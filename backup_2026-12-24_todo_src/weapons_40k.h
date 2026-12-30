// The 40K weapons. Numbers in the code are the original prefabs' settings.
#pragma once
#define PY (P.y + FEET)   // the original's player position

// ---------------------------------------------------------------- Condemnor Boltgun
// Reloads and fires only while moving. Bolts hang in the air turned to the
// reticle, and all fly at it once the player stops. f0,1 reticle, f2 time stopped.
static void condemnor_go(Shot *s) {
  WepSlot *w = &wslot[s->slot]; St st = slot_stat(s->slot);
  float tx = w->f[0], ty = w->f[1];
  Enemy *e = wep_nearest(tx, ty, 0.2f * UNIT);
  if (e) { tx = e->x; ty = e->y; }
  s->b = fmaxf(3.0f * st.area * UNIT, sqrtf(dist2f(s->x, s->y, tx, ty)));
  s->st = 1; s->c = s->x; s->d = s->y;
  shot_vel(s, atan2f(ty - s->y, tx - s->x), 2.0f * 1.65f * st.speed);
}
static void condemnor_upd(Shot *s, float dt) {
  WepSlot *w = &wslot[s->slot];
  s->a += dt;                                  // time in the air
  if (s->st == 0) {
    s->rot = atan2f(w->f[1] - s->y, w->f[0] - s->x);
    if (w->f[2] >= 0.04f) condemnor_go(s);
  } else if (s->st == 1) {
    if (dist2f(s->x, s->y, s->c, s->d) > s->b * s->b) { s->st = 2; s->vx = s->vy = 0; s->life = s->t + 0.2f; s->col = 0; }
  } else s->alpha = (s->life - s->t) / 0.2f;
  if (rndf() < 8.0f * dt) ember(FX_Fire_Ember, s->x, s->y, -s->vx * 0.05f, -s->vy * 0.05f - 30, 0.6f, 1, 0.5f, HEX(0xffb2b2), HEX(0xff4040));
}
static void condemnor_hit(Shot *s, Enemy *e) {
  static const float K[] = {0, 0, 0.7f, 1, 1, 1};
  St st = slot_stat(s->slot);
  float base = s->crit;
  if (s->st) s->crit = base * CURVE(K, sqrtf(dist2f(s->x, s->y, s->c, s->d)) / s->b); else s->crit = 0;
  shot_hit(s, e, s->st ? 1.0f + s->a : 1.0f);
  s->crit = base;
  if (wep_chance(st.chance)) st_dot(e, DOT_BURN, st.dmg * 0.5f, st.dur * 2.0f, s->slot);
}
static void condemnor_fire(int slot, const St *st, int i) {
  if (!P.moving) return;
  Shot *s = shot_new(slot, st, P.x, PY - 24);
  shot_anim(s, FX_Condemnor_Bolt, 16, 1);
  s->sc = st->area; s->r = 8 * st->area; s->upd = condemnor_upd; s->hit = condemnor_hit; s->idx = (unsigned char)i;
  s->rot = P.facing_angle;
  shot_trail(s, 0.3f, 6, HEX(0xffffff), HEX(0xff8060));
  sfx_trigger_wep(s->wid);
}
static void condemnor_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  float tx = P.x + cosf(P.facing_angle) * 1.5f * UNIT, ty = PY + sinf(P.facing_angle) * 1.5f * UNIT;
  float dx = tx - w->f[0], dy = ty - w->f[1], d = sqrtf(dx * dx + dy * dy), step = 40.0f * UNIT * dt;
  if (d <= step || d > 2000) { w->f[0] = tx; w->f[1] = ty; } else { w->f[0] += dx / d * step; w->f[1] += dy / d * step; }
  if (!P.moving) { w->f[2] += dt; return; }
  w->f[2] = 0;
  if ((w->timer -= dt) <= 0) { w->timer += wep_cycle(slot, st); wep_volley(slot, st); }
}
static void condemnor_draw(int slot, const St *st) {   // the reticle
  WepSlot *w = &wslot[slot]; (void)st;
  q_fx_w(L_FRONT, BLEND_ALPHA, FX_LongFusil_Crosshair, w->f[0], w->f[1], 33, 0, col_a(HEX(0xff5040), 0.75f));
}

// ---------------------------------------------------------------- Narthecium
// Only when wounded. f0 healing time left, f1 HP per second.
static void narth_inject_upd(Shot *s, float dt) {
  static const float K[] = {0, 0, 0.4f, 1};
  (void)dt;
  float k = CURVE(K, s->t / 0.25f), d = (0.5f + (0.15f - 0.5f) * k) * UNIT;
  s->x = P.x + cosf(s->a) * d; s->y = PY - 25 + sinf(s->a) * d;
  s->alpha = s->t > 0.4f ? (0.5f - s->t) * 10.0f : 1.0f;
}
static void narth_area(int slot, const St *st) {
  Shot *s = shot_new(slot, st, P.x, PY - 25);
  shot_anim(s, FX_Narthecium, 48, 0);
  s->r = 60 * st->area; s->sc = st->area; s->follow = 1; s->life = 0.75f; s->layer = L_BACK; s->anim_end = 1;
  for (int i = 0; i < 32; i++) {
    float a = rnd_range(0, TAU_F), d = rnd_range(0, 55) * st->area;
    ember(FX_Narthecium_HealingSymbol, P.x + cosf(a) * d, PY - 25 + sinf(a) * d, 0, -60, 0.525f, 0.6f, 0.6f, HEX(0xfff8a5), HEX(0xfff8a5))->a = 0.5f;
    if (ember_n) embers[ember_n - 1].follow = 1;
  }
}
static void narth_fire(int slot, const St *st, int i) {
  WepSlot *w = &wslot[slot];
  static const short KIND[3] = {FX_Narthecium_C, FX_Narthecium_B, FX_Narthecium_A};
  if (P.hp >= P.maxhp && w->n[0] != w->vol) return;
  w->n[0] = w->vol;   // a started volley finishes
  Shot *s = shot_new(slot, st, P.x, PY - 25);
  shot_anim(s, KIND[rnd_int(0, 2)], 12, 1);
  s->t = -0.2f * (float)i; s->a = rnd_range(0, TAU_F); s->rot = s->a + PI_F; s->flipy = cosf(s->rot) < 0 ? -1 : 1;
  s->col = 0; s->life = 0.5f; s->upd = narth_inject_upd;
  if (i == st->amount - 1) {
    w->f[0] = 5.0f * P.dur_mul; w->f[1] = st->c1 * st->speed * (P.regen + 1.0f) * (float)st->amount; w->f[2] = 0.2f * (float)i + 0.25f;
  }
}
static void narth_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  if (w->f[2] > 0 && (w->f[2] -= dt) <= 0) { narth_area(slot, st); sfx_trigger(SFX_PICKUP); }
  if (w->f[0] > 0) {
    float h = w->f[1] * fminf(dt, w->f[0]), before = P.hp;
    w->f[0] -= dt; P.hp = clampf(P.hp + h, 0, P.maxhp); w->f[3] += P.hp - before;
    if (w->f[3] >= 1) { COUNT(healed, (long)w->f[3]); w->f[3] -= (float)(long)w->f[3]; }
  }
}
static void narth_draw(int slot, const St *st) {   // the healing status on the player
  (void)st;
  if (wslot[slot].f[0] > 0) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_StatusEffect_Healing, elapsed, 12, 1), P.x, PY - 24, 1, 1, 1, 0, 0xFFFFFFFFu);
}

// ---------------------------------------------------------------- Vivispectrum
// Scans enemies; a scanned one drops a DNA capsule when it dies.
static float viv_offset(void) { return P.facing_x < 0 ? 11.5f : -11.5f; }
static void viv_upd(Shot *s, float dt) {
  Enemy *e = shot_target(s);
  s->a += clampf(viv_offset() - s->a, -115.0f * dt, 115.0f * dt);
  s->x = P.x + s->a; s->y = PY - 14;
  if (e) { s->c = e->x; s->d = e->y; }
  else if (s->life > s->t + 0.25f) s->life = s->t + 0.25f;
  s->alpha = fminf(1.0f, fminf(s->t / 0.25f, (s->life - s->t) / 0.25f));
}
static void viv_draw(const Shot *s) {
  float w = 26 + 3 * sinf(s->t * 30);
  q_strip(L_FRONT, BLEND_ADD, s->x, s->y, s->c, s->d, 3, w, col_a(HEX(0x40b0ff), 0.6f * s->alpha), col_a(HEX(0x2080ff), 0.3f * s->alpha));
  q_strip(L_FRONT, BLEND_ADD, s->x, s->y, s->c, s->d, 2, 3, col_a(HEX(0x90e8ff), 0.7f * s->alpha), col_a(HEX(0x60c0ff), 0.4f * s->alpha));
  float scan = sinf(s->t * 9) * 16;   // the line sweeping over the target
  q_strip(L_FRONT, BLEND_ADD, s->c - 20, s->d + scan, s->c + 20, s->d + scan, 3, 3, col_a(HEX(0x60d0ff), 0.7f * s->alpha), col_a(HEX(0x60d0ff), 0.7f * s->alpha));
  q_glow(L_FRONT, s->x, s->y, 18, col_a(HEX(0xabfbff), 0.6f * s->alpha));
}
static void viv_fire(int slot, const St *st, int i) {
  Enemy *pick = NULL; int n = 0; (void)i;
  for (int k = 0; k < MAX_ENEMIES; k++) {
    Enemy *e = &enemies[k];
    if (!e->alive || e->tagged || dist2f(P.x, PY, e->x, e->y) > 4 * UNIT * UNIT * st->area * st->area) continue;
    if (rnd_int(0, n++) == 0) pick = e;
  }
  if (!pick) return;
  pick->tagged = 1;
  Shot *s = shot_new(slot, st, P.x, PY - 14);
  s->a = viv_offset(); s->col = 0; s->life = st->dur + 0.25f; s->upd = viv_upd; s->draw = viv_draw; s->c = pick->x; s->d = pick->y;
  shot_aim_at(s, pick);
  sfx_trigger_wep(s->wid);
}
static void viv_draw_glow(int slot, const St *st) {
  (void)slot; (void)st;
  q_glow(L_FRONT, P.x + viv_offset(), PY - 14, 12, col_a(HEX(0xabfbff), 0.55f));
}

// ---------------------------------------------------------------- Vortex Grenade
static void vortex_upd(Shot *s, float dt) {   // a: strength ramp, b,c: drift, d: damage timer
  St st = slot_stat2(s->slot, WR_VORTEX_GRENADE_VORTEX);
  s->a = fminf(1.0f, s->a + dt / 0.175f);
  float pull = 3.0f * st.area * UNIT, core = 0.5f * st.area * UNIT;
  int hurt = 0;
  if ((s->d -= dt) <= 0) { s->d += st.hit_delay; hurt = 1; }
  if (s->st == 1) {   // closing
    s->vx = s->vy = 0;
    return;
  }
  for (int i = 0; i < HIT_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive) continue;
    float dx = s->x - e->x, dy = s->y - e->y, d = sqrtf(dx * dx + dy * dy) + 0.01f;
    if (d > pull) continue;
    float in = (e->is_boss ? 0.1f : 1.05f) * UNIT * s->a * dt, sw = (e->is_boss ? 0.0f : 0.9f) * UNIT * s->a * dt * fminf(1.0f, d / core);
    if (in > d) in = d;
    float er = WALL_R(e);
    move_collide(&e->x, &e->y, e->x + dx / d * in - dy / d * sw, e->y + dy / d * in + dx / d * sw, er);
    es_moved(i);
    if (hurt && d < core + e->radius) wep_hurt(e, s->dmg, 0, wep_chance(s->crit), s->slot);
  }
  if (hurt) destr_hit_radius(s->x, s->y, core, s->dmg);
  if (rndf() < 40 * dt) {
    float a = rnd_range(0, TAU_F), d = rnd_range(0.3f, 0.8f) * core * 2;
    ember(FX_Glow_32, s->x + cosf(a) * d, s->y + sinf(a) * d, -sinf(a) * 90 - cosf(a) * d * 1.6f, cosf(a) * 90 - sinf(a) * d * 1.6f, 0.5f, 0.2f, 0.05f, HEX(0xe0b0ff), HEX(0x9040ff))->a = 0.5f;
  }
  if (s->t >= s->b) {   // ends: everything caught takes the damage once more
    s->st = 1; s->c = s->t; s->life = s->t + fx_time(FX_VortexGrenade_Outro, 12);
    for (int i = 0; i < HIT_ENEMIES; i++)
      if (enemies[i].alive && dist2f(s->x, s->y, enemies[i].x, enemies[i].y) < (core + enemies[i].radius) * (core + enemies[i].radius)) wep_hurt(&enemies[i], s->dmg, 0, 0, s->slot);
  }
}
static void vortex_draw(const Shot *s) {
  int f; float in = fx_time(FX_VortexGrenade_Intro, 12);
  if (s->st == 1) f = fx_frame(FX_VortexGrenade_Outro, s->t - s->c, 12, 0);
  else if (s->t < in) f = fx_frame(FX_VortexGrenade_Intro, s->t, 12, 0);
  else f = fx_frame(FX_VortexGrenade_Loop, s->t - in, 12, 1);
  float a = s->st == 1 ? 1.0f - (s->t - s->c) / 0.5f : fminf(1.0f, s->t / 0.5f);
  for (int k = 0; k < 3; k++) {   // air rings closing in
    float p = fmodf(s->t / 3.5f + (float)k / 3.0f, 1.0f);
    q_fx_w(L_GROUND, BLEND_ALPHA, FX_VortexGrenade_AirRing, s->x, s->y, 266 * s->sc * (1.6f - p) , s->t * 0.6f + (float)k, col_a(HEX(0xffffff), 0.12f * a * p));
  }
  q_fx(L_GROUND, BLEND_ALPHA, f, s->x + 1, s->y - 3.5f, 0.6f * s->sc, 0.6f * s->sc, 1, 0, 0xFFFFFFFFu);
}
static void vortex_open(Shot *g) {
  for (int i = 0; i < shot_top; i++)   // only one at a time
    if (shots[i].alive && shots[i].upd == vortex_upd && shots[i].st == 0) shots[i].b = shots[i].t;
  St st = slot_stat(g->slot), v = slot_stat2(g->slot, WR_VORTEX_GRENADE_VORTEX);
  Shot *s = shot_new(g->slot, &st, g->x, g->y);
  float dx = g->c - g->x, dy = g->d - g->y, d = sqrtf(dx * dx + dy * dy) + 0.01f;
  s->vx = dx / d * 15; s->vy = dy / d * 15;   // drifts toward where the player threw from
  s->col = 0; s->b = v.dur; s->sc = v.area; s->upd = vortex_upd; s->draw = vortex_draw; s->layer = L_GROUND;
  sfx_trigger(SFX_BOOM);
}
static void grenade_upd(Shot *s, float dt) {   // a,b: landing spot
  if (s->t < 0.8f) {
    float k = s->t / 0.8f, e = ease_out(k);
    s->e = sinf(k * PI_F) * 50;                // height
    s->x = s->c + (s->a - s->c) * e; s->y = s->d + (s->b - s->d) * e; s->rot += 14 * dt * (s->a < s->c ? -1.0f : 1.0f);
  } else { s->x = s->a; s->y = s->b; s->e = 0; s->rot = 0; }
}
static void grenade_draw(const Shot *s) {
  float ex = 3.6f;
  int f = s->t < 0.8f ? FX_SEQ[FX_VortexGrenade_Grenade].first : s->t < ex ? fx_frame(FX_VortexGrenade_Grenade_Loop, s->t, 16, 1)
        : fx_frame(FX_VortexGrenade_Grenade_Explode, s->t - ex, 16, 0);
  q_fx(L_BACK, BLEND_ALPHA, f, s->x, s->y - s->e, 1, 1, cosf(s->rot), sinf(s->rot), 0xFFFFFFFFu);
}
static void vortex_fire(int slot, const St *st, int i) {
  (void)i;
  Shot *s = shot_new(slot, st, P.x, PY);
  float a = P.facing_angle + rnd_range(-20, 20) * DEG;
  s->c = P.x; s->d = PY; s->a = P.x + cosf(a) * 30; s->b = PY + sinf(a) * 30;
  s->col = 0; s->life = 3.6f + fx_time(FX_VortexGrenade_Grenade_Explode, 16); s->upd = grenade_upd; s->draw = grenade_draw; s->die = vortex_open;
}

