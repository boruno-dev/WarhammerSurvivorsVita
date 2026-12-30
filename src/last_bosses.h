// The other five last bosses: Norn Emissary, Great Unclean One, Trugg, Vizzik Skour and Skarbrand. How they come,
// when they can be hurt and how it all ends is in ghazghkull.h, which includes this file; here is what each of them
// does. Where the numbers are from: results/behaviour_spec.md. A unit of the original is 100 px.
#pragma once
#define UNTIL_KILL 300                   // Vizzik's patience once he can be hurt, seconds
static struct {
  float cd, act_t, hold_t;        // until the next attack; how long the present one runs; how long the boss stands
  int act, left, dir;
  float heal_t, heal_cd, heal_at; int heals;       // healing itself
  int step[3]; float every[3], step_cd[3];         // which row of a table of thresholds counts, how often it acts, until it does
  int norn_st, seq, seq_ph; float seq_t, seq_next, seq_off, seq_dir; // the Norn Emissary's bullets
  float rats_t, melee_cd, wait;          // Vizzik
  float rage; int slashes, charges;      // Skarbrand
  int wrath, charged; float wrath_t, wrath_cd, wx, wy, tx, ty;
  int slash, cut; float slash_t, slash_cd, far_t, ox, oy;
  float beam; int seized; float end_t;   // the ability that ends the hero
} lbs[2];
#define lb lbs[gz_i]
typedef struct { float hp; int on; float every, a, b, c, d; } BossStep; // from this part of its Wounds on

enum { BA_LINE, BA_MAGIC, BA_VOMIT, BA_LASER, BA_TRAIL, BA_FISSURE, BA_SLASH, BA_CLAW, BA_SWEEP, BA_CLUB, BA_SLAM, BA_BURST };
typedef struct { unsigned char kind, look, hit, own; float x, y, vx, vy, t, dur, dmg, next, a, b; } BossAt; // a, b: see each kind
#define MAX_BAT 512
static BossAt bats[MAX_BAT];
static BossAt *bat_new(int kind, float x, float y, float dur, float dmg) {
  static BossAt none; BossAt *a = bat_n < MAX_BAT ? &bats[bat_n++] : &none;
  *a = (BossAt){.kind = (unsigned char)kind, .own = (unsigned char)gz_i, .x = x, .y = y, .dur = dur, .dmg = dmg};
  return a;
}
static int hero_near(float x, float y, float r) { return dist2f(P.x, HERO_Y, x, y) < (r + HERO_R) * (r + HERO_R); }
static int hero_box(float x, float y, float w, float h) { return fabsf(P.x - x) < w * 0.5f + HERO_R && fabsf(HERO_FEET - y) < h * 0.5f + HERO_R; }
static float lb_power(void) { return gz.who == LB_SKAR ? lb.rage : 1; }
static void lb_mouth(const Enemy *e, float *x, float *y) {
  const EnemyVar *v = &ENEMY_VARS[e->var];
  *x = gz.x + (float)(v->ox * e->facing * look_face(&LOOKS[e->look])); *y = gz.y + e->feet - (float)v->oy;
}
static void lb_begin(void) {
  memset(&lb, 0, sizeof(lb)); lb.rage = 1; lb.slashes = lb.charges = 2; lb.seq_dir = 1;
  lb.step[0] = lb.step[1] = lb.step[2] = -1;
  if (gz.who == LB_NORN) lb.step[0] = 0;
  if (gz.who == LB_GUO) { lb.cd = 0.1f; lb.heal_at = 0.5f; }
  if (gz.who == LB_TRUGG) { lb.cd = 5; lb.heal_at = 0.65f; }
  if (gz.who == LB_SKAR) { lb.slash_cd = 0.1f; lb.wrath_cd = 8; }
}
// The last row whose threshold has been passed; a boss that heals does not go back.
static const BossStep *lb_steps(int which, const BossStep *s, int n, float hp) {
  for (int i = lb.step[which] + 1; i < n; i++) if (hp <= s[i].hp) { lb.step[which] = i; lb.step_cd[which] = s[i].every; }
  return lb.step[which] >= 0 ? &s[lb.step[which]] : NULL;
}
static int lb_due(int which, const BossStep *s, float dt) { // time for that ability?
  if (!s || !s->on || (lb.step_cd[which] -= dt) > 0) return 0;
  lb.step_cd[which] = s->every; return 1;
}
static void gz_strike(void);
static void lb_warn(float x, float y, float r, float sec) { hz_new(HZ_WARN, x, y, r, sec); sfx_trigger(SFX_WARNING); }
static void lb_heal(Enemy *e, float dt, float part, float lo, float hi, float cd, int uses) { // over five seconds
  if (lb.heal_t > 0) { lb.heal_t -= dt; e->hp = fminf(e->maxhp, e->hp + e->maxhp * part * dt / 5); return; }
  if (lb.heal_cd > 0) { lb.heal_cd -= dt; return; }
  if (!gz.can_die || lb.heals >= uses || e->hp > e->maxhp * lb.heal_at) return;
  lb.heals++; lb.heal_t = 5; lb.heal_cd = cd; lb.heal_at = rnd_range(lo, hi);
  if (gz.who == LB_TRUGG) { float s = (1 + 0.065f * (float)lb.heals) / (1 + e->grow); e->grow = 0.065f * (float)lb.heals; e->radius *= s; e->feet *= s; gz.mid *= s; }
  log_line("last boss: heals itself, time %d, at %.1f s", lb.heals, elapsed);
}

