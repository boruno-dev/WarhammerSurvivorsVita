// The last battle of a mission: at 25:00 its last boss comes (two of them in Hammerhal) and it goes on until somebody
// falls (the original's EnemyInvulnerableExtremisBoss, ExterminatusVfx, NagashEndStageEventManager). The attacks here are
// Ghazghkull Thraka's; the other five are in last_bosses.h. gz and gz_ph are the boss gz_i, elsewhere the one that leads.
// Where the numbers are from: results/behaviour_spec.md. What others ask of this file: top of main.c.
#pragma once
#define GZ_FELL gz.fell_t                // his fall: two seconds of shaking, then the pictures at half their speed
#define GZ_NOVA 3.5f                     // when the Exterminatus begins, 3.5 s of it, then the sheet of white
#define NAG_COMES 16.5f                  // or, in the Mortal Realms, Nagash: two seconds, a bell, eleven seconds, and he comes in 5.5 s
#define NAG_BEAMS 22.0f
enum { LB_GHAZ, LB_NORN, LB_GUO, LB_TRUGG, LB_VIZZIK, LB_SKAR, LB_N };
static const struct { short var, wep[2], face; const char *name, *ready, *answer, *not_ready; float fast, speed; short roar, death; float marks[3]; } LASTS[LB_N] = {
  {VAR_GHAZ, {WEP_BALE_EYE, WEP_BALE_EYE}, FX_E_Ork_GhazghkullThraka_Portrait, "Ghazghkull Thraka", "Ah... my best enemy returns. Let's 'av a proper skrap! WAAAGH!", "Ready yourself.",
    "You must be feelin' lucky coz you're not ready for da Warboss. Good enemies is hard to find. WAAAGH!", 300, 195, SFX_BOSS, SFX_GHAZ_DEATH, {0.33f, 0.66f}},
  {E_MORTARION, {WEP_GAUNTLETS_OF_ULTRAMAR, WEP_GAUNTLETS_OF_ULTRAMAR}, FX_E_Tyr_NornEmissary_Portrait, "Norn Emissary", "--- Weakness identified ---\n--- Initiate Combat Doctrines ---", "For Ultramar!",
    "--- Bio Signature Detected: Xenos ---\n--- Threat level: Extremis ---\n--- Consult Codex Astartes ---", 400, 300, SFX_NORN_ROAR, SFX_NORN_DEATH, {0.75f, 0.4f}},
  {E_GUO, {WEP_WEAPON_OF_THE_MATRIARCH, WEP_WEAPON_OF_THE_MATRIARCH}, FX_E_Dea_TheGreatUncleanOne_Portrait, "Great Unclean One", "Heh heh heh... Pathetic tool of the Anathema. You will ROT and be returned to the Plaguefather.", "Despair, foul beast!",
    "The Grandfather laughs at your feebleness. You cannot cauterise this wound. Give in to the rot...", 160, 200, SFX_GUO_ROAR, SFX_GUO_DEATH, {0}},
  {E_TRUGG, {WEP_ZANGROM_THAZ, WEP_GHAL_MARAZ}, FX_E_Glo_TruggTheTroggothKing_Portrait, "Trugg the Troggoth King", "The light! It hurts... I. Will. Make. It. STOP!!!", "For Sigmar!",
    "Haha your club don't hurt Trugg... Trugg will crush you!", 400, 190, SFX_TRUGG_ROAR, SFX_TRUGG_DEATH, {0.1f, 0.65f}},
  {E_VIZZIK, {WEP_ANTI_WIZARD_FLINTLOCK, WEP_GHAL_MARAZ}, FX_E_Ska_VizzikSkour_Portrait, "Vizzik Skour, Prophet of the Horned Rat", "Behold Vizzik's gaze... Vizzik's screech... we Kill Kill Yes Yes!", "Return to the darkness, Witch!",
    "You are vulnerable mortals... no match for Vizzik... you will Die Die!", 400, 180, SFX_VIZZIK_ROAR, SFX_VIZZIK_DEATH, {0}},
  {E_SKARBRAND, {WEP_USKAVAR_THE_SUNDERER, WEP_GHAL_MARAZ}, FX_E_Bok_Skarbrand_Portrait, "Skarbrand", "BLOOD FOR THE BLOOD GOD! SKULLS FOR THE SKULL THRONE!", "For Sigmar!",
    "SLAUGHTER! CARNAGE! WRATH!!!", 400, 400, SFX_SKAR_ROAR, SFX_SKAR_DEATH, {0.8f, 0.4f, 0.1f}}};
