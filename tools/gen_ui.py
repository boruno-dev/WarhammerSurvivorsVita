#!/usr/bin/env python3
"""Menu and HUD pictures of the original, for both universes.

  assets/ui_<k>.raw       one picture each (raw RGBA), listed once even when shared
  assets/uibg_*.raw       main menu art, universe cards, splash
  src/generated_ui.h      UI_<sprite> enum, sizes, 9-slice borders, and which picture each
                          universe uses (0 = 40K, 1 = Age of Sigmar, 2 = the neutral look of
                          the splash and universe screens)

Source: the UI sheets of the exported project (analysis/ar_export); rectangles and borders
come from analysis/pc216_ui/ui_sprites.json. Run it by hand after changing NAMES."""
import json, os, re
from PIL import Image
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
EXP = os.path.join(ROOT, "analysis/ar_export/ExportedProject/Assets")
A = os.path.join(ROOT, "assets")
J = json.load(open(os.path.join(ROOT, "analysis/pc216_ui/ui_sprites.json")))
SKINS = [("40K_UI_New", "NonSilo_UI_New", "WS_Shared_UI"), ("AOS_UI_New", "NonSilo_UI_New", "WS_Shared_UI"),
         ("NonSilo_UI_New", "WS_Shared_UI")]
# pictures that are in none of those sheets, cut by their own sprite files
SPR = os.path.join(EXP, "Resources/spritesheets")
for n in ["E_Dea_Nurgling_A_i%02d" % i for i in (1, 2, 3, 4)] + ["Pickup_Currency_Medium", "Element_LevelUpBar_Empty"]:
    t = open(os.path.join(SPR, n + ".asset"), encoding="utf8").read(); g = re.search(r"texture: \{fileID: \d+, guid: (\w+)", t)[1]
    sheet = next(f[:-9] for f in os.listdir(SPR) if f.endswith(".png.meta") and g in open(os.path.join(SPR, f)).read())
    x, y, w, h = (round(float(v)) for v in re.search(r"m_Rect:.*?x: (\S+).*?y: (\S+).*?width: (\S+).*?height: (\S+)", t, re.S).groups())
    J["WS_Shared_UI"][n] = {"r": [x, Image.open(os.path.join(SPR, sheet + ".png")).height - y - h, w, h], "full": [w, h], "off": [0, 0], "b": [round(float(v)) for v in (lambda m: (m[1], m[4], m[3], m[2]))(re.search(r"m_Border: \{x: (\S+), y: (\S+), z: (\S+), w: (\S+)\}", t))], "sheet": sheet}
