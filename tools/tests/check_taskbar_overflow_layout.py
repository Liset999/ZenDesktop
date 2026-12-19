"""Check that the system-owned tray overflow keeps a right-side anchor."""
from pathlib import Path


ROOT = Path(__file__).resolve().parents[2]
SOURCE = ROOT / "local@zen-taskbar-acrylic.wh.cpp"
code = SOURCE.read_text(encoding="utf-8-sig")

helper_start = code.index("void ZenAddExtraStyles(bool moveTrayDown)")
helper_end = code.index("bool ZenBgPresetsLookCustomized()", helper_start)
helper = code[helper_start:helper_end]

assert "SystemTray.NotificationAreaOverflow" in helper
assert (
    'L"ScrollViewer > ScrollContentPresenter > Border > "\n'
    '            L"SystemTray.NotificationAreaOverflow"'
) in helper
assert 'L"HorizontalAlignment=Right"' in helper
assert 'L"SystemTray.NotificationAreaOverflow > Grid#OverflowRootGrid"' in helper
assert "FlyoutPlacement" not in helper
assert "Popup" not in helper
assert "HorizontalOffset" not in helper
assert "VerticalOffset" not in helper

window_start = code.index(
    "thread_local std::unordered_set<HWND> g_zenOverflowPopupSubclassedWindows"
)
window_end = code.index("bool ZenThreadOwnsXamlHost()", window_start)
window_helper = code[window_start:window_end]
assert "WM_WINDOWPOSCHANGING" in window_helper
assert "TopLevelWindowForOverflowXamlIsland" in window_helper
assert "SystemTray.ChevronIconView" in window_helper
assert "ResolveClickThroughIslandHwnd" in window_helper
assert "TransformToVisual(nullptr)" in window_helper
assert "RasterizationScale" in window_helper
assert "TrayNotifyWnd" in window_helper
assert "SWP_NOMOVE" in window_helper
assert "SetWindowPos" not in window_helper

print(
    "PASS: tray overflow keeps the existing system flyout, aligns its "
    "content chain, and anchors the popup to the tray button"
)