#define GZ_STRIKES 40
static struct {
  int who; float fell_t;                 // LASTS; how long the fall takes
  float t, age;                          // seconds in this phase; since he came
  int slot, right; float x, y, mid;      // where he is (nothing pushes him), the side he came from; from his place up to his middle
  int can_die, state;                    // the hero carries the Bale Eye; 2 whole, 3 Frenzied, 4 Berserk
  float open_t, block_t;                 // since the lock on his Wounds broke; since a hit that did nothing (-1: none)
  int stun, boys, said;                  // the hero is held for good; entries of Boyz in the wave
  float shot_cd, sweep_cd;               // until he shoots, until he sweeps: they stand still while he does either
  int fire, was, snd; float fire_t, fire_next, snd_t;
  int sweep, warned; float sweep_t, sx, sy, dx, dy, len;   // 1 stands and winds up, 2 charges
  float warn_t, ox, oy;                  // left of the warning; where it is, seen from him
  float klaw_t, kx, ky; int klaw_hit;    // the Klaw's sweep (-1: none)
  float hit_t, hx, hy;                   // the blow on the ground (-1: none)
  float clock; int fell, coins, strikes; float strike_t;
  struct { float x, y, t; } nova[GZ_STRIKES];
} gzs[2];
#define gz gzs[gz_i]
static float gz_duck = 1, gz_duck_v;      // how loud the music shall be, how fast it gets there
static int bat_n = 0;                     // what the bosses of last_bosses.h have thrown
static void lb_begin(void);
static void lb_move(Enemy *e, float dt, float dx, float dy, float len);
static int lb_touches(void);
static float lb_power(void);
static const SpawnMinute *lb_wave(const SpawnMinute *row);
static float gz_stun_t, shove_x, shove_y, shove_t; // the hero is held for a moment; is pushed about
static const struct { int n; float every, cone, last, size; } GZ_FIRE[4] = {{12, 2.5f, 45, 4, 1}, {1, 0.25f, 10, 3, 1}, {30, 2.5f, 45, 8, 1.25f}, {50, 0.5f, 90, 8, 1.75f}};

#define GZ_ANY(cond) ({ int any_ = 0, was_ = gz_i; for (gz_i = 0; gz_i < gz_n; gz_i++) any_ |= (cond); gz_i = was_; any_; })
#define GZ_EACH for (gz_i = 0; gz_i < gz_n; gz_i++)
static void gz_lead(void) { for (gz_i = gz_n - 1; gz_i > 0 && gz_phs[gz_i] < GZ_KILL; gz_i--) ; if (gz_i < 0) gz_i = 0; } // the one that ends it, else the first
static int gz_weapons_off(void) { return GZ_ANY(gz_ph <= GZ_BACK || gz_ph >= GZ_KILL); }
static int gz_still(void) { return gz_stun_t > 0 || GZ_ANY(gz_ph <= GZ_BACK || gz.stun || (gz_ph == GZ_DEAD && gz.t < GZ_FELL + 0.5f)); }
static int gz_lost(void) { return GZ_ANY(gz_ph >= GZ_KILL || !gz.can_die); } // no Redeployment
static int gz_who(int var) { for (int i = 0; i < LB_N; i++) if (LASTS[i].var == var) return i; return -1; }
static int gz_owns(void) { return weapon_owned(LASTS[gz.who].wep[0]) >= 0 || weapon_owned(LASTS[gz.who].wep[1]) >= 0; }
static int gz_falling(int type) { return gz_ph == GZ_DEAD && enemies[gz.slot].type == type; }
static void gz_shove(float vx, float vy, float t) { shove_x = vx; shove_y = vy; shove_t = t; }
static float gz_rage(const Enemy *e) { return gz.state >= 3 || e->frenzied ? 1.2f : 1.0f; }
static void gz_music(float to, float s) { gz_duck = to; gz_duck_v = fabsf(to - music_duck) / s; }
static void gz_disarm(void) { memset(shots, 0, sizeof(shots)); shot_top = 0; ember_n = 0; }
static void gz_begin(void) { memset(gzs, 0, sizeof(gzs)); gz_phs[0] = gz_phs[1] = GZ_NONE; gz_i = gz_n = bat_n = 0; gz_stun_t = shove_t = 0; music_duck = gz_duck = 1; }

