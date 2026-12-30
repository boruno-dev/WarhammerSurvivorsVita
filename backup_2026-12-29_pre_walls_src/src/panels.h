// What is drawn over a run: the HUD, and the panels that stop it (level up, chest,
// merchant, item and character found, pause, game over, battle report). Layouts are those
// of the PC build (see ui.h). Included by menus.h, whose helpers it uses.
#pragma once

// ---------------------------------------------------------------- equipment
static int held(int *id, int passive) { // what the hero carries, in the order it was picked up; returns how many
  int n = 0;
  if (!passive) for (int i = 0; i < P.w_count; i++) id[n++] = P.w_id[i];
  else for (int i = 0; i < P.pas_n; i++) id[n++] = 1000 + P.pas_list[i];
  return n;
}
static int slot_frame(int w) { // the frame of a held piece: evolved weapons and gifts shimmer
  if (w >= 1000) return UI_Frame_PassiveSlots;
  int k = (int)(ui_t * 12.0f) % 18;
  return WEP_META[w].evo ? UI_Frame_WeaponSlots_Evo_00 + k : WEP_META[w].gift ? UI_Frame_WeaponSlots_Gift_00 + k : UI_Frame_WeaponSlots;
}
static int evolution_of(int w) { // the evolution to tell about with a piece of equipment, or -1
  if (w < 0) return -1;
  if (w < 1000) { int e = WEP_META[w].evo ? w : WEP_META[w].evo_into; return e >= 0 && WEP_META[e].evo && WEP_META[e].pc ? e : -1; }
  int any = -1;
  for (int e = 0; e < WEP_COUNT; e++) { // wargear: that of a weapon in hand, if there is one
    if (!WEP_META[e].evo || !WEP_META[e].pc || !in_silo(WEP_META[e].silos, silo_sel) || !evo_takes(e, w)) continue;
    for (int i = 0; i < P.w_count; i++) if (evo_takes(e, P.w_id[i])) return e;
    if (any < 0) any = e;
  }
  return any;
}
static void equip_grid(int passive, float x, float y, int al) { // two rows of slots with their level pips; x: left, middle or right edge
  int id[PAS_COUNT + W_HELD], n = held(id, passive), cols = n > 6 ? (n + 1) / 2 : 3;
  x -= ((float)cols * 68 - 8) * 0.5f * (float)al;
  for (int i = 0; i < cols * 2; i++) {
    float cx = x + (float)(i % cols) * 68, cy = y + (float)(i / cols) * 34;
    ui_box(i < n ? slot_frame(id[i]) : passive ? UI_Frame_PassiveSlotsEmpty : UI_Frame_WeaponSlotsEmpty, cx, cy, 29, 29, WHITE);
    int lvl = i < n ? equipment_level(id[i]) : 0, max = i < n ? equip_max(id[i]) : 9;
    unsigned c = i >= n ? th(0x097130, 0xcdb67b) : lvl >= max ? th(0xffdd00, 0x3895ff) : th(0x00ff60, 0x845200);
    for (int k = 0; k < max && k < 9; k++) pip(cx + 31 + (float)(k % 3) * 10, cy + (float)(k / 3) * 10, 9, k < lvl, i >= n ? (c & 0xFFFFFFu) | 0x60000000u : c);
    if (i < n) pic_box(equip_pic(id[i]), cx + 3.5f, cy + 3.5f, 22, 22, WHITE);
  }
}
// decorations around a winged frame
static void frame_deco(float x, float y, float w, float h, float in, int sword) { // in: how far the chains of the AoS version sit from its corners
  if (skin == SK_40K) {
    ui_box(UI_Decal_Frame_TopL, x + 3, y - 16, 151, 65, WHITE); ui_box(UI_Decal_Frame_TopR, x + w - 152, y - 16, 151, 65, WHITE);
    ui_box(UI_Decal_Frame_Header, 432, y - 36, 97, 56, WHITE);
    ui_box(UI_Decal_Seal1, x - 22, y + 14, 50, 50, WHITE); ui_box(UI_Decal_Seal2, x - 18, y + 25, 50, 65, WHITE); ui_box(UI_Decal_Seal3, x + w - 46, y + 32, 76, 99, WHITE);
    ui_box(UI_Decal_Seal5, x - 2, y + h - 19, 65, 81, WHITE); ui_box(UI_Decal_Seal4, x + 22, y + h - 22, 43, 65, WHITE); ui_box(UI_Decal_Seal1, x + 52, y + h - 11, 18, 47, WHITE);
    ui_box(UI_Decal_Seal4, x + w - 21, y + h - 22, 29, 69, WHITE); ui_box(UI_Decal_Seal1, x + w - 31, y + h - 13, 18, 47, WHITE);
    return;
  }
  ui_box(UI_Decal_Frame_Chain, x + in, y - 16, 151, 65, WHITE); ui_mirror(UI_Decal_Frame_Chain, x + w - in - 75, y + 16, 1.16f, WHITE);
  draw_sprite(ui(UI_Decal_Frame_Header), 480, y - 19, 1.05f, 1.05f, 0, WHITE);
  ui_box(UI_Decal_CandlesL, x + (sword ? 22 : 8), y + h - 51, 55, 55, WHITE); ui_box(UI_Decal_CandlesR, x + w - 53, y + h - 57, 55, 61, WHITE);
  if (sword) ui_box(UI_Decal_Sword, x - 30, y + 50, 50, 187, WHITE);
}
static void winged(float x, float y, float w, float h, float tx) { // tx: how far the parchment of the AoS version is set in
  ui9(UI_Frame_Mini_Winged, x, y, w, h);
  if (skin == SK_AOS && ui_has(UI_Frame_Main_BGTexture)) {
    Tex *t = ui(UI_Frame_Main_BGTexture);
    float a = (w - 2 * tx) / 2, b = (h - 2 * tx) / 2, cx = (float)t->w * 0.5f, cy = (float)t->h * 0.5f, s = fmaxf(2.0f, fmaxf(a / cx, b / cy));
    tex_part(t, cx - a / s, cy - b / s, cx + a / s, cy + b / s, x + tx, y + tx, x + w - tx, y + h - tx, 0, WHITE);
  }
}

