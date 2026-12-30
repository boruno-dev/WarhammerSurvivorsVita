// Weapon engine: everything a weapon puts in the world is a Shot (bolt, slash,
// aura, explosion, crater, ...). Behaviour and numbers follow the original's
// weapon and projectile classes; see results/behaviour_spec.md.
//
//   weapons.h       this file: stats, firing schedule, shots, hits, status effects, drawing
//   weapons_40k.h   the 40K weapons
//   weapons_aos.h   the Age of Sigmar weapons, and the table of all weapons
//
// Units: 1 unit of the original = 100 px here, and y points down here (up there).
// The original's player origin is at the feet, FEET px below P.y.
#pragma once
#define UNIT 100.0f
#define FEET 15.0f
#define DEG (PI_F / 180.0f)
#define MAX_SHOT 512
#define SHOT_TRAIL 10
#define HIT_WORDS ((ALL_ENEMIES + 31) / 32)

// ---------------------------------------------------------------- stats
typedef struct {
  float dmg, dmg2, area, speed, dur, interval, repeat, crit, crit_mul, knock, chance, hit_delay, c1, c2, c3;
  int amount, pen, lvl;
} St;
static float wep_blessed = 0;              // extra power while blessed
static float wep_haste = 0;                // extra speed while hastened
static float wep_luck(void) {
  return fmaxf(stat_luck(), 0);
}
static St wr_stat(int wr, int lvl) {   // wr = WR_*; the player's bonuses are included
  const WrDef *d = &WR_DEFS[wr];
  const WrStat *w = &d->lv[lvl > d->levels ? d->levels - 1 : lvl < 1 ? 0 : lvl - 1];
  St s;
  s.dmg = w->power * DAMAGE_SCALE * (P.might + wep_blessed); s.dmg2 = w->power2 * DAMAGE_SCALE * (P.might + wep_blessed);
  s.area = w->area * P.area_mul; s.speed = w->speed * P.prj_spd_mul; s.dur = w->duration * P.dur_mul;
  s.interval = w->interval * fmaxf(0.1f, P.cd_mul); s.repeat = w->repeat;   // the repeat interval ignores Reload
  s.crit = w->crit; s.crit_mul = w->crit_mul; s.knock = w->knock; s.chance = w->chance;
  s.hit_delay = w->hit_delay > 0 ? w->hit_delay : 1.0f; s.c1 = w->c1; s.c2 = w->c2; s.c3 = w->c3;
  s.amount = w->amount + amount_bonus(); s.pen = w->pen; s.lvl = lvl;
  return s;
}
static int wep_wr(int wid);                 // its row in WR_DEFS; weapons_items.h
static St arc_stat(St s, int slot) {       // what arcana cards change
  if (!arc_n) return s;
  if (s.chance > 0) s.chance += arc_on(ARC_THE_SILVER_KEY) ? 0.25f : arc_on(ARC_DRACOTHIAN) ? 0.2f : 0;
  if (arc_on(ARC_DRACOTHIAN) && P.w_lvl[slot] == 1 && slot < W_ITEM) s.amount += 3;
  if (arc_on(ARC_ASTARTES) && list_has(ARCANA_DEFS[ARC_ASTARTES].goes, P.w_id[slot])) { s.area *= 1.15f; s.knock *= 1.2f; s.dmg *= 1.25f; s.dmg2 *= 1.25f; }
  return s;
}
static St slot_stat(int slot) { return arc_stat(wr_stat(wep_wr(P.w_id[slot]), P.w_lvl[slot]), slot); }
static St slot_stat2(int slot, int wr) { return arc_stat(wr_stat(wr, P.w_lvl[slot]), slot); }   // a secondary projectile
static int wep_chance(float c) { return c > 0 && rndf() < c * wep_luck(); }