// ---------------------------------------------------------------- how they move
static void lb_move(Enemy *e, float dt, float dx, float dy, float len) {
  float v = enemy_px(gz.can_die ? LASTS[gz.who].speed : LASTS[gz.who].fast), keep = 0, k = e->hp / e->maxhp;
  if (gz.who == LB_NORN) {
    if (gz.can_die) v = enemy_px(k <= 0.35f ? 220 : k <= 0.66f ? 180 : 300);
    if (gz.can_die && k <= 0.35f) keep = 173;
    if (gz_ph == GZ_KILL) keep = 122;
  }
  if (gz.who == LB_VIZZIK) { keep = 224; if (gz_ph == GZ_KILL) { v = enemy_px(800); keep = 0; dy = P.y - 170 - gz.y; len = sqrtf(dx * dx + dy * dy) + 0.001f; if (lb.seized) v = 0; } }
  if (gz.who == LB_SKAR) v *= lb.rage;
  v *= dt;
  if (lb.wrath) { // carried from edge to edge of the screen, slow at both ends
    float d = lb.wrath == 1 ? (lb.charged ? 0.1f : 2.25f) : 2, p = clampf(lb.wrath_t / d, 0, 1);
    p = p < 0.5f ? 8 * p * p * p * p : 1 - 8 * (1 - p) * (1 - p) * (1 - p) * (1 - p);
    gz.x = lb.wx + (lb.tx - lb.wx) * p; gz.y = lb.wy + (lb.ty - lb.wy) * p;
  } else if (lb.hold_t > 0) lb.hold_t -= dt;
  else if (keep > 0 && len < keep) { gz.x -= dx / len * v; gz.y -= dy / len * v; }
  else if (len > v && (keep == 0 || len > keep + 8)) { gz.x += dx / len * v; gz.y += dy / len * v; }
  if (gz_ph == GZ_FIGHT && !lb.wrath && culled(e)) outer_point(&gz.x, &gz.y);
}
static int lb_touches(void) { return gz.who != LB_VIZZIK && lb.wrath != 1; }

// ---------------------------------------------------------------- Norn Emissary
typedef struct { int n; float every, wait, last, speed; int aim; float from, cone, bounds, turn, wild; unsigned skip; } BulletRow;
static const BulletRow NORN_ROWS[5] = { // the first one while it is hale, then the others in turn
  {1, 2.5f, 1, 70, 1.2f, 1, 0, 30, 45, 5, 0, 0}, {3, 0.5f, 2.5f, 10, 1.7f, 1, 0, 45, 45, 5, 0, 0},
  {28, 0.8f, 2.5f, 10, 2, 0, 360, 360, 360, 20, 0, 0xF000}, {14, 0.6f, 2.5f, 10, 2, 0, 0, 360, 360, 8, 0, 0}, {5, 0.3f, 2.5f, 10, 2.76f, 1, 183, 26, 0, 0, 0, 0xF}};
