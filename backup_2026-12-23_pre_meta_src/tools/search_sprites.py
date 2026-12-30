#!/usr/bin/env python
"""Search a Unity bundle (datapack) for sprites/textures by keyword."""
import sys
import UnityPy

path = sys.argv[1]
keywords = [k.lower() for k in sys.argv[2:]] or ["greyfax", "vesparin", "titus", "marine"]
env = UnityPy.load(path)

tex_by_id = {}
all_tex = []
for obj in env.objects:
    if obj.type.name == "Texture2D":
        try:
            d = obj.read()
            name = getattr(d, "m_Name", "?")
            tex_by_id[obj.path_id] = name
            all_tex.append((name, getattr(d, "m_Width", 0), getattr(d, "m_Height", 0), obj.path_id))
        except Exception:
            pass

print(f"--- ALL TEXTURES ({len(all_tex)}) ---")
for name, w, h, pid in sorted(all_tex):
    print(f"{w}x{h}\tpid={pid}\t{name}")

print("\n--- SPRITE MATCHES ---")
hits = 0
for obj in env.objects:
    if obj.type.name != "Sprite":
        continue
    try:
        tree = obj.read_typetree()
    except Exception:
        continue
    name = tree.get("m_Name", "")
    low = name.lower()
    if any(k in low for k in keywords):
        rect = tree.get("m_Rect") or {}
        rd = tree.get("m_RD") or {}
        texref = rd.get("texture") or {}
        pid = texref.get("m_PathID")
        hits += 1
        print(f"{name!r} rect=({rect.get('x')},{rect.get('y')},{rect.get('width')},{rect.get('height')}) "
              f"tex={tex_by_id.get(pid, pid)} (pid={pid} fileID={texref.get('m_FileID')}) pivot={tree.get('m_Pivot')}")
print(f"total hits: {hits}")
