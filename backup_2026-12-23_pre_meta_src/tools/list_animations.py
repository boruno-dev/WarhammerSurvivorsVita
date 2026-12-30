#!/usr/bin/env python3
"""List animation-related assets inside a character bundle (exploration helper)."""
import collections
import sys

import UnityPy

path = sys.argv[1]
env = UnityPy.load(path)
counts = collections.Counter(o.type.name for o in env.objects)
print(dict(counts))
for o in env.objects:
    t = o.type.name
    if t in ("AnimationClip", "AnimatorController", "Animation", "RuntimeAnimatorController"):
        try:
            d = o.read_typetree()
        except Exception as e:
            print(t, "read fail", e)
            continue
        name = d.get("m_Name", "?")
        extra = ""
        if t == "AnimationClip":
            st = d.get("m_AnimationClipSettings") or {}
            extra = " stop=%.3f rate=%.3f legacy=%s" % (
                st.get("m_StopTime", 0), d.get("m_SampleRate", 0), d.get("m_Legacy", False))
        print(t, repr(name), extra)
