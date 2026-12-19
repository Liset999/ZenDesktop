"""Check that taskbar and system-tray backgrounds use one visible surface."""
from pathlib import Path


ROOT = Path(__file__).resolve().parents[2]
SOURCE = ROOT / "local@zen-taskbar-acrylic.wh.cpp"
code = SOURCE.read_text(encoding="utf-8-sig")

helper_start = code.index("void ZenAddExtraStyles(bool moveTrayDown)")
helper_end = code.index("bool ZenBgPresetsLookCustomized()", helper_start)
helper = code[helper_start:helper_end]

assert "StackPanel#SystemTrayFrameGrid, Grid#SystemTrayFrameGrid" in helper
assert 'L"Background=Transparent"' in helper
assert 'L"BorderBrush=Transparent"' in helper
assert 'L"BorderThickness=0"' in helper
assert 'L"CornerRadius=0"' in helper
assert 'L"Margin=0"' in helper
assert 'L"Height=Auto"' in helper
assert 'L"VerticalAlignment=Stretch"' in helper
assert "ZenThemeTargetProperty" not in helper
assert "trayBackground" not in helper
assert "WindhawkBlur" not in helper
assert "if (moveTrayDown)" in helper
assert 'L"RenderTransform:=<TranslateTransform X=\\"0\\" Y=\\"7\\" />"' in helper

call_start = code.index("void ProcessAllStylesFromSettings()")
call_end = code.index("for (int i = 0;; i++)", call_start)
assert "ZenAddExtraStyles(moveTrayDown);" in code[call_start:call_end]
assert "g_themeLiquidGlass_variant_Alternate" in code[call_start:call_end]
assert "g_themeAppleLiquidGlass_variant_Alternate" in code[call_start:call_end]
assert "g_themeAppleLiquidGlass_variant_Classic_Alternate" in code[call_start:call_end]

print("PASS: old and new tray roots are transparent, borderless, margin-free, "
      "and inherit the taskbar frame")