// ---------------------------------------------------------------- HUD
static void t_over(float x, float y, float size, int al, unsigned c, const char *s) { // text over the game, with a shadow; al 0 left, 1 centre
  x -= tw(s, size) * 0.5f * (float)al;
  t_left(x + 1.5f, y + 1.5f, size, hexa(0x000000, (float)(c >> 24) / 255.0f * 0.8f), "%s", s);
  t_left(x, y, size, c, "%s", s);
}
// The Waaagh (WSWaaaghUIManager; a unit of its canvas is half a pixel here)
static float shake(float t) { // DOShakeRotation with 0.75 degrees: ten new angles a second
  int k = (int)(t * 10); float v[2];
  for (int i = 0; i < 2; i++) { uint32_t h = (uint32_t)(k + i) * 2654435761u; v[i] = k + i > 0 ? cosf((float)(h >> 22) / 1024 * TAU_F) * sinf(((float)(h >> 12 & 1023) / 1024 - 0.5f) * PI_F) : 0; }
  return (v[0] + (v[1] - v[0]) * (t * 10 - (float)k)) * 0.75f * PI_F / 180;
}
static uint32_t vignette_rgb = 0xff0200;
static void vignette(float a) { // Shader_Vignette with the numbers of M_Collectathon_Vignette
  enum { NX = 24, NY = 14 };
  GfxPage *pg = shape_page(); uint32_t c[NY + 1][NX + 1]; float pulse = fabsf(sinf(elapsed * 5)) * 0.05f;
  for (int j = 0; j <= NY; j++) for (int i = 0; i <= NX; i++) {
    float x = (float)i / NX - 0.5f, y = (float)j / NY - 0.5f, d = clampf((fminf(1, 2 * sqrtf(x * x + y * y)) + pulse - 0.55f) / (1.05f - 0.55f), 0, 1);
    c[j][i] = hexa(vignette_rgb, a * d * d * (3 - 2 * d));
  }
  for (int j = 0; j < NY; j++) for (int i = 0; i < NX; i++) {
    if (!((c[j][i] | c[j][i + 1] | c[j + 1][i] | c[j + 1][i + 1]) >> 24)) continue; // nothing to see in the middle
    float x = (float)i * SCREEN_W / NX, y = (float)j * SCREEN_H / NY, w = (float)SCREEN_W / NX, h = (float)SCREEN_H / NY;
    VtxS *v = gfx_quads(pg, BLEND_ALPHA, 1);
    v[0] = (VtxS){x, y, pg->wu, pg->wv, c[j][i]}; v[1] = (VtxS){x + w, y, pg->wu, pg->wv, c[j][i + 1]};
    v[2] = (VtxS){x, y + h, pg->wu, pg->wv, c[j + 1][i]}; v[3] = (VtxS){x + w, y + h, pg->wu, pg->wv, c[j + 1][i + 1]};
  }
}
static void ere_we_go(float x, float y, float s, float rot, float a) { // from the left edge of its box, scaled and turned around the middle
  static const char T[] = "ERE WE GO!";
  float size = 32 * s, at = -75 * s, cs = cosf(rot), sn = sinf(rot);
  for (int pass = 0; pass < 9; pass++) { // a black edge all around, then the letters
    float ox = pass < 8 ? cosf((float)pass * PI_F / 4) * 1.9f * s : 0, oy = pass < 8 ? sinf((float)pass * PI_F / 4) * 1.9f * s : 0, cx = at;
    font_low = pass < 8 ? 0 : hexa(0xff2700, a);
    for (const char *p = T; *p; p++) { char b[2] = {*p, 0}; font_print(x + cx * cs + ox, y + cx * sn - 0.75f * size + oy, TX(size) * 3.0f, hexa(pass < 8 ? 0x000000 : 0xffd5bc, a), "%s", b); cx += tw(b, size); }
  }
  font_low = 0;
  font_flush();
}
static void waaagh_draw(void) {
  float t = wg.t, k = fminf(1, t / (wg.phase == 1 ? 1.0f : 0.5f)), o = 1 - k;
  font_flush(); // it goes over the rest of the HUD
  if (wg.phase == 1) {
    float grow = fminf(1, t / 19.5f), away = k < 0.5f ? 1 - 4 * k * k * k : 4 * o * o * o; // InOutCubic
    vignette(0.35f * grow);
    ere_we_go(150 + 75 * away, SCREEN_H - 70 - 100 * away, 1 + 0.4f * grow, t < 19.5f ? shake(t) : 0, t < 19.5f ? k : (20 - t) * 2);
  } else if (t < 29.5f) {
    float out = clampf((t - 28.75f) / 0.75f, 0, 1), s = t < 0.5f ? 2 - 0.5f * k : 1.5f - 0.5f * fminf(1, (t - 0.5f) / 28.25f), away = o * o * o; // OutCubic
    float x = 50 + 134.5f * 1.5f, y = SCREEN_H - 37.5f - 50 * 1.5f; // around its middle; on the way in around its lower left corner
    if (t < 0.5f) { x = 50 + 250 * away + 134.5f * s; y = SCREEN_H - 37.5f - 300 * away - 50 * s; }
    vignette(t < 0.5f ? 0.35f + 0.15f * k : 0.5f * (1 - out));
    int pic = t < 28.75f ? WAAAGH_INTRO[t < 4 ? (int)(t * 8) : 31] : WAAAGH_OUTRO[(int)((t - 28.75f) * 8)];
    draw_sprite(&waaagh_tex[pic], x, y, s, s, t > 0.5f && t < 28.75f ? shake(t - 0.5f) : 0, hexa(0xffffff, k * (1 - out)));
  }
}
static void bar_up(int e, float x, float y, float w, float h, float f, unsigned c) { // the lowest part of an upright bar, cut off at f
  const short *p = UI_PIC[ui_k(e)]; float at[4] = {0, p[3], p[1] - p[5], p[1]}, to[4] = {0, p[3] * 1.11f, h - p[5] * 1.11f, h}, cut = h * (1 - f);
  for (int i = 0; i < 3; i++) {
    float a = to[i], b = to[i + 1], s = at[i], k = (at[i + 1] - at[i]) / fmaxf(b - a, 1e-3f);
    if (b <= cut) continue;
    if (a < cut) { s += (cut - a) * k; a = cut; }
    tex_part(ui(e), 0, s, p[0], at[i + 1], x, y + a, x + w, y + b, i == 1 ? 2 : 0, c);
  }
}
static void fever_draw(void) { // WSCollectathonUIManager, with the numbers of the PC's layout
  static float in = 0; char b[24]; int on = fever_t > 0;
  if (on) in = fminf(1, fminf(in + 1.0f / 15, fever_age * 4)); else in = 0;
  float t = fever_out, a = on ? in : clampf(1 - t * 4, 0, 1), glow = on ? in : clampf(1 - t * 2, 0, 1);
  if (glow > 0) { font_flush(); vignette_rgb = 0xffd600; vignette(0.16f * glow); vignette_rgb = 0xff0200; }
  if (a > 0) {
    unsigned c = hexa(0xffffff, a);
    ui9s(UI_Element_Banner_Tall, 684, 204, 248, 145, 1.11f, hexa(0x000000, 0.39f * a));
    ui_box(UI_HUD_Collectathion_Frame_BlackBG, 906, 169, 54, 365, c);
    bar_up(UI_HUD_Collectathon_Bar_Large, 927, 177, 25, 357, 0.125f * (float)fever_steps(), c);
    ui_box(UI_HUD_Collectathon_Frame, 906, 169, 54, 365, c);
    if (on) bar_up(UI_HUD_Collectathon_Bar_Small, 911, 210, 7, 321, clampf(fever_t / fmaxf(fever_dur, 0.01f), 0, 1), c);
    snprintf(b, sizeof(b), "%d", (int)fever_total); float w = tw(b, 35);
    ui_box(UI_Element_Header_Currency, 901 - w - 34, 240, 29, 29, c); t_right(901, 238, 35, c, "%s", b);
    t_right(901, 209, 20, c, "COLLECTATHON!"); t_right(901, 280, 28, c, "x %.3f", fever_mul());
    snprintf(b, sizeof(b), "%d", fever_kills); ui_box(UI_Element_KillsSkull, 901 - tw(b, 28) - 23, 320, 18, 18, c); t_right(901, 315, 28, c, "%s", b);
  }
  if (t > 0.75f) {
    float s = fminf(1, (t - 0.75f) * 4), k = t < 7 ? s : clampf((7.25f - t) * 4, 0, 1), m = fever_mul(), v = fever_total * (1 + (m - 1) * clampf(t - 2, 0, 1)); unsigned c = hexa(0xffffff, k);
    if (t >= 4) v = fever_left;
    float x0 = 480 - 191 * s, y0 = 154.5f - 57.5f * s;
    ui9s(UI_Element_TextBackdrop, x0, y0, 382 * s, 115 * s, 1.11f * s, hexa(0x000000, 0.39f * k));
    if (s < 1) return;
    t_mid(480, 110, 29, c, "COLLECTATHON RESULTS");
    snprintf(b, sizeof(b), "%d", (int)v); float w = tw(b, 44) + 44; ui_box(UI_Element_Header_Currency, 480 - w * 0.5f, 157, 35, 35, c); t_left(480 - w * 0.5f + 44, 152, 44, c, "%s", b);
    if (t < 2.25f) t_left(604, 162, 28, hexa(0xffffff, k * clampf((2.25f - t) * 4, 0, 1)), "x %.3f", m);
  }
}
static void gz_bar(float up) { // ExtremisBossUI: locked until the hero carries the weapon for it; the marks are where the boss gets worse
  const Enemy *e = &enemies[gz.slot]; int down = gz_ph == GZ_DEAD;
  float a = down ? clampf(2 - gz.t, 0, 1) : 1, k = down ? 0 : clampf(e->hp / e->maxhp, 0, 1) * fminf(1, gz.age / 2), t = gz.open_t;
  unsigned c = hexa(0xffffff, a);
  if (a <= 0) return;
  ui9t(UI_HUD_BossHealthBar_Dock, 0, 514 - up, SCREEN_W, 30, c);
  ui_tile(UI_HUD_BossHealthBar_InnerPattern, 26, 517 - up, 908, 24, 1.43f, c);
  if (k > 0) ui9t(t < 2.5f ? UI_HUD_BossHealthBar_Bar_Locked : UI_HUD_BossHealthBar_Bar, 26, 517 - up, 908 * k, 24, c);
  if (k > 0 && t >= 2.5f && t < 3) ui9t(UI_HUD_BossHealthBar_Bar_Locked, 26, 517 - up, 908 * k, 24, hexa(0xffffff, a * (3 - t) * 2)); // fades off the open one
  for (int i = 0; i < 3; i++) if (LASTS[gz.who].marks[i] > 0) ui_box(UI_HUD_BossHealthBar_Marker, 26 + 908 * LASTS[gz.who].marks[i] - 5, 515.5f - up, 10, 27, c);
  t_over(480, 521 - up, 16, 1, hexa(0xe6e6e6, a), ENEMY_NAMES[e->type]);
  // half a second after the weapon is there the lock starts to shake and to glow, two seconds later it breaks (Anim_BossHealthUI_Unlock_*)
  float o = t < 2.5f ? a : a * (1 - (t - 2.5f) / 0.083f), g = clampf((t - 0.5f) / 2, 0, 1), rot = 0, r = t < 2.5f ? 62 * g : 62 + 240 * (t - 2.5f), bright = t < 2.5f ? 0.8f * g : 0.9f * fmaxf(0, 1 - (t - 2.5f) / 0.25f);
  if (t >= 3) return;
  font_flush();
  if (t >= 0.5f && t < 2.5f) {
    static const float KEY[7][2] = {{0, 0}, {0.0667f, -10.222f}, {0.1f, 8.494f}, {0.15f, -7.741f}, {0.1833f, 7.939f}, {0.2667f, -3.614f}, {0.3333f, 0}};
    float m = fmodf(t - 0.5f, 0.3333f); int i = 1; while (i < 6 && m > KEY[i][0]) i++;
    rot = -(KEY[i - 1][1] + (KEY[i][1] - KEY[i - 1][1]) * (m - KEY[i - 1][0]) / (KEY[i][0] - KEY[i - 1][0])) * PI_F / 180;
  }
  if (o > 0) {
    Tex *lock = &fx_tex[FX_SEQ[FX_Element_Lock].first + 1];
    pic_box(&fx_tex[FX_SEQ[FX_Frame_Item].first], 480 - 24, 498 - up - 24, 48, 48, hexa(0xffffff, o));
    draw_sprite(lock, 480, 498 - up, 40.0f / (float)lock->w, 40.0f / (float)lock->h, rot, hexa(0xffffff, o));
  }
  if (bright > 0) { vita2d_set_blend_mode_add(1); draw_sprite(&fx_tex[FX_SEQ[FX_Glow_32].first], 480, 498 - up, r / 16, r / 16, 0, hexa(0xffffff, bright * a)); vita2d_set_blend_mode_add(0); }
}
static int is_extremis(int type) { // the three final bosses of each universe
  static Ref r[2]; static int known = 0;
  if (!known) for (int i = known = 1; i < ACH_COUNT; i++) {
    if (ACH_DEFS[i].manual == MAN_40K_Encounter_ExtremisBosses) r[0] = ACH_DEFS[i].enemies;
    if (ACH_DEFS[i].manual == MAN_AOS_Encounter_ExtremisBosses) r[1] = ACH_DEFS[i].enemies;
  }
  return list_has(r[silo_sel], type);
}
static void draw_hud(void) {
  char b[24];
  float f = clampf((float)P.xp / (float)P.xp_next, 0, 1);
  // frames first, then icons: pictures of one page go out together
  ui9(UI_HUD_TopFrame_Slimline, 0, 0, SCREEN_W, 31);
  if (f > 0) ui_fill(UI_HUD_LevelProgressBar, 39, 10, 882 * f, 12, WHITE);
  int id[2][PAS_COUNT + W_HELD], n[2] = {held(id[0], 0), held(id[1], 1)};
  for (int r = 0; r < 2; r++) for (int i = 0; i < SLOTS_MAX || i < n[r]; i++)
    ui_box(i < n[r] ? slot_frame(id[r][i]) : r ? UI_Frame_PassiveSlotsEmpty : UI_Frame_WeaponSlotsEmpty, 12 + (float)i * 30, 42 + (float)r * 31, 26, 26, WHITE);
  ui_box(UI_Element_KillsSkull, 789, 40, 17, 17, WHITE); ui_box(UI_Element_Header_Currency, 874, 40, 17, 17, WHITE);
  ui9(UI_HUD_PauseFrame, 898, 96, 62, 62); ui9(UI_Button_Default, 904, 104, 50, 48); ui_box(UI_Icon_Pause, 919, 112, 20, 29, WHITE);
  for (int r = 0; r < 2; r++) for (int i = 0; i < n[r]; i++) pic_box(equip_pic(id[r][i]), 15 + (float)i * 30, 45 + (float)r * 31, 20, 20, WHITE);
  snprintf(b, sizeof(b), "Lvl %d", P.level); t_over(480, 8, 16, 1, WHITE, b);
  if (!fin_kind || !(fin_walk() || !fin_fight())) { // the last battles have clocks of their own
    float c = fin_kind ? fin_clock() : gz_ph == GZ_DEAD ? gz.clock : elapsed;
    snprintf(b, sizeof(b), "%02d:%02d", (int)c / 60, (int)c % 60); t_over(480, 35, 29, 1, fin_kind == 2 && c < 30 ? HEX(0xff4030) : WHITE, b);
  }
  snprintf(b, sizeof(b), "%d", kills); t_over(812, 38, 20, 0, WHITE, b);
  snprintf(b, sizeof(b), "%d", run_coins); t_over(896, 38, 20, 0, WHITE, b);
  if (elapsed < 3.5f && state == ST_PLAY) { // the mission's name
    float a = clampf((3.5f - elapsed) / 0.9f, 0, 1), w = fmaxf(310, tw(STAGE_DEFS[cur_stage_idx].name, 50) + 90);
    ui9t(UI_Element_Banner_Large, 480 - w * 0.5f, 136, w, 109, hexa(0x000000, 0.29f * a));
    t_over(480, 164, 50, 1, hexa(0xffffff, a), STAGE_DEFS[cur_stage_idx].name);
  }
  if (fever_t > 0 || fever_out >= 0) fever_draw();
  if (wg.phase) waaagh_draw();
  if (gz_ph) { if (gz_ph != GZ_DEAD) gz_i = gz_n - 1; gz_bar(0); gz_lead(); } // there is one bar: the last to come has it
  else for (int i = 0; i < MAX_ENEMIES; i++) {
    const Enemy *e = &enemies[i];
    if (!e->alive || !(e->is_boss || is_boss_type(e->type)) || !(fin_kind ? fin_killable() : is_extremis(e->type))) continue;
    float k = clampf(e->hp / e->maxhp, 0, 1);
    ui9(UI_HUD_BossHealthBar_Dock, 0, 514, SCREEN_W, 30);
    ui_tile(UI_HUD_BossHealthBar_InnerPattern, 26, 517, 908, 24, 1.43f, WHITE);
    if (k > 0) ui9(UI_HUD_BossHealthBar_Bar, 26, 517, 908 * k, 24);
    t_over(480, 521, 16, 1, HEX(0xe6e6e6), ENEMY_NAMES[e->type]);
    break;
  }
  if (gz_ph == GZ_DEAD && gz.t > 7 && silo_sel == SILO_40K) gfx_rect(0, 0, SCREEN_W, SCREEN_H, hexa(0xffffff, (gz.t - 7) * (gz.t - 7) / 9));
  if (fin_kind && fin_fade() > 0) gfx_rect(0, 0, SCREEN_W, SCREEN_H, hexa(0x000000, fin_fade()));
}
// CursorsManager: a disc on an oval around the middle of the screen, with an arrow towards its target, the fainter the
// farther away; some targets also get a hopping arrow over them while they are in sight (point).
static void marker(float x, float y, Tex *icon, int point) {
  float sx = w2s_x(x), sy = w2s_y(y), k = cam_scale_cur;
  if (sx > 0 && sy > 0 && sx < SCREEN_W && sy < SCREEN_H) {
    if (point) { Tex *t = ui(UI_Element_Chest_Arrow_Anim_01 + (int)(ui_t * 8.0f) % 18); draw_sprite(t, sx, sy - (24 + 13) * k, k, k, 0, WHITE); }
    return;
  }
  float dx = sx - SCREEN_W * 0.5f, dy = sy - SCREEN_H * 0.5f, d = sqrtf(dx * dx + dy * dy) + 1e-6f, far = d / k, c = dx / d, s = dy / d;
  float mx = SCREEN_W * (0.5f + 0.45f * c), my = SCREEN_H * (0.5f + 0.45f * s);
  unsigned tint = hexa(0xffffff, 1 - 0.6f * clampf((far - 10) / 1500, 0, 1));
  int f = (int)(fmodf(ui_t, 1 + fminf(1, far * far / 2e6f)) * 8.0f); // blinks once, then rests for up to a second
  draw_sprite(ui(UI_Element_OffscreenIndicator_00 + (f < 8 ? f : 0)), mx, my, k, k, 0, tint);
  dx = sx - mx; dy = sy - my; d = sqrtf(dx * dx + dy * dy) + 1e-6f;
  draw_sprite_dir(ui(UI_Element_OffscreenIndicatorArrowSmall), mx + dx / d * 25.5f * k, my + dy / d * 25.5f * k, k, k, -dy / d, dx / d, tint);
  if (icon) { float z = k * fminf(1, 28.0f / (float)(icon->w > icon->h ? icon->w : icon->h)); draw_sprite(icon, mx, my, z, z, 0, tint); }
  else draw_sprite(ui(UI_Element_OffscreenIndicator_QuestionMark), mx + 0.5f * k, my, k, k, 0, tint);
}
static Tex *chest_icon(const Gem *g);
static void draw_markers(void) {
  int map = relic_open(IT_RELIC_SIGNUM_ARRAY, IT_RELIC_CARTOARCANABULUM); // then they show what they point at
  for (int i = 0; i < thing_n; i++) {
    const Thing *t = &things[i]; int w = t->o->what;
    if (!t->alive || t->state == 2) continue;
    switch (t->o->kind) {
      case OB_NAGASH: case OB_MORTARION: if (fin_kind && fin_walk()) marker(t->x, t->y, NULL, t->o->kind == OB_NAGASH); break;
      case OB_RESCUE: {
        int freed = (!t->o->guards || t->state) && !guards_alive(i);
        if (map || freed || strstr(HERO_DEFS[w].id, "KOZLOWSKI") || strstr(HERO_DEFS[w].id, "CALLIS")) marker(t->x, t->y, freed ? &portrait_tex[w] : NULL, freed);
        break;
      }
      case OB_RELIC:
        if ((w == IT_RELIC_THE_BOOK_OF_TZEENTCH || w == IT_RELIC_MAELSTROM_KEY) && !relic_have(IT_RELIC_AUSPEX)) break;
        if ((w == IT_RELIC_EYE_OF_TZEENTCH || w == IT_RELIC_GLIMMERING) && !relic_have(IT_RELIC_ARCANOSCOPE)) break;
        marker(t->x, t->y, map ? item_pic(w) : NULL, 1); break;
      case OB_WEAPON: if (map && SV.map_guides) marker(t->x, t->y, &wicon_tex[w], 0); break;
      case OB_PASSIVE: if (map && SV.map_guides) marker(t->x, t->y, &pasicon_tex[PASSIVE_DEFS[w].icon], 0); break;
      case OB_MERCHANT: if (map && SV.map_guides) marker(t->x, t->y, &portrait_tex[MERCHANT_DEFS[w].hero], 0); break;
      case OB_POT: marker(t->x, t->y, NULL, 0); break;
      default: break;
    }
  }
  for (int i = 0; i < MAX_GEMS; i++) if (gems[i].alive && gems[i].kind == PK_CHEST) marker(gems[i].x, gems[i].y, chest_icon(&gems[i]), 1);
}

