// Enemy bullets. In the original they are enemies too: with Wounds of their own, in reach of every
// weapon that hits an area, and targets for the ones that look for the nearest enemy. So bullet k
// (eprojs[k]) has a stand-in at enemies[MAX_ENEMIES + k], which es_sync() keeps up to date; nothing
// else about enemies (pushing, counting, waves, rewards) knows of it. Included by main.c.
#pragma once
static void shokk_start(EProj *p, const EnemyBullet *b);
static void special_end(EProj *p, const EnemyBullet *b);
static void rokkit_move(EProj *p, float dt);
static void home_move(EProj *p, const EnemyBullet *b);
static EProj *bullet_spawn(int kind, float x, float feet, float angle, float size) {
  const EnemyBullet *b = &ENEMY_BULLETS[kind];
  EProj *p = spawn_eproj(x, feet - b->up * size, angle, enemy_px(b->speed), b->power, 60, b->r * size);
  if (!p) return NULL;
  int k = (int)(p - eprojs) + MAX_ENEMIES;
  Enemy *e = &enemies[k];
  p->kind = (short)(kind + 1); p->size = size; p->fx = (short)(b->fx + 2 * rnd_int(0, b->looks - 1));
  memset(e, 0, sizeof(*e));
  e->alive = 1; e->bullet = 1; e->type = b->type; e->uid = ++enemy_uid; e->level = P.level;
  e->x = p->x; e->y = p->y; e->radius = p->radius; e->feet = b->up * size; e->facing = p->vx < 0 ? -1 : 1;
  e->maxhp = e->hp = b->hp * ((b->fl & EB_LEVEL) ? (float)P.level : stat_curse()) * stage_hp() * DAMAGE_SCALE;
  shots_enemy_new(k);
  p->uid = e->uid;
  if (b->fl & EB_SHOKK) shokk_start(p, b); else if (b->fl & EB_LOB) lob_start(p, b);
  return p;
}
static void bullet_burst(EProj *p) {
  const EnemyBullet *b = &ENEMY_BULLETS[p->kind - 1];
  if (b->fl & (EB_SHOKK | EB_ROKKIT)) special_end(p, b); else if (b->fl & EB_LOB) lob_end(p, b);
  p->alive = 0; enemies[MAX_ENEMIES + (p - eprojs)].alive = 0;
  if (b->looks > 1 || b->bursts) { // the same picture without _i
    int fx = p->fx - 1;
    Ember *m = ember(fx, p->x, p->y + (b->up - FX_FRAMES[FX_SEQ[p->fx].first].h * 0.5f) * p->size, 0, 0, fx_time(fx, ENEMY_DEATH_FPS), p->size, p->size, 0xFFFFFF, 0xFFFFFF);
    m->blend = BLEND_ALPHA;
  }
}
static void bullet_hit(Enemy *e, float dmg, int popup, int crit, int slot) {
  long dealt = (long)(dmg + 0.5f);
  COUNT(damage, dealt); COUNT(hero_damage[P.hero], dealt);
  if (slot >= 0 && slot < W_SLOTS) P.w_dmg[slot] += dmg;
  sfx_trigger(SFX_HIT);
  if (popup) pop_wounds(e->x, e->y + e->feet, dmg / DAMAGE_SCALE);
  if (popup >= 0) hit_show(e, slot >= 0 && slot < W_SLOTS && P.w_id[slot] >= 0 ? WEP_HIT[P.w_id[slot]] : 1);
  if ((e->hp -= dmg) <= 0) bullet_burst(&eprojs[e - enemies - MAX_ENEMIES]);
}
static void bullet_move(EProj *p, float dt) { // of the statuses only standing still and slowness work on them
  const EnemyBullet *b = &ENEMY_BULLETS[p->kind - 1];
  Enemy *e = &enemies[MAX_ENEMIES + (p - eprojs)];
  if (e->slow_t > 0) { e->slow_t -= dt; dt *= fmaxf(0.0f, 1.0f + e->slow_v); }
  if (e->stun_timer > 0) { e->stun_timer -= dt; dt = 0; }
  if (b->fl & EB_LOB) p->vy += 400 * dt;
  else if (b->fl & EB_HOME) home_move(p, b);
  else if (b->fl & EB_ROKKIT) rokkit_move(p, dt);
  p->x += p->vx * dt; p->y += p->vy * dt;
}
static void bullets_draw(void) { // into the layers, with the weapons
  for (int i = 0; i < ep_top; i++) {
    const EProj *p = &eprojs[i];
    if (!p->alive || !p->kind) continue;
    const EnemyBullet *b = &ENEMY_BULLETS[p->kind - 1];
    const FxFrame *f = &FX_FRAMES[FX_SEQ[p->fx].first];
    float cs = 1, sn = 0, flip = 1;
    if (b->fl & EB_FACES) { float v = sqrtf(p->vx * p->vx + p->vy * p->vy) + 1e-9f; cs = p->vx / v; sn = p->vy / v; }
    else if ((b->fl & EB_LOB) && !(b->fl & EB_GLOBE)) { float v = sqrtf(p->vx * p->vx + p->vy * p->vy) + 1e-9f; cs = p->vx / v; sn = p->vy / v; } // nose first
    else if (p->vx < 0 && f->w > f->h) flip = -1;
    if ((b->fl & (EB_LOB | EB_SHOKK)) == EB_LOB) for (int g = 3; g > 0; g--) // three copies behind it, each a frame older
      q_fx(L_FRONT, BLEND_ALPHA, fx_frame(p->fx, elapsed + (float)i * 0.05f, 8, 1), p->x - p->vx * (float)g / 60, p->y - p->vy * (float)g / 60 + (b->up - f->h + f->py) * p->size, p->size * flip, p->size, cs, sn, col_a(HEX(0x1b4300), 0.7f - 0.2f * (float)g));
    q_fx(L_FRONT, BLEND_ALPHA, fx_frame(p->fx, elapsed + (float)i * 0.05f, 8, 1), p->x, p->y + (b->up - f->h + f->py) * p->size, p->size * flip, p->size, cs, sn, b->fl & EB_HOME ? 0xFF000000u | HEX(0xf7afc4) : 0xFFFFFFFFu);
  }
}
