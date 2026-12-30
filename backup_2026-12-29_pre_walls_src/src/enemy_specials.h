// The enemies with a class of their own in the original: Grukk, the Weirdboy, the Big Mek, the Clawlord and so on.
// Which kind is which: EnemyVar.who (SP_, tools/gen_stages.py). Where the numbers are from: results/behaviour_spec.md.
// Positions as in the original's transforms: the middle between the feet; y up there, down here. Included by main.c after bullets.h.
#pragma once
#define WHO(e) (ENEMY_VARS[(e)->var].who)
static float feet_of(const Enemy *e) { return e->y + e->feet; }
static float hero_d2(float x, float y) { return dist2f(x, y, P.x, HERO_FEET); }
static int sp_side = 1;                                     // Skull Cannons come from the right and the left in turn
static float moon_t = 0; static int moon_seen = 0;          // the Malevolent Moon's phase (moon_now, 0: no moon) lasts 10 s
static struct { float t, v; } sp_bleed;                     // Scowlin' moon: seconds left, until the next
static struct { float x, y, t, own_dmg; } spores[8];        // clouds of Mork's Mighty Mushrooms
static short sp_ring[MAX_HAZARD]; static int sp_n = 0, sp_seen = 0; // those with something to draw, as the last step left it

static Enemy *sp_pal(const Enemy *e) { return e->pal_uid && enemies[e->pal].alive && enemies[e->pal].uid == e->pal_uid ? &enemies[e->pal] : NULL; }
static void sp_bind(Enemy *a, const Enemy *b) { a->pal = (short)(b - enemies); a->pal_uid = b->uid; }
static Enemy *sp_near(int var, const Enemy *e, float r) { float a = rnd_range(0, TAU_F), d = sqrtf(rndf()) * r; return spawn_var(var, e->x + cosf(a) * d, e->y + sinf(a) * d); }
static void sp_frenzy(Enemy *e, float sec) { if (e->fren_t <= 0) { sk_buff(e, 0.2f, 0, 0.2f); } e->fren_t = fmaxf(e->fren_t, sec); }
static int sp_harmless(const Enemy *e) { return e->ghosted || (WHO(e) == SP_BEAST && e->sp_ph); }
static int sp_follows(const Enemy *e) { // does not vanish when far away: comes back elsewhere
  int w = WHO(e); return e->is_boss || w == SP_WEIRDBOY || w == SP_BIOVORE || w == SP_CANNON || w == SP_AXE || w == SP_MANGLER;
}
static void sp_edge(Enemy *e) { // Skull Cannon: just beyond the right or the left edge
  sp_side = -sp_side; e->x = P.x - (float)sp_side * (view_w() * 0.5f + e->radius);
  if (!spot_free(e->x, e->y)) find_free_pos(&e->x, &e->y, WALL_R(e));
}
static void sp_moved(Enemy *e) { if (WHO(e) == SP_CANNON) sp_edge(e); Enemy *p = WHO(e) == SP_MANGLER ? sp_pal(e) : NULL; if (p) { p->x = e->x; p->y = e->y; } } // brought back
static void sp_spawned(Enemy *e, const EnemyVar *v) {
  e->gloom = (VAR_KEYS[e->var].facs >> FAC_GLOOMSPITE_GITZ & 1) && v->who != SP_MOON;
  switch (v->who) {
    case SP_GRUKK: e->sp_t = 0.75f; e->sp_n = 30; break;
    case SP_WEIRDBOY: e->sp_t = 1.125f; break;
    case SP_STOKER: e->sp_t = 10; break;
    case SP_MUSHROOM: e->sp_t = 0; break; // 750 ms less the 1100 of warning and pause: at once
    case SP_LOOTA: e->fire_timer = 1.125f; break;
    case SP_BIOVORE: e->fire_timer = 3; break;
    case SP_CANNON: sp_edge(e); break;
    case SP_SQUIG: e->ghosted = 1; break;
    case SP_GUN: e->dir_x = P.x < e->x ? -1 : 1; e->dir_y = 0; break;
  }
}

// ---------------------------------------------------------------- the Malevolent Moon
static int moon_gift(const Enemy *e, int m) { return e->gloom && ((m == 1 && ENEMY_VARS[e->var].bullet < 0) || (m == 4 && WHO(e) == SP_BOINGROT)); }
static void moon_light(Enemy *e) { // the light on it changes
  int was = moon_gift(e, e->moon), is = moon_gift(e, moon_now);
  if (was != is) { float k = is ? 1.0f : -1.0f; sk_buff(e, 0.2f * k, 0.1f * k, 0.2f * k); }
  e->moon = (unsigned char)moon_now;
}
static void moon_update(float et) {
  if (!moon_seen) { moon_now = 0; moon_t = 0; return; }
  moon_seen = 0;
  if (moon_now && (moon_t -= et) > 0) return;
  int p; do p = rnd_int(1, 4); while (p == moon_now);
  moon_now = p; moon_t = 10; sfx_trigger(SFX_MOON);
}