// ---------------------------------------------------------------- draw queue
// Quads are collected per layer, blend mode and atlas page, so that any mix of
// effects costs a handful of draw calls. Alpha first, then additive.
enum { L_GROUND, L_PICKUP, L_BACK, L_FRONT, L_COUNT };   // under the enemies (then what lies on the ground), under the player, over the player
#define MAX_Q 3600
typedef struct { VtxS v[4]; short next; } QItem;
static QItem q_items[MAX_Q];
static short q_head[L_COUNT][2][ATLAS_PAGE_COUNT], q_tail[L_COUNT][2][ATLAS_PAGE_COUNT];
static int q_n = 0, q_lost = 0;
static void q_reset(void) { q_n = 0; memset(q_head, -1, sizeof(q_head)); }
static VtxS *q_add(int layer, int blend, const GfxPage *pg) {
  if (q_n >= MAX_Q) { q_lost++; return NULL; }
  int page = (int)(pg - atlas_pages), i = q_n++;
  q_items[i].next = -1;
  if (q_head[layer][blend][page] < 0) q_head[layer][blend][page] = (short)i;
  else q_items[q_tail[layer][blend][page]].next = (short)i;
  q_tail[layer][blend][page] = (short)i;
  return q_items[i].v;
}
static void q_draw(int layer) {
  for (int b = 0; b < 2; b++)
    for (int pg = 0; pg < ATLAS_PAGE_COUNT; pg++)
      for (int i = q_head[layer][b][pg]; i >= 0; i = q_items[i].next)
        memcpy(gfx_quads(&atlas_pages[pg], b, 1), q_items[i].v, sizeof(q_items[i].v));
}
static inline uint32_t col_a(uint32_t rgb, float a) {   // 0xBBGGRR and an opacity
  a = a < 0 ? 0 : a > 1 ? 1 : a;
  return (rgb & 0xFFFFFFu) | (uint32_t)(a * 255.0f + 0.5f) << 24;
}
#define HEX(c) ((((c) & 0xFFu) << 16) | ((c) & 0xFF00u) | (((c) >> 16) & 0xFFu))   // 0xRRGGBB as in the original's data
static inline uint32_t col_mix(uint32_t a, uint32_t b, float k) {
  k = k < 0 ? 0 : k > 1 ? 1 : k;
  uint32_t r = 0;
  for (int s = 0; s < 24; s += 8) { float x = (float)((a >> s) & 255), y = (float)((b >> s) & 255); r |= (uint32_t)(x + (y - x) * k) << s; }
  return r;
}
// One frame with its anchor on the world point (x, y).
static void q_fx(int layer, int blend, int frame, float x, float y, float sx, float sy, float cs, float sn, uint32_t c) {
  const Tex *t = &fx_tex[frame];
  if (!t->data || t->x1 <= t->x0 || !(c >> 24)) return;
  float X = w2s_x(x), Y = w2s_y(y), k = cam_scale_cur;
  float reach = (fabsf(sx) + fabsf(sy)) * k * (float)(t->w > t->h ? t->w : t->h);
  if (X < -reach || Y < -reach || X > SCREEN_W + reach || Y > SCREEN_H + reach) return;
  VtxS *v = q_add(layer, blend, t->data);
  if (!v) return;
  const FxFrame *f = &FX_FRAMES[frame];
  float x0 = (t->x0 - f->px) * sx * k, x1 = (t->x1 - f->px) * sx * k, y0 = (t->y0 - f->py) * sy * k, y1 = (t->y1 - f->py) * sy * k;
  v[0] = (VtxS){X + x0 * cs - y0 * sn, Y + x0 * sn + y0 * cs, t->u0, t->v0, c};
  v[1] = (VtxS){X + x1 * cs - y0 * sn, Y + x1 * sn + y0 * cs, t->u1, t->v0, c};
  v[2] = (VtxS){X + x0 * cs - y1 * sn, Y + x0 * sn + y1 * cs, t->u0, t->v1, c};
  v[3] = (VtxS){X + x1 * cs - y1 * sn, Y + x1 * sn + y1 * cs, t->u1, t->v1, c};
}
static int fx_frame(int fx, float t, float fps, int loop) {
  int n = FX_SEQ[fx].n, f = (int)(t * fps);
  if (f < 0) f = 0;
  return FX_SEQ[fx].first + (loop ? f % n : f < n ? f : n - 1);
}
static float fx_time(int fx, float fps) { return (float)FX_SEQ[fx].n / fps; }
// A frame scaled so that its width is w px.
static void q_fx_w(int layer, int blend, int fx, float x, float y, float w, float rot, uint32_t c) {
  float s = w / (float)FX_FRAMES[FX_SEQ[fx].first].w;
  q_fx(layer, blend, FX_SEQ[fx].first, x, y, s, s, rot == 0 ? 1.0f : cosf(rot), rot == 0 ? 0.0f : sinf(rot), c);
}
static void q_glow(int layer, float x, float y, float r, uint32_t c) { q_fx_w(layer, BLEND_ADD, FX_Glow_32, x, y, r * 2.0f, 0, c); }
// Plain colour: a strip from a to b with its own width and colour at each end.
static void q_strip(int layer, int blend, float ax, float ay, float bx, float by, float wa, float wb, uint32_t ca, uint32_t cb) {
  if (!((ca | cb) >> 24)) return;
  float X0 = w2s_x(ax), Y0 = w2s_y(ay), X1 = w2s_x(bx), Y1 = w2s_y(by), dx = X1 - X0, dy = Y1 - Y0, l = sqrtf(dx * dx + dy * dy);
  if (l < 0.01f || fmaxf(X0, X1) < -60 || fminf(X0, X1) > SCREEN_W + 60 || fmaxf(Y0, Y1) < -60 || fminf(Y0, Y1) > SCREEN_H + 60) return;
  const GfxPage *pg = fx_tex[0].data;   // the shared effects sit on the core page
  VtxS *v = pg ? q_add(layer, blend, pg) : NULL;
  if (!v) return;
  float nx = -dy / l * 0.5f * cam_scale_cur, ny = dx / l * 0.5f * cam_scale_cur;
  v[0] = (VtxS){X0 + nx * wa, Y0 + ny * wa, pg->wu, pg->wv, ca};
  v[1] = (VtxS){X1 + nx * wb, Y1 + ny * wb, pg->wu, pg->wv, cb};
  v[2] = (VtxS){X0 - nx * wa, Y0 - ny * wa, pg->wu, pg->wv, ca};
  v[3] = (VtxS){X1 - nx * wb, Y1 - ny * wb, pg->wu, pg->wv, cb};
}

