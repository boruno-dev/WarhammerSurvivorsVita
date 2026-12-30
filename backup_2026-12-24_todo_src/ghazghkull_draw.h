// The pictures of the last bosses' fights (ghazghkull.h, last_bosses.h). Included by main.c.
#pragma once
static void beam_draw(int fx, float fps, float x0, float y0, float x1, float y1, float w) {
  float dx = x1 - x0, dy = y1 - y0, l = sqrtf(dx * dx + dy * dy) + 0.01f; int n = (int)(l / 128) + 1;
  for (int i = 0; i < n; i++) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(fx, elapsed, fps, 1), x0 + dx * ((float)i + 0.5f) / (float)n, y0 + dy * ((float)i + 0.5f) / (float)n, l / (float)n / 128, w, dx / l, dy / l, 0xFFFFFFFFu);
}
static void bats_draw(void) {
  static const signed char MAGIC[4] = {0, 2, 1, 3}; // the original's colours: green poison, orange fire, red wounds, purple cold
  const uint32_t W = 0xFFFFFFFFu, RED = HEX(0xff0000); int was = gz_i;
  for (int i = 0; i < bat_n; i++) {
    const BossAt *a = &bats[i]; float t = a->t, x = a->x, y = a->y, left = a->dur - t; gz_i = a->own;
    switch (a->kind) {
      case BA_LINE: {
        float w = view_w() * 0.5f + 40, h = view_h() * 0.5f + 40, ax = a->look ? x : x - w, ay = a->look ? y - h : y, bx = a->look ? x : x + w, by = a->look ? y + h : y;
        if (t < 1.5f) q_strip(L_GROUND, BLEND_ALPHA, ax, ay, bx, by, 30, 30, col_a(RED, fminf(1, t / 0.125f) * (0.35f - 0.15f * cosf(TAU_F * 2 * t / 0.8f))), col_a(RED, 0.35f));
        if (t < 0.8f) q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_DamageZoneIndicator].first, x, y, 1, 1, 1, 0, W);
        else for (float d = 0, l = a->look ? 2 * h : 2 * w; d < l; d += 34) {
          float s = clampf(fminf(t - 0.8f, left) / 0.3f, 0, 1), k = sinf(d * 1.7f + t * 9) * 5;
          q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_NornEmissary_Attack_WarpBulletStrong_i, t + d * 0.013f, 12, 1), a->look ? x + k : ax + d, a->look ? ay + d : y + k, s, s, 1, 0, W);
        } } break;
      case BA_MAGIC: if (t >= 0) { float l = sqrtf(a->vx * a->vx + a->vy * a->vy) + 0.01f; q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_TruggTheTroggothKing_Attack_ElementalMagic_Projectile_A + MAGIC[a->look], t, 16, 1), x, y, 1, 1, a->vx / l, a->vy / l, W); } break;
      case BA_BURST:
        if (a->look == 8) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_TheGreatUncleanOne_Attack_PutridVomit, t, 12, 0), x, y, 1, 1, 1, 0, W);
        else q_fx(L_FRONT, BLEND_ALPHA, fx_frame((a->look < 4 ? FX_TruggTheTroggothKing_Attack_ElementalMagic_Impact_A : FX_TruggTheTroggothKing_Attack_ElementalMagic_Spawn_A) + MAGIC[a->look & 3], t, a->look < 4 ? 10 : 16, 0), x, y, 1, 1, 1, 0, W);
        break;
      case BA_VOMIT: q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_TheGreatUncleanOne_Attack_PutridVomit_i, t, 12, 1), x, y, 1, 1, 1, 0, W); break;
      case BA_LASER:
        if (t < 0) { float s = 1.25f * (1 + t / 1.5f); q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_VizzikSkour_Attack_Laser_Impact, elapsed, 16, 1), x, y, s, s, 1, 0, W); break; }
        q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_VizzikSkour_Attack_Laser, t, 16, 1), x, y, 1, 1, a->vx, a->vy, col_a(0xFFFFFF, left / 0.2f));
        break;
      case BA_TRAIL: {
        uint32_t c = col_a(0xFFFFFF, fminf(1, left)); float s = a->look & 1 ? 0.5f : -0.5f;
        q_fx(L_GROUND, BLEND_ALPHA, fx_frame(FX_VizzikSkour_Attack_Laser_Trail_Crack_A_i + a->look, t, 12, 0), x, y, s, 0.5f, 1, 0, c);
        q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_VizzikSkour_Attack_Laser_Trail].first, x, y, 0.6f, 0.6f, 1, 0, col_a(0xFFFFFF, 0.6f * fminf(1, left)));
        } break;
      case BA_FISSURE:
        if (t < 0) break;
        if (t < a->a) {
          float k = t / a->a, dx = x - a->vx, dy = y - a->vy, l = sqrtf(dx * dx + dy * dy) + 0.01f;
          q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_ExplosionRadius_B].first, x, y, 100 / (float)FX_FRAMES[FX_SEQ[FX_ExplosionRadius_B].first].w, 35 / (float)FX_FRAMES[FX_SEQ[FX_ExplosionRadius_B].first].w, 1, 0, col_a(RED, 0.35f - 0.15f * cosf(TAU_F * 2 * t)));
          q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_VizzikSkour_Attack_Crack_Projectile, t, 16, 1), a->vx + dx * k, a->vy + dy * k, 1, 1, dx / l, dy / l, W);
        } else q_fx(L_GROUND, BLEND_ALPHA, fx_frame(FX_VizzikSkour_Attack_Crack, t - a->a, 30, 0), x, y - 35, a->look ? 1 : -1, 1, 1, 0, col_a(0xFFFFFF, left / 1.5f)); // the picture lies 35 px below its middle
        break;
      case BA_SLASH: q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_Skarbrand_Attack_SlaughterAndCarnage, t, 20, 0), x, y, a->look ? 1.5f : -1.5f, 1.5f, 1, 0, W); break;
      case BA_CLAW: q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_VizzikSkour_Attack_Melee, t, 16, 0), x, y, 2, 2, a->vx, a->vy, col_a(0xFFFFFF, left / 0.4f)); break;
      case BA_SWEEP:
        q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_Enemy_TheGreatUncleanOne_Attack_BileswordSweep_Swing, t, 16, 0), x, y - 65, a->look ? 1 : -1, 1, 1, 0, W);
        if (t >= 0.375f) q_fx(L_GROUND, BLEND_ALPHA, fx_frame(FX_Enemy_TheGreatUncleanOne_Attack_BileswordSweep_Impact, t - 0.375f, 16, 0), x, y, 1, 1, 1, 0, W);
        break;
      case BA_CLUB: {
        float s = a->look ? 1 : -1, c = cosf(a->a), n = sinf(a->a);
        q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_TruggTheTroggothKing_Attack_ClubSweep].first, x + s * n * 150, y - c * 150, 3 * s, 3, c, s * n, col_a(0xFFFFFF, fminf(t / 0.2f, left / 0.15f)));
        } break;
      case BA_SLAM:
        if (t < 1) break;
        if (t >= 1.25f) q_fx(L_GROUND, BLEND_ALPHA, fx_frame(FX_TruggTheTroggothKing_Attack_IronshellSlam_GroundCrack, t - 1.25f, 16, 0), x, y, 1, 1, 1, 0, col_a(0xFFFFFF, left / 0.75f));
        if (t < 1.625f) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_TruggTheTroggothKing_Attack_IronshellSlam_Swing, t - 1, 16, 0), x - 28, y - 77, 1.75f, 1.75f, 1, 0, W);
        break;
    }
  }
  gz_i = was;
}
static float mist_noise(float u, float v) { // smooth between the points, and endless
  u = (u - floorf(u)) * 64; v = (v - floorf(v)) * 64;
  int i = (int)u & 63, j = (int)v & 63, k = (i + 1) & 63, l = (j + 1) & 63; u -= floorf(u); v -= floorf(v);
  const unsigned char *n = MIST_NOISE;
  return ((n[j * 64 + i] * (1 - u) + n[j * 64 + k] * u) * (1 - v) + (n[l * 64 + i] * (1 - u) + n[l * 64 + k] * u) * v) / 255;
}
static float smooth01(float x) { x = clampf(x, 0, 1); return x * x * (3 - 2 * x); }
// M_NagashStageEndVignette, then M_Mist_NagashStageEnd, as their shaders work them out, at the corners of a grid
static void nagash_mist(float edge, float mist) {
  enum { NX = 48, NY = 36 };
  static uint32_t c[2][NY + 1][NX + 1]; float t = gz.t;
  for (int j = 0; j <= NY; j++) for (int i = 0; i <= NX; i++) {
    float sx = (float)i / NX, sy = (float)j / NY, x = sx - 0.5f, y = 0.5f - sy, d = sqrtf(x * x + y * y);
    float e = clampf(2 * d + 0.015f * sinf(2 * t) - 0.4f * mist_noise(0.5f * d + 0.05f * t, atan2f(y, x) * 0.318471f), 0, 1);
    c[0][j][i] = col_a(HEX(0x87d1ce), edge * smooth01((e - 0.125f) / (1.2f - 0.125f)));
    float u = 0.1f * (cam_x + sx * view_w()) / UNIT, v = -0.1f * (cam_y + sy * view_h()) / UNIT, w = 0.1f * mist_noise(u + 0.05f * t, 8 * v);
    float k = smooth01((mist_noise(u + 0.05f * t + w, 3 * v + w) * mist_noise(u + 0.02f * t + w, 3 * v + w) - 0.3f) / 0.7f);
    float r = 0.3775f + 0.2623f * k, g = 0.6604f + 0.1811f * k, b = 0.6128f + 0.1908f * k;
    c[1][j][i] = RGBA8((int)(255 * r), (int)(255 * g), (int)(255 * b), (int)(255 * mist * smooth01((r - 0.275f) * 1.4815f) * smooth01(2 * (sx + 0.154f))));
  }
  GfxPage *pg = shape_page(); float w = (float)SCREEN_W / NX, h = (float)SCREEN_H / NY;
  for (int k = 0; k < 2; k++) for (int j = 0; j < NY; j++) {
    VtxS *q = gfx_quads(pg, BLEND_ALPHA, NX);
    for (int i = 0; i < NX; i++, q += 4) {
      float x = (float)i * w, y = (float)j * h;
      q[0] = (VtxS){x, y, pg->wu, pg->wv, c[k][j][i]}; q[1] = (VtxS){x + w, y, pg->wu, pg->wv, c[k][j][i + 1]};
      q[2] = (VtxS){x, y + h, pg->wu, pg->wv, c[k][j + 1][i]}; q[3] = (VtxS){x + w, y + h, pg->wu, pg->wv, c[k][j + 1][i + 1]};
    }
  }
}
#define NAG_SX(t) (cam_x + view_w() + 175 - 350 * dsin(fminf(1, (t) / 5.5f) * PI_F / 2)) // where he stands, t seconds after he came: in from the right, and up a little
#define NAG_SY(t) (cam_y + view_h() * 0.5f + 300 - 125 * dsin(fminf(1, (t) / 5.5f) * PI_F / 2))
static void nagash_draw(void) { // he comes from the right and takes what is left
  float t = gz.t - NAG_COMES; if (t < 0) return;
  float x = NAG_SX(t), y = NAG_SY(t);
  const Tex *n = &enemy_frames[E_NAGASH][0][(int)(gz.t * 8) % ENEMY_ANIM_FRAMES[E_NAGASH]]; float s = ENEMY_DRAW_SCALE[E_NAGASH] / CAM_SCALE * cam_scale_cur;
  if (n->data) draw_standing(n, w2s_x(x), w2s_y(y), s * (float)-ENEMY_NATIVE_FACE[E_NAGASH], s, 0, 0xFFFFFFFFu);
}
static void nagash_beam(void) {
  float t = gz.t - NAG_BEAMS; if (t < 0) return;
  float k = fminf(1, t / 0.3f), x = NAG_SX(6) - 62, y; // from his staff, which sways with him
  static const short UP[6] = {272, 270, 275, 277, 270, 280}; y = NAG_SY(6) - (float)UP[(int)(gz.t * 8) % 6];
  q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_Nagash_Attack_Alakanash_Staff, t, 12, 1), x, y, 1, 1, 1, 0, 0xFFFFFFFFu);
  beam_draw(FX_Nagash_Attack_Alakanash_Beam, 16, x, y, x + (P.x - x) * k, y + (P.y - 15 - y) * k, 0.8f);
  if (k >= 1) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_Nagash_Attack_Alakanash_Draining, t, 14, 1), P.x, P.y - 15, 1.2f, 1.2f, 1, 0, 0xFFFFFFFFu);
}
static void lb_draw(void) { // the abilities that end a hero
  if (gz_ph != GZ_KILL) return;
  const Enemy *e = &enemies[gz.slot];
  if (gz.who == LB_NORN && lb.beam > 0) {
    float x = gz.x + 35 * (float)e->facing, y = gz.y - gz.mid + 18;
    beam_draw(FX_NornEmissary_Attack_Neurolance_Beam, 30, x, y, x + (P.x - x) * lb.beam, y + (P.y - 20 - y) * lb.beam, 1);
    if (lb.beam >= 1) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_NornEmissary_Attack_Neurolance_CharacterEnergy, elapsed, 20, 1), P.x, P.y - 15, 1, 1, 1, 0, 0xFFFFFFFFu);
  }
  if (gz.who == LB_VIZZIK && lb.seized) { float s = 1.75f - 0.5f * fminf(1, lb.end_t / 3); q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_VizzikSkour_DeathFrenzy].first, P.x, P.y - 15, s, s, 1, 0, col_a(0xFFFFFF, lb.end_t / 0.3f)); }
}
static void gz_draw_one(void) { // into the layers, with the weapons
  const uint32_t W = 0xFFFFFFFFu;
  if (gz.hit_t >= 0) {
    int fx = gz.who == LB_GUO ? FX_Enemy_TheGreatUncleanOne_Attack_GroundStrike : gz.who == LB_TRUGG || gz.who == LB_SKAR ? FX_TruggTheTroggothKing_Attack_IronshellSlam_GroundCrack : FX_Enemy_GhazghkullThraka_Attack_GroundStrike;
    q_fx(L_GROUND, BLEND_ALPHA, fx_frame(fx, gz.hit_t, 16, 0), gz.hx, gz.hy, 1, 1, 1, 0, col_a(0xFFFFFF, 1 - (gz.hit_t - 0.25f) / 4));
  }
  if (gz.warn_t > 0) { float s = clampf(fminf(gz.warn_t, 0.8f - gz.warn_t) / 0.2f, 0, 1); q_fx(L_BACK, BLEND_ALPHA, FX_SEQ[FX_DamageZoneIndicator].first, gz.x + gz.ox, gz.y + gz.oy, s, s, 1, 0, W); }
  if (gz.klaw_t >= 0) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_GhazghkullThraka_Attack_GorksKlawStrike, gz.klaw_t, 20, 0), gz.kx, gz.ky, 2, 2, gz.oy, -gz.ox, W); // down the picture is away from him
  const Enemy *e = &enemies[gz.slot];
  if (gz_ph == GZ_FIGHT && gz.state >= 3 && !e->frenzied) { const Tex *tx = &enemy_frames[E_GHAZ][0][0]; status_anim(FX_StatusEffect_Frenzied, 12, 0, gz.x, gz.y + e->feet, (float)tx->w, (float)tx->h, 0); }
  if (gz.block_t >= 0) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_Hit_Blocked, gz.block_t, 16, 0), gz.x, gz.y - gz.mid, 1, 1, 1, 0, W);
  lb_draw();
  for (int i = 0; i < gz.strikes; i++) { // the Exterminatus: a mark, a beam from above, what it leaves
    float x = gz.nova[i].x, y = gz.nova[i].y, t = gz.nova[i].t, k = fminf(1, t / 0.5f) - 1;
    if (t < 3.5f) { float s = 1 + 2.70158f * k * k * k + 1.70158f * k * k; q_fx(L_GROUND, BLEND_ALPHA, fx_frame(FX_Exterminatus_Marker, t, 8, 1), x, y, s, s, 1, 0, col_a(0xFFFFFF, (3.5f - t) / 0.5f)); }
    if (t >= 1.25f && t < 3) {
      float top = P.y - 0.6f * view_h(), l = (y - top) * fminf(1, (t - 1.25f) / 0.25f), b = t - 1.25f; int n = (int)ceilf(l / 192);
      int f = t >= 2 ? fx_frame(FX_Exterminatus_Anticipation_Laser, t - 2, 16, 0) : b < 3 / 16.0f ? fx_frame(FX_Exterminatus_Intro_Laser, b, 16, 0) : fx_frame(FX_Exterminatus_Loop_Laser, b - 3 / 16.0f, 16, 1);
      for (int j = 0; j < n; j++) q_fx(L_FRONT, BLEND_ALPHA, f, x, top + l * ((float)j + 0.5f) / (float)n, 2, l / (float)n / 192, 1, 0, W);
      if (t >= 1.5f) {
        b = t - 1.5f;
        f = t >= 2 ? fx_frame(FX_Exterminatus_Anticipation_Impact, t - 2, 16, 0) : b < 3 / 16.0f ? fx_frame(FX_Exterminatus_Intro_Impact, b, 16, 0) : fx_frame(FX_Exterminatus_Loop_Impact, b - 3 / 16.0f, 16, 1);
        q_fx(L_FRONT, BLEND_ALPHA, f, x, y, 2, 2, 1, 0, W);
      }
    }
    if (t >= 2.75f && t < 5.25f) q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_OrbitalBombardment_Explosion_GroundDecal].first, x, y, 2, 2.25f, 1, 0, col_a(0xFFFFFF, 0.47f * fminf(1, (5.25f - t) / 1.5f)));
    if (t >= 2.75f && t < 3.25f) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_Exterminatus_Explosion, t - 2.75f, 24, 0), x, y, 2.5f, 2.5f, 1, 0, W);
  }
}
static void gz_draw(void) {
  if (!gz_ph) return;
  GZ_EACH gz_draw_one();
  gz_lead();
  bats_draw();
  if (gz_ph == GZ_DEAD && silo_sel == SILO_AOS) nagash_beam();
}
static void gz_draw_ground(void) { // where the Klaw will come down
  if (gz_ph == GZ_DEAD && silo_sel == SILO_AOS) { float k = clampf((gz.t - 6.5f) / 9, 0, 1); if (k > 0) nagash_mist(0.7f * k, 0.8f * k); nagash_draw(); }
  if (!gz_ph || gz.warn_t <= 0) return;
  float t = 0.8f - gz.warn_t, p = t / 0.2f; int n = (int)p; p -= (float)n;
  gfx_circle(w2s_x(gz.x + gz.ox), w2s_y(gz.y + gz.oy), 100 * cam_scale_cur, RGBA8(255, 0, 0, (unsigned)(255 * (t < 0.125f ? 1.6f * t : 0.2f + 0.3f * (n & 1 ? 1 - p : p)))));
}
