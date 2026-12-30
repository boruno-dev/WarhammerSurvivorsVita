//@@ 06f593a0 VampireSurvivors.Framework.ArcanaManager$$Beginning
void * ArcanaManager__Beginning
                 (ArcanaManager *self,
                 CharacterController *player,void *a2)
{
  bool bVar1;
  System_Collections_Generic_List_T_ *self_00;
  void *pvVar2;
  if (self->_beginning != NULL) {
    bVar1 = Dictionary_object__object___ContainsKey
                      (self->_beginning,player,
                       _MI_Dictionary_CharacterController__List_WeaponType___ContainsKey__);
    if (!bVar1) {
      pvVar2 = self->_beginning;
      self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
      List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
      if (pvVar2 == NULL) goto LAB_06f59494;
      Dictionary_object__object___Add
                (pvVar2,player,self_00,_MI_Dictionary_CharacterController__List_WeaponType___Add__);
    }
    if (self->_beginning != NULL) {
      pvVar2 = Dictionary_object__object___get_Item
                         (self->_beginning,player,
                          _MI_Dictionary_CharacterController__List_WeaponType___get_Item__);
      return pvVar2;
    }
  }
LAB_06f59494:
  throw_null();
}
//@@ 06f595f4 VampireSurvivors.Framework.ArcanaManager$$Initialize
void ArcanaManager__Initialize(ArcanaManager *self,void *a1)
{
  List_int *self_00;
  void *self_01;
  System_Action *self_02;
  void *extraout_x1;
  void *a1_00;
  ArcanaManager_static *pVVar1;
  WickedSeason *pVVar2;
  WickedSeason **ppVVar3;
  Zenject_SignalBus *pZVar4;
  if ((bRam0000000008647812 & 1) == 0) {
    bRam0000000008647812 = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_int *)object_new(_List_ArcanaType__TypeInfo,a1);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)self_00,_MI_List_ArcanaType___ctor__)
  ;
  self->ActiveArcanas = self_00;
  if (*(int *)&ArcanaManager_TypeInfo->field_0xe4 == 0) {
  }
  pVVar1 = ArcanaManager_TypeInfo->statics;
  ppVVar3 = &self->_wickedSeason;
  pVVar2 = *ppVVar3;
  self->_hasWickedSeason = false;
  pVVar1->CritMul = 1.0;
  self->HealOnCoins = false;
  self->CoinFever = false;
  self->_hasAstronomia = false;
  self->MaxArcanasPerRun = 3;
  if (pVVar2 == NULL) {
    pVVar2 = (WickedSeason *)object_new(WickedSeason_TypeInfo);
    WickedSeason___ctor(pVVar2,NULL);
    *ppVVar3 = pVVar2;
    if (*ppVVar3 == NULL) goto LAB_06f597f8;
    (*ppVVar3)->_signalBus = self->_signalBus;
  }
  pZVar4 = self->_signalBus;
  self_01 = (void *)object_new(_Action_GameplaySignals_OnAfterCoinsAddedSignal__TypeInfo);
  Action_GameplaySignals_OnAfterCoinsAddedSignal____ctor
            (self_01,self,(int)_MI_PickedUpCoin__,NULL);
  if (pZVar4 != NULL) {
    SignalBus__Subscribe_GameplaySignals_OnAfterCoinsAddedSignal_
              (pZVar4,self_01,_MI_Subscribe_GameplaySignals_OnAfterCoinsAddedSignal___);
    pZVar4 = self->_signalBus;
    self_02 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_02,self,(int)_MI_Cleanup__,NULL);
    if (pZVar4 != NULL) {
      SignalBus__Subscribe_GameplaySignals_ResetGameSessionSignal_
                (pZVar4,self_02,_MI_Subscribe_GameplaySignals_ResetGameSessionSignal___);
      ArcanaManager__InitializeVFX(self,a1_00);
      return;
    }
  }
LAB_06f597f8:
  throw_null();
}
//@@ 06f59870 VampireSurvivors.Framework.ArcanaManager$$Dispose
void ArcanaManager__Dispose(ArcanaManager *self,void *a1)
{
  void *self_00;
  System_Action *self_01;
  void *extraout_x1;
  Zenject_SignalBus *pZVar1;
  if ((bRam0000000008647813 & 1) == 0) {
    bRam0000000008647813 = 1;
    a1 = extraout_x1;
  }
  pZVar1 = self->_signalBus;
  self_00 = (void *)object_new(_Action_GameplaySignals_OnAfterCoinsAddedSignal__TypeInfo,a1);
  Action_GameplaySignals_OnAfterCoinsAddedSignal____ctor
            (self_00,self,(int)_MI_PickedUpCoin__,NULL);
  if (pZVar1 != NULL) {
    SignalBus__TryUnsubscribe_GameplaySignals_OnAfterCoinsAddedSignal_
              (pZVar1,self_00,_MI_TryUnsubscribe_GameplaySignals_OnAfterCoinsAddedSignal___);
    pZVar1 = self->_signalBus;
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_Cleanup__,NULL);
    if (pZVar1 != NULL) {
      SignalBus__TryUnsubscribe_GameplaySignals_ResetGameSessionSignal_
                (pZVar1,self_01,_MI_TryUnsubscribe_GameplaySignals_ResetGameSessionSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 06f59984 VampireSurvivors.Framework.ArcanaManager$$OnTick
void ArcanaManager__OnTick(ArcanaManager *self,void *a1)
{
  int iVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  void *extraout_x1;
  void *a1_00;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *extraout_x1_06;
  void *extraout_x1_07;
  void *extraout_x1_08;
  void *extraout_x1_09;
  void *a1_01;
  void *extraout_x1_10;
  void *a1_02;
  void *a1_03;
  WeaponData *pVVar3;
  GameManager *pVVar4;
  ColdExplosionWeapon *x;
  float fVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  CharacterController *pVStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = NULL;
  GameTickable__OnTick((GameTickable *)self,NULL);
  x = self->_coldExplosionWeapon;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar2) {
    if (((self->_coldExplosionWeapon == NULL)
        || (pVVar4 = GM_TypeInfo->statics->Core,
           pVVar4 == NULL)) ||
       (pVVar3 = self->_coldExplosionWeapon->_currentWeaponData,
       pVVar3 == NULL)) goto LAB_06f59c74;
    pVVar3->power = pVVar4->SurvivedSeconds / 300.0 + 1.0;
  }
  a1_02 = extraout_x1;
  if (self->MadGroove != false) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if (pVVar4 == NULL) goto LAB_06f59c74;
    fVar5 = (float)func_0x07bc5cc0(pVVar4->SurvivedSeconds,0x42f00000);
    a1_02 = a1_00;
    if (fVar5 == 0.0) {
      ArcanaManager__GatherAllStageItems(self,a1_00);
      a1_02 = extraout_x1_00;
    }
  }
  if ((self->_hasWickedSeason != false) &&
     (self->_wickedSeason != NULL)) {
    WickedSeason__Update(self->_wickedSeason,NULL);
    a1_02 = extraout_x1_01;
  }
  if ((self->_hasYoungWarrior != false) || (self->_hasRealmOfUlgu != false)) {
    ArcanaManager__CheckFollowerEffects(self,a1_02);
    a1_02 = extraout_x1_02;
  }
  if ((self->HasTwinTailedComet != false) &&
     (self->_twinTailComet != NULL)) {
    TwinTailComet__Tick(self->_twinTailComet,NULL);
    a1_02 = extraout_x1_03;
  }
  if (self->_hasAzyr != false) {
    ArcanaManager__CheckAzyr(self,a1_02);
    a1_02 = extraout_x1_04;
  }
  if (self->_hasDaemon != false) {
    ArcanaManager__CheckDaemon(self,a1_02);
    a1_02 = extraout_x1_05;
  }
  if (self->_hasTidesOfTheWarp != false) {
    ArcanaManager__CheckTidesOfTheWarp(self,a1_02);
    a1_02 = extraout_x1_06;
  }
  if (self->_hasGlimmerlust != false) {
    ArcanaManager__CheckGlimmerlust(self,a1_02);
    a1_02 = extraout_x1_07;
  }
  if (self->_hasRealmOfUlgu != false) {
    ArcanaManager__CheckUlgu(self,a1_02);
    a1_02 = extraout_x1_08;
  }
  if (self->_theEightpoints != NULL) {
    TheEightpoints__Tick(self->_theEightpoints,NULL);
    a1_02 = extraout_x1_09;
  }
  if (self->_hasTheNecroquake != false) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if (pVVar4 == NULL) goto LAB_06f59c74;
    iVar1 = -0x80000000;
    if (pVVar4->SurvivedSeconds != INFINITY) {
      iVar1 = (int)pVVar4->SurvivedSeconds;
    }
    if ((self->_lastNecroquakeTimer < iVar1) && (iVar1 % 0x3c == 0)) {
      self_00 = pVVar4->_mainCharacters;
      self->_lastNecroquakeTimer = iVar1;
      if (self_00 == NULL)
      goto LAB_06f59c74;
      List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
      while (bVar2 = Enumerator_object___MoveNext
                               ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__),
            bVar2) {
        if (pVStack_38 == NULL) {
          throw_null();
        }
        CharacterController__AddValueToAttribute(pVStack_38,0x1b5f,0.01,NULL);
      }
      Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
      ArcanaManager__SpawnRandomEndlessSpell(self,a1_01);
      a1_02 = extraout_x1_10;
    }
  }
  if (self->arcanaManager_VFX != NULL) {
    ArcanaManager_VFX__Update(self->arcanaManager_VFX,a1_02);
    if (self->arcanaManager_Support != NULL) {
      ArcanaManager_Support__Update(self->arcanaManager_Support,a1_03);
    }
    return;
  }
