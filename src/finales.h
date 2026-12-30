// The two last missions, which are scripted battles instead of timed waves: Perils of the Warp (Mortarion) and
// the Necropolis (Nagash). Rules and numbers from Background_TheWarp, Background_CitadelOfSkulls, EnemyMortarion,
// EnemyNagash and their abilities; places and sizes in map pixels (a unit of the original is 100). Included by main.c.
//
// The boss sits in enemies[] like any other, so every weapon finds him, but this file alone decides where he is.
#pragma once
enum { FIN_WALK, FIN_INTRO, FIN_FIGHT };       // Mortarion's later phases are FIGHT..FIGHT+4, Nagash's FIGHT..FIGHT+3
enum { NAG_RETINUE = FIN_FIGHT, NAG_HANDS, NAG_BEAM, NAG_BLACKTALONS };
#define WARP_LAST (FIN_FIGHT + 4)
#define FIN_CLOCK 540.0f
enum { AT_NONE, AT_LANTERN, AT_SWORD, AT_SPIRIT };
#define FIN_AT 40
static struct {
  int ph; float t;                             // the phase, and how long it has been running
  float over, clock;                           // seconds since he died; what the clock shows
  int slot; uint32_t uid; float x, y, face, vx, vy, turn;  // the boss: feet, and where he is heading
  float cx, cy, swarm_t, helper_t, coins_t; int coins_n, swarm_n[6], hits, joined, relic;
  int said, poly, failed, last_words; float relics_t;
  unsigned tome_dead; signed char tome_swing[9];  // Liber Mortis: those shot down, and in which swing
  float poison_t, poison_tick, slow_t, stun_t, push_t, push_x, push_y;
  struct { int kind, n; float t, x, y, vx, vy, a, hurt; } at[FIN_AT];
  float lantern_cd, silence_cd, reaper_cd, hell_cd, cloud_cd;
  float sil_t, sil_x0, sil_y0, sil_x1, sil_y1, sil_len; int sil_hit; float gx[5], gy[5];
  float reap_t, reap_x, reap_y; int reap_on;   // the scythe: running time (-1: none), whom it hunts (-1: the hero, else a follower)
  float hell_t, hell_next; int hell_kind, hell_n;
  float act_cd; int last, hands_todo, hands_next;    // Nagash: pause between abilities, the one before
  float sword_t, spirit_t; int swords, spirits; float spirit_next, sword_next;
  float tome_t, tome_cd, hand_t, beam_t, beam_x, beam_y; int hand_true, hand_pick, hand_of;
} fin;
static const struct { short wep, hero; } RETINUE_OF[] = { // Necropolis: each of these weapons brings the one who wields it
  {WEP_FUSIL_CANNON, 25}, {WEP_GRANDBLADE, 27}, {WEP_BRAZIER_STAFF, 32}, {WEP_BRACE_OF_PISTOLS, 23}, {WEP_FLINTLOCK_PISTOLS, 29},
  {WEP_MYSTICAL_WARD, 39}, {WEP_TWIN_TAILED_CAT, 33}, {WEP_ROPE_AND_GRAPNEL, 38}, {WEP_POISONED_THROWING_KNIVES, 37}};
#define RETINUE_N ((int)(sizeof(RETINUE_OF) / sizeof(RETINUE_OF[0])))
static float fin_vw(void) { return (float)SCREEN_W / cam_scale_cur; }
static float fin_vh(void) { return (float)SCREEN_H / cam_scale_cur; }
static int fin_fight(void) { return fin.ph >= FIN_FIGHT && fin.over <= 0; }
static int fin_killable(void) { return fin.over <= 0 && (fin_kind == 1 ? fin.ph == WARP_LAST : fin.ph == NAG_BLACKTALONS && fin.t > 3.0f); }
static int fin_walk(void) { return fin.ph == FIN_WALK; }
static int fin_weapons_off(void) { return fin.ph < FIN_FIGHT || fin.over > 0 || (fin_kind == 2 && ((fin.ph == NAG_BEAM && fin.beam_t < 0) || (fin.ph == NAG_BLACKTALONS && fin.t < 1.0f))); }
static int fin_is_boss(const Enemy *e) { return fin.uid && e->uid == fin.uid; }
static int fin_scrolls(void) { return fin_kind == 2 && fin_fight(); }
static int fin_type(void) { return fin_kind == 1 ? E_MORTY : E_NAGASH; }
static float fin_clock(void) { return fin.clock > 0 ? fin.clock : 0; }
static float fin_haste(void) { return fin.stun_t > 0 || fin.over > 20.0f ? 0 : fin.slow_t > 0 ? 0.8f : 1.0f; }

static int fin_hit(const Enemy *e, float *dmg) { // 1: the blow does nothing
  if (!fin_is_boss(e)) return 0;
  if (fin_killable()) { if (*dmg > e->maxhp * 0.25f) *dmg = e->maxhp * 0.25f; return 0; }   // nothing fells him at a stroke
  if (fin_kind == 2 && fin_fight() && ++fin.hits % 5 == 0) pickup_new(PK_XP, 0, fin.x - 60, fin.y - rnd_range(20, 120), 20);
  return 1;
}
static void fin_place(void) { // before anything looks for him
  Enemy *e = &enemies[fin.slot];
  if (!fin.uid || !e->alive || e->uid != fin.uid) return;
  e->x = fin.x; e->y = fin.y - e->feet; e->facing = fin.face < 0 ? -1 : 1;
  e->kb_t = 0; e->stun_timer = 0; e->fear_t = 0; e->slow_t = 0;
}
static void fin_boss(float x, float y, float hp) {
  Enemy *e = spawn_enemy_ex(fin_type(), x, y, 0, 0, 0, 1);
  if (!e) return;
  fin.slot = (int)(e - enemies); fin.uid = e->uid; fin.x = x; fin.y = y; fin.face = -1;
  e->hp = e->maxhp = hp * DAMAGE_SCALE; e->anim_phase = 0;
  fin_place();
}
static void fin_hurt(float dmg, float poison_s) {
  if (P.invul > 0 || player_dying) return;
  damage_player(dmg);
  if (poison_s > 0) fin.poison_t = fmaxf(fin.poison_t, poison_s);
}
static int at_new(int kind) { for (int i = 0; i < FIN_AT; i++) if (!fin.at[i].kind) { memset(&fin.at[i], 0, sizeof(fin.at[i])); fin.at[i].kind = kind; return i; } return -1; }

