// The page of an opened chest, after the original's: its three animation clips (Treasure1..3 WS.anim, seconds below
// are theirs), the particle systems of its scene and its glow shaders (results/behaviour_spec.md, "Chests").
// Its canvas is twice our screen; positions and speeds here are already halved. Included by panels.h.
#pragma once
#define CH_BASE 381.7f                    // the ground the chest stands on
#define CH_MOUTH 300.8f                   // where light, bits and coins come out
#define CH_MX0 269.0f                     // the reels are cut off at this frame
#define CH_MX1 691.0f
#define CH_MY0 25.0f
#define CH_MY1 336.0f
typedef struct { float t0, t1, x0, y0, x1, y1, turn, prize, shown; unsigned beam; } ReelPath; // moves t0..t1; turned from upright, degrees to the right; the prize's place along it
typedef struct {
  float open, spin, coins_end, last, skip, coins_len, clip;       // seconds; last: its end; coins_len: the counter's run
  float glow0, glow1, burst, bits, rays0, rays1, ring, fast;      // when light, burst, bits and ring begin; fast: the embers speed up
  float sharp, cone, rate, ring_size; int coin_rate; float coin_cone, coin_v;
  unsigned glow, burst_c, ray_a, ray_b, ring_c, halo_c; float burst_a, ring_a, halo_a, burst_size;
  int n; ReelPath r[5];
} ChestShow;
static const ChestShow CHEST_SHOW[3] = {
  {0, 0.617f, 6.5f, 8.5f, 6, 7.7f, 10.541f, 0, 0.633f, 0.083f, 0.117f, 0.117f, 6.25f, 0, 0,
   1.25f, 32.5f, 24, 412, 15, 25, 50, 0x0064b2, 0x5cd2ff, 0x43b8ff, 0xc2f9ff, 0x0b8cff, 0x2cc7ff, 0.784f, 0.706f, 0.549f, 20,
   1, {{0.083f, 0.633f, 0, -870, 0, -100, 0, 25, 6.25f, 0x5a008fff}}},
  {0, 0.7f, 10.517f, 11.833f, 9.8f, 10.45f, 13.914f, 0.083f, 0.417f, 0.117f, 0.117f, 0.167f, 9.9f, 0.1f, 0,
   1, 40, 32, 687, 25, 40.28f, 70, 0xa600b2, 0xfb4fff, 0xf139ff, 0xffc2f4, 0xff2cfa, 0xff2cfa, 0.863f, 0.706f, 0.549f, 25,
   3, {{0.233f, 0.767f, 0, -800, 0, -100, 0, 25, 10.517f, 0x808a38d3}, {0.167f, 0.7f, 260, -800, 0, -85, -20, 180, 10.233f, 0x80d930e0}, {0.267f, 0.8f, -260, -800, 0, -85, 20, 180, 9.883f, 0x80d930e0}}},
  {1.467f, 1.667f, 13.85f, 16.5f, 13.9f, 13.7f, 18.558f, 1.467f, 1.7f, 1.467f, 1.583f, 1.5f, 13.683f, 1.433f, 1.067f,
   0.5f, 60, 32, 1031, 50, 40.28f, 90, 0xffa600, 0xffdf71, 0xffc93f, 0xfffac2, 0xffb813, 0xffd22c, 0.953f, 0.706f, 0.588f, 32,
   5, {{1.5f, 2.05f, 0, -821, 0, -100, 0, 30, 14.3f, 0x78ffa600}, {1.5f, 2.05f, 259, -793, 1.7f, -86, -20, 175, 13.983f, 0x78ffa600}, {1.5f, 2.05f, -260, -798, -0.8f, -87, 20, 175, 13.983f, 0x78ffa600},
       {9.533f, 9.767f, 502, -669, 105, -205, -40, 165, 13.65f, 0x78ffa600}, {9.533f, 9.767f, -510, -671, -120, -205, 40, 165, 13.65f, 0x78ffa600}}},
};
#define CHEST_AFTER 1.0f                  // from the clip's end to the Done button (treasureLevelNPostDelayMs)
static float chest_t = 0, chest_zoom_t = 9, chest_wave_t = 9, chest_ember_t = 0, chest_coin_t = 9; static int chest_can_skip = 0; static unsigned chest_coin_c;

static float ch_ease(float t, float a, float b) { float k = clampf((t - a) / (b - a), 0, 1); return k * k * (3 - 2 * k); }
static float ch_curve(const float (*k)[2], int n, float t) { // through its keys, level at each
  if (t <= k[0][0]) return k[0][1];
  for (int i = 1; i < n; i++) if (t < k[i][0]) return k[i - 1][1] + (k[i][1] - k[i - 1][1]) * ch_ease(t, k[i - 1][0], k[i][0]);
  return k[n - 1][1];
}