// ---------------------------------------------------------------- embers (sprite particles)
#define MAX_EMBER 420
static float pl_dx = 0, pl_dy = 0;         // the player's movement this frame
typedef struct {
  float x, y, vx, vy, t, life, s0, s1, rot, spin, drag, grav;
  uint32_t c0, c1; short fx; unsigned char layer, blend; float a; int follow;   // a: opacity; follow: moves with the player
} Ember;
static Ember embers[MAX_EMBER];
static int ember_n = 0;
// Sizes are scales of the frame; the colour fades from c0 to c1 and out.
static Ember *ember(int fx, float x, float y, float vx, float vy, float life, float s0, float s1, uint32_t c0, uint32_t c1) {
  static Ember none;
  Ember *e = ember_n < MAX_EMBER ? &embers[ember_n++] : &none;
  *e = (Ember){x, y, vx, vy, 0, life, s0, s1, 0, 0, 0, 0, c0, c1, (short)fx, L_FRONT, BLEND_ADD, 1.0f, 0};
  return e;
}
static void ember_burst(int fx, float x, float y, int n, float v0, float v1, float life, float s0, float s1, uint32_t c0, uint32_t c1) {
  for (int i = 0; i < n; i++) {
    float a = rnd_range(0, TAU_F), v = rnd_range(v0, v1);
    Ember *e = ember(fx, x, y, cosf(a) * v, sinf(a) * v, life * rnd_range(0.6f, 1.0f), s0, s1, c0, c1);
    e->drag = 2.5f; e->rot = a; e->spin = rnd_range(-4, 4);
  }
}
static void embers_update(float dt) {
  for (int i = 0; i < ember_n; ) {
    Ember *e = &embers[i];
    e->t += dt;
    if (e->t >= e->life) { *e = embers[--ember_n]; continue; }
    float k = e->drag > 0 ? fmaxf(0.0f, 1.0f - e->drag * dt) : 1.0f;
    e->vx *= k; e->vy = e->vy * k + e->grav * dt;
    if (e->follow) { e->x += pl_dx; e->y += pl_dy; }
    e->x += e->vx * dt; e->y += e->vy * dt; e->rot += e->spin * dt;
    i++;
  }
}

// ---------------------------------------------------------------- shots
typedef struct Shot Shot;
struct Shot {
  unsigned char alive, slot, idx, shape, col, blend, layer, loop, anim_end, cull, walls, follow, st, ghosts;
  signed char flipx, flipy;
  short wid, fx, tgt, n;
  uint32_t tgt_uid, tint;
  float x, y, vx, vy, rot, spin, t, life, fps, sc, alpha;
  float r, hw, hh, ox, oy;                 // circle radius, or half sizes of the box, and its offset
  float dmg, crit, crit_mul, knock, rehit, rehit_t;
  int pen;                                 // hits left; -1: no limit
  float a, b, c, d, e;                     // for the weapon's own use
  uint32_t hits[HIT_WORDS], dhits;
  float trail_t, trail_w, trail_dt; uint32_t trail_c0, trail_c1; short trail_n;
  float g_a, g_da, g_sx, g_sy; uint32_t g_c[4];   // after-images: opacity, its loss per copy, size, colours
  float tx[SHOT_TRAIL], ty[SHOT_TRAIL], tr[SHOT_TRAIL];   // newest first
  void (*start)(Shot *);                   // when a delayed shot (t < 0) begins
  void (*upd)(Shot *, float);
  void (*hit)(Shot *, Enemy *);            // default: shot_hit
  void (*die)(Shot *);
  void (*draw)(const Shot *);              // default: shot_sprite
};
enum { SH_CIRCLE, SH_BOX, SH_SECTOR };     // SECTOR: r = length, hw = half angle, pointing along rot
static Shot shots[MAX_SHOT], shot_none;
static int shot_top = 0;

typedef struct {
  int wid, vol, nq; float timer, age;
  struct { float t; int i; } q[64];
  float f[12]; int n[8];
} WepSlot;
static WepSlot wslot[W_SLOTS];
typedef struct {
  void (*fire)(int slot, const St *st, int i);   // one shot of a volley
  void (*tick)(int slot, const St *st, float dt);
  void (*draw)(int slot, const St *st);
  void (*start)(int slot, const St *st);         // when picked up
  int (*guard)(int slot, float raw);             // the player is about to be hurt; 1: blocked
  void (*kill)(int slot, Enemy *e, int src);     // an enemy died, by the weapon in slot src
  signed char flags;
} WepImpl;
enum { WF_INITIAL = 1, WF_MANUAL = 2, WF_ONCE = 4 };   // extra first shot; own timing in tick; fire(0) only, once a cycle
static const WepImpl *wep_impl(int wid);

