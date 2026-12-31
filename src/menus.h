// The screens outside a run: universe, main menu, character and mission select,
// enhancements, objectives, Bit Box, bestiarium, paint pots, options, credits.
// Each has a draw function and an input function; layouts are those of the PC build
// (see ui.h). The screens during a run are in panels.h. Included by main.c.
#pragma once
#include "ui.h"

// ---------------------------------------------------------------- what things are called and look like
static Tex *item_pic(int it) { int a = it >= 0 && it < IT_COUNT ? ITEM_ART_OF[it] : -1; return a < 0 ? NULL : &item_tex[ITEM_ART[a].first + (int)(ui_t * 8.0f) % ITEM_ART[a].n]; }
static Tex *equip_pic(int w) { return w >= 1000 ? &pasicon_tex[PASSIVE_DEFS[w - 1000].icon] : &wicon_tex[w]; }
static const char *equip_name(int w) { return w >= 1000 ? PASSIVE_DEFS[w - 1000].name : WEAPON_DEFS[w].name; }
static const char *equip_desc(int w) { return w >= 1000 ? PASSIVE_DEFS[w - 1000].desc : WEAPON_DEFS[w].desc; }
static int equip_max(int w) { return w >= 1000 ? PASSIVE_DEFS[w - 1000].max_rank : WEAPON_DEFS[w].max_level; }
static const short STAGE_ICON[STAGE_COUNT_ALL] = {
  UI_StageIcon_ImperialBastion, UI_StageIcon_Gallowdark, UI_StageIcon_OrkStronghold, UI_StageIcon_ImperialShipyard, UI_StageIcon_DeathworldInvasion, UI_StageIcon_DesertWasteland,
  UI_StageIcon_GreatParch, UI_StageIcon_SkrappaSpill, UI_StageIcon_BloodwindSpoil, UI_StageIcon_UnderEmpire, UI_StageIcon_Hammerhal, UI_StageIcon_Gnarlwood,
  UI_StageIcon_HobbyTable, UI_StageIcon_TheWarp, UI_StageIcon_HobbyTable, UI_StageIcon_Necropolis};
static void arcana_pic(int i, float x, float y, float s, unsigned int tint) { pic_box(&uiarc_tex[i], x, y, s, s, tint); }
static void pot_pic(int p, float x, float y, float s, float a) {
  ui_box(UI_Relic_PaintPot_Internal, x, y, s, s, hexa(POT_DEFS[p].rgb, a));
  ui_box(UI_Relic_PaintPot_External, x, y, s, s, hexa(0xffffff, a));
}
static void reward_pic(int kind, int i, float x, float y, float s) {
  switch (kind) {
    case RW_WEAPON: pic_box(&wicon_tex[i], x, y, s, s, WHITE); break;
    case RW_PASSIVE: pic_box(&pasicon_tex[PASSIVE_DEFS[i].icon], x, y, s, s, WHITE); break;
    case RW_HERO: case RW_SKIN: pic_box(&portrait_tex[kind == RW_SKIN ? SKIN_DEFS[i].hero : i], x, y, s, s, WHITE); break;
    case RW_STAGE: case RW_HYPER: ui_box(STAGE_ICON[i], x, y, s, s, WHITE); break;
    case RW_ITEM: if (item_pic(i)) pic_box(item_pic(i), x, y, s, s, WHITE); break;
    case RW_ARCANA: arcana_pic(i, x, y, s, WHITE); break;
    case RW_UPGRADE: pic_box(&pasicon_tex[UP_DEFS[i].icon], x, y, s, s, WHITE); break;
    case RW_PAINT: pot_pic(i, x, y, s, 1); break;
    default: coin(x, y, s); break;
  }
}
static void reward_name(int kind, int i, char *b, size_t n) {
  switch (kind) {
    case RW_WEAPON: snprintf(b, n, "%s", WEAPON_DEFS[i].name); break;
    case RW_PASSIVE: snprintf(b, n, "%s", PASSIVE_DEFS[i].name); break;
    case RW_HERO: snprintf(b, n, "%s", HERO_DEFS[i].name); break;
    case RW_SKIN: snprintf(b, n, "Skin: %s", HERO_DEFS[SKIN_DEFS[i].hero].name); break;
    case RW_STAGE: snprintf(b, n, "%s", STAGE_DEFS[i].name); break;
    case RW_HYPER: snprintf(b, n, "'Eavy Metal %s", STAGE_DEFS[i].name); break;
    case RW_ITEM: snprintf(b, n, "%s", i >= 0 ? ITEM_DEFS[i].name : "???"); break;
    case RW_ARCANA: snprintf(b, n, "%s", ARCANA_DEFS[i].name); break;
    case RW_UPGRADE: snprintf(b, n, "%s", UP_DEFS[i].name); break;
    case RW_PAINT: snprintf(b, n, "%s", POT_DEFS[i].name); break;
    default: snprintf(b, n, "%d Coins", i); break;
  }
}
static void ach_reward(int a, char *b, size_t n) { // "Unlocked: x, y"
  size_t k = (size_t)snprintf(b, n, "%s", ACH_DEFS[a].rewards.n ? ach_done(a) ? "Unlocked: " : "Unlocks: " : "");
  for (int r = 0; r < ACH_DEFS[a].rewards.n && k + 2 < n; r += 2) {
    char nm[80];
    reward_name(LISTS[ACH_DEFS[a].rewards.at + r], LISTS[ACH_DEFS[a].rewards.at + r + 1], nm, sizeof(nm));
    k += (size_t)snprintf(b + k, n - k, "%s%s", r ? ", " : "", nm);
  }
}
static void ach_pic(int a, float x, float y, float s) {
  if (ACH_DEFS[a].rewards.n) reward_pic(LISTS[ACH_DEFS[a].rewards.at], LISTS[ACH_DEFS[a].rewards.at + 1], x, y, s);
  else ui_box(UI_Icon_Unlocks, x, y, s, s, WHITE);
}

// ---------------------------------------------------------------- lists and grids
static int nav_grid(int *sel, int n, int cols, unsigned e) { // 1 if it moved
  int was = *sel;
  if ((e & SCE_CTRL_LEFT) && *sel > 0) (*sel)--;
  if ((e & SCE_CTRL_RIGHT) && *sel < n - 1) (*sel)++;
  if ((e & SCE_CTRL_UP) && *sel >= cols) *sel -= cols;
  if ((e & SCE_CTRL_DOWN) && *sel / cols < (n - 1) / cols) *sel = *sel + cols < n ? *sel + cols : n - 1;
  if (*sel >= n) *sel = n - 1;
  if (*sel < 0) *sel = 0;
  if (*sel != was) sfx_trigger(SFX_UI_HOVER);
  return *sel != was;
}
static int nav_list(int *sel, int n, int page, unsigned e) {
  int was = *sel;
  if (e & SCE_CTRL_UP) *sel = (*sel + n - 1) % (n ? n : 1);
  if (e & SCE_CTRL_DOWN) *sel = (*sel + 1) % (n ? n : 1);
  if (page && (e & SCE_CTRL_LEFT)) *sel -= page;
  if (page && (e & SCE_CTRL_RIGHT)) *sel += page;
  if (*sel >= n) *sel = n - 1;
  if (*sel < 0) *sel = 0;
  if (*sel != was) sfx_trigger(SFX_UI_HOVER);
  return *sel != was;
}
static int view_from(int sel, int shown, int all) { // the first row to show so that sel is near the middle
  int f = sel - shown / 2;
  if (f > all - shown) f = all - shown;
  return f > 0 ? f : 0;
}

// ---------------------------------------------------------------- character statistics
typedef struct { const char *label; int icon; char val[16]; } StatRow;
static const struct { const char *label; unsigned char stat, icon, fmt; } STAT_ROWS[19] = { // fmt: WsCharacterStatsModule's 1 number, 2 signed, 3 one decimal, 4 and 5 percent
  {"Wounds", STAT_MAXHP, STI_WOUNDS, 1}, {"Toughness", STAT_REGEN, STI_TOUGHNESS, 3}, {"Save", STAT_ARMOR, STI_SAVE, 2}, {"Move", STAT_MOVE, STI_MOVE, 4},
  {"Strength", STAT_POWER, STI_STRENGTH, 4}, {"Skill", STAT_SPEED, STI_SKILL, 4}, {"Sustain", STAT_DURATION, STI_SUSTAIN, 4}, {"Range", STAT_AREA, STI_RANGE, 4},
  {"Reload", STAT_COOLDOWN, STI_RELOAD, 4}, {"Attacks", STAT_AMOUNT, STI_ATTACKS, 2}, {"Redeployment", STAT_REVIVALS, STI_REDEPLOY, 2}, {"Aura", STAT_MAGNET, STI_AURA, 5},
  {"Chance", STAT_LUCK, STI_CHANCE, 4}, {"Veterancy", STAT_GROWTH, STI_VETERANCY, 4}, {"Tithe", STAT_GREED, STI_TITHE, 4}, {"Corruption", STAT_CURSE, STI_CORRUPTION, 4},
  {"Reroll", STAT_REROLLS, STI_REROLL, 2}, {"Skip", STAT_SKIPS, STI_SKIP, 2}, {"Banish", STAT_BANISH, STI_BANISH, 2}};
static void stat_text(int row, float v, char *b, size_t n) {
  int f = STAT_ROWS[row].fmt;
  if (f == 1) { snprintf(b, n, "%.0f", v); return; }
  if (f >= 4) v = (f == 4 || v >= 1.0f ? v - 1.0f : v) * 100.0f; // the base of these is 1, shown as nothing
  if (fabsf(v) < 0.05f) snprintf(b, n, "-");
  else if (f >= 4) snprintf(b, n, "%+.0f%%", v);
  else snprintf(b, n, f == 3 ? "%.1f" : "%+.0f", v);
}
static void stat_table(const float *st, float x, float y, float w, float gap, float size, float icon, float pitch) { // two columns, read along the rows
  for (int i = 0; i < 19; i++) {
    float cx = x + (float)(i & 1) * (w + gap), cy = y + (float)(i >> 1) * pitch;
    char b[16]; stat_text(i, st[STAT_ROWS[i].stat], b, sizeof(b));
    pic_box(&ui_staticon[STAT_ROWS[i].icon], cx, cy, icon, icon, WHITE);
    t_left(cx + icon + 7, cy + (icon - size) * 0.5f, size, C_BODY, "%s", STAT_ROWS[i].label);
    t_value(cx + w, cy + (icon - size) * 0.5f, size, C_VALUE, b);
  }
}
static void hero_stats(int hero, float *st) { // before a run: the character's own values with the enhancements bought
  Player keep = P;
  memset(&P, 0, sizeof(P));
  P.hero = hero; P.level = 1;
  float luck = cur_luck_bonus; cur_luck_bonus = 0;
  recompute_stats();
  cur_luck_bonus = luck;
  memcpy(st, P.st, sizeof(P.st));
  P = keep;
}

