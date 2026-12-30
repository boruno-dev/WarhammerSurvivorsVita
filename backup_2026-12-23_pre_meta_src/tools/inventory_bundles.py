#!/usr/bin/env python
"""Inventory Unity bundles with UnityPy: object types, textures, sprites."""
import sys, collections, traceback
import UnityPy

def inventory(path, max_tex=25, max_spr=40):
    print(f"\n===== {path} =====")
    env = UnityPy.load(path)
    types = collections.Counter()
    textures = []
    sprites = []
    audios = []
    for obj in env.objects:
        t = obj.type.name
        types[t] += 1
        try:
            if t == "Texture2D":
                d = obj.read()
                textures.append((getattr(d, "m_Name", "?"), getattr(d, "m_Width", 0), getattr(d, "m_Height", 0)))
            elif t == "Sprite":
                tree = obj.read_typetree()
                rect = tree.get("m_Rect") or {}
                name = tree.get("m_Name", "?")
                rd = tree.get("m_RD") or {}
                texref = rd.get("texture") or {}
                sprites.append((name, rect.get("x"), rect.get("y"), rect.get("width"), rect.get("height"),
                                texref.get("m_PathID"), texref.get("m_FileID")))
            elif t == "AudioClip":
                tree = obj.read_typetree()
                audios.append((tree.get("m_Name", "?"), tree.get("m_Format"), tree.get("m_LoadType")))
        except Exception as e:
            print("  read failed", t, obj.path_id, repr(e)[:120])
    print("types:", dict(types.most_common()))
    print(f"textures ({len(textures)}), largest:")
    for name, w, h in sorted(textures, key=lambda x: -(x[1] * x[2]))[:max_tex]:
        print(f"  {w}x{h}  {name}")
    print(f"sprites ({len(sprites)}), first {max_spr}:")
    for s in sprites[:max_spr]:
        print(f"  {s[0]!r} rect=({s[1]},{s[2]},{s[3]},{s[4]}) texPathID={s[5]} fileID={s[6]}")
    if audios:
        print(f"audioclips ({len(audios)}):")
        for a in audios[:20]:
            print("  ", a)

if __name__ == "__main__":
    for p in sys.argv[1:]:
        try:
            inventory(p)
        except Exception:
            traceback.print_exc()
