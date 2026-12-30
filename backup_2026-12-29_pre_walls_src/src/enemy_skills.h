// What single kinds of enemies can do besides walking (the original's Skill classes): self-destruct,
// pounce, charge, roar, heal, go into a fury, strengthen or shield others, poison and curse the hero.
// Where the numbers are from: results/behaviour_spec.md. Included by main.c before status_fx.h.
#pragma once
#define SK(n) (1u << (n)) // the original's EnemySkillType
enum { SK_BOOM = 2, SK_EMIT = 4, SK_LINKED, SK_POUNCE, SK_FURY, SK_TOLL = 9, SK_TOLLED, SK_TOUCH_DIES = 13, SK_WANDER = 16, SK_HEAL, SK_CHARGE = 19, SK_GIFT = 21, SK_CONTAGION, SK_ROAR, SK_BOUNCE, SK_BOUNCED, SK_MONK /* ours: a Plague Monk poisons 2 of 3 times */ };
#define SK_ALONE (~(SK(SK_LINKED) | SK(SK_TOLLED) | SK(SK_BOUNCED) | SK(SK_EMIT) | SK(SK_BOUNCE) | SK(SK_GIFT) | SK(SK_MONK) | SK(SK_TOUCH_DIES) | SK(SK_WANDER))) // has something to do by itself every step
#define SK_AURA (SK(SK_EMIT) | SK(SK_TOLL) | SK(SK_BOUNCE))

// ---------------------------------------------------------------- dangers on the ground
enum { HZ_NONE, HZ_WARN, HZ_LANE, HZ_MARK, HZ_BOOM, HZ_CLOUD, HZ_ROAR, HZ_SHOKK /* the Big Mek's */, HZ_SHROOM /* Mork's Mushroom's */ };
typedef struct { float x, y, x2, y2, r, t, dur, delay, dmg; int kind, look, hit, own; uint32_t uid; } Hazard; // own: the enemy it goes with; delay: before the ! shows
#define MAX_HAZARD 64
static Hazard hazards[MAX_HAZARD]; static int hz_top = 0;
static const struct { short fx, first, last; float scale, fps; } BOOMS[] = { // frames that hurt; how large for a radius of 50
  {FX_Enemy_Explosion_A, 1, 4, 1.95f, 16}, {FX_HeavyBolter_Explosion, 0, 4, 3.5f, 22}, {FX_Deathguard_Explosion_A, 1, 3, 0.5f, 16}, {FX_Deathguard_Explosion_B, 1, 2, 0.5f, 16}, {FX_Deathguard_Explosion_C, 1, 3, 1.6f, 16} };