// ---------------------------------------------------------------- the Armoury: every evolution, those of held weapons first
static int armoury = 0, armoury_at = 0;
static int armoury_open(void) { return relic_open(IT_RELIC_MUNITORUM_DATASLATE, IT_RELIC_WARSCROLL); }
static int armoury_list(short *l) {
  int n = 0;
  for (int pass = 0; pass < 2; pass++) for (int e = 0; e < WEP_COUNT; e++) {
    if (!WEP_META[e].evo || !WEP_META[e].pc || WEP_EVO_FROM[e] < 0 || !in_silo(WEP_META[e].silos, silo_sel)) continue; // gifts have no recipe
    int mine = weapon_owned(e) >= 0;
    for (int i = 0; i < P.w_count; i++) mine |= evo_takes(e, P.w_id[i]);
    if (mine != pass) l[n++] = (short)e;
  }
  return n;
}
static void armoury_draw(void) {
  short l[WEP_COUNT]; int n = armoury_list(l);
  font_flush();
  gfx_rect(0, 0, SCREEN_W, SCREEN_H, hexa(0x000000, 0.6f));
  winged(130, 40, 700, 456, 8);
  t_mid(480, 56, 24, C_ITEM, "Armoury");
  dash_h(150, 88, 660);
  for (int i = 0; i < 12 && armoury_at + i < n; i++) {
    float x = i & 1 ? 650 : 310, y = 102 + (float)(i / 2) * 63; int e = l[armoury_at + i];
    evolution_row(e, x, y, 32, 1);
  }
  if (n > 12) scrollbar(806, 98, 372, armoury_at / 2, 6, (n + 1) / 2);
  button(B_SLATE_RED, 0, 415, 505, 130, 30, 16, GLYPH_CIRCLE, -1, "Close");
}
static int armoury_input(unsigned e) { // 1: it has the buttons
  if (!armoury) { if ((e & SCE_CTRL_R1) && armoury_open()) { armoury = 1; armoury_at = 0; return 1; } return 0; }
  short l[WEP_COUNT]; int n = armoury_list(l);
  if ((e & SCE_CTRL_DOWN) && armoury_at + 12 < n) armoury_at += 2;
  if ((e & SCE_CTRL_UP) && armoury_at > 0) armoury_at -= 2;
  if (e & (SCE_CTRL_CIRCLE | SCE_CTRL_CROSS | SCE_CTRL_R1)) armoury = 0;
  return 1;
}