// ---------------------------------------------------------------- those who come along
static void follow_remove(int f) {
  if (f < 0 || f >= follower_n) return;
  for (int i = 0; i < shot_top; i++) if (shots[i].slot >= W_HELD && shots[i].slot < W_ITEM) shots[i].alive = 0;
  for (int i = f; i < follower_n - 1; i++) {
    int a = W_HELD + i, b = a + 1;
    followers[i] = followers[i + 1];
    P.w_id[a] = P.w_id[b]; P.w_lvl[a] = P.w_lvl[b]; P.w_dmg[a] = P.w_dmg[b]; P.w_since[a] = P.w_since[b]; wslot[a] = wslot[b];
  }
  int last = W_HELD + --follower_n;
  P.w_lvl[last] = 0; memset(&wslot[last], 0, sizeof(wslot[last]));
  recompute_stats();
}
static void weapon_remove(int s) {
  for (int i = 0; i < shot_top; i++) if (shots[i].slot < W_HELD && shots[i].slot >= s) shots[i].alive = 0;
  for (; s < P.w_count - 1; s++) { P.w_id[s] = P.w_id[s + 1]; P.w_lvl[s] = P.w_lvl[s + 1]; P.w_dmg[s] = P.w_dmg[s + 1]; P.w_since[s] = P.w_since[s + 1]; wslot[s] = wslot[s + 1]; }
  P.w_count--; memset(&wslot[P.w_count], 0, sizeof(wslot[0]));
  recompute_stats();
}
static int fin_offers(int w) { // Necropolis: which new weapons a level may bring; -1: as everywhere
  if (fin_kind != 2) return -1;
  for (int i = 0; i < RETINUE_N; i++) if (RETINUE_OF[i].wep == w) return !((fin.joined >> i) & 1) && RETINUE_OF[i].hero != P.hero;
  return 0;
}
static int fin_offers_left(void) { for (int i = 0; i < RETINUE_N; i++) if (fin_offers(RETINUE_OF[i].wep) && weapon_owned(RETINUE_OF[i].wep) < 0) return 1; return 0; }
static void fin_weapon_new(int w) { // its wielder joins: the weapon stays the hero's own
  if (fin_kind != 2) return;
  for (int i = 0; i < RETINUE_N; i++) if (RETINUE_OF[i].wep == w && !((fin.joined >> i) & 1)) {
    fin.joined |= 1 << i;
    if (follower_n < MAX_FOLLOW) { follow_add(RETINUE_OF[i].hero, P.x - 60, P.y); P.w_lvl[W_HELD + follower_n - 1] = 0; }
  }
}
static void fin_follower_taken(int f) { // Hand of Dust: gone, and the weapon with them
  int h = followers[f].hero;
  for (int i = 0; i < RETINUE_N; i++) if (RETINUE_OF[i].hero == h)
    for (int s = 0; s < P.w_count; s++) if (P.w_count > 1 && (P.w_id[s] == RETINUE_OF[i].wep || WEP_META[RETINUE_OF[i].wep].evo_into == P.w_id[s])) { weapon_remove(s); break; }
  log_line("finale: %s is taken", HERO_DEFS[h].name);
  follow_remove(f);
}

// ---------------------------------------------------------------- phases
static void fin_talk(int mort, const char *text, const char *answer) {
  fin_said.face = mort ? FX_E_Dea_Mortarion_Portrait : FX_E_Obr_Nagash_Portrait;
  fin_said.name = mort ? "Mortarion" : "Nagash"; fin_said.text = text; fin_said.answer = answer;
  panel = PANEL_TALK; panel_t = 0;
}
static void fin_phase(int ph) {
  fin.ph = ph; fin.t = 0;
  log_line("finale %d: phase %d at %.0fs (level %d, %d weapons, %d followers, kills %d)", fin_kind, ph, elapsed, P.level, weapons_held(), follower_n, kills);
  if (fin_kind == 1) {
    static const signed char MUSIC[7] = {-1, 0, 1, 1, 1, 2, 2};
    if (ph > 0) fin_music(MUSIC[ph]);
    if (ph == 3) follow_add(1, P.x - 60, P.y);
    if (ph == 4) { follow_add(2, P.x - 60, P.y); fin.silence_cd = 5; }
    if (ph == 5) { follow_add(1, P.x - 60, P.y); follow_add(2, P.x + 60, P.y); fin.reaper_cd = 6; sfx_trigger(SFX_MORT_WIND); }
    if (ph == 6) { follow_add(2, P.x - 60, P.y); fin.hell_cd = 5; fin.helper_t = 10; }
  } else {
    if (ph == FIN_INTRO) fin_music(0);
    if (ph == NAG_RETINUE) { fin_music(1); fin.act_cd = 4; fin.clock = FIN_CLOCK; }
    if (ph == NAG_HANDS) { fin.hands_todo = follower_n; fin.hands_next = 1; }
    if (ph == NAG_BEAM) { fin.beam_t = 0; fin.beam_x = fin.x; fin.beam_y = fin.y - 230; fin.act_cd = 2; }
    if (ph == NAG_BLACKTALONS) { fin_music(2); fin.act_cd = 3; fin.last = -1; P.invul = fmaxf(P.invul, 1.5f); fin.helper_t = 0.5f; fin.swarm_t = 0; }
  }
}
static void fin_begin(void) {
  memset(&fin, 0, sizeof(fin));
  fin.last = -1; fin.reap_t = -1; fin.hand_t = -1; fin.tome_t = -1; fin.sil_t = -1; fin.hell_t = -1; fin.beam_t = 0;
  fin_kind = cur_stage_idx == 13 ? 1 : cur_stage_idx == 15 ? 2 : 0;
  if (!fin_kind) return;
  destr_spawn_timer = 1e9f;
  if (fin_kind == 1) fin_boss(3533, 872, 7500);
  for (int i = 0; i < 6; i++) fin.swarm_n[i] = 0;
  log_line("finale %d begins, relics put aside", fin_kind);
}