static float mid_y(const Enemy *e) { return e->y + e->feet - tall(e) * 0.5f; }
// The Dankhold Troggoth's and Skarbrand's roar: damage, again after, reach, how long, how long the hero is slow, pause
static const struct { float dmg, again, r, dur, slow, gap; } ROARS[2] = {{20, 1.5f, 90, 1.5f, 0.7f, 3}, {5, 0.5f, 120, 3, 1.25f, 10}};
static Hazard *hz_new(int kind, float x, float y, float r, float dur) {
  static Hazard none; int i = 0;
  while (i < MAX_HAZARD && hazards[i].kind) i++;
  Hazard *h = i < MAX_HAZARD ? &hazards[i] : &none;
  if (i < MAX_HAZARD && i >= hz_top) hz_top = i + 1;
  *h = (Hazard){.kind = kind, .x = x, .y = y, .r = r, .dur = dur, .own = -1};
  return h;
}
static void hz_own(Hazard *h, const Enemy *e) { h->own = (int)(e - enemies); h->uid = e->uid; h->x -= e->x; h->y -= e->y; }
static void hz_boom(float x, float y, float r, float dmg, int look) { // without damage: only to look at
  Hazard *h = hz_new(HZ_BOOM, x, y, r, fx_time(BOOMS[look].fx, BOOMS[look].fps));
  h->dmg = dmg; h->look = look; h->hit = dmg <= 0;
}
static void hero_poison(float total, float dur) { // the strongest one counts
  float v = total / fmaxf(1, floorf(dur / 0.5f));
  if (arc.hs_t[HS_POISONED] <= 0) { arc.poison_next = 0.5f; arc.poison = v; }
  arc.poison = fmaxf(arc.poison, v); hs_give(HS_POISONED, dur);
}
static int hero_in(float x, float y, float r) { return dist2f(x, y, P.x, HERO_FEET) <= r * r; }
static void hazards_update(float et) {
  for (int i = 0; i < hz_top; i++) {
    Hazard *h = &hazards[i];
    if (!h->kind) continue;
    const Enemy *e = h->own >= 0 ? &enemies[h->own] : NULL;
    if (e && (!e->alive || e->uid != h->uid)) { h->kind = HZ_NONE; continue; }
    float x = h->x + (e ? e->x : 0), y = h->y + (e ? e->y : 0);
    if (h->kind == HZ_WARN && h->own < 0 && h->look && h->t < h->dur && h->t + et >= h->dur) sfx_trigger(SFX_GLOBE_WARN);
    h->t += et; if (h->hit && h->kind == HZ_ROAR) h->dmg -= et; // until it can hurt again
    if (h->kind == HZ_BOOM && !h->hit) {
      float f = h->t * BOOMS[h->look].fps;
      if (f >= BOOMS[h->look].first && f < BOOMS[h->look].last + 1 && hero_in(x, y, h->r)) { h->hit = 1; damage_player(h->dmg); if (h->look == 4) hero_poison(5, 2.5f); }
    } else if (h->kind == HZ_CLOUD && et > 0 && fabsf(P.x - x) < 40 && fabsf(HERO_FEET - y) < 21) {
      if ((h->dmg -= et) <= 0) { h->dmg = 0.25f; damage_player(2); hero_poison(10, 3); }
    } else if (h->kind == HZ_SHOKK && et > 0 && fabsf(P.x - x) < h->r && fabsf(HERO_FEET - y) < h->r) { // a square, 2 every quarter of a second
      if ((h->dmg -= et) <= 0) { h->dmg = 0.25f; damage_player(2); }
    } else if (h->kind == HZ_SHROOM && !h->hit) {
      if (h->t * 16 >= 1 && h->t * 16 < 4 && hero_in(x, y, h->r)) { h->hit = 1; damage_player(h->dmg); }
    } else if (h->kind == HZ_ROAR && et > 0 && hero_in(x, y, h->r)) {
      if (!h->hit || h->dmg <= 0) { h->hit = 1; h->dmg = ROARS[h->look].again; damage_player(ROARS[h->look].dmg * power_of(e)); }
      if (arc.hs_t[HS_SLOWED] <= 0) hs_give(HS_SLOWED, ROARS[h->look].slow);
    }
    if (h->t >= h->dur + h->delay) h->kind = HZ_NONE;
  }
  while (hz_top > 0 && !hazards[hz_top - 1].kind) hz_top--;
}
static void sk_draw(const Enemy *e);
static short ring[MAX_HAZARD]; static int ring_n = 0, ring_seen = 0; // those with a circle under them, as the last step left it
static void hazards_draw(void) { // into the layers, with the weapons
  for (int i = 0; i < ring_seen; i++) if (enemies[ring[i]].alive) sk_draw(&enemies[ring[i]]);
  const uint32_t RED = HEX(0xff0000), W = 0xFFFFFFFFu;
  for (int i = 0; i < hz_top; i++) {
    const Hazard *h = &hazards[i];
    if (!h->kind) continue;
    const Enemy *e = h->own >= 0 ? &enemies[h->own] : NULL;
    float x = h->x + (e ? e->x : 0), y = h->y + (e ? e->y : 0), all = h->dur + h->delay;
    if (h->kind == HZ_BOOM) { float s = h->r / 50 * BOOMS[h->look].scale; q_fx(L_FRONT, BLEND_ALPHA, fx_frame(BOOMS[h->look].fx, h->t, BOOMS[h->look].fps, 0), x, y, s, s, 1, 0, W); continue; }
    if (h->kind == HZ_CLOUD) {
      float a = clampf(fminf(h->t, h->dur - h->t) / 0.5f, 0, 1);
      for (int k = 0; k < 7; k++) { float w = (float)k * 0.9f + h->t * 0.8f; q_fx_w(L_FRONT, BLEND_ALPHA, FX_AcolyteGlobadier_GasCloud, x + cosf(w * 1.7f + (float)k) * 28, y - 8 + sinf(w) * 14, 44, w * 0.5f, col_a(0xFFFFFF, a * 0.5f)); }
      continue;
    }
    if (h->kind == HZ_SHOKK) {
      if (h->t < 0.5f) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_BigMek_Attack_Blast, h->t, 16, 0), x, y, 1.25f, 1.25f, 1, 0, W);
      else q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_BigMek_Attack_Blast].first + 3, x, y, 1.25f, 1.25f, 1, 0, col_a(0xFFFFFF, clampf((h->dur - h->t) / 0.5f, 0, 1)));
      continue;
    }
    if (h->kind == HZ_SHROOM) { q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_MorksMushroom_Attack_Explosion, h->t, 16, 0), x, y, 0.5f, 0.5f, 1, 0, W); continue; }
    if (h->kind == HZ_ROAR) { float s = h->r / 100 * fminf(1, h->t / (h->dur * 0.125f)); q_fx(L_GROUND, BLEND_ALPHA, fx_frame(FX_Enemy_Roar_Back, h->t, 16, 1), x, y, s, s, 1, 0, W); q_fx_w(L_GROUND, BLEND_ALPHA, FX_Enemy_Roar_Radius, x, y, 200 * s, 0, W); continue; }
    float in = fminf(h->t / 0.125f, 1), a = in * (0.35f - 0.15f * cosf(TAU_F * 2 * h->t / all)), s = clampf(fminf(h->t - h->delay, all - h->t) / 0.2f, 0, 1); // twice from 0.2 to 0.5
    if (h->kind == HZ_WARN) q_fx_w(L_GROUND, BLEND_ALPHA, FX_ExplosionRadius_B, x, y, 2 * h->r, 0, col_a(RED, a));
    if (h->kind == HZ_LANE) { q_strip(L_GROUND, BLEND_ALPHA, x, y, h->x2, h->y2, 2 * h->r, 2 * h->r, col_a(RED, a), col_a(RED, a)); x = (x + h->x2) * 0.5f; y = (y + h->y2) * 0.5f; }
    q_fx(L_FRONT, BLEND_ALPHA, FX_SEQ[FX_DamageZoneIndicator].first, x, y, s, s, 1, 0, W);
  }
}