static const BossStep NORN_LINES[5] = {{0.4f, 1, 8, 2, 2}, {0.3f, 1, 7, 3, 2}, {0.2f, 1, 4, 1, 2}, {0.15f, 0, 6, 3, 3}, {0.1f, 0, 10, 0, 0}};
static void norn_fire(const BulletRow *r) {
  int full = r->cone == 360 && r->n > 1; float y = gz.y - gz.mid;
  float step = r->cone / (float)(full ? r->n : r->n > 2 ? r->n - 1 : 1), start = r->aim ? atan2f(P.y - 15 - y, P.x - gz.x) * 180 / PI_F - r->bounds * 0.5f : r->from;
  if (r->n == 1) step *= 0.5f;
  for (int i = 0; i < r->n; i++) {
    if ((r->skip >> i) & 1u) continue;
    float a = (start + lb.seq_off + step * (float)(r->n == 1 ? 1 : i)) * PI_F / 180;
    EProj *p = gz_bullet(BULLET_STRONG, a, 1.5f, 14);
    if (p) { p->vx *= r->speed; p->vy *= r->speed; }
  }
  if (r->bounds >= 360) lb.seq_off = fmodf(lb.seq_off + r->turn, 360);
  else {
    float o = lb.seq_off + r->turn * lb.seq_dir;
    if (o < 0 || (r->bounds > r->cone ? r->cone : 0) + o > r->bounds) { o = lb.seq_off - r->turn * lb.seq_dir; lb.seq_dir = -lb.seq_dir; }
    lb.seq_off = o;
  }
  sfx_trigger(SFX_NORN_SHOT);
}
static void norn_attacks(const Enemy *e, float dt) {
  float k = e->hp / e->maxhp; int low = k <= 0.75f;
  int st = !gz.can_die ? 1 : k > 0.66f ? 2 : k > 0.35f ? 3 : 4;
  if (st > lb.norn_st) { lb.norn_st = st; sfx_trigger(SFX_NORN_CHANGE); } // EvaluateEncounterStateTransition
  if (low && lb.seq == 0) { lb.seq = 1; lb.seq_ph = 0; lb.seq_t = 0.5f; }
  const BulletRow *r = &NORN_ROWS[lb.seq];
  lb.seq_t += dt;
  if (lb.seq_ph == 0 && lb.seq_t >= 0.5f) { lb.seq_ph = 1; lb.seq_t = 0; lb.seq_next = r->every; if (r->aim) lb.seq_off = (r->bounds - r->cone) * 0.5f; }
  else if (lb.seq_ph == 1 && lb.seq_t >= r->wait) { lb.seq_ph = 2; lb.seq_t = 0; }
  else if (lb.seq_ph == 2) {
    if (lb.seq_t >= lb.seq_next) { lb.seq_next += r->every; norn_fire(r); }
    if (lb.seq_t >= r->last) { lb.seq_ph = 0; lb.seq_t = 0; if (lb.seq) lb.seq = lb.seq % 4 + 1; }
  }
  const BossStep *s = lb_steps(1, NORN_LINES, 5, k);
  if (lb_due(1, s, dt)) { // lines across the screen, evenly spread
    int n = (int)s->a, m = (int)s->b;
    for (int i = 0; i < n; i++) bat_new(BA_LINE, cam_x + view_w() * (float)(i + 1) / (float)(n + 1), cam_y + view_h() * 0.5f, 3.5f, 28)->look = 1;
    for (int i = 0; i < m; i++) bat_new(BA_LINE, cam_x + view_w() * 0.5f, cam_y + view_h() * (float)(i + 1) / (float)(m + 1), 3.5f, 28);
    sfx_trigger(SFX_WARNING); sfx_trigger(SFX_NORN_ZONE);
  }
}

