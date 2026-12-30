#!/usr/bin/env python
"""Generate original procedural sprites / ground / font atlas for the Vita recreation.

These are deliberately NOT ripped assets from the APK (the originals are
licensed Games Workshop / publisher art, and Unity ASTC bundles would still
need heavy conversion). Silhouettes are inspired by the faction colours and
archetypes found in the APK bundle names (see ANALYSIS.md).

Run with Windows Python (PIL):  python tools/make_assets.py
Output: assets/*.png  (packed into the .vpk at app0:/)
"""
import math, os, random
from PIL import Image, ImageDraw, ImageFont

SS = 4  # supersample
ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "assets")
os.makedirs(ROOT, exist_ok=True)

def canvas(w, h):
    return Image.new("RGBA", (w * SS, h * SS), (0, 0, 0, 0))

def save(img, name, w, h):
    img.resize((w, h), Image.LANCZOS).save(os.path.join(ROOT, name))
    print("wrote", name)

def E(d, box, fill, outline=None, width=1):
    d.ellipse([box[0]*SS, box[1]*SS, box[2]*SS, box[3]*SS], fill=fill, outline=outline, width=width*SS)

def R(d, box, fill, outline=None, width=1, r=0):
    if r:
        d.rounded_rectangle([box[0]*SS, box[1]*SS, box[2]*SS, box[3]*SS], radius=r*SS, fill=fill, outline=outline, width=width*SS)
    else:
        d.rectangle([box[0]*SS, box[1]*SS, box[2]*SS, box[3]*SS], fill=fill, outline=outline, width=width*SS)

def P(d, pts, fill, outline=None):
    d.polygon([(x*SS, y*SS) for x, y in pts], fill=fill, outline=outline)

# ---------------------------------------------------------------- marine
def marine():
    W, H = 96, 128
    img = canvas(W, H); d = ImageDraw.Draw(img)
    dark = (18, 22, 34, 255); blue = (32, 56, 150, 255); blue2 = (48, 78, 190, 255)
    gold = (196, 154, 52, 255); steel = (90, 96, 110, 255); red = (190, 30, 30, 255)
    # legs (walking stance)
    P(d, [(38, 84), (50, 84), (46, 120), (32, 120)], dark)
    P(d, [(54, 84), (66, 84), (74, 118), (60, 122)], dark)
    R(d, (28, 118, 48, 127), (12, 12, 16, 255), r=2)   # feet
    R(d, (58, 120, 78, 127), (12, 12, 16, 255), r=2)
    # backpack
    R(d, (24, 30, 40, 72), steel, outline=dark, width=1, r=3)
    R(d, (66, 32, 80, 64), steel, outline=dark, width=1, r=3)
    # torso
    R(d, (36, 38, 70, 88), blue, outline=dark, width=2, r=6)
    P(d, [(36, 44), (70, 44), (66, 62), (40, 62)], blue2)
    R(d, (50, 58, 58, 72), gold, r=1)  # chest emblem
    E(d, (50, 52, 58, 60), red)
    # huge shoulder pads
    E(d, (14, 26, 48, 60), blue, outline=gold, width=3)
    E(d, (60, 26, 94, 60), blue, outline=gold, width=3)
    E(d, (22, 34, 40, 48), blue2); E(d, (68, 34, 86, 48), blue2)
    # helmet
    E(d, (38, 8, 70, 42), blue2, outline=dark, width=2)
    R(d, (46, 10, 62, 18), gold, r=2)              # crest ridge
    R(d, (44, 24, 64, 29), (10, 10, 14, 255))      # visor slit
    E(d, (48, 25, 53, 28), (255, 90, 60, 255)); E(d, (56, 25, 61, 28), (255, 90, 60, 255))
    R(d, (50, 32, 58, 40), steel, r=2)             # grill
    # bolter held to the right
    R(d, (62, 52, 94, 68), (28, 28, 34, 255), outline=dark, width=1, r=2)
    R(d, (84, 56, 98, 62), steel)
    R(d, (70, 68, 78, 80), (60, 44, 28, 255))      # grip / magazine
    E(d, (90, 57, 95, 62), (200, 200, 210, 255))
    # left fist
    E(d, (18, 58, 38, 78), blue)
    save(img, "player.png", W, H)