LAB_06f59c74:
  throw_null();
}
//@@ 06f5bd04 VampireSurvivors.Framework.ArcanaManager$$SpawnRandomEndlessSpell
void ArcanaManager__SpawnRandomEndlessSpell(ArcanaManager *self,void *a1)
{
  bool bVar1;
  int itemType;
  Loot_WeightedStore *store;
  GameManager *pVVar2;
  PhaserScene *pPVar3;
  CharacterController *self_00;
  UnityEngine_Transform *self_01;
  Pickup *x;
  ArcadeTransform *pAVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  Unity_Mathematics_float2 UVar8;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  float fStack_38;
  float fStack_34;
  if (self->_lootManager != NULL) {
    store = LootManager__ExportCustomLootTable
                      (self->_lootManager,self->_endlessSpellItems,true,NULL);
    if (self->_lootManager != NULL) {
      itemType = LootManager__GetItemFromExportedTable(self->_lootManager,store,NULL);
      if (itemType == 0) {
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__LogWarning(_STR__No_endless_spell_found_to_spawn__,NULL);
        return;
      }
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((((pVVar2 != NULL) &&
           (pPVar3 = GameManager__get_scene(pVVar2,NULL), pPVar3 != NULL)) &&
          (pPVar3->_renderer != NULL)) &&
         (pVVar2 = GM_TypeInfo->statics->Core,
         pVVar2 != NULL)) {
        fVar5 = *(float *)(pPVar3->_renderer + 0x10);
        pPVar3 = GameManager__get_scene(pVVar2,NULL);
        if ((pPVar3 != NULL) && (pPVar3->_renderer != NULL)) {
          fVar6 = *(float *)(pPVar3->_renderer + 0x14);
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar5 = Math__Min(fVar5,fVar6,NULL);
          pVVar2 = GM_TypeInfo->statics->Core;
          if (((pVVar2 != NULL) &&
              (self_00 = GameManager__get_Player(pVVar2,NULL),
              self_00 != NULL)) &&
             (self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL),
             self_01 != NULL)) {
            UVar7 = Transform__get_position(self_01,NULL);
            UVar8 = float2__op_Implicit(UVar7._0_8_,NULL);
            if (self_00->body != NULL) {
              pAVar4 = self_00->body->_transform;
              if (pAVar4 == NULL) goto LAB_06f5bfb0;
              *(float *)(pAVar4 + 0x48) = UVar8.x;
              *(float *)(pAVar4 + 0x4c) = UVar8.y;
            }
            fVar6 = Random__get_value(NULL);
            func_0x07bc5c80(fVar6 * 3.1415927 + 3.1415927,&fStack_34,&fStack_38);
            pVVar2 = GM_TypeInfo->statics->Core;
            pos.x = UVar8.x + fVar5 * 0.45 * fStack_38;
            pos.y = UVar8.y + fVar5 * 0.45 * fStack_34;
            if (itemType == 2) {
              if (pVVar2 != NULL) {
                GameManager__MakeCoin(pVVar2,pos,0.0,NULL,NULL);
                return;
              }
            }
            else if (pVVar2 != NULL) {
              pos_00.y = pos.y;
              pos_00.x = pos.x;
              x = GameManager__MakeStagePickup(pVVar2,pos_00,itemType,0,0.0,0,true,NULL);
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              bVar1 = Object__op_Inequality
                                ((UnityEngine_Object *)x,NULL,NULL);
              if (bVar1) {
                if (x == NULL) goto LAB_06f5bfb0;
                x->AutoSafeXY = true;
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_06f5bfb0:
  throw_null();
}
//@@ 06f5c4e4 VampireSurvivors.Framework.ArcanaManager$$AreArcanasActive
bool ArcanaManager__AreArcanasActive(ArcanaManager *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  undefined8 uStack_40;
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam0000000008647816 & 1) == 0) {
    auVar4 = init_metadata(&MI_List_ArcanaType__Contains__);
    bRam0000000008647816 = 1;
  }
  uVar3 = auVar4._0_8_;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  lStack_48 = 0;
  uStack_50 = 0;
  if ((self->_dataManager == NULL) ||
     (self_00 = self->_dataManager->AllArcanas, uVar3 = 0,
     self_00 == NULL)) {
    throw_null(uVar3,auVar4._8_8_);
  }
  Dictionary_Int32Enum__object___GetEnumerator
            (self_00,_MI_Dictionary_ArcanaType__ArcanaData__GetEnumerator__);
  do {
    do {
      bVar1 = Enumerator_Int32Enum__object___MoveNext
                        ((int)&uStack_60,_MI_Enumerator_ArcanaType__ArcanaData__MoveNext__);
      if (!bVar1) goto LAB_06f5c5f4;
    } while (((lStack_48 == 0) || (*(char *)(lStack_48 + 0x5b) != '\0')) ||
            (*(char *)(lStack_48 + 0x5a) == '\0'));
    if (self->ActiveArcanas == NULL) {
      throw_null();
    }
    bVar2 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)self->ActiveArcanas,(int)uStack_50,
                       _MI_List_ArcanaType__Contains__);
  } while (!bVar2);
LAB_06f5c5f4:
  Enumerator_Int32Enum__object___Dispose
            ((int)&uStack_60,_MI_Enumerator_ArcanaType__ArcanaData__Dispose__);
  return bVar1;
}
//@@ 06f5c680 VampireSurvivors.Framework.ArcanaManager$$OnGameManagerInitialization
void ArcanaManager__OnGameManagerInitialization
               (ArcanaManager *self,void *a1)
{
  ArcanaManager__InitializeSupportObjects(self,a1);
  return;
}
//@@ 06f597fc VampireSurvivors.Framework.ArcanaManager$$InitializeVFX
void ArcanaManager__InitializeVFX(ArcanaManager *self,void *a1)
{
  ArcanaManager_VFX *self_00;
  void *extraout_x1;
  if ((bRam0000000008647817 & 1) == 0) {
    bRam0000000008647817 = 1;
    a1 = extraout_x1;
  }
  if (self->arcanaManager_VFX != NULL) {
    return;
  }
  self_00 = (ArcanaManager_VFX *)
            object_new(ArcanaManager_VFX_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  self->arcanaManager_VFX = self_00;
  return;
}
//@@ 06f5c684 VampireSurvivors.Framework.ArcanaManager$$InitializeSupportObjects
void ArcanaManager__InitializeSupportObjects
               (ArcanaManager *self,void *a1)
{
  ArcanaManager_Support *self_00;
  void *extraout_x1;
  void *a1_00;
  undefined1 auVar1 [16];
  if ((bRam0000000008647818 & 1) == 0) {
    bRam0000000008647818 = 1;
    a1 = extraout_x1;
  }
  ArcanaManager__InitializeVFX(self,a1);
  if (self->arcanaManager_Support != NULL) {
    return;
  }
  auVar1 = object_new(ArcanaManager_Support_TypeInfo);
  self_00 = auVar1._0_8_;
  ArcanaManager_Support___ctor(self_00,auVar1._8_8_);
  self->arcanaManager_Support = self_00;
  if (self->arcanaManager_Support != NULL) {
    ArcanaManager_Support__Initialize(self->arcanaManager_Support,a1_00);
    return;
  }
  throw_null();
}
//@@ 06f5de68 VampireSurvivors.Framework.ArcanaManager$$TriggerArcana
void ArcanaManager__TriggerArcana
               (ArcanaManager *self,int arcanaType,void *a2)
{
  ArcanaManager__InitializeSupportObjects(self,(void *)(ulong)(uint)arcanaType);
  if (arcanaType < 5000) {
    ArcanaManager__TriggerVSArcana(self,arcanaType,a2);
    return;
  }
  if (0x176 < (uint)arcanaType >> 4) {
    ArcanaManager__TriggerAOSArcana(self,arcanaType,a2);
    return;
  }
  ArcanaManager__Trigger40KArcana(self,arcanaType,a2);
  return;
}
//@@ 06f5dec8 VampireSurvivors.Framework.ArcanaManager$$TriggerVSArcana
void ArcanaManager__TriggerVSArcana
               (ArcanaManager *self,int arcanaType,void *a2)
{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined1 auVar4 [16];
  BloodAstronomiaWeapon_c *pVVar5;
  ColdExplosionWeapon_c *pVVar6;
  DivineBloodlineWeapon_c *pVVar7;
  GM_c *pVVar8;
  GemCannonWeapon_c *pVVar9;
  JetBlackWeapon_c *pVVar10;
  SarabandeWeapon_c *pVVar11;
  CharacterController_c *pVVar12;
  CharacterController_c *pVVar13;
  undefined1 key [8];
  bool bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  System_Array *array;
  System_Array *array_00;
  void *pvVar18;
  void *self_00;
  void *pvVar19;
  BloodAstronomiaWeapon *pVVar20;
  SarabandeWeapon *pVVar21;
  NumberTypes_EggDouble *pVVar22;
  System_Collections_Generic_List_T_ *pSVar23;
  List_void *self_01;
  ulong uVar24;
  System_Collections_Generic_List_T_ *pSVar25;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar26;
  ArcanaManager *self_02;
  ArcanaManager *self_03;
  ArcanaManager *self_04;
  Weapon *pVVar27;
  GemCannonWeapon *pVVar28;
  Stage *pVVar29;
  PlayerOptions *self_05;
  PlayerOptionsData *pVVar30;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar31;
  void *pvVar32;
  JetBlackWeapon *pVVar33;
  NumberTypes_EggFloat *pVVar34;
  ArcadeSprite *pAVar35;
  undefined8 extraout_x0;
  undefined8 extraout_x0_00;
  ArcanaManager *self_06;
  undefined8 uVar36;
  void *pvVar37;
  System_ArgumentOutOfRangeException *self_07;
  System_String *pSVar38;
  System_Type *pSVar39;
  System_String *pSVar40;
  System_Type *right;
  int *piVar41;
  float *pfVar42;
  Loot_LootManager *self_08;
  PhaserScene *pPVar43;
  UnityEngine_Transform *pUVar44;
  long lVar45;
  DG_Tweening_TweenCallback *self_09;
  List_int *self_10;
  long lVar46;
  long lVar47;
  undefined8 extraout_x1;
  void *a1;
  undefined8 extraout_x1_00;
  PhysicsManager *pVVar48;
  undefined8 *puVar49;
  CharacterData *pVVar50;
  GameManager *pVVar51;
  long lVar52;
  ArcanaManager_Support *pVVar53;
  ArcadeTransform *pAVar54;
  ArcanaManager *pVVar55;
  List_VampireSurvivors_Objects_Equipment *pLVar56;
  long lVar57;
  long lVar58;
  uint uVar59;
  uint uVar60;
  PhysicsGroup *pPVar61;
  NumberTypes_EggDouble **ppVVar62;
  ColdExplosionWeapon **ppVVar63;
  NumberTypes_EggFloat **ppVVar64;
  ModifierStats *self_11;
  System_Action *pSVar65;
  List_VampireSurvivors_Objects_Pickups_Pickup *source;
  ColdExplosionWeapon *pVVar66;
  System_Reflection_PropertyInfo *self_12;
  long *plVar67;
  SpriteTrail *pVVar68;
  Stages_BackgroundManager *x;
  float fVar69;
  float fVar70;
  float fVar71;
  undefined4 uVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  UnityEngine_Vector3 UVar77;
  Unity_Mathematics_float2 UVar78;
  undefined1 auVar79 [16];
  ArcanaManager *pVStack_d0;
  CharacterController_c *pVStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  CharacterController_c *pVStack_a8;
  undefined8 uStack_a0;
  CharacterController_c *pVStack_98;
  undefined1 auStack_90 [8];
  CharacterController_c *pVStack_88;
  undefined8 uStack_78;
  pvVar37 = (void *)(ulong)(uint)arcanaType;
  pVVar55 = self;
  if ((bRam0000000008647819 & 1) == 0) {
    auVar79 = init_metadata(&STR__luck_);
    pvVar37 = auVar79._8_8_;
    pVVar55 = auVar79._0_8_;
    bRam0000000008647819 = 1;
  }
  auVar4._8_8_ = pvVar37;
  auVar4._0_8_ = pVVar55;
  auVar79._8_8_ = pvVar37;
  auVar79._0_8_ = pVVar55;
  auStack_90 = (undefined1  [8])0x0;
  pVStack_88 = NULL;
  auStack_b0 = (undefined1  [8])0x0;
  pVStack_a8 = NULL;
  uStack_a0 = (undefined1  [8])0x0;
  iVar16 = (int)&stack0x00000000;
  switch(arcanaType) {
  case 0:
    self->MinTreasureChestLevel = 2;
    self->XpMultiplier = 0.0;
    pVVar8 = GM_TypeInfo;
    self->PewPew = true;
    pVVar51 = pVVar8->statics->Core;
    if ((pVVar51 != NULL) &&
       (pLVar31 = pVVar51->_mainCharacters,
       pLVar31 != NULL)) {
      List_object___GetEnumerator(pLVar31,_MI_List_CharacterController__GetEnumerator__);
      pVStack_88 = uStack_c0;
      auStack_90 = (undefined1  [8])pVStack_c8;
      pVStack_c8 = NULL;
      uStack_c0 = (CharacterController_c *)auStack_90;
      while (bVar14 = Enumerator_object___MoveNext
                                ((int)auStack_90,_MI_Enumerator_CharacterController__MoveNext__),
            bVar14) {
        if (self->_weaponsFacade == NULL) {
          throw_null();
        }
        pVVar28 = (GemCannonWeapon *)
                  WeaponsFacade__AddHiddenWeapon
                            (self->_weaponsFacade,0x53,
                             (CharacterController *)auStack_b8,
                             true,false,NULL);
        pVVar9 = GemCannonWeapon_TypeInfo;
        if (pVVar28 == NULL) {
          self->_gemCannonWeapon = NULL;
        }
        else {
          bVar3 = GemCannonWeapon_TypeInfo->field_0x130;
          if (((byte)pVVar28->klass->field_0x130 < bVar3) ||
             (*(GemCannonWeapon_c **)
               (*(long *)&pVVar28->klass->field_0xc8 + (ulong)bVar3 * 8 + -8) !=
              GemCannonWeapon_TypeInfo)) {
code_r0x06f5f558:
            throw_cast(pVVar28);
          }
          self->_gemCannonWeapon = pVVar28;
          if (((byte)pVVar28->klass->field_0x130 < bVar3) ||
             (*(GemCannonWeapon_c **)
               (*(long *)&pVVar28->klass->field_0xc8 + (ulong)bVar3 * 8 + -8) != pVVar9))
          goto code_r0x06f5f558;
        }
      }
      Enumerator_object___Dispose((int)auStack_90,_MI_Enumerator_CharacterController__Dispose__);
      if (((self->_dataManager != NULL) &&
          (pSVar26 = self->_dataManager->AllItems,
          pSVar26 != NULL)) &&
         (pvVar37 = Dictionary_Int32Enum__object___get_Item
                              (pSVar26,10,_MI_Dictionary_ItemType__ItemData__get_Item__),
         pvVar37 != NULL)) {
        *(undefined4 *)((long)pvVar37 + 0x80) = 0;
        if (self->_lootManager != NULL) {
          func_0x072a9b00(self->_lootManager,0);
          return;
        }
      }
    }
    goto code_r0x06f5f574;
  case 1:
    pVVar51 = GM_TypeInfo->statics->Core;
    if (pVVar51 != NULL) {
      func_0x06f4a214(pVVar51,0x59,0);
      pVVar51 = GM_TypeInfo->statics->Core;
      if (pVVar51 != NULL) {
        func_0x06f4a214(pVVar51,0x5a,0);
        pVVar51 = GM_TypeInfo->statics->Core;
        if (pVVar51 != NULL) {
          func_0x06f4a214(pVVar51,0x55,0);
          pVVar51 = GM_TypeInfo->statics->Core;
          if (pVVar51 != NULL) {
            func_0x06f4a214(pVVar51,0x56,0);
            pVVar51 = GM_TypeInfo->statics->Core;
            if (pVVar51 != NULL) {
              func_0x06f4a214(pVVar51,0x5e,0);
              lVar45 = func_0x072bd528(0);
              if (lVar45 != 0) {
                uVar24 = func_0x052fcb34(lVar45,1,
                                         _MI_Dictionary_DlcType__BundleManifestData__ContainsKey__);
                if ((uVar24 & 1) != 0) {
                  pVVar51 = GM_TypeInfo->statics->Core;
                  if (pVVar51 == NULL)
                  goto code_r0x06f5f574;
                  func_0x06f4a214(pVVar51,0x90,0);
                  pVVar51 = GM_TypeInfo->statics->Core;
                  if (pVVar51 == NULL)
                  goto code_r0x06f5f574;
                  func_0x06f4a214(pVVar51,0x91,0);
                }
                lVar45 = func_0x072bd528(0);
                if (lVar45 != 0) {
                  uVar24 = func_0x052fcb34(lVar45,2,
                                           _MI_Dictionary_DlcType__BundleManifestData__ContainsKey__
                                          );
                  if ((uVar24 & 1) != 0) {
                    pVVar51 = GM_TypeInfo->statics->Core;
                    if (pVVar51 == NULL)
                    goto code_r0x06f5f574;
                    func_0x06f4a214(pVVar51,0xbf,0);
                  }
                  lVar45 = func_0x072bd528(0);
                  if (lVar45 != 0) {
                    uVar24 = func_0x052fcb34(lVar45,3,
                                             _MI_Dictionary_DlcType__BundleManifestData__ContainsKey__
                                            );
                    if ((uVar24 & 1) != 0) {
                      pVVar51 = GM_TypeInfo->statics->Core;
                      if (pVVar51 == NULL)
                      goto code_r0x06f5f574;
                      func_0x06f4a214(pVVar51,0x158,0);
                    }
                    pVVar51 = GM_TypeInfo->statics->Core;
                    if ((((pVVar51 != NULL) &&
                         (self_05 = pVVar51->_playerOptions,
                         self_05 != NULL)) &&
                        (pVVar30 = PlayerOptions__get_Config(self_05,NULL),
                        pVVar30 != NULL)) &&
                       (pVVar30->UnlockedWeapons != NULL)) {
                      bVar14 = List_Int32Enum___Contains
                                         ((System_Collections_Generic_List_T_ *)
                                          pVVar30->UnlockedWeapons,0xd1,
                                          _MI_List_WeaponType__Contains__);
                      if (bVar14) {
                        pVVar51 = GM_TypeInfo->statics->Core;
                        if (pVVar51 == NULL)
                        goto code_r0x06f5f574;
                        func_0x06f4a214(pVVar51,0xd4,0);
                      }
                      goto code_r0x06f5e158;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto code_r0x06f5f574;
  case 2:
  case 3:
  case 0xb:
  case 0xe:
  case 0x1b:
    goto code_r0x06f5e158;
  case 4:
    pVVar51 = GM_TypeInfo->statics->Core;
    if ((pVVar51 == NULL) ||
       (pLVar31 = pVVar51->_mainCharacters,
       pLVar31 == NULL))
    goto code_r0x06f5f574;
    List_object___GetEnumerator(pLVar31,_MI_List_CharacterController__GetEnumerator__);
    pVStack_88 = uStack_c0;
    auStack_90 = (undefined1  [8])pVStack_c8;
    pVStack_c8 = NULL;
    uStack_c0 = (CharacterController_c *)auStack_90;
    while (bVar14 = Enumerator_object___MoveNext
                              ((int)auStack_90,_MI_Enumerator_CharacterController__MoveNext__),
          bVar14) {
      if (auStack_b8 == (undefined1  [8])0x0) {
        throw_null();
      }
      if (*(PlayerModifierStats **)((long)auStack_b8 + 0x2d0) ==
          NULL) {
        throw_null();
      }
      ppVVar62 = &(*(PlayerModifierStats **)((long)auStack_b8 + 0x2d0))->
                  Revivals;
      pVVar22 = (NumberTypes_EggDouble *)
                func_0x072a8808(0x4008000000000000,*ppVVar62,0);
      *ppVVar62 = pVVar22;
    }
    goto code_r0x06f5f288;
  case 5:
    ArcanaManager__ActivateSpeedSineBonus(pVVar55,pvVar37);
    ArcanaManager__ActivateLevelUpBonus(self_06,_STR__speed_,0.01,a2);
    break;
  case 6:
    pVVar51 = GM_TypeInfo->statics->Core;
    if ((pVVar51 == NULL) ||
       (pLVar31 = pVVar51->_mainCharacters,
       pLVar31 == NULL))
    goto code_r0x06f5f574;
    List_object___GetEnumerator(pLVar31,_MI_List_CharacterController__GetEnumerator__);
    pVStack_88 = uStack_c0;
    auStack_90 = (undefined1  [8])pVStack_c8;
    pVStack_c8 = NULL;
    uStack_c0 = (CharacterController_c *)auStack_90;
    while (bVar14 = Enumerator_object___MoveNext
                              ((int)auStack_90,_MI_Enumerator_CharacterController__MoveNext__),
          bVar14) {
      if (self->_weaponsFacade == NULL) {
        throw_null();
      }
      pVVar21 = (SarabandeWeapon *)
                WeaponsFacade__AddHiddenWeapon
                          (self->_weaponsFacade,0x2f,
                           (CharacterController *)auStack_b8,
                           true,false,NULL);
      pVVar11 = SarabandeWeapon_TypeInfo;
      if (pVVar21 == NULL) {
        self->_sarabandeWeapon = NULL;
      }
      else {
        bVar3 = SarabandeWeapon_TypeInfo->field_0x130;
        if (((byte)pVVar21->klass->field_0x130 < bVar3) ||
           (*(SarabandeWeapon_c **)
             (*(long *)&pVVar21->klass->field_0xc8 + (ulong)bVar3 * 8 + -8) !=
            SarabandeWeapon_TypeInfo)) {
code_r0x06f5f560:
          throw_cast(pVVar21);
        }
        self->_sarabandeWeapon = pVVar21;
        if (((byte)pVVar21->klass->field_0x130 < bVar3) ||
           (*(SarabandeWeapon_c **)
             (*(long *)&pVVar21->klass->field_0xc8 + (ulong)bVar3 * 8 + -8) != pVVar11))
        goto code_r0x06f5f560;
      }
    }
    goto code_r0x06f5f288;
  case 7:
    goto code_r0x06f5f670;
  case 8:
    self->MadGroove = true;
    self->CanGather = true;
    pVVar51 = GM_TypeInfo->statics->Core;
    if (pVVar51 == NULL) goto code_r0x06f5f574;
    if (pVVar51->SurvivedSeconds != 0.0) {
      if ((bRam000000000864783c & 1) == 0) {
        init_metadata(&
                      Field__PrivateImplementationDetails__9E5F20A47F51ADF106F906D6ECC2C6370190004F35EFE72E1C3E6C027F396C28
                     );
        init_metadata(&
                      Field__PrivateImplementationDetails__C77F975BA1B70DEF49F92B696E43D14583555857F0B9F4F0ED30C1056BB7ABA2
                     );
        bRam000000000864783c = 1;
      }
      uStack_78 = NULL;
      uStack_a0 = (undefined1  [8])0x0;
      pVStack_98 = NULL;
      auStack_90 = (undefined1  [8])0x0;
      pvVar37 = (void *)object_new(___c__DisplayClass287_0_TypeInfo);
      Object___ctor(pvVar37,NULL);
      if (pvVar37 != NULL) {
        *(undefined8 *)((long)pvVar37 + 0x10) = self;
        if (self->CanGather == false) {
          return;
        }
        self->CanGather = false;
        pSVar65 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar65,pvVar37,(int)_MI___c__DisplayClass287_0__GatherAllStageItems_b__0__,
                      NULL);
        pvVar32 = NULL;
        TimerHelper__RegisterMillis
                  (5000.0,pSVar65,NULL,false,false,NULL,0,
                   NULL);
        lVar45 = func_0x03688194(_ItemType___TypeInfo,1);
        if (lVar45 != 0) {
          if (*(int *)(lVar45 + 0x18) == 0) {
            throw_range();
          }
          *(undefined4 *)(lVar45 + 0x20) = 0xd;
          *(long *)((long)pvVar37 + 0x18) = lVar45;
          array = (System_Array *)func_0x03688194(_ItemType___TypeInfo,0x25);
          RuntimeHelpers__InitializeArray
                    (array,(System_RuntimeFieldHandle)
                           _Field__PrivateImplementationDetails__C77F975BA1B70DEF49F92B696E43D14583555857F0B9F4F0ED30C1056BB7ABA2
                     ,NULL);
          pVVar51 = GM_TypeInfo->statics->Core;
          if ((pVVar51 != NULL) &&
             (pVVar29 = pVVar51->_stage, pVVar29 != NULL)) {
            x = pVVar29->_fancyBg;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar14 = Object__op_Inequality
                               ((UnityEngine_Object *)x,NULL,NULL);
            if (bVar14) {
              if (x == NULL) goto LAB_06f5a5cc;
              uVar72 = (*x->klass->vt_HasCustomMadGrooveRestriction)
                                 (x,x->klass->mi_HasCustomMadGrooveRestriction);
              uStack_c0 = (CharacterController_c *)
                          (CONCAT44(uVar72,(undefined4)uStack_c0) & 0x1ffffffff);
            }
            else {
              uStack_c0 = (CharacterController_c *)
                          ((ulong)uStack_c0 & 0xffffffff);
            }
            array_00 = (System_Array *)func_0x03688194(_ItemType___TypeInfo,3);
            RuntimeHelpers__InitializeArray
                      (array_00,(System_RuntimeFieldHandle)
                                _Field__PrivateImplementationDetails__9E5F20A47F51ADF106F906D6ECC2C6370190004F35EFE72E1C3E6C027F396C28
                       ,NULL);
            if (cRam0000000008647718 == '\0') {
              cRam0000000008647718 = '\x01';
            }
            pVVar48 = PhysicsManager_TypeInfo->statics->_sInstance;
            if ((pVVar48 != NULL) &&
               (pVStack_d0 = self,
               self->_gameManager != NULL)) {
              pPVar61 = pVVar48->_pickupGroup;
              source = self->_gameManager->_stagePickups;
              pvVar18 = (void *)object_new(_Func_Pickup__bool__TypeInfo);
              Func_object__bool____ctor
                        (pvVar18,pvVar37,(int)_MI___c__DisplayClass287_0__GatherAllStageItems_b__1__
                         ,NULL);
              pvVar37 = Enumerable__Where_object_(source,pvVar18,_MI_Where_Pickup___);
              pvVar37 = Enumerable__ToList_object_(pvVar37,_MI_ToList_Pickup___);
              pVStack_c8 = (CharacterController_c *)
                           object_new(_List_Pickup__TypeInfo);
              List_object____ctor(pVStack_c8,_MI_List_Pickup___ctor__);
              pvVar18 = (void *)object_new(_List_Pickup__TypeInfo);
              List_object____ctor(pvVar18,_MI_List_Pickup___ctor__);
              self_00 = (void *)object_new(_List_Pickup__TypeInfo);
              List_object____ctor(self_00,_MI_List_Pickup___ctor__);
              if (uStack_c0._4_4_ != 0) {
                pvVar19 = (void *)object_new(_List_Pickup__TypeInfo);
                List_object____ctor(pvVar19,_MI_List_Pickup___ctor__);
                if (pvVar37 == NULL) goto LAB_06f5a5cc;
                List_object___GetEnumerator(pvVar37,_MI_List_Pickup__GetEnumerator__);
                pVVar12 = pVStack_a8;
                uStack_78 = (CharacterController_c *)auStack_b0;
                auStack_b8 = (undefined1  [8])0x0;
                auStack_b0 = (undefined1  [8])&stack0xffffffffffffff80;
LAB_06f5a134:
                bVar14 = Enumerator_object___MoveNext
                                   (iVar16 + -0x80,_MI_Enumerator_Pickup__MoveNext__);
                if (bVar14) {
                  if (pVVar12 == NULL) {
                    throw_null();
                  }
                  pUVar44 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar12,NULL);
                  if (pUVar44 == NULL) {
LAB_06f5a5ac:
                    throw_null();
                  }
                  UVar77 = Transform__get_position(pUVar44,NULL);
                  UVar78 = float2__op_Implicit(UVar77._0_8_,NULL);
                  if (*(BaseBody **)&pVVar12->field_0x28 != NULL) {
                    pAVar54 = (*(BaseBody **)&pVVar12->field_0x28)->_transform;
                    if (pAVar54 == NULL) goto LAB_06f5a5ac;
                    *(Unity_Mathematics_float2 *)(pAVar54 + 0x48) = UVar78;
                  }
                  if (x == NULL) {
                    throw_null();
                  }
                  uVar24 = (*x->klass->vt_IsPositionPulledByMadGroove)
                                     (x,x->klass->mi_IsPositionPulledByMadGroove);
                  lVar45 = _MI_List_Pickup__Add__;
                  if ((uVar24 & 1) != 0) {
                    if (pvVar19 != NULL) {
                      lVar52 = *(long *)((long)pvVar19 + 0x10);
                      *(int *)((long)pvVar19 + 0x1c) = *(int *)((long)pvVar19 + 0x1c) + 1;
                      if (lVar52 != 0) {
                        uVar60 = *(uint *)((long)pvVar19 + 0x18);
                        if (uVar60 < *(uint *)(lVar52 + 0x18)) {
                          *(uint *)((long)pvVar19 + 0x18) = uVar60 + 1;
                          puVar49 = (undefined8 *)(lVar52 + (long)(int)uVar60 * 8 + 0x20);
                          *puVar49 = pVVar12;
                        }
                        else {
                          List_object___AddWithResize
                                    (pvVar19,pVVar12,
                                     *(void **)(*(long *)(*(long *)(lVar45 + 0x20) + 0xc0) + 0x70));
                        }
                        goto LAB_06f5a134;
                      }
                    }
                    throw_null();
                  }
                  goto LAB_06f5a134;
                }
                Enumerator_object___Dispose(iVar16 + -0x80,_MI_Enumerator_Pickup__Dispose__);
                pvVar37 = pvVar19;
              }
              if ((pPVar61 != NULL) &&
                 (pvVar19 = pPVar61->Text, pvVar19 != NULL)) {
                HashSet_object___GetEnumerator
                          (pvVar19,_MI_HashSet_PhaserGameObject__GetEnumerator__);
                auStack_90 = (undefined1  [8])pVStack_a8;
                pVStack_98 = (CharacterController_c *)auStack_b0
                ;
                uStack_a0 = auStack_b8;
                auStack_b8 = (undefined1  [8])0x0;
                auStack_b0 = (undefined1  [8])&uStack_a0;
LAB_06f5a274:
                do {
                  do {
                    bVar14 = Enumerator_object___MoveNext
                                       (iVar16 + -0xa0,_MI_Enumerator_PhaserGameObject__MoveNext__);
                    if (!bVar14) {
                      Enumerator_object___Dispose
                                (iVar16 + -0xa0,_MI_Enumerator_PhaserGameObject__Dispose__);
                      pVVar12 = pVStack_c8;
                      Extensions__Shuffle_object_(pVStack_c8,_MI_Shuffle_Pickup___);
                      Extensions__Shuffle_object_(pvVar18,_MI_Shuffle_Pickup___);
                      Extensions__Shuffle_object_(self_00,_MI_Shuffle_Pickup___);
                      ArcanaManager__GatherStageItemsInSpiral
                                (pVStack_d0,self_00,pvVar18,pvVar37,pVVar12,pvVar32);
                      return;
                    }
                    if (auStack_90 == (undefined1  [8])0x0) {
                      throw_null();
                    }
                    pAVar35 = Component__GetComponent_object_
                                        ((UnityEngine_Component *)auStack_90,
                                         _MI_GetComponent_Pickup___);
                    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                    }
                    bVar14 = Object__op_Equality((UnityEngine_Object *)pAVar35,
                                                 NULL,NULL);
                  } while (bVar14);
                  if (pAVar35 == NULL) {
                    throw_null();
                  }
                  bVar14 = Enumerable__Contains_Int32Enum_
                                     (array,*(int *)&pAVar35[2]._scene,_MI_Contains_ItemType___);
                  lVar45 = _MI_List_Pickup__Add__;
                  if ((bVar14) && (*(char *)((long)&pAVar35[3].klass + 2) == '\0')) {
                    if (uStack_c0._4_4_ == 0) {
                      if (pVStack_c8 ==
                          NULL) {
LAB_06f5a5d4:
                        throw_null();
                      }
                      lVar52 = *(long *)&pVStack_c8->field_0x10;
                      *(int *)&pVStack_c8->field_0x1c = *(int *)&pVStack_c8->field_0x1c + 1;
                      if (lVar52 == 0) goto LAB_06f5a5d4;
                      uVar60 = *(uint *)&pVStack_c8->field_0x18;
                      if (uVar60 < *(uint *)(lVar52 + 0x18)) {
                        *(uint *)&pVStack_c8->field_0x18 = uVar60 + 1;
                        puVar49 = (undefined8 *)(lVar52 + (long)(int)uVar60 * 8 + 0x20);
                        *puVar49 = pAVar35;
                      }
                      else {
                        List_object___AddWithResize
                                  (pVStack_c8,pAVar35,
                                   *(void **)(*(long *)(*(long *)(lVar45 + 0x20) + 0xc0) + 0x70));
                      }
                    }
                    else {
                      pUVar44 = ArcadeSprite__get_CachedTrans(pAVar35,NULL);
                      if (pUVar44 == NULL) {
LAB_06f5a5d0:
                        throw_null();
                      }
                      UVar77 = Transform__get_position(pUVar44,NULL);
                      UVar78 = float2__op_Implicit(UVar77._0_8_,NULL);
                      if (pAVar35->body != NULL) {
                        pAVar54 = pAVar35->body->_transform;
                        if (pAVar54 == NULL) goto LAB_06f5a5d0;
                        *(Unity_Mathematics_float2 *)(pAVar54 + 0x48) = UVar78;
                      }
                      if (x == NULL) {
                        throw_null();
                      }
                      uVar24 = (*x->klass->vt_IsPositionPulledByMadGroove)
                                         (x,x->klass->mi_IsPositionPulledByMadGroove);
                      lVar45 = _MI_List_Pickup__Add__;
                      if ((uVar24 & 1) != 0) {
                        if (pVStack_c8 ==
                            NULL) {
LAB_06f5a5dc:
                          throw_null();
                        }
                        lVar52 = *(long *)&pVStack_c8->field_0x10;
                        *(int *)&pVStack_c8->field_0x1c = *(int *)&pVStack_c8->field_0x1c + 1;
                        if (lVar52 == 0) goto LAB_06f5a5dc;
                        uVar60 = *(uint *)&pVStack_c8->field_0x18;
                        if (uVar60 < *(uint *)(lVar52 + 0x18)) {
                          *(uint *)&pVStack_c8->field_0x18 = uVar60 + 1;
                          puVar49 = (undefined8 *)(lVar52 + (long)(int)uVar60 * 8 + 0x20);
                          *puVar49 = pAVar35;
                        }
                        else {
                          List_object___AddWithResize
                                    (pVStack_c8,pAVar35,
                                     *(void **)(*(long *)(*(long *)(lVar45 + 0x20) + 0xc0) + 0x70));
                        }
                      }
                    }
                  }
                  bVar14 = Enumerable__Contains_Int32Enum_
                                     (array_00,*(int *)&pAVar35[2]._scene,_MI_Contains_ItemType___);
                  lVar45 = _MI_List_Pickup__Add__;
                  if (bVar14) {
                    if (pvVar18 == NULL) {
LAB_06f5a5c8:
                      throw_null();
                    }
                    lVar52 = *(long *)((long)pvVar18 + 0x10);
                    *(int *)((long)pvVar18 + 0x1c) = *(int *)((long)pvVar18 + 0x1c) + 1;
                    if (lVar52 == 0) goto LAB_06f5a5c8;
                    uVar60 = *(uint *)((long)pvVar18 + 0x18);
                    if (uVar60 < *(uint *)(lVar52 + 0x18)) {
                      *(uint *)((long)pvVar18 + 0x18) = uVar60 + 1;
                      puVar49 = (undefined8 *)(lVar52 + (long)(int)uVar60 * 8 + 0x20);
                      *puVar49 = pAVar35;
                    }
                    else {
                      List_object___AddWithResize
                                (pvVar18,pAVar35,
                                 *(void **)(*(long *)(*(long *)(lVar45 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                  iVar15 = *(int *)&pAVar35[2]._scene;
                  if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar14 = ItemTypeExtensions__IsXpGem(iVar15,NULL);
                  lVar45 = _MI_List_Pickup__Add__;
                } while (!bVar14);
                if (self_00 != NULL) {
                  lVar52 = *(long *)((long)self_00 + 0x10);
                  *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
                  if (lVar52 != 0) {
                    uVar60 = *(uint *)((long)self_00 + 0x18);
                    if (uVar60 < *(uint *)(lVar52 + 0x18)) {
                      *(uint *)((long)self_00 + 0x18) = uVar60 + 1;
                      puVar49 = (undefined8 *)(lVar52 + (long)(int)uVar60 * 8 + 0x20);
                      *puVar49 = pAVar35;
                    }
                    else {
                      List_object___AddWithResize
                                (self_00,pAVar35,
                                 *(void **)(*(long *)(*(long *)(lVar45 + 0x20) + 0xc0) + 0x70));
                    }
                    goto LAB_06f5a274;
                  }
                }
                throw_null();
              }
            }
          }
        }
      }
LAB_06f5a5cc:
      throw_null();
    }
    break;
  case 9:
    self->HasDivineBloodline = true;
    pVVar51 = GM_TypeInfo->statics->Core;
    if ((pVVar51 == NULL) ||
       (pLVar31 = pVVar51->_mainCharacters,
       pLVar31 == NULL))
    goto code_r0x06f5f574;
    List_object___GetEnumerator(pLVar31,_MI_List_CharacterController__GetEnumerator__);
    pVStack_88 = uStack_c0;
    auStack_90 = (undefined1  [8])pVStack_c8;
    pVStack_c8 = NULL;
    uStack_c0 = (CharacterController_c *)auStack_90;
    while (bVar14 = Enumerator_object___MoveNext
                              ((int)auStack_90,_MI_Enumerator_CharacterController__MoveNext__),
          bVar14) {
      if (self->_weaponsFacade == NULL) {
        throw_null();
      }
      pVVar27 = WeaponsFacade__AddHiddenWeapon
                          (self->_weaponsFacade,99,
                           (CharacterController *)auStack_b8,
                           true,false,NULL);
      pVVar7 = DivineBloodlineWeapon_TypeInfo;
      if (pVVar27 == NULL) {
        self->_divineBloodlineWeapon = NULL
        ;
      }
      else {
        bVar3 = DivineBloodlineWeapon_TypeInfo->field_0x130;
        if (((byte)pVVar27->klass->field_0x130 < bVar3) ||
           (*(DivineBloodlineWeapon_c **)
             (*(long *)&pVVar27->klass->field_0xc8 + (ulong)bVar3 * 8 + -8) !=
            DivineBloodlineWeapon_TypeInfo)) {
code_r0x06f5f550:
          throw_cast(pVVar27);
        }
        self->_divineBloodlineWeapon =
             (DivineBloodlineWeapon *)pVVar27;
        if (((byte)pVVar27->klass->field_0x130 < bVar3) ||
           (*(DivineBloodlineWeapon_c **)
             (*(long *)&pVVar27->klass->field_0xc8 + (ulong)bVar3 * 8 + -8) != pVVar7))
        goto code_r0x06f5f550;
      }
    }
    Enumerator_object___Dispose((int)auStack_90,_MI_Enumerator_CharacterController__Dispose__);
    auVar79._8_8_ = extraout_x1;
    auVar79._0_8_ = extraout_x0;
    goto code_r0x06f5f670;
  case 10:
    if (self->_beginning == NULL) goto code_r0x06f5f574;
    func_0x0533b818(self->_beginning,_MI_Dictionary_CharacterController__List_WeaponType___Clear__);
    pVVar51 = GM_TypeInfo->statics->Core;
    if ((pVVar51 == NULL) ||
       (pLVar31 = pVVar51->_mainCharacters,
       pLVar31 == NULL))
    goto code_r0x06f5f574;
    List_object___GetEnumerator(pLVar31,_MI_List_CharacterController__GetEnumerator__);
    key = auStack_b8;
    pVStack_88 = uStack_c0;
    auStack_90 = (undefined1  [8])pVStack_c8;
    pVStack_d0 = (ArcanaManager *)auStack_90;
    while (bVar14 = Enumerator_object___MoveNext
                              ((int)auStack_90,_MI_Enumerator_CharacterController__MoveNext__),
          bVar14) {
      pvVar37 = self->_beginning;
      pSVar23 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
      List_Int32Enum____ctor(pSVar23,_MI_List_WeaponType___ctor__);
      if (pvVar37 == NULL) {
        throw_null();
      }
      Dictionary_object__object___Add
                (pvVar37,(void *)key,pSVar23,
                 _MI_Dictionary_CharacterController__List_WeaponType___Add__);
      pSVar23 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
      List_Int32Enum____ctor(pSVar23,_MI_List_WeaponType___ctor__);
      lVar45 = _MI_List_WeaponType__Add__;
      if (key == (undefined1  [8])0x0) {
        throw_null();
      }
      iVar16 = *(int *)((long)key + 0x128);
      if (iVar16 != 0) {
        if (pSVar23 == NULL) {
code_r0x06f5f5ac:
          throw_null();
        }
        pvVar37 = pSVar23[2]._syncRoot;
        *(int *)((long)&pSVar23[3]._syncRoot + 4) = *(int *)((long)&pSVar23[3]._syncRoot + 4) + 1;
        if (pvVar37 == NULL) goto code_r0x06f5f5ac;
        uVar60 = *(uint *)&pSVar23[3]._syncRoot;
        if (uVar60 < *(uint *)((long)pvVar37 + 0x18)) {
          *(uint *)&pSVar23[3]._syncRoot = uVar60 + 1;
          *(int *)((long)pvVar37 + (long)(int)uVar60 * 4 + 0x20) = iVar16;
        }
        else {
          List_Int32Enum___AddWithResize
                    (pSVar23,iVar16,*(void **)(*(long *)(*(long *)(lVar45 + 0x20) + 0xc0) + 0x70));
        }
      }
      pVVar50 = *(CharacterData **)((long)key + 0x108);
      if (pVVar50 == NULL) {
        throw_null();
      }
      if ((pVVar50->exWeapons != NULL) && (0 < pVVar50->exWeapons->_size)) {
        iVar16 = 0;
        while( true ) {
          self_01 = pVVar50->exWeapons;
          if (self_01 == NULL) {
            throw_null();
          }
          if (self_01->_size <= iVar16) break;
          pvVar37 = List_object___get_Item(self_01,iVar16,_MI_List_string__get_Item__);
          func_0x03c02f50(pvVar37,&stack0xffffffffffffff9c,_MI_TryParse_WeaponType___);
          pVVar50 = *(CharacterData **)((long)key + 0x108);
          iVar16 = iVar16 + 1;
          if (pVVar50 == NULL) {
            throw_null();
          }
        }
      }
      if (pSVar23 == NULL) {
        throw_null();
      }
      func_0x041ea030(&pVStack_c8,pSVar23,_MI_List_WeaponType__GetEnumerator__);
      uStack_a0 = auStack_b8;
      pVStack_a8 = uStack_c0;
      auStack_b0 = (undefined1  [8])pVStack_c8;
      pVStack_c8 = NULL;
      uStack_c0 = (CharacterController_c *)auStack_b0;
      while (uVar24 = func_0x054b92a0(auStack_b0,_MI_Enumerator_WeaponType__MoveNext__),
            (uVar24 & 1) != 0) {
        if (self->_beginning == NULL) {
          throw_null();
        }
        iVar16 = (int)uStack_a0;
        pSVar25 = Dictionary_object__object___get_Item
                            (self->_beginning,(void *)key,
                             _MI_Dictionary_CharacterController__List_WeaponType___get_Item__);
        lVar45 = _MI_List_WeaponType__Add__;
        if (pSVar25 == NULL) {
code_r0x06f5ec3c:
          throw_null();
        }
        pvVar37 = pSVar25[2]._syncRoot;
        *(int *)((long)&pSVar25[3]._syncRoot + 4) = *(int *)((long)&pSVar25[3]._syncRoot + 4) + 1;
        if (pvVar37 == NULL) goto code_r0x06f5ec3c;
        uVar60 = *(uint *)&pSVar25[3]._syncRoot;
        if (uVar60 < *(uint *)((long)pvVar37 + 0x18)) {
          *(uint *)&pSVar25[3]._syncRoot = uVar60 + 1;
          *(int *)((long)pvVar37 + (long)(int)uVar60 * 4 + 0x20) = iVar16;
        }
        else {
          List_Int32Enum___AddWithResize
                    (pSVar25,iVar16,*(void **)(*(long *)(*(long *)(lVar45 + 0x20) + 0xc0) + 0x70));
        }
      }
      func_0x054b929c(auStack_b0,_MI_Enumerator_WeaponType__Dispose__);
      if (*(int *)((long)key + 0x128) == 0x60) {
        if (self->_beginning == NULL) {
          throw_null();
        }
        pSVar23 = Dictionary_object__object___get_Item
                            (self->_beginning,(void *)key,
                             _MI_Dictionary_CharacterController__List_WeaponType___get_Item__);
        lVar45 = _MI_List_WeaponType__Add__;
        if (pSVar23 == NULL) {
code_r0x06f5f5c8:
          throw_null();
        }
        pvVar37 = pSVar23[2]._syncRoot;
        *(int *)((long)&pSVar23[3]._syncRoot + 4) = *(int *)((long)&pSVar23[3]._syncRoot + 4) + 1;
        if (pvVar37 == NULL) goto code_r0x06f5f5c8;
        uVar60 = *(uint *)&pSVar23[3]._syncRoot;
        if (uVar60 < *(uint *)((long)pvVar37 + 0x18)) {
          *(uint *)&pSVar23[3]._syncRoot = uVar60 + 1;
          *(undefined4 *)((long)pvVar37 + (long)(int)uVar60 * 4 + 0x20) = 0x61;
        }
        else {
          List_Int32Enum___AddWithResize
                    (pSVar23,0x61,*(void **)(*(long *)(*(long *)(lVar45 + 0x20) + 0xc0) + 0x70));
        }
        if (self->_beginning == NULL) {
          throw_null();
        }
        pSVar23 = Dictionary_object__object___get_Item
                            (self->_beginning,(void *)key,
                             _MI_Dictionary_CharacterController__List_WeaponType___get_Item__);
        lVar45 = _MI_List_WeaponType__Add__;
        if (pSVar23 == NULL) {
code_r0x06f5f5cc:
          throw_null();
        }
        pvVar37 = pSVar23[2]._syncRoot;
        *(int *)((long)&pSVar23[3]._syncRoot + 4) = *(int *)((long)&pSVar23[3]._syncRoot + 4) + 1;
        if (pvVar37 == NULL) goto code_r0x06f5f5cc;
        uVar60 = *(uint *)&pSVar23[3]._syncRoot;
        if (uVar60 < *(uint *)((long)pvVar37 + 0x18)) {
          *(uint *)&pSVar23[3]._syncRoot = uVar60 + 1;
          *(undefined4 *)((long)pvVar37 + (long)(int)uVar60 * 4 + 0x20) = 0x62;
        }
        else {
          List_Int32Enum___AddWithResize
                    (pSVar23,0x62,*(void **)(*(long *)(*(long *)(lVar45 + 0x20) + 0xc0) + 0x70));
        }
      }
      else if (0 < *(int *)&pSVar23[3]._syncRoot) {
        iVar16 = 0;
        do {
          if (self->_dataManager == NULL) {
            throw_null();
          }
          pSVar26 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                    func_0x072d063c(self->_dataManager,0);
          if (pSVar26 == NULL) {
            throw_null();
          }
          pvVar37 = Dictionary_Int32Enum__object___get_Item
                              (pSVar26,*(int *)((long)key + 0x128),
                               _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
          if (pvVar37 == NULL) {
            throw_null();
          }
          pvVar37 = List_object___get_Item(pvVar37,0,_MI_List_WeaponData__get_Item__);
          if (pvVar37 == NULL) {
            throw_null();
          }
          if (*(long *)((long)pvVar37 + 0x78) != 0) {
            if (self->_beginning == NULL) {
              throw_null();
            }
            pSVar25 = Dictionary_object__object___get_Item
                                (self->_beginning,(void *)key,
                                 _MI_Dictionary_CharacterController__List_WeaponType___get_Item__);
            uVar36 = *(undefined8 *)((long)pvVar37 + 0x78);
            iVar15 = func_0x03c02ba8(uVar36,_MI_Parse_WeaponType___);
            lVar45 = _MI_List_WeaponType__Add__;
            if (pSVar25 == NULL) {
code_r0x06f5f520:
              throw_null();
            }
            pvVar32 = pSVar25[2]._syncRoot;
            *(int *)((long)&pSVar25[3]._syncRoot + 4) =
                 *(int *)((long)&pSVar25[3]._syncRoot + 4) + 1;
            if (pvVar32 == NULL) goto code_r0x06f5f520;
            uVar60 = *(uint *)&pSVar25[3]._syncRoot;
            if (uVar60 < *(uint *)((long)pvVar32 + 0x18)) {
              *(uint *)&pSVar25[3]._syncRoot = uVar60 + 1;
              *(int *)((long)pvVar32 + (long)(int)uVar60 * 4 + 0x20) = iVar15;
            }
            else {
              List_Int32Enum___AddWithResize
                        (pSVar25,iVar15,
                         *(void **)(*(long *)(*(long *)(lVar45 + 0x20) + 0xc0) + 0x70));
            }
          }
          uVar36 = *(undefined8 *)((long)pvVar37 + 0x78);
          func_0x03c02f50(uVar36,&stack0xffffffffffffff98,_MI_TryParse_WeaponType___);
          iVar16 = iVar16 + 1;
        } while (iVar16 < *(int *)&pSVar23[3]._syncRoot);
      }
    }
    Enumerator_object___Dispose((int)pVStack_d0,_MI_Enumerator_CharacterController__Dispose__);
    auVar79._8_8_ = extraout_x1_00;
    auVar79._0_8_ = extraout_x0_00;
    goto code_r0x06f5f670;
  case 0xc:
    ppVVar63 = &self->_coldExplosionWeapon;
    pVVar66 = *ppVVar63;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar14 = Object__op_Equality((UnityEngine_Object *)pVVar66,NULL,NULL
                                );
    if (!bVar14) goto code_r0x06f5e158;
    if ((self->_gameSessionData != NULL) &&
       (self->_weaponsFacade != NULL)) {
      pVVar27 = WeaponsFacade__AddHiddenWeapon
                          (self->_weaponsFacade,0x4b,self->_gameSessionData->ActiveCharacter,true,
                           false,NULL);
      pVVar66 = (ColdExplosionWeapon *)
                func_0x0323817c(pVVar27,ColdExplosionWeapon_TypeInfo);
      pVVar6 = ColdExplosionWeapon_TypeInfo;
      *ppVVar63 = pVVar66;
      uVar36 = func_0x0323817c(pVVar27,pVVar6);
      if (*ppVVar63 != NULL) {
        (*ppVVar63)->_DoesRetaliate = false;
        goto code_r0x06f5e158;
      }
    }
code_r0x06f5f574:
    throw_null();
  case 0xd:
    self->_hasWickedSeason = true;
    ArcanaManager__ActivateLevelUpBonus(pVVar55,_STR__luck_,0.005,a2);
    ArcanaManager__ActivateLevelUpBonus(self_02,_STR__growth_,0.005,a2);
    ArcanaManager__ActivateLevelUpBonus(self_03,_STR__greed_,0.005,a2);
    ArcanaManager__ActivateLevelUpBonus(self_04,_STR__curse_,0.005,a2);
    goto code_r0x06f5e158;
  case 0xf:
    self->HealOnCoins = true;
    self->CoinFever = true;
    break;
  case 0x10:
    if (*(int *)&ArcanaManager_TypeInfo->field_0xe4 == 0) {
    }
    ArcanaManager_TypeInfo->statics->CritMul = 2.0;
    goto code_r0x06f5e158;
  case 0x11:
    ArcanaManager__ActivateDurationSineBonus(pVVar55,pvVar37);
    puVar49 = (undefined8 *)&STR__duration_;
    goto code_r0x06f5e438;
  case 0x12:
    ArcanaManager__ActivateAreaSineBonus(pVVar55,pvVar37);
    puVar49 = (undefined8 *)&STR__area_;
code_r0x06f5e438:
    pSVar38 = (System_String *)*puVar49;
    uStack_78 = NULL;
    pVVar51 = GM_TypeInfo->statics->Core;
    if ((pVVar51 == NULL) ||
       (pLVar31 = pVVar51->_mainCharacters,
       pLVar31 == NULL)) {
      throw_null();
    }
    List_object___GetEnumerator(pLVar31,_MI_List_CharacterController__GetEnumerator__);
    pVVar12 = pVStack_88;
    uStack_78 = (CharacterController_c *)auStack_90;
    auStack_90 = (undefined1  [8])&stack0xffffffffffffff80;
    pVStack_98 = NULL;
    do {
      do {
        bVar14 = Enumerator_object___MoveNext
                           (iVar16 + -0x80,_MI_Enumerator_CharacterController__MoveNext__);
        if (!bVar14) {
          Enumerator_object___Dispose(iVar16 + -0x80,_MI_Enumerator_CharacterController__Dispose__);
          return;
        }
        if (pVVar12 == NULL) {
          throw_null();
        }
        self_11 = pVVar12->mi_ArcadeColliderType_get_body;
        if (self_11 == NULL) {
          throw_null();
        }
        pSVar39 = Object__GetType(self_11,NULL);
        if (pSVar39 == NULL) {
          throw_null();
        }
        pvVar37 = Type__GetProperties(pSVar39,NULL);
        if (pvVar37 == NULL) {
          throw_null();
        }
        uVar60 = *(uint *)((long)pvVar37 + 0x18);
      } while ((int)uVar60 < 1);
      lVar45 = 0;
      do {
        if (uVar60 <= (uint)lVar45) {
          throw_range();
        }
        self_12 = *(System_Reflection_PropertyInfo **)((long)pvVar37 + lVar45 * 8 + 0x20);
        if (self_12 == NULL) {
          throw_null();
        }
        pSVar40 = (System_String *)
                  (*self_12->klass->vt_get_Name)(self_12,self_12->klass->mi_get_Name);
        if (pSVar40 == NULL) {
          throw_null();
        }
        pSVar40 = String__ToLowerInvariant(pSVar40,NULL);
        bVar14 = String__op_Equality(pSVar40,pSVar38,NULL);
        if (bVar14) {
          pSVar39 = (System_Type *)
                    (*self_12->klass->vt_get_PropertyType)
                              (self_12,self_12->klass->mi_get_PropertyType);
          lVar45 = lRam0000000008653270;
          right = Type__GetTypeFromHandle((System_RuntimeTypeHandle)(lVar45 + 0x20),NULL);
          bVar14 = Type__op_Equality(pSVar39,right,NULL);
          if (bVar14) {
            plVar67 = PropertyInfo__GetValue(self_12,self_11,NULL);
            if (plVar67 == NULL) {
              throw_null();
            }
            if (*(long *)(*plVar67 + 0x40) != *(long *)(lRam0000000008653270 + 0x40)) {
              throw_cast();
            }
            piVar41 = (int *)func_0x03688230();
            fVar69 = (float)*piVar41;
          }
          else {
            plVar67 = PropertyInfo__GetValue(self_12,self_11,NULL);
            if (plVar67 == NULL) {
              throw_null();
            }
            if (*(long *)(*plVar67 + 0x40) != *(long *)(lRam00000000086532a0 + 0x40)) {
              throw_cast();
            }
            pfVar42 = (float *)func_0x03688230();
            fVar69 = *pfVar42 + 0.01;
          }
          uStack_a0 = (undefined1  [8])CONCAT44(fVar69,(int)uStack_a0);
          pvVar37 = (void *)func_0x0368822c(lRam00000000086532a0,
                                            (undefined1 *)((long)&uStack_a0 + 4));
          PropertyInfo__SetValue(self_12,self_11,pvVar37,NULL);
          break;
        }
        uVar60 = *(uint *)((long)pvVar37 + 0x18);
        lVar45 = lVar45 + 1;
      } while ((int)lVar45 < (int)uVar60);
    } while( true );
  case 0x13:
    ArcanaManager__ActivateHeartOfFireRetaliation(self,pvVar37);
code_r0x06f5e158:
    uStack_78 = NULL;
    uStack_a0 = (undefined1  [8])0x0;
    pVStack_98 = NULL;
    auStack_90 = (undefined1  [8])0x0;
    pVVar51 = GM_TypeInfo->statics->Core;
    if ((pVVar51 == NULL) ||
       (pLVar31 = pVVar51->_characters,
       pLVar31 == NULL)) {
      throw_null();
    }
    List_object___GetEnumerator(pLVar31,_MI_List_CharacterController__GetEnumerator__);
    pVVar12 = pVStack_a8;
    uStack_c0 = (CharacterController_c *)
                &stack0xffffffffffffff80;
    uStack_78 = (CharacterController_c *)auStack_b0;
    pVStack_c8 = NULL;
    while( true ) {
      do {
        bVar14 = Enumerator_object___MoveNext
                           (iVar16 + -0x80,_MI_Enumerator_CharacterController__MoveNext__);
        pVVar13 = pVStack_c8;
        if (!bVar14) {
          Enumerator_object___Dispose((int)uStack_c0,_MI_Enumerator_CharacterController__Dispose__);
          if (pVVar13 == NULL) {
            return;
          }
          throw_div0(pVVar13);
        }
        if (pVVar12 == NULL) {
          throw_null();
        }
        bVar14 = CharacterController__get_IsFollower
                           ((CharacterController *)pVVar12,
                            NULL);
      } while ((bVar14) &&
              (*(bool *)((long)&pVVar12->mi_RemoveStatModificationsFromStatuses + 4) == false));
      if ((CharacterWeaponsManager *)pVVar12->statics ==
          NULL) {
        throw_null();
      }
      pLVar56 = ((CharacterWeaponsManager *)pVVar12->statics)->
                ActiveEquipment;
      if (pLVar56 == NULL) break;
      List_object___GetEnumerator(pLVar56,_MI_List_Equipment__GetEnumerator__);
      uStack_a0 = auStack_b8;
      auStack_b8 = (undefined1  [8])0x0;
      pVStack_98 = (CharacterController_c *)auStack_b0;
      auStack_90 = (undefined1  [8])pVStack_a8;
      auStack_b0 = (undefined1  [8])&uStack_a0;
      while (bVar14 = Enumerator_object___MoveNext
                                (iVar16 + -0xa0,_MI_Enumerator_Equipment__MoveNext__), bVar14) {
        if (auStack_90 == (undefined1  [8])0x0) {
          throw_null();
        }
        (**(code **)(*(long *)auStack_90 + 0x228))
                  (auStack_90,*(undefined8 *)(*(long *)auStack_90 + 0x230));
      }
      Enumerator_object___Dispose(iVar16 + -0xa0,_MI_Enumerator_Equipment__Dispose__);
      if ((CharacterWeaponsManager *)pVVar12->statics ==
          NULL) {
        throw_null();
      }
      pvVar37 = Enumerable__ToList_object_
                          (((CharacterWeaponsManager *)pVVar12->statics)->
                           HiddenEquipment,_MI_ToList_Equipment___);
      if (pvVar37 == NULL) {
        throw_null();
      }
      List_object___GetEnumerator(pvVar37,_MI_List_Equipment__GetEnumerator__);
      uStack_a0 = auStack_b8;
      auStack_b8 = (undefined1  [8])0x0;
      pVStack_98 = (CharacterController_c *)auStack_b0;
      auStack_90 = (undefined1  [8])pVStack_a8;
      auStack_b0 = (undefined1  [8])&uStack_a0;
      while (bVar14 = Enumerator_object___MoveNext
                                (iVar16 + -0xa0,_MI_Enumerator_Equipment__MoveNext__), bVar14) {
        if (auStack_90 == (undefined1  [8])0x0) {
          throw_null();
        }
        (**(code **)(*(long *)auStack_90 + 0x228))
                  (auStack_90,*(undefined8 *)(*(long *)auStack_90 + 0x230));
      }
      Enumerator_object___Dispose(iVar16 + -0xa0,_MI_Enumerator_Equipment__Dispose__);
    }
    throw_null();
  case 0x14:
    pVVar51 = GM_TypeInfo->statics->Core;
    if ((pVVar51 == NULL) ||
       (pLVar31 = pVVar51->_mainCharacters,
       pLVar31 == NULL))
    goto code_r0x06f5f574;
    List_object___GetEnumerator(pLVar31,_MI_List_CharacterController__GetEnumerator__);
    pVStack_88 = uStack_c0;
    auStack_90 = (undefined1  [8])pVStack_c8;
    pVStack_c8 = NULL;
    uStack_c0 = (CharacterController_c *)auStack_90;
    while (bVar14 = Enumerator_object___MoveNext
                              ((int)auStack_90,_MI_Enumerator_CharacterController__MoveNext__),
          bVar14) {
      if (auStack_b8 == (undefined1  [8])0x0) {
        throw_null();
      }
      if (*(PlayerModifierStats **)((long)auStack_b8 + 0x2d0) ==
          NULL) {
        throw_null();
      }
      ppVVar64 = &(*(PlayerModifierStats **)((long)auStack_b8 + 0x2d0))->
                  ReRolls;
      pVVar34 = EggFloat__op_Addition(*ppVVar64,3.0,NULL);
      *ppVVar64 = pVVar34;
      if (*(PlayerModifierStats **)((long)auStack_b8 + 0x2d0) ==
          NULL) {
        throw_null();
      }
      ppVVar64 = &(*(PlayerModifierStats **)((long)auStack_b8 + 0x2d0))->
                  Banish;
      pVVar34 = EggFloat__op_Addition(*ppVVar64,3.0,NULL);
      *ppVVar64 = pVVar34;
      if (*(PlayerModifierStats **)((long)auStack_b8 + 0x2d0) ==
          NULL) {
        throw_null();
      }
      ppVVar64 = &(*(PlayerModifierStats **)((long)auStack_b8 + 0x2d0))->
                  Skips;
      pVVar34 = EggFloat__op_Addition(*ppVVar64,3.0,NULL);
      *ppVVar64 = pVVar34;
    }
    Enumerator_object___Dispose((int)auStack_90,_MI_Enumerator_CharacterController__Dispose__);
    self->_hasSilentSanctuary = true;
    ArcanaManager__CheckSilent(self,a1);
    break;
  case 0x15:
    auVar79 = auVar4;
    if (self->_hasAstronomia == false) {
      pVVar51 = GM_TypeInfo->statics->Core;
      if ((pVVar51 == NULL) ||
         (pLVar31 = pVVar51->_mainCharacters,
         pLVar31 == NULL))
      goto code_r0x06f5f574;
      List_object___GetEnumerator(pLVar31,_MI_List_CharacterController__GetEnumerator__);
      pVStack_88 = uStack_c0;
      auStack_90 = (undefined1  [8])pVStack_c8;
      pVStack_c8 = NULL;
      uStack_c0 = (CharacterController_c *)auStack_90;
      while (bVar14 = Enumerator_object___MoveNext
                                ((int)auStack_90,_MI_Enumerator_CharacterController__MoveNext__),
            bVar14) {
        if (self->_weaponsFacade == NULL) {
          throw_null();
        }
        pVVar20 = (BloodAstronomiaWeapon *)
                  WeaponsFacade__AddHiddenWeapon
                            (self->_weaponsFacade,0x66,
                             (CharacterController *)auStack_b8,
                             true,false,NULL);
        pVVar5 = BloodAstronomiaWeapon_TypeInfo;
        if (pVVar20 == NULL) {
          self->_bloodAstronomiaWeapon =
               NULL;
        }
        else {
          bVar3 = BloodAstronomiaWeapon_TypeInfo->field_0x130;
          if (((byte)pVVar20->klass->field_0x130 < bVar3) ||
             (*(BloodAstronomiaWeapon_c **)
               (*(long *)&pVVar20->klass->field_0xc8 + (ulong)bVar3 * 8 + -8) !=
              BloodAstronomiaWeapon_TypeInfo)) {
code_r0x06f5f5a4:
            throw_cast(pVVar20);
          }
          self->_bloodAstronomiaWeapon = pVVar20;
          if (((byte)pVVar20->klass->field_0x130 < bVar3) ||
             (*(BloodAstronomiaWeapon_c **)
               (*(long *)&pVVar20->klass->field_0xc8 + (ulong)bVar3 * 8 + -8) != pVVar5))
          goto code_r0x06f5f5a4;
        }
      }
      auVar79 = func_0x0367bfc8(&pVStack_c8);
      self->_hasAstronomia = true;
    }
code_r0x06f5f670:
    ArcanaManager__CheckOnAllWeapons(auVar79._0_8_,auVar79._8_8_);
    break;
  default:
    pVStack_c8 = (CharacterController_c *)
                 CONCAT44(pVStack_c8._4_4_,arcanaType);
    uVar36 = init_method_metadata(&ArcanaType_TypeInfo);
    pvVar37 = (void *)func_0x0368822c(uVar36,&pVStack_c8);
    init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
    self_07 = (System_ArgumentOutOfRangeException *)object_new();
    pSVar38 = (System_String *)init_method_metadata(&STR__arcanaType_);
    ArgumentOutOfRangeException___ctor(self_07,pSVar38,pvVar37,NULL,NULL);
    uVar36 = init_method_metadata(&MI_TriggerVSArcana__);
    throw_exc(self_07,uVar36);
  case 0x17:
    self->_hasSapphireMist = true;
    break;
  case 0x19:
    self->_hasBreadAnathema = true;
    break;
  case 0x1c:
    self->_hasMoonlightBolero = true;
    pVVar51 = GM_TypeInfo->statics->Core;
    if ((pVVar51 == NULL) ||
       (pVVar29 = pVVar51->_stage, pVVar29 == NULL))
    goto code_r0x06f5f574;
    uStack_a0 = (undefined1  [8])0x0;
    pVStack_98 = NULL;
    auStack_90 = (undefined1  [8])0x0;
    pVVar51 = GM_TypeInfo->statics->Core;
    if (((pVVar51 == NULL) ||
        (pVVar55 = pVVar51->_arcanaManager,
        pVVar55 == NULL)) ||
       (pVVar55->ActiveArcanas == NULL)) goto code_r0x07678348;
    iVar15 = pVVar55->ActiveArcanas->_size;
    iVar1 = pVVar55->MaxArcanasPerRun;
    if (pVVar51->_characters == NULL)
    goto code_r0x07678348;
    fVar70 = *(float *)(&UNK_016e96a8 + (ulong)(iVar15 < iVar1) * 4);
    List_object___GetEnumerator(pVVar51->_characters,_MI_List_CharacterController__GetEnumerator__);
    pVStack_98 = (CharacterController_c *)auStack_b0;
    uStack_a0 = auStack_b8;
    auStack_90 = (undefined1  [8])pVStack_a8;
    auStack_b8 = (undefined1  [8])0x0;
    fVar69 = 0.2;
    auStack_b0 = (undefined1  [8])&uStack_a0;
    while (bVar14 = Enumerator_object___MoveNext
                              (iVar16 + -0xa0,_MI_Enumerator_CharacterController__MoveNext__),
          bVar14) {
      if (auStack_90 == (undefined1  [8])0x0) {
        throw_null();
      }
      if (*(CharacterAccessoriesManager **)((long)auStack_90 + 0xc0) ==
          NULL) {
        throw_null();
      }
      pLVar56 = (*(CharacterAccessoriesManager **)((long)auStack_90 + 0xc0)
                )->ActiveEquipment;
      if (pLVar56 == NULL) {
        throw_null();
      }
      iVar2 = pLVar56->_size;
      iVar17 = func_0x07a7d2fc(auStack_90,0);
      if (iVar17 <= iVar2) {
        fVar69 = 0.6;
      }
    }
    Enumerator_object___Dispose(iVar16 + -0xa0,_MI_Enumerator_CharacterController__Dispose__);
    fVar71 = Random__get_value(NULL);
    if (fVar70 <= fVar71) {
      if (fVar69 <= fVar71) {
        bVar14 = false;
        uVar36 = 0x351;
      }
      else {
        bVar14 = true;
        uVar36 = 0x357;
      }
    }
    else if (iVar15 < iVar1) {
      bVar14 = false;
      uVar36 = 0x352;
    }
    else {
      pVVar51 = GM_TypeInfo->statics->Core;
      if ((pVVar51 == NULL) ||
         (pVVar55 = pVVar51->_arcanaManager,
         pVVar55 == NULL)) goto code_r0x07678348;
      bVar14 = false;
      uVar36 = 0x352;
      pVVar55->MaxArcanasPerRun = pVVar55->MaxArcanasPerRun + 1;
    }
    iVar16 = pVVar29->_spawnType;
    if (iVar16 == 4) {
      lVar45 = func_0x076856e8(pVVar29,uVar36);
    }
    else {
      if (iVar16 == 2) {
        if (pVVar29->_hasTileSet != false) {
          if (pVVar29->_enemySpawnLocations == NULL)
          goto code_r0x07678348;
          if (0 < pVVar29->_enemySpawnLocations->_size) {
            lVar45 = func_0x076854b4(pVVar29,uVar36,0);
            goto joined_r0x07677b10;
          }
        }
      }
      else if ((iVar16 == 1) && (pVVar29->_hasTileSet != false)) {
        if (pVVar29->_enemySpawnLocations == NULL) goto code_r0x07678348;
        if (0 < pVVar29->_enemySpawnLocations->_size) {
          lVar45 = func_0x0768534c(pVVar29,uVar36,1);
          goto joined_r0x07677b10;
        }
      }
      lVar45 = func_0x07684eac(pVVar29,uVar36,1);
    }
joined_r0x07677b10:
    if ((lVar45 == 0) || (lVar45 = func_0x03c70ac8(lVar45,uRam0000000008261c20), lVar45 == 0))
    goto code_r0x07678348;
    *(undefined1 *)(lVar45 + 0x2dc) = 1;
    func_0x07aea800(lVar45,1,0);
    if (*(char *)(lVar45 + 0x338) != '\0') {
      func_0x07af779c(lVar45,0,0);
    }
    lVar46 = object_new(uRam000000000820eea0);
    func_0x041211dc(lVar46,uRam000000000823f698);
    auStack_b8 = (undefined1  [8])0x0;
    func_0x04577688(auStack_b8,6,uRam000000000824beb0);
    lVar52 = lRam000000000823f6a0;
    if (lVar46 == 0) goto code_r0x07678348;
    lVar57 = *(long *)(lVar46 + 0x10);
    *(int *)(lVar46 + 0x1c) = *(int *)(lVar46 + 0x1c) + 1;
    if (lVar57 == 0) goto code_r0x07678348;
    uVar60 = *(uint *)(lVar46 + 0x18);
    if (uVar60 < *(uint *)(lVar57 + 0x18)) {
      *(uint *)(lVar46 + 0x18) = uVar60 + 1;
      *(undefined1 (*) [8])(lVar57 + (long)(int)uVar60 * 8 + 0x20) = auStack_b8;
    }
    else {
      func_0x04121adc(lVar46,auStack_b8,
                      *(undefined8 *)(*(long *)(*(long *)(lVar52 + 0x20) + 0xc0) + 0x70));
    }
    uStack_78 = NULL;
    func_0x04577688(&uStack_78,2,uRam000000000824beb0);
    lVar52 = lRam000000000823f6a0;
    lVar57 = *(long *)(lVar46 + 0x10);
    *(int *)(lVar46 + 0x1c) = *(int *)(lVar46 + 0x1c) + 1;
    if (lVar57 == 0) goto code_r0x07678348;
    uVar60 = *(uint *)(lVar46 + 0x18);
    if (uVar60 < *(uint *)(lVar57 + 0x18)) {
      *(uint *)(lVar46 + 0x18) = uVar60 + 1;
      *(CharacterController_c **)
       (lVar57 + (long)(int)uVar60 * 8 + 0x20) = uStack_78;
    }
    else {
      func_0x04121adc(lVar46,uStack_78,
                      *(undefined8 *)(*(long *)(*(long *)(lVar52 + 0x20) + 0xc0) + 0x70));
    }
    uStack_c0 = NULL;
    func_0x04577688(&uStack_c0,2,uRam000000000824beb0);
    lVar52 = lRam000000000823f6a0;
    lVar57 = *(long *)(lVar46 + 0x10);
    *(int *)(lVar46 + 0x1c) = *(int *)(lVar46 + 0x1c) + 1;
    if (lVar57 == 0) goto code_r0x07678348;
    uVar60 = *(uint *)(lVar46 + 0x18);
    if (uVar60 < *(uint *)(lVar57 + 0x18)) {
      *(uint *)(lVar46 + 0x18) = uVar60 + 1;
      *(CharacterController_c **)
       (lVar57 + (long)(int)uVar60 * 8 + 0x20) = uStack_c0;
    }
    else {
      func_0x04121adc(lVar46,uStack_c0,
                      *(undefined8 *)(*(long *)(*(long *)(lVar52 + 0x20) + 0xc0) + 0x70));
    }
    pVStack_c8 = NULL;
    func_0x04577688(&pVStack_c8,2,uRam000000000824beb0);
    lVar52 = lRam000000000823f6a0;
    lVar57 = *(long *)(lVar46 + 0x10);
    *(int *)(lVar46 + 0x1c) = *(int *)(lVar46 + 0x1c) + 1;
    if (lVar57 == 0) goto code_r0x07678348;
    uVar60 = *(uint *)(lVar46 + 0x18);
    if (uVar60 < *(uint *)(lVar57 + 0x18)) {
      *(uint *)(lVar46 + 0x18) = uVar60 + 1;
      *(CharacterController_c **)
       (lVar57 + (long)(int)uVar60 * 8 + 0x20) = pVStack_c8;
    }
    else {
      func_0x04121adc(lVar46,pVStack_c8,
                      *(undefined8 *)(*(long *)(*(long *)(lVar52 + 0x20) + 0xc0) + 0x70));
    }
    pVStack_d0 = NULL;
    func_0x04577688(&pVStack_d0,2,uRam000000000824beb0);
    lVar52 = lRam000000000823f6a0;
    lVar57 = *(long *)(lVar46 + 0x10);
    *(int *)(lVar46 + 0x1c) = *(int *)(lVar46 + 0x1c) + 1;
    if (lVar57 == 0) goto code_r0x07678348;
    uVar60 = *(uint *)(lVar46 + 0x18);
    if (uVar60 < *(uint *)(lVar57 + 0x18)) {
      *(uint *)(lVar46 + 0x18) = uVar60 + 1;
      *(ArcanaManager **)(lVar57 + (long)(int)uVar60 * 8 + 0x20) =
           pVStack_d0;
    }
    else {
      func_0x04121adc(lVar46,pVStack_d0,
                      *(undefined8 *)(*(long *)(*(long *)(lVar52 + 0x20) + 0xc0) + 0x70));
    }
    if (fVar70 <= fVar71) {
      if (bVar14) {
        lVar46 = object_new(uRam000000000820eea0);
        func_0x041211dc(lVar46,uRam000000000823f698);
        auStack_b8 = (undefined1  [8])0x0;
        func_0x04577688(auStack_b8,4,uRam000000000824beb0);
        lVar52 = lRam000000000823f6a0;
        if (lVar46 == 0) goto code_r0x07678348;
        lVar57 = *(long *)(lVar46 + 0x10);
        *(int *)(lVar46 + 0x1c) = *(int *)(lVar46 + 0x1c) + 1;
        if (lVar57 == 0) goto code_r0x07678348;
        uVar60 = *(uint *)(lVar46 + 0x18);
        if (uVar60 < *(uint *)(lVar57 + 0x18)) {
          *(uint *)(lVar46 + 0x18) = uVar60 + 1;
          *(undefined1 (*) [8])(lVar57 + (long)(int)uVar60 * 8 + 0x20) = auStack_b8;
        }
        else {
          func_0x04121adc(lVar46,auStack_b8,
                          *(undefined8 *)(*(long *)(*(long *)(lVar52 + 0x20) + 0xc0) + 0x70));
        }
        uStack_78 = NULL;
        func_0x04577688(&uStack_78,4,uRam000000000824beb0);
        lVar52 = lRam000000000823f6a0;
        lVar57 = *(long *)(lVar46 + 0x10);
        *(int *)(lVar46 + 0x1c) = *(int *)(lVar46 + 0x1c) + 1;
        if (lVar57 == 0) goto code_r0x07678348;
        uVar60 = *(uint *)(lVar46 + 0x18);
        if (uVar60 < *(uint *)(lVar57 + 0x18)) {
          *(uint *)(lVar46 + 0x18) = uVar60 + 1;
          *(CharacterController_c **)
           (lVar57 + (long)(int)uVar60 * 8 + 0x20) = uStack_78;
        }
        else {
          func_0x04121adc(lVar46,uStack_78,
                          *(undefined8 *)(*(long *)(*(long *)(lVar52 + 0x20) + 0xc0) + 0x70));
        }
        uStack_c0 = NULL;
        func_0x04577688(&uStack_c0,4,uRam000000000824beb0);
        lVar52 = lRam000000000823f6a0;
        lVar57 = *(long *)(lVar46 + 0x10);
        *(int *)(lVar46 + 0x1c) = *(int *)(lVar46 + 0x1c) + 1;
        if (lVar57 == 0) goto code_r0x07678348;
        uVar60 = *(uint *)(lVar46 + 0x18);
        if (uVar60 < *(uint *)(lVar57 + 0x18)) {
          *(uint *)(lVar46 + 0x18) = uVar60 + 1;
          *(CharacterController_c **)
           (lVar57 + (long)(int)uVar60 * 8 + 0x20) = uStack_c0;
        }
        else {
          func_0x04121adc(lVar46,uStack_c0,
                          *(undefined8 *)(*(long *)(*(long *)(lVar52 + 0x20) + 0xc0) + 0x70));
        }
        pVStack_c8 = NULL;
        func_0x04577688(&pVStack_c8,4,uRam000000000824beb0);
        lVar52 = lRam000000000823f6a0;
        lVar57 = *(long *)(lVar46 + 0x10);
        *(int *)(lVar46 + 0x1c) = *(int *)(lVar46 + 0x1c) + 1;
        if (lVar57 == 0) goto code_r0x07678348;
        uVar60 = *(uint *)(lVar46 + 0x18);
        if (uVar60 < *(uint *)(lVar57 + 0x18)) {
          *(uint *)(lVar46 + 0x18) = uVar60 + 1;
          *(CharacterController_c **)
           (lVar57 + (long)(int)uVar60 * 8 + 0x20) = pVStack_c8;
        }
        else {
          func_0x04121adc(lVar46,pVStack_c8,
                          *(undefined8 *)(*(long *)(*(long *)(lVar52 + 0x20) + 0xc0) + 0x70));
        }
        uVar36 = 4;
        goto code_r0x07678118;
      }
    }
    else {
      lVar46 = object_new(uRam000000000820eea0);
      func_0x041211dc(lVar46,uRam000000000823f698);
      auStack_b8 = (undefined1  [8])0x0;
      func_0x04577688(auStack_b8,7,uRam000000000824beb0);
      lVar52 = lRam000000000823f6a0;
      if (lVar46 == 0) goto code_r0x07678348;
      lVar57 = *(long *)(lVar46 + 0x10);
      *(int *)(lVar46 + 0x1c) = *(int *)(lVar46 + 0x1c) + 1;
      if (lVar57 == 0) goto code_r0x07678348;
      uVar60 = *(uint *)(lVar46 + 0x18);
      if (uVar60 < *(uint *)(lVar57 + 0x18)) {
        *(uint *)(lVar46 + 0x18) = uVar60 + 1;
        *(undefined1 (*) [8])(lVar57 + (long)(int)uVar60 * 8 + 0x20) = auStack_b8;
      }
      else {
        func_0x04121adc(lVar46,auStack_b8,
                        *(undefined8 *)(*(long *)(*(long *)(lVar52 + 0x20) + 0xc0) + 0x70));
      }
      uStack_78 = NULL;
      func_0x04577688(&uStack_78,2,uRam000000000824beb0);
      lVar52 = lRam000000000823f6a0;
      lVar57 = *(long *)(lVar46 + 0x10);
      *(int *)(lVar46 + 0x1c) = *(int *)(lVar46 + 0x1c) + 1;
      if (lVar57 == 0) goto code_r0x07678348;
      uVar60 = *(uint *)(lVar46 + 0x18);
      if (uVar60 < *(uint *)(lVar57 + 0x18)) {
        *(uint *)(lVar46 + 0x18) = uVar60 + 1;
        *(CharacterController_c **)
         (lVar57 + (long)(int)uVar60 * 8 + 0x20) = uStack_78;
      }
      else {
        func_0x04121adc(lVar46,uStack_78,
                        *(undefined8 *)(*(long *)(*(long *)(lVar52 + 0x20) + 0xc0) + 0x70));
      }
      uStack_c0 = NULL;
      func_0x04577688(&uStack_c0,2,uRam000000000824beb0);
      lVar52 = lRam000000000823f6a0;
      lVar57 = *(long *)(lVar46 + 0x10);
      *(int *)(lVar46 + 0x1c) = *(int *)(lVar46 + 0x1c) + 1;
      if (lVar57 == 0) goto code_r0x07678348;
      uVar60 = *(uint *)(lVar46 + 0x18);
      if (uVar60 < *(uint *)(lVar57 + 0x18)) {
        *(uint *)(lVar46 + 0x18) = uVar60 + 1;
        *(CharacterController_c **)
         (lVar57 + (long)(int)uVar60 * 8 + 0x20) = uStack_c0;
      }
      else {
        func_0x04121adc(lVar46,uStack_c0,
                        *(undefined8 *)(*(long *)(*(long *)(lVar52 + 0x20) + 0xc0) + 0x70));
      }
      pVStack_c8 = NULL;
      func_0x04577688(&pVStack_c8,2,uRam000000000824beb0);
      lVar52 = lRam000000000823f6a0;
      lVar57 = *(long *)(lVar46 + 0x10);
      *(int *)(lVar46 + 0x1c) = *(int *)(lVar46 + 0x1c) + 1;
      if (lVar57 == 0) goto code_r0x07678348;
      uVar60 = *(uint *)(lVar46 + 0x18);
      if (uVar60 < *(uint *)(lVar57 + 0x18)) {
        *(uint *)(lVar46 + 0x18) = uVar60 + 1;
        *(CharacterController_c **)
         (lVar57 + (long)(int)uVar60 * 8 + 0x20) = pVStack_c8;
      }
      else {
        func_0x04121adc(lVar46,pVStack_c8,
                        *(undefined8 *)(*(long *)(*(long *)(lVar52 + 0x20) + 0xc0) + 0x70));
      }
      uVar36 = 2;
code_r0x07678118:
      pVStack_d0 = NULL;
      func_0x04577688(&pVStack_d0,uVar36,uRam000000000824beb0);
      lVar52 = lRam000000000823f6a0;
      lVar57 = *(long *)(lVar46 + 0x10);
      *(int *)(lVar46 + 0x1c) = *(int *)(lVar46 + 0x1c) + 1;
      if (lVar57 == 0) goto code_r0x07678348;
      uVar60 = *(uint *)(lVar46 + 0x18);
      if (uVar60 < *(uint *)(lVar57 + 0x18)) {
        *(uint *)(lVar46 + 0x18) = uVar60 + 1;
        *(ArcanaManager **)(lVar57 + (long)(int)uVar60 * 8 + 0x20) =
             pVStack_d0;
      }
      else {
        func_0x04121adc(lVar46,pVStack_d0,
                        *(undefined8 *)(*(long *)(*(long *)(lVar52 + 0x20) + 0xc0) + 0x70));
      }
    }
    lVar57 = object_new(uRam0000000008221270);
    func_0x072e1ca4(lVar57,0);
    lVar47 = object_new(uRam0000000008210000);
    func_0x04297dac(lVar47,uRam0000000008245628);
    lVar52 = lRam0000000008245640;
    if (lVar47 != 0) {
      iVar16 = *(int *)(lVar47 + 0x1c);
      lVar58 = *(long *)(lVar47 + 0x10);
      *(int *)(lVar47 + 0x1c) = iVar16 + 1;
      if (lVar58 != 0) {
        uVar60 = *(uint *)(lVar47 + 0x18);
        if (uVar60 < *(uint *)(lVar58 + 0x18)) {
          uVar59 = uVar60 + 1;
          iVar16 = iVar16 + 2;
          *(uint *)(lVar47 + 0x18) = uVar59;
          *(undefined4 *)(lVar58 + (long)(int)uVar60 * 4 + 0x20) = 0x3f000000;
          *(int *)(lVar47 + 0x1c) = iVar16;
        }
        else {
          func_0x04298640(0x3f000000,lVar47,
                          *(undefined8 *)(*(long *)(*(long *)(lVar52 + 0x20) + 0xc0) + 0x70));
          lVar52 = lRam0000000008245640;
          uVar59 = *(uint *)(lVar47 + 0x18);
          lVar58 = *(long *)(lVar47 + 0x10);
          iVar16 = *(int *)(lVar47 + 0x1c) + 1;
          *(int *)(lVar47 + 0x1c) = iVar16;
          if (lVar58 == 0) goto code_r0x07678348;
        }
        if (uVar59 < *(uint *)(lVar58 + 0x18)) {
          uVar60 = uVar59 + 1;
          *(uint *)(lVar47 + 0x18) = uVar60;
          *(undefined4 *)(lVar58 + (long)(int)uVar59 * 4 + 0x20) = 0x40000000;
          *(int *)(lVar47 + 0x1c) = iVar16 + 1;
        }
        else {
          func_0x04298640(0x40000000,lVar47,
                          *(undefined8 *)(*(long *)(*(long *)(lVar52 + 0x20) + 0xc0) + 0x70));
          lVar52 = lRam0000000008245640;
          uVar60 = *(uint *)(lVar47 + 0x18);
          lVar58 = *(long *)(lVar47 + 0x10);
          *(int *)(lVar47 + 0x1c) = *(int *)(lVar47 + 0x1c) + 1;
          if (lVar58 == 0) goto code_r0x07678348;
        }
        if (uVar60 < *(uint *)(lVar58 + 0x18)) {
          *(uint *)(lVar47 + 0x18) = uVar60 + 1;
          *(undefined4 *)(lVar58 + (long)(int)uVar60 * 4 + 0x20) = 0x42c80000;
        }
        else {
          func_0x04298640(0x42c80000,lVar47,
                          *(undefined8 *)(*(long *)(*(long *)(lVar52 + 0x20) + 0xc0) + 0x70));
        }
        if (lVar57 != 0) {
          *(long *)(lVar57 + 0x10) = lVar47;
          *(long *)(lVar57 + 0x20) = lVar46;
          *(bool *)(lVar57 + 0x31) = bVar14;
          *(bool *)(lVar57 + 0x30) = fVar71 < fVar70;
          func_0x07aed0fc(lVar45,lVar57,0);
          return;
        }
      }
    }
code_r0x07678348:
    throw_null();
  case 0x20:
    self->_hasHailFromTheFuture = true;
    if (self->arcanaManager_Support == NULL)
    goto code_r0x06f5f574;
    func_0x06f61ae8(self->arcanaManager_Support,1);
    if (self->_lootManager == NULL)
    goto code_r0x06f5f574;
    func_0x072a9b00(self->_lootManager,0);
    pVVar51 = GM_TypeInfo->statics->Core;
    if (pVVar51 == NULL) goto code_r0x06f5f574;
    pAVar35 = (ArcadeSprite *)
              func_0x03c44608(pVVar51->_mainCharacters,_MI_PickRnd_CharacterController___);
    pVVar53 = self->arcanaManager_Support;
    if (pVVar53 == NULL) goto code_r0x06f5f574;
    pvVar37 = (void *)object_new(uRam0000000008223c18);
    Object___ctor(pvVar37,NULL);
    if (pvVar37 == NULL) goto code_r0x06f62138;
    *(undefined8 *)((long)pvVar37 + 0x10) = pVVar53;
    fVar69 = Random__get_value(NULL);
    if (pAVar35 == NULL) goto code_r0x06f62138;
    fVar74 = pVVar53->_baseCandyboxChance;
    fVar73 = pVVar53->_foundCandyboxes;
    fVar70 = (float)(*pAVar35->klass[2].vt_OnPostUpdate)(pAVar35,pAVar35->klass[2].mi_OnPostUpdate);
    pfVar42 = &pVVar53->_foundArmadios;
    fVar75 = *pfVar42;
    fVar76 = pVVar53->_baseArmadioChance;
    fVar71 = (float)(*pAVar35->klass[2].vt_OnPostUpdate)(pAVar35,pAVar35->klass[2].mi_OnPostUpdate);
    pVVar8 = GM_TypeInfo;
    *(undefined4 *)((long)pvVar37 + 0x24) = 0x58;
    pVVar51 = pVVar8->statics->Core;
    if ((pVVar51 == NULL) ||
       (self_08 = pVVar51->_lootManager,
       self_08 == NULL)) goto code_r0x06f62138;
    iVar16 = LootManager__GetItemFromExportedTable
                       (self_08,pVVar53->HailFromTheFutureWeightedStore,NULL);
    *(int *)((long)pvVar37 + 0x20) = iVar16;
    if (((fVar76 / (fVar75 + 1.0)) * fVar71 < fVar69) || (fVar71 = *pfVar42, 6.0 < fVar71)) {
      if (fVar69 <= (fVar74 / (fVar73 + 1.0)) * fVar70) {
        pfVar42 = &pVVar53->_foundCandyboxes;
        fVar71 = *pfVar42;
        if (fVar71 <= 6.0) {
          uVar72 = 0x58;
          goto code_r0x06f61d74;
        }
      }
    }
    else {
      uVar72 = 0x9e;
code_r0x06f61d74:
      *(undefined4 *)((long)pvVar37 + 0x20) = 0xd;
      *(undefined4 *)((long)pvVar37 + 0x24) = uVar72;
      *pfVar42 = fVar71 + 1.0;
    }
    pVVar51 = GM_TypeInfo->statics->Core;
    if ((((pVVar51 != NULL) &&
         (pPVar43 = GameManager__get_scene(pVVar51,NULL), pPVar43 != NULL)) &&
        (pPVar43->_renderer != NULL)) &&
       (pVVar51 = GM_TypeInfo->statics->Core,
       pVVar51 != NULL)) {
      fVar69 = *(float *)(pPVar43->_renderer + 0x10);
      pPVar43 = GameManager__get_scene(pVVar51,NULL);
      if ((pPVar43 != NULL) && (pPVar43->_renderer != NULL)) {
        fVar70 = *(float *)(pPVar43->_renderer + 0x14);
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        fVar69 = Math__Min(fVar69,fVar70,NULL);
        *(float *)((long)pvVar37 + 0x38) = fVar69 * 0.45;
        pUVar44 = ArcadeSprite__get_CachedTrans(pAVar35,NULL);
        if (pUVar44 != NULL) {
          UVar77 = Transform__get_position(pUVar44,NULL);
          UVar78 = float2__op_Implicit(UVar77._0_8_,NULL);
          if (pAVar35->body != NULL) {
            pAVar54 = pAVar35->body->_transform;
            if (pAVar54 == NULL) goto code_r0x06f62138;
            *(float *)(pAVar54 + 0x48) = UVar78.x;
            *(float *)(pAVar54 + 0x4c) = UVar78.y;
          }
          *(float *)((long)pvVar37 + 0x30) = UVar78.x;
          *(float *)((long)pvVar37 + 0x34) = UVar78.y;
          fVar69 = Random__get_value(NULL);
          func_0x07bc5c80(fVar69 * 3.1415927 + 3.1415927,(long)&uStack_78 + 4,&uStack_78);
          *(ulong *)((long)pvVar37 + 0x28) =
               CONCAT44((float)((ulong)*(undefined8 *)((long)pvVar37 + 0x30) >> 0x20) +
                        (float)((ulong)uStack_78 >> 0x20) * *(float *)((long)pvVar37 + 0x38),
                        (float)*(undefined8 *)((long)pvVar37 + 0x30) +
                        SUB84(uStack_78,0) * *(float *)((long)pvVar37 + 0x38));
          lVar45 = func_0x076ddbe4(0xf,0);
          if (lVar45 != 0) {
            lVar45 = func_0x03d0f34c(lVar45,uRam0000000008268948);
            plVar67 = (long *)((long)pvVar37 + 0x18);
            *plVar67 = lVar45;
            if (*plVar67 != 0) {
              func_0x076e2408(*plVar67,0);
              if ((UnityEngine_Component *)*plVar67 != NULL) {
                pUVar44 = Component__get_transform((UnityEngine_Component *)*plVar67,NULL);
                fVar70 = *(float *)((long)pvVar37 + 0x30);
                fVar69 = Random__get_value(NULL);
                pVVar51 = GM_TypeInfo->statics->Core;
                if (pVVar51 != NULL) {
                  fVar71 = *(float *)((long)pvVar37 + 0x34);
                  pPVar43 = GameManager__get_scene(pVVar51,NULL);
                  if (((pPVar43 != NULL) &&
                      (pPVar43->_renderer != NULL)) &&
                     (pUVar44 != NULL)) {
                    fVar73 = *(float *)(pPVar43->_renderer + 0x14);
                    UVar77.y = fVar71 + fVar73 + fVar73;
                    UVar77.x = fVar70 + fVar69 + -0.5 + fVar69 + -0.5;
                    UVar77.z = 0.0;
                    Transform__set_position(pUVar44,UVar77,NULL);
                    if ((UnityEngine_Component *)*plVar67 != NULL) {
                      pUVar44 = Component__get_transform
                                          ((UnityEngine_Component *)*plVar67,NULL);
                      uVar36 = func_0x0382d818(*(undefined4 *)((long)pvVar37 + 0x28),
                                               *(undefined4 *)((long)pvVar37 + 0x2c),0,0x40000000,
                                               pUVar44,0,0);
                      lVar45 = func_0x074ebe88(uVar36,0);
                      self_09 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                      TweenCallback___ctor(self_09,pvVar37,(int)uRam000000000827aa50,NULL);
                      if (lVar45 != 0) {
                        *(undefined8 *)(lVar45 + 0x80) = self_09;
                        iVar16 = *(int *)((long)&pAVar35[7]._parentContainer + 4);
                        uVar72 = (*pAVar35->klass[2].vt_get_frame)
                                           (pAVar35,pAVar35->klass[2].mi_get_frame);
                        fVar69 = (float)func_0x05b421bc((float)iVar16 / 40.0,uVar72,0);
                        pVVar51 = GM_TypeInfo->statics->Core;
                        if (((pVVar51 != NULL) &&
                            (pVVar55 = pVVar51->_arcanaManager,
                            pVVar55 != NULL)) &&
                           (self_10 = pVVar55->ActiveArcanas, self_10 != NULL)) {
                          bVar14 = List_Int32Enum___Contains
                                             ((System_Collections_Generic_List_T_ *)self_10,10,
                                              _MI_List_ArcanaType__Contains__);
                          fVar70 = fVar69 + 3.0;
                          if (!bVar14) {
                            fVar70 = fVar69;
                          }
                          fVar69 = Random__get_value(NULL);
                          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                          }
                          fVar69 = Math__Min(fVar69 * fVar70,5.0,NULL);
                          if (1.0 < fVar69) {
                            iVar16 = 2;
                            iVar15 = 0x96;
                            do {
                              pSVar65 = *(System_Action **)((long)pvVar37 + 0x40);
                              if (pSVar65 == NULL) {
                                pSVar65 = (System_Action *)object_new(Action_TypeInfo);
                                Action___ctor(pSVar65,pvVar37,(int)uRam000000000827aa58,NULL)
                                ;
                                *(System_Action **)((long)pvVar37 + 0x40) = pSVar65;
                              }
                              TimerHelper__RegisterMillis
                                        ((float)iVar15,pSVar65,NULL,false,false,
                                         NULL,0,NULL);
                              fVar70 = (float)iVar16;
                              iVar16 = iVar16 + 1;
                              iVar15 = iVar15 + 0x96;
                            } while (fVar70 < fVar69);
                          }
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
code_r0x06f62138:
    throw_null();
  case 0x22:
    self->_hasCrystalCries = true;
    break;
  case 0x2b:
    pVVar51 = GM_TypeInfo->statics->Core;
    if ((pVVar51 == NULL) ||
       (pLVar31 = pVVar51->_mainCharacters,
       pLVar31 == NULL))
    goto code_r0x06f5f574;
    List_object___GetEnumerator(pLVar31,_MI_List_CharacterController__GetEnumerator__);
    pVStack_88 = uStack_c0;
    auStack_90 = (undefined1  [8])pVStack_c8;
    uStack_c0 = (CharacterController_c *)auStack_90;
    pVStack_c8 = NULL;
    while (bVar14 = Enumerator_object___MoveNext
                              ((int)auStack_90,_MI_Enumerator_CharacterController__MoveNext__),
          bVar14) {
      if (auStack_b8 == (undefined1  [8])0x0) {
        throw_null();
      }
      pVVar68 = *(SpriteTrail **)((long)auStack_b8 + 0xd8);
      pvVar32 = (void *)object_new(_List_string__TypeInfo);
      List_object____ctor(pvVar32,_MI_List_string___ctor__);
      pvVar37 = _STR__0x220000_;
      lVar45 = _MI_List_string__Add__;
      if (pvVar32 == NULL) {
code_r0x06f5f548:
        throw_null();
      }
      lVar52 = *(long *)((long)pvVar32 + 0x10);
      *(int *)((long)pvVar32 + 0x1c) = *(int *)((long)pvVar32 + 0x1c) + 1;
      if (lVar52 == 0) goto code_r0x06f5f548;
      uVar60 = *(uint *)((long)pvVar32 + 0x18);
      if (uVar60 < *(uint *)(lVar52 + 0x18)) {
        *(uint *)((long)pvVar32 + 0x18) = uVar60 + 1;
        *(void **)(lVar52 + (long)(int)uVar60 * 8 + 0x20) = pvVar37;
      }
      else {
        List_object___AddWithResize
                  (pvVar32,pvVar37,*(void **)(*(long *)(*(long *)(lVar45 + 0x20) + 0xc0) + 0x70));
      }
      if (pVVar68 == NULL) goto code_r0x06f5f548;
      func_0x07508acc(pVVar68,pvVar32,0);
      *(undefined8 *)((long)auStack_b8 + 0x4e4) = 0x3f00000000000105;
      if (self->_weaponsFacade == NULL) {
        throw_null();
      }
      pVVar33 = (JetBlackWeapon *)
                WeaponsFacade__AddHiddenWeapon
                          (self->_weaponsFacade,500,
                           (CharacterController *)auStack_b8,
                           true,false,NULL);
      pVVar10 = JetBlackWeapon_TypeInfo;
      if (pVVar33 == NULL) {
        self->_jetBlackWeapon = NULL;
      }
      else {
        bVar3 = JetBlackWeapon_TypeInfo->field_0x130;
        if (((byte)pVVar33->klass->field_0x130 < bVar3) ||
           (*(JetBlackWeapon_c **)
             (*(long *)&pVVar33->klass->field_0xc8 + (ulong)bVar3 * 8 + -8) !=
            JetBlackWeapon_TypeInfo)) {
code_r0x06f5f568:
          throw_cast(pVVar33);
        }
        self->_jetBlackWeapon = pVVar33;
        if (((byte)pVVar33->klass->field_0x130 < bVar3) ||
           (*(JetBlackWeapon_c **)
             (*(long *)&pVVar33->klass->field_0xc8 + (ulong)bVar3 * 8 + -8) != pVVar10))
        goto code_r0x06f5f568;
      }
      self->_hasJetBlackWeapon = true;
    }
code_r0x06f5f288:
    Enumerator_object___Dispose((int)auStack_90,_MI_Enumerator_CharacterController__Dispose__);
    break;
  case -1:
    break;
  }
  return;
}
//@@ 06f5fa14 VampireSurvivors.Framework.ArcanaManager$$Trigger40KArcana
void ArcanaManager__Trigger40KArcana
               (ArcanaManager *self,int arcanaType,void *a2)
{
  byte bVar1;
  GalaxyWeapon_c *pWVar2;
  CharacterController *pVVar3;
  bool bVar4;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar5;
  NumberTypes_EggFloat *pVVar6;
  GalaxyWeapon *pWVar7;
  undefined8 uVar8;
  void *pvVar9;
  System_ArgumentOutOfRangeException *self_00;
  System_String *paramName;
  void *extraout_x1;
  void *a1;
  ulong uVar10;
  GameManager *pVVar11;
  ModifierStats *pVVar12;
  NumberTypes_EggFloat **ppVVar13;
  PlayerModifierStats *pVVar14;
  Array_int *pAVar15;
  ulong uVar16;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  CharacterController *pVStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  CharacterController *pVStack_50;
  pvVar9 = (void *)(ulong)(uint)arcanaType;
  if ((bRam000000000864781a & 1) == 0) {
    bRam000000000864781a = 1;
    pvVar9 = extraout_x1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  pVStack_50 = NULL;
  if (arcanaType < 0x138d) {
    if (arcanaType < 0x138a) {
      if (arcanaType == -1) {
        return;
      }
      if (arcanaType != 0x1389) goto LAB_06f5ffdc;
      pVVar11 = GM_TypeInfo->statics->Core;
      if ((pVVar11 == NULL) ||
         (pLVar5 = pVVar11->_mainCharacters,
         pLVar5 == NULL))
      goto LAB_06f5ffd8;
      List_object___GetEnumerator(pLVar5,_MI_List_CharacterController__GetEnumerator__);
      uStack_58 = puStack_70;
      uStack_60 = uStack_78;
      pVStack_50 = pVStack_68;
      uStack_78 = 0;
      puStack_70 = &uStack_60;
      while (bVar4 = Enumerator_object___MoveNext
                               ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__),
            pVVar3 = pVStack_50, bVar4) {
        pAVar15 = self->_redeploymentLevelThresholds;
        if (pAVar15 == NULL) {
          throw_null();
        }
        if (0 < (int)*(ulong *)&pAVar15->length) {
          uVar16 = 0;
          uVar10 = *(ulong *)&pAVar15->length & 0xffffffff;
          do {
            if (uVar10 <= uVar16) {
              throw_range();
            }
            if (pVVar3 == NULL) {
              throw_null();
            }
            if (pAVar15->items[uVar16] <= pVVar3->_level) {
              CharacterController__AddValueToAttribute(pVVar3,0x1b67,1.0,NULL);
            }
            uVar10 = (ulong)(uint)pAVar15->length;
            uVar16 = uVar16 + 1;
          } while ((long)uVar16 < (long)pAVar15->length);
        }
      }
    }
    else {
      if (arcanaType == 0x138a) {
        self->_hasTidesOfTheWarp = true;
        ArcanaManager__UpdateTidesOfTheWarpThreshold(self,pvVar9);
        return;
      }
      if (arcanaType == 0x138b) {
        self->_hasTheFool = true;
        pVVar11 = GM_TypeInfo->statics->Core;
        if ((pVVar11 == NULL) ||
           (pLVar5 = pVVar11->_mainCharacters,
           pLVar5 == NULL))
        goto LAB_06f5ffd8;
        List_object___GetEnumerator(pLVar5,_MI_List_CharacterController__GetEnumerator__);
        uStack_58 = puStack_70;
        uStack_60 = uStack_78;
        pVStack_50 = pVStack_68;
        uStack_78 = 0;
        puStack_70 = &uStack_60;
        while (bVar4 = Enumerator_object___MoveNext
                                 ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__),
              bVar4) {
          if (pVStack_50 == NULL) {
            throw_null();
          }
          pVStack_50->HasFoolCriticalHP = true;
        }
      }
      else {
        if (arcanaType != 0x138c) goto LAB_06f5ffdc;
        self->_hasYoungWarrior = true;
        pVVar11 = GM_TypeInfo->statics->Core;
        if ((pVVar11 == NULL) ||
           (pLVar5 = pVVar11->_mainCharacters,
           pLVar5 == NULL))
        goto LAB_06f5ffd8;
        List_object___GetEnumerator(pLVar5,_MI_List_CharacterController__GetEnumerator__);
        uStack_58 = puStack_70;
        uStack_60 = uStack_78;
        pVStack_50 = pVStack_68;
        uStack_78 = 0;
        puStack_70 = &uStack_60;
        while (bVar4 = Enumerator_object___MoveNext
                                 ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__),
              bVar4) {
          if (pVStack_50 == NULL) {
            throw_null();
          }
          if (pVStack_50->_playerStats == NULL) {
            throw_null();
          }
          ppVVar13 = &pVStack_50->_playerStats->ReRolls;
          pVVar6 = EggFloat__op_Addition(*ppVVar13,5.0,NULL);
          *ppVVar13 = pVVar6;
        }
      }
    }
LAB_06f5ff58:
    Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
    return;
  }
  if (arcanaType < 0x1390) {
    if (arcanaType == 0x138d) {
      self->_hasTreeOfLife = true;
      return;
    }
    if (arcanaType != 0x138e) {
      if (arcanaType == 0x138f) {
        self->_hasTheHulk = true;
        return;
      }
      goto LAB_06f5ffdc;
    }
    self->_hasDaemon = true;
    pVVar11 = GM_TypeInfo->statics->Core;
    if ((pVVar11 != NULL) &&
       (pLVar5 = pVVar11->_mainCharacters,
       pLVar5 != NULL)) {
      List_object___GetEnumerator(pLVar5,_MI_List_CharacterController__GetEnumerator__);
      uStack_58 = puStack_70;
      uStack_60 = uStack_78;
      pVStack_50 = pVStack_68;
      uStack_78 = 0;
      puStack_70 = &uStack_60;
      while( true ) {
        bVar4 = Enumerator_object___MoveNext
                          ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__);
        pVVar3 = pVStack_50;
        if (!bVar4) {
          Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__)
          ;
          ArcanaManager__CheckDaemon(self,a1);
          return;
        }
        if (pVStack_50 == NULL) {
          throw_null();
        }
        if (pVStack_50->_playerStats == NULL) {
          throw_null();
        }
        ppVVar13 = &pVStack_50->_playerStats->ReRolls;
        pVVar6 = EggFloat__op_Addition(*ppVVar13,2.0,NULL);
        *ppVVar13 = pVVar6;
        pVVar14 = pVVar3->_playerStats;
        if (pVVar14 == NULL) break;
        ppVVar13 = &pVVar14->Banish;
        pVVar6 = EggFloat__op_Addition(*ppVVar13,2.0,NULL);
        *ppVVar13 = pVVar6;
        pVVar14 = pVVar3->_playerStats;
        if (pVVar14 == NULL) {
          throw_null();
        }
        ppVVar13 = &pVVar14->Skips;
        pVVar6 = EggFloat__op_Addition(*ppVVar13,2.0,NULL);
        *ppVVar13 = pVVar6;
      }
      throw_null();
    }
  }
  else {
    if (arcanaType == 0x1390) {
      self->_hasAstartes = true;
      return;
    }
    if (arcanaType != 0x1391) {
      if (arcanaType == 0x1392) {
        self->HasSilverKey = true;
        ArcanaManager__ApplySilverKey(self,pvVar9);
        return;
      }
LAB_06f5ffdc:
      uStack_78 = CONCAT44(uStack_78._4_4_,arcanaType);
      uVar8 = init_method_metadata(&ArcanaType_TypeInfo);
      pvVar9 = (void *)func_0x0368822c(uVar8,&uStack_78);
      init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
      self_00 = (System_ArgumentOutOfRangeException *)object_new();
      paramName = (System_String *)init_method_metadata(&STR__arcanaType_);
      ArgumentOutOfRangeException___ctor(self_00,paramName,pvVar9,NULL,NULL);
      uVar8 = init_method_metadata(&MI_Trigger40KArcana__);
      throw_exc(self_00,uVar8);
    }
    pVVar11 = GM_TypeInfo->statics->Core;
    if ((pVVar11 != NULL) &&
       (pLVar5 = pVVar11->_mainCharacters,
       pLVar5 != NULL)) {
      List_object___GetEnumerator(pLVar5,_MI_List_CharacterController__GetEnumerator__);
      pVStack_50 = pVStack_68;
      uStack_58 = puStack_70;
      uStack_60 = uStack_78;
      uStack_78 = 0;
      puStack_70 = &uStack_60;
      while (bVar4 = Enumerator_object___MoveNext
                               ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__),
            pVVar3 = pVStack_50, bVar4) {
        if (self->_weaponsFacade == NULL) {
          throw_null();
        }
        pWVar7 = (GalaxyWeapon *)
                 WeaponsFacade__AddHiddenWeapon
                           (self->_weaponsFacade,0x13b0,pVStack_50,true,false,NULL);
        pWVar2 = GalaxyWeapon_TypeInfo;
        if (pWVar7 == NULL) {
          self->_galaxyWeapon = NULL;
        }
        else {
          bVar1 = GalaxyWeapon_TypeInfo->field_0x130;
          if (((byte)pWVar7->klass->field_0x130 < bVar1) ||
             (*(GalaxyWeapon_c **)
               (*(long *)&pWVar7->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
              GalaxyWeapon_TypeInfo)) {
LAB_06f5ffa4:
            throw_cast(pWVar7);
          }
          self->_galaxyWeapon = pWVar7;
          if (((byte)pWVar7->klass->field_0x130 < bVar1) ||
             (*(GalaxyWeapon_c **)
               (*(long *)&pWVar7->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2))
          goto LAB_06f5ffa4;
        }
        if (pVVar3 == NULL) {
          throw_null();
        }
        pVVar12 = pVVar3->_onEveryLevelUp;
        if (pVVar12 == NULL) {
          throw_null();
        }
        pVVar12->Area = pVVar12->Area + 0.01;
      }
      goto LAB_06f5ff58;
    }
  }
LAB_06f5ffd8:
  throw_null();
}
//@@ 06f6024c VampireSurvivors.Framework.ArcanaManager$$TriggerAOSArcana
void ArcanaManager__TriggerAOSArcana
               (ArcanaManager *self,int arcanaType,void *a2)
{
  uint uVar1;
  long lVar2;
  CharacterController *pVVar3;
  bool bVar4;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar5;
  System_Collections_Generic_List_T_ *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  ulong uVar6;
  Group *self_02;
  NumberTypes_EggFloat *pVVar7;
  TwinTailComet *self_03;
  Array_int *pAVar8;
  undefined8 uVar9;
  void *pvVar10;
  System_ArgumentOutOfRangeException *self_04;
  System_String *paramName;
  Array_int **ppAVar11;
  ModifierStats *pVVar12;
  PhysicsManager *pVVar13;
  GameManager *pVVar14;
  ulong uVar15;
  NumberTypes_EggFloat **ppVVar16;
  undefined8 uStack_c8;
  undefined8 *puStack_c0;
  CharacterController *pVStack_b8;
  long lStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  CharacterController *pVStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  CharacterController *pVStack_70;
  long lStack_68;
  undefined8 uStack_60;
  uStack_60 = 0;
  uStack_a0 = 0;
  puStack_98 = NULL;
  pVStack_90 = NULL;
  puStack_78 = NULL;
  uStack_80 = 0;
  lStack_68 = 0;
  pVStack_70 = NULL;
  if (arcanaType < 0x1775) {
    if (arcanaType < 0x1772) {
      if (arcanaType == -1) {
        return;
      }
      if (arcanaType != 0x1771) goto LAB_06f608ec;
      self->_hasGlimmerlust = true;
      pVVar14 = GM_TypeInfo->statics->Core;
      if ((pVVar14 == NULL) ||
         (pLVar5 = pVVar14->_mainCharacters,
         pLVar5 == NULL))
      goto LAB_06f60b28;
      List_object___GetEnumerator(pLVar5,_MI_List_CharacterController__GetEnumerator__);
      puStack_98 = puStack_c0;
      uStack_a0 = uStack_c8;
      pVStack_90 = pVStack_b8;
      uStack_c8 = 0;
      puStack_c0 = &uStack_a0;
      while (bVar4 = Enumerator_object___MoveNext
                               ((int)&uStack_a0,_MI_Enumerator_CharacterController__MoveNext__),
            bVar4) {
        if (pVStack_90 == NULL) {
          throw_null();
        }
        CharacterController__AddValueToAttribute(pVStack_90,0x1b65,0.25,NULL);
      }
    }
    else {
      if (arcanaType != 0x1772) {
        if (arcanaType == 0x1773) {
          pAVar8 = (Array_int *)object_new(TheEightpoints_TypeInfo);
          TheEightpoints___ctor((TheEightpoints *)pAVar8,NULL);
          ppAVar11 = (Array_int **)&self->_theEightpoints;
          *ppAVar11 = pAVar8;
LAB_06f60ba4:
          return;
        }
        if (arcanaType != 0x1774) goto LAB_06f608ec;
        self->_hasTheNecroquake = true;
        self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_ItemType__TypeInfo);
        List_Int32Enum____ctor(self_00,_MI_List_ItemType___ctor__);
        if ((self->_dataManager != NULL) &&
           (self_01 = self->_dataManager->AllItems,
           self_01 != NULL)) {
          Dictionary_Int32Enum__object___GetEnumerator
                    (self_01,_MI_Dictionary_ItemType__ItemData__GetEnumerator__);
          puStack_78 = puStack_c0;
          uStack_80 = uStack_c8;
          lStack_68 = lStack_b0;
          pVStack_70 = pVStack_b8;
          uStack_60 = uStack_a8;
          uStack_c8 = 0;
          puStack_c0 = &uStack_80;
LAB_06f604e8:
          bVar4 = Enumerator_Int32Enum__object___MoveNext
                            ((int)&uStack_80,_MI_Enumerator_ItemType__ItemData__MoveNext__);
          lVar2 = _MI_List_ItemType__Add__;
          if (bVar4) {
            if (lStack_68 == 0) {
              throw_null();
            }
            if (*(char *)(lStack_68 + 0xcb) != '\0') {
              if (self_00 != NULL) {
                pvVar10 = self_00[2]._syncRoot;
                *(int *)((long)&self_00[3]._syncRoot + 4) =
                     *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
                if (pvVar10 != NULL) {
                  uVar1 = *(uint *)&self_00[3]._syncRoot;
                  if (uVar1 < *(uint *)((long)pvVar10 + 0x18)) {
                    *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
                    *(int *)((long)pvVar10 + (long)(int)uVar1 * 4 + 0x20) = (int)pVStack_70;
                  }
                  else {
                    List_Int32Enum___AddWithResize
                              (self_00,(int)pVStack_70,
                               *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                  }
                  goto LAB_06f604e8;
                }
              }
              throw_null();
            }
            goto LAB_06f604e8;
          }
          Enumerator_Int32Enum__object___Dispose
                    ((int)&uStack_80,_MI_Enumerator_ItemType__ItemData__Dispose__);
          if (self_00 != NULL) {
            pAVar8 = List_Int32Enum___ToArray(self_00,_MI_List_ItemType__ToArray__);
            self->_endlessSpellItems = pAVar8;
            ppAVar11 = &self->_endlessSpellItems;
            goto LAB_06f60ba4;
          }
        }
        goto LAB_06f60b28;
      }
      self->_hasAnvilOfApotheosis = true;
      pVVar14 = GM_TypeInfo->statics->Core;
      if ((pVVar14 == NULL) ||
         (pLVar5 = pVVar14->_mainCharacters,
         pLVar5 == NULL))
      goto LAB_06f60b28;
      List_object___GetEnumerator(pLVar5,_MI_List_CharacterController__GetEnumerator__);
      puStack_98 = puStack_c0;
      uStack_a0 = uStack_c8;
      pVStack_90 = pVStack_b8;
      uStack_c8 = 0;
      puStack_c0 = &uStack_a0;
      while (bVar4 = Enumerator_object___MoveNext
                               ((int)&uStack_a0,_MI_Enumerator_CharacterController__MoveNext__),
            pVVar3 = pVStack_90, bVar4) {
        pAVar8 = self->_redeploymentLevelThresholds;
        if (pAVar8 == NULL) {
          throw_null();
        }
        if (0 < (int)*(ulong *)&pAVar8->length) {
          uVar6 = 0;
          uVar15 = *(ulong *)&pAVar8->length & 0xffffffff;
          do {
            if (uVar15 <= uVar6) {
              throw_range();
            }
            if (pVVar3 == NULL) {
              throw_null();
            }
            if (pAVar8->items[uVar6] <= pVVar3->_level) {
              CharacterController__AddValueToAttribute(pVVar3,0x1b67,1.0,NULL);
            }
            uVar15 = (ulong)(uint)pAVar8->length;
            uVar6 = uVar6 + 1;
          } while ((long)uVar6 < (long)pAVar8->length);
        }
      }
    }
LAB_06f60b04:
    Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_CharacterController__Dispose__);
    return;
  }
  if (arcanaType < 0x1778) {
    if (arcanaType == 0x1775) {
      pVVar14 = GM_TypeInfo->statics->Core;
      if ((pVVar14 != NULL) &&
         (pLVar5 = pVVar14->_mainCharacters,
         pLVar5 != NULL)) {
        List_object___GetEnumerator(pLVar5,_MI_List_CharacterController__GetEnumerator__);
        pVStack_90 = pVStack_b8;
        puStack_98 = puStack_c0;
        uStack_a0 = uStack_c8;
        uStack_c8 = 0;
        puStack_c0 = &uStack_a0;
        while( true ) {
          bVar4 = Enumerator_object___MoveNext
                            ((int)&uStack_a0,_MI_Enumerator_CharacterController__MoveNext__);
          pVVar3 = pVStack_90;
          if (!bVar4) {
            Enumerator_object___Dispose
                      ((int)&uStack_a0,_MI_Enumerator_CharacterController__Dispose__);
            self->_hasRealmOfUlgu = true;
            return;
          }
          if (pVStack_90 == NULL) {
            throw_null();
          }
          if (pVStack_90->_playerStats == NULL) {
            throw_null();
          }
          ppVVar16 = &pVStack_90->_playerStats->ReRolls;
          pVVar7 = EggFloat__op_Addition(*ppVVar16,2.0,NULL);
          *ppVVar16 = pVVar7;
          if (pVVar3->_playerStats == NULL) break;
          ppVVar16 = &pVVar3->_playerStats->Banish;
          pVVar7 = EggFloat__op_Addition(*ppVVar16,2.0,NULL);
          *ppVVar16 = pVVar7;
          if (pVVar3->_playerStats == NULL) {
            throw_null();
          }
          ppVVar16 = &pVVar3->_playerStats->Skips;
          pVVar7 = EggFloat__op_Addition(*ppVVar16,2.0,NULL);
          *ppVVar16 = pVVar7;
          CharacterController__AddValueToAttribute(pVVar3,0x1b5f,0.4,NULL);
          CharacterController__AddValueToAttribute(pVVar3,0x1b59,0.4,NULL);
        }
        throw_null();
      }
    }
    else {
      if (arcanaType == 0x1776) {
        self->_hasAzyr = true;
        return;
      }
      if (arcanaType != 0x1777) goto LAB_06f608ec;
      self->_hasRealmOfGhyran = true;
      if ((self->_gameManager != NULL) &&
         (pLVar5 = self->_gameManager->_mainCharacters,
         pLVar5 != NULL)) {
        List_object___GetEnumerator(pLVar5,_MI_List_CharacterController__GetEnumerator__);
        pVStack_90 = pVStack_b8;
        puStack_98 = puStack_c0;
        uStack_a0 = uStack_c8;
        uStack_c8 = 0;
        puStack_c0 = &uStack_a0;
        while (bVar4 = Enumerator_object___MoveNext
                                 ((int)&uStack_a0,_MI_Enumerator_CharacterController__MoveNext__),
              bVar4) {
          if (pVStack_90 == NULL) {
            throw_null();
          }
          pVVar12 = pVStack_90->_onEveryLevelUp;
          if (pVVar12 == NULL) {
            throw_null();
          }
          pVVar12->MaxHp = pVVar12->MaxHp + 5.0;
          pVVar12->Regen = pVVar12->Regen + 0.05;
          pVVar12->Curse = pVVar12->Curse + 0.05;
        }
        goto LAB_06f60b04;
      }
    }
  }
  else {
    if (arcanaType == 0x1778) {
      self->HasTwinTailedComet = true;
      self_03 = (TwinTailComet *)object_new(TwinTailComet_TypeInfo);
      TwinTailComet___ctor(self_03,NULL);
      self->_twinTailComet = self_03;
      return;
    }
    if (arcanaType == 0x1779) {
      self->HasDracothian = true;
      return;
    }
    if (arcanaType != 0x177a) {
LAB_06f608ec:
      uStack_c8 = CONCAT44(uStack_c8._4_4_,arcanaType);
      uVar9 = init_method_metadata(&ArcanaType_TypeInfo);
      pvVar10 = (void *)func_0x0368822c(uVar9,&uStack_c8);
      init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
      self_04 = (System_ArgumentOutOfRangeException *)object_new();
      paramName = (System_String *)init_method_metadata(&STR__arcanaType_);
      ArgumentOutOfRangeException___ctor(self_04,paramName,pvVar10,NULL,NULL)
      ;
      uVar9 = init_method_metadata(&MI_TriggerAOSArcana__);
      throw_exc(self_04,uVar9);
    }
    self->HasCursedSkies = true;
    pVVar14 = GM_TypeInfo->statics->Core;
    if ((pVVar14 != NULL) &&
       (pLVar5 = pVVar14->_mainCharacters,
       pLVar5 != NULL)) {
      List_object___GetEnumerator(pLVar5,_MI_List_CharacterController__GetEnumerator__);
      pVStack_90 = pVStack_b8;
      puStack_98 = puStack_c0;
      uStack_a0 = uStack_c8;
      uStack_c8 = 0;
      puStack_c0 = &uStack_a0;
      while (bVar4 = Enumerator_object___MoveNext
                               ((int)&uStack_a0,_MI_Enumerator_CharacterController__MoveNext__),
            pVVar3 = pVStack_90, bVar4) {
        if (pVStack_90 == NULL) {
          throw_null();
        }
        CharacterController__AddValueToAttribute(pVStack_90,0x1b62,0.01,NULL);
        uVar6 = (*pVVar3->klass->vt_ShouldCollideWithWalls)
                          (pVVar3,pVVar3->klass->mi_ShouldCollideWithWalls);
        if ((uVar6 & 1) == 0) {
          pVVar14 = GM_TypeInfo->statics->Core;
          if (pVVar14 == NULL) {
            throw_null();
          }
          pVVar13 = pVVar14->_physicsManager;
          if (pVVar13 == NULL) {
            throw_null();
          }
          self_02 = (Group *)pVVar13->_playersWithWallCollisionGroup;
          if (self_02 == NULL) {
            throw_null();
          }
          Group__remove(self_02,(PhaserGameObject *)pVVar3,NULL);
        }
      }
      goto LAB_06f60b04;
    }
  }
LAB_06f60b28:
  throw_null();
}
//@@ 06f5a700 VampireSurvivors.Framework.ArcanaManager$$CheckFollowerEffects
void ArcanaManager__CheckFollowerEffects(ArcanaManager *self,void *a1)
{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  CharacterController *followedCharacter;
  undefined8 *puVar4;
  void *extraout_x1;
  GameManager *pVVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  void **ppvVar9;
  int index;
  long *plVar10;
  float fVar11;
  int iStack_84;
  if ((bRam000000000864781c & 1) == 0) {
    bRam000000000864781c = 1;
    a1 = extraout_x1;
  }
  ppvVar9 = &self->_lastFollowerCount;
  iStack_84 = 0;
  if (*ppvVar9 == NULL) {
    pvVar3 = (void *)object_new(_Dictionary_CharacterController__int__TypeInfo,a1);
    Dictionary_object__int____ctor(pvVar3,_MI_Dictionary_CharacterController__int___ctor__);
    *ppvVar9 = pvVar3;
  }
  pVVar5 = GM_TypeInfo->statics->Core;
  if (pVVar5 != NULL) {
    index = 0;
    do {
      self_00 = pVVar5->_mainCharacters;
      if (self_00 == NULL) break;
      if (self_00->_size <= index) {
        return;
      }
      followedCharacter =
           List_object___get_Item(self_00,index,_MI_List_CharacterController__get_Item__);
      plVar10 = *ppvVar9;
      if (plVar10 == NULL) break;
      lVar6 = *plVar10;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _IDictionary_CharacterController__int__TypeInfo) {
            puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 7) * 0x10 + 0x138);
            goto LAB_06f5a88c;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar4 = (undefined8 *)
               func_0x036c1bd8(plVar10,_IDictionary_CharacterController__int__TypeInfo,7);
LAB_06f5a88c:
      uVar7 = (*(code *)*puVar4)(plVar10,followedCharacter,&iStack_84,puVar4[1]);
      if ((uVar7 & 1) == 0) {
        iStack_84 = 0;
      }
      pVVar5 = GM_TypeInfo->statics->Core;
      if ((pVVar5 == NULL) ||
         (pvVar3 = GameManager__GetFollowers(pVVar5,followedCharacter,NULL),
         pvVar3 == NULL)) break;
      uVar1 = *(uint *)((long)pvVar3 + 0x18);
      iVar2 = uVar1 - iStack_84;
      if (iVar2 != 0) {
        plVar10 = *ppvVar9;
        if (plVar10 == NULL) break;
        lVar6 = *plVar10;
        uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == _IDictionary_CharacterController__int__TypeInfo) {
              puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 1) * 0x10 + 0x138);
              goto LAB_06f5a930;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar4 = (undefined8 *)
                 func_0x036c1bd8(plVar10,_IDictionary_CharacterController__int__TypeInfo,1);
LAB_06f5a930:
        (*(code *)*puVar4)(plVar10,followedCharacter,uVar1,puVar4[1]);
        if (self->_hasYoungWarrior != false) {
          if (followedCharacter == NULL)
          break;
          fVar11 = (float)iVar2;
          CharacterController__AddValueToAttribute(followedCharacter,7000,fVar11 * 0.1,NULL);
          CharacterController__AddValueToAttribute
                    (followedCharacter,0x1b5b,fVar11 * -0.05,NULL);
        }
        if (self->_hasRealmOfUlgu != false) {
          if (followedCharacter == NULL)
          break;
          if (3 < (int)uVar1) {
            uVar1 = 4;
          }
          uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
          CharacterController__AddValueToAttribute
                    (followedCharacter,0x1b59,(float)(int)(uVar1 - iStack_84) * -0.1,NULL);
          CharacterController__AddValueToAttribute
                    (followedCharacter,0x1b5f,(float)(int)(uVar1 - iStack_84) * -0.1,NULL);
        }
      }
      index = index + 1;
      pVVar5 = GM_TypeInfo->statics->Core;
    } while (pVVar5 != NULL);
  }
  throw_null();
}
//@@ 06f5b74c VampireSurvivors.Framework.ArcanaManager$$CheckGlimmerlust
void ArcanaManager__CheckGlimmerlust(ArcanaManager *self,void *a1)
{
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar4;
  long *key;
  undefined8 *puVar5;
  void *key_00;
  StatusEffect *value;
  GameManager *pVVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  undefined8 uStack_70;
  StatusEffect *pWStack_68;
  fVar11 = self->_glimmerlustBleedTimer;
  uStack_70 = 0;
  pWStack_68 = NULL;
  fVar10 = PauseSystem__get_DeltaTimeMillis(NULL);
  fVar11 = fVar11 + fVar10;
  self->_glimmerlustBleedTimer = fVar11;
  if (60000.0 <= fVar11) {
    pVVar6 = GM_TypeInfo->statics->Core;
    if (pVVar6 != NULL) {
      iVar3 = 0;
      do {
        pLVar4 = pVVar6->_mainCharacters;
        if (pLVar4 == NULL) break;
        if (pLVar4->_size <= iVar3) {
          return;
        }
        key_00 = List_object___get_Item(pLVar4,iVar3,_MI_List_CharacterController__get_Item__);
        if (self->_glimmerlustBuffs == NULL) break;
        bVar2 = Dictionary_object__object___TryGetValue
                          (self->_glimmerlustBuffs,key_00,&pWStack_68,
                           _MI_Dictionary_CharacterController__StatusEffect__TryGetValue__);
        if (bVar2) {
          if (pWStack_68 == NULL) break;
          fVar10 = StatusEffect__get_EffectTimeElapsed(pWStack_68,NULL);
          if (10.0 <= fVar10) goto LAB_06f5b9f8;
        }
        else {
LAB_06f5b9f8:
          if (*(int *)&BleedingStatusEffect_TypeInfo->field_0xe4 == 0) {
          }
          BleedingStatusEffect__MakeData
                    ((StatusEffectData *)auStack_90,10000.0,10.0,
                     NULL,NULL);
          if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
          }
          auStack_b0._8_8_ = auStack_90._8_8_;
          auStack_b0._0_8_ = auStack_90._0_8_;
          auStack_b0._24_8_ = auStack_90._24_8_;
          auStack_b0._16_8_ = auStack_90._16_8_;
          value = StatusEffectHelper__AddOrUpdateStatusEffect
                            (key_00,self,(StatusEffectData *)auStack_b0
                             ,NULL,false,NULL);
          if (value != NULL) {
            if (self->_glimmerlustBuffs == NULL) break;
            Dictionary_object__object___set_Item
                      (self->_glimmerlustBuffs,key_00,value,
                       _MI_Dictionary_CharacterController__StatusEffect__set_Item__);
          }
        }
        iVar3 = iVar3 + 1;
        pVVar6 = GM_TypeInfo->statics->Core;
      } while (pVVar6 != NULL);
    }
  }
  else if (self->_glimmerlustBuffs != NULL) {
    iVar3 = Dictionary_object__object___get_Count
                      (self->_glimmerlustBuffs,
                       _MI_Dictionary_CharacterController__StatusEffect__get_Count__);
    if (iVar3 < 1) {
      return;
    }
    pVVar6 = GM_TypeInfo->statics->Core;
    if (pVVar6 != NULL) {
      iVar3 = 0;
      do {
        pLVar4 = pVVar6->_mainCharacters;
        if (pLVar4 == NULL) break;
        if (pLVar4->_size <= iVar3) {
          return;
        }
        key = List_object___get_Item(pLVar4,iVar3,_MI_List_CharacterController__get_Item__);
        if (self->_glimmerlustBuffs == NULL) break;
        bVar2 = Dictionary_object__object___TryGetValue
                          (self->_glimmerlustBuffs,key,&uStack_70,
                           _MI_Dictionary_CharacterController__StatusEffect__TryGetValue__);
        uVar1 = uStack_70;
        if (bVar2) {
          if (key == NULL) break;
          lVar7 = *key;
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == _IStatusEffectReceptive_TypeInfo) {
                puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0x15) * 0x10 + 0x138);
                goto LAB_06f5b918;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar5 = (undefined8 *)func_0x036c1bd8(key,_IStatusEffectReceptive_TypeInfo,0x15);
LAB_06f5b918:
          (*(code *)*puVar5)(key,uVar1,puVar5[1]);
          if (self->_glimmerlustBuffs == NULL) break;
          Dictionary_object__object___Remove
                    (self->_glimmerlustBuffs,key,
                     _MI_Dictionary_CharacterController__StatusEffect__Remove__);
        }
        iVar3 = iVar3 + 1;
        pVVar6 = GM_TypeInfo->statics->Core;
      } while (pVVar6 != NULL);
    }
  }
  throw_null();
}
//@@ 06f5aa14 VampireSurvivors.Framework.ArcanaManager$$CheckAzyr
void ArcanaManager__CheckAzyr(ArcanaManager *self,void *a1)
{
  bool bVar1;
  undefined8 uVar2;
  Weapon *target;
  bool bVar3;
  int iVar4;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  undefined8 *puVar5;
  StatusEffect *pWVar6;
  void **ppvVar7;
  PlayerOptionsData *pVVar8;
  void *pvVar9;
  void *extraout_x1;
  void *extraout_x1_00;
  GameManager *pVVar10;
  long lVar11;
  Weapon_c *pVVar12;
  ulong uVar13;
  int *piVar14;
  long *plVar15;
  float fVar16;
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [40];
  undefined8 uStack_98;
  StatusEffectData *pWStack_90;
  undefined8 uStack_88;
  StatusEffectData WStack_80;
  WStack_80.StatusEffectType = 0;
  WStack_80.EffectDuration = 0.0;
  WStack_80.StatModifications =
       NULL;
  WStack_80.DotSourceWeapon = NULL;
  uStack_88 = 0;
  pVVar10 = GM_TypeInfo->statics->Core;
  if ((pVVar10 != NULL) &&
     (self_00 = pVVar10->_mainCharacters,
     self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    bVar1 = true;
    WStack_80.DotSourceWeapon = (Weapon *)auStack_c0._16_8_;
    pWStack_90 = &WStack_80;
    WStack_80.StatModifications =
         (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)auStack_c0._8_8_;
    WStack_80.StatusEffectType = auStack_c0._0_4_;
    WStack_80.EffectDuration = (float)auStack_c0._4_4_;
    uStack_98 = 0;
    while (bVar3 = Enumerator_object___MoveNext
                             ((int)&WStack_80,_MI_Enumerator_CharacterController__MoveNext__),
          target = WStack_80.DotSourceWeapon, bVar3) {
      if (WStack_80.DotSourceWeapon == NULL) {
        throw_null();
      }
      bVar1 = (bool)(*(float *)((long)&WStack_80.DotSourceWeapon[2].Level + 2) <= 0.0 & bVar1);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      iVar4 = StatusEffectHelper__GetStatusEffectsOfTypeCount(target,1,NULL,NULL);
      plVar15 = self->azyrBuffs;
      if (iVar4 < 1) {
        if (plVar15 == NULL) {
          throw_null();
        }
        lVar11 = *plVar15;
        uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar13 != 0) {
          piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == _IDictionary_CharacterController__StatusEffect__TypeInfo)
            {
              puVar5 = (undefined8 *)(lVar11 + (long)(*piVar14 + 7) * 0x10 + 0x138);
              goto LAB_06f5ad28;
            }
            uVar13 = uVar13 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar13 != 0);
        }
        puVar5 = (undefined8 *)
                 func_0x036c1bd8(plVar15,_IDictionary_CharacterController__StatusEffect__TypeInfo,7)
        ;
LAB_06f5ad28:
        uVar13 = (*(code *)*puVar5)(plVar15,target,&uStack_88,puVar5[1]);
        uVar2 = uStack_88;
        if ((uVar13 & 1) != 0) {
          pVVar12 = target->klass;
          uVar13 = (ulong)*(ushort *)&pVVar12->field_0x12e;
          if (uVar13 != 0) {
            piVar14 = (int *)(*(long *)&pVVar12->field_0xb0 + 8);
            do {
              if (*(long *)(piVar14 + -2) == _IStatusEffectReceptive_TypeInfo) {
                ppvVar7 = &pVVar12->vt_Equals + (long)(*piVar14 + 0x15) * 2;
                goto LAB_06f5adbc;
              }
              uVar13 = uVar13 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar13 != 0);
          }
          ppvVar7 = (void **)func_0x036c1bd8(target,_IStatusEffectReceptive_TypeInfo,0x15);
LAB_06f5adbc:
          (**ppvVar7)(target,uVar2,ppvVar7[1]);
          plVar15 = self->azyrBuffs;
          if (plVar15 == NULL) {
            throw_null();
          }
          lVar11 = *plVar15;
          uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar13 != 0) {
            piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) ==
                  _IDictionary_CharacterController__StatusEffect__TypeInfo) {
                puVar5 = (undefined8 *)(lVar11 + (long)(*piVar14 + 6) * 0x10 + 0x138);
                goto LAB_06f5ae24;
              }
              uVar13 = uVar13 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar13 != 0);
          }
          puVar5 = (undefined8 *)
                   func_0x036c1bd8(plVar15,_IDictionary_CharacterController__StatusEffect__TypeInfo,
                                   6);
LAB_06f5ae24:
          (*(code *)*puVar5)(plVar15,target,puVar5[1]);
        }
      }
      else {
        if (plVar15 == NULL) {
          throw_null();
        }
        lVar11 = *plVar15;
        uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar13 != 0) {
          piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == _IDictionary_CharacterController__StatusEffect__TypeInfo)
            {
              puVar5 = (undefined8 *)(lVar11 + (long)(*piVar14 + 4) * 0x10 + 0x138);
              goto LAB_06f5ac54;
            }
            uVar13 = uVar13 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar13 != 0);
        }
        puVar5 = (undefined8 *)
                 func_0x036c1bd8(plVar15,_IDictionary_CharacterController__StatusEffect__TypeInfo,4)
        ;
LAB_06f5ac54:
        uVar13 = (*(code *)*puVar5)(plVar15,target,puVar5[1]);
        if ((uVar13 & 1) == 0) {
          if (*(int *)&WardedStatusEffect_TypeInfo->field_0xe4 == 0) {
          }
          WardedStatusEffect__MakeData
                    ((StatusEffectData *)auStack_e0,-1.0,0.5,
                     NULL);
          auStack_c0._8_8_ = auStack_e0._8_8_;
          auStack_c0._0_8_ = auStack_e0._0_8_;
          auStack_c0._24_8_ = auStack_e0._24_8_;
          auStack_c0._16_8_ = auStack_e0._16_8_;
          if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
          }
          auStack_100._8_8_ = auStack_c0._8_8_;
          auStack_100._0_8_ = auStack_c0._0_8_;
          auStack_100._24_8_ = auStack_c0._24_8_;
          auStack_100._16_8_ = auStack_c0._16_8_;
          pWVar6 = StatusEffectHelper__AddOrUpdateStatusEffect
                             (target,self,
                              (StatusEffectData *)auStack_100,
                              NULL,false,NULL);
          if (pWVar6 != NULL) {
            plVar15 = self->azyrBuffs;
            if (plVar15 == NULL) {
              throw_null();
            }
            lVar11 = *plVar15;
            uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
            if (uVar13 != 0) {
              piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) ==
                    _IDictionary_CharacterController__StatusEffect__TypeInfo) {
                  puVar5 = (undefined8 *)(lVar11 + (long)(*piVar14 + 1) * 0x10 + 0x138);
                  goto LAB_06f5ad94;
                }
                uVar13 = uVar13 - 1;
                piVar14 = piVar14 + 4;
              } while (uVar13 != 0);
            }
            puVar5 = (undefined8 *)
                     func_0x036c1bd8(plVar15,
                                     _IDictionary_CharacterController__StatusEffect__TypeInfo,1);
LAB_06f5ad94:
            (*(code *)*puVar5)(plVar15,target,pWVar6,puVar5[1]);
          }
        }
      }
    }
    Enumerator_object___Dispose((int)&WStack_80,_MI_Enumerator_CharacterController__Dispose__);
    pvVar9 = extraout_x1;
    if (bVar1) {
      if ((self->_playerOptions == NULL) ||
         (pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar8 == NULL)) goto LAB_06f5af78;
      bVar1 = pVVar8->SelectedHurry;
      fVar16 = PauseSystem__get_DeltaTimeMillis(NULL);
      if (bVar1 != false) {
        fVar16 = fVar16 + fVar16;
      }
      fVar16 = self->_azyrAttractCountdownTimer + fVar16;
      self->_azyrAttractCountdownTimer = fVar16;
      pvVar9 = extraout_x1_00;
      if (60000.0 < fVar16) {
        self->_azyrAttractCountdownTimer = 0.0;
        self->_azyrAttract = true;
      }
    }
    if (self->_azyrAttract != false) {
      self->CanGather = true;
      ArcanaManager__GatherAllStageItems(self,pvVar9);
      self->_azyrAttract = false;
      pvVar9 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar9,NULL);
      auStack_c0._0_4_ = 0;
      auStack_c0._4_4_ = 0.0;
      Nullable_float____ctor((Nullable_float)auStack_c0,1.0,_MI_Nullable_float___ctor__);
      if (pvVar9 == NULL) goto LAB_06f5af78;
      *(undefined4 *)((long)pvVar9 + 0x1c) = 0x3f800000;
      *(undefined8 *)((long)pvVar9 + 0x14) = auStack_c0._0_8_;
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x1772,pvVar9,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL
                );
    }
    return;
  }
LAB_06f5af78:
  throw_null();
}
//@@ 06f5baa8 VampireSurvivors.Framework.ArcanaManager$$CheckUlgu
void ArcanaManager__CheckUlgu(ArcanaManager *self,void *a1)
{
  Weapon *target;
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  StatusEffect *pWVar2;
  undefined8 uVar3;
  GameManager *pVVar4;
  Stage *pVVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  undefined8 uStack_70;
  StatusEffectData *pWStack_68;
  StatusEffectData WStack_60;
  auVar8._8_8_ = a1;
  auVar8._0_8_ = self;
  if ((bRam000000000864781f & 1) == 0) {
    auVar8 = init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864781f = 1;
  }
  uVar3 = auVar8._0_8_;
  WStack_60.StatusEffectType = 0;
  WStack_60.EffectDuration = 0.0;
  WStack_60.StatModifications =
       NULL;
  WStack_60.DotSourceWeapon = NULL;
  if (self->_ulguCriticalTrigger == false) {
    return;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 != NULL) &&
     (pVVar5 = pVVar4->_stage, pVVar5 != NULL)) {
    self_00 = pVVar5->_spawnedEnemies;
    uVar3 = 0;
    if (self_00 != NULL) {
      List_object___GetEnumerator(self_00,_MI_List_EnemyController__GetEnumerator__);
      WStack_60.DotSourceWeapon = (Weapon *)auStack_90._16_8_;
      pWStack_68 = &WStack_60;
      WStack_60.StatModifications =
           (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)auStack_90._8_8_;
      WStack_60.StatusEffectType = auStack_90._0_4_;
      WStack_60.EffectDuration = (float)auStack_90._4_4_;
      uStack_70 = 0;
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&WStack_60,_MI_Enumerator_EnemyController__MoveNext__),
            target = WStack_60.DotSourceWeapon, bVar1) {
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        pWVar2 = StatusEffectHelper__GetExistingStatusEffect(target,0xb,self,NULL);
        if (pWVar2 == NULL) {
          fVar6 = self->_ulguCriticalTimer;
          if (*(int *)&BattleShockedStatusEffect_TypeInfo->field_0xe4 == 0) {
          }
          BattleShockedStatusEffect__MakeData
                    ((StatusEffectData *)auStack_b0,fVar6,NULL);
          auStack_90._8_8_ = auStack_b0._8_8_;
          auStack_90._0_8_ = auStack_b0._0_8_;
          auStack_90._24_8_ = auStack_b0._24_8_;
          auStack_90._16_8_ = auStack_b0._16_8_;
          if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
          }
          auStack_d0._8_8_ = auStack_90._8_8_;
          auStack_d0._0_8_ = auStack_90._0_8_;
          auStack_d0._24_8_ = auStack_90._24_8_;
          auStack_d0._16_8_ = auStack_90._16_8_;
          StatusEffectHelper__AddOrUpdateStatusEffect
                    (target,self,(StatusEffectData *)auStack_d0,
                     NULL,false,NULL);
        }
      }
      Enumerator_object___Dispose((int)&WStack_60,_MI_Enumerator_EnemyController__Dispose__);
      fVar7 = self->_ulguCriticalTimer;
      fVar6 = PauseSystem__get_DeltaTimeMillis(NULL);
      fVar7 = fVar7 - fVar6;
      self->_ulguCriticalTimer = fVar7;
      if (0.0 < fVar7) {
        return;
      }
      self->_ulguCriticalTrigger = false;
      return;
    }
  }
  throw_null(uVar3,auVar8._8_8_);
}
//@@ 06f621a4 VampireSurvivors.Framework.ArcanaManager$$ApplySilverKey
void ArcanaManager__ApplySilverKey(ArcanaManager *self,void *a1)
{
  int iVar1;
  uint uVar2;
  bool bVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  TimerSystem_Timer *pVVar4;
  System_Action *self_01;
  System_String *paramName;
  undefined8 uVar5;
  void *pvVar6;
  System_ArgumentOutOfRangeException *self_02;
  GameManager *pVVar7;
  Array_int *pAVar8;
  System_Enum_c *pSStack_120;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *pLStack_118;
  Weapon *pVStack_110;
  undefined8 uStack_108;
  int iStack_f4;
  undefined1 auStack_f0 [32];
  undefined8 uStack_d0;
  System_Enum_c **ppSStack_c8;
  System_Enum_c *pSStack_c0;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *pLStack_b8;
  Weapon *pVStack_b0;
  undefined8 uStack_a8;
  System_Enum_c *pSStack_a0;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *pLStack_98;
  void *pvStack_90;
  pSStack_a0 = NULL;
  pLStack_98 = NULL;
  pvStack_90 = NULL;
  pVVar7 = GM_TypeInfo->statics->Core;
  pLStack_b8 = NULL;
  pSStack_c0 = NULL;
  uStack_a8 = 0;
  pVStack_b0 = NULL;
  if ((pVVar7 != NULL) &&
     (self_00 = pVVar7->_mainCharacters,
     self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    pvStack_90 = (void *)CONCAT44(auStack_f0._20_4_,auStack_f0._16_4_);
    ppSStack_c8 = &pSStack_a0;
    pLStack_98 = (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)auStack_f0._8_8_;
    pSStack_a0 = (System_Enum_c *)auStack_f0._0_8_;
    uStack_d0 = 0;
    while( true ) {
      bVar3 = Enumerator_object___MoveNext
                        ((int)&pSStack_a0,_MI_Enumerator_CharacterController__MoveNext__);
      pvVar6 = pvStack_90;
      if (!bVar3) break;
      pAVar8 = self->_silverKeyBuffs;
      if (pAVar8 == NULL) {
        throw_null();
      }
      uVar2 = self->_silverKeyBuffIndex;
      if ((uint)pAVar8->length <= uVar2) {
        throw_range();
      }
      iVar1 = pAVar8->items[(int)uVar2];
      if (iVar1 < 3) {
        if (iVar1 == 1) {
          if (*(int *)&BlessedStatusEffect_TypeInfo->field_0xe4 == 0) {
          }
          BlessedStatusEffect__MakeData
                    ((StatusEffectData *)auStack_f0,10000.0,0.1,
                     NULL);
        }
        else {
          if (iVar1 != 2) {
LAB_06f6256c:
            auStack_f0._0_8_ = init_method_metadata(&StatusEffectType_TypeInfo);
            if ((uint)pAVar8->length <= uVar2) {
              throw_range();
            }
            auStack_f0._8_8_ =
                 (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)
                 0xffffffffffffffff;
            auStack_f0._16_4_ = pAVar8->items[(int)uVar2];
            paramName = Enum__ToString((System_Enum *)auStack_f0,NULL);
            pAVar8 = self->_silverKeyBuffs;
            if (pAVar8 == NULL) {
              throw_null();
            }
            if ((uint)self->_silverKeyBuffIndex < (uint)pAVar8->length) {
              iStack_f4 = pAVar8->items[self->_silverKeyBuffIndex];
              uVar5 = init_method_metadata(&StatusEffectType_TypeInfo);
              pvVar6 = (void *)func_0x0368822c(uVar5,&iStack_f4);
              init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
              self_02 = (System_ArgumentOutOfRangeException *)object_new();
              ArgumentOutOfRangeException___ctor
                        (self_02,paramName,pvVar6,NULL,NULL);
              uVar5 = init_method_metadata(&MI_ApplySilverKey__);
              throw_exc(self_02,uVar5);
            }
            throw_range();
          }
          if (*(int *)&CursedStatusEffect_TypeInfo->field_0xe4 == 0) {
          }
          CursedStatusEffect__MakeData
                    ((StatusEffectData *)auStack_f0,10000.0,0.1,-0.1,
                     NULL);
        }
      }
      else if (iVar1 == 3) {
        if (*(int *)&FrenziedStatusEffect_TypeInfo->field_0xe4 == 0) {
        }
        FrenziedStatusEffect__MakeData
                  ((StatusEffectData *)auStack_f0,10000.0,0.2,0.1,0.2,
                   NULL);
      }
      else {
        if (iVar1 != 0xf) goto LAB_06f6256c;
        if (*(int *)&WardedStatusEffect_TypeInfo->field_0xe4 == 0) {
        }
        WardedStatusEffect__MakeData
                  ((StatusEffectData *)auStack_f0,10000.0,0.5,
                   NULL);
      }
      pVStack_b0 = (Weapon *)
                   CONCAT44(auStack_f0._20_4_,auStack_f0._16_4_);
      pLStack_b8 = (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)
                   auStack_f0._8_8_;
      pSStack_c0 = (System_Enum_c *)auStack_f0._0_8_;
      uStack_a8 = auStack_f0._24_8_;
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      pLStack_118 = pLStack_b8;
      pSStack_120 = pSStack_c0;
      uStack_108 = uStack_a8;
      pVStack_110 = pVStack_b0;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (pvVar6,self,(StatusEffectData *)&pSStack_120,
                 NULL,false,NULL);
    }
    Enumerator_object___Dispose((int)&pSStack_a0,_MI_Enumerator_CharacterController__Dispose__);
    iVar1 = self->_silverKeyBuffIndex + 1;
    self->_silverKeyBuffIndex = iVar1;
    if (self->_silverKeyBuffs != NULL) {
      if (self->_silverKeyBuffs->length <= iVar1) {
        self->_silverKeyBuffIndex = 0;
      }
      pVVar4 = self->_silverKeyTimer;
      if (pVVar4 != NULL) {
        Timer__Cancel(pVVar4,NULL);
      }
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,self,(int)_MI__ApplySilverKey_b__245_0__,NULL);
      pVVar4 = TimerHelper__RegisterMillis
                         (10000.0,self_01,NULL,false,false,NULL,0
                          ,NULL);
      self->_silverKeyTimer = pVVar4;
      return;
    }
  }
  throw_null();
}
//@@ 06f6213c VampireSurvivors.Framework.ArcanaManager$$UpdateTidesOfTheWarpThreshold
void ArcanaManager__UpdateTidesOfTheWarpThreshold
               (ArcanaManager *self,void *a1)
{
  uint uVar1;
  int iVar2;
  Array_int *pAVar3;
  uint uVar4;
  long lVar5;
  pAVar3 = self->_tidesOfTheWarpThresholds;
  if (pAVar3 == NULL) {
    throw_null();
  }
  uVar1 = self->_tidesOfTheWarpTimes;
  lVar5 = *(long *)&pAVar3->length;
  uVar4 = (uint)lVar5;
  if ((int)uVar1 < (int)uVar4) {
    if (uVar4 <= uVar1) {
LAB_06f621a0:
      throw_range();
    }
    iVar2 = pAVar3->items[(int)uVar1];
  }
  else {
    iVar2 = self->_tidesOfTheWarpFinalTimes + 1;
    self->_tidesOfTheWarpFinalTimes = iVar2;
    if (uVar4 == 0) goto LAB_06f621a0;
    iVar2 = *(int *)((long)pAVar3->items + ((lVar5 << 0x20) + -0x100000000 >> 0x1e)) * iVar2;
  }
  self->_tidesOfTheWarpTarget = iVar2;
  return;
}
//@@ 06f5b5c0 VampireSurvivors.Framework.ArcanaManager$$CheckTidesOfTheWarp
void ArcanaManager__CheckTidesOfTheWarp(ArcanaManager *self,void *a1)
{
  SoundManager_c *pVVar1;
  PlayerOptions *pVVar2;
  PlayerOptionsData *pVVar3;
  void *self_00;
  void *a1_00;
  GameManager *pVVar4;
  undefined8 uStack_28;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (((pVVar4 != NULL) &&
      (pVVar2 = pVVar4->_playerOptions, pVVar2 != NULL)) &&
     (pVVar3 = PlayerOptions__get_Config(pVVar2,NULL),
     pVVar3 != NULL)) {
    if (pVVar3->RunEnemies <= self->_tidesOfTheWarpTarget) {
      return;
    }
    while( true ) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if (((pVVar4 == NULL) ||
          (pVVar2 = pVVar4->_playerOptions, pVVar2 == NULL)
          ) || (pVVar3 = PlayerOptions__get_Config(pVVar2,NULL),
               pVVar3 == NULL)) goto LAB_06f5b748;
      if (pVVar3->RunEnemies <= self->_tidesOfTheWarpTarget) break;
      self->_tidesOfTheWarpTimes = self->_tidesOfTheWarpTimes + 1;
      ArcanaManager__UpdateTidesOfTheWarpThreshold(self,a1_00);
    }
    self->CanGather = true;
    ArcanaManager__GatherAllStageItems(self,a1_00);
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_28 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self_00 != NULL) {
      *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
      *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x13ee,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      return;
    }
  }