// ---------------------------------------------------------------- Great Unclean One
static void guo_attacks(Enemy *e, float dt) {
  lb_heal(e, dt, 0.1f, 0.35f, 0.9f, 45, 10);
  if (lb.heal_t > 0 || (lb.cd -= dt) > 0) return;
  lb.cd = 1.25f;
  int w = rnd_int(0, 99);
  if (w < 30) { // Putrid Vomit
    float x, y; lb_mouth(e, &x, &y);
    float dx = P.x - x, dy = P.y - 15 - y, l = sqrtf(dx * dx + dy * dy) + 0.001f;
    BossAt *a = bat_new(BA_VOMIT, x, y, 30, 5); a->vx = dx / l * 100; a->vy = dy / l * 100;
    sfx_trigger(SFX_GUO_VOMIT);
  } else if (w < 70) { // the Bilesword
    bat_new(BA_SWEEP, gz.x + 200 * (float)e->facing, gz.y + e->feet - 75 + 60, 0.875f, 5)->look = e->facing > 0;
    sfx_trigger(SFX_GUO_SWEEP);
  } else {
    int nurglings = rnd_int(0, 99) < 20;
    StageEvent s = {.kind = SE_SWARM, .var = nurglings ? E_NURGLING : E_PLAGUEBEARER, .n = (short)(nurglings ? rnd_int(30, 70) : 10), .dur = 18, .angle = -1};
    event_fire(&s);
  }
}

// ---------------------------------------------------------------- Trugg
static void trugg_attacks(Enemy *e, float dt) {
  lb_heal(e, dt, 0.25f, 0.1f, 0.65f, 10, 6);
  if (lb.act == 2 && (lb.act_t -= dt) <= 0) { // Elemental Magic: the next one is on its way
    float a = rnd_range(0, TAU_F), r = sqrtf(rndf()) * rnd_range(100, 500);
    BossAt *m = bat_new(BA_MAGIC, P.x + cosf(a) * r, HERO_FEET + sinf(a) * r, 1, 15);
    m->t = -1; m->look = (unsigned char)lb.dir; lb_warn(m->x, m->y, 60, 1);
    lb.act_t = 0.2f; lb.hold_t = 1.2f; if (--lb.left <= 0) lb.act = 0;
  }
  if ((lb.cd -= dt) > 0) return;
  lb.cd = 7;
  float dx = P.x - gz.x, dy = HERO_FEET - gz.y - e->feet;
  if (gz.can_die && dx * dx + dy * dy <= 60000) { // the club, from over his head round to his feet
    float x, y; lb_mouth(e, &x, &y);
    bat_new(BA_CLUB, x, y, 1.2f + 1.5f + 0.3f, 20)->look = e->facing > 0;
    lb_warn(x + 150 * (float)e->facing, y, 157, 1.2f); lb.hold_t = 3; sfx_trigger(SFX_TRUGG_SWEEP);
  } else if (!gz.can_die || rnd_int(0, 99) < 25) { bat_new(BA_SLAM, P.x, HERO_FEET, 1 + 0.625f + 0.75f, 20); lb_warn(P.x, HERO_FEET, 87, 1); }
  else { lb.act = 2; lb.act_t = 0; lb.left = rnd_int(11, 14); lb.dir = rnd_int(0, 3); }
}

// ---------------------------------------------------------------- Vizzik Skour
static const BossStep VIZ_LASER[8] = { // charging, up to full speed, life; damage
  {0.9f, 1, 2, 1, 1.5f, 3, 0}, {0.75f, 1, 1, 0.5f, 1, 2.5f, 10}, {0.7f, 1, 0.6f, 0.5f, 0.6f, 2, 10}, {0.6f, 0, 0.8f, 1, 0.01f, 3, 10},
  {0.38f, 1, 4, 1.5f, 1.5f, 3, 10}, {0.25f, 1, 2, 1, 1.5f, 3, 10}, {0.17f, 1, 1, 0.5f, 1, 2, 10}, {0.1f, 1, 0.5f, 0.5f, 0.5f, 2, 10}};
