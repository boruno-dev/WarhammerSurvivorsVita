// The Age of Sigmar weapons, and the table of all weapons. Numbers in the code
// are the original prefabs' settings.
#pragma once

// ---------------------------------------------------------------- Heartseeker Bow
// Extra amount makes the arrow stronger instead of adding arrows. Charges in 7.5 s
// (five times slower while moving); full and standing still, a heavy arrow follows.
// f0 charge, f1 standing time since full, f2 heavy arrow delay.
static void heart_hit(Shot *s, Enemy *e) {
  float x = e->x, y = e->y;
  int crit = shot_hit(s, e, 1.0f);
  if (s->st && e->alive) st_dot(e, DOT_BLEED, 2.0f * P.might * DAMAGE_SCALE * 2.5f * P.dur_mul / 2.5f, 2.5f * P.dur_mul, s->slot);
  if (crit && wep_chance(0.2f)) heal_orb(x, y, 30.0f);
}
static void heart_heavy_upd(Shot *s, float dt) {
  if (rndf() < 40 * dt) ember(FX_Glow_A, s->x + rnd_range(-8, 8), s->y + rnd_range(-8, 8), 0, 0, rnd_range(0.5f, 1.5f), 1.4f, 0, HEX(0xa01010), HEX(0x4a0000));
}
static void heart_arrow(int slot, const St *st, int heavy) {
  Shot *s = shot_new(slot, st, P.x, PY - 22);
  St h = slot_stat2(slot, WR_HEARTSEEKER_BOW_HEAVY);
  shot_vel(s, P.facing_angle, (heavy ? h.speed : st->speed) * 1.65f);
  shot_anim(s, heavy ? FX_HeartseekerBow_Heavy : FX_HeartseekerBow_Default, 16, 1);
  s->dmg = st->dmg * (float)st->amount; s->st = (unsigned char)heavy; s->cull = 1; s->walls = 1; s->hit = heart_hit;
  s->sc = (heavy ? 1.2f : 1.4f) * st->area; s->r = (heavy ? 24.0f : 12.0f) * st->area; s->pen = heavy ? h.pen : st->pen;
  s->ox = ((heavy ? 76.0f : 32.0f) - (heavy ? 24.0f : 12.0f)) * s->sc * 0.7f;
  if (heavy) { s->knock = h.knock; s->upd = heart_heavy_upd; shot_trail(s, 0.35f, 26, HEX(0xff2010), HEX(0x4a0000)); }
  else shot_trail(s, 0.33f, 5, HEX(0xffffff), HEX(0xffffff));
  sfx_trigger_wep(s->wid);
}
static void heart_fire(int slot, const St *st, int i) { (void)i; heart_arrow(slot, st, 0); }
static void heart_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  w->f[0] = fminf(7.5f, w->f[0] + dt * (P.moving ? 0.2f : 1.0f));
  if (w->f[0] >= 7.5f) {
    if (P.moving) w->f[1] = 0;
    else if ((w->f[1] += dt) > 0.25f) { w->f[0] = w->f[1] = 0; w->f[2] = 0.1f; }
    float x = P.x + (P.facing_x < 0 ? -15.0f : 15.0f), y = PY - 25;
    if (rndf() < 50 * dt) { float a = rnd_range(0, TAU_F); ember(FX_Glow_32, x + cosf(a) * 32, y + sinf(a) * 32, -cosf(a) * 64, -sinf(a) * 64, 0.5f, 0.16f, 0.05f, HEX(0xff2000), HEX(0xff1400))->a = 0.6f; }
  }
  if (w->f[2] > 0 && (w->f[2] -= dt) <= 0) { heart_arrow(slot, st, 1); w->f[3] = 0.175f; }
  if (w->f[3] > 0) w->f[3] -= dt;
}
static void heart_draw(int slot, const St *st) {
  WepSlot *w = &wslot[slot]; (void)st;
  float k = w->f[0] / 7.5f, x = P.x + (P.facing_x < 0 ? -15.0f : 15.0f), y = PY - 25;
  q_strip(L_FRONT, BLEND_ALPHA, P.x - 21, PY - 62, P.x + 21, PY - 62, 9, 9, col_a(0, P.moving ? 0.4f : 0.8f), col_a(0, P.moving ? 0.4f : 0.8f));
  uint32_t c = col_a(k >= 1 ? HEX(0xffeb04) : HEX(0xff8c00), P.moving && k < 1 ? 0.35f : 1.0f);
  if (k > 0.02f) q_strip(L_FRONT, BLEND_ALPHA, P.x - 19, PY - 62, P.x - 19 + 38 * k, PY - 62, 5, 5, c, c);
  if (k >= 1) {
    float p = fmodf(elapsed * 2.0f, 1.0f);
    q_fx_w(L_FRONT, BLEND_ADD, FX_HeartseekerBow_Pulse, x, y, 60 * (1 - p), 0, col_a(HEX(0xff1400), 0.6f * p));
    q_glow(L_FRONT, x, y, 24, col_a(HEX(0xd32600), 0.5f));
  }
  if (w->f[3] > 0) q_fx_w(L_FRONT, BLEND_ADD, FX_HeartseekerBow_Pulse, x, y, 110 * (1 - w->f[3] / 0.175f), 0, col_a(HEX(0xff1600), w->f[3] / 0.175f));
}

// ---------------------------------------------------------------- Battle Horn
static void horn_upd(Shot *s, float dt) {
  float cap = 3.0f;
  s->sc = fminf(cap, s->sc + (0.33f + fmaxf(0, (s->a - 1) * 0.5f)) * dt);
  s->r = 34 * s->sc; s->ox = 8 * s->sc; s->oy = 0;
  if (s->t > s->life - 0.25f) s->alpha = (s->life - s->t) / 0.25f;
  if (rndf() < 5 * dt) {
    Ember *e = ember(FX_BattleHorns_Note, s->x + rnd_range(-20, 20), s->y + rnd_range(-24, 10), s->vx * 0.4f, s->vy * 0.4f - 20, 1.25f, 0.45f, 0.35f, 0xFFFFFF, 0xFFFFFF);
    e->blend = BLEND_ALPHA;
  }
}
static void horn_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  shot_hit(s, e, 1.0f);
  if (e->alive && wep_chance(st.chance)) st_stun(e, st.dur);
}
static void horn_draw(const Shot *s) {
  q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_BattleHorn_Wave, s->t, 16, 1), s->x, s->y, 0.5f * s->sc * 2.0f, 0.5f * s->sc * 2.0f, cosf(s->rot), sinf(s->rot), shot_col(s));
}
static void horn_fire(int slot, const St *st, int i) {
  Shot *s = shot_new(slot, st, P.x, PY - 30); (void)i;
  shot_vel(s, P.facing_angle, st->speed * 1.65f);
  s->a = st->area; s->sc = fminf(0.325f * st->area, 3); s->r = 34 * s->sc; s->life = st->dur + 0.25f; s->pen = st->pen;
  s->knock = st->knock * (1 + (P.might - 1) * 1.2f); s->upd = horn_upd; s->hit = horn_hit; s->draw = horn_draw;
  Ember *e = ember(FX_BattleHorn_Pulse, P.x, PY - 30, 0, 0, 0.5f, 0.2f, 0.85f, 0xFFFFFF, 0xFFFFFF); e->a = 0.2f;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Banner of Apotheosis
static void banner_upd(Shot *s, float dt) {
  float r = UNIT * s->sc;
  if (s->t < 0.25f) return;
  s->alpha = fminf(1.0f, fminf((s->t - 0.25f) / 0.3f, (s->life - s->t) / 0.5f));
  if (s->life - s->t < 0.5f) return;
  if (dist2f(P.x, PY, s->x, s->y) < r * r) { P.hp = clampf(P.hp + 5.0f * dt, 0, P.maxhp); s->st = 1; } else s->st = 0;
  uint64_t near = es_near(s->x, s->y, r);
  for (int j = 0; j < ALL_ENEMIES; j++) {
    if ((j & 7) == 0 && (j = es_next_group(j, near, s->x, s->y, r, 1.0f)) >= ALL_ENEMIES) break;
    if (enemies[j].alive && dist2f(s->x, s->y, enemies[j].x, enemies[j].y) < (r + enemies[j].radius) * (r + enemies[j].radius)) st_weak(&enemies[j], 0.5f, 0.1f);
  }
  if (rndf() < 24 * dt) {
    float a = rnd_range(0, TAU_F), d = sqrtf(rndf()) * r;
    ember(FX_BannerOfApotheosis_HealingSymbol, s->x + cosf(a) * d, s->y + sinf(a) * d, 0, -14, 1.0f, 0.9f, 0.9f, HEX(0xfbf290), HEX(0xfbf290))->a = 0.35f;
  }
}
static void banner_draw(const Shot *s) {
  static const float OFF[] = {0, 17.5f, 0.6f, 0, 1, 0}, SC[] = {0, 1.6f, 0.7f, 1, 1, 1};
  float k = s->t / 0.3f, sc = CURVE(SC, k), up = CURVE(OFF, k), a = fminf(1.0f, k), out = fminf(1.0f, (s->life - s->t) / 0.5f);
  if (s->t > 0.25f) {
    float d = 2 * UNIT * s->sc / 244.0f;
    q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_BannerOfApotheosis_Circle].first, s->x, s->y, d, d, 1, 0, col_a(HEX(0xfff79b), 0.28f * s->alpha));
    for (int i = 0; i < 2; i++) {
      float p = fmodf(s->t / 2.5f + 0.5f * (float)i, 1.0f);
      q_fx(L_GROUND, BLEND_ADD, FX_SEQ[FX_BannerOfApotheosis_Circle].first, s->x, s->y, d * p, d * p, 1, 0, col_a(HEX(0xfbf290), 0.18f * s->alpha * (1 - p)));
    }
  }
  if (s->t > 0.2f) q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_UskavarTheSunderer_Crack_A_Appear].first + 1, s->x + 1, s->y - 21.4f + 21, 1, 1, 1, 0, col_a(0xFFFFFF, out));
  if (s->t > 0.2f && s->t < 0.42f) q_fx_w(L_GROUND, BLEND_ADD, FX_ShieldOfFaith_Aura, s->x, s->y, 70 + 200 * (s->t - 0.2f), 0, col_a(0xFFFFFF, 0.3f * (0.42f - s->t) / 0.22f));
  float bx = s->x + 27.3f * sc - 10, by = s->y - 47.2f * sc - up;
  q_fx(L_BACK, BLEND_ALPHA, fx_frame(FX_BannerOfApotheosis_A, s->t, 10, 1), bx, by, sc, sc, 1, 0, col_a(0xFFFFFF, a * out));
  q_fx(L_BACK, BLEND_ADD, fx_frame(FX_BannerOfApotheosis_A_Sparks, s->t, 16, 1), bx - 37 * sc, by + 1.2f, sc, sc, 1, 0, col_a(0xFFFFFF, a * out));
  if (s->st) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_StatusEffect_Healing, s->t, 12, 1), P.x, PY - 24, 1, 1, 1, 0, 0xFFFFFFFFu);
}
static void banner_fire(int slot, const St *st, int i) {
  Shot *s = shot_new(slot, st, P.x, PY); (void)i;
  s->col = 0; s->sc = st->area; s->life = st->dur + 0.75f; s->upd = banner_upd; s->draw = banner_draw; s->alpha = 0;
  for (int k = 0; k < 12; k++) {
    float a = rnd_range(-PI_F, 0);
    Ember *e = ember(FX_Glow_A, P.x, PY, cosf(a) * 120, sinf(a) * 120, 0.6f, 0.5f, 0.3f, HEX(0x959595), HEX(0x373737)); e->blend = BLEND_ALPHA; e->grav = 400; e->t = -0.2f;
  }
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- War Iron
// Loops out and back past the player, up and down. a: direction of travel (-1 up), b: side, c: distance along, st: 0 out, 1 back.
static void war_iron_upd(Shot *s, float dt) {
  static const float V[] = {0, 3, 0.4f, 1, 1.5f, 1}, X[] = {0, 0, 0.5f, 1, 1, 0};
  St st = slot_stat(s->slot);
  float reach = cam_h() * 0.5f;
  s->d += dt;
  s->c += (s->st ? -2.5f : 2.0f) * st.speed * CURVE(V, s->d) * UNIT * dt;
  if (!s->st && s->c >= reach) { s->c = reach; s->st = 1; s->d = 0; shot_rehit(s); }
  if (s->st && s->c <= 0) {
    s->c = 0; s->st = 0; s->d = 0; shot_rehit(s);
    s->b = P.facing_x < 0 ? -1.0f : 1.0f;
    if (s->e <= 0) { s->st = 2; s->life = s->t + 0.25f; s->col = 0; }
  }
  s->e -= dt;
  if (s->st == 2) { s->alpha = (s->life - s->t) / 0.25f; s->c = 0; }
  float side = CURVE(X, s->c / reach) * 33 * s->b * (s->st ? -1.0f : 1.0f);
  s->x = P.x + side; s->y = PY - 15 + s->a * s->c;
}
static void war_iron_fire(int slot, const St *st, int i) {
  Shot *s = shot_new(slot, st, P.x, PY - 15);
  shot_anim(s, FX_WarIron, 60, 1); shot_ghosts(s, 3, HEX(0xc99f32));
  s->sc = st->area; s->r = 30 * st->area; s->rehit = st->hit_delay; s->a = i & 1 ? 1.0f : -1.0f; s->b = P.facing_x < 0 ? -1.0f : 1.0f; s->e = st->dur; s->upd = war_iron_upd;
  s->idx = (unsigned char)i;
  if (!(i & 1)) sfx_trigger_wep(s->wid);
}
static void war_iron_tick(int slot, const St *st, float dt) {   // pairs: 0,1 at once, 2,3 one repeat interval later, ...
  WepSlot *w = &wslot[slot];
  if ((w->timer -= dt) > 0) return;
  w->timer += wep_cycle(slot, st); w->vol++;
  for (int i = 0; i < st->amount; i++) wep_queue(slot, (float)(i / 2) * st->repeat, i);
}

// ---------------------------------------------------------------- Blood Arrows
static void blood_hit(Shot *s, Enemy *e) {
  int bleeding = e->dot[DOT_BLEED].t > 0;
  shot_hit(s, e, bleeding ? 4.0f : 1.0f);
  st_dot(e, DOT_BLEED, 20.0f / 20.0f * P.might * DAMAGE_SCALE, 8.0f * P.dur_mul, s->slot);
}
static void blood_upd(Shot *s, float dt) {   // a: angle, b: crack, st: 1 landed
  (void)dt;
  if (!s->st && s->t >= 0.4f) { s->st = 1; s->col = 1; s->e = s->t; }
  else if (s->st == 1 && s->t > s->e + 0.05f) { s->st = 2; s->col = 0; }
  s->alpha = s->t < 1.4f ? 1.0f : 1.0f - (s->t - 1.4f) / 0.75f;
}
static void blood_draw(const Shot *s) {
  float cs = cosf(s->a), sn = sinf(s->a), k = fminf(1.0f, s->t / 0.4f), d = (1 - k) * 450;
  float x = s->x - cs * d, y = s->y - sn * d;
  if (s->st) {
    float p = (s->t - 0.4f) / 0.35f;
    q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_BloodArrows_Crack_A + (int)s->b].first, s->x, s->y, 0.47f, 0.47f * 0.6f, cosf(s->c), sinf(s->c) , col_a(0xFFFFFF, s->alpha));
    if (p < 1) q_fx_w(L_GROUND, BLEND_ADD, FX_BloodArrows_Pulse, s->x, s->y, 75 * p, 0, col_a(HEX(0xc01020), 0.9f * (1 - p)));
    q_fx(L_BACK, BLEND_ALPHA, fx_frame(FX_BloodArrows_Arrow_Static, s->t - 0.4f, 30, 0), s->x - cs * 30, s->y - sn * 30, 0.5f, 0.5f, cs, sn, col_a(0xFFFFFF, s->alpha));
  } else {
    float tl = fminf(450 / 0.4f * 0.175f, 450 - d);
    q_strip(L_FRONT, BLEND_ALPHA, x - cs * 30, y - sn * 30, x - cs * (30 + tl), y - sn * (30 + tl), 8, 2, col_a(HEX(0x610e12), 0.8f), col_a(HEX(0x370608), 0));
    q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_BloodArrows_Arrow, s->t, 16, 1), x - cs * 30, y - sn * 30, 0.5f, 0.5f, cs, sn, 0xFFFFFFFFu);
  }
}
static void blood_fire(int slot, const St *st, int i) {
  (void)i;
  float dir = P.facing_x < 0 ? -1.0f : 1.0f;
  for (int k = 0; k < st->amount; k++) {
    float u = rndf(), v = rndf();
    Shot *s = shot_new(slot, st, cam_x + u * cam_w(), cam_y + v * cam_h());
    s->t = -0.225f * (dir > 0 ? u : 1 - u);
    s->a = (90 - dir * rnd_range(35, 45)) * DEG;   // falls slanted, away from the facing side
    s->b = (float)rnd_int(0, 2); s->c = rnd_range(0, TAU_F);
    s->col = 0; s->r = 35 * st->area; s->life = 2.15f; s->upd = blood_upd; s->hit = blood_hit; s->draw = blood_draw;
  }
  sfx_trigger_wep(P.w_id[slot]);
}

// ---------------------------------------------------------------- Runic Power
static void runic_upd(Shot *s, float dt) {   // a: up/down, b: width
  float h = cam_h() * 0.5f * 0.9f;
  s->x = P.x; s->y = PY - 20 + s->a * 20;
  s->alpha = fminf(1.0f, fminf(s->t / 0.5f, (s->life - s->t) / 0.5f));
  s->col = s->life - s->t > 0.5f;
  if (rndf() < 24 * dt) {
    float a = s->rot + rnd_range(-1, 1) * s->hw, v = rnd_range(300, 1000);
    ember(FX_Glow_32, s->x, s->y, cosf(a) * v, sinf(a) * v, fminf(0.75f, h / v), 0.12f, 0.06f, HEX(0xffb362), HEX(0xff8020))->a = 0.8f;
  }
  if (rndf() < 12 * dt) {
    float a = s->rot + rnd_range(-0.8f, 0.8f) * s->hw;
    Ember *e = ember(rnd_int(0, 1) ? FX_RunicPower_Rune_A : FX_RunicPower_Rune_B, s->x + cosf(a) * 40, s->y + sinf(a) * 40, cosf(a) * 150, sinf(a) * 150, 1.5f, 0.65f, 0.65f, HEX(0xffe0b0), HEX(0xffb060));
    e->a = 0.45f;
  }
  if ((s->d -= dt) <= 0 && s->col) {   // spears
    s->d += 0.35f;
    for (int k = -1; k <= 1; k++) {
      float a = s->rot + (float)k * 30 * DEG * (s->hw / (30 * DEG));
      Ember *e = ember(FX_RunicPower_WarIron, s->x, s->y, cosf(a) * 2000 * 0.6f, sinf(a) * 2000 * 0.6f, 0.35f, k ? 0.6f : 0.86f, k ? 0.6f : 0.86f, HEX(0xffce97), HEX(0xffce97));
      e->rot = a + PI_F * 0.5f;
    }
  }
}
static void runic_draw(const Shot *s) {
  float h = cam_h() * 0.5f * 0.9f;
  static const float W[5] = {1.0f, 0.72f, 0.48f, 0.26f, 0.1f};
  for (int k = 0; k < 5; k++) {   // nested wedges of light
    float flick = 0.85f + 0.15f * sinf(s->t * 17 + (float)k * 2);
    float x1 = s->x + cosf(s->rot) * h, y1 = s->y + sinf(s->rot) * h, w = 2 * h * tanf(s->hw) * W[k];
    q_strip(L_BACK, BLEND_ADD, s->x, s->y, x1, y1, 14 * W[k], w, col_a(k < 3 ? HEX(0xff9030) : HEX(0xffe0a0), 0.34f * s->alpha * flick), col_a(HEX(0xff7010), 0));
  }
}
static void runic_fire(int slot, const St *st, int i) {
  Shot *s = shot_new(slot, st, P.x, PY - 20);
  float h = cam_h() * 0.5f;
  s->a = i & 1 ? 1.0f : -1.0f; s->rot = s->a * PI_F * 0.5f; s->shape = SH_SECTOR; s->r = h * 0.9f;
  s->hw = clampf(30 * st->area, 5, 80) * DEG * 0.6f; s->life = st->dur + 0.5f; s->upd = runic_upd; s->draw = runic_draw; s->alpha = 0;
  if (!i) sfx_trigger_wep(s->wid);
}
static void runic_ring_upd(Shot *s, float dt) {
  s->x = P.x; s->y = PY - 20; s->sc = s->a * (0.8f + 0.2f * ease_out(s->t / 0.25f));
  s->alpha = fminf(1.0f, fminf(s->t / 0.2f, (s->life - s->t) / 0.25f));
  if (rndf() < 40 * dt) { float a = rnd_range(0, TAU_F); ember(FX_Glow_32, s->x + cosf(a) * s->r, s->y + sinf(a) * s->r, cosf(a) * 50, sinf(a) * 50, 0.6f, 0.11f, 0.02f, HEX(0xff6010), HEX(0xff3000)); }
}
static int runic_guard(int slot, float raw) {   // hit: burning chains whirl around the player
  WepSlot *w = &wslot[slot]; (void)raw;
  if (w->age < w->f[0]) return 0;
  w->f[0] = w->age + 5.0f;
  St st = slot_stat(slot);
  Shot *s = shot_new(slot, &st, P.x, PY - 20);
  s->dmg = st.dmg2; shot_anim(s, FX_RunicPower_Chain, 60, 1);
  s->a = st.area; s->r = 50 * st.area; s->life = 2; s->rehit = st.hit_delay; s->upd = runic_ring_upd;
  return 0;
}
static void runic_glow(int slot, const St *st) { (void)slot; (void)st; q_glow(L_BACK, P.x, PY - 20, 80, col_a(HEX(0xff8020), 0.3f + 0.05f * sinf(elapsed * 5))); }