// Never NULL: with every slot busy the caller fills in a shot that is not in the game.
static Shot *shot_new(int slot, const St *st, float x, float y) {
  Shot *s = &shot_none;
  static int from = 0;
  if (from > shot_top) from = 0;
  for (int k = 0; k < MAX_SHOT; k++) {
    int i = from + k; if (i >= MAX_SHOT) i -= MAX_SHOT;
    if (!shots[i].alive) { s = &shots[i]; from = i + 1 < MAX_SHOT ? i + 1 : 0; if (i >= shot_top) shot_top = i + 1; break; }
  }
  memset(s, 0, offsetof(Shot, tx));
  s->start = NULL; s->upd = NULL; s->hit = NULL; s->die = NULL; s->draw = NULL;
  s->alive = s != &shot_none; s->slot = (unsigned char)slot; s->wid = (short)P.w_id[slot];
  s->x = x; s->y = y; s->fx = -1; s->fps = 16; s->sc = 1; s->alpha = 1; s->tint = 0xFFFFFF; s->flipx = s->flipy = 1;
  s->life = 1e9f; s->pen = -1; s->layer = L_FRONT; s->col = 1; s->tgt = -1;
  if (st) { s->dmg = st->dmg; s->crit = st->crit; s->crit_mul = st->crit_mul; s->knock = st->knock; }
  return s;
}
static void shot_vel(Shot *s, float ang, float units_per_s) {
  s->vx = cosf(ang) * units_per_s * UNIT; s->vy = sinf(ang) * units_per_s * UNIT; s->rot = ang;
}
static void shot_anim(Shot *s, int fx, float fps, int loop) { s->fx = (short)fx; s->fps = fps; s->loop = (unsigned char)loop; }
static void shot_box(Shot *s, float w, float h, float ox, float oy) { s->shape = SH_BOX; s->hw = w * 0.5f; s->hh = h * 0.5f; s->ox = ox; s->oy = oy; }
static void shot_trail(Shot *s, float time, float width, uint32_t c0, uint32_t c1) {
  s->trail_dt = time / SHOT_TRAIL; s->trail_w = width; s->trail_c0 = c0; s->trail_c1 = c1;
}
// After-images (the original's SpriteTrail): n copies, one frame apart, fading by 0.2 each from 0.6.
static void shot_ghosts(Shot *s, int n, uint32_t tint) {
  s->ghosts = (unsigned char)(n > 4 ? 4 : n); s->trail_dt = 1.0f / 60.0f; s->g_a = 0.6f; s->g_da = 0.2f; s->g_sx = s->g_sy = 1;
  for (int i = 0; i < 4; i++) s->g_c[i] = tint;
}
static void shot_die(Shot *s) {
  if (!s->alive) return;
  if (s->die) { void (*f)(Shot *) = s->die; s->die = NULL; f(s); }
  s->alive = 0;
}
static void shot_rehit(Shot *s) { memset(s->hits, 0, sizeof(s->hits)); s->dhits = 0; }
static Enemy *shot_target(const Shot *s) {
  return s->tgt >= 0 && enemies[s->tgt].alive && enemies[s->tgt].uid == s->tgt_uid ? &enemies[s->tgt] : NULL;
}
static void shot_aim_at(Shot *s, const Enemy *e) { s->tgt = e ? (short)(e - enemies) : -1; s->tgt_uid = e ? e->uid : 0; }

// ---------------------------------------------------------------- finding enemies
static int on_camera(float x, float y, float m) {
  return x > cam_x - m && y > cam_y - m && x < cam_x + SCREEN_W / cam_scale_cur + m && y < cam_y + SCREEN_H / cam_scale_cur + m;
}
static float cam_w(void) { return SCREEN_W / cam_scale_cur; }
static float cam_h(void) { return SCREEN_H / cam_scale_cur; }
static Enemy *wep_nearest(float x, float y, float range) { return es_nearest(x, y, range * range); }
// The original's GetClosestEnemy looks at what the camera shows.
static Enemy *wep_nearest_seen(float x, float y) {
  Enemy *e = es_nearest(x, y, 1e12f);
  return e && on_camera(e->x, e->y, 0) ? e : NULL;
}
static Enemy *wep_random(float x, float y, float range) {   // a random visible enemy within range
  Enemy *pick = NULL; int n = 0;
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive || !on_camera(e->x, e->y, 0) || dist2f(x, y, e->x, e->y) > range * range) continue;
    if (rnd_int(0, n++) == 0) pick = e;
  }
  return pick;
}
// Keyframes {time, value, time, value, ...}, joined by straight lines.
static float curve(const float *k, int n, float t) {
  if (t <= k[0]) return k[1];
  for (int i = 1; i < n; i++)
    if (t < k[i * 2]) return k[i * 2 - 1] + (k[i * 2 + 1] - k[i * 2 - 1]) * (t - k[i * 2 - 2]) / (k[i * 2] - k[i * 2 - 2]);
  return k[n * 2 - 1];
}
#define CURVE(k, t) curve(k, (int)(sizeof(k) / sizeof((k)[0]) / 2), t)
static float ease_out(float k) { k = 1.0f - (k < 0 ? 0 : k > 1 ? 1 : k); return 1.0f - k * k; }
static float wep_angle_to(float x, float y, const Enemy *e) { return e ? atan2f(e->y - y, e->x - x) : P.facing_angle; }