static const BossStep VIZ_FISSURE[7] = {{0.595f, 1, 7, 2}, {0.5f, 1, 6, 2}, {0.45f, 1, 5, 2}, {0.4f, 0, 1, 1}, {0.3f, 1, 7, 2}, {0.2f, 1, 6, 1}, {0.05f, 1, 5, 1}}; // seconds of falling
static const BossStep VIZ_RATS[5] = {{0.5f, 1, 6, 200, 1, 4}, {0.45f, 1, 10, 100, 0.6f, 5}, {0.44f, 0, 1, 200, 0.6f, 10}, {0.28f, 1, 10, 50, 1, 4}, {0.18f, 1, 8, 100, 1, 4}}; // how many, how often, how long
static void vizzik_attacks(const Enemy *e, float dt) {
  static const BossStep WHOLE = {1, 1, 4, 1.5f, 2, 4, 1};
  float k = e->hp / e->maxhp, x, y; lb_mouth(e, &x, &y);
  const BossStep *s = lb_steps(0, VIZ_LASER, 8, k); int due;
  if (s) due = lb_due(0, s, dt); else { s = &WHOLE; due = (lb.cd -= dt) <= 0; if (due) lb.cd = s->every; }
  if (due) {
    float dx = P.x - x, dy = P.y - y, l = sqrtf(dx * dx + dy * dy) + 0.001f;
    BossAt *a = bat_new(BA_LASER, x, y, s->c, s->d); a->t = -s->a; a->a = s->b; a->vx = dx / l; a->vy = dy / l;
    sfx_trigger(SFX_VIZZIK_LASER);
  }
  s = lb_steps(1, VIZ_FISSURE, 7, k);
  if (lb_due(1, s, dt)) for (int i = 0; i < 3; i++) { // around the hero, one after the other, never on him nor on another one: five tries
    float fx = 0, fy = 0; int clash = 1;
    for (int k = 0; k < 5 && clash; k++) {
      fx = P.x + view_w() * 0.75f * (rndf() - 0.5f); fy = HERO_FEET + view_h() * 0.75f * (rndf() - 0.5f); clash = 0;
      if (fabsf(fy - HERO_FEET) < 4 * HERO_R) fx += fx <= P.x ? -4 * HERO_R : 4 * HERO_R;
      for (int j = 0; j < bat_n; j++) clash |= bats[j].kind == BA_FISSURE && fabsf(bats[j].x - fx) < 100 && fabsf(bats[j].y - fy) < 35;
    }
    if (clash) continue;
    BossAt *f = bat_new(BA_FISSURE, fx, fy, s->a + 45 + 1.5f, 4);
    f->t = -0.2f * (float)i; f->a = s->a; f->vx = cam_x + view_w() * (0.25f + 0.5f * rndf()); f->vy = cam_y - view_h() * 0.1f; f->look = rndf() < 0.5f;
    if (!i) sfx_trigger(SFX_VIZZIK_FALL);
  }
  s = lb_steps(2, VIZ_RATS, 5, k);
  if (lb.rats_t > 0 && (lb.rats_t -= dt) <= 0) sp.again = 1;
  if (lb_due(2, s, dt)) { lb.rats_t = s->c; sp.again = 1; }
  if ((lb.melee_cd -= dt) <= 0 && dist2f(gz.x, gz.y, P.x, P.y) < 125 * 125) {
    float dx = P.x - gz.x, dy = P.y - gz.y, l = sqrtf(dx * dx + dy * dy) + 0.001f;
    lb.melee_cd = 5; BossAt *a = bat_new(BA_CLAW, gz.x, gz.y, 1, 5); a->vx = dx / l; a->vy = dy / l; sfx_trigger(SFX_GHAZ_SWEEP);
  }
}
static const SpawnMinute *lb_wave(const SpawnMinute *row) { // the rats he calls come on top of the wave
  static SpawnMinute r;
  if (gz.who != LB_VIZZIK || lb.rats_t <= 0 || gz_ph != GZ_FIGHT) return row;
  const BossStep *s = &VIZ_RATS[lb.step[2]];
  r = *row; if (r.ntypes < (int)(sizeof(r.types) / sizeof(short))) r.types[r.ntypes++] = VAR_VIZZIK_RAT;
  r.min = (short)s->a; r.freq_s = s->b;
  return &r;
}

