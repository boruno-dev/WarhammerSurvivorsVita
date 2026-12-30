import sys, os, glob
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
from extract_real_assets import Bundle
from PIL import Image, ImageDraw

b = Bundle("datapack.unity3d")
def show(pat, limit=40):
    hits = [(n, r, t) for (n, r, t, pid) in b.sprites if pat.lower() in n.lower()]
    print(f"\npattern {pat!r}: {len(hits)}")
    for n, r, t in hits[:limit]:
        print(f"  {n} {int(r.get('width',0))}x{int(r.get('height',0))} tex={t}")

show("Ripper")
show("HiveTyrant")
show("Norn")
show("Skull")

AA = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "analysis", "apk_root", "assets", "aa", "Android")
for bf in ["biomes_40k_assets_props_40k_desert.bundle", "biomes_40k_assets_props_40k_tyranid.bundle"]:
    path = os.path.join(AA, bf)
    # Bundle loader reads from apkinfo; copy handled outside if needed. Load via UnityPy directly.
    import UnityPy
    env = UnityPy.load(path)
    texs = {}
    sprites = []
    for obj in env.objects:
        if obj.type.name == "Texture2D":
            try:
                d = obj.read(); texs[obj.path_id] = (getattr(d, "m_Name", "?"), getattr(d, "m_Width", 0), getattr(d, "m_Height", 0))
            except Exception: pass
    for obj in env.objects:
        if obj.type.name == "Sprite":
            try:
                t = obj.read_typetree()
                sprites.append((t.get("m_Name", "?"), t.get("m_Rect") or {}))
            except Exception: pass
    print(f"\n=== {bf}: textures={list(texs.values())[:10]} sprites={len(sprites)}")
    big = sorted(sprites, key=lambda s: -(s[1].get("width",0)*s[1].get("height",0)))
    for n, r in big[:45]:
        print(f"  {n} {int(r.get('width',0))}x{int(r.get('height',0))}")