# ---------------------------------------------------------------- ork
def ork():
    W, H = 96, 128
    img = canvas(W, H); d = ImageDraw.Draw(img)
    skin = (92, 160, 52, 255); skin2 = (118, 188, 70, 255)
    dark = (20, 24, 14, 255); brown = (108, 72, 38, 255); leather = (84, 52, 28, 255)
    P(d, [(38, 86), (52, 86), (48, 120), (34, 120)], (96, 64, 34, 255))
    P(d, [(56, 86), (70, 86), (78, 118), (64, 122)], (96, 64, 34, 255))
    E(d, (36, 44, 72, 92), skin, outline=dark, width=2)      # torso
    P(d, [(40, 52), (68, 52), (64, 74), (44, 74)], brown)    # vest strap
    E(d, (16, 48, 42, 84), skin2, outline=dark, width=2)     # arms
    E(d, (66, 48, 92, 84), skin2, outline=dark, width=2)
    E(d, (14, 78, 34, 96), skin) ; E(d, (74, 78, 94, 96), skin)
    # head: big jaw
    E(d, (34, 6, 74, 44), skin2, outline=dark, width=2)
    R(d, (36, 30, 72, 48), skin, outline=dark, width=1, r=4) # jaw
    P(d, [(42, 44), (47, 44), (44, 36)], (240, 236, 210, 255))  # tusks
    P(d, [(60, 44), (65, 44), (62, 36)], (240, 236, 210, 255))
    E(d, (42, 20, 49, 27), (200, 30, 20, 255)); E(d, (59, 20, 66, 27), (200, 30, 20, 255))
    P(d, [(40, 14), (48, 20), (40, 22)], dark)                 # brow
    P(d, [(68, 14), (60, 20), (68, 22)], dark)
    # choppa in right hand
    P(d, [(84, 70), (98, 58), (100, 66), (88, 82)], (180, 186, 196, 255), outline=dark)
    P(d, [(78, 80), (88, 82), (86, 92), (76, 90)], leather)
    # belt buckle
    R(d, (46, 80, 62, 90), (196, 154, 52, 255), r=1)
    save(img, "ork.png", W, H)

# ---------------------------------------------------------------- hormagaunt
def gaunt():
    W, H = 96, 128
    img = canvas(W, H); d = ImageDraw.Draw(img)
    body = (128, 62, 150, 255); body2 = (162, 86, 190, 255); dark = (26, 12, 34, 255)
    pale = (214, 180, 220, 255)
    # tail
    d.line([(30*SS, 70*SS), (8*SS, 96*SS), (20*SS, 118*SS)], fill=body, width=6*SS)
    # legs
    for lx in (38, 58):
        d.line([(lx*SS, 78*SS), ((lx-8)*SS, 104*SS), ((lx-4)*SS, 122*SS)], fill=body, width=7*SS)
        for t in (-6, 0, 6):
            d.line([((lx-4)*SS, 122*SS), ((lx-4+t)*SS, 127*SS)], fill=pale, width=2*SS)
    # torso leaning
    E(d, (34, 44, 72, 96), body, outline=dark, width=2)
    E(d, (40, 52, 66, 84), body2)
    # arms with scything talons
    d.line([(38*SS, 56*SS), (20*SS, 78*SS)], fill=body, width=7*SS)
    d.line([(68*SS, 56*SS), (86*SS, 78*SS)], fill=body, width=7*SS)
    for sx, sy, dx in ((20, 78, -1), (86, 78, 1)):
        P(d, [(sx, sy), (sx+dx*10, sy+4), (sx+dx*2, sy+16)], pale, outline=dark)
        P(d, [(sx, sy+4), (sx+dx*8, sy+10), (sx, sy+18)], pale, outline=dark)
    # head with crest
    E(d, (38, 8, 70, 44), body2, outline=dark, width=2)
    P(d, [(42, 10), (54, 2), (58, 12)], body, outline=dark)
    P(d, [(58, 10), (68, 3), (66, 14)], body, outline=dark)
    E(d, (44, 24, 51, 31), (255, 210, 60, 255)); E(d, (58, 24, 65, 31), (255, 210, 60, 255))
    P(d, [(46, 38), (62, 38), (54, 47)], pale)  # teeth
    save(img, "gaunt.png", W, H)