// ---------------------------------------------------------------- level up
static void run_back(void) { // darkened, in the colour of the universe, with embers
  run_dim();
  for (int i = 0; i < 6; i++) gfx_rect(0, 424 + (float)i * 20, SCREEN_W, 20, hexa(silo_sel ? 0x004669 : 0x691300, 0.05f + 0.05f * (float)i));
  ember_rain(0.7f);
}
static void levelup_card(int i, float x, float y) {
  const Choice *c = &levelup_choices[i];
  int on = i == levelup_sel, w = choice_equipment(c), have = w >= 0 ? equipment_level(w) : 0;
  char nm[64], ds[220];
  choice_label(c, nm, sizeof(nm)); choice_desc(c, ds, sizeof(ds));
  if (!strncmp(nm, "[Always] ", 9)) memmove(nm, nm + 9, strlen(nm + 9) + 1);
  ui9(on ? levelup_banish ? UI_Frame_Mini_DestructiveFocused : UI_Frame_Mini_Focused : UI_Frame_Mini_Default, x, y, 215, 325);
  if (!have) ui_fill(UI_Element_Decal_SmallLogo, x + 45, y + 185, 125, 54, th(0x173f24, 0x000c25) & 0x60FFFFFFu);
  t_wrap(x + 10, y + (tw(nm, 18) > 195 ? 10 : 19), 195, 18, 1, levelup_banish ? C_RED : C_CARD, nm, 2, 1);
  ui9(UI_Frame_Content_OpaqueDark, x + 77, y + 51, 60, 60);
  Tex *t = w >= 0 ? equip_pic(w) : item_pic(c->index);
  if (t) pic_box(t, x + 87, y + 61, 40, 40, WHITE);
  t_para_mid(x + 14, y + 121, 187, 14, C_LIGHT, ds, evolution_of(w) < 0 ? 8 : 4);
  int e = evolution_of(w);
  if (e >= 0) { t_mid(x + 107, y + 186, 16, C_CARD, "Evolution"); evolution_row(e, x + 107, y + 210, 32, 1); }
  if (w < 0) return;
  ui9(UI_Frame_Content_Default, x + 10, y + 290, 195, 25);
  int max = equip_max(w); float px = x + 107.5f - ((float)max * 20 - 5) * 0.5f;
  for (int k = 0; k < max; k++) { // the level it would get blinks
    int full = k < have || (k == have && on && fmodf(ui_t, 0.8f) < 0.5f);
    pip(px + (float)k * 20, y + 295, 15, full, k == have ? th(0xffdd00, 0x3895ff) : th(0x00ff60, 0xf4bf46));
  }
}
static void levelup_draw(void) {
  run_back();
  t_mid(480, 12, 32, levelup_banish ? C_RED : skin == SK_AOS ? HEX(0xfdd46a) : C_TITLE, levelup_banish ? "Banish!" : "Level Up!");
  winged(143, 52, 294, 84, 6); winged(522, 52, 294, 84, 6);
  equip_grid(0, 290, 63, 1); equip_grid(1, 669, 63, 1);
  float x = 480 - ((float)choice_count * 235 - 20) * 0.5f;
  for (int i = 0; i < choice_count; i++) levelup_card(i, x + (float)i * 235, 148);
  static const struct { short icon, glyph; } B[3] = {{UI_Icon_Reroll, GLYPH_SQUARE}, {UI_Icon_Skip, GLYPH_CIRCLE}, {UI_Icon_Banish, GLYPH_TRIANGLE}};
  int left[3] = {rerolls_left(), skips_left(), banishes_left()};
  for (int i = 0; i < 3; i++) {
    if (left[i] <= 0 && !(i == 2 && levelup_banish)) continue;
    float bx = 20 + (float)i * 124;
    gfx_rect(bx, 492, 113, 40, hexa(0x000000, 0.5f));
    ui9(i == 2 ? levelup_banish ? UI_Button_Dataslate_DestructiveFocused : UI_Button_Dataslate_Destructive : UI_Button_Dataslate_Default, bx, 492, 72, 40);
    glyph_at(B[i].glyph, bx + 18, 512, 20); ui_box(B[i].icon, bx + 32, 499, 32, 25, WHITE);
    t_left(bx + 80, 503, 18, th(0xffffff, 0xcdbd78), "%d", left[i]);
  }
  if (armoury_open()) button(B_SLATE, 0, 800, 497, 140, 30, 16, GLYPH_R1, -1, "Armoury");
  if (stat_luck() < 1.6f && choice_count < 4) t_mid(570, 505, 13, hexa(0xffffff, 0.75f), "Increase your Chance for an opportunity to get 4 choices.");
}

// ---------------------------------------------------------------- chest
static int reel_weapon(int k) { // something to run past on the reels
  static short l[2][WEP_COUNT]; static int n[2];
  if (!n[silo_sel]) for (int w = 0; w < WEP_COUNT; w++) if (WEP_META[w].pc && in_silo(WEP_META[w].silos, silo_sel)) l[silo_sel][n[silo_sel]++] = (short)w;
  return l[silo_sel][(unsigned)k * 7 % (unsigned)n[silo_sel]];
}
static void prize_look(const Prize *p, Tex **t, const char **nm, char *ds, size_t n) {
  if (p->kind == -2) { *t = item_pic(silo_sel ? IT_AOS_DUMMY_ARCANA : IT_40K_DUMMY_ARCANA); *nm = silo_sel ? "Celestial Arcana" : "Emperor's Tarot"; snprintf(ds, n, "Draw a card."); return; }
  if (p->kind < 0) { *t = item_pic(IT_CURRENCY); *nm = "Coins"; snprintf(ds, n, "Your equipment is at its last level."); return; }
  int w = p->kind == CH_PASSIVE ? 1000 + p->index : p->index;
  *t = equip_pic(w); *nm = equip_name(w);
  if (p->level > 1) weapon_level_text(w, p->level, ds, n); else snprintf(ds, n, "%s", equip_desc(w));
}
static void chest_draw(void) {
  static const short REEL_X[3][5] = {{451}, {451, 261, 641}, {451, 281, 621, 167, 737}};
  static const unsigned REEL_C[3][2] = {{0x5a008fff, 0x5a008fff}, {0x808a38d3, 0x80d930e0}, {0x78ffa600, 0x78ffa600}};
  int lv = (prize_n - 1) / 2;
  run_back();
  if (skin == SK_40K) ui_box(UI_Decal_Frame_Bottom, 265, 446, 430, 40, WHITE);
  else { ui_box(UI_Decal_Frame_Chain, 509, 450, 189, 44, WHITE); ui_box(UI_Decal_Frame_Chain, 265, 447, 129, 31, WHITE); ui_box(UI_Decal_Frame_Chain, 469, 447, 165, 36, WHITE); }
  ui9(UI_Frame_Mini_Treasure, 255, 12, 450, 448);
  if (skin == SK_40K) frame_deco(255, 12, 450, 448, 0, 0);
  else {
    ui_box(UI_Decal_Frame_Header, 422, -22, 116, 60, WHITE); ui_box(UI_Decal_Frame_Chain, 304, 10, 130, 31, WHITE); ui_mirror(UI_Decal_Frame_Chain, 591, 25, 0.87f, WHITE);
    ui_box(UI_Decal_Sword, 230, 332, 78, 155, WHITE);
  }
  float t = chest_phase ? panel_t : 0, done = chest_phase == 2 ? 1 : 0;
  if (chest_phase) for (int i = 0; i < prize_n; i++) { // the reels: pictures run past, then the prize stays
    float x = REEL_X[lv][i], grow = clampf(t * 3.0f, 0, 1), top = 372 - 300 * grow;
    unsigned c = REEL_C[lv][i > 0];
    g_blend_add = 1;
    for (int k = 0; k < 6; k++) gfx_rect(x + 2 * (float)k, top, 58 - 4 * (float)k, 372 - top, hexa(c & 0xFFFFFF, (float)(c >> 24) / 255.0f * 0.3f));
    g_blend_add = 0;
    Tex *pt; const char *nm; char ds[8];
    if (!done && t < CHEST_SPIN) {
      for (int k = 0; k < 6; k++) {
        float y = fmodf(t * 420.0f + (float)k * 50 + (float)i * 17, 300);
        int w = (int)((t * 420.0f + (float)k * 50 + (float)i * 17) / 300) * 6 + k + i * 11;
        if (y < 300 * grow) pic_box(&wicon_tex[reel_weapon(w)], x + 9, 72 + y, 40, 40, hexa(0xffffff, fminf(1, fminf(y, 300 - y) / 40)));
      }
    } else {
      prize_look(&prizes[i], &pt, &nm, ds, sizeof(ds));
      float b = done ? 0 : clampf(1 - (t - CHEST_SPIN) * 4, 0, 1), y = 150 + (float)(i + 1) / 2 * 22;
      if (i == prize_at && done) icon_frame(1, x - 4, y - 13, 66, -1, NULL, 0, WHITE);
      if (pt) pic_box(pt, x + 4 - 12 * b, y - 5 - 12 * b, 50 + 24 * b, 50 + 24 * b, WHITE);
    }
  }
  const short *q = UIFX_SEQ[silo_sel][chest_phase && t > 0.25f];
  int n = q[1], fr = chest_phase ? t < 0.25f ? (int)(t / 0.25f * (float)n) : (int)(ui_t * 12.0f) % n : 0;
  Tex *ct = &uifx_tex[q[0] + (fr < n ? fr : n - 1)];
  float hop = chest_phase ? 0 : fabsf(dsin(ui_t * 5)) * 3;
  if (ct->data) draw_sprite(ct, 480 + ((float)q[2] * 0.5f - (float)q[4]) * 4.12f, 212 - hop + ((float)q[3] * 0.5f - (float)q[5]) * 4.12f, 4.12f, 4.12f, 0, WHITE);
  t_mid(480, 43, 24, C_CARD, silo_sel ? "Artefact Found!" : "Wargear Acquired!");
  if (!chest_phase) { button(B_SLATE, 1, 397, 380, 167, 38, 20, GLYPH_CROSS, -1, "Open"); return; }
  char b[24]; snprintf(b, sizeof(b), "%d", (int)(prize_coins * (done ? 1 : clampf(t / CHEST_SPIN, 0, 1))));
  float cx = 480 - (tw(b, 24) + 26) * 0.5f, cy = done ? 72 : 385;
  t_left(cx, cy, 24, th(0xffdd00, 0xfdd46a), "%s", b); coin(cx + tw(b, 24) + 6, cy, 20);
  if (!done) return;
  button(B_SLATE, 1, 397, 380, 167, 38, 20, GLYPH_CROSS, -1, "Done");
  Tex *pt; const char *nm; char ds[220];
  const Prize *p = &prizes[prize_at];
  prize_look(p, &pt, &nm, ds, sizeof(ds));
  ui9(UI_Frame_Mini_Default, 264, 423, 431, 86);
  if (p->kind >= 0) ui_box(slot_frame(p->kind == CH_PASSIVE ? 1000 + p->index : p->index), 274, 436, 60, 60, WHITE);
  if (pt) pic_box(pt, 285, 447, 38, 38, WHITE);
  t_fit(342, 433, 15, 275, 0, C_CARD, nm);
  if (p->kind >= 0) t_right(685, 433, 15, WHITE, "Level %d", p->level);
  t_para(342, 453, 344, 14, WHITE, ds, 3);
  if (prize_n > 1) {
    ui_mirror(UI_Element_CarouselArrow_2tone_Focused, 411, 525, 1, WHITE); ui_box(UI_Element_CarouselArrow_2tone_Focused, 513, 513, 24, 24, WHITE);
    t_mid(480, 516, 18, WHITE, "%d / %d", prize_at + 1, prize_n);
  }
}