// ---------------------------------------------------------------- particles
typedef struct { float x, y, vx, vy, drag, g, t, life, size, rot; short pic, kind; unsigned rgb; float a; } ChestBit; // kind: how it fades, below
enum { CB_FADE, CB_SHRINK, CB_RING, CB_HALO, CB_COIN };
static ChestBit chest_bits[320]; static int chest_bit_n = 0;
static float ch_rnd(float a, float b) { static uint32_t s = 88172645u; s ^= s << 13; s ^= s >> 17; s ^= s << 5; return a + (b - a) * (float)(s >> 8) * (1.0f / 16777216.0f); }
static ChestBit *ch_bit(int kind, int pic, float x, float y, float ang, float v, float dampen, float life, float size, unsigned rgb, float a) { // ang from upright, radians
  static ChestBit spare;
  ChestBit *b = chest_bit_n < (int)(sizeof(chest_bits) / sizeof(*chest_bits)) ? &chest_bits[chest_bit_n++] : &spare;
  *b = (ChestBit){x, y, sinf(ang) * v, -cosf(ang) * v, dampen > 0 ? -30.0f * logf(1 - dampen) : 0, 0, 0, life, size, 0, (short)pic, (short)kind, rgb, a};
  return b;
}
static float ch_cone(float deg) { return deg * (PI_F / 180) * sqrtf(ch_rnd(0, 1)) * dsin(ch_rnd(0, TAU_F)); } // a cone seen from the side
static unsigned ch_mix(unsigned a, unsigned b, float k) {
  unsigned c = 0; for (int s = 0; s < 24; s += 8) c |= (unsigned)((float)((a >> s) & 255) + ((float)((b >> s) & 255) - (float)((a >> s) & 255)) * k) << s; return c;
}
static void ch_wave(void) { // PlayBackgroundBurstPFX: embers shoot up from the bottom and the light below sinks and swells
  chest_wave_t = 0;
  for (int i = 0; i < 64; i++) {
    int aos = silo_sel == SILO_AOS;
    ChestBit *b = ch_bit(CB_SHRINK, aos ? UICH_GLOW32 : UICH_EMBER0 + i % 12, ch_rnd(-20, 980), 560, 0, ch_rnd(300, 1600), 0.06f, ch_rnd(1.5f, 3), aos ? ch_rnd(7.5f, 10) : ch_rnd(10, 17.5f), aos ? 0x0099ff : 0xffffff, 1);
    b->rot = ch_rnd(0, TAU_F);
  }
}
static int ch_due(float was, float now, float at) { return was < at && now >= at; }
static int ch_count(float was, float now, float rate) { return (int)(now * rate) - (int)(was * rate); }
static void ch_sound(float from) {
  static const short S[2][3] = {{SFX_CHEST_BODY_40K, SFX_CHEST_BODY_40K2, SFX_CHEST_BODY_40K3}, {SFX_CHEST_BODY_AOS, SFX_CHEST_BODY_AOS2, SFX_CHEST_BODY_AOS3}};
  for (int s = 0; s < 2; s++) for (int l = 0; l < 3; l++) sfx_fade(S[s][l]);
  if (from >= 0) { sfx_from = from; sfx_trigger(S[silo_sel == SILO_AOS][(prize_n - 1) / 2]); sfx_from = 0; }
}
static void chest_begin(void) { chest_t = 0; chest_bit_n = 0; chest_zoom_t = chest_wave_t = chest_coin_t = 9; chest_can_skip = (prize_n > 3 ? U->life.chests3 : prize_n > 1 ? U->life.chests2 : U->life.chests - U->life.chests2 - U->life.chests3) > 1; }
static float chest_coins(void) { const ChestShow *c = &CHEST_SHOW[(prize_n - 1) / 2]; return chest_phase >= 2 ? prize_coins : prize_coins * clampf((chest_t - c->open) / c->coins_len, 0, 1); }
static void chest_events(const ChestShow *c, float was, float now) {
  if (ch_due(was, now, c->open + 1e-4f)) ch_wave();
  for (int i = 0; i < c->n; i++) if (ch_due(was, now, c->r[i].shown)) { chest_zoom_t = 0; ch_wave(); }
  if (ch_due(was, now, c->bits)) for (int i = 0; i < 16; i++)
    ch_bit(CB_FADE, UICH_GLOW32, 480 + ch_rnd(-50, 50), CH_MOUTH, 0, ch_rnd(91, 2130), 0.15f, ch_rnd(0.2f, 0.66f), ch_rnd(7.5f, c->burst_size * 0.5f), c->burst_c, c->burst_a);
  if (ch_due(was, now, c->ring + 1e-4f)) {
    ch_bit(CB_RING, UICH_RING, 480, CH_MOUTH, 0, 0, 0, 0.75f, c->ring_size, c->ring_c, c->ring_a)->rot = ch_rnd(0, TAU_F);
    ch_bit(CB_HALO, UICH_HALO, 480, CH_MOUTH, 0, 0, 0, 0.3f, 412, c->halo_c, c->halo_a);
    for (int i = 0; i < 48; i++) ch_bit(CB_SHRINK, UICH_GLOW32, 480, CH_MOUTH, ch_rnd(0, TAU_F), ch_rnd(412, 1512), 0.125f, ch_rnd(0.4f, 1), ch_rnd(8, 20), c->halo_c, 1);
  }
  if (now > c->rays0 && now < c->rays1) for (int i = ch_count(was, now, c->rate); i > 0; i--)
    ch_bit(CB_FADE, UICH_GLOW32, 480 + ch_rnd(-40, 40), CH_MOUTH, ch_cone(c->cone), ch_rnd(200, 1250), 0.1f, ch_rnd(0.5f, 1), ch_rnd(4, 8.75f), ch_mix(c->ray_a, c->ray_b, ch_rnd(0, 1)), 0.784f);
  if (c->open > 0 && now < c->open) for (int i = ch_count(was, now, 30); i > 0; i--) // before the greatest chest opens
    ch_bit(CB_FADE, UICH_GLOW32, 480 + ch_rnd(-65, 65), CH_MOUTH + 16, ch_cone(32.5f), ch_rnd(20, 200), 0.1f, ch_rnd(0.5f, 1), ch_rnd(3, 8), ch_mix(0xffe600, 0xffd200, ch_rnd(0, 1)), ch_rnd(0.353f, 0.588f));
  if (now > c->open && now < c->coins_end) for (int i = ch_count(was, now, (float)c->coin_rate * 2); i > 0; i--) { // a fountain of coins
    ChestBit *b = ch_bit(CB_COIN, 0, 480 + ch_rnd(-50, 50), 304, ch_cone(c->coin_cone), ch_rnd(30, c->coin_v) * 10.47f, 0, 1.6f, ch_rnd(10.5f, 21), 0xffffff, 1);
    b->g = 2385; b->rot = ch_rnd(0, TAU_F);
  }
  float a = prize_coins * clampf((was - c->open) / c->coins_len, 0, 1), b = prize_coins * clampf((now - c->open) / c->coins_len, 0, 1);
  if ((a < 500 && b >= 500) || (a < 1000 && b >= 1000)) { chest_coin_t = 0; chest_coin_c = b >= 1000 ? 0xffeb04 : 0xffffff; }
}
static void chest_step(float dt, unsigned edge) {
  const ChestShow *c = &CHEST_SHOW[(prize_n - 1) / 2];
  unsigned go = edge & (SCE_CTRL_CROSS | SCE_CTRL_CIRCLE);
  if (autotest && panel_t > 0.5f) go = 1;
  chest_zoom_t += dt; chest_wave_t += dt; chest_coin_t += dt;
  float quick = chest_phase == 1 ? ch_ease(chest_t, c->fast, c->fast + 1) * (1 - ch_ease(chest_t, c->last - 1, c->last)) : 0;
  chest_ember_t += dt * (1 + 2 * quick);
  for (int i = 0; i < chest_bit_n; i++) {
    ChestBit *b = &chest_bits[i];
    if ((b->t += dt) >= b->life) { *b = chest_bits[--chest_bit_n]; i--; continue; }
    float k = b->drag > 0 ? fmaxf(0, 1 - b->drag * dt) : 1;
    b->vx *= k; b->vy = b->vy * k + b->g * dt; b->x += b->vx * dt; b->y += b->vy * dt;
  }
  if (chest_phase == 0) { if (go && panel_t > 0.38f) { chest_phase = 1; panel_t = 0; chest_begin(); ch_sound(0); } }
  else if (chest_phase == 1) {
    float was = chest_t; chest_t += dt;
    if (go && (chest_can_skip || autotest) && chest_t > c->open && was < c->skip) { chest_t = c->skip; chest_bit_n = 0; ch_sound(c->skip * (1 - 0.3f / c->clip)); was = chest_t - dt; }
    chest_events(c, was, chest_t);
    if (chest_t >= c->last + CHEST_AFTER || (autotest && panel_t > 1)) { chest_phase = 2; panel_t = 0; prize_at = 0; }
  } else if (chest_phase == 2) {
    chest_t += dt;
    int d = (edge & (SCE_CTRL_RIGHT | SCE_CTRL_R1) ? 1 : 0) - (edge & (SCE_CTRL_LEFT | SCE_CTRL_L1) ? 1 : 0);
    if (d && prize_n > 1) { prize_at = (prize_at + d + prize_n) % prize_n; prize_shown_t = 0.5f; }
    prize_shown_t += dt;
    if (prize_shown_t >= 5.5f) { prize_shown_t = 0; if (prize_n > 1) prize_at = (prize_at + 1) % prize_n; }   // half a second in, 4.5 there, half out
    if (go && panel_t > 0.25f) { chest_phase = 3; panel_t = 0; ch_sound(-1); sfx_trigger(SFX_UI_CONFIRM); }
  } else if (panel_t >= 0.15f) { panel = PANEL_NONE; chest_bit_n = 0; P.invul = fmaxf(P.invul, 0.5f); }
}

