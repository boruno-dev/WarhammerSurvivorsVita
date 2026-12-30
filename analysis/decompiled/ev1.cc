//@@ 0767035c VampireSurvivors.Objects.Stage$$get_SpawnedTimeStoppableInstances
void * Stage__get_SpawnedTimeStoppableInstances(Stage *self,void *a1)
{
  return self->_spawnedTimeStoppableInstances;
}
//@@ 07670424 VampireSurvivors.Objects.Stage$$get_SpawnOuterRect
UnityEngine_Rect Stage__get_SpawnOuterRect(Stage *self,void *a1)
{
  return self->_spawnOuterRect;
}
//@@ 07670530 VampireSurvivors.Objects.Stage$$get_StopCheckingMinutes
bool Stage__get_StopCheckingMinutes(Stage *self,void *a1)
{
  return self->StopCheckingMinutes;
}
//@@ 07670548 VampireSurvivors.Objects.Stage$$set_StopSpawningBosses
void Stage__set_StopSpawningBosses(Stage *self,bool value,void *a2)
{
  self->StopSpawningBosses = value;
  return;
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
//@@ 07679df8 VampireSurvivors.Objects.Stage$$SetSpawnType
void Stage__SetSpawnType(Stage *self,int type,void *a2)
{
  self->_spawnType = type;
  return;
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
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector2 pos;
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
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector2 spawnPoint;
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
//@@ 0768d2f0 VampireSurvivors.Objects.StageEventManager$$TriggerSwitchEvent
bool StageEventManager__TriggerSwitchEvent
               (StageEventManager *self,int eventType,Nullable_float chance
               ,Nullable_float duration,int moreX,void *moreY,float moreZ,bool fromTrisection,
               Nullable_float angle,Nullable_float warningDuration,void *a10)
{
  Nullable_float duration_00;
  bool bVar1;
  int iVar2;
  StageEventManager *self_00;
  StageEventManager *extraout_x0;
  System_String *pSVar3;
  int *piVar4;
  void *extraout_x1;
  Nullable_float extraout_x1_00;
  Nullable_float extraout_x1_01;
  Nullable_float extraout_x1_02;
  Nullable_float duration_01;
  void *pvVar5;
  void *pvVar6;
  void *a4;
  void *a8;
  CharacterController *pVVar7;
  float extraout_s0;
  float extraout_s0_00;
  float fVar8;
  float fVar9;
  System_Enum SStack_98;
  undefined8 uStack_90;
  int iStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  Nullable_float NStack_48;
  pvVar6 = (void *)(ulong)(uint)moreX;
  pvVar5 = (void *)(ulong)(uint)eventType;
  a4 = pvVar6;
  a8 = moreY;
  NStack_48 = duration;
  if ((bRam000000000864fa9e & 1) == 0) {
    bRam000000000864fa9e = 1;
    pvVar5 = extraout_x1;
  }
  if (eventType < 0x19) {
    if (eventType == 4) {
      StageEventManager__PlayEraseEnemies(self,pvVar5);
      return true;
    }
    if (eventType != 0xb) {
LAB_0768d400:
      if (self->_ourStage == NULL) goto LAB_0768df7c;
      iVar2 = Stage__get_EnemiesCount(self->_ourStage,NULL);
      if (499 < iVar2) {
        return false;
      }
    }
  }
  else {
    if (eventType == 0x19) {
      StageEventManager__PlayCycleComplete(self,pvVar5);
      return true;
    }
    if (eventType != 0x3d) goto LAB_0768d400;
  }
  if (self->_gameSessionData == NULL) {
LAB_0768df7c:
    throw_null();
  }
  pVVar7 = self->_gameSessionData->ActiveCharacter;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  pvVar5 = NULL;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar7,NULL,NULL);
  self_00 = (StageEventManager *)(ulong)bVar1;
  fVar9 = 1.0;
  duration_01 = extraout_x1_00;
  fVar8 = extraout_s0;
  if (bVar1) {
    if ((self->_gameSessionData == NULL) ||
       (pVVar7 = self->_gameSessionData->ActiveCharacter,
       pVVar7 == NULL)) goto LAB_0768df7c;
    self_00 = (StageEventManager *)
              (*pVVar7->klass->vt_PLuck)(pVVar7,pVVar7->klass->mi_PLuck);
    duration_01 = extraout_x1_01;
    fVar8 = extraout_s0_00;
    fVar9 = extraout_s0_00;
  }
  if ((((ulong)chance & 0xff) != 0) && (0.0 < chance.value)) {
    fVar8 = Random__get_value(NULL);
    SStack_98.klass = NULL;
    Nullable_float____ctor
              ((Nullable_float)&SStack_98,(1.0 / fVar9) * chance.value,_MI_Nullable_float___ctor__);
    fVar8 = fVar8 * 100.0;
    self_00 = extraout_x0;
    duration_01 = extraout_x1_02;
    if (((float)((ulong)SStack_98.klass >> 0x20) < fVar8) && (((ulong)SStack_98.klass & 0xff) != 0))
    {
      return false;
    }
  }
  duration_00 = NStack_48;
  if (0x1fd < eventType) {
    if (eventType < 0x2bd) {
      if (eventType == 600) {
        StageEventManager__VizzikRatHorde(self,NStack_48,moreX,moreZ,(void *)duration);
        return true;
      }
      if (eventType == 0x259) {
        StageEventManager__PlayRattlingGun(self,NStack_48,moreX,fVar8,(void *)duration);
        return true;
      }
      if (eventType == 700) {
        if (NStack_48.hasValue == false) {
          Nullable_float____ctor((Nullable_float)&NStack_48,10000.0,_MI_Nullable_float___ctor__);
        }
        fVar8 = Nullable_float___get_Value
                          ((Nullable_float)&NStack_48,_MI_Nullable_float__get_Value__);
        iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1391,pvVar5);
        StageEventManager__GenerateAngledEnemySwarm
                  (self,fVar8,moreX,iVar2,0.9,500.0,angle,warningDuration,a8);
        return true;
      }
LAB_0768ddd8:
      SStack_98.klass = _StageEventType_TypeInfo;
      uStack_90 = 0xffffffffffffffff;
      iStack_88 = eventType;
      pSVar3 = Enum__ToString(&SStack_98,NULL);
      pSVar3 = String__Concat(_STR__StageEvent__,pSVar3,_STR___has_not_been_implemented_yet__,
                              NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogWarning(pSVar3,NULL);
      return true;
    }
    if (0x2be < eventType) {
      if (eventType == 0x2bf) {
        iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1391,pvVar5);
        StageEventManager__PlayCircle(self,duration_00,moreX,iVar2,moreZ,true,a8);
        return true;
      }
      if (eventType == 0x2c0) {
        iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1391,pvVar5);
        StageEventManager__PlayGenericMedusaWall(self,duration_00,moreX,iVar2,moreZ,true,a8);
        return true;
      }
      goto LAB_0768ddd8;
    }
    if (eventType != 0x2bd) {
      if (eventType == 0x2be) {
        iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1391,pvVar5);
        StageEventManager__PlayGenericMedusaWall(self,duration_00,moreX,iVar2,moreZ,false,a8);
        return true;
      }
      goto LAB_0768ddd8;
    }
    iVar2 = 0x1391;
