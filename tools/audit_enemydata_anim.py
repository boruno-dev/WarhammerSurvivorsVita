#!/usr/bin/env python3
import json, os, re
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
d = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "ENEMY_DATA_inner.json")))

def enemy_ids():
    gen = open(os.path.join(ROOT, "src", "generated_data.h"), encoding="utf-8").read()
    i = gen.find("static const EnemyDef ENEMY_DEFS"); j = gen.find("};", i)
    return re.findall(r'\{ "([^"]+)"', gen[i:j])

KEYS = ["frameNames", "idleFrameCount", "idleAnimationFPS", "textureName",
        "deathTextureSuffix", "ignoreDeathTextureSuffix", "end",
        "deathAnimationFPS", "scale", "tint"]
for eid in enemy_ids():
    v = (d.get(eid) or [{}])[0]
    print(eid)
    for k in KEYS:
        print("   %-24s = %r" % (k, v.get(k, "<absent>")))
# distinct fps values across whole dataset
from collections import Counter
print("idleAnimationFPS dist:", Counter(v.get("idleAnimationFPS") for vs in d.values() for v in vs))
print("deathAnimationFPS dist:", Counter(v.get("deathAnimationFPS") for vs in d.values() for v in vs))
print("deathTextureSuffix dist:", Counter(str(v.get("deathTextureSuffix")) for vs in d.values() for v in vs))
print("end dist sample:", Counter(v.get("end") for vs in d.values() for v in vs).most_common(15))
