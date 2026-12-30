// The weapons that belong to no universe (Nuln Oil, D6 Dice and what they become),
// the two rockets that empty the screen, and the items that act as a weapon for a
// while. An item weapon runs in a slot of its own behind the followers' slots
// (W_ITEM + IW_*) with a weapon number past WEP_COUNT; it goes when it is done.
#pragma once

// ---------------------------------------------------------------- D6 Dice, Sustained Fire Dice
// st: 0 rolling, 1 landed, 2 shrinking; a: height, b: its speed, c: braking, d: speed at the start,
// e: when it landed or blew up; n: face; hh: top of a jump, 0 for a rolling die; tint: turns red
typedef struct { int roll, boom, face[6], mult_n; float col, wait, speed; } DiceDef;
static const DiceDef DICE[2] = {
  {FX_D6Dice, FX_D6Dice_Explosion, {FX_D6Dice_A, FX_D6Dice_B, FX_D6Dice_C, FX_D6Dice_D, FX_D6Dice_E, FX_D6Dice_F}, 0, 12, 0.6f, 4},
  {FX_SustainedFireDice, FX_SustainedFireDice_Explosion, {FX_SustainedFireDice_A, FX_SustainedFireDice_B, FX_SustainedFireDice_B, FX_SustainedFireDice_C, FX_SustainedFireDice_C, FX_SustainedFireDice_D}, 1, 20, 0.4f, 2},
};
static const float D6_DMG[6] = {0, 0.5f, 0.8f, 1.2f, 1.5f, 2}, D6_SIZE[6] = {0, 1, 1.1667f, 1.3333f, 1.5f, 2};
static const unsigned char FIRE_N[6] = {0, 1, 1, 2, 2, 3};
static const DiceDef *dice_def(const Shot *s) { return &DICE[s->wid == WEP_SUSTAINED_FIRE_DICE]; }
static void dice_boom_upd(Shot *s, float dt) { (void)dt; s->r = s->a * fmaxf(0, 1 - s->t / s->b); if (s->t > s->b) s->col = 0; }
static void dice_boom_go(Shot *s) { sfx_trigger(s->wid != WEP_SUSTAINED_FIRE_DICE ? SFX_D6_BOOM : s->n ? SFX_FDICE_SCATTER : SFX_FDICE_FINAL); }
static void dice_boom(const Shot *s, const St *st, float mult, float size, float wait) {
  int fire = s->wid == WEP_SUSTAINED_FIRE_DICE;
  Shot *b = shot_boom(s->slot, st, s->x, s->y, dice_def(s)->boom, 22, (fire ? 1.0f : 2.5f) * size * st->area, 30 * size * st->area, NULL);
  b->dmg = st->dmg2 * mult; b->a = b->r; b->b = fire ? 0.12f : 0.22f; b->t = -wait; b->upd = dice_boom_upd; b->n = s->hh <= 0;   // the thrown die scatters others
  if (wait > 0) b->start = dice_boom_go; else dice_boom_go(b);
}
static void dice_upd(Shot *s, float dt);
static void dice_draw(const Shot *s);
static void dice_land(Shot *s) {
  float luck = fmaxf(wep_luck(), 0.05f), w[6], sum = 0, r;
  for (int i = 0; i < 6; i++) sum += w[i] = powf((float)(i + 1), luck - 1);
  r = rndf() * sum;
  s->n = 5;
  for (int i = 0; i < 6; i++) if ((r -= w[i]) <= 0) { s->n = (short)i; break; }
  if (s->hh > 0) sfx_trigger(SFX_FDICE_LAND);
  s->st = 1; s->e = s->t; s->col = 0; s->a = 0; s->vx = s->vy = 0; s->rot = rnd_range(0, TAU_F);
}
static void dice_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  shot_hit(s, e, 1);
  if (s->hh <= 0) s->c += 0.2f / (float)(st.pen > 0 ? st.pen : 1) * UNIT;
}
static void dice_scatter(Shot *from, const St *st, int n) {
  for (int i = 0; i < n; i++) {
    float a = rnd_range(0, TAU_F), d = sqrtf(rndf()), t = 3.0f * (1.5f / (st->speed + 0.5f)) * 0.25f;
    Shot *s = shot_new(from->slot, st, from->x, from->y);
    s->vx = cosf(a) * d * UNIT / t; s->vy = sinf(a) * d * UNIT / t;
    s->hh = fmaxf(d, 0.05f); s->hw = t; s->upd = dice_upd; s->draw = dice_draw; s->col = 0;
  }
}
static void dice_upd(Shot *s, float dt) {
  const DiceDef *d = dice_def(s);
  if (s->st == 0 && s->hh > 0) {   // a scattered die jumps once
    float k = s->t / s->hw;
    s->a = sinf(fminf(k, 1) * PI_F) * s->hh; s->sc = 1 + s->a;
    if (k >= 1) dice_land(s);
  } else if (s->st == 0) {
    float v = fabsf(s->vx), to = v - s->c * dt;
    if (s->a <= 0.3f && s->c < 1e5f && dist2f(P.x, P.y + FEET, s->x, s->y) < 26 * 26) s->c = fmaxf(s->c, v / (0.5f / s->e));   // it bumps into the hero
    if (to <= 1) { dice_land(s); return; }
    s->vx = s->vx < 0 ? -to : to;
    s->b -= 5 * dt; s->a += s->b * dt;
    if (s->a <= 0) { s->a = 0; s->b = 2 / s->e * (to / s->d); if (s->wid == WEP_D6_DICE && s->b > 0.1f) sfx_trigger(SFX_D6_LAND); }
    if (s->a > 0.5f) s->a = 0.5f;
    s->sc = 1 + s->a * 2; s->r = d->col * s->sc; s->oy = -s->a * UNIT;
  } else if (s->st == 1) {
    St st = slot_stat(s->slot);
    float k = (s->t - s->e) / (d->wait / fmaxf(st.dur, 0.1f));
    s->sc = 1; s->tint = col_mix(0xFFFFFF, HEX(0xff3020), fminf(1, k));
    if (k < 1) return;
    s->st = 2; s->e = s->t;
    if (!d->mult_n) { if (s->n > 0) dice_boom(s, &st, D6_DMG[s->n], D6_SIZE[s->n], 0); return; }
    int n = FIRE_N[s->n];
    for (int i = 0; i < n; i++) dice_boom(s, &st, 1, 1, 0.3f * (float)i);
    if (n > 0 && s->hh <= 0) dice_scatter(s, &st, n);
  } else {
    s->sc = 1 - (s->t - s->e) / 0.12f;
    if (s->sc <= 0) s->alive = 0;
  }
}
static void dice_draw(const Shot *s) {
  const DiceDef *d = dice_def(s);
  float h = fminf(1, s->a * 2), y = s->y - s->a * UNIT;
  if (s->st == 0) q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_D6Dice_Shadow].first, s->x, s->y + 5, s->sc, s->sc * 0.5f, 1, 0, col_a(0xFFFFFF, 0.25f + 0.75f * h));
  int f = s->st ? FX_SEQ[d->face[s->n]].first : fx_frame(d->roll, s->t, 22, 1);
  q_fx(s->st ? L_BACK : L_FRONT, BLEND_ALPHA, f, s->x, y, s->sc, s->sc, s->st ? cosf(s->rot) : 1, s->st ? sinf(s->rot) : 0, shot_col(s));
}
static void dice_fire(int slot, const St *st, int i) {   // across the whole screen, towards the side the hero looks away from
  int left = P.facing_x >= 0; (void)i;                   // rolls to the left
  float h = rnd_range(0.25f, 0.5f), w = cam_w(), way = w + UNIT - rndf() * h * 2 * UNIT;
  Shot *s = shot_new(slot, st, left ? cam_x + w + UNIT : cam_x - UNIT, cam_y + rnd_range(0.05f, 0.95f) * cam_h());
  s->d = dice_def(s)->speed * st->speed * UNIT; s->e = fmaxf(st->speed, 0.1f);
  s->vx = left ? -s->d : s->d; s->c = s->d * s->d / (2 * way); s->a = h; s->b = 0;
  s->upd = dice_upd; s->draw = dice_draw; s->hit = dice_hit;
  if (film_mode) s->x += left ? -w * 0.45f : w * 0.45f;   // where the camera of the film looks
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Nuln Oil, Mordant Earth
// A drop falls for half a second on a place with many enemies and leaves a puddle.
static void oil_aim(float *x, float *y) {   // the screen in 3 x 3 zones, the fullest first
  float w = cam_w() / 3, h = cam_h() / 3; int n[9] = {0}, ord[9];
  for (int i = 0; i < MAX_ENEMIES; i++) {
    if (!enemies[i].alive || !on_camera(enemies[i].x, enemies[i].y, 0)) continue;
    int zx = (int)((enemies[i].x - cam_x) / w), zy = (int)((enemies[i].y - cam_y) / h);
    n[(zy < 0 ? 0 : zy > 2 ? 2 : zy) * 3 + (zx < 0 ? 0 : zx > 2 ? 2 : zx)]++;
  }
  for (int i = 0; i < 9; i++) { int k = i; while (k > 0 && n[ord[k - 1]] < n[i]) { ord[k] = ord[k - 1]; k--; } ord[k] = i; }
  float sg = 2.5f - 2 * clampf(wep_luck() - 1, 0, 1), p[9], sum = 0, r;
  for (int i = 0; i < 9; i++) sum += p[i] = expf(-(float)(i * i) / (2 * sg * sg));
  r = rndf() * sum;
  int z = ord[0];
  for (int i = 0; i < 9; i++) if ((r -= p[i]) <= 0) { z = ord[i]; break; }
  float cx = cam_x + ((float)(z % 3) + 0.5f) * w, cy = cam_y + ((float)(z / 3) + 0.5f) * h;
  Enemy *e = n[z] ? es_nearest(cx, cy, w * w + h * h) : NULL;
  *x = e ? e->x : cx + rnd_range(-0.5f, 0.5f) * w; *y = e ? e->y : cy + rnd_range(-0.5f, 0.5f) * h;
  if (cell_solid_at(*x, *y)) find_free_pos(x, y, 16);
}
static void oil_hit(Shot *s, Enemy *e) {
  St st = slot_stat(s->slot);
  shot_hit(s, e, 1);
  if (s->wid == WEP_MORDANT_EARTH) st_slow(e, -0.5f, 3 * P.dur_mul);
  else if (e->alive && !st_resisted(e, RS_OILED)) e->oil_t = fmaxf(e->oil_t, st.dur);
}
static void oil_pool_upd(Shot *s, float dt) { (void)dt; s->alpha = 1 - s->t / s->life; s->layer = s->t * 16 < 3 ? L_BACK : L_GROUND; }
static void earth_upd(Shot *s, float dt) {   // a: size at the start, b: at the end; the puddle creeps after the hero
  float dx = P.x - s->x, dy = P.y + FEET - s->y, d = sqrtf(dx * dx + dy * dy) + 0.01f, v = s->t < 0.1f ? 0 : 0.165f * s->c * UNIT;
  s->vx = dx / d * v; s->vy = dy / d * v;
  s->sc = s->a + (s->b - s->a) * fminf(1, s->t / s->life); s->r = 0.4f * 97 * s->sc;
  s->alpha = fminf(1, s->t / 0.35f) * fminf(1, (s->life - s->t) / 0.35f);
  if (rndf() < 9 * dt) {
    float a = rnd_range(0, TAU_F), q = rndf() * s->r;
    Ember *e = ember(FX_MordantEarth_Dry_Pieces, s->x + cosf(a) * q, s->y + sinf(a) * q * 0.7f, 0, -45, 0.5f, 0.6f, 0.3f, 0xFFFFFF, 0xFFFFFF);
    e->blend = BLEND_ALPHA; e->grav = 160; e->layer = L_BACK; e->spin = rnd_range(-5, 5);
  }
}
static void earth_draw(const Shot *s) {   // wet, then it dries and cracks
  float dry = clampf((s->t / s->life - 0.25f) / 0.6f, 0, 1);
  q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_MordantEarth_Dry].first, s->x, s->y, s->sc, s->sc, 1, 0, shot_col(s));
  q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_MordantEarth_Paint].first, s->x, s->y, s->sc, s->sc, 1, 0, col_a(s->tint, s->alpha * (1 - dry)));
}
static void oil_drop_die(Shot *s) {
  St st = slot_stat(s->slot);
  int earth = s->wid == WEP_MORDANT_EARTH;
  if (earth && s->idx) sfx_trigger(SFX_EARTH_MORE); else sfx_trigger_wep(s->wid);
  if (earth) {
    Shot *q = shot_new(s->slot, &st, s->a, s->b);
    shot_anim(q, FX_MordantEarth_Paint_Splash, 16, 0); q->anim_end = 1; q->sc = st.area; q->col = 0; q->layer = L_BACK;
  }
  Shot *p = shot_new(s->slot, &st, s->a, s->b);
  p->rehit = st.hit_delay; p->hit = oil_hit; p->life = st.dur; p->layer = L_GROUND; p->sc = st.area;
  if (earth) { shot_anim(p, FX_MordantEarth_Paint, 16, 0); p->a = st.area; p->b = fminf(5, 2 * st.area); p->c = st.speed; p->upd = earth_upd; p->draw = earth_draw; p->r = 0.4f * 97 * st.area; return; }
  static const int POOL[3] = {FX_NulnOil_A, FX_NulnOil_B, FX_NulnOil_C};
  shot_anim(p, POOL[s->idx % 3], 16, 0); shot_box(p, 69 * st.area, 40 * st.area, 0, 0); p->upd = oil_pool_upd; p->flipx = rnd_int(0, 1) ? 1 : -1;
}
static void oil_fire(int slot, const St *st, int i) {
  Shot *s = shot_new(slot, st, cam_x + rndf() * cam_w(), cam_y - 30);
  oil_aim(&s->a, &s->b);
  s->vx = (s->a - s->x) / 0.5f; s->vy = (s->b - s->y) / 0.5f; s->rot = atan2f(s->vy, s->vx) - PI_F * 0.5f; s->life = 0.5f; s->col = 0; s->idx = (unsigned char)i;
  shot_anim(s, s->wid == WEP_MORDANT_EARTH ? FX_MordantEarth_Droplet : FX_NulnOil_Projectile_A, 16, 0); s->die = oil_drop_die;
}

