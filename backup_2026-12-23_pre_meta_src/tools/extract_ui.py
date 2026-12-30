#!/usr/bin/env python
"""Rip real UI assets: datapack UI atlases (40K_UI_New / AOS_UI_New / WS_Items /
40K_Items(_Broncos)), logos, damage digits, stage banners, silo banners,
splash/menu backgrounds; plus Portrait + walk frames for every hero bundle
in analysis/apk_root/assets/aa/Android/.

Output: assets_real/ui/<name>.png ; hero portraits/walks: assets_real/portrait_<tex>.png,
assets_real/walk_<tex>_f{i}.png. Run: python tools/extract_ui.py
"""
import os, re, sys, glob
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
from extract_real_assets import Bundle
import UnityPy
from PIL import Image, ImageDraw

ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..")
REAL = os.path.join(ROOT, "assets_real")
OUT = os.path.join(REAL, "ui")
os.makedirs(OUT, exist_ok=True)
APKROOT_AA = os.path.join(ROOT, "analysis", "apk_root", "assets", "aa", "Android")

report = []
def save(img, name, note=""):
    img.save(os.path.join(OUT, name))
    report.append((name, img.size, note))
    print(f"ui/{name} {img.size} {note}")

def find_sprites(bundle, pattern, tex_hint=None):
    rx = re.compile(pattern)
    return [s for s in bundle.sprites if rx.search(s[0]) and (tex_hint is None or s[2] == tex_hint)]

def crop_one(bundle, pattern, out_name, tex_hint=None):
    cands = find_sprites(bundle, pattern, tex_hint)
    if not cands:
        print(f"MISS {out_name} pattern={pattern}")
        return None
    s = sorted(cands, key=lambda s: s[0])[0]
    im = bundle.crop(s)
    save(im, out_name, f"from {s[0]!r} tex={s[2]}")
    return im

