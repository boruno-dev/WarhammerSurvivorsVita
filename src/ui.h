// Drawing kit for the menus, the panels of a run and the HUD, in the look of the PC
// build. Positions come from its own page layouts (analysis/pc216_ui, read with
// tools/pc_ui_layout.py): its canvas is exactly twice the Vita's screen, so nearly every
// picture is shown pixel for pixel. Included by main.c after the sprite helpers.
#pragma once
#include "generated_icon_px.h"
enum { SK_40K, SK_AOS, SK_NEUTRAL };
static int skin; // which universe's pictures and colours to use
static float ui_t; // seconds, for blinking and moving parts

static unsigned int hexa(unsigned rgb, float a) { return ((unsigned)(clampf(a, 0, 1) * 255.0f + 0.5f) << 24) | ((rgb & 0xFF) << 16) | (rgb & 0xFF00) | ((rgb >> 16) & 0xFF); }
#define HEX(rgb) hexa(rgb, 1.0f)
static unsigned int th(unsigned k, unsigned a) { return HEX(skin == SK_AOS ? a : k); }
// the PC build's palette
#define C_ITEM   th(0x00ff60, 0x0050aa)  // names and section titles
#define C_TITLE  th(0x00ff60, 0x00a1ef)  // panel titles during a run
#define C_BODY   th(0xffffff, 0x2a281f)
#define C_VALUE  th(0xffdd00, 0x735902)
#define C_COUNT  th(0xffdd00, 0x9a7600)
#define C_RED    HEX(0xff0000)
#define C_CARD   th(0x00ff60, 0xfdd46a)  // names on the dark cards of a run
#define C_LIGHT  th(0xffffff, 0xe9e6d7)
#define WHITE    0xFFFFFFFFu