// ---------------------------------------------------------------- Storm Eagle Rocket
// Falls next to the hero and kills everything around; at low levels it often takes the pickups along.
#define EAGLE_END 2.0167f
static void eagle_hit(Shot *s, Enemy *e) { wep_hurt(e, e->maxhp, s->knock, 0, s->slot); st_stun(e, 1); }
static void eagle_upd(Shot *s, float dt) {   // st: 1 it erases items; n: how far it got
  if (s->n < 1 && s->t >= 0.5167f) {
    s->n = 1;
    Shot *b = shot_new(s->slot, NULL, P.x, PY - 92);
    shot_anim(b, FX_StormEagle_AirExplosionBig, 16, 0); b->anim_end = 1; b->col = 0; b->follow = 1; b->sc = 1.5f;
  }
  if (s->n < 2 && s->t >= EAGLE_END * 0.35f) {
    s->n = 2; s->col = 1; shake_t = 0.96f;
    if (!SV.flashing_vfx) nova_flash = 0.125f;
  }
  if (s->n < 2) return;
  s->r = 400;
  float k = (s->t - 0.683f) / (EAGLE_END - 0.683f), reach = (0.4f + 4.1f * fminf(1, k)) * UNIT;
  for (s->e += dt * 70; s->e >= 1; s->e -= 1) {
    float a = rnd_range(0, TAU_F), d = sqrtf(rndf()) * reach;
    Ember *q = ember(FX_StormEagleGroundExplosion, P.x + cosf(a) * d, PY + sinf(a) * d, 0, 0, 0.9f, 1.2f, 1.2f, 0xFFFFFF, 0xFFFFFF);
    q->blend = BLEND_ALPHA;
  }
  if (!s->st) return;
  for (int i = 0; i < destr_top; i++) if (destrs[i].alive && dist2f(P.x, P.y, destrs[i].x, destrs[i].y) < s->r * s->r) destrs[i].alive = 0;
  for (int i = 0; i < MAX_GEMS; i++) if (gems[i].alive && gems[i].kind != PK_CHEST && dist2f(P.x, P.y, gems[i].x, gems[i].y) < s->r * s->r) { gems[i].alive = 0; SLOT_FREED(gem_lo, i); }
}
static void eagle_draw(const Shot *s) {
  if (s->t < 0.6f) {
    float y = s->t < 0.4333f ? 3.88f - (3.88f - 1.23f) * s->t / 0.4333f : 1.23f, up = y * UNIT;
    int f = s->t < 0.4333f ? 0 : s->t < 0.5167f ? 1 : 2;
    uint32_t c = s->t > EAGLE_END * 0.2f && s->st ? HEX(0xff4030) : 0xFFFFFF;
    q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_StormEagleRocket].first + f, P.x + sinf(s->a) * up, PY - cosf(s->a) * up, 1.3f, 1.3f, cosf(s->a), sinf(s->a), col_a(c, 1));
  }
  if (s->t < 0.6833f) {
    static const float Z[] = {0, 2.04f, 0.2333f, 1.344f, 0.4333f, 0.72f, 0.6833f, 2.818f}, A[] = {0, 0, 0.2333f, 0.447f, 0.5667f, 0.149f, 0.6833f, 0};
    float z = CURVE(Z, s->t);
    q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_SphereShadow].first, P.x, P.y + FEET, z, z * 0.7f, 1, 0, col_a(s->t < 0.5f ? 0x202020 : HEX(0xffb060), CURVE(A, s->t)));
  }
}
static void eagle_fire(int slot, const St *st, int i) {
  Shot *s = shot_new(slot, st, P.x, PY); (void)i;
  s->a = rnd_range(-45, 45) * DEG; s->st = st->chance < rndf() / fmaxf(wep_luck(), 0.05f);
  s->col = 0; s->follow = 1; s->life = EAGLE_END; s->r = 400; s->upd = eagle_upd; s->hit = eagle_hit; s->draw = eagle_draw;
  sfx_trigger_wep(s->wid);
}