// ---------------------------------------------------------------- Chainsword (and its shared slash)
static void chainsword_upd(Shot *s, float dt) { (void)dt; if (s->t * 48.0f >= 12) s->col = 0; }
static void chainsword_fire(int slot, const St *st, int i) {
  static const float H[6] = {20, 40, 60, 80, -20, 0};
  float dir = (P.facing_x < 0 ? -1.0f : 1.0f) * (i & 1 ? -1.0f : 1.0f);   // every other one swings behind
  Shot *s = shot_new(slot, st, P.x + dir * 64 * st->area, PY - H[i % 6] * st->area);
  shot_anim(s, FX_Chainsword, 48, 0);
  s->anim_end = 1; s->flipx = dir < 0 ? -1 : 1; s->sc = st->area; s->upd = chainsword_upd; s->follow = 1;
  shot_box(s, 120 * st->area, 40 * st->area, 15 * st->area, -5 * st->area);
  if (i) sfx_trigger(SFX_CHAIN_ADD); else sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Lasgun
static void lasgun_upd(Shot *s, float dt) {   // a,b: start, c: range, d: damage at the start
  (void)dt;
  float dist = sqrtf(dist2f(s->x, s->y, s->a, s->b)), k = 1.0f - dist / s->c;
  if (dist < 0.5f * UNIT) { s->alpha = 0.25f + 0.75f * dist / (0.5f * UNIT); return; }
  if (k <= 0) { s->alive = 0; return; }
  s->sc = s->e * k; s->alpha = 0.1f + 1.9f * k; s->dmg = s->d * fmaxf(k, 0.1f);
}
static void lasgun_shot(int slot, const St *st, float x, float y) {
  Enemy *e = wep_nearest_seen(x, y);
  Shot *s = shot_new(slot, st, x, y - 24);
  shot_vel(s, (e ? atan2f(e->y - s->y, e->x - s->x) : P.facing_angle) + rnd_range(-2.5f, 2.5f) * DEG, st->speed * 1.65f * 2.0f);
  shot_anim(s, FX_Lasgun_A, 16, 0); s->blend = BLEND_ADD;
  s->a = s->x; s->b = s->y; s->c = 2 * UNIT * st->area; s->d = st->dmg; s->e = s->sc = st->area; s->alpha = 0.25f;
  s->r = 8 * st->area; s->ox = 15 * st->area; s->pen = st->pen > 1 ? st->pen : 1; s->walls = 1; s->upd = lasgun_upd;
  sfx_trigger_wep(s->wid);
}
// Guardsmen join at levels 2, 3, 6 and 8 and fire along, each 125 ms after the one before.
static int lasgun_men(int lvl) { return (lvl >= 2) + (lvl >= 3) + (lvl >= 6) + (lvl >= 8); }
static void lasgun_fire(int slot, const St *st, int i) {
  WepSlot *w = &wslot[slot];
  if (i >= 100) { lasgun_shot(slot, st, w->f[(i - 100) * 2], w->f[(i - 100) * 2 + 1]); return; }
  lasgun_shot(slot, st, P.x, PY);
  for (int k = 0; k < lasgun_men(st->lvl); k++) wep_queue(slot, 0.125f * (float)(k + 1), 100 + k);
}
static void lasgun_tick(int slot, const St *st, float dt) {   // f0..7 their positions, f8..11 walk phase
  static const float OX[4] = {-42, 42, -70, 70}, OY[4] = {16, 16, -14, -14};
  WepSlot *w = &wslot[slot];
  for (int k = 0; k < lasgun_men(st->lvl); k++) {
    float *x = &w->f[k * 2], *y = &w->f[k * 2 + 1], tx = P.x + OX[k], ty = PY + OY[k];
    float dx = tx - *x, dy = ty - *y, d = sqrtf(dx * dx + dy * dy), step = P.speed * (d > 90 ? 1.35f : 0.95f) * dt;
    if (d > 900) { *x = tx; *y = ty; } else if (d > 14) { *x += dx / d * step; *y += dy / d * step; w->f[8 + k] += step / 14.0f; }
  }
}
static void lasgun_draw(int slot, const St *st) {
  enum { HERO_KOZLOWSKI = 1 };   // the guardsman sprite
  WepSlot *w = &wslot[slot];
  for (int k = 0; k < lasgun_men(st->lvl); k++) {
    Tex *t = &hero_frames_all[HERO_KOZLOWSKI][(int)w->f[8 + k] & 3];
    VtxS *v = t->data ? q_add(L_BACK, BLEND_ALPHA, t->data) : NULL;
    if (!v) continue;
    float X = w2s_x(w->f[k * 2]), Y = w2s_y(w->f[k * 2 + 1]), z = cam_scale_cur, f = P.facing_x < 0 ? -z : z;
    float x0 = (t->x0 - (float)t->w * 0.5f) * f, x1 = (t->x1 - (float)t->w * 0.5f) * f, y0 = (t->y0 - (float)t->h) * z, y1 = (t->y1 - (float)t->h) * z;
    v[0] = (VtxS){X + x0, Y + y0, t->u0, t->v0, 0xFFFFFFFFu}; v[1] = (VtxS){X + x1, Y + y0, t->u1, t->v0, 0xFFFFFFFFu};
    v[2] = (VtxS){X + x0, Y + y1, t->u0, t->v1, 0xFFFFFFFFu}; v[3] = (VtxS){X + x1, Y + y1, t->u1, t->v1, 0xFFFFFFFFu};
  }
}

// ---------------------------------------------------------------- Boltgun
// Along the last movement direction; bends toward an enemy close to that line.
static Enemy *aim_assist_in(float x, float y, float ang, float wide_far, float wide_near, float range) {
  Enemy *best = NULL; float bd = range;
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive) continue;
    float d = sqrtf(dist2f(x, y, e->x, e->y));
    if (d >= bd) continue;
    float a = atan2f(e->y - y, e->x - x) - ang;
    while (a > PI_F) a -= TAU_F;
    while (a < -PI_F) a += TAU_F;
    if (fabsf(a) < (d < range * 0.5f ? wide_near : wide_far) * DEG) { bd = d; best = e; }
  }
  return best;
}
static Enemy *aim_assist(float x, float y, float ang) { return aim_assist_in(x, y, ang, 12, 22, 350); }
static void bolt_hit(Shot *s, Enemy *e) {   // a: radius of its explosion, b: its effect
  float x = s->x, y = s->y;
  shot_hit(s, e, 1.0f);
  St st = slot_stat(s->slot);
  shot_boom(s->slot, &st, x, y, (int)s->b, 22, s->sc, s->a * st.area, e);
  sfx_trigger(SFX_BOLT_BOOM);
}
static void boltgun_fire(int slot, const St *st, int i) {
  float a = P.facing_angle, x = P.x, y = PY - 27;
  Enemy *e = aim_assist(x, y, a);
  float wig = 1.5f;
  if (e) { float d = sqrtf(dist2f(x, y, e->x, e->y)); a = atan2f(e->y - y, e->x - x); wig = 3.0f - 2.75f * fminf(1.0f, d / 350.0f); }
  Shot *s = shot_new(slot, st, x, y); (void)i;
  shot_vel(s, a + rnd_range(-wig, wig) * DEG, st->speed * 1.65f * 2.0f);
  shot_anim(s, FX_Boltgun_Bullet, 22, 1);
  s->sc = st->area; s->r = 8 * st->area; s->pen = st->pen; s->cull = s->walls = 1; s->hit = bolt_hit;
  s->a = st->lvl < 5 ? 4 : st->lvl < 8 ? 9 : 14; s->b = FX_Boltgun_Explosion;
  if (st->repeat <= 0.1f) sfx_trigger(SFX_BOLT_FR2); else if (st->repeat <= 0.18f) sfx_trigger(SFX_BOLT_FR1); else sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Shield of Faith
static void faith_upd(Shot *s, float dt) {
  (void)dt;
  float k = s->t / 0.5f;
  s->x = P.x; s->y = PY - 16; s->sc = s->a * k; s->r = 119 * s->sc; s->alpha = 0.65f * (1 - k);
}
static void faith_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  shot_hit(s, e, 1.0f);
  if (st.lvl >= 6 && wep_chance(st.chance)) st_dot(e, DOT_BURN, st.dmg2, st.dur, s->slot);
}
static void faith_fire(int slot, const St *st, int i) {
  Shot *s = shot_new(slot, st, P.x, PY - 16); (void)i;
  shot_anim(s, FX_ShieldOfFaith_Aura, 1, 1);
  s->a = st->area; s->sc = 0; s->r = 0; s->life = 0.5f; s->upd = faith_upd; s->hit = faith_hit; s->layer = L_GROUND; s->tint = HEX(0xffe367); s->blend = BLEND_ADD;
  sfx_trigger_wep(s->wid);
}
static void faith_tick(int slot, const St *st, float dt) {
  (void)slot;
  if (rndf() < 40 * dt) {
    float a = rnd_range(0, TAU_F), d = sqrtf(rndf()) * 119 * st->area;
    Ember *e = ember(FX_Glow_32, P.x + cosf(a) * d, PY - 16 + sinf(a) * d, cosf(a) * 25, sinf(a) * 25, 1, 0.16f, 0.05f, HEX(0xffeb90), HEX(0xffeb90)); e->a = 0.5f; e->follow = 1;
  }
}
static void faith_draw(int slot, const St *st) {
  float d = 238 * st->area; (void)slot;
  q_fx_w(L_GROUND, BLEND_ADD, FX_ShieldOfFaith_Aura, P.x, PY - 16, d, 0, col_a(HEX(0xffe679), 0.12f));
  for (int i = 0; i < 3; i++) {
    float p = fmodf(elapsed / 2.4f + (float)i / 3.0f, 1.0f);
    q_fx_w(L_GROUND, BLEND_ADD, FX_ShieldOfFaith_Aura_Pulses, P.x, PY - 16, d * (0.75f + 0.25f * p), 0, col_a(HEX(0xfff4bc), 0.2f * sinf(p * PI_F)));
  }
}

