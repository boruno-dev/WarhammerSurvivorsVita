#!/usr/bin/env python3
import json, os
from collections import Counter
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
for fn in ("CHARACTER_DATA_inner.json", "characterData_inner.json"):
    p = os.path.join(ROOT, "analysis", "gamedata", fn)
    if not os.path.exists(p):
        continue
    d = json.load(open(p))
    print(fn, type(d), len(d))
    k0 = next(iter(d)) if isinstance(d, dict) else d[0]
    e = d[k0][0] if isinstance(d, dict) else k0
    if isinstance(e, dict):
        ks = [k for k in e if any(s in k.lower() for s in ("anim", "frame", "fps", "idle", "walk", "death", "sprite", "tex"))]
        print(" anim-ish keys:", ks)
        for k in ks:
            print("   ", k, "=", repr(e[k])[:120])
    if isinstance(d, dict):
        for field in ("idleAnimationFPS", "deathAnimationFPS", "idleFrameCount"):
            print(" ", field, Counter(str(v.get(field)) for vs in d.values() if isinstance(vs, list) for v in vs).most_common(8))