// ---------------------------------------------------------------- Deathstrike Missile
// Takes aim for five seconds at the strongest enemy in sight; what dies in the blast leaves more
// XP, and everything lying there is drawn together and then flies to the hero.
// f0: time to the launch, f1/f2: where it aims, f3: the reticle's strength; n0/n1: the enemy
#define DEATH_R 500.0f
static void death_hit(Shot *s, Enemy *e) {
  float x = e->x, y = e->y;
  wep_hurt(e, fmaxf(e->hp, 1), s->knock, 0, s->slot);
  if (!e->alive) { pickup_new(PK_XP, 0, x + rnd_range(-12, 12), y + rnd_range(-12, 12), 10); return; }
  st_stun(e, 1); st_dot(e, DOT_BLEED, 2 * DAMAGE_SCALE * P.might, 1, s->slot); st_dot(e, DOT_BURN, 2 * DAMAGE_SCALE * P.might, 1, s->slot);
}
static void death_wave_upd(Shot *s, float dt) {   // the blast, then six seconds with the pickups
  s->r = 100 + (DEATH_R - 100) * fminf(1, s->t / 0.625f);
  if (s->t > 0.625f) s->col = 0;
  if (s->t < 0.7f) return;
  Gem *into = NULL;
  float v = (125 + 60 * (s->t - 0.7f)) * dt;
  for (int i = 0; i < MAX_GEMS; i++) {
    Gem *g = &gems[i];
    if (!g->alive || g->take || g->kind == PK_CHEST) continue;
    float dx = s->x - g->x, dy = s->y - g->y, d = sqrtf(dx * dx + dy * dy);
    if (d > 372) continue;
    if (s->t > 3.7f) { g->take = 1; continue; }
    if (d > v) { g->x += dx / d * v; g->y += dy / d * v; continue; }
    g->x = s->x; g->y = s->y;
    if (g->kind != PK_XP) continue;
    if (into) { into->val += g->val; g->alive = 0; SLOT_FREED(gem_lo, i); } else into = g;
  }
}
static void death_wave_draw(const Shot *s) {
  if (s->t < 1.6f) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_DeathstrikeMissile_Explosion, s->t, 10, 0), s->x, s->y - 40, 2, 2, 1, 0, 0xFFFFFFFFu);
  if (s->t < 0.625f) q_fx_w(L_GROUND, BLEND_ADD, FX_Circle64px_Stroke12px, s->x, s->y, s->r * 2, 0, col_a(HEX(0xffc070), 0.8f * (1 - s->t / 0.625f)));
}
static void death_land(Shot *s) {
  St st = slot_stat(s->slot);
  Shot *b = shot_new(s->slot, &st, s->a, s->b);
  b->t = -0.08f; b->life = 6.7f; b->r = 100; b->upd = death_wave_upd; b->hit = death_hit; b->draw = death_wave_draw;
  shake_t = 0.96f; sfx_trigger(SFX_DEATH_BOOM);
  if (!SV.flashing_vfx) nova_flash = 0.125f;
}
static void death_draw(const Shot *s) {
  float k = fminf(1, s->t / s->life), z = 2.5f - 1.5f * k;
  q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_SphereShadow].first, s->a, s->b, z, z * 0.7f, 1, 0, col_a(0, 0.5f * k));
  q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_DeathstrikeMissile_Rocket, s->t, 22, 1), s->x, s->y - 75, 1.3f, 1.3f, cosf(s->rot), sinf(s->rot), 0xFFFFFFFFu);
}
static void death_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  Enemy *e = w->n[0] > 0 && enemies[w->n[0] - 1].alive && (int)enemies[w->n[0] - 1].uid == w->n[1] ? &enemies[w->n[0] - 1] : NULL;
  if (w->f[0] > 5 && w->f[0] - dt <= 5) sfx_trigger(SFX_DEATH_AIM);
  w->f[0] -= dt;
  w->f[3] = clampf(w->f[3] + (w->f[0] <= 5 && w->f[0] > 0.5f ? 2 : -2) * dt, 0, 1);
  if (w->f[0] > 5) return;
  if (!e) {
    for (int i = 0; i < MAX_ENEMIES; i++) if (enemies[i].alive && on_camera(enemies[i].x, enemies[i].y, 0) && (!e || enemies[i].hp > e->hp)) e = &enemies[i];
    w->n[0] = e ? (int)(e - enemies) + 1 : 0; w->n[1] = e ? (int)e->uid : 0;
  }
  w->f[1] = e ? e->x : P.x; w->f[2] = e ? e->y : P.y;
  if (w->f[0] > 0) return;
  float a = PI_F * 0.5f + rnd_range(-45, 45) * DEG, way = 1.1f * fmaxf(cam_w(), cam_h());
  Shot *s = shot_new(slot, st, w->f[1] - cosf(a) * way, w->f[2] - sinf(a) * way);
  shot_vel(s, a, st->speed * 1.65f);
  s->rot = a - PI_F * 0.5f; s->a = w->f[1]; s->b = w->f[2]; s->life = way / (st->speed * 1.65f * UNIT); s->col = 0; s->die = death_land; s->draw = death_draw;
  w->f[0] = wep_cycle(slot, st); w->n[0] = 0;
  sfx_trigger_wep(s->wid);
}
static void death_start(int slot, const St *st) { (void)st; wslot[slot].f[0] = film_mode ? 5.1f : 6; }
static void death_reticle(int slot, const St *st) {
  const WepSlot *w = &wslot[slot]; (void)st;
  if (w->f[3] > 0) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_DeathstrikeMissile_Target, w->age, 22, 1), w->f[1], w->f[2], w->f[3], w->f[3], 1, 0, col_a(0xFFFFFF, w->f[3]));
}

