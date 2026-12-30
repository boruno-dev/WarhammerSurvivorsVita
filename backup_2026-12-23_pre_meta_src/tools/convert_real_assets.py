#!/usr/bin/env python
"""Convert extracted real assets (assets_real/*.png) to Vita raw textures.

Output: assets/real_*.raw -- RGBA8888, pow2-padded (top-left anchored),
matching load_raw_tex() in src/main.c (logical size + padded size).

Ground: crop of the REAL Imperial Shipyard tilemap atlas
TileMap_40K_ImperialShipyard_A_01 (2048x2048), 256x256 at (128,0):
128px metal deck plates aligned to the plate grid, so the repeat is
seamless. (The ImperialGuard biome floor pieces are large non-tiling
decor; shipyard deck plates are the same 40K industrial art family.)

Run after tools/extract_real_assets.py:
  python tools/convert_real_assets.py
"""
import os
from PIL import Image

ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..")
REAL = os.path.join(ROOT, "assets_real")
ASSETS = os.path.join(ROOT, "assets")
APKINFO = os.path.join(ROOT, "analysis", "apkinfo")

def pow2(n):
    p = 1
    while p < n:
        p <<= 1
    return p

def write_raw(img, out_name):
    """img: PIL RGBA logical-size image. Writes pow2-padded .raw, returns (lw,lh,pw,ph)."""
    lw, lh = img.size
    pw, ph = pow2(lw), pow2(lh)
    if (pw, ph) != (lw, lh):
        canvas = Image.new("RGBA", (pw, ph), (0, 0, 0, 0))
        canvas.alpha_composite(img, (0, 0))
        img = canvas
    with open(os.path.join(ASSETS, out_name), "wb") as f:
        f.write(img.convert("RGBA").tobytes())
    print(f"{out_name}: logical {lw}x{lh} padded {pw}x{ph}")
    return lw, lh, pw, ph

def load(name):
    return Image.open(os.path.join(REAL, name)).convert("RGBA")

