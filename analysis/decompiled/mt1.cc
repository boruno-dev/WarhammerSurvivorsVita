//@@ 0765d1c4 VampireSurvivors.Objects.PlayerOptions$$get_Config
PlayerOptionsData *
PlayerOptions__get_Config(PlayerOptions *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  pVVar1 = self->_currentSiloSaveData;
  if (((pVVar1 == NULL) ||
      ((pVVar1->SelectedSiloType).hasValue == false)) &&
     ((pVVar1 = self->_currentAdventureSaveData,
      pVVar1 == NULL ||
      ((pVVar1->SelectedAdventureType).hasValue == false)))) {
    pVVar1 = self->_mainGameConfig;
  }
  return pVVar1;
}
//@@ 072e9398 VampireSurvivors.Achievements.AchievementManager$$get__AllRecentlyUnlockedAchievements
void * AchievementManager__get__AllRecentlyUnlockedAchievements
                 (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  return self->_allRecentlyUnlockedAchievements;
}