// ---------------------------------------------------------------- Tempest Axes
// Spectral axes appear one beyond the other on the side the player faces. n0,1: how many right, left.
static void tempest_upd(Shot *s, float dt) {
  (void)dt;
  s->sc = s->a * fminf(1, s->t / 0.1f); s->alpha = 0.5f * clampf(1 - (s->t - 0.1f) / 0.5f, 0, 1);
  shot_box(s, 76 * s->sc, 63 * s->sc, 0, 0);
}
static void tempest_draw(const Shot *s) {
  float sx = s->sc * (float)s->flipx, sy = s->sc * (float)s->flipy, t = s->t - 0.25f;
  q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_TempestAxes_Shape].first, s->x, s->y, sx, sy, 1, 0, col_a(0xFFFFFF, s->alpha));
  if (t >= 0 && t < fx_time(FX_TempestAxes, 30)) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_TempestAxes, t, 30, 0), s->x, s->y, sx, sy, 1, 0, 0xFFFFFFFFu);
}
static void tempest_fire(int slot, const St *st, int i) {
  WepSlot *w = &wslot[slot];
  int left = P.facing_x < 0;
  if (!i) w->n[0] = w->n[1] = 0;
  int n = w->n[left]++;
  Shot *s = shot_new(slot, st, P.x + (left ? -52.0f : 52.0f) * (float)(n + 1), PY - 16);
  s->a = st->area; s->flipx = left ? -1 : 1; s->flipy = (left ? !(n & 1) : n & 1) ? -1 : 1; s->life = 0.73f; s->upd = tempest_upd; s->draw = tempest_draw;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Brace of Pistols
// Short, wide blasts that fade within 0.4 s. a: damage, c,d: the muzzle.
static void brace_upd(Shot *s, float dt) {
  float k = s->t / 0.4f, q = k >= 1 ? 0 : sqrtf(1 - k * k); (void)dt;   // InCirc: it stops only at the very end
  s->r = 20 - 12 * k; s->dmg = s->a * (1 - k); s->vx = cosf(s->rot) * s->b * q; s->vy = sinf(s->rot) * s->b * q;
  if (rndf() < 14 * dt) ember(FX_Fire_Ember, s->x, s->y, rnd_range(-12, 12), rnd_range(-12, 12), 0.4f, 0.9f, 0.4f, HEX(0xff9797), HEX(0xff6030));
}
static void brace_draw(const Shot *s) {
  float cs = cosf(s->rot), sn = sinf(s->rot), d = sqrtf(dist2f(s->x, s->y, s->c, s->d));
  q_fx(L_FRONT, BLEND_ADD, fx_frame(FX_BraceOfPistols_Trail, s->t, 30, 0), (s->x + s->c) * 0.5f, (s->y + s->d) * 0.5f, d / 128, 1, cs, sn, 0xFFFFFFFFu);
  if (s->t < 0.4f) q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_BraceOfPistols_Bullet].first, s->x, s->y, 0.75f, 0.75f, cs, sn, col_a(HEX(0xffac94), 1 - s->t / 0.4f));
}
static void brace_shot(int slot, const St *st, int i) {
  WepSlot *w = &wslot[slot];
  float x = P.x, y = PY - 16;
  if (!i) { Enemy *e = wep_nearest(x, y, 1e6f); w->f[0] = e ? wep_angle_to(x, y, e) : P.facing_angle; }
  float a = w->f[0] + 2.5f * (float)(i + (i & 1)) * (i & 1 ? 1.0f : -1.0f) * DEG;
  Shot *s = shot_new(slot, st, x, y);
  s->rot = a; s->a = s->dmg; s->b = st->speed * 1.65f * 1.5f * UNIT; s->c = x; s->d = y; s->pen = st->pen + 1; s->r = 20; s->life = 0.4f; s->walls = 1; s->upd = brace_upd; s->draw = brace_draw;
  muzzle(slot, FX_BraceOfPistols_MuzzleFlash, 32, x + cosf(a) * 12, y + sinf(a) * 12, a, 0.6f);
  if (!i) sfx_trigger(SFX_BRACE_FIRST); else if (i >= st->amount - 1) sfx_trigger(SFX_BRACE_LAST); else sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Nebulous Seafog
static void fog_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  shot_hit(s, e, 1.0f);
  st_slow(e, -0.01f * st.c1, 3.0f);
}
static void fog_upd(Shot *s, float dt) {   // lasts as long as the weapon; grows with it
  St st = slot_stat(s->slot); (void)dt;
  s->x = P.x; s->y = PY - 24; s->r = 64 * st.area; s->sc = 64 * st.area / 48; s->dmg = st.dmg; s->rehit = st.hit_delay;
}
static void fog_start(int slot, const St *st) {
  Shot *s = shot_new(slot, st, P.x, PY - 24);
  shot_anim(s, FX_NebulousSeaFog_Radius, 12, 1);
  s->alpha = 0.5f; s->layer = L_GROUND; s->hit = fog_hit; s->upd = fog_upd; s->knock = st->knock;
}
static void fog_tick(int slot, const St *st, float dt) {   // comes back should its shot have been lost
  (void)dt;
  for (int i = 0; i < shot_top; i++) if (shots[i].alive && shots[i].slot == slot && shots[i].upd == fog_upd) return;
  fog_start(slot, st);
}