code_r0x0768d6d4:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,iVar2,pvVar5);
    goto code_r0x0768d6ec;
  }
  switch((void *)(ulong)(uint)eventType) {
  case NULL:
    moreZ = 0.9;
    moreX = 100;
    iVar2 = 0x10;
    goto code_r0x0768d6ec;
  case (void *)0x1:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x72,pvVar5);
    func_0x076905d4(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x2:
    func_0x07690798(self,NStack_48);
    break;
  case (void *)0x3:
    func_0x07690874(self,NStack_48);
    break;
  case (void *)0x4:
  case (void *)0x19:
  case (void *)0x23:
  case (void *)0x39:
  case (void *)0x3a:
  case (void *)0x3b:
    goto LAB_0768ddd8;
  case (void *)0x5:
  case (void *)0xf:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1c,pvVar5);
    func_0x07690950(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x6:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1c,pvVar5);
    func_0x07690cb0(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x7:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x24,pvVar5);
    func_0x0769142c(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x8:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x27,pvVar5);
    func_0x07691088(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x9:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x75,pvVar5);
    func_0x07691518(moreZ,self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0xa:
    func_0x076918d8(self,NStack_48,pvVar6);
    break;
  case (void *)0xb:
    func_0x0768fd04(self,NStack_48,pvVar6);
    break;
  case (void *)0xc:
    func_0x0769031c(self,NStack_48,fromTrisection);
    break;
  case (void *)0xd:
    func_0x076919bc(self,NStack_48,pvVar6);
    break;
  case (void *)0xe:
    func_0x07691aa0(self,NStack_48,pvVar6);
    break;
  case (void *)0x10:
    func_0x07691b84(self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x11:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x5a,pvVar5);
    func_0x07691c88(moreZ,self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x12:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x2a,pvVar5);
    func_0x0769238c(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x13:
    StageEventManager__ConvertToEnemyType(moreY,0x5c,pvVar5);
    func_0x07691fe0((float)moreX,self,duration_00);
    break;
  case (void *)0x14:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x55,pvVar5);
    func_0x07692778(moreZ,self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x15:
    moreZ = 0.7;
    iVar2 = 0x56;
code_r0x0768d6ec:
    StageEventManager__PlayCircle(self,duration_00,moreX,iVar2,moreZ,false,a8);
    break;
  case (void *)0x16:
    func_0x07692cfc(self,NStack_48,pvVar6);
    break;
  case (void *)0x17:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x4f,pvVar5);
    StageEventManager__PlaySkeletonSwarm(self,duration_00,moreX,iVar2,a4);
    break;
  case (void *)0x18:
  case (void *)0x34:
    if (*(int *)&Convert_TypeInfo->field_0xe4 == 0) {
    }
    func_0x05ab0b64(moreY,0);
    break;
  case (void *)0x1a:
    func_0x076940c4();
    break;
  case (void *)0x1b:
    func_0x07694174(self);
    break;
  case (void *)0x1c:
    func_0x076941d0();
    break;
  case (void *)0x1d:
    func_0x076942f8();
    break;
  case (void *)0x1e:
    func_0x076945bc();
    break;
  case (void *)0x1f:
    func_0x07694de0();
    break;
  case (void *)0x20:
    func_0x07694e40();
    break;
  case (void *)0x21:
    func_0x07694f10();
    break;
  case (void *)0x22:
  case (void *)0x29:
  case (void *)0x2b:
    break;
  case (void *)0x24:
    func_0x076950b4();
    break;
  case (void *)0x25:
    func_0x076951b0();
    break;
  case (void *)0x26:
    func_0x07695570();
    break;
  case (void *)0x27:
    func_0x0769597c();
    break;
  case (void *)0x28:
    func_0x07695c6c();
    break;
  case (void *)0x2a:
    func_0x07695e7c();
    break;
  case (void *)0x2c:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x11e,pvVar5);
    func_0x07692ed4(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x2d:
    iVar2 = 0x146;
    goto code_r0x0768d6d4;
  case (void *)0x2e:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x14f,pvVar5);
    func_0x0769321c(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x2f:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x151,pvVar5);
    SStack_98.klass = NULL;
    Nullable_Int32Enum____ctor((Nullable_int)&SStack_98,iVar2,_MI_Nullable_EnemyType___ctor__);
    func_0x076934d4(self,duration_00,pvVar6,SStack_98.klass);
    break;
  case (void *)0x30:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x151,pvVar5);
    SStack_98.klass = NULL;
    Nullable_Int32Enum____ctor((Nullable_int)&SStack_98,iVar2,_MI_Nullable_EnemyType___ctor__);
    func_0x076936f0(self,duration_00,pvVar6,SStack_98.klass);
    break;
  case (void *)0x31:
    SStack_98.klass = NULL;
    Nullable_float____ctor((Nullable_float)&SStack_98,(float)moreX,_MI_Nullable_float___ctor__);
    uStack_78 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_78,moreZ,_MI_Nullable_float___ctor__);
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x151,pvVar5);
    uStack_80 = 0;
    Nullable_Int32Enum____ctor((Nullable_int)&uStack_80,iVar2,_MI_Nullable_EnemyType___ctor__);
    func_0x0768f2a4(self,duration_00,SStack_98.klass,uStack_78,uStack_80);
    break;
  case (void *)0x32:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x151,pvVar5);
    SStack_98.klass = NULL;
    Nullable_Int32Enum____ctor((Nullable_int)&SStack_98,iVar2,_MI_Nullable_EnemyType___ctor__);
    func_0x0768ec68(self,duration_00);
    break;
  case (void *)0x33:
    func_0x07690014(self,NStack_48,pvVar6);
    break;
  case (void *)0x35:
    func_0x076938f0(moreZ,self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x36:
    func_0x07693a6c(moreZ,self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x37:
    func_0x07696060(moreZ,self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x38:
    func_0x07693d88(self);
    break;
  case (void *)0x3c:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x72,pvVar5);
    func_0x0768f9e8(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x3d:
    func_0x07693ec4(moreZ,self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x3e:
    func_0x0769633c(self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x3f:
    func_0x07693c0c(moreZ,self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x40:
    StageEventManager__PlayGenericBoss(self,moreY,pvVar5);
    break;
  default:
    if (eventType < 0x1f9) {
      if (eventType < 0x1f6) {
        if (eventType == 500) {
          SStack_98.klass._0_4_ = 0x1391;
          pvVar5 = (void *)func_0x0368822c(_EnemyType_TypeInfo,&SStack_98);
          StageEventManager__PlayRipperSwarm(self,duration_00,moreX,pvVar5,a4);
          return true;
        }
        if (eventType == 0x1f5) {
          StageEventManager__GhazghkullWaaaghBoyz(self_00,duration_01,moreX,(void *)duration);
          return true;
        }
        goto LAB_0768ddd8;
      }
      if (eventType == 0x1f6) {
        if (NStack_48.hasValue == false) {
          fVar8 = 10000.0;
          Nullable_float____ctor((Nullable_float)&NStack_48,10000.0,_MI_Nullable_float___ctor__);
        }
        else {
          fVar8 = NStack_48.value;
        }
        piVar4 = (int *)func_0x0323cd64(moreY,uRam0000000008653270);
        StageEventManager__UncleanOneSummonSwarm(self,fVar8,moreX,*piVar4,(void *)duration);
        return true;
      }
      if (eventType == 0x1f7) {
        iVar2 = 0x1477;
      }
      else {
        if (eventType != 0x1f8) goto LAB_0768ddd8;
        iVar2 = 0x1478;
      }
    }
    else if (eventType < 0x1fb) {
      if (eventType == 0x1f9) {
        iVar2 = 0x1479;
      }
      else {
        if (eventType != 0x1fa) goto LAB_0768ddd8;
        iVar2 = 0x147a;
      }
    }
    else if (eventType == 0x1fb) {
      iVar2 = 0x147b;
    }
    else {
      if (eventType != 0x1fc) {
        if (eventType == 0x1fd) {
          StageEventManager__GretchinSwarm(self,NStack_48,moreX,0.9,500.0,(void *)duration);
          return true;
        }
        goto LAB_0768ddd8;
      }
      iVar2 = 0x147c;
    }
    StageEventManager__GenerateEnemySwarm(self,NStack_48,moreX,iVar2,0.9,500.0,a4);
  }
  return true;
}
//@@ 07697f7c VampireSurvivors.Objects.StageEventManager$$GenerateEnemyWall
void StageEventManager__GenerateEnemyWall
               (StageEventManager *self,float duration,int count,
               int enemyType,float moreZ,float radiusMul,float rndDiv,bool safe,void *a8)
{
  int iVar1;
  uint uVar2;
  float fVar3;
  long lVar4;
  bool bVar5;
  void *self_00;
  void *pvVar6;
  CharacterController *self_01;
  UnityEngine_Transform *self_02;
  Stage *self_03;
  UnityEngine_GameObject *self_04;
  EnemyController *self_05;
  System_Action *self_06;
  GameSessionData *pVVar7;
  long lVar8;
  undefined8 *puVar9;
  UnityEngine_Camera *camera;
  float fVar10;
  UnityEngine_Vector2 spawnPos;
  undefined4 in_register_00005024;
  undefined4 in_register_00005044;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector2 spawnPoint;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  UnityEngine_Bounds UStack_88;
  self_00 = (void *)object_new(___c__DisplayClass49_0_TypeInfo);
  __c__DisplayClass49_0___ctor(self_00,NULL);
  fVar10 = Random__get_value(NULL);
  pvVar6 = (void *)object_new(_List_EnemyController__TypeInfo);
  List_object____ctor(pvVar6,_MI_List_EnemyController___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = pvVar6;
    pVVar7 = self->_gameSessionData;
    iVar1 = StageEventManager_TypeInfo->statics->RandomEventId + 1;
    StageEventManager_TypeInfo->statics->RandomEventId = iVar1;
    *(int *)((long)self_00 + 0x18) = iVar1;
    if (((pVVar7 != NULL) &&
        (self_01 = pVVar7->ActiveCharacter,
        self_01 != NULL)) &&
       (self_02 = Component__get_transform((UnityEngine_Component *)self_01,NULL),
       self_02 != NULL)) {
      UVar11 = Transform__get_position(self_02,NULL);
      camera = self->_mainCamera;
      if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init(UVar11.x,CONCAT44(in_register_00005024,UVar11.y),
                      CONCAT44(in_register_00005044,UVar11.z));
      }
      CameraExtensions__OrthographicBounds(&UStack_88,camera,NULL);
      if (0 < count) {
        fVar3 = (float)count;
        fVar10 = fVar10 * 6.2831855;
        do {
          func_0x07bc5c80(fVar10,auStack_8c,auStack_90);
          self_03 = self->_ourStage;
          spawnPos.x = UVar11.x +
                       (UStack_88.m_Extents.x + UStack_88.m_Extents.x) * moreZ *
                       (float)_auStack_90 * radiusMul;
          spawnPos.y = UVar11.y +
                       (UStack_88.m_Extents.y + UStack_88.m_Extents.y) * moreZ *
                       (float)((ulong)_auStack_90 >> 0x20) * radiusMul;
          if (safe) {
            if (self_03 == NULL) goto LAB_076982f4;
            if (self_03->_hasTileSet == false) goto LAB_076981dc;
            if (self_03->_tilingTileset == NULL)
            goto LAB_076982f4;
            spawnPoint.y = spawnPos.y;
            spawnPoint.x = spawnPos.x;
            bVar5 = TilingTileset__IsPointWithinSafeSpawnArea
                              (self_03->_tilingTileset,spawnPoint,-1,NULL);
            if (bVar5) {
              self_03 = self->_ourStage;
              goto LAB_076981d8;
            }
          }
          else {
LAB_076981d8:
            if (self_03 == NULL) goto LAB_076982f4;
LAB_076981dc:
            self_04 = Stage__SpawnEnemy(self_03,enemyType,spawnPos,NULL);
            if ((self_04 == NULL) ||
               (self_05 = GameObject__GetComponent_object_
                                    (self_04,_MI_GetComponent_EnemyController___),
               self_05 == NULL))
            goto LAB_076982f4;
            EnemyController__set_StageEventId(self_05,*(int *)((long)self_00 + 0x18),NULL);
            pvVar6 = *(void **)((long)self_00 + 0x10);
            self_05->IsCullable = false;
            lVar4 = _MI_List_EnemyController__Add__;
            if (pvVar6 == NULL) goto LAB_076982f4;
            lVar8 = *(long *)((long)pvVar6 + 0x10);
            *(int *)((long)pvVar6 + 0x1c) = *(int *)((long)pvVar6 + 0x1c) + 1;
            if (lVar8 == 0) goto LAB_076982f4;
            uVar2 = *(uint *)((long)pvVar6 + 0x18);
            if (uVar2 < *(uint *)(lVar8 + 0x18)) {
              *(uint *)((long)pvVar6 + 0x18) = uVar2 + 1;
              puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
              *puVar9 = self_05;
            }
            else {
              List_object___AddWithResize
                        (pvVar6,self_05,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70)
                        );
            }
          }
          fVar10 = 3.1415927 / (fVar3 / 2.0) + fVar10;
          count = count + -1;
        } while (count != 0);
      }
      self_06 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_06,self_00,(int)_MI___c__DisplayClass49_0__GenerateEnemyWall_b__0__,
                    NULL);
      TimerHelper__RegisterMillis
                (duration,self_06,NULL,false,false,NULL,0,
                 NULL);
      return;
    }
  }
LAB_076982f4:
  throw_null();
}
//@@ 07696428 VampireSurvivors.Objects.StageEventManager$$PlayGenericBoss
void StageEventManager__PlayGenericBoss
               (StageEventManager *self,void *moreY,void *a2)
{
  int enemyType;
  enemyType = StageEventManager__ConvertToEnemyType(moreY,6,a2);
  StageEventManager__GenerateBoss(self,enemyType,a2);
  return;
}
//@@ 07692de0 VampireSurvivors.Objects.StageEventManager$$PlaySkeletonSwarm
void StageEventManager__PlaySkeletonSwarm
               (StageEventManager *self,Nullable_float duration,int moreX,
               int moreY,void *a4)
{
  float value;
  Nullable_float NStack_48;
  Nullable_float NStack_38;
  NStack_38 = duration;
  if (((ulong)duration & 0xff) == 0) {
    Nullable_float____ctor((Nullable_float)&NStack_38,10000.0,_MI_Nullable_float___ctor__);
  }
  value = Nullable_float___get_Value((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__);
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_48,value,_MI_Nullable_float___ctor__);
  StageEventManager__GenerateEnemySwarm(self,NStack_48,moreX,moreY,0.9,500.0,a4);
  return;
}
//@@ 076974d4 VampireSurvivors.Objects.StageEventManager$$GretchinSwarm
void StageEventManager__GretchinSwarm
               (StageEventManager *self,Nullable_float duration,int count,
               float moreZ,float rndDiv,void *a5)
{
  int iVar1;
  undefined8 uVar2;
  CameraExtensions_c *pVVar3;
  void *self_00;
  void *self_01;
  GameManager *self_02;
  PhaserScene *pPVar4;
  System_Action *self_03;
  UnityEngine_Camera *camera;
  Nullable_float self_04;
  float fVar5;
  UnityEngine_Bounds UStack_78;
  self_00 = (void *)object_new(___c__DisplayClass127_0_TypeInfo);
  __c__DisplayClass127_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(float *)((long)self_00 + 0x40) = moreZ;
    *(float *)((long)self_00 + 0x44) = rndDiv;
    *(undefined8 *)((long)self_00 + 0x48) = self;
    self_04 = (Nullable_float)((long)self_00 + 0x50);
    *(Nullable_float *)self_04 = duration;
    fVar5 = Random__get_value(NULL);
    uVar2 = _List_EnemyController__TypeInfo;
    *(float *)((long)self_00 + 0x24) = fVar5 * 6.2831855;
    self_01 = (void *)object_new(uVar2);
    List_object____ctor(self_01,_MI_List_EnemyController___ctor__);
    *(undefined8 *)((long)self_00 + 0x10) = self_01;
    self_02 = GM_TypeInfo->statics->Core;
    iVar1 = StageEventManager_TypeInfo->statics->RandomEventId + 1;
    StageEventManager_TypeInfo->statics->RandomEventId = iVar1;
    *(int *)((long)self_00 + 0x18) = iVar1;
    if (((self_02 != NULL) &&
        (pPVar4 = GameManager__get_scene(self_02,NULL), pVVar3 = CameraExtensions_TypeInfo,
        pPVar4 != NULL)) && (pPVar4->_renderer != NULL)) {
      *(undefined8 *)((long)self_00 + 0x1c) = *(undefined8 *)(pPVar4->_renderer + 0x34);
      camera = self->_mainCamera;
      if (*(int *)&pVVar3->field_0xe4 == 0) {
      }
      CameraExtensions__OrthographicBounds(&UStack_78,camera,NULL);
      *(undefined8 *)((long)self_00 + 0x30) = UStack_78._8_8_;
      *(undefined8 *)((long)self_00 + 0x28) = UStack_78.m_Center._0_8_;
      *(undefined8 *)((long)self_00 + 0x38) = UStack_78.m_Extents._4_8_;
      __c__DisplayClass127_0___GretchinSwarm_g__Spawn_2(self_00,0x13db,NULL);
      if (0 < count) {
        do {
          __c__DisplayClass127_0___GretchinSwarm_g__Spawn_2(self_00,0x13be,NULL);
          count = count + -1;
        } while (count != 0);
      }
      if (*(char *)self_04 != '\0') {
        fVar5 = Nullable_float___get_Value(self_04,_MI_Nullable_float__get_Value__);
        self_03 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_03,self_00,(int)_MI___c__DisplayClass127_0__GretchinSwarm_b__0__,
                      NULL);
        TimerHelper__RegisterMillis
                  (fVar5,self_03,NULL,false,false,NULL,0,
                   NULL);
      }
      return;
    }
  }
  throw_null();
}