// ---------------------------------------------------------------- thrown in an arc: the Globadiers' globes and the Blight-hauler's missiles
static void lob_start(EProj *p, const EnemyBullet *b) {
  float tx = P.x, ty = HERO_FEET;
  int globe = b->fl & EB_GLOBE;
  if (!globe) { float a = rnd_range(0, TAU_F), d = sqrtf(rndf()) * rnd_range(85, 100); tx += cosf(a) * d; ty += sinf(a) * d; }
  float dx = tx - p->x, dy = ty - p->y - b->up, t = fmaxf(sqrtf(dx * dx + dy * dy) / fmaxf(1, enemy_px(b->speed)), 2);
  p->vx = dx / t; p->vy = dy / t - 200 * t; p->life = t; // falls with 4 units a second squared
  Hazard *h = hz_new(HZ_WARN, tx, ty, globe ? 40 : 30, globe ? t - 0.5f : 1.25f); h->delay = 0.5f; h->uid = p->uid; h->look = globe;
  sfx_trigger(SFX_WARNING); sfx_trigger(globe ? SFX_GLOBE_THROW : SFX_MISSILE);
}
static void lob_end(EProj *p, const EnemyBullet *b) {
  float y = p->y + b->up;
  for (int i = 0; i < hz_top; i++) if (hazards[i].kind == HZ_WARN && hazards[i].own < 0 && hazards[i].uid == p->uid) hazards[i].kind = HZ_NONE; // shot down early
  if (b->fl & EB_GLOBE) { hz_new(HZ_CLOUD, p->x, y, 40, 3); sfx_trigger(SFX_GLOBE_HIT); }
  else { hz_boom(p->x, y, 30, 20, 4); sfx_trigger(SFX_MISSILE_BOOM); }
}