// ---------------------------------------------------------------- questions
enum { PU_NONE, PU_QUIT, PU_REFUND, PU_UNSEAL, PU_QUITRUN };
static int armoury;
static int popup = PU_NONE, popup_yes = 0;
static void popup_open(int k) { popup = k; popup_yes = 0; }
static void popup_draw(void) {
  static const char *const T[] = {"", "Quit", "Refund All", "Unseal All", "Quit"}, *const X[] = {"", "Are you sure you want to quit the game?",
    "Are you sure you want to refund all your Enhancements? This will reset all your Enhancement ranks to 0 and refund you your spent coins.",
    "Are you sure you want to Unseal all items?", "Are you sure you want to quit this run? Any completed objectives will be saved."};
  if (!popup) return;
  font_flush();
  gfx_rect(0, 0, SCREEN_W, SCREEN_H, hexa(0x000000, 0.72f));
  float x = 270, y = 170, w = 420, h = 204;
  ui9(UI_Frame_Mini_Winged, x, y, w, h);
  t_mid(480, y + 22, 24, skin == SK_AOS ? C_ITEM : C_TITLE, "%s", T[popup]);
  divider(x + 60, y + 56, w - 120);
  t_para_mid(x + 30, y + 74, w - 60, 16, skin == SK_NEUTRAL ? WHITE : C_BODY, X[popup], 4);
  button(B_SLATE, !popup_yes, x + 34, y + h - 54, 164, 34, 18, GLYPH_CIRCLE, -1, "Cancel");
  button(B_SLATE_RED, popup_yes, x + w - 198, y + h - 54, 164, 34, 18, popup_yes ? GLYPH_CROSS : -1, -1, "Confirm");
}
static int popup_input(unsigned e) { // the question that was answered with yes, or PU_NONE
  int was = popup;
  if (e & (SCE_CTRL_LEFT | SCE_CTRL_RIGHT)) popup_yes ^= 1, sfx_trigger(SFX_UI_HOVER);
  if (e & (SCE_CTRL_CIRCLE | SCE_CTRL_CROSS)) sfx_trigger(SFX_POPUP_HIDE);
  if (e & SCE_CTRL_CIRCLE) popup = PU_NONE;
  if (e & SCE_CTRL_CROSS) { popup = PU_NONE; if (popup_yes) return was; }
  return PU_NONE;
}

// ---------------------------------------------------------------- loading, title picture, universe
static void loading_page(float t) { // Curtain: black, with a nurgling in the corner
  gfx_rect(0, 0, SCREEN_W, SCREEN_H, HEX(0x000000));
  int e = UI_E_Dea_Nurgling_A_i01 + (int)(t * 8.0f) % 4; float s = 45.0f / 42.0f;
  if (ui(e)->data && ui(e)->data->mem) draw_sprite(ui(e), 904, 515 - ui_h(e) * s * 0.5f, s, s, 0, WHITE);
  t_left(801, 497, 18.6f, WHITE, "Loading");
}
static void draw_loading(void) { // only the first page of pictures is there at boot
  float t = (float)(sceKernelGetProcessTimeWide() / 1000) * 0.001f;
  skin = SK_NEUTRAL; loading_page(t);
}
static float splash_t = 0;
static void splash_draw(void) {
  if (state == ST_WARNING) { gfx_rect(0, 0, SCREEN_W, SCREEN_H, HEX(0x000000)); gfx_tex_tl(&uibg_tex[UIBG_WARNING], 48, 122, 1, 1, WHITE); return; }
  if (state == ST_LOGO) { // what the PC game opens with for five seconds: the art at half its light and the logo
    draw_sprite(&uibg_tex[UIBG_SPLASH], 480, 272, 1, 1, 0, HEX(0x7f7f7f));
    gfx_tex_tl(&uibg_tex[UIBG_LOGO], 276, 200, 1, 1, WHITE);
    float dark = fmaxf(1 - splash_t / 0.5f, (splash_t - 4.5f) / 0.5f);
    if (dark > 0) gfx_rect(0, 0, SCREEN_W, SCREEN_H, hexa(0x000000, dark));
    return;
  }
  // the PC's title page: places from its layout at half size; the logo is wiped in (0.5 s, out-quad), the prompt goes on and off every 0.5 s
  bg_cover(UIBG_SPLASH, 1);
  Tex *l = &uibg_tex[UIBG_LOGO], *s = &uibg_tex[UIBG_SHADOW];
  float k = clampf(splash_t / 0.5f, 0, 1); k *= 2 - k;
  tex_part(s, 0, 0, s->w, s->h, 140, 307, 819, 407, 1, WHITE);
  tex_part(s, 0, 0, s->w, s->h, -150, 430, 1111, 552, 1, WHITE);
  gfx_tex_tl(&uibg_tex[UIBG_LEGAL], 10, 457, 1, 1, WHITE);
  tex_part(l, 0, 0, (float)l->w * k, l->h, 276, 200, 276 + (float)l->w * k, 200 + l->h, 0, WHITE);
  if (fmodf(splash_t, 1.0f) < 0.5f) t_mid(480, 348, 18, hexa(0xffffff, state == ST_SPLASH ? splash_t / 0.8f : 1), "Press any button");
  if (state == ST_SPLASH) gfx_rect(0, 0, SCREEN_W, SCREEN_H, hexa(0x000000, 1.0f - splash_t / 0.8f));
}
static const char *const UNIVERSE[2] = {"Warhammer 40,000", "Warhammer Age of Sigmar"};
static void ember_rain(float strength) { // glowing specks that rise from the bottom of the universe and result pages
  int was = g_blend_add; g_blend_add = 1;
  for (int i = 0; i < 26; i++) {
    float life = 3.0f + (float)(i % 5) * 0.7f, k = fmodf(ui_t + (float)i * 1.37f, life) / life;
    float x = fmodf((float)i * 173.0f + (float)((int)((ui_t + (float)i * 1.37f) / life) * 97), 960.0f) + dsin(ui_t * 1.3f + (float)i) * 14.0f;
    gfx_rect(x, 544 - k * (60 + (float)(i % 7) * 26), 2 + (float)(i & 1), 2 + (float)(i & 1), hexa(silo_sel ? 0x40b0ff : 0xff7a20, (1.0f - k) * strength));
  }
  g_blend_add = was;
}
static void silo_draw(void) {
  draw_sprite(ui(UI_Frame_Main_BGTexture), 480, 272, 4.03f, 4.03f, 0, WHITE);
  gfx_rect(0, 0, SCREEN_W, SCREEN_H, hexa(silo_sel ? 0x002334 : 0x340900, 0.45f));
  ember_rain(0.8f);
  for (int s = 0; s < 2; s++) {
    float y = 75 + (float)s * 107;
    Tex *t = &uibg_tex[s ? UIBG_CARD1 : UIBG_CARD0];
    gfx_tex_tl(t, 30, y, 292.0f / (float)t->w, 100.0f / (float)t->h, s == silo_sel ? WHITE : HEX(0x9a9a9a));
    gfx_rect(33, y + 3, 286, 21, hexa(0x000000, 0.67f));
    ui9(s == silo_sel ? UI_Frame_SiloSelect_Selected : UI_Frame_SiloSelect_Default, 30, y, 292, 100);
    t_left(40, y + 6, 18, HEX(s == silo_sel ? 0xffdd00 : 0xffffff), "%s", UNIVERSE[s]);
  }
  int b = silo_sel ? UIBG_BACK1 : UIBG_BACK0;
  float s = 1.57f * 640.0f / (float)uibg_tex[b].w, ox = 640 - (float)uibg_tex[b].w * s * 0.5f, oy = 281 - (float)uibg_tex[b].h * s * 0.5f;
  for (int k = 0; k < 2; k++) tex_part(&uibg_tex[b + k], (345 - ox) / s, (72 - oy) / s, (935 - ox) / s, (490 - oy) / s, 345, 72, 935, 490, 0, WHITE);
  gfx_rect(345, 72, 590, 36, hexa(0x000000, 0.67f));
  t_left(353, 79, 21, WHITE, "%s", UNIVERSE[silo_sel]);
  gfx_rect(352, 385, 232, 62, hexa(0x000000, 0.67f));
  for (int i = 0; i < 2; i++) ui_box(UI_Element_Bullet_Diamond, 360, 392 + (float)i * 29, 14, 14, WHITE);
  t_left(382, 391, 16, WHITE, "Completion"); t_right(577, 391, 16, WHITE, "%d%%", ach_count_done() * 100 / (ach_count_all() ? ach_count_all() : 1));
  t_left(382, 420, 16, WHITE, "Time Played"); t_right(577, 420, 16, WHITE, "%02d:%02d:%02d", U->time / 3600, U->time / 60 % 60, U->time % 60);
  gfx_rect(345, 457, 590, 32, hexa(0x000000, 0.67f));
  t_fit(352, 465, 15, 576, 0, WHITE, silo_sel ? "Fight for Survival in the Mortal Realms against the Blades of Khorne, Gloomspite Gitz and Skaven."
                                              : "Battle against Tyranids, Orks and the Death Guard in the grim darkness of the Warhammer 40,000 universe.");
  ui9(UI_Frame_Content_Thick, 340, 68, 600, 426);
  gfx_rect(25, 346, 302, 146, hexa(0x000000, 0.48f));
  ui9(UI_Frame_Content_Thick, 20, 343, 312, 151);
  button(B_BIG_RED, 0, 30, 393, 292, 35, 16, GLYPH_CIRCLE, -1, "Quit");
  ui_box(UI_Element_Divider_HorizontalShort, 141, 432, 71, 7, WHITE);
  button(B_BIG, 0, 30, 444, 292, 40, 25, GLYPH_CROSS, -1, "START");
}
static void silo_input(unsigned e) {
  if (e & (SCE_CTRL_UP | SCE_CTRL_DOWN | SCE_CTRL_LEFT | SCE_CTRL_RIGHT)) { silo_sel ^= 1; hero_cursor = 0; rebuild_hero_filter(); sfx_trigger(silo_sel == SILO_AOS ? SFX_SILO_AOS : SFX_SILO_40K); }
  if (e & SCE_CTRL_CIRCLE) popup_open(PU_QUIT);
  if (e & (SCE_CTRL_CROSS | SCE_CTRL_START)) { state = ST_TITLE; menu_sel = 0; sfx_trigger(silo_sel == SILO_AOS ? SFX_SILO_GO_AOS : SFX_SILO_GO_40K); }
}

// ---------------------------------------------------------------- main menu
static const struct { const char *label; short icon, to; } MENU[] = {
  {"START", -1, ST_HEROSEL}, {"Enhancements", UI_Icon_Powerups, ST_SHOP}, {"Objectives", UI_Icon_Unlocks, ST_OBJECTIVES}, {"Bestiarium", UI_Icon_Bestiary, ST_BESTIARY},
  {"Bit Box", UI_Icon_Collection, ST_COLLECTION}, {"Paint Pots", UI_Icon_PaintPots, ST_PAINTPOTS}, {"Credits", UI_Icon_Credits, ST_CREDITS}};