// ---------------------------------------------------------------- Flamer
static void flamer_upd(Shot *s, float dt) {   // a: fading time, b: size at the end, c: colour of the light on the ground
  float k = fminf(1.0f, s->t / s->a);
  s->e = s->b * k; s->r = 16 * s->e; s->alpha = 1 - k;
  if (k >= 1) s->col = 0;
  if (rndf() < 5 * dt) ember(FX_Fire_Ember, s->x + rnd_range(-8, 8), s->y + rnd_range(-8, 8), s->vx * 0.4f, s->vy * 0.4f - 20, 0.4f, 1, 0.6f, 0xFFFFFF, 0xFFFFFF);
}
static void flamer_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  shot_hit(s, e, s->alpha);
  if (wep_chance(st.chance)) st_dot(e, DOT_BURN, st.dmg2, st.dur, s->slot);
}
static void flamer_draw(const Shot *s) {
  float k = s->t / s->a, w = 20 + 34 * s->e;
  if (k > 1) k = 1;
  q_glow(L_GROUND, s->x, s->y + 14, w * 0.8f, col_a((uint32_t)s->c, 0.35f * s->alpha));
  int f = fx_frame(FX_HeavyFlamer_Flame, s->t, 6.0f / s->a, 0);
  for (int g = 2; g >= 0; g--) {   // the flame and its tail
    float b = (float)g * 0.045f, q = w / 32.0f * (1 - 0.2f * (float)g);
    if (b > s->t) continue;
    q_fx(L_FRONT, BLEND_ADD, f, s->x - s->vx * b, s->y - s->vy * b, q, q, cosf(s->rot), sinf(s->rot), col_a(0xFFFFFF, fminf(1, s->alpha * 1.6f) * (1 - 0.3f * (float)g)));
  }
}
static float fan(int i, int n, float step) { return ((float)i - 0.5f * (float)(n - 1)) * step; }
static void flamer_fire(int slot, const St *st, int i) {
  WepSlot *w = &wslot[slot];
  static const uint32_t COL[3] = {HEX(0xff0000), HEX(0xff6600), HEX(0xff4400)};
  if (i == 0 || w->n[1] != w->vol) {   // one target per volley
    w->n[1] = w->vol;
    Enemy *e = wep_random(P.x, PY - 24, st->speed * 1.65f * st->dur * UNIT + 60);
    if (!e) e = wep_nearest(P.x, PY - 24, 3000);
    w->f[0] = wep_angle_to(P.x, PY - 24, e);
  }
  float a = w->f[0] + fan(i, st->amount, 10) * DEG * (w->vol & 1 ? 1.0f : -1.0f);
  Shot *s = shot_new(slot, st, P.x + cosf(a) * 24, PY - 24 + sinf(a) * 24);
  shot_vel(s, a, st->speed * 1.65f);
  s->a = st->dur; s->b = st->area; s->c = (float)COL[rnd_int(0, 2)]; s->life = st->dur + 0.05f; s->r = 1; s->upd = flamer_upd; s->hit = flamer_hit; s->draw = flamer_draw;
  if (i == 0) sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Combat Shotgun
static void range_fade_upd(Shot *s, float dt) {   // a,b: start, c: range, d: part of it that fades
  float d = sqrtf(dist2f(s->x, s->y, s->a, s->b)), f = s->c * (1 - s->d); (void)dt;
  if (d >= s->c) { s->alive = 0; return; }
  s->alpha = d > f ? 1 - (d - f) / (s->c - f) : 1;
}
static void muzzle(int slot, int fx, float fps, float x, float y, float rot, float sc) {
  Shot *s = shot_new(slot, NULL, x, y);
  shot_anim(s, fx, fps, 0); s->anim_end = 1; s->col = 0; s->rot = rot; s->sc = sc; s->follow = 1; s->blend = BLEND_ADD;
}
static void shotgun_fire(int slot, const St *st, int i) {
  float arc = clampf(30 + (st->area - 1) * 2 * 15, 30, 45), a0 = P.facing_angle, x = P.x + cosf(a0) * 20, y = PY - 16 + sinf(a0) * 20; (void)i;
  for (int k = 0; k < st->amount; k++) {
    Shot *s = shot_new(slot, st, x, y);
    shot_vel(s, a0 + (st->amount > 1 ? -arc * 0.5f + arc * (float)k / (float)(st->amount - 1) : 0) * DEG, st->speed * 1.65f);
    shot_anim(s, FX_CombatShotgun_Bullet, 1, 1); shot_ghosts(s, 2, HEX(0xff8888));
    s->trail_dt = 0.03f;
    s->sc = 0.7f * st->area; s->r = 8 * st->area; s->pen = st->pen; s->walls = 1; s->a = x; s->b = y; s->c = 2 * UNIT * st->area; s->d = 0.1f; s->upd = range_fade_upd;
  }
  muzzle(slot, FX_CombatShotgun_MuzzleFlash, 30, x + cosf(a0) * 10, y + sinf(a0) * 10, a0, 0.5f);
  sfx_trigger_wep(P.w_id[slot]);
}

// ---------------------------------------------------------------- Whirlwind Launcher
static void rocket_land(Shot *s) {
  St st = slot_stat(s->slot);
  Shot *b = shot_boom(s->slot, &st, s->a, s->b, FX_WhirlwindLauncher_Explosion, 22, st.area, 32 * st.area, NULL);
  b->alpha = 1;
  ember_burst(FX_Fire_Ember, s->a, s->b, 5, 60, 160, 0.4f, 1, 0.5f, 0xFFFFFF, HEX(0xff6020));
  sfx_trigger(s->idx ? SFX_WHIRL_ADD : SFX_WHIRL_HIT);
}
static void rocket_draw(const Shot *s) {
  float cs = cosf(s->rot), sn = sinf(s->rot);
  q_strip(L_FRONT, BLEND_ADD, s->x + sn * 18, s->y - cs * 18, s->x + sn * 80, s->y - cs * 80, 7, 1, col_a(HEX(0xffb040), 0.7f), col_a(HEX(0xff4010), 0));
  q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_Whirlwind_Launcher_Bullet_A].first, s->x, s->y, 1, 1, cs, sn, 0xFFFFFFFFu);
  q_fx_w(L_GROUND, BLEND_ALPHA, FX_WhirlwindRockets_Shadow, s->a, s->b, 26 * s->t, 0, col_a(0, 0.35f));
}
static void rocket_fire(int slot, const St *st, int i) {
  WepSlot *w = &wslot[slot];
  if (i == 0) w->f[0] = rnd_range(-15, 15) * DEG;
  float x, y, bw = cam_w() * 0.4f, bh = cam_h() * 0.4f, h = cam_h() * 1.1f;
  Enemy *pick = NULL; int n = 0;
  for (int k = 0; k < MAX_ENEMIES; k++)
    if (enemies[k].alive && fabsf(enemies[k].x - P.x) < bw && fabsf(enemies[k].y - PY) < bh && rnd_int(0, n++) == 0) pick = &enemies[k];
  if (pick) { x = pick->x; y = pick->y; } else { x = P.x + rnd_range(-bw, bw * 0.5f); y = PY + rnd_range(-bh, bh * 0.5f); }
  Shot *s = shot_new(slot, st, x - h * tanf(w->f[0]), y - h);
  s->vx = x - s->x; s->vy = h; s->a = x; s->b = y; s->life = 1; s->col = 0; s->draw = rocket_draw; s->die = rocket_land; s->idx = (unsigned char)i;
  s->rot = atan2f(-s->vx, s->vy);
  if (i) sfx_trigger(SFX_WHIRL_MORE); else sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Frag Grenade
static void frag_crater_draw(const Shot *s) {   // patches of burning ground
  float a = fminf(1.0f, fminf(s->t / 0.1f, (s->life - s->t) / 0.2f));
  q_fx_w(L_GROUND, BLEND_ALPHA, FX_FragGrenade_Zone_Circle, s->x, s->y, s->r * 2.6f, 0, col_a(0xFFFFFF, 0.47f * a));
  for (int i = 0; i < 14; i++) {
    float an = (float)i * 2.4f, d = sqrtf(((float)i + 0.5f) / 14.0f) * s->r;
    q_fx(L_GROUND, BLEND_ALPHA, fx_frame(FX_FragGrenade_Zone_A, s->t + (float)i * 0.13f, 12, 1), s->x + cosf(an) * d, s->y + sinf(an) * d, 1, 1, 1, 0, col_a(0xFFFFFF, a));
  }
}
static void frag_boom_upd(Shot *s, float dt) {
  boom_upd(s, dt);
  if (s->st || s->t < 2 / 16.0f) return;
  s->st = 1;
  St st = slot_stat(s->slot);
  Shot *c = shot_new(s->slot, &st, s->x, s->y);
  c->dmg *= 0.25f; c->r = 28 * 1.5f * st.area; c->life = s->wid < WEP_COUNT ? st.dur : P.dur_mul; c->rehit = 0.5f; c->draw = frag_crater_draw; c->layer = L_GROUND;
}
static void frag_land(Shot *s) {
  St st = slot_stat(s->slot);
  Shot *b = shot_boom(s->slot, &st, s->x, s->y, FX_FragGrenade_Explosion, 16, 1.5f * st.area, 32 * 1.5f * st.area, NULL);
  b->upd = frag_boom_upd; b->dmg = st.dmg; b->crit = st.crit;   // full damage, unlike other explosions
  sfx_trigger(SFX_FRAG_BOOM);
}
static void frag_upd(Shot *s, float dt) {   // a,b: target, c,d: start, e: flight time
  float k = s->t / s->e; (void)dt;
  if (k < 1) {   // thrown over 90% of the way ...
    s->x = s->c + (s->a - s->c) * 0.9f * k; s->y = s->d + (s->b - s->d) * 0.9f * k;
    s->alpha = 1; s->rot = k * 2.8f * (s->a < s->c ? -1.0f : 1.0f);
  } else {       // ... then it rolls
    if (!s->st) { s->st = 1; sfx_trigger(SFX_FRAG_LAND); }
    float q = ease_out((k - 1) * s->e / 0.25f);
    s->x = s->c + (s->a - s->c) * (0.9f + 0.1f * q); s->y = s->d + (s->b - s->d) * (0.9f + 0.1f * q); s->rot += dt * 6;
  }
}
static void frag_draw(const Shot *s) {
  float k = fminf(1.0f, s->t / s->e), up = sinf(k * PI_F), z = s->sc * (1 + 0.35f * up);
  q_fx_w(L_GROUND, BLEND_ALPHA, FX_Glow_32, s->x, s->y + 5, 22, 0, col_a(0, 0.4f));
  q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[s->fx].first, s->x, s->y - up * 45, z, z, cosf(s->rot), sinf(s->rot), 0xFFFFFFFFu);
}
static void frag_fire(int slot, const St *st, int i) {
  float range = (2 + 2 * fminf(1.0f, st->area / 4)) * UNIT, a = rnd_range(0, TAU_F), d = cam_h() * rnd_range(0.2f, 0.4f);
  Enemy *e = i == 0 ? wep_nearest(P.x, PY, range) : wep_random(P.x, PY, range);
  Shot *s = shot_new(slot, st, P.x, PY - 16);
  s->c = s->x; s->d = s->y; s->a = e ? e->x : P.x + cosf(a) * d; s->b = e ? e->y : PY + sinf(a) * d;
  s->e = fmaxf(0.05f, sqrtf(dist2f(s->a, s->b, s->c, s->d)) / UNIT * 0.9f * 0.8f / (1.65f * st->speed));
  s->life = s->e + 0.25f; s->col = 0; s->fx = FX_FragGrenade_Bullet_A; s->sc = 1 + 0.333f * fmaxf(0, st->area - 1); s->upd = frag_upd; s->draw = frag_draw; s->die = frag_land;
  sfx_trigger(SFX_FRAG_THROW);
}

// ---------------------------------------------------------------- Mechanical Bite
// A reticle circles the player once; jaws snap shut each time it has done 1/amount of the way. f0: its angle, -1 when idle.
static float bite_r(const St *st) { return 20 * st->area; }
static void bite_pos(const St *st, float ang, float *x, float *y) {
  float o = bite_r(st) + 70;
  *x = P.x + sinf(ang) * o; *y = PY - 24 - cosf(ang) * o;
}
static void bite_upd(Shot *s, float dt) {   // a: offset at the start, b: at the end, c,d: centre
  float k = clampf((s->t - 0.05f) / 0.3f, 0, 1); (void)dt;
  if (!s->st && k >= 1) { s->st = 1; if (!s->idx) sfx_trigger(SFX_BITE_HIT); }
  s->col = s->t >= 0.05f && s->t < 0.35f; s->y = s->d + s->a + (s->b - s->a) * k;
}
static void bite_draw(const Shot *s) {
  if (s->idx & 1) return;   // one picture shows both jaws
  float a = s->t < 0.05f ? s->t / 0.05f : s->t > 0.35f ? 1 - (s->t - 0.35f) / 0.2f : 1;
  q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_MechanicalBite_Bite, s->t - 0.05f, 16, 0), s->c, s->d, s->sc, s->sc, 1, 0, col_a(0xFFFFFF, a));
}
static void bite_fire(int slot, const St *st, int i) {
  float x, y, h = 16 * st->area, r = bite_r(st);
  bite_pos(st, TAU_F * (float)i / (float)st->amount, &x, &y);
  for (int j = 0; j < 2; j++) {
    float sg = j ? 1.0f : -1.0f;
    Shot *s = shot_new(slot, st, x, y);
    shot_box(s, 60 * st->area, h, 0, 0);
    s->a = sg * (r - h * 0.25f); s->b = sg * h * 0.25f; s->c = x; s->d = y; s->sc = st->area; s->col = 0; s->life = 0.55f; s->idx = (unsigned char)j; s->upd = bite_upd; s->draw = bite_draw;
  }
  sfx_trigger_wep(P.w_id[slot]);
}
static void bite_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  if (w->n[0]) {
    int k0 = (int)(w->f[0] / TAU_F * (float)st->amount);
    w->f[0] += st->speed * dt;
    int k1 = (int)(w->f[0] / TAU_F * (float)st->amount);
    if (k1 > k0 && k1 < st->amount) bite_fire(slot, st, k1);
    if (w->f[0] >= TAU_F) w->n[0] = 0;
  }
  if ((w->timer -= dt) <= 0) { w->timer += wep_cycle(slot, st); w->n[0] = 1; w->f[0] = 0; w->vol++; bite_fire(slot, st, 0); }
}
static void bite_reticle(int slot, const St *st) {
  WepSlot *w = &wslot[slot];
  float x, y;
  if (!w->n[0]) return;
  bite_pos(st, w->f[0], &x, &y);
  q_fx_w(L_FRONT, BLEND_ALPHA, FX_MechanicalBite_Area, x, y, 2 * bite_r(st), 0, col_a(0xFFFFFF, 0.8f));
}

// ---------------------------------------------------------------- Power Klaw
// Slashes step outward in front of the player; reloads faster the more hurt they are.
static void klaw_upd(Shot *s, float dt) {
  (void)dt;
  if (s->t > 0.35f) { s->col = 0; s->alpha = 1 - (s->t - 0.35f) / 0.35f; }
}
static void klaw_fire(int slot, const St *st, int i) {
  WepSlot *w = &wslot[slot];
  float f = P.facing_x < 0 ? -1.0f : 1.0f, sc = st->area * 1.25f, corr = stat_curse();
  int side = f < 0;
  if (i == 0) w->n[0] = w->n[1] = 0;
  Shot *s = shot_new(slot, st, P.x + f * (45 + 32 * sc * (float)w->n[side]), PY - 16);
  w->n[side]++;
  shot_anim(s, FX_PowerKlaw, 20, 0); shot_box(s, 32 * sc, 50 * sc, 0, 0);
  s->dmg *= corr; s->sc = sc; s->flipx = f < 0 ? -1 : 1; s->flipy = i & 1 ? -1 : 1; s->life = 0.7f; s->upd = klaw_upd;
  sfx_trigger_wep(s->wid);
}
static void klaw_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  if ((w->timer -= dt) > 0) return;
  float cd = fmaxf(0.1f, P.cd_mul);
  w->timer += st->interval / cd * fmaxf(0.1f, cd - 0.5f * (1 - P.hp / P.maxhp));
  wep_volley(slot, st);
}