// ---------------------------------------------------------------- Fusil Cannon
// Every volley also plants a shield in front, which pushes enemies back.
static void shield_hit(Shot *s, Enemy *e) { shot_hit(s, e, 1.0f); sfx_trigger(SFX_SHIELD_HIT); }
static void fusil_shield_upd(Shot *s, float dt) {
  float a = P.facing_angle; (void)dt;
  s->x = P.x + cosf(a) * 35; s->y = PY - 20 + sinf(a) * 35; s->rot = a; s->alpha = fminf(1, (s->life - s->t) / 0.1f);
}
static void fusil_fire(int slot, const St *st, int i) {
  if (!i) {
    Shot *b = shot_new(slot, st, P.x, PY - 20);
    shot_anim(b, FX_FusilCannon_Shield, 1, 1); shot_box(b, 24 * st->area, 45 * st->area, 0, 0);
    b->sc = 45 * st->area / 48; b->dmg = st->dmg2 * (1 + 0.5f * P.armor / fmaxf(0.1f, P.might)); b->crit = 0; b->rehit = 0.5f; b->life = st->dur; b->upd = fusil_shield_upd; b->hit = shield_hit; fusil_shield_upd(b, 0);
  }
  Shot *s = shot_new(slot, st, P.x, PY - 22);   // straight ahead; bigger bullets, trails and aiming are the phone version's
  shot_vel(s, P.facing_angle, st->speed * 1.65f);
  shot_anim(s, FX_FusilCannon_Bullet, 12, 1);
  s->sc = st->area; s->r = 5 * st->area; s->pen = st->pen; s->life = st->dur; s->cull = s->walls = 1;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Boltstorm Pistol
static void boltstorm_fire(int slot, const St *st, int i) {
  float x = P.x, y = PY - 24;
  Enemy *e = wep_nearest(x, y, 1e6f);
  float a = e ? wep_angle_to(x, y, e) : P.facing_angle, o = 10 * (float)i;
  Shot *s = shot_new(slot, st, x + rnd_range(-0.5f, 0.5f) * o, y + rnd_range(-0.5f, 0.5f) * o);
  shot_vel(s, a, st->speed * 1.65f);
  shot_anim(s, FX_BoltstormPistol_A, 1, 1); shot_ghosts(s, 1, HEX(0x0000ff)); s->g_a = 0.5f; s->g_sx = 1.5f; s->g_sy = 0.75f;
  s->sc = st->area; s->r = 8 * st->area; s->pen = st->pen; s->cull = s->walls = 1;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Grandblade
// Slashes ahead and behind in turn; from level 4 every fourth volley ends in a full circle.
static void grand_upd(Shot *s, float dt) {   // a: size, b: side
  (void)dt;
  s->sc = s->a * fminf(1, s->t / 0.2f); s->r = 44 * s->sc;
  s->x = P.x + s->b * 55 * s->a; s->y = PY + 15 * s->a;
}
static void grand_finish_upd(Shot *s, float dt) {   // the clips AttackFinisherLeft and Right
  float t = s->t, k = clampf((t - 1.0f / 3) / 0.5f, 0, 1), z = 0.67f * s->a * fminf(1, t * 3), a; (void)dt;
  a = 90 - s->b * 360 * k * k * (3 - 2 * k);
  s->rot = -a * DEG + PI_F * 0.5f; s->sc = z;
  s->x = P.x + cosf(-a * DEG) * UNIT * z; s->y = PY - 15 + sinf(-a * DEG) * UNIT * z;
  s->alpha = t < 1.0f / 3 ? t * 3 : t < 2.0f / 3 ? 1 : fmaxf(0, 1 - (t - 2.0f / 3) / 0.183f);
  s->col = t > 1.0f / 3; s->r = 90 * z;
  if (t < 0.31f) s->trail_n = 0;
}
static void grand_fire(int slot, const St *st, int i) {
  WepSlot *w = &wslot[slot];
  float f = P.facing_x < 0 ? -1.0f : 1.0f;
  Shot *s = shot_new(slot, st, P.x, PY);
  s->a = st->area;
  int end = st->lvl >= 4 && w->vol % 4 == 0 && i == st->amount - 1;
  if (end) {
    static const unsigned C[4] = {0x00307a, 0x075d97, 0x2b82bd, 0x8ed1ff};
    shot_anim(s, FX_Grandblade_Finisher_A, 1, 1); shot_ghosts(s, 4, 0); s->g_da = 0.12f;
    for (int k = 0; k < 4; k++) s->g_c[k] = HEX(C[k]);
    s->b = f; s->life = 0.8333f; s->upd = grand_finish_upd; s->col = 0;
  } else {
    s->a *= 1.2f; s->b = i & 1 ? -f : f; s->flipx = s->b < 0 ? -1 : 1;
    shot_anim(s, FX_Grandblade_Slash_A, 18, 0); s->anim_end = 1; s->upd = grand_upd;
  }
  if (end) sfx_trigger(SFX_GRAND_FINISH); else sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Cyclone Sword
// Flies out, slows down and comes back to circle the player. a: speed factor, b,c: direction away from the player.
static void cyclone_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  shot_hit(s, e, 1.0f);
  if (wep_chance(st.chance)) st_stun(e, 3.0f);
}
static void cyclone_upd(Shot *s, float dt) {
  s->a -= (s->e + 2) / 1.25f * dt; if (s->a < -2) s->a = -2;
  if (s->a <= 0) s->st = 1;
  float v = s->d;
  if (s->st) {
    static const float M[] = {1, 3.25f, 4, 1};
    float dx = s->x - P.x, dy = s->y - (PY - 24), l = sqrtf(dx * dx + dy * dy) + 0.01f, k = fminf(1, CURVE(M, l / UNIT) * dt);
    s->b += (dx / l - s->b) * k; s->c += (dy / l - s->c) * k;
    l = sqrtf(s->b * s->b + s->c * s->c) + 0.0001f; s->b /= l; s->c /= l;
    v = 1.65f * UNIT;
  }
  s->vx = s->b * v * s->a; s->vy = s->c * v * s->a;
  s->alpha = fminf(1, (s->life - s->t) / 0.25f);
  if (s->life - s->t < 0.25f) s->col = 0;
}
static void cyclone_fire(int slot, const St *st, int i) {
  float x = P.x, y = PY - 24, a = P.facing_angle;
  Enemy *n = NULL, *m = NULL; float dn = 1e18f, dm = 1e18f;   // the two closest
  for (int k = 0; k < MAX_ENEMIES; k++) {
    Enemy *e = &enemies[k];
    if (!e->alive || !on_camera(e->x, e->y, 0)) continue;
    float d = dist2f(x, y, e->x, e->y);
    if (d < dn) { m = n; dm = dn; n = e; dn = d; } else if (d < dm) { m = e; dm = d; }
  }
  if (m || n) a = wep_angle_to(x, y, m ? m : n);
  Shot *s = shot_new(slot, st, x, y);
  shot_anim(s, FX_CycloneSword, 16, 1); shot_ghosts(s, 3, HEX(0x68758c)); s->g_a = 0.75f; s->g_da = 0.15f;
  s->sc = 0.75f * st->area; s->r = 20 * s->sc; s->a = s->e = 1.5f + 0.1f * (float)i; s->b = cosf(a); s->c = sinf(a); s->d = st->speed * 1.65f * UNIT;
  s->life = st->dur + 0.25f; s->rehit = st->hit_delay; s->hit = cyclone_hit; s->upd = cyclone_upd;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Flintlock Pistols
// Bullets that jump on to the next enemy, and off walls and the edges of the screen.
static void flint_spark(float x, float y) { ember_burst(FX_FlintlockPistols_Ricochet, x, y, 5, 40, 160, 0.3f, 1.4f, 0.6f, HEX(0xffe0a0), HEX(0xff8030)); }
static void flint_upd(Shot *s, float dt) {
  float v = s->c, nx = s->x + s->vx * dt, ny = s->y + s->vy * dt;
  int hx = (nx < cam_x && s->vx < 0) || (nx > cam_x + cam_w() && s->vx > 0), hy = (ny < cam_y && s->vy < 0) || (ny > cam_y + cam_h() && s->vy > 0);
  if (cell_solid_at(nx, ny)) {
    int sx = cell_solid_at(nx, s->y), sy = cell_solid_at(s->x, ny);
    hx |= sx || !sy; hy |= sy || !sx;
    if (cell_solid_at(s->x, s->y)) hx = hy = 0;   // already inside: let it out
  }
  if (hx || hy) {
    if (hx) s->vx = -s->vx;
    if (hy) s->vy = -s->vy;
    if ((hx && fabsf(s->vy) < 0.05f * v) || (hy && fabsf(s->vx) < 0.05f * v)) {   // head-on: off at an angle
      float a = atan2f(s->vy, s->vx) + rnd_range(-45, 45) * DEG;
      s->vx = cosf(a) * v; s->vy = sinf(a) * v;
    }
    shot_rehit(s); flint_spark(s->x, s->y); sfx_trigger(SFX_FLINT_BOUNCE);
  }
  s->rot = atan2f(s->vy, s->vx); s->alpha = fminf(1, (s->life - s->t) / 0.2f);
}
static void flint_hit(Shot *s, Enemy *e) {
  shot_hit(s, e, 1.0f); flint_spark(s->x, s->y);
  sfx_trigger(s->pen <= 1 ? SFX_FLINT_HIT : SFX_FLINT_BOUNCE);
  if (s->pen <= 1) return;
  Enemy *b = NULL; float bd = 1e18f;
  for (int k = 0; k < MAX_ENEMIES; k++) {
    Enemy *q = &enemies[k];
    if (!q->alive || q == e || !on_camera(q->x, q->y, 0)) continue;
    float d = dist2f(s->x, s->y, q->x, q->y);
    if (d < bd) { bd = d; b = q; }
  }
  if (!b) return;
  float a = wep_angle_to(s->x, s->y, b);
  s->vx = cosf(a) * s->c; s->vy = sinf(a) * s->c; s->rot = a;
  shot_rehit(s); s->hits[(e - enemies) >> 5] |= 1u << ((e - enemies) & 31);
}
static void flint_fire(int slot, const St *st, int i) {
  Shot *s = shot_new(slot, st, P.x, PY - 24); (void)i;
  s->c = st->speed * 1.65f * 1.1f * UNIT;
  shot_vel(s, P.facing_angle, s->c / UNIT);
  shot_anim(s, FX_FlintlockPistols, 22, 1); shot_trail(s, 0.9f, 2.5f, HEX(0xff9a40), HEX(0xff4010));
  s->sc = st->area; s->r = 8 * st->area; s->pen = st->pen; s->life = st->dur; s->rehit = st->hit_delay; s->hit = flint_hit; s->upd = flint_upd;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Fyreslayer Axe
// Axes swing around the player as fast as they run, until their rage is spent.
// a: angle (degrees, anticlockwise from up), b: swing speed, c: damage done, d: distance turned, e: arm length.
static void fyre_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  float mult = 1, d = s->dmg;
  if (s->d > 0) {
    s->c += d;
    if (s->d > 360 && s->c >= 1.4f * d * (float)st.lvl) { mult = 0.01f; if (!s->st) { s->st = 1; s->life = s->t + 0.5f; } }
  }
  shot_hit(s, e, mult); sfx_trigger(SFX_FYRE_HIT);
}
static void fyre_upd(Shot *s, float dt) {
  float vx = pl_dx / UNIT / fmaxf(dt, 0.001f), vy = pl_dy / UNIT / fmaxf(dt, 0.001f), f = dt * 60;
  St st = slot_stat(s->slot);
  if (fabsf(vx) + fabsf(vy) < 0.01f) {   // at rest: over the shoulder, rocking
    float sw = sinf(s->t + 4 * (float)s->idx), to = (P.facing_x < 0 ? -30.0f : 30.0f) + 20 * sw, d = fmodf(to - s->a, 360);
    if (d < 0) d += 360;
    if (d > 180) d -= 360;
    s->a += d * fminf(1, dt * 4); s->b = 4 * sw; s->e = 0.35f; s->ghosts = 0;
  } else {
    float v = fmaxf(fabsf(vx), fabsf(vy)), top = 6 * (1 - s->hw);
    s->b = fminf(s->b + f, top);
    s->a += v * s->b * f; s->d += fabsf(v * s->b) * f; s->e += (0.5f - s->e) * fminf(1, dt); s->ghosts = 3;
  }
  if (s->b > 5.5f) sfx_trigger(SFX_FYRE_WHOOSH);
  float z = st.area * 0.8f * fminf(1, s->t / 0.5f), a = s->a * DEG, o = (s->e + 0.117f) * UNIT;
  if (s->st) { float k = 1 - (s->life - s->t) / 0.5f; z *= fmaxf(0, 1 + 1.7f * k * k - 2.7f * k * k * k); s->col = 0; } else s->col = s->t > 0.5f;
  s->sc = z; s->rot = -a; s->x = P.x - sinf(a) * o * z; s->y = PY - cosf(a) * o * z; s->r = 20 * st.area * 1.5f;
  if (rndf() < 6 * dt) ember(FX_Fire_Ember, s->x, s->y, rnd_range(-10, 10), -15, 0.4f, 1.2f, 0.5f, HEX(0xffc080), HEX(0xff4010));
}
static void fyre_draw(const Shot *s) {
  shot_sprite(s);
  q_glow(s->layer, s->x, s->y, 48 * s->sc, col_a(HEX(0xff5100), 0.2f));
  q_glow(s->layer, s->x, s->y, 20 * s->sc, col_a(HEX(0xff4800), 0.5f));
}
static void fyre_fire(int slot, const St *st, int i) {   // replaces the axes that are gone
  int have = 0; (void)i;
  unsigned used = 0;
  for (int k = 0; k < shot_top; k++) if (shots[k].alive && shots[k].slot == slot && shots[k].upd == fyre_upd) { have++; if (shots[k].idx < 32) used |= 1u << shots[k].idx; }
  for (int k = 0; k < st->amount && have < st->amount; k++) {
    if (k < 32 && (used >> k) & 1u) continue;
    Shot *s = shot_new(slot, st, P.x, PY); have++;
    shot_anim(s, FX_FyrestormGreataxe, 1, 1); shot_ghosts(s, 3, HEX(0xffffff)); s->ghosts = 0; s->g_a = 0.75f; s->g_da = 0.33f; s->g_c[0] = s->g_c[2] = HEX(0xff0000);
    s->idx = (unsigned char)k; s->a = 180 - 360.0f * (float)k / (float)st->amount; s->hw = rnd_range(-0.1f, 0.1f); s->e = 0.35f; s->rehit = st->hit_delay; s->hit = fyre_hit; s->upd = fyre_upd; s->draw = fyre_draw;
  }
  sfx_trigger_wep(P.w_id[slot]);
}

// ---------------------------------------------------------------- Stormcharged Hammer
// Falls on a crowded spot near the player. Lightning may jump on from there.
static void storm_bolt_draw(const Shot *s) {   // c,d: its end
  float dx = s->c - s->x, dy = s->d - s->y, d = sqrtf(dx * dx + dy * dy) + 0.01f;
  if (s->t < fx_time(FX_WhirlwindAxes_Connection_A, 16)) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_WhirlwindAxes_Connection_A, s->t, 16, 0), s->x + dx * 0.5f, s->y + dy * 0.5f, d / 160, 1, dx / d, dy / d, 0xFFFFFFFFu);
  q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_WhirlwindAxes_Sparks, s->t, 12, 1), s->c, s->d, 1, 1, 1, 0, 0xFFFFFFFFu);
}
static void storm_chain(int slot, const St *st, float x, float y, Enemy *e) {
  uint32_t seen[HIT_WORDS] = {0};
  int jumps = 2; float p = 0.5f;
  while (jumps < 9 && rnd_range(0, fmaxf(0.01f, wep_luck())) > 1 - p) { jumps++; p -= 0.05f; }
  for (int j = 0; j < jumps && e; j++) {
    Shot *s = shot_new(slot, st, x, y);
    s->col = 0; s->c = e->x; s->d = e->y; s->life = 5.0f / 16; s->draw = storm_bolt_draw; s->dmg = st->dmg2; s->crit = 0;
    float r = e->radius + 100; int k = (int)(e - enemies);
    seen[k >> 5] |= 1u << (k & 31); x = e->x; y = e->y;
    wep_hurt(e, st->dmg2, 0, 0, slot);
    e = NULL;
    float bd = r * r;
    for (int q = 0; q < MAX_ENEMIES; q++) {
      Enemy *n = &enemies[q];
      if (!n->alive || (seen[q >> 5] >> (q & 31)) & 1u) continue;
      float d = dist2f(x, y, n->x, n->y);
      if (d < bd) { bd = d; e = n; }
    }
  }
}
static void storm_upd(Shot *s, float dt) {
  (void)dt;
  if (s->st || s->t < 20.0f / 60) return;
  St st = slot_stat(s->slot);
  s->st = 1; s->r = 0.8f * 50 * ((st.area - 1) * 0.8f + 1); s->a = st.dur; s->life = s->t + st.dur;
  Enemy *in[64]; int n = 0;
  for (int k = 0; k < HIT_ENEMIES && n < 64; k++) { Enemy *e = &enemies[k]; if (e->alive && dist2f(s->x, s->y, e->x, e->y) < (s->r + e->radius) * (s->r + e->radius)) in[n++] = e; }
  Enemy *first = n ? in[rnd_int(0, n - 1)] : NULL;
  for (int k = 0; k < n; k++) shot_hit(s, in[k], 1.0f);
  destr_hit_radius(s->x, s->y, s->r, s->dmg);
  if (first && wep_chance(st.chance)) storm_chain(s->slot, &st, s->x, s->y, first);
  sfx_trigger(SFX_STORM_HIT);
}
static void storm_draw(const Shot *s) {
  float t = s->t - 20.0f / 60;
  if (s->st) {
    q_fx(L_GROUND, BLEND_ALPHA, fx_frame(FX_StormchargedWarhammer_DamageZone, t, 20, 1), s->x, s->y, s->sc, s->sc, 1, 0, col_a(0xFFFFFF, 1 - t / fmaxf(0.01f, s->a)));
    if (t < fx_time(FX_StormchargedWarhammer_Impact, 20)) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_StormchargedWarhammer_Impact, t, 20, 0), s->x, s->y, 0.75f * s->sc, 0.75f * s->sc, 1, 0, 0xFFFFFFFFu);
  }
  if (s->t < 21.0f / 60) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_StormchargedWarhammer_Hammer, s->t, 60, 0), s->x - 40, s->y - 70, 1.5f, 1.5f, 1, 0, 0xFFFFFFFFu);
}
static void storm_fire(int slot, const St *st, int i) {
  float side = fminf(400, 185 * st->area), c = side / 3, x0 = P.x - side * 0.5f, y0 = PY - side * 0.5f, w[9], sum = 0, sd = 2.5f - 2 * clampf(wep_luck() - 1, 0, 1);
  int n[9] = {0}, order[9], z; (void)i;
  for (int k = 0; k < MAX_ENEMIES; k++) {
    const Enemy *e = &enemies[k];
    if (!e->alive || e->x < x0 || e->y < y0 || e->x >= x0 + side || e->y >= y0 + side) continue;
    n[(int)((e->y - y0) / c) * 3 + (int)((e->x - x0) / c)]++;
  }
  for (int k = 0; k < 9; k++) {   // most crowded first; ties in random order
    int q = k;
    float key = (float)n[k] + rndf() * 0.5f;
    for (w[k] = key; q > 0 && w[order[q - 1]] < key; q--) order[q] = order[q - 1];
    order[q] = k;
  }
  if (sd < 0.5f) sd = 0.5f;
  for (int k = 0; k < 9; k++) { w[k] = expf(-0.5f * (float)(k * k) / (sd * sd)); sum += w[k]; }
  float pick = rndf() * sum;
  for (z = 0; z < 8 && (pick -= w[z]) > 0; z++) {}
  z = order[z];
  Shot *s = shot_new(slot, st, x0 + c * ((float)(z % 3) + rndf()), y0 + c * ((float)(z / 3) + rndf()));
  s->col = 0; s->sc = st->area; s->upd = storm_upd; s->draw = storm_draw;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Brazier Staff
// Lobs burning rocks that burst on the first enemy they meet.
static void brazier_burn(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  shot_hit(s, e, 1.0f); st_dot(e, DOT_BURN, st.dmg2, st.dur, s->slot);
}
static void brazier_boom_draw(const Shot *s) {   // ring and scorched crack
  float r = s->t / 0.3f;
  if (r < 1) { float z = 50.0f / 236 * s->sc; q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_EmperorsWrath].first + 3, s->x, s->y, z, z, 1, 0, col_a(HEX(0xff4b00), 1 - r)); }
  int fx = s->c < 1 ? FX_UskavarTheSunderer_Crack_A_Appear : s->c < 2 ? FX_UskavarTheSunderer_Crack_B_Appear : FX_UskavarTheSunderer_Crack_C_Appear;
  q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[fx].first + 2, s->x, s->y, 0.52f * s->sc, 0.52f * s->sc, cosf(s->d), sinf(s->d), col_a(0xFFFFFF, 0.63f * (1 - s->t / 0.75f)));
}
static void brazier_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  brazier_burn(s, e);
  Shot *b = shot_boom(s->slot, &st, s->x, s->y, FX_BrazierStaff_Pieces, 1, st.area, 30 * st.area, e);
  b->hit = brazier_burn; b->draw = brazier_boom_draw; b->anim_end = 0; b->life = 0.75f; b->c = rnd_range(0, 3); b->d = rnd_range(0, TAU_F);
  for (int k = 0; k < 12; k++) { float a = rnd_range(-PI_F, 0), v = rnd_range(50, 110); Ember *q = ember(FX_BrazierStaff_Pieces, s->x, s->y, cosf(a) * v, sinf(a) * v, 0.7f, 0.7f, 0.5f, 0xFFFFFF, 0xFFFFFF); q->blend = BLEND_ALPHA; q->spin = rnd_range(-6, 6); }
  ember_burst(FX_Fire_Ember, s->x, s->y, 8, 40, 125, 0.85f, 0.5f, 0.2f, HEX(0xffc060), HEX(0xff4010));
  sfx_trigger(SFX_BRAZIER_HIT);
}
static void brazier_upd(Shot *s, float dt) {
  s->vy += 6 * UNIT * dt;
  if (s->y > P.y + cam_h()) { s->alive = 0; return; }
  if (s->t > 4) { s->sc = s->a * fmaxf(0, 1 - (s->t - 4) * 2); if (s->t > 4.5f) s->alive = 0; }
  if (rndf() < 16 * dt) ember(FX_Fire_Ember, s->x, s->y, 0, 0, 0.75f, 0.5f, 0.2f, HEX(0xffc060), HEX(0xff4010));
}
static void brazier_fire(int slot, const St *st, int i) {
  float v = st->speed * 1.65f * 2, f = P.facing_x < 0 ? -1.0f : 1.0f, a = 10 * DEG, dt = 1.0f / 60;
  Shot *s = shot_new(slot, st, P.x, PY - 30);
  shot_anim(s, FX_BrazierStaff_Rock, 1, 1); shot_trail(s, 0.25f, 10 * st->area, HEX(0xff5700), HEX(0xba1400));
  s->vx = (sinf(a) * v * f) * UNIT + pl_dx / dt; s->vy = -fminf(6, cosf(a) * v) * UNIT + pl_dy / dt;
  s->rot = rnd_range(0, TAU_F); s->spin = rnd_range(100, 200) * DEG * (s->vx < 0 ? -1.0f : 1.0f) * 2;
  s->sc = s->a = 0.6f * st->area * 1.6f; s->r = 10 * st->area; s->pen = 1; s->hit = brazier_hit; s->upd = brazier_upd;
  if (i) sfx_trigger(SFX_BRAZIER_VAR); else sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Long Fusil
// Piercing shots at a reticle ahead of the player, and a shield raised with every volley.
static void lf_target(float *x0, float *y0, float *x1, float *y1) {
  *x0 = P.x + (P.facing_x < 0 ? -25 : 25); *y0 = PY - 85;
  *x1 = P.x + cosf(P.facing_angle) * 180; *y1 = PY + sinf(P.facing_angle) * 180;
}
static void lf_shield_upd(Shot *s, float dt) {
  float f = P.facing_x < 0 ? -1.0f : 1.0f; (void)dt;
  s->x = P.x + f * 27.5f; s->y = PY - 30; s->flipx = f < 0 ? -1 : 1; s->alpha = fminf(1, (s->life - s->t) / 0.1f);
}
static void lf_upd(Shot *s, float dt) { (void)dt; if (s->t > 0.03f) s->col = 0; }
static void lf_draw(const Shot *s) {   // c,d: the muzzle; e: length
  float cs = cosf(s->rot), sn = sinf(s->rot);
  q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_LongFusil_Trail, s->t, 24, 0), s->x, s->y, s->e / 128, s->a, cs, sn, 0xFFFFFFFFu);
  if (s->t < 4.0f / 24) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_LongFusil_MuzzleFlash, s->t, 24, 0), s->c + cs * 14, s->d + sn * 14, s->a, s->a, cs, sn, 0xFFFFFFFFu);
  if (s->t < 3.0f / 24) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_LongFusil_Impact, s->t, 24, 0), s->x + cs * s->e * 0.5f, s->y + sn * s->e * 0.5f, s->a, s->a, cs, sn, 0xFFFFFFFFu);
}
static void lf_fire(int slot, const St *st, int i) {
  float x0, y0, x1, y1;
  lf_target(&x0, &y0, &x1, &y1);
  if (!i) {
    Shot *b = shot_new(slot, st, P.x, PY);
    shot_anim(b, FX_LongFusil_Shield, 1, 1); shot_box(b, 31 * st->area, 58 * st->area, 0, 0);
    b->sc = st->area; b->dmg = st->dmg2; b->crit = 0; b->rehit = 0.5f; b->life = st->dur; b->upd = lf_shield_upd; b->hit = shield_hit; lf_shield_upd(b, 0);
  }
  Shot *s = shot_new(slot, st, (x0 + x1) * 0.5f, (y0 + y1) * 0.5f);
  s->rot = atan2f(y1 - y0, x1 - x0); s->e = sqrtf(dist2f(x0, y0, x1, y1)); s->c = x0; s->d = y0; s->a = st->area;
  shot_box(s, s->e * 0.96f, 6 * st->area, 0, 0); s->life = 11.0f / 24; s->upd = lf_upd; s->draw = lf_draw;
  sfx_trigger_wep(s->wid);
}
static void lf_reticle(int slot, const St *st) {
  float x0, y0, x1, y1; (void)slot; (void)st;
  lf_target(&x0, &y0, &x1, &y1);
  q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_LongFusil_Crosshair].first, x1, y1, 1, 1, 1, 0, col_a(0xFFFFFF, 0.6f));
}

// ---------------------------------------------------------------- Blade of the High Heavens
// Sweeps in front and behind in turn. The tip bites twice as deep as the rest. Kills with it bless the player.
// f0: blessing left; n0: kills, n1: thresholds passed, n2: next sweep, n3: sweeps of this attack
static void bhh_hit(Shot *s, Enemy *e) {
  WepSlot *w = &wslot[s->slot]; St st = slot_stat(s->slot);
  static const short KILLS[8] = {500, 1000, 2000, 3000, 5000, 7000, 10000, 15000};
  int tip = sqrtf(dist2f(s->c, s->d, e->x, e->y)) + e->radius > 70 * s->a, crit = wep_chance(st.chance);
  wep_hurt(e, s->dmg * (tip ? 1.0f : 0.5f) * (crit ? st.crit_mul : 1), 0, crit, s->slot);
  if (crit && st.lvl > 1) { if (e->alive && P.hero == 36 && s->slot < W_HELD) ach_manual(MAN_AOS_ApplyBattleShock_Yndrasta, 1); st_fear(e, 3 * P.dur_mul); }
  if (!e->alive && ++w->n[0] && w->n[1] < 8 && w->n[0] >= KILLS[w->n[1]]) { w->n[1]++; w->f[0] = 30; }
}
static void bhh_upd(Shot *s, float dt) {   // a: size, b: direction, c,d: the hand
  static const float K[] = {0, 0.052f, 0.4046f, 0.955f, 1, 0.957f};
  float a = s->b + (float)s->flipy * (-55 + 128 * CURVE(K, s->t / 0.5f)) * DEG, l = 92 * s->a; (void)dt;
  s->c = P.x + cosf(s->b) * 40 * (1 - s->a); s->d = PY - 27 + sinf(s->b) * 40 * (1 - s->a);
  s->rot = a; s->x = s->c + cosf(a) * l * 0.5f; s->y = s->d + sinf(a) * l * 0.5f;
  shot_box(s, l, 18 * s->a, 0, 0); s->col = s->t * 30 < 11;
}
static void bhh_draw(const Shot *s) {
  q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_BladeOfTheHighHeavens_Slash, s->t, 30, 0), P.x + cosf(s->b) * 40, PY - 27 + sinf(s->b) * 40, s->a, s->a * (float)s->flipy, cosf(s->b), sinf(s->b), col_a(HEX(0xf6ffff), 1));
}
static void bhh_go(int slot, const St *st, int i) {
  Shot *s = shot_new(slot, st, P.x, PY - 27);
  s->a = st->area; s->b = P.facing_angle + (i & 1 ? PI_F : 0); s->flipy = (i >> 1) & 1 ? -1 : 1; s->life = 0.5f; s->upd = bhh_upd; s->hit = bhh_hit; s->draw = bhh_draw;
  sfx_trigger_wep(s->wid);
}
static void bhh_tick(int slot, const St *st, float dt) {   // the next attack counts from the end of the last sweep
  WepSlot *w = &wslot[slot];
  if (w->f[0] > 0) { w->f[0] -= dt; wep_blessed = 0.1f * (float)w->n[1]; }
  if ((w->timer -= dt) > 0) return;
  if (w->n[2] == 0) w->n[3] = 2 * st->amount;
  bhh_go(slot, st, w->n[2]++);
  if (w->n[2] < w->n[3]) w->timer = 0.5f; else { w->n[2] = 0; w->vol++; w->timer = 0.5f + wep_cycle(slot, st); }
}