// ---------------------------------------------------------------- pictures
static int ui_k(int e) { int k = UI_OF[e][skin]; return k >= 0 ? k : UI_OF[e][0] >= 0 ? UI_OF[e][0] : UI_OF[e][1]; }
static int ui_has(int e) { return UI_OF[e][skin] >= 0; }
static Tex *ui(int e) { return &ui_tex[ui_k(e)]; }
static float ui_w(int e) { return UI_PIC[ui_k(e)][0]; }
static float ui_h(int e) { return UI_PIC[ui_k(e)][1]; }
// part [ax, bx) x [ay, by) of a picture onto [x0, x1) x [y0, y1); soft: the piece is stretched along x (1) or y (2)
static void tex_part(Tex *t, float ax, float ay, float bx, float by, float x0, float y0, float x1, float y1, int soft, unsigned int tint) {
  if (!t->data || bx <= ax || by <= ay || x1 <= x0 || y1 <= y0) return;
  float kx = (x1 - x0) / (bx - ax), ky = (y1 - y0) / (by - ay);
  if (ax < t->x0) { x0 += (t->x0 - ax) * kx; ax = t->x0; }
  if (ay < t->y0) { y0 += (t->y0 - ay) * ky; ay = t->y0; }
  if (bx > t->x1) { x1 -= (bx - t->x1) * kx; bx = t->x1; }
  if (by > t->y1) { y1 -= (by - t->y1) * ky; by = t->y1; }
  if (bx <= ax || by <= ay) return;
  if (soft & 1) { ax += 0.5f; bx -= 0.5f; }
  if (soft & 2) { ay += 0.5f; by -= 0.5f; }
  float pw = 1.0f / (float)t->data->w, ph = 1.0f / (float)t->data->h;
  uint16_t u0 = gfx_half((t->ax + ax) * pw), u1 = gfx_half((t->ax + bx) * pw), v0 = gfx_half((t->ay + ay) * ph), v1 = gfx_half((t->ay + by) * ph);
  VtxS *v = gfx_quads(t->data, g_blend_add, 1);
  v[0] = (VtxS){x0, y0, u0, v0, tint}; v[1] = (VtxS){x1, y0, u1, v0, tint};
  v[2] = (VtxS){x0, y1, u0, v1, tint}; v[3] = (VtxS){x1, y1, u1, v1, tint};
}
static float pic_px(const Tex *t) { // icons of weapons and wargear sit in the middle of a 32 px square: how much of it is the game's picture
  if (t >= wicon_tex && t < wicon_tex + WEP_COUNT) return WICON_PX[t - wicon_tex];
  return t >= pasicon_tex && t < pasicon_tex + PASICON_COUNT ? 16 : 0;
}
static void pic_box(Tex *t, float x, float y, float w, float h, unsigned int tint) { // into a box, keeping its shape
  if (!t->data || !t->w || !t->h) return;
  float px = pic_px(t), s = px ? fminf(w, h) / px : fminf(w / (float)t->w, h / (float)t->h);
  draw_sprite(t, x + w * 0.5f, y + h * 0.5f, s, s, 0, tint);
}
static void ui_box(int e, float x, float y, float w, float h, unsigned int tint) { pic_box(ui(e), x, y, w, h, tint); }
static void ui_fill(int e, float x, float y, float w, float h, unsigned int tint) { gfx_tex_tl(ui(e), x, y, w / ui_w(e), h / ui_h(e), tint); }
static void ui_mirror(int e, float cx, float cy, float s, unsigned int tint) { draw_sprite(ui(e), cx, cy, -s, s, 0, tint); }
static void ui9s(int e, float x, float y, float w, float h, float s, unsigned int tint) { // stretched, with its border kept
  int k = ui_k(e);
  const short *p = UI_PIC[k];
  if (!(p[2] | p[3] | p[4] | p[5])) { gfx_tex_tl(&ui_tex[k], x, y, w / p[0], h / p[1], tint); return; }
  float l = p[2] * s, u = p[3] * s, r = p[4] * s, d = p[5] * s;
  if (l + r > w) { float q = w / (l + r); l *= q; r *= q; }
  if (u + d > h) { float q = h / (u + d); u *= q; d *= q; }
  float sx[4] = {0, p[2], p[0] - p[4], p[0]}, sy[4] = {0, p[3], p[1] - p[5], p[1]};
  float dx[4] = {x, x + l, x + w - r, x + w}, dy[4] = {y, y + u, y + h - d, y + h};
  for (int j = 0; j < 3; j++) for (int i = 0; i < 3; i++)
    tex_part(&ui_tex[k], sx[i], sy[j], sx[i + 1], sy[j + 1], dx[i], dy[j], dx[i + 1], dy[j + 1], (i == 1) | (j == 1) << 1, tint);
}
static void ui9(int e, float x, float y, float w, float h) { ui9s(e, x, y, w, h, 1.0f, WHITE); }
static void ui9t(int e, float x, float y, float w, float h, unsigned int tint) { ui9s(e, x, y, w, h, 1.0f, tint); }
static void ui_tile(int e, float x, float y, float w, float h, float s, unsigned int tint) {
  Tex *t = ui(e);
  float tw = ui_w(e) * s, tt = ui_h(e) * s;
  for (float yy = 0; yy < h; yy += tt) for (float xx = 0; xx < w; xx += tw) {
    float cw = fminf(tw, w - xx), ch = fminf(tt, h - yy);
    tex_part(t, 0, 0, cw / s, ch / s, x + xx, y + yy, x + xx + cw, y + yy + ch, 0, tint);
  }
}
static void dash_h(float x, float y, float w) { ui_tile(UI_Element_Divider_DashedLine_Horizontal, x, y, w, 3, 1.43f, skin == SK_AOS ? hexa(0x91581f, 0.5f) : HEX(0x08421d)); }
static void dash_v(float x, float y, float h) { ui_tile(UI_Element_Divider_DashedLine_Vertical, x, y, 3, h, 1.43f, skin == SK_AOS ? hexa(0x91581f, 0.5f) : HEX(0x08421d)); }
static void divider(float x, float y, float w) { ui_box(UI_Element_Divider_HorizontalLong, x, y, w, 6, th(0xebefda, 0x91581f)); }