// ---------------------------------------------------------------- Power Fist
// A one second punch: the fist winds up, then swings across the front. c: 0..2 how wide.
static void fist_upd(Shot *s, float dt) {
  static const float A[3][16] = {
    {0, 0, 0.2f, 5, 0.5f, 32, 0.667f, -112, 0.783f, -120, 0.833f, -120, 1, -100, 1, -100},
    {0, 0, 0.2f, 5, 0.5f, 32, 0.667f, -112, 0.783f, -140, 0.833f, -140, 1, -100, 1, -100},
    {0, 0, 0.2f, 5, 0.5f, 32, 0.667f, -132, 0.783f, -160, 0.833f, -160, 1, -190, 1, -190}};
  static const float O[] = {0, 0.6f, 0.583f, 0.6f, 0.75f, 0.8f}, Z[] = {0, 1, 0.5f, 2.2f, 0.833f, 3, 1, 1.1f}, C[] = {0, 0, 0.083f, 0, 0.5f, 1, 0.75f, 1, 1, 0};
  float a = P.facing_angle - 90 * DEG - CURVE(A[(int)s->c], s->t) * DEG, o = CURVE(O, s->t) * UNIT * s->a; (void)dt;
  s->x = P.x + cosf(a) * o; s->y = PY - 13 + sinf(a) * o; s->rot = a + PI_F;
  s->sc = 0.35f * CURVE(Z, s->t) * s->a; s->alpha = CURVE(C, s->t); s->col = s->t >= 0.5f;
  s->ghosts = s->t > 0.517f ? 3 : 0;
}
static void fist_hit(Shot *s, Enemy *e) { shot_hit(s, e, 1.0f); sfx_trigger(s->wid == WEP_POWER_FIST ? SFX_FIST_HIT : SFX_ULTRA_HIT); }
static void fist_fire(int slot, const St *st, int i) {
  Shot *s = shot_new(slot, st, P.x, PY); (void)i;
  shot_anim(s, FX_Powerfist_Single, 1, 1); shot_ghosts(s, 3, 0xFFFFFF); s->trail_dt = 0.03f;
  s->a = st->area; s->c = st->lvl < 3 ? 0 : st->lvl < 6 ? 1 : 2; s->r = 27 * st->area; s->col = 0; s->life = 1; s->alpha = 0; s->upd = fist_upd; s->hit = fist_hit;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Ardent Blade
static void petal_hit(Shot *s, Enemy *e) { shot_hit(s, e, 1.0f); st_weak(e, 0.5f, 5); }
static void petal_upd(Shot *s, float dt) {   // a: size, b: lifetime
  (void)dt;
  s->sc = s->a * (0.15f + 0.85f * fminf(1, s->t / 0.25f)); s->r = 5 * s->sc;
  s->alpha = fminf(1, fminf(s->t / 0.25f, (s->life - s->t) / 0.25f));
}
static void petal_go(Shot *s) {   // leaves the hilt
  float f = P.facing_x < 0 ? -1.0f : 1.0f, a = s->c * DEG;
  s->x = P.x + f * 95 * s->d; s->y = PY - 16; s->vx = cosf(a) * f * s->e; s->vy = sinf(a) * s->e; s->spin *= f;
}
static void petal_burst(int slot, const St *st) {
  float corr = stat_curse();
  int n = (int)((float)st->amount * corr), dir[8] = {0, 1, 2, 3, 4, 5, 6, 7};
  for (int i = 0; i < n; i++) {
    int j = i & 7;
    if (j == 0) for (int k = 7; k > 0; k--) { int q = rnd_int(0, k), t = dir[k]; dir[k] = dir[q]; dir[q] = t; }
    float var = rnd_range(-0.3f, 0.3f);
    Shot *s = shot_new(slot, st, P.x, PY - 16);
    s->t = -st->repeat * (float)i; s->start = petal_go; s->c = -22.5f + 45.0f / 8 * (float)dir[j]; s->d = st->area * 0.8f;
    s->e = st->speed * 1.65f * (1 - var) * UNIT; s->spin = TAU_F * (1 - var);
    s->a = st->area * 2 * (1 + var); s->life = 0.75f * P.dur_mul + 0.25f; s->rot = rnd_range(0, TAU_F);
    shot_anim(s, rnd_int(0, 1) ? FX_ArdentBlade_Rose_A : FX_ArdentBlade_Rose_B, 12, 1);
    s->upd = petal_upd; s->hit = petal_hit;
  }
}
static void ardent_upd(Shot *s, float dt) {   // a: stab time, b: side, c: time to the next petals, d: tilt
  static const float STAB[] = {0, -2, 0.225f, 0.2f, 1, 0};
  St st = slot_stat(s->slot);
  float f = P.facing_x < 0 ? -1.0f : 1.0f, z = st.area * 0.8f;
  if (f != s->b) { s->b = f; s->a = 0; }
  s->a += dt; s->sc = z; s->flipx = f < 0 ? -1 : 1;
  s->x = P.x + f * (8 + 116.5f * z + CURVE(STAB, s->a / 0.275f) * UNIT * 0.5f); s->y = PY - 16;
  float tilt = pl_dy > 0.1f ? 1 : pl_dy < -0.1f ? -1 : 0;
  s->d += (tilt * 2 * DEG * f - s->d) * fminf(1, dt * 6); s->rot = s->d;
  s->alpha = fminf(1, fminf(s->t / 0.15f, (s->life - s->t) / (0.1f * st.dur)));
  shot_box(s, 225 * z, 34 * z, 0, 0); s->rehit = st.hit_delay;
  if ((s->c -= dt) <= 0 && s->life - s->t > 0.5f) { s->c += 4 * fmaxf(0.1f, P.cd_mul); petal_burst(s->slot, &st); }
  if (rndf() < 24 * dt) { Ember *e = ember(FX_Electricity_Spark, s->x + f * 105 * z + rnd_range(-10, 10), s->y + rnd_range(-10, 10), 0, 0, 0.3f, 0.6f, 0.6f, HEX(0x90d0ff), HEX(0x4080ff)); e->follow = 1; }
}
static void ardent_fire(int slot, const St *st, int i) {
  Shot *s = shot_new(slot, st, P.x, PY - 16); (void)i;
  shot_anim(s, FX_ArdentBlade_Blade, 16, 1);
  s->dmg *= 1 + (wep_luck() - 1) * 0.1f; s->b = P.facing_x < 0 ? -1 : 1; s->c = 0.15f; s->life = st->dur * 1.1f; s->alpha = 0; s->upd = ardent_upd;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Storm Bolter
// Pairs of bolts along the four diagonals, one after the other. f0 round time, f1 next pair, n0 direction + 1, n1 pairs fired.
static void storm_pair(int slot, const St *st, int d) {
  static const float DX[4] = {1, 1, -1, -1}, DY[4] = {-1, 1, 1, -1}, OX[4] = {25, 25, -25, -25}, OY[4] = {-45, 0, 0, -45};
  float z = fminf(st->area, 1.125f), ux = DX[d] * 0.7071f, uy = DY[d] * 0.7071f;
  for (int j = 0; j < 2; j++) {
    float b = (j ? -6.25f : 6.25f) * z;
    Shot *s = shot_new(slot, st, P.x + OX[d] - uy * b, PY + OY[d] + ux * b);
    shot_vel(s, atan2f(uy, ux), st->speed * 1.65f * 2.0f);
    shot_anim(s, FX_StormBolter_Bullet, 22, 1);
    s->sc = z; s->r = 8 * z; s->pen = st->pen; s->cull = s->walls = 1; s->hit = bolt_hit; s->a = 8; s->b = FX_StormBolter_Explosion;
  }
  sfx_trigger_wep(P.w_id[slot]);
}
static void storm_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  float window = st->dur / 4, rep = st->repeat - fminf(0.1f, 0.025f * (float)(st->amount - 1));
  if (rep < 0.03f) rep = 0.03f;
  if (w->age < 1.0f && !film_mode) return;   // first fire after 1 s
  if (!w->n[0]) { if ((w->timer -= dt) > 0) return; w->n[0] = 1; w->f[0] = w->f[1] = 0; w->vol++; }
  w->f[0] += dt;
  while (w->n[0] && w->f[0] >= w->f[1]) {
    float t = w->f[1] - (float)(w->n[0] - 1) * (window + 0.25f);
    if (t >= window) { if (++w->n[0] > 4) { w->n[0] = 0; w->timer = st->interval; } else w->f[1] = (float)(w->n[0] - 1) * (window + 0.25f); continue; }
    storm_pair(slot, st, w->n[0] - 1);
    w->f[1] += rep;
  }
}

// ---------------------------------------------------------------- Battle Cannon
static void cannon_hit(Shot *s, Enemy *e) { shot_hit(s, e, 1.0f); }   // its one hit used up, it explodes
static void cannon_boom(Shot *s) {   // waves of explosions that open like a fan, onward from the impact
  St st = slot_stat(s->slot);
  float a = atan2f(s->vy, s->vx), step = 16 * st.area;
  for (int i = 0; i < 4; i++)
    for (int j = 0; j <= i; j++)
      for (int side = -1; side <= (j ? 1 : -1); side += 2) {
        float b = a + (float)(j * side) * PI_F / 5;
        shot_boom(s->slot, &st, s->x + cosf(b) * step * (float)i, s->y + sinf(b) * step * (float)i, FX_BattleCannon_Explosion, 16, st.area, 120 * st.area, NULL)->t = -0.1f * (float)j;
      }
  sfx_trigger(SFX_CANNON_BOOM);
}
static void cannon_fire(int slot, const St *st, int i) {
  if (i >= 3) return;   // at most three
  float f = P.facing_x < 0 ? -1.0f : 1.0f, x = P.x + f * 80, y = PY - 67;
  Shot *s = shot_new(slot, st, x, y);
  shot_vel(s, f < 0 ? PI_F : 0, st->speed * 1.65f);
  shot_anim(s, FX_BattleCannon_Bullet, 16, 1); s->flipy = f < 0 ? -1 : 1;
  s->r = 8; s->pen = st->pen; s->cull = s->walls = 1; s->hit = cannon_hit; s->die = cannon_boom;
  Shot *m = shot_new(slot, NULL, x + f * 118, y);
  shot_anim(m, FX_BattleCannon_MuzzleFlash, 22, 0); m->anim_end = 1; m->col = 0; m->flipx = f < 0 ? -1 : 1; m->follow = 1;
  sfx_trigger_wep(s->wid);
}
static void cannon_tick(int slot, const St *st, float dt) {   // reloads after its last shot
  WepSlot *w = &wslot[slot];
  if ((w->timer -= dt) > 0) return;
  w->timer += st->interval + st->repeat * fminf(3, (float)st->amount);
  wep_volley(slot, st);
}

// ---------------------------------------------------------------- Spear of the Faithful
// Thrusts up and down in turn, starting with the last vertical direction walked. n0: that direction, n1: next.
static void spear_upd(Shot *s, float dt) {   // a: size, b: up/down, c,d: where it was let go
  static const float MOVE[] = {0, 0, 0.815f, 0.86f, 1, 1}, W[] = {0, 1, 0.65f, 1, 0.75f, 1.75f, 1, 1};
  float k = fminf(1, s->t / 0.7f), len = 57.6f * s->a, cs = cosf(s->rot), sn = sinf(s->rot), o = (CURVE(MOVE, k) - 1) * UNIT * s->a - len; (void)dt;
  if (!s->st) { s->c = P.x; s->d = PY - 11; }
  if (k >= 1 && !s->st) { s->st = 1; s->col = 0; }
  s->x = s->c + cs * o; s->y = s->d + s->b * UNIT * s->a + sn * o;
  s->e = CURVE(W, k); s->alpha = s->st ? (s->life - s->t) / (s->life - 0.7f) : 1;
  shot_box(s, 100 * s->a, 24 * s->a, 0, 0);
  if (!s->st && rndf() < 16 * dt) ember(FX_Glow_A, s->x + cs * 30, s->y + sn * 30, 0, 0, 0.5f, 1.8f, 0, HEX(0xfffee1), HEX(0xffe080));
}
static void spear_draw(const Shot *s) {
  static const float GLOW[] = {0, 0, 0.75f, 1, 0.99f, 0, 1, 0};
  float cs = cosf(s->rot), sn = sinf(s->rot), z = 1.2f * s->a;
  q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_SpearOfTheFaithful_Spear].first, s->x, s->y, z * s->e, z, cs, sn, col_a(0xFFFFFF, s->alpha));
  q_fx(L_FRONT, BLEND_ADD, FX_SEQ[FX_SpearOfTheFaithful_Thrust].first, s->x + cs * 6, s->y + sn * 6, z, z, cs, sn, col_a(HEX(0xfffee1), CURVE(GLOW, fminf(1, s->t / 0.7f))));
}
static void spear_fire(int slot, const St *st, int i) {
  WepSlot *w = &wslot[slot];
  if (i == 0) w->n[1] = w->n[0] ? w->n[0] : -1;
  Shot *s = shot_new(slot, st, P.x, PY);
  s->b = (float)w->n[1]; s->rot = (s->b * 90 + rnd_range(-16, 16)) * DEG; s->a = st->area; s->life = 0.7f + st->dur; s->upd = spear_upd; s->draw = spear_draw; s->layer = L_FRONT;
  w->n[1] = -w->n[1];
  if (i > 0 && P.hero == 14 && slot < W_HELD) ach_manual_max(MAN_40K_Perform_SecondaryStrikes_Aveline, ++w->n[2]);
  sfx_trigger_wep(s->wid);
}
static void spear_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  if (pl_dy != 0) w->n[0] = pl_dy < 0 ? -1 : 1;
  if ((w->timer -= dt) > 0) return;
  w->timer += st->interval + (float)st->amount * (0.7f + st->repeat); w->vol++;
  for (int i = 0; i < st->amount; i++) wep_queue(slot, st->repeat + (float)i * (0.7f + st->repeat), i);
}

// ---------------------------------------------------------------- Crozius Arcanum
// An overhead swing in front, every other one behind; the player being hurt sets off another.
static void crozius_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  shot_hit(s, e, 1.0f);
  if (wep_chance(st.chance)) st_stun(e, 1.5f);
  sfx_trigger(SFX_CROZIUS_HIT);
}
static void crozius_upd(Shot *s, float dt) {   // a: size, b: side, c: end angle
  float k = fminf(1, s->t / 0.78f), ang = (10 + (s->c - 10) * k * k) * DEG;
  if (s->t >= 0.72f && !s->st) { s->st = 1; s->e = s->t; }
  if (s->st) { s->alpha = fmaxf(0, 1 - (s->t - 0.72f) / 0.15f); if (s->t > 0.85f) s->col = 0; return; }
  s->rot = ang; s->alpha = fminf(1, k / 0.35f);
  s->x = P.x + s->b * (1.8f - sinf(ang) * 60 * s->a); s->y = PY - 17.5f - cosf(ang) * 60 * s->a;
  if (rndf() < 25 * dt) ember(FX_Electricity_Spark, s->x + rnd_range(-10, 10), s->y + rnd_range(-10, 10), 0, 0, 0.25f, 0.6f, 0.6f, HEX(0xa0d8ff), HEX(0x4080ff));
}
static void crozius_draw(const Shot *s) {
  float a = -s->rot * s->b;
  q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_CroziusArcanum_Crozius].first, s->x, s->y, s->b * s->a, s->a, cosf(a), sinf(a), col_a(0xFFFFFF, s->alpha));
  if (s->st) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_CroziusArcanum, s->t - s->e, 16, 0), s->x, s->y, s->a * 1.6f, s->a * 1.6f * s->b, 0, s->b, 0xFFFFFFFFu);
}
static void crozius_fire(int slot, const St *st, int i) {
  Shot *s = shot_new(slot, st, P.x, PY);
  s->a = st->area; s->b = (P.facing_x < 0 ? -1.0f : 1.0f) * (i & 1 ? -1.0f : 1.0f); s->c = -270 + 180 * expf(-(st->dur - 1));
  s->r = 25 * st->area; s->life = 0.72f + fx_time(FX_CroziusArcanum, 16); s->upd = crozius_upd; s->hit = crozius_hit; s->draw = crozius_draw; s->alpha = 0; s->idx = (unsigned char)i;
  if (i) sfx_trigger(SFX_CROZIUS_ADD); else sfx_trigger_wep(s->wid);
}
static int crozius_guard(int slot, float raw) {
  WepSlot *w = &wslot[slot]; (void)raw;
  if (w->age < w->f[0]) return 0;
  w->f[0] = w->age + 1.5f;
  St st = slot_stat(slot);
  for (int i = 0; i < st.amount; i++) wep_queue(slot, (float)i * st.repeat, i);
  return 0;
}

// ---------------------------------------------------------------- Smite
// Lightning from the caster into one enemy, again and again until it dies.
static void smite_draw(const Shot *s) {   // c,d: where it strikes
  static const float W[] = {1, 0.5f, 3, 1};
  float x0 = P.x, y0 = PY - 40, dx = s->c - x0, dy = s->d - y0, d = sqrtf(dx * dx + dy * dy) + 0.01f, cs = dx / d, sn = dy / d, w = CURVE(W, d / UNIT);
  q_fx(L_FRONT, BLEND_ALPHA, fx_frame(s->fx, s->t, 16, 0), x0 + cs * 0.513f * d + sn * 7.2f * w, y0 + sn * 0.513f * d - cs * 7.2f * w, 0.4f * d / UNIT, w, cs, sn, col_a(0xFFFFFF, s->alpha));
}
static void smite_upd(Shot *s, float dt) { (void)dt; s->alpha = 1 - s->t / 0.35f; }
static void smite_fire(int slot, const St *st, int i) {
  static const short LOOK[4] = {FX_Smite_A, FX_Smite_B, FX_Smite_C, FX_Smite_D};
  WepSlot *w = &wslot[slot]; (void)i;
  float r = 150 * st->area;
  Enemy *e = w->n[0] > 0 ? &enemies[w->n[0] - 1] : NULL;
  if (!e || !e->alive || (int)e->uid != w->n[1] || dist2f(P.x, PY, e->x, e->y) > r * r) {
    e = NULL;   // the strongest in reach, then the closest
    for (int k = 0; k < HIT_ENEMIES; k++) {
      Enemy *q = &enemies[k];
      float rr = r + q->radius;
      if (!q->alive || dist2f(P.x, PY, q->x, q->y) > rr * rr) continue;
      if (!e || q->maxhp > e->maxhp || (q->maxhp == e->maxhp && dist2f(P.x, PY, q->x, q->y) < dist2f(P.x, PY, e->x, e->y))) e = q;
    }
  }
  w->n[0] = e ? (int)(e - enemies) + 1 : 0;
  if (!e) return;
  w->n[1] = (int)e->uid;
  Shot *s = shot_new(slot, st, P.x, PY - 40);
  s->fx = LOOK[rnd_int(0, 3)]; s->col = 0; s->life = 0.35f; s->c = e->x; s->d = e->y; s->upd = smite_upd; s->draw = smite_draw;
  shot_hit(s, e, 1.0f);
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Fidelis
// Two guns sweep the ground below. f0: time left of the miracle, f1: its opacity.
static void fidelis_upd(Shot *s, float dt) { (void)dt; s->dmg = s->c * (1 - s->t); }
static void fidelis_fire(int slot, const St *st, int i) {
  WepSlot *w = &wslot[slot];
  int amount = st->amount + (w->f[0] > 0 ? 6 : 0), n = amount > 6 ? amount : 6, k = i % n;
  float step = amount > 6 ? 90.0f / (float)amount : 15.0f, a;
  if (w->vol & 1) k = n - 1 - k;
  a = (90 + 45 - step * (float)k) * DEG;
  Shot *s = shot_new(slot, st, P.x + cosf(a) * 32, PY - 10 + sinf(a) * 32);
  shot_vel(s, a, st->speed * 1.65f * 2.0f);
  shot_anim(s, FX_Fidelis_Bullet, 22, 1);
  s->r = 8; s->life = 1; s->c = s->dmg; s->pen = st->pen; s->cull = s->walls = 1; s->upd = fidelis_upd; s->hit = bolt_hit; s->a = 8; s->b = FX_Fidelis_Explosion; s->layer = L_BACK;
  sfx_trigger_wep(s->wid);
}
static void fidelis_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  int on = w->f[0] > 0;
  if (on) {
    w->f[0] -= dt;
    if (rndf() < 16 * dt) { float a = rnd_range(-0.8f, 0.8f); ember(FX_Glow_32, P.x + rnd_range(-60, 60), PY + rnd_range(-20, 40), sinf(a) * 60, -cosf(a) * 125, 1.5f, 0.125f, 0.03f, HEX(0xffe9a0), HEX(0xffb040)); }
  }
  w->f[1] = clampf(w->f[1] + (on ? 2 : -2) * dt, 0, 1);
  if ((w->timer -= dt) > 0) return;
  float gap = wep_cycle(slot, st) * (on ? 0.5f : 1.0f), rep = st->repeat;
  int amount = st->amount + (on ? 6 : 0);
  if (gap < rep * (float)(amount + 1)) rep = gap / (float)(amount + 1);
  w->timer += gap; w->vol++;
  if (!on && wep_chance(0.05f)) {
    w->f[0] = st->dur; sfx_trigger(SFX_MIRACLE);
    for (int i = 0; i < 5; i++) if (wep_chance(0.2f)) { float a = (45 + 22.5f * (float)i) * DEG; destr_spawn_at(P.x + cosf(a) * UNIT, PY + sinf(a) * UNIT); }
  }
  for (int i = 0; i < amount; i++) wep_queue(slot, (float)i * rep, i);
}
static void fidelis_draw(int slot, const St *st) {
  float a = wslot[slot].f[1]; (void)st;
  if (a > 0) q_fx(L_GROUND, BLEND_ALPHA, fx_frame(FX_Fidelis_MiracleCone, elapsed, 22, 1), P.x, PY + 25, 1.6f, 1.6f, 1, 0, col_a(0xFFFFFF, a));
}