// ---------------------------------------------------------------- Skarbrand
static const BossStep SKAR_RAGE[3] = {{0.8f, 1, 0, 3, 1.5f}, {0.4f, 1, 0, 4, 2}, {0.1f, 1, 0, 6, 3.5f}}; // slashes and charges; speed and strength
static void skar_edge(int i, float *x, float *y) { // corners and the middle of either side
  *x = cam_x + view_w() * (float)(i & 1); *y = cam_y + view_h() * 0.5f * (float)(i >> 1) + 50;
}
static void skar_windup(void) { // to the nearest of them; the charge goes to the one opposite
  float best = 1e18f, x, y; int at = 0;
  for (int i = 0; i < 6; i++) { skar_edge(i, &x, &y); float d = dist2f(x, y, gz.x, gz.y); if (d < best) { best = d; at = i; } }
  lb.wrath = 1; lb.wrath_t = 0; lb.dir = 5 - at; lb.wx = gz.x; lb.wy = gz.y; skar_edge(at, &lb.tx, &lb.ty);
  skar_edge(lb.dir, &x, &y);
  Hazard *h = hz_new(HZ_LANE, lb.tx, lb.ty, 50, lb.charged ? 0.6f : 2.25f); h->x2 = x; h->y2 = y; sfx_trigger(SFX_WARNING);
}
static void skar_attacks(const Enemy *e, float dt) {
  const BossStep *s = lb_steps(0, SKAR_RAGE, 3, gz.can_die ? e->hp / e->maxhp : 1);
  if (s && lb.rage != s->b) { lb.rage = s->b; lb.slashes = lb.charges = (int)s->a; shake_t = 0.5f; sfx_trigger(SFX_SKAR_ROAR); log_line("skarbrand: rage %d at %.1f s", lb.step[0] + 1, elapsed); }
  if (lb.wrath) {
    lb.wrath_t += dt;
    if (lb.wrath == 1 && lb.wrath_t >= (lb.charged ? 0.1f : 2.25f)) { lb.wrath = 2; lb.wrath_t = 0; lb.wx = lb.tx; lb.wy = lb.ty; skar_edge(lb.dir, &lb.tx, &lb.ty); sfx_trigger(SFX_SKAR_CHARGE); }
    else if (lb.wrath == 2 && lb.wrath_t >= 2) { if (++lb.charged >= lb.charges) { lb.wrath = 0; lb.wrath_cd = 8; } else skar_windup(); }
    return;
  }
  float dx = P.x - gz.x, dy = HERO_FEET - gz.y - e->feet, l = sqrtf(dx * dx + dy * dy) + 0.001f; dx /= l; dy /= l;
  if (lb.slash) { // Slaughter and Carnage
    lb.hold_t = 0.1f; lb.slash_t += dt;
    if (lb.cut < lb.slashes && lb.slash_t >= 0.3f) {
      lb.slash_t = 0; lb.cut++;
      BossAt *a = bat_new(BA_SLASH, gz.x + lb.ox, gz.y - gz.mid + lb.oy, 0.65f, 40 * lb.rage); a->look = e->facing > 0;
      lb.ox += dx * 20; lb.oy += dy * 20; sfx_trigger(SFX_SKAR_SLASH);
    } else if (lb.cut >= lb.slashes && lb.slash_t >= 1) { lb.slash = 0; lb.slash_cd = 5; }
    return;
  }
  if (gz.can_die && (lb.wrath_cd -= dt) <= 0) { lb.charged = 0; skar_windup(); return; }
  if ((lb.slash_cd -= dt) > 0) return;
  if (l < 300) { lb.slash = 1; lb.cut = 0; lb.slash_t = 0; lb.far_t = 0; lb.ox = dx * 100; lb.oy = dy * 100; lb_warn(gz.x + lb.ox, gz.y - gz.mid + lb.oy, 100, 0.3f); }
  else if ((lb.far_t += dt) > 8) { lb.far_t = 0; lb.slash_cd = 5; }
}

// ---------------------------------------------------------------- the end of a hero who came without the weapon
static void lb_kill(Enemy *e, float dt) {
  if (gz.who == LB_NORN) { // the Neurolance
    if (lb.beam == 0 && gz.t < 0.5f) return;
    if (lb.beam == 0) sfx_trigger(SFX_NORN_BEAM);
    if ((lb.beam = fminf(1, lb.beam + 4.29f * dt)) >= 1) { gz.stun = 1; if ((lb.end_t += dt) >= 2 && P.hp > 0) P.hp = 0; }
  } else if (gz.who == LB_VIZZIK) { // the Death Frenzy
    if (!lb.seized && (dist2f(gz.x, gz.y, P.x, P.y - 170) < 20 * 20 || gz.t > 4)) { lb.seized = 1; gz.stun = 1; sfx_trigger(SFX_VIZZIK_FRENZY); }
    if (lb.seized && (lb.end_t += dt) >= 3 && P.hp > 0) P.hp = 0;
  } else if ((gz.strike_t -= dt) <= 0) gz_strike();
  (void)e;
}
static void lb_attacks(Enemy *e, float dt) {
  if (gz.who == LB_NORN) norn_attacks(e, dt);
  if (gz.who == LB_GUO) guo_attacks(e, dt);
  if (gz.who == LB_TRUGG) trugg_attacks(e, dt);
  if (gz.who == LB_VIZZIK) { vizzik_attacks(e, dt); if (gz.can_die) lb.wait += dt; }
  if (gz.who == LB_SKAR) skar_attacks(e, dt);
}