// ---------------------------------------------------------------- light
static unsigned ch_c(unsigned rgb, float a) { return hexa(rgb, a); }
static unsigned ch_hash(unsigned x, unsigned y) { y ^= 1103515245u; x = (x + y) * y; x = ((x >> 5) ^ x) * 668265261u; return x >> 8; }
static float ch_noise(float u, float v) { // the noise of Unity's shader graphs
  int i = (int)floorf(u), j = (int)floorf(v); float f = u - (float)i, g = v - (float)j;
  f = f * f * (3 - 2 * f); g = g * g * (3 - 2 * g);
  float a = (float)ch_hash((unsigned)i, (unsigned)j), b = (float)ch_hash((unsigned)i + 1, (unsigned)j), c = (float)ch_hash((unsigned)i, (unsigned)j + 1), d = (float)ch_hash((unsigned)i + 1, (unsigned)j + 1);
  a += (b - a) * f; c += (d - c) * f; return (a + (c - a) * g) * 5.96046519e-08f;
}
static float ch_smooth(float k) { k = clampf(k, 0, 1); return k * k * (3 - 2 * k); }
// Shader_UI_Treasure_RarityGlow on a net of rays: the picture w wide and h high stands on y with its middle at x.
#define RAYS 150
#define RAY_ROWS 9
static void ch_rays(float x, float y, float w, float h, float sharp, float radius, float beam, float back, float scale, float speed, unsigned rgb, float alpha) {
  static float px[RAY_ROWS][RAYS + 1], al[RAY_ROWS][RAYS + 1];
  if (beam <= 0.004f || alpha <= 0.004f) return;
  float top = fminf(1, y / h), low = 0.7f - 0.8f * beam, drift = ui_t * speed;
  for (int j = 0; j < RAY_ROWS; j++) {
    float v = top * (float)j / (RAY_ROWS - 1), up = v + sharp * 0.2f, foot = ch_smooth((v + 0.1f) * 1.66667f);
    for (int i = 0; i <= RAYS; i++) {
      float a = ((float)i / RAYS - 0.5f) * 2.76f, dx = tanf(a) * up;
      px[j][i] = x + clampf(dx, -0.5f, 0.5f) * w; al[j][i] = 0;
      if (fabsf(dx) > 0.62f) continue;
      float edge = ch_smooth((1 - sharp * fabsf(dx) - (1 - 0.15f * sharp) * (1 - v)) * 10), far_ = ch_smooth((0.9f - sqrtf(dx * dx + v * v * 0.25f) * (1.8f - radius)) * 1.11111f);
      if (edge * far_ <= 0) continue;
      float u = (sqrtf(dx * dx + up * up) * 0.04f - drift) * scale, q = a * 0.635350287f * scale;
      float n = ch_noise(u, q) * 0.125f + ch_noise(u * 0.5f, q * 0.5f) * 0.25f + ch_noise(u * 0.25f, q * 0.25f) * 0.5f;
      n = ch_smooth((n - low) / (0.9f - low));
      al[j][i] = clampf((foot * (n - back) + back) * edge * far_ * beam * alpha, 0, 1);
    }
  }
  GfxPage *pg = shape_page();
  for (int j = 0; j + 1 < RAY_ROWS; j++) {
    float y0 = y - top * h * (float)(j + 1) / (RAY_ROWS - 1), y1 = y - top * h * (float)j / (RAY_ROWS - 1);
    for (int i = 0; i < RAYS; i++) {
      if (al[j][i] + al[j][i + 1] + al[j + 1][i] + al[j + 1][i + 1] <= 0) continue;
      VtxS *o = gfx_quads(pg, BLEND_ALPHA, 1);
      o[0] = (VtxS){px[j + 1][i], y0, pg->wu, pg->wv, ch_c(rgb, al[j + 1][i])}; o[1] = (VtxS){px[j + 1][i + 1], y0, pg->wu, pg->wv, ch_c(rgb, al[j + 1][i + 1])};
      o[2] = (VtxS){px[j][i], y1, pg->wu, pg->wv, ch_c(rgb, al[j][i])}; o[3] = (VtxS){px[j][i + 1], y1, pg->wu, pg->wv, ch_c(rgb, al[j][i + 1])};
    }
  }
}
static void ch_burst(unsigned rgb, float a) { // Shader_UI_Treasure_ChestBurst: a pillar of light, 164 x 401
  if (a <= 0) return;
  GfxPage *pg = shape_page();
  for (int j = 0; j < 8; j++) for (int i = 0; i < 8; i++) {
    VtxS *o = gfx_quads(pg, BLEND_ALPHA, 1);
    for (int k = 0; k < 4; k++) {
      float u = (float)(i + (k & 1)) / 8, v = 1 - (float)(j + (k >> 1)) / 8;
      o[k] = (VtxS){398 + u * 164, 323 - v * 401, pg->wu, pg->wv, ch_c(rgb, ch_smooth((1 - fabsf(u - 0.5f) * 2) * 2.22222f) * ch_smooth(1 - v) * a)};
    }
  }
}
static void ch_back(void) { // Shader_UI_Background_Gradient, then the embers
  static const float SINK[3][2] = {{0, 0.4f}, {0.15f, -0.35f}, {1, 0.4f}};
  float d = ch_curve(SINK, 3, chest_wave_t * 0.5f), n = ch_noise(ui_t * 10, ui_t * 10) * 0.125f + ch_noise(ui_t * 5, ui_t * 5) * 0.25f + ch_noise(ui_t * 2.5f, ui_t * 2.5f) * 0.5f;
  unsigned rgb = silo_sel == SILO_AOS ? 0x004669 : 0x691300;
  gfx_rect(0, 0, SCREEN_W, SCREEN_H, hexa(0, 0.825f));
  GfxPage *pg = shape_page();
  for (int j = 0; j < 16; j++) {
    float a = ch_smooth(((float)j / 16 - d) / (1.16f - d)) * (n * 0.5f + 0.5f) * 0.825f, b = ch_smooth(((float)(j + 1) / 16 - d) / (1.16f - d)) * (n * 0.5f + 0.5f) * 0.825f;
    if (b <= 0) continue;
    VtxS *o = gfx_quads(pg, BLEND_ADD, 1);
    o[0] = (VtxS){0, (float)j * 34, pg->wu, pg->wv, ch_c(rgb, a)}; o[1] = (VtxS){960, (float)j * 34, pg->wu, pg->wv, ch_c(rgb, a)};
    o[2] = (VtxS){0, (float)(j + 1) * 34, pg->wu, pg->wv, ch_c(rgb, b)}; o[3] = (VtxS){960, (float)(j + 1) * 34, pg->wu, pg->wv, ch_c(rgb, b)};
  }
  for (int i = 0; i < 195; i++) { // 60 a second that live 2 to 4.5
    float h1 = (float)(i * 37 % 195) / 195, h2 = (float)(i * 71 % 195) / 195, life = 2 + 2.5f * h1, k = chest_ember_t / life + h2; int turn = (int)k; k -= (float)turn;
    unsigned r = ch_hash((unsigned)i, (unsigned)turn); float x = (float)(r % 1000) - 20, v = 25 + 37.5f * (float)(r >> 10 & 255) / 255, size = (10 + 7.5f * h2) * (1 - k);
    Tex *t = &uich_tex[silo_sel == SILO_AOS ? UICH_GLOWA : UICH_EMBER0 + i % 12];
    if (size > 1) draw_sprite(t, x + dsin(k * 5 + h1 * 6.28f) * 14, 558 - v * k * life, size / (float)t->w, size / (float)t->w, h1 * 6.28f + k * 2, silo_sel == SILO_AOS ? HEX(0x0099ff) : WHITE);
  }
}