// ---------------------------------------------------------------- shots
static void sp_shoot(Enemy *e, int kind, float ox, float oy, float tx, float ty) {
  float x = e->x + ox * (float)(e->facing * look_face(&LOOKS[e->look])), y = feet_of(e) - oy;
  bullet_spawn(kind, x, y, atan2f(ty - y, tx - x), 1);
}
static void sp_shot(Enemy *e) { // what a shot of the table's kind does besides
  switch (WHO(e)) {
    case SP_LOOTA: sfx_trigger(SFX_LOOTA); break;
    case SP_CANNON: { // recoils by 15 px
      float dx = P.x - e->x, dy = HERO_FEET - feet_of(e), l = sqrtf(dx * dx + dy * dy) + 1e-3f; sfx_trigger(SFX_SKULL_SHOT);
      e->x -= dx / l * 15; e->y -= dy / l * 15; e->grow = -0.06f; } break;
  }
}
static void sp_mine(Enemy *e, int thrown) { // the Biovore's: flies at the hero at more than double speed for 2.5 s
  Enemy *m = spawn_var(VAR_SPOREMINE, e->x, e->y); if (!m || !thrown) return;
  float dx = P.x - m->x, dy = HERO_FEET - feet_of(m), l = sqrtf(dx * dx + dy * dy) + 1e-3f;
  m->dir_x = dx / l; m->dir_y = dy / l; m->run = 2 + e->spd_more; m->charging = 1; m->dash_t = 2.5f; m->pow_more = e->pow_more; sfx_trigger(SFX_BIOVORE);
}
static void rokkit_move(EProj *p, float dt) { // turns to where the hero was at the last full second, by 45 degrees a second; from half to full speed in 4 s
  float age = 60 - p->life, v = 175 * (0.5f + 0.5f * fminf(1, age * 0.25f)), a = atan2f(p->vy, p->vx);
  int seen = fabsf(p->x - cam_x - view_w() * 0.5f) < view_w() * 0.5f && fabsf(p->y - cam_y - view_h() * 0.5f) < view_h() * 0.5f;
  if ((p->aim_t -= dt) <= 0 && seen) { p->aim_t = 1; p->aim = atan2f(HERO_FEET - p->y, P.x - p->x); }
  float d = remainderf(p->aim - a, TAU_F), most = 0.7854f * dt; a += clampf(d, -most, most); p->vx = cosf(a) * v; p->vy = sinf(a) * v;
}
static void home_move(EProj *p, const EnemyBullet *b) { // 'Eadbanger: at the hero, as any walking enemy
  float dx = P.x - p->x, dy = HERO_FEET - p->y - b->up, l = sqrtf(dx * dx + dy * dy) + 1e-3f, v = enemy_px(b->speed); p->vx = dx / l * v; p->vy = dy / l * v;
}
static void shokk_start(EProj *p, const EnemyBullet *b) { // the Big Mek's blast: in an arc, 2 s at least
  float dx = P.x - p->x, dy = HERO_FEET - p->y - b->up, t = fmaxf(sqrtf(dx * dx + dy * dy) / fmaxf(1, enemy_px(b->speed)), 2);
  p->vx = dx / t; p->vy = dy / t - 200 * t; p->life = t;
  Hazard *h = hz_new(HZ_WARN, P.x, HERO_FEET, 60, t); h->uid = p->uid; sfx_trigger(SFX_WARNING);
}
static void special_end(EProj *p, const EnemyBullet *b) { // a rokkit or a blast bursts
  float y = p->y + b->up;
  if (b->fl & EB_ROKKIT) { hz_boom(p->x, y, 50, 10, 0); sfx_trigger(SFX_ROKKIT_BOOM); return; }
  for (int i = 0; i < hz_top; i++) if (hazards[i].kind == HZ_WARN && hazards[i].own < 0 && hazards[i].uid == p->uid) hazards[i].kind = HZ_NONE;
  hz_new(HZ_SHOKK, p->x, y, 60, 3); sfx_trigger(SFX_ENEMY_BOOM); // 96 px x 1.25
  for (int i = rnd_int(1, 5); i > 0; i--) { float a = rnd_range(0, TAU_F), d = sqrtf(rndf()) * 25; spawn_var(VAR_GRETCHIN, p->x + cosf(a) * d, y + sinf(a) * d); }
}