// ---------------------------------------------------------------- the camera
static void fin_camera(void) {
  float vw = fin_vw(), vh = fin_vh();
  if (fin.ph == FIN_INTRO) { // to him, and back when he has spoken
    float bx = fin_kind == 1 ? fin.x : P.x, by = fin_kind == 1 ? fin.y - 100 : P.y;
    float k = clampf(fin.t / 1.5f, 0, 1); k = k * k * (3 - 2 * k);
    cam_x += (bx - P.x) * k; cam_y += (by - P.y) * k;
  } else if (fin_kind == 1 && fin.ph == FIN_FIGHT && fin.t < 1.0f) {
    float k = 1 - fin.t; k = k * k * (3 - 2 * k);
    cam_x += (fin.x - P.x) * k; cam_y += (fin.y - 100 - P.y) * k;
  }
  if (fin_kind != 2) return;
  if (fin.ph == FIN_INTRO) { fin.cx = cam_x; fin.cy = cam_y; }
  else if (fin_fight()) { // he always has the right edge of the screen
    fin.cx = fin.x - vw + 100;
    float sh = shake_t > 0 && SV.screen_shake == 0 ? ((int)(shake_t / 0.08f) & 1 ? 5.0f : -5.0f) : 0;
    cam_x = fin.cx; cam_y = fin.cy + sh;
    P.x = clampf(P.x, cam_x + 24, cam_x + vw - 24); P.y = clampf(P.y, fin.cy + 60, fin.cy + vh - 34);
  } else if (fin.over > 0) { // back to the hero
    float k = clampf(fin.over / 3.0f, 0, 1); k = k * k * (3 - 2 * k);
    cam_x = fin.cx + (cam_x - fin.cx) * k; cam_y = fin.cy + (cam_y - fin.cy) * k;
  }
}