# ---------------------------------------------------------------- nurgle (plaguebearer-ish, bloated)
def nurgle():
    W, H = 96, 128
    img = canvas(W, H); d = ImageDraw.Draw(img)
    skin = (150, 172, 96, 255); skin2 = (176, 196, 120, 255); dark = (30, 36, 18, 255)
    sick = (110, 140, 60, 255)
    E(d, (28, 76, 68, 122), skin, outline=dark, width=2)     # legs/belly mass
    E(d, (22, 38, 76, 96), skin2, outline=dark, width=2)     # huge belly
    E(d, (38, 58, 58, 82), skin)
    for (x, y, r, c) in ((34, 62, 6, sick), (62, 70, 5, sick), (48, 80, 4, (150, 90, 70, 255)), (58, 52, 4, sick)):
        E(d, (x-r, y-r, x+r, y+r), c)
    E(d, (12, 48, 36, 84), skin, outline=dark, width=2)      # arms
    E(d, (62, 48, 88, 84), skin, outline=dark, width=2)
    # head with horns
    E(d, (34, 6, 64, 38), skin2, outline=dark, width=2)
    P(d, [(36, 12), (28, 2), (42, 6)], pale_horn := (222, 214, 180, 255), outline=dark)
    P(d, [(62, 12), (70, 2), (56, 6)], pale_horn, outline=dark)
    E(d, (40, 20, 47, 28), (230, 220, 90, 255)); E(d, (52, 20, 59, 28), (230, 220, 90, 255))
    E(d, (42, 32, 58, 42), (90, 60, 40, 255))                 # mouth
    P(d, [(44, 40), (48, 40), (46, 35)], (240, 236, 210, 255))
    P(d, [(52, 40), (56, 40), (54, 35)], (240, 236, 210, 255))
    save(img, "nurgle.png", W, H)

# ---------------------------------------------------------------- cultist
def cultist():
    W, H = 96, 128
    img = canvas(W, H); d = ImageDraw.Draw(img)
    robe = (150, 26, 26, 255); robe2 = (178, 40, 36, 255); dark = (16, 8, 8, 255)
    P(d, [(48, 22), (22, 122), (74, 122)], robe, outline=dark)   # robe cone
    P(d, [(48, 40), (34, 122), (48, 122)], robe2)
    R(d, (34, 92, 64, 100), (40, 30, 20, 255))                   # belt
    E(d, (30, 4, 68, 44), robe, outline=dark, width=2)           # hood
    E(d, (38, 14, 60, 38), (10, 6, 8, 255))                       # face shadow
    E(d, (44, 24, 49, 29), (255, 170, 40, 255)); E(d, (53, 24, 58, 29), (255, 170, 40, 255))
    # raised arms + ritual dagger
    d.line([(36*SS, 50*SS), (16*SS, 70*SS)], fill=robe, width=8*SS)
    d.line([(62*SS, 50*SS), (82*SS, 68*SS)], fill=robe, width=8*SS)
    P(d, [(80, 66), (92, 56), (96, 62), (84, 74)], (196, 200, 208, 255), outline=dark)
    save(img, "cultist.png", W, H)

# ---------------------------------------------------------------- smalls
def smalls():
    # gem 32x32
    img = canvas(32, 32); d = ImageDraw.Draw(img)
    P(d, [(16, 2), (28, 13), (16, 30), (4, 13)], (40, 220, 230, 255), outline=(10, 60, 70, 255))
    P(d, [(16, 2), (28, 13), (16, 15)], (160, 250, 255, 255))
    P(d, [(16, 15), (28, 13), (16, 30)], (30, 160, 180, 255))
    save(img, "gem.png", 32, 32)
    # bolt projectile 24x8, pointing +x
    img = canvas(24, 8); d = ImageDraw.Draw(img)
    R(d, (1, 2, 23, 6), (255, 170, 40, 255), r=2)
    R(d, (7, 3, 22, 5), (255, 240, 180, 255), r=1)
    save(img, "bolt.png", 24, 8)
    # blade 48x16 pointing +x
    img = canvas(48, 16); d = ImageDraw.Draw(img)
    P(d, [(10, 7), (38, 5), (47, 8), (38, 11), (10, 9)], (196, 204, 216, 255), outline=(40, 40, 48, 255))
    R(d, (2, 6, 12, 10), (196, 154, 52, 255), r=1)
    P(d, [(8, 4), (12, 4), (10, 12), (6, 12)], (120, 80, 40, 255))
    save(img, "blade.png", 48, 16)