// ================================================================ items that act as a weapon
static void iw_done(int slot) {   // the slot is free once nothing of it is left in the world
  for (int i = 0; i < shot_top; i++) if (shots[i].alive && shots[i].slot == slot) return;
  P.w_lvl[slot] = 0;
}
static void iw_once_tick(int slot, const St *st, float dt) { (void)st; (void)dt; iw_done(slot); }

// ---- grenades and bombs: thrown in an arc. a,b: where to, c,d: from, e: flight time, hh: height of the arc
static void throw_pos(Shot *s, float k) { s->x = s->c + (s->a - s->c) * k; s->y = s->d + (s->b - s->d) * k; s->oy = -sinf(fminf(k, 1) * PI_F) * s->hh; }
static void throw_draw(const Shot *s) {
  if (s->st > 1) { shot_sprite(s); return; }
  float up = -s->oy;
  q_fx_w(L_GROUND, BLEND_ALPHA, FX_Glow_32, s->x, s->y + 6, 20, 0, col_a(0, 0.4f));
  q_fx(L_FRONT, BLEND_ALPHA, fx_frame(s->fx, s->t, s->fps, 1), s->x, s->y - up, s->sc, s->sc, cosf(s->rot), sinf(s->rot), shot_col(s));
}
// Krak Grenade: sticks to the strongest enemy near by and blows up on it alone
static void krak_upd(Shot *s, float dt) {
  Enemy *e = shot_target(s); (void)dt;
  if (e) { s->a = e->x; s->b = e->y - 22; }
  if (s->st == 0) {
    float k = fminf(1, s->t / s->e);
    throw_pos(s, k); s->sc = 1.5f * (1 - 0.43f * k) + 0.4f * sinf(k * PI_F); s->rot = -160 * DEG * k * (float)s->flipx;
    if (k >= 1) { s->st = 1; s->hw = s->t; s->oy = 0; sfx_trigger(SFX_KRAK_STICK); }
    return;
  }
  s->x = s->a; s->y = s->b;
  float t = s->t - s->hw;
  if (s->st == 1) {
    s->sc = 0.85f; s->tint = col_mix(0xFFFFFF, HEX(0xc45757), 0.5f - 0.5f * cosf(t * TAU_F * 4));
    if (t < 1 && (e || s->tgt < 0)) return;
    s->st = 2; s->hw = s->t; s->t = 0; s->hw = 0; s->tint = 0xFFFFFF; s->rot = 0; s->sc = 1; shot_anim(s, FX_KrakGrenade, 24, 0); s->anim_end = 1;
    return;
  }
  if (!s->n && s->t >= 0.4f) { s->n = 1; sfx_trigger(SFX_KRAK_BOOM); if (e) wep_hurt(e, s->dmg, s->knock, 0, s->slot); }
}
static void iw_krak(int slot, const St *st) {
  Enemy *e = NULL;
  for (int i = 0; i < MAX_ENEMIES; i++) if (enemies[i].alive && dist2f(P.x, P.y, enemies[i].x, enemies[i].y) < 25 * UNIT * UNIT && (!e || enemies[i].hp > e->hp)) e = &enemies[i];
  Shot *s = shot_new(slot, st, P.x, PY - 20);
  shot_anim(s, FX_w_KrakGrenade, 1, 1); shot_aim_at(s, e);
  s->c = s->x; s->d = s->y; s->a = e ? e->x : P.x + cosf(P.facing_angle) * 5 * UNIT; s->b = e ? e->y - 22 : PY + sinf(P.facing_angle) * 5 * UNIT;
  s->e = fmaxf(0.1f, sqrtf(dist2f(s->a, s->b, s->c, s->d)) / UNIT * 0.3f / st->speed); s->hh = 20; s->flipx = s->a < s->c ? 1 : -1;
  s->col = 0; s->upd = krak_upd; sfx_trigger(SFX_KRAK_THROW); s->draw = throw_draw;
}
// Melta Bomb: lies for two seconds, then burns nearly anything
static void melta_boom_upd(Shot *s, float dt) {
  static const float R[] = {0, 0, 0.34f, 0, 0.7f, 1, 1, 1};
  float k = s->t / 0.6f; (void)dt;
  s->r = 95 * s->a * CURVE(R, k); s->col = k > 0.34f && k < 0.71f;
}
static void melta_boom_draw(const Shot *s) {
  if (s->t < 0.6f) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_MeltaBomb, s->t, 20, 0), s->x, s->y, s->sc, s->sc, 1, 0, 0xFFFFFFFFu);
  if (s->t > 0.35f) q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_MeltaBomb_Decal].first, s->x, s->y, s->sc, s->sc, 1, 0, col_a(0xFFFFFF, clampf((s->life - s->t) / 2, 0, 1)));
}
static void melta_bomb_upd(Shot *s, float dt) {
  float k = fminf(1, s->t / s->e); (void)dt;
  throw_pos(s, k); s->rot = -360 * DEG * k; s->sc = s->hw * (1.25f + sinf(k * PI_F));
  if (k < 1) return;
  if (!s->n) { s->n = 1; sfx_trigger(SFX_MELTA_PLACE); }
  float t = s->t - s->e;
  s->rot = 0; s->tint = col_mix(0xFFFFFF, HEX(0xff2010), 0.5f - 0.5f * cosf(t * TAU_F * 2));
  if (t < 2) return;
  St st = slot_stat(s->slot);
  Shot *b = shot_new(s->slot, &st, s->x, s->y);
  b->dmg = st.dmg2; b->crit = 0; b->a = st.area; b->sc = 1.5f * st.area; b->life = 2.6f; b->upd = melta_boom_upd; b->draw = melta_boom_draw;
  sfx_trigger(SFX_MELTA_BOOM); shake_t = 0.3f; s->alive = 0;
}
static void iw_melta(int slot, const St *st) {
  float a = rnd_range(0, TAU_F), d = rnd_range(1, 1.5f);
  Shot *s = shot_new(slot, st, P.x, PY - 20);
  shot_anim(s, FX_Meltabomb_2, 1, 1);
  s->c = s->x; s->d = s->y; s->a = P.x + cosf(a) * d * UNIT; s->b = P.y + FEET + sinf(a) * d * UNIT; s->e = d * 1.1f / st->speed; s->hh = 90; s->hw = st->area;
  s->col = 0; s->upd = melta_bomb_upd; sfx_trigger(SFX_MELTA_THROW); s->draw = throw_draw;
}
// Cinderblast Bomb
static void cinder_hit(Shot *s, Enemy *e) { St st = slot_stat(s->slot); wep_hurt(e, s->dmg, s->knock, 0, s->slot); st_dot(e, DOT_BURN, st.dmg2, fmaxf(st.dur, 0.5f), s->slot); }
static void cinder_boom_upd(Shot *s, float dt) { (void)dt; s->r = 24 * s->a * fminf(1, s->t / 0.12f); if (s->t > 0.2f) s->col = 0; }
static void cinder_upd(Shot *s, float dt) {
  float k = s->t / s->e; (void)dt;
  if (k < 1) { throw_pos(s, k); s->x = s->c + (s->a - s->c) * 0.9f * k; s->y = s->d + (s->b - s->d) * 0.9f * k; s->rot = k * 6; s->sc = 1 + 0.6f * sinf(k * PI_F); return; }
  float t = s->t - s->e, q = 0.9f + 0.1f * ease_out(t / 0.25f);
  s->oy = 0; s->sc = 1; s->x = s->c + (s->a - s->c) * q; s->y = s->d + (s->b - s->d) * q; s->rot += dt * 4;
  if (!s->n) { s->n = 1; sfx_trigger(SFX_CINDER_LAND); }
  if (t < 0.25f) return;
  St st = slot_stat(s->slot);
  Shot *b = shot_new(s->slot, &st, s->x, s->y);
  shot_anim(b, FX_CinderblastBomb, 16, 0); b->anim_end = 1; b->blend = BLEND_ADD; b->a = st.area; b->sc = 0.5f * st.area; b->upd = cinder_boom_upd; b->hit = cinder_hit; b->crit = 0;
  ember_burst(FX_Fire_Ember, s->x, s->y, 24, 80, 320, 0.7f, 1.3f, 0.4f, 0xFFFFFF, HEX(0xff6020));
  sfx_trigger(SFX_CINDER_BOOM); s->alive = 0;
}
static void iw_cinder(int slot, const St *st) {
  Enemy *e = wep_nearest(P.x, PY, 2 * UNIT);
  float a = rnd_range(0, TAU_F), d = cam_h() * rnd_range(0.2f, 0.4f);
  Shot *s = shot_new(slot, st, P.x, PY - 20);
  shot_anim(s, FX_Pickup_CinderblastBomb, 8, 1);
  s->c = s->x; s->d = s->y; s->a = e ? e->x : P.x + cosf(a) * d; s->b = e ? e->y : PY + sinf(a) * d; s->hh = 40;
  s->e = fmaxf(0.1f, sqrtf(dist2f(s->a, s->b, s->c, s->d)) / UNIT * 0.9f * 0.8f / st->speed); s->col = 0; s->upd = cinder_upd; sfx_trigger(SFX_CINDER_THROW); s->draw = throw_draw;
}