// ---------------------------------------------------------------- pictures cut off at the reels' frame
typedef struct { float x, y, u, v, a; } ChPt;
static void ch_cut(GfxPage *pg, const ChPt *q, unsigned rgb) { // four corners, going round
  ChPt a[12], b[12]; int n = 4; memcpy(a, q, 4 * sizeof(ChPt));
  for (int side = 0; side < 4 && n; side++) {
    int m = 0;
    #define OUT_BY(p) (side == 0 ? (p).x - CH_MX0 : side == 1 ? CH_MX1 - (p).x : side == 2 ? (p).y - CH_MY0 : CH_MY1 - (p).y)
    for (int i = 0; i < n; i++) {
      ChPt p = a[i], r = a[(i + 1) % n]; float dp = OUT_BY(p), dr = OUT_BY(r);
      if (dp >= 0) b[m++] = p;
      if ((dp >= 0) != (dr >= 0)) { float k = dp / (dp - dr); b[m++] = (ChPt){p.x + (r.x - p.x) * k, p.y + (r.y - p.y) * k, p.u + (r.u - p.u) * k, p.v + (r.v - p.v) * k, p.a + (r.a - p.a) * k}; }
    }
    #undef OUT_BY
    n = m; memcpy(a, b, (size_t)m * sizeof(ChPt));
  }
  for (int i = 1; i + 1 < n; i++) {
    const ChPt *p[4] = {&a[0], &a[i], &a[i + 1], &a[i + 1]}; VtxS *o = gfx_quads(pg, BLEND_ALPHA, 1);
    for (int k = 0; k < 4; k++) o[k] = (VtxS){p[k]->x, p[k]->y, gfx_half(p[k]->u), gfx_half(p[k]->v), ch_c(rgb, p[k]->a)};
  }
}
typedef struct { float x, y, sn, cs; } ReelAt; // its foot, and the way it points
static ReelAt reel_at(const ReelPath *r, float t) {
  float k = ch_ease(t, r->t0, r->t1), a = r->turn * (PI_F / 180);
  return (ReelAt){480 + (r->x0 + (r->x1 - r->x0) * k) * 0.5f, 336 - (r->y0 + (r->y1 - r->y0) * k) * 0.5f, sinf(a), cosf(a)};
}
static ChPt reel_pt(const ReelAt *r, float side, float up) { return (ChPt){r->x + side * r->cs + up * r->sn, r->y + side * r->sn - up * r->cs, 0, 0, 1}; }
static void reel_draw(const ChestShow *c, int i, float t, float gone) { // gone: the beam narrows and fades at the end
  const ReelPath *r = &c->r[i]; ReelAt at = reel_at(r, t); GfxPage *pg = shape_page();
  float hw = 28.75f * (1 - gone), a = (float)(r->beam >> 24) / 255 * 0.96f * (1 - gone);
  static const float CUT[4] = {0, 0.1f, 0.85f, 0};
  if (t > r->t0 && a > 0) for (int k = 0; k < 2; k++) { // Shader_UI_Treasure_Reel
    ChPt q[4] = {reel_pt(&at, -hw, CUT[k] * 410), reel_pt(&at, hw, CUT[k] * 410), reel_pt(&at, hw, CUT[k + 1] * 410), reel_pt(&at, -hw, CUT[k + 1] * 410)};
    for (int m = 0; m < 4; m++) { q[m].u = pg->wfu; q[m].v = pg->wfv; q[m].a = a * clampf((0.85f - CUT[m < 2 ? k : k + 1]) * 1.33333f, 0, 1); }
    ch_cut(pg, q, r->beam & 0xFFFFFF);
  }
  if (t < c->spin || t >= r->shown) return;
  float run = (t - c->spin) * 12, part = run - floorf(run); int first = (int)run; // twelve pictures high, once round a second
  for (int k = -1; k < 12; k++) {
    Tex *w = &wicon_tex[reel_weapon(((k - first) % 12 + 12) % 12 + i * 12)];
    if (!w->data || w->x1 <= w->x0) continue;
    float mid = ((float)k + part + 0.5f) * 34.17f, sx = 1.103f, sy = 1.068f, pw = 1.0f / (float)w->data->w, ph = 1.0f / (float)w->data->h;
    float x0 = (w->x0 - 16) * sx, x1 = (w->x1 - 16) * sx, y0 = mid + (16 - w->y0) * sy, y1 = mid + (16 - w->y1) * sy;
    ChPt q[4] = {reel_pt(&at, x0, y0), reel_pt(&at, x1, y0), reel_pt(&at, x1, y1), reel_pt(&at, x0, y1)};
    for (int m = 0; m < 4; m++) { q[m].u = ((float)w->ax + (m == 1 || m == 2 ? w->x1 : w->x0)) * pw; q[m].v = ((float)w->ay + (m > 1 ? w->y1 : w->y0)) * ph; }
    ch_cut(w->data, q, 0xffffff);
  }
}
static float ch_yoyo(float t, float len) { float k = fmodf(t / len, 2); if (k > 1) k = 2 - k; return k * (2 - k); } // there and back, slower towards the far end
static float ch_spin(float t, float from, float by, float len) { int n = (int)(t / len); float k = t / len - (float)n; return (from + by * ((float)n + k * (2 - k))) * (PI_F / 180); }
static void ch_pic(int e, float x, float y, float size, float rot, unsigned c) { Tex *t = &uich_tex[e]; draw_sprite(t, x, y, size / (float)t->w, size / (float)t->h, -rot, c); }
static void reward_draw(const ChestShow *c, int i, float t) {
  float s = t - c->r[i].shown;
  if (s < 0) return;
  ReelAt at = reel_at(&c->r[i], t); ChPt p = reel_pt(&at, 0, 205 + c->r[i].prize * 0.5f);
  float s1 = 50 * (1.1f + 1.2f * ch_yoyo(s, 0.5f)), s2 = 50 * (1.1f + 1.2f * ch_yoyo(s, 0.6f));
  ch_pic(UICH_RADIAL, p.x, p.y, 100, 0, WHITE);
  g_blend_add = 1;
  ch_pic(UICH_STAR, p.x, p.y, s1, ch_spin(s, 111, -111, 10), hexa(0xffffff, 0.588f)); ch_pic(UICH_STAR, p.x, p.y, s2, ch_spin(s, 216, -171, 7), hexa(0xffffff, 0.588f));
  g_blend_add = 0;
  ch_pic(UICH_DISC, p.x, p.y, 55, 0, hexa(0xffffff, 0.808f));
  Tex *pt; const char *nm; char ds[8];
  prize_look(&prizes[i], &pt, &nm, ds, sizeof(ds));
  if (pt) pic_box(pt, p.x - 15, p.y - 15, 30, 30, WHITE);
  if (s < 0.0833f) { // Reveal.anim
    float k = s / 0.0833f; g_blend_add = 1;
    ch_pic(UICH_RINGA, p.x, p.y, 50 * (5 - 3.5f * k), 0, hexa(0xffffff, 0.561f));
    ch_pic(UICH_STARW, p.x, p.y, 50 * (5 - 4.25f * k), 0, WHITE); ch_pic(UICH_STARW, p.x, p.y, 50 * (4 - 3.25f * k), 0, WHITE);
    g_blend_add = 0;
  }
}
static void ch_bits_draw(int coins) {
  for (int i = 0; i < chest_bit_n; i++) {
    const ChestBit *b = &chest_bits[i]; float k = b->t / b->life, a = b->a, size = b->size;
    if ((b->kind == CB_COIN) != coins) continue;
    if (coins) {
      if (b->x < 274 || b->x > 686 || b->y < 30 || b->y > 437) continue;
      Tex *t = ui(UI_Element_Header_Currency); draw_sprite(t, b->x, b->y, size / (float)t->h, size / (float)t->h, b->rot, hexa(0xffffff, clampf(b->t * 12 - 0.7f, 0, 1))); continue;
    }
    if (b->kind == CB_FADE) a *= clampf((1 - k) * 3.05f, 0, 1);
    else if (b->kind == CB_SHRINK) size *= 1 - k;
    else if (b->kind == CB_RING) { size *= k; a *= 0.627f * (k < 0.133f ? k / 0.133f : (1 - k) / 0.867f); }
    else a *= clampf((1 - k) / 0.836f, 0, 1);
    if (size > 0.5f) ch_pic(b->pic, b->x, b->y, size, b->rot, hexa(b->rgb, a));
  }
}
static void ch_frame(int kind, float t, unsigned c, float k) { // UIFX_SEQ: 0 appears, 1 opens, 2 its front, 3 open, 4 its front; 15 pictures a second
  const short *q = UIFX_SEQ[silo_sel][kind]; int f = (int)(t * 15);
  f = kind >= 3 ? f % q[1] : f < q[1] ? f : q[1] - 1;
  const short *base = UIFX_SEQ[silo_sel][kind == 2 ? 1 : kind == 4 ? 3 : kind]; float s = 4.5f * k, y = CH_BASE - (float)base[6] * s;
  Tex *x = &uifx_tex[q[0] + f];
  if (x->data && s > 0) draw_sprite(x, 480 + ((float)q[2] * 0.5f - (float)q[4]) * s, y + ((float)q[3] * 0.5f - (float)q[5]) * s, s, s, 0, c);
}
static void ch_chest(int front, float t, float opened, unsigned c, float k) {
  float len = (float)UIFX_SEQ[silo_sel][1][1] / 15;
  if (opened < 0) { if (!front) ch_frame(0, t, c, k); }
  else if (opened < len) ch_frame(1 + front, opened, c, k);
  else ch_frame(3 + front, opened - len, c, k);
}