// ---------------------------------------------------------------- Mortarion
static void warp_cloud(int i, float *x, float *y, float *z) { // an ellipse whose plane rocks to and fro; z: -1 behind him, 1 in front
  float a = elapsed * 2 + (float)i * TAU_F / 7, tilt = PI_F / 6 * sinf(elapsed * 2), k = fin.ph >= WARP_LAST ? 1.5f : 1.0f;
  float u = cosf(a) * 150 * k, v = sinf(a) * 75 * k, c = cosf(tilt), s = sinf(tilt);
  *x = fin.x + u * c - v * s; *y = fin.y - 90 + u * s + v * c; *z = sinf(a);
}
static void warp_swarm(void) { // one of six kinds, all in a clump just out of sight, a few more each time
  static const struct { short type, skin, n; float hp, power, speed; int xp; unsigned char w[5]; } SW[6] = {
    {E_NURGLING, 0, 25, 0.1f, 0.5f, 600, 15, {1, 1, 1, 1, 1}}, {E_CULTIST, 0, 25, 1.5f, 6, 100, 17, {1, 1, 2, 1, 1}},
    {E_PLAGUEBEARER, 0, 16, 2.1f, 7, 110, 25, {0, 1, 2, 1, 1}}, {E_NURGLE, 0, 5, 10, 10, 140, 50, {0, 0, 1, 1, 1}},
    {E_NURGLE, 1, 8, 15, 3, 240, 30, {0, 0, 0, 1, 1}}, {E_NURGLE, 2, 5, 30, 15, 140, 50, {0, 0, 0, 0, 1}}};
  int row = fin.ph - FIN_FIGHT, sum = 0, k = 0;
  for (int i = 0; i < 6; i++) sum += SW[i].w[row];
  int r = rnd_int(0, sum - 1);
  while ((r -= SW[k].w[row]) >= 0) k++;
  int n = SW[k].n + fin.swarm_n[k]++;
  float a = rnd_range(0, TAU_F), w = fin_vw() * 0.72f, h = fin_vh() * 0.72f;
  for (int i = 0; i < n && live_enemies() < enemy_room() - 8; i++) {
    float b = a + (float)i * PI_F / 500.0f;
    Enemy *e = spawn_enemy_ex(SW[k].type, cam_x + fin_vw() * 0.5f + cosf(b) * w + rnd_range(-30, 30), cam_y + fin_vh() * 0.5f + sinf(b) * h + rnd_range(-30, 30),
                              SW[k].power, SW[k].speed, SW[k].xp, 0);
    if (!e) break;
    e->hp = e->maxhp = SW[k].hp * DAMAGE_SCALE * stage_hp() * stat_curse();
    e->skin = (signed char)SW[k].skin;
  }
}
static void silence_curve(float k, float *x, float *y) { // through the hero, along a bow
  float dx = fin.sil_x1 - fin.sil_x0, dy = fin.sil_y1 - fin.sil_y0, b = sinf(k * TAU_F) * 0.12f;
  *x = fin.sil_x0 + dx * k - dy * b; *y = fin.sil_y0 + dy * k + dx * b;
}
static void warp_attacks(float dt) {
  float bonus = (fin.ph >= 4 ? 0.5f : 0) + (fin.ph >= 5 ? 0.5f : 0), mx = fin.x, my = fin.y - 110;
  float dx = P.x - fin.x, dy = P.y - fin.y, dist = sqrtf(dx * dx + dy * dy);
  // the Lantern: a bolt that the hero's own shots can put out
  if (fin.ph >= 3 && (fin.lantern_cd -= dt) <= 0) {
    fin.lantern_cd = 3.0f - bonus;
    int i = at_new(AT_LANTERN);
    if (i >= 0) {
      float x = mx + fin.face * 70, a = atan2f(P.y - 10 - my, P.x - x);
      fin.at[i].x = x; fin.at[i].y = my; fin.at[i].vx = cosf(a) * 165; fin.at[i].vy = sinf(a) * 165; fin.at[i].a = a; fin.at[i].t = 3.0f - bonus;
      sfx_trigger(SFX_MORT_LANTERN);
    }
  }
  // Silence: a mark on the ground, then he sweeps across it
  if (fin.sil_t >= 0) {
    float was = fin.sil_t; fin.sil_t += dt;
    if (fin.sil_t >= 1.0f) {
      if (was < 1.0f) {
        float l = fmaxf(120, dist); fin.sil_x0 = fin.x; fin.sil_y0 = fin.y; fin.sil_x1 = fin.x + dx / fmaxf(1, dist) * l * 2; fin.sil_y1 = fin.y + dy / fmaxf(1, dist) * l * 2;
        fin.sil_len = clampf(l / 100.0f - (fin.ph >= 6 ? 0.15f : fin.ph >= 5 ? 0.05f : 0), 0.8f, 4.0f); fin.sil_hit = 0;
      }
      float k = (fin.sil_t - 1.0f) / fin.sil_len;
      if (k >= 1) fin.sil_t = -1;
      else {
        silence_curve(k, &fin.x, &fin.y);
        for (int i = 4; i > 0; i--) { fin.gx[i] = fin.gx[i - 1]; fin.gy[i] = fin.gy[i - 1]; } fin.gx[0] = fin.x; fin.gy[0] = fin.y; // where he was in the last five frames
        if (k > 0.42f && k < 0.62f && !fin.sil_hit && dist2f(P.x, P.y, fin.x, fin.y - 30) < 110.0f * 110.0f) { fin.sil_hit = 1; fin_hurt(75, 2); }
      }
    } else for (int i = 0; i < 5; i++) { fin.gx[i] = fin.x; fin.gy[i] = fin.y; }
  } else if (fin.ph >= 4 && (fin.silence_cd -= dt) <= 0 && dist < 400 && fin.hell_t < 0) { fin.silence_cd = 15; fin.sil_t = 0; fin.reap_x = P.x; sfx_trigger(SFX_MORT_SILENCE); }
  // the Manreaper: takes a life outright, and with it a Redeployment
  if (fin.reap_t >= 0) {
    if (fin.reap_on >= follower_n) fin.reap_on = -1;
    float was = fin.reap_t; fin.reap_t += dt;
    if (was < 2.0f) { fin.reap_x = fin.reap_on < 0 ? P.x : followers[fin.reap_on].x; fin.reap_y = fin.reap_on < 0 ? P.y : followers[fin.reap_on].y; }
    if (was < 2.0f && fin.reap_t >= 2.0f) sfx_trigger(SFX_MORT_REAPER);
    if (was < 2.5f && fin.reap_t >= 2.5f) {
      if (fin.reap_on >= 0) { log_line("finale: the Manreaper takes %s", HERO_DEFS[followers[fin.reap_on].hero].name); follow_remove(fin.reap_on); }
      else if (!player_dying) { P.hp = 0; hurt_timer = 0.4f; }
    }
    if (fin.reap_t > 3.2f) fin.reap_t = -1;
  } else if (fin.ph >= 5 && (fin.reaper_cd -= dt) <= 0) {
    int late = fin.clock >= 1500, lives = revivals_left() > 0;
    fin.reap_on = -2;
    if (late) fin.reap_on = -1;
    else if (lives) fin.reap_on = follower_n && rnd_int(0, 1) ? rnd_int(0, follower_n - 1) : -1;
    else if (follower_n) fin.reap_on = rnd_int(0, follower_n - 1);
    if (fin.reap_on > -2) { fin.reap_t = 0; fin.reaper_cd = late ? 2 : 20; }
  }
  // Rotwind: seven clouds around him
  if (fin.ph >= 5 && (fin.cloud_cd -= dt) <= 0)
    for (int i = 0; i < 7; i++) {
      float x, y, z; warp_cloud(i, &x, &y, &z);
      if (dist2f(x, y, P.x, P.y - 10) < 36.0f * 36.0f) { fin_hurt(4, 2); fin.cloud_cd = 0.5f; break; }
    }
  // from the middle of the screen, rings and fans of bolts
  if (fin.hell_t >= 0) {
    fin.hell_t += dt;
    if (fin.hell_t < 1.25f) { float k = fminf(1, dt / (1.25f - fin.hell_t + dt)); fin.x += (cam_x + fin_vw() * 0.5f - fin.x) * k; fin.y += (cam_y + fin_vh() * 0.5f + 40 - fin.y) * k; fin.hell_next = 1.75f; }
    else if (fin.hell_t >= fin.hell_next && fin.hell_t < 6.75f) {
      static const struct { int n; float every, cone, turn; } PAT[3] = {{20, 1.0f, TAU_F, 0}, {10, 0.5f, TAU_F, 8 * PI_F / 180}, {5, 1.5f, PI_F / 6, 0}};
      int k = fin.hell_kind, n = PAT[k].n;
      float a0 = k == 2 ? atan2f(P.y - my, P.x - mx) - PAT[k].cone * 0.5f : PAT[k].turn * (float)fin.hell_n + rnd_range(-0.05f, 0.05f);
      for (int i = 0; i < n; i++) { float a = a0 + PAT[k].cone * (float)i / (float)(k == 2 ? n - 1 : n); spawn_eproj(mx + cosf(a) * 50, my + sinf(a) * 50, a, 66, 10, 9, 7); }
      fin.hell_next += PAT[k].every; fin.hell_n++; sfx_trigger(SFX_MORT_HELL);
    }
    if (fin.hell_t > 7.0f) fin.hell_t = -1;
  } else if (fin.ph >= WARP_LAST && fin.sil_t < 0 && (fin.hell_cd -= dt) <= 0) { fin.hell_cd = 15; fin.hell_t = 0; fin.hell_n = 0; fin.hell_kind = rnd_int(0, 2); }
}
static void warp_update(float dt) {
  float dx = P.x - fin.x, dy = P.y - fin.y, dist = sqrtf(dx * dx + dy * dy) + 0.001f;
  if (fin.ph == FIN_WALK) { if (dist < 500) { fin_phase(FIN_INTRO); sfx_trigger(SFX_MORT_APPEAR); } fin.face = dx < 0 ? -1 : 1; return; }
  if (fin.ph == FIN_INTRO) {
    fin.face = dx < 0 ? -1 : 1;
    if (fin.t >= 1.0f && fin.t - dt < 1.0f) sfx_trigger(SFX_MORT_ROAR);
    if (fin.t > 1.0f && dist > 200) { fin.x += dx / dist * 110 * dt; fin.y += dy / dist * 110 * dt; }
    if (fin.t < 4.0f) return;
    if (!fin.said) { fin.said = 1; fin_talk(1, "I am Mortarion, Lord of the Death Guard, bringer of plague, I will harvest your soul in the grandfather's name.", "For the Emperor!"); return; }
    fin_phase(FIN_FIGHT); destr_spawn_timer = 2; sfx_trigger(SFX_MORT_FIGHT);
    return;
  }
  fin.clock += dt;
  if ((fin.swarm_t -= dt) <= 0) { fin.swarm_t = 5; warp_swarm(); }
  if (fin.sil_t < 0 || fin.sil_t < 1) if (fin.hell_t < 0) { // drifts about: a new heading twice a second or so, never on top of the hero, never off the screen
    if ((fin.turn -= dt) <= 0) { float a = rnd_range(0, TAU_F); fin.turn = rnd_range(0.5f, 1.5f); fin.vx = cosf(a); fin.vy = sinf(a); }
    float v = 200 * PC_SPEED * (fin.ph >= 3 ? 1.1f : 1.0f), vw = fin_vw(), vh = fin_vh();
    fin.x += fin.vx * v * dt; fin.y += fin.vy * v * dt;
    if (dist < 200) { fin.x -= dx / dist * (200 - dist) * 2.5f * dt; fin.y -= dy / dist * (200 - dist) * 2.5f * dt; }
    float gx = clampf(fin.x, cam_x + 50, cam_x + vw - 50) - fin.x, gy = clampf(fin.y, cam_y + 150, cam_y + vh - 50) - fin.y, k = fminf(1, 4 * dt);
    fin.x += gx * k; fin.y += gy * k;
  }
  if (fabsf(dx) > 12) fin.face = dx < 0 ? -1 : 1;
  warp_attacks(dt);
  if (fin.sil_t < 1.0f && dist2f(P.x, P.y, fin.x, fin.y - 30) < 70.0f * 70.0f) { fin_hurt(30, 0); hero_poison(5, 2.5f); }
  contagion_reach(fin.x, fin.y - 95, fin.clock);
  if (fin.ph == WARP_LAST && (fin.helper_t -= dt) <= 0 && fin.coins_n < 10) { fin.helper_t = 10; fin.coins_n++; follow_add(rnd_int(1, 2), P.x, P.y); }
  static const struct { float t; int lvl; } NEED[5] = {{30, 0}, {30, 7}, {45, 12}, {45, 20}, {60, 0}};
  int k = fin.ph - FIN_FIGHT;
  if (fin.ph < WARP_LAST && fin.t >= NEED[k].t && P.level >= NEED[k].lvl && (k != 3 || revivals_left() <= 0) && fin.sil_t < 0) fin_phase(fin.ph + 1);
}