// ---------------------------------------------------------------- Poisoned Throwing Knives
static Enemy *knife_mark(void) {   // any enemy there is, seen or not (Stage.PickRandomEnemy)
  Enemy *pick = NULL; int n = 0;
  for (int i = 0; i < MAX_ENEMIES; i++) if (enemies[i].alive && rnd_int(0, n++) == 0) pick = &enemies[i];
  return pick;
}
static void knife_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  shot_hit(s, e, 1.0f);
  if (wep_chance(st.chance)) { sfx_trigger(SFX_KNIFE_POISON); float d = 8 * fminf(5, P.dur_mul); st_dot(e, DOT_POISON, 0.16f * DAMAGE_SCALE * P.might * d, d, s->slot); }
  if (s->pen <= 1 || !wep_chance(0.3f)) return;
  Enemy *n = knife_mark();   // glances off to another
  if (n && n != e) { shot_vel(s, wep_angle_to(s->x, s->y, n), st.speed * 1.65f); shot_rehit(s); s->hits[(e - enemies) >> 5] |= 1u << ((e - enemies) & 31); }
}
static void knife_upd(Shot *s, float dt) {
  s->alpha = fminf(1, (s->life - s->t) / 0.3f);
  if (rndf() < 20 * dt) ember(FX_Glow_A, s->x, s->y, 0, 0, 0.45f, 0.35f, 0.1f, HEX(0x24761b), HEX(0x24761b))->blend = BLEND_ALPHA;
}
static void knife_fire(int slot, const St *st, int i) {
  float x = P.x, y = PY - 24;
  Enemy *e = knife_mark(); (void)i;
  Shot *s = shot_new(slot, st, x, y);
  shot_vel(s, wep_angle_to(x, y, e), st->speed * 1.65f);
  shot_anim(s, FX_PoisonedKnives, 16, 1); shot_ghosts(s, 1, HEX(0x1c3818)); s->g_a = 0.5f; s->g_sx = 1.5f; s->g_sy = 0.75f;
  s->sc = st->area; s->r = 8 * st->area; s->pen = st->pen; s->life = st->dur; s->walls = 1; s->hit = knife_hit; s->upd = knife_upd;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Rope and Grapnel
// Thrown in from beyond the screen, then reeled back out with every enemy it hooks.
// a,b: where it is thrown from; c,d: where it lands; e: how much more it can drag; st: 0 flying, 1 waiting, 2 pulling
static void rope_release(Shot *s) {
  for (int i = 0; i < MAX_ENEMIES; i++) if (enemies[i].drag == (short)(s - shots) + 1) enemies[i].drag = 0;
}
static void rope_hit(Shot *s, Enemy *e) {
  shot_hit(s, e, 1.0f);
  if (e->alive && !e->drag && s->e >= e->maxhp) { s->e -= e->maxhp; e->drag = (short)(s - shots) + 1; }
}
static void rope_upd(Shot *s, float dt) {
  St st = slot_stat(s->slot);
  float fly = 1.0f / fmaxf(0.1f, st.speed), k, dir = atan2f(s->d - s->b, s->c - s->a);
  if (s->st == 0) {
    k = fminf(1, s->t / fly);
    float o = sinf(k * PI_F * 0.5f);
    s->x = s->a + (s->c - s->a) * o; s->y = s->b + (s->d - s->b) * o; s->rot = dir + PI_F * 0.5f + s->hw * (1 - o); s->sc = st.area * (1.25f - 0.25f * k * k * k * k);
    if (k >= 1) { s->st = 1; sfx_trigger(SFX_ROPE_HIT); }
    return;
  }
  if (s->st == 1) { if (s->t >= fly + 0.2f) { s->st = 2; s->col = 1; sfx_trigger(SFX_ROPE_SCRAPE); } return; }
  k = fminf(1, (s->t - fly - 0.2f) / st.dur);
  float o = 1 - cosf(k * PI_F * 0.5f);
  s->x = s->c + (s->a - s->c) * o; s->y = s->d + (s->b - s->d) * o;
  int out = dist2f(s->x, s->y, s->a, s->b) <= 75 * 75 * st.area * st.area;
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive || e->drag != (short)(s - shots) + 1) continue;
    float q = fminf(1, 10 * dt);
    e->x += (s->x - e->x) * q; e->y += (s->y - e->y) * q; e->stun_timer = fmaxf(e->stun_timer, 0.05f);
    if (!on_camera(e->x, e->y, 60)) { if (P.hero == 38) ach_manual(MAN_AOS_DragEnemies_Lyssa, 1); wep_hurt(e, e->hp + 1, 0, 0, s->slot); }   // gone for good
    es_set(i);
  }
  if (rndf() < 30 * dt) ember(FX_Fire_Ember, s->x + rnd_range(-15, 15), s->y, 0, 0, 0.25f, 0.8f, 0.4f, HEX(0xffa0a0), HEX(0xff5030));
  if (out || k >= 1) shot_die(s);
}
static void rope_draw(const Shot *s) {
  float cs = cosf(s->rot), sn = sinf(s->rot);
  q_strip(L_BACK, BLEND_ALPHA, s->x - sn * 7, s->y + cs * 7, s->a, s->b, 5, 5, col_a(HEX(0x6b4a2c), 1), col_a(HEX(0x6b4a2c), 1));
  q_strip(L_BACK, BLEND_ALPHA, s->x - sn * 7, s->y + cs * 7, s->a, s->b, 2, 2, col_a(HEX(0xa57c4e), 1), col_a(HEX(0xa57c4e), 1));
  q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_RopeAndGrapnel_Grapnel].first, s->x, s->y, s->sc, s->sc, cs, sn, 0xFFFFFFFFu);
}
static void rope_fire(int slot, const St *st, int i) {
  if (i >= 4) return;
  float cx = cam_x + cam_w() * 0.5f, cy = cam_y + cam_h() * 0.5f, a = rnd_range(0, TAU_F);
  Enemy *e = i ? NULL : wep_random(P.x, PY, 1e6f);
  if (e) a = atan2f(e->y - cy, e->x - cx);
  float cs = cosf(a), sn = sinf(a), edge = fminf(cam_w() * 0.5f / fmaxf(0.01f, fabsf(cs)), cam_h() * 0.5f / fmaxf(0.01f, fabsf(sn)));
  float x = cx + cs * (edge + 200), y = cy + sn * (edge + 200), d = sqrtf(dist2f(x, y, P.x, PY)), go = fminf(d, (d - (i ? 75 : 10)) * (i ? 0.8f : 1.0f) * st->area);
  Shot *s = shot_new(slot, st, x, y);
  s->a = x; s->b = y; s->c = x + (P.x - x) / d * go; s->d = y + (PY - y) / d * go; s->e = st->dmg * 100; s->hw = rnd_range(0, 90) * DEG;
  s->col = 0; s->r = 24 * st->area; s->rehit = st->hit_delay; s->hit = rope_hit; s->upd = rope_upd; s->die = rope_release; s->draw = rope_draw;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Mystical Ward
// Swallows one hit, and answers it with a blast. n0: raised; f0: time since it went up or broke.
static void ward_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  w->f[0] += dt;
  if (w->n[0] || (w->timer -= dt) > 0) return;
  w->n[0] = 1; w->f[0] = 0; w->timer = wep_cycle(slot, st); w->vol++;
  sfx_trigger_wep(P.w_id[slot]);
}
static void ward_upd(Shot *s, float dt) { (void)dt; s->x = P.x; s->y = PY - 9; }
static int ward_guard(int slot, float raw) {
  WepSlot *w = &wslot[slot]; (void)raw;
  if (!w->n[0]) return 0;
  St st = slot_stat(slot);
  w->n[0] = 0; w->f[0] = 0; w->timer = wep_cycle(slot, &st);
  Shot *s = shot_new(slot, &st, P.x, PY - 9);
  s->r = 40; s->life = 1; s->upd = ward_upd;
  sfx_trigger(SFX_WARD_BREAK);
  return 1;
}
static void ward_draw(int slot, const St *st) {
  const WepSlot *w = &wslot[slot]; (void)st;
  float a = w->n[0] ? fminf(1, w->f[0] / 0.25f) : 1, t = w->n[0] ? 0 : w->f[0];
  if (!w->vol) return;
  if (t < fx_time(FX_MysticalWard, 16)) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_MysticalWard, t, 16, 0), P.x, PY - 60, 1, 1, 1, 0, col_a(0xFFFFFF, a));
  if (t < fx_time(FX_MysticalWard_PlayerShield, 16)) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_MysticalWard_PlayerShield, t, 16, 0), P.x, PY - 20, 1, 1, 1, 0, col_a(0xFFFFFF, a));
}

// ---------------------------------------------------------------- Ghal Maraz
// Charges faster the more enemies crowd in; then the hammer falls, kills all nearby, and twelve rays burn.
// f0: charge, f1: time since the hammer fell (-1: charging), f2: turn of the rays, f3: turning speed, f4: standing still, f5: until the next burn, f6: time since the rays ended
static void ghal_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  static const float MAG[] = {0, 1, 0.4f, 0.596f, 0.78f, 0.049f, 1, 0};
  if (w->n[0] == 0) {
    float hp = 0;
    for (int i = 0; i < MAX_ENEMIES; i++) {
      Enemy *e = &enemies[i];
      if (!e->alive) continue;
      float d2 = dist2f(P.x, PY, e->x, e->y);
      if (d2 < 200 * 200) hp += (1 - sqrtf(d2) / 200) * e->hp / DAMAGE_SCALE;
    }
    w->f[0] += dt * clampf(1 + 0.25f * (hp - 5), 1, 2.6f);
    if (w->vol) { w->f[6] += dt; if (w->f[6] < 2.5f) magnet_boost = fmaxf(magnet_boost, 160 * CURVE(MAG, w->f[6] / 2.5f)); }
    if (w->f[0] < (film_mode ? 0.2f : st->interval)) return;
    w->n[0] = 1; w->f[0] = 0; w->f[1] = 0; w->f[2] = w->f[3] = w->f[5] = 0; w->n[1] = 0; w->vol++;
    sfx_trigger_wep(P.w_id[slot]);
  }
  float was = w->f[1], t = w->f[1] += dt, rays = fmaxf(0, st->dur - 4);
  if (was < 0.1333f && t >= 0.1333f) ember_burst(FX_Sparkle, P.x, PY - 15, 50, 60, 200, 0.6f, 0.9f, 0.3f, HEX(0xffffff), HEX(0xffa000));
  if (t < 0.5833f) return;
  if (!w->n[1] && t >= 0.7333f) {   // the blow
    w->n[1] = 1;
    for (int i = 0; i < HIT_ENEMIES; i++) {
      Enemy *e = &enemies[i];
      if (e->alive && dist2f(P.x, PY, e->x, e->y) <= 175 * 175 && on_camera(e->x, e->y, 0)) wep_hurt(e, e->is_boss ? 99 * DAMAGE_SCALE : fmaxf(99 * DAMAGE_SCALE, e->maxhp), 0, 0, slot);
    }
    destr_hit_radius(P.x, PY, 175, 1e6f);
    sfx_trigger(SFX_GHAL_HIT);
  }
  w->f[4] = P.moving ? 0 : w->f[4] + dt;
  if (w->f[4] >= 1) { w->f[3] = fminf(0.9f, w->f[3] + 0.8f * dt); w->f[2] = fmodf(w->f[2] + w->f[3] * dt * 60, 360); } else w->f[3] = 0;
  if ((w->f[5] -= dt) <= 0) {
    w->f[5] += 0.2667f;
    for (int i = 0; i < MAX_ENEMIES; i++) {
      Enemy *e = &enemies[i];
      if (!e->alive) continue;
      float dx = e->x - P.x, dy = e->y - (PY - 20), d = sqrtf(dx * dx + dy * dy) + 0.01f;
      if (d - e->radius > 410 || d + e->radius < 40) continue;
      float a = -atan2f(dy, dx) / DEG - w->f[2], near = fabsf(a - 30 * roundf(a / 30)) * DEG;
      if (near * d > 10 + 0.09f * d + e->radius) continue;
      int crit = wep_chance(st->crit);
      wep_hurt(e, st->dmg * (crit ? st->crit_mul : 1), st->knock, crit, slot); st_slow(e, -0.7f, 0.5f);
    }
  }
  if (rndf() < 30 * dt) { float a = rnd_range(0, TAU_F), v = rnd_range(300, 700); ember(FX_Sparkle, P.x, PY - 20, cosf(a) * v, sinf(a) * v, 0.75f, 1.1f, 0.5f, HEX(0xff9d00), HEX(0xff9d00))->a = 0.6f; }
  if (t >= 0.5833f + rays) { w->n[0] = 0; w->f[6] = 0; }
}
static void ghal_draw(int slot, const St *st) {
  const WepSlot *w = &wslot[slot];
  float t = w->f[1], x = P.x, y = PY - 15, rays = fmaxf(0, st->dur - 4), over = w->n[0] ? 0 : w->f[6];
  if (!w->n[0]) {
    float k = clampf(w->f[0] / st->interval, 0, 1);
    if (k > 0.05f) q_glow(L_BACK, P.x, PY - 20, 60 * (1.5f + 1.25f * k), col_a(HEX(0xffa030), 0.35f * k));
    if (!w->vol || over > 1) return;
    t = 0.5833f + rays;
  }
  static const float TINT[] = {0, 0, 0.1333f, 0.6f, 0.25f, 0.6f, 0.5833f, 0.3f, 1, 0.3f};
  static const float HA[] = {0, 0, 0.1333f, 1, 0.25f, 1, 0.75f, 0}, HY[] = {0, 128.7f, 0.1333f, 50, 0.2f, 55, 0.2833f, 50, 0.3667f, 50, 0.8333f, 110}, HR[] = {0, 39.4f, 0.1333f, 90, 0.4167f, 90, 0.8333f, 98.6f}, HX[] = {0, 177.9f, 0.3667f, 177.9f, 0.8333f, 197.4f};
  float fade = 1 - fminf(1, over);
  q_strip(L_GROUND, BLEND_ALPHA, cam_x - 40, cam_y + cam_h() * 0.5f, cam_x + cam_w() + 40, cam_y + cam_h() * 0.5f, cam_h() + 80, cam_h() + 80, col_a(0, CURVE(TINT, t) * fade), col_a(0, CURVE(TINT, t) * fade));
  if (t > 0.15f) { float g = 1.65f * (0.33f + 0.67f * fminf(1, t / 0.4167f)); q_fx(L_GROUND, BLEND_ADD, FX_SEQ[FX_GhalMaraz_Glow].first, x, y, g, g, 1, 0, col_a(0xFFFFFF, 0.8f * fade)); }
  if (t > 0.5833f) {
    float a = fminf(1, (t - 0.5833f) / 0.3f) * fade;
    for (int i = 0; i < 12; i++) {
      float r = -((float)i * 30 + w->f[2]) * DEG, cs = cosf(r), sn = sinf(r), fl = 0.85f + 0.15f * sinf(elapsed * 9 + (float)i * 1.7f);
      q_strip(L_BACK, BLEND_ADD, P.x + cs * 20, PY - 20 + sn * 20, P.x + cs * 450, PY - 20 + sn * 450, 14, 92, col_a(HEX(0xffb040), 0.6f * a * fl), col_a(HEX(0xff7a10), 0));
      q_strip(L_BACK, BLEND_ADD, P.x + cs * 20, PY - 20 + sn * 20, P.x + cs * 420, PY - 20 + sn * 420, 7, 36, col_a(HEX(0xfff0c0), 0.7f * a * fl), col_a(HEX(0xffc060), 0));
    }
  }
  if (t > 0.1333f && t < 0.5833f) q_fx_w(L_BACK, BLEND_ADD, FX_EmperorsWrath_Back, x, y, 100 * (0.5f + 1.5f * (t - 0.1333f) / 0.45f) * 1.6f, 0, col_a(HEX(0xff8a00), 0.35f * (1 - t / 0.5833f)));
  if (t < 0.8f && w->n[0]) {
    float r = -CURVE(HR, t) * DEG, cs = cosf(r), sn = sinf(r), px = x + CURVE(HX, t), py = y - CURVE(HY, t);
    q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_GhalMaraz_Hammer].first, px + (cs * 10.1f + sn * 2.8f) * 3.5f, py + (sn * 10.1f - cs * 2.8f) * 3.5f, 3.5f, 3.5f, cs, sn, col_a(0xFFFFFF, CURVE(HA, t)));
  }
}

// ---------------------------------------------------------------- Whirlwind Axes
// Thrown to alternate sides, turn at the edge of the view, are caught again; lightning leaps from them.
// st: 0 out, 1 back, 2 caught; a: speed, b: time to the next lightning, c: when the state began
static void wax_chain(int slot, const St *l, float x, float y, float edge) {
  uint32_t seen[HIT_WORDS] = {0};
  int n = l->amount; float p = 0.5f;
  while (n < 10 && rnd_range(0, fmaxf(0.01f, wep_luck())) > p) { n++; p += 0.15f; }
  for (int j = 0; j < n; j++) {
    Enemy *e = NULL; float bd = 1e18f;
    for (int q = 0; q < MAX_ENEMIES; q++) {
      Enemy *m = &enemies[q]; float d;
      if (!m->alive || (seen[q >> 5] >> (q & 31)) & 1u || (d = dist2f(x, y, m->x, m->y)) >= bd) continue;
      if (d < (l->area * UNIT + m->radius) * (l->area * UNIT + m->radius)) { bd = d; e = m; }
    }
    if (!e) return;
    float d = sqrtf(bd) + 0.01f, o = j ? 0 : fminf(edge, d);
    Shot *s = shot_new(slot, l, x + (e->x - x) / d * o, y + (e->y - y) / d * o);
    s->col = 0; s->c = e->x; s->d = e->y; s->life = 5.0f / 16; s->draw = storm_bolt_draw;
    seen[(e - enemies) >> 5] |= 1u << ((e - enemies) & 31); x = e->x; y = e->y;
    sfx_trigger(SFX_AXE_ZAP);
    wep_hurt(e, l->dmg, l->knock > 0 ? 1.0f : 0, 0, slot);
  }
}
static void wax_upd(Shot *s, float dt) {
  float x = s->x, y = s->y, t = s->t - s->c;
  if (s->st == 2) { s->vx = s->vy = 0; s->alpha = 1 - t / 0.2f; if (t >= 0.2f) s->alive = 0; return; }
  if (s->st == 0) {
    s->alpha = fminf(1, s->t / 0.2f);
    float l = cam_x + s->r, r = cam_x + cam_w() - s->r;
    if ((s->vx < 0 && x < l) || (s->vx > 0 && x > r) || s->t >= s->d) { s->st = 1; s->c = s->t; s->flipx = -s->flipx; shot_rehit(s); }
  } else {
    float dx = P.x - x, dy = PY - y, d = sqrtf(dx * dx + dy * dy) + 0.01f, v = s->a * 1.1f * 1.1f;
    s->vx = dx / d * v; s->vy = dy / d * v; s->alpha = t < 0.1f ? 1 - 9 * t : fminf(1, 0.1f + (t - 0.1f) * 9);
    if (d < 24) { s->st = 2; s->c = s->t; s->col = 0; }
  }
  if ((s->b -= dt) <= 0) { St l = slot_stat2(s->slot, WR_WHIRLWIND_AXES_LIGHTNING); s->b += fmaxf(0.1f, l.interval); wax_chain(s->slot, &l, x, y, s->r); }
}
static void wax_draw(const Shot *s) {
  shot_sprite(s);
  if (s->st < 2 && s->t > 0.2f) q_fx(s->layer, BLEND_ALPHA, fx_frame(FX_WhirlwindAxes_A_ProjectileSparks, s->t, 16, 1), s->x, s->y, s->sc * (float)s->flipx, s->sc, 1, 0, shot_col(s));
}
static void wax_fire(int slot, const St *st, int i) {
  int left = (P.facing_x < 0) != (i & 1);
  Shot *s = shot_new(slot, st, P.x, PY);
  shot_anim(s, FX_WhirlwindAxes_A_Spinning, 16, 1);
  s->sc = st->area; s->r = 48 * st->area; s->a = st->speed * 1.65f * UNIT; s->vx = left ? -s->a : s->a; s->flipx = left ? -1 : 1; s->alpha = 0;
  s->b = fmaxf(0.1f, slot_stat2(slot, WR_WHIRLWIND_AXES_LIGHTNING).interval); s->d = st->dur; s->upd = wax_upd; s->draw = wax_draw;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Duelling Pistols
// Two bursts at the two closest enemies. Point blank they always bite deepest; critical hits shatter the ball.
// a: damage at the start, b: speed, c,d: the muzzle, n: generation of the fragment
static void duel_frag(int slot, const St *st, const Enemy *from, float ang, int gen);
static void duel_upd(Shot *s, float dt) {
  float k = fminf(1, s->t / s->life), q = sqrtf(fmaxf(0, 1 - k * k)), g = 1.0f / (float)(1 << s->n), o = 1 - (1 - k) * (1 - k);
  s->r = (20.1f - 12 * k) * g; s->dmg = s->a * g * (1 - 0.875f * sqrtf(fmaxf(0, o))); s->vx = cosf(s->rot) * s->b * q; s->vy = sinf(s->rot) * s->b * q;
  if (!s->n && rndf() < 10 * dt) ember(FX_Fire_Ember, s->x, s->y, rnd_range(-10, 10), rnd_range(-10, 10), 0.4f, 0.9f, 0.4f, HEX(0xffdbdb), HEX(0xff6030));
}
static void duel_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  int sure = s->n <= 1 && s->t < 0.1f, crit = sure || wep_chance(st.crit);
  float x = e->x, y = e->y, rot = s->rot;
  wep_hurt(e, s->dmg * (crit ? st.crit_mul : 1.0f), s->knock, crit, s->slot);
  if (rndf() < wep_luck()) st_weak(e, 0.5f, 1.0f);
  if (s->n < 3 && crit) for (int k = 0; k < 2; k++) duel_frag(s->slot, &st, e, rot + rnd_range(-45, 45) * DEG, s->n + 1);
  Ember *p = ember(FX_DuellingPistols_Impact, x, y, 0, 0, 0.25f, 1.1f, 1.1f, HEX(0xffc052), HEX(0xffc052)); p->rot = rot;
  ember(FX_LaudHailer_Ring, x, y, 0, 0, 0.2f, 0.2f, 0.5f, HEX(0xffc052), HEX(0xffc052));
}
static void duel_draw(const Shot *s) {
  float cs = cosf(s->rot), sn = sinf(s->rot), d = sqrtf(dist2f(s->x, s->y, s->c, s->d));
  if (s->n) { shot_sprite(s); return; }
  q_fx(L_FRONT, BLEND_ADD, fx_frame(FX_DuellingPistols_Trail, s->t, 30, 0), (s->x + s->c) * 0.5f, (s->y + s->d) * 0.5f, d / 128, 1, cs, sn, 0xFFFFFFFFu);
  q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_DuellingPistols_Bullet].first, s->x, s->y, 0.75f, 0.75f, cs, sn, HEX(0xffab00) | 0xFF000000u);
}
static void duel_frag(int slot, const St *st, const Enemy *from, float ang, int gen) {
  Shot *s = shot_new(slot, st, from->x, from->y);
  s->n = (short)gen; s->rot = ang; s->a = s->dmg; s->b = st->speed * UNIT; s->life = st->dur / (float)(1 << gen); s->pen = st->pen; s->walls = 1;
  shot_anim(s, FX_DuellingPistols_Bullet_B, 16, 1); s->tint = HEX(0xffc066); shot_trail(s, 0.25f, 3, HEX(0xffc066), HEX(0xff3e00));
  s->hits[(from - enemies) >> 5] |= 1u << ((from - enemies) & 31); s->hit = duel_hit; s->upd = duel_upd; s->draw = duel_draw; duel_upd(s, 0);
}
static void duel_shot(int slot, const St *st, int i) {   // even: the first target's burst, odd: the second's
  WepSlot *w = &wslot[slot];
  int k = i >> 1; float x = P.x, y = PY - 24;
  if (i < 2) {
    Enemy *a = NULL, *b = NULL; float da = 1e18f, db = 1e18f;
    for (int q = 0; q < MAX_ENEMIES; q++) {
      Enemy *e = &enemies[q];
      if (!e->alive || !on_camera(e->x, e->y, 0)) continue;
      float d = dist2f(x, y, e->x, e->y);
      if (d < da) { b = a; db = da; a = e; da = d; } else if (d < db) { b = e; db = d; }
    }
    w->f[i] = wep_angle_to(x, y, i && b ? b : a);
  }
  float a = w->f[i & 1] + 2.55f * (float)(k + (k & 1)) * (k & 1 ? 1.0f : -1.0f) * DEG;
  Shot *s = shot_new(slot, st, x, y);
  s->rot = a; s->a = s->dmg; s->b = st->speed * st->speed * 1.65f * UNIT; s->c = x; s->d = y; s->pen = st->pen; s->life = st->dur; s->walls = 1;
  s->hit = duel_hit; s->upd = duel_upd; s->draw = duel_draw; duel_upd(s, 0);
  muzzle(slot, FX_DuellingPistols_MuzzleFlash, 32, x + cosf(a) * 12, y + sinf(a) * 12, a, 0.9f);
  if (i & 1) return;   // both bursts at once
  if (!k) sfx_trigger(SFX_DUEL_FIRST); else if (k >= st->amount - 1) sfx_trigger(SFX_DUEL_LAST); else sfx_trigger_wep(s->wid);
}
static void duel_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  if ((w->timer -= dt) > 0) return;
  w->timer += wep_cycle(slot, st); w->vol++;
  for (int i = 0; i < st->amount; i++) { wep_queue(slot, st->repeat * (float)i, i * 2); wep_queue(slot, st->repeat * (float)i, i * 2 + 1); }
}