// ---------------------------------------------------------------- hits and status effects
static int wep_dna = 0;   // DNA capsules taken (Vivispectrum): 1% more damage to xenos each
static void wep_hurt(Enemy *e, float dmg, float knock, int crit, int slot) {
  if (!e->alive) return;
  if (wep_dna && ENEMY_TRAITS[e->type].xenos) dmg *= 1.0f + 0.01f * (float)wep_dna;
  if (e->weak_t > 0) dmg *= 1.0f + e->weak_v;
  damage_enemy(e, dmg, 0, 0, 1, crit, slot);
  if (knock > 0 && e->alive) { e->kb_t = 0.12f; e->kb_v = knock; }
  es_set((int)(e - enemies));
}
enum { DOT_BURN, DOT_POISON, DOT_BLEED };
static int st_resisted(const Enemy *e, int s) { // for bullets only standing still and slowness count anyway
  int r = e->bullet ? 0 : RESISTS[ENEMY_VARS[e->var].resist].status[s];
  return r >= 100 || (r > 0 && rndf() * 100 < (float)r);
}
static float st_more(void) { return arc_on(ARC_THE_SILVER_KEY) || arc_on(ARC_DRACOTHIAN) ? 1.2f : 1.0f; }   // longer, and harder
// Damage over time ticks twice a second; of each kind only the strongest hurts.
static void st_dot(Enemy *e, int kind, float total, float dur, int slot) {
  if (!e->alive || e->bullet || dur <= 0 || total <= 0 || st_resisted(e, RS_BURNING + kind)) return;
  if (arc_n) { float k = st_more(); dur *= k; total *= k * k; }
  float tick = total / fmaxf(1.0f, floorf(dur / 0.5f));
  if (e->dot[kind].t > 0 && e->dot[kind].v > tick) return;
  if (e->dot[kind].t <= 0) { e->dot[kind].next = 0.5f; if (kind == DOT_BURN) { COUNT(status[1], 1); if (ENEMY_META[e->type].facs & (1u << FAC_DEATH_GUARD)) ach_manual(MAN_40K_ApplyBurning_DeathGuard, 1); }
    else if (kind == DOT_POISON) { COUNT(status[2], 1); if (P.hero == 37) ach_manual(MAN_AOS_ApplyPoison_Maleneth, 1); } }
  if (kind == DOT_BURN) { int w = slot >= 0 ? P.w_id[slot] : -1; e->burn_v = w == WEP_HEAVY_FLAMER || w == WEP_WARDING_LANTERN || w == WEP_WEAPON_OF_THE_MATRIARCH ? 0 : 0.5f; }
  e->dot[kind].t = dur; e->dot[kind].v = tick; e->dot[kind].slot = (signed char)slot;
}
static void st_slow(Enemy *e, float change, float dur) {   // change < 0, added to a speed factor of 1
  if (!e->alive || st_resisted(e, RS_SLOWED)) return;
  dur *= st_more();
  if (e->slow_t <= 0) COUNT(status[0], 1);
  if (e->slow_t <= 0 || change <= e->slow_v) e->slow_v = change;
  e->slow_t = fmaxf(e->slow_t, dur);
}
static void st_hold(Enemy *e, float dur, int s) { dur *= st_more(); if (e->alive && !st_resisted(e, s)) { e->stun_timer = fmaxf(e->stun_timer, dur); e->stun_fx = dur; } }
static void st_stun(Enemy *e, float dur) { st_hold(e, dur, RS_STUNNED); }
static void st_weak(Enemy *e, float more, float dur) { dur *= st_more(); if (e->alive && !e->bullet && !st_resisted(e, RS_VULNERABLE)) { e->weak_v = e->weak_t > 0 ? fmaxf(e->weak_v, more) : more; e->weak_t = fmaxf(e->weak_t, dur); } }
static void st_fear(Enemy *e, float dur) { if (e->alive && !e->bullet && !st_resisted(e, RS_BATTLE_SHOCKED)) e->fear_t = fmaxf(e->fear_t, dur * st_more()); }
// Each frame, before the enemy moves. Returns 0 when it died.
static int enemy_status(Enemy *e, float dt) {
  if (e->slow_t > 0) e->slow_t -= dt;
  if (e->weak_t > 0) e->weak_t -= dt;
  if (e->fear_t > 0) e->fear_t -= dt;
  if (e->oil_t > 0) e->oil_t -= dt;
  if (e->stun_fx > 0) e->stun_fx -= dt;
  for (int k = 0; k < 3; k++) {
    if (e->dot[k].t <= 0) continue;
    e->dot[k].t -= dt; e->dot[k].next -= dt;
    if (e->dot[k].next <= 0) {
      e->dot[k].next += 0.5f; dot_type = k == DOT_BURN ? DT_FIRE : k == DOT_POISON ? DT_POISON : DT_DEFAULT;
      damage_enemy(e, e->dot[k].v * (e->weak_t > 0 ? 1.0f + e->weak_v : 1.0f), 0, 0, 1, 0, e->dot[k].slot);
      dot_type = -1;
      if (!e->alive) return 0;
    }
  }
  return 1;
}