static int gz_safe(float x, float y) { // here or 200 px around, or at least 100 px around
  static const signed char D[9][2] = {{0, 0}, {-2, 0}, {0, -2}, {0, 2}, {2, 0}, {-1, 0}, {0, -1}, {0, 1}, {1, 0}};
  for (int i = 0; i < 9; i++) if (spot_free(x + 100.0f * D[i][0], y + 100.0f * D[i][1])) return 1;
  return 0;
}
static void gz_arrive(Enemy *e) {
  float cx = cam_x + view_w() * 0.5f, off = view_w() * 0.5f + 300;
  if (gz_n >= 2 || GZ_ANY(gz_ph > GZ_BACK)) return; // one more than there is room for goes about like any other
  if (!gz_n) gz_begin();
  gz_i = gz_n++; memset(&gz, 0, sizeof(gz)); gz_ph = GZ_INTRO; gz.who = gz_who(e->var); lb_begin();
  gz.fell_t = 2 + (float)corpse_frames(&LOOKS[e->look]) / (ENEMY_DEATH_FPS * 0.5f);
  gz.slot = (int)(e - enemies); gz.state = 2; gz.block_t = gz.klaw_t = gz.hit_t = -1; gz.was = -1;
  gz.y = cam_y + view_h() * 0.5f; gz.right = gz_safe(cx + off, gz.y) && !gz_i;  gz.x = cx + (gz.right ? off : -off);
  gz.mid = tall(e) * 0.5f - e->feet;
  e->x = gz.x; e->y = gz.y;
  gz_disarm(); gz_music(0.3f, 0.35f); sfx_trigger(LASTS[gz.who].roar);
  gz_lead();
}
static void gz_phase(int ph) {
  gz_ph = ph; gz.t = 0;
  log_line("%s: phase %d at %.1f s, the weapon %d, Wounds %.0f of %.0f, level %d", LASTS[gz.who].name, ph, elapsed, gz_owns(), enemies[gz.slot].hp, enemies[gz.slot].maxhp, P.level);
}
static int gz_hit(const Enemy *e) { // 1: nothing hurts him
  int i = 0; while (i < gz_n && (e != &enemies[gzs[i].slot] || gzs[i].can_die || gz_phs[i] == GZ_DEAD)) i++;
  if (i >= gz_n) return 0;
  if (gzs[i].block_t < 0) gzs[i].block_t = 0;
  sfx_trigger(SFX_BOSS_BLOCKED);
  return 1;
}
static void gz_waaagh(void) { // each one he calls: more of his Boyz, and Corruption
  if (!gz_ph || gz_ph == GZ_DEAD || gz.who) return;
  if (gz.boys < (int)(sizeof(((SpawnMinute *)0)->types) / sizeof(short))) gz.boys++;
  P.bonus[STAT_CURSE] += 0.1f; recompute_stats();
}
static const SpawnMinute *gz_wave(const SpawnMinute *row) {
  static SpawnMinute r;
  if (gz_n && gz.who) { int was = gz_i; GZ_EACH row = lb_wave(row); gz_i = was; return row; }
  if (!gz_ph || !gz.boys) return row;
  r.freq_s = row->freq_s; r.min = 75; r.ntypes = (short)gz.boys;
  for (int i = 0; i < gz.boys; i++) r.types[i] = VAR_GHAZ_BOY;
  return &r;
}

// ---------------------------------------------------------------- the camera
static void gz_camera(void) {
  float k = gz_ph == GZ_INTRO ? gz.t / 1.5f : gz_ph == GZ_BACK ? 1 - gz.t : gz_ph == GZ_KILL ? gz.t / 0.5f : gz_ph != GZ_DEAD ? 0 : gz.t < GZ_FELL ? gz.t / 0.5f : 1 - (gz.t - GZ_FELL) / 0.5f, sh = 0;
  k = clampf(k, 0, 1); k = k * k * (3 - 2 * k);
  if (gz_ph == GZ_KILL) k /= 3; // he counts half as much as the hero
  cam_x += (gz.x - P.x) * k; cam_y += (gz.y - (gz_ph == GZ_DEAD ? gz.mid : 0) - P.y) * k;
  if (!coll_open) { cam_x = clampf(cam_x, 0, cur_world_w - view_w()); cam_y = clampf(cam_y, 0, cur_world_h - view_h()); }
  if (gz.hit_t >= 0 && gz.hit_t < 4 * 0.024f) sh = (int)(gz.hit_t / 0.024f) & 1 ? -3 : 3;
  if (gz_ph == GZ_DEAD && gz.t < 2) sh = (int)(gz.t / 0.04f) & 1 ? -1 : 1;
  if (!SV.screen_shake) cam_x += sh;
}