// ---------------------------------------------------------------- Aquatic Illusions
// A pool that slows; tentacles drag enemies into it; a blow taken makes it surge.
// f0: time to the next tentacles, f1: until it can surge again
#define AQ_Y (PY - 24)
#define AQ_R(st) (87 * 1.03f * (st)->area)
static void aq_let_go(Shot *s) { rope_release(s); }
static void aq_drag_upd(Shot *s, float dt) {   // st: 0 reaching, 1 dragging, 2 gone slack; a: speed
  St st = slot_stat(s->slot);
  float R = AQ_R(&st), cx = P.x, cy = AQ_Y; Enemy *e = shot_target(s);
  if (s->st == 2) { s->alpha = 1 - (s->t - s->c) / 0.4f; if (s->alpha <= 0) s->alive = 0; return; }
  float dx = s->x - cx, dy = s->y - cy, d = sqrtf(dx * dx + dy * dy) + 0.01f;
  int slack = s->st == 0 ? (s->t > s->b || d > R * 2 * st.area || !e) : (!e || d <= R * 0.8f);
  if (slack) {
    aq_let_go(s); s->st = 2; s->c = s->t; s->col = 0; s->vx = dx * 1.2f; s->vy = dy * 1.2f;
    return;
  }
  if (s->st == 0) { float a = wep_angle_to(s->x, s->y, e); s->vx = cosf(a) * s->a; s->vy = sinf(a) * s->a; return; }
  s->vx = -dx / d * s->a * 0.5f; s->vy = -dy / d * s->a * 0.5f;
  e->x = s->x + s->vx * dt; e->y = s->y + s->vy * dt; e->stun_timer = fmaxf(e->stun_timer, 0.05f); es_set((int)(e - enemies));
}
static void aq_drag_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot), p = slot_stat2(s->slot, WR_AQUATIC_ILLUSIONS_PULL);
  if (s->st || e->drag || dist2f(e->x, e->y, P.x, AQ_Y) <= 1.21f * AQ_R(&st) * AQ_R(&st)) return;
  wep_hurt(e, p.dmg * (e->is_boss ? 2 : 1), e->is_boss ? st.knock : 0, 0, s->slot);
  if (e->is_boss || !e->alive) { s->st = 2; s->c = s->t; s->col = 0; return; }
  s->st = 1; s->col = 0; shot_aim_at(s, e); e->drag = (short)(s - shots) + 1; s->x = e->x; s->y = e->y;
}
static void aq_drag_draw(const Shot *s) {
  float dx = s->x - P.x, dy = s->y - AQ_Y, d = sqrtf(dx * dx + dy * dy) + 0.01f;
  q_fx(L_BACK, BLEND_ALPHA, FX_SEQ[FX_AquaticIllusions_Tentacle].first, P.x + dx * 0.5f, AQ_Y + dy * 0.5f, d / 117, 1.5f, dx / d, dy / d, shot_col(s));
}
static void aq_surge_upd(Shot *s, float dt) { float k = ease_out(s->t / s->life); (void)dt; s->x = P.x; s->y = AQ_Y; s->r = s->a * k; s->sc = 1.03f * s->b * k; s->alpha = 0.6f * (1 - k * k); }
static void aq_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  float R = AQ_R(st);
  w->f[1] -= dt;
  if (w->n[0]) {   // a blow was taken
    St r = slot_stat2(slot, WR_AQUATIC_ILLUSIONS_RETALIATION); int in = 0;
    for (int k = 0; k < MAX_ENEMIES; k++) in += enemies[k].alive && dist2f(P.x, AQ_Y, enemies[k].x, enemies[k].y) < R * R;
    Shot *s = shot_new(slot, &r, P.x, AQ_Y);
    w->n[0] = 0; s->dmg += (float)in * 0.1f * r.dmg / 9; shot_anim(s, FX_AquaticIllusions, 20, 1); s->a = 87 * st->area; s->b = st->area; s->life = fmaxf(0.1f, r.dur); s->upd = aq_surge_upd; aq_surge_upd(s, 0);
    sfx_trigger_wep(P.w_id[slot]);
  }
  if ((w->timer -= dt) <= 0) {   // slows whoever is inside, once a second
    w->timer += fmaxf(0.1f, st->interval);
    float v = fmaxf(-1, -0.6f - 0.02f * P.armor);
    for (int k = 0; k < HIT_ENEMIES; k++) { Enemy *e = &enemies[k]; if (e->alive && dist2f(P.x, AQ_Y, e->x, e->y) < (R + e->radius) * (R + e->radius)) st_slow(e, v, st->dur); }
  }
  if ((w->f[0] -= dt) <= 0) {
    St p = slot_stat2(slot, WR_AQUATIC_ILLUSIONS_PULL);
    w->f[0] = fmaxf(0.2f, p.interval);
    for (int j = 0, n = p.amount > 3 ? 3 : p.amount; j < n; j++) {
      Enemy *e = NULL; int c = 0;
      for (int k = 0; k < MAX_ENEMIES; k++) {
        Enemy *m = &enemies[k]; float d = dist2f(P.x, AQ_Y, m->x, m->y); int used = 0;
        if (!m->alive || m->drag || d < 1.21f * R * R || d > 4 * R * R * st->area * st->area) continue;
        for (int q = 0; q < shot_top; q++) used |= shots[q].alive && shots[q].upd == aq_drag_upd && shots[q].tgt == k;
        if (!used && rnd_int(0, c++) == 0) e = m;
      }
      if (!e) break;
      Shot *s = shot_new(slot, &p, P.x, AQ_Y);
      s->r = 11; s->a = p.speed * 1.65f * UNIT; s->b = fmaxf(0.1f, p.dur); shot_aim_at(s, e); s->hit = aq_drag_hit; s->upd = aq_drag_upd; s->die = aq_let_go; s->draw = aq_drag_draw;
      sfx_trigger_wep(P.w_id[slot]);
    }
  }
}
static int aq_guard(int slot, float raw) {
  WepSlot *w = &wslot[slot]; (void)raw;
  if (w->f[1] <= 0) { w->f[1] = fmaxf(0.1f, slot_stat2(slot, WR_AQUATIC_ILLUSIONS_RETALIATION).interval); w->n[0] = 1; }
  return 0;
}
static void aq_draw(int slot, const St *st) {
  float z = st->area * 1.03f;
  q_fx(L_GROUND, BLEND_ALPHA, fx_frame(FX_AquaticIllusions, wslot[slot].age, 20, 1), P.x, AQ_Y, z, z, 1, 0, 0xFFFFFFFFu);
}

// ---------------------------------------------------------------- Typhoon Crossbow
static void typhoon_fire(int slot, const St *st, int i) {   // a Boltstorm Pistol with magic bolts
  float x = P.x, y = PY - 24;
  Enemy *e = wep_nearest(x, y, 1e6f);
  Shot *s = shot_new(slot, st, x + rnd_range(-0.5f, 0.5f) * 10 * (float)i, y + rnd_range(-0.5f, 0.5f) * 10 * (float)i);
  shot_vel(s, e ? wep_angle_to(s->x, s->y, e) : P.facing_angle, st->speed * 1.65f);
  shot_anim(s, FX_TyphoonCrossbow, 16, 1);
  s->sc = st->area; s->r = 8 * st->area; s->pen = st->pen; s->cull = s->walls = 1;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Celestial Greatsword
// Two volleys of slashes, then a full circle while blades sweep in from the corners of the view.
// f0: until it can strike back again
static void cel_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  shot_hit(s, e, 1.0f);
  if (wep_chance(st.chance)) st_hold(e, 4.0f, RS_STASIS);
}
static void cel_slash_upd(Shot *s, float dt) {   // a: size, b: side
  (void)dt; s->sc = 1.3f * s->a * fminf(1, s->t / 0.15f); s->r = 44 * s->sc; s->x = P.x + s->b * 55 * s->sc; s->y = PY - 15 * s->sc;
}
static const unsigned CEL_GHOST[4] = {0x00307a, 0x075d97, 0x2b82bd, 0x8ed1ff};
static void cel_ghosts(Shot *s, float a) { shot_ghosts(s, 4, 0); s->g_a = a; s->g_da = 0.15f; for (int k = 0; k < 4; k++) s->g_c[k] = HEX(CEL_GHOST[k]); }
static void cel_finish_upd(Shot *s, float dt) {   // the clips AttackFinisherLeft and Right; a: size, b: side
  float t = s->t, k = clampf((t - 1.0f / 3) / 0.5f, 0, 1), z = s->a * fminf(1, t * 3), a = 90 - s->b * 360 * k * k * (3 - 2 * k); (void)dt;
  s->rot = -a * DEG + PI_F * 0.5f; s->sc = z; s->x = P.x + cosf(-a * DEG) * UNIT * z; s->y = PY - 15 + sinf(-a * DEG) * UNIT * z;
  s->alpha = t < 1.0f / 3 ? t * 3 : t < 2.0f / 3 ? 1 : fmaxf(0, 1 - (t - 2.0f / 3) / 0.183f); s->col = t > 1.0f / 3; s->r = 95 * z;
  if (t < 0.31f) s->trail_n = 0;
  else if (rndf() < 40 * dt) ember(FX_Electricity_Spark, s->x + rnd_range(-60, 60) * z, s->y + rnd_range(-60, 60) * z, 0, 0, 0.15f, 1, 1, HEX(0xbcedff), HEX(0xbcedff));
}
static void cel_sweep_upd(Shot *s, float dt) {   // a: size, b: side of the anchor (+1: right), c: +1 below, 0..1 of the turn in t
  static const float A[] = {0, 0, 0.33f, 1, 0.5f, 1, 1, 0};
  float k = fminf(1, s->t / 0.75f), e = k * k * (3 - 2 * k);
  float ax = s->b > 0 ? cam_x + cam_w() + 150 : cam_x - 150, ay = s->c > 0 ? cam_y + cam_h() + 150 : cam_y - 150;
  float th = 90 * e * DEG, ux = -s->b * cosf(th), uy = -s->c * sinf(th), d = 325 + 74.3f * s->a; (void)dt;   // from level to upright
  s->x = ax + ux * d; s->y = ay + uy * d; s->rot = atan2f(uy, ux) + PI_F * 0.5f;
  s->alpha = CURVE(A, k); s->sc = 0.9f * s->a;
  shot_box(s, 20 * s->a, 200 * s->a, 0, 0);
  if (rndf() < 40 * dt) { float o = rnd_range(-80, 80) * s->a; ember(FX_Electricity_Spark, s->x + ux * o, s->y + uy * o, 0, 0, 0.2f, 1, 1, HEX(0xbcedff), HEX(0xbcedff)); }
}
static void cel_sweep(int slot, const St *st, int i) {   // two opposite corners
  for (int k = 0; k < 2; k++) {
    Shot *s = shot_new(slot, st, P.x, P.y);
    shot_anim(s, FX_CelestialGreatsword_Finisher_A, 1, 1); cel_ghosts(s, 0.4f);
    s->a = st->area; s->b = (i & 1) == k ? -1 : 1; s->c = k ? 1 : -1; s->life = 0.75f; s->hit = cel_hit; s->upd = cel_sweep_upd; cel_sweep_upd(s, 0);
  }
  sfx_trigger(SFX_CEL_SWEEP);
}
static void cel_slash(int slot, const St *st, int i) {
  Shot *s = shot_new(slot, st, P.x, PY);
  s->a = st->area; s->b = (P.facing_x < 0) != (i & 1) ? -1 : 1; s->flipx = s->b < 0 ? -1 : 1;
  shot_anim(s, FX_CelestialGreatsword_Slash_A, 18, 0); s->anim_end = 1; s->hit = cel_hit; s->upd = cel_slash_upd; cel_slash_upd(s, 0);
  if (i) sfx_trigger(SFX_CEL_ADD); else sfx_trigger_wep(s->wid);
}
static void cel_fire(int slot, const St *st, int i) { if (i >= 100) cel_sweep(slot, st, i - 100); else cel_slash(slot, st, i); }
static void cel_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  w->f[0] -= dt;
  if ((w->timer -= dt) > 0) return;
  if (w->vol && w->vol % 2 == 0) {
    Shot *s = shot_new(slot, st, P.x, PY);
    shot_anim(s, FX_CelestialGreatsword_Finisher_A, 1, 1); cel_ghosts(s, 0.6f);
    s->a = 1.5f * st->area; s->b = P.facing_x < 0 ? -1 : 1; s->life = 0.8333f; s->hit = cel_hit; s->upd = cel_finish_upd; s->col = 0; cel_finish_upd(s, 0);
    int extra = st->amount - WR_DEFS[WR_CELESTIAL_GREATSWORD].lv[0].amount;
    wep_queue(slot, 0, 100); wep_queue(slot, 0.5f, 101);
    for (int k = 1; k < extra; k++) wep_queue(slot, 0.5f * (float)k, 100 + k);
    w->timer = 0.5f; sfx_trigger(SFX_GRAND_FINISH);
  } else { for (int i = 0; i < st->amount; i++) wep_queue(slot, st->repeat * (float)i, i); w->timer = wep_cycle(slot, st); }
  w->vol++;
}
static int cel_guard(int slot, float raw) {
  WepSlot *w = &wslot[slot]; (void)raw;
  if (w->f[0] <= 0) { St st = slot_stat(slot); w->f[0] = 4; cel_slash(slot, &st, 0); }
  return 0;
}

// ---------------------------------------------------------------- Voice of the God-King
// Lightning strikes the player: a burst, a shrinking field, and three seconds of blessing.
// f0: how long the blessing lasts, f1: opacity of its sparks
static void vgk_burst_upd(Shot *s, float dt) { (void)dt; s->x = P.x; s->y = PY - 16; }
static void vgk_burst_draw(const Shot *s) {
  shot_sprite(s);
  if (s->t < fx_time(FX_VoiceOfTheGodKing_Lightning_Strong, 30))
    for (int k = 0; k < 5; k++) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_VoiceOfTheGodKing_Lightning_Strong, s->t, 30, 0), s->x, s->y - (64 + 128 * (float)k) * s->sc, s->sc, s->sc, 1, 0, 0xFFFFFFFFu);
}
static void vgk_zone_upd(Shot *s, float dt) { (void)dt; s->x = P.x; s->y = PY - 16; s->sc = s->a * fmaxf(0, 1 - s->t / s->life); s->r = 100 * s->sc; }
static void vgk_fire(int slot, const St *st, int i) {
  St z = slot_stat2(slot, WR_VOICE_OF_THE_GOD_KING_DAMAGE_ZONE); (void)i;
  Shot *s = shot_new(slot, st, P.x, PY - 16), *q = shot_new(slot, &z, P.x, PY - 16);
  shot_anim(s, FX_VoiceoftheGodKing_Radius_Burst, 20, 0); s->anim_end = 1; s->sc = st->area; s->r = 100 * st->area; s->upd = vgk_burst_upd; s->draw = vgk_burst_draw;
  shot_anim(q, FX_VoiceoftheGodKing_Radius_Zone, 20, 1); q->layer = L_GROUND; q->a = st->area; q->life = fmaxf(0.1f, z.dur); q->rehit = z.hit_delay; q->upd = vgk_zone_upd; vgk_zone_upd(q, 0);
  wslot[slot].f[0] = 3 * P.dur_mul;
  sfx_trigger_wep(s->wid);
}
static void vgk_touch_upd(Shot *s, float dt) { (void)dt; s->x = P.x; s->y = P.y; if (wslot[s->slot].f[0] <= 0) s->alive = 0; }
static void vgk_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot]; (void)st;
  w->f[1] = clampf(w->f[1] + (w->f[0] > 0 ? dt : -dt) / 0.25f, 0, 1);
  if (w->f[0] <= 0) return;
  if ((w->f[0] -= dt) <= 0) return;
  wep_blessed += 0.1f; wep_haste += 0.5f;
  for (int i = 0; i < shot_top; i++) if (shots[i].alive && shots[i].slot == slot && shots[i].upd == vgk_touch_upd) return;
  St r = slot_stat2(slot, WR_VOICE_OF_THE_GOD_KING_RETALIATION);
  Shot *s = shot_new(slot, &r, P.x, P.y); s->r = 18; s->rehit = r.hit_delay; s->upd = vgk_touch_upd;
}
static void vgk_draw(int slot, const St *st) {
  (void)st;
  if (wslot[slot].f[1] > 0) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_VoiceoftheGodKing_Character, wslot[slot].age, 16, 1), P.x, PY - 16, 1, 1, 1, 0, col_a(0xFFFFFF, wslot[slot].f[1]));
}