def main():
    table = {}
    # player Greyfax 4 frames
    for i in range(4):
        table[f"real_player{i}.raw"] = write_raw(load(f"player_f{i}.png"), f"real_player{i}.raw")
    # enemies in C enum order: grot, orkboy, gaunt, plague, pox, boss
    for prefix, key in [("grot", "grot"), ("orkboy", "orkboy"), ("gaunt", "gaunt"),
                        ("plague", "plague"), ("poxwalker", "pox"), ("boss", "boss")]:
        for i in range(4):
            table[f"real_{key}{i}.raw"] = write_raw(load(f"{prefix}_f{i}.png"), f"real_{key}{i}.raw")
    table["real_gem.raw"] = write_raw(load("gem.png"), "real_gem.raw")
    table["real_bolt.raw"] = write_raw(load("bolt.png"), "real_bolt.raw")

    # extra heroes (pass 2): titus / vesparin / kyrae / lugash frame sets
    for key, prefix in [("titus", "hero_titus"), ("vesp", "hero_vesp"),
                        ("kyrae", "hero_kyrae"), ("lugash", "hero_lugash")]:
        for i in range(4):
            table[f"real_{key}{i}.raw"] = write_raw(load(f"{prefix}_f{i}.png"), f"real_{key}{i}.raw")

    # ranged types + second boss (Mortarion)
    for key, prefix in [("terma", "terma"), ("loota", "loota"), ("boss2", "boss2")]:
        for i in range(4):
            table[f"real_{key}{i}.raw"] = write_raw(load(f"{prefix}_f{i}.png"), f"real_{key}{i}.raw")

    # death-animation frames: normalize to frame0 height, common canvas
    # (bottom-center anchored) so one draw scale fits the whole sequence.
    def write_death(prefix, key):
        imgs = []
        for i in range(4):
            p = os.path.join(REAL, f"{prefix}_f{i}.png")
            if os.path.exists(p):
                imgs.append(Image.open(p).convert("RGBA"))
        if not imgs:
            print(f"WARN no death frames for {prefix}")
            return
        th = imgs[0].height
        resized = [im.resize((max(1, round(im.width * th / im.height)), th), Image.LANCZOS) for im in imgs]
        W = max(im.width for im in resized)
        for i, im in enumerate(resized):
            canvas = Image.new("RGBA", (W, th), (0, 0, 0, 0))
            canvas.alpha_composite(im, ((W - im.width) // 2, th - im.height))
            table[f"real_{key}{i}.raw"] = write_raw(canvas, f"real_{key}{i}.raw")

    for prefix, key in [("grotdeath", "grotdeath"), ("orkdeath", "orkdeath"),
                        ("gauntdeath", "gauntdeath"), ("plaguedearth", "plaguedearth"),
                        ("poxdeath", "poxdeath"), ("bossdeath", "bossdeath"),
                        ("termadeath", "termadeath"), ("lootadeath", "lootadeath"),
                        ("boss2death", "boss2death")]:
        write_death(prefix, key)

    # Bastion in-game sets (extract_ingame_props.py): Ripper Swarm, Hive
    # Tyrant, Norn Emissary walk/death frames (common canvases), skull icon.
    for prefix in ["ripper", "ripperdeath", "tyrant", "tyrantdeath", "norn", "norndeath"]:
        for i in range(4):
            table[f"real_{prefix}{i}.raw"] = write_raw(load(f"{prefix}_f{i}.png"), f"real_{prefix}{i}.raw")
    table["real_skull.raw"] = write_raw(load("skull.png"), "real_skull.raw")

    # per-stage enemy sets (extract_stages.py): Nob, Plaguebearer, Nurgling,
    # Leaper, SporeMine, Warrior, Clanrat, Vermintide, Stabba, Bloodreaver,
    # Bloodletter, Stormvermin, Warbiker walk/death frames.
    for prefix in ["nob", "plaguebearer", "nurgling", "leaper", "sporemine", "warrior",
                   "clanrat", "vermin", "stabba", "bloodreaver", "bloodletter",
                   "stormvermin", "warbiker"]:
        for suffix in ["", "death"]:
            for i in range(4):
                table[f"real_{prefix}{suffix}{i}.raw"] = write_raw(
                    load(f"{prefix}{suffix}_f{i}.png"), f"real_{prefix}{suffix}{i}.raw")

    # UI textures: skull wallpaper tile, real kills icon, START ornament,
    # paint pot sprites (extract_stages.py).
    table["real_skulltile.raw"] = write_raw(load("ui/Tile_Skulls.png"), "real_skulltile.raw")
    table["real_killsskull.raw"] = write_raw(load("ui/Element_KillsSkull.png"), "real_killsskull.raw")
    table["real_startskull.raw"] = write_raw(load("ui/Frame_Start_Skull.png"), "real_startskull.raw")
    table["real_pot.raw"] = write_raw(load("PaintPot.png"), "real_pot.raw")
    table["real_potfill.raw"] = write_raw(load("PaintPot_Fill.png"), "real_potfill.raw")
    table["real_potext.raw"] = write_raw(load("Relic_PaintPot_External.png"), "real_potext.raw")
    table["real_potint.raw"] = write_raw(load("Relic_PaintPot_Internal.png"), "real_potint.raw")

    # soft ellipse shadow blob (entities cast real sprite shadows in PC;
    # the old code used flat black circles)
    from PIL import ImageDraw as _ID, ImageFilter as _IF2
    _sh = Image.new("RGBA", (64, 32), (0, 0, 0, 0))
    _sd = _ID.Draw(_sh)
    _sd.ellipse([2, 6, 62, 26], fill=(0, 0, 0, 190))
    _sh = _sh.filter(_IF2.GaussianBlur(3))
    table["real_shadow.raw"] = write_raw(_sh, "real_shadow.raw")

    # biome props v2 (desert/tyranid/creep + per-biome props bundles):
    # raw per prop + generated header (dims, tall flags, biome ids,
    # PROP_<NAME> defines, per-biome ground canvases).
    import json as _json2, re as _re2
    _all_props = []  # {file, biome_tag, macro_src}
    _old = _json2.load(open(os.path.join(ROOT, "analysis", "ingame_props.json"), encoding="utf-8"))["props"]
    for _p in _old:
        if _p["w"] > 180 and _p["h"] > 180:
            continue  # giant set pieces are placed by tilemap presets, not scattered
        _tag = {"desert": "40K_DESERT", "tyranid": "40K_TYRANID", "creep": "40K_TYRANID"}.get(_p.get("bundle", ""), "40K_DESERT")
        _all_props.append({"file": _p["file"], "biome": _tag})
    _new_props = _json2.load(open(os.path.join(ROOT, "analysis", "biome_props.json"), encoding="utf-8"))
    for _p in _new_props:
        if _p["biome"].startswith("BIOMES_SHARED") or _p["biome"].startswith("LEVELS_"):
            continue
        if _p["biome"] == "AOS_SKAVEN_SILHOUETTES":
            continue  # parallax silhouettes, not world props (rendered as black boxes)
        if _p["w"] < 40 or _p["h"] < 40 or (_p["w"] > 180 and _p["h"] > 180):
            continue
        # skip near-black opaque sprites (silhouette art reads as black boxes)
        try:
            _imc = load(_p["file"]).convert("RGBA")
            _small = _imc.resize((6, 6))
            _vals = [px for px in _small.getdata() if px[3] > 200]
            if _vals:
                _lum = sum(0.3*c[0] + 0.5*c[1] + 0.2*c[2] for c in _vals) / len(_vals)
                if _lum < 18:
                    continue
        except Exception:
            pass
        _all_props.append({"file": _p["file"], "biome": _p["biome"]})
    _GROUND_TAGS = ["40K_DESERT", "40K_GALLOWDARK", "40K_ORK", "40K_IMPERIALSHIPYARD",
                    "40K_DEATHWORLD", "AOS_AQSHY", "AOS_SKRAPPASPILL", "AOS_BLOODWINDSPOIL",
                    "AOS_SKAVEN", "AOS_HAMMERHAL_AQSHY", "AOS_GNARLWOOD"]
    _tags = sorted(set([_p["biome"] for _p in _all_props] + _GROUND_TAGS))
    _tag_idx = {t: i for i, t in enumerate(_tags)}
    _hdr = ["// GENERATED by tools/convert_real_assets.py (props v2: biome tags + grounds).",
            "#pragma once"]
    for _t in _tags:
        _hdr.append(f"#define BIOME_{_re2.sub(r'[^A-Za-z0-9]+', '_', _t).upper()} {_tag_idx[_t]} // {_t}")
    _hdr.append(f"#define BIOME_COUNT {len(_tags)}")
    _tall_flags = []
    _biome_ids = []
    _prop_dims = []
    _defines = []
    for _i, _p in enumerate(_all_props):
        _im = load(_p["file"])
        _lw, _lh, _pw, _ph = write_raw(_im, f"real_prop{_i}.raw")
        table[f"real_prop{_i}.raw"] = (_lw, _lh, _pw, _ph)
        _prop_dims.append((_lw, _lh, _pw, _ph))
        _base = os.path.basename(_p["file"]).replace(".png", "")
        _macro_src = _base[len("prop_"):] if _base.startswith("prop_") else _base
        _macro = "PROP_" + _re2.sub(r"[^A-Za-z0-9]+", "_", _macro_src).upper()
        _defines.append(f"#define {_macro} {_i} // {_p['file']} biome={_p['biome']}")
        _tall = 1 if (any(k in _p["file"] for k in ("Tree", "Tower", "Mountain", "Spire", "Totem", "Lantern", "Gate", "Arch")) or (_lh >= 120 and _lw <= _lh * 0.75)) else 0
        _tall_flags.append(_tall)
        _biome_ids.append(_tag_idx[_p["biome"]])
    _hdr += _defines
    _hdr.append("static const int PROP_DIMS[][4] = {")
    for _d in _prop_dims:
        _hdr.append(f"  {{ {_d[0]}, {_d[1]}, {_d[2]}, {_d[3]} }},")
    _hdr.append("};")
    _hdr.append(f"#define PROP_COUNT {len(_all_props)}")
    _hdr.append("static const int PROP_TALL[] = { " + ", ".join(str(x) for x in _tall_flags) + " };")
    _hdr.append("static const int PROP_BIOME[] = { " + ", ".join(str(x) for x in _biome_ids) + " };")

    # per-biome ground canvases (512px, base tile repeat + feathered variants)
    _biome_tiles = _json2.load(open(os.path.join(ROOT, "analysis", "biome_tiles.json"), encoding="utf-8"))
    _ground_idx = []
    _ground_dims = []
    for _tag in _GROUND_TAGS:
        _info = _biome_tiles.get(_tag)
        if not _info:
            print(f"WARN no biome tile info for {_tag}")
            continue
        _atlas = Image.open(os.path.join(ROOT, "analysis", "biomes", _info["atlas_file"])).convert("RGBA")
        _H = _atlas.height
        _r = _info["rect"]
        _x, _y = int(_r["x"]), int(_r["y"])
        _base = _atlas.crop((_x, _H - _y - 32, _x + 32, _H - _y))
        _canvas = Image.new("RGBA", (512, 512), (0, 0, 0, 0))
        for _gy in range(16):
            for _gx in range(16):
                _canvas.alpha_composite(_base, (_gx * 32, _gy * 32))
        _fm2 = Image.new("L", (32, 32), 0)
        _ID.Draw(_fm2).rectangle([8, 8, 24, 24], fill=100)
        _fm2 = _fm2.filter(_IF2.GaussianBlur(6))
        _rng2 = __import__("random").Random(11)
        for _k in range(50):
            _im2 = _rng2.choice([_base, _base.transpose(Image.FLIP_LEFT_RIGHT),
                                 _base.transpose(Image.FLIP_TOP_BOTTOM)]).copy()
            _im2.putalpha(_fm2)
            _canvas.alpha_composite(_im2, (_rng2.randrange(0, 480), _rng2.randrange(0, 480)))
        _canvas = _canvas.filter(_IF2.GaussianBlur(0.6))
        _bi = _tag_idx[_tag]
        _lw, _lh, _pw, _ph = write_raw(_canvas, f"real_gbio{_bi}.raw")
        table[f"real_gbio{_bi}.raw"] = (_lw, _lh, _pw, _ph)
        _ground_idx.append(_bi)
        _ground_dims.append((_lw, _lh, _pw, _ph))
    _hdr.append("static const int BIOME_GROUND_IDX[] = { " + ", ".join(str(x) for x in _ground_idx) + " };")
    _hdr.append("static const int BIOME_GROUND_DIMS[][4] = {")
    for _d in _ground_dims:
        _hdr.append(f"  {{ {_d[0]}, {_d[1]}, {_d[2]}, {_d[3]} }},")
    _hdr.append("};")
    _hdr.append(f"#define BIOME_GROUND_COUNT {len(_ground_idx)}")
    with open(os.path.join(ROOT, "src", "generated_props.h"), "w", encoding="utf-8") as _fh:
        _fh.write("\n".join(_hdr) + "\n")
    print(f"props v2: {len(_all_props)} props, {len(_tags)} biomes, {len(_ground_idx)} grounds")

    # ground: ONE seamless desert sand tile repeated over a 1024px canvas
    # (tile chosen by edge-continuity score in extract_ingame_props.py),
    # with feathered detail tiles scattered to break uniformity -- the PC
    # Bastion floor is continuous red sand, not a visible mosaic.
    import random as _random
    from PIL import ImageFilter as _IF
    _tiles = _json2.load(open(os.path.join(ROOT, "analysis", "desert_tiles.json"), encoding="utf-8"))["floor"]
    _base_name = _json2.load(open(os.path.join(ROOT, "analysis", "ingame_props.json"), encoding="utf-8"))["ground_tile"]
    _atlas = Image.open(os.path.join(ROOT, "analysis", "desert_atlas.png")).convert("RGBA")
    _H = _atlas.height
    _excl = {"_304", "_364", "_79", "_74"}
    def _crop(_t):
        _r = _t["rect"]
        _x, _y = int(_r["x"]), int(_r["y"])
        return _atlas.crop((_x, _H - _y - 32, _x + 32, _H - _y))
    _base = None
    _details = []
    def _mean(im):
        _s = im.resize((4, 4)).convert("RGB")
        _v = list(_s.getdata())
        return tuple(sum(c[i] for c in _v) / 16 for i in range(3))
    # Prefer the smooth sand tile (the dotted runner-up reads as a polka
    # grid at Vita camera scale; PC floor grain is fine and low-contrast).
    _want = "TileMap_40K_Desert_1_124"
    if any(_t["name"] == _want for _t in _tiles):
        _base_name = _want
    _base_mean = None
    for _t in _tiles:
        if any(_t["name"].endswith(s) for s in _excl):
            continue
        if _t["name"] == _base_name:
            _base = _crop(_t)
            _base_mean = _mean(_base)
    for _t in _tiles:
        if any(_t["name"].endswith(s) for s in _excl) or _t["name"] == _base_name:
            continue
        _c = _crop(_t)
        _m = _mean(_c)
        # only same-hue sand tiles as detail (strongly different tiles read
        # as visible squares on the floor)
        if max(abs(_m[i] - _base_mean[i]) for i in range(3)) <= 26:
            _details.append(_c)
    print(f"ground detail tiles kept: {len(_details)} base={_base_name}")
    ground = Image.new("RGBA", (1024, 1024), (0, 0, 0, 0))
    # plain repeat of the seamless base tile (mirroring created a visible
    # kaleidoscope; the dotted pebble tile reads as fine sand grain at
    # Vita camera scale, as in the PC shots)
    for _gy in range(32):
        for _gx in range(32):
            ground.alpha_composite(_base, (_gx * 32, _gy * 32))
    # feathered detail tiles at partial alpha
    _fm = Image.new("L", (32, 32), 0)
    _fd = _ID.Draw(_fm)
    _fd.rectangle([8, 8, 24, 24], fill=115)
    _fm = _fm.filter(_IF.GaussianBlur(6))
    _rng = _random.Random(42)
    for _k in range(90):
        _im = _rng.choice(_details).copy()
        _im.putalpha(_fm)
        ground.alpha_composite(_im, (_rng.randrange(0, 1024 - 32), _rng.randrange(0, 1024 - 32)))
    ground = ground.filter(_IF.GaussianBlur(0.6))
    ground.save(os.path.join(REAL, "ground_crop_preview.png"))
    table["real_ground.raw"] = write_raw(ground, "real_ground.raw")

    # title bg: resize to 960x512 logical (from 960x544 crop, ~6% vertical squash)
    bg = load("bg_real.png").resize((960, 512), Image.LANCZOS)
    table["real_bg.raw"] = write_raw(bg, "real_bg.raw")

    # silo-select preview crops (square-ish crops of the key art)
    _bgfull = load("bg_real.png")
    _w, _h = _bgfull.size
    _side = min(_w, _h)
    _crop40 = _bgfull.crop((_w // 2 - _side // 2, 0, _w // 2 + _side // 2, _side)).resize((512, 512), Image.LANCZOS)
    table["real_bgprev.raw"] = write_raw(_crop40, "real_bgprev.raw")
    try:
        _bgaos = load("ui/tex_AOS_BG_MainMenu_MobileLandscape.png")
        _w2, _h2 = _bgaos.size
        _side2 = min(_w2, _h2)
        _cropaos = _bgaos.crop((_w2 // 2 - _side2 // 2, 0, _w2 // 2 + _side2 // 2, _side2)).resize((512, 512), Image.LANCZOS)
        table["real_bgprev_aos.raw"] = write_raw(_cropaos, "real_bgprev_aos.raw")
    except Exception as _e:
        print("bgprev aos crop failed:", _e)

    print("\nC load table (name: logical -> padded):")
    for k, v in table.items():
        print(f"  {k}: {v[0]}x{v[1]} -> {v[2]}x{v[3]}")

if __name__ == "__main__":
    main()
