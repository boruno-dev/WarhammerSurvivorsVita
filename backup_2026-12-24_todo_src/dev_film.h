// Dev hook: ux0:data/WSURV/film holds lines "weapon level first step count". Each weapon runs
// on a fixed practice ground, and the game stops at the chosen frames until a file
// ack_<line>_<n> appears, so that a script on the PC can take each picture. The log names every sound that starts.
// Weapon 200 + n is the item weapon n (IW_*), used at frame 10 without any other weapon.
#pragma once
typedef struct { int wep, lvl, first, step, count; } FilmJob;
static FilmJob film_jobs[90];
static int film_n = 0, film_at = -1, film_t = 0, film_shot = 0;
static void film_load(void) {
  FILE *f = fopen(DATA_DIR "/film", "r");
  if (!f) return;
  while (film_n < 90 && fscanf(f, "%d %d %d %d %d", &film_jobs[film_n].wep, &film_jobs[film_n].lvl, &film_jobs[film_n].first, &film_jobs[film_n].step, &film_jobs[film_n].count) == 5) film_n++;
  fclose(f);
  film_mode = film_n > 0;
}
static void film_next(void) {
  int item = film_at >= 0 ? film_jobs[film_at].wep - 200 : -1;
  if (film_at >= 0) log_line("FILMDMG %s: %.0f damage, kills=%d hp=%.0f/%.0f shots=%d lost=%d", item >= 0 ? ITEM_DEFS[ITEM_WEP[item].item].name : WEAPON_DEFS[P.w_id[0]].name, P.w_dmg[item >= 0 ? W_ITEM + item : 0], kills, P.hp, P.maxhp, shot_top, q_lost);
  if (++film_at >= film_n) { app_quit = 1; return; }
  const FilmJob *j = &film_jobs[film_at];
  item = j->wep - 200; weapon_force = item >= 0 ? WEP_CHAINSWORD : j->wep; film_t = film_shot = 0; rng_state = 0xC0FFEE11u;
  reset_game(0);
  if (item >= 0) P.w_count = 0;
  else P.w_lvl[0] = j->lvl < WEAPON_DEFS[j->wep].max_level ? j->lvl : WEAPON_DEFS[j->wep].max_level;
  recompute_stats();
  P.maxhp = 1000; P.hp = 600; P.xp_next = 1000000000;
  memset(destrs, 0, sizeof(destrs)); destr_top = 0;
  for (int i = 0; i < 26; i++) {   // orks on two rings and in a clump; every fourth one is weak
    float a = (float)i * 0.785f + (i >= 8 ? 0.39f : 0), d = i < 8 ? 170.0f : i < 18 ? 330.0f : 440.0f;
    if (i >= 18) a = 0.2f + 0.12f * (float)(i - 18);
    if (i == 17) { a = 0; d = 0; }   // this one stands in the Battle Cannon's line
    spawn_enemy_ex(i & 1 ? E_ORK : E_GAUNT, P.x + (i == 17 ? 430 : cosf(a) * d), P.y + (i == 17 ? -52 : sinf(a) * d), 0, i % 3 ? 0.001f : 260.0f, 0, 0);
  }
  for (int i = 0; i < 26; i++) { enemies[i].hp = enemies[i].maxhp = i % 4 ? 1e6f : 60.0f; enemies[i].touch_cd = 1e9f; }
}
static void film_input(float *x, float *y) {   // right, stop, left and up, stop, ...
  int t = film_t % 300;
  *x = t < 80 ? 1.0f : t >= 150 && t < 220 ? -0.8f : 0; *y = t >= 150 && t < 220 ? -0.6f : 0;
}
static void film_frame(void) {   // after each presented frame
  const FilmJob *j = &film_jobs[film_at];
  if (film_t >= j->first && (film_t - j->first) % j->step == 0) {
    char p[64]; SceIoStat st;
    snprintf(p, sizeof(p), DATA_DIR "/ack_%d_%d", film_at, film_shot);
    log_line("FILM %d %d", film_at, film_shot++);
    for (uint64_t until = sceKernelGetProcessTimeWide() + 6000000; sceKernelGetProcessTimeWide() < until && sceIoGetstat(p, &st) < 0; ) {
      gfx_begin(RGBA8(22, 20, 20, 255)); render_scene(); gfx_end(); gfx_present();
    }
  }
  film_t++;
  if (j->wep >= 200 && film_t == 10) item_take(ITEM_WEP[j->wep - 200].item, P.x, P.y);
  if (j->wep >= 200 && film_t % 25 == 0) spawn_eproj(P.x + 260, P.y - 60, 2.9f, 340, 5, 3, 6);
  if (film_t == 30) damage_player(5);   // for weapons that strike back
  if (film_shot >= j->count) film_next();
}
