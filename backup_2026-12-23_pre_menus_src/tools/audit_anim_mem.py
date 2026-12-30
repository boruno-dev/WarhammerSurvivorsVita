#!/usr/bin/env python3
import json, os, re
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
gen = open(os.path.join(ROOT, "src", "generated_anims.h")).read()

def get_arr(name):
    m = re.search(name + r"\[\d+\] = \{([^}]*)\}", gen)
    return [int(x) for x in re.findall(r"-?\d+", m.group(1))]

def get_dims(name):
    m = re.search(name + r"\[29\]\[ENEMY_VAR_MAX\]\[4\] = \{(.*?)\n\};", gen, re.S)
    rows = re.findall(r"\{((?: \{ \d+, \d+, \d+, \d+ \},?)+) \}", m.group(1))
    out = []
    for r in rows:
        out.append([tuple(int(x) for x in t) for t in re.findall(r"\{ (\d+), (\d+), (\d+), (\d+) \}", r)])
    return out

af, vc, df = get_arr("ENEMY_ANIM_FRAMES"), get_arr("ENEMY_VAR_COUNT"), get_arr("ENEMY_DEATH_FRAMES")
ad, dd = get_dims("ENEMY_ANIM_DIMS"), get_dims("ENEMY_DEATH_DIMS")
live_b = death_b = 0
for t in range(29):
    lb = sum(ad[t][v][2] * ad[t][v][3] * 4 * af[t] for v in range(vc[t]))
    db = sum(dd[t][v][2] * dd[t][v][3] * 4 * df[t] for v in range(vc[t]))
    live_b += lb; death_b += db
    print(f"{t:2d} live={lb/1048576:6.2f}MiB death={db/1048576:6.2f}MiB (frames {af[t]}x{vc[t]}v, death {df[t]})")
print(f"TOTAL live={live_b/1048576:.1f} MiB  death={death_b/1048576:.1f} MiB")

hd = get_arr("HERO_DEATH_FRAMES")
m = re.search(r"HERO_DEATH_DIMS\[\d+\]\[4\] = \{(.*?)\n\};", gen, re.S)
rows = [tuple(int(x) for x in t) for t in re.findall(r"\{ (\d+), (\d+), (\d+), (\d+) \}", m.group(1))]
hb = sum(r[2] * r[3] * 4 * n for r, n in zip(rows, hd))
print(f"hero death ALL heroes={hb/1048576:.1f} MiB (only current hero loaded at runtime)")

# character data collisions
for fn in ("CHARACTER_DATA_inner.json", "characterData_inner.json"):
    d = json.load(open(os.path.join(ROOT, "analysis", "gamedata", fn)))
    from collections import defaultdict
    bytex = defaultdict(list)
    for eid, vs in d.items():
        e = vs[0] if isinstance(vs, list) else vs
        bytex[e.get("textureName")].append((eid, (e.get("deathAnim") or {}).get("textureName")))
    for tex in ("character_neave", "character_shakana", "character_hendrick", "character_rostus_oxenhammer"):
        if tex in bytex:
            print(fn, tex, bytex[tex])