LAB_06f5b748:
  throw_null();
}
//@@ 06f5b00c VampireSurvivors.Framework.ArcanaManager$$CheckDaemon
void ArcanaManager__CheckDaemon(ArcanaManager *self,void *a1)
{
  int iVar1;
  float fVar2;
  bool bVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *self_01;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_02;
  CharacterController *self_03;
  undefined8 *puVar4;
  void *extraout_x1;
  int iVar5;
  GameManager *pVVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  int index;
  long *plVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  undefined8 uStack_b0;
  double dStack_a8;
  if ((bRam0000000008647822 & 1) == 0) {
    bRam0000000008647822 = 1;
    a1 = extraout_x1;
  }
  uStack_b0 = 0;
  if ((self->_lastCurse == NULL) || (self->_lastCurseSteps == NULL)) {
    self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
              object_new(_Dictionary_CharacterController__float__TypeInfo,a1);
    Dictionary_object__float____ctor(self_00,_MI_Dictionary_CharacterController__float___ctor__);
    self->_lastCurse = self_00;
    self_01 = (void *)object_new(_Dictionary_CharacterController__int__TypeInfo);
    Dictionary_object__int____ctor(self_01,_MI_Dictionary_CharacterController__int___ctor__);
    self->_lastCurseSteps = self_01;
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  pVVar6 = GM_TypeInfo->statics->Core;
  if (pVVar6 != NULL) {
    index = 0;
    do {
      self_02 = pVVar6->_mainCharacters;
      if (self_02 == NULL) break;
      if (self_02->_size <= index) {
        return;
      }
      self_03 = List_object___get_Item(self_02,index,_MI_List_CharacterController__get_Item__);
      plVar10 = self->_lastCurse;
      if (plVar10 == NULL) break;
      lVar7 = *plVar10;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == _IDictionary_CharacterController__float__TypeInfo) {
            puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 7) * 0x10 + 0x138);
            goto LAB_06f5b220;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar4 = (undefined8 *)
               func_0x036c1bd8(plVar10,_IDictionary_CharacterController__float__TypeInfo,7);
LAB_06f5b220:
      uVar8 = (*(code *)*puVar4)(plVar10,self_03,(long)&uStack_b0 + 4,puVar4[1]);
      if ((uVar8 & 1) == 0) {
        uStack_b0 = uStack_b0 & 0xffffffff;
      }
      if (bVar3) {
        if (self_03 == NULL) break;
LAB_06f5b2cc:
        fVar12 = (float)(*self_03->klass->vt_PCurse)(self_03,self_03->klass->mi_PCurse);
        if (cRam000000000862f722 == '\0') {
          cRam000000000862f722 = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        fVar12 = (fVar12 + -1.0) * 100.0;
        dVar17 = (double)fVar12;
        dVar14 = (double)func_0x07bc5ce0(dVar17,&dStack_a8);
        if (0.0 <= fVar12) {
          if (dVar14 == 0.5) {
            dVar14 = 1.0;
            goto LAB_06f5b358;
          }
          dVar17 = (double)(long)(dVar17 + 0.5);
        }
        else if (dVar14 == -0.5) {
          dVar14 = -1.0;
LAB_06f5b358:
          dVar17 = dStack_a8;
          if (((long)dStack_a8 & 1U) != 0) {
            dVar17 = dStack_a8 + dVar14;
          }
        }
        else {
          dVar17 = (double)(long)(dVar17 + -0.5);
        }
        plVar10 = self->_lastCurseSteps;
        iVar1 = -0x19999999;
        if (dVar17 != INFINITY) {
          iVar1 = (int)dVar17 / 5;
        }
        if (plVar10 == NULL) break;
        lVar7 = *plVar10;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == _IDictionary_CharacterController__int__TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 7) * 0x10 + 0x138);
              goto LAB_06f5b40c;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar4 = (undefined8 *)
                 func_0x036c1bd8(plVar10,_IDictionary_CharacterController__int__TypeInfo,7);
LAB_06f5b40c:
        uVar8 = (*(code *)*puVar4)(plVar10,self_03,&uStack_b0,puVar4[1]);
        if ((uVar8 & 1) == 0) {
          iVar5 = 0;
          uStack_b0 = uStack_b0 & 0xffffffff00000000;
        }
        else {
          iVar5 = (int)uStack_b0;
        }
        if (iVar1 - iVar5 != 0) {
          fVar12 = (float)(iVar1 - iVar5);
          fVar16 = fVar12 * 0.05;
          CharacterController__AddValueToAttribute(self_03,0x1b5b,-(fVar12 * 0.05),NULL);
          CharacterController__AddValueToAttribute(self_03,0x1b61,fVar16,NULL);
          CharacterController__AddValueToAttribute(self_03,0x1b62,fVar16,NULL);
          plVar10 = self->_lastCurseSteps;
          if (plVar10 == NULL) break;
          lVar7 = *plVar10;
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == _IDictionary_CharacterController__int__TypeInfo) {
                puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 1) * 0x10 + 0x138);
                goto LAB_06f5b4d8;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar4 = (undefined8 *)
                   func_0x036c1bd8(plVar10,_IDictionary_CharacterController__int__TypeInfo,1);
LAB_06f5b4d8:
          (*(code *)*puVar4)(plVar10,self_03,iVar1,puVar4[1]);
        }
        plVar10 = self->_lastCurse;
        uVar13 = (*self_03->klass->vt_PCurse)(self_03,self_03->klass->mi_PCurse);
        if (plVar10 == NULL) break;
        lVar7 = *plVar10;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == _IDictionary_CharacterController__float__TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 1) * 0x10 + 0x138);
              goto LAB_06f5b55c;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar4 = (undefined8 *)
                 func_0x036c1bd8(plVar10,_IDictionary_CharacterController__float__TypeInfo,1);