// ---- Promethium Canister: ten seconds of flames ahead of the hero, and burning ground. e: when it drops its fire
static void prom_hit(Shot *s, Enemy *e) { St st = slot_stat(s->slot); shot_hit(s, e, 1); st_dot(e, DOT_BURN, st.dmg2, fmaxf(st.dur, 0.5f), s->slot); }
static void prom_zone_hit(Shot *s, Enemy *e) { wep_hurt(e, s->dmg, 0, 0, s->slot); st_dot(e, DOT_BURN, s->dmg * 0.1f, 1, s->slot); }
static void prom_upd(Shot *s, float dt) {
  float k = s->t / s->life; (void)dt;
  s->sc = 0.3f + s->a * k; s->r = 14 * s->sc; s->alpha = k < 0.6f ? 1 : (1 - k) * 2.5f;
  if (s->t < s->e) return;
  s->e = 1e9f;
  int n = 0;
  for (int k2 = 0; k2 < shot_top; k2++) n += shots[k2].alive && shots[k2].hit == prom_zone_hit;
  if (n >= 60) return;
  St z = slot_stat2(s->slot, WR_PROMETHIUM_CANISTER_DAMAGE_ZONE);
  Shot *q = shot_new(s->slot, &z, s->x, s->y + 10);
  shot_anim(q, rnd_int(0, 1) ? FX_FragGrenade_Zone_A : FX_PrometheumCanisterFlame, 12, 1);
  q->layer = L_GROUND; q->sc = z.area; q->r = 15 * z.area; q->life = z.dur; q->rehit = z.hit_delay; q->hit = prom_zone_hit; q->upd = zang_zone_upd;
}
static void prom_draw(const Shot *s) {
  int f = fx_frame(FX_PrometheumCanisterFlame, s->t, 12, 1);
  q_fx(L_FRONT, BLEND_ADD, f, s->x, s->y, s->sc, s->sc, cosf(s->rot), sinf(s->rot), shot_col(s));
  if (!(s->idx & 3)) q_fx(L_GROUND, BLEND_ADD, fx_frame(FX_PrometheumCanister_Glow, s->t, 12, 1), s->x, s->y + 12, s->sc, s->sc * 0.7f, 1, 0, col_a(HEX(0xff8040), 0.3f * s->alpha));
}
static void prom_tick(int slot, const St *st, float dt) {   // f0: time left
  WepSlot *w = &wslot[slot];
  if ((w->f[0] -= dt) <= 0) { iw_done(slot); return; }
  for (w->f[1] += dt; w->f[1] >= 0.04f; w->f[1] -= 0.04f) {   // volleys of 12 every half second
    int i = w->n[0]++;
    float a = P.facing_angle + rnd_range(-0.09f, 0.09f);
    Shot *s = shot_new(slot, st, P.x + cosf(a) * 18, PY - 24 + sinf(a) * 18);
    shot_vel(s, a, st->speed * 1.65f);
    s->a = st->area; s->e = rnd_range(0, 0.4f); s->life = st->dur; s->idx = (unsigned char)i; s->walls = 1; s->upd = prom_upd; s->hit = prom_hit; s->draw = prom_draw;
    if (!(i % 44)) sfx_trigger(SFX_PROM_LOOP);   // 1.78 s, over and over
  }
}

// ---- Quicksilver Swords: fifteen swords that seek an enemy each. f0: time left, n0: swords out
static Enemy *sword_target(const Shot *s) {   // the closest one that no other sword is after
  uint32_t busy[HIT_WORDS]; memset(busy, 0, sizeof(busy));
  for (int k = 0; k < shot_top; k++) if (shots[k].alive && shots[k].upd == s->upd && &shots[k] != s && shots[k].tgt >= 0) busy[shots[k].tgt >> 5] |= 1u << (shots[k].tgt & 31);
  Enemy *best = NULL; float bd = 1e18f;
  for (int i = 0; i < MAX_ENEMIES; i++) {
    const Enemy *e = &enemies[i];
    if (!e->alive || (busy[i >> 5] >> (i & 31)) & 1u || (s->hits[i >> 5] >> (i & 31)) & 1u || !on_camera(e->x, e->y, 0)) continue;
    float d = dist2f(s->x, s->y, e->x, e->y);
    if (d < bd) { bd = d; best = &enemies[i]; }
  }
  return best ? best : wep_random(P.x, P.y, 3000);
}
static void sword_hit(Shot *s, Enemy *e) { shot_hit(s, e, 1); s->a = 0.1f; sfx_trigger(SFX_SWORD_HIT); }
static void sword_upd(Shot *s, float dt) {   // a: until it looks for the next one
  const WepSlot *w = &wslot[s->slot];
  if (w->f[0] <= 0) { s->alive = 0; return; }
  s->alpha = fminf(1, w->f[0] / 0.5f);
  Enemy *e = shot_target(s);
  if (s->a > 0 && (s->a -= dt) <= 0) e = NULL;
  if (!e && s->a <= 0) { shot_rehit(s); shot_aim_at(s, e = sword_target(s)); }
  if (e) {
    float d = remainderf(atan2f(e->y - s->y, e->x - s->x) - s->rot, TAU_F), m = 300 * DEG * dt;
    shot_vel(s, s->rot + clampf(d, -m, m), s->b);
  }
  if (!on_camera(s->x, s->y, 200)) { s->x = P.x; s->y = PY - 24; }
}
static void sword_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  if ((w->f[0] -= dt) <= 0) { iw_done(slot); return; }
  for (w->f[1] += dt; w->n[0] < st->amount && w->f[1] >= st->repeat; w->f[1] -= st->repeat, w->n[0]++) {
    Shot *s = shot_new(slot, st, P.x, PY - 24);
    s->b = st->speed * 1.65f; shot_vel(s, P.facing_angle + rnd_range(-15, 15) * DEG, s->b);
    shot_anim(s, FX_QuicksilverSwords_A, 1, 1); shot_ghosts(s, 4, HEX(0xb0e0ff)); s->r = 8; s->upd = sword_upd; s->hit = sword_hit;
  }
}