static int relic_open(int k40, int aos) { return relic_have(silo_sel ? aos : k40); }
static int menu_rows(int *r) { int n = 0; for (int i = 0; i < 7; i++) if (MENU[i].to != ST_BESTIARY || relic_open(IT_RELIC_TOME_OF_ECTOLADES, IT_RELIC_CREATURA_MYTHOLOGICA)) r[n++] = i; return n; }
static void title_draw(void) {
  int b = silo_sel ? UIBG_BACK1 : UIBG_BACK0, r[7], n = menu_rows(r);
  bg_cover(b, 2.2f); bg_cover(b + 1, 2.2f);
  page_header("Main Menu");
  ui9(UI_Frame_Main_FloatingBottom, 0, 504, SCREEN_W, 40);
  ui9(UI_Frame_Start_Bottom, 20, 92, 250, 81);
  ui9(UI_Frame_Start, 20, 72, 250, 28);
  ui_box(UI_Frame_Start_Skull, 20, 60, 250, 42, WHITE);
  if (skin == SK_40K) { ui_fill(UI_Decal_Seal4_1, 7, 87, 27, 83, WHITE); ui_fill(UI_Decal_Seal1_1, 257, 87, 24, 60, WHITE); }
  else { ui_fill(UI_Decal_Frame_HangingChainL, -8, 99, 51, 80, WHITE); ui_fill(UI_Decal_Frame_HangingChainR, 249, 99, 47, 67, WHITE); }
  button(B_START, menu_sel == 0, 32, 105, 225, 56, 18, -1, -1, "START");
  ui9(UI_Frame_Mini_Winged, 20, 186, 250, 33 + (float)(n - 1) * 37.5f);
  for (int i = 1; i < n; i++) {
    float y = 206 + (float)(i - 1) * 37.5f;
    ui9(menu_sel == i ? UI_Button_Dataslate_Focused : UI_Button_Dataslate_Default, 40, floorf(y), 210, 30);
    unsigned c = menu_sel == i && skin == SK_40K ? HEX(0x000000) : WHITE;
    ui_box(MENU[r[i]].icon, 50, floorf(y) + 7, 16, 16, c);
    t_mid(145, floorf(y) + 8, 16, c, "%s", MENU[r[i]].label);
  }
}
static void title_input(unsigned e) {
  int r[7], n = menu_rows(r);
  nav_list(&menu_sel, n, 0, e);
  if (e & (SCE_CTRL_SELECT | SCE_CTRL_CIRCLE)) { state = ST_SILO; return; }
  if (e & SCE_CTRL_START) { options_return = ST_TITLE; options_sel = 0; state = ST_OPTIONS; return; }
  if (!(e & SCE_CTRL_CROSS)) return;
  state = MENU[r[menu_sel]].to;
  objectives_return = credits_return = ST_TITLE;
  objectives_sel = shop_sel = collection_sel = paint_sel = bestiary_sel = 0; credits_scroll = credits_t = 0;
  if (state == ST_HEROSEL) rebuild_hero_filter();
}

// ---------------------------------------------------------------- character select
static void herosel_draw(void) {
  page_back(); page_header_n("Character Select", 1); page_footer(1);
  ui9(UI_Frame_Filled, 20, 68, 330, 426);
  int n = hero_filtered_n, rows = (n + 3) / 4, first = view_from(hero_cursor / 4, 5, rows);
  for (int i = first * 4; i < n && i < (first + 5) * 4; i++) {
    int h = hero_filtered[i], st = hero_state(h), at = i - first * 4;
    float x = 33 + (float)(at % 4) * 73, y = 80 + (float)(at / 4) * 73;
    ui9(i == hero_cursor ? h == hero_sel ? UI_Frame_Mini_SelectedFocused_SmallCorners : UI_Frame_Mini_Focused : h == hero_sel ? UI_Frame_Mini_Selected_SmallCorners : UI_Frame_Mini_Default, x, y, 68, 68);
    pic_box(st == 3 ? &portrait_tex[h] : &portsil_tex[h], x + 9, y + 11, 44, 44, st == 3 ? WHITE : th(0x2d2d2d, 0x24304c));
    if (st == 1) ui_box(UI_Element_Lock, x + 15, y + 16, 38, 38, WHITE);
    if (st == 3) {
      ui_box(UI_Element_LightlyDistressedCircle24px, x + 34, y + 35, 30, 30, hexa(0x000000, 0.8f));
      pic_box(&wicon_tex[HERO_META[h].weapon], x + 37, y + 38, 24, 24, WHITE);
    }
    if (st == 2) {
      banner(x + 4, y + 42, 60, 20, hexa(0x000000, 0.65f));
      coin(x + 9, y + 45, 14);
      t_left(x + 26, y + 46, 13, U->coins > hero_price(h) ? WHITE : C_RED, "%d", hero_price(h));
    }
  }
  scrollbar(330, 80, 402, first, 5, rows);
  if (!n) return;
  int h = hero_filtered[hero_cursor], st = hero_state(h);
  Tex *t = &hero_frames_all[h][st == 3 ? (int)(ui_t * 6.0f) & 3 : 0];
  draw_sprite(t, 427, 128, 1.25f * (float)HERO_NATIVE_FACE[h], 1.25f, 0, st == 3 ? WHITE : HEX(0x606060));
  if (st == 1) ui_box(UI_Element_Lock, 398, 103, 58, 50, WHITE);
  else pic_box(&wicon_tex[HERO_META[h].weapon], 463, 132, 26, 26, WHITE);
  t_left(538, 75, 18, C_ITEM, "%s", HERO_DEFS[h].name);
  if (st == 1) { // how to get them
    for (int a = 0; a < ACH_COUNT; a++) for (int r = 0; r < ACH_DEFS[a].rewards.n; r += 2)
      if (LISTS[ACH_DEFS[a].rewards.at + r] == RW_HERO && LISTS[ACH_DEFS[a].rewards.at + r + 1] == h) { t_para(538, 101, 400, 16, C_BODY, ACH_DEFS[a].title, 4); a = ACH_COUNT - 1; break; }
  } else t_para(538, 101, 400, 16, C_BODY, HERO_DEFS[h].desc, 5);
  dash_h(355, 188, 585);
  t_left(360, 198, 16, C_ITEM, "Character Statistics");
  float s[STAT_COUNT]; hero_stats(h, s);
  stat_table(s, 360, 220, 256, 36, 13, 14, 21);
  button(B_START, 1, 760, 444, 180, 50, 24, st == 1 ? -1 : GLYPH_CROSS, -1, st == 1 ? "Locked" : st == 2 ? "Purchase" : "Next");
}
static void stagesel_open(void);
static void herosel_input(unsigned e) {
  nav_grid(&hero_cursor, hero_filtered_n, 4, e);
  if (e & SCE_CTRL_CIRCLE) { state = ST_TITLE; return; }
  if (!(e & SCE_CTRL_CROSS) || !hero_filtered_n) return;
  int h = hero_filtered[hero_cursor], st = hero_state(h);
  if (st == 2) {
    if (hero_buy(h)) { save_write(); sfx_trigger(SFX_UI_BUY); log_line("bought %s, %d coins left", HERO_DEFS[h].name, U->coins); } else sfx_trigger(SFX_UI_DENY);
  } else if (st == 3) { hero_sel = h; stagesel_open(); log_line("hero %s", HERO_DEFS[h].name); }
  else sfx_trigger(SFX_UI_DENY);
}

// ---------------------------------------------------------------- mission select
static int stage_list[16], stage_list_n = 0, mod_focus = -1; // mod_focus: the modifier under the cursor, -1 the list of missions
static const struct { const char *name, *desc; } MODS_TEXT[5] = {
  {"'Eavy Metal", "Both enemies and Characters have an increased Move stat. Characters also gain a Skill and Coin bonus."},
  {"Fast Attack", "Mission timer runs at double speed and Character's Veterancy is increased."},
  {"Grim Darkness", "Enemies are stronger and grow in strength over time."},
  {"Purity", "Rigorously enforces Weapon and Passive limits."},
  {NULL, NULL}}; // the cards: named after the universe
