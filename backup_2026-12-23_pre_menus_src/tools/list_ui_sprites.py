import sys, collections
sys.path.insert(0, r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\tools")
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
from extract_real_assets import Bundle

dp = Bundle("datapack.unity3d")
print(f"textures={len(dp.tex_by_name)} sprites={len(dp.sprites)}")
KEYS = ["HUD_", "Button_", "Panel", "Frame", "Logo", "StageIcon", "LevelPip", "Menu", "Card_", "_Card", "Portrait_", "DamageNumbers", "Passive_", "W_Bolt", "W_Condemnor", "W_Chainsword", "W_Psyoculum", "W_Narthecium", "W_Vortex", "W_Battle", "W_Banner", "W_Heartseeker", "W_WarIron", "W_Runic", "W_Blood", "W_Vivispectrum"]
groups = collections.defaultdict(list)
for name, rect, tex, pid in dp.sprites:
    for k in KEYS:
        if k.lower() in name.lower():
            groups[tex].append((name, rect))
            break
for tex in sorted(groups, key=lambda t: -len(groups[t])):
    lst = groups[tex]
    print(f"\n=== {tex} ({len(lst)} matches) ===")
    for name, rect in sorted(lst)[:70]:
        print(f"  {name} rect=({rect.get('x')},{rect.get('y')},{rect.get('width')},{rect.get('height')})")
    if len(lst) > 70:
        print(f"  ... +{len(lst)-70} more")
