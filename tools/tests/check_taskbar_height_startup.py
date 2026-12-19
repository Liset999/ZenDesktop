"""Exercise the real ApplySettings against a simulated taskbar, offline."""
from pathlib import Path
import subprocess
import tempfile

root = Path(__file__).resolve().parents[2]
code = (root / "local@zen-taskbar-height-and-icon-size.wh.cpp").read_text(
    encoding="utf-8-sig"
)
start = code.index("void ApplySettings(int taskbarHeight)")
apply_settings = code[start:code.index("\n}", start) + 2]
stubs = r"""
#include <cassert>
#include <atomic>
#include <vector>
using HWND = void*;
int window1, window2;
int g_taskbarHeight, g_originalTaskbarHeight = 48;
std::atomic<bool> g_taskbarViewSymbolsReady{true};
bool vertical, hung, sameThread, measured;
bool TaskbarFrame_MeasureOverride_Original = true;
bool TaskbarConfiguration_GetFrameSize_Original = false;
double stored, *double_48_value_Original = &stored;
std::atomic<bool> g_applyingSettings, g_pendingMeasureOverride;
std::vector<HWND> FindCurrentProcessTaskbarWnds() {
    return {&window1, &window2};
}
constexpr int WM_SETTINGCHANGE=26, SPI_SETLOGICALDPIOVERRIDE=159,
              SMTO_ABORTIFHUNG=2, SMTO_ERRORONEXIT=32;
#define Wh_Log(...) ((void)0)
HWND FindWindowEx(HWND, HWND, const wchar_t*, HWND) { return &window1; }
bool IsVerticalTaskbar() { return vertical; }
bool IsVerticalTaskbar(HWND) { return vertical; }
int GetCurrentThreadId() { return 1; }
int GetWindowThreadProcessId(HWND, void*) { return sameThread ? 1 : 2; }
#define ProtectAndMemcpy(p,d,s,n) (*(d) = *(s))
int elapsed, heights[8], count, icons;
void Sleep(int ms) { elapsed += ms; assert(elapsed <= 400); }
long SendMessage(HWND, int msg, int wp, int) {
    assert(g_applyingSettings);
    if (msg == WM_SETTINGCHANGE) {
        assert(wp == SPI_SETLOGICALDPIOVERRIDE);
        assert(count < 8);
        heights[count++] = g_taskbarHeight;
        g_pendingMeasureOverride = false;
    } else {
        assert(msg == 0x452 && wp == 3);
        ++icons;
    }
    return 1;
}
bool SendMessageTimeoutW(HWND, int msg, int wp, int, int flags, int ms, void*) {
    assert(g_applyingSettings && flags == 34 && ms > 0 && ms <= 250);
    if (msg == WM_SETTINGCHANGE) {
        assert(wp == SPI_SETLOGICALDPIOVERRIDE && count < 2);
        heights[count++] = g_taskbarHeight;
        if (measured) g_pendingMeasureOverride = false;
    } else {
        assert(msg == 0x452 && wp == 3);
        ++icons;
    }
    return !hung;
}
// A timeout can occur after dispatch. Any asynchronous replay is a failure.
void PostMessageW(HWND, int, int, int) = delete;
"""
# Skip only monitor/DPI discovery, which requires a real shell window.
begin = apply_settings.index("        RECT taskbarRect")
end = apply_settings.index("    g_applyingSettings = true;", begin)
apply_settings = apply_settings[:begin] + "        assert(false);\n    }\n" + apply_settings[end:]
cases = r"""
void check(int initial, int expectedCount, int expectedWait, int expectedIcons = 2,
           int expectedStored = 52) {
    elapsed = count = icons = 0;
    stored = 48;
    g_taskbarHeight = initial;
    ApplySettings(52);
    assert(!g_pendingMeasureOverride && !g_applyingSettings);
    assert(stored == expectedStored);
    assert(g_taskbarHeight == 52 && icons == expectedIcons);
    assert(count == expectedCount);
    if (count) assert(heights[count-1] == 52);
    if (count == 4) {
        assert(heights[0] == 51 && heights[1] == 51);
    }
    assert(elapsed == expectedWait);
}
int main() {
    check(0, 2, 0);
    check(52, 4, 0);
    hung = true;
    check(52, 4, 0);
    hung = false;
    measured = true;
    check(52, 4, 0);
    measured = false;
    sameThread = true;
    check(52, 4, 0);
    sameThread = false;
    vertical = true;
    check(52, 0, 0, 0, 48);
    vertical = false;
    g_taskbarViewSymbolsReady = false;
    check(52, 4, 0);
    g_taskbarViewSymbolsReady = true;
    TaskbarFrame_MeasureOverride_Original = false;
    check(52, 4, 0);
}
"""
with tempfile.TemporaryDirectory() as directory:
    cpp = Path(directory) / "height.cpp"
    exe = cpp.with_suffix(".exe")
    cpp.write_text(stubs + apply_settings + cases, encoding="utf-8")
    subprocess.run(["D:/Tools/Windhawk/Compiler/bin/clang++.exe", "-std=c++23",
                    "-static", str(cpp), "-o", str(exe)], check=True)
    subprocess.run([str(exe)], timeout=5, check=True)
print("PASS: eight taskbar height refresh scenarios")
