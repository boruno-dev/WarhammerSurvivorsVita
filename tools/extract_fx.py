#!/usr/bin/env python3
"""Extract every weapon effect sprite of the original, with its anchor point.

Looks through the weapon and projectile prefabs listed below for any sprite they
use (animations, static sprites, particle systems, line renderers), adds the ones
the code picks by name (EXTRA), and writes assets/fx/<name>.raw (RGBA) plus
src/generated_fx.h.

An effect "VFX_Foo_1..n" becomes the sequence FX_Foo with n frames. Frames are
trimmed, so each one keeps the pixel position of its anchor (Unity's pivot): the
game must place that point, not the middle of the image.

Run: python3 tools/extract_fx.py     (tools/build.sh repacks afterwards)
"""
import fnmatch, json, os, re, shutil
import looks
from PIL import Image, ImageChops

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
EXP = os.path.join(ROOT, "analysis", "ar_export", "ExportedProject", "Assets")
GO = os.path.join(EXP, "GameObject")
OUT = os.path.join(ROOT, "assets", "fx")
HDR = os.path.join(ROOT, "src", "generated_fx.h")

PREFABS = open(os.path.join(ROOT, "tools", "fx_prefabs.txt")).read().split()
EXTRA = [l.strip() for l in open(os.path.join(ROOT, "tools", "fx_extra.txt")) if l.strip() and l[0] != "#"]
SKIP = re.compile(r"^(Square|slash|VFX_Square|VFX_WhiteDot|VFX_Rosarius|Gradient Circle|circle_0|VFX_PfxDot)$")

sprites = {}   # name -> .asset path
for d in ("Sprite", "Resources/spritesheets"):
    for f in os.listdir(os.path.join(EXP, d)):
        if f.endswith(".asset"):
            sprites[f[:-6]] = os.path.join(EXP, d, f)
guid_png, guid_sprite = {}, {}
for d in ("Sprite", "Resources/spritesheets", "Texture2D"):
    p = os.path.join(EXP, d)
    for f in os.listdir(p):
        if f.endswith(".png.meta") or f.endswith(".asset.meta"):
            m = re.search(r"guid: (\w+)", open(os.path.join(p, f), encoding="utf8", errors="ignore").read(400))
            if m:
                (guid_png if f.endswith(".png.meta") else guid_sprite)[m[1]] = os.path.join(p, f[:-5])

want = set()
for p in PREFABS:
    s = open(os.path.join(GO, p + ".prefab"), encoding="utf8", errors="ignore").read()
    for g in set(re.findall(r"guid: (\w{32})", s)):
        if g in guid_sprite:
            want.add(os.path.basename(guid_sprite[g])[:-6])
for pat in EXTRA:
    hit = fnmatch.filter(sprites, pat)
    if not hit:
        print("EXTRA matches nothing:", pat)
    want.update(hit)
want = {n for n in want if not SKIP.match(n)}

seqs = {}      # sequence name -> {frame number: sprite name}
for n in want:
    m = re.match(r"^(.*?)_?(\d+)$", n)
    base, num = (m[1], int(m[2])) if m and not re.search(r"Glow_32$", n) else (n, -1)
    seqs.setdefault(base, {})[num] = n
for base in list(seqs):                       # whole sequence, even if a prefab names only one frame
    if -1 in seqs[base] and len(seqs[base]) > 1:
        seqs[base + "_Single"] = {-1: seqs[base].pop(-1)}
    if -1 in seqs[base]:
        continue
    for n in sprites:
        m = re.match("^" + re.escape(base) + r"_?(\d+)$", n)
        if m:
            seqs[base][int(m[1])] = n

# the enemies' own pictures: standing (_i), dying, near a Synapse leader, and the line around the stronger ones (_o)
low = {}
for n in sprites: low.setdefault(n.lower(), n)
def frames(base): # "E_Foo_A_i" -> {1: sprite}
    return {int(k[len(base) + 1:] if k[len(base)] == "_" else k[len(base):]): n for k, n in low.items() if re.fullmatch(re.escape(base.lower()) + r"_?\d+", k)}
DEATHS = set()
for b in looks.NEW:
    for s in ("_i", ""):
        fr = frames(b + s)
        if fr: seqs[b + s] = fr
    DEATHS.add(b)
for b in looks.NEW + [low[(b + "_i01").lower()][:-4] for b in looks.OLD if (b + "_i01").lower() in low]:
    for a in (b + "_Synapse_i", looks.ALT.get(b, "?") + "_i"):
        if frames(a): seqs[a] = frames(a)
for b in looks.LINED: seqs[b + "_o"] = {k: "@o" + n for k, n in (frames(b + "_i") or {1: frames(b)[1]}).items()}

if os.path.isdir(OUT):
    shutil.rmtree(OUT)