// ---------------------------------------------------------------- Nagash
static void fin_extra_time(void) { if (fin.ph < NAG_BEAM && !fin.failed) fin.clock += 3; }
static void nagash_act(void) { // the next ability: never the last one again, one or two at a time
  int busy = (fin.swords > 0) + (fin.spirits > 0) + (fin.tome_t >= 0) + (fin.hand_t >= 0);
  if (busy >= (fin.ph == NAG_HANDS ? 1 : 2)) return;
  if (fin.ph == NAG_HANDS && fin.hands_next && fin.hands_todo > 0 && follower_n > 0) {
    fin.hand_t = 0; fin.hands_todo--; fin.hands_next = 0; fin.hand_true = rnd_int(0, 1); fin.hand_pick = -1; fin.act_cd = 2;
    return;
  }
  int k; do k = rnd_int(0, 2); while (k == fin.last || (k == 0 && fin.swords > 0) || (k == 1 && fin.spirits > 0) || (k == 2 && fin.tome_t >= 0));
  int two = fin.ph == NAG_HANDS, last = fin.ph == NAG_BLACKTALONS;
  if (k == 0) { fin.swords = last ? rnd_int(2, 4) : two ? rnd_int(2, 3) : rnd_int(1, 2); fin.sword_next = 0; }
  if (k == 1) { sfx_trigger(SFX_NAG_SPIRITS); fin.spirits = last ? rnd_int(5, 10) : two ? rnd_int(4, 6) : rnd_int(4, 8); fin.spirit_next = 0; }
  if (k == 2) { fin.tome_t = 0; fin.tome_dead = 0; sfx_trigger(SFX_NAG_TOMES); }
  fin.last = k; fin.act_cd = 2; fin.hands_next = 1;
}
static float yoyo(float t) { float p = fmodf(t, 2); return p > 1 ? 2 - p : p; } // there and back again
static float in_out_quad(float p) { return p < 0.5f ? 2 * p * p : 1 - 2 * (1 - p) * (1 - p); }
static float tome_at(int i, float *x, float *y, float *s) { // two swings of different length, each tome half a second after the one before; returns how well it can be seen
  float t = fin.tome_t - 0.5f * (float)i, a;
  if (fin.tome_t < 0 || t < 0) return 0;
  *x = fin.x - 125 + 250 * in_out_quad(yoyo(t / 0.9f)); *y = fin.y - 100 + 135 - 270 * in_out_quad(yoyo(t / 2.25f));
  *s = 0.8f + 0.7f * yoyo(t / 0.9f + 0.5f);
  a = fminf(clampf(t * 2, 0, 1), clampf((12.5f - fin.tome_t) * 2, 0, 1));
  if ((fin.tome_dead >> i) & 1u) { // shot down: it is back when this swing is over
    float back = t - 0.9f * (float)(fin.tome_swing[i] + 1);
    if (back < 0) return 0;
    a = fminf(a, back * 2); if (back > 0.5f) fin.tome_dead &= ~(1u << i);
  }
  return a;
}
static void tomes_shot(void) { // half a Wound each: any shot is enough
  for (int i = 0; i < 9; i++) {
    float x, y, s;
    if (((fin.tome_dead >> i) & 1u) || tome_at(i, &x, &y, &s) < 0.5f) continue;
    for (int q = 0; q < shot_top; q++) {
      const Shot *h = &shots[q]; float r = (h->shape == SH_BOX ? fminf(h->hw, h->hh) : h->r) + 50 * s;
      if (!h->alive || !h->col || h->t < 0 || h->dmg < 0.5f * DAMAGE_SCALE || dist2f(h->x, h->y, x, y) > r * r) continue;
      fin.tome_dead |= 1u << i; fin.tome_swing[i] = (signed char)((fin.tome_t - 0.5f * (float)i) / 0.9f);
      pickup_new(PK_XP, 0, x, y, 80); ember_burst(FX_Glow_32, x, y, 6, 30, 90, 0.4f, 0.4f, 0, 0xFFE0FFB0u, 0xFFA0C040u);
      break;
    }
  }
}
static void nagash_attacks(float dt) {
  float power = fin.ph == NAG_BLACKTALONS ? 0.5f : 1.0f;
  if ((fin.act_cd -= dt) <= 0) nagash_act();
  if (fin.swords > 0 && (fin.sword_next -= dt) <= 0) { // Zefet Nebtar: a lane across the screen, then the blade
    fin.sword_next = 0.6f; fin.swords--;
    int i = at_new(AT_SWORD);
    if (i >= 0) { fin.at[i].x = P.x; fin.at[i].y = P.y; fin.at[i].a = (float)rnd_int(0, 7) * PI_F / 4; sfx_trigger(SFX_NAG_BLADE); }
  }
  if (fin.spirits > 0 && (fin.spirit_next -= dt) <= 0) {
    fin.spirit_next = 0.5f; fin.spirits--;
    int i = at_new(AT_SPIRIT);
    if (i >= 0) { fin.at[i].x = clampf(P.x + rnd_range(-250, 250), cam_x + 30, cam_x + fin_vw() - 30); fin.at[i].y = clampf(P.y + rnd_range(-250, 250), cam_y + 60, cam_y + fin_vh() - 30); fin.at[i].vx = fin.x + 55; fin.at[i].vy = fin.y - 250; }
  }
  if (fin.tome_t >= 0) { // Liber Mortis: nine tomes about him
    fin.tome_t += dt; fin.tome_cd -= dt; tomes_shot();
    if (fin.tome_t > 12.5f) fin.tome_t = -1;
    else if (fin.tome_cd <= 0) for (int i = 0; i < 9; i++) {
      float x, y, s;
      if (tome_at(i, &x, &y, &s) < 0.5f || dist2f(x, y, P.x, HERO_Y) > (50 * s + HERO_R) * (50 * s + HERO_R)) continue;
      fin_hurt(15 * power, 0); fin.tome_cd = 0.6f; fin.slow_t = 3;
      fin.push_t = 0.35f; fin.push_x = -300; fin.push_y = 0; // always to the left
      break;
    }
  }
  if (fin.hand_t >= 0) { // Hands of Dust: which one is empty?
    float was = fin.hand_t; fin.hand_t += dt;
    if (was < 4.7f && fin.hand_t >= 4.7f) { fin.hand_pick = P.y < cam_y + fin_vh() * 0.5f ? 0 : 1; fin.hand_of = follower_n ? rnd_int(0, follower_n - 1) : -1; if (fin.hand_pick == fin.hand_true) sfx_trigger(SFX_NAG_WIN); }
    if (was < 7.2f && fin.hand_t >= 7.2f && fin.hand_pick != fin.hand_true && fin.hand_of >= 0 && fin.hand_of < follower_n) { sfx_trigger(SFX_NAG_LOSE); shake_t = 0.3f; fin_follower_taken(fin.hand_of); }
    if (fin.hand_t >= (fin.hand_pick == fin.hand_true ? 6.6f : 8.0f)) fin.hand_t = -1;
  }
}
static void citadel_update(float dt) {
  float vw = fin_vw(), vh = fin_vh();
  if (fin.ph == FIN_WALK) { if (dist2f(P.x, P.y, 3728, 2012) < 100.0f * 100.0f) { fin_phase(FIN_INTRO); sfx_trigger(SFX_NAG_APPEAR); fin_boss(cam_x + vw + 160, cam_y + vh * 0.78f, 2000); } return; }
  if (fin.ph == FIN_INTRO) {
    float k = clampf((fin.t - 1.5f) / 3.0f, 0, 1); k = 1 - (1 - k) * (1 - k);
    fin.x = fin.cx + vw + 160 - 260 * k; fin.y = fin.cy + vh * 0.78f;
    if (fin.t < 5.0f) return;
    if (!fin.said) { fin.said = 1; sfx_trigger(SFX_NAG_TEXT); fin_talk(0, "I am Nagash, Supreme Lord of the Undead. Your soul will be mine. Die, mortal!", "For Sigmar!"); return; }
    fin_phase(NAG_RETINUE); sfx_trigger(SFX_NAG_FIGHT);
    return;
  }
  int right = fin.ph == NAG_BLACKTALONS;
  float ramp = clampf(fin.t / 2.0f, 0, 1), v = (right ? 180.0f : 400.0f) * PC_SPEED * (right || fin.ph == NAG_RETINUE ? ramp : 1);
  if (!(fin.ph == NAG_BEAM && fin.beam_t < 0)) fin.x += (right ? v : -v) * dt;
  float up = clampf((fin.cy + vh - P.y) / vh, 0, 1), want = fin.cy + vh * 0.5f + 225 * (1 - up);
  fin.y += (want - fin.y) * clampf(v * 0.01f * dt * 1.5f, 0, 1);
  fin.face = -1;
  if (dist2f(P.x, P.y, fin.x, fin.y - 90) < 75.0f * 75.0f) fin_hurt(30, 0);
  for (int i = 0; i < MAX_GEMS; i++) if (gems[i].alive) gems[i].take = 1;
  if ((fin.swarm_t -= dt) <= 0) { // braziers come up from the left; each one is worth three seconds
    fin.swarm_t = 1;
    const StageDef *sd = &STAGE_DEFS[cur_stage_idx];
    if (destr_alive_count() < 10 && rndf() * 100 < fminf(fmaxf(50, sd->destr_chance_max), fmaxf(10, sd->destr_chance) * stat_luck())) destr_spawn_at(right ? fin.cx + vw + 30 : fin.cx - 30, rnd_range(fin.cy + 90, fin.cy + vh - 40));
  }
  for (int i = 0; i < destr_top; i++) if (destrs[i].alive && (destrs[i].x < fin.cx - 80 || destrs[i].x > fin.cx + vw + 80)) destrs[i].alive = 0;
  if (fin.ph == NAG_RETINUE || fin.ph == NAG_HANDS) {
    if (!fin.failed && (fin.clock -= dt) <= 0) { fin.failed = 1; fin.beam_t = 0; fin.beam_x = fin.x; fin.beam_y = fin.y - 230; log_line("finale: out of time"); }
    if (!fin.failed) nagash_attacks(dt);
  }
  if (fin.ph == NAG_RETINUE && fin.t >= 120 && (weapons_held() >= SLOTS_MAX || !fin_offers_left()) && !fin.failed) fin_phase(NAG_HANDS);
  else if (fin.ph == NAG_HANDS && fin.hand_t < 0 && (fin.hands_todo <= 0 || !follower_n) && !fin.failed) fin_phase(NAG_BEAM);
  if (fin.ph == NAG_BEAM || fin.failed) { // Alakanash: it finds the hero, and drains them
    if (fin.beam_t < 0) {
      float was = fin.beam_t; fin.beam_t -= dt; fin.stun_t = 0.1f;
      P.hp = fmaxf(1, P.hp - P.maxhp * 0.5f * dt);
      if (was > -2.0f && fin.beam_t <= -2.0f) { if (fin.failed) P.revived = 99; P.hp = 0; P.invul = 0; }
    } else if (fin.t > 1.0f || fin.failed) {
      float dx = P.x - fin.beam_x, dy = P.y - 15 - fin.beam_y, l = sqrtf(dx * dx + dy * dy) + 0.001f, m = 165 * 2.6f * 1.5f * dt;
      fin.beam_t += dt;
      if (l <= m + 12) { fin.beam_t = -0.001f; sfx_trigger(SFX_ALAKANASH); } else { fin.beam_x += dx / l * m; fin.beam_y += dy / l * m; }
    }
  }
  if (fin.ph == NAG_BLACKTALONS) {
    static const signed char COME[9] = {26, 22, 28, 24, 31, 30, 36, 35, 42};  // the Blacktalons; then Gotrek, Yndrasta, Carthalos, the Celestant-Prime
    if (fin.coins_n < 9 && (fin.helper_t -= dt) <= 0) {
      float a = TAU_F * (float)fin.coins_n / 5;
      follow_add(COME[fin.coins_n], P.x + cosf(a) * 100, P.y + sinf(a) * 100);
      spawn_particles(P.x + cosf(a) * 100, P.y + sinf(a) * 100, 14, RGBA8(150, 220, 255, 255), 160, 5, 0.5f);
      fin.coins_n++; fin.helper_t = fin.coins_n < 5 ? 0.5f : fin.coins_n == 5 ? 5.0f : 0.75f;
    }
    if (fin.t > 3) nagash_attacks(dt);
  }
}
static int fin_target(float *x, float *y) { if (fin.ph != FIN_WALK) return 0; *x = fin_kind == 1 ? 3533 : 3728; *y = fin_kind == 1 ? 872 : 2012; return 1; } // for the machine that plays
static int fin_falling(void) { return fin_kind == 2 && fin.ph == NAG_BEAM && fin.beam_t <= -2.0f && !fin.failed; }
static int fin_revive(void) { // the hero has just fallen: is this the fall that the story wants?
  if (fin_falling()) {
    P.hp = P.maxhp; player_dying = 0; fin.beam_t = 0; fin.coins_n = 0; fin.stun_t = 0;
    sfx_trigger(SFX_NAG_REACT); nova_flash = SV.flashing_vfx ? 0 : 0.125f;
    fin_phase(NAG_BLACKTALONS);
    return 1;
  }
  return 0;
}
static int fin_last_words(void) { // what Mortarion says over the hero's body, once nobody can come back
  static const char *const T[6] = {"Pathetic.", "I expected more of you, %s.", "Death has come for you, %s.", "Your tragedy is your faith, %s.",
    "You had courage, %s, but courage alone will not save you from me.", "My patience cannot be outlasted. I am inevitable."};
  static char b[128];
  if (fin_kind != 1 || fin.last_words || fin.ph < FIN_FIGHT || fin.over > 0 || revivals_left() > 0) return 0;
  fin.last_words = 1;
  snprintf(b, sizeof(b), T[fin.clock >= 1500 ? 5 : fin.ph - FIN_FIGHT], HERO_DEFS[P.hero].name);
  fin_talk(1, b, "Game Over");
  return 1;
}
static void fin_redeployed(void) { // in the Warp, one who comes back may come back as a Nurgling
  static const float CHANCE[7] = {0, 0, 0.05f, 0.1f, 0.1f, 0.2f, 0.4f};
  if (fin_kind == 1 && !fin.poly && rndf() < CHANCE[fin.ph]) { fin.poly = 1; log_line("finale: the hero is a Nurgling now"); }
  fin.poison_t = fin.stun_t = 0;
}