// ---------------------------------------------------------------- how he moves
static void gz_move(Enemy *e, float dt) {
  float dx = P.x - gz.x, dy = HERO_FEET - gz.y - e->feet, len = sqrtf(dx * dx + dy * dy) + 0.001f;
  float go = e->slow_t > 0 ? dt * fmaxf(0, 1 + e->slow_v) : dt; // he resists it 99 times in a hundred (RESISTS)
  e->weak_t = e->fear_t = e->oil_t = e->stun_timer = e->stun_fx = 0;
  if (gz_ph <= GZ_BACK) { // to a place beside the hero, ever slower
    float k = fminf(1, enemy_px(300) / 100 * dt);
    gz.x += (P.x + (gz.right ? 300 : -300) - gz.x) * k; gz.y += dy * k;
  } else if (gz_ph != GZ_READY && gz.who) {
    if ((e->sk & SK_ALONE) && gz_ph == GZ_FIGHT) sk_update(e, dt, dx, dy);
    lb_move(e, go, dx, dy, len);
  } else if (gz_ph != GZ_READY && gz.sweep != 1) {
    float v = enemy_px(gz.can_die ? 195 : 300) * (1 + (gz.state >= 3 ? 0.4f : e->frenzied ? 0.2f : 0) + (gz.sweep ? 3.5f : 0)) * go;
    if (gz.sweep) { gz.x += gz.dx * v; gz.y += gz.dy * v; }
    else if (len > v) { gz.x += dx / len * v; gz.y += dy / len * v; }
    if (gz_ph == GZ_FIGHT && !gz.sweep && culled(e)) outer_point(&gz.x, &gz.y);
  }
  e->x = gz.x; e->y = gz.y;
  if (gz.sweep != 1) e->anim_phase += dt;
  if (fabsf(dx) > 1 && !gz.sweep) e->facing = dx < 0 ? -1 : 1;
  float rr = e->radius + HERO_R;
  if ((gz_ph == GZ_FIGHT || gz_ph == GZ_KILL) && lb_touches() && dist2f(gz.x, gz.y, P.x, HERO_Y) < rr * rr) { if (gz.who && e->sk) sk_touch(e); damage_player(e->dmg * gz_rage(e) * lb_power()); }
}
static int gz_moves(Enemy *e, float dt) { // is it one of them?
  int is = 0;
  GZ_EACH if (e == &enemies[gz.slot] && gz_ph != GZ_DEAD) { gz_move(e, dt); is = 1; break; }
  gz_lead();
  return is;
}
static void gz_pushed(void) { GZ_EACH { gz.x = enemies[gz.slot].x; gz.y = enemies[gz.slot].y; } gz_lead(); } // a Redeployment threw everyone back
static void gz_place(void) { GZ_EACH { Enemy *e = &enemies[gz.slot]; if (gz_ph != GZ_DEAD) { e->x = gz.x; e->y = gz.y; } } gz_lead(); }

