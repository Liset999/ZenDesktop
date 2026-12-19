# ZenDesktop v5.3.0

> **作者：Lanbo**\
> [B站](https://space.bilibili.com/1280632999) · [抖音](https://v.douyin.com/Isl7QPpKZZ4/) · [爱发电](https://ifdian.net/a/Lanboo) · [微信赞赏](https://raw.githubusercontent.com/Liset999/ZenDesktop/main/docs/donate-wechat.png)

Windows 11 桌面美化套件，通过 [Windhawk](https://windhawk.net/) 统一任务栏、开始菜单、通知栏、设置和文件管理器的玻璃风格。本版相对 v5.2.6 重点修复任务栏黑闪与托盘/溢出栏定位、文件管理器控制面板白块与 XAML 诊断误弹窗、多屏任务栏尺寸同步和歌词多会话切歌问题，并升级果冻窗口与窗口动画（新增可选 WinMac Dock 落点），同时优化开机自检启动耗时。再次部署会保留已有配置与 Mod 开关状态。

## 下载哪个

| **文件** | **适合谁** | **里面有什么** | **大概大小** |
| --- | --- | --- | --- |
| `ZenDesktop_OneKeyDeploy_v5.3.0.zip` | 可以使用联网安装器 | 全部 Mod、脚本和 Windhawk 联网安装器 | 约 13.4 MB |
| `ZenDesktop_OneKeyDeploy_v5.3.0_Offline.zip` | 网络较差，需要离线安装 | 全部 Mod、脚本和 Windhawk 离线安装器 | 约 144.4 MB |
| `ZenDesktop_OneKeyDeploy_v5.3.0_Online.zip` | 已安装 Windhawk | Mod 和脚本，不含 Windhawk 安装器 | 约 2.4 MB |

还没有安装 Windhawk 的用户选择标准包或 Offline 包，先安装 Windhawk。已经安装的用户选择 Online 包，直接运行 `deploy.bat`。

## 其他文件

- `uninstall-ExplorerBlurMica.bat` 用于从 v4.1 升级时清理旧版 ExplorerBlurMica，位于安装包的 `tools` 目录。
- `zen-status.exe` 用于任务栏歌词面板联动 AI 助手状态，完整接入步骤见安装包内 `tools/ai-status/README.md`。

## 安装与升级

1. 完整解压下载的压缩包，阅读 `AAA使用前必看.txt`。
2. 未安装 Windhawk 的用户先安装 Windhawk。已安装的用户直接双击 `deploy.bat`，按提示授予管理员权限。
3. 打开 Windhawk →「已安装的 Mod」，按需启用 Mod，提示编译时完成编译。首次部署的 Mod 默认关闭。新增或源码变化的 Mod 需要手动保存并编译，源码相同且已有编译结果的 Mod 可继续使用原 DLL。
4. 建议在 Windows「设置 → 个性化 → 颜色」中选择深色模式。完成所需模块的编译和启用后，请保存工作并重启电脑，使模块随应用启动生效。
5. 从 v5.2.6 升级可直接部署，已有设置与开关状态会保留。从 v4.1 升级请先运行 `tools/uninstall-ExplorerBlurMica.bat`。

## 卸载

运行压缩包内的 `uninstall.bat`，按提示操作。卸载范围为 ZenDesktop 部署的组件。

## 本版亮点

### 改进与修复

- **任务栏稳定性与主题/托盘对齐**。TAP 订阅连续失败时停止无限 30 秒重挂，避免任务栏周期性黑闪；统一任务栏主体与系统托盘背景链路，归并 21 个旧自定义玻璃别名至「自定义玻璃」；移除「圆角分段小组件布局（Window Glass Layout）」主题（旧配置自动回退自定义玻璃）；右侧托盘 7px 垂直下移改为仅对三个备选液态主题（`LiquidGlass Alt` / `Liquid Glass Alt` / `Liquid Classic Alt`）生效，其余主题不再偏移。
- **修复任务栏溢出栏位置偏差**。改用 `SystemTray.ChevronIconView` 的 XAML 根节点真实坐标（`TransformToVisual(nullptr)`）并按窗口真实宽高比换算，兼容居中/Dock 风格主题与 150% 等缩放比例，使溢出弹窗稳定居中在溢出按钮正上方。
- **任务栏多显示器同步**。高度与图标大小 Mod 刷新所有显示器任务栏窗口，并按各自窗口识别横竖停靠状态，避免副屏尺寸不同步与托盘偏移。
- **修复文件管理器与控制面板显示问题**。修复重命名警告框空白与经典控制面板白底白字；深色模式选中项改为低透明浅灰；统一控制面板离屏 DC 归属判定以修复跨屏/副屏导航白块；仅豁免本 Mod 自身的 XAML 诊断调用，修复误弹冲突提示。
- **歌词多会话与启动速度优化**。优先跟随当前正在播放的媒体会话，解决同优先级会话粘滞旧歌的问题；优化注入启动顺序（UI 线程优先，媒体/歌词/AI 延后 3s，天气/资源延后 8s）。开机自检默认延迟从 15s 缩短为 5s，并移除历史崩溃日志扫描与模块枚举。
- **可选动画与果冻窗口升级**。窗口动画合并上游 1.3.7 / 3.3.0，新增可选 WinMac Dock 落点（最小化/还原双路径、多屏与方向适配、不可用时回退任务栏）；果冻窗口同步至 0.396，引入 Affine/Mesh Renderer 及 Win11 新版兼容逻辑。

| Mod | v5.2.6 | v5.3.0 |
| --- | ---: | ---: |
| 文件管理器美化 | 1.7.11 | 1.7.21 |
| 任务栏美化 | 4.4.6 | 4.4.19 |
| 任务栏高度与图标大小 | 1.3.11 | 1.3.12 |
| 任务栏音乐与歌词 | 0.5.23 | 0.5.35 |
| 窗口动画 | 1.6.17 | 1.6.19 |
| 果冻窗口 | 0.115.9 | 0.396 |

> 其余 6 个 Mod（设置美化 4.2.7、桌面双击隐藏图标 4.1.6、光标输入法提示 0.2.8、通知栏美化 4.2.4、开始菜单美化 4.1.13、桌面小组件 3.0.5）源码未变化，升级时可直接沿用原 DLL。

发布检查覆盖 12 个发布 Mod 元数据与简介版本日志、6 个变更 Mod 完整 Windhawk Clang C++23 语法编译、PowerShell 5.1 语法解析、部署生命周期规则、任务栏布局/溢出栏锚点/主题别名/高度刷新/动画材质捕获/控制面板顶部白条回归、`git diff --check` 以及三个压缩包 SHA-256 一致性核验。历史脚本 `check_explorer_text_alpha.py`、`check_wobbly_visual_root.py`、`check_wobbly_access_path.py` 因旧函数名或编译器参数未适配未纳入本轮通过项；跨环境冷启动与各模块实机观感仍以实际使用为准。

## 支持作者

如果 ZenDesktop 对你有帮助，可以通过 [爱发电](https://ifdian.net/a/Lanboo) 支持作者 Lanbo。

![微信赞赏码](https://cdn.jsdelivr.net/gh/Liset999/ZenDesktop@main/docs/donate-wechat.png)