LAB_06f5b55c:
        (*(code *)*puVar4)(uVar13,plVar10,self_03,puVar4[1]);
      }
      else {
        if (self_03 == NULL) break;
        fVar12 = uStack_b0._4_4_;
        fVar16 = (float)(*self_03->klass->vt_PCurse)(self_03,self_03->klass->mi_PCurse);
        if (cRam000000000862edd9 == '\0') {
          cRam000000000862edd9 = '\x01';
        }
        fVar11 = ABS(fVar12);
        if (fVar11 <= ABS(fVar16)) {
          fVar11 = ABS(fVar16);
        }
        fVar15 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
        fVar2 = fVar11 * 1e-06;
        if (fVar11 * 1e-06 <= fVar15) {
          fVar2 = fVar15;
        }
        if (fVar2 <= ABS(fVar16 - fVar12)) goto LAB_06f5b2cc;
      }
      index = index + 1;
      pVVar6 = GM_TypeInfo->statics->Core;
    } while (pVVar6 != NULL);
  }
  throw_null();
}
//@@ 06f58904 VampireSurvivors.Framework.ArcanaManager$$CheckSilent
void ArcanaManager__CheckSilent(ArcanaManager *self,void *a1)
{
  long *plVar1;
  bool bVar2;
  void *self_00;
  undefined8 uVar3;
  GameManager *pVVar4;
  int iVar5;
  float fVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_c8;
  undefined8 *puStack_c0;
  long *plStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  long *plStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long *plStack_80;
  auVar7._8_8_ = a1;
  auVar7._0_8_ = self;
  if ((bRam0000000008647823 & 1) == 0) {
    auVar7 = init_metadata(&Weapon_TypeInfo);
    bRam0000000008647823 = 1;
  }
  uVar3 = auVar7._0_8_;
  uStack_88 = 0;
  uStack_90 = 0;
  plStack_80 = NULL;
  uStack_b0 = 0;
  puStack_a8 = NULL;
  plStack_a0 = NULL;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (self->_hasSilentSanctuary == false) {
    if (pVVar4 != NULL) {
      uVar3 = 0;
      if (pVVar4->_mainCharacters !=
          NULL) {
        List_object___GetEnumerator
                  (pVVar4->_mainCharacters,_MI_List_CharacterController__GetEnumerator__);
        plStack_80 = plStack_b8;
        while( true ) {
          bVar2 = Enumerator_object___MoveNext
                            ((int)&uStack_90,_MI_Enumerator_CharacterController__MoveNext__);
          if (!bVar2) {
            Enumerator_object___Dispose
                      ((int)&uStack_90,_MI_Enumerator_CharacterController__Dispose__);
            return;
          }
          if (plStack_80 == NULL) break;
          *(undefined8 *)((long)plStack_80 + 0x464) = 0;
        }
        throw_null();
      }
    }
  }
  else if (pVVar4 != NULL) {
    uVar3 = 0;
    if (pVVar4->_mainCharacters !=
        NULL) {
      List_object___GetEnumerator
                (pVVar4->_mainCharacters,_MI_List_CharacterController__GetEnumerator__);
      plStack_80 = plStack_b8;
      while( true ) {
        uVar3 = uStack_c8;
        bVar2 = Enumerator_object___MoveNext
                          ((int)&uStack_90,_MI_Enumerator_CharacterController__MoveNext__);
        plVar1 = plStack_80;
        if (!bVar2) {
          Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_CharacterController__Dispose__)
          ;
          return;
        }
        if (plStack_80 == NULL) {
          throw_null();
        }
        if (plStack_80[0x17] == 0) {
          throw_null();
        }
        self_00 = *(void **)(plStack_80[0x17] + 0x28);
        if (self_00 == NULL) break;
        List_object___GetEnumerator(self_00,_MI_List_Equipment__GetEnumerator__);
        iVar5 = 0;
        uStack_c8 = 0;
        puStack_a8 = puStack_c0;
        uStack_b0 = uVar3;
        plStack_a0 = plStack_b8;
        while (bVar2 = Enumerator_object___MoveNext
                                 ((int)&uStack_b0,_MI_Enumerator_Equipment__MoveNext__), bVar2) {
          if (plStack_a0 != NULL) {
            if (((byte)Weapon_TypeInfo->field_0x130 <= *(byte *)(*plStack_a0 + 0x130)) &&
               (*(Weapon_c **)
                 (*(long *)(*plStack_a0 + 200) + (ulong)(byte)Weapon_TypeInfo->field_0x130 * 8 + -8)
                == Weapon_TypeInfo)) {
              if (plStack_a0[0x10] == 0) {
                throw_null();
              }
              iVar5 = iVar5 + (*(byte *)(plStack_a0[0x10] + 0x129) ^ 1);
            }
          }
        }
        Enumerator_object___Dispose((int)&uStack_b0,_MI_Enumerator_Equipment__Dispose__);
        fVar6 = (float)(int)(6U - iVar5 & ((int)(6U - iVar5) >> 0x1f ^ 0xffffffffU));
        *(ulong *)((long)plVar1 + 0x464) = CONCAT44(fVar6 * 0.2,fVar6 * -0.08);
        puStack_c0 = &uStack_b0;
      }
      throw_null();
    }
  }
  throw_null(uVar3,auVar7._8_8_);
}
//@@ 06f62700 VampireSurvivors.Framework.ArcanaManager$$TriggerAwake
void ArcanaManager__TriggerAwake
               (ArcanaManager *self,
               CharacterController *character,void *a2)
{
  bool bVar1;
  NumberTypes_EggFloat **ppVVar2;
  NumberTypes_EggFloat *pVVar3;
  float fVar4;
  if (character != NULL) {
    bVar1 = CharacterController__get_SkipsArcanaEffects(character,NULL);
    if (bVar1) {
      return;
    }
    self = NULL;
    if (character->_playerStats != NULL) {
      ppVVar2 = &character->_playerStats->MaxHp;
      pVVar3 = *ppVVar2;
      fVar4 = (float)(*character->klass->vt_MaxHp)(character,character->klass->mi_MaxHp);
      pVVar3 = EggFloat__op_Addition(pVVar3,fVar4 * 0.1,NULL);
      *ppVVar2 = pVVar3;
      self = (ArcanaManager *)write_barrier(ppVVar2,pVVar3);
      if (character->_playerStats != NULL) {
        ppVVar2 = &character->_playerStats->Armor;
        pVVar3 = EggFloat__op_Addition(*ppVVar2,1.0,NULL);
        *ppVVar2 = pVVar3;
        self = (ArcanaManager *)write_barrier(ppVVar2,pVVar3);
        if (character->_playerStats != NULL) {
          ppVVar2 = &character->_playerStats->Power;
          pVVar3 = EggFloat__op_Addition(*ppVVar2,0.05,NULL);
          *ppVVar2 = pVVar3;
          self = (ArcanaManager *)write_barrier(ppVVar2,pVVar3);
          if (character->_playerStats != NULL) {
            ppVVar2 = &character->_playerStats->Area;
            pVVar3 = EggFloat__op_Addition(*ppVVar2,0.05,NULL);
            *ppVVar2 = pVVar3;
            self = (ArcanaManager *)write_barrier(ppVVar2,pVVar3);
            if (character->_playerStats != NULL) {
              ppVVar2 = &character->_playerStats->Duration;
              pVVar3 = EggFloat__op_Addition(*ppVVar2,0.05,NULL);
              *ppVVar2 = pVVar3;
              self = (ArcanaManager *)write_barrier(ppVVar2,pVVar3);
              if (character->_playerStats != NULL) {
                ppVVar2 = &character->_playerStats->Speed;
                pVVar3 = EggFloat__op_Addition(*ppVVar2,0.05,NULL);
                *ppVVar2 = pVVar3;
                return;
              }
            }
          }
        }
      }
    }
  }
  throw_null(self);
}
//@@ 06f6285c VampireSurvivors.Framework.ArcanaManager$$TriggerSarabande
void ArcanaManager__TriggerSarabande
               (ArcanaManager *self,float damage,
               CharacterController *player,void *a3)
{
  bool bVar1;
  SarabandeWeapon *x;
  void *pvVar2;
  code *UNRECOVERED_JUMPTABLE;
  GameManager *pVVar3;
  if (player == NULL) goto LAB_06f629c8;
  bVar1 = CharacterController__get_SkipsArcanaEffects(player,NULL);
  if (bVar1) {
    return;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 == NULL) goto LAB_06f629c8;
  if (pVVar3->_isMultiplayer == false) {
    x = self->_sarabandeWeapon;
  }
  else {
    if (player->_weaponsManager == NULL)
    goto LAB_06f629c8;
    x = (SarabandeWeapon *)
        CharacterWeaponsManager__GetWeaponByType(player->_weaponsManager,0x2f,true,NULL);
    if (x != NULL) {
      if ((byte)SarabandeWeapon_TypeInfo->field_0x130 <= (byte)x->klass->field_0x130) {
        if (*(SarabandeWeapon_c **)
             (*(long *)&x->klass->field_0xc8 +
              (ulong)(byte)SarabandeWeapon_TypeInfo->field_0x130 * 8 + -8) !=
            SarabandeWeapon_TypeInfo) {
          x = NULL;
        }
        goto LAB_06f62940;
      }
    }
    x = NULL;
  }
LAB_06f62940:
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (x == NULL) {
LAB_06f629c8:
      throw_null();
    }
    if (x->_isVisible != false) {
      pvVar2 = x->klass->mi_Fire;
      UNRECOVERED_JUMPTABLE = x->klass->vt_Fire;
      x->UseJuliaAttack = player->_characterType == 0xdc;
      x->_healAmount = damage * 0.1;
      (*UNRECOVERED_JUMPTABLE)(x,pvVar2);
      return;
    }
  }
  return;
}
//@@ 06f629cc VampireSurvivors.Framework.ArcanaManager$$TriggerTreeOfLife
void ArcanaManager__TriggerTreeOfLife
               (ArcanaManager *self,float healAmount,
               CharacterController *player,void *a3)
{
  bool bVar1;
  StatusEffect *self_00;
  float fVar2;
  float fVar3;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (player != NULL) {
    bVar1 = CharacterController__get_SkipsArcanaEffects(player,NULL);
    if (!bVar1) {
      fVar3 = player->_currentHp;
      fVar2 = (float)(*player->klass->vt_MaxHp)(player,player->klass->mi_MaxHp);
      fVar2 = (fVar3 + healAmount) - fVar2;
      if (0.0 < fVar2) {
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        self_00 = StatusEffectHelper__GetExistingStatusEffect(player,1,self,NULL);
        fVar2 = fVar2 * 1000.0;
        if ((self_00 == NULL) ||
           (fVar3 = StatusEffect__get_RemainingDuration(self_00,NULL), fVar3 < fVar2)) {
          if (*(int *)&BlessedStatusEffect_TypeInfo->field_0xe4 == 0) {
          }
          BlessedStatusEffect__MakeData
                    ((StatusEffectData *)auStack_50,fVar2,0.1,
                     NULL);
          if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
          }
          auStack_70._8_8_ = auStack_50._8_8_;
          auStack_70._0_8_ = auStack_50._0_8_;
          auStack_70._24_8_ = auStack_50._24_8_;
          auStack_70._16_8_ = auStack_50._16_8_;
          StatusEffectHelper__AddOrUpdateStatusEffect
                    (player,self,(StatusEffectData *)auStack_70,
                     NULL,false,NULL);
        }
      }
    }
    return;
  }
  throw_null();
}
//@@ 06f62b18 VampireSurvivors.Framework.ArcanaManager$$TriggerFireExplosion
void ArcanaManager__TriggerFireExplosion
               (ArcanaManager *self,UnityEngine_Vector2 pos,void *a2)
{
  bool bVar1;
  void *extraout_x1;
  FireExplosionWeapon *x;
  if ((bRam0000000008647826 & 1) == 0) {
    bRam0000000008647826 = 1;
    a2 = extraout_x1;
  }
  x = self->_fireExplosionWeapon;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_fireExplosionWeapon != NULL) {
      FireExplosionWeapon__TriggerExplosion(self->_fireExplosionWeapon,pos,0,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 06f62bbc VampireSurvivors.Framework.ArcanaManager$$TriggerColdExplosion
void ArcanaManager__TriggerColdExplosion
               (ArcanaManager *self,UnityEngine_Vector2 pos,void *a2)
{
  bool bVar1;
  void *extraout_x1;
  ColdExplosionWeapon *x;
  if ((bRam0000000008647827 & 1) == 0) {
    bRam0000000008647827 = 1;
    a2 = extraout_x1;
  }
  x = self->_coldExplosionWeapon;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_coldExplosionWeapon != NULL) {
      ColdExplosionWeapon__ExplodeAt(self->_coldExplosionWeapon,pos,true,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 06f62c60 VampireSurvivors.Framework.ArcanaManager$$TriggerGemCannon
void ArcanaManager__TriggerGemCannon
               (ArcanaManager *self,float damage,System_String *frameName
               ,CharacterController *player,void *a4)
{
  bool bVar1;
  GemCannonWeapon *x;
  GameManager *pVVar2;
  if (player == NULL) goto LAB_06f62dc8;
  bVar1 = CharacterController__get_SkipsArcanaEffects(player,NULL);
  if (bVar1) {
    return;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 == NULL) goto LAB_06f62dc8;
  if (pVVar2->_isMultiplayer == false) {
    x = self->_gemCannonWeapon;
  }
  else {
    if (player->_weaponsManager == NULL)
    goto LAB_06f62dc8;
    x = (GemCannonWeapon *)
        CharacterWeaponsManager__GetWeaponByType(player->_weaponsManager,0x53,true,NULL);
    if (x != NULL) {
      if ((byte)GemCannonWeapon_TypeInfo->field_0x130 <= (byte)x->klass->field_0x130) {
        if (*(GemCannonWeapon_c **)
             (*(long *)&x->klass->field_0xc8 +
              (ulong)(byte)GemCannonWeapon_TypeInfo->field_0x130 * 8 + -8) !=
            GemCannonWeapon_TypeInfo) {
          x = NULL;
        }
        goto LAB_06f62d4c;
      }
    }
    x = NULL;
  }
LAB_06f62d4c:
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (!bVar1) {
    return;
  }
  if (x != NULL) {
    x->GemValue = damage;
    x->GemFrame = frameName;
    (*x->klass->vt_Fire)(x,x->klass->mi_Fire);
    return;
  }
LAB_06f62dc8:
  throw_null();
}
//@@ 06f62dcc VampireSurvivors.Framework.ArcanaManager$$TriggerSkullGemCannon
void ArcanaManager__TriggerSkullGemCannon
               (ArcanaManager *self,float damage,System_String *frameName
               ,CharacterController *player,void *a4)
{
  bool bVar1;
  SkullGemCannonWeapon *x;
  if (player != NULL) {
    bVar1 = CharacterController__get_SkipsArcanaEffects(player,NULL);
    if (bVar1) {
      return;
    }
    if (GM_TypeInfo->statics->Core != NULL) {
      x = self->_skullGemCannonWeapon;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      if (!bVar1) {
        return;
      }
      if (x != NULL) {
        x->GemValue = damage;
        x->GemFrame = frameName;
        (*x->klass->vt_Fire)(x,x->klass->mi_Fire);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06f62ec8 VampireSurvivors.Framework.ArcanaManager$$TriggerAstronomia
void ArcanaManager__TriggerAstronomia
               (ArcanaManager *self,
               Weapon *weapon,void *a2)
{
  uint uVar1;
  bool bVar2;
  CharacterWeaponsManager *self_00;
  BloodAstronomiaWeapon *self_01;
  CharacterController *pVVar3;
  System_String *str1;
  System_String *pSVar4;
  GameManager *pVVar5;
  if ((weapon == NULL) ||
     (weapon->Owner == NULL))
  goto LAB_06f631b8;
  bVar2 = CharacterController__get_SkipsArcanaEffects(weapon->Owner,NULL);
  if (bVar2) {
    return;
  }
  pVVar5 = GM_TypeInfo->statics->Core;
  if (pVVar5 == NULL) goto LAB_06f631b8;
  if (pVVar5->_isMultiplayer == false) {
    self_01 = self->_bloodAstronomiaWeapon;
  }
  else {
    if ((weapon->Owner == NULL) ||
       (self_00 = weapon->Owner->_weaponsManager,
       self_00 == NULL)) goto LAB_06f631b8;
    self_01 = (BloodAstronomiaWeapon *)
              CharacterWeaponsManager__GetWeaponByType(self_00,0x66,true,NULL);
    if (self_01 != NULL) {
      if ((byte)BloodAstronomiaWeapon_TypeInfo->field_0x130 <= (byte)self_01->klass->field_0x130) {
        if (*(BloodAstronomiaWeapon_c **)
             (*(long *)&self_01->klass->field_0xc8 +
              (ulong)(byte)BloodAstronomiaWeapon_TypeInfo->field_0x130 * 8 + -8) !=
            BloodAstronomiaWeapon_TypeInfo) {
          self_01 = NULL;
        }
        goto LAB_06f62fd4;
      }
    }
    self_01 = NULL;
  }
LAB_06f62fd4:
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Equality((UnityEngine_Object *)self_01,NULL,NULL);
  pSVar4 = _STR__Blood_Astronomia_is_being_triggered_but;
  if (bVar2) {
    pVVar3 = weapon->Owner;
    if (pVVar3 == NULL) {
      str1 = NULL;
    }
    else {
      str1 = (System_String *)(*pVVar3->klass->vt_ToString)(pVVar3,pVVar3->klass->mi_ToString);
    }
    pSVar4 = String__Concat(pSVar4,str1,NULL);
    pVVar3 = weapon->Owner;
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogWarning(pSVar4,(UnityEngine_Object *)pVVar3,NULL);
    return;
  }
  uVar1 = weapon->_equipmentType;
  if ((int)uVar1 < 0x20) {
    if ((int)uVar1 < 0x18) {
      if (uVar1 - 0x12 < 2) {
        if (self_01 != NULL) {
          self_01->Garlic = weapon;
          BloodAstronomiaWeapon__FireGarlic(self_01,NULL);
          return;
        }
      }
      else {
        if (uVar1 != 0x14) {
          return;
        }
        if (self_01 != NULL) {
          self_01->Laurel = weapon;
          BloodAstronomiaWeapon__FireLaurel(self_01,NULL);
          return;
        }
      }
    }
    else if ((uVar1 == 0x18) || (uVar1 == 0x1a)) {
      if (self_01 != NULL) {
        self_01->Pentagram = weapon;
        BloodAstronomiaWeapon__FirePentagram(self_01,NULL);
        return;
      }
    }
    else {
      if (uVar1 != 0x1f) {
        return;
      }
      if (self_01 != NULL) {
        self_01->Lancet = weapon;
        BloodAstronomiaWeapon__FireLancet(self_01,NULL);
        return;
      }
    }
  }
  else if ((uVar1 & 0x7ffffffe) == 0x20) {
    if (self_01 != NULL) {
      self_01->Song = weapon;
      BloodAstronomiaWeapon__FireSong(self_01,NULL);
      return;
    }
  }
  else {
    if ((uVar1 & 0x7ffffffe) != 0x5ac) {
      return;
    }
    if (self_01 != NULL) {
      self_01->Rapidus = weapon;
      BloodAstronomiaWeapon__FireTPRapidus(self_01,NULL);
      return;
    }
  }
LAB_06f631b8:
  throw_null();
}
//@@ 06f631bc VampireSurvivors.Framework.ArcanaManager$$HasArcanaImmunityToEffect
bool ArcanaManager__HasArcanaImmunityToEffect
               (ArcanaManager *self,
               StatusEffect *statusEffect,void *a2)
{
  int iVar1;
  if (self->_hasTreeOfLife == false) {
    if (statusEffect == NULL) {
      return false;
    }
    if (self->_hasRealmOfGhyran == false) {
      return false;
    }
  }
  else if (statusEffect == NULL) {
    return false;
  }
  iVar1 = (*statusEffect->klass->vt_get_EffectType)
                    (statusEffect,statusEffect->klass->mi_get_EffectType);
  if ((iVar1 - 2U < 0xc) && ((0x871U >> (ulong)(iVar1 - 2U & 0x1f) & 1) != 0)) {
    return true;
  }
  return iVar1 == 0x10 || iVar1 == 10;
}
//@@ 06f63230 VampireSurvivors.Framework.ArcanaManager$$HasArcanaImmunityToEffect
bool ArcanaManager__HasArcanaImmunityToEffect
               (ArcanaManager *self,int effectType,void *a2)
{
  if (((self->_hasTreeOfLife != false) || (self->_hasRealmOfGhyran != false)) &&
     ((uint)effectType < 0x11)) {
    return (bool)((byte)(0x125c4 >> (ulong)(effectType & 0x1f)) & 1);
  }
  return false;
}
//@@ 06f63270 VampireSurvivors.Framework.ArcanaManager$$HasUnlockedArcanasForCurrentSilo
bool ArcanaManager__HasUnlockedArcanasForCurrentSilo
               (ArcanaManager *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  if ((bRam000000000864782b & 1) == 0) {
    bRam000000000864782b = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar3 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar3 == 0) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_06f63380;
    iVar3 = 0x18;
  }
  else if (iVar3 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_06f63380;
    iVar3 = 0x145e;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) {
LAB_06f63380:
      throw_null();
    }
    iVar3 = 0x13fa;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  if (!bVar1) {
    return false;
  }
  return true;
}
//@@ 06f63384 VampireSurvivors.Framework.ArcanaManager$$HasRandomazzoEnabled
bool ArcanaManager__HasRandomazzoEnabled(ArcanaManager *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  bVar1 = ArcanaManager__HasUnlockedArcanasForCurrentSilo(self,a1);
  if (bVar1) {
    if ((self->_playerOptions == NULL) ||
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 == NULL)) {
      throw_null();
    }
    bVar1 = pVVar2->SelectedMazzo != false;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
//@@ 06f633c8 VampireSurvivors.Framework.ArcanaManager$$OnWeaponFired
void ArcanaManager__OnWeaponFired
               (ArcanaManager *self,
               Weapon *weapon,void *a2)
{
  bool bVar1;
  void *self_00;
  CharacterController *self_01;
  System_Action *self_02;
  long *plVar2;
  self_00 = (void *)object_new(___c__DisplayClass262_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    plVar2 = (long *)((long)self_00 + 0x10);
    *plVar2 = (long)weapon;
    if ((*plVar2 != 0) &&
       (self_01 = *(CharacterController **)(*plVar2 + 0x50),
       self_01 != NULL)) {
      bVar1 = CharacterController__get_SkipsArcanaEffects(self_01,NULL);
      if ((bVar1) || (self->_hasSapphireMist == false)) {
        return;
      }
      if ((*plVar2 != 0) &&
         (self->arcanaManager_Support != NULL)) {
        bVar1 = ArcanaManager_Support__IsSapphireMistSuccessful
                          (self->arcanaManager_Support,
                           *(CharacterController **)
                            (*plVar2 + 0x50),a2);
        if (!bVar1) {
          return;
        }
        if ((*plVar2 != 0) &&
           (self->arcanaManager_VFX != NULL)) {
          ArcanaManager_VFX__Play_SapphireMist
                    (self->arcanaManager_VFX,
                     *(CharacterController **)(*plVar2 + 0x50),
                     a2);
          self_02 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_02,self_00,(int)_MI___c__DisplayClass262_0__OnWeaponFired_b__0__,
                        NULL);
          TimerHelper__RegisterMillis
                    (100.0,self_02,NULL,false,false,NULL,0,
                     NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 06f6388c VampireSurvivors.Framework.ArcanaManager$$OnFoodPickedUp
void ArcanaManager__OnFoodPickedUp
               (ArcanaManager *self,
               CharacterController *character,int itemType,
               float value,void *a4)
{
  bool bVar1;
  if (character != NULL) {
    bVar1 = CharacterController__get_SkipsArcanaEffects(character,NULL);
    if ((bVar1) || (self->_hasBreadAnathema == false)) {
      return;
    }
    if (self->arcanaManager_Support != NULL) {
      ArcanaManager_Support__OnFoodPickedUp(self->arcanaManager_Support,character,itemType,value,a4)
      ;
      return;
    }
  }
  throw_null();
}
//@@ 06f63aac VampireSurvivors.Framework.ArcanaManager$$OnPlayerLevelUp
void ArcanaManager__OnPlayerLevelUp
               (ArcanaManager *self,
               CharacterController *character,void *a2)
{
  bool bVar1;
  GameManager *self_00;
  CharacterController *y;
  void *a2_00;
  if (character == NULL)
  goto LAB_06f63c98;
  bVar1 = CharacterController__get_SkipsArcanaEffects(character,NULL);
  if (!bVar1) {
    if (self->_hasHailFromTheFuture != false) {
      self_00 = GM_TypeInfo->statics->Core;
      if (self_00 == NULL) goto LAB_06f63c98;
      y = GameManager__get_Player(self_00,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      a2_00 = NULL;
      bVar1 = Object__op_Equality((UnityEngine_Object *)character,(UnityEngine_Object *)y,
                                  NULL);
      if (bVar1) {
        if (self->arcanaManager_Support == NULL)
        goto LAB_06f63c98;
        ArcanaManager_Support__SendHailFromTheFutureGift
                  (self->arcanaManager_Support,character,a2_00);
      }
    }
    if (self->ActiveArcanas == NULL) {
LAB_06f63c98:
      throw_null();
    }
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)self->ActiveArcanas,0x1389,
                       _MI_List_ArcanaType__Contains__);
    if (((bVar1) || (self->_hasAnvilOfApotheosis != false)) &&
       (bVar1 = Enumerable__Contains_int_
                          (self->_redeploymentLevelThresholds,character->_level,_MI_Contains_int___)
       , bVar1)) {
      CharacterController__AddValueToAttribute(character,0x1b67,1.0,NULL);
    }
    if (self->_hasTheHulk != false) {
      CharacterController__AddValueToAttribute(character,0x1b5e,0.02,NULL);
      CharacterController__AddValueToAttribute(character,0x1b61,0.02,NULL);
      CharacterController__AddValueToAttribute(character,0x1b62,-0.02,NULL);
    }
    if (self->HasCursedSkies != false) {
      CharacterController__AddValueToAttribute(character,0x1b66,0.01,NULL);
    }
    if (self->_hasDaemon != false) {
      CharacterController__AddValueToAttribute(character,0x1b66,0.01,NULL);
    }
    if (self->_theEightpoints != NULL) {
      TheEightpoints__OnLevelUp(self->_theEightpoints,character,NULL);
      return;
    }
  }
  return;
}
//@@ 06f63c9c VampireSurvivors.Framework.ArcanaManager$$OnPlayerHPRecovery
void ArcanaManager__OnPlayerHPRecovery
               (ArcanaManager *self,
               CharacterController *character,float rawValue,
               void *a3)
{
  bool bVar1;
  JetBlackWeapon *self_00;
  void *a3_00;
  GameManager *pVVar2;
  if (character != NULL) {
    bVar1 = CharacterController__get_SkipsArcanaEffects(character,NULL);
    if (bVar1) {
      return;
    }
    if (self->ActiveArcanas != NULL) {
      a3_00 = _MI_List_ArcanaType__Contains__;
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)self->ActiveArcanas,6,
                         _MI_List_ArcanaType__Contains__);
      if (bVar1) {
        ArcanaManager__TriggerSarabande(self,rawValue,character,a3_00);
      }
      if (self->_hasTreeOfLife != false) {
        ArcanaManager__TriggerTreeOfLife(self,rawValue,character,a3_00);
      }
      if (self->_hasJetBlackWeapon == false) {
        return;
      }
      pVVar2 = GM_TypeInfo->statics->Core;
      if (pVVar2 != NULL) {
        if (pVVar2->_isMultiplayer == false) {
          self_00 = self->_jetBlackWeapon;
          if (self_00 != NULL) {
LAB_06f63dc0:
            JetBlackWeapon__OnPlayerRecovery(self_00,rawValue,NULL);
            return;
          }
        }
        else if ((character->_weaponsManager !=
                  NULL) &&
                (self_00 = (JetBlackWeapon *)
                           CharacterWeaponsManager__GetWeaponByType
                                     (character->_weaponsManager,500,true,NULL),
                self_00 != NULL)) {
          if (((byte)JetBlackWeapon_TypeInfo->field_0x130 <=
               (byte)((Weapon_c *)self_00->klass)->field_0x130) &&
             (*(JetBlackWeapon_c **)
               (*(long *)&((Weapon_c *)self_00->klass)->field_0xc8
                + (ulong)(byte)JetBlackWeapon_TypeInfo->field_0x130 * 8 + -8) ==
              JetBlackWeapon_TypeInfo)) goto LAB_06f63dc0;
        }
      }
    }
  }
  throw_null();
}
//@@ 06f63df4 VampireSurvivors.Framework.ArcanaManager$$OnPlayerHPDamage
void ArcanaManager__OnPlayerHPDamage
               (ArcanaManager *self,
               CharacterController *character,float rawValue,
               void *a3)
{
  int iVar1;
  HastenedStatusEffect_c *pWVar2;
  bool bVar3;
  JetBlackWeapon *self_00;
  GameManager *pVVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (character == NULL)
  goto LAB_06f6403c;
  bVar3 = CharacterController__get_SkipsArcanaEffects(character,NULL);
  if (!bVar3) {
    if (self->_hasJetBlackWeapon != false) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if (pVVar4 == NULL) goto LAB_06f6403c;
      if (pVVar4->_isMultiplayer == false) {
        self_00 = self->_jetBlackWeapon;
        if (self_00 == NULL) goto LAB_06f6403c;
      }
      else {
        if ((character->_weaponsManager == NULL)
           || (self_00 = (JetBlackWeapon *)
                         CharacterWeaponsManager__GetWeaponByType
                                   (character->_weaponsManager,500,true,NULL),
              self_00 == NULL)) goto LAB_06f6403c;
        if (((byte)((Weapon_c *)self_00->klass)->field_0x130 <
             (byte)JetBlackWeapon_TypeInfo->field_0x130) ||
           (*(JetBlackWeapon_c **)
             (*(long *)&((Weapon_c *)self_00->klass)->field_0xc8 +
              (ulong)(byte)JetBlackWeapon_TypeInfo->field_0x130 * 8 + -8) != JetBlackWeapon_TypeInfo
           )) goto LAB_06f6403c;
      }
      JetBlackWeapon__OnPlayerHitDamage(self_00,rawValue,NULL);
    }
    if (((self->_hasTheFool != false) && (character->HasFoolCriticalHP != false)) &&
       (fVar6 = character->_currentHp,
       fVar5 = (float)(*character->klass->vt_MaxHp)(character,character->klass->mi_MaxHp),
       fVar6 < fVar5 * 0.2)) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if (pVVar4 == NULL) {
LAB_06f6403c:
        throw_null();
      }
      GameManager__TriggerGoldFever(pVVar4,10000.0,NULL);
      character->HasFoolCriticalHP = false;
    }
    if ((self->_hasRealmOfUlgu != false) && (self->_ulguCriticalTrigger == false)) {
      fVar5 = (float)(*character->klass->vt_MaxHp)(character,character->klass->mi_MaxHp);
      pWVar2 = HastenedStatusEffect_TypeInfo;
      if ((fVar5 * 0.2 < character->_currentHp) && (character->_currentHp - rawValue <= fVar5 * 0.2)
         ) {
        self->_ulguCriticalTrigger = true;
        iVar1 = *(int *)&pWVar2->field_0xe4;
        self->_ulguCriticalTimer = 10000.0;
        if (iVar1 == 0) {
        }
        HastenedStatusEffect__MakeData
                  ((StatusEffectData *)auStack_50,10000.0,1.0,
                   NULL);
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        auStack_70._8_8_ = auStack_50._8_8_;
        auStack_70._0_8_ = auStack_50._0_8_;
        auStack_70._24_8_ = auStack_50._24_8_;
        auStack_70._16_8_ = auStack_50._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (character,self,(StatusEffectData *)auStack_70,
                   NULL,false,NULL);
      }
    }
  }
  return;
}
//@@ 06f64040 VampireSurvivors.Framework.ArcanaManager$$OnPlayerCriticalHPTreshold
void ArcanaManager__OnPlayerCriticalHPTreshold
               (ArcanaManager *self,
               CharacterController *character,float rawValue,
               void *a3)
{
  bool bVar1;
  if (character != NULL) {
    bVar1 = CharacterController__get_SkipsArcanaEffects(character,NULL);
    if ((!bVar1) && (self->_hasCrystalCries != false)) {
      if (self->_signalBus == NULL) goto LAB_06f640b8;
      SignalBus__Fire_GameplaySignals_TimeStopSignal_
                (self->_signalBus,0,_MI_Fire_GameplaySignals_TimeStopSignal___);
      character->_isCriticalHPEnabled = false;
    }
    return;
  }
LAB_06f640b8:
  throw_null();
}
//@@ 06f640bc VampireSurvivors.Framework.ArcanaManager$$OnPlayerHPRecovery
void ArcanaManager__OnPlayerHPRecovery
               (ArcanaManager *self,
               CharacterController *character,float rawValue,
               float actualRecovery,void *a4)
{
  if (character != NULL) {
    CharacterController__get_SkipsArcanaEffects(character,NULL);
    return;
  }
  throw_null();
}
//@@ 06f640d4 VampireSurvivors.Framework.ArcanaManager$$OnBossSpawned
void ArcanaManager__OnBossSpawned
               (ArcanaManager *self,
               EnemyController *boss,void *a2)
{
  float fVar1;
  float fVar2;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (self->_hasRealmOfGhyran != false) {
    if (boss == NULL) {
      throw_null();
    }
    fVar1 = boss->_maxHp;
    if ((byte)boss->klass->field_0x130 < (byte)EnemyInvulnerableExtremisBoss_TypeInfo->field_0x130)
    {
      fVar2 = 0.01;
    }
    else {
      fVar2 = *(float *)(&UNK_016e9360 +
                        (ulong)(*(EnemyInvulnerableExtremisBoss_c **)
                                 (*(long *)&boss->klass->field_0xc8 +
                                  (ulong)(byte)EnemyInvulnerableExtremisBoss_TypeInfo->field_0x130 *
                                  8 + -8) == EnemyInvulnerableExtremisBoss_TypeInfo) * 4);
    }
    if (*(int *)&HealingStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    HealingStatusEffect__MakeData
              ((StatusEffectData *)auStack_50,1.8e+06,
               fVar1 * fVar2 * 1800.0,NULL);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_70._8_8_ = auStack_50._8_8_;
    auStack_70._0_8_ = auStack_50._0_8_;
    auStack_70._24_8_ = auStack_50._24_8_;
    auStack_70._16_8_ = auStack_50._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (boss,self,(StatusEffectData *)auStack_70,NULL,
               false,NULL);
  }
  return;
}
//@@ 06f64214 VampireSurvivors.Framework.ArcanaManager$$OnCharacterRevive
void ArcanaManager__OnCharacterRevive
               (ArcanaManager *self,
               CharacterController *character,void *a2)
{
  bool bVar1;
  List_int *self_00;
  void *a2_00;
  self_00 = self->ActiveArcanas;
  if ((self_00 != NULL) && (0 < self_00->_size)) {
    a2_00 = _MI_List_ArcanaType__Contains__;
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)self_00,4,
                       _MI_List_ArcanaType__Contains__);
    if (bVar1) {
      ArcanaManager__TriggerAwake
                ((ArcanaManager *)&UNK_00000001,character,a2_00);
    }
    if (self->ActiveArcanas == NULL) goto LAB_06f642dc;
    a2 = _MI_List_ArcanaType__Contains__;
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)self->ActiveArcanas,0x1389,
                       _MI_List_ArcanaType__Contains__);
    if (bVar1) {
      ArcanaManager__TriggerGodEmperorRedeployment(self,character,a2);
    }
  }
  if (self->_hasAnvilOfApotheosis != false) {
    ArcanaManager__TriggerAnvilOfApotheosisRedeployment(self,character,a2);
  }
  if (self->_hasTheFool != false) {
    if (character == NULL) {
LAB_06f642dc:
      throw_null();
    }
    character->HasFoolCriticalHP = true;
  }
  return;
}
//@@ 06f64598 VampireSurvivors.Framework.ArcanaManager$$CheckNecroquakeDoubleTrigger
bool ArcanaManager__CheckNecroquakeDoubleTrigger
               (ArcanaManager *self,
               CharacterController *character,void *a2)
{
  float fVar1;
  float fVar2;
  if (self->_hasTheNecroquake == false) {
    return false;
  }
  if (character != NULL) {
    fVar1 = (float)(*character->klass->vt_PLuck)(character,character->klass->mi_PLuck);
    if (self->_gameManager != NULL) {
      fVar2 = GameManager__GetChanceFromArray(self->_gameManager,NULL);
      return fVar2 < fVar1 * 0.3;
    }
  }
  throw_null();
}
//@@ 06f610c0 VampireSurvivors.Framework.ArcanaManager$$ActivateSpeedSineBonus
void ArcanaManager__ActivateSpeedSineBonus(ArcanaManager *self,void *a1)
{
  CharacterController *self_00;
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  SineBonusData *self_02;
  undefined8 uVar2;
  GameManager *pVVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  CharacterController *pVStack_48;
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam0000000008647833 & 1) == 0) {
    auVar4 = init_metadata(&SineBonusData_TypeInfo);
    bRam0000000008647833 = 1;
  }
  uVar2 = auVar4._0_8_;
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = NULL;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self_01 = pVVar3->_mainCharacters, uVar2 = 0,
     self_01 != NULL)) {
    List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_58,_MI_Enumerator_CharacterController__MoveNext__);
      self_00 = pVStack_48;
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_CharacterController__Dispose__);
        return;
      }
      if (pVStack_48 == NULL) break;
      if (pVStack_48->_sineSpeed == NULL) {
        self_02 = (SineBonusData *)
                  object_new(SineBonusData_TypeInfo);
        SineBonusData___ctor(self_02,NULL);
        if (self_02 == NULL) {
          throw_null();
        }
        self_02->min = 0.5;
        self_02->max = 1.5;
        self_02->duration = 10000.0;
        CharacterController__ActivateSineSpeedBonus(self_00,self_02,NULL);
      }
    }
    throw_null();
  }
  throw_null(uVar2,auVar4._8_8_);
}
//@@ 06f61620 VampireSurvivors.Framework.ArcanaManager$$ActivateDurationSineBonus
void ArcanaManager__ActivateDurationSineBonus
               (ArcanaManager *self,void *a1)
{
  CharacterController *self_00;
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  SineBonusData *self_02;
  undefined8 uVar2;
  GameManager *pVVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  CharacterController *pVStack_48;
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam0000000008647834 & 1) == 0) {
    auVar4 = init_metadata(&SineBonusData_TypeInfo);
    bRam0000000008647834 = 1;
  }
  uVar2 = auVar4._0_8_;
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = NULL;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self_01 = pVVar3->_mainCharacters, uVar2 = 0,
     self_01 != NULL)) {
    List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_58,_MI_Enumerator_CharacterController__MoveNext__);
      self_00 = pVStack_48;
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_CharacterController__Dispose__);
        return;
      }
      if (pVStack_48 == NULL) break;
      if (pVStack_48->_sineDuration == NULL) {
        self_02 = (SineBonusData *)
                  object_new(SineBonusData_TypeInfo);
        SineBonusData___ctor(self_02,NULL);
        if (self_02 == NULL) {
          throw_null();
        }
        self_02->min = 0.5;
        self_02->max = 1.5;
        self_02->duration = 10000.0;
        CharacterController__ActivateSineDurationBonus(self_00,self_02,NULL);
      }
    }
    throw_null();
  }
  throw_null(uVar2,auVar4._8_8_);
}
//@@ 06f617e8 VampireSurvivors.Framework.ArcanaManager$$ActivateAreaSineBonus
void ArcanaManager__ActivateAreaSineBonus(ArcanaManager *self,void *a1)
{
  CharacterController *self_00;
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  SineBonusData *self_02;
  undefined8 uVar2;
  GameManager *pVVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  CharacterController *pVStack_48;
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam0000000008647835 & 1) == 0) {
    auVar4 = init_metadata(&SineBonusData_TypeInfo);
    bRam0000000008647835 = 1;
  }
  uVar2 = auVar4._0_8_;
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = NULL;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self_01 = pVVar3->_mainCharacters, uVar2 = 0,
     self_01 != NULL)) {
    List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_58,_MI_Enumerator_CharacterController__MoveNext__);
      self_00 = pVStack_48;
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_CharacterController__Dispose__);
        return;
      }
      if (pVStack_48 == NULL) break;
      if (pVStack_48->_sineArea == NULL) {
        self_02 = (SineBonusData *)
                  object_new(SineBonusData_TypeInfo);
        SineBonusData___ctor(self_02,NULL);
        if (self_02 == NULL) {
          throw_null();
        }
        self_02->min = 0.75;
        self_02->max = 1.25;
        self_02->duration = 10000.0;
        CharacterController__ActivateSineAreaBonus(self_00,self_02,NULL);
      }
    }
    throw_null();
  }
  throw_null(uVar2,auVar4._8_8_);
}
//@@ 06f619b0 VampireSurvivors.Framework.ArcanaManager$$ActivateHeartOfFireRetaliation
void ArcanaManager__ActivateHeartOfFireRetaliation
               (ArcanaManager *self,void *a1)
{
  byte bVar1;
  FireExplosionWeapon_c *pVVar2;
  bool bVar3;
  void *extraout_x1;
  WeaponData *pVVar4;
  FireExplosionWeapon **ppVVar5;
  FireExplosionWeapon *pVVar6;
  if ((bRam0000000008647836 & 1) == 0) {
    bRam0000000008647836 = 1;
    a1 = extraout_x1;
  }
  ppVVar5 = &self->_fireExplosionWeapon;
  pVVar6 = *ppVVar5;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)pVVar6,NULL,NULL);
  if (!bVar3) {
    return;
  }
  if ((self->_gameSessionData != NULL) &&
     (self->_weaponsFacade != NULL)) {
    pVVar6 = (FireExplosionWeapon *)
             WeaponsFacade__AddHiddenWeapon
                       (self->_weaponsFacade,0x30,self->_gameSessionData->ActiveCharacter,true,false
                        ,NULL);
    pVVar2 = FireExplosionWeapon_TypeInfo;
    if (pVVar6 == NULL) {
      *ppVVar5 = NULL;
    }
    else {
      bVar1 = FireExplosionWeapon_TypeInfo->field_0x130;
      if (((byte)pVVar6->klass->field_0x130 < bVar1) ||
         (*(FireExplosionWeapon_c **)
           (*(long *)&pVVar6->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          FireExplosionWeapon_TypeInfo)) {
LAB_06f61aa8:
        throw_cast(pVVar6);
      }
      *ppVVar5 = pVVar6;
      if (((byte)pVVar6->klass->field_0x130 < bVar1) ||
         (*(FireExplosionWeapon_c **)
           (*(long *)&pVVar6->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pVVar2))
      goto LAB_06f61aa8;
    }
    if ((*ppVVar5 != NULL) &&
       (pVVar4 = (*ppVVar5)->_currentWeaponData,
       pVVar4 != NULL)) {
      pVVar4->area = 1.5;
      return;
    }
  }
  throw_null();
}
//@@ 06f60ce0 VampireSurvivors.Framework.ArcanaManager$$CheckOnAllWeapons
void ArcanaManager__CheckOnAllWeapons(ArcanaManager *self,void *a1)
{
  CharacterController *pVVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  List_VampireSurvivors_Objects_Equipment *self_01;
  void *self_02;
  undefined8 uVar3;
  GameManager *pVVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  CharacterController *pVStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  CharacterController *pVStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  CharacterController *pVStack_70;
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam0000000008647837 & 1) == 0) {
    auVar5 = init_metadata(&MI_List_Equipment__GetEnumerator__);
    bRam0000000008647837 = 1;
  }
  uVar3 = auVar5._0_8_;
  uStack_80 = 0;
  uStack_78 = 0;
  pVStack_70 = NULL;
  uStack_a0 = 0;
  puStack_98 = NULL;
  pVStack_90 = NULL;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    self_00 = pVVar4->_characters;
    uVar3 = 0;
    if (self_00 != NULL) {
      List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
      pVStack_70 = pVStack_a8;
      while( true ) {
        do {
          bVar2 = Enumerator_object___MoveNext
                            ((int)&uStack_80,_MI_Enumerator_CharacterController__MoveNext__);
          pVVar1 = pVStack_70;
          if (!bVar2) {
            Enumerator_object___Dispose
                      ((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__);
            return;
          }
          if (pVStack_70 == NULL) {
            throw_null();
          }
          bVar2 = CharacterController__get_IsFollower(pVStack_70,NULL);
        } while ((bVar2) && (pVVar1->IsFollowerReactingToArcanas == false));
        if (pVVar1->_weaponsManager == NULL) {
          throw_null();
        }
        self_01 = pVVar1->_weaponsManager->ActiveEquipment;
        if (self_01 == NULL) break;
        List_object___GetEnumerator(self_01,_MI_List_Equipment__GetEnumerator__);
        puStack_98 = puStack_b0;
        uStack_a0 = uStack_b8;
        pVStack_90 = pVStack_a8;
        while (bVar2 = Enumerator_object___MoveNext
                                 ((int)&uStack_a0,_MI_Enumerator_Equipment__MoveNext__), bVar2) {
          if (pVStack_90 == NULL) {
            throw_null();
          }
          (*pVStack_90->klass->vt_get_flags)(pVStack_90,pVStack_90->klass->mi_get_flags);
        }
        Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_Equipment__Dispose__);
        if (pVVar1->_weaponsManager == NULL) {
          throw_null();
        }
        self_02 = Enumerable__ToList_object_
                            (pVVar1->_weaponsManager->HiddenEquipment,_MI_ToList_Equipment___);
        if (self_02 == NULL) {
          throw_null();
        }
        List_object___GetEnumerator(self_02,_MI_List_Equipment__GetEnumerator__);
        uStack_b8 = 0;
        uStack_a0 = 0;
        pVStack_90 = pVStack_a8;
        puStack_98 = &uStack_a0;
        while (bVar2 = Enumerator_object___MoveNext
                                 ((int)&uStack_a0,_MI_Enumerator_Equipment__MoveNext__), bVar2) {
          if (pVStack_90 == NULL) {
            throw_null();
          }
          (*pVStack_90->klass->vt_get_flags)(pVStack_90,pVStack_90->klass->mi_get_flags);
        }
        Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_Equipment__Dispose__);
        puStack_b0 = &uStack_a0;
      }
      throw_null();
    }
  }
  throw_null(uVar3,auVar5._8_8_);
}
//@@ 06f64604 VampireSurvivors.Framework.ArcanaManager$$PickedUpCoin
void ArcanaManager__PickedUpCoin(ArcanaManager *self,int signal,void *a2)
{
  CharacterController *pVVar1;
  GameSessionData *pVVar2;
  float fVar3;
  if (self->HealOnCoins != false) {
    if ((self->_gameSessionData == NULL) ||
       (pVVar1 = self->_gameSessionData->ActiveCharacter,
       pVVar1 == NULL)) goto LAB_06f64718;
    (*pVVar1->klass->vt_RecoverHp)(pVVar1,1,0,0,pVVar1->klass->mi_RecoverHp);
  }
  if ((self->_hasGlimmerlust != false) &&
     (self->_glimmerlustBleedTimer = 0.0, self->_glimmerlustPreventHeal == false)) {
    if ((self->_gameSessionData == NULL) ||
       (pVVar1 = self->_gameSessionData->ActiveCharacter,
       pVVar1 == NULL)) goto LAB_06f64718;
    (*pVVar1->klass->vt_RecoverHp)(pVVar1,1,0,0,pVVar1->klass->mi_RecoverHp);
  }
  if (self->_hasTheFool == false) {
    return;
  }
  fVar3 = Random__get_value(NULL);
  pVVar2 = self->_gameSessionData;
  if (0.5 <= fVar3) {
    if ((pVVar2 != NULL) &&
       (pVVar2->ActiveCharacter != NULL))
    {
      CharacterController__AddValueToAttribute(pVVar2->ActiveCharacter,0x1b66,0.01,NULL);
      return;
    }
  }
  else if ((pVVar2 != NULL) &&
          (pVVar1 = pVVar2->ActiveCharacter,
          pVVar1 != NULL)) {
    (*pVVar1->klass->vt_RecoverHp)(pVVar1,1,0,0,pVVar1->klass->mi_RecoverHp);
    return;
  }
LAB_06f64718:
  throw_null();
}
//@@ 06f6471c VampireSurvivors.Framework.ArcanaManager$$GlimmerlustPickupHp
void ArcanaManager__GlimmerlustPickupHp
               (ArcanaManager *self,float value,
               CharacterController *targetPlayer,void *a3)
{
  self->_glimmerlustPreventHeal = true;
  if (self->_playerOptions != NULL) {
    PlayerOptions__AddCoins(self->_playerOptions,value,targetPlayer,NULL);
    self->_glimmerlustPreventHeal = false;
    return;
  }
  throw_null();
}
//@@ 06f61288 VampireSurvivors.Framework.ArcanaManager$$ActivateLevelUpBonus
void ArcanaManager__ActivateLevelUpBonus
               (ArcanaManager *self,System_String *property,float value,
               void *a3)
{
  int iVar1;
  uint uVar2;
  bool bVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  System_Type *pSVar4;
  void *pvVar5;
  System_String *pSVar6;
  System_Type *right;
  long *plVar7;
  int *piVar8;
  float *pfVar9;
  GameManager *pVVar10;
  void *self_01;
  System_Reflection_PropertyInfo *self_02;
  long lVar11;
  float fStack_9c;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  if ((bRam0000000008647838 & 1) == 0) {
    self = (ArcanaManager *)
    bRam0000000008647838 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  pVVar10 = GM_TypeInfo->statics->Core;
  if (pVVar10 != NULL) {
    self_00 = pVVar10->_mainCharacters;
    self = NULL;
    if (self_00 != NULL) {
      List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
      uStack_78 = puStack_90;
      uStack_80 = uStack_98;
      puStack_90 = &uStack_80;
      lStack_70 = lStack_88;
      uStack_98 = 0;
      iVar1 = -0x80000000;
      if (value != INFINITY) {
        iVar1 = (int)value;
      }
      do {
        do {
          bVar3 = Enumerator_object___MoveNext
                            ((int)&uStack_80,_MI_Enumerator_CharacterController__MoveNext__);
          if (!bVar3) {
            Enumerator_object___Dispose
                      ((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__);
            return;
          }
          if (lStack_70 == 0) {
            throw_null();
          }
          self_01 = *(void **)(lStack_70 + 0x200);
          if (self_01 == NULL) {
            throw_null();
          }
          pSVar4 = Object__GetType(self_01,NULL);
          if (pSVar4 == NULL) {
            throw_null();
          }
          pvVar5 = Type__GetProperties(pSVar4,NULL);
          if (pvVar5 == NULL) {
            throw_null();
          }
          uVar2 = *(uint *)((long)pvVar5 + 0x18);
        } while ((int)uVar2 < 1);
        lVar11 = 0;
        do {
          if (uVar2 <= (uint)lVar11) {
            throw_range();
          }
          self_02 = *(System_Reflection_PropertyInfo **)((long)pvVar5 + lVar11 * 8 + 0x20);
          if (self_02 == NULL) {
            throw_null();
          }
          pSVar6 = (System_String *)
                   (*self_02->klass->vt_get_Name)(self_02,self_02->klass->mi_get_Name);
          if (pSVar6 == NULL) {
            throw_null();
          }
          pSVar6 = String__ToLowerInvariant(pSVar6,NULL);
          bVar3 = String__op_Equality(pSVar6,property,NULL);
          if (bVar3) {
            pSVar4 = (System_Type *)
                     (*self_02->klass->vt_get_PropertyType)
                               (self_02,self_02->klass->mi_get_PropertyType);
            lVar11 = lRam0000000008653270;
            right = Type__GetTypeFromHandle((System_RuntimeTypeHandle)(lVar11 + 0x20),NULL);
            bVar3 = Type__op_Equality(pSVar4,right,NULL);
            if (bVar3) {
              plVar7 = PropertyInfo__GetValue(self_02,self_01,NULL);
              if (plVar7 == NULL) {
                throw_null();
              }
              if (*(long *)(*plVar7 + 0x40) != *(long *)(lRam0000000008653270 + 0x40)) {
                throw_cast();
              }
              piVar8 = (int *)func_0x03688230();
              fStack_9c = (float)(*piVar8 + iVar1);
            }
            else {
              plVar7 = PropertyInfo__GetValue(self_02,self_01,NULL);
              if (plVar7 == NULL) {
                throw_null();
              }
              if (*(long *)(*plVar7 + 0x40) != *(long *)(lRam00000000086532a0 + 0x40)) {
                throw_cast();
              }
              pfVar9 = (float *)func_0x03688230();
              fStack_9c = *pfVar9 + value;
            }
            pvVar5 = (void *)func_0x0368822c(lRam00000000086532a0,&fStack_9c);
            PropertyInfo__SetValue(self_02,self_01,pvVar5,NULL);
            break;
          }
          uVar2 = *(uint *)((long)pvVar5 + 0x18);
          lVar11 = lVar11 + 1;
        } while ((int)lVar11 < (int)uVar2);
      } while( true );
    }
  }
  throw_null(self);
}
//@@ 06f6479c VampireSurvivors.Framework.ArcanaManager$$IncreaseBloodlineBonus
void ArcanaManager__IncreaseBloodlineBonus
               (ArcanaManager *self,
               CharacterController *player,void *a2)
{
  bool bVar1;
  NumberTypes_EggFloat *pVVar2;
  NumberTypes_EggFloat **ppVVar3;
  if (player != NULL) {
    bVar1 = CharacterController__get_SkipsArcanaEffects(player,NULL);
    if (bVar1) {
      return;
    }
    if (player->_playerStats != NULL) {
      ppVVar3 = &player->_playerStats->MaxHp;
      pVVar2 = EggFloat__op_Addition(*ppVVar3,self->DivineBloodlineHpBonusUnit,NULL);
      *ppVVar3 = pVVar2;
      return;
    }
  }
  throw_null();
}
//@@ 06f64800 VampireSurvivors.Framework.ArcanaManager$$Cleanup
void ArcanaManager__Cleanup(ArcanaManager *self,void *a1)
{
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  if (self->_silverKeyTimer != NULL) {
    Timer__Cancel(self->_silverKeyTimer,NULL);
  }
  if (((self->_dataManager == NULL) ||
      (self_00 = self->_dataManager->AllItems,
      self_00 == NULL)) ||
     (pvVar1 = Dictionary_Int32Enum__object___get_Item
                         (self_00,10,_MI_Dictionary_ItemType__ItemData__get_Item__),
     pvVar1 == NULL)) {
    throw_null();
  }
  plVar6 = self->_lastFollowerCount;
  *(undefined4 *)((long)pvVar1 + 0x80) = 0xc;
  if (plVar6 != NULL) {
    lVar3 = *plVar6;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _ICollection_KeyValuePair_CharacterController__int___TypeInfo)
        {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
          goto LAB_06f648e4;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)
             func_0x036c1bd8(plVar6,_ICollection_KeyValuePair_CharacterController__int___TypeInfo,3)
    ;
LAB_06f648e4:
    (*(code *)*puVar2)(plVar6,puVar2[1]);
  }
  plVar6 = self->_lastCurse;
  if (plVar6 != NULL) {
    lVar3 = *plVar6;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) ==
            _ICollection_KeyValuePair_CharacterController__float___TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
          goto LAB_06f64950;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)
             func_0x036c1bd8(plVar6,_ICollection_KeyValuePair_CharacterController__float___TypeInfo,
                             3);
LAB_06f64950:
    (*(code *)*puVar2)(plVar6,puVar2[1]);
  }
  plVar6 = self->_lastCurseSteps;
  if (plVar6 == NULL) {
    return;
  }
  lVar3 = *plVar6;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == _ICollection_KeyValuePair_CharacterController__int___TypeInfo) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
        goto LAB_06f649c0;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)
           func_0x036c1bd8(plVar6,_ICollection_KeyValuePair_CharacterController__int___TypeInfo,3);