seq = lambda n, c, d=2: [("%s_%0" + str(d) + "d") % (n, i) for i in range(c)]
NAMES = """
Button_Dataslate_Default Button_Dataslate_Focused Button_Dataslate_Selected Button_Dataslate_Destructive Button_Dataslate_DestructiveFocused
Button_Dataslate_Unavailable Button_Dataslate_UnavailableFocused Button_Start_Default Button_Start_Focused
Button_Default Button_Focused Button_Destructive Button_DestructiveFocused Button_Glow
Frame_Content_Default Frame_Content_Focused Frame_Content_Selected Frame_Content_NoFill Frame_Content_Focused_NoFill Frame_Content_Selected_NoFill
Frame_Content_OpaqueDark Frame_Content_Unavailable Frame_Content_UnavailableFocused Frame_Content_Thick
Frame_Content_Sealed Frame_Content_Sealed_Focused
Frame_Mini_Default Frame_Mini_Focused Frame_Mini_Selected Frame_Mini_SelectedFocused Frame_Mini_Destructive Frame_Mini_DestructiveFocused
Frame_Mini_Unavailable Frame_Mini_UnavailableFocused Frame_Mini_Selected_SmallCorners Frame_Mini_SelectedFocused_SmallCorners Pickup_Currency_Single Frame_Mini_Winged Frame_Mini_Transparent Frame_Mini_Treasure
Frame_Mini_BG_Passive Frame_Mini_BG_Weapon Frame_Mini_BG_Relic Frame_Mini_BG_Pickup
Frame_Filled Frame_Main_BG Frame_Main_BGTexture Frame_Main_FloatingTop Frame_Main_FloatingBottom Frame_Main_CurrencyContainer
Frame_Main_Cracks Frame_Main_CracksCropped Frame_Main_ScuffedEdge Frame_Main_Scanlines Tile_Skulls
Frame_Start Frame_Start_Skull Frame_Start_Bottom Frame_SiloSelect_Default Frame_SiloSelect_Focused Frame_SiloSelect_Selected
Frame_WeaponSlots Frame_WeaponSlotsEmpty Frame_PassiveSlots Frame_PassiveSlotsEmpty Frame_Armory Frame_Armory_Sliceable
Decal_Seal1 Decal_Seal2 Decal_Seal3 Decal_Seal4 Decal_Seal5 Decal_Seal1_1 Decal_Seal4_1 Decal_CandlesL Decal_CandlesR Decal_AstralMap
Decal_Frame_Header Decal_Frame_TopL Decal_Frame_TopR Decal_Frame_Bottom Decal_Frame_Chain Decal_Frame_HangingChainL Decal_Frame_HangingChainR Decal_Sword
Element_Banner Element_Banner_Large Element_Bullet_Diamond Element_CarouselArrow_2tone_Default Element_CarouselArrow_2tone_Focused
Element_Decal_1 Element_Decal_1_Trimmed Element_Decal_SmallLogo Element_Divider_DashedLine_Horizontal Element_Divider_DashedLine_Vertical
Element_Divider_HorizontalLong Element_Divider_HorizontalShort Element_LevelPip_Empty Element_LevelPip_Filled Element_LevelPip_Banished
Element_LightlyDistressedCircle24px Element_Lock Element_ProgressBar_Bar Element_ProgressBar_Container Element_QuestionMark
Element_Scrollbar Element_Slider Element_KillsSkull Element_Header_Currency Element_TextBackdrop
Element_OffscreenIndicatorArrowSmall Element_OffscreenIndicatorMask Element_OffscreenIndicator_QuestionMark Element_PauseMap_PlayerLocation
HUD_LevelProgressBar HUD_PauseFrame HUD_TopFrame_Slimline Element_Banner_Tall
HUD_Collectathon_Frame HUD_Collectathion_Frame_BlackBG HUD_Collectathon_Bar_Large HUD_Collectathon_Bar_Small
HUD_BossHealthBar_Bar HUD_BossHealthBar_Dock HUD_BossHealthBar_InnerPattern HUD_BossHealthBar_Marker HUD_BossHealthBar_Bar_Locked
Icon_Banish Icon_Bestiary Icon_Collection Icon_Credits Icon_Exit Icon_Eyeball Icon_PaintPots Icon_Pause Icon_Powerups Icon_Reroll
Icon_SecretsMenu Icon_Settings Icon_Skip Icon_Unlocks Icon_QuestionMark Icon_Rescue Icon_Makari
Input_CheckBox_Check_Holo Input_Checkbox_Default Input_Checkbox_Focused Input_Checkbox_Unavailable Input_Checkbox_Tick_20 Input_Checkbox_Tick_42 Input_Checkbox_Tick_Outlined
Input_SliderBar_NoFill Input_SliderBar_Fill Input_SliderBar_Indicator_Default Input_SliderBar_Indicator_Focused
Input_Options_Accessibility Input_Options_Display Input_Options_Gameplay Input_Options_Sound
Relic_PaintPot_External Relic_PaintPot_Internal
StageIcon_ImperialBastion StageIcon_Gallowdark StageIcon_OrkStronghold StageIcon_ImperialShipyard StageIcon_DeathworldInvasion StageIcon_DesertWasteland
StageIcon_TheWarp StageIcon_GreatParch StageIcon_SkrappaSpill StageIcon_BloodwindSpoil StageIcon_UnderEmpire StageIcon_Hammerhal StageIcon_Gnarlwood
StageIcon_Necropolis StageIcon_HobbyTable
Pickup_Currency_Medium Element_LevelUpBar_Empty E_Dea_Nurgling_A_i01 E_Dea_Nurgling_A_i02 E_Dea_Nurgling_A_i03 E_Dea_Nurgling_A_i04
""".split() + seq("Element_OffscreenIndicator", 8) + seq("Element_Chest_Arrow_Anim", 19) + seq("Element_Breadcrumb", 6) + seq("Frame_WeaponSlots_Evo", 18) + seq("Frame_WeaponSlots_Gift", 18)
# what the in-game HUD and the start of every page need: kept on the same page as the game's sprites
HUD = re.compile(r"^(HUD_|Pickup_Currency_Medium|Element_LevelUpBar|E_Dea_|Icon_Pause$|Element_KillsSkull|Frame_(Weapon|Passive)Slots|Element_LevelPip|Element_Offscreen|Element_Chest_Arrow|Element_Header_Currency|Element_LightlyDistressedCircle|Icon_(Rescue|QuestionMark)$|Element_Banner_Large|Element_Lock$|Relic_PaintPot)")
# patterns that are repeated on screen: a bigger piece means far fewer quads
TILE = {"Frame_Main_Scanlines": (10, 10), "Element_Divider_DashedLine_Horizontal": (32, 1), "Element_Divider_DashedLine_Vertical": (1, 32)}
SHEET = {}
def cut(sheet, name):
    s = J[sheet][name]; sheet = s.get("sheet", sheet)
    if sheet not in SHEET: SHEET[sheet] = Image.open(os.path.join(EXP, "Resources/spritesheets", sheet + ".png")).convert("RGBA")
    x, y, w, h = s["r"]; im = Image.new("RGBA", tuple(s["full"]))
    im.paste(SHEET[sheet].crop((x, y, x + w, y + h)), tuple(int(v) for v in s["off"]))
    if name in TILE:
        a, b = TILE[name]; t = Image.new("RGBA", (im.width * a, im.height * b))
        for i in range(a):
            for j in range(b): t.paste(im, (i * im.width, j * im.height))
        im = t
    return im, [int(v) for v in s["b"]]
