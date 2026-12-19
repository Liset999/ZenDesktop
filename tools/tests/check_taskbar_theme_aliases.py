"""Verify the 21 removed Custom Glass aliases stay runtime-compatible."""
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
SOURCE = ROOT / "local@zen-taskbar-acrylic.wh.cpp"

ALIASES = {
    "TranslucentTaskbar_Clear": 'BlurAmount=\\"0\\" TintColor=\\"#00000000\\"',
    "TranslucentTaskbar_Clear_90": 'BlurAmount=\\"0\\" TintColor=\\"#1A000000\\"',
    "TranslucentTaskbar_Clear_80": 'BlurAmount=\\"0\\" TintColor=\\"#33000000\\"',
    "TranslucentTaskbar_Clear_70": 'BlurAmount=\\"0\\" TintColor=\\"#4D000000\\"',
    "TranslucentTaskbar_LightFog_High": 'BlurAmount=\\"10\\" TintColor=\\"#0AFFFFFF\\"',
    "TranslucentTaskbar_LightFog": 'BlurAmount=\\"10\\" TintColor=\\"#20FFFFFF\\"',
    "TranslucentTaskbar_LightFog_Low": 'BlurAmount=\\"10\\" TintColor=\\"#40FFFFFF\\"',
    "TranslucentTaskbar_Acrylic_High": 'BlurAmount=\\"30\\" TintColor=\\"#20FFFFFF\\"',
    "TranslucentTaskbar_Acrylic": 'BlurAmount=\\"30\\" TintColor=\\"#50FFFFFF\\"',
    "TranslucentTaskbar_Acrylic_Low": 'BlurAmount=\\"30\\" TintColor=\\"#80FFFFFF\\"',
    "TranslucentTaskbar_Acrylic_90": 'BlurAmount=\\"30\\" TintColor=\\"#E6FFFFFF\\"',
    "TranslucentTaskbar_Acrylic_80": 'BlurAmount=\\"30\\" TintColor=\\"#CCFFFFFF\\"',
    "TranslucentTaskbar_DarkGlass_90": 'BlurAmount=\\"30\\" TintColor=\\"#E6121214\\"',
    "TranslucentTaskbar_DarkGlass_80": 'BlurAmount=\\"30\\" TintColor=\\"#CC121214\\"',
    "TranslucentTaskbar_DarkGlass_High": 'BlurAmount=\\"30\\" TintColor=\\"#40121214\\"',
    "TranslucentTaskbar_DarkGlass": 'BlurAmount=\\"30\\" TintColor=\\"#80121214\\"',
    "TranslucentTaskbar_DarkGlass_Low": 'BlurAmount=\\"30\\" TintColor=\\"#C0121214\\"',
    "TranslucentTaskbar_FrostedWhite": 'BlurAmount=\\"20\\" TintColor=\\"#B0FFFFFF\\"',
    "SimplyTransparent": 'BlurAmount=\\"0\\" TintColor=\\"#00000000\\"',
    "Lucent": 'BlurAmount=\\"0\\" TintColor=\\"#66000000\\"',
    "Lucent_variant_Light": 'BlurAmount=\\"0\\" TintColor=\\"#66000000\\"',
}

code = SOURCE.read_text(encoding="utf-8-sig")
settings_start = code.index("// ==WindhawkModSettings==")
settings_end = code.index("// ==/WindhawkModSettings==", settings_start)
settings = code[settings_start:settings_end]
process_start = code.index("void ProcessAllStylesFromSettings()")
process_end = code.index("void UninitializeResourceVariables()", process_start)
process = code[process_start:process_end]

assert "TranslucentTaskbar: " in settings
for alias in ALIASES:
    assert alias not in settings, f"legacy alias still exposed in settings: {alias}"
    assert process.count(f'{{L"{alias}"') == 1, f"alias missing or duplicated: {alias}"
    assert ALIASES[alias] in process, f"historical brush missing: {alias}"
    assert f'wcscmp(themeName, L"{alias}")' not in process, (
        f"alias still has a separate theme branch: {alias}"
    )

assert "if (legacyBrush && !ZenBgPresetsLookCustomized())" in process
assert "theme = &g_themeTranslucentTaskbar;" in process
assert "overrideStyleConstants = {legacyBrush};" in process

print(f"PASS: {len(ALIASES)} legacy Custom Glass aliases hidden from settings and preserved at runtime")
