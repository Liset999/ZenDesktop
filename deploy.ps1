# ============================================================
#  ZenDesktop Direct Injection Deploy Engine
#  Refined v5.2.6 - Full Chinese Localization & Dynamic Engine
# ============================================================
# v4.2-draft: optional mods can be preselected for unattended runs, e.g.
#   deploy.ps1 -Optional "wobbly-windows,windows-animations"
#   deploy.ps1 -Optional none
# Optional startup self-check (scheduled task at logon, off by default):
#   deploy.ps1 -StartupCheck check    # restart explorer once only if taskbar missing/hung/crashed
#   deploy.ps1 -StartupCheck restart  # always restart explorer once per boot (manual workaround, automated)
#   deploy.ps1 -StartupCheck remove   # uninstall the task
param(
    [string]$Optional = "",
    [ValidateSet("", "off", "check", "restart", "remove")]
    [string]$StartupCheck = ""
)
$ErrorActionPreference = 'Stop'

# Console encoding for Chinese status lines when launched from .bat on zh-CN Windows.
# Bats switch the console to UTF-8 (chcp 65001); align .NET / PowerShell the same way.
# This file itself stays UTF-8 with BOM so Windows PowerShell 5.1 parses it correctly.
try {
    $utf8 = New-Object System.Text.UTF8Encoding $false
    [Console]::OutputEncoding = $utf8
    [Console]::InputEncoding = $utf8
    $OutputEncoding = $utf8
} catch {}


# Helper function to print colorful status
# Every status line is also written with a timestamp to %TEMP%\ZenDeploy.log,
# so a slow step can be found afterwards.
$script:ZenLogPath = Join-Path $env:TEMP "ZenDeploy.log"
try { Set-Content -LiteralPath $script:ZenLogPath -Value "ZenDeploy $(Get-Date -Format s)" -Encoding UTF8 } catch {}
function Write-Status ($text, $color = "Cyan") {
    Write-Host "[ZenDeploy] $text" -ForegroundColor $color
    try { Add-Content -LiteralPath $script:ZenLogPath -Value "$(Get-Date -Format 'HH:mm:ss.fff') $text" -Encoding UTF8 } catch {}
}

# Settings rule: deploy only seeds a value that does not exist yet (fresh
# install). An existing value, including an empty string or 0 chosen by the
# user, is never overwritten.
# Uses the .NET registry API directly: the PowerShell registry provider
# (Test-Path / Get-ItemProperty -Name with a missing value) is slow, and also
# treats [ ] * ? in value names as wildcards.
function Open-HklmKey ($path) {
    $sub = $path -replace '^HKLM:\\', ''
    return [Microsoft.Win32.Registry]::LocalMachine.CreateSubKey($sub)
}

function Set-RegValueIfMissing ($path, $name, $value, $type, $label = "") {
    $key = Open-HklmKey $path
    try {
        if ($key.GetValueNames() -notcontains $name) {
            if ($label) {
                Write-Status "         [Settings] Seeding $label $name -> $value" "Yellow"
            }
            $kind = if ($type -eq "DWord") { [Microsoft.Win32.RegistryValueKind]::DWord } else { [Microsoft.Win32.RegistryValueKind]::String }
            if ($type -eq "DWord") { $value = [int]$value } else { $value = [string]$value }
            $key.SetValue($name, $value, $kind)
        }
    } finally {
        $key.Close()
    }
}

# Copy a file only when the destination is missing or its content differs
# (SHA256). Returns: added | updated | skipped.
function Get-FileSha256 ([string]$path) {
    if (-not (Test-Path -LiteralPath $path)) { return $null }
    return (Get-FileHash -LiteralPath $path -Algorithm SHA256).Hash
}

function Copy-FileIfChanged ([string]$Source, [string]$Destination) {
    $destDir = Split-Path -Parent $Destination
    if ($destDir -and -not (Test-Path -LiteralPath $destDir)) {
        New-Item -ItemType Directory -Path $destDir -Force | Out-Null
    }
    if (-not (Test-Path -LiteralPath $Destination)) {
        Copy-Item -LiteralPath $Source -Destination $Destination -Force
        return "added"
    }
    $srcHash = Get-FileSha256 $Source
    $dstHash = Get-FileSha256 $Destination
    if ($srcHash -and $dstHash -and ($srcHash -eq $dstHash)) {
        return "skipped"
    }
    Copy-Item -LiteralPath $Source -Destination $Destination -Force
    return "updated"
}

# Adds entries to a "|"-separated Windhawk process list, keeping the user's
# entries and their order.
function Merge-ProcessList ($current, [string[]]$entries) {
    $list = New-Object System.Collections.Generic.List[string]
    if ($current) {
        foreach ($item in ($current -split '\|')) {
            $item = $item.Trim()
            if ($item -and -not ($list -contains $item)) { $list.Add($item) }
        }
    }
    foreach ($item in $entries) {
        if (-not ($list -contains $item)) { $list.Add($item) }
    }
    return ($list -join "|")
}

Write-Status "================================================" "Green"
Write-Status "   ZenDesktop Direct Injection Engine v5.2.6" "Green"
Write-Status "================================================" "Green"

# 1. Enforce Administrator Privileges
$isAdmin = ([Security.Principal.WindowsPrincipal][Security.Principal.WindowsIdentity]::GetCurrent()).IsInRole([Security.Principal.WindowsBuiltInRole]::Administrator)
if (-not $isAdmin) {
    # Write-Host (not Write-Error): ErrorRecord often ignores Console.OutputEncoding on zh-CN.
    Write-Host "[ZenDeploy] 需要管理员权限：请右键 deploy.bat，选择「以管理员身份运行」。" -ForegroundColor Red
    Write-Host "[ZenDeploy] Administrator privileges required. Run deploy.bat as Administrator (accept UAC)." -ForegroundColor Red
    Exit 1
}

