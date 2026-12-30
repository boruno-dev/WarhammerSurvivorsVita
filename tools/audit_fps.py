#!/usr/bin/env python3
import json, os
from collections import Counter
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
for fn in ("CHARACTER_DATA_inner.json",):
    d = json.load(open(os.path.join(ROOT, "analysis", "gamedata", fn)))
    da = [v.get("deathAnim") or {} for vs in d.values() for v in (vs if isinstance(vs, list) else [vs])]
    print(fn, "walkingFrames", Counter(v.get("walkingFrames") for vs in d.values() for v in (vs if isinstance(vs, list) else [vs])))
    print(" deathAnim frameRate", Counter(x.get("frameRate") for x in da))
    print(" deathAnim framesNumber", Counter(x.get("framesNumber") for x in da))
    print(" spriteOffset sample", [(k, (vs[0] if isinstance(vs, list) else vs).get("spriteOffset")) for k, vs in list(d.items())[:5]])

for fn in ("ENEMY_DATA_inner.json",):
    d = json.load(open(os.path.join(ROOT, "analysis", "gamedata", fn)))
    hits = [(eid, v.get("idleAnimationFPS"), v.get("deathAnimationFPS"), v.get("idleFrameCount")) for eid, vs in d.items() for v in vs if v.get("idleAnimationFPS") or v.get("deathAnimationFPS")]
    print(fn, "explicit fps entries:", hits)

# raw enemy data (unprocessed) if present
import glob
for p in sorted(glob.glob(os.path.join(ROOT, "analysis", "gamedata", "*ENEMY*"))):
    print(os.path.basename(p), os.path.getsize(p))
