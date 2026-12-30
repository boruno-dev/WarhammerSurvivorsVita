#!/usr/bin/env python3
import glob, os, re, sys
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__))))
import UnityPy

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
AA = os.path.join(ROOT, "analysis", "apk_root", "assets", "aa", "Android")
cands = sorted(glob.glob(os.path.join(AA, "*.bundle")))
print("bundles:", len(cands))
for bf in cands:
    bn = os.path.basename(bf).lower()
    if not any(s in bn for s in ("vfx", "weapon", "projectile", "persistent", "bullet", "slash", "melee")):
        continue
    try:
        env = UnityPy.load(bf)
    except Exception as e:
        print(bn, "load fail", e)
        continue
    names = []
    for o in env.objects:
        if o.type.name == "Sprite":
            try:
                names.append(o.read_typetree().get("m_Name", ""))
            except Exception:
                pass
    hits = [n for n in names if "Chainsword" in n]
    if hits:
        print(bn, "sprites:", len(names), "chainsword:", hits[:5], "...", len(hits))