// ---- Everblaze Comet: items.h clears the screen; this is the comet and what stays of it. st: 1 on the ground
static void comet_ground_upd(Shot *s, float dt) { comet_t = 2 * dt; s->col = 1; s->alpha = clampf(s->life - s->t, 0, 1); }
static void comet_draw(const Shot *s) {
  if (s->t < 1) {
    float k = s->t, x = cam_x - 200 + (cam_w() + 400) * k, y = cam_y - 200 + (cam_h() + 400) * k;
    q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_EverblazeComet].first, x, y, 2, 2, 1, 0, 0xFFFFFFFFu);
    q_glow(L_FRONT, x, y, 260, col_a(HEX(0xb0d8ff), 0.5f));
  }
  if (s->t > 0.8f) { float k = (s->t - 0.8f) / 1.0f; q_fx_w(L_GROUND, BLEND_ADD, FX_Circle64px_Stroke12px, P.x, P.y, 2 * cam_w() * k, 0, col_a(HEX(0xc0d8ff), 0.75f * (1 - k))); }
}
static void iw_comet(int slot, const St *st) {
  float a = rnd_range(0, TAU_F), d = sqrtf(rndf()) * UNIT;
  Shot *s = shot_new(slot, st, P.x, P.y);
  s->col = 0; s->life = 1.8f; s->draw = comet_draw; comet_t = 1; sfx_trigger(SFX_COMET);   // the clip holds the landing too
  s = shot_new(slot, st, P.x + cosf(a) * d, P.y + sinf(a) * d);
  shot_anim(s, FX_EverblazeComet_Grounded, 16, 1); s->t = -0.9f; s->life = 14.1f; s->rehit = st->hit_delay; s->r = 34 * st->area; s->layer = L_BACK; s->upd = comet_ground_upd;
}

// ---- Gnashing Jaws: hunt what comes near in front of the hero. f0: time left
static void jaws_hit(Shot *s, Enemy *e) { St st = slot_stat(s->slot); shot_hit(s, e, 1); st_dot(e, DOT_BURN, st.dmg2, fmaxf(st.dur, 1), s->slot); }
static void jaws_upd(Shot *s, float dt) {
  WepSlot *w = &wslot[s->slot];
  if (w->f[0] <= 0) {   // flies off
    if (!s->st) { s->st = 1; s->e = s->t; s->col = 0; }
    float k = (s->t - s->e) / 0.5f;
    s->x += (float)s->flipx * 900 * dt; s->y -= 500 * dt; s->alpha = 1 - k;
    if (k >= 1) s->alive = 0;
    return;
  }
  if (fmodf(s->t, fx_time(FX_GnashingJaw, 8)) < dt) sfx_trigger(SFX_JAWS_CHOMP);   // each time the jaws start over
  float hx = P.x + cosf(P.facing_angle) * 75, hy = PY - 12 + sinf(P.facing_angle) * 75;
  Enemy *e = shot_target(s);
  if (e && dist2f(e->x, e->y, P.x, P.y) > 4 * UNIT * UNIT) e = NULL;
  if (!e) {
    float bd = 1e18f;
    for (int i = 0; i < MAX_ENEMIES; i++) {
      Enemy *q = &enemies[i];
      float d = q->alive ? dist2f(q->x, q->y, P.x, P.y) : 1e18f;
      if (d > 2.25f * UNIT * UNIT || d >= bd || fabsf(remainderf(atan2f(q->y - P.y, q->x - P.x) - P.facing_angle, TAU_F)) > 20 * DEG) continue;
      bd = d; e = q;
    }
    shot_aim_at(s, e);
  }
  float k = 1 - powf(0.8f, dt * 60), tx = e ? e->x : hx, ty = e ? e->y - 10 : hy;
  s->x += (tx - s->x) * k; s->y += (ty - s->y) * k; s->flipx = tx < P.x ? -1 : 1;
  if (rndf() < 10 * dt) ember(FX_Fire_Ember, s->x + rnd_range(-30, 30), s->y + rnd_range(-20, 20), 0, -40, 0.5f, 1.2f, 0.5f, 0xFFFFFF, HEX(0xff6020));
}
static void jaws_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot];
  if ((w->f[0] -= dt) <= 0) { iw_done(slot); return; }
  if (w->n[0]) return;
  w->n[0] = 1;
  Shot *s = shot_new(slot, st, P.x, PY);
  shot_anim(s, FX_GnashingJaw, 8, 1); s->r = 30; s->rehit = st->hit_delay; s->upd = jaws_upd; s->hit = jaws_hit;
}

// ---- Emerald Lifeswarm: strikes back while it heals
static void swarm_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot]; (void)st;
  if ((w->f[0] -= dt) <= 0) { iw_done(slot); return; }
  if (rndf() < 10 * dt) { float a = rnd_range(0, TAU_F); ember(FX_Glow_A, P.x + cosf(a) * 30, PY - 20 + sinf(a) * 24, -sinf(a) * 60, cosf(a) * 60, 0.7f, 0.8f, 0.3f, HEX(0x60ff80), HEX(0x108030))->follow = 1; }
}
static void swarm_draw(int slot, const St *st) { (void)st; if (wslot[slot].f[0] > 0) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_StatusEffect_Healing, wslot[slot].age, 12, 1), P.x, PY - 20, 1, 1, 1, 0, col_a(0xFFFFFF, 0.8f)); }
static int swarm_guard(int slot, float raw) {
  St st = slot_stat(slot); (void)raw;
  if (wslot[slot].f[0] <= 0) return 0;
  Shot *s = shot_new(slot, &st, P.x, P.y); s->r = 32; s->pen = 1; s->life = 0.1f; s->follow = 1;   // 12 px, and the hero's own size
  return 0;
}

// ---- Prismatic Palisade: nothing gets through, and shots are thrown back
static void pal_shard_upd(Shot *s, float dt) { (void)dt; Enemy *e = shot_target(s); if (e) shot_vel(s, atan2f(e->y - s->y, e->x - s->x), s->b); s->fx = FX_PrismaticPalisade_Shard; }
static void pal_tick(int slot, const St *st, float dt) {   // f0: time left; f1: time since it began to close
  WepSlot *w = &wslot[slot]; (void)st;
  if ((w->f[0] -= dt) <= 0) { if ((w->f[1] += dt) > 0.25f) iw_done(slot); return; }
  w->f[1] = 0;
  for (int i = 0; i < (int)(sizeof(eprojs) / sizeof(eprojs[0])); i++) {
    EProj *p = &eprojs[i];
    if (!p->alive || dist2f(p->x, p->y, P.x, P.y) > (40 + p->radius) * (40 + p->radius)) continue;
    St r = wr_stat(WR_PRISMATIC_PALISADE_REBOUND, 1);
    Enemy *e = wep_nearest(p->x, p->y, 3000);
    Shot *s = shot_new(slot, &r, p->x, p->y);
    p->alive = 0;
    s->b = r.speed * 1.65f; shot_vel(s, e ? wep_angle_to(p->x, p->y, e) : atan2f(-p->vy, -p->vx), s->b);
    shot_anim(s, FX_PrismaticPalisade_Shard, 12, 1); shot_aim_at(s, e); s->sc = 0.6f; s->r = 8; s->pen = 1; s->life = 4; s->cull = 1; s->upd = pal_shard_upd;
    COUNT(negated, (long)(p->dmg + 0.5f));
  }
}
static int pal_guard(int slot, float raw) {
  WepSlot *w = &wslot[slot]; (void)raw;
  if (w->f[0] <= 0) return 0;
  sfx_trigger(SFX_PAL_HIT);
  if (w->age - w->f[2] > 0.1f) {   // whoever hit is pushed away
    St st = wr_stat(WR_PRISMATIC_PALISADE_KNOCKBACK, 1);
    w->f[2] = w->age;
    Shot *s = shot_new(slot, &st, P.x, P.y); s->r = 45; s->life = 0.1f; s->follow = 1;
  }
  return 1;
}
static int pal_frame(const WepSlot *w, int fx) { return w->f[0] > 0 ? fx_frame(fx, w->age, 36, 0) : FX_SEQ[fx].first + (int)(8 * clampf(1 - w->f[1] * 4, 0, 1)); }
static void pal_draw(int slot, const St *st) {
  const WepSlot *w = &wslot[slot]; (void)st;
  q_fx(L_BACK, BLEND_ALPHA, pal_frame(w, FX_PrismaticPalisade_Back), P.x, PY - 10, 1, 1, 1, 0, 0xFFFFFFFFu);
  q_fx(L_FRONT, BLEND_ALPHA, pal_frame(w, FX_PrismaticPalisade_Front), P.x, PY - 10, 1, 1, 1, 0, 0xFFFFFFFFu);
}

