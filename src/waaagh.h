// The Ork Waaagh (the original's WaaaghManager and WaaaghSkill): ten seconds after Grukk Face-Rippa or
// Ghazghkull turns up come 20 seconds of three times as many enemies, then 30 in which every Ork is
// frenzied. Where the numbers are from: results/behaviour_spec.md. Included by main.c before
// spawn_var; how it looks is waaagh_draw in panels.h.
#pragma once
#define WAAAGH_FUSE 10.0f
static struct { int phase; float t, cool; } wg; // 0 none, 1 "Ere we go!", 2 "Waaagh!"; seconds into it; seconds until there can be another
static int enemy_cap(void) { return wg.phase ? 500 : 300; } // Stage._maximum: those of timed swarms come on top
static int enemy_room(void) { return MAX_ENEMIES; } // with those of the swarms
// What it has of each, 1 being its own: the Waaagh's part and that of the skills (enemy_skills.h).
static float comet_t; // an Everblaze Comet is there: wizards hit a tenth less
static float power_of(const Enemy *e) { return 1.0f + (e->frenzied ? 0.2f : 0) + e->pow_more - (comet_t > 0 && VAR_KEYS[e->var].wizard ? 0.1f : 0); }
static float hp_of(const Enemy *e) { return 1.0f + (e->frenzied ? 0.2f : 0) + e->hp_more; }
// Of what status effects do to speed only the strongest gain and the strongest loss count. Burning drives
// it on (+0.5, see st_dot), poison slows it (-0.2).
static float pace(const Enemy *e) {
  float up = e->frenzied ? 0.2f : 0, down = e->slow_t > 0 ? e->slow_v : 0;
  if (e->dot[0].t > 0) up = fmaxf(up, e->burn_v);
  if (e->dot[1].t > 0) down = fminf(down, -0.2f);
  return fmaxf(0, 1.0f + up + down + e->spd_more);
}
static void frenzy(Enemy *e, int on) {
  if (e->frenzied == on || !((ENEMY_META[e->type].facs & (1u << FAC_ORKS)) || e->var == VAR_BOMB_SQUIG)) return; // the squig borrows its look from another faction
  float more = e->maxhp * (on ? 0.2f : -1.0f / 6.0f);
  e->frenzied = on; e->maxhp += more; e->hp = fmaxf(1, e->hp + more);
}
static void waaagh_phase(int phase) {
  wg.phase = phase; wg.t = 0; music_fast = phase == 2 || gz_ph >= GZ_BACK;
  if (phase == 1) gz_waaagh();
  if (phase != 2) sp.again = 1; // the wave timer starts over
  if (phase == 2) sfx_trigger(SFX_WAAAGH);
  if (!phase) wg.cool = 300;
  int n = 0;
  for (int i = 0; i < MAX_ENEMIES; i++) if (enemies[i].alive) { frenzy(&enemies[i], phase == 2); n += enemies[i].frenzied; }
  log_line("waaagh phase %d at %.1f s: %d orks frenzied", phase, elapsed, n);
}
static void waaagh_start(void) { if (!wg.phase && wg.cool <= 0) waaagh_phase(1); }
static void waaagh_update(float dt) {
  if (wg.cool > 0) wg.cool -= dt;
  if (!wg.phase) return;
  wg.t += dt;
  if (wg.phase == 1 && wg.t >= 20) waaagh_phase(2);
  else if (wg.phase == 2 && wg.t >= 30) { waaagh_phase(0); if (gz_ph && gz_ph != GZ_DEAD) waaagh_phase(1); } // Ghazghkull calls the next one at once
  else if (wg.phase == 2 && wg.t >= 29.5f) music_fast = gz_ph >= GZ_BACK;
}