// ---------------------------------------------------------------- text
// Sizes are the PC layout's own; y is the top of the line box.
#define TX(size) ((size) * (1.2424f / 16.0f)) // Alagard as wide as TextMeshPro sets it
#define TOP(size) (-0.531f * (size))
static float tw(const char *s, float size) { return text_width(s, TX(size)); }
#define FMT(buf) char buf[256]; { va_list ap; va_start(ap, fmt); vsnprintf(buf, sizeof(buf), fmt, ap); va_end(ap); }
static void t_left(float x, float y, float size, unsigned int c, const char *fmt, ...) { FMT(b) font_print(x, y + TOP(size), TX(size) * 3.0f, c, "%s", b); }
static void t_right(float x, float y, float size, unsigned int c, const char *fmt, ...) { FMT(b) font_print(x - tw(b, size), y + TOP(size), TX(size) * 3.0f, c, "%s", b); }
static void t_value(float x, float y, float size, unsigned int c, const char *s) { // right-aligned; "-" is drawn as a clear dash
  if (s[0] == '-' && (!s[1] || s[1] == '-')) { float w = s[1] ? 11 : 6; gfx_rect(floorf(x - w), floorf(y + size * 0.5f), s[1] ? 5 : 6, 1.5f, c); if (s[1]) gfx_rect(floorf(x - 5), floorf(y + size * 0.5f), 5, 1.5f, c); return; }
  t_right(x, y, size, c, "%s", s);
}
static void t_mid(float x, float y, float size, unsigned int c, const char *fmt, ...) { FMT(b) font_print(x - tw(b, size) * 0.5f, y + TOP(size), TX(size) * 3.0f, c, "%s", b); }
static float fit_size(const char *s, float size, float w, float least) { float n = tw(s, size); return n <= w ? size : fmaxf(least, size * w / n); }
static void t_fit(float x, float y, float size, float w, int al, unsigned int c, const char *s) { // one line, smaller if it has to be (al 0 left, 1 centre, 2 right, in w)
  float z = fit_size(s, size, w, 8), l = tw(s, z);
  font_print(x + (w - l) * 0.5f * (float)al, y + (size - z) * 0.45f + TOP(z), TX(z) * 3.0f, c, "%s", s);
}
static float line_h(float size) { return size * 1.03f; }
// Wrapped text; returns its height. draw 0 only measures.
static float t_wrap(float x, float y, float w, float size, int al, unsigned int c, const char *s, int maxl, int draw) {
  char ln[200]; int n = 0, lines = 0;
  ln[0] = 0;
  while (*s && lines < maxl) {
    const char *e = s; while (*e && *e != ' ' && *e != '\n') e++;
    int wl = (int)(e - s), was = n;
    if (n + wl + 2 >= (int)sizeof(ln)) wl = (int)sizeof(ln) - n - 2;
    if (n) ln[n++] = ' ';
    memcpy(ln + n, s, (size_t)wl); n += wl; ln[n] = 0;
    int over = was && tw(ln, size) > w;
    if (over) { ln[was] = 0; n = was; }
    if (over || *e == '\n' || !*e) {
      if (draw) t_fit(x, y + (float)lines * line_h(size), size, w, al, c, ln);
      lines++; n = 0; ln[0] = 0;
      if (over) continue; // this word again, on the next line
    }
    s = *e ? e + 1 : e;
  }
  if (n && lines < maxl) { // the text ended in a space
    if (draw) t_fit(x, y + (float)lines * line_h(size), size, w, al, c, ln);
    lines++;
  }
  return (float)lines * line_h(size);
}
static float t_para(float x, float y, float w, float size, unsigned int c, const char *s, int maxl) { return t_wrap(x, y, w, size, 0, c, s, maxl, 1); }
static float t_para_mid(float x, float y, float w, float size, unsigned int c, const char *s, int maxl) { return t_wrap(x, y, w, size, 1, c, s, maxl, 1); }

