import sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
from extract_real_assets import Bundle, OUT

for bf in ["ws_broncos_persistent_assets_40k_items_broncos.bundle",
           "ws_broncos_persistent_assets_aos_items_broncos.bundle"]:
    b = Bundle(bf)
    print(bf, "textures:", list(b.tex_by_name))
    for name, rect, tex, pid in b.sprites:
        if name.startswith("W_"):
            im = b.crop((name, rect, tex, pid))
            fn = os.path.join(OUT, "ui", f"wicon_{name}.png")
            im.save(fn)
            print(f"  {name} -> {fn} {im.size}")
print("done")