// ---------------------------------------------------------------- Anti-Wizard Flintlock
// A fast ball that flies from one enemy to the closest other and rebounds from walls and the screen's edges.
// Those rebounds only look like explosions; the one round a hurt hero does damage. c: speed, tgt: the enemy hit last
static void awf_boom_upd(Shot *s, float dt) { (void)dt; s->r = s->a * fminf(1, s->t / 0.12f); }
static void awf_boom(int slot, const St *st, float x, float y, float mult) {
  Shot *b = shot_new(slot, st, x, y);
  shot_anim(b, FX_AntiWizardFlintlock_Explosion, 20, 0); b->anim_end = 1; b->sc = st->area; b->a = 48 * st->area; b->crit = 0; b->dmg *= mult; b->col = mult > 0; b->upd = awf_boom_upd; awf_boom_upd(b, 0);
  ember_burst(FX_Fire_Ember, x, y, 12, 150, 400, 1.0f, 1.1f, 0.4f, HEX(0xffe0a0), HEX(0xff5010));
  sfx_trigger(SFX_AWF_BOOM);
}
static void awf_upd(Shot *s, float dt) {
  float nx = s->x + s->vx * dt, ny = s->y + s->vy * dt;
  int hx = (nx < cam_x && s->vx < 0) || (nx > cam_x + cam_w() && s->vx > 0), hy = (ny < cam_y && s->vy < 0) || (ny > cam_y + cam_h() && s->vy > 0);
  if (cell_solid_at(nx, ny) && !cell_solid_at(s->x, s->y)) { int sx = cell_solid_at(nx, s->y), sy = cell_solid_at(s->x, ny); hx |= sx || !sy; hy |= sy || !sx; }
  if (hx || hy) {
    St st = slot_stat(s->slot);
    if (hx) s->vx = -s->vx;
    if (hy) s->vy = -s->vy;
    if ((hx && fabsf(s->vy) < 0.05f * s->c) || (hy && fabsf(s->vx) < 0.05f * s->c)) { float a = atan2f(s->vy, s->vx) + rnd_range(-45, 45) * DEG; s->vx = cosf(a) * s->c; s->vy = sinf(a) * s->c; }
    s->tgt = -1; awf_boom(s->slot, &st, s->x, s->y, 0);
  }
  s->rot = atan2f(s->vy, s->vx);
  if (rndf() < 25 * dt) ember(FX_Fire_Ember, s->x, s->y, rnd_range(-10, 10), rnd_range(-10, 10), 0.5f, 1.1f, 0.4f, 0xFFFFFF, HEX(0xff8030));
}
static void awf_hit(Shot *s, Enemy *e) {
  if (shot_target(s) == e) return;   // not the same one twice in a row
  const unsigned KW = 1u << KW_WIZARD | 1u << KW_PRIEST | 1u << KW_MANIFESTATION | 1u << KW_ENDLESS_SPELL;
  shot_aim_at(s, e); shot_hit(s, e, ENEMY_META[e->type].kws & KW ? 1.5f : 1.0f); sfx_trigger(SFX_AWF_BOUNCE);
  Enemy *n = NULL; float bd = 1e18f;
  for (int i = 0; i < MAX_ENEMIES; i++) {
    float d = dist2f(s->x, s->y, enemies[i].x, enemies[i].y);
    if (enemies[i].alive && &enemies[i] != e && d < bd && on_camera(enemies[i].x, enemies[i].y, 0)) { bd = d; n = &enemies[i]; }
  }
  if (n) shot_vel(s, wep_angle_to(s->x, s->y, n), s->c / UNIT);
}
static void awf_fire(int slot, const St *st, int i) {
  if (i >= 3) return;
  Shot *s = shot_new(slot, st, P.x, PY - 24);
  s->c = st->speed * 1.65f * 1.1f * UNIT; shot_vel(s, P.facing_angle, s->c / UNIT);
  shot_anim(s, FX_AntiWizardFlintlock_Bullet, 16, 1); shot_trail(s, 0.75f, 2.5f, HEX(0xffe080), HEX(0xff4d00));
  s->sc = st->area; s->r = 8 * st->area; s->life = st->dur; s->rehit = st->hit_delay; s->hit = awf_hit; s->upd = awf_upd;
  sfx_trigger_wep(s->wid);
}
static void awf_tick(int slot, const St *st, float dt) { (void)st; wslot[slot].f[0] -= dt; }
static int awf_guard(int slot, float raw) {
  (void)raw;
  if (wslot[slot].f[0] <= 0) { St st = slot_stat(slot); wslot[slot].f[0] = 0.5f; awf_boom(slot, &st, P.x, P.y, 1.1f); }
  return 0;
}

// ---------------------------------------------------------------- Zangrom Thaz
// Fyreslayer axes grown up: the head hits harder, burns, and sets the ground on fire where it races.
// Handle: as the Fyreslayer Axe (a angle, b swing, c damage done, d turned, e arm); n: id its head follows; hh: way since the last fire
#define ZANG_ZONES 150
static void zang_zone_hit(Shot *s, Enemy *e) { wep_hurt(e, s->dmg, s->knock, 0, s->slot); st_dot(e, DOT_BURN, DAMAGE_SCALE, 2, s->slot); }
static void zang_zone_upd(Shot *s, float dt) { (void)dt; s->alpha = clampf((s->life - s->t) / 0.25f, 0, 1); }
static void zang_rage(Shot *s, float d) {
  St st = slot_stat(s->slot);
  if (s->d <= 0) return;
  s->c += d;
  if (s->d > 360 && s->c >= 4 * st.dmg * 3 * (float)st.lvl && !s->st) { s->st = 1; s->life = s->t + 0.5f; }
}
static void zang_hit(Shot *s, Enemy *e) { zang_rage(s, s->dmg); shot_hit(s, e, s->st ? 0.01f : 1.0f); }
static void zang_head_hit(Shot *s, Enemy *e) {
  shot_hit(s, e, 1.0f); st_dot(e, DOT_BURN, DAMAGE_SCALE, 2, s->slot);
  if (s->tgt >= 0 && shots[s->tgt].alive && shots[s->tgt].n == s->n) zang_rage(&shots[s->tgt], s->dmg);
}
static void zang_upd(Shot *s, float dt);
static void zang_head_upd(Shot *s, float dt) {
  const Shot *p = &shots[s->tgt]; (void)dt;
  if (!p->alive || p->upd != zang_upd || p->n != s->n) { s->alive = 0; return; }
  float o = 0.189f * UNIT * p->sc;
  s->x = p->x + sinf(p->rot) * o; s->y = p->y - cosf(p->rot) * o; s->col = p->col;
}
static void zang_upd(Shot *s, float dt) {
  float vx = pl_dx / UNIT / fmaxf(dt, 0.001f), vy = pl_dy / UNIT / fmaxf(dt, 0.001f), f = dt * 60;
  St st = slot_stat(s->slot);
  if (fabsf(vx) + fabsf(vy) < 0.01f) {
    float sw = sinf(s->t + (float)s->idx), to = (P.facing_x < 0 ? -30.0f : 30.0f) + 20 * sw, d = fmodf(to - s->a, 360);
    if (d < 0) d += 360;
    if (d > 180) d -= 360;
    s->a += d * fminf(1, dt * 4); s->b = sw; s->e = 0.608f; s->ghosts = 0;
  } else {
    float v = fmaxf(fabsf(vx), fabsf(vy)), top = 8 * (1 - s->hw);
    s->b = fminf(s->b + f, top);
    float way = fabsf(v * s->b) * f;
    s->a += v * s->b * f; s->d += way; s->hh += way; s->e += (0.64f - s->e) * fminf(1, dt); s->ghosts = 3;
    if (s->hh > 7 && s->col) {
      int n = 0;
      s->hh = 0;
      for (int k = 0; k < shot_top; k++) n += shots[k].alive && shots[k].upd == zang_zone_upd;
      if (n < ZANG_ZONES) {
        St z = slot_stat2(s->slot, WR_ZANGROM_THAZ_DAMAGE_ZONE);
        float o = 0.189f * UNIT * s->sc;
        Shot *q = shot_new(s->slot, &z, s->x + sinf(s->rot) * o, s->y - cosf(s->rot) * o);
        shot_anim(q, rnd_int(0, 1) ? FX_ZangromThaz_Trail_A : FX_ZangromThaz_Trail_B, 8, 1);
        q->layer = L_GROUND; q->sc = 1.5f * z.area; q->r = 10 * q->sc; q->life = z.dur; q->rehit = z.hit_delay; q->hit = zang_zone_hit; q->upd = zang_zone_upd;
      }
    }
  }
  if (s->b > 5.5f) sfx_trigger(SFX_ZANG_WHOOSH);
  float z = st.area * 1.44f * fminf(1, s->t / 0.5f), a = s->a * DEG, o = s->e * UNIT;
  if (s->st) { float k = 1 - (s->life - s->t) / 0.5f; z *= fmaxf(0, 1 + 1.7f * k * k - 2.7f * k * k * k); s->col = 0; } else s->col = s->t > 0.5f;
  s->sc = z; s->rot = -a; s->x = P.x - sinf(a) * o * z; s->y = PY - 10 - cosf(a) * o * z; s->r = 20 * st.area; s->oy = 0.142f * UNIT * z;
  if (rndf() < 8 * dt) ember(FX_Fire_Ember, s->x + sinf(s->rot) * 19 * z, s->y - cosf(s->rot) * 19 * z, rnd_range(-10, 10), -15, 0.4f, 1.2f, 0.5f, HEX(0xffc080), HEX(0xff4010));
}
static void zang_draw(const Shot *s) {
  float x = s->x + sinf(s->rot) * 20 * s->sc, y = s->y - cosf(s->rot) * 20 * s->sc;
  shot_sprite(s);
  q_glow(s->layer, x, y, 20 * s->sc, col_a(HEX(0xff5100), 0.17f));
  q_glow(s->layer, x, y, 7 * s->sc, col_a(HEX(0xff4800), 0.48f));
}
static void zang_fire(int slot, const St *st, int i) {
  static short id = 0;
  int have = 0; unsigned used = 0; (void)i;
  for (int k = 0; k < shot_top; k++) if (shots[k].alive && shots[k].slot == slot && shots[k].upd == zang_upd) { have++; if (shots[k].idx < 32) used |= 1u << shots[k].idx; }
  for (int k = 0; k < st->amount && have < st->amount; k++) {
    if (k < 32 && (used >> k) & 1u) continue;
    Shot *s = shot_new(slot, st, P.x, PY - 10); have++;
    shot_anim(s, FX_ZangromThaz, 1, 1); shot_ghosts(s, 3, HEX(0xffffff)); s->ghosts = 0; s->g_a = 0.75f; s->g_da = 0.33f; s->g_c[0] = s->g_c[2] = HEX(0xff0000);
    s->idx = (unsigned char)k; s->a = 180 - 360.0f * (float)k / (float)st->amount; s->hw = rnd_range(-0.1f, 0.1f); s->e = 0.608f; s->hh = 0; s->rehit = st->hit_delay; s->hit = zang_hit; s->upd = zang_upd; s->draw = zang_draw;
    s->n = id = (short)((id + 1) & 0x7fff); s->col = 0;
    if (s == &shot_none) continue;
    St h = slot_stat2(slot, WR_ZANGROM_THAZ_HEAD);
    Shot *q = shot_new(slot, &h, P.x, PY);
    q->tgt = (short)(s - shots); q->n = s->n; q->col = 0; q->r = 20 * h.area * 1.5f; q->rehit = h.hit_delay; q->hit = zang_head_hit; q->upd = zang_head_upd;
  }
  sfx_trigger_wep(P.w_id[slot]);
}

// ---------------------------------------------------------------- Master of Runes
// Six rocks go up like fountains, fixed to the view, and burst near its lower edge into burning cracks.
// a,b: place from the middle of the view, c,d: speed, e: flight time
static void runes_burn(Shot *s, Enemy *e) { St st = slot_stat(s->slot); shot_hit(s, e, 1.0f); st_dot(e, DOT_BURN, st.dmg2, st.dur, s->slot); }
static void runes_burst_upd(Shot *s, float dt) { float k = s->t / 0.13f; (void)dt; s->r = s->a * 1.3f * fminf(1, k); if (k > 1) s->col = 0; }
static void runes_crack_upd(Shot *s, float dt) { (void)dt; s->alpha = clampf((s->life - s->t) / 0.5f, 0, 1); }
static void runes_crack_draw(const Shot *s) { q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_MasterOfRunes_Crack].first + 1, s->x, s->y, s->sc, s->sc, 1, 0, shot_col(s)); }
static void runes_upd(Shot *s, float dt) {
  St st = slot_stat(s->slot);
  float g = dt * st.speed;
  s->d = s->d + 600 * g; s->a += s->c * g; s->b += s->d * g; s->e += g;
  s->x = cam_x + cam_w() * 0.5f + s->a; s->y = cam_y + cam_h() * 0.5f + s->b;
  if (rndf() < 30 * dt) ember(FX_HeavyFlamer_Flame, s->x, s->y, rnd_range(-15, 15), rnd_range(-15, 15), 0.35f, 0.5f, 0.2f, 0xFFFFFF, HEX(0xff8040));
  if (rndf() < 20 * dt) ember(FX_Fire_Ember, s->x, s->y, rnd_range(-15, 15), rnd_range(-15, 15), 0.5f, 1, 0.4f, HEX(0xffe080), HEX(0xff5010));
  if (s->e < 1.6f && !(s->d > 0 && s->b > cam_h() * 0.5f - 75)) return;
  St b = slot_stat2(s->slot, WR_MASTER_OF_RUNES_EXPLOSION_BURST), z = slot_stat2(s->slot, WR_MASTER_OF_RUNES_EXPLOSION);
  float x = s->x, y = s->y; int slot = s->slot;
  s->alive = 0;
  Shot *q = shot_new(slot, &b, x, y);
  shot_anim(q, FX_MasterOfRunes_Impact, 16, 0); q->anim_end = 1; q->sc = b.area; q->a = 42 * b.area; q->crit = st.crit; q->crit_mul = st.crit_mul; q->hit = runes_burn; q->upd = runes_burst_upd; runes_burst_upd(q, 0);
  q = shot_new(slot, &z, x, y);
  q->layer = L_GROUND; q->sc = z.area; q->r = 42 * z.area; q->life = 5 * z.dur; q->rehit = z.hit_delay; q->hit = runes_burn; q->upd = runes_crack_upd; q->draw = runes_crack_draw;
  for (int k = 0; k < 12; k++) { float a = rnd_range(-PI_F, 0), v = rnd_range(80, 200); Ember *p = ember(FX_MasterofRunes_Pieces, x, y, cosf(a) * v, sinf(a) * v, 0.7f, 1, 0.8f, HEX(0xee9f7f), HEX(0xee9f7f)); p->blend = BLEND_ALPHA; p->spin = rnd_range(-6, 6); p->grav = 300; }
  ember_burst(FX_Fire_Ember, x, y, 8, 40, 125, 0.85f, 0.5f, 0.2f, HEX(0xffc060), HEX(0xff4010));
  sfx_trigger(wslot[slot].n[1]++ ? SFX_RUNES_VAR : SFX_RUNES_HIT);   // the first of a volley sounds different
}
static void runes_fire(int slot, const St *st, int i) {
  static const float A[6] = {23, -23, 15, -15, 6, -6}, V[6] = {1.3f, 1.3f, 1.235f, 1.235f, 1.2f, 1.2f};
  if (i >= 6) return;
  float a = (A[i] + rnd_range(-0.5f, 0.5f)) * DEG, v = 3.3f * (V[i] + rnd_range(-0.05f, 0.05f));
  Shot *s = shot_new(slot, st, P.x, PY - 35);
  shot_anim(s, FX_MasterOfRunes_Rock, 1, 1); shot_trail(s, 0.5f, 25 * st->area, HEX(0xffe0c0), HEX(0xff6c00));
  s->a = P.x - cam_x - cam_w() * 0.5f; s->b = PY - 35 - cam_y - cam_h() * 0.5f; s->c = sinf(a) * v * UNIT; s->d = -fminf(6, cosf(a) * v) * UNIT; s->e = 0;
  s->rot = rnd_range(0, TAU_F); s->spin = rnd_range(150, 200) * DEG * (s->c < 0 ? -1.0f : 1.0f);
  s->sc = st->area; s->r = 16 * st->area; s->pen = st->pen; s->life = 20; s->upd = runes_upd;
  ember_burst(FX_Fire_Ember, s->x, s->y, 16, 100, 375, 0.75f, 1, 0.4f, HEX(0xffe080), HEX(0xff5010));
  if (i) sfx_trigger(SFX_RUNES_MORE); else sfx_trigger_wep(s->wid);
}
static void runes_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  if ((w->timer -= dt) > 0) return;
  w->timer += wep_cycle(slot, st); w->vol++; w->n[1] = 0;
  for (int i = 0; i < 6; i++) wep_queue(slot, st->repeat * (float)i, i);   // always six
}

