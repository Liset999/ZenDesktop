// ==WindhawkMod==
// @id              wobbly-windows
// @name            ZenDesktop: 果冻窗口
// @name:zh-CN      ZenDesktop: 果冻窗口
// @description     Compiz/KDE Plasma style wobbly windows for Windows 11, with ZenDesktop compatibility and visual fixes.
// @description:zh-CN 为 Windows 11 窗口加入 Compiz/KDE Plasma 风格的果冻晃动效果，包含 ZenDesktop 兼容性适配与视觉修复。
// @version         0.396
// @donateUrl       https://ifdian.net/a/Lanboo
// @author          lalimatyus
// @github          https://github.com/lalimatyus
// @include         dwm.exe
// @architecture    amd64
// @compilerOptions -lwevtapi -luser32
// @license         GPL-3.0-only
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
> **ZenDesktop 改进与维护：Lanbo**
> [B站](https://space.bilibili.com/1280632999) · [抖音](https://v.douyin.com/Isl7QPpKZZ4/) · [爱发电](https://ifdian.net/a/Lanboo) · [微信赞赏](https://raw.githubusercontent.com/Liset999/ZenDesktop/main/docs/donate-wechat.png)

> 基于 **lalimatyus** 的 Wobbly Windows v0.396，由 Lanbo 进行中文本地化、视觉节点调整、兼容性适配与维护。原项目采用 GPL-3.0-only 许可证。
> [原项目与源码](https://github.com/lalimatyus/Wobbly-Windows)

# ZenDesktop: 果冻窗口

拖动、调整大小、贴靠或最大化窗口时，呈现参考 Compiz 和 KDE Plasma 的弹性晃动效果。模块运行于 Windows 桌面窗口管理器 `dwm.exe`，实际可用性取决于系统内部版本与 DWM 兼容情况。

![效果演示](https://raw.githubusercontent.com/lalimatyus/Wobbly-Windows/refs/heads/main/showcase.gif)

## 功能

- 5 档 KDE Plasma 经典弹性预设。
- 支持 Affine 稳定渲染器和实验性的 Mesh Renderer，兼容系统会自动使用验证通过的路径。
- 可自定义刚度、速度保持和形变幅度。
- 拖动、调整大小、贴靠和最大化时都有弹性过渡。
- 基于 4×4 弹簧网格模拟。

## 设置说明

- **弹性预设**：从极轻到极强 5 档，括号内为对应的刚度和阻尼。
- **自定义物理参数**：开启「启用自定义物理参数」后，下方三项数值代替弹性预设。

## 兼容性与已知问题

- 必须把 `dwm.exe` 加入 Windhawk 的进程包含列表：**设置 > 高级设置 > 进程包含列表**，填入 `dwm.exe` 并保存。ZenDesktop 的部署脚本会自动添加。
- 作为 ZenDesktop 的可选模块，首次部署默认关闭，可在 Windhawk 中按需开启；更新部署保留已有开关状态。
- 模块依赖 DWM 内部函数和调试符号，Windows 更新后可能需要重新适配。开启后无效果时，请在高级设置中查看模块日志，并提供实际加载版本、Windows 内部版本与完整初始化输出。
- 无法验证最外层视觉代理偏移时，使用经过类型校验的内容层兼容路径；此时形变可能被窗口外框裁切。

![设置演示](https://raw.githubusercontent.com/lalimatyus/Wobbly-Windows/refs/heads/main/dwm.gif)

## 更新日志

以下记录描述各版本发布时的行为；当前版本的兼容路径以“兼容性与已知问题”为准。

- **0.396**：同步原作者新版实现，加入 Affine/Mesh Renderer、Windows 11 新版本兼容逻辑和更完整的窗口状态过渡处理。
- **0.115.9**：偏移解析不支持当前系统时恢复经过类型校验的 Canvas 访问函数回退，避免因此完全无法初始化；已验证的最外层路径仍优先使用。
- **0.115.8**：兼容 uDWM 26100.9711 中跳往末尾空指针返回的视觉代理访问函数，保留完整路径与偏移验证。
- **0.115.7**：识别视觉代理访问函数中的空指针提前返回分支，修复因此误判偏移不可验证、初始化失败的问题。未知指令结构仍拒绝加载。
- **0.115.6**：果冻变形绑定到最外层窗口视觉节点，让背景、边框和内容一起晃动，避免内部形变被固定矩形外框裁切。无法验证最外层代理时跳过，不再回退到内容层。
- **0.115.5**：性能：桌面可见性轮询在稳态下略降频（300ms→500ms）。
- **0.115.4**：微信赞赏链接改为指向 `main` 分支。
- **0.115.3**：说明开头补上原作者说明，原版链接改为指向仓库。
- **0.115.2**：说明开头加入作者信息与捐助链接。
- **0.115.1**：规范设置界面与说明文字，行为不变。
- **0.115**：基于原版 Wobbly Windows v0.115，补充中文本地化。

## 致谢与许可

- 原作者：lalimatyus（[Wobbly Windows](https://github.com/lalimatyus/Wobbly-Windows) v0.396）。
- 许可证为 GPL-3.0-only，修改后的模块源码随包提供。原作者署名与许可证声明保留。
- ZenDesktop 修改包括中文界面与说明、窗口视觉节点绑定、DWM 访问函数解析、兼容回退及桌面可见性轮询调整。
- [GPL-3.0-only 许可证](https://www.gnu.org/licenses/gpl-3.0.html)
- 开发者：Lanbo（[哔哩哔哩](https://space.bilibili.com/1280632999) · [抖音](https://v.douyin.com/Isl7QPpKZZ4/) · [爱发电](https://ifdian.net/a/Lanboo)）
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- WobblinessPreset: "2"
  $name: "Wobbliness preset"
  $name:zh-CN: "弹性预设"
  $description: "One of the five classic KDE Plasma presets. Ignored when custom physics is enabled. Default: medium."
  $description:zh-CN: "KDE Plasma 经典的 5 档弹性预设之一。启用自定义物理参数时忽略此项。默认为中等。"
  $options:
  - "0": "极轻（刚度 15，阻尼 80）"
  - "1": "轻（刚度 10，阻尼 85）"
  - "2": "中等（刚度 6，阻尼 90）"
  - "3": "强（刚度 3，阻尼 92）"
  - "4": "极强（刚度 1，阻尼 97）"

- EnableResizeWobble: true
  $name: "Wobble when resizing"
  $name:zh-CN: "调整大小时晃动"
  $description: "Wobble while resizing a window by its edges or corners. Default: on."
  $description:zh-CN: "拖动窗口边缘或边角调整大小时播放弹性效果。默认开启。"

- EnableWindowStateWobble: true
  $name: "Wobble on snap and maximize"
  $name:zh-CN: "贴靠与最大化时晃动"
  $description: "Wobble when a window is snapped, maximized or restored. Default: on."
  $description:zh-CN: "窗口贴靠、最大化或还原时播放弹性过渡。默认开启。"



- Renderer: "affine"
  $name: "渲染器"
  $name:zh-CN: "渲染器"
  $description: "Mesh Renderer bends a live DWM window image on compatible Windows 11 builds. Other builds use Affine."
  $description:zh-CN: "Mesh Renderer 会在兼容的 Windows 11 版本上弯曲实时 DWM 窗口图像。其他版本使用 Affine。"
  $options:
  - "affine": "Affine（稳定）"
  - "mesh": "Mesh Renderer（实验性）"

- AdvancedMode:
  - enable: false
    $name: "Enable custom physics"
    $name:zh-CN: "启用自定义物理参数"
    $description: "Use the three values below instead of the preset. Default: off."
    $description:zh-CN: "使用下方三项数值代替弹性预设。默认关闭。"

  - Stiffness: 6
    $name: "Stiffness"
    $name:zh-CN: "刚度"
    $description: "Spring stiffness, 1–100. Larger is stiffer. Default: 6."
    $description:zh-CN: "弹簧刚度，范围 1–100，数值越大越硬。默认 6。"

  - Drag: 90
    $name: "Velocity retention"
    $name:zh-CN: "速度保持"
    $description: "Velocity retention, 1–100. Larger means less damping and longer wobble. Default: 90."
    $description:zh-CN: "速度保持系数，范围 1–100，数值越大阻尼越小、晃动越久。默认 90。"

  - MoveFactor: 10
    $name: "Deformation"
    $name:zh-CN: "形变幅度"
    $description: "Deformation amount, 1–25. Default: 10."
    $description:zh-CN: "形变幅度，范围 1–25。默认 10。"

  $name: "Custom physics"
  $name:zh-CN: "自定义物理参数"
  $description: "Advanced spring parameters that replace the preset."
  $description:zh-CN: "替代预设的高级弹簧参数。"

*/
// ==/WindhawkModSettings==

#include <windows.h>
#include <winevt.h>
#include <dwmapi.h>
#include <algorithm>
#include <array>
#include <atomic>
#include <cfloat>
#include <climits>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <regex>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include <windhawk_utils.h>

#ifndef CREATE_WAITABLE_TIMER_HIGH_RESOLUTION
#define CREATE_WAITABLE_TIMER_HIGH_RESOLUTION 0x00000002
#endif

namespace
{

// Physical coordinate scope begin: shared with the DPI regression test.
class ScopedDpiContext
{
public:
    explicit ScopedDpiContext(DPI_AWARENESS_CONTEXT desired)
        : previous_(desired ? SetThreadDpiAwarenessContext(desired) : nullptr),
          valid_(!desired || previous_ != nullptr) {}
    ~ScopedDpiContext()
    {
        if (previous_) SetThreadDpiAwarenessContext(previous_);
    }
    ScopedDpiContext(const ScopedDpiContext&) = delete;
    ScopedDpiContext& operator=(const ScopedDpiContext&) = delete;
    bool valid() const { return valid_; }
private:
    DPI_AWARENESS_CONTEXT previous_;
    bool valid_;
};
// Physical coordinate scope end.

// Invariants: private visual calls run only on the verified scene owner.
// Cached window pointers are invalidated by destructor hooks; page probes check
// accessibility, not lifetime. Slot pins protect proxies across unlocked calls,
// and generations reject stale results. Each slot owns one factory proxy ref;
// visuals bind its underlying composition resource, not the wrapper itself.

enum class RendererMode : unsigned char
{
    Affine,
    Mesh,
};

struct WobblySettings
{
    bool resizeWobbleEnabled;
    bool windowStateWobbleEnabled;
    double stiffness;
    double drag;
    double moveFactor;
    RendererMode rendererMode;
};

static constexpr WobblySettings PHYSICS_PRESETS[] = {
    {false, false, 15.0, 80.0, 10.0, RendererMode::Affine},
    {false, false, 10.0, 85.0, 10.0, RendererMode::Affine},
    {false, false, 6.0, 90.0, 10.0, RendererMode::Affine},
    {false, false, 3.0, 92.0, 20.0, RendererMode::Affine},
    {false, false, 1.0, 97.0, 25.0, RendererMode::Affine}};

WobblySettings g_settings = {};
std::atomic_bool g_meshWindowTransitionsReady = false;
SRWLOCK g_settingsLock = SRWLOCK_INIT;

static constexpr RendererMode ResolveRendererMode(RendererMode requested, bool meshReady)
{
    return meshReady ? requested : RendererMode::Affine;
}

static WobblySettings GetSettingsSnapshot();

static bool ReadWindowRectForRenderer(HWND hwnd, RECT* bounds)
{
    if (GetSettingsSnapshot().rendererMode != RendererMode::Mesh)
        return GetWindowRect(hwnd, bounds) != FALSE;
    const auto windowContext = GetWindowDpiAwarenessContext(hwnd);
    if (!windowContext) return false;
    // Read in the HWND's own units, then explicitly convert BOTH corners.
    // A PMv2 caller scope alone still yielded virtualized bounds inside DWM.
    ScopedDpiContext coordinates(windowContext);
    RECT localBounds = {};
    if (!coordinates.valid() || !GetWindowRect(hwnd, &localBounds)) return false;
    if (GetAwarenessFromDpiAwarenessContext(windowContext) != DPI_AWARENESS_PER_MONITOR_AWARE)
    {
        POINT topLeft = {localBounds.left, localBounds.top};
        POINT bottomRight = {localBounds.right, localBounds.bottom};
        if (!LogicalToPhysicalPointForPerMonitorDPI(hwnd, &topLeft) ||
            !LogicalToPhysicalPointForPerMonitorDPI(hwnd, &bottomRight)) return false;
        localBounds = {topLeft.x, topLeft.y, bottomRight.x, bottomRight.y};
    }
    if (localBounds.right <= localBounds.left || localBounds.bottom <= localBounds.top)
        return false;
    *bounds = localBounds;
    return true;
}

struct Vec2
{
    double x;
    double y;
};

struct WobblePoint
{
    Vec2 basePosition;
    Vec2 position;
    Vec2 velocity;
    Vec2 force;
    double geometryRateScale;
    bool fixed;
};

static constexpr int GRID_WIDTH = 4;
static constexpr int GRID_HEIGHT = 4;
static constexpr int GRID_POINT_COUNT = GRID_WIDTH * GRID_HEIGHT;
static constexpr double MAX_PHYSICS_STEP_MS = 10.0;
static constexpr double MAX_VELOCITY_RETENTION = 0.99;

struct WobbleMesh
{
    WobblePoint points[GRID_POINT_COUNT];
    double width;
    double height;
    bool active;
    bool dragging;
    bool resizing;
    bool geometrySprings;
    bool geometryTransitionStart;
    bool canWobbleTop;
    bool canWobbleLeft;
    bool canWobbleRight;
    bool canWobbleBottom;
    int dragPointIndex;
    Vec2 dragOffset;
};

using IsGhostWindow_t = bool(__cdecl*)(void* pThis, HWND* ghostWindow);
IsGhostWindow_t g_isGhostWindowOriginal = nullptr;
size_t g_windowDataHwndOffset = SIZE_MAX;
size_t g_windowDataTopLevelWindowOffset = SIZE_MAX;
size_t g_windowDataTopLevelWindow3DOffset = SIZE_MAX;
size_t g_topLevelWindow3DWindowDataOffset = SIZE_MAX;
static bool IsReadableMemory(const void* address, size_t size);
static bool IsWritableMemory(const void* address, size_t size);

static HWND GetHwndFromWindowData(void* windowData)
{
    if (!windowData || g_windowDataHwndOffset == SIZE_MAX)
    {
        return nullptr;
    }
    BYTE* hwndField = static_cast<BYTE*>(windowData) + g_windowDataHwndOffset;
    if (!IsReadableMemory(hwndField, sizeof(HWND)))
    {
        return nullptr;
    }
    HWND hwnd = *reinterpret_cast<HWND*>(hwndField);
    if (!IsWindow(hwnd))
    {
        return nullptr;
    }
    return hwnd;
}

static HWND GetHwndFromTrustedWindowData(void* windowData)
{
    if (!windowData || g_windowDataHwndOffset == SIZE_MAX)
    {
        return nullptr;
    }
    // Hook arguments are live CWindowData objects for the duration of the call.
    return *reinterpret_cast<HWND*>(static_cast<BYTE*>(windowData) +
                                    g_windowDataHwndOffset);
}

enum WindowEventHookIndex
{
    MOVE_SIZE_HOOK,
    LOCATION_HOOK,
    FOREGROUND_HOOK,
    MINIMIZE_HOOK,
    DESTROY_HOOK,
    SYSTEM_DESKTOP_HOOK,
    CLOAK_HOOK,
    WINDOW_EVENT_HOOK_COUNT
};

HWINEVENTHOOK g_windowEventHooks[WINDOW_EVENT_HOOK_COUNT] = {};
static constexpr int MAX_OBSERVED_WINDOWS = 256;

struct ObservedWindowState
{
    HWND hwnd;
    bool zoomed;
    bool iconic;
    bool snapped;
    bool nativeTransitionPending;
    bool expectedZoomed;
    RECT rect;
    ULONGLONG lastSeen;
    ULONGLONG nativeTransitionDeadline;
    ULONGLONG nativeTransitionStartedAt;
    ULONGLONG suppressStateThrobUntil;
    ULONGLONG snapTransitionDeadline;
};

ObservedWindowState g_observedWindows[MAX_OBSERVED_WINDOWS] = {};
HANDLE g_eventThread = nullptr;
HANDLE g_eventThreadReady = nullptr;
HANDLE g_eventThreadStop = nullptr;

static void CloseKernelHandle(HANDLE& handle)
{
    if (handle)
    {
        CloseHandle(handle);
        handle = nullptr;
    }
}
std::atomic<DWORD> g_eventThreadMessageTarget = 0;
std::atomic<HWND> g_pendingMaximizedStateWindow = nullptr;
std::atomic_bool g_maximizedStateCheckQueued = false;
static constexpr UINT WM_WOBBLY_MAXIMIZED_CHANGE = WM_APP + 0x31A;
static constexpr UINT WM_WOBBLY_NATIVE_WINDOW_TRANSITION = WM_APP + 0x31B;
static constexpr LPARAM NATIVE_TRANSITION_TARGET_IS_WORK_AREA = 0x01;
static constexpr LPARAM NATIVE_TRANSITION_SOURCE_IS_WORK_AREA = 0x02;
static constexpr LPARAM NATIVE_TRANSITION_WINDOW_IS_ZOOMED = 0x04;
static constexpr LPARAM NATIVE_TRANSITION_TARGET_IS_SNAP_LAYOUT = 0x08;
static constexpr LPARAM NATIVE_TRANSITION_DIRECTION_LEFT = 0x10;
static constexpr LPARAM NATIVE_TRANSITION_DIRECTION_RIGHT = 0x20;
static constexpr LPARAM NATIVE_TRANSITION_DIRECTION_UP = 0x40;
static constexpr LPARAM NATIVE_TRANSITION_DIRECTION_DOWN = 0x80;
static constexpr LPARAM NATIVE_TRANSITION_SHELL_CONFIRMED = 0x100;
static constexpr LPARAM NATIVE_TRANSITION_CAPTURED_BOUNDS = 0x200;
struct Mesh25TransitionStart
{
    HWND hwnd;
    RECT bounds;
    ULONGLONG expires;
    bool pending;
};
Mesh25TransitionStart g_mesh25TransitionStarts[16] = {};
SRWLOCK g_mesh25TransitionLock = SRWLOCK_INIT;
std::atomic<HWND> g_pendingInteractiveTransitionWindow = nullptr;
std::atomic<LPARAM> g_pendingInteractiveTransitionFlags = 0;
RECT g_realDraggedWindowRect = {};
RECT g_lastDraggedWindowRect = {};
bool g_lastDraggedWindowZoomed = false;
bool g_finalizingMoveSize = false;
ULONGLONG g_pointerSnapHintUntil = 0;
std::atomic_bool g_realDragging = false;
std::atomic<HWND> g_realDraggedWindow = nullptr;
using OnPositionChange_t = void(__cdecl*)(void* pThis, void* pWindowData, bool unknown);
OnPositionChange_t g_onPositionChangeOriginal = nullptr;
using FindWindowDataByHwnd_t = void*(__cdecl*)(void* pThis, HWND hwnd);
FindWindowDataByHwnd_t g_findWindowDataByHwnd = nullptr;
using GetSyncedWindowDataLong_t = long(__cdecl*)(void* pThis, void* dwmWindow, bool synchronize,
                                                 void** windowData);
using GetSyncedWindowDataVoid_t = void(__cdecl*)(void* pThis, void* dwmWindow, bool synchronize,
                                                 void** windowData);
GetSyncedWindowDataLong_t g_getSyncedWindowDataLong = nullptr;
GetSyncedWindowDataVoid_t g_getSyncedWindowDataVoid = nullptr;
using CheckForMaximizedChange_t = void(__cdecl*)(void* pThis, void* pWindowData);
CheckForMaximizedChange_t g_checkForMaximizedChangeOriginal = nullptr;
using StartAnimationForMaximizeSnapTransition_t = long(__cdecl*)(void* pThis, int animationType,
                                                                 const RECT& targetRect);
StartAnimationForMaximizeSnapTransition_t g_startAnimationForMaximizeSnapTransitionOriginal =
    nullptr;
using CTopLevelWindow3DStartAnimation_t = long(__cdecl*)(void* pThis, int animationType);
CTopLevelWindow3DStartAnimation_t g_topLevelWindow3DStartAnimationOriginal = nullptr;
using WindowTransitionChange_t = long(__cdecl*)(void* pThis, void* dwmWindow, int transitionTarget,
                                                const RECT& targetRect, const RECT& rect2,
                                                const RECT& rect3, const RECT& rect4,
                                                const RECT& rect5);
WindowTransitionChange_t g_windowTransitionChangeOriginal = nullptr;
POINT g_lastMousePosition = {};
bool g_hasLastMousePosition = false;
HMONITOR g_dragCursorMonitor = nullptr;
ULONGLONG g_monitorTransitionRebaseUntil = 0;
using CTopLevelWindowGetVisualProxy_t = void*(__cdecl*)(void* pThis);
CTopLevelWindowGetVisualProxy_t g_getCanvasRootVisualProxy = nullptr;
using CTopLevelWindowGetRootVisual_t = void*(__cdecl*)(void* pThis, int rootVisualType);
CTopLevelWindowGetRootVisual_t g_topLevelWindowGetRootVisual = nullptr;
void* g_transitionWrapperGetVisualWeakFunction = nullptr;
void* g_transitionWrapperGetVisualProxyWeakFunction = nullptr;
using CTopLevelWindowGetWindowData_t = void*(__cdecl*)(void* pThis);
CTopLevelWindowGetWindowData_t g_topLevelWindowGetWindowData = nullptr;
bool g_realResizing = false;
bool g_moveTypeKnown = false;
bool g_dragResizeWobbleEnabled = true;
bool g_dragStartedWindowZoomed = false;
bool g_waitingForInitialRestore = false;
enum class InteractiveStateThrobKind : unsigned char
{
    None,
    Restore,
    Maximize,
    Snap,
};
InteractiveStateThrobKind g_interactiveStateThrob = InteractiveStateThrobKind::None;
int g_dragMouseButton = 0;
double g_resizeCoordinateScale = 1.0;
bool g_dragUsesPhysicalCoordinates = false; // Event thread only.
using GetDpiForMonitor_t = HRESULT(WINAPI*)(HMONITOR monitor, int dpiType, UINT* dpiX, UINT* dpiY);
HMODULE g_shcoreModule = nullptr;
GetDpiForMonitor_t g_getDpiForMonitor = nullptr;
using DwmGetWindowAttribute_t = HRESULT(WINAPI*)(HWND hwnd, DWORD attribute, void* value,
                                                 DWORD valueSize);
HMODULE g_dwmApiModule = nullptr;
DwmGetWindowAttribute_t g_dwmGetWindowAttribute = nullptr;
HWND g_lastForegroundWindow = nullptr;
UINT_PTR g_desktopVisibilityTimer = 0;
ULONGLONG g_desktopVisibilityDeadline = 0;
bool g_systemDesktopResetPending = false;
struct MilMatrix3x2D;
struct D2DMatrix3x2F;
using CMatrixTransformProxyUpdateDouble_t = long(__cdecl*)(void* pThis,
                                                           const MilMatrix3x2D& matrix);
using CMatrixTransformProxyUpdateFloat_t = long(__cdecl*)(void* pThis,
                                                          const D2DMatrix3x2F& matrix);
CMatrixTransformProxyUpdateDouble_t g_cMatrixTransformProxyUpdate = nullptr;
CMatrixTransformProxyUpdateFloat_t g_cMatrixTransformProxyUpdateFloat = nullptr;
using CVisualProxySetTransform_t = long(__cdecl*)(void* pThis, void* transform);
CVisualProxySetTransform_t g_cVisualProxySetTransform = nullptr;
using CCompositorCreateMatrixTransformProxy_t = long(__cdecl*)(void* pThis, void** transformProxy);
CCompositorCreateMatrixTransformProxy_t g_createMatrixTransformProxy = nullptr;

// Native mesh image and geometry types; private calls require the verified ABI.
struct NativeMeshRectF
{
    float left, top, right, bottom;
};
struct NativeMeshSizeD
{
    double width, height;
};
struct NativeMeshSizeF
{
    float width, height;
};
struct NativeMeshPoint3F
{
    float x, y, z;
};
struct NativeMeshPoint2D
{
    double x, y;
};
struct NativeMeshPoint2F
{
    float x, y;
};
using NativeMeshCreateImage_t = long(__cdecl*)(void*, void**);
using NativeMeshUpdateImageD_t = long(__cdecl*)(
    void*, const NativeMeshRectF&, const NativeMeshSizeD&, const void*,
    const void*, void*, int);
using NativeMeshUpdateImageF_t = long(__cdecl*)(
    void*, const NativeMeshRectF&, const NativeMeshSizeF&, const void*,
    const void*, void*, int);
using NativeMeshCreateVisual_t = long(__cdecl*)(void**);
using NativeMeshAddInstruction_t = long(__cdecl*)(void*, void*);
using NativeMeshUpdateRenderData_t = long(__cdecl*)(void*);
using NativeMeshInsertRelative_t = long(__cdecl*)(
    void*, void*, void*, bool, bool);
using NativeMeshRemoveFromParent_t = long(__cdecl*)(void*);
using NativeMeshCreateMesh_t = long(__cdecl*)(void*, void**);
using NativeMeshUpdateMesh_t = long(__cdecl*)(
    void*, int, const NativeMeshPoint3F*, const NativeMeshPoint2D*,
    unsigned int, const unsigned int*, unsigned int);
using NativeMeshUpdateGroup_t = long(__cdecl*)(void*, void*);
// The verified implementations retain and serialize the image resource ID.
// The receiving core path accepts CImageSource.
using NativeMeshCreateMeshInstruction_t = long(__cdecl*)(void*, void*, void**);
using NativeMeshGetVisual_t = void*(__cdecl*)(void*);
NativeMeshCreateImage_t g_nativeMeshCreateImage = nullptr;
NativeMeshUpdateImageD_t g_nativeMeshUpdateImageD = nullptr;
NativeMeshUpdateImageF_t g_nativeMeshUpdateImageF = nullptr;
NativeMeshCreateVisual_t g_nativeMeshCreateVisual = nullptr;
NativeMeshAddInstruction_t g_nativeMeshAddInstruction = nullptr;
NativeMeshUpdateRenderData_t g_nativeMeshUpdateRenderData = nullptr;
NativeMeshInsertRelative_t g_nativeMeshInsertRelative = nullptr;
NativeMeshRemoveFromParent_t g_nativeMeshRemoveFromParent = nullptr;
void* g_nativeMeshCollectionRemove = nullptr;
void* g_nativeMeshCollectionVtable = nullptr;
void* g_nativeBackdropVisualVtable = nullptr;
std::atomic_bool g_nativeMeshActive = false;
std::atomic_bool g_nativeMeshStopRequested = false;
std::atomic<HWND> g_nativeMeshHwnd = nullptr;
using NativeCapturedRepresentationCreate_t = long(__cdecl*)(unsigned, const void*, void*, unsigned, int, void**);
using NativeCapturedRepresentationMethod_t = long(__cdecl*)(void*);
using NativeVisualSetOpacity_t = void(__cdecl*)(void*, double);
NativeCapturedRepresentationCreate_t g_nativeCapturedRepresentationCreate = nullptr;
NativeCapturedRepresentationMethod_t g_nativeCapturedRepresentationEnsureRoot = nullptr;
NativeCapturedRepresentationMethod_t g_nativeCapturedRepresentationValidate = nullptr;
using CapturedWindowCreate_t = long(__cdecl*)(void*, void**);
using MeshGeometryUpdateFloat_t = long(__cdecl*)(
    void*, int, const NativeMeshPoint3F*, const NativeMeshPoint2F*,
    unsigned int, const unsigned int*, unsigned int);
using VisualSetOffset_t = void(__cdecl*)(void*, const POINT*);
CapturedWindowCreate_t g_capturedWindowCreate = nullptr;
void* g_capturedWindowVtable = nullptr;
MeshGeometryUpdateFloat_t g_nativeMeshUpdateMeshFloat = nullptr;
VisualSetOffset_t g_mesh25SetOffset = nullptr;
NativeVisualSetOpacity_t g_mesh25SetOpacity = nullptr;
bool g_mesh25Ready = false;
bool g_mesh25ModernSourceReady = false;
bool g_mesh25TransitionBoundsReady = false;
using Mesh25RedirectSource_t = long(__cdecl*)(void*, void*);
Mesh25RedirectSource_t g_mesh25RedirectSource = nullptr;
bool g_mesh25SeparatedCaptureReady = false;
static bool InitializeMesh25SourceObserver();
static bool InitializeMesh25AcrylicBridge();
bool g_mesh25AcrylicReady = false;
bool g_meshDesktopCropOnly = false;
NativeVisualSetOpacity_t g_nativeVisualSetOpacity = nullptr;
void* g_nativeCapturedRepresentationVtable = nullptr;
// Native listener interface with three verified no-op callbacks.
void* g_nativeCaptureListenerVtable = nullptr;
void* g_nativeCaptureCriticalSection = nullptr;
bool g_nativeCapturedSourceReady = false;
std::atomic_bool g_nativeMeshSourcePending = false;
struct NativeMeshState
{
    void* root = nullptr;
    void* image = nullptr;
    void* group = nullptr;
    void* mesh = nullptr;
    void* instruction = nullptr;
    void* visual = nullptr;
    void* transform = nullptr;
    void* sourceProxy = nullptr;
    void* imageSourceProxy = nullptr;
    void* capturedRepresentation = nullptr;
    void* captureRoot = nullptr;
    IUnknown* captureImageResource = nullptr;
    IUnknown* captureVisualResource = nullptr;
    void* sourceOwner = nullptr;
    ULONGLONG attachedAt = 0;
    std::uint64_t materialKey = 0;
    bool originalHidden = false;
    bool uses25H2Capture = false;
    bool captureWaitLogged = false;
    double originalOpacity = 1.0;
    bool backdropSource = false;
    int sourcePadding = 0;
    HWND hwnd = nullptr;
    int width = 0;
    int height = 0;
    bool detachFailureLogged = false;
    ULONGLONG meshGeneration = 0;
    ULONGLONG submittedMeshRevision = 0;
};
NativeMeshState g_nativeMeshState; // DWM scene thread only.
NativeMeshCreateMesh_t g_nativeMeshCreateMesh = nullptr;
NativeMeshUpdateMesh_t g_nativeMeshUpdateMesh = nullptr;
NativeMeshCreateMesh_t g_nativeMeshCreateGroup = nullptr;
NativeMeshUpdateGroup_t g_nativeMeshUpdateGroup = nullptr;
NativeMeshCreateMeshInstruction_t g_nativeMeshCreateMeshInstruction = nullptr;
NativeMeshGetVisual_t g_nativeMeshGetVisualParent = nullptr;
NativeMeshGetVisual_t g_nativeMeshGetVisualProxy = nullptr;
void* g_nativeMeshImageVtableSymbol = nullptr;
std::atomic<void*> g_nativeMeshImageVtable = nullptr;
HWND g_nativeMeshLastAttemptHwnd = nullptr; // DWM scene thread only.
ULONGLONG g_nativeMeshRetryAt = 0;

using CBaseObjectRelease_t = unsigned long(__cdecl*)(void* pThis);
CBaseObjectRelease_t g_cBaseObjectRelease = nullptr;
using CTopLevelWindowConstructor_t = void*(__cdecl*)(void* pThis, void* windowData, bool unknown);
CTopLevelWindowConstructor_t g_topLevelWindowConstructorFunction = nullptr;
CTopLevelWindowConstructor_t g_topLevelWindowConstructorOriginal = nullptr;
using CTopLevelWindow3DSetWindowData_t = void(__cdecl*)(void* pThis, void* windowData);
CTopLevelWindow3DSetWindowData_t g_topLevelWindow3DSetWindowDataOriginal = nullptr;
using CWindowDataDestructor_t = void(__cdecl*)(void* pThis);
CWindowDataDestructor_t g_windowDataDestructorOriginal = nullptr;
using CWindowListForceUpdateScene_t = long(__cdecl*)(void* pThis);
CWindowListForceUpdateScene_t g_windowListForceUpdateSceneOriginal = nullptr;
using CWindowListUpdateScene_t = long(__cdecl*)(void* pThis);
CWindowListUpdateScene_t g_windowListUpdateSceneOriginal = nullptr;
using CDesktopManagerAdvanceTimelines_t = void(__cdecl*)(void* pThis, double currentTime);
CDesktopManagerAdvanceTimelines_t g_desktopManagerAdvanceTimelinesOriginal = nullptr;
using CDesktopManagerHandleThreadMessage_t =
    void(__cdecl*)(UINT message, UINT_PTR wParam, INT_PTR lParam);
CDesktopManagerHandleThreadMessage_t g_desktopManagerHandleThreadMessageOriginal = nullptr;
using CDesktopManagerPostStartAnimations_t = long(__cdecl*)(void* pThis);
CDesktopManagerPostStartAnimations_t g_desktopManagerPostStartAnimations = nullptr;
void* g_desktopManagerInstanceAddress = nullptr;
void* g_desktopManagerInitializeFunction = nullptr;
void* g_cCompositorCreateFunction = nullptr;
using CTopLevelWindow3DDestructor_t = void(__cdecl*)(void* pThis);
CTopLevelWindow3DDestructor_t g_topLevelWindow3DDestructorOriginal = nullptr;
using CTopLevelWindowDestructor_t = void(__cdecl*)(void* pThis);
CTopLevelWindowDestructor_t g_topLevelWindowDestructorOriginal = nullptr;
using EnsureTopLevelWindow_t = long(__cdecl*)(void* pThis, void* windowData);
EnsureTopLevelWindow_t g_ensureTopLevelWindowOriginal = nullptr;
std::atomic<void*> g_desktopManagerVtable = nullptr;
std::atomic<void*> g_windowListVtable = nullptr;
std::atomic<void*> g_compositorVtable = nullptr;
std::atomic<void*> g_topLevelWindowVtable = nullptr;
std::atomic<void*> g_topLevelWindow3DVtable = nullptr;
std::atomic<void*> g_visualProxyVtable = nullptr;
std::atomic<void*> g_redirectVisualProxyVtable = nullptr;
std::atomic<void*> g_containerVisualProxyVtable = nullptr;
std::atomic<void*> g_matrixTransformProxyVtable = nullptr;
std::atomic<void*> g_dwmCompositor = nullptr;
std::atomic<void*> g_desktopManager = nullptr;
void* g_desktopManagerVtableSymbol = nullptr;
void* g_windowListVtableSymbol = nullptr;
void* g_compositorVtableSymbol = nullptr;
void* g_topLevelWindowVtableSymbol = nullptr;
void* g_topLevelWindow3DVtableSymbol = nullptr;
void* g_visualProxyVtableSymbol = nullptr;
void* g_redirectVisualProxyVtableSymbol = nullptr;
void* g_containerVisualProxyVtableSymbol = nullptr;
void* g_matrixTransformProxyVtableSymbol = nullptr;
size_t g_desktopManagerCompositorOffset = SIZE_MAX;
size_t g_desktopManagerThreadIdOffset = SIZE_MAX;
size_t g_canvasVisualOwnerOffset = SIZE_MAX;
size_t g_visualProxyOffset = SIZE_MAX;
size_t g_transitionVisualProxyOffset = SIZE_MAX;
size_t g_topLevelWindowWindowDataOffset = SIZE_MAX;
static bool IsDwmObjectPointerValid(void* object, std::atomic<void*>& expectedVtable);
static bool IsVisualProxyPointerValid(void* proxy);
static bool HasExactDwmVtableTrusted(void* object,
                                    std::atomic<void*>& expectedVtable);
static void RegisterDwmWindowMapping(void* windowData, void* topLevelWindow,
                                     void* topLevelWindow3D);

struct DwmAddressRange
{
    const BYTE* begin;
    const BYTE* end;
};

struct DwmModuleLayout
{
    HMODULE module;
    const BYTE* imageBegin;
    const BYTE* imageEnd;
    DWORD timeDateStamp;
    DWORD sizeOfImage;
    DwmAddressRange executableRanges[16];
    unsigned int executableRangeCount;
};

DwmModuleLayout g_dwmModuleLayout = {};
static constexpr int MAX_DWM_WINDOW_MAPPINGS = 256;
static constexpr unsigned int MAX_EXISTING_WINDOW_BACKFILL = 256;

struct DwmWindowObjectMapping
{
    void* windowData;
    void* topLevelWindow;
    void* topLevelWindow3D;
    ULONGLONG lastSeen;
};

DwmWindowObjectMapping g_dwmWindowMappings[MAX_DWM_WINDOW_MAPPINGS] = {};
SRWLOCK g_dwmWindowMappingsLock = SRWLOCK_INIT;
HWND g_existingWindowBackfill[MAX_EXISTING_WINDOW_BACKFILL] = {};
SRWLOCK g_existingWindowBackfillLock = SRWLOCK_INIT;
std::atomic<unsigned int> g_existingWindowBackfillCount = 0;
std::atomic<unsigned int> g_existingWindowBackfillIndex = 0;
std::atomic<unsigned int> g_existingWindowBackfillMapped = 0;

static void ResetExistingWindowBackfill()
{
    g_existingWindowBackfillCount.store(0, std::memory_order_release);
    g_existingWindowBackfillIndex.store(0, std::memory_order_release);
    g_existingWindowBackfillMapped.store(0, std::memory_order_release);
}
std::atomic<DWORD> g_dwmSceneThreadId = 0;
UINT g_dwmSceneWakeMessage = 0;
static constexpr UINT_PTR DWM_SCENE_WAKE_WPARAM = 0x574F42424C59574BULL;
std::atomic<INT_PTR> g_dwmSceneWakeToken = 0;
std::atomic_bool g_proxyCreationDisabled = false;
std::atomic_bool g_dwmThreadMismatchLogged = false;
std::atomic<unsigned int> g_dwmObjectDiscoveryFailureCount = 0;

struct MilMatrix3x2D
{
    double m11;
    double m12;
    double m21;
    double m22;
    double dx;
    double dy;
};

struct D2DMatrix3x2F
{
    float m11;
    float m12;
    float m21;
    float m22;
    float dx;
    float dy;
};

static void* FindWindowDataByHwnd(void* windowList, HWND hwnd)
{
    return windowList && hwnd && g_findWindowDataByHwnd
               ? g_findWindowDataByHwnd(windowList, hwnd)
               : nullptr;
}

static bool HasSyncedWindowData()
{
    return g_getSyncedWindowDataLong || g_getSyncedWindowDataVoid;
}

static bool GetSyncedWindowDataCompat(void* windowList, void* dwmWindow, bool synchronize,
                                      void** windowData)
{
    *windowData = nullptr;
    if (g_getSyncedWindowDataVoid)
    {
        g_getSyncedWindowDataVoid(windowList, dwmWindow, synchronize, windowData);
        return *windowData != nullptr;
    }
    return g_getSyncedWindowDataLong &&
           g_getSyncedWindowDataLong(windowList, dwmWindow, synchronize, windowData) >= 0 &&
           *windowData;
}

static bool HasMatrixTransformUpdate()
{
    return g_cMatrixTransformProxyUpdate || g_cMatrixTransformProxyUpdateFloat;
}

static long UpdateMatrixTransformProxy(void* proxy, const MilMatrix3x2D& matrix)
{
    if (g_cMatrixTransformProxyUpdate)
    {
        return g_cMatrixTransformProxyUpdate(proxy, matrix);
    }
    if (g_cMatrixTransformProxyUpdateFloat)
    {
        D2DMatrix3x2F floatMatrix = {static_cast<float>(matrix.m11),
                                     static_cast<float>(matrix.m12),
                                     static_cast<float>(matrix.m21),
                                     static_cast<float>(matrix.m22),
                                     static_cast<float>(matrix.dx),
                                     static_cast<float>(matrix.dy)};
        return g_cMatrixTransformProxyUpdateFloat(proxy, floatMatrix);
    }
    return E_NOTIMPL;
}

static void* ReadPointerMember(const void* object, size_t offset)
{
    if (!object || offset == SIZE_MAX)
    {
        return nullptr;
    }
    const BYTE* field = static_cast<const BYTE*>(object) + offset;
    return IsReadableMemory(field, sizeof(void*))
               ? *reinterpret_cast<void* const*>(field)
               : nullptr;
}

static void* GetTopLevelVisualProxy(void* topLevelWindow,
                                    const wchar_t** source = nullptr)
{
    if (source)
    {
        *source = L"None";
    }
    if (!IsDwmObjectPointerValid(topLevelWindow, g_topLevelWindowVtable))
    {
        return nullptr;
    }

    // Type 0 is the complete window, including the non-client frame. The proxy
    // member offset is decoded from the exact Canvas getter instead of hardcoded.
    if (g_topLevelWindowGetRootVisual && g_visualProxyOffset != SIZE_MAX)
    {
        constexpr int completeWindowRoot = 0;
        void* rootVisual =
            g_topLevelWindowGetRootVisual(topLevelWindow, completeWindowRoot);
        void* proxy = ReadPointerMember(rootVisual, g_visualProxyOffset);
        if (IsVisualProxyPointerValid(proxy))
        {
            if (source)
            {
                *source = L"CompleteWindowRoot";
            }
            return proxy;
        }
    }

    return nullptr;
}

static void* GetTransitionVisualProxy(void* topLevelWindow3D)
{
    if (!HasExactDwmVtableTrusted(topLevelWindow3D, g_topLevelWindow3DVtable))
    {
        return nullptr;
    }
    void* proxy = ReadPointerMember(topLevelWindow3D, g_transitionVisualProxyOffset);
    return IsVisualProxyPointerValid(proxy) ? proxy : nullptr;
}

static constexpr int MAX_ANIMATION_SLOTS = 6;
static constexpr ULONGLONG DWM_SCENE_WAKE_FRESHNESS_MS = 250;
static constexpr ULONGLONG DWM_SCENE_OWNER_STALE_MS = 1000;
static constexpr ULONGLONG DWM_SCENE_STALL_TIMEOUT_MS = 3000;
static constexpr ULONGLONG DWM_UNLOAD_CLEANUP_TIMEOUT_MS = 3000;

struct WindowAnimationSlot
{
    bool active;
    bool retiring;
    bool dragging;
    bool freeStepPending;
    bool windowStateThrob;
    bool meshWindowState;
    bool meshPointerSnapPending;
    ULONGLONG meshPrepareUntil;
    RECT meshWindowRect;
    unsigned int hookUsers;
    ULONGLONG generation;
    ULONGLONG order;
    HWND hwnd;
    WobblySettings settings;
    WobbleMesh mesh;
    void* matrixTransformProxy;
    void* boundTopLevelVisualProxy;
    void* boundTransitionVisualProxy;
    bool transformAttached;
    bool transitionTransformAttached;
    ULONGLONG transformRebindRevision;
    ULONGLONG submittedTransformRebindRevision;
    ULONGLONG meshRevision;
    ULONGLONG submittedMeshRevision;
    bool meshIdentityPending;
    bool proxyCreationPending;
    ULONGLONG nextWindowValidation;
    ULONGLONG nextVisualValidation;
    bool identityApplied;
    ULONGLONG lastMatrixErrorLog;
    ULONGLONG lastBindFailureLog;
};

thread_local bool g_insideWobblyScenePass = false;
WindowAnimationSlot g_animationSlots[MAX_ANIMATION_SLOTS] = {};
SRWLOCK g_animationSlotsLock = SRWLOCK_INIT;
CONDITION_VARIABLE g_animationSlotsCondition = CONDITION_VARIABLE_INIT;

static void ReleaseAnimationSlotPinLocked(WindowAnimationSlot& slot)
{
    if (slot.hookUsers > 0 && --slot.hookUsers == 0)
    {
        WakeAllConditionVariable(&g_animationSlotsCondition);
    }
}

static void ResetAnimationSlotLocked(WindowAnimationSlot& slot, ULONGLONG generation)
{
    slot = {};
    slot.generation = generation;
}

int g_dragAnimationSlot = -1;
ULONGLONG g_animationOrderCounter = 0;
std::atomic_bool g_unloading = false;
std::atomic_bool g_sceneWakeAwaitingNativeTimeline = false;
std::atomic<ULONGLONG> g_sceneRequestedSerial = 0;
std::atomic<ULONGLONG> g_sceneSubmittedSerial = 0;
std::atomic<ULONGLONG> g_sceneWakeReservation = 0;
std::atomic<ULONGLONG> g_lastNativeTimelineTimestamp = 0;
std::atomic<ULONGLONG> g_sceneWakeStallStartedAt = 0;
std::atomic_bool g_sceneWakeStalled = false;
std::atomic_bool g_sceneRecoveryCleanupPending = false;
std::atomic<ULONGLONG> g_scenePassCounter = 0;
std::atomic<unsigned int> g_abandonedProxyCount = 0;
std::atomic<void*> g_windowListForSceneWake = nullptr;
std::atomic_bool g_sceneOwnershipResetPending = false;
std::atomic<ULONGLONG> g_lastBindPrerequisiteLog = 0;
ULONGLONG g_lastObservedScenePassCounter = 0;
ULONGLONG g_lastSceneProgressTimestamp = 0;
HANDLE g_animationTimer = nullptr;
LARGE_INTEGER g_animationFrequency = {};
LARGE_INTEGER g_lastAnimationCounter = {};
LARGE_INTEGER g_nextAnimationCounter = {};
double g_animationTargetHz = 0.0;
bool g_animationClockArmed = false;

static bool ResolveDwmWindowObjects(void* windowData, void** topLevelWindow,
                                    void** topLevelWindow3D);
static void* FindWindowDataForTopLevelWindow3D(void* topLevelWindow3D);
static long __cdecl ForceUpdateSceneHook(void* pThis);
static long __cdecl UpdateSceneHook(void* pThis);
static void __cdecl AdvanceTimelinesHook(void* pThis, double currentTime);
static void __cdecl DesktopManagerHandleThreadMessageHook(UINT message,
                                                          UINT_PTR wParam,
                                                          INT_PTR lParam);
static long __cdecl EnsureTopLevelWindowHook(void* pThis, void* windowData);
static void __cdecl TopLevelWindowDestructorHook(void* pThis);
static void __cdecl TopLevelWindow3DDestructorHook(void* pThis);
static void ApplyAnimationSlotTransform(int slotIndex, bool identityOnly = false);
static void RestorePendingAnimationIdentities();
static void FinalizeRetiringSlots();
static void EnsurePendingMatrixTransformProxies();
static bool HasAnyAnimationSlots();
static int GetPointIndex(int x, int y);
static bool ResetMatrixTransformProxy(void* matrixTransformProxy);
static void RequestDwmScenePass();
static void MarkAnimationSlotForDwmObjectRefresh(void* windowData);
static void MarkObservedSnapTransition(HWND hwnd, bool transitionStarted);
static void HandleObservedWindowLocationChange(HWND hwnd, LONG idObject, LONG idChild);
static void ResetObservedSnapStateForInteractiveMove(HWND hwnd);
static bool PostPendingDwmSceneWake(bool forceRepost);

static void QueueMaximizedStateCheck(HWND hwnd)
{
    if (!hwnd || g_unloading.load(std::memory_order_acquire) ||
        g_realDragging.load(std::memory_order_relaxed))
    {
        return;
    }
    DWORD eventThreadId = g_eventThreadMessageTarget.load(std::memory_order_acquire);
    if (eventThreadId == 0)
    {
        return;
    }
    g_pendingMaximizedStateWindow.store(hwnd, std::memory_order_release);
    if (g_maximizedStateCheckQueued.exchange(true, std::memory_order_acq_rel))
    {
        return;
    }
    if (!PostThreadMessageW(eventThreadId, WM_WOBBLY_MAXIMIZED_CHANGE, 0, 0))
    {
        g_maximizedStateCheckQueued.store(false, std::memory_order_release);
    }
}

static constexpr LONGLONG WINDOW_STATE_EDGE_TOLERANCE = 32;

static bool GetMonitorWorkArea(const RECT& rect, RECT& workArea)
{
    if (rect.right <= rect.left || rect.bottom <= rect.top)
    {
        return false;
    }
    HMONITOR monitor = MonitorFromRect(&rect, MONITOR_DEFAULTTONEAREST);
    if (!monitor)
    {
        return false;
    }
    MONITORINFO monitorInfo = {};
    monitorInfo.cbSize = sizeof(monitorInfo);
    if (!GetMonitorInfoW(monitor, &monitorInfo))
    {
        return false;
    }
    workArea = monitorInfo.rcWork;
    return true;
}

static bool WindowStateEdgesClose(LONG first, LONG second)
{
    LONGLONG difference = static_cast<LONGLONG>(first) - second;
    return difference >= -WINDOW_STATE_EDGE_TOLERANCE &&
           difference <= WINDOW_STATE_EDGE_TOLERANCE;
}

static bool IsApproximatelyMonitorWorkArea(const RECT& rect)
{
    RECT workArea = {};
    return GetMonitorWorkArea(rect, workArea) &&
           WindowStateEdgesClose(rect.left, workArea.left) &&
           WindowStateEdgesClose(rect.top, workArea.top) &&
           WindowStateEdgesClose(rect.right, workArea.right) &&
           WindowStateEdgesClose(rect.bottom, workArea.bottom);
}

static bool IsApproximatelySnapLayoutTarget(const RECT& rect)
{
    RECT workArea = {};
    if (!GetMonitorWorkArea(rect, workArea))
    {
        return false;
    }
    // Snap zones align with at least two work-area edges.
    if (rect.left < workArea.left - WINDOW_STATE_EDGE_TOLERANCE ||
        rect.top < workArea.top - WINDOW_STATE_EDGE_TOLERANCE ||
        rect.right > workArea.right + WINDOW_STATE_EDGE_TOLERANCE ||
        rect.bottom > workArea.bottom + WINDOW_STATE_EDGE_TOLERANCE)
    {
        return false;
    }
    int alignedEdges = 0;
    alignedEdges += WindowStateEdgesClose(rect.left, workArea.left);
    alignedEdges += WindowStateEdgesClose(rect.top, workArea.top);
    alignedEdges += WindowStateEdgesClose(rect.right, workArea.right);
    alignedEdges += WindowStateEdgesClose(rect.bottom, workArea.bottom);
    // Four aligned edges are the maximized work area, not a Snap Layout zone.
    return alignedEdges >= 2 && alignedEdges < 4;
}

static bool IsEligibleWindowForStateThrob(HWND hwnd)
{
    if (!hwnd || !IsWindow(hwnd) || GetAncestor(hwnd, GA_ROOT) != hwnd)
    {
        return false;
    }
    LONG_PTR style = GetWindowLongPtrW(hwnd, GWL_STYLE);
    LONG_PTR extendedStyle = GetWindowLongPtrW(hwnd, GWL_EXSTYLE);
    // Exclude shell surfaces, notifications, menus and tool windows.
    if ((style & WS_CHILD) != 0 || (style & WS_THICKFRAME) == 0 ||
        (extendedStyle & (WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE)) != 0 ||
        GetWindow(hwnd, GW_OWNER) != nullptr)
    {
        return false;
    }
    return true;
}

static bool IsShellCloakedWindow(HWND hwnd);

static bool CanInitializeMissingWindowVisual(HWND hwnd)
{
    if (!IsWindowVisible(hwnd) || IsIconic(hwnd) ||
        !IsEligibleWindowForStateThrob(hwnd) || !g_dwmGetWindowAttribute)
    {
        return false;
    }
    constexpr DWORD dwmwaCloaked = 14;
    DWORD cloaked = 0;
    return SUCCEEDED(g_dwmGetWindowAttribute(hwnd, dwmwaCloaked, &cloaked, sizeof(cloaked))) &&
           cloaked == 0;
}

struct ExistingWindowCollection
{
    HWND windows[MAX_EXISTING_WINDOW_BACKFILL];
    unsigned int count;
};

static BOOL CALLBACK CollectExistingWindowForBackfill(HWND hwnd, LPARAM parameter)
{
    auto* collection = reinterpret_cast<ExistingWindowCollection*>(parameter);
    if (collection->count >= MAX_EXISTING_WINDOW_BACKFILL)
    {
        return FALSE;
    }
    if (CanInitializeMissingWindowVisual(hwnd))
    {
        collection->windows[collection->count++] = hwnd;
    }
    return TRUE;
}

static void QueueExistingWindowBackfill()
{
    ExistingWindowCollection collection = {};
    EnumWindows(CollectExistingWindowForBackfill,
                reinterpret_cast<LPARAM>(&collection));
    AcquireSRWLockExclusive(&g_existingWindowBackfillLock);
    ResetExistingWindowBackfill();
    std::copy_n(collection.windows, collection.count, g_existingWindowBackfill);
    g_existingWindowBackfillCount.store(collection.count, std::memory_order_release);
    ReleaseSRWLockExclusive(&g_existingWindowBackfillLock);
    if (collection.count != 0)
    {
        Wh_Log(L"DWM existing-window backfill queued: %u windows", collection.count);
        RequestDwmScenePass();
    }
}

static LPARAM EncodeWindowTransitionDirection(const RECT& sourceRect, const RECT& targetRect)
{
    if (sourceRect.right <= sourceRect.left || sourceRect.bottom <= sourceRect.top ||
        targetRect.right <= targetRect.left || targetRect.bottom <= targetRect.top)
    {
        return 0;
    }
    double sourceCentreX =
        (static_cast<double>(sourceRect.left) + static_cast<double>(sourceRect.right)) * 0.5;
    double sourceCentreY =
        (static_cast<double>(sourceRect.top) + static_cast<double>(sourceRect.bottom)) * 0.5;
    double targetCentreX =
        (static_cast<double>(targetRect.left) + static_cast<double>(targetRect.right)) * 0.5;
    double targetCentreY =
        (static_cast<double>(targetRect.top) + static_cast<double>(targetRect.bottom)) * 0.5;
    double deltaX = targetCentreX - sourceCentreX;
    double deltaY = targetCentreY - sourceCentreY;
    // Ignore resize-border and mixed-DPI rounding noise.
    constexpr double directionThreshold = 8.0;
    LPARAM directionFlags = 0;
    if (deltaX < -directionThreshold)
    {
        directionFlags |= NATIVE_TRANSITION_DIRECTION_LEFT;
    }
    else if (deltaX > directionThreshold)
    {
        directionFlags |= NATIVE_TRANSITION_DIRECTION_RIGHT;
    }
    if (deltaY < -directionThreshold)
    {
        directionFlags |= NATIVE_TRANSITION_DIRECTION_UP;
    }
    else if (deltaY > directionThreshold)
    {
        directionFlags |= NATIVE_TRANSITION_DIRECTION_DOWN;
    }
    return directionFlags;
}

static LPARAM EncodeWindowTransitionDirection(const Vec2& direction)
{
    LPARAM flags = direction.x < 0.0   ? NATIVE_TRANSITION_DIRECTION_LEFT
                   : direction.x > 0.0 ? NATIVE_TRANSITION_DIRECTION_RIGHT
                                       : 0;
    flags |= direction.y < 0.0   ? NATIVE_TRANSITION_DIRECTION_UP
             : direction.y > 0.0 ? NATIVE_TRANSITION_DIRECTION_DOWN
                                 : 0;
    return flags;
}

static LPARAM BuildWindowTransitionFlags(HWND hwnd, const RECT& targetRect)
{
    if (!hwnd)
    {
        return 0;
    }
    RECT sourceRect = {};
    bool hasSourceRect = ReadWindowRectForRenderer(hwnd, &sourceRect) != FALSE;
    LPARAM flags = 0;
    if (IsApproximatelyMonitorWorkArea(targetRect))
    {
        flags |= NATIVE_TRANSITION_TARGET_IS_WORK_AREA;
    }
    else if (IsApproximatelySnapLayoutTarget(targetRect))
    {
        flags |= NATIVE_TRANSITION_TARGET_IS_SNAP_LAYOUT;
    }
    if (hasSourceRect)
    {
        flags |= EncodeWindowTransitionDirection(sourceRect, targetRect);
        if (IsApproximatelyMonitorWorkArea(sourceRect))
        {
            flags |= NATIVE_TRANSITION_SOURCE_IS_WORK_AREA;
        }
    }
    if (IsZoomed(hwnd))
    {
        flags |= NATIVE_TRANSITION_WINDOW_IS_ZOOMED;
    }
    return flags;
}

static Vec2 DecodeWindowTransitionDirection(LPARAM transitionFlags)
{
    Vec2 direction = {};
    if ((transitionFlags & NATIVE_TRANSITION_DIRECTION_LEFT) != 0)
    {
        direction.x -= 1.0;
    }
    if ((transitionFlags & NATIVE_TRANSITION_DIRECTION_RIGHT) != 0)
    {
        direction.x += 1.0;
    }
    if ((transitionFlags & NATIVE_TRANSITION_DIRECTION_UP) != 0)
    {
        direction.y -= 1.0;
    }
    if ((transitionFlags & NATIVE_TRANSITION_DIRECTION_DOWN) != 0)
    {
        direction.y += 1.0;
    }
    return direction;
}

static bool ValidMeshWindowRect(const RECT& rect)
{
    const double width = static_cast<double>(rect.right) - rect.left, height = static_cast<double>(rect.bottom) - rect.top;
    return width >= 1 && height >= 1 && width <= 8192 && height <= 8192 &&
        std::abs(static_cast<double>(rect.left)) <= 1048576 && std::abs(static_cast<double>(rect.top)) <= 1048576 &&
        std::abs(static_cast<double>(rect.right)) <= 1048576 && std::abs(static_cast<double>(rect.bottom)) <= 1048576;
}

static bool NativeMeshGeometryOffset(const RECT& current, const RECT& physicsRect, int width, int height,
                                         Vec2& offset)
{
    if (!ValidMeshWindowRect(physicsRect) ||
        !ValidMeshWindowRect(current) || current.right - current.left != width ||
        current.bottom - current.top != height) return false;
    offset = {static_cast<double>(physicsRect.left) - current.left,
               static_cast<double>(physicsRect.top) - current.top};
    return true;
}

static bool WindowExtentChanged(const RECT& source, const RECT& target)
{
    return std::abs((target.right - target.left) - (source.right - source.left)) > 2 ||
           std::abs((target.bottom - target.top) - (source.bottom - source.top)) > 2;
}

static bool IsCommittedMeshSnap(const RECT& source, const RECT& target, bool zoomed)
{
    return ValidMeshWindowRect(source) && ValidMeshWindowRect(target) &&
           !EqualRect(&source, &target) &&
           (zoomed || (WindowExtentChanged(source, target) &&
                       (IsApproximatelyMonitorWorkArea(target) || IsApproximatelySnapLayoutTarget(target))));
}

static InteractiveStateThrobKind GetInteractiveWindowStateChange(
    const RECT& source, const RECT& current, bool wasZoomed, bool zoomed,
    bool pointerHeld, bool monitorChanged, bool nativeHint)
{
    if (!ValidMeshWindowRect(source) || !ValidMeshWindowRect(current) || EqualRect(&source, &current))
        return InteractiveStateThrobKind::None;
    if (wasZoomed && !zoomed)
        return InteractiveStateThrobKind::Restore;
    // Shell previews may publish target hints during the active mouse grab.
    if (pointerHeld || (monitorChanged && !nativeHint))
        return InteractiveStateThrobKind::None;
    if (zoomed && !wasZoomed)
        return InteractiveStateThrobKind::Maximize;
    if (zoomed || !IsCommittedMeshSnap(source, current, false))
        return InteractiveStateThrobKind::None;
    return IsApproximatelyMonitorWorkArea(current) ? InteractiveStateThrobKind::Maximize
                                                   : InteractiveStateThrobKind::Snap;
}

static void QueueNativeWindowTransition(HWND hwnd, LPARAM transitionFlags)
{
    if (!hwnd || g_unloading.load(std::memory_order_acquire))
    {
        return;
    }
    DWORD eventThreadId = g_eventThreadMessageTarget.load(std::memory_order_acquire);
    if (g_realDragging.load(std::memory_order_relaxed))
    {
        if (g_realDraggedWindow.load(std::memory_order_relaxed) != hwnd)
        {
            return;
        }
        constexpr LPARAM interactiveTargetFlags =
            NATIVE_TRANSITION_TARGET_IS_WORK_AREA |
            NATIVE_TRANSITION_TARGET_IS_SNAP_LAYOUT;
        if ((transitionFlags & interactiveTargetFlags) != 0)
        {
            // Publish direction before the release-store of its HWND.
            g_pendingInteractiveTransitionFlags.store(transitionFlags,
                                                       std::memory_order_relaxed);
            g_pendingInteractiveTransitionWindow.store(hwnd, std::memory_order_release);
        }
        else
        {
            HWND expectedWindow = hwnd;
            g_pendingInteractiveTransitionWindow.compare_exchange_strong(
                expectedWindow, nullptr, std::memory_order_acq_rel,
                std::memory_order_acquire);
        }
        if (eventThreadId != 0)
        {
            PostThreadMessageW(eventThreadId, WM_WOBBLY_NATIVE_WINDOW_TRANSITION,
                               reinterpret_cast<WPARAM>(hwnd), transitionFlags);
        }
        return;
    }
    if (transitionFlags != 0 && eventThreadId != 0)
    {
        PostThreadMessageW(eventThreadId, WM_WOBBLY_NATIVE_WINDOW_TRANSITION,
                           reinterpret_cast<WPARAM>(hwnd), transitionFlags);
    }
}

static bool QueueMesh25TransitionBounds(HWND hwnd, const RECT& start, bool shellConfirmed)
{
    if (!g_mesh25TransitionBoundsReady || !hwnd || !ValidMeshWindowRect(start) ||
        g_unloading.load(std::memory_order_acquire)) return false;
    const bool dragging = g_realDragging.load(std::memory_order_relaxed);
    if (dragging && (!shellConfirmed ||
        g_realDraggedWindow.load(std::memory_order_relaxed) != hwnd)) return false;
    const DWORD thread = g_eventThreadMessageTarget.load(std::memory_order_acquire);
    if (!thread) return false;
    const auto settings = GetSettingsSnapshot();
    if (settings.rendererMode != RendererMode::Mesh || !settings.windowStateWobbleEnabled)
        return false;

    const auto now = GetTickCount64();
    AcquireSRWLockExclusive(&g_mesh25TransitionLock);
    auto* oldest = &g_mesh25TransitionStarts[0];
    for (auto& entry : g_mesh25TransitionStarts)
    {
        if (entry.hwnd == hwnd) { oldest = &entry; break; }
        if (entry.expires < oldest->expires) oldest = &entry;
    }
    const bool fresh = oldest->hwnd != hwnd || oldest->expires <= now ||
                       !EqualRect(&oldest->bounds, &start);
    const auto previous = *oldest;
    if (fresh) *oldest = {hwnd, start, now + 350, true};
    if (shellConfirmed) oldest->pending = true;
    const LPARAM flags = NATIVE_TRANSITION_CAPTURED_BOUNDS |
        (shellConfirmed ? NATIVE_TRANSITION_SHELL_CONFIRMED : 0);
    const bool queued = (fresh || shellConfirmed) &&
        PostThreadMessageW(thread, WM_WOBBLY_NATIVE_WINDOW_TRANSITION,
                           reinterpret_cast<WPARAM>(hwnd), flags);
    if ((fresh || shellConfirmed) && !queued) *oldest = previous;
    ReleaseSRWLockExclusive(&g_mesh25TransitionLock);
    return queued;
}

static void QueueMesh25TransitionStart(HWND hwnd, const void* windowData)
{
    if (!g_mesh25TransitionBoundsReady || !hwnd || !windowData ||
        g_realDragging.load(std::memory_order_relaxed)) return;
    const auto* bytes = static_cast<const BYTE*>(windowData);
    if (!IsReadableMemory(bytes + 0x2E6, 1) || (bytes[0x2E6] & 0x20) == 0 ||
        !IsReadableMemory(bytes + 0x33C, sizeof(RECT))) return;
    RECT start = {};
    std::memcpy(&start, bytes + 0x33C, sizeof(start));
    QueueMesh25TransitionBounds(hwnd, start, false);
}

static long __cdecl WindowTransitionChangeHook(void* pThis, void* dwmWindow, int transitionTarget,
                                               const RECT& targetRect, const RECT& rect2,
                                               const RECT& rect3, const RECT& rect4,
                                               const RECT& rect5)
{
    if (HasExactDwmVtableTrusted(pThis, g_windowListVtable))
    {
        g_windowListForSceneWake.store(pThis, std::memory_order_release);
    }
    HWND hwnd = nullptr;
    if (pThis && dwmWindow && HasSyncedWindowData())
    {
        void* windowData = nullptr;
        if (GetSyncedWindowDataCompat(pThis, dwmWindow, true, &windowData) &&
            g_windowDataHwndOffset != SIZE_MAX)
        {
            hwnd = GetHwndFromWindowData(windowData);
            QueueMesh25TransitionStart(hwnd, windowData);
        }
    }
    // Queue before the native transition timeline starts.
    QueueNativeWindowTransition(hwnd, BuildWindowTransitionFlags(hwnd, targetRect));
    return g_windowTransitionChangeOriginal(pThis, dwmWindow, transitionTarget, targetRect, rect2,
                                            rect3, rect4, rect5);
}

static void* RegisterAnimationTopLevelWindow3D(void* topLevelWindow3D, HWND* hwnd)
{
    *hwnd = nullptr;
    if (!HasExactDwmVtableTrusted(topLevelWindow3D, g_topLevelWindow3DVtable))
    {
        return nullptr;
    }
    void* windowData = FindWindowDataForTopLevelWindow3D(topLevelWindow3D);
    if (!windowData && g_topLevelWindow3DWindowDataOffset != SIZE_MAX)
    {
        BYTE* field = static_cast<BYTE*>(topLevelWindow3D) +
                      g_topLevelWindow3DWindowDataOffset;
        if (IsReadableMemory(field, sizeof(void*)))
        {
            windowData = *reinterpret_cast<void**>(field);
        }
    }
    if (windowData)
    {
        *hwnd = GetHwndFromWindowData(windowData);
        if (*hwnd)
        {
            RegisterDwmWindowMapping(windowData, nullptr, topLevelWindow3D);
        }
    }
    return windowData;
}

static long __cdecl StartAnimationForMaximizeSnapTransitionHook(void* pThis, int animationType,
                                                                 const RECT& targetRect)
{
    HWND hwnd = nullptr;
    RegisterAnimationTopLevelWindow3D(pThis, &hwnd);
    // Seed the wobble before uDWM starts its own maximize/restore timeline.
    QueueNativeWindowTransition(hwnd, BuildWindowTransitionFlags(hwnd, targetRect));
    return g_startAnimationForMaximizeSnapTransitionOriginal(pThis, animationType, targetRect);
}

static long __cdecl TopLevelWindow3DStartAnimationHook(void* pThis, int animationType)
{
    HWND hwnd = nullptr;
    void* windowData = RegisterAnimationTopLevelWindow3D(pThis, &hwnd);
    QueueMesh25TransitionStart(hwnd, windowData);
    long result = g_topLevelWindow3DStartAnimationOriginal(pThis, animationType);
    if (!g_startAnimationForMaximizeSnapTransitionOriginal && result >= 0 && hwnd)
    {
        // 25H2 replaced the specific entry point with this generic one. Don't
        // infer animation types here; only expose the newly created transition
        // visual to an already active wobble.
        MarkAnimationSlotForDwmObjectRefresh(windowData);
        RequestDwmScenePass();
    }
    return result;
}

static void __cdecl OnPositionChangeHook(void* pThis, void* pWindowData, bool unknown)
{
    if (HasExactDwmVtableTrusted(pThis, g_windowListVtable))
    {
        g_windowListForSceneWake.store(pThis, std::memory_order_release);
    }
    g_onPositionChangeOriginal(pThis, pWindowData, unknown);
    if (!pWindowData || g_unloading.load(std::memory_order_acquire))
    {
        return;
    }
    HWND hwnd = GetHwndFromTrustedWindowData(pWindowData);
    if (!hwnd)
    {
        return;
    }
    QueueMesh25TransitionStart(hwnd, pWindowData);
    QueueMaximizedStateCheck(hwnd);
}

static void __cdecl CheckForMaximizedChangeHook(void* pThis, void* pWindowData)
{
    if (HasExactDwmVtableTrusted(pThis, g_windowListVtable))
    {
        g_windowListForSceneWake.store(pThis, std::memory_order_release);
    }
    g_checkForMaximizedChangeOriginal(pThis, pWindowData);
    if (!pWindowData)
    {
        return;
    }
    HWND hwnd = GetHwndFromTrustedWindowData(pWindowData);
    QueueMesh25TransitionStart(hwnd, pWindowData);
    QueueMaximizedStateCheck(hwnd);
}

static bool IsAddressRangeWithin(const void* address, size_t size, const BYTE* begin,
                                 const BYTE* end)
{
    if (!address || size == 0 || !begin || !end || begin >= end)
    {
        return false;
    }
    uintptr_t start = reinterpret_cast<uintptr_t>(address);
    if (start > UINTPTR_MAX - size)
    {
        return false;
    }
    uintptr_t finish = start + size;
    return start >= reinterpret_cast<uintptr_t>(begin) &&
           finish <= reinterpret_cast<uintptr_t>(end);
}

static bool IsReadableMemory(const void* address, size_t size)
{
    // Page accessibility only, not object lifetime; destructor hooks invalidate caches.
    if (!address || size == 0)
    {
        return false;
    }
    uintptr_t current = reinterpret_cast<uintptr_t>(address);
    if (current > UINTPTR_MAX - size)
    {
        return false;
    }
    uintptr_t finish = current + size;
    while (current < finish)
    {
        MEMORY_BASIC_INFORMATION mbi = {};
        if (!VirtualQuery(reinterpret_cast<const void*>(current), &mbi, sizeof(mbi)) ||
            mbi.State != MEM_COMMIT || (mbi.Protect & (PAGE_GUARD | PAGE_NOACCESS)) != 0)
        {
            return false;
        }
        DWORD readableProtection = mbi.Protect & 0xFF;
        if (readableProtection != PAGE_READONLY && readableProtection != PAGE_READWRITE &&
            readableProtection != PAGE_WRITECOPY && readableProtection != PAGE_EXECUTE_READ &&
            readableProtection != PAGE_EXECUTE_READWRITE &&
            readableProtection != PAGE_EXECUTE_WRITECOPY)
        {
            return false;
        }
        uintptr_t regionEnd = reinterpret_cast<uintptr_t>(mbi.BaseAddress) + mbi.RegionSize;
        if (regionEnd <= current)
        {
            return false;
        }
        current = std::min(regionEnd, finish);
    }
    return true;
}

static bool IsWritableMemory(const void* address, size_t size)
{
    if (!address || size == 0)
    {
        return false;
    }
    uintptr_t current = reinterpret_cast<uintptr_t>(address);
    if (current > UINTPTR_MAX - size)
    {
        return false;
    }
    uintptr_t finish = current + size;
    while (current < finish)
    {
        MEMORY_BASIC_INFORMATION mbi = {};
        if (!VirtualQuery(reinterpret_cast<const void*>(current), &mbi,
                          sizeof(mbi)) ||
            mbi.State != MEM_COMMIT ||
            (mbi.Protect & (PAGE_GUARD | PAGE_NOACCESS)) != 0)
        {
            return false;
        }
        DWORD protection = mbi.Protect & 0xFF;
        if (protection != PAGE_READWRITE && protection != PAGE_WRITECOPY &&
            protection != PAGE_EXECUTE_READWRITE &&
            protection != PAGE_EXECUTE_WRITECOPY)
        {
            return false;
        }
        uintptr_t regionEnd =
            reinterpret_cast<uintptr_t>(mbi.BaseAddress) + mbi.RegionSize;
        if (regionEnd <= current)
        {
            return false;
        }
        current = std::min(regionEnd, finish);
    }
    return true;
}


static const IMAGE_NT_HEADERS64* ReadDwmImageHeaders(HMODULE module)
{
    if (!module || !IsReadableMemory(module, sizeof(IMAGE_DOS_HEADER)))
        return nullptr;

    const auto* image = reinterpret_cast<const BYTE*>(module);
    const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(image);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE || dos->e_lfanew <= 0 || dos->e_lfanew > 0x100000)
        return nullptr;

    const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(image + dos->e_lfanew);
    if (!IsReadableMemory(nt, sizeof(*nt)) || nt->Signature != IMAGE_NT_SIGNATURE ||
        nt->FileHeader.Machine != IMAGE_FILE_MACHINE_AMD64 ||
        nt->FileHeader.SizeOfOptionalHeader < sizeof(IMAGE_OPTIONAL_HEADER64) ||
        nt->OptionalHeader.Magic != IMAGE_NT_OPTIONAL_HDR64_MAGIC ||
        nt->OptionalHeader.SizeOfImage < 0x10000)
        return nullptr;
    return nt;
}

static bool InitializeDwmModuleLayout(HMODULE module)
{
    g_dwmModuleLayout = {};
    const auto* ntHeaders = ReadDwmImageHeaders(module);
    if (!ntHeaders) return false;
    const auto* imageBase = reinterpret_cast<const BYTE*>(module);
    const BYTE* imageEnd = imageBase + ntHeaders->OptionalHeader.SizeOfImage;
    g_dwmModuleLayout.module = module;
    g_dwmModuleLayout.imageBegin = imageBase;
    g_dwmModuleLayout.imageEnd = imageEnd;
    g_dwmModuleLayout.timeDateStamp = ntHeaders->FileHeader.TimeDateStamp;
    g_dwmModuleLayout.sizeOfImage = ntHeaders->OptionalHeader.SizeOfImage;
    const IMAGE_SECTION_HEADER* sections =
        IMAGE_FIRST_SECTION(const_cast<IMAGE_NT_HEADERS64*>(ntHeaders));
    if (!IsReadableMemory(sections, static_cast<size_t>(ntHeaders->FileHeader.NumberOfSections) *
                                        sizeof(*sections)))
    {
        g_dwmModuleLayout = {};
        return false;
    }
    for (unsigned int i = 0;
         i < ntHeaders->FileHeader.NumberOfSections &&
         g_dwmModuleLayout.executableRangeCount < ARRAYSIZE(g_dwmModuleLayout.executableRanges);
         i++)
    {
        if ((sections[i].Characteristics & IMAGE_SCN_MEM_EXECUTE) == 0)
        {
            continue;
        }
        size_t sectionSize =
            std::max<size_t>(sections[i].Misc.VirtualSize, sections[i].SizeOfRawData);
        if (sectionSize == 0 || sections[i].VirtualAddress > g_dwmModuleLayout.sizeOfImage ||
            sectionSize > g_dwmModuleLayout.sizeOfImage - sections[i].VirtualAddress)
        {
            g_dwmModuleLayout = {};
            return false;
        }
        DwmAddressRange& range =
            g_dwmModuleLayout.executableRanges[g_dwmModuleLayout.executableRangeCount++];
        range.begin = imageBase + sections[i].VirtualAddress;
        range.end = range.begin + sectionSize;
    }
    return g_dwmModuleLayout.executableRangeCount != 0;
}

static bool IsDwmImageAddress(const void* address, size_t size)
{
    return IsAddressRangeWithin(address, size, g_dwmModuleLayout.imageBegin,
                                g_dwmModuleLayout.imageEnd);
}

static bool IsDwmExecutableAddress(const void* address)
{
    for (unsigned int i = 0; i < g_dwmModuleLayout.executableRangeCount; i++)
    {
        if (IsAddressRangeWithin(address, 1, g_dwmModuleLayout.executableRanges[i].begin,
                                 g_dwmModuleLayout.executableRanges[i].end))
        {
            return true;
        }
    }
    return false;
}

static bool IsDwmFunctionPointerValid(const void* function)
{
    return function && IsDwmExecutableAddress(function);
}

static bool HasExactDwmVtableTrusted(void* object, std::atomic<void*>& expectedVtable)
{
    void* expected = expectedVtable.load(std::memory_order_acquire);
    return object && expected && *reinterpret_cast<void**>(object) == expected;
}

static bool IsDwmObjectPointerValid(void* object, std::atomic<void*>& expectedVtable)
{
    void* knownVtable = expectedVtable.load(std::memory_order_acquire);
    if (!knownVtable || !object || !IsReadableMemory(object, sizeof(void*)))
    {
        return false;
    }
    void* actualVtable = *reinterpret_cast<void**>(object);
    return actualVtable == knownVtable;
}

static bool IsVisualProxyPointerValid(void* proxy)
{
    if (!proxy || !IsReadableMemory(proxy, sizeof(void*)))
    {
        return false;
    }
    void* vtable = *reinterpret_cast<void**>(proxy);
    return vtable && (vtable == g_visualProxyVtable.load(std::memory_order_acquire) ||
                      vtable == g_redirectVisualProxyVtable.load(std::memory_order_acquire) ||
                      vtable == g_containerVisualProxyVtable.load(std::memory_order_acquire));
}

static size_t FindOffsetFromFunction(void* function, size_t defaultValue)
{
    if (!IsDwmFunctionPointerValid(function))
    {
        return defaultValue;
    }
    BYTE* instruction = static_cast<BYTE*>(function);
    const std::regex pattern(
        R"(mov \w+, (?:qword ptr )?\[rcx\s*\+\s*0x([0-9a-f]{1,8})\])",
        std::regex_constants::icase);
    size_t bytesRead = 0;
    for (int i = 0; i < 32 && bytesRead < 256; i++)
    {
        WH_DISASM_RESULT result = {};
        if (!IsDwmExecutableAddress(instruction) || !Wh_Disasm(instruction, &result) ||
            result.length == 0)
        {
            break;
        }
        std::string_view text = result.text;
        std::match_results<std::string_view::const_iterator> match;
        if (std::regex_match(text.begin(), text.end(), match, pattern))
        {
            size_t offset = std::stoull(match[1].str(), nullptr, 16);
            if (offset <= 0x1000)
            {
                return offset;
            }
        }
        if (text == "ret")
        {
            break;
        }
        instruction += result.length;
        bytesRead += result.length;
    }
    return defaultValue;
}

static size_t FindDesktopManagerThreadIdOffset(void* function)
{
    if (!IsDwmFunctionPointerValid(function))
    {
        return SIZE_MAX;
    }
    std::string thisAliases[8] = {"rcx"};
    unsigned int aliasCount = 1;
    auto isThisAlias = [&](const std::string& name)
    {
        for (unsigned int i = 0; i < aliasCount; i++)
        {
            if (thisAliases[i] == name)
            {
                return true;
            }
        }
        return false;
    };
    auto addThisAlias = [&](const std::string& name)
    {
        if (!isThisAlias(name) && aliasCount < ARRAYSIZE(thisAliases))
        {
            thisAliases[aliasCount++] = name;
        }
    };
    const std::regex movePattern(R"(^mov (r[a-z0-9]+), (r[a-z0-9]+)$)",
                                        std::regex_constants::icase);
    const std::regex loadPattern(
        R"(^mov (?:e[a-z0-9]+|r[0-9]+d), (?:dword ptr )?\[(r[a-z0-9]+)\s*\+\s*0x([0-9a-f]{1,8})\]$)",
        std::regex_constants::icase);
    const std::regex wakeMessagePattern(R"(^mov edx, 0x0*400$)",
                                               std::regex_constants::icase);
    BYTE* instruction = static_cast<BYTE*>(function);
    size_t candidate = SIZE_MAX;
    size_t bytesRead = 0;
    for (int i = 0; i < 64 && bytesRead < 512; i++)
    {
        WH_DISASM_RESULT result = {};
        if (!IsDwmExecutableAddress(instruction) || !Wh_Disasm(instruction, &result) ||
            result.length == 0)
        {
            break;
        }
        std::string text = result.text;
        std::smatch match;
        if (std::regex_match(text, match, movePattern) && isThisAlias(match[2].str()))
        {
            addThisAlias(match[1].str());
        }
        else if (std::regex_match(text, match, loadPattern) &&
                 isThisAlias(match[1].str()))
        {
            size_t offset = std::stoull(match[2].str(), nullptr, 16);
            if (offset >= sizeof(void*) && offset <= 0x1000 && offset % sizeof(DWORD) == 0)
            {
                candidate = offset;
            }
        }
        else if (std::regex_match(text, wakeMessagePattern))
        {
            return candidate;
        }
        if (text == "ret")
        {
            break;
        }
        instruction += result.length;
        bytesRead += result.length;
    }
    return SIZE_MAX;
}

static size_t FindStoredWindowDataOffset(void* function)
{
    if (!IsDwmFunctionPointerValid(function))
    {
        return SIZE_MAX;
    }
    std::string thisAliases[8] = {"rcx"};
    std::string dataAliases[8] = {"rdx"};
    unsigned int thisAliasCount = 1;
    unsigned int dataAliasCount = 1;
    auto contains = [](const std::string* aliases, unsigned int count,
                       const std::string& name)
    {
        for (unsigned int i = 0; i < count; i++)
        {
            if (aliases[i] == name)
            {
                return true;
            }
        }
        return false;
    };
    auto addAlias = [&](std::string* aliases, unsigned int& count,
                        const std::string& name)
    {
        if (!contains(aliases, count, name) && count < 8)
        {
            aliases[count++] = name;
        }
    };
    const std::regex movePattern(R"(^mov (r[a-z0-9]+), (r[a-z0-9]+)$)",
                                        std::regex_constants::icase);
    const std::regex storePattern(
        R"(^mov (?:qword ptr )?\[(r[a-z0-9]+)\s*\+\s*0x([0-9a-f]{1,8})\], (r[a-z0-9]+)$)",
        std::regex_constants::icase);
    BYTE* instruction = static_cast<BYTE*>(function);
    size_t bytesRead = 0;
    for (int i = 0; i < 64 && bytesRead < 512; i++)
    {
        WH_DISASM_RESULT result = {};
        if (!IsDwmExecutableAddress(instruction) || !Wh_Disasm(instruction, &result) ||
            result.length == 0)
        {
            break;
        }
        std::string text = result.text;
        std::smatch match;
        if (std::regex_match(text, match, movePattern))
        {
            const std::string destination = match[1].str();
            const std::string source = match[2].str();
            if (contains(thisAliases, thisAliasCount, source))
            {
                addAlias(thisAliases, thisAliasCount, destination);
            }
            if (contains(dataAliases, dataAliasCount, source))
            {
                addAlias(dataAliases, dataAliasCount, destination);
            }
        }
        else if (std::regex_match(text, match, storePattern) &&
                 contains(thisAliases, thisAliasCount, match[1].str()) &&
                 contains(dataAliases, dataAliasCount, match[3].str()))
        {
            size_t offset = std::stoull(match[2].str(), nullptr, 16);
            if (offset >= sizeof(void*) && offset <= 0x1000 && offset % sizeof(void*) == 0)
            {
                return offset;
            }
        }
        if (text == "ret")
        {
            break;
        }
        instruction += result.length;
        bytesRead += result.length;
    }
    return SIZE_MAX;
}

static bool FindVisualProxyAccessPath(void* function, size_t* ownerOffset,
                                      size_t* proxyOffset)
{
    *ownerOffset = SIZE_MAX;
    *proxyOffset = SIZE_MAX;
    if (!IsDwmFunctionPointerValid(function))
    {
        return false;
    }
    // Newer getters return early for null, with the live load after that return.
    // Match the entire tiny control-flow shape, including its jump destination.
    const auto* code = static_cast<const BYTE*>(function);
    constexpr BYTE head[] = {0x48,0x8B,0x81};
    constexpr BYTE nullPath[] = {0x48,0x85,0xC0,0x75,0x02,0xC3,0xCC,0x48,0x8B,0x40};
    if (IsReadableMemory(code, 19) && IsDwmExecutableAddress(code + 18) &&
        !std::memcmp(code, head, sizeof(head)) &&
        !std::memcmp(code + 7, nullPath, sizeof(nullPath)) && code[18] == 0xC3)
    {
        unsigned owner = 0;
        std::memcpy(&owner, code + 3, sizeof(owner));
        const unsigned member = code[17];
        if (owner < 0x80 || owner > 0x400 || owner % sizeof(void*) ||
            member > 0x80 || member % sizeof(void*)) return false;
        *ownerOffset = owner;
        *proxyOffset = member;
        return true;
    }
    const std::regex loadPattern(
        R"(^mov (r[a-z0-9]+), (?:qword ptr )?\[(r[a-z0-9]+)\s*\+\s*0x([0-9a-f]{1,8})\]$)",
        std::regex_constants::icase);
    BYTE* instruction = static_cast<BYTE*>(function);
    std::string visualRegister;
    size_t visualOffset = SIZE_MAX;
    size_t bytesRead = 0;
    for (int i = 0; i < 32 && bytesRead < 256; i++)
    {
        WH_DISASM_RESULT result = {};
        if (!IsDwmExecutableAddress(instruction) || !Wh_Disasm(instruction, &result) ||
            result.length == 0)
        {
            break;
        }
        std::string text = result.text;
        std::smatch match;
        if (std::regex_match(text, match, loadPattern))
        {
            const std::string destination = match[1].str();
            const std::string base = match[2].str();
            size_t offset = std::stoull(match[3].str(), nullptr, 16);
            if (base == "rcx" && offset >= 0x80 && offset <= 0x400 &&
                offset % sizeof(void*) == 0)
            {
                visualRegister = destination;
                visualOffset = offset;
            }
            else if (!visualRegister.empty() && destination == "rax" &&
                     base == visualRegister && offset <= 0x80 &&
                     offset % sizeof(void*) == 0)
            {
                if (*ownerOffset != SIZE_MAX &&
                    (*ownerOffset != visualOffset || *proxyOffset != offset))
                {
                    return false;
                }
                *ownerOffset = visualOffset;
                *proxyOffset = offset;
            }
        }
        if (text == "ret")
        {
            break;
        }
        instruction += result.length;
        bytesRead += result.length;
    }
    return *ownerOffset != SIZE_MAX && *proxyOffset != SIZE_MAX;
}

// Follow only the exact native function's reachable local branches. Accept the
// sprite member only when every reachable AttachBrush call has proven arguments.
static bool DecodePointerGetter(void* function, size_t* objectOffset,
                                size_t* memberOffset = nullptr)
{
    *objectOffset = SIZE_MAX;
    if (memberOffset) *memberOffset = SIZE_MAX;
    const std::regex loadPattern(
        R"(^mov rax, (?:qword ptr )?\[(rcx|rax)\s*\+\s*0x([0-9a-f]{1,8})\]$)");
    BYTE* instruction = static_cast<BYTE*>(function);
    unsigned int loads = memberOffset ? 2U : 1U;
    for (unsigned int i = 0; i < loads; i++)
    {
        WH_DISASM_RESULT result = {};
        std::cmatch match;
        if (!IsDwmExecutableAddress(instruction) || !Wh_Disasm(instruction, &result) ||
            result.length == 0 || result.length > 15 ||
            !IsDwmExecutableAddress(instruction + result.length - 1) ||
            !std::regex_match(result.text, match, loadPattern) ||
            match[1] != (i == 0 ? "rcx" : "rax"))
        {
            return false;
        }
        size_t offset = std::stoull(match[2].str(), nullptr, 16);
        if (offset > 0x400 || offset % sizeof(void*) != 0) return false;
        if (i == 0) *objectOffset = offset;
        else *memberOffset = offset;
        instruction += result.length;
    }
    WH_DISASM_RESULT result = {};
    return IsDwmExecutableAddress(instruction) && Wh_Disasm(instruction, &result) &&
           result.length == 1 && std::string_view(result.text) == "ret";
}

static size_t FindTransitionVisualProxyOffset(void* visualGetter, void* proxyGetter)
{
    // Both exact wrapper getters must use the same CTopLevelWindow3D* member.
    size_t visualOffset, proxyVisualOffset, proxyOffset;
    return DecodePointerGetter(visualGetter, &visualOffset) &&
                   DecodePointerGetter(proxyGetter, &proxyVisualOffset, &proxyOffset) &&
                   visualOffset == proxyVisualOffset
               ? proxyOffset
               : SIZE_MAX;
}

static size_t FindDesktopManagerCompositorOffset(void* initializeFunction,
                                                 void* compositorCreateFunction)
{
    if (!IsDwmFunctionPointerValid(initializeFunction) ||
        !IsDwmFunctionPointerValid(compositorCreateFunction))
    {
        return SIZE_MAX;
    }
    enum class RegisterKind
    {
        Unknown,
        This,
        MemberAddress
    };
    struct RegisterState
    {
        std::string name;
        RegisterKind kind;
        size_t offset;
    };
    RegisterState registers[16] = {{"rcx", RegisterKind::This, 0}};
    unsigned int registerCount = 1;
    auto findRegister = [&](const std::string& name) -> RegisterState*
    {
        for (unsigned int i = 0; i < registerCount; i++)
        {
            if (registers[i].name == name)
            {
                return &registers[i];
            }
        }
        if (registerCount >= ARRAYSIZE(registers))
        {
            return nullptr;
        }
        registers[registerCount] = {name, RegisterKind::Unknown, 0};
        return &registers[registerCount++];
    };
    auto clearVolatileRegisters = [&]
    {
        for (const char* name : {"rcx", "rdx", "r8", "r9", "r10", "r11"})
        {
            if (RegisterState* state = findRegister(name))
            {
                state->kind = RegisterKind::Unknown;
                state->offset = 0;
            }
        }
    };
    const std::regex movePattern(R"(^mov (r[a-z0-9]+), (r[a-z0-9]+)$)",
                                        std::regex_constants::icase);
    const std::regex leaPattern(
        R"(^lea (r[a-z0-9]+), \[(r[a-z0-9]+)\+0x([0-9a-f]{1,8})\]$)",
        std::regex_constants::icase);
    const std::regex callPattern(R"(^call 0x([0-9a-f]{1,16})$)",
                                        std::regex_constants::icase);
    BYTE* instruction = static_cast<BYTE*>(initializeFunction);
    size_t bytesRead = 0;
    for (int i = 0; i < 1024 && bytesRead < 4096; i++)
    {
        WH_DISASM_RESULT result = {};
        if (!IsDwmExecutableAddress(instruction) || !Wh_Disasm(instruction, &result) ||
            result.length == 0)
        {
            break;
        }
        std::string text = result.text;
        std::smatch match;
        if (std::regex_match(text, match, movePattern))
        {
            RegisterState* destination = findRegister(match[1].str());
            RegisterState* source = findRegister(match[2].str());
            if (destination && source)
            {
                destination->kind = source->kind;
                destination->offset = source->offset;
            }
        }
        else if (std::regex_match(text, match, leaPattern))
        {
            RegisterState* destination = findRegister(match[1].str());
            RegisterState* base = findRegister(match[2].str());
            size_t offset = std::stoull(match[3].str(), nullptr, 16);
            if (destination)
            {
                destination->kind = base && base->kind == RegisterKind::This
                                        ? RegisterKind::MemberAddress
                                        : RegisterKind::Unknown;
                destination->offset = offset;
            }
        }
        else if (std::regex_match(text, match, callPattern))
        {
            uintptr_t target = std::stoull(match[1].str(), nullptr, 16);
            if (target == reinterpret_cast<uintptr_t>(compositorCreateFunction))
            {
                RegisterState* argument = findRegister("rcx");
                if (argument && argument->kind == RegisterKind::MemberAddress &&
                    argument->offset >= sizeof(void*) && argument->offset <= 0x400 &&
                    argument->offset % sizeof(void*) == 0)
                {
                    return argument->offset;
                }
                return SIZE_MAX;
            }
            clearVolatileRegisters();
        }
        if (text == "ret")
        {
            break;
        }
        instruction += result.length;
        bytesRead += result.length;
    }
    return SIZE_MAX;
}

static bool FindConstructorWindowDataOffsets(void* function, size_t* windowDataTopLevelOffset,
                                             size_t* topLevelWindowDataOffset)
{
    *windowDataTopLevelOffset = SIZE_MAX;
    *topLevelWindowDataOffset = SIZE_MAX;
    if (!IsDwmFunctionPointerValid(function))
    {
        return false;
    }
    std::string thisAliases[8] = {"rcx"};
    std::string windowDataAliases[8] = {"rdx"};
    unsigned int thisAliasCount = 1;
    unsigned int windowDataAliasCount = 1;
    auto contains = [](const std::string aliases[], unsigned int count,
                       const std::string& value)
    {
        for (unsigned int i = 0; i < count; i++)
        {
            if (aliases[i] == value)
            {
                return true;
            }
        }
        return false;
    };
    auto remove = [](std::string aliases[], unsigned int& count, const std::string& value)
    {
        for (unsigned int i = 0; i < count; i++)
        {
            if (aliases[i] == value)
            {
                aliases[i] = aliases[--count];
                return;
            }
        }
    };
    auto add = [&](std::string aliases[], unsigned int& count, const std::string& value)
    {
        if (!contains(aliases, count, value) && count < 8)
        {
            aliases[count++] = value;
        }
    };
    auto clearVolatileAliases = [&](std::string aliases[], unsigned int& count)
    {
        static const char* volatileRegisters[] = {"rcx", "rdx", "r8", "r9", "r10", "r11"};
        for (const char* reg : volatileRegisters)
        {
            remove(aliases, count, reg);
        }
    };
    const std::regex movePattern(R"(^mov (r[a-z0-9]+), (r[a-z0-9]+)$)",
                                        std::regex_constants::icase);
    const std::regex storePattern(
        R"(^mov (?:qword ptr )?\[(r[a-z0-9]+)\+0x([0-9a-f]{1,8})\], (r[a-z0-9]+)$)",
        std::regex_constants::icase);
    size_t forwardCandidate = SIZE_MAX;
    size_t reverseCandidate = SIZE_MAX;
    bool ambiguous = false;
    BYTE* instruction = static_cast<BYTE*>(function);
    size_t bytesRead = 0;
    for (int i = 0; i < 256 && bytesRead < 1024; i++)
    {
        WH_DISASM_RESULT result = {};
        if (!IsDwmExecutableAddress(instruction) || !Wh_Disasm(instruction, &result) ||
            result.length == 0)
        {
            break;
        }
        std::string text = result.text;
        std::smatch match;
        if (std::regex_match(text, match, movePattern))
        {
            std::string destination = match[1].str();
            std::string source = match[2].str();
            bool sourceIsThis = contains(thisAliases, thisAliasCount, source);
            bool sourceIsWindowData =
                contains(windowDataAliases, windowDataAliasCount, source);
            remove(thisAliases, thisAliasCount, destination);
            remove(windowDataAliases, windowDataAliasCount, destination);
            if (sourceIsThis)
            {
                add(thisAliases, thisAliasCount, destination);
            }
            else if (sourceIsWindowData)
            {
                add(windowDataAliases, windowDataAliasCount, destination);
            }
        }
        else if (std::regex_match(text, match, storePattern))
        {
            std::string base = match[1].str();
            std::string source = match[3].str();
            size_t offset = std::stoull(match[2].str(), nullptr, 16);
            if (offset >= 0x80 && offset <= 0x800 && offset % sizeof(void*) == 0)
            {
                size_t* candidate = nullptr;
                if (contains(windowDataAliases, windowDataAliasCount, base) &&
                    contains(thisAliases, thisAliasCount, source))
                {
                    candidate = &forwardCandidate;
                }
                else if (contains(thisAliases, thisAliasCount, base) &&
                         contains(windowDataAliases, windowDataAliasCount, source))
                {
                    candidate = &reverseCandidate;
                }
                if (candidate)
                {
                    if (*candidate != SIZE_MAX && *candidate != offset)
                    {
                        ambiguous = true;
                    }
                    *candidate = offset;
                }
            }
        }
        if (text.rfind("call ", 0) == 0)
        {
            clearVolatileAliases(thisAliases, thisAliasCount);
            clearVolatileAliases(windowDataAliases, windowDataAliasCount);
        }
        if (text == "ret")
        {
            break;
        }
        instruction += result.length;
        bytesRead += result.length;
    }
    if (ambiguous || forwardCandidate == SIZE_MAX || reverseCandidate == SIZE_MAX)
    {
        Wh_Log(L"DWM constructor offset scan failed: forward=0x%zx reverse=0x%zx ambiguous=%d",
               forwardCandidate, reverseCandidate, ambiguous);
        return false;
    }
    *windowDataTopLevelOffset = forwardCandidate;
    *topLevelWindowDataOffset = reverseCandidate;
    return true;
}

static bool FindWindowDataTopLevelOffsets(void* function, size_t* topLevelWindowOffset,
                                          size_t* topLevelWindow3DOffset)
{
    *topLevelWindowOffset = SIZE_MAX;
    *topLevelWindow3DOffset = SIZE_MAX;
    if (!IsDwmFunctionPointerValid(function))
    {
        return false;
    }

    struct OffsetCandidate
    {
        size_t offset;
        unsigned int references;
        unsigned int zeroTests;
        unsigned int writes;
    };

    OffsetCandidate candidates[64] = {};
    unsigned int candidateCount = 0;
    std::string aliases[8] = {"rdx"};
    unsigned int aliasCount = 1;
    const std::regex movePattern(R"(mov (r[a-z0-9]+), (r[a-z0-9]+))",
                                        std::regex_constants::icase);
    // Accept common compiler encodings when deriving these fields.
    const std::regex memoryPattern(
        R"(\[(r[a-z0-9]+)\+0x([0-9a-f]{1,8})\])", std::regex_constants::icase);
    const std::regex zeroTestPattern(
        R"(^cmp (?:qword ptr )?\[[^\]]+\], (?:0x)?0$)", std::regex_constants::icase);
    const std::regex writePattern(
        R"(^mov (?:qword ptr )?\[[^\]]+\], )", std::regex_constants::icase);
    BYTE* instruction = static_cast<BYTE*>(function);
    size_t bytesRead = 0;
    for (int i = 0; i < 192 && bytesRead < 768; i++)
    {
        WH_DISASM_RESULT result = {};
        if (!IsDwmExecutableAddress(instruction) || !Wh_Disasm(instruction, &result) ||
            result.length == 0)
        {
            return false;
        }
        std::string text = result.text;
        std::smatch match;
        if (std::regex_match(text, match, movePattern))
        {
            bool sourceIsAlias = false;
            for (unsigned int aliasIndex = 0; aliasIndex < aliasCount; aliasIndex++)
            {
                if (match[2].str() == aliases[aliasIndex])
                {
                    sourceIsAlias = true;
                    break;
                }
            }
            if (sourceIsAlias && aliasCount < ARRAYSIZE(aliases))
            {
                std::string destination = match[1].str();
                bool alreadyKnown = false;
                for (unsigned int aliasIndex = 0; aliasIndex < aliasCount; aliasIndex++)
                {
                    alreadyKnown = alreadyKnown || aliases[aliasIndex] == destination;
                }
                if (!alreadyKnown)
                {
                    aliases[aliasCount++] = destination;
                }
            }
        }
        if (std::regex_search(text, match, memoryPattern))
        {
            bool baseIsAlias = false;
            for (unsigned int aliasIndex = 0; aliasIndex < aliasCount; aliasIndex++)
            {
                if (match[1].str() == aliases[aliasIndex])
                {
                    baseIsAlias = true;
                    break;
                }
            }
            if (baseIsAlias)
            {
                size_t offset = std::stoull(match[2].str(), nullptr, 16);
                if (offset >= 0x80 && offset <= 0x400 && offset % sizeof(void*) == 0)
                {
                    unsigned int candidateIndex = 0;
                    for (; candidateIndex < candidateCount; candidateIndex++)
                    {
                        if (candidates[candidateIndex].offset == offset)
                        {
                            candidates[candidateIndex].references++;
                            break;
                        }
                    }
                    if (candidateIndex == candidateCount && candidateCount < ARRAYSIZE(candidates))
                    {
                        candidates[candidateCount++] = {offset, 1, 0, 0};
                    }
                    OffsetCandidate& candidate = candidates[candidateIndex];
                    if (std::regex_match(text, zeroTestPattern))
                    {
                        candidate.zeroTests++;
                    }
                    if (std::regex_search(text, writePattern))
                    {
                        candidate.writes++;
                    }
                }
            }
        }
        if (text == "ret")
        {
            break;
        }
        instruction += result.length;
        bytesRead += result.length;
    }
    unsigned int bestScore = 0;
    unsigned int bestPairCount = 0;
    size_t bestLowerOffset = SIZE_MAX;
    size_t bestUpperOffset = SIZE_MAX;
    for (unsigned int lowerIndex = 0; lowerIndex < candidateCount; lowerIndex++)
    {
        for (unsigned int upperIndex = 0; upperIndex < candidateCount; upperIndex++)
        {
            if (candidates[upperIndex].offset == candidates[lowerIndex].offset + sizeof(void*))
            {
                unsigned int score =
                    candidates[lowerIndex].references + candidates[upperIndex].references +
                    6 * (candidates[lowerIndex].zeroTests + candidates[upperIndex].zeroTests) +
                    4 * (candidates[lowerIndex].writes + candidates[upperIndex].writes);
                if (score > bestScore)
                {
                    bestScore = score;
                    bestPairCount = 1;
                    bestLowerOffset = candidates[lowerIndex].offset;
                    bestUpperOffset = candidates[upperIndex].offset;
                }
                else if (score == bestScore)
                {
                    bestPairCount++;
                }
            }
        }
    }
    if (bestPairCount != 1 || bestScore < 2)
    {
        Wh_Log(L"DWM offset scan: candidates=%u bestScore=%u ties=%u", candidateCount, bestScore,
               bestPairCount);
        return false;
    }
    *topLevelWindowOffset = bestLowerOffset;
    *topLevelWindow3DOffset = bestUpperOffset;
    return true;
}

static void ClearDwmWindowMappingByWindowData(void* windowData)
{
    if (!windowData)
    {
        return;
    }
    AcquireSRWLockExclusive(&g_dwmWindowMappingsLock);
    for (int i = 0; i < MAX_DWM_WINDOW_MAPPINGS; i++)
    {
        if (g_dwmWindowMappings[i].windowData == windowData)
        {
            g_dwmWindowMappings[i] = {};
        }
    }
    ReleaseSRWLockExclusive(&g_dwmWindowMappingsLock);
}

static void ClearAllDwmWindowMappings()
{
    AcquireSRWLockExclusive(&g_dwmWindowMappingsLock);
    for (DwmWindowObjectMapping& mapping : g_dwmWindowMappings)
    {
        mapping = {};
    }
    ReleaseSRWLockExclusive(&g_dwmWindowMappingsLock);
}

static void* ClearDwmWindowMappingByTopLevelWindow(void* topLevelWindow)
{
    if (!topLevelWindow)
    {
        return nullptr;
    }
    void* windowData = nullptr;
    AcquireSRWLockExclusive(&g_dwmWindowMappingsLock);
    for (DwmWindowObjectMapping& mapping : g_dwmWindowMappings)
    {
        if (mapping.topLevelWindow == topLevelWindow)
        {
            windowData = mapping.windowData;
            mapping.topLevelWindow = nullptr;
            mapping.lastSeen = GetTickCount64();
        }
    }
    ReleaseSRWLockExclusive(&g_dwmWindowMappingsLock);
    return windowData;
}

static void ClearDwmWindowMappingByTopLevelWindow3D(void* topLevelWindow3D)
{
    if (!topLevelWindow3D)
    {
        return;
    }
    AcquireSRWLockExclusive(&g_dwmWindowMappingsLock);
    for (int i = 0; i < MAX_DWM_WINDOW_MAPPINGS; i++)
    {
        DwmWindowObjectMapping& mapping = g_dwmWindowMappings[i];
        if (mapping.topLevelWindow3D == topLevelWindow3D)
        {
            mapping.topLevelWindow3D = nullptr;
            if (!mapping.topLevelWindow)
            {
                mapping = {};
            }
        }
    }
    ReleaseSRWLockExclusive(&g_dwmWindowMappingsLock);
}

static void RegisterDwmWindowMapping(void* windowData, void* topLevelWindow, void* topLevelWindow3D)
{
    if (!windowData || (!topLevelWindow && !topLevelWindow3D))
    {
        return;
    }
    ULONGLONG now = GetTickCount64();
    AcquireSRWLockExclusive(&g_dwmWindowMappingsLock);
    int targetIndex = -1;
    int oldestIndex = 0;
    ULONGLONG oldestSeen = ULLONG_MAX;
    for (int i = 0; i < MAX_DWM_WINDOW_MAPPINGS; i++)
    {
        DwmWindowObjectMapping& mapping = g_dwmWindowMappings[i];
        if ((topLevelWindow && mapping.windowData != windowData &&
             mapping.topLevelWindow == topLevelWindow) ||
            (topLevelWindow3D && mapping.windowData != windowData &&
             mapping.topLevelWindow3D == topLevelWindow3D))
        {
            mapping = {};
        }
        if (mapping.windowData == windowData)
        {
            targetIndex = i;
        }
        if (!mapping.windowData && targetIndex < 0)
        {
            targetIndex = i;
        }
        if (mapping.lastSeen < oldestSeen)
        {
            oldestSeen = mapping.lastSeen;
            oldestIndex = i;
        }
    }
    if (targetIndex < 0)
    {
        targetIndex = oldestIndex;
        g_dwmWindowMappings[targetIndex] = {};
    }
    for (int i = 0; i < MAX_DWM_WINDOW_MAPPINGS; i++)
    {
        if (i != targetIndex && g_dwmWindowMappings[i].windowData == windowData)
        {
            g_dwmWindowMappings[i] = {};
        }
    }
    DwmWindowObjectMapping& mapping = g_dwmWindowMappings[targetIndex];
    mapping.windowData = windowData;
    if (topLevelWindow)
    {
        mapping.topLevelWindow = topLevelWindow;
    }
    if (topLevelWindow3D)
    {
        mapping.topLevelWindow3D = topLevelWindow3D;
    }
    mapping.lastSeen = now;
    ReleaseSRWLockExclusive(&g_dwmWindowMappingsLock);
}

static void MarkAnimationSlotForDwmObjectRefresh(void* windowData)
{
    HWND hwnd = GetHwndFromWindowData(windowData);
    if (!hwnd)
    {
        return;
    }
    bool refreshNeeded = false;
    AcquireSRWLockExclusive(&g_animationSlotsLock);
    for (int i = 0; i < MAX_ANIMATION_SLOTS; i++)
    {
        WindowAnimationSlot& slot = g_animationSlots[i];
        if (slot.active && slot.hwnd == hwnd)
        {
            slot.transformRebindRevision++;
            refreshNeeded = true;
            break;
        }
    }
    ReleaseSRWLockExclusive(&g_animationSlotsLock);
    if (refreshNeeded)
    {
        RequestDwmScenePass();
    }
}

static bool IsTopLevelWindowForWindowData(void* candidate, void* windowData)
{
    if (!candidate || !windowData)
    {
        return false;
    }
    if (g_topLevelWindowWindowDataOffset != SIZE_MAX)
    {
        BYTE* backPointer =
            static_cast<BYTE*>(candidate) + g_topLevelWindowWindowDataOffset;
        if (!IsReadableMemory(backPointer, sizeof(void*)) ||
            *reinterpret_cast<void**>(backPointer) != windowData)
        {
            return false;
        }
    }
    return IsDwmObjectPointerValid(candidate, g_topLevelWindowVtable);
}

static bool ResolveDwmWindowObjects(void* windowData, void** topLevelWindow,
                                    void** topLevelWindow3D)
{
    *topLevelWindow = nullptr;
    *topLevelWindow3D = nullptr;
    if (!windowData)
    {
        return false;
    }
    // Constructor/SetWindowData hooks identify the visual that DWM published.
    // Offset reads are only a fallback while that mapping is being rebuilt.
    AcquireSRWLockShared(&g_dwmWindowMappingsLock);
    for (int i = 0; i < MAX_DWM_WINDOW_MAPPINGS; i++)
    {
        const DwmWindowObjectMapping& mapping = g_dwmWindowMappings[i];
        if (mapping.windowData == windowData)
        {
            *topLevelWindow = mapping.topLevelWindow;
            *topLevelWindow3D = mapping.topLevelWindow3D;
            break;
        }
    }
    ReleaseSRWLockShared(&g_dwmWindowMappingsLock);
    if (!IsTopLevelWindowForWindowData(*topLevelWindow, windowData))
    {
        *topLevelWindow = nullptr;
    }
    if (!IsDwmObjectPointerValid(*topLevelWindow3D, g_topLevelWindow3DVtable))
    {
        *topLevelWindow3D = nullptr;
    }
    if (!*topLevelWindow && g_windowDataTopLevelWindowOffset != SIZE_MAX)
    {
        BYTE* fieldAddress = static_cast<BYTE*>(windowData) + g_windowDataTopLevelWindowOffset;
        if (IsReadableMemory(fieldAddress, sizeof(void*)))
        {
            void* candidate = *reinterpret_cast<void**>(fieldAddress);
            if (IsTopLevelWindowForWindowData(candidate, windowData))
            {
                *topLevelWindow = candidate;
            }
        }
    }
    if (!*topLevelWindow3D &&
        g_topLevelWindow3DVtable.load(std::memory_order_acquire) &&
        g_windowDataTopLevelWindow3DOffset != SIZE_MAX)
    {
        BYTE* fieldAddress = static_cast<BYTE*>(windowData) + g_windowDataTopLevelWindow3DOffset;
        if (IsReadableMemory(fieldAddress, sizeof(void*)))
        {
            void* candidate = *reinterpret_cast<void**>(fieldAddress);
            if (IsDwmObjectPointerValid(candidate, g_topLevelWindow3DVtable))
            {
                *topLevelWindow3D = candidate;
            }
        }
    }
    if (*topLevelWindow || *topLevelWindow3D)
    {
        RegisterDwmWindowMapping(windowData, *topLevelWindow, *topLevelWindow3D);
    }
    return *topLevelWindow != nullptr;
}

static void* FindWindowDataForTopLevelWindow3D(void* topLevelWindow3D)
{
    if (!IsDwmObjectPointerValid(topLevelWindow3D, g_topLevelWindow3DVtable))
    {
        return nullptr;
    }
    void* windowData = nullptr;
    AcquireSRWLockShared(&g_dwmWindowMappingsLock);
    for (int i = 0; i < MAX_DWM_WINDOW_MAPPINGS; i++)
    {
        if (g_dwmWindowMappings[i].topLevelWindow3D == topLevelWindow3D)
        {
            windowData = g_dwmWindowMappings[i].windowData;
            break;
        }
    }
    ReleaseSRWLockShared(&g_dwmWindowMappingsLock);
    return windowData;
}

static void* __cdecl TopLevelWindowConstructorHook(void* pThis, void* windowData, bool unknown)
{
    void* result = g_topLevelWindowConstructorOriginal(pThis, windowData, unknown);
    void* constructedObject = result ? result : pThis;
    if (windowData && IsDwmObjectPointerValid(constructedObject, g_topLevelWindowVtable))
    {
        RegisterDwmWindowMapping(windowData, constructedObject, nullptr);
        MarkAnimationSlotForDwmObjectRefresh(windowData);
    }
    return result;
}

static void __cdecl TopLevelWindow3DSetWindowDataHook(void* pThis, void* windowData)
{
    g_topLevelWindow3DSetWindowDataOriginal(pThis, windowData);
    ClearDwmWindowMappingByTopLevelWindow3D(pThis);
    if (windowData && HasExactDwmVtableTrusted(pThis, g_topLevelWindow3DVtable))
    {
        RegisterDwmWindowMapping(windowData, nullptr, pThis);
        MarkAnimationSlotForDwmObjectRefresh(windowData);
    }
}

static void __cdecl WindowDataDestructorHook(void* pThis)
{
    ClearDwmWindowMappingByWindowData(pThis);
    g_windowDataDestructorOriginal(pThis);
}

static long __cdecl EnsureTopLevelWindowHook(void* pThis, void* windowData)
{
    long result = g_ensureTopLevelWindowOriginal(pThis, windowData);
    if (result >= 0 && windowData &&
        HasExactDwmVtableTrusted(pThis, g_windowListVtable))
    {
        g_windowListForSceneWake.store(pThis, std::memory_order_release);
        void* topLevelWindow = nullptr;
        void* topLevelWindow3D = nullptr;
        if (ResolveDwmWindowObjects(windowData, &topLevelWindow, &topLevelWindow3D))
        {
            MarkAnimationSlotForDwmObjectRefresh(windowData);
        }
    }
    return result;
}

static void __cdecl TopLevelWindowDestructorHook(void* pThis)
{
    void* windowData = ClearDwmWindowMappingByTopLevelWindow(pThis);
    if (windowData && !g_unloading.load(std::memory_order_acquire))
    {
        MarkAnimationSlotForDwmObjectRefresh(windowData);
    }
    g_topLevelWindowDestructorOriginal(pThis);
}

static void __cdecl TopLevelWindow3DDestructorHook(void* pThis)
{
    ClearDwmWindowMappingByTopLevelWindow3D(pThis);
    g_topLevelWindow3DDestructorOriginal(pThis);
}

static void ResetAnimationSlotsForSceneOwnerChange()
{
    // Scene-only proxy pins must never cross an owner-thread change.
    unsigned int droppedSlots = 0;
    unsigned int retainedProxies = 0;
    AcquireSRWLockExclusive(&g_animationSlotsLock);
    for (WindowAnimationSlot& slot : g_animationSlots)
    {
        if (!slot.active && !slot.retiring)
        {
            continue;
        }
        retainedProxies += slot.matrixTransformProxy != nullptr;
        ResetAnimationSlotLocked(slot, slot.generation + 1);
        droppedSlots++;
    }
    WakeAllConditionVariable(&g_animationSlotsCondition);
    ReleaseSRWLockExclusive(&g_animationSlotsLock);
    if (droppedSlots)
    {
        g_abandonedProxyCount.fetch_add(retainedProxies, std::memory_order_acq_rel);
        g_sceneRecoveryCleanupPending.store(false, std::memory_order_release);
        g_sceneOwnershipResetPending.store(true, std::memory_order_release);
        Wh_Log(L"DWM scene owner changed: droppedSlots=%u retainedOldProxies=%u",
               droppedSlots, retainedProxies);
    }
}

enum class SceneThreadRegistration
{
    ExistingOwner,
    WakeBootstrap,
    AuthoritativeTimeline,
};

static bool RegisterDwmSceneThread(SceneThreadRegistration registration)
{
    DWORD currentThreadId = GetCurrentThreadId();
    DWORD ownerThreadId = g_dwmSceneThreadId.load(std::memory_order_acquire);
    if (ownerThreadId == 0 && registration == SceneThreadRegistration::ExistingOwner)
    {
        // Only the initial targeted wake or AdvanceTimelines can claim ownership.
        return false;
    }
    if (ownerThreadId == 0 &&
        g_dwmSceneThreadId.compare_exchange_strong(ownerThreadId, currentThreadId,
                                                   std::memory_order_acq_rel,
                                                   std::memory_order_acquire))
    {
        return true;
    }
    if (ownerThreadId == currentThreadId)
    {
        return true;
    }
    if (registration == SceneThreadRegistration::AuthoritativeTimeline)
    {
        // DWM can replace its scene owner after compositor/desktop teardown.
        // AdvanceTimelines is authoritative. A live but stale thread ID can be
        // reused by another DWM thread after display/compositor teardown.
        ULONGLONG now = GetTickCount64();
        ULONGLONG lastTimeline =
            g_lastNativeTimelineTimestamp.load(std::memory_order_acquire);
        bool previousOwnerUnconfirmed = lastTimeline == 0;
        bool previousOwnerStale =
            lastTimeline && now - lastTimeline >= DWM_SCENE_OWNER_STALE_MS;
        bool previousOwnerStopped = false;
        HANDLE previousThread = OpenThread(SYNCHRONIZE, FALSE, ownerThreadId);
        if (previousThread)
        {
            previousOwnerStopped = WaitForSingleObject(previousThread, 0) == WAIT_OBJECT_0;
            CloseHandle(previousThread);
        }
        else
        {
            previousOwnerStopped = GetLastError() == ERROR_INVALID_PARAMETER;
        }
        // A bootstrap wake can run on a different DWM message thread. The first
        // native timeline callback is authoritative even while that thread lives.
        if ((previousOwnerUnconfirmed || previousOwnerStopped || previousOwnerStale) &&
            g_dwmSceneThreadId.compare_exchange_strong(ownerThreadId, currentThreadId,
                                                       std::memory_order_acq_rel,
                                                       std::memory_order_acquire))
        {
            ResetAnimationSlotsForSceneOwnerChange();
            ClearAllDwmWindowMappings();
            g_dwmThreadMismatchLogged.store(false, std::memory_order_release);
            g_desktopManager.store(nullptr, std::memory_order_release);
            g_dwmCompositor.store(nullptr, std::memory_order_release);
            g_windowListForSceneWake.store(nullptr, std::memory_order_release);
            g_dwmObjectDiscoveryFailureCount.store(0, std::memory_order_release);
            g_sceneWakeAwaitingNativeTimeline.store(true, std::memory_order_release);
            g_sceneWakeReservation.store(0, std::memory_order_release);
            g_sceneSubmittedSerial.store(
                g_sceneRequestedSerial.load(std::memory_order_acquire),
                std::memory_order_release);
            Wh_Log(L"DWM scene thread changed; ownership re-armed");
            return true;
        }
    }
    if (!g_dwmThreadMismatchLogged.exchange(true, std::memory_order_acq_rel))
    {
        Wh_Log(L"DWM safety gate: ignoring a scene callback from a "
               L"non-owner thread");
    }
    return false;
}

static bool IsOnDwmSceneThread()
{
    DWORD sceneThreadId = g_dwmSceneThreadId.load(std::memory_order_acquire);
    return sceneThreadId != 0 && sceneThreadId == GetCurrentThreadId();
}

static void RearmAnimationSlotsForCompositorChange()
{
    unsigned int abandoned = 0;
    bool hasActiveSlots = false;
    AcquireSRWLockExclusive(&g_animationSlotsLock);
    for (WindowAnimationSlot& slot : g_animationSlots)
    {
        if (!slot.active && !slot.retiring)
        {
            continue;
        }
        if (slot.matrixTransformProxy)
        {
            slot.matrixTransformProxy = nullptr;
            abandoned++;
        }
        slot.boundTopLevelVisualProxy = nullptr;
        slot.boundTransitionVisualProxy = nullptr;
        slot.transformAttached = false;
        slot.transitionTransformAttached = false;
        slot.identityApplied = false;
        slot.transformRebindRevision++;
        slot.proxyCreationPending = slot.active;
        hasActiveSlots = hasActiveSlots || slot.active;
    }
    WakeAllConditionVariable(&g_animationSlotsCondition);
    ReleaseSRWLockExclusive(&g_animationSlotsLock);
    if (abandoned)
    {
        g_abandonedProxyCount.fetch_add(abandoned, std::memory_order_acq_rel);
    }
    if (hasActiveSlots)
    {
        g_sceneRequestedSerial.fetch_add(1, std::memory_order_acq_rel);
    }
}

static bool CacheDwmObjectsFromDesktopManager(void* manager)
{
    void* expectedManagerVtable = g_desktopManagerVtable.load(std::memory_order_acquire);
    if (g_desktopManagerCompositorOffset == SIZE_MAX || !manager ||
        !expectedManagerVtable || *reinterpret_cast<void**>(manager) != expectedManagerVtable)
    {
        return false;
    }
    BYTE* compositorField =
        static_cast<BYTE*>(manager) + g_desktopManagerCompositorOffset;
    void* compositor = *reinterpret_cast<void**>(compositorField);
    void* cachedManager = g_desktopManager.load(std::memory_order_acquire);
    void* cachedCompositor = g_dwmCompositor.load(std::memory_order_acquire);
    if (cachedManager == manager && cachedCompositor == compositor &&
        HasExactDwmVtableTrusted(compositor, g_compositorVtable))
    {
        return true;
    }
    if (!IsDwmObjectPointerValid(compositor, g_compositorVtable))
    {
        if (g_dwmCompositor.exchange(nullptr, std::memory_order_acq_rel))
        {
            RearmAnimationSlotsForCompositorChange();
        }
        g_desktopManager.store(manager, std::memory_order_release);
        return false;
    }
    if (cachedCompositor && cachedCompositor != compositor)
    {
        RearmAnimationSlotsForCompositorChange();
    }
    g_desktopManager.store(manager, std::memory_order_release);
    g_dwmCompositor.store(compositor, std::memory_order_release);
    Wh_Log(L"DWM objects verified: CDesktopManager=%p CCompositor=%p offset=0x%zx",
           manager, compositor, g_desktopManagerCompositorOffset);
    return true;
}

static void* FindDwmCompositor()
{
    g_desktopManager.store(nullptr, std::memory_order_release);
    if (!IsDwmImageAddress(g_desktopManagerInstanceAddress, sizeof(void*)) ||
        !IsReadableMemory(g_desktopManagerInstanceAddress, sizeof(void*)))
    {
        Wh_Log(L"DWM startup discovery: desktop manager singleton unavailable");
        return nullptr;
    }
    void* desktopManager = *static_cast<void**>(g_desktopManagerInstanceAddress);
    if (!IsReadableMemory(desktopManager, sizeof(void*)))
    {
        Wh_Log(L"DWM startup discovery: desktop manager object unavailable");
        return nullptr;
    }
    if (!CacheDwmObjectsFromDesktopManager(desktopManager))
    {
        Wh_Log(L"DWM startup discovery: singleton object validation failed");
        return nullptr;
    }
    return g_dwmCompositor.load(std::memory_order_acquire);
}

static bool InitializeDwmHooks()
{
    HMODULE udwm = GetModuleHandleW(L"udwm.dll");
    if (!udwm)
    {
        Wh_Log(L"DWM hooks: udwm.dll not loaded");
        return false;
    }
    if (!InitializeDwmModuleLayout(udwm))
    {
        Wh_Log(L"DWM safety gate: invalid udwm.dll PE layout");
        return false;
    }
    // Exact PDB candidates; the selected core is validated below.
    WindhawkUtils::SYMBOL_HOOK udwmDllHooks[] = {
        {{L"public: bool __cdecl CWindowData::IsGhostWindow(struct HWND__ * *)const "},
         &g_isGhostWindowOriginal,
         nullptr,
         true},
        {{L"public: void __cdecl CWindowList::OnPositionChange(class CWindowData *,bool)"},
         &g_onPositionChangeOriginal,
         OnPositionChangeHook,
         true},
        {{L"public: class CWindowData * __cdecl "
           L"CWindowList::FindWindowDataByHwnd(struct HWND__ *)"},
         &g_findWindowDataByHwnd,
         nullptr,
         true},
        {{L"public: long __cdecl CWindowList::GetSyncedWindowData("
           L"struct IDwmWindow *,bool,class CWindowData * *)"},
         &g_getSyncedWindowDataLong,
         nullptr,
         true},
        {{L"public: void __cdecl CWindowList::GetSyncedWindowData("
           L"struct IDwmWindow *,bool,class CWindowData * *)"},
         &g_getSyncedWindowDataVoid,
         nullptr,
         true},
        {{L"public: virtual long __cdecl CWindowList::WindowTransitionChange("
           L"struct IDwmWindow *,enum DWMTRANSITION_TARGET,struct tagRECT const &,"
           L"struct tagRECT const &,struct tagRECT const &,struct tagRECT const &,"
           L"struct tagRECT const &)"},
         &g_windowTransitionChangeOriginal,
         WindowTransitionChangeHook,
         true},
        {{L"private: void __cdecl CWindowList::CheckForMaximizedChange(class CWindowData *)"},
         &g_checkForMaximizedChangeOriginal,
         CheckForMaximizedChangeHook,
         true},
        {{L"public: long __cdecl CTopLevelWindow3D::"
           L"StartAnimationForMaximizeSnapTransition("
           L"enum CTopLevelWindow3D::WindowAnimationType,struct tagRECT const &)"},
         &g_startAnimationForMaximizeSnapTransitionOriginal,
         StartAnimationForMaximizeSnapTransitionHook,
         true},
        {{L"public: long __cdecl CTopLevelWindow3D::StartAnimation("
           L"enum CTopLevelWindow3D::WindowAnimationType)"},
         &g_topLevelWindow3DStartAnimationOriginal,
         TopLevelWindow3DStartAnimationHook,
         true},
        {{L"public: class CVisualProxy * __cdecl "
           L"CTopLevelWindow::GetCanvasRootVisualProxy(void)"},
         &g_getCanvasRootVisualProxy,
         nullptr,
         true},
        {{L"public: class CVisual * __cdecl "
           L"CTopLevelWindow::GetRootVisualNoAddRef(enum TLWRootVisualType)"},
         &g_topLevelWindowGetRootVisual,
         nullptr,
         true},
        {{L"public: virtual class CTopLevelWindow3D * __cdecl "
            L"winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper::GetVisualWeak(void)"},
         &g_transitionWrapperGetVisualWeakFunction, nullptr, true},
        {{L"public: virtual class CVisualProxy * __cdecl "
            L"winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper::GetVisualProxyWeak(void)"},
         &g_transitionWrapperGetVisualProxyWeakFunction, nullptr, true},
        {{L"public: class CWindowData * __cdecl "
           L"CTopLevelWindow::GetWindowData(void)const",
          L"public: class CWindowData * __cdecl "
           L"CTopLevelWindow::GetWindowData(void)const "},
         &g_topLevelWindowGetWindowData,
         nullptr,
         true},
        {{L"public: long __cdecl CMatrixTransformProxy::Update("
           L"struct _MilMatrix3x2D const &)"},
         &g_cMatrixTransformProxyUpdate,
         nullptr,
         true},
        {{L"public: long __cdecl CMatrixTransformProxy::Update("
           L"struct D2D_MATRIX_3X2_F const &)"},
         &g_cMatrixTransformProxyUpdateFloat,
         nullptr,
         true},
        {{L"public: long __cdecl CVisualProxy::SetTransform("
           L"class CBaseTransformProxy *)"},
         &g_cVisualProxySetTransform,
         nullptr,
         true},
        {{L"protected: long __cdecl CCompositor::CreateProxy<"
           L"class CMatrixTransformProxy>(class CMatrixTransformProxy * *)"},
         &g_createMatrixTransformProxy,
         nullptr,
         true},
        {{L"public: unsigned long __cdecl CBaseObject::Release(void)"},
         &g_cBaseObjectRelease,
         nullptr,
         true},
        {{L"protected: long __cdecl CCompositor::CreateProxy<"
           L"class CCachedVisualImageProxy>("
           L"class CCachedVisualImageProxy * *)"},
         &g_nativeMeshCreateImage, nullptr, true},
        {{L"public: static long __cdecl CSecondaryWindowRepresentation::Create("
           L"struct TMILFlagsEnum<enum SWRUsage::FlagsEnum>,"
           L"struct ISecondaryWindowRepresentationChangedListener *,class CWindowData *,"
           L"unsigned int,enum DEVICE_SCALE_FACTOR,class CSecondaryWindowRepresentation * *)"},
         &g_nativeCapturedRepresentationCreate, nullptr, true},
        {{L"public: long __cdecl CSecondaryWindowRepresentation::EnsureOwnedWindowVisual(void)"},
         &g_nativeCapturedRepresentationEnsureRoot, nullptr, true},
        {{L"public: long __cdecl CSecondaryWindowRepresentation::Validate(void)"},
         &g_nativeCapturedRepresentationValidate, nullptr, true},
        {{L"const CSecondaryWindowRepresentation::`vftable'{for `CBaseObject'}"},
         &g_nativeCapturedRepresentationVtable, nullptr, true},
        {{L"const CSWRListener::`vftable'{for `ISecondaryWindowRepresentationChangedListener'}"},
         &g_nativeCaptureListenerVtable, nullptr, true},
        {{L"public: static class CDwmCS CDesktopManager::s_csDwmInstance"},
         &g_nativeCaptureCriticalSection, nullptr, true},
        {{L"public: virtual void __cdecl CVisual::SetOpacity(double)"},
         &g_nativeVisualSetOpacity, nullptr, true},
        {{L"public: long __cdecl CCachedVisualImageProxy::Update("
           L"struct MilRectF const &,struct MilSizeD const &,"
           L"class CRectResourceProxy const *,"
           L"class CSizeResourceProxy const *,class CVisualProxy *,"
           L"enum MilBrushMappingMode::Enum)"},
         &g_nativeMeshUpdateImageD, nullptr, true},
        {{L"public: long __cdecl CCachedVisualImageProxy::Update("
           L"struct D2D_RECT_F const &,struct D2D_SIZE_F const &,"
           L"class CRectResourceProxy const *,"
           L"class CSizeResourceProxy const *,class CVisualProxy *,"
           L"enum MilBrushMappingMode::Enum)"},
         &g_nativeMeshUpdateImageF, nullptr, true},
        {{L"public: static long __cdecl CRenderDataVisual::Create("
           L"class CRenderDataVisual * *)"},
         &g_nativeMeshCreateVisual, nullptr, true},
        {{L"public: long __cdecl CRenderDataVisual::AddInstruction("
           L"class CRenderDataInstruction *)"},
         &g_nativeMeshAddInstruction, nullptr, true},
        {{L"public: virtual long __cdecl CRenderDataVisual::UpdateRenderData(void)"},
         &g_nativeMeshUpdateRenderData, nullptr, true},
        {{L"public: long __cdecl VisualCollection::InsertRelative("
           L"class CVisual *,class CVisual *,bool,bool)"},
         &g_nativeMeshInsertRelative, nullptr, true},
        {{L"public: long __cdecl VisualCollection::Remove(class CVisual *)"},
         &g_nativeMeshCollectionRemove, nullptr, true},
        {{L"public: long __cdecl CVisual::RemoveSelfFromParent(void)"},
         &g_nativeMeshRemoveFromParent, nullptr, true},
        {{L"const VisualCollection::`vftable'"},
         &g_nativeMeshCollectionVtable, nullptr, true},
        {{L"const CWindowBackgroundTreatmentVisual::`vftable'"},
         &g_nativeBackdropVisualVtable, nullptr, true},
        {{L"public: long __cdecl CCompositor::CreateMeshGeometry2dProxy("
           L"class CMeshGeometry2dProxy * *)",
          L"protected: long __cdecl CCompositor::CreateProxy<"
           L"class CMeshGeometry2dProxy>(class CMeshGeometry2dProxy * *)"},
         &g_nativeMeshCreateMesh, nullptr, true},
        {{L"public: long __cdecl CMeshGeometry2dProxy::Update("
           L"int,struct MilPoint3F const *,struct MilPoint2D const *,"
           L"unsigned int,unsigned int const *,unsigned int)"},
         &g_nativeMeshUpdateMesh, nullptr, true},
        {{L"public: long __cdecl CMeshGeometry2dProxy::Update("
           L"int,struct D2D_POINT_3F const *,struct D2D_POINT_2F const *,"
           L"unsigned int,unsigned int const *,unsigned int)"},
         &g_nativeMeshUpdateMeshFloat, nullptr, true},
        {{L"public: long __cdecl CCompositor::CreateGeometry2dGroupProxy("
           L"class CGeometry2dGroupProxy * *)",
          L"protected: long __cdecl CCompositor::CreateProxy<"
           L"class CGeometry2dGroupProxy>(class CGeometry2dGroupProxy * *)"},
         &g_nativeMeshCreateGroup, nullptr, true},
        {{L"public: long __cdecl CGeometry2dGroupProxy::Update("
           L"class CMeshGeometry2dProxy const *)"},
         &g_nativeMeshUpdateGroup, nullptr, true},
        {{L"public: static long __cdecl CDrawMesh2DInstruction::Create("
           L"class CGeometry2dGroupProxy *,class CBitmapSourceProxy *,"
           L"class CDrawMesh2DInstruction * *)"},
         &g_nativeMeshCreateMeshInstruction, nullptr, true},
        {{L"public: virtual class CVisual * __cdecl "
           L"CVisual::GetTransformParent(void)const",
          L"public: virtual class CVisual * __cdecl "
           L"CVisual::GetTransformParent(void)const "},
         &g_nativeMeshGetVisualParent, nullptr, true},
        {{L"public: virtual class CVisualProxy * __cdecl "
           L"CVisual::GetVisualProxyForStructure(void)"},
         &g_nativeMeshGetVisualProxy, nullptr, true},
        {{L"const CCachedVisualImageProxy::`vftable'"},
         &g_nativeMeshImageVtableSymbol, nullptr, true},

        {{L"private: static class CDesktopManager * "
           L"CDesktopManager::s_pDesktopManagerInstance"},
         &g_desktopManagerInstanceAddress,
         nullptr,
         true},
        {{L"private: long __cdecl CDesktopManager::Initialize(struct IUnknown *)"},
         &g_desktopManagerInitializeFunction,
         nullptr,
         true},
        {{L"public: static long __cdecl CCompositor::Create(class CCompositor * *)"},
         &g_cCompositorCreateFunction,
         nullptr,
         true},
        {{L"private: static void __cdecl "
           L"CDesktopManager::HandleThreadMessage(unsigned int,unsigned __int64,__int64)"},
         &g_desktopManagerHandleThreadMessageOriginal,
         DesktopManagerHandleThreadMessageHook,
         true},
        {{L"public: long __cdecl CDesktopManager::PostStartAnimations(void)"},
         &g_desktopManagerPostStartAnimations,
         nullptr,
         true},
        {{L"private: __cdecl CTopLevelWindow::CTopLevelWindow(class CWindowData *,bool)"},
         &g_topLevelWindowConstructorFunction,
         nullptr,
         true},
        {{L"protected: virtual __cdecl CTopLevelWindow::~CTopLevelWindow(void)",
          L"public: virtual __cdecl CTopLevelWindow::~CTopLevelWindow(void)",
          L"private: virtual __cdecl CTopLevelWindow::~CTopLevelWindow(void)"},
         &g_topLevelWindowDestructorOriginal,
         TopLevelWindowDestructorHook,
         true},
        {{L"public: void __cdecl CTopLevelWindow3D::SetWindowData(class CWindowData *)"},
         &g_topLevelWindow3DSetWindowDataOriginal,
         TopLevelWindow3DSetWindowDataHook,
         true},
        {{L"public: __cdecl CWindowData::~CWindowData(void)"},
         &g_windowDataDestructorOriginal,
         WindowDataDestructorHook,
         true},
        {{L"private: long __cdecl CWindowList::EnsureTopLevelWindow(class CWindowData *)"},
         &g_ensureTopLevelWindowOriginal,
         EnsureTopLevelWindowHook,
         true},
        {{L"protected: virtual __cdecl CTopLevelWindow3D::~CTopLevelWindow3D(void)",
          L"public: virtual __cdecl CTopLevelWindow3D::~CTopLevelWindow3D(void)"},
         &g_topLevelWindow3DDestructorOriginal,
         TopLevelWindow3DDestructorHook,
         true},
        {{L"public: long __cdecl CWindowList::ForceUpdateScene(void)"},
         &g_windowListForceUpdateSceneOriginal,
         ForceUpdateSceneHook,
         true},
        {{L"public: virtual long __cdecl CWindowList::UpdateScene(void)"},
         &g_windowListUpdateSceneOriginal,
         UpdateSceneHook,
         true},
        {{L"private: void __cdecl CDesktopManager::AdvanceTimelines(double)"},
         &g_desktopManagerAdvanceTimelinesOriginal,
         AdvanceTimelinesHook,
         true},
        {{L"const CTopLevelWindow::`vftable'"},
         &g_topLevelWindowVtableSymbol,
         nullptr,
         true},
        {{L"const CTopLevelWindow3D::`vftable'{for `CRenderDataVisual'}"},
         &g_topLevelWindow3DVtableSymbol,
         nullptr,
         true},
        {{L"const CDesktopManager::`vftable'"},
         &g_desktopManagerVtableSymbol,
         nullptr,
         true},
        {{L"const CWindowList::`vftable'"},
         &g_windowListVtableSymbol,
         nullptr,
         true},
        // Offset-0 base on both compositor layouts; CBaseObject is at +8.
        {{L"const CCompositor::`vftable'{for `Windows::UI::Composition::IInteropCompositorPartnerCallback'}"},
         &g_compositorVtableSymbol,
         nullptr,
         true},
        {{L"const CVisualProxy::`vftable'"},
         &g_visualProxyVtableSymbol,
         nullptr,
         true},
        {{L"const CRedirectVisualProxy::`vftable'"},
         &g_redirectVisualProxyVtableSymbol, nullptr, true},
        {{L"const CContainerVisualProxy::`vftable'"},
         &g_containerVisualProxyVtableSymbol, nullptr, true},
        {{L"const CMatrixTransformProxy::`vftable'"},
         &g_matrixTransformProxyVtableSymbol,
         nullptr,
         true},
    };
    if (!WindhawkUtils::HookSymbols(udwm, udwmDllHooks, ARRAYSIZE(udwmDllHooks)))
    {
        Wh_Log(L"DWM hooks: symbol resolver failed");
        return false;
    }
    auto keepValid = [](auto& function)
    {
        if (function && !IsDwmFunctionPointerValid(reinterpret_cast<void*>(function)))
        {
            function = nullptr;
        }
    };
    keepValid(g_findWindowDataByHwnd);
    keepValid(g_getSyncedWindowDataLong);
    keepValid(g_getSyncedWindowDataVoid);
    keepValid(g_cMatrixTransformProxyUpdate);
    keepValid(g_cMatrixTransformProxyUpdateFloat);
    keepValid(g_topLevelWindow3DStartAnimationOriginal);
    keepValid(g_getCanvasRootVisualProxy);
    keepValid(g_topLevelWindowGetRootVisual);
    keepValid(g_topLevelWindowGetWindowData);
    keepValid(g_desktopManagerPostStartAnimations);
    keepValid(g_cBaseObjectRelease);
    keepValid(g_nativeMeshCreateImage);
    keepValid(g_nativeCapturedRepresentationCreate);
    keepValid(g_nativeCapturedRepresentationEnsureRoot);
    keepValid(g_nativeCapturedRepresentationValidate);
    keepValid(g_nativeVisualSetOpacity);
    keepValid(g_nativeMeshUpdateImageD);
    keepValid(g_nativeMeshUpdateImageF);
    keepValid(g_nativeMeshCreateVisual);
    keepValid(g_nativeMeshAddInstruction);
    keepValid(g_nativeMeshUpdateRenderData);
    keepValid(g_nativeMeshInsertRelative);
    keepValid(g_nativeMeshRemoveFromParent);
    keepValid(g_nativeMeshCollectionRemove);
    if (!IsDwmImageAddress(g_nativeMeshCollectionVtable, sizeof(void*)))
    {
        g_nativeMeshCollectionVtable = nullptr;
    }
    if (!IsDwmImageAddress(g_nativeBackdropVisualVtable, sizeof(void*)))
        g_nativeBackdropVisualVtable = nullptr;
    keepValid(g_nativeMeshCreateMesh);
    keepValid(g_nativeMeshUpdateMesh);
    keepValid(g_nativeMeshUpdateMeshFloat);
    keepValid(g_nativeMeshCreateGroup);
    keepValid(g_nativeMeshUpdateGroup);
    keepValid(g_nativeMeshCreateMeshInstruction);
    keepValid(g_nativeMeshGetVisualParent);
    keepValid(g_nativeMeshGetVisualProxy);
    auto cacheVtableSymbol = [](void* symbol, std::atomic<void*>& target)
    {
        if (!IsDwmImageAddress(symbol, sizeof(void*) * 3))
        {
            return false;
        }
        void** functions = static_cast<void**>(symbol);
        for (int i = 0; i < 3; i++)
        {
            if (!IsDwmFunctionPointerValid(functions[i]))
            {
                return false;
            }
        }
        target.store(symbol, std::memory_order_release);
        return true;
    };
    bool hasExactDesktopManagerVtable =
        cacheVtableSymbol(g_desktopManagerVtableSymbol, g_desktopManagerVtable);
    bool hasExactWindowListVtable =
        cacheVtableSymbol(g_windowListVtableSymbol, g_windowListVtable);
    bool hasExactCompositorVtable =
        cacheVtableSymbol(g_compositorVtableSymbol, g_compositorVtable);
    bool hasExactTopLevelWindowVtable =
        cacheVtableSymbol(g_topLevelWindowVtableSymbol, g_topLevelWindowVtable);
    bool hasExactTopLevelWindow3DVtable =
        cacheVtableSymbol(g_topLevelWindow3DVtableSymbol, g_topLevelWindow3DVtable);
    bool hasExactVisualProxyVtable =
        cacheVtableSymbol(g_visualProxyVtableSymbol, g_visualProxyVtable);
    bool hasExactRedirectProxyVtable =
        cacheVtableSymbol(g_redirectVisualProxyVtableSymbol, g_redirectVisualProxyVtable);
    bool hasExactContainerProxyVtable =
        cacheVtableSymbol(g_containerVisualProxyVtableSymbol, g_containerVisualProxyVtable);
    bool hasAnyExactVisualProxyVtable =
        hasExactVisualProxyVtable || hasExactRedirectProxyVtable || hasExactContainerProxyVtable;
    bool hasExactMatrixProxyVtable =
        cacheVtableSymbol(g_matrixTransformProxyVtableSymbol, g_matrixTransformProxyVtable);
    cacheVtableSymbol(g_nativeMeshImageVtableSymbol, g_nativeMeshImageVtable);
    const auto nativeBase = reinterpret_cast<uintptr_t>(g_dwmModuleLayout.imageBegin);
    g_nativeCapturedSourceReady =
        g_dwmModuleLayout.timeDateStamp == 0xE19C3234 && g_dwmModuleLayout.sizeOfImage == 0x16A000 &&
        reinterpret_cast<uintptr_t>(g_nativeCapturedRepresentationCreate) == nativeBase + 0x33C30 &&
        reinterpret_cast<uintptr_t>(g_nativeCapturedRepresentationEnsureRoot) == nativeBase + 0x4D13C &&
        reinterpret_cast<uintptr_t>(g_nativeCapturedRepresentationValidate) == nativeBase + 0x33F2C &&
        reinterpret_cast<uintptr_t>(g_nativeCapturedRepresentationVtable) == nativeBase + 0x113CD0 &&
        reinterpret_cast<uintptr_t>(g_nativeCaptureListenerVtable) == nativeBase + 0x112310 &&
        reinterpret_cast<uintptr_t>(g_nativeCaptureCriticalSection) == nativeBase + 0x14BE80 &&
        IsReadableMemory(g_nativeCaptureCriticalSection, sizeof(CRITICAL_SECTION)) &&
        IsDwmImageAddress(g_nativeCapturedRepresentationVtable, sizeof(void*)) &&
        IsDwmImageAddress(g_nativeCaptureListenerVtable, sizeof(void*) * 3);
    if (g_nativeCapturedSourceReady)
    {
        const uintptr_t callbacks[] = {0x59100, 0x590C0, 0x590B0};
        for (unsigned i = 0; i < ARRAYSIZE(callbacks); ++i)
        {
            const auto* callback = static_cast<const BYTE*>(g_dwmModuleLayout.imageBegin) + callbacks[i];
            if (static_cast<void**>(g_nativeCaptureListenerVtable)[i] != callback ||
                !IsDwmImageAddress(callback, 3) || callback[0] != 0xC2 || callback[1] || callback[2])
                g_nativeCapturedSourceReady = false;
        }
    }
    if (reinterpret_cast<uintptr_t>(g_nativeVisualSetOpacity) != nativeBase + 0x41F60)
        g_nativeVisualSetOpacity = nullptr;
    Wh_Log(L"NATIVE CAPTURE SOURCE: ownedRepresentation=%s opacityControl=%s",
           g_nativeCapturedSourceReady ? L"available" : L"unavailable",
           g_nativeCapturedSourceReady && g_nativeVisualSetOpacity ? L"available" : L"unavailable");
    Wh_Log(L"NATIVE MESH SOURCE: create=%d update=%s imageVtable=%p",
           g_nativeMeshCreateImage != nullptr,
           g_nativeMeshUpdateImageD ? L"double" :
               (g_nativeMeshUpdateImageF ? L"float" : L"unavailable"),
           g_nativeMeshImageVtable.load(std::memory_order_acquire));
    Wh_Log(L"NATIVE MESH BRIDGE: mesh=%d update=%d group=%d "
           L"groupUpdate=%d meshFactory=%d cachedImageMesh=experimental "
           L"getParent=%d getProxy=%d",
           g_nativeMeshCreateMesh != nullptr,
           g_nativeMeshUpdateMesh || g_nativeMeshUpdateMeshFloat,
           g_nativeMeshCreateGroup != nullptr,
           g_nativeMeshUpdateGroup != nullptr,
           g_nativeMeshCreateMeshInstruction != nullptr,
           g_nativeMeshGetVisualParent != nullptr,
           g_nativeMeshGetVisualProxy != nullptr);
    if (g_cMatrixTransformProxyUpdate && g_cMatrixTransformProxyUpdateFloat)
    {
        Wh_Log(L"DWM compatibility: ambiguous ABI variants");
        return false;
    }
    if (g_getSyncedWindowDataLong && g_getSyncedWindowDataVoid)
    {
        Wh_Log(L"DWM compatibility: disabling ambiguous transition lookup ABI");
        g_getSyncedWindowDataLong = nullptr;
        g_getSyncedWindowDataVoid = nullptr;
    }
    const wchar_t* animationHook =
        g_startAnimationForMaximizeSnapTransitionOriginal
            ? L"specific"
            : (g_topLevelWindow3DStartAnimationOriginal
                   ? L"generic-visual-sync"
                   : L"unavailable; using finalized-state fallback");
    Wh_Log(L"Native maximize/restore hooks: request=%s animation=%s",
           g_windowTransitionChangeOriginal && HasSyncedWindowData() ? L"available"
                                                                     : L"unavailable",
           animationHook);
    struct RequiredDwmFunction
    {
        const wchar_t* name;
        void* address;
    };
    RequiredDwmFunction requiredFunctions[] = {
        {L"CVisualProxy::SetTransform", reinterpret_cast<void*>(g_cVisualProxySetTransform)},
        {L"CCompositor::CreateProxy<CMatrixTransformProxy>",
         reinterpret_cast<void*>(g_createMatrixTransformProxy)},
        {L"CBaseObject::Release", reinterpret_cast<void*>(g_cBaseObjectRelease)},
        {L"CWindowList::FindWindowDataByHwnd",
         reinterpret_cast<void*>(g_findWindowDataByHwnd)},
        {L"CDesktopManager::Initialize", g_desktopManagerInitializeFunction},
        {L"CCompositor::Create", g_cCompositorCreateFunction},
        {L"CDesktopManager::HandleThreadMessage",
         reinterpret_cast<void*>(g_desktopManagerHandleThreadMessageOriginal)},
        {L"CDesktopManager::PostStartAnimations",
         reinterpret_cast<void*>(g_desktopManagerPostStartAnimations)},
        {L"CDesktopManager::AdvanceTimelines",
         reinterpret_cast<void*>(g_desktopManagerAdvanceTimelinesOriginal)},
        {L"CTopLevelWindow::GetCanvasRootVisualProxy",
         reinterpret_cast<void*>(g_getCanvasRootVisualProxy)},
        {L"CTopLevelWindow::GetRootVisualNoAddRef",
         reinterpret_cast<void*>(g_topLevelWindowGetRootVisual)},
        {L"CTopLevelWindow::CTopLevelWindow",
         reinterpret_cast<void*>(g_topLevelWindowConstructorFunction)},
        {L"CTopLevelWindow::~CTopLevelWindow",
         reinterpret_cast<void*>(g_topLevelWindowDestructorOriginal)},
        {L"CWindowList::EnsureTopLevelWindow",
         reinterpret_cast<void*>(g_ensureTopLevelWindowOriginal)}};
    bool missingCoreFunction = false;
    for (const RequiredDwmFunction& function : requiredFunctions)
    {
        if (!IsDwmFunctionPointerValid(function.address))
        {
            Wh_Log(L"DWM compatibility: missing core symbol: %s", function.name);
            missingCoreFunction = true;
        }
    }
    struct RequiredDwmVtable
    {
        const wchar_t* name;
        bool available;
    };
    RequiredDwmVtable requiredVtables[] = {
        {L"CDesktopManager", hasExactDesktopManagerVtable},
        {L"CWindowList", hasExactWindowListVtable},
        {L"CCompositor", hasExactCompositorVtable},
        {L"CTopLevelWindow", hasExactTopLevelWindowVtable},
        {L"CVisualProxy/base-compatible proxy", hasAnyExactVisualProxyVtable},
        {L"CMatrixTransformProxy", hasExactMatrixProxyVtable}};
    for (const RequiredDwmVtable& vtable : requiredVtables)
    {
        if (!vtable.available)
        {
            Wh_Log(L"DWM compatibility: missing core vftable: %s", vtable.name);
            missingCoreFunction = true;
        }
    }
    if (missingCoreFunction)
    {
        return false;
    }
    Wh_Log(L"DWM compatibility: compositor primary vftable verified by PDB");
    if (!g_topLevelWindowGetRootVisual ||
        !FindVisualProxyAccessPath(reinterpret_cast<void*>(g_getCanvasRootVisualProxy),
                                   &g_canvasVisualOwnerOffset,
                                   &g_visualProxyOffset))
    {
        Wh_Log(L"DWM compatibility: complete-window proxy member could not be proven");
        return false;
    }
    g_transitionVisualProxyOffset = FindTransitionVisualProxyOffset(
        g_transitionWrapperGetVisualWeakFunction, g_transitionWrapperGetVisualProxyWeakFunction);
    Wh_Log(L"Native transition visual: %s proxyOffset=0x%zx",
           hasExactTopLevelWindow3DVtable && g_transitionVisualProxyOffset != SIZE_MAX
               ? L"verified"
               : L"unavailable; main window animation remains enabled",
           g_transitionVisualProxyOffset);
    g_desktopManagerCompositorOffset = FindDesktopManagerCompositorOffset(
        g_desktopManagerInitializeFunction, g_cCompositorCreateFunction);
    if (g_desktopManagerCompositorOffset == SIZE_MAX)
    {
        Wh_Log(L"DWM compatibility: compositor member could not be proven from PDB functions");
        return false;
    }
    g_desktopManagerThreadIdOffset = FindDesktopManagerThreadIdOffset(
        reinterpret_cast<void*>(g_desktopManagerPostStartAnimations));
    if (g_desktopManagerThreadIdOffset == SIZE_MAX)
    {
        Wh_Log(L"DWM compatibility: message-thread member could not be derived");
        return false;
    }
    bool hasMatrixUpdate =
        IsDwmFunctionPointerValid(reinterpret_cast<void*>(g_cMatrixTransformProxyUpdate)) ||
        IsDwmFunctionPointerValid(
            reinterpret_cast<void*>(g_cMatrixTransformProxyUpdateFloat));
    if (!hasMatrixUpdate)
    {
        Wh_Log(L"DWM compatibility: no compatible CMatrixTransformProxy::Update is available");
        return false;
    }
    bool hasForceUpdateScene = IsDwmFunctionPointerValid(
        reinterpret_cast<void*>(g_windowListForceUpdateSceneOriginal));
    bool hasUpdateScene =
        IsDwmFunctionPointerValid(reinterpret_cast<void*>(g_windowListUpdateSceneOriginal));
    if (!hasForceUpdateScene && !hasUpdateScene)
    {
        Wh_Log(L"DWM compatibility: neither CWindowList scene hook is available");
        return false;
    }
    g_windowDataHwndOffset = FindOffsetFromFunction(
        reinterpret_cast<void*>(g_isGhostWindowOriginal), SIZE_MAX);
    size_t accessorWindowDataOffset = FindOffsetFromFunction(
        reinterpret_cast<void*>(g_topLevelWindowGetWindowData), SIZE_MAX);
    if (g_windowDataHwndOffset == SIZE_MAX)
    {
        Wh_Log(L"DWM compatibility: CWindowData HWND offset could not be derived");
        return false;
    }
    if (!FindConstructorWindowDataOffsets(
            reinterpret_cast<void*>(g_topLevelWindowConstructorFunction),
            &g_windowDataTopLevelWindowOffset, &g_topLevelWindowWindowDataOffset))
    {
        Wh_Log(L"DWM compatibility: bidirectional top-level mapping could not be derived");
        return false;
    }
    if (accessorWindowDataOffset != SIZE_MAX &&
        accessorWindowDataOffset != g_topLevelWindowWindowDataOffset)
    {
        Wh_Log(L"DWM compatibility: conflicting CTopLevelWindow mapping offsets");
        return false;
    }
    g_topLevelWindow3DWindowDataOffset = FindStoredWindowDataOffset(
        reinterpret_cast<void*>(g_topLevelWindow3DSetWindowDataOriginal));
    if (g_topLevelWindow3DWindowDataOffset == SIZE_MAX)
    {
        Wh_Log(L"DWM compatibility: early transition reverse mapping unavailable");
    }
    size_t pairedTopLevelWindowOffset = SIZE_MAX;
    size_t pairedTopLevelWindow3DOffset = SIZE_MAX;
    if (FindWindowDataTopLevelOffsets(reinterpret_cast<void*>(g_ensureTopLevelWindowOriginal),
                                      &pairedTopLevelWindowOffset,
                                      &pairedTopLevelWindow3DOffset) &&
        pairedTopLevelWindowOffset == g_windowDataTopLevelWindowOffset)
    {
        g_windowDataTopLevelWindow3DOffset = pairedTopLevelWindow3DOffset;
    }
    else
    {
        g_windowDataTopLevelWindow3DOffset = SIZE_MAX;
        Wh_Log(L"DWM compatibility: existing-window transition mapping unavailable");
    }
    Wh_Log(L"DWM compatibility ABI: HWND lookup=pointer transition lookup=%s "
           L"matrix=%s visual=complete-root ownerOffset=0x%zx proxyOffset=0x%zx "
           L"compositorOffset=0x%zx "
           L"threadIdOffset=0x%zx TLW3DDataOffset=0x%zx",
           g_getSyncedWindowDataVoid
               ? L"void"
               : (g_getSyncedWindowDataLong ? L"HRESULT" : L"unavailable"),
           g_cMatrixTransformProxyUpdate ? L"double" : L"float",
           g_canvasVisualOwnerOffset, g_visualProxyOffset,
           g_desktopManagerCompositorOffset, g_desktopManagerThreadIdOffset,
           g_topLevelWindow3DWindowDataOffset);
    void* compositor = FindDwmCompositor();
    g_dwmCompositor.store(compositor, std::memory_order_release);
    if (!compositor)
    {
        Wh_Log(L"DWM compatibility: compositor discovery deferred to the first scene timeline");
    }
    Wh_Log(L"DWM startup cache ready: timestamp=0x%08X imageSize=0x%X "
           L"HWND=0x%zx TLW=0x%zx TLW3D=0x%zx TLWData=0x%zx "
           L"TLWVtable=%p sceneHooks=%s%s",
           g_dwmModuleLayout.timeDateStamp, g_dwmModuleLayout.sizeOfImage, g_windowDataHwndOffset,
           g_windowDataTopLevelWindowOffset, g_windowDataTopLevelWindow3DOffset,
           g_topLevelWindowWindowDataOffset, g_topLevelWindowVtableSymbol,
           hasForceUpdateScene ? L"ForceUpdateScene " : L"",
           hasUpdateScene ? L"UpdateScene" : L"");
    if (!WindhawkUtils::SetFunctionHook(g_topLevelWindowConstructorFunction,
                                        TopLevelWindowConstructorHook,
                                        &g_topLevelWindowConstructorOriginal))
    {
        Wh_Log(L"DWM hooks: failed to register CTopLevelWindow constructor hook");
        return false;
    }
    return true;
}

static long RemoveMesh25VisualFromParent(void* visual);


// Each column represents one matched x64 uDWM/dwmcore pair. Public symbols
// must still resolve to the recorded addresses and pass the layout guards.
struct MeshNativeProfile
{
    DWORD udwmStamp, udwmSize, coreStamp, coreSize;
    unsigned revision;
    bool earlyLayout;
    BYTE caller[17], completion[5];
};

static constexpr MeshNativeProfile kMeshNativeProfiles[] = {
    {0xE154544C, 0x13F000, 0xF95D67F9, 0x42F000, 8972, true,
        {0x49, 0x8D, 0x4D, 0x18, 0xE8, 0xA2, 0x7, 0, 0, 0x84, 0xC0, 0x74, 0x20}, {0xE8, 0x34, 0x5B, 0xFD, 0xFF}},
    {0x2EA6D2FA, 0x13F000, 0xDA621E8A, 0x42E000, 9032, true,
        {0x49, 0x8D, 0x4D, 0x18, 0xE8, 0xA2, 0x7, 0, 0, 0x84, 0xC0, 0x74, 0x20}, {0xE8, 0x34, 0x5B, 0xFD, 0xFF}},
    {0xF059F96C, 0x140000, 0xFF2FD15, 0x42F000, 9168, true,
        {0x49, 0x8D, 0x4D, 0x18, 0xE8, 0xA2, 0x7, 0, 0, 0x84, 0xC0, 0x74, 0x20}, {0xE8, 0x84, 0x6B, 0xFD, 0xFF}},
    {0x240E386A, 0x142000, 0x9A1AF3BA, 0x443000, 9457, true,
        {0x49, 0x8D, 0x4D, 0x18, 0xE8, 0x26, 0xF9, 0xFF, 0xFF, 0x84, 0xC0, 0x74, 0x20}, {0xE8, 0xE4, 0x2, 0, 0}},
    {0x3E70A2C3, 0x14A000, 0x465DF26, 0x446000, 9549, true,
        {0x49, 0x8D, 0x4D, 0x18, 0xE8, 0x62, 0x3, 0, 0, 0x84, 0xC0, 0x74, 0x20}, {0xE8, 0x48, 0xD6, 0xFF, 0xFF}},
    {0x7A88CEDE, 0x14A000, 0x9233E01A, 0x44B000, 9711, true,
        {0x49, 0x8D, 0x4D, 0x18, 0xE8, 0x62, 0x3, 0, 0, 0x84, 0xC0, 0x74, 0x20}, {0xE8, 0x48, 0xD6, 0xFF, 0xFF}},
    {0x4097D15E, 0x14F000, 0xB342355F, 0x483000, 9818, false,
        {0x49, 0x8D, 0x4D, 0x18, 0xE8, 0x4F, 0x9A, 0x5, 0, 0x84, 0xC0, 0xF, 0x84, 0xC4, 0xFE, 0xFF, 0xFF}, {0xE8, 0xF4, 0xDE, 0xFF, 0xFF}},
    {0x8A81DB9E, 0x150000, 0x4270570C, 0x484000, 9974, false,
        {0x49, 0x8D, 0x4D, 0x18, 0xE8, 0x3F, 0x9B, 0x5, 0, 0x84, 0xC0, 0xF, 0x84, 0xC4, 0xFE, 0xFF, 0xFF}, {0xE8, 0xF4, 0xDE, 0xFF, 0xFF}},
    {0x334110B3, 0x14F000, 0x7A0B2F0E, 0x486000, 10068, false,
        {0x49, 0x8D, 0x4D, 0x18, 0xE8, 0x5F, 0x41, 0x5, 0, 0x84, 0xC0, 0xF, 0x84, 0xC4, 0xFE, 0xFF, 0xFF}, {0xE8, 0xE0, 0x6, 0, 0}},
    {0xD38D6597, 0x150000, 0xC19AF276, 0x486000, 10248, false,
        {0x49, 0x8D, 0x4D, 0x18, 0xE8, 0x3F, 0x46, 0x5, 0, 0x84, 0xC0, 0xF, 0x84, 0xC4, 0xFE, 0xFF, 0xFF}, {0xE8, 0xE0, 0x6, 0, 0}},
};
static const MeshNativeProfile* FindMeshNativeProfile()
{
    const auto* core = ReadDwmImageHeaders(GetModuleHandleW(L"dwmcore.dll"));
    if (!core) return nullptr;
    for (const auto& profile : kMeshNativeProfiles)
        if (profile.udwmStamp == g_dwmModuleLayout.timeDateStamp &&
            profile.udwmSize == g_dwmModuleLayout.sizeOfImage &&
            profile.coreStamp == core->FileHeader.TimeDateStamp &&
            profile.coreSize == core->OptionalHeader.SizeOfImage) return &profile;
    return nullptr;
}

static const MeshNativeProfile* g_meshNativeProfile = nullptr;

static uintptr_t Mesh25UdwmRva(uintptr_t rva)
{
    // Columns: 8972, 9032, 9168, 9457, 9549, 9711, 9818, 9974, 10068, 10248. Zero means unavailable.
    static constexpr DWORD rows[][1 + ARRAYSIZE(kMeshNativeProfiles)] = {
        {0xA948, 0x55E28, 0x55E38, 0x55DD8, 0xA948, 0x4F368, 0x4F368, 0x5E1AC, 0x5E1AC, 0x5FD4C, 0x5FB6C},
        {0xA9AC, 0x55E8C, 0x55E9C, 0x55E3C, 0xA9AC, 0x4F3CC, 0x4F3CC, 0x5E210, 0x5E210, 0x5FDB0, 0x5FBD0},
        {0xA9B8, 0x55E98, 0x55EA8, 0x55E48, 0xA9B8, 0x4F3D8, 0x4F3D8, 0x5E21C, 0x5E21C, 0x5FDBC, 0x5FBDC},
        {0xAA7C, 0x55F5C, 0x55F6C, 0x55F0C, 0xAA7C, 0x4F49C, 0x4F49C, 0x5E2E0, 0x5E2E0, 0x5FE80, 0x5FCA0},
        {0x147A8, 0x371F4, 0x37204, 0x371A4, 0x147A8, 0x5DBC, 0x5DBC, 0xA109C, 0xA118C, 0xA0E2C, 0xA0E8C},
        {0x14E79, 0x36A49, 0x36A59, 0x369F9, 0x14E79, 0x5A51, 0x5A51, 0x47644, 0x47644, 0x4CCC4, 0x4C844},
        {0x14E82, 0x36A52, 0x36A62, 0x36A02, 0x14E82, 0x5A5A, 0x5A5A, 0x4764D, 0x4764D, 0x4CCCD, 0x4C84D},
        {0x1506B, 0x36C3B, 0x36C4B, 0x36BEB, 0x1506B, 0x5C43, 0x5C43, 0x4767F, 0x4767F, 0x4CCFF, 0x4C87F},
        {0x15DFC, 0xB774, 0xB784, 0xC774, 0x15DFC, 0x4C18, 0x4C18, 0x46B24, 0x46B24, 0x4E984, 0x4E504},
        {0x15EC7, 0xB83F, 0xB84F, 0xC83F, 0x15EC7, 0x4CE3, 0x4CE3, 0x46BEF, 0x46BEF, 0x4EA4F, 0x4E5CF},
        {0x16AA3, 0x3758B, 0x3759B, 0x3753B, 0x16AA3, 0x44B27, 0x44B27, 0x20E7B, 0x20E7B, 0x7A0CB, 0x79EEB},
        {0x1BB70, 0x238E0, 0x238F0, 0x248E0, 0x1BB70, 0x2EAD0, 0x2EAD0, 0x367E8, 0x367E8, 0x434A8, 0x43028},
        {0x1CFB0, 0x24D20, 0x24D30, 0x25D20, 0x1CFB0, 0x2FF10, 0x2FF10, 0xED80, 0xED80, 0xED00, 0xED00},
        {0x1CFB4, 0x24D24, 0x24D34, 0x25D24, 0x1CFB4, 0x2FF14, 0x2FF14, 0xED84, 0xED84, 0xED04, 0xED04},
        {0x252AC, 0xFC0C, 0xFC1C, 0x10C0C, 0x252AC, 0x149E4, 0x149E4, 0x437E4, 0x437E4, 0x500C4, 0x4FC44},
        {0x25448, 0xFDA8, 0xFDB8, 0x10DA8, 0x25448, 0x14B80, 0x14B80, 0x380B4, 0x380B4, 0x44D74, 0x448F4},
        {0x26AC0, 0x11430, 0x11440, 0x12430, 0x26AC0, 0x16200, 0x16200, 0xF180, 0xF180, 0xF100, 0xF100},
        {0x27380, 0x11CF0, 0x11D00, 0x12CF0, 0x27380, 0x16AC0, 0x16AC0, 0xEF30, 0xEF30, 0xEEB0, 0xEEB0},
        {0x273D2, 0x11D42, 0x11D52, 0x12D42, 0x273D2, 0x16B12, 0x16B12, 0xFA46, 0xFA46, 0xF9C6, 0xF9C6},
        {0x294EC, 0x13E5C, 0x13E6C, 0x14E5C, 0x294EC, 0x18BCC, 0x18BCC, 0xB13C, 0xB13C, 0xB0BC, 0xB0BC},
        {0x3DFDC, 0x29A30, 0x29A40, 0x2AA30, 0x3DFDC, 0x368B4, 0x368B4, 0x33D9C, 0x33D9C, 0x40A5C, 0x405DC},
        {0x3F810, 0x2B03C, 0x2B04C, 0x2C03C, 0x3F810, 0x37EBC, 0x37EBC, 0x29DAC, 0x29DAC, 0x36A7C, 0x365FC},
        {0x40394, 0x2BD14, 0x2BD24, 0x2CD14, 0x40394, 0x38B94, 0x38B94, 0x310E4, 0x310E4, 0x3DDA4, 0x3D924},
        {0x403A7, 0x2BD27, 0x2BD37, 0x2CD27, 0x403A7, 0x38BA7, 0x38BA7, 0x310F7, 0x310F7, 0x3DDB7, 0x3D937},
        {0x40410, 0x2BD90, 0x2BDA0, 0x2CD90, 0x40410, 0x38C10, 0x38C10, 0x7230, 0x7230, 0x71B0, 0x71B0},
        {0x41783, 0x2D143, 0x2D153, 0x2E143, 0x41783, 0x42DC3, 0x42DC3, 0x22C83, 0x22C83, 0x2F953, 0x2F4D3},
        {0x417FC, 0x2D1BC, 0x2D1CC, 0x2E1BC, 0x417FC, 0x42E3C, 0x42E3C, 0x22CFC, 0x22CFC, 0x2F9CC, 0x2F54C},
        {0x683A8, 0x6A2D8, 0x6A2E8, 0x6A288, 0x683A8, 0x69728, 0x69728, 0x75F90, 0x75F90, 0x75DD0, 0x75BF0},
        {0x69330, 0x6BB80, 0x6BB90, 0x6BB30, 0x69330, 0x6A090, 0x6A090, 0x36740, 0x36740, 0x43400, 0x42F80},
        {0x73488, 0x7381C, 0x7382C, 0x737CC, 0x73488, 0x7328C, 0x7328C, 0x7DAB8, 0x7DBA8, 0x7DEA0, 0x7DCC0},
        {0xA935C, 0xA8AEC, 0xA8A9C, 0xA8AEC, 0xA935C, 0xAB5DC, 0xAB5DC, 0xB423C, 0xB432C, 0xB425C, 0xB487C},
        {0xA937B, 0xA8B0B, 0xA8ABB, 0xA8B0B, 0xA937B, 0xAB5FB, 0xAB5FB, 0xB425B, 0xB434B, 0xB427B, 0xB489B},
        {0xA9444, 0xA8BD4, 0xA8B84, 0xA8BD4, 0xA9444, 0xAB6C4, 0xAB6C4, 0xB4324, 0xB4414, 0xB4344, 0xB4964},
        {0xF86A8, 0xF5188, 0xF5188, 0xF6188, 0xF86A8, 0xFF7E8, 0xFF7E8, 0x103008, 0x104008, 0x103008, 0x104008},
        {0xF8790, 0xF52A0, 0xF52A0, 0xF62A0, 0xF8790, 0xFF8D0, 0xFF8D0, 0x1031B0, 0x1041B0, 0x1031B0, 0x1041B0},
        {0xF9E70, 0xF5B78, 0xF5B78, 0xF6B78, 0xF9E70, 0x100E58, 0x100E58, 0x104DC8, 0x105DC8, 0x104D30, 0x105D30},
        {0xFA3F8, 0xF7318, 0xF7318, 0xF8318, 0xFA3F8, 0x1013E8, 0x1013E8, 0x105350, 0x106350, 0x1052B8, 0x1062B8},
        {0xFAA00, 0xF7AA0, 0xF7AA0, 0xF8AA0, 0xFAA00, 0x101A20, 0x101A20, 0x105968, 0x106968, 0x105968, 0x106968},
        {0xFBF10, 0xF8F28, 0xF8F28, 0xF9F40, 0xFBF10, 0x102F10, 0x102F10, 0x107150, 0x108150, 0x107150, 0x108168},
        {0x123C10, 0x120AF0, 0x120AF0, 0x121AF0, 0x123C10, 0x12BD10, 0x12BD10, 0x130DA0, 0x131DA0, 0x130D40, 0x131D60},
    };
    if (!g_meshNativeProfile) return 0;
    for (const auto& row : rows)
        if (row[0] == rva) return row[1 + (g_meshNativeProfile - kMeshNativeProfiles)];
    return 0;
}

static uintptr_t Mesh25CoreRva(uintptr_t rva)
{
    // Columns: 8972, 9032, 9168, 9457, 9549, 9711, 9818, 9974, 10068, 10248. Zero means unavailable.
    static constexpr DWORD rows[][1 + ARRAYSIZE(kMeshNativeProfiles)] = {
        {0x79A9, 0x1D3E79, 0x1D3E79, 0x1D3ED9, 0x79A9, 0x7FF5, 0x1EE35D, 0xBCF02, 0x10B652, 0x3B15E, 0x3B15E},
        {0x98F8, 0x16688, 0x16688, 0x16688, 0x98F8, 0xA058, 0xC8B68, 0xB60A0, 0x1047F0, 0x169620, 0x169640},
        {0x99A0, 0x16730, 0x16730, 0x16730, 0x99A0, 0xA100, 0xC8C10, 0, 0, 0, 0},
        {0x99D9, 0x16769, 0x16769, 0x16769, 0x99D9, 0xA139, 0xC8C49, 0, 0, 0, 0},
        {0xAE38, 0x17BC8, 0x17BC8, 0x17BC8, 0xAE38, 0xB4F8, 0xCA008, 0xF0A60, 0x91DC0, 0, 0},
        {0x16729, 0x16729, 0x16729, 0x16729, 0x9999, 0xA0F9, 0xC8C09, 0, 0, 0, 0},
        {0x16759, 0x16759, 0x16759, 0x16759, 0x99C9, 0xA129, 0xC8C39, 0, 0, 0, 0},
        {0x1678D, 0x1678D, 0x1678D, 0x1678D, 0x99FD, 0xA15D, 0xC8C6D, 0, 0, 0, 0},
        {0x1C2FF, 0, 0, 0, 0, 0, 0, 0x1AC0F, 0x1C2FF, 0x120C3F, 0x120C3F},
        {0x1CC60, 0x28070, 0x28070, 0x280D0, 0x1CC60, 0x1D320, 0xB3A0, 0x4A2F4, 0x4B354, 0x929C, 0x929C},
        {0x2257D, 0, 0, 0, 0, 0, 0, 0x20E8D, 0x2257D, 0x166BD1, 0x166BD1},
        {0x42EBE, 0x42EBE, 0x42EBE, 0x42F1E, 0xA43EE, 0x15C94A, 0x14C5FA, 0, 0, 0, 0},
        {0x66680, 0xA9520, 0xA9520, 0xA9580, 0x66680, 0x5C530, 0x8E0B0, 0x102B00, 0xA3EB0, 0x13CCF0, 0x13CCF0},
        {0x95918, 0x13018, 0x13018, 0x13018, 0x95918, 0x374A8, 0xC55A8, 0xEFBA0, 0x90F00, 0xFBE30, 0xFBE30},
        {0xA4224, 0x42CF4, 0x42CF4, 0x42D54, 0xA4224, 0x15C780, 0x14C430, 0x20C34, 0x22324, 0x166978, 0x166978},
        {0xA441F, 0x42EEF, 0x42EEF, 0x42F4F, 0xA441F, 0x15C97B, 0x14C62B, 0, 0, 0, 0},
        {0xD1C48, 0x71088, 0x71088, 0x710E8, 0xD1C48, 0x8B138, 0xAD6A4, 0x1147F8, 0x1A75C8, 0x1D018, 0x1D018},
        {0x104851, 0, 0, 0, 0, 0, 0, 0xB6101, 0x104851, 0, 0},
        {0x104881, 0, 0, 0, 0, 0, 0, 0xB6131, 0x104881, 0, 0},
        {0x104891, 0, 0, 0, 0, 0, 0, 0xB6141, 0x104891, 0, 0},
        {0x1048B1, 0, 0, 0, 0, 0, 0, 0xB6161, 0x1048B1, 0, 0},
        {0x113FC0, 0xDC5E0, 0xDC5E0, 0xDC640, 0x113FC0, 0xF32F0, 0xE0240, 0x128880, 0x112050, 0x368C0, 0x368C0},
        {0x11F8F0, 0xAFF10, 0xAFF10, 0xAFF70, 0x11F8F0, 0x198DF0, 0x17C3E0, 0x196230, 0x190340, 0x1E65D0, 0x1E65F0},
        {0x136E10, 0xC60A0, 0xC60A0, 0xC6100, 0x136E10, 0x10B1B0, 0x94BB0, 0x1F330, 0x20A20, 0x4C0B0, 0x4C0B0},
        {0x13ACE0, 0xED7F0, 0xED7F0, 0xED850, 0x13ACE0, 0x10F080, 0x98A80, 0x154610, 0x13E1A0, 0x53F60, 0x53F60},
        {0x16969D, 0, 0, 0, 0, 0, 0, 0, 0, 0x16967D, 0x16969D},
        {0x16969E, 0, 0, 0, 0, 0, 0, 0, 0, 0x169692, 0x1696B2},
        {0x16969F, 0, 0, 0, 0, 0, 0, 0, 0, 0x16810F, 0x16812F},
        {0x1696A0, 0, 0, 0, 0, 0, 0, 0, 0, 0x16811F, 0x16813F},
        {0x1696A1, 0, 0, 0, 0, 0, 0, 0, 0, 0x16813F, 0x16815F},
        {0x19AED0, 0x1A02C0, 0x1A02C0, 0x1A0320, 0x19AED0, 0x193230, 0x195C80, 0x12ED80, 0x1CAAD0, 0x1D0500, 0x1D0520},
        {0x1C7270, 0x1CC3C0, 0x1CC3C0, 0x1CC420, 0x1C7270, 0x1C21B0, 0x1C2BA0, 0x1EC900, 0x1ED170, 0x1EFCF0, 0x1EFD10},
        {0x1C72C0, 0x1CC410, 0x1CC410, 0x1CC470, 0x1C72C0, 0x1C2200, 0x1C2BF0, 0x1EC950, 0x1ED1C0, 0x1EFD40, 0x1EFD60},
        {0x1DDA12, 0x1E2432, 0x1E2432, 0x1E2492, 0x1DDA12, 0x1DBB02, 0x1DA912, 0x1B2B12, 0x1C1992, 0x1B8822, 0x1B8842},
        {0x1FA5E0, 0x1FCCB0, 0x1FCCB0, 0x1FCD10, 0x1FA5E0, 0x7B7C, 0x1787F8, 0x7FD88, 0xCE558, 0x15ABE8, 0x15ABE8},
        {0x1FA6C3, 0x1FCD93, 0x1FCD93, 0x1FCDF3, 0x1FA6C3, 0x7C5F, 0x1788DB, 0x7FE53, 0xCE623, 0x15ACB3, 0x15ACB3},
        {0x21517F, 0x216BAF, 0x216BAF, 0x216C0F, 0x21517F, 0x212E4F, 0x84BF, 0x237548, 0x236FF8, 0x238E28, 0x238E48},
        {0x2F5000, 0x2FC308, 0x2FB308, 0x2FC308, 0x2F5000, 0x2F8000, 0x3039A8, 0x3280B8, 0x329468, 0x329290, 0x329290},
        {0x2F5050, 0x2FC358, 0x2FB358, 0x2FC358, 0x2F5050, 0x2F8050, 0x3039F8, 0x328108, 0x3294B8, 0x3292E0, 0x3292E0},
        {0x2F5420, 0x2FC208, 0x2FB208, 0x2FC208, 0x2F5420, 0x2F8420, 0x3038A8, 0x32B310, 0x32C1D0, 0x33A880, 0x33A880},
        {0x2F7F08, 0x2F8740, 0x2F7740, 0x2F8740, 0x2F7F08, 0x2F9348, 0x2FEDA8, 0x3288D8, 0x327B50, 0x32B6B0, 0x32B6B0},
        {0x2F8890, 0x2F6E30, 0x2F5E30, 0x2F6E30, 0x2F8890, 0x2FD1E8, 0x3007C0, 0x32B448, 0x32CE48, 0x3306C0, 0x3306C0},
        {0x2FF978, 0x300D88, 0x2FFD88, 0x300D88, 0x2FF978, 0x3029C8, 0x306A90, 0x331230, 0x3321A0, 0x3343F0, 0x3343F0},
        {0x300D60, 0x2FDEE0, 0x2FCEE0, 0x2FDEE0, 0x300D60, 0x3061D8, 0x30A1F8, 0x3352E8, 0x336258, 0x338168, 0x338168},
    };
    if (!g_meshNativeProfile) return 0;
    for (const auto& row : rows)
        if (row[0] == rva) return row[1 + (g_meshNativeProfile - kMeshNativeProfiles)];
    return 0;
}

static uintptr_t Mesh25BackendRva(uintptr_t rva)
{
    // Columns: 8972, 9032, 9168, 9457, 9549, 9711, 9818, 9974, 10068, 10248. Zero means unavailable.
    static constexpr DWORD rows[][1 + ARRAYSIZE(kMeshNativeProfiles)] = {
        {0x1FE18, 0xC5610, 0xC5610, 0xC5670, 0x136380, 0x10A720, 0x94120, 0x1E728, 0x1FE18, 0x4B4A8, 0x4B4A8},
        {0x1FE93, 0xC568C, 0xC568C, 0xC56EC, 0x1363FC, 0x10A79C, 0x9419C, 0x1E7A3, 0x1FE93, 0x4B523, 0x4B523},
        {0x1FEC6, 0xC56BF, 0xC56BF, 0xC571F, 0x13642F, 0x10A7CF, 0x941CF, 0x1E7D6, 0x1FEC6, 0x4B556, 0x4B556},
        {0x1FECD, 0xC56C6, 0xC56C6, 0xC5726, 0x136436, 0x10A7D6, 0x941D6, 0x1E7DD, 0x1FECD, 0x4B55D, 0x4B55D},
        {0x2237C, 0x42D41, 0x42D41, 0x42DA1, 0xA4271, 0x15C7CD, 0x14C47D, 0x20C8C, 0x2237C, 0x1669D0, 0x1669D0},
        {0x2245F, 0x42E22, 0x42E22, 0x42E82, 0xA4352, 0x15C8AE, 0x14C55E, 0x20D6F, 0x2245F, 0x166AB3, 0x166AB3},
        {0x547B0, 0x463F0, 0x463F0, 0x46450, 0xA7920, 0x77B70, 0x2F910, 0x53750, 0x547B0, 0xA3130, 0xA3130},
        {0x8CE90, 0x31D10, 0x31D10, 0x31D70, 0xE6550, 0xE32E0, 0xD05D0, 0xEBB30, 0x8CE90, 0x2EAE0, 0x2EAE0},
        {0x8CED9, 0x31D59, 0x31D59, 0x31DB9, 0xE6599, 0xE3329, 0xD0619, 0xEBB79, 0x8CED9, 0x2EB29, 0x2EB29},
        {0x91F10, 0x141F0, 0x141F0, 0x141F0, 0x96CC0, 0x38850, 0xC6790, 0xF0BB0, 0x91F10, 0xFCE10, 0xFCE10},
        {0xBB814, 0x73238, 0x73238, 0x73298, 0x3AA58, 0x8D4FC, 0xAA73C, 0x6D078, 0xBB814, 0x307E4, 0x307E4},
        {0x105420, 0x17BF0, 0x17BF0, 0x17BF0, 0xAE60, 0xB520, 0xCA030, 0xB6CD0, 0x105420, 0, 0},
        {0x1054B3, 0x17C83, 0x17C83, 0x17C83, 0xAEF3, 0xB5B3, 0xCA0C3, 0xB6D63, 0x1054B3, 0, 0},
        {0x105526, 0x17CF9, 0x17CF9, 0x17CF9, 0xAF69, 0xB629, 0xCA139, 0xB6DD6, 0x105526, 0, 0},
        {0x1066C4, 0x190E4, 0x190E4, 0x190E4, 0xC354, 0xCA14, 0xCB524, 0xB7F74, 0x1066C4, 0x165414, 0x165414},
        {0x10B667, 0x1D3E8E, 0x1D3E8E, 0x1D3EEE, 0x79BE, 0x800A, 0x1EE372, 0xBCF17, 0x10B667, 0x3B173, 0x3B173},
        {0x10C670, 0x2A580, 0x2A580, 0x2A5E0, 0xE0100, 0xDCE90, 0xA82F0, 0xBDF20, 0x10C670, 0x16C370, 0x16C390},
        {0x10C6FF, 0x2A60F, 0x2A60F, 0x2A66F, 0xE018F, 0xDCF1F, 0xA837F, 0xBDFAF, 0x10C6FF, 0x16C3FF, 0x16C41F},
        {0x10C708, 0x2A618, 0x2A618, 0x2A678, 0xE0198, 0xDCF28, 0xA8388, 0xBDFB8, 0x10C708, 0x16C408, 0x16C428},
        {0x10CE80, 0x2AC10, 0x2AC10, 0x2AC70, 0xE0760, 0xDD4F0, 0xA8950, 0xBE730, 0x10CE80, 0x16CB80, 0x16CBA0},
        {0x10D090, 0x2AE20, 0x2AE20, 0x2AE80, 0xE0970, 0xDD700, 0xA8B60, 0xBE940, 0x10D090, 0x16CD90, 0x16CDB0},
        {0x10D094, 0x2AE24, 0x2AE24, 0x2AE84, 0xE0974, 0xDD704, 0xA8B64, 0xBE944, 0x10D094, 0x16CD94, 0x16CDB4},
        {0x10D0C8, 0x2AE58, 0x2AE58, 0x2AEB8, 0xE09A8, 0xDD738, 0xA8B98, 0xBE978, 0x10D0C8, 0x16CDC8, 0x16CDE8},
        {0x10D0DA, 0x2AE6A, 0x2AE6A, 0x2AECA, 0xE09BA, 0xDD74A, 0xA8BAA, 0xBE98A, 0x10D0DA, 0x16CDDA, 0x16CDFA},
        {0x10D0EC, 0x2AE7C, 0x2AE7C, 0x2AEDC, 0xE09CC, 0xDD75C, 0xA8BBC, 0xBE99C, 0x10D0EC, 0x16CDEC, 0x16CE0C},
        {0x14D8F0, 0x13C8D0, 0x13C8D0, 0x13C930, 0x18ADD0, 0x14CC90, 0x1721D0, 0x162CF0, 0x14D8F0, 0x164F80, 0x164F80},
        {0x14F5A0, 0x166520, 0x166520, 0x166580, 0x85160, 0x165480, 0x9CBA0, 0x1649A0, 0x14F5A0, 0x1DE480, 0x1DE4A0},
        {0x1571D5, 0x87979, 0x87979, 0x879D9, 0x4E209, 0xA6EF9, 0x3CF19, 0x16C585, 0x1571D5, 0x1793E5, 0x179405},
        {0x157231, 0x879D0, 0x879D0, 0x87A30, 0x4E260, 0xA6F50, 0x3CF70, 0x16C5E1, 0x157231, 0x179441, 0x179461},
        {0x177BE8, 0x1D3B4C, 0x1D3B4C, 0x1D3BAC, 0x7A28, 0x8190, 0x1EE030, 0x18CDF8, 0x177BE8, 0x21F790, 0x21F7B0},
        {0x177CEA, 0x1D3C53, 0x1D3C53, 0x1D3CB3, 0x7B2F, 0x8297, 0x1EE137, 0x18CEFA, 0x177CEA, 0x21F892, 0x21F8B2},
        {0x177DB5, 0x1D3D1E, 0x1D3D1E, 0x1D3D7E, 0x7BFA, 0x8362, 0x1EE202, 0x18CFC5, 0x177DB5, 0, 0},
        {0x179308, 0x1F8CB8, 0x1F8CB8, 0x1F8D18, 0x1F6838, 0x1F3088, 0x1F1AD8, 0x18E518, 0x179308, 0x216978, 0x216998},
        {0x179317, 0x1F8CC7, 0x1F8CC7, 0x1F8D27, 0x1F6847, 0x1F3097, 0x1F1AE7, 0x18E527, 0x179317, 0x216987, 0x2169A7},
        {0x17935B, 0x1F8D0B, 0x1F8D0B, 0x1F8D6B, 0x1F688B, 0x1F30DB, 0x1F1B2B, 0x18E56B, 0x17935B, 0x2169CB, 0x2169EB},
        {0x179362, 0x1F8D12, 0x1F8D12, 0x1F8D72, 0x1F6892, 0x1F30E2, 0x1F1B32, 0x18E572, 0x179362, 0x2169D2, 0x2169F2},
        {0x188E58, 0x240700, 0x240700, 0x240760, 0x23F5E4, 0x23FB20, 0x23E800, 0x1902A8, 0x188E58, 0x16ED4C, 0x16ED6C},
        {0x188EBD, 0x240765, 0x240765, 0x2407C5, 0x23F649, 0x23FB85, 0x23E865, 0x19030D, 0x188EBD, 0x16EDB1, 0x16EDD1},
        {0x188ED1, 0x240779, 0x240779, 0x2407D9, 0x23F65D, 0x23FB99, 0x23E879, 0x190321, 0x188ED1, 0x16EDC5, 0x16EDE5},
        {0x188EED, 0x240795, 0x240795, 0x2407F5, 0x23F679, 0x23FBB5, 0x23E895, 0x19033D, 0x188EED, 0x16EDE1, 0x16EE01},
        {0x1AD620, 0xB760, 0xB760, 0xB760, 0x13F6A0, 0x8F040, 0x17E310, 0x11A9A0, 0x1AD620, 0x14E20, 0x14E20},
        {0x1BA8D0, 0x28200, 0x28200, 0x28260, 0x108A60, 0x19B420, 0x57170, 0x1ABA50, 0x1BA8D0, 0x1DB100, 0x1DB120},
        {0x1E2760, 0x1C3150, 0x1C3150, 0x1C31B0, 0x1B9FA0, 0x1B5FF0, 0x1B5E90, 0x1E1EF0, 0x1E2760, 0x1E4540, 0x1E4560},
        {0x1FE220, 0x1DCC60, 0x1DCC60, 0x1DCCC0, 0x1D7470, 0x1D3D40, 0x1D55B0, 0x1FDFD0, 0x1FE220, 0x1FD250, 0x1FD270},
        {0x1FF0E0, 0x1DCC80, 0x1DCC80, 0x1DCCE0, 0x1D7490, 0x1D3D60, 0x1D55D0, 0x1FEEE0, 0x1FF0E0, 0x1FDAF0, 0x1FDB10},
        {0x22D0F0, 0x20B5E0, 0x20B5E0, 0x20B640, 0x209E30, 0x207450, 0x204DF0, 0x22D0B0, 0x22D0F0, 0x22AFD0, 0x22AFF0},
        {0x235270, 0x211EC0, 0x211EC0, 0x211F20, 0x210210, 0x20DE20, 0x20BF30, 0x2357C0, 0x235270, 0x2335C0, 0x2335E0},
        {0x235277, 0x211EC7, 0x211EC7, 0x211F27, 0x210217, 0x20DE27, 0x20BF37, 0x2357C7, 0x235277, 0x2335C7, 0x2335E7},
        {0x3295B8, 0x2FC458, 0x2FB458, 0x2FC458, 0x2F5150, 0x2F8150, 0x303AF8, 0x328208, 0x3295B8, 0x3293E0, 0x3293E0},
        {0x32DDE0, 0x2FA480, 0x2F9480, 0x2FA480, 0x2F97A8, 0x2F8D88, 0x300130, 0x328AA8, 0x32DDE0, 0x329140, 0x329140},
        {0x3341A0, 0x304C08, 0x303E18, 0x304C08, 0x303AF8, 0x3069F8, 0x30A910, 0x333230, 0x3341A0, 0x335FC8, 0x335FC8},
        {0x3C3398, 0x380B18, 0x37FB18, 0x380B18, 0x38CC38, 0x38FC38, 0x393CC8, 0x3C2398, 0x3C3398, 0x3C5298, 0x3C5298},
        {0x44C900, 0x3F9890, 0x3F8890, 0x3F9890, 0x40D890, 0x410890, 0x415890, 0x44B900, 0x44C900, 0x44E900, 0x44E900},
    };
    if (!g_meshNativeProfile) return 0;
    for (const auto& row : rows)
        if (row[0] == rva) return row[1 + (g_meshNativeProfile - kMeshNativeProfiles)];
    return 0;
}

static void InitializeMesh25Renderer()
{
    g_meshNativeProfile = FindMeshNativeProfile();
    if (!g_meshNativeProfile) return;
    Wh_Log(L"MESH NATIVE PROFILE: revision=%u backdropABI=%s",
           g_meshNativeProfile->revision, Mesh25CoreRva(0xAE38) ? L"expanded" : L"desktop-crop");

    const WindhawkUtils::SYMBOL_HOOK udwmDllCaptureHooks[] = {
        {{L"public: static long __cdecl CapturedWindowRepresentation::Create("
           L"class CWindowData *,class CapturedWindowRepresentation * *)"},
         &g_capturedWindowCreate, nullptr, true},
        {{L"const CapturedWindowRepresentation::`vftable'"},
         &g_capturedWindowVtable, nullptr, true},
        {{L"public: void __cdecl CVisual::SetOffset(struct tagPOINT const *)"},
         &g_mesh25SetOffset, nullptr, true},
        {{L"public: virtual void __cdecl CVisual::SetOpacity(double)"},
         &g_mesh25SetOpacity, nullptr, true},
        {{L"public: long __cdecl CRedirectVisualProxy::SetRedirectedVisual(class CVisualProxy *)"},
         &g_mesh25RedirectSource, nullptr, true},
    };
    WindhawkUtils::HookSymbols(g_dwmModuleLayout.module, udwmDllCaptureHooks,
                               ARRAYSIZE(udwmDllCaptureHooks));

    const auto base = reinterpret_cast<uintptr_t>(g_dwmModuleLayout.imageBegin);
    const auto matchesCode = [base](auto function, uintptr_t rva)
    {
        return reinterpret_cast<uintptr_t>(function) == base + Mesh25UdwmRva(rva) &&
               IsDwmExecutableAddress(reinterpret_cast<const void*>(function));
    };
    constexpr BYTE captureAllocation[] = {0xB9, 0x60, 0x00, 0x00, 0x00};
    constexpr BYTE meshEntry[] = {0x48, 0x83, 0xEC, 0x58, 0x48, 0x8B, 0x51, 0x10};
    const auto* captureCode = reinterpret_cast<const BYTE*>(base + Mesh25UdwmRva(0xA937B));
    const auto* meshCode = reinterpret_cast<const BYTE*>(base + Mesh25UdwmRva(0xA948));
    const bool capture = matchesCode(g_capturedWindowCreate, 0xA935C) &&
        reinterpret_cast<uintptr_t>(g_capturedWindowVtable) == base + Mesh25UdwmRva(0xFBF10) &&
        reinterpret_cast<uintptr_t>(g_nativeCaptureCriticalSection) == base + Mesh25UdwmRva(0x123C10) &&
        IsReadableMemory(g_nativeCaptureCriticalSection, sizeof(CRITICAL_SECTION)) &&
        IsReadableMemory(captureCode, sizeof(captureAllocation)) &&
        std::memcmp(captureCode, captureAllocation, sizeof(captureAllocation)) == 0;
    const bool geometry = matchesCode(g_nativeMeshCreateMesh, 0x73488) &&
        matchesCode(g_nativeMeshUpdateMeshFloat, 0xA948) &&
        matchesCode(g_nativeMeshCreateGroup, 0xA9AC) &&
        matchesCode(g_nativeMeshUpdateGroup, 0xAA7C) &&
        IsReadableMemory(meshCode, sizeof(meshEntry)) &&
        std::memcmp(meshCode, meshEntry, sizeof(meshEntry)) == 0;
    const bool image = matchesCode(g_nativeMeshCreateImage, 0x683A8) &&
        matchesCode(g_nativeMeshUpdateImageF, 0x3DFDC) && !g_nativeMeshUpdateImageD &&
        reinterpret_cast<uintptr_t>(g_nativeMeshImageVtable.load(std::memory_order_acquire)) ==
            base + Mesh25UdwmRva(0xF86A8);
    const bool release = matchesCode(g_cBaseObjectRelease, 0x27380);
    constexpr BYTE childCollection[] = {0x4D, 0x8D, 0x93, 0x90, 0x00, 0x00, 0x00};
    constexpr BYTE captureTargetLoad[] = {0x48, 0x8B, 0x86, 0xB8, 0x01, 0x00, 0x00,
                                          0x4C, 0x8B, 0x78, 0x10};
    const auto* containerCode = reinterpret_cast<const BYTE*>(base + Mesh25UdwmRva(0x273D2));
    const auto* targetCode = reinterpret_cast<const BYTE*>(base + Mesh25UdwmRva(0xA9444));
    const bool scene = matchesCode(g_topLevelWindowGetRootVisual, 0x1BB70) &&
        matchesCode(g_nativeMeshGetVisualParent, 0x69330) &&
        matchesCode(g_nativeMeshCreateVisual, 0x3F810) &&
        matchesCode(g_nativeMeshAddInstruction, 0x25448) &&
        matchesCode(g_nativeMeshUpdateRenderData, 0x40410) &&
        matchesCode(g_nativeMeshInsertRelative, 0x26AC0) &&
        matchesCode(g_nativeMeshCollectionRemove, 0x252AC) &&
        matchesCode(g_nativeMeshCreateMeshInstruction, 0xA9B8) &&
        matchesCode(g_mesh25SetOffset, 0x294EC) &&
        matchesCode(g_mesh25SetOpacity, 0x1CFB0) &&
        IsReadableMemory(containerCode, sizeof(childCollection)) &&
        std::memcmp(containerCode, childCollection, sizeof(childCollection)) == 0 &&
        IsReadableMemory(targetCode, sizeof(captureTargetLoad)) &&
        std::memcmp(targetCode, captureTargetLoad, sizeof(captureTargetLoad)) == 0;
    g_mesh25Ready = capture && geometry && image && release && scene;
    if (g_mesh25Ready)
        g_nativeMeshRemoveFromParent = RemoveMesh25VisualFromParent;
    constexpr BYTE startRectLoads[] = {
        0x4C,0x8B,0x81,0x44,0x03,0x00,0x00,0x48,0x8B,0x89,0x3C,0x03,0x00,0x00
    };
    constexpr BYTE startRectFlag[] = {
        0x8A,0x80,0xE6,0x02,0x00,0x00,0xC0,0xE8,0x05,0x24,0x01,0xC3
    };
    auto matchesBytes = [base](uintptr_t rva, const auto& expected)
    {
        const auto* code = reinterpret_cast<const BYTE*>(base + Mesh25UdwmRva(rva));
        return IsDwmExecutableAddress(code) && IsReadableMemory(code, sizeof(expected)) &&
               !std::memcmp(code, expected, sizeof(expected));
    };
    g_mesh25TransitionBoundsReady = g_mesh25Ready &&
        matchesBytes(0x41783, startRectLoads) && matchesBytes(0x417FC, startRectFlag);
    constexpr BYTE opacityField[] = {0xF2,0x0F,0x10,0x51,0x78};
    constexpr BYTE redirectIds[] = {0x48,0x8B,0x52,0x10,0x44,0x8B,0x42,0x18};
    g_mesh25SeparatedCaptureReady = g_mesh25Ready &&
        matchesCode(g_mesh25RedirectSource, 0x40394) &&
        matchesBytes(0x1CFB4, opacityField) && matchesBytes(0x403A7, redirectIds) &&
        InitializeMesh25SourceObserver();
    // A visible second copy is not a usable renderer.
    g_mesh25Ready = g_mesh25Ready && g_mesh25SeparatedCaptureReady && g_mesh25ModernSourceReady;
    if (g_mesh25Ready) g_nativeVisualSetOpacity = g_mesh25SetOpacity;
    g_mesh25AcrylicReady = g_mesh25Ready && InitializeMesh25AcrylicBridge();
    Wh_Log(L"MESH 25H2 RENDERER: ready=%d capture=%d geometry=%d image=%d release=%d scene=%d",
           g_mesh25Ready, capture, geometry, image, release, scene);
    Wh_Log(L"MESH 25H2 TRANSITION SOURCE: nativeStartBounds=%d", g_mesh25TransitionBoundsReady);
    Wh_Log(L"MESH 25H2 INDEPENDENT SOURCE: ready=%d bitmapGatedHide=1",
           g_mesh25SeparatedCaptureReady);
    Wh_Log(L"MESH 25H2 ACRYLIC SUPPORT: ready=%d nativeInputBytes=112", g_mesh25AcrylicReady);
}

static bool NativeMeshAbiVerified()
{
    if (g_dwmModuleLayout.timeDateStamp != 0xE19C3234 ||
        g_dwmModuleLayout.sizeOfImage != 0x16A000 ||
        !g_nativeMeshCreateVisual ||
        !g_nativeMeshAddInstruction || !g_nativeMeshUpdateRenderData ||
        !g_nativeMeshInsertRelative || !g_nativeMeshRemoveFromParent ||
        !g_nativeMeshCollectionRemove || !g_nativeMeshCollectionVtable ||
        !g_topLevelWindowGetRootVisual ||
        !g_nativeMeshGetVisualParent || !g_nativeMeshGetVisualProxy ||
        !g_createMatrixTransformProxy || !g_cVisualProxySetTransform ||
        !HasMatrixTransformUpdate() || !g_cBaseObjectRelease)
    {
        return false;
    }
    const auto* remove = reinterpret_cast<const BYTE*>(g_nativeMeshRemoveFromParent);
    const auto* insert = reinterpret_cast<const BYTE*>(g_nativeMeshInsertRelative);
    const auto* release = reinterpret_cast<const BYTE*>(g_cBaseObjectRelease);
    constexpr BYTE removePrefix[] = {0x48,0x8B,0xD1,0x48,0x8B,0x49,0x18,
                                      0x48,0x85,0xC9,0x74,0x09,0x48,0x83,0xC1,0x20};
    constexpr BYTE siblingCompare[] = {0x49,0x3B,0xC8,0x0F,0x84,0xB6,0x01,0x00,0x00};
    constexpr BYTE siblingIndex[] = {0x44,0x8B,0xF8};
    constexpr BYTE afterReference[] = {0x43,0x8D,0x1C,0x27};
    constexpr BYTE ownerLoad[] = {0x48,0x8B,0x59,0x08};
    constexpr BYTE releasePrefix[] = {0x40,0x53,0x48,0x83,0xEC,0x20,
                                      0x83,0xCB,0xFF,0xF0,0x0F,0xC1,0x59,0x08};
    constexpr BYTE releaseSuffix[] = {0x83,0xEB,0x01};
    if (!IsReadableMemory(remove, 24) || !IsReadableMemory(insert, 0x247) ||
        !IsReadableMemory(release, 17) ||
        std::memcmp(remove, removePrefix, sizeof(removePrefix)) ||
        remove[16] != 0xE9 || remove[21] != 0x33 ||
        remove[22] != 0xC0 || remove[23] != 0xC3 ||
        std::memcmp(insert + 0x85, siblingCompare, sizeof(siblingCompare)) ||
        std::memcmp(insert + 0x244, siblingIndex, sizeof(siblingIndex)) ||
        std::memcmp(insert + 0xFC, afterReference, sizeof(afterReference)) ||
        std::memcmp(insert + 37, ownerLoad, sizeof(ownerLoad)) ||
        std::memcmp(release, releasePrefix, sizeof(releasePrefix)) ||
        std::memcmp(release + 14, releaseSuffix, sizeof(releaseSuffix)))
    {
        return false;
    }
    int32_t jump = 0;
    std::memcpy(&jump, remove + 17, sizeof(jump));
    return reinterpret_cast<uintptr_t>(remove) + 21 + jump ==
           reinterpret_cast<uintptr_t>(g_nativeMeshCollectionRemove);
}

static void* FindNativeMeshSiblingCollection(void* root)
{
    if (!root || !IsReadableMemory(root, sizeof(void*)) ||
        !IsDwmImageAddress(*reinterpret_cast<void**>(root), sizeof(void*)))
    {
        return nullptr;
    }
    void* parent = ReadPointerMember(root, 0x18);
    if (!parent || parent != g_nativeMeshGetVisualParent(root) ||
        !IsReadableMemory(parent, sizeof(void*)) ||
        !IsDwmImageAddress(*reinterpret_cast<void**>(parent), sizeof(void*)))
    {
        return nullptr;
    }
    auto* collection = static_cast<BYTE*>(parent) + 0x20;
    if (!IsReadableMemory(collection, 0x2C) ||
        *reinterpret_cast<void**>(collection) != g_nativeMeshCollectionVtable ||
        ReadPointerMember(collection, 8) != parent)
    {
        return nullptr;
    }
    unsigned int count = 0;
    std::memcpy(&count, collection + 0x28, sizeof(count));
    if (!count || count > 256)
        return nullptr;
    void* entries = ReadPointerMember(collection, 0x10);
    if (!IsReadableMemory(entries, count * sizeof(void*)))
        return nullptr;
    unsigned int matches = 0;
    for (unsigned int i = 0; i < count; ++i)
        matches += static_cast<void**>(entries)[i] == root;
    return matches == 1 ? collection : nullptr;
}

// Core material bridge: private layouts are gated by the exact module image.
struct CoreMaterialSizeF { float width, height; };
static_assert(sizeof(CoreMaterialSizeF) == 8);
using CoreRenderSubgraphs_t = long(__cdecl*)(void*, void*, const CoreMaterialSizeF*, const void*, unsigned int, void*);
using CoreForegroundTransparent_t = long(__cdecl*)(const void*, const CoreMaterialSizeF*, void*);
using CoreForegroundInputConstruct_t = void*(__cdecl*)(void*);
CoreRenderSubgraphs_t g_coreRenderSubgraphsFunction = nullptr, g_coreRenderSubgraphsOriginal = nullptr;
CoreForegroundTransparent_t g_coreForegroundTransparent = nullptr;
CoreForegroundInputConstruct_t g_coreForegroundInputConstruct = nullptr;
std::atomic_bool g_coreBackdropEnabled = false, g_coreBackdropInputReady = false;
struct CoreResourceTag { void* name; unsigned purpose; unsigned reserved; };
static_assert(sizeof(CoreResourceTag) == 16);
using CoreBackdropGetTag_t = void*(__cdecl*)(const void*, CoreResourceTag*);
using CoreBackdropPushTarget_t = long(__cdecl*)(void*, const CoreResourceTag*, const CoreMaterialSizeF*, unsigned int, int, void**);
using CoreBackdropPopLayer_t = long(__cdecl*)(void*);
struct CoreBackdropRect { float left, top, right, bottom; };
// Native gsl::span uses count first, unlike std::span.
struct CoreBackdropRectSpan { size_t count; const CoreBackdropRect* data; };
static_assert(sizeof(CoreBackdropRect) == 16);
static_assert(sizeof(CoreBackdropRectSpan) == 16 && offsetof(CoreBackdropRectSpan, data) == 8);
using CoreBackdropPushTransform_t = long(__cdecl*)(void*, const void*, const void*, bool, bool);
using CoreBackdropPopTransform_t = void(__cdecl*)(void*, bool);
CoreBackdropPushTransform_t g_coreBackdropPushTransform = nullptr;
CoreBackdropPopTransform_t g_coreBackdropPopTransform = nullptr;
void* g_coreBackdropIdentity = nullptr;
using CoreBackdropBitmapMove_t = void*(__cdecl*)(void*, void**);
CoreBackdropBitmapMove_t g_coreBackdropBitmapMove = nullptr;
std::atomic_bool g_coreBackdropRenderReady = false;
struct CoreBackdropSizeU { unsigned width, height; };
struct CoreBackdropAffine { float m11, m12, m21, m22, dx, dy; };
static_assert(sizeof(CoreBackdropSizeU) == 8 && sizeof(CoreBackdropAffine) == 24);
using CoreBackdropFillBitmap_t = long(__cdecl*)(void*, const void*, const CoreBackdropRectSpan*, const CoreBackdropAffine*);
using CoreBackdropBitmapSize_t = void*(__cdecl*)(const void*, CoreBackdropSizeU*);
CoreBackdropFillBitmap_t g_coreBackdropFillBitmap = nullptr;
CoreBackdropBitmapSize_t g_coreBackdropBitmapSize = nullptr;
std::atomic_bool g_coreBackdropLiveCopyReady = false;
struct CoreBackdropRenderOptions { unsigned flags, interpolation, unused[6]; };
static_assert(sizeof(CoreBackdropRenderOptions) == 32 && offsetof(CoreBackdropRenderOptions, interpolation) == 4);
using CoreBackdropPushOptions_t = long(__cdecl*)(void*, const void*, const CoreBackdropRenderOptions*, bool);
using CoreBackdropPopOptions_t = void(__cdecl*)(void*, bool);
CoreBackdropPushOptions_t g_coreBackdropPushOptions = nullptr;
CoreBackdropPopOptions_t g_coreBackdropPopOptions = nullptr;
std::atomic_bool g_coreBackdropPrefilterReady = false;
std::atomic<ULONGLONG> g_coreBackdropCoordinatesLogAt = 0;
CoreBackdropGetTag_t g_coreBackdropGetTag = nullptr;
CoreBackdropPushTarget_t g_coreBackdropPushTarget = nullptr;
CoreBackdropPopLayer_t g_coreBackdropPopLayer = nullptr;
using CoreOwnedImageCreate_t = long(__cdecl*)(void*, const void*, const void*, bool, void**);
using CoreOwnedImageValidate_t = long(__cdecl*)(void*, void*, const void*, bool, bool*);
using CoreOwnedImageRelease_t = unsigned long(__cdecl*)(void*);
using CoreOwnedStorageDestroy_t = void(__cdecl*)(void*);
CoreOwnedImageCreate_t g_coreOwnedImageCreateFunction = nullptr;
CoreOwnedImageValidate_t g_coreOwnedImageValidateFunction = nullptr;
CoreOwnedImageRelease_t g_coreOwnedImageReleaseFunction = nullptr;
CoreOwnedStorageDestroy_t g_coreOwnedBitmapDestroyFunction = nullptr, g_coreOwnedInputDestroyFunction = nullptr;
std::atomic_bool g_coreOwnedBackdropProbeReady = false;

// CPU-side diagnostics only: no retained resources, GPU waits, or policy writes.
struct MeshMaterialFrameTrace
{
    unsigned callbacks = 0, screen = 0, native = 0;
    size_t sourcePixels = 0, scratchPixels = 0;
    const wchar_t* fallback = L"None";
};
thread_local MeshMaterialFrameTrace* g_meshMaterialFrameTrace = nullptr;

struct MeshMaterialTraceTotals
{
    HWND hwnd = nullptr;
    bool modern = false;
    ULONGLONG epoch = 0, loggedAt = 0;
    unsigned frames = 0, missingBitmap = 0, noBackdropCallbacks = 0;
    unsigned callbacks = 0, screen = 0, native = 0, unchanged = 0, epochs = 0;
    size_t sourcePixels = 0, scratchPixels = 0;
    double cpuMaxMs = 0;
    const wchar_t* fallback = L"None";
    void Flush()
    {
        if (!frames) return;
        Wh_Log(L"MESH MATERIAL FRAMES: HWND=%p build=%s frames=%u missingBitmap=%u noBackdropCallbacks=%u "
               L"inputs=%u screen=%u native=%u unchanged=%u epochs=%u cpuMaxMs=%.3f "
               L"sourcePeak=%llu scratchPeak=%llu fallback=%s",
               hwnd, modern ? L"24H2+" : L"23H2", frames, missingBitmap, noBackdropCallbacks,
               callbacks, screen, native, unchanged, epochs, cpuMaxMs,
               static_cast<unsigned long long>(sourcePixels), static_cast<unsigned long long>(scratchPixels), fallback);
        const auto window = hwnd;
        const auto version = modern;
        const auto generation = epoch;
        *this = {};
        hwnd = window; modern = version; epoch = generation; loggedAt = GetTickCount64();
    }
};

struct MeshMaterialCaptureTrace
{
    MeshMaterialFrameTrace frame;
    MeshMaterialFrameTrace* previous = g_meshMaterialFrameTrace;
    HWND hwnd;
    ULONGLONG epoch;
    bool modern, bitmapReady = false;
    LARGE_INTEGER start{};
    MeshMaterialCaptureTrace(HWND window, ULONGLONG generation, bool version)
        : hwnd(window), epoch(generation), modern(version)
    {
        g_meshMaterialFrameTrace = hwnd ? &frame : nullptr;
        if (hwnd) QueryPerformanceCounter(&start);
    }
    ~MeshMaterialCaptureTrace()
    {
        g_meshMaterialFrameTrace = previous;
        if (!hwnd) return;
        LARGE_INTEGER end{};
        QueryPerformanceCounter(&end);
        static const double frequency = [] {
            LARGE_INTEGER value{};
            return QueryPerformanceFrequency(&value) ? static_cast<double>(value.QuadPart) : 0.0;
        }();
        thread_local MeshMaterialTraceTotals totals;
        if (totals.hwnd != hwnd || totals.modern != modern)
        {
            totals.Flush(); totals = {}; totals.hwnd = hwnd; totals.modern = modern;
        }
        ++totals.frames;
        totals.missingBitmap += !bitmapReady;
        totals.noBackdropCallbacks += frame.callbacks == 0;
        totals.callbacks += frame.callbacks; totals.screen += frame.screen; totals.native += frame.native;
        totals.unchanged += frame.callbacks - std::min(frame.callbacks, frame.screen + frame.native);
        totals.epochs += epoch != totals.epoch;
        totals.epoch = epoch;
        totals.sourcePixels = std::max(totals.sourcePixels, frame.sourcePixels);
        totals.scratchPixels = std::max(totals.scratchPixels, frame.scratchPixels);
        if (frequency > 0 && start.QuadPart > 0 && end.QuadPart >= start.QuadPart)
            totals.cpuMaxMs = std::max(totals.cpuMaxMs, (end.QuadPart - start.QuadPart) * 1000.0 / frequency);
        if (frame.callbacks > frame.screen) totals.fallback = frame.fallback;
        const auto now = GetTickCount64();
        if (!totals.loggedAt || now - totals.loggedAt >= 1000) totals.Flush();
    }
};

struct CoreOwnedRenderBudget
{
    ULONGLONG epoch = 0;
    unsigned attempts = 0;
    double pixels = 0;
};
thread_local CoreOwnedRenderBudget* g_coreOwnedRenderBudget = nullptr;
using CoreOwnedImageRetain_t = void(__cdecl*)(void*, void*);
using CoreOwnedRegister_t = void(__cdecl*)(void*, const void*, void*);
CoreOwnedImageRetain_t g_coreOwnedImageRetainFunction = nullptr;
CoreOwnedRegister_t g_coreOwnedRegisterFunction = nullptr;
using CoreOwnedInputAssign_t = void*(__cdecl*)(void*, const void*);
CoreOwnedInputAssign_t g_coreOwnedInputAssignFunction = nullptr;
using CoreMaterialInput_t = long(__cdecl*)(void*, const void*, void*);
using CoreImageUpdate_t = long(__cdecl*)(void*, void*, const void*);
using CoreImageRealize_t = long(__cdecl*)(void*, const void*, void**);
using CoreDrawVisualTree_t = long(__cdecl*)(void*, const void*, const void*, const void*, int, bool, void*);
using CoreFindTreeData_t = void*(__cdecl*)(const void*, const void*);
using CoreCurrentVisual_t = void*(__cdecl*)(const void*);
using CoreBackdropEffectInput_t = void*(__cdecl*)(void*, void*);
using CoreCurrentTargetInfo_t = const void*(__cdecl*)(const void*);
using CoreBackdropRealization_t = bool(__cdecl*)(const void*, const void*);
CoreMaterialInput_t g_coreBviValidationFunction = nullptr, g_coreBviValidationOriginal = nullptr;
CoreImageUpdate_t g_coreImageUpdateFunction = nullptr, g_coreImageUpdateOriginal = nullptr;
CoreImageRealize_t g_coreImageRealizeFunction = nullptr, g_coreImageRealizeOriginal = nullptr;
CoreDrawVisualTree_t g_coreDrawVisualTreeFunction = nullptr, g_coreDrawVisualTreeOriginal = nullptr;
CoreFindTreeData_t g_coreFindTreeDataFunction = nullptr;
CoreCurrentVisual_t g_coreCurrentVisualFunction = nullptr;
CoreBackdropEffectInput_t g_coreBackdropEffectInputFunction = nullptr, g_coreBackdropEffectInputOriginal = nullptr;
CoreCurrentTargetInfo_t g_coreCurrentTargetInfoFunction = nullptr;
CoreBackdropRealization_t g_coreBackdropRealizationFunction = nullptr;
void* g_coreBackdropImageVtable = nullptr, *g_coreCachedImageVtable = nullptr;
void* g_coreDesktopTreeVtable = nullptr, *g_coreVisualTreeVtable = nullptr, *g_coreSubVisualTreeVtable = nullptr;
void* g_coreDesktopTreeDataVtable = nullptr;
uintptr_t g_coreMaterialModuleBase = 0;
bool g_coreBackdropDetailReady = false, g_coreBackdropSceneReady = false, g_coreBackdropDesktopReady = false;
std::atomic_bool g_coreMaterialBridgeReady = false, g_coreBackdropBridgeReady = false;
std::atomic_bool g_coreBackdropBridgeLogged = false, g_coreBackdropReuseLogged = false;
std::atomic<ULONGLONG> g_coreBackdropFallbackLogAt = 0;
SRWLOCK g_coreMaterialTargetLock = SRWLOCK_INIT;
std::atomic<std::uint64_t> g_coreMaterialTargetKey = 0, g_coreMaterialReadyKey = 0;
std::atomic<ULONGLONG> g_coreMaterialTargetEpoch = 0;
std::atomic<HWND> g_coreMaterialTargetHwnd = nullptr;
std::atomic<void*> g_coreMaterialSourceRoot = nullptr, g_coreMaterialSourceImage = nullptr, g_coreMaterialSourceTree = nullptr;

// Exact CPU submissions identify our mesh across the modern renderer's namespace.
struct Mesh25GeometryProof
{
    std::uint64_t key = 0;
    ULONGLONG serial = 0;
    unsigned width = 0, height = 0;
    float positions[529 * 3] = {};
    float texture[529 * 2] = {};
};
Mesh25GeometryProof g_mesh25GeometryProofs[8];
unsigned g_mesh25GeometryProofCount = 0, g_mesh25GeometryProofNext = 0;
ULONGLONG g_mesh25CaptureSerial = 1;

// Per-source readiness metadata, protected by g_coreMaterialTargetLock.
struct Mesh25SourceObservation
{
    unsigned updates = 0, matchingUpdates = 0;
    unsigned lastUpdateImageId = 0, lastUpdateSourceId = 0, lastUpdateChannelId = 0;
    unsigned registryCount = 0, registryChecked = 0;
    unsigned modernDraws = 0, legacyDraws = 0, modernCandidates = 0;
    unsigned drawBindLogs = 0;
    ULONGLONG drawBindLogAt = 0;
    unsigned realizations = 0, selectedRealizations = 0, sourceRealizations = 0;
    long queryResult = E_PENDING;
    unsigned peerAttempts = 0, channelId = 0;
    const wchar_t* peerStage = L"Client";
    void* imageVtable = nullptr;
    void* sourceVtable = nullptr;
    unsigned clientImageId = 0, tableCount = 0, tableStride = 0, nativeOwnerId = 0;
    unsigned renderChannelId = ~0U, compositionCount = 0;
    void* composition = nullptr;
    void* compositions[4] = {};
    void* rawImageVtable = nullptr;
    void* rawSourceVtable = nullptr;
};
Mesh25SourceObservation g_mesh25SourceObservation;
std::atomic_bool g_mesh25ClientReady = false;
std::atomic<unsigned> g_mesh25ClientChannelId = 0;
std::atomic<ULONGLONG> g_mesh25PeerNextAttempt = 0;
IUnknown* g_mesh25ServerImage = nullptr;
IUnknown* g_mesh25ServerSource = nullptr;
IUnknown* g_mesh25ServerGeometry = nullptr;
std::atomic_bool g_mesh25BackdropRenderReady = false, g_mesh25BackdropSeen = false;
void* g_mesh25BackdropTagName = nullptr;

static void LogMesh25CaptureObservation(HWND hwnd, std::uint64_t key)
{
    AcquireSRWLockShared(&g_coreMaterialTargetLock);
    const auto sample = g_mesh25SourceObservation;
    const bool current = key && key == g_coreMaterialTargetKey.load(std::memory_order_relaxed);
    const bool bound = g_coreMaterialSourceImage.load(std::memory_order_relaxed) != nullptr;
    ReleaseSRWLockShared(&g_coreMaterialTargetLock);
    if (!current) return;
    Wh_Log(L"MESH 25H2 CAPTURE WAIT: HWND=%p query=0x%08X imageBound=%d "
           L"realizations=%u selected=%u sourceMatched=%u peerAttempts=%u channel=%u "
           L"stage=%s imageType=%p sourceType=%p originalVisible=1",
           hwnd, static_cast<unsigned>(sample.queryResult), bound,
           sample.realizations, sample.selectedRealizations, sample.sourceRealizations,
           sample.peerAttempts, sample.channelId, sample.peerStage, sample.imageVtable, sample.sourceVtable);
    Wh_Log(L"MESH 25H2 RESOURCE NAMESPACE: HWND=%p clientImageId=%u "
           L"composition=%p compositions=%u renderChannel=%u nativeOwner=%u process=%u "
           L"tableCount=%u tableStride=%u rawImageType=%p rawSourceType=%p diagnosticOnly=1",
           hwnd, sample.clientImageId, sample.composition, sample.compositionCount,
           sample.renderChannelId, sample.nativeOwnerId, GetCurrentProcessId(),
           sample.tableCount, sample.tableStride, sample.rawImageVtable, sample.rawSourceVtable);
    Wh_Log(L"MESH 25H2 UPDATE TRACE: HWND=%p updates=%u matching=%u lastImageId=%u "
           L"lastSourceId=%u nativeChannel=%u", hwnd, sample.updates, sample.matchingUpdates,
           sample.lastUpdateImageId, sample.lastUpdateSourceId, sample.lastUpdateChannelId);
    Wh_Log(L"MESH 25H2 CHANNEL REGISTRY: HWND=%p count=%u checked=%u bound=%d", hwnd,
           sample.registryCount, sample.registryChecked, bound);
    Wh_Log(L"MESH 25H2 DRAW SUMMARY: HWND=%p modern=%u legacy=%u meshCandidates=%u diagnosticOnly=1",
           hwnd, sample.modernDraws, sample.legacyDraws, sample.modernCandidates);
}

static unsigned ReadMesh25Unsigned(const void* object, size_t offset, unsigned fallback = 0)
{
    if (object && IsReadableMemory(static_cast<const BYTE*>(object) + offset, sizeof(fallback)))
        std::memcpy(&fallback, static_cast<const BYTE*>(object) + offset, sizeof(fallback));
    return fallback;
}

static unsigned int NativeProxyResourceId(void* proxy)
{
    const auto* resource = static_cast<const BYTE*>(ReadPointerMember(proxy, 0x10));
    unsigned int id = 0;
    if (resource && IsReadableMemory(resource + 0x18, sizeof(id)))
        std::memcpy(&id, resource + 0x18, sizeof(id));
    return id;
}


static void ClearCoreMaterialTarget()
{
    AcquireSRWLockExclusive(&g_coreMaterialTargetLock);
    g_coreMaterialTargetKey.store(0, std::memory_order_release);
    ++g_mesh25CaptureSerial;
    g_mesh25GeometryProofCount = g_mesh25GeometryProofNext = 0;
    g_mesh25SourceObservation = {};
    g_mesh25BackdropSeen.store(false, std::memory_order_relaxed);
    IUnknown* retiredGeometry = std::exchange(g_mesh25ServerGeometry, nullptr);
    g_mesh25ClientReady.store(false, std::memory_order_release);
    g_mesh25ClientChannelId.store(0, std::memory_order_relaxed);
    g_mesh25PeerNextAttempt.store(0, std::memory_order_relaxed);
    IUnknown* retiredImage = std::exchange(g_mesh25ServerImage, nullptr);
    IUnknown* retiredSource = std::exchange(g_mesh25ServerSource, nullptr);
    g_coreMaterialReadyKey.store(0, std::memory_order_release);
    g_coreMaterialSourceRoot.store(nullptr, std::memory_order_release);
    g_coreMaterialSourceImage.store(nullptr, std::memory_order_release);
    g_coreMaterialSourceTree.store(nullptr, std::memory_order_release);
    g_coreMaterialTargetHwnd.store(nullptr, std::memory_order_release);
    g_coreBackdropBridgeLogged.store(false, std::memory_order_relaxed);
    g_coreBackdropReuseLogged.store(false, std::memory_order_relaxed);
    g_coreBackdropFallbackLogAt.store(0, std::memory_order_relaxed);
    g_coreBackdropCoordinatesLogAt.store(0, std::memory_order_relaxed);
    g_coreMaterialTargetEpoch.fetch_add(1, std::memory_order_release);
    ReleaseSRWLockExclusive(&g_coreMaterialTargetLock);
    if (retiredGeometry) retiredGeometry->Release();
    if (retiredImage) retiredImage->Release();
    if (retiredSource) retiredSource->Release();
}

static void SetCoreMaterialTarget(void* image, void* sourceProxy, HWND hwnd, bool observeOnly = false)
{
    ClearCoreMaterialTarget();
    if (!g_coreMaterialBridgeReady.load(std::memory_order_acquire) && !observeOnly) return;
    const unsigned imageId = NativeProxyResourceId(image), sourceId = NativeProxyResourceId(sourceProxy);
    if (!imageId || !sourceId) return;
    AcquireSRWLockExclusive(&g_coreMaterialTargetLock);
    g_coreMaterialTargetHwnd.store(hwnd, std::memory_order_relaxed);
    g_coreMaterialTargetKey.store((std::uint64_t{sourceId} << 32) | imageId, std::memory_order_release);
    ReleaseSRWLockExclusive(&g_coreMaterialTargetLock);
}

static long __cdecl CoreImageUpdateHook(void* image, void* table, const void* command)
{
    const auto epoch = g_coreMaterialTargetEpoch.load(std::memory_order_acquire);
    const long result = g_coreImageUpdateOriginal(image, table, command);
    if (result < 0 || !g_coreMaterialBridgeReady.load(std::memory_order_acquire) ||
        g_unloading.load(std::memory_order_acquire)) return result;
    const auto key = g_coreMaterialTargetKey.load(std::memory_order_acquire);
    if (!key || !IsReadableMemory(command, 0x34) ||
        ReadPointerMember(image, 0) != g_coreCachedImageVtable) return result;
    unsigned imageId = 0, rootId = 0;
    std::memcpy(&imageId, static_cast<const BYTE*>(command) + 4, 4);
    std::memcpy(&rootId, static_cast<const BYTE*>(command) + 0x30, 4);
    if (((std::uint64_t{rootId} << 32) | imageId) != key) return result;
    // ProcessUpdate receives primary CImageSource, not IBitmapRealization (+48).
    void* root = ReadPointerMember(image, 0x90);
    AcquireSRWLockExclusive(&g_coreMaterialTargetLock);
    if (root && key == g_coreMaterialTargetKey.load(std::memory_order_relaxed) &&
        epoch == g_coreMaterialTargetEpoch.load(std::memory_order_relaxed))
    {
        if (root != g_coreMaterialSourceRoot.load(std::memory_order_relaxed) ||
            image != g_coreMaterialSourceImage.load(std::memory_order_relaxed))
        {
            g_coreMaterialReadyKey.store(0, std::memory_order_release);
            g_coreMaterialTargetEpoch.fetch_add(1, std::memory_order_release);
        }
        g_coreMaterialSourceRoot.store(root, std::memory_order_release);
        g_coreMaterialSourceImage.store(image, std::memory_order_release);
        g_coreMaterialSourceTree.store(ReadPointerMember(image, 0xB8), std::memory_order_release);
    }
    ReleaseSRWLockExclusive(&g_coreMaterialTargetLock);
    return result;
}

static bool IsCoreMaterialVisual(const void* visual);

struct CoreBackdropSceneSnapshot
{
    void* treeRoot = nullptr;
    bool frameKnown = false;
    std::uint64_t currentFrame = 0, lastUsedFrame = 0, frameAge = UINT64_MAX;
    int effectReady = -1; // Raw native CanUseAsEffectInput gate, not proof of blurred pixels.
};

static CoreBackdropSceneSnapshot ReadCoreBackdropScene(void* data, void* image,
                                                       uintptr_t first)
{
    CoreBackdropSceneSnapshot scene;
    if (!g_coreBackdropSceneReady) return scene;
    void* tree = ReadPointerMember(reinterpret_cast<void*>(first + 8), 0);
    void* vtable = ReadPointerMember(tree, 0);
    if (vtable && (vtable == g_coreDesktopTreeVtable || vtable == g_coreVisualTreeVtable ||
                   vtable == g_coreSubVisualTreeVtable))
    {
        scene.treeRoot = ReadPointerMember(tree, 0x40);
    }
    // Native GetBackdropVisualImage stamps +7C0 from CTreeData's composition
    // frame. Read that counter here without calling the mutating getter.
    if (IsReadableMemory(static_cast<const BYTE*>(image) + 0x7A0, 1))
        scene.effectReady = *(static_cast<const BYTE*>(image) + 0x7A0);
    void* composition = ReadPointerMember(ReadPointerMember(data, 0x108), 0x10);
    if (composition && IsReadableMemory(static_cast<const BYTE*>(composition) + 0x1F0, 8) &&
        IsReadableMemory(static_cast<const BYTE*>(image) + 0x7C0, 8))
    {
        std::memcpy(&scene.currentFrame, static_cast<const BYTE*>(composition) + 0x1F0, 8);
        std::memcpy(&scene.lastUsedFrame, static_cast<const BYTE*>(image) + 0x7C0, 8);
        scene.frameKnown = true;
        if (scene.lastUsedFrame <= scene.currentFrame)
            scene.frameAge = scene.currentFrame - scene.lastUsedFrame;
    }
    return scene;
}

struct CoreBackdropSnapshot
{
    bool valid = false;
    unsigned images = 0;
    void* currentVisual = nullptr;
    void* currentTree = nullptr;
    void* image = nullptr;
    void* root = nullptr;
    unsigned alternateCount = 0;
    bool desktopValid = false;
    CoreBackdropSceneSnapshot scene;
    struct Alternate {
        void* image; void* root; void* tree;
        CoreBackdropSceneSnapshot scene;
    } alternates[4] = {};
};

static bool ReadCoreBackdropRegistry(void* data, void**& images, unsigned& count)
{
    const auto first = reinterpret_cast<uintptr_t>(ReadPointerMember(data, 0xA8));
    const auto last = reinterpret_cast<uintptr_t>(ReadPointerMember(data, 0xB0));
    if (last < first || (last - first) % sizeof(void*) || last - first > 32 * sizeof(void*) ||
        (last != first && (!first || !IsReadableMemory(reinterpret_cast<void*>(first), last - first))))
        return false;
    images = reinterpret_cast<void**>(first);
    count = static_cast<unsigned>((last - first) / sizeof(void*));
    return true;
}

static void CollectCoreBackdropAlternates(void* currentData, CoreBackdropSnapshot& hit)
{
    auto collect = [&](void* data, bool desktop = false)
    {
        void** images = nullptr;
        unsigned count = 0;
        if (!ReadCoreBackdropRegistry(data, images, count)) { return; }
        if (desktop) { hit.desktopValid = true; }
        for (unsigned i = 0; i < count; ++i)
        {
            void* image = images[i];
            if (image == hit.image || ReadPointerMember(image, 0) != g_coreBackdropImageVtable) continue;
            void* root = ReadPointerMember(image, 0x90);
            if (!root || root == hit.root) continue;
            const auto first = reinterpret_cast<uintptr_t>(ReadPointerMember(image, 0x700));
            const auto last = reinterpret_cast<uintptr_t>(ReadPointerMember(image, 0x708));
            if (!first || last <= first || (last - first) % 16 || last - first > 32 * 16 ||
                !IsReadableMemory(reinterpret_cast<void*>(first), last - first))
                { continue; }
            if (desktop)
            {
                void* tree = ReadPointerMember(reinterpret_cast<void*>(last - 8), 0);
                if (ReadPointerMember(tree, 0) != g_coreDesktopTreeVtable ||
                    g_coreFindTreeDataFunction(hit.currentVisual, tree) != data)
                    { continue; }
            }
            bool duplicate = false;
            for (unsigned j = 0; j < hit.alternateCount; ++j)
                duplicate |= hit.alternates[j].image == image;
            if (duplicate) continue;
            if (hit.alternateCount == ARRAYSIZE(hit.alternates)) { continue; }
            hit.alternates[hit.alternateCount++] = {
                image, root, ReadPointerMember(reinterpret_cast<void*>(first + 8), 0),
                ReadCoreBackdropScene(data, image, first)};
        }
    };
    // FindTreeData's IsDesktop branch uses embedded CDesktopTreeData, not the
    // property-1 association list. Prefer this registry over old copies.
    void* desktopData = static_cast<BYTE*>(hit.currentVisual) + 0x150;
    if (g_coreBackdropDesktopReady && desktopData != currentData &&
        IsReadableMemory(desktopData, 0x110) &&
        ReadPointerMember(desktopData, 0) == g_coreDesktopTreeDataVtable &&
        ReadPointerMember(desktopData, 0x108) == hit.currentVisual)
        collect(desktopData, true);

}

static CoreBackdropSnapshot ReadCoreBackdropSnapshot(void* context)
{
    CoreBackdropSnapshot hit;
    if (!g_coreBackdropDetailReady || !context) return hit;
    // Exact native ValidateBVIEffectInputForRender / GetBackdropVisualImage
    // layouts. Borrow only for this callback; never retain or transfer images.
    void* path = ReadPointerMember(context, 0x1F90);
    const auto begin = reinterpret_cast<uintptr_t>(ReadPointerMember(path, 0));
    const auto end = reinterpret_cast<uintptr_t>(ReadPointerMember(path, 8));
    if (!begin || end <= begin || (end - begin) % 16 || end - begin > 32 * 16 ||
        !IsReadableMemory(reinterpret_cast<void*>(begin), end - begin)) return hit;
    hit.currentTree = ReadPointerMember(reinterpret_cast<void*>(end - 8), 0);
    hit.currentVisual = g_coreCurrentVisualFunction(static_cast<const BYTE*>(context) + 0x18);
    if (!hit.currentTree || !IsCoreMaterialVisual(hit.currentVisual)) return hit;
    void* data = g_coreFindTreeDataFunction(hit.currentVisual, hit.currentTree);
    if (!data) return hit;
    void** images = nullptr;
    if (!ReadCoreBackdropRegistry(data, images, hit.images)) return hit;
    hit.valid = true;
    for (unsigned i = 0; i < hit.images; ++i)
    {
        void* image = images[i];
        if (ReadPointerMember(image, 0) != g_coreBackdropImageVtable) continue;
        const auto imageBegin = reinterpret_cast<uintptr_t>(ReadPointerMember(image, 0x700));
        const auto imageEnd = reinterpret_cast<uintptr_t>(ReadPointerMember(image, 0x708));
        if (!imageBegin || imageEnd < imageBegin || imageEnd - imageBegin != end - begin ||
            !IsReadableMemory(reinterpret_cast<void*>(imageBegin), imageEnd - imageBegin) ||
            std::memcmp(reinterpret_cast<void*>(begin), reinterpret_cast<void*>(imageBegin), end - begin))
            continue;
        hit.image = image;
        hit.root = ReadPointerMember(image, 0x90);
        hit.scene = ReadCoreBackdropScene(data, image, imageBegin);
        break;
    }
    CollectCoreBackdropAlternates(data, hit);
    return hit;
}

// Only metadata and call-scoped identities are observed. Native EffectInput
// objects keep their original ownership; no resource or effect is substituted.
struct CoreMaterialInputIdentity
{
    void* bitmap = nullptr;
    void* brush = nullptr;
};

struct CoreMaterialInputMetadata
{
    bool readable = false;
    float transform[9] = {}, bounds[4] = {};
    unsigned flags = 0;
};

struct CoreMaterialObservation
{
    ULONGLONG bridgeEpoch = 0;
    void* bridgeContext = nullptr; // Borrowed only within this DrawVisualTree.
    void* drawContext = nullptr;
    unsigned fallbacks = 0;
    const wchar_t* fallbackReason = L"none";
    void* ownedAttemptedSources[4] = {};
    unsigned ownedAttempts = 0;
};
thread_local CoreMaterialObservation* g_coreMaterialObservation = nullptr;
thread_local unsigned g_coreMaterialRealizeDepth = 0;
thread_local void* g_coreMaterialCurrentImage = nullptr;
thread_local bool g_coreBackdropBridgeInCall = false;

static CoreMaterialObservation* CurrentCoreMaterialObservation()
{
    auto* observation = g_coreMaterialObservation;
    return observation && !g_unloading.load(std::memory_order_acquire) &&
        g_coreMaterialBridgeReady.load(std::memory_order_acquire) &&
        g_coreMaterialCurrentImage &&
        g_coreMaterialCurrentImage == g_coreMaterialSourceImage.load(std::memory_order_acquire) &&
        observation->bridgeEpoch == g_coreMaterialTargetEpoch.load(std::memory_order_acquire)
        ? observation : nullptr;
}

static CoreMaterialInputIdentity ReadCoreMaterialInputIdentity(const void* input)
{
    return {ReadPointerMember(input, 0), ReadPointerMember(input, 8)};
}

static CoreMaterialInputMetadata ReadCoreMaterialInputMetadata(const void* input)
{
    CoreMaterialInputMetadata metadata;
    if (!IsReadableMemory(input, 0x68) || static_cast<const BYTE*>(input)[0x2C] != 1) return metadata;
    const auto* bytes = static_cast<const BYTE*>(input);
    // Native EffectInput copy/assignment: two managed inputs at +0/+8,
    // 3x3 mapping at +30, bounds at +54, four property bytes at +64.
    std::memcpy(metadata.transform, bytes + 0x30, sizeof(metadata.transform));
    std::memcpy(metadata.bounds, bytes + 0x54, sizeof(metadata.bounds));
    std::memcpy(&metadata.flags, bytes + 0x64, sizeof(metadata.flags));
    metadata.readable = true;
    return metadata;
}

static long __cdecl CoreImageRealizeHook(void*, const void*, void**);

struct CoreBackdropCaptureRegion
{
    CoreMaterialObservation* observation = nullptr;
    void* capturedImage = nullptr;
    const void* candidate = nullptr;
    void* sourceImage = nullptr;
    ULONGLONG epoch = 0;
    float original[4] = {};
    float scaleX = 0, scaleY = 0;
    double desktopOffsetX = 0, desktopOffsetY = 0;
    double drawOriginX = 0, drawOriginY = 0;
    float capturedViewbox[4] = {};
    bool translated = false;
    const wchar_t* stage = L"DesktopSource";
    bool active = false, planned = false, applied = false;
};
std::atomic_bool g_coreBackdropExpansionReady = false;
thread_local CoreBackdropCaptureRegion* g_coreBackdropCaptureRegion = nullptr;
static bool CoreBackdropCaptureRequested(const CoreMaterialObservation&);
static bool ExpandCoreBackdropCapture(const CoreMaterialObservation&, const void*, float (&)[4]);
static bool PrepareOwnedBackdropMapping(void*, const void*, const void*, const void*,
                                        const void*, const float (&)[4]);

static bool PrepareCoreOwnedInputMapping(void* ownedInput, const void* referenceInput)
{
    const auto own = ReadCoreMaterialInputMetadata(ownedInput);
    const auto reference = ReadCoreMaterialInputMetadata(referenceInput);
    if (!own.readable || !reference.readable || own.flags != reference.flags) return false;
    for (unsigned i = 0; i < 4; ++i)
        if (!std::isfinite(own.bounds[i]) || !std::isfinite(reference.bounds[i]) ||
            std::abs(own.bounds[i] - reference.bounds[i]) > 0.001f) return false;
    if (own.bounds[2] <= own.bounds[0] || own.bounds[3] <= own.bounds[1]) return false;
    for (const auto* map : {own.transform, reference.transform})
    {
        for (unsigned i = 0; i < 9; ++i) if (!std::isfinite(map[i])) return false;
        const double determinant = static_cast<double>(map[0]) * map[4] -
                                   static_cast<double>(map[1]) * map[3];
        if (map[2] != 0 || map[5] != 0 || map[8] != 1 || determinant <= 1e-16) return false;
    }
    // Equal native viewboxes have the same normalized texture domain. Retain
    // the current capture's local/DPI mapping on our OWN managed input only.
    std::memcpy(static_cast<BYTE*>(ownedInput) + 0x30, reference.transform, sizeof(reference.transform));
    return true;
}

static void* FindExactCoreBackdrop(void* data, const void* path)
{
    const auto first = reinterpret_cast<uintptr_t>(ReadPointerMember(path, 0));
    const auto last = reinterpret_cast<uintptr_t>(ReadPointerMember(path, 8));
    if (!first || last <= first || (last - first) % 16 || last - first > 32 * 16 ||
        !IsReadableMemory(reinterpret_cast<void*>(first), last - first)) return nullptr;
    void** images = nullptr;
    unsigned count = 0;
    if (!ReadCoreBackdropRegistry(data, images, count)) return nullptr;
    void* found = nullptr;
    for (unsigned i = 0; i < count; ++i)
    {
        void* image = images[i];
        if (ReadPointerMember(image, 0) != g_coreBackdropImageVtable) continue;
        const auto begin = reinterpret_cast<uintptr_t>(ReadPointerMember(image, 0x700));
        const auto end = reinterpret_cast<uintptr_t>(ReadPointerMember(image, 0x708));
        if (!begin || end < begin || end - begin != last - first ||
            !IsReadableMemory(reinterpret_cast<void*>(begin), end - begin) ||
            std::memcmp(reinterpret_cast<void*>(begin), reinterpret_cast<void*>(first), last - first)) continue;
        if (found) return nullptr;
        found = image;
    }
    return found;
}

struct CoreOwnedBackdropProbeScope
{
    CoreMaterialObservation* previous = g_coreMaterialObservation;
    void* image = nullptr;
    void* bitmap = nullptr;
    void* original = nullptr;
    void* treeData = nullptr;
    const void* path = nullptr;
    bool registered = false;
    bool* restored = nullptr;
    alignas(16) BYTE input[0x68] = {};
    bool inputConstructed = false;

    explicit CoreOwnedBackdropProbeScope(bool* result) : restored(result)
    { g_coreMaterialObservation = nullptr; }
    CoreOwnedBackdropProbeScope(const CoreOwnedBackdropProbeScope&) = delete;
    CoreOwnedBackdropProbeScope& operator=(const CoreOwnedBackdropProbeScope&) = delete;
    bool BindingCurrent() const { return !registered || FindExactCoreBackdrop(treeData, path) == image; }
    bool RestoreRegistration()
    {
        if (registered)
        {
            if (FindExactCoreBackdrop(treeData, path) == image)
                g_coreOwnedRegisterFunction(treeData, path, original);
            const auto current = FindExactCoreBackdrop(treeData, path);
            *restored = current == original;
            registered = current == image;
        }
        return *restored;
    }
    ~CoreOwnedBackdropProbeScope()
    {
        // Restore before releasing the temporary source, including failures
        // and target retirement. Never overwrite an intervening native update.
        RestoreRegistration();
        if (inputConstructed) g_coreOwnedInputDestroyFunction(input);
        if (bitmap) g_coreOwnedBitmapDestroyFunction(&bitmap);
        if (image) g_coreOwnedImageReleaseFunction(image);
        if (original) g_coreOwnedImageReleaseFunction(original);
        g_coreMaterialObservation = previous;
    }
};

static bool CoreOwnedProbeCurrent(const CoreMaterialObservation& observation)
{
    return g_coreOwnedBackdropProbeReady.load(std::memory_order_acquire) &&
        g_coreOwnedRenderBudget && g_coreOwnedRenderBudget->epoch == observation.bridgeEpoch &&
        !g_unloading.load(std::memory_order_acquire) &&
        observation.bridgeEpoch == g_coreMaterialTargetEpoch.load(std::memory_order_acquire) &&
        g_coreMaterialCurrentImage &&
        g_coreMaterialCurrentImage == g_coreMaterialSourceImage.load(std::memory_order_acquire);
}

static bool RunCoreOwnedBackdropProbe(CoreMaterialObservation& observation,
                                      void* candidate, void* owner, void* referenceInput,
                                      const void* capturedImage = nullptr)
{
    auto* region = g_coreBackdropCaptureRegion;
    if (region && region->active) region->stage = L"DesktopEligibility";
    if (!CoreOwnedProbeCurrent(observation) || !IsCoreMaterialVisual(owner) ||
        ReadPointerMember(candidate, 0) != g_coreBackdropImageVtable ||
        !IsReadableMemory(static_cast<const BYTE*>(candidate) + 0x7A1, 1)) return false;
    for (unsigned i = 0; i < observation.ownedAttempts; ++i)
        if (observation.ownedAttemptedSources[i] == candidate) return false;
    if (observation.ownedAttempts == ARRAYSIZE(observation.ownedAttemptedSources) ||
        g_coreOwnedRenderBudget->attempts == 4) return false;
    auto* path = static_cast<BYTE*>(candidate) + 0x700;
    const auto first = reinterpret_cast<uintptr_t>(ReadPointerMember(path, 0));
    const auto last = reinterpret_cast<uintptr_t>(ReadPointerMember(path, 8));
    const auto capacity = reinterpret_cast<uintptr_t>(ReadPointerMember(path, 16));
    if (!first || last <= first || capacity < last || (last - first) % 16 ||
        last - first > 32 * 16 || !IsReadableMemory(reinterpret_cast<void*>(first), last - first)) return false;
    void* tree = ReadPointerMember(reinterpret_cast<void*>(last - 8), 0);
    void* root = ReadPointerMember(candidate, 0x90);
    void* composition = ReadPointerMember(owner, 0x10);
    const auto rootType = reinterpret_cast<uintptr_t>(ReadPointerMember(root, 0));
    if (ReadPointerMember(tree, 0) != g_coreDesktopTreeVtable ||
        ReadPointerMember(tree, 0x40) != root || rootType < g_coreMaterialModuleBase ||
        rootType - g_coreMaterialModuleBase >= 0x41A000 ||
        !composition || composition != ReadPointerMember(root, 0x10) ||
        composition != ReadPointerMember(reinterpret_cast<void*>(g_coreMaterialModuleBase + 0x3E5930), 0)) return false;
    void* treeData = g_coreFindTreeDataFunction(owner, tree);
    // Only replace an existing exact entry on the currently borrowed owner.
    // No insertion, guessed owner or ambiguous path is accepted.
    if (ReadPointerMember(candidate, 0x6F8) != owner ||
        ReadPointerMember(treeData, 0x108) != owner ||
        FindExactCoreBackdrop(treeData, path) != candidate) return false;
    float bounds[4];
    const auto* sourceBounds = static_cast<const BYTE*>(candidate) + 0x60;
    if (!IsReadableMemory(sourceBounds, sizeof(bounds))) return false;
    std::memcpy(bounds, sourceBounds, sizeof(bounds));
    for (float value : bounds) if (!std::isfinite(value)) return false;
    const bool captureRequested = CoreBackdropCaptureRequested(observation);
    const bool expandedCapture = ExpandCoreBackdropCapture(observation, candidate, bounds);
    if (captureRequested && !expandedCapture) return false;
    const double width = static_cast<double>(bounds[2]) - bounds[0];
    const double height = static_cast<double>(bounds[3]) - bounds[1];
    if (width <= 0 || height <= 0 || width > 8192 || height > 8192 || width * height > 33554432) return false;
    const BYTE nativeMode = *(static_cast<const BYTE*>(candidate) + 0x7A1);
    const void* target = g_coreCurrentTargetInfoFunction(
        static_cast<const BYTE*>(observation.bridgeContext) + 0x18);
    if (nativeMode > 1 || !IsReadableMemory(target, 0x18)) return false;
    auto& budget = *g_coreOwnedRenderBudget;
    if (budget.pixels + width * height > 33554432 || !CoreOwnedProbeCurrent(observation)) return false;
    observation.ownedAttemptedSources[observation.ownedAttempts++] = candidate;
    ++budget.attempts;
    budget.pixels += width * height;
    bool registryRestored = false;
    bool inputBound = false;
    long result;
    {
        CoreOwnedBackdropProbeScope scope(&registryRestored);
        result = g_coreOwnedImageCreateFunction(composition, owner, path, nativeMode != 0, &scope.image);
        if (result >= 0 && (!scope.image || ReadPointerMember(scope.image, 0) != g_coreBackdropImageVtable))
            result = E_NOINTERFACE;
        if (result >= 0 && (!CoreOwnedProbeCurrent(observation) || !scope.BindingCurrent())) result = E_ABORT;
        if (result >= 0)
        {
            // The native drawing cutoff compares image identity in CTreeData.
            // A detached, unregistered duplicate fails with VIEW_E_DRAW.
            g_coreOwnedImageRetainFunction(&scope.original, candidate);
            if (scope.original != candidate || FindExactCoreBackdrop(treeData, path) != candidate)
                result = E_ABORT;
            else
            {
                scope.treeData = treeData;
                scope.path = path;
                scope.registered = true;
                g_coreOwnedRegisterFunction(treeData, path, scope.image);
                if (!scope.BindingCurrent()) result = E_UNEXPECTED;
            }
        }
        if (result >= 0 && (!CoreOwnedProbeCurrent(observation) || !scope.BindingCurrent())) result = E_ABORT;
        if (result >= 0)
        {
            bool changed = false;
            result = g_coreOwnedImageValidateFunction(scope.image, root, bounds, false, &changed);
            if (result >= 0 && ReadPointerMember(scope.image, 0x90) != root) result = E_UNEXPECTED;
        }
        if (result >= 0 && (!CoreOwnedProbeCurrent(observation) || !scope.BindingCurrent())) result = E_ABORT;
        if (result >= 0)
        {
            // Use the wrapper too: nested rendering must have its own identity.
            result = CoreImageRealizeHook(scope.image, target, &scope.bitmap);
            if (result >= 0 && !scope.bitmap) result = E_UNEXPECTED;
        }
        if (result >= 0 && (!CoreOwnedProbeCurrent(observation) || !scope.BindingCurrent())) result = E_ABORT;
        if (result >= 0)
        {
            const bool bitmapValid = g_coreBackdropRealizationFunction(scope.image, target);
            // Native construction retains both managed source interfaces.
            g_coreBackdropEffectInputOriginal(scope.image, scope.input);
            scope.inputConstructed = true;
            const auto identity = ReadCoreMaterialInputIdentity(scope.input);
            const bool mappingPrepared = identity.bitmap == static_cast<BYTE*>(scope.image) + 0x7E0 &&
                identity.brush == static_cast<BYTE*>(scope.image) + 0x48 &&
                PrepareOwnedBackdropMapping(scope.input, referenceInput, scope.image,
                                            capturedImage, observation.bridgeContext, bounds);
            // Commit only after restoration, never while the desktop registry
            // is substituted. Native assignment transfers references safely.
            const bool restored = scope.RestoreRegistration();
            if (bitmapValid && mappingPrepared && restored && CoreOwnedProbeCurrent(observation) &&
                g_coreOwnedInputAssignFunction)
            {
                g_coreOwnedInputAssignFunction(referenceInput, scope.input);
                inputBound = true;
                if (expandedCapture && g_coreBackdropCaptureRegion && g_coreBackdropCaptureRegion->candidate == candidate)
                {
                    g_coreBackdropCaptureRegion->applied = true;
                    g_coreBackdropCaptureRegion->stage = L"Bound";
                    g_coreBackdropCaptureRegion->sourceImage = scope.image;
                }
            }
        }
    }
    return inputBound;
}

static void* AcquireCoreBackdropMaterialInput(CoreMaterialObservation* observation,
                                             const CoreBackdropSnapshot& hit, void* image, void* output)
{
    struct RestoreBridgeFlag
    {
        bool previous = g_coreBackdropBridgeInCall;
        ~RestoreBridgeFlag() { g_coreBackdropBridgeInCall = previous; }
    } restore;
    const wchar_t* reason = observation->bridgeContext ? L"SourcePath" : L"MissingContext";
    void* selected = nullptr;
    std::uint64_t lastUseAge = 0;
    void* notReadySource = nullptr; // Borrowed only within this callback.
    if (hit.valid && hit.image == image && hit.desktopValid && hit.scene.frameKnown &&
        hit.root == g_coreMaterialSourceRoot.load(std::memory_order_acquire))
    {
        reason = L"DesktopUnavailable";
        for (unsigned i = 0; i < hit.alternateCount; ++i)
        {
            const auto& candidate = hit.alternates[i];
            const auto& scene = candidate.scene;
            if (ReadPointerMember(candidate.tree, 0) != g_coreDesktopTreeVtable) continue;
            if (scene.treeRoot != candidate.root)
                { reason = L"DesktopRoot"; continue; }
            if (!scene.frameKnown || scene.currentFrame != hit.scene.currentFrame ||
                scene.lastUsedFrame > scene.currentFrame)
                { reason = L"DesktopClock"; continue; }
            if (scene.effectReady != 1)
                { reason = L"EffectNotReady"; notReadySource = candidate.image; continue; }
            if (selected) { selected = nullptr; reason = L"AmbiguousDesktop"; break; }
            selected = candidate.image;
            lastUseAge = scene.frameAge;
        }
    }
    const bool expandedCapture = CoreBackdropCaptureRequested(*observation);
    if (selected && !expandedCapture)
    {
        const void* targetInfo = g_coreCurrentTargetInfoFunction(
            static_cast<const BYTE*>(observation->bridgeContext) + 0x18);
        // +7C0 is a last-use stamp, not the age of rendered pixels. Native
        // HasValidRenderingRealization also checks RequiresRendering, the target,
        // device status and cache invalidation; idle caches can remain valid.
        if (!targetInfo || !g_coreBackdropRealizationFunction(selected, targetInfo))
        {
            notReadySource = selected;
            selected = nullptr;
            reason = L"RenderTargetNotReady";
        }
    }
    if (observation->bridgeEpoch != g_coreMaterialTargetEpoch.load(std::memory_order_acquire) ||
        g_unloading.load(std::memory_order_acquire))
    {
        selected = notReadySource = nullptr;
        reason = L"TargetRetired";
    }
    if (selected && expandedCapture)
    {
        // Expanded capture is a separate native owner. Never resize or mutate
        // the desktop image currently registered by Windows.
        void* result = g_coreBackdropEffectInputOriginal(image, output);
        RunCoreOwnedBackdropProbe(*observation, selected, hit.currentVisual, result, image);
        return result;
    }
    if (!selected)
    {
        ++observation->fallbacks;
        observation->fallbackReason = reason;
        void* result = g_coreBackdropEffectInputOriginal(image, output);
        if (notReadySource && (reason == std::wstring_view(L"EffectNotReady") ||
                               reason == std::wstring_view(L"RenderTargetNotReady")) &&
            RunCoreOwnedBackdropProbe(*observation, notReadySource, hit.currentVisual, result, image))
            --observation->fallbacks;
        return result;
    }

    // The native factory constructs EffectInput and owns its normal references.
    // No structure copy, context-field swap or client/server image cast occurs.
    g_coreBackdropBridgeInCall = true;
    void* result = g_coreBackdropEffectInputOriginal(selected, output);
    g_coreBackdropBridgeInCall = restore.previous;
    if (!g_coreBackdropBridgeLogged.load(std::memory_order_relaxed) &&
        !g_coreBackdropBridgeLogged.exchange(true, std::memory_order_relaxed))
        Wh_Log(L"MESH ACRYLIC ACTIVE: HWND=%p nativeDesktopInput=1",
               g_coreMaterialTargetHwnd.load(std::memory_order_acquire));
    if (lastUseAge > 1 && !g_coreBackdropReuseLogged.load(std::memory_order_relaxed) &&
        !g_coreBackdropReuseLogged.exchange(true, std::memory_order_relaxed))
        Wh_Log(L"MESH ACRYLIC CACHE REUSE: HWND=%p lastUseAge=%llu nativeValid=1",
               g_coreMaterialTargetHwnd.load(std::memory_order_acquire),
               static_cast<unsigned long long>(lastUseAge));
    return result;
}

// Borrow the current DrawMesh2D arguments, copy only CPU values into its scope.
// No geometry, texture or render context survives the original draw call.
constexpr unsigned kCoreMeshSide = 23, kCoreMeshVertices = 529, kCoreMeshIndices = 2904;
struct CoreMeshVertex
{
    float x, y, z;
    unsigned color;
    float u, v, u2, v2;
};
static_assert(sizeof(CoreMeshVertex) == 32 && offsetof(CoreMeshVertex, u) == 16);
using CoreMeshDraw_t = long(__cdecl*)(void*, void*, void*);
using CoreMeshData_t = long(__cdecl*)(void*, const CoreMeshVertex**, unsigned*, const unsigned**, unsigned*);
CoreMeshDraw_t g_coreMeshDrawFunction = nullptr, g_coreMeshDrawOriginal = nullptr;
CoreMeshData_t g_coreMeshDataFunction = nullptr;
void* g_coreMeshGroupVtable = nullptr;
std::atomic_bool g_coreMeshFrameReady = false;
struct CoreMeshFrame
{
    void* image = nullptr;
    ULONGLONG epoch = 0;
    bool ready = false;
    unsigned backdropPasses = 0;
    const wchar_t* stage = L"Unavailable";
    CoreMeshVertex vertices[kCoreMeshVertices] = {};
    float columns[kCoreMeshSide] = {}, rows[kCoreMeshSide] = {};
};
thread_local CoreMeshFrame* g_coreMeshFrame = nullptr;


static bool ValidateCoreMeshFrame(CoreMeshFrame& frame, const CoreMeshVertex* vertices,
                                  unsigned vertexCount, const unsigned* indices, unsigned indexCount)
{
    if (vertexCount != kCoreMeshVertices || indexCount != kCoreMeshIndices ||
        !IsReadableMemory(vertices, sizeof(frame.vertices)) ||
        !IsReadableMemory(indices, kCoreMeshIndices * sizeof(unsigned))) return false;
    for (unsigned y = 0; y < kCoreMeshSide; ++y)
    {
        frame.rows[y] = vertices[y * kCoreMeshSide].v;
        frame.columns[y] = vertices[y].u;
        if (!std::isfinite(frame.rows[y]) || !std::isfinite(frame.columns[y]) ||
            frame.rows[y] < 0 || frame.columns[y] < 0 || frame.rows[y] > 8192 || frame.columns[y] > 8192 ||
            (y && (frame.rows[y] <= frame.rows[y - 1] || frame.columns[y] <= frame.columns[y - 1]))) return false;
    }
    if (frame.rows[0] != 0 || frame.columns[0] != 0) return false;
    for (unsigned y = 0; y < kCoreMeshSide; ++y)
        for (unsigned x = 0; x < kCoreMeshSide; ++x)
        {
            const auto& v = vertices[y * kCoreMeshSide + x];
            if (!std::isfinite(v.x) || !std::isfinite(v.y) || std::abs(v.x) > 65536 || std::abs(v.y) > 65536 ||
                v.z != 0 || v.color != 0xFFFFFFFFu || v.u2 != 0 || v.v2 != 0 ||
                v.u != frame.columns[x] || v.v != frame.rows[y]) return false;
        }
    unsigned n = 0;
    for (unsigned y = 0; y < kCoreMeshSide - 1; ++y)
        for (unsigned x = 0; x < kCoreMeshSide - 1; ++x)
        {
            const unsigned a = y * kCoreMeshSide + x, b = a + 1, c = a + kCoreMeshSide, d = c + 1;
            for (unsigned value : {a, c, b, b, c, d}) if (indices[n++] != value) return false;
        }
    std::memcpy(frame.vertices, vertices, sizeof(frame.vertices));
    return true;
}

static long __cdecl CoreMeshDrawHook(void* context, void* geometry, void* image)
{
    // Every nested draw shadows the parent, including foreign images.
    struct RestoreFrame
    {
        CoreMeshFrame* previous = g_coreMeshFrame;
        ~RestoreFrame() { g_coreMeshFrame = previous; }
    } restore;
    g_coreMeshFrame = nullptr;
    const auto epoch = g_coreMaterialTargetEpoch.load(std::memory_order_acquire);
    const bool selected = g_coreMeshFrameReady.load(std::memory_order_acquire) &&
        g_coreBackdropRenderReady.load(std::memory_order_acquire) &&
        g_coreBackdropEnabled.load(std::memory_order_acquire) &&
        g_coreBackdropInputReady.load(std::memory_order_acquire) &&
        !g_unloading.load(std::memory_order_acquire) &&
        image == g_coreMaterialSourceImage.load(std::memory_order_acquire) &&
        g_coreMaterialTargetKey.load(std::memory_order_acquire) &&
        ReadPointerMember(image, 0) == g_coreCachedImageVtable &&
        ReadPointerMember(geometry, 0) == g_coreMeshGroupVtable;
    if (!selected) return g_coreMeshDrawOriginal(context, geometry, image);
    CoreMeshFrame frame;
    frame.image = image;
    frame.epoch = epoch;
    g_coreMeshFrame = &frame;
    const CoreMeshVertex* vertices = nullptr;
    const unsigned* indices = nullptr;
    unsigned vertexCount = 0, indexCount = 0;
    // The original draw calls this same native cache builder later. It owns
    // the returned arrays; only our validated numeric copy is retained here.
    const long result = g_coreMeshDataFunction(geometry, &vertices, &vertexCount, &indices, &indexCount);
    frame.stage = result < 0 ? L"NativeData" : L"Geometry";
    if (result >= 0 && frame.epoch == g_coreMaterialTargetEpoch.load(std::memory_order_acquire) &&
        image == g_coreMaterialSourceImage.load(std::memory_order_acquire) &&
        !g_unloading.load(std::memory_order_acquire))
    {
        frame.ready = ValidateCoreMeshFrame(frame, vertices, vertexCount, indices, indexCount);
        if (frame.ready) frame.stage = L"Ready";
    }
    return g_coreMeshDrawOriginal(context, geometry, image);
}

// Evaluate the exact submitted triangle, including its derivative in source UVs.
static bool EvaluateCoreMeshFrame(const CoreMeshFrame& frame, double u, double v,
                                  double& x, double& y, double (&jacobian)[4])
{
    if (!frame.ready || !std::isfinite(u) || !std::isfinite(v) || u < 0 || v < 0 ||
        u > frame.columns[kCoreMeshSide - 1] || v > frame.rows[kCoreMeshSide - 1]) return false;
    unsigned column = 0, row = 0;
    while (column < kCoreMeshSide - 2 && u > frame.columns[column + 1]) ++column;
    while (row < kCoreMeshSide - 2 && v > frame.rows[row + 1]) ++row;
    const double du = frame.columns[column + 1] - frame.columns[column];
    const double dv = frame.rows[row + 1] - frame.rows[row];
    const double a = (u - frame.columns[column]) / du, b = (v - frame.rows[row]) / dv;
    const unsigned index = row * kCoreMeshSide + column;
    const auto& p = frame.vertices[index];
    const auto& q = frame.vertices[index + 1];
    const auto& r = frame.vertices[index + kCoreMeshSide];
    const auto& s = frame.vertices[index + kCoreMeshSide + 1];
    if (a + b <= 1)
    {
        x = p.x + a * (q.x - p.x) + b * (r.x - p.x);
        y = p.y + a * (q.y - p.y) + b * (r.y - p.y);
        jacobian[0] = (q.x - p.x) / du; jacobian[1] = (r.x - p.x) / dv;
        jacobian[2] = (q.y - p.y) / du; jacobian[3] = (r.y - p.y) / dv;
    }
    else
    {
        x = s.x + (1 - a) * (r.x - s.x) + (1 - b) * (q.x - s.x);
        y = s.y + (1 - a) * (r.y - s.y) + (1 - b) * (q.y - s.y);
        jacobian[0] = (s.x - r.x) / du; jacobian[1] = (s.x - q.x) / dv;
        jacobian[2] = (s.y - r.y) / du; jacobian[3] = (s.y - q.y) / dv;
    }
    return true;
}

// The size/context belong to this graph call, never to a later frame. A nested
// graph always shadows the outer request, including unrelated native rendering.
struct CoreBackdropRequest
{
    CoreMaterialObservation* observation = nullptr;
    void* context = nullptr;
    void* image = nullptr;
    ULONGLONG epoch = 0;
    CoreMaterialSizeF size = {};
};
thread_local CoreBackdropRequest* g_coreBackdropRequest = nullptr;

static long __cdecl CoreRenderSubgraphsHook(void* graph, void* context,
                                          const CoreMaterialSizeF* size, const void* brush,
                                          unsigned int index, void* cache)
{
    CoreBackdropRequest request;
    if (g_coreBackdropEnabled.load(std::memory_order_acquire) &&
        g_coreBackdropInputReady.load(std::memory_order_acquire))
    {
        request.observation = CurrentCoreMaterialObservation();
        request.context = context;
        request.image = g_coreMaterialCurrentImage;
        if (request.observation) request.epoch = request.observation->bridgeEpoch;
        if (IsReadableMemory(size, sizeof(request.size)))
            std::memcpy(&request.size, size, sizeof(request.size));
    }
    auto* previous = g_coreBackdropRequest;
    g_coreBackdropRequest = &request;
    const long result = g_coreRenderSubgraphsOriginal(graph, context, size, brush, index, cache);
    g_coreBackdropRequest = previous;
    return result;
}

static bool IsCurrentCoreBackdropRequest(const CoreBackdropRequest& request,
                                          CoreMaterialObservation& observation)
{
    return g_coreBackdropEnabled.load(std::memory_order_acquire) &&
        g_coreBackdropInputReady.load(std::memory_order_acquire) &&
        request.observation == &observation &&
        &observation == CurrentCoreMaterialObservation() &&
        request.epoch == observation.bridgeEpoch &&
        request.image == g_coreMaterialCurrentImage &&
        request.context && request.context == observation.bridgeContext &&
        request.context == observation.drawContext &&
        std::isfinite(request.size.width) && std::isfinite(request.size.height) &&
        request.size.width >= 1.0f && request.size.height >= 1.0f &&
        request.size.width <= 32768.0f && request.size.height <= 32768.0f;
}

struct CoreBackdropTargetState
{
    void* deviceTarget = nullptr;
    unsigned layerRecords = 0, layers = 0, transforms = 0, worldTransforms = 0;
    BYTE targetInfo[24] = {};
    unsigned optionCount = 0, options[7] = {};
};

static bool ReadCoreBackdropTargetState(void* context, CoreBackdropTargetState& state)
{
    if (!IsReadableMemory(context, 0x364)) return false;
    const void* info = g_coreCurrentTargetInfoFunction(static_cast<const BYTE*>(context) + 0x18);
    if (!IsReadableMemory(info, sizeof(state.targetInfo))) return false;
    state.deviceTarget = ReadPointerMember(context, 0x20);
    std::memcpy(&state.layerRecords, static_cast<const BYTE*>(context) + 0x170, sizeof(state.layerRecords));
    std::memcpy(&state.transforms, static_cast<const BYTE*>(context) + 0x190, sizeof(state.transforms));
    std::memcpy(&state.worldTransforms, static_cast<const BYTE*>(context) + 0x1B0, sizeof(state.worldTransforms));
    std::memcpy(&state.layers, static_cast<const BYTE*>(context) + 0x208, sizeof(state.layers));
    std::memcpy(state.targetInfo, info, sizeof(state.targetInfo));
    const size_t optionOffsets[] = {0x14C, 0x150, 0x168, 0x154, 0x158, 0x15C};
    for (unsigned i = 0; i < 6; ++i)
        std::memcpy(&state.options[i], static_cast<const BYTE*>(context) + optionOffsets[i], sizeof(unsigned));
    state.options[6] = *(static_cast<const BYTE*>(context) + 0x160);
    std::memcpy(&state.optionCount, static_cast<const BYTE*>(context) + 0x360, sizeof(unsigned));
    return state.deviceTarget && state.layerRecords < 4096 && state.layers < 4096 &&
        state.transforms < 4096 && state.worldTransforms < 4096 && state.optionCount < 4096;
}

static bool CoreBackdropTargetRestored(const CoreBackdropTargetState& before,
                                       const CoreBackdropTargetState& after)
{
    // Native GetRenderTargetInfo writes bytes 0..20, ending with a bool at +14.
    // UpdateRenderTargetInfo copies all 24 bytes, including 3 undefined padding
    // bytes. Compare every value field and the layer/transform stack counts.
    return before.deviceTarget == after.deviceTarget && before.layerRecords == after.layerRecords &&
        before.layers == after.layers && before.transforms == after.transforms &&
        before.worldTransforms == after.worldTransforms &&
        before.optionCount == after.optionCount && !std::memcmp(before.options, after.options, sizeof(before.options)) &&
        !std::memcmp(before.targetInfo, after.targetInfo, 21);
}

static bool ClaimCoreBackdropRender(const CoreBackdropRequest& request)
{
    auto* frame = g_coreMeshFrame;
    if (!frame || !frame->ready || frame->image != request.image || frame->epoch != request.epoch ||
        frame->backdropPasses >= 8) return false;
    ++frame->backdropPasses;
    return true;
}

static bool PrepareCoreBackdropBitmapMetadata(void* input, const CoreMaterialSizeF& size, const CoreBackdropSizeU* allocation = nullptr)
{
    if (!IsReadableMemory(input, 0x68) || !std::isfinite(size.width) || !std::isfinite(size.height) ||
        size.width < 1 || size.height < 1 || size.width > 64 || size.height > 64 ||
        ReadPointerMember(input, 0) || !ReadPointerMember(input, 8)) return false;
    auto* bytes = static_cast<BYTE*>(input);
    if (bytes[0x10] != 0 || bytes[0x2C] != 1 || bytes[0x2D] > 1) return false;
    // SetEffectInputToTransparentBlack advertises a constant RGBA color at +18.
    // The new image is spatially varying: do not keep that transparent shortcut.
    // Keep its native normalized texture map, but describe the full bitmap's
    // pixel bounds rather than the transparent factory's 1x1 fallback bitmap.
    float mapping[9];
    std::memcpy(mapping, bytes + 0x30, sizeof(mapping));
    if (allocation)
    {
        if (allocation->width < size.width || allocation->height < size.height ||
            allocation->width > 8192 || allocation->height > 8192) return false;
        const float x = size.width / allocation->width, y = size.height / allocation->height;
        for (unsigned i : {0u, 3u, 6u}) mapping[i] *= x;
        for (unsigned i : {1u, 4u, 7u}) mapping[i] *= y;
        for (float value : mapping) if (!std::isfinite(value)) return false;
    }
    const float bounds[4] = {0, 0, size.width, size.height};
    std::memcpy(bytes + 0x30, mapping, sizeof(mapping));
    std::memcpy(bytes + 0x54, bounds, sizeof(bounds));
    bytes[0x2D] = 0;
    return true;
}

struct CoreBackdropLiveSource
{
    alignas(16) BYTE input[0x68] = {};
    CoreBackdropSizeU size = {}, logicalSize = {};
    CoreMaterialSizeF useful = {};
    bool expanded = false;
    double desktopOffsetX = 0, desktopOffsetY = 0;
    CoreBackdropAffine sampling = {};
    void* realizedImage = nullptr; // Borrowed through input's native refs, this call only.
    bool initialized = false, ready = false;
    const wchar_t* stage = L"Unavailable";
    const wchar_t* acquisition = L"direct";
    const wchar_t* captureStage = L"Inactive";
    bool fallbackReady = false;
    unsigned ownedAttempts = 0;
    void ReleaseInput()
    {
        if (!initialized) return;
        initialized = false;
        g_coreOwnedInputDestroyFunction(input);
    }
    ~CoreBackdropLiveSource() { ReleaseInput(); }
};

static bool ReadCoreBackdropUsefulSize(const CoreMaterialInputMetadata&, CoreBackdropSizeU,
                                       CoreMaterialSizeF&, CoreBackdropSizeU&);

static bool BuildCoreBackdropLiveSampling(const CoreMaterialInputMetadata& metadata,
                                          CoreBackdropSizeU source, CoreMaterialSizeF requested,
                                          CoreMaterialSizeF target, CoreBackdropAffine& sampling)
{
    if (!metadata.readable || !source.width || !source.height || source.width > 32768 || source.height > 32768 ||
        !std::isfinite(requested.width) || !std::isfinite(requested.height) ||
        !std::isfinite(target.width) || !std::isfinite(target.height) ||
        requested.width < 1 || requested.height < 1 || requested.width > 32768 || requested.height > 32768 ||
        target.width < 1 || target.height < 1 || target.width > 64 || target.height > 64) return false;
    const auto* m = metadata.transform;
    for (unsigned i = 0; i < 9; ++i) if (!std::isfinite(m[i])) return false;
    if (m[2] != 0 || m[5] != 0 || m[8] != 1) return false;
    const double x = requested.width / static_cast<double>(target.width);
    const double y = requested.height / static_cast<double>(target.height);
    // Native bitmap fill appends 1/bitmap-size normalization. Its six floats
    // must therefore map target pixels to source pixels, not normalized UVs.
    const double values[] = {x*m[0]*source.width, x*m[1]*source.height,
                            y*m[3]*source.width, y*m[4]*source.height,
                            m[6]*static_cast<double>(source.width), m[7]*static_cast<double>(source.height)};
    for (double value : values) if (!std::isfinite(value) || std::abs(value) > 1.0e9) return false;
    if (std::abs(values[0]*values[3] - values[1]*values[2]) < 1.0e-12) return false;
    sampling = {static_cast<float>(values[0]), static_cast<float>(values[1]),
                static_cast<float>(values[2]), static_cast<float>(values[3]),
                static_cast<float>(values[4]), static_cast<float>(values[5])};
    return true;
}

static void PrepareCoreBackdropLiveSource(CoreBackdropLiveSource& source, CoreMaterialObservation& observation,
                                         const CoreBackdropRequest& request, void* image,
                                         const CoreBackdropTargetState& state, CoreMaterialSizeF target, const CoreBackdropSnapshot& hit)
{
    if (!g_coreBackdropLiveCopyReady.load(std::memory_order_acquire)) return;
    source.stage = L"NotReady";
    if (!IsCurrentCoreBackdropRequest(request, observation)) return;
    CoreBackdropCaptureRegion region;
    region.observation = &observation; region.capturedImage = image; region.epoch = request.epoch;
    region.active = g_coreBackdropExpansionReady.load(std::memory_order_acquire);
    struct RestoreRegion
    {
        CoreBackdropCaptureRegion* previous;
        ~RestoreRegion() { g_coreBackdropCaptureRegion = previous; }
    } restoreRegion{g_coreBackdropCaptureRegion};
    g_coreBackdropCaptureRegion = &region;
    const bool directReady = !CoreBackdropCaptureRequested(observation) &&
        g_coreBackdropRealizationFunction(image, state.targetInfo);
    source.acquisition = directReady ? L"direct" : L"material-bridge";
    const unsigned attemptsBefore = observation.ownedAttempts;
    source.stage = L"Acquire";
    source.initialized = true;
    void* result = directReady ? g_coreBackdropEffectInputOriginal(image, source.input)
        : AcquireCoreBackdropMaterialInput(&observation, hit, image, source.input);
    source.ownedAttempts = observation.ownedAttempts - attemptsBefore;
    if (region.active) source.captureStage = region.stage;
    if (result != source.input || !IsCurrentCoreBackdropRequest(request, observation)) return;
    source.stage = L"Input";
    const auto metadata = ReadCoreMaterialInputMetadata(source.input);
    if (!metadata.readable || source.input[0x10] != 0 || source.input[0x2D] != 0 ||
        !ReadPointerMember(source.input, 8)) return;
    void* realizedImage = image;
    if (!directReady)
    {
        // Resolve only the factory's exact native BVI interface pair. The input
        // owns both references; no guessed image scan or readiness bypass.
        source.stage = L"Identity";
        const auto identity = ReadCoreMaterialInputIdentity(source.input);
        const auto realization = reinterpret_cast<uintptr_t>(identity.brush);
        if (realization < 0x48) return;
        realizedImage = reinterpret_cast<void*>(realization - 0x48);
        if (!IsReadableMemory(realizedImage, 0x7E8) ||
            ReadPointerMember(realizedImage, 0) != g_coreBackdropImageVtable ||
            identity.bitmap != static_cast<BYTE*>(realizedImage) + 0x7E0) return;
    }
    source.stage = L"NotReady";
    if (!g_coreBackdropRealizationFunction(realizedImage, state.targetInfo) ||
        !IsCurrentCoreBackdropRequest(request, observation)) return;
    source.stage = L"Size";
    if (g_coreBackdropBitmapSize(source.input, &source.size) != &source.size ||
        !IsCurrentCoreBackdropRequest(request, observation)) return;
    source.stage = L"Mapping";
    if (!ReadCoreBackdropUsefulSize(metadata, source.size, source.useful, source.logicalSize) ||
        !BuildCoreBackdropLiveSampling(metadata, source.logicalSize, request.size, target, source.sampling)) return;
    source.expanded = region.applied && region.sourceImage == realizedImage;
    if (source.expanded)
    {
        source.desktopOffsetX = region.desktopOffsetX;
        source.desktopOffsetY = region.desktopOffsetY;
    }
    source.realizedImage = realizedImage;
    source.ready = true;
    source.stage = L"Ready";
}

// Read only the same exact BVI layout used by native input generation.
// These are source-tree coordinates, not assumed screen/physical coordinates.
struct CoreBackdropCoordinates
{
    CoreBackdropRect bounds = {}, viewbox = {};
    float transform[9] = {};
};

static bool ReadCoreBackdropCoordinates(const void* image, CoreBackdropCoordinates& output)
{
    CoreBackdropCoordinates value;
    if (!g_coreBackdropDetailReady || !IsReadableMemory(image, 0x7A0) ||
        ReadPointerMember(image, 0) != g_coreBackdropImageVtable) return false;
    const auto* bytes = static_cast<const BYTE*>(image);
    std::memcpy(&value.bounds, bytes + 0x60, sizeof(value.bounds));
    std::memcpy(&value.viewbox, bytes + 0x738, sizeof(value.viewbox));
    std::memcpy(value.transform, bytes + 0x77C, sizeof(value.transform));
    for (const auto& rect : {value.bounds, value.viewbox})
        if (!std::isfinite(rect.left) || !std::isfinite(rect.top) ||
            !std::isfinite(rect.right) || !std::isfinite(rect.bottom) ||
            rect.right <= rect.left || rect.bottom <= rect.top) return false;
    for (float item : value.transform) if (!std::isfinite(item)) return false;
    output = value;
    return true;
}

static bool ReadCoreBackdropDrawTransform(const void* context, float (&output)[16])
{
    if (!g_coreBackdropRenderReady.load(std::memory_order_acquire) ||
        !IsReadableMemory(context, 0x1A8)) return false;
    // PushTransformInternal's matrix stack: count +190, capacity +194,
    // data +1A0, native CMILMatrix stride 0x44. Never call or patch a leaf getter.
    unsigned count = 0, capacity = 0;
    const auto* bytes = static_cast<const BYTE*>(context);
    std::memcpy(&count, bytes + 0x190, sizeof(count));
    std::memcpy(&capacity, bytes + 0x194, sizeof(capacity));
    const auto data = reinterpret_cast<uintptr_t>(ReadPointerMember(context, 0x1A0));
    const size_t offset = count ? size_t{count - 1} * 0x44 : 0;
    if (!count || count > 4096 || count > capacity || !data || data > UINTPTR_MAX - offset)
        return false;
    const void* matrix = reinterpret_cast<const void*>(data + offset);
    float value[16];
    if (!IsReadableMemory(matrix, sizeof(value))) return false;
    std::memcpy(value, matrix, sizeof(value));
    for (float item : value) if (!std::isfinite(item)) return false;
    std::memcpy(output, value, sizeof(value));
    return true;
}

// Bounded first-pass compensation: 4x4 affine patches in the existing 64x64
// input. Foreground geometry is unchanged. This is not full-resolution blur.
constexpr unsigned kCoreBackdropWarpSide = 4, kCoreBackdropWarpTiles = 16;
struct CoreBackdropWarp
{
    bool ready = false;
    const wchar_t* stage = L"MeshUnavailable";
    CoreBackdropRect rectangles[kCoreBackdropWarpTiles] = {};
    CoreBackdropAffine sampling[kCoreBackdropWarpTiles] = {};
    unsigned outsideSamples = 0;
    double centerDx = 0, centerDy = 0;
};

static bool ReadCoreBackdropMeshMapping(const CoreBackdropRequest& request, const CoreMeshFrame& frame,
                                        const CoreBackdropCoordinates& captured, float (&draw)[16])
{
    if (!ReadCoreBackdropDrawTransform(request.context, draw)) return false;
    const auto* transform = captured.transform;
    if (transform[0] <= 0 || transform[4] <= 0 || transform[1] || transform[2] ||
        transform[3] || transform[5] || transform[8] != 1 ||
        draw[1] || draw[2] || draw[3] || draw[4] || draw[6] || draw[7] ||
        draw[8] || draw[9] || draw[11] || draw[14] || draw[10] != 1 || draw[15] != 1 ||
        std::abs(draw[0] - transform[0]) > 0.0001 || std::abs(draw[5] - transform[4]) > 0.0001) return false;

    // The current draw and its UV grid can advance before the BVI crop does.
    const double right = draw[12] + request.size.width * static_cast<double>(draw[0]);
    const double bottom = draw[13] + request.size.height * static_cast<double>(draw[5]);
    return draw[12] >= frame.columns[1] - 1 && draw[13] >= frame.rows[1] - 1 &&
           right <= frame.columns[kCoreMeshSide - 1] && bottom <= frame.rows[kCoreMeshSide - 1];
}

static void BuildCoreBackdropWarp(CoreBackdropWarp& warp, const CoreBackdropRequest& request,
                                  void* image, const CoreBackdropLiveSource& source, CoreMaterialSizeF target, const CoreMaterialSizeF* sampledExtent = nullptr)
{
    const auto* frame = g_coreMeshFrame;
    if (!source.ready || !frame || !frame->ready || frame->image != request.image ||
        frame->epoch != request.epoch || !request.observation ||
        !IsCurrentCoreBackdropRequest(request, *request.observation)) return;
    warp.stage = L"SourceCoordinates";
    CoreBackdropCoordinates captured, desktop;
    float draw[16] = {};
    if (source.realizedImage == image || !ReadCoreBackdropCoordinates(image, captured) ||
        !ReadCoreBackdropCoordinates(source.realizedImage, desktop) ||
        !ReadCoreBackdropMeshMapping(request, *frame, captured, draw)) return;
    // Accept only a proven desktop-path source, never a capture-tree image.
    const auto last = reinterpret_cast<uintptr_t>(ReadPointerMember(source.realizedImage, 0x708));
    const auto first = reinterpret_cast<uintptr_t>(ReadPointerMember(source.realizedImage, 0x700));
    if (!first || last <= first || last - first > 512 || (last - first) % 16 ||
        !IsReadableMemory(reinterpret_cast<void*>(last - 16), 16)) return;
    void* tree = ReadPointerMember(reinterpret_cast<void*>(last - 8), 0);
    if (ReadPointerMember(tree, 0) != g_coreDesktopTreeVtable ||
        ReadPointerMember(tree, 0x40) != ReadPointerMember(source.realizedImage, 0x90)) return;
    warp.stage = L"CoordinateCompatibility";
    const double width = desktop.bounds.right - desktop.bounds.left;
    const double height = desktop.bounds.bottom - desktop.bounds.top;
    if (target.width < 1 || target.height < 1 || target.width > 64 || target.height > 64) return;
    if (!source.expanded &&
        (std::abs(captured.bounds.right - captured.bounds.left - width) > 1 ||
         std::abs(captured.bounds.bottom - captured.bounds.top - height) > 1 ||
         std::abs(captured.transform[6] - captured.bounds.left) > 1 ||
         std::abs(captured.transform[7] - captured.bounds.top) > 1)) return;
    const double sourceOffsetX = source.expanded ? source.desktopOffsetX - desktop.bounds.left : -captured.bounds.left;
    const double sourceOffsetY = source.expanded ? source.desktopOffsetY - desktop.bounds.top : -captured.bounds.top;
    const CoreMaterialSizeF pixels = sampledExtent ? *sampledExtent : source.useful;
    if (!pixels.width || !pixels.height) return;
    const double scaleX = pixels.width / width, scaleY = pixels.height / height;
    const double stepU = request.size.width * draw[0] / target.width;
    const double stepV = request.size.height * draw[5] / target.height;
    warp.stage = L"TriangleMapping";
    for (unsigned row = 0; row < kCoreBackdropWarpSide; ++row)
        for (unsigned column = 0; column < kCoreBackdropWarpSide; ++column)
        {
            const unsigned index = row * kCoreBackdropWarpSide + column;
            auto& rect = warp.rectangles[index];
            rect = {target.width * column / kCoreBackdropWarpSide, target.height * row / kCoreBackdropWarpSide,
                    target.width * (column + 1) / kCoreBackdropWarpSide, target.height * (row + 1) / kCoreBackdropWarpSide};
            const double cx = (rect.left + rect.right) * 0.5, cy = (rect.top + rect.bottom) * 0.5;
            double x = 0, y = 0, j[4] = {};
            if (!EvaluateCoreMeshFrame(*frame, cx * stepU + draw[12], cy * stepV + draw[13], x, y, j)) return;
            const double px = (x + sourceOffsetX) * scaleX;
            const double py = (y + sourceOffsetY) * scaleY;
            const double a = j[0] * stepU * scaleX, b = j[2] * stepU * scaleY;
            const double c = j[1] * stepV * scaleX, d = j[3] * stepV * scaleY;
            const double values[] = {a, b, c, d, px - cx * a - cy * c, py - cx * b - cy * d};
            for (double value : values) if (!std::isfinite(value) || std::abs(value) > 1.0e9) return;
            if (std::abs(a * d - b * c) < 1.0e-12) return;
            warp.sampling[index] = {static_cast<float>(a), static_cast<float>(b), static_cast<float>(c),
                                    static_cast<float>(d), static_cast<float>(values[4]), static_cast<float>(values[5])};
            warp.outsideSamples += px < 0 || py < 0 || px > pixels.width || py > pixels.height;
        }
    double centerX = 0, centerY = 0, j[4] = {};
    const double u = request.size.width * draw[0] * 0.5 + draw[12];
    const double v = request.size.height * draw[5] * 0.5 + draw[13];
    if (!EvaluateCoreMeshFrame(*frame, u, v, centerX, centerY, j)) return;
    warp.centerDx = centerX - (u - frame->columns[1]);
    warp.centerDy = centerY - (v - frame->rows[1]);
    warp.ready = true;
    warp.stage = L"Ready";
}


static bool CoreBackdropCaptureRequested(const CoreMaterialObservation& observation)
{
    const auto* region = g_coreBackdropCaptureRegion;
    const auto* request = g_coreBackdropRequest;
    const auto* frame = g_coreMeshFrame;
    return region && region->active && region->observation == &observation && request &&
        IsCurrentCoreBackdropRequest(*request, const_cast<CoreMaterialObservation&>(observation)) &&
        region->epoch == request->epoch && frame && frame->ready && frame->epoch == request->epoch &&
        frame->image == request->image;
}

// Read the useful bitmap rectangle independently from its pooled storage size.
// Source/prefilter padding is not another portion of the desktop.
static bool ReadCoreBackdropUsefulSize(const CoreMaterialInputMetadata& metadata,
                                       CoreBackdropSizeU storage, CoreMaterialSizeF& useful,
                                       CoreBackdropSizeU& logical)
{
    if (!metadata.readable || metadata.bounds[0] != 0 || metadata.bounds[1] != 0) return false;
    const float width = metadata.bounds[2], height = metadata.bounds[3];
    if (!std::isfinite(width) || !std::isfinite(height) || width < 1 || height < 1 ||
        width > 8192 || height > 8192 || width > storage.width || height > storage.height) return false;
    useful = {width, height};
    logical = {static_cast<unsigned>(std::ceil(width)), static_cast<unsigned>(std::ceil(height))};
    return true;
}

static bool ExpandCoreBackdropCapture(const CoreMaterialObservation& observation, const void* candidate,
                                       float (&bounds)[4])
{
    if (!CoreBackdropCaptureRequested(observation)) return false;
    auto& region = *g_coreBackdropCaptureRegion;
    region.planned = region.applied = false;
    const auto& request = *g_coreBackdropRequest;
    const auto& frame = *g_coreMeshFrame;
    CoreBackdropCoordinates captured;
    float draw[16]{};
    region.stage = L"CaptureCoordinates";
    if (!ReadCoreBackdropCoordinates(region.capturedImage, captured)) return false;
    region.stage = L"DrawMapping";
    if (!ReadCoreBackdropMeshMapping(request, frame, captured, draw)) return false;
    const double width = bounds[2] - bounds[0], height = bounds[3] - bounds[1];
    region.stage = L"DesktopMapping";
    CoreBackdropCoordinates desktop;
    if (width <= 0 || height <= 0 || !ReadCoreBackdropCoordinates(candidate, desktop)) return false;
    const auto* transform = desktop.transform;
    const bool matchingScales = !transform[1] && !transform[2] && !transform[3] && !transform[5] &&
        transform[8] == 1 && std::abs(transform[0] - draw[0]) <= 0.0001 &&
        std::abs(transform[4] - draw[5]) <= 0.0001;
    // Resolve both crops in one coordinate space before accepting an offset.
    const double nativeOffsetX = transform[6] - captured.transform[6];
    const double nativeOffsetY = transform[7] - captured.transform[7];
    const double nativeLeft = draw[12] - frame.columns[1] + nativeOffsetX;
    const double nativeTop = draw[13] - frame.rows[1] + nativeOffsetY;
    const double drawWidth = request.size.width * static_cast<double>(draw[0]);
    const double drawHeight = request.size.height * static_cast<double>(draw[5]);
    const bool nativeTranslation = matchingScales &&
        std::abs(nativeLeft) <= 1048576 && std::abs(nativeTop) <= 1048576 &&
        std::min<double>(bounds[2], nativeLeft + drawWidth) - std::max<double>(bounds[0], nativeLeft) >=
            std::min(width, drawWidth) * 0.5 &&
        std::min<double>(bounds[3], nativeTop + drawHeight) - std::max<double>(bounds[1], nativeTop) >=
            std::min(height, drawHeight) * 0.5;
    const bool matchingCrops = std::abs(width - (captured.bounds.right - captured.bounds.left)) <= 1 &&
        std::abs(height - (captured.bounds.bottom - captured.bounds.top)) <= 1 &&
        std::abs(captured.transform[6] - captured.bounds.left) <= 1 &&
        std::abs(captured.transform[7] - captured.bounds.top) <= 1;
    if (!nativeTranslation && (!matchingCrops ||
        draw[12] < captured.bounds.left + frame.columns[1] - 1 ||
        draw[13] < captured.bounds.top + frame.rows[1] - 1 ||
        draw[12] + drawWidth > captured.bounds.right + frame.columns[1] + 1 ||
        draw[13] + drawHeight > captured.bounds.bottom + frame.rows[1] + 1))
    {
        region.stage = matchingScales ? L"DesktopOverlap" : L"DesktopScale";
        return false;
    }
    const double offsetX = nativeTranslation ? nativeOffsetX : bounds[0] - captured.bounds.left;
    const double offsetY = nativeTranslation ? nativeOffsetY : bounds[1] - captured.bounds.top;
    const double drawOriginX = draw[12] - frame.columns[1] + offsetX;
    const double drawOriginY = draw[13] - frame.rows[1] + offsetY;
    region.stage = L"MeshCoverage";
    double left = std::min<double>(bounds[0], drawOriginX), top = std::min<double>(bounds[1], drawOriginY);
    double right = std::max<double>(bounds[2], drawOriginX + request.size.width * draw[0]);
    double bottom = std::max<double>(bounds[3], drawOriginY + request.size.height * draw[5]);
    auto include = [&](double x, double y)
    {
        left = std::min(left, x + offsetX); right = std::max(right, x + offsetX);
        top = std::min(top, y + offsetY); bottom = std::max(bottom, y + offsetY);
    };
    if (matchingCrops)
    {
        // Include material displacement over the original crop as well as
        // the sampled tile bounds, without treating transparent padding as content.
        for (const auto& v : frame.vertices)
            include(std::clamp<double>(v.u - frame.columns[1], captured.bounds.left, captured.bounds.right) +
                    v.x - (v.u - frame.columns[1]),
                    std::clamp<double>(v.v - frame.rows[1], captured.bounds.top, captured.bounds.bottom) +
                    v.y - (v.v - frame.rows[1]));
    }
    // Include the affine tile's extrapolated corners too: a derivative at its
    // center can extend slightly beyond the exact triangle's vertex bounds.
    const double du = request.size.width * draw[0] / kCoreBackdropWarpSide;
    const double dv = request.size.height * draw[5] / kCoreBackdropWarpSide;
    for (unsigned y = 0; y < kCoreBackdropWarpSide; ++y)
        for (unsigned x = 0; x < kCoreBackdropWarpSide; ++x)
        {
            const double u = draw[12] + (x + 0.5) * du, v = draw[13] + (y + 0.5) * dv;
            double px = 0, py = 0, j[4]{};
            if (!EvaluateCoreMeshFrame(frame, u, v, px, py, j)) return false;
            for (double a : {-0.5, 0.5}) for (double b : {-0.5, 0.5})
                include(px + j[0]*a*du + j[1]*b*dv, py + j[2]*a*du + j[3]*b*dv);
        }
    region.stage = L"CaptureBudget";
    const double margin = std::max(128.0, std::max(width, height) / 32.0);
    const double expanded[] = {std::floor(left - margin), std::floor(top - margin),
                               std::ceil(right + margin), std::ceil(bottom + margin)};
    for (double value : expanded) if (!std::isfinite(value) || std::abs(value) > 1048576) return false;
    if (expanded[2] - expanded[0] > 8192 || expanded[3] - expanded[1] > 8192 ||
        (expanded[2] - expanded[0]) * (expanded[3] - expanded[1]) > 33554432) return false;
    std::memcpy(region.original, bounds, sizeof(region.original));
    for (unsigned i = 0; i < 4; ++i) bounds[i] = static_cast<float>(expanded[i]);
    region.candidate = candidate;
    region.desktopOffsetX = offsetX;
    region.desktopOffsetY = offsetY;
    region.drawOriginX = drawOriginX;
    region.drawOriginY = drawOriginY;
    region.translated = nativeTranslation;
    region.capturedViewbox[0] = captured.viewbox.left;
    region.capturedViewbox[1] = captured.viewbox.top;
    region.capturedViewbox[2] = captured.viewbox.right;
    region.capturedViewbox[3] = captured.viewbox.bottom;
    region.scaleX = draw[0];
    region.scaleY = draw[5];
    region.planned = true;
    region.stage = L"Planned";
    return true;
}

static bool PrepareBackdropRegionMapping(void* input, const CoreMaterialInputMetadata& own,
                                         const CoreMaterialInputMetadata& reference, const void* image,
                                         const float (&original)[4], float scaleX, float scaleY, double originX, double originY,
                                         const float* capturedViewbox = nullptr)
{
    CoreBackdropCoordinates actual;
    if (!ReadCoreBackdropCoordinates(image, actual) || !own.readable || !reference.readable ||
        own.flags != reference.flags || own.bounds[0] != 0 || own.bounds[1] != 0 ||
        reference.bounds[0] < 0 || reference.bounds[1] < 0 ||
        reference.bounds[2] > 8192 || reference.bounds[3] > 8192) return false;
    for (float value : own.bounds) if (!std::isfinite(value)) return false;
    for (float value : reference.bounds) if (!std::isfinite(value)) return false;
    for (float value : reference.transform) if (!std::isfinite(value)) return false;
    const auto* ref = reference.transform;
    if (ref[2] || ref[5] || ref[8] != 1 ||
        static_cast<double>(ref[0]) * ref[4] - static_cast<double>(ref[1]) * ref[3] <= 1e-16) return false;
    const double width = actual.bounds.right - actual.bounds.left, height = actual.bounds.bottom - actual.bounds.top;
    const double oldWidth = original[2] - original[0], oldHeight = original[3] - original[1];
    bool matchesReference = std::abs(reference.bounds[2] - reference.bounds[0] - oldWidth) <= 1 &&
                            std::abs(reference.bounds[3] - reference.bounds[1] - oldHeight) <= 1;
    if (!matchesReference && capturedViewbox)
        matchesReference = std::equal(std::begin(reference.bounds), std::end(reference.bounds), capturedViewbox);
    if (!matchesReference || std::abs(own.bounds[2] - width) > 1 || std::abs(own.bounds[3] - height) > 1 ||
        actual.bounds.left > original[0] + 1 || actual.bounds.top > original[1] + 1 ||
        actual.bounds.right < original[2] - 1 || actual.bounds.bottom < original[3] - 1) return false;
    const float map[9] = {
        static_cast<float>(scaleX / width), 0, 0,
        0, static_cast<float>(scaleY / height), 0,
        static_cast<float>((originX - actual.bounds.left) / width),
        static_cast<float>((originY - actual.bounds.top) / height), 1,
    };
    for (float value : map) if (!std::isfinite(value)) return false;
    std::memcpy(static_cast<BYTE*>(input) + 0x30, map, sizeof(map));
    return true;
}

static bool PrepareOwnedBackdropMapping(void* input, const void* referenceInput, const void* image,
                                        const void* capturedImage, const void* drawContext,
                                        const float (&bounds)[4])
{
    const auto own = ReadCoreMaterialInputMetadata(input);
    const auto reference = ReadCoreMaterialInputMetadata(referenceInput);
    const auto* region = g_coreBackdropCaptureRegion;
    if (region && region->planned)
    {
        // The owned scope suspends TLS observation while native rendering runs.
        return region->observation && CoreOwnedProbeCurrent(*region->observation) &&
            PrepareBackdropRegionMapping(input, own, reference, image, region->original,
                                         region->scaleX, region->scaleY, region->drawOriginX, region->drawOriginY,
                                         region->translated ? region->capturedViewbox : nullptr);
    }
    if (PrepareCoreOwnedInputMapping(input, referenceInput)) return true;
    if (!reference.readable || (reference.bounds[0] == 0 && reference.bounds[1] == 0)) return false;

    // The cropped reference must come from the current capture, and the
    // current native draw must still use a positive, axis-aligned DPI scale.
    CoreBackdropCoordinates captured;
    float draw[16]{};
    if (!ReadCoreBackdropCoordinates(capturedImage, captured) ||
        !ReadCoreBackdropDrawTransform(drawContext, draw) ||
        draw[0] <= 0 || draw[5] <= 0 || draw[1] || draw[2] || draw[3] ||
        draw[4] || draw[6] || draw[7] || draw[8] || draw[9] || draw[11] || draw[14] ||
        draw[10] != 1 || draw[15] != 1) return false;
    const float view[] = {captured.viewbox.left, captured.viewbox.top,
                          captured.viewbox.right, captured.viewbox.bottom};
    for (unsigned i = 0; i < 4; ++i)
        if (std::abs(view[i] - reference.bounds[i]) > 0.001f) return false;
    return PrepareBackdropRegionMapping(input, own, reference, image, bounds, draw[0], draw[5], bounds[0], bounds[1]);
}

struct CoreBackdropLinearScope
{
    void* context = nullptr;
    bool pushed = false, linear = false;
    long status = S_FALSE;
    bool Begin(void* value)
    {
        if (!g_coreBackdropPrefilterReady.load(std::memory_order_acquire)) return false;
        context = value;
        const CoreBackdropRenderOptions options{2, 1, {}};
        status = g_coreBackdropPushOptions(context, nullptr, &options, true);
        pushed = status >= 0;
        unsigned mode = 0;
        if (pushed && IsReadableMemory(static_cast<BYTE*>(context) + 0x14C, sizeof(mode)))
            std::memcpy(&mode, static_cast<BYTE*>(context) + 0x14C, sizeof(mode));
        // Respect the native override lock. Never patch a context field or
        // bypass it with the private force-interpolation bits.
        linear = pushed && mode == 1;
        return linear;
    }
    void Close() { if (pushed) { g_coreBackdropPopOptions(context, true); pushed = false; } }
    ~CoreBackdropLinearScope() { Close(); }
};

struct CoreBackdropFilteredSource
{
    alignas(16) BYTE input[0x68] = {};
    CoreBackdropSizeU size = {}, requested = {};
    bool initialized = false, ready = false, poisoned = false;
    unsigned levels = 0;
    size_t pixels = 0, plannedPixels = 0;
    bool sizeReturned = false;
    unsigned factorX = 1, factorY = 1;
    const wchar_t* stage = L"Unavailable";
    long status = S_FALSE;
    ~CoreBackdropFilteredSource() { if (initialized) g_coreOwnedInputDestroyFunction(input); }
};

static constexpr unsigned kCoreBackdropFilterLevels = 8;
static constexpr size_t kCoreBackdropFilterPixels = 4194304;
static constexpr size_t kCoreBackdropLargeSourcePixels = 6000000;

static unsigned PlanCoreBackdropFilter(CoreBackdropSizeU source, CoreMaterialSizeF target,
                                       CoreBackdropSizeU (&sizes)[8], size_t& pixels)
{
    if (!source.width || !source.height || source.width > 8192 || source.height > 8192 ||
        !std::isfinite(target.width) || !std::isfinite(target.height) ||
        target.width < 1 || target.height < 1 || target.width > 64 || target.height > 64) return 0;
    CoreBackdropSizeU plan[kCoreBackdropFilterLevels] = {};
    size_t total = 0;
    unsigned count = 0;
    while (source.width > target.width * 2 || source.height > target.height * 2)
    {
        if (count == kCoreBackdropFilterLevels) return 0;
        source.width = source.width > target.width * 2 ? (source.width + 1) / 2 : source.width;
        source.height = source.height > target.height * 2 ? (source.height + 1) / 2 : source.height;
        total += size_t{source.width} * source.height;
        if (total > kCoreBackdropFilterPixels) return 0;
        plan[count++] = source;
    }
    std::memcpy(sizes, plan, sizeof(plan));
    pixels = total;
    return count;
}

// Low-pass minification before warping. Each native linear pass reduces each
// axis by at most two; a single sample never skips a 23x13 source footprint.
static void PrefilterCoreBackdrop(CoreBackdropFilteredSource& filtered,
                                   CoreMaterialObservation& observation, const CoreBackdropRequest& request,
                                   const CoreBackdropLiveSource& source, const CoreResourceTag& tag,
                                   unsigned displayId, CoreMaterialSizeF target, bool linear)
{
    if (!source.ready || !g_coreBackdropPrefilterReady.load(std::memory_order_acquire)) return;
    filtered.stage = L"Interpolation";
    if (!linear || !IsCurrentCoreBackdropRequest(request, observation)) return;
    filtered.stage = L"Plan";
    CoreBackdropSizeU sizes[kCoreBackdropFilterLevels] = {};
    const unsigned count = PlanCoreBackdropFilter(source.logicalSize, target, sizes, filtered.plannedPixels);
    if (auto* trace = g_meshMaterialFrameTrace)
        trace->scratchPixels = std::max(trace->scratchPixels, filtered.plannedPixels);
    if (!count) return;
    filtered.stage = L"Input";
    filtered.initialized = true;
    if (g_coreForegroundInputConstruct(filtered.input) != filtered.input) return;
    if (ReadPointerMember(filtered.input, 0) || ReadPointerMember(filtered.input, 8) ||
        !IsCurrentCoreBackdropRequest(request, observation)) return;
    const void* input = source.input;
    CoreBackdropSizeU current = source.logicalSize;
    const bool largeSource = size_t{current.width} * current.height >= kCoreBackdropLargeSourcePixels;
    CoreBackdropTargetState before;
    if (!ReadCoreBackdropTargetState(request.context, before)) return;
    for (unsigned level = 0; level < count; ++level)
    {
        if (!IsCurrentCoreBackdropRequest(request, observation)) { filtered.stage = L"Retired"; return; }
        void* bitmap = nullptr;
        // This separate owner keeps the previous mip alive during the draw.
        // The context has its own target ref; consuming the caller's returned
        // ref does not pop or detach that target.
        CoreBackdropFilteredSource next;
        const auto logical = sizes[level];
        // Mode 3 looks up exact requested dimensions. Large intermediate
        // targets are allocated on 64-pixel boundaries, so request that bucket
        // explicitly while keeping the sampled area at the logical extent.
        const CoreBackdropSizeU storage = largeSource
            ? CoreBackdropSizeU{(logical.width + 63u) & ~63u, (logical.height + 63u) & ~63u}
            : logical;
        const CoreMaterialSizeF size{static_cast<float>(storage.width), static_cast<float>(storage.height)};
        filtered.requested = logical;
        filtered.size = {};
        filtered.sizeReturned = false;
        filtered.stage = L"Push";
        const long push = g_coreBackdropPushTarget(request.context, &tag, &size, displayId, 3, &bitmap);
        const bool created = bitmap != nullptr;
        long drawing = E_ABORT;
        if (push >= 0 && created && IsCurrentCoreBackdropRequest(request, observation))
        {
            filtered.stage = L"Input";
            next.initialized = true;
            if (g_coreForegroundInputConstruct(next.input) == next.input)
            {
                void* destination = next.input + 8;
                const bool moved = g_coreBackdropBitmapMove(destination, &bitmap) == destination && !bitmap &&
                    !ReadPointerMember(next.input, 0) && ReadPointerMember(next.input, 8) && next.input[0x10] == 0;
                filtered.stage = L"Size";
                if (moved)
                    filtered.sizeReturned = g_coreBackdropBitmapSize(next.input, &filtered.size) == &filtered.size;
                const auto actual = filtered.size;
                // CacheMode 3 may round up to 64 pixels or reuse a larger
                // surface. Preserve logical sample spacing, not allocation ratios.
                const size_t area = size_t{actual.width} * actual.height;
                const bool extent = filtered.sizeReturned && actual.width >= sizes[level].width &&
                    actual.height >= sizes[level].height && actual.width <= 8192 && actual.height <= 8192;
                if (extent && area <= kCoreBackdropFilterPixels - filtered.pixels &&
                    IsCurrentCoreBackdropRequest(request, observation))
                {
                    filtered.pixels += area;
                    filtered.stage = L"Transform";
                    const long transform = g_coreBackdropPushTransform(request.context, nullptr, g_coreBackdropIdentity, false, true);
                    if (transform >= 0)
                    {
                        filtered.stage = L"Draw";
                        // The cleared bucket can be larger than the samples.
                        const CoreBackdropRect rectangle{0, 0, static_cast<float>(logical.width),
                                                          static_cast<float>(logical.height)};
                        const CoreBackdropRectSpan span{1, &rectangle};
                        const CoreBackdropAffine sampling{sizes[level].width < current.width ? 2.0f : 1.0f,
                            0, 0, sizes[level].height < current.height ? 2.0f : 1.0f, 0, 0};
                        drawing = g_coreBackdropFillBitmap(request.context, input, &span, &sampling);
                        g_coreBackdropPopTransform(request.context, true);
                    }
                    else drawing = transform;
                }
                else if (extent) filtered.stage = L"Budget";
            }
        }
        const long pop = push >= 0 ? g_coreBackdropPopLayer(request.context) : S_OK;
        CoreBackdropTargetState after;
        const bool restored = ReadCoreBackdropTargetState(request.context, after) && CoreBackdropTargetRestored(before, after);
        filtered.poisoned = !restored || pop < 0 || (push >= 0 && !created);
        filtered.status = push < 0 ? push : pop < 0 ? pop : drawing;
        const bool usable = !filtered.poisoned && push >= 0 && drawing >= 0 &&
            IsCurrentCoreBackdropRequest(request, observation);
        bool assigned = false;
        if (usable)
        {
            filtered.stage = L"Assign";
            assigned = g_coreOwnedInputAssignFunction(filtered.input, next.input) == filtered.input &&
                !ReadPointerMember(filtered.input, 0) &&
                ReadPointerMember(filtered.input, 8) == ReadPointerMember(next.input, 8) && filtered.input[0x10] == 0;
        }
        if (bitmap) { g_coreOwnedBitmapDestroyFunction(&bitmap); bitmap = nullptr; }
        if (!usable || !assigned) return;
        if (sizes[level].width < current.width) filtered.factorX *= 2;
        if (sizes[level].height < current.height) filtered.factorY *= 2;
        current = sizes[level];
        input = filtered.input;
        ++filtered.levels;
    }
    filtered.ready = IsCurrentCoreBackdropRequest(request, observation);
    filtered.stage = filtered.ready ? L"Ready" : L"Retired";
}

// Publish a backdrop only when the current mesh frame and target remain valid.
static bool RenderSampledCoreBackdrop(CoreMaterialObservation& observation,
                                     const CoreBackdropRequest& request, void* image,
                                     void* input, const CoreBackdropTargetState& before,
                                     const CoreResourceTag& tag, unsigned displayId,
                                     CoreMaterialSizeF size, CoreBackdropLiveSource& live)
{
    CoreBackdropLinearScope options;
    const bool linear = options.Begin(request.context);
    CoreBackdropFilteredSource filtered;
    if (linear) PrefilterCoreBackdrop(filtered, observation, request, live, tag, displayId, size, true);
    CoreBackdropTargetState prepared;
    if (filtered.poisoned || (!options.pushed &&
        (!ReadCoreBackdropTargetState(request.context, prepared) || !CoreBackdropTargetRestored(before, prepared))))
    {
        g_coreBackdropRenderReady.store(false, std::memory_order_release);
        return false;
    }
    if (!linear || (!filtered.ready &&
        (live.logicalSize.width > size.width * 2 || live.logicalSize.height > size.height * 2)))
    {
        options.Close();
        CoreBackdropTargetState after;
        const bool restored = ReadCoreBackdropTargetState(request.context, after) &&
                              CoreBackdropTargetRestored(before, after);
        // A successfully acquired desktop input can still feed native acrylic
        // if the optional mesh filter runs out of scratch space this frame.
        live.fallbackReady = restored && live.expanded && IsCurrentCoreBackdropRequest(request, observation);
        if (!restored) g_coreBackdropRenderReady.store(false, std::memory_order_release);
        if (live.fallbackReady)
        {
            const auto now = GetTickCount64();
            auto last = g_coreBackdropCoordinatesLogAt.load(std::memory_order_relaxed);
            if ((!last || now - last >= 1000) &&
                g_coreBackdropCoordinatesLogAt.compare_exchange_strong(last, now, std::memory_order_relaxed))
                Wh_Log(L"MESH BACKDROP FILTER FALLBACK: stage=%s source=%ux%u nativeInput=1",
                       filtered.stage, live.logicalSize.width, live.logicalSize.height);
        }
        return false;
    }
    const CoreMaterialSizeF sampledExtent{live.useful.width / filtered.factorX, live.useful.height / filtered.factorY};
    CoreBackdropAffine sampling = live.sampling;
    if (filtered.ready)
    {
        sampling.m11 /= filtered.factorX; sampling.m21 /= filtered.factorX; sampling.dx /= filtered.factorX;
        sampling.m12 /= filtered.factorY; sampling.m22 /= filtered.factorY; sampling.dy /= filtered.factorY;
    }
    CoreBackdropWarp warp;
    BuildCoreBackdropWarp(warp, request, image, live, size, filtered.ready ? &sampledExtent : nullptr);
    const unsigned count = warp.ready ? kCoreBackdropWarpTiles : 1;
    if (!IsCurrentCoreBackdropRequest(request, observation)) return false;

    void* bitmap = nullptr;
    const long push = g_coreBackdropPushTarget(request.context, &tag, &size, displayId, 3, &bitmap);
    const bool created = bitmap != nullptr;
    long drawing = E_ABORT;
    unsigned submitted = 0;
    if (push >= 0 && created && IsCurrentCoreBackdropRequest(request, observation))
    {
        drawing = g_coreBackdropPushTransform(request.context, nullptr, g_coreBackdropIdentity, false, true);
        if (drawing >= 0)
        {
            // Native Push clears the allocation. Do not draw diagnostic colors
            // under the source: transparent crop/padding must stay transparent.
            const CoreBackdropRect rectangle{0, 0, size.width, size.height};
            for (; submitted < count && IsCurrentCoreBackdropRequest(request, observation); ++submitted)
            {
                const CoreBackdropRectSpan span{1, warp.ready ? &warp.rectangles[submitted] : &rectangle};
                drawing = g_coreBackdropFillBitmap(request.context, filtered.ready ? filtered.input : live.input,
                    &span, warp.ready ? &warp.sampling[submitted] : &sampling);
                if (drawing < 0) break;
            }
            g_coreBackdropPopTransform(request.context, true);
        }
    }
    const long pop = push >= 0 ? g_coreBackdropPopLayer(request.context) : S_OK;
    options.Close();
    CoreBackdropTargetState after;
    const bool restored = ReadCoreBackdropTargetState(request.context, after) && CoreBackdropTargetRestored(before, after);
    bool bound = false;
    CoreBackdropSizeU allocated{};
    if (push >= 0 && created && pop >= 0 && drawing >= 0 && submitted == count && restored &&
        IsCurrentCoreBackdropRequest(request, observation))
    {
        void* destination = static_cast<BYTE*>(input) + 8;
        bound = g_coreBackdropBitmapMove(destination, &bitmap) == destination && !bitmap &&
            !ReadPointerMember(input, 0) && ReadPointerMember(input, 8) &&
            g_coreBackdropBitmapSize(input, &allocated) == &allocated &&
            PrepareCoreBackdropBitmapMetadata(input, size, &allocated);
    }
    if (bitmap) g_coreOwnedBitmapDestroyFunction(&bitmap);
    if (push < 0 || pop < 0 || !restored || (push >= 0 && (!created || drawing < 0)))
        g_coreBackdropRenderReady.store(false, std::memory_order_release);
    const auto now = GetTickCount64();
    auto last = g_coreBackdropCoordinatesLogAt.load(std::memory_order_relaxed);
    if ((!last || now - last >= 1000) &&
        g_coreBackdropCoordinatesLogAt.compare_exchange_strong(last, now, std::memory_order_relaxed))
        Wh_Log(L"MESH BACKDROP RENDER: bound=%d linear=%d filtered=%d levels=%u tiles=%u "
               L"storage=%ux%u filterStorage=%ux%u pixels=%llu restored=%d persistent=1 "
               L"sourceStorage=%ux%u sourceUseful=%.1fx%.1f expanded=%d outside=%u warpStage=%s",
               bound, linear, filtered.ready, filtered.levels, submitted, allocated.width, allocated.height,
               filtered.size.width, filtered.size.height, static_cast<unsigned long long>(filtered.pixels), restored,
               live.size.width, live.size.height, live.useful.width, live.useful.height, live.expanded, warp.outsideSamples, warp.stage);
    return bound && IsCurrentCoreBackdropRequest(request, observation);
}

// Publish a backdrop only when every draw completed in the current mesh frame.
// Failed material work falls back to native rendering, never a test color or
// a transparent replacement. All GPU references remain native and call-scoped.
static bool RenderCoreMeshBackdrop(CoreMaterialObservation& observation,
                                   const CoreBackdropRequest& request, void* image,
                                   void* input, const CoreBackdropSnapshot& hit, CoreBackdropLiveSource& live)
{
    if (!g_coreBackdropRenderReady.load(std::memory_order_acquire) ||
        !IsCurrentCoreBackdropRequest(request, observation) || !ClaimCoreBackdropRender(request)) return false;
    CoreBackdropTargetState before;
    if (!ReadCoreBackdropTargetState(request.context, before)) return false;
    CoreResourceTag tag{};
    if (g_coreBackdropGetTag(image, &tag) != &tag ||
        tag.name != reinterpret_cast<void*>(g_coreMaterialModuleBase + 0x357660) || tag.purpose != 0x19)
        return false;
    unsigned displayId = 0;
    std::memcpy(&displayId, before.targetInfo + 8, sizeof(displayId));
    const CoreMaterialSizeF size{std::min(request.size.width, 64.0f), std::min(request.size.height, 64.0f)};
    PrepareCoreBackdropLiveSource(live, observation, request, image, before, size, hit);
    if (!IsCurrentCoreBackdropRequest(request, observation)) return false;
    if (auto* trace = g_meshMaterialFrameTrace)
    {
        trace->sourcePixels = std::max(trace->sourcePixels, size_t{live.logicalSize.width} * live.logicalSize.height);
        if (!live.ready) trace->fallback = live.captureStage;
    }
    if (!live.ready)
    {
        const auto now = GetTickCount64();
        auto last = g_coreBackdropCoordinatesLogAt.load(std::memory_order_relaxed);
        if ((!last || now - last >= 1000) &&
            g_coreBackdropCoordinatesLogAt.compare_exchange_strong(last, now, std::memory_order_relaxed))
            Wh_Log(L"MESH BACKDROP SOURCE PENDING: stage=%s captureStage=%s acquisition=%s ownAttempts=%u size=%.1fx%.1f",
                   live.stage, live.captureStage, live.acquisition, live.ownedAttempts,
                   request.size.width, request.size.height);
        return false;
    }

    return RenderSampledCoreBackdrop(observation, request, image, input, before, tag, displayId, size, live);
}

static bool TryCoreMeshBackdropInput(CoreMaterialObservation& observation,
                                    const CoreBackdropSnapshot& hit, void* image,
                                    void* output, void*& result)
{
    if (!hit.valid || hit.image != image ||
        hit.root != g_coreMaterialSourceRoot.load(std::memory_order_acquire)) return false;
    CoreBackdropRequest direct;
    struct RestoreRequest
    {
        CoreBackdropRequest* previous = g_coreBackdropRequest;
        ~RestoreRequest() { g_coreBackdropRequest = previous; }
    } restore;
    if (!g_coreBackdropRequest && observation.bridgeContext &&
        observation.bridgeContext == observation.drawContext && g_coreMeshFrame && g_coreMeshFrame->ready &&
        g_coreMeshFrame->image == g_coreMaterialCurrentImage && g_coreMeshFrame->epoch == observation.bridgeEpoch &&
        CurrentCoreMaterialObservation() == &observation)
    {
        CoreBackdropCoordinates capture;
        if (!ReadCoreBackdropCoordinates(image, capture) || capture.transform[0] <= 0 ||
            capture.transform[4] <= 0) return false;
        direct = {&observation, observation.drawContext, g_coreMaterialCurrentImage, observation.bridgeEpoch,
            {(capture.bounds.right - capture.bounds.left) / capture.transform[0],
             (capture.bounds.bottom - capture.bounds.top) / capture.transform[4]}};
        float draw[16]{};
        if (!IsCurrentCoreBackdropRequest(direct, observation) ||
            !ReadCoreBackdropMeshMapping(direct, *g_coreMeshFrame, capture, draw)) return false;
        g_coreBackdropRequest = &direct;
    }
    const auto* request = g_coreBackdropRequest;
    if (!request || !IsCurrentCoreBackdropRequest(*request, observation)) return false;
    struct InputScope
    {
        alignas(16) BYTE input[0x68] = {};
        InputScope() { g_coreBackdropBridgeInCall = true; g_coreForegroundInputConstruct(input); }
        ~InputScope() { g_coreOwnedInputDestroyFunction(input); g_coreBackdropBridgeInCall = false; }
    } scope;
    const long initialized = g_coreForegroundTransparent(request->context, &request->size, scope.input);
    if (initialized < 0 || !ReadCoreMaterialInputMetadata(scope.input).readable) return false;
    CoreBackdropLiveSource live;
    const bool rendered = RenderCoreMeshBackdrop(observation, *request, image, scope.input, hit, live);
    if (!rendered && !live.fallbackReady) return false;
    if (rendered) live.ReleaseInput();
    result = g_coreBackdropEffectInputOriginal(image, output);
    if (result == output && IsCurrentCoreBackdropRequest(*request, observation))
    {
        g_coreOwnedInputAssignFunction(result, rendered ? scope.input : live.input);
        if (auto* trace = g_meshMaterialFrameTrace)
        {
            if (rendered) ++trace->screen;
            else { ++trace->native; trace->fallback = L"FilterFallback"; }
        }
    }
    // The original constructed the output even if this epoch retired meanwhile.
    // Returning false here would construct it again and leak its native refs.
    return true;
}

static void* __cdecl CoreBackdropEffectInputHook(void* image, void* output)
{
    auto* observation = g_coreMaterialObservation;
    if (!g_coreBackdropBridgeReady.load(std::memory_order_acquire) ||
        !g_coreMaterialBridgeReady.load(std::memory_order_acquire) ||
        g_unloading.load(std::memory_order_acquire) || !output || !observation ||
        g_coreBackdropBridgeInCall || !g_coreMaterialCurrentImage ||
        g_coreMaterialCurrentImage != g_coreMaterialSourceImage.load(std::memory_order_acquire) ||
        observation->bridgeEpoch != g_coreMaterialTargetEpoch.load(std::memory_order_acquire))
        return g_coreBackdropEffectInputOriginal(image, output);

    auto* trace = g_meshMaterialFrameTrace;
    if (trace) { ++trace->callbacks; trace->fallback = L"NativeInput"; }
    const auto hit = observation->bridgeContext
        ? ReadCoreBackdropSnapshot(observation->bridgeContext) : CoreBackdropSnapshot{};
    void* foregroundResult = nullptr;
    if (TryCoreMeshBackdropInput(*observation, hit, image, output, foregroundResult))
        return foregroundResult;
    return AcquireCoreBackdropMaterialInput(observation, hit, image, output);
}


static bool IsCoreMaterialVisual(const void* visual)
{
    if (!g_coreMaterialModuleBase || !IsReadableMemory(visual, 0xF0)) return false;
    const uintptr_t vtable = reinterpret_cast<uintptr_t>(ReadPointerMember(visual, 0));
    if (vtable < g_coreMaterialModuleBase ||
        vtable - g_coreMaterialModuleBase >= 0x41A000) return false;
    const auto* properties = static_cast<const BYTE*>(ReadPointerMember(visual, 0xE8));
    unsigned flags = 0, count = 0;
    if (!IsReadableMemory(properties, 8)) return false;
    std::memcpy(&flags, properties, 4);
    std::memcpy(&count, properties + 4, 4);
    if (count > 64 || !IsReadableMemory(properties, ((8 + count + 7) & ~size_t{7}) + count * sizeof(void*)))
        return false;
    if ((flags & 0x200000) && !std::memchr(properties + 8, 11, count)) return false;
    if ((flags & 0x100000) && !std::memchr(properties + 8, 12, count)) return false;
    return true;
}


static long __cdecl CoreBviValidationHook(void* context, const void* bounds, void* flag)
{
    const long result = g_coreBviValidationOriginal(context, bounds, flag);
    if (result >= 0)
        if (auto* observation = CurrentCoreMaterialObservation(); observation && observation->drawContext == context)
            observation->bridgeContext = context;
    return result;
}

static long __cdecl CoreDrawVisualTreeHook(void* context, const void* tree, const void* bounds,
                                          const void* occlusion, int clearMode, bool drawFlag, void* root)
{
    auto* parent = CurrentCoreMaterialObservation();
    bool observe = tree && g_coreMaterialBridgeReady.load(std::memory_order_acquire) &&
        !g_unloading.load(std::memory_order_acquire) && g_coreMaterialCurrentImage &&
        g_coreMaterialCurrentImage == g_coreMaterialSourceImage.load(std::memory_order_acquire) &&
        (tree == g_coreMaterialSourceTree.load(std::memory_order_acquire) || parent);
    ULONGLONG epoch = 0;
    if (observe)
    {
        AcquireSRWLockShared(&g_coreMaterialTargetLock);
        observe = g_coreMaterialTargetKey.load(std::memory_order_relaxed) &&
                  g_coreMaterialCurrentImage == g_coreMaterialSourceImage.load(std::memory_order_relaxed) &&
                  (tree == g_coreMaterialSourceTree.load(std::memory_order_relaxed) ||
                   (parent && parent->bridgeEpoch == g_coreMaterialTargetEpoch.load(std::memory_order_relaxed)));
        epoch = g_coreMaterialTargetEpoch.load(std::memory_order_relaxed);
        ReleaseSRWLockShared(&g_coreMaterialTargetLock);
    }
    if (!observe)
    {
        // Realizing another image cannot publish into the selected capture.
        auto* previous = g_coreMaterialObservation;
        g_coreMaterialObservation = nullptr;
        const long result = g_coreDrawVisualTreeOriginal(context, tree, bounds, occlusion, clearMode, drawFlag, root);
        g_coreMaterialObservation = previous;
        return result;
    }
    CoreMaterialObservation observation;
    observation.bridgeEpoch = epoch;
    observation.drawContext = context;
    // Native subtrees are valid acrylic producers within this image. Keep
    // their contexts in separate stack scopes, including reused contexts.
    auto* previous = g_coreMaterialObservation;
    g_coreMaterialObservation = &observation;
    const long result = g_coreDrawVisualTreeOriginal(context, tree, bounds, occlusion, clearMode, drawFlag, root);
    g_coreMaterialObservation = previous;
    if (observation.fallbacks && epoch == g_coreMaterialTargetEpoch.load(std::memory_order_acquire) &&
        !g_unloading.load(std::memory_order_acquire))
    {
        const auto now = GetTickCount64();
        auto last = g_coreBackdropFallbackLogAt.load(std::memory_order_relaxed);
        if ((!last || now - last >= 1000) &&
            g_coreBackdropFallbackLogAt.compare_exchange_strong(last, now, std::memory_order_relaxed))
            Wh_Log(L"MESH ACRYLIC FALLBACK: HWND=%p reason=%s calls=%u",
                   g_coreMaterialTargetHwnd.load(std::memory_order_acquire),
                   observation.fallbackReason, observation.fallbacks);
    }
    return result;
}

static long __cdecl CoreImageRealizeHook(void* image, const void* targetInfo, void** bitmap)
{
    bool observe = g_coreMaterialBridgeReady.load(std::memory_order_acquire) &&
        !g_unloading.load(std::memory_order_acquire) &&
        image == g_coreMaterialSourceImage.load(std::memory_order_acquire);
    ULONGLONG epoch = 0;
    std::uint64_t key = 0;
    if (observe)
    {
        AcquireSRWLockShared(&g_coreMaterialTargetLock);
        key = g_coreMaterialTargetKey.load(std::memory_order_relaxed);
        observe = key && image == g_coreMaterialSourceImage.load(std::memory_order_relaxed);
        epoch = g_coreMaterialTargetEpoch.load(std::memory_order_relaxed);
        ReleaseSRWLockShared(&g_coreMaterialTargetLock);
    }
    if (!observe && !g_coreMaterialRealizeDepth)
        return g_coreImageRealizeOriginal(image, targetInfo, bitmap);
    MeshMaterialCaptureTrace trace(observe ? g_coreMaterialTargetHwnd.load(std::memory_order_acquire) : nullptr, epoch, false);
    // Nested realizations must expose their own identity to prevent recursion.
    void* previousImage = g_coreMaterialCurrentImage;
    g_coreMaterialCurrentImage = image;
    ++g_coreMaterialRealizeDepth;
    CoreOwnedRenderBudget budget;
    budget.epoch = epoch;
    auto* previousBudget = g_coreOwnedRenderBudget;
    g_coreOwnedRenderBudget = observe ? &budget : nullptr;
    const long result = g_coreImageRealizeOriginal(image, targetInfo, bitmap);
    trace.bitmapReady = observe && result >= 0 && ReadPointerMember(bitmap, 0);
    g_coreOwnedRenderBudget = previousBudget;
    --g_coreMaterialRealizeDepth;
    g_coreMaterialCurrentImage = previousImage;
    bool lostBitmap = false, gainedBitmap = false;
    if (observe)
    {
        AcquireSRWLockExclusive(&g_coreMaterialTargetLock);
        if (epoch == g_coreMaterialTargetEpoch.load(std::memory_order_relaxed) &&
            key == g_coreMaterialTargetKey.load(std::memory_order_relaxed) &&
            image == g_coreMaterialSourceImage.load(std::memory_order_relaxed))
        {
            g_coreMaterialSourceTree.store(ReadPointerMember(image, 0xB8), std::memory_order_release);
            const bool available = result >= 0 && ReadPointerMember(bitmap, 0);
            const auto previousReady = g_coreMaterialReadyKey.exchange(available ? key : 0,
                                                                       std::memory_order_acq_rel);
            lostBitmap = !available && previousReady == key;
            gainedBitmap = available && previousReady != key;
        }
        ReleaseSRWLockExclusive(&g_coreMaterialTargetLock);
    }
    if (lostBitmap || gainedBitmap) RequestDwmScenePass();
    return result;
}

static void InitializeCoreMaterialBridge()
{
    HMODULE core = GetModuleHandleW(L"dwmcore.dll");
    const auto* nt = ReadDwmImageHeaders(core);
    if (!nt || !NativeMeshAbiVerified())
        return;
    if (nt->FileHeader.TimeDateStamp != 0x610B3AB4 || nt->OptionalHeader.SizeOfImage != 0x41A000)
    {
        Wh_Log(L"MESH MATERIAL BRIDGE: unavailable coreTimestamp=0x%08X coreSize=0x%X",
               nt->FileHeader.TimeDateStamp, nt->OptionalHeader.SizeOfImage);
        return;
    }
    WindhawkUtils::SYMBOL_HOOK dwmcoreDllHooks[] = {
        {{L"protected: long __cdecl CDrawingContext::PushRenderOptionsInternal(class CVisual const *,struct MilRenderOptions const *,bool)"},
         &g_coreBackdropPushOptions, nullptr, true},
        {{L"protected: void __cdecl CDrawingContext::PopRenderOptionsInternal(bool)"},
         &g_coreBackdropPopOptions, nullptr, true},
        {{L"public: virtual long __cdecl CGlobalDrawingContext::DrawMesh2D(class CGeometry2D *,class CImageSource *)"},
         &g_coreMeshDrawFunction, nullptr, true},
        {{L"public: long __cdecl CGeometry2D::GetMeshData(struct MilVertexXYZDUV2 const * * const,unsigned int *,unsigned int const * * const,unsigned int *)"},
         &g_coreMeshDataFunction, nullptr, true},
        {{L"const CGeometry2DGroup::`vftable'{for `CGeometry2DGroupGeneratedT<class CGeometry2DGroup,class CGeometry2D>'}"},
         &g_coreMeshGroupVtable, nullptr, true},
        {{L"private: long __cdecl CDrawingContext::FillRectanglesWithDrawListBitmap(class CDrawListBitmap const &,"
           L"class gsl::span<struct MilRectF const ,-1> const &,class MILMatrix3x2 const &)"},
         &g_coreBackdropFillBitmap, nullptr, true},
        {{L"public: struct D2D_SIZE_U __cdecl CDrawListBitmap::GetSize(void)const",
          L"public: struct D2D_SIZE_U __cdecl CDrawListBitmap::GetSize(void)const "},
         &g_coreBackdropBitmapSize, nullptr, true},
        {{L"public: class wil::com_ptr_t<class IBitmapRealization,struct wil::err_returncode_policy> & __cdecl "
           L"wil::com_ptr_t<class IBitmapRealization,struct wil::err_returncode_policy>::"
           L"operator=<class IRenderTargetBitmap,struct wil::err_returncode_policy,void>("
           L"class wil::com_ptr_t<class IRenderTargetBitmap,struct wil::err_returncode_policy> &&)"},
         &g_coreBackdropBitmapMove, nullptr, true},
        {{L"protected: long __cdecl CDrawingContext::PushTransformInternal("
           L"class CVisual const *,class CMILMatrix const *,bool,bool)"},
         &g_coreBackdropPushTransform, nullptr, true},
        {{L"protected: void __cdecl CDrawingContext::PopTransformInternal(bool)"},
         &g_coreBackdropPopTransform, nullptr, true},
        {{L"public: static class CMILMatrix_IdentityType const CMILMatrix::Identity"},
         &g_coreBackdropIdentity, nullptr, true},
        {{L"public: long __cdecl CDrawingContext::PushOffScreenRenderingLayer(class CResourceTag const &,"
           L"struct D2D_SIZE_F const &,class DisplayId,enum CacheMode::Enum,class IRenderTargetBitmap * *)"},
         &g_coreBackdropPushTarget, nullptr, true},
        {{L"public: long __cdecl CDrawingContext::PopLayer(void)"},
         &g_coreBackdropPopLayer, nullptr, true},
        {{L"private: virtual class CResourceTag __cdecl CBackdropVisualImage::GetResourceTag(void)const",
          L"private: virtual class CResourceTag __cdecl CBackdropVisualImage::GetResourceTag(void)const "},
         &g_coreBackdropGetTag, nullptr, true},
        {{L"public: long __cdecl CBrushRenderingGraph::RenderSubgraphs(class CDrawingContext *,"
           L"struct D2D_SIZE_F const &,class CDrawListBrush const *,unsigned int,class CDrawListCache *)"},
         &g_coreRenderSubgraphsFunction, nullptr, true},
        {{L"private: long __cdecl CDrawingContext::SetEffectInputToTransparentBlack("
           L"struct D2D_SIZE_F const &,struct EffectInput *)const",
          L"private: long __cdecl CDrawingContext::SetEffectInputToTransparentBlack("
           L"struct D2D_SIZE_F const &,struct EffectInput *)const "},
         &g_coreForegroundTransparent, nullptr, true},
        {{L"public: __cdecl EffectInput::EffectInput(void)"},
         &g_coreForegroundInputConstruct, nullptr, true},
        {{L"public: struct EffectInput & __cdecl EffectInput::operator=(struct EffectInput const &)"},
         &g_coreOwnedInputAssignFunction, nullptr, true},
        {{L"public: __cdecl wil::com_ptr_t<class CBackdropVisualImage,struct wil::err_returncode_policy>::"
           L"com_ptr_t<class CBackdropVisualImage,struct wil::err_returncode_policy>(class CBackdropVisualImage *)"},
         &g_coreOwnedImageRetainFunction, nullptr, true},
        {{L"protected: void __cdecl CTreeData::SetBackdropVisualImage(class CVisualTreePath const &,"
           L"class CBackdropVisualImage *)"},
         &g_coreOwnedRegisterFunction, nullptr, true},
        {{L"public: static long __cdecl CBackdropVisualImage::Create(class CComposition *,"
           L"class CVisual const *,class CVisualTreePath const &,bool,class CBackdropVisualImage * *)"},
         &g_coreOwnedImageCreateFunction, nullptr, true},
        {{L"public: long __cdecl CBackdropVisualImage::ValidateRootAndSourceRectangle(class CVisual *,"
           L"class TMilRect_<float,struct MilRectF,struct Mil3DRectF,struct MilPointAndSizeF,"
           L"struct RectUniqueness::NotNeeded> const &,bool,bool *)"},
         &g_coreOwnedImageValidateFunction, nullptr, true},
        {{L"protected: unsigned long __cdecl CResource::InternalRelease(void)"},
         &g_coreOwnedImageReleaseFunction, nullptr, true},
        {{L"public: __cdecl wil::com_ptr_t<class IRenderTargetBitmap,struct wil::err_returncode_policy>::"
           L"~com_ptr_t<class IRenderTargetBitmap,struct wil::err_returncode_policy>(void)"},
         &g_coreOwnedBitmapDestroyFunction, nullptr, true},
        {{L"public: __cdecl EffectInput::~EffectInput(void)"},
         &g_coreOwnedInputDestroyFunction, nullptr, true},
        {{L"public: class CTreeData * __cdecl CVisual::FindTreeData(class CVisualTree const *)const",
          L"public: class CTreeData * __cdecl CVisual::FindTreeData(class CVisualTree const *)const "},
         &g_coreFindTreeDataFunction, nullptr, true},
        {{L"public: virtual class CVisual * __cdecl CDrawingContext::GetCurrentVisual(void)const",
          L"public: virtual class CVisual * __cdecl CDrawingContext::GetCurrentVisual(void)const "},
         &g_coreCurrentVisualFunction, nullptr, true},
        {{L"const CBackdropVisualImage::`vftable'{for `CImageSource'}"},
         &g_coreBackdropImageVtable, nullptr, true},
        {{L"const CDesktopTree::`vftable'"}, &g_coreDesktopTreeVtable, nullptr, true},
        {{L"const CVisualTree::`vftable'"}, &g_coreVisualTreeVtable, nullptr, true},
        {{L"const CSubVisualTree::`vftable'"}, &g_coreSubVisualTreeVtable, nullptr, true},
        {{L"const CDesktopTreeData::`vftable'"}, &g_coreDesktopTreeDataVtable, nullptr, true},
        {{L"public: struct EffectInput __cdecl CBackdropVisualImage::GenerateEffectInput(void)"},
         &g_coreBackdropEffectInputFunction, nullptr, true},
        {{L"public: virtual class RenderTargetInfo const & __cdecl CDrawingContext::GetCurrentRenderTargetInfo(void)const",
          L"public: virtual class RenderTargetInfo const & __cdecl CDrawingContext::GetCurrentRenderTargetInfo(void)const "},
         &g_coreCurrentTargetInfoFunction, nullptr, true},
        {{L"public: bool __cdecl CBackdropVisualImage::HasValidRenderingRealization(class RenderTargetInfo const &)const",
          L"public: bool __cdecl CBackdropVisualImage::HasValidRenderingRealization(class RenderTargetInfo const &)const "},
         &g_coreBackdropRealizationFunction, nullptr, true},
        {{L"public: long __cdecl CDrawingContext::ValidateBVIEffectInputForRender("
           L"class TMilRect_<float,struct MilRectF,struct Mil3DRectF,struct MilPointAndSizeF,"
           L"struct RectUniqueness::NotNeeded> const &,bool *)const",
          L"public: long __cdecl CDrawingContext::ValidateBVIEffectInputForRender("
           L"class TMilRect_<float,struct MilRectF,struct Mil3DRectF,struct MilPointAndSizeF,"
           L"struct RectUniqueness::NotNeeded> const &,bool *)const "},
         &g_coreBviValidationFunction, nullptr, true},
        {{L"public: long __cdecl CDrawingContext::DrawVisualTree("
           L"class CVisualTree const *,class TMil3DRect<float,class TMilRect_<float,"
           L"struct MilRectF,struct Mil3DRectF,struct MilPointAndSizeF,struct RectUniqueness::NotNeeded>,"
           L"struct Mil3DRectF,struct RectUniqueness::NotNeeded> const &,class COcclusionContext const *,"
           L"enum ClearMode::Enum,bool,class CVisual *)"},
         &g_coreDrawVisualTreeFunction, nullptr, true},
        {{L"const CCachedVisualImage::`vftable'{for `CImageSource'}"},
         &g_coreCachedImageVtable, nullptr, true},
        {{L"protected: long __cdecl CCachedVisualImage::ProcessUpdate("
           L"class CResourceTable *,struct tagMILCMD_CACHEDVISUALIMAGE const *)"},
         &g_coreImageUpdateFunction, nullptr, true},
        {{L"protected: long __cdecl CCachedVisualImage::EnsureRenderTargetBitmap("
           L"class RenderTargetInfo const &,class IRenderTargetBitmap * *)"},
         &g_coreImageRealizeFunction, nullptr, true},
    };
    if (!WindhawkUtils::HookSymbols(core, dwmcoreDllHooks, ARRAYSIZE(dwmcoreDllHooks)))
        return;
    const auto base = reinterpret_cast<uintptr_t>(core);
    // PDB resolution plus exact-image RVAs prevent a same-name ABI mismatch.
    if (reinterpret_cast<uintptr_t>(g_coreDrawVisualTreeFunction) != base + 0x87B2C ||
        reinterpret_cast<uintptr_t>(g_coreBviValidationFunction) != base + 0x8850C ||
        reinterpret_cast<uintptr_t>(g_coreCachedImageVtable) != base + 0x2C4350 ||
        reinterpret_cast<uintptr_t>(g_coreImageUpdateFunction) != base + 0xA923C ||
        reinterpret_cast<uintptr_t>(g_coreImageRealizeFunction) != base + 0x3A8B0)
    {
        Wh_Log(L"MESH MATERIAL BRIDGE: unavailable symbol/layout mismatch");
        return;
    }
    g_coreMaterialModuleBase = base;
    g_coreBackdropDetailReady =
        reinterpret_cast<uintptr_t>(g_coreFindTreeDataFunction) == base + 0x88B84 &&
        reinterpret_cast<uintptr_t>(g_coreCurrentVisualFunction) == base + 0xD4950 &&
        reinterpret_cast<uintptr_t>(g_coreBackdropImageVtable) == base + 0x2C30D8 &&
        IsReadableMemory(g_coreBackdropImageVtable, sizeof(void*));
    g_coreBackdropSceneReady = g_coreBackdropDetailReady &&
        reinterpret_cast<uintptr_t>(g_coreDesktopTreeVtable) == base + 0x2C9668 &&
        reinterpret_cast<uintptr_t>(g_coreVisualTreeVtable) == base + 0x2C1C28 &&
        reinterpret_cast<uintptr_t>(g_coreSubVisualTreeVtable) == base + 0x2CCA28;
    g_coreBackdropDesktopReady = g_coreBackdropDetailReady &&
        reinterpret_cast<uintptr_t>(g_coreDesktopTreeVtable) == base + 0x2C9668 &&
        reinterpret_cast<uintptr_t>(g_coreDesktopTreeDataVtable) == base + 0x2C2CD8;
    // Leaf getters can carry private volatile-register state; never detour them.
    const bool ready = g_coreBackdropDetailReady && g_coreBackdropSceneReady && g_coreBackdropDesktopReady &&
        reinterpret_cast<uintptr_t>(g_coreBackdropEffectInputFunction) == base + 0x3122C &&
        reinterpret_cast<uintptr_t>(g_coreCurrentTargetInfoFunction) == base + 0x105760 &&
        reinterpret_cast<uintptr_t>(g_coreBackdropRealizationFunction) == base + 0x4B1E0 &&
        WindhawkUtils::SetFunctionHook(g_coreBviValidationFunction,
            CoreBviValidationHook, &g_coreBviValidationOriginal) &&
        WindhawkUtils::SetFunctionHook(g_coreDrawVisualTreeFunction,
            CoreDrawVisualTreeHook, &g_coreDrawVisualTreeOriginal) &&
        WindhawkUtils::SetFunctionHook(g_coreImageUpdateFunction,
            CoreImageUpdateHook, &g_coreImageUpdateOriginal) &&
        WindhawkUtils::SetFunctionHook(g_coreImageRealizeFunction,
            CoreImageRealizeHook, &g_coreImageRealizeOriginal) &&
        WindhawkUtils::SetFunctionHook(g_coreBackdropEffectInputFunction,
            CoreBackdropEffectInputHook, &g_coreBackdropEffectInputOriginal);
    g_coreMaterialBridgeReady.store(ready, std::memory_order_release);
    g_coreBackdropBridgeReady.store(ready, std::memory_order_release);
    g_coreOwnedBackdropProbeReady.store(ready &&
        reinterpret_cast<uintptr_t>(g_coreOwnedInputAssignFunction) == base + 0x930B8 &&
        reinterpret_cast<uintptr_t>(g_coreOwnedImageRetainFunction) == base + 0xEE358 &&
        reinterpret_cast<uintptr_t>(g_coreOwnedRegisterFunction) == base + 0xEE288 &&
        reinterpret_cast<uintptr_t>(g_coreOwnedImageCreateFunction) == base + 0xA61F4 &&
        reinterpret_cast<uintptr_t>(g_coreOwnedImageValidateFunction) == base + 0x4CA84 &&
        reinterpret_cast<uintptr_t>(g_coreOwnedImageReleaseFunction) == base + 0x78A28 &&
        reinterpret_cast<uintptr_t>(g_coreOwnedBitmapDestroyFunction) == base + 0x343B8 &&
        reinterpret_cast<uintptr_t>(g_coreOwnedInputDestroyFunction) == base + 0x94170,
        std::memory_order_release);
    // This six-argument non-leaf call supplies the exact native brush size.
    // The transparent bitmap factory/constructor are resolved, never detoured.
    const BYTE graphPrefix[] = {0x40,0x55,0x53,0x56,0x57,0x41,0x54,0x41,0x55,0x41,0x56,0x41,0x57};
    const BYTE transparentPrefix[] = {0x66,0x41,0xC7,0x40,0x2C,0x01,0x01,0x45,0x33,0xC9};
    const BYTE inputPrefix[] = {0x33,0xC0,0x0F,0x57,0xC0,0x48,0x89,0x01,0x48,0x89,0x41,0x08};
    const bool foregroundAbi = ready &&
        reinterpret_cast<uintptr_t>(g_coreRenderSubgraphsFunction) == base + 0x93240 &&
        reinterpret_cast<uintptr_t>(g_coreForegroundTransparent) == base + 0x1D6D58 &&
        reinterpret_cast<uintptr_t>(g_coreForegroundInputConstruct) == base + 0xE4AB8 &&
        reinterpret_cast<uintptr_t>(g_coreOwnedInputAssignFunction) == base + 0x930B8 &&
        reinterpret_cast<uintptr_t>(g_coreOwnedInputDestroyFunction) == base + 0x94170 &&
        IsReadableMemory(reinterpret_cast<void*>(g_coreRenderSubgraphsFunction), sizeof(graphPrefix)) &&
        IsReadableMemory(reinterpret_cast<void*>(g_coreForegroundTransparent), sizeof(transparentPrefix)) &&
        IsReadableMemory(reinterpret_cast<void*>(g_coreForegroundInputConstruct), sizeof(inputPrefix)) &&
        !std::memcmp(reinterpret_cast<void*>(g_coreRenderSubgraphsFunction), graphPrefix, sizeof(graphPrefix)) &&
        !std::memcmp(reinterpret_cast<void*>(g_coreForegroundTransparent), transparentPrefix, sizeof(transparentPrefix)) &&
        !std::memcmp(reinterpret_cast<void*>(g_coreForegroundInputConstruct), inputPrefix, sizeof(inputPrefix));
    g_coreBackdropInputReady.store(foregroundAbi && WindhawkUtils::SetFunctionHook(
        g_coreRenderSubgraphsFunction, CoreRenderSubgraphsHook, &g_coreRenderSubgraphsOriginal),
        std::memory_order_release);
    Wh_Log(L"MESH BACKDROP INPUT: ready=%d graph=%d transparent=%d constructor=%d abi=%d "
           L"replacementBlur=0 lifetime=graph-call",
           g_coreBackdropInputReady.load(std::memory_order_acquire),
           g_coreRenderSubgraphsFunction != nullptr, g_coreForegroundTransparent != nullptr,
           g_coreForegroundInputConstruct != nullptr, foregroundAbi);
    const BYTE pushPrefix[] = {0x48,0x89,0x5C,0x24,0x08,0x48,0x89,0x74,0x24,0x10,0x48,0x89,0x7C,0x24,0x20};
    const BYTE popPrefix[] = {0x40,0x53,0x48,0x83,0xEC,0x40,0x8B,0x81,0x70,0x01,0x00,0x00};
    const BYTE tagPrefix[] = {0x48,0x8D,0x05,0x99,0x05,0x25,0x00,0xC7,0x42,0x08,0x19,0,0,0,0x48,0x89,0x02};
    const bool targetAbi = g_coreBackdropInputReady.load(std::memory_order_acquire) &&
        reinterpret_cast<uintptr_t>(g_coreBackdropPushTarget) == base + 0x345C0 &&
        reinterpret_cast<uintptr_t>(g_coreBackdropPopLayer) == base + 0x8D1DC &&
        reinterpret_cast<uintptr_t>(g_coreBackdropGetTag) == base + 0x1070C0 &&
        reinterpret_cast<uintptr_t>(g_coreOwnedBitmapDestroyFunction) == base + 0x343B8 &&
        IsReadableMemory(reinterpret_cast<void*>(g_coreBackdropPushTarget), sizeof(pushPrefix)) &&
        IsReadableMemory(reinterpret_cast<void*>(g_coreBackdropPopLayer), sizeof(popPrefix)) &&
        IsReadableMemory(reinterpret_cast<void*>(g_coreBackdropGetTag), sizeof(tagPrefix)) &&
        !std::memcmp(reinterpret_cast<void*>(g_coreBackdropPushTarget), pushPrefix, sizeof(pushPrefix)) &&
        !std::memcmp(reinterpret_cast<void*>(g_coreBackdropPopLayer), popPrefix, sizeof(popPrefix)) &&
        !std::memcmp(reinterpret_cast<void*>(g_coreBackdropGetTag), tagPrefix, sizeof(tagPrefix));
    const BYTE transformPrefix[] = {0x48,0x89,0x5C,0x24,0x08,0x48,0x89,0x74,0x24,0x10,0x48,0x89,0x7C,0x24,0x18};
    const BYTE popTransformPrefix[] = {0x48,0x83,0xEC,0x38,0x4C,0x8B,0xC1,0x84,0xD2};
    const bool drawAbi = targetAbi &&
        reinterpret_cast<uintptr_t>(g_coreBackdropPushTransform) == base + 0x484D0 &&
        reinterpret_cast<uintptr_t>(g_coreBackdropPopTransform) == base + 0xE3560 &&
        reinterpret_cast<uintptr_t>(g_coreBackdropIdentity) == base + 0x3E4F00 &&
        IsReadableMemory(g_coreBackdropIdentity, 0x44) &&
        IsReadableMemory(reinterpret_cast<void*>(g_coreBackdropPushTransform), sizeof(transformPrefix)) &&
        IsReadableMemory(reinterpret_cast<void*>(g_coreBackdropPopTransform), sizeof(popTransformPrefix)) &&
        !std::memcmp(reinterpret_cast<void*>(g_coreBackdropPushTransform), transformPrefix, sizeof(transformPrefix)) &&
        !std::memcmp(reinterpret_cast<void*>(g_coreBackdropPopTransform), popTransformPrefix, sizeof(popTransformPrefix));
    const BYTE movePrefix[] = {0x40,0x53,0x48,0x83,0xEC,0x20,0x4C,0x8B,0x02,0x33,0xC0,0x48,0x89,0x02};
    const bool bitmapAbi = drawAbi &&
        reinterpret_cast<uintptr_t>(g_coreBackdropBitmapMove) == base + 0x26337C &&
        IsReadableMemory(reinterpret_cast<void*>(g_coreBackdropBitmapMove), sizeof(movePrefix)) &&
        !std::memcmp(reinterpret_cast<void*>(g_coreBackdropBitmapMove), movePrefix, sizeof(movePrefix));
    const BYTE bitmapFillPrefix[] = {0x48,0x8B,0xC4,0x48,0x89,0x58,0x20,0x55,0x56,0x57,0x41,0x54,0x41,0x55};
    const BYTE bitmapSizePrefix[] = {0x40,0x53,0x48,0x83,0xEC,0x20,0x48,0x8B,0x49,0x08,0x33,0xC0};
    const bool liveCopyAbi = bitmapAbi &&
        reinterpret_cast<uintptr_t>(g_coreBackdropFillBitmap) == base + 0x78200 &&
        reinterpret_cast<uintptr_t>(g_coreBackdropBitmapSize) == base + 0xB6B34 &&
        IsReadableMemory(reinterpret_cast<void*>(g_coreBackdropFillBitmap), sizeof(bitmapFillPrefix)) &&
        IsReadableMemory(reinterpret_cast<void*>(g_coreBackdropBitmapSize), sizeof(bitmapSizePrefix)) &&
        !std::memcmp(reinterpret_cast<void*>(g_coreBackdropFillBitmap), bitmapFillPrefix, sizeof(bitmapFillPrefix)) &&
        !std::memcmp(reinterpret_cast<void*>(g_coreBackdropBitmapSize), bitmapSizePrefix, sizeof(bitmapSizePrefix));
    g_coreBackdropLiveCopyReady.store(liveCopyAbi, std::memory_order_release);
    const BYTE meshDrawPrefix[] = {0x48,0x8B,0xC4,0x48,0x89,0x58,0x20,0x55,0x56,0x57,0x41,0x54,0x41,0x55,0x41,0x56,0x41,0x57};
    const BYTE meshDataPrefix[] = {0x48,0x89,0x5C,0x24,0x08,0x48,0x89,0x74,0x24,0x10,0x48,0x89,0x7C,0x24,0x18};
    const bool meshFrameAbi = liveCopyAbi &&
        reinterpret_cast<uintptr_t>(g_coreMeshDrawFunction) == base + 0x1B6500 &&
        reinterpret_cast<uintptr_t>(g_coreMeshDataFunction) == base + 0x21AA3C &&
        reinterpret_cast<uintptr_t>(g_coreMeshGroupVtable) == base + 0x2D0248 &&
        IsReadableMemory(g_coreMeshGroupVtable, sizeof(void*)) &&
        IsReadableMemory(reinterpret_cast<void*>(g_coreMeshDrawFunction), sizeof(meshDrawPrefix)) &&
        IsReadableMemory(reinterpret_cast<void*>(g_coreMeshDataFunction), sizeof(meshDataPrefix)) &&
        !std::memcmp(reinterpret_cast<void*>(g_coreMeshDrawFunction), meshDrawPrefix, sizeof(meshDrawPrefix)) &&
        !std::memcmp(reinterpret_cast<void*>(g_coreMeshDataFunction), meshDataPrefix, sizeof(meshDataPrefix));
    g_coreMeshFrameReady.store(meshFrameAbi && WindhawkUtils::SetFunctionHook(
        g_coreMeshDrawFunction, CoreMeshDrawHook, &g_coreMeshDrawOriginal), std::memory_order_release);
    const BYTE pushOptionsPrefix[] = {0x48,0x89,0x5C,0x24,0x08,0x48,0x89,0x6C,0x24,0x10,0x48,0x89,0x74,0x24,0x18};
    const BYTE popOptionsPrefix[] = {0x48,0x83,0xEC,0x48,0x4C,0x8B,0xC1,0x84,0xD2};
    const bool prefilterAbi = liveCopyAbi && reinterpret_cast<uintptr_t>(g_coreOwnedInputAssignFunction) == base + 0x930B8 &&
        reinterpret_cast<uintptr_t>(g_coreBackdropPushOptions) == base + 0xC3D80 &&
        reinterpret_cast<uintptr_t>(g_coreBackdropPopOptions) == base + 0x1ACC0 &&
        IsReadableMemory(reinterpret_cast<void*>(g_coreBackdropPushOptions), sizeof(pushOptionsPrefix)) &&
        IsReadableMemory(reinterpret_cast<void*>(g_coreBackdropPopOptions), sizeof(popOptionsPrefix)) &&
        !std::memcmp(reinterpret_cast<void*>(g_coreBackdropPushOptions), pushOptionsPrefix, sizeof(pushOptionsPrefix)) &&
        !std::memcmp(reinterpret_cast<void*>(g_coreBackdropPopOptions), popOptionsPrefix, sizeof(popOptionsPrefix));
    g_coreBackdropPrefilterReady.store(prefilterAbi, std::memory_order_release);
    const bool renderReady = prefilterAbi && g_coreMeshFrameReady.load(std::memory_order_acquire);
    g_coreBackdropRenderReady.store(renderReady, std::memory_order_release);
    g_coreBackdropExpansionReady.store(renderReady && g_coreOwnedBackdropProbeReady.load(std::memory_order_acquire), std::memory_order_release);
    Wh_Log(L"MESH BACKDROP RENDERER: ready=%d persistent=1 filtered=1 tiles=16 maxPasses=8 maxPixels=4194304 expandedCapture=1",
           renderReady);
    if (reinterpret_cast<uintptr_t>(g_coreOwnedInputAssignFunction) != base + 0x930B8)
        g_coreOwnedInputAssignFunction = nullptr;
    Wh_Log(L"MESH OWN BACKDROP CAPTURE: ready=%d maxAttempts=4",
           g_coreOwnedBackdropProbeReady.load(std::memory_order_acquire));
    Wh_Log(L"MESH MATERIAL BRIDGE: %s hooks=5 leafHooks=0", ready ? L"ready" : L"unavailable; using Affine");
}

CoreImageRealize_t g_mesh25ImageRealizeOriginal = nullptr;
using Mesh25ImageUpdate_t = long(__cdecl*)(void*, void*, const void*);
Mesh25ImageUpdate_t g_mesh25ImageUpdateOriginal = nullptr;
void* g_mesh25CachedImageVtable = nullptr;
void* g_mesh25CachedResourceVtable = nullptr;
using Mesh25QueryResource_t = long(__cdecl*)(void*, unsigned, const GUID&, void**);
Mesh25QueryResource_t g_mesh25QueryResource = nullptr;
void* g_mesh25RedirectResourceVtable = nullptr;
void* g_mesh25ClientImageVtable = nullptr;
void* g_mesh25ClientRedirectVtable = nullptr;
void* g_mesh25ChannelContextVtable = nullptr;
using Mesh25GetChannel_t = long(__cdecl*)(void*, unsigned, void**);
using Mesh25GetResource_t = void*(__cdecl*)(void*, unsigned, unsigned);
using Mesh25ReleaseChannel_t = void(__cdecl*)(void**);
Mesh25GetChannel_t g_mesh25GetChannel = nullptr;
Mesh25GetResource_t g_mesh25GetResource = nullptr;
Mesh25ReleaseChannel_t g_mesh25ReleaseChannel = nullptr;
bool g_mesh25ChannelRegistryReady = false;


struct Mesh25MaterialScope
{
    void* image = nullptr;
    const void* target = nullptr;
    void* context = nullptr;
    ULONGLONG epoch = 0;
    std::uint64_t key = 0;
    unsigned attempts = 0;
    unsigned validations = 0;
    bool validatedTree = false;
    bool directInput = false;
    CoreMeshFrame* frame = nullptr;
    void* graphContext = nullptr;
    CoreMaterialSizeF graphSize = {};
    CoreMaterialSizeF backdropGraphSize = {};
    bool geometryReady = false;
    unsigned backdropPasses = 0;
    size_t backdropPixels = 0, backdropSourcePixels = 0;
    CoreMaterialSizeF backdropCaptureSize = {}, backdropRenderSize = {};
    const wchar_t* backdropCaptureStage = L"Inactive";
    unsigned backdropInterpolation = 0;
    long backdropResult = E_PENDING;
    const wchar_t* screenStage = L"Inactive";
    bool bound = false;
    const wchar_t* stage = L"Validation";
};
thread_local Mesh25MaterialScope* g_mesh25MaterialScope = nullptr;
thread_local bool g_mesh25MaterialInCall = false;
std::atomic<ULONGLONG> g_mesh25MaterialLoggedEpoch = 0;
std::atomic_bool g_mesh25MaterialLoggedBound = false;
std::atomic<ULONGLONG> g_mesh25MaterialLogAt = 0;

static bool IsMesh25MaterialCurrent(const Mesh25MaterialScope& scope)
{
    return scope.key && !g_unloading.load(std::memory_order_acquire) &&
        scope.key == g_coreMaterialTargetKey.load(std::memory_order_acquire) &&
        scope.epoch == g_coreMaterialTargetEpoch.load(std::memory_order_acquire) &&
        scope.image == g_coreMaterialSourceImage.load(std::memory_order_acquire);
}

static void LogMesh25Material(const Mesh25MaterialScope& scope)
{
    if (!IsMesh25MaterialCurrent(scope)) return;
    const auto now = GetTickCount64();
    const auto previousEpoch = g_mesh25MaterialLoggedEpoch.exchange(scope.epoch, std::memory_order_relaxed);
    const auto previousBound = g_mesh25MaterialLoggedBound.exchange(scope.bound, std::memory_order_relaxed);
    const bool changed = previousEpoch != scope.epoch || previousBound != scope.bound;
    const auto previous = g_mesh25MaterialLogAt.load(std::memory_order_relaxed);
    if (changed || !previous || now - previous >= 1000)
    {
        g_mesh25MaterialLogAt.store(now, std::memory_order_relaxed);
        Wh_Log(L"MESH 25H2 ACRYLIC: HWND=%p bound=%d stage=%s attempts=%u validations=%u "
               L"screenStage=%s frame=%d direct=%d graph=%.1fx%.1f passes=%u pixels=%llu interpolation=%u screenResult=0x%08X capture=%.0fx%.0f captureStage=%s sourcePixels=%llu output=%.0fx%.0f tiles=64",
               g_coreMaterialTargetHwnd.load(std::memory_order_acquire),
               scope.bound, scope.stage, scope.attempts, scope.validations, scope.screenStage,
               scope.geometryReady, scope.directInput, scope.backdropGraphSize.width, scope.backdropGraphSize.height, scope.backdropPasses,
               static_cast<unsigned long long>(scope.backdropPixels), scope.backdropInterpolation,
               static_cast<unsigned>(scope.backdropResult), scope.backdropCaptureSize.width, scope.backdropCaptureSize.height,
               scope.backdropCaptureStage, static_cast<unsigned long long>(scope.backdropSourcePixels),
               scope.backdropRenderSize.width, scope.backdropRenderSize.height);
    }
}

static bool BindMesh25CaptureResources(NativeMeshState& state)
{
    if (!state.materialKey || !g_mesh25QueryResource || state.captureImageResource ||
        state.captureVisualResource) return false;
    const auto epoch = g_coreMaterialTargetEpoch.load(std::memory_order_acquire);
    void* imageChannel = ReadPointerMember(ReadPointerMember(state.image, 0x10), 0x10);
    void* sourceChannel = ReadPointerMember(ReadPointerMember(state.imageSourceProxy, 0x10), 0x10);
    struct Resources
    {
        IUnknown* image = nullptr;
        IUnknown* visual = nullptr;
        ~Resources() { if (image) image->Release(); if (visual) visual->Release(); }
    } owned;
    constexpr GUID unknownId = {0,0,0,{0xC0,0,0,0,0,0,0,0x46}};
    long status = E_NOINTERFACE;
    unsigned channelId = 0;
    const bool channelType = imageChannel && imageChannel == sourceChannel &&
        ReadPointerMember(ReadPointerMember(imageChannel, 0), 0x70) ==
            reinterpret_cast<void*>(g_mesh25QueryResource);
    if (channelType && IsReadableMemory(static_cast<const BYTE*>(imageChannel) + 0x48, sizeof(channelId)))
    {
        std::memcpy(&channelId, static_cast<const BYTE*>(imageChannel) + 0x48, sizeof(channelId));
        status = g_mesh25QueryResource(imageChannel, static_cast<unsigned>(state.materialKey),
                                       unknownId, reinterpret_cast<void**>(&owned.image));
        if (status >= 0 && owned.image)
            status = g_mesh25QueryResource(sourceChannel, static_cast<unsigned>(state.materialKey >> 32),
                                           unknownId, reinterpret_cast<void**>(&owned.visual));
    }
    // These are client proxies. Resolve their server peer during a native draw.
    const bool typed = status >= 0 && owned.image && owned.visual &&
        ReadPointerMember(owned.image, 0) == g_mesh25ClientImageVtable &&
        ReadPointerMember(owned.visual, 0) == g_mesh25ClientRedirectVtable;
    bool bound = false;
    AcquireSRWLockExclusive(&g_coreMaterialTargetLock);
    if (state.materialKey == g_coreMaterialTargetKey.load(std::memory_order_relaxed) &&
        epoch == g_coreMaterialTargetEpoch.load(std::memory_order_relaxed) &&
        !g_unloading.load(std::memory_order_acquire))
    {
        g_mesh25SourceObservation.queryResult = status >= 0 && !typed ? E_NOINTERFACE : status;
        g_mesh25SourceObservation.channelId = channelId;
        g_mesh25SourceObservation.clientImageId = typed ? ReadMesh25Unsigned(owned.image, 0xC) : 0;
        if (typed)
        {
            state.captureImageResource = owned.image;
            state.captureVisualResource = owned.visual;
            owned.image = owned.visual = nullptr;
            g_mesh25ClientChannelId.store(channelId, std::memory_order_relaxed);
            g_mesh25ClientReady.store(true, std::memory_order_release);
            bound = true;
        }
    }
    ReleaseSRWLockExclusive(&g_coreMaterialTargetLock);
    Wh_Log(L"MESH 25H2 CLIENT RESOURCE: HWND=%p result=0x%08X typed=%d channel=%u "
           L"imageId=%u sourceId=%u serverBound=0", state.hwnd, static_cast<unsigned>(status), typed,
           channelId, static_cast<unsigned>(state.materialKey), static_cast<unsigned>(state.materialKey >> 32));
    return bound;
}

static void TryBindMesh25CapturePeer(void* currentImage)
{
    if (!g_mesh25ClientReady.load(std::memory_order_acquire) ||
        g_coreMaterialSourceImage.load(std::memory_order_acquire) ||
        g_unloading.load(std::memory_order_acquire) ||
        ReadPointerMember(currentImage, 0x48) != g_mesh25CachedImageVtable) return;
    AcquireSRWLockShared(&g_coreMaterialTargetLock);
    const auto epoch = g_coreMaterialTargetEpoch.load(std::memory_order_relaxed);
    const auto key = g_coreMaterialTargetKey.load(std::memory_order_relaxed);
    const unsigned channelId = g_mesh25ClientChannelId.load(std::memory_order_relaxed);
    const bool current = g_mesh25ClientReady.load(std::memory_order_relaxed) &&
        !g_coreMaterialSourceImage.load(std::memory_order_relaxed);
    ReleaseSRWLockShared(&g_coreMaterialTargetLock);
    if (!current || !key) return;
    const auto now = GetTickCount64();
    auto next = g_mesh25PeerNextAttempt.load(std::memory_order_relaxed);
    if (now < next || !g_mesh25PeerNextAttempt.compare_exchange_strong(next, now + 16,
            std::memory_order_relaxed)) return;
    struct Peer
    {
        void* channel = nullptr;
        IUnknown* image = nullptr;
        IUnknown* source = nullptr;
        ~Peer()
        {
            if (image) image->Release();
            if (source) source->Release();
            if (channel) g_mesh25ReleaseChannel(&channel);
        }
    } owned;
    void* composition = ReadPointerMember(currentImage, 0x18);
    const wchar_t* stage = L"Channel";
    long status = composition ? g_mesh25GetChannel(composition, channelId, &owned.channel) : E_POINTER;
    void* image = nullptr;
    void* source = nullptr;
    void* rawImageVtable = nullptr;
    void* rawSourceVtable = nullptr;
    unsigned tableCount = 0, tableStride = 0, nativeOwnerId = 0;
    bool typed = false;
    unsigned actualChannelId = ~0U;
    unsigned registryCount = 0, registryChecked = 0;
    if (status >= 0 && ReadPointerMember(owned.channel, 0) == g_mesh25ChannelContextVtable &&
        IsReadableMemory(static_cast<const BYTE*>(owned.channel) + 0x18, sizeof(actualChannelId)))
    {
        std::memcpy(&actualChannelId, static_cast<const BYTE*>(owned.channel) + 0x18, sizeof(actualChannelId));
        nativeOwnerId = ReadMesh25Unsigned(owned.channel, 0x1C);
        void* table = actualChannelId == channelId ? ReadPointerMember(owned.channel, 0x30) : nullptr;
        stage = L"ResourceTable";
        if (table)
        {
            tableCount = ReadMesh25Unsigned(table, 0x1C);
            tableStride = ReadMesh25Unsigned(table, 0x18);
            image = g_mesh25GetResource(table, static_cast<unsigned>(key), 0x12);
            source = g_mesh25GetResource(table, static_cast<unsigned>(key >> 32), 0xB4);
            // Native ANY_RESOURCE lookup is diagnostic only; it cannot authorize a bind.
            rawImageVtable = ReadPointerMember(image ? image :
                g_mesh25GetResource(table, static_cast<unsigned>(key), 0x85), 0);
            rawSourceVtable = ReadPointerMember(source ? source :
                g_mesh25GetResource(table, static_cast<unsigned>(key >> 32), 0x85), 0);
            stage = L"ResourceTypes";
            typed = nativeOwnerId == GetCurrentProcessId() &&
                ReadPointerMember(image, 0) == g_mesh25CachedResourceVtable &&
                ReadPointerMember(image, 0x48) == g_mesh25CachedImageVtable &&
                ReadPointerMember(image, 0x38) == owned.channel && source &&
                (ReadPointerMember(source, 0) == g_mesh25RedirectResourceVtable || g_mesh25ChannelRegistryReady);
            if (typed)
            {
                stage = L"SourceUpdate";
                typed = ReadPointerMember(image, 0x88) == source;
                if (typed)
                {
                    owned.image = static_cast<IUnknown*>(image);
                    owned.source = static_cast<IUnknown*>(source);
                    owned.image->AddRef();
                    owned.source->AddRef();
                    stage = L"Bound";
                }
            }
        }
    }
    // A client provider's handle need not select the same server resource namespace.
    // Enumerate only native registry entries, with a retained context for every lookup.
    if (!typed && g_mesh25ChannelRegistryReady && composition)
    {
        const unsigned count = registryCount = ReadMesh25Unsigned(composition, 0x388);
        const void* entries = ReadPointerMember(composition, 0x370);
        if (count && count <= 256 && entries && IsReadableMemory(entries, count * sizeof(void*)))
        {
            void* chosenChannel = nullptr;
            void* chosenImage = nullptr;
            void* chosenSource = nullptr;
            unsigned chosenId = 0;
            bool ambiguous = false;
            for (unsigned id = 0; id < count; ++id)
            {
                if (!ReadPointerMember(entries, id * sizeof(void*))) continue;
                ++registryChecked;
                void* candidate = nullptr;
                const long lookup = g_mesh25GetChannel(composition, id, &candidate);
                if (lookup < 0 || !candidate)
                {
                    if (candidate) g_mesh25ReleaseChannel(&candidate);
                    continue;
                }
                void* candidateTable = ReadPointerMember(candidate, 0x30);
                const bool ownChannel = ReadPointerMember(candidate, 0) == g_mesh25ChannelContextVtable &&
                    ReadMesh25Unsigned(candidate, 0x18, ~0U) == id &&
                    ReadMesh25Unsigned(candidate, 0x1C) == GetCurrentProcessId() && candidateTable;
                void* candidateImage = ownChannel ?
                    g_mesh25GetResource(candidateTable, static_cast<unsigned>(key), 0x12) : nullptr;
                void* candidateSource = ownChannel ?
                    g_mesh25GetResource(candidateTable, static_cast<unsigned>(key >> 32), 0xB4) : nullptr;
                const bool exact = candidateImage && candidateSource &&
                    ReadPointerMember(candidateImage, 0) == g_mesh25CachedResourceVtable &&
                    ReadPointerMember(candidateImage, 0x48) == g_mesh25CachedImageVtable &&
                    ReadPointerMember(candidateImage, 0x38) == candidate &&
                    ReadPointerMember(candidateImage, 0x88) == candidateSource;
                if (exact && chosenImage && (candidateImage != chosenImage || candidateSource != chosenSource))
                    ambiguous = true;
                if (exact && !chosenChannel)
                {
                    chosenChannel = candidate;
                    chosenImage = candidateImage;
                    chosenSource = candidateSource;
                    chosenId = id;
                    candidate = nullptr;
                }
                if (candidate) g_mesh25ReleaseChannel(&candidate);
                if (ambiguous) break;
            }
            if (chosenChannel && !ambiguous)
            {
                if (owned.channel) g_mesh25ReleaseChannel(&owned.channel);
                owned.channel = chosenChannel;
                chosenChannel = nullptr;
                image = chosenImage;
                source = chosenSource;
                actualChannelId = chosenId;
                nativeOwnerId = GetCurrentProcessId();
                void* selectedTable = ReadPointerMember(owned.channel, 0x30);
                tableCount = ReadMesh25Unsigned(selectedTable, 0x1C);
                tableStride = ReadMesh25Unsigned(selectedTable, 0x18);
                rawImageVtable = ReadPointerMember(image, 0);
                rawSourceVtable = ReadPointerMember(source, 0);
                owned.image = static_cast<IUnknown*>(image);
                owned.source = static_cast<IUnknown*>(source);
                owned.image->AddRef();
                owned.source->AddRef();
                status = S_OK;
                typed = true;
                stage = L"BoundNativeChannelRegistry";
            }
            else if (ambiguous) stage = L"AmbiguousNativeChannels";
            else stage = L"NativeChannelRegistry";
            if (chosenChannel) g_mesh25ReleaseChannel(&chosenChannel);
        }
    }
    bool bound = false;
    AcquireSRWLockExclusive(&g_coreMaterialTargetLock);
    if (key == g_coreMaterialTargetKey.load(std::memory_order_relaxed) &&
        epoch == g_coreMaterialTargetEpoch.load(std::memory_order_relaxed) &&
        g_mesh25ClientReady.load(std::memory_order_relaxed) &&
        channelId == g_mesh25ClientChannelId.load(std::memory_order_relaxed) &&
        !g_coreMaterialSourceImage.load(std::memory_order_relaxed) &&
        !g_unloading.load(std::memory_order_acquire))
    {
        auto& sample = g_mesh25SourceObservation;
        sample.registryCount = registryCount;
        sample.registryChecked = registryChecked;
        ++sample.peerAttempts;
        sample.peerStage = stage;
        sample.queryResult = status < 0 ? status : (typed ? S_OK : E_PENDING);
        sample.imageVtable = ReadPointerMember(image, 0);
        sample.sourceVtable = ReadPointerMember(source, 0);
        sample.composition = composition;
        sample.renderChannelId = ReadMesh25Unsigned(ReadPointerMember(currentImage, 0x38), 0x18, ~0U);
        sample.nativeOwnerId = nativeOwnerId;
        sample.tableCount = tableCount;
        sample.tableStride = tableStride;
        sample.rawImageVtable = rawImageVtable;
        sample.rawSourceVtable = rawSourceVtable;
        if (typed)
        {
            g_mesh25ServerImage = owned.image;
            g_mesh25ServerSource = owned.source;
            owned.image = owned.source = nullptr;
            g_coreMaterialReadyKey.store(0, std::memory_order_release);
            g_coreMaterialTargetEpoch.fetch_add(1, std::memory_order_release);
            g_coreMaterialSourceRoot.store(source, std::memory_order_release);
            g_coreMaterialSourceImage.store(image, std::memory_order_release);
            bound = true;
        }
    }
    ReleaseSRWLockExclusive(&g_coreMaterialTargetLock);
    if (bound)
        Wh_Log(L"MESH 25H2 CAPTURE PEER: HWND=%p clientChannel=%u nativeChannel=%u image=%p source=%p "
               L"identity=typed-channel-resource-pair",
               g_coreMaterialTargetHwnd.load(std::memory_order_acquire), channelId, actualChannelId, image, source);
}

static long RealizeMesh25BackdropFrame(void*, const void*, void**, Mesh25MaterialScope&);

static long __cdecl Mesh25ImageRealizeHook(void* image, const void* target, void** bitmap)
{
    if (!g_mesh25ModernSourceReady) TryBindMesh25CapturePeer(image);
    const auto epoch = g_coreMaterialTargetEpoch.load(std::memory_order_acquire);
    const auto key = g_coreMaterialTargetKey.load(std::memory_order_acquire);
    const bool selected = key && image == g_coreMaterialSourceImage.load(std::memory_order_acquire);
    const bool observe = selected && ReadPointerMember(image, 0x88) ==
        g_coreMaterialSourceRoot.load(std::memory_order_acquire);
    MeshMaterialCaptureTrace trace(observe ? g_coreMaterialTargetHwnd.load(std::memory_order_acquire) : nullptr, epoch, true);
    Mesh25MaterialScope scope;
    scope.image = image;
    scope.target = target;
    scope.epoch = epoch;
    scope.key = key;
    auto* previousScope = g_mesh25MaterialScope;
    g_mesh25MaterialScope = observe && g_mesh25AcrylicReady && !g_mesh25MaterialInCall ? &scope : nullptr;
    const long result = observe && g_mesh25BackdropRenderReady.load(std::memory_order_acquire)
        ? RealizeMesh25BackdropFrame(image, target, bitmap, scope)
        : g_mesh25ImageRealizeOriginal(image, target, bitmap);
    g_mesh25MaterialScope = previousScope;
    trace.bitmapReady = observe && result >= 0 && ReadPointerMember(bitmap, 0);
    trace.frame.sourcePixels = scope.backdropSourcePixels;
    trace.frame.scratchPixels = scope.backdropPixels;
    if (scope.validations) LogMesh25Material(scope);
    if (!key || g_unloading.load(std::memory_order_acquire) ||
        (!selected && g_coreMaterialReadyKey.load(std::memory_order_acquire) == key)) return result;
    bool changed = false;
    AcquireSRWLockExclusive(&g_coreMaterialTargetLock);
    if (epoch == g_coreMaterialTargetEpoch.load(std::memory_order_relaxed) &&
        key == g_coreMaterialTargetKey.load(std::memory_order_relaxed))
    {
        ++g_mesh25SourceObservation.realizations;
        void* composition = ReadPointerMember(image, 0x18);
        auto& sample = g_mesh25SourceObservation;
        bool knownComposition = false;
        for (unsigned i = 0; i < sample.compositionCount; ++i)
            knownComposition |= sample.compositions[i] == composition;
        if (composition && !knownComposition && sample.compositionCount < ARRAYSIZE(sample.compositions))
            sample.compositions[sample.compositionCount++] = composition;
        if (selected && image == g_coreMaterialSourceImage.load(std::memory_order_relaxed))
        {
            ++g_mesh25SourceObservation.selectedRealizations;
            g_mesh25SourceObservation.sourceRealizations += observe;
            const auto ready = observe && result >= 0 && ReadPointerMember(bitmap, 0) ? key : 0;
            changed = g_coreMaterialReadyKey.exchange(ready, std::memory_order_acq_rel) != ready;
        }
    }
    ReleaseSRWLockExclusive(&g_coreMaterialTargetLock);
    if (changed)
    {
        Wh_Log(L"MESH 25H2 CAPTURE READY: HWND=%p ready=%d",
               g_coreMaterialTargetHwnd.load(std::memory_order_acquire),
               g_coreMaterialReadyKey.load(std::memory_order_acquire) == key);
        RequestDwmScenePass();
    }
    return result;
}

static long __cdecl Mesh25ImageUpdateHook(void* image, void* table, const void* command)
{
    const auto epoch = g_coreMaterialTargetEpoch.load(std::memory_order_acquire);
    const auto key = g_coreMaterialTargetKey.load(std::memory_order_acquire);
    const bool candidate = key && g_mesh25ClientReady.load(std::memory_order_acquire) &&
        !g_unloading.load(std::memory_order_acquire) &&
        ReadMesh25Unsigned(command, 4) == static_cast<unsigned>(key) &&
        ReadMesh25Unsigned(command, 0x28) == static_cast<unsigned>(key >> 32);
    const long result = g_mesh25ImageUpdateOriginal(image, table, command);
    if (key && !g_coreMaterialSourceImage.load(std::memory_order_acquire))
    {
        AcquireSRWLockExclusive(&g_coreMaterialTargetLock);
        if (key == g_coreMaterialTargetKey.load(std::memory_order_relaxed) &&
            epoch == g_coreMaterialTargetEpoch.load(std::memory_order_relaxed))
        {
            auto& sample = g_mesh25SourceObservation;
            ++sample.updates;
            sample.matchingUpdates += candidate;
            sample.lastUpdateImageId = ReadMesh25Unsigned(command, 4);
            sample.lastUpdateSourceId = ReadMesh25Unsigned(command, 0x28);
            sample.lastUpdateChannelId = ReadMesh25Unsigned(ReadPointerMember(image, 0x38), 0x18, ~0U);
        }
        ReleaseSRWLockExclusive(&g_coreMaterialTargetLock);
    }
    if (g_mesh25ModernSourceReady || !candidate || result < 0 || !table ||
        g_coreMaterialSourceImage.load(std::memory_order_acquire)) return result;
    void* channel = ReadPointerMember(image, 0x38);
    const unsigned channelId = g_mesh25ClientChannelId.load(std::memory_order_acquire);
    if (ReadPointerMember(channel, 0) != g_mesh25ChannelContextVtable ||
        ReadMesh25Unsigned(channel, 0x18, ~0U) != channelId ||
        ReadMesh25Unsigned(channel, 0x1C) != GetCurrentProcessId() ||
        ReadPointerMember(channel, 0x30) != table ||
        ReadPointerMember(image, 0) != g_mesh25CachedResourceVtable ||
        ReadPointerMember(image, 0x48) != g_mesh25CachedImageVtable ||
        g_mesh25GetResource(table, static_cast<unsigned>(key), 0x12) != image) return result;
    void* source = g_mesh25GetResource(table, static_cast<unsigned>(key >> 32), 0xB4);
    if (!source || ReadPointerMember(image, 0x88) != source) return result;
    // Both objects come from typed native lookups in this exact update's table.
    // The source is a CVisual; an interop redirect need not be a CRedirectVisual.
    auto* ownedImage = static_cast<IUnknown*>(image);
    auto* ownedSource = static_cast<IUnknown*>(source);
    ownedImage->AddRef();
    ownedSource->AddRef();
    bool bound = false;
    AcquireSRWLockExclusive(&g_coreMaterialTargetLock);
    if (key == g_coreMaterialTargetKey.load(std::memory_order_relaxed) &&
        epoch == g_coreMaterialTargetEpoch.load(std::memory_order_relaxed) &&
        g_mesh25ClientReady.load(std::memory_order_relaxed) &&
        channelId == g_mesh25ClientChannelId.load(std::memory_order_relaxed) &&
        !g_coreMaterialSourceImage.load(std::memory_order_relaxed) &&
        !g_unloading.load(std::memory_order_acquire))
    {
        g_mesh25ServerImage = ownedImage;
        g_mesh25ServerSource = ownedSource;
        g_coreMaterialReadyKey.store(0, std::memory_order_release);
        g_coreMaterialTargetEpoch.fetch_add(1, std::memory_order_release);
        g_coreMaterialSourceRoot.store(source, std::memory_order_release);
        g_coreMaterialSourceImage.store(image, std::memory_order_release);
        bound = true;
    }
    ReleaseSRWLockExclusive(&g_coreMaterialTargetLock);
    if (!bound)
    {
        ownedSource->Release();
        ownedImage->Release();
    }
    else
        Wh_Log(L"MESH 25H2 CAPTURE PEER: HWND=%p channel=%u image=%p source=%p "
               L"identity=native-update-and-resource-table",
               g_coreMaterialTargetHwnd.load(std::memory_order_acquire), channelId, image, source);
    return result;
}

using Mesh25Draw_t = long(__cdecl*)(void*, const void*, void*);
Mesh25Draw_t g_mesh25ModernDrawOriginal = nullptr;
Mesh25Draw_t g_mesh25LegacyDrawOriginal = nullptr;
void* g_mesh25ModernGeometryVtable = nullptr;

static unsigned ReadMesh25SpanCount(const void* object, size_t offset, size_t stride)
{
    const auto first = reinterpret_cast<uintptr_t>(ReadPointerMember(object, offset));
    const auto last = reinterpret_cast<uintptr_t>(ReadPointerMember(object, offset + sizeof(void*)));
    if (!first || last < first || (last - first) % stride ||
        (last - first) / stride > 65536 || !IsReadableMemory(reinterpret_cast<void*>(first), last - first))
        return 0;
    return static_cast<unsigned>((last - first) / stride);
}

static void ObserveMesh25Draw(bool modern, const void* geometry, const void* input)
{
    const auto key = g_coreMaterialTargetKey.load(std::memory_order_acquire);
    if (!key || g_unloading.load(std::memory_order_acquire)) return;
    unsigned vertices = 0, coordinates = 0, indices = 0;
    if (modern && ReadPointerMember(geometry, 0) == g_mesh25ModernGeometryVtable)
    {
        vertices = ReadMesh25SpanCount(geometry, 0x60, 12);
        coordinates = ReadMesh25SpanCount(geometry, 0x78, 8);
        indices = ReadMesh25SpanCount(geometry, 0x90, 4);
    }
    const bool candidate = vertices == kCoreMeshVertices && coordinates == kCoreMeshVertices &&
        indices == kCoreMeshIndices;
    bool log = false;
    HWND hwnd = nullptr;
    AcquireSRWLockExclusive(&g_coreMaterialTargetLock);
    if (key == g_coreMaterialTargetKey.load(std::memory_order_relaxed))
    {
        auto& sample = g_mesh25SourceObservation;
        auto& count = modern ? sample.modernDraws : sample.legacyDraws;
        ++count;
        if (candidate) ++sample.modernCandidates;
        log = count <= 2 || (candidate && sample.modernCandidates <= 2);
        hwnd = g_coreMaterialTargetHwnd.load(std::memory_order_relaxed);
    }
    ReleaseSRWLockExclusive(&g_coreMaterialTargetLock);
    if (!log) return;
    // These are borrowed call arguments. Observing them never authorizes hiding
    // an original window, retaining a render object or replacing an effect input.
    void* type = ReadPointerMember(input, 0);
    Wh_Log(L"MESH 25H2 DRAW SOURCE: HWND=%p path=%s geometry=%p geometryType=%p "
           L"input=%p inputType=%p inputFunction=%p vertices=%u uv=%u indices=%u "
           L"meshCandidate=%d diagnosticOnly=1", hwnd, modern ? L"RenderData" : L"GlobalContext",
           geometry, ReadPointerMember(geometry, 0), input, type, ReadPointerMember(type, 0x10),
           vertices, coordinates, indices, candidate);
}

void* g_mesh25CommonEffectVtable = nullptr;
void* g_mesh25BitmapRealizationVtable = nullptr;
CoreBackdropBitmapSize_t g_mesh25BitmapSize = nullptr;
using Mesh25MarkDirty_t = void(__cdecl*)(void*);
Mesh25MarkDirty_t g_mesh25MarkDirty = nullptr;

static ULONGLONG Mesh25SubmissionSerial(std::uint64_t key)
{
    AcquireSRWLockShared(&g_coreMaterialTargetLock);
    const auto serial = key && key == g_coreMaterialTargetKey.load(std::memory_order_relaxed) &&
        !g_unloading.load(std::memory_order_acquire) ? g_mesh25CaptureSerial : 0;
    ReleaseSRWLockShared(&g_coreMaterialTargetLock);
    return serial;
}

static void PublishMesh25GeometryProof(std::uint64_t key, ULONGLONG serial,
                                      const NativeMeshPoint3F* positions, const NativeMeshPoint2F* texture,
                                      unsigned width, unsigned height)
{
    if (!key || !serial || !g_mesh25ModernSourceReady) return;
    static_assert(sizeof(NativeMeshPoint3F) == 12 && sizeof(NativeMeshPoint2F) == 8);
    AcquireSRWLockExclusive(&g_coreMaterialTargetLock);
    if (key == g_coreMaterialTargetKey.load(std::memory_order_relaxed) && serial == g_mesh25CaptureSerial &&
        !g_unloading.load(std::memory_order_acquire))
    {
        auto& proof = g_mesh25GeometryProofs[g_mesh25GeometryProofNext];
        proof.key = key;
        proof.serial = serial;
        proof.width = width;
        proof.height = height;
        std::memcpy(proof.positions, positions, sizeof(proof.positions));
        std::memcpy(proof.texture, texture, sizeof(proof.texture));
        g_mesh25GeometryProofNext = (g_mesh25GeometryProofNext + 1) % ARRAYSIZE(g_mesh25GeometryProofs);
        g_mesh25GeometryProofCount = std::min<unsigned>(g_mesh25GeometryProofCount + 1, ARRAYSIZE(g_mesh25GeometryProofs));
    }
    ReleaseSRWLockExclusive(&g_coreMaterialTargetLock);
}

static bool MatchMesh25GeometryProof(const void* geometry, std::uint64_t key, ULONGLONG serial,
                                     CoreBackdropSizeU& size)
{
    if (ReadPointerMember(geometry, 0) != g_mesh25ModernGeometryVtable ||
        ReadMesh25SpanCount(geometry, 0x60, 12) != kCoreMeshVertices ||
        ReadMesh25SpanCount(geometry, 0x78, 8) != kCoreMeshVertices ||
        ReadMesh25SpanCount(geometry, 0x90, 4) != kCoreMeshIndices) return false;
    const void* positions = ReadPointerMember(geometry, 0x60);
    const void* texture = ReadPointerMember(geometry, 0x78);
    const auto* indices = static_cast<const unsigned*>(ReadPointerMember(geometry, 0x90));
    unsigned offset = 0;
    for (unsigned y = 0; y + 1 < kCoreMeshSide; ++y)
        for (unsigned x = 0; x + 1 < kCoreMeshSide; ++x)
        {
            const unsigned a = y * kCoreMeshSide + x, b = a + 1, c = a + kCoreMeshSide, d = c + 1;
            for (unsigned expected : {a, c, b, b, c, d}) if (indices[offset++] != expected) return false;
        }
    bool matched = false;
    AcquireSRWLockShared(&g_coreMaterialTargetLock);
    if (key == g_coreMaterialTargetKey.load(std::memory_order_relaxed) && serial == g_mesh25CaptureSerial)
        for (unsigned i = 0; i < g_mesh25GeometryProofCount; ++i)
        {
            const auto& proof = g_mesh25GeometryProofs[(g_mesh25GeometryProofNext +
                ARRAYSIZE(g_mesh25GeometryProofs) - 1 - i) % ARRAYSIZE(g_mesh25GeometryProofs)];
            if (proof.key == key && proof.serial == serial &&
                !std::memcmp(proof.positions, positions, sizeof(proof.positions)) &&
                !std::memcmp(proof.texture, texture, sizeof(proof.texture)))
            {
                size = {proof.width, proof.height};
                matched = true;
                break;
            }
        }
    ReleaseSRWLockShared(&g_coreMaterialTargetLock);
    return matched;
}

static long RealizeMesh25BackdropFrame(void* image, const void* target, void** bitmap, Mesh25MaterialScope& scope)
{
    IUnknown* geometry = nullptr;
    ULONGLONG serial = 0;
    AcquireSRWLockShared(&g_coreMaterialTargetLock);
    if (IsMesh25MaterialCurrent(scope) && g_mesh25ServerGeometry)
    {
        geometry = g_mesh25ServerGeometry;
        geometry->AddRef();
        serial = g_mesh25CaptureSerial;
    }
    ReleaseSRWLockShared(&g_coreMaterialTargetLock);
    CoreMeshFrame frame;
    CoreBackdropSizeU size{};
    if (geometry && MatchMesh25GeometryProof(geometry, scope.key, serial, size))
    {
        CoreMeshVertex vertices[kCoreMeshVertices];
        const auto* positions = static_cast<const NativeMeshPoint3F*>(ReadPointerMember(geometry, 0x60));
        const auto* texture = static_cast<const NativeMeshPoint2F*>(ReadPointerMember(geometry, 0x78));
        for (unsigned i = 0; i < kCoreMeshVertices; ++i)
            vertices[i] = {positions[i].x, positions[i].y, positions[i].z, 0xFFFFFFFFu, texture[i].x, texture[i].y, 0, 0};
        frame.image = image;
        frame.epoch = scope.epoch;
        frame.ready = ValidateCoreMeshFrame(frame, vertices, kCoreMeshVertices,
            static_cast<const unsigned*>(ReadPointerMember(geometry, 0x90)), kCoreMeshIndices);
        if (frame.ready) { scope.frame = &frame; scope.geometryReady = true; }
    }
    const long result = g_mesh25ImageRealizeOriginal(image, target, bitmap);
    scope.frame = nullptr;
    if (geometry) geometry->Release();
    return result;
}

struct Mesh25DrawCapture
{
    IUnknown* image = nullptr;
    void* root = nullptr;
    std::uint64_t key = 0;
    ULONGLONG epoch = 0;
    bool changed = false;
    const wchar_t* stage = L"Geometry";
    std::uint64_t proofKey = 0;
    ULONGLONG serial = 0;
    CoreBackdropSizeU expected = {}, actual = {};
    void* resourceType = nullptr;
    void* realizationType = nullptr;
    ~Mesh25DrawCapture() { if (image) image->Release(); }
};

static void* Mesh25ImageFromBitmapInterface(void* pointer, size_t offset, const void* type)
{
    if (ReadPointerMember(pointer, 0) != type || reinterpret_cast<uintptr_t>(pointer) < offset) return nullptr;
    void* image = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(pointer) - offset);
    return ReadPointerMember(image, 0) == g_mesh25CachedResourceVtable &&
        ReadPointerMember(image, 0x48) == g_mesh25CachedImageVtable &&
        ReadPointerMember(image, 0x50) == g_mesh25BitmapRealizationVtable ? image : nullptr;
}

static void BindMesh25DrawCapture(const void* geometry, const void* effect, Mesh25DrawCapture& capture)
{
    if (!g_mesh25ModernSourceReady || g_unloading.load(std::memory_order_acquire)) return;
    const auto key = g_coreMaterialTargetKey.load(std::memory_order_acquire);
    const auto serial = Mesh25SubmissionSerial(key);
    capture.proofKey = key;
    capture.serial = serial;
    CoreBackdropSizeU expected = {};
    if (!serial || !MatchMesh25GeometryProof(geometry, key, serial, expected)) return;
    capture.expected = expected;
    capture.stage = L"EffectType";
    if (ReadPointerMember(effect, 0) != g_mesh25CommonEffectVtable) return;
    // GetBitmap(0) is this exact embedded CDrawListBitmap, as proved by the native getter.
    const auto* bitmap = static_cast<const BYTE*>(effect) + 0x10;
    void* resource = ReadPointerMember(bitmap, 0);
    void* realization = ReadPointerMember(bitmap, 8);
    capture.resourceType = ReadPointerMember(resource, 0);
    capture.realizationType = ReadPointerMember(realization, 0);
    void* fromResource = Mesh25ImageFromBitmapInterface(resource, 0x48, g_mesh25CachedImageVtable);
    void* fromRealization = Mesh25ImageFromBitmapInterface(realization, 0x50, g_mesh25BitmapRealizationVtable);
    capture.stage = L"BitmapType";
    if (!realization || (!fromResource && !fromRealization) ||
        (fromResource && fromRealization && fromResource != fromRealization)) return;
    void* image = fromResource ? fromResource : fromRealization;
    capture.stage = L"BitmapSize";
    auto& size = capture.actual;
    if (g_mesh25BitmapSize(bitmap, &size) != &size || !size.width || !size.height ||
        size.width != expected.width || size.height != expected.height) return;
    void* source = ReadPointerMember(image, 0x88);
    if (!source || !ReadPointerMember(source, 0)) { capture.stage = L"SourceRoot"; return; }
    capture.image = static_cast<IUnknown*>(image);
    capture.image->AddRef();
    auto* retainedImage = static_cast<IUnknown*>(image);
    auto* retainedSource = static_cast<IUnknown*>(source);
    retainedImage->AddRef();
    retainedSource->AddRef();
    IUnknown* retiredImage = nullptr;
    IUnknown* retiredSource = nullptr;
    IUnknown* retiredGeometry = nullptr;
    auto* retainedGeometry = g_mesh25BackdropRenderReady.load(std::memory_order_acquire)
        ? static_cast<IUnknown*>(const_cast<void*>(geometry)) : nullptr;
    if (retainedGeometry) retainedGeometry->AddRef();
    AcquireSRWLockExclusive(&g_coreMaterialTargetLock);
    if (key == g_coreMaterialTargetKey.load(std::memory_order_relaxed) && serial == g_mesh25CaptureSerial &&
        g_mesh25ClientReady.load(std::memory_order_relaxed) && !g_unloading.load(std::memory_order_acquire))
    {
        if (image != g_coreMaterialSourceImage.load(std::memory_order_relaxed) ||
            source != g_coreMaterialSourceRoot.load(std::memory_order_relaxed))
        {
            retiredImage = std::exchange(g_mesh25ServerImage, retainedImage);
            retiredSource = std::exchange(g_mesh25ServerSource, retainedSource);
            retainedImage = retainedSource = nullptr;
            g_coreMaterialReadyKey.store(0, std::memory_order_release);
            g_coreMaterialTargetEpoch.fetch_add(1, std::memory_order_release);
            g_coreMaterialSourceRoot.store(source, std::memory_order_release);
            g_coreMaterialSourceImage.store(image, std::memory_order_release);
            capture.changed = true;
        }
        if (retainedGeometry && retainedGeometry != g_mesh25ServerGeometry)
        {
            retiredGeometry = std::exchange(g_mesh25ServerGeometry, retainedGeometry);
            retainedGeometry = nullptr;
        }
        capture.key = key;
        capture.epoch = g_coreMaterialTargetEpoch.load(std::memory_order_relaxed);
        capture.root = source;
        capture.stage = L"Bound";
    }
    ReleaseSRWLockExclusive(&g_coreMaterialTargetLock);
    if (retainedSource) retainedSource->Release();
    if (retainedImage) retainedImage->Release();
    if (retainedGeometry) retainedGeometry->Release();
    if (retiredGeometry) retiredGeometry->Release();
    if (retiredSource) retiredSource->Release();
    if (retiredImage) retiredImage->Release();
    if (capture.changed)
    {
        Wh_Log(L"MESH 25H2 CAPTURE PEER: HWND=%p image=%p source=%p identity=submitted-geometry-and-native-bitmap",
               g_coreMaterialTargetHwnd.load(std::memory_order_acquire), image, source);
    }
    // The source bitmap must advance while the original is stationary and the mesh settles.
    // This also refreshes the compensation against the current native geometry, not an old CPU frame.
    if (capture.key && (capture.changed || (g_mesh25BackdropRenderReady.load(std::memory_order_acquire) &&
        g_mesh25BackdropSeen.load(std::memory_order_acquire))) &&
        IsMesh25MaterialCurrent({image, nullptr, nullptr, capture.epoch, key})) g_mesh25MarkDirty(image);
}

static void CompleteMesh25DrawCapture(const Mesh25DrawCapture& capture, long result)
{
    if (!capture.proofKey || !capture.serial || !capture.expected.width) return;
    const bool valid = capture.key && capture.image && result >= 0 &&
        ReadPointerMember(capture.image, 0x88) == capture.root;
    if (valid) return;
    bool changed = false;
    AcquireSRWLockExclusive(&g_coreMaterialTargetLock);
    if (capture.proofKey == g_coreMaterialTargetKey.load(std::memory_order_relaxed) &&
        capture.serial == g_mesh25CaptureSerial &&
        (!capture.key || capture.epoch == g_coreMaterialTargetEpoch.load(std::memory_order_relaxed)) &&
        !g_unloading.load(std::memory_order_acquire))
        changed = g_coreMaterialReadyKey.exchange(0, std::memory_order_acq_rel) != 0;
    ReleaseSRWLockExclusive(&g_coreMaterialTargetLock);
    if (changed)
    {
        Wh_Log(L"MESH 25H2 CAPTURE READY: HWND=%p ready=0 source=modern-draw",
               g_coreMaterialTargetHwnd.load(std::memory_order_acquire));
        RequestDwmScenePass();
    }
    // Queueing a draw cannot prove a valid texture. Only ImageRealize publishes readiness.
}

static void LogMesh25DrawCapture(const Mesh25DrawCapture& capture, long result)
{
    if (!capture.proofKey || !capture.serial) return;
    const auto now = GetTickCount64();
    bool log = false;
    HWND hwnd = nullptr;
    unsigned proofs = 0;
    AcquireSRWLockExclusive(&g_coreMaterialTargetLock);
    auto& sample = g_mesh25SourceObservation;
    if (capture.proofKey == g_coreMaterialTargetKey.load(std::memory_order_relaxed) &&
        capture.serial == g_mesh25CaptureSerial && !g_unloading.load(std::memory_order_acquire) &&
        sample.drawBindLogs < 4 && (!sample.drawBindLogs || now - sample.drawBindLogAt >= 1000))
    {
        ++sample.drawBindLogs;
        sample.drawBindLogAt = now;
        hwnd = g_coreMaterialTargetHwnd.load(std::memory_order_relaxed);
        proofs = g_mesh25GeometryProofCount;
        log = true;
    }
    ReleaseSRWLockExclusive(&g_coreMaterialTargetLock);
    if (log) Wh_Log(L"MESH 25H2 DRAW BIND: HWND=%p stage=%s result=0x%08X proofs=%u "
                   L"expected=%ux%u actual=%ux%u bitmapResourceType=%p bitmapRealizationType=%p",
                   hwnd, capture.stage, static_cast<unsigned>(result), proofs,
                   capture.expected.width, capture.expected.height, capture.actual.width, capture.actual.height,
                   capture.resourceType, capture.realizationType);
}

static long __cdecl Mesh25ModernDrawHook(void* builder, const void* geometry, void* effect)
{
    ObserveMesh25Draw(true, geometry, effect);
    Mesh25DrawCapture capture;
    BindMesh25DrawCapture(geometry, effect, capture);
    const long result = g_mesh25ModernDrawOriginal(builder, geometry, effect);
    CompleteMesh25DrawCapture(capture, result);
    LogMesh25DrawCapture(capture, result);
    return result;
}

static long __cdecl Mesh25LegacyDrawHook(void* context, const void* geometry, void* image)
{
    ObserveMesh25Draw(false, geometry, image);
    return g_mesh25LegacyDrawOriginal(context, geometry, image);
}

static void InitializeMesh25DrawObserver()
{
    HMODULE core = GetModuleHandleW(L"dwmcore.dll");
    const auto* nt = ReadDwmImageHeaders(core);
    if (!nt || !Mesh25BackendRva(0x188E58)) return;
    const auto base = reinterpret_cast<uintptr_t>(core);
    Mesh25Draw_t modern = nullptr, legacy = nullptr;
    void* bitmapGetter = nullptr;
    const WindhawkUtils::SYMBOL_HOOK dwmcoreDllDrawObserverHooks[] = {
        {{L"private: static long __cdecl CRenderData::DrawMesh2D("
           L"class CDrawListEntryBuilder *,class CMeshGeometry2D const *,class CRenderingEffect *)"},
         &modern, nullptr, true},
        {{L"public: virtual long __cdecl CGlobalDrawingContext::DrawMesh2D("
           L"class CGeometry2D *,class CImageSource *)"}, &legacy, nullptr, true},
        {{L"const CMeshGeometry2D::`vftable'"}, &g_mesh25ModernGeometryVtable, nullptr, true},
        {{L"const CCommonRenderingEffect::`vftable'"}, &g_mesh25CommonEffectVtable, nullptr, true},
        {{L"const CCachedVisualImage::`vftable'{for `IBitmapRealization'}",
          L"const CBackdropVisualImage::`vftable'{for `IBitmapRealization'}"}, &g_mesh25BitmapRealizationVtable, nullptr, true},
        {{L"public: virtual class CDrawListBitmap const & __cdecl CCommonRenderingEffect::GetBitmap(unsigned int)const",
          L"public: virtual class CDrawListBitmap const & __cdecl CCommonRenderingEffect::GetBitmap(unsigned int)const "},
         &bitmapGetter, nullptr, true},
        {{L"public: struct D2D_SIZE_U __cdecl CDrawListBitmap::GetSize(void)const",
          L"public: struct D2D_SIZE_U __cdecl CDrawListBitmap::GetSize(void)const "}, &g_mesh25BitmapSize, nullptr, true},
        {{L"public: void __cdecl CCachedVisualImage::MarkAllTargetsDirty(void)"}, &g_mesh25MarkDirty, nullptr, true},
    };
    WindhawkUtils::HookSymbols(core, dwmcoreDllDrawObserverHooks, ARRAYSIZE(dwmcoreDllDrawObserverHooks));
    const auto matches = [base](uintptr_t rva, const auto& bytes)
    {
        const auto* code = reinterpret_cast<const BYTE*>(base + Mesh25BackendRva(rva));
        return IsReadableMemory(code, sizeof(bytes)) && !std::memcmp(code, bytes, sizeof(bytes));
    };
    constexpr BYTE modernPrefix[] = {0x48,0x8B,0xC4,0x55,0x53,0x56,0x57,0x41,0x55,0x41,0x56,0x41,0x57};
    constexpr BYTE legacyPrefix[] = {0x48,0x8B,0xC4,0x48,0x89,0x58,0x20,0x55,0x56,0x57,0x41,0x54};
    constexpr BYTE positionSpan[] = {0x48,0x8B,0x4B,0x68,0x48,0x39,0x4B,0x60};
    constexpr BYTE textureSpan[] = {0x48,0x8B,0x83,0x80,0x00,0x00,0x00,0x48,0x2B,0x43,0x78};
    constexpr BYTE indexSpan[] = {0x48,0x8D,0xBB,0x90,0x00,0x00,0x00,0x48,0x8B,0x47,0x08};
    const bool layout = reinterpret_cast<uintptr_t>(g_mesh25ModernGeometryVtable) == base + Mesh25BackendRva(0x3341A0) &&
        matches(0x188ED1, positionSpan) && matches(0x188EED, textureSpan) && matches(0x188EBD, indexSpan);
    const bool modernReady = layout && reinterpret_cast<uintptr_t>(modern) == base + Mesh25BackendRva(0x188E58) &&
        matches(0x188E58, modernPrefix) &&
        WindhawkUtils::SetFunctionHook(modern, Mesh25ModernDrawHook, &g_mesh25ModernDrawOriginal);
    const bool legacyReady = reinterpret_cast<uintptr_t>(legacy) == base + Mesh25BackendRva(0x1BA8D0) &&
        matches(0x1BA8D0, legacyPrefix) &&
        WindhawkUtils::SetFunctionHook(legacy, Mesh25LegacyDrawHook, &g_mesh25LegacyDrawOriginal);
    constexpr BYTE getter[] = {0x8B,0xC2,0x48,0x8D,0x04,0x40,0x48,0x8D,0x40,0x02,0x48,0x8D,0x04,0xC1,0xC3};
    constexpr BYTE realizationField[] = {0x48,0x89,0x41,0x50};
    constexpr BYTE bitmapSize[] = {0x40,0x53,0x48,0x83,0xEC,0x20,0x48,0x8B,0x49,0x08};
    constexpr BYTE dirtyEntry[] = {0x48,0x89,0x5C,0x24,0x10,0x48,0x89,0x74,0x24,0x18};
    g_mesh25ModernSourceReady = modernReady &&
        reinterpret_cast<uintptr_t>(g_mesh25CommonEffectVtable) == base + Mesh25BackendRva(0x32DDE0) &&
        reinterpret_cast<uintptr_t>(g_mesh25BitmapRealizationVtable) == base + Mesh25BackendRva(0x3295B8) &&
        reinterpret_cast<uintptr_t>(bitmapGetter) == base + Mesh25BackendRva(0x14F5A0) && matches(0x14F5A0, getter) &&
        matches(0x10B667, realizationField) &&
        reinterpret_cast<uintptr_t>(g_mesh25BitmapSize) == base + Mesh25BackendRva(0x1AD620) && matches(0x1AD620, bitmapSize) &&
        reinterpret_cast<uintptr_t>(g_mesh25MarkDirty) == base + Mesh25BackendRva(0x1066C4) && matches(0x1066C4, dirtyEntry);
    Wh_Log(L"MESH 25H2 DRAW OBSERVER: modern=%d legacy=%d sourceBinding=%d exactGeometry=1",
           modernReady, legacyReady, g_mesh25ModernSourceReady);
}

static bool InitializeMesh25SourceObserver()
{
    HMODULE core = GetModuleHandleW(L"dwmcore.dll");
    const auto base = reinterpret_cast<uintptr_t>(core);
    CoreImageRealize_t realize = nullptr;
    Mesh25ImageUpdate_t update = nullptr;
    HMODULE dcomp = GetModuleHandleW(L"dcomp.dll");
    const auto* dcompHeaders = ReadDwmImageHeaders(dcomp);
    if (!dcompHeaders) return false;
    const auto clientBase = reinterpret_cast<uintptr_t>(dcomp);
    const auto clientEnd = clientBase + dcompHeaders->OptionalHeader.SizeOfImage;
    const auto clientType = [clientBase, clientEnd](const void* type)
    {
        const auto address = reinterpret_cast<uintptr_t>(type);
        return address >= clientBase && address <= clientEnd - 3 * sizeof(void*) &&
            IsReadableMemory(type, 3 * sizeof(void*));
    };
    const WindhawkUtils::SYMBOL_HOOK dcompDllSourceHooks[] = {
        {{L"const DirectComposition::CUnknownProxy::`vftable'"}, &g_mesh25ClientImageVtable, nullptr, true},
        {{L"const Windows::UI::Composition::InteropRedirectVisual::`vftable'"}, &g_mesh25ClientRedirectVtable, nullptr, true},
    };
    WindhawkUtils::HookSymbols(dcomp, dcompDllSourceHooks, ARRAYSIZE(dcompDllSourceHooks));
    const WindhawkUtils::SYMBOL_HOOK dwmcoreDllSourceHooks[] = {
        {{L"public: long __cdecl CComposition::GetAttachedChannel(unsigned int,class CChannelContext * *)"},
         &g_mesh25GetChannel, nullptr, true},
        {{L"public: class CResource * __cdecl CResourceTable::GetResource(unsigned int,enum MIL_RESOURCE_TYPE)const",
          L"public: class CResource * __cdecl CResourceTable::GetResource(unsigned int,enum MIL_RESOURCE_TYPE)const "},
         &g_mesh25GetResource, nullptr, true},
        {{L"void __cdecl ReleaseInterface<class CChannelContext>(class CChannelContext * &)"},
         &g_mesh25ReleaseChannel, nullptr, true},
        {{L"const CChannelContext::`vftable'"}, &g_mesh25ChannelContextVtable, nullptr, true},
        {{L"public: virtual long __cdecl CChannel::QueryResourceInterface("
           L"unsigned int,struct _GUID const &,void * *)"}, &g_mesh25QueryResource, nullptr, true},
        {{L"const CRedirectVisual::`vftable'"}, &g_mesh25RedirectResourceVtable, nullptr, true},
        {{L"protected: long __cdecl CCachedVisualImage::EnsureRenderTargetBitmap("
           L"class RenderTargetInfo const &,class IRenderTargetBitmap * *)"},
         &realize, nullptr, true},
        {{L"public: long __cdecl CCachedVisualImage::ProcessUpdate("
           L"class CResourceTable *,struct tagMILCMD_CACHEDVISUALIMAGE const *)"},
         &update, nullptr, true},
        {{L"const CCachedVisualImage::`vftable'{for `IBitmapResource'}"},
         &g_mesh25CachedImageVtable, nullptr, true},
        {{L"const CCachedVisualImage::`vftable'{for `CResource'}"},
         &g_mesh25CachedResourceVtable, nullptr, true},
    };
    WindhawkUtils::HookSymbols(core, dwmcoreDllSourceHooks, ARRAYSIZE(dwmcoreDllSourceHooks));
    constexpr BYTE sourceField[] = {0x48,0x89,0x87,0x88,0x00,0x00,0x00};
    const auto* field = reinterpret_cast<const BYTE*>(base + Mesh25CoreRva(0x1FA6C3));
    constexpr BYTE interfaceBase[] = {0x48,0x89,0x01,0x48,0x8D,0x05};
    constexpr BYTE interfaceStore[] = {0x48,0x89,0x41,0x48};
    const auto* constructor = reinterpret_cast<const BYTE*>(base + Mesh25CoreRva(0x79A9));
    constexpr BYTE channelLookup[] = {0x48,0x8B,0x46,0x10,0x48,0x03,0xC9,0x48,0x8B,0x4C,0xC8,0x08};
    const auto* lookup = reinterpret_cast<const BYTE*>(base + Mesh25CoreRva(0x1C72C0));
    constexpr BYTE channelHandle[] = {0x89,0x47,0x48};
    constexpr BYTE tableStore[] = {0x48,0x89,0x75,0x30};
    const auto* handle = reinterpret_cast<const BYTE*>(base + Mesh25CoreRva(0x21517F));
    const auto* table = reinterpret_cast<const BYTE*>(base + Mesh25CoreRva(0x1DDA12));
    int32_t interfaceDelta = 0;
    if (!IsReadableMemory(constructor, 14)) return false;
    std::memcpy(&interfaceDelta, constructor + 6, sizeof(interfaceDelta));
    const auto bitmapInterface = reinterpret_cast<uintptr_t>(constructor) + 10 + interfaceDelta;
    const bool ready = clientType(g_mesh25ClientImageVtable) && clientType(g_mesh25ClientRedirectVtable) &&
        reinterpret_cast<uintptr_t>(g_mesh25GetChannel) == base + Mesh25CoreRva(0x19AED0) &&
        reinterpret_cast<uintptr_t>(g_mesh25GetResource) == base + Mesh25CoreRva(0x66680) &&
        reinterpret_cast<uintptr_t>(g_mesh25ReleaseChannel) == base + Mesh25CoreRva(0x11F8F0) &&
        reinterpret_cast<uintptr_t>(g_mesh25ChannelContextVtable) == base + Mesh25CoreRva(0x2F8890) &&
        IsReadableMemory(handle, sizeof(channelHandle)) && !std::memcmp(handle, channelHandle, sizeof(channelHandle)) &&
        IsReadableMemory(table, sizeof(tableStore)) && !std::memcmp(table, tableStore, sizeof(tableStore)) &&
        reinterpret_cast<uintptr_t>(g_mesh25QueryResource) == base + Mesh25CoreRva(0x1C7270) &&
        reinterpret_cast<uintptr_t>(g_mesh25RedirectResourceVtable) == base + Mesh25CoreRva(0x2FF978) &&
        IsReadableMemory(lookup, sizeof(channelLookup)) && !std::memcmp(lookup, channelLookup, sizeof(channelLookup)) &&
        reinterpret_cast<uintptr_t>(realize) == base + Mesh25CoreRva(0x13ACE0) &&
        reinterpret_cast<uintptr_t>(g_mesh25CachedImageVtable) == base + Mesh25CoreRva(0x2F5000) &&
        reinterpret_cast<uintptr_t>(g_mesh25CachedResourceVtable) == base + Mesh25CoreRva(0x2F5050) &&
        IsReadableMemory(constructor, sizeof(interfaceBase)) &&
        !std::memcmp(constructor, interfaceBase, sizeof(interfaceBase)) &&
        !std::memcmp(constructor + 10, interfaceStore, sizeof(interfaceStore)) &&
        bitmapInterface == reinterpret_cast<uintptr_t>(g_mesh25CachedImageVtable) &&
        IsReadableMemory(field, sizeof(sourceField)) && !std::memcmp(field, sourceField, sizeof(sourceField)) &&
        reinterpret_cast<uintptr_t>(update) == base + Mesh25CoreRva(0x1FA5E0) &&
        WindhawkUtils::SetFunctionHook(update, Mesh25ImageUpdateHook, &g_mesh25ImageUpdateOriginal) &&
        WindhawkUtils::SetFunctionHook(realize, Mesh25ImageRealizeHook, &g_mesh25ImageRealizeOriginal);
    constexpr BYTE channelCount[] = {0x3B,0x91,0x88,0x03,0x00,0x00};
    constexpr BYTE channelEntries[] = {0x48,0x8B,0x99,0x70,0x03,0x00,0x00};
    const auto* getChannelCode = reinterpret_cast<const BYTE*>(g_mesh25GetChannel);
    g_mesh25ChannelRegistryReady = ready && IsReadableMemory(getChannelCode, 0x24) &&
        !std::memcmp(getChannelCode + 0x15, channelCount, sizeof(channelCount)) &&
        !std::memcmp(getChannelCode + 0x1D, channelEntries, sizeof(channelEntries));
    Wh_Log(L"MESH 25H2 SOURCE OBSERVER: ready=%d client=%08X/%X imageType=%p sourceType=%p channelRegistry=%d",
           ready, dcompHeaders->FileHeader.TimeDateStamp, dcompHeaders->OptionalHeader.SizeOfImage,
           g_mesh25ClientImageVtable, g_mesh25ClientRedirectVtable, g_mesh25ChannelRegistryReady);
    if (ready) InitializeMesh25DrawObserver();
    return ready;
}

CoreMaterialInput_t g_mesh25BviValidationOriginal = nullptr;
CoreDrawVisualTree_t g_mesh25DrawVisualTreeOriginal = nullptr;
CoreBackdropEffectInput_t g_mesh25EffectInputOriginal = nullptr;
CoreBackdropRealization_t g_mesh25BackdropValid = nullptr;
CoreFindTreeData_t g_mesh25FindTreeData = nullptr;
CoreOwnedInputAssign_t g_mesh25InputAssign = nullptr;
CoreOwnedStorageDestroy_t g_mesh25InputDestroy = nullptr, g_mesh25BitmapDestroy = nullptr;
void* g_mesh25BackdropResourceVtable = nullptr;
void* g_mesh25DesktopTreeVtable = nullptr;
void* g_mesh25DesktopDataVtable = nullptr;

static bool ReadMesh25VisualPath(const void* path, uintptr_t& first, uintptr_t& last)
{
    first = reinterpret_cast<uintptr_t>(ReadPointerMember(path, 0));
    last = reinterpret_cast<uintptr_t>(ReadPointerMember(path, 8));
    return first && last > first && (last - first) % 16 == 0 &&
        last - first <= 32 * 16 && IsReadableMemory(reinterpret_cast<void*>(first), last - first);
}

static void* FindMesh25DesktopBackdrop(void* context, const void* image)
{
    uintptr_t first = 0, last = 0, imageFirst = 0, imageLast = 0;
    const void* path = ReadPointerMember(context, 0x1F20);
    if (!ReadMesh25VisualPath(path, first, last) ||
        !ReadMesh25VisualPath(static_cast<const BYTE*>(image) + 0x7F0, imageFirst, imageLast) ||
        last - first != imageLast - imageFirst ||
        std::memcmp(reinterpret_cast<void*>(first), reinterpret_cast<void*>(imageFirst), last - first))
        return nullptr;
    void* visual = ReadPointerMember(context, 0xC90);
    if (!visual) return nullptr;
    const auto* data = static_cast<const BYTE*>(visual) + 0x148;
    if (ReadPointerMember(data, 0) != g_mesh25DesktopDataVtable) return nullptr;
    const auto begin = reinterpret_cast<uintptr_t>(ReadPointerMember(data, 0x90));
    const auto end = reinterpret_cast<uintptr_t>(ReadPointerMember(data, 0x98));
    if (!begin || end < begin || (end - begin) % sizeof(void*) ||
        end - begin > 32 * sizeof(void*) ||
        !IsReadableMemory(reinterpret_cast<void*>(begin), end - begin)) return nullptr;
    void* selected = nullptr;
    for (auto entry = begin; entry < end; entry += sizeof(void*))
    {
        void* candidate = ReadPointerMember(reinterpret_cast<void*>(entry), 0);
        if (candidate == image || ReadPointerMember(candidate, 0) != g_mesh25BackdropResourceVtable ||
            !ReadMesh25VisualPath(static_cast<const BYTE*>(candidate) + 0x7F0, first, last)) continue;
        void* tree = ReadPointerMember(reinterpret_cast<void*>(last - 8), 0);
        if (ReadPointerMember(tree, 0) != g_mesh25DesktopTreeVtable ||
            g_mesh25FindTreeData(visual, tree) != data) continue;
        if (selected && selected != candidate) return nullptr;
        selected = candidate;
    }
    return selected;
}

static long __cdecl Mesh25BviValidationHook(void* context, const void* bounds, void* flag)
{
    auto* scope = g_mesh25MaterialScope;
    const bool observe = scope && scope->context == context &&
        !g_mesh25MaterialInCall && IsMesh25MaterialCurrent(*scope);
    void* previous = observe ? scope->context : nullptr;
    if (observe)
    {
        ++scope->validations;
        scope->context = context;
    }
    const long result = g_mesh25BviValidationOriginal(context, bounds, flag);
    if (observe) scope->validatedTree = result >= 0;
    if (observe && result < 0)
    {
        scope->context = previous;
        scope->stage = L"NativeValidation";
    }
    return result;
}

static long __cdecl Mesh25DrawVisualTreeHook(void* context, const void* tree, const void* bounds,
                                            const void* occlusion, int clearMode, bool drawFlag, void* root)
{
    auto* scope = g_mesh25MaterialScope;
    const bool observe = scope && !g_mesh25MaterialInCall && IsMesh25MaterialCurrent(*scope);
    void* previous = observe ? scope->context : nullptr;
    const bool validated = observe && scope->validatedTree;
    if (observe) { scope->validatedTree = false; scope->context = context; }
    const long result = g_mesh25DrawVisualTreeOriginal(context, tree, bounds, occlusion, clearMode, drawFlag, root);
    if (observe) { scope->context = previous; scope->validatedTree = validated; }
    return result;
}

CoreOwnedImageCreate_t g_mesh25BackdropCreate = nullptr;
CoreOwnedImageValidate_t g_mesh25BackdropValidate = nullptr;
CoreOwnedRegister_t g_mesh25BackdropRegister = nullptr;
CoreRenderSubgraphs_t g_mesh25SubgraphsOriginal = nullptr;
CoreBackdropPushTarget_t g_mesh25BackdropPush = nullptr;
CoreBackdropPopLayer_t g_mesh25BackdropPop = nullptr;
CoreBackdropPushTransform_t g_mesh25TransformPush = nullptr;
CoreBackdropPopTransform_t g_mesh25TransformPop = nullptr;
CoreBackdropFillBitmap_t g_mesh25BackdropFill = nullptr;
CoreForegroundInputConstruct_t g_mesh25InputConstruct = nullptr;
using Mesh25BitmapConstruct_t = void*(__cdecl*)(void*, void*);
Mesh25BitmapConstruct_t g_mesh25BitmapConstruct = nullptr;
CoreBackdropGetTag_t g_mesh25GetTag = nullptr;
CoreCurrentTargetInfo_t g_mesh25TargetInfo = nullptr;
CoreBackdropPushOptions_t g_mesh25OptionsPush = nullptr;
CoreBackdropPopOptions_t g_mesh25OptionsPop = nullptr;
void* g_mesh25Identity = nullptr;

struct Mesh25BackdropCoordinates
{
    CoreBackdropRect bounds = {}, viewbox = {};
    float transform[9] = {};
};

static bool ReadMesh25BackdropCoordinates(const void* image, Mesh25BackdropCoordinates& value)
{
    const size_t transformOffset = g_meshDesktopCropOnly ? 0x904 : 0x854;
    if (ReadPointerMember(image, 0) != g_mesh25BackdropResourceVtable ||
        !IsReadableMemory(image, transformOffset + sizeof(value.transform))) return false;
    const auto* bytes = static_cast<const BYTE*>(image);
    std::memcpy(&value.bounds, bytes + 0x60, sizeof(value.bounds));
    std::memcpy(&value.viewbox, bytes + 0x828, sizeof(value.viewbox));
    std::memcpy(value.transform, bytes + transformOffset, sizeof(value.transform));
    for (const auto& rect : {value.bounds, value.viewbox})
        if (!std::isfinite(rect.left) || !std::isfinite(rect.top) || !std::isfinite(rect.right) ||
            !std::isfinite(rect.bottom) || rect.right <= rect.left || rect.bottom <= rect.top) return false;
    for (float item : value.transform) if (!std::isfinite(item)) return false;
    const auto* m = value.transform;
    return m[0] > 0 && m[4] > 0 && !m[1] && !m[2] && !m[3] && !m[5] && m[8] == 1;
}

struct Mesh25BackdropState
{
    void* target = nullptr;
    BYTE targetInfo[24] = {};
    unsigned counts[6] = {}, options[6] = {};
};

static bool ReadMesh25BackdropState(void* context, Mesh25BackdropState& value)
{
    if (!IsReadableMemory(context, 0x2DC)) return false;
    const void* info = g_mesh25TargetInfo(static_cast<const BYTE*>(context) + 0x18);
    if (!IsReadableMemory(info, sizeof(value.targetInfo))) return false;
    value.target = ReadPointerMember(context, 0x20);
    std::memcpy(value.targetInfo, info, sizeof(value.targetInfo));
    const size_t counters[] = {0x110, 0x128, 0x140, 0x158, 0x180, 0x2D8};
    for (unsigned i = 0; i < ARRAYSIZE(counters); ++i)
    {
        std::memcpy(&value.counts[i], static_cast<const BYTE*>(context) + counters[i], 4);
        if (value.counts[i] > 4096) return false;
    }
    std::memcpy(value.options, static_cast<const BYTE*>(context) + 0xF0, sizeof(value.options));
    return value.target != nullptr;
}

static bool SameMesh25BackdropState(const Mesh25BackdropState& a, const Mesh25BackdropState& b)
{
    return a.target == b.target && !std::memcmp(a.targetInfo, b.targetInfo, 21) &&
        !std::memcmp(a.counts, b.counts, sizeof(a.counts)) && !std::memcmp(a.options, b.options, sizeof(a.options));
}

static bool ReadMesh25DrawTransform(const void* context, float (&draw)[16])
{
    const auto count = ReadMesh25Unsigned(context, 0x128);
    const auto capacity = ReadMesh25Unsigned(context, 0x12C);
    const auto data = reinterpret_cast<uintptr_t>(ReadPointerMember(context, 0x120));
    if (!count || count > capacity || count > 4096 || !data || data > UINTPTR_MAX - size_t{count - 1} * 0x44) return false;
    const void* matrix = reinterpret_cast<const void*>(data + size_t{count - 1} * 0x44);
    if (!IsReadableMemory(matrix, sizeof(draw))) return false;
    std::memcpy(draw, matrix, sizeof(draw));
    for (float item : draw) if (!std::isfinite(item)) return false;
    return draw[0] > 0 && draw[5] > 0 && !draw[1] && !draw[2] && !draw[3] && !draw[4] &&
        !draw[6] && !draw[7] && !draw[8] && !draw[9] && !draw[11] && !draw[14] && draw[10] == 1 && draw[15] == 1;
}

struct Mesh25BitmapInput
{
    alignas(16) BYTE input[0x70] = {};
    CoreBackdropSizeU storage = {};
    bool initialized = false;
    ~Mesh25BitmapInput() { if (initialized) g_mesh25InputDestroy(input); }
};

static bool PrepareMesh25BitmapInput(Mesh25BitmapInput& out, void*& bitmap, CoreMaterialSizeF logical,
                                      CoreMaterialSizeF domain, const void* properties)
{
    if (!bitmap || out.initialized || logical.width < 1 || logical.height < 1 ||
        domain.width < 1 || domain.height < 1 || !std::isfinite(logical.width) || !std::isfinite(logical.height) ||
        !std::isfinite(domain.width) || !std::isfinite(domain.height) || !IsReadableMemory(properties, 0x70)) return false;
    if (g_mesh25InputConstruct(out.input) != out.input) return false;
    out.initialized = true;
    if (ReadPointerMember(out.input, 0) || ReadPointerMember(out.input, 8)) return false;
    // Native 25H2 code converts IRenderTargetBitmap to IBitmapRealization at +8.
    // Constructing CDrawListBitmap retains the adjusted interface; its caller
    // still releases the original render-target interface independently.
    if (!IsReadableMemory(bitmap, 16)) return false;
    void* realization = static_cast<BYTE*>(bitmap) + 8;
    if (!ReadPointerMember(realization, 0) ||
        g_mesh25BitmapConstruct(out.input, realization) != out.input ||
        ReadPointerMember(out.input, 0) || ReadPointerMember(out.input, 8) != realization) return false;
    if (g_mesh25BitmapSize(out.input, &out.storage) != &out.storage ||
        out.storage.width < logical.width || out.storage.height < logical.height ||
        out.storage.width > 8192 || out.storage.height > 8192) return false;
    std::memcpy(out.input + 0x18, static_cast<const BYTE*>(properties) + 0x18, 0x16);
    std::memcpy(out.input + 0x64, static_cast<const BYTE*>(properties) + 0x64, 7);
    const float map[9] = {logical.width / out.storage.width / domain.width, 0, 0,
                         0, logical.height / out.storage.height / domain.height, 0, 0, 0, 1};
    const float bounds[4] = {0, 0, logical.width, logical.height};
    std::memcpy(out.input + 0x30, map, sizeof(map));
    std::memcpy(out.input + 0x54, bounds, sizeof(bounds));
    out.input[0x10] = out.input[0x2D] = 0;
    out.input[0x2C] = 1;
    return true;
}

constexpr unsigned kMesh25BackdropWarpSide = 8, kMesh25BackdropWarpTiles = 64;
struct Mesh25BackdropWarp
{
    bool ready = false;
    CoreBackdropRect rectangles[kMesh25BackdropWarpTiles] = {};
    CoreBackdropAffine sampling[kMesh25BackdropWarpTiles] = {};
};

// RenderSubgraphs may still carry the previous window size during a native
// maximize/restore. Clip that obsolete domain to the current proven image UVs;
// the input matrix preserves its original pixel origin without stretching.
static bool ReadMesh25BackdropDomain(const Mesh25MaterialScope& scope, float (&draw)[16],
                                      CoreMaterialSizeF& domain)
{
    const auto* frame = scope.frame;
    if (!frame || !frame->ready || !ReadMesh25DrawTransform(scope.graphContext, draw) ||
        !std::isfinite(scope.graphSize.width) || !std::isfinite(scope.graphSize.height) ||
        scope.graphSize.width < 1 || scope.graphSize.height < 1 ||
        scope.graphSize.width > 32768 || scope.graphSize.height > 32768 ||
        draw[12] < frame->columns[1] - 1 || draw[13] < frame->rows[1] - 1) return false;
    domain = {std::min(scope.graphSize.width, (frame->columns[kCoreMeshSide - 1] - draw[12])/draw[0]),
              std::min(scope.graphSize.height, (frame->rows[kCoreMeshSide - 1] - draw[13])/draw[5])};
    return domain.width >= 1 && domain.height >= 1;
}

static CoreMaterialSizeF Mesh25BackdropOutputSize(const Mesh25MaterialScope& scope)
{
    float draw[16]{};
    CoreMaterialSizeF domain;
    if (!ReadMesh25BackdropDomain(scope, draw, domain)) return {};
    // Keep an eight-physical-pixel footprint on either monitor. A fixed 64x64
    // input becomes visibly coarse on a maximized high-resolution window.
    return {std::min(domain.width, std::clamp(std::ceil(domain.width*draw[0]/8), 64.0f, 512.0f)),
            std::min(domain.height, std::clamp(std::ceil(domain.height*draw[5]/8), 64.0f, 512.0f))};
}

static unsigned PlanMesh25BackdropFilter(CoreBackdropSizeU source, CoreMaterialSizeF target,
                                         CoreBackdropSizeU (&sizes)[8], size_t& pixels)
{
    if (!source.width || !source.height || source.width > 8192 || source.height > 8192 ||
        !std::isfinite(target.width) || !std::isfinite(target.height) ||
        target.width < 1 || target.height < 1 || target.width > 512 || target.height > 512) return 0;
    CoreBackdropSizeU plan[kCoreBackdropFilterLevels] = {};
    size_t total = 0;
    unsigned count = 0;
    while (source.width > 2*target.width || source.height > 2*target.height)
    {
        if (count == kCoreBackdropFilterLevels) return 0;
        source.width = source.width > 2*target.width ? (source.width+1)/2 : source.width;
        source.height = source.height > 2*target.height ? (source.height+1)/2 : source.height;
        total += size_t{source.width}*source.height;
        if (total > kCoreBackdropFilterPixels) return 0;
        plan[count++] = source;
    }
    std::memcpy(sizes, plan, sizeof(plan)); pixels = total;
    return count;
}

struct Mesh25BackdropCapture
{
    CoreBackdropRect bounds = {};
    double offsetX = 0, offsetY = 0;
};

static bool PlanMesh25BackdropWarp(const Mesh25MaterialScope& scope, const void* captured,
                                    const void* desktop, const CoreMaterialInputMetadata& metadata,
                                    CoreBackdropSizeU allocation, CoreMaterialSizeF target,
                                    unsigned factorX, unsigned factorY, bool filtered,
                                    Mesh25BackdropWarp& warp, const Mesh25BackdropCapture* coverage = nullptr)
{
    const auto* frame = scope.frame;
    if (!frame || !frame->ready || !metadata.readable || !factorX || !factorY ||
        frame->image != scope.image || frame->epoch != scope.epoch || !IsMesh25MaterialCurrent(scope)) return false;
    Mesh25BackdropCoordinates capture, source;
    float draw[16]{};
    CoreMaterialSizeF domain;
    if (!ReadMesh25BackdropCoordinates(captured, capture) || !ReadMesh25BackdropCoordinates(desktop, source) ||
        !ReadMesh25BackdropDomain(scope, draw, domain)) return false;
    const auto* a = capture.transform;
    const auto* b = source.transform;
    if ((!coverage && (std::abs(a[0] - b[0]) > 0.0001 || std::abs(a[4] - b[4]) > 0.0001)) ||
        std::abs(draw[0] - a[0]) > 0.0001 || std::abs(draw[5] - a[4]) > 0.0001 ||
        draw[12] < frame->columns[1] - 1 || draw[13] < frame->rows[1] - 1) return false;
    const auto& view = metadata.bounds;
    if (view[0] < 0 || view[1] < 0 || view[2] > allocation.width || view[3] > allocation.height ||
        view[2] <= view[0] || view[3] <= view[1]) return false;
    const double scaleX = (view[2] - view[0]) / (source.bounds.right - source.bounds.left) / factorX;
    const double scaleY = (view[3] - view[1]) / (source.bounds.bottom - source.bounds.top) / factorY;
    const double offsetX = (coverage ? coverage->offsetX : b[6] - a[6]) - source.bounds.left;
    const double offsetY = (coverage ? coverage->offsetY : b[7] - a[7]) - source.bounds.top;
    const double stepX = domain.width * draw[0] / target.width;
    const double stepY = domain.height * draw[5] / target.height;
    const double originX = filtered ? 0 : view[0], originY = filtered ? 0 : view[1];
    for (unsigned row = 0; row < kMesh25BackdropWarpSide; ++row)
        for (unsigned col = 0; col < kMesh25BackdropWarpSide; ++col)
        {
            const auto index = row * kMesh25BackdropWarpSide + col;
            auto& rectangle = warp.rectangles[index];
            rectangle = {target.width * col / kMesh25BackdropWarpSide, target.height * row / kMesh25BackdropWarpSide,
                         target.width * (col + 1) / kMesh25BackdropWarpSide, target.height * (row + 1) / kMesh25BackdropWarpSide};
            const double cx = (rectangle.left + rectangle.right) * 0.5;
            const double cy = (rectangle.top + rectangle.bottom) * 0.5;
            double x = 0, y = 0, j[4]{};
            if (!EvaluateCoreMeshFrame(*frame, cx * stepX + draw[12], cy * stepY + draw[13], x, y, j)) return false;
            const double px = (x + offsetX) * scaleX + originX, py = (y + offsetY) * scaleY + originY;
            const double values[] = {j[0] * stepX * scaleX, j[2] * stepX * scaleY,
                                     j[1] * stepY * scaleX, j[3] * stepY * scaleY};
            const double tx = px - cx * values[0] - cy * values[2];
            const double ty = py - cx * values[1] - cy * values[3];
            for (double value : {values[0], values[1], values[2], values[3], tx, ty})
                if (!std::isfinite(value) || std::abs(value) > 1e9) return false;
            if (std::abs(values[0] * values[3] - values[1] * values[2]) < 1e-12) return false;
            warp.sampling[index] = {static_cast<float>(values[0]), static_cast<float>(values[1]),
                static_cast<float>(values[2]), static_cast<float>(values[3]), static_cast<float>(tx), static_cast<float>(ty)};
        }
    warp.ready = true;
    return true;
}

static bool PlanMesh25BackdropCapture(const Mesh25MaterialScope& scope, const void* captured,
                                      const void* desktop, const void* input, Mesh25BackdropCapture& plan)
{
    Mesh25BackdropCoordinates capture, source;
    CoreBackdropSizeU storage{};
    Mesh25BackdropWarp warp;
    auto metadata = ReadCoreMaterialInputMetadata(input);
    float draw[16]{};
    CoreMaterialSizeF domain;
    if (!ReadMesh25BackdropCoordinates(captured, capture) || !ReadMesh25BackdropCoordinates(desktop, source) ||
        !ReadMesh25BackdropDomain(scope, draw, domain)) return false;
    if (input)
    {
        if (g_mesh25BitmapSize(input, &storage) != &storage) return false;
    }
    else
    {
        // Coverage planning needs only a coordinate system. No bitmap is
        // sampled until the independent expanded desktop image is realized.
        const float w = source.bounds.right - source.bounds.left;
        const float h = source.bounds.bottom - source.bounds.top;
        if (w < 1 || h < 1 || w > 8192 || h > 8192) return false;
        metadata = {};
        metadata.readable = true;
        metadata.bounds[2] = w; metadata.bounds[3] = h;
        storage = {static_cast<unsigned>(std::ceil(w)), static_cast<unsigned>(std::ceil(h))};
    }
    if (!PlanMesh25BackdropWarp(scope, captured, desktop, metadata, storage, {64, 64}, 1, 1, false, warp)) return false;
    plan.offsetX = source.transform[6] - capture.transform[6];
    plan.offsetY = source.transform[7] - capture.transform[7];
    const double width = source.bounds.right - source.bounds.left;
    const double height = source.bounds.bottom - source.bounds.top;
    const double pixelsX = metadata.bounds[2] - metadata.bounds[0], pixelsY = metadata.bounds[3] - metadata.bounds[1];
    double left = source.bounds.left, top = source.bounds.top, right = source.bounds.right, bottom = source.bounds.bottom;
    auto include = [&](double x, double y)
    {
        left = std::min(left, x); top = std::min(top, y);
        right = std::max(right, x); bottom = std::max(bottom, y);
    };
    // The current graph and UV grid can resize before the native desktop crop.
    const double originX = draw[12] - scope.frame->columns[1] + plan.offsetX;
    const double originY = draw[13] - scope.frame->rows[1] + plan.offsetY;
    include(originX, originY);
    include(originX + domain.width * draw[0], originY + domain.height * draw[5]);
    for (unsigned i = 0; i < kMesh25BackdropWarpTiles; ++i)
    {
        const auto& m = warp.sampling[i];
        const auto& r = warp.rectangles[i];
        // Cover the very same affine patch extrapolation used by the renderer.
        for (double x : {r.left, r.right}) for (double y : {r.top, r.bottom})
            include((m.m11*x + m.m21*y + m.dx - metadata.bounds[0]) * width/pixelsX + source.bounds.left,
                    (m.m12*x + m.m22*y + m.dy - metadata.bounds[1]) * height/pixelsY + source.bounds.top);
    }
    const double margin = std::max(128.0, std::max(width, height) / 32.0);
    const double bounds[] = {std::floor(left - margin), std::floor(top - margin),
                             std::ceil(right + margin), std::ceil(bottom + margin)};
    for (double value : bounds) if (!std::isfinite(value) || std::abs(value) > 1048576) return false;
    const double w = bounds[2] - bounds[0], h = bounds[3] - bounds[1];
    if (w < 1 || h < 1 || w > 8192 || h > 8192 || w*h > 33554432) return false;
    plan.bounds = {static_cast<float>(bounds[0]), static_cast<float>(bounds[1]),
                   static_cast<float>(bounds[2]), static_cast<float>(bounds[3])};
    return true;
}

static void* FindExactMesh25Backdrop(void* data, const void* path)
{
    uintptr_t first = 0, last = 0;
    if (ReadPointerMember(data, 0) != g_mesh25DesktopDataVtable || !ReadMesh25VisualPath(path, first, last)) return nullptr;
    const auto begin = reinterpret_cast<uintptr_t>(ReadPointerMember(data, 0x90));
    const auto end = reinterpret_cast<uintptr_t>(ReadPointerMember(data, 0x98));
    if (!begin || end < begin || (end - begin) % 8 || end - begin > 32*8 ||
        !IsReadableMemory(reinterpret_cast<void*>(begin), end - begin)) return nullptr;
    void* found = nullptr;
    for (auto entry = begin; entry < end; entry += 8)
    {
        void* image = ReadPointerMember(reinterpret_cast<void*>(entry), 0);
        uintptr_t a = 0, b = 0;
        if (ReadPointerMember(image, 0) != g_mesh25BackdropResourceVtable ||
            !ReadMesh25VisualPath(static_cast<const BYTE*>(image) + 0x7F0, a, b) || b-a != last-first ||
            std::memcmp(reinterpret_cast<void*>(a), reinterpret_cast<void*>(first), b-a)) continue;
        if (found) return nullptr;
        found = image;
    }
    return found;
}

struct Mesh25OwnedBackdrop
{
    IUnknown* original = nullptr;
    IUnknown* image = nullptr;
    void* bitmap = nullptr;
    void* data = nullptr;
    const void* path = nullptr;
    bool registered = false, constructed = false;
    alignas(16) BYTE input[0x70] = {};
    bool Restore()
    {
        if (!registered) return true;
        if (FindExactMesh25Backdrop(data, path) == image) g_mesh25BackdropRegister(data, path, original);
        void* current = FindExactMesh25Backdrop(data, path);
        registered = current == image;
        return current == original;
    }
    ~Mesh25OwnedBackdrop()
    {
        // An intervening native update wins; never restore over a different image.
        Restore();
        if (constructed) g_mesh25InputDestroy(input);
        if (bitmap) g_mesh25BitmapDestroy(&bitmap);
        if (image) image->Release();
        if (original) original->Release();
    }
    Mesh25OwnedBackdrop() = default;
    Mesh25OwnedBackdrop(const Mesh25OwnedBackdrop&) = delete;
    Mesh25OwnedBackdrop& operator=(const Mesh25OwnedBackdrop&) = delete;
};

static bool PrepareMesh25ExpandedBackdrop(Mesh25MaterialScope& scope, void* desktop,
                                           Mesh25BackdropCapture& plan, Mesh25OwnedBackdrop& owned)
{
    if (g_meshDesktopCropOnly || !g_mesh25BackdropValidate || !g_mesh25BackdropValid) return false;
    scope.stage = L"ScreenSpaceCaptureOwner";
    void* owner = ReadPointerMember(scope.context, 0xC90);
    void* root = ReadPointerMember(desktop, 0x88);
    void* composition = ReadPointerMember(desktop, 0x18);
    const void* path = static_cast<const BYTE*>(desktop) + 0x7F0;
    uintptr_t first = 0, last = 0;
    if (!IsReadableMemory(desktop, 0x89B) || !owner || !root || !composition ||
        ReadPointerMember(desktop, 0x7E8) != owner || ReadPointerMember(owner, 0x18) != composition ||
        ReadPointerMember(root, 0x18) != composition || !ReadMesh25VisualPath(path, first, last)) return false;
    void* tree = ReadPointerMember(reinterpret_cast<void*>(last - 8), 0);
    void* data = ReadPointerMember(tree, 0) == g_mesh25DesktopTreeVtable ? g_mesh25FindTreeData(owner, tree) : nullptr;
    const BYTE mode = *(static_cast<const BYTE*>(desktop) + 0x89A);
    if (mode > 1 || ReadPointerMember(data, 0xF8) != owner || FindExactMesh25Backdrop(data, path) != desktop) return false;
    const double pixels = (plan.bounds.right-plan.bounds.left) * double(plan.bounds.bottom-plan.bounds.top);
    scope.stage = L"ScreenSpaceCaptureBudget";
    if (scope.backdropSourcePixels + pixels > 33554432 || !IsMesh25MaterialCurrent(scope)) return false;
    scope.backdropSourcePixels += static_cast<size_t>(pixels);
    owned.original = static_cast<IUnknown*>(desktop);
    owned.original->AddRef();
    scope.stage = L"ScreenSpaceCaptureCreate";
    void* created = nullptr;
    scope.backdropResult = g_mesh25BackdropCreate(composition, owner, path, mode != 0, &created);
    owned.image = static_cast<IUnknown*>(created);
    if (scope.backdropResult < 0 || !owned.image || ReadPointerMember(owned.image, 0) != g_mesh25BackdropResourceVtable ||
        ReadPointerMember(owned.image, 0x7E8) != owner || !IsMesh25MaterialCurrent(scope) ||
        FindExactMesh25Backdrop(data, path) != desktop) return false;
    owned.data = data; owned.path = path; owned.registered = true;
    g_mesh25BackdropRegister(data, path, owned.image);
    if (FindExactMesh25Backdrop(data, path) != owned.image || !IsMesh25MaterialCurrent(scope)) return false;
    scope.stage = L"ScreenSpaceCaptureValidate";
    bool changed = false;
    scope.backdropResult = g_mesh25BackdropValidate(owned.image, root, &plan.bounds, false, &changed);
    if (scope.backdropResult < 0 || ReadPointerMember(owned.image, 0x88) != root || !IsMesh25MaterialCurrent(scope) ||
        FindExactMesh25Backdrop(data, path) != owned.image) return false;
    scope.stage = L"ScreenSpaceCaptureRealize";
    scope.backdropResult = g_mesh25ImageRealizeOriginal(owned.image, scope.target, &owned.bitmap);
    if (scope.backdropResult < 0 || !owned.bitmap || !IsMesh25MaterialCurrent(scope) ||
        FindExactMesh25Backdrop(data, path) != owned.image || !g_mesh25BackdropValid(owned.image, scope.target)) return false;
    void* result = g_mesh25EffectInputOriginal(owned.image, owned.input);
    owned.constructed = true;
    Mesh25BackdropCoordinates coordinates;
    const bool covered = ReadMesh25BackdropCoordinates(owned.image, coordinates) &&
        coordinates.bounds.left <= plan.bounds.left && coordinates.bounds.top <= plan.bounds.top &&
        coordinates.bounds.right >= plan.bounds.right && coordinates.bounds.bottom >= plan.bounds.bottom;
    scope.stage = L"ScreenSpaceCaptureRestore";
    if (!owned.Restore() || result != owned.input || !covered || !IsMesh25MaterialCurrent(scope)) return false;
    scope.backdropCaptureSize = {coordinates.bounds.right - coordinates.bounds.left,
                                 coordinates.bounds.bottom - coordinates.bounds.top};
    return true;
}

static bool DrawMesh25BackdropBitmap(Mesh25MaterialScope& scope, const CoreResourceTag& tag, unsigned display,
                                      CoreMaterialSizeF logical, CoreMaterialSizeF domain, const void* source,
                                      const CoreBackdropRect* rectangles, const CoreBackdropAffine* sampling,
                                      unsigned count, const void* properties, Mesh25BitmapInput& output)
{
    Mesh25BackdropState before, after;
    scope.stage = L"ScreenSpaceTargetState";
    if (!ReadMesh25BackdropState(scope.graphContext, before) || !IsMesh25MaterialCurrent(scope)) return false;
    void* bitmap = nullptr;
    scope.stage = L"ScreenSpaceTarget";
    const long pushed = g_mesh25BackdropPush(scope.graphContext, &tag, &logical, display, 3, &bitmap);
    scope.backdropResult = pushed;
    long drawing = E_FAIL;
    unsigned submitted = 0;
    if (pushed >= 0 && bitmap && IsMesh25MaterialCurrent(scope))
    {
        scope.stage = L"ScreenSpaceTransform";
        drawing = g_mesh25TransformPush(scope.graphContext, nullptr, g_mesh25Identity, false, true);
        scope.backdropResult = drawing;
        if (drawing >= 0)
        {
            for (; submitted < count && IsMesh25MaterialCurrent(scope); ++submitted)
            {
                const CoreBackdropRectSpan span{1, rectangles + submitted};
                scope.stage = L"ScreenSpaceDraw";
                drawing = g_mesh25BackdropFill(scope.graphContext, source, &span, sampling + submitted);
                scope.backdropResult = drawing;
                if (drawing < 0) break;
            }
            g_mesh25TransformPop(scope.graphContext, true);
        }
    }
    const long popped = pushed >= 0 ? g_mesh25BackdropPop(scope.graphContext) : S_OK;
    const bool restored = ReadMesh25BackdropState(scope.graphContext, after) && SameMesh25BackdropState(before, after);
    bool result = false;
    if (pushed >= 0 && bitmap && drawing >= 0 && submitted == count && popped >= 0 && restored && IsMesh25MaterialCurrent(scope))
    {
        scope.stage = L"ScreenSpaceBitmap";
        result = PrepareMesh25BitmapInput(output, bitmap, logical, domain, properties);
        scope.backdropResult = result ? S_OK : E_NOINTERFACE;
    }
    if (bitmap) g_mesh25BitmapDestroy(&bitmap);
    if (popped < 0 || !restored)
    {
        scope.stage = L"ScreenSpaceRestore";
        scope.backdropResult = popped < 0 ? popped : E_UNEXPECTED;
        g_mesh25BackdropRenderReady.store(false, std::memory_order_release);
    }
    return result;
}

static bool TryRenderMesh25Backdrop(Mesh25MaterialScope& scope, void* captured, void* desktop,
                                     const void* source, void* output, const Mesh25BackdropCapture* coverage = nullptr)
{
    if (!g_mesh25BackdropRenderReady.load(std::memory_order_acquire) || !scope.frame ||
        scope.graphContext != scope.context || scope.backdropPasses >= 8 || !IsMesh25MaterialCurrent(scope) ||
        !std::isfinite(scope.graphSize.width) || !std::isfinite(scope.graphSize.height) ||
        scope.graphSize.width < 1 || scope.graphSize.height < 1 ||
        scope.graphSize.width > 32768 || scope.graphSize.height > 32768) return false;
    ++scope.backdropPasses;
    scope.stage = L"ScreenSpaceSource";
    if (!IsReadableMemory(source, 0x70) || !IsReadableMemory(output, 0x70) ||
        std::memcmp(static_cast<const BYTE*>(source) + 0x68, static_cast<const BYTE*>(output) + 0x68, 3)) return false;
    const auto metadata = ReadCoreMaterialInputMetadata(source);
    CoreBackdropSizeU allocation{};
    if (!metadata.readable || g_mesh25BitmapSize(source, &allocation) != &allocation ||
        !allocation.width || !allocation.height || allocation.width > 8192 || allocation.height > 8192) return false;
    for (float value : metadata.bounds) if (!std::isfinite(value)) return false;
    if (metadata.bounds[0] < 0 || metadata.bounds[1] < 0 || metadata.bounds[2] > allocation.width ||
        metadata.bounds[3] > allocation.height || metadata.bounds[2] <= metadata.bounds[0] ||
        metadata.bounds[3] <= metadata.bounds[1]) return false;
    const CoreBackdropSizeU logical{static_cast<unsigned>(std::ceil(metadata.bounds[2] - metadata.bounds[0])),
                                    static_cast<unsigned>(std::ceil(metadata.bounds[3] - metadata.bounds[1]))};
    if (!logical.width || !logical.height || logical.width > 8192 || logical.height > 8192) return false;
    CoreResourceTag tag{};
    if (g_mesh25GetTag(captured, &tag) != &tag || tag.name != g_mesh25BackdropTagName || tag.purpose != 0x19) return false;
    Mesh25BackdropState before;
    if (!ReadMesh25BackdropState(scope.graphContext, before)) return false;
    unsigned display = 0;
    std::memcpy(&display, before.targetInfo + 8, 4);
    const CoreMaterialSizeF size = Mesh25BackdropOutputSize(scope);
    scope.backdropRenderSize = size;
    float draw[16]{};
    CoreMaterialSizeF domain;
    if (size.width < 1 || size.height < 1 || !ReadMesh25BackdropDomain(scope, draw, domain)) return false;
    CoreBackdropSizeU levels[kCoreBackdropFilterLevels]{};
    size_t pixels = 0;
    const unsigned count = PlanMesh25BackdropFilter(logical, size, levels, pixels);
    scope.stage = L"ScreenSpaceFilterBudget";
    if ((!count && (logical.width > 2 * size.width || logical.height > 2 * size.height)) ||
        scope.backdropPixels + pixels > kCoreBackdropFilterPixels) return false;
    const CoreBackdropRenderOptions options{2, 1, {}};
    const long pushed = g_mesh25OptionsPush(scope.graphContext, nullptr, &options, true);
    if (pushed < 0) return false;
    bool bound = false;
    unsigned factorX = 1, factorY = 1;
    {
        Mesh25BitmapInput filtered[kCoreBackdropFilterLevels], rendered;
        const void* input = source;
        CoreBackdropSizeU current = logical;
        scope.stage = L"ScreenSpaceInterpolation";
        scope.backdropInterpolation = ReadMesh25Unsigned(scope.graphContext, 0xF0);
        bool valid = scope.backdropInterpolation == 1;
        for (unsigned level = 0; valid && level < count; ++level)
        {
            scope.stage = L"ScreenSpaceFilter";
            const auto next = levels[level];
            const CoreMaterialSizeF extent{static_cast<float>(next.width), static_cast<float>(next.height)};
            const CoreBackdropRect rectangle{0, 0, extent.width, extent.height};
            const CoreBackdropAffine sampling{next.width < current.width ? 2.0f : 1.0f, 0, 0,
                next.height < current.height ? 2.0f : 1.0f,
                level ? 0.0f : metadata.bounds[0], level ? 0.0f : metadata.bounds[1]};
            valid = DrawMesh25BackdropBitmap(scope, tag, display, extent, extent, input, &rectangle, &sampling, 1, source, filtered[level]);
            if (valid)
            {
                const size_t area = size_t{filtered[level].storage.width} * filtered[level].storage.height;
                valid = area <= kCoreBackdropFilterPixels - scope.backdropPixels;
                if (valid) scope.backdropPixels += area;
            }
            if (next.width < current.width) factorX *= 2;
            if (next.height < current.height) factorY *= 2;
            current = next;
            input = filtered[level].input;
        }
        Mesh25BackdropWarp warp;
        if (valid) scope.stage = L"ScreenSpaceMapping";
        if (valid && PlanMesh25BackdropWarp(scope, captured, desktop, metadata, allocation, size, factorX, factorY, count != 0, warp, coverage))
        {
            scope.stage = L"ScreenSpaceRender";
            bound = DrawMesh25BackdropBitmap(scope, tag, display, size, domain, input,
                warp.rectangles, warp.sampling, kMesh25BackdropWarpTiles, source, rendered);
        }
        g_mesh25OptionsPop(scope.graphContext, true);
        Mesh25BackdropState after;
        const bool restored = ReadMesh25BackdropState(scope.graphContext, after) && SameMesh25BackdropState(before, after);
        if (!restored) g_mesh25BackdropRenderReady.store(false, std::memory_order_release);
        if (bound && restored && IsMesh25MaterialCurrent(scope))
            bound = g_mesh25InputAssign(output, rendered.input) == output;
        else bound = false;
    }
    if (bound) { scope.bound = true; scope.stage = scope.screenStage = L"ScreenSpace"; }
    return bound;
}

static long __cdecl Mesh25SubgraphsHook(void* graph, void* context, const CoreMaterialSizeF* size,
                                        const void* brush, unsigned index, void* cache)
{
    auto* scope = g_mesh25MaterialScope;
    const bool selected = scope && !g_mesh25MaterialInCall && scope->context == context && IsMesh25MaterialCurrent(*scope);
    auto* previousScope = g_mesh25MaterialScope;
    if (!selected) g_mesh25MaterialScope = nullptr;
    void* previousContext = selected ? scope->graphContext : nullptr;
    const auto previousSize = selected ? scope->graphSize : CoreMaterialSizeF{};
    if (selected)
    {
        scope->graphContext = context;
        scope->graphSize = {};
        if (IsReadableMemory(size, sizeof(scope->graphSize))) std::memcpy(&scope->graphSize, size, sizeof(scope->graphSize));
        scope->backdropGraphSize = scope->graphSize;
    }
    const long result = g_mesh25SubgraphsOriginal(graph, context, size, brush, index, cache);
    g_mesh25MaterialScope = previousScope;
    if (selected) { scope->graphContext = previousContext; scope->graphSize = previousSize; }
    return result;
}

// System backdrops can request their input outside RenderSubgraphs. Derive
// the domain from the current validated draw, never the previous graph.
struct Mesh25InputDomain
{
    Mesh25MaterialScope& scope;
    bool installed = false;
    explicit Mesh25InputDomain(Mesh25MaterialScope& s, const void* image) : scope(s)
    {
        if (s.graphContext || !s.context || !s.validatedTree || !s.frame || !s.frame->ready ||
            s.frame->image != s.image || s.frame->epoch != s.epoch || !IsMesh25MaterialCurrent(s) ||
            !g_mesh25BackdropRenderReady.load(std::memory_order_acquire)) return;
        Mesh25BackdropCoordinates capture;
        float draw[16]{};
        if (!ReadMesh25BackdropCoordinates(image, capture) || !ReadMesh25DrawTransform(s.context, draw) ||
            std::abs(draw[0] - capture.transform[0]) > 0.0001 ||
            std::abs(draw[5] - capture.transform[4]) > 0.0001 ||
            draw[12] < s.frame->columns[1] - 1 || draw[13] < s.frame->rows[1] - 1) return;
        const float width = (capture.bounds.right - capture.bounds.left) / draw[0];
        const float height = (capture.bounds.bottom - capture.bounds.top) / draw[5];
        if (!std::isfinite(width) || !std::isfinite(height) || width < 1 || height < 1 ||
            width > 32768 || height > 32768) return;
        s.graphContext = s.context;
        s.graphSize = s.backdropGraphSize = {width, height};
        installed = s.directInput = true;
    }
    ~Mesh25InputDomain()
    {
        if (installed) { scope.graphContext = nullptr; scope.graphSize = {}; }
    }
};

static void* __cdecl Mesh25EffectInputHook(void* image, void* output)
{
    void* result = g_mesh25EffectInputOriginal(image, output);
    auto* scope = g_mesh25MaterialScope;
    if (result != output || !output || !scope || !scope->context || g_mesh25MaterialInCall ||
        !IsMesh25MaterialCurrent(*scope) || ReadPointerMember(image, 0) != g_mesh25BackdropResourceVtable)
        return result;
    auto* trace = g_meshMaterialFrameTrace;
    if (trace) { ++trace->callbacks; trace->fallback = L"DesktopSource"; }
    g_mesh25BackdropSeen.store(true, std::memory_order_release);
    scope->stage = L"DesktopSource";
    void* source = FindMesh25DesktopBackdrop(scope->context, image);
    if (!source || !scope->target) return result;
    struct NativeInput
    {
        alignas(16) BYTE input[0x70] = {};
        void* bitmap = nullptr;
        bool constructed = false;
        bool previous = g_mesh25MaterialInCall;
        NativeInput() { g_mesh25MaterialInCall = true; }
        ~NativeInput()
        {
            if (constructed) g_mesh25InputDestroy(input);
            if (bitmap) g_mesh25BitmapDestroy(&bitmap);
            g_mesh25MaterialInCall = previous;
        }
    } native;
    Mesh25InputDomain domain(*scope, image);
    scope->stage = L"DesktopBitmap";
    bool valid = !g_meshDesktopCropOnly && g_mesh25BackdropValid(source, scope->target);
    if (!valid && scope->attempts == 0)
    {
        ++scope->attempts;
        const long realized = g_mesh25ImageRealizeOriginal(source, scope->target, &native.bitmap);
        valid = realized >= 0 && native.bitmap &&
            (g_meshDesktopCropOnly || g_mesh25BackdropValid(source, scope->target));
    }
    if (!IsMesh25MaterialCurrent(*scope)) return result;
    if (!valid)
    {
        // A dirty desktop cache is common during resize and maximize. Only
        // use it for bounds; the replacement owns a separately validated image.
        Mesh25BackdropCapture coverage;
        Mesh25OwnedBackdrop expanded;
        scope->stage = L"DesktopBitmap";
        if (!g_meshDesktopCropOnly && scope->graphContext == scope->context && scope->frame && scope->backdropPasses < 8 &&
            g_mesh25BackdropRenderReady.load(std::memory_order_acquire) &&
            PlanMesh25BackdropCapture(*scope, image, source, nullptr, coverage) &&
            PrepareMesh25ExpandedBackdrop(*scope, source, coverage, expanded) &&
            TryRenderMesh25Backdrop(*scope, image, expanded.image, expanded.input, output, &coverage))
        {
            scope->backdropCaptureStage = L"FreshDesktop";
            if (trace) ++trace->screen;
        }
        else if (trace) trace->fallback = scope->stage;
        return result;
    }
    void* generated = g_mesh25EffectInputOriginal(source, native.input);
    native.constructed = true;
    if (g_meshDesktopCropOnly)
    {
        const auto* realization = ReadPointerMember(native.input, 8);
        const bool sameSource = ReadPointerMember(native.input, 0) == static_cast<const BYTE*>(source) + 0x48 &&
            (realization == static_cast<const BYTE*>(native.bitmap) + 8 ||
             (realization == static_cast<const BYTE*>(source) + 0x50 &&
              ReadPointerMember(realization, 0) == g_mesh25BitmapRealizationVtable));
        if (generated != native.input || !sameSource || !ReadCoreMaterialInputMetadata(native.input).readable)
        {
            if (trace) trace->fallback = L"DesktopIdentity";
            return result;
        }
    }
    if (generated == native.input && IsMesh25MaterialCurrent(*scope))
    {
        Mesh25BackdropCapture coverage;
        Mesh25OwnedBackdrop expanded;
        scope->stage = !scope->frame ? L"MissingGeometry" :
            !g_mesh25BackdropRenderReady.load(std::memory_order_acquire) ? L"RendererDisabled" :
            scope->graphContext != scope->context ? L"MissingGraphDomain" : L"ScreenSpaceCoverage";
        const bool prepared = !g_meshDesktopCropOnly && g_mesh25BackdropRenderReady.load(std::memory_order_acquire) &&
            scope->graphContext == scope->context && scope->backdropPasses < 8 &&
            PlanMesh25BackdropCapture(*scope, image, source, native.input, coverage) &&
            PrepareMesh25ExpandedBackdrop(*scope, source, coverage, expanded);
        scope->backdropCaptureStage = prepared ? L"Ready" : scope->stage;
        if (prepared &&
            TryRenderMesh25Backdrop(*scope, image, expanded.image, expanded.input, output, &coverage))
        {
            if (trace) ++trace->screen;
            return result;
        }
        // If a native expansion cannot be completed, preserve the working input.
        if (TryRenderMesh25Backdrop(*scope, image, source, native.input, output))
        {
            if (trace) ++trace->screen;
            return result;
        }
    }
    scope->screenStage = scope->stage;
    if (trace) trace->fallback = scope->stage;
    scope->stage = L"NativeMapping";
    if (generated != native.input || !IsReadableMemory(output, sizeof(native.input)) ||
        std::memcmp(native.input + 0x68, static_cast<const BYTE*>(output) + 0x68, 3) ||
        !PrepareCoreOwnedInputMapping(native.input, output) || !IsMesh25MaterialCurrent(*scope))
        return result;
    g_mesh25InputAssign(output, native.input);
    scope->stage = L"Bound";
    scope->bound = true;
    if (trace) ++trace->native;
    return result;
}

static void InitializeMesh25BackdropRenderer()
{
    HMODULE core = GetModuleHandleW(L"dwmcore.dll");
    const auto* nt = ReadDwmImageHeaders(core);
    if (!nt || !Mesh25BackendRva(0x188E58) ||
        !g_mesh25ModernSourceReady) return;
    const auto base = reinterpret_cast<uintptr_t>(core);
    const bool insider = g_meshNativeProfile->earlyLayout;
    CoreRenderSubgraphs_t graph = nullptr;
    const WindhawkUtils::SYMBOL_HOOK dwmcoreDllBackdropHooks[] = {
        {{L"public: static long __cdecl CBackdropVisualImage::Create(class CComposition *,class CVisual const *,class CVisualTreePath const &,bool,class CBackdropVisualImage * *)"}, &g_mesh25BackdropCreate, nullptr, true},
        {{L"public: long __cdecl CBackdropVisualImage::ValidateRootAndSourceRectangle(class CVisual *,class TMilRect_<float,struct D2D_RECT_F,struct D3D_RECT_F,struct D2D_POINTANDSIZE_F,struct RectUniqueness::NotNeeded> const &,bool,bool *)"}, &g_mesh25BackdropValidate, nullptr, true},
        {{L"protected: void __cdecl CTreeData::SetBackdropVisualImage(class CVisualTreePath const &,class CBackdropVisualImage *)"}, &g_mesh25BackdropRegister, nullptr, true},
        {{L"public: long __cdecl CDrawingContext::PushOffScreenRenderingLayer(class CResourceTag const &,struct D2D_SIZE_F const &,class DisplayId,enum CacheMode::Enum,class IRenderTargetBitmap * *)"}, &g_mesh25BackdropPush, nullptr, true},
        {{L"public: long __cdecl CDrawingContext::PopLayer(void)"}, &g_mesh25BackdropPop, nullptr, true},
        {{L"protected: long __cdecl CDrawingContext::PushTransformInternal(class CVisual const *,class CMILMatrix const *,bool,bool)"}, &g_mesh25TransformPush, nullptr, true},
        {{L"protected: void __cdecl CDrawingContext::PopTransformInternal(bool)"}, &g_mesh25TransformPop, nullptr, true},
        {{L"public: static class CMILMatrix_IdentityType const CMILMatrix::Identity"}, &g_mesh25Identity, nullptr, true},
        {{L"private: long __cdecl CDrawingContext::FillRectanglesWithDrawListBitmap(class CDrawListBitmap const &,class gsl::span<struct D2D_RECT_F const ,-1> const &,class MILMatrix3x2 const &)"}, &g_mesh25BackdropFill, nullptr, true},
        {{L"public: __cdecl EffectInput::EffectInput(void)"}, &g_mesh25InputConstruct, nullptr, true},
        {{L"public: __cdecl CDrawListBitmap::CDrawListBitmap(class IBitmapRealization *)"},
         &g_mesh25BitmapConstruct, nullptr, true},
        {{L"private: virtual class CResourceTag __cdecl CBackdropVisualImage::GetResourceTag(void)const "}, &g_mesh25GetTag, nullptr, true},
        {{L"public: virtual class RenderTargetInfo const & __cdecl CDrawingContext::GetCurrentRenderTargetInfo(void)const "}, &g_mesh25TargetInfo, nullptr, true},
        {{L"protected: long __cdecl CDrawingContext::PushRenderOptionsInternal(class CVisual const *,struct MilRenderOptions const *,bool)"}, &g_mesh25OptionsPush, nullptr, true},
        {{L"protected: void __cdecl CDrawingContext::PopRenderOptionsInternal(bool)"}, &g_mesh25OptionsPop, nullptr, true},
        {{L"public: long __cdecl CBrushRenderingGraph::RenderSubgraphs(class CDrawingContext *,struct D2D_SIZE_F const &,class CDrawListBrush const *,unsigned int,class CDrawListCache *)const "}, &graph, nullptr, true},
    };
    WindhawkUtils::HookSymbols(core, dwmcoreDllBackdropHooks, ARRAYSIZE(dwmcoreDllBackdropHooks));
    bool ready =
        reinterpret_cast<uintptr_t>(g_mesh25BackdropCreate) == base + Mesh25BackendRva(0x177BE8) &&
        (g_meshDesktopCropOnly ? !g_mesh25BackdropValidate :
            reinterpret_cast<uintptr_t>(g_mesh25BackdropValidate) == base + Mesh25BackendRva(0x105420)) &&
        reinterpret_cast<uintptr_t>(g_mesh25BackdropRegister) == base + Mesh25BackendRva(0x179308) &&
        reinterpret_cast<uintptr_t>(g_mesh25BackdropPush) == base + Mesh25BackendRva(0xBB814) &&
        reinterpret_cast<uintptr_t>(g_mesh25BackdropPop) == base + Mesh25BackendRva(0x8CE90) &&
        reinterpret_cast<uintptr_t>(g_mesh25TransformPush) == base + Mesh25BackendRva(0x91F10) &&
        reinterpret_cast<uintptr_t>(g_mesh25TransformPop) == base + Mesh25BackendRva(0x10D090) &&
        reinterpret_cast<uintptr_t>(g_mesh25Identity) == base + Mesh25BackendRva(0x44C900) &&
        reinterpret_cast<uintptr_t>(g_mesh25BackdropFill) == base + Mesh25BackendRva(0x547B0) &&
        reinterpret_cast<uintptr_t>(g_mesh25InputConstruct) == base + Mesh25BackendRva(0x1FE220) &&
        reinterpret_cast<uintptr_t>(g_mesh25BitmapConstruct) == base + Mesh25BackendRva(0x14D8F0) &&
        reinterpret_cast<uintptr_t>(g_mesh25GetTag) == base + Mesh25BackendRva(0x235270) &&
        reinterpret_cast<uintptr_t>(g_mesh25TargetInfo) == base + Mesh25BackendRva(0x1FF0E0) &&
        reinterpret_cast<uintptr_t>(g_mesh25OptionsPush) == base + Mesh25BackendRva(0x10C670) &&
        reinterpret_cast<uintptr_t>(g_mesh25OptionsPop) == base + Mesh25BackendRva(0x10CE80) &&
        reinterpret_cast<uintptr_t>(graph) == base + Mesh25BackendRva(0x1FE18) &&
        IsReadableMemory(g_mesh25Identity, 0x44);
    constexpr BYTE bytesBB814[] = {0x48,0x89,0x5C,0x24,0x20,0x55,0x56,0x57};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0xBB814)), sizeof(bytesBB814)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0xBB814)), bytesBB814, sizeof(bytesBB814));
    constexpr BYTE bytes8CE90[] = {0x40,0x53,0x48,0x83,0xEC,0x30,0x8B,0x81};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x8CE90)), sizeof(bytes8CE90)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x8CE90)), bytes8CE90, sizeof(bytes8CE90));
    constexpr BYTE bytes91F10[] = {0x48,0x89,0x5C,0x24,0x08,0x48,0x89,0x6C};
    constexpr BYTE insider_bytes91F10[] = {0x48,0x89,0x5C,0x24,0x10,0x48,0x89,0x6C};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x91F10)), sizeof(bytes91F10)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x91F10)), insider ? insider_bytes91F10 : bytes91F10, sizeof(bytes91F10));
    constexpr BYTE bytes10D090[] = {0x84,0xD2,0x74,0x46,0x8B,0x81,0x10,0x01};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10D090)), sizeof(bytes10D090)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10D090)), bytes10D090, sizeof(bytes10D090));
    constexpr BYTE bytes547B0[] = {0x4C,0x8B,0xDC,0x55,0x53,0x56,0x57,0x41};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x547B0)), sizeof(bytes547B0)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x547B0)), bytes547B0, sizeof(bytes547B0));
    constexpr BYTE bytes1FE220[] = {0x33,0xC0,0x0F,0x57,0xC0,0x48,0x89,0x01};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x1FE220)), sizeof(bytes1FE220)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x1FE220)), bytes1FE220, sizeof(bytes1FE220));
    const auto* tagCode = reinterpret_cast<const BYTE*>(base + Mesh25BackendRva(0x235270));
    int32_t tagDelta = 0;
    if (!IsReadableMemory(tagCode, 8)) return;
    std::memcpy(&tagDelta, tagCode + 3, 4);
    ready = ready && tagCode[0] == 0x48 && tagCode[1] == 0x8D && tagCode[2] == 5 && tagCode[7] == 0xC7 &&
        reinterpret_cast<uintptr_t>(tagCode) + 7 + tagDelta == base + Mesh25BackendRva(0x3C3398);
    constexpr BYTE bytes1FF0E0[] = {0x48,0x8D,0x41,0x20,0xC3};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x1FF0E0)), sizeof(bytes1FF0E0)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x1FF0E0)), bytes1FF0E0, sizeof(bytes1FF0E0));
    constexpr BYTE bytes10C670[] = {0x48,0x89,0x5C,0x24,0x08,0x48,0x89,0x6C};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10C670)), sizeof(bytes10C670)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10C670)), bytes10C670, sizeof(bytes10C670));
    constexpr BYTE bytes10CE80[] = {0x48,0x83,0xEC,0x28,0x33,0xC0,0x0F,0x57};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10CE80)), sizeof(bytes10CE80)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10CE80)), bytes10CE80, sizeof(bytes10CE80));
    constexpr BYTE bytes1FE18[] = {0x48,0x8B,0xC4,0x55,0x53,0x56,0x57,0x41};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x1FE18)), sizeof(bytes1FE18)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x1FE18)), bytes1FE18, sizeof(bytes1FE18));
    constexpr BYTE bytes1FE93[] = {0x8B,0x82,0x28,0x01,0x00,0x00};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x1FE93)), sizeof(bytes1FE93)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x1FE93)), bytes1FE93, sizeof(bytes1FE93));
    constexpr BYTE bytes1FEC6[] = {0x49,0x8B,0x86,0x20,0x01,0x00,0x00};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x1FEC6)), sizeof(bytes1FEC6)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x1FEC6)), bytes1FEC6, sizeof(bytes1FEC6));
    constexpr BYTE bytes1FECD[] = {0x48,0x6B,0xD1,0x44};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x1FECD)), sizeof(bytes1FECD)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x1FECD)), bytes1FECD, sizeof(bytes1FECD));
    constexpr BYTE bytes10D094[] = {0x8B,0x81,0x10,0x01,0x00,0x00};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10D094)), sizeof(bytes10D094)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10D094)), bytes10D094, sizeof(bytes10D094));
    constexpr BYTE bytes10D0C8[] = {0x8B,0x81,0x58,0x01,0x00,0x00};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10D0C8)), sizeof(bytes10D0C8)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10D0C8)), bytes10D0C8, sizeof(bytes10D0C8));
    constexpr BYTE bytes10D0DA[] = {0x8B,0x81,0x28,0x01,0x00,0x00};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10D0DA)), sizeof(bytes10D0DA)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10D0DA)), bytes10D0DA, sizeof(bytes10D0DA));
    constexpr BYTE bytes10D0EC[] = {0x8B,0x81,0x40,0x01,0x00,0x00};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10D0EC)), sizeof(bytes10D0EC)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10D0EC)), bytes10D0EC, sizeof(bytes10D0EC));
    constexpr BYTE bytes8CED9[] = {0x8B,0x93,0x80,0x01,0x00,0x00};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x8CED9)), sizeof(bytes8CED9)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x8CED9)), bytes8CED9, sizeof(bytes8CED9));
    constexpr BYTE bytes10C6FF[] = {0x8B,0x83,0xF0,0x00,0x00,0x00};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10C6FF)), sizeof(bytes10C6FF)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10C6FF)), bytes10C6FF, sizeof(bytes10C6FF));
    constexpr BYTE bytes10C708[] = {0x8B,0x8B,0xD8,0x02,0x00,0x00};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10C708)), sizeof(bytes10C708)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x10C708)), bytes10C708, sizeof(bytes10C708));
    constexpr BYTE bytes2237C[] = {0x48,0x8D,0x8B,0x54,0x08,0x00,0x00};
    constexpr BYTE cropTransform[] = {0x48,0x8D,0x8B,0x04,0x09,0,0};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x2237C)), sizeof(bytes2237C)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x2237C)), g_meshDesktopCropOnly ? cropTransform : bytes2237C, sizeof(bytes2237C));
    constexpr BYTE bytes2245F[] = {0x0F,0x10,0x83,0x28,0x08,0x00,0x00};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x2245F)), sizeof(bytes2245F)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x2245F)), bytes2245F, sizeof(bytes2245F));
    constexpr BYTE bytes235277[] = {0xC7,0x42,0x08,0x19,0x00,0x00,0x00};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x235277)), sizeof(bytes235277)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x235277)), bytes235277, sizeof(bytes235277));
    constexpr BYTE capture177BE8[] = {0x48,0x8B,0xC4,0x48,0x89,0x58,0x08,0x48};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x177BE8)), sizeof(capture177BE8)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x177BE8)), capture177BE8, sizeof(capture177BE8));
    if (!g_meshDesktopCropOnly)
    {
        constexpr BYTE capture105420[] = {0x40,0x53,0x56,0x41,0x54,0x41,0x55,0x41,0x56};
        ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x105420)), sizeof(capture105420)) &&
            !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x105420)), capture105420, sizeof(capture105420));
        constexpr BYTE capture179308[] = {0x48,0x89,0x5C,0x24,0x08,0x48,0x89,0x74};
        ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x179308)), sizeof(capture179308)) &&
            !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x179308)), capture179308, sizeof(capture179308));
        constexpr BYTE capture177CEA[] = {0x4C,0x89,0x9F,0xE8,0x07,0x00,0x00};
        constexpr BYTE insider_capture177CEA[] = {0x48,0x89,0x9E,0xE8,0x07,0x00,0x00};
        ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x177CEA)), sizeof(capture177CEA)) &&
            !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x177CEA)), insider ? insider_capture177CEA : capture177CEA, sizeof(capture177CEA));
        constexpr BYTE capture177DB5[] = {0x88,0x87,0x9A,0x08,0x00,0x00};
        constexpr BYTE insider_capture177DB5[] = {0x88,0x86,0x9A,0x08,0x00,0x00};
        ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x177DB5)), sizeof(capture177DB5)) &&
            !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x177DB5)), insider ? insider_capture177DB5 : capture177DB5, sizeof(capture177DB5));
        constexpr BYTE capture1054B3[] = {0x4C,0x39,0x99,0x88,0x00,0x00,0x00};
        ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x1054B3)), sizeof(capture1054B3)) &&
            !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x1054B3)), capture1054B3, sizeof(capture1054B3));
        constexpr BYTE capture105526[] = {0x41,0x0F,0x11,0x86,0x28,0x08,0x00,0x00};
        ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x105526)), sizeof(capture105526)) &&
            !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x105526)), capture105526, sizeof(capture105526));
        constexpr BYTE capture179317[] = {0x48,0x8B,0x99,0x90,0x00,0x00,0x00};
        ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x179317)), sizeof(capture179317)) &&
            !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x179317)), capture179317, sizeof(capture179317));
        constexpr BYTE capture17935B[] = {0x48,0x8B,0x87,0xF8,0x00,0x00,0x00};
        ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x17935B)), sizeof(capture17935B)) &&
            !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x17935B)), capture17935B, sizeof(capture17935B));
        constexpr BYTE capture179362[] = {0x48,0x8B,0x48,0x18};
        ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x179362)), sizeof(capture179362)) &&
            !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x179362)), capture179362, sizeof(capture179362));
    }
    // The native consumer adds eight before retaining and querying the bitmap size.
    constexpr BYTE targetUpcast[] = {0x48,0x8D,0x5E,0x08};
    constexpr BYTE insider_targetUpcast[] = {0x49,0x8D,0x7E,0x08};
    constexpr BYTE realizationSize[] = {0x48,0x8B,0x40,0x20};
    constexpr BYTE bitmapConstruct[] = {0x40,0x53,0x48,0x83,0xEC,0x20,0x48,0x83,0x21,0x00};
    ready = ready && IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x1571D5)), sizeof(targetUpcast)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x1571D5)), insider ? insider_targetUpcast : targetUpcast, sizeof(targetUpcast)) &&
        IsReadableMemory(reinterpret_cast<void*>(base + Mesh25BackendRva(0x157231)), sizeof(realizationSize)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25BackendRva(0x157231)), realizationSize, sizeof(realizationSize)) &&
        IsReadableMemory(reinterpret_cast<void*>(g_mesh25BitmapConstruct), sizeof(bitmapConstruct)) &&
        !std::memcmp(reinterpret_cast<void*>(g_mesh25BitmapConstruct), bitmapConstruct, sizeof(bitmapConstruct));
    ready = ready && ReadPointerMember(g_mesh25ModernGeometryVtable, 8) == reinterpret_cast<void*>(base + Mesh25BackendRva(0x1E2760)) &&
        ReadPointerMember(g_mesh25ModernGeometryVtable, 16) == reinterpret_cast<void*>(base + Mesh25BackendRva(0x22D0F0));
    ready = ready && ReadPointerMember(g_mesh25BackdropResourceVtable, 8) == reinterpret_cast<void*>(base + Mesh25BackendRva(0x1E2760)) &&
        ReadPointerMember(g_mesh25BackdropResourceVtable, 16) == reinterpret_cast<void*>(base + Mesh25BackendRva(0x22D0F0));
    g_mesh25BackdropTagName = reinterpret_cast<void*>(base + Mesh25BackendRva(0x3C3398));
    ready = ready && WindhawkUtils::SetFunctionHook(graph, Mesh25SubgraphsHook, &g_mesh25SubgraphsOriginal);
    g_mesh25BackdropRenderReady.store(ready, std::memory_order_release);
    Wh_Log(L"MESH 25H2 SCREEN BACKDROP: ready=%d filtered=1 nativeGeometry=1 maxPasses=8", ready);
}

static bool InitializeMesh25AcrylicBridge()
{
    HMODULE core = GetModuleHandleW(L"dwmcore.dll");
    const auto base = reinterpret_cast<uintptr_t>(core);
    CoreMaterialInput_t validate = nullptr;
    CoreDrawVisualTree_t draw = nullptr;
    CoreBackdropEffectInput_t generate = nullptr;
    const WindhawkUtils::SYMBOL_HOOK dwmcoreDllAcrylicHooks[] = {
        {{L"public: long __cdecl CDrawingContext::DrawVisualTree("
           L"class CVisualTree const *,class TMil3DRect<float,class TMilRect_<float,"
           L"struct D2D_RECT_F,struct D3D_RECT_F,struct D2D_POINTANDSIZE_F,struct RectUniqueness::NotNeeded>,"
           L"struct D3D_RECT_F,struct MilPointAndSizeF,struct RectUniqueness::NotNeeded> const &,class COcclusionContext const *,"
           L"enum ClearMode::Enum,bool,class CVisual *)"}, &draw, nullptr, true},
        {{L"public: long __cdecl CDrawingContext::ValidateBVIEffectInputForRender("
           L"class TMilRect_<float,struct D2D_RECT_F,struct D3D_RECT_F,struct D2D_POINTANDSIZE_F,"
           L"struct RectUniqueness::NotNeeded> const &,bool *)const",
          L"public: long __cdecl CDrawingContext::ValidateBVIEffectInputForRender("
           L"class TMilRect_<float,struct D2D_RECT_F,struct D3D_RECT_F,struct D2D_POINTANDSIZE_F,"
           L"struct RectUniqueness::NotNeeded> const &,bool *)const "}, &validate, nullptr, true},
        {{L"public: struct EffectInput __cdecl CBackdropVisualImage::GenerateEffectInput(void)"},
         &generate, nullptr, true},
        {{L"public: bool __cdecl CBackdropVisualImage::HasValidRenderingRealization("
           L"class RenderTargetInfo const &)const",
          L"public: bool __cdecl CBackdropVisualImage::HasValidRenderingRealization("
           L"class RenderTargetInfo const &)const "}, &g_mesh25BackdropValid, nullptr, true},
        {{L"public: class CTreeData * __cdecl CVisual::FindTreeData(class CVisualTree const *)const",
          L"public: class CTreeData * __cdecl CVisual::FindTreeData(class CVisualTree const *)const "},
         &g_mesh25FindTreeData, nullptr, true},
        {{L"public: struct EffectInput & __cdecl EffectInput::operator=(struct EffectInput const &)"},
         &g_mesh25InputAssign, nullptr, true},
        {{L"public: __cdecl EffectInput::~EffectInput(void)"}, &g_mesh25InputDestroy, nullptr, true},
        {{L"public: __cdecl wil::com_ptr_t<class IRenderTargetBitmap,struct wil::err_returncode_policy>::"
           L"~com_ptr_t<class IRenderTargetBitmap,struct wil::err_returncode_policy>(void)"},
         &g_mesh25BitmapDestroy, nullptr, true},
        {{L"const CBackdropVisualImage::`vftable'{for `CResource'}"},
         &g_mesh25BackdropResourceVtable, nullptr, true},
        {{L"const CDesktopTree::`vftable'"}, &g_mesh25DesktopTreeVtable, nullptr, true},
        {{L"const CDesktopTreeData::`vftable'"}, &g_mesh25DesktopDataVtable, nullptr, true},
    };
    WindhawkUtils::HookSymbols(core, dwmcoreDllAcrylicHooks, ARRAYSIZE(dwmcoreDllAcrylicHooks));
    const bool insider = g_meshNativeProfile->earlyLayout;
    g_meshDesktopCropOnly = !Mesh25CoreRva(0xAE38) && Mesh25CoreRva(0x16969D);
    const auto matches = [base](uintptr_t rva, const auto& bytes)
    {
        const auto* code = reinterpret_cast<const BYTE*>(base + Mesh25CoreRva(rva));
        return IsReadableMemory(code, sizeof(bytes)) && !std::memcmp(code, bytes, sizeof(bytes));
    };
    constexpr BYTE inputSize[] = {0x44,0x8D,0x42,0x70};
    constexpr BYTE contextPath[] = {0x4C,0x8B,0xB9,0x20,0x1F,0x00,0x00};
    constexpr BYTE desktopRegistry[] = {0x49,0x8B,0x93,0x90,0x00,0x00,0x00,0x49,0x8B,0xB3,0x98,0x00,0x00,0x00};
    constexpr BYTE updatedContext[] = {0x4C,0x8B,0xB1,0x90,0x0C,0x00,0x00,0x48,0x8B,0xB1,0x20,0x1F,0x00,0x00};
    constexpr BYTE updatedRegistry[] = {0x4D,0x8B,0x8B,0x90,0x00,0x00,0x00,0x49,0x8B,0x9B,0x98,0x00,0x00,0x00};
    constexpr BYTE visualData[] = {0x4D,0x8D,0x9E,0x48,0x01,0x00,0x00};
    constexpr BYTE imagePath[] = {0x4C,0x8B,0x82,0xF8,0x07,0x00,0x00,0x48,0x8B,0x92,0xF0,0x07,0x00,0x00};
    constexpr BYTE inputFlags[] = {0x66,0xC7,0x47,0x68,0x01,0x01,0xC6,0x47,0x6A,0x01};
    const bool updated = !insider;
    constexpr BYTE visualOwner[] = {0x4C,0x8B,0xB1,0x90,0x0C,0x00,0x00};
    constexpr BYTE visualOffset[] = {0x4C,0x8D,0x96,0x48,0x01,0x00,0x00};
    constexpr BYTE visualRegistry[] = {0x49,0x8B,0x92,0x90,0,0,0,0x49,0x8B,0xBA,0x98,0,0,0};
    constexpr BYTE visualPath[] = {0x4D,0x8B,0x88,0xF8,7,0,0,0x4D,0x8B,0x80,0xF0,7,0,0};
    const bool fields = g_meshDesktopCropOnly ?
        matches(0x1C2FF, inputSize) && matches(0x2257D, inputFlags) &&
        matches(0x16969D, visualOwner) && matches(0x16969E, contextPath) &&
        matches(0x16969F, visualOffset) && matches(0x1696A0, visualRegistry) &&
        matches(0x1696A1, visualPath) :
        updated ? matches(0x1C2FF, inputSize) && matches(0x104851, updatedContext) &&
        matches(0x104881, visualData) && matches(0x104891, updatedRegistry) &&
        matches(0x1048B1, imagePath) && matches(0x2257D, inputFlags) :
        matches(0xA441F, inputSize) && matches(0x99A0, contextPath) && matches(0x99D9, desktopRegistry);
    constexpr BYTE insider16729[] = {0x48,0x8B,0xB9,0x90,0x0C,0x00,0x00};
    const bool check16729 = !insider || (IsReadableMemory(reinterpret_cast<void*>(base + Mesh25CoreRva(0x16729)), sizeof(insider16729)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25CoreRva(0x16729)), insider16729, sizeof(insider16729)));
    constexpr BYTE insider16759[] = {0x4C,0x8D,0x9F,0x48,0x01,0x00,0x00};
    const bool check16759 = !insider || (IsReadableMemory(reinterpret_cast<void*>(base + Mesh25CoreRva(0x16759)), sizeof(insider16759)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25CoreRva(0x16759)), insider16759, sizeof(insider16759)));
    constexpr BYTE insider1678D[] = {0x4D,0x8B,0x82,0xF0,0x07,0x00,0x00,0x4D,0x8B,0x8A,0xF8,0x07,0x00,0x00};
    const bool check1678D = !insider || (IsReadableMemory(reinterpret_cast<void*>(base + Mesh25CoreRva(0x1678D)), sizeof(insider1678D)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25CoreRva(0x1678D)), insider1678D, sizeof(insider1678D)));
    constexpr BYTE insider42EBE[] = {0x66,0xC7,0x47,0x68,0x01,0x01,0xC6,0x47,0x6A,0x01};
    const bool check42EBE = !insider || (IsReadableMemory(reinterpret_cast<void*>(base + Mesh25CoreRva(0x42EBE)), sizeof(insider42EBE)) &&
        !std::memcmp(reinterpret_cast<void*>(base + Mesh25CoreRva(0x42EBE)), insider42EBE, sizeof(insider42EBE)));
    const bool ready = fields && check16729 && check16759 && check1678D && check42EBE &&
        reinterpret_cast<uintptr_t>(draw) == base + Mesh25CoreRva(0x95918) &&
        reinterpret_cast<uintptr_t>(validate) == base + Mesh25CoreRva(0x98F8) &&
        reinterpret_cast<uintptr_t>(generate) == base + Mesh25CoreRva(0xA4224) &&
        (g_meshDesktopCropOnly ? !g_mesh25BackdropValid :
            reinterpret_cast<uintptr_t>(g_mesh25BackdropValid) == base + Mesh25CoreRva(0xAE38)) &&
        reinterpret_cast<uintptr_t>(g_mesh25FindTreeData) == base + Mesh25CoreRva(0x113FC0) &&
        reinterpret_cast<uintptr_t>(g_mesh25InputAssign) == base + Mesh25CoreRva(0xD1C48) &&
        reinterpret_cast<uintptr_t>(g_mesh25InputDestroy) == base + Mesh25CoreRva(0x136E10) &&
        reinterpret_cast<uintptr_t>(g_mesh25BitmapDestroy) == base + Mesh25CoreRva(0x1CC60) &&
        reinterpret_cast<uintptr_t>(g_mesh25BackdropResourceVtable) == base + Mesh25CoreRva(0x2F5420) &&
        reinterpret_cast<uintptr_t>(g_mesh25DesktopTreeVtable) == base + Mesh25CoreRva(0x300D60) &&
        reinterpret_cast<uintptr_t>(g_mesh25DesktopDataVtable) == base + Mesh25CoreRva(0x2F7F08) &&
        WindhawkUtils::SetFunctionHook(draw, Mesh25DrawVisualTreeHook, &g_mesh25DrawVisualTreeOriginal) &&
        WindhawkUtils::SetFunctionHook(validate, Mesh25BviValidationHook, &g_mesh25BviValidationOriginal) &&
        WindhawkUtils::SetFunctionHook(generate, Mesh25EffectInputHook, &g_mesh25EffectInputOriginal);
    if (ready) InitializeMesh25BackdropRenderer();
    return ready;
}

static bool RetainNativeMeshRoot(void* root)
{
    auto* count = reinterpret_cast<volatile LONG*>(static_cast<BYTE*>(root) + 8);
    if (!IsWritableMemory(const_cast<LONG*>(count), sizeof(LONG)))
        return false;
    LONG current = InterlockedCompareExchange(count, 0, 0);
    for (unsigned int i = 0; i < 8 && current > 0 && current < 0x100000; ++i)
    {
        LONG previous = InterlockedCompareExchange(count, current + 1, current);
        if (previous == current) return true;
        current = previous;
    }
    return false;
}

static size_t NativeVisualVtableRva(void* visual)
{
    void* vtable = ReadPointerMember(visual, 0);
    return IsDwmImageAddress(vtable, sizeof(void*))
        ? reinterpret_cast<uintptr_t>(vtable) -
              reinterpret_cast<uintptr_t>(g_dwmModuleLayout.imageBegin)
        : 0;
}

static bool ReadNativeVisualChildren(void* visual, void**& entries,
                                     unsigned int& count)
{
    entries = nullptr;
    count = 0;
    if (!NativeVisualVtableRva(visual))
        return false;
    auto* collection = static_cast<BYTE*>(visual) + 0x20;
    if (!IsReadableMemory(collection, 0x2C) ||
        ReadPointerMember(collection, 0) != g_nativeMeshCollectionVtable ||
        ReadPointerMember(collection, 8) != visual)
        return false;
    std::memcpy(&count, collection + 0x28, sizeof(count));
    if (count > 256)
        return false;
    if (count)
    {
        entries = static_cast<void**>(ReadPointerMember(collection, 0x10));
        if (!IsReadableMemory(entries, count * sizeof(void*)))
            return false;
    }
    return true;
}

using ShellAnimationsEnabled_t = bool(__cdecl*)(const void*);
ShellAnimationsEnabled_t g_shellAnimationsEnabledOriginal = nullptr;
uintptr_t g_shellAnimationsReturnRva = 0;
using Mesh25CaptureTransition_t = void(__cdecl*)(void*, int);
Mesh25CaptureTransition_t g_mesh25CaptureTransitionOriginal = nullptr;

static void* GetMesh25ShellTransitionWindowData(const void* state)
{
    if (!state || !g_mesh25Ready) return nullptr;
    const auto* base = static_cast<const BYTE*>(g_dwmModuleLayout.imageBegin);
    const auto* handler = static_cast<const BYTE*>(state) - 0x18;
    if (ReadPointerMember(handler, 0) != base + Mesh25UdwmRva(0xF9E70)) return nullptr;
    // ITopLevelWindow3DWrapper is the implementation's +8 interface.
    void* wrapper = ReadPointerMember(handler, 0x20);
    if (ReadPointerMember(wrapper, 0) != base + Mesh25UdwmRva(0xFAA00)) return nullptr;
    void* window = ReadPointerMember(wrapper, 0x18);
    if (!IsDwmObjectPointerValid(window, g_topLevelWindow3DVtable)) return nullptr;
    void* data = ReadPointerMember(window, g_topLevelWindow3DWindowDataOffset);
    if (!data) return nullptr;
    if (g_windowDataTopLevelWindow3DOffset != SIZE_MAX)
    {
        if (ReadPointerMember(data, g_windowDataTopLevelWindow3DOffset) != window) return nullptr;
    }
    else if (!IsTopLevelWindowForWindowData(
        ReadPointerMember(data, g_windowDataTopLevelWindowOffset), data)) return nullptr;
    return data;
}

static bool ReadMesh25ShellTransitionBounds(const void* state, HWND hwnd, RECT& start)
{
    const auto* handler = static_cast<const BYTE*>(state) - 0x18;
    unsigned type = 0;
    if (!IsReadableMemory(handler + 0x30, sizeof(type))) return false;
    std::memcpy(&type, handler + 0x30, sizeof(type));
    // Only maximize/snap CaptureVisuals stores this native source rectangle.
    float bounds[4] = {};
    if (type == 2 && IsReadableMemory(handler + 0x4C, sizeof(bounds)))
    {
        std::memcpy(bounds, handler + 0x4C, sizeof(bounds));
        const bool finite = std::all_of(std::begin(bounds), std::end(bounds), [](float value)
            { return std::isfinite(value) && std::abs(value) <= 131072.0f; });
        if (finite && bounds[2] > 0 && bounds[3] > 0)
        {
            start = {static_cast<LONG>(std::lround(bounds[0])),
                     static_cast<LONG>(std::lround(bounds[1])),
                     static_cast<LONG>(std::lround(double(bounds[0]) + bounds[2])),
                     static_cast<LONG>(std::lround(double(bounds[1]) + bounds[3]))};
            if (ValidMeshWindowRect(start)) return true;
        }
    }
    const auto now = GetTickCount64();
    AcquireSRWLockShared(&g_mesh25TransitionLock);
    for (const auto& entry : g_mesh25TransitionStarts)
        if (entry.hwnd == hwnd && now < entry.expires)
        {
            start = entry.bounds;
            break;
        }
    ReleaseSRWLockShared(&g_mesh25TransitionLock);
    return ValidMeshWindowRect(start);
}

static void __cdecl Mesh25CaptureTransitionHook(void* handler, int type)
{
    g_mesh25CaptureTransitionOriginal(handler, type);
    if ((type != 2 && type != 3) || !handler ||
        g_unloading.load(std::memory_order_acquire)) return;
    void* data = GetMesh25ShellTransitionWindowData(static_cast<const BYTE*>(handler) + 0x18);
    const HWND hwnd = GetHwndFromWindowData(data);
    RECT start = {};
    if (hwnd && IsWindowVisible(hwnd) && !IsIconic(hwnd) &&
        IsEligibleWindowForStateThrob(hwnd) &&
        ReadWindowRectForRenderer(hwnd, &start) && ValidMeshWindowRect(start))
        QueueMesh25TransitionBounds(hwnd, start, false);
}

static void* GetShellMeshTransitionWindowData(const void* state)
{
    if (!state) return nullptr;
    const auto* base = static_cast<const BYTE*>(g_dwmModuleLayout.imageBegin);
    // This caller passes the address of the handler's transition-state member.
    const auto* handler = static_cast<const BYTE*>(state) - 0x18;
    if (ReadPointerMember(handler, 0) != base + 0x1155B8) return nullptr;
    void* windowWrapper = ReadPointerMember(handler, 0x20);
    if (ReadPointerMember(windowWrapper, 0) != base + 0x119B08) return nullptr;
    void* window = ReadPointerMember(windowWrapper, 0x18);
    if (!IsDwmObjectPointerValid(window, g_topLevelWindow3DVtable)) return nullptr;

    const auto* snapshotWrapper = static_cast<const BYTE*>(ReadPointerMember(handler, 0x28));
    if (ReadPointerMember(snapshotWrapper, 0) != base + 0x119948 ||
        ReadPointerMember(snapshotWrapper, 0x28) != window) return nullptr;
    return ReadPointerMember(window, g_topLevelWindow3DWindowDataOffset);
}

static bool HasPresentedLiveMesh(HWND hwnd)
{
    if (!g_nativeMeshActive.load(std::memory_order_acquire) ||
        g_nativeMeshStopRequested.load(std::memory_order_acquire) ||
        g_nativeMeshSourcePending.load(std::memory_order_acquire) ||
        hwnd != g_nativeMeshHwnd.load(std::memory_order_acquire)) return false;

    const auto key = g_coreMaterialReadyKey.load(std::memory_order_acquire);
    return key && hwnd == g_coreMaterialTargetHwnd.load(std::memory_order_acquire) &&
           key == g_coreMaterialTargetKey.load(std::memory_order_acquire);
}

static bool __cdecl ShellAnimationsEnabledHook(const void* state)
{
    const auto* base = static_cast<const BYTE*>(g_dwmModuleLayout.imageBegin);
    const bool nativeAnimations = g_shellAnimationsEnabledOriginal(state);
    if (!nativeAnimations || __builtin_return_address(0) != base + g_shellAnimationsReturnRva ||
        g_unloading.load(std::memory_order_acquire) ||
        !g_meshWindowTransitionsReady.load(std::memory_order_acquire)) return nativeAnimations;

    const auto settings = GetSettingsSnapshot();
    if (settings.rendererMode != RendererMode::Mesh || !settings.windowStateWobbleEnabled) return true;
    RECT capturedBounds = {};
    void* windowData = g_mesh25Ready ? GetMesh25ShellTransitionWindowData(state) :
                                     GetShellMeshTransitionWindowData(state);
    const HWND hwnd = GetHwndFromWindowData(windowData);
    if (!hwnd)
    {
        Wh_Log(L"MESH SHELL TRANSITION: source=native reason=owner-unverified");
        return true;
    }
    if (!IsWindowVisible(hwnd) || IsIconic(hwnd) || !IsEligibleWindowForStateThrob(hwnd)) return true;
    if (g_mesh25Ready && !ReadMesh25ShellTransitionBounds(state, hwnd, capturedBounds))
    {
        Wh_Log(L"MESH SHELL TRANSITION: HWND=%p reason=source-bounds-unavailable build=25H2", hwnd);
        return true;
    }

    const bool sceneReady = g_eventThreadMessageTarget.load(std::memory_order_acquire) &&
        g_dwmSceneThreadId.load(std::memory_order_acquire) &&
        !g_sceneWakeAwaitingNativeTimeline.load(std::memory_order_acquire) &&
        !g_sceneWakeStalled.load(std::memory_order_acquire);
    const bool liveReady = HasPresentedLiveMesh(hwnd);
    const bool canBridge = IsTopLevelWindowForWindowData(
        ReadPointerMember(windowData, g_windowDataTopLevelWindowOffset), windowData);
    const bool takeOver = sceneReady && (liveReady || canBridge) &&
        (g_mesh25Ready ? QueueMesh25TransitionBounds(hwnd, capturedBounds, true) :
         PostThreadMessageW(g_eventThreadMessageTarget.load(std::memory_order_acquire),
                            WM_WOBBLY_NATIVE_WINDOW_TRANSITION, reinterpret_cast<WPARAM>(hwnd),
                            NATIVE_TRANSITION_SHELL_CONFIRMED));
    const auto captureKey = g_coreMaterialTargetKey.load(std::memory_order_acquire);
    const bool bitmapReady = captureKey && hwnd == g_coreMaterialTargetHwnd.load(std::memory_order_acquire) &&
        captureKey == g_coreMaterialReadyKey.load(std::memory_order_acquire);
    Wh_Log(L"MESH SHELL TRANSITION: HWND=%p source=%s build=%s bitmapReady=%d sourcePending=%d sceneReady=%d", hwnd,
           takeOver ? (liveReady ? L"live-mesh" : L"live-window-bridge") : L"native-scene-not-ready",
           g_mesh25Ready ? L"25H2" : L"23H2", bitmapReady,
           g_nativeMeshSourcePending.load(std::memory_order_acquire), sceneReady);
    // Let PostTransition take its own immediate completion and cleanup path.
    return !takeOver;
}

static void InitializeLiveMeshShellTransition()
{
    if (!g_meshWindowTransitionsReady.load(std::memory_order_acquire)) return;
    if (g_mesh25Ready)
    {
        const auto* base = static_cast<const BYTE*>(g_dwmModuleLayout.imageBegin);
        auto matches = [base](uintptr_t rva, const auto& bytes)
        {
            return IsDwmExecutableAddress(base + Mesh25UdwmRva(rva)) &&
                IsReadableMemory(base + Mesh25UdwmRva(rva), sizeof(bytes)) &&
                !std::memcmp(base + Mesh25UdwmRva(rva), bytes, sizeof(bytes));
        };
        constexpr BYTE prefix[] = {0x48,0x83,0xEC,0x48,0x48,0x8B,0x09,0x48,0x8D,0x54,0x24,0x50};
        constexpr BYTE captureBounds[] = {0x48,0x8D,0x56,0x4C,0x0F,0x10,0x00,0xF3,0x0F,0x7F,0x02};
        constexpr BYTE captureEntry[] = {0x48,0x89,0x5C,0x24,0x10,0x48,0x89,0x74,0x24,0x18};
        constexpr BYTE wrapper[] = {0x4D,0x89,0x51,0x20,0x4D,0x85,0xD2};
        const auto& profile = *g_meshNativeProfile;
        const auto caller = base + Mesh25UdwmRva(0x14E79);
        const size_t length = profile.earlyLayout ? 13 : 17;
        const bool nativeBranch = IsDwmExecutableAddress(caller) && IsReadableMemory(caller, length) &&
            !std::memcmp(caller, profile.caller, length) && matches(0x1506B, profile.completion);
        const bool ready = matches(0x147A8, prefix) && nativeBranch && matches(0x15EC7, captureBounds) &&
            matches(0x16AA3, wrapper) && matches(0x15DFC, captureEntry) &&
            WindhawkUtils::SetFunctionHook(reinterpret_cast<Mesh25CaptureTransition_t>(
                const_cast<BYTE*>(base + Mesh25UdwmRva(0x15DFC))), Mesh25CaptureTransitionHook,
                &g_mesh25CaptureTransitionOriginal) &&
            WindhawkUtils::SetFunctionHook(reinterpret_cast<ShellAnimationsEnabled_t>(
                const_cast<BYTE*>(base + Mesh25UdwmRva(0x147A8))), ShellAnimationsEnabledHook,
                &g_shellAnimationsEnabledOriginal);
        if (ready) g_shellAnimationsReturnRva = Mesh25UdwmRva(0x14E82);
        Wh_Log(L"MESH 25H2 SHELL TRANSITION SUPPORT: ready=%d capturedStartBounds=1", ready);
        return;
    }
    if (g_dwmModuleLayout.timeDateStamp != 0xE19C3234 ||
        g_dwmModuleLayout.sizeOfImage != 0x16A000 ||
        g_topLevelWindow3DWindowDataOffset != 0x150) return;

    const auto* base = static_cast<const BYTE*>(g_dwmModuleLayout.imageBegin);
    auto* entry = const_cast<BYTE*>(base + 0xF76E4);
    constexpr BYTE prefix[] = {0x48,0x83,0xEC,0x28,0x48,0x8B,0x09,0xC6,0x44,0x24,0x30,0x00};
    constexpr BYTE caller[] = {0x48,0x8D,0x4E,0x18,0xE8,0xA9,0xF7,0xFF,0xFF,0x84,0xC0,0x74,0x21};
    constexpr BYTE completion[] = {0xE8,0xA9,0xF6,0xFF,0xFF};
    const bool ready = IsDwmExecutableAddress(entry) && IsReadableMemory(entry, sizeof(prefix)) &&
        !std::memcmp(entry, prefix, sizeof(prefix)) &&
        IsReadableMemory(base + 0xF7F32, sizeof(caller)) && !std::memcmp(base + 0xF7F32, caller, sizeof(caller)) &&
        IsReadableMemory(base + 0xF816A, sizeof(completion)) &&
        !std::memcmp(base + 0xF816A, completion, sizeof(completion)) &&
        WindhawkUtils::SetFunctionHook(reinterpret_cast<ShellAnimationsEnabled_t>(entry),
                                      ShellAnimationsEnabledHook, &g_shellAnimationsEnabledOriginal);
    if (ready) g_shellAnimationsReturnRva = 0xF7F3B;
    Wh_Log(L"MESH SHELL TRANSITION SUPPORT: ready=%d liveWindowBridge=1", ready);
}

static bool IsNativeBackdropSourceRoot(void* topLevelWindow, void* border,
                                       void* sourceRoot)
{
    if (!g_nativeBackdropVisualVtable || !border || !sourceRoot ||
        ReadPointerMember(sourceRoot, 0) != g_nativeBackdropVisualVtable ||
        ReadPointerMember(border, 0x18) != sourceRoot ||
        ReadPointerMember(sourceRoot, 0x18) != topLevelWindow)
        return false;
    void** children = nullptr;
    unsigned int count = 0;
    return ReadNativeVisualChildren(sourceRoot, children, count) &&
           count == 1 && children[0] == border;
}

static bool IsNativeMeshSourceCurrent(void* topLevelWindow, void* sourceRoot,
                                      void* sourceProxy, bool backdropSource)
{
    void* border = g_topLevelWindowGetRootVisual(topLevelWindow, 0);
    if (backdropSource ? !IsNativeBackdropSourceRoot(topLevelWindow, border, sourceRoot)
                       : border != sourceRoot)
        return false;
    return sourceRoot && NativeVisualVtableRva(sourceRoot) &&
           g_nativeMeshGetVisualProxy(sourceRoot) == sourceProxy;
}

// Native capture source begin: exact 23H2 layout, independently tested below.
// A sub-pixel original contribution keeps native backdrop realization active.
static constexpr double kNativeOriginalOpacity = 1.0 / 65536.0;
class NativeCaptureGuard
{
public:
    explicit NativeCaptureGuard(bool needed)
        : NativeCaptureGuard(needed, g_nativeCapturedSourceReady
                                         ? g_nativeCaptureCriticalSection : nullptr) {}
    NativeCaptureGuard(bool needed, void* section)
        : section_(needed ? static_cast<CRITICAL_SECTION*>(section) : nullptr),
          acquired_(!needed || (section_ && TryEnterCriticalSection(section_))) {}
    ~NativeCaptureGuard() { if (section_ && acquired_) LeaveCriticalSection(section_); }
    NativeCaptureGuard(const NativeCaptureGuard&) = delete;
    NativeCaptureGuard& operator=(const NativeCaptureGuard&) = delete;
    bool acquired() const { return acquired_; }
private:
    CRITICAL_SECTION* section_;
    bool acquired_;
};

// Callers hold the production capture critical section while using this
// borrowed root/proxy. No lock is acquired by a guessed internal ABI call.
static void* GetNativeCapturedSource(void* capturedRepresentation, void** visual = nullptr)
{
    if (visual) *visual = nullptr;
    if (!g_nativeCapturedSourceReady ||
        ReadPointerMember(capturedRepresentation, 0) != g_nativeCapturedRepresentationVtable ||
        !ReadPointerMember(capturedRepresentation, 0x20))
        return nullptr;
    void* root = ReadPointerMember(capturedRepresentation, 0x30);
    if (!NativeVisualVtableRva(root)) return nullptr;
    if (visual) *visual = root;
    void* proxy = ReadPointerMember(root, 0x10);
    if (!IsVisualProxyPointerValid(proxy)) return nullptr;
    return proxy;
}

static void ReleaseNativeCapturedSource(void* representation)
{
    void* listener = ReadPointerMember(representation, 0xA8);
    const bool ownedListener = listener &&
        ReadPointerMember(listener, 0) == g_nativeCaptureListenerVtable;
    const unsigned long references = g_cBaseObjectRelease(representation);
    // Native callbacks must remain valid even if another native owner retains
    // this captured source. The tiny heap record never points into mod code.
    if (ownedListener && !references) HeapFree(GetProcessHeap(), 0, listener);
}

static long CreateNativeCapturedSource(void* windowData, void** representation,
                                      const wchar_t*& stage)
{
    *representation = nullptr;
    stage = L"Compatibility";
    if (!g_nativeCapturedSourceReady || !windowData) return E_NOTIMPL;
    // Same usage/scale as CapturedWindowSWRVisual. Its normal-window root is
    // initially null; explicitly build and validate the owned native subtree.
    auto* listener = static_cast<void**>(HeapAlloc(GetProcessHeap(), 0, sizeof(void*)));
    if (!listener) return E_OUTOFMEMORY;
    *listener = g_nativeCaptureListenerVtable;
    stage = L"CreateRepresentation";
    long result = g_nativeCapturedRepresentationCreate(
        0xA0, listener, windowData, 0, 100, representation);
    if (result < 0 || !*representation)
    {
        HeapFree(GetProcessHeap(), 0, listener);
        return result < 0 ? result : E_UNEXPECTED;
    }
    if (ReadPointerMember(*representation, 0) != g_nativeCapturedRepresentationVtable ||
        ReadPointerMember(*representation, 0x20) != windowData)
        return E_UNEXPECTED;
    stage = L"EnsureOwnedRoot";
    result = g_nativeCapturedRepresentationEnsureRoot(*representation);
    if (result < 0) return result;
    stage = L"ValidateRepresentation";
    result = g_nativeCapturedRepresentationValidate(*representation);
    if (result < 0) return result;
    stage = L"ResolveSource";
    return GetNativeCapturedSource(*representation) ? S_OK : E_NOINTERFACE;
}

static bool IsNativeCapturedSourceSeparate(void* capturedRepresentation, void* original)
{
    void* root = nullptr;
    if (!GetNativeCapturedSource(capturedRepresentation, &root)) return false;
    auto separatePath = [](void* node, void* forbidden)
    {
        void* visited[16] = {};
        for (unsigned i = 0; node && i < ARRAYSIZE(visited); ++i)
        {
            if (node == forbidden || !NativeVisualVtableRva(node) ||
                std::find(visited, visited + i, node) != visited + i)
                return false;
            visited[i] = node;
            node = ReadPointerMember(node, 0x18);
        }
        return !node;
    };
    return separatePath(root, original) && separatePath(original, root);
}

static bool ReadNativeOpacity(void* visual, double& opacity, size_t offset = 0xC0)
{
    if (!visual || !NativeVisualVtableRva(visual)) return false;
    const auto* field = static_cast<const BYTE*>(visual) + offset;
    if (!IsReadableMemory(field, sizeof(opacity))) return false;
    std::memcpy(&opacity, field, sizeof(opacity));
    return std::isfinite(opacity) && opacity >= 0.0 && opacity <= 1.0;
}

static void RestoreNativeOriginal(NativeMeshState& state)
{
    g_nativeMeshSourcePending.store(false, std::memory_order_release);
    if (!state.originalHidden) return;
    double current = 0.0;
    const bool owned = ReadNativeOpacity(state.root, current, state.uses25H2Capture ? 0x78 : 0xC0) &&
                       current == kNativeOriginalOpacity;
    if (owned && g_nativeVisualSetOpacity) g_nativeVisualSetOpacity(state.root, state.originalOpacity);
    state.originalHidden = false;
    Wh_Log(L"MESH ORIGINAL RESTORED: HWND=%p propertyOwned=%d", state.hwnd, owned);
}

static bool MaintainNativeOriginalHide(NativeMeshState& state, bool transition = false)
{
    const auto key = state.materialKey;
    if (!key || key != g_coreMaterialTargetKey.load(std::memory_order_acquire)) return false;
    double current = 0.0;
    const size_t opacityOffset = state.uses25H2Capture ? 0x78 : 0xC0;
    if (state.originalHidden)
    {
        if (g_coreMaterialReadyKey.load(std::memory_order_acquire) != key ||
            !ReadNativeOpacity(state.root, current, opacityOffset)) return false;
        if (current == kNativeOriginalOpacity) return true;
        if (!transition || !state.uses25H2Capture || current != 1.0 || state.originalOpacity != 1.0)
            return false;
        // The Shell reset the original during a live transition. Preserve the
        // existing bitmap and recheck ownership before suppressing it again.
        state.originalHidden = false;
    }
    if (g_coreMaterialReadyKey.load(std::memory_order_acquire) != key)
    {
        const bool waiting = GetTickCount64() - state.attachedAt < 1500;
        if (!state.uses25H2Capture) return waiting;
        // Keep the working sibling while its bitmap observer catches up.
        if (!waiting && !state.captureWaitLogged)
        {
            state.captureWaitLogged = true;
            LogMesh25CaptureObservation(state.hwnd, key);
        }
        return true;
    }
    const bool separate = state.uses25H2Capture ?
        state.captureRoot && ReadPointerMember(state.captureRoot, 0x18) == state.root &&
        ReadPointerMember(state.capturedRepresentation, 0x20) == state.imageSourceProxy :
        IsNativeCapturedSourceSeparate(state.capturedRepresentation, state.root);
    if (!state.capturedRepresentation || !g_nativeVisualSetOpacity || !separate ||
        !ReadNativeOpacity(state.root, state.originalOpacity, opacityOffset) || state.originalOpacity != 1.0)
        return false;
    if (g_coreMaterialReadyKey.load(std::memory_order_acquire) != key ||
        g_coreMaterialTargetKey.load(std::memory_order_acquire) != key) return false;
    state.originalHidden = true;
    g_nativeVisualSetOpacity(state.root, kNativeOriginalOpacity);
    g_nativeMeshSourcePending.store(false, std::memory_order_release);
    Wh_Log(L"MESH ORIGINAL SUPPRESSED: HWND=%p opacity=%.8f source=%s firstFrameMs=%llu",
           state.hwnd, kNativeOriginalOpacity,
           state.uses25H2Capture ? L"IndependentSubtree25H2" : L"OwnedRepresentation",
           GetTickCount64() - state.attachedAt);
    return true;
}// Native capture source end.


static void ReleaseNativeMeshState(NativeMeshState& state)
{
    RestoreNativeOriginal(state);
    ClearCoreMaterialTarget();
    if (state.captureImageResource) state.captureImageResource->Release();
    if (state.captureVisualResource) state.captureVisualResource->Release();
    if (state.visual) g_cBaseObjectRelease(state.visual);
    if (state.transform) g_cBaseObjectRelease(state.transform);
    if (state.instruction) g_cBaseObjectRelease(state.instruction);
    if (state.group) g_cBaseObjectRelease(state.group);
    if (state.mesh) g_cBaseObjectRelease(state.mesh);
    if (state.image) g_cBaseObjectRelease(state.image);
    if (state.capturedRepresentation)
    {
        if (state.uses25H2Capture) g_cBaseObjectRelease(state.capturedRepresentation);
        else ReleaseNativeCapturedSource(state.capturedRepresentation);
    }
    if (state.captureRoot) g_cBaseObjectRelease(state.captureRoot);
    if (state.root) g_cBaseObjectRelease(state.root);
    state = {};
}

static void InvalidateAnimationTransformForNativeMesh(HWND hwnd)
{
    AcquireSRWLockExclusive(&g_animationSlotsLock);
    for (WindowAnimationSlot& slot : g_animationSlots)
    {
        if (slot.active && slot.hwnd == hwnd)
        {
            slot.submittedMeshRevision = 0;
            slot.identityApplied = false;
        }
    }
    ReleaseSRWLockExclusive(&g_animationSlotsLock);
    RequestDwmScenePass();
}

static bool DetachNativeMesh(const wchar_t* reason)
{
    auto& state = g_nativeMeshState;
    g_nativeMeshStopRequested.store(true, std::memory_order_release);
    RestoreNativeOriginal(state);
    NativeCaptureGuard captureGuard(state.capturedRepresentation != nullptr,
        state.uses25H2Capture || g_nativeCapturedSourceReady ? g_nativeCaptureCriticalSection : nullptr);
    if (!captureGuard.acquired()) { RequestDwmScenePass(); return false; }
    if (!state.visual)
    {
        g_nativeMeshHwnd.store(nullptr, std::memory_order_release);
        g_nativeMeshActive.store(false, std::memory_order_release);
        return true;
    }
    void* parent = ReadPointerMember(state.visual, 0x18);
    long result = parent ? g_nativeMeshRemoveFromParent(state.visual) : S_OK;
    parent = ReadPointerMember(state.visual, 0x18);
    if (result < 0 || parent)
    {
        if (!state.detachFailureLogged)
        {
            Wh_Log(L"NATIVE MESH DETACH DEFERRED: HWND=%p reason=%s "
                   L"result=0x%08X parent=%p", state.hwnd, reason,
                   static_cast<unsigned>(result), parent);
            state.detachFailureLogged = true;
        }
        RequestDwmScenePass();
        return false;
    }
    HWND hwnd = state.hwnd;
    Wh_Log(L"%s: HWND=%p reason=%s", state.uses25H2Capture ?
        L"MESH 25H2 DETACHED" : L"NATIVE MESH DETACHED", hwnd, reason);
    ReleaseNativeMeshState(state);
    g_nativeMeshHwnd.store(nullptr, std::memory_order_release);
    g_nativeMeshActive.store(false, std::memory_order_release);
    g_nativeMeshStopRequested.store(false, std::memory_order_release);
    if (!g_unloading.load(std::memory_order_acquire))
        InvalidateAnimationTransformForNativeMesh(hwnd);
    return true;
}

static void CalculateBernsteinBasis(double value, double basis[4]);

// Native mesh math begin: shared with the standalone geometry checks.
static constexpr int NATIVE_MESH_MAX_PADDING = 256;

static int NativeMeshShadowPaddingForDpi(unsigned dpi)
{
    // Reserve 96 DIPs around the window, rounded outward to 16 pixels.
    dpi = std::clamp(dpi ? dpi : 96u, 96u, 384u);
    return std::min(NATIVE_MESH_MAX_PADDING, static_cast<int>((dpi + 15u) & ~15u));
}

static constexpr unsigned int NATIVE_MESH_CELLS = 20;
static constexpr unsigned int NATIVE_MESH_RENDER_CELLS = NATIVE_MESH_CELLS + 2;
static constexpr unsigned int NATIVE_MESH_SIDE = NATIVE_MESH_RENDER_CELLS + 1;
static constexpr unsigned int NATIVE_MESH_VERTEX_COUNT =
    NATIVE_MESH_SIDE * NATIVE_MESH_SIDE;
static constexpr unsigned int NATIVE_MESH_INDEX_COUNT =
    NATIVE_MESH_RENDER_CELLS * NATIVE_MESH_RENDER_CELLS * 6;

static double NativeMeshWindowCoordinate(unsigned int index, int length, int padding)
{
    if (index == 0) return -static_cast<double>(padding);
    if (index == NATIVE_MESH_SIDE - 1) return static_cast<double>(length + padding);
    return static_cast<double>(length) * (index - 1) / NATIVE_MESH_CELLS;
}

static void CalculateNativeMeshBasis(double value, double basis[4])
{
    // Continue the edge tangent into the shadow margin instead of extending
    // the cubic polynomial, which can amplify extreme corner deformation.
    if (value < 0.0)
    {
        basis[0] = 1.0 - 3.0 * value; basis[1] = 3.0 * value;
        basis[2] = basis[3] = 0.0;
    }
    else if (value > 1.0)
    {
        basis[0] = basis[1] = 0.0;
        basis[2] = -3.0 * (value - 1.0); basis[3] = 1.0 + 3.0 * (value - 1.0);
    }
    else
    {
        double remaining = 1.0 - value;
        basis[0] = remaining * remaining * remaining;
        basis[1] = 3.0 * value * remaining * remaining;
        basis[2] = 3.0 * value * value * remaining;
        basis[3] = value * value * value;
    }
}

static bool BuildNativeMeshVertices(const Vec2 (&control)[16],
    int width, int height, int padding,
    NativeMeshPoint3F (&positions)[NATIVE_MESH_VERTEX_COUNT],
    NativeMeshPoint2D (&coordinates)[NATIVE_MESH_VERTEX_COUNT])
{
    if (width < 1 || height < 1 || padding < 0 || padding > NATIVE_MESH_MAX_PADDING ||
        width > 8192 - 2 * padding || height > 8192 - 2 * padding)
        return false;
    for (const Vec2& point : control)
        if (!std::isfinite(point.x) || !std::isfinite(point.y)) return false;
    double sourceXs[NATIVE_MESH_SIDE];
    Vec2 horizontal[NATIVE_MESH_SIDE][4] = {};
    for (unsigned x = 0; x < NATIVE_MESH_SIDE; ++x)
    {
        sourceXs[x] = NativeMeshWindowCoordinate(x, width, padding);
        double basis[4];
        CalculateNativeMeshBasis(sourceXs[x] / width, basis);
        for (unsigned row = 0; row < 4; ++row)
            for (unsigned col = 0; col < 4; ++col)
            {
                const auto& point = control[row * 4 + col];
                horizontal[x][row].x += basis[col] * point.x;
                horizontal[x][row].y += basis[col] * point.y;
            }
    }
    for (unsigned y = 0; y < NATIVE_MESH_SIDE; ++y)
    {
        const double sourceY = NativeMeshWindowCoordinate(y, height, padding);
        double basis[4];
        CalculateNativeMeshBasis(sourceY / height, basis);
        for (unsigned x = 0; x < NATIVE_MESH_SIDE; ++x)
        {
            Vec2 position = {};
            for (unsigned row = 0; row < 4; ++row)
            {
                position.x += basis[row] * horizontal[x][row].x;
                position.y += basis[row] * horizontal[x][row].y;
            }
            if (!std::isfinite(position.x) || !std::isfinite(position.y) ||
                std::abs(position.x) > FLT_MAX || std::abs(position.y) > FLT_MAX)
                return false;
            unsigned int index = y * NATIVE_MESH_SIDE + x;
            positions[index] = {static_cast<float>(position.x),
                                static_cast<float>(position.y), 0.0f};
            // The realized image starts at (0,0); the window starts at (padding,padding).
            coordinates[index] = {sourceXs[x] + padding, sourceY + padding};
        }
    }
    return true;
}


static constexpr auto kNativeMeshIndices = []
{
    std::array<unsigned, NATIVE_MESH_INDEX_COUNT> indices{};
    unsigned int count = 0;
    for (unsigned int y = 0; y < NATIVE_MESH_RENDER_CELLS; ++y)
    {
        for (unsigned int x = 0; x < NATIVE_MESH_RENDER_CELLS; ++x)
        {
            const unsigned int a = y * NATIVE_MESH_SIDE + x;
            const unsigned int b = a + 1;
            const unsigned int c = a + NATIVE_MESH_SIDE;
            const unsigned int d = c + 1;
            indices[count++] = a; indices[count++] = c; indices[count++] = b;
            indices[count++] = b; indices[count++] = c; indices[count++] = d;
        }
    }
    return indices;
}();
// Native mesh math end.
static_assert(GRID_WIDTH == 4 && GRID_HEIGHT == 4);
static_assert(NATIVE_MESH_SIDE == kCoreMeshSide && NATIVE_MESH_VERTEX_COUNT == kCoreMeshVertices && NATIVE_MESH_INDEX_COUNT == kCoreMeshIndices);

static long UploadNativeMeshVertices(void* mesh, bool floatCoordinates,
                                    const Vec2 (&control)[GRID_POINT_COUNT],
                                    int width, int height, int padding, std::uint64_t captureKey = 0)
{
    NativeMeshPoint3F positions[NATIVE_MESH_VERTEX_COUNT];
    NativeMeshPoint2D coordinates[NATIVE_MESH_VERTEX_COUNT];
    if (!BuildNativeMeshVertices(control, width, height, padding, positions, coordinates))
        return E_INVALIDARG;
    if (floatCoordinates)
    {
        if (!g_nativeMeshUpdateMeshFloat) return E_NOTIMPL;
        NativeMeshPoint2F texture[NATIVE_MESH_VERTEX_COUNT];
        for (unsigned i = 0; i < ARRAYSIZE(texture); ++i)
            texture[i] = {static_cast<float>(coordinates[i].x),
                          static_cast<float>(coordinates[i].y)};
        const auto serial = Mesh25SubmissionSerial(captureKey);
        const long result = g_nativeMeshUpdateMeshFloat(mesh, 0, positions, texture,
            NATIVE_MESH_VERTEX_COUNT, kNativeMeshIndices.data(), NATIVE_MESH_INDEX_COUNT);
        if (result >= 0) PublishMesh25GeometryProof(captureKey, serial, positions, texture,
            width + 2 * padding, height + 2 * padding);
        return result;
    }
    if (!g_nativeMeshUpdateMesh) return E_NOTIMPL;
    return g_nativeMeshUpdateMesh(mesh, 0, positions, coordinates,
        NATIVE_MESH_VERTEX_COUNT, kNativeMeshIndices.data(), NATIVE_MESH_INDEX_COUNT);
}

static long InitializeNativeMeshVertices(void* mesh, bool floatCoordinates, int width,
                                         int height, int padding, std::uint64_t captureKey = 0)
{
    Vec2 control[GRID_POINT_COUNT] = {};
    for (unsigned y = 0; y < GRID_HEIGHT; ++y)
        for (unsigned x = 0; x < GRID_WIDTH; ++x)
            control[y * GRID_WIDTH + x] = {
                static_cast<double>(width) * x / (GRID_WIDTH - 1),
                static_cast<double>(height) * y / (GRID_HEIGHT - 1)};
    return UploadNativeMeshVertices(mesh, floatCoordinates, control, width, height, padding, captureKey);
}

static void UpdateNativeVertexMesh(NativeMeshState& state, const RECT* sourceBounds)
{
    if (!state.mesh) return;

    WobbleMesh physics = {};
    RECT physicsRect = {};
    bool geometrySprings = false;
    ULONGLONG generation = 0;
    ULONGLONG revision = 0;
    bool found = false;
    AcquireSRWLockShared(&g_animationSlotsLock);
    for (const WindowAnimationSlot& slot : g_animationSlots)
    {
        if (slot.active && slot.hwnd == state.hwnd)
        {
            physics = slot.mesh;
            physicsRect = slot.meshWindowRect;
            geometrySprings = slot.mesh.geometrySprings;
            generation = slot.generation;
            revision = slot.meshRevision;
            found = true;
            break;
        }
    }
    ReleaseSRWLockShared(&g_animationSlotsLock);
    if (!found)
    {
        DetachNativeMesh(L"slot-inactive");
        return;
    }
    if (!std::isfinite(physics.width) ||
        !std::isfinite(physics.height) ||
        physics.width < 1.0 || physics.height < 1.0)
        return;
    if (state.meshGeneration && state.meshGeneration != generation)
    {
        DetachNativeMesh(L"mesh-generation-changed");
        return;
    }
    if (state.meshGeneration == generation &&
        state.submittedMeshRevision == revision &&
        (!state.uses25H2Capture || !g_nativeMeshSourcePending.load(std::memory_order_acquire)))
        return;

    Vec2 control[GRID_POINT_COUNT] = {};
    Vec2 windowOffset = {};
    if (geometrySprings && (!sourceBounds || !NativeMeshGeometryOffset(*sourceBounds, physicsRect, state.width, state.height, windowOffset)))
        return;
    const double scaleX = geometrySprings ? 1.0 : static_cast<double>(state.width) / physics.width;
    const double scaleY = geometrySprings ? 1.0 : static_cast<double>(state.height) / physics.height;
    for (unsigned int i = 0; i < GRID_POINT_COUNT; ++i)
    {
        const WobblePoint& point = physics.points[i];
        if (!std::isfinite(point.basePosition.x) ||
            !std::isfinite(point.basePosition.y) ||
            !std::isfinite(point.position.x) ||
            !std::isfinite(point.position.y))
        {
            DetachNativeMesh(L"mesh-position-invalid");
            return;
        }
        // Preserve the actual physics deformation. These generous bounds only
        // guard the private DWM mesh API against corrupted coordinates.
        const double limitX = std::max(4096.0, physics.width * 4.0);
        const double limitY = std::max(4096.0, physics.height * 4.0);
        double dx = std::clamp(point.position.x - point.basePosition.x,
                               -limitX, limitX);
        double dy = std::clamp(point.position.y - point.basePosition.y,
                               -limitY, limitY);
        control[i] = {(point.basePosition.x + dx) * scaleX + windowOffset.x,
                      (point.basePosition.y + dy) * scaleY + windowOffset.y};
    }
    const long result = UploadNativeMeshVertices(state.mesh, state.uses25H2Capture,
        control, state.width, state.height, state.sourcePadding, state.uses25H2Capture ? state.materialKey : 0);
    if (result < 0)
    {
        Wh_Log(L"NATIVE VERTEX MESH UPDATE FAILED: HWND=%p result=0x%08X",
               state.hwnd, static_cast<unsigned>(result));
        DetachNativeMesh(L"mesh-update-failed");
        return;
    }
    state.meshGeneration = generation;
    state.submittedMeshRevision = revision;
    if (state.uses25H2Capture && g_nativeMeshSourcePending.exchange(false, std::memory_order_acq_rel))
    {
        Wh_Log(L"MESH 25H2 FIRST GEOMETRY: HWND=%p controls=%u vertices=%u transition=%d",
               state.hwnd, GRID_POINT_COUNT, NATIVE_MESH_VERTEX_COUNT, geometrySprings);
        InvalidateAnimationTransformForNativeMesh(state.hwnd);
    }
}

static bool GetNativeMeshWindowSize(HWND hwnd, int& width, int& height,
                                    int* shadowPadding,
                                    RECT* sourceBounds = nullptr)
{
    ScopedDpiContext coordinates(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    if (!coordinates.valid()) return false;
    RECT windowBounds = {};
    if (!ReadWindowRectForRenderer(hwnd, &windowBounds))
        return false;
    if (sourceBounds) *sourceBounds = windowBounds;
    const int windowWidth = windowBounds.right - windowBounds.left;
    const int windowHeight = windowBounds.bottom - windowBounds.top;
    RECT frameBounds = {};
    bool hasFrameBounds = g_dwmGetWindowAttribute &&
        SUCCEEDED(g_dwmGetWindowAttribute(hwnd, DWMWA_EXTENDED_FRAME_BOUNDS,
                                          &frameBounds, sizeof(frameBounds)));
    const int frameWidth = hasFrameBounds ?
        frameBounds.right - frameBounds.left : 0;
    const int frameHeight = hasFrameBounds ?
        frameBounds.bottom - frameBounds.top : 0;
    // Extended frame bounds are physical but omit invisible resize borders.
    // If GetWindowRect is virtualized, restore its full physical outer size.
    UINT windowDpi = GetDpiForWindow(hwnd);
    UINT monitorDpiX = 0;
    UINT monitorDpiY = 0;
    HMONITOR monitor = MonitorFromWindow(hwnd, MONITOR_DEFAULTTONEAREST);
    if (!monitor || !g_getDpiForMonitor ||
        FAILED(g_getDpiForMonitor(monitor, 0, &monitorDpiX, &monitorDpiY)))
        monitorDpiX = monitorDpiY = 0;
    if (shadowPadding)
        *shadowPadding = NativeMeshShadowPaddingForDpi(
            monitorDpiX && monitorDpiY ? std::max(monitorDpiX, monitorDpiY) : windowDpi);
    width = std::max(windowWidth, frameWidth);
    height = std::max(windowHeight, frameHeight);
    if (hasFrameBounds && frameWidth > windowWidth && windowDpi &&
        monitorDpiX > windowDpi)
    {
        width = std::max(width, static_cast<int>(std::lround(
            static_cast<double>(windowWidth) * monitorDpiX / windowDpi)));
    }
    if (hasFrameBounds && frameHeight > windowHeight && windowDpi &&
        monitorDpiY > windowDpi)
    {
        height = std::max(height, static_cast<int>(std::lround(
            static_cast<double>(windowHeight) * monitorDpiY / windowDpi)));
    }
    return width >= 1 && height >= 1 && width <= 8192 && height <= 8192;
}


static long UpdateNativeMeshSourceImage(void* image, void* sourceProxy,
                                         int width, int height, int padding)
{
    if (!image || !IsVisualProxyPointerValid(sourceProxy))
        return E_NOINTERFACE;
    if (padding < 0 || padding > NATIVE_MESH_MAX_PADDING || width < 1 || height < 1 ||
        width > 8192 - 2 * padding || height > 8192 - 2 * padding)
        return E_INVALIDARG;
    NativeMeshRectF rect = {-static_cast<float>(padding), -static_cast<float>(padding),
                             static_cast<float>(width + padding),
                             static_cast<float>(height + padding)};
    constexpr int absoluteMappingMode = 0;
    if (g_nativeMeshUpdateImageD)
    {
        NativeMeshSizeD size = {static_cast<double>(width + 2 * padding),
                                 static_cast<double>(height + 2 * padding)};
        return g_nativeMeshUpdateImageD(image, rect, size, nullptr,
                                         nullptr, sourceProxy,
                                         absoluteMappingMode);
    }
    if (g_nativeMeshUpdateImageF)
    {
        NativeMeshSizeF size = {static_cast<float>(width + 2 * padding),
                                 static_cast<float>(height + 2 * padding)};
        return g_nativeMeshUpdateImageF(image, rect, size, nullptr,
                                         nullptr, sourceProxy,
                                         absoluteMappingMode);
    }
    return E_NOTIMPL;
}

static void* FindMesh25SiblingCollection(void* child)
{
    if (!NativeVisualVtableRva(child)) return nullptr;
    void* parent = g_nativeMeshGetVisualParent(child);
    if (!NativeVisualVtableRva(parent)) return nullptr;
    // CContainerVisual owns the collection; the entry count is relative to it.
    auto* collection = static_cast<BYTE*>(parent) + 0x90;
    if (!IsReadableMemory(collection, 0x2C) || ReadPointerMember(collection, 0) != parent)
        return nullptr;
    unsigned count = 0;
    std::memcpy(&count, collection + 0x20, sizeof(count));
    if (!count || count > 1024) return nullptr;
    auto** entries = static_cast<void**>(ReadPointerMember(collection, 8));
    if (!IsReadableMemory(entries, count * sizeof(void*))) return nullptr;
    return std::count(entries, entries + count, child) == 1 ? collection : nullptr;
}

static long RemoveMesh25VisualFromParent(void* visual)
{
    g_mesh25SetOpacity(visual, 0.0);
    void* collection = FindMesh25SiblingCollection(visual);
    if (!collection) return E_NOINTERFACE;
    using CollectionRemove_t = long(__cdecl*)(void*, void*);
    return reinterpret_cast<CollectionRemove_t>(g_nativeMeshCollectionRemove)(collection, visual);
}

static bool ReadMesh25VisualOffset(void* visual, POINT& offset)
{
    if (!NativeVisualVtableRva(visual)) return false;
    const auto* field = static_cast<const BYTE*>(visual) + 0x40;
    if (!IsReadableMemory(field, sizeof(offset))) return false;
    std::memcpy(&offset, field, sizeof(offset));
    return true;
}

static bool UpdateMesh25SourcePlacement(const NativeMeshState& state)
{
    if (!IsWindow(state.hwnd) || IsIconic(state.hwnd)) return false;
    void* windowList = g_windowListForSceneWake.load(std::memory_order_acquire);
    if (!IsDwmObjectPointerValid(windowList, g_windowListVtable)) return false;
    void* windowData = FindWindowDataByHwnd(windowList, state.hwnd);
    if (!windowData || ReadPointerMember(state.capturedRepresentation, 0x58) != windowData ||
        !IsTopLevelWindowForWindowData(state.root, windowData))
        return false;
    POINT offset = {};
    if (!ReadMesh25VisualOffset(state.root, offset) ||
        ReadPointerMember(state.root, 0x10) != state.sourceProxy ||
        ReadPointerMember(state.capturedRepresentation, state.captureRoot ? 0x20 : 0x18) != state.imageSourceProxy ||
        (state.captureRoot && ReadPointerMember(state.captureRoot, 0x18) != state.root) ||
        g_nativeMeshGetVisualParent(state.root) != state.sourceOwner ||
        g_nativeMeshGetVisualParent(state.visual) != state.sourceOwner)
        return false;
    g_mesh25SetOffset(state.visual, &offset);
    return true;
}

static void MaintainNativeMesh()
{
    if (!IsOnDwmSceneThread() ||
        !g_nativeMeshActive.load(std::memory_order_acquire))
        return;
    auto& state = g_nativeMeshState;
    NativeCaptureGuard captureGuard(state.capturedRepresentation != nullptr,
        state.uses25H2Capture || g_nativeCapturedSourceReady ? g_nativeCaptureCriticalSection : nullptr);
    if (!captureGuard.acquired()) return;
    if (g_unloading.load(std::memory_order_acquire) ||
        g_nativeMeshStopRequested.load(std::memory_order_acquire))
    {
        DetachNativeMesh(g_unloading.load(std::memory_order_acquire)
                                  ? L"unload"
                                  : L"stop-requested");
        return;
    }
    int width = 0;
    int height = 0;
    bool sourceValid = state.uses25H2Capture ? UpdateMesh25SourcePlacement(state) :
        state.root && g_nativeMeshGetVisualProxy(state.root) == state.sourceProxy;
    if (sourceValid && state.capturedRepresentation && !state.uses25H2Capture)
    {
        // The native WindowData listener clears its source on destruction.
        void* windowData = ReadPointerMember(state.capturedRepresentation, 0x20);
        sourceValid = windowData && GetHwndFromWindowData(windowData) == state.hwnd;
        unsigned dirty = 0;
        const auto* flags = static_cast<const BYTE*>(state.capturedRepresentation) + 0x18;
        if (sourceValid && IsReadableMemory(flags, sizeof(dirty)))
        {
            std::memcpy(&dirty, flags, sizeof(dirty));
            if (dirty & 0x1F)
                sourceValid = g_nativeCapturedRepresentationValidate(state.capturedRepresentation) >= 0;
        }
        else sourceValid = false;
        sourceValid = sourceValid &&
            GetNativeCapturedSource(state.capturedRepresentation) == state.imageSourceProxy;
    }
    if (sourceValid && state.backdropSource)
    {
        sourceValid = ReadPointerMember(state.root, 0x18) == state.sourceOwner &&
                      ReadPointerMember(state.visual, 0x18) == state.sourceOwner &&
                      FindNativeMeshSiblingCollection(state.root);
    }
    if (!sourceValid)
        DetachNativeMesh(L"source-changed");
    else
    {
        bool transition = false;
        if (state.uses25H2Capture && state.originalHidden)
        {
            AcquireSRWLockShared(&g_animationSlotsLock);
            for (const auto& slot : g_animationSlots)
                if (slot.active && !slot.retiring && slot.hwnd == state.hwnd &&
                    slot.generation == state.meshGeneration && !slot.dragging &&
                    (slot.meshWindowState || slot.meshPrepareUntil > GetTickCount64()))
                { transition = true; break; }
            ReleaseSRWLockShared(&g_animationSlotsLock);
        }
        if ((!state.uses25H2Capture || state.captureRoot) && !MaintainNativeOriginalHide(state, transition))
        {
            DetachNativeMesh(L"source-not-ready-or-native-opacity");
            return;
        }
        // A temporarily unavailable HWND rectangle is not a replaced visual.
        // Keep the validated source and retry its bounds on the next scene pass.
        int padding = state.sourcePadding;
        RECT sourceBounds = {};
        if (!GetNativeMeshWindowSize(state.hwnd, width, height, &padding, &sourceBounds))
        {
            UpdateNativeVertexMesh(state, nullptr);
            return;
        }
        if ((width != state.width || height != state.height) &&
            std::abs(width - state.width) <= 1 && std::abs(height - state.height) <= 1)
        {
            bool moving = false;
            AcquireSRWLockShared(&g_animationSlotsLock);
            for (const auto& slot : g_animationSlots)
                if (slot.active && slot.hwnd == state.hwnd &&
                    slot.generation == state.meshGeneration)
                {
                    moving = slot.dragging && !slot.mesh.resizing;
                    break;
                }
            ReleaseSRWLockShared(&g_animationSlotsLock);
            if (moving)
            {
                width = state.width;
                height = state.height;
            }
        }
        if (width != state.width || height != state.height || padding != state.sourcePadding)
        {
            long result = UpdateNativeMeshSourceImage(state.image, state.imageSourceProxy,
                                                       width, height, padding);
            if (result < 0)
            {
                Wh_Log(L"NATIVE MESH SOURCE RESIZE FAILED: HWND=%p "
                       L"size=%dx%d result=0x%08X", state.hwnd,
                       width, height, static_cast<unsigned>(result));
                DetachNativeMesh(L"source-resize-failed");
                return;
            }
            state.width = width;
            state.height = height;
            state.sourcePadding = padding;
            state.submittedMeshRevision = 0;

        }
        UpdateNativeVertexMesh(state, &sourceBounds);
    }
}

static bool HasAttachableNativeMeshSlot(HWND hwnd, ULONGLONG generation = 0)
{
    bool attachable = false;
    AcquireSRWLockShared(&g_animationSlotsLock);
    for (const WindowAnimationSlot& slot : g_animationSlots)
    {
        if (slot.active && slot.hwnd == hwnd &&
            (!generation || slot.generation == generation) &&
            slot.settings.rendererMode == RendererMode::Mesh)
        {
            attachable = true;
            break;
        }
    }
    ReleaseSRWLockShared(&g_animationSlotsLock);
    return attachable;
}

static bool TryAttachNativeMesh(HWND hwnd, void* topLevelWindow, void* root,
                                     void* sourceProxy, bool backdropSource,
                                     void* compositor,
                                     void*& image, void*& group,
                                     void*& instruction, void*& mesh,
                                     int width, int height, int sourcePadding,
                                     void*& capturedRepresentation, void* imageSourceProxy)
{
    const bool meshSelected = GetSettingsSnapshot().rendererMode == RendererMode::Mesh;
    if (!meshSelected || !NativeMeshAbiVerified() ||
        !g_topLevelWindowGetRootVisual ||
        g_nativeMeshActive.load(std::memory_order_acquire) ||
        g_unloading.load(std::memory_order_acquire))
    {
        Wh_Log(L"NATIVE MESH SKIPPED: HWND=%p mesh=%d abi=%d",
               hwnd, meshSelected, NativeMeshAbiVerified());
        return false;
    }
    g_nativeMeshStopRequested.store(false, std::memory_order_release);
    if (!IsNativeMeshSourceCurrent(topLevelWindow, root, sourceProxy, backdropSource))
        return false;
    void* collection = FindNativeMeshSiblingCollection(root);
    if (!collection || !RetainNativeMeshRoot(root))
    {
        Wh_Log(L"NATIVE MESH SKIPPED: HWND=%p sibling=%p",
               hwnd, collection);
        return false;
    }

    NativeMeshState pending = {};
    pending.root = root;
    pending.hwnd = hwnd;
    pending.sourceProxy = sourceProxy;
    pending.imageSourceProxy = imageSourceProxy;
    pending.sourceOwner = ReadPointerMember(root, 0x18);
    pending.backdropSource = backdropSource;
    pending.materialKey = g_coreMaterialTargetKey.load(std::memory_order_acquire);
    pending.sourcePadding = sourcePadding;
    pending.width = width;
    pending.height = height;
    const wchar_t* stage = L"CreateVisual";
    long result = g_nativeMeshCreateVisual(&pending.visual);
    if (result >= 0 && !pending.visual) result = E_UNEXPECTED;
    if (result >= 0)
    {
        stage = L"AddInstruction";
        result = g_nativeMeshAddInstruction(pending.visual, instruction);
    }
    if (result >= 0)
    {
        stage = L"PublishRenderData";
        result = g_nativeMeshUpdateRenderData(pending.visual);
    }
    if (result >= 0)
    {
        stage = L"CreateTransform";
        result = g_createMatrixTransformProxy(compositor, &pending.transform);
        if (result >= 0 && !pending.transform) result = E_UNEXPECTED;
    }
    if (result >= 0)
    {
        stage = L"PositionShape";
        const MilMatrix3x2D matrix = {1.0, 0.0, 0.0, 1.0, 0.0, 0.0};
        result = UpdateMatrixTransformProxy(pending.transform, matrix);
    }
    if (result >= 0)
    {
        stage = L"ValidateSibling";
        if (!IsWindow(hwnd) || !HasAttachableNativeMeshSlot(hwnd) ||
            FindNativeMeshSiblingCollection(root) != collection ||
            (capturedRepresentation && GetNativeCapturedSource(capturedRepresentation) != imageSourceProxy) ||
            !IsNativeMeshSourceCurrent(topLevelWindow, root, sourceProxy, backdropSource))
            result = E_UNEXPECTED;
    }
    if (result >= 0)
    {
        stage = L"InsertSibling";
        result = g_nativeMeshInsertRelative(collection, pending.visual,
                                            root, true, false);
    }
    bool inserted = pending.visual && ReadPointerMember(pending.visual, 0x18);
    if (result >= 0 && inserted)
    {
        stage = L"VerifySibling";
        if (ReadPointerMember(pending.visual, 0x18) !=
                ReadPointerMember(root, 0x18) ||
            (capturedRepresentation && GetNativeCapturedSource(capturedRepresentation) != imageSourceProxy) ||
            FindNativeMeshSiblingCollection(root) != collection)
            result = E_UNEXPECTED;
    }
    if (result >= 0 && inserted)
    {
        stage = L"BindTransform";
        void* visualProxy = g_nativeMeshGetVisualProxy(pending.visual);
        result = IsVisualProxyPointerValid(visualProxy)
                     ? g_cVisualProxySetTransform(visualProxy, pending.transform)
                     : E_NOINTERFACE;
    }
    if (result >= 0 && inserted)
    {
        pending.capturedRepresentation = capturedRepresentation;
        capturedRepresentation = nullptr;
        pending.attachedAt = GetTickCount64();
        pending.image = image;
        pending.group = group;
        pending.mesh = mesh;
        pending.instruction = instruction;
        image = group = mesh = instruction = nullptr;
        g_nativeMeshState = pending;
        g_nativeMeshHwnd.store(hwnd, std::memory_order_release);
        g_nativeMeshActive.store(true, std::memory_order_release);
        g_nativeMeshSourcePending.store(true, std::memory_order_release);
        PostThreadMessageW(g_eventThreadMessageTarget.load(std::memory_order_acquire), WM_NULL, 0, 0);
        InvalidateAnimationTransformForNativeMesh(hwnd);
        Wh_Log(L"NATIVE MESH ATTACHED: HWND=%p root=%p "
               L"visual=%p source=%s path=%s duration=until-slot-retirement snapshot=none",
               hwnd, root, pending.visual,
               backdropSource ? L"BackgroundTreatment" : L"WindowBorder",
               L"DrawMesh2D");
        RequestDwmScenePass();
        return true;
    }
    Wh_Log(L"NATIVE MESH ATTACH FAILED: HWND=%p stage=%s "
           L"result=0x%08X inserted=%d", hwnd, stage,
           static_cast<unsigned>(result), inserted);
    if (inserted)
    {
        pending.capturedRepresentation = capturedRepresentation;
        capturedRepresentation = nullptr;
        pending.image = image;
        pending.group = group;
        pending.mesh = mesh;
        pending.instruction = instruction;
        image = group = mesh = instruction = nullptr;
        g_nativeMeshState = pending;
        g_nativeMeshHwnd.store(hwnd, std::memory_order_release);
        g_nativeMeshActive.store(true, std::memory_order_release);
        DetachNativeMesh(L"failed-attach");
    }
    else
    {
        ReleaseNativeMeshState(pending);
    }
    return false;
}

static void CreateVisibleNativeMesh(HWND hwnd, void* topLevelWindow, void* sourceRoot,
                                      void* sourceProxy, bool backdropSource,
                                      void* compositor,
                                      void*& image, int width, int height,
                                      int sourcePadding,
                                      void*& capturedRepresentation, void* imageSourceProxy)
{
    // Exact 23H2 ABI only. The instruction stores base-object references and
    // serializes resource IDs; the core DrawMesh2D path consumes CImageSource.
    if (!IsOnDwmSceneThread() ||
        g_dwmModuleLayout.timeDateStamp != 0xE19C3234 ||
        g_dwmModuleLayout.sizeOfImage != 0x16A000 ||
        !g_nativeMeshCreateMesh || !g_nativeMeshUpdateMesh ||
        !g_nativeMeshCreateGroup || !g_nativeMeshUpdateGroup ||
        !g_nativeMeshCreateMeshInstruction || !g_cBaseObjectRelease ||
        !image || width < 160 || height < 100)
    {
        Wh_Log(L"NATIVE VERTEX MESH: skipped HWND=%p", hwnd);
        return;
    }

    void* mesh = nullptr;
    void* group = nullptr;
    void* instruction = nullptr;
    const wchar_t* stage = L"CreateMesh";
    long result = g_nativeMeshCreateMesh(compositor, &mesh);
    if (result >= 0 && !mesh) result = E_UNEXPECTED;
    if (result >= 0)
    {
        stage = L"UpdateMesh";
        result = InitializeNativeMeshVertices(mesh, false, width, height, sourcePadding);
    }
    if (result >= 0)
    {
        stage = L"CreateGroup";
        result = g_nativeMeshCreateGroup(compositor, &group);
        if (result >= 0 && !group) result = E_UNEXPECTED;
    }
    if (result >= 0)
    {
        stage = L"UpdateGroup";
        result = g_nativeMeshUpdateGroup(group, mesh);
    }
    if (result >= 0)
    {
        stage = L"CreateInstruction";
        result = g_nativeMeshCreateMeshInstruction(group, image, &instruction);
        if (result >= 0 &&
            (!instruction || ReadPointerMember(instruction, 0x10) != group ||
             ReadPointerMember(instruction, 0x18) != image))
            result = E_UNEXPECTED;
    }
    if (result >= 0)
        TryAttachNativeMesh(hwnd, topLevelWindow, sourceRoot, sourceProxy, backdropSource,
                            compositor, image, group, instruction, mesh, width, height,
                            sourcePadding, capturedRepresentation, imageSourceProxy);
    else
        Wh_Log(L"NATIVE VERTEX MESH FAILED: HWND=%p stage=%s result=0x%08X",
               hwnd, stage, static_cast<unsigned>(result));
    if (instruction) g_cBaseObjectRelease(instruction);
    if (group) g_cBaseObjectRelease(group);
    if (mesh) g_cBaseObjectRelease(mesh);
}

static void CreateNativeMeshSource(HWND hwnd, void* windowData, void* topLevelWindow,
                                 void* sourceVisualProxy)
{
    if (!IsOnDwmSceneThread() || !IsVisualProxyPointerValid(sourceVisualProxy) ||
        g_nativeMeshActive.load(std::memory_order_acquire))
    {
        return;
    }
    const bool meshSelected = GetSettingsSnapshot().rendererMode == RendererMode::Mesh;
    if (!meshSelected || !NativeMeshAbiVerified() ||
        !g_coreMaterialBridgeReady.load(std::memory_order_acquire) ||
        g_dwmModuleLayout.timeDateStamp != 0xE19C3234 ||
        g_dwmModuleLayout.sizeOfImage != 0x16A000)
        return;
    if (!HasAttachableNativeMeshSlot(hwnd))
        return;
    ULONGLONG now = GetTickCount64();
    if (g_nativeMeshLastAttemptHwnd == hwnd &&
        now < g_nativeMeshRetryAt)
        return;
    g_nativeMeshLastAttemptHwnd = hwnd;
    g_nativeMeshRetryAt = now + 8;
    void* compositor = g_dwmCompositor.load(std::memory_order_acquire);
    void* expectedVtable =
        g_nativeMeshImageVtable.load(std::memory_order_acquire);
    if (!IsDwmObjectPointerValid(compositor, g_compositorVtable) ||
        !expectedVtable || !g_cBaseObjectRelease || !g_nativeMeshCreateImage ||
        (g_nativeMeshUpdateImageD != nullptr) ==
            (g_nativeMeshUpdateImageF != nullptr))
    {
        return;
    }

    void* sourceRoot = g_topLevelWindowGetRootVisual(topLevelWindow, 0);
    if (!IsNativeMeshSourceCurrent(topLevelWindow, sourceRoot, sourceVisualProxy, false))
        return;
    void* treatment = ReadPointerMember(sourceRoot, 0x18);
    bool backdropSource = false;
    if (IsNativeBackdropSourceRoot(topLevelWindow, sourceRoot, treatment))
    {
        void* treatmentProxy = g_nativeMeshGetVisualProxy(treatment);
        if (IsVisualProxyPointerValid(treatmentProxy))
        {
            sourceRoot = treatment;
            sourceVisualProxy = treatmentProxy;
            backdropSource = true;
        }
    }
    int width = 0;
    int height = 0;
    int sourcePadding = 0;
    if (!GetNativeMeshWindowSize(hwnd, width, height, &sourcePadding))
    {
        return;
    }
    NativeCaptureGuard captureGuard(true);
    if (!captureGuard.acquired()) return;
    g_nativeMeshRetryAt = now + 120;
    Wh_Log(L"NATIVE MESH SOURCE CHOICE: HWND=%p source=%s visual=%p proxy=%p "
           L"host=%p", hwnd,
           backdropSource ? L"BackgroundTreatment" : L"WindowBorder",
           sourceRoot, sourceVisualProxy, ReadPointerMember(sourceRoot, 0x18));
    void* capturedRepresentation = nullptr;
    void* imageSourceProxy = sourceVisualProxy;
    {
        if (!g_nativeCapturedSourceReady || !windowData || GetHwndFromWindowData(windowData) != hwnd ||
            !IsDwmObjectPointerValid(g_desktopManager.load(std::memory_order_acquire), g_desktopManagerVtable))
        {
            Wh_Log(L"NATIVE CAPTURE SOURCE FAILED: HWND=%p stage=Compatibility", hwnd);
            return;
        }
        const wchar_t* stage = nullptr;
        const long result = CreateNativeCapturedSource(windowData, &capturedRepresentation, stage);
        imageSourceProxy = result >= 0 ? GetNativeCapturedSource(capturedRepresentation) : nullptr;
        void* capturedRoot = nullptr;
        GetNativeCapturedSource(capturedRepresentation, &capturedRoot);
        Wh_Log(L"NATIVE CAPTURE SOURCE RESULT: HWND=%p stage=%s result=0x%08X representation=%p root=%p "
               L"proxy=%p hostRoot=%p separate=%d rootVtableRva=0x%zx proxyVtableRva=0x%zx", hwnd, stage, static_cast<unsigned>(result),
               capturedRepresentation, capturedRoot, imageSourceProxy, sourceRoot,
               capturedRepresentation && IsNativeCapturedSourceSeparate(capturedRepresentation, sourceRoot),
               NativeVisualVtableRva(capturedRoot),
               NativeVisualVtableRva(ReadPointerMember(capturedRoot, 0x10)));
        if (result < 0 || !imageSourceProxy ||
            !IsNativeCapturedSourceSeparate(capturedRepresentation, sourceRoot))
        {
            if (capturedRepresentation) ReleaseNativeCapturedSource(capturedRepresentation);
            return;
        }
    }
    Wh_Log(L"NATIVE SOURCE RECT: HWND=%p rect=(%d,%d,%d,%d) "
           L"realization=%dx%d padding=%d", hwnd,
           -sourcePadding, -sourcePadding,
           width + sourcePadding, height + sourcePadding,
           width + 2 * sourcePadding, height + 2 * sourcePadding, sourcePadding);
    void* image = nullptr;
    const long createResult = g_nativeMeshCreateImage(compositor, &image);
    const bool exactImageType = image && ReadPointerMember(image, 0) == expectedVtable;
    long result = createResult < 0 ? createResult : E_NOINTERFACE;
    if (createResult >= 0 && exactImageType)
    {
        SetCoreMaterialTarget(image, imageSourceProxy, hwnd);
        result = g_coreMaterialTargetKey.load(std::memory_order_acquire)
            ? UpdateNativeMeshSourceImage(image, imageSourceProxy, width, height, sourcePadding)
            : E_NOINTERFACE;
        if (result >= 0)
            CreateVisibleNativeMesh(hwnd, topLevelWindow, sourceRoot, sourceVisualProxy,
                backdropSource, compositor, image, width, height, sourcePadding,
                capturedRepresentation, imageSourceProxy);
    }
    if (result < 0)
        Wh_Log(L"NATIVE MESH SOURCE FAILED: HWND=%p result=0x%08X", hwnd, static_cast<unsigned>(result));
    if (image)
    {
        ClearCoreMaterialTarget();
        if (createResult >= 0 && exactImageType) g_cBaseObjectRelease(image);
    }
    if (capturedRepresentation) ReleaseNativeCapturedSource(capturedRepresentation);
}

// The capture factory redirects the CTopLevelWindow proxy, including its
// complete-window child. A sibling of the capture root stays outside that input.
static const wchar_t* ValidateMesh25CaptureHost(void* completeRoot, void* captureRoot,
                                                void* captureProxy, int& captureDepth)
{
    captureDepth = -1;
    void* visual = completeRoot;
    for (int depth = 0; visual && depth < 24; ++depth)
    {
        if (!NativeVisualVtableRva(visual)) return L"InvalidAncestor";
        if (captureDepth >= 0 && ReadPointerMember(visual, 0x10) == captureProxy)
            return L"CaptureProxyAboveHost";
        if (visual == captureRoot) captureDepth = depth;
        visual = g_nativeMeshGetVisualParent(visual);
    }
    if (visual) return L"AncestryLimit";
    return captureDepth < 0 ? L"CaptureRootNotOnPath" : nullptr;
}

static void CreateMesh25Source(HWND hwnd, ULONGLONG generation, void* windowData,
                            void* topLevelWindow, void* originalProxy)
{
    if (!IsOnDwmSceneThread() || !windowData || !topLevelWindow ||
        !IsVisualProxyPointerValid(originalProxy) ||
        g_nativeMeshActive.load(std::memory_order_acquire) ||
        !HasAttachableNativeMeshSlot(hwnd, generation))
        return;
    if (GetSettingsSnapshot().rendererMode != RendererMode::Mesh) return;

    NativeCaptureGuard guard(true, g_nativeCaptureCriticalSection);
    if (!guard.acquired() || GetHwndFromWindowData(windowData) != hwnd ||
        !IsWindow(hwnd) || IsIconic(hwnd))
        return;
    void* compositor = g_dwmCompositor.load(std::memory_order_acquire);
    if (!IsDwmObjectPointerValid(compositor, g_compositorVtable)) return;

    g_nativeMeshLastAttemptHwnd = hwnd;
    g_nativeMeshRetryAt = GetTickCount64() + 160;
    void* completeRoot = g_topLevelWindowGetRootVisual(topLevelWindow, 0);
    if (ReadPointerMember(completeRoot, 0x10) != originalProxy)
    {
        Wh_Log(L"MESH 25H2 SKIPPED: HWND=%p stage=CompleteRoot", hwnd);
        return;
    }
    void* captureTarget = ReadPointerMember(topLevelWindow, 0x10);
    int captureDepth = -1;
    const wchar_t* hostFailure = IsVisualProxyPointerValid(captureTarget)
        ? ValidateMesh25CaptureHost(completeRoot, topLevelWindow, captureTarget, captureDepth)
        : L"CaptureProxyType";
    if (hostFailure)
    {
        Wh_Log(L"MESH 25H2 SKIPPED: HWND=%p stage=%s captureDepth=%d",
               hwnd, hostFailure, captureDepth);
        return;
    }
    void* collection = FindMesh25SiblingCollection(topLevelWindow);
    POINT offset = {};
    RECT sourceBounds = {};
    int width = 0, height = 0, padding = 0;
    if (!collection || !ReadMesh25VisualOffset(topLevelWindow, offset) ||
        !GetNativeMeshWindowSize(hwnd, width, height, &padding, &sourceBounds) ||
        width > 8192 - 2 * padding || height > 8192 - 2 * padding ||
        !RetainNativeMeshRoot(topLevelWindow))
    {
        Wh_Log(L"MESH 25H2 SKIPPED: HWND=%p stage=CaptureHost "
               L"captureDepth=%d collection=%d size=%dx%d",
               hwnd, captureDepth, collection != nullptr, width, height);
        return;
    }
    void* parent = ReadPointerMember(collection, 0);

    NativeMeshState pending = {};
    pending.uses25H2Capture = true;
    pending.root = topLevelWindow;
    pending.sourceProxy = captureTarget;
    pending.sourceOwner = parent;
    pending.hwnd = hwnd;
    pending.meshGeneration = generation;
    pending.width = width;
    pending.height = height;
    pending.sourcePadding = padding;
    const auto* base = static_cast<const BYTE*>(g_dwmModuleLayout.imageBegin);
    const wchar_t* stage = L"CreateCapture";
    void* representation = nullptr;
    long result = g_capturedWindowCreate(windowData, &representation);
    if (ReadPointerMember(representation, 0) == g_capturedWindowVtable)
        pending.capturedRepresentation = representation;
    if (result >= 0)
    {
        stage = L"CaptureProxy";
        if (pending.capturedRepresentation &&
            ReadPointerMember(representation, 0x10) == hwnd &&
            ReadPointerMember(representation, 0x58) == windowData)
            pending.imageSourceProxy = ReadPointerMember(representation, 0x18);
        if (!IsVisualProxyPointerValid(pending.imageSourceProxy) ||
            pending.imageSourceProxy == originalProxy || pending.imageSourceProxy == captureTarget)
            result = E_NOINTERFACE;
    }
    if (result >= 0 && g_mesh25SeparatedCaptureReady)
    {
        stage = L"IndependentCaptureRoot";
        void* child = completeRoot;
        for (unsigned depth = 0; child && depth < 16; ++depth)
        {
            if (!NativeVisualVtableRva(child)) { child = nullptr; break; }
            void* owner = ReadPointerMember(child, 0x18);
            if (owner == topLevelWindow) break;
            child = owner == child || owner == parent ? nullptr : owner;
        }
        void* redirect = ReadPointerMember(representation, 0x20);
        void* source = ReadPointerMember(child, 0x10);
        if (!child || child == topLevelWindow ||
            ReadPointerMember(child, 0x18) != topLevelWindow ||
            ReadPointerMember(redirect, 0) != g_redirectVisualProxyVtable.load(std::memory_order_acquire) ||
            !IsVisualProxyPointerValid(source) || !RetainNativeMeshRoot(child))
            result = E_NOINTERFACE;
        else
        {
            // Capture this subtree in its own coordinates. The original's
            // parent opacity then affects its desktop presentation alone.
            pending.captureRoot = child;
            stage = L"RedirectIndependentSource";
            result = g_mesh25RedirectSource(redirect, source);
            if (result >= 0) pending.imageSourceProxy = redirect;
        }
    }
    if (result >= 0)
    {
        stage = L"CreateImage";
        result = g_nativeMeshCreateImage(compositor, &pending.image);
        if (result >= 0 && ReadPointerMember(pending.image, 0) !=
            g_nativeMeshImageVtable.load(std::memory_order_acquire))
            result = E_NOINTERFACE;
    }
    if (result >= 0 && pending.captureRoot)
    {
        stage = L"ObserveIndependentSource";
        SetCoreMaterialTarget(pending.image, pending.imageSourceProxy, hwnd, true);
        pending.materialKey = g_coreMaterialTargetKey.load(std::memory_order_acquire);
        if (!pending.materialKey) result = E_NOINTERFACE;
    }
    if (result >= 0)
    {
        stage = L"UpdateImage";
        if (pending.captureRoot) BindMesh25CaptureResources(pending);
        result = UpdateNativeMeshSourceImage(pending.image, pending.imageSourceProxy, width, height, padding);
    }
    if (result >= 0)
    {
        stage = L"CreateMesh";
        result = g_nativeMeshCreateMesh(compositor, &pending.mesh);
        if (result >= 0 && !pending.mesh) result = E_UNEXPECTED;
    }
    if (result >= 0)
    {
        stage = L"UpdateMesh";
        result = InitializeNativeMeshVertices(pending.mesh, true, width, height, padding, pending.materialKey);
    }
    if (result >= 0)
    {
        stage = L"CreateGroup";
        result = g_nativeMeshCreateGroup(compositor, &pending.group);
        if (result >= 0 && !pending.group) result = E_UNEXPECTED;
    }
    if (result >= 0)
    {
        stage = L"UpdateGroup";
        result = g_nativeMeshUpdateGroup(pending.group, pending.mesh);
    }
    if (result >= 0)
    {
        stage = L"CreateInstruction";
        result = g_nativeMeshCreateMeshInstruction(pending.group, pending.image, &pending.instruction);
        if (result >= 0 &&
            (ReadPointerMember(pending.instruction, 0) != base + Mesh25UdwmRva(0xFA3F8) ||
             ReadPointerMember(pending.instruction, 0x10) != pending.group ||
             ReadPointerMember(pending.instruction, 0x18) != pending.image))
            result = E_NOINTERFACE;
    }
    if (result >= 0)
    {
        stage = L"CreateVisual";
        result = g_nativeMeshCreateVisual(&pending.visual);
        if (result >= 0 && ReadPointerMember(pending.visual, 0) != base + Mesh25UdwmRva(0xF8790))
            result = E_NOINTERFACE;
    }
    if (result >= 0)
    {
        stage = L"PublishRenderData";
        result = g_nativeMeshAddInstruction(pending.visual, pending.instruction);
        if (result >= 0) result = g_nativeMeshUpdateRenderData(pending.visual);
    }
    if (result >= 0)
    {
        stage = L"InsertSibling";
        if (FindMesh25SiblingCollection(topLevelWindow) != collection ||
            g_topLevelWindowGetRootVisual(topLevelWindow, 0) != completeRoot ||
            ReadPointerMember(topLevelWindow, 0x10) != captureTarget || !IsWindow(hwnd) ||
            !HasAttachableNativeMeshSlot(hwnd, generation) ||
            g_unloading.load(std::memory_order_acquire))
            result = E_UNEXPECTED;
        else
        {
            g_mesh25SetOffset(pending.visual, &offset);
            g_nativeMeshStopRequested.store(false, std::memory_order_release);
            result = g_nativeMeshInsertRelative(collection, pending.visual, topLevelWindow, true, false);
        }
    }
    void* attachedParent = ReadPointerMember(pending.visual, 0x18);
    if (result >= 0 && attachedParent != parent)
        result = E_UNEXPECTED;
    if (!attachedParent)
        ReleaseNativeMeshState(pending);
    else
    {
        pending.attachedAt = GetTickCount64();
        g_nativeMeshState = pending;
        g_nativeMeshHwnd.store(hwnd, std::memory_order_release);
        g_nativeMeshSourcePending.store(true, std::memory_order_release);
        g_nativeMeshActive.store(true, std::memory_order_release);
        if (result < 0) DetachNativeMesh(L"mesh25-insert-failed");
        else
        {
            UpdateNativeVertexMesh(g_nativeMeshState, &sourceBounds);
            PostThreadMessageW(g_eventThreadMessageTarget.load(std::memory_order_acquire), WM_NULL, 0, 0);
        }
    }
    Wh_Log(L"MESH 25H2 ATTACH: HWND=%p stage=%s result=0x%08X attached=%d "
           L"size=%dx%d padding=%d captureDepth=%d independentSource=%d",
           hwnd, stage, static_cast<unsigned>(result), result >= 0 && attachedParent == parent,
           width, height, padding, captureDepth, pending.captureRoot != nullptr);
}

static void BindPendingAnimationSlotTransforms(bool validateCurrentVisuals, bool geometryBridgeOnly = false)
{
    if (!IsOnDwmSceneThread() || g_unloading.load(std::memory_order_acquire) ||
        !HasAnyAnimationSlots())
    {
        return;
    }
    void* windowList = g_windowListForSceneWake.load(std::memory_order_acquire);
    ULONGLONG now = GetTickCount64();
    bool validWindowList = IsDwmObjectPointerValid(windowList, g_windowListVtable);
    if (!validWindowList || !g_findWindowDataByHwnd || !g_cVisualProxySetTransform)
    {
        ULONGLONG previous = g_lastBindPrerequisiteLog.load(std::memory_order_acquire);
        if (HasAnyAnimationSlots() && (previous == 0 || now - previous >= 2000) &&
            g_lastBindPrerequisiteLog.compare_exchange_strong(
                previous, now, std::memory_order_acq_rel, std::memory_order_acquire))
        {
            Wh_Log(L"BIND PIPELINE UNAVAILABLE: WindowList=%p Valid=%d "
                   L"FindWindowData=%p SetTransform=%p",
                   windowList, validWindowList, g_findWindowDataByHwnd,
                   g_cVisualProxySetTransform);
        }
        return;
    }
    for (int i = 0; i < MAX_ANIMATION_SLOTS; i++)
    {
        HWND hwnd = nullptr;
        ULONGLONG generation = 0;
        ULONGLONG rebindRevision = 0;
        void* matrixTransformProxy = nullptr;
        void* previouslyBoundTopLevelVisualProxy = nullptr;
        void* previouslyBoundTransitionVisualProxy = nullptr;
        bool previouslyTopLevelAttached = false;
        bool previouslyTransitionAttached = false;
        bool windowStateThrob = false;
        bool bindingPending = false;
        bool createMesh25 = false;
        AcquireSRWLockExclusive(&g_animationSlotsLock);
        WindowAnimationSlot& slot = g_animationSlots[i];
        const bool affineStateThrob = slot.windowStateThrob && !slot.meshWindowState;
        const bool capturePending = (slot.dragging || slot.mesh.geometrySprings || slot.meshPrepareUntil > now) &&
            slot.settings.rendererMode == RendererMode::Mesh &&
            g_meshWindowTransitionsReady.load(std::memory_order_acquire) &&
            !g_nativeMeshActive.load(std::memory_order_acquire) &&
            (slot.hwnd != g_nativeMeshLastAttemptHwnd || now >= g_nativeMeshRetryAt);
        bindingPending = !slot.transformAttached ||
                         (affineStateThrob && !slot.transitionTransformAttached) ||
                         slot.transformRebindRevision != slot.submittedTransformRebindRevision;
        bool periodicValidation = validateCurrentVisuals && now >= slot.nextVisualValidation;
        bool forceNativeTransitionRebind = validateCurrentVisuals && affineStateThrob;
        const bool bindBridge = geometryBridgeOnly && slot.meshWindowState && bindingPending &&
            !HasPresentedLiveMesh(slot.hwnd);
        if (slot.active && slot.hwnd && slot.matrixTransformProxy &&
            (geometryBridgeOnly ? bindBridge :
                (bindingPending || capturePending || periodicValidation || forceNativeTransitionRebind)))
        {
            slot.hookUsers++;
            // The native update can replace the root we bind in the early pass.
            slot.nextVisualValidation = geometryBridgeOnly ? now : now + 250;
            hwnd = slot.hwnd;
            generation = slot.generation;
            rebindRevision = slot.transformRebindRevision;
            matrixTransformProxy = slot.matrixTransformProxy;
            previouslyBoundTopLevelVisualProxy = slot.boundTopLevelVisualProxy;
            previouslyBoundTransitionVisualProxy = slot.boundTransitionVisualProxy;
            previouslyTopLevelAttached = slot.transformAttached;
            previouslyTransitionAttached = slot.transitionTransformAttached;
            windowStateThrob = affineStateThrob;
            createMesh25 = !geometryBridgeOnly && g_mesh25Ready && capturePending;
        }
        ReleaseSRWLockExclusive(&g_animationSlotsLock);
        if (!matrixTransformProxy)
        {
            continue;
        }
        void* windowData = FindWindowDataByHwnd(windowList, hwnd);
        void* topLevelWindow = nullptr;
        void* topLevelWindow3D = nullptr;
        void* topLevelVisualProxy = nullptr;
        void* transitionVisualProxy = nullptr;
        const wchar_t* visualSource = L"None";
        const wchar_t* bindFailureStage = nullptr;
        HWND mappedHwnd = windowData ? GetHwndFromWindowData(windowData) : nullptr;
        if (!windowData)
        {
            bindFailureStage = L"WindowData";
        }
        else if (mappedHwnd != hwnd)
        {
            bindFailureStage = L"HwndMismatch";
        }
        else
        {
            // Lazy initialization is needed for already-open/desktop-restored
            // windows, but never force a hidden, minimized or cloaked visual.
            if (!ResolveDwmWindowObjects(windowData, &topLevelWindow, &topLevelWindow3D) &&
                !geometryBridgeOnly && CanInitializeMissingWindowVisual(hwnd) &&
                g_ensureTopLevelWindowOriginal(windowList, windowData) >= 0)
            {
                ResolveDwmWindowObjects(windowData, &topLevelWindow, &topLevelWindow3D);
            }
            if (topLevelWindow)
            {
                topLevelVisualProxy = GetTopLevelVisualProxy(topLevelWindow,
                                                             &visualSource);
                if (!topLevelVisualProxy)
                {
                    bindFailureStage = L"VisualProxy";
                }
            }
            else
            {
                bindFailureStage = L"TopLevelWindow";
            }
            if (windowStateThrob && topLevelWindow3D)
            {
                transitionVisualProxy = GetTransitionVisualProxy(topLevelWindow3D);
            }
        }
        if (!geometryBridgeOnly && topLevelVisualProxy &&
            !g_nativeMeshActive.load(std::memory_order_acquire))
        {
            if (createMesh25)
                CreateMesh25Source(hwnd, generation, windowData, topLevelWindow, topLevelVisualProxy);
            else if (!g_mesh25Ready)
                CreateNativeMeshSource(hwnd, windowData, topLevelWindow, topLevelVisualProxy);
        }
        bool topLevelBindingAttempted =
            topLevelVisualProxy &&
            (bindingPending || topLevelVisualProxy != previouslyBoundTopLevelVisualProxy ||
             forceNativeTransitionRebind);
        bool transitionBindingAttempted =
            transitionVisualProxy && transitionVisualProxy != topLevelVisualProxy &&
            (bindingPending ||
             transitionVisualProxy != previouslyBoundTransitionVisualProxy ||
             forceNativeTransitionRebind);
        long topLevelBindResult = E_FAIL;
        long transitionBindResult = E_FAIL;
        if (topLevelBindingAttempted)
        {
            topLevelBindResult =
                g_cVisualProxySetTransform(topLevelVisualProxy, matrixTransformProxy);
            if (topLevelBindResult < 0)
            {
                bindFailureStage = L"SetTransform";
            }
        }
        if (transitionBindingAttempted)
        {
            transitionBindResult =
                g_cVisualProxySetTransform(transitionVisualProxy, matrixTransformProxy);
        }
        bool logBinding = false;
        bool logBindingFailure = false;
        AcquireSRWLockExclusive(&g_animationSlotsLock);
        WindowAnimationSlot& currentSlot = g_animationSlots[i];
        if (currentSlot.active && currentSlot.generation == generation &&
            currentSlot.matrixTransformProxy == matrixTransformProxy)
        {
            if (!topLevelVisualProxy)
            {
                currentSlot.transformAttached = false;
                currentSlot.boundTopLevelVisualProxy = nullptr;
            }
            else if (topLevelBindingAttempted && topLevelBindResult >= 0)
            {
                currentSlot.transformAttached = true;
                currentSlot.boundTopLevelVisualProxy = topLevelVisualProxy;
                currentSlot.submittedTransformRebindRevision = rebindRevision;
                logBinding = !previouslyTopLevelAttached ||
                             previouslyBoundTopLevelVisualProxy != topLevelVisualProxy;
            }
            else if (topLevelBindingAttempted)
            {
                currentSlot.transformAttached = false;
                currentSlot.boundTopLevelVisualProxy = nullptr;
            }
            if (bindingPending && !currentSlot.transformAttached && bindFailureStage &&
                (currentSlot.lastBindFailureLog == 0 ||
                 now - currentSlot.lastBindFailureLog >= 1000))
            {
                currentSlot.lastBindFailureLog = now;
                logBindingFailure = true;
            }
            if (!windowStateThrob || !transitionVisualProxy ||
                transitionVisualProxy == topLevelVisualProxy)
            {
                currentSlot.transitionTransformAttached =
                    transitionVisualProxy && transitionVisualProxy == topLevelVisualProxy &&
                    currentSlot.transformAttached;
                currentSlot.boundTransitionVisualProxy =
                    currentSlot.transitionTransformAttached ? transitionVisualProxy : nullptr;
            }
            else if (transitionBindingAttempted && transitionBindResult >= 0)
            {
                currentSlot.transitionTransformAttached = true;
                currentSlot.boundTransitionVisualProxy = transitionVisualProxy;
                logBinding = logBinding || !previouslyTransitionAttached ||
                             previouslyBoundTransitionVisualProxy != transitionVisualProxy;
            }
            else if (transitionBindingAttempted)
            {
                currentSlot.transitionTransformAttached = false;
                currentSlot.boundTransitionVisualProxy = nullptr;
            }
        }
        ReleaseAnimationSlotPinLocked(currentSlot);
        ReleaseSRWLockExclusive(&g_animationSlotsLock);
        if (logBinding)
        {
            Wh_Log(L"TRANSFORM BOUND FROM SCENE: Slot=%d HWND=%p "
                   L"CWindowData=%p CTopLevelWindow=%p "
                   L"VisualProxy=%p VisualSource=%s TransitionProxy=%p MatrixProxy=%p",
                   i, hwnd, windowData, topLevelWindow, topLevelVisualProxy,
                   visualSource, transitionVisualProxy, matrixTransformProxy);
        }
        if (logBindingFailure)
        {
            Wh_Log(L"BIND FAILED: Stage=%s Slot=%d HWND=%p WindowList=%p "
                   L"WindowData=%p MappedHWND=%p CTopLevelWindow=%p "
                   L"VisualProxy=%p MatrixProxy=%p SetTransformAttempted=%d "
                   L"SetTransform=0x%08X",
                   bindFailureStage, i, hwnd, windowList, windowData, mappedHwnd,
                   topLevelWindow, topLevelVisualProxy, matrixTransformProxy,
                   topLevelBindingAttempted,
                   static_cast<unsigned int>(topLevelBindResult));
        }
    }
}

static void BackfillExistingDwmWindowMappings()
{
    if (!IsOnDwmSceneThread())
    {
        return;
    }
    AcquireSRWLockShared(&g_existingWindowBackfillLock);
    void* windowList = g_windowListForSceneWake.load(std::memory_order_acquire);
    unsigned int count = g_existingWindowBackfillCount.load(std::memory_order_acquire);
    unsigned int index = g_existingWindowBackfillIndex.load(std::memory_order_acquire);
    if (!IsDwmObjectPointerValid(windowList, g_windowListVtable) ||
        !g_findWindowDataByHwnd || index >= count)
    {
        ReleaseSRWLockShared(&g_existingWindowBackfillLock);
        return;
    }
    constexpr unsigned int windowsPerPass = 16;
    unsigned int processed = 0;
    while (index < count && processed++ < windowsPerPass)
    {
        HWND hwnd = g_existingWindowBackfill[index++];
        // Recheck: desktop/visibility state can change after enumeration.
        if (!CanInitializeMissingWindowVisual(hwnd))
        {
            continue;
        }
        void* windowData = FindWindowDataByHwnd(windowList, hwnd);
        if (!windowData || GetHwndFromWindowData(windowData) != hwnd)
        {
            continue;
        }
        void* topLevelWindow = nullptr;
        void* topLevelWindow3D = nullptr;
        bool mapped = ResolveDwmWindowObjects(windowData, &topLevelWindow, &topLevelWindow3D);
        // As in binding, initialize only verified window data on its scene owner.
        if (!mapped && g_ensureTopLevelWindowOriginal(windowList, windowData) >= 0)
        {
            mapped = ResolveDwmWindowObjects(windowData, &topLevelWindow, &topLevelWindow3D);
        }
        if (mapped)
        {
            g_existingWindowBackfillMapped.fetch_add(1, std::memory_order_relaxed);
        }
    }
    g_existingWindowBackfillIndex.store(index, std::memory_order_release);
    unsigned int mapped = g_existingWindowBackfillMapped.load(std::memory_order_relaxed);
    ReleaseSRWLockShared(&g_existingWindowBackfillLock);
    if (index < count)
    {
        RequestDwmScenePass();
    }
    else
    {
        Wh_Log(L"DWM existing-window backfill completed: %u/%u windows mapped", mapped, count);
    }
}

static void RefreshMeshWindowStateGeometry(bool preparingOnly = false);

static void SubmitPendingWobblySceneWork()
{
    if (!IsOnDwmSceneThread())
    {
        return;
    }
    // A newer serial published during this pass receives another wake below.
    ULONGLONG submittedThrough = g_sceneRequestedSerial.load(std::memory_order_acquire);
    g_scenePassCounter.fetch_add(1, std::memory_order_release);
    if (!g_unloading.load(std::memory_order_acquire)) RefreshMeshWindowStateGeometry(true);
    MaintainNativeMesh();
    // Restore retiring/quiet windows before discovery, creation or normal rendering.
    RestorePendingAnimationIdentities();
    if (!g_unloading.load(std::memory_order_acquire))
    {
        BackfillExistingDwmWindowMappings();
        EnsurePendingMatrixTransformProxies();
        for (int i = 0; i < MAX_ANIMATION_SLOTS; i++)
        {
            ApplyAnimationSlotTransform(i);
        }
        // Bind the initialized bridge before the next native scene update.
        BindPendingAnimationSlotTransforms(false, true);
    }
    FinalizeRetiringSlots();
    g_sceneSubmittedSerial.store(submittedThrough, std::memory_order_release);
    ULONGLONG stallStartedAt = g_sceneWakeStallStartedAt.exchange(0, std::memory_order_acq_rel);
    if (g_sceneWakeStalled.exchange(false, std::memory_order_acq_rel))
    {
        Wh_Log(L"DWM scene wake recovered after %llu ms",
               stallStartedAt ? GetTickCount64() - stallStartedAt : 0);
    }
    // Wake again if the worker published a newer matrix.
    if (g_sceneRequestedSerial.load(std::memory_order_acquire) > submittedThrough)
    {
        PostPendingDwmSceneWake(g_unloading.load(std::memory_order_acquire));
    }
}

static bool HasPendingWobblySceneWork()
{
    return g_nativeMeshActive.load(std::memory_order_acquire) ||
           g_sceneRequestedSerial.load(std::memory_order_acquire) >
               g_sceneSubmittedSerial.load(std::memory_order_acquire) ||
           g_existingWindowBackfillIndex.load(std::memory_order_acquire) <
               g_existingWindowBackfillCount.load(std::memory_order_acquire) ||
           HasAnyAnimationSlots();
}

static void BindAnimationTransformsAfterNativeScene()
{
    // Check every active slot, but write only when the proxy changed or the
    // binding is pending. Native state transitions are the only forced case.
    BindPendingAnimationSlotTransforms(true);
}

static long __cdecl ForceUpdateSceneHook(void* pThis)
{
    if (HasExactDwmVtableTrusted(pThis, g_windowListVtable))
    {
        g_windowListForSceneWake.store(pThis, std::memory_order_release);
    }
    if (!HasPendingWobblySceneWork())
    {
        return g_windowListForceUpdateSceneOriginal(pThis);
    }
    bool canSubmit = RegisterDwmSceneThread(SceneThreadRegistration::ExistingOwner);
    bool outermostPass = canSubmit && !g_insideWobblyScenePass;
    if (outermostPass)
    {
        g_sceneWakeAwaitingNativeTimeline.store(false, std::memory_order_release);
        g_insideWobblyScenePass = true;
        SubmitPendingWobblySceneWork();
    }
    long result = g_windowListForceUpdateSceneOriginal(pThis);
    if (outermostPass)
    {
        BindAnimationTransformsAfterNativeScene();
        g_insideWobblyScenePass = false;
    }
    return result;
}

static long __cdecl UpdateSceneHook(void* pThis)
{
    if (HasExactDwmVtableTrusted(pThis, g_windowListVtable))
    {
        g_windowListForSceneWake.store(pThis, std::memory_order_release);
    }
    if (!HasPendingWobblySceneWork())
    {
        return g_windowListUpdateSceneOriginal(pThis);
    }
    bool canSubmit = RegisterDwmSceneThread(SceneThreadRegistration::ExistingOwner);
    bool outermostPass = canSubmit && !g_insideWobblyScenePass;
    if (outermostPass)
    {
        g_sceneWakeAwaitingNativeTimeline.store(false, std::memory_order_release);
        g_insideWobblyScenePass = true;
        SubmitPendingWobblySceneWork();
    }
    long result = g_windowListUpdateSceneOriginal(pThis);
    if (outermostPass)
    {
        BindAnimationTransformsAfterNativeScene();
        g_insideWobblyScenePass = false;
    }
    return result;
}

static void __cdecl AdvanceTimelinesHook(void* pThis, double currentTime)
{
    bool canSubmit =
        RegisterDwmSceneThread(SceneThreadRegistration::AuthoritativeTimeline);
    if (canSubmit)
    {
        g_lastNativeTimelineTimestamp.store(GetTickCount64(), std::memory_order_release);
        g_sceneWakeAwaitingNativeTimeline.store(false, std::memory_order_release);
        if (CacheDwmObjectsFromDesktopManager(pThis))
        {
            g_dwmObjectDiscoveryFailureCount.store(0, std::memory_order_release);
        }
        else
        {
            unsigned int failures =
                g_dwmObjectDiscoveryFailureCount.fetch_add(1, std::memory_order_acq_rel) + 1;
            if (failures == 1 || failures % 600 == 0)
            {
                Wh_Log(L"DWM compositor temporarily unavailable; retrying (%u)", failures);
            }
            canSubmit = false;
        }
    }
    // Serial comparison prevents coalesced scene passes from stranding work.
    if (g_sceneRequestedSerial.load(std::memory_order_acquire) >
            g_sceneSubmittedSerial.load(std::memory_order_acquire) &&
        canSubmit && !g_insideWobblyScenePass)
    {
        g_insideWobblyScenePass = true;
        SubmitPendingWobblySceneWork();
        g_insideWobblyScenePass = false;
    }
    g_desktopManagerAdvanceTimelinesOriginal(pThis, currentTime);
    if (canSubmit && !g_insideWobblyScenePass)
    {
        g_insideWobblyScenePass = true;
        BindAnimationTransformsAfterNativeScene();
        g_insideWobblyScenePass = false;
    }
}

static void __cdecl DesktopManagerHandleThreadMessageHook(UINT message,
                                                          UINT_PTR wParam,
                                                          INT_PTR lParam)
{
    if (message != g_dwmSceneWakeMessage || wParam != DWM_SCENE_WAKE_WPARAM)
    {
        g_desktopManagerHandleThreadMessageOriginal(message, wParam, lParam);
        return;
    }
    if (lParam != g_dwmSceneWakeToken.load(std::memory_order_acquire))
    {
        // Swallow a wake left by an older instance of the mod.
        return;
    }
    const bool bootstrapWake = g_dwmSceneThreadId.load(std::memory_order_acquire) == 0;
    if (!RegisterDwmSceneThread(SceneThreadRegistration::WakeBootstrap))
        return;

    // The queue entry has been consumed. A request published during this pass
    // may now post the next wake, even before the compositor returns.
    ULONGLONG wake = g_sceneWakeReservation.load(std::memory_order_acquire);
    if (static_cast<DWORD>(wake >> 32) != GetCurrentThreadId() ||
        !g_sceneWakeReservation.compare_exchange_strong(wake, 0, std::memory_order_acq_rel))
        return;
    if (g_insideWobblyScenePass || g_sceneWakeAwaitingNativeTimeline.load(std::memory_order_acquire) ||
        (g_unloading.load(std::memory_order_acquire) && !HasPendingWobblySceneWork()))
        return;

    const DWORD wakeAge = static_cast<DWORD>(GetTickCount64()) - static_cast<DWORD>(wake);
    if (!bootstrapWake && wakeAge > DWM_SCENE_WAKE_FRESHNESS_MS)
    {
        // Never drive private scene methods from a wake after display sleep or
        // compositor teardown. The next native scene callback safely consumes
        // the still-pending serial and revalidates cached DWM objects.
        if (!g_sceneWakeAwaitingNativeTimeline.exchange(true,
                                                         std::memory_order_acq_rel))
        {
            Wh_Log(L"DWM scene wake deferred until native scene activity resumes");
        }
        return;
    }
    g_insideWobblyScenePass = true;
    SubmitPendingWobblySceneWork();
    BindPendingAnimationSlotTransforms(false);

    void* windowList = g_windowListForSceneWake.load(std::memory_order_acquire);
    bool nativeSceneUpdated = false;
    if (IsDwmObjectPointerValid(windowList, g_windowListVtable))
    {
        if (g_windowListForceUpdateSceneOriginal)
        {
            g_windowListForceUpdateSceneOriginal(windowList);
            nativeSceneUpdated = true;
        }
        else if (g_windowListUpdateSceneOriginal)
        {
            g_windowListUpdateSceneOriginal(windowList);
            nativeSceneUpdated = true;
        }
    }
    else
    {
        // Startup may not have a WindowList yet; wake native animation discovery.
        void* manager = g_desktopManager.load(std::memory_order_acquire);
        if (HasExactDwmVtableTrusted(manager, g_desktopManagerVtable) &&
            g_desktopManagerPostStartAnimations)
        {
            g_desktopManagerPostStartAnimations(manager);
        }
    }
    if (nativeSceneUpdated)
    {
        // uDWM can replace the root transform while maximizing or restoring.
        BindPendingAnimationSlotTransforms(true);
    }
    g_insideWobblyScenePass = false;
}

static double SmoothSymmetricCompression(double value, double referenceRange)
{
    if (!std::isfinite(value) || referenceRange <= 0.0)
    {
        return 0.0;
    }
    double magnitude = std::abs(value);
    double knee = referenceRange * 0.75;
    if (magnitude <= knee)
    {
        return value;
    }
    double transitionRange = referenceRange - knee;
    // Monotonic compression avoids sticking at extreme deformation.
    double softenedMagnitude =
        knee + transitionRange * std::asinh((magnitude - knee) / transitionRange);
    return std::copysign(softenedMagnitude, value);
}

static double SmoothCenteredCompression(double value, double center, double radius)
{
    return center + SmoothSymmetricCompression(value - center, radius);
}

static void CalculateBernsteinBasis(double value, double basis[4])
{
    double inverse = 1.0 - value;
    basis[0] = inverse * inverse * inverse;
    basis[1] = 3.0 * inverse * inverse * value;
    basis[2] = 3.0 * inverse * value * value;
    basis[3] = value * value * value;
}

static int GetPointIndex(int x, int y)
{
    return y * GRID_WIDTH + x;
}

static void InitializeMesh(WobbleMesh& mesh, double width, double height)
{
    mesh.width = width;
    mesh.height = height;
    mesh.active = false;
    mesh.dragging = false;
    mesh.resizing = false;
    mesh.geometrySprings = false;
    mesh.geometryTransitionStart = false;
    mesh.canWobbleTop = true;
    mesh.canWobbleLeft = true;
    mesh.canWobbleRight = true;
    mesh.canWobbleBottom = true;
    mesh.dragPointIndex = -1;
    mesh.dragOffset = {0.0, 0.0};
    for (int y = 0; y < GRID_HEIGHT; y++)
    {
        for (int x = 0; x < GRID_WIDTH; x++)
        {
            double normalizedX = static_cast<double>(x) / static_cast<double>(GRID_WIDTH - 1);
            double normalizedY = static_cast<double>(y) / static_cast<double>(GRID_HEIGHT - 1);
            WobblePoint& point = mesh.points[GetPointIndex(x, y)];
            point.basePosition = {normalizedX * width, normalizedY * height};
            point.position = point.basePosition;
            point.velocity = {0.0, 0.0};
            point.force = {0.0, 0.0};
            point.geometryRateScale = 1.0;
            point.fixed = false;
        }
    }
}

static void UpdateMeshBaseGrid(WobbleMesh& mesh, double width, double height)
{
    mesh.width = width;
    mesh.height = height;
    for (int y = 0; y < GRID_HEIGHT; y++)
    {
        for (int x = 0; x < GRID_WIDTH; x++)
        {
            double normalizedX = static_cast<double>(x) / static_cast<double>(GRID_WIDTH - 1);
            double normalizedY = static_cast<double>(y) / static_cast<double>(GRID_HEIGHT - 1);
            mesh.points[GetPointIndex(x, y)].basePosition = {normalizedX * width,
                                                             normalizedY * height};
        }
    }
}

static void ResizeMeshPreservingDeformation(WobbleMesh& mesh, double width, double height)
{
    Vec2 displacement[GRID_POINT_COUNT] = {};
    for (int i = 0; i < GRID_POINT_COUNT; i++)
    {
        displacement[i] = {mesh.points[i].position.x - mesh.points[i].basePosition.x,
                           mesh.points[i].position.y - mesh.points[i].basePosition.y};
    }
    UpdateMeshBaseGrid(mesh, width, height);
    for (int i = 0; i < GRID_POINT_COUNT; i++)
    {
        mesh.points[i].position.x = mesh.points[i].basePosition.x + displacement[i].x;
        mesh.points[i].position.y = mesh.points[i].basePosition.y + displacement[i].y;
    }
}

static void UpdateMeshDragOffset(WobbleMesh& mesh, const Vec2& mousePosition)
{
    if (mesh.dragPointIndex >= 0 && mesh.dragPointIndex < GRID_POINT_COUNT)
    {
        const Vec2& basePosition = mesh.points[mesh.dragPointIndex].basePosition;
        mesh.dragOffset = {mousePosition.x - basePosition.x,
                           mousePosition.y - basePosition.y};
    }
}

static void OffsetMeshPositions(WobbleMesh& mesh, double x, double y)
{
    for (WobblePoint& point : mesh.points)
    {
        point.position.x += x;
        point.position.y += y;
    }
}

static void ContinuePhysicalMeshDrag(WobbleMesh& mesh, double width, double height,
                                      const Vec2& localMouse, const Vec2& windowDelta,
                                      bool rebaseCoordinates)
{
    if (!rebaseCoordinates)
        OffsetMeshPositions(mesh, -windowDelta.x, -windowDelta.y);
    ResizeMeshPreservingDeformation(mesh, width, height);
    UpdateMeshDragOffset(mesh, localMouse);
}

static void SetMeshResizeMode(WobbleMesh& mesh, bool resizing)
{
    mesh.resizing = resizing;
    // Lock all resize edges; UpdateResizeEdges unlocks the moving ones.
    mesh.canWobbleTop = !resizing;
    mesh.canWobbleLeft = !resizing;
    mesh.canWobbleRight = !resizing;
    mesh.canWobbleBottom = !resizing;
}

static void UpdateResizeEdges(WobbleMesh& mesh, const RECT& originalRect, const RECT& currentRect)
{
    if (!mesh.resizing)
    {
        return;
    }
    if (currentRect.top != originalRect.top)
    {
        mesh.canWobbleTop = true;
    }
    if (currentRect.left != originalRect.left)
    {
        mesh.canWobbleLeft = true;
    }
    if (currentRect.right != originalRect.right)
    {
        mesh.canWobbleRight = true;
    }
    if (currentRect.bottom != originalRect.bottom)
    {
        mesh.canWobbleBottom = true;
    }
}

static void ApplyResizeConstraints(WobbleMesh& mesh)
{
    if (!mesh.resizing)
    {
        return;
    }
    for (int y = 0; y < GRID_HEIGHT; y++)
    {
        for (int x = 0; x < GRID_WIDTH; x++)
        {
            WobblePoint& point = mesh.points[GetPointIndex(x, y)];
            // Match KWin's edge-locking rules.
            if ((!mesh.canWobbleLeft && x < GRID_WIDTH - 1) || (!mesh.canWobbleRight && x > 0))
            {
                point.position.x = point.basePosition.x;
            }
            if ((!mesh.canWobbleTop && y < GRID_HEIGHT - 1) || (!mesh.canWobbleBottom && y > 0))
            {
                point.position.y = point.basePosition.y;
            }
        }
    }
}

static void ApplyWindowStateThrob(WobbleMesh& mesh, bool maximizing, bool seedInitialDisplacement,
                                  const WobblySettings& settings, Vec2 direction)
{
    double directionLength = std::sqrt(direction.x * direction.x + direction.y * direction.y);
    if (directionLength < 0.001)
    {
        // Maximize rises towards the monitor edge; restore falls away from it.
        direction = maximizing ? Vec2{0.0, -1.0} : Vec2{0.0, 1.0};
        directionLength = 1.0;
    }
    direction.x /= directionLength;
    direction.y /= directionLength;
    double dragRatio = std::clamp(settings.drag / 100.0, 0.01, MAX_VELOCITY_RETENTION);
    double moveRatio = std::clamp(settings.moveFactor / 100.0, 0.01, 0.25);
    double stiffnessProgress = std::clamp((15.0 - settings.stiffness) / 14.0, 0.0, 1.0);
    double dragProgress = std::clamp((settings.drag - 80.0) / 17.0, 0.0, 1.0);
    double moveProgress = std::clamp((settings.moveFactor - 10.0) / 15.0, 0.0, 1.0);
    double wobbleProgress = 0.30 * stiffnessProgress + 0.45 * dragProgress + 0.25 * moveProgress;
    // Balance impulses across presets without flattening high wobbliness.
    double responseGain = moveRatio / std::max(1.0 - dragRatio, 0.01);
    double compensatedGain = std::clamp(responseGain, 0.65, 8.50);
    double impulseMagnitude = 20.0 / std::sqrt(compensatedGain);
    impulseMagnitude = std::clamp(impulseMagnitude, 6.0, 25.0);
    if (!maximizing)
    {
        impulseMagnitude *= 1.20;
    }
    double initialOffset = seedInitialDisplacement ? 2.5 + 1.5 * wobbleProgress : 0.0;
    if (!maximizing)
    {
        initialOffset *= 1.20;
    }
    for (int y = 0; y < GRID_HEIGHT; y++)
    {
        for (int x = 0; x < GRID_WIDTH; x++)
        {
            WobblePoint& point = mesh.points[GetPointIndex(x, y)];
            point.velocity = {direction.x * impulseMagnitude, direction.y * impulseMagnitude};
            point.position.x += direction.x * initialOffset;
            point.position.y += direction.y * initialOffset;
            if (x > 0 && x < GRID_WIDTH - 1 && y > 0 && y < GRID_HEIGHT - 1)
            {
                point.fixed = true;
            }
        }
    }
    mesh.active = true;
}

static void ClearWindowStateThrobConstraints(WobbleMesh& mesh)
{
    // Inner anchors are used only for passive state transitions.
    for (int i = 0; i < GRID_POINT_COUNT; i++)
    {
        mesh.points[i].fixed = false;
    }
    mesh.dragPointIndex = -1;
    mesh.dragging = false;
}

static int FindNearestPoint(const WobbleMesh& mesh, const Vec2& position)
{
    int nearestIndex = 0;
    double nearestDistanceSquared = DBL_MAX;
    for (int i = 0; i < GRID_POINT_COUNT; i++)
    {
        const WobblePoint& point = mesh.points[i];
        double dx = point.basePosition.x - position.x;
        double dy = point.basePosition.y - position.y;
        double distanceSquared = dx * dx + dy * dy;
        if (distanceSquared < nearestDistanceSquared)
        {
            nearestDistanceSquared = distanceSquared;
            nearestIndex = i;
        }
    }
    return nearestIndex;
}

static void SmoothMeshField(WobbleMesh& mesh, bool velocityField)
{
    Vec2 smoothed[GRID_POINT_COUNT] = {};
    for (int y = 0; y < GRID_HEIGHT; y++)
    {
        for (int x = 0; x < GRID_WIDTH; x++)
        {
            int index = GetPointIndex(x, y);
            const Vec2& value =
                velocityField ? mesh.points[index].velocity : mesh.points[index].force;
            Vec2 neighborSum = {};
            int neighborCount = 0;
            for (int offsetY = -1; offsetY <= 1; offsetY++)
            {
                for (int offsetX = -1; offsetX <= 1; offsetX++)
                {
                    if (offsetX == 0 && offsetY == 0)
                    {
                        continue;
                    }
                    int neighborX = x + offsetX;
                    int neighborY = y + offsetY;
                    if (neighborX < 0 || neighborX >= GRID_WIDTH || neighborY < 0 ||
                        neighborY >= GRID_HEIGHT)
                    {
                        continue;
                    }
                    const WobblePoint& neighbor = mesh.points[GetPointIndex(neighborX, neighborY)];
                    const Vec2& neighborValue = velocityField ? neighbor.velocity : neighbor.force;
                    neighborSum.x += neighborValue.x;
                    neighborSum.y += neighborValue.y;
                    neighborCount++;
                }
            }
            if (neighborCount > 0)
            {
                double inverseNeighborCount = 1.0 / static_cast<double>(neighborCount);
                smoothed[index] = {value.x * 0.5 + neighborSum.x * inverseNeighborCount * 0.5,
                                   value.y * 0.5 + neighborSum.y * inverseNeighborCount * 0.5};
            }
            else
            {
                smoothed[index] = value;
            }
        }
    }
    for (int i = 0; i < GRID_POINT_COUNT; i++)
    {
        if (velocityField)
        {
            mesh.points[i].velocity = smoothed[i];
        }
        else
        {
            mesh.points[i].force = smoothed[i];
        }
    }
}

static void CalculateMeshForces(WobbleMesh& mesh, const WobblySettings& settings)
{
    double stiffness = std::clamp(settings.stiffness / 100.0, 0.01, 1.0);
    static constexpr int neighborOffsets[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
    for (int y = 0; y < GRID_HEIGHT; y++)
    {
        for (int x = 0; x < GRID_WIDTH; x++)
        {
            int index = GetPointIndex(x, y);
            WobblePoint& point = mesh.points[index];
            if (point.fixed)
            {
                point.force = {(point.basePosition.x - point.position.x) * stiffness,
                               (point.basePosition.y - point.position.y) * stiffness};
                continue;
            }
            Vec2 springSum = {};
            int neighborCount = 0;
            for (const auto& offset : neighborOffsets)
            {
                int neighborX = x + offset[0];
                int neighborY = y + offset[1];
                if (neighborX < 0 || neighborX >= GRID_WIDTH || neighborY < 0 ||
                    neighborY >= GRID_HEIGHT)
                {
                    continue;
                }
                const WobblePoint& neighbor = mesh.points[GetPointIndex(neighborX, neighborY)];
                springSum.x += (neighbor.position.x - point.position.x) -
                               (neighbor.basePosition.x - point.basePosition.x);
                springSum.y += (neighbor.position.y - point.position.y) -
                               (neighbor.basePosition.y - point.basePosition.y);
                neighborCount++;
            }
            double forceScale = stiffness / std::max(neighborCount, 1);
            point.force = {springSum.x * forceScale, springSum.y * forceScale};
        }
    }
    SmoothMeshField(mesh, false);
}

static void SimulateMeshSubstep(WobbleMesh& mesh, const WobblySettings& settings,
                               double deltaTimeMilliseconds, double drag)
{
    CalculateMeshForces(mesh, settings);
    double accelerationSum = 0.0;
    for (int i = 0; i < GRID_POINT_COUNT; i++)
    {
        WobblePoint& point = mesh.points[i];
        Vec2 acceleration = {std::clamp(point.force.x, -1000.0, 1000.0),
                             std::clamp(point.force.y, -1000.0, 1000.0)};
        accelerationSum += std::abs(acceleration.x) + std::abs(acceleration.y);
        point.velocity.x = acceleration.x * deltaTimeMilliseconds + point.velocity.x * drag;
        point.velocity.y = acceleration.y * deltaTimeMilliseconds + point.velocity.y * drag;
    }
    SmoothMeshField(mesh, true);
    double moveFactor = std::clamp(settings.moveFactor / 100.0, 0.01, 0.25);
    double velocitySum = 0.0;
    for (int i = 0; i < GRID_POINT_COUNT; i++)
    {
        WobblePoint& point = mesh.points[i];
        point.velocity.x = std::clamp(point.velocity.x, -1000.0, 1000.0);
        point.velocity.y = std::clamp(point.velocity.y, -1000.0, 1000.0);
        velocitySum += std::abs(point.velocity.x) + std::abs(point.velocity.y);
        point.position.x += point.velocity.x * deltaTimeMilliseconds * moveFactor;
        point.position.y += point.velocity.y * deltaTimeMilliseconds * moveFactor;
        if (!std::isfinite(point.position.x) || !std::isfinite(point.position.y) ||
            !std::isfinite(point.velocity.x) || !std::isfinite(point.velocity.y))
        {
            point.position = point.basePosition;
            point.velocity = {};
            point.force = {};
        }
    }
    ApplyResizeConstraints(mesh);
    mesh.active = !(accelerationSum < 0.5 && velocitySum < 0.5);
}

static double GetMaximumPhysicsStep(const WobblySettings& settings)
{
    double stiffness = std::clamp(settings.stiffness / 100.0, 0.01, 1.0);
    double moveFactor = std::clamp(settings.moveFactor / 100.0, 0.01, 0.25);
    double drag = std::clamp(settings.drag / 100.0, 0.01, MAX_VELOCITY_RETENTION);
    // Conservative spring-step bound; all five presets retain the legacy step.
    return std::min(MAX_PHYSICS_STEP_MS, std::sqrt(0.9 * (1.0 + drag) / (stiffness * moveFactor)));
}

static bool SimulateMeshStep(WobbleMesh& mesh, const WobblySettings& settings, double deltaTime)
{
    if (!std::isfinite(deltaTime) || deltaTime <= 0.0)
    {
        return mesh.active;
    }
    if (mesh.geometrySprings)
    {
        const double dt = std::min(deltaTime, 0.025);
        const double stiffness = std::clamp(settings.stiffness / 100.0, 0.01, 1.0);
        const double drag = std::clamp(settings.drag / 100.0, 0.01, 1.0);
        const double moveFactor = std::clamp(settings.moveFactor / 100.0, 0.01, 0.25);
        // Estimate wobble strength from compliance, movement gain and velocity retention.
        const double response = moveFactor / stiffness / -std::log(std::min(drag, MAX_VELOCITY_RETENTION));
        const double weakResponse = (0.10 / 0.15) / -std::log(0.80);
        const double strongResponse = (0.25 / 0.01) / -std::log(0.97);
        const double strength = std::clamp(std::log(response / weakResponse) /
            std::log(strongResponse / weakResponse), 0.0, 1.0);
        const double transitionSpeed = 1.20 + 0.80 * strength * strength * (3.0 - 2.0 * strength);
        const double baseRate = transitionSpeed * std::clamp(16.56 * std::sqrt(stiffness / 0.06 * 0.10 / moveFactor), 6.0, 80.0);
        // Drag is velocity retention, as in ordinary dragging: higher means less damping.
        const double dampingRatio = std::clamp(std::sqrt(0.06 / stiffness * 0.10 / moveFactor) *
            std::log(std::min(drag, MAX_VELOCITY_RETENTION)) / std::log(0.90), 0.60, 2.0);
        const double velocityScale = 1000.0 * moveFactor;
        mesh.active = false;
        const double lag = 0.10 + 0.30 * moveFactor;
        for (WobblePoint& point : mesh.points)
        {
            if (mesh.geometryTransitionStart) point.velocity = {};
            const double u = point.basePosition.x / mesh.width;
            const double v = point.basePosition.y / mesh.height;
            const auto advance = [&](double target, double along, double across,
                                     double& position, double& velocity)
            {
                const double distance = position - target;
                // Lead with the moving edge and let the other rows and columns follow.
                const double behind = distance < 0.0 ? 1.0 - along : along;
                const double rate = baseRate * point.geometryRateScale *
                    (1.0 - lag * (0.60 * behind + 0.80 * across * (1.0 - across) + 0.10 * across));
                const double speed = velocity * velocityScale;
                double nextDistance, nextVelocity;
                if (dampingRatio < 1.0 - 1e-6)
                {
                    const double damp = rate * dampingRatio;
                    const double frequency = rate * std::sqrt(1.0 - dampingRatio * dampingRatio);
                    const double decay = std::exp(-damp * dt);
                    const double cosine = std::cos(frequency * dt);
                    const double sine = std::sin(frequency * dt) / frequency;
                    nextDistance = decay * (distance * cosine + (speed + damp * distance) * sine);
                    nextVelocity = decay * (speed * cosine - (damp * speed + rate * rate * distance) * sine);
                }
                else if (dampingRatio > 1.0 + 1e-6)
                {
                    const double root = std::sqrt(dampingRatio * dampingRatio - 1.0);
                    const double slow = -rate / (dampingRatio + root);
                    const double fast = -rate * (dampingRatio + root);
                    const double a = (speed - fast * distance) / (slow - fast);
                    const double b = distance - a;
                    const double first = a * std::exp(slow * dt);
                    const double second = b * std::exp(fast * dt);
                    nextDistance = first + second;
                    nextVelocity = slow * first + fast * second;
                }
                else
                {
                    const double decay = std::exp(-rate * dt);
                    const double slope = speed + rate * distance;
                    nextDistance = (distance + slope * dt) * decay;
                    nextVelocity = (speed - rate * slope * dt) * decay;
                }
                if (!std::isfinite(nextDistance) || !std::isfinite(nextVelocity) ||
                    (std::abs(nextDistance) <= 0.35 && std::abs(nextVelocity) <= 8.0 * transitionSpeed))
                {
                    position = target;
                    velocity = 0.0;
                    return;
                }
                position = target + nextDistance;
                velocity = nextVelocity / velocityScale;
                mesh.active = true;
            };
            advance(point.basePosition.x, u, v, point.position.x, point.velocity.x);
            advance(point.basePosition.y, v, u, point.position.y, point.velocity.y);
        }
        mesh.geometryTransitionStart = false;
        return mesh.active;
    }
    double milliseconds = std::min(deltaTime * 1000.0, MAX_PHYSICS_STEP_MS);
    int substeps = static_cast<int>(std::ceil(milliseconds / GetMaximumPhysicsStep(settings)));
    double drag = std::clamp(settings.drag / 100.0, 0.01, MAX_VELOCITY_RETENTION);
    if (substeps > 1)
    {
        // Subdivision must not multiply the damping selected by the user.
        drag = std::pow(drag, 1.0 / static_cast<double>(substeps));
    }
    for (int i = 0; i < substeps; i++)
    {
        SimulateMeshSubstep(mesh, settings, milliseconds / static_cast<double>(substeps), drag);
    }
    return mesh.active;
}

static void BeginDrag(WobbleMesh& mesh, const Vec2& mousePosition)
{
    mesh.geometrySprings = false;
    // Replace the release anchor without discarding the remaining motion.
    for (WobblePoint& point : mesh.points)
    {
        point.fixed = false;
    }
    mesh.dragPointIndex = FindNearestPoint(mesh, mousePosition);
    WobblePoint& dragPoint = mesh.points[mesh.dragPointIndex];
    // Preserve the exact grab offset for a stable affine pivot.
    mesh.dragOffset = {mousePosition.x - dragPoint.basePosition.x,
                       mousePosition.y - dragPoint.basePosition.y};
    // KDE's grabbed point follows a soft spring constraint.
    dragPoint.fixed = true;
    mesh.dragging = true;
    mesh.active = true;
}

static void EndDrag(WobbleMesh& mesh)
{
    if (!mesh.dragging || mesh.dragPointIndex < 0)
    {
        return;
    }
    // Keep the release point anchored to the real window position while the
    // remaining mesh decays. Unpinning it makes the visual coast away from the
    // HWND and snap back when the identity transform is restored.
    mesh.dragging = false;
}

static bool PrepareMeshForGrab(WobbleMesh& mesh, double width, double height,
                                const Vec2& position, bool forceReset, bool physicalMesh)
{
    bool reset = forceReset || mesh.width != width || mesh.height != height ||
                 (physicalMesh && !mesh.active);
    if (physicalMesh && !reset)
    {
        for (int y = 0; y < GRID_HEIGHT && !reset; ++y)
            for (int x = 0; x < GRID_WIDTH; ++x)
            {
                const Vec2& base = mesh.points[GetPointIndex(x, y)].basePosition;
                const double expectedX = width * x / (GRID_WIDTH - 1);
                const double expectedY = height * y / (GRID_HEIGHT - 1);
                if (!std::isfinite(base.x) || !std::isfinite(base.y) ||
                    std::abs(base.x - expectedX) > 0.001 ||
                    std::abs(base.y - expectedY) > 0.001)
                {
                    reset = true;
                    break;
                }
            }
    }
    if (reset) InitializeMesh(mesh, width, height);
    BeginDrag(mesh, position);
    return reset;
}

// Keep each control point in screen space as its destination changes.
static bool CommitMeshWindowStateGeometry(WindowAnimationSlot& slot, const RECT& current)
{
    if (!ValidMeshWindowRect(current) || !ValidMeshWindowRect(slot.meshWindowRect)) return false;
    auto& mesh = slot.mesh;
    OffsetMeshPositions(mesh, static_cast<double>(slot.meshWindowRect.left) - current.left,
                             static_cast<double>(slot.meshWindowRect.top) - current.top);
    const double previousWidth = slot.meshWindowRect.right - slot.meshWindowRect.left;
    const double previousHeight = slot.meshWindowRect.bottom - slot.meshWindowRect.top;
    const double width = current.right - current.left;
    const double height = current.bottom - current.top;
    UpdateMeshBaseGrid(mesh, width, height);
    double distances[GRID_POINT_COUNT] = {};
    double meanDistance = 0.0;
    for (int i = 0; i < GRID_POINT_COUNT; ++i)
    {
        const auto& point = mesh.points[i];
        distances[i] = std::hypot(point.position.x - point.basePosition.x,
                                  point.position.y - point.basePosition.y);
        meanDistance += distances[i];
    }
    meanDistance /= GRID_POINT_COUNT;
    // Fix the rates at commit so frame cadence cannot alter the trajectory.
    const double softness = std::max(20.0, meanDistance * 0.18);
    const double extentRatio = std::min({previousWidth / width, width / previousWidth,
                                         previousHeight / height, height / previousHeight});
    // A large change in extent leaves less room for neighboring points to pass.
    const double contrast = std::min(1.0, 2.5 * extentRatio);
    for (int i = 0; i < GRID_POINT_COUNT; ++i)
    {
        const double relative = (distances[i] + softness) / (meanDistance + softness);
        const double weightedRate = std::clamp(std::sqrt(relative) * relative / (0.65 + 0.35 * relative),
                                               0.48, 1.68);
        mesh.points[i].geometryRateScale = 1.0 + contrast * (weightedRate - 1.0);
    }
    for (int y = 0; y < GRID_HEIGHT; ++y)
        for (int x = 0; x < GRID_WIDTH; ++x)
            mesh.points[GetPointIndex(x,y)].fixed = (x == 0 || x == GRID_WIDTH - 1) &&
                                                   (y == 0 || y == GRID_HEIGHT - 1);
    mesh.geometrySprings = true;
    mesh.resizing = mesh.dragging = false;
    mesh.dragPointIndex = -1;
    mesh.dragOffset = {};
    mesh.canWobbleTop = mesh.canWobbleLeft = mesh.canWobbleRight = mesh.canWobbleBottom = true;
    mesh.active = true;
    slot.meshWindowRect = current;
    slot.freeStepPending = true;
    slot.identityApplied = slot.meshIdentityPending = false;
    ++slot.meshRevision;
    return true;
}

static bool BeginMeshWindowStateTransition(WindowAnimationSlot& slot, const RECT& source, const RECT& current)
{
    if (slot.settings.rendererMode != RendererMode::Mesh || !g_meshWindowTransitionsReady.load(std::memory_order_acquire) ||
        !slot.settings.windowStateWobbleEnabled || !ValidMeshWindowRect(source) || !ValidMeshWindowRect(current)) return false;
    if (ValidMeshWindowRect(slot.meshWindowRect) && EqualRect(&slot.meshWindowRect, &current))
        return slot.meshWindowState;
    if (!ValidMeshWindowRect(slot.meshWindowRect))
    {
        if (EqualRect(&source, &current)) return false;
        InitializeMesh(slot.mesh, source.right - source.left, source.bottom - source.top);
        slot.meshWindowRect = source;
    }
    if (!CommitMeshWindowStateGeometry(slot, current)) return false;
    slot.mesh.geometryTransitionStart = true;
    slot.meshPrepareUntil = 0;
    slot.meshPointerSnapPending = false;
    slot.windowStateThrob = slot.meshWindowState = true;
    ++slot.transformRebindRevision;
    slot.order = ++g_animationOrderCounter;
    return true;
}



static void ResumeMeshWindowDrag(WindowAnimationSlot& slot, const Vec2& mouse)
{
    ClearWindowStateThrobConstraints(slot.mesh);
    UpdateMeshBaseGrid(slot.mesh, slot.mesh.width, slot.mesh.height);
    BeginDrag(slot.mesh, mouse);
    slot.windowStateThrob = false;
    slot.meshWindowState = false;
}

static bool ReplaceAnimationWithStateThrob(WindowAnimationSlot& slot, int width, int height,
                                           bool maximizing, Vec2 direction)
{
    if ((slot.settings.rendererMode == RendererMode::Mesh && g_meshWindowTransitionsReady.load(std::memory_order_acquire)) ||
        width <= 0 || height <= 0)
    {
        return false;
    }
    // Invalidate a scene snapshot of the preceding drag before replacing it.
    slot.generation++;
    InitializeMesh(slot.mesh, static_cast<double>(width), static_cast<double>(height));
    ApplyWindowStateThrob(slot.mesh, maximizing, true, slot.settings, direction);
    slot.dragging = false;
    slot.freeStepPending = true;
    slot.windowStateThrob = true;
    slot.transformRebindRevision++;
    slot.meshRevision++;
    slot.identityApplied = false;
    slot.meshIdentityPending = false;
    slot.order = ++g_animationOrderCounter;
    return true;
}

static void UpdateAnimationFrame();
static void RetireAnimationSlot(int slotIndex, HWND expectedWindow = nullptr);
static void StopAllAnimations();
static void MarkObservedWindowTransitionPending(HWND hwnd, bool expectedZoomed);
static void HandleLocationChange(HWND hwnd, LONG idObject, LONG idChild);

template<typename Predicate>
static int FindAnimationSlotMatching(const Predicate& matches)
{
    int slotIndex = -1;
    AcquireSRWLockShared(&g_animationSlotsLock);
    for (int i = 0; i < MAX_ANIMATION_SLOTS; i++)
    {
        if (matches(g_animationSlots[i], i))
        {
            slotIndex = i;
            break;
        }
    }
    ReleaseSRWLockShared(&g_animationSlotsLock);
    return slotIndex;
}

static bool HasAnyAnimationSlots()
{
    return FindAnimationSlotMatching([](const WindowAnimationSlot& slot, int)
                                     { return slot.active || slot.retiring; }) >= 0;
}

static double GetExactMonitorRefreshRate(const MONITORINFOEXW& monitorInfo)
{
    UINT32 pathCount = 0;
    UINT32 modeCount = 0;
    for (int attempt = 0; attempt < 3; attempt++)
    {
        if (GetDisplayConfigBufferSizes(QDC_ONLY_ACTIVE_PATHS, &pathCount, &modeCount) !=
            ERROR_SUCCESS)
        {
            break;
        }
        std::vector<DISPLAYCONFIG_PATH_INFO> paths(pathCount);
        std::vector<DISPLAYCONFIG_MODE_INFO> modes(modeCount);
        LONG result = QueryDisplayConfig(QDC_ONLY_ACTIVE_PATHS, &pathCount, paths.data(),
                                         &modeCount, modes.data(), nullptr);
        if (result == ERROR_INSUFFICIENT_BUFFER)
        {
            continue;
        }
        if (result != ERROR_SUCCESS)
        {
            break;
        }
        for (UINT32 i = 0; i < pathCount; i++)
        {
            const DISPLAYCONFIG_PATH_INFO& path = paths[i];
            DISPLAYCONFIG_SOURCE_DEVICE_NAME sourceName = {};
            sourceName.header.type = DISPLAYCONFIG_DEVICE_INFO_GET_SOURCE_NAME;
            sourceName.header.size = sizeof(sourceName);
            sourceName.header.adapterId = path.sourceInfo.adapterId;
            sourceName.header.id = path.sourceInfo.id;
            if (DisplayConfigGetDeviceInfo(&sourceName.header) != ERROR_SUCCESS ||
                _wcsicmp(sourceName.viewGdiDeviceName, monitorInfo.szDevice) != 0)
            {
                continue;
            }
            const DISPLAYCONFIG_RATIONAL& refreshRate = path.targetInfo.refreshRate;
            if (refreshRate.Numerator && refreshRate.Denominator)
            {
                double rate = static_cast<double>(refreshRate.Numerator) /
                              static_cast<double>(refreshRate.Denominator);
                if (std::isfinite(rate) && rate >= 30.0 && rate <= 1000.0)
                {
                    return rate;
                }
            }
        }
        break;
    }
    return 0.0;
}

static double GetPreferredAnimationRate(HMONITOR monitor)
{
    MONITORINFOEXW monitorInfo = {};
    monitorInfo.cbSize = sizeof(monitorInfo);
    DEVMODEW displayMode = {};
    displayMode.dmSize = sizeof(displayMode);
    if (monitor && GetMonitorInfoW(monitor, &monitorInfo))
    {
        double displayRate = GetExactMonitorRefreshRate(monitorInfo);
        if (displayRate == 0.0 &&
            EnumDisplaySettingsW(monitorInfo.szDevice, ENUM_CURRENT_SETTINGS, &displayMode) &&
            displayMode.dmDisplayFrequency >= 30 && displayMode.dmDisplayFrequency <= 1000)
        {
            displayRate = static_cast<double>(displayMode.dmDisplayFrequency);
        }
        if (displayRate == 0.0)
        {
            return 60.0;
        }
        displayRate = std::clamp(displayRate, 30.0, 500.0);
        if ((monitorInfo.dwFlags & MONITORINFOF_PRIMARY) == 0)
        {
            // Oversample secondary outputs because DWM exposes no per-output phase.
            return std::min(500.0, displayRate * 2.0);
        }
        return displayRate;
    }
    return 60.0;
}

static double GetPreferredAnimationRate(HWND hwnd)
{
    return GetPreferredAnimationRate(MonitorFromWindow(hwnd, MONITOR_DEFAULTTONEAREST));
}

static void RetargetAnimationClock(HMONITOR monitor)
{
    if (!g_animationClockArmed || !monitor)
    {
        return;
    }
    double preferredRate = GetPreferredAnimationRate(monitor);
    if (std::fabs(preferredRate - g_animationTargetHz) > 0.01)
    {
        // The currently armed tick can finish; the next one starts a new exact-rate epoch.
        g_animationTargetHz = preferredRate;
        g_nextAnimationCounter = {};
    }
}

static bool ArmNextAnimationTick()
{
    if (!g_animationTimer || !g_animationClockArmed || g_animationFrequency.QuadPart <= 0 ||
        g_animationTargetHz <= 0.0)
    {
        return false;
    }
    LARGE_INTEGER now = {};
    if (!QueryPerformanceCounter(&now))
    {
        return false;
    }
    LONGLONG interval = std::max<LONGLONG>(
        1, static_cast<LONGLONG>(std::llround(static_cast<double>(g_animationFrequency.QuadPart) /
                                              g_animationTargetHz)));
    if (g_nextAnimationCounter.QuadPart <= 0)
    {
        g_nextAnimationCounter.QuadPart = now.QuadPart + interval;
    }
    else
    {
        do
        {
            g_nextAnimationCounter.QuadPart += interval;
        } while (g_nextAnimationCounter.QuadPart <= now.QuadPart);
    }
    LONGLONG remainingCounter = g_nextAnimationCounter.QuadPart - now.QuadPart;
    LONGLONG due100Nanoseconds = std::max<LONGLONG>(
        1, static_cast<LONGLONG>(std::ceil(static_cast<double>(remainingCounter) * 10000000.0 /
                                           static_cast<double>(g_animationFrequency.QuadPart))));
    LARGE_INTEGER dueTime = {};
    dueTime.QuadPart = -due100Nanoseconds;
    return SetWaitableTimer(g_animationTimer, &dueTime, 0, nullptr, nullptr, FALSE) != FALSE;
}

static void DisableAnimationThreadPowerThrottling()
{
    // Keep free decay out of EcoQoS throttling.
    THREAD_POWER_THROTTLING_STATE powerThrottling = {};
    powerThrottling.Version = THREAD_POWER_THROTTLING_CURRENT_VERSION;
    powerThrottling.ControlMask = THREAD_POWER_THROTTLING_EXECUTION_SPEED;
    powerThrottling.StateMask = 0;
    SetThreadInformation(GetCurrentThread(), ThreadPowerThrottling, &powerThrottling,
                         sizeof(powerThrottling));
}

static bool EnsureAnimationClockRunning(HWND hwnd)
{
    if (!g_animationTimer)
    {
        return false;
    }
    double preferredRate = GetPreferredAnimationRate(hwnd);
    if (g_animationClockArmed)
    {
        // Follow the newest interaction's monitor rate in both directions.
        if (std::fabs(preferredRate - g_animationTargetHz) > 0.5)
        {
            double previousRate = g_animationTargetHz;
            LARGE_INTEGER previousNextCounter = g_nextAnimationCounter;
            g_animationTargetHz = preferredRate;
            g_nextAnimationCounter = {};
            if (!ArmNextAnimationTick())
            {
                g_animationTargetHz = previousRate;
                g_nextAnimationCounter = previousNextCounter;
            }
        }
        return true;
    }
    g_animationTargetHz = preferredRate;
    g_nextAnimationCounter = {};
    if (!QueryPerformanceCounter(&g_lastAnimationCounter))
    {
        g_lastAnimationCounter = {};
    }
    g_animationClockArmed = true;
    if (!ArmNextAnimationTick())
    {
        DWORD timerError = GetLastError();
        g_animationClockArmed = false;
        g_animationTargetHz = 0.0;
        g_lastAnimationCounter = {};
        g_nextAnimationCounter = {};
        Wh_Log(L"Failed to arm animation timer: %u", timerError);
        return false;
    }
    return true;
}

static void ResetDragInputState()
{
    g_realDragging = false;
    g_realDraggedWindow = nullptr;
    g_pendingInteractiveTransitionWindow.store(nullptr, std::memory_order_release);
    g_pendingInteractiveTransitionFlags.store(0, std::memory_order_relaxed);
    g_realResizing = false;
    g_moveTypeKnown = false;
    g_dragResizeWobbleEnabled = true;
    g_dragStartedWindowZoomed = false;
    g_waitingForInitialRestore = false;
    g_interactiveStateThrob = InteractiveStateThrobKind::None;
    g_dragMouseButton = 0;
    g_resizeCoordinateScale = 1.0;
    g_dragUsesPhysicalCoordinates = false;
    g_dragAnimationSlot = -1;
    g_hasLastMousePosition = false;
    g_lastMousePosition = {};
    g_dragCursorMonitor = nullptr;
    g_monitorTransitionRebaseUntil = 0;
    g_realDraggedWindowRect = {};
    g_lastDraggedWindowRect = {};
    g_lastDraggedWindowZoomed = false;
    g_finalizingMoveSize = false;
    g_pointerSnapHintUntil = 0;
}

static void DisarmAnimationClock()
{
    if (g_animationTimer)
    {
        CancelWaitableTimer(g_animationTimer);
    }
    g_animationClockArmed = false;
    g_animationTargetHz = 0.0;
    g_lastAnimationCounter = {};
    g_nextAnimationCounter = {};
}

static bool IsInteractiveMoveSizeLoop(HWND hwnd)
{
    DWORD windowThreadId = GetWindowThreadProcessId(hwnd, nullptr);
    if (windowThreadId != 0)
    {
        GUITHREADINFO guiThreadInfo = {};
        guiThreadInfo.cbSize = sizeof(guiThreadInfo);
        if (GetGUIThreadInfo(windowThreadId, &guiThreadInfo))
        {
            return (guiThreadInfo.flags & GUI_INMOVESIZE) != 0;
        }
    }
    // Don't mistake programmatic state changes for interactive moves.
    return (GetAsyncKeyState(VK_LBUTTON) & 0x8000) != 0;
}

struct MonitorEdgeState
{
    bool top;
    bool side;
    Vec2 direction;
};

static MonitorEdgeState GetPointMonitorEdgeState(const POINT& point,
                                                  LONG edgeTolerance = 3)
{
    MonitorEdgeState result = {};
    HMONITOR monitor = MonitorFromPoint(point, MONITOR_DEFAULTTONEAREST);
    if (!monitor)
    {
        return result;
    }
    MONITORINFO monitorInfo = {};
    monitorInfo.cbSize = sizeof(monitorInfo);
    if (!GetMonitorInfoW(monitor, &monitorInfo))
    {
        return result;
    }
    // Aero Snap uses physical monitor edges. Normal tracking keeps this narrow;
    // MOVESIZEEND can request a wider intent band for coalesced fast input.
    result.top = point.x >= monitorInfo.rcMonitor.left && point.x < monitorInfo.rcMonitor.right &&
                 point.y <= monitorInfo.rcMonitor.top + edgeTolerance;
    if (result.top)
    {
        result.direction.y = -1.0;
    }
    bool atLeftEdge = point.y >= monitorInfo.rcMonitor.top &&
                      point.y < monitorInfo.rcMonitor.bottom &&
                      point.x <= monitorInfo.rcMonitor.left + edgeTolerance;
    bool atRightEdge = point.y >= monitorInfo.rcMonitor.top &&
                       point.y < monitorInfo.rcMonitor.bottom &&
                       point.x >= monitorInfo.rcMonitor.right - edgeTolerance - 1;
    result.side = atLeftEdge || atRightEdge;
    if (atLeftEdge)
    {
        result.direction.x = -1.0;
    }
    else if (atRightEdge)
    {
        result.direction.x = 1.0;
    }
    return result;
}

static bool ResetMatrixTransformProxy(void* matrixTransformProxy)
{
    if (!IsOnDwmSceneThread() ||
        !IsDwmObjectPointerValid(matrixTransformProxy, g_matrixTransformProxyVtable) ||
        !HasMatrixTransformUpdate())
    {
        return false;
    }
    MilMatrix3x2D identityMatrix = {1.0, 0.0, 0.0, 1.0, 0.0, 0.0};
    return UpdateMatrixTransformProxy(matrixTransformProxy, identityMatrix) >= 0;
}

static bool PostPendingDwmSceneWake(bool forceRepost)
{
    if (g_unloading.load(std::memory_order_acquire) && !forceRepost)
    {
        return false;
    }
    if (g_sceneWakeAwaitingNativeTimeline.load(std::memory_order_acquire))
    {
        return true;
    }
    if (g_sceneWakeReservation.load(std::memory_order_acquire))
        return true;

    void* manager = g_desktopManager.load(std::memory_order_acquire);
    DWORD sceneThreadId = g_dwmSceneThreadId.load(std::memory_order_acquire);
    if (!sceneThreadId && HasExactDwmVtableTrusted(manager, g_desktopManagerVtable) &&
        g_desktopManagerThreadIdOffset != SIZE_MAX)
    {
        BYTE* threadIdField = static_cast<BYTE*>(manager) + g_desktopManagerThreadIdOffset;
        if (IsReadableMemory(threadIdField, sizeof(DWORD)))
        {
            sceneThreadId = *reinterpret_cast<DWORD*>(threadIdField);
        }
    }
    if (sceneThreadId)
    {
        // A decoded or recycled ID must never target another process.
        HANDLE sceneThread = OpenThread(THREAD_QUERY_LIMITED_INFORMATION, FALSE, sceneThreadId);
        bool ownThread = sceneThread && GetProcessIdOfThread(sceneThread) == GetCurrentProcessId();
        if (sceneThread)
        {
            CloseHandle(sceneThread);
        }
        if (!ownThread)
        {
            sceneThreadId = 0;
        }
    }
    if (!sceneThreadId)
        return false;

    // Reserve one queued wake for this owner. The low word carries its age.
    const ULONGLONG wake = (static_cast<ULONGLONG>(sceneThreadId) << 32) |
                          static_cast<DWORD>(GetTickCount64());
    ULONGLONG expected = 0;
    if (!g_sceneWakeReservation.compare_exchange_strong(expected, wake, std::memory_order_acq_rel))
        return true;
    const DWORD owner = g_dwmSceneThreadId.load(std::memory_order_acquire);
    if ((!owner || owner == sceneThreadId) &&
        !g_sceneWakeAwaitingNativeTimeline.load(std::memory_order_acquire) &&
        PostThreadMessageW(sceneThreadId, g_dwmSceneWakeMessage, DWM_SCENE_WAKE_WPARAM,
                           g_dwmSceneWakeToken.load(std::memory_order_acquire)))
        return true;

    expected = wake;
    g_sceneWakeReservation.compare_exchange_strong(expected, 0, std::memory_order_acq_rel);
    return false;
}

static void RequestDwmScenePass()
{
    if (g_unloading.load(std::memory_order_acquire))
    {
        return;
    }
    g_sceneRequestedSerial.fetch_add(1, std::memory_order_acq_rel);
    PostPendingDwmSceneWake(false);
}

static void FinalizeRetiringSlots()
{
    for (int i = 0; i < MAX_ANIMATION_SLOTS; i++)
    {
        void* matrixTransformProxy = nullptr;
        bool finalizeResources = false;
        AcquireSRWLockExclusive(&g_animationSlotsLock);
        WindowAnimationSlot& slot = g_animationSlots[i];
        if (slot.retiring && slot.hookUsers == 0 && slot.identityApplied)
        {
            if (!slot.matrixTransformProxy)
            {
                ResetAnimationSlotLocked(slot, slot.generation);
            }
            else if (IsOnDwmSceneThread() && g_cBaseObjectRelease)
            {
                matrixTransformProxy = slot.matrixTransformProxy;
                slot.matrixTransformProxy = nullptr;
                slot.hookUsers++;
                finalizeResources = true;
            }
        }
        ReleaseSRWLockExclusive(&g_animationSlotsLock);
        if (finalizeResources)
        {
            // The visual retains the resource, not this wrapper. Keep identity:
            // the private setter cannot unbind with nullptr.
            g_cBaseObjectRelease(matrixTransformProxy);
            AcquireSRWLockExclusive(&g_animationSlotsLock);
            ReleaseAnimationSlotPinLocked(slot);
            ResetAnimationSlotLocked(slot, slot.generation);
            ReleaseSRWLockExclusive(&g_animationSlotsLock);
        }
    }
}

static int CollectActiveAnimationSlots(int* indices, bool* hasProxy = nullptr)
{
    int count = 0;
    bool proxyFound = false;
    AcquireSRWLockShared(&g_animationSlotsLock);
    for (int i = 0; i < MAX_ANIMATION_SLOTS; i++)
    {
        const WindowAnimationSlot& slot = g_animationSlots[i];
        if (slot.active)
        {
            indices[count++] = i;
        }
        proxyFound |= slot.matrixTransformProxy != nullptr;
    }
    ReleaseSRWLockShared(&g_animationSlotsLock);
    if (hasProxy)
    {
        *hasProxy = proxyFound;
    }
    return count;
}

static void AbandonAnimationSlotsAfterSceneStall(const wchar_t* reason)
{
    unsigned int abandonedSlots = 0;
    unsigned int retainedProxies = 0;
    unsigned int busySlots = 0;
    AcquireSRWLockExclusive(&g_animationSlotsLock);
    for (WindowAnimationSlot& slot : g_animationSlots)
    {
        if (!slot.active && !slot.retiring)
        {
            continue;
        }
        if (slot.hookUsers != 0)
        {
            busySlots++;
            continue;
        }
        retainedProxies += slot.matrixTransformProxy != nullptr;
        ResetAnimationSlotLocked(slot, slot.generation + 1);
        abandonedSlots++;
    }
    WakeAllConditionVariable(&g_animationSlotsCondition);
    ReleaseSRWLockExclusive(&g_animationSlotsLock);
    DisarmAnimationClock();
    g_sceneWakeStallStartedAt.store(0, std::memory_order_release);
    g_sceneWakeStalled.store(false, std::memory_order_release);
    g_sceneRecoveryCleanupPending.store(false, std::memory_order_release);
    g_sceneSubmittedSerial.store(g_sceneRequestedSerial.load(std::memory_order_acquire),
                                 std::memory_order_release);
    g_lastObservedScenePassCounter = g_scenePassCounter.load(std::memory_order_acquire);
    g_lastSceneProgressTimestamp = 0;
    ResetDragInputState();
    unsigned int totalRetainedProxies =
        g_abandonedProxyCount.fetch_add(retainedProxies, std::memory_order_acq_rel) +
        retainedProxies;
    Wh_Log(L"DWM scene work abandoned (%s): slots=%u retainedProxies=%u "
           L"totalRetainedProxies=%u busySlots=%u",
           reason, abandonedSlots, retainedProxies, totalRetainedProxies,
           busySlots);
}

static void BeginSceneStallCleanup(const wchar_t* reason)
{
    if (g_sceneRecoveryCleanupPending.exchange(true, std::memory_order_acq_rel))
    {
        return;
    }
    int slotsToRetire[MAX_ANIMATION_SLOTS] = {};
    int retireCount = CollectActiveAnimationSlots(slotsToRetire);
    for (int i = 0; i < retireCount; i++)
    {
        RetireAnimationSlot(slotsToRetire[i]);
    }
    // Keep only a low-rate identity retry alive until a scene pass recovers.
    g_animationTargetHz = 10.0;
    g_nextAnimationCounter = {};
    Wh_Log(L"DWM scene stalled (%s): retiring %d slots for identity cleanup",
           reason, retireCount);
}

static void StopAnimationClockIfIdle()
{
    FinalizeRetiringSlots();
    if (HasAnyAnimationSlots())
    {
        return;
    }
    DisarmAnimationClock();
    g_lastObservedScenePassCounter = g_scenePassCounter.load(std::memory_order_acquire);
    g_lastSceneProgressTimestamp = 0;
    g_sceneRecoveryCleanupPending.store(false, std::memory_order_release);
}

static void RetireAnimationSlot(int slotIndex, HWND expectedWindow)
{
    if (slotIndex < 0 || slotIndex >= MAX_ANIMATION_SLOTS)
    {
        return;
    }
    bool wasDragSlot = g_dragAnimationSlot == slotIndex;
    HWND sceneWakeWindow = nullptr;
    AcquireSRWLockExclusive(&g_animationSlotsLock);
    WindowAnimationSlot& slot = g_animationSlots[slotIndex];
    if (expectedWindow && (!slot.active || slot.hwnd != expectedWindow))
    {
        ReleaseSRWLockExclusive(&g_animationSlotsLock);
        return;
    }
    if (slot.active)
    {
        slot.active = false;
        slot.retiring = true;
        slot.dragging = false;
        slot.freeStepPending = false;
        slot.transformAttached = false;
        slot.transitionTransformAttached = false;
        slot.boundTopLevelVisualProxy = nullptr;
        slot.boundTransitionVisualProxy = nullptr;
        slot.proxyCreationPending = false;
        if (slot.matrixTransformProxy)
        {
            slot.meshIdentityPending = true;
            slot.identityApplied = false;
            slot.meshRevision++;
            sceneWakeWindow = slot.hwnd;
        }
        else
        {
            slot.meshIdentityPending = false;
            slot.identityApplied = true;
        }
        slot.generation++;
    }
    ReleaseSRWLockExclusive(&g_animationSlotsLock);
    if (sceneWakeWindow)
    {
        RequestDwmScenePass();
    }
    if (wasDragSlot)
    {
        ResetDragInputState();
    }
    StopAnimationClockIfIdle();
}

static int FindAnimationSlotForWindow(HWND hwnd)
{
    return FindAnimationSlotMatching([hwnd](const WindowAnimationSlot& slot, int)
                                     { return slot.active && slot.hwnd == hwnd; });
}

static bool WaitForRetiringSlotForWindow(HWND hwnd)
{
    ULONGLONG deadline = GetTickCount64() + 50;
    for (;;)
    {
        FinalizeRetiringSlots();
        bool retiringWindowFound = false;
        AcquireSRWLockExclusive(&g_animationSlotsLock);
        for (int i = 0; i < MAX_ANIMATION_SLOTS; i++)
        {
            if (g_animationSlots[i].retiring && g_animationSlots[i].hwnd == hwnd)
            {
                retiringWindowFound = true;
                break;
            }
        }
        if (!retiringWindowFound)
        {
            ReleaseSRWLockExclusive(&g_animationSlotsLock);
            return true;
        }
        ULONGLONG now = GetTickCount64();
        if (now >= deadline)
        {
            ReleaseSRWLockExclusive(&g_animationSlotsLock);
            return false;
        }
        DWORD remaining = static_cast<DWORD>(deadline - now);
        BOOL awakened = SleepConditionVariableSRW(&g_animationSlotsCondition, &g_animationSlotsLock,
                                                  remaining, 0);
        DWORD waitError = awakened ? ERROR_SUCCESS : GetLastError();
        ReleaseSRWLockExclusive(&g_animationSlotsLock);
        if (!awakened && waitError == ERROR_TIMEOUT)
        {
            return false;
        }
    }
}

static int FindFreeAnimationSlot()
{
    FinalizeRetiringSlots();
    return FindAnimationSlotMatching([](const WindowAnimationSlot& slot, int)
                                     { return !slot.active && !slot.retiring; });
}

static int EvictOldestSettlingSlot()
{
    int candidate = -1;
    ULONGLONG oldestOrder = ULLONG_MAX;
    AcquireSRWLockShared(&g_animationSlotsLock);
    for (int i = 0; i < MAX_ANIMATION_SLOTS; i++)
    {
        const WindowAnimationSlot& slot = g_animationSlots[i];
        if (slot.active && !slot.dragging && slot.hookUsers == 0 && i != g_dragAnimationSlot &&
            slot.order < oldestOrder)
        {
            candidate = i;
            oldestOrder = slot.order;
        }
    }
    ReleaseSRWLockShared(&g_animationSlotsLock);
    if (candidate >= 0)
    {
        RetireAnimationSlot(candidate);
    }
    return FindFreeAnimationSlot();
}

static bool CreateMatrixTransformProxy(void** matrixTransformProxy)
{
    *matrixTransformProxy = nullptr;
    void* compositor = g_dwmCompositor.load(std::memory_order_acquire);
    if (g_proxyCreationDisabled.load(std::memory_order_acquire) || !IsOnDwmSceneThread() ||
        !HasExactDwmVtableTrusted(compositor, g_compositorVtable) ||
        !g_createMatrixTransformProxy)
    {
        return false;
    }
    long result = g_createMatrixTransformProxy(compositor, matrixTransformProxy);
    bool validProxy = IsDwmObjectPointerValid(*matrixTransformProxy, g_matrixTransformProxyVtable);
    if (result >= 0 && validProxy)
    {
        return true;
    }
    if (*matrixTransformProxy)
    {
        if (validProxy)
        {
            // Failed factory result: this verified proxy was never bound.
            g_cBaseObjectRelease(*matrixTransformProxy);
        }
        else if (result >= 0)
        {
            // A wrong factory type means the private ABI changed; stop using it.
            g_proxyCreationDisabled.store(true, std::memory_order_release);
        }
        *matrixTransformProxy = nullptr;
    }
    Wh_Log(L"Matrix transform creation failed: 0x%08X", static_cast<unsigned int>(result));
    return false;
}

static void EnsurePendingMatrixTransformProxies()
{
    if (!IsOnDwmSceneThread() || g_unloading.load(std::memory_order_acquire))
    {
        return;
    }
    for (int i = 0; i < MAX_ANIMATION_SLOTS; i++)
    {
        ULONGLONG generation = 0;
        HWND hwnd = nullptr;
        bool createProxy = false;
        AcquireSRWLockExclusive(&g_animationSlotsLock);
        WindowAnimationSlot& slot = g_animationSlots[i];
        if (slot.active && slot.proxyCreationPending && !slot.matrixTransformProxy)
        {
            slot.hookUsers++;
            generation = slot.generation;
            hwnd = slot.hwnd;
            createProxy = true;
        }
        ReleaseSRWLockExclusive(&g_animationSlotsLock);
        if (!createProxy)
        {
            continue;
        }
        void* matrixTransformProxy = nullptr;
        bool created = CreateMatrixTransformProxy(&matrixTransformProxy);
        if (created)
        {
            // Test new proxies with identity before attaching them.
            created = ResetMatrixTransformProxy(matrixTransformProxy);
        }
        bool stored = false;
        AcquireSRWLockExclusive(&g_animationSlotsLock);
        WindowAnimationSlot& currentSlot = g_animationSlots[i];
        if (currentSlot.active && currentSlot.generation == generation &&
            currentSlot.proxyCreationPending && !currentSlot.matrixTransformProxy)
        {
            currentSlot.proxyCreationPending = false;
            if (created)
            {
                currentSlot.matrixTransformProxy = matrixTransformProxy;
                currentSlot.transformAttached = false;
                currentSlot.transitionTransformAttached = false;
                currentSlot.transformRebindRevision++;
                currentSlot.identityApplied = true;
                stored = true;
            }
            else
            {
                currentSlot.active = false;
                currentSlot.retiring = true;
                currentSlot.dragging = false;
                currentSlot.freeStepPending = false;
                currentSlot.meshIdentityPending = false;
                currentSlot.identityApplied = true;
                currentSlot.generation++;
            }
        }
        ReleaseSRWLockExclusive(&g_animationSlotsLock);
        if (matrixTransformProxy && !stored)
        {
            // No slot adopted this factory ref and no visual was bound.
            g_cBaseObjectRelease(matrixTransformProxy);
        }
        AcquireSRWLockExclusive(&g_animationSlotsLock);
        ReleaseAnimationSlotPinLocked(currentSlot);
        ReleaseSRWLockExclusive(&g_animationSlotsLock);
        if (!created)
        {
            Wh_Log(L"DWM safety gate: matrix proxy canary failed for HWND=%p", hwnd);
        }
    }
}

static bool IsResizeHitTestResult(LRESULT hitTestResult)
{
    switch (hitTestResult)
    {
    case HTLEFT:
    case HTRIGHT:
    case HTTOP:
    case HTTOPLEFT:
    case HTTOPRIGHT:
    case HTBOTTOM:
    case HTBOTTOMLEFT:
    case HTBOTTOMRIGHT:
        return true;
    default:
        return false;
    }
}

static bool IsCursorOnResizableFrame(HWND hwnd, const POINT& mousePosition,
                                     const RECT& rect, bool includeTopEdge)
{
    if ((GetWindowLongPtrW(hwnd, GWL_STYLE) & WS_THICKFRAME) == 0 || IsZoomed(hwnd))
    {
        return false;
    }
    UINT dpi = GetDpiForWindow(hwnd);
    if (dpi == 0)
    {
        dpi = USER_DEFAULT_SCREEN_DPI;
    }
    int frameX = GetSystemMetricsForDpi(SM_CXSIZEFRAME, dpi) +
                 GetSystemMetricsForDpi(SM_CXPADDEDBORDER, dpi);
    int frameY = GetSystemMetricsForDpi(SM_CYSIZEFRAME, dpi) +
                 GetSystemMetricsForDpi(SM_CXPADDEDBORDER, dpi);
    frameX = std::clamp(frameX, 4, 32);
    frameY = std::clamp(frameY, 4, 32);
    LONG localX = mousePosition.x - rect.left;
    LONG localY = mousePosition.y - rect.top;
    LONG width = rect.right - rect.left;
    LONG height = rect.bottom - rect.top;
    if (localX < -1 || localY < -1 || localX > width + 1 || localY > height + 1)
    {
        return false;
    }
    bool horizontalEdge = localX <= frameX || localX >= width - frameX;
    bool verticalEdge = localY >= height - frameY || (includeTopEdge && localY <= frameY);
    return horizontalEdge || verticalEdge;
}

static bool ClassifyMoveSizeOperation(HWND hwnd, const POINT& mousePosition, bool& resizing)
{
    // Restoring a maximized window under the cursor is still a move.
    if (IsZoomed(hwnd))
    {
        resizing = false;
        return true;
    }
    RECT rect = {};
    bool hasRect = ReadWindowRectForRenderer(hwnd, &rect) != FALSE;
    DWORD_PTR hitTestResult = HTNOWHERE;
    bool hasHitTest =
        SendMessageTimeoutW(hwnd, WM_NCHITTEST, 0,
                            MAKELPARAM(static_cast<short>(mousePosition.x),
                                       static_cast<short>(mousePosition.y)),
                            SMTO_ABORTIFHUNG | SMTO_BLOCK, 50, &hitTestResult) != FALSE;
    if (hasHitTest && IsResizeHitTestResult(static_cast<LRESULT>(hitTestResult)))
    {
        resizing = true;
        return true;
    }
    // Some custom frames report HTCAPTION for the invisible side/bottom border.
    // Top-edge caption grabs remain moves unless WM_NCHITTEST identified resize.
    if (hasRect && IsCursorOnResizableFrame(hwnd, mousePosition, rect, false))
    {
        resizing = true;
        return true;
    }
    if (hasHitTest && static_cast<LRESULT>(hitTestResult) == HTCAPTION)
    {
        resizing = false;
        return true;
    }
    // Custom title bars may need geometry-delta classification.
    return false;
}

static void InitializeDpiSupport()
{
    g_shcoreModule = LoadLibraryExW(L"shcore.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (g_shcoreModule)
    {
        g_getDpiForMonitor = reinterpret_cast<GetDpiForMonitor_t>(
            GetProcAddress(g_shcoreModule, "GetDpiForMonitor"));
    }
    g_dwmApiModule = LoadLibraryExW(L"dwmapi.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    if (g_dwmApiModule)
    {
        g_dwmGetWindowAttribute = reinterpret_cast<DwmGetWindowAttribute_t>(
            GetProcAddress(g_dwmApiModule, "DwmGetWindowAttribute"));
    }
}

static void UninitializeDpiSupport()
{
    g_getDpiForMonitor = nullptr;
    if (g_shcoreModule)
    {
        FreeLibrary(g_shcoreModule);
        g_shcoreModule = nullptr;
    }
    g_dwmGetWindowAttribute = nullptr;
    if (g_dwmApiModule)
    {
        FreeLibrary(g_dwmApiModule);
        g_dwmApiModule = nullptr;
    }
}

static double GetResizeVisualCoordinateScale(HWND hwnd, const RECT& windowRect)
{
    if (!hwnd || !g_getDpiForMonitor)
    {
        return 1.0;
    }
    HMONITOR monitor = MonitorFromRect(&windowRect, MONITOR_DEFAULTTONEAREST);
    UINT monitorDpiX = 0;
    UINT monitorDpiY = 0;
    if (!monitor ||
        FAILED(g_getDpiForMonitor(monitor,
                                  0, // MDT_EFFECTIVE_DPI
                                  &monitorDpiX, &monitorDpiY)) ||
        monitorDpiX == 0)
    {
        return 1.0;
    }
    UINT windowDpi = GetDpiForWindow(hwnd);
    if (windowDpi == 0)
    {
        return 1.0;
    }
    // Correct system-DPI surfaces transformed by DWM on another monitor.
    return std::clamp(static_cast<double>(windowDpi) / static_cast<double>(monitorDpiX), 0.50,
                      2.00);
}

static bool PrepareAnimationSlotGrab(WindowAnimationSlot& slot, const WobblySettings& settings,
                                     double width, double height, const Vec2& mouse)
{
    const bool physical = settings.rendererMode == RendererMode::Mesh;
    const bool preserveGeometry = physical && slot.mesh.geometrySprings;
    const bool hadStateThrob = slot.windowStateThrob;
    const bool reset = PrepareMeshForGrab(slot.mesh, width, height, mouse,
        !preserveGeometry && (hadStateThrob || (slot.mesh.resizing && !slot.dragging)), physical);
    slot.settings = settings;
    slot.windowStateThrob = slot.meshWindowState = false;
    slot.meshPrepareUntil = 0;
    slot.meshPointerSnapPending = false;
    if (hadStateThrob)
    {
        slot.boundTransitionVisualProxy = nullptr;
        slot.transitionTransformAttached = false;
    }
    slot.dragging = true;
    slot.freeStepPending = false;
    slot.nextWindowValidation = GetTickCount64() + 250;
    slot.nextVisualValidation = 0;
    slot.lastBindFailureLog = 0;
    slot.order = ++g_animationOrderCounter;
    slot.identityApplied = slot.meshIdentityPending = false;
    ++slot.meshRevision;
    return reset;
}

static int AcquireAnimationSlot(HWND hwnd, const WobblySettings& settings, double width,
                                double height, const Vec2& mousePosition)
{
    if (g_dragAnimationSlot >= 0)
    {
        RetireAnimationSlot(g_dragAnimationSlot);
    }
    int slotIndex = FindAnimationSlotForWindow(hwnd);
    if (slotIndex >= 0)
    {
        AcquireSRWLockExclusive(&g_animationSlotsLock);
        WindowAnimationSlot& slot = g_animationSlots[slotIndex];
        bool reused = slot.active && slot.hwnd == hwnd;
        if (reused)
        {
            PrepareAnimationSlotGrab(slot, settings, width, height, mousePosition);
        }
        ReleaseSRWLockExclusive(&g_animationSlotsLock);
        if (reused)
        {
            return slotIndex;
        }
    }
    // Revive an unpinned retiring slot when the same window is re-grabbed.
    AcquireSRWLockExclusive(&g_animationSlotsLock);
    for (int i = 0; i < MAX_ANIMATION_SLOTS; i++)
    {
        WindowAnimationSlot& slot = g_animationSlots[i];
        if (!slot.retiring || slot.hwnd != hwnd || slot.hookUsers != 0)
        {
            continue;
        }
        slot.active = true;
        slot.retiring = false;
        ++slot.generation;
        PrepareAnimationSlotGrab(slot, settings, width, height, mousePosition);
        slot.transformAttached = false;
        slot.transitionTransformAttached = false;
        slot.boundTopLevelVisualProxy = nullptr;
        slot.boundTransitionVisualProxy = nullptr;
        slot.transformRebindRevision++;
        slot.submittedTransformRebindRevision = 0;
        slot.proxyCreationPending = slot.matrixTransformProxy == nullptr;
        slotIndex = i;
        break;
    }
    ReleaseSRWLockExclusive(&g_animationSlotsLock);
    if (slotIndex >= 0)
    {
        return slotIndex;
    }
    WobbleMesh mesh = {};
    InitializeMesh(mesh, width, height);
    BeginDrag(mesh, mousePosition);
    if (!WaitForRetiringSlotForWindow(hwnd))
    {
        Wh_Log(L"Previous animation hook is still active for HWND=%p", hwnd);
        return -1;
    }
    slotIndex = FindFreeAnimationSlot();
    if (slotIndex < 0)
    {
        slotIndex = EvictOldestSettlingSlot();
    }
    if (slotIndex < 0)
    {
        Wh_Log(L"Animation buffer is full");
        return -1;
    }
    AcquireSRWLockExclusive(&g_animationSlotsLock);
    WindowAnimationSlot& slot = g_animationSlots[slotIndex];
    slot.active = true;
    slot.retiring = false;
    slot.dragging = true;
    slot.freeStepPending = false;
    slot.windowStateThrob = false;
    slot.meshWindowState = false;
    slot.meshPrepareUntil = 0;
    slot.meshPointerSnapPending = false;
    slot.hookUsers = 0;
    slot.generation++;
    slot.order = ++g_animationOrderCounter;
    slot.hwnd = hwnd;
    slot.settings = settings;
    slot.mesh = mesh;
    slot.matrixTransformProxy = nullptr;
    slot.boundTopLevelVisualProxy = nullptr;
    slot.boundTransitionVisualProxy = nullptr;
    slot.transformAttached = false;
    slot.transitionTransformAttached = false;
    slot.transformRebindRevision = 1;
    slot.submittedTransformRebindRevision = 0;
    slot.meshRevision = 1;
    slot.submittedMeshRevision = 0;
    slot.meshIdentityPending = false;
    slot.proxyCreationPending = true;
    slot.nextWindowValidation = GetTickCount64() + 250;
    slot.nextVisualValidation = 0;
    slot.identityApplied = false;
    slot.lastMatrixErrorLog = 0;
    slot.lastBindFailureLog = 0;
    ReleaseSRWLockExclusive(&g_animationSlotsLock);
    return slotIndex;
}

static void RefreshMeshWindowStateGeometry(bool preparingOnly)
{
    struct Pending
    {
        HWND hwnd;
        ULONGLONG generation;
        ULONGLONG prepareUntil;
        RECT previous;
        bool pointerSnap;
    } pending[MAX_ANIMATION_SLOTS] = {};
    unsigned count = 0;
    const ULONGLONG now = GetTickCount64();
    AcquireSRWLockShared(&g_animationSlotsLock);
    for (const auto& slot : g_animationSlots)
        if (slot.active && ((!preparingOnly && slot.meshWindowState) || slot.meshPrepareUntil > now))
            pending[count++] = {slot.hwnd, slot.generation, slot.meshPrepareUntil,
                                slot.meshWindowRect, slot.meshPointerSnapPending};
    ReleaseSRWLockShared(&g_animationSlotsLock);
    bool changed = false;
    for (unsigned i = 0; i < count; ++i)
    {
        RECT current = {};
        const auto& sample = pending[i];
        if (sample.prepareUntil && IsIconic(sample.hwnd)) continue;
        if (!ReadWindowRectForRenderer(sample.hwnd, &current) || !ValidMeshWindowRect(current) ||
            EqualRect(&sample.previous, &current) ||
            (sample.pointerSnap && !IsCommittedMeshSnap(sample.previous, current, IsZoomed(sample.hwnd) != FALSE)))
            continue;
        bool startedPointerSnap = false;
        AcquireSRWLockExclusive(&g_animationSlotsLock);
        for (auto& slot : g_animationSlots)
            if (slot.active && slot.hwnd == sample.hwnd && slot.generation == sample.generation &&
                EqualRect(&slot.meshWindowRect, &sample.previous))
            {
                if (!preparingOnly && slot.meshWindowState && !slot.dragging)
                    changed |= CommitMeshWindowStateGeometry(slot, current);
                else if (slot.meshPrepareUntil > GetTickCount64() &&
                         slot.meshPrepareUntil == sample.prepareUntil && !slot.dragging)
                {
                    const bool started = BeginMeshWindowStateTransition(slot, sample.previous, current);
                    startedPointerSnap = sample.pointerSnap && started;
                    changed |= started;
                }
                break;
            }
        ReleaseSRWLockExclusive(&g_animationSlotsLock);
        if (startedPointerSnap)
            Wh_Log(L"MESH WINDOW TRANSITION: HWND=%p source=drag-release-late controls=16", sample.hwnd);
    }
    if (changed) RequestDwmScenePass();
}

static bool StartMeshWindowStateTransition(HWND hwnd, const RECT& current, const RECT* previous,
                                           bool nativeStartBounds = false)
{
    const auto settings = GetSettingsSnapshot();
    if (settings.rendererMode != RendererMode::Mesh || !g_meshWindowTransitionsReady.load(std::memory_order_acquire) ||
        !settings.windowStateWobbleEnabled || !ValidMeshWindowRect(current)) return false;
    const RECT source = previous && ValidMeshWindowRect(*previous) ? *previous : current;
    int index = FindAnimationSlotForWindow(hwnd);
    const bool acquired = index < 0;
    // The native request can precede HWND geometry. Leave the pending observed
    // event to start this effect when Windows commits an actual rectangle.
    if (acquired && EqualRect(&source, &current)) return false;
    if (acquired)
        index = AcquireAnimationSlot(hwnd, settings, current.right - current.left, current.bottom - current.top, {});
    if (index < 0) return false;
    bool started = false, changed = false;
    RECT from = source;
    AcquireSRWLockExclusive(&g_animationSlotsLock);
    auto& slot = g_animationSlots[index];
    if (slot.active && slot.hwnd == hwnd)
    {
        if (nativeStartBounds && !slot.dragging && !slot.meshWindowState &&
            EqualRect(&slot.meshWindowRect, &current) && !EqualRect(&source, &current))
        {
            InitializeMesh(slot.mesh, source.right - source.left, source.bottom - source.top);
            slot.meshWindowRect = source;
        }
        if (ValidMeshWindowRect(slot.meshWindowRect)) from = slot.meshWindowRect;
        const auto revision = slot.meshRevision;
        started = BeginMeshWindowStateTransition(slot, source, current);
        changed = started && revision != slot.meshRevision;
        if (started) slot.dragging = false;
    }
    ReleaseSRWLockExclusive(&g_animationSlotsLock);
    if (!started)
    { if (acquired) RetireAnimationSlot(index, hwnd); return false; }
    if (!changed) return true;
    RequestDwmScenePass();
    if (!EnsureAnimationClockRunning(hwnd))
    { RetireAnimationSlot(index, hwnd); return false; }
    Wh_Log(L"MESH WINDOW TRANSITION: HWND=%p geometrySource=HWND "
           L"from=(%ld,%ld,%ld,%ld) to=(%ld,%ld,%ld,%ld) controls=16 affinePulse=0",
           hwnd, from.left, from.top, from.right, from.bottom,
           current.left, current.top, current.right, current.bottom);
    return true;
}



// Called only on interactive start, outside scene/render callbacks and locks.
static void LogMeshWindowMaterial(HWND hwnd)
{
    struct AccentPolicy { int state, flags; DWORD color; int animation; } accent{};
    struct AttributeData { int attribute; void* data; size_t size; } data{19, &accent, sizeof(accent)};
    using QueryAttribute = BOOL(WINAPI*)(HWND, AttributeData*);
    const auto query = reinterpret_cast<QueryAttribute>(
        GetProcAddress(GetModuleHandleW(L"user32.dll"), "GetWindowCompositionAttribute"));
    const bool accentRead = query && query(hwnd, &data);
    int backdrop = -1;
    BOOL host = FALSE;
    const long backdropResult = g_dwmGetWindowAttribute
        ? g_dwmGetWindowAttribute(hwnd, DWMWA_SYSTEMBACKDROP_TYPE, &backdrop, sizeof(backdrop)) : E_NOTIMPL;
    const long hostResult = g_dwmGetWindowAttribute
        ? g_dwmGetWindowAttribute(hwnd, DWMWA_USE_HOSTBACKDROPBRUSH, &host, sizeof(host)) : E_NOTIMPL;
    Wh_Log(L"MESH WINDOW MATERIAL: HWND=%p accentRead=%d accent=%d accentFlags=0x%X "
           L"systemBackdrop=%d backdropResult=0x%08X hostBackdrop=%d hostResult=0x%08X readOnly=1",
           hwnd, accentRead, accentRead ? accent.state : -1, accentRead ? accent.flags : 0,
           backdropResult >= 0 ? backdrop : -1, static_cast<unsigned>(backdropResult),
           hostResult >= 0 ? static_cast<int>(host) : -1, static_cast<unsigned>(hostResult));
}

static void HandleMoveSizeStart(HWND hwnd)
{
    if (!hwnd || !IsWindow(hwnd) || !IsWindowVisible(hwnd) ||
        !IsInteractiveMoveSizeLoop(hwnd))
    {
        return;
    }
    WobblySettings activeSettings = GetSettingsSnapshot();
    const bool physicalCoordinates = activeSettings.rendererMode == RendererMode::Mesh;
    ScopedDpiContext coordinates(physicalCoordinates ? DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2 : nullptr);
    if (!coordinates.valid()) return;
    // Reset Snap state so the same side can trigger again.
    ResetObservedSnapStateForInteractiveMove(hwnd);
    g_pendingInteractiveTransitionWindow.store(nullptr, std::memory_order_release);
    g_pendingInteractiveTransitionFlags.store(0, std::memory_order_relaxed);
    RECT rect = {};
    if (!ReadWindowRectForRenderer(hwnd, &rect))
    {
        return;
    }
    POINT mousePosition = {};
    if (!(physicalCoordinates ? GetPhysicalCursorPos(&mousePosition) : GetCursorPos(&mousePosition)))
    {
        return;
    }
    int width = rect.right - rect.left;
    int height = rect.bottom - rect.top;
    if (width <= 0 || height <= 0)
    {
        return;
    }
    Vec2 localMousePosition = {static_cast<double>(mousePosition.x - rect.left),
                               static_cast<double>(mousePosition.y - rect.top)};
    bool startedWindowZoomed = IsZoomed(hwnd) != FALSE || IsApproximatelyMonitorWorkArea(rect);
    bool operationResizing = false;
    bool operationTypeKnown = startedWindowZoomed ||
                              ClassifyMoveSizeOperation(hwnd, mousePosition, operationResizing);
    if (operationTypeKnown && operationResizing && !activeSettings.resizeWobbleEnabled)
    {
        return;
    }
    g_resizeCoordinateScale =
        !physicalCoordinates && operationTypeKnown && operationResizing
            ? GetResizeVisualCoordinateScale(hwnd, rect) : 1.0;
    if (operationTypeKnown && operationResizing)
    {
        localMousePosition.x *= g_resizeCoordinateScale;
        localMousePosition.y *= g_resizeCoordinateScale;
    }
    if (physicalCoordinates) LogMeshWindowMaterial(hwnd);
    double meshWidth = static_cast<double>(width) * g_resizeCoordinateScale;
    double meshHeight = static_cast<double>(height) * g_resizeCoordinateScale;
    int slotIndex = AcquireAnimationSlot(hwnd, activeSettings, meshWidth, meshHeight,
                                         localMousePosition);
    if (slotIndex < 0)
    {
        return;
    }
    AcquireSRWLockExclusive(&g_animationSlotsLock);
    WindowAnimationSlot& dragSlot = g_animationSlots[slotIndex];
    if (dragSlot.active && dragSlot.hwnd == hwnd)
    {
        dragSlot.meshWindowRect = rect;
        dragSlot.meshPrepareUntil = 0;
        dragSlot.meshPointerSnapPending = false;
        SetMeshResizeMode(dragSlot.mesh, operationTypeKnown && operationResizing);
        // A new move loop may replace the visual transform.
        dragSlot.transformRebindRevision++;
        dragSlot.meshRevision++;
        dragSlot.identityApplied = false;
        dragSlot.meshIdentityPending = false;
    }
    ReleaseSRWLockExclusive(&g_animationSlotsLock);
    g_dragAnimationSlot = slotIndex;
    g_pointerSnapHintUntil = 0;
    g_realDraggedWindow = hwnd;
    g_realDraggedWindowRect = rect;
    g_lastDraggedWindowRect = rect;
    g_lastDraggedWindowZoomed = startedWindowZoomed;
    g_dragStartedWindowZoomed = startedWindowZoomed;
    g_waitingForInitialRestore = startedWindowZoomed;
    g_interactiveStateThrob = InteractiveStateThrobKind::None;
    const int primaryButton = GetSystemMetrics(SM_SWAPBUTTON) ? VK_RBUTTON : VK_LBUTTON;
    g_dragMouseButton = (GetAsyncKeyState(primaryButton) & 0x8000) ? primaryButton : 0;
    g_lastMousePosition = mousePosition;
    g_dragCursorMonitor = MonitorFromPoint(mousePosition, MONITOR_DEFAULTTONEAREST);
    g_monitorTransitionRebaseUntil = 0;
    g_hasLastMousePosition = true;
    g_realDragging = true;
    g_dragUsesPhysicalCoordinates = physicalCoordinates;
    g_realResizing = operationTypeKnown && operationResizing;
    g_moveTypeKnown = operationTypeKnown;
    g_dragResizeWobbleEnabled = activeSettings.resizeWobbleEnabled;
    if (!EnsureAnimationClockRunning(hwnd))
    {
        Wh_Log(L"Failed to start drag animation timer");
        RetireAnimationSlot(slotIndex);
        return;
    }
    Wh_Log(L"DRAG TRACE START: HWND=%p Slot=%d Renderer=%s size=%dx%d "
           L"resizing=%d typeKnown=%d",
           hwnd, slotIndex,
               activeSettings.rendererMode == RendererMode::Mesh ? L"mesh" : L"affine",
           width, height, g_realResizing, g_moveTypeKnown);
    RequestDwmScenePass();
}

static void ApplyAnimationSlotTransform(int slotIndex, bool identityOnly)
{
    if (!IsOnDwmSceneThread() || slotIndex < 0 || slotIndex >= MAX_ANIMATION_SLOTS)
    {
        return;
    }
    struct RenderSnapshot
    {
        ULONGLONG generation;
        ULONGLONG meshRevision;
        HWND hwnd;
        void* matrixTransformProxy;
        WobbleMesh mesh;
        bool geometryBridge;
    } snapshot = {};
    bool identityUpdate = false;
    bool nativeMeshActive = false;
    AcquireSRWLockExclusive(&g_animationSlotsLock);
    WindowAnimationSlot& slot = g_animationSlots[slotIndex];
    const bool geometryBridge = slot.active && !slot.retiring && slot.mesh.active && slot.mesh.geometrySprings &&
        !HasPresentedLiveMesh(slot.hwnd);
    // The slot owns its verified proxy until scene-thread retirement.
    if ((slot.active || slot.retiring) && slot.matrixTransformProxy &&
        HasMatrixTransformUpdate() &&
        (slot.retiring || slot.meshIdentityPending ||
         slot.meshRevision != slot.submittedMeshRevision ||
         (slot.mesh.geometrySprings && (geometryBridge == slot.identityApplied)) ||
         g_unloading.load(std::memory_order_acquire)) &&
        (!identityOnly ||
         ((!slot.identityApplied || slot.meshIdentityPending) &&
          (slot.retiring || slot.meshIdentityPending || !slot.mesh.active ||
           g_unloading.load(std::memory_order_acquire)))))
    {
        snapshot.generation = slot.generation;
        snapshot.meshRevision = slot.meshRevision;
        snapshot.hwnd = slot.hwnd;
        snapshot.matrixTransformProxy = slot.matrixTransformProxy;
        nativeMeshActive = slot.settings.rendererMode == RendererMode::Mesh &&
            g_nativeMeshActive.load(std::memory_order_acquire) &&
            g_nativeMeshHwnd.load(std::memory_order_acquire) == slot.hwnd &&
            (!g_mesh25Ready || (!g_nativeMeshStopRequested.load(std::memory_order_acquire) &&
                                !g_nativeMeshSourcePending.load(std::memory_order_acquire)));
        // Keep the source neutral once the native mesh has a usable frame.
        identityUpdate = (slot.mesh.geometrySprings ? !geometryBridge : nativeMeshActive) ||
                         slot.retiring || slot.meshIdentityPending ||
                         !slot.mesh.active ||
                         g_unloading.load(std::memory_order_acquire);
        if (!identityUpdate)
        {
            snapshot.mesh = slot.mesh;
            snapshot.geometryBridge = geometryBridge;
        }
        // Pin the slot while calling its proxy outside the lock.
        slot.hookUsers++;
    }
    ReleaseSRWLockExclusive(&g_animationSlotsLock);
    if (!snapshot.matrixTransformProxy)
    {
        return;
    }
    auto finishUpdate = [&](long updateResult, bool appliedIdentity)
    {
        ULONGLONG now = GetTickCount64();
        bool logFailure = false;
        AcquireSRWLockExclusive(&g_animationSlotsLock);
        WindowAnimationSlot& currentSlot = g_animationSlots[slotIndex];
        if (currentSlot.generation == snapshot.generation &&
            currentSlot.matrixTransformProxy == snapshot.matrixTransformProxy)
        {
            if (updateResult >= 0)
            {
                currentSlot.submittedMeshRevision = snapshot.meshRevision;
                currentSlot.identityApplied = appliedIdentity;
                if (appliedIdentity && currentSlot.meshRevision == snapshot.meshRevision)
                {
                    currentSlot.meshIdentityPending = false;
                }
            }
            else
            {
                if (now - currentSlot.lastMatrixErrorLog >= 1000)
                {
                    currentSlot.lastMatrixErrorLog = now;
                    logFailure = true;
                }
            }
        }
        ReleaseAnimationSlotPinLocked(currentSlot);
        ReleaseSRWLockExclusive(&g_animationSlotsLock);
        if (logFailure)
        {
            Wh_Log(L"Matrix update failed for HWND=%p: 0x%08X", snapshot.hwnd,
                   static_cast<unsigned int>(updateResult));
        }
    };
    if (identityUpdate)
    {
        MilMatrix3x2D identityMatrix = {1.0, 0.0, 0.0, 1.0, 0.0, 0.0};
        long updateResult =
            UpdateMatrixTransformProxy(snapshot.matrixTransformProxy, identityMatrix);
        finishUpdate(updateResult, true);
        return;
    }
    if (snapshot.mesh.width <= 0.0 || snapshot.mesh.height <= 0.0)
    {
        finishUpdate(E_INVALIDARG, false);
        return;
    }
    if (snapshot.geometryBridge)
    {
        // Follow the corner envelope until the live image can render the full mesh.
        const auto& tl = snapshot.mesh.points[GetPointIndex(0, 0)].position;
        const auto& tr = snapshot.mesh.points[GetPointIndex(GRID_WIDTH - 1, 0)].position;
        const auto& bl = snapshot.mesh.points[GetPointIndex(0, GRID_HEIGHT - 1)].position;
        const auto& br = snapshot.mesh.points[GetPointIndex(GRID_WIDTH - 1, GRID_HEIGHT - 1)].position;
        const double left = (tl.x + bl.x) * 0.5;
        const double top = (tl.y + tr.y) * 0.5;
        const double width = (tr.x + br.x) * 0.5 - left;
        const double height = (bl.y + br.y) * 0.5 - top;
        const double sx = width / snapshot.mesh.width, sy = height / snapshot.mesh.height;
        const bool valid = std::isfinite(left) && std::isfinite(top) &&
            std::abs(left) <= 16384 && std::abs(top) <= 16384 &&
            sx >= 0.0625 && sx <= 16.0 && sy >= 0.0625 && sy <= 16.0;
        const MilMatrix3x2D matrix = valid ? MilMatrix3x2D{sx, 0.0, 0.0, sy, left, top} :
            MilMatrix3x2D{1.0, 0.0, 0.0, 1.0, 0.0, 0.0};
        finishUpdate(UpdateMatrixTransformProxy(snapshot.matrixTransformProxy, matrix), !valid);
        return;
    }
    Vec2 renderedCenter = {};
    for (int i = 0; i < GRID_POINT_COUNT; i++)
    {
        renderedCenter.x += snapshot.mesh.points[i].position.x;
        renderedCenter.y += snapshot.mesh.points[i].position.y;
    }
    renderedCenter.x /= static_cast<double>(GRID_POINT_COUNT);
    renderedCenter.y /= static_cast<double>(GRID_POINT_COUNT);
    Vec2 baseCenter = {snapshot.mesh.width * 0.5, snapshot.mesh.height * 0.5};
    double denominatorX = 0.0;
    double denominatorY = 0.0;
    double numeratorXX = 0.0;
    double numeratorXY = 0.0;
    double numeratorYX = 0.0;
    double numeratorYY = 0.0;
    for (int i = 0; i < GRID_POINT_COUNT; i++)
    {
        const Vec2& basePosition = snapshot.mesh.points[i].basePosition;
        double baseX = basePosition.x - baseCenter.x;
        double baseY = basePosition.y - baseCenter.y;
        double renderedX = snapshot.mesh.points[i].position.x - renderedCenter.x;
        double renderedY = snapshot.mesh.points[i].position.y - renderedCenter.y;
        denominatorX += baseX * baseX;
        denominatorY += baseY * baseY;
        numeratorXX += baseX * renderedX;
        numeratorXY += baseX * renderedY;
        numeratorYX += baseY * renderedX;
        numeratorYY += baseY * renderedY;
    }
    double m11 = denominatorX > 0.0001 ? numeratorXX / denominatorX : 1.0;
    double m12 = denominatorX > 0.0001 ? numeratorXY / denominatorX : 0.0;
    double m21 = denominatorY > 0.0001 ? numeratorYX / denominatorY : 0.0;
    double m22 = denominatorY > 0.0001 ? numeratorYY / denominatorY : 1.0;
    // Compress extreme affine values without flattening their response.
    m11 = SmoothCenteredCompression(m11, 1.0, 0.30);
    m12 = SmoothSymmetricCompression(m12, 0.35);
    m21 = SmoothSymmetricCompression(m21, 0.35);
    m22 = SmoothCenteredCompression(m22, 1.0, 0.30);
    // Remote corruption guards; normal motion stays well inside them.
    m11 = std::clamp(m11, 0.10, 2.00);
    m12 = std::clamp(m12, -1.25, 1.25);
    m21 = std::clamp(m21, -1.25, 1.25);
    m22 = std::clamp(m22, 0.10, 2.00);
    Vec2 translationBase = baseCenter;
    Vec2 translationRendered = renderedCenter;
    bool useSurfacePivot = false;
    if (snapshot.mesh.resizing)
    {
        // Anchor affine resize to the stationary opposite edge.
        if (snapshot.mesh.canWobbleLeft && !snapshot.mesh.canWobbleRight)
        {
            translationBase.x = snapshot.mesh.width;
        }
        else if (snapshot.mesh.canWobbleRight && !snapshot.mesh.canWobbleLeft)
        {
            translationBase.x = 0.0;
        }
        if (snapshot.mesh.canWobbleTop && !snapshot.mesh.canWobbleBottom)
        {
            translationBase.y = snapshot.mesh.height;
        }
        else if (snapshot.mesh.canWobbleBottom && !snapshot.mesh.canWobbleTop)
        {
            translationBase.y = 0.0;
        }
        useSurfacePivot = true;
    }
    else if (snapshot.mesh.dragPointIndex >= 0 &&
             snapshot.mesh.dragPointIndex < GRID_POINT_COUNT)
    {
        const WobblePoint& dragPoint = snapshot.mesh.points[snapshot.mesh.dragPointIndex];
        translationBase = {dragPoint.basePosition.x + snapshot.mesh.dragOffset.x,
                           dragPoint.basePosition.y + snapshot.mesh.dragOffset.y};
        useSurfacePivot = true;
    }
    if (useSurfacePivot)
    {
        double basisX[4] = {};
        double basisY[4] = {};
        CalculateBernsteinBasis(std::clamp(translationBase.x / snapshot.mesh.width, 0.0, 1.0),
                                basisX);
        CalculateBernsteinBasis(std::clamp(translationBase.y / snapshot.mesh.height, 0.0, 1.0),
                                basisY);
        translationRendered = {};
        for (int y = 0; y < GRID_HEIGHT; y++)
        {
            for (int x = 0; x < GRID_WIDTH; x++)
            {
                double weight = basisX[x] * basisY[y];
                const Vec2& position = snapshot.mesh.points[GetPointIndex(x, y)].position;
                translationRendered.x += position.x * weight;
                translationRendered.y += position.y * weight;
            }
        }
    }
    double translationX = translationRendered.x - m11 * translationBase.x - m21 * translationBase.y;
    double translationY = translationRendered.y - m12 * translationBase.x - m22 * translationBase.y;
    // Keep the grab/resize pivot attached, with only a corruption guard.
    double emergencyTranslationLimit =
        std::max(4096.0, std::max(snapshot.mesh.width, snapshot.mesh.height) * 4.0);
    if (!std::isfinite(translationX))
    {
        translationX = 0.0;
    }
    if (!std::isfinite(translationY))
    {
        translationY = 0.0;
    }
    translationX = std::clamp(translationX, -emergencyTranslationLimit, emergencyTranslationLimit);
    translationY = std::clamp(translationY, -emergencyTranslationLimit, emergencyTranslationLimit);
    MilMatrix3x2D matrix = {m11, m12, m21, m22, translationX, translationY};
    long updateResult = UpdateMatrixTransformProxy(snapshot.matrixTransformProxy, matrix);
    finishUpdate(updateResult, false);
}

static void RestorePendingAnimationIdentities()
{
    if (!IsOnDwmSceneThread())
    {
        return;
    }
    for (int i = 0; i < MAX_ANIMATION_SLOTS; i++)
    {
        ApplyAnimationSlotTransform(i, true);
    }
    FinalizeRetiringSlots();
}

static void StopAllAnimations()
{
    int slotsToRetire[MAX_ANIMATION_SLOTS] = {};
    bool sceneCleanupNeeded = false;
    int retireCount = CollectActiveAnimationSlots(slotsToRetire, &sceneCleanupNeeded);
    sceneCleanupNeeded |= g_nativeMeshActive.load(std::memory_order_acquire);
    g_nativeMeshStopRequested.store(true, std::memory_order_release);
    for (int i = 0; i < retireCount; i++)
    {
        RetireAnimationSlot(slotsToRetire[i]);
    }
    if (sceneCleanupNeeded)
    {
        // Publish once even during unload, so native scene ticks can also clean up.
        g_sceneRequestedSerial.fetch_add(1, std::memory_order_acq_rel);
        PostPendingDwmSceneWake(true);
    }
    ULONGLONG hookWaitDeadline = GetTickCount64() + DWM_UNLOAD_CLEANUP_TIMEOUT_MS;
    bool cleanupTimedOut = false;
    for (;;)
    {
        unsigned int pendingIdentities = 0;
        unsigned int retainedProxies = 0;
        unsigned int hookUsers = 0;
        AcquireSRWLockShared(&g_animationSlotsLock);
        for (int i = 0; i < MAX_ANIMATION_SLOTS; i++)
        {
            const WindowAnimationSlot& slot = g_animationSlots[i];
            hookUsers += slot.hookUsers;
            if (slot.retiring && slot.matrixTransformProxy)
            {
                retainedProxies++;
                pendingIdentities += !slot.identityApplied;
            }
        }
        ReleaseSRWLockShared(&g_animationSlotsLock);
        // Natural scene passes can finish cleanup before queued wakes are read.
        // Queued wakes carry an instance token and own no DWM resources.
        const bool wakePending = g_sceneWakeReservation.load(std::memory_order_acquire) != 0;
        bool rectActive = g_nativeMeshActive.load(std::memory_order_acquire);
        if (!hookUsers && !retainedProxies && !rectActive)
        {
            break;
        }
        ULONGLONG now = GetTickCount64();
        if (now >= hookWaitDeadline)
        {
            Wh_Log(L"DWM cleanup timeout: pendingIdentities=%u retainedProxies=%u "
                   L"hookUsers=%u wakePending=%d",
                   pendingIdentities, retainedProxies, hookUsers,
                   wakePending);
            cleanupTimedOut = true;
            break;
        }
        if ((retainedProxies || rectActive) && !wakePending)
        {
            PostPendingDwmSceneWake(true);
        }
        Sleep(16);
    }
    FinalizeRetiringSlots();
    if (cleanupTimedOut)
    {
        // Off-scene private calls are unsafe. Drop bookkeeping and intentionally
        // retain any unresolved DWM proxies instead of blocking unload forever.
        AbandonAnimationSlotsAfterSceneStall(L"cleanup timeout");
        if (g_nativeMeshActive.load(std::memory_order_acquire))
            Wh_Log(L"NATIVE RECTANGLE cleanup timed out; retaining DWM resources");
    }
    DisarmAnimationClock();
    ResetDragInputState();
}

static void UpdateAnimationFrame()
{
    if (g_sceneOwnershipResetPending.exchange(false, std::memory_order_acq_rel))
    {
        ResetDragInputState();
    }
    FinalizeRetiringSlots();
    if (!HasAnyAnimationSlots())
    {
        StopAnimationClockIfIdle();
        return;
    }
    ULONGLONG now = GetTickCount64();
    LARGE_INTEGER currentCounter = {};
    if (g_animationFrequency.QuadPart <= 0 || !QueryPerformanceCounter(&currentCounter))
    {
        if (!ArmNextAnimationTick())
        {
            StopAllAnimations();
        }
        return;
    }
    double elapsed = 0.0;
    if (g_lastAnimationCounter.QuadPart == 0)
    {
        g_lastAnimationCounter = currentCounter;
    }
    else
    {
        elapsed = static_cast<double>(currentCounter.QuadPart - g_lastAnimationCounter.QuadPart) /
                  static_cast<double>(g_animationFrequency.QuadPart);
        g_lastAnimationCounter = currentCounter;
        if (!std::isfinite(elapsed) || elapsed < 0.0)
        {
            elapsed = 0.0;
        }
        else if (elapsed > 1.0)
        {
            // Start a new clock epoch after suspend/resume.
            elapsed = 0.0;
        }
    }
    double frameMilliseconds = elapsed * 1000.0;
    // Sample dragged geometry at animation cadence, not WinEvent cadence.
    if (g_realDragging.load(std::memory_order_relaxed))
    {
        HWND draggedWindow = g_realDraggedWindow.load(std::memory_order_relaxed);
        if (draggedWindow)
        {
            HandleLocationChange(draggedWindow, OBJID_WINDOW, CHILDID_SELF);
        }
    }
    RefreshMeshWindowStateGeometry();
    HWND sceneWakeWindow = nullptr;
    // Publish only fully integrated local mesh snapshots.
    for (int i = 0; i < MAX_ANIMATION_SLOTS; i++)
    {
        struct PhysicsSnapshot
        {
            bool active;
            bool dragging;
            bool freeStepPending;
            bool identityApplied;
            ULONGLONG generation;
            ULONGLONG revision;
            HWND hwnd;
            WobblySettings settings;
            WobbleMesh mesh;
        } snapshot = {};
        AcquireSRWLockShared(&g_animationSlotsLock);
        if (g_animationSlots[i].active)
        {
            const WindowAnimationSlot& slot = g_animationSlots[i];
            snapshot.active = true;
            snapshot.dragging = slot.dragging;
            snapshot.freeStepPending = slot.freeStepPending;
            snapshot.identityApplied = slot.identityApplied;
            snapshot.generation = slot.generation;
            snapshot.revision = slot.meshRevision;
            snapshot.hwnd = slot.hwnd;
            snapshot.settings = slot.settings;
            snapshot.mesh = slot.mesh;
        }
        ReleaseSRWLockShared(&g_animationSlotsLock);
        if (!snapshot.active ||
            (!snapshot.dragging && !snapshot.mesh.active && !snapshot.freeStepPending) ||
            frameMilliseconds <= 0.0)
        {
            continue;
        }
        bool wasMeshActive = snapshot.mesh.active;
        WobbleMesh& simulatedMesh = snapshot.mesh;
        double remainingMilliseconds = frameMilliseconds;
        bool simulated = false;
        bool freeStepPending = snapshot.freeStepPending;
        if (simulatedMesh.geometrySprings) remainingMilliseconds = std::min(remainingMilliseconds, 25.0);
        while (remainingMilliseconds > 0.0 &&
               (snapshot.dragging || simulatedMesh.active || freeStepPending))
        {
            double stepMilliseconds = simulatedMesh.geometrySprings ? remainingMilliseconds :
                std::min(remainingMilliseconds, MAX_PHYSICS_STEP_MS);
            const bool wobbling = SimulateMeshStep(simulatedMesh, snapshot.settings, stepMilliseconds / 1000.0);
            simulated = true;
            freeStepPending = false;
            remainingMilliseconds -= stepMilliseconds;
            // Match KWin's free-effect stop threshold.
            if (!snapshot.dragging && !wobbling)
            {
                break;
            }
        }
        if (!simulated)
        {
            continue;
        }
        AcquireSRWLockExclusive(&g_animationSlotsLock);
        WindowAnimationSlot& currentSlot = g_animationSlots[i];
        if (currentSlot.active && currentSlot.generation == snapshot.generation &&
            currentSlot.meshRevision == snapshot.revision)
        {
            bool renderRevisionNeeded =
                simulatedMesh.active || wasMeshActive != simulatedMesh.active;
            currentSlot.mesh = simulatedMesh;
            currentSlot.freeStepPending = false;
            if (renderRevisionNeeded)
            {
                currentSlot.meshRevision++;
                if ((currentSlot.matrixTransformProxy || currentSlot.proxyCreationPending) &&
                    !sceneWakeWindow)
                {
                    sceneWakeWindow = currentSlot.hwnd;
                }
            }
            if (simulatedMesh.active)
            {
                currentSlot.identityApplied = false;
                currentSlot.meshIdentityPending = false;
            }
            else if (currentSlot.dragging && (wasMeshActive || !snapshot.identityApplied))
            {
                // Keep quiet grabbed state but render identity.
                currentSlot.meshIdentityPending = true;
                currentSlot.identityApplied = false;
            }
        }
        ReleaseSRWLockExclusive(&g_animationSlotsLock);
    }
    int slotsToRetire[MAX_ANIMATION_SLOTS] = {};
    int retireCount = 0;
    for (int i = 0; i < MAX_ANIMATION_SLOTS; i++)
    {
        struct RetirementSnapshot
        {
            bool active;
            bool dragging;
            bool meshActive;
            bool freeStepPending;
            bool identityApplied;
            bool proxyCreationPending;
            ULONGLONG generation;
            ULONGLONG nextWindowValidation;
            ULONGLONG meshPrepareUntil;
            HWND hwnd;
            void* matrixTransformProxy;
        } snapshot = {};
        AcquireSRWLockShared(&g_animationSlotsLock);
        if (g_animationSlots[i].active)
        {
            const WindowAnimationSlot& slot = g_animationSlots[i];
            snapshot.active = true;
            snapshot.dragging = slot.dragging;
            snapshot.meshActive = slot.mesh.active;
            snapshot.freeStepPending = slot.freeStepPending;
            snapshot.identityApplied = slot.identityApplied;
            snapshot.proxyCreationPending = slot.proxyCreationPending;
            snapshot.generation = slot.generation;
            snapshot.nextWindowValidation = slot.nextWindowValidation;
            snapshot.meshPrepareUntil = slot.meshPrepareUntil;
            snapshot.hwnd = slot.hwnd;
            snapshot.matrixTransformProxy = slot.matrixTransformProxy;
        }
        ReleaseSRWLockShared(&g_animationSlotsLock);
        if (!snapshot.active)
        {
            continue;
        }
        bool invalidWindow = !snapshot.hwnd;
        if (!invalidWindow && now >= snapshot.nextWindowValidation)
        {
            invalidWindow = !IsWindow(snapshot.hwnd);
            AcquireSRWLockExclusive(&g_animationSlotsLock);
            WindowAnimationSlot& currentSlot = g_animationSlots[i];
            if (currentSlot.active && currentSlot.generation == snapshot.generation)
            {
                currentSlot.nextWindowValidation = now + 250;
            }
            ReleaseSRWLockExclusive(&g_animationSlotsLock);
        }
        if (invalidWindow || (!snapshot.dragging && !snapshot.meshActive &&
                              !snapshot.freeStepPending && snapshot.meshPrepareUntil <= now))
        {
            slotsToRetire[retireCount++] = i;
            continue;
        }
        if (!snapshot.meshActive)
        {
            if (!snapshot.identityApplied)
            {
                AcquireSRWLockExclusive(&g_animationSlotsLock);
                WindowAnimationSlot& currentSlot = g_animationSlots[i];
                if (currentSlot.active && currentSlot.generation == snapshot.generation &&
                    !currentSlot.mesh.active && !currentSlot.meshIdentityPending)
                {
                    currentSlot.meshIdentityPending = true;
                    currentSlot.identityApplied = false;
                    currentSlot.meshRevision++;
                    if ((snapshot.matrixTransformProxy || snapshot.proxyCreationPending) &&
                        !sceneWakeWindow)
                    {
                        sceneWakeWindow = currentSlot.hwnd;
                    }
                }
                ReleaseSRWLockExclusive(&g_animationSlotsLock);
            }
            continue;
        }
    }
    if (!sceneWakeWindow)
    {
        AcquireSRWLockShared(&g_animationSlotsLock);
        for (int i = 0; i < MAX_ANIMATION_SLOTS; i++)
        {
            const WindowAnimationSlot& slot = g_animationSlots[i];
            if (slot.retiring && slot.matrixTransformProxy && !slot.identityApplied)
            {
                sceneWakeWindow = slot.hwnd;
                break;
            }
        }
        ReleaseSRWLockShared(&g_animationSlotsLock);
    }
    if (sceneWakeWindow)
    {
        ULONGLONG scenePassCounter = g_scenePassCounter.load(std::memory_order_acquire);
        if (g_lastSceneProgressTimestamp == 0 || scenePassCounter != g_lastObservedScenePassCounter)
        {
            g_lastObservedScenePassCounter = scenePassCounter;
            g_lastSceneProgressTimestamp = now;
        }
        if (now - g_lastSceneProgressTimestamp >= DWM_SCENE_STALL_TIMEOUT_MS)
        {
            // Keep disable/update bounded if DWM stops servicing scene work
            // while several transformed windows are settling.
            BeginSceneStallCleanup(L"no scene progress");
        }
        RequestDwmScenePass();
        const ULONGLONG wake = g_sceneWakeReservation.load(std::memory_order_acquire);
        const LONG wakeAge = static_cast<LONG>(static_cast<DWORD>(now) - static_cast<DWORD>(wake));
        if (sceneWakeWindow && (!wake || wakeAge >= 50) && now - g_lastSceneProgressTimestamp >= 50)
        {
            if (!g_sceneWakeStalled.exchange(true, std::memory_order_acq_rel))
            {
                g_sceneWakeStallStartedAt.store(now, std::memory_order_release);
                Wh_Log(L"DWM scene wake stalled: requested=%llu "
                       L"submitted=%llu; reposting",
                       g_sceneRequestedSerial.load(std::memory_order_acquire),
                       g_sceneSubmittedSerial.load(std::memory_order_acquire));
            }
            PostPendingDwmSceneWake(true);
        }
    }
    else if (!g_sceneRecoveryCleanupPending.load(std::memory_order_acquire))
    {
        // A quiet grabbed window has no new render work. Start any later
        // stall measurement when work resumes, not at the last idle frame.
        g_lastSceneProgressTimestamp = 0;
    }
    for (int i = 0; i < retireCount; i++)
    {
        RetireAnimationSlot(slotsToRetire[i]);
    }
    FinalizeRetiringSlots();
    StopAnimationClockIfIdle();
    if (g_animationClockArmed && !ArmNextAnimationTick())
    {
        Wh_Log(L"Failed to schedule animation frame: %u", GetLastError());
        StopAllAnimations();
    }
}

static void HandleLocationChange(HWND hwnd, LONG idObject, LONG idChild)
{
    ScopedDpiContext coordinates(g_dragUsesPhysicalCoordinates ? DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2 : nullptr);
    if (!coordinates.valid()) return;
    HWND draggedWindow = g_realDraggedWindow.load(std::memory_order_relaxed);
    if (!g_realDragging.load(std::memory_order_relaxed) || !draggedWindow ||
        hwnd != draggedWindow || g_dragAnimationSlot < 0 ||
        g_dragAnimationSlot >= MAX_ANIMATION_SLOTS || idObject != OBJID_WINDOW ||
        idChild != CHILDID_SELF)
    {
        return;
    }
    int slotIndex = g_dragAnimationSlot;
    RECT rect = {};
    if (!ReadWindowRectForRenderer(hwnd, &rect))
    {
        return;
    }
    int originalWidth = g_realDraggedWindowRect.right - g_realDraggedWindowRect.left;
    int originalHeight = g_realDraggedWindowRect.bottom - g_realDraggedWindowRect.top;
    int currentWidth = rect.right - rect.left;
    int currentHeight = rect.bottom - rect.top;
    if (currentWidth <= 0 || currentHeight <= 0)
    {
        return;
    }
    bool rectChanged = !EqualRect(&rect, &g_lastDraggedWindowRect);
    bool resizeDetectedThisEvent = false;
    POINT mousePosition = {};
    if (!(g_dragUsesPhysicalCoordinates ? GetPhysicalCursorPos(&mousePosition) : GetCursorPos(&mousePosition)))
    {
        return;
    }
    bool mouseMoved =
        mousePosition.x != g_lastMousePosition.x || mousePosition.y != g_lastMousePosition.y;
    LPARAM nativeTargetFlags =
        g_pendingInteractiveTransitionWindow.load(std::memory_order_acquire) == hwnd
            ? g_pendingInteractiveTransitionFlags.load(std::memory_order_relaxed)
            : 0;
    constexpr LPARAM nativeTargetMask = NATIVE_TRANSITION_TARGET_IS_WORK_AREA |
                                        NATIVE_TRANSITION_TARGET_IS_SNAP_LAYOUT;
    bool nativeTargetPending = (nativeTargetFlags & nativeTargetMask) != 0;
    const bool windowZoomed = IsZoomed(hwnd) != FALSE;
    const bool nativeGeometry = g_dragUsesPhysicalCoordinates &&
        g_meshWindowTransitionsReady.load(std::memory_order_acquire);
    const HMONITOR cursorMonitor = MonitorFromPoint(mousePosition, MONITOR_DEFAULTTONEAREST);
    const bool monitorChanged = cursorMonitor && cursorMonitor != g_dragCursorMonitor;
    const bool zoomStateChanged = windowZoomed != g_lastDraggedWindowZoomed;
    const bool pointerHeld = !g_finalizingMoveSize && g_dragMouseButton &&
        (GetAsyncKeyState(g_dragMouseButton) & 0x8000);
    const bool hasSnapHint = nativeTargetPending || g_pointerSnapHintUntil > GetTickCount64();
    const auto stateChange = !g_realResizing && rectChanged
        ? GetInteractiveWindowStateChange(g_lastDraggedWindowRect, rect, g_lastDraggedWindowZoomed,
                                          windowZoomed, pointerHeld, monitorChanged, hasSnapHint)
        : InteractiveStateThrobKind::None;
    const bool committedSnap = stateChange != InteractiveStateThrobKind::None;
    bool sizeChangedFromStart = currentWidth != originalWidth || currentHeight != originalHeight;
    if (!g_moveTypeKnown && rectChanged)
    {
        g_realResizing = !g_dragStartedWindowZoomed && sizeChangedFromStart && !committedSnap;
        if (g_realResizing)
        {
            g_resizeCoordinateScale = g_dragUsesPhysicalCoordinates
                ? 1.0 : GetResizeVisualCoordinateScale(hwnd, rect);
            resizeDetectedThisEvent = true;
        }
        g_moveTypeKnown = true;
    }
    if (!g_dragStartedWindowZoomed && g_moveTypeKnown && !g_realResizing &&
        sizeChangedFromStart && !committedSnap &&
        IsCursorOnResizableFrame(hwnd, mousePosition, rect, true) &&
        MonitorFromPoint(mousePosition, MONITOR_DEFAULTTONEAREST) == g_dragCursorMonitor)
    {
        g_realResizing = true;
        g_resizeCoordinateScale = g_dragUsesPhysicalCoordinates
            ? 1.0 : GetResizeVisualCoordinateScale(hwnd, rect);
        resizeDetectedThisEvent = true;
    }
    if (g_realResizing && !g_dragResizeWobbleEnabled)
    {
        RetireAnimationSlot(slotIndex);
        return;
    }
    if (!rectChanged && !mouseMoved)
    {
        return;
    }
    const bool maximizeCommitted = stateChange == InteractiveStateThrobKind::Maximize;
    const bool snapCommitted = stateChange == InteractiveStateThrobKind::Snap;
    double coordinateScale = g_realResizing ? g_resizeCoordinateScale : 1.0;
    double windowDeltaX =
        static_cast<double>(rect.left - g_lastDraggedWindowRect.left) * coordinateScale;
    double windowDeltaY =
        static_cast<double>(rect.top - g_lastDraggedWindowRect.top) * coordinateScale;
    int previousWidth = g_lastDraggedWindowRect.right - g_lastDraggedWindowRect.left;
    int previousHeight = g_lastDraggedWindowRect.bottom - g_lastDraggedWindowRect.top;
    bool sizeChanged = currentWidth != previousWidth || currentHeight != previousHeight;
    if (g_waitingForInitialRestore && !windowZoomed &&
        !IsApproximatelyMonitorWorkArea(rect))
    {
        g_waitingForInitialRestore = false;
    }
    ULONGLONG now = GetTickCount64();
    if (monitorChanged)
    {
        g_dragCursorMonitor = cursorMonitor;
        g_monitorTransitionRebaseUntil = now + 750;
        RetargetAnimationClock(cursorMonitor);
    }
    bool physicalRoundingChange = g_dragUsesPhysicalCoordinates && sizeChanged &&
        std::abs(currentWidth - previousWidth) <= 1 &&
        std::abs(currentHeight - previousHeight) <= 1;
    const bool meshCommittedStateChange = committedSnap && !physicalRoundingChange;
    bool dpiReflow = !g_realResizing && !meshCommittedStateChange && sizeChanged && !physicalRoundingChange && !zoomStateChanged &&
                     g_interactiveStateThrob == InteractiveStateThrobKind::None;
    if (dpiReflow)
    {
        g_monitorTransitionRebaseUntil = now + 750;
    }
    bool largeNativeCatchUp = std::abs(windowDeltaX) > 64.0 || std::abs(windowDeltaY) > 64.0;
    bool rebaseMonitorTransition =
        !g_realResizing && now <= g_monitorTransitionRebaseUntil &&
        (monitorChanged || dpiReflow || largeNativeCatchUp);
    Vec2 localMousePosition = {static_cast<double>(mousePosition.x - rect.left) * coordinateScale,
                               static_cast<double>(mousePosition.y - rect.top) * coordinateScale};
    double currentMeshWidth = static_cast<double>(currentWidth) * coordinateScale;
    double currentMeshHeight = static_cast<double>(currentHeight) * coordinateScale;

    AcquireSRWLockExclusive(&g_animationSlotsLock);
    WindowAnimationSlot& slot = g_animationSlots[slotIndex];
    if (!slot.active || slot.hwnd != hwnd)
    {
        ReleaseSRWLockExclusive(&g_animationSlotsLock);
        return;
    }
    if (!slot.transformAttached && !slot.meshWindowState &&
        !(nativeGeometry && meshCommittedStateChange))
    {
        slot.meshWindowRect = rect;
        // Don't accumulate invisible deformation while an existing window's
        // DWM visual is being discovered and bound for the first time.
        InitializeMesh(slot.mesh, currentMeshWidth, currentMeshHeight);
        BeginDrag(slot.mesh, localMousePosition);
        SetMeshResizeMode(slot.mesh, g_realResizing);
        if (g_realResizing)
        {
            UpdateResizeEdges(slot.mesh, g_realDraggedWindowRect, rect);
            ApplyResizeConstraints(slot.mesh);
        }
        slot.identityApplied = false;
        slot.meshIdentityPending = false;
        slot.meshRevision++;
        ReleaseSRWLockExclusive(&g_animationSlotsLock);
        g_lastDraggedWindowRect = rect;
        g_lastDraggedWindowZoomed = IsZoomed(hwnd) != FALSE;
        g_lastMousePosition = mousePosition;
        RequestDwmScenePass();
        return;
    }
    auto startInteractiveStateThrob = [&](InteractiveStateThrobKind kind, bool maximizing,
                                          Vec2 direction)
    {
        InitializeMesh(slot.mesh, static_cast<double>(currentWidth),
                       static_cast<double>(currentHeight));
        ApplyWindowStateThrob(slot.mesh, maximizing, true, slot.settings, direction);
        ClearWindowStateThrobConstraints(slot.mesh);
        BeginDrag(slot.mesh, localMousePosition);
        slot.windowStateThrob = true;
        g_interactiveStateThrob = kind;
    };
    const bool resumeNormalDrag = g_interactiveStateThrob == InteractiveStateThrobKind::Restore &&
        slot.windowStateThrob && !committedSnap &&
        (slot.meshWindowState ? mouseMoved : !sizeChanged);
    if (resumeNormalDrag)
    {
        if (slot.meshWindowState)
            ResumeMeshWindowDrag(slot, localMousePosition);
        slot.windowStateThrob = false;
        slot.meshWindowState = false;
        g_interactiveStateThrob = InteractiveStateThrobKind::None;
    }
    bool canStartInteractiveStateThrob = (slot.settings.rendererMode == RendererMode::Affine ||
                                         !g_meshWindowTransitionsReady.load(std::memory_order_acquire)) &&
                                         slot.settings.windowStateWobbleEnabled &&
                                         g_moveTypeKnown && !g_realResizing &&
                                         (!g_waitingForInitialRestore || maximizeCommitted || snapCommitted);
    if (nativeGeometry && !g_realResizing &&
        (slot.meshWindowState || (slot.settings.windowStateWobbleEnabled &&
                                  meshCommittedStateChange)))
    {
        BeginMeshWindowStateTransition(slot, g_lastDraggedWindowRect, rect);
        if (meshCommittedStateChange) g_interactiveStateThrob = stateChange;
    }
    else if (canStartInteractiveStateThrob && maximizeCommitted &&
        g_interactiveStateThrob != InteractiveStateThrobKind::Maximize)
    {
        g_waitingForInitialRestore = false;
        startInteractiveStateThrob(InteractiveStateThrobKind::Maximize, true, {0.0, -1.0});
    }
    else if (canStartInteractiveStateThrob && snapCommitted)
    {
        g_waitingForInitialRestore = false;
        const auto direction = DecodeWindowTransitionDirection(
            EncodeWindowTransitionDirection(g_lastDraggedWindowRect, rect));
        startInteractiveStateThrob(InteractiveStateThrobKind::Snap, true, direction);
    }
    else if (g_realResizing)
    {
        if (resizeDetectedThisEvent)
        {
            // Rebase custom-title-bar resize state into local DPI coordinates.
            InitializeMesh(slot.mesh, currentMeshWidth, currentMeshHeight);
            BeginDrag(slot.mesh, localMousePosition);
            windowDeltaX = 0.0;
            windowDeltaY = 0.0;
        }
        if (!slot.mesh.resizing)
        {
            SetMeshResizeMode(slot.mesh, true);
        }
        // Preserve screen-space points during top/left resize.
        OffsetMeshPositions(slot.mesh, -windowDeltaX, -windowDeltaY);
        UpdateMeshBaseGrid(slot.mesh, currentMeshWidth, currentMeshHeight);
        UpdateResizeEdges(slot.mesh, g_realDraggedWindowRect, rect);
        ApplyResizeConstraints(slot.mesh);
    }
    else if (g_interactiveStateThrob != InteractiveStateThrobKind::None &&
             slot.windowStateThrob)
    {
        // Native Snap can resize the HWND before IsZoomed changes. Keep the
        // already-seeded state pulse instead of replacing it with drag wobble.
        if (sizeChanged)
        {
            ResizeMeshPreservingDeformation(slot.mesh, currentMeshWidth, currentMeshHeight);
        }
        UpdateMeshDragOffset(slot.mesh, localMousePosition);
    }
    else if (g_dragUsesPhysicalCoordinates && !zoomStateChanged &&
             (sizeChanged || rebaseMonitorTransition))
    {
        // Rounded physical bounds and DPI reflow must not reset the springs
        // or select a different grabbed point in the middle of a move.
        ContinuePhysicalMeshDrag(slot.mesh, currentMeshWidth, currentMeshHeight,
                                 localMousePosition, {windowDeltaX, windowDeltaY},
                                 rebaseMonitorTransition && !physicalRoundingChange);
    }
    else if (rebaseMonitorTransition)
    {
        // Per-monitor DPI changes can make the native window catch up in one
        // large step. Treat that step as new geometry, not as wobble velocity.
        InitializeMesh(slot.mesh, static_cast<double>(currentWidth),
                       static_cast<double>(currentHeight));
        BeginDrag(slot.mesh, localMousePosition);
        slot.windowStateThrob = false;
        slot.meshWindowState = false;
    }
    else if (sizeChanged)
    {
        // Only IsZoomed transitions trigger state wobble during a move.
        InitializeMesh(slot.mesh, static_cast<double>(currentWidth),
                       static_cast<double>(currentHeight));
        if ((slot.settings.rendererMode == RendererMode::Affine || !g_meshWindowTransitionsReady.load(std::memory_order_acquire)) &&
            zoomStateChanged && slot.settings.windowStateWobbleEnabled)
        {
            ApplyWindowStateThrob(slot.mesh, windowZoomed, false, slot.settings,
                                  windowZoomed ? Vec2{0.0, -1.0} : Vec2{0.0, 1.0});
            ClearWindowStateThrobConstraints(slot.mesh);
            slot.windowStateThrob = true;
            g_interactiveStateThrob = windowZoomed ? InteractiveStateThrobKind::Maximize
                                                    : InteractiveStateThrobKind::Restore;
        }
        BeginDrag(slot.mesh, localMousePosition);
    }
    else
    {
        OffsetMeshPositions(slot.mesh, -windowDeltaX, -windowDeltaY);
    }
    slot.mesh.active = true;
    slot.identityApplied = false;
    slot.meshIdentityPending = false;
    slot.meshRevision++;
    slot.meshWindowRect = rect;
    ReleaseSRWLockExclusive(&g_animationSlotsLock);
    g_lastDraggedWindowRect = rect;
    g_lastDraggedWindowZoomed = windowZoomed;
    g_lastMousePosition = mousePosition;
}

static void HandleMoveSizeEnd(HWND hwnd)
{
    ScopedDpiContext coordinates(g_dragUsesPhysicalCoordinates ? DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2 : nullptr);
    if (!coordinates.valid()) return;
    HWND draggedWindow = g_realDraggedWindow.load(std::memory_order_relaxed);
    if (!g_realDragging.load(std::memory_order_relaxed) || hwnd != draggedWindow ||
        g_dragAnimationSlot < 0 || g_dragAnimationSlot >= MAX_ANIMATION_SLOTS)
    {
        return;
    }
    int slotIndex = g_dragAnimationSlot;
    POINT releaseMousePosition = {};
    bool hasReleaseMousePosition = !g_realResizing &&
        (g_dragUsesPhysicalCoordinates ? GetPhysicalCursorPos(&releaseMousePosition)
                                       : GetCursorPos(&releaseMousePosition));
    MonitorEdgeState releaseEdgeState = hasReleaseMousePosition
                                            ? GetPointMonitorEdgeState(releaseMousePosition)
                                            : MonitorEdgeState{};
    if (g_hasLastMousePosition && (!releaseEdgeState.top || !releaseEdgeState.side))
    {
        // MOVESIZEEND may arrive after the cursor leaves the edge.
        MonitorEdgeState lastDragEdgeState = GetPointMonitorEdgeState(g_lastMousePosition);
        releaseEdgeState.top = releaseEdgeState.top || lastDragEdgeState.top;
        releaseEdgeState.side = releaseEdgeState.side || lastDragEdgeState.side;
        if (releaseEdgeState.direction.x == 0.0)
        {
            releaseEdgeState.direction.x = lastDragEdgeState.direction.x;
        }
        if (releaseEdgeState.direction.y == 0.0)
        {
            releaseEdgeState.direction.y = lastDragEdgeState.direction.y;
        }
    }
    bool releasedAtMonitorTopEdge =
        !g_realResizing && releaseEdgeState.top && !releaseEdgeState.side;
    bool releasedAtMonitorSideEdge = !g_realResizing && releaseEdgeState.side;
    constexpr LONG fastDragSnapBand = 24;
    MonitorEdgeState releaseSnapBand =
        hasReleaseMousePosition
            ? GetPointMonitorEdgeState(releaseMousePosition, fastDragSnapBand)
            : MonitorEdgeState{};
    MonitorEdgeState lastDragSnapBand =
        g_hasLastMousePosition
            ? GetPointMonitorEdgeState(g_lastMousePosition, fastDragSnapBand)
            : MonitorEdgeState{};
    bool fastTopSnapIntent =
        !g_realResizing &&
        ((releaseSnapBand.top && !releaseSnapBand.side) ||
         (lastDragSnapBand.top && !lastDragSnapBand.side));
    // Release checks use the last free-drag rectangle even if the location
    // handler has already incorporated the committed bounds.
    const RECT beforeRelease = g_lastDraggedWindowRect;
    g_finalizingMoveSize = true;
    HandleObservedWindowLocationChange(hwnd, OBJID_WINDOW, CHILDID_SELF);
    HandleLocationChange(hwnd, OBJID_WINDOW, CHILDID_SELF);
    g_finalizingMoveSize = false;
    // Late Snap notifications can now use the normal queue.
    g_realDragging.store(false, std::memory_order_release);
    HWND pendingInteractiveTransitionWindow =
        g_pendingInteractiveTransitionWindow.exchange(nullptr, std::memory_order_acq_rel);
    LPARAM pendingInteractiveTransitionFlags =
        g_pendingInteractiveTransitionFlags.exchange(0, std::memory_order_relaxed);
    bool hasPendingInteractiveTarget = pendingInteractiveTransitionWindow == hwnd;
    bool pendingInteractiveMaximize =
        hasPendingInteractiveTarget &&
        (pendingInteractiveTransitionFlags & NATIVE_TRANSITION_TARGET_IS_WORK_AREA) != 0;
    bool pendingInteractiveSnap =
        hasPendingInteractiveTarget &&
        (pendingInteractiveTransitionFlags & NATIVE_TRANSITION_TARGET_IS_SNAP_LAYOUT) != 0;
    bool animate = false;
    bool stateTransitionWobble = false;
    bool snapTransitionWobble = false;
    bool transitionExpectedZoomed = false;
    LPARAM transitionReplayFlags = 0;
    RECT releaseRect = {};
    bool hasReleaseRect = ReadWindowRectForRenderer(hwnd, &releaseRect) != FALSE;
    const bool releaseZoomed = IsZoomed(hwnd) != FALSE;
    const bool releaseChanged = hasReleaseRect && IsCommittedMeshSnap(beforeRelease, releaseRect, releaseZoomed);
    const bool releasedIntoMaximizeTarget = !g_realResizing && hasReleaseRect &&
        (releaseZoomed || IsApproximatelyMonitorWorkArea(releaseRect)) &&
        (releaseChanged || g_interactiveStateThrob == InteractiveStateThrobKind::Maximize);
    const bool releasedIntoSnapTarget = !g_realResizing && hasReleaseRect && !releaseZoomed &&
        IsApproximatelySnapLayoutTarget(releaseRect) &&
        (releaseChanged || g_interactiveStateThrob == InteractiveStateThrobKind::Snap);
    const bool releaseMayStillSnap = releasedAtMonitorTopEdge || releasedAtMonitorSideEdge ||
        pendingInteractiveMaximize || pendingInteractiveSnap || fastTopSnapIntent ||
        releaseSnapBand.side || lastDragSnapBand.side || g_pointerSnapHintUntil > GetTickCount64();
    Vec2 snapDirection = pendingInteractiveSnap
                             ? DecodeWindowTransitionDirection(
                                   pendingInteractiveTransitionFlags)
                             : Vec2{};
    if (snapDirection.x == 0.0 && snapDirection.y == 0.0)
    {
        snapDirection = releaseEdgeState.direction;
    }
    if (snapDirection.x == 0.0 && snapDirection.y == 0.0)
    {
        snapDirection = DecodeWindowTransitionDirection(
            EncodeWindowTransitionDirection(g_realDraggedWindowRect, releaseRect));
    }
    bool meshTransitionStarted = false;
    RECT meshReleaseGoal = {};
    AcquireSRWLockExclusive(&g_animationSlotsLock);
    WindowAnimationSlot& slot = g_animationSlots[slotIndex];
    if (!slot.active || slot.hwnd != hwnd)
    {
        ReleaseSRWLockExclusive(&g_animationSlotsLock);
        ResetDragInputState();
        return;
    }
    bool wasDragging = slot.mesh.dragging;
    if (slot.settings.rendererMode == RendererMode::Mesh && g_meshWindowTransitionsReady.load(std::memory_order_acquire))
    {
        if (slot.settings.windowStateWobbleEnabled && !g_realResizing && hasReleaseRect)
        {
            const RECT source = slot.meshWindowRect;
            const bool committed = IsCommittedMeshSnap(source, releaseRect, releaseZoomed);
            if (committed || slot.meshWindowState)
            {
                meshTransitionStarted = BeginMeshWindowStateTransition(slot, source, releaseRect);
                meshReleaseGoal = releaseRect;
            }
            else if (releaseMayStillSnap && ValidMeshWindowRect(source))
            {
                // MOVESIZEEND and the committed snap rectangle can arrive in either order.
                slot.meshPrepareUntil = GetTickCount64() + 200;
                slot.meshPointerSnapPending = true;
            }
        }
        if (slot.mesh.dragging) EndDrag(slot.mesh);
        animate = (wasDragging || slot.mesh.active || slot.windowStateThrob || slot.meshPointerSnapPending) &&
                  (slot.matrixTransformProxy || slot.proxyCreationPending);
    }
    else if (slot.settings.windowStateWobbleEnabled && releasedIntoMaximizeTarget)
    {
        int releaseWidth = releaseRect.right - releaseRect.left;
        int releaseHeight = releaseRect.bottom - releaseRect.top;
        if (ReplaceAnimationWithStateThrob(slot, releaseWidth, releaseHeight, true,
                                           {0.0, -1.0}))
        {
            animate = slot.matrixTransformProxy != nullptr;
            stateTransitionWobble = true;
            transitionExpectedZoomed = true;
            transitionReplayFlags = NATIVE_TRANSITION_TARGET_IS_WORK_AREA |
                                    NATIVE_TRANSITION_DIRECTION_UP;
        }
        else if (wasDragging)
        {
            EndDrag(slot.mesh);
            animate = slot.matrixTransformProxy != nullptr;
        }
    }
    else if (slot.settings.windowStateWobbleEnabled && releasedIntoSnapTarget)
    {
        int releaseWidth = releaseRect.right - releaseRect.left;
        int releaseHeight = releaseRect.bottom - releaseRect.top;
        if (ReplaceAnimationWithStateThrob(slot, releaseWidth, releaseHeight, true,
                                           snapDirection))
        {
            animate = slot.matrixTransformProxy != nullptr;
            snapTransitionWobble = true;
            transitionReplayFlags = NATIVE_TRANSITION_TARGET_IS_SNAP_LAYOUT |
                                    EncodeWindowTransitionDirection(snapDirection);
        }
    }
    else
    {
        // Preserve restore pulses after release.
        stateTransitionWobble = slot.windowStateThrob;
        transitionExpectedZoomed = false;
        if (wasDragging)
        {
            EndDrag(slot.mesh);
        }
        animate = wasDragging && slot.matrixTransformProxy;
    }
    if (animate)
    {
        slot.dragging = false;
        slot.freeStepPending = true;
        slot.order = ++g_animationOrderCounter;
    }
    ReleaseSRWLockExclusive(&g_animationSlotsLock);
    if (meshTransitionStarted)
        Wh_Log(L"MESH WINDOW TRANSITION: HWND=%p geometrySource=HWND "
               L"to=(%ld,%ld,%ld,%ld) controls=16 affinePulse=0 source=drag-release",
               hwnd, meshReleaseGoal.left, meshReleaseGoal.top,
               meshReleaseGoal.right, meshReleaseGoal.bottom);
    if (stateTransitionWobble && animate)
    {
        MarkObservedWindowTransitionPending(hwnd, transitionExpectedZoomed);
        RequestDwmScenePass();
    }
    if (snapTransitionWobble && animate)
    {
        MarkObservedSnapTransition(hwnd, false);
        RequestDwmScenePass();
    }
    if (stateTransitionWobble && transitionExpectedZoomed)
    {
        Wh_Log(L"WINDOW STATE THROB HWND=%p State=MAXIMIZED Source=COMMITTED_GEOMETRY", hwnd);
    }
    else if (snapTransitionWobble)
    {
        Wh_Log(L"WINDOW STATE THROB HWND=%p State=SNAPPED "
               L"Source=COMMITTED_GEOMETRY",
               hwnd);
    }
    if (!animate)
    {
        ResetDragInputState();
        RetireAnimationSlot(slotIndex);
        return;
    }
    ResetDragInputState();
    // Re-sample the destination monitor's animation rate at release.
    if (!EnsureAnimationClockRunning(hwnd))
    {
        Wh_Log(L"Failed to continue free wobble animation");
        RetireAnimationSlot(slotIndex);
        return;
    }
    if (transitionReplayFlags != 0)
    {
        // The native transition hook often fires before MOVESIZEEND. Replay it
        // once after release so the clean state pulse binds to the new visual.
        QueueNativeWindowTransition(hwnd, transitionReplayFlags);
    }
}

static int FindObservedWindowState(HWND hwnd)
{
    for (int i = 0; i < MAX_OBSERVED_WINDOWS; i++)
    {
        if (g_observedWindows[i].hwnd == hwnd)
        {
            return i;
        }
    }
    return -1;
}

static void ForgetObservedWindowState(HWND hwnd)
{
    int index = FindObservedWindowState(hwnd);
    if (index >= 0)
    {
        g_observedWindows[index] = {};
    }
    if (g_mesh25TransitionBoundsReady)
    {
        AcquireSRWLockExclusive(&g_mesh25TransitionLock);
        for (auto& entry : g_mesh25TransitionStarts)
            if (entry.hwnd == hwnd) { entry = {}; break; }
        ReleaseSRWLockExclusive(&g_mesh25TransitionLock);
    }
}

static int RememberObservedWindowState(HWND hwnd)
{
    if (!IsEligibleWindowForStateThrob(hwnd))
    {
        return -1;
    }
    RECT rect = {};
    if (!ReadWindowRectForRenderer(hwnd, &rect))
    {
        return -1;
    }
    int index = FindObservedWindowState(hwnd);
    if (index < 0)
    {
        ULONGLONG oldestTimestamp = ULLONG_MAX;
        for (int i = 0; i < MAX_OBSERVED_WINDOWS; i++)
        {
            if (!g_observedWindows[i].hwnd)
            {
                index = i;
                break;
            }
            if (g_observedWindows[i].lastSeen < oldestTimestamp)
            {
                oldestTimestamp = g_observedWindows[i].lastSeen;
                index = i;
            }
        }
    }
    if (index < 0)
    {
        return -1;
    }
    g_observedWindows[index] = {
        hwnd, IsZoomed(hwnd) != FALSE, IsIconic(hwnd) != FALSE,
        IsApproximatelySnapLayoutTarget(rect), false, false,
        rect, GetTickCount64(), 0, 0, 0, 0};
    return index;
}

static int EnsureObservedWindowState(HWND hwnd)
{
    int index = FindObservedWindowState(hwnd);
    return index >= 0 ? index : RememberObservedWindowState(hwnd);
}

static void CancelWindowStateThrobForWindow(HWND hwnd)
{
    int slotIndex = FindAnimationSlotMatching(
        [hwnd](const WindowAnimationSlot& slot, int)
        { return slot.active && slot.hwnd == hwnd && (slot.windowStateThrob || slot.meshPrepareUntil) && !slot.dragging; });
    if (slotIndex >= 0)
    {
        RetireAnimationSlot(slotIndex);
    }
}

static void ResetObservedSnapStateForInteractiveMove(HWND hwnd)
{
    int index = EnsureObservedWindowState(hwnd);
    if (index < 0)
    {
        return;
    }
    ObservedWindowState& observed = g_observedWindows[index];
    observed.snapped = false;
    observed.snapTransitionDeadline = 0;
    observed.nativeTransitionPending = false;
    observed.nativeTransitionDeadline = 0;
    observed.nativeTransitionStartedAt = 0;
    observed.lastSeen = GetTickCount64();
}

static bool ShouldSuppressWindowStateThrob(HWND hwnd)
{
    int index = FindObservedWindowState(hwnd);
    if (index < 0)
    {
        return false;
    }
    const ObservedWindowState& observed = g_observedWindows[index];
    return observed.iconic || GetTickCount64() <= observed.suppressStateThrobUntil;
}

static void PrepareMeshWindowStateTransition(HWND hwnd, const RECT& current)
{
    const auto settings = GetSettingsSnapshot();
    if (settings.rendererMode != RendererMode::Mesh || !settings.windowStateWobbleEnabled ||
        !g_meshWindowTransitionsReady.load(std::memory_order_acquire) ||
        !IsEligibleWindowForStateThrob(hwnd) ||
        !IsWindowVisible(hwnd) || IsIconic(hwnd) || ShouldSuppressWindowStateThrob(hwnd) ||
        FindAnimationSlotForWindow(hwnd) >= 0) return;
    const int index = AcquireAnimationSlot(hwnd, settings, current.right - current.left,
                                           current.bottom - current.top, {});
    if (index < 0) return;
    AcquireSRWLockExclusive(&g_animationSlotsLock);
    auto& slot = g_animationSlots[index];
    InitializeMesh(slot.mesh, current.right - current.left, current.bottom - current.top);
    slot.meshWindowRect = current;
    slot.meshPrepareUntil = GetTickCount64() + 350;
    slot.dragging = false;
    ReleaseSRWLockExclusive(&g_animationSlotsLock);
    if (!EnsureAnimationClockRunning(hwnd))
    {
        RetireAnimationSlot(index, hwnd);
        return;
    }
    RequestDwmScenePass();
    Wh_Log(L"MESH WINDOW TRANSITION PREPARE: HWND=%p", hwnd);
}

static void HandleMinimizeLifecycle(HWND hwnd, bool minimizing)
{
    if (!hwnd || !IsWindow(hwnd))
    {
        return;
    }
    int index = FindObservedWindowState(hwnd);
    if (index < 0)
    {
        RememberObservedWindowState(hwnd);
        index = FindObservedWindowState(hwnd);
    }
    if (index < 0)
    {
        return;
    }
    ULONGLONG now = GetTickCount64();
    ObservedWindowState& observed = g_observedWindows[index];
    observed.iconic = minimizing;
    observed.nativeTransitionPending = false;
    observed.nativeTransitionDeadline = 0;
    observed.snapTransitionDeadline = 0;
    observed.suppressStateThrobUntil = now + 500;
    observed.lastSeen = now;
    if (!minimizing)
    {
        // Sync taskbar restore without triggering maximize wobble.
        observed.zoomed = IsZoomed(hwnd) != FALSE;
        RECT rect = {};
        if (ReadWindowRectForRenderer(hwnd, &rect))
        {
            observed.rect = rect;
            observed.snapped = !observed.zoomed && IsApproximatelySnapLayoutTarget(rect);
        }
    }
    // A settling mesh belongs to the live window, not the taskbar visual.
    const int meshSlot = minimizing ? FindAnimationSlotMatching([hwnd](const WindowAnimationSlot& slot, int)
    {
        return slot.active && slot.hwnd == hwnd && slot.settings.rendererMode == RendererMode::Mesh;
    }) : -1;
    if (meshSlot >= 0)
        RetireAnimationSlot(meshSlot, hwnd);
    else
        CancelWindowStateThrobForWindow(hwnd);
    if (!minimizing)
    {
        Wh_Log(L"TASKBAR RESTORE: window-state wobble suppressed "
               L"for HWND=%p",
               hwnd);
    }
}

static void MarkObservedWindowTransitionPending(HWND hwnd, bool expectedZoomed)
{
    int index = EnsureObservedWindowState(hwnd);
    if (index < 0)
    {
        return;
    }
    ULONGLONG now = GetTickCount64();
    g_observedWindows[index].nativeTransitionPending = true;
    g_observedWindows[index].expectedZoomed = expectedZoomed;
    g_observedWindows[index].nativeTransitionDeadline = now + 750;
    g_observedWindows[index].nativeTransitionStartedAt = 0;
    g_observedWindows[index].lastSeen = now;
}

static void MarkObservedSnapTransition(HWND hwnd, bool transitionStarted)
{
    int index = EnsureObservedWindowState(hwnd);
    if (index < 0)
    {
        return;
    }
    ULONGLONG now = GetTickCount64();
    ObservedWindowState& observed = g_observedWindows[index];
    // Suppress duplicate native Snap notifications briefly.
    observed.snapTransitionDeadline = now + 300;
    // Consume the IsZoomed edge as part of this Snap pulse.
    observed.nativeTransitionPending = true;
    observed.expectedZoomed = false;
    observed.nativeTransitionDeadline = now + 750;
    observed.nativeTransitionStartedAt = transitionStarted ? now : 0;
    observed.lastSeen = now;
}

static void StartWindowStateThrob(HWND hwnd, bool maximizing, bool snapTransition = false,
                                  Vec2 direction = {}, const RECT* previous = nullptr)
{
    if (!hwnd || g_realDragging.load(std::memory_order_relaxed) ||
        !IsEligibleWindowForStateThrob(hwnd) || !IsWindowVisible(hwnd) || IsIconic(hwnd) ||
        ShouldSuppressWindowStateThrob(hwnd))
    {
        return;
    }
    RECT rect = {};
    if (!ReadWindowRectForRenderer(hwnd, &rect))
    {
        return;
    }
    int width = rect.right - rect.left;
    int height = rect.bottom - rect.top;
    if (width <= 0 || height <= 0)
    {
        return;
    }
    WobblySettings settings = GetSettingsSnapshot();
    if (!settings.windowStateWobbleEnabled)
    {
        return;
    }
    if (settings.rendererMode == RendererMode::Mesh && g_meshWindowTransitionsReady.load(std::memory_order_acquire))
    {
        StartMeshWindowStateTransition(hwnd, rect, previous);
        return;
    }
    Vec2 centre = {static_cast<double>(width) * 0.5, static_cast<double>(height) * 0.5};
    int slotIndex = AcquireAnimationSlot(hwnd, settings, static_cast<double>(width),
                                         static_cast<double>(height), centre);
    if (slotIndex < 0)
    {
        return;
    }
    bool started = false;
    AcquireSRWLockExclusive(&g_animationSlotsLock);
    WindowAnimationSlot& slot = g_animationSlots[slotIndex];
    if (slot.active && slot.hwnd == hwnd)
    {
        started = ReplaceAnimationWithStateThrob(slot, width, height, maximizing, direction);
    }
    ReleaseSRWLockExclusive(&g_animationSlotsLock);
    if (!started)
    {
        RetireAnimationSlot(slotIndex);
        return;
    }
    if (!EnsureAnimationClockRunning(hwnd))
    {
        RetireAnimationSlot(slotIndex);
        return;
    }
    RequestDwmScenePass();
    Wh_Log(L"WINDOW STATE THROB HWND=%p State=%s Size=%dx%d", hwnd,
           snapTransition ? L"SNAPPED" : (maximizing ? L"MAXIMIZED" : L"RESTORED"), width,
           height);
}

static void HandleMesh25TransitionStart(HWND hwnd)
{
    if (!hwnd || g_realDragging.load(std::memory_order_relaxed)) return;
    const auto now = GetTickCount64();
    RECT from = {};
    AcquireSRWLockExclusive(&g_mesh25TransitionLock);
    for (auto& entry : g_mesh25TransitionStarts)
        if (entry.hwnd == hwnd && entry.pending)
        {
            if (now < entry.expires) from = entry.bounds;
            entry.pending = false;
            break;
        }
    ReleaseSRWLockExclusive(&g_mesh25TransitionLock);

    RECT current = {};
    if (!ValidMeshWindowRect(from) || !IsEligibleWindowForStateThrob(hwnd) ||
        !IsWindowVisible(hwnd) || IsIconic(hwnd) || ShouldSuppressWindowStateThrob(hwnd) ||
        !ReadWindowRectForRenderer(hwnd, &current) || !ValidMeshWindowRect(current))
        return;
    if (EqualRect(&from, &current))
    {
        PrepareMeshWindowStateTransition(hwnd, from);
        return;
    }
    if (!WindowExtentChanged(from, current) &&
        !IsApproximatelySnapLayoutTarget(from) && !IsApproximatelySnapLayoutTarget(current))
        return;
    if (StartMeshWindowStateTransition(hwnd, current, &from, true))
        Wh_Log(L"MESH 25H2 TRANSITION: HWND=%p source=native-start-bounds "
               L"from=(%ld,%ld,%ld,%ld) to=(%ld,%ld,%ld,%ld)",
               hwnd, from.left, from.top, from.right, from.bottom,
               current.left, current.top, current.right, current.bottom);
}

static void HandleNativeWindowTransitionStart(HWND hwnd, LPARAM transitionFlags)
{
    if (!hwnd || !IsWindow(hwnd) || g_realDragging.load(std::memory_order_relaxed))
    {
        return;
    }
    int index = EnsureObservedWindowState(hwnd);
    ULONGLONG now = GetTickCount64();
    if (index >= 0 && (g_observedWindows[index].iconic ||
                       now <= g_observedWindows[index].suppressStateThrobUntil))
    {
        ObservedWindowState& observed = g_observedWindows[index];
        if (!IsIconic(hwnd))
        {
            observed.iconic = false;
            observed.zoomed = IsZoomed(hwnd) != FALSE;
        }
        observed.nativeTransitionPending = false;
        observed.nativeTransitionDeadline = 0;
        observed.lastSeen = now;
        CancelWindowStateThrobForWindow(hwnd);
        return;
    }
    const RECT nativeSourceRect = index >= 0 ? g_observedWindows[index].rect : RECT{};
    if (g_meshWindowTransitionsReady.load(std::memory_order_acquire) && GetSettingsSnapshot().rendererMode == RendererMode::Mesh)
    {
        // Private notification phases can contain the previous layout, not the
        // destination. Only committed HWND geometry drives the Mesh springs.
        RECT current = {};
        if (index >= 0 && ReadWindowRectForRenderer(hwnd, &current) && ValidMeshWindowRect(current))
        {
            if (!EqualRect(&nativeSourceRect, &current))
            {
                const int slotIndex = FindAnimationSlotForWindow(hwnd);
                RECT pointerSource = {};
                if (slotIndex >= 0)
                {
                    AcquireSRWLockShared(&g_animationSlotsLock);
                    const auto& slot = g_animationSlots[slotIndex];
                    if (slot.active && slot.hwnd == hwnd && slot.meshPointerSnapPending &&
                        slot.meshPrepareUntil > now)
                        pointerSource = slot.meshWindowRect;
                    ReleaseSRWLockShared(&g_animationSlotsLock);
                }
                if (ValidMeshWindowRect(pointerSource))
                {
                    if (IsCommittedMeshSnap(pointerSource, current, IsZoomed(hwnd) != FALSE))
                        StartWindowStateThrob(hwnd, IsZoomed(hwnd) != FALSE, true, {}, &pointerSource);
                }
                else
                    StartWindowStateThrob(hwnd, IsZoomed(hwnd) != FALSE, false, {}, &nativeSourceRect);
            }
            else if (transitionFlags & (NATIVE_TRANSITION_TARGET_IS_WORK_AREA |
                                        NATIVE_TRANSITION_TARGET_IS_SNAP_LAYOUT |
                                        NATIVE_TRANSITION_SOURCE_IS_WORK_AREA |
                                        NATIVE_TRANSITION_SHELL_CONFIRMED))
                PrepareMeshWindowStateTransition(hwnd, current);
        }
        return;
    }
    bool targetIsWorkArea = (transitionFlags & NATIVE_TRANSITION_TARGET_IS_WORK_AREA) != 0;
    bool sourceIsWorkArea = (transitionFlags & NATIVE_TRANSITION_SOURCE_IS_WORK_AREA) != 0;
    bool windowIsZoomed = (transitionFlags & NATIVE_TRANSITION_WINDOW_IS_ZOOMED) != 0;
    bool targetIsSnapLayout = (transitionFlags & NATIVE_TRANSITION_TARGET_IS_SNAP_LAYOUT) != 0;
    if (targetIsSnapLayout)
    {
        if (index >= 0 && now < g_observedWindows[index].snapTransitionDeadline &&
            g_observedWindows[index].nativeTransitionStartedAt != 0)
        {
            return;
        }
        // Re-seed an early interactive pulse on the native transition visual.
        MarkObservedSnapTransition(hwnd, true);
        StartWindowStateThrob(hwnd, true, true, DecodeWindowTransitionDirection(transitionFlags), &nativeSourceRect);
        return;
    }
    bool previouslyZoomed = index >= 0 && g_observedWindows[index].zoomed;
    bool maximizing = false;
    bool recognizedStateTransition = false;
    if (index >= 0 && windowIsZoomed != previouslyZoomed)
    {
        // Prefer uDWM's published logical state over transitional geometry.
        maximizing = windowIsZoomed;
        recognizedStateTransition = true;
    }
    else if (targetIsWorkArea)
    {
        maximizing = true;
        recognizedStateTransition = true;
    }
    else if (sourceIsWorkArea || previouslyZoomed)
    {
        maximizing = false;
        recognizedStateTransition = true;
    }
    else if (windowIsZoomed)
    {
        // Accept early IsZoomed changes before transitional geometry settles.
        maximizing = true;
        recognizedStateTransition = true;
    }
    if (!recognizedStateTransition)
    {
        // Leave Snap-out and cross-monitor placement as ordinary motion.
        return;
    }
    if (index >= 0)
    {
        ObservedWindowState& observed = g_observedWindows[index];
        // Multiple uDWM hooks can describe two phases of the same transition
        // with opposite flags. Keep the first pulse instead of replacing it.
        if (observed.nativeTransitionStartedAt != 0 &&
            now - observed.nativeTransitionStartedAt < 120)
        {
            return;
        }
        if (observed.nativeTransitionPending && observed.expectedZoomed == maximizing &&
            now < observed.nativeTransitionDeadline && observed.nativeTransitionStartedAt != 0)
        {
            return;
        }
        observed.nativeTransitionPending = true;
        observed.expectedZoomed = maximizing;
        observed.nativeTransitionDeadline = now + 750;
        observed.nativeTransitionStartedAt = now;
        observed.lastSeen = now;
    }
    StartWindowStateThrob(hwnd, maximizing, false, {}, &nativeSourceRect);
}

static void HandleObservedWindowLocationChange(HWND hwnd, LONG idObject, LONG idChild)
{
    if (!hwnd || idObject != OBJID_WINDOW || idChild != CHILDID_SELF)
    {
        return;
    }
    int index = FindObservedWindowState(hwnd);
    if (index < 0)
    {
        RememberObservedWindowState(hwnd);
        return;
    }
    if (!IsEligibleWindowForStateThrob(hwnd)) return;
    bool zoomed = IsZoomed(hwnd) != FALSE;
    bool iconic = IsIconic(hwnd) != FALSE;
    RECT rect = {};
    bool hasRect = ReadWindowRectForRenderer(hwnd, &rect) != FALSE;
    ULONGLONG now = GetTickCount64();
    ObservedWindowState& observed = g_observedWindows[index];
    RECT previousObservedRect = observed.rect;
    bool wasIconic = observed.iconic;
    if (iconic)
    {
        // Preserve zoom state while a window is minimized.
        observed.iconic = true;
        observed.nativeTransitionPending = false;
        observed.nativeTransitionDeadline = 0;
        observed.lastSeen = now;
        return;
    }
    if (wasIconic || now <= observed.suppressStateThrobUntil)
    {
        observed.iconic = false;
        observed.zoomed = zoomed;
        observed.nativeTransitionPending = false;
        observed.nativeTransitionDeadline = 0;
        observed.lastSeen = now;
        if (wasIconic)
        {
            observed.suppressStateThrobUntil = now + 500;
        }
        if (hasRect)
        {
            observed.rect = rect;
            observed.snapped = !zoomed && IsApproximatelySnapLayoutTarget(rect);
        }
        CancelWindowStateThrobForWindow(hwnd);
        return;
    }
    observed.iconic = false;
    bool zoomStateChanged = observed.zoomed != zoomed;
    bool realDragging = g_realDragging.load(std::memory_order_relaxed);
    bool rectChanged = hasRect && !EqualRect(&rect, &observed.rect);
    // Skip fallback work when neither geometry nor state changed.
    if (!g_finalizingMoveSize && !rectChanged && !zoomStateChanged &&
        !observed.nativeTransitionPending)
    {
        observed.lastSeen = now;
        return;
    }
    if (realDragging && !g_finalizingMoveSize)
    {
        // Defer Snap classification until the final drag geometry.
        if (hasRect)
        {
            observed.rect = rect;
        }
        observed.zoomed = zoomed;
        observed.nativeTransitionPending = false;
        observed.nativeTransitionDeadline = 0;
        observed.lastSeen = now;
        return;
    }
    const auto previousMonitor = observed.snapped && rectChanged
        ? MonitorFromRect(&previousObservedRect, MONITOR_DEFAULTTONULL) : nullptr;
    const bool meshSnapRestore = previousMonitor && !realDragging && !zoomed &&
        ValidMeshWindowRect(previousObservedRect) && ValidMeshWindowRect(rect) &&
        WindowExtentChanged(previousObservedRect, rect) && !IsApproximatelySnapLayoutTarget(rect) &&
        previousMonitor == MonitorFromRect(&rect, MONITOR_DEFAULTTONULL) &&
        g_meshWindowTransitionsReady.load(std::memory_order_acquire) &&
        GetSettingsSnapshot().rendererMode == RendererMode::Mesh;
    bool snapTargetChanged = false;
    if (hasRect)
    {
        bool snapped = !zoomed && IsApproximatelySnapLayoutTarget(rect);
        snapTargetChanged = snapped && (!observed.snapped || rectChanged);
        observed.snapped = snapped;
        observed.rect = rect;
    }
    if (realDragging)
    {
        observed.zoomed = zoomed;
        observed.nativeTransitionPending = false;
        observed.nativeTransitionDeadline = 0;
        observed.lastSeen = now;
        return;
    }
    if (observed.nativeTransitionPending)
    {
        if (zoomed == observed.expectedZoomed)
        {
            // Consume the state finalized after an early native pulse.
            observed.zoomed = zoomed;
            observed.nativeTransitionPending = false;
            observed.lastSeen = now;
            return;
        }
        if (now < observed.nativeTransitionDeadline)
        {
            observed.lastSeen = now;
            return;
        }
        observed.nativeTransitionPending = false;
    }
    observed.zoomed = zoomed;
    observed.lastSeen = now;
    if (meshSnapRestore)
    {
        StartWindowStateThrob(hwnd, false, false, {}, &previousObservedRect);
        return;
    }
    if (snapTargetChanged)
    {
        if (now >= observed.snapTransitionDeadline)
        {
            MarkObservedSnapTransition(hwnd, true);
            StartWindowStateThrob(hwnd, true, true,
                                  DecodeWindowTransitionDirection(
                                      EncodeWindowTransitionDirection(previousObservedRect, rect)), &previousObservedRect);
        }
        // Snap-in supersedes a simultaneous restore edge.
        return;
    }
    if (zoomStateChanged)
    {
        StartWindowStateThrob(hwnd, zoomed, false, {}, &previousObservedRect);
    }
}

static bool IsShellCloakedWindow(HWND hwnd)
{
    if (!hwnd || !IsWindow(hwnd) || !g_dwmGetWindowAttribute)
    {
        return false;
    }
    constexpr DWORD dwmwaCloaked = 14;
    constexpr DWORD dwmCloakedByShell = 0x00000002;
    DWORD cloaked = 0;
    return SUCCEEDED(g_dwmGetWindowAttribute(hwnd, dwmwaCloaked, &cloaked, sizeof(cloaked))) &&
           (cloaked & dwmCloakedByShell) != 0;
}

static bool IsDesktopHiddenAppWindow(HWND hwnd)
{
    return IsEligibleWindowForStateThrob(hwnd) && !IsIconic(hwnd) &&
           IsShellCloakedWindow(hwnd);
}

static void RefreshDesktopVisibility()
{
    bool resetAll = g_systemDesktopResetPending;
    g_systemDesktopResetPending = false;
    struct ActiveWindow
    {
        int slotIndex;
        HWND hwnd;
    } activeWindows[MAX_ANIMATION_SLOTS] = {};
    int activeCount = 0;
    AcquireSRWLockShared(&g_animationSlotsLock);
    for (int i = 0; i < MAX_ANIMATION_SLOTS; i++)
    {
        if (g_animationSlots[i].active)
        {
            activeWindows[activeCount++] = {i, g_animationSlots[i].hwnd};
        }
    }
    ReleaseSRWLockShared(&g_animationSlotsLock);
    int retiredCount = 0;
    for (int i = 0; i < activeCount; i++)
    {
        if (resetAll || IsShellCloakedWindow(activeWindows[i].hwnd))
        {
            RetireAnimationSlot(activeWindows[i].slotIndex, activeWindows[i].hwnd);
            retiredCount++;
        }
    }
    // Old desktop objects can remain valid while pointing at a hidden visual.
    // Force the delayed backfill to read the active CWindowData object graph.
    ClearAllDwmWindowMappings();
    if (resetAll)
    {
        ResetDragInputState();
        for (ObservedWindowState& observed : g_observedWindows)
        {
            observed = {};
        }
        g_pendingMaximizedStateWindow.store(nullptr, std::memory_order_release);
    }
    else
    {
        for (ObservedWindowState& observed : g_observedWindows)
        {
            if (IsShellCloakedWindow(observed.hwnd))
            {
                observed = {};
            }
        }
    }
    RememberObservedWindowState(GetForegroundWindow());
    QueueExistingWindowBackfill();
    Wh_Log(L"Desktop visibility changed: mode=%s retiredAnimations=%d",
           resetAll ? L"system-desktop-reset" : L"shell-cloak", retiredCount);
}

static void ScheduleDesktopVisibilityRefresh(bool resetAll = false)
{
    if (g_unloading.load(std::memory_order_acquire))
    {
        return;
    }
    g_systemDesktopResetPending |= resetAll;
    g_desktopVisibilityDeadline = GetTickCount64() + 300;
    if (g_desktopVisibilityTimer)
    {
        KillTimer(nullptr, g_desktopVisibilityTimer);
    }
    g_desktopVisibilityTimer = SetTimer(nullptr, 0, 300, nullptr);
    if (!g_desktopVisibilityTimer)
    {
        g_desktopVisibilityDeadline = 0;
        RefreshDesktopVisibility();
    }
}

static void CALLBACK WinEventCallback(HWINEVENTHOOK, DWORD event, HWND hwnd, LONG idObject,
                                      LONG idChild, DWORD, DWORD)
{
    if (g_unloading.load(std::memory_order_acquire))
    {
        return;
    }
    if (event == EVENT_OBJECT_LOCATIONCHANGE &&
        (idObject != OBJID_WINDOW || idChild != CHILDID_SELF))
    {
        return;
    }
    switch (event)
    {
    case EVENT_SYSTEM_MOVESIZESTART:
    {
        HandleMoveSizeStart(hwnd);
        break;
    }
    case EVENT_OBJECT_LOCATIONCHANGE:
    {
        HandleObservedWindowLocationChange(hwnd, idObject, idChild);
        HandleLocationChange(hwnd, idObject, idChild);
        break;
    }
    case EVENT_SYSTEM_MOVESIZEEND:
    {
        HandleMoveSizeEnd(hwnd);
        break;
    }
    case EVENT_SYSTEM_FOREGROUND:
    {
        HWND previousForeground = g_lastForegroundWindow;
        g_lastForegroundWindow = hwnd;
        if (previousForeground && previousForeground != hwnd &&
            IsDesktopHiddenAppWindow(previousForeground))
        {
            ScheduleDesktopVisibilityRefresh();
        }
        HandleObservedWindowLocationChange(hwnd, OBJID_WINDOW, CHILDID_SELF);
        break;
    }
    case EVENT_SYSTEM_MINIMIZESTART:
    {
        HandleMinimizeLifecycle(hwnd, true);
        break;
    }
    case EVENT_SYSTEM_MINIMIZEEND:
    {
        HandleMinimizeLifecycle(hwnd, false);
        break;
    }
    case EVENT_OBJECT_DESTROY:
    {
        if (idObject == OBJID_WINDOW)
        {
            ForgetObservedWindowState(hwnd);
        }
        break;
    }
    case EVENT_OBJECT_CLOAKED:
    {
        if (idObject == OBJID_WINDOW && idChild == CHILDID_SELF &&
            IsDesktopHiddenAppWindow(hwnd))
        {
            ScheduleDesktopVisibilityRefresh();
        }
        break;
    }
    case EVENT_SYSTEM_DESKTOPSWITCH:
    {
        // This is a Win32 input-desktop transition (for example lock/UAC),
        // not a Windows virtual desktop notification. DWM can replace its
        // scene objects across it, so invalidate every animation on return.
        g_lastForegroundWindow = hwnd ? hwnd : GetForegroundWindow();
        ScheduleDesktopVisibilityRefresh(true);
        break;
    }
    default:
        break;
    }
}

static bool InitializeWindowEventHooks()
{
    struct HookSpec
    {
        DWORD first;
        DWORD last;
        DWORD flags;
        const wchar_t* name;
    };
    constexpr DWORD standardFlags = WINEVENT_OUTOFCONTEXT | WINEVENT_SKIPOWNPROCESS;
    // Keep DWM-originated cloak/system-desktop events; ordinary events skip our process.
    const HookSpec specs[WINDOW_EVENT_HOOK_COUNT] = {
        {EVENT_SYSTEM_MOVESIZESTART, EVENT_SYSTEM_MOVESIZEEND, standardFlags, L"move/size"},
        {EVENT_OBJECT_LOCATIONCHANGE, EVENT_OBJECT_LOCATIONCHANGE, standardFlags, L"location"},
        {EVENT_SYSTEM_FOREGROUND, EVENT_SYSTEM_FOREGROUND, standardFlags, L"foreground"},
        {EVENT_SYSTEM_MINIMIZESTART, EVENT_SYSTEM_MINIMIZEEND, standardFlags, L"minimize"},
        {EVENT_OBJECT_DESTROY, EVENT_OBJECT_DESTROY, standardFlags, L"destroy"},
        {EVENT_SYSTEM_DESKTOPSWITCH, EVENT_SYSTEM_DESKTOPSWITCH, WINEVENT_OUTOFCONTEXT,
         L"system desktop"},
        {EVENT_OBJECT_CLOAKED, EVENT_OBJECT_CLOAKED, WINEVENT_OUTOFCONTEXT, L"window cloak"},
    };
    for (int i = 0; i < WINDOW_EVENT_HOOK_COUNT; i++)
    {
        const HookSpec& spec = specs[i];
        g_windowEventHooks[i] =
            SetWinEventHook(spec.first, spec.last, nullptr, WinEventCallback, 0, 0, spec.flags);
        if (g_windowEventHooks[i])
        {
            continue;
        }
        Wh_Log(L"Failed to create %s WinEvent hook", spec.name);
        while (--i >= 0)
        {
            UnhookWinEvent(g_windowEventHooks[i]);
            g_windowEventHooks[i] = nullptr;
        }
        return false;
    }
    g_lastForegroundWindow = GetForegroundWindow();
    RememberObservedWindowState(g_lastForegroundWindow);
    Wh_Log(L"Window event hooks initialized");
    return true;
}

static void UninitializeWindowEventHooks()
{
    if (g_desktopVisibilityTimer)
    {
        KillTimer(nullptr, g_desktopVisibilityTimer);
        g_desktopVisibilityTimer = 0;
    }
    g_desktopVisibilityDeadline = 0;
    g_systemDesktopResetPending = false;
    ResetExistingWindowBackfill();
    StopAllAnimations();
    for (HWINEVENTHOOK& hook : g_windowEventHooks)
    {
        if (hook)
        {
            UnhookWinEvent(hook);
            hook = nullptr;
        }
    }
    for (int i = 0; i < MAX_OBSERVED_WINDOWS; i++)
    {
        g_observedWindows[i] = {};
    }
    g_lastForegroundWindow = nullptr;
    Wh_Log(L"Window event hooks removed");
}

static DWORD WINAPI WindowEventThreadProc(LPVOID)
{
    Wh_Log(L"Window event thread starting");
    // Force creation of this thread's message queue.
    MSG message = {};
    PeekMessageW(&message, nullptr, WM_USER, WM_USER, PM_NOREMOVE);
    g_eventThreadMessageTarget.store(GetCurrentThreadId(), std::memory_order_release);
    g_animationTimer = CreateWaitableTimerExW(
        nullptr, nullptr, CREATE_WAITABLE_TIMER_HIGH_RESOLUTION, TIMER_ALL_ACCESS);
    if (!g_animationTimer)
    {
        g_animationTimer = CreateWaitableTimerW(nullptr, FALSE, nullptr);
    }
    if (!g_animationTimer || !QueryPerformanceFrequency(&g_animationFrequency))
    {
        Wh_Log(L"Window event thread: animation clock initialization failed");
        CloseKernelHandle(g_animationTimer);
        if (g_eventThreadReady)
        {
            SetEvent(g_eventThreadReady);
        }
        g_eventThreadMessageTarget.store(0, std::memory_order_release);
        return 1;
    }
    DisableAnimationThreadPowerThrottling();
    Wh_Log(L"Animation clock: display-rate-adapted high-resolution timer, EcoQoS disabled");
    if (!InitializeWindowEventHooks())
    {
        Wh_Log(L"Window event thread: hook initialization failed");
        if (g_eventThreadReady)
        {
            SetEvent(g_eventThreadReady);
        }
        CloseKernelHandle(g_animationTimer);
        g_eventThreadMessageTarget.store(0, std::memory_order_release);
        return 1;
    }
    if (g_eventThreadReady)
    {
        SetEvent(g_eventThreadReady);
    }
    Wh_Log(L"Window event thread ready");
    bool running = true;
    HANDLE waitHandles[] = {g_animationTimer, g_eventThreadStop};
    ULONGLONG nextNativeMeshWakeAt = 0;
    while (running)
    {
        bool frameDue = false;
        DWORD waitTimeout = INFINITE;
        if (g_nativeMeshActive.load(std::memory_order_acquire) &&
            (g_nativeMeshStopRequested.load(std::memory_order_acquire) ||
             g_nativeMeshSourcePending.load(std::memory_order_acquire)))
        {
            ULONGLONG now = GetTickCount64();
            if (!nextNativeMeshWakeAt || now >= nextNativeMeshWakeAt)
            {
                RequestDwmScenePass();
                nextNativeMeshWakeAt = now + 16;
            }
            waitTimeout = static_cast<DWORD>(
                std::max<ULONGLONG>(1, nextNativeMeshWakeAt - now));
        }
        else
        {
            nextNativeMeshWakeAt = 0;
        }
        DWORD waitResult = MsgWaitForMultipleObjectsEx(
            ARRAYSIZE(waitHandles), waitHandles, waitTimeout, QS_ALLINPUT,
            MWMO_INPUTAVAILABLE);
        if (waitResult == WAIT_OBJECT_0)
        {
            frameDue = true;
        }
        else if (waitResult == WAIT_TIMEOUT)
        {
            continue;
        }
        else if (waitResult == WAIT_OBJECT_0 + 1)
        {
            running = false;
            continue;
        }
        else if (waitResult != WAIT_OBJECT_0 + ARRAYSIZE(waitHandles))
        {
            Wh_Log(L"Window event thread wait failed: %u", GetLastError());
            break;
        }
        // Bound message work so location floods cannot starve animation.
        int processedMessages = 0;
        LARGE_INTEGER messageBatchStart = {};
        QueryPerformanceCounter(&messageBatchStart);
        while (processedMessages < 16 && PeekMessageW(&message, nullptr, 0, 0, PM_REMOVE))
        {
            processedMessages++;
            if (message.message == WM_QUIT)
            {
                running = false;
                break;
            }
            if (message.message == WM_TIMER &&
                message.wParam == g_desktopVisibilityTimer)
            {
                KillTimer(nullptr, g_desktopVisibilityTimer);
                g_desktopVisibilityTimer = 0;
                ULONGLONG now = GetTickCount64();
                if (now < g_desktopVisibilityDeadline)
                {
                    UINT remaining = static_cast<UINT>(
                        std::max<ULONGLONG>(1, g_desktopVisibilityDeadline - now));
                    g_desktopVisibilityTimer = SetTimer(nullptr, 0, remaining, nullptr);
                    if (g_desktopVisibilityTimer)
                    {
                        continue;
                    }
                }
                g_desktopVisibilityDeadline = 0;
                RefreshDesktopVisibility();
                continue;
            }
            if (message.message == WM_WOBBLY_MAXIMIZED_CHANGE)
            {
                // Clear the gate before consuming the latest coalesced HWND.
                g_maximizedStateCheckQueued.store(false, std::memory_order_release);
                HWND maximizedStateWindow =
                    g_pendingMaximizedStateWindow.exchange(nullptr, std::memory_order_acq_rel);
                HandleObservedWindowLocationChange(maximizedStateWindow, OBJID_WINDOW,
                                                   CHILDID_SELF);
                continue;
            }
            if (message.message == WM_WOBBLY_NATIVE_WINDOW_TRANSITION)
            {
                HWND transitionWindow = reinterpret_cast<HWND>(message.wParam);
                if (message.lParam & NATIVE_TRANSITION_CAPTURED_BOUNDS)
                {
                    if ((message.lParam & NATIVE_TRANSITION_SHELL_CONFIRMED) &&
                        g_realDragging.load(std::memory_order_relaxed) &&
                        g_realDraggedWindow.load(std::memory_order_relaxed) == transitionWindow)
                    {
                        g_pointerSnapHintUntil = GetTickCount64() + 200;
                        HandleLocationChange(transitionWindow, OBJID_WINDOW, CHILDID_SELF);
                    }
                    else HandleMesh25TransitionStart(transitionWindow);
                }
                else if (g_realDragging.load(std::memory_order_relaxed) &&
                    g_realDraggedWindow.load(std::memory_order_relaxed) == transitionWindow)
                {
                    if (message.lParam == NATIVE_TRANSITION_SHELL_CONFIRMED)
                        g_pointerSnapHintUntil = GetTickCount64() + 200;
                    HandleLocationChange(transitionWindow, OBJID_WINDOW, CHILDID_SELF);
                }
                else
                {
                    HandleNativeWindowTransitionStart(transitionWindow, message.lParam);
                }
                continue;
            }
            TranslateMessage(&message);
            DispatchMessageW(&message);
            if (g_animationFrequency.QuadPart > 0 && messageBatchStart.QuadPart > 0)
            {
                LARGE_INTEGER messageBatchNow = {};
                if (QueryPerformanceCounter(&messageBatchNow) &&
                    messageBatchNow.QuadPart - messageBatchStart.QuadPart >=
                        g_animationFrequency.QuadPart / 1000)
                {
                    break;
                }
            }
        }
        if (running && frameDue && g_animationClockArmed)
        {
            UpdateAnimationFrame();
        }
    }
    Wh_Log(L"Window event thread stopping");
    g_eventThreadMessageTarget.store(0, std::memory_order_release);
    g_pendingMaximizedStateWindow.store(nullptr, std::memory_order_release);
    g_maximizedStateCheckQueued.store(false, std::memory_order_release);
    UninitializeWindowEventHooks();
    CloseKernelHandle(g_animationTimer);
    g_animationFrequency = {};
    return 0;
}

static void StopWindowEventThread();

static bool StartWindowEventThread()
{
    g_eventThreadStop = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!g_eventThreadStop)
    {
        Wh_Log(L"Failed to create event thread stop event");
        return false;
    }
    g_eventThreadReady = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!g_eventThreadReady)
    {
        Wh_Log(L"Failed to create event thread ready event");
        CloseKernelHandle(g_eventThreadStop);
        return false;
    }
    g_eventThread = CreateThread(nullptr, 0, WindowEventThreadProc, nullptr, 0, nullptr);
    if (!g_eventThread)
    {
        Wh_Log(L"Failed to create window event thread");
        CloseKernelHandle(g_eventThreadReady);
        CloseKernelHandle(g_eventThreadStop);
        return false;
    }
    DWORD waitResult = WaitForSingleObject(g_eventThreadReady, 3000);
    if (waitResult != WAIT_OBJECT_0)
    {
        Wh_Log(L"Window event thread didn't become ready");
        StopWindowEventThread();
        return false;
    }
    return g_windowEventHooks[MOVE_SIZE_HOOK] && g_windowEventHooks[LOCATION_HOOK];
}

static void StopWindowEventThread()
{
    ResetExistingWindowBackfill();
    g_eventThreadMessageTarget.store(0, std::memory_order_release);
    if (g_eventThreadStop)
    {
        SetEvent(g_eventThreadStop);
    }
    if (g_eventThread)
    {
        DWORD waitResult = WaitForSingleObject(g_eventThread, INFINITE);
        if (waitResult != WAIT_OBJECT_0)
        {
            Wh_Log(L"Failed waiting for window event thread");
        }
        CloseKernelHandle(g_eventThread);
    }
    CloseKernelHandle(g_eventThreadReady);
    CloseKernelHandle(g_eventThreadStop);
}

static WobblySettings GetSettingsSnapshot()
{
    AcquireSRWLockShared(&g_settingsLock);
    WobblySettings settings = g_settings;
    ReleaseSRWLockShared(&g_settingsLock);
    settings.rendererMode = ResolveRendererMode(
        settings.rendererMode, g_meshWindowTransitionsReady.load(std::memory_order_acquire));
    return settings;
}

static void LoadSettings()
{
    auto wobblinessPresetSetting = WindhawkUtils::StringSetting::make(L"WobblinessPreset");
    PCWSTR wobblinessPreset = wobblinessPresetSetting.get();
    int wobbliness = 2;
    if (wobblinessPreset[0] >= L'0' && wobblinessPreset[0] <= L'4' &&
        wobblinessPreset[1] == L'\0')
    {
        wobbliness = wobblinessPreset[0] - L'0';
    }
    WobblySettings settings = PHYSICS_PRESETS[wobbliness];
    auto rendererSetting = WindhawkUtils::StringSetting::make(L"Renderer");
    std::wstring_view rendererValue(rendererSetting.get());
    settings.rendererMode = rendererValue == L"mesh" || rendererValue.starts_with(L"mesh-")
                                ? RendererMode::Mesh : RendererMode::Affine;
    bool advancedMode = Wh_GetIntSetting(L"AdvancedMode.enable") != 0;
    settings.resizeWobbleEnabled = Wh_GetIntSetting(L"EnableResizeWobble") != 0;
    settings.windowStateWobbleEnabled =
        Wh_GetIntSetting(L"EnableWindowStateWobble") != 0;
    if (advancedMode)
    {
        settings.stiffness =
            static_cast<double>(Wh_GetIntSetting(L"AdvancedMode.Stiffness"));
        settings.drag = static_cast<double>(Wh_GetIntSetting(L"AdvancedMode.Drag"));
        settings.moveFactor =
            static_cast<double>(Wh_GetIntSetting(L"AdvancedMode.MoveFactor"));
    }
    // Clamp imported and current settings at the boundary.
    settings.stiffness = std::clamp(settings.stiffness, 1.0, 100.0);
    settings.drag = std::clamp(settings.drag, 1.0, 100.0);
    settings.moveFactor = std::clamp(settings.moveFactor, 1.0, 25.0);
    AcquireSRWLockExclusive(&g_settingsLock);
    g_settings = settings;
    ReleaseSRWLockExclusive(&g_settingsLock);
    const auto activeRenderer = ResolveRendererMode(
        settings.rendererMode, g_meshWindowTransitionsReady.load(std::memory_order_acquire));
    g_coreBackdropEnabled.store(activeRenderer == RendererMode::Mesh && !g_mesh25Ready,
                                std::memory_order_release);
    if (activeRenderer != RendererMode::Mesh && g_nativeMeshActive.load(std::memory_order_acquire))
    {
        g_nativeMeshStopRequested.store(true, std::memory_order_release);
        RequestDwmScenePass();
    }
    Wh_Log(L"Settings: "
           L"WobblinessPreset=%d, "
           L"Advanced=%d, "
           L"RendererRequested=%s, "
           L"ResizeWobble=%d, "
           L"WindowStateWobble=%d, "
           L"Stiffness=%.2f, "
           L"Drag=%.2f, "
           L"MoveFactor=%.2f",
           wobbliness, advancedMode,
           settings.rendererMode == RendererMode::Mesh ? L"mesh" : L"affine",
           settings.resizeWobbleEnabled,
           settings.windowStateWobbleEnabled, settings.stiffness, settings.drag,
           settings.moveFactor);
}

static bool HasRecentDwmCrashLoop()
{
    // Check once at load, before installing any DWM hooks.
    EVT_HANDLE query = EvtQuery(
        nullptr, L"Application",
        L"*[System[Provider[@Name='Dwminit'] and Level=3 and "
        L"TimeCreated[timediff(@SystemTime) <= 60000]]]",
        EvtQueryChannelPath | EvtQueryReverseDirection);
    if (!query)
    {
        Wh_Log(L"DWM crash-loop check unavailable: EvtQuery error=%u", GetLastError());
        return false;
    }
    EVT_HANDLE warnings[2] = {};
    DWORD count = 0;
    BOOL success = EvtNext(query, ARRAYSIZE(warnings), warnings, 1000, 0, &count);
    if (!success && GetLastError() != ERROR_NO_MORE_ITEMS)
    {
        Wh_Log(L"DWM crash-loop check unavailable: EvtNext error=%u", GetLastError());
    }
    for (DWORD i = 0; i < count; i++) EvtClose(warnings[i]);
    EvtClose(query);
    return success && count >= ARRAYSIZE(warnings);
}

}  // namespace

BOOL Wh_ModInit()
{
    wchar_t processPath[MAX_PATH] = {};
    DWORD processPathLength = GetModuleFileNameW(
        nullptr, processPath, ARRAYSIZE(processPath));
    if (!processPathLength || processPathLength >= ARRAYSIZE(processPath))
        return FALSE;
    const wchar_t* processName = wcsrchr(processPath, L'\\');
    processName = processName ? processName + 1 : processPath;
    if (_wcsicmp(processName, L"dwm.exe")) return FALSE;
    if (HasRecentDwmCrashLoop())
    {
        Wh_Log(L"Refusing to load: repeated recent Dwminit warnings; "
               L"disable the mod and investigate DWM stability");
        return FALSE;
    }
    g_unloading.store(false, std::memory_order_release);
    g_nativeMeshLastAttemptHwnd = nullptr;
    g_nativeMeshRetryAt = 0;
    g_nativeMeshActive.store(false, std::memory_order_release);
    g_nativeMeshStopRequested.store(false, std::memory_order_release);
    g_nativeMeshHwnd.store(nullptr, std::memory_order_release);
    g_dwmSceneWakeMessage =
        RegisterWindowMessageW(L"Windhawk.WobblyWindows.DwmSceneWake");
    if (g_dwmSceneWakeMessage == 0)
    {
        Wh_Log(L"Failed to register DWM scene wake message");
        return FALSE;
    }
    g_desktopManagerThreadIdOffset = SIZE_MAX;
    g_topLevelWindow3DWindowDataOffset = SIZE_MAX;
    g_dwmSceneThreadId.store(0, std::memory_order_release);
    g_dwmCompositor.store(nullptr, std::memory_order_release);
    g_desktopManager.store(nullptr, std::memory_order_release);
    g_proxyCreationDisabled.store(false, std::memory_order_release);
    g_dwmThreadMismatchLogged.store(false, std::memory_order_release);
    g_dwmObjectDiscoveryFailureCount.store(0, std::memory_order_release);
    g_sceneWakeAwaitingNativeTimeline.store(false, std::memory_order_release);
    LARGE_INTEGER wakeTokenCounter = {};
    QueryPerformanceCounter(&wakeTokenCounter);
    UINT_PTR wakeTokenSeed = static_cast<UINT_PTR>(wakeTokenCounter.QuadPart) ^
                             static_cast<UINT_PTR>(GetTickCount64()) ^
                             reinterpret_cast<UINT_PTR>(&g_dwmSceneWakeToken);
    INT_PTR wakeToken = static_cast<INT_PTR>(wakeTokenSeed);
    g_dwmSceneWakeToken.store(wakeToken ? wakeToken : 1, std::memory_order_release);
    g_sceneRequestedSerial.store(0, std::memory_order_release);
    g_sceneSubmittedSerial.store(0, std::memory_order_release);
    g_sceneWakeReservation.store(0, std::memory_order_release);
    g_lastNativeTimelineTimestamp.store(0, std::memory_order_release);
    g_sceneWakeStallStartedAt.store(0, std::memory_order_release);
    g_sceneWakeStalled.store(false, std::memory_order_release);
    g_sceneRecoveryCleanupPending.store(false, std::memory_order_release);
    g_scenePassCounter.store(0, std::memory_order_release);
    g_abandonedProxyCount.store(0, std::memory_order_release);
    g_sceneOwnershipResetPending.store(false, std::memory_order_release);
    g_lastBindPrerequisiteLog.store(0, std::memory_order_release);
    ResetExistingWindowBackfill();
    g_lastObservedScenePassCounter = 0;
    g_lastSceneProgressTimestamp = 0;
    Wh_Log(L"Initializing version " WH_MOD_VERSION);
    InitializeDpiSupport();
    LoadSettings();
    if (!InitializeDwmHooks())
    {
        Wh_Log(L"Failed to initialize DWM hooks");
        UninitializeDpiSupport();
        return FALSE;
    }
    InitializeMesh25Renderer();
    InitializeCoreMaterialBridge();
    const auto* core = ReadDwmImageHeaders(GetModuleHandleW(L"dwmcore.dll"));
    const bool udwmSupported = g_dwmModuleLayout.timeDateStamp == 0xE19C3234 &&
                               g_dwmModuleLayout.sizeOfImage == 0x16A000;
    const bool coreSupported = core && core->FileHeader.TimeDateStamp == 0x610B3AB4 &&
                               core->OptionalHeader.SizeOfImage == 0x41A000;
    const bool captureReady = g_nativeCapturedSourceReady && g_nativeVisualSetOpacity;
    const bool materialsReady = g_coreMaterialBridgeReady.load(std::memory_order_acquire) &&
                                g_coreBackdropRenderReady.load(std::memory_order_acquire) &&
                                g_coreBackdropExpansionReady.load(std::memory_order_acquire);
    const bool sourceReady = g_nativeMeshCreateImage && g_nativeMeshImageVtable.load(std::memory_order_acquire) &&
                             (g_nativeMeshUpdateImageD != nullptr) != (g_nativeMeshUpdateImageF != nullptr) &&
                             g_nativeMeshCreateMesh && g_nativeMeshUpdateMesh && g_nativeMeshCreateGroup &&
                             g_nativeMeshUpdateGroup && g_nativeMeshCreateMeshInstruction;
    const bool mesh23Ready = udwmSupported && coreSupported && captureReady && materialsReady &&
                             sourceReady && NativeMeshAbiVerified();
    const bool meshReady = mesh23Ready || g_mesh25Ready;
    g_meshWindowTransitionsReady.store(meshReady, std::memory_order_release);
    const bool usingMesh = GetSettingsSnapshot().rendererMode == RendererMode::Mesh;
    g_coreBackdropEnabled.store(usingMesh && mesh23Ready, std::memory_order_release);
    const wchar_t* stage = g_mesh25Ready ? L"ready-24H2+" :
        !udwmSupported ? L"uDWM-build" : !coreSupported ? L"dwmcore-build" :
        !captureReady ? L"capture" : !materialsReady ? L"material" :
        !meshReady ? L"mesh-symbols" : L"ready";
    Wh_Log(L"MESH COMPATIBILITY: uDWM=%08X/%X dwmcore=%08X/%X stage=%s active=%s",
           g_dwmModuleLayout.timeDateStamp, g_dwmModuleLayout.sizeOfImage,
           core ? core->FileHeader.TimeDateStamp : 0u, core ? core->OptionalHeader.SizeOfImage : 0u,
           stage, usingMesh ? L"mesh" : L"affine");
    InitializeLiveMeshShellTransition();
    if (!StartWindowEventThread())
    {
        Wh_Log(L"Failed to initialize event thread");
        StopWindowEventThread();
        UninitializeDpiSupport();
        return FALSE;
    }
    Wh_Log(L"Initialized successfully");
    return TRUE;
}

void Wh_ModAfterInit()
{
    // Windhawk activates detours after Wh_ModInit returns. Queue the first
    // scene pass only now so already-open windows cannot miss the wake.
    QueueExistingWindowBackfill();
}

void Wh_ModSettingsChanged()
{
    Wh_Log(L"Settings changed");
    LoadSettings();
}

void Wh_ModBeforeUninit()
{
    g_unloading.store(true, std::memory_order_release);
    Wh_Log(L"Preparing to unload");
    // Restore scene resources before Windhawk removes the hooks.
    StopWindowEventThread();
    UninitializeDpiSupport();
}