# ---------------------------------------------------------------- ground
def ground():
    S = 256
    img = Image.new("RGBA", (S, S), (56, 50, 42, 255)); d = ImageDraw.Draw(img)
    rng = random.Random(42)
    for _ in range(2600):  # mud speckle
        x, y = rng.randrange(S), rng.randrange(S); r = rng.randrange(1, 4)
        c = rng.choice([(66, 58, 46), (46, 42, 34), (74, 66, 52), (52, 50, 44)])
        d.ellipse([x-r, y-r, x+r, y+r], fill=c + (255,))
    # worn steel plates (wrap-drawn simply inside the tile)
    for (x, y, w, h) in [(8, 10, 110, 80), (140, 30, 104, 96), (30, 140, 120, 100), (170, 160, 76, 84)]:
        d.rounded_rectangle([x, y, x+w, y+h], radius=4, fill=(88, 90, 96, 255), outline=(34, 34, 38, 255), width=3)
        for _ in range(60):
            px, py = rng.randrange(x+3, x+w-3), rng.randrange(y+3, y+h-3)
            d.point((px, py), fill=rng.choice([(100, 102, 108, 255), (76, 78, 84, 255)]))
        for (rx, ry) in [(x+8, y+8), (x+w-8, y+8), (x+8, y+h-8), (x+w-8, y+h-8)]:
            d.ellipse([rx-3, ry-3, rx+3, ry+3], fill=(150, 154, 160, 255), outline=(30, 30, 34, 255))
    # cracks
    for _ in range(14):
        x, y = rng.randrange(S), rng.randrange(S); pts = [(x, y)]
        for _ in range(5):
            x += rng.randrange(-16, 17); y += rng.randrange(-16, 17); pts.append((x, y))
        d.line(pts, fill=(28, 24, 20, 255), width=2)
    # scorch stains
    for _ in range(8):
        x, y, r = rng.randrange(S), rng.randrange(S), rng.randrange(10, 26)
        d.ellipse([x-r, y-r//2, x+r, y+r//2], fill=(30, 26, 22, 160))
    img.save(os.path.join(ROOT, "ground.png")); print("wrote ground.png")

# ---------------------------------------------------------------- font atlas
def font_atlas():
    fw, fh, cols = 22, 26, 16
    rows = (95 + cols - 1) // cols
    img = Image.new("RGBA", (cols*fw, rows*fh), (0, 0, 0, 0)); d = ImageDraw.Draw(img)
    font = ImageFont.truetype(r"C:\Windows\Fonts\arialbd.ttf", 19)
    for i in range(95):
        ch = chr(32 + i); x, y = (i % cols)*fw, (i // cols)*fh
        d.text((x+1, y+1), ch, font=font, fill=(255, 255, 255, 255))
    img.save(os.path.join(ROOT, "font_atlas.png"))
    print("wrote font_atlas.png", img.size, "cell", fw, fh, "cols", cols)
    return fw, fh, cols

# ---------------------------------------------------------------- icon / bg
def icon_bg():
    img = Image.new("RGBA", (180, 180), (16, 14, 20, 255)); d = ImageDraw.Draw(img)
    d.rectangle([8, 8, 172, 172], outline=(196, 154, 52, 255), width=4)
    # simple helmet glyph
    d.ellipse([55, 42, 125, 112], fill=(48, 78, 190, 255), outline=(196, 154, 52, 255), width=3)
    d.rectangle([72, 72, 108, 80], fill=(10, 10, 14, 255))
    d.ellipse([78, 74, 84, 78], fill=(255, 90, 60, 255)); d.ellipse([96, 74, 102, 78], fill=(255, 90, 60, 255))
    f = ImageFont.truetype(r"C:\Windows\Fonts\arialbd.ttf", 34)
    d.text((42, 118), "WS", font=f, fill=(220, 180, 80, 255))
    # LiveArea icons must be 8-bit PNG of exactly 128x128 or VitaShell install can fail (0x8010113D)
    img.convert("RGB").resize((128, 128), Image.LANCZOS).convert("P", palette=Image.ADAPTIVE, colors=256).save(os.path.join(ROOT, "icon0.png"))
    print("wrote icon0.png (8-bit)")

    bg = Image.new("RGBA", (840, 500), (24, 22, 26, 255)); d = ImageDraw.Draw(bg)
    for y in range(500):
        v = 24 + int(30 * (1 - y/500)); d.line([(0, y), (840, y)], fill=(v, v-2, v+4, 255))
    rng = random.Random(7)
    for _ in range(500):
        x, y = rng.randrange(840), rng.randrange(500); d.point((x, y), fill=(120, 116, 110, 255))
    # backdrop only -- the in-game title text is drawn by the app itself;
    # baked text here collided with sprites/HUD in the first capture.
    for i in range(60):
        x = rng.randrange(840); w = rng.randrange(30, 120); y0 = rng.randrange(380, 500)
        d.rectangle([x, y0, x + w, 500], fill=(30, 28, 26, 255))
    d.rectangle([0, 0, 839, 499], outline=(196, 154, 52, 255), width=3)
    bg.save(os.path.join(ROOT, "bg.png")); print("wrote bg.png")

def _pow2(n):
    p = 1
    while p < n:
        p <<= 1
    return p

def export_raw():
    """Write .raw RGBA8888 (R,G,B,A per pixel = little-endian ABGR uint32)
    next to each PNG. The Vita gfx.c tex_create() uploads these directly;
    this avoids a runtime PNG decoder on the console.

    Textures are padded (top-left anchored) to power-of-two dimensions:
    sceGxmTextureInitLinear textures must be pow2 -- with NPOT sizes the
    draws silently produce nothing (verified in Vita3K: 96x128 sprites and
    the 840x500 bg were invisible, the pow2 64x64 font texture worked).
    The C side samples the logical sub-rect via UVs (see load_raw_tex)."""
    for name in ["player.png", "ork.png", "gaunt.png", "nurgle.png", "cultist.png",
                 "gem.png", "bolt.png", "blade.png", "ground.png", "bg.png"]:
        im = Image.open(os.path.join(ROOT, name)).convert("RGBA")
        pw, ph = _pow2(im.size[0]), _pow2(im.size[1])
        if (pw, ph) != im.size:
            canvas = Image.new("RGBA", (pw, ph), (0, 0, 0, 0))
            canvas.alpha_composite(im, (0, 0))
            im = canvas
        out = os.path.join(ROOT, name.replace(".png", ".raw"))
        with open(out, "wb") as f:
            f.write(im.tobytes())
        print("wrote", os.path.basename(out), im.size)

if __name__ == "__main__":
    marine(); ork(); gaunt(); nurgle(); cultist(); smalls(); ground(); font_atlas(); icon_bg()
    export_raw()
    # contact sheet for eyeballing
    sheet = Image.new("RGBA", (512, 360), (40, 38, 36, 255)); sd = ImageDraw.Draw(sheet)
    for i, n in enumerate(["player.png", "ork.png", "gaunt.png", "nurgle.png", "cultist.png"]):
        s = Image.open(os.path.join(ROOT, n)); sheet.alpha_composite(s, ((i % 5)*102, 10))
        sd.text(((i % 5)*102+4, 150), n, fill=(255, 255, 0, 255))
    g = Image.open(os.path.join(ROOT, "ground.png")); sheet.alpha_composite(g.resize((256, 256)), (10, 180))
    sheet.save(os.path.join(ROOT, "..", "contact_sheet.png")); print("wrote contact_sheet.png")
