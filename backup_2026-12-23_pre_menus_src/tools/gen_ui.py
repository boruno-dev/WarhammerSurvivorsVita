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
seq = lambda n, c, d=2: [("%s_%0" + str(d) + "d") % (n, i) for i in range(c)]
NAMES = """
Button_Dataslate_Default Button_Dataslate_Focused Button_Dataslate_Selected Button_Dataslate_Destructive Button_Dataslate_DestructiveFocused
Button_Dataslate_Unavailable Button_Dataslate_UnavailableFocused Button_Start_Default Button_Start_Focused
Button_Default Button_Focused Button_Destructive Button_DestructiveFocused Button_Glow
Frame_Content_Default Frame_Content_Focused Frame_Content_Selected Frame_Content_NoFill Frame_Content_Focused_NoFill Frame_Content_Selected_NoFill
Frame_Content_OpaqueDark Frame_Content_Unavailable Frame_Content_UnavailableFocused Frame_Content_Thick
Frame_Content_Sealed Frame_Content_Sealed_Focused
Frame_Mini_Default Frame_Mini_Focused Frame_Mini_Selected Frame_Mini_SelectedFocused Frame_Mini_Destructive Frame_Mini_DestructiveFocused
Frame_Mini_Unavailable Frame_Mini_UnavailableFocused Frame_Mini_Winged Frame_Mini_Transparent Frame_Mini_Treasure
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
Element_OffscreenIndicatorArrow Element_OffscreenIndicatorMask Element_OffscreenIndicator_QuestionMark Element_PauseMap_PlayerLocation
HUD_LevelProgressBar HUD_PauseFrame HUD_TopFrame_Slimline
HUD_BossHealthBar_Bar HUD_BossHealthBar_Dock HUD_BossHealthBar_InnerPattern HUD_BossHealthBar_Marker
Icon_Banish Icon_Bestiary Icon_Collection Icon_Credits Icon_Exit Icon_Eyeball Icon_PaintPots Icon_Pause Icon_Powerups Icon_Reroll
Icon_SecretsMenu Icon_Settings Icon_Skip Icon_Unlocks Icon_QuestionMark Icon_Rescue Icon_Makari
Input_CheckBox_Check_Holo Input_Checkbox_Default Input_Checkbox_Focused Input_Checkbox_Unavailable Input_Checkbox_Tick_20 Input_Checkbox_Tick_42 Input_Checkbox_Tick_Outlined
Input_SliderBar_NoFill Input_SliderBar_Fill Input_SliderBar_Indicator_Default Input_SliderBar_Indicator_Focused
Input_Options_Accessibility Input_Options_Display Input_Options_Gameplay Input_Options_Sound
Relic_PaintPot_External Relic_PaintPot_Internal
""".split() + seq("Element_OffscreenIndicator", 8) + seq("Element_Breadcrumb", 6) + seq("Frame_WeaponSlots_Evo", 18) + seq("Frame_WeaponSlots_Gift", 18)
# what the in-game HUD and the start of every page need: kept on the same page as the game's sprites
HUD = re.compile(r"^(HUD_|Icon_Pause$|Element_KillsSkull|Frame_(Weapon|Passive)Slots|Element_LevelPip|Element_Offscreen|Element_Header_Currency|Element_LightlyDistressedCircle|Icon_(Rescue|QuestionMark)$|Element_Banner_Large|Element_Lock$|Relic_PaintPot)")
# patterns that are repeated on screen: a bigger piece means far fewer quads
TILE = {"Frame_Main_Scanlines": (10, 10), "Element_Divider_DashedLine_Horizontal": (32, 1), "Element_Divider_DashedLine_Vertical": (1, 32)}
SHEET = {}
def cut(sheet, name):
    s = J[sheet][name]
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
    if f.startswith(("ui_", "uihud_", "uibg_", "uifx_")): os.remove(os.path.join(A, f))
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
for i, s in enumerate(("40K", "AOS")):
    BG += [("back%d" % i, Image.open(T + "/%s_MMU_MobileLandscape_BG.png" % s).convert("RGBA")),
           ("hero%d" % i, Image.open(T + "/%s_MMU_MobileLandscape_Char.png" % s).convert("RGBA")),
           ("card%d" % i, fit("%s_SiloSelectButton_Landscape.png" % s, 292, 100))]
for n, im in BG: raw(im, "uibg_%s.raw" % n); area += im.width * im.height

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
    VFX.setdefault(sh[:3], {})[re.search(r"m_Name: (\w+)", t)[1]] = (im, round(px * w), round((1 - py) * h))
fx, fxseq = 0, []
for s in ("40K", "AOS"):
    r = []
    for kind, n in (("Open", 8), ("Loop", 20)):
        fr = [VFX[s].get("VFX_Chest_%s_%d" % (kind, i + 1)) for i in range(n)]; fr = [q for q in fr if q]
        l = max(q[1] for q in fr); u = max(q[2] for q in fr); rr = max(q[0].width - q[1] for q in fr); d = max(q[0].height - q[2] for q in fr)
        r.append((fx, len(fr), l + rr, u + d, l, u))
        for im, px, py in fr:
            c = Image.new("RGBA", (l + rr, u + d)); c.paste(im, (l - px, u - py)); raw(c, "uifx_%d.raw" % fx); fx += 1; area += c.width * c.height
    fxseq.append(r)

with open(os.path.join(ROOT, "src/generated_ui.h"), "w", newline="\n") as f:
    f.write("// Generated by tools/gen_ui.py -- do not edit.\n#pragma once\nenum {\n")
    for n, _ in rows: f.write("  UI_%s,\n" % n)
    f.write("  UI_COUNT };\n#define UI_PIC_COUNT %d\n// size and 9-slice border (left, top, right, bottom) of each picture\n" % len(pics))
    f.write("static const short UI_PIC[UI_PIC_COUNT][6] = {\n" + "".join("  {%d,%d, %d,%d,%d,%d}, // %d %s %s\n" % (*p[0], *p[1], i, p[3], p[2]) for i, p in enumerate(pics)) + "};\n")
    f.write("static const unsigned char UI_IN_HUD[UI_PIC_COUNT] = {" + ",".join(str(int(bool(HUD.match(p[2])))) for p in pics) + "};\n")
    f.write("// picture of each sprite in 40K, Age of Sigmar and the neutral skin (-1: none)\nstatic const short UI_OF[UI_COUNT][3] = {\n")
    f.write("".join("  {%d,%d,%d}, // %s\n" % (*r, n) for n, r in rows) + "};\n")
    f.write("enum { %s, UIBG_COUNT };\nstatic const struct { const char *file; short w, h; } UIBG[UIBG_COUNT] = {\n" % ", ".join("UIBG_" + n.upper() for n, _ in BG))
    f.write("".join('  {"app0:uibg_%s.raw", %d, %d},\n' % (n, *im.size) for n, im in BG) + "};\n")
    f.write("// the reward page's chest: opening, then open, for each universe (first frame, count, size, pivot)\n#define UIFX_COUNT %d\nstatic const short UIFX_SEQ[2][2][6] = {\n" % fx)
    f.write("".join("  {" + ", ".join("{%d,%d,%d,%d,%d,%d}" % q for q in r) + "},\n" for r in fxseq) + "};\n")
print("%d sprites, %d pictures + %d backgrounds, %.2f MB unpacked" % (len(rows), len(pics), len(BG), area * 4 / 1048576))