// ---------------------------------------------------------------- what they have thrown, drawn or broken open
static void magic_status(int k) { // poison, fire, wounds, cold: one kind to a volley
  static const unsigned char HS[4] = {HS_POISONED, HS_BURNING, HS_WOUND, HS_CHILLED};
  if (k == 0) hero_poison(37.5f, 2.5f); else hs_give(HS[k & 3], 2.5f);
}
static void bats_update(float dt) {
  int keep = 0, was = gz_i;
  for (int i = 0; i < bat_n; i++) {
    BossAt b = bats[i], *a = &b; float x, y, before = a->t; int gone = 0;
    gz_i = a->own;
    const Enemy *e = &enemies[gz.slot];
    a->t += dt;
    switch (a->kind) {
      case BA_LINE: if (a->t > 1.5f && (a->look ? fabsf(P.x - a->x) : fabsf(HERO_Y - a->y)) < 15 + HERO_R) damage_player(a->dmg); break;
      case BA_MAGIC:
        if (a->t < 0) break;
        if (before < 0) { // it flies in an arc: never less than a second
          lb_mouth(e, &x, &y); x = gz.x + 40 * (float)e->facing; y = gz.y + e->feet - 160;
          float t = fmaxf(1, sqrtf(dist2f(a->x, a->y, x, y)) / enemy_px(600));
          a->vx = (a->x - x) / t; a->vy = (a->y - y) / t - 200 * t; a->dur = t; a->a = a->x; a->b = a->y; a->x = x; a->y = y; a->t = 0;
          sfx_trigger(SFX_TRUGG_MAGIC); bat_new(BA_BURST, x, y, 6 / 16.0f, 0)->look = (unsigned char)(4 + a->look);
        }
        a->vy += 400 * dt; a->x += a->vx * dt; a->y += a->vy * dt;
        if (hero_near(a->x, a->y, 7.5f)) { damage_player(a->dmg); magic_status(a->look); gone = 1; }
        if (a->t >= a->dur) { a->x = a->a; a->y = a->b; gone = 1; }
        if (gone) { b.kind = BA_BURST; b.t = 0; b.dur = 0.5f; gone = 0; static const short S[4] = {SFX_TRUGG_POISON, SFX_TRUGG_BURST, SFX_TRUGG_BLEED, SFX_TRUGG_SLOW}; sfx_trigger(S[a->look & 3]); }
        break;
      case BA_VOMIT:
        a->x += a->vx * dt; a->y += a->vy * dt;
        if (hero_near(a->x, a->y, 10)) { damage_player(a->dmg); hero_poison(0.15f, 1.5f); hs_give(HS_SLOWED, 1.5f); b.kind = BA_BURST; b.look = 8; b.t = 0; b.dur = 7 / 12.0f; sfx_trigger(SFX_VOMIT_HIT); }
        gone = fabsf(a->x - P.x) > view_w() || fabsf(a->y - P.y) > view_h();
        break;
      case BA_LASER:
        if (a->t < 0) { lb_mouth(e, &a->x, &a->y); break; }
        { float v = 800 * fminf(1, a->t / a->a) * dt; a->x += a->vx * v; a->y += a->vy * v; a->b += v; }
        for (; a->b >= 36 /* every other one of the original's */ && fabsf(a->x - P.x) < view_w(); a->b -= 36) { BossAt n = {.kind = BA_TRAIL, .own = a->own, .x = a->x, .y = a->y, .dur = 5, .dmg = 3, .look = (unsigned char)rnd_int(0, 2)}; *bat_new(BA_TRAIL, 0, 0, 0, 0) = n; sfx_trigger(SFX_LASER_AREA); }
        if (a->t >= a->next) { a->next = a->t + 0.2f; if (a->dmg > 0 && hero_near(a->x, a->y, 20)) damage_player(a->dmg); }
        break;
      case BA_TRAIL: if (hero_near(a->x, a->y, 15)) damage_player(a->dmg); break;
      case BA_FISSURE:
        if (before < a->a && a->t >= a->a) sfx_trigger(SFX_VIZZIK_CRACK);
        if (a->t > a->a && a->t < a->a + 45 && hero_box(a->x, a->y, 100, 35)) damage_player(a->dmg);
        break;
      case BA_SLASH: if (!a->hit && a->t < 0.35f && hero_near(a->x, a->y, 75)) { a->hit = 1; damage_player(a->dmg); } break;
      case BA_CLAW: { float v = (175 - 75 * a->t) * dt; a->x += a->vx * v; a->y += a->vy * v; }
        if (!a->hit && a->t < 0.6f && hero_near(a->x, a->y, 40)) { a->hit = 1; damage_player(a->dmg); gz_shove(a->vx * 300, a->vy * 300, 0.35f); }
        break;
      case BA_SWEEP: if (a->t >= 0.375f && !a->hit && hero_box(a->x, a->y, 150, 50)) { a->hit = 1; damage_player(a->dmg); hs_give(HS_BLEEDING, 1.5f); } break;
      case BA_CLUB: { // a: its angle, from straight up
        a->a = (35 + 130 * clampf((a->t - 1.2f) / 1.5f, 0, 1)) * PI_F / 180;
        float s = a->look ? 1 : -1, dx = (P.x - a->x) * s, dy = HERO_Y - a->y, d = sqrtf(dx * dx + dy * dy), at = atan2f(dx, -dy);
        if (a->t > 1.2f && a->t < 2.7f && d < 307 && fabsf(at - a->a) < 0.2f + 20 / (d + 1)) {
          if (a->t >= a->next) { a->next = a->t + 1.8f; damage_player(a->dmg); }
          gz_shove(s * cosf(a->a) * 400, sinf(a->a) * 400, 1);
        } } break;
      case BA_SLAM:
        if (before < 1 && a->t >= 1) sfx_trigger(SFX_TRUGG_SLAM);
        if (before < 1.25f && a->t >= 1.25f) shake_t = 0.4f;
        if (!a->hit && a->t >= 1.25f && a->t < 1.5f && hero_box(a->x, a->y, 132.5f, 102)) { a->hit = 1; damage_player(a->dmg); gz_stun_t = 0.5f; }
        break;
    }
    if (a->t < a->dur && !gone) bats[keep++] = b;
  }
  bat_n = keep; gz_i = was;
}
// The game's SpriteTrail: how many copies, how fast the enemy goes, how well the first is seen, how much less each next one, and their colour.
static int trail_of(const Enemy *e, float *vx, float *vy, float *a, float *fall, uint32_t *c) {
  int rush = ((e->sk & SK(SK_CHARGE)) && (e->sk_ph == 2 || (e->sk_ph == 3 && e->sk_t < 0.1f))) || ((e->sk & SK(SK_POUNCE)) && e->sk_ph == 2), look = LOOKS[e->look].idle;
  *a = 0.65f; *fall = 0.13f; *c = HEX(0xff5733);
  if (GZ_ANY(gz.who == LB_SKAR && e == &enemies[gz.slot] && gz_ph == GZ_FIGHT) && lb.wrath == 2) { *vx = (lb.tx - lb.wx) / 2; *vy = (lb.ty - lb.wy) / 2; return 5; } // his mean speed
  if (e->charging && rush) { *vx = e->dir_x * e->run * e->speed; *vy = e->dir_y * e->run * e->speed; return 5; }
  int hauler = look == FX_E_Dea_MyphiticBlightHauler_A_i;
  if (!rush && !hauler && look != FX_E_Ska_Clawlord_A_i) return 0;
  float dx = P.x - e->x, dy = HERO_FEET - e->y - e->feet, v = e->speed * pace(e) / (sqrtf(dx * dx + dy * dy) + 1);
  *vx = dx * v; *vy = dy * v;
  if (rush) return 5;
  if (hauler) { *a = 0.5f; *fall = 0.2f; *c = HEX(0x1b4300); return 3; }
  *fall = 0; return 6;
}