// ---------------------------------------------------------------- his attacks
static EProj *gz_bullet(int kind, float a, float s, float half) { // from half a unit around his middle; half: of the picture
  int live = 0, old = -1; float y = gz.y - gz.mid; // 500 of his at most, as in the original (BulletHellAbility): then the oldest makes room
  for (int j = 0; j < MAX_EPROJ; j++) if (eprojs[j].alive && eprojs[j].kind == kind + 1) { live++; if (old < 0 || eprojs[j].life < eprojs[old].life) old = j; }
  if (live >= 500) eprojs[old].alive = 0;
  return bullet_spawn(kind, gz.x + cosf(a) * 50, y + sinf(a) * 50 + half * s, a, s);
}
static void gz_shoot(const Enemy *e) {
  int n = GZ_FIRE[gz.fire - 1].n; float cone = GZ_FIRE[gz.fire - 1].cone * PI_F / 180, step = n > 1 ? cone / (float)(n - 1) : 0, y = gz.y - gz.mid;
  float a0 = atan2f(P.y - 15 - y, P.x - gz.x) - step * (float)(n - 1) * 0.5f;
  for (int i = 0; i < n; i++) {
    float a = a0 + step * ((float)i + (gz.fire == 4 ? rnd_range(-0.5f, 0.5f) : 0)), s = GZ_FIRE[gz.fire - 1].size;
    EProj *p = gz_bullet(BULLET_GHAZ, a, s, 9);
    if (p) p->dmg *= gz_rage(e);
  }
  gz.snd = n < 6 ? n : 6; gz.snd_t = 0;
}
static void gz_attacks(Enemy *e, float dt) {
  float k = e->hp / e->maxhp, reload; int now = k <= 0.33f ? 2 : k <= 0.66f ? 1 : 0;
  if (gz.can_die && gz.state == 2 && now >= 1) { gz.state = 3; log_line("ghazghkull: Frenzied at %.1f s", elapsed); }
  if (gz.can_die && gz.state == 3 && now == 2) { gz.state = 4; log_line("ghazghkull: Berserk at %.1f s", elapsed); }
  reload = gz.state >= 4 ? 0.25f : 1;
  if (now != gz.was) { if (gz.was >= 0) { gz.fire = 0; gz.shot_cd = 0; } gz.was = now; } // another way to shoot, at once
  if (!gz.sweep && !gz.fire) {
    gz.shot_cd -= dt; gz.sweep_cd -= dt;
    if (gz.sweep_cd <= 0) { gz.sweep_cd = 9 * reload; gz.sweep = 1; gz.sweep_t = 0; gz.warned = 0; }
    else if (gz.shot_cd <= 0) {
      static const float WAIT[3] = {4, 1, 0.5f};
      gz.shot_cd = WAIT[now] * reload; gz.fire = now ? now + 2 : rnd_int(1, 2); gz.fire_t = 0; gz.fire_next = GZ_FIRE[gz.fire - 1].every;
    }
  }
  if (gz.fire) {
    gz.fire_t += dt;
    if (gz.fire_t >= GZ_FIRE[gz.fire - 1].last) gz.fire = 0;
    else if (gz.fire_t >= gz.fire_next) { gz.fire_next += GZ_FIRE[gz.fire - 1].every; gz_shoot(e); }
  }
  if (!gz.sweep) return;
  gz.sweep_t += dt;
  if (gz.sweep == 1) {
    if (gz.sweep_t < 1.6f) return;
    float dx = P.x - gz.x, dy = P.y - gz.y, l = sqrtf(dx * dx + dy * dy) + 0.001f;
    gz.sweep = 2; gz.sweep_t = 0; gz.sx = gz.x; gz.sy = gz.y; gz.dx = dx / l; gz.dy = dy / l; gz.len = l * 1.1f;
    return;
  }
  float gone = sqrtf(dist2f(gz.x, gz.y, gz.sx, gz.sy));
  if (!gz.warned && (gone >= gz.len * 0.9f || gz.sweep_t > 5)) { gz.warned = 1; gz.warn_t = 0.8f; gz.ox = P.x - gz.x; gz.oy = P.y - gz.y; sfx_trigger(SFX_WARNING); }
  if (gone >= gz.len || gz.sweep_t > 5) gz.sweep = 0;
}
static void gz_blows(const Enemy *e, float dt) { // the sweep and the blow on the ground go on by themselves
  if (gz.warn_t > 0 && (gz.warn_t -= dt) <= 0) {
    float l = sqrtf(gz.ox * gz.ox + gz.oy * gz.oy);
    gz.klaw_t = 0; gz.klaw_hit = 0; gz.kx = gz.x + gz.ox; gz.ky = gz.y + gz.oy;
    if (l > 0.01f) { gz.ox /= l; gz.oy /= l; } else { gz.ox = 1; gz.oy = 0; }
    sfx_trigger(SFX_GHAZ_SWEEP);
  } else if (gz.klaw_t >= 0 && (gz.klaw_t += dt) >= 0.2f) {
    if (dist2f(P.x, HERO_Y, gz.kx, gz.ky) < (100 + HERO_R) * (100 + HERO_R)) damage_player(10 * gz_rage(e));
    if (!gz.klaw_hit) for (int i = 0; i < MAX_ENEMIES; i++) {
      float r = 100 + enemies[i].radius;
      if (i != gz.slot && enemies[i].alive && dist2f(enemies[i].x, enemies[i].y, gz.kx, gz.ky) < r * r) damage_enemy(&enemies[i], 10 * gz_rage(e) * DAMAGE_SCALE, 0, 0, 1, 0, -1);
    }
    gz.klaw_hit = 1;
    if (gz.klaw_t >= 0.5f) gz.klaw_t = -1;
  }
  if (gz.hit_t >= 0) {
    if (gz.hit_t < 0.25f && dist2f(P.x, HERO_Y, gz.hx, gz.hy) < (100 + HERO_R) * (100 + HERO_R)) { if (!gz.stun) { gz.stun = 1; damage_player(gz.who == LB_TRUGG ? 4 : gz_rage(e)); } }
    if ((gz.hit_t += dt) > 4.25f) gz.hit_t = -1;
  }
}
static void gz_strike(void) { gz.hit_t = 0; gz.hx = P.x; gz.hy = P.y; gz.strike_t = 10; sfx_trigger(gz.who == LB_GUO ? SFX_GUO_STRIKE : gz.who ? SFX_TRUGG_SLAM : SFX_GHAZ_STRIKE); }