static int shot_hit(Shot *s, Enemy *e, float mult) {   // returns 1 for a critical hit
  int crit = wep_chance(s->crit);
  wep_hurt(e, s->dmg * mult * (crit ? s->crit_mul : 1.0f), s->knock, crit, s->slot);
  return crit;
}
static int shot_overlaps(const Shot *s, float cs, float sn, float ex, float ey, float er) {
  float dx = ex - s->x, dy = ey - s->y;
  if (s->shape == SH_CIRCLE) {
    dx -= s->ox * cs - s->oy * sn; dy -= s->ox * sn + s->oy * cs;
    float r = s->r + er; return dx * dx + dy * dy < r * r;
  }
  float lx = dx * cs + dy * sn, ly = -dx * sn + dy * cs;
  if (s->shape == SH_BOX) {
    lx = fabsf(lx - s->ox * (float)s->flipx) - s->hw; ly = fabsf(ly - s->oy * (float)s->flipy) - s->hh;
    if (lx < 0) lx = 0;
    if (ly < 0) ly = 0;
    return lx * lx + ly * ly < er * er;
  }
  float d2 = dx * dx + dy * dy, r = s->r + er;
  if (d2 > r * r) return 0;
  if (d2 < er * er) return 1;
  return fabsf(atan2f(ly, lx)) < s->hw + er / sqrtf(d2);
}
static void shot_collide(Shot *s, float dt) {
  if (s->rehit > 0 && (s->rehit_t += dt) >= s->rehit) { s->rehit_t -= s->rehit; shot_rehit(s); }
  float cs = 1, sn = 0;
  if (s->rot != 0) { cs = cosf(s->rot); sn = sinf(s->rot); }
  float reach = s->shape == SH_BOX ? sqrtf((s->hw + fabsf(s->ox)) * (s->hw + fabsf(s->ox)) + (s->hh + fabsf(s->oy)) * (s->hh + fabsf(s->oy)))
              : s->r + fabsf(s->ox) + fabsf(s->oy);
  for (int i = 0; i < destr_top; i++) {
    Destr *d = &destrs[i];
    if (!d->alive || (s->dhits >> i) & 1u || !shot_overlaps(s, cs, sn, d->x, d->y, 20.0f)) continue;
    s->dhits |= 1u << i;
    destr_damage_inst(d, s->dmg);
    if (!d->alive) es_sync();   // its explosion or spawns changed the enemies
    if (!s->alive) return;
    if (s->pen >= 0 && --s->pen < 1) { shot_die(s); return; }
  }
  uint64_t near = es_near(s->x, s->y, reach);
  for (int j = 0; j < ALL_ENEMIES; j++) {
    if ((j & 7) == 0 && (j = es_next_group(j, near, s->x, s->y, reach, 1.0f)) >= ALL_ENEMIES) break;
    Enemy *e = &enemies[j];
    if (!e->alive || (s->hits[j >> 5] >> (j & 31)) & 1u || !shot_overlaps(s, cs, sn, e->x, e->y, e->radius)) continue;
    s->hits[j >> 5] |= 1u << (j & 31);
    if (s->hit) s->hit(s, e); else shot_hit(s, e, 1.0f);
    if (!s->alive) return;
    if (s->pen >= 0 && --s->pen < 1) { shot_die(s); return; }
  }
}
// An explosion: plays fx once and hurts everything within r as it opens (120 ms).
// It does the weapon's secondary damage and is never critical (Weapon.OnSecondaryBulletOverlapsEnemy).
static void boom_upd(Shot *s, float dt) { (void)dt; if (s->t > 0.12f) s->col = 0; }
static Shot *shot_boom(int slot, const St *st, float x, float y, int fx, float fps, float sc, float r, const Enemy *but) {
  Shot *s = shot_new(slot, st, x, y);
  shot_anim(s, fx, fps, 0); s->anim_end = 1; s->sc = sc; s->r = r; s->upd = boom_upd; s->dmg = st->dmg2; s->crit = 0;
  if (but) s->hits[(but - enemies) >> 5] |= 1u << ((but - enemies) & 31);   // already hit by the shot itself
  return s;
}
// Instant damage in a circle, for things without a lasting collider.
static void wep_blast(int slot, const St *st, float x, float y, float r, float mult) {
  Shot tmp; memset(&tmp, 0, sizeof(tmp));
  tmp.alive = 1; tmp.slot = (unsigned char)slot; tmp.x = x; tmp.y = y; tmp.r = r; tmp.pen = -1;
  tmp.dmg = st->dmg * mult; tmp.crit = st->crit; tmp.crit_mul = st->crit_mul; tmp.knock = st->knock;
  shot_collide(&tmp, 0);
}
static void shots_enemy_new(int i) {   // a new enemy took slot i: forget hits on the old one
  for (int k = 0; k < shot_top; k++) shots[k].hits[i >> 5] &= ~(1u << (i & 31));
}