// ---------------------------------------------------------------- what flies about, what clings to the hero, and the end
static void fin_things(float dt) {
  for (int i = 0; i < FIN_AT; i++) {
    int k = fin.at[i].kind;
    if (!k) continue;
    if (k == AT_LANTERN) {
      fin.at[i].x += fin.at[i].vx * dt; fin.at[i].y += fin.at[i].vy * dt; fin.at[i].t -= dt;
      if (fin.at[i].t < -0.3f) { fin.at[i].kind = 0; continue; }
      if (dist2f(fin.at[i].x, fin.at[i].y, P.x, HERO_Y) < (8 + HERO_R) * (8 + HERO_R)) { fin_hurt(20, 2.5f); fin.at[i].kind = 0; continue; }
      for (int s = 0; s < shot_top; s++) if (shots[s].alive && shots[s].t >= 0 && dist2f(shots[s].x, shots[s].y, fin.at[i].x, fin.at[i].y) < (shots[s].r + 8) * (shots[s].r + 8) && (fin.at[i].hurt += shots[s].dmg) >= 3 * DAMAGE_SCALE) { ember_burst(FX_Glow_32, fin.at[i].x, fin.at[i].y, 6, 30, 90, 0.4f, 0.4f, 0, 0xFF60C0FFu, 0xFF2060C0u); fin.at[i].kind = 0; break; }
    } else if (k == AT_SWORD) {
      fin.at[i].t += dt;
      float s = fin.at[i].t - 1.5f, c = cosf(fin.at[i].a), n = sinf(fin.at[i].a);
      if (fin_scrolls()) fin.at[i].x += (fin.ph == NAG_BLACKTALONS ? 180.0f : -400.0f) * PC_SPEED * dt; // the lane keeps its place on the screen
      if (s > 1.0f) { fin.at[i].kind = 0; continue; }
      if (s < 0 || fin.at[i].hurt > 0) continue;
      float at = -450 + 900 * s, dx = P.x - fin.at[i].x, dy = P.y - 10 - fin.at[i].y, along = dx * c + dy * n - at, off = -dx * n + dy * c;
      if (fabsf(along) < 60 && fabsf(off) < 29) { fin.at[i].hurt = 1; fin_hurt(fin.ph == NAG_BLACKTALONS ? 11 : 22, 0); }
    } else if (k == AT_SPIRIT) {
      float was = fin.at[i].t; fin.at[i].t += dt;
      if (fin_scrolls()) { float m = (fin.ph == NAG_BLACKTALONS ? 180.0f : -400.0f) * PC_SPEED * dt; fin.at[i].x += m; fin.at[i].vx += m; }
      if (was < 1.7f && fin.at[i].t >= 1.7f) {
        ember_burst(FX_Glow_32, fin.at[i].x, fin.at[i].y, 10, 40, 140, 0.5f, 0.6f, 0, 0xFFE0FFB0u, 0xFFA0C040u);
        if (dist2f(fin.at[i].x, fin.at[i].y, P.x, P.y) < 44.0f * 44.0f) { fin_hurt(3, 0); if (fin.at[i].hurt <= 0 && fin.spirit_t <= 0) { fin.stun_t = 1; fin.spirit_t = 3; } }
        fin.at[i].kind = 0;
      }
    }
  }
  if (fin.spirit_t > 0) fin.spirit_t -= dt;
  if (fin.stun_t > 0) fin.stun_t -= dt;
  if (fin.slow_t > 0) fin.slow_t -= dt;
  if (fin.push_t > 0) { fin.push_t -= dt; P.x += fin.push_x * dt; P.y += fin.push_y * dt; }
  if (fin.poison_t > 0 && !player_dying) { // two Wounds a second
    fin.poison_t -= dt; fin.slow_t = fmaxf(fin.slow_t, 0.1f);
    if (P.invul <= 0) P.hp = fmaxf(0, P.hp - 2 * dt);
  }
}
static float fin_shrink(float over) { float p = clampf(over - 20, 0, 1); return p <= 0 ? 1 : p >= 1 ? 0 : 1 - powf(2, 10 * (p - 1)); } // how large the hero still is on the way into the rift
static void fin_reward(float dt) {
  float from = fin_kind == 1 ? 8.0f : 6.0f, was = fin.over; fin.over += dt;
  #define AT_(s) (was < (s) && fin.over >= (s))
  P.invul = 1;
  // coins and gems pour out of the place where he fell, 20000 and 150 in all
  fin.coins_t += dt;
  while (fin.over < from && fin.coins_t > 0.05f) {
    fin.coins_t -= 0.05f;
    float a = rnd_range(0, TAU_F), d = sqrtf(rndf()) * 380;
    if (!pickup_new(PK_COIN, IT_CURRENCY_LARGE, fin.x + cosf(a) * d, fin.y + sinf(a) * d * 0.6f, 20000.0f * 0.05f / from)) coin_take(IT_CURRENCY_LARGE, 20000.0f * 0.05f / from); // no room left on the ground
    a = rnd_range(0, TAU_F); d = sqrtf(rndf()) * 380;
    if (fin.coins_n < 150) { fin.coins_n++; pickup_new(PK_XP, 0, fin.x + cosf(a) * d, fin.y + sinf(a) * d * 0.6f, 150); }
  }
  if (AT_(from + 2)) for (int i = 0; i < MAX_GEMS; i++) if (gems[i].alive) gems[i].take = 1;
  if (AT_(from) || AT_(from + 1.9f) || AT_(from + 5)) { int n[2] = {0, 0}; for (int i = 0; i < MAX_GEMS; i++) if (gems[i].alive && gems[i].kind <= PK_COIN) n[gems[i].kind]++; log_line("finale: %d gems and %d coins lie about, %d coins earned (gold %.2f x %.2f)", n[0], n[1], run_coins, cur_gold_mul, P.st[STAT_GREED]); }
  if (AT_(from + 1)) relic_take(fin_kind == 1 ? IT_RELIC_STANDARD_OF_THE_EMPEROR_ASCENDANT : IT_RELIC_OATHSTONE);
  if (fin_kind == 1) { // up into the rift, ever faster and smaller
    if (AT_(10.0f)) { fin.cx = cam_x + fin_vw() * 0.5f + 200; fin.cy = cam_y + fin_vh() * 0.5f - 100; sfx_trigger(SFX_RIFT_OPEN); }
    if (AT_(10.0f)) sfx_trigger(SFX_WARP_LOOP);
    if (AT_(21.0f)) { sfx_trigger(SFX_RIFT_CLOSE); sfx_fade(SFX_WARP_LOOP); }
    if (fin.over > 20) {
      float p0 = 1 - fin_shrink(was), k = p0 < 1 ? clampf((1 - fin_shrink(fin.over) - p0) / (1 - p0), 0, 1) : 1;
      P.x += (fin.cx - P.x) * k; P.y += (fin.cy - P.y) * k;
      for (int i = 0; i < follower_n; i++) { followers[i].x += (fin.cx - followers[i].x) * k; followers[i].y += (fin.cy - followers[i].y) * k; }
      if (fin.over > 21) follower_n = 0;
    }
  }
  if (fin.over >= (fin_kind == 1 ? 25.0f : 20.0f)) {
    victory = 1; over_t = 0; over_sel = 0; run_goals();
    award_run_end(1);
    credits_return = ST_GAMEOVER; credits_scroll = credits_t = 0; state = ST_CREDITS;
    log_line("VICTORY: finale %d won at %.0fs, kills %d, level %d, coins %d", fin_kind, elapsed, kills, P.level, run_coins);
  }
  #undef AT_
}
static void fin_update(float dt) {
  if (!fin_kind) return;
  fin.t += dt; fin.relics_t += dt;
  if (fin.over > 0) { fin_reward(dt); return; }
  if (player_dying) { fin_place(); return; }
  if (fin_kind == 1) warp_update(dt); else citadel_update(dt);
  fin_things(dt);
  if (fin.uid && !(enemies[fin.slot].alive && enemies[fin.slot].uid == fin.uid)) { // he has fallen
    fin.over = 0.001f; fin.uid = 0; fin.coins_n = 0; fin.coins_t = 0;
    fin.reap_t = fin.hand_t = fin.tome_t = fin.hell_t = fin.sil_t = -1; fin.swords = fin.spirits = 0; fin.poison_t = fin.stun_t = fin.slow_t = 0;
    memset(fin.at, 0, sizeof(fin.at)); memset(eprojs, 0, sizeof(eprojs)); destr_spawn_timer = 1e9f;
    for (int i = 0; i < MAX_ENEMIES; i++) if (enemies[i].alive) damage_enemy(&enemies[i], 1e9f, 0, 0, 0, 0, -1);
    memset(shots, 0, sizeof(shots)); shot_top = 0;
    for (int i = 0; i < MAX_GEMS; i++) if (gems[i].alive) gems[i].take = 1;
    shake_t = 2.0f; sfx_trigger(fin_kind == 1 ? SFX_MORT_DEATH : SFX_NAG_DEATH); fin_music(3);
    log_line("finale %d: the boss has fallen at %.0fs", fin_kind, elapsed);
  }
  fin_place();
}

static float fin_fade(void) { return fin.over <= 0 ? 0 : fin_kind == 1 ? clampf(fin.over - 24, 0, 1) : clampf((fin.over - 15) / 5, 0, 1); }
