// The pictures of the two last battles (finales.h): attacks, warnings on the ground, the end. Included by main.c.
#pragma once
static void fin_fx(int layer, int frame, float x, float y, float s, float rot, uint32_t c) { q_fx(layer, BLEND_ALPHA, frame, x, y, s, s, cosf(rot), dsin(rot), c); }
static void fin_draw(void) { // into the layers, with the weapons
  if (!fin_kind) return;
  const uint32_t W = 0xFFFFFFFFu; float t = elapsed;
  for (int i = 0; i < destr_top; i++) if (destrs[i].alive) {
    int fx = fin_kind == 1 ? FX_T_DS_MarkOfNurgle : FX_T_DS_MortalisTerminexus, f = fx_frame(fx, t + (float)i * 0.3f, 8, 1);
    q_fx(L_GROUND, BLEND_ALPHA, f, destrs[i].x, destrs[i].y - 14, 1, 1, 1, 0, W);
  }
  if (fin.over > 0) {
    int warp = fin_kind == 1;
    if (fin.over < 2.5f) { float k = fin.over / 2.5f, a = 1 - k; fin_fx(L_BACK, FX_SEQ[warp ? FX_Mortarion_Death_Pulse : FX_Nagash_Death_Pulse].first, fin.x, fin.y - 110, 0.5f + 3 * k, 0, col_a(0xFFFFFF, a)); }
    if (!warp && fin.over < 5) fin_fx(L_BACK, FX_SEQ[FX_Nagash_Death_Orb].first, fin.x, fin.y - 120 - 12 * dsin(t * 3), fminf(1, fin.over) * fminf(1, 5 - fin.over) * (1.2f + 0.15f * dsin(t * 9)), t, W);
    if (warp && fin.over > 10) { // the way home
      float in = clampf((fin.over - 10) / 2, 0, 1), out = clampf((fin.over - 21) / 2, 0, 1), k = (0.5f + 0.5f * in * (2 - in)) * (1 - out);
      if (k > 0) fin_fx(L_BACK, fx_frame(FX_Mortarion_WarpRift, fin.over - 10, 10, 1), fin.cx, fin.cy, k, 0, W);
    }
    return;
  }
  if (fin.ph < FIN_FIGHT) {
    if (fin_kind == 2) fin_fx(L_GROUND, fx_frame(FX_Prop_Objective_NagashSpawn_A, t, 6, 1), 3728 - 78, 2012 + 74, 1, 0, W);
    if (fin.relics_t < 2.2f) { // the relics are taken away
      static const short R[2][5] = {{IT_RELIC_AUSPEX, IT_RELIC_TELEPORTARIUM_STC, IT_RELIC_FERROSANCTIC_ORRERY, IT_RELIC_MUNITORUM_DATASLATE, IT_RELIC_BOOK_OF_WOE}, {IT_RELIC_WARSCROLL, IT_RELIC_CELESTIAL_ORRERY, IT_RELIC_WARPSTONE_TALISMAN, -1, -1}};
      for (int i = 0; i < 5; i++) {
        int it = R[fin_kind - 1][i]; float k = (fin.relics_t - 0.3f - 0.1f * (float)i) / 0.8f, a = TAU_F * (float)i / 5;
        if (it < 0 || k < 0 || k > 1.6f || !relic_have(it)) continue;
        float d = 60 * fminf(1, k), up = k > 1 ? (k - 1) * 600 : 0;
        fin_relic[fin_relic_n % 5].it = (short)it; fin_relic[fin_relic_n % 5].x = P.x + cosf(a) * d; fin_relic[fin_relic_n++ % 5].y = P.y - 20 + dsin(a) * d - up;
      }
    }
    return;
  }
  if (fin_kind == 1) {
    contagion_draw(fin.x, fin.y - 95, contagion_r(fin.clock), 0);
    if (fin.ph >= 5) for (int i = 0; i < 7; i++) {
      float x, y, z; warp_cloud(i, &x, &y, &z);
      fin_fx(z < 0 ? L_GROUND : L_BACK, fx_frame(FX_Mortarion_Attack_Rotwind, t + (float)i * 0.21f, 12, 1), x, y, 1.6f * (1 + 0.25f * z), 0, W);
    }
    if (fin.sil_t >= 1 && fin.sil_len > 0) {
      float k = (fin.sil_t - 1) / fin.sil_len;
      if (k > 0.38f && k < 0.75f) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_Mortarion_Attack_Silence, (k - 0.38f) * fin.sil_len, 9 / (0.37f * fin.sil_len), 0), fin.x + fin.face * 60, fin.y - 60, 1.3f * -fin.face, 1.3f, 1, 0, W);
    }
    if (fin.reap_t >= 0) {
      float k = clampf(fin.reap_t, 0, 1), a = clampf((3.2f - fin.reap_t) / 0.4f, 0, 1);
      int f = fin.reap_t < 2 ? 0 : 1 + (int)((fin.reap_t - 2) * 18); if (f > 18) f = 18;
      fin_fx(L_FRONT, FX_SEQ[FX_Mortarion_Attack_Manreaper].first + f, fin.reap_x + 20, fin.reap_y - 60, 1.4f * k, 0, col_a(0xFFFFFF, a));
    }
  }
  for (int i = 0; i < FIN_AT; i++) {
    float x = fin.at[i].x, y = fin.at[i].y, c = cosf(fin.at[i].a), n = dsin(fin.at[i].a);
    if (fin.at[i].kind == AT_LANTERN) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_Mortarion_Attack_LanternProjectile, t, 14, 1), x, y, 1.3f, 1.3f, -c, -n, col_a(0xFFFFFF, clampf(1 + fin.at[i].t / 0.3f, 0, 1)));
    if (fin.at[i].kind == AT_SWORD) {
      float s = fin.at[i].t - 1.5f;
      if (s < 0) { // where it will pass
        float a = 0.25f + 0.12f * dsin(fin.at[i].t * 14);
        q_strip(L_GROUND, BLEND_ALPHA, x - c * 450, y - n * 450, x + c * 450, y + n * 450, 44, 44, col_a(0x2020FF, a), col_a(0x2020FF, a));
        for (int k = -2; k <= 2; k++) q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_DamageZoneIndicator].first, x + c * 150 * (float)k, y + n * 150 * (float)k, 0.7f, 0.7f, 1, 0, W);
      } else {
        float at = -450 + 900 * s; // both pictures point up
        q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_Nagash_ZefetNebtar_Trail, s, 16, 0), x + c * (at - 40), y + n * (at - 40), 1, 1, -n, c, W);
        q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_Nagash_ZefetNebtar, s, 12, 1), x + c * at, y + n * at, 1.3f, 1.3f, -n, c, W);
      }
    }
    if (fin.at[i].kind == AT_SPIRIT) {
      float k = fin.at[i].t - 1.0f, sx = fin.at[i].vx, sy = fin.at[i].vy;
      if (k >= 0) { k /= 0.7f; float px = sx + (x - sx) * k, py = sy + (y - sy) * k, a = atan2f(y - sy, x - sx); q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_E_Obr_Nagash_Spirit_A_i, t, 8, 1), px, py, 1, cosf(a) < 0 ? 1 : -1, -cosf(a), -dsin(a), W); }
    }
  }
  if (fin_kind != 2) return;
  if (fin.tome_t >= 0) for (int i = 0; i < 9; i++) {
    float x, y, s, a = tome_at(i, &x, &y, &s);
    if (a > 0) fin_fx(s > 1.15f ? L_FRONT : L_GROUND, fx_frame(FX_Nagash_LiberMortis, t + (float)i * 0.13f, 12, 1), x, y, s, 0, col_a(0xFFFFFF, a));
  }
  if (fin.hand_t >= 0) {
    float in = clampf(fin.hand_t, 0, 1), hx = cam_x + fin_vw() - 150; int done = fin.hand_t >= 4.7f, wrong = done && fin.hand_pick != fin.hand_true;
    for (int h = 0; h < 2; h++) {
      if (done && h != fin.hand_pick) continue;
      float y = cam_y + fin_vh() * 0.5f + (h ? 100 : -80), a = in * (done && !wrong ? clampf((6.6f - fin.hand_t) * 2, 0, 1) : clampf((8 - fin.hand_t) * 2, 0, 1));
      int shut = wrong && fin.hand_t >= 7.2f;
      fin_fx(L_BACK, fx_frame(FX_Nagash_HandOfDust_Portal, t, 8, 1), hx + 95, y, 0.8f, 0, col_a(0xFFFFFF, a));
      fin_fx(L_FRONT, FX_SEQ[h ? (shut ? FX_Nagash_HandOfDust_Hand_R_Closed : FX_Nagash_HandOfDust_Hand_R_Open) : (shut ? FX_Nagash_HandOfDust_Hand_L_Closed : FX_Nagash_HandOfDust_Hand_L_Open)].first, hx + 110 * (1 - in), y, 0.8f, 0, col_a(0xFFFFFF, a));
      if (!done && in >= 1 && h == (P.y < cam_y + fin_vh() * 0.5f ? 0 : 1)) { // the time left to choose, over the hand the hero is nearest to
        fin_fx(L_FRONT, FX_SEQ[FX_HUD_HandBar_Dock].first, hx, y - 52, 1, 0, W);
        q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_HUD_HandBar_Bar].first, hx, y - 52, 24 * clampf((4.7f - fin.hand_t) / 3.7f, 0, 1), 1, 1, 0, W);
      }
    }
    if (wrong && fin.hand_t >= 6.2f && fin.hand_t < 7.2f && fin.hand_of >= 0 && fin.hand_of < follower_n) { // drawn into it
      float k = fminf(1, (fin.hand_t - 6.2f) * 2), y = cam_y + fin_vh() * 0.5f + (fin.hand_pick ? 100 : -80);
      followers[fin.hand_of].x += (hx - followers[fin.hand_of].x) * k; followers[fin.hand_of].y += (y + 14 - followers[fin.hand_of].y) * k;
    }
  }
  if ((fin.ph == NAG_BEAM && (fin.beam_t != 0 || fin.t > 1)) || (fin.failed && fin.beam_t != 0)) { // from the staff to where it has got to
    float x0 = fin.x + 55, y0 = fin.y - 250, x1 = fin.beam_t < 0 ? P.x : fin.beam_x, y1 = fin.beam_t < 0 ? P.y - 15 : fin.beam_y;
    float dx = x1 - x0, dy = y1 - y0, l = sqrtf(dx * dx + dy * dy) + 0.01f; int n = (int)(l / 128) + 1;
    fin_fx(L_FRONT, fx_frame(FX_Nagash_Attack_Alakanash_Staff, t, 12, 1), x0, y0, 1, 0, W);
    for (int i = 0; i < n; i++) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_Nagash_Attack_Alakanash_Beam, t, 16, 1), x0 + dx * ((float)i + 0.5f) / (float)n, y0 + dy * ((float)i + 0.5f) / (float)n, l / (float)n / 128, 0.8f, dx / l, dy / l, W);
    if (fin.beam_t < 0) fin_fx(L_FRONT, fx_frame(FX_Nagash_Attack_Alakanash_Draining, t, 14, 1), P.x, P.y - 15, 1.2f, 0, W);
  }
}
static void fin_draw_ground(void) { // circles that say: not here
  if (!fin_kind || fin.over > 0) return;
  float sc = cam_scale_cur, p = 0.75f + 0.25f * dsin(elapsed * 12);
  if (fin.sil_t >= 0 && fin.sil_t < 1) { gfx_circle(w2s_x(P.x), w2s_y(P.y), 60 * sc, RGBA8(255, 30, 30, (unsigned)(70 * p))); gfx_circle(w2s_x(P.x), w2s_y(P.y), 60 * sc * fin.sil_t, RGBA8(255, 40, 40, 80)); }
  for (int i = 0; i < FIN_AT; i++) if (fin.at[i].kind == AT_SPIRIT) {
    float x = w2s_x(fin.at[i].x), y = w2s_y(fin.at[i].y);
    gfx_circle(x, y, 44 * sc, RGBA8(255, 30, 30, (unsigned)(70 * p))); gfx_circle(x, y, 44 * sc * clampf(fin.at[i].t, 0, 1), RGBA8(255, 40, 40, 80));
  }
  if (fin.sil_t >= 1) for (int i = 4; i >= 0; i--) { // what he leaves behind him as he sweeps past
    const Enemy *e = &enemies[fin.slot];
    Tex *tx = &enemy_frames[E_MORTY][0][(int)(e->anim_phase * (float)ENEMY_IDLE_FPS[E_MORTY]) % ENEMY_ANIM_FRAMES[E_MORTY]];
    float s = ENEMY_DRAW_SCALE[E_MORTY] * zoom_factor() * ENEMY_ANIM_ADJ[E_MORTY][0];
    draw_sprite(tx, w2s_x(fin.gx[i]), w2s_y(fin.gy[i]) - (float)tx->h * s * 0.5f, -s * fin.face, s, 0, RGBA8(0, 128, 0, 166 - i * 33));
  }
  for (int i = 0; i < fin_relic_n && i < 5; i++) draw_item(fin_relic[i].it, w2s_x(fin_relic[i].x), w2s_y(fin_relic[i].y), sc * 1.3f, elapsed);
  fin_relic_n = 0;
}