// ---------------------------------------------------------------- merchant
static void ware_look(int w, Tex **t, const char **nm, const char **ds) {
  if (w < 1000) { *t = &wicon_tex[w]; *nm = WEAPON_DEFS[w].name; *ds = WEAPON_DEFS[w].desc; }
  else { *t = item_pic(w - 1000); *nm = ITEM_DEFS[w - 1000].name; *ds = ITEM_DEFS[w - 1000].desc; }
}
static void merchant_draw(void) {
  static const char *const HELLO[MERCHANT_COUNT] = {"How may I augment?", "The flesh is weak?", "Weapons from Kharadron!", "Need more firepower?"};
  Tex *t; const char *nm, *ds;
  run_back();
  t_mid(480, 12, 21, skin == SK_AOS ? HEX(0xfdd46a) : C_TITLE, "%s", HELLO[shop->o->what]);
  winged(415, 49, 130, 50, 6);
  coin(445, 62, 24); t_left(475, 66, 18, C_VALUE, "%d", U->coins);
  winged(42, 90, 875, 400, 8);
  ui9(UI_Frame_Filled, 58, 110, 350, 365);
  int first = view_from(shop_sel_i, 5, shop_n);
  for (int i = first; i < shop_n && i < first + 5; i++) {
    float x = 70, y = floorf(122 + (float)(i - first) * 67.5f), w = shop_n > 5 ? 305 : 325;
    ware_look(shop_rows[i].what, &t, &nm, &ds);
    ui9(i == shop_sel_i ? UI_Frame_Content_Focused : UI_Frame_Content_Default, x, y, w, 60);
    ui9(UI_Frame_Content_OpaqueDark, x + 5, y + 8, 45, 45);
    if (t) pic_box(t, x + 10, y + 13, 35, 35, WHITE);
    t_fit(x + 58, y + 11, 16, w - 66, 0, i == shop_sel_i ? C_ITEM : C_BODY, nm);
    coin(x + 58, y + 34, 16); t_left(x + 78, y + 35, 16, U->coins >= shop_rows[i].price ? C_VALUE : C_RED, "%d", shop_rows[i].price);
  }
  scrollbar(386, 122, 340, first, 5, shop_n);
  if (shop_n) {
    int w = shop_rows[shop_sel_i].what, e = w < 1000 ? evolution_of(w) : -1;
    ware_look(w, &t, &nm, &ds);
    t_fit(415, 110, 18, 380, 0, C_ITEM, nm);
    t_right(900, 111, 16, U->coins >= shop_rows[shop_sel_i].price ? C_VALUE : C_RED, "%d", shop_rows[shop_sel_i].price);
    char b[16]; snprintf(b, sizeof(b), "%d", shop_rows[shop_sel_i].price); coin(880 - tw(b, 16), 110, 16);
    icon_frame(0, 415, 136, 60, -1, NULL, 0, WHITE);
    if (t) pic_box(t, 425, 146, 40, 40, WHITE);
    float y = fmaxf(206, 136 + t_para(488, 136, 412, 14, C_BODY, ds, 9) + 10);
    if (e >= 0) { dash_h(415, y, 485); t_left(415, y + 12, 16, C_ITEM, "Evolution Requirements"); evolution_row(e, 657, y + 40, 32, 1); }
  } else { t_para_mid(420, 240, 470, 18, C_BODY, "SOLD OUT!", 1); }
  int arm = armoury_open();
  button(B_SLATE_RED, 0, arm ? 310 : 370, 502, 103, 30, 16, GLYPH_CIRCLE, -1, "Exit");
  if (arm) button(B_SLATE, 0, 422, 502, 116, 30, 16, GLYPH_R1, -1, "Armoury");
  if (shop_n) button(B_SLATE, U->coins >= shop_rows[shop_sel_i].price, arm ? 547 : 485, 502, 112, 30, 16, GLYPH_CROSS, -1, "Purchase");
}

// ---------------------------------------------------------------- item found, character found
static void talk_draw(void) { // the boss speaks: over the battlefield, which waits
  float in = clampf(panel_t * 4, 0, 1), y = 336 + (1 - in) * 60;
  winged(130, y, 700, 128, 8);
  ui9(UI_Frame_Filled, 148, y + 16, 96, 96);
  Tex *t = &fx_tex[FX_SEQ[fin_said.face].first]; pic_box(t, 154, y + 22, 84, 84, WHITE);
  t_left(262, y + 18, 22, C_ITEM, "%s", fin_said.name);
  t_para(262, y + 48, 545, 17, C_BODY, fin_said.text, 4);
  button(B_SLATE, 1, 390, y + 140, 180, 32, 17, GLYPH_CROSS, -1, fin_said.answer);
}
static void note_draw(void) {
  int it = note_q[0].item, h = note_q[0].hero;
  if (h >= 0) {
    gfx_rect(0, 0, SCREEN_W, SCREEN_H, HEX(0x000000));
    ui_tile(UI_Tile_Skulls, 0, 0, SCREEN_W, SCREEN_H, 3.33f, hexa(0xffffff, 0.6f));
    for (int i = 5; i > 0; i--) gfx_circle(480, 250, 70 * (float)i, hexa(silo_sel ? 0x004669 : 0x451b11, 0.22f));
    Tex *t = &hero_frames_all[h][(int)(ui_t * 6.0f) & 3];
    float s = 330.0f / (float)HERO_WALK_DIMS[h][3], in = clampf(panel_t * 2.5f, 0, 1);
    draw_sprite(t, 480, 220 + (1 - in) * 90, s * (float)HERO_NATIVE_FACE[h], s, 0, in < 1 ? hexa(0x000000, in) : WHITE);
    ui9t(UI_Element_Banner, 80, 354, 800, 116, hexa(0x000000, 0.48f));
    float z = fit_size(HERO_DEFS[h].name, 72, 780, 30);
    t_over(480, 366 + (72 - z) * 0.4f, z, 1, WHITE, HERO_DEFS[h].name);
    t_over(480, 432, 32, 1, WHITE, "Joins the Campaign!");
    button(B_SLATE, 1, 349, 484, 262, 40, 20, GLYPH_CROSS, -1, "OK");
    return;
  }
  run_back();
  if (skin == SK_40K) ui_box(UI_Decal_Frame_Bottom, 271, 416, 418, 40, WHITE);
  winged(280, 128, 400, 300, 8);
  frame_deco(280, 128, 400, 300, 9, 0);
  int w = it >= 1000 && it < 2000 ? it - 1000 : -1, e = evolution_of(w);
  t_mid(480, 30, 32, skin == SK_AOS ? HEX(0xfdd46a) : C_TITLE, it >= 2000 ? "Paint Pot found!" : it >= 0 && it < 1000 && ITEM_DEFS[it].relic ? "Relic Found!" : "Item Found!");
  t_fit(320, 158, 18, 320, 1, th(0x00ff60, 0x0050aa), note_q[0].title);
  gfx_rect(302, 184, 355, 54, hexa(0x000000, skin == SK_AOS ? 0.25f : 0.45f));
  if (it >= 2000) pot_pic(it - 2000, 460, 191, 40, 1);
  else if (w >= 0) pic_box(&wicon_tex[w], 460, 191, 40, 40, WHITE);
  else if (item_pic(it)) pic_box(item_pic(it), 460, 191, 40, 40, WHITE);
  t_para_mid(306, 251, 348, 16, C_BODY, note_q[0].text, e >= 0 ? 4 : 8);
  if (e >= 0) { t_mid(480, 330, 16, th(0x00ff60, 0x0050aa), "Evolution Requirements"); evolution_row(e, 480, 354, 32, 1); }
  button(B_SLATE, 1, 414, 492, 133, 30, 16, GLYPH_CROSS, -1, "Accept");
}