def main():
    print("loading datapack...")
    dp = Bundle("datapack.unity3d")

    # ---- logos & backgrounds
    crop_one(dp, r"^Warhammer_Full_Logo$", "logo_warhammer.png")
    crop_one(dp, r"^Poncle_Full_Logo$", "logo_poncle.png")
    crop_one(dp, r"BG_Splash_MobileLandscape", "splash_bg.png")
    # silo banners + menu backgrounds (whole textures)
    for tex in ["40K_SiloSelectButton_Landscape", "AOS_SiloSelectButton_Landscape", "40K_BG_MainMenu_MobileLandscape", "AOS_BG_MainMenu_MobileLandscape"]:
        if tex in dp.tex_by_name:
            im = dp.texture_image(tex)
            save(im.copy(), f"tex_{tex}.png")
        else:
            print("MISS texture", tex)

    # ---- UI elements from 40K + AoS atlases (same sprite names, both sets)
    NAMES = [
        "Button_StageSelect_ImperialBastion", "Button_StageSelect_Gallowdark", "Button_StageSelect_OrkStronghold",
        "Button_StageSelect_ImperialShipyard", "Button_StageSelect_DeathworldInvasion", "Button_StageSelect_DesertWasteland",
        "Button_StageSelect_HobbyTable", "Button_StageSelect_TheWarp", "Button_StageSelect_Placeholder",
        "Button_StageSelect_BloodwindSpoil", "Button_StageSelect_Gnarlwood", "Button_StageSelect_GreatParch",
        "Button_StageSelect_Hammerhal", "Button_StageSelect_Necropolis", "Button_StageSelect_SkrappaSpill",
        "Button_StageSelect_UnderEmpire", "Button_StageSelect_TwinTailedCity",
        "Button_Start_Default", "Button_Start_Focused",
        "Button_Ornate_Default", "Button_Ornate_Focused", "Button_Ornate_Pressed", "Button_Ornate_Selected",
        "Button_Ornate_Unavailable", "Button_Default", "Button_Focused",
        "Frame_Content_OpaqueDark", "Frame_Content_Default", "Frame_Content_Focused", "Frame_Content_Selected",
        "Frame_Content_Passive_OpaqueDark",
        "Element_LevelPip_Filled", "Element_LevelPip_Empty", "Element_LevelPip_Banished",
        "HUD_HealthBar_Dock", "HUD_HealthBar_Bar", "HUD_WeaponChargeBar_Dock", "HUD_WeaponChargeBar_Bar",
        "Decal_Frame_Header", "Element_Decal_SmallLogo",
    ]
    for tex_name, prefix in [("40K_UI_New", "40"), ("AOS_UI_New", "aos")]:
        if tex_name not in dp.tex_by_name:
            print("MISS atlas", tex_name); continue
        for nm in NAMES:
            crop_one(dp, "^" + re.escape(nm) + "$", f"{prefix}_{nm}.png", tex_hint=tex_name)

    # search extras: aquila / skull / eye / rescue / question / lock in UI atlases
    for kw in ["Aquila", "Eagle", "Skull", "Rescue", "Question", "Lock", "Arcana", "Eye"]:
        hits = [(s[0], s[2]) for s in dp.sprites if kw.lower() in s[0].lower() and s[2] in ("40K_UI_New", "AOS_UI_New", "40K_UI", "AOS_UI")]
        print(f"search {kw}: {hits[:10]}")

    # ---- damage number digits (DamageNumbers Atlas texture)
    for i in range(10):
        crop_one(dp, rf"^DamageNumbers Atlas_{i}$", f"dmg_{i}.png")

    # ---- passive icons (WS_Items atlas)
    for s in list(dp.sprites):
        if s[2] == "WS_Items" and s[0].startswith("Passive_"):
            im = dp.crop(s)
            save(im, f"pasicon_{s[0]}.png", f"from {s[0]!r}")

    # ---- weapon icons: sprites named W_* across item atlases
    for s in dp.sprites:
        if re.match(r"W_[A-Za-z]", s[0]) and s[2] and ("Items" in (s[2] or "")):
            try:
                im = dp.crop(s)
            except Exception as e:
                print("wicon crop fail", s[0], repr(e)[:100]); continue
            fn = f"wicon_{re.sub(r'[^A-Za-z0-9]+','_',s[0])}.png"
            save(im, fn, f"from {s[0]!r} tex={s[2]}")

    # ---- heroes: portraits + walk frames from every character bundle
    print("\nloading hero bundles...")
    bundle_files = sorted(glob.glob(os.path.join(APKROOT_AA, "ws_*character_*.bundle")))
    bundle_files = [b for b in bundle_files if "_death" not in os.path.basename(b)]
    print(f"hero bundles: {len(bundle_files)}")
    hero_report = []
    for bf in bundle_files:
        try:
            env = UnityPy.load(bf)
        except Exception as e:
            print("load fail", bf, repr(e)[:120]); continue
        tex_name = None
        sprites = []
        teximg = {}
        for obj in env.objects:
            if obj.type.name == "Texture2D":
                d = obj.read()
                tex_name = getattr(d, "m_Name", None)
                try:
                    teximg[tex_name] = d.image
                except Exception:
                    pass
            elif obj.type.name == "Sprite":
                try:
                    tree = obj.read_typetree()
                except Exception:
                    continue
                rect = tree.get("m_Rect") or {}
                sprites.append((tree.get("m_Name", ""), rect, tex_name))
        if not tex_name:
            print("no texture in", os.path.basename(bf)); continue
        img = teximg.get(tex_name)
        if img is None:
            print("no image for", tex_name); continue
        def crop_rect(rect):
            x, y, w, h = int(rect["x"]), int(rect["y"]), int(rect["width"]), int(rect["height"])
            top = img.height - y - h
            return img.crop((x, top, x + w, top + h))
        # portrait
        got_portrait = False
        for nm, rect, _t in sprites:
            if nm.startswith("Portrait_"):
                crop_rect(rect).save(os.path.join(REAL, f"portrait_{tex_name}.png"))
                got_portrait = True
                break
        # walk frames: prefer _01.._04, then _A_01.., then _A_i01..
        groups = [[], [], []]
        for nm, rect, _t in sprites:
            if re.search(r"_0[1-4]$", nm) and "Portrait" not in nm and "Duo" not in nm and "Attack" not in nm:
                groups[0].append((nm, rect))
            elif re.search(r"_A_0[1-4]$", nm) and "Attack" not in nm:
                groups[1].append((nm, rect))
            elif re.search(r"_A_i0[1-4]$", nm):
                groups[2].append((nm, rect))
        grp = next((g for g in groups if len(g) >= 4), next((g for g in groups if g), []))
        grp.sort(key=lambda s: (int(re.search(r"(\d+)$", s[0]).group(1)) if re.search(r"(\d+)$", s[0]) else 99, s[0]))
        for i, (nm, rect) in enumerate(grp[:4]):
            crop_rect(rect).save(os.path.join(REAL, f"walk_{tex_name}_f{i}.png"))
        hero_report.append((tex_name, got_portrait, [g[0] for g in grp[:4]]))
        print(f"hero {tex_name}: portrait={got_portrait} walk={[g[0] for g in grp[:4]]}")
    print(f"\nheroes processed: {len(hero_report)}")

    # contact sheet: UI elements montage
    picks = ["logo_warhammer.png", "40_Button_StageSelect_ImperialBastion.png", "40_Button_Start_Default.png",
             "40_Button_Ornate_Default.png", "40_Frame_Content_OpaqueDark.png", "40_HUD_HealthBar_Dock.png",
             "40_Element_LevelPip_Filled.png", "dmg_8.png", "pasicon_Passive_Strength.png", "wicon_W_Chainsword.png"]
    cell = 230
    sheet = Image.new("RGBA", (cell * 3, cell * 4), (30, 28, 26, 255))
    sd = ImageDraw.Draw(sheet)
    for i, fn in enumerate(picks):
        p = os.path.join(OUT, fn)
        if not os.path.exists(p):
            print("missing contact pick", fn); continue
        im = Image.open(p).convert("RGBA")
        sz = im.size
        im.thumbnail((cell - 14, cell - 36), Image.LANCZOS)
        x, y = (i % 3) * cell, (i // 3) * cell
        sheet.alpha_composite(im, (x + (cell - im.width) // 2, y + 6))
        sd.text((x + 8, y + cell - 22), f"{fn} {sz}", fill=(255, 220, 90, 255))
    sheet.save(os.path.join(ROOT, "ui_contact.png"))
    print("wrote ui_contact.png; report entries:", len(report))

if __name__ == "__main__":
    main()