// ---------------------------------------------------------------- Thengavar
// A beam marks the strongest enemies on screen; then the spear comes down along it.
// a,b: where it is aimed
#define THENG_U 0.70710678f
static void theng_grow(Shot *s, float dt) { float k = fminf(1, s->t / s->b); (void)dt; s->sc = s->c * k; s->r = 44 * s->sc; s->alpha = clampf((s->life - s->t) / 0.15f, 0, 1); }
static void theng_upd(Shot *s, float dt) {
  Enemy *e = shot_target(s); (void)dt;
  if (s->st < 2 && e) { s->x = e->x; s->y = e->y; }
  if (s->st == 0 && s->t >= 1) { s->st = 1; s->col = 0; sfx_trigger(SFX_THENG_FALL); }
  if (s->st == 1 && s->t >= 1.175f) {
    St b = slot_stat2(s->slot, WR_THENGAVAR_EXPLOSION_BURST), z = slot_stat2(s->slot, WR_THENGAVAR_EXPLOSION), st = slot_stat(s->slot);
    float x = s->x, y = s->y;
    s->st = 2;
    Shot *q = shot_new(s->slot, &b, x, y);
    shot_anim(q, FX_Thengavar_Impact, 16, 0); q->anim_end = 1; q->life = fx_time(FX_Thengavar_Impact, 16); q->c = b.area; q->b = 0.375f; q->crit = st.crit; q->crit_mul = st.crit_mul; q->upd = theng_grow; theng_grow(q, 0);
    q = shot_new(s->slot, &z, x, y);
    shot_anim(q, FX_Thengavar_DamageZone, 16, 1); q->layer = L_GROUND; q->life = 0.3f + z.dur; q->c = z.area; q->b = 0.3f; q->rehit = z.hit_delay; q->upd = theng_grow; theng_grow(q, 0);
    ember_burst(FX_Thengavar_Sparks_A, x, y, 6, 60, 200, 0.35f, 1, 1, 0xFFFFFF, 0xFFFFFF);
    sfx_trigger(SFX_THENG_HIT);
  }
}
static void theng_draw(const Shot *s) {   // both lie along the line from the target to the upper left
  float z = s->sc, a = fminf(1, s->t / 0.25f);
  if (s->t > 1) a = fmaxf(0, 1 - (s->t - 1) / 0.15f);
  if (a > 0) q_fx(L_BACK, BLEND_ADD, FX_SEQ[FX_Thengavar_Lightray].first, s->x - THENG_U * 442 * z, s->y - THENG_U * 442 * z, 1.75f * z, z, -THENG_U, -THENG_U, col_a(0xFFFFFF, a));
  if (s->t <= 1) return;
  float k = clampf((s->t - 1) / 0.175f, 0, 1), o = (450 + (81.5f - 450) * k) * z, b = fminf(1, (s->t - 1) / 0.15f) * (s->t > 1.175f ? fmaxf(0, 1 - (s->t - 1.175f) / 0.15f) : 1);
  q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_Thengavar_Spear, s->t - 1, 16, 1), s->x - THENG_U * o, s->y - THENG_U * o, z, z, -THENG_U, -THENG_U, col_a(0xFFFFFF, b));
}
static void theng_fire(int slot, const St *st, int i) {
  Enemy *e = NULL; float top = 1e30f; int last = -1;
  for (int r = 0; r <= i; r++) {   // the i-th strongest in view
    Enemy *b = NULL;
    for (int k = 0; k < MAX_ENEMIES; k++) {
      Enemy *m = &enemies[k];
      if (!m->alive || !on_camera(m->x, m->y, 0) || m->hp > top || (m->hp == top && k <= last)) continue;
      if (!b || m->hp > b->hp) b = m;
    }
    if (!b) break;
    e = b; top = b->hp; last = (int)(b - enemies);
    if (r < i) e = NULL;
  }
  if (!e) return;
  Shot *s = shot_new(slot, st, e->x, e->y);
  shot_aim_at(s, e); s->sc = st->area; s->r = 16 * st->area; s->life = 1.325f; s->rehit = st->hit_delay; s->upd = theng_upd; s->draw = theng_draw;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Bladed Vortex
// Seven discs that make enemies bleed, glance off to others and leave poison. a: way since the last pool, b: its frame
static void vort_pool_hit(Shot *s, Enemy *e) { wep_hurt(e, s->dmg, s->knock, 0, s->slot); st_dot(e, DOT_POISON, 10 * DAMAGE_SCALE, 6, s->slot); st_slow(e, -0.2f, 6); }
static void vort_pool_upd(Shot *s, float dt) { (void)dt; s->alpha = 0.6f * fminf(1, s->t / 0.25f) * clampf((s->life - s->t) / 0.25f, 0, 1); }
static void vort_pool_draw(const Shot *s) { q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_BladedVortex_Poison].first + (int)s->b, s->x, s->y, s->sc, s->sc, 1, 0, shot_col(s)); }
static void vort_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  shot_hit(s, e, 1.0f);
  if (wep_chance(1.0f)) st_dot(e, DOT_BLEED, 25 * DAMAGE_SCALE, 3, s->slot);
  if (rndf() < 0.5f) { Enemy *n = wep_random(s->x, s->y, 1e6f); if (n) shot_vel(s, wep_angle_to(s->x, s->y, n), st.speed * 1.65f); }
}
static void vort_upd(Shot *s, float dt) {
  float z = s->sc;
  s->a += sqrtf(s->vx * s->vx + s->vy * s->vy) * dt;
  if (rndf() < 16 * dt) { Ember *p = ember(FX_Fire_Ember, s->x + rnd_range(-10, 10), s->y + rnd_range(-10, 10), rnd_range(-100, 100), rnd_range(-100, 100), 0.25f, 0.5f, 0.1f, HEX(0x2a4b29), HEX(0x2a4b29)); p->blend = BLEND_ALPHA; }
  if (s->a < 30 * z) return;
  s->a = 0;
  int n = 0;
  for (int k = 0; k < shot_top; k++) n += shots[k].alive && shots[k].upd == vort_pool_upd;
  if (n >= 150) return;
  St st = slot_stat(s->slot);
  Shot *q = shot_new(s->slot, &st, s->x, s->y);
  q->dmg = st.dmg2; q->crit = 0; q->layer = L_GROUND; q->b = (float)rnd_int(0, FX_SEQ[FX_BladedVortex_Poison].n - 1); q->sc = 1.2f * z; q->r = 15 * z; q->life = st.dur * 0.5f;
  q->hit = vort_pool_hit; q->upd = vort_pool_upd; q->draw = vort_pool_draw; vort_pool_upd(q, 0);
}
static void vort_fire(int slot, const St *st, int i) {
  Enemy *e = wep_random(P.x, PY, 1e6f);
  Shot *s = shot_new(slot, st, P.x, PY - 10);
  shot_vel(s, e ? wep_angle_to(s->x, s->y, e) : rnd_range(0, TAU_F), st->speed * 1.65f); s->rot = 0;
  shot_anim(s, FX_BladedVortex_Blade, 16, 1); shot_trail(s, 0.2f, 20 * st->area, HEX(0x3e6f2d), HEX(0x2a4b29));
  s->sc = st->area; s->r = 15 * st->area; s->life = st->dur; s->hit = vort_hit; s->upd = vort_upd;
  if (!i) sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Ghost of Rhea
// A dragon's ghost flies from place to place around the view, leaving a cloud at each, then comes home.
// st: 0 flying, 1 gone for a moment, 2 going home; a,b: where to, c: since when, n: clouds left, d: speed
static void rhea_target(Shot *s) {
  float w = cam_w(), h = cam_h(), best = -1, bx = P.x, by = P.y;
  int n = 0;
  for (int k = 0; k < MAX_ENEMIES; k++) {   // in the ring between a quarter and 45% of the way in
    Enemy *e = &enemies[k];
    float u = (e->x - cam_x) / w, v = (e->y - cam_y) / h, d;
    if (!e->alive || u < 0.25f || u > 0.75f || v < 0.25f || v > 0.75f || (u > 0.45f && u < 0.55f && v > 0.45f && v < 0.55f)) continue;
    d = dist2f(e->x, e->y, s->a, s->b);
    if (d >= 300 * 300) { if (rnd_int(0, n++) == 0) { bx = e->x; by = e->y; } }
    else if (!n && d > best) { best = d; bx = e->x; by = e->y; }
  }
  if (!n && best < 100 * 100) { float a = rnd_range(0, TAU_F); bx = cam_x + w * (0.5f + 0.2f * cosf(a)); by = cam_y + h * (0.5f + 0.2f * sinf(a)); }
  s->a = bx; s->b = by; s->c = s->t; s->st = 0;
}
static void rhea_cloud_upd(Shot *s, float dt) {
  float k = fminf(1, s->t / 0.2f); (void)dt;
  if (s->life - s->t < 0.8f) k = fmaxf(0, (s->life - s->t) / 0.8f);
  s->sc = s->a * k; s->r = 31 * s->sc;
}
static void rhea_go(Shot *s, float x, float y, float v) {
  float dx = x - s->x, dy = y - s->y, d = sqrtf(dx * dx + dy * dy) + 0.01f;
  s->vx = dx / d * v; s->vy = dy / d * v; s->rot = atan2f(dy, dx); s->flipy = s->vx < 0 ? -1 : 1;
}
static void rhea_upd(Shot *s, float dt) {
  if (s->st == 1) {
    if (s->t - s->c < 0.1f) return;
    if (s->n > 0) { rhea_target(s); s->alpha = 1; s->ghosts = 3; s->trail_n = 0; } else { s->st = 2; s->c = s->t; s->trail_n = 0; s->ghosts = 0; }
    return;
  }
  float x = s->st ? P.x : s->a, y = s->st ? PY - 20 : s->b, v = s->d * (s->st ? 1.2f : 1);
  rhea_go(s, x, y, v);
  if (dist2f(s->x, s->y, x, y) > (v * dt + 7) * (v * dt + 7)) return;
  s->vx = s->vy = 0;
  if (s->st) { ember(FX_GhostOfRhea_Sparkle, P.x, PY - 20, 0, 0, fx_time(FX_GhostOfRhea_Sparkle, 16), 1, 1, 0xFFFFFF, 0xFFFFFF)->follow = 1; s->alive = 0; return; }
  St z = slot_stat2(s->slot, WR_GHOST_OF_RHEA_DAMAGE_ZONE);
  Shot *q = shot_new(s->slot, &z, x, y);
  shot_anim(q, FX_GhostOfRhea_Area, 16, 1); q->a = 2.2f * z.area; q->life = 0.2f + z.dur + 0.8f; q->rehit = z.hit_delay; q->upd = rhea_cloud_upd; rhea_cloud_upd(q, 0);
  s->n--; s->st = 1; s->c = s->t; s->alpha = 0;
  sfx_trigger(SFX_RHEA_BOOM);
}
static void rhea_draw(const Shot *s) {
  if (s->st == 1) return;
  q_glow(s->layer, s->x, s->y, 16, col_a(0xFFFFFF, s->st ? 0.8f : 0.35f));
  if (s->st == 0) { shot_sprite(s); return; }
  Shot t = *s;   // on the way home only a light with a tail
  t.fx = -1; t.trail_w = 3.5f; t.trail_c0 = 0xFFFFFF; t.trail_c1 = HEX(0x98c0c5); shot_sprite(&t);
}
static void rhea_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  for (int k = 0; k < shot_top; k++) if (shots[k].alive && shots[k].slot == slot && shots[k].upd == rhea_upd) return;
  if ((w->timer -= dt) > 0) return;
  w->timer = wep_cycle(slot, st); w->vol++;
  Shot *s = shot_new(slot, st, P.x, PY - 20);
  shot_anim(s, FX_GhostOfRhea_Banshee, 12, 1); shot_ghosts(s, 3, HEX(0x5d8285)); s->g_a = 0.75f; s->g_da = 0.15f;
  s->sc = 0.5f; s->col = 0; s->life = 60; s->d = st->speed * 1.65f * UNIT; s->n = (short)st->amount; s->a = P.x; s->b = PY; s->upd = rhea_upd; s->draw = rhea_draw; rhea_target(s);
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Warding Lantern
// Up to three wards, each swallowing a blow. The last to break sets off a blast whose victims burn, and blow up in turn.
// n0: wards up, n1: a small answer is due, f0: opacity of the aura, f1..3: time since each ward changed
static struct { float x, y; int slot, idx; } lant_q[16];
static int lant_n = 0;
static void lant_add(int slot, float x, float y, int idx) { if (lant_n < 16) { lant_q[lant_n].x = x; lant_q[lant_n].y = y; lant_q[lant_n].slot = slot; lant_q[lant_n++].idx = idx; } }
static void lant_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  float x = e->x, y = e->y;
  shot_hit(s, e, 1.0f);
  if (!e->alive) { lant_add(s->slot, x, y, s->n + 1); return; }
  if (e->dot[DOT_BURN].t <= 0) e->chain = (signed char)(s->n + 1);
  st_dot(e, DOT_BURN, st.dmg2, st.dur, s->slot);
}
static void lant_kill(int slot, Enemy *e, int src) {   // it died while burning from the lantern
  if (e->chain && e->dot[DOT_BURN].t > 0) { lant_add(slot, e->x, e->y, e->chain); e->chain = 0; }
  (void)src;
}
static void lant_boom_upd(Shot *s, float dt) { (void)dt; s->r = (20 + 44 * fminf(1, s->t / 0.25f)) * s->a; if (s->t > 0.4f) s->col = 0; }
static void lant_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  for (int k = 1; k < 4; k++) w->f[k] += dt;
  w->f[0] = clampf(w->f[0] + (w->n[0] ? dt : -dt) / 0.25f, 0, 1);
  if ((w->timer -= dt) <= 0) {
    w->timer += wep_cycle(slot, st); w->vol++;
    if (w->n[0] < 3) { w->f[++w->n[0]] = 0; sfx_trigger_wep(P.w_id[slot]); }
  }
  if (w->n[1]) {
    St r = slot_stat2(slot, WR_WARDING_LANTERN_RETALIATION);
    Shot *s = shot_new(slot, &r, P.x, P.y); s->r = 11; s->life = 0.1f; w->n[1] = 0;
  }
  int n = lant_n; lant_n = 0;
  for (int k = 0; k < n; k++) {
    int idx = lant_q[k].idx;
    if (lant_q[k].slot != slot || (idx && rndf() > (0.75f - 0.25f * (float)idx) * wep_luck())) continue;
    Shot *s = shot_new(slot, st, lant_q[k].x, lant_q[k].y);
    shot_anim(s, FX_WardingLantern_Explosion, 16, 0); s->anim_end = 1; s->sc = s->a = 1.3f * st->area; s->n = (short)idx; s->hit = lant_hit; s->upd = lant_boom_upd; lant_boom_upd(s, 0);
    if (!idx) w->timer = wep_cycle(slot, st);
    sfx_trigger(SFX_LANT_BOOM);
  }
}
static int lant_guard(int slot, float raw) {
  WepSlot *w = &wslot[slot]; (void)raw;
  if (w->n[0] < 1) return 0;
  w->f[w->n[0]--] = 0; sfx_trigger(SFX_LANT_LESS);
  if (w->n[0]) w->n[1] = 1; else lant_add(slot, P.x, P.y, 0);
  return 1;
}
static void lant_draw(int slot, const St *st) {
  static const short WX[3] = {-25, 0, 25}, WY[3] = {5, 62, 5};
  static const int FXW[3] = {FX_WardingLantern_ShieldWard_B, FX_WardingLantern_ShieldWard_A, FX_WardingLantern_ShieldWard_C};
  const WepSlot *w = &wslot[slot]; (void)st;
  if (w->f[0] > 0) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_WardingLantern_PlayerShield, w->age, 14, 1), P.x, PY - 30, 1, 1, 1, 0, col_a(0xFFFFFF, w->f[0]));
  for (int k = 0; k < 3; k++) {
    float t = w->f[k + 1], x = P.x + (float)WX[k], y = PY - (float)WY[k];
    if (k < w->n[0]) q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FXW[k]].first, x, y, 1, 1, 1, 0, col_a(0xFFFFFF, fminf(1, t / 0.35f)));
    else if (w->vol > k && t < fx_time(FX_WardingLantern_ShieldWard_Broken, 16)) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_WardingLantern_ShieldWard_Broken, t, 16, 0), x, y, 1, 1, 1, 0, 0xFFFFFFFFu);
  }
}

// ---------------------------------------------------------------- Uskavar the Sunderer
// One great swing overhead; the ground splits towards the enemies where it lands. Every 150 kills it leaves healing.
// a: clip time, b: side, c,d: middle of the hammer, e: way of the head since the last collider, g_sx,g_sy: where it stands
static float usk_more(const St *st, float v) { return st->lvl >= 2 ? v * DAMAGE_SCALE * P.might : 0; }
static void usk_fade_upd(Shot *s, float dt) { (void)dt; s->alpha = fmaxf(0, 1 - s->t / s->life); }
static void usk_impact_draw(const Shot *s) {
  q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_UskavarTheSunderer_Crack_A_Light].first + 7, s->x + 3 * s->sc * (float)s->flipx, s->y - 25 * s->sc, s->sc * (float)s->flipx, s->sc * 1.07f, 1, 0, col_a(0xFFFFFF, 0.73f * s->alpha));
  q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_UskavarTheSunderer_ImpactDecal].first, s->x, s->y, s->sc, s->sc, 0, -(float)s->flipx, col_a(HEX(0xa6ecf4), 0.9f * s->alpha));
}
static void usk_crack_upd(Shot *s, float dt) { (void)dt; if (!s->st && s->t >= 1.4f) { s->st = 1; sfx_trigger(SFX_USK_CRACK); } }
static void usk_crack_draw(const Shot *s) {   // c: which of the three
  static const int AP[3] = {FX_UskavarTheSunderer_Crack_A_Appear, FX_UskavarTheSunderer_Crack_B_Appear, FX_UskavarTheSunderer_Crack_C_Appear};
  static const int LI[3] = {FX_UskavarTheSunderer_Crack_A_Light, FX_UskavarTheSunderer_Crack_B_Light, FX_UskavarTheSunderer_Crack_C_Light};
  int k = (int)s->c, f = s->t < 1.4f ? fx_frame(AP[k], s->t, 16, 0) : fx_frame(LI[k], s->t - 1.4f, 16, 0);
  q_fx(L_GROUND, BLEND_ALPHA, f, s->x, s->y - 25 * s->sc, s->sc * (float)s->flipx, s->sc, 1, 0, col_a(0xFFFFFF, clampf((s->life - s->t) / 0.35f, 0, 1)));
}
static void usk_impact(int slot, const St *st, float x, float y, float side) {
  St im = slot_stat2(slot, WR_USKAVAR_THE_SUNDERER_IMPACT), cr = slot_stat2(slot, WR_USKAVAR_THE_SUNDERER_CRACK);
  Shot *s = shot_new(slot, &im, x, y);
  s->dmg += usk_more(st, 2); s->sc = 1.4f * im.area; s->r = 12 * s->sc; s->life = im.dur; s->rehit = im.hit_delay; s->layer = L_GROUND; s->flipx = side < 0 ? -1 : 1; s->upd = usk_fade_upd; s->draw = usk_impact_draw;
  float dir[6], len[6], lo = 1.15f * UNIT * cr.area, hi = 1.3f * UNIT * cr.area;
  int want = st->amount + 2 > 6 ? 6 : st->amount + 2, n = 0;
  for (int k = 0; k < MAX_ENEMIES && n < want; k++) {
    Enemy *e = &enemies[k];
    float d = e->alive ? dist2f(x, y, e->x, e->y) : 1e18f, a, ok = 1;
    if (d > hi * hi) continue;
    a = atan2f(e->y - y, e->x - x);
    for (int j = 0; j < n; j++) if (fabsf(remainderf(a - dir[j], TAU_F)) < 22.5f * DEG) ok = 0;
    if (ok > 0) { dir[n] = a; len[n++] = fmaxf(lo, sqrtf(d)); }
  }
  for (int tries = 0; n < want && tries < 40; tries++) {
    float a = rnd_range(0, TAU_F), ok = 1;
    for (int j = 0; j < n; j++) if (fabsf(remainderf(a - dir[j], TAU_F)) < 22.5f * DEG) ok = 0;
    if (ok > 0) { dir[n] = a; len[n++] = rnd_range(lo, hi); }
  }
  float step = 0.25f * UNIT * cr.area;
  for (int k = 0; k < n; k++) {
    float bend = rnd_range(0.9f, 1.1f) * 0.1f * UNIT * (rnd_int(0, 1) ? 1.0f : -1.0f), cs = cosf(dir[k]), sn = sinf(dir[k]);
    for (float d = step; d <= len[k]; d += step) {
      float q = d / len[k], o = bend * sinf(q * PI_F);
      Shot *c = shot_new(slot, &cr, x + cs * d - sn * o, y + sn * d + cs * o);
      c->dmg += usk_more(st, 0.5f); c->t = -d / (3.5f * UNIT); c->sc = cr.area * (1 - 0.6f * q); c->r = 15 * c->sc; c->life = cr.dur; c->rehit = cr.hit_delay; c->layer = L_GROUND; c->flipx = rnd_int(0, 1) ? 1 : -1; c->c = (float)rnd_int(0, 2); c->draw = usk_crack_draw; c->upd = usk_crack_upd;
    }
  }
  ember_burst(FX_Electricity_Spark, x, y, 8, 80, 260, 0.35f, 1, 0.6f, HEX(0xa6ecf4), HEX(0x2a78c0));
  sfx_trigger(SFX_USK_HIT);
}
static void usk_pose(Shot *s, float t, float area, float *hx, float *hy, float *rot) {   // the clip Uskavar_Swing
  static const float C[] = {0, 42.2f, 0.183f, 70, 0.55f, 0.9f, 0.833f, -90}, I[] = {0, 0, 0.433f, 45, 0.55f, 53.7f, 0.833f, 0};
  float th = CURVE(C, t) * DEG, ph = th + CURVE(I, t) * DEG, f = s->b;
  s->c = P.x; s->d = PY;
  if (s->st) { s->c = s->g_sx; s->d = s->g_sy; } else { s->g_sx = P.x; s->g_sy = PY; }
  s->c += f * (-sinf(th) * 40.7f - sinf(ph) * 34) * area; s->d -= (cosf(th) * 40.7f + cosf(ph) * 34) * area;
  *hx = s->c + f * (cosf(ph) * 7.8f - sinf(ph) * 19.3f) * area; *hy = s->d - (sinf(ph) * 7.8f + cosf(ph) * 19.3f) * area; *rot = -ph * f;
}
static void usk_upd(Shot *s, float dt) {
  static const float Z[] = {0, 0.58f, 0.183f, 1}, A[] = {0, 0, 0.05f, 1, 0.833f, 1, 1.25f, 0};
  St st = slot_stat(s->slot);
  float was = s->a, t = s->a = was + dt * fminf(st.speed, 0.8f), hx, hy, ox = s->x, oy = s->y;
  if (t >= 0.8f && !s->st) s->st = 1;   // stays where it is
  usk_pose(s, t, st.area, &hx, &hy, &s->rot);
  s->x = hx; s->y = hy; s->sc = st.area * CURVE(Z, t); s->alpha = CURVE(A, t); s->r = 25 * st.area; s->col = t > 0.183f;
  if (t < 0.283f || t > 0.95f) s->trail_n = 0;
  if (t > 0.433f && t < 0.833f && (s->e += sqrtf(dist2f(ox, oy, hx, hy))) >= 40) {
    St tr = slot_stat2(s->slot, WR_USKAVAR_THE_SUNDERER_TRAIL);
    s->e = 0;
    for (int k = 0; k < 2; k++) {
      Shot *q = shot_new(s->slot, &tr, k ? s->c * 2 - hx : hx, k ? s->d * 2 - hy : hy);
      q->dmg += usk_more(&st, 1); q->r = 20 * st.area; q->life = tr.dur; q->rehit = tr.hit_delay;
    }
  }
  if (was < 0.833f && t >= 0.833f) {
    float ph = -90 * DEG;
    usk_impact(s->slot, &st, s->c + s->b * (cosf(ph) * 16.9f - sinf(ph) * 22.2f) * st.area, s->d - (sinf(ph) * 16.9f + cosf(ph) * 22.2f) * st.area, s->b);
  }
  if (t >= 1.25f) s->alive = 0;
}
static void usk_draw(const Shot *s) {
  Shot t = *s;
  t.fx = -1; shot_sprite(&t);
  q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_UskavarTheSunderer_WeaponSprite].first, s->c, s->d, s->sc * s->b, s->sc, cosf(s->rot), sinf(s->rot), shot_col(s));
}
static void usk_fire(int slot, const St *st, int i) {
  if (i >= 10) return;
  Shot *s = shot_new(slot, st, P.x, PY);
  s->b = P.facing_x < 0 ? -1 : 1; s->life = 20; s->a = 0; shot_trail(s, 0.3f, 35 * st->area, HEX(0x9fd8ff), HEX(0x1c4a90)); s->upd = usk_upd; s->draw = usk_draw; s->col = 0;
  usk_upd(s, 0);
  sfx_trigger_wep(s->wid);
}
static void usk_kill(int slot, Enemy *e, int src) {
  WepSlot *w = &wslot[slot];
  if (src != slot || ++w->n[0] < 150) return;
  w->n[0] = 0;
  for (int k = 0, n = P.w_lvl[slot] >= 5 ? 3 : 1; k < n; k++) heal_orb(e->x, e->y, 30.0f);
}