static int mode_arcana = 1;
static int *const MOD_FLAG[5] = {&mode_hyper, &mode_hurry, &mode_inverse, &mode_purity, &mode_arcana};
static int mods_open(int stage, int *m) { // the modifiers to offer here
  int n = 0;
  if (!stage_is_unlocked(stage)) return 0;
  if (stage_hyper_open(stage)) m[n++] = 0;
  if (relic_open(IT_RELIC_GYROTEMPORAL_VAULT, IT_RELIC_QUICKSILVER_DRAUGHT)) m[n++] = 1;
  if (relic_open(IT_RELIC_BOOK_OF_WOE, IT_RELIC_WARPSTONE_TALISMAN)) m[n++] = 2;
  if (relic_open(IT_RELIC_STANDARD_OF_THE_EMPEROR_ASCENDANT, IT_RELIC_OATHSTONE)) m[n++] = 3;
  if (relic_open(IT_RELIC_EMPERORS_TAROT_DECK, IT_RELIC_CELESTIAL_ORRERY)) m[n++] = 4;
  return n;
}
static void stagesel_open(void) {
  stage_list_n = 0;
  for (int i = 0; i < STAGE_COUNT_ALL; i++) if (STAGE_DEFS[i].silo == silo_sel && (!STAGE_DEFS[i].secret || stage_is_unlocked(i))) stage_list[stage_list_n++] = i;
  if (SV.invert_stages) for (int a = 0, b = stage_list_n - 1; a < b; a++, b--) { int t = stage_list[a]; stage_list[a] = stage_list[b]; stage_list[b] = t; }
  stage_sel = 0; mod_focus = -1;
  for (int i = 0; i < stage_list_n; i++) if (stage_list[i] == selected_stage_idx || (!stage_sel && stage_is_unlocked(stage_list[i]) && !stage_is_unlocked(stage_list[0]))) stage_sel = i;
  state = ST_STAGESEL;
}
static void pct_row(char *b, size_t n, float v) { if (fabsf(v) < 0.004f) snprintf(b, n, "--"); else snprintf(b, n, "%+.0f%%", v * 100.0f); }
// What there is to find in a mission: relics, a paint pot, people to rescue and one odd stick; drawn as a row of
// icons, faded and ticked once found. Returns how many are still missing.
static int stage_finds(int s, float x, int draw) {
  const StageDef *d = &STAGE_DEFS[s];
  int left = 0;
  for (int k = 0; k < 8; k++) {
    int have; Tex *t = 0;
    if (k < 4) { // the relays need the Teleportarium, the Anatomiser every trade agreement
      int r = d->relics[k];
      if (r < 0 || (r >= IT_RELIC_RELAY_IMPERIAL_BASTION_1 && r <= IT_RELIC_RELAY_IMPERIAL_SHIPYARD_1 && !relic_have(IT_RELIC_TELEPORTARIUM_STC)) || (r == IT_RELIC_ATMOSPHERIC_ANATOMISER && !brokk_done())) continue;
      have = relic_have(r); t = item_pic(r);
    } else if (k == 4) { if (d->paint < 0) continue; have = (SV.paints >> d->paint) & 1u; }
    else if (k < 7) { if (d->rescues[k - 5] < 0 || !relic_open(IT_RELIC_SIGNUM_ARRAY, IT_RELIC_CARTOARCANABULUM)) continue; have = hero_state(d->rescues[k - 5]) >= 2; t = ui(UI_Icon_Rescue); }
    else { if (strcmp(d->id, "WS_40K_ORK_STRONGHOLD") || !relic_have(IT_RELIC_AUSPEX)) continue; have = (U->pas_seen >> PAS_DA_LUCKY_STIKK) & 1u; t = ui(UI_Icon_Makari); }
    left += !have;
    if (!draw) continue;
    if (k == 4) pot_pic(d->paint, x, 158, 16, have ? 0.5f : 1); else if (t) pic_box(t, x, 158, 16, 16, hexa(0xffffff, have ? 0.5f : 1));
    if (have) ui_box(UI_Input_Checkbox_Tick_Outlined, x + 7, 165, 11, 11, th(0x5cac40, 0x00a1ef));
    x += 21;
  }
  return left;
}
static void stagesel_draw(void) {
  page_back(); page_header_n("Mission Select", 1); page_footer(1);
  ui9(UI_Frame_Filled, 20, 68, 290, 426);
  int first = view_from(stage_sel, 7, stage_list_n);
  for (int i = first; i < stage_list_n && i < first + 7; i++) {
    int s = stage_list[i], open = stage_is_unlocked(s), on = i == stage_sel;
    float x = 38, y = floorf(80 + (float)(i - first) * 57.5f), w = 247;
    if (open) {
      Tex *t = &stage_banner_tex[s];
      float k = 50.0f / (float)t->h, sw = fminf(w / k, (float)t->w);
      tex_part(t, 0, 0, sw, (float)t->h, x, y, x + w, y + 50, 0, hexa(0xffffff, on ? 1.0f : 0.75f));
    } else tex_part(&stage_ph_tex[silo_sel], 100, 0, w / 50.0f * 70.0f, 70, x, y, x + w, y + 50, 0, WHITE);
    ui9(on ? UI_Frame_Content_Focused_NoFill : UI_Frame_Content_NoFill, x, y, w, 50);
    t_fit(x + 10, y + 16, 18, w - 20, 0, open && on ? th(0x00ff60, 0xf9e4a7) : th(0xb7b8b7, 0xfaefd0), open ? STAGE_DEFS[s].name : "???");
    if (open && stage_finds(s, 0, 0)) ui_box(UI_Element_Breadcrumb_00 + (fmodf(ui_t + (float)i, 4.0f) < 0.6f ? (int)(fmodf(ui_t + (float)i, 4.0f) * 10.0f) : 0), x + w - 15, y - 9, 24, 24, WHITE);
  }
  scrollbar(289, 80, 402, first, 7, stage_list_n);
  if (!stage_list_n) return;
  int s = stage_list[stage_sel], open = stage_is_unlocked(s), m[5], mn = mods_open(s, m);
  const StageDef *d = &STAGE_DEFS[s];
  t_left(322, 68, 21, th(0x00ff60, 0x0050a7), "%s", open ? d->name : "???");
  t_para(322, 93, 610, 13, C_BODY, open ? d->desc : "Not yet discovered.", 3);
  if (open) {
    if (d->tips && d->tips[0]) { ui_box(UI_Element_Bullet_Diamond, 322, 138, 16, 16, WHITE); t_fit(344, 139, 13, 590, 0, th(0xffdb00, 0x735902), d->tips); }
    t_left(322, 158, 16, th(0x00ff60, 0x0050a7), "Relics:");
    float x = 322 + tw("Relics:", 16) + 8;
    stage_finds(s, x, 1);
  }
  t_left(322, 184, 16, th(0x00ff60, 0x0050a7), "Mission Statistics");
  dash_h(322, 204, 618);
  StageMods k = d->mods;
  if (mode_hyper && stage_hyper_open(s)) { k.timelimit += d->hyper.timelimit; k.clock += d->hyper.clock; k.player_spd += d->hyper.player_spd; k.gold += d->hyper.gold; k.hp += d->hyper.hp; k.luck += d->hyper.luck; k.xp += d->hyper.xp; }
  char v[7][16] = {"--", "--", "--", "--", "--", "--", "--"};
  if (open) {
    snprintf(v[0], 16, "%02d:%02d", k.timelimit / 60, k.timelimit % 60);
    snprintf(v[1], 16, "x%g", k.clock * (mode_hurry ? 2.0f : 1.0f));
    pct_row(v[2], 16, k.player_spd - 1); pct_row(v[3], 16, k.gold - 1); pct_row(v[4], 16, k.luck); pct_row(v[5], 16, k.xp - 1); pct_row(v[6], 16, k.hp - 1);
  }
  static const struct { const char *label; short icon; } SR[7] = {{"Time Limit", STI_RELOAD}, {"Clock Speed", STI_RELOAD}, {"Move Speed", STI_MOVE}, {"Coin Bonus", STI_COIN}, {"Chance Bonus", STI_CHANCE}, {"XP Bonus", STI_VETERANCY}, {"Enemy Wounds", STI_WOUNDS}};
  for (int i = 0; i < 7; i++) {
    float x = 322 + (float)(i & 1) * 318, y = 212 + (float)(i >> 1) * 21;
    pic_box(i == 3 ? ui(UI_Pickup_Currency_Single) : i == 5 ? &skullgem_tex[0] : &ui_staticon[SR[i].icon], x, y, 14, 14, WHITE);
    t_left(x + 21, y + 1, 13, C_BODY, "%s", SR[i].label);
    t_value(x + 290, y + 1, 13, C_VALUE, v[i]);
  }
  if (mn) {
    ui9(UI_Frame_Content_NoFill, 322, 298, 618, 136);
    t_left(334, 306, 16, th(0x00ff60, 0x0050a7), "Modifiers");
    for (int i = 0; i < mn; i++) {
      float x = 335 + (float)(i % 3) * 200, y = 328 + (float)(i / 3) * 38;
      ui9(mod_focus == i ? UI_Frame_Content_Focused : UI_Frame_Content_Default, x, y, 194, 32);
      t_left(x + 9, y + 9, 13, C_BODY, "%s", m[i] < 4 ? MODS_TEXT[m[i]].name : silo_sel ? "Celestial Arcana" : "Emperor's Tarot");
      checkbox(x + 164, y + 5, 22, *MOD_FLAG[m[i]], 0);
    }
    divider(322, 404, 618);
    t_fit(334, 414, 13, 594, 1, C_BODY, mod_focus < 0 ? "Select a Modifier to see its description." : m[mod_focus] < 4 ? MODS_TEXT[m[mod_focus]].desc
      : silo_sel ? "Allows the use of Celestial Arcana within a run." : "Allows the use of Emperor's Tarot Cards within a run.");
  }
  button(B_START, open && mod_focus < 0, 760, 444, 180, 50, 24, open ? mod_focus < 0 ? GLYPH_CROSS : GLYPH_START : -1, -1, open ? "START" : "Locked");
}
static void stagesel_input(unsigned e) {
  if (!stage_list_n) stagesel_open();
  int s = stage_list[stage_sel], m[5], mn = mods_open(s, m), go = (e & SCE_CTRL_START) != 0;
  if (e & SCE_CTRL_CIRCLE) { state = ST_HEROSEL; return; }
  if (mod_focus < 0) {
    if (mn && (e & SCE_CTRL_RIGHT)) { mod_focus = 0; return; }
    nav_list(&stage_sel, stage_list_n, 0, e);
    go |= (e & SCE_CTRL_CROSS) != 0;
  } else {
    if ((e & SCE_CTRL_LEFT) && mod_focus % 3 == 0) { mod_focus = -1; return; }
    nav_grid(&mod_focus, mn, 3, e);
    if (e & SCE_CTRL_CROSS) { *MOD_FLAG[m[mod_focus]] ^= 1; sfx_trigger(*MOD_FLAG[m[mod_focus]] ? SFX_UI_CHECK_ON : SFX_UI_CHECK_OFF); }
  }
  if (!go) return;
  s = stage_list[stage_sel];
  if (!stage_is_unlocked(s)) { sfx_trigger(SFX_UI_DENY); return; }
  mn = mods_open(s, m);
  for (int i = 0; i < 4; i++) { int ok = 0; for (int k = 0; k < mn; k++) ok |= m[k] == i; if (!ok) *MOD_FLAG[i] = 0; }
  selected_stage_idx = s; loading_t = 0; state = ST_LOADING;
  log_line("mission %s hero=%s modes %d%d%d%d", STAGE_DEFS[s].name, HERO_DEFS[hero_sel].name, mode_hyper, mode_hurry, mode_inverse, mode_purity);
}
static void loading_draw(void) { // between the menus and a run
  loading_page(ui_t);
}