// ---------------------------------------------------------------- the page
static void chest_draw(void) {
  static const float SHAKE[3][2] = {{0, 0}, {0.15f, 0.1f}, {0.9f, 0}}, FLASH[3][2] = {{0, 0}, {0.175f, 1}, {1, 0}};
  int lv = (prize_n - 1) / 2; const ChestShow *c = &CHEST_SHOW[lv];
  float t = chest_phase ? chest_t : 0, done = chest_phase >= 2 ? chest_phase == 2 ? panel_t : 9 : 0, opened = chest_phase ? t - c->open : -1, out = 0, chest = 1;
  if (chest_phase == 1 && opened < 0) opened = -1;
  ch_back(); ch_bits_draw(0);
  if (chest_phase == 0 && panel_t < 0.13f) { float k = panel_t / 0.13f; k = k * (2 - k); gfx_view(480, 236, 0.1f + 0.9f * k, (1 - k) * PI_F); }
  else if (chest_phase == 3) { out = clampf(panel_t / 0.15f, 0, 1); out = out * (2 - out); chest = 1 - out; gfx_view(480, 236, 1 - out, out * PI_F); }
  else if (chest_zoom_t < 0.25f) gfx_view(480, 236, 1 + ch_curve(SHAKE, 3, chest_zoom_t * 4), 0);
  if (skin == SK_40K) ui_box(UI_Decal_Frame_Bottom, 265, 446, 430, 40, WHITE);
  else { ui_box(UI_Decal_Frame_Chain, 509, 450, 189, 44, WHITE); ui_box(UI_Decal_Frame_Chain, 265, 447, 129, 31, WHITE); ui_box(UI_Decal_Frame_Chain, 469, 447, 165, 36, WHITE); }
  ui9(UI_Frame_Mini_Treasure, 255, 12, 450, 448);
  if (chest_phase) {
    float gone = clampf(done * 2, 0, 1);
    for (int i = 0; i < c->n; i++) reel_draw(c, i, t, gone * (2 - gone));
    ch_bits_draw(1);
    for (int i = 0; i < c->n; i++) reward_draw(c, i, t);
  }
  if (skin == SK_40K) frame_deco(255, 12, 450, 448, 0, 0);
  else {
    ui_box(UI_Decal_Frame_Header, 422, -22, 116, 60, WHITE); ui_box(UI_Decal_Frame_Chain, 304, 10, 130, 31, WHITE); ui_mirror(UI_Decal_Frame_Chain, 591, 25, 0.87f, WHITE);
    ui_box(UI_Decal_Sword, 230, 332, 78, 155, WHITE);
  }
  if (chest_phase && c->open > 0 && t < 2.1f) { // the greatest chest glows before it opens
    float leak = t < 0.85f ? 0.5f * ch_ease(t, 0, 0.85f) : 0.5f * (1 - ch_ease(t, 1.467f, 2.067f)), wide = ch_ease(t, 0, 1.467f);
    ch_rays(484, 320.4f, 834, 461, 0.3f, 0.15f, t < 1.485f ? ch_ease(t, 0, 1.485f) : 0, 0.25f, 24, 0.15f, 0xffa600, 1);
    Tex *g = &uich_tex[UICH_GLOW32]; draw_sprite(g, 478, 310, (200 + 34 * wide) / (float)g->w, (53 + 45 * wide) / (float)g->h, 0, hexa(0xffb700, leak));
  }
  ch_chest(0, panel_t, opened, WHITE, chest);
  if (opened >= 0) {
    ch_rays(480, 320.3f, 1100, 608, c->sharp, 1, 1, 1, 48, 0.125f, c->glow, 0.471f * ch_ease(t, c->glow0, c->glow1) * (1 - out));
    float b = t - c->burst;
    ch_burst(c->glow, b < 0 ? 0 : b < 0.034f ? b / 0.034f : 1 - ch_ease(b, 0.034f, lv == 2 ? 0.45f : 0.367f));
    ch_chest(1, panel_t, opened, WHITE, chest);
    float f = 0.314f * ch_curve(FLASH, 3, (opened - 0.1f) * 2);
    if (f > 0.01f) { g_blend_add = BLEND_FILL; unsigned l = hexa(ch_mix(0, c->glow, f), f); ch_chest(0, 0, opened, l, chest); ch_chest(1, 0, opened, l, chest); g_blend_add = 0; }
  }
  if (opened < 0.3f) { float k = opened < 0 ? 1 : 1 - opened / 0.3f; if (k > 0.1f) t_mid(480, 55 - 12 * k, 24 * k, C_CARD, silo_sel ? "Artefact Found!" : "Wargear Acquired!"); }
  if (chest_phase && opened >= 0) { // the counter below, and the sum above once it is over
    char b[24]; snprintf(b, sizeof(b), "%05.2f", (double)chest_coins());
    float size = 24 * (chest_phase >= 2 ? 1 : fminf(1, opened / 0.3f) * 1.3f), w = tw(b, size) + size * 1.08f, x = 480 - w * 0.5f, y = chest_phase >= 2 ? 44 : 397 - size * 0.5f;
    if (size > 3) { t_left(x, y, size, chest_phase >= 2 ? th(0xffdd00, 0xfdd46a) : t - c->open >= c->coins_len ? HEX(0xffff00) : WHITE, "%s", b); coin(x + w - size * 0.83f, y, size * 0.83f); }
    if (chest_coin_t < 0.25f) ch_pic(UICH_RING, x + w - size * 0.4f, y + size * 0.4f, 50 * chest_coin_t * 4, 0, hexa(chest_coin_c, 1 - chest_coin_t * 4));
  }
  float press = chest_phase == 0 ? clampf((panel_t - 0.23f) / 0.15f, 0, 1) : chest_phase == 1 ? 1 - clampf(panel_t / 0.15f, 0, 1) : chest_phase == 2 ? clampf(panel_t / 0.15f, 0, 1) : 0;
  if (press > 0.02f) { // the buttons come and go turning
    if (press < 1) gfx_view(480, 399, press, (1 - press) * PI_F);
    button(B_SLATE, 1, 397, 380, 167, 38, 20, GLYPH_CROSS, -1, chest_phase == 2 ? "Done" : "Open");
    if (press < 1) gfx_view(0, 0, 1, 0);
  }
  gfx_view(0, 0, 1, 0);
  if (chest_phase != 2) return;
  Tex *pt; const char *nm; char ds[220];
  const Prize *p = &prizes[prize_at];
  prize_look(p, &pt, &nm, ds, sizeof(ds));
  float a = prize_n > 1 ? fminf(1, fminf(prize_shown_t * 2, (5.5f - prize_shown_t) * 2)) : 1;
  unsigned w = hexa(0xffffff, a), card = (C_CARD & 0xFFFFFF) | (w & 0xFF000000u);
  ui9(UI_Frame_Mini_Default, 264, 423, 431, 86);
  if (p->kind >= 0) ui_box(slot_frame(p->kind == CH_PASSIVE ? 1000 + p->index : p->index), 274, 436, 60, 60, w);
  if (pt) pic_box(pt, 285, 447, 38, 38, w);
  t_fit(342, 433, 15, 275, 0, card, nm);
  if (p->kind >= 0) t_right(685, 433, 15, w, "Level %d", p->level);
  t_para(342, 453, 344, 14, w, ds, 3);
  if (prize_n > 1) {
    ui_mirror(UI_Element_CarouselArrow_2tone_Focused, 411, 525, 1, WHITE); ui_box(UI_Element_CarouselArrow_2tone_Focused, 513 + 24, 513, 24, 24, WHITE);
    t_mid(480, 516, 18, WHITE, "%d / %d", prize_at + 1, prize_n);
  }
}
