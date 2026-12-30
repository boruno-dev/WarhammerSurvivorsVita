#!/usr/bin/env python3
import os, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
from extract_real_assets import Bundle

dp = Bundle("datapack.unity3d")
hits = [(s[0], s[2]) for s in dp.sprites if "chain" in s[0].lower()]
print("datapack chain hits:", len(hits))
for h in hits[:40]:
    print("  ", h)
hits2 = [(s[0], s[2]) for s in dp.sprites if "eviscerator" in s[0].lower()]
print("datapack eviscerator hits:", len(hits2))
for h in hits2[:20]:
    print("  ", h)