def raw(im, name): open(os.path.join(A, name), "wb").write(im.tobytes())

for f in os.listdir(A):
    if f.startswith(("ui_", "uihud_", "uibg_", "uifx_", "uich_", "uiarc_", "uiarcb_")) and not f.startswith("ui_waaagh"): os.remove(os.path.join(A, f))
pics, key, rows, area, lost = [], {}, [], 0, []
for n in NAMES:
    r = []
    for sk in SKINS:
        sh = next((s for s in sk if n in J[s]), None)
        if not sh: r.append(-1); continue
        im, b = cut(sh, n); k = (im.tobytes(), im.size, tuple(b))
        if k not in key:
            key[k] = len(pics); pics.append((im.size, b, n, sh)); raw(im, "%s_%d.raw" % ("uihud" if HUD.match(n) else "ui", key[k])); area += im.width * im.height
        r.append(key[k])
    if r == [-1] * 3: lost.append(n)
    rows.append((n, r))
if lost: raise SystemExit("not in any sheet: " + " ".join(lost))

T = os.path.join(EXP, "Texture2D")
def fit(name, w, h):  # cover w x h, centred, like the original's cropped cards
    im = Image.open(os.path.join(T, name)).convert("RGBA"); k = max(w / im.width, h / im.height)
    im = im.resize((round(im.width * k), round(im.height * k)), Image.LANCZOS); x, y = (im.width - w) // 2, (im.height - h) // 2
    return im.crop((x, y, x + w, y + h))