// ---------------------------------------------------------------- each for itself; dx, dy: from its feet to the hero's
static void grukk_update(Enemy *e, float et) {
  static const float SCATTER[22][2] = {{-5.7f, 9.6f}, {25.3f, 49.6f}, {-16, -46.6f}, {47.9f, -7}, {44.7f, -50}, {-9.3f, -42.1f}, {-11.7f, -27}, {-18.9f, 49.8f}, {9.3f, 39}, {-5.3f, 36}, {-2.3f, -21.1f}, {6.7f, 40.4f},
    {-36, 22.7f}, {-11.5f, 29.1f}, {-35, 11}, {-46.2f, -32.6f}, {20.2f, -6.7f}, {40.8f, 45}, {-15.3f, -2.8f}, {-16.2f, -47}, {39.3f, 19.9f}, {34.9f, -41.5f}};
  Enemy *q = sp_pal(e);
  if (!q) { // his squig; the first comes with him, later ones 1.25 s after the last is gone
    if (e->pal_uid && e->sk_t <= 0) e->sk_t = 1.25f;
    if ((e->sk_t -= et) <= 0) { if ((q = spawn_var(VAR_SQUIG, e->x + 40, e->y))) { if (e->pal_uid) e->sp_n = 10; sp_bind(e, q); sp_bind(q, e); } else e->sk_t = 1; }
  }
  if (e->sp_ph == 0) {
    if ((e->sp_t -= et) > 0) return;
    int sq = q && q->ghosted ? e->sp_n : 0, r = rnd_int(1, 70 + sq);
    if (r > 70) { q->ghosted = 0; q->charging = q->hold = 0; q->sp_t = 0; e->sp_t = 1.5f; return; }
    e->hold = 1; e->sp_ph = r <= 35 ? 1 : 2; e->burst = r <= 35 ? rnd_int(5, 15) : rnd_int(1, 3); e->sp_t = r <= 35 ? 0.125f : 0.75f; e->sk_len = (float)rnd_int(0, 21);
  }
  if ((e->sp_t -= et) > 0) return;
  if (e->sp_ph == 1) {
    const float *s = SCATTER[((int)e->sk_len + e->burst * 5) % 22]; // every one of them once before any comes again
    sp_shoot(e, ENEMY_VARS[e->var].bullet, -40, 22, P.x + s[0], HERO_FEET + s[1]); sfx_trigger(SFX_GRUKK_SHOT); e->sp_t += 0.125f;
  } else { sp_shoot(e, BULLET_ROKKIT, -40, 22, P.x, HERO_FEET); sfx_trigger(SFX_ROKKIT); e->sp_t += 0.75f; }
  if (--e->burst <= 0) { e->burst = 0; e->hold = 0; e->sp_ph = 0; e->sp_t = 1.5f; }
}
static void stay_near(Enemy *e, const Enemy *o, float r) { // goes with another one
  float dx = o->x - e->x, dy = feet_of(o) - feet_of(e), l = sqrtf(dx * dx + dy * dy);
  e->hold = l < r; e->charging = !e->hold; e->run = pace(e);
  if (e->charging) { e->dir_x = dx / l; e->dir_y = dy / l; }
}
static void squig_update(Enemy *e, float et) {
  const Enemy *o = sp_pal(e);
  if (e->ghosted && !o) { e->ghosted = 0; e->hold = e->charging = 0; e->sp_t = 0; } // on his own
  if (e->ghosted) { stay_near(e, o, 50); return; }
  if ((e->sp_t -= et) <= 0) { e->sp_t = rnd_range(0.5f, 2); sfx_trigger(SFX_SQUIG_BARK); }
}
#define FOOT_DOWN 0.5f
#define FOOT_STAND 0.25f
#define FOOT_CYCLE (FOOT_DOWN + FOOT_STAND + 2.0f)            // falls, stands, rises for 1 s, waits above for 1 s
static void weird_update(Enemy *e, float et) {
  if (e->sk & SK(SK_BOOM)) return; // counting down: enemy_skills.h
  e->sp_t -= et;
  if (e->sp_ph == 0) {
    if (e->sp_t > 0) return;
    int r = rnd_int(1, 100);
    if (r <= 60) { sp_shoot(e, BULLET_EADBANGER, 0, 0, P.x, HERO_FEET); sfx_trigger(SFX_EADBANGER); e->sp_t = 2; }
    else if (r <= 85) { // Foot of Gork
      float a = rnd_range(0, TAU_F), d = rnd_range(0, 150);
      e->sk_x = P.x + cosf(a) * d; e->sk_y = HERO_FEET + sinf(a) * d; e->sp_ph = 1; e->sk_len = -1; e->burst = rnd_int(1, 3);
      hz_new(HZ_WARN, e->sk_x, e->sk_y, 60, 1); sfx_trigger(SFX_WARNING);
    } else if (r <= 95) { // Da Jump: somewhere in sight, 150 px away at least both ways
      float w = view_w(), h = view_h(), x0 = cam_x, x1 = e->x - 150, y0 = cam_y, y1 = feet_of(e) - 150;
      if (e->x < cam_x + w * 0.5f) { x0 = e->x + 150; x1 = cam_x + w; }
      if (feet_of(e) < cam_y + h * 0.5f) { y0 = feet_of(e) + 150; y1 = cam_y + h; }
      e->sk_x = rnd_range(x0, x1); e->sk_y = rnd_range(y0, y1); find_free_pos(&e->sk_x, &e->sk_y, WALL_R(e));
      e->sp_ph = 2; e->sk_len = 0; hz_new(HZ_WARN, e->sk_x, e->sk_y, 60, 1); sfx_trigger(SFX_WARNING); sfx_trigger(SFX_DAJUMP);
    } else { e->sk |= SK(SK_BOOM); e->sk_t = 4; }
    return;
  }
  float was = e->sk_len; e->sk_len += et;
  if (e->sp_ph == 1) {
    if (e->sk_len < 0) return;
    float t = fmodf(e->sk_len, FOOT_CYCLE), t0 = was < 0 ? -1 : fmodf(was, FOOT_CYCLE);
    if (was < 0 || t < t0) { sfx_trigger(SFX_GORK_FOOT); e->healing = 0; } // healing: this stomp has struck
    if (t0 < FOOT_DOWN && t >= FOOT_DOWN) {
      shake_t = fmaxf(shake_t, 0.2f);
      for (int i = 0; i < MAX_ENEMIES; i++) { Enemy *o = &enemies[i]; if (o->alive && o != e && !o->ghosted && fabsf(o->x - e->sk_x) < 89 + o->radius && fabsf(feet_of(o) - e->sk_y) < 26 + o->radius) damage_enemy(o, 5 * DAMAGE_SCALE, 0, 0, 1, 0, -1); }
      if (!e->alive) return;
    }
    if (t >= FOOT_DOWN && t < FOOT_DOWN + FOOT_STAND && !e->healing && fabsf(P.x - e->sk_x) < 89 + HERO_R && fabsf(HERO_FEET - e->sk_y) < 26 + HERO_R) { e->healing = 1; damage_player(5 * power_of(e)); }
    if (e->sk_len >= FOOT_CYCLE * (float)e->burst - 1) { e->sp_ph = 0; e->sp_t = 2; e->healing = 0; e->burst = 0; }
    return;
  }
  if (e->sk_len > 1) { float t = (e->sk_len - 1) * 2; e->grow = 0.3f * sinf(t * TAU_F * 2.5f) * (1 - fminf(t, 1)); }
  if (e->sk_len < 1.5f) return;
  float jx = e->sk_x - e->x, jy = e->sk_y - feet_of(e), x = e->x, y = feet_of(e) - 25; e->grow = 0;
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *o = &enemies[i];
    if (!o->alive || (o != e && (!(VAR_KEYS[o->var].facs >> FAC_ORKS & 1) || dist2f(o->x, o->y, x, y) > 100 * 100))) continue;
    o->x += jx; o->y += jy;
  }
  e->sp_ph = 0; e->sp_t = 2;
}
static void mek_muzzle(const Enemy *e, float *x, float *y) { *x = e->x + 33.2f * (P.x < e->x ? -1.0f : 1.0f); *y = feet_of(e) - 34.4f; }
static void mek_update(Enemy *e, float et, float d2) {
  static unsigned turn = 0;
  e->sp_t -= et; e->sk_v -= et; e->sk_len += et; // until the next attack; until the next blast (sk_v)
  if (((++turn) & 15) == 0 || e->sp_n == 0) { // his three Gretchin; when one is left, two more come after 1.25 s
    int n = 0;
    for (int i = 0; i < MAX_ENEMIES; i++) n += enemies[i].alive && enemies[i].var == VAR_ASSISTANT && enemies[i].pal_uid == e->uid;
    if (e->sp_n == 0 || (n <= 1 && e->dash_t < 0 && elapsed >= -e->dash_t)) {
      for (; n < 3; n++) { Enemy *g = e->sp_n ? spawn_var(VAR_ASSISTANT, csx(P.x + (rnd_int(0, 1) ? 0.6f : -0.6f) * view_w()), e->y) : sp_near(VAR_ASSISTANT, e, 150); if (g) sp_bind(g, e); }
      e->sp_n = 1; e->dash_t = 0;
    } else if (n <= 1 && e->dash_t >= 0) e->dash_t = -(elapsed + 1.25f);
  }
  if (e->sp_ph == 0) {
    if (e->sp_t > 0 || d2 > 50000) return;
    int beam = e->sk_t <= elapsed, blast = e->sk_v <= 0;
    if (beam && (!blast || rndf() < 0.5f)) {
      float x, y; mek_muzzle(e, &x, &y); float dx = P.x - x, dy = HERO_FEET - y, l = sqrtf(dx * dx + dy * dy) + 1e-3f, far = fmaxf(view_w(), view_h());
      e->sp_ph = 1; e->sk_len = 0; e->hold = 1; e->sk_x = x; e->sk_y = y; e->dir_x = dx / l; e->dir_y = dy / l;
      Hazard *h = hz_new(HZ_LANE, x, y, 12.5f, 0.75f); h->x2 = x + e->dir_x * far; h->y2 = y + e->dir_y * far; sfx_trigger(SFX_WARNING);
    } else if (blast) { float x, y; mek_muzzle(e, &x, &y); bullet_spawn(BULLET_SHOKK, x, y, 0, 1); e->sk_v = 1 + rnd_range(0.75f, 1); e->sp_t = 1 + rnd_range(1, 1.25f); sfx_trigger(SFX_MEK_BEAM); }
    return;
  }
  if (e->sp_ph == 1) { if (e->sk_len >= 0.75f) { e->sp_ph = 2; e->sk_len = 0; sfx_trigger(SFX_MEK_BEAM); } return; }
  float len = fmaxf(view_w(), view_h()) * fminf(1, e->sk_len / 1.125f), px = P.x - e->sk_x, py = HERO_FEET - e->sk_y, along = px * e->dir_x + py * e->dir_y, off = fabsf(px * e->dir_y - py * e->dir_x);
  if (et > 0 && along > 0 && along < len + 17.5f && off < 17.5f + HERO_R) damage_player(25 * power_of(e));
  if (e->sk_len >= 3) { e->sp_ph = 0; e->hold = 0; e->sk_t = elapsed + rnd_range(1, 1.5f); e->sp_t = rnd_range(1, 1.25f); e->dir_x = e->dir_y = 0; }
}
static void clawlord_update(Enemy *e, float et, float dx, float dy, float d2) { // Cornered Rat
  if (e->sp_t > 0) e->sp_t -= et;
  e->sk_t += et; float l = sqrtf(d2) + 1e-3f;
  switch (e->sp_ph) {
    case 0: if (e->hp < e->hp_seen && e->sp_t <= 0 && d2 < 15000) { e->sp_ph = 1; e->sk_t = 0; e->sp_n = 1; e->charging = 1; } e->hp_seen = e->hp; break;
    case 1: e->dir_x = dx / l; e->dir_y = dy / l; e->run = enemy_px(350) / fmaxf(1, e->speed) * (e->slow_t > 0 ? fmaxf(0, 1 + e->slow_v) : 1);
      if (e->sk_t >= 4 || dist2f(e->x, e->y, P.x, HERO_Y) < (e->radius + HERO_R) * (e->radius + HERO_R)) { e->sp_ph = 2; e->sk_t = 0; e->charging = 0; e->hold = 1; }
      break;
    case 2: e->grow = 0.1f * (1 - fabsf(1 - fmodf(e->sk_t, 0.5f) * 4)); // swells twice
      if (e->sk_t < 1) break;
      e->grow = 0; e->hold = 0;
      if (e->sp_n >= 3) { e->sp_ph = 0; e->sp_t = 11; e->hp_seen = e->hp; e->dir_x = e->dir_y = 0; break; }
      { float a = atan2f(-dy, -dx) + rnd_range(-2.0944f, 2.0944f); e->dir_x = cosf(a); e->dir_y = sinf(a); e->run = enemy_px(200) / fmaxf(1, e->speed); e->charging = 1; e->sp_ph = 3; e->sk_t = 0; }
      break;
    case 3: if (e->sk_t >= 0.6f) { e->sp_ph = 4; e->sk_t = 0; e->charging = 0; e->hold = 1; } break;
    default: if (e->sk_t >= 0.2f) { e->sp_ph = 1; e->sk_t = 0; e->hold = 0; e->charging = 1; e->sp_n++; }
  }
}
static void stoker_update(Enemy *e, float et) {
  if ((e->sp_t -= et) > 0) return;
  float x = e->x + 32 * (float)e->facing, y = feet_of(e) - 20;
  if (!e->sp_ph) { e->sp_ph = 1; e->sp_t = 1; hz_own(hz_new(HZ_WARN, x, y, 56, 1), e); sfx_trigger(SFX_WARNING); return; }
  if (e->sp_ph == 1) { // the whip: him, and the servants of Khorne, whom it spurs on
    e->sp_ph = 2; e->sp_t = 0.35f;
    if (hero_in(x, y, 56 + HERO_R)) damage_player(10 * power_of(e));
    for (int i = 0; i < MAX_ENEMIES; i++) { Enemy *o = &enemies[i]; if (o->alive && o != e && (VAR_KEYS[o->var].facs >> FAC_BLADES_OF_KHORNE & 1) && dist2f(o->x, o->y, x, y) < (56 + o->radius) * (56 + o->radius)) sp_frenzy(o, 3); }
    return;
  }
  e->sp_ph = 0; e->sp_t = 10 - 0.35f;
}
// Wrath Axe. sk_t: since the warning ended. It lifts itself by 50 degrees until 0.917 s, comes down to 100 the other way until 1.333 s, then turns back for a second.
static float axe_angle(const Enemy *e) {
  float t = e->sk_t;
  if (e->sp_ph != 2) return 0;
  return t < 0.917f ? -50 * out_quad(t / 0.917f) : t < 1.333f ? -50 + 150 * (t - 0.917f) / 0.416f : 100 * (1 - out_quad(t - 1.333f));
}
static void axe_update(Enemy *e, float et, float dx, float dy) {
  if (e->sp_t > 0) e->sp_t -= et;
  if (!e->sp_ph) {
    if (e->sp_t > 0 || fabsf(dx) > 240 || fabsf(dy) > 50) return;
    e->sp_ph = 1; e->sk_t = 0; e->hold = 1; e->sk_v = dx < 0 ? -1 : 1; e->sk_x = e->x; e->sk_y = feet_of(e) - 20;
    Hazard *h = hz_new(HZ_LANE, e->sk_x, e->sk_y, 25, 1); h->x2 = e->sk_x + 400 * e->sk_v; h->y2 = e->sk_y; sfx_trigger(SFX_WARNING); return;
  }
  float was = e->sk_t; e->sk_t += et;
  if (e->sp_ph == 1) { if (e->sk_t >= 1) { e->sp_ph = 2; e->sk_t = 0; } return; }
  if (was < 1.083f && e->sk_t >= 1.083f) sfx_trigger(SFX_WRATHAXE);
  float d = (e->sk_t - 1.083f) * 600; // the slash
  if (d > 0 && d < 400 && et > 0) {
    float x = e->sk_x + d * e->sk_v;
    if (hero_in(x, e->sk_y, 25 + HERO_R)) damage_player(3 * e->dmg * power_of(e));
    int k = (int)(d / 30); if (k != (int)((was - 1.083f) * 20)) { Ember *m = ember(FX_WrathAxe_Fire1 + rnd_int(0, 2), x, e->sk_y + 12, 0, 0, 4.0f / 12, 1, 1, 0xFFFFFF, 0xFFFFFF); m->blend = BLEND_ALPHA; }
  }
  if (e->sk_t >= 2.333f) { e->sp_ph = 0; e->hold = 0; e->sp_t = ENEMY_VARS[e->var].fire_s > 2 ? ENEMY_VARS[e->var].fire_s : 10; }
}
static void mangler_update(Enemy *e, float et) {
  Enemy *p = sp_pal(e);
  if (!e->pal_uid) { // the first brings the other
    if ((p = spawn_var(E_MANGLER, e->x, e->y))) { sp_bind(e, p); sp_bind(p, e); p->sp_n = 1; p->is_boss = e->is_boss; p->var = e->var; p->maxhp = p->hp = e->maxhp; p->dmg = e->dmg; p->speed = e->speed; } else e->pal_uid = ~0u;
    return;
  }
  if (!p) { if (!e->sp_ph) { e->sp_ph = 1; sfx_trigger(SFX_CHAIN_BREAK); sk_buff(e, 0.25f, 0.25f, 0.25f); } return; } // the chain breaks
  if (e->sp_n) return; // the first one does it for both
  float dx = p->x - e->x, dy = p->y - e->y, l = sqrtf(dx * dx + dy * dy);
  if (l > 300) { float k = (l - 300) / l; p->x -= dx * k; p->y -= dy * k; dx = p->x - e->x; dy = p->y - e->y; l = 300; }
  float s = clampf(((P.x - e->x) * dx + (HERO_Y - e->y) * dy) / (l * l + 1), 0, 1);
  if (et > 0 && l > 1 && dist2f(e->x + dx * s, e->y + dy * s, P.x, HERO_Y) < (7.5f + HERO_R) * (7.5f + HERO_R)) damage_player(e->dmg * power_of(e));
}
static float gun_reach(const Enemy *e) { return view_w() * clampf((e->sp_t - 1) / 1.4f, 0, 1); }
static void gun_band(const Enemy *e, float *x, float *y) { float s, h = tall(e), w = (float)enemy_pic(e, &s)->w * s; *x = e->x + e->dir_x * w * 0.5f; *y = feet_of(e) - 0.2f * h; }
static void gun_update(Enemy *e, float et) {
  float w = view_w(), was = e->sp_t; e->sp_t += et;
  if (was < 1 && e->sp_t >= 1) sfx_trigger(SFX_RATTLING);
  if (e->dir_x * (e->x - P.x) > w * 0.5f + 60 && e->dir_x * (e->x - cam_x - w * 0.5f) > w * 0.5f + 60) { // out of sight: in again on one side or the other
    float side = rnd_int(0, 1) ? 1.0f : -1.0f; e->x = cam_x + w * 0.5f + side * (w * 0.5f + 40); e->y = cam_y + view_h() * 0.5f - e->feet; e->dir_x = -side; e->sp_t = 0;
  }
  e->dir_y = 0.25f * sinf(elapsed * 3);
  float x, y; gun_band(e, &x, &y); float r = gun_reach(e), a = (P.x - x) * e->dir_x;
  if (et > 0 && r > 0 && a > 0 && a < r + HERO_R && fabsf(HERO_Y - y) < 24 + HERO_R) damage_player(20);
}
static void mushroom_burst(const Enemy *e) {
  float y = feet_of(e) - 75; hz_new(HZ_SHROOM, e->x, y, 90, 10.0f / 16)->dmg = 0.5f * power_of(e); sfx_trigger(SFX_MUSHROOM);
  int k = 0; for (int i = 1; i < 8; i++) if (spores[i].t > spores[k].t) k = i; // the oldest
  for (int i = 0; i < 8; i++) if (spores[i].own_dmg <= 0) k = i;
  spores[k].x = e->x; spores[k].y = y; spores[k].t = -0.1f; spores[k].own_dmg = 1;
}
static void mushroom_update(Enemy *e, float et) {
  if ((e->sp_t -= et) > 0) return;
  if (!e->sp_ph) { e->sp_ph = 1; e->sp_t = 1; e->hold = 1; hz_new(HZ_WARN, e->x, feet_of(e) - 75, 90, 1); sfx_trigger(SFX_WARNING); }
  else { e->sp_ph = 0; e->hold = 0; e->sp_t = rnd_range(5.5f, 5.75f) - 1.1f; mushroom_burst(e); }
}
static void spores_update(float et) {
  int in = 0;
  for (int i = 0; i < 8; i++) {
    if (spores[i].own_dmg <= 0) continue;
    if ((spores[i].t += et) >= 5) { spores[i].own_dmg = 0; continue; }
    if (spores[i].t > 0 && hero_in(spores[i].x, spores[i].y, 100)) { in = 1; if (et > 0) hero_poison(12.5f, 5); }
  }
  arc.poison_mul = in ? 2 : 1;
  if (sp_bleed.t > 0 && et > 0) { sp_bleed.t -= et; if ((sp_bleed.v -= et) <= 0) { sp_bleed.v += 0.5f; if (P.invul < 1000) { P.hp -= 2.5f; hurt_timer = fmaxf(hurt_timer, 0.15f); } } }
}
static void fanatic_update(const Enemy *e) { // the ball on the chain, on the other side in the second half of its steps
  const Look *l = &LOOKS[e->look]; int f = (int)(e->anim_phase * (float)l->fps) % l->n; float x = e->x + 34 * (float)e->facing * (f >= 2 ? -1.0f : 1.0f);
  if (dist2f(x, feet_of(e) - 16, P.x, HERO_Y) < (16 + HERO_R) * (16 + HERO_R)) damage_player(e->dmg * power_of(e));
}
static void beast_update(Enemy *e, float et) {
  if (e->sp_ph) { if ((e->sk_t -= et) <= 0) { e->sp_ph = 2; float x = e->x, y = mid_y(e); damage_enemy(e, e->maxhp * 100, 0, 0, 0, 0, -1); hz_boom(x, y, 60, 50, 2); sfx_trigger(SFX_BEAST_DEATH); } }
  else if (e->hp < e->maxhp) e->hp = fminf(e->maxhp, e->hp + 0.05f * e->maxhp * et);
}
static void sp_update(Enemy *e, float et, float dx, float dy) {
  int who = WHO(e); float d2 = dx * dx + dy * dy;
  if (who == SP_MOON) { moon_seen = 1; }
  if ((who == SP_WEIRDBOY || who == SP_MEK || who == SP_STOKER || who == SP_AXE || who == SP_MOON || who == SP_MANGLER || who == SP_GUN) && sp_n < MAX_HAZARD) sp_ring[sp_n++] = (short)(e - enemies);
  if (who == SP_FURNACE) { sfx_trigger(SFX_FURNACE); return; } // its pause is as long as the clip: a loop
  if (e->stun_timer > 0 && who != SP_MANGLER && who != SP_BEAST) return;
  switch (who) {
    case SP_GRUKK: grukk_update(e, et); break;
    case SP_SQUIG: squig_update(e, et); break;
    case SP_WEIRDBOY: weird_update(e, et); break;
    case SP_MEK: mek_update(e, et, d2); break;
    case SP_ASSISTANT: { const Enemy *o = sp_pal(e); if (o) stay_near(e, o, 60); else e->hold = e->charging = 0; } break; // without him, at the hero
    case SP_CLAWLORD: clawlord_update(e, et, dx, dy, d2); break;
    case SP_STOKER: stoker_update(e, et); break;
    case SP_AXE: axe_update(e, et, dx, dy); break;
    case SP_MANGLER: mangler_update(e, et); break;
    case SP_GUN: gun_update(e, et); break;
    case SP_MUSHROOM: mushroom_update(e, et); break;
    case SP_FANATIC: if (et > 0) fanatic_update(e); break;
    case SP_BEAST: beast_update(e, et); break;
    case SP_CANNON: if (e->grow < 0) e->grow = fminf(0, e->grow + 0.3f * et); break;
    case SP_FELLWATER: // stands with a circle for 0.35 s, spits, stands on for 0.2 s and as long as the spitting lasts
      if (e->sp_ph && (e->sp_t -= et) <= 0) {
        const EnemyVar *v = &ENEMY_VARS[e->var];
        if (e->sp_ph == 1) { e->sp_ph = 2; e->burst = v->fire_n; e->burst_t = 0; e->sp_t = 0.2f + v->fire_gap * (float)v->fire_n; } else { e->sp_ph = 0; e->hold = 0; e->fire_timer = v->fire_s + rnd_range(-v->fire_rnd, v->fire_rnd); }
      } break;
  }
}
static int sp_fires(Enemy *e) { // the table's time to shoot has come: 1 when the kind does it in its own way
  switch (WHO(e)) {
    case SP_GRUKK: return 1;
    case SP_LOOTA: e->burst = rnd_int(4, 6); e->burst_t = 0; e->fire_timer = 2.25f; return 1;
    case SP_FELLWATER: if (e->sp_ph) return 1; e->sp_ph = 1; e->sp_t = 0.35f; e->hold = 1; hz_own(hz_new(HZ_WARN, e->x, feet_of(e) - 100, 30, 0.35f), e); sfx_trigger(SFX_WARNING); return 1;
  }
  return 0;
}
static int sp_dies(Enemy *e, int slain) { // its Wounds are gone; 1: it lives on. slain: by something that kills at once
  if (WHO(e) == SP_BEAST && !slain && e->sp_ph < 2) { e->hp = 1; if (!e->sp_ph) { e->sp_ph = 1; e->sk_t = 4; } return 1; } // the Beast of Nurgle blows itself up instead
  return 0;
}
static void stikk_drop(float x, float y);
static void sp_killed(Enemy *e, int slain) {
  const EnemyVar *v = &ENEMY_VARS[e->var];
  if (v->boom_look == 3 || v->boom_look >= 5) { float r = v->boom_look == 3 ? 60 : 50; hz_boom(e->x, mid_y(e), r, (v->boom_look == 3 ? 50 : v->boom_look == 5 ? 2 : 0) * power_of(e), v->boom_look == 3 ? 3 : 0); }
  switch (v->who) {
    case SP_MUSHROOM: if (!slain) mushroom_burst(e); break;
    case SP_BIOVORE: { float r = rndf(); for (int n = r < 0.3f ? 0 : r < 0.5f ? 1 : r < 0.7f ? 2 : 3; n > 0; n--) sp_mine(e, 0); } break;
    case SP_FURNACE: sfx_fade(SFX_FURNACE); break;
    case SP_MAKARI: stikk_drop(e->x, e->y); break;
  }
}
static void sp_touched(Enemy *e) { if (moon_now == 2 && e->gloom && P.invul <= 0) { if (sp_bleed.t <= 0) sp_bleed.v = 0.5f; sp_bleed.t = 2; hs_give(HS_BLEEDING, 2); } } // Scowlin' moon
static void sp_frame(float et) { moon_update(et); spores_update(et); sp_seen = sp_n; sp_n = 0; }
static void sp_reset(void) { sp_n = sp_seen = 0; moon_now = moon_seen = 0; moon_t = 0; sp_bleed.t = 0; memset(spores, 0, sizeof(spores)); arc.poison_mul = 1; sfx_fade(SFX_FURNACE); }

