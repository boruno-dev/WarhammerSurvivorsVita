#!/usr/bin/env python
"""Extract REAL sprite assets from the Warhammer Survivors APK bundles
(UnityPy) into assets_real/*.png for the Vita port.

Sources (extracted from the APK into analysis/apkinfo/):
  - datapack.unity3d          shared atlases: 40K_Enemies_Ork/Tyr/Dea, WS_Items,
                              40K_BG_MainMenu_MobileLandscape, VFX atlases
  - ws_broncos_dynamic_assets_character_greyfax.bundle  C_InquisitorGreyfax_01..04
  - biomes_40k_assets_tilemap_40k_imperialguard.bundle TileMap_40K_ImperialGuard
  - ws_broncos_persistent_assets_condemnorboltgunprojectile.bundle  bolt VFX

Unity sprite rects use a bottom-left origin; PIL images are top-left, so
crops use y' = H - y - h.

Run: python tools/extract_real_assets.py
"""
import os, re, sys
import UnityPy
from PIL import Image, ImageDraw

ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..")
APKINFO = os.path.join(ROOT, "analysis", "apkinfo")
OUT = os.path.join(ROOT, "assets_real")
os.makedirs(OUT, exist_ok=True)

def load_env(name):
    return UnityPy.load(os.path.join(APKINFO, name))

class Bundle:
    def __init__(self, name):
        self.env = load_env(name)
        self.tex_by_name = {}
        self.tex_by_id = {}
        self.sprites = []  # (name, rect, tex_name, tex_pathid)
        self._img_cache = {}
        for obj in self.env.objects:
            if obj.type.name == "Texture2D":
                try:
                    d = obj.read()
                    nm = getattr(d, "m_Name", "?")
                    self.tex_by_name[nm] = obj
                    self.tex_by_id[obj.path_id] = nm
                except Exception as e:
                    print("tex read fail", nm if False else obj.path_id, repr(e)[:100])
            elif obj.type.name == "Sprite":
                try:
                    tree = obj.read_typetree()
                except Exception:
                    continue
                rect = tree.get("m_Rect") or {}
                rd = tree.get("m_RD") or {}
                texref = rd.get("texture") or {}
                self.sprites.append((tree.get("m_Name", "?"), rect,
                                     self.tex_by_id.get(texref.get("m_PathID")), texref.get("m_PathID")))
        # tex_by_id filled after sprites may reference later objects: rebuild names
        self.sprites = [(n, r, self.tex_by_id.get(pid), pid) for (n, r, _t, pid) in
                        [(s[0], s[1], s[2], s[3]) for s in self.sprites]]

    def texture_image(self, tex_name):
        if tex_name in self._img_cache:
            return self._img_cache[tex_name]
        obj = self.tex_by_name.get(tex_name)
        if obj is None:
            raise KeyError(f"texture {tex_name!r} not in bundle; have: {list(self.tex_by_name)[:20]}")
        img = obj.read().image
        self._img_cache[tex_name] = img
        return img

    def crop(self, sprite):
        name, rect, tex_name, _pid = sprite
        img = self.texture_image(tex_name)
        x, y, w, h = int(rect["x"]), int(rect["y"]), int(rect["width"]), int(rect["height"])
        top = img.height - y - h
        return img.crop((x, top, x + w, top + h))

    def find(self, pattern, tex_name=None, exclude_death=True, max_n=8):
        rx = re.compile(pattern)
        out = []
        for s in self.sprites:
            if not rx.search(s[0]):
                continue
            if tex_name and s[2] != tex_name:
                continue
            if exclude_death and s[2] and "Death" in s[2]:
                continue
            out.append(s)
        out.sort(key=lambda s: s[0])
        return out[:max_n]

report = []

def emit(bundle, prefix, pattern, tex_name=None, exclude_death=True, max_n=4, fallback=None):
    cands = bundle.find(pattern, tex_name, exclude_death, max_n=max_n)
    if not cands and fallback:
        print(f"[fallback] {prefix}: {pattern} -> {fallback}")
        cands = bundle.find(fallback[0], fallback[1], fallback[2], max_n=max_n)
    print(f"\n{prefix}: {len(cands)} frames from {pattern}")
    saved = []
    for i, s in enumerate(cands):
        im = bundle.crop(s)
        fn = f"{prefix}_f{i}.png" if max_n > 1 else f"{prefix}.png"
        im.save(os.path.join(OUT, fn))
        report.append((fn, s[0], s[2], im.size))
        print(f"  {fn} <- {s[0]!r} rect={s[1]} tex={s[2]} size={im.size}")
        saved.append(fn)
    return saved

