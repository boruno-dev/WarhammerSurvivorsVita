//@@ 076703ac VampireSurvivors.Objects.Stage$$get_SpawnType
int Stage__get_SpawnType(Stage *self,void *a1)
{
  return self->_spawnType;
}
//@@ 07670438 VampireSurvivors.Objects.Stage$$get_SpawnInnerRect
UnityEngine_Rect Stage__get_SpawnInnerRect(Stage *self,void *a1)
{
  return self->_spawnInnerRect;
}
//@@ 07670538 VampireSurvivors.Objects.Stage$$set_StopCheckingMinutes
void Stage__set_StopCheckingMinutes(Stage *self,bool value,void *a2)
{
  self->StopCheckingMinutes = value;
  return;
}
//@@ 07670a48 VampireSurvivors.Objects.Stage$$get_CurrentMinute
int Stage__get_CurrentMinute(Stage *self,void *a1)
{
  return self->_currentMinute;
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
                 self->EnemyHealthMultiplier + *(float *)(pVVar7->CoopConfig + 0x4c);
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
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector2 pos;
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
//@@ 07682bfc VampireSurvivors.Objects.Stage$$SpawnDestructibleWallsCheck
void Stage__SpawnDestructibleWallsCheck(Stage *self,void *a1)
{
  int _propType;
  void *in_x3;
  _propType = Stage__get_DestructibleType(self,a1);
  Stage__SpawnChosenDestructibleWallsCheck(self,_propType,false,in_x3);
  return;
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
//@@ 076856e8 VampireSurvivors.Objects.Stage$$SpawnOneUnitOutOfSight
UnityEngine_GameObject *
Stage__SpawnOneUnitOutOfSight(Stage *self,int poolName,void *a2)
{
  CharacterController *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_GameObject *pUVar1;
  void *a2_00;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector2 spawnPos;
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
//@@ 0768cf00 VampireSurvivors.Objects.StageEventManager$$TriggerEvent
bool StageEventManager__TriggerEvent
               (StageEventManager *self,
               Event *stageDataEvent,bool fromTrisection,void *a3)
{
  bool bVar1;
  int iVar2;
  void *self_00;
  GameManager *pVVar3;
  long *args;
  long lVar4;
  void *arg1;
  void *arg2;
  System_Action *self_01;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  System_String *pSVar8;
  void *arg0;
  float duration;
  void *in_stack_ffffffffffffffb8;
  int iStack_38;
  float fStack_34;
  self_00 = (void *)object_new(___c__DisplayClass35_0_TypeInfo);
  __c__DisplayClass35_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    plVar7 = (long *)((long)self_00 + 0x18);
    *plVar7 = (long)stageDataEvent;
    *(bool *)((long)self_00 + 0x24) = fromTrisection;
    if (self->_stageEventsDisabled != false) {
      return true;
    }
    pVVar3 = GM_TypeInfo->statics->Core;
    if (pVVar3 != NULL) {
      iVar2 = GameManager__get_PlayerCount(pVVar3,NULL);
      lVar6 = *plVar7;
      if (lVar6 != 0) {
        if (iVar2 < *(int *)(lVar6 + 0x4c)) {
          args = (long *)func_0x03688194(_object___TypeInfo,3);
          if ((*plVar7 != 0) && (args != NULL)) {
            lVar6 = *(long *)(*plVar7 + 0x10);
            if ((lVar6 != 0) &&
               (lVar4 = func_0x03688228(lVar6,*(undefined8 *)(*args + 0x40)), lVar4 == 0)) {
LAB_0768d2e4:
              uVar5 = func_0x03688374();
              throw_exc(uVar5,0);
            }
            if ((int)args[3] != 0) {
              args[4] = lVar6;
              pVVar3 = GM_TypeInfo->statics->Core;
              if (pVVar3 == NULL) goto LAB_0768d2dc;
              fStack_34 = (float)GameManager__get_PlayerCount(pVVar3,NULL);
              lVar6 = func_0x0368822c(uRam0000000008653270,&fStack_34);
              if ((lVar6 != 0) &&
                 (lVar4 = func_0x03688228(lVar6,*(undefined8 *)(*args + 0x40)), lVar4 == 0))
              goto LAB_0768d2e4;
              if ((*(uint *)(args + 3) & 0xfffffffe) != 0) {
                args[5] = lVar6;
                if (*plVar7 == 0) goto LAB_0768d2dc;
                iStack_38 = *(int *)(*plVar7 + 0x4c);
                lVar6 = func_0x0368822c(uRam0000000008653270,&iStack_38);
                if ((lVar6 != 0) &&
                   (lVar4 = func_0x03688228(lVar6,*(undefined8 *)(*args + 0x40)), lVar4 == 0))
                goto LAB_0768d2e4;
                if (2 < *(uint *)(args + 3)) {
                  args[6] = lVar6;
                  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                  }
                  Debug__LogFormat(_STR__Stage_Data_Event__0__skipped_because_pl,args,NULL);
                  return false;
                }
              }
            }
            throw_range();
          }
        }
        else {
          pSVar8 = *(System_String **)(lVar6 + 0x10);
          iVar2 = Enum__Parse_Int32Enum_(pSVar8,_MI_Parse_StageEventType___);
          lVar6 = *(long *)((long)self_00 + 0x18);
          *(int *)((long)self_00 + 0x20) = iVar2;
          if (lVar6 != 0) {
            duration = *(float *)(lVar6 + 0x18);
            if (0.0 < duration) {
              iVar2 = *(int *)(lVar6 + 0x1c);
              arg0 = *(void **)(lVar6 + 0x10);
              fStack_34 = duration;
              arg1 = (void *)func_0x0368822c(uRam00000000086532a0,&fStack_34);
              iStack_38 = iVar2;
              arg2 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_38);
              pSVar8 = String__Format(_STR__TriggerEvent___Type___0___Delay___1___R,arg0,arg1,arg2,
                                      NULL);
              if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
              }
              Debug__Log(pSVar8,NULL);
              self_01 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(self_01,self_00,(int)_MI___c__DisplayClass35_0__TriggerEvent_b__0__,
                            NULL);
              TimerHelper__RegisterMillis
                        (duration,self_01,NULL,false,false,NULL,
                         iVar2,NULL);
              return false;
            }
            bVar1 = StageEventManager__TriggerSwitchEvent
                              (self,iVar2,*(Nullable_float *)(lVar6 + 0x20),
                               *(Nullable_float *)(lVar6 + 0x28),*(int *)(lVar6 + 0x30),
                               *(void **)(lVar6 + 0x38),*(float *)(lVar6 + 0x40),
                               *(bool *)((long)self_00 + 0x24),*(Nullable_float *)(lVar6 + 0x44),
                               (Nullable_float)0x0,in_stack_ffffffffffffffb8);
            return bVar1;
          }
        }
      }
    }
  }