// ---------------------------------------------------------------- enhancements
static int up_list(int *l) { int n = 0; for (int i = 0; i < UP_COUNT; i++) if (up_shown(i)) l[n++] = i; return n; }
static void up_pips(int i, float cx, float y, float s, float step, int per_row) { // its ranks, then the bonus rank of this universe and of the other one
  int max = up_max(silo_sel, i), own = U->up[i], n = max + (UP_DEFS[i].cross ? 1 : 0), other = UP_DEFS[i].cross && SV.u[!silo_sel].up[i] >= UP_DEFS[i].ranks;
  for (int k = 0; k < n; k++) {
    int row = k / per_row, in = n - row * per_row < per_row ? n - row * per_row : per_row;
    float x = cx - ((float)in * step - (step - s)) * 0.5f + (float)(k % per_row) * step;
    int bonus = UP_DEFS[i].cross && k == max, gives = UP_DEFS[i].cross && k == max - 1;
    unsigned c = bonus ? HEX(0xff8800) : gives ? HEX(0x00bbff) : U->up_off[i] ? th(0x097130, 0xcdb67b) : own >= max ? th(0xffdd00, 0x3895ff) : th(0x00ff60, 0xf4bf46);
    pip(x, y + (float)row * step, s, bonus ? other : k < own, c);
  }
}
static void shop_draw(void) {
  page_back(); page_header("Enhancements"); page_footer(1);
  foot_button(B_SLATE_RED, GLYPH_TRIANGLE, "Refund All");
  int l[UP_COUNT], n = up_list(l), rows = (n + 3) / 4, first = view_from(shop_sel / 4, 3, rows);
  for (int i = first * 4; i < n && i < (first + 3) * 4; i++) {
    int u = l[i], max = up_max(silo_sel, u), full = U->up[u] >= max;
    float x = 28 + (float)((i - first * 4) % 4) * 126, y = 72 + (float)((i - first * 4) / 4) * 142, w = 122, h = 138;
    ui9(i == shop_sel ? UI_Frame_Mini_Focused : UI_Frame_Mini_Default, x, y, w, h);
    t_fit(x + 8, y + 10, 16, w - 16, 1, C_CARD, UP_DEFS[u].name);
    ui9(UI_Frame_Content_OpaqueDark, x + w * 0.5f - 19, y + 31, 38, 38);
    pic_box(&pasicon_tex[UP_DEFS[u].icon], x + w * 0.5f - 13, y + 37, 26, 26, U->up_off[u] ? HEX(0x707070) : WHITE);
    if (full) t_mid(x + w * 0.5f, y + 76, 14, th(0xffdd00, 0x3895ff), max ? "MAX RANK" : "-");
    else {
      char b[16]; snprintf(b, sizeof(b), "%d", up_price(u));
      float tx = x + (w - tw(b, 16) - 17) * 0.5f;
      coin(tx, y + 75, 15); t_left(tx + 17, y + 76, 16, U->coins >= up_price(u) ? HEX(0xffdd00) : C_RED, "%s", b);
    }
    up_pips(u, x + w * 0.5f, y + 98, 13, 16, 5);
  }
  scrollbar(538, 74, 414, first, 3, rows);
  watermark(755, 384);
  if (!n) return;
  int u = l[shop_sel], max = up_max(silo_sel, u), full = U->up[u] >= max;
  icon_frame(0, 719, 75, 72, -1, &pasicon_tex[UP_DEFS[u].icon], 52, WHITE);
  t_left(578, 172, 18, C_ITEM, "%s", UP_DEFS[u].name);
  banner(778, 171, 85, 23, U->up_off[u] ? C_RED : th(0x00fe60, 0x0050aa));
  t_mid(820, 175, 15, skin == SK_AOS ? WHITE : HEX(0x000000), U->up_off[u] ? "Inactive" : "Active");
  glyph_on(GLYPH_SQUARE, 882, 182, 18);
  checkbox(898, 166, 32, !U->up_off[u], 0);
  float h = t_para_mid(578, 218, 355, 16, C_BODY, UP_DEFS[u].desc, 3);
  if (UP_DEFS[u].cross) t_mid(755, fmaxf(249, 226 + h), 16, C_BODY, "Bonus Ranks affect all Universes.");
  divider(578, 303, 355);
  button(B_SLATE, 0, 578, 324, 30, 30, 18, -1, -1, "-"); button(B_SLATE, 0, 902, 324, 30, 30, 18, -1, -1, "+");
  glyph_on(GLYPH_L1, 593, 368, 18); glyph_on(GLYPH_CROSS, 917, 368, 20);
  up_pips(u, 755, 329, 21, 26, 11);
  if (full) t_mid(755, 358, 16, C_VALUE, "MAX RANK");
  else {
    char b[16]; snprintf(b, sizeof(b), "%d", up_price(u));
    float tx = 755 - (tw("Next rank cost:", 16) + 26 + tw(b, 16)) * 0.5f;
    t_left(tx, 358, 16, C_BODY, "Next rank cost:"); tx += tw("Next rank cost:", 16) + 6;
    coin(tx, 357, 16); t_left(tx + 19, 358, 16, U->coins >= up_price(u) ? C_VALUE : C_RED, "%s", b);
  }
}
static int up_paid(int i) { // what giving back the last rank returns: its share of everything spent
  int all = up_bought(silo_sel);
  return all <= 1 ? U->spent : UP_DEFS[i].price * U->up[i] + (int)floorf(20.0f * powf(1.1f, (float)(all - 1)));
}
static void shop_input(unsigned e) {
  int l[UP_COUNT], n = up_list(l);
  nav_grid(&shop_sel, n, 4, e);
  if (e & SCE_CTRL_CIRCLE) { state = ST_TITLE; return; }
  if (e & SCE_CTRL_TRIANGLE) { popup_open(PU_REFUND); return; }
  if (!n) return;
  int u = l[shop_sel];
  if (e & SCE_CTRL_SQUARE) { U->up_off[u] ^= 1; save_write(); sfx_trigger(U->up_off[u] ? SFX_UI_RANK_OFF : SFX_UI_RANK_ON); }
  if (e & (SCE_CTRL_CROSS | SCE_CTRL_R1)) {
    if (up_buy(u)) { save_write(); sfx_trigger(U->up[u] >= up_max(silo_sel, u) ? SFX_UI_RANK_MAX : SFX_UI_RANK_UP); log_line("%s rank %d, %d coins left", UP_DEFS[u].name, U->up[u], U->coins); } else sfx_trigger(SFX_UI_DENY);
  }
  if (e & SCE_CTRL_L1) {
    if (U->up[u]) { int back = up_paid(u); if (back > U->spent) back = U->spent; U->coins += back; U->spent -= back; U->up[u]--; save_write(); sfx_trigger(SFX_UI_RANK_DOWN); }
    else sfx_trigger(SFX_UI_DENY);
  }
}

// ---------------------------------------------------------------- objectives
static short obj_list[ACH_COUNT]; static int obj_n = 0, obj_hide = 0;
static void obj_fill(void) { // finished ones go last, as on the PC
  obj_n = 0;
  for (int pass = 0; pass < (obj_hide ? 1 : 2); pass++)
    for (int k = 0; k < ACH_COUNT; k++) { int i = ACH_ORDER[k]; if (ach_visible(i) && (int)ach_done(i) == pass) obj_list[obj_n++] = (short)i; }
  if (objectives_sel >= obj_n) objectives_sel = obj_n ? obj_n - 1 : 0;
}
static void obj_row(int a, float x, float y, float w, int on) {
  int done = ach_done(a);
  ui9(on ? UI_Frame_Content_Focused_NoFill : UI_Frame_Content_NoFill, x, y, w, 60);
  if (done) gfx_rect(x + 2, y + 2, w - 4, 56, th(0x00ff60, 0x2a281f) & 0x26FFFFFF);
  icon_frame(0, x + 7, y + 7, 45, UI_Frame_Mini_BG_Passive, NULL, 0, WHITE);
  ach_pic(a, x + 17, y + 17, 25);
  char b[128]; ach_reward(a, b, sizeof(b));
  t_fit(x + 60, y + 12, 16, w - 110, 0, th(0x00fe60, 0x0050aa), ACH_DEFS[a].title);
  t_fit(x + 60, y + 37, 12, w - 110, 0, th(0xb89f00, 0x2a281f), b);
  ui_box(UI_Element_LevelPip_Empty, x + w - 40, y + 15, 29, 29, th(0x00fe60, 0x845200));
  if (done) ui_box(UI_Input_CheckBox_Check_Holo, x + w - 35, y + 20, 19, 19, th(0x00fe60, 0x0050a7));
}
static void progress_bar(float x, float y, float w, float h, long a, long b) {
  float f = clampf((float)a / (float)(b ? b : 1), 0, 1);
  ui9(UI_Element_ProgressBar_Container, x, y, w, h);
  if (f > 0) ui_fill(UI_Element_ProgressBar_Bar, x + 4, y + 4, (w - 8) * f, h - 8, WHITE);
  t_mid(x + w * 0.5f, y + h * 0.5f - 7, 15, WHITE, "%ld/%ld", a < b ? a : b, b);
}
static void objectives_draw(void) {
  page_back(); page_header("Objectives"); page_footer(1);
  foot_button(B_SLATE, GLYPH_SQUARE, obj_hide ? "Show Completed" : "Hide Completed");
  obj_fill();
  t_left(20, 80, 21, C_BODY, "Completed:"); t_left(26 + tw("Completed:", 21), 80, 21, C_COUNT, "%d of %d", ach_count_done(), ach_count_all());
  ui9(UI_Frame_Filled, 20, 105, 620, 389);
  int first = view_from(objectives_sel, 5, obj_n);
  for (int i = first; i < obj_n && i < first + 5; i++) obj_row(obj_list[i], 38, 118 + (float)(i - first) * 74, 575, i == objectives_sel);
  scrollbar(619, 118, 364, first, 5, obj_n);
  ui9(UI_Frame_Filled, 658, 105, 282, 389);
  if (!obj_n) return;
  int a = obj_list[objectives_sel];
  ui9(UI_Frame_Mini_Winged, 746, 130, 106, 106);
  ach_pic(a, 767, 151, 64);
  float y = 254 + t_para_mid(672, 254, 252, 20, th(0x00ff60, 0x2a281f), ACH_DEFS[a].title, 4) + 10;
  char b[160]; ach_reward(a, b, sizeof(b));
  t_para_mid(672, y, 252, 17, C_COUNT, b, 3);
  if (ach_done(a)) { banner(682, 416, 232, 30, th(0x00fe61, 0xc49104)); t_mid(798, 422, 18, HEX(0x000000), "Complete"); }
  else if (ach_need(&ACH_DEFS[a]) > 1) progress_bar(672, 416, 252, 28, ach_progress(a), ach_need(&ACH_DEFS[a]));
}
static void objectives_input(unsigned e) {
  obj_fill();
  nav_list(&objectives_sel, obj_n, 5, e);
  if (e & SCE_CTRL_SQUARE) { obj_hide ^= 1; objectives_sel = 0; }
  if (e & SCE_CTRL_CIRCLE) state = objectives_return;
}