// ---------------------------------------------------------------- Eviscerator Chainsword
static void evis_hit(Shot *s, Enemy *e) {
  float d = s->dmg * 0.5f; St st = slot_stat(s->slot);
  if (shot_hit(s, e, 1.0f)) d *= s->crit_mul;
  st_dot(e, DOT_BLEED, d * P.dur_mul, st.dur, s->slot);
}
static void evis_upd(Shot *s, float dt) {   // a: size, b: side, c: height; the teeth sweep from behind to the front
  float k = fminf(1, s->t / 0.12f), m = fminf(1, s->t / 0.41f); (void)dt;
  k = 1 - (1 - k) * (1 - k) * (1 - k); m = 1 - (1 - m) * (1 - m) * (1 - m);
  s->sc = s->a * k; s->alpha = k;
  s->x = P.x + s->b * 32; s->y = PY - s->c;
  shot_box(s, 100 * s->a, 55 * s->a, (-60 + 140 * m) * s->a, -2.5f * s->a);
  s->col = s->t * 30 < 14;
}
static void evis_fire(int slot, const St *st, int i) {
  static const float UP[6] = {-32, 0, 32, 64, 96, -64};
  Shot *s = shot_new(slot, st, P.x, PY);
  shot_anim(s, FX_EvisceratorChainsword_A, 30, 0); s->anim_end = 1;
  s->a = st->area; s->b = (P.facing_x < 0) != (i & 1) ? -1.0f : 1.0f; s->c = UP[(i + 1) % 6]; s->flipx = s->b < 0 ? -1 : 1; s->upd = evis_upd; s->hit = evis_hit;
  if (i) sfx_trigger(SFX_EVIS_ADD); else sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Meltagun
// A beam that burns whatever it touches twenty times a second. f0: time left, f1: length, f2: angle, f3: turning, f4: since the last target.
static void melta_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  float x = P.x, y = PY - 20;
  Enemy *e = w->n[0] > 0 && enemies[w->n[0] - 1].alive && (int)enemies[w->n[0] - 1].uid == w->n[1] ? &enemies[w->n[0] - 1] : NULL;
  if ((w->timer -= dt) <= 0) {
    w->timer += st->interval + st->dur; w->vol++;
    e = wep_nearest(x, y, 1e6f); w->f[0] = st->dur; w->f[1] = 0; w->f[2] = wep_angle_to(x, y, e); w->f[3] = 1; w->f[4] = 0; w->f[5] = 0;
    sfx_trigger_wep(P.w_id[slot]); sfx_trigger(SFX_MELTA_START);
  } else if (w->f[0] <= 0) return;
  w->f[0] -= dt; w->f[4] += dt;
  if (w->f[0] <= 0) sfx_trigger(SFX_MELTA_END);
  if (!e && w->f[4] > 0.5f) { e = wep_nearest(x, y, 1e6f); w->f[3] = 0; w->f[4] = 0; }
  w->n[0] = e ? (int)(e - enemies) + 1 : 0; w->n[1] = e ? (int)e->uid : 0;
  float to = wep_angle_to(x, y, e), d = to - w->f[2];
  while (d > PI_F) d -= TAU_F;
  while (d < -PI_F) d += TAU_F;
  if (w->f[3] < 1) { w->f[3] += st->speed * 0.05f * dt * 60; d *= fminf(1, w->f[3]); }
  w->f[2] += d;
  float range = 150 * st->area; w->f[1] = fminf(range, w->f[1] + range * 2 * dt);
  if ((w->f[5] -= dt) > 0) return;
  w->f[5] += st->hit_delay; if (w->f[5] < 0) w->f[5] = 0;
  float cs = cosf(w->f[2]), sn = sinf(w->f[2]), a = 14 * st->area, r = 15 * st->area, b = fmaxf(a, w->f[1]);
  for (int k = 0; k < HIT_ENEMIES; k++) {
    Enemy *q = &enemies[k];
    if (!q->alive) continue;
    float dx = q->x - x, dy = q->y - y, l = dx * cs + dy * sn, o = -dx * sn + dy * cs, m = l < a ? a - l : l > b ? l - b : 0, rr = r + q->radius;
    if (m * m + o * o > rr * rr) continue;
    int crit = wep_chance(st->crit);
    wep_hurt(q, st->dmg * (dx * dx + dy * dy <= 75 * 75 ? 2.0f : 1.0f) * (q->is_boss ? 1.5f : 1.0f) * (crit ? st->crit_mul : 1), st->knock, crit, slot);
  }
  destr_hit_radius(x + cs * (a + b) * 0.5f, y + sn * (a + b) * 0.5f, (b - a) * 0.5f, st->dmg);
}
static void melta_draw(int slot, const St *st) {
  const WepSlot *w = &wslot[slot];
  if (w->f[0] <= 0) return;
  float cs = cosf(w->f[2]), sn = sinf(w->f[2]);
  q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_Meltagun, elapsed, 30, 1), P.x, PY - 20, w->f[1] / 153, st->area, cs, sn, col_a(0xFFFFFF, fminf(1, w->f[0] / 0.1f)));
}

// ---------------------------------------------------------------- Heavy Bolter
// Rakes an arc around the walking direction, one of eight. f0: angle in degrees, n: order of the bolts.
static void hbolter_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot]; (void)st;
  float to = roundf(P.facing_angle / DEG / 45) * 45, d = fmodf(to - w->f[0], 360);
  if (d < 0) d += 360;
  if (d > 180) d -= 360;
  if (fabsf(d) > 170) d = 170;   // the original turns one way round when told to turn about
  w->f[0] += clampf(d, -400 * dt, 400 * dt);
}
static void hbolter_fire(int slot, const St *st, int i) {
  WepSlot *w = &wslot[slot];
  int n = st->amount;
  static unsigned char order[W_SLOTS][64];
  if (!i) { w->n[0] ^= 1; for (int k = 0; k < n && k < 64; k++) { int q = rnd_int(0, k); order[slot][k] = order[slot][q]; order[slot][q] = (unsigned char)k; } }
  float step = st->area * fminf(60, 30 + ((float)n - 3) * 2.5f) * (w->n[0] ? 0.5f : 1.0f) / (float)n;
  float a = (w->f[0] + step * ((float)order[slot][i & 63] - 0.5f * (float)(n - 1)) + rnd_range(-2, 2)) * DEG;
  Shot *s = shot_new(slot, st, P.x, PY - 27);
  shot_vel(s, a, st->speed * 1.65f * 2.0f);
  shot_anim(s, FX_HeavyBolter_Bullet, 22, 1);
  s->sc = st->area; s->r = 8 * st->area; s->pen = st->pen; s->cull = s->walls = 1; s->hit = bolt_hit; s->a = 18; s->b = FX_HeavyBolter_Explosion;
  if (!(i & 1)) sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- The Emperor's Wrath
// An aura of holy fire. Healing makes it stronger; every five seconds it flares. f0: damage bonus, f1: HP seen last,
// f2: until the next flare, f3: until it may strike back.
static float wrath_r(const St *st) { return 62 * 1.1f * st->area; }
static void wrath_burn(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  shot_hit(s, e, 1.0f);
  st_dot(e, DOT_BURN, st.dmg2 + wslot[s->slot].f[0] * DAMAGE_SCALE * P.might, st.dur, s->slot);
}
static void wrath_aura_upd(Shot *s, float dt) { (void)dt; s->x = P.x; s->y = PY - 16; }
static void wrath_flare_upd(Shot *s, float dt) {
  static const float A[] = {0, 0, 0.2f, 0.65f, 1, 0};
  float k = fminf(1, s->t / 0.4f); (void)dt;
  s->x = P.x; s->y = PY - 16; s->r = s->a * k; s->sc = 2 * s->r / 236; s->alpha = CURVE(A, k);
  if (k < 1) magnet_boost = fmaxf(magnet_boost, s->r - P.magnet);
}
static void wrath_rays_draw(const Shot *s) {
  float k = s->t / 0.4f;
  if (k < 1) shot_sprite(s);
  float a = 0.5f * sinf(PI_F * fminf(1, s->t / 0.75f));
  for (int i = 0; i < 5; i++) q_fx(L_FRONT, BLEND_ADD, FX_SEQ[FX_EmperorsWrath_Lightray].first, s->x - 80 + 40 * (float)i, s->y - 20, 0.35f, 0.7f, cosf(-1.4f - 0.05f * (float)i), sinf(-1.4f - 0.05f * (float)i), col_a(0xFFFFFF, a));
}
static void wrath_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  float r = wrath_r(st);
  if (w->f[1] > 0 && P.hp > w->f[1]) w->f[0] = fminf(6, w->f[0] + (P.hp - w->f[1]) / 60 * 0.1f);
  w->f[1] = P.hp; w->f[3] -= dt;
  if ((w->f[2] -= dt) <= 0) {
    w->f[2] += 5 * fmaxf(0.1f, P.cd_mul); if (w->f[2] < 0) w->f[2] = 5;
    Shot *s = shot_new(slot, st, P.x, PY - 16);
    s->fx = FX_EmperorsWrath; s->fps = 0; s->tint = HEX(0xff6a00); s->a = r; s->dmg = st->dmg2 + w->f[0] * DAMAGE_SCALE * P.might; s->crit = 0; s->knock = 10; s->life = 0.75f; s->layer = L_BACK; s->upd = wrath_flare_upd; s->draw = wrath_rays_draw;
    for (int i = 0; i < 40; i++) { float a = rnd_range(0, TAU_F), d = r * sqrtf(rndf()); ember(FX_Fire_Ember, P.x + cosf(a) * d, PY - 16 + sinf(a) * d, 0, -30, 1.2f, 1.1f, 0.4f, HEX(0xffa040), HEX(0xff5000))->a = 0.6f; }
    sfx_trigger_wep(P.w_id[slot]);
  }
  if (rndf() < 45 * dt) { float a = rnd_range(0, TAU_F), d = r * sqrtf(rndf()); Ember *e = ember(FX_Fire_Ember, P.x + cosf(a) * d, PY - 16 + sinf(a) * d, 0, -18, 1.3f, 1.1f, 0.5f, HEX(0xff9100), HEX(0xff5a00)); e->a = 0.5f; e->follow = 1; e->layer = L_GROUND; }
  if (rndf() < 40 * dt) { float a = rnd_range(0, TAU_F), d = r * rnd_range(0.75f, 1.0f); Ember *e = ember(FX_EmperorWrath_Fire, P.x + cosf(a) * d, PY - 16 + sinf(a) * d, 0, -10, 0.9f, 0.9f, 0.9f, HEX(0xffb300), HEX(0xffb300)); e->a = 0.5f; e->follow = 1; e->layer = L_GROUND; }
}
static void wrath_fire(int slot, const St *st, int i) {
  Shot *s = shot_new(slot, st, P.x, PY - 16); (void)i;
  s->dmg += wslot[slot].f[0] * DAMAGE_SCALE * P.might; s->r = wrath_r(st); s->life = st->interval; s->upd = wrath_aura_upd; s->hit = wrath_burn;
}
static void wrath_draw(int slot, const St *st) {
  float x = P.x, y = PY - 16, k = 1.1f * st->area, p = 0.5f + 0.5f * sinf(elapsed * 2.1f); (void)slot;
  q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_EmperorsWrath_Back].first, x, y, k, k, 1, 0, 0x3C000000u);
  q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_EmperorsWrath_GroundCircle].first, x, y, 0.8125f / 1.6f * k * 1.4f, 0.8125f / 1.6f * k * 1.4f, 1, 0, col_a(HEX(0xa82600), 0.63f));
  for (int i = 0; i < 2; i++) {
    float t = fmodf(elapsed / 3 + 0.5f * (float)i, 1), z = 0.63f * k * (0.94f + 0.06f * p);
    q_fx(L_GROUND, BLEND_ADD, FX_SEQ[FX_EmperorsWrath].first + 2 + i, x, y, z, z, cosf(elapsed * 0.2f), sinf(elapsed * 0.2f), col_a(HEX(0xffe5ad), 0.24f * sinf(PI_F * t) + 0.1f));
  }
}
static int wrath_guard(int slot, float raw) {   // the closest enemies pay for a hit
  WepSlot *w = &wslot[slot];
  if (w->f[3] > 0) return 0;
  w->f[3] = 0.5f;
  St st = slot_stat(slot); st.crit = 0; st.dmg = raw * 0.05f * DAMAGE_SCALE; st.knock = 5;
  wep_blast(slot, &st, P.x, PY - 16, 16, 1);
  return 0;
}