LAB_0768d2dc:
  throw_null();
}
//@@ 0768e8d4 VampireSurvivors.Objects.StageEventManager$$GenerateEnemySwarm
void StageEventManager__GenerateEnemySwarm
               (StageEventManager *self,Nullable_float duration,int count,
               int enemyType,float moreZ,float rndDiv,void *a6)
{
  int iVar1;
  uint uVar2;
  long lVar3;
  void *self_00;
  void *pvVar4;
  GameManager *self_01;
  PhaserScene *pPVar5;
  EnemyController *self_02;
  System_Action *self_03;
  long lVar6;
  undefined8 *puVar7;
  Stage *self_04;
  UnityEngine_Camera *camera;
  float fVar8;
  undefined8 uVar9;
  UnityEngine_Vector2 spawnPos;
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  UnityEngine_Bounds UStack_a0;
  Nullable_float NStack_88;
  NStack_88 = duration;
  self_00 = (void *)object_new(___c__DisplayClass47_0_TypeInfo);
  __c__DisplayClass47_0___ctor(self_00,NULL);
  fVar8 = Random__get_value(NULL);
  pvVar4 = (void *)object_new(_List_EnemyController__TypeInfo);
  List_object____ctor(pvVar4,_MI_List_EnemyController___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = pvVar4;
    self_01 = GM_TypeInfo->statics->Core;
    iVar1 = StageEventManager_TypeInfo->statics->RandomEventId + 1;
    StageEventManager_TypeInfo->statics->RandomEventId = iVar1;
    *(int *)((long)self_00 + 0x18) = iVar1;
    if (((self_01 != NULL) &&
        (pPVar5 = GameManager__get_scene(self_01,NULL), pPVar5 != NULL)) &&
       (pPVar5->_renderer != NULL)) {
      uVar9 = *(undefined8 *)(pPVar5->_renderer + 0x34);
      camera = self->_mainCamera;
      if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
      }
      CameraExtensions__OrthographicBounds(&UStack_a0,camera,NULL);
      if (0 < count) {
        fVar8 = fVar8 * 6.2831855;
        do {
          self_04 = self->_ourStage;
          if (self_04 == NULL) goto LAB_0768ec64;
          func_0x07bc5c80(fVar8,auStack_a4,auStack_a8);
          spawnPos.x = (float)uVar9 +
                       (UStack_a0.m_Extents.x + UStack_a0.m_Extents.x) * moreZ *
                       (float)_auStack_a8 * 0.8;
          spawnPos.y = (float)((ulong)uVar9 >> 0x20) +
                       (UStack_a0.m_Extents.y + UStack_a0.m_Extents.y) * moreZ *
                       (float)((ulong)_auStack_a8 >> 0x20) * 0.8;
          self_02 = Stage__SpawnEnemy_object_
                              (self_04,enemyType,spawnPos,_MI_SpawnEnemy_EnemyController___);
          if (self_02 == NULL)
          goto LAB_0768ec64;
          EnemyController__set_StageEventId(self_02,*(int *)((long)self_00 + 0x18),NULL);
          pvVar4 = *(void **)((long)self_00 + 0x10);
          self_02->IsCullable = (bool)(duration.hasValue ^ 1);
          lVar3 = _MI_List_EnemyController__Add__;
          if (pvVar4 == NULL) goto LAB_0768ec64;
          lVar6 = *(long *)((long)pvVar4 + 0x10);
          *(int *)((long)pvVar4 + 0x1c) = *(int *)((long)pvVar4 + 0x1c) + 1;
          if (lVar6 == 0) goto LAB_0768ec64;
          uVar2 = *(uint *)((long)pvVar4 + 0x18);
          if (uVar2 < *(uint *)(lVar6 + 0x18)) {
            *(uint *)((long)pvVar4 + 0x18) = uVar2 + 1;
            puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar2 * 8 + 0x20);
            *puVar7 = self_02;
          }
          else {
            List_object___AddWithResize
                      (pvVar4,self_02,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
          }
          fVar8 = 3.1415927 / rndDiv + fVar8;
          count = count + -1;
        } while (count != 0);
      }
      if (((ulong)duration & 0xff) != 0) {
        fVar8 = Nullable_float___get_Value
                          ((Nullable_float)&NStack_88,_MI_Nullable_float__get_Value__);
        self_03 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_03,self_00,(int)_MI___c__DisplayClass47_0__GenerateEnemySwarm_b__0__,
                      NULL);
        TimerHelper__RegisterMillis
                  (fVar8,self_03,NULL,false,false,NULL,0,
                   NULL);
      }
      return;
    }
  }