#include "last_bosses.h"

// ---------------------------------------------------------------- the end of him, and of the world
static void gz_down(const Enemy *e) {
  int c = 0, at = 0; while (at < gz_n && (e != &enemies[gzs[at].slot] || gz_phs[at] == GZ_DEAD)) at++;
  if (at >= gz_n) return;
  if (at) { gzs[0] = gzs[at]; gz_phs[0] = gz_phs[at]; } // the first to fall ends it; the other dies with everyone else
  gz_i = 0; gz_n = 1; bat_n = 0; gz_stun_t = 0;
  while (c < 47 && !(corpses[c].alive && corpses[c].type == e->type)) c++;
  corpses[c] = (Corpse){.alive = 1, .type = e->type, .look = e->look, .var = e->var, .facing = e->facing, .x = e->x, .y = e->y + e->feet, .timer = -1}; // two seconds at half speed
  gz_phase(GZ_DEAD);
  gz.clock = fmaxf(elapsed, (float)cur_timelimit + 60); gz.sweep = gz.fire = gz.snd = 0; gz.warn_t = 0; gz.klaw_t = gz.hit_t = -1; gz.strike_t = 0;
  P.invul = 1e9f; memset(eprojs, 0, sizeof(eprojs)); gz_disarm();
  if (wg.phase) waaagh_phase(0);
}
static void gz_after(float dt) {
  if (gz.t >= 2 && !gz.fell) {
    gz.fell = 1; sfx_trigger(LASTS[gz.who].death);
    for (int i = 0; i < MAX_ENEMIES; i++) if (enemies[i].alive) damage_enemy(&enemies[i], 1e9f, 0, 0, 0, 0, -1);
  }
  if (gz.t >= GZ_FELL && !gz.coins) {
    gz.coins = 1;
    for (int i = 0; i < 5; i++) pickup_new(PK_COIN, IT_CURRENCY_LARGE, gz.x + 60 * cosf(TAU_F * (float)i / 5), gz.y + 60 * sinf(TAU_F * (float)i / 5), ITEM_DEFS[IT_CURRENCY_LARGE].value);
  }
  if (silo_sel == SILO_AOS) { // Nagash takes what is left (gz_draw_nagash)
    if (gz.t >= GZ_NOVA + 2 && !gz.said) { gz.said = 1; sfx_trigger(SFX_NAGASH_END); gz_music(0, 4.5f); }
    if (gz.t >= NAG_BEAMS && gz.said == 1) { gz.said = 2; sfx_trigger(SFX_ALAKANASH); }
    if (gz.t >= NAG_BEAMS + 3.3f && gz.said == 2) { gz.said = 3; sfx_trigger(SFX_NAG_TEXT); elapsed = fell_at = gz.clock; P.hp = 0; player_dying = 1; player_death_timer = 0; }
    return;
  }
  if (gz.t >= GZ_NOVA && !gz.said) { gz.said = 1; sfx_trigger(SFX_EXTERMINATUS); gz_music(0, 4.5f); }
  for (int i = 0; i < gz.strikes; i++) gz.nova[i].t += dt;
  if (gz.t >= GZ_NOVA && gz.t < 7 && (gz.strike_t -= dt) <= 0) {
    gz.strike_t += 0.197f;
    for (int i = 0; i < 2 && gz.strikes < GZ_STRIKES; i++, gz.strikes++) { gz.nova[gz.strikes].x = cam_x + rndf() * view_w(); gz.nova[gz.strikes].y = cam_y + rndf() * view_h(); gz.nova[gz.strikes].t = 0; }
  }
  if (gz.t < 10) return;
  elapsed = fell_at = gz.clock; P.hp = 0; player_dying = 1; player_death_timer = 1e3f; // nobody walks away from this
}
static void gz_update_one(float dt) {
  Enemy *e = &enemies[gz.slot]; float et = dt * enemy_time();
  gz.t += dt; gz.age += dt;
  if (gz.block_t >= 0 && (gz.block_t += dt) > 5 / 16.0f) gz.block_t = -1;
  if (gz.can_die) gz.open_t += dt;
  if (gz.snd > 0 && (gz.snd_t -= dt) <= 0) { gz.snd--; gz.snd_t = 0.05f; sfx_trigger(SFX_GHAZ_SHOT); }
  if (gz_ph <= GZ_BACK) { P.invul = fmaxf(P.invul, 0.2f); P.facing_x = gz.x < P.x ? -1 : 1; }
  if (gz_ph == GZ_INTRO && gz.t >= 4 && !player_dying && panel == PANEL_NONE) { // back to the hero once he has spoken
    int eye = gz_owns();
    gz_phase(GZ_BACK); gz_music(1, 0.35f); music_fast = 1;
    fin_said.face = LASTS[gz.who].face; fin_said.name = LASTS[gz.who].name;
    fin_said.text = eye ? LASTS[gz.who].ready : LASTS[gz.who].not_ready;
    fin_said.answer = eye ? LASTS[gz.who].answer : "Attack!";
    panel = PANEL_TALK; panel_t = 0;
  } else if (gz_ph == GZ_BACK && gz.t >= 1) gz_phase(GZ_READY);
  else if (gz_ph == GZ_READY && gz.t >= 1) { gz_phase(GZ_FIGHT); gz.shot_cd = 0.5f; gz.sweep_cd = 1; }
  if (gz_ph == GZ_FIGHT) {
    if (!gz.can_die && gz_owns()) { gz.can_die = 1; sfx_trigger(SFX_UNLOCK); log_line("%s can be hurt, %.1f s", LASTS[gz.who].name, elapsed); }
    if ((!gz.can_die && elapsed >= (float)cur_timelimit + 10) || (gz.who == LB_VIZZIK && lb.wait >= UNTIL_KILL)) { // the hero was not ready: this is the end
      gz_phase(GZ_KILL); gz_disarm(); gz.sweep = gz.fire = 0; gz_music(0, 1);
      if (gz.who) { bat_n = 0; lb.wrath = 0; lb.hold_t = 0; } else gz_strike();
    } else if (gz.who) lb_attacks(e, et);
    else gz_attacks(e, et);
  }
  if (gz_ph == GZ_KILL && gz.t > 0) { if (gz.who) lb_kill(e, et); else if ((gz.strike_t -= dt) <= 0) gz_strike(); }
  if (gz_ph == GZ_DEAD) gz_after(dt); else gz_blows(e, et);
}
static void gz_update(float dt) {
  float step = gz_duck_v * dt; music_duck += clampf(gz_duck - music_duck, -step, step);
  if (gz_stun_t > 0) gz_stun_t -= dt;
  if (shove_t > 0) { // against walls it stops
    shove_t -= dt; float nx = P.x + shove_x * dt, ny = P.y + shove_y * dt;
    if (floor_at(nx, ny, 1) && !wall_at(nx, ny + 6, HERO_R, WALL_HERO)) { P.x = nx; P.y = ny; } else shove_t = 0;
  }
  GZ_EACH gz_update_one(dt);
  gz_lead();
  if (gz_ph != GZ_DEAD) bats_update(dt * enemy_time());
}