// ---------------------------------------------------------------- arcana cards
static void card_big(int a, float x, float y, float w, float h, unsigned c) { pic_box(&uiarcb_tex[a < 0 ? UIARC_COUNT + (silo_sel != 0) : a], x, y, w, h, c); }
static void arcana_draw(void) {
  char b[16];
  run_back();
  t_mid(480, 14, 32, th(0x00ff60, 0x00a3f2), silo_sel ? "Celestial Arcana" : "Emperor's Tarot");
  winged(20, 59, 920, 428, 8);
  ui9(UI_Frame_Filled, 40, 79, 275, 396);
  int rows = (arc_page_n + 2) / 3, first = view_from(arc_sel / 3, 4, rows);
  for (int i = first * 3; i < arc_page_n && i < first * 3 + 12; i++) {
    int a = arc_page[i], open = arc_opened(a); float x = 45 + (float)(i % 3) * 80, y = 84 + (float)(i / 3 - first) * 98;
    if (i == arc_sel) ui9(UI_Frame_Mini_Focused, x - 2, y - 2, 76, 94);
    card_big(open ? a : -1, x + 4, y + 4, 64, 82, arc_on(a) || !open ? HEX(0x707070) : WHITE);
    if (!open) ui_box(UI_Element_Lock, x + 26, y + 34, 20, 22, WHITE);
  }
  scrollbar(294, 91, 371, first, 4, rows);
  if (arc_page_n) {
    int a = arc_page[arc_sel], open = arc_opened(a); const ArcanaDef *d = &ARCANA_DEFS[a];
    t_fit(345, 84, 21, 427, 1, C_ITEM, open ? d->name : "???");
    ui_box(UI_Element_Divider_HorizontalShort, 523, 115, 71, 6, th(0xebefda, 0x91581f));
    card_big(open ? a : -1, 454, 136, 210, 130, WHITE);
    t_para_mid(345, 281, 427, 13, C_BODY, open ? d->desc : "This card has not been unlocked yet.", 4);
    if (open && d->goes.n) {
      t_mid(559, 340, 16, C_ITEM, "Synergies");
      for (int i = 0; i < d->goes.n; i++) {
        int w = LISTS[d->goes.at + i]; Tex *t = w >= 2000 ? item_pic(w - 2000) : equip_pic(w);
        if (t) pic_box(t, 345 + (float)(i % 14) * 29, 366 + (float)(i / 14) * 26, 24, 24, WHITE);
      }
    }
  }
  dash_v(803, 79, 395);
  for (int i = 0; i < arc_n; i++) card_big(arc_run[i], 825, 79 + (float)i * (arc_n > 3 ? 98 : 124), 80, arc_n > 3 ? 96 : 114, WHITE);
  if (arc_draw) {
    button(B_SLATE_RED, 0, 20, 497, 72, 40, 16, GLYPH_SQUARE, UI_Icon_Reroll, "");
    snprintf(b, sizeof(b), "%d", rerolls_left()); t_mid(112, 507, 18, C_LIGHT, "%s", b);
  }
  button(B_SLATE_RED, 0, 146, 497, 72, 40, 16, GLYPH_CIRCLE, UI_Icon_Skip, "");
  if (armoury_open()) button(B_SLATE, 0, 687, 502, 140, 30, 16, GLYPH_R1, -1, "Armoury");
  button(B_SLATE, arc_pickable(arc_sel), 840, 502, 100, 30, 16, GLYPH_CROSS, -1, "Get");
}