// ---------------------------------------------------------------- Bit Box
enum { BB_WEAPON, BB_PASSIVE, BB_ITEM, BB_RELIC, BB_ARCANA, BB_KINDS };
typedef struct { short kind, i; } BitBox;
static BitBox bb[WEP_COUNT + PAS_COUNT + IT_COUNT + ARC_COUNT];
static int bb_n = 0, bb_first[BB_KINDS + 1];
static int bb_have(BitBox b) {
  return b.kind == BB_WEAPON ? BIT_GET(U->wep_seen, b.i) : b.kind == BB_PASSIVE ? (U->pas_seen >> b.i) & 1u : b.kind == BB_ARCANA ? (U->arc_seen >> b.i) & 1u : BIT_GET(U->item_seen, b.i);
}
static void bb_fill(void) { // WSCollectionGridModule.Populate: hidden weapons only once they were found
  bb_n = 0;
  for (int k = 0; k < BB_KINDS; k++) {
    bb_first[k] = bb_n;
    int n = k == BB_WEAPON ? WEP_COUNT : k == BB_PASSIVE ? PAS_COUNT : k == BB_ARCANA ? ARC_COUNT : IT_COUNT;
    for (int i = 0; i < n; i++) {
      int ok = k == BB_WEAPON ? WEP_META[i].pc && in_silo(WEP_META[i].silos, silo_sel) && !(WEP_FLAGS[i] & 2) && !WEP_META[i].special && (!(WEP_FLAGS[i] & 1) || BIT_GET(U->wep_seen, i))
             : k == BB_PASSIVE ? in_silo(PASSIVE_DEFS[i].silos, silo_sel) && !(PAS_FLAGS[i] & 2) && (!(PAS_FLAGS[i] & 1) || ((U->pas_seen >> i) & 1u))
             : k == BB_ARCANA ? in_silo(ARCANA_DEFS[i].silos, silo_sel) && (ARCANA_DEFS[i].unlocked || ((U->arc_open >> i) & 1u))
             : in_silo(ITEM_DEFS[i].silos, silo_sel) && !(ITEM_FLAGS[i] & 3) && ITEM_DEFS[i].relic == (k == BB_RELIC);
      if (ok) bb[bb_n++] = (BitBox){(short)k, (short)i};
    }
  }
  bb_first[BB_KINDS] = bb_n;
  if (collection_sel >= bb_n) collection_sel = bb_n ? bb_n - 1 : 0;
}
static int bb_sealable(BitBox b) { return b.kind == BB_WEAPON ? WEP_FLAGS[b.i] & 4 : b.kind == BB_PASSIVE ? PAS_FLAGS[b.i] & 4 : b.kind == BB_ITEM ? ITEM_FLAGS[b.i] & 4 : 0; }
static int bb_sealed(BitBox b) { return b.kind == BB_WEAPON ? BIT_GET(U->sealed_wep, b.i) : b.kind == BB_PASSIVE ? (U->sealed_pas >> b.i) & 1u : b.kind == BB_ITEM ? BIT_GET(U->sealed_item, b.i) : 0; }
static void bb_pic(BitBox b, float x, float y, float s, unsigned c) {
  Tex *t = b.kind == BB_WEAPON ? &wicon_tex[b.i] : b.kind == BB_PASSIVE ? &pasicon_tex[PASSIVE_DEFS[b.i].icon] : b.kind == BB_ARCANA ? NULL : item_pic(b.i);
  if (t) pic_box(t, x, y, s, s, c); else if (b.kind == BB_ARCANA) arcana_pic(b.i, x, y, s, c);
}
static const char *bb_name(BitBox b) { return b.kind == BB_WEAPON ? WEAPON_DEFS[b.i].name : b.kind == BB_PASSIVE ? PASSIVE_DEFS[b.i].name : b.kind == BB_ARCANA ? ARCANA_DEFS[b.i].name : ITEM_DEFS[b.i].name; }
static const char *bb_desc(BitBox b) { return b.kind == BB_WEAPON ? WEAPON_DEFS[b.i].desc : b.kind == BB_PASSIVE ? PASSIVE_DEFS[b.i].desc : b.kind == BB_ARCANA ? ARCANA_DEFS[b.i].desc : ITEM_DEFS[b.i].desc; }
static void evolution_row(int e, float cx, float y, float s, int in_run) { // weapon + what it needs = what it becomes
  int id[12], full[12], n = 0;
  if (WEP_EVO_FROM[e] >= 0) { id[n] = WEP_EVO_FROM[e]; full[n++] = 1; } // that at its last level
  for (int k = 0; k < 2; k++) { Ref r = k ? WEP_META[e].need_max : WEP_META[e].need; for (int i = 0; i < r.n && n < 8; i++) { id[n] = LISTS[r.at + i]; full[n++] = k; } }
  float x = cx - ((float)n * (s + 18) + s) * 0.5f;
  for (int i = 0; i <= n; i++) {
    int w = i < n ? id[i] : e, have = in_run ? equipment_level(w) > 0 : equipment_seen(w);
    ui9(UI_Frame_Armory, x, y, s, s);
    if (equipment_seen(w) || (in_run && i < n)) pic_box(equip_pic(w), x + 4, y + 4, s - 8, s - 8, have || !in_run ? WHITE : HEX(0x707070)); else t_mid(x + s * 0.5f, y + s * 0.5f - 8, 16, C_LIGHT, "?");
    if (i < n && full[i]) t_mid(x + s * 0.5f, y - 8, 10, th(0x00ff60, 0x00a1ef), "MAX");
    if (i < n) t_mid(x + s + 9, y + s * 0.5f - 8, 16, state == ST_LEVELUP && !armoury ? C_LIGHT : C_BODY, i < n - 1 ? "+" : "=");
    x += s + 18;
  }
}
static int bb_row_of(int i, int *rows) { // the row of the grid entry i is on, counting headings as rows
  int r = 0, at = 0;
  for (int k = 0; k < BB_KINDS; k++) {
    int n = bb_first[k + 1] - bb_first[k];
    if (!n) continue;
    if (i >= bb_first[k] && i < bb_first[k + 1]) at = r + 1 + (i - bb_first[k]) / 8;
    r += 1 + (n + 7) / 8;
  }
  if (rows) *rows = r;
  return at;
}
static void collection_draw(void) {
  page_back(); page_header("Bit Box"); page_footer(1);
  foot_button(B_SLATE_RED, GLYPH_TRIANGLE, "Unseal All");
  bb_fill();
  int have = 0, rows, at = bb_row_of(collection_sel, &rows), first = view_from(at, 8, rows), r = 0;
  for (int i = 0; i < bb_n; i++) have += bb_have(bb[i]) != 0;
  t_left(20, 74, 21, C_BODY, "Collected:"); t_left(26 + tw("Collected:", 21), 74, 21, C_COUNT, "%d of %d", have, bb_n);
  t_left(330, 74, 21, C_BODY, "Sealed:"); t_left(336 + tw("Sealed:", 21), 74, 21, C_COUNT, "%d of %d", seals_used(), seal_slots());
  ui9(UI_Frame_Filled, 20, 103, 454, 391);
  static const char *const HEAD[BB_KINDS] = {"Weapons", "Passives", "Items", "Relics", ""};
  for (int k = 0; k < BB_KINDS; k++) {
    int n = bb_first[k + 1] - bb_first[k];
    if (!n) continue;
    if (r >= first && r < first + 8) {
      float y = 112 + (float)(r - first) * 47;
      t_left(42, y + 22, 16, C_ITEM, "%s", k < BB_ARCANA ? HEAD[k] : silo_sel ? "Celestial Arcana" : "Emperor's Tarot Cards");
    }
    r++;
    for (int i = 0; i < n; i++) {
      int row = r + i / 8, id = bb_first[k] + i;
      if (row < first || row >= first + 8) continue;
      float x = 42 + (float)(i % 8) * 50, y = 112 + (float)(row - first) * 47;
      int s = bb_sealed(bb[id]), seen = bb_have(bb[id]);
      ui9(s ? id == collection_sel ? UI_Frame_Content_Sealed_Focused : UI_Frame_Content_Sealed : id == collection_sel ? UI_Frame_Content_Focused : UI_Frame_Content_Default, x, y, 43, 43);
      if (seen) bb_pic(bb[id], x + 8, y + 8, 27, WHITE); else ui_box(UI_Element_QuestionMark, x + 12, y + 12, 19, 19, hexa(0xffffff, 0.5f));
    }
    r += (n + 7) / 8;
  }
  scrollbar(453, 116, 366, first, 8, rows);
  ui9(UI_Frame_Content_NoFill, 486, 103, 454, 391);
  watermark(715, 330);
  if (!bb_n) return;
  BitBox b = bb[collection_sel];
  int seen = bb_have(b), w = b.kind == BB_PASSIVE ? 1000 + b.i : b.kind == BB_WEAPON ? b.i : -1;
  icon_frame(0, 497, 114, 55, -1, NULL, 0, WHITE);
  if (seen) bb_pic(b, 505, 122, 39, WHITE); else ui_box(UI_Element_QuestionMark, 512, 129, 25, 25, WHITE);
  if (bb_sealed(b)) { banner(560, 112, 115, 23, C_RED); t_mid(617, 116, 15, HEX(0x000000), "SEALED"); }
  t_fit(561, 141, 18, 366, 0, C_ITEM, seen ? bb_name(b) : "???");
  dash_h(497, 174, 432);
  float y = 184 + t_para(500, 184, 426, 14, C_BODY, seen ? bb_desc(b) : "Not yet discovered.", 7) + 8;
  if (seen && w >= 0) {
    dash_h(497, y, 432); y += 9;
    t_left(500, y, 16, C_ITEM, "Information"); y += 22;
    t_left(500, y, 14, C_BODY, "Max Level:"); t_left(506 + tw("Max Level:", 14), y, 14, C_VALUE, "%d", equip_max(w)); y += 24;
    int shown = 0;
    for (int e = 0; e < WEP_COUNT && shown < 2; e++) if (WEP_META[e].evo && WEP_META[e].pc && (e == w || evo_takes(e, w))) {
      if (!shown) { dash_h(497, y, 432); y += 9; t_left(500, y, 16, C_ITEM, "Evolution Requirements"); y += 32; }
      evolution_row(e, 713, y, 36, 0); y += 54; shown++;
    }
  }
  if (seen && bb_sealable(b) && seal_slots()) button(B_SLATE, 1, 497, 456, 432, 30, 16, GLYPH_CROSS, -1, bb_sealed(b) ? "Unseal" : "Seal");
}
static void collection_input(unsigned e) {
  bb_fill();
  int k = 0; while (k < BB_KINDS - 1 && collection_sel >= bb_first[k + 1]) k++;
  int base = bb_first[k], n = bb_first[k + 1] - base, at = collection_sel - base, was = collection_sel;
  if ((e & SCE_CTRL_LEFT) && collection_sel > 0) collection_sel--;
  if ((e & SCE_CTRL_RIGHT) && collection_sel < bb_n - 1) collection_sel++;
  if (e & SCE_CTRL_UP) {
    if (at >= 8) collection_sel -= 8;
    else for (int p = k - 1; p >= 0; p--) { int m = bb_first[p + 1] - bb_first[p]; if (!m) continue; int to = (m - 1) / 8 * 8 + at % 8; collection_sel = bb_first[p] + (to < m ? to : m - 1); break; }
  }
  if (e & SCE_CTRL_DOWN) {
    if (at / 8 < (n - 1) / 8) collection_sel = base + (at + 8 < n ? at + 8 : n - 1);
    else for (int p = k + 1; p < BB_KINDS; p++) { int m = bb_first[p + 1] - bb_first[p]; if (!m) continue; collection_sel = bb_first[p] + (at % 8 < m ? at % 8 : m - 1); break; }
  }
  if (collection_sel != was) sfx_trigger(SFX_UI_HOVER);
  if (e & SCE_CTRL_TRIANGLE) popup_open(PU_UNSEAL);
  if (e & SCE_CTRL_CIRCLE) { state = ST_TITLE; return; }
  if (!(e & SCE_CTRL_CROSS) || !bb_n) return;
  BitBox b = bb[collection_sel];
  int sealed = bb_sealed(b);
  if (!bb_have(b) || !bb_sealable(b) || (!sealed && seals_used() >= seal_slots())) { sfx_trigger(SFX_UI_DENY); return; }
  if (b.kind == BB_PASSIVE) U->sealed_pas ^= 1u << b.i; else (b.kind == BB_WEAPON ? U->sealed_wep : U->sealed_item)[b.i >> 5] ^= 1u << (b.i & 31);
  save_write(); sfx_trigger(sealed ? SFX_UI_UNSEAL : SFX_UI_SEAL);
}