// ---------------------------------------------------------------- controls
static void glyph_at(int g, float cx, float cy, float h) { // a Vita button
  Tex *t = &glyph_tex[g];
  if (t->data) { float s = h / (float)t->h; draw_sprite(t, cx, cy, s, s, 0, WHITE); }
}
static void glyph_on(int g, float cx, float cy, float h) { // on a page instead of a button: dark on parchment
  Tex *t = &glyph_tex[g];
  if (t->data) { float s = h / (float)t->h; draw_sprite(t, cx, cy, s, s, 0, C_BODY); }
}
static float glyph_w(int g, float h) { return glyph_tex[g].h ? h * (float)glyph_tex[g].w / (float)glyph_tex[g].h : h; }
enum { B_SLATE, B_SLATE_RED, B_BIG, B_BIG_RED, B_START }; // the button families
static const short B_PIC[5][2] = {
  {UI_Button_Dataslate_Default, UI_Button_Dataslate_Focused}, {UI_Button_Dataslate_Destructive, UI_Button_Dataslate_DestructiveFocused},
  {UI_Button_Default, UI_Button_Focused}, {UI_Button_Destructive, UI_Button_DestructiveFocused}, {UI_Button_Start_Default, UI_Button_Start_Focused}};
// glyph / icon < 0: none
static void button(int kind, int on, float x, float y, float w, float h, float size, int glyph, int icon, const char *label) {
  ui9(B_PIC[kind][on != 0], x, y, w, h);
  unsigned int c = skin == SK_NEUTRAL && kind != B_START ? HEX(0x000000) : on && skin == SK_40K ? HEX(0x000000) : WHITE;
  float gh = 20, gw = glyph >= 0 ? glyph_w(glyph, gh) + 8 : 0, iw = icon >= 0 ? 21 : 0, lw = tw(label, size);
  if (gw + iw + lw > w - 12) { size = fit_size(label, size, w - 12 - gw - iw, 9); lw = tw(label, size); }
  float px = x + (w - gw - iw - lw) * 0.5f, cy = y + h * 0.5f + (kind == B_START ? h * 0.1f : 0);
  if (glyph >= 0) { Tex *g = &glyph_tex[glyph]; if (g->data) draw_sprite(g, px + (gw - 8) * 0.5f, cy, gh / (float)g->h, gh / (float)g->h, 0, c); px += gw; }
  if (icon >= 0) { ui_box(icon, px, cy - 8, 16, 16, c); px += iw; }
  t_left(px, cy - size * 0.47f, size, c, "%s", label);
}
static float button_w(const char *label, int glyph) { return tw(label, 16) + (glyph >= 0 ? glyph_w(glyph, 20) + 8 : 0) + 30; }
static void checkbox(float x, float y, float s, int on, int focus) {
  unsigned int c = th(0x00c34b, 0xffb12c);
  ui_box(focus ? UI_Input_Checkbox_Focused : UI_Input_Checkbox_Default, x, y, s, s, focus ? WHITE : c);
  if (on) ui_box(UI_Input_Checkbox_Tick_20, x + s * 0.22f, y + s * 0.22f, s * 0.56f, s * 0.56f, th(0x00ff60, 0xe0c575));
}
static void scrollbar(float x, float y, float h, int first, int shown, int all) {
  if (all <= shown) return;
  ui9(UI_Element_Scrollbar, x, y, 10, h);
  float l = fmaxf(26, h * (float)shown / (float)all);
  ui9(UI_Element_Slider, x, y + (h - l) * (float)first / (float)(all - shown), 10, l);
}
static void pip(float x, float y, float s, int full, unsigned int c) { ui_box(full ? UI_Element_LevelPip_Filled : UI_Element_LevelPip_Empty, x, y, s, s, c); }
static void coin(float x, float y, float s) { ui_box(UI_Element_Header_Currency, x, y, s, s, WHITE); }
static void banner(float x, float y, float w, float h, unsigned int c) { ui9s(UI_Element_Banner, x, y, w, h, 1.0f, c); }
static void icon_frame(int focus, float x, float y, float s, int bg, Tex *pic, float ps, unsigned int tint) {
  ui9(focus ? UI_Frame_Mini_Focused : UI_Frame_Mini_Default, x, y, s, s);
  if (bg >= 0) ui_box(bg, x, y, s, s, th(0x00fe60, 0xe19f28));
  if (pic) pic_box(pic, x + (s - ps) * 0.5f, y + (s - ps) * 0.5f, ps, ps, tint);
}