// ---------------------------------------------------------------- pause
static int pause_tabs(int *t) { int n = 0; t[n++] = 0; t[n++] = 1; if (arc_n) t[n++] = 3; t[n++] = 2; return n; } // left to right
static void pause_turn(int by) { int t[4], n = pause_tabs(t), k = 0; while (k < n - 1 && t[k] != pause_tab) k++; pause_tab = t[(k + n + by) % n]; options_sel = 0; }
static struct { float x, y, w, h, s; int n; } mp; // the map tab (MapManager): the hero in the middle; what is too far away stays at the edge
static void map_at(float wx, float wy, float size, float *px, float *py) {
  *px = clampf(mp.x + mp.w * 0.5f + (wx - P.x) * mp.s, mp.x + size * 0.5f, mp.x + mp.w - size * 0.5f) - size * 0.5f;
  *py = clampf(mp.y + mp.h * 0.5f + (wy - P.y) * mp.s, mp.y + size * 0.5f, mp.y + mp.h - size * 0.5f) - size * 0.5f;
}
static unsigned map_fade(void) { // small things fade to 0.2 and back in a second each, half a second after one another
  float t = ui_t - 0.5f * (float)mp.n++, k = t <= 0 ? 0 : fmodf(t, 2); if (k > 1) k = 2 - k; return hexa(0xffffff, 1 - 0.8f * k);
}
static Tex *chest_icon(const Gem *g) {
  const BossSpawn *b = CHEST_AT(g->what); int arc = 0;
  for (int k = 0; k < 5; k++) arc |= b->prize[k] == CP_ARCANA || b->prize[k] == CP_EVO_ARCANA;
  return item_pic((silo_sel == SILO_40K ? IT_40K_TREASURE_DEFAULT : IT_AOS_TREASURE_DEFAULT) + (arc ? 2 : 0));
}
static void map_chest(const Gem *g, float x, float y, float size) { Tex *t = chest_icon(g); if (t) pic_box(t, x, y, size, size, WHITE); }
static void map_draw(float x, float y, float w, float h) {
  float zoom = STAGE_DEFS[cur_stage_idx].zoom, gx = (float)cur_world_w, gy = (float)cur_world_h, px, py;
  mp.x = x; mp.y = y; mp.w = w; mp.h = h; mp.n = 0;
  mp.s = 9.625f * 0.5f / (2 * h * (zoom > 0 ? 0.17f / zoom : 0.5f) * pause_zoom); // the panel is 2 h units high, a unit half a px
  gfx_rect(x, y, w, h, th(0x0e1b12, 0x2b241a));
  unsigned line = th(0x0b3214, 0x5b4a2a); // a line wherever the mission's map starts again
  if (gx * mp.s > 6) for (float q = floorf((P.x - w * 0.5f / mp.s) / gx + 1) * gx; q < P.x + w * 0.5f / mp.s; q += gx) gfx_rect(x + w * 0.5f + (q - P.x) * mp.s, y, 1, h, line);
  if (gy * mp.s > 6) for (float q = floorf((P.y - h * 0.5f / mp.s) / gy + 1) * gy; q < P.y + h * 0.5f / mp.s; q += gy) gfx_rect(x, y + h * 0.5f + (q - P.y) * mp.s, w, 1, line);
  if (SV.map_pickups) for (int i = 0; i < MAX_GEMS; i++) if (gems[i].alive && gems[i].kind == PK_ITEM && item_pic(gems[i].what)) { map_at(gems[i].x, gems[i].y, 20, &px, &py); pic_box(item_pic(gems[i].what), px, py, 20, 20, map_fade()); }
  for (int i = 0; i < thing_n; i++) {
    const Thing *t = &things[i];
    int k = t->o->kind, big = k == OB_RESCUE || k == OB_MERCHANT || k == OB_RELIC;
    if (!t->alive || k == OB_AMBUSH || k == OB_TELEPORT || k == OB_MAKARI || k == OB_NAGASH || k == OB_MORTARION) continue;
    if (k == OB_RELIC ? !SV.map_guides : !big && !SV.map_pickups) continue;
    float z = big ? 27 : 20; map_at(t->x, t->y, z, &px, &py);
    if (k == OB_RESCUE) ui_box(UI_Icon_QuestionMark, px, py, z, z, WHITE);
    else if (k == OB_MERCHANT) pic_box(&portrait_tex[MERCHANT_DEFS[t->o->what].hero], px, py, z, z, WHITE);
    else if (k == OB_WEAPON) pic_box(&wicon_tex[t->o->what], px, py, z, z, map_fade());
    else if (k == OB_PASSIVE) pic_box(&pasicon_tex[PASSIVE_DEFS[t->o->what].icon], px, py, z, z, map_fade());
    else if (k == OB_POT) pot_pic(t->o->what, px, py, z, 1);
    else if (item_pic(t->o->what)) pic_box(item_pic(t->o->what), px, py, z, z, big ? WHITE : map_fade());
  }
  for (int i = 0; i < MAX_GEMS; i++) if (gems[i].alive && gems[i].kind == PK_CHEST) { map_at(gems[i].x, gems[i].y, 27, &px, &py); map_chest(&gems[i], px, py, 27); }
  if (relic_have(IT_RELIC_AUSPEX)) for (int i = 0; i < MAX_ENEMIES; i++) // EnemyMakari puts himself on the map
    if (enemies[i].alive && ENEMY_VARS[enemies[i].var].who == SP_MAKARI) { map_at(enemies[i].x, enemies[i].y, 27, &px, &py); ui_box(UI_Element_QuestionMark, px, py, 27, 27, WHITE); }
  ui_box(UI_Element_PauseMap_PlayerLocation, x + w * 0.5f - 9, y + h * 0.5f - 9, 18, 18, WHITE);
  ui9(UI_Frame_Content_NoFill, x, y, w, h);
  button(B_SLATE, 0, x + 10, y + h - 40, 30, 30, 18, -1, -1, "+"); glyph_at(GLYPH_TRIANGLE, x + 52, y + h - 25, 18);
  button(B_SLATE, 0, x + 70, y + h - 40, 30, 30, 18, -1, -1, "-"); glyph_at(GLYPH_SQUARE, x + 112, y + h - 25, 18);
}
static void pause_draw(void) {
  static const char *const TAB[4] = {"Map", "Statistics", "Options", "Arcanas"};
  run_dim();
  t_mid(480, 10, 32, skin == SK_AOS ? HEX(0xfdd46a) : C_TITLE, "Paused");
  winged(10, 51, 940, 483, 8);
  equip_grid(0, 445, 72, 2); equip_grid(1, 522, 72, 0);
  dash_h(30, 146, 900); dash_h(30, 199, 900);
  int tab[4], tabs = pause_tabs(tab);
  float w[4], all = 0; for (int i = 0; i < tabs; i++) all += w[i] = tw(TAB[tab[i]], 18) + 50;
  float x = 480 - (all + 8 * (float)(tabs - 1)) * 0.5f;
  if (pause_tab != 2) glyph_on(GLYPH_L1, x - 26, 174, 20); // the Options page has tabs of its own
  for (int i = 0; i < tabs; i++) { button(B_SLATE, tab[i] == pause_tab, x, 157, w[i], 35, 18, -1, -1, TAB[tab[i]]); x += w[i] + 8; }
  if (pause_tab != 2) glyph_on(GLYPH_R1, x + 18, 174, 20);
  if (pause_tab == 2) { glyph_on(GLYPH_CIRCLE, 42, 174, 20); t_left(58, 167, 16, C_BODY, "Back"); }
  if (pause_tab == 0) map_draw(35, 212, 675, 305);
  else if (pause_tab == 1) {
    t_mid(375, 218, 18, C_ITEM, "%s", HERO_DEFS[P.hero].name);
    ui_box(UI_Element_Divider_HorizontalShort, 335, 240, 80, 8, th(0xebefda, 0x91581f));
    for (int i = 0; i < 19; i++) { // three columns, read downwards
      float cx = 35 + (float)(i / 7) * 233, cy = 258 + (float)(i % 7) * 36;
      char b[16]; stat_text(i, P.st[STAT_ROWS[i].stat], b, sizeof(b));
      pic_box(&ui_staticon[STAT_ROWS[i].icon], cx, cy, 21, 21, WHITE);
      t_left(cx + 27, cy + 4, 14, C_BODY, "%s", STAT_ROWS[i].label); t_right(cx + 212, cy + 4, 14, C_VALUE, "%s", b);
    }
  } else if (pause_tab == 3) {
    float cw = 675.0f / (float)(arc_n > 3 ? 4 : 3);
    for (int i = 0; i < arc_n; i++) {
      float cx = 35 + (float)i * cw;
      card_big(arc_run[i], cx, 214, cw, 130, WHITE);
      t_fit(cx + 6, 352, 15, cw - 12, 1, C_ITEM, ARCANA_DEFS[arc_run[i]].name);
      t_para_mid(cx + 8, 374, cw - 16, arc_n > 3 ? 11 : 13, C_BODY, ARCANA_DEFS[arc_run[i]].desc, arc_n > 3 ? 13 : 11);
    }
  } else {
    options_tabs(375, 214, 32);
    options_body(50, 258, 640, 52);
  }
  dash_v(721, 212, 305);
  ui_box(UI_Element_Decal_1_Trimmed, 740, 212, 180, 164, hexa(skin == SK_AOS ? 0x543a21 : 0xffffff, skin == SK_AOS ? 0.15f : 0.07f));
  int on = pause_tab == 2 ? -1 : pause_sel;
  button(B_SLATE, on == 0, 740, 384, 180, 35, 18, GLYPH_START, -1, "Resume");
  button(B_SLATE, on == 1, 740, 426, 180, 35, 18, on == 1 ? GLYPH_CROSS : -1, -1, "Objectives");
  ui_box(UI_Element_Divider_HorizontalShort, 795, 467, 70, 8, th(0xebefda, 0x91581f));
  button(B_SLATE_RED, on == 2, 740, 482, 180, 35, 18, on == 2 ? GLYPH_CROSS : -1, -1, "Quit");
}
static void update_pause_menu(float dt) {
  unsigned e = buttons_pressed() | nav_edge_bits(dt);
  if (popup) {
    if (popup_input(e) == PU_QUITRUN) { award_run_end(!fin_kind && elapsed >= (float)cur_timelimit); state = ST_RECAP; recap_sel = 0; log_line("run left from the pause menu"); }
    return;
  }
  if ((e & SCE_CTRL_START) || ((e & SCE_CTRL_CIRCLE) && pause_tab != 2)) { state = ST_PLAY; sfx_trigger(SFX_POPUP_HIDE); log_line("resumed"); return; }
  if (pause_tab == 2) { // the options have tabs of their own: leave them with Circle
    if (e & SCE_CTRL_CIRCLE) { pause_tab = 0; return; }
    options_input(e);
    return;
  }
  if (e & (SCE_CTRL_L1 | SCE_CTRL_R1)) sfx_trigger(SFX_UI_SELECT);
  if (e & SCE_CTRL_L1) pause_turn(-1);
  if (e & SCE_CTRL_R1) pause_turn(1);
  if (pause_tab == 2) return;
  static float next = 0; // while held, a step every 0.1 s
  int in = (pad.buttons & SCE_CTRL_TRIANGLE) != 0, out = (pad.buttons & SCE_CTRL_SQUARE) != 0;
  if (e & (SCE_CTRL_TRIANGLE | SCE_CTRL_SQUARE)) { next = ui_t; sfx_trigger(in ? SFX_ZOOM_IN : SFX_ZOOM_OUT); }
  if (in != out && ui_t >= next) { next = ui_t + 0.1f; pause_zoom = clampf(pause_zoom + (out ? 0.1f : -0.1f), 0.1f, 5); }
  nav_list(&pause_sel, 3, 0, e & (SCE_CTRL_UP | SCE_CTRL_DOWN));
  if (!(e & SCE_CTRL_CROSS)) return;
  sfx_trigger(pause_sel == 2 ? SFX_POPUP_SHOW : SFX_UI_SELECT);
  if (pause_sel == 0) { state = ST_PLAY; log_line("resumed"); }
  else if (pause_sel == 1) { objectives_return = ST_PAUSE; objectives_sel = 0; state = ST_OBJECTIVES; }
  else popup_open(PU_QUITRUN);
}

// ---------------------------------------------------------------- game over
static void skull_back(void) {
  gfx_rect(0, 0, SCREEN_W, SCREEN_H, HEX(0x000000));
  ui_tile(UI_Tile_Skulls, 0, 0, SCREEN_W, SCREEN_H, 1, HEX(0x8a8a8a));
  for (int i = 0; i < 6; i++) gfx_rect(0, 304 + (float)i * 40, SCREEN_W, 40, hexa(silo_sel ? 0x004669 : 0x691300, 0.07f * (float)(i + 1)));
  ember_rain(0.8f);
}
static void coin_line(float y, const char *label, int v) {
  t_mid(480, y, 16, C_BODY, "%s", label);
  char b[16]; snprintf(b, sizeof(b), "%d", v);
  float x = 480 - (tw(b, 16) + 21) * 0.5f;
  coin(x, y + 26, 16); t_left(x + 21, y + 27, 16, C_VALUE, "%s", b);
}
static void gameover_draw(void) {
  int again = !run_over && revivals_left() > 0; // also after the end of the clock, against Ghazghkull
  skull_back();
  if (skin == SK_40K) ui_box(UI_Decal_Frame_Bottom, 252, 273, 455, 40, WHITE);
  else { ui_box(UI_Decal_Frame_Chain, 280, 273, 146, 40, WHITE); ui_box(UI_Decal_Frame_Chain, 331, 267, 146, 40, WHITE); }
  winged(242, 84, 475, 203, 8);
  frame_deco(242, 84, 475, 203, 46, 1);
  t_mid(480, again ? 119 : victory ? 122 : 158, 48, th(0x00ff62, 0x5b2d00), victory ? "MISSION COMPLETE" : "GAME OVER");
  if (victory && !again) coin_line(196, "Bonus Coins", run_bonus);
  if (again) {
    t_mid(480, 187, 16, C_BODY, "Redeployments Remaining: %d", revivals_left());
    coin_line(223, "Quit to cash in remaining Redeployments:", revive_cash(victory));
    button(B_SLATE, over_sel == 0, 335, 337, 148, 34, 16, over_sel == 0 ? GLYPH_CROSS : -1, -1, "Redeploy");
    button(B_SLATE_RED, over_sel == 1, 508, 337, 118, 34, 16, over_sel == 1 ? GLYPH_CROSS : -1, -1, "Quit");
  } else button(victory ? B_SLATE : B_SLATE_RED, 1, 405, 337, 150, 34, 18, GLYPH_CROSS, -1, victory ? "Next" : "Quit");
  if (victory && pending_unlock_idx >= 0) t_mid(480, 392, 18, WHITE, "New mission: %s", STAGE_DEFS[pending_unlock_idx].name);
}
static void update_gameover(float dt) {
  unsigned e = buttons_pressed() | nav_edge_bits(dt);
  over_t += dt;
  if (autotest || over_t < 0.6f) return; // no accidental answers
  int again = !run_over && revivals_left() > 0;
  if (again && (e & (SCE_CTRL_LEFT | SCE_CTRL_RIGHT))) { over_sel ^= 1; sfx_trigger(SFX_UI_HOVER); }
  if (!(e & SCE_CTRL_CROSS)) return;
  if (again && over_sel == 0) { redeploy(); return; }
  sfx_trigger(SFX_UI_CONFIRM);
  award_run_end(victory);
  state = ST_RECAP; recap_sel = 0; recap_page = 0;
}