// ---------------------------------------------------------------- update
static void slot_enter(int slot);
static void slot_leave(void);
static void shot_update(Shot *s, float dt);
static void shots_update(float dt) {
  for (int i = 0; i < shot_top; i++) {
    if (!shots[i].alive) continue;
    slot_enter(shots[i].slot);
    shot_update(&shots[i], dt);
    slot_leave();
  }
  while (shot_top > 0 && !shots[shot_top - 1].alive) shot_top--;
}
static void shot_update(Shot *s, float dt) {
  if (!slot_used(s->slot) || P.w_id[s->slot] != s->wid) { s->alive = 0; return; }   // the weapon evolved away
  if (s->t < 0) {
    s->t += dt;
    if (s->t < 0) return;
    s->t = 0;
    if (s->start) s->start(s);
  } else s->t += dt;
  if (s->alive && s->upd) s->upd(s, dt);
  if (!s->alive) return;
  s->x += s->vx * dt; s->y += s->vy * dt; s->rot += s->spin * dt;
  if (s->follow) { s->x += pl_dx; s->y += pl_dy; }
  if (s->t >= s->life || (s->anim_end && s->t * s->fps >= (float)FX_SEQ[s->fx].n) ||
      (s->cull && !on_camera(s->x, s->y, 0)) || (s->walls && cell_solid_at(s->x, s->y))) { shot_die(s); return; }
  if (s->trail_dt > 0 && (s->trail_t -= dt) <= 0) {
    s->trail_t += s->trail_dt; if (s->trail_t < 0) s->trail_t = 0;
    if (s->trail_n < SHOT_TRAIL) s->trail_n++;
    for (int k = s->trail_n - 1; k > 0; k--) { s->tx[k] = s->tx[k - 1]; s->ty[k] = s->ty[k - 1]; s->tr[k] = s->tr[k - 1]; }
    s->tx[0] = s->x; s->ty[0] = s->y; s->tr[0] = s->rot;
  }
  if (s->col) shot_collide(s, dt);
}
static void wep_queue(int slot, float delay, int i) {
  WepSlot *w = &wslot[slot];
  if (w->nq < 64) { w->q[w->nq].t = delay; w->q[w->nq++].i = i; }
}
static void wep_volley(int slot, const St *st) {   // Weapon.Fire
  wslot[slot].vol++;
  for (int i = 0; i < st->amount; i++) wep_queue(slot, (float)i * st->repeat, i);
}
static float wep_cycle(int slot, const St *st) {
  return fmaxf(0.05f, st->interval + (WR_DEFS[wep_wr(P.w_id[slot])].interval_plus_duration ? st->dur : 0));
}
// A follower's weapon works from where the follower stands: while its slot runs, P is there.
static struct { float st[STAT_COUNT], might, cd, area, dur, spd; unsigned gen; int on; } slot_was; // the hero's own numbers, while a rescued hero's weapon runs
static float slot_px, slot_py, slot_fa, slot_fx, slot_dx, slot_dy; static int slot_away = 0;
static void slot_enter(int slot) {
  int f = slot_follower(slot);
  if (f < 0) return;
  if (followers[f].own) {
    memcpy(slot_was.st, P.st, sizeof(P.st)); slot_was.might = P.might; slot_was.cd = P.cd_mul; slot_was.area = P.area_mul; slot_was.dur = P.dur_mul; slot_was.spd = P.prj_spd_mul;
    slot_was.gen = stats_gen; slot_was.on = 1;
    memcpy(P.st, followers[f].st, sizeof(P.st)); stats_out();
  }
  slot_px = P.x; slot_py = P.y; slot_fa = P.facing_angle; slot_fx = P.facing_x; slot_away = 1;
  slot_dx = pl_dx; slot_dy = pl_dy; pl_dx = followers[f].mx; pl_dy = followers[f].my;
  P.x = followers[f].x; P.y = followers[f].y; P.facing_x = followers[f].fx; P.facing_angle = followers[f].fx < 0 ? PI_F : 0;
}
static void slot_leave(void) {
  if (slot_was.on && slot_was.gen == stats_gen) { memcpy(P.st, slot_was.st, sizeof(P.st)); P.might = slot_was.might; P.cd_mul = slot_was.cd; P.area_mul = slot_was.area; P.dur_mul = slot_was.dur; P.prj_spd_mul = slot_was.spd; } // else worked out anew meanwhile
  slot_was.on = 0;
  if (slot_away) { P.x = slot_px; P.y = slot_py; P.facing_angle = slot_fa; P.facing_x = slot_fx; pl_dx = slot_dx; pl_dy = slot_dy; slot_away = 0; }
}
// Runs right after es_sync(), so the es_* lookups are current.
static void weapons_update(float dt) {
  static float lx, ly;
  magnet_boost = 0; wep_blessed = 0; wep_haste = 0;
  pl_dx = P.x - lx; pl_dy = P.y - ly; lx = P.x; ly = P.y;
  if (fabsf(pl_dx) > 200 || fabsf(pl_dy) > 200) pl_dx = pl_dy = 0;   // a new run
  for (int slot = 0; slot < W_SLOTS && !player_dying; slot++) {
    if (!slot_used(slot)) continue;
    slot_enter(slot);
    const WepImpl *im = wep_impl(P.w_id[slot]);
    WepSlot *w = &wslot[slot];
    if (!im || wep_wr(P.w_id[slot]) < 0) { slot_leave(); continue; }
    St st = slot_stat(slot);
    if (w->wid != P.w_id[slot] + 1) {
      memset(w, 0, sizeof(*w)); w->wid = P.w_id[slot] + 1;
      w->timer = im->flags & WF_INITIAL ? (P.w_count <= 1 ? 1.0f : 0.1f) : wep_cycle(slot, &st);
      if (!(im->flags & WF_INITIAL) && WEAPON_DEFS[P.w_id[slot]].first_fire_delay_s > 0) w->timer = WEAPON_DEFS[P.w_id[slot]].first_fire_delay_s;
      if (film_mode) w->timer = 0.1f;
      if (im->start) im->start(slot, &st);
    }
    w->age += dt;
    if (im->tick) im->tick(slot, &st, dt);
    if (im->fire && !(im->flags & WF_MANUAL) && (w->timer -= dt) <= 0) {
      w->timer += wep_cycle(slot, &st); if (w->timer < 0) w->timer = 0;
      if (im->flags & WF_ONCE) { w->vol++; wep_queue(slot, 0, 0); } else wep_volley(slot, &st);
    }
    for (int k = 0; k < w->nq; k++) w->q[k].t -= dt;
    for (int k = 0; k < w->nq; ) {
      if (w->q[k].t > 0) { k++; continue; }
      int i = w->q[k].i;
      memmove(&w->q[k], &w->q[k + 1], (size_t)(--w->nq - k) * sizeof(w->q[0]));
      im->fire(slot, &st, i);
    }
    slot_leave();
  }
  shots_update(dt);
  embers_update(dt);
}
static void weapons_reset(void) {
  memset(wslot, 0, sizeof(wslot)); memset(shots, 0, sizeof(shots)); shot_top = 0; ember_n = 0; hit_fx_reset(); wep_dna = 0; wep_coins = 0; wep_haste = 0;
}
static int weapons_guard(float raw) {
  for (int k = 0; k < IW_COUNT + P.w_count; k++) {   // items first: under a Palisade nothing else is used up
    int slot = k < IW_COUNT ? W_ITEM + k : k - IW_COUNT;
    if (!slot_used(slot)) continue;
    const WepImpl *im = wep_impl(P.w_id[slot]);
    if (im && im->guard && wslot[slot].wid == P.w_id[slot] + 1 && im->guard(slot, raw)) return 1;
  }
  return 0;
}
static void weapons_kill(Enemy *e, int src) {
  for (int slot = 0; slot < W_SLOTS; slot++) {
    if (!slot_used(slot)) continue;
    const WepImpl *im = wep_impl(P.w_id[slot]);
    if (im && im->kill && wslot[slot].wid == P.w_id[slot] + 1) im->kill(slot, e, src);
  }
}