BG = [("splash", fit("BG_Splash_MobileLandscape.png", 960, 544))]
# the health warning the game starts with: the PC's words in its own font, wrapped for this screen
from PIL import ImageDraw, ImageFont
def warning():
    im = Image.new("RGBA", (864, 300)); d = ImageDraw.Draw(im); f = lambda s: ImageFont.truetype(os.path.join(EXP, "Font/NotoSans-Regular.ttf"), s)
    def line(y, s, size, c, sp=0.6):
        q = f(size); x = (im.width - sum(q.getlength(ch) + sp for ch in s)) / 2
        for ch in s: d.text((x, y), ch, c, q, stroke_width=0); x += q.getlength(ch) + sp
    line(0, "TRYPOPHOBIA AND PHOTOSENSITIVITY WARNINGS", 25, (221, 51, 51, 255), 1)
    y = 62
    for para in ("This game contains imagery that may trigger Trypophobia in some players.",
                 "This game also contains bright flashing lights. Please immediately stop playing and consult a doctor if you experience lightheadedness, altered vision, eye or face twitching, jerking or shaking of arms or legs, disorientation, confusion, or momentary loss of awareness.",
                 "If you or any of your relatives have a history of seizures or epilepsy, consult a doctor before playing."):
        ln = ""
        for w in para.split() + [None]:
            if w is None or sum(f(16).getlength(c) + 0.6 for c in ln + w) > 830: line(y, ln.strip(), 16, (255, 255, 255, 255)); y += 20; ln = ""
            if w: ln += w + " "
        y += 14
    line(y + 28, "PRESS TO START", 18, (255, 255, 255, 255))
    return im
BG.append(("warning", warning()))
for i, s in enumerate(("40K", "AOS")):
    BG += [("back%d" % i, Image.open(T + "/%s_MMU_MobileLandscape_BG.png" % s).convert("RGBA")),
           ("hero%d" % i, Image.open(T + "/%s_MMU_MobileLandscape_Char.png" % s).convert("RGBA")),
           ("card%d" % i, fit("%s_SiloSelectButton_Landscape.png" % s, 292, 100))]
# the makers: the game's own logo, the notice of the title page, and the logos of the credits as CREDITS_DATA.json lists them
import json
SP = os.path.join(EXP, "Resources/spritesheets")
def small(im, w, h, how=Image.LANCZOS): return im.convert("RGBa").resize((max(1, round(w)), max(1, round(h))), how).convert("RGBA")
def notice():  # the PC's words in its own font, broken into the PC's five lines
    im = Image.new("RGBA", (940, 78)); d = ImageDraw.Draw(im); f = ImageFont.truetype(os.path.join(EXP, "Font/NotoSans-Regular.ttf"), 10.5)
    text = json.load(open(os.path.join(ROOT, "analysis/localization_pc216.json"), encoding="utf8")); text = text.get("terms", text)["lang/ws_legal_copyright"].replace("\u00a0", " ")
    for i, (a, b) in enumerate(zip([0] + (cuts := [text.index(k) for k in ("Games Workshop, Warhammer, Warhammer Age", "logo, and all associated", "or TM, and/or", "trademarks of Auroch")]), cuts + [len(text)])):
        ln = text[a:b].strip(); x = (940 - sum(f.getlength(c) + 0.2 for c in ln)) / 2
        for c in ln: d.text((x, i * 15), c, (255, 255, 255, 255), f); x += f.getlength(c) + 0.2
    return im
BG += [("logo", small(Image.open(os.path.join(ROOT, "analysis/pc216_logos/Logo_816x290.png")), 408, 145)), ("legal", notice()),
       ("shadow", small(Image.open(T + "/BG_Splash_Mobile_TextShadow.png"), 134, 98))]
