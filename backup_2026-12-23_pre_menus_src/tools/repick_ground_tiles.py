import sys, os, json
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
from PIL import Image
from extract_real_assets import Bundle

BASE = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..")
bt = json.load(open(os.path.join(BASE, "analysis", "biome_tiles.json"), encoding="utf-8"))

def edge_score(im):
    w, h = im.size
    l = [im.getpixel((0, y)) for y in range(h)]; r = [im.getpixel((w-1, y)) for y in range(h)]
    t = [im.getpixel((x, 0)) for x in range(w)]; bo = [im.getpixel((x, h-1)) for x in range(w)]
    def md(a, c):
        return sum(abs(a[i][0]-c[i][0]) + abs(a[i][1]-c[i][1]) + abs(a[i][2]-c[i][2]) for i in range(len(a))) / max(1, len(a))
    return md(l, r) + md(t, bo)

for tag in ["AOS_GNARLWOOD", "AOS_SKRAPPASPILL", "40K_DEATHWORLD"]:
    info = bt[tag]
    bb = Bundle(info["bundle"])
    atlas = bb.texture_image(info["atlas"]).convert("RGBA")
    H = atlas.height
    cands = []
    for (nm, rect, tex, pid) in bb.sprites:
        w, h = int(rect.get("width", 0)), int(rect.get("height", 0))
        if w == 32 and h == 32:
            x, y = int(rect["x"]), int(rect["y"])
            im = atlas.crop((x, H - y - 32, x + 32, H - y))
            if im.getchannel("A").getextrema()[0] < 200:
                continue
            vals = list(im.resize((4, 4)).convert("RGB").getdata())
            mr = sum(v[0] for v in vals)/16; mg = sum(v[1] for v in vals)/16; mb = sum(v[2] for v in vals)/16
            lum = 0.3*mr + 0.5*mg + 0.2*mb
            var = sum((v[0]-mr)**2 + (v[1]-mg)**2 + (v[2]-mb)**2 for v in vals) / 16
            if 35 <= lum <= 125 and var < 1400:
                cands.append((edge_score(im.convert("RGB")) + var * 0.08, nm, rect, (round(mr), round(mg), round(mb)), round(var)))
    cands.sort()
    print(tag, f"{len(cands)} candidates")
    for c in cands[:4]:
        print("   ", round(c[0], 1), c[1], c[3], "var", c[4])
    if cands:
        bt[tag]["tile"] = cands[0][1]; bt[tag]["rect"] = cands[0][2]; bt[tag]["mean"] = list(cands[0][3])
json.dump(bt, open(os.path.join(BASE, "analysis", "biome_tiles.json"), "w", encoding="utf-8"), indent=1)
print("updated biome_tiles.json")