// ---- Suffocating Gravetide: a wave of the dead rolls down the whole screen
static void tide_hit(Shot *s, Enemy *e) { shot_hit(s, e, 1); st_stun(e, 2.5f); st_fear(e, 7.5f); }   // stunned, then in flight for five seconds
static void tide_upd(Shot *s, float dt) {
  float k = s->t / s->life, y0 = cam_y - 80;
  s->x = cam_x + cam_w() * 0.5f; s->y = y0 + (cam_h() + 160) * k; s->hw = cam_w() * 0.5f;
  for (s->e += dt * 40; s->e >= 1; s->e -= 1) {
    Ember *q = ember(FX_SuffocatingGravetide_Skull_A, cam_x + rndf() * cam_w(), s->y + rnd_range(-60, 10), rnd_range(-20, 20), 120, 0.7f, 0.8f, 1.1f, 0xFFFFFF, HEX(0x60c0a0));
    q->blend = BLEND_ALPHA; q->a = 0.8f;
  }
}
static void tide_draw(const Shot *s) {
  float x0 = floorf(cam_x / 128) * 128;
  for (int i = 0; x0 + 128 * (float)i < cam_x + cam_w() + 128; i++)
    q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_SuffocatingGravetide_Base, s->t + (float)(i * 7 % 30) / 12, 12, 1), x0 + 128 * (float)i, s->y, 1.1f, 1.1f, 1, 0, 0xFFFFFFFFu);
}
static void iw_tide(int slot, const St *st) {
  Shot *s = shot_new(slot, st, P.x, cam_y - 80);
  shot_box(s, cam_w(), 60, 0, 0); s->life = 1.5f * P.dur_mul; s->upd = tide_upd; s->hit = tide_hit; s->draw = tide_draw;
}

// ---- Malevolent Maelstrom: draws up to four enemies in for five seconds, then bursts. a: full size, n: caught, e: burst time
static void mael_burst_upd(Shot *s, float dt) { boom_upd(s, dt); }
static void mael_upd(Shot *s, float dt) {
  float grow = 5 * P.dur_mul, k = fminf(1, s->t / grow), pull = 80 * s->hw, v = 70 * (0.01f * logf(fmaxf(0, P.st[STAT_LUCK] * P.might) + 1) + 1); int n = 0;
  s->sc = 0.2f + (s->a - 0.2f) * k;
  for (int i = 0; i < MAX_ENEMIES && n < 4; i++) {
    Enemy *e = &enemies[i];
    float dx = s->x - e->x, dy = s->y - e->y, d;
    if (!e->alive || (d = sqrtf(dx * dx + dy * dy)) > pull) continue;
    n++;
    float wx = P.x - e->x, wy = P.y - e->y, own = e->speed * pace(e), l = own * dt / (sqrtf(wx * wx + wy * wy) + 0.01f); // what it walks this step
    if (own * 0.5f > v) { e->x -= wx * l * 0.5f; e->y -= wy * l * 0.5f; } // too fast for it: only half as fast now
    else { float m = fminf(1, v * dt / (d + 0.01f)); e->x += dx * m - wx * l; e->y += dy * m - wy * l; }
  }
  s->n = (short)n; s->r = 30 * s->sc; s->rot -= dt * 1.5f;
  if (s->t < grow + 0.5f) return;
  St st = slot_stat(s->slot);
  float q = fminf(1, (float)s->n / 4), r = 30 + 10 * q;
  Shot *b = shot_boom(s->slot, &st, s->x, s->y, FX_MalevolentMaelstrom_Explosion, 16, (st.area * r + 1) / 30 * 2, r * 2 * st.area, NULL);
  b->upd = mael_burst_upd;
  ember_burst(FX_Glow_A, s->x, s->y, 20, 100, 360, 0.6f, 1.5f, 0.3f, HEX(0xc080ff), HEX(0x4010a0));
  s->alive = 0;
}
static void iw_mael(int slot, const St *st) {
  float a = rnd_range(0, TAU_F); Shot *s = shot_new(slot, st, P.x + cosf(a) * 0.5f * UNIT, PY + sinf(a) * 0.5f * UNIT);
  sfx_trigger(SFX_MAELSTROM);
  shot_anim(s, FX_MalevolentMaelstrom_Loop, 12, 1); s->hw = st->area * fmaxf(1, P.st[STAT_MAGNET]); s->a = 2 * s->hw; s->dmg = st->dmg * 0.5f; s->knock = 0; s->rehit = 1; s->layer = L_BACK; s->upd = mael_upd;
}