// ---------------------------------------------------------------- bestiarium
static int best_list[BEST_PORT_COUNT], best_n = 0;
static void best_fill(void) {
  best_n = 0;
  for (int i = 0; i < BEST_PORT_COUNT; i++) if ((strncmp(BESTIARY_DEFS[i].id, "WS_AOS", 6) == 0) == silo_sel) best_list[best_n++] = i;
  if (bestiary_sel >= best_n) bestiary_sel = 0;
}
static int best_enemy(int b) { for (int e = 0; e < ENEMY_TYPES; e++) if (strncmp(ENEMY_DEFS[e].id, BESTIARY_DEFS[b].id, strlen(ENEMY_DEFS[e].id)) == 0) return e; return -1; }
static void bestiary_draw(void) {
  page_back(); page_header("Bestiarium"); page_footer(1);
  best_fill();
  int found = 0, first = view_from(bestiary_sel, 10, best_n);
  for (int i = 0; i < best_n; i++) found += (int)BIT_GET(SV.best_seen, best_list[i]);
  t_left(20, 71, 18, C_BODY, "Discovered:"); t_left(26 + tw("Discovered:", 18), 71, 18, C_COUNT, "%d of %d", found, best_n);
  ui9(UI_Frame_Filled, 20, 95, 260, 399);
  for (int i = first; i < best_n && i < first + 10; i++) {
    int on = i == bestiary_sel; float y = floorf(107 + (float)(i - first) * 37.5f);
    ui9(on ? UI_Button_Dataslate_Focused : UI_Button_Dataslate_Default, 33, y, 218, 30);
    t_fit(43, y + 8, 15, 198, 1, on && skin == SK_40K ? HEX(0x000000) : WHITE, BIT_GET(SV.best_seen, best_list[i]) ? BESTIARY_DEFS[best_list[i]].name : "???");
  }
  scrollbar(259, 107, 375, first, 10, best_n);
  if (!best_n) return;
  int b = best_list[bestiary_sel], seen = (int)BIT_GET(SV.best_seen, b), e = best_enemy(b);
  t_fit(292, 69, 21, 480, 0, th(0x01f75d, 0x0050aa), seen ? BESTIARY_DEFS[b].name : "???");
  ui9(UI_Frame_Filled, 292, 95, 353, 399);
  const char *d = BESTIARY_DEFS[b].desc;
  if (strncasecmp(d, "placeholder", 11) == 0) d = "";
  float y = 110 + t_para(308, 110, 321, 14, C_BODY, seen ? d : "Not yet discovered.", 9) + 10;
  divider(308, y, 321); y += 18;
  static const struct { const char *l; short icon; } R[3] = {{"Wounds", STI_WOUNDS}, {"Strength", STI_STRENGTH}, {"Move", STI_MOVE}};
  for (int i = 0; i < 3; i++, y += 24) {
    pic_box(&ui_staticon[R[i].icon], 308, y, 16, 16, WHITE);
    t_left(332, y + 1, 16, C_BODY, "%s", R[i].l);
    if (seen && e >= 0) t_right(629, y + 1, 16, th(0xffdd00, 0x9c7805), i == 0 ? "%.0f" : "%g", i == 0 ? ENEMY_DEFS[e].maxhp : i == 1 ? ENEMY_DEFS[e].power : ENEMY_VARS[e].speed);
    else t_right(629, y + 1, 16, th(0xffdd00, 0x9c7805), "?");
  }
  t_right(934, 71, 18, C_COUNT, "%d", !seen ? 0 : U->life.kills_page[b] ? U->life.kills_page[b] : e >= 0 ? family_kills(&U->life)[e] : 0);
  t_right(928 - tw("0000", 18), 71, 18, C_BODY, "Defeated:");
  int s = silo_sel ? 6 : 0;
  for (int k = 0; k < STAGE_COUNT_ALL; k++) if (STAGE_DEFS[k].silo == silo_sel && e >= 0) for (int q = 0; q < STAGE_DEFS[k].spawn_minutes; q++) for (int j = 0; j < STAGE_DEFS[k].spawns[q].ntypes; j++) if (ENEMY_VARS[STAGE_DEFS[k].spawns[q].types[j]].type == e) { s = k; k = STAGE_COUNT_ALL - 1; q = 99; break; }
  Tex *bt = &stage_banner_tex[s];
  tex_part(bt, (float)bt->w * 0.5f - 25, 0, (float)bt->w * 0.5f + 25, (float)bt->h, 660, 99, 938, 492, 0, HEX(0x8a8a8a));
  if (bestiary_port[b].data) pic_box(&bestiary_port[b], 671, 168, 256, 256, seen ? WHITE : HEX(0x000000));
  ui9(UI_Frame_Mini_Transparent, 658, 97, 282, 397);
}
static void bestiary_input(unsigned e) { best_fill(); nav_list(&bestiary_sel, best_n, 10, e); if (e & SCE_CTRL_CIRCLE) state = ST_TITLE; }

// ---------------------------------------------------------------- paint pots
static int pot_list[POT_COUNT], pot_n = 0;
static void pot_fill(void) { pot_n = 0; for (int i = 0; i < POT_COUNT; i++) if (POT_DEFS[i].silo == silo_sel) pot_list[pot_n++] = i; if (paint_sel >= pot_n) paint_sel = 0; }
static void paint_draw(void) {
  page_back(); page_header("Paint Pots"); page_footer(1);
  pot_fill();
  int have = 0; for (int i = 0; i < pot_n; i++) have += (int)((SV.paints >> pot_list[i]) & 1u);
  t_left(20, 74, 21, C_BODY, "Collected:"); t_left(26 + tw("Collected:", 21), 74, 21, C_COUNT, "%d of %d", have, pot_n);
  ui9(UI_Frame_Filled, 20, 103, 533, 391);
  for (int i = 0; i < pot_n; i++) {
    int p = pot_list[i], got = (int)((SV.paints >> p) & 1u);
    float x = 32 + (float)(i % 4) * 126, y = 115 + (float)(i / 4) * 126;
    ui9(i == paint_sel ? UI_Frame_Mini_Focused : UI_Frame_Mini_Default, x, y, 118, 118);
    t_fit(x + 6, y + 10, 16, 106, 1, th(0x00ff60, 0xf4cd68), got ? POT_DEFS[p].name : "???");
    ui9(UI_Frame_Content_OpaqueDark, x + 25, y + 35, 68, 68);
    if (got) pot_pic(p, x + 35, y + 45, 48, 1); else ui_box(UI_Element_Lock, x + 40, y + 50, 38, 38, WHITE);
  }
  watermark(753, 384);
  if (!pot_n) return;
  int p = pot_list[paint_sel], got = (int)((SV.paints >> p) & 1u);
  ui9(UI_Frame_Mini_Winged, 688, 118, 130, 130);
  if (got) pot_pic(p, 706, 136, 94, 1); else ui_box(UI_Element_Lock, 722, 152, 62, 62, WHITE);
  t_left(578, 258, 18, th(0x00fe60, 0x2a281f), "%s", got ? POT_DEFS[p].name : "???");
  dash_h(578, 283, 350);
  t_para(578, 294, 350, 14, C_BODY, got ? "Part of your collection." : "Not yet discovered.", 4);
}
static void paint_input(unsigned e) { pot_fill(); nav_grid(&paint_sel, pot_n, 4, e); if (e & SCE_CTRL_CIRCLE) state = ST_TITLE; }