// ================================================================ evolved 40K weapons
// ---------------------------------------------------------------- Heavy Flamer
// Two streams that sweep across the front. What they kill may explode, and set off others.
// f0: firing time left, f1: until the next flames, f2: phase of the sweep
static void hflame_boom_upd(Shot *s, float dt) {   // a: scale
  (void)dt; s->r = (20 + 44 * fminf(1, s->t / 0.25f)) * s->a;
  if (s->t > 0.4f) s->col = 0;
}
static void hflame_boom_draw(const Shot *s) {
  float k = s->t / 0.45f, w = 2 * (20 + 44 * fminf(1, s->t / 0.25f)) * s->a;
  if (k < 1) {
    q_fx_w(L_FRONT, BLEND_ADD, FX_HeavyFlamer_Glow, s->x, s->y, w * 1.5f, 0, col_a(HEX(0xff7a30), 0.8f * (1 - k)));
    for (int i = 0; i < 5; i++) {
      float a = (float)i * TAU_F / 5 + (float)s->idx, d = w * 0.28f * fminf(1, s->t / 0.2f), z = w / 64 * (1 - 0.4f * k);
      q_fx(L_FRONT, BLEND_ADD, fx_frame(FX_HeavyFlamer_Flame, s->t, 14, 0), s->x + cosf(a) * d, s->y + sinf(a) * d, z, z, cosf(a), sinf(a), col_a(HEX(0xffb8b8), 1 - k));
    }
  }
}
static void hflame_boom(int slot, float x, float y, int chain);
static void hflame_burn(int slot, Enemy *e, const St *st) { st_dot(e, DOT_BURN, st->dmg2, 3 * P.dur_mul, slot); }
static void hflame_boom_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot); float x = e->x, y = e->y;
  wep_hurt(e, s->dmg, 0, 0, s->slot);
  if (e->alive) hflame_burn(s->slot, e, &st); else hflame_boom(s->slot, x, y, s->n + 1);
}
static void hflame_boom(int slot, float x, float y, int chain) {
  if (rndf() > 0.5f - 0.15f * (float)chain * wep_luck()) return;
  St st = slot_stat(slot);
  Shot *s = shot_new(slot, &st, x, y);
  s->dmg = st.dmg2; s->crit = 0; s->n = (short)chain; s->a = st.area; s->r = 20 * st.area; s->life = 0.45f; s->idx = (unsigned char)rnd_int(0, 6);
  s->upd = hflame_boom_upd; s->hit = hflame_boom_hit; s->draw = hflame_boom_draw;
  ember_burst(FX_Fire_Ember, x, y, 14, 60, 300, 0.45f, 0.9f, 0.4f, 0xFFFFFF, HEX(0xff8040));
  sfx_trigger(SFX_HFLAME_BOOM);
}
static void hflame_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot); float x = e->x, y = e->y;
  shot_hit(s, e, 1.0f);
  if (e->alive) hflame_burn(s->slot, e, &st); else hflame_boom(s->slot, x, y, 0);
}
static void hflame_upd(Shot *s, float dt) {   // a: size at the end, b: speed kept at the end, c,d: velocity at the start
  float k = fminf(1, s->t / 0.7f), o = sqrtf(1 - (1 - k) * (1 - k)), q = 1 + (s->b - 1) * o, g = 0.1875f + (s->a - 0.1875f) * ease_out(s->t / 0.4f); (void)dt;
  s->vx = s->c * q; s->vy = s->d * q; s->r = 32 * g; s->e = g; s->alpha = k < 0.7f ? 1 : (1 - k) / 0.3f;
}
static void hflame_draw(const Shot *s) {
  float w = 30 + 60 * s->e, cs = cosf(s->rot), sn = sinf(s->rot), z = w / 32;
  if (s->idx % 3 == 0) q_glow(L_GROUND, s->x, s->y + 10, w * 0.8f, col_a(HEX(0xff5a10), 0.16f * s->alpha));
  q_fx(L_FRONT, BLEND_ADD, fx_frame(FX_HeavyFlamer_Flame, s->t, 6 / 0.7f, 0), s->x, s->y, z, z, cs, sn, col_a(HEX(0xffd0b0), 0.55f * s->alpha));
}
static void hflame_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  if ((w->timer -= dt) <= 0) {
    w->timer += st->interval; w->vol++;
    if (w->f[0] <= 0) { w->f[2] = 0; w->f[1] = 0; sfx_trigger_wep(P.w_id[slot]); sfx_trigger(SFX_HFLAME_START); }
    w->f[0] = st->dur;
  }
  if (w->f[0] <= 0) return;
  w->f[0] -= dt; w->f[2] += dt;
  if (w->f[0] <= 0) sfx_trigger(SFX_HFLAME_END);
  float half = fmaxf(0.05f, st->dur / st->speed * 0.5f), p = fmodf(w->f[2] / half, 2), sw = p < 1 ? 1 - 2 * p : 2 * p - 3;   // +1 to -1 and back
  float a = P.facing_angle - 90 * sw * DEG, cs = cosf(a), sn = sinf(a), off = 0.125f * UNIT * st->area;
  for (w->f[1] -= dt; w->f[1] <= 0; w->f[1] += st->repeat)
    for (int i = -1; i <= 1; i += 2) {
      Shot *s = shot_new(slot, st, P.x - sn * off * (float)i, PY - 30 + cs * off * (float)i);
      shot_vel(s, a, st->speed * st->area * 0.75f * 1.65f);
      s->c = s->vx; s->d = s->vy; s->a = st->area * 0.75f; s->b = 0.6f / ((st->area - 1) * 0.5f + 1); s->life = 0.7f; s->idx = (unsigned char)rnd_int(0, 5);
      s->upd = hflame_upd; s->hit = hflame_hit; s->draw = hflame_draw;
    }
  if (rndf() < 30 * dt) { Ember *e = ember(FX_Fire_Ember, P.x + cs * 40, PY - 30 + sn * 40, cs * 260 + rnd_range(-40, 40), sn * 260 + rnd_range(-40, 40), 0.7f, 1, 0.5f, 0xFFFFFF, HEX(0xff8040)); e->drag = 1; }
}

// ---------------------------------------------------------------- Executioner Shotgun
// Thirteen pellets; after two units they pick the strongest enemy and home in on it, gaining speed.
static Enemy *exec_target(const Shot *s) {
  Enemy *b = NULL; float bd = 0;
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive || (s->hits[i >> 5] >> (i & 31)) & 1u || !on_camera(e->x, e->y, 0)) continue;
    float d = dist2f(s->x, s->y, e->x, e->y);
    if (!b || e->maxhp > b->maxhp || (e->maxhp == b->maxhp && d < bd)) { b = e; bd = d; }
  }
  return b;
}
static void exec_die(Shot *s) {
  Shot *b = shot_new(s->slot, NULL, s->x, s->y);
  shot_anim(b, FX_Boltgun_Explosion, 16, 0); b->anim_end = 1; b->col = 0; b->sc = 0.75f;
}
static void exec_upd(Shot *s, float dt) {   // a: speed, b: extra, c: since it last picked a target, d: way to go
  s->c += dt;
  if (!s->st) {
    s->d -= s->a * UNIT * 1.65f * dt;
    if (s->d > 0) return;
    sfx_trigger(SFX_EXEC_HOME);
    s->st = 1; s->walls = 0; s->e = s->t; s->c = 0; shot_aim_at(s, exec_target(s));
    shot_anim(s, FX_ExecutionerShotgun_Bullet, 16, 0); shot_trail(s, 0.4f, 4, col_a(HEX(0xff3f3f), 0.55f), col_a(HEX(0xd94500), 0));
    Ember *p = ember(FX_Glow_32, s->x, s->y, 0, 0, 0.4f, 1.5f, 1.5f, HEX(0xff1e1e), HEX(0xff1e1e)); p->a = 0.4f;
  }
  s->b = 2 * fminf(1, (s->t - s->e) / 2);
  Enemy *e = shot_target(s);
  if (e && (s->hits[(e - enemies) >> 5] >> ((e - enemies) & 31)) & 1u) e = NULL;
  if (!e && s->c >= 1) { s->c = 0; e = exec_target(s); shot_aim_at(s, e); }
  float v = (s->a + s->b) * 1.65f, a = s->rot;
  if (e) {
    float d = atan2f(e->y - s->y, e->x - s->x) - a, m = 360 * DEG * (s->a + s->b) / s->a * dt;
    while (d > PI_F) d -= TAU_F;
    while (d < -PI_F) d += TAU_F;
    a += clampf(d, -m, m);
  }
  shot_vel(s, a, v);
}
static void exec_fire(int slot, const St *st, int i) {
  float a0 = P.facing_angle, x = P.x + cosf(a0) * 16, y = PY - 16 + sinf(a0) * 16; (void)i;
  for (int k = 0; k < st->amount; k++) {
    Shot *s = shot_new(slot, st, x, y);
    shot_vel(s, a0 + (st->amount > 1 ? -22.5f + 45 * (float)k / (float)(st->amount - 1) : 0) * DEG, st->speed * 1.65f);
    s->fx = FX_ExecutionerShotgun_Bullet; s->fps = 0; shot_trail(s, 0.3f, 6, col_a(HEX(0xfdd161), 0.47f), col_a(HEX(0xe43100), 0));
    s->sc = 0.8f * st->area; s->r = 8 * st->area; s->ox = 9; s->pen = st->pen; s->walls = 1; s->life = st->dur; s->a = st->speed; s->d = 2 * UNIT * st->area; s->upd = exec_upd; s->die = exec_die;
  }
  muzzle(slot, FX_CombatShotgun_MuzzleFlash, 60, x + cosf(a0) * 20, y + sinf(a0) * 20, a0, 0.75f);
  sfx_trigger_wep(P.w_id[slot]);
}

// ---------------------------------------------------------------- Orbital Bombardment
// A marker follows an enemy for two seconds; then the beam falls, burns for two more, and ends in an explosion.
static void orb_boom_upd(Shot *s, float dt) { (void)dt; s->r = 35 * s->a * fminf(1, s->t / 0.12f); if (s->t > 0.75f) s->col = 0; }
static void orb_boom_draw(const Shot *s) {
  float z = 2 * s->a;
  q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_OrbitalBombardment_Explosion_GroundDecal].first, s->x, s->y, z, z, 1, 0, col_a(0xFFFFFF, 1 - powf(2, 10 * (s->t / 2 - 1))));
  if (s->t < 0.75f) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_OrbitalBombardment_Explosion, s->t, 16, 0), s->x, s->y, z, z, 1, 0, 0xFFFFFFFFu);
}
static void orb_upd(Shot *s, float dt) {   // st: 0 marking, 1 falling, 2 burning; c,d: off centre
  Enemy *e = s->tgt >= 0 ? shot_target(s) : NULL; (void)dt;
  if (e) { s->x = e->x; s->y = e->y; } else s->tgt = -1;
  if (s->st == 0 && s->t >= 2) { s->st = 1; sfx_trigger(SFX_ORB_FALL); }
  if (s->st == 1 && s->t >= 2.25f) {
    s->st = 2; s->col = 1; sfx_trigger_wep(s->wid);
    ember_burst(FX_Fire_Ember, s->x, s->y, 10, 60, 220, 0.5f, 1, 0.4f, 0xFFFFFF, HEX(0xff8040));
  }
  if (s->st == 2) {   // the burning ground: on and off every 0.2 s
    float k = s->t - 2.25f;
    s->col = !((int)(k / 0.2f) & 1);
    if (!s->col) shot_rehit(s);
    s->r = 24 * s->a * fminf(1, k / 0.25f);
    if (k >= 1.9f && !s->n) {
      St st = slot_stat(s->slot);
      s->n = 1;
      Shot *b = shot_new(s->slot, &st, s->x, s->y);
      b->dmg = st.dmg2; b->crit = 0; b->knock = 5; b->a = st.area; b->r = 1; b->life = 2; b->upd = orb_boom_upd; b->draw = orb_boom_draw; b->layer = L_FRONT;
      ember_burst(FX_Fire_Ember, s->x, s->y, 16, 80, 340, 0.6f, 1.2f, 0.4f, 0xFFFFFF, HEX(0xff8040));
      sfx_trigger(SFX_ORBITAL_BOOM);
    }
  }
}
static void orb_draw(const Shot *s) {
  float k = fminf(1, s->t / 0.5f), b = k - 1, z = 1 + 2.70158f * b * b * b + 1.70158f * b * b, top = P.y - cam_h() * 0.6f;   // OutBack
  float fade = s->t < 2 ? 1 : fmaxf(0, 1 - (s->t - 2) / 0.5f), l = s->t - 2.25f;
  q_fx(L_GROUND, BLEND_ADD, FX_SEQ[FX_OrbitalBombardment_Marker_Glow].first, s->x, s->y, z, z, 1, 0, col_a(0xFFFFFF, 0.7f * fade));
  q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_OrbitalBombardment_Marker].first + (int)(s->t * 8) % 4, s->x, s->y, z, z, 1, 0, col_a(0xFFFFFF, fade));
  if (s->st < 1) return;
  float yb = s->st == 1 ? top + (s->y - top) * fminf(1, (s->t - 2) / 0.25f) : s->y;
  int f = s->st == 1 || s->t - 2 < 0.19f ? fx_frame(FX_OrbitalBombardment_Intro_Laser, s->t - 2, 16, 0) : l > 1 ? fx_frame(FX_OrbitalBombardment_Anticipation_Laser, l - 1, 16, 0) : fx_frame(FX_OrbitalBombardment_Loop_Laser, l, 16, 1);
  for (float y = yb - 192; y > top - 192; y -= 192) q_fx(L_FRONT, BLEND_ALPHA, f, s->x, y, 1, 1, 1, 0, 0xFFFFFFFFu);   // the beam's picture repeats upwards
  if (s->st < 2) return;
  q_fx(L_GROUND, BLEND_ALPHA, fx_frame(FX_OrbitalBombardment_Loop_DOT, l, 12, 1), s->x, s->y, s->r / 25 * 1.5f, s->r / 25 * 1.5f, 1, 0, 0xFFFFFFFFu);
  q_fx(L_FRONT, BLEND_ALPHA, l < 0.19f ? fx_frame(FX_OrbitalBombardment_Intro_Impact, l, 16, 0) : l > 1 ? fx_frame(FX_OrbitalBombardment_Anticipation_Impact, l - 1, 16, 0) : fx_frame(FX_OrbitalBombardment_Loop_Impact, l, 16, 1), s->x, s->y, 1, 1, 1, 0, 0xFFFFFFFFu);
}
static void orb_fire(int slot, const St *st, int i) {
  Enemy *e = NULL; (void)i;
  for (int k = 0; k < 5; k++) {   // one that is not marked yet, if it finds one
    int used = 0;
    e = wep_random(P.x, P.y, 1e6f);
    for (int j = 0; e && j < shot_top; j++) used |= shots[j].alive && shots[j].upd == orb_upd && shots[j].tgt == (short)(e - enemies);
    if (!used) break;
  }
  float a = rnd_range(0, TAU_F), d = cam_h() * 0.5f * sqrtf(rndf());
  Shot *s = shot_new(slot, st, e ? e->x : P.x + cosf(a) * d, e ? e->y : P.y + sinf(a) * d);
  sfx_trigger(SFX_ORB_BLIP);
  shot_aim_at(s, e); s->a = st->area; s->col = 0; s->life = 4.25f; s->crit = 0; s->dmg += slot_stat2(slot, WR_ORBITAL_BOMBARDMENT_BLAST).dmg; s->upd = orb_upd; s->draw = orb_draw;
}

// ---------------------------------------------------------------- Ripper Pistol
// Poisoned bolts that burst into a cone of splinters, which share the damage between them.
static void ripper_poison(int slot, Enemy *e, const St *st) { if (wep_chance(st->chance)) st_dot(e, DOT_POISON, 5 * st->dmg, 5 * P.dur_mul, slot); }
static void ripper_split_hit(Shot *s, Enemy *e) { St st = slot_stat(s->slot); shot_hit(s, e, 1.0f); ripper_poison(s->slot, e, &st); }
static void ripper_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  shot_hit(s, e, 1.0f); ripper_poison(s->slot, e, &st);
  for (int i = 0; i < st.amount; i++) {
    Shot *b = shot_new(s->slot, &st, s->x, s->y);
    shot_vel(b, s->rot - (37.5f - 75.0f / (float)st.amount * (float)i) * DEG, st.speed * 1.65f);
    shot_anim(b, FX_RipperPistol_Bullet_B, 16, 1);
    b->dmg = st.dmg / (float)st.amount; b->sc = st.area; b->r = 5 * st.area; b->pen = 1; b->cull = b->walls = 1; b->hit = ripper_split_hit;
    b->hits[(e - enemies) >> 5] |= 1u << ((e - enemies) & 31);
  }
  sfx_trigger(SFX_RIPPER_SPLIT);
  Shot *f = shot_new(s->slot, NULL, s->x, s->y);
  shot_anim(f, FX_RipperPistols_Impact, 24, 0); f->anim_end = 1; f->col = 0; f->rot = s->rot;
}
static void ripper_fire(int slot, const St *st, int i) {
  float x = P.x, y = PY - 24; (void)i;
  Shot *s = shot_new(slot, st, x, y);
  shot_vel(s, P.moving ? P.facing_angle : wep_angle_to(x, y, wep_nearest(x, y, 1e6f)), st->speed * 1.65f);
  shot_anim(s, FX_RipperPistol_Bullet_A, 16, 1); shot_ghosts(s, 1, HEX(0x4b8f31)); s->g_a = 0.5f; s->g_sx = 1.5f; s->g_sy = 0.75f;
  s->sc = st->area; s->r = 5 * st->area; s->pen = 1; s->cull = s->walls = 1; s->hit = ripper_hit;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Remote Detonation
// Mechanical Bite's larger jaws. Lightning strikes where every other one closed, and stuns.
static float remote_r(const St *st) { return 25 * st->area; }
static void remote_pos(const St *st, float ang, float *x, float *y) { float o = remote_r(st) + 100; *x = P.x + sinf(ang) * o; *y = PY - 24 - cosf(ang) * o; }
static void remote_draw(const Shot *s) {
  if (s->idx & 1) return;
  float a = s->t < 0.05f ? s->t / 0.05f : s->t > 0.35f ? 1 - (s->t - 0.35f) / 0.2f : 1;
  q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_RemoteDetonation_Bite, s->t - 0.05f, 16, 0), s->c, s->d, s->sc, s->sc, 1, 0, col_a(0xFFFFFF, a));
}
static void remote_zap_hit(Shot *s, Enemy *e) { wep_hurt(e, s->dmg, 0, 0, s->slot); st_stun(e, 2 * P.dur_mul); }
static void remote_zap_go(Shot *s) {
  ember_burst(FX_Electricity_Spark, s->x, s->y, 10, 60, 260, 0.35f, 0.9f, 0.5f, HEX(0xc0e8ff), HEX(0x4090ff));   // no sound: the jaws' own clip holds the blast
}
static void remote_fire(int slot, const St *st, int i) {
  float x, y, h = 16 * st->area, r = remote_r(st);
  remote_pos(st, TAU_F * (float)i / (float)st->amount, &x, &y);
  for (int j = 0; j < 2; j++) {
    float sg = j ? 1.0f : -1.0f;
    Shot *s = shot_new(slot, st, x, y);
    shot_box(s, 60 * st->area, h, 0, 0);
    s->a = sg * (r - h * 0.25f); s->b = sg * h * 0.25f; s->c = x; s->d = y; s->sc = st->area; s->col = 0; s->life = 0.55f; s->idx = (unsigned char)j; s->upd = bite_upd; s->draw = remote_draw;
  }
  if (!(i & 1)) {
    Shot *z = shot_boom(slot, st, x, y, FX_RemoteDetonation_Explosion, 16, st->area, 50 * st->area, NULL);
    z->t = -0.05f; z->start = remote_zap_go; z->hit = remote_zap_hit; z->knock = 0; z->anim_end = 0; z->life = 1; z->loop = 1;
  }
  sfx_trigger_wep(P.w_id[slot]);
}
static void remote_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  if (w->n[0]) {
    int k0 = (int)(w->f[0] / TAU_F * (float)st->amount);
    w->f[0] += st->speed * dt;
    int k1 = (int)(w->f[0] / TAU_F * (float)st->amount);
    if (k1 > k0 && k1 < st->amount) remote_fire(slot, st, k1);
    if (w->f[0] >= TAU_F) w->n[0] = 0;
  }
  if ((w->timer -= dt) <= 0) { w->timer += wep_cycle(slot, st); w->n[0] = 1; w->f[0] = 0; w->vol++; remote_fire(slot, st, 0); }
}
static void remote_reticle(int slot, const St *st) {
  WepSlot *w = &wslot[slot];
  float x, y;
  if (!w->n[0]) return;
  remote_pos(st, w->f[0], &x, &y);
  q_fx_w(L_FRONT, BLEND_ALPHA, FX_MechanicalBite_Area, x, y, 2 * remote_r(st), 0, col_a(0xFFFFFF, 0.8f));
}