def main():
    print("loading datapack (100 MB, ~30-60s)...")
    dp = Bundle("datapack.unity3d")
    print(f"datapack textures={len(dp.tex_by_name)} sprites={len(dp.sprites)}")

    print("loading greyfax character bundle...")
    grey = Bundle("ws_broncos_dynamic_assets_character_greyfax.bundle")
    print(f"greyfax textures={list(grey.tex_by_name)} sprites={len(grey.sprites)}")

    print("loading tilemap bundle...")
    tile = Bundle("biomes_40k_assets_tilemap_40k_imperialguard.bundle")
    print(f"tilemap textures={list(tile.tex_by_name)} sprites={len(tile.sprites)}")

    print("loading condemnor boltgun projectile bundle...")
    proj = Bundle("ws_broncos_persistent_assets_condemnorboltgunprojectile.bundle")
    print(f"proj textures={list(proj.tex_by_name)[:10]} sprites={len(proj.sprites)}")
    for s in proj.sprites[:20]:
        print("  proj sprite:", s[0], s[1], s[2])

    # ---- player: Inquisitor Greyfax (default 40K hero)
    emit(grey, "player", r"C_InquisitorGreyfax_0[1-4]$", max_n=4)

    # ---- enemies (live atlas frames, *_i0N idle/walk)
    emit(dp, "grot", r"E_Ork_Gretchin_[A-Z]_i0\d$", "40K_Enemies_Ork")
    emit(dp, "orkboy", r"E_Ork_OrkBoyz_C_i0\d$", "40K_Enemies_Ork")
    emit(dp, "gaunt", r"E_Tyr_Hormagaunt_.*i0\d$", "40K_Enemies_Tyr")
    emit(dp, "poxwalker", r"E_Dea_Poxwalker_.*i0\d$", "40K_Enemies_Dea",
         fallback=(r"E_Dea_Poxwalker", "40K_Enemies_Dea", True))
    emit(dp, "plague", r"E_Dea_PlagueMarine_i0\d$", "40K_Enemies_Dea")
    emit(dp, "boss", r"E_Ork_GhazghkullThraka_.*i0\d$", "40K_Enemies_Ork",
         fallback=(r"E_Ork_GhazghkullThraka_A_\d+$", None, False))

    # ---- pickup (currency) + bolt projectile
    emit(dp, "gem", r"Pickup_Currency_Medium_\d+$", None, max_n=1)
    emit(proj, "bolt", r".*[Bb]olt.*", None, max_n=1,
         fallback=(r".*", None, False))
    # first frames of a few VFX candidates in datapack for the contact sheet
    emit(dp, "vfxbolt", r"VFX_Boltgun_Explosion_\d+$", "40K_VFX", max_n=3)

    # ---- ground atlas (full, for crop-region inspection)
    gimg = tile.texture_image("TileMap_40K_ImperialGuard")
    gimg.save(os.path.join(OUT, "ground_atlas.png"))
    print(f"\nground_atlas.png {gimg.size}")

    # ---- title background: real main-menu BG, center-cropped to 960x544
    bg = dp.texture_image("40K_BG_MainMenu_MobileLandscape")
    scale = 544 / bg.height
    resized = bg.resize((round(bg.width * scale), 544), Image.LANCZOS)
    left = (resized.width - 960) // 2
    bgcrop = resized.crop((left, 0, left + 960, 544))
    bgcrop.save(os.path.join(OUT, "bg_real.png"))
    print(f"bg_real.png {bgcrop.size} (from {bg.size})")

    # ---- contact sheet
    files = ["player_f0.png", "grot_f0.png", "orkboy_f0.png", "gaunt_f0.png",
             "poxwalker_f0.png", "plague_f0.png", "boss_f0.png", "gem.png", "bolt.png"]
    cell = 210
    sheet = Image.new("RGBA", (cell * 3, cell * 3), (28, 26, 24, 255))
    sd = ImageDraw.Draw(sheet)
    for i, fn in enumerate(files):
        p = os.path.join(OUT, fn)
        if not os.path.exists(p):
            continue
        im = Image.open(p).convert("RGBA")
        im.thumbnail((cell - 16, cell - 40), Image.LANCZOS)
        x, y = (i % 3) * cell, (i // 3) * cell
        sheet.alpha_composite(im, (x + (cell - im.width) // 2, y + 6))
        sd.text((x + 8, y + cell - 24), f"{fn} {Image.open(p).size}", fill=(255, 220, 90, 255))
    # player/grot/etc frame strips row at bottom of a second sheet
    sheet.save(os.path.join(ROOT, "assets_real_contact.png"))
    print(f"\nwrote assets_real_contact.png\nreport ({len(report)}):")
    for r in report:
        print(" ", r)

if __name__ == "__main__":
    main()
