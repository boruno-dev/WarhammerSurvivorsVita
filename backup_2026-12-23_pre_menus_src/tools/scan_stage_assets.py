import sys, os, json, pathlib
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
from extract_real_assets import Bundle

BASE = pathlib.Path(r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita")
gd = BASE/"analysis"/"gamedata"
en = json.load(open(gd/"ENEMY_DATA_inner.json", encoding="utf-8"))
print("--- candidate enemy IDs in ENEMY_DATA ---")
for pat in ["ORK_NOB", "PLAGUEBEARER", "NURGLING", "LEAPER", "SPOREMINE", "TYR_WARRIOR", "CLANRAT", "VERMINTIDE", "MOONCLAN", "STABBA", "BLOODREAVER", "BLOODLETTER", "STORMVERMIN", "WARBIKER", "BOMB_SQUIG", "HORMAGAUNT_DW", "TERMAGANT_DW", "TERMAGANT_DI"]:
    hits = [k for k in en if pat in k]
    print(pat, "->", hits[:6])

print("\n--- stage paintPots/rescues ---")
st = json.load(open(gd/"STAGE_DATA_inner.json", encoding="utf-8"))
for sid, lst in st.items():
    e = lst[0] if isinstance(lst, list) else lst
    if e.get("paintPots") or e.get("rescues"):
        print(sid, "pots=", e.get("paintPots"), "rescues=", e.get("rescues"))

b = Bundle("datapack.unity3d")
def show(pat, limit=14):
    hits = [(n, r, t) for (n, r, t, pid) in b.sprites if pat.lower() in n.lower()]
    print(f"\npattern {pat!r}: {len(hits)}")
    for n, r, t in hits[:limit]:
        print(f"  {n} {int(r.get('width',0))}x{int(r.get('height',0))} tex={t}")

for pat in ["E_Ork_Nob", "Plaguebearer", "Nurgling", "Leaper", "SporeMine", "E_Tyr_Warrior", "Clanrat", "Vermintide", "Moonclan", "Stabba", "Bloodreaver", "Bloodletter", "Stormvermin", "Warbiker", "PaintPot", "Paint_Pot", "Pot_"]:
    show(pat)
print("\n--- big skull/pattern sprites in UI textures ---")
for (n, r, t, pid) in b.sprites:
    if t and ("UI" in t) and ("skull" in n.lower() or "pattern" in n.lower() or "wall" in n.lower()):
        print(f"  {n} {int(r.get('width',0))}x{int(r.get('height',0))} tex={t}")