# 2. Detect Windhawk Paths
function Find-WindhawkDir {
    # Registry check
    $regPaths = @(
        "HKLM:\SOFTWARE\Microsoft\Windows\CurrentVersion\Uninstall\Windhawk",
        "HKLM:\SOFTWARE\WOW6432Node\Microsoft\Windows\CurrentVersion\Uninstall\Windhawk"
    )
    foreach ($regPath in $regPaths) {
        if (Test-Path $regPath) {
            $dir = Get-ItemPropertyValue -Path $regPath -Name "InstallLocation" -ErrorAction SilentlyContinue
            if ($dir -and (Test-Path -LiteralPath (Join-Path $dir "windhawk.exe"))) { return $dir }
        }
    }
    # Active process fallback
    $proc = Get-Process windhawk -ErrorAction SilentlyContinue | Where-Object { $_.Path } | Select-Object -First 1
    if ($proc -and $proc.Path) { return (Split-Path $proc.Path) }
    # Standard paths fallbacks
    $fallbacks = @()
    if ($env:ProgramFiles) { $fallbacks += (Join-Path $env:ProgramFiles "Windhawk") }
    $fallbacks += @("C:\Program Files\Windhawk", (Join-Path $PSScriptRoot "Windhawk"), $PSScriptRoot)
    foreach ($fallback in $fallbacks) {
        if (Test-Path -LiteralPath (Join-Path $fallback "windhawk.exe")) { return $fallback }
    }
    return $null
}

Write-Status "Detecting Windhawk installation..."
$windhawkDir = Find-WindhawkDir

# Not installed: run the Windhawk installer shipped in the package (if any), then detect again.
if (-not $windhawkDir) {
    $setup = @(Get-ChildItem -LiteralPath $PSScriptRoot -Filter "windhawk_setup*.exe" -ErrorAction SilentlyContinue) | Select-Object -First 1
    if ($setup) {
        Write-Status "未检测到 Windhawk，正在打开包内的安装程序 $($setup.Name)，请按提示装完后关闭安装窗口..." "Yellow"
        Write-Status "Windhawk not found, launching the bundled installer $($setup.Name). Finish the setup to continue..." "Yellow"
        try { Start-Process -FilePath $setup.FullName -Wait } catch { Write-Status "无法启动安装程序: $($_.Exception.Message)" "Red" }
        Start-Sleep -Seconds 2
        $windhawkDir = Find-WindhawkDir
    }
}

if (-not $windhawkDir) {
    Write-Error "未找到 Windhawk：请先从 https://windhawk.net 下载安装 Windhawk（或使用带 windhawk_setup.exe 的完整包），装好后再运行 deploy.bat。 (Windhawk could not be found. Install it from https://windhawk.net, then run deploy.bat again.)"
    Exit 1
}