// ---------------------------------------------------------------- Bale Eye
// A lasgun shot through everything; around each enemy it hits, others may flee.
static void bale_fear(Shot *s, Enemy *e) { St st = slot_stat(s->slot); if (wep_chance(st.chance)) st_fear(e, st.dur); }
static void bale_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  shot_hit(s, e, 1.0f); st_weak(e, 0.5f, st.dur);
  Shot *b = shot_new(s->slot, &st, e->x, e->y);
  b->r = 32 * st.area; b->life = 0.5f; b->hit = bale_fear;
  Ember *g = ember(FX_Glow_32, e->x, e->y, 0, 0, 0.4f, st.area * 1.2f, st.area * 2, HEX(0xff2020), HEX(0xa00000)); g->a = 0.45f;
}
static void bale_fire(int slot, const St *st, int i) {
  Enemy *e = wep_nearest_seen(P.x, PY - 30); (void)i;
  Shot *s = shot_new(slot, st, P.x, PY - 30);
  shot_vel(s, (e ? atan2f(e->y - s->y, e->x - s->x) : P.facing_angle) + rnd_range(-2.5f, 2.5f) * DEG, st->speed * 1.65f * 2.0f);
  shot_anim(s, FX_BaleEye_A, 1, 1); s->blend = BLEND_ADD;
  s->a = s->x; s->b = s->y; s->c = 1.3f * UNIT * st->area; s->d = st->dmg; s->e = s->sc = st->area; s->alpha = 0.4f;
  s->r = 8 * st->area; s->ox = 15 * st->area; s->pen = st->pen; s->walls = 1; s->upd = lasgun_upd; s->hit = bale_hit;
  Ember *f = ember(FX_Glow_32, P.x, PY - 30, 0, 0, 0.25f, 2.2f, 0.6f, HEX(0xff4040), HEX(0xff0000)); f->follow = 1;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Gauntlets of Ultramar
// Power Fist punches, left and right in turn, that spray bolts while they swing.
static void ultra_bolt(Shot *f, float ang) {
  St b = slot_stat2(f->slot, WR_GAUNTLETS_OF_ULTRAMAR_BOLTER);
  Shot *s = shot_new(f->slot, &b, f->x + cosf(ang) * 30, f->y + sinf(ang) * 30);
  shot_vel(s, ang, b.speed * 1.65f * 2.0f);
  shot_anim(s, FX_GauntletsOfUltramar_Bullet, 22, 1);
  s->sc = b.area; s->r = 10 * b.area; s->pen = 1; s->cull = s->walls = 1; s->hit = bolt_hit; s->a = 18; s->b = FX_GauntletsOfUltramar_Explosion;
}
static void ultra_upd(Shot *s, float dt) {   // b: which way round, d: until the next bolts
  static const float A[] = {0, 0, 0.2f, 5, 0.5f, 32, 0.667f, -132, 0.783f, -160, 0.833f, -160, 1, -190}, O[] = {0, 0.6f, 0.583f, 0.6f, 0.75f, 0.8f}, Z[] = {0, 1, 0.5f, 2.2f, 0.833f, 3, 1, 1.1f}, C[] = {0, 0, 0.083f, 0, 0.5f, 1, 0.75f, 1, 1, 0};
  float a = P.facing_angle + s->b * (-90 - CURVE(A, s->t)) * DEG, o = CURVE(O, s->t) * UNIT * s->a;
  s->x = P.x + cosf(a) * o; s->y = PY - 13 + sinf(a) * o; s->rot = a + PI_F; s->flipy = s->b < 0 ? -1 : 1;
  s->sc = 0.35f * CURVE(Z, s->t) * s->a; s->alpha = CURVE(C, s->t); s->col = s->t >= 0.5f; s->ghosts = s->t > 0.517f ? 4 : 0;
  if (s->t < 0.5f || s->t > 0.833f || (s->d -= dt) > 0) return;
  s->d += slot_stat2(s->slot, WR_GAUNTLETS_OF_ULTRAMAR_BOLTER).repeat;
  for (int i = 0; i < 7; i++) ultra_bolt(s, a + (-30 + 10 * (float)i) * DEG);   // outwards, in a fan
  Ember *m = ember(FX_GauntletsOfUltramar_MuzzleFlash, s->x + cosf(a) * 20, s->y + sinf(a) * 20, 0, 0, 0.07f, s->sc, s->sc, 0xFFFFFF, 0xFFFFFF); m->rot = s->rot; m->follow = 1;
}
static void ultra_fire(int slot, const St *st, int i) {
  WepSlot *w = &wslot[slot];
  if (!i) w->n[0] ^= 1;
  Shot *s = shot_new(slot, st, P.x, PY);
  shot_anim(s, w->n[0] ? FX_GauntletsOfUltramar_Front : FX_GauntletsOfUltramar_Back, 1, 1); shot_ghosts(s, 4, HEX(0xa6fbff)); s->g_da = 0.12f; s->trail_dt = 0.03f;
  s->a = st->area; s->b = (w->n[0] ? 1.0f : -1.0f) * (i & 1 ? -1.0f : 1.0f); s->r = 27 * st->area; s->col = 0; s->life = 1; s->alpha = 0; s->upd = ultra_upd; s->hit = fist_hit;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Weapon of the Matriarch
// Ardent Blade grown larger; its flames burn on.
static void matri_burn(int slot, Enemy *e) {
  St st = slot_stat(slot);
  st_dot(e, DOT_BURN, ((wep_luck() - 1) * 0.1f + 1) * st.dmg2, 1.5f * P.dur_mul, slot);
}
static void matri_petal_hit(Shot *s, Enemy *e) { shot_hit(s, e, 1.0f); st_weak(e, 0.5f, 5); matri_burn(s->slot, e); }
static void matri_hit(Shot *s, Enemy *e) { shot_hit(s, e, 1.0f); matri_burn(s->slot, e); }
static void matri_upd(Shot *s, float dt) {   // as ardent_upd
  float c = s->c; int top = shot_top;
  ardent_upd(s, dt);
  if (s->c > c) {   // it has just let the petals go: they burn too
    (void)top;
    for (int i = 0; i < shot_top; i++) if (shots[i].alive && shots[i].slot == s->slot && shots[i].hit == petal_hit) { shots[i].hit = matri_petal_hit; shots[i].fx = shots[i].fx == FX_ArdentBlade_Rose_A ? FX_WeaponOfTheMatriarch_Rose_A : FX_WeaponOfTheMatriarch_Rose_C; }
  }
  float f = s->b, z = s->sc;
  if (s->t < 0.5f) {
    if (rndf() < 40 * dt) { Ember *e = ember(rnd_int(0, 1) ? FX_WeaponOfTheMatriarch_Rose_A : FX_WeaponOfTheMatriarch_Rose_C, s->x - f * 30 * z, s->y, rnd_range(-150, 150), rnd_range(-150, 60), 1.1f, 1, 0.8f, 0xFFFFFF, 0xFFFFFF); e->blend = BLEND_ALPHA; e->spin = rnd_range(-5, 5); e->drag = 1; }
    if (rndf() < 12 * dt) { Ember *e = ember(rnd_int(0, 1) ? FX_WeaponOfTheMatriarch_Dove_A : FX_WeaponOfTheMatriarch_Dove_B, s->x, s->y - 20, rnd_range(-90, 90), rnd_range(-130, -60), 1, 1.5f, 1.5f, 0xE0E0E0, 0xE0E0E0); e->blend = BLEND_ALPHA; }
  }
}
static void matri_fire(int slot, const St *st, int i) {
  Shot *s = shot_new(slot, st, P.x, PY - 16); (void)i;
  shot_anim(s, FX_WeaponOfTheMatriarch_Sword, 16, 1);
  s->dmg *= 1 + (wep_luck() - 1) * 0.1f; s->b = P.facing_x < 0 ? -1 : 1; s->c = 0.15f; s->life = st->dur * 1.1f; s->alpha = 0; s->upd = matri_upd; s->hit = matri_hit;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Assault Cannon
// Spins up over three seconds and follows the closest enemy until it overheats.
// f0: firing (-1: cooling), f1: until the next bullet, f2: angle, f3,f4: smoke position, f5: smoke time
static void assault_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  float y = PY - 30;
  Enemy *e = wep_nearest_seen(P.x, y);
  if (w->f[5] > 0) w->f[5] -= dt;
  if (w->n[0] == 0) {
    if (w->age < (film_mode ? 0.1f : 1)) return;
    if ((w->timer -= dt) > 0) return;
    sfx_trigger(SFX_ASSAULT_START);
    w->n[0] = 1; w->vol++; w->f[0] = 0; w->f[1] = 0; w->f[2] = e ? wep_angle_to(P.x, y, e) : rnd_range(0, TAU_F);
  }
  w->f[0] += dt;
  if (e) {
    float d = wep_angle_to(P.x, y, e) - w->f[2], m = 80 * DEG * dt;
    while (d > PI_F) d -= TAU_F;
    while (d < -PI_F) d += TAU_F;
    w->f[2] += clampf(d, -m, m);
  } else w->f[2] += 80 * DEG * dt;
  float cs = cosf(w->f[2]), sn = sinf(w->f[2]);
  for (w->f[1] -= dt; w->f[1] <= 0; ) {
    float a = w->f[2] + (float)rnd_int(-5, 5) * DEG, b = rnd_range(-0.5f, 0.5f);
    Shot *s = shot_new(slot, st, P.x + cosf(a) * 57.5f - sn * b, y + sinf(a) * 57.5f + cs * b);
    shot_vel(s, a, st->speed * 1.65f * 3.0f);
    shot_anim(s, FX_AssaultCannon_Bullet_A, 22, 1); s->sc = st->area; s->r = 8 * st->area; s->pen = st->pen; s->cull = s->walls = 1;
    w->f[1] += st->repeat * (3 - 2 * fminf(1, w->f[0] / 3));
    if (w->n[1]++ % 3 == 0) sfx_trigger_wep(s->wid);
  }
  if ((w->f[6] -= dt) <= 0) { w->f[6] = st->hit_delay; if (w->f[0] > 0.2f) wep_blast(slot, st, P.x + cs * 45, y + sn * 45, 20, 1); }   // the muzzle flame
  if (w->f[0] < st->dur) return;
  sfx_trigger(SFX_ASSAULT_END);
  w->n[0] = 0; w->timer = st->interval; w->f[3] = cs * 25 - 31; w->f[4] = sn * 25 - 48; w->f[5] = 1;
}
static void assault_draw(int slot, const St *st) {
  WepSlot *w = &wslot[slot]; (void)st;
  float cs = cosf(w->f[2]), sn = sinf(w->f[2]);
  if (w->n[0]) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_AssaultCannon_MuzzleFlash_A, elapsed, 22, 1), P.x + cs * 30, PY - 30 + sn * 30, 1.6f, 1.6f, cs, sn, 0xFFFFFFFFu);
  if (w->f[5] > 0) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_AssaultCannon_Smoke, 1 - w->f[5], 12, 0), P.x + w->f[3] + 31, PY - 30 + w->f[4] + 20, 1, 1, 1, 0, 0xFFFFFFFFu);
}