LAB_0768ec64:
  throw_null();
}
//@@ 076906ac VampireSurvivors.Objects.StageEventManager$$PlayCircle
void StageEventManager__PlayCircle
               (StageEventManager *self,Nullable_float duration,int moreX,
               int moreY,float moreZ,bool safe,void *a6)
{
  void *a8;
  float duration_00;
  float in_s3;
  Nullable_float NStack_48;
  a8 = (void *)(ulong)safe;
  NStack_48 = duration;
  if (((ulong)duration & 0xff) == 0) {
    Nullable_float____ctor((Nullable_float)&NStack_48,60000.0,_MI_Nullable_float___ctor__);
  }
  duration_00 = Nullable_float___get_Value
                          ((Nullable_float)&NStack_48,_MI_Nullable_float__get_Value__);
  StageEventManager__GenerateEnemyWall(self,duration_00,moreX,moreY,moreZ,0.9,in_s3,safe,a8);
  return;
}
//@@ 07691b84 VampireSurvivors.Objects.StageEventManager$$PlayGenericSwarm
void StageEventManager__PlayGenericSwarm
               (StageEventManager *self,Nullable_float duration,int moreX,
               void *moreY,void *a4)
{
  int count;
  int enemyType;
  void *a2;
  float value;
  Nullable_float NStack_48;
  Nullable_float NStack_38;
  a2 = (void *)(ulong)(uint)moreX;
  NStack_38 = duration;
  if (((ulong)duration & 0xff) == 0) {
    Nullable_float____ctor((Nullable_float)&NStack_38,10000.0,_MI_Nullable_float___ctor__);
  }
  count = 0x32;
  if (moreX != 0) {
    count = moreX;
  }
  value = Nullable_float___get_Value((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__);
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_48,value,_MI_Nullable_float___ctor__);
  enemyType = StageEventManager__ConvertToEnemyType(moreY,6,a2);
  StageEventManager__GenerateEnemySwarm(self,NStack_48,count,enemyType,0.9,500.0,a4);
  return;
}
//@@ 0769a2ac VampireSurvivors.Objects.StageEventManager$$SpawnCircleWave
void StageEventManager__SpawnCircleWave
               (StageEventManager *self,int enemyType,int eventID,
               int durationMillis,void *a4)
{
  uint uVar1;
  long lVar2;
  void *self_00;
  GameManager *pVVar3;
  PhaserScene *pPVar4;
  void *pvVar5;
  UnityEngine_GameObject *self_01;
  EnemyController *self_02;
  System_Action *self_03;
  PhaserScene_Renderer *pPVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  Stage *self_04;
  int iVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 spawnPos;
  self_00 = (void *)object_new(___c__DisplayClass104_0_TypeInfo);
  __c__DisplayClass104_0___ctor(self_00,NULL);
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((((pVVar3 != NULL) &&
       (pPVar4 = GameManager__get_scene(pVVar3,NULL), pPVar4 != NULL)) &&
      (pPVar6 = pPVar4->_renderer, pPVar6 != NULL)) &&
     (pVVar3 = GM_TypeInfo->statics->Core, pVVar3 != NULL))
  {
    fVar15 = *(float *)(pPVar6 + 0x34);
    fVar16 = *(float *)(pPVar6 + 0x38);
    pPVar4 = GameManager__get_scene(pVVar3,NULL);
    if (((pPVar4 != NULL) && (pPVar4->_renderer != NULL)) &&
       (pVVar3 = GM_TypeInfo->statics->Core, pVVar3 != NULL
       )) {
      fVar14 = *(float *)(pPVar4->_renderer + 0x10);
      pPVar4 = GameManager__get_scene(pVVar3,NULL);
      if ((pPVar4 != NULL) && (pPVar4->_renderer != NULL)) {
        fVar14 = fVar14 * 0.6;
        fVar11 = *(float *)(pPVar4->_renderer + 0x14) * 0.6;
        if (fVar14 <= fVar11) {
          fVar14 = fVar11;
        }
        pvVar5 = (void *)object_new(_List_EnemyController__TypeInfo);
        List_object____ctor(pvVar5,_MI_List_EnemyController___ctor__);
        if (self_00 != NULL) {
          puVar9 = (undefined8 *)((long)self_00 + 0x10);
          *puVar9 = pvVar5;
          iVar10 = 0;
          while( true ) {
            if (cRam00000000086360f5 == '\0') {
              cRam00000000086360f5 = '\x01';
            }
            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            }
            dVar12 = (double)func_0x07bc5d40((double)((float)iVar10 * 0.20943952));
            if (cRam00000000086360f6 == '\0') {
              cRam00000000086360f6 = '\x01';
            }
            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            }
            dVar13 = (double)func_0x07bc5d30((double)((float)iVar10 * 0.20943952));
            self_04 = self->_ourStage;
            v.x = fVar15 + fVar14 * (float)dVar12;
            v.y = fVar16 + fVar14 * (float)dVar13;
            spawnPos = float2__op_Implicit(v,NULL);
            if (((self_04 == NULL) ||
                (self_01 = Stage__SpawnEnemy(self_04,enemyType,spawnPos,NULL),
                self_01 == NULL)) ||
               (self_02 = GameObject__GetComponent_object_
                                    (self_01,_MI_GetComponent_EnemyController___),
               self_02 == NULL)) break;
            EnemyController__set_StageEventId(self_02,eventID,NULL);
            pvVar5 = (void *)*puVar9;
            self_02->IsCullable = false;
            lVar2 = _MI_List_EnemyController__Add__;
            if (pvVar5 == NULL) break;
            lVar7 = *(long *)((long)pvVar5 + 0x10);
            *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
            if (lVar7 == 0) break;
            uVar1 = *(uint *)((long)pvVar5 + 0x18);
            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
              *(uint *)((long)pvVar5 + 0x18) = uVar1 + 1;
              puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
              *puVar8 = self_02;
            }
            else {
              List_object___AddWithResize
                        (pvVar5,self_02,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70)
                        );
            }
            iVar10 = iVar10 + 1;
            if (iVar10 == 0x1e) {
              if (0 < durationMillis) {
                self_03 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_03,self_00,
                              (int)_MI___c__DisplayClass104_0__SpawnCircleWave_b__0__,NULL);
                TimerHelper__RegisterMillis
                          ((float)durationMillis,self_03,NULL,false,false,
                           NULL,0,NULL);
                return;
              }
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07697040 VampireSurvivors.Objects.StageEventManager$$PlayGenericMedusaWall
void StageEventManager__PlayGenericMedusaWall
               (StageEventManager *self,Nullable_float duration,int moreX,
               int enemyType,float moreZ,bool safe,void *a6)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  void *self_00;
  void *pvVar4;
  UnityEngine_GameObject *self_01;
  EnemyController *self_02;
  System_Action *self_03;
  Stage *pVVar5;
  long lVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector2 spawnPoint;
  UnityEngine_Vector2 spawnPoint_00;
  UnityEngine_Vector2 spawnPos;
  Nullable_float NStack_48;
  pvVar4 = (void *)(ulong)safe;
  NStack_48 = duration;
  self_00 = (void *)object_new(___c__DisplayClass132_0_TypeInfo);
  __c__DisplayClass132_0___ctor(self_00,NULL);
  if (self->_ourStage == NULL) goto LAB_076974d0;
  if (self->_ourStage->_hasTileSet == false) {
    StageEventManager__PlayMedusaSwarm(self,duration,moreX,enemyType,pvVar4);
    return;
  }
  if (((ulong)duration & 0xff) == 0) {
    Nullable_float____ctor((Nullable_float)&NStack_48,15000.0,_MI_Nullable_float___ctor__);
  }
  pvVar4 = (void *)object_new(_List_EnemyController__TypeInfo);
  List_object____ctor(pvVar4,_MI_List_EnemyController___ctor__);
  if (self_00 == NULL) goto LAB_076974d0;
  *(undefined8 *)((long)self_00 + 0x10) = pvVar4;
  iVar9 = StageEventManager_TypeInfo->statics->RandomEventId + 1;
  StageEventManager_TypeInfo->statics->RandomEventId = iVar9;
  *(int *)((long)self_00 + 0x18) = iVar9;
  if (safe) {
    pVVar5 = self->_ourStage;
    if (pVVar5 == NULL) goto LAB_076974d0;
    if (pVVar5->_hasTileSet == false) goto LAB_076972a8;
    if (moreX < 1) {
LAB_0769732c:
      StageEventManager__PlayGenericMedusaWall(self,NStack_48,moreX,enemyType,moreZ,false,a6);
      return;
    }
    iVar8 = 0;
    iVar9 = 0;
    fVar12 = (pVVar5->_spawnOuterRect).m_Height / (float)moreX;
    do {
      pVVar5 = self->_ourStage;
      if ((pVVar5 == NULL) ||
         (pVVar5->_tilingTileset == NULL))
      goto LAB_076974d0;
      spawnPoint.y = fVar12 * (float)iVar9 + (pVVar5->_spawnOuterRect).m_YMin;
      spawnPoint.x = (pVVar5->_spawnOuterRect).m_XMin;
      bVar3 = TilingTileset__IsPointWithinSafeSpawnArea
                        (pVVar5->_tilingTileset,spawnPoint,-1,NULL);
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + (uint)bVar3;
    } while (moreX != iVar9);
    if (moreX < 1) {
      iVar9 = 0;
    }
    else {
      iVar9 = 0;
      iVar10 = 0;
      do {
        pVVar5 = self->_ourStage;
        if ((pVVar5 == NULL) ||
           (pVVar5->_tilingTileset == NULL))
        goto LAB_076974d0;
        spawnPoint_00.y = fVar12 * (float)iVar10 + (pVVar5->_spawnOuterRect).m_YMin;
        spawnPoint_00.x = (pVVar5->_spawnOuterRect).m_XMin + (pVVar5->_spawnOuterRect).m_Width;
        bVar3 = TilingTileset__IsPointWithinSafeSpawnArea
                          (pVVar5->_tilingTileset,spawnPoint_00,-1,NULL);
        iVar10 = iVar10 + 1;
        iVar9 = iVar9 + (uint)bVar3;
      } while (moreX != iVar10);
    }
    if (iVar8 == 0 && iVar9 == 0) goto LAB_0769732c;
    pVVar5 = self->_ourStage;
    if (iVar8 <= iVar9) goto LAB_07697358;
  }
  else {
LAB_076972a8:
    if (moreZ != 1.0) {
      if (moreZ == 2.0) {
        pVVar5 = self->_ourStage;
      }
      else {
        fVar12 = Random__get_value(NULL);
        pVVar5 = self->_ourStage;
        if (fVar12 < 0.5) goto LAB_076972b8;
      }
LAB_07697358:
      if (pVVar5 != NULL) {
        fVar12 = (pVVar5->_spawnOuterRect).m_XMin + (pVVar5->_spawnOuterRect).m_Width;
        goto LAB_07697368;
      }
      goto LAB_076974d0;
    }
    pVVar5 = self->_ourStage;
  }
LAB_076972b8:
  if (pVVar5 != NULL) {
    fVar12 = (pVVar5->_spawnOuterRect).m_XMin;
LAB_07697368:
    if (0 < moreX) {
      fVar11 = (pVVar5->_spawnOuterRect).m_Height;
      iVar9 = 0;
      do {
        pVVar5 = self->_ourStage;
        if (((pVVar5 == NULL) ||
            (spawnPos.y = (fVar11 / (float)moreX) * (float)iVar9 + (pVVar5->_spawnOuterRect).m_YMin,
            spawnPos.x = fVar12, self_01 = Stage__SpawnEnemy(pVVar5,enemyType,spawnPos,NULL),
            self_01 == NULL)) ||
           (self_02 = GameObject__GetComponent_object_(self_01,_MI_GetComponent_EnemyController___),
           self_02 == NULL))
        goto LAB_076974d0;
        EnemyController__set_StageEventId(self_02,*(int *)((long)self_00 + 0x18),NULL);
        pvVar4 = *(void **)((long)self_00 + 0x10);
        self_02->IsCullable = false;
        lVar2 = _MI_List_EnemyController__Add__;
        if (pvVar4 == NULL) goto LAB_076974d0;
        lVar6 = *(long *)((long)pvVar4 + 0x10);
        *(int *)((long)pvVar4 + 0x1c) = *(int *)((long)pvVar4 + 0x1c) + 1;
        if (lVar6 == 0) goto LAB_076974d0;
        uVar1 = *(uint *)((long)pvVar4 + 0x18);
        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
          *(uint *)((long)pvVar4 + 0x18) = uVar1 + 1;
          puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
          *puVar7 = self_02;
        }
        else {
          List_object___AddWithResize
                    (pvVar4,self_02,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        iVar9 = iVar9 + 1;
      } while (moreX != iVar9);
    }
    fVar12 = Nullable_float___get_Value((Nullable_float)&NStack_48,_MI_Nullable_float__get_Value__);
    self_03 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_03,self_00,(int)_MI___c__DisplayClass132_0__PlayGenericMedusaWall_b__0__,
                  NULL);
    TimerHelper__RegisterMillis
              (fVar12,self_03,NULL,false,false,NULL,0,NULL
              );
    return;
  }
LAB_076974d0:
  throw_null();
}