# Normalize path (remove trailing backslash)
$windhawkDir = $windhawkDir.TrimEnd('\')
Write-Status "Windhawk Home: $windhawkDir" "DarkGreen"

# Determine data root by parsing windhawk.ini if it exists (Standard vs Portable)
$windhawkData = if ($env:ProgramData) { Join-Path $env:ProgramData "Windhawk" } else { "C:\ProgramData\Windhawk" } # Standard default fallback
$iniPath = Join-Path $windhawkDir "windhawk.ini"
if (Test-Path $iniPath) {
    Write-Status "Parsing windhawk.ini for active storage configuration..." "Gray"
    $ini = Get-Content -Path $iniPath
    
    # Parse Portable setting
    $isPortable = $false
    foreach ($line in $ini) {
        if ($line -match '^\s*Portable\s*=\s*(\d+)') {
            if ($Matches[1] -eq "1") { $isPortable = $true }
        }
    }
    
    # Parse AppDataPath setting
    $foundAppDataPath = $null
    foreach ($line in $ini) {
        if ($line -match '^\s*AppDataPath\s*=\s*(.+)') {
            $foundAppDataPath = $Matches[1].Trim()
        }
    }
    
    if ($foundAppDataPath) {
        $windhawkData = [System.Environment]::ExpandEnvironmentVariables($foundAppDataPath)
        if (-not [System.IO.Path]::IsPathRooted($windhawkData)) {
            $windhawkData = [System.IO.Path]::GetFullPath((Join-Path $windhawkDir $windhawkData))
        }
    } elseif ($isPortable) {
        $windhawkData = Join-Path $windhawkDir "AppData"
    }
} else {
    if (Test-Path "$windhawkDir\AppData\ModsSource") {
        $windhawkData = "$windhawkDir\AppData"
    }
}

Write-Status "Windhawk Data Folder: $windhawkData" "DarkGreen"

# 3. Stop Windhawk Service and UI
# Global Process Exclusion for Games & Anti-Cheat (ACE, Vanguard, EAC, etc.)
$globalExcludeList = @(
    "LeagueClient.exe", "LeagueClientUx.exe", "LeagueClientUxRender.exe", "League of Legends.exe",
    "RiotClientServices.exe", "RiotClientUx.exe", "RiotClientCrashHandler.exe",
    "wegame.exe", "WeGameLauncher.exe", "tgp_daemon.exe", "SGuard64.exe", "SGuard32.exe",
    "SGuardUpdate.exe", "TenSafe.exe", "TenSafe_1.exe", "CrossProxy.exe", "Client.exe",
    "vgc.exe", "vgtray.exe", "VALORANT.exe", "VALORANT-Win64-Shipping.exe",
    "EasyAntiCheat.exe", "EasyAntiCheat_EOS.exe", "BEService.exe", "BEService_x64.exe",
    "YuanShen.exe", "GenshinImpact.exe", "StarRail.exe", "ZenlessZoneZero.exe", "HYP.exe",
    "HoYoPlay.exe", "steam.exe", "steamwebhelper.exe", "EpicGamesLauncher.exe",
    # Wildcards (Windhawk Engine Exclude supports *): cover arbitrary UE/ACE processes
    "*-Win64-Shipping.exe", "*-Win32-Shipping.exe", "*-WinGDK-Shipping.exe",
    "ACE-*.exe", "EasyAntiCheat*.exe", "BEClient*.exe", "BEService*.exe",
    "SGuard*.exe", "TenSafe*.exe", "UnityCrashHandler*.exe", "UnityPlayer.exe"
)

# Engine process lists (HKLM\SOFTWARE\Windhawk\Engine\Settings, the same values
# as Windhawk > Settings > Advanced). Our entries are merged into the user's
# lists instead of replacing them. A process matching Include is injected even
# if it matches Exclude or the built-in critical process list, which is how
# dwm.exe is made available to Wobbly Windows (the mod itself still has to be
# enabled by the user).
$globalIncludeList = @("dwm.exe")

$engineSettingsPath = "HKLM:\SOFTWARE\Windhawk\Engine\Settings"
if (-not (Test-Path $engineSettingsPath)) {
    New-Item -Path $engineSettingsPath -Force | Out-Null
}
$currentExclude = (Get-ItemProperty -Path $engineSettingsPath -Name "Exclude" -ErrorAction SilentlyContinue).Exclude
Set-ItemProperty -Path $engineSettingsPath -Name "Exclude" -Value (Merge-ProcessList $currentExclude $globalExcludeList) -Type String
$currentInclude = (Get-ItemProperty -Path $engineSettingsPath -Name "Include" -ErrorAction SilentlyContinue).Include
Set-ItemProperty -Path $engineSettingsPath -Name "Include" -Value (Merge-ProcessList $currentInclude $globalIncludeList) -Type String
# Windhawk's own default is 0 (don't inject into games); only seeded.
Set-RegValueIfMissing $engineSettingsPath "InjectIntoGames" 0 DWord

Write-Status "Stopping Windhawk Service & UI..."
$exitProcess = Start-Process -FilePath (Join-Path $windhawkDir "windhawk.exe") -ArgumentList @("-exit", "-wait", "-timeout", "45000") -WindowStyle Hidden -PassThru
if (-not $exitProcess.WaitForExit(60000)) {
    throw "Windhawk did not finish unloading within 60 seconds. Deployment stopped before replacing mod files."
}

# Windhawk returns HRESULT_FROM_WIN32(ERROR_TIMEOUT) (0x800705B4 / -2147023436)
# when an injected process takes longer than its internal wait. The service can
# already be stopped at that point, and source files can be updated safely; only
# continue after checking the service state. Other exit codes remain fatal.
$windhawkTimeoutExitCode = -2147023436
$shutdownTimedOut = ($exitProcess.ExitCode -eq $windhawkTimeoutExitCode)
if ($exitProcess.ExitCode -ne 0 -and -not $shutdownTimedOut) {
    throw "Windhawk shutdown failed with exit code $($exitProcess.ExitCode)."
}
$windhawkService = Get-Service -Name Windhawk -ErrorAction SilentlyContinue
if ($windhawkService) {
    $windhawkService.Refresh()
    if ($windhawkService.Status -ne 'Stopped') {
        try {
            $windhawkService.WaitForStatus([System.ServiceProcess.ServiceControllerStatus]::Stopped, [TimeSpan]::FromSeconds(15))
            $windhawkService.Refresh()
        } catch {
            # The status check below produces the deployment-specific error.
        }
    }
    if ($windhawkService.Status -ne 'Stopped') {
        throw "Windhawk service is still running after shutdown."
    }
}
if ($shutdownTimedOut) {
    Write-Status "Windhawk reported a shutdown timeout, but its service is stopped; continuing with source deployment." "Yellow"
}
Write-Status "Windhawk successfully stopped." "Green"

# 4. Copy and Inject Active Mods
$script:copyAdded = 0
$script:copyUpdated = 0
$script:copySkipped = 0
Write-Status "Scanning and deploying active mod files (unchanged sources are skipped)..."
Write-Status "扫描并部署 Mod 源码（内容未变的文件会跳过覆盖）..."
$modsSource = Join-Path $windhawkData "ModsSource"
if (-not (Test-Path $modsSource)) {
    New-Item -ItemType Directory -Path $modsSource -Force | Out-Null
}

# Clean retired legacy mods from Windhawk to prevent conflicts
$retiredMods = @("local@taskbar-background-helper", "local@start-menu-size", "local@zen-liquid-glass", "local@zen-startmenu-liquid-glass", "local@zen-desktop-clock")
foreach ($rMod in $retiredMods) {
    $legacyFile = Join-Path $modsSource "$rMod.wh.cpp"
    if (Test-Path $legacyFile) {
        Write-Status "Removing retired mod source: $rMod" "Yellow"
        Remove-Item -Path $legacyFile -Force -ErrorAction SilentlyContinue
    }
    $legacyReg = "HKLM:\SOFTWARE\Windhawk\Engine\Mods\$rMod"
    if (Test-Path $legacyReg) {
        Remove-Item -Path $legacyReg -Recurse -Force -ErrorAction SilentlyContinue
    }
}

# Clean old mod files in portable leftovers if operating in standard mode
if ($windhawkData -ne "$windhawkDir\AppData" -and (Test-Path "$windhawkDir\AppData\ModsSource")) {
    Write-Status "Cleaning leftover ModsSource in portable folder..." "Yellow"
    Remove-Item -Path "$windhawkDir\AppData\ModsSource\local@zen-*" -Force -ErrorAction SilentlyContinue
    Remove-Item -Path "$windhawkDir\AppData\ModsSource\local@macos-*" -Force -ErrorAction SilentlyContinue
    Remove-Item -Path "$windhawkDir\AppData\ModsSource\local@windows-11-settings-*" -Force -ErrorAction SilentlyContinue
}

$files = @(Get-ChildItem -LiteralPath $PSScriptRoot -Filter "local@*.wh.cpp")
if ($files.Count -eq 0) {
    Write-Error "部署目录里没有找到 local@*.wh.cpp：请先把压缩包完整解压，再运行解压目录里的 deploy.bat。 (No local@*.wh.cpp mod files found in: $PSScriptRoot. Extract the whole zip first.)"
    Exit 1
}

# v4.2: deploy 仅负责将所有 Mod 源码及元数据装入 Windhawk，不负责开启，不负责编译。
# 任务栏高度现在是独立 Mod；它与上游同名 Mod 使用同一批符号，同时开启会互相覆盖。
$upstreamTbSize = "HKLM:\SOFTWARE\Windhawk\Engine\Mods\taskbar-icon-size"
if (Test-Path $upstreamTbSize) {
    $tbsDisabled = (Get-ItemProperty -Path $upstreamTbSize -Name Disabled -ErrorAction SilentlyContinue).Disabled
    if ($tbsDisabled -ne 1) {
        Write-Host "[ZenDeploy] 检测到已启用上游「Taskbar height and icon size」：请在 Windhawk 中关闭其中一个，避免两个高度 Mod 同时 hook。" -ForegroundColor Yellow
    }
}

# 上游「Windows 11 File Explorer Styler」与「文件管理器美化」争用 XAML 诊断，同时开启会反复弹冲突窗口。只提示，不改动它。
$upstreamExplorerStyler = "HKLM:\SOFTWARE\Windhawk\Engine\Mods\windows-11-file-explorer-styling"
if (Test-Path $upstreamExplorerStyler) {
    $upDisabled = (Get-ItemProperty -Path $upstreamExplorerStyler -Name Disabled -ErrorAction SilentlyContinue).Disabled
    if ($upDisabled -ne 1) {
        Write-Host "[ZenDeploy] 检测到已启用上游「Windows 11 File Explorer Styler」：请在 Windhawk 中关闭它，否则会与「文件管理器美化」冲突并弹出 XAML diagnostics 提示。" -ForegroundColor Yellow
        Write-Host "[ZenDeploy] Upstream 'Windows 11 File Explorer Styler' is enabled; disable it in Windhawk to avoid XAML diagnostics conflicts." -ForegroundColor Yellow
    }
}

# 所有 Mod（包括核心 Mod 与 optional Mod）在首次部署时默认全部处于关闭状态（Disabled=1）。
# 用户在 Windhawk UI 中自行按需开启开关并在提示时编译。
# 支持在无人值守脚本中通过 -Optional 参数预选开启指定模块。

$optionalDir = Join-Path $PSScriptRoot "optional"
$optionalModIds = @("local@wobbly-windows", "local@windows-animations", "local@zen-desktop-widgets")
# zen-desktop-clock 和 zen-audio-bars 已并入 zen-desktop-widgets 2.0.0（不再单独发布）。
$preselected = @()
if ($Optional) {
    $preselected = $Optional.Split(",") | ForEach-Object { $_.Trim() } | Where-Object { $_ -and $_ -ne "none" } | ForEach-Object {
        if ($_ -like "local@*") { $_ } else { "local@$_" }
    }
}
$dwmModSelected = $false
$sharedHeadersChanged = $false
if (Test-Path -LiteralPath $optionalDir) {
    $optFiles = @(Get-ChildItem -LiteralPath $optionalDir -Filter "local@*.wh.cpp" | Where-Object { $optionalModIds -contains ($_.BaseName -replace '\.wh$', '') })
    foreach ($optFile in $optFiles) {
        $files += $optFile
    }
    # Shared headers included by optional mods (e.g. zen-desktop-host.h).
    foreach ($hdr in @(Get-ChildItem -LiteralPath $optionalDir -Filter "zen-*.h" -ErrorAction SilentlyContinue)) {
        $destHdr = Join-Path $modsSource $hdr.Name
        $copyHdr = Copy-FileIfChanged -Source $hdr.FullName -Destination $destHdr
        if ($copyHdr -ne "skipped") { $sharedHeadersChanged = $true }
        Write-Status ("         [Header] {0}: {1}" -f $hdr.Name, $copyHdr) "DarkGray"
    }
}

foreach ($file in $files) {
    # Dynamically derive Mod ID from filename
    # Example: 'local@zen-taskbar-acrylic.wh.cpp' -> 'local@zen-taskbar-acrylic'
    $id = $file.BaseName -replace '\.wh$', ''
    Write-Status "Deploying Mod: $id ($($file.Name))..." "Cyan"
    $modTimer = [System.Diagnostics.Stopwatch]::StartNew()
    
    # Copy source code to Windhawk only when content changed (SHA256)
    $destCpp = Join-Path $modsSource $file.Name
    $copyResult = Copy-FileIfChanged -Source $file.FullName -Destination $destCpp
    switch ($copyResult) {
        "added"   { $script:copyAdded++;   Write-Status "         [File] 新增 / Added" "Green" }
        "updated" { $script:copyUpdated++; Write-Status "         [File] 已更新 / Updated" "Yellow" }
        "skipped" { $script:copySkipped++; Write-Status "         [File] 未变化，跳过 / Unchanged, skipped" "DarkGray" }
    }
    
    # Read and parse metadata directly from the source code headers
    $content = Get-Content -LiteralPath $file.FullName -Raw -Encoding UTF8
    
    # @version
    $version = "4.1.0"
    if ($content -match '// @version\s+(.+)') {
        $version = $Matches[1].Trim()
    }
    
    # @architecture
    $arch = "x86-64"
    $arches = @()
    $matchesArch = [regex]::Matches($content, '// @architecture\s+(.+)')
    foreach ($m in $matchesArch) {
        $arches += $m.Groups[1].Value.Trim()
    }
    if ($arches.Count -gt 0) {
        $arch = $arches -join "|"
    }
    
    # @include
    $includes = @()
    $matchesInclude = [regex]::Matches($content, '// @include\s+(.+)')
    foreach ($m in $matchesInclude) {
        $includes += $m.Groups[1].Value.Trim()
    }
    $includeStr = $includes -join "|"
    if (-not $includeStr) {
        $includeStr = "explorer.exe"
    }

    # @exclude
    $excludes = @()
    $matchesExclude = [regex]::Matches($content, '// @exclude\s+(.+)')
    foreach ($m in $matchesExclude) {
        $excludes += $m.Groups[1].Value.Trim()
    }
    $excludeStr = $excludes -join "|"
    
    Write-Status "         [Metadata] Version=$version | Arch=$arch | Include=$includeStr" "Gray"
    
    Write-Status "         [Registry] Writing mod entry and default settings..." "Gray"
    # Registry path under Windhawk Engine
    $regPath = "HKLM:\SOFTWARE\Windhawk\Engine\Mods\$id"
    $modKey = Open-HklmKey $regPath

    # Determine Disabled state:
    # 核心原则：deploy 不负责编译，也不负责开启！只负责把 mod 装到 Windhawk 里面。
    # 所有 Mod 默认均为关闭状态（Disabled = 1），绝不自动开启、绝不执行后台编译。
    # 用户在 Windhawk UI 中自行按需开启开关并在提示时编译。
    # 若用户此前已在 Windhawk 中手动调整过开关状态，则予以保留。
    $currentDisabled = $null
    if ($modKey.GetValueNames() -contains "Disabled") {
        $currentDisabled = $modKey.GetValue("Disabled")
    }

    # -Optional only turns ON the listed mods; every other mod keeps the
    # user's existing toggle (or stays off on a fresh install).
    $targetDisabled = 1
    if ($Optional -and ($preselected -contains $id)) {
        $targetDisabled = 0
    } elseif ($null -ne $currentDisabled) {
        $targetDisabled = $currentDisabled
    } else {
        $targetDisabled = 1  # 默认关闭：所有 Mod 仅装入 Windhawk，不主动开启、不主动编译
    }
    if ($id -eq "local@wobbly-windows" -and $targetDisabled -eq 0) {
        $dwmModSelected = $true
    }

    
    # Populate the registry with metadata
    $str = [Microsoft.Win32.RegistryValueKind]::String
    $modKey.SetValue("Disabled", [int]$targetDisabled, [Microsoft.Win32.RegistryValueKind]::DWord)
    $modKey.SetValue("Include", [string]$includeStr, $str)
    $modKey.SetValue("Exclude", [string]$excludeStr, $str)
    $modKey.SetValue("Architecture", [string]$arch, $str)
    $modKey.SetValue("Version", [string]$version, $str)
    # Preserve the compiled DLL when the deployed source is unchanged.
    # Changed sources still require an explicit compile in the Windhawk UI.
    if ($copyResult -ne "skipped" -or ($file.DirectoryName -eq $optionalDir -and $sharedHeadersChanged)) {
        $modKey.SetValue("LibraryFileName", "", $str)
    }
    $modKey.Close()
    Set-RegValueIfMissing $regPath "LoggingEnabled" 0 DWord

    # Default settings for a fresh install: only seeded when missing, never
    # overwriting the user's settings. Registry-deployed mods get no defaults
    # from their settings block (the engine reads the registry only and returns
    # 0 / "" for a missing value).
    $settingsPath = Join-Path $regPath "Settings"

    if ($id -eq "local@zen-explorer-styler") {
        $label = "File Explorer"
        Set-RegValueIfMissing $settingsPath "theme" "ZenTranslucent" String $label
        Set-RegValueIfMissing $settingsPath "tintPreset" "followSystem" String $label
        Set-RegValueIfMissing $settingsPath "tintColor" "#232323" String $label
        Set-RegValueIfMissing $settingsPath "tintOpacity" 23 DWord $label
        Set-RegValueIfMissing $settingsPath "fieldOpacity" 0 DWord $label
        Set-RegValueIfMissing $settingsPath "textColorMode" "white" String $label
        Set-RegValueIfMissing $settingsPath "contextMenuEnable" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "contextMenuBlur" 15 DWord $label
    }

    if ($id -eq "local@zen-taskbar-acrylic") {
        $label = "Taskbar"
        Write-Status "         [Settings] Checking saved taskbar settings..." "Gray"
        # 4.2.6 grouped the settings. Copy values saved under the old flat keys
        # to the grouped keys that are still missing; never overwrite.
        $taskbarKeyMap = [ordered]@{
            "theme" = "look.theme"; "bgColorMode" = "look.bgColorMode"; "textColorMode" = "look.textColorMode"
            "blurPreset" = "taskbar.blurPreset"; "opacityPreset" = "taskbar.opacityPreset"; "luminosityPreset" = "taskbar.luminosityPreset"
            "trayBlurPreset" = "tray.blurPreset"; "trayOpacityPreset" = "tray.opacityPreset"; "trayLuminosityPreset" = "tray.luminosityPreset"
            "volumeBlurPreset" = "volume.blurPreset"; "volumeOpacityPreset" = "volume.opacityPreset"; "volumeLuminosityPreset" = "volume.luminosityPreset"
            "maximizedTaskbarLayer" = "maximized.enabled"; "maximizedLayerBlur" = "maximized.blur"
            "maximizedLayerOpacity" = "maximized.opacity"; "maximizedLayerLuminosity" = "maximized.luminosity"
        }
        $tbKey = Open-HklmKey $settingsPath
        try {
            $names = @($tbKey.GetValueNames())
            $hadLegacy = $names -contains "bgColorMode"
            foreach ($oldKey in $taskbarKeyMap.Keys) {
                if ($names -contains $oldKey) {
                    $kind = $tbKey.GetValueKind($oldKey)
                    $type = if ($kind -eq [Microsoft.Win32.RegistryValueKind]::DWord) { "DWord" } else { "String" }
                    Set-RegValueIfMissing $settingsPath $taskbarKeyMap[$oldKey] $tbKey.GetValue($oldKey) $type $label
                }
            }
        } finally {
            $tbKey.Close()
        }
        # Old saves had no unify option; keep their separate flyout values.
        if ($hadLegacy) {
            Set-RegValueIfMissing $settingsPath "unifyFlyouts" 0 DWord $label
        }
        Set-RegValueIfMissing $settingsPath "look.theme" "TranslucentTaskbar" String $label
        Set-RegValueIfMissing $settingsPath "look.bgColorMode" "Default" String $label
        Set-RegValueIfMissing $settingsPath "look.textColorMode" "white" String $label
        Set-RegValueIfMissing $settingsPath "taskbar.blurPreset" 3 DWord $label
        Set-RegValueIfMissing $settingsPath "taskbar.opacityPreset" 15 DWord $label
        Set-RegValueIfMissing $settingsPath "taskbar.luminosityPreset" 15 DWord $label
        Set-RegValueIfMissing $settingsPath "unifyFlyouts" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "maximized.enabled" 0 DWord $label
    }

    if ($id -eq "local@zen-taskbar-height-and-icon-size") {
        $label = "Taskbar height and icon size"
        Set-RegValueIfMissing $settingsPath "TaskbarHeight" 52 DWord $label
        Set-RegValueIfMissing $settingsPath "IconSize" 32 DWord $label
        Set-RegValueIfMissing $settingsPath "TaskbarButtonWidth" 44 DWord $label
        Set-RegValueIfMissing $settingsPath "IconSizeSmall" 16 DWord $label
        Set-RegValueIfMissing $settingsPath "TaskbarButtonWidthSmall" 32 DWord $label
    }

    if ($id -eq "local@macos-minimize-animation") {
        $label = "macOS Genie"
        $macDefaults = [ordered]@{
            "duration_ms" = 450
            "open_animation" = 1
            "launch_animation" = 0
            "multi_monitor" = 0
            "unhide_taskbar" = 1
            "unhide_duration_ms" = 450
            "tile_count" = 35
        }
        foreach ($key in $macDefaults.Keys) {
            Set-RegValueIfMissing $settingsPath $key $macDefaults[$key] DWord $label
        }
        Set-RegValueIfMissing $settingsPath "engine" "modern" String $label
    }

    if ($id -eq "local@zen-startmenu-acrylic") {
        $label = "StartMenu Acrylic"
        Set-RegValueIfMissing $settingsPath "width" 0 DWord $label
        Set-RegValueIfMissing $settingsPath "height" 0 DWord $label
        Set-RegValueIfMissing $settingsPath "theme" "SimplyTransparent" String $label
        Set-RegValueIfMissing $settingsPath "bgColorMode" "Default" String $label
        Set-RegValueIfMissing $settingsPath "blurPreset" 5 DWord $label
        Set-RegValueIfMissing $settingsPath "opacityPreset" 0 DWord $label
        Set-RegValueIfMissing $settingsPath "luminosityPreset" 20 DWord $label
        Set-RegValueIfMissing $settingsPath "textColorMode" "default" String $label
    }

    if ($id -eq "local@windows-11-settings-styler-fork") {
        $label = "Settings Acrylic"
        Set-RegValueIfMissing $settingsPath "theme" "TranslucentSettings" String $label
        Set-RegValueIfMissing $settingsPath "bgColorMode" "Default" String $label
        Set-RegValueIfMissing $settingsPath "textColorMode" "default" String $label
        Set-RegValueIfMissing $settingsPath "blurPreset" 0 DWord $label
        Set-RegValueIfMissing $settingsPath "opacityPreset" 0 DWord $label
        Set-RegValueIfMissing $settingsPath "luminosityPreset" 10 DWord $label
        Set-RegValueIfMissing $settingsPath "lightModeBase" 20 DWord $label
    }

    if ($id -eq "local@zen-notificationcenter-acrylic") {
        $label = "NotificationCenter Acrylic"
        Set-RegValueIfMissing $settingsPath "theme" "TranslucentShell" String $label
        Set-RegValueIfMissing $settingsPath "bgColorMode" "Default" String $label
        Set-RegValueIfMissing $settingsPath "blurPreset" 3 DWord $label
        Set-RegValueIfMissing $settingsPath "luminosityPreset" 20 DWord $label
        Set-RegValueIfMissing $settingsPath "lightModeContrast" "standard" String $label
    }


    if ($id -eq "local@zen-taskbar-lyrics") {
        $label = "Taskbar Lyrics"
        Set-RegValueIfMissing $settingsPath "positionMode" "widgets" String $label
        Set-RegValueIfMissing $settingsPath "xOffset" 12 DWord $label
        Set-RegValueIfMissing $settingsPath "sizePreset" "standard" String $label
        Set-RegValueIfMissing $settingsPath "width" 340 DWord $label
        Set-RegValueIfMissing $settingsPath "showArt" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "showButtons" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "textMode" "lyrics" String $label
        Set-RegValueIfMissing $settingsPath "secondLine" "auto" String $label
        Set-RegValueIfMissing $settingsPath "whenIdle" "show" String $label
        Set-RegValueIfMissing $settingsPath "clickAction" "open" String $label
        Set-RegValueIfMissing $settingsPath "textColorMode" "default" String $label
        Set-RegValueIfMissing $settingsPath "panelBackground" "none" String $label
        Set-RegValueIfMissing $settingsPath "fontPreset" "msyh" String $label
        Set-RegValueIfMissing $settingsPath "fontSize" 12 DWord $label
        Set-RegValueIfMissing $settingsPath "bold" 0 DWord $label
        Set-RegValueIfMissing $settingsPath "offsetMs" 200 DWord $label
        Set-RegValueIfMissing $settingsPath "hideInFullscreen" 0 DWord $label
        Set-RegValueIfMissing $settingsPath "panelGlass" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "multiMonitor" 0 DWord $label
        Set-RegValueIfMissing $settingsPath "enableNetease" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "enableQQ" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "enableLrclib" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "aiStatus" "compact" String $label
        Set-RegValueIfMissing $settingsPath "aiDoneSeconds" "120" String $label
        Set-RegValueIfMissing $settingsPath "common.clickAction" "expand" String $label
        Set-RegValueIfMissing $settingsPath "common.resources" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "common.weather" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "common.files" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "common.media" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "common.ai" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "common.whenIdle" "show" String $label
        Set-RegValueIfMissing $settingsPath "common.sizePreset" "standard" String $label
        Set-RegValueIfMissing $settingsPath "appearance.effect" "acrylic" String $label
        Set-RegValueIfMissing $settingsPath "appearance.blur" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "appearance.color" "Default" String $label
        Set-RegValueIfMissing $settingsPath "appearance.opacity" 10 DWord $label
        Set-RegValueIfMissing $settingsPath "appearance.luminosity" 0 DWord $label
        Set-RegValueIfMissing $settingsPath "appearance.textColorMode" "default" String $label
        Set-RegValueIfMissing $settingsPath "advanced.layout.positionMode" "widgets" String $label
        Set-RegValueIfMissing $settingsPath "advanced.lyrics.netease" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "advanced.lyrics.qq" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "advanced.lyrics.lrclib" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "advanced.ai.mode" "compact" String $label
        Set-RegValueIfMissing $settingsPath "advanced.ai.doneSeconds" "30" String $label
        Set-RegValueIfMissing $settingsPath "advanced.weather.allowIp" 0 DWord $label
        Set-RegValueIfMissing $settingsPath "advanced.weather.locationMode" "auto" String $label
        Set-RegValueIfMissing $settingsPath "advanced.text.showArt" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "advanced.text.showButtons" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "advanced.text.bold" 1 DWord $label
        Set-RegValueIfMissing $settingsPath "advanced.text.fontPreset" "msyh" String $label
    }

    if ($id -eq "local@zen-ime-caret-hint") {
        $label = "Caret IME Hint"
        $imeDefaults = [ordered]@{
            "bubbleEnabled" = 1
            "durationMs" = 800
            "showOnImeToggle" = 1
            "showOnCapsLock" = 1
            "combineCapsWithIme" = 1
            "glass.blurPreset" = 30
            "glass.opacityPreset" = 50
            "glass.luminosityPreset" = 20
            "anchorOffsetX" = 0
            "anchorOffsetY" = 0
        }
        foreach ($key in $imeDefaults.Keys) {
            Set-RegValueIfMissing $settingsPath $key $imeDefaults[$key] DWord $label
        }
        Set-RegValueIfMissing $settingsPath "englishLabel" "zh" String $label
        Set-RegValueIfMissing $settingsPath "capsLabel" "zh" String $label
        Set-RegValueIfMissing $settingsPath "editorClasses" "ChatWnd,WeChatMainWndForPC,EXCEL6,ConsoleWindowClass,AVL_AVView" String $label
        Set-RegValueIfMissing $settingsPath "glass.bgColorMode" "Default" String $label
    }

    if ($id -eq "local@wobbly-windows") {
        $label = "Wobbly Windows"
        Set-RegValueIfMissing $settingsPath "WobblinessPreset" "0" String $label
        Set-RegValueIfMissing $settingsPath "EnableResizeWobble" 1 DWord $label
    }

    if ($id -eq "local@zen-desktop-widgets") {
        $initWidgetSettings = Join-Path $PSScriptRoot "tools\Initialize-DesktopWidgetSettings.ps1"
        if (Test-Path $initWidgetSettings) {
            . $initWidgetSettings
            $wKey = Open-HklmKey $settingsPath
            try { Initialize-DesktopWidgetSettings -Key $wKey } finally { $wKey.Close() }
        }
    }

    if ($id -eq "local@windows-animations") {
        # Matches the mod's settings block (1.4.0: macOS genie merged in, so
        # minimize/restore default on with the macos_genie style). Nested
        # Windhawk settings are stored as "group.key" values; booleans as
        # DWORD 0/1. Only missing values are seeded; existing settings stay.
        # The old macOS Minimize Animation mod is superseded: if the user also
        # enables it, both animate (deploy never enables or disables mods).
        $label = "Windows Animations"
        $waDefaults = [ordered]@{
            "close.close_animation"                 = 1
            "close.hide_as_close"                   = 1
            "close.random_effect"                   = 0
            "close.duration_ms"                     = 550
            "close.shatter_block_size"              = 4
            "close.gpu_acceleration"                = 1
            "minimize_restore.minimize_animation"   = 1
            "minimize_restore.restore_animation"    = 1
            "minimize_restore.launch_animation"     = 1
            "minimize_restore.random_effect"        = 0
            "minimize_restore.duration_ms"          = 360
            "minimize_restore.genie_tile_count"     = 35
            "minimize_restore.unhide_taskbar"       = 1
            "minimize_restore.unhide_duration_ms"   = 450
            "minimize_restore.show_desktop_top_window_only" = 1
            "minimize_restore.gpu_acceleration"     = 1
            "window_switch.switch_animation"        = 1
            "window_switch.duration_ms"             = 200
            "diagnostics.performance_telemetry"     = 0
            "skip_games"                            = 1
        }
        foreach ($key in $waDefaults.Keys) {
            Set-RegValueIfMissing $settingsPath $key $waDefaults[$key] DWord $label
        }
        Set-RegValueIfMissing $settingsPath "close.effect_style" "shatter" String $label
        Set-RegValueIfMissing $settingsPath "minimize_restore.effect_style" "macos_genie" String $label
    }

    # Initialize ModsWritable runtime key
    $regWritablePath = "HKLM:\SOFTWARE\Windhawk\Engine\ModsWritable\$id"
    (Open-HklmKey $regWritablePath).Close()

    $modTimer.Stop()
    if ($modTimer.Elapsed.TotalSeconds -ge 3) {
        Write-Status ("         [Done] {0:N1} s (slow step; please report this line if it keeps happening)" -f $modTimer.Elapsed.TotalSeconds) "Yellow"
    }
}
Write-Status ("源码拷贝统计 / Copy summary: 新增 {0} · 更新 {1} · 跳过 {2}" -f $script:copyAdded, $script:copyUpdated, $script:copySkipped) "Cyan"
Write-Status "Active mods successfully registered into Windhawk Engine." "Green"

# 5. UI Cache Regeneration (Refreshes installed list and Chinese metadata instantly)
$cacheFile = Join-Path $windhawkData "userprofile.json"
if (($script:copyAdded + $script:copyUpdated) -gt 0 -and (Test-Path $cacheFile)) {
    Write-Status "Clearing UI Cache (userprofile.json) to force metadata scan..." "Yellow"
    Remove-Item -Path $cacheFile -Force
} elseif (($script:copyAdded + $script:copyUpdated) -eq 0) {
    Write-Status "源码均未变化，保留 UI 缓存 / Sources unchanged — keeping userprofile.json cache." "DarkGray"
}

# 6. Restart Windhawk Service and UI
Write-Status "Starting Windhawk Service (this can take up to a minute)..."
if ($windhawkService) {
    Start-Service -Name Windhawk -ErrorAction Stop
    $windhawkService.WaitForStatus([System.ServiceProcess.ServiceControllerStatus]::Running, [TimeSpan]::FromSeconds(60))
}

$exePath = Join-Path $windhawkDir "windhawk.exe"
if (Test-Path $exePath) {
    Write-Status "Launching Windhawk UI..."
    Start-Process -FilePath $exePath
}
Write-Status "Windhawk restarted successfully." "Green"

# The search page (SearchHost.exe) is prelaunched at sign-in and stays
# suspended in the background, so it keeps the old Start menu mod until it is
# restarted. Windows relaunches it automatically the next time search opens.
if (Get-Process -Name SearchHost -ErrorAction SilentlyContinue) {
    Write-Status "Restarting the search page (SearchHost.exe) to load the Start menu mod..."
    Stop-Process -Name SearchHost -Force -ErrorAction SilentlyContinue
}

# 7. Optional startup self-check (scheduled task, current user, at logon).
$zenTaskName = "StartupCheck"
$zenTaskPath = "\ZenDesktop\"
if ($StartupCheck -eq "remove" -or $StartupCheck -eq "off") {
    if (Get-ScheduledTask -TaskName $zenTaskName -TaskPath $zenTaskPath -ErrorAction SilentlyContinue) {
        Unregister-ScheduledTask -TaskName $zenTaskName -TaskPath $zenTaskPath -Confirm:$false
        Write-Status "Startup self-check task removed." "Green"
    }
} elseif ($StartupCheck -eq "check" -or $StartupCheck -eq "restart") {
    $checkSrc = Join-Path $PSScriptRoot "tools\ZenDesktop-StartupCheck.ps1"
    if (Test-Path -LiteralPath $checkSrc) {
        try {
            $checkDir = Join-Path $env:LOCALAPPDATA "ZenDesktop"
            if (-not (Test-Path $checkDir)) { New-Item -ItemType Directory -Path $checkDir -Force | Out-Null }
            $checkDst = Join-Path $checkDir "ZenDesktop-StartupCheck.ps1"
            $checkCopy = Copy-FileIfChanged -Source $checkSrc -Destination $checkDst
            switch ($checkCopy) {
                "added"   { Write-Status "Startup check script installed (new)." "Gray" }
                "updated" { Write-Status "Startup check script updated." "Gray" }
                "skipped" { Write-Status "Startup check script unchanged, skipped." "DarkGray" }
            }
            $user = [System.Security.Principal.WindowsIdentity]::GetCurrent().Name
            $action = New-ScheduledTaskAction -Execute "powershell.exe" -Argument "-NoProfile -WindowStyle Hidden -ExecutionPolicy Bypass -File `"$checkDst`" -Mode $StartupCheck -DelaySec 5"
            $trigger = New-ScheduledTaskTrigger -AtLogOn -User $user
            $principal = New-ScheduledTaskPrincipal -UserId $user -LogonType Interactive -RunLevel Limited
            $settings = New-ScheduledTaskSettingsSet -AllowStartIfOnBatteries -DontStopIfGoingOnBatteries -ExecutionTimeLimit (New-TimeSpan -Minutes 2)
            Register-ScheduledTask -TaskName $zenTaskName -TaskPath $zenTaskPath -Action $action -Trigger $trigger -Principal $principal -Settings $settings -Force | Out-Null
            Write-Status "Startup self-check installed (mode=$StartupCheck). Log: $checkDir\startup-check.log" "Green"
            Write-Status "Remove: deploy.ps1 -StartupCheck remove  (or Task Scheduler > ZenDesktop > StartupCheck)" "Gray"
        } catch {
            Write-Status "Startup self-check install failed: $($_.Exception.Message)" "Red"
        }
    } else {
        Write-Status "tools\ZenDesktop-StartupCheck.ps1 not found, skipping startup self-check." "Gray"
    }
}

if ($dwmModSelected) {
    Write-Status "果冻窗口 (Wobbly Windows) 已启用，需要注入 dwm.exe（Windhawk 默认跳过系统核心进程）。" "Yellow"
    Write-Status "deploy 已把 dwm.exe 加入 Windhawk「进程包含列表」，请重启整台电脑后生效。" "Yellow"
}

Write-Status "================================================" "Green"
Write-Status "   [SUCCESS] ZenDesktop v5.3.0 一键部署完成！" "Green"
Write-Status "================================================" "Green"
Write-Host ""
Write-Host "后续说明与使用建议："
Write-Host "  1. deploy 仅负责将美化模块装入 Windhawk，默认不自动开启任何 Mod，也不在后台执行编译。"
Write-Host "     再次运行时会按内容（SHA256）比对：未变化的 .wh.cpp 不会覆盖，只更新有改动的文件。"
Write-Host "  2. 请在 Windhawk 界面中按需开启您想要使用的模块开关，在弹出的窗口中确认保存与编译。"
Write-Host "  3. deploy 已把 dwm.exe 加入 Windhawk「进程包含列表」；若开启「果冻窗口」，请重启整机后生效。"
Write-Host "     deploy 只会补上缺失的默认设置，不会覆盖您已有的 Mod 设置。"
Write-Host "  4. 请在完成所需 Mod 的编译和启用后，保存工作并重启电脑。窗口动画对部分已有应用的热注入可能失败。"
Write-Host ""