// ---------------------------------------------------------------- options
enum { OPT_SLIDER, OPT_TICK, OPT_BUTTON };
enum { OPA_CREDITS, OPA_TITLE, OPA_QUIT };
typedef struct { const char *label, *desc; int type, *value, action; } OptRow;
static const struct { const char *name; short icon; } OPT_TABS[4] = {{"Audio", UI_Input_Options_Sound}, {"Display", UI_Input_Options_Display}, {"Gameplay", UI_Input_Options_Gameplay}, {"About", UI_Icon_Credits}};
static int options_build(OptRow *r) {
  int n = 0;
  switch (options_tab) {
    case 0:
      r[n++] = (OptRow){"Sounds", "Loudness of weapons, enemies and the menus.", OPT_SLIDER, &SV.sfx_vol, 0};
      r[n++] = (OptRow){"Music", "Loudness of the music.", OPT_SLIDER, &SV.music_vol, 0};
      break;
    case 1:
      r[n++] = (OptRow){"Damage Numbers", "Shows the damage every hit does.", OPT_TICK, &SV.dmg_numbers, 0};
      r[n++] = (OptRow){"Reduce Screen Shake", "Keeps the picture still during explosions.", OPT_TICK, &SV.screen_shake, 0};
      r[n++] = (OptRow){"Reduce Flashing VFX", "Tones down bright flashes.", OPT_TICK, &SV.flashing_vfx, 0};
      break;
    case 2:
      r[n++] = (OptRow){"Visually Invert Missions", "Lists the last mission first.", OPT_TICK, &SV.invert_stages, 0};
      r[n++] = (OptRow){"Toggle Map Guides", "Markers that point at prisoners and relics.", OPT_TICK, &SV.map_guides, 0};
      r[n++] = (OptRow){"Toggle Map Pickups", "Shows items on the map of the pause menu.", OPT_TICK, &SV.map_pickups, 0};
      break;
    default:
      r[n++] = (OptRow){"Credits", "The people who made Warhammer Survivors.", OPT_BUTTON, NULL, OPA_CREDITS};
      if (state != ST_PAUSE) r[n++] = (OptRow){"Quit", "Closes the game.", OPT_BUTTON, NULL, OPA_QUIT};
      break;
  }
  return n;
}
static void options_changed(void) {
  SV.music_on = SV.music_vol > 0;
  music_gain = 0.30f * (float)SV.music_vol / 10.0f;
  save_write();
}
static void options_input(unsigned e) {
  OptRow r[6];
  if (e & SCE_CTRL_L1) { options_tab = (options_tab + 3) % 4; options_sel = 0; }
  if (e & SCE_CTRL_R1) { options_tab = (options_tab + 1) % 4; options_sel = 0; }
  int n = options_build(r);
  nav_list(&options_sel, n, 0, e);
  const OptRow *o = &r[options_sel];
  if (o->type == OPT_SLIDER && (e & (SCE_CTRL_LEFT | SCE_CTRL_RIGHT))) { int v = *o->value + (e & SCE_CTRL_LEFT ? -1 : 1); if (v >= 0 && v <= 10) { sfx_trigger(v > *o->value ? SFX_UI_OPT_UP : SFX_UI_OPT_DOWN); *o->value = v; options_changed(); } }
  if (o->type == OPT_TICK && (e & (SCE_CTRL_CROSS | SCE_CTRL_LEFT | SCE_CTRL_RIGHT))) { *o->value = !*o->value; options_changed(); sfx_trigger(*o->value ? SFX_UI_CHECK_ON : SFX_UI_CHECK_OFF); }
  if (o->type == OPT_BUTTON && (e & SCE_CTRL_CROSS)) {
    if (o->action == OPA_CREDITS) { credits_return = state; credits_scroll = credits_t = 0; state = ST_CREDITS; }
    else popup_open(PU_QUIT);
  }
}
static void options_body(float x, float y, float w, float pitch) {
  OptRow r[6]; int n = options_build(r);
  if (options_sel >= n) options_sel = n - 1;
  for (int i = 0; i < n; i++, y += pitch) {
    int on = i == options_sel;
    if (on) ui9(UI_Frame_Content_Focused_NoFill, x - 10, y, w + 20, pitch - 6);
    float cy = y + (pitch - 6) * 0.5f;
    t_left(x + 6, cy - 8, 18, on ? C_ITEM : C_BODY, "%s", r[i].label);
    if (r[i].type == OPT_TICK) checkbox(x + w - 38, cy - 15, 30, *r[i].value, on);
    else if (r[i].type == OPT_SLIDER) {
      float sx = x + w - 262, f = (float)*r[i].value / 10.0f;
      ui9(UI_Input_SliderBar_NoFill, sx, cy - 5, 250, 10);
      if (f > 0) ui_fill(UI_Input_SliderBar_Fill, sx + 2, cy - 3, 246 * f, 6, WHITE);
      ui_box(on ? UI_Input_SliderBar_Indicator_Focused : UI_Input_SliderBar_Indicator_Default, sx + 250 * f - 12, cy - 18, 24, 36, WHITE);
      t_right(sx - 14, cy - 8, 16, C_VALUE, "%d%%", *r[i].value * 10);
    } else button(B_SLATE, on, x + w - 108, cy - 15, 100, 30, 16, on ? GLYPH_CROSS : -1, -1, "Open");
  }
}
static void options_tabs(float cx, float y, float h) { // tabs in the middle, with the shoulder buttons that turn them
  float w[4], all = 24;
  for (int i = 0; i < 4; i++) all += w[i] = tw(OPT_TABS[i].name, 18) + 58, all += 8;
  float x = cx - all * 0.5f;
  glyph_on(GLYPH_L1, x - 14, y + h * 0.5f, 20);
  for (int i = 0; i < 4; i++) { button(B_SLATE, i == options_tab, x + 12, y, w[i], h, 18, -1, OPT_TABS[i].icon, OPT_TABS[i].name); x += w[i] + 8; }
  glyph_on(GLYPH_R1, x + 30, y + h * 0.5f, 20);
}
static void options_draw(void) {
  page_back(); page_header("Options"); page_footer(1);
  options_tabs(480, 70, 36);
  ui9(UI_Frame_Filled, 20, 115, 920, 379);
  options_body(55, 134, 850, 56);
  OptRow r[6]; options_build(r);
  divider(55, 408, 850);
  t_mid(480, 424, 18, C_ITEM, "%s", r[options_sel].label);
  t_mid(480, 450, 16, C_BODY, "%s", r[options_sel].desc);
  t_right(940, 520, 14, hexa(0xffffff, 0.7f), "Version 2.1.6");
}

// ---------------------------------------------------------------- credits
// The original's WSCreditsContent at half its size: pieces 5 apart, and its own gaps between them; 64 px a second after
// the text has come in (0.25 + 2 s) and a second more; a turn by hand holds it for a second.
#define CREDITS_VIEW 504.0f
static float credits_y[CREDIT_LINE_COUNT + 1];
static float credits_text(int i, float y, unsigned c, int draw) {
  static const float SIZE[4] = {32, 24, 19, 16};
  int st = CREDIT_LINES[i].style;
  return CREDIT_LINES[i].text[0] ? t_wrap(30, y, 900, SIZE[st], 1, c, CREDIT_LINES[i].text, 6, draw) : 0;
}
static void credits_lay(void) {
  float y = 105;
  for (int i = 0; i < CREDIT_LINE_COUNT; i++) {
    int st = CREDIT_LINES[i].style, next = i + 1 < CREDIT_LINE_COUNT ? CREDIT_LINES[i + 1].style : 4;
    credits_y[i] = y;
    if (st >= 5) y += CREDIT_LOGO_H[st - 5] + 20.0f;
    else if (st == 4) y += 105;
    else y += credits_text(i, 0, 0, 0) + (st == 0 ? (next == 1 ? 20.0f : 47.5f) : st == 1 ? 47.5f : st == 2 ? 17.5f : next == 3 ? 4.8f : 47.5f);
  }
  credits_y[CREDIT_LINE_COUNT] = y;
}
static void credits_draw(void) {
  page_back();
  if (credits_y[0] == 0) credits_lay();
  float a = clampf((credits_t - 0.25f) / 2.0f, 0, 1), top = 0;
  unsigned al = (unsigned)(a * 255.0f) << 24;
  if (credits_return == ST_GAMEOVER) { // after the last mission the game's logo comes first, in the middle of the screen
    top = 372;
    if (credits_scroll < 420) gfx_tex_tl(&uibg_tex[UIBG_LOGO], 276, floorf(200 - credits_scroll), 1, 1, 0xFFFFFF | al);
  }
  for (int i = 0; i < CREDIT_LINE_COUNT; i++) {
    int st = CREDIT_LINES[i].style;
    float y = floorf(top + credits_y[i] - credits_scroll);
    if (y > CREDITS_VIEW || top + credits_y[i + 1] - credits_scroll < 0) continue;
    if (st >= 5) {
      Tex *t = &uibg_tex[(skin == SK_AOS ? UIBG_CR1_0 : UIBG_CR0_0) + st - 5];
      gfx_tex_tl(t, floorf(480 - (float)t->w * 0.5f), y + floorf((CREDIT_LOGO_H[st - 5] - (float)t->h) * 0.5f), 1, 1, 0xFFFFFF | al);
    } else if (st < 4) credits_text(i, y, ((st < 3 ? C_ITEM : C_BODY) & 0xFFFFFF) | al, 1);
  }
  credits_max_scroll = top + credits_y[CREDIT_LINE_COUNT] - CREDITS_VIEW;
  font_flush();
  page_header("Credits"); page_footer(1);
}
static void credits_input(unsigned e, float dt) { // rolls by itself; up and down turn it
  static float hold = 0;
  int turn = pad.buttons & SCE_CTRL_DOWN ? 1 : pad.buttons & SCE_CTRL_UP ? -1 : 0;
  if (credits_t == 0) hold = 3.25f;
  credits_t += dt; hold -= dt;
  if (turn) { credits_scroll += (float)turn * 260.0f * dt; hold = 1; }
  else if (hold < 0) { float k = clampf(-hold, 0, 1); credits_scroll += 64.0f * k * (2 - k) * dt; }
  if (credits_max_scroll > 0) credits_scroll = clampf(credits_scroll, 0, credits_max_scroll);
  if (e & (SCE_CTRL_CIRCLE | SCE_CTRL_CROSS)) state = credits_return;
}

// ---------------------------------------------------------------- all of them
static int is_front(int s) { return s <= ST_CREDITS || s >= ST_LOADING; }
static void front_draw(void) {
  switch (state) {
    case ST_LOGO: case ST_WARNING: case ST_SPLASH: case ST_SPLASHART: splash_draw(); break;
    case ST_SILO: silo_draw(); break;
    case ST_TITLE: title_draw(); break;
    case ST_HEROSEL: herosel_draw(); break;
    case ST_STAGESEL: stagesel_draw(); break;
    case ST_LOADING: loading_draw(); break;
    case ST_SHOP: shop_draw(); break;
    case ST_OBJECTIVES: objectives_draw(); break;
    case ST_COLLECTION: collection_draw(); break;
    case ST_BESTIARY: bestiary_draw(); break;
    case ST_PAINTPOTS: paint_draw(); break;
    case ST_OPTIONS: options_draw(); break;
    case ST_CREDITS: credits_draw(); break;
    default: break;
  }
}
static void update_menus(float dt) {
  if (autotest || film_mode) { state = ST_PLAY; return; }
  unsigned e = buttons_pressed() | nav_edge_bits(dt);
  if (popup) {
    switch (popup_input(e)) {
      case PU_QUIT: app_quit = 1; break;
      case PU_REFUND: up_refund(); save_write(); sfx_trigger(SFX_UI_RANK_DOWN); break;
      case PU_UNSEAL: memset(U->sealed_wep, 0, sizeof(U->sealed_wep)); memset(U->sealed_item, 0, sizeof(U->sealed_item)); U->sealed_pas = 0; save_write(); break;
      default: break;
    }
    return;
  }
  int from = state, asked = popup;
  switch (state) {
    case ST_LOGO: splash_t += fminf(dt, 0.05f); if (splash_t > 5.0f || (splash_t > 0.5f && buttons_pressed())) { splash_t = 0; state = ST_WARNING; } break;
    case ST_WARNING: if (buttons_pressed()) { splash_t = 0; state = ST_SPLASH; } break;
    case ST_SPLASH: splash_t += dt; if (splash_t > 0.8f) state = ST_SPLASHART; break;
    case ST_SPLASHART: splash_t += dt; if (buttons_pressed()) state = ST_SILO; break;
    case ST_SILO: silo_input(e); break;
    case ST_TITLE: title_input(e); break;
    case ST_HEROSEL: herosel_input(e); break;
    case ST_STAGESEL: stagesel_input(e); break;
    case ST_LOADING: loading_t += dt; boot_hurry = 1; if (loading_t > 1.1f && boot_ready()) reset_game(0); break;
    case ST_SHOP: shop_input(e); break;
    case ST_OBJECTIVES: objectives_input(e); break;
    case ST_COLLECTION: collection_input(e); break;
    case ST_BESTIARY: bestiary_input(e); break;
    case ST_PAINTPOTS: paint_input(e); break;
    case ST_OPTIONS: if (e & SCE_CTRL_CIRCLE) state = options_return; else options_input(e); break;
    case ST_CREDITS: credits_input(e, dt); break;
    default: break;
  }
  if (popup && !asked) sfx_trigger(SFX_POPUP_SHOW);
  if (state != from && from != ST_LOGO && from != ST_WARNING && from != ST_SPLASH && from != ST_LOADING && !(from == ST_SILO && state == ST_TITLE))
    sfx_trigger(from == ST_SPLASHART ? SFX_PRESS_ANY : state == ST_LOADING ? SFX_UI_START : e & (SCE_CTRL_CIRCLE | SCE_CTRL_SELECT) ? SFX_UI_BACK : SFX_UI_SELECT);
}
#include "panels.h"
