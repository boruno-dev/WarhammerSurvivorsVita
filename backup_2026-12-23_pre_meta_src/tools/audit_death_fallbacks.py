#!/usr/bin/env python3
import json, os, re, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
from extract_real_assets import Bundle

d = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "ENEMY_DATA_inner.json")))
for eid in ("WS_AOS_BOK_BLOODREAVER_BS_A1",):
    v = d[eid][0]
    print(eid, v.get("frameNames"), "end", v.get("end"), "tex", v.get("textureName"))

dp = Bundle("datapack.unity3d")
for base in ("E_Bok_Bloodreaver_D", "E_Bok_Bloodreaver_A"):
    hits = [(s[0], s[2]) for s in dp.sprites if re.fullmatch(re.escape(base) + r"_\d+", s[0])]
    print(base, hits[:5], "... total", len(hits), "textures:", sorted(set(t for _, t in hits)))

# shared VFX hero death
c = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "CHARACTER_DATA_inner.json")))
for eid in ("WS_AOS_NEAVE", "WS_AOS_GOLDENBLADE", "WS_AOS_HENDRICK", "WS_AOS_ROSTUS"):
    e = (c.get(eid) or [{}])[0]
    print(eid, "tex", e.get("textureName"), "deathAnim", e.get("deathAnim"))
hits = [(s[0], s[2]) for s in dp.sprites if s[0].startswith("VFX_Blacktalons_Death_Lightning")]
print("VFX_Blacktalons_Death_Lightning sprites:", hits[:20], "total", len(hits))