SHEETS = {re.search(r"guid: (\w+)", open(os.path.join(SP, f)).read())[1]: f[:-9] for f in os.listdir(SP) if f.endswith(".png.meta")}
CRED = [i["logo"] for i in json.load(open(os.path.join(EXP, "TextAsset/CREDITS_DATA.json"), encoding="utf8"))["Items"]]
for s, silo in enumerate(("WH40k", "AoS")):
    for i, lg in enumerate(CRED):
        for f in os.listdir(SP):
            if not re.fullmatch(re.escape(lg[silo + "_spriteName"]) + r"(_\d+)?\.asset", f): continue
            t = open(os.path.join(SP, f), encoding="utf8").read()
            if SHEETS.get(re.search(r"texture: \{fileID: \d+, guid: (\w+)", t)[1]) == lg[silo + "_textureName"]: break
        else: raise SystemExit("credits: no picture for %s" % lg)
        x, y, w, h = (round(float(v)) for v in re.search(r"m_Rect:.*?x: (\S+).*?y: (\S+).*?width: (\S+).*?height: (\S+)", t, re.S).groups())
        sh = Image.open(os.path.join(SP, lg[silo + "_textureName"] + ".png")).convert("RGBA"); im = sh.crop((x, sh.height - y - h, x + w, sh.height - y))
        k = min(lg["width"] / w, lg["height"] / h) / 2; BG.append(("cr%d_%d" % (s, i), small(im, w * k, h * k, Image.NEAREST if k > 1 else Image.LANCZOS)))
# those that are drawn soft lie with the interface pictures, the others with the art that keeps hard pixels
bgfile = lambda n: ("ui_%s.raw" if n == "shadow" or n.startswith("cr") else "uibg_%s.raw") % n
for n, im in BG: raw(im, bgfile(n)); area += im.width * im.height

# the treasure chest of the reward page: frames cut by their own sprite files, placed by pivot
SP = os.path.join(EXP, "Resources/spritesheets"); GUID = {}
for f in os.listdir(SP):
    if f.endswith("_UI_VFX.png.meta"): GUID[re.search(r"guid: (\w+)", open(os.path.join(SP, f)).read())[1]] = f[:-5]
VFX = {}
for f in os.listdir(SP):
    if not f.startswith("VFX_Chest_") or not f.endswith(".asset"): continue
    t = open(os.path.join(SP, f), encoding="utf8").read(); sh = GUID.get(re.search(r"texture: \{fileID: \d+, guid: (\w+)", t)[1])
    if not sh: continue
    num = lambda pat: [float(v) for v in re.search(pat, t, re.S).groups()]
    x, y, w, h = map(round, num(r"m_Rect:.*?x: (\S+).*?y: (\S+).*?width: (\S+).*?height: (\S+)")); px, py = num(r"m_Pivot: \{x: (\S+), y: (\S+)\}")
    if sh not in SHEET: SHEET[sh] = Image.open(os.path.join(SP, sh)).convert("RGBA")
    im = SHEET[sh].crop((x, SHEET[sh].height - y - h, x + w, SHEET[sh].height - y))
    VFX.setdefault(sh[:3], {})[re.search(r"m_Name: (\w+)", t)[1]] = (im, round(px * w), round((1 - py) * h), int(re.search(r"(\d+)$", re.search(r"m_Name: (\w+)", t)[1])[1]), py * h)
fx, fxseq = 0, []
for s in ("40K", "AOS"):
    r = []
    low = round(max((q for k, q in VFX[s].items() if re.fullmatch(r"VFX_Chest_Open_\d+", k)), key=lambda q: q[3])[4])  # what it stands on, below its middle
    for kind, n in (("Appear", 11), ("Open", 8), ("Open_Front", 8), ("Loop", 20), ("Loop_Front", 20)):
        fr = [VFX[s].get("VFX_Chest_%s_%d" % (kind, i + 1)) for i in range(n)]; fr = [q for q in fr if q]
        l = max(q[1] for q in fr); u = max(q[2] for q in fr); rr = max(q[0].width - q[1] for q in fr); d = max(q[0].height - q[2] for q in fr)
        r.append((fx, len(fr), l + rr, u + d, l, u, low))
        for im, px, py, _, _ in fr:
            c = Image.new("RGBA", (l + rr, u + d)); c.paste(im, (l - px, u - py)); raw(c, "uifx_%d.raw" % fx); fx += 1; area += c.width * c.height
    fxseq.append(r)
