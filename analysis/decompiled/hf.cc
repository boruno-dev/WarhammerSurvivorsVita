//@@ 072daea0 VampireSurvivors.Data.PlayerOptionsData$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PlayerOptionsData___ctor
               (VampireSurvivors_Data_PlayerOptionsData *self,bool addDefaults,void *a2)

{
  uint uVar1;
  undefined8 uVar2;
  UnityEngine_Application_c *pUVar3;
  bool bVar4;
  List_int *pLVar5;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar6;
  List_VampireSurvivors_Data_PowerUp_PowerUpLevel *pLVar7;
  Array_uint *array;
  System_Collections_Generic_HashSet_T_ *self_00;
  void *pvVar8;
  VampireSurvivors_Framework_Platforms_IBaseAccount *pVVar9;
  Array_int *pAVar10;
  long lVar11;
  
  if ((bRam000000000864dca2 & 1) == 0) {
    init_metadata(&Application_TypeInfo);
    init_metadata(&MI_Dictionary_ItemType__int___ctor__);
    init_metadata(&MI_Dictionary_StageType__int___ctor__);
    init_metadata(&MI_Dictionary_CharacterType__Dictionary_string__float____ctor__);
    init_metadata(&MI_Dictionary_CharacterType__List_SkinType____ctor__);
    init_metadata(&MI_Dictionary_CharacterType__SkinType___ctor__);
    init_metadata(&MI_Dictionary_CharacterType__int___ctor__);
    init_metadata(&MI_Dictionary_DamageType__float___ctor__);
    init_metadata(&MI_Dictionary_WeaponType__int___ctor__);
    init_metadata(&MI_Dictionary_AdventureType__PlayerOptionsData___ctor__);
    init_metadata(&MI_Dictionary_PropType__int___ctor__);
    init_metadata(&MI_Dictionary_EnemyType__SortedSet_int____ctor__);
    init_metadata(&MI_Dictionary_PowerUpType__int___ctor__);
    init_metadata(&MI_Dictionary_ItemType__List_StageType____ctor__);
    init_metadata(&MI_Dictionary_SiloType__PlayerOptionsData___ctor__);
    init_metadata(&MI_Dictionary_WeaponType__float___ctor__);
    init_metadata(&MI_Dictionary_CharacterType__float___ctor__);
    init_metadata(&MI_Dictionary_EnemyType__int___ctor__);
    init_metadata(&MI_Dictionary_StageType__ItemType___ctor__);
    init_metadata(&MI_Dictionary_CharacterType__List_CharacterStageData____ctor__);
    init_metadata(&MI_Dictionary_StageType__BgmType___ctor__);
    init_metadata(&MI_Dictionary_Player__CoopSelections___ctor__);
    init_metadata(&MI_Dictionary_CharacterType__List_StageType____ctor__);
    init_metadata(&MI_Dictionary_StatusEffectType__int___ctor__);
    init_metadata(&Dictionary_CharacterType__List_CharacterStageData___TypeInfo);
    init_metadata(&Dictionary_StageType__int__TypeInfo);
    init_metadata(&Dictionary_ItemType__List_StageType___TypeInfo);
    init_metadata(&Dictionary_AdventureType__PlayerOptionsData__TypeInfo);
    init_metadata(&Dictionary_WeaponType__int__TypeInfo);
    init_metadata(&Dictionary_StageType__BgmType__TypeInfo);
    init_metadata(&Dictionary_Player__CoopSelections__TypeInfo);
    init_metadata(&Dictionary_SiloType__PlayerOptionsData__TypeInfo);
    init_metadata(&Dictionary_EnemyType__int__TypeInfo);
    init_metadata(&Dictionary_PowerUpType__int__TypeInfo);
    init_metadata(&Dictionary_CharacterType__float__TypeInfo);
    init_metadata(&Dictionary_CharacterType__List_SkinType___TypeInfo);
    init_metadata(&Dictionary_CharacterType__Dictionary_string__float___TypeInfo);
    init_metadata(&Dictionary_PropType__int__TypeInfo);
    init_metadata(&Dictionary_WeaponType__float__TypeInfo);
    init_metadata(&Dictionary_StageType__ItemType__TypeInfo);
    init_metadata(&Dictionary_DamageType__float__TypeInfo);
    init_metadata(&Dictionary_EnemyType__SortedSet_int___TypeInfo);
    init_metadata(&Dictionary_CharacterType__SkinType__TypeInfo);
    init_metadata(&Dictionary_StatusEffectType__int__TypeInfo);
    init_metadata(&Dictionary_CharacterType__int__TypeInfo);
    init_metadata(&Dictionary_CharacterType__List_StageType___TypeInfo);
    init_metadata(&Dictionary_ItemType__int__TypeInfo);
    init_metadata(&MI_HashSet_ItemType___ctor__);
    init_metadata(&HashSet_ItemType__TypeInfo);
    init_metadata(&MI_List_CharacterType__Add__);
    init_metadata(&MI_List_StageType__Add__);
    init_metadata(&MI_List_AchievementType___ctor__);
    init_metadata(&MI_List_SkinType___ctor__);
    init_metadata(&MI_List_AdventureType___ctor__);
    init_metadata(&MI_List_ArcanaType___ctor__);
    init_metadata(&MI_List_EnemyType___ctor__);
    init_metadata(&MI_List_WeaponType___ctor__);
    init_metadata(&MI_List_StageType___ctor__);
    init_metadata(&MI_List_CharacterType___ctor__);
    init_metadata(&MI_List_AdventureAchievementType___ctor__);
    init_metadata(&MI_List_SystemPlatformTypes___ctor__);
    init_metadata(&MI_List_SecretType___ctor__);
    init_metadata(&MI_List_ItemType___ctor__);
    init_metadata(&MI_List_ContentGroupType___ctor__);
    init_metadata(&MI_List_PowerUpType___ctor__);
    init_metadata(&MI_List_PaintPotType___ctor__);
    init_metadata(&MI_List_PowerUpLevel___ctor__);
    init_metadata(&List_WeaponType__TypeInfo);
    init_metadata(&List_PowerUpType__TypeInfo);
    init_metadata(&List_ItemType__TypeInfo);
    init_metadata(&List_SystemPlatformTypes__TypeInfo);
    init_metadata(&List_CharacterType__TypeInfo);
    init_metadata(&List_SecretType__TypeInfo);
    init_metadata(&List_PaintPotType__TypeInfo);
    init_metadata(&List_StageType__TypeInfo);
    init_metadata(&List_SkinType__TypeInfo);
    init_metadata(&List_AdventureAchievementType__TypeInfo);
    init_metadata(&List_ContentGroupType__TypeInfo);
    init_metadata(&List_EnemyType__TypeInfo);
    init_metadata(&List_PowerUpLevel__TypeInfo);
    init_metadata(&List_ArcanaType__TypeInfo);
    init_metadata(&List_AchievementType__TypeInfo);
    init_metadata(&List_AdventureType__TypeInfo);
    init_metadata(&
                  Field__PrivateImplementationDetails__5FA8A74FEE4D3622A30139111D673FD12836B6E9433EEB6C1C942FBE473AB126
                 );
    init_metadata(&uint___TypeInfo);
    init_metadata(&STR__en_);
    init_metadata(&STR___);
    bRam000000000864dca2 = 1;
  }
  self->saveDate = _STR___;
  write_barrier();
  self->SaveGameVersion = _STR___;
  write_barrier();
  self->Platform = _STR___;
  write_barrier();
  uVar2 = _List_SystemPlatformTypes__TypeInfo;
  self->SaveSyncPlatformAchievements = true;
  pLVar5 = (List_int *)object_new(uVar2);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_SystemPlatformTypes___ctor__);
  self->SaveTouchedPlatforms = pLVar5;
  write_barrier(&self->SaveTouchedPlatforms,pLVar5);
  self->SelectedCharacter = 1;
  self->SelectedBGM = 0xe;
  self->SelectedMazzo = true;
  self->SelectedGoldenEggs = true;
  self->SelectedSharePassives = true;
  self->SelectedBGMPlayback = 3;
  self->PlayBGMOnlyDuringRun = true;
  self->SelectedMaxWeapons = 6;
  pLVar5 = (List_int *)object_new(_List_ItemType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_ItemType___ctor__);
  self->RunPickups = pLVar5;
  write_barrier(&self->RunPickups,pLVar5);
  pLVar5 = (List_int *)object_new(_List_EnemyType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_EnemyType___ctor__);
  self->RunBossesTypes = pLVar5;
  write_barrier(&self->RunBossesTypes,pLVar5);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_EnemyType__SortedSet_int___TypeInfo);
  Dictionary_Int32Enum__object____ctor(pSVar6,_MI_Dictionary_EnemyType__SortedSet_int____ctor__);
  self->RunBossDefeatedByLevel = pSVar6;
  write_barrier(&self->RunBossDefeatedByLevel,pSVar6);
  pLVar5 = (List_int *)object_new(_List_EnemyType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_EnemyType___ctor__);
  self->ExtremisBossesEncountered = pLVar5;
  write_barrier(&self->ExtremisBossesEncountered,pLVar5);
  self->ReducePhysics = true;
  self->ClassicMusic = true;
  self->SoundsEnabled = true;
  self->MusicEnabled = true;
  self->FlashingVFXEnabled = true;
  pUVar3 = Application_TypeInfo;
  self->SoundsVolume = 0.5;
  self->MusicVolume = 0.5;
  if (*(int *)&pUVar3->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar4 = Application__get_isMobilePlatform((void *)0x0);
  self->SelectedJoystickType = 1;
  self->UseCustomHardwareCursor = true;
  self->JoystickVisible = bVar4;
  self->DamageNumbersEnabled = true;
  self->GrimdarkEffectEnabled = true;
  self->GlimmerCarouselEnabled = true;
  self->StreamSafeEnabled = true;
  self->Language = _STR__en_;
  write_barrier(&self->Language);
  uVar2 = _List_AchievementType__TypeInfo;
  self->ShowQuitDescription = true;
  pLVar5 = (List_int *)object_new(uVar2);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_AchievementType___ctor__);
  self->UnseenRecentCompletedAchievements = pLVar5;
  write_barrier(&self->UnseenRecentCompletedAchievements,pLVar5);
  self->ShowPickups = true;
  self->ShowSmallMapIcons = true;
  pLVar5 = (List_int *)object_new(_List_CharacterType__TypeInfo);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_CharacterType___ctor__);
  self->BoughtCharacters = pLVar5;
  write_barrier(&self->BoughtCharacters,pLVar5);
  pLVar5 = (List_int *)object_new(_List_SkinType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_SkinType___ctor__);
  self->BoughtSkins = pLVar5;
  write_barrier(&self->BoughtSkins,pLVar5);
  pLVar7 = (List_VampireSurvivors_Data_PowerUp_PowerUpLevel *)
           object_new(_List_PowerUpLevel__TypeInfo);
  List_object____ctor(pLVar7,_MI_List_PowerUpLevel___ctor__);
  self->BoughtPowerups = pLVar7;
  write_barrier(&self->BoughtPowerups,pLVar7);
  pLVar7 = (List_VampireSurvivors_Data_PowerUp_PowerUpLevel *)
           object_new(_List_PowerUpLevel__TypeInfo);
  List_object____ctor(pLVar7,_MI_List_PowerUpLevel___ctor__);
  self->BonusPowerups = pLVar7;
  write_barrier(&self->BonusPowerups,pLVar7);
  pLVar5 = (List_int *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_WeaponType___ctor__);
  self->CollectedWeapons = pLVar5;
  write_barrier(&self->CollectedWeapons,pLVar5);
  pLVar5 = (List_int *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_WeaponType___ctor__);
  self->UnlockedWeapons = pLVar5;
  write_barrier(&self->UnlockedWeapons,pLVar5);
  pLVar5 = (List_int *)object_new(_List_CharacterType__TypeInfo);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_CharacterType___ctor__);
  self->UnlockedCharacters = pLVar5;
  write_barrier(&self->UnlockedCharacters,pLVar5);
  pLVar5 = (List_int *)object_new(_List_CharacterType__TypeInfo);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_CharacterType___ctor__);
  self->OpenedCoffins = pLVar5;
  write_barrier(&self->OpenedCoffins,pLVar5);
  pLVar5 = (List_int *)object_new(_List_ItemType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_ItemType___ctor__);
  self->CollectedItems = pLVar5;
  write_barrier(&self->CollectedItems,pLVar5);
  pLVar5 = (List_int *)object_new(_List_ItemType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_ItemType___ctor__);
  self->UnlockedItems = pLVar5;
  write_barrier(&self->UnlockedItems,pLVar5);
  pLVar5 = (List_int *)object_new(_List_PaintPotType__TypeInfo);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_PaintPotType___ctor__);
  self->CollectedPaintPots = pLVar5;
  write_barrier(&self->CollectedPaintPots,pLVar5);
  pLVar5 = (List_int *)object_new(_List_AchievementType__TypeInfo);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_AchievementType___ctor__);
  self->Achievements = pLVar5;
  write_barrier(&self->Achievements,pLVar5);
  pLVar5 = (List_int *)object_new(_List_SecretType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_SecretType___ctor__);
  self->Secrets = pLVar5;
  write_barrier(&self->Secrets,pLVar5);
  pLVar5 = (List_int *)object_new(_List_StageType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_StageType___ctor__);
  self->UnlockedStages = pLVar5;
  write_barrier(&self->UnlockedStages,pLVar5);
  pLVar5 = (List_int *)object_new(_List_StageType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_StageType___ctor__);
  self->UnlockedHypers = pLVar5;
  write_barrier(&self->UnlockedHypers,pLVar5);
  pLVar5 = (List_int *)object_new(_List_PowerUpType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_PowerUpType___ctor__)
  ;
  self->UnlockedPowerUpRanks = pLVar5;
  write_barrier(&self->UnlockedPowerUpRanks,pLVar5);
  pLVar5 = (List_int *)object_new(_List_ArcanaType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_ArcanaType___ctor__);
  self->UnlockedArcanas = pLVar5;
  write_barrier(&self->UnlockedArcanas,pLVar5);
  pLVar5 = (List_int *)object_new(_List_PowerUpType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_PowerUpType___ctor__)
  ;
  self->DisabledPowerups = pLVar5;
  write_barrier(&self->DisabledPowerups,pLVar5);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_EnemyType__int__TypeInfo);
  Dictionary_Int32Enum__int____ctor(pSVar6,_MI_Dictionary_EnemyType__int___ctor__);
  self->KillCount = pSVar6;
  write_barrier(&self->KillCount,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_EnemyType__int__TypeInfo);
  Dictionary_Int32Enum__int____ctor(pSVar6,_MI_Dictionary_EnemyType__int___ctor__);
  self->RunKillCount = pSVar6;
  write_barrier(&self->RunKillCount,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_WeaponType__int__TypeInfo);
  Dictionary_Int32Enum__int____ctor(pSVar6,_MI_Dictionary_WeaponType__int___ctor__);
  self->WeaponsKillCount = pSVar6;
  write_barrier(&self->WeaponsKillCount,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_StageType__int__TypeInfo);
  Dictionary_Int32Enum__int____ctor(pSVar6,_MI_Dictionary_StageType__int___ctor__);
  self->StagesKillCount = pSVar6;
  write_barrier(&self->StagesKillCount,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_CharacterType__float__TypeInfo);
  Dictionary_Int32Enum__float____ctor(pSVar6,_MI_Dictionary_CharacterType__float___ctor__);
  self->LifetimeDamageWithCharacter = pSVar6;
  write_barrier(&self->LifetimeDamageWithCharacter,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_CharacterType__float__TypeInfo);
  Dictionary_Int32Enum__float____ctor(pSVar6,_MI_Dictionary_CharacterType__float___ctor__);
  self->LifetimeRetaliatoryDamageWithCharacter = pSVar6;
  write_barrier(&self->LifetimeRetaliatoryDamageWithCharacter,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_WeaponType__float__TypeInfo);
  Dictionary_Int32Enum__float____ctor(pSVar6,_MI_Dictionary_WeaponType__float___ctor__);
  self->LifetimeDamageWithWeapon = pSVar6;
  write_barrier(&self->LifetimeDamageWithWeapon,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_DamageType__float__TypeInfo);
  Dictionary_Int32Enum__float____ctor(pSVar6,_MI_Dictionary_DamageType__float___ctor__);
  self->LifetimeDamageWithType = pSVar6;
  write_barrier(&self->LifetimeDamageWithType,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_ItemType__int__TypeInfo);
  Dictionary_Int32Enum__int____ctor(pSVar6,_MI_Dictionary_ItemType__int___ctor__);
  self->PickupCount = pSVar6;
  write_barrier(&self->PickupCount,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_PropType__int__TypeInfo);
  Dictionary_Int32Enum__int____ctor(pSVar6,_MI_Dictionary_PropType__int___ctor__);
  self->DestroyedCount = pSVar6;
  write_barrier(&self->DestroyedCount,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_StatusEffectType__int__TypeInfo);
  Dictionary_Int32Enum__int____ctor(pSVar6,_MI_Dictionary_StatusEffectType__int___ctor__);
  self->StatusEffectCount = pSVar6;
  write_barrier(&self->StatusEffectCount,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_CharacterType__List_StageType___TypeInfo);
  Dictionary_Int32Enum__object____ctor
            (pSVar6,_MI_Dictionary_CharacterType__List_StageType____ctor__);
  self->StageCompletionLog = pSVar6;
  write_barrier(&self->StageCompletionLog,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_CharacterType__List_CharacterStageData___TypeInfo);
  Dictionary_Int32Enum__object____ctor
            (pSVar6,_MI_Dictionary_CharacterType__List_CharacterStageData____ctor__);
  self->CharacterStageData = pSVar6;
  write_barrier(&self->CharacterStageData,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_CharacterType__int__TypeInfo);
  Dictionary_Int32Enum__int____ctor(pSVar6,_MI_Dictionary_CharacterType__int___ctor__);
  self->CharacterEnemiesKilled = pSVar6;
  write_barrier(&self->CharacterEnemiesKilled,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_CharacterType__int__TypeInfo);
  Dictionary_Int32Enum__int____ctor(pSVar6,_MI_Dictionary_CharacterType__int___ctor__);
  self->CharacterSurvivedMinutes = pSVar6;
  write_barrier(&self->CharacterSurvivedMinutes,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_CharacterType__List_SkinType___TypeInfo);
  Dictionary_Int32Enum__object____ctor(pSVar6,_MI_Dictionary_CharacterType__List_SkinType____ctor__)
  ;
  self->UnlockedSkins = pSVar6;
  write_barrier(&self->UnlockedSkins,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_CharacterType__List_SkinType___TypeInfo);
  Dictionary_Int32Enum__object____ctor(pSVar6,_MI_Dictionary_CharacterType__List_SkinType____ctor__)
  ;
  self->UnlockedSkinsV2 = pSVar6;
  write_barrier(&self->UnlockedSkinsV2,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_CharacterType__int__TypeInfo);
  Dictionary_Int32Enum__int____ctor(pSVar6,_MI_Dictionary_CharacterType__int___ctor__);
  self->SelectedSkins = pSVar6;
  write_barrier(&self->SelectedSkins,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_CharacterType__SkinType__TypeInfo);
  Dictionary_Int32Enum__Int32Enum____ctor(pSVar6,_MI_Dictionary_CharacterType__SkinType___ctor__);
  self->SelectedSkinsV2 = pSVar6;
  write_barrier(&self->SelectedSkinsV2,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_StageType__BgmType__TypeInfo);
  Dictionary_Int32Enum__Int32Enum____ctor(pSVar6,_MI_Dictionary_StageType__BgmType___ctor__);
  self->MusicSelectionPerStage = pSVar6;
  write_barrier(&self->MusicSelectionPerStage,pSVar6);
  self->checksum = _STR___;
  write_barrier(&self->checksum);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_CharacterType__Dictionary_string__float___TypeInfo);
  Dictionary_Int32Enum__object____ctor
            (pSVar6,_MI_Dictionary_CharacterType__Dictionary_string__float____ctor__);
  self->CharacterEggInfo = pSVar6;
  write_barrier(&self->CharacterEggInfo,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_CharacterType__float__TypeInfo);
  Dictionary_Int32Enum__float____ctor(pSVar6,_MI_Dictionary_CharacterType__float___ctor__);
  self->CharacterEggCount = pSVar6;
  write_barrier(&self->CharacterEggCount,pSVar6);
  uVar2 = _List_ItemType__TypeInfo;
  self->Seals = 10;
  pLVar5 = (List_int *)object_new(uVar2);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_ItemType___ctor__);
  self->SealedItems = pLVar5;
  write_barrier(&self->SealedItems,pLVar5);
  pLVar5 = (List_int *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_WeaponType___ctor__);
  self->SealedWeapons = pLVar5;
  write_barrier(&self->SealedWeapons,pLVar5);
  pLVar5 = (List_int *)object_new(_List_ItemType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_ItemType___ctor__);
  self->ContentGroupSealedItems = pLVar5;
  write_barrier(&self->ContentGroupSealedItems,pLVar5);
  pLVar5 = (List_int *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_WeaponType___ctor__);
  self->ContentGroupSealedWeapons = pLVar5;
  write_barrier(&self->ContentGroupSealedWeapons,pLVar5);
  self->TintUISelection = true;
  self->EnableBonusAdsMechanics = true;
  self->ScreenShakeEnabled = true;
  self->ControllerVibrationEnabled = true;
  self->AssignControllerToPlayer1 = true;
  self->ShowPlayerIndicators = true;
  array = (Array_uint *)func_0x03688194(_uint___TypeInfo,4);
  RuntimeHelpers__InitializeArray
            ((System_Array *)array,
             (System_RuntimeFieldHandle)
             _Field__PrivateImplementationDetails__5FA8A74FEE4D3622A30139111D673FD12836B6E9433EEB6C1C942FBE473AB126
             ,(void *)0x0);
  self->PlayerColours = array;
  write_barrier(&self->PlayerColours,array);
  self->HideDebugUI = true;
  self->BorderType = 2;
  self->PixelFont = true;
  self->DisplayDefangedEnemies = true;
  self->StageLighting = true;
  pLVar5 = (List_int *)object_new(_List_ContentGroupType__TypeInfo);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_ContentGroupType___ctor__);
  self->BanishedContentGroups = pLVar5;
  write_barrier(&self->BanishedContentGroups,pLVar5);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_StageType__ItemType__TypeInfo);
  Dictionary_Int32Enum__Int32Enum____ctor(pSVar6,_MI_Dictionary_StageType__ItemType___ctor__);
  self->AOS_ActiveTradeAgreements = pSVar6;
  write_barrier(&self->AOS_ActiveTradeAgreements,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_ItemType__List_StageType___TypeInfo);
  Dictionary_Int32Enum__object____ctor(pSVar6,_MI_Dictionary_ItemType__List_StageType____ctor__);
  self->AOS_AllCollectedAgreements = pSVar6;
  write_barrier(&self->AOS_AllCollectedAgreements,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_ItemType__int__TypeInfo);
  Dictionary_Int32Enum__int____ctor(pSVar6,_MI_Dictionary_ItemType__int___ctor__);
  self->RunPurchasedItems = pSVar6;
  write_barrier(&self->RunPurchasedItems,pSVar6);
  self_00 = (System_Collections_Generic_HashSet_T_ *)object_new(_HashSet_ItemType__TypeInfo);
  HashSet_Int32Enum____ctor(self_00,_MI_HashSet_ItemType___ctor__);
  self->RunSelectedLevelUpPickups = self_00;
  write_barrier(&self->RunSelectedLevelUpPickups,self_00);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_SiloType__PlayerOptionsData__TypeInfo);
  Dictionary_Int32Enum__object____ctor(pSVar6,_MI_Dictionary_SiloType__PlayerOptionsData___ctor__);
  self->SilosSaveData = pSVar6;
  write_barrier(&self->SilosSaveData,pSVar6);
  self->IncludePlaceholderContent = true;
  pLVar5 = (List_int *)object_new(_List_AdventureAchievementType__TypeInfo);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_AdventureAchievementType___ctor__
            );
  self->AdventureProgress = pLVar5;
  write_barrier(&self->AdventureProgress,pLVar5);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_AdventureType__PlayerOptionsData__TypeInfo);
  Dictionary_Int32Enum__object____ctor
            (pSVar6,_MI_Dictionary_AdventureType__PlayerOptionsData___ctor__);
  self->AdventuresSaveData = pSVar6;
  write_barrier(&self->AdventuresSaveData,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_PowerUpType__int__TypeInfo);
  Dictionary_Int32Enum__int____ctor(pSVar6,_MI_Dictionary_PowerUpType__int___ctor__);
  self->AscensionPointsAllocation = pSVar6;
  write_barrier(&self->AscensionPointsAllocation,pSVar6);
  pLVar5 = (List_int *)object_new(_List_AdventureType__TypeInfo);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_AdventureType___ctor__);
  self->CompletedAdventures = pLVar5;
  write_barrier(&self->CompletedAdventures,pLVar5);
  pLVar5 = (List_int *)object_new(_List_ItemType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_ItemType___ctor__);
  self->StatPurchasesThisRun = pLVar5;
  write_barrier(&self->StatPurchasesThisRun,pLVar5);
  pLVar5 = (List_int *)object_new(_List_AdventureType__TypeInfo);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_AdventureType___ctor__);
  self->SeenAscensionPopups = pLVar5;
  write_barrier(&self->SeenAscensionPopups,pLVar5);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_PropType__int__TypeInfo);
  Dictionary_Int32Enum__int____ctor(pSVar6,_MI_Dictionary_PropType__int___ctor__);
  self->RunDestroyedProps = pSVar6;
  write_barrier(&self->RunDestroyedProps,pSVar6);
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_ItemType__int__TypeInfo);
  Dictionary_Int32Enum__int____ctor(pSVar6,_MI_Dictionary_ItemType__int___ctor__);
  self->RunItemsPickupCount = pSVar6;
  write_barrier(&self->RunItemsPickupCount,pSVar6);
  pvVar8 = (void *)object_new(_Dictionary_Player__CoopSelections__TypeInfo);
  Dictionary_object__object____ctor(pvVar8,_MI_Dictionary_Player__CoopSelections___ctor__);
  self->MultiplayerSelections = pvVar8;
  write_barrier(&self->MultiplayerSelections,pvVar8);
  Object___ctor(self,(void *)0x0);
  pVVar9 = SystemPlatform__get_Account((void *)0x0);
  if (pVVar9 != (VampireSurvivors_Framework_Platforms_IBaseAccount *)0x0) {
    pvVar8 = (void *)(*pVVar9->klass->vt_GetDefaultLanguage)
                               (pVVar9,pVVar9->klass->mi_GetDefaultLanguage);
    bVar4 = String__op_Equality(self->Language,_STR__en_,(void *)0x0);
    if (bVar4) {
      self->Language = pvVar8;
      write_barrier(&self->Language,pvVar8);
    }
    if (!addDefaults) {
      return;
    }
    pLVar5 = (List_int *)object_new(_List_CharacterType__TypeInfo);
    List_Int32Enum____ctor
              ((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_CharacterType___ctor__);
    lVar11 = _MI_List_CharacterType__Add__;
    if (pLVar5 != (List_int *)0x0) {
      pAVar10 = pLVar5->_items;
      pLVar5->_version = pLVar5->_version + 1;
      if (pAVar10 != (Array_int *)0x0) {
        uVar1 = pLVar5->_size;
        if (uVar1 < (uint)pAVar10->length) {
          pLVar5->_size = uVar1 + 1;
          pAVar10->items[(int)uVar1] = 1;
        }
        else {
          List_Int32Enum___AddWithResize
                    ((System_Collections_Generic_List_T_ *)pLVar5,1,
                     *(void **)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
        }
        self->BoughtCharacters = pLVar5;
        write_barrier(&self->BoughtCharacters,pLVar5);
        pLVar5 = (List_int *)object_new(_List_CharacterType__TypeInfo);
        List_Int32Enum____ctor
                  ((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_CharacterType___ctor__);
        lVar11 = _MI_List_CharacterType__Add__;
        if (pLVar5 != (List_int *)0x0) {
          pAVar10 = pLVar5->_items;
          pLVar5->_version = pLVar5->_version + 1;
          if (pAVar10 != (Array_int *)0x0) {
            uVar1 = pLVar5->_size;
            if (uVar1 < (uint)pAVar10->length) {
              pLVar5->_size = uVar1 + 1;
              pAVar10->items[(int)uVar1] = 1;
              pLVar5->_version = pLVar5->_version + 1;
            }
            else {
              List_Int32Enum___AddWithResize
                        ((System_Collections_Generic_List_T_ *)pLVar5,1,
                         *(void **)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              lVar11 = _MI_List_CharacterType__Add__;
              pAVar10 = pLVar5->_items;
              pLVar5->_version = pLVar5->_version + 1;
              if (pAVar10 == (Array_int *)0x0) goto LAB_072dc3ac;
            }
            uVar1 = pLVar5->_size;
            if (uVar1 < (uint)pAVar10->length) {
              pLVar5->_size = uVar1 + 1;
              pAVar10->items[(int)uVar1] = 2;
              pLVar5->_version = pLVar5->_version + 1;
            }
            else {
              List_Int32Enum___AddWithResize
                        ((System_Collections_Generic_List_T_ *)pLVar5,2,
                         *(void **)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              lVar11 = _MI_List_CharacterType__Add__;
              pAVar10 = pLVar5->_items;
              pLVar5->_version = pLVar5->_version + 1;
              if (pAVar10 == (Array_int *)0x0) goto LAB_072dc3ac;
            }
            uVar1 = pLVar5->_size;
            if (uVar1 < (uint)pAVar10->length) {
              pLVar5->_size = uVar1 + 1;
              pAVar10->items[(int)uVar1] = 3;
              pLVar5->_version = pLVar5->_version + 1;
            }
            else {
              List_Int32Enum___AddWithResize
                        ((System_Collections_Generic_List_T_ *)pLVar5,3,
                         *(void **)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              lVar11 = _MI_List_CharacterType__Add__;
              pAVar10 = pLVar5->_items;
              pLVar5->_version = pLVar5->_version + 1;
              if (pAVar10 == (Array_int *)0x0) goto LAB_072dc3ac;
            }
            uVar1 = pLVar5->_size;
            if (uVar1 < (uint)pAVar10->length) {
              pLVar5->_size = uVar1 + 1;
              pAVar10->items[(int)uVar1] = 4;
            }
            else {
              List_Int32Enum___AddWithResize
                        ((System_Collections_Generic_List_T_ *)pLVar5,4,
                         *(void **)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
            }
            self->UnlockedCharacters = pLVar5;
            write_barrier(&self->UnlockedCharacters,pLVar5);
            pLVar5 = (List_int *)object_new(_List_StageType__TypeInfo);
            List_Int32Enum____ctor
                      ((System_Collections_Generic_List_T_ *)pLVar5,_MI_List_StageType___ctor__);
            lVar11 = _MI_List_StageType__Add__;
            if (pLVar5 != (List_int *)0x0) {
              pAVar10 = pLVar5->_items;
              pLVar5->_version = pLVar5->_version + 1;
              if (pAVar10 != (Array_int *)0x0) {
                uVar1 = pLVar5->_size;
                if (uVar1 < (uint)pAVar10->length) {
                  pLVar5->_size = uVar1 + 1;
                  pAVar10->items[(int)uVar1] = 0;
                }
                else {
                  List_Int32Enum___AddWithResize
                            ((System_Collections_Generic_List_T_ *)pLVar5,0,
                             *(void **)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                }
                self->UnlockedStages = pLVar5;
                write_barrier(&self->UnlockedStages,pLVar5);
                self->Coins = 0.0;
                self->LifetimeCoins = 0.0;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_072dc3ac:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072e4450 VampireSurvivors.Data.Enemies.EnemyData$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyData___ctor(VampireSurvivors_Data_Enemies_EnemyData *self,void *a1)

{
  undefined8 uVar1;
  void *a2;
  List_int *pLVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar3;
  List_void *pLVar4;
  System_Collections_Generic_HashSet_T_ *self_00;
  List_List_void *pLVar5;
  void *extraout_x1;
  Nullable_bool NStack_68;
  Nullable_bool NStack_64;
  
  if ((bRam000000000864dcf9 & 1) == 0) {
    init_metadata(&MI_Dictionary_DamageType__float___ctor__);
    init_metadata(&MI_Dictionary_StatusEffectType__float___ctor__);
    init_metadata(&Dictionary_DamageType__float__TypeInfo);
    init_metadata(&Dictionary_StatusEffectType__float__TypeInfo);
    init_metadata(&MI_HashSet_EnemyType___ctor__);
    init_metadata(&HashSet_EnemyType__TypeInfo);
    init_metadata(&MI_List_List_string____ctor__);
    init_metadata(&MI_List_WeaponType___ctor__);
    init_metadata(&MI_List_StageType___ctor__);
    init_metadata(&MI_List_EnemySkillType___ctor__);
    init_metadata(&MI_List_string___ctor__);
    init_metadata(&List_WeaponType__TypeInfo);
    init_metadata(&List_EnemySkillType__TypeInfo);
    init_metadata(&List_StageType__TypeInfo);
    init_metadata(&List_List_string___TypeInfo);
    init_metadata(&List_string__TypeInfo);
    init_metadata(&MI_Nullable_bool___ctor__);
    init_metadata(&STR___Death_);
    bRam000000000864dcf9 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_EnemySkillType__TypeInfo;
  self->maxSpeed = -1.0;
  pLVar2 = (List_int *)object_new(uVar1,a1);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar2,_MI_List_EnemySkillType___ctor__);
  self->skills = pLVar2;
  write_barrier(&self->skills,pLVar2);
  uVar1 = _Dictionary_StatusEffectType__float__TypeInfo;
  self->alpha = -1.0;
  self->minXp = 0.1;
  pSVar3 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)object_new(uVar1);
  Dictionary_Int32Enum__float____ctor(pSVar3,_MI_Dictionary_StatusEffectType__float___ctor__);
  self->statusEffectResistances = pSVar3;
  write_barrier(&self->statusEffectResistances,pSVar3);
  pSVar3 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_DamageType__float__TypeInfo);
  Dictionary_Int32Enum__float____ctor(pSVar3,_MI_Dictionary_DamageType__float___ctor__);
  self->damageTypeResistances = pSVar3;
  write_barrier(&self->damageTypeResistances,pSVar3);
  pLVar4 = (List_void *)object_new(_List_string__TypeInfo);
  List_object____ctor(pLVar4,_MI_List_string___ctor__);
  self->frameNames = pLVar4;
  write_barrier(&self->frameNames,pLVar4);
  self->idleAnimationFPS = 8;
  self->deathTextureSuffix = _STR___Death_;
  write_barrier(&self->deathTextureSuffix);
  a2 = _MI_Nullable_bool___ctor__;
  self->deathAnimationFPS = 0x24;
  NStack_64.hasValue = false;
  NStack_64.value = false;
  Nullable_bool____ctor((Nullable_int)&NStack_64,false,a2);
  NStack_68.hasValue = false;
  NStack_68.value = false;
  self->faceDirectionOfTravel = NStack_64;
  Nullable_bool____ctor((Nullable_int)&NStack_68,false,_MI_Nullable_bool___ctor__);
  self->disableAlertSprite = NStack_68;
  pLVar2 = (List_int *)object_new(_List_StageType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar2,_MI_List_StageType___ctor__);
  self->bPlaces = pLVar2;
  write_barrier(&self->bPlaces,pLVar2);
  self_00 = (System_Collections_Generic_HashSet_T_ *)object_new(_HashSet_EnemyType__TypeInfo);
  HashSet_Int32Enum____ctor(self_00,_MI_HashSet_EnemyType___ctor__);
  self->bVariants = self_00;
  write_barrier(&self->bVariants,self_00);
  self->materialType = 8;
  self->doWiggle = true;
  pLVar2 = (List_int *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar2,_MI_List_WeaponType___ctor__);
  self->extremisCountermeasures = pLVar2;
  write_barrier(&self->extremisCountermeasures,pLVar2);
  uVar1 = _List_string__TypeInfo;
  self->erraticOffsetSpeedMultiplier = 1.25;
  self->erraticChangeTimeMin = 0.5;
  self->erraticChangeTimeMax = 1.5;
  pLVar4 = (List_void *)object_new(uVar1);
  List_object____ctor(pLVar4,_MI_List_string___ctor__);
  self->Internal_FrameNamesAnim = pLVar4;
  write_barrier(&self->Internal_FrameNamesAnim,pLVar4);
  pLVar5 = (List_List_void *)object_new(_List_List_string___TypeInfo);
  List_object____ctor(pLVar5,_MI_List_List_string____ctor__);
  self->Internal_IdleAnimFrameNames = pLVar5;
  write_barrier(&self->Internal_IdleAnimFrameNames,pLVar5);
  pLVar5 = (List_List_void *)object_new(_List_List_string___TypeInfo);
  List_object____ctor(pLVar5,_MI_List_List_string____ctor__);
  self->Internal_DeathAnimFrameNames = pLVar5;
  write_barrier(&self->Internal_DeathAnimFrameNames,pLVar5);
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 072e4850 VampireSurvivors.Data.Enemies.HitFlashThrottling$$.ctor

void HitFlashThrottling___ctor(VampireSurvivors_Data_Enemies_HitFlashThrottling *self,void *a1)

{
  self->maxHitTokens = 3.0;
  self->tokenRegenPerSecond = 1.5;
  Object___ctor(self,(void *)0x0);
  return;
}