// ---------------------------------------------------------------- battle report
static int recap_cells(int part, int *id) { // passives, pickups, cards, enhancements: what goes in the cells
  int n = 0;
  if (part == 0) return held(id, 1);
  if (part == 1) { for (int i = 0; i < IT_COUNT; i++) if (run_counts.pickups[i] && item_pic(i)) id[n++] = i; }
  else if (part == 2) { for (int i = 0; i < arc_n; i++) id[n++] = arc_run[i]; }
  else for (int i = 0; i < UP_COUNT; i++) if (up_rank(silo_sel, i) > 0) id[n++] = i;
  return n;
}
static void recap_draw(void) {
  static const char *const HEAD[4] = {"Passive Items", "Pickups", "Arcanas", "Enhancements"};
  char b[64];
  winged(20, 68, 920, 426, 8);
  t_fit(40, 88, 21, 245, 1, C_ITEM, STAGE_DEFS[cur_stage_idx].name);
  t_left(40, 134, 18, C_ITEM, "Modifiers");
  int on[4] = {run_hyper, run_hurry, mode_inverse, run_purity}; size_t k = 0; b[0] = 0;
  for (int i = 0; i < 4; i++) if (on[i] && k + 2 < sizeof(b)) k += (size_t)snprintf(b + k, sizeof(b) - k, "%s%s", k ? ", " : "", MODS_TEXT[i].name);
  t_para(40, 158, 245, 16, C_BODY, k ? b : "None", 2);
  t_left(40, 201, 18, C_ITEM, "Mission Stats");
  static const char *const ROW[4] = {"Survived:", "Coins Earned:", "Level Reached:", "Enemies Defeated:"};
  for (int i = 0; i < 4; i++) {
    float y = 226 + (float)i * 23.5f;
    if (i == 0) snprintf(b, sizeof(b), "%02d:%02d", (int)elapsed / 60, (int)elapsed % 60); else snprintf(b, sizeof(b), "%d", i == 1 ? last_run_gold : i == 2 ? P.level : kills);
    t_left(40, y, 16, C_BODY, "%s", ROW[i]); t_right(285, y, 16, C_VALUE, "%s", b);
  }
  ui_box(UI_Element_Decal_1, 40, 332, 245, 150, hexa(skin == SK_AOS ? 0x543a21 : 0xffffff, skin == SK_AOS ? 0.12f : 0.06f));
  dash_v(296, 88, 394);
  t_fit(310, 84, 21, 610, 1, C_ITEM, HERO_DEFS[P.hero].name);
  icon_frame(0, 585, 112, 60, -1, &portrait_tex[P.hero], 46, WHITE);
  for (int i = 0; i < follower_n && i < 8; i++) icon_frame(0, i & 1 ? 658 + (float)(i / 2) * 46 : 528 - (float)(i / 2) * 46, 122, 45, -1, &portrait_tex[followers[i].hero], 34, WHITE);
  ui9(UI_Frame_Filled, 310, 180, 610, 302);
  // everything the page can hold, as rows of a list that scrolls
  static const short COL[5] = {325, 560, 660, 780, 895};
  static const char *const CH[5] = {"Weapon", "Lvl", "Time", "Damage", "DPS"};
  int own = 0; for (int i = 0; i < follower_n; i++) own += P.w_lvl[W_HELD + i] > 0; // some followers only carry a weapon of the hero
  int rows = 1 + P.w_count + own, part[4][64], pn[4];
  for (int p = 0; p < 4; p++) { pn[p] = recap_cells(p, part[p]); if (pn[p] > 64) pn[p] = 64; if (pn[p]) rows += 2 + 2 * ((pn[p] + 15) / 16); }
  recap_rows = rows;
  int r = -recap_sel;
  #define ROW_Y(r) (190 + (float)(r) * 22)
  #define ROW_ON(r) ((r) >= 0 && (r) < RECAP_SHOWN)
  if (ROW_ON(r)) for (int i = 0; i < 5; i++) { if (i) t_right(COL[i], ROW_Y(r), 17, C_ITEM, "%s", CH[i]); else t_left(COL[i], ROW_Y(r), 17, C_ITEM, "%s", CH[i]); }
  r++;
  for (int i = 0; i < W_SLOTS; i++) {
    if (i >= P.w_count && !(i >= W_HELD && i < W_HELD + follower_n && P.w_lvl[i] > 0)) continue;
    if (ROW_ON(r)) {
      float y = ROW_Y(r), s = fmaxf(1, elapsed - P.w_since[i]);
      pic_box(&wicon_tex[P.w_id[i]], COL[0], y - 2, 18, 18, WHITE);
      t_fit(COL[0] + 24, y, 15, 170, 0, C_BODY, WEAPON_DEFS[P.w_id[i]].name);
      t_right(COL[1], y, 15, C_BODY, "%d", P.w_lvl[i]); t_right(COL[2], y, 15, C_BODY, "%02d:%02d", (int)s / 60, (int)s % 60);
      t_right(COL[3], y, 15, C_VALUE, "%.0f", P.w_dmg[i]); t_right(COL[4], y, 15, C_VALUE, "%.1f", P.w_dmg[i] / s);
    }
    r++;
  }
  for (int p = 0; p < 4; p++) if (pn[p]) {
    r++;
    if (ROW_ON(r)) t_left(325, ROW_Y(r), 17, C_ITEM, "%s", HEAD[p]);
    r++;
    for (int i = 0; i < pn[p]; i++) {
      int at = r + i / 16 * 2; float x = 325 + (float)(i % 16) * 35, y = ROW_Y(at);
      if (!ROW_ON(at) || !ROW_ON(at + 1)) continue;
      if (p == 2) { card_big(part[p][i], x, y, 30, 40, WHITE); continue; }
      int v = part[p][i], n = p == 0 ? equipment_level(v) : p == 1 ? run_counts.pickups[v] : up_rank(silo_sel, v), full = p == 0 ? n >= equip_max(v) : p == 3 && n >= up_max(silo_sel, v);
      pic_box(p == 0 ? equip_pic(v) : p == 1 ? item_pic(v) : &pasicon_tex[UP_DEFS[v].icon], x + 5, y, 22, 22, WHITE);
      t_mid(x + 16, y + 24, 14, full ? th(0xffeb04, 0x735902) : C_BODY, "%d", n);
    }
    r += 2 * ((pn[p] + 15) / 16);
  }
  scrollbar(904, 192, 278, recap_sel, RECAP_SHOWN, rows);
}
static void report_draw(void) {
  skull_back();
  int news = ach_news_n && !recap_page;
  page_footer(0);
  t_mid(480, 24, 24, WHITE, "%s", news ? "Completed Objectives" : "Recap");
  if (news) {
    winged(130, 68, 700, 426, 8);
    ui9(UI_Frame_Filled, 148, 85, 665, 396);
    int first = view_from(recap_sel, 5, ach_news_n);
    for (int i = first; i < ach_news_n && i < first + 5; i++) obj_row(ach_news[i], 163, floorf(98 + (float)(i - first) * 75), 620, i == recap_sel);
    scrollbar(795, 98, 370, first, 5, ach_news_n);
    foot_button(B_SLATE, GLYPH_CROSS, "Next");
  } else {
    recap_draw();
    if (ach_news_n) button(B_SLATE_RED, 0, 20, 512, 88, 30, 16, GLYPH_CIRCLE, -1, "Back");
    foot_button(B_SLATE, GLYPH_CROSS, "Finish");
  }
}
static void update_recap_menu(void) {
  unsigned e = buttons_pressed() | nav_edge_bits(1.0f / 60.0f);
  int news = ach_news_n && !recap_page, n = news ? ach_news_n : recap_rows - RECAP_SHOWN + 1;
  if ((e & SCE_CTRL_UP) && recap_sel > 0) recap_sel--;
  if ((e & SCE_CTRL_DOWN) && recap_sel < n - 1) recap_sel++;
  if ((e & SCE_CTRL_CIRCLE) && !news && ach_news_n) { recap_page = recap_sel = 0; sfx_trigger(SFX_UI_BACK); return; }
  if (!(e & SCE_CTRL_CROSS)) return;
  recap_sel = 0; sfx_trigger(news ? SFX_NEXT_PAGE : SFX_FINISH);
  if (news) { recap_page = 1; return; }
  ach_news_n = recap_page = 0; state = ST_TITLE; menu_sel = 0;
  rebuild_hero_filter();
}

// ---------------------------------------------------------------- the picture of this frame
static void render_scene(void) {
  g_blend_add = 0;
  skin = state == ST_SPLASH || state == ST_SPLASHART || state == ST_SILO ? SK_NEUTRAL : silo_sel;
  ui_t += 1.0f / 60.0f;
  if (is_front(state)) front_draw();
  else if (state == ST_GAMEOVER) gameover_draw();
  else if (state == ST_RECAP) report_draw();
  else {
    draw_world();
    perf_part(13);
    draw_markers();
    draw_hud();
    perf_part(14);
    if (state != ST_PLAY || panel) font_flush(); // the HUD's text goes under the panel
    if (state == ST_LEVELUP) levelup_draw();
    else if (state == ST_PAUSE) pause_draw();
    else if (panel == PANEL_CHEST) chest_draw();
    else if (panel == PANEL_MERCHANT) merchant_draw();
    else if (panel == PANEL_NOTE && note_n) note_draw();
    else if (panel == PANEL_TALK) talk_draw();
    else if (panel == PANEL_ARCANA) arcana_draw();
    if (armoury) armoury_draw();
  }
  popup_draw();
  if (perf_text[0]) text_draw(12, 520, 0.8f, COL_WHITE, "%s", perf_text);
  font_flush();
}