// ---- Purple Sun of Shyish: warns, then eight rays that hurt everybody, the hero too (EnemyPurpleSunOfShyish). c, d: where it hangs; n: has fired; a: where it goes
#define SUN_FULL 2.0f   // half a second of light, one and a half to grow
#define SUN_FIRE (SUN_FULL + 2.5f)
#define SUN_GO (SUN_FIRE + 1.0f)
#define SUN_LEN 600.0f  // a ray, from 60 to 660 px away
#define SUN_WIDE 55.0f
static float sun_sway(const float (*k)[2], int n, float t) { // through the keys of the original's curve
  for (int i = 1; i < n; i++) if (t <= k[i][0]) { float p = clampf((t - k[i - 1][0]) / (k[i][0] - k[i - 1][0]), 0, 1); return k[i - 1][1] + (k[i][1] - k[i - 1][1]) * p * p * (3 - 2 * p); }
  return 0;
}
static void sun_ray_upd(Shot *s, float dt) { // the ray stands still (c, d: its middle), what hurts runs along it
  (void)dt;
  s->alpha = s->t < 0.5f ? s->t * 2 : fmaxf(0, 2 - s->t * 2);
  if (!s->st && P.invul <= 0 && dist2f(P.x, HERO_Y, s->x, s->y) < (s->r + HERO_R) * (s->r + HERO_R)) { s->st = 1; damage_player(s->a); }
}
static void sun_ray_draw(const Shot *s) { q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_PurpleSunOfShyish_Beam].first, s->c, s->d, SUN_LEN / 126, SUN_WIDE / 126, cosf(s->rot), sinf(s->rot), shot_col(s)); }
static void sun_upd(Shot *s, float dt) {
  static const float KX[6][2] = {{0, 0}, {0.155f, 0.226f}, {0.365f, -0.153f}, {0.687f, 0.215f}, {0.843f, -0.011f}, {1, 0}};
  static const float KY[7][2] = {{0, 0}, {0.228f, 0.106f}, {0.36f, -0.123f}, {0.543f, 0.075f}, {0.662f, -0.071f}, {0.867f, -0.004f}, {1, 0}};
  float t = s->t, was = t - dt, k = clampf((t - 1.5f) / 3.5f, 0, 1), go = t - SUN_GO;
  s->sc = clampf((t - 0.5f) / 1.5f, 0, 1);
  s->x = s->c + 35 * sun_sway(KX, 6, k); s->y = s->d + 35 * sun_sway(KY, 7, k);
  if (was < SUN_FULL && t >= SUN_FULL) sfx_trigger(SFX_SUN_CHARGE);
  if (!s->n && t >= SUN_FIRE) {
    St st = slot_stat(s->slot);
    for (int i = 0; i < 8; i++) {
      float a = (float)i * 45 * DEG;
      Shot *q = shot_new(s->slot, &st, s->x + cosf(a) * 60, s->y + sinf(a) * 60);
      shot_vel(q, a, 5); q->c = s->x + cosf(a) * 360; q->d = s->y + sinf(a) * 360; q->r = SUN_WIDE / 2; q->life = SUN_LEN / 500; q->dmg = 100 * DAMAGE_SCALE; q->crit = 0; q->a = 50; q->upd = sun_ray_upd; q->draw = sun_ray_draw;
    }
    s->n = 1; sfx_trigger(SFX_SUN_IMPACT); if (!SV.flashing_vfx) nova_flash = 0.1f;
  }
  if (go < 0) return;
  if (was < SUN_GO) { s->a = rnd_range(0, TAU_F); sfx_trigger(SFX_SUN_LEAVE); }
  float far = 50 * fminf(1, go * 2) + (go > 0.5f ? 1500 * (go - 0.5f) * (go - 0.5f) / 4 : 0); // half a unit to one side, then off the screen
  s->x += cosf(s->a) * far; s->y += sinf(s->a) * far;
  if (go > 2.5f) s->alive = 0;
}
static void sun_draw(const Shot *s) {
  if (s->t < 0.5f) { q_fx(L_FRONT, BLEND_ADD, FX_SEQ[FX_PurpleSunOfShyish_Spawn].first, s->x, s->y, 3 * s->t, 3 * s->t, 1, 0, col_a(0xFFFFFF, s->t * 2)); return; }
  float warn = clampf((s->t - SUN_FULL) / 2.5f, 0, 1), glow = s->t < SUN_GO ? warn : clampf(1 - (s->t - SUN_GO), 0, 1);
  if (warn > 0 && !s->n) for (int i = 0; i < 8; i++) {
    float a = (float)i * 45 * DEG, c = cosf(a), n = sinf(a), p = clampf(fminf(s->t - SUN_FULL, SUN_FIRE - s->t) / 0.2f, 0, 1) * 0.8f;
    q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_PurpleSunOfShyish_DamageIndicator].first, s->x + c * 360, s->y + n * 360, SUN_LEN / 118, SUN_WIDE / 118, c, n, col_a(0xFFFFFF, 0.35f - 0.15f * cosf(TAU_F * 2 * warn)));
    q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_DamageZoneIndicator].first, s->x + c * 360, s->y + n * 360, p, p, 1, 0, 0xFFFFFFFFu);
  }
  q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_PurpleSunOfShyish].first, s->x, s->y, s->sc, s->sc, 1, 0, shot_col(s));
  if (glow > 0) q_fx(L_FRONT, BLEND_ADD, FX_SEQ[FX_PurpleSunOfShyish_Glow].first, s->x, s->y, s->sc, s->sc, 1, 0, col_a(0xFFFFFF, glow));
}
static void iw_sun(int slot, const St *st) {
  Shot *s = shot_new(slot, st, cam_x + cam_w() * (0.5f + rnd_range(-0.165f, 0.165f)), cam_y + cam_h() * (0.5f + rnd_range(-0.165f, 0.165f)));
  s->c = s->x; s->d = s->y; s->life = SUN_GO + 3; s->col = 0; s->upd = sun_upd; s->draw = sun_draw;
  sfx_trigger(SFX_SUN_APPEAR);
}

// ---- Chronomantic Cog: items.h does the work, these are the cogs
static void cog_tick(int slot, const St *st, float dt) {
  WepSlot *w = &wslot[slot]; (void)st;
  if ((w->f[0] -= dt) <= 0) { iw_done(slot); return; }
  if (rndf() < 14 * dt) {
    float a = rnd_range(0, TAU_F), d = rnd_range(20, 60);
    Ember *q = ember(FX_ChronomanticCog, P.x + cosf(a) * d, PY - 20 + sinf(a) * d, 0, -25, 0.8f, 1.5f, 1.5f, 0xFFFFFF, HEX(0xffd070));
    q->blend = BLEND_ALPHA; q->follow = 1;
  }
}

// ---- which item does what
typedef struct { short item, wr; float dur; void (*use)(int slot, const St *st); WepImpl im; } ItemWep;
static void iw_frag(int slot, const St *st) { frag_fire(slot, st, 0); }
static const ItemWep ITEM_WEP[IW_COUNT] = {
  [IW_FRAG]     = {IT_FRAG_GRENADE, WR_FRAG_GRENADE, 0, iw_frag, {.tick = iw_once_tick}},
  [IW_KRAK]     = {IT_KRAK_GRENADE, WR_KRAK_GRENADE, 0, iw_krak, {.tick = iw_once_tick}},
  [IW_MELTA]    = {IT_MELTA_BOMB, WR_MELTA_BOMB, 0, iw_melta, {.tick = iw_once_tick}},
  [IW_CINDER]   = {IT_CINDERBLAST_BOMB, WR_CINDERBLAST_BOMB, 0, iw_cinder, {.tick = iw_once_tick}},
  [IW_PROM]     = {IT_PROMETHIUM_CANISTER, WR_PROMETHIUM_CANISTER, 10, NULL, {.tick = prom_tick}},
  [IW_SWORDS]   = {IT_QUICKSILVER_BLADES, WR_QUICKSILVER_SWORDS, -8, NULL, {.tick = sword_tick}},
  [IW_COMET]    = {IT_EVERBLAZE_COMET, WR_EVERBLAZE_COMET, 0, iw_comet, {.tick = iw_once_tick}},
  [IW_JAWS]     = {IT_GNASHING_JAWS, WR_GNASHING_JAWS, 10, NULL, {.tick = jaws_tick}},
  [IW_SWARM]    = {IT_EMERALD_LIFESWARM, WR_EMERALD_LIFESWARM_RETALIATION, -15, NULL, {.tick = swarm_tick, .draw = swarm_draw, .guard = swarm_guard}},
  [IW_PALISADE] = {IT_PRISMATIC_PALISADE, WR_PRISMATIC_PALISADE, 10, NULL, {.tick = pal_tick, .draw = pal_draw, .guard = pal_guard}},
  [IW_TIDE]     = {IT_SUFFOCATING_GRAVETIDE, WR_SUFFOCATING_GRAVETIDE_WEAPON, 0, iw_tide, {.tick = iw_once_tick}},
  [IW_MAEL]     = {IT_MALEVOLENT_MAELSTROM, WR_MALEVOLENT_MAELSTROM, 0, iw_mael, {.tick = iw_once_tick}},
  [IW_SUN]      = {IT_PURPLE_SUN_OF_SHYISH, WR_EVERBLAZE_COMET, 0, iw_sun, {.tick = iw_once_tick}},   // no stats of its own in the original: an enemy
  [IW_COG]      = {IT_CHRONOMANTIC_COG, WR_CHRONOMANTIC_COG, -8, NULL, {.tick = cog_tick}},
};
static int wep_wr(int wid) { return wid < WEP_COUNT ? WR_OF_WEP[wid] : ITEM_WEP[wid - WEP_COUNT].wr; }
static const WepImpl *item_impl(int wid) { return &ITEM_WEP[wid - WEP_COUNT].im; }
static int item_weapon(int it) {
  for (int k = 0; k < IW_COUNT; k++) {
    const ItemWep *d = &ITEM_WEP[k];
    int slot = W_ITEM + k;
    if (d->item != it) continue;
    WepSlot *w = &wslot[slot];
    if (P.w_lvl[slot] <= 0) {
      memset(w, 0, sizeof(*w));
      P.w_id[slot] = WEP_COUNT + k; P.w_lvl[slot] = 1; w->wid = P.w_id[slot] + 1;
    }
    if (d->dur != 0) w->f[0] = fmaxf(w->f[0], 0) + (d->dur > 0 ? d->dur * P.dur_mul : -d->dur);   // another one lasts longer
    St st = slot_stat(slot);
    if (d->use) d->use(slot, &st);
    log_line("item weapon: %s", ITEM_DEFS[it].name);
    return 1;
  }
  log_line("item without effect: %s", ITEM_DEFS[it].name);
  return 0;
}