// ---------------------------------------------------------------- those that help others: Synapse, Get Bouncin', the Toll of Doom
static struct { int i; uint32_t uid; } aura_of[32]; static uint32_t aura_used = 0, aura_pulse = 0; static float aura_t = 0;
static void sk_buff(Enemy *e, float power, float wounds, float speed) { // more of each; less when negative
  float was = e->maxhp;
  e->maxhp *= (hp_of(e) + wounds) / hp_of(e); e->hp_more += wounds; e->pow_more += power; e->spd_more += speed;
  e->hp = fmaxf(1, e->hp + e->maxhp - was);
}
static void aura_set(Enemy *e, uint32_t m) {
  int on = m != 0;
  if (on != e->buffed && (e->sk & (SK(SK_LINKED) | SK(SK_BOUNCED)))) {
    float v = e->sk & SK(SK_LINKED) ? 0.5f : 0.2f, k = on ? 1.0f : -1.0f;
    sk_buff(e, v * k, v * k, 0.2f * k); e->kb_less += v * k;
  }
  e->buffed = on; e->aura = m;
}
static void auras_update(float et) {
  if (!aura_used || (aura_t -= et) > 0) return;
  aura_t = 0.05f;
  struct { float x, y, r2; uint32_t bit, to; } em[32]; int n = 0; uint32_t gone = 0;
  for (uint32_t u = aura_used; u; u &= u - 1) {
    int b = __builtin_ctz(u); const Enemy *e = &enemies[aura_of[b].i];
    if (!e->alive || e->uid != aura_of[b].uid) { gone |= 1u << b; continue; }
    int toll = (e->sk & SK(SK_TOLL)) != 0, syn = (e->sk & SK(SK_EMIT)) != 0;
    if (toll && !(aura_pulse >> b & 1)) continue;
    float r = toll ? 120 : syn ? 200 : 300;
    em[n].x = e->x; em[n].y = toll ? e->y + e->feet - 65 : e->y; em[n].r2 = r * r; em[n].bit = 1u << b; em[n++].to = SK(toll ? SK_TOLLED : syn ? SK_LINKED : SK_BOUNCED);
  }
  aura_used &= ~gone; aura_pulse = 0;
  if (!n && !gone) return;
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive || !(e->sk & (SK(SK_LINKED) | SK(SK_TOLLED) | SK(SK_BOUNCED)))) continue;
    uint32_t m = e->aura & ~gone;
    if (e->aura && !m && (e->sk & SK(SK_LINKED))) { e->stun_timer = fmaxf(e->stun_timer, 2); e->stun_fx = 2; } // the last one it was linked to is dead
    for (int k = 0; k < n; k++) if (e->sk & em[k].to) { if (dist2f(e->x, e->y, em[k].x, em[k].y) < em[k].r2) m |= em[k].bit; else m &= ~em[k].bit; }
    if (m != e->aura) aura_set(e, m);
  }
}
static int sk_blocks(const Enemy *e) { // 20% for every bell in reach, 60% at most; Luck gets past it
  float k = (e->sk & SK(SK_TOLLED) ? 0.2f * (float)__builtin_popcount(e->aura) : 0) + (e->moon == 3 && e->gloom ? 0.25f : 0); // the Sulkin' moon
  if (k <= 0 || rndf() >= fminf(0.6f, k) || rndf() <= P.st[STAT_LUCK] - 1) return 0;
  ember(FX_Hit_Blocked, e->x, e->y, 0, 0, fx_time(FX_Hit_Blocked, 16), 1, 1, 0xFFFFFF, 0xFFFFFF)->blend = BLEND_ALPHA; sfx_trigger(SFX_BLOCKED);
  return 1;
}