os.makedirs(OUT)
pages = {}
def crop(name):
    s = open(sprites[name], encoding="utf8", errors="ignore").read()
    x, y, w, h = (float(v) for v in re.search(
        r"m_Rect:\s+serializedVersion: 2\s+x: (\S+)\s+y: (\S+)\s+width: (\S+)\s+height: (\S+)", s).groups())
    px, py = (float(v) for v in re.search(r"m_Pivot: \{x: (\S+), y: (\S+)\}", s).groups())
    ppu = float(re.search(r"m_PixelsToUnits: (\S+)", s)[1])
    g = re.search(r"m_RD:.*?texture: \{fileID: \d+, guid: (\w+)", s, re.S)[1]
    png = guid_png[g]
    if png not in pages:
        pages[png] = Image.open(png).convert("RGBA")
    im = pages[png]; x, y, w, h = (int(round(v)) for v in (x, y, w, h))
    return im.crop((x, im.height - y - h, x + w, im.height - y)), px * w, (1 - py) * h, ppu, os.path.basename(png)

def dry_puddle():   # Mordant Earth's shader: the puddle's outline filled with the cracked texture
    im, *rest = crop("VFX_MordantEarth_Paint"); d = crop("VFX_MordantEarth_Dry_Tiling")[0].crop((0, 0, im.width, im.height)).convert("RGBA")
    d.putalpha(ImageChops.multiply(d.getchannel("A"), im.getchannel("A")))
    return (d, *rest)
seqs["VFX_MordantEarth_Dry"] = {-1: "@dry"}
def outlined(name): # white where a pixel of the picture is next to it
    im, px, py, ppu, png = crop(name)
    a = Image.new("L", (im.width + 2, im.height + 2)); a.paste(im.getchannel("A").point(lambda v: 255 if v > 127 else 0), (1, 1))
    grown = a
    for d in ((1, 0), (-1, 0), (0, 1), (0, -1)): grown = ImageChops.lighter(grown, ImageChops.offset(a, *d))
    o = Image.new("RGBA", a.size, (255, 255, 255, 0)); o.putalpha(ImageChops.subtract(grown, a))
    return o, px + 1, py + 1, ppu, png
names, rows, order, used = [], [], [], {}
nframe = area = 0
used = set()
for base in sorted(seqs, key=lambda b: (b.lower(), b)):
    ident = re.sub(r"\W+", "_", re.sub(r"^VFX_", "", base)).strip("_")
    if ident.lower() in used: ident += "_2"   # VFX_Meltabomb and VFX_MeltaBomb_*: one file name on Windows
    used.add(ident.lower())
    fr = [seqs[base][k] for k in sorted(seqs[base])]
    nm = ident
    grp = None; first = nframe
    for k, n in enumerate(fr):
        im, px, py, ppu, png = dry_puddle() if n == "@dry" else outlined(n[2:]) if n[:2] == "@o" else crop(n)
        if ppu != 100:                        # keep one image pixel = one world pixel
            f = 100.0 / ppu
            im = im.resize((max(1, round(im.width * f)), max(1, round(im.height * f))), Image.LANCZOS)
            px *= f; py *= f
        g = "d" if base in DEATHS else "c" if re.match(r"VFX_(Enemy_Explosion_A|ExplosionRadius_B)_", n) else "k" if png.startswith("40K") else "a" if png.startswith("AOS") else "c" # those two serve both universes
        grp = grp or g
        open(os.path.join(OUT, "%s_%s_%d.raw" % (grp, nm, k)), "wb").write(im.tobytes())
        rows.append("{%d,%d,%.1ff,%.1ff}" % (im.width, im.height, px, py)); area += im.width * im.height
        nframe += 1
    names.append((ident, "%s_%s" % (grp, nm), first, len(fr)))

with open(HDR, "w", newline="\n") as f:
    f.write("// Generated by tools/extract_fx.py -- do not edit.\n#pragma once\n")
    f.write("enum {\n" + "".join("  FX_%s,\n" % n[0] for n in names) + "  FX_COUNT };\n")
    f.write("#define FX_FRAME_COUNT %d\n" % nframe)
    f.write("typedef struct { const char *file; short first, n; } FxSeq;\n")
    f.write("typedef struct { short w, h; float px, py; } FxFrame;   // px, py: the anchor, from the top left\n")
    f.write("static const FxSeq FX_SEQ[FX_COUNT] = {\n" + "".join('  {"%s", %d, %d},\n' % n[1:] for n in names) + "};\n")
    f.write("static const FxFrame FX_FRAMES[FX_FRAME_COUNT] = {\n")
    for i in range(0, len(rows), 8):
        f.write("  " + ", ".join(rows[i:i + 8]) + ",\n")
    f.write("};\n")
print("%d effects, %d frames, %.2f million pixels" % (len(names), nframe, area / 1e6))