# its light, sparks and prizes
UICH = []
CH = [("GLOW32", "VFX_Glow_32"), ("GLOWA", "VFX_Glow_A"), ("RING", "VFX_TreasureChest_RingPulse"), ("HALO", "VFX_TreasureChest_Glow"), 
      ("RINGA", "VFX_Ring_A"), ("DISC", "Animation_Passive_CircleBG_0")] + [("EMBER%d" % i, "VFX_Fire_Ember_%d" % (i + 1)) for i in range(12)]
for e, n in CH:
    t = open(os.path.join(SP, n + ".asset"), encoding="utf8").read(); g = re.search(r"texture: \{fileID: \d+, guid: (\w+)", t)[1]
    if g not in GUID: GUID[g] = next(f[:-5] for f in ("WS_VFX.png.meta", "vfx.png.meta", "40K_VFX.png.meta") if g in open(os.path.join(SP, f)).read())
    if GUID[g] not in SHEET: SHEET[GUID[g]] = Image.open(os.path.join(SP, GUID[g])).convert("RGBA")
    x, y, w, h = (round(float(v)) for v in re.search(r"m_Rect:.*?x: (\S+).*?y: (\S+).*?width: (\S+).*?height: (\S+)", t, re.S).groups()); sh = SHEET[GUID[g]]
    UICH.append((e, sh.crop((x, sh.height - y - h, x + w, sh.height - y))))
