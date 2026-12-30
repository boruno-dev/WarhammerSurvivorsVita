import sys, glob, os
sys.path.insert(0, r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\tools")
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import UnityPy

AA = r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\apk_root\assets\aa\Android"
pats = ["ws_broncos_persistent_assets_40k_items_broncos.bundle",
        "ws_broncos_persistent_assets_aos_items_broncos.bundle",
        "default_assets_all.bundle"]
files = [os.path.join(AA, p) for p in pats if os.path.exists(os.path.join(AA, p))]
files += sorted(glob.glob(os.path.join(AA, "ws_broncos_dynamic_assets_fdlc1_wpn_*.bundle")))[:6]
for bf in files:
    try:
        env = UnityPy.load(bf)
    except Exception as e:
        print("load fail", os.path.basename(bf), repr(e)[:100]); continue
    texs = []
    wsprites = []
    for obj in env.objects:
        if obj.type.name == "Texture2D":
            try:
                d = obj.read()
                texs.append((getattr(d, "m_Name", "?"), getattr(d, "m_Width", 0), getattr(d, "m_Height", 0)))
            except Exception:
                pass
        elif obj.type.name == "Sprite":
            try:
                t = obj.read_typetree()
                nm = t.get("m_Name", "")
                if nm.startswith("W_"):
                    wsprites.append(nm)
            except Exception:
                pass
    print(f"\n{os.path.basename(bf)}: textures={texs[:8]} W_sprites={len(wsprites)} {wsprites[:14]}")