LAB_06f649c0:
  (*(code *)*puVar2)(plVar6,puVar2[1]);
  return;
}
//@@ 06f642e0 VampireSurvivors.Framework.ArcanaManager$$TriggerGodEmperorRedeployment
void ArcanaManager__TriggerGodEmperorRedeployment
               (ArcanaManager *self,
               CharacterController *player,void *a2)
{
  NumberTypes_EggFloat *pVVar1;
  float fVar2;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (player != NULL) {
    CharacterController__AddValueToAttribute(player,0x1b59,0.25,NULL);
    CharacterController__AddValueToAttribute(player,0x1b61,0.25,NULL);
    CharacterController__AddValueToAttribute(player,0x1b5b,-0.25,NULL);
    if (player->_playerStats != NULL) {
      pVVar1 = EggFloat__op_Multiply(player->_playerStats->MaxHp,0.25,NULL);
      fVar2 = EggFloat__op_Implicit(pVVar1,NULL);
      CharacterController__AddValueToAttribute(player,0x1b5c,fVar2,NULL);
      if (player->_magnet != NULL) {
        pVVar1 = EggFloat__op_Multiply(player->_magnet->Radius,0.25,NULL);
        fVar2 = EggFloat__op_Implicit(pVVar1,NULL);
        CharacterController__AddValueToAttribute(player,0x1b63,fVar2,NULL);
        if (*(int *)&FrenziedStatusEffect_TypeInfo->field_0xe4 == 0) {
        }
        FrenziedStatusEffect__MakeData
                  ((StatusEffectData *)auStack_50,10000.0,0.2,0.1,0.2,
                   NULL);
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        auStack_70._8_8_ = auStack_50._8_8_;
        auStack_70._0_8_ = auStack_50._0_8_;
        auStack_70._24_8_ = auStack_50._24_8_;
        auStack_70._16_8_ = auStack_50._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (player,self,(StatusEffectData *)auStack_70,
                   NULL,false,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06f64458 VampireSurvivors.Framework.ArcanaManager$$TriggerAnvilOfApotheosisRedeployment
void ArcanaManager__TriggerAnvilOfApotheosisRedeployment
               (ArcanaManager *self,
               CharacterController *player,void *a2)
{
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (player != NULL) {
    CharacterController__AddValueToAttribute(player,0x1b59,0.1,NULL);
    CharacterController__AddValueToAttribute(player,0x1b5f,0.1,NULL);
    CharacterController__AddValueToAttribute(player,0x1b61,0.1,NULL);
    CharacterController__AddValueToAttribute(player,7000,0.1,NULL);
    CharacterController__AddValueToAttribute(player,0x1b5a,1.0,NULL);
    if (*(int *)&BlessedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    BlessedStatusEffect__MakeData
              ((StatusEffectData *)auStack_50,10000.0,0.1,NULL);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_70._8_8_ = auStack_50._8_8_;
    auStack_70._0_8_ = auStack_50._0_8_;
    auStack_70._24_8_ = auStack_50._24_8_;
    auStack_70._16_8_ = auStack_50._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (player,self,(StatusEffectData *)auStack_70,NULL,
               false,NULL);
    return;
  }
  throw_null();
}
//@@ 06f59cd8 VampireSurvivors.Framework.ArcanaManager$$GatherAllStageItems
void ArcanaManager__GatherAllStageItems(ArcanaManager *self,void *a1)
{
  int itemType;
  uint uVar1;
  bool bVar2;
  void *pvVar3;
  System_Action *self_00;
  long lVar4;
  System_Array *array;
  System_Array *array_00;
  void *pvVar5;
  void *self_01;
  void *self_02;
  void *pvVar6;
  UnityEngine_Transform *pUVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ArcadeSprite *pAVar10;
  void *extraout_x1;
  void *a5;
  GameManager *pVVar11;
  Stage *pVVar12;
  PhysicsManager *pVVar13;
  ArcadeTransform *pAVar14;
  long lVar15;
  PhysicsGroup *pPVar16;
  List_VampireSurvivors_Objects_Pickups_Pickup *source;
  Stages_BackgroundManager *x;
  UnityEngine_Vector3 UVar17;
  Unity_Mathematics_float2 UVar18;
  uint uStack_bc;
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  ArcadeSprite *pAStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  ArcadeSprite *pAStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  ArcadeSprite *pAStack_70;
  if ((bRam000000000864783c & 1) == 0) {
    init_metadata(&
                  Field__PrivateImplementationDetails__9E5F20A47F51ADF106F906D6ECC2C6370190004F35EFE72E1C3E6C027F396C28
                 );
    init_metadata(&
                  Field__PrivateImplementationDetails__C77F975BA1B70DEF49F92B696E43D14583555857F0B9F4F0ED30C1056BB7ABA2
                 );
    bRam000000000864783c = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  puStack_78 = NULL;
  pAStack_70 = NULL;
  uStack_a0 = 0;
  puStack_98 = NULL;
  pAStack_90 = NULL;
  pvVar3 = (void *)object_new(___c__DisplayClass287_0_TypeInfo,a1);
  Object___ctor(pvVar3,NULL);
  if (pvVar3 != NULL) {
    *(undefined8 *)((long)pvVar3 + 0x10) = self;
    if (self->CanGather == false) {
      return;
    }
    self->CanGather = false;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,pvVar3,(int)_MI___c__DisplayClass287_0__GatherAllStageItems_b__0__,
                  NULL);
    a5 = NULL;
    TimerHelper__RegisterMillis
              (5000.0,self_00,NULL,false,false,NULL,0,NULL
              );
    lVar4 = func_0x03688194(_ItemType___TypeInfo,1);
    if (lVar4 != 0) {
      if (*(int *)(lVar4 + 0x18) == 0) {
        throw_range();
      }
      *(undefined4 *)(lVar4 + 0x20) = 0xd;
      *(long *)((long)pvVar3 + 0x18) = lVar4;
      array = (System_Array *)func_0x03688194(_ItemType___TypeInfo,0x25);
      RuntimeHelpers__InitializeArray
                (array,(System_RuntimeFieldHandle)
                       _Field__PrivateImplementationDetails__C77F975BA1B70DEF49F92B696E43D14583555857F0B9F4F0ED30C1056BB7ABA2
                 ,NULL);
      pVVar11 = GM_TypeInfo->statics->Core;
      if ((pVVar11 != NULL) &&
         (pVVar12 = pVVar11->_stage, pVVar12 != NULL)) {
        x = pVVar12->_fancyBg;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL)
        ;
        if (bVar2) {
          if (x == NULL) goto LAB_06f5a5cc;
          uStack_bc = (*x->klass->vt_HasCustomMadGrooveRestriction)
                                (x,x->klass->mi_HasCustomMadGrooveRestriction);
          uStack_bc = uStack_bc & 1;
        }
        else {
          uStack_bc = 0;
        }
        array_00 = (System_Array *)func_0x03688194(_ItemType___TypeInfo,3);
        RuntimeHelpers__InitializeArray
                  (array_00,(System_RuntimeFieldHandle)
                            _Field__PrivateImplementationDetails__9E5F20A47F51ADF106F906D6ECC2C6370190004F35EFE72E1C3E6C027F396C28
                   ,NULL);
        if (cRam0000000008647718 == '\0') {
          cRam0000000008647718 = '\x01';
        }
        pVVar13 = PhysicsManager_TypeInfo->statics->_sInstance;
        if ((pVVar13 != NULL) &&
           (self->_gameManager != NULL)) {
          pPVar16 = pVVar13->_pickupGroup;
          source = self->_gameManager->_stagePickups;
          pvVar5 = (void *)object_new(_Func_Pickup__bool__TypeInfo);
          Func_object__bool____ctor
                    (pvVar5,pvVar3,(int)_MI___c__DisplayClass287_0__GatherAllStageItems_b__1__,
                     NULL);
          pvVar3 = Enumerable__Where_object_(source,pvVar5,_MI_Where_Pickup___);
          pvVar3 = Enumerable__ToList_object_(pvVar3,_MI_ToList_Pickup___);
          pvVar5 = (void *)object_new(_List_Pickup__TypeInfo);
          List_object____ctor(pvVar5,_MI_List_Pickup___ctor__);
          self_01 = (void *)object_new(_List_Pickup__TypeInfo);
          List_object____ctor(self_01,_MI_List_Pickup___ctor__);
          self_02 = (void *)object_new(_List_Pickup__TypeInfo);
          List_object____ctor(self_02,_MI_List_Pickup___ctor__);
          if (uStack_bc != 0) {
            pvVar6 = (void *)object_new(_List_Pickup__TypeInfo);
            List_object____ctor(pvVar6,_MI_List_Pickup___ctor__);
            if (pvVar3 == NULL) goto LAB_06f5a5cc;
            List_object___GetEnumerator(pvVar3,_MI_List_Pickup__GetEnumerator__);
            puStack_78 = puStack_b0;
            uStack_80 = uStack_b8;
            pAStack_70 = pAStack_a8;
            uStack_b8 = 0;
LAB_06f5a134:
            bVar2 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_Pickup__MoveNext__);
            pAVar10 = pAStack_70;
            if (bVar2) {
              if (pAStack_70 == NULL) {
                throw_null();
              }
              pUVar7 = ArcadeSprite__get_CachedTrans(pAStack_70,NULL);
              if (pUVar7 == NULL) {
LAB_06f5a5ac:
                throw_null();
              }
              UVar17 = Transform__get_position(pUVar7,NULL);
              UVar18 = float2__op_Implicit(UVar17._0_8_,NULL);
              if (pAVar10->body != NULL) {
                pAVar14 = pAVar10->body->_transform;
                if (pAVar14 == NULL) goto LAB_06f5a5ac;
                *(Unity_Mathematics_float2 *)(pAVar14 + 0x48) = UVar18;
              }
              if (x == NULL) {
                throw_null();
              }
              uVar8 = (*x->klass->vt_IsPositionPulledByMadGroove)
                                (x,x->klass->mi_IsPositionPulledByMadGroove);
              lVar4 = _MI_List_Pickup__Add__;
              if ((uVar8 & 1) != 0) {
                if (pvVar6 != NULL) {
                  lVar15 = *(long *)((long)pvVar6 + 0x10);
                  *(int *)((long)pvVar6 + 0x1c) = *(int *)((long)pvVar6 + 0x1c) + 1;
                  if (lVar15 != 0) {
                    uVar1 = *(uint *)((long)pvVar6 + 0x18);
                    if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                      *(uint *)((long)pvVar6 + 0x18) = uVar1 + 1;
                      puVar9 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar9 = pAVar10;
                    }
                    else {
                      List_object___AddWithResize
                                (pvVar6,pAVar10,
                                 *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                    }
                    goto LAB_06f5a134;
                  }
                }
                throw_null();
              }
              goto LAB_06f5a134;
            }
            Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Pickup__Dispose__);
            pvVar3 = pvVar6;
            puStack_b0 = &uStack_80;
          }
          if ((pPVar16 != NULL) && (pvVar6 = pPVar16->Text, pvVar6 != NULL)) {
            HashSet_object___GetEnumerator(pvVar6,_MI_HashSet_PhaserGameObject__GetEnumerator__);
            pAStack_90 = pAStack_a8;
            puStack_98 = puStack_b0;
            uStack_a0 = uStack_b8;
LAB_06f5a274:
            do {
              do {
                bVar2 = Enumerator_object___MoveNext
                                  ((int)&uStack_a0,_MI_Enumerator_PhaserGameObject__MoveNext__);
                if (!bVar2) {
                  Enumerator_object___Dispose
                            ((int)&uStack_a0,_MI_Enumerator_PhaserGameObject__Dispose__);
                  Extensions__Shuffle_object_(pvVar5,_MI_Shuffle_Pickup___);
                  Extensions__Shuffle_object_(self_01,_MI_Shuffle_Pickup___);
                  Extensions__Shuffle_object_(self_02,_MI_Shuffle_Pickup___);
                  ArcanaManager__GatherStageItemsInSpiral(self,self_02,self_01,pvVar3,pvVar5,a5);
                  return;
                }
                if (pAStack_90 == NULL) {
                  throw_null();
                }
                pAVar10 = Component__GetComponent_object_
                                    ((UnityEngine_Component *)pAStack_90,_MI_GetComponent_Pickup___)
                ;
                if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                }
                bVar2 = Object__op_Equality((UnityEngine_Object *)pAVar10,NULL,
                                            NULL);
              } while (bVar2);
              if (pAVar10 == NULL) {
                throw_null();
              }
              bVar2 = Enumerable__Contains_Int32Enum_
                                (array,*(int *)&pAVar10[2]._scene,_MI_Contains_ItemType___);
              lVar4 = _MI_List_Pickup__Add__;
              if ((bVar2) && (*(char *)((long)&pAVar10[3].klass + 2) == '\0')) {
                if (uStack_bc == 0) {
                  if (pvVar5 == NULL) {
LAB_06f5a5d4:
                    throw_null();
                  }
                  lVar15 = *(long *)((long)pvVar5 + 0x10);
                  *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
                  if (lVar15 == 0) goto LAB_06f5a5d4;
                  uVar1 = *(uint *)((long)pvVar5 + 0x18);
                  if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                    *(uint *)((long)pvVar5 + 0x18) = uVar1 + 1;
                    puVar9 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar9 = pAVar10;
                  }
                  else {
                    List_object___AddWithResize
                              (pvVar5,pAVar10,
                               *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                  }
                }
                else {
                  pUVar7 = ArcadeSprite__get_CachedTrans(pAVar10,NULL);
                  if (pUVar7 == NULL) {
LAB_06f5a5d0:
                    throw_null();
                  }
                  UVar17 = Transform__get_position(pUVar7,NULL);
                  UVar18 = float2__op_Implicit(UVar17._0_8_,NULL);
                  if (pAVar10->body != NULL) {
                    pAVar14 = pAVar10->body->_transform;
                    if (pAVar14 == NULL) goto LAB_06f5a5d0;
                    *(Unity_Mathematics_float2 *)(pAVar14 + 0x48) = UVar18;
                  }
                  if (x == NULL) {
                    throw_null();
                  }
                  uVar8 = (*x->klass->vt_IsPositionPulledByMadGroove)
                                    (x,x->klass->mi_IsPositionPulledByMadGroove);
                  lVar4 = _MI_List_Pickup__Add__;
                  if ((uVar8 & 1) != 0) {
                    if (pvVar5 == NULL) {
LAB_06f5a5dc:
                      throw_null();
                    }
                    lVar15 = *(long *)((long)pvVar5 + 0x10);
                    *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
                    if (lVar15 == 0) goto LAB_06f5a5dc;
                    uVar1 = *(uint *)((long)pvVar5 + 0x18);
                    if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                      *(uint *)((long)pvVar5 + 0x18) = uVar1 + 1;
                      puVar9 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar9 = pAVar10;
                    }
                    else {
                      List_object___AddWithResize
                                (pvVar5,pAVar10,
                                 *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                }
              }
              bVar2 = Enumerable__Contains_Int32Enum_
                                (array_00,*(int *)&pAVar10[2]._scene,_MI_Contains_ItemType___);
              lVar4 = _MI_List_Pickup__Add__;
              if (bVar2) {
                if (self_01 == NULL) {
LAB_06f5a5c8:
                  throw_null();
                }
                lVar15 = *(long *)((long)self_01 + 0x10);
                *(int *)((long)self_01 + 0x1c) = *(int *)((long)self_01 + 0x1c) + 1;
                if (lVar15 == 0) goto LAB_06f5a5c8;
                uVar1 = *(uint *)((long)self_01 + 0x18);
                if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                  *(uint *)((long)self_01 + 0x18) = uVar1 + 1;
                  puVar9 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar9 = pAVar10;
                }
                else {
                  List_object___AddWithResize
                            (self_01,pAVar10,
                             *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                }
              }
              itemType = *(int *)&pAVar10[2]._scene;
              if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
              }
              bVar2 = ItemTypeExtensions__IsXpGem(itemType,NULL);
              lVar4 = _MI_List_Pickup__Add__;
            } while (!bVar2);
            if (self_02 != NULL) {
              lVar15 = *(long *)((long)self_02 + 0x10);
              *(int *)((long)self_02 + 0x1c) = *(int *)((long)self_02 + 0x1c) + 1;
              if (lVar15 != 0) {
                uVar1 = *(uint *)((long)self_02 + 0x18);
                if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                  *(uint *)((long)self_02 + 0x18) = uVar1 + 1;
                  puVar9 = (undefined8 *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar9 = pAVar10;
                }
                else {
                  List_object___AddWithResize
                            (self_02,pAVar10,
                             *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                }
                goto LAB_06f5a274;
              }
            }
            throw_null();
          }
        }
      }
    }
  }
LAB_06f5a5cc:
  throw_null();
}
//@@ 06f649e0 VampireSurvivors.Framework.ArcanaManager$$GatherStageItemsInSpiral
void ArcanaManager__GatherStageItemsInSpiral
               (ArcanaManager *self,void *gems,void *coins,void *items,
               void *others,void *a5)
{
  byte bVar1;
  uint uVar2;
  PickupWeapon_c *pVVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  GameManager *pVVar9;
  PhaserScene *pPVar10;
  CharacterController *x;
  void *pvVar11;
  UnityEngine_Object *pUVar12;
  PhaserTweens_TweenConfig *pVVar13;
  Array_void *pAVar14;
  UnityEngine_Transform *pUVar15;
  long lVar16;
  void *pvVar17;
  DG_Tweening_TweenCallback *pDVar18;
  Stage *pVVar19;
  Destructible *x_00;
  undefined8 uVar20;
  int iVar21;
  BaseBody *pBVar22;
  List_VampireSurvivors_Objects_Destructible *pLVar23;
  Array_VampireSurvivors_Objects_Destructible *pAVar24;
  UnityEngine_Object *pUVar25;
  Unity_Mathematics_float2 UVar26;
  int iVar27;
  MagnetZone *x_01;
  undefined8 *puVar28;
  long *plVar29;
  float fVar30;
  float fVar31;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 pos;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  Nullable_float NStack_c0;
  Nullable_float NStack_b8;
  undefined8 uStack_b0;
  Unity_Mathematics_float2 UStack_a8;
  uStack_b0 = 0;
  UStack_a8.x = 0.0;
  UStack_a8.y = 0.0;
  pVVar9 = GM_TypeInfo->statics->Core;
  if (((pVVar9 != NULL) &&
      (pPVar10 = GameManager__get_scene(pVVar9,NULL), pPVar10 != NULL)) &&
     (pPVar10->_renderer != NULL)) {
    UVar26 = *(Unity_Mathematics_float2 *)(pPVar10->_renderer + 0x34);
    pVVar9 = GM_TypeInfo->statics->Core;
    UStack_a8 = UVar26;
    if (pVVar9 != NULL) {
      x = GameManager__get_Player(pVVar9,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar7 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      if (bVar7) {
        if (x == NULL) goto LAB_06f65694;
        x_01 = x->_magnet;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar7 = Object__op_Inequality
                          ((UnityEngine_Object *)x_01,NULL,NULL);
        if (bVar7) {
          if (x->_magnet == NULL) goto LAB_06f65694;
          pBVar22 = x->_magnet->body;
          if ((pBVar22 != NULL) && (0.0 < pBVar22->_radius)) {
            UVar26 = pBVar22->_center;
            UStack_a8 = UVar26;
          }
        }
      }
      if (items != NULL) {
        iVar21 = *(int *)((long)items + 0x18);
        if (0 < iVar21) {
          fVar30 = (float)iVar21;
          iVar8 = 0;
          iVar27 = 0;
          do {
            pvVar11 = (void *)object_new(___c__DisplayClass288_1_TypeInfo);
            Object___ctor(pvVar11,NULL);
            pUVar12 = List_object___get_Item(items,iVar27,_MI_List_Pickup__get_Item__);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar7 = Object__op_Equality(pUVar12,NULL,NULL);
            pVVar3 = PickupWeapon_TypeInfo;
            if (!bVar7) {
              if (pvVar11 == NULL) goto LAB_06f65694;
              if (pUVar12 == NULL) {
                pUVar12 = NULL;
                *(undefined8 *)((long)pvVar11 + 0x10) = 0;
              }
              else {
                bVar1 = PickupWeapon_TypeInfo->field_0x130;
                if ((byte)pUVar12->klass->field_0x130 < bVar1) {
                  pUVar25 = NULL;
                }
                else {
                  pUVar25 = pUVar12;
                  if (*(PickupWeapon_c **)
                       (*(long *)&pUVar12->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
                      PickupWeapon_TypeInfo) {
                    pUVar25 = NULL;
                  }
                }
                *(UnityEngine_Object **)((long)pvVar11 + 0x10) = pUVar25;
                if ((byte)pUVar12->klass->field_0x130 < bVar1) {
                  pUVar12 = NULL;
                }
                else if (*(PickupWeapon_c **)
                          (*(long *)&pUVar12->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pVVar3)
                {
                  pUVar12 = NULL;
                }
              }
              plVar29 = (long *)((long)pvVar11 + 0x10);
              if (*plVar29 != 0) {
                pVVar13 = (PhaserTweens_TweenConfig *)
                          object_new(TweenConfig_TypeInfo);
                TweenConfig___ctor(pVVar13,NULL);
                pAVar14 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
                if (((UnityEngine_Component *)*plVar29 == NULL) ||
                   (pUVar15 = Component__get_transform
                                        ((UnityEngine_Component *)*plVar29,NULL),
                   pAVar14 == NULL)) goto LAB_06f65694;
                if ((pUVar15 != NULL) &&
                   (lVar16 = func_0x03688228(pUVar15,*(undefined8 *)(*(long *)pAVar14 + 0x40)),
                   lVar16 == 0)) goto LAB_06f6569c;
                if (pAVar14->length == 0) goto LAB_06f65698;
                pAVar14->items[0] = pUVar15;
                if (pVVar13 == NULL)
                goto LAB_06f65694;
                pVVar13->targets = pAVar14;
                func_0x07bc5c80((3.1415927 / fVar30) * ((float)iVar8 + -0.5),&fStack_c4,&fStack_c8);
                fVar6 = fStack_c4;
                NStack_b8.hasValue = false;
                NStack_b8._1_3_ = 0;
                NStack_b8.value = 0.0;
                Nullable_float____ctor
                          ((Nullable_float)&NStack_b8,fStack_c8 * 2.2 + UVar26.x,
                           _MI_Nullable_float___ctor__);
                pvVar17 = _MI_Nullable_float___ctor__;
                NStack_c0.hasValue = false;
                NStack_c0._1_3_ = 0;
                NStack_c0.value = 0.0;
                pVVar13->x = NStack_b8;
                Nullable_float____ctor((Nullable_float)&NStack_c0,UVar26.y - fVar6 * 2.2,pvVar17);
                pVVar13->duration = 1000.0;
                pVVar13->y = NStack_c0;
                pVVar13->ease = 4;
                if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
                }
                pvVar17 = Tweens__Stagger(100.0,(PhaserTweens_StaggerConfig
                                                 *)0x0,NULL);
                pVVar13->staggerDelay = pvVar17;
                pDVar18 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                TweenCallback___ctor
                          (pDVar18,pvVar11,
                           (int)_MI___c__DisplayClass288_1__GatherStageItemsInSpiral_b__1__,
                           NULL);
                pVVar13->onStart = pDVar18;
                pDVar18 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                TweenCallback___ctor
                          (pDVar18,pvVar11,
                           (int)_MI___c__DisplayClass288_1__GatherStageItemsInSpiral_b__2__,
                           NULL);
                pVVar13->onComplete = pDVar18;
                Tweens__Add(pVVar13,NULL);
              }
            }
            iVar21 = *(int *)((long)items + 0x18);
            iVar27 = iVar27 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar27 < iVar21);
        }
        if (others != NULL) {
          iVar27 = *(int *)((long)others + 0x18);
          if (0 < iVar27) {
            fVar30 = *(float *)(&UNK_016ea060 + (ulong)(iVar21 == 0) * 4);
            iVar8 = 0;
            iVar21 = 0;
            do {
              pvVar11 = (void *)object_new(___c__DisplayClass288_2_TypeInfo);
              Object___ctor(pvVar11,NULL);
              pvVar17 = List_object___get_Item(others,iVar21,_MI_List_Pickup__get_Item__);
              if (pvVar11 == NULL) goto LAB_06f65694;
              puVar28 = (undefined8 *)((long)pvVar11 + 0x10);
              *puVar28 = pvVar17;
              pUVar12 = (UnityEngine_Object *)*puVar28;
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              bVar7 = Object__op_Equality(pUVar12,NULL,NULL);
              if (!bVar7) {
                pVVar13 = (PhaserTweens_TweenConfig *)
                          object_new(TweenConfig_TypeInfo);
                TweenConfig___ctor(pVVar13,NULL);
                pAVar14 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
                if (((UnityEngine_Component *)*puVar28 == NULL) ||
                   (pUVar15 = Component__get_transform
                                        ((UnityEngine_Component *)*puVar28,NULL),
                   pAVar14 == NULL)) goto LAB_06f65694;
                if ((pUVar15 != NULL) &&
                   (lVar16 = func_0x03688228(pUVar15,*(undefined8 *)(*(long *)pAVar14 + 0x40)),
                   lVar16 == 0)) goto LAB_06f6569c;
                if (pAVar14->length == 0) goto LAB_06f65698;
                pAVar14->items[0] = pUVar15;
                if (pVVar13 == NULL)
                goto LAB_06f65694;
                pVVar13->targets = pAVar14;
                func_0x07bc5c80((fVar30 / (float)iVar27) * ((float)iVar8 + -0.5),&fStack_cc,
                                &fStack_d0);
                fVar6 = fStack_cc;
                NStack_b8.hasValue = false;
                NStack_b8._1_3_ = 0;
                NStack_b8.value = 0.0;
                Nullable_float____ctor
                          ((Nullable_float)&NStack_b8,UVar26.x - fStack_d0 * 2.2,
                           _MI_Nullable_float___ctor__);
                pvVar17 = _MI_Nullable_float___ctor__;
                NStack_c0.hasValue = false;
                NStack_c0._1_3_ = 0;
                NStack_c0.value = 0.0;
                pVVar13->x = NStack_b8;
                Nullable_float____ctor((Nullable_float)&NStack_c0,fVar6 * 2.2 + UVar26.y,pvVar17);
                pVVar13->duration = 750.0;
                pVVar13->y = NStack_c0;
                pVVar13->ease = 4;
                if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
                }
                pvVar17 = Tweens__Stagger(100.0,(PhaserTweens_StaggerConfig
                                                 *)0x0,NULL);
                pVVar13->staggerDelay = pvVar17;
                pDVar18 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                TweenCallback___ctor
                          (pDVar18,pvVar11,
                           (int)_MI___c__DisplayClass288_2__GatherStageItemsInSpiral_b__3__,
                           NULL);
                pVVar13->onStart = pDVar18;
                pDVar18 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                TweenCallback___ctor
                          (pDVar18,pvVar11,
                           (int)_MI___c__DisplayClass288_2__GatherStageItemsInSpiral_b__4__,
                           NULL);
                pVVar13->onComplete = pDVar18;
                Tweens__Add(pVVar13,NULL);
              }
              iVar21 = iVar21 + 1;
              iVar8 = iVar8 + -1;
            } while (iVar21 < *(int *)((long)others + 0x18));
          }
          if (*(int *)&ArcanaManager_TypeInfo->field_0xe4 == 0) {
          }
          ArcanaManager___GatherStageItemsInSpiral_g__DoSpiral_288_0
                    (coins,6,0.074999996,0x16,(void *)((long)&uStack_b0 + 4),&UStack_a8,a5);
          iVar27 = uStack_b0._4_4_;
          ArcanaManager___GatherStageItemsInSpiral_g__DoSpiral_288_0
                    (gems,6,0.074999996,0x16,&uStack_b0,&UStack_a8,a5);
          iVar21 = (int)uStack_b0;
          if ((int)uStack_b0 <= iVar27) {
            iVar21 = iVar27;
          }
          pLVar23 = self->m_newDestructibles;
          if (iVar21 < 0xe) {
            iVar21 = 0xd;
          }
          if (pLVar23 != NULL) {
            iVar27 = pLVar23->_size;
            pLVar23->_size = 0;
            pLVar23->_version = pLVar23->_version + 1;
            if (0 < iVar27) {
              Array__Clear((System_Array *)pLVar23->_items,0,iVar27,NULL);
            }
            if ((self->_gameManager != NULL) &&
               (pVVar19 = self->_gameManager->_stage,
               pVVar19 != NULL)) {
              pvVar11 = Stage__GetAllDestructiblesInScreenBounds(pVVar19,NULL);
              pvVar17 = (void *)object_new(_List_Destructible__TypeInfo);
              List_object____ctor(pvVar17,pvVar11,_MI_List_Destructible___ctor__);
              if (pvVar17 != NULL) {
                iVar27 = 7;
                do {
                  if (*(int *)((long)pvVar17 + 0x18) < 1) {
                    x_00 = NULL;
                  }
                  else {
                    x_00 = List_object___get_Item(pvVar17,0,_MI_List_Destructible__get_Item__);
                    List_object___RemoveAt(pvVar17,0,_MI_List_Destructible__RemoveAt__);
                  }
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar7 = Object__op_Equality((UnityEngine_Object *)x_00,NULL,
                                              NULL);
                  if (bVar7) {
                    if ((self->_gameManager == NULL) ||
                       (pVVar19 = self->_gameManager->_stage,
                       pVVar19 == NULL)) goto LAB_06f65694;
                    iVar8 = Stage__get_DestructibleType(pVVar19,NULL);
                    pos = float2__op_Implicit(UStack_a8,NULL);
                    x_00 = Stage__MakeDestructible(pVVar19,iVar8,pos,NULL);
                  }
                  lVar16 = _MI_List_Destructible__Add__;
                  pLVar23 = self->m_newDestructibles;
                  if (pLVar23 == NULL)
                  goto LAB_06f65694;
                  pAVar24 = pLVar23->_items;
                  pLVar23->_version = pLVar23->_version + 1;
                  if (pAVar24 == NULL)
                  goto LAB_06f65694;
                  uVar2 = pLVar23->_size;
                  if (uVar2 < (uint)pAVar24->length) {
                    pLVar23->_size = uVar2 + 1;
                    pAVar24->items[(int)uVar2] = x_00;
                  }
                  else {
                    List_object___AddWithResize
                              (pLVar23,x_00,
                               *(void **)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                  }
                  iVar27 = iVar27 + -1;
                } while (iVar27 != 0);
                fVar30 = UStack_a8.x;
                fVar6 = UStack_a8.y;
                iVar8 = 0;
                iVar27 = 0;
                fVar31 = (float)(iVar21 + 1) * 0.074999996;
                while( true ) {
                  pvVar11 = (void *)object_new(___c__DisplayClass288_3_TypeInfo);
                  Object___ctor(pvVar11,NULL);
                  func_0x07bc5c80((float)(iVar21 + 1) * 0.1 + ((float)iVar8 + -0.5) * 0.8975979,
                                  &fStack_d4,&fStack_d8);
                  fVar5 = fStack_d4;
                  fVar4 = fStack_d8;
                  if ((self->m_newDestructibles == NULL
                      ) || (pvVar17 = List_object___get_Item
                                                (self->m_newDestructibles,iVar27,
                                                 _MI_List_Destructible__get_Item__),
                           pvVar11 == NULL)) break;
                  puVar28 = (undefined8 *)((long)pvVar11 + 0x10);
                  *puVar28 = pvVar17;
                  if (((UnityEngine_Component *)*puVar28 == NULL) ||
                     (pUVar15 = Component__get_transform
                                          ((UnityEngine_Component *)*puVar28,NULL),
                     pUVar15 == NULL)) break;
                  value.x = fVar30 - fVar4 * 5.9999995;
                  value.y = fVar5 * 5.9999995 + fVar6;
                  value.z = 0.0;
                  Transform__set_position(pUVar15,value,NULL);
                  if ((Destructible *)*puVar28 ==
                      NULL) break;
                  Destructible__UpdateLightPosition
                            ((Destructible *)*puVar28,NULL);
                  pVVar13 = (PhaserTweens_TweenConfig *)
                            object_new(TweenConfig_TypeInfo);
                  TweenConfig___ctor(pVVar13,NULL);
                  pAVar14 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
                  if (((UnityEngine_Component *)*puVar28 == NULL) ||
                     (pUVar15 = Component__get_transform
                                          ((UnityEngine_Component *)*puVar28,NULL),
                     pAVar14 == NULL)) break;
                  if ((pUVar15 != NULL) &&
                     (lVar16 = func_0x03688228(pUVar15,*(undefined8 *)(*(long *)pAVar14 + 0x40)),
                     lVar16 == 0)) {
LAB_06f6569c:
                    uVar20 = func_0x03688374();
                    throw_exc(uVar20,0);
                  }
                  if (pAVar14->length == 0) {
LAB_06f65698:
                    throw_range();
                  }
                  pAVar14->items[0] = pUVar15;
                  if (pVVar13 == NULL) break;
                  pVVar13->targets = pAVar14;
                  NStack_b8.hasValue = false;
                  NStack_b8._1_3_ = 0;
                  NStack_b8.value = 0.0;
                  Nullable_float____ctor
                            ((Nullable_float)&NStack_b8,fVar30 - fVar31 * fVar4,
                             _MI_Nullable_float___ctor__);
                  pvVar17 = _MI_Nullable_float___ctor__;
                  NStack_c0.hasValue = false;
                  NStack_c0._1_3_ = 0;
                  NStack_c0.value = 0.0;
                  pVVar13->x = NStack_b8;
                  Nullable_float____ctor((Nullable_float)&NStack_c0,fVar31 * fVar5 + fVar6,pvVar17);
                  pVVar13->duration = 500.0;
                  pVVar13->ease = 4;
                  pVVar13->y = NStack_c0;
                  if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
                  }
                  pvVar17 = Tweens__Stagger(100.0,(
                                                  PhaserTweens_StaggerConfig
                                                  *)0x0,NULL);
                  pVVar13->staggerDelay = pvVar17;
                  pDVar18 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                  TweenCallback___ctor
                            (pDVar18,pvVar11,
                             (int)_MI___c__DisplayClass288_3__GatherStageItemsInSpiral_b__5__,
                             NULL);
                  pVVar13->onUpdate = pDVar18;
                  Tweens__Add(pVVar13,NULL);
                  iVar8 = iVar8 + -1;
                  iVar27 = iVar27 + 1;
                  if (iVar8 == -7) {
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
LAB_06f65694:
  throw_null();
}
//@@ 06f65af4 VampireSurvivors.Framework.ArcanaManager$$GatherStageItemsInCircle
void ArcanaManager__GatherStageItemsInCircle
               (ArcanaManager *self,void *gems,void *coins,void *items,
               void *others,void *a5)
{
  byte bVar1;
  uint uVar2;
  Unity_Mathematics_float2 v;
  PickupWeapon_c *pVVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  GameManager *self_00;
  PhaserScene *pPVar7;
  void *pvVar8;
  UnityEngine_Object *pUVar9;
  PhaserTweens_TweenConfig *pVVar10;
  Array_void *pAVar11;
  UnityEngine_Transform *pUVar12;
  long lVar13;
  void *pvVar14;
  DG_Tweening_TweenCallback *pDVar15;
  Destructible *item;
  undefined8 uVar16;
  int iVar17;
  List_VampireSurvivors_Objects_Destructible *pLVar18;
  PhaserScene_Renderer *pPVar19;
  Stage *pVVar20;
  Array_VampireSurvivors_Objects_Destructible *pAVar21;
  UnityEngine_Object *pUVar22;
  int iVar23;
  undefined8 *puVar24;
  long *plVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 pos;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float afStack_bc [3];
  float fStack_b0;
  float fStack_ac;
  Nullable_float NStack_a8;
  Nullable_float NStack_98;
  self_00 = GM_TypeInfo->statics->Core;
  if ((((self_00 != NULL) &&
       (pPVar7 = GameManager__get_scene(self_00,NULL), pPVar7 != NULL)) &&
      (pPVar19 = pPVar7->_renderer, pPVar19 != NULL)) &&
     (items != NULL)) {
    iVar17 = *(int *)((long)items + 0x18);
    fVar27 = ((Unity_Mathematics_float2 *)(pPVar19 + 0x34))->x;
    fVar28 = *(float *)(pPVar19 + 0x38);
    v = *(Unity_Mathematics_float2 *)(pPVar19 + 0x34);
    if (0 < iVar17) {
      fVar26 = (float)iVar17;
      iVar6 = 0;
      iVar23 = 0;
      do {
        pvVar8 = (void *)object_new(___c__DisplayClass289_0_TypeInfo);
        Object___ctor(pvVar8,NULL);
        pUVar9 = List_object___get_Item(items,iVar23,_MI_List_Pickup__get_Item__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar5 = Object__op_Equality(pUVar9,NULL,NULL);
        pVVar3 = PickupWeapon_TypeInfo;
        if (!bVar5) {
          if (pvVar8 == NULL) goto LAB_06f66abc;
          if (pUVar9 == NULL) {
            pUVar9 = NULL;
            *(undefined8 *)((long)pvVar8 + 0x10) = 0;
          }
          else {
            bVar1 = PickupWeapon_TypeInfo->field_0x130;
            if ((byte)pUVar9->klass->field_0x130 < bVar1) {
              pUVar22 = NULL;
            }
            else {
              pUVar22 = pUVar9;
              if (*(PickupWeapon_c **)
                   (*(long *)&pUVar9->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
                  PickupWeapon_TypeInfo) {
                pUVar22 = NULL;
              }
            }
            *(UnityEngine_Object **)((long)pvVar8 + 0x10) = pUVar22;
            if ((byte)pUVar9->klass->field_0x130 < bVar1) {
              pUVar9 = NULL;
            }
            else if (*(PickupWeapon_c **)
                      (*(long *)&pUVar9->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pVVar3) {
              pUVar9 = NULL;
            }
          }
          plVar25 = (long *)((long)pvVar8 + 0x10);
          if (*plVar25 != 0) {
            pVVar10 = (PhaserTweens_TweenConfig *)
                      object_new(TweenConfig_TypeInfo);
            TweenConfig___ctor(pVVar10,NULL);
            pAVar11 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
            if (((UnityEngine_Component *)*plVar25 == NULL) ||
               (pUVar12 = Component__get_transform((UnityEngine_Component *)*plVar25,NULL),
               pAVar11 == NULL)) goto LAB_06f66abc;
            if ((pUVar12 != NULL) &&
               (lVar13 = func_0x03688228(pUVar12,*(undefined8 *)(*(long *)pAVar11 + 0x40)),
               lVar13 == 0)) goto LAB_06f66ac4;
            if (pAVar11->length == 0) goto LAB_06f66ac0;
            pAVar11->items[0] = pUVar12;
            if (pVVar10 == NULL)
            goto LAB_06f66abc;
            pVVar10->targets = pAVar11;
            func_0x07bc5c80((3.1415927 / fVar26) * ((float)iVar6 + -0.5),&fStack_ac,&fStack_b0);
            fVar4 = fStack_ac;
            NStack_98.hasValue = false;
            NStack_98._1_3_ = 0;
            NStack_98.value = 0.0;
            Nullable_float____ctor
                      ((Nullable_float)&NStack_98,fVar27 + fStack_b0 + fStack_b0,
                       _MI_Nullable_float___ctor__);
            pvVar14 = _MI_Nullable_float___ctor__;
            NStack_a8.hasValue = false;
            NStack_a8._1_3_ = 0;
            NStack_a8.value = 0.0;
            pVVar10->x = NStack_98;
            Nullable_float____ctor((Nullable_float)&NStack_a8,fVar28 - (fVar4 + fVar4),pvVar14);
            pVVar10->duration = 1000.0;
            pVVar10->y = NStack_a8;
            pVVar10->ease = 4;
            if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
            }
            pvVar14 = Tweens__Stagger(100.0,(PhaserTweens_StaggerConfig *
                                            )0x0,NULL);
            pVVar10->staggerDelay = pvVar14;
            pDVar15 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
            TweenCallback___ctor
                      (pDVar15,pvVar8,
                       (int)_MI___c__DisplayClass289_0__GatherStageItemsInCircle_b__0__,NULL)
            ;
            pVVar10->onStart = pDVar15;
            pDVar15 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
            TweenCallback___ctor
                      (pDVar15,pvVar8,
                       (int)_MI___c__DisplayClass289_0__GatherStageItemsInCircle_b__1__,NULL)
            ;
            pVVar10->onComplete = pDVar15;
            Tweens__Add(pVVar10,NULL);
          }
        }
        iVar17 = *(int *)((long)items + 0x18);
        iVar23 = iVar23 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar23 < iVar17);
    }
    if (others != NULL) {
      if (0 < *(int *)((long)others + 0x18)) {
        func_0x07bc592c((float)*(int *)((long)others + 0x18),
                        *(undefined4 *)(&UNK_016ea060 + (ulong)(iVar17 == 0) * 4));
        return;
      }
      if (coins != NULL) {
        iVar17 = *(int *)((long)coins + 0x18);
        if (0 < iVar17) {
          iVar6 = 0;
          iVar23 = 0;
          do {
            pvVar8 = (void *)object_new(___c__DisplayClass289_2_TypeInfo);
            Object___ctor(pvVar8,NULL);
            pvVar14 = List_object___get_Item(coins,iVar23,_MI_List_Pickup__get_Item__);
            if (pvVar8 == NULL) goto LAB_06f66abc;
            puVar24 = (undefined8 *)((long)pvVar8 + 0x10);
            *puVar24 = pvVar14;
            pUVar9 = (UnityEngine_Object *)*puVar24;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar5 = Object__op_Equality(pUVar9,NULL,NULL);
            if (!bVar5) {
              pVVar10 = (PhaserTweens_TweenConfig *)
                        object_new(TweenConfig_TypeInfo);
              TweenConfig___ctor(pVVar10,NULL);
              pAVar11 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
              if (((UnityEngine_Component *)*puVar24 == NULL) ||
                 (pUVar12 = Component__get_transform((UnityEngine_Component *)*puVar24,NULL),
                 pAVar11 == NULL)) goto LAB_06f66abc;
              if ((pUVar12 != NULL) &&
                 (lVar13 = func_0x03688228(pUVar12,*(undefined8 *)(*(long *)pAVar11 + 0x40)),
                 lVar13 == 0)) goto LAB_06f66ac4;
              if (pAVar11->length == 0) goto LAB_06f66ac0;
              pAVar11->items[0] = pUVar12;
              if (pVVar10 == NULL)
              goto LAB_06f66abc;
              pVVar10->targets = pAVar11;
              func_0x07bc5c80((6.2831855 / (float)iVar17) * ((float)iVar6 + -0.5),afStack_bc,
                              &fStack_c0);
              fVar26 = afStack_bc[0];
              NStack_98.hasValue = false;
              NStack_98._1_3_ = 0;
              NStack_98.value = 0.0;
              Nullable_float____ctor
                        ((Nullable_float)&NStack_98,fVar27 - fStack_c0 * 1.75,
                         _MI_Nullable_float___ctor__);
              pvVar14 = _MI_Nullable_float___ctor__;
              NStack_a8.hasValue = false;
              NStack_a8._1_3_ = 0;
              NStack_a8.value = 0.0;
              pVVar10->x = NStack_98;
              Nullable_float____ctor((Nullable_float)&NStack_a8,fVar28 + fVar26 * 1.75,pvVar14);
              pVVar10->duration = 1000.0;
              pVVar10->y = NStack_a8;
              pVVar10->ease = 4;
              if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
              }
              pvVar14 = Tweens__Stagger(10.0,(PhaserTweens_StaggerConfig
                                              *)0x0,NULL);
              pVVar10->staggerDelay = pvVar14;
              pDVar15 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor
                        (pDVar15,pvVar8,
                         (int)_MI___c__DisplayClass289_2__GatherStageItemsInCircle_b__4__,
                         NULL);
              pVVar10->onStart = pDVar15;
              pDVar15 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor
                        (pDVar15,pvVar8,
                         (int)_MI___c__DisplayClass289_2__GatherStageItemsInCircle_b__5__,
                         NULL);
              pVVar10->onComplete = pDVar15;
              Tweens__Add(pVVar10,NULL);
            }
            iVar23 = iVar23 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar23 < *(int *)((long)coins + 0x18));
        }
        if (gems != NULL) {
          iVar17 = *(int *)((long)gems + 0x18);
          if (0 < iVar17) {
            iVar6 = 0;
            iVar23 = 0;
            do {
              pvVar8 = (void *)object_new(___c__DisplayClass289_3_TypeInfo);
              Object___ctor(pvVar8,NULL);
              pvVar14 = List_object___get_Item(gems,iVar23,_MI_List_Pickup__get_Item__);
              if (pvVar8 == NULL) goto LAB_06f66abc;
              puVar24 = (undefined8 *)((long)pvVar8 + 0x10);
              *puVar24 = pvVar14;
              pUVar9 = (UnityEngine_Object *)*puVar24;
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              bVar5 = Object__op_Equality(pUVar9,NULL,NULL);
              if (!bVar5) {
                pVVar10 = (PhaserTweens_TweenConfig *)
                          object_new(TweenConfig_TypeInfo);
                TweenConfig___ctor(pVVar10,NULL);
                pAVar11 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
                if (((UnityEngine_Component *)*puVar24 == NULL) ||
                   (pUVar12 = Component__get_transform
                                        ((UnityEngine_Component *)*puVar24,NULL),
                   pAVar11 == NULL)) goto LAB_06f66abc;
                if ((pUVar12 != NULL) &&
                   (lVar13 = func_0x03688228(pUVar12,*(undefined8 *)(*(long *)pAVar11 + 0x40)),
                   lVar13 == 0)) goto LAB_06f66ac4;
                if (pAVar11->length == 0) goto LAB_06f66ac0;
                pAVar11->items[0] = pUVar12;
                if (pVVar10 == NULL)
                goto LAB_06f66abc;
                pVVar10->targets = pAVar11;
                func_0x07bc5c80((6.2831855 / (float)iVar17) * ((float)iVar6 + -0.5),&fStack_c4,
                                &fStack_c8);
                fVar26 = fStack_c4;
                NStack_98.hasValue = false;
                NStack_98._1_3_ = 0;
                NStack_98.value = 0.0;
                Nullable_float____ctor
                          ((Nullable_float)&NStack_98,fVar27 - fStack_c8 * 1.5,
                           _MI_Nullable_float___ctor__);
                pvVar14 = _MI_Nullable_float___ctor__;
                NStack_a8.hasValue = false;
                NStack_a8._1_3_ = 0;
                NStack_a8.value = 0.0;
                pVVar10->x = NStack_98;
                Nullable_float____ctor((Nullable_float)&NStack_a8,fVar28 + fVar26 * 1.5,pvVar14);
                pVVar10->duration = 1000.0;
                pVVar10->ease = 4;
                pVVar10->y = NStack_a8;
                if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
                }
                pvVar14 = Tweens__Stagger(10.0,(PhaserTweens_StaggerConfig
                                                *)0x0,NULL);
                pVVar10->staggerDelay = pvVar14;
                pDVar15 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                TweenCallback___ctor
                          (pDVar15,pvVar8,
                           (int)_MI___c__DisplayClass289_3__GatherStageItemsInCircle_b__6__,
                           NULL);
                pVVar10->onStart = pDVar15;
                pDVar15 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                TweenCallback___ctor
                          (pDVar15,pvVar8,
                           (int)_MI___c__DisplayClass289_3__GatherStageItemsInCircle_b__7__,
                           NULL);
                pVVar10->onComplete = pDVar15;
                Tweens__Add(pVVar10,NULL);
              }
              iVar23 = iVar23 + 1;
              iVar6 = iVar6 + -1;
            } while (iVar23 < *(int *)((long)gems + 0x18));
          }
          if (((self->_gameManager != NULL) &&
              (pVVar20 = self->_gameManager->_stage,
              pVVar20 != NULL)) &&
             (pLVar18 = self->m_newDestructibles,
             pLVar18 != NULL)) {
            iVar17 = pLVar18->_size;
            iVar23 = pVVar20->MaxDestructibles;
            pLVar18->_size = 0;
            pLVar18->_version = pLVar18->_version + 1;
            if (0 < iVar17) {
              Array__Clear((System_Array *)pLVar18->_items,0,iVar17,NULL);
            }
            if (0 < iVar23) {
              iVar17 = iVar23;
              do {
                if ((self->_gameManager == NULL) ||
                   (pVVar20 = self->_gameManager->_stage,
                   pVVar20 == NULL)) goto LAB_06f66abc;
                iVar6 = Stage__get_DestructibleType(pVVar20,NULL);
                pos = float2__op_Implicit(v,NULL);
                item = Stage__MakeDestructible(pVVar20,iVar6,pos,NULL);
                lVar13 = _MI_List_Destructible__Add__;
                pLVar18 = self->m_newDestructibles;
                if (pLVar18 == NULL) goto LAB_06f66abc;
                pAVar21 = pLVar18->_items;
                pLVar18->_version = pLVar18->_version + 1;
                if (pAVar21 == NULL)
                goto LAB_06f66abc;
                uVar2 = pLVar18->_size;
                if (uVar2 < (uint)pAVar21->length) {
                  pLVar18->_size = uVar2 + 1;
                  pAVar21->items[(int)uVar2] = item;
                }
                else {
                  List_object___AddWithResize
                            (pLVar18,item,
                             *(void **)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                }
                iVar17 = iVar17 + -1;
              } while (iVar17 != 0);
              if (0 < iVar23) {
                iVar17 = 0;
                do {
                  pvVar8 = (void *)object_new(___c__DisplayClass289_4_TypeInfo);
                  Object___ctor(pvVar8,NULL);
                  func_0x07bc5c80((6.2831855 / (float)iVar23) * (float)iVar17,&fStack_cc,&fStack_d0)
                  ;
                  fVar4 = fStack_cc;
                  fVar26 = fStack_d0;
                  if ((self->m_newDestructibles == NULL
                      ) || (pvVar14 = List_object___get_Item
                                                (self->m_newDestructibles,iVar17,
                                                 _MI_List_Destructible__get_Item__),
                           pvVar8 == NULL)) goto LAB_06f66abc;
                  puVar24 = (undefined8 *)((long)pvVar8 + 0x10);
                  *puVar24 = pvVar14;
                  if (((UnityEngine_Component *)*puVar24 == NULL) ||
                     (pUVar12 = Component__get_transform
                                          ((UnityEngine_Component *)*puVar24,NULL),
                     pUVar12 == NULL)) goto LAB_06f66abc;
                  value.x = fVar27 + fVar4 * 1.25 * 4.0;
                  value.y = fVar28 - fVar26 * 1.25 * 4.0;
                  value.z = 0.0;
                  Transform__set_position(pUVar12,value,NULL);
                  if ((Destructible *)*puVar24 ==
                      NULL) goto LAB_06f66abc;
                  Destructible__UpdateLightPosition
                            ((Destructible *)*puVar24,NULL);
                  pVVar10 = (PhaserTweens_TweenConfig *)
                            object_new(TweenConfig_TypeInfo);
                  TweenConfig___ctor(pVVar10,NULL);
                  pAVar11 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
                  if (((UnityEngine_Component *)*puVar24 == NULL) ||
                     (pUVar12 = Component__get_transform
                                          ((UnityEngine_Component *)*puVar24,NULL),
                     pAVar11 == NULL)) goto LAB_06f66abc;
                  if ((pUVar12 != NULL) &&
                     (lVar13 = func_0x03688228(pUVar12,*(undefined8 *)(*(long *)pAVar11 + 0x40)),
                     lVar13 == 0)) {
LAB_06f66ac4:
                    uVar16 = func_0x03688374();
                    throw_exc(uVar16,0);
                  }
                  if (pAVar11->length == 0) {
LAB_06f66ac0:
                    throw_range();
                  }
                  pAVar11->items[0] = pUVar12;
                  if (pVVar10 == NULL)
                  goto LAB_06f66abc;
                  pVVar10->targets = pAVar11;
                  NStack_98.hasValue = false;
                  NStack_98._1_3_ = 0;
                  NStack_98.value = 0.0;
                  Nullable_float____ctor
                            ((Nullable_float)&NStack_98,fVar27 + fVar4 * 1.25,
                             _MI_Nullable_float___ctor__);
                  pvVar14 = _MI_Nullable_float___ctor__;
                  NStack_a8.hasValue = false;
                  NStack_a8._1_3_ = 0;
                  NStack_a8.value = 0.0;
                  pVVar10->x = NStack_98;
                  Nullable_float____ctor((Nullable_float)&NStack_a8,fVar28 - fVar26 * 1.25,pvVar14);
                  pVVar10->duration = 500.0;
                  pVVar10->ease = 4;
                  pVVar10->y = NStack_a8;
                  if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
                  }
                  pvVar14 = Tweens__Stagger(100.0,(
                                                  PhaserTweens_StaggerConfig
                                                  *)0x0,NULL);
                  pVVar10->staggerDelay = pvVar14;
                  pDVar15 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                  TweenCallback___ctor
                            (pDVar15,pvVar8,
                             (int)_MI___c__DisplayClass289_4__GatherStageItemsInCircle_b__8__,
                             NULL);
                  pVVar10->onUpdate = pDVar15;
                  Tweens__Add(pVVar10,NULL);
                  iVar17 = iVar17 + 1;
                } while (iVar23 != iVar17);
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_06f66abc:
  throw_null();
}
//@@ 06f66af8 VampireSurvivors.Framework.ArcanaManager$$GetBonusPAmount
float ArcanaManager__GetBonusPAmount
                (ArcanaManager *self,
                Weapon *weapon,void *a2)
{
  if (self->HasDracothian != false) {
    if (weapon == NULL) {
      throw_null();
    }
    if (weapon->Level == 1) {
      return 3.0;
    }
  }
  return 0.0;
}