// ---------------------------------------------------------------- each for itself
static void sk_spawned(Enemy *e, const EnemyVar *v) {
  e->sk = v->sk; e->hp_seen = e->hp;
  if (e->sk & SK(SK_POUNCE)) e->sk_t = 7;
  if (e->sk & SK(SK_ROAR)) e->sk_len = v->boom_look == 4 ? rnd_range(10, 15) : 3;
  if (e->sk & SK(SK_EMIT)) sfx_trigger(SFX_SYNAPSE);
  if ((e->sk & SK_AURA) && ~aura_used) { int b = __builtin_ctz(~aura_used); aura_used |= 1u << b; aura_of[b].i = (int)(e - enemies); aura_of[b].uid = e->uid; }
}
static void sk_boom(Enemy *e) { // no kill, no reward
  const EnemyVar *v = &ENEMY_VARS[e->var];
  e->alive = 0; hz_boom(e->x, mid_y(e), v->boom_r, v->boom, v->boom_look); sfx_trigger(e->type == E_SPOREMINE ? SFX_SPORE_BOOM : v->boom_look == 3 ? SFX_MALIG_BOOM : SFX_ENEMY_BOOM);
  if (v->boom_look == 2) sfx_trigger(SFX_BEAST_DEATH);
}
static void sk_touch(Enemy *e) { // it touches the hero
  float k = power_of(e);
  if ((e->sk & SK(SK_GIFT)) || ((e->sk & SK(SK_MONK)) && rndf() < 0.66f)) hero_poison(5 * k, 2.5f);
  if (e->sk & SK(SK_BOOM)) sk_boom(e);
  else if (e->sk & SK(SK_TOUCH_DIES)) e->alive = 0;
}
static float contagion_r(float clock) { return clock < 600 ? 100 : clock < 1200 ? 200 : 300; }
static void contagion_reach(float x, float y, float clock) {
  float r = contagion_r(clock);
  if (hero_has(HS_CURSED) || !hero_in(x, y, r)) return;
  if (arc.hs_t[HS_CONTAGION] <= 0) arc.contagion = r < 150 ? 0.025f : r < 250 ? 0.05f : 0.01f;
  hs_give(HS_CONTAGION, 0.05f);
}
static void contagion_draw(float x, float y, float r, uint32_t id) { // 40K_ContagionVfx: a dark disc, two rings, three clouds and small lights that rise
  q_fx_w(L_GROUND, BLEND_ALPHA, FX_Deathguard_Contagion_SmokeRadius, x, y, 2 * r, 0, col_a(HEX(0x2d3905), 0.25f));
  q_fx_w(L_GROUND, BLEND_ALPHA, FX_Ring_A, x, y, 2 * r, 0, col_a(HEX(0x2e3905), 0.157f));
  q_fx_w(L_GROUND, BLEND_ALPHA, FX_Deathguard_Contagion_Ring, x, y, 2 * r, 0, col_a(HEX(0x576b0b), 0.118f));
  for (int i = 0; i < 4; i++) { // one a second, each lives 3.75 s, grows and turns black as it goes
    float t = fmodf(elapsed + (float)(id & 7) * 0.3f + 0.9375f * (float)i, 3.75f) / 3.75f, a = t < 0.116f ? t / 0.116f : t > 0.7f ? (1 - t) / 0.3f : 1; int v = (int)(255 * (1 - t));
    q_fx_w(L_GROUND, BLEND_ALPHA, FX_Deathguard_Contagion_Smoke, x, y, 2.6f * r * fminf(1, t / 0.8f), (float)i * 1.7f + (float)(id & 15), RGBA8(v, v, v, (int)(60 * a)));
  }
  for (int i = 0; i < 12; i++) { // shortcut: 12 lights instead of 128 at a time
    uint32_t h = (id * 7919u + (uint32_t)i) * 2654435761u; float t = fmodf(elapsed * 0.5f + (float)i / 12, 1), a = (float)(h >> 22) / 1024 * TAU_F, d = r * (0.95f + 0.15f * t), s = t < 0.267f ? t / 0.267f : (1 - t) / 0.733f;
    q_fx(L_GROUND, BLEND_ALPHA, FX_SEQ[FX_Glow_A].first, x + cosf(a) * d, y + sinf(a) * d, 1.7f * s, 1.7f * s, 1, 0, col_a(HEX(0x1d2f06), 0.6f));
  }
}
static float out_quad(float t) { t = clampf(t, 0, 1); return 1 - (1 - t) * (1 - t); }
static int beeps(float t) { int n = 0; float k = 1; while ((t -= 0.2f / k) >= 0) { n++; k = fminf(k * 1.1f, 1.5f); } return n; } // of one about to explode: faster and faster
static void sk_update(Enemy *e, float et, float dx, float dy) { // dx, dy: from its feet to the hero's
  float d2 = dx * dx + dy * dy; const EnemyVar *v = &ENEMY_VARS[e->var];
  int held = e->stun_timer > 0;
  if ((e->sk & (SK(SK_BOOM) | SK(SK_CONTAGION))) && ring_n < MAX_HAZARD) ring[ring_n++] = (short)(e - enemies);
  if (e->sk & SK(SK_BOOM)) {
    if (e->sk_t > 0) { float t = 4 - e->sk_t; if ((e->sk_t -= et) <= 0) { sk_boom(e); return; } if (beeps(4 - e->sk_t) > beeps(t)) sfx_trigger(SFX_ALERT); }
    else { float reach = e->speed * 4; if (et > 0 && d2 < reach * reach) e->sk_t = 4; } // as far as it gets in that time
  }
  if ((e->sk & SK(SK_POUNCE)) && !held) {
    float was = e->sk_t; e->sk_t += et;
    if (e->sk_ph == 0 && e->sk_t > 7 && d2 < 200 * 200) { e->sk_ph = 1; e->sk_t = 0; e->hold = 1; }
    else if (e->sk_ph == 1) {
      if (was <= 0.75f && e->sk_t > 0.75f) { hz_own(hz_new(HZ_MARK, e->x, e->y + e->feet - tall(e), 0, 0.6f), e); sfx_trigger(SFX_WARNING); }
      if (e->sk_t > 1.5f) { e->sk_ph = 2; e->sk_t = 0; e->hold = 0; e->spd_more += 3.75f; e->pow_more += 0.1f; }
    } else if (e->sk_ph == 2 && e->sk_t > 2) { e->sk_ph = 0; e->sk_t = 0; e->spd_more -= 3.75f; e->pow_more -= 0.1f; }
  }
  if (e->sk & SK(SK_CHARGE)) {
    e->sk_t += et;
    switch (e->sk_ph) {
      case 0: if (d2 < 200 * 200 && !held && et > 0) { // backs off, then runs as far past the hero as he is away
          e->sk_ph = 1; e->sk_t = 0; e->sk_x = e->x; e->sk_y = e->y; e->sk_len = 2 * sqrtf(d2); e->dir_x = dx / (e->sk_len * 0.5f + 1e-3f); e->dir_y = dy / (e->sk_len * 0.5f + 1e-3f);
          e->run = -0.5f * pace(e); e->charging = 1;
          Hazard *h = hz_new(HZ_LANE, e->x, e->y, e->radius, 2); h->x2 = e->x + 2 * dx; h->y2 = e->y + 2 * dy; sfx_trigger(SFX_WARNING);
        } break;
      case 1: if (e->sk_t > 2) { e->sk_ph = 2; e->sk_t = 0; e->sk_v = e->run; e->pow_more += 2; e->kb_less += 1; } break;
      case 2: e->run = e->sk_v + (pace(e) + 8 - e->sk_v) * out_quad(e->sk_t);
        if (dist2f(e->x, e->y, e->sk_x, e->sk_y) >= e->sk_len * e->sk_len || e->sk_t > 5) { e->sk_ph = 3; e->sk_t = 0; e->sk_v = e->run; e->pow_more -= 2; } break;
      default: e->run = e->sk_v * (1 - out_quad(e->sk_t / 0.1f)); if (e->sk_t > 3) { e->sk_ph = 0; e->charging = 0; e->kb_less -= 1; e->dir_x = e->dir_y = 0; }
    }
  }
  if (e->sk & SK(SK_FURY)) {
    if (e->sk_ph == 0 && e->hp <= e->maxhp * 0.5f) { e->sk_ph = 1; e->raging = 1; e->sk_t = 30; e->spd_more += 2; e->pow_more += 0.25f; e->kb_less += 1; }
    else if (e->sk_ph == 1 && (e->sk_t -= et) <= 0) { e->sk_ph = 2; e->raging = 0; e->spd_more -= 2; e->pow_more -= 0.25f; e->kb_less -= 1; } // once in its life
  }
  if (e->sk & SK(SK_TOLL)) {
    float was = e->sk_t; e->sk_t += et;
    if (was < 0.5f && e->sk_t >= 0.5f && e->sk_ph) for (uint32_t u = aura_used; u; u &= u - 1) { int b = __builtin_ctz(u); if (aura_of[b].uid == e->uid) aura_pulse |= 1u << b; }
    if (e->sk_t >= 2) {
      e->sk_t -= 2; e->sk_ph = 1; sfx_trigger(SFX_BELL);
      Ember *m = ember(FX_BellOfDoom_Attack_TollOfDoom, e->x, e->y + e->feet - 65, 0, 0, 1, 0.25f, 2, HEX(0x00ffff), HEX(0x00ffff)); m->a = 0.33f; m->blend = BLEND_ALPHA;
    }
  }
  if (e->sk & SK(SK_HEAL)) {
    if (e->heal_cd > 0) e->heal_cd -= et;
    if (e->hp < e->hp_seen) {
      if (e->healing) { if (e->heal_cd < 29.5f) { e->healing = 0; e->spd_more += 0.7f; } } // hit again: it stops
      else if (e->heal_cd <= 0 && e->hp <= e->maxhp * 0.66f) { e->healing = 1; e->heal_cd = 30; e->spd_more -= 0.7f; }
    }
    if (e->healing && (e->hp += e->maxhp * v->heal * et) >= e->maxhp) { e->hp = e->maxhp; e->healing = 0; e->spd_more += 0.7f; }
    e->hp_seen = e->hp;
  }
  if (e->sk & SK(SK_CONTAGION)) {
    contagion_reach(e->x, mid_y(e), elapsed);
  }
  if ((e->sk & SK(SK_ROAR)) && (e->sk_t += et) >= e->sk_len) {
    int k = v->boom_look == 4; float t = e->sk_t - e->sk_len, y = e->y + e->feet - 50;
    if (e->sk_ph == 0) { e->sk_ph = 1; hz_own(hz_new(HZ_WARN, e->x, y, ROARS[k].r, 0.75f), e); sfx_trigger(SFX_WARNING); }
    else if (e->sk_ph == 1 && t >= 0.75f) { e->sk_ph = 2; Hazard *h = hz_new(HZ_ROAR, e->x, y, ROARS[k].r, ROARS[k].dur); h->look = k; hz_own(h, e); shake_t = 0.4f; sfx_trigger(k ? SFX_SKAR_RAGE : SFX_TROG_ROAR); }
    else if (e->sk_ph == 2 && t >= 0.75f + ROARS[k].dur) { e->sk_ph = 0; e->sk_t = 0; e->sk_len = ROARS[k].gap + (k ? rnd_range(0, 5) : 0); }
  }
}
static void sk_draw(const Enemy *e) { // under it
  float feet = e->y + e->feet;
  if ((e->sk & SK(SK_BOOM)) && e->sk_t > 0) {
    float k = fabsf(remainderf(e->sk_t, 0.4f)) / 0.2f; // blinks
    q_fx_w(L_GROUND, BLEND_ALPHA, FX_ExplosionRadius_B, e->x, feet, 2 * ENEMY_VARS[e->var].boom_r * (0.97f + 0.03f * k), 0, col_a(HEX(0xff0000), k));
  }
  if (e->sk & SK(SK_CONTAGION)) {
    contagion_draw(e->x, mid_y(e), contagion_r(elapsed), e->uid);
  }
}
static void sk_reset(void) { ring_n = ring_seen = 0; memset(hazards, 0, sizeof(hazards)); hz_top = 0; aura_used = aura_pulse = 0; aura_t = 0; }
