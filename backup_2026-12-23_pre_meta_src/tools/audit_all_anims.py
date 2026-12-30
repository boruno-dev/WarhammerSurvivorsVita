#!/usr/bin/env python3
"""Audit per port-enemy: EnemyData idleFrameCount, live _iNN frames for the
exact base from frameNames[0], and Death-atlas frames for that base."""
import json, os, re, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
from extract_real_assets import Bundle

PREFIX = ["grot","orkboy","gaunt","plague","pox","tyrant","terma","loota","norn","ripper","nob","plaguebearer","nurgling","leaper","sporemine","warrior","clanrat","vermin","stabba","bloodreaver","bloodletter","stormvermin","warbiker","boss","boss2","vizzik","skarbrand","trugg","guo"]

def enemy_ids():
    gen = open(os.path.join(ROOT,"src","generated_data.h"),encoding="utf-8").read()
    i = gen.find("static const EnemyDef ENEMY_DEFS"); j = gen.find("};", i)
    return re.findall(r'\{ "([^"]+)"', gen[i:j])

d = json.load(open(os.path.join(ROOT,"analysis","gamedata","ENEMY_DATA_inner.json")))
dp = Bundle("datapack.unity3d")
byname = {}
for s in dp.sprites:
    byname.setdefault(s[0], []).append(s)

for t, eid in enumerate(enemy_ids()):
    v = (d.get(eid) or [{}])[0]
    fn = (v.get("frameNames") or ["?"])[0]
    stem = os.path.splitext(fn)[0]           # e.g. E_Ork_Gretchin_A_0
    base = stem.rsplit("_",1)[0] if stem.rsplit("_",1)[1].isdigit() else stem
    live, death = [], []
    for name, ss in byname.items():
        if re.fullmatch(re.escape(base)+r"_i\d+", name):
            for s in ss: live.append((name,s[2]))
        if re.fullmatch(re.escape(base)+r"_\d+", name) and s[2] and "Death" in (s[2] or ""):
            for s in ss: death.append((name,s[2]))
    def key(x):
        m=re.search(r"(\d+)$", x[0]); return int(m.group(1)) if m else 999
    live.sort(key=lambda x:(key(x),x[0])); death.sort(key=lambda x:(key(x),x[0]))
    print(f"[{t:2d}] {PREFIX[t]:14s} {eid}")
    print(f"     idle={v.get('idleFrameCount')} fn0={fn} tex={v.get('textureName')} base={base}")
    print(f"     live({len(live)}): " + ", ".join(f"{n}[{tx}]" for n,tx in live))
    print(f"     death({len(death)}): " + ", ".join(f"{n}" for n,tx in death))
    # also variants of base prefix (sibling variant letters)
    pref = base.rsplit("_",1)[0]
    sib = sorted(set(n for n in byname if re.search(r"_i\d+$", n) and n.startswith(pref+"_")))
    # group sib by variant token
    print(f"     sib-pref {pref}: {sib[:24]}")