// ---------------------------------------------------------------- pictures, into the layers
static void foot_draw(const Enemy *e) {
  if (e->sk_len < 0) return;
  float t = fmodf(e->sk_len, FOOT_CYCLE), up, squash = 0, sh = 1, top = view_h(), wob = 0; int first = e->sk_len < FOOT_CYCLE, last = e->sk_len >= FOOT_CYCLE * (float)e->burst - 2;
  if (t < FOOT_DOWN) { float k = t / FOOT_DOWN; up = (first ? top : 250) * (1 - k * k * k); sh = first ? 2 - k : 0.85f + 0.15f * k; }
  else if (t < FOOT_DOWN + FOOT_STAND) { up = 0; squash = 0.12f * sinf((t - FOOT_DOWN) / FOOT_STAND * PI_F); }
  else if (t < FOOT_DOWN + FOOT_STAND + 1) { float k = out_quad(t - FOOT_DOWN - FOOT_STAND); up = (last ? top : 250) * k; sh = 1 - 0.15f * k; }
  else { up = 250; sh = 0.85f; wob = 6.3f * sinf(t * 25); }
  float gone = last && t > FOOT_DOWN + FOOT_STAND ? clampf((FOOT_DOWN + FOOT_STAND + 1 - t) / 0.25f, 0, 1) : 1;
  q_fx_w(L_GROUND, BLEND_ALPHA, FX_Weirdboy_Attack_FootOfGork_Shadow, e->sk_x, e->sk_y, 186 * sh, 0, col_a(0xFFFFFF, 0.7f * gone));
  const FxFrame *f = &FX_FRAMES[FX_SEQ[FX_Weirdboy_Attack_FootOfGork].first];
  q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_Weirdboy_Attack_FootOfGork].first, e->sk_x + wob, e->sk_y - up - (f->h - f->py) * 2 * (1 - squash), 2 * (1 + squash), 2 * (1 - squash), 1, 0, 0xFFFFFFFFu);
}
static void sp_draw(const Enemy *e) {
  const uint32_t W = 0xFFFFFFFFu; float feet = feet_of(e);
  switch (WHO(e)) {
    case SP_WEIRDBOY:
      if (e->sp_ph == 1) foot_draw(e);
      if (e->sp_ph == 2) { float s = 200.0f / 139 * fminf(1, e->sk_len), a = e->sk_len > 1 ? 1 - (e->sk_len - 1) * 2 : 1; q_fx(L_GROUND, BLEND_ALPHA, fx_frame(FX_Weirdboy_Attack_DaJump, e->sk_len, 16, 1), e->x, feet - 25, s, s, 1, 0, col_a(0xFFFFFF, clampf(a, 0, 1))); }
      break;
    case SP_MEK: if (e->sp_ph == 2) { // the beam, piece by piece
        float len = fmaxf(view_w(), view_h()) * fminf(1, e->sk_len / 1.125f), a = clampf((3 - e->sk_len) / 0.25f, 0, 1); int f = fx_frame(FX_BigMek_Attack_Beam, e->sk_len, 16, 1);
        for (float d = 46; d < len + 46; d += 92) q_fx(L_FRONT, BLEND_ALPHA, f, e->sk_x + e->dir_x * d, e->sk_y + e->dir_y * d, 1, 1, e->dir_x, e->dir_y, col_a(0xFFFFFF, a));
        q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_BigMek_Attack_Beam_Portal, e->sk_len, 16, 1), e->sk_x, e->sk_y, 0.6f, 0.6f, 1, 0, col_a(0xFFFFFF, a));
      } break;
    case SP_STOKER: if (e->sp_ph == 2) {
        float t = 0.35f - e->sp_t, s = 2 * fminf(1, t / 0.1f), a = t < 0.1f ? 1 : (0.35f - t) / 0.25f;
        q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_Bloodstoker_Attack_Whip, t, 12, 0), e->x + 32 * (float)e->facing, feet - 20, s * (float)e->facing, s, 1, 0, col_a(0xFFFFFF, clampf(a, 0, 1)));
      } break;
    case SP_AXE: if (e->sp_ph) {
        float s = (float)e->facing; int k = e->sp_ph == 1 ? (int)(e->sk_t * 12) % 6 : (int)((1 + e->sk_t) * 12) % 6; float a = e->sp_ph == 1 ? fminf(1, e->sk_t * 2) : clampf((2.333f - e->sk_t) * 2, 0, 1);
        q_fx(L_BACK, BLEND_ALPHA, FX_SEQ[FX_E_Cha_WrathAxe_FlameB].first + k, e->x + 5 * s, feet - 40, -s, 1, 1, 0, col_a(0xFFFFFF, a));
        q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_E_Cha_WrathAxe_FlameF].first + k, e->x + 5 * s, feet - 40, -s, 1, 1, 0, col_a(0xFFFFFF, 0.7f * a));
      } break;
    case SP_MOON: if (moon_now) { // Grinnin', Scowlin', Sulkin', Cacklin'
        static const uint32_t C[4] = {0xffb200, 0xcf0000, 0x00b8ff, 0x45c424}; float t = 10 - moon_t, s = fminf(1, t / 0.35f), a = t < 0.525f ? 1 : clampf(1 - (t - 0.525f) / 0.35f, 0.35f, 1);
        q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_BellOfDoom_Attack_TollOfDoom].first, e->x, feet - 50, s, s, 1, 0, col_a(HEX(C[moon_now - 1]), 0.47f * a));
      } break;
    case SP_MANGLER: { const Enemy *p = sp_pal(e); if (p && !e->sp_n) {
        static const float AT[6][2] = {{12, 24}, {10, 60}, {12, 65}, {8, 65}, {4, 36}, {10, 24}}; float ax[2], ay[2]; const Enemy *w[2] = {e, p};
        for (int i = 0; i < 2; i++) { const Look *l = &LOOKS[w[i]->look]; const float *o = AT[(int)(w[i]->anim_phase * (float)l->fps) % 6]; ax[i] = w[i]->x + o[0] * (float)w[i]->facing; ay[i] = feet_of(w[i]) - o[1]; }
        float dx = ax[1] - ax[0], dy = ay[1] - ay[0], l = sqrtf(dx * dx + dy * dy) + 1e-3f, step = 60 * 10.0f / 21; int n = (int)(l / step) + 1; // 10 px wide
        for (int i = 0; i < n; i++) { float d = ((float)i + 0.5f) * l / (float)n; q_fx(L_BACK, BLEND_ALPHA, FX_SEQ[FX_ManglerSquigs_Chain].first, ax[0] + dx / l * d, ay[0] + dy / l * d, l / (float)n / 60, 10.0f / 21, dx / l, dy / l, W); }
      } } break;
    case SP_GUN: { float x, y, r = gun_reach(e); gun_band(e, &x, &y);
        if (e->sp_t < 1) { float a = 0.35f * (1 - fabsf(1 - fmodf(e->sp_t, 0.667f) * 3)); q_strip(L_GROUND, BLEND_ALPHA, x, y, x + e->dir_x * view_w(), y, 48, 48, col_a(HEX(0xcf0026), clampf(a, 0, 1)), col_a(HEX(0xcf0026), clampf(a, 0, 1))); }
        for (int i = 0; i < 22 && r > 0; i++) { uint32_t h = (e->uid * 7919u + (uint32_t)i) * 2654435761u; float d = fmodf(elapsed * 900 + (float)(h >> 20), view_w()), oy = (float)(h & 1023) / 1024 * 44 - 22; if (d < r) q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_RattlingGun_Attack_Bullets].first, x + e->dir_x * d, y + oy, e->dir_x, 1, 1, 0, W); }
      } break;
  }
}
static void specials_draw(void) { // with the weapons
  for (int i = 0; i < sp_seen; i++) if (enemies[sp_ring[i]].alive) sp_draw(&enemies[sp_ring[i]]);
  for (int i = 0; i < 8; i++) if (spores[i].own_dmg > 0 && spores[i].t > 0) {
    float t = spores[i].t, a = clampf(fminf(t / 0.33f, (5 - t) / 2), 0, 1), x = spores[i].x, y = spores[i].y;
    q_fx_w(L_GROUND, BLEND_ALPHA, FX_Circle_EdgeBlurred, x, y, 200, 0, col_a(HEX(0x54384e), 0.35f * a));
    for (int k = 0; k < 14; k++) { // shortcut: 14 larger puffs instead of 160
      float w = (float)k * 2.4f, d = 90 * sqrtf(((float)k + 0.5f) / 14), b = 0.5f + 0.5f * sinf(t * 1.6f + (float)k * 1.9f);
      q_fx_w(L_FRONT, BLEND_ALPHA, FX_MorksMushroom_Attack_Area_Particle, x + cosf(w) * d, y + sinf(w) * d - b * 4, 46, w, col_a(HEX(0xa87a9b), 0.27f * a * b));
    }
  }
}
