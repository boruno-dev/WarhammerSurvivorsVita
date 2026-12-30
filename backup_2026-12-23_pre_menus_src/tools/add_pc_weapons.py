#!/usr/bin/env python3
"""Adds the six shared/late weapons of PC 2.1.6 to src/generated_data.h (once).
The numbers the game uses come from gen_weapon_rt.py; the level rows here only
serve the menus."""
import os, re, json
from pc_tables import L, P
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
F = os.path.join(ROOT, "src", "generated_data.h")
raw = open(F, encoding="utf8", newline="").read(); crlf = "\r\n" in raw; s = raw.replace("\r\n", "\n")
W = L(P + "WEAPON_DATA.txt"); loc = json.load(open(os.path.join(ROOT, "analysis", "localization.json"), encoding="utf8"))["terms"]
NEW = ["WS_NULN_OIL", "WS_MORDANT_EARTH", "WS_D6_DICE", "WS_SUSTAINED_FIRE_DICE", "WS_40K_STORM_EAGLE_ROCKET", "WS_40K_DEATHSTRIKE_MISSILE"]
nm = lambda i: "WEP_" + re.sub(r"^WS_(40K_|AOS_)?", "", i)
if nm(NEW[0]) + "," in s: raise SystemExit("already there")
s = s.replace(", WEP_COUNT };", ", " + ", ".join(map(nm, NEW)) + ", WEP_COUNT };", 1)
if "SILO_BOTH" not in s: s = re.sub(r"enum \{ SILO_40K = 0, SILO_AOS(?: = 1)? \};", "enum { SILO_40K = 0, SILO_AOS = 1, SILO_BOTH = 2 };", s, count=1)
assert "SILO_BOTH" in s
K = [("interval", 1e-3), ("repeatInterval", 1e-3), ("duration", 1e-3), ("power", 1), ("area", 1), ("speed", 1), ("critChance", 1), ("critMul", 1), ("knockback", 1), ("chance", 1)]
arr = rows = ""
for i in NEW:
    cur = {}; arr += "static const WeaponLevelStats %s_LEVELS[] = {\n" % nm(i)
    for l in W[i]:
        for k, v in l.items():
            if isinstance(v, (int, float)) and not isinstance(v, bool): cur[k] = cur.get(k, 0) + v
        arr += "  {%s, %d, %d, 0},\n" % (", ".join("%.3ff" % (cur.get(k, 1 if k == "critMul" else 0) * m) for k, m in K), cur.get("amount", 0), cur.get("penetrating", 0))
    arr += "};\n"
    d = W[i][0]; silo = "SILO_BOTH" if len(d["silos"]) > 1 else "SILO_40K"
    desc = re.sub(r"\{\[?|\]?\}", "", loc.get("weaponLang/{%s}description" % i, d.get("description", ""))).replace('"', "'")
    rows += '  { "%s", "%s", "%s", "%s", %s, %s, -1, -1, %d, %d, ARCH_NOVA, 0.0f, 0.00f, 0, 0.000f, {0.000f,0.000f,0.000f,0.000f}, {0.000f,0.000f,0.000f,0.000f}, %s_LEVELS },\n' % (
        i, d["name"], desc[:120], d["frameName"][:-4], silo, nm(d["evoInto"]) if d.get("evoInto") else "-1", len(W[i]), bool(d.get("isEvolution")), nm(i))
j = s.index("typedef struct {\n  const char *id, *name, *desc, *icon; int silo, evo_into")
s = s[:j] + arr + "\n" + s[j:]
k = s.index("\n};", s.index("WEAPON_DEFS[WEP_COUNT]")) + 1
s = s[:k] + rows + s[k:]
open(F, "w", encoding="utf8", newline="").write(s.replace("\n", "\r\n") if crlf else s)
print("added", len(NEW))
