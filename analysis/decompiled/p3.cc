//@@ 076702b0 VampireSurvivors.Objects.Stage$$get_ValidStageCharacters
void * Stage__get_ValidStageCharacters(void *a0)
{
  if (*(int *)&Stage_TypeInfo->field_0xe4 == 0) {
  }
  return Stage_TypeInfo->statics->_validStageCharacters;
}
//@@ 07670308 VampireSurvivors.Objects.Stage$$get_StageHazardWeapons
void * Stage__get_StageHazardWeapons(Stage *self,void *a1)
{
  return self->StageHazardWeapons;
}
//@@ 07670310 VampireSurvivors.Objects.Stage$$set_StageHazardWeapons
void Stage__set_StageHazardWeapons(Stage *self,void *value,void *a2)
{
  self->StageHazardWeapons = value;
  return;
}
//@@ 07670320 VampireSurvivors.Objects.Stage$$get_Trisection
StageEventTrisectionManager *
Stage__get_Trisection(Stage *self,void *a1)
{
  return self->_trisection;
}
//@@ 07670328 VampireSurvivors.Objects.Stage$$get_GlimmerManager
GlimmerManager *
Stage__get_GlimmerManager(Stage *self,void *a1)
{
  return self->_glimmerManager;
}
//@@ 07670330 VampireSurvivors.Objects.Stage$$get_ContainmentExactRect
UnityEngine_Rect Stage__get_ContainmentExactRect(Stage *self,void *a1)
{
  return self->_containmentExactRect;
}
//@@ 07670344 VampireSurvivors.Objects.Stage$$get_HasInitialized
bool Stage__get_HasInitialized(Stage *self,void *a1)
{
  return self->HasInitialized;
}
//@@ 0767034c VampireSurvivors.Objects.Stage$$set_HasInitialized
void Stage__set_HasInitialized(Stage *self,bool value,void *a2)
{
  self->HasInitialized = value;
  return;
}
//@@ 07670354 VampireSurvivors.Objects.Stage$$get_SpawnedEnemies
void * Stage__get_SpawnedEnemies(Stage *self,void *a1)
{
  return self->_spawnedEnemies;
}
//@@ 0767035c VampireSurvivors.Objects.Stage$$get_SpawnedTimeStoppableInstances
void * Stage__get_SpawnedTimeStoppableInstances(Stage *self,void *a1)
{
  return self->_spawnedTimeStoppableInstances;
}
//@@ 07670364 VampireSurvivors.Objects.Stage$$get_EnemiesCount
int Stage__get_EnemiesCount(Stage *self,void *a1)
{
  undefined1 auVar1 [16];
  auVar1._8_8_ = a1;
  auVar1._0_8_ = self;
  if ((bRam000000000864f9de & 1) == 0) {
    auVar1 = init_metadata(&MI_List_EnemyController__get_Count__);
    bRam000000000864f9de = 1;
  }
  if (self->_spawnedEnemies != NULL) {
    return self->_spawnedEnemies->_size;
  }
  throw_null(auVar1._0_8_,auVar1._8_8_);
}
//@@ 076703ac VampireSurvivors.Objects.Stage$$get_SpawnType
int Stage__get_SpawnType(Stage *self,void *a1)
{
  return self->_spawnType;
}
//@@ 076703b4 VampireSurvivors.Objects.Stage$$set_SpawnType
void Stage__set_SpawnType(Stage *self,int value,void *a2)
{
  self->_spawnType = value;
  return;
}
//@@ 076703bc VampireSurvivors.Objects.Stage$$get_PermanentEnemiesNumber
int Stage__get_PermanentEnemiesNumber(Stage *self,void *a1)
{
  undefined1 auVar1 [16];
  auVar1._8_8_ = a1;
  auVar1._0_8_ = self;
  if ((bRam000000000864f9df & 1) == 0) {
    auVar1 = init_metadata(&MI_List_EnemyController__get_Count__);
    bRam000000000864f9df = 1;
  }
  if ((self->_spawnedEnemies != NULL) &&
     (self->_stageEventManager != NULL)) {
    return self->_spawnedEnemies->_size - self->_stageEventManager->Spawned;
  }
  throw_null(auVar1._0_8_,auVar1._8_8_);
}
//@@ 07670414 VampireSurvivors.Objects.Stage$$get_ActiveStageData
StageData *
Stage__get_ActiveStageData(Stage *self,void *a1)
{
  return self->_stageData;
}
//@@ 0767041c VampireSurvivors.Objects.Stage$$get_BaseStageData
StageData *
Stage__get_BaseStageData(Stage *self,void *a1)
{
  return self->_baseStageData;
}
//@@ 07670424 VampireSurvivors.Objects.Stage$$get_SpawnOuterRect
UnityEngine_Rect Stage__get_SpawnOuterRect(Stage *self,void *a1)
{
  return self->_spawnOuterRect;
}
//@@ 07670438 VampireSurvivors.Objects.Stage$$get_SpawnInnerRect
UnityEngine_Rect Stage__get_SpawnInnerRect(Stage *self,void *a1)
{
  return self->_spawnInnerRect;
}
//@@ 0767044c VampireSurvivors.Objects.Stage$$get_ContainmentScreenRect
UnityEngine_Rect Stage__get_ContainmentScreenRect(Stage *self,void *a1)
{
  return self->_containmentScreenRect;
}
//@@ 07670460 VampireSurvivors.Objects.Stage$$get_EnemySpawnLocations
void * Stage__get_EnemySpawnLocations(Stage *self,void *a1)
{
  return self->_enemySpawnLocations;
}
//@@ 07670468 VampireSurvivors.Objects.Stage$$get_HasTileSet
bool Stage__get_HasTileSet(Stage *self,void *a1)
{
  return self->_hasTileSet;
}
//@@ 07670470 VampireSurvivors.Objects.Stage$$get_StageEventManager
StageEventManager *
Stage__get_StageEventManager(Stage *self,void *a1)
{
  return self->_stageEventManager;
}
//@@ 07670478 VampireSurvivors.Objects.Stage$$get_StageEventTwitchManager
Objects_StageEventTwitchManager *
Stage__get_StageEventTwitchManager(Stage *self,void *a1)
{
  return self->_stageEventTwitchManager;
}
//@@ 07670480 VampireSurvivors.Objects.Stage$$get_GameSessionData
GameSessionData *
Stage__get_GameSessionData(Stage *self,void *a1)
{
  return self->_gameSessionData;
}
//@@ 07670488 VampireSurvivors.Objects.Stage$$get_TilingTileset
TilingTileset *
Stage__get_TilingTileset(Stage *self,void *a1)
{
  return self->_tilingTileset;
}
//@@ 07670490 VampireSurvivors.Objects.Stage$$get_TilingBackground
TilingBackground *
Stage__get_TilingBackground(Stage *self,void *a1)
{
  return self->_tilingBackground;
}
//@@ 07670498 VampireSurvivors.Objects.Stage$$get_EnemyHealthMultiplier
float Stage__get_EnemyHealthMultiplier(Stage *self,void *a1)
{
  return self->EnemyHealthMultiplier;
}
//@@ 076704a0 VampireSurvivors.Objects.Stage$$set_EnemyHealthMultiplier
void Stage__set_EnemyHealthMultiplier(Stage *self,float value,void *a2)
{
  self->EnemyHealthMultiplier = value;
  return;
}
//@@ 076704a8 VampireSurvivors.Objects.Stage$$get_EnemySpeedMultiplier
float Stage__get_EnemySpeedMultiplier(Stage *self,void *a1)
{
  return self->EnemySpeedMultiplier;
}
//@@ 076704b0 VampireSurvivors.Objects.Stage$$set_EnemySpeedMultiplier
void Stage__set_EnemySpeedMultiplier(Stage *self,float value,void *a2)
{
  self->EnemySpeedMultiplier = value;
  return;
}
//@@ 076704b8 VampireSurvivors.Objects.Stage$$get_LootTable
void * Stage__get_LootTable(Stage *self,void *a1)
{
  if (self->_stageData != NULL) {
    return self->_stageData->LootTable;
  }
  throw_null();
}
//@@ 076704d0 VampireSurvivors.Objects.Stage$$get_FancyBg
Stages_BackgroundManager *
Stage__get_FancyBg(Stage *self,void *a1)
{
  return self->_fancyBg;
}
//@@ 076704d8 VampireSurvivors.Objects.Stage$$get_DestructibleLocations
void * Stage__get_DestructibleLocations(Stage *self,void *a1)
{
  return self->_destructibleLocations;
}
//@@ 076704e0 VampireSurvivors.Objects.Stage$$get_MaxDestructibles
int Stage__get_MaxDestructibles(Stage *self,void *a1)
{
  return self->MaxDestructibles;
}
//@@ 076704e8 VampireSurvivors.Objects.Stage$$set_MaxDestructibles
void Stage__set_MaxDestructibles(Stage *self,int value,void *a2)
{
  self->MaxDestructibles = value;
  return;
}
//@@ 076704f0 VampireSurvivors.Objects.Stage$$get_Pause
float Stage__get_Pause(Stage *self,void *a1)
{
  return self->Pause;
}
//@@ 076704f8 VampireSurvivors.Objects.Stage$$set_Pause
void Stage__set_Pause(Stage *self,float value,void *a2)
{
  self->Pause = value;
  return;
}
//@@ 07670500 VampireSurvivors.Objects.Stage$$get_HasLights
bool Stage__get_HasLights(Stage *self,void *a1)
{
  if (self->_stageData != NULL) {
    return self->_stageData->hasLights;
  }
  throw_null();
}
//@@ 07670518 VampireSurvivors.Objects.Stage$$get_HasCharacterSpotlight
bool Stage__get_HasCharacterSpotlight(Stage *self,void *a1)
{
  if (self->_baseStageData != NULL) {
    return self->_baseStageData->hasCharacterSpotlight;
  }
  throw_null();
}
//@@ 07670530 VampireSurvivors.Objects.Stage$$get_StopCheckingMinutes
bool Stage__get_StopCheckingMinutes(Stage *self,void *a1)
{
  return self->StopCheckingMinutes;
}
//@@ 07670538 VampireSurvivors.Objects.Stage$$set_StopCheckingMinutes
void Stage__set_StopCheckingMinutes(Stage *self,bool value,void *a2)
{
  self->StopCheckingMinutes = value;
  return;
}
//@@ 07670540 VampireSurvivors.Objects.Stage$$get_StopSpawningBosses
bool Stage__get_StopSpawningBosses(Stage *self,void *a1)
{
  return self->StopSpawningBosses;
}
//@@ 07670548 VampireSurvivors.Objects.Stage$$set_StopSpawningBosses
void Stage__set_StopSpawningBosses(Stage *self,bool value,void *a2)
{
  self->StopSpawningBosses = value;
  return;
}
//@@ 07670550 VampireSurvivors.Objects.Stage$$get_ForceLevelUpAlwaysCoin
bool Stage__get_ForceLevelUpAlwaysCoin(Stage *self,void *a1)
{
  return self->ForceLevelUpAlwaysCoin;
}
//@@ 07670558 VampireSurvivors.Objects.Stage$$set_ForceLevelUpAlwaysCoin
void Stage__set_ForceLevelUpAlwaysCoin(Stage *self,bool value,void *a2)
{
  self->ForceLevelUpAlwaysCoin = value;
  return;
}
//@@ 07670560 VampireSurvivors.Objects.Stage$$get_PizzaCircles
void * Stage__get_PizzaCircles(Stage *self,void *a1)
{
  return self->_pizzaCircles;
}
//@@ 07670568 VampireSurvivors.Objects.Stage$$get_StageType
int Stage__get_StageType(Stage *self,void *a1)
{
  return self->_stageType;
}
//@@ 07670570 VampireSurvivors.Objects.Stage$$get_DestructibleType
int Stage__get_DestructibleType(Stage *self,void *a1)
{
  bool bVar1;
  int iVar2;
  System_String *pSVar3;
  void *extraout_x1;
  Stages_Background_Hammerhal *self_00;
  System_String *a;
  System_Enum SStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  if ((bRam000000000864f9e0 & 1) == 0) {
    bRam000000000864f9e0 = 1;
    a1 = extraout_x1;
  }
  if ((self->_baseStageData != NULL) &&
     (self->_baseStageData->randomMinutes != false)) {
    if (self->_currentRandomLevelStageData == NULL)
    goto LAB_07670830;
    a = self->_currentRandomLevelStageData->stageName;
    uStack_28 = 0x13ef;
    SStack_38.klass = _StageType_TypeInfo;
    uStack_30 = 0xffffffffffffffff;
    pSVar3 = Enum__ToString(&SStack_38,NULL);
    bVar1 = String__op_Equality(a,pSVar3,NULL);
    if (bVar1) {
      if (self->_stageData == NULL) goto LAB_07670830;
      bVar1 = String__op_Equality(self->_stageData->biome,_STR__Aqshan_,NULL);
      if (bVar1) {
        return 6000;
      }
      if (self->_stageData == NULL) goto LAB_07670830;
      bVar1 = String__op_Equality(self->_stageData->biome,_STR__Ghyran_,NULL);
      if (bVar1) {
        return 0x1772;
      }
    }
    if (self->_currentRandomLevelStageData == NULL) {
      pSVar3 = NULL;
    }
    else {
      pSVar3 = self->_currentRandomLevelStageData->destructibleType;
    }
    bVar1 = String__IsNullOrEmpty(pSVar3,NULL);
    if (bVar1) {
      return 2;
    }
    if (self->_currentRandomLevelStageData != NULL) {
      pSVar3 = self->_currentRandomLevelStageData->destructibleType;
      iVar2 = Enum__Parse_Int32Enum_(pSVar3,_MI_Parse_PropType___);
      return iVar2;
    }
    goto LAB_07670830;
  }
  self_00 = (Stages_Background_Hammerhal *)self->_fancyBg;
  if (self_00 == NULL) {
LAB_076706d4:
    self_00 = NULL;
  }
  else {
    if ((byte)self_00->klass->field_0x130 < (byte)Background_Hammerhal_TypeInfo->field_0x130)
    goto LAB_076706d4;
    if (*(Stages_Background_Hammerhal_c **)
         (*(long *)&self_00->klass->field_0xc8 +
          (ulong)(byte)Background_Hammerhal_TypeInfo->field_0x130 * 8 + -8) !=
        Background_Hammerhal_TypeInfo) {
      self_00 = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)self_00,NULL,NULL)
  ;
  if (bVar1) {
    if (self_00 == NULL) goto LAB_07670830;
    iVar2 = Background_Hammerhal__get_CurrentHHBiome(self_00,NULL);
    if (iVar2 == 0) {
      return 6000;
    }
    if (iVar2 == 1) {
      return 0x1772;
    }
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(_STR__HH_Biome_must_be_either_Aqshan_or_Ghyra,NULL);
  }
  if (self->_stageData == NULL) {
    pSVar3 = NULL;
  }
  else {
    pSVar3 = self->_stageData->destructibleType;
  }
  bVar1 = String__IsNullOrEmpty(pSVar3,NULL);
  if (bVar1) {
    return 2;
  }
  if (self->_stageData != NULL) {
    pSVar3 = self->_stageData->destructibleType;
    iVar2 = Enum__Parse_Int32Enum_(pSVar3,_MI_Parse_PropType___);
    return iVar2;
  }
LAB_07670830:
  throw_null();
}
//@@ 07670854 VampireSurvivors.Objects.Stage$$get_StageMods
Objects_StageModifiers *
Stage__get_StageMods(Stage *self,void *a1)
{
  return self->StageMods;
}
//@@ 0767085c VampireSurvivors.Objects.Stage$$set_StageMods
void Stage__set_StageMods
               (Stage *self,
               Objects_StageModifiers *value,void *a2)
{
  self->StageMods = value;
  return;
}
//@@ 0767086c VampireSurvivors.Objects.Stage$$get_BossTypes
void * Stage__get_BossTypes(Stage *self,void *a1)
{
  return self->_bossTypes;
}
//@@ 07670874 VampireSurvivors.Objects.Stage$$get_EnemyTypes
void * Stage__get_EnemyTypes(Stage *self,void *a1)
{
  return self->_enemyTypes;
}
//@@ 0767087c VampireSurvivors.Objects.Stage$$set_EnemyTypes
void Stage__set_EnemyTypes(Stage *self,void *value,void *a2)
{
  self->_enemyTypes = value;
  return;
}
//@@ 0767088c VampireSurvivors.Objects.Stage$$get_Maximum
int Stage__get_Maximum(Stage *self,void *a1)
{
  return self->_maximum;
}
//@@ 07670894 VampireSurvivors.Objects.Stage$$set_Maximum
void Stage__set_Maximum(Stage *self,int value,void *a2)
{
  self->_maximum = value;
  return;
}
//@@ 0767089c VampireSurvivors.Objects.Stage$$get_LastMinimum
int Stage__get_LastMinimum(Stage *self,void *a1)
{
  return self->_lastMinimum;
}
//@@ 076708a4 VampireSurvivors.Objects.Stage$$set_LastMinimum
void Stage__set_LastMinimum(Stage *self,int value,void *a2)
{
  self->_lastMinimum = value;
  return;
}
//@@ 076708ac VampireSurvivors.Objects.Stage$$get_LastMaximum
int Stage__get_LastMaximum(Stage *self,void *a1)
{
  return self->_lastMaximum;
}
//@@ 076708b4 VampireSurvivors.Objects.Stage$$set_LastMaximum
void Stage__set_LastMaximum(Stage *self,int value,void *a2)
{
  self->_lastMaximum = value;
  return;
}
//@@ 076708bc VampireSurvivors.Objects.Stage$$get_MinTreasureY
Nullable_float Stage__get_MinTreasureY(Stage *self,void *a1)
{
  return self->MinTreasureY;
}
//@@ 076708c4 VampireSurvivors.Objects.Stage$$set_MinTreasureY
void Stage__set_MinTreasureY(Stage *self,Nullable_float value,void *a2)
{
  self->MinTreasureY = value;
  return;
}
//@@ 076708cc VampireSurvivors.Objects.Stage$$get_MaxTreasureY
Nullable_float Stage__get_MaxTreasureY(Stage *self,void *a1)
{
  return self->MaxTreasureY;
}
//@@ 076708d4 VampireSurvivors.Objects.Stage$$set_MaxTreasureY
void Stage__set_MaxTreasureY(Stage *self,Nullable_float value,void *a2)
{
  self->MaxTreasureY = value;
  return;
}
//@@ 076708dc VampireSurvivors.Objects.Stage$$get_MinTreasureX
Nullable_float Stage__get_MinTreasureX(Stage *self,void *a1)
{
  return self->MinTreasureX;
}
//@@ 076708e4 VampireSurvivors.Objects.Stage$$set_MinTreasureX
void Stage__set_MinTreasureX(Stage *self,Nullable_float value,void *a2)
{
  self->MinTreasureX = value;
  return;
}
//@@ 076708ec VampireSurvivors.Objects.Stage$$get_MaxTreasureX
Nullable_float Stage__get_MaxTreasureX(Stage *self,void *a1)
{
  return self->MaxTreasureX;
}
//@@ 076708f4 VampireSurvivors.Objects.Stage$$set_MaxTreasureX
void Stage__set_MaxTreasureX(Stage *self,Nullable_float value,void *a2)
{
  self->MaxTreasureX = value;
  return;
}
//@@ 076708fc VampireSurvivors.Objects.Stage$$get_EnemiesDespawnRect
UnityEngine_Rect Stage__get_EnemiesDespawnRect(Stage *self,void *a1)
{
  return self->_enemiesDespawnRect;
}
//@@ 07670910 VampireSurvivors.Objects.Stage$$get_Is40KStage
bool Stage__get_Is40KStage(Stage *self,void *a1)
{
  bool bVar1;
  List_int *self_00;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam000000000864f9e1 & 1) == 0) {
    auVar2 = init_metadata(&MI_List_SiloType__Contains__);
    bRam000000000864f9e1 = 1;
  }
  if (self->_stageData != NULL) {
    self_00 = self->_stageData->silos;
    if (self_00 != NULL) {
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)self_00,1,
                         _MI_List_SiloType__Contains__);
      return bVar1;
    }
    return false;
  }
  throw_null(auVar2._0_8_,auVar2._8_8_);
}
//@@ 07670978 VampireSurvivors.Objects.Stage$$get_IsAOSStage
bool Stage__get_IsAOSStage(Stage *self,void *a1)
{
  bool bVar1;
  List_int *self_00;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam000000000864f9e2 & 1) == 0) {
    auVar2 = init_metadata(&MI_List_SiloType__Contains__);
    bRam000000000864f9e2 = 1;
  }
  if (self->_stageData != NULL) {
    self_00 = self->_stageData->silos;
    if (self_00 != NULL) {
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)self_00,2,
                         _MI_List_SiloType__Contains__);
      return bVar1;
    }
    return false;
  }
  throw_null(auVar2._0_8_,auVar2._8_8_);
}
//@@ 076709e0 VampireSurvivors.Objects.Stage$$get_BonusFrequencyModifier
float Stage__get_BonusFrequencyModifier(Stage *self,void *a1)
{
  return self->BonusFrequencyModifier;
}
//@@ 076709e8 VampireSurvivors.Objects.Stage$$set_BonusFrequencyModifier
void Stage__set_BonusFrequencyModifier(Stage *self,float value,void *a2)
{
  self->BonusFrequencyModifier = value;
  return;
}
//@@ 076709f0 VampireSurvivors.Objects.Stage$$get_Frequency
float Stage__get_Frequency(Stage *self,void *a1)
{
  if (self->_stageData != NULL) {
    return self->_stageData->frequency;
  }
  throw_null();
}
//@@ 07670a08 VampireSurvivors.Objects.Stage$$get_DestructibleFrequency
float Stage__get_DestructibleFrequency(Stage *self,void *a1)
{
  StageData *pVVar1;
  pVVar1 = self->_baseStageData;
  if (((pVVar1 == NULL) || (pVVar1->randomMinutes == false))
     && (pVVar1 = self->_stageData, pVVar1 == NULL)) {
    throw_null();
  }
  return pVVar1->destructibleFreq;
}
//@@ 07670a30 VampireSurvivors.Objects.Stage$$get_IsMerchantBanned
bool Stage__get_IsMerchantBanned(Stage *self,void *a1)
{
  if (self->_stageData != NULL) {
    return self->_stageData->isMerchantBanned;
  }
  throw_null();
}
//@@ 07670a48 VampireSurvivors.Objects.Stage$$get_CurrentMinute
int Stage__get_CurrentMinute(Stage *self,void *a1)
{
  return self->_currentMinute;
}
//@@ 07670a50 VampireSurvivors.Objects.Stage$$get_StartingSpawns
int Stage__get_StartingSpawns(Stage *self,void *a1)
{
  if (self->_stageData != NULL) {
    return self->_stageData->startingSpawns;
  }
  throw_null();
}
//@@ 07670834 VampireSurvivors.Objects.Stage$$get_RandomWaves
bool Stage__get_RandomWaves(Stage *self,void *a1)
{
  if (self->_baseStageData != NULL) {
    return self->_baseStageData->randomMinutes != false;
  }
  return false;
}
//@@ 07670a68 VampireSurvivors.Objects.Stage$$Construct
void Stage__Construct(Stage *self,
                     DataManager *dataManager,
                     PlayerOptions *playerOptions,
                     Zenject_SignalBus *signalBus,
                     GameSessionData *gameSessionData,
                     Zenject_DiContainer *diContainer,
                     EnemyFactory *enemyFactory,
                     DestructibleFactory *destructibleFactory,
                     ArcanaManager *arcanaManager,
                     GameManager *gameManager,
                     PropFactory *propFactory,void *a11)
{
  void *self_00;
  Zenject_SignalBus *self_01;
  self->_dataManager = dataManager;
  self->_playerOptions = playerOptions;
  self->_signalBus = signalBus;
  self->_gameSessionData = gameSessionData;
  self->_diContainer = diContainer;
  self->_enemyFactory = enemyFactory;
  self->_destructibleFactory = destructibleFactory;
  self->_arcanaManager = arcanaManager;
  self->_gameManager = gameManager;
  self->_propFactory = propFactory;
  self_01 = self->_signalBus;
  self_00 = (void *)object_new(_Action_GameplaySignals_RemoveEnemyFromStageSignal__TypeInfo);
  Action_GameplaySignals_RemoveEnemyFromStageSignal____ctor
            (self_00,self,(int)_MI_OnEnemyKilled__,NULL);
  if (self_01 != NULL) {
    SignalBus__Subscribe_GameplaySignals_RemoveEnemyFromStageSignal_
              (self_01,self_00,_MI_Subscribe_GameplaySignals_RemoveEnemyFromStageSignal___);
    return;
  }
  throw_null();
}
//@@ 07670bec VampireSurvivors.Objects.Stage$$Awake
void Stage__Awake(Stage *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Camera *pUVar2;
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  self->_cachedTransform = pUVar1;
  pUVar2 = Camera__get_main(NULL);
  self->_mainCamera = pUVar2;
  return;
}
//@@ 07670c28 VampireSurvivors.Objects.Stage$$OnScreenOrientationChange
void Stage__OnScreenOrientationChange(Stage *self,int orientation,void *a2)
{
  void *a1;
  Stage__InitRects(self,(void *)(ulong)(uint)orientation);
  Stage__GenerateSafeSpawnPositions(self,a1);
  return;
}
//@@ 07670eec VampireSurvivors.Objects.Stage$$OnScreenResolutionChange
void Stage__OnScreenResolutionChange
               (Stage *self,UnityEngine_Vector2 obj,void *a2)
{
  void *a1;
  Stage__InitRects(self,a2);
  Stage__GenerateSafeSpawnPositions(self,a1);
  return;
}
//@@ 07670f04 VampireSurvivors.Objects.Stage$$Start
void Stage__Start(Stage *self,void *a1)
{
  Speedup_SpeedupManager *self_00;
  System_Action_T_ *self_01;
  void *self_02;
  void *a1_00;
  self_00 = SpeedupManager__get_Instance(NULL);
  if (self_00 != NULL) {
    SpeedupManager__Setup(self_00,NULL);
    Stage__InitRects(self,a1_00);
    self_01 = (System_Action_T_ *)object_new(_Action_UIOrientation_EOrientation__TypeInfo);
    Action_Int32Enum____ctor(self_01,self,(int)_MI_OnScreenOrientationChange__,NULL);
    ResolutionManager__add_OnOrientationChange(self_01,NULL);
    self_02 = (void *)object_new(_Action_Vector2__TypeInfo);
    Action_Vector2____ctor(self_02,self,(int)_MI_OnScreenResolutionChange__,NULL);
    ResolutionManager__add_OnResolutionChange(self_02,NULL);
    return;
  }
  throw_null();
}
//@@ 07670e14 VampireSurvivors.Objects.Stage$$GenerateSafeSpawnPositions
void Stage__GenerateSafeSpawnPositions(Stage *self,void *a1)
{
  UnityEngine_Object_c *pUVar1;
  bool bVar2;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  UnityEngine_Camera *x;
  TilingTileset *x_00;
  UnityEngine_Vector3 UVar3;
  if ((bRam000000000864f9e5 & 1) == 0) {
    bRam000000000864f9e5 = 1;
    a1 = extraout_x1;
  }
  x = self->_mainCamera;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar2) {
    if ((self->_mainCamera == NULL) ||
       (self_00 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,NULL),
       self_00 == NULL)) goto LAB_07670ee8;
    UVar3 = Transform__get_position(self_00,NULL);
    (self->_lastCachedCamPos).x = UVar3.x;
    (self->_lastCachedCamPos).y = UVar3.y;
    (self->_lastCachedCamPos).z = UVar3.z;
  }
  pUVar1 = Object_TypeInfo;
  x_00 = self->_tilingTileset;
  self->_rebuildSpawnsTimeTracker = 0.0;
  if (*(int *)&pUVar1->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x_00,NULL,NULL);
  if (!bVar2) {
    return;
  }
  if (self->_tilingTileset != NULL) {
    TilingTileset__GenerateSafeSpawnPositions(self->_tilingTileset,NULL);
    return;
  }
LAB_07670ee8:
  throw_null();
}
//@@ 07670ff4 VampireSurvivors.Objects.Stage$$OnUpdate
void Stage__OnUpdate(Stage *self,void *a1)
{
  bool bVar1;
  int iVar2;
  void *a1_00;
  void *a1_01;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *pvVar3;
  TilingTileset *x;
  float fVar4;
  float fVar5;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  Stage__UpdateRectPositions(self,a1_00);
  Stage__UpdateCulling(self,a1_01);
  x = self->_tilingTileset;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  pvVar3 = extraout_x1;
  if (bVar1) {
    if (self->_tilingTileset == NULL) {
      throw_null();
    }
    TilingTileset__InternalUpdate(self->_tilingTileset,NULL);
    pvVar3 = extraout_x1_00;
  }
  Stage__CheckForRebuildSafeSpawns(self,pvVar3);
  fVar5 = self->_pizzaDelay;
  fVar4 = PauseSystem__get_DeltaTime(NULL);
  self->_pizzaDelay = fVar5 - fVar4;
  pvVar3 = extraout_x1_01;
  if (self->_stageEventManager != NULL) {
    StageEventManager__InternalUpdate(self->_stageEventManager,NULL);
    pvVar3 = extraout_x1_02;
  }
  if (self->_trisection != NULL) {
    StageEventTrisectionManager__TrisectionUpdate(self->_trisection,NULL);
    pvVar3 = extraout_x1_03;
  }
  iVar2 = Stage__get_EnemiesCount(self,pvVar3);
  if (*(int *)&Stage_TypeInfo->field_0xe4 == 0) {
  }
  Stage_TypeInfo->statics->PerformanceMode = 100 < iVar2;
  return;
}
//@@ 076715c4 VampireSurvivors.Objects.Stage$$CheckForRebuildSafeSpawns
void Stage__CheckForRebuildSafeSpawns(Stage *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  UnityEngine_Camera *x;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  fVar3 = self->_rebuildSpawnsTimeTracker;
  fVar2 = PauseSystem__get_DeltaTime(NULL);
  fVar3 = fVar3 + fVar2;
  self->_rebuildSpawnsTimeTracker = fVar3;
  if (self->_rebuildSpawnsMinTimeDelay <= fVar3) {
    x = self->_mainCamera;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar1) {
      if ((self->_mainCamera == NULL) ||
         (self_00 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,NULL)
         , self_00 == NULL)) {
        throw_null();
      }
      UVar5 = Transform__get_position(self_00,NULL);
      fVar3 = (self->_lastCachedCamPos).x;
      fVar2 = (self->_lastCachedCamPos).y;
      fVar4 = (self->_lastCachedCamPos).z;
      a1_00 = extraout_x1;
      if (cRam000000000862edda == '\0') {
        cRam000000000862edda = '\x01';
        a1_00 = extraout_x1_00;
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        a1_00 = extraout_x1_01;
      }
      fVar2 = UVar5.y - fVar2;
      fVar3 = UVar5.x - fVar3;
      fVar4 = UVar5.z - fVar4;
      if (self->_rebuildSpawnsCamDistThreshold <=
          SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2)) {
        Stage__GenerateSafeSpawnPositions(self,a1_00);
        return;
      }
    }
  }
  return;
}
//@@ 07671720 VampireSurvivors.Objects.Stage$$OnDestroy
void Stage__OnDestroy(Stage *self,void *a1)
{
  undefined8 uVar1;
  void *pvVar2;
  System_Action_T_ *self_00;
  void *extraout_x1;
  GameManager_static *pVVar3;
  Zenject_SignalBus *self_01;
  undefined8 uVar4;
  if ((bRam000000000864f9e8 & 1) == 0) {
    bRam000000000864f9e8 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  uVar1 = _Action_GameplaySignals_RemoveEnemyFromStageSignal__TypeInfo;
  uVar4 = NEON_fmov(0x3f800000,4);
  pVVar3 = GameManager_TypeInfo->statics;
  self_01 = self->_signalBus;
  pVVar3->GAME_HASTE = (float)(int)uVar4;
  pVVar3->GAME_INTENSITY = (float)(int)((ulong)uVar4 >> 0x20);
  pvVar2 = (void *)object_new(uVar1);
  Action_GameplaySignals_RemoveEnemyFromStageSignal____ctor
            (pvVar2,self,(int)_MI_OnEnemyKilled__,NULL);
  if (self_01 != NULL) {
    SignalBus__Unsubscribe_GameplaySignals_RemoveEnemyFromStageSignal_
              (self_01,pvVar2,_MI_Unsubscribe_GameplaySignals_RemoveEnemyFromStageSignal___);
    SpeedupManager__ClearSpeedupManager(NULL);
    if (self->_enemyFactory != NULL) {
      EnemyFactory__PurgePools(self->_enemyFactory,NULL);
      self_00 = (System_Action_T_ *)object_new(_Action_UIOrientation_EOrientation__TypeInfo);
      Action_Int32Enum____ctor(self_00,self,(int)_MI_OnScreenOrientationChange__,NULL);
      ResolutionManager__remove_OnOrientationChange(self_00,NULL);
      pvVar2 = (void *)object_new(_Action_Vector2__TypeInfo);
      Action_Vector2____ctor(pvVar2,self,(int)_MI_OnScreenResolutionChange__,NULL);
      ResolutionManager__remove_OnResolutionChange(pvVar2,NULL);
      GameMonoBehaviour__OnDestroy((GameMonoBehaviour *)self,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 076718d4 VampireSurvivors.Objects.Stage$$OnDrawGizmosSelected
void Stage__OnDrawGizmosSelected(Stage *self,void *a1)
{
  bool bVar1;
  CharacterController *self_00;
  UnityEngine_Transform *self_01;
  void *extraout_x1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  UnityEngine_Color value;
  UnityEngine_Color value_00;
  UnityEngine_Color value_01;
  UnityEngine_Color value_02;
  UnityEngine_Color value_03;
  UnityEngine_Color value_04;
  UnityEngine_Color value_05;
  UnityEngine_Vector3 UVar14;
  UnityEngine_Vector3 center;
  UnityEngine_Vector3 center_00;
  UnityEngine_Vector3 center_01;
  UnityEngine_Vector3 center_02;
  UnityEngine_Vector3 center_03;
  UnityEngine_Vector3 center_04;
  UnityEngine_Vector3 center_05;
  UnityEngine_Vector3 center_06;
  UnityEngine_Vector3 size;
  UnityEngine_Vector3 size_00;
  UnityEngine_Vector3 size_01;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  ulong uStack_68;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  undefined8 uStack_50;
  if ((bRam000000000864f9e9 & 1) == 0) {
    bRam000000000864f9e9 = 1;
    a1 = extraout_x1;
  }
  uStack_60 = 0;
  puStack_58 = NULL;
  uStack_50 = 0;
  if (*(int *)&Application_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Application__get_isPlaying(NULL);
  if (bVar1) {
    if (((self->_gameSessionData == NULL) ||
        (self_00 = self->_gameSessionData->ActiveCharacter,
        self_00 == NULL)) ||
       (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
       self_01 == NULL)) {
LAB_07671d88:
      throw_null();
    }
    UVar14 = Transform__get_position(self_01,NULL);
    value.b = 0.0;
    value.a = 1.0;
    value.r = 0.0;
    value.g = 1.0;
    Gizmos__set_color(value,NULL);
    uVar2 = (self->_spawnInnerRect).m_XMin;
    uVar5 = (self->_spawnInnerRect).m_YMin;
    uVar8 = (self->_spawnInnerRect).m_Width;
    uVar11 = (self->_spawnInnerRect).m_Height;
    size.y = (float)uVar11;
    size.x = (float)uVar8;
    center.x = (float)uVar2 + (float)uVar8 * 0.5;
    center.y = (float)uVar5 + (float)uVar11 * 0.5;
    center.z = 0.0;
    size.z = 0.0;
    Gizmos__DrawWireCube(center,size,NULL);
    Gizmos__set_color((UnityEngine_Color)(ZEXT816(0x3f8000003f800000) << 0x40),NULL);
    uVar3 = (self->_spawnOuterRect).m_XMin;
    uVar6 = (self->_spawnOuterRect).m_YMin;
    uVar9 = (self->_spawnOuterRect).m_Width;
    uVar12 = (self->_spawnOuterRect).m_Height;
    size_00.y = (float)uVar12;
    size_00.x = (float)uVar9;
    center_00.x = (float)uVar3 + (float)uVar9 * 0.5;
    center_00.y = (float)uVar6 + (float)uVar12 * 0.5;
    center_00.z = 0.0;
    size_00.z = 0.0;
    Gizmos__DrawWireCube(center_00,size_00,NULL);
    value_00.b = 0.0;
    value_00.a = 1.0;
    value_00.r = 1.0;
    value_00.g = 0.0;
    Gizmos__set_color(value_00,NULL);
    uVar4 = (self->_enemiesDespawnRect).m_XMin;
    uVar7 = (self->_enemiesDespawnRect).m_YMin;
    uVar10 = (self->_enemiesDespawnRect).m_Width;
    uVar13 = (self->_enemiesDespawnRect).m_Height;
    size_01.y = (float)uVar13;
    size_01.x = (float)uVar10;
    center_01.x = (float)uVar4 + (float)uVar10 * 0.5;
    center_01.y = (float)uVar7 + (float)uVar13 * 0.5;
    center_01.z = 0.0;
    size_01.z = 0.0;
    Gizmos__DrawWireCube(center_01,size_01,NULL);
    if (self->_enemySpawnLocations != NULL) {
      value_01.b = 1.0;
      value_01.a = 1.0;
      value_01.r = 0.0;
      value_01.g = 1.0;
      Gizmos__set_color(value_01,NULL);
      if (self->_enemySpawnLocations == NULL) goto LAB_07671d88;
      List_Vector2___GetEnumerator(self->_enemySpawnLocations,_MI_List_Vector2__GetEnumerator__);
      puStack_58 = puStack_70;
      uStack_60 = uStack_78;
      uStack_50 = uStack_68;
      puStack_70 = &uStack_60;
      uStack_78 = 0;
      while (bVar1 = Enumerator_Vector2___MoveNext
                               ((int)&uStack_60,_MI_Enumerator_Vector2__MoveNext__), bVar1) {
        center_02.z = 0.0;
        center_02.x = (float)uStack_50;
        center_02.y = uStack_50._4_4_;
        Gizmos__DrawWireSphere(center_02,0.1,NULL);
      }
      Enumerator_Vector2___Dispose((int)&uStack_60,_MI_Enumerator_Vector2__Dispose__);
    }
    if (self->_windowLocations != NULL) {
      value_02.b = 0.0;
      value_02.a = 1.0;
      value_02.r = 0.0;
      value_02.g = 1.0;
      Gizmos__set_color(value_02,NULL);
      if (self->_windowLocations == NULL) goto LAB_07671d88;
      List_Vector2___GetEnumerator(self->_windowLocations,_MI_List_Vector2__GetEnumerator__);
      puStack_58 = puStack_70;
      uStack_60 = uStack_78;
      uStack_50 = uStack_68;
      puStack_70 = &uStack_60;
      uStack_78 = 0;
      while (bVar1 = Enumerator_Vector2___MoveNext
                               ((int)&uStack_60,_MI_Enumerator_Vector2__MoveNext__), bVar1) {
        center_03.z = 0.0;
        center_03.x = (float)uStack_50;
        center_03.y = uStack_50._4_4_;
        Gizmos__DrawWireSphere(center_03,0.1,NULL);
      }
      Enumerator_Vector2___Dispose((int)&uStack_60,_MI_Enumerator_Vector2__Dispose__);
    }
    if (self->_cartLocations != NULL) {
      value_03.b = 1.0;
      value_03.a = 1.0;
      value_03.r = 1.0;
      value_03.g = 0.0;
      Gizmos__set_color(value_03,NULL);
      if (self->_cartLocations == NULL) goto LAB_07671d88;
      List_Vector2___GetEnumerator(self->_cartLocations,_MI_List_Vector2__GetEnumerator__);
      puStack_58 = puStack_70;
      uStack_60 = uStack_78;
      uStack_50 = uStack_68;
      puStack_70 = &uStack_60;
      uStack_78 = 0;
      while (bVar1 = Enumerator_Vector2___MoveNext
                               ((int)&uStack_60,_MI_Enumerator_Vector2__MoveNext__), bVar1) {
        center_04.z = 0.0;
        center_04.x = (float)uStack_50;
        center_04.y = uStack_50._4_4_;
        Gizmos__DrawWireSphere(center_04,0.1,NULL);
      }
      Enumerator_Vector2___Dispose((int)&uStack_60,_MI_Enumerator_Vector2__Dispose__);
    }
    if (self->_pizzaLocations != NULL) {
      value_04.b = 0.015686275;
      value_04.a = 1.0;
      value_04.r = 1.0;
      value_04.g = 0.92156863;
      Gizmos__set_color(value_04,NULL);
      if (self->_pizzaLocations == NULL) goto LAB_07671d88;
      List_Vector2___GetEnumerator(self->_pizzaLocations,_MI_List_Vector2__GetEnumerator__);
      puStack_58 = puStack_70;
      uStack_60 = uStack_78;
      uStack_50 = uStack_68;
      puStack_70 = &uStack_60;
      uStack_78 = 0;
      while (bVar1 = Enumerator_Vector2___MoveNext
                               ((int)&uStack_60,_MI_Enumerator_Vector2__MoveNext__), bVar1) {
        center_05.z = 0.0;
        center_05.x = (float)uStack_50;
        center_05.y = uStack_50._4_4_;
        Gizmos__DrawWireSphere(center_05,0.1,NULL);
      }
      Enumerator_Vector2___Dispose((int)&uStack_60,_MI_Enumerator_Vector2__Dispose__);
    }
    if (self->_tiledPositions != NULL) {
      value_05.b = 0.0;
      value_05.a = 1.0;
      value_05.r = 1.0;
      value_05.g = 0.0;
      Gizmos__set_color(value_05,NULL);
      if (self->_tiledPositions == NULL) goto LAB_07671d88;
      List_Vector2___GetEnumerator(self->_tiledPositions,_MI_List_Vector2__GetEnumerator__);
      uStack_50 = uStack_68;
      puStack_58 = puStack_70;
      uStack_60 = uStack_78;
      while (bVar1 = Enumerator_Vector2___MoveNext
                               ((int)&uStack_60,_MI_Enumerator_Vector2__MoveNext__), bVar1) {
        center_06.x = UVar14.x + (float)uStack_50;
        center_06.y = UVar14.y + uStack_50._4_4_;
        center_06.z = 0.0;
        Gizmos__DrawWireSphere(center_06,0.05,NULL);
      }
      Enumerator_Vector2___Dispose((int)&uStack_60,_MI_Enumerator_Vector2__Dispose__);
    }
  }
  return;
}
//@@ 07671f2c VampireSurvivors.Objects.Stage$$GetValidStageXCharacters
void * Stage__GetValidStageXCharacters(void *a0)
{
  if (*(int *)&Stage_TypeInfo->field_0xe4 == 0) {
  }
  return Stage_TypeInfo->statics->_validStageCharacters;
}
//@@ 07671f84 VampireSurvivors.Objects.Stage$$HasValidStageXCharacters
bool Stage__HasValidStageXCharacters(void *a0)
{
  bool bVar1;
  bool bVar2;
  MultiplayerManager *self;
  System_Collections_Generic_List_T_ *self_00;
  List_int *self_01;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (*(int *)&Stage_TypeInfo->field_0xe4 == 0) {
  }
  self_01 = Stage_TypeInfo->statics->_validStageCharacters;
  if (cRam00000000086471e3 == '\0') {
    cRam00000000086471e3 = '\x01';
  }
  self = MultiplayerManager_TypeInfo->statics->s_instance;
  if ((self == NULL) ||
     (self_00 = MultiplayerManager__GetCharacterSelections(self,NULL),
     self_00 == NULL)) {
    throw_null();
  }
  List_Int32Enum___GetEnumerator(self_00,_MI_List_CharacterType__GetEnumerator__);
  do {
    bVar1 = Enumerator_Int32Enum___MoveNext
                      ((int)&uStack_48,_MI_Enumerator_CharacterType__MoveNext__);
    if (!bVar1) break;
    if (self_01 == NULL) {
      throw_null();
    }
    bVar2 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)self_01,(int)uStack_38,
                       _MI_List_CharacterType__Contains__);
  } while (bVar2);
  Enumerator_Int32Enum___Dispose((int)&uStack_48,_MI_Enumerator_CharacterType__Dispose__);
  return !bVar1;
}
//@@ 07672150 VampireSurvivors.Objects.Stage$$HasAllNonVoidCharacters
bool Stage__HasAllNonVoidCharacters(void *a0)
{
  bool bVar1;
  MultiplayerManager *self;
  System_Collections_Generic_List_T_ *self_00;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  if (cRam00000000086471e3 == '\0') {
    cRam00000000086471e3 = '\x01';
  }
  self = MultiplayerManager_TypeInfo->statics->s_instance;
  if ((self != NULL) &&
     (self_00 = MultiplayerManager__GetCharacterSelections(self,NULL),
     self_00 != NULL)) {
    List_Int32Enum___GetEnumerator(self_00,_MI_List_CharacterType__GetEnumerator__);
    do {
      bVar1 = Enumerator_Int32Enum___MoveNext
                        ((int)&uStack_38,_MI_Enumerator_CharacterType__MoveNext__);
    } while (bVar1 && (int)uStack_28 != 0);
    Enumerator_Int32Enum___Dispose((int)&uStack_38,_MI_Enumerator_CharacterType__Dispose__);
    return !bVar1;
  }
  throw_null();
}
//@@ 076722b8 VampireSurvivors.Objects.Stage$$GetValidAnyStageCharacters
void * Stage__GetValidAnyStageCharacters(void *a0)
{
  uint uVar1;
  System_Collections_Generic_List_T_ *self;
  void *pvVar2;
  long lVar3;
  self = (System_Collections_Generic_List_T_ *)object_new(_List_CharacterType__TypeInfo);
  List_Int32Enum____ctor(self,_MI_List_CharacterType___ctor__);
  lVar3 = _MI_List_CharacterType__Add__;
  if (self != NULL) {
    pvVar2 = self[2]._syncRoot;
    *(int *)((long)&self[3]._syncRoot + 4) = *(int *)((long)&self[3]._syncRoot + 4) + 1;
    if (pvVar2 != NULL) {
      uVar1 = *(uint *)&self[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar2 + 0x18)) {
        *(uint *)&self[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar2 + (long)(int)uVar1 * 4 + 0x20) = 1;
        *(int *)((long)&self[3]._syncRoot + 4) = *(int *)((long)&self[3]._syncRoot + 4) + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self,1,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
        lVar3 = _MI_List_CharacterType__Add__;
        pvVar2 = self[2]._syncRoot;
        *(int *)((long)&self[3]._syncRoot + 4) = *(int *)((long)&self[3]._syncRoot + 4) + 1;
        if (pvVar2 == NULL) goto LAB_076724bc;
      }
      uVar1 = *(uint *)&self[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar2 + 0x18)) {
        *(uint *)&self[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar2 + (long)(int)uVar1 * 4 + 0x20) = 2;
        *(int *)((long)&self[3]._syncRoot + 4) = *(int *)((long)&self[3]._syncRoot + 4) + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self,2,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
        lVar3 = _MI_List_CharacterType__Add__;
        pvVar2 = self[2]._syncRoot;
        *(int *)((long)&self[3]._syncRoot + 4) = *(int *)((long)&self[3]._syncRoot + 4) + 1;
        if (pvVar2 == NULL) goto LAB_076724bc;
      }
      uVar1 = *(uint *)&self[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar2 + 0x18)) {
        *(uint *)&self[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar2 + (long)(int)uVar1 * 4 + 0x20) = 3;
        *(int *)((long)&self[3]._syncRoot + 4) = *(int *)((long)&self[3]._syncRoot + 4) + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self,3,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
        lVar3 = _MI_List_CharacterType__Add__;
        pvVar2 = self[2]._syncRoot;
        *(int *)((long)&self[3]._syncRoot + 4) = *(int *)((long)&self[3]._syncRoot + 4) + 1;
        if (pvVar2 == NULL) goto LAB_076724bc;
      }
      uVar1 = *(uint *)&self[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar2 + 0x18)) {
        *(uint *)&self[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar2 + (long)(int)uVar1 * 4 + 0x20) = 4;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self,4,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
      }
      return self;
    }
  }
LAB_076724bc:
  throw_null();
}
//@@ 076724c0 VampireSurvivors.Objects.Stage$$GetValidUnlockedHypers
void * Stage__GetValidUnlockedHypers(void *a0)
{
  PlayerOptions *self;
  PlayerOptionsData *pVVar1;
  GameManager *pVVar2;
  undefined8 *puVar3;
  List_int *source;
  System_Func_T__TResult_ *self_00;
  void *pvVar4;
  if ((bRam000000000864f9ee & 1) == 0) {
    a0 = (void *)init_metadata(&__c_TypeInfo);
    bRam000000000864f9ee = 1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != NULL) &&
      (self = pVVar2->_playerOptions, a0 = NULL,
      self != NULL)) &&
     (pVVar1 = PlayerOptions__get_Config(self,NULL), a0 = NULL,
     pVVar1 != NULL)) {
    source = pVVar1->UnlockedHypers;
    puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    self_00 = (System_Func_T__TResult_ *)puVar3[1];
    if (self_00 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar4 = (void *)*puVar3;
      self_00 = (System_Func_T__TResult_ *)object_new(_Func_StageType__bool__TypeInfo);
      Func_Int32Enum__bool____ctor
                (self_00,pvVar4,(int)_MI___c__GetValidUnlockedHypers_b__254_0__,NULL);
      puVar3 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
      *puVar3 = self_00;
    }
    pvVar4 = Enumerable__Where_Int32Enum_(source,self_00,_MI_Where_StageType___);
    pvVar4 = Enumerable__ToList_Int32Enum_(pvVar4,_MI_ToList_StageType___);
    return pvVar4;
  }
  throw_null(a0);
}
//@@ 0767261c VampireSurvivors.Objects.Stage$$InitStage
void Stage__InitStage(Stage *self,int stageType,void *a2)
{
  Objects_StageModifiers **ppVVar1;
  uint stageType_00;
  undefined2 uVar2;
  GameManager_c *pVVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  Objects_StageModifiers *pVVar8;
  StageEventManager *pVVar9;
  TwitchIntegration *pVVar10;
  Zenject_DiContainer *pZVar11;
  Objects_StageEventTwitchManager *pVVar12;
  PlayerOptions *self_00;
  StageEventTrisectionManager *pVVar13;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar14;
  void *pvVar15;
  StageData *pVVar16;
  PlayerOptionsData *pVVar17;
  MultiplayerManager *pVVar18;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar19;
  CharacterController *pVVar20;
  DataManager *self_01;
  void *pvVar21;
  CharacterController *pVVar22;
  GlimmerManager *self_02;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1;
  void *a1_00;
  void *a1_01;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *a1_02;
  void *a1_03;
  void *in_x6;
  GameManager *pVVar23;
  Nullable_float NVar24;
  CoopConfig *pVVar25;
  Nullable_float NVar26;
  Tileset *pVVar27;
  System_String *value;
  undefined8 *puVar28;
  StageData **ppVVar29;
  NumberTypes_EggFloat *pVVar30;
  void *self_03;
  float fVar31;
  float fVar32;
  Nullable_float NStack_d8;
  Nullable_float *pNStack_d0;
  long lStack_c8;
  Nullable_float NStack_c0;
  Nullable_float *pNStack_b8;
  long lStack_b0;
  Nullable_float NStack_a0;
  Nullable_float *pNStack_98;
  long lStack_90;
  Nullable_float NStack_88;
  Newtonsoft_Json_Linq_JObject_c *pNStack_80;
  StageData *pVStack_78;
  pNStack_80 = NULL;
  pVStack_78 = NULL;
  lStack_90 = 0;
  NStack_88.hasValue = false;
  NStack_88._1_3_ = 0;
  NStack_88.value = 0.0;
  NStack_a0.hasValue = false;
  NStack_a0._1_3_ = 0;
  NStack_a0.value = 0.0;
  pNStack_98 = NULL;
  NStack_c0.hasValue = false;
  NStack_c0._1_3_ = 0;
  NStack_c0.value = 0.0;
  pNStack_b8 = NULL;
  lStack_b0 = 0;
  pVVar8 = (Objects_StageModifiers *)object_new(StageModifiers_TypeInfo);
  StageModifiers___ctor(pVVar8,NULL);
  ppVVar1 = &self->StageMods;
  self->StageMods = pVVar8;
  if (self->StageMods != NULL) {
    StageModifiers__SetStageDefaults(self->StageMods,NULL);
    if (self->_diContainer != NULL) {
      pVVar9 = DiContainer__Instantiate_object_
                         (self->_diContainer,_MI_Instantiate_StageEventManager___);
      self->_stageEventManager = pVVar9;
      if (self->_stageEventManager != NULL) {
        StageEventManager__Initialize(self->_stageEventManager,NULL);
        pVVar9 = self->_stageEventManager;
        if (pVVar9 != NULL) {
          (*pVVar9->klass->vt_Init)(pVVar9,self,pVVar9->klass->mi_Init);
          if (cRam000000000864de1e == '\0') {
            cRam000000000864de1e = '\x01';
          }
          pVVar10 = TwitchIntegration_TypeInfo->statics->_sInstance;
          if (pVVar10 != NULL) {
            bVar5 = TwitchIntegration__IsTwitchOn(pVVar10,NULL);
            if (bVar5) {
              if (cRam000000000864de1e == '\0') {
                cRam000000000864de1e = '\x01';
              }
              pVVar10 = TwitchIntegration_TypeInfo->statics->_sInstance;
              if (pVVar10 == NULL)
              goto LAB_076736c0;
              TwitchIntegration__Init(pVVar10,NULL);
              if (cRam000000000864de1e == '\0') {
                cRam000000000864de1e = '\x01';
              }
              pVVar10 = TwitchIntegration_TypeInfo->statics->_sInstance;
              if (pVVar10 == NULL)
              goto LAB_076736c0;
              bVar5 = TwitchIntegration__IsTwitchWorking(pVVar10,NULL);
              if (bVar5) {
                pVVar23 = GM_TypeInfo->statics->Core;
                if ((pVVar23 == NULL) ||
                   (pZVar11 = pVVar23->_diContainer, pZVar11 == NULL))
                goto LAB_076736c0;
                pVVar12 = DiContainer__Instantiate_object_
                                    (pZVar11,_MI_Instantiate_StageEventTwitchManager___);
                self->_stageEventTwitchManager = pVVar12;
                if (self->_stageEventTwitchManager ==
                    NULL)
                goto LAB_076736c0;
                StageEventManager__Initialize
                          ((StageEventManager *)
                           self->_stageEventTwitchManager,NULL);
                pVVar12 = self->_stageEventTwitchManager;
                if (pVVar12 == NULL)
                goto LAB_076736c0;
                (*pVVar12->klass->vt_Init)(pVVar12,self,pVVar12->klass->mi_Init);
                pvVar21 = extraout_x1;
              }
              else {
                if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                }
                Debug__LogWarning(_STR__Could_not_init_Twitch__show_a_warning_p,NULL);
                pvVar21 = extraout_x1_02;
              }
            }
            else {
              pVVar23 = GM_TypeInfo->statics->Core;
              if (((pVVar23 == NULL) ||
                  (self_00 = pVVar23->_playerOptions,
                  self_00 == NULL)) ||
                 (pVVar17 = PlayerOptions__get_Config(self_00,NULL),
                 pVVar17 == NULL)) goto LAB_076736c0;
              pvVar21 = extraout_x1_00;
              if (pVVar17->SelectedRandomEvents != false) {
                pVVar23 = GM_TypeInfo->statics->Core;
                if ((pVVar23 == NULL) ||
                   (pZVar11 = pVVar23->_diContainer, pZVar11 == NULL))
                goto LAB_076736c0;
                pVVar13 = DiContainer__Instantiate_object_
                                    (pZVar11,_MI_Instantiate_StageEventTrisectionManager___);
                self->_trisection = pVVar13;
                if (self->_trisection == NULL
                   ) goto LAB_076736c0;
                StageEventManager__Initialize
                          ((StageEventManager *)self->_trisection,
                           NULL);
                pVVar23 = GM_TypeInfo->statics->Core;
                if ((pVVar23 == NULL) ||
                   (pVVar13 = self->_trisection,
                   pVVar13 == NULL))
                goto LAB_076736c0;
                (*pVVar13->klass->vt_Init)(pVVar13,pVVar23->_stage,pVVar13->klass->mi_Init);
                pvVar21 = extraout_x1_01;
              }
            }
            Stage__UpdateRectPositions(self,pvVar21);
            Stage__InitTiledPositions(self,a1);
            self->_stageType = stageType;
            self->_currentMinute = 0;
            if ((self->_dataManager != NULL) &&
               (pSVar14 = DataManager__GetConvertedStages(self->_dataManager,NULL),
               pSVar14 != NULL)) {
              pvVar21 = _MI_Dictionary_StageType__List_StageData___get_Item__;
              pvVar15 = Dictionary_Int32Enum__object___get_Item
                                  (pSVar14,stageType,
                                   _MI_Dictionary_StageType__List_StageData___get_Item__);
              if ((pvVar15 != NULL) && (0 < *(int *)((long)pvVar15 + 0x18))) {
                pvVar21 = _MI_List_StageData__get_Item__;
                pVVar16 = List_object___get_Item(pvVar15,0,_MI_List_StageData__get_Item__);
                ppVVar29 = &self->_baseStageData;
                *ppVVar29 = pVVar16;
                if ((*ppVVar29 == NULL) ||
                   ((*ppVVar29)->randomMinutes == false)) {
                  if ((self->_dataManager == NULL) ||
                     (pSVar14 = DataManager__GetConvertedStages(self->_dataManager,NULL),
                     pSVar14 == NULL))
                  goto LAB_076736c0;
                  pvVar15 = Dictionary_Int32Enum__object___get_Item
                                      (pSVar14,stageType,
                                       _MI_Dictionary_StageType__List_StageData___get_Item__);
                  puVar28 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                  self_03 = (void *)puVar28[2];
                  if (self_03 == NULL) {
                    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                      puVar28 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                    }
                    pvVar21 = (void *)*puVar28;
                    self_03 = (void *)object_new(_Func_StageData__int__TypeInfo);
                    Func_object__int____ctor
                              (self_03,pvVar21,(int)_MI___c__InitStage_b__255_0__,NULL);
                    puVar28 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
                    *puVar28 = self_03;
                  }
                  pvVar21 = _MI_Max_StageData___;
                  iVar7 = Enumerable__Max_object_(pvVar15,self_03,_MI_Max_StageData___);
                }
                else {
                  iVar7 = 0x19;
                }
                self->_maxStageDataMinute = iVar7;
              }
              Stage__SetupStageDataByBiome(self,stageType,pvVar21);
              iVar7 = self->_stageType;
              bVar5 = false;
              if ((iVar7 != 0x138e) && (iVar7 != 0x13f2)) {
                if (self->_baseStageData == NULL) {
                  bVar5 = false;
                }
                else {
                  bVar5 = self->_baseStageData->randomMinutes != false;
                }
              }
              Stage__GetStageDataForMinute
                        (self,self->_currentMinute,iVar7,
                         (StageData *)&stack0xffffffffffffff88,
                         (Newtonsoft_Json_Linq_JObject *)&pNStack_80,bVar5,in_x6);
              if ((self->_enemyFactory != NULL) &&
                 (EnemyFactory__InitPools(self->_enemyFactory,self,self->_dataManager,NULL),
                 pVStack_78 != NULL)) {
                value = pVStack_78->spawnType;
                iVar7 = Enum__Parse_Int32Enum_(value,_MI_Parse_SpawnType___);
                self->_spawnType = iVar7;
                if (pVStack_78 != NULL) {
                  pVVar27 = pVStack_78->tileset;
                  self->_hasTileSet = pVVar27 != NULL;
                  if (pVVar27 != NULL) {
                    self->_hasWallsCheckDestructibleLogic = (bool)pVVar27[0x32];
                  }
                  self->MaxDestructibles = pVStack_78->maxDestructibles;
                  if (pVStack_78->mods != NULL) {
                    if (*ppVVar1 == NULL)
                    goto LAB_076736c0;
                    StageModifiers__Set(*ppVVar1,pVStack_78->mods,NULL);
                  }
                  if ((self->_playerOptions != NULL) &&
                     (pVVar17 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                     pVVar17 != NULL)) {
                    if (pVVar17->SelectedHyper != false) {
                      if (pVStack_78 == NULL)
                      goto LAB_076736c0;
                      if (pVStack_78->hyper != NULL) {
                        if (*ppVVar1 == NULL)
                        goto LAB_076736c0;
                        StageModifiers__Add(*ppVVar1,pVStack_78->hyper,NULL);
                      }
                    }
                    if ((self->_playerOptions != NULL) &&
                       (pVVar17 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                       pVVar17 != NULL)) {
                      if (pVVar17->SelectedInverse != false) {
                        if (pVStack_78 == NULL)
                        goto LAB_076736c0;
                        if (pVStack_78->inverse !=
                            NULL) {
                          if (*ppVVar1 == NULL)
                          goto LAB_076736c0;
                          StageModifiers__Add(*ppVVar1,pVStack_78->inverse,NULL);
                        }
                      }
                      if ((self->_playerOptions != NULL) &&
                         (pVVar17 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                         pVVar17 != NULL)) {
                        if (pVVar17->SelectedHurry != false) {
                          pVVar8 = *ppVVar1;
                          if (pVVar8 == NULL)
                          goto LAB_076736c0;
                          NStack_88 = pVVar8->XpBonus;
                          if (((ulong)NStack_88 & 0xff) == 0) {
                            NVar24.hasValue = false;
                            NVar24._1_3_ = 0;
                            NVar24.value = 0.0;
                          }
                          else {
                            NStack_d8.hasValue = false;
                            NStack_d8._1_3_ = 0;
                            NStack_d8.value = 0.0;
                            Nullable_float____ctor
                                      ((Nullable_float)&NStack_d8,NStack_88.value + 0.25,
                                       _MI_Nullable_float___ctor__);
                            NVar24 = NStack_d8;
                          }
                          pVVar8->XpBonus = NVar24;
                        }
                        if (cRam00000000086471e3 == '\0') {
                          cRam00000000086471e3 = '\x01';
                        }
                        pVVar18 = MultiplayerManager_TypeInfo->statics->s_instance;
                        if (pVVar18 != NULL) {
                          bVar5 = MultiplayerManager__get_IsMultiplayer(pVVar18,NULL);
                          if (bVar5) {
                            if ((self->_playerOptions ==
                                 NULL) ||
                               (pVVar17 = PlayerOptions__get_Config
                                                    (self->_playerOptions,NULL),
                               pVVar17 == NULL))
                            goto LAB_076736c0;
                            if (pVVar17->SelectedSharePassives == false) {
                              pVVar8 = *ppVVar1;
                              if (pVVar8 == NULL)
                              goto LAB_076736c0;
                              NStack_88 = pVVar8->GoldMultiplier;
                              if (cRam00000000086471e3 == '\0') {
                                cRam00000000086471e3 = '\x01';
                              }
                              pVVar18 = MultiplayerManager_TypeInfo->statics->s_instance;
                              if ((pVVar18 == NULL)
                                 || (pVVar25 = pVVar18->_coopConfig,
                                    pVVar25 == NULL))
                              goto LAB_076736c0;
                              if (NStack_88.hasValue == false) {
                                NVar26.hasValue = false;
                                NVar26._1_3_ = 0;
                                NVar26.value = 0.0;
                              }
                              else {
                                NStack_d8.hasValue = false;
                                NStack_d8._1_3_ = 0;
                                NStack_d8.value = 0.0;
                                Nullable_float____ctor
                                          ((Nullable_float)&NStack_d8,
                                           pVVar25->_goldBonusForNotSharingPassives +
                                           NStack_88.value,_MI_Nullable_float___ctor__);
                                NVar26 = NStack_d8;
                              }
                              pVVar8->GoldMultiplier = NVar26;
                            }
                          }
                          if (*ppVVar1 != NULL) {
                            NStack_88 = (*ppVVar1)->PlayerPxSpeed;
                            fVar31 = Nullable_float___get_Value
                                               ((Nullable_float)&NStack_88,
                                                _MI_Nullable_float__get_Value__);
                            if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
                            }
                            if (cRam000000000864fa78 == '\0') {
                              cRam000000000864fa78 = '\x01';
                            }
                            if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
                            }
                            GameManager_TypeInfo->statics->_playerPxSpeed = fVar31 * 0.82500005;
                            if (*ppVVar1 != NULL) {
                              NStack_88 = (*ppVVar1)->EnemySpeed;
                              fVar31 = Nullable_float___get_Value
                                                 ((Nullable_float)&NStack_88,
                                                  _MI_Nullable_float__get_Value__);
                              if (cRam000000000864fa79 == '\0') {
                                cRam000000000864fa79 = '\x01';
                              }
                              if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
                              }
                              GameManager_TypeInfo->statics->_enemySpeed = fVar31 * 0.231;
                              if (*ppVVar1 != NULL) {
                                NStack_88 = (*ppVVar1)->ProjectileSpeed;
                                fVar31 = Nullable_float___get_Value
                                                   ((Nullable_float)&NStack_88,
                                                    _MI_Nullable_float__get_Value__);
                                if (cRam000000000864fa7a == '\0') {
                                  cRam000000000864fa7a = '\x01';
                                }
                                if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
                                }
                                GameManager_TypeInfo->statics->_projectileSpeed = fVar31 * 1.6500001
                                ;
                                if (*ppVVar1 != NULL)
                                {
                                  NStack_88 = (*ppVVar1)->GoldMultiplier;
                                  fVar31 = Nullable_float___get_Value
                                                     ((Nullable_float)&NStack_88,
                                                      _MI_Nullable_float__get_Value__);
                                  GameManager_TypeInfo->statics->GoldMultiplier = fVar31;
                                  if (*ppVVar1 != NULL
                                     ) {
                                    NStack_88 = (*ppVVar1)->EnemyHealthMultiplier;
                                    fVar31 = Nullable_float___get_Value
                                                       ((Nullable_float)&NStack_88,
                                                        _MI_Nullable_float__get_Value__);
                                    if (cRam000000000864fa7b == '\0') {
                                      cRam000000000864fa7b = '\x01';
                                    }
                                    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
                                    }
                                    GameManager_TypeInfo->statics->_enemyHealthMultiplier = fVar31;
                                    if (*ppVVar1 !=
                                        NULL) {
                                      NStack_88 = (*ppVVar1)->XpBonus;
                                      fVar31 = Nullable_float___get_Value
                                                         ((Nullable_float)&NStack_88,
                                                          _MI_Nullable_float__get_Value__);
                                      if (cRam000000000864fa7c == '\0') {
                                        cRam000000000864fa7c = '\x01';
                                      }
                                      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
                                      }
                                      pVVar3 = GameManager_TypeInfo;
                                      GameManager_TypeInfo->statics->_experienceMultiplier = fVar31;
                                      if (self->_gameManager !=
                                          NULL) {
                                        if (self->_gameManager->_isMultiplayer != false) {
                                          if (*(int *)&pVVar3->field_0xe4 == 0) {
                                          }
                                          if (cRam000000000864fa7d == '\0') {
                                            cRam000000000864fa7d = '\x01';
                                          }
                                          if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
                                          }
                                          if ((self->_gameManager ==
                                               NULL) ||
                                             (pVVar25 = self->_gameManager->CoopConfig,
                                             pVVar25 == NULL
                                             )) goto LAB_076736c0;
                                          fVar32 = pVVar25->_xpGainModifier;
                                          fVar31 = GameManager_TypeInfo->statics->
                                                   _experienceMultiplier;
                                          if (cRam000000000864fa7c == '\0') {
                                            cRam000000000864fa7c = '\x01';
                                          }
                                          if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
                                          }
                                          pVVar3 = GameManager_TypeInfo;
                                          GameManager_TypeInfo->statics->_experienceMultiplier =
                                               fVar31 * fVar32;
                                          if ((self->_gameManager ==
                                               NULL) ||
                                             (pVVar25 = self->_gameManager->CoopConfig,
                                             pVVar25 == NULL
                                             )) goto LAB_076736c0;
                                          if (pVVar25->_xpGainDivisionPerPlayer != 0.0) {
                                            if (*(int *)&pVVar3->field_0xe4 == 0) {
                                            }
                                            if (cRam000000000864fa7d == '\0') {
                                              cRam000000000864fa7d = '\x01';
                                            }
                                            if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
                                            }
                                            pVVar23 = self->_gameManager;
                                            if ((pVVar23 ==
                                                 NULL) ||
                                               (pVVar23->CoopConfig ==
                                                NULL))
                                            goto LAB_076736c0;
                                            fVar32 = pVVar23->CoopConfig->_xpGainDivisionPerPlayer;
                                            fVar31 = GameManager_TypeInfo->statics->
                                                     _experienceMultiplier;
                                            iVar7 = GameManager__get_PlayerCount
                                                              (pVVar23,NULL);
                                            if (cRam000000000864fa7c == '\0') {
                                              cRam000000000864fa7c = '\x01';
                                            }
                                            if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
                                            }
                                            GameManager_TypeInfo->statics->_experienceMultiplier =
                                                 fVar31 / (fVar32 * (float)iVar7);
                                          }
                                        }
                                        pVVar23 = GM_TypeInfo->statics->Core;
                                        if ((pVVar23 !=
                                             NULL) &&
                                           (pLVar19 = pVVar23->_characters,
                                           pLVar19 !=
                                           (List_VampireSurvivors_Objects_Characters_CharacterController
                                            *)0x0)) {
                                          List_object___GetEnumerator
                                                    (pLVar19,
                                                  _MI_List_CharacterController__GetEnumerator__);
                                          lStack_90 = lStack_c8;
                                          pNStack_98 = pNStack_d0;
                                          NStack_a0 = NStack_d8;
                                          NStack_d8.hasValue = false;
                                          NStack_d8._1_3_ = 0;
                                          NStack_d8.value = 0.0;
                                          pNStack_d0 = &NStack_a0;
                                          while (bVar5 = Enumerator_object___MoveNext
                                                                   ((int)&NStack_a0,
                                                  _MI_Enumerator_CharacterController__MoveNext__),
                                                bVar5) {
                                            if (lStack_90 == 0) {
                                              throw_null();
                                            }
                                            if (*(long *)(lStack_90 + 0x2d0) == 0) {
                                              throw_null();
                                            }
                                            if (*ppVVar1 ==
                                                NULL)
                                            {
                                              throw_null();
                                            }
                                            NStack_88 = (*ppVVar1)->LuckBonus;
                                            puVar28 = (undefined8 *)
                                                      (*(long *)(lStack_90 + 0x2d0) + 0x38);
                                            pVVar30 = (
                                                  NumberTypes_EggFloat *)
                                                  *puVar28;
                                            fVar31 = Nullable_float___get_Value
                                                               ((Nullable_float)&NStack_88,
                                                                _MI_Nullable_float__get_Value__);
                                            pVVar30 = EggFloat__op_Addition
                                                                (pVVar30,fVar31,NULL);
                                            *puVar28 = pVVar30;
                                          }
                                          Enumerator_object___Dispose
                                                    ((int)&NStack_a0,
                                                     _MI_Enumerator_CharacterController__Dispose__);
                                          Stage__CalculateEnemySpeed(self,a1_00);
                                          self->_stageData = pVStack_78;
                                          self->_tmpStageData = pVStack_78;
                                          if (self->_tmpStageData !=
                                              NULL) {
                                            if (self->_tmpStageData->tileset ==
                                                NULL) {
                                              Stage__SpawnYellowItems(self,a1_01);
                                              pvVar21 = extraout_x1_04;
                                            }
                                            else {
                                              Stage__GenerateTilingTileset(self,a1_01);
                                              pvVar21 = extraout_x1_03;
                                            }
                                            Stage__SetupFancyBackground(self,pvVar21);
                                            if (pVStack_78 !=
                                                NULL) {
                                              if (pVStack_78->defaultFollowers !=
                                                  NULL
                                                 ) {
                                                pVVar23 = GM_TypeInfo->statics->Core;
                                                if (((pVVar23 ==
                                                      NULL)
                                                    || (pVVar20 = GameManager__get_PlayerOne
                                                                            (pVVar23,NULL),
                                                       pVStack_78 ==
                                                       NULL)
                                                    ) || (pVStack_78->defaultFollowers ==
                                                          (
                                                  List_VampireSurvivors_App_Data_FollowerData *)0x0)
                                                  ) goto LAB_076736c0;
                                                List_object___GetEnumerator
                                                          (pVStack_78->defaultFollowers,
                                                           _MI_List_FollowerData__GetEnumerator__);
                                                iVar7 = 0;
                                                lStack_b0 = lStack_c8;
                                                pNStack_b8 = pNStack_d0;
                                                NStack_c0 = NStack_d8;
LAB_076733b8:
                                                bVar5 = Enumerator_object___MoveNext
                                                                  ((int)&NStack_c0,
                                                  _MI_Enumerator_FollowerData__MoveNext__);
                                                lVar4 = lStack_b0;
                                                if (bVar5) {
                                                  pVVar23 = GM_TypeInfo->statics->Core;
                                                  if (pVVar23 ==
                                                      NULL)
                                                  {
                                                    throw_null();
                                                  }
                                                  pLVar19 = pVVar23->_characters;
                                                  if (pLVar19 ==
                                                      (
                                                  List_VampireSurvivors_Objects_Characters_CharacterController
                                                  *)0x0) {
                                                    throw_null();
                                                  }
                                                  List_object___GetEnumerator
                                                            (pLVar19,
                                                  _MI_List_CharacterController__GetEnumerator__);
                                                  NStack_a0 = NStack_d8;
                                                  bVar5 = false;
                                                  NStack_d8.hasValue = false;
                                                  NStack_d8._1_3_ = 0;
                                                  NStack_d8.value = 0.0;
                                                  pNStack_98 = pNStack_d0;
                                                  lStack_90 = lStack_c8;
                                                  pNStack_d0 = &NStack_a0;
                                                  while (bVar6 = Enumerator_object___MoveNext
                                                                           ((int)&NStack_a0,
                                                  _MI_Enumerator_CharacterController__MoveNext__),
                                                  bVar6) {
                                                    if (lStack_90 == 0) {
                                                      throw_null();
                                                    }
                                                    if (lVar4 == 0) {
                                                      throw_null();
                                                    }
                                                    bVar5 = (bool)(*(int *)(lStack_90 + 300) ==
                                                                   *(int *)(lVar4 + 0x10) | bVar5);
                                                  }
                                                  Enumerator_object___Dispose
                                                            ((int)&NStack_a0,
                                                  _MI_Enumerator_CharacterController__Dispose__);
                                                  if (bVar5) goto code_r0x07673454;
                                                  if (lVar4 == 0) {
                                                    throw_null();
                                                  }
                                                  goto LAB_07673468;
                                                }
                                                Enumerator_object___Dispose
                                                          ((int)&NStack_c0,
                                                           _MI_Enumerator_FollowerData__Dispose__);
                                              }
                                              self_02 = (GlimmerManager *
                                                        )object_new(GlimmerManager_TypeInfo);
                                              GlimmerManager___ctor(self_02,NULL);
                                              self->_glimmerManager = self_02;
                                              Stage__GenerateSafeSpawnPositions(self,a1_02);
                                              stageType_00 = self->_stageType;
                                              pvVar21 = (void *)(ulong)stageType_00;
                                              if ((stageType_00 == 0x138e) ||
                                                 (stageType_00 == 0x13f2)) {
                                                if (self->_baseStageData ==
                                                    NULL) {
                                                  bVar5 = false;
                                                }
                                                else {
                                                  bVar5 = self->_baseStageData->randomMinutes !=
                                                          false;
                                                }
                                                Stage__GetStageDataForMinute
                                                          (self,self->_currentMinute,stageType_00,
                                                           (StageData *)
                                                           &stack0xffffffffffffff88,
                                                           (Newtonsoft_Json_Linq_JObject *)
                                                           &pNStack_80,bVar5,in_x6);
                                              }
                                              Stage__UpdateAllData
                                                        (self,(Newtonsoft_Json_Linq_JObject *)
                                                              pNStack_80,pvVar21);
                                              Stage__UpdateTimers(self,a1_03);
                                              return;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_076736c0:
  throw_null();
code_r0x07673454:
  if (lVar4 == 0) {
    throw_null();
  }
  if (*(char *)(lVar4 + 0x1d) != '\0') {
LAB_07673468:
    pVVar22 = pVVar20;
    if (*(char *)(lVar4 + 0x1c) == '\0') {
      pVVar23 = GM_TypeInfo->statics->Core;
      if (pVVar23 == NULL) {
        throw_null();
      }
      pLVar19 = pVVar23->_characters;
      if (pLVar19 == NULL) {
        throw_null();
      }
      iVar7 = iVar7 + 1;
      if (pLVar19->_size <= iVar7) {
        iVar7 = 0;
      }
      pVVar22 = List_object___get_Item(pLVar19,iVar7,_MI_List_CharacterController__get_Item__);
    }
    pVVar23 = GM_TypeInfo->statics->Core;
    if (pVVar23 == NULL) {
      throw_null();
    }
    self_01 = pVVar23->_dataManager;
    if (self_01 == NULL) {
      throw_null();
    }
    pSVar14 = DataManager__GetConvertedCharacterData(self_01,NULL);
    if (pSVar14 == NULL) {
      throw_null();
    }
    pvVar21 = Dictionary_Int32Enum__object___get_Item
                        (pSVar14,*(int *)(lVar4 + 0x10),
                         _MI_Dictionary_CharacterType__List_CharacterData___get_Item__);
    if (pvVar21 == NULL) {
      throw_null();
    }
    pvVar21 = List_object___get_Item(pvVar21,0,_MI_List_CharacterData__get_Item__);
    if (pvVar21 == NULL) {
      throw_null();
    }
    pVVar23 = GM_TypeInfo->statics->Core;
    if (pVVar23 == NULL) {
      throw_null();
    }
    CharacterLoader__LoadCharacterTexture
              (*(System_String **)((long)pvVar21 + 0x70),*(int *)(lVar4 + 0x10),
               pVVar23->_dataManager,NULL,NULL);
    pVVar23 = GM_TypeInfo->statics->Core;
    if (pVVar23 == NULL) {
      throw_null();
    }
    in_x6 = NULL;
    pVVar22 = GameManager__AddFollower
                        (pVVar23,*(int *)(lVar4 + 0x10),pVVar22,*(int *)(lVar4 + 0x14),
                         *(bool *)(lVar4 + 0x1a),*(int *)(lVar4 + 0x20),false,NULL);
    if (pVVar22 == NULL) {
      throw_null();
    }
    pVVar22->TrackedByCamera = *(bool *)(lVar4 + 0x1b);
    uVar2 = *(undefined2 *)(lVar4 + 0x24);
    pVVar22->IsFollowerSharingPassives = (bool)(char)uVar2;
    pVVar22->IsFollowerReactingToArcanas = (bool)(char)((ushort)uVar2 >> 8);
    CharacterController__SetPermanentInvulnerability(pVVar22,*(bool *)(lVar4 + 0x18),NULL);
    pVVar22->CountsAsMainCharacterForRevivals = *(bool *)(lVar4 + 0x19);
  }
  goto LAB_076733b8;
}
//@@ 07673b40 VampireSurvivors.Objects.Stage$$SetupStageDataByBiome
void Stage__SetupStageDataByBiome(Stage *self,int stageType,void *a2)
{
  undefined8 *puVar1;
  if (stageType < 0x13ef) {
    if (stageType == 0x26) {
      puVar1 = (undefined8 *)&MI_SetupStageDataByBiomeInternal_BackgroundEmerald_EmeraldsBiomes___;
    }
    else {
      if (stageType != 0x418) {
        return;
      }
      puVar1 = (undefined8 *)&MI_SetupStageDataByBiomeInternal_TPBiomeType___;
    }
  }
  else {
    if (stageType != 0x13ef) {
      if (stageType != 0x13f2) {
        return;
      }
      stageType = 0x13ef;
    }
    puVar1 = (undefined8 *)&MI_SetupStageDataByBiomeInternal_HHBiomeType___;
  }
  Stage__SetupStageDataByBiomeInternal_Int32Enum_(self,stageType,(void *)*puVar1);
  return;
}
//@@ 07674f14 VampireSurvivors.Objects.Stage$$InitStagePostLoad
void Stage__InitStagePostLoad(Stage *self,void *a1)
{
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  QFSW_MOP2_ObjectPool *self_01;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *pvVar2;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *extraout_x1_06;
  void *extraout_x1_07;
  void *in_x2;
  GameManager *pVVar3;
  int iVar4;
  Stages_BackgroundManager *pVVar5;
  UnityEngine_Camera *camera;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_60 [24];
  undefined8 uStack_48;
  undefined8 uStack_40;
  CharacterController *pVStack_38;
  if ((bRam000000000864f9f1 & 1) == 0) {
    bRam000000000864f9f1 = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = NULL;
  if (self->_tmpStageData == NULL) goto LAB_07675230;
  if (self->_tmpStageData->tileset != NULL) {
    Stage__InitTilingTileset(self,a1);
  }
  self->_tmpStageData = NULL;
  Stage__GenerateTilingBackground(self,a1_00);
  Stage__SetHardBoundsFromStageData(self,a1_01);
  Stage__SetHardBoundsFromTMX(self,a1_02);
  if (self->_stageData == NULL) goto LAB_07675230;
  pvVar2 = extraout_x1_00;
  if (self->_stageData->background == NULL) {
LAB_076750a8:
    if (self->_stageData == NULL) goto LAB_07675230;
    iVar4 = self->_stageData->startingSpawns;
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      pvVar2 = extraout_x1_02;
    }
    fVar7 = GameManager_TypeInfo->statics->GAME_INTENSITY * (float)iVar4;
    if (0.0 < fVar7) {
      iVar4 = 1;
      do {
        Stage__HandleSpawning(self,false,in_x2);
        fVar6 = (float)iVar4;
        iVar4 = iVar4 + 1;
        pvVar2 = extraout_x1_03;
      } while (fVar6 < fVar7);
    }
  }
  else {
    pVVar5 = self->_fancyBg;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    in_x2 = NULL;
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar5,NULL,NULL);
    pvVar2 = extraout_x1_01;
    if (!bVar1) goto LAB_076750a8;
    pVVar5 = self->_fancyBg;
    camera = self->_mainCamera;
    if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
    }
    CameraExtensions__OrthographicBounds((UnityEngine_Bounds *)auStack_60,camera,NULL);
    if (pVVar5 == NULL) goto LAB_07675230;
    *(undefined8 *)&(pVVar5->_camBounds).m_Center.z = auStack_60._8_8_;
    (pVVar5->_camBounds).m_Center.x = (float)auStack_60._0_4_;
    (pVVar5->_camBounds).m_Center.y = (float)auStack_60._4_4_;
    (pVVar5->_camBounds).m_Extents.y = (float)auStack_60._16_4_;
    (pVVar5->_camBounds).m_Extents.z = (float)auStack_60._20_4_;
    pVVar5 = self->_fancyBg;
    if (pVVar5 == NULL) goto LAB_07675230;
    (*pVVar5->klass->vt_Create)(pVVar5,pVVar5->klass->mi_Create);
    pVVar5 = self->_fancyBg;
    if (pVVar5 == NULL) goto LAB_07675230;
    auVar8 = (*pVVar5->klass->vt_get_SpawnEnemiesOnStart)
                       (pVVar5,pVVar5->klass->mi_get_SpawnEnemiesOnStart);
    pvVar2 = auVar8._8_8_;
    if ((auVar8._0_8_ & 1) != 0) goto LAB_076750a8;
  }
  Stage__SpawnBoss(self,pvVar2);
  pvVar2 = extraout_x1_04;
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
    pvVar2 = extraout_x1_05;
  }
  if (cRam0000000008647804 == '\0') {
    cRam0000000008647804 = '\x01';
    pvVar2 = extraout_x1_06;
  }
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
    pvVar2 = extraout_x1_07;
  }
  if (AdventureManager_TypeInfo->statics->IsInAdventureMode != false) {
    Stage__SpawnAdventureMerchants(self,pvVar2);
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self_00 = pVVar3->_characters,
     self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    auStack_60._0_4_ = 0.0;
    auStack_60._4_4_ = 0.0;
    auStack_60._8_8_ = &uStack_48;
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__), bVar1
          ) {
      if (pVStack_38 == NULL) {
        throw_null();
      }
      CharacterController__InitCharacterSpotlight(pVStack_38,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
    self_01 = HeroVfxManager__GetPool(0x1450,NULL);
    if (self_01 != NULL) {
      ObjectPool__Populate(self_01,600,0,NULL);
      self->HasInitialized = true;
      return;
    }
  }
LAB_07675230:
  throw_null();
}
//@@ 07676170 VampireSurvivors.Objects.Stage$$GetValidUnlockedStages
void * Stage__GetValidUnlockedStages(Stage *self,void *a1)
{
  uint uVar1;
  long lVar2;
  uint item;
  bool bVar3;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar4;
  System_String *pSVar5;
  void *extraout_x1;
  List_int *pLVar6;
  GameManager *pVVar7;
  Array_int *pAVar8;
  List_int **ppLVar9;
  System_Enum SStack_98;
  undefined8 uStack_90;
  uint uStack_88;
  System_Enum_c *pSStack_80;
  undefined8 uStack_78;
  ulong uStack_70;
  if ((bRam000000000864f9f2 & 1) == 0) {
    bRam000000000864f9f2 = 1;
    a1 = extraout_x1;
  }
  pSStack_80 = NULL;
  uStack_78 = 0;
  ppLVar9 = &self->_randomUnlockedStages;
  pLVar6 = *ppLVar9;
  uStack_70 = 0;
  if (pLVar6 == NULL) {
    pLVar6 = (List_int *)object_new(_List_StageType__TypeInfo,a1);
    List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar6,_MI_List_StageType___ctor__)
    ;
    *ppLVar9 = pLVar6;
  }
  else {
    pLVar6->_size = 0;
    pLVar6->_version = pLVar6->_version + 1;
  }
  if (self->_baseStageData == NULL) {
    throw_null();
  }
  pLVar6 = self->_baseStageData->randomStageTypes;
  if ((pLVar6 != NULL) && (0 < pLVar6->_size)) {
    List_Int32Enum___GetEnumerator
              ((System_Collections_Generic_List_T_ *)pLVar6,_MI_List_StageType__GetEnumerator__);
    uStack_70 = (ulong)uStack_88;
    uStack_78 = uStack_90;
    pSStack_80 = SStack_98.klass;
LAB_07676328:
    bVar3 = Enumerator_Int32Enum___MoveNext((int)&pSStack_80,_MI_Enumerator_StageType__MoveNext__);
    if (bVar3) {
      pVVar7 = GM_TypeInfo->statics->Core;
      if (pVVar7 == NULL) {
        throw_null();
      }
      self_00 = pVVar7->_playerOptions;
      if (self_00 == NULL) {
        throw_null();
      }
      item = (uint)uStack_70;
      pVVar4 = PlayerOptions__get_Config(self_00,NULL);
      if (pVVar4 == NULL) {
        throw_null();
      }
      if (pVVar4->UnlockedStages == NULL) {
        throw_null();
      }
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar4->UnlockedStages,item,
                         _MI_List_StageType__Contains__);
      lVar2 = _MI_List_StageType__Add__;
      if (bVar3) {
        pLVar6 = *ppLVar9;
        if (pLVar6 != NULL) {
          pAVar8 = pLVar6->_items;
          pLVar6->_version = pLVar6->_version + 1;
          if (pAVar8 != NULL) {
            uVar1 = pLVar6->_size;
            if (uVar1 < (uint)pAVar8->length) {
              pLVar6->_size = uVar1 + 1;
              pAVar8->items[(int)uVar1] = item;
            }
            else {
              List_Int32Enum___AddWithResize
                        ((System_Collections_Generic_List_T_ *)pLVar6,item,
                         *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            }
            goto LAB_07676328;
          }
        }
        throw_null();
      }
      SStack_98.klass = _StageType_TypeInfo;
      uStack_88 = item;
      uStack_90 = 0xffffffffffffffff;
      pSVar5 = Enum__ToString(&SStack_98,NULL);
      pSVar5 = String__Concat(_STR__random_stage_rejected_because_it_s_not_,pSVar5,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__Log(pSVar5,NULL);
      goto LAB_07676328;
    }
    Enumerator_Int32Enum___Dispose((int)&pSStack_80,_MI_Enumerator_StageType__Dispose__);
  }
  return *ppLVar9;
}
//@@ 076764f0 VampireSurvivors.Objects.Stage$$GetHardBoundsObjFromTMX
SuperTiled2Unity_SuperObject *
Stage__GetHardBoundsObjFromTMX(Stage *self,void *a1)
{
  bool bVar1;
  SuperTiled2Unity_SuperMap *self_00;
  UnityEngine_Transform *pUVar2;
  long *plVar3;
  undefined8 *puVar4;
  UnityEngine_Component *self_01;
  void *extraout_x1;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  TilingTileset *x;
  SuperTiled2Unity_SuperObject *x_00;
  if ((bRam000000000864f9f3 & 1) == 0) {
    bRam000000000864f9f3 = 1;
    a1 = extraout_x1;
  }
  x = self->_tilingTileset;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  x_00 = NULL;
  if (!bVar1) {
    if (self->_tilingTileset == NULL) {
LAB_07676874:
      throw_null();
    }
    self_00 = TilingTileset__get_DefaultMap(self->_tilingTileset,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL)
    ;
    x_00 = NULL;
    if (!bVar1) {
      if (((self_00 == NULL) ||
          (pUVar2 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
          pUVar2 == NULL)) ||
         (pUVar2 = Transform__Find(pUVar2,_STR__Grid_,NULL),
         pUVar2 == NULL)) goto LAB_07676874;
      pUVar2 = Transform__Find(pUVar2,_STR__HardBounds_,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar2,NULL,NULL
                                 );
      x_00 = NULL;
      if (!bVar1) {
        if (pUVar2 == NULL) goto LAB_07676874;
        plVar3 = Transform__GetEnumerator(pUVar2,NULL);
        do {
          if (plVar3 == NULL) {
            throw_null();
          }
          lVar5 = *plVar3;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == _IEnumerator_TypeInfo) {
                puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
                goto LAB_076766e4;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,0);
LAB_076766e4:
          uVar6 = (*(code *)*puVar4)(plVar3,puVar4[1]);
          if ((uVar6 & 1) == 0) {
            x_00 = NULL;
            break;
          }
          if (plVar3 == NULL) {
            throw_null();
          }
          lVar5 = *plVar3;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == _IEnumerator_TypeInfo) {
                puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
                goto LAB_0767674c;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,1);
LAB_0767674c:
          self_01 = (UnityEngine_Component *)(*(code *)*puVar4)(plVar3,puVar4[1]);
          if (self_01 == NULL) {
            throw_null();
          }
          if (((byte)self_01->klass->field_0x130 < (byte)Transform_TypeInfo->field_0x130) ||
             (*(UnityEngine_Transform_c **)
               (*(long *)&self_01->klass->field_0xc8 +
                (ulong)(byte)Transform_TypeInfo->field_0x130 * 8 + -8) != Transform_TypeInfo)) {
            throw_cast();
          }
          x_00 = Component__GetComponent_object_(self_01,_MI_GetComponent_SuperObject___);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Equality((UnityEngine_Object *)x_00,NULL,
                                      NULL);
        } while (bVar1);
        plVar3 = (long *)func_0x03688228(plVar3,_IDisposable_TypeInfo);
        if (plVar3 != NULL) {
          lVar5 = *plVar3;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == _IDisposable_TypeInfo) {
                puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
                goto LAB_0767683c;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDisposable_TypeInfo,0);
LAB_0767683c:
          (*(code *)*puVar4)(plVar3,puVar4[1]);
        }
      }
    }
  }
  return x_00;
}
//@@ 076756ec VampireSurvivors.Objects.Stage$$SetHardBoundsFromTMX
void Stage__SetHardBoundsFromTMX(Stage *self,void *a1)
{
  bool bVar1;
  SuperTiled2Unity_SuperMap *self_00;
  UnityEngine_Transform *pUVar2;
  long *plVar3;
  undefined8 *puVar4;
  UnityEngine_Component *self_01;
  UnityEngine_Object *x;
  void *extraout_x1;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  TilingTileset *x_00;
  if ((bRam000000000864f9f4 & 1) == 0) {
    bRam000000000864f9f4 = 1;
    a1 = extraout_x1;
  }
  x_00 = self->_tilingTileset;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x_00,NULL,NULL);
  if (!bVar1) {
    if (self->_tilingTileset == NULL) {
LAB_07675acc:
      throw_null();
    }
    self_00 = TilingTileset__get_DefaultMap(self->_tilingTileset,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL)
    ;
    if (!bVar1) {
      if (((self_00 == NULL) ||
          (pUVar2 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
          pUVar2 == NULL)) ||
         (pUVar2 = Transform__Find(pUVar2,_STR__Grid_,NULL),
         pUVar2 == NULL)) goto LAB_07675acc;
      pUVar2 = Transform__Find(pUVar2,_STR__HardBounds_,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar2,NULL,NULL
                                 );
      if (!bVar1) {
        if (pUVar2 == NULL) goto LAB_07675acc;
        plVar3 = Transform__GetEnumerator(pUVar2,NULL);
        do {
          if (plVar3 == NULL) {
            throw_null();
          }
          lVar5 = *plVar3;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == _IEnumerator_TypeInfo) {
                puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
                goto LAB_076758f4;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,0);
LAB_076758f4:
          uVar6 = (*(code *)*puVar4)(plVar3,puVar4[1]);
          if ((uVar6 & 1) == 0) goto LAB_07675a1c;
          if (plVar3 == NULL) {
            throw_null();
          }
          lVar5 = *plVar3;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == _IEnumerator_TypeInfo) {
                puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
                goto LAB_0767595c;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,1);
LAB_0767595c:
          self_01 = (UnityEngine_Component *)(*(code *)*puVar4)(plVar3,puVar4[1]);
          if (self_01 == NULL) {
            throw_null();
          }
          if (((byte)self_01->klass->field_0x130 < (byte)Transform_TypeInfo->field_0x130) ||
             (*(UnityEngine_Transform_c **)
               (*(long *)&self_01->klass->field_0xc8 +
                (ulong)(byte)Transform_TypeInfo->field_0x130 * 8 + -8) != Transform_TypeInfo)) {
            throw_cast();
          }
          x = Component__GetComponent_object_(self_01,_MI_GetComponent_SuperObject___);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Equality(x,NULL,NULL);
        } while (bVar1);
        if (x == NULL) {
          throw_null();
        }
        if (self->_gameManager == NULL) {
          throw_null();
        }
        GameManager__SetHardBoundsMinMax
                  (self->_gameManager,*(float *)&x[2].field_0x8,*(float *)&x[2].field_0xc,
                   *(float *)&x[2].m_CachedPtr.m_value + *(float *)&x[2].field_0x8,
                   *(float *)((long)&x[2].m_CachedPtr.m_value + 4) + *(float *)&x[2].field_0xc,false
                   ,NULL);
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__Log(_STR___Stage__Set_hard_bounds_dynamically_fro,NULL);
LAB_07675a1c:
        plVar3 = (long *)func_0x03688228(plVar3,_IDisposable_TypeInfo);
        if (plVar3 != NULL) {
          lVar5 = *plVar3;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == _IDisposable_TypeInfo) {
                puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
                goto LAB_07675a94;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDisposable_TypeInfo,0);
LAB_07675a94:
          (*(code *)*puVar4)(plVar3,puVar4[1]);
        }
      }
    }
  }
  return;
}
//@@ 0767563c VampireSurvivors.Objects.Stage$$SetHardBoundsFromStageData
void Stage__SetHardBoundsFromStageData(Stage *self,void *a1)
{
  void *extraout_x1;
  Tileset *pVVar1;
  long lVar2;
  if ((bRam000000000864f9f5 & 1) == 0) {
    bRam000000000864f9f5 = 1;
    a1 = extraout_x1;
  }
  if (((self->_stageData != NULL) &&
      (pVVar1 = self->_stageData->tileset, pVVar1 != NULL)) &&
     (lVar2 = *(long *)(pVVar1 + 0x80), lVar2 != 0)) {
    if (self->_gameManager != NULL) {
      GameManager__SetHardBoundsMinMax
                (self->_gameManager,*(float *)(lVar2 + 0x10),*(float *)(lVar2 + 0x14),
                 *(float *)(lVar2 + 0x18),*(float *)(lVar2 + 0x1c),false,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__Log(_STR___Stage__Set_hard_bounds_dynamically_fro,NULL);
      return;
    }
    throw_null(0,a1);
  }
  return;
}
//@@ 076768e0 VampireSurvivors.Objects.Stage$$FillUpPools
void Stage__FillUpPools(Stage *self,void *a1)
{
  System_Threading_CancellationToken ct;
  EnemyFactory *self_00;
  self_00 = self->_enemyFactory;
  ct = UniTaskCancellationExtensions__GetCancellationTokenOnDestroy
                 ((UnityEngine_MonoBehaviour *)self,NULL);
  if (self_00 != NULL) {
    EnemyFactory__FillUpPools(self_00,ct,NULL);
    return;
  }
  throw_null();
}
//@@ 0767690c VampireSurvivors.Objects.Stage$$CheckHalfMinute
void Stage__CheckHalfMinute(Stage *self,void *a1)
{
  int minute;
  bool bVar1;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar2;
  System_Action *self_01;
  void *extraout_x1;
  void *in_x5;
  GameManager *pVVar3;
  Stages_BackgroundManager *pVVar4;
  float fVar5;
  Newtonsoft_Json_Linq_JObject_c *pNStack_38;
  if ((bRam000000000864f9f6 & 1) == 0) {
    bRam000000000864f9f6 = 1;
    a1 = extraout_x1;
  }
  pNStack_38 = NULL;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 != NULL) {
    fVar5 = pVVar3->SurvivedSeconds;
    if (cRam000000000862ed91 == '\0') {
      cRam000000000862ed91 = '\x01';
    }
    fVar5 = fVar5 / 60.0;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    minute = -0x80000000;
    if ((float)(int)fVar5 != INFINITY) {
      minute = (int)fVar5;
    }
    if (self->_baseStageData == NULL) {
      bVar1 = false;
    }
    else {
      bVar1 = self->_baseStageData->randomMinutes != false;
    }
    bVar1 = Stage__GetStageDataForMinute
                      (self,minute,self->_stageType,
                       (Newtonsoft_Json_Linq_JObject *)&stack0xffffffffffffffc8,bVar1,in_x5);
    if ((bVar1) &&
       (self->_stageEventTwitchManager !=
        NULL)) {
      StageEventTwitchManager__ShowTwitchUI(self->_stageEventTwitchManager,NULL);
    }
    pVVar4 = self->_fancyBg;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar4,NULL,NULL);
    if (bVar1) {
      pVVar4 = self->_fancyBg;
      if (pVVar4 == NULL) goto LAB_07676b1c;
      (*pVVar4->klass->vt_CheckHalfMinute)(pVVar4,pVVar4->klass->mi_CheckHalfMinute);
    }
    if (self->StopCheckingMinutes == false) {
      pVVar3 = GM_TypeInfo->statics->Core;
      if (((pVVar3 == NULL) ||
          (self_00 = pVVar3->_playerOptions,
          self_00 == NULL)) ||
         (pVVar2 = PlayerOptions__get_Config(self_00,NULL),
         pVVar2 == NULL)) goto LAB_07676b1c;
      if ((pVVar2->SelectedRandomEvents != false) &&
         (self->_trisection != NULL)) {
        StageEventTrisectionManager__ShowUI(self->_trisection,NULL);
        self_01 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_01,self,(int)_MI__CheckHalfMinute_b__264_0__,NULL);
        TimerHelper__RegisterMillis
                  (1000.0,self_01,NULL,false,false,NULL,0,
                   NULL);
      }
    }
    return;
  }
LAB_07676b1c:
  throw_null();
}
//@@ 07676b40 VampireSurvivors.Objects.Stage$$CheckMinute
void Stage__CheckMinute(Stage *self,void *a1)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  Objects_TimeMods *pVVar4;
  Nullable_float self_00;
  PlayerOptions *self_01;
  PlayerOptionsData *pVVar5;
  void *extraout_x1;
  void *a1_00;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *a1_01;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *pvVar6;
  void *in_x5;
  GameManager *pVVar7;
  Objects_StageModifiers *pVVar8;
  ArcanaManager *pVVar9;
  int iVar10;
  Stages_BackgroundManager *pVVar11;
  float fVar12;
  float fVar13;
  undefined8 uStack_58;
  Newtonsoft_Json_Linq_JObject_c *pNStack_50;
  undefined8 uStack_48;
  if ((bRam000000000864f9f7 & 1) == 0) {
    bRam000000000864f9f7 = 1;
    a1 = extraout_x1;
  }
  pNStack_50 = NULL;
  uStack_48 = 0;
  if (self->StopCheckingMinutes != false) {
    return;
  }
  pVVar7 = GM_TypeInfo->statics->Core;
  if (pVVar7 != NULL) {
    fVar12 = pVVar7->SurvivedSeconds;
    if (cRam000000000862ed90 == '\0') {
      cRam000000000862ed90 = '\x01';
    }
    fVar12 = fVar12 / 60.0;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    pVVar8 = self->StageMods;
    iVar1 = -0x80000000;
    if ((float)(int)fVar12 != INFINITY) {
      iVar1 = (int)fVar12;
    }
    if (pVVar8 != NULL) {
      iVar10 = iVar1;
      if (((0.0 < (pVVar8->EndCycles).value) && ((pVVar8->EndCycles).hasValue != false)) &&
         ((pVVar8->TimeLimit).hasValue != false)) {
        uStack_58 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_58,(pVVar8->TimeLimit).value / 60.0,
                   _MI_Nullable_float___ctor__);
        uStack_48 = uStack_58;
        fVar12 = Nullable_float___get_Value
                           ((Nullable_float)&stack0xffffffffffffffb8,_MI_Nullable_float__get_Value__
                           );
        iVar10 = -0x80000000;
        if (fVar12 != INFINITY) {
          iVar10 = (int)fVar12;
        }
        iVar2 = 0;
        if (iVar10 != 0) {
          iVar2 = iVar1 / iVar10;
        }
        iVar10 = iVar1 - iVar2 * iVar10;
        if (iVar10 == 0) {
          Stage__OnCycleComplete(self,a1_00);
          return;
        }
      }
      if (self->_currentMinute < iVar1) {
        pvVar6 = (void *)(ulong)(uint)self->_stageType;
        if (self->_baseStageData == NULL) {
          bVar3 = false;
        }
        else {
          bVar3 = self->_baseStageData->randomMinutes != false;
        }
        bVar3 = Stage__GetStageDataForMinute
                          (self,iVar10,self->_stageType,
                           (Newtonsoft_Json_Linq_JObject *)&stack0xffffffffffffffb0,bVar3,in_x5);
        if (bVar3) {
          self->_currentMinute = iVar1;
          Stage__UpdateAllData(self,(Newtonsoft_Json_Linq_JObject *)pNStack_50,pvVar6);
          if (self->_enemyFactory == NULL)
          goto LAB_07676ee4;
          EnemyFactory__UpdatePools(self->_enemyFactory,self,NULL);
        }
      }
      pVVar11 = self->_fancyBg;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar3 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar11,NULL,NULL);
      pvVar6 = extraout_x1_00;
      if (bVar3) {
        pVVar11 = self->_fancyBg;
        if (pVVar11 == NULL) goto LAB_07676ee4;
        (*pVVar11->klass->vt_CheckMinute)(pVVar11,iVar10,pVVar11->klass->mi_CheckMinute);
        pvVar6 = extraout_x1_01;
      }
      pVVar8 = self->StageMods;
      if (pVVar8 != NULL) {
        pVVar4 = pVVar8->TimeMods;
        if (((pVVar4 != NULL) &&
            (0.0 <= *(float *)(pVVar4 + 0x14))) &&
           ((pVVar4[0x10] != (Objects_TimeMods)0x0 &&
            (*(float *)(pVVar4 + 0x14) < (float)iVar1)))) {
          if (*(char *)((long)pVVar4 + 0x18) != '\0') {
            fVar13 = self->EnemyHealthMultiplier;
            fVar12 = Nullable_float___get_Value
                               ((Nullable_float)((long)pVVar4 + 0x18),
                                _MI_Nullable_float__get_Value__);
            pVVar8 = self->StageMods;
            self->EnemyHealthMultiplier = fVar13 + fVar12;
            pvVar6 = extraout_x1_02;
            if (pVVar8 == NULL) goto LAB_07676ee4;
          }
          if (pVVar8->TimeMods == NULL) goto LAB_07676ee4;
          self_00 = (Nullable_float)((long)pVVar8->TimeMods + 0x20);
          if (*(char *)self_00 != '\0') {
            fVar13 = self->EnemySpeedMultiplier;
            fVar12 = Nullable_float___get_Value(self_00,_MI_Nullable_float__get_Value__);
            self->EnemySpeedMultiplier = fVar13 + fVar12;
            pvVar6 = extraout_x1_03;
          }
        }
        pVVar7 = self->_gameManager;
        if (pVVar7 != NULL) {
          if (pVVar7->_isMultiplayer != false) {
            if (pVVar7->CoopConfig == NULL)
            goto LAB_07676ee4;
            self->EnemyHealthMultiplier =
                 self->EnemyHealthMultiplier + pVVar7->CoopConfig->_enemyHealthModifierPerMinute;
          }
          self->_hasAttachedTreasure = false;
          Stage__SpawnBoss(self,pvVar6);
          if (self->_arcanaManager != NULL) {
            bVar3 = ArcanaManager__HasRandomazzoEnabled(self->_arcanaManager,NULL);
            if (bVar3) {
              Stage__SpawnArcanaHolder(self,a1_01);
            }
            pVVar7 = GM_TypeInfo->statics->Core;
            if (((pVVar7 != NULL) &&
                (self_01 = pVVar7->_playerOptions,
                self_01 != NULL)) &&
               (pVVar5 = PlayerOptions__get_Config(self_01,NULL),
               pVVar5 != NULL)) {
              pvVar6 = extraout_x1_04;
              if ((pVVar5->SelectedRandomEvents != false) &&
                 (self->_trisection != NULL))
              {
                StageEventTrisectionManager__TriggerTrisectionEvent(self->_trisection,NULL);
                pvVar6 = extraout_x1_05;
              }
              pVVar7 = GM_TypeInfo->statics->Core;
              if ((pVVar7 != NULL) &&
                 (pVVar9 = pVVar7->_arcanaManager,
                 pVVar9 != NULL)) {
                if (pVVar9->_hasMoonlightBolero == false) {
                  return;
                }
                Stage__SpawnBatGoblin(self,pvVar6);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_07676ee4:
  throw_null();
}
//@@ 07676ee8 VampireSurvivors.Objects.Stage$$OnCycleComplete
void Stage__OnCycleComplete(Stage *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar3;
  System_Collections_Generic_List_T_ *self_01;
  List_int *pLVar4;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar5;
  ArcadeSprite *self_02;
  UnityEngine_Transform *self_03;
  void *pvVar6;
  void *pvVar7;
  void *in_x5;
  Nullable_float NVar8;
  GameManager *pVVar9;
  undefined8 *puVar10;
  StageData *pVVar11;
  Stage *pVVar12;
  ArcadeTransform *pAVar13;
  int merchantType;
  Objects_StageModifiers *pVVar14;
  List_VampireSurvivors_Objects_Pickups_Pickup *self_04;
  PickupCustomMerchant *pVVar15;
  System_Predicate_T_ *match;
  float fVar16;
  float fVar17;
  Unity_Mathematics_float2 UVar18;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector3 UVar20;
  Nullable_float NStack_90;
  Nullable_float *pNStack_88;
  PickupCustomMerchant *pVStack_80;
  int iStack_74;
  Nullable_float NStack_70;
  Nullable_float *pNStack_68;
  PickupCustomMerchant *pVStack_60;
  Newtonsoft_Json_Linq_JObject_c *pNStack_48;
  UnityEngine_Vector2 UVar19;
  pVVar14 = self->StageMods;
  pNStack_48 = NULL;
  NStack_70.hasValue = false;
  NStack_70._1_3_ = 0;
  NStack_70.value = 0.0;
  pNStack_68 = NULL;
  pVStack_60 = NULL;
  iStack_74 = 0;
  if (pVVar14 == NULL) goto LAB_07677564;
  if ((pVVar14->EndCycles).hasValue == false) {
    NVar8.hasValue = false;
    NVar8._1_3_ = 0;
    NVar8.value = 0.0;
  }
  else {
    NStack_90.hasValue = false;
    NStack_90._1_3_ = 0;
    NStack_90.value = 0.0;
    Nullable_float____ctor
              ((Nullable_float)&NStack_90,(pVVar14->EndCycles).value + 1.0,
               _MI_Nullable_float___ctor__);
    NVar8 = NStack_90;
  }
  pVVar14->EndCycles = NVar8;
  fVar17 = self->EnemyHealthMultiplier;
  pvVar7 = (void *)(ulong)(uint)self->_stageType;
  self->_currentMinute = 0;
  self->EnemyHealthMultiplier = fVar17 + 1.0;
  if (self->_baseStageData == NULL) {
    bVar1 = false;
  }
  else {
    bVar1 = self->_baseStageData->randomMinutes != false;
  }
  Stage__GetStageDataForMinute
            (self,0,self->_stageType,(Newtonsoft_Json_Linq_JObject *)&stack0xffffffffffffffb8,bVar1,
             in_x5);
  Stage__UpdateAllData(self,(Newtonsoft_Json_Linq_JObject *)pNStack_48,pvVar7);
  pVVar9 = GM_TypeInfo->statics->Core;
  if (((pVVar9 == NULL) ||
      (self_00 = pVVar9->_playerOptions, self_00 == NULL))
     || (pVVar3 = PlayerOptions__get_Config(self_00,NULL),
        pVVar3 == NULL)) goto LAB_07677564;
  if (pVVar3->SelectedReapers == false) {
    return;
  }
  pVVar9 = GM_TypeInfo->statics->Core;
  if (pVVar9 == NULL) goto LAB_07677564;
  self_04 = pVVar9->_stagePickups;
  puVar10 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  match = (System_Predicate_T_ *)puVar10[3];
  if (match == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar10 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar7 = (void *)*puVar10;
    match = (System_Predicate_T_ *)object_new(_Predicate_Pickup__TypeInfo);
    Predicate_object____ctor(match,pvVar7,(int)_MI___c__OnCycleComplete_b__266_0__,NULL);
    puVar10 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
    *puVar10 = match;
  }
  if (self_04 == NULL) goto LAB_07677564;
  self_01 = List_object___FindAll(self_04,match,_MI_List_Pickup__FindAll__);
  if (self->_stageData == NULL) goto LAB_07677564;
  pLVar4 = self->_stageData->silos;
  if ((pLVar4 == NULL) ||
     (bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pLVar4,2,
                         _MI_List_SiloType__Contains__), !bVar1)) {
    bVar1 = true;
    if (self->_stageData == NULL) goto LAB_07677564;
    pLVar4 = self->_stageData->silos;
    if ((pLVar4 != NULL) &&
       (bVar2 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pLVar4,1,
                           _MI_List_SiloType__Contains__), bVar2)) {
      if (self_01 == NULL) goto LAB_07677564;
      List_object___GetEnumerator(self_01,_MI_List_Pickup__GetEnumerator__);
      pNStack_68 = pNStack_88;
      NStack_70 = NStack_90;
      pNStack_88 = &NStack_70;
      pVStack_60 = pVStack_80;
      NStack_90.hasValue = false;
      NStack_90._1_3_ = 0;
      NStack_90.value = 0.0;
      while (bVar2 = Enumerator_object___MoveNext((int)&NStack_70,_MI_Enumerator_Pickup__MoveNext__)
            , bVar2) {
        if (pVStack_60 == NULL) {
LAB_0767731c:
          pVVar15 = NULL;
        }
        else {
          if ((byte)pVStack_60->klass->field_0x130 <
              (byte)PickupCustomMerchant_TypeInfo->field_0x130) goto LAB_0767731c;
          pVVar15 = pVStack_60;
          if (*(PickupCustomMerchant_c **)
               (*(long *)&pVStack_60->klass->field_0xc8 +
                (ulong)(byte)PickupCustomMerchant_TypeInfo->field_0x130 * 8 + -8) !=
              PickupCustomMerchant_TypeInfo) {
            pVVar15 = NULL;
          }
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)pVVar15,NULL,NULL);
        if (bVar2) {
          if (pVVar15 == NULL) {
            throw_null();
          }
          if (pVVar15->_customMerchantData == NULL) {
            throw_null();
          }
          if (pVVar15->_customMerchantData->MerchantCharacter == 0x1395) {
            PickupCustomMerchant__OnCycleComplete(pVVar15,NULL);
            Enumerator_object___Dispose((int)&NStack_70,_MI_Enumerator_Pickup__Dispose__);
            return;
          }
        }
      }
      goto LAB_07677398;
    }
  }
  else {
    if (self_01 == NULL) goto LAB_07677564;
    List_object___GetEnumerator(self_01,_MI_List_Pickup__GetEnumerator__);
    pNStack_68 = pNStack_88;
    NStack_70 = NStack_90;
    pNStack_88 = &NStack_70;
    bVar1 = true;
    pVStack_60 = pVStack_80;
    NStack_90.hasValue = false;
    NStack_90._1_3_ = 0;
    NStack_90.value = 0.0;
    while (bVar2 = Enumerator_object___MoveNext((int)&NStack_70,_MI_Enumerator_Pickup__MoveNext__),
          bVar2) {
      if (pVStack_60 == NULL) {
LAB_07677218:
        pVVar15 = NULL;
      }
      else {
        if ((byte)pVStack_60->klass->field_0x130 < (byte)PickupCustomMerchant_TypeInfo->field_0x130)
        goto LAB_07677218;
        pVVar15 = pVStack_60;
        if (*(PickupCustomMerchant_c **)
             (*(long *)&pVStack_60->klass->field_0xc8 +
              (ulong)(byte)PickupCustomMerchant_TypeInfo->field_0x130 * 8 + -8) !=
            PickupCustomMerchant_TypeInfo) {
          pVVar15 = NULL;
        }
      }
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar15,NULL,NULL);
      if (bVar2) {
        if (pVVar15 == NULL) {
          throw_null();
        }
        PickupCustomMerchant__OnCycleComplete(pVVar15,NULL);
        bVar1 = false;
      }
    }
LAB_07677398:
    Enumerator_object___Dispose((int)&NStack_70,_MI_Enumerator_Pickup__Dispose__);
  }
  if (!bVar1) {
    return;
  }
  pVVar11 = self->_stageData;
  if (pVVar11 == NULL) goto LAB_07677564;
  if (pVVar11->silos != NULL) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar11->silos,2,
                       _MI_List_SiloType__Contains__);
    if (bVar1) {
      if (((self->_playerOptions == NULL) ||
          (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar3 == NULL)) ||
         ((pVVar9 = GM_TypeInfo->statics->Core,
          pVVar9 == NULL ||
          ((pVVar12 = pVVar9->_stage, pVVar12 == NULL ||
           (pVVar3->AOS_ActiveTradeAgreements ==
            NULL)))))) goto LAB_07677564;
      bVar1 = Dictionary_Int32Enum__Int32Enum___TryGetValue
                        (pVVar3->AOS_ActiveTradeAgreements,pVVar12->_stageType,&iStack_74,
                         _MI_Dictionary_StageType__ItemType__TryGetValue__);
      pVVar9 = GM_TypeInfo->statics->Core;
      merchantType = 0x13fc;
      if (!bVar1 || iStack_74 != 0x146b) {
        merchantType = 0x13f5;
      }
      if ((((pVVar9 == NULL) ||
           (pLVar5 = pVVar9->_characters,
           pLVar5 == NULL)) ||
          (pvVar7 = _MI_List_CharacterController__get_Item__,
          self_02 = List_object___get_Item(pLVar5,0,_MI_List_CharacterController__get_Item__),
          self_02 == NULL)) ||
         (self_03 = ArcadeSprite__get_CachedTrans(self_02,NULL),
         self_03 == NULL)) goto LAB_07677564;
      UVar20 = Transform__get_position(self_03,NULL);
      UVar18 = float2__op_Implicit(UVar20._0_8_,NULL);
      if (self_02->body != NULL) {
        pAVar13 = self_02->body->_transform;
        if (pAVar13 == NULL) goto LAB_07677564;
        (pAVar13->position).x = UVar18.x;
        (pAVar13->position).y = UVar18.y;
      }
      v.x = UVar18.x + 1.0;
      v.y = UVar18.y + 1.0;
      UVar19 = float2__op_Implicit(v,NULL);
      fVar17 = UVar19.y;
      goto LAB_07677544;
    }
    pVVar11 = self->_stageData;
    if (pVVar11 == NULL) goto LAB_07677564;
  }
  if (pVVar11->silos == NULL) {
    return;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar11->silos,1,
                     _MI_List_SiloType__Contains__);
  if (!bVar1) {
    return;
  }
  pVVar9 = GM_TypeInfo->statics->Core;
  if (((pVVar9 == NULL) ||
      (pLVar5 = pVVar9->_characters,
      pLVar5 == NULL)) ||
     (pvVar7 = _MI_List_CharacterController__get_Item__,
     pvVar6 = List_object___get_Item(pLVar5,0,_MI_List_CharacterController__get_Item__),
     pvVar6 == NULL)) {
LAB_07677564:
    throw_null();
  }
  fVar16 = (float)func_0x06f8b8c4(pvVar6,0);
  UVar18.x = fVar16 + 1.0;
  UVar18.y = fVar17 + 1.0;
  UVar19 = float2__op_Implicit(UVar18,NULL);
  fVar17 = UVar19.y;
  merchantType = 0x1395;
LAB_07677544:
  UVar19.y = fVar17;
  Stage__SpawnStaticCustomMerchant(self,merchantType,UVar19,pvVar7);
  return;
}
//@@ 0767861c VampireSurvivors.Objects.Stage$$DebugNextMinute
void Stage__DebugNextMinute(Stage *self,void *a1)
{
  GameManager *pVVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam000000000864f9f9 & 1) == 0) {
    auVar4 = init_metadata(&GM_TypeInfo);
    bRam000000000864f9f9 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    fVar3 = pVVar1->SurvivedSeconds;
    fVar2 = (float)func_0x07bc5cc0(fVar3,0x42700000);
    if (1.0 <= 59.0 - fVar2) {
      pVVar1->SurvivedSeconds = fVar3 + (59.0 - fVar2);
    }
    return;
  }
  throw_null(auVar4._0_8_,auVar4._8_8_);
}
//@@ 076786a8 VampireSurvivors.Objects.Stage$$DebugNextHalfMinute
void Stage__DebugNextHalfMinute(Stage *self,void *a1)
{
  GameManager *pVVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam000000000864f9fa & 1) == 0) {
    auVar4 = init_metadata(&GM_TypeInfo);
    bRam000000000864f9fa = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    fVar3 = pVVar1->SurvivedSeconds;
    fVar2 = (float)func_0x07bc5cc0(fVar3,0x41f00000);
    if (1.0 <= 29.0 - fVar2) {
      pVVar1->SurvivedSeconds = fVar3 + (29.0 - fVar2);
    }
    return;
  }
  throw_null(auVar4._0_8_,auVar4._8_8_);
}
//@@ 0767872c VampireSurvivors.Objects.Stage$$DebugLastMinute
void Stage__DebugLastMinute(Stage *self,void *a1)
{
  Objects_StageModifiers *pVVar1;
  GameManager *pVVar2;
  float fVar3;
  Nullable_float NStack_18;
  NStack_18.hasValue = false;
  NStack_18._1_3_ = 0;
  NStack_18.value = 0.0;
  if ((self->_stageData != NULL) &&
     (pVVar1 = self->_stageData->mods, pVVar1 != NULL)
     ) {
    NStack_18 = pVVar1->TimeLimit;
    if (((ulong)NStack_18 & 0xff) != 0) {
      pVVar2 = GM_TypeInfo->statics->Core;
      fVar3 = Nullable_float___get_Value((Nullable_float)&NStack_18,_MI_Nullable_float__get_Value__)
      ;
      if (pVVar2 == NULL) goto LAB_076787dc;
      pVVar2->SurvivedSeconds = fVar3 + -1.0;
    }
    return;
  }
LAB_076787dc:
  throw_null();
}
//@@ 076787e0 VampireSurvivors.Objects.Stage$$Cleanup
void Stage__Cleanup(Stage *self,void *a1)
{
  TilingTileset **ppVVar1;
  UnityEngine_Object_c *pUVar2;
  bool bVar3;
  UnityEngine_Component *self_00;
  UnityEngine_GameObject *pUVar4;
  StageData *self_01;
  TwitchIntegration *pVVar5;
  void *extraout_x1;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar6;
  int iVar7;
  TilingTileset *x;
  Stages_BackgroundManager *pVVar8;
  if ((bRam000000000864f9fc & 1) == 0) {
    bRam000000000864f9fc = 1;
    a1 = extraout_x1;
  }
  Stage__UnloadAssets(self,a1);
  pLVar6 = self->_spawnedEnemies;
  self->HasInitialized = false;
  if (pLVar6 != NULL) {
    iVar7 = pLVar6->_size;
    if (-1 < iVar7 + -1) {
      do {
        if (self->_spawnedEnemies == NULL
           ) goto LAB_07678abc;
        iVar7 = iVar7 + -1;
        self_00 = List_object___get_Item
                            (self->_spawnedEnemies,iVar7,_MI_List_EnemyController__get_Item__);
        if (self_00 == NULL) goto LAB_07678abc;
        pUVar4 = Component__get_gameObject(self_00,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        Object__Destroy((UnityEngine_Object *)pUVar4,NULL);
      } while (0 < iVar7);
      pLVar6 = self->_spawnedEnemies;
      if (pLVar6 == NULL)
      goto LAB_07678abc;
    }
    iVar7 = pLVar6->_size;
    pLVar6->_size = 0;
    pLVar6->_version = pLVar6->_version + 1;
    if (0 < iVar7) {
      Array__Clear((System_Array *)pLVar6->_items,0,iVar7,NULL);
    }
    if (self->_enemyFactory != NULL) {
      EnemyFactory__PurgePools(self->_enemyFactory,NULL);
      self_01 = (StageData *)object_new(StageData_TypeInfo);
      StageData___ctor(self_01,NULL);
      self->_stageData = self_01;
      if (self->_stageEventManager != NULL) {
        StageEventManager__Dispose(self->_stageEventManager,NULL);
      }
      self->_stageEventManager = NULL;
      pUVar2 = Object_TypeInfo;
      x = self->_tilingTileset;
      self->_overrideDestructibleSpawnDirection = false;
      if (*(int *)&pUVar2->field_0xe4 == 0) {
      }
      bVar3 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      if (bVar3) {
        ppVVar1 = &self->_tilingTileset;
        if (*ppVVar1 == NULL) goto LAB_07678abc;
        pUVar4 = Component__get_gameObject((UnityEngine_Component *)*ppVVar1,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        Object__Destroy((UnityEngine_Object *)pUVar4,NULL);
        *ppVVar1 = NULL;
      }
      if (self->_spawnTimer != NULL) {
        Timer__Cancel(self->_spawnTimer,NULL);
      }
      if (self->_checkPizzasTimer != NULL) {
        Timer__Cancel(self->_checkPizzasTimer,NULL);
      }
      SpeedupManager__ClearSpeedupManager(NULL);
      pVVar8 = self->_fancyBg;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar3 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar8,NULL,NULL);
      if (bVar3) {
        pVVar8 = self->_fancyBg;
        if (pVVar8 == NULL) goto LAB_07678abc;
        (*pVVar8->klass->vt_Cleanup)(pVVar8,pVVar8->klass->mi_Cleanup);
      }
      if (cRam000000000864de1e == '\0') {
        cRam000000000864de1e = '\x01';
      }
      pVVar5 = TwitchIntegration_TypeInfo->statics->_sInstance;
      if (pVVar5 != NULL) {
        bVar3 = TwitchIntegration__IsTwitchOn(pVVar5,NULL);
        if (!bVar3) {
          return;
        }
        if (cRam000000000864de1e == '\0') {
          cRam000000000864de1e = '\x01';
        }
        pVVar5 = TwitchIntegration_TypeInfo->statics->_sInstance;
        if (pVVar5 != NULL) {
          TwitchIntegration__Kill(pVVar5,NULL);
          return;
        }
      }
    }
  }
LAB_07678abc:
  throw_null();
}
//@@ 07678ca4 VampireSurvivors.Objects.Stage$$CancelSpawnTimer
void Stage__CancelSpawnTimer(Stage *self,void *a1)
{
  if (self->_spawnTimer != NULL) {
    Timer__Cancel(self->_spawnTimer,NULL);
    return;
  }
  return;
}
//@@ 07678cb8 VampireSurvivors.Objects.Stage$$AddStageHazardWeapon
Weapon *
Stage__AddStageHazardWeapon(Stage *self,int weaponType,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  GameManager *self_00;
  CharacterController *characterController;
  Weapon *x;
  List_VampireSurvivors_Objects_Weapons_Weapon *self_01;
  Array_VampireSurvivors_Objects_Weapons_Weapon *pAVar4;
  WeaponsFacade *self_02;
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != NULL) {
    self_02 = self_00->_weaponsFacade;
    characterController = GameManager__get_Player(self_00,NULL);
    if (self_02 != NULL) {
      x = WeaponsFacade__AddHiddenWeapon(self_02,0x157,characterController,false,false,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar3 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      if (!bVar3) {
        return x;
      }
      if (x != NULL) {
        self_01 = self->StageHazardWeapons;
        x->ShowInRecap = false;
        lVar2 = _MI_List_Weapon__Add__;
        if (self_01 != NULL) {
          pAVar4 = self_01->_items;
          self_01->_version = self_01->_version + 1;
          if (pAVar4 != NULL) {
            uVar1 = self_01->_size;
            if (uVar1 < (uint)pAVar4->length) {
              self_01->_size = uVar1 + 1;
              pAVar4->items[(int)uVar1] = x;
              return x;
            }
            List_object___AddWithResize
                      (self_01,x,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            return x;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07678dfc VampireSurvivors.Objects.Stage$$SpawnEnemy
UnityEngine_GameObject *
Stage__SpawnEnemy(Stage *self,int enemyType,UnityEngine_Vector2 spawnPos,
                 void *a3)
{
  bool bVar1;
  UnityEngine_Component *self_00;
  UnityEngine_GameObject *pUVar2;
  self_00 = Stage__SpawnEnemy_object_(self,enemyType,spawnPos,_MI_SpawnEnemy_EnemyController___);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)self_00,NULL,NULL)
  ;
  if (bVar1) {
    if (self_00 != NULL) {
      pUVar2 = Component__get_gameObject(self_00,NULL);
      return pUVar2;
    }
    throw_null();
  }
  return NULL;
}
//@@ 07678ed8 VampireSurvivors.Objects.Stage$$DebugSpawnMaxEnemies
void Stage__DebugSpawnMaxEnemies(Stage *self,void *a1)
{
  self->_maximum = 500;
  if (self->_stageData != NULL) {
    self->_stageData->minimum = 500;
    Stage__SwarmCheck(self,a1);
    return;
  }
  throw_null();
}
//@@ 07678f98 VampireSurvivors.Objects.Stage$$DebugSpawnAllEnemies
void Stage__DebugSpawnAllEnemies(Stage *self,void *a1)
{
  bool enableRandomStageTypeAndBiomes;
  System_Collections_Generic_List_T_ *self_00;
  System_Collections_Generic_List_T_ *self_01;
  void *pvVar1;
  void *source;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  Newtonsoft_Json_Linq_JObject *in_x3;
  void *in_x5;
  int minute;
  Newtonsoft_Json_Linq_JObject_c *pNStack_48;
  if ((bRam000000000864f9ff & 1) == 0) {
    bRam000000000864f9ff = 1;
    a1 = extraout_x1;
  }
  pNStack_48 = NULL;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_Nullable_EnemyType___TypeInfo,a1)
  ;
  List_Nullable_Int32Enum_____ctor(self_00,_MI_List_Nullable_EnemyType____ctor__);
  self_01 = (System_Collections_Generic_List_T_ *)object_new(_List_Nullable_EnemyType___TypeInfo);
  List_Nullable_Int32Enum_____ctor(self_01,_MI_List_Nullable_EnemyType____ctor__);
  if (0 < self->_maxStageDataMinute) {
    minute = 0;
    do {
      if (self->_baseStageData == NULL) {
        enableRandomStageTypeAndBiomes = false;
      }
      else {
        enableRandomStageTypeAndBiomes = self->_baseStageData->randomMinutes != false;
      }
      in_x3 = (Newtonsoft_Json_Linq_JObject *)&stack0xffffffffffffffb8;
      Stage__GetStageDataForMinute
                (self,minute,self->_stageType,in_x3,enableRandomStageTypeAndBiomes,in_x5);
      if (pNStack_48 == NULL) goto LAB_07679140;
      pvVar1 = JToken__ToObject_object_
                         ((Newtonsoft_Json_Linq_JToken *)pNStack_48,_MI_ToObject_StageData___);
      if (pvVar1 != NULL) {
        source = Enumerable__Concat_Nullable_Int32Enum__
                           (self_00,*(void **)((long)pvVar1 + 0x170),
                            _MI_Concat_Nullable_EnemyType____);
        self_00 = Enumerable__ToList_Nullable_Int32Enum__(source,_MI_ToList_Nullable_EnemyType____);
        pvVar1 = Enumerable__Concat_Nullable_Int32Enum__
                           (self_01,*(void **)((long)pvVar1 + 0x178),
                            _MI_Concat_Nullable_EnemyType____);
        self_01 = Enumerable__ToList_Nullable_Int32Enum__(pvVar1,_MI_ToList_Nullable_EnemyType____);
      }
      minute = minute + 1;
    } while (minute < self->_maxStageDataMinute);
  }
  Stage__UpdateEnemyPools(self,self_00,self_01,in_x3);
  self->_maximum = 500;
  if (self->_stageData != NULL) {
    self->_stageData->minimum = 500;
    Stage__SpawnBoss(self,a1_00);
    Stage__SwarmCheck(self,a1_01);
    return;
  }
LAB_07679140:
  throw_null();
}
//@@ 07673cd8 VampireSurvivors.Objects.Stage$$CalculateEnemySpeed
void Stage__CalculateEnemySpeed(Stage *self,void *a1)
{
  GameManager *self_00;
  float fVar1;
  float fVar2;
  float fVar3;
  Nullable_float NStack_38;
  NStack_38.hasValue = false;
  NStack_38._1_3_ = 0;
  NStack_38.value = 0.0;
  if (self->StageMods != NULL) {
    NStack_38 = self->StageMods->EnemySpeed;
    if (((ulong)NStack_38 & 0xff) == 0) {
      fVar1 = 0.231;
    }
    else {
      fVar1 = Nullable_float___get_Value((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__)
      ;
      fVar1 = fVar1 * 0.231;
    }
    self_00 = GM_TypeInfo->statics->Core;
    if (self_00 != NULL) {
      fVar2 = GameManager__AveragePlayerCurse(self_00,NULL);
      fVar3 = self->EnemySpeedMultiplier;
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      }
      if (cRam000000000864fa79 == '\0') {
        cRam000000000864fa79 = '\x01';
      }
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      }
      GameManager_TypeInfo->statics->_enemySpeed = fVar1 * fVar2 * fVar3;
      return;
    }
  }
  throw_null();
}
//@@ 076797b0 VampireSurvivors.Objects.Stage$$RecalculateCurseAndCharm
void Stage__RecalculateCurseAndCharm(Stage *self,void *a1)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  GameManager *pVVar4;
  void *extraout_x1;
  void *a1_00;
  void *a2;
  StageData *pVVar5;
  Stages_BackgroundManager *x;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  Nullable_float NStack_48;
  if ((bRam000000000864fa01 & 1) == 0) {
    bRam000000000864fa01 = 1;
    a1 = extraout_x1;
  }
  x = self->_fancyBg;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0.0;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  fVar9 = 1.0;
  if (bVar2) {
    if (self->_fancyBg == NULL)
    goto LAB_07679a1c;
    fVar9 = self->_fancyBg->CurseMod;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 == NULL) goto LAB_07679a1c;
  fVar10 = self->BonusFrequencyModifier;
  fVar6 = GameManager__AveragePlayerCurse(pVVar4,NULL);
  if (self->StageMods == NULL) goto LAB_07679a1c;
  NStack_48 = self->StageMods->EndCycles;
  fVar7 = Nullable_float___get_Value((Nullable_float)&NStack_48,_MI_Nullable_float__get_Value__);
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 == NULL) goto LAB_07679a1c;
  fVar8 = GameManager__AveragePlayerCurse(pVVar4,NULL);
  if (self->StageMods == NULL) goto LAB_07679a1c;
  NStack_48 = self->StageMods->EndCycles;
  fVar9 = fVar9 * fVar10;
  fVar10 = Nullable_float___get_Value((Nullable_float)&NStack_48,_MI_Nullable_float__get_Value__);
  self->_minMultiplier = fVar9 * (fVar8 + fVar10);
  Stage__CalculateEnemySpeed(self,a1_00);
  if (self->_stageData == NULL) goto LAB_07679a1c;
  fVar10 = self->_stageData->frequency;
  fVar9 = fVar9 * (fVar6 + fVar7 * 0.5);
  fVar6 = 0.1;
  if (0.1 <= fVar9) {
    fVar6 = fVar9;
  }
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  fVar10 = fVar10 / fVar6;
  fVar9 = GameManager_TypeInfo->statics->GAME_INTENSITY;
  if (fVar9 <= 0.0) {
LAB_0767998c:
    bVar2 = false;
  }
  else {
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      fVar9 = GameManager_TypeInfo->statics->GAME_INTENSITY;
    }
    if (1.0 <= fVar9) goto LAB_0767998c;
    if (self->_stageData == NULL) goto LAB_07679a1c;
    if (1000.0 <= self->_stageData->frequency) goto LAB_0767998c;
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      fVar9 = GameManager_TypeInfo->statics->GAME_INTENSITY;
    }
    bVar2 = true;
    fVar10 = fVar10 * (1.0 / fVar9);
  }
  iVar3 = *(int *)&GameManager_TypeInfo->field_0xe4;
  self->_effectiveSpawnFrequency = fVar10;
  if (iVar3 == 0) {
  }
  GameManager__RefreshIntensityStrengthFactor(bVar2,NULL);
  iVar3 = Stage__GetCharmForMinute(self,self->_currentMinute,a2);
  pVVar5 = self->_stageData;
  if (pVVar5 != NULL) {
    iVar1 = pVVar5->minimum;
    self->_maximum = self->_defaultMaximum + iVar3;
    pVVar5->minimum = iVar1 + iVar3;
    return;
  }
LAB_07679a1c:
  throw_null();
}
//@@ 07679d5c VampireSurvivors.Objects.Stage$$ResetStageMinimumSpawnToDefault
void Stage__ResetStageMinimumSpawnToDefault(Stage *self,void *a1)
{
  bool bVar1;
  void *in_x6;
  undefined1 auStack_20 [8];
  StageData_c *pVStack_18;
  auStack_20 = (undefined1  [8])0x0;
  pVStack_18 = NULL;
  if (self->_baseStageData == NULL) {
    bVar1 = false;
  }
  else {
    bVar1 = self->_baseStageData->randomMinutes != false;
  }
  bVar1 = Stage__GetStageDataForMinute
                    (self,0,self->_stageType,
                     (StageData *)&stack0xffffffffffffffe8,
                     (Newtonsoft_Json_Linq_JObject *)auStack_20,bVar1,in_x6);
  if (bVar1) {
    if ((pVStack_18 == NULL) ||
       (self->_stageData == NULL)) {
      throw_null();
    }
    self->_stageData->minimum = *(int *)&pVStack_18[1].field_0x28;
  }
  return;
}
//@@ 07679dec VampireSurvivors.Objects.Stage$$ResetStageMaximumSpawnToDefault
void Stage__ResetStageMaximumSpawnToDefault(Stage *self,void *a1)
{
  self->_maximum = self->_defaultMaximum;
  return;
}
//@@ 07679df8 VampireSurvivors.Objects.Stage$$SetSpawnType
void Stage__SetSpawnType(Stage *self,int type,void *a2)
{
  self->_spawnType = type;
  return;
}
//@@ 07679e00 VampireSurvivors.Objects.Stage$$SetWallsCheckDestructibleAndEnemiesLogic
void Stage__SetWallsCheckDestructibleAndEnemiesLogic
               (Stage *self,bool value,void *a2)
{
  self->_hasWallsCheckDestructibleLogic = value;
  self->_hasTileSet = value;
  return;
}
//@@ 07679e0c VampireSurvivors.Objects.Stage$$StartTimers
void Stage__StartTimers(Stage *self,void *a1)
{
  TimerSystem_Timer *pVVar1;
  System_Action *pSVar2;
  StageData *pVVar3;
  float fVar4;
  pVVar1 = self->_spawnTimer;
  if (pVVar1 != NULL) {
    Timer__Cancel(pVVar1,NULL);
  }
  fVar4 = self->_effectiveSpawnFrequency;
  pSVar2 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(pSVar2,self,(int)_MI__StartTimers_b__284_0__,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     (fVar4,pSVar2,NULL,true,false,NULL,0,
                      NULL);
  self->_spawnTimer = pVVar1;
  pVVar1 = self->_destructibleTimer;
  if (pVVar1 != NULL) {
    Timer__Cancel(pVVar1,NULL);
  }
  pVVar3 = self->_baseStageData;
  if (((pVVar3 == NULL) || (pVVar3->randomMinutes == false))
     && (pVVar3 = self->_stageData, pVVar3 == NULL)) {
    throw_null();
  }
  fVar4 = pVVar3->destructibleFreq;
  pSVar2 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(pSVar2,self,(int)_MI_HandleDestructibleSpawning__,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     (fVar4,pSVar2,NULL,true,false,NULL,0,
                      NULL);
  self->_destructibleTimer = pVVar1;
  return;
}
//@@ 07679f6c VampireSurvivors.Objects.Stage$$CancelTimers
void Stage__CancelTimers(Stage *self,void *a1)
{
  if (self->_spawnTimer != NULL) {
    Timer__Cancel(self->_spawnTimer,NULL);
  }
  if (self->_destructibleTimer != NULL) {
    Timer__Cancel(self->_destructibleTimer,NULL);
    return;
  }
  return;
}
//@@ 07679fa0 VampireSurvivors.Objects.Stage$$ClosestAlive
EnemyController *
Stage__ClosestAlive(Stage *self,UnityEngine_Vector3 queryPos,float maxRange
                   ,void *a3)
{
  EnemyController *pVVar1;
  void *in_x4;
  pVVar1 = Stage__FindClosestEnemy(self,queryPos,true,maxRange,NULL,false,in_x4);
  return pVVar1;
}
//@@ 07679fb0 VampireSurvivors.Objects.Stage$$FindClosestEnemy
EnemyController *
Stage__FindClosestEnemy
          (Stage *self,UnityEngine_Vector3 queryPos,bool excludeDead,
          float maxRange,void *excludedEnemies,bool excludeProjectiles,void *a6)
{
  EnemyController *pVVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  BaseBody *pBVar3;
  EnemyController *pVVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  EnemyController *pVStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  EnemyController *pVStack_80;
  fVar7 = queryPos.y;
  fVar5 = queryPos.x;
  self_00 = self->_spawnedEnemies;
  uStack_90 = 0;
  uStack_88 = 0;
  pVStack_80 = NULL;
  if ((self_00 == NULL) ||
     (self_00->_size == 0)) {
    pVVar4 = NULL;
  }
  else {
    fVar9 = (float)NEON_fminnm(maxRange * maxRange,0x7f7fffff);
    if (excludeDead) {
      List_object___GetEnumerator(self_00,_MI_List_EnemyController__GetEnumerator__);
      pVStack_80 = pVStack_98;
      pVVar4 = NULL;
LAB_0767a0d4:
      bVar2 = Enumerator_object___MoveNext
                        ((int)&uStack_90,_MI_Enumerator_EnemyController__MoveNext__);
      pVVar1 = pVStack_80;
      if (bVar2) {
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar1,NULL,
                                    NULL);
        if (!bVar2) {
          if (pVVar1 == NULL) {
            throw_null();
          }
          if (((pVVar1->IsDead == false) && (pBVar3 = pVVar1->body, pBVar3 != NULL)) &&
             ((!excludeProjectiles || (pVVar1->IsProjectile == false)))) {
            if (excludedEnemies != NULL) {
              bVar2 = HashSet_object___Contains
                                (excludedEnemies,pVVar1,_MI_HashSet_EnemyController__Contains__);
              if (bVar2) goto LAB_0767a0d4;
              pBVar3 = pVVar1->body;
              if (pBVar3 == NULL) {
                throw_null();
              }
            }
            fVar6 = fVar5 - (pBVar3->_center).x;
            fVar8 = fVar7 - (pBVar3->_center).y;
            fVar6 = fVar6 * fVar6 + fVar8 * fVar8;
            if (fVar6 < fVar9) {
              fVar9 = fVar6;
              pVVar4 = pVVar1;
            }
          }
        }
        goto LAB_0767a0d4;
      }
    }
    else {
      List_object___GetEnumerator(self_00,_MI_List_EnemyController__GetEnumerator__);
      pVStack_80 = pVStack_98;
      pVVar4 = NULL;
LAB_0767a1cc:
      bVar2 = Enumerator_object___MoveNext
                        ((int)&uStack_90,_MI_Enumerator_EnemyController__MoveNext__);
      pVVar1 = pVStack_80;
      if (bVar2) {
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar1,NULL,
                                    NULL);
        if (!bVar2) {
          if (pVVar1 == NULL) {
            throw_null();
          }
          pBVar3 = pVVar1->body;
          if ((pBVar3 != NULL) &&
             ((!excludeProjectiles || (pVVar1->IsProjectile == false)))) {
            if (excludedEnemies != NULL) {
              bVar2 = HashSet_object___Contains
                                (excludedEnemies,pVVar1,_MI_HashSet_EnemyController__Contains__);
              if (bVar2) goto LAB_0767a1cc;
              pBVar3 = pVVar1->body;
              if (pBVar3 == NULL) {
                throw_null();
              }
            }
            fVar6 = fVar5 - (pBVar3->_center).x;
            fVar8 = fVar7 - (pBVar3->_center).y;
            fVar6 = fVar6 * fVar6 + fVar8 * fVar8;
            if (fVar6 < fVar9) {
              fVar9 = fVar6;
              pVVar4 = pVVar1;
            }
          }
        }
        goto LAB_0767a1cc;
      }
    }
    Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_EnemyController__Dispose__);
  }
  return pVVar4;
}
//@@ 0767a388 VampireSurvivors.Objects.Stage$$GetClosestEnemiesSorted
void * Stage__GetClosestEnemiesSorted
                 (Stage *self,UnityEngine_Vector3 queryPos,bool excludeDead
                 ,float maxRange,void *a4)
{
  uint uVar1;
  long lVar2;
  UnityEngine_Object *pUVar3;
  bool bVar4;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar5;
  void *pvVar6;
  undefined8 *puVar7;
  void *pvVar8;
  long lVar9;
  System_Func_T__TResult_ *self_00;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Object *pUStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  UnityEngine_Object *pUStack_60;
  fVar12 = queryPos.y;
  fVar10 = queryPos.x;
  pLVar5 = self->_spawnedEnemies;
  uStack_70 = 0;
  uStack_68 = 0;
  pUStack_60 = NULL;
  if ((pLVar5 != NULL) &&
     (pLVar5->_size != 0)) {
    pvVar6 = (void *)object_new(_List_EnemyController__TypeInfo);
    List_object____ctor(pvVar6,_MI_List_EnemyController___ctor__);
    fVar14 = (float)NEON_fminnm(maxRange * maxRange,0x7f7fffff);
    if (excludeDead) {
      if (self->_spawnedEnemies == NULL)
      {
LAB_0767a834:
        throw_null();
      }
      List_object___GetEnumerator(self->_spawnedEnemies,_MI_List_EnemyController__GetEnumerator__);
      pUStack_60 = pUStack_78;
LAB_0767a510:
      bVar4 = Enumerator_object___MoveNext
                        ((int)&uStack_70,_MI_Enumerator_EnemyController__MoveNext__);
      pUVar3 = pUStack_60;
      if (bVar4) {
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar4 = Object__op_Equality(pUVar3,NULL,NULL);
        if (!bVar4) {
          if (pUVar3 == NULL) {
            throw_null();
          }
          if (((*(char *)((long)&pUVar3[0x24].m_CachedPtr.m_value + 4) == '\0') &&
              (pvVar8 = pUVar3[1].m_CachedPtr.m_value, pvVar8 != NULL)) &&
             (fVar11 = fVar10 - *(float *)((long)pvVar8 + 0x70),
             fVar13 = fVar12 - *(float *)((long)pvVar8 + 0x74),
             fVar11 = fVar11 * fVar11 + fVar13 * fVar13, fVar11 < fVar14)) {
            *(float *)&pUVar3[0x1e].klass = fVar11;
            lVar2 = _MI_List_EnemyController__Add__;
            if (pvVar6 != NULL) {
              lVar9 = *(long *)((long)pvVar6 + 0x10);
              *(int *)((long)pvVar6 + 0x1c) = *(int *)((long)pvVar6 + 0x1c) + 1;
              if (lVar9 != 0) {
                uVar1 = *(uint *)((long)pvVar6 + 0x18);
                if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                  *(uint *)((long)pvVar6 + 0x18) = uVar1 + 1;
                  puVar7 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar7 = pUVar3;
                }
                else {
                  List_object___AddWithResize
                            (pvVar6,pUVar3,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
                goto LAB_0767a510;
              }
            }
            throw_null();
          }
        }
        goto LAB_0767a510;
      }
    }
    else {
      if (self->_spawnedEnemies == NULL)
      goto LAB_0767a834;
      List_object___GetEnumerator(self->_spawnedEnemies,_MI_List_EnemyController__GetEnumerator__);
      pUStack_60 = pUStack_78;
LAB_0767a684:
      bVar4 = Enumerator_object___MoveNext
                        ((int)&uStack_70,_MI_Enumerator_EnemyController__MoveNext__);
      pUVar3 = pUStack_60;
      if (bVar4) {
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar4 = Object__op_Equality(pUVar3,NULL,NULL);
        if (!bVar4) {
          if (pUVar3 == NULL) {
            throw_null();
          }
          pvVar8 = pUVar3[1].m_CachedPtr.m_value;
          if ((pvVar8 != NULL) &&
             (fVar11 = fVar10 - *(float *)((long)pvVar8 + 0x70),
             fVar13 = fVar12 - *(float *)((long)pvVar8 + 0x74),
             fVar11 = fVar11 * fVar11 + fVar13 * fVar13, fVar11 < fVar14)) {
            *(float *)&pUVar3[0x1e].klass = fVar11;
            lVar2 = _MI_List_EnemyController__Add__;
            if (pvVar6 != NULL) {
              lVar9 = *(long *)((long)pvVar6 + 0x10);
              *(int *)((long)pvVar6 + 0x1c) = *(int *)((long)pvVar6 + 0x1c) + 1;
              if (lVar9 != 0) {
                uVar1 = *(uint *)((long)pvVar6 + 0x18);
                if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                  *(uint *)((long)pvVar6 + 0x18) = uVar1 + 1;
                  puVar7 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar7 = pUVar3;
                }
                else {
                  List_object___AddWithResize
                            (pvVar6,pUVar3,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
                goto LAB_0767a684;
              }
            }
            throw_null();
          }
        }
        goto LAB_0767a684;
      }
    }
    Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_EnemyController__Dispose__);
    puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    self_00 = (System_Func_T__TResult_ *)puVar7[4];
    if (self_00 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar8 = (void *)*puVar7;
      self_00 = (System_Func_T__TResult_ *)object_new(_Func_EnemyController__float__TypeInfo);
      Func_object__float____ctor
                (self_00,pvVar8,(int)_MI___c__GetClosestEnemiesSorted_b__289_0__,NULL);
      puVar7 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x20);
      *puVar7 = self_00;
    }
    pvVar6 = Enumerable__OrderBy_object__float_
                       (pvVar6,self_00,_MI_OrderBy_EnemyController__float___);
    pLVar5 = Enumerable__ToList_object_(pvVar6,_MI_ToList_EnemyController___);
  }
  return pLVar5;
}
//@@ 0767a8bc VampireSurvivors.Objects.Stage$$GetEnemiesInCone
void * Stage__GetEnemiesInCone
                 (Stage *self,UnityEngine_Vector2 inDir,
                 UnityEngine_Vector2 fromPos,float maxAngleFar,float maxAngleClose,
                 float farDistanceThreshold,bool prioritiseClosest,bool ignoreProjectiles,void *a8)
{
  List_VampireSurvivors_Objects_Characters_EnemyController **ppLVar1;
  char cVar2;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar3;
  UnityEngine_Component *self_00;
  UnityEngine_Transform *self_01;
  System_Comparison_T_ *self_02;
  void *a3;
  int index;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  fVar8 = inDir.y;
  fVar4 = inDir.x;
  a3 = (void *)(ulong)ignoreProjectiles;
  pLVar3 = Stage__GetAllEnemiesInScreenBounds(self,0.0,ignoreProjectiles,a3);
  ppLVar1 = &self->_queryEnemiesCache;
  self->_queryEnemiesCache = pLVar3;
  pLVar3 = self->_queryEnemiesCache;
  if (pLVar3 != NULL) {
    index = pLVar3->_size;
    if (index != 0) {
      if (-1 < index + -1) {
        do {
          if (*ppLVar1 == NULL)
          goto LAB_0767ac48;
          index = index + -1;
          self_00 = List_object___get_Item(*ppLVar1,index,_MI_List_EnemyController__get_Item__);
          if ((self_00 == NULL) ||
             (self_01 = Component__get_transform(self_00,NULL),
             self_01 == NULL)) goto LAB_0767ac48;
          UVar12 = Transform__get_position(self_01,NULL);
          cVar2 = cRam000000000862ef6c;
          fVar9 = UVar12.x - fromPos.x;
          fVar10 = UVar12.y - fromPos.y;
          fVar11 = fVar9 * fVar9 + fVar10 * fVar10;
          *(float *)&self_00[0x1e].klass = fVar11;
          if (cVar2 == '\0') {
            cRam000000000862ef6c = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar11 = SQRT(fVar11);
          if (fVar11 <= 1e-05) {
            if (cRam000000000862ef70 == '\0') {
              cRam000000000862ef70 = '\x01';
            }
            fVar9 = **(float **)(_Vector2_TypeInfo + 0xb8);
            fVar10 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
          }
          else {
            fVar9 = fVar9 / fVar11;
            fVar10 = fVar10 / fVar11;
          }
          fVar5 = *(float *)&self_00[0x1e].klass / (farDistanceThreshold * farDistanceThreshold);
          fVar11 = 1.0;
          if (fVar5 <= 1.0) {
            fVar11 = fVar5;
          }
          fVar6 = 0.0;
          if (0.0 <= fVar5) {
            fVar6 = fVar11;
          }
          fVar11 = 0.0;
          if (0.0 <= fVar6) {
            fVar11 = fVar6;
          }
          if (cRam000000000862f2a5 == '\0') {
            cRam000000000862f2a5 = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar5 = SQRT((fVar4 * fVar4 + fVar8 * fVar8) * (fVar9 * fVar9 + fVar10 * fVar10));
          fVar6 = 0.0;
          if (1e-15 <= fVar5) {
            fVar5 = (fVar4 * fVar9 + fVar8 * fVar10) / fVar5;
            fVar9 = 1.0;
            if (fVar5 <= 1.0) {
              fVar9 = fVar5;
            }
            fVar10 = -1.0;
            if (-1.0 <= fVar5) {
              fVar10 = fVar9;
            }
            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            }
            dVar7 = (double)func_0x07bc5d00((double)fVar10);
            fVar6 = (float)dVar7 * 57.29578;
          }
          if ((maxAngleFar - maxAngleClose) * fVar11 + maxAngleClose < fVar6) {
            if (*ppLVar1 == NULL)
            goto LAB_0767ac48;
            List_object___RemoveAt(*ppLVar1,index,_MI_List_EnemyController__RemoveAt__);
          }
        } while (0 < index);
        pLVar3 = *ppLVar1;
        if (pLVar3 == NULL)
        goto LAB_0767ac48;
      }
      if ((pLVar3->_size != 0) && (prioritiseClosest)) {
        self_02 = (System_Comparison_T_ *)object_new(_Comparison_EnemyController__TypeInfo);
        Comparison_object____ctor
                  (self_02,NULL,(int)_MI__GetEnemiesInCone_g__SortTargetsFromDistance_290_0__
                   ,NULL);
        List_object___Sort(pLVar3,self_02,_MI_List_EnemyController__Sort__);
        pLVar3 = *ppLVar1;
      }
    }
    return pLVar3;
  }
LAB_0767ac48:
  throw_null();
}
//@@ 0767afbc VampireSurvivors.Objects.Stage$$PickRandomEnemy
UnityEngine_Transform * Stage__PickRandomEnemy(Stage *self,void *a1)
{
  int index;
  void *pvVar1;
  UnityEngine_Transform *pUVar2;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  self_00 = self->_spawnedEnemies;
  if ((self_00 != NULL) &&
     (0 < self_00->_size)) {
    index = Random__Range(0,self_00->_size,NULL);
    pvVar1 = List_object___get_Item(self_00,index,_MI_List_EnemyController__get_Item__);
    if ((pvVar1 != NULL) &&
       (*(UnityEngine_Component **)((long)pvVar1 + 0x70) != NULL)) {
      pUVar2 = Component__get_transform
                         (*(UnityEngine_Component **)((long)pvVar1 + 0x70),NULL);
      return pUVar2;
    }
    throw_null();
  }
  return self->_cachedTransform;
}
//@@ 0767b05c VampireSurvivors.Objects.Stage$$PickRandomEnemyInScreenBounds
UnityEngine_Transform *
Stage__PickRandomEnemyInScreenBounds(Stage *self,void *a1)
{
  Geom_Rectangle *self_00;
  UnityEngine_Transform *pUVar1;
  void *extraout_x1;
  void *in_x2;
  UnityEngine_Camera *camera;
  UnityEngine_Bounds UStack_58;
  if ((bRam000000000864fa07 & 1) == 0) {
    bRam000000000864fa07 = 1;
    a1 = extraout_x1;
  }
  camera = self->_mainCamera;
  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
  }
  CameraExtensions__OrthographicBounds(&UStack_58,camera,NULL);
  self_00 = (Geom_Rectangle *)object_new(Rectangle_TypeInfo);
  Rectangle___ctor(self_00,UStack_58.m_Center.x - UStack_58.m_Extents.x,
                   UStack_58.m_Center.y - UStack_58.m_Extents.y,
                   UStack_58.m_Extents.x + UStack_58.m_Extents.x,
                   UStack_58.m_Extents.y + UStack_58.m_Extents.y,NULL);
  pUVar1 = Stage__PickRandomEnemyInRectBounds(self,self_00,in_x2);
  return pUVar1;
}
//@@ 0767b134 VampireSurvivors.Objects.Stage$$PickRandomEnemyInRectBounds
UnityEngine_Transform *
Stage__PickRandomEnemyInRectBounds
          (Stage *self,Geom_Rectangle *_rect,
          void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ArcadePhysics *self_00;
  void *self_01;
  void *pvVar5;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar6;
  GameManager *pVVar7;
  Array_VampireSurvivors_Objects_Characters_EnemyController *pAVar8;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_02;
  UnityEngine_Object *x_00;
  EnemyController *self_03;
  UnityEngine_Component *pUVar9;
  if (_rect == NULL) {
    return NULL;
  }
  if (cRam00000000086360fb == '\0') {
    cRam00000000086360fb = '\x01';
  }
  pVVar7 = GM_TypeInfo->statics->Core;
  if ((pVVar7 != NULL) &&
     (self_00 = ArcadePhysics_TypeInfo->statics->s_instance, self_00 != NULL)) {
    self_01 = ArcadePhysics__OverlapRect
                        (self_00,_rect->_x,_rect->_y,_rect->_width,_rect->_height,true,false,
                         (Group *)pVVar7->Enemies,NULL);
    self_02 = self->_queryEnemiesCache;
    if (self_02 != NULL) {
      iVar4 = self_02->_size;
      self_02->_size = 0;
      self_02->_version = self_02->_version + 1;
      if (0 < iVar4) {
        Array__Clear((System_Array *)self_02->_items,0,iVar4,NULL);
        self_02 = self->_queryEnemiesCache;
      }
      if (self_01 != NULL) {
        iVar4 = *(int *)((long)self_01 + 0x18);
        if (-1 < iVar4 + -1) {
          do {
            iVar4 = iVar4 + -1;
            pvVar5 = List_object___get_Item(self_01,iVar4,_MI_List_BaseBody__get_Item__);
            if (pvVar5 == NULL) {
              pUVar9 = NULL;
            }
            else {
              pUVar9 = *(UnityEngine_Component **)((long)pvVar5 + 0x38);
            }
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)pUVar9,NULL,NULL);
            self_03 = NULL;
            if (bVar3) {
              if (pUVar9 == NULL) goto LAB_0767b478;
              self_03 = Component__GetComponent_object_(pUVar9,_MI_GetComponent_EnemyController___);
            }
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)self_03,NULL,NULL);
            if (bVar3) {
              if (self_03 == NULL)
              goto LAB_0767b478;
              bVar3 = EnemyController__IsUnitDead(self_03,NULL);
              lVar2 = _MI_List_EnemyController__Add__;
              if (!bVar3) {
                if (self_02 == NULL)
                goto LAB_0767b478;
                pAVar8 = self_02->_items;
                self_02->_version = self_02->_version + 1;
                if (pAVar8 == NULL)
                goto LAB_0767b478;
                uVar1 = self_02->_size;
                if (uVar1 < (uint)pAVar8->length) {
                  self_02->_size = uVar1 + 1;
                  pAVar8->items[(int)uVar1] = self_03;
                }
                else {
                  List_object___AddWithResize
                            (self_02,self_03,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
              }
            }
          } while (0 < iVar4);
        }
        if (self_02 != NULL) {
          if (0 < self_02->_size) {
            iVar4 = Random__Range(0,self_02->_size,NULL);
            x = List_object___get_Item(self_02,iVar4,_MI_List_EnemyController__get_Item__);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality(x,NULL,NULL);
            if (bVar3) {
              if (x != NULL) {
                x_00 = x[4].m_CachedPtr.m_value;
                if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                }
                bVar3 = Object__op_Inequality(x_00,NULL,NULL);
                if (!bVar3) {
                  return NULL;
                }
                pUVar9 = x[4].m_CachedPtr.m_value;
                if (pUVar9 != NULL) {
                  pUVar6 = Component__get_transform(pUVar9,NULL);
                  return pUVar6;
                }
              }
              goto LAB_0767b478;
            }
          }
          return NULL;
        }
      }
    }
  }
LAB_0767b478:
  throw_null();
}
//@@ 0767b47c VampireSurvivors.Objects.Stage$$TryPickRandomEnemyControllerInScreenBounds
bool Stage__TryPickRandomEnemyControllerInScreenBounds
               (Stage *self,
               EnemyController *enemyController,void *a2)
{
  bool bVar1;
  int index;
  void *self_00;
  void *pvVar2;
  EnemyController_c *pVVar3;
  self_00 = Stage__GetAllEnemiesInScreenBounds(self,0.0,false,a2);
  pvVar2 = Stage__GetAllEnemiesInScreenBounds(self,0.0,false,a2);
  if (pvVar2 != NULL) {
    index = Random__Range(0,*(int *)((long)pvVar2 + 0x18),NULL);
    if (self_00 != NULL) {
      pVVar3 = List_object___get_Item(self_00,index,_MI_List_EnemyController__get_Item__);
      enemyController->klass = pVVar3;
      pVVar3 = enemyController->klass;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar3,NULL,NULL);
      return bVar1;
    }
  }
  throw_null();
}
//@@ 0767b56c VampireSurvivors.Objects.Stage$$GetEnemyBodiesInRect
void Stage__GetEnemyBodiesInRect
               (Stage *self,
               Geom_Rectangle *_rect,void *list,void *a3)
{
  uint uVar1;
  bool bVar2;
  ArcadePhysics *self_00;
  void *self_01;
  void *item;
  void *self_02;
  long lVar3;
  GameManager *pVVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  UnityEngine_Component *self_03;
  EnemyController *self_04;
  if (_rect == NULL) {
    return;
  }
  lVar3 = *(long *)list;
  if (lVar3 != 0) {
    iVar7 = *(int *)(lVar3 + 0x18);
    *(undefined4 *)(lVar3 + 0x18) = 0;
    *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
    if (0 < iVar7) {
      Array__Clear(*(System_Array **)(lVar3 + 0x10),0,iVar7,NULL);
    }
    if (cRam00000000086360fb == '\0') {
      cRam00000000086360fb = '\x01';
    }
    pVVar4 = GM_TypeInfo->statics->Core;
    if (((pVVar4 != NULL) &&
        (self_00 = ArcadePhysics_TypeInfo->statics->s_instance, self_00 != NULL)) &&
       (self_01 = ArcadePhysics__OverlapRect
                            (self_00,_rect->_x,_rect->_y,_rect->_width,_rect->_height,true,false,
                             (Group *)pVVar4->Enemies,NULL), self_01 != NULL)) {
      iVar7 = *(int *)((long)self_01 + 0x18);
      if (iVar7 + -1 < 0) {
        return;
      }
      do {
        iVar7 = iVar7 + -1;
        item = List_object___get_Item(self_01,iVar7,_MI_List_BaseBody__get_Item__);
        if (item == NULL) {
          self_03 = NULL;
        }
        else {
          self_03 = *(UnityEngine_Component **)((long)item + 0x38);
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)self_03,NULL,NULL);
        self_04 = NULL;
        if (bVar2) {
          if (self_03 == NULL) break;
          self_04 = Component__GetComponent_object_(self_03,_MI_GetComponent_EnemyController___);
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)self_04,NULL,NULL);
        if (bVar2) {
          if (self_04 == NULL) break;
          bVar2 = EnemyController__IsUnitDead(self_04,NULL);
          lVar3 = _MI_List_BaseBody__Add__;
          if (!bVar2) {
            self_02 = *(void **)list;
            if (self_02 == NULL) break;
            lVar5 = *(long *)((long)self_02 + 0x10);
            *(int *)((long)self_02 + 0x1c) = *(int *)((long)self_02 + 0x1c) + 1;
            if (lVar5 == 0) break;
            uVar1 = *(uint *)((long)self_02 + 0x18);
            if (uVar1 < *(uint *)(lVar5 + 0x18)) {
              *(uint *)((long)self_02 + 0x18) = uVar1 + 1;
              puVar6 = (undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
              *puVar6 = item;
            }
            else {
              List_object___AddWithResize
                        (self_02,item,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
        if (iVar7 < 1) {
          return;
        }
      } while( true );
    }
  }
  throw_null();
}
//@@ 0767b7ec VampireSurvivors.Objects.Stage$$GetBodyOfGroupInRect
bool Stage__GetBodyOfGroupInRect
               (Stage *self,Geom_Rectangle *rect
               ,PhysicsGroup *group,void *list,void *a4)
{
  int length;
  ArcadePhysics *self_00;
  void *pvVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Color colour;
  if ((rect != NULL) && (group != NULL))
  {
    fVar3 = rect->_x;
    fVar4 = rect->_y;
    fVar5 = rect->_width;
    fVar6 = rect->_height;
    if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
    }
    colour.b = 0.0;
    colour.a = 1.0;
    colour.r = 1.0;
    colour.g = 0.0;
    VSDebug__DrawDebugRect
              ((double)fVar3,(double)fVar4,(double)fVar5,(double)fVar6,colour,NULL);
    lVar2 = *(long *)list;
    if (lVar2 != 0) {
      length = *(int *)(lVar2 + 0x18);
      *(undefined4 *)(lVar2 + 0x18) = 0;
      *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
      if (0 < length) {
        Array__Clear(*(System_Array **)(lVar2 + 0x10),0,length,NULL);
      }
      if (cRam00000000086360fb == '\0') {
        cRam00000000086360fb = '\x01';
      }
      self_00 = ArcadePhysics_TypeInfo->statics->s_instance;
      if (self_00 != NULL) {
        pvVar1 = ArcadePhysics__OverlapRect
                           (self_00,rect->_x,rect->_y,rect->_width,rect->_height,true,false,
                            (Group *)group,NULL);
        *(void **)list = pvVar1;
        if (*(long *)list != 0) {
          return 0 < *(int *)(*(long *)list + 0x18);
        }
      }
    }
    throw_null();
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__LogError(_STR__Failed_to_get_body_of_group_in_rect__re,NULL);
  return false;
}
//@@ 0767b9a0 VampireSurvivors.Objects.Stage$$PickRandomEnemyInCircle
UnityEngine_Transform *
Stage__PickRandomEnemyInCircle
          (Stage *self,Unity_Mathematics_float2 position,float radius,
          void *a3)
{
  int index;
  void *pvVar1;
  UnityEngine_Transform *pUVar2;
  void *in_x3;
  pvVar1 = Stage__GetEnemiesInCircle(self,position,radius,NULL,false,in_x3);
  if (pvVar1 != NULL) {
    if (*(int *)((long)pvVar1 + 0x18) < 1) {
      return NULL;
    }
    index = Random__Range(0,*(int *)((long)pvVar1 + 0x18),NULL);
    pvVar1 = List_object___get_Item(pvVar1,index,_MI_List_EnemyController__get_Item__);
    if ((pvVar1 != NULL) &&
       (*(UnityEngine_Component **)((long)pvVar1 + 0x70) != NULL)) {
      pUVar2 = Component__get_transform
                         (*(UnityEngine_Component **)((long)pvVar1 + 0x70),NULL);
      return pUVar2;
    }
  }
  throw_null();
}
//@@ 0767bd58 VampireSurvivors.Objects.Stage$$PickRandomEnemyControllerInCircle
EnemyController *
Stage__PickRandomEnemyControllerInCircle
          (Stage *self,Unity_Mathematics_float2 position,float radius,
          void *a3)
{
  int index;
  void *self_00;
  EnemyController *pVVar1;
  void *in_x3;
  self_00 = Stage__GetEnemiesInCircle(self,position,radius,NULL,false,in_x3);
  if (self_00 != NULL) {
    if (0 < *(int *)((long)self_00 + 0x18)) {
      index = Random__Range(0,*(int *)((long)self_00 + 0x18),NULL);
      pVVar1 = List_object___get_Item(self_00,index,_MI_List_EnemyController__get_Item__);
      return pVVar1;
    }
    return NULL;
  }
  throw_null();
}
//@@ 0767ba80 VampireSurvivors.Objects.Stage$$GetEnemiesInCircle
void * Stage__GetEnemiesInCircle
                 (Stage *self,Unity_Mathematics_float2 position,
                 float radius,void *blockList,bool excludeProjectiles,void *a5)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  ArcadePhysics *self_00;
  void *self_01;
  void *pvVar4;
  GameManager *pVVar5;
  Array_VampireSurvivors_Objects_Characters_EnemyController *pAVar6;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_02;
  int iVar7;
  EnemyController *self_03;
  UnityEngine_Component *self_04;
  if (cRam00000000086360fb == '\0') {
    cRam00000000086360fb = '\x01';
  }
  pVVar5 = GM_TypeInfo->statics->Core;
  if ((pVVar5 != NULL) &&
     (self_00 = ArcadePhysics_TypeInfo->statics->s_instance, self_00 != NULL)) {
    self_01 = ArcadePhysics__OverlapCirc
                        (self_00,position.x,position.y,radius,true,false,(Group *)pVVar5->Enemies,
                         NULL);
    self_02 = self->_queryEnemiesCache;
    if (self_02 != NULL) {
      iVar7 = self_02->_size;
      self_02->_size = 0;
      self_02->_version = self_02->_version + 1;
      if (0 < iVar7) {
        Array__Clear((System_Array *)self_02->_items,0,iVar7,NULL);
        self_02 = self->_queryEnemiesCache;
      }
      if (self_01 != NULL) {
        iVar7 = *(int *)((long)self_01 + 0x18);
        if (-1 < iVar7 + -1) {
          do {
            iVar7 = iVar7 + -1;
            pvVar4 = List_object___get_Item(self_01,iVar7,_MI_List_BaseBody__get_Item__);
            if (pvVar4 == NULL) {
              self_04 = NULL;
            }
            else {
              self_04 = *(UnityEngine_Component **)((long)pvVar4 + 0x38);
            }
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)self_04,NULL,NULL);
            self_03 = NULL;
            if (bVar3) {
              if (self_04 == NULL) goto LAB_0767bd54;
              self_03 = Component__GetComponent_object_(self_04,_MI_GetComponent_EnemyController___)
              ;
            }
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)self_03,NULL,NULL);
            if (bVar3) {
              if (self_03 == NULL)
              goto LAB_0767bd54;
              bVar3 = EnemyController__IsUnitDead(self_03,NULL);
              if (((!bVar3) && ((!excludeProjectiles || (self_03->IsProjectile == false)))) &&
                 ((blockList == NULL ||
                  (bVar3 = HashSet_object___Contains
                                     (blockList,self_03,_MI_HashSet_EnemyController__Contains__),
                  !bVar3)))) {
                lVar2 = _MI_List_EnemyController__Add__;
                if (self_02 == NULL)
                goto LAB_0767bd54;
                pAVar6 = self_02->_items;
                self_02->_version = self_02->_version + 1;
                if (pAVar6 == NULL)
                goto LAB_0767bd54;
                uVar1 = self_02->_size;
                if (uVar1 < (uint)pAVar6->length) {
                  self_02->_size = uVar1 + 1;
                  pAVar6->items[(int)uVar1] = self_03;
                }
                else {
                  List_object___AddWithResize
                            (self_02,self_03,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
              }
            }
          } while (0 < iVar7);
        }
        return self_02;
      }
    }
  }
LAB_0767bd54:
  throw_null();
}
//@@ 0767be24 VampireSurvivors.Objects.Stage$$GetEnemiesInCircleWithSkill
void * Stage__GetEnemiesInCircleWithSkill
                 (Stage *self,Unity_Mathematics_float2 position,
                 float radius,int skillType,void *a4)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  ArcadePhysics *self_00;
  void *self_01;
  void *pvVar4;
  GameManager *pVVar5;
  Array_VampireSurvivors_Objects_Characters_EnemyController *pAVar6;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_02;
  int iVar7;
  EnemyController *self_03;
  UnityEngine_Component *self_04;
  Skills_Skill_c *pWStack_78;
  pWStack_78 = NULL;
  if (cRam00000000086360fb == '\0') {
    cRam00000000086360fb = '\x01';
  }
  pVVar5 = GM_TypeInfo->statics->Core;
  if ((pVVar5 != NULL) &&
     (self_00 = ArcadePhysics_TypeInfo->statics->s_instance, self_00 != NULL)) {
    self_01 = ArcadePhysics__OverlapCirc
                        (self_00,position.x,position.y,radius,true,false,(Group *)pVVar5->Enemies,
                         NULL);
    self_02 = self->_queryEnemiesCache;
    if (self_02 != NULL) {
      iVar7 = self_02->_size;
      self_02->_size = 0;
      self_02->_version = self_02->_version + 1;
      if (0 < iVar7) {
        Array__Clear((System_Array *)self_02->_items,0,iVar7,NULL);
        self_02 = self->_queryEnemiesCache;
      }
      if (self_01 != NULL) {
        iVar7 = *(int *)((long)self_01 + 0x18);
        if (-1 < iVar7 + -1) {
          do {
            iVar7 = iVar7 + -1;
            pvVar4 = List_object___get_Item(self_01,iVar7,_MI_List_BaseBody__get_Item__);
            if (pvVar4 == NULL) {
              self_04 = NULL;
            }
            else {
              self_04 = *(UnityEngine_Component **)((long)pvVar4 + 0x38);
            }
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)self_04,NULL,NULL);
            self_03 = NULL;
            if (bVar3) {
              if (self_04 == NULL) goto LAB_0767c0e0;
              self_03 = Component__GetComponent_object_(self_04,_MI_GetComponent_EnemyController___)
              ;
            }
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)self_03,NULL,NULL);
            if (bVar3) {
              if (self_03 == NULL)
              goto LAB_0767c0e0;
              bVar3 = EnemyController__IsUnitDead(self_03,NULL);
              if ((!bVar3) &&
                 (bVar3 = EnemyController__TryGetSkill
                                    (self_03,skillType,(Skills_Skill *)&pWStack_78,
                                     NULL), lVar2 = _MI_List_EnemyController__Add__, bVar3))
              {
                if (self_02 == NULL)
                goto LAB_0767c0e0;
                pAVar6 = self_02->_items;
                self_02->_version = self_02->_version + 1;
                if (pAVar6 == NULL)
                goto LAB_0767c0e0;
                uVar1 = self_02->_size;
                if (uVar1 < (uint)pAVar6->length) {
                  self_02->_size = uVar1 + 1;
                  pAVar6->items[(int)uVar1] = self_03;
                }
                else {
                  List_object___AddWithResize
                            (self_02,self_03,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
              }
            }
          } while (0 < iVar7);
        }
        return self_02;
      }
    }
  }
LAB_0767c0e0:
  throw_null();
}
//@@ 0767c0e4 VampireSurvivors.Objects.Stage$$GetEnemyInCircleWithMostHp
EnemyController *
Stage__GetEnemyInCircleWithMostHp
          (Stage *self,Unity_Mathematics_float2 position,float radius,
          bool ignoreProjectiles,void *a4)
{
  bool bVar1;
  ArcadePhysics *self_00;
  void *self_01;
  void *pvVar2;
  float fVar3;
  GameManager *pVVar4;
  int index;
  EnemyController *pVVar5;
  EnemyController *self_02;
  UnityEngine_Component *self_03;
  if ((bRam000000000864fa10 & 1) == 0) {
    self = (Stage *)init_metadata(&Object_TypeInfo);
    bRam000000000864fa10 = 1;
  }
  if (cRam00000000086360fb == '\0') {
    self = (Stage *)init_metadata(&ArcadePhysics_TypeInfo);
    cRam00000000086360fb = '\x01';
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    self_00 = ArcadePhysics_TypeInfo->statics->s_instance;
    self = NULL;
    if (self_00 != NULL) {
      self_01 = ArcadePhysics__OverlapCirc
                          (self_00,position.x,position.y,radius,true,false,(Group *)pVVar4->Enemies,
                           NULL);
      self = NULL;
      if (self_01 != NULL) {
        index = *(int *)((long)self_01 + 0x18);
        if (index + -1 < 0) {
          pVVar5 = NULL;
        }
        else {
          fVar3 = -3.4028235e+38;
          pVVar5 = NULL;
          do {
            index = index + -1;
            pvVar2 = List_object___get_Item(self_01,index,_MI_List_BaseBody__get_Item__);
            if (pvVar2 == NULL) {
              self_03 = NULL;
            }
            else {
              self_03 = *(UnityEngine_Component **)((long)pvVar2 + 0x38);
            }
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Inequality
                              ((UnityEngine_Object *)self_03,NULL,NULL);
            self_02 = NULL;
            if (bVar1) {
              self = (Stage *)&UNK_00000001;
              if (self_03 == NULL) goto LAB_0767c2f4;
              self_02 = Component__GetComponent_object_(self_03,_MI_GetComponent_EnemyController___)
              ;
            }
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Inequality
                              ((UnityEngine_Object *)self_02,NULL,NULL);
            if (bVar1) {
              self = (Stage *)&UNK_00000001;
              if (self_02 == NULL)
              goto LAB_0767c2f4;
              bVar1 = EnemyController__IsUnitDead(self_02,NULL);
              if ((!bVar1) &&
                 (((!ignoreProjectiles || (self_02->IsProjectile == false)) &&
                  (fVar3 < self_02->_hp)))) {
                pVVar5 = self_02;
                fVar3 = self_02->_hp;
              }
            }
          } while (0 < index);
        }
        return pVVar5;
      }
    }
  }
LAB_0767c2f4:
  throw_null(self);
}
//@@ 0767c2f8 VampireSurvivors.Objects.Stage$$GetCharactersInCircle
void * Stage__GetCharactersInCircle
                 (Stage *self,Unity_Mathematics_float2 position,
                 float radius,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  ArcadePhysics *self_00;
  void *self_01;
  void *pvVar4;
  void *extraout_x1;
  GameManager *pVVar5;
  PhysicsManager *pVVar6;
  Array_VampireSurvivors_Objects_Characters_CharacterController *pAVar7;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_02;
  int iVar8;
  CharacterController *self_03;
  UnityEngine_Component *self_04;
  if ((bRam000000000864fa11 & 1) == 0) {
    bRam000000000864fa11 = 1;
    a3 = extraout_x1;
  }
  if (cRam00000000086360fb == '\0') {
    cRam00000000086360fb = '\x01';
  }
  pVVar5 = GM_TypeInfo->statics->Core;
  if (((pVVar5 != NULL) &&
      (pVVar6 = pVVar5->_physicsManager, pVVar6 != NULL)
      ) && (self_00 = ArcadePhysics_TypeInfo->statics->s_instance, self_00 != NULL))
  {
    self_01 = ArcadePhysics__OverlapCirc
                        (self_00,position.x,position.y,radius,true,false,
                         (Group *)pVVar6->_playerGroup,NULL);
    self_02 = self->_queryPlayerCache;
    if (self_02 != NULL) {
      iVar8 = self_02->_size;
      self_02->_size = 0;
      self_02->_version = self_02->_version + 1;
      if (0 < iVar8) {
        Array__Clear((System_Array *)self_02->_items,0,iVar8,NULL);
        self_02 = self->_queryPlayerCache;
      }
      if (self_01 != NULL) {
        iVar8 = *(int *)((long)self_01 + 0x18);
        if (-1 < iVar8 + -1) {
          do {
            iVar8 = iVar8 + -1;
            pvVar4 = List_object___get_Item(self_01,iVar8,_MI_List_BaseBody__get_Item__);
            if (pvVar4 == NULL) {
              self_04 = NULL;
            }
            else {
              self_04 = *(UnityEngine_Component **)((long)pvVar4 + 0x38);
            }
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)self_04,NULL,NULL);
            self_03 = NULL;
            if (bVar3) {
              if (self_04 == NULL) goto LAB_0767c58c;
              self_03 = Component__GetComponent_object_
                                  (self_04,_MI_GetComponent_CharacterController___);
            }
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)self_03,NULL,NULL);
            if (bVar3) {
              if (self_03 == NULL)
              goto LAB_0767c58c;
              bVar3 = CharacterController__IsUnitDead(self_03,NULL);
              lVar2 = _MI_List_CharacterController__Add__;
              if (!bVar3) {
                if (self_02 == NULL)
                goto LAB_0767c58c;
                pAVar7 = self_02->_items;
                self_02->_version = self_02->_version + 1;
                if (pAVar7 == NULL)
                goto LAB_0767c58c;
                uVar1 = self_02->_size;
                if (uVar1 < (uint)pAVar7->length) {
                  self_02->_size = uVar1 + 1;
                  pAVar7->items[(int)uVar1] = self_03;
                }
                else {
                  List_object___AddWithResize
                            (self_02,self_03,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
              }
            }
          } while (0 < iVar8);
        }
        return self_02;
      }
    }
  }
LAB_0767c58c:
  throw_null();
}
//@@ 0767b560 VampireSurvivors.Objects.Stage$$GetAllEnemiesInScreenBounds
void * Stage__GetAllEnemiesInScreenBounds(Stage *self,void *a1)
{
  void *pvVar1;
  void *in_x2;
  pvVar1 = Stage__GetAllEnemiesInScreenBounds(self,0.0,false,in_x2);
  return pvVar1;
}
//@@ 0767ac4c VampireSurvivors.Objects.Stage$$GetAllEnemiesInScreenBounds
void * Stage__GetAllEnemiesInScreenBounds
                 (Stage *self,float excludedBorderPercentage01,
                 bool excludeProjectiles,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  ArcadePhysics *self_00;
  void *self_01;
  void *pvVar4;
  GameManager *pVVar5;
  Array_VampireSurvivors_Objects_Characters_EnemyController *pAVar6;
  UnityEngine_Camera *camera;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_02;
  int iVar7;
  EnemyController *self_03;
  UnityEngine_Component *self_04;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Bounds UStack_98;
  camera = self->_mainCamera;
  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
  }
  CameraExtensions__OrthographicBounds(&UStack_98,camera,NULL);
  if (cRam00000000086360fb == '\0') {
    cRam00000000086360fb = '\x01';
  }
  pVVar5 = GM_TypeInfo->statics->Core;
  if ((pVVar5 != NULL) &&
     (self_00 = ArcadePhysics_TypeInfo->statics->s_instance, self_00 != NULL)) {
    fVar8 = (UStack_98.m_Extents.x + UStack_98.m_Extents.x) * excludedBorderPercentage01 * 0.5;
    fVar9 = (UStack_98.m_Extents.y + UStack_98.m_Extents.y) * excludedBorderPercentage01 * 0.5;
    fVar10 = (UStack_98.m_Center.x - UStack_98.m_Extents.x) + fVar8;
    fVar12 = (UStack_98.m_Center.y - UStack_98.m_Extents.y) + fVar9;
    fVar14 = ((UStack_98.m_Center.x + UStack_98.m_Extents.x) - fVar10) * 0.5;
    fVar15 = ((UStack_98.m_Center.y + UStack_98.m_Extents.y) - fVar12) * 0.5;
    fVar10 = fVar10 + fVar14;
    fVar12 = fVar12 + fVar15;
    fVar11 = fVar10 - fVar14;
    fVar13 = fVar12 - fVar15;
    fVar8 = (((fVar14 + fVar10) - fVar8) - fVar11) * 0.5;
    fVar9 = (((fVar15 + fVar12) - fVar9) - fVar13) * 0.5;
    self_01 = ArcadePhysics__OverlapRect
                        (self_00,(fVar11 + fVar8) - fVar8,(fVar13 + fVar9) - fVar9,fVar8 + fVar8,
                         fVar9 + fVar9,true,false,(Group *)pVVar5->Enemies,NULL);
    self_02 = self->_queryEnemiesCache;
    if (self_02 != NULL) {
      iVar7 = self_02->_size;
      self_02->_size = 0;
      self_02->_version = self_02->_version + 1;
      if (0 < iVar7) {
        Array__Clear((System_Array *)self_02->_items,0,iVar7,NULL);
        self_02 = self->_queryEnemiesCache;
      }
      if (self_01 != NULL) {
        iVar7 = *(int *)((long)self_01 + 0x18);
        if (-1 < iVar7 + -1) {
          do {
            iVar7 = iVar7 + -1;
            pvVar4 = List_object___get_Item(self_01,iVar7,_MI_List_BaseBody__get_Item__);
            if (pvVar4 == NULL) {
              self_04 = NULL;
            }
            else {
              self_04 = *(UnityEngine_Component **)((long)pvVar4 + 0x38);
            }
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)self_04,NULL,NULL);
            self_03 = NULL;
            if (bVar3) {
              if (self_04 == NULL) goto LAB_0767afb8;
              self_03 = Component__GetComponent_object_(self_04,_MI_GetComponent_EnemyController___)
              ;
            }
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Equality((UnityEngine_Object *)self_03,NULL,
                                        NULL);
            if (!bVar3) {
              if (self_03 == NULL)
              goto LAB_0767afb8;
              bVar3 = EnemyController__IsUnitDead(self_03,NULL);
              lVar2 = _MI_List_EnemyController__Add__;
              if ((!bVar3) && ((!excludeProjectiles || (self_03->IsProjectile == false)))) {
                if (self_02 == NULL)
                goto LAB_0767afb8;
                pAVar6 = self_02->_items;
                self_02->_version = self_02->_version + 1;
                if (pAVar6 == NULL)
                goto LAB_0767afb8;
                uVar1 = self_02->_size;
                if (uVar1 < (uint)pAVar6->length) {
                  self_02->_size = uVar1 + 1;
                  pAVar6->items[(int)uVar1] = self_03;
                }
                else {
                  List_object___AddWithResize
                            (self_02,self_03,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
              }
            }
          } while (0 < iVar7);
        }
        return self_02;
      }
    }
  }
LAB_0767afb8:
  throw_null();
}
//@@ 0767c590 VampireSurvivors.Objects.Stage$$DebugSpawnDestructibles
void Stage__DebugSpawnDestructibles(Stage *self,float percentage,void *a2)
{
  bool bVar1;
  int destructibleType;
  GameManager *pVVar2;
  CharacterController *self_00;
  UnityEngine_Transform *self_01;
  GizmoManager *self_02;
  void *a1;
  void *in_x2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector3 UVar8;
  float fStack_18;
  float fStack_14;
  if ((self->_stageData != NULL) &&
     (bVar1 = String__IsNullOrEmpty(self->_stageData->destructibleType,NULL), !bVar1)) {
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != NULL) &&
       ((self_00 = GameManager__get_Player(pVVar2,NULL),
        self_00 != NULL &&
        (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
        self_01 != NULL)))) {
      UVar8 = Transform__get_position(self_01,NULL);
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 != NULL) &&
         (self_02 = pVVar2->_gizmoManager, self_02 != NULL
         )) {
        GizmoManager__ShowHighlightAt(self_02,UVar8.x,UVar8.y,NULL);
        if (self->_stageData != NULL) {
          fVar7 = (float)self->_stageData->maxDestructibles * percentage;
          fVar4 = Random__get_value(NULL);
          if (fVar7 <= 0.0) {
            return;
          }
          iVar3 = 1;
          fVar5 = 0.0;
          do {
            func_0x07bc5c80(fVar4 * 3.1415927 + (6.2831855 / fVar7) * fVar5,&fStack_14,&fStack_18);
            fVar6 = fStack_14 * 1.25;
            fVar5 = fStack_18 * 1.25;
            destructibleType = Stage__get_DestructibleType(self,a1);
            pos.y = UVar8.y + fVar5;
            pos.x = UVar8.x + fVar6;
            Stage__MakeDestructible(self,destructibleType,pos,in_x2);
            fVar5 = (float)iVar3;
            iVar3 = iVar3 + 1;
          } while (fVar5 < fVar7);
          return;
        }
      }
    }
    throw_null();
  }
  return;
}
//@@ 0767c704 VampireSurvivors.Objects.Stage$$MakeDestructible
Destructible *
Stage__MakeDestructible
          (Stage *self,int destructibleType,UnityEngine_Vector2 pos,
          void *a3)
{
  QFSW_MOP2_ObjectPool *self_00;
  Destructible *pVVar1;
  void *a2;
  UnityEngine_Vector3 position;
  if ((GenericPoolFactory_T_ *)self->_destructibleFactory !=
      NULL) {
    self_00 = GenericPoolFactory_Int32Enum___GetPool
                        ((GenericPoolFactory_T_ *)
                         self->_destructibleFactory,destructibleType,
                         _MI_GenericPoolFactory_PropType__GetPool__);
    if (cRam000000000862ed0e == '\0') {
      cRam000000000862ed0e = '\x01';
    }
    if ((self_00 != NULL) &&
       (position.z = 0.0, position._0_8_ = pos,
       pVVar1 = ObjectPool__GetObjectComponent_object_
                          (self_00,position,
                           **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                           _MI_GetObjectComponent_Destructible___),
       pVVar1 != NULL)) {
      a2 = pVVar1->klass->mi_Init;
      (*pVVar1->klass->vt_Init)(pVVar1,destructibleType);
      Stage__DespawnFarDestructibles(self,self_00,a2);
      return pVVar1;
    }
  }
  throw_null();
}
//@@ 0767c954 VampireSurvivors.Objects.Stage$$GetAllDestructiblesInScreenBounds
void * Stage__GetAllDestructiblesInScreenBounds(Stage *self,void *a1)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  void *self_00;
  void *self_01;
  long lVar4;
  ushort uVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  void *pvStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  void *pvStack_50;
  uStack_60 = 0;
  uStack_58 = 0;
  pvStack_50 = NULL;
  self_00 = DestructibleManager__AllActiveDestructibles(NULL);
  self_01 = (void *)object_new(_List_Destructible__TypeInfo);
  List_object____ctor(self_01,_MI_List_Destructible___ctor__);
  if (self_00 == NULL) {
    throw_null();
  }
  List_object___GetEnumerator(self_00,_MI_List_Destructible__GetEnumerator__);
  pvStack_50 = pvStack_68;
  while( true ) {
    do {
      bVar3 = Enumerator_object___MoveNext((int)&uStack_60,_MI_Enumerator_Destructible__MoveNext__);
      lVar2 = _MI_List_Destructible__Add__;
      if (!bVar3) {
        Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_Destructible__Dispose__);
        return self_01;
      }
      if (pvStack_50 == NULL) {
        throw_null();
      }
      if (*(long *)((long)pvStack_50 + 0x28) == 0) {
        throw_null();
      }
      uVar11 = (self->_containmentScreenRect).m_XMin;
      uVar12 = (self->_containmentScreenRect).m_YMin;
      uVar9 = (self->_containmentScreenRect).m_Width;
      uVar10 = (self->_containmentScreenRect).m_Height;
      uVar7 = *(undefined8 *)(*(long *)((long)pvStack_50 + 0x28) + 0x50);
      fVar6 = (float)uVar7 - (float)uVar11;
      fVar8 = (float)((ulong)uVar7 >> 0x20) - (float)uVar12;
      uVar5 = NEON_uminv(CONCAT44(CONCAT22(-(ushort)(0.0 <= fVar8),-(ushort)(0.0 <= fVar6)),
                                  CONCAT22(-(ushort)(fVar8 < (float)uVar10),
                                           -(ushort)(fVar6 < (float)uVar9))),2);
    } while ((uVar5 & 1) == 0);
    if (self_01 == NULL) break;
    lVar4 = *(long *)((long)self_01 + 0x10);
    *(int *)((long)self_01 + 0x1c) = *(int *)((long)self_01 + 0x1c) + 1;
    if (lVar4 == 0) break;
    uVar1 = *(uint *)((long)self_01 + 0x18);
    if (uVar1 < *(uint *)(lVar4 + 0x18)) {
      *(uint *)((long)self_01 + 0x18) = uVar1 + 1;
      *(void **)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = pvStack_50;
    }
    else {
      List_object___AddWithResize
                (self_01,pvStack_50,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
  }
  throw_null();
}
//@@ 0767cba0 VampireSurvivors.Objects.Stage$$MakeStaticProp
Stages_Props_PropController *
Stage__MakeStaticProp
          (Stage *self,int PropType,UnityEngine_Vector2 pos,void *a3)
{
  Stages_Props_PropController_c *pWVar1;
  bool bVar2;
  Stages_Props_PropController *self_00;
  void *pvVar3;
  UnityEngine_Object *pUVar4;
  void *self_01;
  long lVar5;
  PropFactory *exists;
  void *pvVar6;
  long lVar7;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 position;
  Stages_Props_PropController_c *pWStack_78;
  exists = self->_propFactory;
  pWStack_78 = NULL;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
  if (!bVar2) {
    return NULL;
  }
  if (self->_propFactory != NULL) {
    PropFactory__GetPropPrefab
              (self->_propFactory,PropType,
               (Stages_Props_PropController *)&stack0xffffffffffffff88,NULL);
    pWVar1 = pWStack_78;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Equality((UnityEngine_Object *)pWVar1,NULL,NULL);
    pWVar1 = pWStack_78;
    if (bVar2) {
      return NULL;
    }
    rotation = quaternion__op_Implicit
                         ((Unity_Mathematics_quaternion)
                          **(Unity_Mathematics_float4 **)(_quaternion_TypeInfo + 0xb8),NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    position.z = 0.0;
    position._0_8_ = pos;
    self_00 = Object__Instantiate_object_
                        (pWVar1,position,rotation,_MI_Instantiate_PropController___);
    if (self_00 != NULL) {
      pvVar3 = Component__GetComponent_object_
                         ((UnityEngine_Component *)self_00,_MI_GetComponent_SuperObject___);
      pUVar4 = Component__GetComponent_object_
                         ((UnityEngine_Component *)self_00,_MI_GetComponent_SuperCustomProperties___
                         );
      self_01 = (void *)object_new(_List_CustomProperty__TypeInfo);
      List_object____ctor(self_01,_MI_List_CustomProperty___ctor__);
      bVar2 = Object__op_Implicit(pUVar4,NULL);
      if (bVar2) {
        if (pUVar4 == NULL) goto LAB_0767ceb4;
        pvVar6 = *(void **)&pUVar4[1].field_0x8;
        if (pvVar6 != NULL) {
          self_01 = (void *)object_new(_List_CustomProperty__TypeInfo);
          List_object____ctor(self_01,pvVar6,_MI_List_CustomProperty___ctor__);
        }
      }
      if (pvVar3 != NULL) {
        pUVar4 = *(UnityEngine_Object **)((long)pvVar3 + 0x50);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality(pUVar4,NULL,NULL);
        lVar7 = 0;
        if (bVar2) {
          if (*(long *)((long)pvVar3 + 0x50) == 0) goto LAB_0767ceb4;
          lVar5 = *(long *)(*(long *)((long)pvVar3 + 0x50) + 0x60);
          if (lVar5 == 0) {
            lVar7 = 0;
          }
          else {
            lVar7 = 0;
            if (0 < *(int *)(lVar5 + 0x18)) {
              lVar7 = lVar5;
            }
          }
        }
        pvVar6 = (void *)object_new(_List_PhysicsGroup__TypeInfo);
        List_object____ctor(pvVar6,_MI_List_PhysicsGroup___ctor__);
        (*self_00->klass->vt_Init)
                  (self_00,PropType,lVar7,pvVar6,pvVar3,self_01,self_00->klass->mi_Init);
        return self_00;
      }
    }
  }
LAB_0767ceb4:
  throw_null();
}
//@@ 0767ceb8 VampireSurvivors.Objects.Stage$$GetAllPickupsInScreenBounds
void * Stage__GetAllPickupsInScreenBounds(Stage *self,void *a1)
{
  int length;
  uint uVar1;
  long lVar2;
  Pickup *item;
  bool bVar3;
  UnityEngine_Transform *self_00;
  List_VampireSurvivors_Objects_Pickups_Pickup *pLVar4;
  Array_VampireSurvivors_Objects_Pickups_Pickup *pAVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  Pickup *pVStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  Pickup *pVStack_40;
  pLVar4 = self->_onScreenPickupsCache;
  uStack_50 = 0;
  uStack_48 = 0;
  pVStack_40 = NULL;
  if (pLVar4 != NULL) {
    length = pLVar4->_size;
    pLVar4->_size = 0;
    pLVar4->_version = pLVar4->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar4->_items,0,length,NULL);
    }
    if (*(int *)&PickupManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam000000000864fa7e == '\0') {
      cRam000000000864fa7e = '\x01';
    }
    if (*(int *)&PickupManager_TypeInfo->field_0xe4 == 0) {
    }
    pLVar4 = PickupManager_TypeInfo->statics->PickupItems;
    if (pLVar4 != NULL) {
      List_object___GetEnumerator(pLVar4,_MI_List_Pickup__GetEnumerator__);
      pVStack_40 = pVStack_58;
      while( true ) {
        do {
          bVar3 = Enumerator_object___MoveNext((int)&uStack_50,_MI_Enumerator_Pickup__MoveNext__);
          item = pVStack_40;
          if (!bVar3) {
            Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_Pickup__Dispose__);
            return self->_onScreenPickupsCache;
          }
          if (pVStack_40 == NULL) {
            throw_null();
          }
          self_00 = Component__get_transform((UnityEngine_Component *)pVStack_40,NULL);
          if (self_00 == NULL) {
            throw_null();
          }
          UVar7 = Transform__get_position(self_00,NULL);
          lVar2 = _MI_List_Pickup__Add__;
          fVar6 = (self->_containmentScreenRect).m_XMin;
        } while ((((UVar7.x < fVar6) || (fVar6 + (self->_containmentScreenRect).m_Width <= UVar7.x))
                 || (fVar6 = (self->_containmentScreenRect).m_YMin, UVar7.y < fVar6)) ||
                (fVar6 + (self->_containmentScreenRect).m_Height <= UVar7.y));
        pLVar4 = self->_onScreenPickupsCache;
        if (pLVar4 == NULL) break;
        pAVar5 = pLVar4->_items;
        pLVar4->_version = pLVar4->_version + 1;
        if (pAVar5 == NULL) break;
        uVar1 = pLVar4->_size;
        if (uVar1 < (uint)pAVar5->length) {
          pLVar4->_size = uVar1 + 1;
          pAVar5->items[(int)uVar1] = item;
        }
        else {
          List_object___AddWithResize
                    (pLVar4,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 0767d170 VampireSurvivors.Objects.Stage$$GetPickupsInRange
void * Stage__GetPickupsInRange
                 (Stage *self,UnityEngine_Vector2 position,float radius,
                 bool includeGems,void *instanceBlockList,void *typeBlockList,void *a6)
{
  int length;
  bool bVar1;
  List_VampireSurvivors_Objects_Pickups_Pickup *pLVar2;
  undefined8 uStack_90;
  void *pvStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  Unity_Mathematics_float2 UStack_70;
  undefined8 uStack_68;
  Stage *apVStack_60 [2];
  apVStack_60[0] = NULL;
  pvStack_78 = NULL;
  uStack_80 = 0;
  uStack_68 = 0;
  UStack_70.x = 0.0;
  UStack_70.y = 0.0;
  uStack_90 = 0;
  pvStack_88 = instanceBlockList;
  pvStack_78 = typeBlockList;
  apVStack_60[0] = self;
  pLVar2 = self->_onScreenPickupsCache;
  if (pLVar2 != NULL) {
    length = pLVar2->_size;
    pLVar2->_size = 0;
    pLVar2->_version = pLVar2->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar2->_items,0,length,NULL);
    }
    UStack_70 = float2__op_Implicit(position,NULL);
    uStack_68 = CONCAT44(uStack_68._4_4_,radius * radius);
    bVar1 = false;
    if (pvStack_88 != NULL) {
      bVar1 = 0 < *(int *)((long)pvStack_88 + 0x20);
    }
    uStack_90 = CONCAT71(uStack_90._1_7_,bVar1);
    if (pvStack_78 == NULL) {
      bVar1 = false;
    }
    else {
      bVar1 = 0 < *(int *)((long)pvStack_78 + 0x20);
    }
    uStack_80 = CONCAT71(uStack_80._1_7_,bVar1);
    if (*(int *)&PickupManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam000000000864fa7e == '\0') {
      cRam000000000864fa7e = '\x01';
    }
    if (*(int *)&PickupManager_TypeInfo->field_0xe4 == 0) {
    }
    Stage___GetPickupsInRange_g__CachePickups_313_0_object_
              (self,PickupManager_TypeInfo->statics->PickupItems,&uStack_90,
               _MI__GetPickupsInRange_g__CachePickups_313_0_List_Pickup____);
    if (includeGems) {
      if (self->_gameManager == NULL) goto LAB_0767d378;
      Stage___GetPickupsInRange_g__CachePickups_313_0_object_
                (self,self->_gameManager->_gems,&uStack_90,
                 _MI__GetPickupsInRange_g__CachePickups_313_0_HashSet_Pickup____);
    }
    return self->_onScreenPickupsCache;
  }
LAB_0767d378:
  throw_null();
}
//@@ 0767d37c VampireSurvivors.Objects.Stage$$GetAllGemsInScreenBounds
void * Stage__GetAllGemsInScreenBounds(Stage *self,void *a1)
{
  int length;
  uint uVar1;
  long lVar2;
  Pickup *item;
  bool bVar3;
  void *self_00;
  UnityEngine_Transform *self_01;
  List_VampireSurvivors_Objects_Pickups_Pickup *pLVar4;
  Array_VampireSurvivors_Objects_Pickups_Pickup *pAVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  Pickup *pVStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  Pickup *pVStack_40;
  pLVar4 = self->_onScreenPickupsCache;
  uStack_50 = 0;
  uStack_48 = 0;
  pVStack_40 = NULL;
  if (pLVar4 != NULL) {
    length = pLVar4->_size;
    pLVar4->_size = 0;
    pLVar4->_version = pLVar4->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar4->_items,0,length,NULL);
    }
    if ((self->_gameManager != NULL) &&
       (self_00 = self->_gameManager->_gems, self_00 != NULL)) {
      HashSet_object___GetEnumerator(self_00,_MI_HashSet_Pickup__GetEnumerator__);
      pVStack_40 = pVStack_58;
      while( true ) {
        do {
          bVar3 = Enumerator_object___MoveNext((int)&uStack_50,_MI_Enumerator_Pickup__MoveNext__);
          item = pVStack_40;
          if (!bVar3) {
            Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_Pickup__Dispose__);
            return self->_onScreenPickupsCache;
          }
          if (pVStack_40 == NULL) {
            throw_null();
          }
          self_01 = Component__get_transform((UnityEngine_Component *)pVStack_40,NULL);
          if (self_01 == NULL) {
            throw_null();
          }
          UVar7 = Transform__get_position(self_01,NULL);
          lVar2 = _MI_List_Pickup__Add__;
          fVar6 = (self->_containmentScreenRect).m_XMin;
        } while ((((UVar7.x < fVar6) || (fVar6 + (self->_containmentScreenRect).m_Width <= UVar7.x))
                 || (fVar6 = (self->_containmentScreenRect).m_YMin, UVar7.y < fVar6)) ||
                (fVar6 + (self->_containmentScreenRect).m_Height <= UVar7.y));
        pLVar4 = self->_onScreenPickupsCache;
        if (pLVar4 == NULL) break;
        pAVar5 = pLVar4->_items;
        pLVar4->_version = pLVar4->_version + 1;
        if (pAVar5 == NULL) break;
        uVar1 = pLVar4->_size;
        if (uVar1 < (uint)pAVar5->length) {
          pLVar4->_size = uVar1 + 1;
          pAVar5->items[(int)uVar1] = item;
        }
        else {
          List_object___AddWithResize
                    (pLVar4,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 0767d5e0 VampireSurvivors.Objects.Stage$$GetAllFrozenSoulsInScreenBounds
void * Stage__GetAllFrozenSoulsInScreenBounds(Stage *self,void *a1)
{
  int length;
  uint uVar1;
  long lVar2;
  Pickup *item;
  bool bVar3;
  void *self_00;
  UnityEngine_Transform *self_01;
  List_VampireSurvivors_Objects_Pickups_Pickup *pLVar4;
  Array_VampireSurvivors_Objects_Pickups_Pickup *pAVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  Pickup *pVStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  Pickup *pVStack_40;
  pLVar4 = self->_onScreenPickupsCache;
  uStack_50 = 0;
  uStack_48 = 0;
  pVStack_40 = NULL;
  if (pLVar4 != NULL) {
    length = pLVar4->_size;
    pLVar4->_size = 0;
    pLVar4->_version = pLVar4->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar4->_items,0,length,NULL);
    }
    if ((self->_gameManager != NULL) &&
       (self_00 = self->_gameManager->_frozenSouls, self_00 != NULL)) {
      HashSet_object___GetEnumerator(self_00,_MI_HashSet_CondensablePickup__GetEnumerator__);
      pVStack_40 = pVStack_58;
      while( true ) {
        do {
          bVar3 = Enumerator_object___MoveNext
                            ((int)&uStack_50,_MI_Enumerator_CondensablePickup__MoveNext__);
          item = pVStack_40;
          if (!bVar3) {
            Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_CondensablePickup__Dispose__)
            ;
            return self->_onScreenPickupsCache;
          }
          if (pVStack_40 == NULL) {
            throw_null();
          }
          self_01 = Component__get_transform((UnityEngine_Component *)pVStack_40,NULL);
          if (self_01 == NULL) {
            throw_null();
          }
          UVar7 = Transform__get_position(self_01,NULL);
          lVar2 = _MI_List_Pickup__Add__;
          fVar6 = (self->_containmentScreenRect).m_XMin;
        } while ((((UVar7.x < fVar6) || (fVar6 + (self->_containmentScreenRect).m_Width <= UVar7.x))
                 || (fVar6 = (self->_containmentScreenRect).m_YMin, UVar7.y < fVar6)) ||
                (fVar6 + (self->_containmentScreenRect).m_Height <= UVar7.y));
        pLVar4 = self->_onScreenPickupsCache;
        if (pLVar4 == NULL) break;
        pAVar5 = pLVar4->_items;
        pLVar4->_version = pLVar4->_version + 1;
        if (pAVar5 == NULL) break;
        uVar1 = pLVar4->_size;
        if (uVar1 < (uint)pAVar5->length) {
          pLVar4->_size = uVar1 + 1;
          pAVar5->items[(int)uVar1] = item;
        }
        else {
          List_object___AddWithResize
                    (pLVar4,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 0767d844 VampireSurvivors.Objects.Stage$$FireEnemyBulletAt
void Stage__FireEnemyBulletAt
               (Stage *self,UnityEngine_Vector2 spawnPos,int bulletType,
               float bonusHealth,float bonusSpeed,float bonusDamage,void *a6)
{
  int iVar1;
  void *a1;
  float fVar2;
  fVar2 = Stage__GetIntensityScaledMaximum(self,(void *)(ulong)(uint)bulletType);
  iVar1 = Stage__get_PermanentEnemiesNumber(self,a1);
  if ((float)iVar1 < fVar2 + 50.0) {
    Stage__SpawnEnemyBullet(self,spawnPos,bulletType,bonusHealth,bonusSpeed,bonusDamage,a6);
    return;
  }
  return;
}
//@@ 0767d94c VampireSurvivors.Objects.Stage$$SpawnEnemyBullet
void Stage__SpawnEnemyBullet
               (Stage *self,UnityEngine_Vector2 spawnPos,int bulletType,
               float bonusHealth,float bonusSpeed,float bonusDamage,void *a6)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  EnemyController *self_01;
  self_00 = Stage__SpawnEnemy(self,bulletType,spawnPos,a6);
  if (self_00 != NULL) {
    self_01 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyController___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)self_01,NULL,NULL);
    if (!bVar1) {
      return;
    }
    if (self_01 != NULL) {
      EnemyController__ApplyBonusPostInitStatMods
                (self_01,bonusHealth,bonusSpeed,bonusDamage,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0767da50 VampireSurvivors.Objects.Stage$$GetBossyPosition
UnityEngine_Vector2 Stage__GetBossyPosition(Stage *self,void *a1)
{
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *self_00;
  void *a2;
  void *a2_00;
  void *in_x3;
  ArcadeTransform *pAVar3;
  List_UnityEngine_Vector2 *pLVar4;
  CharacterController *self_01;
  float fVar5;
  float fVar6;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector3 UVar8;
  Nullable_int NStack_40;
  undefined4 uStack_38;
  uStack_38 = 0;
  NStack_40.hasValue = false;
  NStack_40._1_3_ = 0;
  NStack_40.value = 0;
  if (((self->_gameSessionData == NULL) ||
      (self_01 = self->_gameSessionData->ActiveCharacter,
      self_01 == NULL)) ||
     (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
     self_00 == NULL)) goto LAB_0767dd14;
  UVar8 = Transform__get_position(self_00,NULL);
  v = float2__op_Implicit(UVar8._0_8_,NULL);
  if (self_01->body != NULL) {
    pAVar3 = self_01->body->_transform;
    if (pAVar3 == NULL) goto LAB_0767dd14;
    (pAVar3->position).x = v.x;
    (pAVar3->position).y = v.y;
  }
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  iVar2 = self->_spawnType;
  if (iVar2 == 4) {
    UVar7 = float2__op_Implicit(v,NULL);
    UVar7 = Stage__GetPositionOutOfSight(self,UVar7,a2);
    fVar6 = UVar7.y;
    fVar5 = UVar7.x;
  }
  else {
    if (iVar2 == 2) {
      if (self->_hasTileSet != false) {
        pLVar4 = self->_enemySpawnLocations;
        if (pLVar4 == NULL) goto LAB_0767dd14;
        if (0 < pLVar4->_size) {
          iVar2 = Random__Range(0,pLVar4->_size,NULL);
          UVar7 = List_Vector2___get_Item(pLVar4,iVar2,_MI_List_Vector2__get_Item__);
          fVar5 = UVar7.x;
          fVar6 = Random__get_value(NULL);
          if (0.5 <= fVar6) {
            fVar6 = (self->_spawnOuterRect).m_YMin;
          }
          else {
            fVar6 = (self->_spawnOuterRect).m_Height + (self->_spawnOuterRect).m_YMin;
          }
          goto LAB_0767dcb0;
        }
      }
    }
    else if ((iVar2 == 1) && (self->_hasTileSet != false)) {
      if (self->_enemySpawnLocations == NULL) {
LAB_0767dd14:
        throw_null();
      }
      if (0 < self->_enemySpawnLocations->_size) {
        fVar5 = Random__get_value(NULL);
        if (0.5 <= fVar5) {
          fVar5 = (self->_spawnOuterRect).m_Width + (self->_spawnOuterRect).m_XMin;
        }
        else {
          fVar5 = (self->_spawnOuterRect).m_XMin;
        }
        pLVar4 = self->_enemySpawnLocations;
        if (pLVar4 != NULL) {
          iVar2 = Random__Range(0,pLVar4->_size,NULL);
          UVar7 = List_Vector2___get_Item(pLVar4,iVar2,_MI_List_Vector2__get_Item__);
          fVar6 = UVar7.y;
          goto LAB_0767dcb0;
        }
        goto LAB_0767dd14;
      }
    }
    NStack_40 = Stage__GetSafeSpawnPosition(self,false,true,0.0,in_x3);
    if (((ulong)NStack_40 & 0xff) == 0) {
      iVar2 = 100;
      do {
        UVar7 = MathTools__RandomOutside(self->_spawnOuterRect,self->_spawnInnerRect,NULL);
        fVar6 = UVar7.y;
        fVar5 = UVar7.x;
        if ((self->_hasTileSet != false) &&
           (bVar1 = Stage__IsPointWithinSafeSpawnArea(self,UVar7,a2_00), bVar1)) goto LAB_0767dcb0;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      UVar7 = MathTools__RandomOutside(self->_spawnOuterRect,self->_spawnInnerRect,NULL);
      fVar6 = UVar7.y;
      fVar5 = UVar7.x;
    }
    else {
      UVar7 = Nullable_Vector2___get_Value
                        ((Nullable_int)&NStack_40,_MI_Nullable_Vector2__get_Value__);
      fVar6 = UVar7.y;
      fVar5 = UVar7.x;
    }
  }
LAB_0767dcb0:
  UVar7.y = fVar6;
  UVar7.x = fVar5;
  return UVar7;
}
//@@ 0767dfb4 VampireSurvivors.Objects.Stage$$GetRandomPositionOuterLeft
UnityEngine_Vector2 Stage__GetRandomPositionOuterLeft(Stage *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2 UVar7;
  fVar5 = (self->_spawnOuterRect).m_XMin;
  fVar1 = Random__get_value(NULL);
  fVar3 = (self->_spawnInnerRect).m_XMin;
  fVar4 = (self->_spawnOuterRect).m_XMin;
  fVar6 = (self->_spawnInnerRect).m_YMin;
  fVar2 = Random__get_value(NULL);
  UVar7.y = fVar6 + fVar2 * ((self->_spawnInnerRect).m_Height + -0.8);
  UVar7.x = fVar5 + fVar1 * (fVar3 - fVar4);
  return UVar7;
}
//@@ 0767e014 VampireSurvivors.Objects.Stage$$GetRandomPositionOuterRight
UnityEngine_Vector2
Stage__GetRandomPositionOuterRight(Stage *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector2 UVar10;
  fVar1 = (self->_spawnInnerRect).m_Width;
  fVar4 = (self->_spawnInnerRect).m_XMin;
  fVar2 = Random__get_value(NULL);
  fVar5 = (self->_spawnOuterRect).m_Width;
  fVar6 = (self->_spawnOuterRect).m_XMin;
  fVar7 = (self->_spawnInnerRect).m_Width;
  fVar8 = (self->_spawnInnerRect).m_XMin;
  fVar9 = (self->_spawnInnerRect).m_YMin;
  fVar3 = Random__get_value(NULL);
  UVar10.y = fVar9 + fVar3 * ((self->_spawnInnerRect).m_Height + -0.8);
  UVar10.x = fVar1 + fVar4 + fVar2 * ((fVar5 + fVar6) - (fVar7 + fVar8));
  return UVar10;
}
//@@ 0767e08c VampireSurvivors.Objects.Stage$$GetCenterPositionOuterLeft
UnityEngine_Vector2 Stage__GetCenterPositionOuterLeft(Stage *self,void *a1)
{
  GameManager *self_00;
  PhaserScene *pPVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector2 UVar6;
  fVar3 = (self->_spawnOuterRect).m_XMin;
  fVar2 = Random__get_value(NULL);
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != NULL) {
    fVar4 = (self->_spawnInnerRect).m_XMin;
    fVar5 = (self->_spawnOuterRect).m_XMin;
    pPVar1 = GameManager__get_scene(self_00,NULL);
    if ((pPVar1 != NULL) && (pPVar1->_renderer != NULL)) {
      UVar6.y = *(float *)(pPVar1->_renderer + 0x38);
      UVar6.x = fVar3 + fVar2 * (fVar4 - fVar5);
      return UVar6;
    }
  }
  throw_null();
}
//@@ 0767e12c VampireSurvivors.Objects.Stage$$GetCenterPositionOuterRight
UnityEngine_Vector2
Stage__GetCenterPositionOuterRight(Stage *self,void *a1)
{
  GameManager *self_00;
  PhaserScene *pPVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 UVar9;
  fVar3 = (self->_spawnInnerRect).m_Width;
  fVar4 = (self->_spawnInnerRect).m_XMin;
  fVar2 = Random__get_value(NULL);
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != NULL) {
    fVar5 = (self->_spawnOuterRect).m_Width;
    fVar6 = (self->_spawnOuterRect).m_XMin;
    fVar7 = (self->_spawnInnerRect).m_Width;
    fVar8 = (self->_spawnInnerRect).m_XMin;
    pPVar1 = GameManager__get_scene(self_00,NULL);
    if ((pPVar1 != NULL) && (pPVar1->_renderer != NULL)) {
      UVar9.x = fVar3 + fVar4 + fVar2 * ((fVar5 + fVar6) - (fVar7 + fVar8));
      UVar9.y = *(float *)(pPVar1->_renderer + 0x38);
      return UVar9;
    }
  }
  throw_null();
}
//@@ 0767e1f4 VampireSurvivors.Objects.Stage$$SpawnMerchant
void Stage__SpawnMerchant(Stage *self,void *a1)
{
  byte bVar1;
  PickupMerchant_c *pVVar2;
  PickupMerchant *pVVar3;
  CharacterController *self_00;
  UnityEngine_Transform *self_01;
  PickupMerchant *pVVar4;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector3 UVar5;
  if (self->_stageData != NULL) {
    if (self->_stageData->isMerchantBanned != false) {
      return;
    }
    if (self->_hasTileSet == false) {
      if (((self->_gameSessionData != NULL) &&
          (self_00 = self->_gameSessionData->ActiveCharacter,
          self_00 != NULL)) &&
         (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
         self_01 != NULL)) {
        UVar5 = Transform__get_position(self_01,NULL);
        if (self->_gameManager != NULL) {
          pos.y = UVar5.y + 1.9;
          pos.x = UVar5.x + 0.64;
          pVVar3 = (PickupMerchant *)
                   GameManager__MakeStagePickup
                             (self->_gameManager,pos,0x1d,0,0.0,0,true,NULL);
          pVVar2 = PickupMerchant_TypeInfo;
          if (pVVar3 == NULL) {
            pVVar3 = NULL;
            self->TrouserMerchant = NULL;
          }
          else {
            bVar1 = PickupMerchant_TypeInfo->field_0x130;
            if ((byte)pVVar3->klass->field_0x130 < bVar1) {
              pVVar4 = NULL;
            }
            else {
              pVVar4 = pVVar3;
              if (*(PickupMerchant_c **)
                   (*(long *)&pVVar3->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
                  PickupMerchant_TypeInfo) {
                pVVar4 = NULL;
              }
            }
            self->TrouserMerchant = pVVar4;
            if ((byte)pVVar3->klass->field_0x130 < bVar1) {
              pVVar3 = NULL;
            }
            else if (*(PickupMerchant_c **)
                      (*(long *)&pVVar3->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pVVar2) {
              pVVar3 = NULL;
            }
          }
          goto LAB_0767e34c;
        }
      }
    }
    else if (self->_tilingTileset != NULL) {
      pVVar3 = TilingTileset__SpawnMerchant(self->_tilingTileset,NULL);
      self->TrouserMerchant = pVVar3;
LAB_0767e34c:
      return;
    }
  }
  throw_null();
}
//@@ 076783ac VampireSurvivors.Objects.Stage$$SpawnStaticCustomMerchant
PickupCustomMerchant *
Stage__SpawnStaticCustomMerchant
          (Stage *self,int merchantType,UnityEngine_Vector2 spawnPos,
          void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar3;
  CustomMerchantData *customMerchantData;
  GameManager *self_00;
  PickupCustomMerchant *self_01;
  void *pvVar4;
  System_String *message;
  int iStack_34;
  if (merchantType == 0) {
    return NULL;
  }
  if (merchantType == 0x100) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (pVVar2->CollectedItems == NULL)) goto LAB_07678618;
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0xe2,
                       _MI_List_ItemType__Contains__);
    if (bVar1) {
      return NULL;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (pVVar2->CollectedItems == NULL)) goto LAB_07678618;
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0xd3,
                       _MI_List_ItemType__Contains__);
    if (!bVar1) {
      return NULL;
    }
  }
  if (self->_dataManager == NULL) {
LAB_07678618:
    throw_null();
  }
  pSVar3 = self->_dataManager->AllCustomMerchantsData;
  if ((pSVar3 == NULL) ||
     (bVar1 = Dictionary_Int32Enum__object___ContainsKey
                        (pSVar3,merchantType,
                         _MI_Dictionary_CharacterType__CustomMerchantData__ContainsKey__), !bVar1))
  {
    iStack_34 = merchantType;
    pvVar4 = (void *)func_0x0368822c(_CharacterType_TypeInfo,&iStack_34);
    message = String__Format(_STR__Cannot_spawn_merchant_for__0__as_it_doe,pvVar4,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__Log(message,NULL);
  }
  else {
    if ((self->_dataManager == NULL) ||
       (pSVar3 = self->_dataManager->AllCustomMerchantsData,
       pSVar3 == NULL)) goto LAB_07678618;
    pvVar4 = _MI_Dictionary_CharacterType__CustomMerchantData__get_Item__;
    customMerchantData =
         Dictionary_Int32Enum__object___get_Item
                   (pSVar3,merchantType,_MI_Dictionary_CharacterType__CustomMerchantData__get_Item__
                   );
    if ((customMerchantData != NULL) &&
       (bVar1 = Stage__CheckCanSpawnCustomMerchant(self,customMerchantData,pvVar4), bVar1)) {
      self_00 = GM_TypeInfo->statics->Core;
      if (self_00 == NULL) goto LAB_07678618;
      self_01 = (PickupCustomMerchant *)
                GameManager__MakeStagePickup(self_00,spawnPos,0x50,0,0.0,0,true,NULL);
      if (self_01 == NULL) {
        return NULL;
      }
      if (((byte)PickupCustomMerchant_TypeInfo->field_0x130 <= (byte)self_01->klass->field_0x130) &&
         (*(PickupCustomMerchant_c **)
           (*(long *)&self_01->klass->field_0xc8 +
            (ulong)(byte)PickupCustomMerchant_TypeInfo->field_0x130 * 8 + -8) ==
          PickupCustomMerchant_TypeInfo)) {
        PickupCustomMerchant__SetInventoryData(self_01,customMerchantData,NULL);
        return self_01;
      }
    }
  }
  return NULL;
}
//@@ 0767e610 VampireSurvivors.Objects.Stage$$SpawnCustomMerchants
void Stage__SpawnCustomMerchants(Stage *self,void *merchantTypes,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  void *self_00;
  void *self_01;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  void *self_03;
  PickupCustomMerchant *x;
  undefined8 *puVar5;
  GameManager *pVVar6;
  long lVar7;
  List_VampireSurvivors_Objects_Pickups_Pickup *source;
  undefined8 uStack_90;
  CustomMerchantData *pVStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  pVStack_88 = NULL;
  if (self->_stageData == NULL) {
    throw_null();
  }
  if (((merchantTypes != NULL) && (self->_stageData->isMerchantBanned == false)) &&
     (0 < *(int *)((long)merchantTypes + 0x18))) {
    self_00 = (void *)object_new(_List_PickupCustomMerchant__TypeInfo);
    List_object____ctor(self_00,_MI_List_PickupCustomMerchant___ctor__);
    List_Int32Enum___GetEnumerator(merchantTypes,_MI_List_CharacterType__GetEnumerator__);
    uStack_70 = uStack_90;
LAB_0767e7ac:
    bVar3 = Enumerator_Int32Enum___MoveNext
                      ((int)&uStack_80,_MI_Enumerator_CharacterType__MoveNext__);
    if (bVar3) {
      self_01 = (void *)object_new(___c__DisplayClass325_0_TypeInfo);
      __c__DisplayClass325_0___ctor(self_01,NULL);
      if (self_01 == NULL) {
        throw_null();
      }
      *(int *)((long)self_01 + 0x10) = (int)uStack_70;
      if (self->_dataManager == NULL) {
        throw_null();
      }
      self_02 = self->_dataManager->AllCustomMerchantsData;
      if (self_02 == NULL) {
        throw_null();
      }
      a2 = &pVStack_88;
      bVar3 = Dictionary_Int32Enum__object___TryGetValue
                        (self_02,(int)uStack_70,a2,
                         _MI_Dictionary_CharacterType__CustomMerchantData__TryGetValue__);
      if (bVar3) {
        pVVar6 = GM_TypeInfo->statics->Core;
        if (pVVar6 == NULL) {
          throw_null();
        }
        source = pVVar6->_stagePickups;
        self_03 = (void *)object_new(_Func_Pickup__bool__TypeInfo);
        Func_object__bool____ctor
                  (self_03,self_01,(int)_MI___c__DisplayClass325_0__SpawnCustomMerchants_b__0__,
                   NULL);
        a2 = _MI_Count_Pickup___;
        iVar4 = Enumerable__Count_object_(source,self_03,_MI_Count_Pickup___);
        if (iVar4 < 1) {
          x = Stage__SpawnCustomMerchant(self,pVStack_88,a2);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          a2 = (CustomMerchantData **)0x0;
          bVar3 = Object__op_Inequality
                            ((UnityEngine_Object *)x,NULL,NULL);
          lVar2 = _MI_List_PickupCustomMerchant__Add__;
          if (bVar3) {
            if (self_00 != NULL) {
              lVar7 = *(long *)((long)self_00 + 0x10);
              *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
              if (lVar7 != 0) {
                uVar1 = *(uint *)((long)self_00 + 0x18);
                if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                  *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
                  puVar5 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar5 = x;
                }
                else {
                  a2 = *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70);
                  List_object___AddWithResize(self_00,x,a2);
                }
                goto LAB_0767e7ac;
              }
            }
            throw_null();
          }
        }
      }
      goto LAB_0767e7ac;
    }
    Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_CharacterType__Dispose__);
    Stage__PositionAllCustomMerchants(self,self_00,a2);
  }
  return;
}
//@@ 0767f518 VampireSurvivors.Objects.Stage$$ShouldWeSeeShadowLayer
bool Stage__ShouldWeSeeShadowLayer(Stage *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  UnityEngine_Transform *self_01;
  List_VampireSurvivors_Framework_Geom_Rectangle *self_02;
  Geom_Rectangle *self_03;
  undefined8 uVar3;
  GameManager *pVVar4;
  int index;
  undefined1 auVar5 [16];
  UnityEngine_Vector2 UVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Component *pUStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  UnityEngine_Component *pUStack_60;
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam000000000864fa22 & 1) == 0) {
    auVar5 = init_metadata(&MI_List_Rectangle__get_Item__);
    bRam000000000864fa22 = 1;
  }
  uVar3 = auVar5._0_8_;
  uStack_70 = 0;
  uStack_68 = 0;
  pUStack_60 = NULL;
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 == NULL) ||
     (self_00 = pVVar4->_characters, uVar3 = 0,
     self_00 == NULL)) {
    throw_null(uVar3,auVar5._8_8_);
  }
  List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
  pUStack_60 = pUStack_78;
  do {
    bVar1 = Enumerator_object___MoveNext
                      ((int)&uStack_70,_MI_Enumerator_CharacterController__MoveNext__);
    if (!bVar1) {
LAB_0767f6b8:
      Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_CharacterController__Dispose__);
      return !bVar1;
    }
    if (pUStack_60 == NULL) {
      throw_null();
    }
    self_01 = Component__get_transform(pUStack_60,NULL);
    if (self_01 == NULL) {
      throw_null();
    }
    UVar7 = Transform__get_position(self_01,NULL);
    if (self->_tilingTileset == NULL) {
      throw_null(UVar7.x,UVar7.y,UVar7.z);
    }
    UVar6 = TilingTileset__get_DefaultMapPosition(self->_tilingTileset,NULL);
    self_02 = self->_noShadowLocations;
    if (self_02 == NULL) {
LAB_0767f6b4:
      throw_null();
    }
    index = 0;
    while (index < self_02->_size) {
      self_03 = List_object___get_Item(self_02,index,_MI_List_Rectangle__get_Item__);
      if (self_03 == NULL) {
        throw_null();
      }
      bVar2 = Rectangle__Contains(self_03,(UVar7.x - UVar6.x) * 100.0,(UVar7.y - UVar6.y) * 100.0,
                                  true,NULL);
      if (bVar2) goto LAB_0767f6b8;
      self_02 = self->_noShadowLocations;
      index = index + 1;
      if (self_02 == NULL) goto LAB_0767f6b4;
    }
  } while( true );
}
//@@ 0767f77c VampireSurvivors.Objects.Stage$$CheckShadows
void Stage__CheckShadows(Stage *self,void *a1)
{
  bool value;
  void *extraout_x1;
  void *in_x2;
  if ((bRam000000000864fa23 & 1) == 0) {
    bRam000000000864fa23 = 1;
    a1 = extraout_x1;
  }
  if (self->_noShadowLocations != NULL) {
    if (0 < self->_noShadowLocations->_size) {
      value = Stage__ShouldWeSeeShadowLayer(self,a1);
      Stage__ToggleShadows(self,value,in_x2);
      return;
    }
    return;
  }
  throw_null();
}
//@@ 0767f7ec VampireSurvivors.Objects.Stage$$ToggleShadows
void Stage__ToggleShadows(Stage *self,bool value,void *a2)
{
  uint uVar1;
  bool bVar2;
  void *self_00;
  void *pvVar3;
  void *pvVar4;
  UnityEngine_Tilemaps_Tilemap *self_01;
  UnityEngine_Object *x;
  PhaserTweens_TweenConfig *self_02;
  Array_void *pAVar5;
  long lVar6;
  void *value_00;
  DG_Tweening_TweenCallback *self_03;
  PhaserTweens_MultiTargetTween *pVVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  float fVar13;
  undefined4 uVar14;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  System_String *pSStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  System_String *pSStack_70;
  uStack_80 = 0;
  puStack_78 = NULL;
  pSStack_70 = NULL;
  self_00 = (void *)object_new(___c__DisplayClass328_0_TypeInfo);
  __c__DisplayClass328_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x18) = self;
    if (self->_shadowsVisible == value) {
      if (value) {
        if (self->_ShadowAlpha == 1.0) {
          return;
        }
      }
      else if (self->_ShadowAlpha == 0.0) {
        return;
      }
    }
    self->_shadowsVisible = value;
    pvVar3 = (void *)object_new(_List_string__TypeInfo);
    List_object____ctor(pvVar3,_MI_List_string___ctor__);
    pvVar4 = _STR__Shadows_;
    lVar6 = _MI_List_string__Add__;
    if (pvVar3 != NULL) {
      lVar9 = *(long *)((long)pvVar3 + 0x10);
      *(int *)((long)pvVar3 + 0x1c) = *(int *)((long)pvVar3 + 0x1c) + 1;
      if (lVar9 != 0) {
        uVar1 = *(uint *)((long)pvVar3 + 0x18);
        if (uVar1 < *(uint *)(lVar9 + 0x18)) {
          *(uint *)((long)pvVar3 + 0x18) = uVar1 + 1;
          *(void **)(lVar9 + (long)(int)uVar1 * 8 + 0x20) = pvVar4;
        }
        else {
          List_object___AddWithResize
                    (pvVar3,pvVar4,*(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
        }
        pvVar4 = _STR__ShadowDecals_;
        lVar6 = _MI_List_string__Add__;
        lVar9 = *(long *)((long)pvVar3 + 0x10);
        *(int *)((long)pvVar3 + 0x1c) = *(int *)((long)pvVar3 + 0x1c) + 1;
        if (lVar9 != 0) {
          uVar1 = *(uint *)((long)pvVar3 + 0x18);
          if (uVar1 < *(uint *)(lVar9 + 0x18)) {
            *(uint *)((long)pvVar3 + 0x18) = uVar1 + 1;
            *(void **)(lVar9 + (long)(int)uVar1 * 8 + 0x20) = pvVar4;
          }
          else {
            List_object___AddWithResize
                      (pvVar3,pvVar4,*(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
          }
          pvVar4 = (void *)object_new(_List_Tilemap__TypeInfo);
          List_object____ctor(pvVar4,_MI_List_Tilemap___ctor__);
          puVar11 = (undefined8 *)((long)self_00 + 0x10);
          *puVar11 = pvVar4;
          pvVar4 = (void *)object_new(_List_TilemapRenderer__TypeInfo);
          List_object____ctor(pvVar4,_MI_List_TilemapRenderer___ctor__);
          puVar12 = (undefined8 *)((long)self_00 + 0x20);
          *puVar12 = pvVar4;
          List_object___GetEnumerator(pvVar3,_MI_List_string__GetEnumerator__);
          pSStack_70 = pSStack_88;
          puStack_78 = puStack_90;
          uStack_80 = uStack_98;
          uStack_98 = 0;
          puStack_90 = &uStack_80;
LAB_0767fb90:
          bVar2 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_string__MoveNext__);
          if (bVar2) {
            if (self->_tilingTileset == NULL) {
              throw_null();
            }
            self_01 = TilingTileset__GetTilemapLayer(self->_tilingTileset,pSStack_70,NULL);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar2 = Object__op_Inequality
                              ((UnityEngine_Object *)self_01,NULL,NULL);
            if (bVar2) {
              if (self_01 == NULL) {
                throw_null();
              }
              x = Component__GetComponent_object_
                            ((UnityEngine_Component *)self_01,_MI_GetComponent_TilemapRenderer___);
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              bVar2 = Object__op_Inequality(x,NULL,NULL);
              lVar6 = _MI_List_TilemapRenderer__Add__;
              if (bVar2) {
                pvVar4 = (void *)*puVar12;
                if (pvVar4 == NULL) {
LAB_0767fec8:
                  throw_null();
                }
                lVar9 = *(long *)((long)pvVar4 + 0x10);
                *(int *)((long)pvVar4 + 0x1c) = *(int *)((long)pvVar4 + 0x1c) + 1;
                if (lVar9 == 0) goto LAB_0767fec8;
                uVar1 = *(uint *)((long)pvVar4 + 0x18);
                if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                  *(uint *)((long)pvVar4 + 0x18) = uVar1 + 1;
                  puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar10 = x;
                }
                else {
                  List_object___AddWithResize
                            (pvVar4,x,*(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
                }
              }
              lVar6 = _MI_List_Tilemap__Add__;
              pvVar4 = (void *)*puVar11;
              if (pvVar4 != NULL) {
                lVar9 = *(long *)((long)pvVar4 + 0x10);
                *(int *)((long)pvVar4 + 0x1c) = *(int *)((long)pvVar4 + 0x1c) + 1;
                if (lVar9 != 0) {
                  uVar1 = *(uint *)((long)pvVar4 + 0x18);
                  if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                    *(uint *)((long)pvVar4 + 0x18) = uVar1 + 1;
                    puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar10 = self_01;
                  }
                  else {
                    List_object___AddWithResize
                              (pvVar4,self_01,
                               *(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
                  }
                  goto LAB_0767fb90;
                }
              }
              throw_null();
            }
            goto LAB_0767fb90;
          }
          Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_string__Dispose__);
          if (self != NULL) {
            fVar13 = 1.0;
            if (self->_shadowsVisible != false) {
              fVar13 = 0.0;
            }
            self->_ShadowAlpha = fVar13;
            if (self->_shadowsTween !=
                NULL) {
              MultiTargetTween__Kill(self->_shadowsTween,NULL);
            }
            self_02 = (PhaserTweens_TweenConfig *)
                      object_new(TweenConfig_TypeInfo);
            TweenConfig___ctor(self_02,NULL);
            pAVar5 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
            if (pAVar5 != NULL) {
              lVar6 = func_0x03688228(self,*(undefined8 *)(*(long *)pAVar5 + 0x40));
              if (lVar6 == 0) {
                uVar8 = func_0x03688374();
                throw_exc(uVar8,0);
              }
              if (pAVar5->length == 0) {
                throw_range();
              }
              pAVar5->items[0] = self;
              if (self_02 != NULL) {
                self_02->targets = pAVar5;
                pvVar3 = (void *)object_new(_Dictionary_string__object__TypeInfo);
                Dictionary_object__object____ctor(pvVar3,_MI_Dictionary_string__object___ctor__);
                pvVar4 = _STR___ShadowAlpha_;
                uVar14 = 0;
                if (self->_shadowsVisible != false) {
                  uVar14 = 0x3f800000;
                }
                uStack_98 = CONCAT44(uStack_98._4_4_,uVar14);
                value_00 = (void *)func_0x0368822c(uRam00000000086532a0,&uStack_98);
                if (pvVar3 != NULL) {
                  Dictionary_object__object___Add
                            (pvVar3,pvVar4,value_00,_MI_Dictionary_string__object__Add__);
                  self_02->custom = pvVar3;
                  self_02->duration = 100.0;
                  self_03 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                  TweenCallback___ctor
                            (self_03,self_00,(int)_MI___c__DisplayClass328_0__ToggleShadows_b__0__,
                             NULL);
                  self_02->onUpdate = self_03;
                  if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
                  }
                  pVVar7 = Tweens__Add(self_02,NULL);
                  self->_shadowsTween = pVVar7;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0767ff68 VampireSurvivors.Objects.Stage$$GetBeginnersLuckLevel
int Stage__GetBeginnersLuckLevel(Stage *self,void *a1)
{
  uint uVar1;
  bool bVar2;
  PlayerOptionsData *pVVar3;
  int iVar4;
  if ((self->_playerOptions != NULL) &&
     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar3 != NULL)) {
    uVar1 = pVVar3->BeginnersLuck;
    if ((int)uVar1 < 8) {
      if (uVar1 < 8) {
        uVar1 = 1 << (ulong)(uVar1 & 0x1f);
        if ((uVar1 & 0x6b) == 0) {
          if ((uVar1 & 0x84) == 0) {
            bVar2 = false;
            iVar4 = 3;
          }
          else {
            bVar2 = false;
            iVar4 = 2;
          }
        }
        else {
          bVar2 = false;
          iVar4 = 1;
        }
      }
      else {
        iVar4 = 0;
        bVar2 = true;
      }
      if ((self->_playerOptions == NULL) ||
         (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar3 == NULL)) goto LAB_07680020;
      pVVar3->BeginnersLuck = pVVar3->BeginnersLuck + 1;
      if (!bVar2) {
        return iVar4;
      }
    }
    return 0;
  }
LAB_07680020:
  throw_null();
}
//@@ 07680024 VampireSurvivors.Objects.Stage$$SetTreasureLevelFromChance
int Stage__SetTreasureLevelFromChance
              (Stage *self,Treasure *treasure,
              void *a2)
{
  int iVar1;
  CharacterController *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  if ((self->_gameSessionData != NULL) &&
     (pVVar2 = self->_gameSessionData->ActiveCharacter,
     pVVar2 != NULL)) {
    fVar3 = (float)(*pVVar2->klass->vt_PLuck)(pVVar2,pVVar2->klass->mi_PLuck);
    fVar4 = Random__get_value(NULL);
    fVar5 = Random__get_value(NULL);
    fVar6 = Random__get_value(NULL);
    if ((treasure != NULL) &&
       (treasure->chances != NULL)) {
      fVar7 = List_float___get_Item(treasure->chances,0,_MI_List_float__get_Item__);
      if (fVar4 * 100.0 <= fVar3 * fVar7) {
        iVar1 = 3;
      }
      else {
        if (treasure->chances == NULL) goto LAB_0768015c;
        fVar4 = List_float___get_Item(treasure->chances,1,_MI_List_float__get_Item__);
        if (fVar5 * 100.0 <= fVar3 * fVar4) {
          iVar1 = 2;
        }
        else {
          if (treasure->chances == NULL) goto LAB_0768015c;
          fVar4 = List_float___get_Item(treasure->chances,2,_MI_List_float__get_Item__);
          if (fVar3 * fVar4 < fVar6 * 100.0) {
            return 0;
          }
          iVar1 = 1;
        }
      }
      treasure->level = iVar1;
      return iVar1;
    }
  }
LAB_0768015c:
  throw_null();
}
//@@ 07680160 VampireSurvivors.Objects.Stage$$SpawnStaticAdventureMerchant
void Stage__SpawnStaticAdventureMerchant
               (Stage *self,int merchantType,
               Unity_Mathematics_float2 spawnPos,void *a3)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar2;
  CustomMerchantData *customMerchantData;
  PickupCustomMerchant *self_00;
  void *pvVar3;
  System_String *message;
  GameManager *self_01;
  UnityEngine_Vector2 pos;
  int iStack_34;
  if (merchantType != 0) {
    if (self->_dataManager == NULL) {
LAB_07680360:
      throw_null();
    }
    pSVar2 = self->_dataManager->AllAdventureMerchantsData;
    if ((pSVar2 == NULL) ||
       (bVar1 = Dictionary_Int32Enum__object___ContainsKey
                          (pSVar2,merchantType,
                           _MI_Dictionary_CharacterType__CustomMerchantData__ContainsKey__), !bVar1)
       ) {
      iStack_34 = merchantType;
      pvVar3 = (void *)func_0x0368822c(_CharacterType_TypeInfo,&iStack_34);
      message = String__Format(_STR__Cannot_spawn_merchant_for__0__as_it_doe,pvVar3,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__Log(message,NULL);
    }
    else {
      if ((self->_dataManager == NULL) ||
         (pSVar2 = self->_dataManager->AllAdventureMerchantsData,
         pSVar2 == NULL)) goto LAB_07680360;
      pvVar3 = _MI_Dictionary_CharacterType__CustomMerchantData__get_Item__;
      customMerchantData =
           Dictionary_Int32Enum__object___get_Item
                     (pSVar2,merchantType,
                      _MI_Dictionary_CharacterType__CustomMerchantData__get_Item__);
      if ((customMerchantData != NULL) &&
         (bVar1 = Stage__CheckCanSpawnAdventureMerchant(self,customMerchantData,pvVar3), bVar1)) {
        self_01 = GM_TypeInfo->statics->Core;
        pos = float2__op_Implicit(spawnPos,NULL);
        if (self_01 == NULL) goto LAB_07680360;
        self_00 = (PickupCustomMerchant *)
                  GameManager__MakeStagePickup(self_01,pos,0x46,0,0.0,0,true,NULL);
        if (self_00 != NULL) {
          if (((byte)PickupMerchantAdventure_TypeInfo->field_0x130 <=
               (byte)self_00->klass->field_0x130) &&
             (*(PickupMerchantAdventure_c **)
               (*(long *)&self_00->klass->field_0xc8 +
                (ulong)(byte)PickupMerchantAdventure_TypeInfo->field_0x130 * 8 + -8) ==
              PickupMerchantAdventure_TypeInfo)) {
            PickupCustomMerchant__SetInventoryData(self_00,customMerchantData,NULL);
            return;
          }
        }
      }
    }
  }
  return;
}
//@@ 07670c40 VampireSurvivors.Objects.Stage$$InitRects
void Stage__InitRects(Stage *self,void *a1)
{
  UnityEngine_Object_c *pUVar1;
  bool bVar2;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2DPixelPerfect *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Camera *camera;
  TilingTileset *x;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  UnityEngine_Vector3 UVar27;
  UnityEngine_Bounds UStack_38;
  if ((self->_mainCamera != NULL) &&
     (self_00 = Component__GetComponent_object_
                          ((UnityEngine_Component *)self->_mainCamera,
                           _MI_GetComponent_ProCamera2DPixelPerfect___),
     self_00 != NULL)) {
    ProCamera2DPixelPerfect__ResizeCameraToPixelPerfect(self_00,NULL);
    camera = self->_mainCamera;
    if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
    }
    CameraExtensions__OrthographicBounds(&UStack_38,camera,NULL);
    if (self->_mainCamera != NULL) {
      self_01 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,NULL);
      if (self_01 != NULL) {
        UVar27 = Transform__get_position(self_01,NULL);
        pUVar1 = Object_TypeInfo;
        fVar4 = UVar27.y;
        fVar3 = UVar27.x;
        fVar7 = UStack_38.m_Extents.x + UStack_38.m_Extents.x;
        fVar8 = UStack_38.m_Extents.y + UStack_38.m_Extents.y;
        uVar10 = NEON_fmov(0x3f400000,4);
        uVar13 = NEON_fmov(0x3fc00000,4);
        fVar9 = fVar7 + (float)uVar10;
        fVar11 = fVar8 + (float)((ulong)uVar10 >> 0x20);
        fVar15 = fVar7 * 1.4;
        fVar16 = fVar8 * 1.6;
        fVar12 = fVar7 + (float)uVar13;
        fVar14 = fVar8 + (float)((ulong)uVar13 >> 0x20);
        x = self->_tilingTileset;
        fVar17 = fVar9 * (self->rectInnerScale).x;
        fVar18 = fVar11 * (self->rectInnerScale).y;
        fVar5 = (self->rectOuterScale).x;
        fVar23 = fVar12 * fVar5;
        fVar6 = (self->rectOuterScale).y;
        fVar24 = fVar14 * fVar6;
        fVar19 = fVar3 - fVar9 * 0.5;
        fVar20 = fVar4 - fVar11 * 0.5;
        fVar25 = fVar3 - fVar15 * 0.5;
        fVar26 = fVar4 - fVar16 * 0.5;
        fVar21 = fVar3 - fVar12 * 0.5;
        fVar22 = fVar4 - fVar14 * 0.5;
        (self->_containmentExactRect).m_XMin = fVar3 - fVar7 * 0.5;
        (self->_containmentExactRect).m_YMin = fVar4 - fVar8 * 0.5;
        (self->_containmentExactRect).m_Width = fVar7;
        (self->_containmentExactRect).m_Height = fVar8;
        fVar5 = fVar5 * fVar15;
        fVar6 = fVar6 * fVar16;
        (self->_containmentScreenRect).m_XMin = fVar3 - fVar7 * 1.2 * 0.5;
        (self->_containmentScreenRect).m_YMin = fVar4 - fVar8 * 1.3 * 0.5;
        (self->_containmentScreenRect).m_Width = fVar7 * 1.2;
        (self->_containmentScreenRect).m_Height = fVar8 * 1.3;
        (self->_spawnOuterRect).m_Width = fVar12;
        (self->_spawnOuterRect).m_Height = fVar14;
        (self->_spawnOuterRect).m_XMin = fVar21;
        (self->_spawnOuterRect).m_YMin = fVar22;
        (self->_spawnInnerRect).m_Width = fVar9;
        (self->_spawnInnerRect).m_Height = fVar11;
        (self->_spawnInnerRect).m_XMin = fVar19;
        (self->_spawnInnerRect).m_YMin = fVar20;
        (self->_spawnInnerRect).m_XMin = (fVar19 + fVar9 * 0.5) - fVar17 * 0.5;
        (self->_spawnInnerRect).m_YMin = (fVar20 + fVar11 * 0.5) - fVar18 * 0.5;
        (self->_spawnInnerRect).m_Width = fVar17;
        (self->_spawnInnerRect).m_Height = fVar18;
        (self->_enemiesDespawnRect).m_Width = fVar15;
        (self->_enemiesDespawnRect).m_Height = fVar16;
        (self->_enemiesDespawnRect).m_XMin = fVar25;
        (self->_enemiesDespawnRect).m_YMin = fVar26;
        (self->_spawnOuterRect).m_XMin = (fVar21 + fVar12 * 0.5) - fVar23 * 0.5;
        (self->_spawnOuterRect).m_YMin = (fVar22 + fVar14 * 0.5) - fVar24 * 0.5;
        (self->_spawnOuterRect).m_Width = fVar23;
        (self->_spawnOuterRect).m_Height = fVar24;
        (self->_enemiesDespawnRect).m_XMin = (fVar25 + fVar15 * 0.5) - fVar5 * 0.5;
        (self->_enemiesDespawnRect).m_YMin = (fVar26 + fVar16 * 0.5) - fVar6 * 0.5;
        (self->_enemiesDespawnRect).m_Width = fVar5;
        (self->_enemiesDespawnRect).m_Height = fVar6;
        if (*(int *)&pUVar1->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL)
        ;
        if (bVar2) {
          if (self->_tilingTileset == NULL)
          goto LAB_07670e10;
          TilingTileset__InvalidateSafeBounds(self->_tilingTileset,NULL);
        }
        return;
      }
    }
  }
LAB_07670e10:
  throw_null();
}
//@@ 07680670 VampireSurvivors.Objects.Stage$$ScaleRect
UnityEngine_Rect
Stage__ScaleRect(Stage *self,UnityEngine_Rect rect,
                UnityEngine_Vector2 scale,void *a3)
{
  float fVar1;
  float fVar2;
  UnityEngine_Rect UVar3;
  fVar1 = rect.m_Width * scale.x;
  fVar2 = rect.m_Height * scale.y;
  UVar3.m_XMin = (rect.m_XMin + rect.m_Width * 0.5) - fVar1 * 0.5;
  UVar3.m_YMin = (rect.m_YMin + rect.m_Height * 0.5) - fVar2 * 0.5;
  UVar3.m_Height = fVar2;
  UVar3.m_Width = fVar1;
  return UVar3;
}
//@@ 076806a8 VampireSurvivors.Objects.Stage$$LogRectInfo
void Stage__LogRectInfo(Stage *self,System_String *rectName,
                       UnityEngine_Rect rect,void *a3)
{
  void *arg1;
  void *arg2;
  System_String *message;
  float fStack_48;
  float fStack_44;
  fStack_44 = rect.m_Width;
  arg1 = (void *)func_0x0368822c(uRam00000000086532a0,&fStack_44);
  fStack_48 = rect.m_Height;
  arg2 = (void *)func_0x0368822c(uRam00000000086532a0,&fStack_48);
  message = String__Format(_STR___0____Width___1___Height___2__,rectName,arg1,arg2,NULL);
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(message,NULL);
  return;
}
//@@ 07673820 VampireSurvivors.Objects.Stage$$InitTiledPositions
void Stage__InitTiledPositions(Stage *self,void *a1)
{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  List_UnityEngine_Vector2 *pLVar8;
  Array_UnityEngine_Vector2 *pAVar9;
  List_UnityEngine_Vector2 **ppLVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector2 item;
  iVar6 = Screen__get_height(NULL);
  iVar7 = Screen__get_width(NULL);
  iVar11 = 0x2c0;
  iVar1 = 0x1a0;
  if (iVar6 <= iVar7) {
    iVar1 = iVar11;
  }
  iVar6 = Screen__get_height(NULL);
  iVar7 = Screen__get_width(NULL);
  if (iVar6 <= iVar7) {
    iVar11 = 0x1a0;
  }
  (self->_tiledOuterRect).m_Width = (float)(iVar1 + 0x80);
  uVar3 = _List_Vector2__TypeInfo;
  (self->_tiledInnerRect).m_Width = (float)(iVar1 + 0x20);
  (self->_tiledOuterRect).m_Height = (float)(iVar11 + 0x80);
  (self->_tiledOuterRect).m_XMin = 16.0 - (float)(iVar1 + 0x80) / 2.0;
  (self->_tiledInnerRect).m_XMin = 16.0 - (float)(iVar1 + 0x20) / 2.0;
  (self->_tiledOuterRect).m_YMin = -16.0 - (float)(iVar11 + 0x80) / 2.0;
  (self->_tiledInnerRect).m_YMin = -16.0 - (float)(iVar11 + 0x20) / 2.0;
  (self->_tiledInnerRect).m_Height = (float)(iVar11 + 0x20);
  pLVar8 = (List_UnityEngine_Vector2 *)object_new(uVar3);
  List_Vector2____ctor(pLVar8,_MI_List_Vector2___ctor__);
  ppLVar10 = &self->_tiledPositions;
  *ppLVar10 = pLVar8;
  fVar22 = (self->_tiledOuterRect).m_Width;
  if (cRam000000000862ed91 == '\0') {
    cRam000000000862ed91 = '\x01';
  }
  fVar22 = fVar22 * 0.03125;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    bVar5 = cRam000000000862ed91 == '\0';
  }
  else {
    bVar5 = false;
  }
  fVar23 = (self->_tiledOuterRect).m_Height;
  iVar1 = -0x80000000;
  if ((float)(int)fVar22 != INFINITY) {
    iVar1 = (int)fVar22;
  }
  if (bVar5) {
    cRam000000000862ed91 = '\x01';
  }
  fVar23 = fVar23 * 0.03125;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  iVar11 = -0x80000000;
  if ((float)(int)fVar23 != INFINITY) {
    iVar11 = (int)fVar23;
  }
  if (-1 < iVar1) {
    iVar6 = 0;
    do {
      if (-1 < iVar11) {
        iVar12 = 0;
        iVar7 = 0;
        do {
          lVar4 = _MI_List_Vector2__Add__;
          fVar17 = (self->_tiledInnerRect).m_XMin;
          fVar22 = (self->_tiledOuterRect).m_XMin + (float)(iVar6 << 5);
          fVar23 = (self->_tiledOuterRect).m_YMin + (float)iVar12;
          if ((((fVar22 < fVar17) || (fVar17 + (self->_tiledInnerRect).m_Width <= fVar22)) ||
              (fVar17 = (self->_tiledInnerRect).m_YMin, fVar23 < fVar17)) ||
             (fVar17 + (self->_tiledInnerRect).m_Height <= fVar23)) {
            pLVar8 = *ppLVar10;
            if (pLVar8 == NULL) {
LAB_07673b3c:
              throw_null();
            }
            pAVar9 = pLVar8->_items;
            pLVar8->_version = pLVar8->_version + 1;
            if (pAVar9 == NULL) goto LAB_07673b3c;
            uVar2 = pLVar8->_size;
            item.x = fVar22 / 100.0;
            item.y = fVar23 / 100.0;
            if (uVar2 < (uint)pAVar9->length) {
              pLVar8->_size = uVar2 + 1;
              pAVar9->items[(int)uVar2].x = item.x;
              pAVar9->items[(int)uVar2].y = item.y;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar8,item,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
            }
          }
          iVar7 = iVar7 + 1;
          iVar12 = iVar12 + 0x20;
        } while (iVar7 <= iVar11);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar1);
  }
  uVar15 = (self->_tiledOuterRect).m_Width;
  uVar16 = (self->_tiledOuterRect).m_Height;
  uVar13 = (self->_tiledOuterRect).m_XMin;
  uVar14 = (self->_tiledOuterRect).m_YMin;
  uVar20 = (self->_tiledInnerRect).m_Width;
  uVar21 = (self->_tiledInnerRect).m_Height;
  uVar18 = (self->_tiledInnerRect).m_XMin;
  uVar19 = (self->_tiledInnerRect).m_YMin;
  (self->_tiledOuterRect).m_Width = (float)uVar15 / 100.0;
  (self->_tiledOuterRect).m_Height = (float)uVar16 / 100.0;
  (self->_tiledOuterRect).m_XMin = (float)uVar13 / 100.0;
  (self->_tiledOuterRect).m_YMin = (float)uVar14 / 100.0;
  (self->_tiledInnerRect).m_Width = (float)uVar20 / 100.0;
  (self->_tiledInnerRect).m_Height = (float)uVar21 / 100.0;
  (self->_tiledInnerRect).m_XMin = (float)uVar18 / 100.0;
  (self->_tiledInnerRect).m_YMin = (float)uVar19 / 100.0;
  return;
}
//@@ 07671118 VampireSurvivors.Objects.Stage$$UpdateRectPositions
void Stage__UpdateRectPositions(Stage *self,void *a1)
{
  Unity_Mathematics_float2 *pUVar1;
  Unity_Mathematics_float2 v;
  Unity_Mathematics_float2 v_00;
  Unity_Mathematics_float2 v_01;
  Unity_Mathematics_float2 v_02;
  Unity_Mathematics_float2 v_03;
  Unity_Mathematics_float2 v_04;
  GameManager *self_00;
  PhaserScene *pPVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  UnityEngine_Vector2 UVar17;
  self_00 = GM_TypeInfo->statics->Core;
  if (((self_00 != NULL) &&
      (pPVar2 = GameManager__get_scene(self_00,NULL), pPVar2 != NULL)) &&
     (pPVar2->_renderer != NULL)) {
    pUVar1 = (Unity_Mathematics_float2 *)(pPVar2->_renderer + 0x34);
    v_04 = *pUVar1;
    v_03 = *pUVar1;
    v_02 = *pUVar1;
    v_01 = *pUVar1;
    v_00 = *pUVar1;
    v = *pUVar1;
    UVar17 = float2__op_Implicit(*pUVar1,NULL);
    uVar3 = (self->_spawnOuterRect).m_Width;
    uVar10 = (self->_spawnOuterRect).m_Height;
    (self->_spawnOuterRect).m_XMin = UVar17.x - (float)uVar3 * 0.5;
    (self->_spawnOuterRect).m_YMin = UVar17.y - (float)uVar10 * 0.5;
    UVar17 = float2__op_Implicit(v,NULL);
    uVar4 = (self->_spawnInnerRect).m_Width;
    uVar11 = (self->_spawnInnerRect).m_Height;
    (self->_spawnInnerRect).m_XMin = UVar17.x - (float)uVar4 * 0.5;
    (self->_spawnInnerRect).m_YMin = UVar17.y - (float)uVar11 * 0.5;
    UVar17 = float2__op_Implicit(v_00,NULL);
    uVar5 = (self->_enemiesDespawnRect).m_Width;
    uVar12 = (self->_enemiesDespawnRect).m_Height;
    (self->_enemiesDespawnRect).m_XMin = UVar17.x - (float)uVar5 * 0.5;
    (self->_enemiesDespawnRect).m_YMin = UVar17.y - (float)uVar12 * 0.5;
    UVar17 = float2__op_Implicit(v_01,NULL);
    uVar6 = (self->_containmentScreenRect).m_Width;
    uVar13 = (self->_containmentScreenRect).m_Height;
    (self->_containmentScreenRect).m_XMin = UVar17.x - (float)uVar6 * 0.5;
    (self->_containmentScreenRect).m_YMin = UVar17.y - (float)uVar13 * 0.5;
    UVar17 = float2__op_Implicit(v_02,NULL);
    uVar7 = (self->_containmentExactRect).m_Width;
    uVar14 = (self->_containmentExactRect).m_Height;
    (self->_containmentExactRect).m_XMin = UVar17.x - (float)uVar7 * 0.5;
    (self->_containmentExactRect).m_YMin = UVar17.y - (float)uVar14 * 0.5;
    UVar17 = float2__op_Implicit(v_03,NULL);
    uVar8 = (self->_tiledOuterRect).m_Width;
    uVar15 = (self->_tiledOuterRect).m_Height;
    (self->_tiledOuterRect).m_XMin = UVar17.x - (float)uVar8 * 0.5;
    (self->_tiledOuterRect).m_YMin = UVar17.y - (float)uVar15 * 0.5;
    UVar17 = float2__op_Implicit(v_04,NULL);
    uVar9 = (self->_tiledInnerRect).m_Width;
    uVar16 = (self->_tiledInnerRect).m_Height;
    (self->_tiledInnerRect).m_XMin = UVar17.x - (float)uVar9 * 0.5;
    (self->_tiledInnerRect).m_YMin = UVar17.y - (float)uVar16 * 0.5;
    return;
  }
  throw_null();
}
//@@ 07680788 VampireSurvivors.Objects.Stage$$PreloadAssets
void Stage__PreloadAssets(Stage *self,void *a1)
{
  bool bVar1;
  void *arg0;
  System_String *pSVar2;
  System_String *pSVar3;
  UnityEngine_Sprite *s;
  PreloadData *pVVar4;
  void *self_00;
  undefined1 auVar5 [16];
  System_String *pSStack_70;
  int iStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  System_String *pSStack_50;
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam000000000864fa2b & 1) == 0) {
    auVar5 = init_metadata(&STR__Preload_);
    bRam000000000864fa2b = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  pSStack_50 = NULL;
  if (self->_stageData != NULL) {
    pVVar4 = self->_stageData->preload;
    if (((pVVar4 != NULL) &&
        (self_00 = *(void **)(pVVar4 + 0x18), self_00 != NULL)) &&
       (0 < *(int *)((long)self_00 + 0x18))) {
      iStack_64 = self->_stageType;
      arg0 = (void *)func_0x0368822c(_StageType_TypeInfo,&iStack_64);
      pSVar2 = String__Format(_STR___0__,arg0,NULL);
      if (*(int *)&Path_TypeInfo->field_0xe4 == 0) {
      }
      pSVar2 = Path__Combine(_STR__Preload_,pSVar2,NULL);
      List_object___GetEnumerator(self_00,_MI_List_string__GetEnumerator__);
      pSStack_50 = pSStack_70;
      while (bVar1 = Enumerator_object___MoveNext((int)&uStack_60,_MI_Enumerator_string__MoveNext__)
            , pSVar3 = pSStack_50, bVar1) {
        if (*(int *)&Path_TypeInfo->field_0xe4 == 0) {
        }
        pSVar3 = Path__Combine(pSVar2,pSVar3,NULL);
        s = Resources__Load_object_(pSVar3,_MI_Load_Sprite___);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality((UnityEngine_Object *)s,NULL,NULL)
        ;
        if (bVar1) {
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          SpriteManager__RegisterSprite(s,NULL);
        }
      }
      Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_string__Dispose__);
    }
    return;
  }
  throw_null(auVar5._0_8_,auVar5._8_8_);
}
//@@ 07678ac0 VampireSurvivors.Objects.Stage$$UnloadAssets
void Stage__UnloadAssets(Stage *self,void *a1)
{
  System_String *spriteName;
  bool bVar1;
  void *self_00;
  UnityEngine_Sprite *x;
  PreloadData *pVVar2;
  undefined1 auVar3 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  System_String *pSStack_38;
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam000000000864fa2c & 1) == 0) {
    auVar3 = init_metadata(&SpriteManager_TypeInfo);
    bRam000000000864fa2c = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pSStack_38 = NULL;
  if (self->_stageData != NULL) {
    pVVar2 = self->_stageData->preload;
    if (((pVVar2 != NULL) &&
        (self_00 = *(void **)(pVVar2 + 0x18), self_00 != NULL)) &&
       (0 < *(int *)((long)self_00 + 0x18))) {
      List_object___GetEnumerator(self_00,_MI_List_string__GetEnumerator__);
      while (bVar1 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_string__MoveNext__)
            , spriteName = pSStack_38, bVar1) {
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        x = SpriteManager__UnregisterSprite(spriteName,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL)
        ;
        if (bVar1) {
          Resources__UnloadAsset((UnityEngine_Object *)x,NULL);
        }
      }
      Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_string__Dispose__);
    }
    Resources__UnloadUnusedAssets(NULL);
    return;
  }
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 07674288 VampireSurvivors.Objects.Stage$$SetupFancyBackground
void Stage__SetupFancyBackground(Stage *self,void *a1)
{
  UnityEngine_GameObject *self_00;
  Stages_BackgroundManager *pVVar1;
  int iVar2;
  Background *pVVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uStack_18;
  if (self->_stageData == NULL) goto LAB_07674b48;
  if (self->_stageData->background == NULL) {
    return;
  }
  if (self->_diContainer == NULL) goto LAB_07674b48;
  self_00 = DiContainer__CreateEmptyGameObject
                      (self->_diContainer,_STR__FancyBackgroundManager_,NULL);
  if ((self->_stageData == NULL) ||
     (pVVar3 = self->_stageData->background, pVVar3 == NULL
     )) goto LAB_07674b48;
  uVar4 = *(ulong *)(pVVar3 + 0x18);
  if ((uVar4 & 0xff) == 0) {
    uStack_18 = 0;
    Nullable_Int32Enum____ctor
              ((Nullable_int)&uStack_18,self->_stageType,_MI_Nullable_StageType___ctor__);
    uVar4 = uStack_18;
    if ((uStack_18 & 0xff) == 0) goto LAB_07674984;
  }
  iVar2 = (int)(uVar4 >> 0x20);
  if (0x427 < iVar2) {
    if (iVar2 < 0x13f0) {
      if (iVar2 < 0x138e) {
        if (0x138a < iVar2) {
          if (iVar2 == 0x138b) {
            if (self_00 == NULL) goto LAB_07674b48;
            puVar5 = (undefined8 *)&MI_AddComponent_Background_Gallowdark___;
          }
          else if (iVar2 == 0x138c) {
            if (self_00 == NULL) goto LAB_07674b48;
            puVar5 = (undefined8 *)&MI_AddComponent_Background_OrkStronghold___;
          }
          else {
            if (iVar2 != 0x138d) goto LAB_07674984;
            if (self_00 == NULL) goto LAB_07674b48;
            puVar5 = (undefined8 *)&MI_AddComponent_Background_DeathWorld___;
          }
          goto LAB_07674b20;
        }
        if (iVar2 == 5000) {
          if (self_00 == NULL) goto LAB_07674b48;
          puVar5 = (undefined8 *)&MI_AddComponent_Background40KPlaceholder___;
          goto LAB_07674b20;
        }
        if (iVar2 != 0x1389) {
          if (iVar2 != 0x138a) goto LAB_07674984;
          if (self_00 == NULL) goto LAB_07674b48;
          puVar5 = (undefined8 *)&MI_AddComponent_Background_ImperialBastion___;
          goto LAB_07674b20;
        }
LAB_0767488c:
        if (self_00 != NULL) {
          puVar5 = (undefined8 *)&MI_AddComponent_Background_DesertWasteland___;
          goto LAB_07674b20;
        }
        goto LAB_07674b48;
      }
      if (0x13eb < iVar2) {
        if (0x13ed < iVar2) {
          if (iVar2 == 0x13ee) {
            if (self_00 == NULL) goto LAB_07674b48;
            puVar5 = (undefined8 *)&MI_AddComponent_Background_UnderEmpire___;
          }
          else {
            if (iVar2 != 0x13ef) goto LAB_07674984;
            if (self_00 == NULL) goto LAB_07674b48;
            puVar5 = (undefined8 *)&MI_AddComponent_Background_Hammerhal___;
          }
          goto LAB_07674b20;
        }
        if (iVar2 != 0x13ec) {
          if (iVar2 != 0x13ed) goto LAB_07674984;
          if (self_00 == NULL) goto LAB_07674b48;
          puVar5 = (undefined8 *)&MI_AddComponent_Background_GreatParch___;
          goto LAB_07674b20;
        }
        goto LAB_07674808;
      }
      if (iVar2 != 0x138e) {
        if (iVar2 == 0x138f) {
          if (self_00 == NULL) goto LAB_07674b48;
          puVar5 = (undefined8 *)&MI_AddComponent_Background_ImperialShipyard___;
        }
        else {
          if (iVar2 != 0x1390) goto LAB_07674984;
          if (self_00 == NULL) goto LAB_07674b48;
          puVar5 = (undefined8 *)&MI_AddComponent_Background_TheWarp___;
        }
        goto LAB_07674b20;
      }
    }
    else {
      if (0x1450 < iVar2) {
        if (iVar2 - 0x1457U < 4) {
          if (self_00 == NULL) goto LAB_07674b48;
          puVar5 = (undefined8 *)&MI_AddComponent_Background_DebugArt___;
          goto LAB_07674b20;
        }
        if (iVar2 - 0x1451U < 2) {
          if (self_00 == NULL) goto LAB_07674b48;
          puVar5 = (undefined8 *)&MI_AddComponent_Background_Debug___;
          goto LAB_07674b20;
        }
        if (iVar2 != 0x1455) goto LAB_07674984;
        goto LAB_0767488c;
      }
      if (0x13f2 < iVar2) {
        if (iVar2 == 0x13f3) {
          if (self_00 == NULL) goto LAB_07674b48;
          puVar5 = (undefined8 *)&MI_AddComponent_Background_SkrappaSpill___;
        }
        else if (iVar2 == 0x13f4) {
          if (self_00 == NULL) goto LAB_07674b48;
          puVar5 = (undefined8 *)&MI_AddComponent_Background_CitadelOfSkulls___;
        }
        else {
          if (iVar2 != 0x1450) goto LAB_07674984;
          if (self_00 == NULL) goto LAB_07674b48;
          puVar5 = (undefined8 *)&MI_AddComponent_Background_BlankTestLevel___;
        }
        goto LAB_07674b20;
      }
      if (iVar2 == 0x13f0) {
        if (self_00 == NULL) goto LAB_07674b48;
        puVar5 = (undefined8 *)&MI_AddComponent_Background_BloodwindSpoil___;
        goto LAB_07674b20;
      }
      if (iVar2 == 0x13f1) {
        if (self_00 == NULL) goto LAB_07674b48;
        puVar5 = (undefined8 *)&MI_AddComponent_Background_Gnarlwood___;
        goto LAB_07674b20;
      }
      if (iVar2 != 0x13f2) goto LAB_07674984;
    }
    if (self_00 != NULL) {
      puVar5 = (undefined8 *)&MI_AddComponent_Background_HobbyTable___;
      goto LAB_07674b20;
    }
    goto LAB_07674b48;
  }
  switch(iVar2) {
  case 0:
    if (self_00 != NULL) {
      puVar5 = (undefined8 *)&MI_AddComponent_Background1___;
      break;
    }
    goto LAB_07674b48;
  case 1:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundWater___;
    break;
  case 2:
  case 4:
  case 5:
  case 6:
  case 0x10:
  case 0x12:
  case 0x13:
LAB_07674984:
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(_STR__Unknown_Stage_Type_for_FancyBackgroundS,NULL);
    return;
  case 3:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_Background2___;
    break;
  case 7:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundGreenAcres___;
    break;
  case 8:
code_r0x0767495c:
    if (self_00 != NULL) {
      puVar5 = (undefined8 *)&MI_AddComponent_Background3___;
      break;
    }
    goto LAB_07674b48;
  case 9:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundMolise___;
    break;
  case 10:
  case 0x11:
code_r0x07674860:
    if (self_00 != NULL) {
      puVar5 = (undefined8 *)&MI_AddComponent_Background4___;
      break;
    }
    goto LAB_07674b48;
  case 0xb:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundBoneZone___;
    break;
  case 0xc:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundX___;
    break;
  case 0xd:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_Background5___;
    break;
  case 0xe:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundRash___;
    break;
  case 0xf:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_Background6___;
    break;
  case 0x14:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundMoonspell___;
    break;
  case 0x15:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundBatCountry___;
    break;
  case 0x16:
code_r0x0767494c:
    if (self_00 != NULL) {
      puVar5 = (undefined8 *)&MI_AddComponent_BackgroundAstral___;
      break;
    }
    goto LAB_07674b48;
  case 0x17:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundFoscari___;
    break;
  case 0x18:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundFoscari2___;
    break;
  case 0x19:
code_r0x0767492c:
    if (self_00 != NULL) {
      puVar5 = (undefined8 *)&MI_AddComponent_BackgroundWhiteout___;
      break;
    }
    goto LAB_07674b48;
  case 0x1a:
LAB_07674808:
    if (self_00 == NULL) {
LAB_07674b48:
      throw_null();
    }
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundPolus___;
    break;
  case 0x1b:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundSpace___;
    break;
  case 0x1c:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundFBGaluga___;
    break;
  case 0x1d:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundFBHighway___;
    break;
  case 0x1e:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundDevilRoom___;
    break;
  case 0x1f:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundLaborratory___;
    break;
  case 0x20:
code_r0x0767493c:
    if (self_00 != NULL) {
      puVar5 = (undefined8 *)&MI_AddComponent_BackgroundCoop___;
      break;
    }
    goto LAB_07674b48;
  case 0x21:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundCarloCart___;
    break;
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
code_r0x07674668:
    if (self_00 != NULL) {
      puVar5 = (undefined8 *)&MI_AddComponent_BackgroundTP_Basic___;
      break;
    }
    goto LAB_07674b48;
  case 0x26:
    if (self_00 == NULL) goto LAB_07674b48;
    puVar5 = (undefined8 *)&MI_AddComponent_BackgroundEmerald___;
    break;
  default:
    switch(iVar2) {
    case 0x400:
      goto code_r0x07674860;
    case 0x401:
      goto code_r0x0767494c;
    case 0x402:
    case 0x41e:
    case 0x41f:
      if (self_00 == NULL) goto LAB_07674b48;
      puVar5 = (undefined8 *)&MI_AddComponent_Background5_Adventure___;
      break;
    case 0x403:
    case 0x404:
    case 0x405:
    case 0x406:
    case 0x407:
    case 0x409:
    case 0x40a:
    case 0x40d:
    case 0x40e:
    case 0x40f:
    case 0x410:
    case 0x417:
    case 0x419:
    case 0x41a:
    case 0x41b:
    case 0x421:
      goto LAB_07674984;
    case 0x408:
    case 0x40b:
    case 0x40c:
      goto LAB_07674808;
    case 0x411:
    case 0x412:
    case 0x413:
    case 0x414:
    case 0x415:
    case 0x416:
      if (self_00 == NULL) goto LAB_07674b48;
      puVar5 = (undefined8 *)&MI_AddComponent_BackgroundFBGaluga_Basic___;
      break;
    case 0x418:
      goto code_r0x07674668;
    case 0x41c:
      goto code_r0x0767492c;
    case 0x41d:
      goto code_r0x0767495c;
    case 0x420:
      goto code_r0x0767493c;
    case 0x422:
      if (self_00 == NULL) goto LAB_07674b48;
      puVar5 = (undefined8 *)&MI_AddComponent_BackgroundFoscari2_Plain___;
      break;
    case 0x423:
      if (self_00 == NULL) goto LAB_07674b48;
      puVar5 = (undefined8 *)&MI_AddComponent_BackgroundFoscariRun___;
      break;
    case 0x424:
    case 0x425:
    case 0x426:
    case 0x427:
      if (self_00 == NULL) goto LAB_07674b48;
      puVar5 = (undefined8 *)&MI_AddComponent_BackgroundFoscari_Plain___;
      break;
    default:
      if (iVar2 != 1000) goto LAB_07674984;
      if (self_00 == NULL) goto LAB_07674b48;
      puVar5 = (undefined8 *)&MI_AddComponent_BackgroundBazaar___;
    }
  }
LAB_07674b20:
  pVVar1 = GameObject__AddComponent_object_(self_00,(void *)*puVar5);
  self->_fancyBg = pVVar1;
  return;
}
//@@ 07674dc4 VampireSurvivors.Objects.Stage$$UpdateTimers
void Stage__UpdateTimers(Stage *self,void *a1)
{
  bool bVar1;
  TimerSystem_Timer *pVVar2;
  System_Action *self_00;
  void *extraout_x1;
  void *a1_00;
  Stages_BackgroundManager *x;
  float duration;
  if ((bRam000000000864fa2e & 1) == 0) {
    bRam000000000864fa2e = 1;
    a1 = extraout_x1;
  }
  duration = self->Pause;
  if (0.0 < duration) {
    pVVar2 = self->_pauseTimer;
    if (pVVar2 != NULL) {
      Timer__Cancel(pVVar2,NULL);
      duration = self->Pause;
    }
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_StartTimers__,NULL);
    pVVar2 = TimerHelper__RegisterMillis
                       (duration,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->_pauseTimer = pVVar2;
    return;
  }
  x = self->_fancyBg;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_fancyBg == NULL) {
      throw_null();
    }
    if (self->_fancyBg->IsWSFinalStage == false) {
      Stage__StartTimers(self,a1_00);
      return;
    }
  }
  return;
}
//@@ 07680a58 VampireSurvivors.Objects.Stage$$PlayEvents
void Stage__PlayEvents(Stage *self,void *a1)
{
  Event *stageDataEvent;
  bool bVar1;
  List_VampireSurvivors_Data_Stage_Event *self_00;
  undefined8 uStack_48;
  undefined8 uStack_40;
  Event *pVStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = NULL;
  bVar1 = false;
  if (self->_stageEventTwitchManager !=
      NULL) {
    bVar1 = StageEventTwitchManager__TriggerEvents(self->_stageEventTwitchManager,NULL);
  }
  if ((self->_stageData != NULL) &&
     (self_00 = self->_stageData->events, bVar1 = false,
     self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_Event__GetEnumerator__);
    while( true ) {
      do {
        bVar1 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_Event__MoveNext__);
        stageDataEvent = pVStack_38;
        if (!bVar1) {
          Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_Event__Dispose__);
          return;
        }
      } while ((pVStack_38 == NULL) ||
              (bVar1 = String__IsNullOrEmpty(pVStack_38->eventType,NULL), bVar1));
      if (self->_stageEventManager == NULL) break;
      StageEventManager__TriggerEvent(self->_stageEventManager,stageDataEvent,false,NULL);
    }
    throw_null();
  }
  throw_null(bVar1);
}
//@@ 07680bcc VampireSurvivors.Objects.Stage$$AssignRandomStageAndBiome
void Stage__AssignRandomStageAndBiome
               (Stage *self,void *stageType,void *biomeType,void *a3)
{
  int stageType_00;
  void *list;
  Nullable_int NVar1;
  void *a2;
  a2 = biomeType;
  *(int *)stageType = self->_stageType;
  *(undefined8 *)biomeType = 0;
  list = (void *)(*self->klass->vt_GetValidUnlockedStages)
                           (self,self->klass->mi_GetValidUnlockedStages);
  if ((list != NULL) && (1 < *(int *)((long)list + 0x18))) {
    stageType_00 = Extensions__PickRnd_Int32Enum_(list,_MI_PickRnd_StageType___);
    *(int *)stageType = stageType_00;
    NVar1 = Stage__GetRandomBiome(self,stageType_00,a2);
    *(Nullable_int *)biomeType = NVar1;
  }
  return;
}
//@@ 07679dcc VampireSurvivors.Objects.Stage$$GetStageDataForMinute
bool Stage__GetStageDataForMinute
               (Stage *self,int minute,int stageType,
               StageData *stageData,
               Newtonsoft_Json_Linq_JObject *stageJsonObject,void *a5)
{
  bool bVar1;
  void *in_x6;
  if (self->_baseStageData != NULL) {
    bVar1 = Stage__GetStageDataForMinute
                      (self,minute,stageType,stageData,stageJsonObject,
                       self->_baseStageData->randomMinutes != false,in_x6);
    return bVar1;
  }
  bVar1 = Stage__GetStageDataForMinute(self,minute,stageType,stageData,stageJsonObject,false,in_x6);
  return bVar1;
}
//@@ 07673c0c VampireSurvivors.Objects.Stage$$GetStageDataForMinute
bool Stage__GetStageDataForMinute
               (Stage *self,int minute,int stageType,
               StageData *stageData,
               Newtonsoft_Json_Linq_JObject *stageJsonObject,bool enableRandomStageTypeAndBiomes,
               void *a6)
{
  bool bVar1;
  StageData_c *pVVar2;
  void *a5;
  a5 = (void *)(ulong)enableRandomStageTypeAndBiomes;
  stageJsonObject->klass = NULL;
  stageData->klass = NULL;
  bVar1 = Stage__GetStageDataForMinute
                    (self,minute,stageType,stageJsonObject,enableRandomStageTypeAndBiomes,a5);
  if (bVar1) {
    if (stageJsonObject->klass == NULL) {
      throw_null();
    }
    pVVar2 = JToken__ToObject_object_
                       ((Newtonsoft_Json_Linq_JToken *)stageJsonObject->klass,
                        _MI_ToObject_StageData___);
    stageData->klass = pVVar2;
  }
  return bVar1;
}
//@@ 07676b20 VampireSurvivors.Objects.Stage$$GetStageDataForMinute
bool Stage__GetStageDataForMinute
               (Stage *self,int nextMinutes,int _stageType,
               Newtonsoft_Json_Linq_JObject *stageJsonObject,void *a4)
{
  bool bVar1;
  void *in_x5;
  if (self->_baseStageData != NULL) {
    bVar1 = Stage__GetStageDataForMinute
                      (self,nextMinutes,_stageType,stageJsonObject,
                       self->_baseStageData->randomMinutes != false,in_x5);
    return bVar1;
  }
  bVar1 = Stage__GetStageDataForMinute(self,nextMinutes,_stageType,stageJsonObject,false,in_x5);
  return bVar1;
}
//@@ 07680d64 VampireSurvivors.Objects.Stage$$GetStageDataForMinute
bool Stage__GetStageDataForMinute
               (Stage *self,int minute,int stageType,
               Newtonsoft_Json_Linq_JObject *stageJsonObject,bool enableRandomStageTypeAndBiomes,
               void *a5)
{
  int key;
  int iVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  Newtonsoft_Json_Linq_JArray *stageDataArray;
  void *pvVar2;
  Newtonsoft_Json_Linq_JToken *pNVar3;
  ulong uVar4;
  StageData *pVVar5;
  System_String *pSVar6;
  Newtonsoft_Json_Linq_JObject_c *pNVar7;
  Newtonsoft_Json_Linq_JObject *a3;
  void **ppvVar8;
  Stages_BackgroundManager *pVVar9;
  System_Enum SStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  char acStack_50 [12];
  int iStack_44;
  a3 = stageJsonObject;
  iStack_44 = stageType;
  acStack_50[0] = '\0';
  acStack_50[1] = '\0';
  acStack_50[2] = '\0';
  acStack_50[3] = '\0';
  acStack_50[4] = '\0';
  acStack_50[5] = '\0';
  acStack_50[6] = '\0';
  acStack_50[7] = '\0';
  stageJsonObject->klass = NULL;
  if (self->_maxStageDataMinute < minute) {
    return false;
  }
  acStack_50[0] = '\0';
  acStack_50[1] = '\0';
  acStack_50[2] = '\0';
  acStack_50[3] = '\0';
  acStack_50[4] = '\0';
  acStack_50[5] = '\0';
  acStack_50[6] = '\0';
  acStack_50[7] = '\0';
  if (enableRandomStageTypeAndBiomes) {
    Stage__AssignRandomStageAndBiome(self,&iStack_44,acStack_50,a3);
  }
  iVar1 = iStack_44;
  if ((self->_dataManager == NULL) ||
     (self_00 = self->_dataManager->AllStages,
     self_00 == NULL)) goto LAB_076810d0;
  stageDataArray =
       Dictionary_Int32Enum__object___get_Item
                 (self_00,iStack_44,_MI_Dictionary_StageType__JArray__get_Item__);
  pVVar9 = self->_fancyBg;
  if (pVVar9 != NULL) {
    if (((byte)Background_Hammerhal_TypeInfo->field_0x130 <= (byte)pVVar9->klass->field_0x130) &&
       (*(Stages_Background_Hammerhal_c **)
         (*(long *)&pVVar9->klass->field_0xc8 +
          (ulong)(byte)Background_Hammerhal_TypeInfo->field_0x130 * 8 + -8) ==
        Background_Hammerhal_TypeInfo)) {
      if (self->_stageDataByBiome == NULL)
      goto LAB_076810d0;
      pvVar2 = Dictionary_Int32Enum__object___get_Item
                         (self->_stageDataByBiome,iVar1,
                          _MI_Dictionary_StageType__Dictionary_int__JArray___get_Item__);
      iVar1 = Nullable_int___get_Value
                        ((Nullable_int)&pVVar9->CurrentBiome,_MI_Nullable_int__get_Value__);
      if (pvVar2 == NULL) goto LAB_076810d0;
      stageDataArray =
           Dictionary_int__object___get_Item(pvVar2,iVar1,_MI_Dictionary_int__JArray__get_Item__);
      goto LAB_07681054;
    }
  }
  if (enableRandomStageTypeAndBiomes) {
    if (acStack_50[0] != '\0') {
      if (self->_stageDataByBiome == NULL)
      goto LAB_076810d0;
      pvVar2 = Dictionary_Int32Enum__object___get_Item
                         (self->_stageDataByBiome,iVar1,
                          _MI_Dictionary_StageType__Dictionary_int__JArray___get_Item__);
      key = Nullable_int___get_Value((Nullable_int)acStack_50,_MI_Nullable_int__get_Value__);
      if (pvVar2 == NULL) goto LAB_076810d0;
      stageDataArray =
           Dictionary_int__object___get_Item(pvVar2,key,_MI_Dictionary_int__JArray__get_Item__);
    }
    pNVar3 = DataHelper__GetMinuteDataFromStageDataList(0,stageDataArray,NULL);
    if (pNVar3 == NULL) {
      return false;
    }
    uVar4 = (*pNVar3->klass->vt_get_HasValues)(pNVar3,pNVar3->klass->mi_get_HasValues);
    if ((uVar4 & 1) == 0) {
      return false;
    }
    pNVar3 = JToken__DeepClone(pNVar3,NULL);
    pNVar3 = Extensions__Value_object_(pNVar3,_MI_Value_JObject___);
    if (pNVar3 == NULL) {
      return false;
    }
    uVar4 = (*pNVar3->klass->vt_get_HasValues)(pNVar3,pNVar3->klass->mi_get_HasValues);
    if ((uVar4 & 1) == 0) {
      return false;
    }
    pVVar5 = JToken__ToObject_object_(pNVar3,_MI_ToObject_StageData___);
    self->_currentRandomLevelStageData = pVVar5;
    if (iVar1 == 0x13ef) {
      pVVar5 = self->_currentRandomLevelStageData;
      uStack_58 = 0x13ef;
      SStack_68.klass = _StageType_TypeInfo;
      uStack_60 = 0xffffffffffffffff;
      pSVar6 = Enum__ToString(&SStack_68,NULL);
      if (pVVar5 == NULL) {
LAB_076810d0:
        throw_null();
      }
      ppvVar8 = &pVVar5->stageName;
      *ppvVar8 = pSVar6;
    }
  }
LAB_07681054:
  pNVar3 = DataHelper__GetMinuteDataFromStageDataList(minute,stageDataArray,NULL);
  if (pNVar3 == NULL) {
    return false;
  }
  uVar4 = (*pNVar3->klass->vt_get_HasValues)(pNVar3,pNVar3->klass->mi_get_HasValues);
  if ((uVar4 & 1) != 0) {
    pNVar3 = JToken__DeepClone(pNVar3,NULL);
    pNVar7 = Extensions__Value_object_(pNVar3,_MI_Value_JObject___);
    if (pNVar7 == NULL) {
      return false;
    }
    uVar4 = (**(code **)(*(long *)pNVar7 + 0x238))(pNVar7,*(undefined8 *)(*(long *)pNVar7 + 0x240));
    if ((uVar4 & 1) != 0) {
      stageJsonObject->klass = pNVar7;
      return true;
    }
  }
  return false;
}
//@@ 076810d4 VampireSurvivors.Objects.Stage$$RemoveCharm
void Stage__RemoveCharm(Stage *self,void *a1)
{
  int iVar1;
  GameManager *pVVar2;
  CharacterController *pVVar3;
  GM_static *pVVar4;
  StageData *pVVar5;
  if (self->_isCharmApplied == false) {
    return;
  }
  pVVar5 = self->_stageData;
  self->_isCharmApplied = false;
  if ((pVVar5 != NULL) &&
     (pVVar2 = GM_TypeInfo->statics->Core, pVVar2 != NULL))
  {
    iVar1 = pVVar5->minimum;
    pVVar3 = GameManager__get_Player(pVVar2,NULL);
    if ((pVVar3 != NULL) &&
       (pVVar3->_playerStats != NULL)) {
      pVVar4 = GM_TypeInfo->statics;
      pVVar5->minimum = iVar1 - *(int *)(pVVar3->_playerStats + 0xb0);
      pVVar2 = pVVar4->Core;
      if (pVVar2 != NULL) {
        iVar1 = self->_defaultMaximum;
        pVVar3 = GameManager__get_Player(pVVar2,NULL);
        if ((pVVar3 != NULL) &&
           (pVVar3->_playerStats != NULL)) {
          self->_maximum = iVar1 - *(int *)(pVVar3->_playerStats + 0xb0);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0768119c VampireSurvivors.Objects.Stage$$ApplyCharm
void Stage__ApplyCharm(Stage *self,void *a1)
{
  int iVar1;
  GameManager *pVVar2;
  CharacterController *pVVar3;
  GM_static *pVVar4;
  StageData *pVVar5;
  if (self->_isCharmApplied != false) {
    return;
  }
  pVVar5 = self->_stageData;
  self->_isCharmApplied = true;
  if ((pVVar5 != NULL) &&
     (pVVar2 = GM_TypeInfo->statics->Core, pVVar2 != NULL))
  {
    iVar1 = pVVar5->minimum;
    pVVar3 = GameManager__get_Player(pVVar2,NULL);
    if ((pVVar3 != NULL) &&
       (pVVar3->_playerStats != NULL)) {
      pVVar4 = GM_TypeInfo->statics;
      pVVar5->minimum = *(int *)(pVVar3->_playerStats + 0xb0) + iVar1;
      pVVar2 = pVVar4->Core;
      if (pVVar2 != NULL) {
        iVar1 = self->_defaultMaximum;
        pVVar3 = GameManager__get_Player(pVVar2,NULL);
        if ((pVVar3 != NULL) &&
           (pVVar3->_playerStats != NULL)) {
          self->_maximum = *(int *)(pVVar3->_playerStats + 0xb0) + iVar1;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07674b4c VampireSurvivors.Objects.Stage$$UpdateAllData
void Stage__UpdateAllData
               (Stage *self,Newtonsoft_Json_Linq_JObject *stageJsonObject,
               void *a2)
{
  GM_c *pVVar1;
  Newtonsoft_Json_Linq_JObject *pNVar2;
  ulong uVar3;
  StageData *pVVar4;
  Newtonsoft_Json_Linq_JObject *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *a1;
  void *a1_00;
  void *a1_01;
  void *in_x3;
  GameManager *pVVar5;
  StageData **ppVVar6;
  Newtonsoft_Json_Linq_JObject **ppNVar7;
  float fVar8;
  Nullable_float NStack_28;
  pNVar2 = stageJsonObject;
  if ((bRam000000000864fa35 & 1) == 0) {
    bRam000000000864fa35 = 1;
    pNVar2 = extraout_x1;
  }
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0.0;
  Stage__ResetStageDataForUpdate(self,pNVar2);
  ppNVar7 = &self->_stageJsonData;
  pNVar2 = *ppNVar7;
  if ((pNVar2 != NULL) &&
     (uVar3 = (*pNVar2->klass->vt_get_HasValues)(pNVar2,pNVar2->klass->mi_get_HasValues),
     (uVar3 & 1) != 0)) {
    if (*ppNVar7 == NULL) goto LAB_07674dc0;
    JObject__Remove(*ppNVar7,_STR__gameIntensity_,NULL);
    if (*ppNVar7 == NULL) goto LAB_07674dc0;
    JObject__Remove(*ppNVar7,_STR__gameHaste_,NULL);
    stageJsonObject = DataHelper__UpgradeStageJsonData(*ppNVar7,stageJsonObject,NULL);
  }
  *ppNVar7 = stageJsonObject;
  if (*ppNVar7 != NULL) {
    pVVar4 = JToken__ToObject_object_
                       ((Newtonsoft_Json_Linq_JToken *)*ppNVar7,_MI_ToObject_StageData___);
    ppVVar6 = &self->_stageData;
    *ppVVar6 = pVVar4;
    pVVar4 = *ppVVar6;
    if (pVVar4 == NULL) {
      return;
    }
    NStack_28 = pVVar4->gameIntensity;
    a1 = extraout_x1_00;
    if (((ulong)NStack_28 & 0xff) != 0) {
      fVar8 = Nullable_float___get_Value((Nullable_float)&NStack_28,_MI_Nullable_float__get_Value__)
      ;
      a1 = extraout_x1_01;
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
        a1 = extraout_x1_02;
      }
      pVVar4 = *ppVVar6;
      GameManager_TypeInfo->statics->GAME_INTENSITY = fVar8;
      if (pVVar4 == NULL) goto LAB_07674dc0;
    }
    NStack_28 = pVVar4->gameHaste;
    if (((ulong)NStack_28 & 0xff) != 0) {
      fVar8 = Nullable_float___get_Value((Nullable_float)&NStack_28,_MI_Nullable_float__get_Value__)
      ;
      a1 = extraout_x1_03;
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
        a1 = extraout_x1_04;
      }
      GameManager_TypeInfo->statics->GAME_HASTE = fVar8;
    }
    Stage__RecalculateCurseAndCharm(self,a1);
    pVVar4 = self->_stageData;
    if (pVVar4 != NULL) {
      Stage__UpdateEnemyPools(self,pVVar4->enemies,pVVar4->bosses,in_x3);
      Stage__UpdateTimers(self,a1_00);
      Stage__PlayEvents(self,a1_01);
      pVVar1 = GM_TypeInfo;
      pVVar4 = self->_stageData;
      if (pVVar4 != NULL) {
        self->_lastMinimum = pVVar4->minimum;
        self->_lastMaximum = self->_maximum;
        pVVar5 = pVVar1->statics->Core;
        if (pVVar5 != NULL) {
          if (pVVar5->HasGfBonus == false) {
            if (pVVar5->WaaaghActive == false) {
              return;
            }
          }
          else {
            pVVar4->minimum = 500;
          }
          self->_maximum = 500;
          return;
        }
      }
    }
  }
LAB_07674dc0:
  throw_null();
}
//@@ 07679a20 VampireSurvivors.Objects.Stage$$GetCharmForMinute
int Stage__GetCharmForMinute(Stage *self,int minute,void *a2)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  GameManager *pVVar4;
  CharacterController *pVVar5;
  CoopConfig *pVVar6;
  Stages_BackgroundManager *x;
  float fVar7;
  int iVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  double dStack_48;
  x = self->_fancyBg;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  fVar12 = 1.0;
  if (bVar2) {
    if (self->_fancyBg == NULL)
    goto LAB_07679d58;
    fVar12 = self->_fancyBg->CharmMod;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 == NULL) goto LAB_07679d58;
  bVar2 = pVVar4->_isMultiplayer;
  pVVar5 = GameManager__get_Player(pVVar4,NULL);
  if (bVar2 == false) {
    if ((pVVar5 == NULL) ||
       (pVVar5->_playerStats == NULL))
    goto LAB_07679d58;
    iVar8 = *(int *)(pVVar5->_playerStats + 0xb0);
    if (cRam000000000862f722 == '\0') {
      cRam000000000862f722 = '\x01';
    }
  }
  else {
    if ((((pVVar5 == NULL) ||
         (pVVar5->_playerStats == NULL)) ||
        (pVVar4 = GM_TypeInfo->statics->Core,
        pVVar4 == NULL)) ||
       (pVVar4->CoopConfig == NULL)) {
LAB_07679d58:
      throw_null();
    }
    iVar1 = *(int *)(pVVar5->_playerStats + 0xb0);
    iVar8 = pVVar4->CoopConfig->_extraCharmPerPlayer;
    iVar3 = GameManager__get_PlayerCount(pVVar4,NULL);
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar6 = pVVar4->CoopConfig, pVVar6 == NULL))
    goto LAB_07679d58;
    fVar7 = (float)minute / (float)pVVar6->_extraCharmCutoffMinute;
    fVar9 = 1.0;
    if (fVar7 <= 1.0) {
      fVar9 = fVar7;
    }
    fVar13 = 1.0;
    if (0.0 <= fVar7) {
      fVar13 = 1.0 - fVar9;
    }
    if (cRam00000000086360ed == '\0') {
      cRam00000000086360ed = '\x01';
    }
    fVar13 = fVar13 * (float)((iVar3 + -1) * iVar8);
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    dVar11 = (double)fVar13;
    dVar10 = (double)func_0x07bc5ce0(dVar11,&dStack_48);
    if (0.0 <= fVar13) {
      if (dVar10 == 0.5) {
        dVar10 = 1.0;
        goto LAB_07679c18;
      }
      dVar11 = (double)(long)(dVar11 + 0.5);
    }
    else if (dVar10 == -0.5) {
      dVar10 = -1.0;
LAB_07679c18:
      dVar11 = dStack_48;
      if (((long)dStack_48 & 1U) != 0) {
        dVar11 = dStack_48 + dVar10;
      }
    }
    else {
      dVar11 = (double)(long)(dVar11 + -0.5);
    }
    fVar9 = (float)dVar11;
    if (2.1474836e+09 <= fVar9) {
      iVar8 = 0x7fffffff;
    }
    else {
      iVar8 = -0x80000000;
      if (-2.1474836e+09 < fVar9) {
        iVar8 = -0x80000000;
        if (fVar9 != INFINITY) {
          iVar8 = (int)dVar11;
        }
      }
    }
    iVar8 = iVar8 + iVar1;
    if (cRam000000000862f722 == '\0') {
      cRam000000000862f722 = '\x01';
    }
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar11 = (double)(fVar12 * (float)iVar8);
  dVar10 = (double)func_0x07bc5ce0(dVar11,&dStack_48);
  if (0.0 <= fVar12 * (float)iVar8) {
    if (dVar10 != 0.5) {
      dStack_48 = (double)(long)(dVar11 + 0.5);
      goto LAB_07679d24;
    }
    dVar10 = 1.0;
  }
  else {
    if (dVar10 != -0.5) {
      dStack_48 = (double)(long)(dVar11 + -0.5);
      goto LAB_07679d24;
    }
    dVar10 = -1.0;
  }
  if (((long)dStack_48 & 1U) != 0) {
    dStack_48 = dStack_48 + dVar10;
  }
LAB_07679d24:
  iVar8 = -0x80000000;
  if (dStack_48 != INFINITY) {
    iVar8 = (int)dStack_48;
  }
  return iVar8;
}
//@@ 07681268 VampireSurvivors.Objects.Stage$$ResetStageDataForUpdate
void Stage__ResetStageDataForUpdate(Stage *self,void *a1)
{
  bool bVar1;
  Newtonsoft_Json_Linq_JObject *pNVar2;
  Newtonsoft_Json_Linq_JArray *pNVar3;
  List_Nullable_int *pLVar4;
  undefined1 auVar5 [16];
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam000000000864fa37 & 1) == 0) {
    auVar5 = init_metadata(&STR__arcanaTreasure_);
    bRam000000000864fa37 = 1;
  }
  pLVar4 = self->_bossTypes;
  if (pLVar4 == NULL) {
    throw_null(auVar5._0_8_,auVar5._8_8_);
  }
  pNVar2 = self->_stageJsonData;
  pLVar4->_size = 0;
  pLVar4->_version = pLVar4->_version + 1;
  if (pNVar2 != NULL) {
    bVar1 = JObject__ContainsKey(pNVar2,_STR__bosses_,NULL);
    if (bVar1) {
      pNVar2 = self->_stageJsonData;
      pNVar3 = (Newtonsoft_Json_Linq_JArray *)object_new(JArray_TypeInfo);
      JArray___ctor(pNVar3,NULL);
      if (pNVar2 == NULL) {
        throw_null();
      }
      JObject__set_Item(pNVar2,_STR__bosses_,(Newtonsoft_Json_Linq_JToken *)pNVar3,NULL);
    }
    if (self->_stageJsonData == NULL) {
      throw_null();
    }
    bVar1 = JObject__ContainsKey(self->_stageJsonData,_STR__events_,NULL);
    if (bVar1) {
      pNVar2 = self->_stageJsonData;
      pNVar3 = (Newtonsoft_Json_Linq_JArray *)object_new(JArray_TypeInfo);
      JArray___ctor(pNVar3,NULL);
      if (pNVar2 == NULL) {
        throw_null();
      }
      JObject__set_Item(pNVar2,_STR__events_,(Newtonsoft_Json_Linq_JToken *)pNVar3,NULL);
    }
    if (self->_stageJsonData == NULL) {
      throw_null();
    }
    bVar1 = JObject__ContainsKey(self->_stageJsonData,_STR__arcanaHolder_,NULL);
    if (bVar1) {
      if (self->_stageJsonData == NULL) {
        throw_null();
      }
      JObject__set_Item(self->_stageJsonData,_STR__arcanaHolder_,NULL,
                        NULL);
    }
    if (self->_stageJsonData == NULL) {
      throw_null();
    }
    bVar1 = JObject__ContainsKey(self->_stageJsonData,_STR__treasure_,NULL);
    if (bVar1) {
      if (self->_stageJsonData == NULL) {
        throw_null();
      }
      JObject__set_Item(self->_stageJsonData,_STR__treasure_,NULL,
                        NULL);
    }
    if (self->_stageJsonData == NULL) {
      throw_null();
    }
    bVar1 = JObject__ContainsKey(self->_stageJsonData,_STR__arcanaTreasure_,NULL);
    if (bVar1) {
      if (self->_stageJsonData == NULL) {
        throw_null();
      }
      JObject__set_Item(self->_stageJsonData,_STR__arcanaTreasure_,
                        NULL,NULL);
    }
  }
  return;
}
//@@ 07680c70 VampireSurvivors.Objects.Stage$$GetRandomBiome
Nullable_int Stage__GetRandomBiome(Stage *self,int stageType,void *a2)
{
  bool bVar1;
  int iVar2;
  Nullable_int NVar3;
  void *pvStack_30;
  Nullable_int NStack_28;
  Nullable_int NVar4;
  pvStack_30 = NULL;
  if ((self->_stageDataByBiome == NULL) ||
     (bVar1 = Dictionary_Int32Enum__object___TryGetValue
                        (self->_stageDataByBiome,stageType,&pvStack_30,
                         _MI_Dictionary_StageType__Dictionary_int__JArray___TryGetValue__), !bVar1))
  {
    NVar3.hasValue = false;
    NVar3._1_3_ = 0;
    NVar3.value = 0;
    return NVar3;
  }
  if (pvStack_30 != NULL) {
    iVar2 = Dictionary_int__object___get_Count(pvStack_30,_MI_Dictionary_int__JArray__get_Count__);
    if (iVar2 < 1) {
      NVar4.hasValue = false;
      NVar4._1_3_ = 0;
      NVar4.value = 0;
      return NVar4;
    }
    if (pvStack_30 != NULL) {
      iVar2 = Dictionary_int__object___get_Count(pvStack_30,_MI_Dictionary_int__JArray__get_Count__)
      ;
      iVar2 = Random__Range(0,iVar2,NULL);
      NStack_28.hasValue = false;
      NStack_28._1_3_ = 0;
      NStack_28.value = 0;
      Nullable_int____ctor((Nullable_int)&NStack_28,iVar2,_MI_Nullable_int___ctor__);
      return NStack_28;
    }
  }
  throw_null();
}
//@@ 07681558 VampireSurvivors.Objects.Stage$$CompressTime
StageData *
Stage__CompressTime(Stage *self,Newtonsoft_Json_Linq_JObject *originalData,
                   void *a2)
{
  int iVar1;
  uint uVar2;
  undefined1 auVar3 [8];
  bool bVar4;
  Newtonsoft_Json_Linq_JObject *self_00;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  StageData *pVVar8;
  void *pvVar9;
  List_Nullable_int *pLVar10;
  List_VampireSurvivors_Data_Stage_Event *pLVar11;
  Treasure *pVVar12;
  List_float *self_01;
  List_float *pLVar13;
  Treasure *pVVar14;
  Treasure **ppVVar15;
  void *in_x6;
  long lVar16;
  Array_float *pAVar17;
  ulong uVar18;
  int *piVar19;
  List_float **ppLVar20;
  float fVar21;
  float fVar22;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  StageData *pVStack_38;
  pVStack_38 = NULL;
  uVar2 = self->_currentMinute << 1;
  auStack_60 = (undefined1  [8])0x0;
  auStack_58 = (undefined1  [8])0x0;
  auStack_68 = (undefined1  [8])0x0;
  if (self->_baseStageData == NULL) {
    bVar4 = false;
  }
  else {
    bVar4 = self->_baseStageData->randomMinutes != false;
  }
  Stage__GetStageDataForMinute
            (self,uVar2,self->_stageType,
             (StageData *)&stack0xffffffffffffffc8,
             (Newtonsoft_Json_Linq_JObject *)auStack_58,bVar4,in_x6);
  if (self->_baseStageData == NULL) {
    bVar4 = false;
  }
  else {
    bVar4 = self->_baseStageData->randomMinutes != false;
  }
  Stage__GetStageDataForMinute
            (self,uVar2 | 1,self->_stageType,(StageData *)auStack_60,
             (Newtonsoft_Json_Linq_JObject *)auStack_68,bVar4,in_x6);
  self_00 = (Newtonsoft_Json_Linq_JObject *)object_new(JObject_TypeInfo);
  JObject___ctor(self_00,NULL);
  if ((originalData != NULL) &&
     (plVar5 = JObject__Properties(originalData,NULL), plVar5 != NULL)) {
    lVar16 = *plVar5;
    uVar18 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar18 != 0) {
      piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == _IEnumerable_JProperty__TypeInfo) {
          puVar6 = (undefined8 *)(lVar16 + (long)*piVar19 * 0x10 + 0x138);
          goto LAB_0768178c;
        }
        uVar18 = uVar18 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar18 != 0);
    }
    puVar6 = (undefined8 *)func_0x036c1bd8(plVar5,_IEnumerable_JProperty__TypeInfo,0);
LAB_0768178c:
    plVar5 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
    do {
      if (plVar5 == NULL) {
        throw_null();
      }
      lVar16 = *plVar5;
      uVar18 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar18 != 0) {
        piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == _IEnumerator_TypeInfo) {
            puVar6 = (undefined8 *)(lVar16 + (long)*piVar19 * 0x10 + 0x138);
            goto LAB_07681818;
          }
          uVar18 = uVar18 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar18 != 0);
      }
      puVar6 = (undefined8 *)func_0x036c1bd8(plVar5,_IEnumerator_TypeInfo,0);
LAB_07681818:
      uVar18 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      if ((uVar18 & 1) == 0) {
        if (plVar5 == NULL) goto LAB_07681910;
        lVar16 = *plVar5;
        uVar18 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar18 == 0) goto LAB_076818e8;
        piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        goto LAB_076818d0;
      }
      if (plVar5 == NULL) {
        throw_null();
      }
      lVar16 = *plVar5;
      uVar18 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar18 != 0) {
        piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == _IEnumerator_JProperty__TypeInfo) {
            puVar6 = (undefined8 *)(lVar16 + (long)*piVar19 * 0x10 + 0x138);
            goto LAB_0768187c;
          }
          uVar18 = uVar18 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar18 != 0);
      }
      puVar6 = (undefined8 *)func_0x036c1bd8(plVar5,_IEnumerator_JProperty__TypeInfo,0);
LAB_0768187c:
      uVar7 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      if (self_00 == NULL) {
        throw_null(uVar7,uVar7);
      }
      (*self_00->klass->vt_Add)(self_00,uVar7,self_00->klass->mi_Add);
    } while( true );
  }
  goto LAB_07681f38;
  while( true ) {
    uVar18 = uVar18 - 1;
    piVar19 = piVar19 + 4;
    if (uVar18 == 0) break;
LAB_076818d0:
    if (*(long *)(piVar19 + -2) == _IDisposable_TypeInfo) {
      puVar6 = (undefined8 *)(lVar16 + (long)*piVar19 * 0x10 + 0x138);
      goto LAB_07681904;
    }
  }
LAB_076818e8:
  puVar6 = (undefined8 *)func_0x036c1bd8(plVar5,_IDisposable_TypeInfo,0);
LAB_07681904:
  (*(code *)*puVar6)(plVar5,puVar6[1]);
LAB_07681910:
  if (self_00 == NULL) goto LAB_07681f38;
  pVVar8 = JToken__ToObject_object_
                     ((Newtonsoft_Json_Linq_JToken *)self_00,_MI_ToObject_StageData___);
  if (auStack_58 == (undefined1  [8])0x0) {
    return pVStack_38;
  }
  if (auStack_68 == (undefined1  [8])0x0) {
    return pVStack_38;
  }
  bVar4 = JObject__ContainsKey
                    ((Newtonsoft_Json_Linq_JObject *)auStack_58,_STR__minimum_,NULL);
  if (bVar4) {
    if (auStack_68 == (undefined1  [8])0x0) goto LAB_07681f38;
    bVar4 = JObject__ContainsKey
                      ((Newtonsoft_Json_Linq_JObject *)auStack_68,_STR__minimum_,NULL);
    if (bVar4) {
      if (((pVStack_38 == NULL) ||
          (auStack_60 == (undefined1  [8])0x0)) ||
         (pVVar8 == NULL)) goto LAB_07681f38;
      iVar1 = pVStack_38->minimum;
      if (pVStack_38->minimum <= *(int *)((long)auStack_60 + 0x160)) {
        iVar1 = *(int *)((long)auStack_60 + 0x160);
      }
      pVVar8->minimum = iVar1;
    }
  }
  if (auStack_58 == (undefined1  [8])0x0) goto LAB_07681f38;
  bVar4 = JObject__ContainsKey
                    ((Newtonsoft_Json_Linq_JObject *)auStack_58,_STR__frequency_,NULL);
  if (bVar4) {
    if (auStack_68 == (undefined1  [8])0x0) goto LAB_07681f38;
    bVar4 = JObject__ContainsKey
                      ((Newtonsoft_Json_Linq_JObject *)auStack_68,_STR__frequency_,NULL);
    if (bVar4) {
      if ((pVStack_38 == NULL) ||
         (auStack_60 == (undefined1  [8])0x0)) goto LAB_07681f38;
      fVar21 = pVStack_38->frequency;
      fVar22 = *(float *)((long)auStack_60 + 0x164);
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar21 = Math__Min(fVar21,fVar22,NULL);
      if (pVVar8 == NULL) goto LAB_07681f38;
      pVVar8->frequency = fVar21;
    }
  }
  if ((pVStack_38 == NULL) ||
     (auStack_60 == (undefined1  [8])0x0)) goto LAB_07681f38;
  pvVar9 = Enumerable__Concat_Nullable_Int32Enum__
                     (pVStack_38->enemies,*(List_Nullable_int **)((long)auStack_60 + 0x170),
                      _MI_Concat_Nullable_EnemyType____);
  pLVar10 = Enumerable__ToList_Nullable_Int32Enum__(pvVar9,_MI_ToList_Nullable_EnemyType____);
  if (pVVar8 == NULL) goto LAB_07681f38;
  pVVar8->enemies = pLVar10;
  if (auStack_58 == (undefined1  [8])0x0) goto LAB_07681f38;
  bVar4 = JObject__ContainsKey((Newtonsoft_Json_Linq_JObject *)auStack_58,_STR__bosses_,NULL)
  ;
  if (bVar4) {
    if (auStack_68 == (undefined1  [8])0x0) goto LAB_07681f38;
    bVar4 = JObject__ContainsKey
                      ((Newtonsoft_Json_Linq_JObject *)auStack_68,_STR__bosses_,NULL);
    if (!bVar4) goto LAB_07681ad4;
    if ((pVStack_38 == NULL) ||
       (auStack_60 == (undefined1  [8])0x0)) goto LAB_07681f38;
    pvVar9 = Enumerable__Concat_Nullable_Int32Enum__
                       (pVStack_38->bosses,*(List_Nullable_int **)((long)auStack_60 + 0x178),
                        _MI_Concat_Nullable_EnemyType____);
    pLVar10 = Enumerable__ToList_Nullable_Int32Enum__(pvVar9,_MI_ToList_Nullable_EnemyType____);
    pVVar8->bosses = pLVar10;
LAB_07681b20:
  }
  else {
LAB_07681ad4:
    if (auStack_58 == (undefined1  [8])0x0) goto LAB_07681f38;
    bVar4 = JObject__ContainsKey
                      ((Newtonsoft_Json_Linq_JObject *)auStack_58,_STR__bosses_,NULL);
    auVar3 = (undefined1  [8])pVStack_38;
    if (bVar4) {
joined_r0x07681af0:
      if (auVar3 == (undefined1  [8])0x0) goto LAB_07681f38;
      pLVar10 = ((StageData *)auVar3)->bosses;
      pVVar8->bosses = pLVar10;
      goto LAB_07681b20;
    }
    if (auStack_68 == (undefined1  [8])0x0) goto LAB_07681f38;
    bVar4 = JObject__ContainsKey
                      ((Newtonsoft_Json_Linq_JObject *)auStack_68,_STR__bosses_,NULL);
    auVar3 = auStack_60;
    if (bVar4) goto joined_r0x07681af0;
  }
  if (auStack_58 == (undefined1  [8])0x0) goto LAB_07681f38;
  bVar4 = JObject__ContainsKey((Newtonsoft_Json_Linq_JObject *)auStack_58,_STR__events_,NULL)
  ;
  if (bVar4) {
    if (auStack_68 == (undefined1  [8])0x0) goto LAB_07681f38;
    bVar4 = JObject__ContainsKey
                      ((Newtonsoft_Json_Linq_JObject *)auStack_68,_STR__events_,NULL);
    if (!bVar4) goto LAB_07681ba4;
    if ((pVStack_38 == NULL) ||
       (auStack_60 == (undefined1  [8])0x0)) goto LAB_07681f38;
    pvVar9 = Enumerable__Concat_object_
                       (pVStack_38->events,
                        *(List_VampireSurvivors_Data_Stage_Event **)((long)auStack_60 + 0x198),
                        _MI_Concat_Event___);
    pLVar11 = Enumerable__ToList_object_(pvVar9,_MI_ToList_Event___);
    pVVar8->events = pLVar11;
LAB_07681bf0:
  }
  else {
LAB_07681ba4:
    if (auStack_58 == (undefined1  [8])0x0) goto LAB_07681f38;
    bVar4 = JObject__ContainsKey
                      ((Newtonsoft_Json_Linq_JObject *)auStack_58,_STR__events_,NULL);
    auVar3 = (undefined1  [8])pVStack_38;
    if (bVar4) {
joined_r0x07681bc0:
      if (auVar3 == (undefined1  [8])0x0) goto LAB_07681f38;
      pLVar11 = ((StageData *)auVar3)->events;
      pVVar8->events = pLVar11;
      goto LAB_07681bf0;
    }
    if (auStack_68 == (undefined1  [8])0x0) goto LAB_07681f38;
    bVar4 = JObject__ContainsKey
                      ((Newtonsoft_Json_Linq_JObject *)auStack_68,_STR__events_,NULL);
    auVar3 = auStack_60;
    if (bVar4) goto joined_r0x07681bc0;
  }
  if (auStack_58 == (undefined1  [8])0x0) goto LAB_07681f38;
  bVar4 = JObject__ContainsKey
                    ((Newtonsoft_Json_Linq_JObject *)auStack_58,_STR__treasure_,NULL);
  if (bVar4) {
    if (auStack_68 == (undefined1  [8])0x0) goto LAB_07681f38;
    bVar4 = JObject__ContainsKey
                      ((Newtonsoft_Json_Linq_JObject *)auStack_68,_STR__treasure_,NULL);
    if (bVar4) {
      pVVar12 = (Treasure *)object_new(Treasure_TypeInfo);
      Treasure___ctor(pVVar12,NULL);
      pVVar8->treasure = pVVar12;
      pVVar12 = pVVar8->treasure;
      self_01 = (List_float *)object_new(_List_float__TypeInfo);
      List_float____ctor(self_01,_MI_List_float___ctor__);
      if ((((pVStack_38 != NULL) &&
           (pVStack_38->treasure != NULL)) &&
          (pLVar13 = pVStack_38->treasure->chances, pLVar13 != NULL)) &&
         (((fVar21 = List_float___get_Item(pLVar13,0,_MI_List_float__get_Item__),
           auStack_60 != (undefined1  [8])0x0 &&
           (*(Treasure **)((long)auStack_60 + 0x180) !=
            NULL)) &&
          ((pLVar13 = (*(Treasure **)((long)auStack_60 + 0x180))->
                      chances, pLVar13 != NULL &&
           (fVar22 = List_float___get_Item(pLVar13,0,_MI_List_float__get_Item__),
           lVar16 = _MI_List_float__Add__, self_01 != NULL)))))) {
        pAVar17 = self_01->_items;
        self_01->_version = self_01->_version + 1;
        if (pAVar17 == NULL) goto LAB_07681f38;
        uVar2 = self_01->_size;
        if (uVar2 < (uint)pAVar17->length) {
          self_01->_size = uVar2 + 1;
          pAVar17->items[(int)uVar2] = fVar21 + fVar22;
        }
        else {
          List_float___AddWithResize
                    (self_01,fVar21 + fVar22,
                     *(void **)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
        }
        if (((pVStack_38 == NULL) ||
            (pVStack_38->treasure == NULL)) ||
           ((pLVar13 = pVStack_38->treasure->chances, pLVar13 == NULL ||
            (((fVar21 = List_float___get_Item(pLVar13,1,_MI_List_float__get_Item__),
              auStack_60 == (undefined1  [8])0x0 ||
              (*(Treasure **)((long)auStack_60 + 0x180) ==
               NULL)) ||
             (pLVar13 = (*(Treasure **)((long)auStack_60 + 0x180))->
                        chances, pLVar13 == NULL)))))) goto LAB_07681f38;
        fVar22 = List_float___get_Item(pLVar13,1,_MI_List_float__get_Item__);
        lVar16 = _MI_List_float__Add__;
        pAVar17 = self_01->_items;
        self_01->_version = self_01->_version + 1;
        if (pAVar17 == NULL) goto LAB_07681f38;
        uVar2 = self_01->_size;
        if (uVar2 < (uint)pAVar17->length) {
          self_01->_size = uVar2 + 1;
          pAVar17->items[(int)uVar2] = fVar21 + fVar22;
        }
        else {
          List_float___AddWithResize
                    (self_01,fVar21 + fVar22,
                     *(void **)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
        }
        if ((((pVStack_38 == NULL) ||
             (pVStack_38->treasure == NULL)) ||
            ((pLVar13 = pVStack_38->treasure->chances, pLVar13 == NULL ||
             ((fVar21 = List_float___get_Item(pLVar13,2,_MI_List_float__get_Item__),
              auStack_60 == (undefined1  [8])0x0 ||
              (*(Treasure **)((long)auStack_60 + 0x180) ==
               NULL)))))) ||
           (pLVar13 = (*(Treasure **)((long)auStack_60 + 0x180))->
                      chances, pLVar13 == NULL)) goto LAB_07681f38;
        fVar22 = List_float___get_Item(pLVar13,2,_MI_List_float__get_Item__);
        lVar16 = _MI_List_float__Add__;
        pAVar17 = self_01->_items;
        self_01->_version = self_01->_version + 1;
        if (pAVar17 == NULL) goto LAB_07681f38;
        uVar2 = self_01->_size;
        if (uVar2 < (uint)pAVar17->length) {
          self_01->_size = uVar2 + 1;
          pAVar17->items[(int)uVar2] = fVar21 + fVar22;
        }
        else {
          List_float___AddWithResize
                    (self_01,fVar21 + fVar22,
                     *(void **)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
        }
        if (pVVar12 == NULL) goto LAB_07681f38;
        ppLVar20 = &pVVar12->chances;
        *ppLVar20 = self_01;
        if (((auStack_60 == (undefined1  [8])0x0) ||
            (pVVar12 = *(Treasure **)((long)auStack_60 + 0x180),
            pVVar12 == NULL)) ||
           (pVVar14 = pVVar8->treasure, pVVar14 == NULL))
        goto LAB_07681f38;
        iVar1 = pVVar12->level;
        ppVVar15 = (Treasure **)&pVVar14->prizeTypes;
        *ppVVar15 = (Treasure *)pVVar12->prizeTypes;
        pVVar14->level = iVar1;
        goto LAB_07681f08;
      }
      goto LAB_07681f38;
    }
  }
  if (auStack_58 != (undefined1  [8])0x0) {
    bVar4 = JObject__ContainsKey
                      ((Newtonsoft_Json_Linq_JObject *)auStack_58,_STR__treasure_,NULL);
    auVar3 = (undefined1  [8])pVStack_38;
    if (!bVar4) {
      if (auStack_68 == (undefined1  [8])0x0) goto LAB_07681f38;
      bVar4 = JObject__ContainsKey
                        ((Newtonsoft_Json_Linq_JObject *)auStack_68,_STR__treasure_,NULL);
      auVar3 = auStack_60;
      if (!bVar4) {
        return pVVar8;
      }
    }
    if (auVar3 != (undefined1  [8])0x0) {
      ppVVar15 = &pVVar8->treasure;
      pVVar8->treasure = ((StageData *)auVar3)->treasure;
LAB_07681f08:
      return pVVar8;
    }
  }
LAB_07681f38:
  throw_null();
}
//@@ 076718bc VampireSurvivors.Objects.Stage$$ReleasePool
void Stage__ReleasePool(Stage *self,void *a1)
{
  if (self->_enemyFactory != NULL) {
    EnemyFactory__PurgePools(self->_enemyFactory,NULL);
    return;
  }
  throw_null();
}
//@@ 07681f98 VampireSurvivors.Objects.Stage$$UpdateNormalEnemyPoolsOnly
void Stage__UpdateNormalEnemyPoolsOnly(Stage *self,void *enemies,void *a2)
{
  bool bVar1;
  int iVar2;
  void *collection;
  System_Collections_Generic_List_T_ *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar3;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ulong uStack_b0;
  ulong auStack_a8 [2];
  undefined8 *puStack_98;
  ulong uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulong uStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  auStack_a8[1] = 0;
  puStack_98 = NULL;
  uStack_90 = 0;
  auStack_a8[0] = 0;
  self->_enemyTypes = enemies;
  if (self->_enemyPoolStates != NULL) {
    collection = Dictionary_Int32Enum__bool___get_Keys
                           (self->_enemyPoolStates,_MI_Dictionary_EnemyType__bool__get_Keys__);
    self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_EnemyType__TypeInfo);
    List_Int32Enum____ctor(self_00,collection,_MI_List_EnemyType___ctor__);
    if (self_00 != NULL) {
      List_Int32Enum___GetEnumerator(self_00,_MI_List_EnemyType__GetEnumerator__);
      uStack_70 = uStack_b0;
      uStack_78 = uStack_b8;
      uStack_80 = uStack_c0;
      while (bVar1 = Enumerator_Int32Enum___MoveNext
                               ((int)&uStack_80,_MI_Enumerator_EnemyType__MoveNext__), bVar1) {
        if (self->_enemyPoolStates == NULL) {
          throw_null();
        }
        Dictionary_Int32Enum__bool___set_Item
                  (self->_enemyPoolStates,(int)uStack_70,false,
                   _MI_Dictionary_EnemyType__bool__set_Item__);
      }
      Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_EnemyType__Dispose__);
      if (enemies != NULL) {
        List_Nullable_Int32Enum____GetEnumerator
                  (enemies,_MI_List_Nullable_EnemyType___GetEnumerator__);
        uStack_90 = uStack_b0;
        auStack_a8[1] = 0;
        puStack_98 = &uStack_80;
        while( true ) {
          do {
            bVar1 = Enumerator_Nullable_Int32Enum____MoveNext
                              ((int)(auStack_a8 + 1),_MI_Enumerator_Nullable_EnemyType___MoveNext__)
            ;
            if (!bVar1) {
              Enumerator_Nullable_Int32Enum____Dispose
                        ((int)(auStack_a8 + 1),_MI_Enumerator_Nullable_EnemyType___Dispose__);
              return;
            }
            auStack_a8[0] = uStack_90;
          } while ((uStack_90 & 0xff) == 0);
          pSVar3 = self->_enemyPoolStates;
          iVar2 = Nullable_Int32Enum___get_Value
                            ((Nullable_int)auStack_a8,_MI_Nullable_EnemyType__get_Value__);
          if (pSVar3 == NULL) break;
          bVar1 = Dictionary_Int32Enum__bool___ContainsKey
                            (pSVar3,iVar2,_MI_Dictionary_EnemyType__bool__ContainsKey__);
          pSVar3 = self->_enemyPoolStates;
          if (bVar1) {
            iVar2 = Nullable_Int32Enum___get_Value
                              ((Nullable_int)auStack_a8,_MI_Nullable_EnemyType__get_Value__);
            if (pSVar3 == NULL) {
              throw_null();
            }
            Dictionary_Int32Enum__bool___set_Item
                      (pSVar3,iVar2,true,_MI_Dictionary_EnemyType__bool__set_Item__);
          }
          else {
            iVar2 = Nullable_Int32Enum___get_Value
                              ((Nullable_int)auStack_a8,_MI_Nullable_EnemyType__get_Value__);
            if (pSVar3 == NULL) {
              throw_null();
            }
            Dictionary_Int32Enum__bool___Add
                      (pSVar3,iVar2,true,_MI_Dictionary_EnemyType__bool__Add__);
          }
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 07679144 VampireSurvivors.Objects.Stage$$UpdateEnemyPools
void Stage__UpdateEnemyPools
               (Stage *self,void *enemies,void *bosses,void *a3)
{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  System_Collections_Generic_List_T_ *pSVar4;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar5;
  undefined8 uStack_c8;
  undefined8 *puStack_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  ulong auStack_a8 [2];
  ulong *puStack_98;
  ulong uStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  ulong uStack_70;
  uStack_80 = 0;
  puStack_78 = NULL;
  uStack_70 = 0;
  auStack_a8[1] = 0;
  puStack_98 = NULL;
  uStack_90 = 0;
  uStack_b0 = 0;
  auStack_a8[0] = 0;
  self->_enemyTypes = enemies;
  self->_bossTypes = bosses;
  if (self->_enemyPoolStates != NULL) {
    pvVar3 = Dictionary_Int32Enum__bool___get_Keys
                       (self->_enemyPoolStates,_MI_Dictionary_EnemyType__bool__get_Keys__);
    pSVar4 = (System_Collections_Generic_List_T_ *)object_new(_List_EnemyType__TypeInfo);
    List_Int32Enum____ctor(pSVar4,pvVar3,_MI_List_EnemyType___ctor__);
    if (pSVar4 != NULL) {
      List_Int32Enum___GetEnumerator(pSVar4,_MI_List_EnemyType__GetEnumerator__);
      uStack_70 = uStack_b8;
      puStack_78 = puStack_c0;
      uStack_80 = uStack_c8;
      while (bVar1 = Enumerator_Int32Enum___MoveNext
                               ((int)&uStack_80,_MI_Enumerator_EnemyType__MoveNext__), bVar1) {
        if (self->_enemyPoolStates == NULL) {
          throw_null();
        }
        Dictionary_Int32Enum__bool___set_Item
                  (self->_enemyPoolStates,(int)uStack_70,false,
                   _MI_Dictionary_EnemyType__bool__set_Item__);
      }
      Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_EnemyType__Dispose__);
      if (self->_bossPoolStates != NULL) {
        pvVar3 = Dictionary_Int32Enum__bool___get_Keys
                           (self->_bossPoolStates,_MI_Dictionary_EnemyType__bool__get_Keys__);
        pSVar4 = (System_Collections_Generic_List_T_ *)object_new(_List_EnemyType__TypeInfo);
        List_Int32Enum____ctor(pSVar4,pvVar3,_MI_List_EnemyType___ctor__);
        if (pSVar4 != NULL) {
          List_Int32Enum___GetEnumerator(pSVar4,_MI_List_EnemyType__GetEnumerator__);
          uStack_70 = uStack_b8;
          uStack_80 = 0;
          puStack_78 = &uStack_80;
          while (bVar1 = Enumerator_Int32Enum___MoveNext
                                   ((int)&uStack_80,_MI_Enumerator_EnemyType__MoveNext__), bVar1) {
            if (self->_bossPoolStates == NULL)
            {
              throw_null();
            }
            Dictionary_Int32Enum__bool___set_Item
                      (self->_bossPoolStates,(int)uStack_70,false,
                       _MI_Dictionary_EnemyType__bool__set_Item__);
          }
          Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_EnemyType__Dispose__);
          if (enemies != NULL) {
            List_Nullable_Int32Enum____GetEnumerator
                      (enemies,_MI_List_Nullable_EnemyType___GetEnumerator__);
            uStack_90 = uStack_b8;
            auStack_a8[1] = 0;
            puStack_98 = &uStack_80;
            while (bVar1 = Enumerator_Nullable_Int32Enum____MoveNext
                                     ((int)(auStack_a8 + 1),
                                      _MI_Enumerator_Nullable_EnemyType___MoveNext__), bVar1) {
              auStack_a8[0] = uStack_90;
              if ((uStack_90 & 0xff) != 0) {
                pSVar5 = self->_enemyPoolStates;
                iVar2 = Nullable_Int32Enum___get_Value
                                  ((Nullable_int)auStack_a8,_MI_Nullable_EnemyType__get_Value__);
                if (pSVar5 == NULL) {
                  throw_null();
                }
                bVar1 = Dictionary_Int32Enum__bool___ContainsKey
                                  (pSVar5,iVar2,_MI_Dictionary_EnemyType__bool__ContainsKey__);
                pSVar5 = self->_enemyPoolStates;
                if (bVar1) {
                  iVar2 = Nullable_Int32Enum___get_Value
                                    ((Nullable_int)auStack_a8,_MI_Nullable_EnemyType__get_Value__);
                  if (pSVar5 == NULL) {
                    throw_null();
                  }
                  Dictionary_Int32Enum__bool___set_Item
                            (pSVar5,iVar2,true,_MI_Dictionary_EnemyType__bool__set_Item__);
                }
                else {
                  iVar2 = Nullable_Int32Enum___get_Value
                                    ((Nullable_int)auStack_a8,_MI_Nullable_EnemyType__get_Value__);
                  if (pSVar5 == NULL) {
                    throw_null();
                  }
                  Dictionary_Int32Enum__bool___Add
                            (pSVar5,iVar2,true,_MI_Dictionary_EnemyType__bool__Add__);
                }
              }
            }
            Enumerator_Nullable_Int32Enum____Dispose
                      ((int)(auStack_a8 + 1),_MI_Enumerator_Nullable_EnemyType___Dispose__);
            if (bosses != NULL) {
              List_Nullable_Int32Enum____GetEnumerator
                        (bosses,_MI_List_Nullable_EnemyType___GetEnumerator__);
              uStack_90 = uStack_b8;
              auStack_a8[1] = 0;
              puStack_98 = auStack_a8 + 1;
              while( true ) {
                do {
                  bVar1 = Enumerator_Nullable_Int32Enum____MoveNext
                                    ((int)(auStack_a8 + 1),
                                     _MI_Enumerator_Nullable_EnemyType___MoveNext__);
                  if (!bVar1) {
                    Enumerator_Nullable_Int32Enum____Dispose
                              ((int)(auStack_a8 + 1),_MI_Enumerator_Nullable_EnemyType___Dispose__);
                    return;
                  }
                  uStack_b0 = uStack_90;
                } while ((uStack_90 & 0xff) == 0);
                pSVar5 = self->_bossPoolStates;
                iVar2 = Nullable_Int32Enum___get_Value
                                  ((Nullable_int)&uStack_b0,_MI_Nullable_EnemyType__get_Value__);
                if (pSVar5 == NULL) break;
                bVar1 = Dictionary_Int32Enum__bool___ContainsKey
                                  (pSVar5,iVar2,_MI_Dictionary_EnemyType__bool__ContainsKey__);
                pSVar5 = self->_bossPoolStates;
                if (bVar1) {
                  iVar2 = Nullable_Int32Enum___get_Value
                                    ((Nullable_int)&uStack_b0,_MI_Nullable_EnemyType__get_Value__);
                  if (pSVar5 == NULL) {
                    throw_null();
                  }
                  Dictionary_Int32Enum__bool___set_Item
                            (pSVar5,iVar2,true,_MI_Dictionary_EnemyType__bool__set_Item__);
                }
                else {
                  iVar2 = Nullable_Int32Enum___get_Value
                                    ((Nullable_int)&uStack_b0,_MI_Nullable_EnemyType__get_Value__);
                  if (pSVar5 == NULL) {
                    throw_null();
                  }
                  Dictionary_Int32Enum__bool___Add
                            (pSVar5,iVar2,true,_MI_Dictionary_EnemyType__bool__Add__);
                }
              }
              throw_null();
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07682370 VampireSurvivors.Objects.Stage$$GetPickupPositionOutOfSight
Nullable_int
Stage__GetPickupPositionOutOfSight
          (Stage *self,float _movementAngle,void *a2)
{
  bool bVar1;
  CharacterController *self_00;
  Nullable_int NVar2;
  undefined8 uVar3;
  undefined4 extraout_w1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a3;
  void *a2_00;
  void *in_x3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  UnityEngine_Vector2 UVar8;
  Nullable_int NStack_50;
  undefined4 uStack_48;
  Nullable_int NStack_40;
  undefined4 uStack_38;
  auVar7._8_8_ = a2;
  auVar7._0_8_ = self;
  if ((bRam000000000864fa3c & 1) == 0) {
    auVar7 = init_metadata(&MI_Nullable_Vector2__get_Value__);
    bRam000000000864fa3c = 1;
  }
  uVar3 = auVar7._0_8_;
  uStack_48 = 0;
  NStack_50.hasValue = false;
  NStack_50._1_3_ = 0;
  NStack_50.value = 0;
  if (self->_gameSessionData != NULL) {
    self_00 = self->_gameSessionData->ActiveCharacter;
    uVar3 = 0;
    if (self_00 != NULL) {
      UVar8 = CharacterController__get_Velocity(self_00,NULL);
      a3 = extraout_x1;
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
        a3 = extraout_x1_00;
      }
      if (self->_hasWallsCheckDestructibleLogic == false) {
        fVar5 = UVar8.x - **(float **)(_Vector2_TypeInfo + 0xb8);
        fVar6 = UVar8.y - (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
        if (fVar5 * fVar5 + fVar6 * fVar6 < 9.9999994e-11) {
          _movementAngle = 0.0;
        }
        UVar8 = Stage__GetPositionOutOfSight(self,_movementAngle,0.0,a3);
      }
      else {
        NStack_50 = Stage__GetSafeSpawnPosition(self,false,true,0.0,in_x3);
        uStack_48 = extraout_w1;
        if (((ulong)NStack_50 & 0xff) == 0) {
          iVar4 = 10;
          while( true ) {
            UVar8 = MathTools__RandomOutside
                              (self->_spawnOuterRect,self->_spawnInnerRect,NULL);
            bVar1 = Stage__IsPointWithinSafeSpawnArea(self,UVar8,a2_00);
            if (bVar1) break;
            iVar4 = iVar4 + -1;
            if (iVar4 == 0) {
              NVar2.hasValue = false;
              NVar2._1_3_ = 0;
              NVar2.value = 0;
              return NVar2;
            }
          }
        }
        else {
          UVar8 = Nullable_Vector2___get_Value
                            ((Nullable_int)&NStack_50,_MI_Nullable_Vector2__get_Value__);
        }
      }
      uStack_38 = 0;
      NStack_40.hasValue = false;
      NStack_40._1_3_ = 0;
      NStack_40.value = 0;
      UVar8.y = (float)((ulong)UVar8 >> 0x20);
      Nullable_Vector2____ctor((Nullable_int)&NStack_40,UVar8,_MI_Nullable_Vector2___ctor__);
      return NStack_40;
    }
  }
  throw_null(uVar3,auVar7._8_8_);
}
//@@ 07682710 VampireSurvivors.Objects.Stage$$HandleDestructibleSpawning
void Stage__HandleDestructibleSpawning(Stage *self,void *a1)
{
  int iVar1;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *in_x2;
  void *in_x3;
  float distance;
  if ((bRam000000000864fa3d & 1) == 0) {
    bRam000000000864fa3d = 1;
    a1 = extraout_x1;
  }
  if (self->_overrideDestructibleSpawnDirection == false) {
    if (self->_hasWallsCheckDestructibleLogic != false) {
      iVar1 = Stage__get_DestructibleType(self,a1);
      Stage__SpawnChosenDestructibleWallsCheck(self,iVar1,false,in_x3);
      return;
    }
    if (self->_hasTileSet != false) {
      if (self->_destructibleLocations == NULL) {
        throw_null();
      }
      if (0 < self->_destructibleLocations->_size) {
        Stage__SpawnWindowInRandomLocation(self,a1);
        iVar1 = Stage__get_DestructibleType(self,a1_00);
        Stage__SpawnChosenDestructibleInRandomLocation(self,iVar1,in_x2);
        Stage__SpawnCartInRandomLocation(self,a1_01);
        return;
      }
    }
  }
  iVar1 = Stage__get_DestructibleType(self,a1);
  Stage__SpawnChocenDestructibleOutOfSight(self,iVar1,false,distance,in_x3);
  return;
}
//@@ 07682e8c VampireSurvivors.Objects.Stage$$SetOverrideDestructibleSpawnDirection
void Stage__SetOverrideDestructibleSpawnDirection
               (Stage *self,bool setOverride,
               UnityEngine_Vector2 overrideDirection,void *a3)
{
  self->_overrideDestructibleSpawnDirection = setOverride;
  (self->_destructibleDirectionOverrideDir).x = overrideDirection.x;
  (self->_destructibleDirectionOverrideDir).y = overrideDirection.y;
  return;
}
//@@ 07682e9c VampireSurvivors.Objects.Stage$$SpawnChosenDestructiblesInClosestLocations
void Stage__SpawnChosenDestructiblesInClosestLocations
               (Stage *self,int _propType,int number,void *a3)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  CharacterController *self_01;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 position;
  UnityEngine_Vector3 UVar2;
  if (((self->_gameSessionData != NULL) &&
      (self_01 = self->_gameSessionData->ActiveCharacter,
      self_01 != NULL)) &&
     (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
     self_00 != NULL)) {
    UVar2 = Transform__get_position(self_00,NULL);
    v = float2__op_Implicit(UVar2._0_8_,NULL);
    if (self_01->body != NULL) {
      pAVar1 = self_01->body->_transform;
      if (pAVar1 == NULL) goto LAB_07682f1c;
      pAVar1->position = v;
    }
    position = float2__op_Implicit(v,NULL);
    Stage__SpawnChosenDestructiblesInClosestLocations(self,_propType,number,position,a3);
    return;
  }
LAB_07682f1c:
  throw_null();
}
//@@ 07682f20 VampireSurvivors.Objects.Stage$$SpawnChosenDestructiblesInClosestLocations
void Stage__SpawnChosenDestructiblesInClosestLocations
               (Stage *self,int _propType,int number,
               UnityEngine_Vector2 position,void *a4)
{
  int iVar1;
  int iVar2;
  void *pvVar3;
  System_Comparison_T_ *comparison;
  void *a1;
  int iVar4;
  List_UnityEngine_Vector2 *pLVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector2 UVar9;
  UnityEngine_Vector2 pos;
  pvVar3 = (void *)object_new(___c__DisplayClass363_0_TypeInfo);
  __c__DisplayClass363_0___ctor(pvVar3,NULL);
  if (pvVar3 != NULL) {
    *(float *)((long)pvVar3 + 0x10) = position.x;
    *(float *)((long)pvVar3 + 0x14) = position.y;
    pLVar5 = self->_destructibleLocations;
    comparison = (System_Comparison_T_ *)object_new(_Comparison_Vector2__TypeInfo);
    Comparison_Vector2____ctor
              (comparison,pvVar3,
               (int)_MI___c__DisplayClass363_0__SpawnChosenDestructiblesInClosestLocations_b__0__,
               NULL);
    if (pLVar5 != NULL) {
      List_Vector2___Sort(pLVar5,comparison,_MI_List_Vector2__Sort__);
      if (0 < number) {
        iVar4 = 0;
        do {
          fVar6 = Random__get_value(NULL);
          fVar7 = Stage__GetDestructableChance(self,a1);
          if (fVar6 * 100.0 <= fVar7) {
            pLVar5 = self->_destructibleLocations;
            if (pLVar5 == NULL) goto LAB_076830c8;
            iVar1 = pLVar5->_size;
            iVar2 = 0;
            if (iVar1 != 0) {
              iVar2 = iVar4 / iVar1;
            }
            pvVar3 = _MI_List_Vector2__get_Item__;
            UVar8 = List_Vector2___get_Item
                              (pLVar5,iVar4 - iVar2 * iVar1,_MI_List_Vector2__get_Item__);
            if (self->_tilingTileset == NULL)
            goto LAB_076830c8;
            iVar4 = iVar4 + 1;
            UVar9 = TilingTileset__get_DefaultMapPosition(self->_tilingTileset,NULL);
            pos.x = UVar8.x + UVar9.x;
            pos.y = UVar8.y + UVar9.y;
            Stage__MakeDestructible(self,_propType,pos,pvVar3);
          }
          number = number + -1;
        } while (number != 0);
      }
      return;
    }
  }
LAB_076830c8:
  throw_null();
}
//@@ 0768316c VampireSurvivors.Objects.Stage$$SortByDistance
void Stage__SortByDistance
               (Stage *self,UnityEngine_Vector2 position,void *a2)
{
  return;
}
//@@ 07683170 VampireSurvivors.Objects.Stage$$SpawnChosenDestructibleInRandomLocation
void Stage__SpawnChosenDestructibleInRandomLocation
               (Stage *self,int _propType,void *a2)
{
  int index;
  void *self_00;
  void *a1;
  void *a3;
  float fVar1;
  float fVar2;
  UnityEngine_Vector2 UVar3;
  UnityEngine_Vector2 UVar4;
  UnityEngine_Vector2 pos;
  fVar1 = Random__get_value(NULL);
  fVar2 = Stage__GetDestructableChance(self,a1);
  if (((fVar1 * 100.0 <= fVar2) &&
      (self_00 = Stage__GetLocationsOutOfSight(self,self->_destructibleLocations,a2),
      self_00 != NULL)) && (0 < *(int *)((long)self_00 + 0x18))) {
    index = Random__Range(0,*(int *)((long)self_00 + 0x18),NULL);
    a3 = _MI_List_Vector2__get_Item__;
    UVar3 = List_Vector2___get_Item(self_00,index,_MI_List_Vector2__get_Item__);
    if (self->_tilingTileset != NULL) {
      UVar4 = TilingTileset__get_DefaultMapPosition(self->_tilingTileset,NULL);
      pos.x = UVar3.x + UVar4.x;
      pos.y = UVar3.y + UVar4.y;
      Stage__MakeDestructible(self,_propType,pos,a3);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 07682d30 VampireSurvivors.Objects.Stage$$SpawnDestructibleInRandomLocation
void Stage__SpawnDestructibleInRandomLocation(Stage *self,void *a1)
{
  int _propType;
  void *in_x2;
  _propType = Stage__get_DestructibleType(self,a1);
  Stage__SpawnChosenDestructibleInRandomLocation(self,_propType,in_x2);
  return;
}
//@@ 076834c4 VampireSurvivors.Objects.Stage$$SpawnChosenDestructibleWallsCheck
void Stage__SpawnChosenDestructibleWallsCheck
               (Stage *self,int _propType,bool force,void *a3)
{
  void *a1;
  undefined *a3_00;
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 pos;
  Nullable_int NStack_40;
  undefined4 uStack_38;
  uStack_38 = 0;
  NStack_40.hasValue = false;
  NStack_40._1_3_ = 0;
  NStack_40.value = 0;
  fVar1 = Random__get_value(NULL);
  fVar2 = Stage__GetDestructableChance(self,a1);
  fVar3 = -1.0;
  if (!force) {
    fVar3 = fVar1 * 100.0;
  }
  if (fVar3 <= fVar2) {
    a3_00 = &UNK_00000001;
    NStack_40 = Stage__GetSafeSpawnPosition(self,false,true,0.0,a3);
    if (((ulong)NStack_40 & 0xff) != 0) {
      pos = Nullable_Vector2___get_Value((Nullable_int)&NStack_40,_MI_Nullable_Vector2__get_Value__)
      ;
      Stage__MakeDestructible(self,_propType,pos,a3_00);
    }
  }
  return;
}
//@@ 076830cc VampireSurvivors.Objects.Stage$$GetDestructableChance
float Stage__GetDestructableChance(Stage *self,void *a1)
{
  float fVar1;
  CharacterController *pVVar2;
  Stage *pVVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  StageData *pVVar4;
  float extraout_s0;
  float extraout_s0_00;
  float fVar5;
  float fVar6;
  pVVar4 = self->_baseStageData;
  pVVar3 = self;
  if ((pVVar4 == NULL) || (pVVar4->randomMinutes == false))
  {
    if ((self->_stageData == NULL) ||
       (self->_gameSessionData == NULL))
    goto LAB_07683168;
    pVVar2 = self->_gameSessionData->ActiveCharacter;
    pVVar3 = NULL;
    if (pVVar2 == NULL) goto LAB_07683168;
    fVar6 = self->_stageData->destructibleChance;
    pVVar3 = (Stage *)
             (*pVVar2->klass->vt_PLuck)(pVVar2,pVVar2->klass->mi_PLuck);
    pVVar4 = self->_stageData;
    a1 = extraout_x1_00;
    fVar1 = extraout_s0_00;
  }
  else {
    if (self->_gameSessionData == NULL)
    goto LAB_07683168;
    pVVar2 = self->_gameSessionData->ActiveCharacter;
    pVVar3 = NULL;
    if (pVVar2 == NULL) goto LAB_07683168;
    fVar6 = pVVar4->destructibleChance;
    pVVar3 = (Stage *)
             (*pVVar2->klass->vt_PLuck)(pVVar2,pVVar2->klass->mi_PLuck);
    pVVar4 = self->_baseStageData;
    a1 = extraout_x1;
    fVar1 = extraout_s0;
  }
  if (pVVar4 != NULL) {
    fVar5 = fVar6 * fVar1;
    if (pVVar4->destructibleChanceMax <= fVar6 * fVar1) {
      fVar5 = pVVar4->destructibleChanceMax;
    }
    return fVar5;
  }
LAB_07683168:
  throw_null(pVVar3,a1);
}
//@@ 07682bfc VampireSurvivors.Objects.Stage$$SpawnDestructibleWallsCheck
void Stage__SpawnDestructibleWallsCheck(Stage *self,void *a1)
{
  int _propType;
  void *in_x3;
  _propType = Stage__get_DestructibleType(self,a1);
  Stage__SpawnChosenDestructibleWallsCheck(self,_propType,false,in_x3);
  return;
}
//@@ 07682d4c VampireSurvivors.Objects.Stage$$SpawnCartInRandomLocation
void Stage__SpawnCartInRandomLocation(Stage *self,void *a1)
{
  CharacterController *pVVar1;
  void *list;
  void *in_x2;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Vector2 pos;
  if ((self->_cartLocations != NULL) && (self->_cartLocations->_size < 1)
     ) {
    return;
  }
  fVar2 = Random__get_value(NULL);
  if ((self->_gameSessionData != NULL) &&
     (pVVar1 = self->_gameSessionData->ActiveCharacter,
     pVVar1 != NULL)) {
    fVar3 = (float)(*pVVar1->klass->vt_PLuck)(pVVar1,pVVar1->klass->mi_PLuck);
    if (fVar3 * 50.0 < fVar2 * 100.0) {
      return;
    }
    list = Stage__GetLocationsOutOfSight(self,self->_cartLocations,in_x2);
    if (list == NULL) {
      return;
    }
    if (*(int *)((long)list + 0x18) < 1) {
      return;
    }
    UVar4 = Extensions__PickRnd_Vector2_(list,_MI_PickRnd_Vector2___);
    if (self->_tilingTileset != NULL) {
      UVar5 = TilingTileset__get_DefaultMapPosition(self->_tilingTileset,NULL);
      pos.x = UVar4.x + UVar5.x;
      pos.y = UVar4.y + UVar5.y;
      Stage__MakeDestructible(self,5,pos,in_x2);
      return;
    }
  }
  throw_null();
}
//@@ 07682c1c VampireSurvivors.Objects.Stage$$SpawnWindowInRandomLocation
void Stage__SpawnWindowInRandomLocation(Stage *self,void *a1)
{
  CharacterController *pVVar1;
  void *list;
  void *in_x2;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Vector2 pos;
  if ((self->_windowLocations != NULL) &&
     (self->_windowLocations->_size < 1)) {
    return;
  }
  fVar2 = Random__get_value(NULL);
  if ((self->_gameSessionData != NULL) &&
     (pVVar1 = self->_gameSessionData->ActiveCharacter,
     pVVar1 != NULL)) {
    fVar3 = (float)(*pVVar1->klass->vt_PLuck)(pVVar1,pVVar1->klass->mi_PLuck);
    if (fVar3 * 50.0 < fVar2 * 100.0) {
      return;
    }
    list = Stage__GetLocationsOutOfSight(self,self->_windowLocations,in_x2);
    if (list == NULL) {
      return;
    }
    if (*(int *)((long)list + 0x18) < 1) {
      return;
    }
    UVar4 = Extensions__PickRnd_Vector2_(list,_MI_PickRnd_Vector2___);
    if (self->_tilingTileset != NULL) {
      UVar5 = TilingTileset__get_DefaultMapPosition(self->_tilingTileset,NULL);
      pos.x = UVar4.x + UVar5.x;
      pos.y = UVar4.y + UVar5.y;
      Stage__MakeDestructible(self,6,pos,in_x2);
      return;
    }
  }
  throw_null();
}
//@@ 076835a4 VampireSurvivors.Objects.Stage$$SpawnPropInRandomLocation
Destructible *
Stage__SpawnPropInRandomLocation
          (Stage *self,float baseChance,int propType,void *positions,
          void *a4)
{
  CharacterController *pVVar1;
  void *list;
  Destructible *pVVar2;
  void *a2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Vector2 UVar6;
  UnityEngine_Vector2 pos;
  a2 = positions;
  if ((*(long *)positions != 0) && (*(int *)(*(long *)positions + 0x18) < 1)) {
    return NULL;
  }
  fVar3 = Random__get_value(NULL);
  if ((self->_gameSessionData != NULL) &&
     (pVVar1 = self->_gameSessionData->ActiveCharacter,
     pVVar1 != NULL)) {
    fVar4 = (float)(*pVVar1->klass->vt_PLuck)(pVVar1,pVVar1->klass->mi_PLuck);
    if (fVar4 * baseChance < fVar3 * 100.0) {
      return NULL;
    }
    list = Stage__GetLocationsOutOfSight(self,*(void **)positions,a2);
    if (list == NULL) {
      return NULL;
    }
    if (*(int *)((long)list + 0x18) < 1) {
      return NULL;
    }
    UVar5 = Extensions__PickRnd_Vector2_(list,_MI_PickRnd_Vector2___);
    if (self->_tilingTileset != NULL) {
      UVar6 = TilingTileset__get_DefaultMapPosition(self->_tilingTileset,NULL);
      pos.x = UVar5.x + UVar6.x;
      pos.y = UVar5.y + UVar6.y;
      pVVar2 = Stage__MakeDestructible(self,propType,pos,a2);
      return pVVar2;
    }
  }
  throw_null();
}
//@@ 076836cc VampireSurvivors.Objects.Stage$$SpawnPropInAllLocations
void * Stage__SpawnPropInAllLocations
                 (Stage *self,int propType,void *positions,void *a3)
{
  uint uVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  void *self_00;
  Destructible *exists;
  undefined8 *puVar6;
  void *pvVar7;
  void *a2;
  long lVar8;
  UnityEngine_Vector2 UVar9;
  UnityEngine_Vector2 pos;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  a2 = positions;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  self_00 = (void *)object_new(_List_Destructible__TypeInfo);
  List_object____ctor(self_00,_MI_List_Destructible___ctor__);
  pvVar7 = *(void **)positions;
  if ((((pvVar7 == NULL) || (0 < *(int *)((long)pvVar7 + 0x18))) &&
      (pvVar7 = Stage__GetLocationsOutOfSight(self,pvVar7,a2), pvVar7 != NULL)) &&
     (0 < *(int *)((long)pvVar7 + 0x18))) {
    List_Vector2___GetEnumerator(pvVar7,_MI_List_Vector2__GetEnumerator__);
    uStack_60 = uStack_78;
LAB_0768380c:
    bVar5 = Enumerator_Vector2___MoveNext((int)&uStack_70,_MI_Enumerator_Vector2__MoveNext__);
    if (bVar5) {
      if (self->_tilingTileset == NULL) {
        throw_null();
      }
      fVar3 = (float)uStack_60;
      fVar4 = uStack_60._4_4_;
      UVar9 = TilingTileset__get_DefaultMapPosition(self->_tilingTileset,NULL);
      pos.x = fVar3 + UVar9.x;
      pos.y = fVar4 + UVar9.y;
      exists = Stage__MakeDestructible(self,propType,pos,a2);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar5 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
      lVar2 = _MI_List_Destructible__Add__;
      if (bVar5) {
        if (self_00 != NULL) {
          lVar8 = *(long *)((long)self_00 + 0x10);
          *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
          if (lVar8 != 0) {
            uVar1 = *(uint *)((long)self_00 + 0x18);
            if (uVar1 < *(uint *)(lVar8 + 0x18)) {
              *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
              puVar6 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
              *puVar6 = exists;
            }
            else {
              a2 = *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70);
              List_object___AddWithResize(self_00,exists,a2);
            }
            goto LAB_0768380c;
          }
        }
        throw_null();
      }
      goto LAB_0768380c;
    }
    Enumerator_Vector2___Dispose((int)&uStack_70,_MI_Enumerator_Vector2__Dispose__);
  }
  return self_00;
}
//@@ 0768397c VampireSurvivors.Objects.Stage$$ActivateProps
int Stage__ActivateProps(Stage *self,int propType,void *scripts,void *a3)
{
  UnityEngine_Component *pUVar1;
  bool bVar2;
  int iVar3;
  void *self_00;
  UnityEngine_Transform *pUVar4;
  Destructible *self_01;
  PlayerOptionsData *self_02;
  void *a3_00;
  ArcadeTransform *pAVar5;
  UnityEngine_Vector2 UVar6;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector2 pos;
  Unity_Mathematics_float2 UVar8;
  UnityEngine_Vector3 UVar9;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  UnityEngine_Component *pUStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  UnityEngine_Component *pUStack_80;
  a3_00 = scripts;
  self_00 = *(void **)scripts;
  uStack_90 = 0;
  uStack_88 = 0;
  pUStack_80 = NULL;
  if (self_00 != NULL) {
    if (*(int *)((long)self_00 + 0x18) < 1) {
      iVar3 = 0;
    }
    else {
      List_object___GetEnumerator(self_00,_MI_List_SuperObject__GetEnumerator__);
      uStack_88 = uStack_a0;
      uStack_90 = uStack_a8;
      pUStack_80 = pUStack_98;
      while( true ) {
        bVar2 = Enumerator_object___MoveNext((int)&uStack_90,_MI_Enumerator_SuperObject__MoveNext__)
        ;
        pUVar1 = pUStack_80;
        if (!bVar2) break;
        if (pUStack_80 == NULL) {
          throw_null();
        }
        pUVar4 = Component__get_transform(pUStack_80,NULL);
        if (pUVar4 == NULL) {
          throw_null();
        }
        UVar9 = Transform__get_position(pUVar4,NULL);
        UVar6 = VectorUtils__ToVector2(UVar9,NULL);
        if (self->_tilingTileset == NULL) {
          throw_null();
        }
        UVar7 = TilingTileset__get_DefaultMapPosition(self->_tilingTileset,NULL);
        pos.x = UVar6.x + UVar7.x;
        pos.y = UVar6.y + UVar7.y;
        self_01 = Stage__MakeDestructible(self,propType,pos,a3_00);
        if (self->_tilingTileset == NULL) {
          throw_null();
        }
        if (self->_tilingTileset->_inverted != false) {
          if (self->_playerOptions == NULL) {
            throw_null();
          }
          self_02 = PlayerOptions__get_Config(self->_playerOptions,NULL);
          if (self_02 == NULL) {
            throw_null();
          }
          bVar2 = PlayerOptionsData__get_VisuallyInvertStages(self_02,NULL);
          if (bVar2) {
            if (self->_stageData == NULL) {
              throw_null();
            }
            if (self->_stageData->allowVisualInversion != false) {
              if (self_01 == NULL) {
                throw_null();
              }
              pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL);
              if (pUVar4 == NULL) {
LAB_07683c08:
                throw_null();
              }
              UVar9 = Transform__get_position(pUVar4,NULL);
              UVar8 = float2__op_Implicit(UVar9._0_8_,NULL);
              if (self_01->body != NULL) {
                pAVar5 = self_01->body->_transform;
                if (pAVar5 == NULL) goto LAB_07683c08;
                (pAVar5->position).x = UVar8.x;
                (pAVar5->position).y = UVar8.y;
              }
              func_0x06ec0df0(UVar8.x + 1.92,UVar8.y + 0.19,self_01,0);
            }
          }
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Implicit((UnityEngine_Object *)self_01,NULL);
        if (bVar2) {
          if (self_01 == NULL) {
            throw_null();
          }
          a3_00 = self_01->klass->mi_OnDestructibleSpawned;
          (*self_01->klass->vt_OnDestructibleSpawned)(self_01,pUVar1);
        }
      }
      Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_SuperObject__Dispose__);
      if (*(long *)scripts == 0) goto LAB_07683c14;
      iVar3 = *(int *)(*(long *)scripts + 0x18);
    }
    return iVar3;
  }
LAB_07683c14:
  throw_null();
}
//@@ 07683268 VampireSurvivors.Objects.Stage$$GetLocationsOutOfSight
void * Stage__GetLocationsOutOfSight(Stage *self,void *locations,void *a2)
{
  uint uVar1;
  long lVar2;
  float fVar3;
  UnityEngine_Vector2 item;
  float fVar4;
  bool bVar5;
  void *self_00;
  long lVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 UVar9;
  UnityEngine_Vector2 UStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  UnityEngine_Vector2 UStack_60;
  uStack_70 = 0;
  uStack_68 = 0;
  UStack_60.x = 0.0;
  UStack_60.y = 0.0;
  self_00 = (void *)object_new(_List_Vector2__TypeInfo);
  List_Vector2____ctor(self_00,_MI_List_Vector2___ctor__);
  if (locations == NULL) {
    throw_null();
  }
  List_Vector2___GetEnumerator(locations,_MI_List_Vector2__GetEnumerator__);
  UStack_60 = UStack_78;
LAB_07683368:
  bVar5 = Enumerator_Vector2___MoveNext((int)&uStack_70,_MI_Enumerator_Vector2__MoveNext__);
  item = UStack_60;
  if (!bVar5) {
    Enumerator_Vector2___Dispose((int)&uStack_70,_MI_Enumerator_Vector2__Dispose__);
    return self_00;
  }
  if (self->_tilingTileset == NULL) {
    throw_null();
  }
  fVar3 = UStack_60.x;
  fVar4 = UStack_60.y;
  UVar9 = TilingTileset__get_DefaultMapPosition(self->_tilingTileset,NULL);
  lVar2 = _MI_List_Vector2__Add__;
  fVar7 = fVar3 + UVar9.x;
  fVar8 = (self->_spawnOuterRect).m_XMin;
  if ((fVar8 <= fVar7) && (fVar7 < fVar8 + (self->_spawnOuterRect).m_Width)) goto code_r0x076833ac;
  goto LAB_076833cc;
code_r0x076833ac:
  fVar7 = fVar4 + UVar9.y;
  fVar8 = (self->_spawnOuterRect).m_YMin;
  if ((fVar7 < fVar8) || (fVar8 + (self->_spawnOuterRect).m_Height <= fVar7)) {
LAB_076833cc:
    if (self_00 != NULL) {
      lVar6 = *(long *)((long)self_00 + 0x10);
      *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
      if (lVar6 != 0) {
        uVar1 = *(uint *)((long)self_00 + 0x18);
        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
          lVar6 = lVar6 + (long)(int)uVar1 * 8;
          *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
          *(float *)(lVar6 + 0x20) = fVar3;
          *(float *)(lVar6 + 0x24) = fVar4;
        }
        else {
          List_Vector2___AddWithResize
                    (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        goto LAB_07683368;
      }
    }
    throw_null();
  }
  goto LAB_07683368;
}
//@@ 076827d8 VampireSurvivors.Objects.Stage$$SpawnChocenDestructibleOutOfSight
void Stage__SpawnChocenDestructibleOutOfSight
               (Stage *self,int propType,bool force,float distance,void *a4
               )
{
  CharacterController *pVVar1;
  System_String *pSVar2;
  undefined *a3;
  GameManager *pVVar3;
  Stage *pVVar4;
  Objects_StageModifiers *pVVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 in_register_00005004;
  undefined8 uVar9;
  ulong uVar10;
  float fVar11;
  UnityEngine_Vector2 UVar12;
  UnityEngine_Vector2 UVar13;
  undefined1 auStack_5c [4];
  Nullable_float NStack_58;
  uVar9 = CONCAT44(in_register_00005004,distance);
  if ((bRam000000000864fa47 & 1) == 0) {
    uVar9 = init_metadata(&STR__Failed_to_spawn_destructable___);
    bRam000000000864fa47 = 1;
  }
  NStack_58.hasValue = false;
  NStack_58._1_3_ = 0;
  NStack_58.value = 0.0;
  auStack_5c[0] = 0;
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  fVar6 = Random__get_value(NULL);
  uVar10 = (ulong)(uint)(fVar6 * 100.0);
  pVVar3 = GM_TypeInfo->statics->Core;
  fVar8 = -1.0;
  if (!force) {
    fVar8 = fVar6 * 100.0;
  }
  if (((pVVar3 == NULL) ||
      (pVVar4 = pVVar3->_stage, pVVar4 == NULL)) ||
     (pVVar5 = pVVar4->StageMods, pVVar5 == NULL)) {
LAB_07682bf8:
    throw_null(uVar10);
  }
  fVar6 = 0.0;
  NStack_58 = pVVar5->EndCycles;
  if (((ulong)NStack_58 & 0xff) != 0) {
    pVVar3 = GM_TypeInfo->statics->Core;
    if (((pVVar3 == NULL) ||
        (pVVar4 = pVVar3->_stage, pVVar4 == NULL)) ||
       (pVVar5 = pVVar4->StageMods, pVVar5 == NULL))
    goto LAB_07682bf8;
    NStack_58 = pVVar5->EndCycles;
    fVar7 = Nullable_float___get_Value((Nullable_float)&NStack_58,_MI_Nullable_float__get_Value__);
    uVar10 = (ulong)(uint)fVar7;
    if (0.0 < fVar7) {
      pVVar3 = GM_TypeInfo->statics->Core;
      if (((pVVar3 == NULL) ||
          (pVVar4 = pVVar3->_stage, pVVar4 == NULL)) ||
         (pVVar5 = pVVar4->StageMods, pVVar5 == NULL))
      goto LAB_07682bf8;
      NStack_58 = pVVar5->EndCycles;
      fVar6 = Nullable_float___get_Value((Nullable_float)&NStack_58,_MI_Nullable_float__get_Value__)
      ;
      uVar10 = (ulong)(uint)fVar6;
      fVar6 = fVar6 * 0.1;
    }
  }
  if (((self->_stageData == NULL) ||
      (self->_gameSessionData == NULL)) ||
     (pVVar1 = self->_gameSessionData->ActiveCharacter,
     pVVar1 == NULL)) goto LAB_07682bf8;
  fVar7 = self->_stageData->destructibleChance;
  uVar10 = (*pVVar1->klass->vt_PLuck)(pVVar1,pVVar1->klass->mi_PLuck);
  if (self->_stageData == NULL) goto LAB_07682bf8;
  fVar11 = self->_stageData->destructibleChanceMax;
  fVar6 = fVar7 * (float)uVar10 - fVar6;
  if (fVar11 <= fVar6) {
    fVar6 = fVar11;
  }
  uVar10 = (ulong)(uint)fVar6;
  if (fVar6 < fVar8) {
    return;
  }
  if ((self->_gameSessionData == NULL) ||
     (pVVar1 = self->_gameSessionData->ActiveCharacter,
     pVVar1 == NULL)) goto LAB_07682bf8;
  UVar12 = CharacterController__get_Velocity(pVVar1,NULL);
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  fVar8 = UVar12.x - **(float **)(_Vector2_TypeInfo + 0xb8);
  fVar6 = UVar12.y - (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
  fVar8 = fVar8 * fVar8;
  uVar10 = (ulong)(uint)fVar8;
  fVar8 = fVar8 + fVar6 * fVar6;
  auStack_5c[0] = fVar8 < 9.9999994e-11;
  if (self->_overrideDestructibleSpawnDirection == false) {
    if (9.9999994e-11 <= fVar8) {
      if ((self->_gameSessionData == NULL) ||
         (pVVar1 = self->_gameSessionData->ActiveCharacter,
         pVVar1 == NULL))
      goto LAB_07682bf8;
      UVar12 = CharacterController__get_Velocity(pVVar1,NULL);
      uVar10 = (ulong)UVar12 & 0xffffffff;
      if ((self->_gameSessionData == NULL) ||
         (pVVar1 = self->_gameSessionData->ActiveCharacter,
         pVVar1 == NULL))
      goto LAB_07682bf8;
      UVar13 = CharacterController__get_Velocity(pVVar1,NULL);
      fVar6 = (float)func_0x07bc5d20(UVar12.y,(ulong)UVar13 & 0xffffffff);
      a3 = NULL;
      goto LAB_07682a94;
    }
LAB_07682af4:
    a3 = NULL;
    UVar12 = Stage__GetSafeSpawnPositionOutOfSight(self,0.0,0.0,true,false,a4);
    fVar7 = UVar12.y;
    fVar6 = UVar12.x;
  }
  else {
    fVar6 = (float)func_0x07bc5d20((self->_destructibleDirectionOverrideDir).y,
                                   (self->_destructibleDirectionOverrideDir).x);
    a3 = &UNK_00000001;
LAB_07682a94:
    UVar12 = Stage__GetSafeSpawnPositionOutOfSight(self,fVar6,30.0,false,SUB81(a3,0),a4);
    fVar7 = UVar12.y;
    fVar6 = UVar12.x;
    if ((self->_overrideDestructibleSpawnDirection == false) && (9.9999994e-11 <= fVar8)) {
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
      }
      fVar8 = fVar6 - **(float **)(_Vector2_TypeInfo + 0xb8);
      fVar11 = fVar7 - (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
      if (9.9999994e-11 <= fVar8 * fVar8 + fVar11 * fVar11) goto LAB_07682b30;
      goto LAB_07682af4;
    }
  }
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
LAB_07682b30:
  fVar8 = fVar6 - **(float **)(_Vector2_TypeInfo + 0xb8);
  fVar11 = fVar7 - (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
  if (fVar8 * fVar8 + fVar11 * fVar11 < 9.9999994e-11) {
    pSVar2 = Boolean__ToString(SUB81(auStack_5c,0),NULL);
    pSVar2 = String__Concat(_STR__Failed_to_spawn_destructable___,pSVar2,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__Log(pSVar2,NULL);
  }
  else {
    UVar12.y = fVar7;
    UVar12.x = fVar6;
    Stage__MakeDestructible(self,propType,UVar12,a3);
  }
  return;
}
//@@ 07682e60 VampireSurvivors.Objects.Stage$$SpawnDestructibleOutOfSight
void Stage__SpawnDestructibleOutOfSight(Stage *self,bool force,void *a2)
{
  int propType;
  void *in_x3;
  float distance;
  propType = Stage__get_DestructibleType(self,(void *)(ulong)force);
  Stage__SpawnChocenDestructibleOutOfSight(self,propType,force,distance,in_x3);
  return;
}
//@@ 0767c810 VampireSurvivors.Objects.Stage$$DespawnFarDestructibles
void Stage__DespawnFarDestructibles
               (Stage *self,QFSW_MOP2_ObjectPool *pool,void *a2)
{
  bool bVar1;
  int iVar2;
  CharacterController *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_GameObject *self_02;
  UnityEngine_Object *x;
  UnityEngine_Vector3 UVar3;
  if (pool != NULL) {
    iVar2 = ObjectPool__GetAliveObjectsCount(pool,NULL);
    while( true ) {
      if (iVar2 <= self->MaxDestructibles) {
        return;
      }
      if (((self->_gameSessionData == NULL) ||
          (self_00 = self->_gameSessionData->ActiveCharacter,
          self_00 == NULL)) ||
         (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
         self_01 == NULL)) break;
      UVar3 = Transform__get_position(self_01,NULL);
      self_02 = MathTools__FurthestGameObject(UVar3._0_8_,pool->_aliveObjects,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)self_02,NULL,
                                  NULL);
      if (bVar1) {
        return;
      }
      if (self_02 == NULL) break;
      x = GameObject__GetComponent_object_(self_02,_MI_GetComponent_Destructible___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality(x,NULL,NULL);
      if (bVar1) {
        if (x == NULL) break;
        (**(code **)&x->klass[2].field_0x98)(x,*(undefined8 *)&x->klass[2].field_0xa0);
        iVar2 = iVar2 + -1;
      }
    }
  }
  throw_null();
}
//@@ 07675b44 VampireSurvivors.Objects.Stage$$HandleSpawning
void Stage__HandleSpawning(Stage *self,bool checkMaxEnemyCount,void *a2)
{
  bool bVar1;
  int iVar2;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  void *extraout_x1_00;
  void *a1_01;
  float fVar3;
  a1 = (void *)(ulong)checkMaxEnemyCount;
  if ((bRam000000000864fa49 & 1) == 0) {
    bRam000000000864fa49 = 1;
    a1 = extraout_x1;
  }
  if (checkMaxEnemyCount) {
    iVar2 = Stage__get_PermanentEnemiesNumber(self,a1);
    fVar3 = Stage__GetIntensityScaledMaximum(self,a1_00);
    a1 = extraout_x1_00;
    if (fVar3 <= (float)iVar2) {
      return;
    }
  }
  iVar2 = self->_spawnType;
  if (iVar2 < 4) {
    if (iVar2 == 1) {
      if (self->_hasTileSet != false) {
        if (self->_enemySpawnLocations == NULL) goto LAB_07675c64;
        if (0 < self->_enemySpawnLocations->_size) {
          Stage__SpawnEnemiesInRandomLocationHorizontal(self,a1);
          return;
        }
      }
    }
    else if ((iVar2 == 2) && (self->_hasTileSet != false)) {
      if (self->_enemySpawnLocations == NULL) {
LAB_07675c64:
        throw_null();
      }
      if (0 < self->_enemySpawnLocations->_size) {
        Stage__SpawnEnemiesInRandomLocationVertical(self,a1);
        return;
      }
    }
  }
  else {
    if (iVar2 == 4) {
      Stage__SpawnEnemiesTiled(self,a1);
      return;
    }
    if (iVar2 == 5) {
      Stage__SpawnEnemiesMapped(self,a1);
      return;
    }
  }
  bVar1 = Stage__SpawnEnemiesInOuterRect(self,a1);
  if (!bVar1) {
    return;
  }
  Stage__SwarmCheck(self,a1_01);
  return;
}
//@@ 07683ef8 VampireSurvivors.Objects.Stage$$HasReachedMaxEnemies
bool Stage__HasReachedMaxEnemies(Stage *self,void *a1)
{
  int iVar1;
  void *a1_00;
  float fVar2;
  iVar1 = Stage__get_PermanentEnemiesNumber(self,a1);
  fVar2 = Stage__GetIntensityScaledMaximum(self,a1_00);
  return fVar2 <= (float)iVar1;
}
//@@ 07684b2c VampireSurvivors.Objects.Stage$$SpawnEnemiesInOuterRect
bool Stage__SpawnEnemiesInOuterRect(Stage *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int poolName;
  UnityEngine_GameObject *exists;
  System_String *pSVar5;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *in_x3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  float fVar6;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  if ((bRam000000000864fa4a & 1) == 0) {
    bRam000000000864fa4a = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  iVar4 = Stage__get_PermanentEnemiesNumber(self,a1);
  fVar6 = Stage__GetIntensityScaledMaximum(self,a1_00);
  if (fVar6 <= (float)iVar4) {
    bVar3 = false;
  }
  else {
    if (self->_enemyTypes == NULL) {
      throw_null();
    }
    List_Nullable_Int32Enum____GetEnumerator
              ((System_Collections_Generic_List_T_ *)self->_enemyTypes,
               _MI_List_Nullable_EnemyType___GetEnumerator__);
    uStack_70 = uStack_90;
    bVar1 = false;
LAB_07684c84:
    bVar3 = bVar1;
    bVar1 = Enumerator_Nullable_Int32Enum____MoveNext
                      ((int)&uStack_80,_MI_Enumerator_Nullable_EnemyType___MoveNext__);
    if (bVar1) {
      uStack_88 = uStack_70;
      iVar4 = Stage__get_PermanentEnemiesNumber(self,a1_01);
      fVar6 = Stage__GetIntensityScaledMaximum(self,a1_02);
      if (fVar6 <= (float)iVar4) goto LAB_07684db4;
      bVar1 = bVar3;
      if ((char)uStack_88 != '\0') {
        self_00 = self->_enemyPoolStates;
        iVar4 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)&uStack_88,_MI_Nullable_EnemyType__get_Value__);
        if (self_00 == NULL) {
          throw_null();
        }
        bVar2 = Dictionary_Int32Enum__bool___get_Item
                          (self_00,iVar4,_MI_Dictionary_EnemyType__bool__get_Item__);
        if (bVar2) {
          if (self->_maximum < 1) {
            bVar1 = true;
            if (bVar3) goto LAB_07684c84;
          }
          else {
            iVar4 = 0;
            do {
              poolName = Nullable_Int32Enum___get_Value
                                   ((Nullable_int)&uStack_88,_MI_Nullable_EnemyType__get_Value__);
              exists = Stage__SpawnOneUnitInOuterRect(self,poolName,true,in_x3);
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              bVar3 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
              if (bVar3) {
                bVar1 = true;
                goto LAB_07684c84;
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 < self->_maximum);
          }
          pSVar5 = Int32__ToString((int)self + 0x60,NULL);
          in_x3 = NULL;
          pSVar5 = String__Concat(_STR__SpawnEnemiesInOuterRect_Failed_with_max,pSVar5,_STR____,
                                  NULL);
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__LogWarning(pSVar5,NULL);
          bVar1 = false;
        }
      }
      goto LAB_07684c84;
    }
LAB_07684db4:
    Enumerator_Nullable_Int32Enum____Dispose
              ((int)&uStack_80,_MI_Enumerator_Nullable_EnemyType___Dispose__);
  }
  return bVar3;
}
//@@ 0767d8e4 VampireSurvivors.Objects.Stage$$GetIntensityScaledMaximum
float Stage__GetIntensityScaledMaximum(Stage *self,void *a1)
{
  int iVar1;
  void *extraout_x1;
  if ((bRam000000000864fa4b & 1) == 0) {
    bRam000000000864fa4b = 1;
    a1 = extraout_x1;
  }
  iVar1 = self->_maximum;
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  return GameManager_TypeInfo->statics->GAME_INTENSITY * (float)iVar1;
}
//@@ 07684e78 VampireSurvivors.Objects.Stage$$CanSpawnEnemies
bool Stage__CanSpawnEnemies(Stage *self,void *a1)
{
  int iVar1;
  void *a1_00;
  float fVar2;
  iVar1 = Stage__get_PermanentEnemiesNumber(self,a1);
  fVar2 = Stage__GetIntensityScaledMaximum(self,a1_00);
  return (float)iVar1 < fVar2;
}
//@@ 076843f4 VampireSurvivors.Objects.Stage$$SpawnEnemiesTiled
void Stage__SpawnEnemiesTiled(Stage *self,void *a1)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  System_Collections_Generic_List_T_ *self_00;
  UnityEngine_Transform *self_01;
  ArcadePhysics *self_02;
  void *pvVar5;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  GameManager *pVVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 spawnPos;
  UnityEngine_Vector3 UVar9;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  if ((bRam000000000864fa4c & 1) == 0) {
    bRam000000000864fa4c = 1;
    a1 = extraout_x1;
  }
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  iVar3 = Stage__get_PermanentEnemiesNumber(self,a1);
  fVar7 = Stage__GetIntensityScaledMaximum(self,a1_00);
  if (fVar7 <= (float)iVar3) {
    return;
  }
  Extensions__Shuffle_Vector2_(self->_tiledPositions,_MI_Shuffle_Vector2___);
  self_00 = Stage__GetAllEnabledPools(self,a1_01);
  if ((self_00 == NULL) || (*(int *)&self_00[3]._syncRoot == 0)
     ) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogWarning(_STR__Enemy_Pools_are_empty_when_trying_to_Sp,NULL);
    return;
  }
  if ((self->_mainCamera != NULL) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,NULL),
     self_01 != NULL)) {
    UVar9 = Transform__get_position(self_01,NULL);
    if (self->_tiledPositions != NULL) {
      List_Vector2___GetEnumerator(self->_tiledPositions,_MI_List_Vector2__GetEnumerator__);
      uStack_a0 = uStack_b8;
      iVar3 = 0;
      do {
        do {
          bVar2 = Enumerator_Vector2___MoveNext((int)&uStack_b0,_MI_Enumerator_Vector2__MoveNext__);
          if (!bVar2) goto LAB_07684688;
          fVar7 = (float)uStack_a0;
          fVar8 = uStack_a0._4_4_;
          if (cRam00000000086360fb == '\0') {
            cRam00000000086360fb = '\x01';
          }
          pVVar6 = GM_TypeInfo->statics->Core;
          if (pVVar6 == NULL) {
            throw_null();
          }
          self_02 = ArcadePhysics_TypeInfo->statics->s_instance;
          if (self_02 == NULL) {
            throw_null();
          }
          fVar7 = (float)(int)((UVar9.x + fVar7) / 0.32) * 0.32;
          fVar8 = (float)(int)((UVar9.y + fVar8) / 0.32) * 0.32;
          pvVar5 = ArcadePhysics__OverlapCirc
                             (self_02,fVar7,fVar8,0.01,true,false,(Group *)pVVar6->Enemies,
                              NULL);
          if (pvVar5 == NULL) {
            throw_null();
          }
        } while (0 < *(int *)((long)pvVar5 + 0x18));
        iVar4 = *(int *)&self_00[3]._syncRoot;
        iVar1 = 0;
        if (iVar4 != 0) {
          iVar1 = iVar3 / iVar4;
        }
        pvVar5 = _MI_List_EnemyType__get_Item__;
        iVar4 = List_Int32Enum___get_Item
                          (self_00,iVar3 - iVar1 * iVar4,_MI_List_EnemyType__get_Item__);
        spawnPos.y = fVar8;
        spawnPos.x = fVar7;
        Stage__SpawnEnemy(self,iVar4,spawnPos,pvVar5);
        iVar4 = Stage__get_PermanentEnemiesNumber(self,a1_02);
        fVar7 = Stage__GetIntensityScaledMaximum(self,a1_03);
        iVar3 = iVar3 + 1;
      } while ((float)iVar4 < fVar7);
LAB_07684688:
      Enumerator_Vector2___Dispose((int)&uStack_b0,_MI_Enumerator_Vector2__Dispose__);
      return;
    }
  }
  throw_null();
}
//@@ 076847a4 VampireSurvivors.Objects.Stage$$SpawnEnemiesMapped
void Stage__SpawnEnemiesMapped(Stage *self,void *a1)
{
  uint index;
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  SuperTiled2Unity_SuperTile *x;
  List_VampireSurvivors_Data_Stage_PoolsMapping *self_00;
  void *pvVar5;
  void *extraout_x1;
  void *a1_00;
  void *a2;
  void *pvVar6;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *in_x3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  int iVar7;
  float fVar8;
  UnityEngine_Vector2 spawnPoint;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  ulong uStack_90;
  undefined8 uStack_78;
  if ((bRam000000000864fa4d & 1) == 0) {
    bRam000000000864fa4d = 1;
    a1 = extraout_x1;
  }
  uStack_78 = 0;
  uStack_a0 = 0;
  puStack_98 = NULL;
  uStack_90 = 0;
  uStack_a8 = 0;
  iVar3 = Stage__get_PermanentEnemiesNumber(self,a1);
  fVar8 = Stage__GetIntensityScaledMaximum(self,a1_00);
  if ((float)iVar3 < fVar8) {
    iVar3 = Stage__GetSpawnData(self,(void *)((long)&uStack_78 + 4),&uStack_78,in_x3);
    if (((float)uStack_78._4_4_ < (float)uStack_78) && (0 < iVar3)) {
      iVar7 = 0;
      iVar4 = uStack_78._4_4_;
      fVar8 = (float)uStack_78;
      do {
        uVar1 = uStack_c0;
        spawnPoint = MathTools__RandomOutside
                               (self->_spawnOuterRect,self->_spawnInnerRect,NULL);
        if (self->_tilingTileset == NULL) {
LAB_07684b10:
          throw_null();
        }
        x = TilingTileset__GetSpawningLayerTile
                      (self->_tilingTileset,spawnPoint.x,spawnPoint.y,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL)
        ;
        if (bVar2) {
          if (((x == NULL) ||
              (self->_stageData == NULL)) ||
             (self_00 = self->_stageData->poolsMapping,
             self_00 == NULL)) goto LAB_07684b10;
          index = x->m_TileId + 1;
          pvVar6 = (void *)(ulong)index;
          if ((int)index < self_00->_size) {
            pvVar6 = _MI_List_PoolsMapping__get_Item__;
            pvVar5 = List_object___get_Item(self_00,index,_MI_List_PoolsMapping__get_Item__);
            if (pvVar5 == NULL) goto LAB_07684b10;
            Stage__SpawnEnemy(self,*(int *)((long)pvVar5 + 0x14),spawnPoint,pvVar6);
            pvVar6 = extraout_x1_00;
          }
LAB_07684a64:
          iVar4 = Stage__get_PermanentEnemiesNumber(self,pvVar6);
          uStack_78 = CONCAT44(iVar4,(float)uStack_78);
          fVar8 = (float)uStack_78;
        }
        else {
          bVar2 = Stage__IsPointWithinSafeSpawnArea(self,spawnPoint,a2);
          if (bVar2) {
            if (self->_enemyTypes == NULL) goto LAB_07684b10;
            List_Nullable_Int32Enum____GetEnumerator
                      ((System_Collections_Generic_List_T_ *)self->_enemyTypes,
                       _MI_List_Nullable_EnemyType___GetEnumerator__);
            uStack_c0 = 0;
            puStack_98 = puStack_b8;
            uStack_a0 = uVar1;
            uStack_90 = uStack_b0;
            while (bVar2 = Enumerator_Nullable_Int32Enum____MoveNext
                                     ((int)&uStack_a0,_MI_Enumerator_Nullable_EnemyType___MoveNext__
                                     ), bVar2) {
              uStack_a8 = uStack_90;
              if ((uStack_90 & 0xff) != 0) {
                self_01 = self->_enemyPoolStates;
                iVar4 = Nullable_Int32Enum___get_Value
                                  ((Nullable_int)&uStack_a8,_MI_Nullable_EnemyType__get_Value__);
                if (self_01 == NULL) {
                  throw_null();
                }
                pvVar6 = _MI_Dictionary_EnemyType__bool__get_Item__;
                bVar2 = Dictionary_Int32Enum__bool___get_Item
                                  (self_01,iVar4,_MI_Dictionary_EnemyType__bool__get_Item__);
                if (bVar2) {
                  iVar4 = Nullable_Int32Enum___get_Value
                                    ((Nullable_int)&uStack_a8,_MI_Nullable_EnemyType__get_Value__);
                  Stage__SpawnEnemy(self,iVar4,spawnPoint,pvVar6);
                }
              }
            }
            Enumerator_Nullable_Int32Enum____Dispose
                      ((int)&uStack_a0,_MI_Enumerator_Nullable_EnemyType___Dispose__);
            pvVar6 = extraout_x1_01;
            puStack_b8 = &uStack_a0;
            goto LAB_07684a64;
          }
        }
      } while (((float)iVar4 < fVar8) && (iVar7 = iVar7 + 1, iVar7 < iVar3));
    }
  }
  return;
}
//@@ 07685348 VampireSurvivors.Objects.Stage$$UpdateCurrentEnemies
int Stage__UpdateCurrentEnemies(Stage *self,void *a1)
{
  int iVar1;
  iVar1 = Stage__get_PermanentEnemiesNumber(self,a1);
  return iVar1;
}
//@@ 0768523c VampireSurvivors.Objects.Stage$$GetSpawnData
int Stage__GetSpawnData(Stage *self,void *currentEnemies,
                       void *minimumEnemies,void *a3)
{
  char cVar1;
  int iVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  void *a1_00;
  float fVar3;
  float fVar4;
  a1 = currentEnemies;
  if ((bRam000000000864fa4e & 1) == 0) {
    bRam000000000864fa4e = 1;
    a1 = extraout_x1;
  }
  if (self->_stageData != NULL) {
    iVar2 = self->_stageData->minimum;
    fVar4 = self->_minMultiplier;
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
      a1 = extraout_x1_00;
    }
    fVar4 = fVar4 * (float)iVar2 * GameManager_TypeInfo->statics->GAME_INTENSITY;
    fVar3 = Stage__GetIntensityScaledMaximum(self,a1);
    iVar2 = Stage__get_PermanentEnemiesNumber(self,a1_00);
    *(int *)currentEnemies = iVar2;
    cVar1 = cRam000000000862ed91;
    if (fVar3 <= fVar4) {
      fVar4 = fVar3;
    }
    *(float *)minimumEnemies = fVar4;
    if (cVar1 == '\0') {
      cRam000000000862ed91 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    iVar2 = -0x80000000;
    if ((float)(int)fVar3 != INFINITY) {
      iVar2 = (int)fVar3;
    }
    return iVar2;
  }
  throw_null();
}
//@@ 07685018 VampireSurvivors.Objects.Stage$$GetAllEnabledPools
void * Stage__GetAllEnabledPools(Stage *self,void *a1)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  void *extraout_x1;
  void *pvVar4;
  char acStack_68 [4];
  int iStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_38;
  if ((bRam000000000864fa4f & 1) == 0) {
    bRam000000000864fa4f = 1;
    a1 = extraout_x1;
  }
  uStack_38 = 0;
  iStack_64 = 0;
  acStack_68[0] = '\0';
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_EnemyType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_EnemyType___ctor__);
  if (self->_enemyPoolStates == NULL) {
    throw_null();
  }
  Dictionary_Int32Enum__bool___GetEnumerator
            (self->_enemyPoolStates,_MI_Dictionary_EnemyType__bool__GetEnumerator__);
  while( true ) {
    do {
      bVar3 = Enumerator_Int32Enum__bool___MoveNext
                        ((int)&uStack_60,_MI_Enumerator_EnemyType__bool__MoveNext__);
      if (!bVar3) {
        Enumerator_Int32Enum__bool___Dispose
                  ((int)&uStack_60,_MI_Enumerator_EnemyType__bool__Dispose__);
        return self_00;
      }
      uStack_38 = uStack_50;
      KeyValuePair_Int32Enum__bool___Deconstruct
                ((int)&uStack_38,&iStack_64,acStack_68,
                 _MI_KeyValuePair_EnemyType__bool__Deconstruct__);
      lVar2 = _MI_List_EnemyType__Add__;
    } while (acStack_68[0] == '\0');
    if (self_00 == NULL) break;
    pvVar4 = self_00[2]._syncRoot;
    *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
    if (pvVar4 == NULL) break;
    uVar1 = *(uint *)&self_00[3]._syncRoot;
    if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
      *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
      *(int *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = iStack_64;
    }
    else {
      List_Int32Enum___AddWithResize
                (self_00,iStack_64,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
  }
  throw_null();
}
//@@ 07683f2c VampireSurvivors.Objects.Stage$$SpawnEnemiesInRandomLocationHorizontal
void Stage__SpawnEnemiesInRandomLocationHorizontal(Stage *self,void *a1)
{
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *in_x3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  int iVar5;
  float fVar6;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  ulong uStack_90;
  ulong uStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  ulong uStack_70;
  undefined8 uStack_58;
  if ((bRam000000000864fa50 & 1) == 0) {
    bRam000000000864fa50 = 1;
    a1 = extraout_x1;
  }
  uStack_58 = 0;
  uStack_80 = 0;
  puStack_78 = NULL;
  uStack_70 = 0;
  uStack_88 = 0;
  iVar3 = Stage__get_PermanentEnemiesNumber(self,a1);
  fVar6 = Stage__GetIntensityScaledMaximum(self,a1_00);
  if ((float)iVar3 < fVar6) {
    iVar3 = Stage__GetSpawnData(self,(void *)((long)&uStack_58 + 4),&uStack_58,in_x3);
    if (((float)uStack_58._4_4_ < (float)uStack_58) && (0 < iVar3)) {
      iVar5 = 0;
      do {
        uVar1 = uStack_a0;
        if (self->_enemyTypes == NULL) {
          throw_null();
        }
        List_Nullable_Int32Enum____GetEnumerator
                  ((System_Collections_Generic_List_T_ *)self->_enemyTypes,
                   _MI_List_Nullable_EnemyType___GetEnumerator__);
        uStack_a0 = 0;
        puStack_78 = puStack_98;
        uStack_80 = uVar1;
        uStack_70 = uStack_90;
        while (bVar2 = Enumerator_Nullable_Int32Enum____MoveNext
                                 ((int)&uStack_80,_MI_Enumerator_Nullable_EnemyType___MoveNext__),
              bVar2) {
          uStack_88 = uStack_70;
          if ((uStack_70 & 0xff) != 0) {
            self_00 = self->_enemyPoolStates;
            iVar4 = Nullable_Int32Enum___get_Value
                              ((Nullable_int)&uStack_88,_MI_Nullable_EnemyType__get_Value__);
            if (self_00 == NULL) {
              throw_null();
            }
            bVar2 = Dictionary_Int32Enum__bool___get_Item
                              (self_00,iVar4,_MI_Dictionary_EnemyType__bool__get_Item__);
            if (bVar2) {
              iVar4 = Nullable_Int32Enum___get_Value
                                ((Nullable_int)&uStack_88,_MI_Nullable_EnemyType__get_Value__);
              Stage__SpawnOneUnitInRandomLocationHorizontal(self,iVar4,true,in_x3);
            }
          }
        }
        Enumerator_Nullable_Int32Enum____Dispose
                  ((int)&uStack_80,_MI_Enumerator_Nullable_EnemyType___Dispose__);
        iVar4 = Stage__get_PermanentEnemiesNumber(self,a1_01);
        uStack_58 = CONCAT44(iVar4,(float)uStack_58);
      } while (((float)iVar4 < (float)uStack_58) &&
              (iVar5 = iVar5 + 1, puStack_98 = &uStack_80, iVar5 < iVar3));
    }
  }
  return;
}
//@@ 07684190 VampireSurvivors.Objects.Stage$$SpawnEnemiesInRandomLocationVertical
void Stage__SpawnEnemiesInRandomLocationVertical(Stage *self,void *a1)
{
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *in_x3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  int iVar5;
  float fVar6;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  ulong uStack_90;
  ulong uStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  ulong uStack_70;
  undefined8 uStack_58;
  if ((bRam000000000864fa51 & 1) == 0) {
    bRam000000000864fa51 = 1;
    a1 = extraout_x1;
  }
  uStack_58 = 0;
  uStack_80 = 0;
  puStack_78 = NULL;
  uStack_70 = 0;
  uStack_88 = 0;
  iVar3 = Stage__get_PermanentEnemiesNumber(self,a1);
  fVar6 = Stage__GetIntensityScaledMaximum(self,a1_00);
  if ((float)iVar3 < fVar6) {
    iVar3 = Stage__GetSpawnData(self,(void *)((long)&uStack_58 + 4),&uStack_58,in_x3);
    if (((float)uStack_58._4_4_ < (float)uStack_58) && (0 < iVar3)) {
      iVar5 = 0;
      do {
        uVar1 = uStack_a0;
        if (self->_enemyTypes == NULL) {
          throw_null();
        }
        List_Nullable_Int32Enum____GetEnumerator
                  ((System_Collections_Generic_List_T_ *)self->_enemyTypes,
                   _MI_List_Nullable_EnemyType___GetEnumerator__);
        uStack_a0 = 0;
        puStack_78 = puStack_98;
        uStack_80 = uVar1;
        uStack_70 = uStack_90;
        while (bVar2 = Enumerator_Nullable_Int32Enum____MoveNext
                                 ((int)&uStack_80,_MI_Enumerator_Nullable_EnemyType___MoveNext__),
              bVar2) {
          uStack_88 = uStack_70;
          if ((uStack_70 & 0xff) != 0) {
            self_00 = self->_enemyPoolStates;
            iVar4 = Nullable_Int32Enum___get_Value
                              ((Nullable_int)&uStack_88,_MI_Nullable_EnemyType__get_Value__);
            if (self_00 == NULL) {
              throw_null();
            }
            bVar2 = Dictionary_Int32Enum__bool___get_Item
                              (self_00,iVar4,_MI_Dictionary_EnemyType__bool__get_Item__);
            if (bVar2) {
              iVar4 = Nullable_Int32Enum___get_Value
                                ((Nullable_int)&uStack_88,_MI_Nullable_EnemyType__get_Value__);
              Stage__SpawnOneUnitInRandomLocationVertical(self,iVar4,false,in_x3);
            }
          }
        }
        Enumerator_Nullable_Int32Enum____Dispose
                  ((int)&uStack_80,_MI_Enumerator_Nullable_EnemyType___Dispose__);
        iVar4 = Stage__get_PermanentEnemiesNumber(self,a1_01);
        uStack_58 = CONCAT44(iVar4,(float)uStack_58);
      } while (((float)iVar4 < (float)uStack_58) &&
              (iVar5 = iVar5 + 1, puStack_98 = &uStack_80, iVar5 < iVar3));
    }
  }
  return;
}
//@@ 07678ef8 VampireSurvivors.Objects.Stage$$SwarmCheck
void Stage__SwarmCheck(Stage *self,void *a1)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  void *a1_00;
  void *extraout_x1;
  void *a1_01;
  void *a1_02;
  void *extraout_x1_00;
  void *in_x3;
  int iVar5;
  float fVar6;
  undefined8 uStack_28;
  uStack_28 = 0;
  iVar3 = Stage__get_PermanentEnemiesNumber(self,a1);
  fVar6 = Stage__GetIntensityScaledMaximum(self,a1_00);
  if ((float)iVar3 < fVar6) {
    iVar3 = Stage__GetSpawnData(self,(void *)((long)&uStack_28 + 4),&uStack_28,in_x3);
    fVar6 = (float)uStack_28;
    if ((float)uStack_28._4_4_ < (float)uStack_28 && 0 < iVar3) {
      a1_01 = extraout_x1;
      iVar5 = 0;
      do {
        bVar2 = Stage__SpawnEnemiesInOuterRect(self,a1_01);
        iVar1 = 0;
        if (!bVar2) {
          iVar1 = iVar5 + 1;
        }
        iVar4 = Stage__get_PermanentEnemiesNumber(self,a1_02);
        a1_01 = extraout_x1_00;
        iVar5 = iVar1;
      } while ((float)iVar4 < fVar6 && iVar1 < iVar3);
    }
  }
  return;
}
//@@ 0768561c VampireSurvivors.Objects.Stage$$SpawnEnemyUnit
EnemyController *
Stage__SpawnEnemyUnit
          (Stage *self,QFSW_MOP2_ObjectPool *pool,int enemyType,
          UnityEngine_Vector2 spawnPos,void *a4)
{
  EnemyController *pVVar1;
  UnityEngine_Vector3 position;
  if ((bRam000000000864fa52 & 1) == 0) {
    self = (Stage *)
    bRam000000000864fa52 = 1;
  }
  if (cRam000000000862ed0e == '\0') {
    self = (Stage *)init_metadata(&Quaternion_TypeInfo);
    cRam000000000862ed0e = '\x01';
  }
  if ((pool != NULL) &&
     (position.z = 0.0, position._0_8_ = spawnPos,
     pVVar1 = ObjectPool__GetObjectComponent_object_
                        (pool,position,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                         _MI_GetObjectComponent_EnemyController___),
     self = NULL,
     pVVar1 != NULL)) {
    (*pVVar1->klass->vt_InitEnemy)(pVVar1,enemyType,pVVar1->klass->mi_InitEnemy);
    return pVVar1;
  }
  throw_null(self);
}
//@@ 07675c68 VampireSurvivors.Objects.Stage$$SpawnBoss
void Stage__SpawnBoss(Stage *self,void *a1)
{
  bool bVar1;
  int iVar2;
  UnityEngine_GameObject *self_00;
  EnemyController *self_01;
  void *extraout_x1;
  Treasure *treasure;
  void *pvVar3;
  void *in_x3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  ulong uStack_70;
  ulong auStack_68 [5];
  if ((bRam000000000864fa53 & 1) == 0) {
    bRam000000000864fa53 = 1;
    a1 = extraout_x1;
  }
  auStack_68[1] = 0;
  auStack_68[2] = 0;
  auStack_68[3] = 0;
  auStack_68[0] = 0;
  if (self->StopSpawningBosses == false) {
    if (self->_bossTypes == NULL) {
      throw_null(0,a1);
    }
    List_Nullable_Int32Enum____GetEnumerator
              ((System_Collections_Generic_List_T_ *)self->_bossTypes,
               _MI_List_Nullable_EnemyType___GetEnumerator__);
    auStack_68[3] = uStack_70;
    while (bVar1 = Enumerator_Nullable_Int32Enum____MoveNext
                             ((int)(auStack_68 + 1),_MI_Enumerator_Nullable_EnemyType___MoveNext__),
          bVar1) {
      auStack_68[0] = auStack_68[3];
      if ((auStack_68[3] & 0xff) != 0) {
        self_02 = self->_bossPoolStates;
        iVar2 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)auStack_68,_MI_Nullable_EnemyType__get_Value__);
        if (self_02 == NULL) {
          throw_null();
        }
        pvVar3 = _MI_Dictionary_EnemyType__bool__get_Item__;
        bVar1 = Dictionary_Int32Enum__bool___get_Item
                          (self_02,iVar2,_MI_Dictionary_EnemyType__bool__get_Item__);
        if (bVar1) {
          iVar2 = self->_spawnType;
          if (iVar2 == 4) {
            iVar2 = Nullable_Int32Enum___get_Value
                              ((Nullable_int)auStack_68,_MI_Nullable_EnemyType__get_Value__);
            self_00 = Stage__SpawnOneUnitOutOfSight(self,iVar2,pvVar3);
          }
          else {
            if (iVar2 == 2) {
              if (self->_hasTileSet != false) {
                if (self->_enemySpawnLocations == NULL) {
                  throw_null();
                }
                if (0 < self->_enemySpawnLocations->_size) {
                  iVar2 = Nullable_Int32Enum___get_Value
                                    ((Nullable_int)auStack_68,_MI_Nullable_EnemyType__get_Value__);
                  self_00 = Stage__SpawnOneUnitInRandomLocationVertical(self,iVar2,true,in_x3);
                  goto LAB_07675e80;
                }
              }
            }
            else if ((iVar2 == 1) && (self->_hasTileSet != false)) {
              if (self->_enemySpawnLocations == NULL) {
                throw_null();
              }
              if (0 < self->_enemySpawnLocations->_size) {
                iVar2 = Nullable_Int32Enum___get_Value
                                  ((Nullable_int)auStack_68,_MI_Nullable_EnemyType__get_Value__);
                self_00 = Stage__SpawnOneUnitInRandomLocationHorizontal(self,iVar2,true,in_x3);
                goto LAB_07675e80;
              }
            }
            iVar2 = Nullable_Int32Enum___get_Value
                              ((Nullable_int)auStack_68,_MI_Nullable_EnemyType__get_Value__);
            self_00 = Stage__SpawnOneUnitInOuterRect(self,iVar2,true,in_x3);
          }
LAB_07675e80:
          if (self_00 == NULL) {
            throw_null();
          }
          self_01 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyController___);
          if (self_01 == NULL) {
            throw_null();
          }
          self_01->IsTeleportOnCull = true;
          EnemyController__set_IsBoss(self_01,true,NULL);
          if (self_01->IsDefanged != false) {
            EnemyController__ResumeFromDefang(self_01,false,NULL);
          }
          if (self->_arcanaManager == NULL) {
            throw_null();
          }
          pvVar3 = NULL;
          ArcanaManager__OnBossSpawned(self->_arcanaManager,self_01,NULL);
          if (self->_hasAttachedTreasure == false) {
            if (self->_stageData == NULL) {
              throw_null();
            }
            treasure = self->_stageData->treasure;
            if (treasure != NULL) {
              iVar2 = Stage__SetTreasureLevelFromChance(self,treasure,pvVar3);
              if (0 < iVar2) {
                self->_hasAttachedTreasure = true;
                if (self->_stageData == NULL) {
                  throw_null();
                }
                EnemyController__AttachTreasure(self_01,self->_stageData->treasure,NULL);
              }
            }
          }
        }
      }
    }
    Enumerator_Nullable_Int32Enum____Dispose
              ((int)(auStack_68 + 1),_MI_Enumerator_Nullable_EnemyType___Dispose__);
  }
  return;
}
//@@ 076777e8 VampireSurvivors.Objects.Stage$$SpawnBatGoblin
void Stage__SpawnBatGoblin(Stage *self,void *a1)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  UnityEngine_GameObject *self_00;
  EnemyController *self_01;
  List_Nullable_int *self_02;
  Treasure *self_03;
  List_float *self_04;
  int iVar5;
  void *in_x2;
  void *in_x3;
  GameManager *pVVar6;
  long lVar7;
  Array_Nullable_int *pAVar8;
  Array_float *pAVar9;
  ArcanaManager *pVVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  Nullable_int NStack_d0;
  Nullable_int NStack_c8;
  Nullable_int NStack_c0;
  Nullable_int NStack_b8;
  Nullable_int *pNStack_b0;
  CharacterController *pVStack_a8;
  Nullable_int NStack_a0;
  Nullable_int *pNStack_98;
  CharacterController *pVStack_90;
  Nullable_int NStack_78;
  NStack_a0.hasValue = false;
  NStack_a0._1_3_ = 0;
  NStack_a0.value = 0;
  pNStack_98 = NULL;
  pVStack_90 = NULL;
  pVVar6 = GM_TypeInfo->statics->Core;
  if (((pVVar6 == NULL) ||
      (pVVar10 = pVVar6->_arcanaManager, pVVar10 == NULL)
      ) || (pVVar10->ActiveArcanas == NULL)) goto LAB_07678348;
  iVar5 = pVVar10->ActiveArcanas->_size;
  iVar1 = pVVar10->MaxArcanasPerRun;
  if (pVVar6->_characters == NULL)
  goto LAB_07678348;
  fVar14 = *(float *)(&UNK_016e96a8 + (ulong)(iVar5 < iVar1) * 4);
  List_object___GetEnumerator(pVVar6->_characters,_MI_List_CharacterController__GetEnumerator__);
  pNStack_98 = pNStack_b0;
  NStack_a0 = NStack_b8;
  pVStack_90 = pVStack_a8;
  NStack_b8.hasValue = false;
  NStack_b8._1_3_ = 0;
  NStack_b8.value = 0;
  fVar15 = 0.2;
  pNStack_b0 = &NStack_a0;
  while (bVar3 = Enumerator_object___MoveNext
                           ((int)&NStack_a0,_MI_Enumerator_CharacterController__MoveNext__), bVar3)
  {
    if (pVStack_90 == NULL) {
      throw_null();
    }
    if (pVStack_90->_accessoriesManager ==
        NULL) {
      throw_null();
    }
    lVar7 = *(long *)(pVStack_90->_accessoriesManager + 0x28);
    if (lVar7 == 0) {
      throw_null();
    }
    iVar2 = *(int *)(lVar7 + 0x18);
    iVar4 = CharacterController__get_MaxAccessoryCount(pVStack_90,NULL);
    if (iVar4 <= iVar2) {
      fVar15 = 0.6;
    }
  }
  Enumerator_object___Dispose((int)&NStack_a0,_MI_Enumerator_CharacterController__Dispose__);
  fVar13 = Random__get_value(NULL);
  if (fVar14 <= fVar13) {
    if (fVar15 <= fVar13) {
      bVar3 = false;
      iVar5 = 0x351;
    }
    else {
      bVar3 = true;
      iVar5 = 0x357;
    }
  }
  else if (iVar5 < iVar1) {
    bVar3 = false;
    iVar5 = 0x352;
  }
  else {
    pVVar6 = GM_TypeInfo->statics->Core;
    if ((pVVar6 == NULL) ||
       (pVVar10 = pVVar6->_arcanaManager, pVVar10 == NULL
       )) goto LAB_07678348;
    bVar3 = false;
    iVar5 = 0x352;
    pVVar10->MaxArcanasPerRun = pVVar10->MaxArcanasPerRun + 1;
  }
  iVar1 = self->_spawnType;
  if (iVar1 == 4) {
    self_00 = Stage__SpawnOneUnitOutOfSight(self,iVar5,in_x2);
  }
  else {
    if (iVar1 == 2) {
      if (self->_hasTileSet != false) {
        if (self->_enemySpawnLocations == NULL) goto LAB_07678348;
        if (0 < self->_enemySpawnLocations->_size) {
          self_00 = Stage__SpawnOneUnitInRandomLocationVertical(self,iVar5,false,in_x3);
          goto joined_r0x07677b10;
        }
      }
    }
    else if ((iVar1 == 1) && (self->_hasTileSet != false)) {
      if (self->_enemySpawnLocations == NULL) goto LAB_07678348;
      if (0 < self->_enemySpawnLocations->_size) {
        self_00 = Stage__SpawnOneUnitInRandomLocationHorizontal(self,iVar5,true,in_x3);
        goto joined_r0x07677b10;
      }
    }
    self_00 = Stage__SpawnOneUnitInOuterRect(self,iVar5,true,in_x3);
  }
joined_r0x07677b10:
  if ((self_00 == NULL) ||
     (self_01 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyController___),
     self_01 == NULL)) goto LAB_07678348;
  self_01->IsTeleportOnCull = true;
  EnemyController__set_IsBoss(self_01,true,NULL);
  if (self_01->IsDefanged != false) {
    EnemyController__ResumeFromDefang(self_01,false,NULL);
  }
  self_02 = (List_Nullable_int *)object_new(_List_Nullable_PrizeType___TypeInfo);
  List_Nullable_Int32Enum_____ctor
            ((System_Collections_Generic_List_T_ *)self_02,_MI_List_Nullable_PrizeType____ctor__);
  NStack_b8.hasValue = false;
  NStack_b8._1_3_ = 0;
  NStack_b8.value = 0;
  Nullable_Int32Enum____ctor((Nullable_int)&NStack_b8,6,_MI_Nullable_PrizeType___ctor__);
  lVar7 = _MI_List_Nullable_PrizeType___Add__;
  if (self_02 == NULL) goto LAB_07678348;
  pAVar8 = self_02->_items;
  self_02->_version = self_02->_version + 1;
  if (pAVar8 == NULL) goto LAB_07678348;
  uVar12 = self_02->_size;
  if (uVar12 < (uint)pAVar8->length) {
    self_02->_size = uVar12 + 1;
    pAVar8->items[(int)uVar12] = NStack_b8;
  }
  else {
    List_Nullable_Int32Enum____AddWithResize
              ((System_Collections_Generic_List_T_ *)self_02,NStack_b8,
               *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
  }
  NStack_78.hasValue = false;
  NStack_78._1_3_ = 0;
  NStack_78.value = 0;
  Nullable_Int32Enum____ctor((Nullable_int)&NStack_78,2,_MI_Nullable_PrizeType___ctor__);
  lVar7 = _MI_List_Nullable_PrizeType___Add__;
  pAVar8 = self_02->_items;
  self_02->_version = self_02->_version + 1;
  if (pAVar8 == NULL) goto LAB_07678348;
  uVar12 = self_02->_size;
  if (uVar12 < (uint)pAVar8->length) {
    self_02->_size = uVar12 + 1;
    pAVar8->items[(int)uVar12] = NStack_78;
  }
  else {
    List_Nullable_Int32Enum____AddWithResize
              ((System_Collections_Generic_List_T_ *)self_02,NStack_78,
               *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
  }
  NStack_c0.hasValue = false;
  NStack_c0._1_3_ = 0;
  NStack_c0.value = 0;
  Nullable_Int32Enum____ctor((Nullable_int)&NStack_c0,2,_MI_Nullable_PrizeType___ctor__);
  lVar7 = _MI_List_Nullable_PrizeType___Add__;
  pAVar8 = self_02->_items;
  self_02->_version = self_02->_version + 1;
  if (pAVar8 == NULL) goto LAB_07678348;
  uVar12 = self_02->_size;
  if (uVar12 < (uint)pAVar8->length) {
    self_02->_size = uVar12 + 1;
    pAVar8->items[(int)uVar12] = NStack_c0;
  }
  else {
    List_Nullable_Int32Enum____AddWithResize
              ((System_Collections_Generic_List_T_ *)self_02,NStack_c0,
               *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
  }
  NStack_c8.hasValue = false;
  NStack_c8._1_3_ = 0;
  NStack_c8.value = 0;
  Nullable_Int32Enum____ctor((Nullable_int)&NStack_c8,2,_MI_Nullable_PrizeType___ctor__);
  lVar7 = _MI_List_Nullable_PrizeType___Add__;
  pAVar8 = self_02->_items;
  self_02->_version = self_02->_version + 1;
  if (pAVar8 == NULL) goto LAB_07678348;
  uVar12 = self_02->_size;
  if (uVar12 < (uint)pAVar8->length) {
    self_02->_size = uVar12 + 1;
    pAVar8->items[(int)uVar12] = NStack_c8;
  }
  else {
    List_Nullable_Int32Enum____AddWithResize
              ((System_Collections_Generic_List_T_ *)self_02,NStack_c8,
               *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
  }
  NStack_d0.hasValue = false;
  NStack_d0._1_3_ = 0;
  NStack_d0.value = 0;
  Nullable_Int32Enum____ctor((Nullable_int)&NStack_d0,2,_MI_Nullable_PrizeType___ctor__);
  lVar7 = _MI_List_Nullable_PrizeType___Add__;
  pAVar8 = self_02->_items;
  self_02->_version = self_02->_version + 1;
  if (pAVar8 == NULL) goto LAB_07678348;
  uVar12 = self_02->_size;
  if (uVar12 < (uint)pAVar8->length) {
    self_02->_size = uVar12 + 1;
    pAVar8->items[(int)uVar12] = NStack_d0;
  }
  else {
    List_Nullable_Int32Enum____AddWithResize
              ((System_Collections_Generic_List_T_ *)self_02,NStack_d0,
               *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
  }
  if (fVar14 <= fVar13) {
    if (bVar3) {
      self_02 = (List_Nullable_int *)object_new(_List_Nullable_PrizeType___TypeInfo);
      List_Nullable_Int32Enum_____ctor
                ((System_Collections_Generic_List_T_ *)self_02,_MI_List_Nullable_PrizeType____ctor__
                );
      NStack_b8.hasValue = false;
      NStack_b8._1_3_ = 0;
      NStack_b8.value = 0;
      Nullable_Int32Enum____ctor((Nullable_int)&NStack_b8,4,_MI_Nullable_PrizeType___ctor__);
      lVar7 = _MI_List_Nullable_PrizeType___Add__;
      if (self_02 == NULL) goto LAB_07678348;
      pAVar8 = self_02->_items;
      self_02->_version = self_02->_version + 1;
      if (pAVar8 == NULL) goto LAB_07678348;
      uVar12 = self_02->_size;
      if (uVar12 < (uint)pAVar8->length) {
        self_02->_size = uVar12 + 1;
        pAVar8->items[(int)uVar12] = NStack_b8;
      }
      else {
        List_Nullable_Int32Enum____AddWithResize
                  ((System_Collections_Generic_List_T_ *)self_02,NStack_b8,
                   *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
      }
      NStack_78.hasValue = false;
      NStack_78._1_3_ = 0;
      NStack_78.value = 0;
      Nullable_Int32Enum____ctor((Nullable_int)&NStack_78,4,_MI_Nullable_PrizeType___ctor__);
      lVar7 = _MI_List_Nullable_PrizeType___Add__;
      pAVar8 = self_02->_items;
      self_02->_version = self_02->_version + 1;
      if (pAVar8 == NULL) goto LAB_07678348;
      uVar12 = self_02->_size;
      if (uVar12 < (uint)pAVar8->length) {
        self_02->_size = uVar12 + 1;
        pAVar8->items[(int)uVar12] = NStack_78;
      }
      else {
        List_Nullable_Int32Enum____AddWithResize
                  ((System_Collections_Generic_List_T_ *)self_02,NStack_78,
                   *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
      }
      NStack_c0.hasValue = false;
      NStack_c0._1_3_ = 0;
      NStack_c0.value = 0;
      Nullable_Int32Enum____ctor((Nullable_int)&NStack_c0,4,_MI_Nullable_PrizeType___ctor__);
      lVar7 = _MI_List_Nullable_PrizeType___Add__;
      pAVar8 = self_02->_items;
      self_02->_version = self_02->_version + 1;
      if (pAVar8 == NULL) goto LAB_07678348;
      uVar12 = self_02->_size;
      if (uVar12 < (uint)pAVar8->length) {
        self_02->_size = uVar12 + 1;
        pAVar8->items[(int)uVar12] = NStack_c0;
      }
      else {
        List_Nullable_Int32Enum____AddWithResize
                  ((System_Collections_Generic_List_T_ *)self_02,NStack_c0,
                   *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
      }
      NStack_c8.hasValue = false;
      NStack_c8._1_3_ = 0;
      NStack_c8.value = 0;
      Nullable_Int32Enum____ctor((Nullable_int)&NStack_c8,4,_MI_Nullable_PrizeType___ctor__);
      lVar7 = _MI_List_Nullable_PrizeType___Add__;
      pAVar8 = self_02->_items;
      self_02->_version = self_02->_version + 1;
      if (pAVar8 == NULL) goto LAB_07678348;
      uVar12 = self_02->_size;
      if (uVar12 < (uint)pAVar8->length) {
        self_02->_size = uVar12 + 1;
        pAVar8->items[(int)uVar12] = NStack_c8;
      }
      else {
        List_Nullable_Int32Enum____AddWithResize
                  ((System_Collections_Generic_List_T_ *)self_02,NStack_c8,
                   *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
      }
      iVar5 = 4;
      goto LAB_07678118;
    }
  }
  else {
    self_02 = (List_Nullable_int *)object_new(_List_Nullable_PrizeType___TypeInfo);
    List_Nullable_Int32Enum_____ctor
              ((System_Collections_Generic_List_T_ *)self_02,_MI_List_Nullable_PrizeType____ctor__);
    NStack_b8.hasValue = false;
    NStack_b8._1_3_ = 0;
    NStack_b8.value = 0;
    Nullable_Int32Enum____ctor((Nullable_int)&NStack_b8,7,_MI_Nullable_PrizeType___ctor__);
    lVar7 = _MI_List_Nullable_PrizeType___Add__;
    if (self_02 == NULL) goto LAB_07678348;
    pAVar8 = self_02->_items;
    self_02->_version = self_02->_version + 1;
    if (pAVar8 == NULL) goto LAB_07678348;
    uVar12 = self_02->_size;
    if (uVar12 < (uint)pAVar8->length) {
      self_02->_size = uVar12 + 1;
      pAVar8->items[(int)uVar12] = NStack_b8;
    }
    else {
      List_Nullable_Int32Enum____AddWithResize
                ((System_Collections_Generic_List_T_ *)self_02,NStack_b8,
                 *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
    }
    NStack_78.hasValue = false;
    NStack_78._1_3_ = 0;
    NStack_78.value = 0;
    Nullable_Int32Enum____ctor((Nullable_int)&NStack_78,2,_MI_Nullable_PrizeType___ctor__);
    lVar7 = _MI_List_Nullable_PrizeType___Add__;
    pAVar8 = self_02->_items;
    self_02->_version = self_02->_version + 1;
    if (pAVar8 == NULL) goto LAB_07678348;
    uVar12 = self_02->_size;
    if (uVar12 < (uint)pAVar8->length) {
      self_02->_size = uVar12 + 1;
      pAVar8->items[(int)uVar12] = NStack_78;
    }
    else {
      List_Nullable_Int32Enum____AddWithResize
                ((System_Collections_Generic_List_T_ *)self_02,NStack_78,
                 *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
    }
    NStack_c0.hasValue = false;
    NStack_c0._1_3_ = 0;
    NStack_c0.value = 0;
    Nullable_Int32Enum____ctor((Nullable_int)&NStack_c0,2,_MI_Nullable_PrizeType___ctor__);
    lVar7 = _MI_List_Nullable_PrizeType___Add__;
    pAVar8 = self_02->_items;
    self_02->_version = self_02->_version + 1;
    if (pAVar8 == NULL) goto LAB_07678348;
    uVar12 = self_02->_size;
    if (uVar12 < (uint)pAVar8->length) {
      self_02->_size = uVar12 + 1;
      pAVar8->items[(int)uVar12] = NStack_c0;
    }
    else {
      List_Nullable_Int32Enum____AddWithResize
                ((System_Collections_Generic_List_T_ *)self_02,NStack_c0,
                 *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
    }
    NStack_c8.hasValue = false;
    NStack_c8._1_3_ = 0;
    NStack_c8.value = 0;
    Nullable_Int32Enum____ctor((Nullable_int)&NStack_c8,2,_MI_Nullable_PrizeType___ctor__);
    lVar7 = _MI_List_Nullable_PrizeType___Add__;
    pAVar8 = self_02->_items;
    self_02->_version = self_02->_version + 1;
    if (pAVar8 == NULL) goto LAB_07678348;
    uVar12 = self_02->_size;
    if (uVar12 < (uint)pAVar8->length) {
      self_02->_size = uVar12 + 1;
      pAVar8->items[(int)uVar12] = NStack_c8;
    }
    else {
      List_Nullable_Int32Enum____AddWithResize
                ((System_Collections_Generic_List_T_ *)self_02,NStack_c8,
                 *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
    }
    iVar5 = 2;
LAB_07678118:
    NStack_d0.hasValue = false;
    NStack_d0._1_3_ = 0;
    NStack_d0.value = 0;
    Nullable_Int32Enum____ctor((Nullable_int)&NStack_d0,iVar5,_MI_Nullable_PrizeType___ctor__);
    lVar7 = _MI_List_Nullable_PrizeType___Add__;
    pAVar8 = self_02->_items;
    self_02->_version = self_02->_version + 1;
    if (pAVar8 == NULL) goto LAB_07678348;
    uVar12 = self_02->_size;
    if (uVar12 < (uint)pAVar8->length) {
      self_02->_size = uVar12 + 1;
      pAVar8->items[(int)uVar12] = NStack_d0;
    }
    else {
      List_Nullable_Int32Enum____AddWithResize
                ((System_Collections_Generic_List_T_ *)self_02,NStack_d0,
                 *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
    }
  }
  self_03 = (Treasure *)object_new(Treasure_TypeInfo);
  Treasure___ctor(self_03,NULL);
  self_04 = (List_float *)object_new(_List_float__TypeInfo);
  List_float____ctor(self_04,_MI_List_float___ctor__);
  lVar7 = _MI_List_float__Add__;
  if (self_04 != NULL) {
    iVar5 = self_04->_version;
    pAVar9 = self_04->_items;
    self_04->_version = iVar5 + 1;
    if (pAVar9 != NULL) {
      uVar12 = self_04->_size;
      if (uVar12 < (uint)pAVar9->length) {
        uVar11 = uVar12 + 1;
        iVar5 = iVar5 + 2;
        self_04->_size = uVar11;
        pAVar9->items[(int)uVar12] = 0.5;
        self_04->_version = iVar5;
      }
      else {
        List_float___AddWithResize
                  (self_04,0.5,*(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
        lVar7 = _MI_List_float__Add__;
        uVar11 = self_04->_size;
        pAVar9 = self_04->_items;
        iVar5 = self_04->_version + 1;
        self_04->_version = iVar5;
        if (pAVar9 == NULL) goto LAB_07678348;
      }
      if (uVar11 < (uint)pAVar9->length) {
        uVar12 = uVar11 + 1;
        self_04->_size = uVar12;
        pAVar9->items[(int)uVar11] = 2.0;
        self_04->_version = iVar5 + 1;
      }
      else {
        List_float___AddWithResize
                  (self_04,2.0,*(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
        lVar7 = _MI_List_float__Add__;
        uVar12 = self_04->_size;
        pAVar9 = self_04->_items;
        self_04->_version = self_04->_version + 1;
        if (pAVar9 == NULL) goto LAB_07678348;
      }
      if (uVar12 < (uint)pAVar9->length) {
        self_04->_size = uVar12 + 1;
        pAVar9->items[(int)uVar12] = 100.0;
      }
      else {
        List_float___AddWithResize
                  (self_04,100.0,*(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
      }
      if (self_03 != NULL) {
        self_03->chances = self_04;
        self_03->prizeTypes = self_02;
        self_03->hasRandoms = bVar3;
        self_03->hasArcana = fVar13 < fVar14;
        EnemyController__AttachTreasure(self_01,self_03,NULL);
        return;
      }
    }
  }
LAB_07678348:
  throw_null();
}
//@@ 0767de30 VampireSurvivors.Objects.Stage$$GetSafeSpawnPosition
Nullable_int
Stage__GetSafeSpawnPosition
          (Stage *self,bool LOS,bool fallbackToNonLOS,float randomOffsetMax
          ,void *a4)
{
  Nullable_float NVar1;
  float extraout_w1;
  Unity_Mathematics_float2 v;
  Nullable_int NStack_40;
  undefined4 uStack_38;
  UnityEngine_Vector2 value;
  if (self->_tilingTileset != NULL) {
    NVar1 = TilingTileset__GetSafeSpawnPosition
                      (self->_tilingTileset,LOS,fallbackToNonLOS,randomOffsetMax,NULL);
    if (((ulong)NVar1 & 0xff) == 0) {
      NStack_40.hasValue = false;
      NStack_40._1_3_ = 0;
      NStack_40.value = 0;
    }
    else {
      v.y = extraout_w1;
      v.x = NVar1.value;
      value = VectorUtils__ToVector2(v,NULL);
      NStack_40.hasValue = false;
      NStack_40._1_3_ = 0;
      NStack_40.value = 0;
      uStack_38 = 0;
      Nullable_Vector2____ctor((Nullable_int)&NStack_40,value,_MI_Nullable_Vector2___ctor__);
    }
    return NStack_40;
  }
  throw_null();
}
//@@ 0768573c VampireSurvivors.Objects.Stage$$IsPointWithinSafeSpawnArea_AllBiomes
bool Stage__IsPointWithinSafeSpawnArea_AllBiomes
               (Stage *self,UnityEngine_Vector2 spawnPoint,void *a2)
{
  bool bVar1;
  bool bVar2;
  void *self_00;
  void *extraout_x1;
  Stages_BackgroundManager *pVVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  if ((bRam000000000864fa56 & 1) == 0) {
    bRam000000000864fa56 = 1;
    a2 = extraout_x1;
  }
  pVVar3 = self->_fancyBg;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar3,NULL,NULL);
  if (bVar1) {
    if (self->_tilingTileset != NULL) {
      bVar1 = TilingTileset__IsPointWithinSafeSpawnArea
                        (self->_tilingTileset,spawnPoint,-1,NULL);
      return bVar1;
    }
  }
  else {
    pVVar3 = self->_fancyBg;
    if (pVVar3 != NULL) {
      self_00 = (void *)(*pVVar3->klass->vt_GetAllSafeAreaTileIDs)
                                  (pVVar3,pVVar3->klass->mi_GetAllSafeAreaTileIDs);
      if (self_00 != NULL) {
        List_int___GetEnumerator(self_00,_MI_List_int__GetEnumerator__);
        do {
          bVar1 = Enumerator_int___MoveNext((int)&uStack_48,_MI_Enumerator_int__MoveNext__);
          if (!bVar1) break;
          if (self->_tilingTileset == NULL) {
            throw_null();
          }
          bVar2 = TilingTileset__IsPointWithinSafeSpawnArea
                            (self->_tilingTileset,spawnPoint,(int)uStack_38,NULL);
        } while (!bVar2);
        Enumerator_int___Dispose((int)&uStack_48,_MI_Enumerator_int__Dispose__);
        return bVar1;
      }
    }
  }
  throw_null();
}
//@@ 0767df10 VampireSurvivors.Objects.Stage$$IsPointWithinSafeSpawnArea
bool Stage__IsPointWithinSafeSpawnArea
               (Stage *self,UnityEngine_Vector2 spawnPoint,void *a2)
{
  bool bVar1;
  int safeAreaTileID;
  void *extraout_x1;
  Stages_BackgroundManager *x;
  if ((bRam000000000864fa57 & 1) == 0) {
    bRam000000000864fa57 = 1;
    a2 = extraout_x1;
  }
  x = self->_fancyBg;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    safeAreaTileID = -1;
  }
  else {
    if (self->_fancyBg == NULL)
    goto LAB_0767dfb0;
    safeAreaTileID = self->_fancyBg->SafeAreaTileID;
  }
  if (self->_tilingTileset != NULL) {
    bVar1 = TilingTileset__IsPointWithinSafeSpawnArea
                      (self->_tilingTileset,spawnPoint,safeAreaTileID,NULL);
    return bVar1;
  }
LAB_0767dfb0:
  throw_null();
}
//@@ 07684eac VampireSurvivors.Objects.Stage$$SpawnOneUnitInOuterRect
UnityEngine_GameObject *
Stage__SpawnOneUnitInOuterRect
          (Stage *self,int poolName,bool safeArea,void *a3)
{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  undefined4 extraout_w1;
  void *a2;
  undefined *a3_00;
  int iVar3;
  float fVar4;
  UnityEngine_Vector2 UVar5;
  Nullable_int NStack_50;
  undefined4 uStack_48;
  a3_00 = (undefined *)(ulong)safeArea;
  uStack_48 = 0;
  NStack_50.hasValue = false;
  NStack_50._1_3_ = 0;
  NStack_50.value = 0;
  if ((safeArea) && (self->_hasTileSet != false)) {
    a3_00 = &UNK_00000001;
    NStack_50 = Stage__GetSafeSpawnPosition(self,true,true,0.0,a3);
    if (((ulong)NStack_50 & 0xff) != 0) {
      UVar5 = Nullable_Vector2___get_Value
                        ((Nullable_int)&NStack_50,_MI_Nullable_Vector2__get_Value__);
      pUVar2 = Stage__SpawnEnemy(self,poolName,UVar5,a3_00);
      return pUVar2;
    }
    uStack_48 = extraout_w1;
    if (0 < self->_maxSafeAreaChecks) {
      iVar3 = 0;
      do {
        UVar5 = MathTools__RandomOutside(self->_spawnOuterRect,self->_spawnInnerRect,NULL);
        fVar4 = UVar5.y;
        bVar1 = Stage__IsPointWithinSafeSpawnArea(self,UVar5,a2);
        if (bVar1) goto LAB_07684fec;
        iVar3 = iVar3 + 1;
      } while (iVar3 < self->_maxSafeAreaChecks);
    }
  }
  UVar5 = MathTools__RandomOutside(self->_spawnOuterRect,self->_spawnInnerRect,NULL);
  fVar4 = UVar5.y;
LAB_07684fec:
  UVar5.y = fVar4;
  pUVar2 = Stage__SpawnEnemy(self,poolName,UVar5,a3_00);
  return pUVar2;
}
//@@ 0768534c VampireSurvivors.Objects.Stage$$SpawnOneUnitInRandomLocationHorizontal
UnityEngine_GameObject *
Stage__SpawnOneUnitInRandomLocationHorizontal
          (Stage *self,int poolName,bool safeArea,void *a3)
{
  bool bVar1;
  int iVar2;
  int index;
  UnityEngine_GameObject *pUVar3;
  void *extraout_x1;
  void *a2;
  void *extraout_x1_00;
  void *a3_00;
  List_UnityEngine_Vector2 *pLVar4;
  float fVar5;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector2 spawnPos;
  float fVar6;
  fVar5 = Random__get_value(NULL);
  if (0.5 <= fVar5) {
    fVar5 = (self->_spawnOuterRect).m_Width + (self->_spawnOuterRect).m_XMin;
  }
  else {
    fVar5 = (self->_spawnOuterRect).m_XMin;
  }
  pLVar4 = self->_enemySpawnLocations;
  if (pLVar4 == NULL) {
LAB_076854b0:
    throw_null();
  }
  iVar2 = Random__Range(0,pLVar4->_size,NULL);
  a3_00 = _MI_List_Vector2__get_Item__;
  UVar7 = List_Vector2___get_Item(pLVar4,iVar2,_MI_List_Vector2__get_Item__);
  fVar6 = UVar7.y;
  if (((safeArea) && (self->_hasTileSet != false)) && (0 < self->_maxSafeAreaChecks)) {
    iVar2 = 0;
    a2 = extraout_x1;
    do {
      UVar7.y = fVar6;
      UVar7.x = fVar5;
      bVar1 = Stage__IsPointWithinSafeSpawnArea(self,UVar7,a2);
      if (bVar1) break;
      fVar5 = Random__get_value(NULL);
      if (0.5 <= fVar5) {
        fVar5 = (self->_spawnOuterRect).m_Width + (self->_spawnOuterRect).m_XMin;
      }
      else {
        fVar5 = (self->_spawnOuterRect).m_XMin;
      }
      pLVar4 = self->_enemySpawnLocations;
      if (pLVar4 == NULL) goto LAB_076854b0;
      index = Random__Range(0,pLVar4->_size,NULL);
      a3_00 = _MI_List_Vector2__get_Item__;
      UVar7 = List_Vector2___get_Item(pLVar4,index,_MI_List_Vector2__get_Item__);
      fVar6 = UVar7.y;
      iVar2 = iVar2 + 1;
      a2 = extraout_x1_00;
    } while (iVar2 < self->_maxSafeAreaChecks);
  }
  spawnPos.y = fVar6;
  spawnPos.x = fVar5;
  pUVar3 = Stage__SpawnEnemy(self,poolName,spawnPos,a3_00);
  return pUVar3;
}
//@@ 076854b4 VampireSurvivors.Objects.Stage$$SpawnOneUnitInRandomLocationVertical
UnityEngine_GameObject *
Stage__SpawnOneUnitInRandomLocationVertical
          (Stage *self,int poolName,bool safeArea,void *a3)
{
  bool bVar1;
  int iVar2;
  int index;
  UnityEngine_GameObject *pUVar3;
  void *extraout_x1;
  void *a2;
  void *extraout_x1_00;
  void *a3_00;
  List_UnityEngine_Vector2 *pLVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector2 spawnPos;
  fVar5 = Random__get_value(NULL);
  if (0.5 <= fVar5) {
    fVar5 = (self->_spawnOuterRect).m_YMin;
  }
  else {
    fVar5 = (self->_spawnOuterRect).m_Height + (self->_spawnOuterRect).m_YMin;
  }
  pLVar4 = self->_enemySpawnLocations;
  if (pLVar4 == NULL) {
LAB_07685618:
    throw_null();
  }
  iVar2 = Random__Range(0,pLVar4->_size,NULL);
  a3_00 = _MI_List_Vector2__get_Item__;
  UVar7 = List_Vector2___get_Item(pLVar4,iVar2,_MI_List_Vector2__get_Item__);
  fVar6 = UVar7.x;
  if (((safeArea) && (self->_hasTileSet != false)) && (0 < self->_maxSafeAreaChecks)) {
    iVar2 = 0;
    a2 = extraout_x1;
    do {
      UVar7.y = fVar5;
      UVar7.x = fVar6;
      bVar1 = Stage__IsPointWithinSafeSpawnArea(self,UVar7,a2);
      if (bVar1) break;
      fVar5 = Random__get_value(NULL);
      if (0.5 <= fVar5) {
        fVar5 = (self->_spawnOuterRect).m_YMin;
      }
      else {
        fVar5 = (self->_spawnOuterRect).m_Height + (self->_spawnOuterRect).m_YMin;
      }
      pLVar4 = self->_enemySpawnLocations;
      if (pLVar4 == NULL) goto LAB_07685618;
      index = Random__Range(0,pLVar4->_size,NULL);
      a3_00 = _MI_List_Vector2__get_Item__;
      UVar7 = List_Vector2___get_Item(pLVar4,index,_MI_List_Vector2__get_Item__);
      fVar6 = UVar7.x;
      iVar2 = iVar2 + 1;
      a2 = extraout_x1_00;
    } while (iVar2 < self->_maxSafeAreaChecks);
  }
  spawnPos.y = fVar5;
  spawnPos.x = fVar6;
  pUVar3 = Stage__SpawnEnemy(self,poolName,spawnPos,a3_00);
  return pUVar3;
}
//@@ 076856e8 VampireSurvivors.Objects.Stage$$SpawnOneUnitOutOfSight
UnityEngine_GameObject *
Stage__SpawnOneUnitOutOfSight(Stage *self,int poolName,void *a2)
{
  CharacterController *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_GameObject *pUVar1;
  void *a2_00;
  UnityEngine_Vector2 spawnPos;
  UnityEngine_Vector3 UVar2;
  if (((self->_gameSessionData != NULL) &&
      (self_00 = self->_gameSessionData->ActiveCharacter,
      self_00 != NULL)) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
     self_01 != NULL)) {
    UVar2 = Transform__get_position(self_01,NULL);
    spawnPos = Stage__GetPositionOutOfSight(self,UVar2._0_8_,a2_00);
    pUVar1 = Stage__SpawnEnemy(self,poolName,spawnPos,a2);
    return pUVar1;
  }
  throw_null();
}
//@@ 07677650 VampireSurvivors.Objects.Stage$$SpawnArcanaHolder
void Stage__SpawnArcanaHolder(Stage *self,void *a1)
{
  int poolName;
  int iVar1;
  UnityEngine_GameObject *self_00;
  EnemyController *self_01;
  Treasure *pVVar2;
  undefined *in_x2;
  void *in_x3;
  StageData *pVVar3;
  Nullable_int NStack_18;
  NStack_18.hasValue = false;
  NStack_18._1_3_ = 0;
  NStack_18.value = 0;
  if (self->_stageData == NULL) goto LAB_076777e4;
  NStack_18 = self->_stageData->arcanaHolder;
  if (((ulong)NStack_18 & 0xff) == 0) {
    return;
  }
  poolName = Nullable_Int32Enum___get_Value
                       ((Nullable_int)&NStack_18,_MI_Nullable_EnemyType__get_Value__);
  iVar1 = self->_spawnType;
  if (iVar1 == 4) {
    self_00 = Stage__SpawnOneUnitOutOfSight(self,poolName,in_x2);
  }
  else {
    if (iVar1 == 2) {
      if (self->_hasTileSet != false) {
        if (self->_enemySpawnLocations == NULL) goto LAB_076777e4;
        if (0 < self->_enemySpawnLocations->_size) {
          in_x2 = NULL;
          self_00 = Stage__SpawnOneUnitInRandomLocationVertical(self,poolName,false,in_x3);
          goto joined_r0x07677770;
        }
      }
    }
    else if ((iVar1 == 1) && (self->_hasTileSet != false)) {
      if (self->_enemySpawnLocations == NULL) goto LAB_076777e4;
      if (0 < self->_enemySpawnLocations->_size) {
        in_x2 = &UNK_00000001;
        self_00 = Stage__SpawnOneUnitInRandomLocationHorizontal(self,poolName,true,in_x3);
        goto joined_r0x07677770;
      }
    }
    in_x2 = NULL;
    self_00 = Stage__SpawnOneUnitInOuterRect(self,poolName,false,in_x3);
  }
joined_r0x07677770:
  if ((self_00 != NULL) &&
     (self_01 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyController___),
     self_01 != NULL)) {
    pVVar3 = self->_stageData;
    self_01->IsTeleportOnCull = true;
    if (pVVar3 != NULL) {
      pVVar2 = pVVar3->arcanaTreasure;
      if ((pVVar2 != NULL) &&
         (iVar1 = Stage__SetTreasureLevelFromChance(self,pVVar2,in_x2), 0 < iVar1)) {
        if ((self->_stageData == NULL) ||
           (pVVar2 = self->_stageData->arcanaTreasure,
           pVVar2 == NULL)) goto LAB_076777e4;
        pVVar2->hasArcana = true;
        EnemyController__AttachTreasure(self_01,pVVar2,NULL);
      }
      return;
    }
  }
LAB_076777e4:
  throw_null();
}
//@@ 0767dd18 VampireSurvivors.Objects.Stage$$GetPositionOutOfSight
UnityEngine_Vector2
Stage__GetPositionOutOfSight
          (Stage *self,UnityEngine_Vector2 playerPos,void *a2)
{
  void *extraout_x1;
  UnityEngine_Camera *camera;
  float fVar1;
  float fVar2;
  UnityEngine_Vector2 UVar3;
  float fStack_50;
  float fStack_4c;
  UnityEngine_Bounds UStack_48;
  if ((bRam000000000864fa5c & 1) == 0) {
    bRam000000000864fa5c = 1;
    a2 = extraout_x1;
  }
  camera = self->_mainCamera;
  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
  }
  CameraExtensions__OrthographicBounds(&UStack_48,camera,NULL);
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  fVar1 = Random__get_value(NULL);
  fVar2 = Random__get_value(NULL);
  func_0x07bc5c80(fVar1 * 6.2831855,&fStack_4c,&fStack_50);
  UVar3.x = playerPos.x +
            fStack_50 * 0.9 * (UStack_48.m_Extents.x + UStack_48.m_Extents.x + fVar2 * 2.56);
  UVar3.y = playerPos.y +
            fStack_4c * 0.9 * (UStack_48.m_Extents.y + UStack_48.m_Extents.y + fVar2 * 2.56);
  return UVar3;
}
//@@ 07683cc0 VampireSurvivors.Objects.Stage$$GetSafeSpawnPositionOutOfSight
UnityEngine_Vector2
Stage__GetSafeSpawnPositionOutOfSight
          (Stage *self,float directionRads,float offsetBoundsDeg,
          bool randomAngle,bool useScreenCenterPos,void *a5)
{
  bool bVar1;
  PhaserScene *pPVar2;
  CharacterController *self_00;
  UnityEngine_Transform *self_01;
  void *a2;
  UnityEngine_Camera *camera;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2 UVar7;
  undefined4 in_register_00005024;
  undefined8 uVar8;
  UnityEngine_Vector2 spawnPoint;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Bounds UStack_98;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined4 uVar9;
  if (useScreenCenterPos) {
    if (((self->_gameManager == NULL) ||
        (pPVar2 = GameManager__get_scene(self->_gameManager,NULL),
        pPVar2 == NULL)) || (pPVar2->_renderer == NULL)) {
LAB_07683ef4:
      throw_null();
    }
    uVar9 = 0;
    UVar10 = VectorUtils__ToVector3
                       (*(Unity_Mathematics_float2 *)(pPVar2->_renderer + 0x34),NULL);
    fVar5 = UVar10.z;
    uVar8 = CONCAT44(uVar9,UVar10.y);
    fVar4 = UVar10.x;
  }
  else {
    if (((self->_gameSessionData == NULL) ||
        (self_00 = self->_gameSessionData->ActiveCharacter,
        self_00 == NULL)) ||
       (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
       self_01 == NULL)) goto LAB_07683ef4;
    UVar10 = Transform__get_position(self_01,NULL);
    fVar5 = UVar10.z;
    uVar8 = CONCAT44(in_register_00005024,UVar10.y);
    fVar4 = UVar10.x;
  }
  camera = self->_mainCamera;
  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
  }
  CameraExtensions__OrthographicBounds(&UStack_98,camera,NULL);
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  iVar3 = 200;
  while( true ) {
    if (randomAngle) {
      fVar5 = Random__Range(0.0,360.0,NULL);
      fVar5 = fVar5 * 0.017453292;
    }
    else {
      fVar5 = Random__Range(-offsetBoundsDeg,offsetBoundsDeg,NULL);
      fVar5 = fVar5 * 0.017453292 + directionRads;
    }
    fVar6 = Random__get_value(NULL);
    func_0x07bc5c80(fVar5,auStack_34,auStack_38);
    UVar7.x = fVar4 + (float)_auStack_38 * 0.9 *
                      (UStack_98.m_Extents.x + UStack_98.m_Extents.x + fVar6 * 2.56);
    UVar7.y = (float)uVar8 +
              (float)((ulong)_auStack_38 >> 0x20) * 0.9 *
              (UStack_98.m_Extents.y + UStack_98.m_Extents.y + fVar6 * 2.56);
    spawnPoint.y = UVar7.y;
    spawnPoint.x = UVar7.x;
    bVar1 = Stage__IsPointWithinSafeSpawnArea(self,spawnPoint,a2);
    if (bVar1) break;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
      }
      return **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
    }
  }
  return UVar7;
}
//@@ 0768254c VampireSurvivors.Objects.Stage$$GetPositionOutOfSight
UnityEngine_Vector2
Stage__GetPositionOutOfSight
          (Stage *self,float inPlayerDirectionAngle,float distance,void *a3
          )
{
  CharacterController *pVVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_Camera *camera;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar7;
  ulong uVar6;
  undefined8 in_d2;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector2 UVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Bounds UStack_48;
  uVar8 = (undefined4)((ulong)in_d2 >> 0x20);
  if (inPlayerDirectionAngle <= 0.0) {
    fVar2 = Random__get_value(NULL);
    uVar7 = 0x401921fb;
    fVar2 = fVar2 * 6.2831855;
  }
  else {
    if ((self->_gameSessionData == NULL) ||
       (pVVar1 = self->_gameSessionData->ActiveCharacter,
       pVVar1 == NULL)) goto LAB_0768270c;
    UVar11 = CharacterController__get_Velocity(pVVar1,NULL);
    uVar8 = 0;
    fVar2 = (float)func_0x07bc5d20((ulong)UVar11 >> 0x20,(ulong)UVar11 & 0xffffffff);
    fVar3 = Random__get_value(NULL);
    uVar7 = 0;
    fVar2 = fVar2 + (fVar3 + -0.5) * 0.017453292 * inPlayerDirectionAngle;
  }
  if (((self->_gameSessionData != NULL) &&
      (pVVar1 = self->_gameSessionData->ActiveCharacter,
      pVVar1 != NULL)) &&
     (self_00 = Component__get_transform((UnityEngine_Component *)pVVar1,NULL),
     self_00 != NULL)) {
    UVar12 = Transform__get_position(self_00,NULL);
    fVar5 = UVar12.y;
    fVar3 = UVar12.x;
    camera = self->_mainCamera;
    if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
    }
    CameraExtensions__OrthographicBounds(&UStack_48,camera,NULL);
    fVar4 = (float)func_0x07bc5de0(fVar2);
    fVar9 = UStack_48.m_Extents.x + UStack_48.m_Extents.x;
    fVar10 = UStack_48.m_Extents.y + UStack_48.m_Extents.y;
    if (distance <= 0.0) {
      fVar2 = (float)func_0x07bc5d60(fVar2);
      fVar3 = fVar3 + fVar4 * 0.9 * fVar9;
      fVar5 = fVar5 + fVar2 * 0.9 * fVar10;
    }
    else {
      fVar2 = (float)func_0x07bc5d60(fVar2);
      uVar6 = CONCAT44(-distance,-distance);
      uVar6 = uVar6 ^ (uVar6 ^ CONCAT44(distance,distance)) &
                      CONCAT44(-(uint)(0.0 <= fVar2),-(uint)(0.0 <= fVar4));
      fVar3 = (float)uVar6 + fVar3 + fVar4 * 0.5 * fVar9;
      fVar5 = (float)(uVar6 >> 0x20) + fVar5 + fVar2 * 0.5 * fVar10;
    }
    UVar11.y = fVar5;
    UVar11.x = fVar3;
    return UVar11;
  }
LAB_0768270c:
  throw_null();
}
//@@ 07671294 VampireSurvivors.Objects.Stage$$UpdateCulling
void Stage__UpdateCulling(Stage *self,void *a1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  void *a2;
  bool bVar5;
  EnemyController *pVVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar10;
  GameManager *pVVar11;
  Stage *pVVar12;
  Array_VampireSurvivors_Objects_Characters_EnemyController *pAVar13;
  if ((self->_spawnedEnemies == NULL) ||
     (self->_spawnedEnemies->_size == 0)) {
    return;
  }
  pLVar10 = self->_enemiesToCull;
  if (pLVar10 != NULL) {
    iVar8 = pLVar10->_size;
    pLVar10->_size = 0;
    pLVar10->_version = pLVar10->_version + 1;
    if (0 < iVar8) {
      Array__Clear((System_Array *)pLVar10->_items,0,iVar8,NULL);
    }
    pVVar11 = GM_TypeInfo->statics->Core;
    if ((pVVar11 != NULL) &&
       (pVVar12 = pVVar11->_stage, pVVar12 != NULL)) {
      iVar8 = 100;
      if (pVVar12->_spawnType != 4) {
        iVar8 = 0x14;
      }
      do {
        pLVar10 = self->_spawnedEnemies;
        if (pLVar10 == NULL) {
          throw_null();
        }
        iVar9 = self->_cullIterator;
        iVar1 = pLVar10->_size;
        iVar3 = 0;
        if (iVar1 != 0) {
          iVar3 = iVar9 / iVar1;
        }
        iVar1 = iVar9 - iVar3 * iVar1;
        if (iVar1 == 0) {
          iVar9 = 0;
          self->_cullIterator = 0;
        }
        a2 = _MI_List_EnemyController__get_Item__;
        self->_cullIterator = iVar9 + 1;
        pVVar6 = List_object___get_Item(pLVar10,iVar1,a2);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar5 = Object__op_Equality((UnityEngine_Object *)pVVar6,NULL,
                                    NULL);
        if (!bVar5) {
          if (pVVar6 == NULL) {
            throw_null();
          }
          if ((pVVar6->body != NULL) &&
             (uVar7 = func_0x07688a14(self,pVVar6,0), lVar4 = _MI_List_EnemyController__Add__,
             (uVar7 & 1) != 0)) {
            pLVar10 = self->_enemiesToCull;
            if (pLVar10 == NULL) {
LAB_0767149c:
              throw_null();
            }
            pAVar13 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar13 == NULL)
            goto LAB_0767149c;
            uVar2 = pLVar10->_size;
            if (uVar2 < (uint)pAVar13->length) {
              pLVar10->_size = uVar2 + 1;
              pAVar13->items[(int)uVar2] = pVVar6;
            }
            else {
              List_object___AddWithResize
                        (pLVar10,pVVar6,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70)
                        );
            }
          }
        }
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      pLVar10 = self->_enemiesToCull;
      if (pLVar10 != NULL) {
        iVar8 = 0;
        do {
          if (pLVar10->_size <= iVar8) {
            return;
          }
          pVVar6 = List_object___get_Item(pLVar10,iVar8,_MI_List_EnemyController__get_Item__);
          if (pVVar6 == NULL) break;
          if (pVVar6->ShouldKillOnCull == false) {
            (*pVVar6->klass->vt_Despawn)(pVVar6,pVVar6->klass->mi_Despawn);
          }
          else {
            EnemyController__Kill(pVVar6,NULL);
          }
          pLVar10 = self->_enemiesToCull;
          iVar8 = iVar8 + 1;
        } while (pLVar10 != NULL);
      }
    }
  }
  throw_null();
}
//@@ 0768591c VampireSurvivors.Objects.Stage$$ShouldDespawnEnemyOutsideRect
bool Stage__ShouldDespawnEnemyOutsideRect
               (Stage *self,
               EnemyController *element,void *a2)
{
  bool bVar1;
  GameManager *self_00;
  PhaserScene *pPVar2;
  ulong uVar3;
  PhaserScene_Renderer *pPVar4;
  BaseBody *pBVar5;
  ushort uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  if (element == NULL) {
LAB_07685ae8:
    throw_null();
  }
  if (((element->IsCullable != false) || (element->IsTeleportOnCull != false)) &&
     ((element->TeleportOnCullBlocked == false || (element->IsTeleportOnCull == false)))) {
    pBVar5 = element->body;
    if (pBVar5 == NULL) goto LAB_07685ae8;
    uVar12 = (self->_enemiesDespawnRect).m_XMin;
    uVar13 = (self->_enemiesDespawnRect).m_YMin;
    uVar10 = (self->_enemiesDespawnRect).m_Width;
    uVar11 = (self->_enemiesDespawnRect).m_Height;
    fVar7 = (pBVar5->_position).x - (float)uVar12;
    fVar9 = (pBVar5->_position).y - (float)uVar13;
    uVar6 = NEON_uminv(CONCAT44(CONCAT22(-(ushort)(0.0 <= fVar9),-(ushort)(0.0 <= fVar7)),
                                CONCAT22(-(ushort)(fVar9 < (float)uVar11),
                                         -(ushort)(fVar7 < (float)uVar10))),2);
    if ((uVar6 & 1) == 0) {
      fVar7 = (float)(*element->klass->vt_get_ExtraDespawnDistance)
                               (element,element->klass->mi_get_ExtraDespawnDistance);
      if (0.0 < fVar7) {
        self_00 = GM_TypeInfo->statics->Core;
        if (((self_00 == NULL) ||
            (pPVar2 = GameManager__get_scene(self_00,NULL), pPVar2 == NULL)) ||
           (pPVar4 = pPVar2->_renderer, pPVar4 == NULL)) goto LAB_07685ae8;
        fVar7 = *(float *)(pPVar4 + 0x34);
        fVar14 = *(float *)(pPVar4 + 0x38);
        fVar9 = (pBVar5->_position).x;
        fVar15 = (pBVar5->_position).y - fVar14;
        if (fVar15 < 0.0) {
          fVar8 = (float)(*element->klass->vt_get_ExtraDespawnDistance)
                                   (element,element->klass->mi_get_ExtraDespawnDistance);
          fVar15 = fVar15 / (fVar8 + 1.0);
        }
        fVar8 = (float)(*element->klass->vt_get_ExtraDespawnDistance)
                                 (element,element->klass->mi_get_ExtraDespawnDistance);
        fVar14 = (fVar14 + fVar15) - (self->_enemiesDespawnRect).m_YMin;
        if ((fVar14 < (self->_enemiesDespawnRect).m_Height) && (0.0 <= fVar14)) {
          fVar7 = (fVar7 + (fVar9 - fVar7) / (fVar8 * 0.5 + 1.0)) -
                  (self->_enemiesDespawnRect).m_XMin;
          fVar9 = (self->_enemiesDespawnRect).m_Width;
          bVar1 = false;
          if ((0.0 <= fVar7) && (bVar1 = false, !NAN(fVar7) && !NAN(fVar9))) {
            bVar1 = fVar7 < fVar9;
          }
          if (bVar1) {
            return false;
          }
        }
      }
      if (element->IsTeleportOnCull == false) {
        return true;
      }
      uVar3 = (*element->klass->vt_CanEnemyTeleport)(element,element->klass->mi_CanEnemyTeleport);
      if ((uVar3 & 1) != 0) {
        (*element->klass->vt_OnTeleportOnCull)(element,element->klass->mi_OnTeleportOnCull);
      }
    }
  }
  return false;
}
//@@ 07685aec VampireSurvivors.Objects.Stage$$OnEnemyKilled
void Stage__OnEnemyKilled(Stage *self,int signal,void *a2)
{
  if (self->_spawnedEnemies != NULL) {
    List_object___Remove
              (self->_spawnedEnemies,(void *)(ulong)(uint)signal,_MI_List_EnemyController__Remove__)
    ;
    return;
  }
  throw_null();
}
//@@ 07673e14 VampireSurvivors.Objects.Stage$$GenerateTilingTileset
void Stage__GenerateTilingTileset(Stage *self,void *a1)
{
  UnityEngine_GameObject *self_00;
  Zenject_DiContainer *self_01;
  TilingTileset *pVVar1;
  UnityEngine_Vector3 position;
  if (self->_cachedTransform != NULL) {
    self_01 = self->_diContainer;
    pVVar1 = self->_TilingTilesetPrefab;
    position = Transform__get_position(self->_cachedTransform,NULL);
    if (cRam000000000862ed0e == '\0') {
      cRam000000000862ed0e = '\x01';
    }
    if ((self_01 != NULL) &&
       (self_00 = DiContainer__InstantiatePrefab
                            (self_01,(UnityEngine_Object *)pVVar1,position,
                             **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                             self->_LevelTransform,NULL),
       self_00 != NULL)) {
      pVVar1 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_TilingTileset___);
      self->_tilingTileset = pVVar1;
      if (self->_tilingTileset != NULL) {
        TilingTileset__Init(self->_tilingTileset,self->_stageType,self,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0767528c VampireSurvivors.Objects.Stage$$InitTilingTileset
void Stage__InitTilingTileset(Stage *self,void *a1)
{
  int iVar1;
  System_String *objectLayerName;
  bool bVar2;
  void *collection;
  List_VampireSurvivors_Framework_Geom_Rectangle *pLVar3;
  System_Action *self_00;
  TimerSystem_Timer *pVVar4;
  void *a1_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *pvVar5;
  List_UnityEngine_Vector2 *pLVar6;
  List_UnityEngine_Vector2 *self_01;
  GameManager *self_02;
  float fVar7;
  float fVar8;
  Unity_Mathematics_float2 position;
  Unity_Mathematics_float2 offsetForEachPlayer;
  if (self->_tilingTileset != NULL) {
    TilingTileset__InitPostLoad(self->_tilingTileset,NULL);
    iVar1 = self->_stageType;
    bVar2 = iVar1 != 0xf;
    fVar7 = 0.0;
    if (!bVar2) {
      fVar7 = 0.5;
    }
    fVar8 = 1.0;
    if (!bVar2) {
      fVar8 = 0.0;
    }
    if (self->_tilingTileset != NULL) {
      self_02 = self->_gameManager;
      position = float2__op_Implicit(self->_tilingTileset->StartPosition,NULL);
      if (self_02 != NULL) {
        pvVar5 = NULL;
        offsetForEachPlayer.y = fVar7;
        offsetForEachPlayer.x = fVar8;
        GameManager__TeleportPlayers
                  (self_02,position,offsetForEachPlayer,iVar1 != 0xc && bVar2,false,NULL);
        if (self->_tilingTileset != NULL) {
          TilingTileset__InternalUpdate(self->_tilingTileset,NULL);
          pLVar6 = self->_enemySpawnLocations;
          if (pLVar6 != NULL) {
            self_01 = self->_destructibleLocations;
            pLVar6->_size = 0;
            pLVar6->_version = pLVar6->_version + 1;
            objectLayerName = _STR__Destructibles_;
            if (self_01 != NULL) {
              self_01->_size = 0;
              self_01->_version = self_01->_version + 1;
              collection = Stage__GetLocationsFromMapObjectLayer(self,objectLayerName,pvVar5);
              pvVar5 = _MI_List_Vector2__AddRange__;
              List_Vector2___AddRange(self_01,collection,_MI_List_Vector2__AddRange__);
              pLVar6 = self->_enemySpawnLocations;
              pvVar5 = Stage__GetLocationsFromMapObjectLayer(self,_STR__Spawners_,pvVar5);
              if (pLVar6 != NULL) {
                List_Vector2___AddRange(pLVar6,pvVar5,_MI_List_Vector2__AddRange__);
                Stage__CalcMinMaxTreasures(self,a1_00);
                if (self->_tilingTileset != NULL) {
                  pLVar3 = TilingTileset__GetScriptRectangularLocations
                                     (self->_tilingTileset,_STR__NoShadow_,false,_STR__Scripts_,
                                      NULL);
                  self->_noShadowLocations = pLVar3;
                  self->_ShadowAlpha = 1.0;
                  if (self->_noShadowLocations !=
                      NULL) {
                    pvVar5 = extraout_x1;
                    if (0 < self->_noShadowLocations->_size) {
                      self_00 = (System_Action *)object_new(Action_TypeInfo);
                      Action___ctor(self_00,self,(int)_MI__InitTilingTileset_b__420_0__,NULL)
                      ;
                      pVVar4 = TimerHelper__RegisterMillis
                                         (100.0,self_00,NULL,true,false,
                                          NULL,0,NULL);
                      self->_noShadowsTimer = pVVar4;
                      pvVar5 = extraout_x1_00;
                    }
                    Stage__HandleCartsAndPizzas(self,pvVar5);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07685b44 VampireSurvivors.Objects.Stage$$GetLocationsFromMapObjectLayer
void * Stage__GetLocationsFromMapObjectLayer
                 (Stage *self,System_String *objectLayerName,void *a2)
{
  uint uVar1;
  bool bVar2;
  void *pvVar3;
  SuperTiled2Unity_SuperMap *self_00;
  UnityEngine_Transform *pUVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  UnityEngine_Vector3 UVar11;
  pvVar3 = (void *)object_new(_List_Vector2__TypeInfo);
  List_Vector2____ctor(pvVar3,_MI_List_Vector2___ctor__);
  if (self->_tilingTileset == NULL) {
    throw_null();
  }
  self_00 = TilingTileset__get_DefaultMap(self->_tilingTileset,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL);
  if (bVar2) {
    pvVar3 = (void *)object_new(_List_Vector2__TypeInfo);
    List_Vector2____ctor(pvVar3,_MI_List_Vector2___ctor__);
    return pvVar3;
  }
  if (self_00 == NULL) {
    throw_null();
  }
  pUVar4 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
  if (pUVar4 == NULL) {
    throw_null();
  }
  pUVar4 = Transform__Find(pUVar4,_STR__Grid_,NULL);
  if (pUVar4 == NULL) {
    throw_null();
  }
  pUVar4 = Transform__Find(pUVar4,objectLayerName,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)pUVar4,NULL,NULL);
  if (!bVar2) {
    return pvVar3;
  }
  if (pUVar4 == NULL) {
    throw_null();
  }
  plVar5 = Transform__GetEnumerator(pUVar4,NULL);
  do {
    if (plVar5 == NULL) {
      throw_null();
    }
    lVar7 = *plVar5;
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == _IEnumerator_TypeInfo) {
          puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_07685d50;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)func_0x036c1bd8(plVar5,_IEnumerator_TypeInfo,0);
LAB_07685d50:
    uVar9 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if ((uVar9 & 1) == 0) {
      plVar5 = (long *)func_0x03688228(plVar5,_IDisposable_TypeInfo);
      if (plVar5 == NULL) {
        return pvVar3;
      }
      lVar7 = *plVar5;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 == 0) goto LAB_07685eb8;
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      break;
    }
    if (plVar5 == NULL) {
      throw_null();
    }
    lVar7 = *plVar5;
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == _IEnumerator_TypeInfo) {
          puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 1) * 0x10 + 0x138);
          goto LAB_07685db8;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)func_0x036c1bd8(plVar5,_IEnumerator_TypeInfo,1);
LAB_07685db8:
    pUVar4 = (UnityEngine_Transform *)(*(code *)*puVar6)(plVar5,puVar6[1]);
    if (pUVar4 == NULL) {
      throw_null();
    }
    if (((byte)pUVar4->klass->field_0x130 < (byte)Transform_TypeInfo->field_0x130) ||
       (*(UnityEngine_Transform_c **)
         (*(long *)&pUVar4->klass->field_0xc8 + (ulong)(byte)Transform_TypeInfo->field_0x130 * 8 +
         -8) != Transform_TypeInfo)) {
      throw_cast();
    }
    UVar11 = Transform__get_position(pUVar4,NULL);
    lVar7 = _MI_List_Vector2__Add__;
    if (pvVar3 == NULL) {
LAB_07685f04:
      throw_null(UVar11.x,UVar11.y,UVar11.z);
    }
    lVar8 = *(long *)((long)pvVar3 + 0x10);
    *(int *)((long)pvVar3 + 0x1c) = *(int *)((long)pvVar3 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_07685f04;
    uVar1 = *(uint *)((long)pvVar3 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      lVar8 = lVar8 + (long)(int)uVar1 * 8;
      *(uint *)((long)pvVar3 + 0x18) = uVar1 + 1;
      *(float *)(lVar8 + 0x20) = UVar11.x;
      *(float *)(lVar8 + 0x24) = UVar11.y;
    }
    else {
      List_Vector2___AddWithResize
                (pvVar3,UVar11._0_8_,*(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
    }
  } while( true );
  while( true ) {
    uVar9 = uVar9 - 1;
    piVar10 = piVar10 + 4;
    if (uVar9 == 0) break;
    if (*(long *)(piVar10 + -2) == _IDisposable_TypeInfo) {
      puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
      goto LAB_07685ed4;
    }
  }
LAB_07685eb8:
  puVar6 = (undefined8 *)func_0x036c1bd8(plVar5,_IDisposable_TypeInfo,0);
LAB_07685ed4:
  (*(code *)*puVar6)(plVar5,puVar6[1]);
  return pvVar3;
}
//@@ 07686044 VampireSurvivors.Objects.Stage$$CalcMinMaxTreasures
void Stage__CalcMinMaxTreasures(Stage *self,void *a1)
{
  bool bVar1;
  List_UnityEngine_Vector2 *self_00;
  StageData *pVVar2;
  float fVar3;
  Nullable_float NStack_70;
  Nullable_float NStack_68;
  Nullable_float *pNStack_60;
  undefined8 uStack_58;
  Nullable_float NStack_50;
  Nullable_float *pNStack_48;
  undefined8 uStack_40;
  Nullable_float NStack_28;
  self_00 = self->_enemySpawnLocations;
  NStack_50.hasValue = false;
  NStack_50._1_3_ = 0;
  NStack_50.value = 0.0;
  pNStack_48 = NULL;
  uStack_40 = 0;
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0.0;
  if (self_00 != NULL) {
    if ((0 < self_00->_size) && (self->_spawnType == 1)) {
      List_Vector2___GetEnumerator(self_00,_MI_List_Vector2__GetEnumerator__);
      pNStack_48 = pNStack_60;
      NStack_50 = NStack_68;
      uStack_40 = uStack_58;
      NStack_68.hasValue = false;
      NStack_68._1_3_ = 0;
      NStack_68.value = 0.0;
      pNStack_60 = &NStack_50;
      while (bVar1 = Enumerator_Vector2___MoveNext
                               ((int)&NStack_50,_MI_Enumerator_Vector2__MoveNext__), bVar1) {
        NStack_28 = self->MinTreasureY;
        fVar3 = uStack_40._4_4_;
        if ((uStack_40._4_4_ < NStack_28.value) && (((ulong)NStack_28 & 0xff) != 0)) {
          NStack_70.hasValue = false;
          NStack_70._1_3_ = 0;
          NStack_70.value = 0.0;
          Nullable_float____ctor
                    ((Nullable_float)&NStack_70,uStack_40._4_4_,_MI_Nullable_float___ctor__);
          self->MinTreasureY = NStack_70;
        }
        NStack_28 = self->MaxTreasureY;
        if ((NStack_28.value < fVar3) && (((ulong)NStack_28 & 0xff) != 0)) {
          NStack_70.hasValue = false;
          NStack_70._1_3_ = 0;
          NStack_70.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_70,fVar3,_MI_Nullable_float___ctor__);
          self->MaxTreasureY = NStack_70;
        }
      }
      Enumerator_Vector2___Dispose((int)&NStack_50,_MI_Enumerator_Vector2__Dispose__);
    }
    pVVar2 = self->_stageData;
    if ((pVVar2 == NULL) ||
       (pVVar2->tileset == NULL)) {
      return;
    }
    NStack_28 = *(Nullable_float *)(pVVar2->tileset + 0x54);
    if (((ulong)NStack_28 & 0xff) != 0) {
      fVar3 = Nullable_float___get_Value((Nullable_float)&NStack_28,_MI_Nullable_float__get_Value__)
      ;
      NStack_68.hasValue = false;
      NStack_68._1_3_ = 0;
      NStack_68.value = 0.0;
      Nullable_float____ctor((Nullable_float)&NStack_68,fVar3 * -0.01,_MI_Nullable_float___ctor__);
      pVVar2 = self->_stageData;
      self->MaxTreasureY = NStack_68;
      if (pVVar2 == NULL) goto LAB_07686380;
    }
    if (pVVar2->tileset != NULL) {
      NStack_28 = *(Nullable_float *)(pVVar2->tileset + 0x5c);
      if (((ulong)NStack_28 & 0xff) != 0) {
        fVar3 = Nullable_float___get_Value
                          ((Nullable_float)&NStack_28,_MI_Nullable_float__get_Value__);
        NStack_68.hasValue = false;
        NStack_68._1_3_ = 0;
        NStack_68.value = 0.0;
        Nullable_float____ctor((Nullable_float)&NStack_68,fVar3 * -0.01,_MI_Nullable_float___ctor__)
        ;
        pVVar2 = self->_stageData;
        self->MinTreasureY = NStack_68;
        if (pVVar2 == NULL) goto LAB_07686380;
      }
      if (pVVar2->tileset != NULL) {
        NStack_28 = *(Nullable_float *)(pVVar2->tileset + 0x4c);
        if (((ulong)NStack_28 & 0xff) != 0) {
          fVar3 = Nullable_float___get_Value
                            ((Nullable_float)&NStack_28,_MI_Nullable_float__get_Value__);
          NStack_68.hasValue = false;
          NStack_68._1_3_ = 0;
          NStack_68.value = 0.0;
          Nullable_float____ctor
                    ((Nullable_float)&NStack_68,fVar3 * 0.01,_MI_Nullable_float___ctor__);
          pVVar2 = self->_stageData;
          self->MaxTreasureX = NStack_68;
          if (pVVar2 == NULL) goto LAB_07686380;
        }
        if (pVVar2->tileset != NULL) {
          NStack_28 = *(Nullable_float *)(pVVar2->tileset + 0x44);
          if (((ulong)NStack_28 & 0xff) == 0) {
            return;
          }
          fVar3 = Nullable_float___get_Value
                            ((Nullable_float)&NStack_28,_MI_Nullable_float__get_Value__);
          NStack_68.hasValue = false;
          NStack_68._1_3_ = 0;
          NStack_68.value = 0.0;
          Nullable_float____ctor
                    ((Nullable_float)&NStack_68,fVar3 * 0.01,_MI_Nullable_float___ctor__);
          self->MinTreasureX = NStack_68;
          return;
        }
      }
    }
  }
LAB_07686380:
  throw_null();
}
//@@ 076863e4 VampireSurvivors.Objects.Stage$$HandleCartsAndPizzas
void Stage__HandleCartsAndPizzas(Stage *self,void *a1)
{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  bool bVar8;
  UnityEngine_GameObject *self_00;
  PizzaCircle *self_01;
  List_VampireSurvivors_Objects_PizzaCircle *self_02;
  System_Action *self_03;
  TimerSystem_Timer *pVVar9;
  List_UnityEngine_Vector2 *pLVar10;
  Array_VampireSurvivors_Objects_PizzaCircle *pAVar11;
  List_UnityEngine_Vector2 **ppLVar12;
  List_UnityEngine_Vector2 **ppLVar13;
  QFSW_MOP2_MasterObjectPooler *self_04;
  undefined1 auVar14 [16];
  UnityEngine_Vector3 position;
  ulong uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  ulong uStack_80;
  auVar14._8_8_ = a1;
  auVar14._0_8_ = self;
  if ((bRam000000000864fa66 & 1) == 0) {
    auVar14 = init_metadata(&STR__PizzaCircles_);
    bRam000000000864fa66 = 1;
  }
  uStack_90 = 0;
  uStack_88 = 0;
  pLVar10 = self->_cartLocations;
  uStack_80 = 0;
  if (pLVar10 != NULL) {
    pLVar10->_size = 0;
    pLVar10->_version = pLVar10->_version + 1;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = auVar14._8_8_;
    auVar14 = auVar2 << 0x40;
    if (self->_tilingTileset != NULL) {
      pLVar10 = TilingTileset__GetSpecialLocations(self->_tilingTileset,_STR__CART_,NULL);
      self->_cartLocations = pLVar10;
      auVar14 = write_barrier(&self->_cartLocations,pLVar10);
      ppLVar12 = &self->_pizzaLocations;
      pLVar10 = *ppLVar12;
      if (pLVar10 != NULL) {
        pLVar10->_size = 0;
        pLVar10->_version = pLVar10->_version + 1;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = auVar14._8_8_;
        auVar14 = auVar3 << 0x40;
        if (self->_tilingTileset != NULL) {
          pLVar10 = TilingTileset__GetSpecialLocations
                              (self->_tilingTileset,_STR__PIZZA_,NULL);
          self->_pizzaLocations = pLVar10;
          auVar14 = write_barrier(ppLVar12,pLVar10);
          ppLVar13 = &self->_windowLocations;
          pLVar10 = *ppLVar13;
          if (pLVar10 != NULL) {
            pLVar10->_size = 0;
            pLVar10->_version = pLVar10->_version + 1;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = auVar14._8_8_;
            auVar14 = auVar4 << 0x40;
            if (self->_tilingTileset != NULL) {
              pLVar10 = TilingTileset__GetSpecialLocations
                                  (self->_tilingTileset,_STR__Window_,NULL);
              *ppLVar13 = pLVar10;
              pLVar10 = *ppLVar12;
              if ((pLVar10 != NULL) && (0 < pLVar10->_size)) {
                List_Vector2___GetEnumerator(pLVar10,_MI_List_Vector2__GetEnumerator__);
                uStack_80 = uStack_98;
                while( true ) {
                  bVar8 = Enumerator_Vector2___MoveNext
                                    ((int)&uStack_90,_MI_Enumerator_Vector2__MoveNext__);
                  uVar6 = uStack_80;
                  if (!bVar8) break;
                  if (cRam0000000008636ca5 == '\0') {
                    cRam0000000008636ca5 = '\x01';
                  }
                  self_04 = MasterObjectPooler_TypeInfo->statics->Instance;
                  if (cRam000000000862ed0e == '\0') {
                    cRam000000000862ed0e = '\x01';
                  }
                  uVar7 = uStack_80;
                  if (self_04 == NULL) {
                    throw_null();
                  }
                  position.z = 0.0;
                  uStack_80._0_4_ = (undefined4)uVar6;
                  uStack_80._4_4_ = SUB84(uVar6,4);
                  position.x = (float)(undefined4)uStack_80;
                  position.y = (float)uStack_80._4_4_;
                  uStack_80 = uVar7;
                  self_00 = MasterObjectPooler__GetObject
                                      (self_04,_STR__PizzaCircles_,position,
                                       **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                                       NULL);
                  if (self_00 == NULL) {
                    throw_null();
                  }
                  self_01 = GameObject__GetComponent_object_
                                      (self_00,_MI_GetComponent_PizzaCircle___);
                  if (self_01 == NULL) {
                    throw_null();
                  }
                  PizzaCircle__Init(self_01,16.0,NULL);
                  lVar5 = _MI_List_PizzaCircle__Add__;
                  self_02 = self->_pizzaCircles;
                  if (self_02 == NULL) {
LAB_076867b4:
                    throw_null();
                  }
                  pAVar11 = self_02->_items;
                  self_02->_version = self_02->_version + 1;
                  if (pAVar11 == NULL)
                  goto LAB_076867b4;
                  uVar1 = self_02->_size;
                  if (uVar1 < (uint)pAVar11->length) {
                    self_02->_size = uVar1 + 1;
                    pAVar11->items[(int)uVar1] = self_01;
                  }
                  else {
                    List_object___AddWithResize
                              (self_02,self_01,
                               *(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
                  }
                }
                Enumerator_Vector2___Dispose((int)&uStack_90,_MI_Enumerator_Vector2__Dispose__);
                self_03 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_03,self,(int)_MI_CheckPizzas__,NULL);
                pVVar9 = TimerHelper__RegisterMillis
                                   (100.0,self_03,NULL,true,false,
                                    NULL,0,NULL);
                self->_checkPizzasTimer = pVVar9;
              }
              return;
            }
          }
        }
      }
    }
  }
  throw_null(auVar14._0_8_,auVar14._8_8_);
}
//@@ 07686848 VampireSurvivors.Objects.Stage$$CheckPizzas
void Stage__CheckPizzas(Stage *self,void *a1)
{
  CharacterController *self_00;
  CharacterController *triggeringPlayer;
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  UnityEngine_Transform *self_02;
  undefined8 uVar2;
  void *in_x3;
  GameManager *pVVar3;
  ArcadeTransform *pAVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector2 UVar9;
  UnityEngine_Vector2 point;
  UnityEngine_Vector3 UVar10;
  undefined8 uStack_d8;
  undefined8 *puStack_d0;
  CharacterController *pVStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  CharacterController *pVStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  CharacterController *pVStack_90;
  auVar7._8_8_ = a1;
  auVar7._0_8_ = self;
  if ((bRam000000000864fa67 & 1) == 0) {
    auVar7 = init_metadata(&MI_List_PizzaCircle__GetEnumerator__);
    bRam000000000864fa67 = 1;
  }
  uVar2 = auVar7._0_8_;
  uStack_a0 = 0;
  uStack_98 = 0;
  pVStack_90 = NULL;
  uStack_c0 = 0;
  puStack_b8 = NULL;
  pVStack_b0 = NULL;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 != NULL) {
    self_01 = pVVar3->_characters;
    uVar2 = 0;
    if (self_01 != NULL) {
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      pVStack_90 = pVStack_c8;
      do {
        do {
          uVar2 = uStack_d8;
          bVar1 = Enumerator_object___MoveNext
                            ((int)&uStack_a0,_MI_Enumerator_CharacterController__MoveNext__);
          triggeringPlayer = pVStack_90;
          if (!bVar1) goto LAB_07686b28;
          fVar5 = Random__get_value(NULL);
          if (triggeringPlayer == NULL) {
            throw_null();
          }
          fVar6 = (float)(*triggeringPlayer->klass->vt_PLuck)
                                   (triggeringPlayer,triggeringPlayer->klass->mi_PLuck);
        } while (100.0 / fVar6 < fVar5 * 100.0);
        self_02 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)triggeringPlayer,NULL);
        if (self_02 == NULL) {
LAB_07686b78:
          throw_null();
        }
        UVar10 = Transform__get_position(self_02,NULL);
        v = float2__op_Implicit(UVar10._0_8_,NULL);
        if (triggeringPlayer->body != NULL) {
          pAVar4 = triggeringPlayer->body->_transform;
          if (pAVar4 == NULL) goto LAB_07686b78;
          (pAVar4->position).x = v.x;
          (pAVar4->position).y = v.y;
        }
        if (self->_pizzaCircles == NULL) {
          throw_null();
        }
        List_object___GetEnumerator(self->_pizzaCircles,_MI_List_PizzaCircle__GetEnumerator__);
        uStack_d8 = 0;
        puStack_b8 = puStack_d0;
        uStack_c0 = uVar2;
        pVStack_b0 = pVStack_c8;
        do {
          bVar1 = Enumerator_object___MoveNext
                            ((int)&uStack_c0,_MI_Enumerator_PizzaCircle__MoveNext__);
          self_00 = pVStack_b0;
          if (!bVar1) {
            bVar1 = false;
            goto LAB_07686aa8;
          }
          UVar8 = float2__op_Implicit(v,NULL);
          if (self->_tilingTileset == NULL) {
            throw_null();
          }
          UVar9 = TilingTileset__get_DefaultMapPosition(self->_tilingTileset,NULL);
          if (self_00 == NULL) {
            throw_null();
          }
          point.y = UVar8.y - UVar9.y;
          point.x = UVar8.x - UVar9.x;
          bVar1 = PizzaCircle__CheckPizzaOverlap
                            ((PizzaCircle *)self_00,point,NULL);
        } while (!bVar1);
        Stage__TriggerPizzaEvent
                  (self,(PizzaCircle *)self_00,triggeringPlayer,in_x3);
        bVar1 = true;
LAB_07686aa8:
        Enumerator_object___Dispose((int)&uStack_c0,_MI_Enumerator_PizzaCircle__Dispose__);
        puStack_d0 = &uStack_c0;
      } while (!bVar1);
LAB_07686b28:
      Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_CharacterController__Dispose__);
      return;
    }
  }
  throw_null(uVar2,auVar7._8_8_);
}
//@@ 07686c0c VampireSurvivors.Objects.Stage$$TriggerPizzaEvent
void Stage__TriggerPizzaEvent
               (Stage *self,
               PizzaCircle *pizzaCircle,
               CharacterController *triggeringPlayer,void *a3)
{
  bool bVar1;
  int index;
  Event *stageDataEvent;
  UnityEngine_Transform *self_00;
  List_VampireSurvivors_Data_Stage_Event *pLVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Vector2 UVar6;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector3 value;
  if (self->_stageData != NULL) {
    pLVar2 = self->_stageData->pizzaEvents;
    if (((pLVar2 == NULL) || (pLVar2->_size < 1)) ||
       (0.0 < self->_pizzaDelay)) {
      return;
    }
    if (self->_spawnedEnemies != NULL) {
      if (499 < self->_spawnedEnemies->_size) {
        return;
      }
      if (triggeringPlayer != NULL) {
        fVar3 = (float)(*triggeringPlayer->klass->vt_PLuck)
                                 (triggeringPlayer,triggeringPlayer->klass->mi_PLuck);
        fVar4 = 5000.0;
        if (5000.0 <= fVar3 * 20000.0) {
          fVar4 = fVar3 * 20000.0;
        }
        self->_pizzaDelay = fVar4 * 0.001;
        if ((self->_stageData != NULL) &&
           (pLVar2 = self->_stageData->pizzaEvents,
           pLVar2 != NULL)) {
          index = Random__Range(0,pLVar2->_size,NULL);
          stageDataEvent = List_object___get_Item(pLVar2,index,_MI_List_Event__get_Item__);
          if (stageDataEvent == NULL) {
            return;
          }
          if (self->_stageEventManager != NULL) {
            bVar1 = StageEventManager__TriggerEvent
                              (self->_stageEventManager,stageDataEvent,false,NULL);
            if (!bVar1) {
              return;
            }
            if (pizzaCircle != NULL) {
              self_00 = Component__get_transform((UnityEngine_Component *)pizzaCircle,NULL);
              if (pizzaCircle->_circle != NULL) {
                UVar5 = Circle__get_Position(pizzaCircle->_circle,NULL);
                if (self->_tilingTileset != NULL) {
                  UVar6 = TilingTileset__get_DefaultMapPosition(self->_tilingTileset,NULL);
                  if (pizzaCircle->_circle != NULL) {
                    UVar7 = Circle__get_Position(pizzaCircle->_circle,NULL);
                    if (self->_tilingTileset != NULL) {
                      UVar8 = TilingTileset__get_DefaultMapPosition
                                        (self->_tilingTileset,NULL);
                      if (self_00 != NULL) {
                        value.y = UVar7.y + UVar8.y;
                        value.x = UVar5.x + UVar6.x;
                        value.z = 0.0;
                        Transform__set_position(self_00,value,NULL);
                        PizzaCircle__ShowWarning(pizzaCircle,NULL);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07686df8 VampireSurvivors.Objects.Stage$$ShowPizzaWarning
void Stage__ShowPizzaWarning
               (Stage *self,
               PizzaCircle *pizzaCircle,void *a2)
{
  if (pizzaCircle != NULL) {
    PizzaCircle__ShowWarning(pizzaCircle,NULL);
    return;
  }
  throw_null();
}
//@@ 07675504 VampireSurvivors.Objects.Stage$$GenerateTilingBackground
void Stage__GenerateTilingBackground(Stage *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  Zenject_DiContainer *self_01;
  TilingBackground *pVVar2;
  UnityEngine_Vector3 position;
  if (self->_stageData != NULL) {
    bVar1 = String__IsNullOrEmpty(self->_stageData->BGTextureName,NULL);
    if (bVar1) {
      return;
    }
    if (self->_cachedTransform != NULL) {
      self_01 = self->_diContainer;
      pVVar2 = self->_TilingBackgroundPrefab;
      position = Transform__get_position(self->_cachedTransform,NULL);
      if (cRam000000000862ed0e == '\0') {
        cRam000000000862ed0e = '\x01';
      }
      if ((self_01 != NULL) &&
         (self_00 = DiContainer__InstantiatePrefab
                              (self_01,(UnityEngine_Object *)pVVar2,position,
                               **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                               self->_LevelTransform,NULL),
         self_00 != NULL)) {
        pVVar2 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_TilingBackground___);
        self->_tilingBackground = pVVar2;
        if (self->_tilingBackground != NULL) {
          TilingBackground__Init(self->_tilingBackground,self,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07673f20 VampireSurvivors.Objects.Stage$$SpawnYellowItems
void Stage__SpawnYellowItems(Stage *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  PickupGuarded *self_00;
  PickupGuarded *self_01;
  PickupGuarded *self_02;
  PickupGuarded *self_03;
  if (((self->_playerOptions == NULL) ||
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 == NULL)) ||
     (pVVar2->CollectedItems == NULL)) goto LAB_07674284;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1c,
                     _MI_List_ItemType__Contains__);
  if (!bVar1) {
    return;
  }
  if (self->_gameManager == NULL) goto LAB_07674284;
  self_00 = (PickupGuarded *)
            GameManager__MakeStagePickup
                      (self->_gameManager,(UnityEngine_Vector2)0x430f5c2900000000,0xd,0x43,0.0,0,
                       true,NULL);
  if (self_00 == NULL) {
LAB_07673ff8:
    self_00 = NULL;
  }
  else {
    if ((byte)self_00->klass->field_0x130 < (byte)PickupGuarded_TypeInfo->field_0x130)
    goto LAB_07673ff8;
    if (*(PickupGuarded_c **)
         (*(long *)&self_00->klass->field_0xc8 +
          (ulong)(byte)PickupGuarded_TypeInfo->field_0x130 * 8 + -8) != PickupGuarded_TypeInfo) {
      self_00 = NULL;
    }
  }
  if (self->_gameManager == NULL) goto LAB_07674284;
  self_01 = (PickupGuarded *)
            GameManager__MakeStagePickup
                      (self->_gameManager,(UnityEngine_Vector2)0xc30f5c2900000000,0xd,0x44,0.0,0,
                       true,NULL);
  if (self_01 == NULL) {
LAB_07674064:
    self_01 = NULL;
  }
  else {
    if ((byte)self_01->klass->field_0x130 < (byte)PickupGuarded_TypeInfo->field_0x130)
    goto LAB_07674064;
    if (*(PickupGuarded_c **)
         (*(long *)&self_01->klass->field_0xc8 +
          (ulong)(byte)PickupGuarded_TypeInfo->field_0x130 * 8 + -8) != PickupGuarded_TypeInfo) {
      self_01 = NULL;
    }
  }
  if (self->_gameManager == NULL) goto LAB_07674284;
  self_02 = (PickupGuarded *)
            GameManager__MakeStagePickup
                      (self->_gameManager,(UnityEngine_Vector2)0xc30f5c29,0xd,0x47,0.0,0,true,
                       NULL);
  if (self_02 == NULL) {
LAB_076740c8:
    self_02 = NULL;
  }
  else {
    if ((byte)self_02->klass->field_0x130 < (byte)PickupGuarded_TypeInfo->field_0x130)
    goto LAB_076740c8;
    if (*(PickupGuarded_c **)
         (*(long *)&self_02->klass->field_0xc8 +
          (ulong)(byte)PickupGuarded_TypeInfo->field_0x130 * 8 + -8) != PickupGuarded_TypeInfo) {
      self_02 = NULL;
    }
  }
  if (self->_gameManager == NULL) goto LAB_07674284;
  self_03 = (PickupGuarded *)
            GameManager__MakeStagePickup
                      (self->_gameManager,(UnityEngine_Vector2)0x430f5c29,0xd,0x48,0.0,0,true,
                       NULL);
  if (self_03 == NULL) {
LAB_0767412c:
    self_03 = NULL;
  }
  else {
    if ((byte)self_03->klass->field_0x130 < (byte)PickupGuarded_TypeInfo->field_0x130)
    goto LAB_0767412c;
    if (*(PickupGuarded_c **)
         (*(long *)&self_03->klass->field_0xc8 +
          (ulong)(byte)PickupGuarded_TypeInfo->field_0x130 * 8 + -8) != PickupGuarded_TypeInfo) {
      self_03 = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)self_00,NULL,NULL)
  ;
  if (bVar1) {
    if (self_00 == NULL) goto LAB_07674284;
    PickupGuarded__SetEnemySpawnType(self_00,200,1,NULL);
    self_00->SpawnAngle = 6.2831855;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)self_01,NULL,NULL)
  ;
  if (bVar1) {
    if (self_01 == NULL) goto LAB_07674284;
    PickupGuarded__SetEnemySpawnType(self_01,199,1,NULL);
    self_01->SpawnAngle = 6.2831855;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)self_02,NULL,NULL)
  ;
  if (bVar1) {
    if (self_02 == NULL) goto LAB_07674284;
    PickupGuarded__SetEnemySpawnType(self_02,0xc9,1,NULL);
    self_02->SpawnAngle = 6.2831855;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)self_03,NULL,NULL)
  ;
  if (bVar1) {
    if (self_03 == NULL) {
LAB_07674284:
      throw_null();
    }
    PickupGuarded__SetEnemySpawnType(self_03,0xca,1,NULL);
    self_03->SpawnAngle = 6.2831855;
  }
  return;
}
//@@ 07676024 VampireSurvivors.Objects.Stage$$SpawnAdventureMerchants
void Stage__SpawnAdventureMerchants(Stage *self,void *a1)
{
  bool bVar1;
  List_VampireSurvivors_App_Data_CustomMerchantData *self_00;
  void *in_x2;
  undefined1 auVar2 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  CustomMerchantData *pVStack_28;
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam000000000864fa6b & 1) == 0) {
    auVar2 = init_metadata(&MI_List_CustomMerchantData__get_Count__);
    bRam000000000864fa6b = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  pVStack_28 = NULL;
  if (self->_stageData != NULL) {
    self_00 = self->_stageData->adventureMerchants;
    if ((self_00 != NULL) &&
       (0 < self_00->_size)) {
      List_object___GetEnumerator(self_00,_MI_List_CustomMerchantData__GetEnumerator__);
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_38,_MI_Enumerator_CustomMerchantData__MoveNext__),
            bVar1) {
        Stage__SpawnCustomAdventureMerchant(self,pVStack_28,in_x2);
      }
      Enumerator_object___Dispose((int)&uStack_38,_MI_Enumerator_CustomMerchantData__Dispose__);
    }
    return;
  }
  throw_null(auVar2._0_8_,auVar2._8_8_);
}
//@@ 07686e10 VampireSurvivors.Objects.Stage$$SpawnCustomAdventureMerchant
void Stage__SpawnCustomAdventureMerchant
               (Stage *self,
               CustomMerchantData *customMerchantData,void *a2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  PlayerOptionsData *pVVar5;
  SuperTiled2Unity_SuperMap *pSVar6;
  PickupCustomMerchant *self_00;
  GameManager *self_01;
  float fVar7;
  float fVar8;
  Unity_Mathematics_float2 v;
  Nullable_float NStack_48;
  UnityEngine_Vector2 pos;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0.0;
  if (((customMerchantData == NULL) ||
      (NStack_48 = customMerchantData->MerchantXPos, ((ulong)NStack_48 & 0xff) == 0)) ||
     (NStack_48 = customMerchantData->MerchantYPos, ((ulong)NStack_48 & 0xff) == 0)) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(_STR__AdventureMerchantData_is_NULL_,NULL);
    return;
  }
  bVar4 = Stage__CheckCanSpawnAdventureMerchant(self,customMerchantData,a2);
  if (bVar4) {
    NStack_48 = customMerchantData->MerchantXPos;
    fVar7 = Nullable_float___get_Value((Nullable_float)&NStack_48,_MI_Nullable_float__get_Value__);
    NStack_48 = customMerchantData->MerchantYPos;
    fVar8 = Nullable_float___get_Value((Nullable_float)&NStack_48,_MI_Nullable_float__get_Value__);
    if ((self->_playerOptions == NULL) ||
       (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar5 == NULL)) goto LAB_076870d8;
    fVar7 = fVar7 * 0.01;
    fVar8 = fVar8 * 0.01;
    if (pVVar5->SelectedInverse != false) {
      if ((self->_playerOptions == NULL) ||
         (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar5 == NULL)) goto LAB_076870d8;
      bVar4 = PlayerOptionsData__get_VisuallyInvertStages(pVVar5,NULL);
      if (bVar4) {
        if (self->_stageData == NULL) goto LAB_076870d8;
        if (self->_stageData->allowVisualInversion != false) {
          if (((self->_tilingTileset == NULL) ||
              (pSVar6 = TilingTileset__get_DefaultMap(self->_tilingTileset,NULL),
              pSVar6 == NULL)) ||
             (self->_tilingTileset == NULL))
          goto LAB_076870d8;
          iVar1 = pSVar6->m_Width;
          pSVar6 = TilingTileset__get_DefaultMap(self->_tilingTileset,NULL);
          if ((pSVar6 == NULL) ||
             (self->_tilingTileset == NULL))
          goto LAB_076870d8;
          iVar2 = pSVar6->m_TileWidth;
          pSVar6 = TilingTileset__get_DefaultMap(self->_tilingTileset,NULL);
          if ((pSVar6 == NULL) ||
             (self->_tilingTileset == NULL))
          goto LAB_076870d8;
          iVar3 = pSVar6->m_Height;
          pSVar6 = TilingTileset__get_DefaultMap(self->_tilingTileset,NULL);
          if (pSVar6 == NULL) goto LAB_076870d8;
          fVar7 = (float)(iVar2 * iVar1) * 0.01 - fVar7;
          fVar8 = (float)(pSVar6->m_TileHeight * iVar3) * -0.01 - fVar8;
        }
      }
    }
    self_01 = GM_TypeInfo->statics->Core;
    v.y = fVar8;
    v.x = fVar7;
    pos = float2__op_Implicit(v,NULL);
    if (self_01 == NULL) {
LAB_076870d8:
      throw_null();
    }
    self_00 = (PickupCustomMerchant *)
              GameManager__MakeStagePickup(self_01,pos,0x46,0,0.0,0,true,NULL);
    if (self_00 != NULL) {
      if (((byte)PickupMerchantAdventure_TypeInfo->field_0x130 <= (byte)self_00->klass->field_0x130)
         && (*(PickupMerchantAdventure_c **)
              (*(long *)&self_00->klass->field_0xc8 +
               (ulong)(byte)PickupMerchantAdventure_TypeInfo->field_0x130 * 8 + -8) ==
             PickupMerchantAdventure_TypeInfo)) {
        PickupCustomMerchant__SetInventoryData(self_00,customMerchantData,NULL);
      }
    }
  }
  return;
}
//@@ 07680364 VampireSurvivors.Objects.Stage$$CheckCanSpawnAdventureMerchant
bool Stage__CheckCanSpawnAdventureMerchant
               (Stage *self,
               CustomMerchantData *customMerchantData,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  System_Collections_Generic_List_T_ *self_01;
  List_int *self_02;
  PlayerOptionsData *pVVar5;
  void *pvVar6;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  Nullable_int NStack_38;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  if (customMerchantData != NULL) {
    NStack_38 = customMerchantData->DLC;
    if (((ulong)NStack_38 & 0xff) != 0) {
      self_00 = DlcSystem__get_LoadedDlc(NULL);
      NStack_38 = customMerchantData->DLC;
      iVar4 = Nullable_Int32Enum___get_Value
                        ((Nullable_int)&NStack_38,_MI_Nullable_DlcType__get_Value__);
      if (self_00 == NULL) goto LAB_076805fc;
      bVar3 = Dictionary_Int32Enum__object___ContainsKey
                        (self_00,iVar4,_MI_Dictionary_DlcType__BundleManifestData__ContainsKey__);
      if (!bVar3) {
        return false;
      }
    }
    if ((customMerchantData->MerchantInventory != NULL) &&
       (0 < customMerchantData->MerchantInventory->_size)) {
      self_01 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
      List_Int32Enum____ctor(self_01,_MI_List_WeaponType___ctor__);
      if (customMerchantData->MerchantInventory != NULL) {
        List_Int32Enum___GetEnumerator
                  ((System_Collections_Generic_List_T_ *)customMerchantData->MerchantInventory,
                   _MI_List_WeaponType__GetEnumerator__);
        uStack_58 = uStack_70;
        uStack_60 = uStack_78;
        uStack_50 = uStack_68;
LAB_07680510:
        bVar3 = Enumerator_Int32Enum___MoveNext
                          ((int)&uStack_60,_MI_Enumerator_WeaponType__MoveNext__);
        if (bVar3) {
          if (self->_playerOptions == NULL) {
            throw_null();
          }
          pVVar5 = self->_playerOptions->_mainGameConfig;
          if (pVVar5 == NULL) {
            throw_null();
          }
          self_02 = pVVar5->UnlockedWeapons;
          if (self_02 == NULL) {
            throw_null();
          }
          iVar4 = (int)uStack_50;
          bVar3 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)self_02,(int)uStack_50,
                             _MI_List_WeaponType__Contains__);
          lVar2 = _MI_List_WeaponType__Add__;
          if (bVar3) {
            if (self_01 != NULL) {
              pvVar6 = self_01[2]._syncRoot;
              *(int *)((long)&self_01[3]._syncRoot + 4) =
                   *(int *)((long)&self_01[3]._syncRoot + 4) + 1;
              if (pvVar6 != NULL) {
                uVar1 = *(uint *)&self_01[3]._syncRoot;
                if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
                  *(uint *)&self_01[3]._syncRoot = uVar1 + 1;
                  *(int *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = iVar4;
                }
                else {
                  List_Int32Enum___AddWithResize
                            (self_01,iVar4,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
                goto LAB_07680510;
              }
            }
            throw_null();
          }
          goto LAB_07680510;
        }
        Enumerator_Int32Enum___Dispose((int)&uStack_60,_MI_Enumerator_WeaponType__Dispose__);
        if (self_01 != NULL) {
          return 0 < *(int *)&self_01[3]._syncRoot;
        }
      }
LAB_076805fc:
      throw_null();
    }
  }
  return false;
}
//@@ 076870dc VampireSurvivors.Objects.Stage$$ShouldShowCursor
bool Stage__ShouldShowCursor
               (Stage *self,Unity_Mathematics_float2 position,void *a2)
{
  bool bVar1;
  undefined1 uVar2;
  void *extraout_x1;
  Stages_BackgroundManager *pVVar3;
  if ((bRam000000000864fa6e & 1) == 0) {
    bRam000000000864fa6e = 1;
    a2 = extraout_x1;
  }
  pVVar3 = self->_fancyBg;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar3,NULL,NULL);
  if (bVar1) {
    return true;
  }
  pVVar3 = self->_fancyBg;
  if (pVVar3 != NULL) {
    uVar2 = (*pVVar3->klass->vt_ShouldShowCursor)
                      (position.x,position.y,pVVar3,pVVar3->klass->mi_ShouldShowCursor);
    return (bool)uVar2;
  }
  throw_null();
}
//@@ 0767e9d8 VampireSurvivors.Objects.Stage$$SpawnCustomMerchant
PickupCustomMerchant *
Stage__SpawnCustomMerchant
          (Stage *self,
          CustomMerchantData *customMerchantData,void *a2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  PlayerOptionsData *pVVar5;
  SuperTiled2Unity_SuperMap *pSVar6;
  PickupCustomMerchant *self_00;
  GameManager *self_01;
  TilingTileset *x;
  float fVar7;
  float fVar8;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 pos;
  if (customMerchantData == NULL) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(_STR__CustomMerchantData_is_NULL_,NULL);
    return NULL;
  }
  bVar4 = Stage__CheckCanSpawnCustomMerchant(self,customMerchantData,a2);
  if (!bVar4) {
    return NULL;
  }
  if ((self->_playerOptions == NULL) ||
     (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar5 == NULL)) goto LAB_0767ec54;
  fVar8 = 0.0;
  if (pVVar5->SelectedInverse == false) {
LAB_0767eba0:
    fVar7 = 0.0;
  }
  else {
    x = self->_tilingTileset;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar4 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar4) goto LAB_0767eba0;
    if ((self->_playerOptions == NULL) ||
       (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar5 == NULL)) goto LAB_0767ec54;
    bVar4 = PlayerOptionsData__get_VisuallyInvertStages(pVVar5,NULL);
    if (!bVar4) goto LAB_0767eba0;
    if (self->_stageData == NULL) goto LAB_0767ec54;
    fVar7 = 0.0;
    if (self->_stageData->allowVisualInversion != false) {
      if (((self->_tilingTileset == NULL) ||
          (pSVar6 = TilingTileset__get_DefaultMap(self->_tilingTileset,NULL),
          pSVar6 == NULL)) ||
         (self->_tilingTileset == NULL)) goto LAB_0767ec54;
      iVar1 = pSVar6->m_Width;
      pSVar6 = TilingTileset__get_DefaultMap(self->_tilingTileset,NULL);
      if ((pSVar6 == NULL) ||
         (self->_tilingTileset == NULL)) goto LAB_0767ec54;
      iVar2 = pSVar6->m_TileWidth;
      pSVar6 = TilingTileset__get_DefaultMap(self->_tilingTileset,NULL);
      if ((pSVar6 == NULL) ||
         (self->_tilingTileset == NULL)) goto LAB_0767ec54;
      iVar3 = pSVar6->m_Height;
      pSVar6 = TilingTileset__get_DefaultMap(self->_tilingTileset,NULL);
      if (pSVar6 == NULL) goto LAB_0767ec54;
      fVar7 = (float)(iVar2 * iVar1) * 0.01;
      fVar8 = (float)(pSVar6->m_TileHeight * iVar3) * -0.01;
    }
  }
  self_01 = GM_TypeInfo->statics->Core;
  v.y = fVar8;
  v.x = fVar7;
  pos = float2__op_Implicit(v,NULL);
  if (self_01 != NULL) {
    self_00 = (PickupCustomMerchant *)
              GameManager__MakeStagePickup(self_01,pos,0x50,0,0.0,0,true,NULL);
    if (self_00 == NULL) {
      return NULL;
    }
    if (((byte)PickupCustomMerchant_TypeInfo->field_0x130 <= (byte)self_00->klass->field_0x130) &&
       (*(PickupCustomMerchant_c **)
         (*(long *)&self_00->klass->field_0xc8 +
          (ulong)(byte)PickupCustomMerchant_TypeInfo->field_0x130 * 8 + -8) ==
        PickupCustomMerchant_TypeInfo)) {
      PickupCustomMerchant__SetInventoryData(self_00,customMerchantData,NULL);
      return self_00;
    }
    return NULL;
  }
LAB_0767ec54:
  throw_null();
}
//@@ 0767e35c VampireSurvivors.Objects.Stage$$CheckCanSpawnCustomMerchant
bool Stage__CheckCanSpawnCustomMerchant
               (Stage *self,
               CustomMerchantData *customMerchantData,void *a2)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int key;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  System_Func_T__TResult_ *pSVar5;
  List_int *pLVar6;
  ushort auStack_40 [2];
  ushort auStack_3c [2];
  Nullable_int NStack_38;
  if (customMerchantData != NULL) {
    NStack_38 = customMerchantData->DLC;
    if (((ulong)NStack_38 & 0xff) != 0) {
      self_00 = DlcSystem__get_LoadedDlc(NULL);
      NStack_38 = customMerchantData->DLC;
      key = Nullable_Int32Enum___get_Value
                      ((Nullable_int)&NStack_38,_MI_Nullable_DlcType__get_Value__);
      if (self_00 == NULL) {
        throw_null();
      }
      bVar3 = Dictionary_Int32Enum__object___ContainsKey
                        (self_00,key,_MI_Dictionary_DlcType__BundleManifestData__ContainsKey__);
      if (!bVar3) {
        return false;
      }
    }
    pLVar6 = customMerchantData->MerchantInventory;
    if (((pLVar6 != NULL) && (pLVar6->_size != 0)) ||
       ((customMerchantData->MerchantInventoryItems != NULL &&
        (customMerchantData->MerchantInventoryItems->_size != 0)))) {
      if (customMerchantData->MerchantCharacter == 0x2a) {
        return true;
      }
      if (customMerchantData->MerchantCharacter != 0x100) {
        if (pLVar6 == NULL) {
          bVar1 = false;
          bVar3 = false;
        }
        else {
          pSVar5 = (System_Func_T__TResult_ *)object_new(_Func_WeaponType__bool__TypeInfo);
          Func_Int32Enum__bool____ctor
                    (pSVar5,self,(int)_MI__CheckCanSpawnCustomMerchant_b__434_0__,NULL);
          bVar3 = Enumerable__Any_Int32Enum_(pLVar6,pSVar5,_MI_Any_WeaponType___);
          auStack_3c[0] = 0;
          Nullable_bool____ctor((Nullable_int)auStack_3c,bVar3,_MI_Nullable_bool___ctor__);
          bVar3 = 0xff < auStack_3c[0];
          bVar1 = (auStack_3c[0] & 0xff) != 0;
        }
        pLVar6 = customMerchantData->MerchantInventoryItems;
        if (pLVar6 == NULL) {
          bVar2 = false;
          bVar4 = false;
        }
        else {
          pSVar5 = (System_Func_T__TResult_ *)object_new(_Func_ItemType__bool__TypeInfo);
          Func_Int32Enum__bool____ctor
                    (pSVar5,self,(int)_MI__CheckCanSpawnCustomMerchant_b__434_1__,NULL);
          bVar4 = Enumerable__Any_Int32Enum_(pLVar6,pSVar5,_MI_Any_ItemType___);
          auStack_40[0] = 0;
          Nullable_bool____ctor((Nullable_int)auStack_40,bVar4,_MI_Nullable_bool___ctor__);
          bVar4 = 0xff < auStack_40[0];
          bVar2 = (auStack_40[0] & 0xff) != 0;
        }
        if (!(bool)(bVar1 & bVar3)) {
          return (bool)(bVar2 & bVar4);
        }
        return true;
      }
      return true;
    }
  }
  return false;
}
//@@ 07687188 VampireSurvivors.Objects.Stage$$ForceRepositionMerchants
void Stage__ForceRepositionMerchants(Stage *self,void *a1)
{
  uint uVar1;
  long *plVar2;
  UnityEngine_Component *self_00;
  void *item;
  void *extraout_x1;
  void *extraout_x1_00;
  GameManager *pVVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  List_VampireSurvivors_Objects_Pickups_Pickup *source;
  void *pvVar9;
  void *pvVar10;
  if ((bRam000000000864fa71 & 1) == 0) {
    bRam000000000864fa71 = 1;
    a1 = extraout_x1;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 != NULL) {
    source = pVVar3->_stagePickups;
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      a1 = extraout_x1_00;
    }
    puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pvVar9 = (void *)puVar4[5];
    if (pvVar9 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar10 = (void *)*puVar4;
      pvVar9 = (void *)object_new(_Func_Pickup__bool__TypeInfo);
      Func_object__bool____ctor
                (pvVar9,pvVar10,(int)_MI___c__ForceRepositionMerchants_b__435_0__,NULL);
      puVar4 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x28);
      *puVar4 = pvVar9;
    }
    pvVar10 = _MI_Where_Pickup___;
    plVar2 = Enumerable__Where_object_(source,pvVar9,_MI_Where_Pickup___);
    pvVar9 = (void *)object_new(_List_PickupCustomMerchant__TypeInfo);
    List_object____ctor(pvVar9,_MI_List_PickupCustomMerchant___ctor__);
    if (plVar2 != NULL) {
      lVar5 = *plVar2;
      uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _IEnumerable_Pickup__TypeInfo) {
            puVar4 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_07687390;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      pvVar10 = NULL;
      puVar4 = (undefined8 *)func_0x036c1bd8(plVar2);
LAB_07687390:
      plVar2 = (long *)(*(code *)*puVar4)(plVar2,puVar4[1]);
      do {
        if (plVar2 == NULL) {
          throw_null();
        }
        lVar5 = *plVar2;
        uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == _IEnumerator_TypeInfo) {
              puVar4 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
              goto LAB_0768741c;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        pvVar10 = NULL;
        puVar4 = (undefined8 *)func_0x036c1bd8(plVar2);
LAB_0768741c:
        uVar7 = (*(code *)*puVar4)(plVar2,puVar4[1]);
        if ((uVar7 & 1) == 0) {
          if (plVar2 == NULL) goto LAB_07687574;
          lVar5 = *plVar2;
          uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar7 == 0) goto LAB_0768754c;
          piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          goto LAB_07687534;
        }
        if (plVar2 == NULL) {
          throw_null();
        }
        lVar5 = *plVar2;
        uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == _IEnumerator_Pickup__TypeInfo) {
              puVar4 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
              goto LAB_07687480;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        pvVar10 = NULL;
        puVar4 = (undefined8 *)func_0x036c1bd8(plVar2);
LAB_07687480:
        self_00 = (UnityEngine_Component *)(*(code *)*puVar4)(plVar2,puVar4[1]);
        if (self_00 == NULL) {
          throw_null();
        }
        item = Component__GetComponent_object_(self_00,_MI_GetComponent_PickupCustomMerchant___);
        lVar5 = _MI_List_PickupCustomMerchant__Add__;
        if (pvVar9 == NULL) {
LAB_076875ac:
          throw_null();
        }
        lVar6 = *(long *)((long)pvVar9 + 0x10);
        *(int *)((long)pvVar9 + 0x1c) = *(int *)((long)pvVar9 + 0x1c) + 1;
        if (lVar6 == 0) goto LAB_076875ac;
        uVar1 = *(uint *)((long)pvVar9 + 0x18);
        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
          *(uint *)((long)pvVar9 + 0x18) = uVar1 + 1;
          *(void **)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = item;
        }
        else {
          pvVar10 = *(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70);
          List_object___AddWithResize(pvVar9,item,pvVar10);
        }
      } while( true );
    }
  }
  throw_null();
  while( true ) {
    uVar7 = uVar7 - 1;
    piVar8 = piVar8 + 4;
    if (uVar7 == 0) break;
LAB_07687534:
    if (*(long *)(piVar8 + -2) == _IDisposable_TypeInfo) {
      puVar4 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
      goto LAB_07687568;
    }
  }
LAB_0768754c:
  pvVar10 = NULL;
  puVar4 = (undefined8 *)func_0x036c1bd8(plVar2);
LAB_07687568:
  (*(code *)*puVar4)(plVar2,puVar4[1]);
LAB_07687574:
  Stage__PositionAllCustomMerchants(self,pvVar9,pvVar10);
  return;
}
//@@ 0767ec58 VampireSurvivors.Objects.Stage$$PositionAllCustomMerchants
void Stage__PositionAllCustomMerchants
               (Stage *self,void *spawnedMerchants,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  ArcadeSprite *self_00;
  CharacterController *self_01;
  UnityEngine_Transform *pUVar4;
  PlayerOptionsData *pVVar5;
  SuperTiled2Unity_SuperObject *superObject;
  SuperTiled2Unity_SuperCustomProperties *scp;
  Stage *extraout_x0;
  Stage *self_02;
  GameManager *pVVar6;
  undefined8 *puVar7;
  ArcadeTransform *pAVar8;
  long lVar9;
  List_VampireSurvivors_Objects_Pickups_Pickup *source;
  void *pvVar10;
  UnityEngine_Component *self_03;
  PickupMerchant *x;
  TilingTileset *self_04;
  int iVar11;
  void *pvVar12;
  void *self_05;
  void *object;
  float fVar13;
  float fVar14;
  Unity_Mathematics_float2 UVar15;
  UnityEngine_Vector2 UVar16;
  UnityEngine_Vector3 UVar17;
  long lStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long lStack_a0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  lStack_a0 = 0;
  pVVar6 = GM_TypeInfo->statics->Core;
  if (pVVar6 != NULL) {
    source = pVVar6->_stagePickups;
    if ((source == NULL) || (source->_size < 1)) {
      return;
    }
    puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pvVar10 = (void *)puVar7[6];
    if (pvVar10 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar12 = (void *)*puVar7;
      pvVar10 = (void *)object_new(_Func_Pickup__bool__TypeInfo);
      Func_object__bool____ctor
                (pvVar10,pvVar12,(int)_MI___c__PositionAllCustomMerchants_b__436_0__,NULL);
      puVar7 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x30);
      *puVar7 = pvVar10;
    }
    self_00 = Enumerable__FirstOrDefault_object_(source,pvVar10,_MI_FirstOrDefault_Pickup___);
    if (((self->_gameSessionData != NULL) &&
        (self_01 = self->_gameSessionData->ActiveCharacter,
        self_01 != NULL)) &&
       (pUVar4 = Component__get_transform((UnityEngine_Component *)self_01,NULL),
       pUVar4 != NULL)) {
      UVar17 = Transform__get_position(pUVar4,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar3 = Object__op_Inequality
                        ((UnityEngine_Object *)self_00,NULL,NULL);
      if (bVar3) {
        if ((self_00 == NULL) ||
           (pUVar4 = ArcadeSprite__get_CachedTrans(self_00,NULL),
           pUVar4 == NULL)) goto LAB_0767f3e8;
        UVar17 = Transform__get_position(pUVar4,NULL);
        UVar15 = float2__op_Implicit(UVar17._0_8_,NULL);
        if (self_00->body != NULL) {
          pAVar8 = self_00->body->_transform;
          if (pAVar8 == NULL) goto LAB_0767f3e8;
          (pAVar8->position).x = UVar15.x;
          (pAVar8->position).y = UVar15.y;
        }
        UVar16 = float2__op_Implicit(UVar15,NULL);
        fVar14 = UVar16.y;
        fVar13 = UVar16.x;
      }
      else {
        fVar13 = UVar17.x + 0.64;
        fVar14 = UVar17.y + 1.9;
      }
      pvVar10 = (void *)object_new(_List_float2__TypeInfo);
      List_float2____ctor(pvVar10,_MI_List_float2___ctor__);
      if (spawnedMerchants != NULL) {
        List_object___GetEnumerator(spawnedMerchants,_MI_List_PickupCustomMerchant__GetEnumerator__)
        ;
        lStack_a0 = lStack_b8;
LAB_0767efdc:
        do {
          bVar3 = Enumerator_object___MoveNext
                            ((int)&uStack_b0,_MI_Enumerator_PickupCustomMerchant__MoveNext__);
          lVar2 = lStack_a0;
          if (!bVar3) {
            Enumerator_object___Dispose
                      ((int)&uStack_b0,_MI_Enumerator_PickupCustomMerchant__Dispose__);
            return;
          }
          if (lStack_a0 == 0) {
            throw_null();
          }
          if (*(long *)(lStack_a0 + 0x168) == 0) {
            throw_null();
          }
          if (*(int *)(*(long *)(lStack_a0 + 0x168) + 0x10) != 0x100) {
LAB_0767f194:
            if (*(long *)(lVar2 + 0x168) == 0) {
              throw_null();
            }
            if (*(int *)(*(long *)(lVar2 + 0x168) + 0x10) == 0x2a) {
              if (self->_tilingTileset == NULL) {
                throw_null();
              }
              pvVar12 = TilingTileset__GetScriptsFromName
                                  (self->_tilingTileset,_STR__DISK_MRC_,_STR__Scripts_,NULL);
              if (pvVar12 == NULL) {
                throw_null();
              }
              superObject = List_object___get_Item(pvVar12,0,_MI_List_SuperObject__get_Item__);
              if (superObject == NULL) {
                throw_null();
              }
              scp = Component__GetComponent_object_
                              ((UnityEngine_Component *)superObject,
                               _MI_GetComponent_SuperCustomProperties___);
              if (self->_tilingTileset == NULL) {
                throw_null();
              }
              UVar16 = TilingTileset__GetSpawnPosFromSuperObject
                                 (self->_tilingTileset,superObject,scp,NULL);
              UVar15 = float2__op_Implicit(UVar16,NULL);
              func_0x06ec0df0((ulong)UVar15 & 0xffffffff,UVar15.y,lVar2,0);
            }
            else {
              x = self->TrouserMerchant;
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              pvVar12 = NULL;
              bVar3 = Object__op_Equality((UnityEngine_Object *)x,NULL,
                                          NULL);
              if (!bVar3) {
                iVar11 = 100;
                do {
                  UVar16.y = fVar14;
                  UVar16.x = fVar13;
                  UVar15 = float2__op_Implicit(UVar16,NULL);
                  UVar15 = MathUtils__RandomPointInAnnulus(UVar15,0.48,0.96,NULL);
                  self_02 = extraout_x0;
                  if (self->_hasTileSet == false) {
LAB_0767f2b4:
                    bVar3 = Stage__DoesNewPositionOverlapMerchants(self_02,pvVar10,UVar15,pvVar12);
                    if (!bVar3) {
                      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                      }
                      Debug__Log(_STR__We_found_a_valid_spawn_point_,NULL);
                      func_0x06ec0df0((ulong)UVar15 & 0xffffffff,UVar15.y,lVar2,0);
                      lVar2 = _MI_List_float2__Add__;
                      if (pvVar10 != NULL) {
                        lVar9 = *(long *)((long)pvVar10 + 0x10);
                        *(int *)((long)pvVar10 + 0x1c) = *(int *)((long)pvVar10 + 0x1c) + 1;
                        if (lVar9 != 0) {
                          uVar1 = *(uint *)((long)pvVar10 + 0x18);
                          if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                            lVar9 = lVar9 + (long)(int)uVar1 * 8;
                            *(uint *)((long)pvVar10 + 0x18) = uVar1 + 1;
                            *(float *)(lVar9 + 0x20) = UVar15.x;
                            *(float *)(lVar9 + 0x24) = UVar15.y;
                          }
                          else {
                            List_float2___AddWithResize
                                      (pvVar10,UVar15,
                                       *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70))
                            ;
                          }
                          break;
                        }
                      }
                      throw_null();
                    }
                  }
                  else {
                    self_04 = self->_tilingTileset;
                    UVar16 = float2__op_Implicit(UVar15,NULL);
                    if (self_04 == NULL) {
                      throw_null();
                    }
                    pvVar12 = NULL;
                    bVar3 = TilingTileset__IsPointWithinCollisionLayerWrapped
                                      (self_04,UVar16,false,NULL);
                    self_02 = (Stage *)(ulong)bVar3;
                    if (!bVar3) goto LAB_0767f2b4;
                  }
                  iVar11 = iVar11 + -1;
                } while (iVar11 != 0);
              }
            }
            goto LAB_0767efdc;
          }
          if (self->_playerOptions == NULL) {
            throw_null();
          }
          pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL);
          if (pVVar5 == NULL) {
            throw_null();
          }
          if (pVVar5->CollectedItems == NULL) {
            throw_null();
          }
          bVar3 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar5->CollectedItems,0xd3,
                             _MI_List_ItemType__Contains__);
          if (!bVar3) goto LAB_0767f194;
          if (self->_playerOptions == NULL) {
            throw_null();
          }
          pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL);
          if (pVVar5 == NULL) {
            throw_null();
          }
          if (pVVar5->CollectedItems == NULL) {
            throw_null();
          }
          bVar3 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar5->CollectedItems,0xe2,
                             _MI_List_ItemType__Contains__);
          if (bVar3) goto LAB_0767f194;
          if (self->_tilingTileset == NULL) {
LAB_0767f138:
            self_03 = NULL;
          }
          else {
            pvVar12 = TilingTileset__GetAllMerchants(self->_tilingTileset,NULL);
            puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
            self_05 = (void *)puVar7[7];
            if (self_05 == NULL) {
              if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
              }
              object = (void *)*puVar7;
              self_05 = (void *)object_new(
                                          _Func_Tuple_SuperObject__SuperCustomProperties___bool__TypeInfo
                                          );
              Func_object__bool____ctor
                        (self_05,object,(int)_MI___c__PositionAllCustomMerchants_b__436_1__,
                         NULL);
              puVar7 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x38);
              *puVar7 = self_05;
            }
            pvVar12 = Enumerable__FirstOrDefault_object_
                                (pvVar12,self_05,
                                 _MI_FirstOrDefault_Tuple_SuperObject__SuperCustomProperties____);
            if (pvVar12 == NULL) goto LAB_0767f138;
            self_03 = *(UnityEngine_Component **)((long)pvVar12 + 0x10);
          }
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar3 = Object__op_Inequality
                            ((UnityEngine_Object *)self_03,NULL,NULL);
          if (!bVar3) goto LAB_0767f194;
          if (self_03 == NULL) {
            throw_null();
          }
          pUVar4 = Component__get_transform(self_03,NULL);
          if (pUVar4 == NULL) {
            throw_null();
          }
          UVar17 = Transform__get_position(pUVar4,NULL);
          UVar15 = float2__op_Implicit(UVar17._0_8_,NULL);
          func_0x06ec0df0((ulong)UVar15 & 0xffffffff,UVar15.y,lVar2,0);
        } while( true );
      }
    }
  }
LAB_0767f3e8:
  throw_null();
}
//@@ 07687620 VampireSurvivors.Objects.Stage$$DoesNewPositionOverlapMerchants
bool Stage__DoesNewPositionOverlapMerchants
               (Stage *self,void *positionsToAvoid,
               Unity_Mathematics_float2 newPos,void *a3)
{
  bool bVar1;
  bool bVar2;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  if ((bRam000000000864fa73 & 1) == 0) {
    self = (Stage *)init_metadata(&MI_List_float2__GetEnumerator__);
    bRam000000000864fa73 = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  if (positionsToAvoid == NULL) {
    throw_null(self);
  }
  List_float2___GetEnumerator(positionsToAvoid,_MI_List_float2__GetEnumerator__);
  do {
    bVar1 = Enumerator_float2___MoveNext((int)&uStack_58,_MI_Enumerator_float2__MoveNext__);
    if (!bVar1) break;
    bVar2 = MathUtils__IsInsideCircle
                      ((float)uStack_48,uStack_48._4_4_,0.48,newPos.x,newPos.y,NULL);
  } while (!bVar2);
  Enumerator_float2___Dispose((int)&uStack_58,_MI_Enumerator_float2__Dispose__);
  return bVar1;
}
//@@ 07687778 VampireSurvivors.Objects.Stage$$.ctor
void Stage___ctor(Stage *self,void *a1)
{
  StageData_c *pVVar1;
  Objects_StageModifiers_c *pVVar2;
  List_int *self_00;
  StageData *pVVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar4;
  List_UnityEngine_Vector2 *pLVar5;
  List_VampireSurvivors_Objects_PizzaCircle *self_01;
  List_VampireSurvivors_Framework_Geom_Rectangle *self_02;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar6;
  List_Wilson_Objects_ITimeStoppable *self_03;
  List_UnityEngine_Collider2D *pLVar7;
  List_Nullable_int *pLVar8;
  List_VampireSurvivors_Objects_Weapons_Weapon *self_04;
  Objects_StageModifiers *self_05;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_06;
  List_VampireSurvivors_Objects_Pickups_Pickup *self_07;
  void *extraout_x1;
  undefined8 uVar9;
  if ((bRam000000000864fa74 & 1) == 0) {
    bRam000000000864fa74 = 1;
    a1 = extraout_x1;
  }
  uVar9 = _List_StageType__TypeInfo;
  self->_rebuildSpawnsCamDistThreshold = 0.032;
  self->_rebuildSpawnsMinTimeDelay = 0.25;
  self_00 = (List_int *)object_new(uVar9,a1);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)self_00,_MI_List_StageType___ctor__);
  self->_randomUnlockedStages = self_00;
  pVVar1 = StageData_TypeInfo;
  self->_maximum = 300;
  self->_defaultMaximum = 300;
  self->_minMultiplier = 1.0;
  self->_effectiveSpawnFrequency = 1000.0;
  pVVar3 = (StageData *)object_new(pVVar1);
  StageData___ctor(pVVar3,NULL);
  self->_stageData = pVVar3;
  pVVar3 = (StageData *)object_new(StageData_TypeInfo);
  StageData___ctor(pVVar3,NULL);
  self->_baseStageData = pVVar3;
  pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_StageType__Dictionary_int__JArray___TypeInfo);
  Dictionary_Int32Enum__object____ctor
            (pSVar4,_MI_Dictionary_StageType__Dictionary_int__JArray____ctor__);
  self->_stageDataByBiome = pSVar4;
  pLVar5 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
  List_Vector2____ctor(pLVar5,_MI_List_Vector2___ctor__);
  self->_enemySpawnLocations = pLVar5;
  pLVar5 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
  List_Vector2____ctor(pLVar5,_MI_List_Vector2___ctor__);
  self->_destructibleLocations = pLVar5;
  pLVar5 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
  List_Vector2____ctor(pLVar5,_MI_List_Vector2___ctor__);
  self->_cartLocations = pLVar5;
  pLVar5 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
  List_Vector2____ctor(pLVar5,_MI_List_Vector2___ctor__);
  self->_windowLocations = pLVar5;
  pLVar5 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
  List_Vector2____ctor(pLVar5,_MI_List_Vector2___ctor__);
  self->_pizzaLocations = pLVar5;
  self_01 = (List_VampireSurvivors_Objects_PizzaCircle *)object_new(_List_PizzaCircle__TypeInfo);
  List_object____ctor(self_01,_MI_List_PizzaCircle___ctor__);
  self->_pizzaCircles = self_01;
  pLVar5 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
  List_Vector2____ctor(pLVar5,_MI_List_Vector2___ctor__);
  self->_tiledPositions = pLVar5;
  self_02 = (List_VampireSurvivors_Framework_Geom_Rectangle *)object_new(_List_Rectangle__TypeInfo);
  List_object____ctor(self_02,_MI_List_Rectangle___ctor__);
  self->_noShadowLocations = self_02;
  self->_shadowsVisible = true;
  pLVar6 = (List_VampireSurvivors_Objects_Characters_EnemyController *)
           object_new(_List_EnemyController__TypeInfo);
  List_object____ctor(pLVar6,600,_MI_List_EnemyController___ctor__);
  self->_spawnedEnemies = pLVar6;
  self_03 = (List_Wilson_Objects_ITimeStoppable *)object_new(_List_ITimeStoppable__TypeInfo);
  List_object____ctor(self_03,100,_MI_List_ITimeStoppable___ctor__);
  self->_spawnedTimeStoppableInstances = self_03;
  pLVar7 = (List_UnityEngine_Collider2D *)object_new(_List_Collider2D__TypeInfo);
  List_object____ctor(pLVar7,_MI_List_Collider2D___ctor__);
  self->_enemySearchResults = pLVar7;
  pLVar7 = (List_UnityEngine_Collider2D *)object_new(_List_Collider2D__TypeInfo);
  List_object____ctor(pLVar7,_MI_List_Collider2D___ctor__);
  self->_overlapResults = pLVar7;
  self->_isCharmApplied = true;
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  self->_destructibleDirectionOverrideDir = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
  pLVar8 = (List_Nullable_int *)object_new(_List_Nullable_EnemyType___TypeInfo);
  List_Nullable_Int32Enum_____ctor
            ((System_Collections_Generic_List_T_ *)pLVar8,_MI_List_Nullable_EnemyType____ctor__);
  self->_enemyTypes = pLVar8;
  pLVar8 = (List_Nullable_int *)object_new(_List_Nullable_EnemyType___TypeInfo);
  List_Nullable_Int32Enum_____ctor
            ((System_Collections_Generic_List_T_ *)pLVar8,_MI_List_Nullable_EnemyType____ctor__);
  self->_bossTypes = pLVar8;
  pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_EnemyType__bool__TypeInfo);
  Dictionary_Int32Enum__bool____ctor(pSVar4,_MI_Dictionary_EnemyType__bool___ctor__);
  self->_enemyPoolStates = pSVar4;
  pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_EnemyType__bool__TypeInfo);
  Dictionary_Int32Enum__bool____ctor(pSVar4,_MI_Dictionary_EnemyType__bool___ctor__);
  self->_bossPoolStates = pSVar4;
  self_04 = (List_VampireSurvivors_Objects_Weapons_Weapon *)object_new(_List_Weapon__TypeInfo);
  List_object____ctor(self_04,_MI_List_Weapon___ctor__);
  self->StageHazardWeapons = self_04;
  uVar9 = NEON_fmov(0x3f800000,4);
  self->EnemyHealthMultiplier = 1.0;
  self->EnemySpeedMultiplier = 1.0;
  self->MaxDestructibles = 10;
  pVVar2 = StageModifiers_TypeInfo;
  self->_ShadowAlpha = (float)(int)uVar9;
  self->_SoleShadowAlpha = (float)(int)((ulong)uVar9 >> 0x20);
  self_05 = (Objects_StageModifiers *)object_new(pVVar2);
  StageModifiers___ctor(self_05,NULL);
  self->StageMods = self_05;
  uVar9 = _List_EnemyController__TypeInfo;
  self->BonusFrequencyModifier = 1.0;
  pLVar6 = (List_VampireSurvivors_Objects_Characters_EnemyController *)object_new(uVar9);
  List_object____ctor(pLVar6,_MI_List_EnemyController___ctor__);
  self->_queryEnemiesCache = pLVar6;
  self_06 = (List_VampireSurvivors_Objects_Characters_CharacterController *)
            object_new(_List_CharacterController__TypeInfo);
  List_object____ctor(self_06,_MI_List_CharacterController___ctor__);
  self->_queryPlayerCache = self_06;
  self_07 = (List_VampireSurvivors_Objects_Pickups_Pickup *)object_new(_List_Pickup__TypeInfo);
  List_object____ctor(self_07,_MI_List_Pickup___ctor__);
  self->_onScreenPickupsCache = self_07;
  self->_maxSafeAreaChecks = 0xfa;
  (self->rectOuterScale).x = 1.25;
  (self->rectOuterScale).y = 1.25;
  (self->rectInnerScale).x = 1.2;
  (self->rectInnerScale).y = 1.2;
  pLVar6 = (List_VampireSurvivors_Objects_Characters_EnemyController *)
           object_new(_List_EnemyController__TypeInfo);
  List_object____ctor(pLVar6,_MI_List_EnemyController___ctor__);
  self->_enemiesToCull = pLVar6;
  GameMonoBehaviour___ctor((GameMonoBehaviour *)self,NULL);
  return;
}
//@@ 07687e68 VampireSurvivors.Objects.Stage$$.cctor
void Stage___cctor(void *a0)
{
  System_String *pSVar1;
  uint uVar2;
  List_int *self;
  Array_int *pAVar3;
  long lVar4;
  self = (List_int *)object_new(_List_CharacterType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)self,_MI_List_CharacterType___ctor__)
  ;
  lVar4 = _MI_List_CharacterType__Add__;
  if (self != NULL) {
    pAVar3 = self->_items;
    self->_version = self->_version + 1;
    if (pAVar3 != NULL) {
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 1;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,1,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 2;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,2,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 3;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,3,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 4;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,4,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 0xb;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,0xb,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 6;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,6,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 7;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,7,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 0xd;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,0xd,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 0xf;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,0xf,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 5;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,5,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 0xe;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,0xe,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 0x10;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,0x10,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 9;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,9,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 10;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,10,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 0x1e;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,0x1e,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 0x28;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,0x28,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 0x13;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,0x13,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 0x15;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,0x15,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 0x12;
        self->_version = self->_version + 1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,0x12,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        lVar4 = _MI_List_CharacterType__Add__;
        pAVar3 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar3 == NULL) goto LAB_076888e0;
      }
      uVar2 = self->_size;
      if (uVar2 < (uint)pAVar3->length) {
        self->_size = uVar2 + 1;
        pAVar3->items[(int)uVar2] = 0x14;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self,0x14,
                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
      }
      Stage_TypeInfo->statics->_validStageCharacters = self;
      pSVar1 = _STR__Stage_SpawnEnemy_;
      Stage_TypeInfo->statics->PerformanceMode = false;
      uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,NULL);
      pSVar1 = _STR__FindClosestEnemy_;
      (Stage_TypeInfo->statics->MarkerSpawnEnemy).m_Ptr.m_value = (void *)(ulong)uVar2;
      uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,NULL);
      pSVar1 = _STR__HandleSpawning_;
      (Stage_TypeInfo->statics->MarkerFindClosestEnemy).m_Ptr.m_value = (void *)(ulong)uVar2;
      uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,NULL);
      pSVar1 = _STR__Stage_SpawnEnemyUnit_;
      (Stage_TypeInfo->statics->MarkerHandleSpawning).m_Ptr.m_value = (void *)(ulong)uVar2;
      uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,NULL);
      pSVar1 = _STR__Stage_SpawnEnemyUnit_Resolve_;
      (Stage_TypeInfo->statics->MarkerSpawnEnemyUnit).m_Ptr.m_value = (void *)(ulong)uVar2;
      uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,NULL);
      pSVar1 = _STR__Stage_UpdateCulling_;
      (Stage_TypeInfo->statics->MarkerSpawnEnemyResolve).m_Ptr.m_value = (void *)(ulong)uVar2;
      uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,NULL);
      pSVar1 = _STR__Stage_UpdateNormalSpawning_;
      (Stage_TypeInfo->statics->MarkerUpdateCulling).m_Ptr.m_value = (void *)(ulong)uVar2;
      uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,NULL);
      pSVar1 = _STR__Stage_DespawnEnemyIfOutsideRect_;
      (Stage_TypeInfo->statics->MarkerUpdateSpawning).m_Ptr.m_value = (void *)(ulong)uVar2;
      uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,NULL);
      (Stage_TypeInfo->statics->MarkerDespawnEnemyIfOutsideRect).m_Ptr.m_value =
           (void *)(ulong)uVar2;
      return;
    }
  }
LAB_076888e0:
  throw_null();
}
//@@ 07911fcc VampireSurvivors.Objects.Projectiles.Projectile$$get_ObjectsHit
void * Projectile__get_ObjectsHit(Projectile *self,void *a1)
{
  return self->_objectsHit;
}
//@@ 07911fd4 VampireSurvivors.Objects.Projectiles.Projectile$$get_ProjectileSpeed
float Projectile__get_ProjectileSpeed
                (Projectile *self,void *a1)
{
  Weapon *pVVar1;
  void *extraout_x1;
  float fVar2;
  float fVar3;
  if ((bRam0000000008650aa7 & 1) == 0) {
    bRam0000000008650aa7 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = self->_weapon;
  if (pVVar1 != NULL) {
    fVar2 = (float)(*pVVar1->klass->vt_PSpeed)(pVVar1,pVVar1->klass->mi_PSpeed);
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar3 = GameManager__get_ProjectileSpeed(NULL);
    return fVar2 * fVar3 * self->_speed;
  }
  throw_null(0,a1);
}
//@@ 07912060 VampireSurvivors.Objects.Projectiles.Projectile$$get_IndexInWeapon
int Projectile__get_IndexInWeapon(Projectile *self,void *a1)
{
  return self->_indexInWeapon;
}
//@@ 07912068 VampireSurvivors.Objects.Projectiles.Projectile$$get_Weapon
Weapon *
Projectile__get_Weapon(Projectile *self,void *a1)
{
  return self->_weapon;
}
//@@ 0790c490 VampireSurvivors.Objects.Projectiles.Projectile$$get_Velocity
UnityEngine_Vector2
Projectile__get_Velocity(Projectile *self,void *a1)
{
  UnityEngine_Vector2 UVar1;
  if (self->body != NULL) {
    UVar1 = float2__op_Implicit(self->body->_velocity,NULL);
    return UVar1;
  }
  throw_null();
}
//@@ 07912070 VampireSurvivors.Objects.Projectiles.Projectile$$set_Velocity
void Projectile__set_Velocity
               (Projectile *self,UnityEngine_Vector2 value,
               void *a2)
{
  BaseBody *pBVar1;
  Unity_Mathematics_float2 UVar2;
  pBVar1 = self->body;
  UVar2 = float2__op_Implicit(value,NULL);
  if (pBVar1 != NULL) {
    pBVar1->_velocity = UVar2;
    return;
  }
  throw_null();
}
//@@ 07905740 VampireSurvivors.Objects.Projectiles.Projectile$$Awake
void Projectile__Awake(Projectile *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  UnityEngine_SpriteRenderer *pUVar2;
  SpriteTrail *pVVar3;
  UnityEngine_Camera *pUVar4;
  pUVar1 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_Transform___);
  self->_cachedTransform = pUVar1;
  pUVar2 = Component__GetComponentInChildren_object_
                     ((UnityEngine_Component *)self,_MI_GetComponentInChildren_SpriteRenderer___);
  self->_renderer = pUVar2;
  pVVar3 = Component__GetComponentInChildren_object_
                     ((UnityEngine_Component *)self,_MI_GetComponentInChildren_SpriteTrail___);
  self->_spriteTrail = pVVar3;
  pUVar4 = Camera__get_main(NULL);
  self->_mainCamera = pUVar4;
  self->_bounceActivated = false;
  self->_sprite = (ArcadeSprite *)self;
  return;
}
//@@ 07912094 VampireSurvivors.Objects.Projectiles.Projectile$$OnUpdate
void Projectile__OnUpdate(Projectile *self,void *a1)
{
  void *a1_00;
  float fVar1;
  float fVar2;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  Projectile__CheckIfVisibleOnScreen(self,a1_00);
  fVar2 = self->_pauseWallChecksTimer;
  if (0.0 < fVar2) {
    fVar1 = PauseSystem__get_DeltaTime(NULL);
    self->_pauseWallChecksTimer = fVar2 - fVar1;
  }
  return;
}
//@@ 07904de4 VampireSurvivors.Objects.Projectiles.Projectile$$InitProjectile
void Projectile__InitProjectile
               (Projectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  Factory *self_00;
  Group *self_01;
  void *particleSystems;
  GameManager *pVVar4;
  Weapon *pVVar5;
  BaseBody *pBVar6;
  PhaserScene *pPVar7;
  PhysicsManager *pVVar8;
  VampireSurvivors_ParticleManager *self_02;
  SpriteTrail *x;
  Weapon **ppVVar9;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    self->_gameSessionData = pVVar4->_gameSessionData;
    self->_pool = pool;
    ppVVar9 = &self->_weapon;
    *ppVVar9 = weapon;
    self->_indexInWeapon = index;
    if (self->_objectsHit != NULL) {
      HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
      if (*ppVVar9 != NULL) {
        iVar3 = Weapon__get_Penetrating(*ppVVar9,NULL);
        pVVar5 = self->_weapon;
        self->_penetrating = iVar3;
        if (pVVar5 != NULL) {
          iVar3 = (*pVVar5->klass->vt_PBounces)(pVVar5,pVVar5->klass->mi_PBounces);
          pBVar6 = self->body;
          self->_bounces = iVar3;
          if (pBVar6 == NULL) {
            if (cRam000000000862ed14 == '\0') {
              cRam000000000862ed14 = '\x01';
            }
            pPVar7 = ArcadePhysics_TypeInfo->statics->s_scene;
            if ((pPVar7 == NULL) ||
               (self_00 = (Factory *)pPVar7->add, self_00 == NULL)) goto LAB_07905034;
            Factory__existing(self_00,(PhaserGameObject *)self,false,NULL);
            pBVar6 = self->body;
            if (pBVar6 == NULL) goto LAB_07905034;
          }
          cVar1 = cRam0000000008647718;
          pBVar6->_enable = true;
          if (cVar1 == '\0') {
            cRam0000000008647718 = '\x01';
          }
          pVVar8 = PhysicsManager_TypeInfo->statics->_sInstance;
          if ((pVVar8 != NULL) &&
             (self_01 = (Group *)pVVar8->_bulletGroup, self_01 != NULL)) {
            Group__add(self_01,(PhaserGameObject *)self->_sprite,NULL);
            x = self->_spriteTrail;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar2 = Object__op_Inequality
                              ((UnityEngine_Object *)x,NULL,NULL);
            if (bVar2) {
              if (self->_spriteTrail == NULL)
              goto LAB_07905034;
              SpriteTrail__Reset(self->_spriteTrail,NULL);
            }
            if (weapon != NULL) {
              Weapon__AddSpawnedProjectile(weapon,self,NULL);
              pVVar4 = GM_TypeInfo->statics->Core;
              if (pVVar4 != NULL) {
                self_02 = pVVar4->_particleManager;
                particleSystems =
                     Component__GetComponentsInChildren_object_
                               ((UnityEngine_Component *)self,
                                _MI_GetComponentsInChildren_ParticleSystem___);
                if (self_02 != NULL) {
                  ParticleManager__RegisterParticleSystem(self_02,particleSystems,NULL);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07905034:
  throw_null();
}
//@@ 079121b8 VampireSurvivors.Objects.Projectiles.Projectile$$SetNullTarget
void Projectile__SetNullTarget(Projectile *self,void *a1)
{
  self->_targetTransform = NULL;
  return;
}
//@@ 079121c4 VampireSurvivors.Objects.Projectiles.Projectile$$SetTarget
void Projectile__SetTarget
               (Projectile *self,UnityEngine_Transform *target,
               void *a2)
{
  self->_targetTransform = target;
  return;
}
//@@ 0790c4ac VampireSurvivors.Objects.Projectiles.Projectile$$SetVelocity
void Projectile__SetVelocity
               (Projectile *self,UnityEngine_Vector2 velocity,
               void *a2)
{
  BaseBody *pBVar1;
  Unity_Mathematics_float2 UVar2;
  if (self->_sprite != NULL) {
    pBVar1 = self->_sprite->body;
    UVar2 = float2__op_Implicit(velocity,NULL);
    if (pBVar1 != NULL) {
      pBVar1->_velocity = UVar2;
      return;
    }
  }
  throw_null();
}
//@@ 079068a8 VampireSurvivors.Objects.Projectiles.Projectile$$InternalUpdate
void Projectile__InternalUpdate(Projectile *self,void *a1)
{
  return;
}
//@@ 079121cc VampireSurvivors.Objects.Projectiles.Projectile$$HasAlreadyHitPickUpObject
bool Projectile__HasAlreadyHitPickUpObject
               (Projectile *self,void *damageable,void *a2)
{
  bool bVar1;
  if (self->_objectsHit != NULL) {
    bVar1 = HashSet_object___Contains
                      (self->_objectsHit,damageable,_MI_HashSet_IDamageable__Contains__);
    if (!bVar1) {
      if (self->_objectsHit == NULL) goto LAB_07912258;
      HashSet_object___Add(self->_objectsHit,damageable,_MI_HashSet_IDamageable__Add__);
    }
    return bVar1;
  }
LAB_07912258:
  throw_null();
}
//@@ 0791225c VampireSurvivors.Objects.Projectiles.Projectile$$HasAlreadyHitObject
bool Projectile__HasAlreadyHitObject
               (Projectile *self,void *damageable,void *a2)
{
  bool bVar1;
  if (self->_objectsHit != NULL) {
    bVar1 = HashSet_object___Contains
                      (self->_objectsHit,damageable,_MI_HashSet_IDamageable__Contains__);
    if (!bVar1) {
      if (self->_objectsHit == NULL) goto LAB_07912300;
      HashSet_object___Add(self->_objectsHit,damageable,_MI_HashSet_IDamageable__Add__);
      (*self->klass->vt_OnHasHitAnObject)(self,damageable,self->klass->mi_OnHasHitAnObject);
    }
    return bVar1;
  }
LAB_07912300:
  throw_null();
}
//@@ 07912304 VampireSurvivors.Objects.Projectiles.Projectile$$HasAlreadyHitPlayerObject
bool Projectile__HasAlreadyHitPlayerObject
               (Projectile *self,void *damageable,void *a2)
{
  bool bVar1;
  if (self->_objectsHit != NULL) {
    bVar1 = HashSet_object___Contains
                      (self->_objectsHit,damageable,_MI_HashSet_IDamageable__Contains__);
    if (!bVar1) {
      if (self->_objectsHit == NULL) goto LAB_079123a8;
      HashSet_object___Add(self->_objectsHit,damageable,_MI_HashSet_IDamageable__Add__);
      (*self->klass->vt_OnHasHitAnotherPlayerObject)
                (self,damageable,self->klass->mi_OnHasHitAnotherPlayerObject);
    }
    return bVar1;
  }
LAB_079123a8:
  throw_null();
}
//@@ 079123ac VampireSurvivors.Objects.Projectiles.Projectile$$AddObjectHit
void Projectile__AddObjectHit
               (Projectile *self,void *obj,void *a2)
{
  if (self->_objectsHit != NULL) {
    HashSet_object___Add(self->_objectsHit,obj,_MI_HashSet_IDamageable__Add__);
    return;
  }
  throw_null();
}
//@@ 07912404 VampireSurvivors.Objects.Projectiles.Projectile$$AngleFromTargetRadians
float Projectile__AngleFromTargetRadians
                (Projectile *self,UnityEngine_Transform *target
                ,UnityEngine_Transform *playerTransform,void *a3)
{
  bool bVar1;
  Stage *self_00;
  GameManager *pVVar2;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector3 UVar5;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)target,NULL);
  if (!bVar1) {
    if (((self->_weapon == NULL) ||
        (pVVar2 = self->_weapon->_gameMan, pVVar2 == NULL))
       || (self_00 = pVVar2->_stage, self_00 == NULL))
    goto LAB_079124d4;
    target = Stage__PickRandomEnemy(self_00,NULL);
  }
  if (playerTransform != NULL) {
    UVar4 = Transform__get_position(playerTransform,NULL);
    if (target != NULL) {
      UVar5 = Transform__get_position(target,NULL);
      fVar3 = (float)func_0x07bc5d20(UVar5.y - UVar4.y,UVar5.x - UVar4.x);
      return fVar3;
    }
  }
LAB_079124d4:
  throw_null();
}
//@@ 079124d8 VampireSurvivors.Objects.Projectiles.Projectile$$AngleFromTargetRadians
float Projectile__AngleFromTargetRadians
                (Projectile *self,
                Unity_Mathematics_float2 target,UnityEngine_Transform *playerTransform,void *a3)
{
  float fVar1;
  UnityEngine_Vector3 UVar2;
  if (playerTransform != NULL) {
    UVar2 = Transform__get_position(playerTransform,NULL);
    fVar1 = (float)func_0x07bc5d20(target.y - UVar2.y,target.x - UVar2.x);
    return fVar1;
  }
  throw_null();
}
//@@ 0790a81c VampireSurvivors.Objects.Projectiles.Projectile$$ApplyPlayerFacingVelocity
void Projectile__ApplyPlayerFacingVelocity
               (Projectile *self,
               UnityEngine_Vector3 playerDirection,bool rotate,void *a3)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  void *a2;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Quaternion value;
  UnityEngine_Vector2 velocity;
  fVar5 = playerDirection.y;
  fVar2 = playerDirection.x;
  if (cRam000000000862f4d2 == '\0') {
    cRam000000000862f4d2 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar4 = SQRT(playerDirection.z * playerDirection.z + fVar2 * fVar2 + fVar5 * fVar5);
  if (fVar4 <= 1e-05) {
    if (cRam000000000862ed10 == '\0') {
      cRam000000000862ed10 = '\x01';
    }
    fVar2 = **(float **)(_Vector3_TypeInfo + 0xb8);
    fVar5 = (*(float **)(_Vector3_TypeInfo + 0xb8))[1];
  }
  else {
    fVar2 = fVar2 / fVar4;
    fVar5 = fVar5 / fVar4;
  }
  bVar1 = false;
  if ((fVar5 == 0.0) && (bVar1 = false, !NAN(fVar2))) {
    bVar1 = fVar2 == 0.0;
  }
  fVar4 = 1.0;
  if (!bVar1) {
    fVar4 = fVar2;
  }
  fVar2 = (float)(*self->klass->vt_get_ProjectileSpeed)(self,self->klass->mi_get_ProjectileSpeed);
  fVar3 = (float)(*self->klass->vt_get_ProjectileSpeed)(self,self->klass->mi_get_ProjectileSpeed);
  velocity.y = fVar5 * fVar3;
  velocity.x = fVar4 * fVar2;
  Projectile__SetVelocity(self,velocity,a2);
  if (rotate) {
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    fVar2 = (float)func_0x07bc5d20(fVar5,fVar4);
    if (cRam000000000862ed11 == '\0') {
      cRam000000000862ed11 = '\x01';
    }
    value = Quaternion__AngleAxis
                      (fVar2 * 57.29578,
                       *(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                       NULL);
    if (self_00 != NULL) {
      Transform__set_rotation(self_00,value,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 0790c2cc VampireSurvivors.Objects.Projectiles.Projectile$$ApplyInversePlayerFacingVelocity
void Projectile__ApplyInversePlayerFacingVelocity
               (Projectile *self,
               UnityEngine_Vector3 playerDirection,bool rotate,void *a3)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  void *a2;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Quaternion value;
  UnityEngine_Vector2 velocity;
  fVar5 = playerDirection.y;
  fVar2 = playerDirection.x;
  if (cRam000000000862f4d2 == '\0') {
    cRam000000000862f4d2 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar4 = SQRT(playerDirection.z * playerDirection.z + fVar2 * fVar2 + fVar5 * fVar5);
  if (fVar4 <= 1e-05) {
    if (cRam000000000862ed10 == '\0') {
      cRam000000000862ed10 = '\x01';
    }
    fVar2 = **(float **)(_Vector3_TypeInfo + 0xb8);
    fVar5 = (*(float **)(_Vector3_TypeInfo + 0xb8))[1];
  }
  else {
    fVar2 = fVar2 / fVar4;
    fVar5 = fVar5 / fVar4;
  }
  bVar1 = false;
  if ((fVar5 == 0.0) && (bVar1 = false, !NAN(fVar2))) {
    bVar1 = fVar2 == 0.0;
  }
  fVar4 = 1.0;
  if (!bVar1) {
    fVar4 = fVar2;
  }
  fVar2 = (float)(*self->klass->vt_get_ProjectileSpeed)(self,self->klass->mi_get_ProjectileSpeed);
  fVar3 = (float)(*self->klass->vt_get_ProjectileSpeed)(self,self->klass->mi_get_ProjectileSpeed);
  velocity.y = -(fVar5 * fVar3);
  velocity.x = -(fVar4 * fVar2);
  Projectile__SetVelocity(self,velocity,a2);
  if (rotate) {
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    fVar2 = (float)func_0x07bc5d20(fVar5,fVar4);
    if (cRam000000000862ed11 == '\0') {
      cRam000000000862ed11 = '\x01';
    }
    value = Quaternion__AngleAxis
                      (fVar2 * 57.29578,
                       *(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                       NULL);
    if (self_00 != NULL) {
      Transform__set_rotation(self_00,value,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 0791253c VampireSurvivors.Objects.Projectiles.Projectile$$OnHasHitWallPhaser
void Projectile__OnHasHitWallPhaser
               (Projectile *self,PhaserTile *tile,void *a2)
{
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 0791254c VampireSurvivors.Objects.Projectiles.Projectile$$OnHasHitCollisionShapePhaser
void Projectile__OnHasHitCollisionShapePhaser
               (Projectile *self,PhaserGameObject *pObject,
               void *a2)
{
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 0791255c VampireSurvivors.Objects.Projectiles.Projectile$$CanExplode
bool Projectile__CanExplode(Projectile *self,void *a1)
{
  return false;
}
//@@ 07912564 VampireSurvivors.Objects.Projectiles.Projectile$$Explode
void Projectile__Explode(Projectile *self,Nullable_int position
                        ,void *a2)
{
  return;
}
//@@ 079120d8 VampireSurvivors.Objects.Projectiles.Projectile$$CheckIfVisibleOnScreen
void Projectile__CheckIfVisibleOnScreen
               (Projectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 UVar8;
  if (self->_isCullable == false) {
    return;
  }
  if ((self->_mainCamera != NULL) &&
     (self_00 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,NULL),
     self_00 != NULL)) {
    UVar7 = Transform__get_position(self_00,NULL);
    if (self->_mainCamera != NULL) {
      fVar1 = Camera__get_orthographicSize(self->_mainCamera,NULL);
      if (self->_mainCamera != NULL) {
        fVar2 = Camera__get_aspect(self->_mainCamera,NULL);
        if (self->_cachedTransform != NULL) {
          fVar2 = fVar1 * fVar2;
          fVar6 = UVar7.x - fVar2;
          UVar8 = Transform__get_position(self->_cachedTransform,NULL);
          fVar5 = UVar8.z;
          fVar4 = UVar8.y;
          fVar3 = UVar8.x;
          if (((fVar6 <= fVar3) && (fVar5 = fVar6 + fVar2 + fVar2, fVar3 < fVar5)) &&
             (fVar3 = UVar7.y - fVar1, fVar3 <= fVar4)) {
            fVar5 = fVar1 + fVar1;
            fVar3 = fVar3 + fVar5;
            if (fVar4 < fVar3) {
              return;
            }
          }
          (*self->klass->vt_Despawn)(fVar3,fVar4,fVar5,self,self->klass->mi_Despawn);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 079050c4 VampireSurvivors.Objects.Projectiles.Projectile$$Despawn
void Projectile__Despawn(Projectile *self,void *a1)
{
  Group *self_00;
  PhysicsManager *pVVar1;
  if (cRam0000000008647718 == '\0') {
    cRam0000000008647718 = '\x01';
  }
  pVVar1 = PhysicsManager_TypeInfo->statics->_sInstance;
  if (pVVar1 != NULL) {
    self_00 = (Group *)pVVar1->_bulletGroup;
    if (self_00 == NULL) goto LAB_07905158;
    Group__remove(self_00,(PhaserGameObject *)self->_sprite,NULL);
  }
  if (self->body != NULL) {
    self->body->_enable = false;
  }
  if (self->_weapon != NULL) {
    Weapon__DespawnProjectile(self->_weapon,self,NULL);
    if (self->_pool != NULL) {
      BulletPool__Return(self->_pool,self,NULL);
      return;
    }
  }
LAB_07905158:
  throw_null();
}
//@@ 07912568 VampireSurvivors.Objects.Projectiles.Projectile$$SetScaleToArea
void Projectile__SetScaleToArea
               (Projectile *self,float multiplier,void *a2)
{
  Weapon *pVVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  UnityEngine_Vector3 value;
  if (cRam000000000862eddc == '\0') {
    cRam000000000862eddc = '\x01';
    a2 = extraout_x1;
  }
  pVVar1 = self->_weapon;
  if (pVVar1 != NULL) {
    fVar3 = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x14);
    uVar4 = *(undefined8 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc);
    fVar2 = (float)(*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
    a2 = extraout_x1_00;
    if (self->_cachedTransform != NULL) {
      value.x = (float)uVar4 * fVar2 * multiplier;
      value.z = fVar3 * fVar2 * multiplier;
      value.y = (float)((ulong)uVar4 >> 0x20) * fVar2 * multiplier;
      Transform__set_localScale(self->_cachedTransform,value,NULL);
      return;
    }
  }
  throw_null(0,a2);
}
//@@ 0791260c VampireSurvivors.Objects.Projectiles.Projectile$$SetVelocityFromRotation
UnityEngine_Vector2
Projectile__SetVelocityFromRotation
          (Projectile *self,float rotation,float speed,void *a3
          )
{
  void *a2;
  UnityEngine_Vector2 velocity;
  UnityEngine_Vector2 UVar1;
  float fStack_28;
  float fStack_24;
  func_0x07bc5c80(&fStack_24,&fStack_28);
  velocity.y = fStack_24 * speed;
  velocity.x = fStack_28 * speed;
  Projectile__SetVelocity(self,velocity,a2);
  UVar1.y = fStack_24 * speed;
  UVar1.x = fStack_28 * speed;
  return UVar1;
}
//@@ 07909ad0 VampireSurvivors.Objects.Projectiles.Projectile$$TryFreeze
bool Projectile__TryFreeze
               (Projectile *self,void *target,void *a2)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  EnemyController *self_00;
  Weapon *pVVar4;
  UnityEngine_Transform *self_01;
  long lVar5;
  ulong uVar6;
  GameManager *pVVar7;
  int *piVar8;
  ArcanaManager *self_02;
  float duration;
  UnityEngine_Vector3 UVar9;
  if (self->_weapon == NULL) goto LAB_07909ce4;
  bVar1 = Weapon__CheckFreeze(self->_weapon,NULL);
  if (bVar1) {
    if (target == NULL) goto LAB_07909ce4;
    lVar5 = *(long *)target;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _IDamageable_TypeInfo) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar8 + 5) * 0x10 + 0x138);
          goto LAB_07909b8c;
        }
        uVar6 = uVar6 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(target,_IDamageable_TypeInfo,5);
LAB_07909b8c:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(target,puVar2[1]);
    if (pUVar3 == NULL) goto LAB_07909ce4;
    self_00 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_EnemyController___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)self_00,NULL,NULL);
    if (bVar1) {
      pVVar4 = self->_weapon;
      if (pVVar4 == NULL) goto LAB_07909ce4;
      duration = (float)(*pVVar4->klass->vt_PDuration)(pVVar4,pVVar4->klass->mi_PDuration);
      if ((self->_weapon == NULL) ||
         (self_00 == NULL)) goto LAB_07909ce4;
      bVar1 = EnemyController__Freeze(self_00,duration,self->_weapon->FreezeChance,NULL);
      if (!bVar1) goto LAB_07909c84;
    }
    if (self->_weapon == NULL) goto LAB_07909ce4;
    bVar1 = Weapon__HasActiveArcanaOfType(self->_weapon,0xc,NULL);
    if (bVar1) {
      if ((self->_weapon == NULL) ||
         (pVVar7 = self->_weapon->_gameMan, pVVar7 == NULL)
         ) {
LAB_07909ce4:
        throw_null();
      }
      lVar5 = *(long *)target;
      self_02 = pVVar7->_arcanaManager;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _IDamageable_TypeInfo) {
            puVar2 = (undefined8 *)(lVar5 + (long)(*piVar8 + 5) * 0x10 + 0x138);
            goto LAB_07909c9c;
          }
          uVar6 = uVar6 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar6 != 0);
      }
      puVar2 = (undefined8 *)func_0x036c1bd8(target,_IDamageable_TypeInfo,5);
LAB_07909c9c:
      pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(target,puVar2[1]);
      if (((pUVar3 == NULL) ||
          (self_01 = GameObject__get_transform(pUVar3,NULL),
          self_01 == NULL)) ||
         (UVar9 = Transform__get_position(self_01,NULL),
         self_02 == NULL)) goto LAB_07909ce4;
      ArcanaManager__TriggerColdExplosion(self_02,UVar9._0_8_,NULL);
    }
    bVar1 = true;
  }
  else {
LAB_07909c84:
    bVar1 = false;
  }
  return bVar1;
}
//@@ 07912660 VampireSurvivors.Objects.Projectiles.Projectile$$TryDefang
bool Projectile__TryDefang
               (Projectile *self,void *target,void *a2)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *self_00;
  EnemyController *self_01;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  if (self->_weapon != NULL) {
    bVar1 = Weapon__CheckDefang(self->_weapon,NULL);
    if (!bVar1) {
      return false;
    }
    if (target != NULL) {
      lVar3 = *(long *)target;
      uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar4 != 0) {
        piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar5 + -2) == _IDamageable_TypeInfo) {
            puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 5) * 0x10 + 0x138);
            goto LAB_07912720;
          }
          uVar4 = uVar4 - 1;
          piVar5 = piVar5 + 4;
        } while (uVar4 != 0);
      }
      puVar2 = (undefined8 *)func_0x036c1bd8(target,_IDamageable_TypeInfo,5);
LAB_07912720:
      self_00 = (UnityEngine_GameObject *)(*(code *)*puVar2)(target,puVar2[1]);
      if (self_00 != NULL) {
        self_01 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyController___);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)self_01,NULL,NULL);
        if (!bVar1) {
          return true;
        }
        if (self_01 != NULL) {
          bVar1 = EnemyController__DoDefang(self_01,-1.0,NULL);
          return bVar1;
        }
      }
    }
  }
  throw_null();
}
//@@ 07909acc VampireSurvivors.Objects.Projectiles.Projectile$$OnHasHitAnObject
void Projectile__OnHasHitAnObject
               (Projectile *self,void *other,void *a2)
{
  return;
}
//@@ 079127a4 VampireSurvivors.Objects.Projectiles.Projectile$$OnHasHitAnotherPlayerObject
void Projectile__OnHasHitAnotherPlayerObject
               (Projectile *self,void *other,void *a2)
{
  return;
}
//@@ 07912514 VampireSurvivors.Objects.Projectiles.Projectile$$AngleFromVelocity
float Projectile__AngleFromVelocity
                (Projectile *self,UnityEngine_Vector2 velocity,
                void *a2)
{
  float fVar1;
  fVar1 = (float)func_0x07bc5d20(velocity.y,velocity.x);
  return fVar1 * 57.29578;
}
//@@ 079127a8 VampireSurvivors.Objects.Projectiles.Projectile$$AngleFromVelocityRadians
float Projectile__AngleFromVelocityRadians
                (Projectile *self,UnityEngine_Vector2 velocity,
                void *a2)
{
  float fVar1;
  fVar1 = (float)func_0x07bc5d20(velocity.y,velocity.x);
  return fVar1;
}
//@@ 079127b8 VampireSurvivors.Objects.Projectiles.Projectile$$SetForNearestEnemy
UnityEngine_Transform *
Projectile__SetForNearestEnemy
          (Projectile *self,UnityEngine_Vector2 *v,void *a2)
{
  bool bVar1;
  EnemyController *self_00;
  UnityEngine_Transform *pUVar2;
  GameManager *pVVar3;
  Weapon *pVVar4;
  CharacterController *pVVar5;
  ArcadeTransform *pAVar6;
  BaseBody *pBVar7;
  Stage *self_01;
  float fVar8;
  float fVar9;
  float fVar10;
  Unity_Mathematics_float2 UVar11;
  UnityEngine_Vector3 UVar12;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self->_cachedTransform != NULL)) {
    self_01 = pVVar3->_stage;
    UVar12 = Transform__get_position(self->_cachedTransform,NULL);
    if (self_01 != NULL) {
      self_00 = Stage__FindClosestEnemy
                          (self_01,UVar12,false,3.4028235e+38,NULL,false,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,
                                  NULL);
      pVVar4 = self->_weapon;
      if (bVar1) {
        if ((pVVar4 != NULL) &&
           (pVVar5 = pVVar4->Owner,
           pVVar5 != NULL)) {
          fVar9 = (pVVar5->_lastFacingDirection).x;
          fVar10 = (pVVar5->_lastFacingDirection).y;
          if (cRam000000000862ef6c == '\0') {
            cRam000000000862ef6c = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar8 = SQRT(fVar9 * fVar9 + fVar10 * fVar10);
          if (fVar8 <= 1e-05) {
            if (cRam000000000862ef70 == '\0') {
              cRam000000000862ef70 = '\x01';
            }
            fVar9 = **(float **)(_Vector2_TypeInfo + 0xb8);
            fVar10 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
          }
          else {
            fVar9 = fVar9 / fVar8;
            fVar10 = fVar10 / fVar8;
          }
          bVar1 = false;
          if ((fVar10 == 0.0) && (bVar1 = false, !NAN(fVar9))) {
            bVar1 = fVar9 == 0.0;
          }
          fVar8 = 1.0;
          if (!bVar1) {
            fVar8 = fVar9;
          }
          fVar9 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                   (self,self->klass->mi_get_ProjectileSpeed);
          v->x = fVar8 * fVar9;
          fVar9 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                   (self,self->klass->mi_get_ProjectileSpeed);
          v->y = fVar10 * fVar9;
          return NULL;
        }
      }
      else if (((pVVar4 != NULL) &&
               (pVVar5 = pVVar4->Owner,
               pVVar5 != NULL)) &&
              (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar5,NULL),
              pUVar2 != NULL)) {
        UVar12 = Transform__get_position(pUVar2,NULL);
        UVar11 = float2__op_Implicit(UVar12._0_8_,NULL);
        if (pVVar5->body != NULL) {
          pAVar6 = pVVar5->body->_transform;
          if (pAVar6 == NULL) goto LAB_07912aec;
          (pAVar6->position).x = UVar11.x;
          (pAVar6->position).y = UVar11.y;
        }
        if ((self_00 != NULL) &&
           (pBVar7 = self_00->body, pBVar7 != NULL)) {
          fVar9 = (pBVar7->_position).x;
          fVar10 = (pBVar7->_position).y;
          if (cRam000000000862ef6c == '\0') {
            cRam000000000862ef6c = '\x01';
          }
          fVar9 = fVar9 - UVar11.x;
          fVar10 = fVar10 - UVar11.y;
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar8 = SQRT(fVar9 * fVar9 + fVar10 * fVar10);
          if (fVar8 <= 1e-05) {
            if (cRam000000000862ef70 == '\0') {
              cRam000000000862ef70 = '\x01';
            }
            fVar9 = **(float **)(_Vector2_TypeInfo + 0xb8);
            fVar10 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
          }
          else {
            fVar9 = fVar9 / fVar8;
            fVar10 = fVar10 / fVar8;
          }
          fVar8 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                   (self,self->klass->mi_get_ProjectileSpeed);
          v->x = fVar9 * fVar8;
          fVar9 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                   (self,self->klass->mi_get_ProjectileSpeed);
          v->y = fVar10 * fVar9;
          pUVar2 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
          return pUVar2;
        }
      }
    }
  }
LAB_07912aec:
  throw_null();
}
//@@ 07912af0 VampireSurvivors.Objects.Projectiles.Projectile$$AimForNearestEnemyToPlayer
UnityEngine_Transform *
Projectile__AimForNearestEnemyToPlayer
          (Projectile *self,bool rotate,void *a2)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  EnemyController *x;
  GameManager *pVVar3;
  ArcadeTransform *pAVar4;
  Stage *self_00;
  CharacterController *self_01;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector3 UVar5;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (((pVVar3 != NULL) &&
      (self->_weapon != NULL)) &&
     (self_01 = self->_weapon->Owner,
     self_01 != NULL)) {
    self_00 = pVVar3->_stage;
    pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL);
    if (pUVar2 != NULL) {
      UVar5 = Transform__get_position(pUVar2,NULL);
      v = float2__op_Implicit(UVar5._0_8_,NULL);
      if (self_01->body != NULL) {
        pAVar4 = self_01->body->_transform;
        if (pAVar4 == NULL) goto LAB_07912c5c;
        pAVar4->position = v;
      }
      UVar5 = VectorUtils__ToVector3(v,NULL);
      if (self_00 != NULL) {
        x = Stage__FindClosestEnemy(self_00,UVar5,true,3.4028235e+38,NULL,false,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
        if (bVar1) {
          return NULL;
        }
        if ((x != NULL) &&
           (x->_EnemyRenderer != NULL)) {
          pUVar2 = Component__get_transform((UnityEngine_Component *)x->_EnemyRenderer,NULL);
          (*self->klass->vt_ApplyInitialVelocity)
                    (self,pUVar2,self->_cachedTransform,rotate,0,0,
                     self->klass->mi_ApplyInitialVelocity);
          if (x->_EnemyRenderer != NULL) {
            pUVar2 = Component__get_transform
                               ((UnityEngine_Component *)x->_EnemyRenderer,NULL);
            return pUVar2;
          }
        }
      }
    }
  }
LAB_07912c5c:
  throw_null();
}
//@@ 07912c60 VampireSurvivors.Objects.Projectiles.Projectile$$AimForNearestEnemy
UnityEngine_Transform *
Projectile__AimForNearestEnemy
          (Projectile *self,bool rotate,void *a2)
{
  bool bVar1;
  EnemyController *x;
  UnityEngine_Transform *pUVar2;
  CharacterController *self_00;
  UnityEngine_Transform *pUVar3;
  void *a3;
  GameManager *pVVar4;
  Stage *self_01;
  UnityEngine_Vector3 UVar5;
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 != NULL) &&
     (self->_cachedTransform != NULL)) {
    self_01 = pVVar4->_stage;
    UVar5 = Transform__get_position(self->_cachedTransform,NULL);
    if (self_01 != NULL) {
      x = Stage__FindClosestEnemy(self_01,UVar5,true,3.4028235e+38,NULL,false,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      a3 = NULL;
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      if (bVar1) {
        if (self->_weapon != NULL) {
          UVar5._0_8_ = Weapon__GetPlayerCurrentDirection(self->_weapon,NULL);
          UVar5.z = 0.0;
          Projectile__ApplyPlayerFacingVelocity(self,UVar5,rotate,a3);
          return NULL;
        }
      }
      else if ((x != NULL) &&
              (x->_EnemyRenderer != NULL)) {
        pUVar2 = Component__get_transform((UnityEngine_Component *)x->_EnemyRenderer,NULL);
        if ((self->_weapon != NULL) &&
           (self_00 = self->_weapon->Owner,
           self_00 != NULL)) {
          pUVar3 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
          (*self->klass->vt_ApplyInitialVelocity)
                    (self,pUVar2,pUVar3,rotate,0,0,self->klass->mi_ApplyInitialVelocity);
          if (x->_EnemyRenderer != NULL) {
            pUVar2 = Component__get_transform
                               ((UnityEngine_Component *)x->_EnemyRenderer,NULL);
            return pUVar2;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07912dd0 VampireSurvivors.Objects.Projectiles.Projectile$$AimForNearestEnemyFrom
UnityEngine_Transform *
Projectile__AimForNearestEnemyFrom
          (Projectile *self,UnityEngine_Transform *targetT,
          bool rotate,Nullable_int customFromPosition,void *a4)
{
  bool bVar1;
  EnemyController *x;
  UnityEngine_Transform *pUVar2;
  void *a3;
  GameManager *pVVar3;
  Stage *self_00;
  UnityEngine_Vector3 UVar4;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self->_cachedTransform != NULL)) {
    self_00 = pVVar3->_stage;
    UVar4 = Transform__get_position(self->_cachedTransform,NULL);
    if (self_00 != NULL) {
      x = Stage__FindClosestEnemy(self_00,UVar4,true,3.4028235e+38,NULL,false,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      a3 = NULL;
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      if (bVar1) {
        if (self->_weapon != NULL) {
          UVar4._0_8_ = Weapon__GetPlayerCurrentDirection(self->_weapon,NULL);
          UVar4.z = 0.0;
          Projectile__ApplyPlayerFacingVelocity(self,UVar4,rotate,a3);
          return NULL;
        }
      }
      else if ((x != NULL) &&
              (x->_EnemyRenderer != NULL)) {
        pUVar2 = Component__get_transform((UnityEngine_Component *)x->_EnemyRenderer,NULL);
        (*self->klass->vt_ApplyInitialVelocity)
                  (self,pUVar2,targetT,rotate,customFromPosition,a4,
                   self->klass->mi_ApplyInitialVelocity);
        if (x->_EnemyRenderer != NULL) {
          pUVar2 = Component__get_transform((UnityEngine_Component *)x->_EnemyRenderer,NULL);
          return pUVar2;
        }
      }
    }
  }
  throw_null();
}
//@@ 07912f3c VampireSurvivors.Objects.Projectiles.Projectile$$AimForRandomEnemy
UnityEngine_Transform *
Projectile__AimForRandomEnemy
          (Projectile *self,bool rotate,void *a2)
{
  bool bVar1;
  Stage *self_00;
  UnityEngine_Transform *x;
  UnityEngine_Transform *pUVar2;
  void *a3;
  GameManager *pVVar3;
  CharacterController *pVVar4;
  UnityEngine_Vector3 playerDirection;
  if (((self->_weapon == NULL) ||
      (pVVar3 = self->_weapon->_gameMan, pVVar3 == NULL))
     || (self_00 = pVVar3->_stage, self_00 == NULL))
  goto LAB_07913070;
  x = Stage__PickRandomEnemy(self_00,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a3 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if (!bVar1) {
    if (self->_weapon == NULL) goto LAB_07913070;
    pVVar4 = self->_weapon->Owner;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    a3 = NULL;
    bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar4,NULL,NULL);
    if (!bVar1) {
      if ((self->_weapon != NULL) &&
         (pVVar4 = self->_weapon->Owner,
         pVVar4 != NULL)) {
        pUVar2 = Component__get_transform((UnityEngine_Component *)pVVar4,NULL);
        (*self->klass->vt_ApplyInitialVelocity)
                  (self,x,pUVar2,rotate,0,0,self->klass->mi_ApplyInitialVelocity);
        return x;
      }
      goto LAB_07913070;
    }
  }
  if (self->_weapon != NULL) {
    playerDirection._0_8_ = Weapon__GetPlayerCurrentDirection(self->_weapon,NULL);
    playerDirection.z = 0.0;
    Projectile__ApplyPlayerFacingVelocity(self,playerDirection,rotate,a3);
    return NULL;
  }
LAB_07913070:
  throw_null();
}
//@@ 07913074 VampireSurvivors.Objects.Projectiles.Projectile$$AimForRandomEnemyInScreen
UnityEngine_Transform *
Projectile__AimForRandomEnemyInScreen
          (Projectile *self,
          Geom_Rectangle *_rect,void *a2)
{
  Stage *pVVar1;
  UnityEngine_Transform *pUVar2;
  Weapon *pVVar3;
  pVVar3 = self->_weapon;
  if (_rect == NULL) {
    if (((pVVar3 != NULL) &&
        (pVVar3->_gameMan != NULL)) &&
       (pVVar1 = pVVar3->_gameMan->_stage, pVVar1 != NULL)) {
      pUVar2 = Stage__PickRandomEnemyInScreenBounds(pVVar1,NULL);
      return pUVar2;
    }
  }
  else if (((pVVar3 != NULL) &&
           (pVVar3->_gameMan != NULL)) &&
          (pVVar1 = pVVar3->_gameMan->_stage, pVVar1 != NULL)) {
    pUVar2 = Stage__PickRandomEnemyInRectBounds(pVVar1,_rect,NULL);
    return pUVar2;
  }
  throw_null();
}
//@@ 079130c4 VampireSurvivors.Objects.Projectiles.Projectile$$AimForRandomDirection
void Projectile__AimForRandomDirection
               (Projectile *self,bool rotate,void *a2)
{
  UnityEngine_Transform *self_00;
  void *a2_00;
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  UnityEngine_Quaternion value;
  UnityEngine_Vector2 velocity;
  fVar1 = Random__Range(0.0,6.2831855,NULL);
  if (cRam00000000086360f6 == '\0') {
    cRam00000000086360f6 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar3 = (double)func_0x07bc5d30((double)fVar1);
  if (cRam00000000086360f5 == '\0') {
    cRam00000000086360f5 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar4 = (double)func_0x07bc5d40((double)fVar1);
  fVar1 = (float)(*self->klass->vt_get_ProjectileSpeed)(self,self->klass->mi_get_ProjectileSpeed);
  fVar2 = (float)(*self->klass->vt_get_ProjectileSpeed)(self,self->klass->mi_get_ProjectileSpeed);
  velocity.y = fVar2 * (float)dVar3;
  velocity.x = fVar1 * (float)dVar4;
  Projectile__SetVelocity(self,velocity,a2_00);
  if (rotate) {
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    fVar1 = (float)func_0x07bc5d20((float)dVar3,(float)dVar4);
    if (cRam000000000862ed11 == '\0') {
      cRam000000000862ed11 = '\x01';
    }
    value = Quaternion__AngleAxis
                      (fVar1 * 57.29578,
                       *(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                       NULL);
    if (self_00 != NULL) {
      Transform__set_rotation(self_00,value,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 07913270 VampireSurvivors.Objects.Projectiles.Projectile$$ApplyInitialVelocity
void Projectile__ApplyInitialVelocity
               (Projectile *self,UnityEngine_Transform *target,
               UnityEngine_Transform *playerTransform,bool rotate,Nullable_int customFromPosition,
               void *a5)
{
  UnityEngine_Transform *self_00;
  void *a2;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Quaternion value;
  UnityEngine_Vector2 velocity;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector3 UVar7;
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  if (target != NULL) {
    UVar6 = Transform__get_position(target,NULL);
    fVar1 = UVar6.z;
    if (((ulong)customFromPosition & 0xff) == 0) {
      if (playerTransform == NULL) goto LAB_079134c4;
      UVar7 = Transform__get_position(playerTransform,NULL);
      fVar1 = UVar7.z;
      fVar3 = UVar7.y;
      fVar2 = UVar7.x;
      fVar5 = fVar3;
      fVar4 = fVar2;
    }
    else {
      fVar2 = UVar6.x;
      fVar3 = UVar6.y;
      fVar5 = SUB84(a5,0);
      fVar4 = (float)customFromPosition.value;
    }
    if (cRam000000000862ef6c == '\0') {
      cRam000000000862ef6c = '\x01';
    }
    fVar4 = UVar6.x - fVar4;
    fVar5 = UVar6.y - fVar5;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar1 = SQRT(fVar4 * fVar4 + fVar5 * fVar5);
    if (fVar1 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
      }
      fVar4 = **(float **)(_Vector2_TypeInfo + 0xb8);
      fVar5 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
    }
    else {
      fVar4 = fVar4 / fVar1;
      fVar5 = fVar5 / fVar1;
    }
    fVar1 = (float)(*self->klass->vt_get_ProjectileSpeed)(self,self->klass->mi_get_ProjectileSpeed);
    fVar2 = (float)(*self->klass->vt_get_ProjectileSpeed)(self,self->klass->mi_get_ProjectileSpeed);
    velocity.y = fVar5 * fVar2;
    velocity.x = fVar4 * fVar1;
    Projectile__SetVelocity(self,velocity,a2);
    if (!rotate) {
      return;
    }
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    fVar1 = (float)func_0x07bc5d20(fVar5,fVar4);
    if (cRam000000000862ed11 == '\0') {
      cRam000000000862ed11 = '\x01';
    }
    value = Quaternion__AngleAxis
                      (fVar1 * 57.29578,
                       *(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                       NULL);
    if (self_00 != NULL) {
      Transform__set_rotation(self_00,value,NULL);
      return;
    }
  }
LAB_079134c4:
  throw_null();
}
//@@ 079134c8 VampireSurvivors.Objects.Projectiles.Projectile$$ApplyAngleVelocity
void Projectile__ApplyAngleVelocity
               (Projectile *self,float angleAim,bool rotate,
               void *a3)
{
  UnityEngine_Transform *self_00;
  void *a2;
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  UnityEngine_Quaternion value;
  UnityEngine_Vector2 velocity;
  if (cRam00000000086360f6 == '\0') {
    cRam00000000086360f6 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar3 = (double)func_0x07bc5d30((double)angleAim);
  if (cRam00000000086360f5 == '\0') {
    cRam00000000086360f5 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar4 = (double)func_0x07bc5d40((double)angleAim);
  fVar1 = (float)(*self->klass->vt_get_ProjectileSpeed)(self,self->klass->mi_get_ProjectileSpeed);
  fVar2 = (float)(*self->klass->vt_get_ProjectileSpeed)(self,self->klass->mi_get_ProjectileSpeed);
  velocity.y = fVar2 * (float)dVar3;
  velocity.x = fVar1 * (float)dVar4;
  Projectile__SetVelocity(self,velocity,a2);
  if (rotate) {
    self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
    fVar1 = (float)func_0x07bc5d20((float)dVar3,(float)dVar4);
    if (cRam000000000862ed11 == '\0') {
      cRam000000000862ed11 = '\x01';
    }
    value = Quaternion__AngleAxis
                      (fVar1 * 57.29578,
                       *(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                       NULL);
    if (self_00 != NULL) {
      Transform__set_rotation(self_00,value,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 07913660 VampireSurvivors.Objects.Projectiles.Projectile$$RotateTowardsEnemy
float Projectile__RotateTowardsEnemy(Projectile *self,void *a1)
{
  bool bVar1;
  EnemyController *self_00;
  CharacterController *self_01;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *self_02;
  GameManager *pVVar3;
  ArcadeTransform *pAVar4;
  Stage *self_03;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Quaternion value;
  Unity_Mathematics_float2 UVar8;
  UnityEngine_Vector3 UVar9;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self->_cachedTransform != NULL)) {
    self_03 = pVVar3->_stage;
    UVar9 = Transform__get_position(self->_cachedTransform,NULL);
    if (self_03 != NULL) {
      self_00 = Stage__FindClosestEnemy
                          (self_03,UVar9,true,3.4028235e+38,NULL,false,NULL);
      if ((self->_weapon != NULL) &&
         (self_01 = self->_weapon->Owner,
         self_01 != NULL)) {
        pUVar2 = Component__get_transform((UnityEngine_Component *)self_01,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,
                                    NULL);
        if (bVar1) {
          return 0.0;
        }
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        if ((self_00 != NULL) &&
           (self_02 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL),
           self_02 != NULL)) {
          UVar9 = Transform__get_position(self_02,NULL);
          UVar8 = float2__op_Implicit(UVar9._0_8_,NULL);
          if (self_00->body != NULL) {
            pAVar4 = self_00->body->_transform;
            if (pAVar4 == NULL) goto LAB_079138ec;
            (pAVar4->position).x = UVar8.x;
            (pAVar4->position).y = UVar8.y;
          }
          if (pUVar2 != NULL) {
            UVar9 = Transform__get_position(pUVar2,NULL);
            if (cRam000000000862ef6c == '\0') {
              cRam000000000862ef6c = '\x01';
            }
            fVar6 = UVar8.x - UVar9.x;
            fVar7 = UVar8.y - UVar9.y;
            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            }
            fVar5 = SQRT(fVar6 * fVar6 + fVar7 * fVar7);
            if (fVar5 <= 1e-05) {
              if (cRam000000000862ef70 == '\0') {
                cRam000000000862ef70 = '\x01';
              }
              fVar6 = **(float **)(_Vector2_TypeInfo + 0xb8);
              fVar7 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
            }
            else {
              fVar6 = fVar6 / fVar5;
              fVar7 = fVar7 / fVar5;
            }
            fVar7 = (float)func_0x07bc5d20(fVar7,fVar6);
            pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
            if (cRam000000000862ed11 == '\0') {
              cRam000000000862ed11 = '\x01';
            }
            value = Quaternion__AngleAxis
                              (fVar7 * 57.29578,
                               *(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),
                               NULL);
            if (pUVar2 != NULL) {
              Transform__set_rotation(pUVar2,value,NULL);
              return fVar7 * 57.29578;
            }
          }
        }
      }
    }
  }
LAB_079138ec:
  throw_null();
}
//@@ 079138f0 VampireSurvivors.Objects.Projectiles.Projectile$$GetDamaged
void Projectile__GetDamaged
               (Projectile *self,float value,int showHitVfx,
               float damageKnockBack,int weaponType,bool hasKb,int damageType,void *a7)
{
  return;
}
//@@ 079138f4 VampireSurvivors.Objects.Projectiles.Projectile$$OnGetDamaged
void Projectile__OnGetDamaged
               (Projectile *self,int hitVfxType,bool hasKb,
               void *a3)
{
  return;
}
//@@ 079138f8 VampireSurvivors.Objects.Projectiles.Projectile$$IsUnitDead
bool Projectile__IsUnitDead(Projectile *self,void *a1)
{
  return false;
}
//@@ 07913900 VampireSurvivors.Objects.Projectiles.Projectile$$MaxHp
float Projectile__MaxHp(Projectile *self,void *a1)
{
  return 1.0;
}
//@@ 07913908 VampireSurvivors.Objects.Projectiles.Projectile$$CurrentHealth
float Projectile__CurrentHealth(Projectile *self,void *a1)
{
  return 1.0;
}
//@@ 07913910 VampireSurvivors.Objects.Projectiles.Projectile$$GetGameObject
UnityEngine_GameObject *
Projectile__GetGameObject(Projectile *self,void *a1)
{
  UnityEngine_GameObject *pUVar1;
  pUVar1 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  return pUVar1;
}
//@@ 07913918 VampireSurvivors.Objects.Projectiles.Projectile$$GiveReward
void Projectile__GiveReward
               (Projectile *self,void *onRewardGiven,void *a2)
{
  return;
}
//@@ 0791391c VampireSurvivors.Objects.Projectiles.Projectile$$AlphaFromScale
float Projectile__AlphaFromScale
                (Projectile *self,float weaponArea,
                float maxScale,float minAlpha,void *a4)
{
  if (weaponArea <= maxScale) {
    minAlpha = (1.0 - (weaponArea + -1.0) / maxScale) * (1.0 - minAlpha) + minAlpha;
  }
  return minAlpha;
}
//@@ 079053a0 VampireSurvivors.Objects.Projectiles.Projectile$$.ctor
void Projectile___ctor(Projectile *self,void *a1)
{
  undefined8 uVar1;
  void *self_00;
  void *extraout_x1;
  if ((bRam0000000008650ab8 & 1) == 0) {
    bRam0000000008650ab8 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _HashSet_IDamageable__TypeInfo;
  self->_speed = 1.0;
  self->_isCullable = true;
  self_00 = (void *)object_new(uVar1,a1);
  HashSet_object____ctor(self_00,_MI_HashSet_IDamageable___ctor__);
  self->_objectsHit = self_00;
  ArcadeSprite___ctor((ArcadeSprite *)self,NULL);
  return;
}
//@@ 07913950 VampireSurvivors.Objects.Projectiles.Projectile$$.cctor
void Projectile___cctor(void *a0)
{
  uint uVar1;
  uVar1 = ProfilerUnsafeUtility__CreateMarker(_STR__Projectile_InitProjectile_,1,0,0,NULL);
  (Projectile_TypeInfo->statics->_markerInitProjectile).m_Ptr.m_value = (void *)(ulong)uVar1;
  return;
}
//@@ 07a9a3b8 VampireSurvivors.Objects.Weapons.Weapon$$get_ProjectilePoolSize
int Weapon__get_ProjectilePoolSize(Weapon *self,void *a1)
{
  return 0x14;
}
//@@ 07a9a3c0 VampireSurvivors.Objects.Weapons.Weapon$$get_ProjectileGroup
PhysicsGroup * Weapon__get_ProjectileGroup(Weapon *self,void *a1)
{
  return (PhysicsGroup *)self->_projectilePool;
}
//@@ 07a9a3c8 VampireSurvivors.Objects.Weapons.Weapon$$get_SpawnedProjectiles
void * Weapon__get_SpawnedProjectiles(Weapon *self,void *a1)
{
  return self->_spawnedProjectiles;
}
//@@ 07a9a3d0 VampireSurvivors.Objects.Weapons.Weapon$$get_GameMan
GameManager *
Weapon__get_GameMan(Weapon *self,void *a1)
{
  return self->_gameMan;
}
//@@ 07a94b54 VampireSurvivors.Objects.Weapons.Weapon$$get_VfxType
int Weapon__get_VfxType(Weapon *self,void *a1)
{
  if (self->_currentWeaponData != NULL) {
    return self->_currentWeaponData->hitVFX;
  }
  return 1;
}
//@@ 07a9a3d8 VampireSurvivors.Objects.Weapons.Weapon$$get_StatsInflictedDamage
float Weapon__get_StatsInflictedDamage(Weapon *self,void *a1)
{
  return self->StatsInflictedDamage;
}
//@@ 07a9a3e0 VampireSurvivors.Objects.Weapons.Weapon$$set_StatsInflictedDamage
void Weapon__set_StatsInflictedDamage
               (Weapon *self,float value,void *a2)
{
  self->StatsInflictedDamage = value;
  return;
}
//@@ 07a9a3e8 VampireSurvivors.Objects.Weapons.Weapon$$get_StatsLifetime
float Weapon__get_StatsLifetime(Weapon *self,void *a1)
{
  return self->StatsLifetime;
}
//@@ 07a9a3f0 VampireSurvivors.Objects.Weapons.Weapon$$set_StatsLifetime
void Weapon__set_StatsLifetime(Weapon *self,float value,void *a2)
{
  self->StatsLifetime = value;
  return;
}
//@@ 07a9a3f8 VampireSurvivors.Objects.Weapons.Weapon$$get_Chance
float Weapon__get_Chance(Weapon *self,void *a1)
{
  if (self->_currentWeaponData != NULL) {
    return self->_currentWeaponData->chance;
  }
  throw_null();
}
//@@ 07a9a410 VampireSurvivors.Objects.Weapons.Weapon$$IsPowerup
bool Weapon__IsPowerup(Weapon *self,void *a1)
{
  return false;
}
//@@ 07a9a418 VampireSurvivors.Objects.Weapons.Weapon$$StatsGetDps
float Weapon__StatsGetDps(Weapon *self,void *a1)
{
  if ((self->StatsLifetime != 0.0) && (self->StatsInflictedDamage != 0.0)) {
    return self->StatsInflictedDamage / self->StatsLifetime;
  }
  return 0.0;
}
//@@ 07a9a440 VampireSurvivors.Objects.Weapons.Weapon$$get_Penetrating
int Weapon__get_Penetrating(Weapon *self,void *a1)
{
  if (self->_currentWeaponData != NULL) {
    return self->_currentWeaponData->penetrating;
  }
  throw_null();
}
//@@ 07a9a458 VampireSurvivors.Objects.Weapons.Weapon$$set_Penetrating
void Weapon__set_Penetrating(Weapon *self,int value,void *a2)
{
  if (self->_currentWeaponData != NULL) {
    self->_currentWeaponData->penetrating = value;
    return;
  }
  throw_null();
}
//@@ 07a9a470 VampireSurvivors.Objects.Weapons.Weapon$$get_Interval
float Weapon__get_Interval(Weapon *self,void *a1)
{
  if (self->_currentWeaponData != NULL) {
    return self->_currentWeaponData->interval;
  }
  throw_null();
}
//@@ 07a9a488 VampireSurvivors.Objects.Weapons.Weapon$$set_Interval
void Weapon__set_Interval(Weapon *self,float value,void *a2)
{
  if (self->_currentWeaponData != NULL) {
    self->_currentWeaponData->interval = value;
    return;
  }
  throw_null();
}
//@@ 07a9a4a0 VampireSurvivors.Objects.Weapons.Weapon$$get_Duration
float Weapon__get_Duration(Weapon *self,void *a1)
{
  WeaponData *pVVar1;
  float fVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam0000000008651614 & 1) == 0) {
    auVar3 = init_metadata(&MI_Nullable_float__get_HasValue__);
    bRam0000000008651614 = 1;
  }
  pVVar1 = self->_currentWeaponData;
  if (pVVar1 != NULL) {
    fVar2 = 1000.0;
    if ((pVVar1->duration).hasValue != false) {
      fVar2 = (pVVar1->duration).value;
    }
    return fVar2;
  }
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 07a9a508 VampireSurvivors.Objects.Weapons.Weapon$$get_RepeatInterval
float Weapon__get_RepeatInterval(Weapon *self,void *a1)
{
  if (self->_currentWeaponData != NULL) {
    return self->_currentWeaponData->repeatInterval;
  }
  throw_null();
}
//@@ 07a9a520 VampireSurvivors.Objects.Weapons.Weapon$$get_CurrentWeaponData
WeaponData *
Weapon__get_CurrentWeaponData(Weapon *self,void *a1)
{
  return self->_currentWeaponData;
}
//@@ 07a9a528 VampireSurvivors.Objects.Weapons.Weapon$$get_DamageType
int Weapon__get_DamageType(Weapon *self,void *a1)
{
  if (self->_currentWeaponData != NULL) {
    return self->_currentWeaponData->damageType;
  }
  throw_null();
}
//@@ 07a9a540 VampireSurvivors.Objects.Weapons.Weapon$$get_HitBoxDelay
float Weapon__get_HitBoxDelay(Weapon *self,void *a1)
{
  WeaponData *pVVar1;
  float fVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam0000000008651615 & 1) == 0) {
    auVar3 = init_metadata(&MI_Nullable_float__get_HasValue__);
    bRam0000000008651615 = 1;
  }
  pVVar1 = self->_currentWeaponData;
  if (pVVar1 != NULL) {
    fVar2 = 1000.0;
    if ((pVVar1->hitBoxDelay).hasValue != false) {
      fVar2 = (pVVar1->hitBoxDelay).value;
    }
    return fVar2;
  }
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 07a9a5a8 VampireSurvivors.Objects.Weapons.Weapon$$get_Knockback
float Weapon__get_Knockback(Weapon *self,void *a1)
{
  bool bVar1;
  CharacterController *pVVar2;
  undefined8 uVar3;
  WeaponData *pVVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  auVar8._8_8_ = a1;
  auVar8._0_8_ = self;
  if ((bRam0000000008651616 & 1) == 0) {
    auVar8 = init_metadata(&MI_Nullable_float__get_HasValue__);
    bRam0000000008651616 = 1;
  }
  uVar3 = auVar8._0_8_;
  pVVar4 = self->_currentWeaponData;
  if (pVVar4 != NULL) {
    bVar1 = (pVVar4->knockback).hasValue;
    fVar7 = (pVVar4->knockback).value;
    if (pVVar4->isMelee == false) {
      fVar5 = 1.0;
    }
    else {
      pVVar2 = self->Owner;
      uVar3 = 0;
      if (pVVar2 == NULL)
      goto LAB_07a9a63c;
      fVar5 = (float)(*pVVar2->klass->vt_get_AstartesKnockbackModifier)
                               (pVVar2,pVVar2->klass->mi_get_AstartesKnockbackModifier);
    }
    fVar6 = 5.0;
    if (bVar1 != false) {
      fVar6 = fVar7;
    }
    return fVar6 * fVar5;
  }
LAB_07a9a63c:
  throw_null(uVar3,auVar8._8_8_);
}
//@@ 07a9a640 VampireSurvivors.Objects.Weapons.Weapon$$get_PlayerOptions
PlayerOptions *
Weapon__get_PlayerOptions(Weapon *self,void *a1)
{
  return self->_playerOptions;
}
//@@ 07a9a648 VampireSurvivors.Objects.Weapons.Weapon$$get_CanCrit
bool Weapon__get_CanCrit(Weapon *self,void *a1)
{
  return self->CanCrit;
}
//@@ 07a9a650 VampireSurvivors.Objects.Weapons.Weapon$$set_CanCrit
void Weapon__set_CanCrit(Weapon *self,bool value,void *a2)
{
  self->CanCrit = value;
  return;
}
//@@ 07a9a658 VampireSurvivors.Objects.Weapons.Weapon$$get_CritChancesArray
void * Weapon__get_CritChancesArray(Weapon *self,void *a1)
{
  return self->_critChancesArray;
}
//@@ 07a9a660 VampireSurvivors.Objects.Weapons.Weapon$$get_FreezeChance
float Weapon__get_FreezeChance(Weapon *self,void *a1)
{
  return self->FreezeChance;
}
//@@ 07a9a668 VampireSurvivors.Objects.Weapons.Weapon$$set_FreezeChance
void Weapon__set_FreezeChance(Weapon *self,float value,void *a2)
{
  self->FreezeChance = value;
  return;
}
//@@ 07a9a670 VampireSurvivors.Objects.Weapons.Weapon$$get_DefangChance
float Weapon__get_DefangChance(Weapon *self,void *a1)
{
  return self->_defangChance;
}
//@@ 07a9a678 VampireSurvivors.Objects.Weapons.Weapon$$set_DefangChance
void Weapon__set_DefangChance(Weapon *self,float value,void *a2)
{
  self->_defangChance = value;
  return;
}
//@@ 07a9a680 VampireSurvivors.Objects.Weapons.Weapon$$get_CritIndex
int Weapon__get_CritIndex(Weapon *self,void *a1)
{
  return self->_critIndex;
}
//@@ 07a9a688 VampireSurvivors.Objects.Weapons.Weapon$$set_CritIndex
void Weapon__set_CritIndex(Weapon *self,int value,void *a2)
{
  self->_critIndex = value;
  return;
}
//@@ 07a986c4 VampireSurvivors.Objects.Weapons.Weapon$$get_PlayerPos
UnityEngine_Vector2 Weapon__get_PlayerPos(Weapon *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  CharacterController *self_01;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  self_01 = self->Owner;
  if ((self_01 != NULL) &&
     (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
     self_00 != NULL)) {
    UVar3 = Transform__get_position(self_00,NULL);
    v = float2__op_Implicit(UVar3._0_8_,NULL);
    if (self_01->body != NULL) {
      pAVar1 = self_01->body->_transform;
      if (pAVar1 == NULL) goto LAB_07a98710;
      pAVar1->position = v;
    }
    UVar2 = float2__op_Implicit(v,NULL);
    return UVar2;
  }
LAB_07a98710:
  throw_null();
}
//@@ 07a9a690 VampireSurvivors.Objects.Weapons.Weapon$$get_TotalTime
float Weapon__get_TotalTime(Weapon *self,void *a1)
{
  return self->TotalTime;
}
//@@ 07a9a698 VampireSurvivors.Objects.Weapons.Weapon$$set_TotalTime
void Weapon__set_TotalTime(Weapon *self,float value,void *a2)
{
  self->TotalTime = value;
  return;
}
//@@ 07a9a6a0 VampireSurvivors.Objects.Weapons.Weapon$$get_LimitBreakLevel
int Weapon__get_LimitBreakLevel(Weapon *self,void *a1)
{
  return self->LimitBreakLevel;
}
//@@ 07a9a6a8 VampireSurvivors.Objects.Weapons.Weapon$$set_LimitBreakLevel
void Weapon__set_LimitBreakLevel(Weapon *self,int value,void *a2)
{
  self->LimitBreakLevel = value;
  return;
}
//@@ 07a9a6b0 VampireSurvivors.Objects.Weapons.Weapon$$get_SkipAddingEvolution
bool Weapon__get_SkipAddingEvolution(Weapon *self,void *a1)
{
  return self->_skipAddingEvolution;
}
//@@ 07a9a6b8 VampireSurvivors.Objects.Weapons.Weapon$$set_SkipAddingEvolution
void Weapon__set_SkipAddingEvolution
               (Weapon *self,bool value,void *a2)
{
  self->_skipAddingEvolution = value;
  return;
}
//@@ 07a9a6c0 VampireSurvivors.Objects.Weapons.Weapon$$get_SkipAddingNormalWeapon
bool Weapon__get_SkipAddingNormalWeapon(Weapon *self,void *a1)
{
  return self->SkipAddingNormalWeapon;
}
//@@ 07a9a6c8 VampireSurvivors.Objects.Weapons.Weapon$$set_SkipAddingNormalWeapon
void Weapon__set_SkipAddingNormalWeapon
               (Weapon *self,bool value,void *a2)
{
  self->SkipAddingNormalWeapon = value;
  return;
}
//@@ 07a9a6d0 VampireSurvivors.Objects.Weapons.Weapon$$get_IsVisible
bool Weapon__get_IsVisible(Weapon *self,void *a1)
{
  return self->_isVisible;
}
//@@ 07a9a6d8 VampireSurvivors.Objects.Weapons.Weapon$$get_RetaliationDamageMultiplier
float Weapon__get_RetaliationDamageMultiplier
                (Weapon *self,void *a1)
{
  CharacterController *pVVar1;
  void *extraout_x1;
  float fVar2;
  float fVar3;
  pVVar1 = self->Owner;
  if (pVVar1 != NULL) {
    fVar2 = (float)(*pVVar1->klass->vt_PArmor)(pVVar1,pVVar1->klass->mi_PArmor);
    fVar3 = 1.0;
    if (0.0 < fVar2) {
      pVVar1 = self->Owner;
      a1 = extraout_x1;
      if (pVVar1 == NULL)
      goto LAB_07a9a738;
      fVar2 = (float)(*pVVar1->klass->vt_PArmor)(pVVar1,pVVar1->klass->mi_PArmor);
      fVar3 = fVar2 * 0.1 + 1.0;
    }
    return fVar3;
  }
LAB_07a9a738:
  throw_null(0,a1);
}
//@@ 07a9a73c VampireSurvivors.Objects.Weapons.Weapon$$FakeConstruct
void Weapon__FakeConstruct(Weapon *self,void *a1)
{
  GameManager *pVVar1;
  Equipment__FakeConstruct((Equipment *)self,NULL);
  self->_gameMan = GM_TypeInfo->statics->Core;
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    self->_playerOptions = pVVar1->_playerOptions;
    pVVar1 = GM_TypeInfo->statics->Core;
    if (pVVar1 != NULL) {
      self->_gameSessionData = pVVar1->_gameSessionData;
      pVVar1 = GM_TypeInfo->statics->Core;
      if (pVVar1 != NULL) {
        self->_projectileFactory = pVVar1->_projectileFactory;
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a9a800 VampireSurvivors.Objects.Weapons.Weapon$$Awake
void Weapon__Awake(Weapon *self,void *a1)
{
  undefined8 uVar1;
  UnityEngine_Transform *pUVar2;
  List_UnityEngine_Collider *self_00;
  LimitBreakData *self_01;
  pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
  self->_cachedTransform = pUVar2;
  uVar1 = _List_Collider__TypeInfo;
  self->LimitBreakLevel = 0;
  self_00 = (List_UnityEngine_Collider *)object_new(uVar1);
  List_object____ctor(self_00,_MI_List_Collider___ctor__);
  self->_wallsColliders = self_00;
  self_01 = (LimitBreakData *)object_new(LimitBreakData_TypeInfo);
  LimitBreakData___ctor(self_01,NULL);
  self->accumulatedLimitBreaks = self_01;
  return;
}
//@@ 07a9a8d4 VampireSurvivors.Objects.Weapons.Weapon$$OnDestroy
void Weapon__OnDestroy(Weapon *self,void *a1)
{
  BulletPool *self_00;
  if (self->_firingAnimEvent != NULL) {
    Timer__Cancel(self->_firingAnimEvent,NULL);
  }
  if (self->_firingTimer != NULL) {
    Timer__Cancel(self->_firingTimer,NULL);
  }
  self_00 = self->_projectilePool;
  if (self_00 != NULL) {
    BulletPool__Destroy(self_00,NULL);
  }
  self->_projectilePool = NULL;
  if (self->_secondaryPool != NULL) {
    BulletPool__Destroy(self->_secondaryPool,NULL);
  }
  self->_secondaryPool = NULL;
  GameMonoBehaviour__OnDestroy((GameMonoBehaviour *)self,NULL);
  return;
}
//@@ 07a9a958 VampireSurvivors.Objects.Weapons.Weapon$$InitProxiedWeapon
void Weapon__InitProxiedWeapon
               (Weapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  (*self->klass->vt_FakeConstruct)(self,self->klass->mi_FakeConstruct);
  self->Owner = characterController;
  self->_equipmentType = weaponType;
  (*self->klass->vt_MakeLevelOne)(self,self->klass->mi_MakeLevelOne);
  return;
}
//@@ 07a92834 VampireSurvivors.Objects.Weapons.Weapon$$InitWeapon
void Weapon__InitWeapon(Weapon *self,
                       CharacterController *characterController,
                       int weaponType,void *a3)
{
  GM_c *pVVar1;
  int capacity;
  BulletPool *self_00;
  void *particleSystems;
  GameManager *pVVar2;
  Projectile *projectilePrefab;
  VampireSurvivors_ParticleManager *self_01;
  (*self->klass->vt_FakeConstruct)(self,self->klass->mi_FakeConstruct);
  self->Owner = characterController;
  self->_equipmentType = weaponType;
  self->StatsInflictedDamage = 0.0;
  self->StatsLifetime = 0.0;
  self->TotalTime = 0.0;
  self->_beginningAmount = 0;
  if (self->_projectilePool == NULL) {
    projectilePrefab = self->_ProjectilePrefab;
    capacity = (*self->klass->vt_get_ProjectilePoolSize)
                         (self,self->klass->mi_get_ProjectilePoolSize);
    self_00 = (BulletPool *)object_new(BulletPool_TypeInfo);
    BulletPool___ctor(self_00,projectilePrefab,capacity,NULL);
    self->_projectilePool = self_00;
  }
  self->_isVisible = true;
  (*self->klass->vt_MakeLevelOne)(self,self->klass->mi_MakeLevelOne);
  (*self->klass->vt_OnStart)(self,self->klass->mi_OnStart);
  pVVar1 = GM_TypeInfo;
  if (self->_currentWeaponData != NULL) {
    self->ShowInRecap = self->_currentWeaponData->showInRecap;
    pVVar2 = pVVar1->statics->Core;
    if (pVVar2 != NULL) {
      self_01 = pVVar2->_particleManager;
      particleSystems =
           Component__GetComponentsInChildren_object_
                     ((UnityEngine_Component *)self,_MI_GetComponentsInChildren_ParticleSystem___);
      if (self_01 != NULL) {
        ParticleManager__RegisterParticleSystem(self_01,particleSystems,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a9a9ac VampireSurvivors.Objects.Weapons.Weapon$$OnMirrorData
void Weapon__OnMirrorData
               (Weapon *self,UnityEngine_Vector2 position,void *a2)
{
  return;
}
//@@ 07a9a9b0 VampireSurvivors.Objects.Weapons.Weapon$$OnWeaponAdded
void Weapon__OnWeaponAdded(Weapon *self,void *a1)
{
  return;
}
//@@ 07a9a9b4 VampireSurvivors.Objects.Weapons.Weapon$$CalculateTotalDamage
float Weapon__CalculateTotalDamage(Weapon *self,void *a1)
{
  return self->StatsInflictedDamage;
}
//@@ 07a93004 VampireSurvivors.Objects.Weapons.Weapon$$OnStart
void Weapon__OnStart(Weapon *self,void *a1)
{
  bool bVar1;
  int iVar2;
  ArcadePhysicsCallback *pAVar3;
  Collider *pCVar4;
  void *pvVar5;
  System_String *pSVar6;
  TilemapSetCollider *self_00;
  CircleSpecificCollider *self_01;
  void *a1_00;
  PhaserScene *pPVar7;
  ArcadePhysics *pAVar8;
  GameManager *pVVar9;
  ArcadePhysics_static *pAVar10;
  TilingTileset *pVVar11;
  PhysicsManager *pVVar12;
  Factory *pFVar13;
  Stage *pVVar14;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  BulletPool *pVVar15;
  List_PhaserTilemap *self_03;
  PhysicsGroup *pPVar16;
  World *pWVar17;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  PhaserTilemap *pPStack_90;
  int iStack_84;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  PhaserTilemap *pPStack_70;
  uStack_80 = 0;
  puStack_78 = NULL;
  pPStack_70 = NULL;
  iVar2 = (*self->klass->vt_GetFiringAnimation)(self,self->klass->mi_GetFiringAnimation);
  if (iVar2 != 0) {
    Weapon__PlayNextAttackAnim(self,a1_00);
  }
  (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
  if (cRam000000000862ed14 == '\0') {
    cRam000000000862ed14 = '\x01';
  }
  pPVar7 = ArcadePhysics_TypeInfo->statics->s_scene;
  if (((pPVar7 != NULL) && (pAVar8 = pPVar7->physics, pAVar8 != NULL))
     && (self->_gameMan != NULL)) {
    pFVar13 = (Factory *)pAVar8->add;
    pVVar15 = self->_projectilePool;
    pPVar16 = self->_gameMan->Enemies;
    pAVar3 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor(pAVar3,self,(int)self->klass->mi_OnBulletOverlapsEnemy,NULL)
    ;
    if (pFVar13 != NULL) {
      pCVar4 = Factory__overlap(pFVar13,pVVar15,pPVar16,pAVar3,NULL,
                                NULL,NULL);
      uStack_a0 = CONCAT44(uStack_a0._4_4_,self->_equipmentType);
      pvVar5 = (void *)func_0x0368822c(_WeaponType_TypeInfo,&uStack_a0);
      pSVar6 = String__Format(_STR___0__Projectiles_Enemies_,pvVar5,NULL);
      if (pCVar4 != NULL) {
        Collider__setName(pCVar4,pSVar6,NULL);
        if (cRam000000000862ed14 == '\0') {
          cRam000000000862ed14 = '\x01';
        }
        pPVar7 = ArcadePhysics_TypeInfo->statics->s_scene;
        if (((pPVar7 != NULL) &&
            (pAVar8 = pPVar7->physics, pAVar8 != NULL)) &&
           ((self->_gameMan != NULL &&
            (pVVar12 = self->_gameMan->_physicsManager,
            pVVar12 != NULL)))) {
          pFVar13 = (Factory *)pAVar8->add;
          pVVar15 = self->_projectilePool;
          pPVar16 = pVVar12->_destructiblesGroup;
          pAVar3 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
          ArcadePhysicsCallback___ctor
                    (pAVar3,self,(int)self->klass->mi_OnBulletOverlapsDestructible,NULL);
          if (pFVar13 != NULL) {
            pCVar4 = Factory__overlap(pFVar13,pVVar15,pPVar16,pAVar3,NULL,
                                      NULL,NULL);
            iStack_84 = self->_equipmentType;
            pvVar5 = (void *)func_0x0368822c(_WeaponType_TypeInfo,&iStack_84);
            pSVar6 = String__Format(_STR___0__Projectiles_Destructibles_,pvVar5,NULL);
            if (pCVar4 != NULL) {
              Collider__setName(pCVar4,pSVar6,NULL);
              pVVar9 = GM_TypeInfo->statics->Core;
              if (pVVar9 != NULL) {
                if (pVVar9->_isMultiplayer != false) {
                  if (cRam000000000862ed14 == '\0') {
                    cRam000000000862ed14 = '\x01';
                  }
                  pPVar7 = ArcadePhysics_TypeInfo->statics->s_scene;
                  if (((pPVar7 == NULL) ||
                      (pAVar8 = pPVar7->physics, pAVar8 == NULL)) ||
                     (self->_gameMan == NULL))
                  goto LAB_07a93848;
                  pFVar13 = (Factory *)pAVar8->add;
                  pVVar15 = self->_projectilePool;
                  pPVar16 = GameManager__get_PlayerGroup(self->_gameMan,NULL);
                  pAVar3 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
                  ArcadePhysicsCallback___ctor
                            (pAVar3,self,(int)self->klass->mi_OnBulletOverlapsPlayer,NULL);
                  if (pFVar13 == NULL) goto LAB_07a93848;
                  pCVar4 = Factory__overlap(pFVar13,pVVar15,pPVar16,pAVar3,
                                            NULL,NULL,
                                            NULL);
                  uStack_a0 = CONCAT44(uStack_a0._4_4_,self->_equipmentType);
                  pvVar5 = (void *)func_0x0368822c(_WeaponType_TypeInfo,&uStack_a0);
                  pSVar6 = String__Format(_STR___0__Projectiles_Player_,pvVar5,NULL);
                  if (pCVar4 == NULL) goto LAB_07a93848;
                  Collider__setName(pCVar4,pSVar6,NULL);
                }
                if (self->_currentWeaponData != NULL) {
                  if (self->_currentWeaponData->hitsWalls == false) {
                    return;
                  }
                  if (self->_gameMan != NULL) {
                    pVVar14 = self->_gameMan->_stage;
                    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                    }
                    bVar1 = Object__op_Inequality
                                      ((UnityEngine_Object *)pVVar14,NULL,
                                       NULL);
                    if (!bVar1) {
                      return;
                    }
                    pVVar9 = self->_gameMan;
                    if ((pVVar9 != NULL) &&
                       (pVVar14 = pVVar9->_stage, pVVar14 != NULL))
                    {
                      if (pVVar14->_hasTileSet == false) {
                        return;
                      }
                      if ((pVVar14->_tilingTileset != NULL)
                         && (self_03 = pVVar14->_tilingTileset->_phaserTilemaps,
                            self_03 != NULL)) {
                        if (0 < self_03->_size) {
                          if (cRam000000000862ed14 == '\0') {
                            cRam000000000862ed14 = '\x01';
                          }
                          pAVar10 = ArcadePhysics_TypeInfo->statics;
                          if ((pAVar10->s_scene == NULL) ||
                             (pAVar10->s_scene->physics == NULL)) goto LAB_07a93848;
                          if (cRam00000000086360fc == '\0') {
                            cRam00000000086360fc = '\x01';
                            pAVar10 = ArcadePhysics_TypeInfo->statics;
                          }
                          pWVar17 = pAVar10->s_world;
                          pVVar15 = self->_projectilePool;
                          pAVar3 = (ArcadePhysicsCallback *)
                                   object_new(ArcadePhysicsCallback_TypeInfo);
                          ArcadePhysicsCallback___ctor
                                    (pAVar3,self,(int)self->klass->mi_OnBulletOverlapsWall,
                                     NULL);
                          self_00 = (TilemapSetCollider *)object_new(TilemapSetCollider_TypeInfo);
                          TilemapSetCollider___ctor
                                    (self_00,pWVar17,false,pVVar15,NULL,pAVar3,
                                     NULL,NULL,NULL
                                    );
                          iStack_84 = self->_equipmentType;
                          pvVar5 = (void *)func_0x0368822c(_WeaponType_TypeInfo,&iStack_84);
                          pSVar6 = String__Format(_STR___0__Projectiles_Tilemap_,pvVar5,NULL)
                          ;
                          if (self_00 == NULL) goto LAB_07a93848;
                          Collider__setName((Collider *)self_00,pSVar6,NULL);
                          List_object___GetEnumerator
                                    (self_03,_MI_List_PhaserTilemap__GetEnumerator__);
                          puStack_78 = puStack_98;
                          uStack_80 = uStack_a0;
                          pPStack_70 = pPStack_90;
                          uStack_a0 = 0;
                          puStack_98 = &uStack_80;
                          while (bVar1 = Enumerator_object___MoveNext
                                                   ((int)&uStack_80,
                                                    _MI_Enumerator_PhaserTilemap__MoveNext__), bVar1
                                ) {
                            if (pPStack_70 == NULL) {
                              throw_null();
                            }
                            TilemapSetCollider__AddTilemap
                                      (self_00,pPStack_70->_parentSetID,pPStack_70,NULL);
                          }
                          Enumerator_object___Dispose
                                    ((int)&uStack_80,_MI_Enumerator_PhaserTilemap__Dispose__);
                          if (cRam000000000862ed14 == '\0') {
                            cRam000000000862ed14 = '\x01';
                          }
                          pAVar10 = ArcadePhysics_TypeInfo->statics;
                          if ((pAVar10->s_scene == NULL) ||
                             (pAVar10->s_scene->physics == NULL)) goto LAB_07a93848;
                          if (cRam00000000086360fc == '\0') {
                            cRam00000000086360fc = '\x01';
                            pAVar10 = ArcadePhysics_TypeInfo->statics;
                          }
                          if (pAVar10->s_world == NULL) goto LAB_07a93848;
                          World__addColliderDirect(pAVar10->s_world,(Collider *)self_00,NULL)
                          ;
                          pVVar9 = self->_gameMan;
                          if (pVVar9 == NULL)
                          goto LAB_07a93848;
                        }
                        if (((pVVar9->_stage != NULL) &&
                            (pVVar11 = pVVar9->_stage->_tilingTileset,
                            pVVar11 != NULL)) &&
                           (self_02 = pVVar11->_tileShapeCollisionGroups,
                           self_02 != NULL)) {
                          iVar2 = Dictionary_Int32Enum__object___get_Count
                                            (self_02,
                                             _MI_Dictionary_WallCollisionType__PhysicsGroup__get_Count__
                                            );
                          if (iVar2 < 1) {
                            return;
                          }
                          pvVar5 = Dictionary_Int32Enum__object___get_Item
                                             (self_02,2,
                                              _MI_Dictionary_WallCollisionType__PhysicsGroup__get_Item__
                                             );
                          if (cRam000000000862ed14 == '\0') {
                            cRam000000000862ed14 = '\x01';
                          }
                          pAVar10 = ArcadePhysics_TypeInfo->statics;
                          if ((pAVar10->s_scene != NULL) &&
                             (pAVar10->s_scene->physics != NULL)) {
                            if (cRam00000000086360fc == '\0') {
                              cRam00000000086360fc = '\x01';
                              pAVar10 = ArcadePhysics_TypeInfo->statics;
                            }
                            pWVar17 = pAVar10->s_world;
                            pVVar15 = self->_projectilePool;
                            pAVar3 = (ArcadePhysicsCallback *)
                                     object_new(ArcadePhysicsCallback_TypeInfo);
                            ArcadePhysicsCallback___ctor
                                      (pAVar3,self,
                                       (int)self->klass->mi_OnBulletOverlapsCollisionShape,
                                       NULL);
                            self_01 = (CircleSpecificCollider *)
                                      object_new(CircleSpecificCollider_TypeInfo);
                            CircleSpecificCollider___ctor
                                      (self_01,pWVar17,false,pVVar15,pvVar5,pAVar3,
                                       NULL,NULL,
                                       NULL);
                            if (cRam000000000862ed14 == '\0') {
                              cRam000000000862ed14 = '\x01';
                            }
                            pAVar10 = ArcadePhysics_TypeInfo->statics;
                            if ((pAVar10->s_scene != NULL) &&
                               (pAVar10->s_scene->physics != NULL)) {
                              if (cRam00000000086360fc == '\0') {
                                cRam00000000086360fc = '\x01';
                                pAVar10 = ArcadePhysics_TypeInfo->statics;
                              }
                              if (pAVar10->s_world != NULL) {
                                World__addColliderDirect
                                          (pAVar10->s_world,(Collider *)self_01,NULL);
                                uStack_a0 = CONCAT44(uStack_a0._4_4_,self->_equipmentType);
                                pvVar5 = (void *)func_0x0368822c(_WeaponType_TypeInfo,&uStack_a0);
                                pSVar6 = String__Format(_STR___0__Projectiles_Walls_,pvVar5,
                                                        NULL);
                                if (self_01 != NULL) {
                                  Collider__setName((Collider *)self_01,pSVar6,NULL);
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07a93848:
  throw_null();
}
//@@ 07a9ab78 VampireSurvivors.Objects.Weapons.Weapon$$GetFiringVector
Unity_Mathematics_float2
Weapon__GetFiringVector(Weapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  Unity_Mathematics_float2 UVar5;
  if (self->Owner == NULL) {
    throw_null();
  }
  UVar5 = float2__op_Implicit(self->Owner->_lastFacingDirection,NULL);
  fVar4 = UVar5.y;
  fVar1 = UVar5.x;
  if (cRam00000000086360fd == '\0') {
    cRam00000000086360fd = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar2 = fVar1 * fVar1 + fVar4 * fVar4;
  fVar3 = 1.0 / SQRT(fVar2);
  fVar4 = fVar4 * fVar3;
  fVar1 = fVar1 * fVar3;
  if (fVar2 <= 1.1754944e-38) {
    fVar4 = 0.0;
    fVar1 = 0.0;
  }
  UVar5.y = fVar4;
  UVar5.x = fVar1;
  return UVar5;
}
//@@ 07a974e4 VampireSurvivors.Objects.Weapons.Weapon$$OnBulletOverlapsEnemy
bool Weapon__OnBulletOverlapsEnemy
               (Weapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  void *pvVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  if (first != NULL) {
    lVar5 = *(long *)first;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_07a97590;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07a97590:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (pvVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       pvVar3 != NULL)) {
      if (*(char *)((long)pvVar3 + 0x374) != '\0') {
        return false;
      }
      if (second != NULL) {
        lVar5 = *(long *)second;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar1 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
              goto LAB_07a97614;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07a97614:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar4 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar4 != NULL)) {
          uVar6 = (**(code **)(*plVar4 + 0x398))(plVar4,pvVar3,*(undefined8 *)(*plVar4 + 0x3a0));
          if ((uVar6 & 1) != 0) {
            return false;
          }
          (*self->klass->vt_DealDamage)(self,pvVar3,self->klass->mi_DealDamage);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 07a9ac20 VampireSurvivors.Objects.Weapons.Weapon$$OnBulletOverlapsPlayer
bool Weapon__OnBulletOverlapsPlayer
               (Weapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Object *x;
  Projectile *self_00;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  CharacterController *y;
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_07a9acd8;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07a9acd8:
    pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if ((pUVar3 != NULL) &&
       (x = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_CharacterController___),
       x != NULL)) {
      if (*(char *)((long)&x[0x22].m_CachedPtr.m_value + 1) == '\0') {
        y = self->Owner;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Equality(x,(UnityEngine_Object *)y,NULL);
        if (!bVar1) {
          if (second != NULL) {
            lVar4 = *(long *)second;
            uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
            if (uVar5 != 0) {
              piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
              do {
                if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
                  puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
                  goto LAB_07a9ada4;
                }
                uVar5 = uVar5 - 1;
                piVar6 = piVar6 + 4;
              } while (uVar5 != 0);
            }
            puVar2 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07a9ada4:
            pUVar3 = (UnityEngine_GameObject *)(*(code *)*puVar2)(second,puVar2[1]);
            if ((pUVar3 != NULL) &&
               (self_00 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_Projectile___),
               self_00 != NULL)) {
              bVar1 = Projectile__HasAlreadyHitPlayerObject(self_00,x,NULL);
              return !bVar1;
            }
          }
          goto LAB_07a9addc;
        }
      }
      return false;
    }
  }
LAB_07a9addc:
  throw_null();
}
//@@ 07a9ade0 VampireSurvivors.Objects.Weapons.Weapon$$OnSecondaryBulletOverlapsEnemy
bool Weapon__OnSecondaryBulletOverlapsEnemy
               (Weapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  WeaponData *pVVar6;
  ulong uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  if (first != NULL) {
    lVar5 = *(long *)first;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar5 + (long)(*piVar8 + 3) * 0x10 + 0x138);
          goto LAB_07a9ae90;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07a9ae90:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       plVar3 != NULL)) {
      if (*(char *)((long)plVar3 + 0x374) != '\0') {
        return false;
      }
      if (second != NULL) {
        lVar5 = *(long *)second;
        uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar1 = (undefined8 *)(lVar5 + (long)(*piVar8 + 3) * 0x10 + 0x138);
              goto LAB_07a9af14;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07a9af14:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar4 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar4 != NULL)) {
          uVar7 = (**(code **)(*plVar4 + 0x398))(plVar4,plVar3,*(undefined8 *)(*plVar4 + 0x3a0));
          if ((uVar7 & 1) == 0) {
            uVar10 = (*self->klass->vt_SecondaryPPower)(self,self->klass->mi_SecondaryPPower);
            pVVar6 = self->_currentWeaponData;
            *(undefined4 *)((long)plVar3 + 0x26c) = uVar10;
            if (pVVar6 == NULL) {
              iVar9 = 1;
            }
            else {
              iVar9 = pVVar6->hitVFX;
            }
            uVar11 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
            if (self->_currentWeaponData == NULL)
            goto LAB_07a9aff8;
            (**(code **)(*plVar3 + 0x648))
                      (uVar10,uVar11,plVar3,iVar9,self->_equipmentType,1,
                       self->_currentWeaponData->damageType,*(undefined8 *)(*plVar3 + 0x650));
            fVar12 = *(float *)((long)plVar3 + 0x26c);
            self->_dealtDamageThisFrame = true;
            self->_damageThisFrame = fVar12 + self->_damageThisFrame;
          }
          return false;
        }
      }
    }
  }
LAB_07a9aff8:
  throw_null();
}
//@@ 07a9b014 VampireSurvivors.Objects.Weapons.Weapon$$OnSecondaryBulletOverlapsEnemyCurse
bool Weapon__OnSecondaryBulletOverlapsEnemyCurse
               (Weapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  WeaponData *pVVar6;
  ulong uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  if (first != NULL) {
    lVar5 = *(long *)first;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar5 + (long)(*piVar8 + 3) * 0x10 + 0x138);
          goto LAB_07a9b0c4;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07a9b0c4:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       plVar3 != NULL)) {
      if (*(char *)((long)plVar3 + 0x374) != '\0') {
        return false;
      }
      if (second != NULL) {
        lVar5 = *(long *)second;
        uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar1 = (undefined8 *)(lVar5 + (long)(*piVar8 + 3) * 0x10 + 0x138);
              goto LAB_07a9b148;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07a9b148:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar4 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar4 != NULL)) {
          uVar7 = (**(code **)(*plVar4 + 0x398))(plVar4,plVar3,*(undefined8 *)(*plVar4 + 0x3a0));
          if ((uVar7 & 1) == 0) {
            uVar10 = (*self->klass->vt_SecondaryCursePPower)
                               (self,self->klass->mi_SecondaryCursePPower);
            pVVar6 = self->_currentWeaponData;
            *(undefined4 *)((long)plVar3 + 0x26c) = uVar10;
            if (pVVar6 == NULL) {
              iVar9 = 1;
            }
            else {
              iVar9 = pVVar6->hitVFX;
            }
            uVar11 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
            if (self->_currentWeaponData == NULL)
            goto LAB_07a9b22c;
            (**(code **)(*plVar3 + 0x648))
                      (uVar10,uVar11,plVar3,iVar9,self->_equipmentType,1,
                       self->_currentWeaponData->damageType,*(undefined8 *)(*plVar3 + 0x650));
            fVar12 = *(float *)((long)plVar3 + 0x26c);
            self->_dealtDamageThisFrame = true;
            self->_damageThisFrame = fVar12 + self->_damageThisFrame;
          }
          return false;
        }
      }
    }
  }
LAB_07a9b22c:
  throw_null();
}
//@@ 07a9b230 VampireSurvivors.Objects.Weapons.Weapon$$OnBulletOverlapsEnemyRetaliation
bool Weapon__OnBulletOverlapsEnemyRetaliation
               (Weapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  void *pvVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  if (first != NULL) {
    lVar5 = *(long *)first;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_07a9b2dc;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07a9b2dc:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (pvVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       pvVar3 != NULL)) {
      if (*(char *)((long)pvVar3 + 0x374) != '\0') {
        return false;
      }
      if (second != NULL) {
        lVar5 = *(long *)second;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar1 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
              goto LAB_07a9b360;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07a9b360:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar4 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar4 != NULL)) {
          uVar6 = (**(code **)(*plVar4 + 0x398))(plVar4,pvVar3,*(undefined8 *)(*plVar4 + 0x3a0));
          if ((uVar6 & 1) != 0) {
            return false;
          }
          (*self->klass->vt_DealDamageRetaliation)
                    (self,pvVar3,self->klass->mi_DealDamageRetaliation);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 07a9b3cc VampireSurvivors.Objects.Weapons.Weapon$$OnBulletOverlapsDestructible
bool Weapon__OnBulletOverlapsDestructible
               (Weapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  UnityEngine_GameObject *pUVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  WeaponData *pVVar9;
  int *piVar10;
  undefined4 uVar11;
  if (second != NULL) {
    lVar7 = *(long *)second;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar3 = (undefined8 *)(lVar7 + (long)(*piVar10 + 3) * 0x10 + 0x138);
          goto LAB_07a9b488;
        }
        uVar8 = uVar8 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar8 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07a9b488:
    pUVar4 = (UnityEngine_GameObject *)(*(code *)*puVar3)(second,puVar3[1]);
    if ((pUVar4 != NULL) &&
       (plVar5 = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_Projectile___),
       first != NULL)) {
      lVar7 = *(long *)first;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
            puVar3 = (undefined8 *)(lVar7 + (long)(*piVar10 + 3) * 0x10 + 0x138);
            goto LAB_07a9b500;
          }
          uVar8 = uVar8 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar8 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07a9b500:
      pUVar4 = (UnityEngine_GameObject *)(*(code *)*puVar3)(first,puVar3[1]);
      if ((pUVar4 != NULL) &&
         (plVar6 = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_IDamageable___),
         plVar5 != NULL)) {
        uVar8 = (**(code **)(*plVar5 + 0x398))(plVar5,plVar6,*(undefined8 *)(*plVar5 + 0x3a0));
        if ((uVar8 & 1) == 0) {
          uVar11 = (*self->klass->vt_PPower)(self,self->klass->mi_PPower);
          pVVar9 = self->_currentWeaponData;
          if ((pVVar9 == NULL) || (plVar6 == NULL)
             ) goto LAB_07a9b5fc;
          lVar7 = *plVar6;
          iVar1 = pVVar9->bulletType;
          iVar2 = pVVar9->damageType;
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 != 0) {
            piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == _IDamageable_TypeInfo) {
                puVar3 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
                goto LAB_07a9b5c0;
              }
              uVar8 = uVar8 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar8 != 0);
          }
          puVar3 = (undefined8 *)func_0x036c1bd8(plVar6,_IDamageable_TypeInfo,0);
LAB_07a9b5c0:
          (*(code *)*puVar3)(uVar11,0,plVar6,0,iVar1,1,iVar2,puVar3[1]);
        }
        return false;
      }
    }
  }
LAB_07a9b5fc:
  throw_null();
}
//@@ 07a9b600 VampireSurvivors.Objects.Weapons.Weapon$$OnBulletOverlapsWall
bool Weapon__OnBulletOverlapsWall
               (Weapon *self,CallbackContext *context,void *bullet,
               void *tile,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *self_00;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  if ((bRam0000000008651621 & 1) == 0) {
    self = (Weapon *)init_metadata(&PhaserTile_TypeInfo);
    bRam0000000008651621 = 1;
  }
  if (bullet != NULL) {
    lVar3 = *(long *)bullet;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
          goto LAB_07a9b6a4;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(bullet,_ArcadeColliderType_TypeInfo,3);
LAB_07a9b6a4:
    self_00 = (UnityEngine_GameObject *)(*(code *)*puVar1)(bullet,puVar1[1]);
    self = NULL;
    if ((self_00 != NULL) &&
       (plVar2 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_Projectile___),
       self = NULL, plVar2 != NULL)) {
      if (tile != NULL) {
        if ((*(byte *)(*(long *)tile + 0x130) < (byte)PhaserTile_TypeInfo->field_0x130) ||
           (*(PhaserTile_c **)
             (*(long *)(*(long *)tile + 200) + (ulong)(byte)PhaserTile_TypeInfo->field_0x130 * 8 +
             -8) != PhaserTile_TypeInfo)) {
          throw_cast(tile);
        }
      }
      (**(code **)(*plVar2 + 0x3a8))(plVar2,tile,*(undefined8 *)(*plVar2 + 0x3b0));
      return false;
    }
  }
  throw_null(self);
}
//@@ 07a9b730 VampireSurvivors.Objects.Weapons.Weapon$$OnBulletOverlapsCollisionShape
bool Weapon__OnBulletOverlapsCollisionShape
               (Weapon *self,CallbackContext *context,void *bullet,
               void *collider,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *self_00;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  if ((bRam0000000008651622 & 1) == 0) {
    self = (Weapon *)init_metadata(&PhaserGameObject_TypeInfo);
    bRam0000000008651622 = 1;
  }
  if (bullet != NULL) {
    lVar3 = *(long *)bullet;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
          goto LAB_07a9b7d4;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(bullet,_ArcadeColliderType_TypeInfo,3);
LAB_07a9b7d4:
    self_00 = (UnityEngine_GameObject *)(*(code *)*puVar1)(bullet,puVar1[1]);
    self = NULL;
    if ((self_00 != NULL) &&
       (plVar2 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_Projectile___),
       self = NULL, plVar2 != NULL)) {
      if (collider != NULL) {
        if ((*(byte *)(*(long *)collider + 0x130) < (byte)PhaserGameObject_TypeInfo->field_0x130) ||
           (*(PhaserGameObject_c **)
             (*(long *)(*(long *)collider + 200) +
              (ulong)(byte)PhaserGameObject_TypeInfo->field_0x130 * 8 + -8) !=
            PhaserGameObject_TypeInfo)) {
          throw_cast(collider);
        }
      }
      (**(code **)(*plVar2 + 0x3b8))(plVar2,collider,*(undefined8 *)(*plVar2 + 0x3c0));
      return false;
    }
  }
  throw_null(self);
}
//@@ 07a929f0 VampireSurvivors.Objects.Weapons.Weapon$$InternalUpdate
void Weapon__InternalUpdate(Weapon *self,void *a1)
{
  bool bVar1;
  long *plVar2;
  int index;
  float fVar3;
  float fVar4;
  fVar4 = self->StatsLifetime;
  fVar3 = Time__get_deltaTime(NULL);
  self->StatsLifetime = fVar4 + fVar3;
  if (self->_spawnedProjectiles == NULL)
  goto LAB_07a92b1c;
  index = self->_spawnedProjectiles->_size;
  if (-1 < index + -1) {
    do {
      if (self->_spawnedProjectiles == NULL)
      goto LAB_07a92b1c;
      index = index + -1;
      plVar2 = List_object___get_Item
                         (self->_spawnedProjectiles,index,_MI_List_Projectile__get_Item__);
      if (plVar2 == NULL) goto LAB_07a92b1c;
      (**(code **)(*plVar2 + 0x388))(plVar2,*(undefined8 *)(*plVar2 + 0x390));
    } while (0 < index);
  }
  if (self->_dealtDamageThisFrame != false) {
    bVar1 = Equipment__get_ShouldTrackDamage((Equipment *)self,NULL)
    ;
    if (bVar1) {
      self->StatsInflictedDamage = self->StatsInflictedDamage + self->_damageThisFrame;
      if (self->_playerOptions == NULL) {
LAB_07a92b1c:
        throw_null();
      }
      PlayerOptions__TrackDamageWithCharacter
                (self->_playerOptions,(Equipment *)self,
                 self->_damageThisFrame,NULL);
      if (self->_playerOptions == NULL) goto LAB_07a92b1c;
      PlayerOptions__TrackDamageWithWeapon
                (self->_playerOptions,self->_equipmentType,self->_damageThisFrame,NULL);
      if ((self->_currentWeaponData == NULL) ||
         (self->_playerOptions == NULL)) goto LAB_07a92b1c;
      PlayerOptions__TrackDamageWithDamageType
                (self->_playerOptions,self->_currentWeaponData->damageType,self->_damageThisFrame,
                 NULL);
    }
    self->_damageThisFrame = 0.0;
    self->_dealtDamageThisFrame = false;
  }
  return;
}
//@@ 07a9b860 VampireSurvivors.Objects.Weapons.Weapon$$ActiveProjectileCount
int Weapon__ActiveProjectileCount(Weapon *self,void *a1)
{
  int iVar1;
  if (self->_projectilePool != NULL) {
    iVar1 = Group__countActive((Group *)self->_projectilePool,true,NULL);
    return iVar1;
  }
  return 0;
}
//@@ 07a9b878 VampireSurvivors.Objects.Weapons.Weapon$$ActiveSecondaryProjectileCount
int Weapon__ActiveSecondaryProjectileCount(Weapon *self,void *a1)
{
  int iVar1;
  if (self->_secondaryPool != NULL) {
    iVar1 = Group__countActive((Group *)self->_secondaryPool,true,NULL);
    return iVar1;
  }
  return 0;
}
//@@ 07a9b890 VampireSurvivors.Objects.Weapons.Weapon$$AddSpawnedProjectile
void Weapon__AddSpawnedProjectile
               (Weapon *self,
               Projectile *projectile,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  List_VampireSurvivors_Objects_Projectiles_Projectile *self_00;
  Array_VampireSurvivors_Objects_Projectiles_Projectile *pAVar4;
  if (self->_spawnedProjectiles != NULL) {
    bVar3 = List_object___Contains
                      (self->_spawnedProjectiles,projectile,_MI_List_Projectile__Contains__);
    lVar2 = _MI_List_Projectile__Add__;
    if (bVar3) {
      return;
    }
    self_00 = self->_spawnedProjectiles;
    if (self_00 != NULL) {
      pAVar4 = self_00->_items;
      self_00->_version = self_00->_version + 1;
      if (pAVar4 != NULL) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar4->length) {
          self_00->_size = uVar1 + 1;
          pAVar4->items[(int)uVar1] = projectile;
          return;
        }
        List_object___AddWithResize
                  (self_00,projectile,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a9b974 VampireSurvivors.Objects.Weapons.Weapon$$DespawnProjectile
void Weapon__DespawnProjectile
               (Weapon *self,
               Projectile *projectile,void *a2)
{
  if (self->_spawnedProjectiles != NULL) {
    List_object___Remove(self->_spawnedProjectiles,projectile,_MI_List_Projectile__Remove__);
    return;
  }
  throw_null();
}
//@@ 07a96170 VampireSurvivors.Objects.Weapons.Weapon$$Cleanup
void Weapon__Cleanup(Weapon *self,void *a1)
{
  UnityEngine_GameObject *self_00;
  Equipment__Cleanup((Equipment *)self,NULL);
  if (self->_firingAnimEvent != NULL) {
    Timer__Cancel(self->_firingAnimEvent,NULL);
  }
  if (self->_firingTimer != NULL) {
    Timer__Cancel(self->_firingTimer,NULL);
  }
  if (self->_lastShotTimer != NULL) {
    Timer__Cancel(self->_lastShotTimer,NULL);
  }
  if (self->_projectilePool != NULL) {
    BulletPool__Cleanup(self->_projectilePool,NULL);
  }
  if (self->_secondaryPool != NULL) {
    BulletPool__Cleanup(self->_secondaryPool,NULL);
  }
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    GameObject__SetActive(self_00,false,NULL);
    return;
  }
  throw_null();
}
//@@ 07a9b9cc VampireSurvivors.Objects.Weapons.Weapon$$GetPlayerCurrentDirection
UnityEngine_Vector2
Weapon__GetPlayerCurrentDirection(Weapon *self,void *a1)
{
  if (self->Owner != NULL) {
    return self->Owner->_lastMovementDirection;
  }
  throw_null();
}
//@@ 07a97fa0 VampireSurvivors.Objects.Weapons.Weapon$$LevelUp
bool Weapon__LevelUp(Weapon *self,void *a1)
{
  bool bVar1;
  bVar1 = (bool)(*self->klass->vt_LevelUp)((char)self,0,self->klass->mi_LevelUp);
  return bVar1;
}
//@@ 07a9b9e8 VampireSurvivors.Objects.Weapons.Weapon$$LevelUp
bool Weapon__LevelUp(Weapon *self,bool skipFire,void *a2)
{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  WeaponData *pVVar4;
  System_Collections_Generic_List_T_ *self_00;
  CharacterWeaponsManager *pVVar5;
  undefined8 *puVar6;
  CharacterAccessoriesManager *pVVar7;
  WeaponData **ppVVar8;
  LevelUpFactory *self_01;
  void *pvVar9;
  Zenject_SignalBus *self_02;
  System_Func_T__TResult_ *pSVar10;
  void *pvVar11;
  Nullable_int NStack_60;
  undefined8 uStack_58;
  NStack_60.hasValue = false;
  NStack_60._1_3_ = 0;
  NStack_60.value = 0;
  uStack_58 = 0;
  uVar3 = (*self->klass->vt_GetDataForLevel)
                    (self,self->_equipmentType,self->Level,&uStack_58,1,
                     self->klass->mi_GetDataForLevel);
  if ((uVar3 & 1) == 0) {
    return false;
  }
  if (self->_currentJsonDataObject == NULL) goto LAB_07a9be70;
  pVVar4 = JToken__ToObject_object_
                     ((Newtonsoft_Json_Linq_JToken *)self->_currentJsonDataObject,
                      _MI_ToObject_WeaponData___);
  ppVVar8 = &self->_currentWeaponData;
  *ppVVar8 = pVVar4;
  pVVar4 = *ppVVar8;
  if (pVVar4 == NULL) {
    return false;
  }
  bVar1 = self->IsProxied;
  iVar2 = self->Level;
  pVVar4->amount = self->_beginningAmount + pVVar4->amount;
  self->Level = iVar2 + 1;
  if (bVar1 == false && !skipFire) {
    (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
    if (self->_currentWeaponData == NULL)
    goto LAB_07a9be70;
    if (self->_currentWeaponData->isPowerUp == false) {
      (*self->klass->vt_Fire)(self,self->klass->mi_Fire);
    }
  }
  if (self->_skipAddingEvolution == false) {
    pVVar4 = *ppVVar8;
    if (pVVar4 == NULL) goto LAB_07a9be70;
    NStack_60 = pVVar4->addEvolvedWeapon;
    if (((ulong)NStack_60 & 0xff) != 0) {
      self_01 = self->_levelUpFactory;
      iVar2 = Nullable_Int32Enum___get_Value
                        ((Nullable_int)&NStack_60,_MI_Nullable_WeaponType__get_Value__);
      if (self_01 == NULL) goto LAB_07a9be70;
      LevelUpFactory__AddLateWeapon(self_01,iVar2,self->Owner,NULL);
      pVVar4 = self->_currentWeaponData;
      if (pVVar4 == NULL) goto LAB_07a9be70;
    }
    NStack_60 = pVVar4->addNormalWeapon;
    if ((((ulong)NStack_60 & 0xff) != 0) && (self->SkipAddingNormalWeapon == false)) {
      if ((self->Owner == NULL) ||
         (pVVar5 = self->Owner->_weaponsManager,
         pVVar5 == NULL)) goto LAB_07a9be70;
      pvVar9 = *(void **)(pVVar5 + 0x28);
      puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar10 = (System_Func_T__TResult_ *)puVar6[1];
      if (pSVar10 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar11 = (void *)*puVar6;
        pSVar10 = (System_Func_T__TResult_ *)object_new(_Func_Equipment__WeaponType__TypeInfo);
        Func_object__Int32Enum____ctor(pSVar10,pvVar11,(int)_MI___c__LevelUp_b__138_0__,NULL)
        ;
        puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
        *puVar6 = pSVar10;
      }
      pvVar9 = Enumerable__Select_object__Int32Enum_
                         (pvVar9,pSVar10,_MI_Select_Equipment__WeaponType___);
      self_00 = Enumerable__ToList_Int32Enum_(pvVar9,_MI_ToList_WeaponType___);
      if ((self->Owner == NULL) ||
         (pVVar7 = self->Owner->_accessoriesManager,
         pVVar7 == NULL)) goto LAB_07a9be70;
      pvVar9 = *(void **)(pVVar7 + 0x28);
      puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar10 = (System_Func_T__TResult_ *)puVar6[2];
      if (pSVar10 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar11 = (void *)*puVar6;
        pSVar10 = (System_Func_T__TResult_ *)object_new(_Func_Equipment__WeaponType__TypeInfo);
        Func_object__Int32Enum____ctor(pSVar10,pvVar11,(int)_MI___c__LevelUp_b__138_1__,NULL)
        ;
        puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
        *puVar6 = pSVar10;
      }
      pvVar9 = Enumerable__Select_object__Int32Enum_
                         (pvVar9,pSVar10,_MI_Select_Equipment__WeaponType___);
      pvVar9 = Enumerable__ToList_Int32Enum_(pvVar9,_MI_ToList_WeaponType___);
      if (self_00 == NULL) goto LAB_07a9be70;
      List_Int32Enum___AddRange(self_00,pvVar9,_MI_List_WeaponType__AddRange__);
      if (*ppVVar8 == NULL) goto LAB_07a9be70;
      NStack_60 = (*ppVVar8)->addNormalWeapon;
      iVar2 = Nullable_Int32Enum___get_Value
                        ((Nullable_int)&NStack_60,_MI_Nullable_WeaponType__get_Value__);
      bVar1 = List_Int32Enum___Contains(self_00,iVar2,_MI_List_WeaponType__Contains__);
      pVVar4 = *ppVVar8;
      if (!bVar1) {
        if (pVVar4 == NULL) goto LAB_07a9be70;
        self_02 = self->_signalBus;
        NStack_60 = pVVar4->addNormalWeapon;
        iVar2 = Nullable_Int32Enum___get_Value
                          ((Nullable_int)&NStack_60,_MI_Nullable_WeaponType__get_Value__);
        if (self_02 == NULL) goto LAB_07a9be70;
        SignalBus__Fire_GameplaySignals_RemoveWeaponFromExcluded_
                  (self_02,iVar2,_MI_Fire_GameplaySignals_RemoveWeaponFromExcluded___);
        pVVar4 = *ppVVar8;
      }
      if (pVVar4 == NULL) goto LAB_07a9be70;
    }
    NStack_60 = pVVar4->excludeWeapon;
    if (((ulong)NStack_60 & 0xff) != 0) {
      iVar2 = Nullable_Int32Enum___get_Value
                        ((Nullable_int)&NStack_60,_MI_Nullable_WeaponType__get_Value__);
      if (self->_levelUpFactory == NULL) {
LAB_07a9be70:
        throw_null();
      }
      LevelUpFactory__ForceExclude(self->_levelUpFactory,iVar2,NULL);
    }
  }
  return true;
}
//@@ 07a9be74 VampireSurvivors.Objects.Weapons.Weapon$$HandlePlayerTeleport
void Weapon__HandlePlayerTeleport
               (Weapon *self,
               Unity_Mathematics_float2 destinationPos,void *a2)
{
  return;
}
//@@ 07a9be78 VampireSurvivors.Objects.Weapons.Weapon$$GetCooldownRatioLeft
float Weapon__GetCooldownRatioLeft(Weapon *self,void *a1)
{
  float fVar1;
  if (self->_firingTimer != NULL) {
    fVar1 = Timer__GetRatioComplete(self->_firingTimer,NULL);
    return fVar1;
  }
  return 0.0;
}
//@@ 07a9be90 VampireSurvivors.Objects.Weapons.Weapon$$PArea
float Weapon__PArea(Weapon *self,void *a1)
{
  CharacterController *pVVar1;
  undefined8 uVar2;
  void *extraout_x1;
  WeaponData *pVVar3;
  float extraout_s0;
  float fVar4;
  float fVar5;
  pVVar1 = self->Owner;
  uVar2 = 0;
  if (pVVar1 != NULL) {
    fVar4 = 1.0;
    uVar2 = (*pVVar1->klass->vt_PAreaFinal)(0x3f800000,pVVar1,pVVar1->klass->mi_PAreaFinal);
    pVVar3 = self->_currentWeaponData;
    a1 = extraout_x1;
    if (pVVar3 != NULL) {
      fVar5 = pVVar3->area;
      if (pVVar3->isMelee != false) {
        pVVar1 = self->Owner;
        uVar2 = 0;
        if (pVVar1 == NULL)
        goto LAB_07a9bf0c;
        fVar4 = (float)(*pVVar1->klass->vt_get_AstartesAreaModifier)
                                 (pVVar1,pVVar1->klass->mi_get_AstartesAreaModifier);
      }
      return extraout_s0 * fVar5 * fVar4;
    }
  }
LAB_07a9bf0c:
  throw_null(uVar2,a1);
}
//@@ 07a9bf10 VampireSurvivors.Objects.Weapons.Weapon$$PBounces
int Weapon__PBounces(Weapon *self,void *a1)
{
  return self->_bounces + self->_bonusBounces;
}
//@@ 07a918d0 VampireSurvivors.Objects.Weapons.Weapon$$PAmount
float Weapon__PAmount(Weapon *self,void *a1)
{
  int iVar1;
  CharacterController *pVVar2;
  undefined8 uVar3;
  ArcanaManager *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  GameManager *pVVar4;
  float extraout_s0;
  float fVar5;
  float fVar6;
  if ((bRam0000000008651627 & 1) == 0) {
    bRam0000000008651627 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->Owner;
  uVar3 = 0;
  if (pVVar2 != NULL) {
    uVar3 = (*pVVar2->klass->vt_PAmount)(pVVar2,pVVar2->klass->mi_PAmount);
    a1 = extraout_x1_00;
    if ((self->_currentWeaponData != NULL) &&
       (pVVar4 = GM_TypeInfo->statics->Core, pVVar4 != NULL
       )) {
      self_00 = pVVar4->_arcanaManager;
      uVar3 = 0;
      if (self_00 != NULL) {
        iVar1 = self->_currentWeaponData->amount;
        fVar6 = 10.0;
        if (extraout_s0 <= 10.0) {
          fVar6 = extraout_s0;
        }
        fVar5 = ArcanaManager__GetBonusPAmount(self_00,self,NULL);
        return fVar6 + (float)iVar1 + fVar5;
      }
    }
  }
  throw_null(uVar3,a1);
}
//@@ 07a9bf1c VampireSurvivors.Objects.Weapons.Weapon$$SecondaryPAmount
float Weapon__SecondaryPAmount(Weapon *self,void *a1)
{
  float fVar1;
  fVar1 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  return fVar1;
}
//@@ 07a91ee8 VampireSurvivors.Objects.Weapons.Weapon$$PPower
float Weapon__PPower(Weapon *self,void *a1)
{
  int iVar1;
  CharacterController *pVVar2;
  GameManager *self_00;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  if (self->_currentWeaponData != NULL) {
    if (self->_currentWeaponData->isMelee == false) {
      fVar3 = 1.0;
    }
    else {
      pVVar2 = self->Owner;
      if (pVVar2 == NULL)
      goto LAB_07a91ffc;
      fVar3 = (float)(*pVVar2->klass->vt_get_AstartesBaseDamageModifier)
                               (pVVar2,pVVar2->klass->mi_get_AstartesBaseDamageModifier);
    }
    self_00 = GM_TypeInfo->statics->Core;
    if (self_00 != NULL) {
      iVar1 = GameManager__GetActiveHellfireAmmoAmount(self_00,NULL);
      if (self->_currentWeaponData != NULL) {
        fVar4 = 1.0;
        if ((self->_currentWeaponData->isMelee == false) && (fVar4 = 1.0, 0 < iVar1)) {
          fVar4 = HellfireAmmoPickup__get_BaseDamageIncrease(NULL);
          fVar4 = fVar4 * (float)iVar1;
        }
        if (self->Owner != NULL) {
          fVar5 = CharacterController__PPowerFinal(self->Owner,NULL);
          if ((self->_currentWeaponData != NULL) &&
             (pVVar2 = self->Owner,
             pVVar2 != NULL)) {
            fVar7 = self->_currentWeaponData->power;
            fVar6 = (float)(*pVVar2->klass->vt_get_BloodlineDamage)
                                     (pVVar2,pVVar2->klass->mi_get_BloodlineDamage);
            return fVar4 * fVar3 * fVar5 * fVar7 + fVar6;
          }
        }
      }
    }
  }
LAB_07a91ffc:
  throw_null();
}
//@@ 07a9bf2c VampireSurvivors.Objects.Weapons.Weapon$$SecondaryPPower
float Weapon__SecondaryPPower(Weapon *self,void *a1)
{
  CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  if (self->Owner != NULL) {
    fVar2 = CharacterController__PPowerFinal(self->Owner,NULL);
    if ((self->_currentWeaponData != NULL) &&
       (pVVar1 = self->Owner,
       pVVar1 != NULL)) {
      fVar4 = self->_currentWeaponData->secondaryPower;
      fVar3 = (float)(*pVVar1->klass->vt_get_BloodlineDamage)
                               (pVVar1,pVVar1->klass->mi_get_BloodlineDamage);
      return fVar2 * fVar4 + fVar3;
    }
  }
  throw_null();
}
//@@ 07a9bf88 VampireSurvivors.Objects.Weapons.Weapon$$SecondaryCursePPower
float Weapon__SecondaryCursePPower(Weapon *self,void *a1)
{
  CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  if (self->Owner != NULL) {
    fVar2 = CharacterController__PPowerFinal(self->Owner,NULL);
    if ((self->_currentWeaponData != NULL) &&
       (pVVar1 = self->Owner,
       pVVar1 != NULL)) {
      fVar5 = self->_currentWeaponData->secondaryPower;
      fVar3 = (float)(*pVVar1->klass->vt_PCurse)(pVVar1,pVVar1->klass->mi_PCurse);
      pVVar1 = self->Owner;
      if (pVVar1 != NULL) {
        fVar4 = (float)(*pVVar1->klass->vt_get_BloodlineDamage)
                                 (pVVar1,pVVar1->klass->mi_get_BloodlineDamage);
        return fVar2 * fVar5 * fVar3 + fVar4;
      }
    }
  }
  throw_null();
}
//@@ 07a9c00c VampireSurvivors.Objects.Weapons.Weapon$$PSpeed
float Weapon__PSpeed(Weapon *self,void *a1)
{
  bool bVar1;
  CharacterController *pVVar2;
  SineBonus *self_00;
  float fVar3;
  float fVar4;
  float fVar5;
  pVVar2 = self->Owner;
  if (pVVar2 != NULL) {
    fVar3 = (float)(*pVVar2->klass->vt_PSpeed)(pVVar2,pVVar2->klass->mi_PSpeed);
    if (self->_currentWeaponData != NULL) {
      fVar5 = self->_currentWeaponData->speed;
      pVVar2 = self->Owner;
      fVar4 = 5.0;
      if (fVar3 <= 5.0) {
        fVar4 = fVar3;
      }
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      fVar4 = fVar4 * fVar5;
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar2,NULL,NULL);
      if (bVar1) {
        if (self->Owner == NULL)
        goto LAB_07a9c0d0;
        self_00 = self->Owner->_sineSpeed;
        if (self_00 != NULL) {
          fVar3 = SineBonus__get_Value(self_00,NULL);
          fVar4 = fVar4 * fVar3;
        }
      }
      return fVar4;
    }
  }
LAB_07a9c0d0:
  throw_null();
}
//@@ 07a9c0d4 VampireSurvivors.Objects.Weapons.Weapon$$PHitBoxDelayOverSpeed
float Weapon__PHitBoxDelayOverSpeed(Weapon *self,void *a1)
{
  void *a1_00;
  float fVar1;
  float fVar2;
  fVar1 = (float)(*self->klass->vt_PSpeed)(self,self->klass->mi_PSpeed);
  fVar2 = 0.001;
  if (0.001 <= fVar1) {
    fVar2 = fVar1;
  }
  fVar1 = Weapon__get_HitBoxDelay(self,a1_00);
  return fVar1 * fVar2;
}
//@@ 07a9c118 VampireSurvivors.Objects.Weapons.Weapon$$PSpeedRepeatInterval
float Weapon__PSpeedRepeatInterval(Weapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar1 = (float)(*self->klass->vt_PSpeed)(self,self->klass->mi_PSpeed);
  fVar2 = 0.001;
  if (0.001 <= fVar1) {
    fVar2 = fVar1;
  }
  fVar1 = (float)(*self->klass->vt_get_RepeatInterval)(self,self->klass->mi_get_RepeatInterval);
  return (1.0 / fVar2) * fVar1;
}
//@@ 07a9c170 VampireSurvivors.Objects.Weapons.Weapon$$PInterval
float Weapon__PInterval(Weapon *self,void *a1)
{
  CharacterController *pVVar1;
  undefined8 uVar2;
  void *extraout_x1;
  float extraout_s0;
  pVVar1 = self->Owner;
  uVar2 = 0;
  if (pVVar1 != NULL) {
    uVar2 = (*pVVar1->klass->vt_PCooldownFinal)(0x3dcccccd,pVVar1,pVVar1->klass->mi_PCooldownFinal);
    a1 = extraout_x1;
    if (self->_currentWeaponData != NULL) {
      return extraout_s0 * self->_currentWeaponData->interval;
    }
  }
  throw_null(uVar2,a1);
}
//@@ 07a9c1b4 VampireSurvivors.Objects.Weapons.Weapon$$PDuration
float Weapon__PDuration(Weapon *self,void *a1)
{
  bool bVar1;
  SineBonus *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  CharacterController *pVVar2;
  float fVar3;
  float fVar4;
  if ((bRam000000000865162a & 1) == 0) {
    bRam000000000865162a = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->Owner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar2,NULL,NULL);
  pVVar2 = self->Owner;
  if (bVar1) {
    if (pVVar2 == NULL) {
LAB_07a9c298:
      throw_null();
    }
    if (pVVar2->_sineDuration != NULL) {
      fVar3 = (float)(*pVVar2->klass->vt_PDuration)(pVVar2,pVVar2->klass->mi_PDuration);
      if ((self->Owner == NULL) ||
         (self_00 = self->Owner->_sineDuration, self_00 == NULL
         )) goto LAB_07a9c298;
      fVar4 = SineBonus__get_Value(self_00,NULL);
      fVar3 = fVar3 * fVar4;
      a1_00 = extraout_x1_00;
      goto LAB_07a9c270;
    }
  }
  else if (pVVar2 == NULL)
  goto LAB_07a9c298;
  fVar3 = (float)(*pVVar2->klass->vt_PDuration)(pVVar2,pVVar2->klass->mi_PDuration);
  a1_00 = extraout_x1_01;
LAB_07a9c270:
  fVar4 = 5.0;
  if (fVar3 <= 5.0) {
    fVar4 = fVar3;
  }
  fVar3 = Weapon__get_Duration(self,a1_00);
  return fVar3 * fVar4;
}
//@@ 07a9c29c VampireSurvivors.Objects.Weapons.Weapon$$PGrowth
float Weapon__PGrowth(Weapon *self,void *a1)
{
  CharacterController *pVVar1;
  float fVar2;
  pVVar1 = self->Owner;
  if (pVVar1 != NULL) {
    fVar2 = (float)(*pVVar1->klass->vt_PGrowth)(pVVar1,pVVar1->klass->mi_PGrowth);
    return fVar2;
  }
  throw_null();
}
//@@ 07a9c2bc VampireSurvivors.Objects.Weapons.Weapon$$ParadoxFire
void Weapon__ParadoxFire(Weapon *self,void *a1)
{
  (*self->klass->vt_Fire)(self,1,self->klass->mi_Fire);
  return;
}
//@@ 07a9c2d0 VampireSurvivors.Objects.Weapons.Weapon$$Fire
void Weapon__Fire(Weapon *self,void *a1)
{
  (*self->klass->vt_Fire)(self,0,self->klass->mi_Fire);
  return;
}
//@@ 07a91aa8 VampireSurvivors.Objects.Weapons.Weapon$$Fire
void Weapon__Fire(Weapon *self,bool skipTriggers,void *a2)
{
  void *pvVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  CharacterController *pVVar3;
  void *extraout_x1;
  void *a1;
  int iVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2 UVar7;
  pvVar1 = (void *)(ulong)skipTriggers;
  if ((bRam000000000865162b & 1) == 0) {
    bRam000000000865162b = 1;
    pvVar1 = extraout_x1;
  }
  UVar7 = Weapon__get_PlayerPos(self,pvVar1);
  (*self->klass->vt_FireOneProjectile)
            (UVar7.x,UVar7.y,self,0,self->_targetTransform,0,self->klass->mi_FireOneProjectile);
  fVar5 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
  if ((1.0 < fVar5) &&
     (fVar5 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount), 1.0 < fVar5)) {
    fVar5 = 1.0;
    iVar4 = 1;
    do {
      fVar6 = (float)(*self->klass->vt_get_RepeatInterval)(self,self->klass->mi_get_RepeatInterval);
      if (fVar5 * fVar6 <= 0.0) {
        UVar7 = Weapon__get_PlayerPos(self,a1);
        (*self->klass->vt_FireOneProjectile)
                  (UVar7.x,UVar7.y,self,iVar4,self->_targetTransform,0,
                   self->klass->mi_FireOneProjectile);
      }
      else {
        pvVar1 = (void *)object_new(___c__DisplayClass156_0_TypeInfo);
        Object___ctor(pvVar1,NULL);
        if (pvVar1 == NULL) goto LAB_07a91d4c;
        *(undefined8 *)((long)pvVar1 + 0x18) = self;
        *(int *)((long)pvVar1 + 0x10) = iVar4;
        fVar6 = (float)(*self->klass->vt_get_RepeatInterval)
                                 (self,self->klass->mi_get_RepeatInterval);
        self_00 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_00,pvVar1,(int)_MI___c__DisplayClass156_0__Fire_b__0__,NULL);
        pVVar2 = TimerHelper__RegisterMillis
                           (fVar5 * fVar6,self_00,NULL,false,false,
                            NULL,0,NULL);
        self->_lastShotTimer = pVVar2;
      }
      iVar4 = iVar4 + 1;
      fVar6 = (float)(*self->klass->vt_PAmount)(self,self->klass->mi_PAmount);
      fVar5 = (float)iVar4;
    } while (fVar5 < fVar6);
  }
  fVar6 = self->_lastFiringInterval;
  fVar5 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
  if (**(float **)(_Mathf_TypeInfo + 0xb8) < ABS(fVar6 - fVar5)) {
    fVar5 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
    self->_lastFiringInterval = fVar5;
    (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
  }
  if (skipTriggers) {
    return;
  }
  pVVar3 = self->Owner;
  if (pVVar3 != NULL) {
    (*pVVar3->klass->vt_OnWeaponFired)(pVVar3,self,pVVar3->klass->mi_OnWeaponFired);
    return;
  }
LAB_07a91d4c:
  throw_null();
}
//@@ 07a97b9c VampireSurvivors.Objects.Weapons.Weapon$$FireOneProjectile
Projectile *
Weapon__FireOneProjectile
          (Weapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  bool bVar1;
  Projectile *x;
  ArcadeTransform *self_00;
  if (pool == NULL) {
    pool = self->_projectilePool;
  }
  if (self->_isVisible == false) {
    x = NULL;
  }
  else {
    if (pool == NULL) {
LAB_07a97cdc:
      throw_null();
    }
    x = BulletPool__SpawnAt(pool,pos.x,pos.y,self,index,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar1) {
      return x;
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)target,NULL,NULL);
    if (bVar1) {
      if (x == NULL) goto LAB_07a97cdc;
      (*x->klass->vt_SetTarget)(x,target,x->klass->mi_SetTarget);
    }
    else {
      if (x == NULL) goto LAB_07a97cdc;
      (*x->klass->vt_SetNullTarget)(x,x->klass->mi_SetNullTarget);
    }
    if (x->body != NULL) {
      self_00 = x->body->_transform;
      if (self_00 == NULL) goto LAB_07a97cdc;
      ArcadeTransform__ForceFullReupdate(self_00,NULL);
    }
  }
  return x;
}
//@@ 07a9c2ec VampireSurvivors.Objects.Weapons.Weapon$$FireOneBullet
Projectile *
Weapon__FireOneBullet
          (Weapon *self,float x,float y,int index,
          UnityEngine_Transform *target,void *a5)
{
  Projectile *pVVar1;
  pVVar1 = (Projectile *)
           (*self->klass->vt_FireOneProjectile)
                     (self,index,target,0,self->klass->mi_FireOneProjectile);
  return pVVar1;
}
//@@ 07a9c300 VampireSurvivors.Objects.Weapons.Weapon$$DealDamage
void Weapon__DealDamage(Weapon *self,void *other,void *a2)
{
  float fVar1;
  float fVar2;
  fVar1 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
  fVar2 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
  (*self->klass->vt_DealDamage)(fVar1 * fVar2,self,other,self->klass->mi_DealDamage);
  return;
}
//@@ 07a9c368 VampireSurvivors.Objects.Weapons.Weapon$$DealDamageRetaliation
void Weapon__DealDamageRetaliation
               (Weapon *self,void *other,void *a2)
{
  float fVar1;
  float fVar2;
  fVar1 = Weapon__get_RetaliationDamageMultiplier(self,other);
  fVar2 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
  Weapon__DealDamageRetaliation(self,other,fVar1 * fVar2,a2);
  return;
}
//@@ 07a9c3b4 VampireSurvivors.Objects.Weapons.Weapon$$DealDamageRetaliation
void Weapon__DealDamageRetaliation
               (Weapon *self,void *other,float damage,void *a3)
{
  undefined8 *puVar1;
  GameManager *pVVar2;
  ArcanaManager *pVVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  (*self->klass->vt_DealDamage)(damage,self,other,self->klass->mi_DealDamage);
  if (self->_playerOptions != NULL) {
    PlayerOptions__TrackRetaliatoryDamageWithCharacter
              (self->_playerOptions,(Equipment *)self,damage,NULL);
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != NULL) &&
       (pVVar3 = pVVar2->_arcanaManager, pVVar3 != NULL))
    {
      if (pVVar3->HasDivineBloodline == false) {
        return;
      }
      if (other != NULL) {
        lVar4 = *(long *)other;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 != 0) {
          piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == _IDamageable_TypeInfo) {
              puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
              goto LAB_07a9c4b0;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,2);
LAB_07a9c4b0:
        uVar5 = (*(code *)*puVar1)(other,puVar1[1]);
        if ((uVar5 & 1) == 0) {
          return;
        }
        pVVar2 = GM_TypeInfo->statics->Core;
        if ((pVVar2 != NULL) &&
           (pVVar3 = pVVar2->_arcanaManager,
           pVVar3 != NULL)) {
          ArcanaManager__IncreaseBloodlineBonus(pVVar3,self->Owner,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07a9c504 VampireSurvivors.Objects.Weapons.Weapon$$DealDamage
void Weapon__DealDamage(Weapon *self,void *other,float damage,
                       void *a3)
{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  if (other != NULL) {
    lVar4 = *(long *)other;
    if (((byte)EnemyController_TypeInfo->field_0x130 <= *(byte *)(lVar4 + 0x130)) &&
       (*(EnemyController_c **)
         (*(long *)(lVar4 + 200) + (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8 + -8) ==
        EnemyController_TypeInfo)) {
      Weapon__DealDamage(self,other,damage,a3);
      return;
    }
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _IDamageable_TypeInfo) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
          goto LAB_07a9c5d8;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,2);
LAB_07a9c5d8:
    uVar5 = (*(code *)*puVar3)(other,puVar3[1]);
    if ((uVar5 & 1) == 0) {
      if (self->_currentWeaponData == NULL) {
        iVar7 = 1;
      }
      else {
        iVar7 = self->_currentWeaponData->hitVFX;
      }
      uVar8 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
      if (self->_currentWeaponData == NULL) {
        throw_null();
      }
      lVar4 = *(long *)other;
      iVar1 = self->_equipmentType;
      iVar2 = self->_currentWeaponData->damageType;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _IDamageable_TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_07a9c6a4;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(other,_IDamageable_TypeInfo,0);
LAB_07a9c6a4:
      (*(code *)*puVar3)(damage,uVar8,other,iVar7,iVar1,1,iVar2,puVar3[1]);
      return;
    }
  }
  return;
}
//@@ 07a9c6dc VampireSurvivors.Objects.Weapons.Weapon$$DealDamage
void Weapon__DealDamage(Weapon *self,
                       EnemyController *other,float damage,
                       void *a3)
{
  bool bVar1;
  void *a2;
  WeaponData *pVVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)other,NULL,NULL);
  if (bVar1) {
    if (other == NULL) {
LAB_07a9c7f4:
      throw_null();
    }
    bVar1 = EnemyController__IsUnitDead(other,NULL);
    if (!bVar1) {
      fVar4 = Weapon__GetXenosAdditionalDamage(self,other,a2);
      pVVar2 = self->_currentWeaponData;
      other->lastDamageTaken = fVar4 + damage;
      if (pVVar2 == NULL) {
        iVar3 = 1;
      }
      else {
        iVar3 = pVVar2->hitVFX;
      }
      uVar5 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
      if (self->_currentWeaponData == NULL)
      goto LAB_07a9c7f4;
      (*other->klass->vt_GetDamaged)
                (fVar4 + damage,uVar5,other,iVar3,self->_equipmentType,1,
                 self->_currentWeaponData->damageType,other->klass->mi_GetDamaged);
      fVar4 = other->lastDamageTaken;
      self->_dealtDamageThisFrame = true;
      self->_damageThisFrame = fVar4 + self->_damageThisFrame;
    }
  }
  return;
}
//@@ 07a9affc VampireSurvivors.Objects.Weapons.Weapon$$TrackDamage
void Weapon__TrackDamage(Weapon *self,float damage,void *a2)
{
  self->_dealtDamageThisFrame = true;
  self->_damageThisFrame = self->_damageThisFrame + damage;
  return;
}
//@@ 07a9c934 VampireSurvivors.Objects.Weapons.Weapon$$DamageAllEnemies
void Weapon__DamageAllEnemies(Weapon *self,float value,void *a2)
{
  bool bVar1;
  undefined8 uVar2;
  void *self_00;
  ArcadeSprite *self_01;
  UnityEngine_Transform *self_02;
  undefined8 extraout_x1;
  GameManager *pVVar3;
  PhysicsGroup *pPVar4;
  Stage *pVVar5;
  ArcadeTransform *pAVar6;
  float extraout_s0;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar12;
  UnityEngine_Vector3 UVar13;
  UnityEngine_Component *pUStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  UnityEngine_Component *pUStack_80;
  auVar11._8_8_ = a2;
  auVar11._0_8_ = self;
  if ((bRam0000000008651630 & 1) == 0) {
    auVar11 = init_metadata(&MI_HashSet_PhaserGameObject__GetEnumerator__);
    bRam0000000008651630 = 1;
  }
  uStack_88 = 0;
  uStack_90 = 0;
  pUStack_80 = NULL;
  if (value <= 0.0) {
    uVar2 = (*self->klass->vt_PPower)(self,self->klass->mi_PPower);
    auVar11._8_8_ = extraout_x1;
    auVar11._0_8_ = uVar2;
    value = extraout_s0;
  }
  uVar2 = auVar11._0_8_;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (pPVar4 = pVVar3->Enemies, pPVar4 != NULL)) {
    self_00 = pPVar4->Text;
    uVar2 = 0;
    if (self_00 != NULL) {
      HashSet_object___GetEnumerator(self_00,_MI_HashSet_PhaserGameObject__GetEnumerator__);
      pUStack_80 = pUStack_98;
      while( true ) {
        bVar1 = Enumerator_object___MoveNext
                          ((int)&uStack_90,_MI_Enumerator_PhaserGameObject__MoveNext__);
        if (!bVar1) {
          Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_PhaserGameObject__Dispose__);
          return;
        }
        if (pUStack_80 == NULL) {
          throw_null();
        }
        self_01 = Component__GetComponent_object_(pUStack_80,_MI_GetComponent_EnemyController___);
        pVVar3 = GM_TypeInfo->statics->Core;
        if (pVVar3 == NULL) {
          throw_null();
        }
        pVVar5 = pVVar3->_stage;
        if (pVVar5 == NULL) {
          throw_null();
        }
        if (self_01 == NULL) {
          throw_null();
        }
        fVar9 = (pVVar5->_containmentExactRect).m_XMin;
        fVar7 = (pVVar5->_containmentExactRect).m_YMin;
        fVar10 = (pVVar5->_containmentExactRect).m_Width;
        fVar8 = (pVVar5->_containmentExactRect).m_Height;
        self_02 = ArcadeSprite__get_CachedTrans(self_01,NULL);
        if (self_02 == NULL) break;
        UVar13 = Transform__get_position(self_02,NULL);
        v = float2__op_Implicit(UVar13._0_8_,NULL);
        if (self_01->body != NULL) {
          pAVar6 = self_01->body->_transform;
          if (pAVar6 == NULL) break;
          (pAVar6->position).x = v.x;
          (pAVar6->position).y = v.y;
        }
        UVar12 = float2__op_Implicit(v,NULL);
        if ((((fVar9 <= UVar12.x) && (UVar12.x < fVar9 + fVar10)) && (fVar7 <= UVar12.y)) &&
           (UVar12.y < fVar7 + fVar8)) {
          *(float *)((long)&self_01[6].body + 4) = value;
          if (self->_currentWeaponData == NULL) {
            throw_null();
          }
          (*self_01->klass[2].vt_GetHashCode)
                    (value,0,self_01,0,self->_equipmentType,1,self->_currentWeaponData->damageType,
                     self_01->klass[2].mi_GetHashCode);
          fVar7 = *(float *)((long)&self_01[6].body + 4);
          self->_dealtDamageThisFrame = true;
          self->_damageThisFrame = fVar7 + self->_damageThisFrame;
        }
      }
      throw_null();
    }
  }
  throw_null(uVar2,auVar11._8_8_);
}
//@@ 07a9cc1c VampireSurvivors.Objects.Weapons.Weapon$$StandardCritical
void Weapon__StandardCritical
               (Weapon *self,void *second,void *first,void *a3)
{
  int iVar1;
  List_float *self_00;
  CharacterController *pVVar2;
  ulong uVar3;
  long lVar4;
  WeaponData *pVVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  if (first != NULL) {
    if (((byte)EnemyController_TypeInfo->field_0x130 <= *(byte *)(*(long *)first + 0x130)) &&
       (*(EnemyController_c **)
         (*(long *)(*(long *)first + 200) + (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8 +
         -8) == EnemyController_TypeInfo)) {
      if (*(char *)((long)first + 0x374) != '\0') {
        return;
      }
      self_00 = self->_critChancesArray;
      if (self_00 != NULL) {
        iVar6 = self_00->_size;
        iVar1 = 0;
        if (iVar6 != 0) {
          iVar1 = self->_critIndex / iVar6;
        }
        fVar7 = List_float___get_Item
                          (self_00,self->_critIndex - iVar1 * iVar6,_MI_List_float__get_Item__);
        self->_critIndex = self->_critIndex + 1;
        if ((self->_currentWeaponData != NULL) &&
           (pVVar2 = self->Owner,
           pVVar2 != NULL)) {
          fVar11 = self->_currentWeaponData->critChance;
          fVar8 = (float)(*pVVar2->klass->vt_PLuck)(pVVar2,pVVar2->klass->mi_PLuck);
          fVar10 = 1.0;
          if (fVar7 < fVar11 * fVar8) {
            if (self->_currentWeaponData == NULL)
            goto LAB_07a9ce5c;
            fVar10 = self->_currentWeaponData->critMul;
            if (*(int *)&ArcanaManager_TypeInfo->field_0xe4 == 0) {
            }
            fVar10 = fVar10 * ArcanaManager_TypeInfo->statics->CritMul;
          }
          if (second != NULL) {
            lVar4 = *(long *)second;
            if (((byte)Projectile_TypeInfo->field_0x130 <= *(byte *)(lVar4 + 0x130)) &&
               (*(Projectile_c **)
                 (*(long *)(lVar4 + 200) + (ulong)(byte)Projectile_TypeInfo->field_0x130 * 8 + -8)
                == Projectile_TypeInfo)) {
              uVar3 = (**(code **)(lVar4 + 0x398))(second,first,*(undefined8 *)(lVar4 + 0x3a0));
              if ((uVar3 & 1) == 0) {
                fVar7 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
                pVVar5 = self->_currentWeaponData;
                *(float *)((long)first + 0x26c) = fVar10 * fVar7;
                if (pVVar5 == NULL) {
                  iVar6 = 1;
                }
                else {
                  iVar6 = pVVar5->hitVFX;
                }
                uVar9 = (*self->klass->vt_get_Knockback)(self,self->klass->mi_get_Knockback);
                if (self->_currentWeaponData == NULL)
                goto LAB_07a9ce5c;
                (**(code **)(*(long *)first + 0x648))
                          (fVar10 * fVar7,uVar9,first,iVar6,self->_equipmentType,1,
                           self->_currentWeaponData->damageType,
                           *(undefined8 *)(*(long *)first + 0x650));
                fVar7 = *(float *)((long)first + 0x26c);
                self->_dealtDamageThisFrame = true;
                self->_damageThisFrame = fVar7 + self->_damageThisFrame;
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_07a9ce5c:
  throw_null();
}
//@@ 07a9c7f8 VampireSurvivors.Objects.Weapons.Weapon$$GetXenosAdditionalDamage
float Weapon__GetXenosAdditionalDamage
                (Weapon *self,
                EnemyController *enemy,void *a2)
{
  bool bVar1;
  int iVar2;
  PlayerOptions *pVVar3;
  PlayerOptionsData *pVVar4;
  CharacterController *pVVar5;
  GameManager *pVVar6;
  float fVar7;
  float fVar8;
  if (enemy != NULL) {
    if (enemy->IsXenos == false) {
      return 0.0;
    }
    pVVar6 = GM_TypeInfo->statics->Core;
    if ((((pVVar6 != NULL) &&
         (pVVar3 = pVVar6->_playerOptions, pVVar3 != NULL))
        && (pVVar4 = PlayerOptions__get_Config(pVVar3,NULL),
           pVVar4 != NULL)) &&
       (pVVar4->RunItemsPickupCount != NULL))
    {
      bVar1 = Dictionary_Int32Enum__int___ContainsKey
                        (pVVar4->RunItemsPickupCount,0x1424,
                         _MI_Dictionary_ItemType__int__ContainsKey__);
      if (!bVar1) {
        return 0.0;
      }
      fVar7 = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
      pVVar5 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
      if (((pVVar5 != NULL) &&
          (pVVar6 = GM_TypeInfo->statics->Core,
          pVVar6 != NULL)) &&
         (pVVar3 = pVVar6->_playerOptions, pVVar3 != NULL))
      {
        fVar8 = pVVar5->VivispectrumBaseStrengthGain;
        pVVar4 = PlayerOptions__get_Config(pVVar3,NULL);
        if ((pVVar4 != NULL) &&
           (pVVar4->RunItemsPickupCount !=
            NULL)) {
          iVar2 = Dictionary_Int32Enum__int___get_Item
                            (pVVar4->RunItemsPickupCount,0x1424,
                             _MI_Dictionary_ItemType__int__get_Item__);
          return fVar7 * fVar8 * (float)iVar2;
        }
      }
    }
  }
  throw_null();
}
//@@ 07a91a10 VampireSurvivors.Objects.Weapons.Weapon$$CheckArcanas
void Weapon__CheckArcanas(Weapon *self,void *a1)
{
  Weapon__CheckBeginningArcana(self,a1);
  return;
}
//@@ 07a9ce60 VampireSurvivors.Objects.Weapons.Weapon$$CheckBeginningArcana
void Weapon__CheckBeginningArcana(Weapon *self,void *a1)
{
  bool bVar1;
  ArcanaManager *pVVar2;
  void *pvVar3;
  System_Collections_Generic_List_T_ *self_00;
  WeaponData *pVVar4;
  if (self->_beginningArcana == false) {
    if (((self->_gameMan == NULL) ||
        (pVVar2 = self->_gameMan->_arcanaManager,
        pVVar2 == NULL)) ||
       (pvVar3 = ArcanaManager__Beginning(pVVar2,self->Owner,NULL), pvVar3 == NULL)) {
LAB_07a9cf3c:
      throw_null();
    }
    if (0 < *(int *)((long)pvVar3 + 0x18)) {
      if (((self->_gameMan == NULL) ||
          (pVVar2 = self->_gameMan->_arcanaManager,
          pVVar2 == NULL)) ||
         (self_00 = ArcanaManager__Beginning(pVVar2,self->Owner,NULL),
         self_00 == NULL)) goto LAB_07a9cf3c;
      bVar1 = List_Int32Enum___Contains
                        (self_00,self->_equipmentType,_MI_List_WeaponType__Contains__);
      if (bVar1) {
        pVVar4 = self->_currentWeaponData;
        self->_beginningArcana = true;
        self->_beginningAmount = self->_beginningAmount + 3;
        if (pVVar4 == NULL) goto LAB_07a9cf3c;
        pVVar4->amount = pVVar4->amount + 3;
      }
    }
  }
  return;
}
//@@ 07a959a8 VampireSurvivors.Objects.Weapons.Weapon$$HasActiveArcanaOfType
bool Weapon__HasActiveArcanaOfType
               (Weapon *self,int arcanaType,void *a2)
{
  bool bVar1;
  List_int *self_00;
  ArcanaManager *pVVar2;
  if (((self->_gameMan != NULL) &&
      (pVVar2 = self->_gameMan->_arcanaManager,
      pVVar2 != NULL)) &&
     (self_00 = pVVar2->ActiveArcanas, self_00 != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)self_00,arcanaType,
                       _MI_List_ArcanaType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 07a9cf40 VampireSurvivors.Objects.Weapons.Weapon$$CheckFreeze
bool Weapon__CheckFreeze(Weapon *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  CharacterController *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  if ((bRam0000000008651635 & 1) == 0) {
    bRam0000000008651635 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->Owner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar2,NULL,NULL);
  if (bVar1) {
    bVar1 = false;
  }
  else {
    fVar3 = (float)(*self->klass->vt_GetChanceFromArray)(self,self->klass->mi_GetChanceFromArray);
    pVVar2 = self->Owner;
    if (pVVar2 == NULL) {
      throw_null();
    }
    fVar5 = self->FreezeChance;
    fVar4 = (float)(*pVVar2->klass->vt_PLuck)(pVVar2,pVVar2->klass->mi_PLuck);
    bVar1 = fVar3 < fVar5 * fVar4;
  }
  return bVar1;
}
//@@ 07a9cffc VampireSurvivors.Objects.Weapons.Weapon$$CheckDefang
bool Weapon__CheckDefang(Weapon *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  CharacterController *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  if ((bRam0000000008651636 & 1) == 0) {
    bRam0000000008651636 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->Owner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar2,NULL,NULL);
  if (bVar1) {
    bVar1 = false;
  }
  else {
    fVar3 = (float)(*self->klass->vt_GetChanceFromArray)(self,self->klass->mi_GetChanceFromArray);
    fVar4 = (float)(*self->klass->vt_get_DefangChance)(self,self->klass->mi_get_DefangChance);
    pVVar2 = self->Owner;
    if (pVVar2 == NULL) {
      throw_null();
    }
    fVar5 = (float)(*pVVar2->klass->vt_PLuck)(pVVar2,pVVar2->klass->mi_PLuck);
    bVar1 = fVar3 < fVar4 * fVar5;
  }
  return bVar1;
}
//@@ 07a9d0cc VampireSurvivors.Objects.Weapons.Weapon$$CheckEffectChance
bool Weapon__CheckEffectChance
               (Weapon *self,bool multiplyByLuck,
               float overrideChance,bool applyArcana,void *a4)
{
  bool bVar1;
  GameManager *pVVar2;
  ArcanaManager *pVVar3;
  CharacterController *pVVar4;
  float fVar5;
  pVVar4 = self->Owner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar4,NULL,NULL);
  if (bVar1) {
    bVar1 = false;
  }
  else {
    if (overrideChance < 0.0) {
      overrideChance = (float)(*self->klass->vt_get_Chance)(self,self->klass->mi_get_Chance);
    }
    if (multiplyByLuck) {
      pVVar4 = self->Owner;
      if (pVVar4 == NULL)
      goto LAB_07a9d210;
      fVar5 = (float)(*pVVar4->klass->vt_PLuck)(pVVar4,pVVar4->klass->mi_PLuck);
      overrideChance = overrideChance * fVar5;
    }
    if (applyArcana) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 == NULL) ||
         (pVVar3 = pVVar2->_arcanaManager, pVVar3 == NULL
         )) {
LAB_07a9d210:
        throw_null();
      }
      if (pVVar3->HasSilverKey != false) {
        overrideChance = overrideChance + 0.25;
      }
      if (pVVar3->HasDracothian != false) {
        overrideChance = overrideChance + 0.2;
      }
    }
    fVar5 = (float)(*self->klass->vt_GetChanceFromArray)(self,self->klass->mi_GetChanceFromArray);
    bVar1 = fVar5 < overrideChance;
  }
  return bVar1;
}
//@@ 07a9d214 VampireSurvivors.Objects.Weapons.Weapon$$CopyAccumulatedLimitBreaks
void Weapon__CopyAccumulatedLimitBreaks
               (Weapon *self,
               Weapon *from,
               Weapon *to,void *a3)
{
  if (from != NULL) {
    self = (Weapon *)from->accumulatedLimitBreaks;
    if (self == NULL) {
      if (to == NULL) goto LAB_07a9d278;
    }
    else {
      if (to == NULL) goto LAB_07a9d278;
      LimitBreakData__ApplyDataToWeapon
                ((LimitBreakData *)self,to->_currentWeaponData,NULL);
    }
    self = NULL;
    if (to->accumulatedLimitBreaks != NULL) {
      LimitBreakData__AccumulateData
                (to->accumulatedLimitBreaks,from->accumulatedLimitBreaks,NULL);
      to->LimitBreakLevel = from->LimitBreakLevel + to->LimitBreakLevel;
      return;
    }
  }
LAB_07a9d278:
  throw_null(self);
}
//@@ 07a9d27c VampireSurvivors.Objects.Weapons.Weapon$$ApplyLimitBreak
bool Weapon__ApplyLimitBreak
               (Weapon *self,
               WeightedLimitBreak *weightedLimitBreak,void *a2)
{
  int weapon;
  LimitBreakData *pVVar1;
  LevelUpFactory *self_00;
  Nullable_int NStack_28;
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0;
  if (weightedLimitBreak != NULL) {
    if (weightedLimitBreak->KeyValues != NULL) {
      LimitBreakData__ApplyDataToWeapon
                (weightedLimitBreak->KeyValues,self->_currentWeaponData,NULL);
    }
    if (self->accumulatedLimitBreaks != NULL) {
      LimitBreakData__AccumulateData
                (self->accumulatedLimitBreaks,weightedLimitBreak->KeyValues,NULL);
      (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
      self->LimitBreakLevel = self->LimitBreakLevel + 1;
      if (self->_currentWeaponData != NULL) {
        if (self->_currentWeaponData->isPowerUp == false) {
          (*self->klass->vt_Fire)(self,self->klass->mi_Fire);
        }
        pVVar1 = weightedLimitBreak->KeyValues;
        if ((self->_skipAddingEvolution == false) &&
           (pVVar1 != NULL)) {
          NStack_28 = pVVar1->addEvolvedWeapon;
          if (((ulong)NStack_28 & 0xff) != 0) {
            if (self->_gameMan != NULL) {
              self_00 = self->_gameMan->_levelUpFactory;
              weapon = Nullable_Int32Enum___get_Value
                                 ((Nullable_int)&NStack_28,_MI_Nullable_WeaponType__get_Value__);
              if (self_00 != NULL) {
                LevelUpFactory__AddLateWeapon(self_00,weapon,self->Owner,NULL);
                pVVar1 = weightedLimitBreak->KeyValues;
                goto LAB_07a9d33c;
              }
            }
            goto LAB_07a9d3ac;
          }
        }
LAB_07a9d33c:
        return pVVar1 != NULL;
      }
    }
  }
LAB_07a9d3ac:
  throw_null();
}
//@@ 07a9d3cc VampireSurvivors.Objects.Weapons.Weapon$$SpawnExplosionAt
Projectile *
Weapon__SpawnExplosionAt
          (Weapon *self,Unity_Mathematics_float2 pos,int enemiesHit
          ,int damage,float area,void *a5)
{
  int capacity;
  BulletPool *pVVar1;
  Projectile *pVVar2;
  GameManager *pVVar3;
  PhaserScene *pPVar4;
  ArcadePhysicsCallback *pAVar5;
  Collider *pCVar6;
  void *pvVar7;
  System_String *pSVar8;
  undefined8 *puVar9;
  Factory *pFVar10;
  PhysicsGroup *pPVar11;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  pVVar1 = self->_secondaryPool;
  if (pVVar1 == NULL) {
    if (self->_projectileFactory == NULL)
    goto LAB_07a9d78c;
    pVVar2 = ProjectileFactory__GetProjectilePrefab
                       (self->_projectileFactory,self->_explosionType,NULL);
    capacity = (*self->klass->vt_get_ProjectilePoolSize)
                         (self,self->klass->mi_get_ProjectilePoolSize);
    pVVar1 = (BulletPool *)object_new(BulletPool_TypeInfo);
    BulletPool___ctor(pVVar1,pVVar2,capacity,NULL);
    self->_secondaryPool = pVVar1;
    pVVar3 = GM_TypeInfo->statics->Core;
    if (self->_secondaryOvarlapDamageType == 0x42) {
      if (((pVVar3 == NULL) ||
          (pPVar4 = GameManager__get_scene(pVVar3,NULL), pPVar4 == NULL)) ||
         ((pPVar4->physics == NULL ||
          (pVVar3 = GM_TypeInfo->statics->Core,
          pVVar3 == NULL)))) goto LAB_07a9d78c;
      pFVar10 = (Factory *)pPVar4->physics->add;
      pVVar1 = self->_secondaryPool;
      pPVar11 = pVVar3->Enemies;
      pAVar5 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
      ArcadePhysicsCallback___ctor
                (pAVar5,self,(int)self->klass->mi_OnSecondaryBulletOverlapsEnemyCurse,NULL);
      if (pFVar10 == NULL) goto LAB_07a9d78c;
      pCVar6 = Factory__overlap(pFVar10,pVVar1,pPVar11,pAVar5,NULL,
                                NULL,NULL);
      iStack_54 = self->_equipmentType;
      pvVar7 = (void *)func_0x0368822c(_WeaponType_TypeInfo,&iStack_54);
      puVar9 = (undefined8 *)&STR___0__CurseProjectiles_Enemies_;
    }
    else {
      if ((((pVVar3 == NULL) ||
           (pPVar4 = GameManager__get_scene(pVVar3,NULL), pPVar4 == NULL)) ||
          (pPVar4->physics == NULL)) ||
         (pVVar3 = GM_TypeInfo->statics->Core,
         pVVar3 == NULL)) goto LAB_07a9d78c;
      pFVar10 = (Factory *)pPVar4->physics->add;
      pVVar1 = self->_secondaryPool;
      pPVar11 = pVVar3->Enemies;
      pAVar5 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
      ArcadePhysicsCallback___ctor
                (pAVar5,self,(int)self->klass->mi_OnSecondaryBulletOverlapsEnemy,NULL);
      if (pFVar10 == NULL) goto LAB_07a9d78c;
      pCVar6 = Factory__overlap(pFVar10,pVVar1,pPVar11,pAVar5,NULL,
                                NULL,NULL);
      iStack_58 = self->_equipmentType;
      pvVar7 = (void *)func_0x0368822c(_WeaponType_TypeInfo,&iStack_58);
      puVar9 = (undefined8 *)&STR___0__SecondaryProjectiles_Enemies_;
    }
    pSVar8 = String__Format((System_String *)*puVar9,pvVar7,NULL);
    if (pCVar6 != NULL) {
      Collider__setName(pCVar6,pSVar8,NULL);
      pVVar3 = GM_TypeInfo->statics->Core;
      if (((pVVar3 != NULL) &&
          (pPVar4 = GameManager__get_scene(pVVar3,NULL), pPVar4 != NULL)) &&
         ((pPVar4->physics != NULL &&
          (pVVar3 = GM_TypeInfo->statics->Core,
          pVVar3 != NULL)))) {
        pFVar10 = (Factory *)pPVar4->physics->add;
        pVVar1 = self->_secondaryPool;
        pPVar11 = GameManager__get_Destructibles(pVVar3,NULL);
        pAVar5 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
        ArcadePhysicsCallback___ctor
                  (pAVar5,self,(int)self->klass->mi_OnBulletOverlapsDestructible,NULL);
        if (pFVar10 != NULL) {
          pCVar6 = Factory__overlap(pFVar10,pVVar1,pPVar11,pAVar5,NULL,
                                    NULL,NULL);
          iStack_5c = self->_equipmentType;
          pvVar7 = (void *)func_0x0368822c(_WeaponType_TypeInfo,&iStack_5c);
          pSVar8 = String__Format(_STR___0__SecondaryProjectiles_Destructibles_,pvVar7,NULL);
          if (pCVar6 != NULL) {
            Collider__setName(pCVar6,pSVar8,NULL);
            pVVar1 = self->_secondaryPool;
            if (pVVar1 != NULL) goto LAB_07a9d758;
          }
        }
      }
    }
LAB_07a9d78c:
    throw_null();
  }
LAB_07a9d758:
  pVVar2 = BulletPool__SpawnAt(pVVar1,pos,self,enemiesHit,NULL);
  return pVVar2;
}
//@@ 07a9d790 VampireSurvivors.Objects.Weapons.Weapon$$ResetFiringTimer
void Weapon__ResetFiringTimer(Weapon *self,void *a1)
{
  int iVar1;
  TimerSystem_Timer *pVVar2;
  System_Action *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void **ppvVar3;
  float fVar4;
  float fVar5;
  if ((bRam000000000865163a & 1) == 0) {
    bRam000000000865163a = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->_firingTimer;
  if (pVVar2 != NULL) {
    Timer__Cancel(pVVar2,NULL);
    a1 = extraout_x1_00;
  }
  if (self->_currentWeaponData != NULL) {
    if (self->_currentWeaponData->intervalDependsOnDuration == false) {
      fVar4 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
    }
    else {
      fVar4 = Weapon__get_Duration(self,a1);
      fVar5 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
      fVar4 = fVar4 + fVar5;
    }
    iVar1 = (*self->klass->vt_GetFiringAnimation)(self,self->klass->mi_GetFiringAnimation);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    if (iVar1 == 0) {
      ppvVar3 = &self->klass->mi_Fire;
    }
    else {
      ppvVar3 = (void **)&MI_FireAndQueueAnimation__;
    }
    Action___ctor(self_00,self,(int)*ppvVar3,NULL);
    pVVar2 = TimerHelper__RegisterMillis
                       (fVar4,self_00,NULL,true,false,(UnityEngine_MonoBehaviour *)self,0,
                        NULL);
    self->_firingTimer = pVVar2;
    return;
  }
  throw_null();
}
//@@ 07a9d8d8 VampireSurvivors.Objects.Weapons.Weapon$$FireAndQueueAnimation
void Weapon__FireAndQueueAnimation(Weapon *self,void *a1)
{
  Weapon__PlayNextAttackAnim(self,a1);
  (*self->klass->vt_Fire)(self,self->klass->mi_Fire);
  return;
}
//@@ 07a9a9bc VampireSurvivors.Objects.Weapons.Weapon$$PlayNextAttackAnim
void Weapon__PlayNextAttackAnim(Weapon *self,void *a1)
{
  int iVar1;
  void *self_00;
  TimerSystem_Timer *pVVar2;
  System_Action *self_01;
  void *extraout_x1;
  undefined8 *puVar3;
  float fVar4;
  if ((bRam000000000865163b & 1) == 0) {
    bRam000000000865163b = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass180_0_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  if (self_00 == NULL) {
    throw_null();
  }
  *(undefined8 *)((long)self_00 + 0x10) = self;
  pVVar2 = self->_firingAnimEvent;
  if (pVVar2 != NULL) {
    Timer__Cancel(pVVar2,NULL);
  }
  iVar1 = (*self->klass->vt_GetFiringAnimation)(self,self->klass->mi_GetFiringAnimation);
  *(int *)((long)self_00 + 0x18) = iVar1;
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      return;
    }
    if (iVar1 == 1) {
      puVar3 = (undefined8 *)&MI___c__DisplayClass180_0__PlayNextAttackAnim_b__1__;
      goto LAB_07a9aaec;
    }
  }
  else {
    if (iVar1 == 2) {
      puVar3 = (undefined8 *)&MI___c__DisplayClass180_0__PlayNextAttackAnim_b__0__;
      goto LAB_07a9aaec;
    }
    if (iVar1 == 3) {
      puVar3 = (undefined8 *)&MI___c__DisplayClass180_0__PlayNextAttackAnim_b__2__;
      goto LAB_07a9aaec;
    }
  }
  puVar3 = (undefined8 *)&MI___c__DisplayClass180_0__PlayNextAttackAnim_b__3__;
LAB_07a9aaec:
  fVar4 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
  self_01 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_01,self_00,(int)*puVar3,NULL);
  pVVar2 = TimerHelper__RegisterMillis
                     (fVar4 + -120.0,self_01,NULL,false,false,
                      NULL,0,NULL);
  self->_firingAnimEvent = pVVar2;
  return;
}
//@@ 07a9d904 VampireSurvivors.Objects.Weapons.Weapon$$GetFiringAnimation
int Weapon__GetFiringAnimation(Weapon *self,void *a1)
{
  return 0;
}
//@@ 07a9d90c VampireSurvivors.Objects.Weapons.Weapon$$RemoveFiringTimer
void Weapon__RemoveFiringTimer(Weapon *self,void *a1)
{
  if (self->_firingTimer != NULL) {
    Timer__Cancel(self->_firingTimer,NULL);
  }
  if (self->_firingAnimEvent != NULL) {
    Timer__Cancel(self->_firingAnimEvent,NULL);
    return;
  }
  return;
}
//@@ 07a9d940 VampireSurvivors.Objects.Weapons.Weapon$$SetWeaponActive
void Weapon__SetWeaponActive(Weapon *self,bool active,void *a2)
{
  if (active) {
    if ((self->IsProxied != false) || (self->_isVisible != false)) {
      return;
    }
    (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
  }
  else {
    if (self->_isVisible == false) {
      return;
    }
    Weapon__RemoveFiringTimer(self,(void *)(ulong)active);
  }
  (*self->klass->vt_SetVisible)(self,(void *)(ulong)active,self->klass->mi_SetVisible);
  return;
}
//@@ 07a9d9b8 VampireSurvivors.Objects.Weapons.Weapon$$SetVisible
void Weapon__SetVisible(Weapon *self,bool visible,void *a2)
{
  self->_isVisible = visible;
  return;
}
//@@ 07a9d9c0 VampireSurvivors.Objects.Weapons.Weapon$$MakeChanceArray
void * Weapon__MakeChanceArray(int amount,void *a1)
{
  uint uVar1;
  void *self;
  void *extraout_x1;
  long lVar2;
  long lVar3;
  int iVar4;
  float item;
  if ((bRam000000000865163c & 1) == 0) {
    bRam000000000865163c = 1;
    a1 = extraout_x1;
  }
  self = (void *)object_new(_List_float__TypeInfo,a1);
  List_float____ctor(self,_MI_List_float___ctor__);
  if (0 < amount) {
    if (self == NULL) {
LAB_07a9daf4:
      throw_null();
    }
    iVar4 = 0;
    lVar2 = _MI_List_float__Add__;
    do {
      lVar3 = *(long *)((long)self + 0x10);
      *(int *)((long)self + 0x1c) = *(int *)((long)self + 0x1c) + 1;
      if (lVar3 == 0) goto LAB_07a9daf4;
      uVar1 = *(uint *)((long)self + 0x18);
      item = (1.0 / (float)amount) * (float)iVar4;
      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
        *(uint *)((long)self + 0x18) = uVar1 + 1;
        *(float *)(lVar3 + (long)(int)uVar1 * 4 + 0x20) = item;
      }
      else {
        List_float___AddWithResize
                  (self,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        lVar2 = _MI_List_float__Add__;
      }
      iVar4 = iVar4 + 1;
    } while (amount != iVar4);
  }
  Extensions__Shuffle_float_(self,_MI_Shuffle_float___);
  return self;
}
//@@ 07a9daf8 VampireSurvivors.Objects.Weapons.Weapon$$CalcCritMul
float Weapon__CalcCritMul(Weapon *self,void *a1)
{
  int iVar1;
  int iVar2;
  List_float *self_00;
  CharacterController *pVVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  if (self->CanCrit == false) {
    return 1.0;
  }
  self_00 = self->_critChancesArray;
  if (self_00 != NULL) {
    iVar1 = self_00->_size;
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = self->_critIndex / iVar1;
    }
    fVar4 = List_float___get_Item
                      (self_00,self->_critIndex - iVar2 * iVar1,_MI_List_float__get_Item__);
    self->_critIndex = self->_critIndex + 1;
    pVVar3 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
    if (pVVar3 != NULL) {
      if (pVVar3->AlwaysCrit == false) {
        if ((self->_currentWeaponData == NULL) ||
           (pVVar3 = self->Owner,
           pVVar3 == NULL))
        goto LAB_07a9dc1c;
        fVar6 = self->_currentWeaponData->critChance;
        fVar5 = (float)(*pVVar3->klass->vt_PLuck)(pVVar3,pVVar3->klass->mi_PLuck);
        if (fVar6 * fVar5 <= fVar4) {
          return 1.0;
        }
      }
      if (self->_currentWeaponData != NULL) {
        fVar4 = self->_currentWeaponData->critMul;
        if (*(int *)&ArcanaManager_TypeInfo->field_0xe4 == 0) {
        }
        return fVar4 * ArcanaManager_TypeInfo->statics->CritMul;
      }
    }
  }
LAB_07a9dc1c:
  throw_null();
}
//@@ 07a9dc20 VampireSurvivors.Objects.Weapons.Weapon$$GetChanceFromArray
float Weapon__GetChanceFromArray(Weapon *self,void *a1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  List_float *self_00;
  void *extraout_x1;
  float fVar4;
  if ((bRam000000000865163e & 1) == 0) {
    bRam000000000865163e = 1;
    a1 = extraout_x1;
  }
  iVar1 = self->_critIndex;
  self_00 = self->_critChancesArray;
  self->_critIndex = iVar1 + 1;
  if (self_00 != NULL) {
    iVar2 = self_00->_size;
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar1 / iVar2;
    }
    fVar4 = List_float___get_Item(self_00,iVar1 - iVar3 * iVar2,_MI_List_float__get_Item__);
    return fVar4;
  }
  throw_null(0,a1);
}
//@@ 07a9dc94 VampireSurvivors.Objects.Weapons.Weapon$$MakeLevelOne
void Weapon__MakeLevelOne(Weapon *self,void *a1)
{
  Weapon_c *pVVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  List_float *pLVar5;
  ulong uVar6;
  WeaponData *pVVar7;
  PlayerOptionsData *pVVar8;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar9;
  SoundManager_c *pVVar10;
  CharacterController *pVVar11;
  void *extraout_x1;
  void *extraout_x1_00;
  GameManager *pVVar12;
  CoopConfig *pVVar13;
  WeaponData **ppVVar14;
  System_String *value;
  BulletPool *pVVar15;
  Zenject_SignalBus *self_01;
  float fVar16;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  undefined8 uStack_98;
  CharacterController *pVStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  Nullable_int NStack_60;
  Newtonsoft_Json_Linq_JToken *pNStack_58;
  if ((bRam000000000865163f & 1) == 0) {
    bRam000000000865163f = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Weapon_TypeInfo;
  self->Level = 0;
  NStack_60.hasValue = false;
  NStack_60._1_3_ = 0;
  NStack_60.value = 0;
  pNStack_58 = NULL;
  uStack_80 = 0;
  puStack_78 = NULL;
  uStack_70 = 0;
  pVStack_90 = NULL;
  uStack_88 = NULL;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  pLVar5 = Weapon__MakeChanceArray(1000,a1);
  self->_critChancesArray = pLVar5;
  uVar6 = (*self->klass->vt_GetDataForLevel)
                    (self,self->_equipmentType,self->Level,&pNStack_58,0,
                     self->klass->mi_GetDataForLevel);
  if ((uVar6 & 1) == 0) {
    return;
  }
  if (pNStack_58 != NULL) {
    pVVar7 = JToken__ToObject_object_(pNStack_58,_MI_ToObject_WeaponData___);
    ppVVar14 = &self->_currentWeaponData;
    *ppVVar14 = pVVar7;
    pVVar7 = *ppVVar14;
    if (pVVar7 == NULL) {
      return;
    }
    self->Level = pVVar7->level;
    NStack_60 = pVVar7->poolLimit;
    if ((((ulong)NStack_60 & 0xff) != 0) &&
       (pVVar15 = self->_projectilePool, pVVar15 != NULL
       )) {
      iVar4 = Nullable_int___get_Value((Nullable_int)&NStack_60,_MI_Nullable_int__get_Value__);
      pVVar15->UpperLimit = iVar4;
      pVVar7 = *ppVVar14;
      if (pVVar7 == NULL) goto LAB_07a9e1ec;
    }
    if (((pVVar7->skipRemovingBaseWeapon == false) && (pVVar7->isGiftEvo == false)) &&
       (pVVar7->evolvesFrom != NULL)) {
      List_Int32Enum___GetEnumerator
                ((System_Collections_Generic_List_T_ *)pVVar7->evolvesFrom,
                 _MI_List_WeaponType__GetEnumerator__);
      puStack_78 = puStack_a0;
      uStack_80 = uStack_a8;
      uStack_70 = uStack_98;
      puStack_a0 = &uStack_80;
      uStack_a8 = 0;
      while (bVar3 = Enumerator_Int32Enum___MoveNext
                               ((int)&uStack_80,_MI_Enumerator_WeaponType__MoveNext__), bVar3) {
        pVStack_90 = self->Owner;
        iVar4 = (int)uStack_70;
        self_01 = self->_signalBus;
        uStack_88 = NULL;
        uStack_88 = (void *)CONCAT44(uStack_88._4_4_,iVar4);
        pVVar12 = GM_TypeInfo->statics->Core;
        if (pVVar12 == NULL) {
          throw_null();
        }
        pVVar13 = pVVar12->CoopConfig;
        if (pVVar13 == NULL) {
          throw_null();
        }
        bVar3 = false;
        if (pVVar13->_shareEvolutionPassives != false) {
          if (self->_playerOptions == NULL) {
            throw_null();
          }
          pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
          if (pVVar8 == NULL) {
            throw_null();
          }
          bVar3 = false;
          if (pVVar8->SelectedSharePassives != false) {
            if (self->_dataManager == NULL) {
              throw_null();
            }
            self_00 = DataManager__GetConvertedWeapons(self->_dataManager,NULL);
            if (self_00 == NULL) {
              throw_null();
            }
            pvVar9 = Dictionary_Int32Enum__object___get_Item
                               (self_00,iVar4,
                                _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
            if (pvVar9 == NULL) {
              throw_null();
            }
            pvVar9 = List_object___get_Item(pvVar9,0,_MI_List_WeaponData__get_Item__);
            if (pvVar9 == NULL) {
              throw_null();
            }
            bVar3 = *(char *)((long)pvVar9 + 0x129) != '\0';
          }
        }
        uStack_88._0_5_ = CONCAT14(bVar3,(undefined4)uStack_88);
        if (self_01 == NULL) {
          throw_null();
        }
        SignalBus__Fire_GameplaySignals_RemoveWeaponFromCharacterSignal_
                  (self_01,(int)pVStack_90,uStack_88);
      }
      Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_WeaponType__Dispose__);
    }
    if (*ppVVar14 != NULL) {
      bVar3 = String__IsNullOrEmpty((*ppVVar14)->bgm,NULL);
      if (!bVar3) {
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        }
        if (cRam00000000086474b1 == '\0') {
          cRam00000000086474b1 = '\x01';
        }
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        }
        SoundManager__StopMusic(SoundManager_TypeInfo->statics->CurrentBgm,NULL);
        if (*ppVVar14 == NULL) goto LAB_07a9e1ec;
        value = (*ppVVar14)->bgm;
        iVar4 = Enum__Parse_Int32Enum_(value,_MI_Parse_BgmType___);
        if (cRam00000000086474b2 == '\0') {
          cRam00000000086474b2 = '\x01';
        }
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        }
        cVar2 = cRam00000000086474b1;
        pVVar10 = SoundManager_TypeInfo;
        SoundManager_TypeInfo->statics->CurrentBgm = iVar4;
        if (cVar2 == '\0') {
          cRam00000000086474b1 = '\x01';
          pVVar10 = SoundManager_TypeInfo;
        }
        if (*(int *)&pVVar10->field_0xe4 == 0) {
          pVVar10 = SoundManager_TypeInfo;
        }
        iVar4 = pVVar10->statics->CurrentBgm;
        pvVar9 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(pvVar9,NULL);
        uStack_a8 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_a8,0.3,_MI_Nullable_float___ctor__);
        if (pvVar9 == NULL) goto LAB_07a9e1ec;
        *(undefined8 *)((long)pvVar9 + 0x14) = uStack_a8;
        *(undefined1 *)((long)pvVar9 + 0x28) = 1;
        *(undefined8 *)((long)pvVar9 + 0x1c) = 0x3f800000;
        SoundManager__PlayMusic(iVar4,pvVar9,NULL);
      }
      (*self->klass->vt_CheckArcanas)(self,self->klass->mi_CheckArcanas);
      fVar16 = (float)(*self->klass->vt_PInterval)(self,self->klass->mi_PInterval);
      self->_lastFiringInterval = fVar16;
      if (self->_currentWeaponData != NULL) {
        if (self->_currentWeaponData->unexcludeSelf != false) {
          if (self->Owner == NULL)
          goto LAB_07a9e1ec;
          bVar3 = CharacterController__get_IsFollower(self->Owner,NULL);
          if (!bVar3) {
            if (self->_signalBus == NULL) goto LAB_07a9e1ec;
            SignalBus__Fire_GameplaySignals_RemoveWeaponFromExcluded_
                      (self->_signalBus,self->_equipmentType,
                       _MI_Fire_GameplaySignals_RemoveWeaponFromExcluded___);
          }
        }
        if ((self->_currentWeaponData != NULL) &&
           (pVVar11 = self->Owner,
           pVVar11 != NULL)) {
          (*pVVar11->klass->vt_OnWeaponMadeLevelOne)
                    (pVVar11,self->_currentWeaponData->bulletType,
                     pVVar11->klass->mi_OnWeaponMadeLevelOne);
          return;
        }
      }
    }
  }
LAB_07a9e1ec:
  throw_null();
}
//@@ 07a9e2a8 VampireSurvivors.Objects.Weapons.Weapon$$ReloadCurrentData
void Weapon__ReloadCurrentData(Weapon *self,void *a1)
{
  undefined1 auVar1 [16];
  WeaponData *pVVar2;
  System_String *pSVar3;
  ulong extraout_x1;
  int iVar4;
  undefined1 auVar5 [16];
  System_Enum SStack_48;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_28;
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam0000000008651640 & 1) == 0) {
    auVar5 = init_metadata(&STR__Reloading_current_data_for__);
    bRam0000000008651640 = 1;
  }
  uStack_28 = 0;
  if (0 < self->Level) {
    iVar4 = 0;
    do {
      (*self->klass->vt_GetDataForLevel)
                (self,self->_equipmentType,iVar4,&uStack_28,iVar4 != 0,
                 self->klass->mi_GetDataForLevel);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = extraout_x1;
      auVar5 = auVar1 << 0x40;
      if (self->_currentJsonDataObject == NULL) goto LAB_07a9e424;
      pVVar2 = JToken__ToObject_object_
                         ((Newtonsoft_Json_Linq_JToken *)self->_currentJsonDataObject,
                          _MI_ToObject_WeaponData___);
      self->_currentWeaponData = pVVar2;
      auVar5 = write_barrier(&self->_currentWeaponData,pVVar2);
      iVar4 = iVar4 + 1;
    } while (iVar4 < self->Level);
  }
  pVVar2 = self->_currentWeaponData;
  if (pVVar2 != NULL) {
    pVVar2->amount = self->_beginningAmount + pVVar2->amount;
    (*self->klass->vt_ResetFiringTimer)(self,self->klass->mi_ResetFiringTimer);
    SStack_48.klass = _WeaponType_TypeInfo;
    iStack_38 = self->_equipmentType;
    uStack_40 = 0xffffffffffffffff;
    pSVar3 = Enum__ToString(&SStack_48,NULL);
    pSVar3 = String__Concat(_STR__Reloading_current_data_for__,pSVar3,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__Log(pSVar3,NULL);
    return;
  }
LAB_07a9e424:
  throw_null(auVar5._0_8_,auVar5._8_8_);
}
//@@ 07a9e428 VampireSurvivors.Objects.Weapons.Weapon$$GetDataDictionary
void * Weapon__GetDataDictionary(Weapon *self,void *a1)
{
  if (self->_dataManager != NULL) {
    return self->_dataManager->AllWeaponData;
  }
  throw_null();
}
//@@ 07a9d3b0 VampireSurvivors.Objects.Weapons.Weapon$$ApplyLimitBreakStatsToWeaponStats
void Weapon__ApplyLimitBreakStatsToWeaponStats
               (Weapon *self,
               LimitBreakData *limitBreakData,void *a2)
{
  if (limitBreakData != NULL) {
    LimitBreakData__ApplyDataToWeapon(limitBreakData,self->_currentWeaponData,NULL);
    return;
  }
  return;
}
//@@ 07a91da4 VampireSurvivors.Objects.Weapons.Weapon$$.ctor
void Weapon___ctor(Weapon *self,void *a1)
{
  List_VampireSurvivors_Objects_Projectiles_Projectile *self_00;
  List_float *self_01;
  void *extraout_x1;
  if ((bRam0000000008651641 & 1) == 0) {
    bRam0000000008651641 = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_VampireSurvivors_Objects_Projectiles_Projectile *)
            object_new(_List_Projectile__TypeInfo,a1);
  List_object____ctor(self_00,0x32,_MI_List_Projectile___ctor__);
  self->_spawnedProjectiles = self_00;
  self_01 = (List_float *)object_new(_List_float__TypeInfo);
  List_float____ctor(self_01,_MI_List_float___ctor__);
  self->_critChancesArray = self_01;
  self->_explosionType = 0x57;
  self->_lastFiringInterval = 100000.0;
  self->_secondaryOvarlapDamageType = 0x32;
  Equipment___ctor((Equipment *)self,NULL);
  return;
}
//@@ 07a9e440 VampireSurvivors.Objects.Weapons.Weapon$$.cctor
void Weapon___cctor(void *a0)
{
  System_String *name;
  uint uVar1;
  uVar1 = ProfilerUnsafeUtility__CreateMarker(_STR__Cleanup_,1,0,0,NULL);
  name = _STR__FireOneProjectile_;
  (Weapon_TypeInfo->statics->_markerCleanup).m_Ptr.m_value = (void *)(ulong)uVar1;
  uVar1 = ProfilerUnsafeUtility__CreateMarker(name,1,0,0,NULL);
  (Weapon_TypeInfo->statics->_markerFireOneProjectile).m_Ptr.m_value = (void *)(ulong)uVar1;
  return;
}
//@@ 06f81040 VampireSurvivors.Framework.PhysicsManager$$get_Instance
PhysicsManager * PhysicsManager__get_Instance(void *a0)
{
  return PhysicsManager_TypeInfo->statics->_sInstance;
}
//@@ 06f81088 VampireSurvivors.Framework.PhysicsManager$$Initialize
void PhysicsManager__Initialize(PhysicsManager *self,void *a1)
{
  PhysicsManager_TypeInfo->statics->_sInstance = self;
  return;
}
//@@ 06f810e0 VampireSurvivors.Framework.PhysicsManager$$Dispose
void PhysicsManager__Dispose(PhysicsManager *self,void *a1)
{
  PhysicsManager_TypeInfo->statics->_sInstance = NULL;
  return;
}
//@@ 06f81134 VampireSurvivors.Framework.PhysicsManager$$InitPhysicsGroups
void PhysicsManager__InitPhysicsGroups
               (PhysicsManager *self,
               GameManager *gameManager,void *a2)
{
  ArcadePhysics_c *pAVar1;
  char cVar2;
  Factory *pFVar3;
  PhysicsGroup *pPVar4;
  World *pWVar5;
  Group *pGVar6;
  PhaserScene *pPVar7;
  GameManager **ppVVar8;
  GameManager *pVVar9;
  PhysicsGroup **ppPVar10;
  PhysicsGroup **ppPVar11;
  ppVVar8 = &self->_gameManager;
  *ppVVar8 = gameManager;
  pVVar9 = *ppVVar8;
  if (cRam000000000862ed14 == '\0') {
    cRam000000000862ed14 = '\x01';
  }
  pPVar7 = ArcadePhysics_TypeInfo->statics->s_scene;
  if (((pPVar7 != NULL) && (pFVar3 = (Factory *)pPVar7->add, pFVar3 != NULL)
      ) && (pPVar4 = Factory__group(pFVar3,NULL,NULL,true,600,
                                    NULL),
           pVVar9 != NULL)) {
    pVVar9->Enemies = pPVar4;
    cVar2 = cRam000000000862ed14;
    if ((*ppVVar8 != NULL) &&
       (pPVar4 = (*ppVVar8)->Enemies, pPVar4 != NULL)) {
      *(undefined4 *)&pPVar4->_capcoll = 0;
      if (cVar2 == '\0') {
        cRam000000000862ed14 = '\x01';
      }
      pPVar7 = ArcadePhysics_TypeInfo->statics->s_scene;
      if ((pPVar7 != NULL) &&
         (pFVar3 = (Factory *)pPVar7->add, pFVar3 != NULL)) {
        pPVar4 = Factory__group(pFVar3,NULL,NULL,true,10,NULL);
        ppPVar10 = &self->_playerGroup;
        *ppPVar10 = pPVar4;
        cVar2 = cRam000000000862ed14;
        if (*ppPVar10 != NULL) {
          *(undefined4 *)&(*ppPVar10)->_capcoll = 0;
          if (cVar2 == '\0') {
            cRam000000000862ed14 = '\x01';
          }
          pPVar7 = ArcadePhysics_TypeInfo->statics->s_scene;
          if ((pPVar7 != NULL) &&
             (pFVar3 = (Factory *)pPVar7->add, pFVar3 != NULL)) {
            pPVar4 = Factory__group(pFVar3,NULL,NULL,false,4,NULL
                                   );
            ppPVar11 = &self->_playersWithWallCollisionGroup;
            *ppPVar11 = pPVar4;
            pAVar1 = ArcadePhysics_TypeInfo;
            pGVar6 = (Group *)*ppPVar11;
            if (pGVar6 != NULL) {
              pGVar6->_physicsType = 0;
              pWVar5 = pAVar1->statics->s_world;
              if (pWVar5 != NULL) {
                World__addSubsetGroupTree(pWVar5,pGVar6,(Group *)*ppPVar10,NULL);
                if (cRam000000000862ed14 == '\0') {
                  cRam000000000862ed14 = '\x01';
                }
                pPVar7 = ArcadePhysics_TypeInfo->statics->s_scene;
                if ((pPVar7 != NULL) &&
                   (pFVar3 = (Factory *)pPVar7->add, pFVar3 != NULL)) {
                  pPVar4 = Factory__group(pFVar3,NULL,NULL,false,0x32,
                                          NULL);
                  ppPVar11 = &self->_playersWithEnemyCollisionGroup;
                  *ppPVar11 = pPVar4;
                  pAVar1 = ArcadePhysics_TypeInfo;
                  pGVar6 = (Group *)*ppPVar11;
                  if (pGVar6 != NULL) {
                    pGVar6->_physicsType = 0;
                    pWVar5 = pAVar1->statics->s_world;
                    if (pWVar5 != NULL) {
                      World__addSubsetGroupTree(pWVar5,pGVar6,(Group *)*ppPVar10,NULL);
                      if (cRam000000000862ed14 == '\0') {
                        cRam000000000862ed14 = '\x01';
                      }
                      pPVar7 = ArcadePhysics_TypeInfo->statics->s_scene;
                      if ((pPVar7 != NULL) &&
                         (pFVar3 = (Factory *)pPVar7->add, pFVar3 != NULL)) {
                        pPVar4 = Factory__group(pFVar3,NULL,NULL,false,
                                                600,NULL);
                        ppPVar10 = &self->_enemyGroup;
                        *ppPVar10 = pPVar4;
                        pGVar6 = (Group *)*ppPVar10;
                        if (pGVar6 != NULL) {
                          pVVar9 = *ppVVar8;
                          pGVar6->_physicsType = 0;
                          if ((pVVar9 != NULL) &&
                             (pWVar5 = ArcadePhysics_TypeInfo->statics->s_world,
                             pWVar5 != NULL)) {
                            World__addSubsetGroupTree
                                      (pWVar5,pGVar6,(Group *)pVVar9->Enemies,NULL);
                            if (cRam000000000862ed14 == '\0') {
                              cRam000000000862ed14 = '\x01';
                            }
                            pPVar7 = ArcadePhysics_TypeInfo->statics->s_scene;
                            if ((pPVar7 != NULL) &&
                               (pFVar3 = (Factory *)pPVar7->add, pFVar3 != NULL)) {
                              pPVar4 = Factory__group(pFVar3,NULL,NULL,
                                                      false,600,NULL);
                              ppPVar10 = &self->_enemyGroupPassThroughWalls;
                              *ppPVar10 = pPVar4;
                              pGVar6 = (Group *)*ppPVar10;
                              if (pGVar6 != NULL) {
                                pVVar9 = *ppVVar8;
                                pGVar6->_physicsType = 0;
                                if ((pVVar9 != NULL) &&
                                   (pWVar5 = ArcadePhysics_TypeInfo->statics->s_world,
                                   pWVar5 != NULL)) {
                                  World__addSubsetGroupTree
                                            (pWVar5,pGVar6,(Group *)pVVar9->Enemies,NULL);
                                  if (cRam000000000862ed14 == '\0') {
                                    cRam000000000862ed14 = '\x01';
                                  }
                                  pPVar7 = ArcadePhysics_TypeInfo->statics->s_scene;
                                  if ((pPVar7 != NULL) &&
                                     (pFVar3 = (Factory *)pPVar7->add, pFVar3 != NULL)) {
                                    pPVar4 = Factory__group(pFVar3,NULL,
                                                            NULL,false,600,
                                                            NULL);
                                    ppPVar10 = &self->_enemiesWithPlayerCollision;
                                    *ppPVar10 = pPVar4;
                                    pGVar6 = (Group *)*ppPVar10;
                                    if (pGVar6 != NULL) {
                                      pVVar9 = *ppVVar8;
                                      pGVar6->_physicsType = 0;
                                      if ((pVVar9 != NULL)
                                         && (pWVar5 = ArcadePhysics_TypeInfo->statics->s_world,
                                            pWVar5 != NULL)) {
                                        World__addSubsetGroupTree
                                                  (pWVar5,pGVar6,(Group *)pVVar9->Enemies,
                                                   NULL);
                                        if (cRam000000000862ed14 == '\0') {
                                          cRam000000000862ed14 = '\x01';
                                        }
                                        pPVar7 = ArcadePhysics_TypeInfo->statics->s_scene;
                                        if ((pPVar7 != NULL) &&
                                           (pFVar3 = (Factory *)pPVar7->add,
                                           pFVar3 != NULL)) {
                                          pPVar4 = Factory__group(pFVar3,NULL,
                                                                  NULL,false,
                                                                  600,NULL);
                                          ppPVar10 = &self->_enemiesWithPlayerOverlap;
                                          *ppPVar10 = pPVar4;
                                          pGVar6 = (Group *)*ppPVar10;
                                          if (pGVar6 != NULL) {
                                            pVVar9 = *ppVVar8;
                                            pGVar6->_physicsType = 0;
                                            if ((pVVar9 != (GameManager *
                                                           )0x0) &&
                                               (pWVar5 = ArcadePhysics_TypeInfo->statics->s_world,
                                               pWVar5 != NULL)) {
                                              World__addSubsetGroupTree
                                                        (pWVar5,pGVar6,(Group *)pVVar9->Enemies,
                                                         NULL);
                                              pVVar9 = *ppVVar8;
                                              if (cRam000000000862ed14 == '\0') {
                                                cRam000000000862ed14 = '\x01';
                                              }
                                              pPVar7 = ArcadePhysics_TypeInfo->statics->s_scene;
                                              if (((pPVar7 != NULL) &&
                                                  (pFVar3 = (Factory *)pPVar7->add,
                                                  pFVar3 != NULL)) &&
                                                 (pPVar4 = Factory__group(pFVar3,NULL,
                                                                          NULL,
                                                                          true,0x32,NULL),
                                                 pVVar9 != (GameManager *
                                                           )0x0)) {
                                                pVVar9->EnemiesThatIgnoreProjectiles = pPVar4;
                                                write_barrier(&pVVar9->EnemiesThatIgnoreProjectiles,
                                                              pPVar4);
                                                cVar2 = cRam000000000862ed14;
                                                if ((*ppVVar8 !=
                                                     NULL)
                                                   && (pPVar4 = (*ppVVar8)->
                                                                EnemiesThatIgnoreProjectiles,
                                                      pPVar4 != NULL)) {
                                                  *(undefined4 *)&pPVar4->_capcoll = 0;
                                                  if (cVar2 == '\0') {
                                                    cRam000000000862ed14 = '\x01';
                                                  }
                                                  pPVar7 = ArcadePhysics_TypeInfo->statics->s_scene;
                                                  if ((pPVar7 != NULL) &&
                                                     (pFVar3 = (Factory *)pPVar7->add,
                                                     pFVar3 != NULL)) {
                                                    pPVar4 = Factory__group(pFVar3,NULL,
                                                                            (PhysicsGroupConfig *)
                                                                            0x0,true,10,NULL)
                                                    ;
                                                    ppPVar10 = &self->_bulletGroup;
                                                    *ppPVar10 = pPVar4;
                                                    cVar2 = cRam000000000862ed14;
                                                    if (*ppPVar10 != NULL) {
                                                      *(undefined4 *)&(*ppPVar10)->_capcoll = 0;
                                                      if (cVar2 == '\0') {
                                                        cRam000000000862ed14 = '\x01';
                                                      }
                                                      pPVar7 = ArcadePhysics_TypeInfo->statics->
                                                               s_scene;
                                                      if ((pPVar7 != NULL) &&
                                                         (pFVar3 = (Factory *)pPVar7->add,
                                                         pFVar3 != NULL)) {
                                                        pPVar4 = Factory__group(pFVar3,NULL,
                                                                                (PhysicsGroupConfig
                                                                                 *)0x0,true,600,
                                                                                NULL);
                                                        ppPVar10 = &self->_pickupGroup;
                                                        *ppPVar10 = pPVar4;
                                                        cVar2 = cRam000000000862ed14;
                                                        if (*ppPVar10 != NULL) {
                                                          *(undefined4 *)&(*ppPVar10)->_capcoll = 0;
                                                          if (cVar2 == '\0') {
                                                            cRam000000000862ed14 = '\x01';
                                                          }
                                                          pPVar7 = ArcadePhysics_TypeInfo->statics->
                                                                   s_scene;
                                                          if ((pPVar7 != NULL) &&
                                                             (pFVar3 = (Factory *)pPVar7->add,
                                                             pFVar3 != NULL)) {
                                                            pPVar4 = Factory__group(pFVar3,(void *)
                                                  0x0,NULL,true,600,NULL
                                                  );
                                                  ppPVar10 = &self->_goToPlayerPickupGroup;
                                                  *ppPVar10 = pPVar4;
                                                  cVar2 = cRam000000000862ed14;
                                                  if (*ppPVar10 != NULL) {
                                                    *(undefined4 *)&(*ppPVar10)->_capcoll = 0;
                                                    if (cVar2 == '\0') {
                                                      cRam000000000862ed14 = '\x01';
                                                    }
                                                    pPVar7 = ArcadePhysics_TypeInfo->statics->
                                                             s_scene;
                                                    if ((pPVar7 != NULL) &&
                                                       (pFVar3 = (Factory *)pPVar7->add,
                                                       pFVar3 != NULL)) {
                                                      pPVar4 = Factory__group(pFVar3,NULL,
                                                                              (PhysicsGroupConfig *)
                                                                              0x0,true,10,
                                                                              NULL);
                                                      ppPVar10 = &self->_destructiblesGroup;
                                                      *ppPVar10 = pPVar4;
                                                      cVar2 = cRam000000000862ed14;
                                                      if (*ppPVar10 != NULL) {
                                                        *(undefined4 *)&(*ppPVar10)->_capcoll = 0;
                                                        if (cVar2 == '\0') {
                                                          cRam000000000862ed14 = '\x01';
                                                        }
                                                        pPVar7 = ArcadePhysics_TypeInfo->statics->
                                                                 s_scene;
                                                        if ((pPVar7 != NULL) &&
                                                           (pFVar3 = (Factory *)pPVar7->add,
                                                           pFVar3 != NULL)) {
                                                          pPVar4 = Factory__group(pFVar3,NULL
                                                                                  ,(
                                                  PhysicsGroupConfig *)0x0,true,10,NULL);
                                                  ppPVar10 = &self->_magnetGroup;
                                                  *ppPVar10 = pPVar4;
                                                  cVar2 = cRam000000000862ed14;
                                                  if (*ppPVar10 != NULL) {
                                                    *(undefined4 *)&(*ppPVar10)->_capcoll = 0;
                                                    if (cVar2 == '\0') {
                                                      cRam000000000862ed14 = '\x01';
                                                    }
                                                    pPVar7 = ArcadePhysics_TypeInfo->statics->
                                                             s_scene;
                                                    if ((pPVar7 != NULL) &&
                                                       (pFVar3 = (Factory *)pPVar7->add,
                                                       pFVar3 != NULL)) {
                                                      pPVar4 = Factory__group(pFVar3,NULL,
                                                                              (PhysicsGroupConfig *)
                                                                              0x0,true,10,
                                                                              NULL);
                                                      ppPVar10 = &self->_doorGroup;
                                                      *ppPVar10 = pPVar4;
                                                      cVar2 = cRam000000000862ed14;
                                                      if (*ppPVar10 != NULL) {
                                                        *(undefined4 *)&(*ppPVar10)->_capcoll = 0;
                                                        if (cVar2 == '\0') {
                                                          cRam000000000862ed14 = '\x01';
                                                        }
                                                        pPVar7 = ArcadePhysics_TypeInfo->statics->
                                                                 s_scene;
                                                        if ((pPVar7 != NULL) &&
                                                           (pFVar3 = (Factory *)pPVar7->add,
                                                           pFVar3 != NULL)) {
                                                          pPVar4 = Factory__group(pFVar3,NULL
                                                                                  ,(
                                                  PhysicsGroupConfig *)0x0,true,10,NULL);
                                                  ppPVar10 = &self->_occlusionGroup;
                                                  *ppPVar10 = pPVar4;
                                                  if (*ppPVar10 != NULL) {
                                                    *(undefined4 *)&(*ppPVar10)->_capcoll = 1;
                                                    return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 06f81944 VampireSurvivors.Framework.PhysicsManager$$InitPhysicsColliders
void PhysicsManager__InitPhysicsColliders(PhysicsManager *self,void *a1)
{
  ArcadePhysicsCallback *pAVar1;
  Collider *pCVar2;
  CircleSpecificCollider *self_00;
  CircleSpecificCollider *self_01;
  void *extraout_x1;
  PhaserScene *pPVar3;
  ArcadePhysics *pAVar4;
  ArcadePhysics_static *pAVar5;
  Factory *pFVar6;
  PhysicsGroup *pPVar7;
  World *pWVar8;
  PhysicsGroup *pPVar9;
  if ((bRam000000000864791d & 1) == 0) {
    bRam000000000864791d = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000862ed14 == '\0') {
    cRam000000000862ed14 = '\x01';
  }
  pPVar3 = ArcadePhysics_TypeInfo->statics->s_scene;
  if ((pPVar3 != NULL) && (pAVar4 = pPVar3->physics, pAVar4 != NULL))
  {
    pFVar6 = (Factory *)pAVar4->add;
    pPVar7 = self->_playersWithEnemyCollisionGroup;
    pPVar9 = self->_enemiesWithPlayerCollision;
    pAVar1 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
    ArcadePhysicsCallback___ctor(pAVar1,self,(int)_MI_OnPlayerOverlapsEnemy__,NULL);
    if ((pFVar6 != NULL) &&
       (pCVar2 = Factory__collider(pFVar6,pPVar7,pPVar9,pAVar1,NULL,
                                   NULL,NULL), pCVar2 != NULL))
    {
      Collider__setName(pCVar2,_STR__PlayersWithEnemyCollision_EnemiesWithPl,NULL);
      if (cRam000000000862ed14 == '\0') {
        cRam000000000862ed14 = '\x01';
      }
      pPVar3 = ArcadePhysics_TypeInfo->statics->s_scene;
      if (((pPVar3 != NULL) &&
          (pAVar4 = pPVar3->physics, pAVar4 != NULL)) &&
         (self->_gameManager != NULL)) {
        pFVar6 = (Factory *)pAVar4->add;
        pPVar7 = self->_playersWithEnemyCollisionGroup;
        pPVar9 = self->_gameManager->EnemiesThatIgnoreProjectiles;
        pAVar1 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
        ArcadePhysicsCallback___ctor(pAVar1,self,(int)_MI_OnPlayerOverlapsEnemy__,NULL);
        if ((pFVar6 != NULL) &&
           (pCVar2 = Factory__collider(pFVar6,pPVar7,pPVar9,pAVar1,NULL,
                                       NULL,NULL),
           pCVar2 != NULL)) {
          Collider__setName(pCVar2,_STR__PlayersWithEnemyCollision_EnemiesThatIg,NULL);
          if (cRam000000000862ed14 == '\0') {
            cRam000000000862ed14 = '\x01';
          }
          pPVar3 = ArcadePhysics_TypeInfo->statics->s_scene;
          if ((pPVar3 != NULL) &&
             (pAVar4 = pPVar3->physics, pAVar4 != NULL)) {
            pFVar6 = (Factory *)pAVar4->add;
            pPVar7 = self->_playersWithEnemyCollisionGroup;
            pPVar9 = self->_enemiesWithPlayerOverlap;
            pAVar1 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
            ArcadePhysicsCallback___ctor(pAVar1,self,(int)_MI_OnPlayerOverlapsEnemy__,NULL);
            if ((pFVar6 != NULL) &&
               (pCVar2 = Factory__overlap(pFVar6,pPVar7,pPVar9,pAVar1,NULL,
                                          NULL,NULL),
               pCVar2 != NULL)) {
              Collider__setName(pCVar2,_STR__PlayersWithEnemyCollision_EnemiesWithPl,NULL);
              if (cRam000000000862ed14 == '\0') {
                cRam000000000862ed14 = '\x01';
              }
              pAVar5 = ArcadePhysics_TypeInfo->statics;
              if ((pAVar5->s_scene != NULL) &&
                 (pAVar5->s_scene->physics != NULL)) {
                if (cRam00000000086360fc == '\0') {
                  cRam00000000086360fc = '\x01';
                  pAVar5 = ArcadePhysics_TypeInfo->statics;
                }
                pWVar8 = pAVar5->s_world;
                pPVar7 = self->_enemyGroup;
                self_00 = (CircleSpecificCollider *)object_new(CircleSpecificCollider_TypeInfo);
                CircleSpecificCollider___ctor
                          (self_00,pWVar8,false,pPVar7,pPVar7,NULL,
                           NULL,NULL,NULL);
                if (self_00 != NULL) {
                  Collider__setName((Collider *)self_00,_STR__Enemies_Enemies_,NULL);
                  if (cRam000000000862ed14 == '\0') {
                    cRam000000000862ed14 = '\x01';
                  }
                  pAVar5 = ArcadePhysics_TypeInfo->statics;
                  if ((pAVar5->s_scene != NULL) &&
                     (pAVar5->s_scene->physics != NULL)) {
                    if (cRam00000000086360fc == '\0') {
                      cRam00000000086360fc = '\x01';
                      pAVar5 = ArcadePhysics_TypeInfo->statics;
                    }
                    if (pAVar5->s_world != NULL) {
                      World__addColliderDirect(pAVar5->s_world,(Collider *)self_00,NULL);
                      if (cRam000000000862ed14 == '\0') {
                        cRam000000000862ed14 = '\x01';
                      }
                      pAVar5 = ArcadePhysics_TypeInfo->statics;
                      if ((pAVar5->s_scene != NULL) &&
                         (pAVar5->s_scene->physics != NULL)) {
                        if (cRam00000000086360fc == '\0') {
                          cRam00000000086360fc = '\x01';
                          pAVar5 = ArcadePhysics_TypeInfo->statics;
                        }
                        pWVar8 = pAVar5->s_world;
                        pPVar7 = self->_enemyGroupPassThroughWalls;
                        self_01 = (CircleSpecificCollider *)
                                  object_new(CircleSpecificCollider_TypeInfo);
                        CircleSpecificCollider___ctor
                                  (self_01,pWVar8,false,pPVar7,pPVar7,NULL,
                                   NULL,NULL,NULL);
                        Collider__setName((Collider *)self_00,
                                          _STR__EnemiesPassThroughWalls_EnemiesPassThro,NULL)
                        ;
                        if (cRam000000000862ed14 == '\0') {
                          cRam000000000862ed14 = '\x01';
                        }
                        pAVar5 = ArcadePhysics_TypeInfo->statics;
                        if ((pAVar5->s_scene != NULL) &&
                           (pAVar5->s_scene->physics != NULL)) {
                          if (cRam00000000086360fc == '\0') {
                            cRam00000000086360fc = '\x01';
                            pAVar5 = ArcadePhysics_TypeInfo->statics;
                          }
                          if (pAVar5->s_world != NULL) {
                            World__addColliderDirect
                                      (pAVar5->s_world,(Collider *)self_01,NULL);
                            if (cRam000000000862ed14 == '\0') {
                              cRam000000000862ed14 = '\x01';
                            }
                            pPVar3 = ArcadePhysics_TypeInfo->statics->s_scene;
                            if ((pPVar3 != NULL) &&
                               (pAVar4 = pPVar3->physics, pAVar4 != NULL)) {
                              pFVar6 = (Factory *)pAVar4->add;
                              pPVar7 = self->_playerGroup;
                              pPVar9 = self->_pickupGroup;
                              pAVar1 = (ArcadePhysicsCallback *)
                                       object_new(ArcadePhysicsCallback_TypeInfo);
                              ArcadePhysicsCallback___ctor
                                        (pAVar1,self,(int)_MI_OnPlayerOverlapsPickup__,NULL);
                              if ((pFVar6 != NULL) &&
                                 (pCVar2 = Factory__overlap(pFVar6,pPVar7,pPVar9,pAVar1,
                                                            NULL,
                                                            NULL,NULL),
                                 pCVar2 != NULL)) {
                                Collider__setName(pCVar2,_STR__Player_Pickups_,NULL);
                                if (cRam000000000862ed14 == '\0') {
                                  cRam000000000862ed14 = '\x01';
                                }
                                pPVar3 = ArcadePhysics_TypeInfo->statics->s_scene;
                                if ((pPVar3 != NULL) &&
                                   (pAVar4 = pPVar3->physics, pAVar4 != NULL)) {
                                  pFVar6 = (Factory *)pAVar4->add;
                                  pPVar7 = self->_playerGroup;
                                  pPVar9 = self->_goToPlayerPickupGroup;
                                  pAVar1 = (ArcadePhysicsCallback *)
                                           object_new(ArcadePhysicsCallback_TypeInfo);
                                  ArcadePhysicsCallback___ctor
                                            (pAVar1,self,(int)_MI_OnPlayerOverlapsPickup__,
                                             NULL);
                                  if ((pFVar6 != NULL) &&
                                     (pCVar2 = Factory__overlap(pFVar6,pPVar7,pPVar9,pAVar1,
                                                                NULL,
                                                                NULL,NULL),
                                     pCVar2 != NULL)) {
                                    Collider__setName(pCVar2,_STR__Player_GoToPlayerPickups_,
                                                      NULL);
                                    if (cRam000000000862ed14 == '\0') {
                                      cRam000000000862ed14 = '\x01';
                                    }
                                    pPVar3 = ArcadePhysics_TypeInfo->statics->s_scene;
                                    if ((pPVar3 != NULL) &&
                                       (pAVar4 = pPVar3->physics, pAVar4 != NULL)) {
                                      pFVar6 = (Factory *)pAVar4->add;
                                      pPVar7 = self->_magnetGroup;
                                      pPVar9 = self->_pickupGroup;
                                      pAVar1 = (ArcadePhysicsCallback *)
                                               object_new(ArcadePhysicsCallback_TypeInfo);
                                      ArcadePhysicsCallback___ctor
                                                (pAVar1,self,(int)_MI_OnMagnetOverlapsPickup__,
                                                 NULL);
                                      if ((pFVar6 != NULL) &&
                                         (pCVar2 = Factory__overlap(pFVar6,pPVar7,pPVar9,pAVar1,
                                                                    NULL,
                                                                    NULL,
                                                                    NULL),
                                         pCVar2 != NULL)) {
                                        Collider__setName(pCVar2,_STR__Magnet_Pickups_,NULL);
                                        return;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 06f82020 VampireSurvivors.Framework.PhysicsManager$$OnPlayerOverlapsEnemy
bool PhysicsManager__OnPlayerOverlapsEnemy
               (PhysicsManager *self,CallbackContext *context,void *first
               ,void *second,void *a4)
{
  bool bVar1;
  int damageType;
  CharacterController *self_00;
  UnityEngine_Transform *pUVar2;
  long lVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar4;
  GameManager *self_01;
  float value;
  float in_s1;
  Unity_Mathematics_float2 position;
  if (second != NULL) {
    lVar3 = *(long *)second;
    if (((byte)EnemyController_TypeInfo->field_0x130 <= *(byte *)(lVar3 + 0x130)) &&
       (*(EnemyController_c **)
         (*(long *)(lVar3 + 200) + (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8 + -8) ==
        EnemyController_TypeInfo)) {
      if (*(char *)((long)second + 0x374) != '\0') {
        return false;
      }
      if (*(char *)((long)second + 0x339) != '\0') {
        return false;
      }
      if (*(char *)((long)second + 0x338) != '\0') {
        return false;
      }
      if (*(char *)((long)second + 0x33a) != '\0') {
        return false;
      }
      if (first != NULL) {
        if (((byte)CharacterController_TypeInfo->field_0x130 <= *(byte *)(*(long *)first + 0x130))
           && (*(CharacterController_c **)
                (*(long *)(*(long *)first + 200) +
                 (ulong)(byte)CharacterController_TypeInfo->field_0x130 * 8 + -8) ==
               CharacterController_TypeInfo)) {
          if ((*(int *)((long)first + 300) != 0x1e) || (*(char *)((long)second + 0x2f9) == '\0')) {
            if ((self->_gameManager == NULL) ||
               (pLVar4 = self->_gameManager->_characters,
               pLVar4 == NULL))
            goto LAB_06f82280;
            if ((pLVar4->_size < 2) || (*(char *)((long)first + 0x341) == '\0')) {
              if (*(char *)((long)second + 0x364) != '\0') {
                value = (float)(**(code **)(lVar3 + 0x4a8))(second,*(undefined8 *)(lVar3 + 0x4b0));
                damageType = EnemyController__get_DamageType(second,NULL);
                CharacterController__GetDamaged(first,value,1,1.0,0,true,damageType,NULL);
                lVar3 = *(long *)second;
              }
              (**(code **)(lVar3 + 0x578))(second,first,*(undefined8 *)(lVar3 + 0x580));
            }
            else {
              bVar1 = EnemyController__WouldEat(second,NULL);
              if (bVar1) {
                bVar1 = CharacterController__TryGettingChomped(first,NULL);
                if (bVar1) {
                  EnemyController__FeedOnPlayer(second,NULL);
                }
              }
              else {
                self_01 = self->_gameManager;
                position.x = (float)func_0x06f8b8c4(second,0);
                if (self_01 == NULL) goto LAB_06f82280;
                position.y = in_s1;
                self_00 = GameManager__GetClosestPlayer
                                    (self_01,position,2,3.4028235e+38,true,false,NULL);
                if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                }
                bVar1 = Object__op_Inequality
                                  ((UnityEngine_Object *)self_00,NULL,
                                   NULL);
                if (bVar1) {
                  if (self_00 == NULL)
                  goto LAB_06f82280;
                  pUVar2 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
                  *(undefined8 *)((long)second + 0xf8) = pUVar2;
                }
              }
            }
          }
          return false;
        }
      }
    }
  }
LAB_06f82280:
  throw_null();
}
//@@ 06f82284 VampireSurvivors.Framework.PhysicsManager$$OnPlayerOverlapsPickup
bool PhysicsManager__OnPlayerOverlapsPickup
               (PhysicsManager *self,CallbackContext *context,
               void *player,void *pickup,void *a4)
{
  bool bVar1;
  ulong uVar2;
  Pickup_c *pVVar3;
  long lVar4;
  undefined1 auVar5 [16];
  auVar5._8_8_ = context;
  auVar5._0_8_ = self;
  if ((bRam000000000864791f & 1) == 0) {
    auVar5 = init_metadata(&Pickup_TypeInfo);
    bRam000000000864791f = 1;
  }
  pVVar3 = auVar5._8_8_;
  if (pickup != NULL) {
    if ((*(byte *)(*(long *)pickup + 0x130) < (byte)Pickup_TypeInfo->field_0x130) ||
       (*(Pickup_c **)
         (*(long *)(*(long *)pickup + 200) + (ulong)(byte)Pickup_TypeInfo->field_0x130 * 8 + -8) !=
        Pickup_TypeInfo)) {
      throw_cast(pickup);
    }
    if (((*(char *)((long)pickup + 0x120) != '\0') && (*(char *)((long)pickup + 0x130) == '\0')) &&
       (*(void **)((long)pickup + 0xb0) != player)) {
      return false;
    }
    pVVar3 = Pickup_TypeInfo;
    if (player != NULL) {
      lVar4 = *(long *)player;
      if (((byte)CharacterController_TypeInfo->field_0x130 <= *(byte *)(lVar4 + 0x130)) &&
         (*(CharacterController_c **)
           (*(long *)(lVar4 + 200) + (ulong)(byte)CharacterController_TypeInfo->field_0x130 * 8 + -8
           ) == CharacterController_TypeInfo)) {
        if (*(char *)((long)player + 0x341) != '\0') {
          return false;
        }
        uVar2 = (**(code **)(lVar4 + 0x938))(player,pickup,*(undefined8 *)(lVar4 + 0x940));
        if ((uVar2 & 1) == 0) {
          return false;
        }
        if (self->PickupImmaterial != false) {
          if (*(char *)((long)pickup + 0x120) == '\0') {
            return false;
          }
          if (*(char *)((long)pickup + 0x130) != '\0') {
            return false;
          }
          ArcadeSprite__setVisible(pickup,false,NULL);
          bVar1 = Enumerable__Contains_Int32Enum_
                            (self->_goldItems,*(int *)((long)pickup + 0xf0),_MI_Contains_ItemType___
                            );
          if (!bVar1) {
            return false;
          }
        }
        *(undefined8 *)((long)pickup + 0xb0) = player;
        (**(code **)(*(long *)pickup + 0x3b8))(pickup,*(undefined8 *)(*(long *)pickup + 0x3c0));
        return false;
      }
    }
  }
  throw_null(auVar5._0_8_,pVVar3);
}
//@@ 06f8240c VampireSurvivors.Framework.PhysicsManager$$OnMagnetOverlapsPickup
bool PhysicsManager__OnMagnetOverlapsPickup
               (PhysicsManager *self,CallbackContext *context,
               void *magnet,void *pickup,void *a4)
{
  bool bVar1;
  ulong uVar2;
  UnityEngine_Transform *self_00;
  GameManager *pVVar3;
  CharacterController *pVVar4;
  CharacterController *pVVar5;
  CharacterController *player;
  UnityEngine_Vector3 UVar6;
  if (pickup != NULL) {
    if ((*(byte *)(*(long *)pickup + 0x130) < (byte)Pickup_TypeInfo->field_0x130) ||
       (*(Pickup_c **)
         (*(long *)(*(long *)pickup + 200) + (ulong)(byte)Pickup_TypeInfo->field_0x130 * 8 + -8) !=
        Pickup_TypeInfo)) {
      throw_cast(pickup);
    }
  }
  if (magnet != NULL) {
    if ((*(byte *)(*(long *)magnet + 0x130) < (byte)MagnetZone_TypeInfo->field_0x130) ||
       (*(MagnetZone_c **)
         (*(long *)(*(long *)magnet + 200) + (ulong)(byte)MagnetZone_TypeInfo->field_0x130 * 8 + -8)
        != MagnetZone_TypeInfo)) {
      throw_cast(magnet);
    }
    pVVar5 = *(CharacterController **)((long)magnet + 0x78);
    if (pVVar5 != NULL) {
      if ((pVVar5->_isDead == false) &&
         (uVar2 = (*pVVar5->klass->vt_DoesWantPickup)
                            (pVVar5,pickup,pVVar5->klass->mi_DoesWantPickup), (uVar2 & 1) != 0)) {
        if (pickup == NULL) goto LAB_06f82584;
        player = pVVar5;
        if (*(int *)((long)pickup + 0xf0) == 6) {
          pVVar3 = self->_gameManager;
          if (((pVVar3 == NULL) ||
              (pVVar3->_gameSessionData == NULL)) ||
             (pVVar4 = pVVar3->_gameSessionData->ActiveCharacter,
             pVVar4 == NULL))
          goto LAB_06f82584;
          if (pVVar4->_isDead == false) {
            if (pVVar3->_arcanaManager == NULL)
            goto LAB_06f82584;
            player = pVVar4;
            if (pVVar3->_arcanaManager->PewPew != false) {
              player = pVVar5;
            }
          }
        }
        bVar1 = Pickup__Vacuum(pickup,player,NULL);
        if (bVar1) {
          pVVar3 = self->_gameManager;
          self_00 = Component__get_transform(pickup,NULL);
          if ((self_00 == NULL) ||
             (UVar6 = Transform__get_position(self_00,NULL),
             pVVar3 == NULL)) goto LAB_06f82584;
          GameManager__SpawnPickupEffectsParticles(pVVar3,UVar6._0_8_,NULL);
        }
      }
      return false;
    }
  }
LAB_06f82584:
  throw_null();
}
//@@ 06f82598 VampireSurvivors.Framework.PhysicsManager$$OnBulletOverlapsDoor
bool PhysicsManager__OnBulletOverlapsDoor
               (PhysicsManager *self,CallbackContext *context,
               void *bullet,void *door,void *a4)
{
  long lVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = context;
  auVar2._0_8_ = self;
  if ((bRam0000000008647921 & 1) == 0) {
    auVar2 = init_metadata(&Projectile_TypeInfo);
    bRam0000000008647921 = 1;
  }
  if (bullet != NULL) {
    lVar1 = *(long *)bullet;
    if (((byte)Projectile_TypeInfo->field_0x130 <= *(byte *)(lVar1 + 0x130)) &&
       (*(Projectile_c **)
         (*(long *)(lVar1 + 200) + (ulong)(byte)Projectile_TypeInfo->field_0x130 * 8 + -8) ==
        Projectile_TypeInfo)) {
      (**(code **)(lVar1 + 1000))(bullet,*(undefined8 *)(lVar1 + 0x3f0));
      return false;
    }
    throw_cast(bullet);
  }
  throw_null(auVar2._0_8_,auVar2._8_8_);
}
//@@ 06f82628 VampireSurvivors.Framework.PhysicsManager$$.ctor
void PhysicsManager___ctor(PhysicsManager *self,void *a1)
{
  Array_int *array;
  if ((bRam0000000008647922 & 1) == 0) {
    init_metadata(&
                  Field__PrivateImplementationDetails__9E5F20A47F51ADF106F906D6ECC2C6370190004F35EFE72E1C3E6C027F396C28
                 );
    bRam0000000008647922 = 1;
  }
  array = (Array_int *)func_0x03688194(_ItemType___TypeInfo,3);
  RuntimeHelpers__InitializeArray
            ((System_Array *)array,
             (System_RuntimeFieldHandle)
             _Field__PrivateImplementationDetails__9E5F20A47F51ADF106F906D6ECC2C6370190004F35EFE72E1C3E6C027F396C28
             ,NULL);
  self->_goldItems = array;
  Object___ctor(self,NULL);
  return;
}