# HitStar2 and HitStarWhite2 are only a pink filler in the game's own files (PC and phone): these two stars are ours
for e, spokes in (("STAR", 0.55), ("STARW", 0.8)):
    im = Image.new("RGBA", (32, 32)); px = []
    for i in range(1024):
        x, y = abs(i % 32 - 15.5), abs(i // 32 - 15.5); a, b = (x + y) * 0.7071, abs(x - y) * 0.7071
        v = max(1 - (x + y + 4 * (x * y) ** 0.5) / 16, spokes * (1 - (a + b + 4 * (a * b) ** 0.5) / 12), 0); px.append((255, 255, 255, round(255 * min(1, v * 1.5))))
    im.putdata(px); UICH.append((e, im))
im = Image.new("RGBA", (64, 64))
im.putdata([(255, 255, 255, round(255 * max(0, 1 - ((i % 64 - 31.5) ** 2 + (i // 64 - 31.5) ** 2) ** 0.5 / 32))) for i in range(4096)]); UICH.append(("RADIAL", im))
for i, (_, im) in enumerate(UICH): raw(im, "uich_%d.raw" % i); area += im.width * im.height

# tarot and celestial cards, in the order of ARCANA_DEFS
ARC = re.findall(r'"(Arcana_\w+_64px)"', open(os.path.join(ROOT, "src/generated_meta.h"), encoding="utf8").read())
for f in os.listdir(SP):
    if f.startswith("Arcana_") and f.endswith(".png.meta"): GUID[re.search(r"guid: (\w+)", open(os.path.join(SP, f)).read())[1]] = f[:-5]
for i, n in enumerate(ARC):
    t = open(os.path.join(SP, n + ".asset"), encoding="utf8").read(); sh = GUID[re.search(r"texture: \{fileID: \d+, guid: (\w+)", t)[1]]
    x, y, w, h = (round(float(v)) for v in re.search(r"m_Rect:.*?x: (\S+).*?y: (\S+).*?width: (\S+).*?height: (\S+)", t, re.S).groups())
    if sh not in SHEET: SHEET[sh] = Image.open(os.path.join(SP, sh)).convert("RGBA")
    c = Image.new("RGBA", (64, 64)); c.paste(SHEET[sh].crop((x, SHEET[sh].height - y - h, x + w, SHEET[sh].height - y)), ((64 - w) // 2, (64 - h) // 2)); raw(c, "uiarc_%d.raw" % i); area += 64 * 64 * 1
# the same cards in full, then the two card backs
for i, n in enumerate([n[:-5] for n in ARC] + ["Arcana_EmperorsTarot_Backing", "Arcana_Celestial_Orrery_Backing"]):
    t = open(os.path.join(SP, n + ".asset"), encoding="utf8").read(); sh = SHEET[GUID[re.search(r"texture: \{fileID: \d+, guid: (\w+)", t)[1]]]
    x, y, w, h = (round(float(v)) for v in re.search(r"m_Rect:.*?x: (\S+).*?y: (\S+).*?width: (\S+).*?height: (\S+)", t, re.S).groups())
    c = sh.crop((x, sh.height - y - h, x + w, sh.height - y)).resize((91, 130), Image.LANCZOS); raw(c, "uiarcb_%d.raw" % i); area += 91 * 130

with open(os.path.join(ROOT, "src/generated_ui.h"), "w", newline="\n") as f:
    f.write("// Generated by tools/gen_ui.py -- do not edit.\n#pragma once\nenum {\n")
    for n, _ in rows: f.write("  UI_%s,\n" % n)
    f.write("  UI_COUNT };\n#define UI_PIC_COUNT %d\n// size and 9-slice border (left, top, right, bottom) of each picture\n" % len(pics))
    f.write("static const short UI_PIC[UI_PIC_COUNT][6] = {\n" + "".join("  {%d,%d, %d,%d,%d,%d}, // %d %s %s\n" % (*p[0], *p[1], i, p[3], p[2]) for i, p in enumerate(pics)) + "};\n")
    f.write("static const unsigned char UI_IN_HUD[UI_PIC_COUNT] = {" + ",".join(str(int(bool(HUD.match(p[2])))) for p in pics) + "};\n")
    f.write("// picture of each sprite in 40K, Age of Sigmar and the neutral skin (-1: none)\nstatic const short UI_OF[UI_COUNT][3] = {\n")
    f.write("".join("  {%d,%d,%d}, // %s\n" % (*r, n) for n, r in rows) + "};\n")
    f.write("enum { %s, UIBG_COUNT };\nstatic const struct { const char *file; short w, h; } UIBG[UIBG_COUNT] = {\n" % ", ".join("UIBG_" + n.upper() for n, _ in BG))
    f.write("".join('  {"app0:%s", %d, %d},\n' % (bgfile(n), *im.size) for n, im in BG) + "};\n")
    f.write("#define CREDIT_LOGOS %d // UIBG_CR0_0.. in 40K, UIBG_CR1_0.. in Age of Sigmar; the height of each one's place\nstatic const short CREDIT_LOGO_H[CREDIT_LOGOS] = {%s};\n" % (len(CRED), ",".join(str(c["height"] // 2) for c in CRED)))
    f.write("// the reward page's chest: it appears, opens, the front of that, stays open, the front of that (first frame, count, size, pivot, what it stands on below the pivot)\n#define UIFX_COUNT %d\n#define UIARC_COUNT %d\nstatic const short UIFX_SEQ[2][5][7] = {\n" % (fx, len(ARC)))
    f.write("".join("  {" + ", ".join("{%d,%d,%d,%d,%d,%d,%d}" % q for q in r) + "},\n" for r in fxseq) + "};\n")
    f.write("enum { %s, UICH_COUNT };\nstatic const short UICH[UICH_COUNT][2] = {%s};\n" % (", ".join("UICH_" + e for e, _ in UICH), ", ".join("{%d,%d}" % im.size for _, im in UICH)))
print("%d sprites, %d pictures + %d backgrounds, %.2f MB unpacked" % (len(rows), len(pics), len(BG), area * 4 / 1048576))