// ---------------------------------------------------------------- Twin-Tailed Cat, Enchanted Glove
// Cats wander about, pounce on enemies, and bring what lies on the ground.
// st: 0 leaving, 1 wandering, 2 pouncing, 3 fighting, 4 going for an item, 5 bringing it, 6 vanishing
// a: next change of mind, b: next look around, c: when the state began, d: walking speed, e: attacks left, n: the item + 1
typedef struct { float init, turn_dt, turn_p, base, pounce_p, pounce_r, pounce_v, fight, fetch_p, fetch_r, fetch_v; } CatDef;
static const CatDef CATS[2] = {{0, 1, 0.1f, 0.5f, 0.1f, 100, 1.2f, 1, 0.2f, 125, 1.2f}, {1, 2, 0.2f, 1, 0.1f, 250, 1.5f, 0.5f, 1, 250, 1.5f}};
static const CatDef *cat_def(const Shot *s) { return &CATS[s->wid == WEP_ENCHANTED_GLOVE]; }
static void cat_go(Shot *s, float a, float v) { s->vx = cosf(a) * v; s->vy = sinf(a) * v; s->rot = 0; s->flipx = s->vx < 0 ? -1 : 1; }
static void cat_wander(Shot *s) {   // a random direction in space: the walk is slower the more it points at us
  float z = rnd_range(-1, 1), k = sqrtf(fmaxf(0, 1 - z * z));
  s->st = 1; s->n = 0; s->c = s->t; cat_go(s, rnd_range(0, TAU_F), s->d * k);
}
static void cat_hit(Shot *s, Enemy *e) {
  float mult = 1;
  if (s->st == 6) return;
  if (s->st == 2 && shot_target(s) == e) { s->st = 3; s->c = s->t; s->vx = s->vy = 0; if (s->e > 0) s->e--; if (s->wid == WEP_ENCHANTED_GLOVE) sfx_trigger_wep(s->wid); else sfx_trigger(SFX_CAT_FIGHT); }
  if (s->st == 3) mult = 2.5f;
  shot_hit(s, e, mult);
}
static void cat_upd(Shot *s, float dt) {
  const CatDef *c = cat_def(s);
  float t = s->t - s->c, reach = P.magnet + magnet_boost;
  if (s->st == 6) { s->vx = s->vy = 0; s->col = 0; s->alpha = fmaxf(0, 1 - t / 0.75f); if (t >= 0.75f) s->alive = 0; return; }
  if (s->t >= s->hw || s->e == 0) { s->st = 6; s->c = s->t; s->n = 0; return; }
  float nx = s->x + s->vx * dt, ny = s->y + s->vy * dt;
  if (cell_solid_at(nx, s->y) && !cell_solid_at(s->x, s->y)) { s->vx = -s->vx; s->flipx = s->vx < 0 ? -1 : 1; }
  if (cell_solid_at(s->x, ny) && !cell_solid_at(s->x, s->y)) s->vy = -s->vy;
  if (s->st == 0 && t >= c->init) { s->st = 1; s->c = s->t; }
  if ((s->a -= dt) <= 0) { s->a += c->turn_dt; if (s->st == 1 && wep_chance(c->turn_p)) cat_wander(s); }
  Gem *g = s->n > 0 ? &gems[s->n - 1] : NULL;
  if ((s->st == 4 || s->st == 5) && (!g || !g->alive)) { cat_wander(s); g = NULL; }
  if (s->st == 1 && (s->b -= dt) <= 0) {
    Enemy *e = rndf() <= c->pounce_p * wep_luck() ? wep_random(s->x, s->y, c->pounce_r) : NULL; int f = -1, n = 0;
    s->b += 2;
    if (rndf() <= c->fetch_p * wep_luck())
      for (int k = 0; k < MAX_GEMS; k++) {
        if (!gems[k].alive || gems[k].kind == PK_CHEST || dist2f(s->x, s->y, gems[k].x, gems[k].y) > c->fetch_r * c->fetch_r || dist2f(P.x, P.y, gems[k].x, gems[k].y) <= reach * reach) continue;
        if (rnd_int(0, n++) == 0) f = k;
      }
    if (e && f >= 0) { if (rndf() < 0.5f) e = NULL; else f = -1; }
    if (e) { if (s->wid != WEP_ENCHANTED_GLOVE) sfx_trigger(SFX_CAT_POUNCE); s->st = 2; s->c = s->t; shot_aim_at(s, e); shot_rehit(s); } else if (f >= 0) { s->st = 4; s->c = s->t; s->n = (short)(f + 1); g = &gems[f]; }
  }
  if (s->st == 2) { Enemy *e = shot_target(s); if (!e) cat_wander(s); else cat_go(s, wep_angle_to(s->x, s->y, e), s->d * c->pounce_v); }
  else if (s->st == 3 && t >= c->fight) cat_wander(s);
  else if (s->st == 4 && g) {
    cat_go(s, atan2f(g->y - s->y, g->x - s->x), s->d * c->fetch_v);
    if (dist2f(g->x, g->y, s->x, s->y) < 16 * 16) { s->st = 5; s->c = s->t; if (s->wid == WEP_ENCHANTED_GLOVE) g->blessed = 1; }
  } else if (s->st == 5 && g) {
    cat_go(s, atan2f(PY - s->y, P.x - s->x), s->d * c->fetch_v);
    g->x = s->x + 12 * (float)s->flipx; g->y = s->y - 2;
    if (dist2f(P.x, P.y, s->x, s->y) < reach * reach * 0.8f) { cat_wander(s); sfx_trigger(s->wid == WEP_ENCHANTED_GLOVE ? SFX_GLOVE_DELIVER : SFX_CAT_DELIVER); }
  }
}
static void cat_draw(const Shot *s) {
  static const int W[4] = {FX_EnchantedGlove_Cat_A_Walk, FX_EnchantedGlove_Cat_B_Walk, FX_EnchantedGlove_Cat_C_Walk, FX_EnchantedGlove_Cat_D_Walk};
  int f = s->st == 6 ? fx_frame(FX_TwinTailedCat_Despawn, s->t - s->c, 12, 0) : s->st == 3 ? fx_frame(FX_TwinTailedCat_Cloud, s->t - s->c, 12, 1)
        : fx_frame(s->wid == WEP_ENCHANTED_GLOVE ? W[s->idx & 3] : FX_TwinTailedCat_Cat, s->t, 8, 1);
  q_fx(L_BACK, BLEND_ALPHA, f, s->x, s->y, (float)s->flipx, 1, 1, 0, shot_col(s));
}
static void cat_fire(int slot, const St *st, int i) {
  int n = 0; (void)i;
  for (int k = 0; k < shot_top; k++) n += shots[k].alive && shots[k].slot == slot && shots[k].upd == cat_upd;
  if (n >= 8) return;
  Shot *s = shot_new(slot, st, P.x, PY);
  const CatDef *c = cat_def(s);
  float w = (s->wid == WEP_ENCHANTED_GLOVE ? 10 : 180) * DEG;
  s->idx = (unsigned char)rnd_int(0, 3); s->d = c->base * st->speed * 1.65f * UNIT; s->hw = st->dur; s->life = st->dur + 5; s->a = c->turn_dt; s->b = 2; s->e = s->wid == WEP_ENCHANTED_GLOVE ? 12 : -1;
  s->r = 13; s->rehit = st->hit_delay; s->hit = cat_hit; s->upd = cat_upd; s->draw = cat_draw; cat_go(s, P.facing_angle + rnd_range(-w, w), s->d);
  if (s->wid != WEP_ENCHANTED_GLOVE) sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- the table
#include "weapons_items.h"
static const WepImpl WEP_IMPL[WEP_COUNT] = {
  [WEP_CONDEMNOR] = {condemnor_fire, condemnor_tick, condemnor_draw, .flags = WF_MANUAL},
  [WEP_NARTHECIUM] = {narth_fire, narth_tick, narth_draw, .flags = WF_INITIAL},
  [WEP_VIVISPECTRUM] = {viv_fire, NULL, viv_draw_glow, .flags = WF_INITIAL},
  [WEP_VORTEX] = {vortex_fire, .flags = WF_INITIAL | WF_ONCE},
  [WEP_HEARTSEEKER] = {heart_fire, heart_tick, heart_draw, .flags = WF_ONCE},
  [WEP_BATTLEHORN] = {horn_fire},
  [WEP_BANNER] = {banner_fire, .flags = WF_INITIAL | WF_ONCE},
  [WEP_WARIRON] = {war_iron_fire, war_iron_tick, .flags = WF_MANUAL},
  [WEP_BLOODARROWS] = {blood_fire, .flags = WF_ONCE},
  [WEP_RUNICPOWER] = {runic_fire, NULL, runic_glow, .guard = runic_guard},
  [WEP_CHAINSWORD] = {chainsword_fire},
  [WEP_LASGUN] = {lasgun_fire, lasgun_tick, lasgun_draw},
  [WEP_BOLTGUN] = {boltgun_fire},
  [WEP_SHIELD_OF_FAITH] = {faith_fire, faith_tick, faith_draw, .flags = WF_ONCE},
  [WEP_FLAMER] = {flamer_fire},
  [WEP_COMBAT_SHOTGUN] = {shotgun_fire, .flags = WF_ONCE},
  [WEP_WHIRLWIND_LAUNCHER] = {rocket_fire},
  [WEP_ASTRA_MILITARUM_FRAG_GRENADE] = {frag_fire},
  [WEP_MECHANICAL_BITE] = {bite_fire, bite_tick, bite_reticle, .flags = WF_MANUAL},
  [WEP_POWER_KLAW] = {klaw_fire, klaw_tick, .flags = WF_MANUAL},
  [WEP_POWER_FIST] = {fist_fire},
  [WEP_ARDENT_BLADE] = {ardent_fire, .flags = WF_ONCE},
  [WEP_STORM_BOLTER] = {NULL, storm_tick, .flags = WF_MANUAL},
  [WEP_BATTLE_CANNON] = {cannon_fire, cannon_tick, .flags = WF_MANUAL},
  [WEP_SPEAR_OF_THE_FAITHFUL] = {spear_fire, spear_tick, .flags = WF_MANUAL},
  [WEP_CROZIUS_ARCANUM] = {crozius_fire, .guard = crozius_guard},
  [WEP_SMITE] = {smite_fire},
  [WEP_FIDELIS] = {fidelis_fire, fidelis_tick, fidelis_draw, .flags = WF_MANUAL},
  [WEP_TEMPEST_AXES] = {tempest_fire},
  [WEP_BRACE_OF_PISTOLS] = {brace_shot},
  [WEP_NEBULOUS_SEAFOG] = {NULL, fog_tick},
  [WEP_FUSIL_CANNON] = {fusil_fire},
  [WEP_BOLTSTORM_PISTOL] = {boltstorm_fire},
  [WEP_GRANDBLADE] = {grand_fire},
  [WEP_CYCLONE_SWORD] = {cyclone_fire},
  [WEP_FLINTLOCK_PISTOLS] = {flint_fire},
  [WEP_FYRESLAYER_AXE] = {fyre_fire, .flags = WF_INITIAL | WF_ONCE},
  [WEP_STORMCHARGED_HAMMER] = {storm_fire},
  [WEP_BRAZIER_STAFF] = {brazier_fire},
  [WEP_LONG_FUSIL] = {lf_fire, NULL, lf_reticle},
  [WEP_BLADE_OF_THE_HIGH_HEAVENS] = {NULL, bhh_tick},
  [WEP_POISONED_THROWING_KNIVES] = {knife_fire},
  [WEP_ROPE_AND_GRAPNEL] = {rope_fire},
  [WEP_MYSTICAL_WARD] = {NULL, ward_tick, ward_draw, .guard = ward_guard},
  [WEP_GHAL_MARAZ] = {NULL, ghal_tick, ghal_draw, .flags = WF_MANUAL},
  [WEP_EVISCERATORCHAINSWORD] = {evis_fire},
  [WEP_MELTAGUN] = {NULL, melta_tick, melta_draw},
  [WEP_HEAVY_BOLTER] = {hbolter_fire, hbolter_tick},
  [WEP_EMPERORS_WRATH] = {wrath_fire, wrath_tick, wrath_draw, .guard = wrath_guard, .flags = WF_INITIAL},
  [WEP_HEAVY_FLAMER] = {NULL, hflame_tick},
  [WEP_EXECUTIONER_SHOTGUN] = {exec_fire, .flags = WF_ONCE},
  [WEP_ORBITAL_BOMBARDMENT] = {orb_fire},
  [WEP_RIPPER_PISTOL] = {ripper_fire},
  [WEP_REMOTE_DETONATION] = {NULL, remote_tick, remote_reticle},
  [WEP_BALE_EYE] = {bale_fire},
  [WEP_GAUNTLETS_OF_ULTRAMAR] = {ultra_fire},
  [WEP_WEAPON_OF_THE_MATRIARCH] = {matri_fire, .flags = WF_ONCE},
  [WEP_ASSAULT_CANNON] = {NULL, assault_tick, assault_draw},
  [WEP_SIDE_SPONSONS] = {spons_fire, spons_tick},
  [WEP_THORN_OF_THE_WHITE_ROSE] = {thorn_fire, thorn_tick, .flags = WF_MANUAL},
  [WEP_BENEDICTION_OF_FURY] = {bene_fire},
  [WEP_FURY_OF_THE_ANCIENTS] = {NULL, fury_tick, fury_draw},
  [WEP_PURGATOR_MIRABILIS] = {purg_fire, purg_tick, .flags = WF_MANUAL},
  [WEP_WHIRLWIND_AXES] = {wax_fire},
  [WEP_DUELLING_PISTOLS] = {duel_shot, duel_tick, .flags = WF_MANUAL},
  [WEP_AQUATIC_ILLUSIONS] = {NULL, aq_tick, aq_draw, .guard = aq_guard, .flags = WF_MANUAL},
  [WEP_TYPHOON_CROSSBOW] = {typhoon_fire},
  [WEP_CELESTIAL_GREATSWORD] = {cel_fire, cel_tick, .guard = cel_guard, .flags = WF_MANUAL},
  [WEP_VOICE_OF_THE_GOD_KING] = {vgk_fire, vgk_tick, vgk_draw},
  [WEP_ANTI_WIZARD_FLINTLOCK] = {awf_fire, awf_tick, .guard = awf_guard},
  [WEP_ZANGROM_THAZ] = {zang_fire, .flags = WF_INITIAL | WF_ONCE},
  [WEP_MASTER_OF_RUNES] = {runes_fire, runes_tick, .flags = WF_MANUAL},
  [WEP_THENGAVAR] = {theng_fire},
  [WEP_BLADED_VORTEX] = {vort_fire},
  [WEP_GHOST_OF_RHEA] = {NULL, rhea_tick, .flags = WF_MANUAL},
  [WEP_WARDING_LANTERN] = {NULL, lant_tick, lant_draw, .guard = lant_guard, .kill = lant_kill, .flags = WF_MANUAL},
  [WEP_USKAVAR_THE_SUNDERER] = {usk_fire, .kill = usk_kill},
  [WEP_TWIN_TAILED_CAT] = {cat_fire},
  [WEP_ENCHANTED_GLOVE] = {cat_fire},
  [WEP_NULN_OIL] = {oil_fire},
  [WEP_MORDANT_EARTH] = {oil_fire},
  [WEP_D6_DICE] = {dice_fire},
  [WEP_SUSTAINED_FIRE_DICE] = {dice_fire},
  [WEP_STORM_EAGLE_ROCKET] = {eagle_fire, .flags = WF_INITIAL | WF_ONCE},
  [WEP_DEATHSTRIKE_MISSILE] = {NULL, death_tick, death_reticle, death_start, .flags = WF_MANUAL},
};
static const WepImpl *wep_impl(int wid) {
  if (wid >= WEP_COUNT) return item_impl(wid);
  const WepImpl *w = &WEP_IMPL[wid];
  return w->fire || w->tick ? w : NULL;
}