// ---------------------------------------------------------------- Side Sponsons
// Two bolters, above and below, sweeping between 10 and 90 degrees. f0: angle, n0: direction, n1: half step
static void spons_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  float k = clampf(st->speed * 0.5f, 0.1f, 5);
  if (!w->vol && w->f[0] == 0) w->f[0] = 10;
  w->f[0] += (w->n[0] ? -1 : 1) * dt * 80 / (st->dur / k);
  if (w->f[0] > 90) { w->f[0] = 90; w->n[0] = 1; }
  if (w->f[0] < 10) { w->f[0] = 10; w->n[0] = 0; }
}
static void spons_fire(int slot, const St *st, int i) {
  WepSlot *w = &wslot[slot];
  static unsigned char order[W_SLOTS][64];
  int n = st->amount < 64 ? st->amount : 64;
  float f = P.facing_x < 0 ? -1.0f : 1.0f;
  if (!i) {
    w->n[1] ^= 1;
    for (int k = 0; k < n; k++) { int q = rnd_int(0, k); order[slot][k] = order[slot][q]; order[slot][q] = (unsigned char)k; }
    for (int k = st->amount; k < 2 * st->amount; k++) wep_queue(slot, (float)k * st->repeat, k);
  }
  int low = i >= st->amount;
  float step = fminf(30, 10 + ((float)st->amount - 3) * 2.5f) * st->area * (w->n[1] ? 0.5f : 1.0f) / (float)st->amount;
  float a = w->f[0] + step * ((float)order[slot][(i % st->amount) & 63] - 0.5f * (float)(st->amount - 1)) + rnd_range(-2.5f, 2.5f);
  a = (low ? a : -a) * DEG;                       // the upper one points up
  if (f < 0) a = PI_F - a;
  Shot *s = shot_new(slot, st, P.x + f * (low ? 12 : -35), PY - (low ? 31 : 65));
  shot_vel(s, a, st->speed * 1.65f * 2.0f);
  shot_anim(s, FX_SideSponsons_Bullet, 12, 1);
  s->sc = st->area; s->r = 8 * st->area; s->pen = 1; s->cull = s->walls = 1; s->hit = bolt_hit; s->a = 18; s->b = FX_SideSponsons_Explosion; s->layer = low ? L_FRONT : L_BACK;
  if (!(i & 1)) sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Thorn of the White Rose
// Thrusts up and down in turn; each sends a burning fleur-de-lis across the field.
static void thorn_lis_hit(Shot *s, Enemy *e) { wep_hurt(e, s->dmg, s->knock, 0, s->slot); st_dot(e, DOT_BURN, DAMAGE_SCALE * P.might, 2 * P.dur_mul, s->slot); }
static void thorn_lis_go(Shot *s) { s->c = P.x + s->a * 0; s->d = PY - 16 + s->b * 60; s->x = s->c; s->y = s->d; }
static void thorn_lis_upd(Shot *s, float dt) {   // a: size, b: up/down, c,d: start
  float k = s->t / 2;
  s->x = s->c + (P.x - s->c) * k; s->y = s->d + (PY + s->b * 600 - s->d) * k; s->sc = 0.45f * s->a * fminf(1, s->t / 0.44f); s->r = 60 * s->a * fminf(1, s->t / 0.44f);
  s->alpha = fminf(1, (2 - s->t) / 0.25f);
  if (rndf() < 40 * dt) ember(FX_Fire_Ember, s->x + rnd_range(-1, 1) * 50 * s->a, s->y + rnd_range(-30, 40) * s->a, 0, -s->b * 30, 0.4f, 1.4f, 0.5f, 0xFFFFFF, HEX(0xff8040));
}
static void thorn_upd(Shot *s, float dt) {   // a: size, b: up/down, c,d: where it was let go
  static const float W[] = {0, 1, 0.646f, 1, 0.747f, 1.2f, 0.851f, 1};
  float k = fminf(1, s->t / 0.5f), len = 58 * s->a, o; (void)dt;
  if (!s->st) { s->c = P.x; s->d = PY - 16; }
  if (k >= 1 && !s->st) { s->st = 1; s->col = 0; }
  o = (1 - (1 - k) * (1 - k)) * 50 * s->a;
  s->x = s->c; s->y = s->d + s->b * (20 + o + len * 0.2f); s->e = CURVE(W, k); s->alpha = s->st ? 1 - (s->t - 0.5f) / 0.2f : 1;
  shot_box(s, 120 * s->a, 24 * s->a, 0, 0);
}
static void thorn_draw(const Shot *s) {
  static const float GLOW[] = {0, 0, 0.777f, 1, 0.951f, 0, 1, 0};
  float z = 0.9f * s->a, r = s->b < 0 ? 0 : PI_F, cs = cosf(r), sn = sinf(r);   // the pictures point up
  q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_ThornOftheWhiteRose_Sword].first, s->x, s->y, z * s->e, z, cs, sn, col_a(0xFFFFFF, s->alpha));
  q_fx(L_FRONT, BLEND_ADD, FX_SEQ[FX_ThornOftheWhiteRose_Thrust].first, s->x, s->y, z, z, cs, sn, col_a(0xFFFFFF, CURVE(GLOW, fminf(1, s->t / 0.5f))));
}
static void thorn_fire(int slot, const St *st, int i) {
  Shot *s = shot_new(slot, st, P.x, PY);
  float dir = i & 1 ? 1.0f : -1.0f;
  s->rot = dir * 90 * DEG; s->b = dir; s->a = st->area; s->life = 0.7f; s->upd = thorn_upd; s->draw = thorn_draw;
  Shot *l = shot_new(slot, st, P.x, PY);
  shot_anim(l, FX_ThornOftheWhiteRose_FleurDeLis, 8, 1);
  l->t = -0.35f; l->start = thorn_lis_go; l->upd = thorn_lis_upd; l->hit = thorn_lis_hit; l->dmg = st->dmg2; l->crit = 0; l->life = 2; l->b = dir; l->a = st->area * powf(1.1f, (float)(i / 2)); l->flipy = dir > 0 ? -1 : 1; l->layer = L_BACK;
  ember_burst(FX_Fire_Ember, P.x, PY - 16 + dir * 80, 10, 60, 320, 0.8f, 0.8f, 0.3f, 0xFFFFFF, HEX(0xff8040));
  if (i == 1) { sfx_trigger(SFX_THORN_UP); sfx_trigger(SFX_THORN_THRUST_UP); } else { sfx_trigger_wep(s->wid); sfx_trigger(SFX_THORN_THRUST_DOWN); }
}
static void thorn_tick(int slot, const St *st, float dt) {   // thrust, pause, thrust
  WepSlot *w = &wslot[slot];
  if ((w->timer -= dt) > 0) return;
  w->timer += st->interval + (float)st->amount * (0.5f + st->repeat); w->vol++;
  for (int i = 0; i < st->amount; i++) wep_queue(slot, (float)i * (0.5f + st->repeat), i);
}

// ---------------------------------------------------------------- Benediction of Fury
// A hammer blow at each side in turn that stuns, and a shockwave that rolls out from it.
static void bene_slam_hit(Shot *s, Enemy *e) { St st = slot_stat(s->slot); wep_hurt(e, s->dmg, s->knock, 0, s->slot); if (wep_chance(st.chance)) st_stun(e, P.dur_mul); }
static void bene_wave_hit(Shot *s, Enemy *e) { St st = slot_stat(s->slot); shot_hit(s, e, 1.0f); if (wep_chance(st.chance)) st_stun(e, P.dur_mul); }
static void bene_slam_upd(Shot *s, float dt) {   // a: size, b: side, c,d: offset from the player
  s->x = P.x + s->c; s->y = PY + s->d; s->col = s->t >= 0.3f && s->t < 0.45f;
  if (s->t < 0.35f) {
    float r = (s->t / 0.35f) * 90 * DEG, px = s->x + s->b * (-73 + 95 * sinf(r)) * s->a, py = s->y + (7 - 95 * cosf(r)) * s->a;
    if (rndf() < 50 * dt) ember(FX_Electricity_Spark, px, py, 0, 0, 0.25f, 0.8f, 0.8f, HEX(0xa0d8ff), HEX(0x4090ff));
  }
  if (!s->st && s->t >= 0.3f) { s->st = 1; ember_burst(FX_Electricity_Spark, s->x, s->y, 10, 80, 300, 0.35f, 0.9f, 0.4f, HEX(0xc0e8ff), HEX(0x4090ff)); sfx_trigger(SFX_BENE_HIT); }
}
static void bene_slam_draw(const Shot *s) {
  static const float A[] = {0, 0, 0.35f, 1, 0.85f, 1, 1, 0};
  if (s->t < 0.35f) {
    float k = s->t / 0.35f, r = s->b * k * 90 * DEG, cs = cosf(r), sn = sinf(r);
    q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_BenedictionOfFury_Crozius].first, s->x - s->b * 73.2f * s->a + sn * 60 * s->a, s->y + 7.5f * s->a - cs * 60 * s->a, s->b * s->a, s->a, cs, sn, col_a(0xFFFFFF, CURVE(A, k)));
  }
  if (s->t >= 0.3f && s->t < 0.3f + 9.0f / 16) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_BenedictionOfFury_Impact, s->t - 0.3f, 16, 0), s->x, s->y - 6, s->b * s->a, s->a, 1, 0, 0xFFFFFFFFu);
}
static void bene_wave_go(Shot *s) { s->x = P.x + s->c; s->y = PY + s->d; s->vx = s->b * s->e; }
static void bene_wave_upd(Shot *s, float dt) {
  s->alpha = fminf(1, (s->life - s->t) / 0.2f);
  if (rndf() < 24 * dt) ember(FX_Electricity_Spark, s->x - s->b * 10, s->y + rnd_range(-60, 60) * s->a, 0, 0, 0.25f, 0.6f, 0.6f, HEX(0xa0d8ff), HEX(0x4090ff));
}
static void bene_fire(int slot, const St *st, int i) {
  WepSlot *w = &wslot[slot];
  if (!i) w->n[0] = P.facing_x < 0 ? -1 : 1;
  float side = (float)w->n[0] * (i & 1 ? -1.0f : 1.0f), off = side * 85 * ((st->area - 1) * 0.666f + 1);
  Shot *h = shot_new(slot, st, P.x + off, PY - 10);
  h->a = st->area; h->b = side; h->c = off; h->d = -10; h->dmg = st->dmg2; h->crit = 0; h->col = 0; h->r = 40 * st->area; h->life = 0.9f; h->upd = bene_slam_upd; h->hit = bene_slam_hit; h->draw = bene_slam_draw;
  Shot *s = shot_new(slot, st, P.x + off, PY - 10);
  shot_anim(s, FX_BenedictionOfFury_Wave, 16, 1); shot_box(s, 40 * 0.7f * st->area, 131 * 0.7f * 0.75f * st->area, 0, 0);
  s->t = -0.45f; s->start = bene_wave_go; s->a = st->area; s->b = side; s->c = off; s->d = -10; s->e = st->speed * 1.65f * UNIT; s->sc = 0.7f * st->area; s->flipx = side < 0 ? -1 : 1; s->life = st->dur; s->upd = bene_wave_upd; s->hit = bene_wave_hit;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Fury of the Ancients
// A beam that turns towards the strongest enemy. What it hits may explode.
// f0: time left, f1: angle, f2: last turn, f3: until it looks for a target, f4: until it hurts again
static Enemy *fury_target(void) {
  Enemy *b = NULL; float bd = 0;
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive || !on_camera(e->x, e->y, 0)) continue;
    float d = dist2f(P.x, PY, e->x, e->y);
    if (!b || e->maxhp > b->maxhp || (e->maxhp == b->maxhp && d < bd)) { b = e; bd = d; }
  }
  return b;
}
static void fury_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  float x = P.x, y = PY - 35;
  Enemy *e = w->n[0] > 0 && enemies[w->n[0] - 1].alive && (int)enemies[w->n[0] - 1].uid == w->n[1] ? &enemies[w->n[0] - 1] : NULL;
  if ((w->timer -= dt) <= 0) {
    e = fury_target();
    if (!e) { w->timer = 0.25f; return; }
    w->timer += wep_cycle(slot, st); if (w->timer < 0) w->timer = 0;
    w->vol++; w->f[0] = st->dur; w->f[1] = wep_angle_to(x, y, e); w->f[2] = 1; w->f[3] = 0; w->f[4] = 0.15f;
    sfx_trigger_wep(P.w_id[slot]); sfx_trigger(SFX_FURY_START);
  }
  if (w->f[0] <= 0) return;
  w->f[0] -= dt; w->f[3] += dt;
  if (w->f[0] <= 0) sfx_trigger(SFX_FURY_END);
  if (!e && w->f[3] >= 0.25f) { w->f[3] = 0; e = fury_target(); }
  w->n[0] = e ? (int)(e - enemies) + 1 : 0; w->n[1] = e ? (int)e->uid : 0;
  float m = 40 * DEG * st->speed * dt, d = 0;
  if (e) {
    d = wep_angle_to(x, y, e) - w->f[1];
    while (d > PI_F) d -= TAU_F;
    while (d < -PI_F) d += TAU_F;
    d = clampf(d, -m, m); if (fabsf(d) > 1e-5f) w->f[2] = d;
  } else d = w->f[2] < 0 ? -m : m;   // sweeps on the way it was going
  w->f[1] += d;
  if ((w->f[4] -= dt) > 0) return;
  w->f[4] += st->hit_delay; if (w->f[4] < 0) w->f[4] = 0;
  float cs = cosf(w->f[1]), sn = sinf(w->f[1]), r = 16 * st->area, len = 666;
  for (int k = 0; k < HIT_ENEMIES; k++) {
    Enemy *q = &enemies[k];
    if (!q->alive) continue;
    float dx = q->x - x, dy = q->y - y, l = dx * cs + dy * sn, o = fabsf(-dx * sn + dy * cs);
    if (l < -r - q->radius || l > len + r + q->radius || o > r + q->radius) continue;
    float ex = q->x, ey = q->y;
    int crit = wep_chance(st->crit);
    wep_hurt(q, st->dmg * (crit ? st->crit_mul : 1), st->knock, crit, slot);
    if (rndf() < st->chance * stat_curse()) shot_boom(slot, st, ex, ey, FX_FuryOfTheAncients_Explosion, 16, st->area, 35 * st->area, NULL);
  }
  for (float l = r; l < len; l += 2 * r) destr_hit_radius(x + cs * l, y + sn * l, r, st->dmg);
}
static void fury_draw(int slot, const St *st) {
  const WepSlot *w = &wslot[slot];
  if (w->f[0] <= 0) return;
  float t = st->dur - w->f[0], cs = cosf(w->f[1]), sn = sinf(w->f[1]), x = P.x, y = PY - 35, a = fminf(1, fminf(t / 0.1f, w->f[0] / 0.15f)), z = 666.0f / 512;
  for (int i = 0; i < 2; i++)
    q_fx(L_FRONT, BLEND_ALPHA, t < 0.125f ? FX_SEQ[FX_FuryOfTheAncients_Beam_Intro].first : fx_frame(FX_FuryOfTheAncients_Beam, t, 16, 1), x + cs * (166.5f + 333 * (float)i), y + sn * (166.5f + 333 * (float)i), z, st->area, cs, sn, col_a(0xFFFFFF, a));
  q_fx(L_FRONT, BLEND_ALPHA, t < 0.15f ? FX_SEQ[FX_FuryOfTheAncients_Source].first + 9 + (int)(t * 20) % 3 : fx_frame(FX_FuryOfTheAncients_Source, t - 0.15f, 20, 1), x, y, 0.6f * st->area, 0.6f * st->area, cs, sn, col_a(0xFFFFFF, a));
}

// ---------------------------------------------------------------- Purgator Mirabilis
// Explosions rain on a strip above the player, each perhaps running on outwards. Coins taken since the
// last volley add explosions, quicken it, and the first of them brings it forward.
// f0: coins since the last volley, f1: the coin counter seen last, n0: brought forward
static void purg_upd(Shot *s, float dt) { (void)dt; s->r = s->a * fminf(1, s->t / 0.12f); if (s->t > 0.14f) s->col = 0; }
static void purg_boom(int slot, const St *st, float x, float y, float delay) {
  Shot *s = shot_new(slot, st, x, y);
  int k = rnd_int(0, 2);
  shot_anim(s, k == 0 ? FX_PurgatorMirabilis_Explosion_A : k == 1 ? FX_PurgatorMirabilis_Explosion_B : FX_PurgatorMirabilis_Explosion_C, 16, 0);
  s->anim_end = 1; s->sc = st->area; s->a = 25 * st->area; s->t = -delay; s->upd = purg_upd;
}
static void purg_fire(int slot, const St *st, int i) {
  float x = P.x + (rndf() - 0.5f) * 0.5f * cam_w(), y = PY - UNIT + (rndf() - 0.5f) * 0.2f * cam_h(), dx = x - P.x, dy = y - PY, l = sqrtf(dx * dx + dy * dy) + 0.01f, p = st->chance * wep_luck();
  purg_boom(slot, st, x, y, 0);
  for (int k = 1; k <= 7 && rndf() < p; k++, p *= 0.8f) purg_boom(slot, st, x + dx / l * 30 * (float)k, y + dy / l * 30 * (float)k, 0.1f * (float)k);
  if (i % 3 == 0) sfx_trigger_wep(P.w_id[slot]);
}
static void purg_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  float got = wep_coins - w->f[1];
  w->f[1] = wep_coins;
  if (got > 0) { w->f[0] += got; if (!w->n[0]) { w->n[0] = 1; w->timer = w->timer > 0.1f ? w->timer - 0.1f : 0; } }
  if ((w->timer -= dt) > 0) return;
  int n = st->amount + (int)fminf(50, w->f[0] / 5);
  float rep = fmaxf(0, st->repeat - (w->f[0] > 0 ? 0.1f : 0));
  w->vol++; w->timer = wep_cycle(slot, st); w->f[0] = 0; w->n[0] = 0;
  for (int i = 0; i < n; i++) wep_queue(slot, rep * (float)i, i);
}
