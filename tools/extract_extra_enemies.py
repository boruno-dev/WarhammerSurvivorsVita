#!/usr/bin/env python3
"""Adds enemies to the set of extract_all_anims.py without redoing the others:
sprites to assets/, rows to src/generated_anims.h and src/generated_data.h.
Safe to run again (rows that exist are replaced). Run: python tools/extract_extra_enemies.py
"""
import os, re, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import extract_all_anims as X
from extract_real_assets import Bundle
from pc_tables import L, P
NEW = [("WS_40K_TYR_CARNIFEX", "carnifex"), ("WS_40K_DEA_TYPHUS", "typhus"), ("WS_40K_ORK_GRUKK_FACE_RIPPA", "grukk"), ("WS_40K_ORK_MAKARI", "makari"),
       ("WS_AOS_SKA_PLAGUEFURNACE", "plaguefurnace"), ("WS_AOS_GLO_DANKHOLD_TROGGOTH", "dankhold"), ("WS_AOS_GLO_MANGLER_SQUIG", "mangler"),
       ("WS_AOS_BOK_SKULLCANNON", "skullcannon"), ("WS_AOS_BOK_KHORGORATH", "khorgorath"), ("WS_AOS_OBR_BOSS_NAGASH", "nagash")]
OLD = 29
EN = L(P + "ENEMY_DATA.txt")
dp = Bundle("datapack.unity3d"); by = {}
for s in dp.sprites: by.setdefault(s[0], []).append(s)
R = {k: [] for k in ("FRAMES", "VAR", "FPS", "DIMS", "ADJ", "DF", "DA", "DC", "DADJ", "DR")}
for eid, pre in NEW:
    d = EN[eid][0]; tex = d["textureName"]; base = X.base_of(d["frameNames"][0]); n = d["idleFrameCount"]
    live = [X.find_sprite(by, "%s_i%02d" % (base, i), tex) for i in range(1, n + 1)]
    live = [dp.crop(s).convert("RGBA") for s in live if s]
    assert live, eid
    dims = X.write_set(live, ["real_%s%d.raw" % (pre, i) for i in range(len(live))])
    dead = sorted((int(m[1]), s) for s in dp.sprites if s[2] == tex + "_Death" for m in [re.fullmatch(re.escape(base) + r"_(\d+)", s[0])] if m)
    dead = [dp.crop(s).convert("RGBA") for _, s in dead][:X.DEATH_MAX] or live
    at, rects, can = X.write_death_atlas(dead, "real_%sdeathatlas.raw" % pre)
    print(eid, "live", len(live), dims, "death", len(dead), at, "scale", d.get("scale"))
    c = " // " + pre
    R["FRAMES"].append("  %d,%s" % (len(live), c)); R["VAR"].append("  1,%s" % c); R["FPS"].append("  %d,%s" % (d.get("idleAnimationFPS") or 8, c))
    four = lambda s: "  { " + ", ".join([s] * 4) + " }," + c
    R["DIMS"].append(four("{ %d, %d, %d, %d }" % dims)); R["ADJ"].append(four("1.00000f")); R["DF"].append(four(str(len(dead)))); R["DA"].append(four("{ %d, %d, %d, %d }" % at))
    R["DC"].append(four("{ %d, %d }" % can)); R["DADJ"].append(four("%.5ff" % 1.0))
    R["DR"].append(four("{ " + ", ".join("{ %d, %d, %d, %d }" % (rects[i] if i < len(rects) else (0, 0, 0, 0)) for i in range(X.DEATH_MAX)) + " }"))
s = open(X.GEN, encoding="utf8").read()
for name, k in (("ENEMY_ANIM_FRAMES", "FRAMES"), ("ENEMY_VAR_COUNT", "VAR"), ("ENEMY_IDLE_FPS", "FPS"), ("ENEMY_ANIM_DIMS", "DIMS"), ("ENEMY_ANIM_ADJ", "ADJ"),
                ("ENEMY_DEATH_FRAMES", "DF"), ("ENEMY_DEATH_ATLAS", "DA"), ("ENEMY_DEATH_CANVAS", "DC"), ("ENEMY_DEATH_ADJ", "DADJ"), ("ENEMY_DEATH_RECTS", "DR")):
    i = s.index(" %s[" % name); j = s.index("\n};", i)
    body = s[i:j].split("  // extra enemies")[0].rstrip().replace("[29]", "[ENEMY_TYPES]")
    s = s[:i] + " " + body.lstrip() + "\n  // extra enemies\n" + "\n".join(R[k]) + s[j:]
s = s.replace("#define ENEMY_ANIM_MAX 6", "#define ENEMY_ANIM_MAX 8")
if "define ENEMY_TYPES" not in s: s = s.replace("#define ENEMY_ANIM_MAX", "#define ENEMY_TYPES %d\n#define ENEMY_ANIM_MAX" % (OLD + len(NEW)), 1)
open(X.GEN, "w", encoding="utf8", newline="\n").write(s)
# ENEMY_DEFS
F = os.path.join(ROOT, "src", "generated_data.h"); raw = open(F, encoding="utf8", newline="").read(); g = raw.replace("\r\n", "\n")
g = g.replace("WS_AOS_GLO_TRUGG_THE_TROGGOTH_KING_GW", "WS_AOS_GLO_TRUGG_THE_TROGGOTH_KING").replace("ENEMY_DEFS[29]", "ENEMY_DEFS[%d]" % (OLD + len(NEW)))
i = g.index("ENEMY_DEFS["); j = g.index("\n};", i); lines = [l for l in g[i:j].split("\n") if not any('"%s"' % e in l for e, _ in NEW)]
for eid, _ in NEW:
    d = EN[eid][0]; ranged = bool(d.get("bulletType")); m = lambda k: (d.get(k) or 0)
    lines.append('  { "%s", "%s", "", %.0f, %.0f, %.1f, %d, %d, %.2f, %.0f, %.0f, %d },' % (eid, (d.get("bName") or eid.split("_", 3)[3].replace("_", " ")).upper(), m("maxHp") * 40, min(m("speed"), 240),
        m("power"), round(m("xp") * 10), ranged, m("fireDelay") / 1000 or (2.0 if ranged else 0), min(m("fixedMovementRangeMin"), 45000) / 100, min(m("fixedMovementRangeMax"), 45000) / 100, m("fireAmount") or 1))
g = g[:i] + "\n".join(lines) + g[j:]
open(F, "w", encoding="utf8", newline="").write(g.replace("\n", "\r\n") if "\r\n" in raw else g)