// ---------------------------------------------------------------- page parts
static void bg_cover(int k, float s) { Tex *t = &uibg_tex[k]; draw_sprite(t, 480, 272, s, s, 0, WHITE); }
static void page_back(void) {
  if (skin == SK_40K) {
    gfx_rect(0, 0, SCREEN_W, SCREEN_H, HEX(0x0f120f));
    ui_tile(UI_Frame_Main_Scanlines, 0, 0, SCREEN_W, SCREEN_H, 1, WHITE);
    ui_box(UI_Frame_Main_Cracks, -9, -11, 480, 272, WHITE);
  } else {
    gfx_rect(0, 0, SCREEN_W, SCREEN_H, HEX(0x1a1a1f));
    ui9(UI_Frame_Main_BG, 0, 0, SCREEN_W, SCREEN_H);
    draw_sprite(ui(UI_Frame_Main_BGTexture), 480, 272, 2, 2, 0, WHITE);
    draw_sprite(ui(UI_Decal_AstralMap), 480, 272, 1.38f, 1.38f, 0, hexa(0xffffff, 0.05f));
  }
}
static void run_dim(void) { gfx_rect(0, 0, SCREEN_W, SCREEN_H, hexa(skin == SK_AOS ? 0x00121c : 0x140300, 0.72f)); } // behind the panels of a run
static void page_header_n(const char *title, int in_setup) { // in_setup: on the way into a mission there are no Options and Universe
  ui9(UI_Frame_Main_FloatingTop, 0, 0, SCREEN_W, 63);
  if (title) t_left(40, 18, 21, C_BODY, "%s", title);
  if (skin == SK_AOS) ui9(UI_Frame_Main_CurrencyContainer, in_setup ? 819 : 488, 10, 100, 40);
  float x = in_setup ? 299 : -32; // the coins move up to the edge when there are no buttons
  coin(527 + x, 19, 21);
  t_left(558 + x, 21, 18, C_BODY, "%d", U->coins);
  if (in_setup) return;
  button(B_BIG, 0, 603, 15, 147, 30, 16, GLYPH_START, UI_Icon_Settings, "Options");
  button(B_BIG_RED, 0, 764, 15, 155, 30, 16, GLYPH_SELECT, UI_Icon_Exit, "Universe");
}
static void page_header(const char *title) { page_header_n(title, 0); }
static float foot_x; // right edge for the next button from the right
static void page_footer(int back) {
  ui9(UI_Frame_Main_FloatingBottom, 0, 504, SCREEN_W, 40);
  if (back) button(B_SLATE_RED, 0, 20, 512, 88, 30, 16, GLYPH_CIRCLE, -1, "Back");
  foot_x = 940;
}
static void foot_button(int kind, int glyph, const char *label) {
  float w = button_w(label, glyph);
  button(kind, 0, foot_x - w, 512, w, 30, 16, glyph, -1, label);
  foot_x -= w + 12;
}
static void watermark(float x, float y) { draw_sprite(ui(UI_Element_Decal_1), x, y, 1.44f, 1.44f, 0, skin == SK_AOS ? hexa(0x543a21, 0.15f) : hexa(0xffffff, 0.05f)); }