// ---------------------------------------------------------------- drawing
static uint32_t shot_col(const Shot *s) { return col_a(s->tint, s->alpha); }
static void shot_sprite(const Shot *s) {
  if (s->trail_n > 1 && s->trail_w > 0 && !s->ghosts)
    for (int k = -1; k + 1 < s->trail_n; k++) {
      float x0 = k < 0 ? s->x : s->tx[k], y0 = k < 0 ? s->y : s->ty[k];
      float f0 = 1.0f - (float)(k + 1) / (float)s->trail_n, f1 = 1.0f - (float)(k + 2) / (float)s->trail_n;
      q_strip(s->layer, BLEND_ADD, x0, y0, s->tx[k + 1], s->ty[k + 1], s->trail_w * f0, s->trail_w * f1,
              col_a(col_mix(s->trail_c1, s->trail_c0, f0), s->alpha * f0 * 0.8f), col_a(col_mix(s->trail_c1, s->trail_c0, f1), s->alpha * f1 * 0.8f));
    }
  if (s->fx < 0) return;
  int f = fx_frame(s->fx, s->t, s->fps, s->loop);
  float sx = s->sc * (float)s->flipx, sy = s->sc * (float)s->flipy;
  for (int k = s->ghosts < s->trail_n ? s->ghosts : s->trail_n; k > 0; k--)   // after-images, oldest first
    q_fx(s->layer, s->blend, f, s->tx[k - 1], s->ty[k - 1], sx * s->g_sx, sy * s->g_sy, cosf(s->tr[k - 1]), sinf(s->tr[k - 1]),
         col_a(s->g_c[k - 1], s->alpha * fmaxf(0, s->g_a - s->g_da * (float)(k - 1))));
  q_fx(s->layer, s->blend, f, s->x, s->y, sx, sy, s->rot == 0 ? 1.0f : cosf(s->rot), s->rot == 0 ? 0.0f : sinf(s->rot), shot_col(s));
}
// Fills the queue; draw_world() then calls q_draw() for each layer.
static void arcana_draw_fx(void);
static void heroes_draw_fx(void);
static void weapons_draw(void) {
  q_reset();
  arcana_draw_fx();
  heroes_draw_fx();
  for (int slot = 0; slot < W_SLOTS; slot++) {
    if (!slot_used(slot)) continue;
    const WepImpl *im = wep_impl(P.w_id[slot]);
    if (im && im->draw && wslot[slot].wid == P.w_id[slot] + 1) { St st = slot_stat(slot); slot_enter(slot); im->draw(slot, &st); slot_leave(); }
  }
  for (int i = 0; i < shot_top; i++) {
    const Shot *s = &shots[i];
    if (!s->alive || s->t < 0) continue;
    if (s->draw) s->draw(s); else shot_sprite(s);
  }
  for (int i = 0; i < ember_n; i++) {
    const Ember *e = &embers[i];
    float k = e->t / e->life, s = e->s0 + (e->s1 - e->s0) * k;
    int n = FX_SEQ[e->fx].n, f = (int)(k * (float)n);
    q_fx(e->layer, e->blend, FX_SEQ[e->fx].first + (f < n ? f : n - 1), e->x, e->y, s, s, cosf(e->rot), sinf(e->rot),
         col_a(col_mix(e->c0, e->c1, k), e->a * (k < 0.6f ? 1.0f : (1.0f - k) * 2.5f)));
  }
}
