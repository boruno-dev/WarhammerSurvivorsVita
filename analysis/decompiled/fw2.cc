//@@ 06fbc230 Wilson.Objects.Stages.Background_CitadelOfSkulls$$Debug_ForcePhaseTwo
void Background_CitadelOfSkulls__Debug_ForcePhaseTwo
               (Stages_Background_CitadelOfSkulls *self,void *a1)
{
  if (self->CurrentPhase == 2) {
    Background_CitadelOfSkulls__EnterPhaseTwo(self,a1);
    return;
  }
  return;
}
//@@ 06fbd65c Wilson.Objects.Stages.Background_Debug$$Create
void Background_Debug__Create(Stages_Background_Debug *self,void *a1)
{
  bool bVar1;
  Stages_Background_Debug *self_00;
  Stages_Background_Debug *self_01;
  Stages_Background_Debug *self_02;
  Stages_Background_Debug *self_03;
  Stage *self_04;
  PlayerOptionsData *pVVar2;
  void *self_05;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  void *a1_05;
  void *a1_06;
  GameManager *pVVar3;
  Zenject_SignalBus *self_06;
  BackgroundManager__Create((Stages_BackgroundManager *)self,NULL);
  Background_Debug__SetupCustomDoohicky(self_00,a1_00);
  Background_Debug__SetupPizzas(self_01,a1_01);
  Background_Debug__SetupBossSpawns(self,a1_02);
  Background_Debug__SetupTeleporters(self_02,a1_03);
  Background_Debug__SetupCycleGates(self,a1_04);
  Background_Debug__SetupBackgroundParallax(self,a1_05);
  Background_Debug__SpawnMakari(self_03,a1_06);
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self_04 = pVVar3->_stage, self_04 != NULL)) {
    bVar1 = Stage__get_Is40KStage(self_04,NULL);
    pVVar3 = GM_TypeInfo->statics->Core;
    if (bVar1) {
      if ((((pVVar3 != NULL) &&
           (pVVar3->_playerOptions != NULL)) &&
          (pVVar2 = PlayerOptions__get_Config(pVVar3->_playerOptions,NULL),
          pVVar2 != NULL)) &&
         (pVVar2->CollectedPaintPots != NULL)) {
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,1,
                           _MI_List_PaintPotType__Contains__);
        self->_doPaintPotLogic = (bool)((bVar1 ^ 0xffU) & 1);
        if (bVar1) {
          return;
        }
        self_06 = self->_signalBus;
        self_05 = (void *)object_new(_Action_GameplaySignals_RemoveEnemyFromStageSignal__TypeInfo);
        Action_GameplaySignals_RemoveEnemyFromStageSignal____ctor
                  (self_05,self,(int)_MI_SpawnPaintPotOnCarnifexKill__,NULL);
        if (self_06 != NULL) {
          SignalBus__Subscribe_GameplaySignals_RemoveEnemyFromStageSignal_
                    (self_06,self_05,_MI_Subscribe_GameplaySignals_RemoveEnemyFromStageSignal___);
          return;
        }
      }
    }
    else if ((pVVar3 != NULL) &&
            (pVVar3->_stage != NULL)) {
      Stage__get_IsAOSStage(pVVar3->_stage,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 06fbee24 Wilson.Objects.Stages.Background_Debug$$OnInitCompleted
void Background_Debug__OnInitCompleted(Stages_Background_Debug *self,void *a1)
{
  BackgroundManager__OnInitCompleted
            ((Stages_BackgroundManager *)self,NULL);
  return;
}
//@@ 06fbee2c Wilson.Objects.Stages.Background_Debug$$OnUpdate
void Background_Debug__OnUpdate(Stages_Background_Debug *self,void *a1)
{
  void *a1_00;
  void *a1_01;
  BackgroundManager__OnUpdate((Stages_BackgroundManager *)self,NULL)
  ;
  Background_Debug__CheckBossPizzas(self,a1_00);
  Background_Debug__UpdateBackgroundParallax(self,a1_01);
  return;
}
//@@ 06fbdaa0 Wilson.Objects.Stages.Background_Debug$$SetupPizzas
void Background_Debug__SetupPizzas(Stages_Background_Debug *self,void *a1)
{
  bool bVar1;
  List_VampireSurvivors_Objects_PizzaCircle *self_00;
  undefined8 uVar2;
  GameManager *pVVar3;
  Stage *pVVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  PizzaCircle *pVStack_28;
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam0000000008647db2 & 1) == 0) {
    auVar5 = init_metadata(&MI_List_PizzaCircle__GetEnumerator__);
    bRam0000000008647db2 = 1;
  }
  uVar2 = auVar5._0_8_;
  uStack_38 = 0;
  uStack_30 = 0;
  pVStack_28 = NULL;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (((pVVar3 != NULL) &&
      (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) &&
     (self_00 = pVVar4->_pizzaCircles, uVar2 = 0,
     self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_PizzaCircle__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext((int)&uStack_38,_MI_Enumerator_PizzaCircle__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_38,_MI_Enumerator_PizzaCircle__Dispose__);
        return;
      }
      if (pVStack_28 == NULL) break;
      PizzaCircle__SetAlpha(pVStack_28,1.0,NULL);
    }
    throw_null();
  }
  throw_null(uVar2,auVar5._8_8_);
}
//@@ 06fbdbfc Wilson.Objects.Stages.Background_Debug$$SetupBossSpawns
void Background_Debug__SetupBossSpawns(Stages_Background_Debug *self,void *a1)
{
  uint uVar1;
  long lVar2;
  SuperTiled2Unity_SuperObject *superObject;
  bool bVar3;
  int iVar4;
  TilingTileset *pVVar5;
  void *self_00;
  SuperTiled2Unity_SuperCustomProperties *scp;
  UnityEngine_GameObject *self_01;
  PizzaCircle *self_02;
  List_VampireSurvivors_Objects_PizzaCircle *self_03;
  GameManager *pVVar6;
  Stage *pVVar7;
  Array_VampireSurvivors_Objects_PizzaCircle *pAVar8;
  System_String *value;
  QFSW_MOP2_MasterObjectPooler *self_04;
  UnityEngine_Vector3 position;
  SuperTiled2Unity_SuperObject *pSStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  SuperTiled2Unity_SuperObject *pSStack_80;
  uStack_90 = 0;
  uStack_88 = 0;
  pSStack_80 = NULL;
  pVVar6 = GM_TypeInfo->statics->Core;
  if ((((pVVar6 == NULL) ||
       (pVVar7 = pVVar6->_stage, pVVar7 == NULL)) ||
      (pVVar5 = pVVar7->_tilingTileset, pVVar5 == NULL)) ||
     (self_00 = TilingTileset__GetScriptsFromName
                          (pVVar5,_STR__BossSpawn_,_STR__Scripts_,NULL),
     self_00 == NULL)) {
    throw_null();
  }
  List_object___GetEnumerator(self_00,_MI_List_SuperObject__GetEnumerator__);
  pSStack_80 = pSStack_98;
  while( true ) {
    do {
      do {
        bVar3 = Enumerator_object___MoveNext((int)&uStack_90,_MI_Enumerator_SuperObject__MoveNext__)
        ;
        superObject = pSStack_80;
        if (!bVar3) {
          Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_SuperObject__Dispose__);
          return;
        }
        if (pSStack_80 == NULL) {
          throw_null();
        }
        scp = Component__GetComponent_object_
                        ((UnityEngine_Component *)pSStack_80,
                         _MI_GetComponent_SuperCustomProperties___);
        pVVar6 = GM_TypeInfo->statics->Core;
        if (pVVar6 == NULL) {
          throw_null();
        }
        pVVar7 = pVVar6->_stage;
        if (pVVar7 == NULL) {
          throw_null();
        }
        pVVar5 = pVVar7->_tilingTileset;
        if (pVVar5 == NULL) {
          throw_null();
        }
        position._0_8_ =
             TilingTileset__GetSpawnPosFromSuperObject(pVVar5,superObject,scp,NULL);
        bVar3 = String__op_Equality(superObject->m_Type,_STR___,NULL);
      } while (bVar3);
      value = superObject->m_Type;
      iVar4 = Enum__Parse_Int32Enum_(value,_MI_Parse_EnemyType___);
    } while (iVar4 == 0);
    if (cRam0000000008636ca5 == '\0') {
      cRam0000000008636ca5 = '\x01';
    }
    self_04 = MasterObjectPooler_TypeInfo->statics->Instance;
    if (cRam000000000862ed0e == '\0') {
      cRam000000000862ed0e = '\x01';
    }
    if (self_04 == NULL) {
      throw_null();
    }
    position.z = 0.0;
    self_01 = MasterObjectPooler__GetObject
                        (self_04,_STR__PizzaCircles_,position,
                         **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),NULL);
    if (self_01 == NULL) {
      throw_null();
    }
    self_02 = GameObject__GetComponent_object_(self_01,_MI_GetComponent_PizzaCircle___);
    if (self_02 == NULL) {
      throw_null();
    }
    PizzaCircle__Init(self_02,24.0,NULL);
    PizzaCircle__SetSprite(self_02,_STR__items_,_STR__PizzaBoss_,NULL);
    PizzaCircle__SetAlpha(self_02,1.0,NULL);
    self_02->EnemyTag = iVar4;
    lVar2 = _MI_List_PizzaCircle__Add__;
    self_03 = self->_bossPizzas;
    if (self_03 == NULL) break;
    pAVar8 = self_03->_items;
    self_03->_version = self_03->_version + 1;
    if (pAVar8 == NULL) break;
    uVar1 = self_03->_size;
    if (uVar1 < (uint)pAVar8->length) {
      self_03->_size = uVar1 + 1;
      pAVar8->items[(int)uVar1] = self_02;
    }
    else {
      List_object___AddWithResize
                (self_03,self_02,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
  }
  throw_null();
}
//@@ 06fbee50 Wilson.Objects.Stages.Background_Debug$$CheckBossPizzas
void Background_Debug__CheckBossPizzas(Stages_Background_Debug *self,void *a1)
{
  int enemyType;
  SoundManager_c *pVVar1;
  PizzaCircle *pVVar2;
  bool bVar3;
  void *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Component *self_02;
  EnemyController *self_03;
  void *self_04;
  void *extraout_x1;
  GameManager *pVVar5;
  System_Action *self_05;
  undefined8 *puVar6;
  long *plVar7;
  UnityEngine_Object *x;
  Stage *self_06;
  float fVar8;
  undefined8 in_d1;
  undefined4 uVar9;
  UnityEngine_Vector2 spawnPos;
  UnityEngine_Vector3 UVar10;
  undefined8 uStack_c8;
  undefined8 *puStack_c0;
  PizzaCircle *pVStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  PizzaCircle *pVStack_a0;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  PizzaCircle *pVStack_80;
  if ((bRam0000000008647db4 & 1) == 0) {
    bRam0000000008647db4 = 1;
    a1 = extraout_x1;
  }
  uStack_90 = 0;
  puStack_88 = NULL;
  pVStack_80 = NULL;
  uStack_b0 = 0;
  puStack_a8 = NULL;
  pVStack_a0 = NULL;
  self_00 = (void *)object_new(___c__DisplayClass12_0_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    puVar6 = (undefined8 *)((long)self_00 + 0x10);
    *puVar6 = 0;
    pVVar5 = GM_TypeInfo->statics->Core;
    if ((pVVar5 != NULL) &&
       (self_01 = pVVar5->_characters,
       self_01 != NULL)) {
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      pVStack_80 = pVStack_b8;
      puStack_88 = puStack_c0;
      uStack_90 = uStack_c8;
      do {
        uVar9 = (undefined4)((ulong)in_d1 >> 0x20);
        bVar3 = Enumerator_object___MoveNext
                          ((int)&uStack_90,_MI_Enumerator_CharacterController__MoveNext__);
        if (!bVar3) goto LAB_06fbf348;
        if (pVStack_80 == NULL) {
          throw_null();
        }
        pUVar4 = Component__get_transform((UnityEngine_Component *)pVStack_80,NULL);
        if (pUVar4 == NULL) {
          throw_null();
        }
        UVar10 = Transform__get_position(pUVar4,NULL);
        in_d1 = CONCAT44(uVar9,UVar10.y);
        if (self->_bossPizzas == NULL) {
          throw_null(UVar10.x,in_d1,UVar10.z);
        }
        List_object___GetEnumerator(self->_bossPizzas,_MI_List_PizzaCircle__GetEnumerator__);
        uStack_b0 = uStack_c8;
        uStack_c8 = 0;
        puStack_a8 = puStack_c0;
        pVStack_a0 = pVStack_b8;
        puStack_c0 = &uStack_b0;
        do {
          bVar3 = Enumerator_object___MoveNext
                            ((int)&uStack_b0,_MI_Enumerator_PizzaCircle__MoveNext__);
          pVVar2 = pVStack_a0;
          if (!bVar3) goto LAB_06fbf0b8;
          if (pVStack_a0 == NULL) {
            throw_null();
          }
          in_d1 = 0;
          bVar3 = PizzaCircle__CheckPizzaOverlap(pVStack_a0,UVar10._0_8_,NULL);
        } while (!bVar3);
        *puVar6 = pVVar2;
LAB_06fbf0b8:
        Enumerator_object___Dispose((int)&uStack_b0,_MI_Enumerator_PizzaCircle__Dispose__);
        x = (UnityEngine_Object *)*puVar6;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar3 = Object__op_Inequality(x,NULL,NULL);
        uVar9 = (undefined4)((ulong)in_d1 >> 0x20);
      } while (!bVar3);
      pVVar5 = GM_TypeInfo->statics->Core;
      if (pVVar5 == NULL) {
        throw_null();
      }
      self_02 = (UnityEngine_Component *)*puVar6;
      if (self_02 == NULL) {
        throw_null();
      }
      self_06 = pVVar5->_stage;
      enemyType = *(int *)&self_02[1].field_0xc;
      pUVar4 = Component__get_transform(self_02,NULL);
      if (pUVar4 == NULL) {
        throw_null();
      }
      UVar10 = Transform__get_position(pUVar4,NULL);
      if (self_06 == NULL) {
        throw_null(UVar10.x,CONCAT44(uVar9,UVar10.y),UVar10.z);
      }
      spawnPos.y = UVar10.y + 1.5;
      spawnPos.x = UVar10.x + 0.0;
      self_03 = Stage__SpawnEnemy_object_
                          (self_06,enemyType,spawnPos,_MI_SpawnEnemy_EnemyController___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar3 = Object__op_Inequality
                        ((UnityEngine_Object *)self_03,NULL,NULL);
      if (bVar3) {
        if (self_03 == NULL) {
          throw_null();
        }
        EnemyController__set_IsBoss(self_03,true,NULL);
        self_03->IsCullable = true;
        self_03->IsTeleportOnCull = true;
      }
      if ((PizzaCircle *)*puVar6 ==
          NULL) {
        throw_null();
      }
      PizzaCircle__ShowFinalWarning((PizzaCircle *)*puVar6,NULL);
      self_04 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_04,NULL);
      uStack_c8 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_c8,0.9,_MI_Nullable_float___ctor__);
      if (self_04 == NULL) {
        throw_null();
      }
      *(undefined8 *)((long)self_04 + 0x14) = uStack_c8;
      fVar8 = Random__get_value(NULL);
      *(undefined4 *)((long)self_04 + 0x1c) = 0x3f800000;
      pVVar1 = SoundManager_TypeInfo;
      *(float *)((long)self_04 + 0x20) = fVar8 * 500.0;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x1e,self_04,150.0,2,0.0,(Nullable_int)0x0,NULL,NULL
                );
      if ((PizzaCircle *)*puVar6 ==
          NULL) {
        throw_null();
      }
      PizzaCircle__CleanUp((PizzaCircle *)*puVar6,NULL);
      if (self->_bossPizzas == NULL) {
        throw_null();
      }
      List_object___Remove(self->_bossPizzas,(void *)*puVar6,_MI_List_PizzaCircle__Remove__);
      plVar7 = (long *)((long)self_00 + 0x18);
      self_05 = (System_Action *)*plVar7;
      if (self_05 == NULL) {
        self_05 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_05,self_00,(int)_MI___c__DisplayClass12_0__CheckBossPizzas_b__0__,
                      NULL);
        *plVar7 = (long)self_05;
      }
      TimerHelper__RegisterMillis
                (1000.0,self_05,NULL,false,false,NULL,0,
                 NULL);
LAB_06fbf348:
      Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_CharacterController__Dispose__);
      return;
    }
  }
  throw_null();
}
//@@ 06fbd7e8 Wilson.Objects.Stages.Background_Debug$$SetupCustomDoohicky
void Background_Debug__SetupCustomDoohicky(Stages_Background_Debug *self,void *a1)
{
  bool bVar1;
  TilingTileset *self_00;
  void *pvVar2;
  UnityEngine_Transform *self_01;
  SuperTiled2Unity_SuperCustomProperties *self_02;
  GameManager *pVVar3;
  Stage *pVVar4;
  UnityEngine_Component_c *value;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Component *pUStack_80;
  SuperTiled2Unity_CustomProperty SStack_78;
  if ((bRam0000000008647db5 & 1) == 0) {
    self = (Stages_Background_Debug *)init_metadata(&STR__Scripts_);
    bRam0000000008647db5 = 1;
  }
  SStack_78._8_8_ = 0;
  SStack_78.m_Name = NULL;
  SStack_78.m_Type = NULL;
  SStack_78.klass = NULL;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((((pVVar3 != NULL) &&
       (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) &&
      (self_00 = pVVar4->_tilingTileset, self = NULL,
      self_00 != NULL)) &&
     (pvVar2 = TilingTileset__GetScriptsFromName
                         (self_00,_STR__ExampleCustomDoohicky_,_STR__Scripts_,NULL),
     self = NULL, pvVar2 != NULL)) {
    List_object___GetEnumerator(pvVar2,_MI_List_SuperObject__GetEnumerator__);
    SStack_78.m_Type = pUStack_80;
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&SStack_78 + 8,_MI_Enumerator_SuperObject__MoveNext__);
      pvVar2 = SStack_78.m_Type;
      if (!bVar1) {
        Enumerator_object___Dispose((int)&SStack_78 + 8,_MI_Enumerator_SuperObject__Dispose__);
        return;
      }
      if (SStack_78.m_Type == NULL) break;
      self_01 = Component__get_transform(SStack_78.m_Type,NULL);
      if (self_01 == NULL) {
        throw_null();
      }
      UVar5 = Transform__get_position(self_01,NULL);
      value = ((UnityEngine_Component *)((long)pvVar2 + 0x30))->klass;
      Enum__Parse_Int32Enum_((System_String *)value,_MI_Parse_ItemType___);
      self_02 = Component__GetComponent_object_(pvVar2,_MI_GetComponent_SuperCustomProperties___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)self_02,NULL,
                                  NULL);
      if (!bVar1) {
        if (self_02 == NULL) {
          throw_null();
        }
        SuperCustomProperties__TryGetCustomProperty
                  (self_02,_STR__whateverYouWant_,&SStack_78,NULL);
      }
    }
    throw_null();
  }
  throw_null(self);
}
//@@ 06fbe098 Wilson.Objects.Stages.Background_Debug$$SetupTeleporters
void Background_Debug__SetupTeleporters(Stages_Background_Debug *self,void *a1)
{
  GameManager *pVVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam0000000008647db6 & 1) == 0) {
    auVar2 = init_metadata(&GM_TypeInfo);
    bRam0000000008647db6 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((pVVar1 != NULL) &&
     (pVVar1->_stage != NULL)) {
    return;
  }
  throw_null(auVar2._0_8_,auVar2._8_8_);
}
//@@ 06fbe0f0 Wilson.Objects.Stages.Background_Debug$$SetupCycleGates
void Background_Debug__SetupCycleGates(Stages_Background_Debug *self,void *a1)
{
  int index;
  int iVar1;
  uint uVar2;
  float fVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  TilingTileset *self_00;
  void *pvVar7;
  UnityEngine_Transform *self_01;
  SuperTiled2Unity_SuperCustomProperties *self_02;
  TP_CycleGate *self_03;
  PickupTeleporter *pVVar8;
  PickupTeleporter *gate;
  List_VampireSurvivors_Objects_Items_PickupTeleporter *pLVar9;
  GameManager *pVVar10;
  Stage *pVVar11;
  Array_VampireSurvivors_Objects_Items_PickupTeleporter *pAVar12;
  undefined8 *puVar13;
  List_VampireSurvivors_Objects_Items_PickupTeleporter **ppLVar14;
  void *object;
  UnityEngine_Vector3 UVar15;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  PickupTeleporter *pVStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  PickupTeleporter *pVStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  PickupTeleporter *pVStack_90;
  SuperTiled2Unity_CustomProperty_c *pSStack_78;
  ppLVar14 = &self->_cycleGates;
  uStack_a0 = 0;
  uStack_98 = 0;
  pVStack_90 = NULL;
  uStack_c0 = 0;
  puStack_b8 = NULL;
  pVStack_b0 = NULL;
  pSStack_78 = NULL;
  if (*ppLVar14 != NULL) {
    List_object___GetEnumerator(*ppLVar14,_MI_List_PickupTeleporter__GetEnumerator__);
    pVStack_90 = pVStack_c8;
    uStack_98 = uStack_d0;
    uStack_a0 = uStack_d8;
    while (bVar5 = Enumerator_object___MoveNext
                             ((int)&uStack_a0,_MI_Enumerator_PickupTeleporter__MoveNext__), bVar5) {
      if (pVStack_90 == NULL) {
        throw_null();
      }
      PickupTeleporter__ActuallyDespawn(pVStack_90,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_PickupTeleporter__Dispose__);
    pLVar9 = *ppLVar14;
    if (pLVar9 != NULL) {
      iVar6 = pLVar9->_size;
      pLVar9->_size = 0;
      pLVar9->_version = pLVar9->_version + 1;
      if (0 < iVar6) {
        Array__Clear((System_Array *)pLVar9->_items,0,iVar6,NULL);
      }
      pVVar10 = GM_TypeInfo->statics->Core;
      if (((pVVar10 != NULL) &&
          (pVVar11 = pVVar10->_stage, pVVar11 != NULL)) &&
         (self_00 = pVVar11->_tilingTileset,
         self_00 != NULL)) {
        pvVar7 = TilingTileset__GetScriptsFromName
                           (self_00,_STR__CYCLEGATE_,_STR__Scripts_,NULL);
        if ((pvVar7 != NULL) && (0 < *(int *)((long)pvVar7 + 0x18))) {
          List_object___GetEnumerator(pvVar7,_MI_List_SuperObject__GetEnumerator__);
          uStack_c0 = 0;
          pVStack_b0 = pVStack_c8;
          puStack_b8 = &uStack_a0;
LAB_06fbe3cc:
          bVar5 = Enumerator_object___MoveNext
                            ((int)&uStack_c0,_MI_Enumerator_SuperObject__MoveNext__);
          pVVar8 = pVStack_b0;
          if (bVar5) {
            if (pVStack_b0 == NULL) {
              throw_null();
            }
            self_01 = Component__get_transform((UnityEngine_Component *)pVStack_b0,NULL);
            if (self_01 == NULL) {
              throw_null();
            }
            UVar15 = Transform__get_position(self_01,NULL);
            self_02 = Component__GetComponent_object_
                                ((UnityEngine_Component *)pVVar8,
                                 _MI_GetComponent_SuperCustomProperties___);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar5 = Object__op_Equality((UnityEngine_Object *)self_02,NULL,
                                        NULL);
            if (!bVar5) {
              if (self_02 == NULL) {
                throw_null();
              }
              bVar5 = SuperCustomProperties__TryGetCustomProperty
                                (self_02,_STR__index_,(SuperTiled2Unity_CustomProperty *)&pSStack_78
                                 ,NULL);
              if (bVar5) {
                iVar6 = CustomPropertyExtensions__GetValueAsInt
                                  ((SuperTiled2Unity_CustomProperty *)pSStack_78,NULL);
                pVVar10 = GM_TypeInfo->statics->Core;
                if (pVVar10 == NULL) {
                  throw_null();
                }
                self_03 = (TP_CycleGate *)
                          GameManager__MakePickup
                                    (pVVar10,UVar15._0_8_,0xe5,0,0.0,0,true,0,NULL);
                if (self_03 != NULL) {
                  if (((byte)TP_CycleGate_TypeInfo->field_0x130 <= (byte)self_03->klass->field_0x130
                      ) && (*(TP_CycleGate_c **)
                             (*(long *)&self_03->klass->field_0xc8 +
                              (ulong)(byte)TP_CycleGate_TypeInfo->field_0x130 * 8 + -8) ==
                            TP_CycleGate_TypeInfo)) {
                    TP_CycleGate__SetGateIndex(self_03,iVar6,NULL);
                    pVVar10 = GM_TypeInfo->statics->Core;
                    if (pVVar10 == NULL) {
                      throw_null();
                    }
                    fVar3 = 2000.0;
                    if (pVVar10->_isMultiplayer != false) {
                      fVar3 = 5000.0;
                    }
                    self_03->_triggerDelay = fVar3;
                    lVar4 = _MI_List_PickupTeleporter__Add__;
                    pLVar9 = *ppLVar14;
                    if (pLVar9 != NULL) {
                      pAVar12 = pLVar9->_items;
                      pLVar9->_version = pLVar9->_version + 1;
                      if (pAVar12 != NULL) {
                        uVar2 = pLVar9->_size;
                        if (uVar2 < (uint)pAVar12->length) {
                          pLVar9->_size = uVar2 + 1;
                          pAVar12->items[(int)uVar2] =
                               (PickupTeleporter *)self_03;
                        }
                        else {
                          List_object___AddWithResize
                                    (pLVar9,self_03,
                                     *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                        }
                        goto LAB_06fbe3cc;
                      }
                    }
                    throw_null();
                  }
                }
                throw_null();
              }
            }
            goto LAB_06fbe3cc;
          }
          Enumerator_object___Dispose((int)&uStack_c0,_MI_Enumerator_SuperObject__Dispose__);
          pLVar9 = *ppLVar14;
          puVar13 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          pvVar7 = (void *)puVar13[1];
          if (pvVar7 == NULL) {
            if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
              puVar13 = *(undefined8 **)(___c_TypeInfo + 0xb8);
            }
            object = (void *)*puVar13;
            pvVar7 = (void *)object_new(_Func_PickupTeleporter__int__TypeInfo);
            Func_object__int____ctor
                      (pvVar7,object,(int)_MI___c__SetupCycleGates_b__15_0__,NULL);
            puVar13 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
            *puVar13 = pvVar7;
          }
          pvVar7 = Enumerable__OrderBy_object__int_
                             (pLVar9,pvVar7,_MI_OrderBy_PickupTeleporter__int___);
          pLVar9 = Enumerable__ToList_object_(pvVar7,_MI_ToList_PickupTeleporter___);
          *ppLVar14 = pLVar9;
        }
        pLVar9 = *ppLVar14;
        if (pLVar9 != NULL) {
          iVar6 = 0;
          do {
            iVar1 = pLVar9->_size;
            if (iVar1 <= iVar6) {
              return;
            }
            pVVar8 = List_object___get_Item(pLVar9,iVar6,_MI_List_PickupTeleporter__get_Item__);
            if (*ppLVar14 == NULL) break;
            index = iVar6 + 1;
            if (iVar1 <= index) {
              index = 0;
            }
            gate = List_object___get_Item(*ppLVar14,index,_MI_List_PickupTeleporter__get_Item__);
            if (pVVar8 == NULL) break;
            PickupTeleporter__LinkTo(pVVar8,gate,NULL);
            pLVar9 = *ppLVar14;
            iVar6 = iVar6 + 1;
          } while (pLVar9 != NULL);
        }
      }
    }
  }
  throw_null();
}
//@@ 06fbe7d8 Wilson.Objects.Stages.Background_Debug$$SetupBackgroundParallax
void Background_Debug__SetupBackgroundParallax
               (Stages_Background_Debug *self,void *a1)
{
  GameManager *pVVar1;
  PhaserScene *pPVar2;
  TileSprite *pVVar3;
  UnityEngine_Material *pUVar4;
  TileSprite **ppVVar5;
  TileSprite **ppVVar6;
  UnityEngine_SpriteRenderer *pUVar7;
  float fVar8;
  float height;
  float fVar9;
  float fVar10;
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((((pVVar1 != NULL) &&
       (pPVar2 = GameManager__get_scene(pVVar1,NULL), pPVar2 != NULL)) &&
      (pPVar2->_renderer != NULL)) &&
     (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != NULL))
  {
    fVar9 = *(float *)(pPVar2->_renderer + 0x10);
    pPVar2 = GameManager__get_scene(pVVar1,NULL);
    if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
       (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != NULL
       )) {
      fVar10 = *(float *)(pPVar2->_renderer + 0x14);
      pPVar2 = GameManager__get_scene(pVVar1,NULL);
      if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
         (pVVar1 = GM_TypeInfo->statics->Core,
         pVVar1 != NULL)) {
        fVar8 = *(float *)(pPVar2->_renderer + 0x10);
        pPVar2 = GameManager__get_scene(pVVar1,NULL);
        if ((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) {
          height = *(float *)(pPVar2->_renderer + 0x14);
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          pVVar3 = RenderingExtensions__AddTileSprite
                             ((UnityEngine_MonoBehaviour *)self,fVar9 * 0.5,fVar10 * 0.5,fVar8,
                              height,_STR__backgroundX_,_STR__CloudsR_,NULL);
          pVVar3 = RenderingExtensions__SetScrollFactor_object_
                             (pVVar3,0.0,false,_MI_SetScrollFactor_TileSprite___);
          if ((pVVar3 != NULL) &&
             (pVVar3 = TileSprite__SetDepth(pVVar3,-0x7fff,NULL),
             pVVar3 != NULL)) {
            pVVar3 = TileSprite__SetName(pVVar3,_STR__CloudsR_,NULL);
            self->_cloudsR = pVVar3;
            pVVar1 = GM_TypeInfo->statics->Core;
            if ((pVVar1 != NULL) &&
               (((pPVar2 = GameManager__get_scene(pVVar1,NULL), pPVar2 != NULL
                 && (pPVar2->_renderer != NULL)) &&
                (pVVar1 = GM_TypeInfo->statics->Core,
                pVVar1 != NULL)))) {
              fVar9 = *(float *)(pPVar2->_renderer + 0x10);
              pPVar2 = GameManager__get_scene(pVVar1,NULL);
              if (((pPVar2 != NULL) &&
                  (pPVar2->_renderer != NULL)) &&
                 (pVVar1 = GM_TypeInfo->statics->Core,
                 pVVar1 != NULL)) {
                fVar10 = *(float *)(pPVar2->_renderer + 0x14);
                pPVar2 = GameManager__get_scene(pVVar1,NULL);
                if (((pPVar2 != NULL) &&
                    (pPVar2->_renderer != NULL)) &&
                   (pVVar1 = GM_TypeInfo->statics->Core,
                   pVVar1 != NULL)) {
                  fVar8 = *(float *)(pPVar2->_renderer + 0x10);
                  pPVar2 = GameManager__get_scene(pVVar1,NULL);
                  if ((pPVar2 != NULL) &&
                     (pPVar2->_renderer != NULL)) {
                    pVVar3 = RenderingExtensions__AddTileSprite
                                       ((UnityEngine_MonoBehaviour *)self,fVar9 * 0.5,fVar10 * 0.5,
                                        fVar8,*(float *)(pPVar2->_renderer + 0x14),
                                        _STR__backgroundX_,_STR__CloudsW_,NULL);
                    pVVar3 = RenderingExtensions__SetScrollFactor_object_
                                       (pVVar3,0.0,false,_MI_SetScrollFactor_TileSprite___);
                    if ((pVVar3 != NULL) &&
                       (pVVar3 = TileSprite__SetDepth(pVVar3,-0x7ffe,NULL),
                       pVVar3 != NULL)) {
                      pVVar3 = TileSprite__SetName(pVVar3,_STR__CloudsW_,NULL);
                      ppVVar6 = &self->_cloudsW;
                      *ppVVar6 = pVVar3;
                      pVVar1 = GM_TypeInfo->statics->Core;
                      if ((((pVVar1 != NULL) &&
                           (pPVar2 = GameManager__get_scene(pVVar1,NULL),
                           pPVar2 != NULL)) &&
                          (pPVar2->_renderer != NULL)) &&
                         (pVVar1 = GM_TypeInfo->statics->Core,
                         pVVar1 != NULL)) {
                        fVar9 = *(float *)(pPVar2->_renderer + 0x10);
                        pPVar2 = GameManager__get_scene(pVVar1,NULL);
                        if (((pPVar2 != NULL) &&
                            (pPVar2->_renderer != NULL)) &&
                           (pVVar1 = GM_TypeInfo->statics->Core,
                           pVVar1 != NULL)) {
                          fVar10 = *(float *)(pPVar2->_renderer + 0x14);
                          pPVar2 = GameManager__get_scene(pVVar1,NULL);
                          if (((pPVar2 != NULL) &&
                              (pPVar2->_renderer != NULL)) &&
                             (pVVar1 = GM_TypeInfo->statics->Core,
                             pVVar1 != NULL)) {
                            fVar8 = *(float *)(pPVar2->_renderer + 0x10);
                            pPVar2 = GameManager__get_scene(pVVar1,NULL);
                            if ((pPVar2 != NULL) &&
                               (pPVar2->_renderer != NULL)) {
                              pVVar3 = RenderingExtensions__AddTileSprite
                                                 ((UnityEngine_MonoBehaviour *)self,fVar9 * 0.5,
                                                  fVar10 * 0.5,fVar8,
                                                  *(float *)(pPVar2->_renderer + 0x14),
                                                  _STR__backgroundX_,_STR__CloudsB_,NULL);
                              pVVar3 = RenderingExtensions__SetScrollFactor_object_
                                                 (pVVar3,0.0,false,_MI_SetScrollFactor_TileSprite___
                                                 );
                              if ((pVVar3 != NULL) &&
                                 (pVVar3 = TileSprite__SetDepth(pVVar3,-0x7ffd,NULL),
                                 pVVar3 != NULL)) {
                                pVVar3 = TileSprite__SetName(pVVar3,_STR__CloudsB_,NULL);
                                ppVVar5 = &self->_cloudsB;
                                *ppVVar5 = pVVar3;
                                if (self->_cloudsR != NULL) {
                                  pUVar7 = self->_cloudsR->_spriteRenderer;
                                  if (*(int *)&MaterialManager_TypeInfo->field_0xe4 == 0) {
                                  }
                                  pUVar4 = MaterialManager__GetMaterial(10,NULL);
                                  if (pUVar7 != NULL) {
                                    Renderer__set_material
                                              ((UnityEngine_Renderer *)pUVar7,pUVar4,NULL);
                                    if (*ppVVar6 != NULL) {
                                      pUVar7 = (*ppVVar6)->_spriteRenderer;
                                      pUVar4 = MaterialManager__GetMaterial(10,NULL);
                                      if (pUVar7 != NULL) {
                                        Renderer__set_material
                                                  ((UnityEngine_Renderer *)pUVar7,pUVar4,NULL
                                                  );
                                        if (*ppVVar5 != NULL)
                                        {
                                          pUVar7 = (*ppVVar5)->_spriteRenderer;
                                          pUVar4 = MaterialManager__GetMaterial(10,NULL);
                                          if (pUVar7 != NULL) {
                                            Renderer__set_material
                                                      ((UnityEngine_Renderer *)pUVar7,pUVar4,
                                                       NULL);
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
  throw_null();
}
//@@ 06fbf4ac Wilson.Objects.Stages.Background_Debug$$UpdateBackgroundParallax
void Background_Debug__UpdateBackgroundParallax
               (Stages_Background_Debug *self,void *a1)
{
  bool bVar1;
  PlayerOptions *pVVar2;
  PlayerOptionsData *pVVar3;
  PhaserScene *pPVar4;
  GameManager *pVVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  pVVar5 = GM_TypeInfo->statics->Core;
  if (((pVVar5 != NULL) &&
      (pVVar2 = pVVar5->_playerOptions, pVVar2 != NULL)) &&
     (pVVar3 = PlayerOptions__get_Config(pVVar2,NULL),
     pVVar3 != NULL)) {
    if (pVVar3->SelectedInverse == false) {
      fVar7 = 1.0;
    }
    else {
      pVVar5 = GM_TypeInfo->statics->Core;
      if (((pVVar5 == NULL) ||
          (pVVar2 = pVVar5->_playerOptions, pVVar2 == NULL)
          ) || (pVVar3 = PlayerOptions__get_Config(pVVar2,NULL),
               pVVar3 == NULL)) goto LAB_06fbf664;
      bVar1 = PlayerOptionsData__get_VisuallyInvertStages(pVVar3,NULL);
      fVar7 = -1.0;
      if (!bVar1) {
        fVar7 = 1.0;
      }
    }
    pVVar5 = GM_TypeInfo->statics->Core;
    if (((pVVar5 != NULL) &&
        (pPVar4 = GameManager__get_scene(pVVar5,NULL), pPVar4 != NULL)) &&
       ((pPVar4->_renderer != NULL &&
        (pVVar5 = GM_TypeInfo->statics->Core,
        pVVar5 != NULL)))) {
      fVar6 = *(float *)(pPVar4->_renderer + 0x34);
      pPVar4 = GameManager__get_scene(pVVar5,NULL);
      if (((pPVar4 != NULL) && (pPVar4->_renderer != NULL)) &&
         (self->_cloudsR != NULL)) {
        fVar8 = *(float *)(pPVar4->_renderer + 0x38);
        TileSprite__SetScrollOffsetX(self->_cloudsR,fVar6 * 1.1,false,NULL);
        if (self->_cloudsR != NULL) {
          fVar7 = fVar7 * fVar8;
          TileSprite__SetScrollOffsetY(self->_cloudsR,fVar7 * 1.1,false,NULL);
          if (self->_cloudsW != NULL) {
            TileSprite__SetScrollOffsetX(self->_cloudsW,fVar6 * 1.2,false,NULL);
            if (self->_cloudsW != NULL) {
              TileSprite__SetScrollOffsetY(self->_cloudsW,fVar7 * 1.2,false,NULL);
              if (self->_cloudsB != NULL) {
                TileSprite__SetScrollOffsetX(self->_cloudsB,fVar6 * 1.3,false,NULL);
                if (self->_cloudsB != NULL) {
                  TileSprite__SetScrollOffsetY(self->_cloudsB,fVar7 * 1.3,false,NULL);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_06fbf664:
  throw_null();
}
//@@ 06fbf720 Wilson.Objects.Stages.Background_Debug$$SpawnPaintPotOnCarnifexKill
void Background_Debug__SpawnPaintPotOnCarnifexKill
               (Stages_Background_Debug *self,int sig,void *a2)
{
  void *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Component *self_02;
  GameManager *self_03;
  Zenject_SignalBus *self_04;
  UnityEngine_Vector3 UVar1;
  self_02 = (UnityEngine_Component *)(ulong)(uint)sig;
  if (self_02 != NULL) {
    if (*(int *)&self_02[0x16].field_0x8 != 0x1395) {
      return;
    }
    self_04 = self->_signalBus;
    self_00 = (void *)object_new(_Action_GameplaySignals_RemoveEnemyFromStageSignal__TypeInfo);
    Action_GameplaySignals_RemoveEnemyFromStageSignal____ctor
              (self_00,self,(int)_MI_SpawnPaintPotOnCarnifexKill__,NULL);
    if (self_04 != NULL) {
      SignalBus__Unsubscribe_GameplaySignals_RemoveEnemyFromStageSignal_
                (self_04,self_00,_MI_Unsubscribe_GameplaySignals_RemoveEnemyFromStageSignal___);
      self_03 = GM_TypeInfo->statics->Core;
      self_01 = Component__get_transform(self_02,NULL);
      if ((self_01 != NULL) &&
         (UVar1 = Transform__get_position(self_01,NULL),
         self_03 != NULL)) {
        GameManager__MakeStagePickup(self_03,UVar1._0_8_,1,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fbec74 Wilson.Objects.Stages.Background_Debug$$SpawnMakari
void Background_Debug__SpawnMakari(Stages_Background_Debug *self,void *a1)
{
  undefined8 uVar1;
  int index;
  TilingTileset *self_00;
  void *self_01;
  UnityEngine_Component *self_02;
  UnityEngine_GameObject *self_03;
  UnityEngine_Transform *self_04;
  GameManager *pVVar2;
  Stage *pVVar3;
  UnityEngine_Vector3 UVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 == NULL) ||
     (pVVar3 = pVVar2->_stage, pVVar3 == NULL)) {
LAB_06fbee20:
    throw_null();
  }
  self_00 = pVVar3->_tilingTileset;
  if ((self_00 != NULL) &&
     ((self_01 = TilingTileset__GetScriptsFromName
                           (self_00,_STR__MakariSpawnLocation_,_STR__Scripts_,NULL),
      self_01 != NULL && (*(int *)((long)self_01 + 0x18) != 0)))) {
    index = Random__Range(0,*(int *)((long)self_01 + 0x18),NULL);
    self_02 = List_object___get_Item(self_01,index,_MI_List_SuperObject__get_Item__);
    if (self_02 == NULL) {
      uStack_40 = 0;
      uStack_38 = 0;
    }
    else {
      self_03 = Component__get_gameObject(self_02,NULL);
      if ((self_03 == NULL) ||
         (self_04 = GameObject__get_transform(self_03,NULL),
         self_04 == NULL)) goto LAB_06fbee20;
      UVar4 = Transform__get_position(self_04,NULL);
      uStack_50 = 0;
      uStack_48 = 0;
      Nullable_Vector3____ctor((Nullable_int)&uStack_50,UVar4,_MI_Nullable_Vector3___ctor__);
      uStack_38 = uStack_48;
      uStack_40 = uStack_50;
    }
    uStack_28 = uStack_38;
    uStack_30 = uStack_40;
    uVar1 = uStack_30;
    uStack_30._0_1_ = (char)uStack_40;
    if ((char)uStack_30 != '\0') {
      pVVar2 = GM_TypeInfo->statics->Core;
      uStack_30 = uVar1;
      if (pVVar2 != NULL) {
        pVVar3 = pVVar2->_stage;
        UVar4 = Nullable_Vector3___get_Value
                          ((Nullable_int)&uStack_30,_MI_Nullable_Vector3__get_Value__);
        if (pVVar3 != NULL) {
          Stage__SpawnEnemy(pVVar3,0x13d2,UVar4._0_8_,NULL);
          return;
        }
      }
      goto LAB_06fbee20;
    }
  }
  return;
}
//@@ 06fbfab8 Wilson.Objects.Stages.Background_DebugArt$$Create
void Background_DebugArt__Create(Stages_Background_DebugArt *self,void *a1)
{
  void *a1_00;
  BackgroundManager__Create((Stages_BackgroundManager *)self,NULL);
  Background_DebugArt__SetupBackground(self,a1_00);
  return;
}
//@@ 06fbfad4 Wilson.Objects.Stages.Background_DebugArt$$SetupBackground
void Background_DebugArt__SetupBackground(Stages_Background_DebugArt *self,void *a1)
{
  UnityEngine_Color32 tint;
  GameManager *pVVar1;
  PhaserScene *pPVar2;
  TileSprite *pVVar3;
  UnityEngine_Texture2D *self_00;
  UnityEngine_Sprite *value;
  UnityEngine_SpriteRenderer *pUVar4;
  UnityEngine_Material *value_00;
  TileSprite **ppVVar5;
  float width;
  float height;
  float fVar6;
  float fVar7;
  UnityEngine_Rect rect;
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((((pVVar1 != NULL) &&
       (pPVar2 = GameManager__get_scene(pVVar1,NULL), pPVar2 != NULL)) &&
      (pPVar2->_renderer != NULL)) &&
     (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != NULL))
  {
    fVar6 = *(float *)(pPVar2->_renderer + 0x10);
    pPVar2 = GameManager__get_scene(pVVar1,NULL);
    if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
       (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != NULL
       )) {
      fVar7 = *(float *)(pPVar2->_renderer + 0x14);
      pPVar2 = GameManager__get_scene(pVVar1,NULL);
      if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
         (pVVar1 = GM_TypeInfo->statics->Core,
         pVVar1 != NULL)) {
        width = *(float *)(pPVar2->_renderer + 0x10);
        pPVar2 = GameManager__get_scene(pVVar1,NULL);
        if ((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) {
          height = *(float *)(pPVar2->_renderer + 0x14);
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          pVVar3 = RenderingExtensions__AddTileSprite
                             ((UnityEngine_MonoBehaviour *)self,fVar6 * 0.5,fVar7 * 0.5,width,height
                              ,_STR__bg_white_,_STR__bg_white_,NULL);
          pVVar3 = RenderingExtensions__SetScrollFactor_object_
                             (pVVar3,0.0,false,_MI_SetScrollFactor_TileSprite___);
          tint = (UnityEngine_Color32)func_0x03872e74(0x3f000000,0x3f000000,0x3f000000,0x3f800000,0)
          ;
          pVVar3 = RenderingExtensions__SetTint(pVVar3,tint,NULL);
          if ((pVVar3 != NULL) &&
             (pVVar3 = TileSprite__SetDepth(pVVar3,-0x7fff,NULL),
             pVVar3 != NULL)) {
            pVVar3 = TileSprite__SetName(pVVar3,_STR__bg_white_,NULL);
            ppVVar5 = &self->_background;
            *ppVVar5 = pVVar3;
            self_00 = (UnityEngine_Texture2D *)object_new(Texture2D_TypeInfo);
            Texture2D___ctor(self_00,1,1,NULL);
            rect = Rect__get_zero(NULL);
            if (cRam000000000862ef70 == '\0') {
              cRam000000000862ef70 = '\x01';
            }
            value = Sprite__Create(self_00,rect,**(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8)
                                   ,NULL);
            if (value != NULL) {
              Object__set_name((UnityEngine_Object *)value,_STR__DebugSprite_CreatedInRuntime_,
                               NULL);
              if ((*ppVVar5 != NULL) &&
                 (pUVar4 = (*ppVVar5)->_spriteRenderer, pUVar4 != NULL)
                 ) {
                SpriteRenderer__set_sprite(pUVar4,value,NULL);
                if (*ppVVar5 != NULL) {
                  pUVar4 = (*ppVVar5)->_spriteRenderer;
                  if (*(int *)&MaterialManager_TypeInfo->field_0xe4 == 0) {
                  }
                  value_00 = MaterialManager__GetMaterial(10,NULL);
                  if (pUVar4 != NULL) {
                    Renderer__set_material((UnityEngine_Renderer *)pUVar4,value_00,NULL);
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
//@@ 06fbfde0 Wilson.Objects.Stages.Background_DesertWasteland$$Create
void Background_DesertWasteland__Create
               (Stages_Background_DesertWasteland *self,void *a1)
{
  bool bVar1;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar2;
  void *self_01;
  GameManager *pVVar3;
  Zenject_SignalBus *self_02;
  BackgroundManager__Create((Stages_BackgroundManager *)self,NULL);
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((((pVVar3 != NULL) &&
       (self_00 = pVVar3->_playerOptions, self_00 != NULL))
      && (pVVar2 = PlayerOptions__get_Config(self_00,NULL),
         pVVar2 != NULL)) &&
     (pVVar2->CollectedPaintPots != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,1,
                       _MI_List_PaintPotType__Contains__);
    self->_doPaintPotLogic = (bool)((bVar1 ^ 0xffU) & 1);
    if (bVar1) {
      return;
    }
    self_02 = self->_signalBus;
    self_01 = (void *)object_new(_Action_GameplaySignals_RemoveEnemyFromStageSignal__TypeInfo);
    Action_GameplaySignals_RemoveEnemyFromStageSignal____ctor
              (self_01,self,(int)_MI_SpawnPaintPotOnCarnifexKill__,NULL);
    if (self_02 != NULL) {
      SignalBus__Subscribe_GameplaySignals_RemoveEnemyFromStageSignal_
                (self_02,self_01,_MI_Subscribe_GameplaySignals_RemoveEnemyFromStageSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 06fbffb4 Wilson.Objects.Stages.Background_DesertWasteland$$SpawnPaintPotOnCarnifexKill
void Background_DesertWasteland__SpawnPaintPotOnCarnifexKill
               (Stages_Background_DesertWasteland *self,int sig,void *a2)
{
  void *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Component *self_02;
  GameManager *self_03;
  Zenject_SignalBus *self_04;
  UnityEngine_Vector3 UVar1;
  self_02 = (UnityEngine_Component *)(ulong)(uint)sig;
  if (self_02 != NULL) {
    if (*(int *)&self_02[0x16].field_0x8 != 0x1395) {
      return;
    }
    self_04 = self->_signalBus;
    self_00 = (void *)object_new(_Action_GameplaySignals_RemoveEnemyFromStageSignal__TypeInfo);
    Action_GameplaySignals_RemoveEnemyFromStageSignal____ctor
              (self_00,self,(int)_MI_SpawnPaintPotOnCarnifexKill__,NULL);
    if (self_04 != NULL) {
      SignalBus__Unsubscribe_GameplaySignals_RemoveEnemyFromStageSignal_
                (self_04,self_00,_MI_Unsubscribe_GameplaySignals_RemoveEnemyFromStageSignal___);
      self_03 = GM_TypeInfo->statics->Core;
      self_01 = Component__get_transform(self_02,NULL);
      if ((self_01 != NULL) &&
         (UVar1 = Transform__get_position(self_01,NULL),
         self_03 != NULL)) {
        GameManager__MakeStagePickup(self_03,UVar1._0_8_,1,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fc00d4 Wilson.Objects.Stages.Background_Gallowdark$$Create
void Background_Gallowdark__Create(Stages_Background_Gallowdark *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  self->HasMovingBg = true;
  BackgroundManager__Create((Stages_BackgroundManager *)self,NULL);
  a1_00 = extraout_x1;
  if (*(int *)&Background_Gallowdark_TypeInfo->field_0xe4 == 0) {
    a1_00 = extraout_x1_00;
  }
  if (Background_Gallowdark_TypeInfo->statics->USE_MESH_BACKGROUNDS != false) {
    Background_Gallowdark__CreateMeshRendererBackground(self,a1_00);
    return;
  }
  Background_Gallowdark__CreateSpriteRendererBackground(self,a1_00);
  return;
}
//@@ 06fc0a70 Wilson.Objects.Stages.Background_Gallowdark$$OnUpdate
void Background_Gallowdark__OnUpdate(Stages_Background_Gallowdark *self,void *a1)
{
  void *a1_00;
  BackgroundManager__OnUpdate((Stages_BackgroundManager *)self,NULL)
  ;
  Background_Gallowdark__UpdateBackground(self,a1_00);
  return;
}
//@@ 06fc0bfc Wilson.Objects.Stages.Background_Gallowdark$$Cleanup
void Background_Gallowdark__Cleanup(Stages_Background_Gallowdark *self,void *a1)
{
  BackgroundManager__Cleanup((Stages_BackgroundManager *)self,NULL);
  return;
}
//@@ 06fc05f4 Wilson.Objects.Stages.Background_Gallowdark$$CreateSpriteRendererBackground
void Background_Gallowdark__CreateSpriteRendererBackground
               (Stages_Background_Gallowdark *self,void *a1)
{
  GM_c *pVVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  UnityEngine_Camera *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_GameObject *self_02;
  UnityEngine_Transform *parent;
  UnityEngine_Transform *self_03;
  TileSpriteBuilder *pVVar5;
  TileSprite *pVVar6;
  UnityEngine_Material *pUVar7;
  PlayerOptions *pVVar8;
  PlayerOptionsData *pVVar9;
  GameManager *pVVar10;
  TileSprite **ppVVar11;
  UnityEngine_SpriteRenderer *pUVar12;
  UnityEngine_Vector3 UVar13;
  Nullable_int NStack_90;
  uint uStack_88;
  Nullable_int NStack_80;
  uint uStack_78;
  self_00 = Camera__get_main(NULL);
  if ((self_00 != NULL) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
     self_01 != NULL)) {
    UVar13 = Transform__get_position(self_01,NULL);
    iVar3 = Screen__get_width(NULL);
    iVar4 = Screen__get_height(NULL);
    self_02 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(self_02,_STR__BackgroundGallowdarkRoot_,NULL);
    if ((self_02 != NULL) &&
       ((parent = GameObject__get_transform(self_02,NULL),
        parent != NULL &&
        (self_03 = Component__get_transform((UnityEngine_Component *)parent,NULL),
        self_03 != NULL)))) {
      Transform__SetParent(self_03,self_01,false,NULL);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      pVVar5 = RenderingExtensions__AddTileSprite
                         ((UnityEngine_MonoBehaviour *)self,UVar13.x,0.0,
                          _STR__SpriteSheet_Gallowdark_BG_,_STR__GallowdarkBG_Middle_,NULL);
      uStack_78 = 0;
      NStack_80.hasValue = false;
      NStack_80._1_3_ = 0;
      NStack_80.value = 0;
      Nullable_Vector2____ctor
                ((Nullable_int)&NStack_80,(UnityEngine_Vector2)0x3f0000003f000000,
                 _MI_Nullable_Vector2___ctor__);
      if ((((pVVar5 != NULL) &&
           (pVVar5 = TileSpriteBuilder__SetSpritePivot(pVVar5,NStack_80,(void *)(ulong)uStack_78),
           pVVar5 != NULL)) &&
          (pVVar5 = TileSpriteBuilder__SetDepth(pVVar5,-32767.0,1.0,NULL),
          pVVar5 != NULL)) &&
         ((pVVar5 = TileSpriteBuilder__SetAlpha(pVVar5,1.0,NULL),
          pVVar5 != NULL &&
          (pVVar5 = TileSpriteBuilder__SetBlendMode(pVVar5,0,NULL),
          pVVar5 != NULL)))) {
        pVVar5 = TileSpriteBuilder__SetTileSize
                           (pVVar5,(float)iVar3 * 0.01,(float)iVar4 * 0.01,NULL);
        if (((pVVar5 != NULL) &&
            ((pVVar5 = TileSpriteBuilder__SetScale(pVVar5,1.0,NULL),
             pVVar5 != NULL &&
             (pVVar5 = TileSpriteBuilder__SetParent(pVVar5,parent,NULL),
             pVVar5 != NULL)))) &&
           (pVVar5 = TileSpriteBuilder__SetName(pVVar5,_STR__GallowdarkBG_Middle_,NULL),
           pVVar5 != NULL)) {
          pVVar6 = TileSpriteBuilder__Build(pVVar5,NULL);
          self->_pipesMiddle = pVVar6;
          pVVar5 = RenderingExtensions__AddTileSprite
                             ((UnityEngine_MonoBehaviour *)self,UVar13.x,0.0,
                              _STR__SpriteSheet_Gallowdark_BG_,_STR__GallowdarkBG_Top_,NULL);
          uStack_88 = 0;
          NStack_90.hasValue = false;
          NStack_90._1_3_ = 0;
          NStack_90.value = 0;
          Nullable_Vector2____ctor
                    ((Nullable_int)&NStack_90,(UnityEngine_Vector2)0x3f0000003f000000,
                     _MI_Nullable_Vector2___ctor__);
          if ((((((pVVar5 != NULL) &&
                 (pVVar5 = TileSpriteBuilder__SetSpritePivot
                                     (pVVar5,NStack_90,(void *)(ulong)uStack_88),
                 pVVar5 != NULL)) &&
                (pVVar5 = TileSpriteBuilder__SetDepth(pVVar5,-32766.0,1.0,NULL),
                pVVar5 != NULL)) &&
               ((pVVar5 = TileSpriteBuilder__SetAlpha(pVVar5,1.0,NULL),
                pVVar5 != NULL &&
                (pVVar5 = TileSpriteBuilder__SetBlendMode(pVVar5,0,NULL),
                pVVar5 != NULL)))) &&
              ((pVVar5 = TileSpriteBuilder__SetTileSize
                                   (pVVar5,(float)iVar3 * 0.01,(float)iVar4 * 0.01,NULL),
               pVVar5 != NULL &&
               ((pVVar5 = TileSpriteBuilder__SetScale(pVVar5,1.0,NULL),
                pVVar5 != NULL &&
                (pVVar5 = TileSpriteBuilder__SetParent(pVVar5,parent,NULL),
                pVVar5 != NULL)))))) &&
             (pVVar5 = TileSpriteBuilder__SetName(pVVar5,_STR__GallowdarkBG_Middle_,NULL),
             pVVar5 != NULL)) {
            pVVar6 = TileSpriteBuilder__Build(pVVar5,NULL);
            ppVVar11 = &self->_pipesTop;
            *ppVVar11 = pVVar6;
            if (self->_pipesMiddle != NULL) {
              pUVar12 = self->_pipesMiddle->_spriteRenderer;
              if (*(int *)&MaterialManager_TypeInfo->field_0xe4 == 0) {
              }
              pUVar7 = MaterialManager__GetMaterial(10,NULL);
              if (pUVar12 != NULL) {
                Renderer__set_material((UnityEngine_Renderer *)pUVar12,pUVar7,NULL);
                if (*ppVVar11 != NULL) {
                  pUVar12 = (*ppVVar11)->_spriteRenderer;
                  pUVar7 = MaterialManager__GetMaterial(10,NULL);
                  if (pUVar12 != NULL) {
                    Renderer__set_material((UnityEngine_Renderer *)pUVar12,pUVar7,NULL);
                    pVVar1 = GM_TypeInfo;
                    self->_yMul = 1.0;
                    pVVar10 = pVVar1->statics->Core;
                    if (((pVVar10 != NULL) &&
                        (pVVar8 = pVVar10->_playerOptions,
                        pVVar8 != NULL)) &&
                       (pVVar9 = PlayerOptions__get_Config(pVVar8,NULL),
                       pVVar9 != NULL)) {
                      if (pVVar9->SelectedInverse != false) {
                        pVVar10 = GM_TypeInfo->statics->Core;
                        if (((pVVar10 == NULL) ||
                            (pVVar8 = pVVar10->_playerOptions,
                            pVVar8 == NULL)) ||
                           (pVVar9 = PlayerOptions__get_Config(pVVar8,NULL),
                           pVVar9 == NULL))
                        goto LAB_06fc0a6c;
                        bVar2 = PlayerOptionsData__get_VisuallyInvertStages(pVVar9,NULL);
                        if (bVar2) {
                          self->_yMul = -1.0;
                        }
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
LAB_06fc0a6c:
  throw_null();
}
//@@ 06fc0a8c Wilson.Objects.Stages.Background_Gallowdark$$UpdateBackground
void Background_Gallowdark__UpdateBackground
               (Stages_Background_Gallowdark *self,void *a1)
{
  GameManager *pVVar1;
  PhaserScene *pPVar2;
  void *extraout_x1;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  if ((bRam0000000008647dc5 & 1) == 0) {
    bRam0000000008647dc5 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Background_Gallowdark_TypeInfo->field_0xe4 == 0) {
  }
  if (Background_Gallowdark_TypeInfo->statics->USE_MESH_BACKGROUNDS != false) {
    return;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    fVar3 = self->_speedFactor;
    pPVar2 = GameManager__get_scene(pVVar1,NULL);
    if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
       (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != NULL
       )) {
      fVar5 = self->_yMul;
      fVar4 = self->_speedFactor;
      fVar6 = *(float *)(pPVar2->_renderer + 0x34);
      pPVar2 = GameManager__get_scene(pVVar1,NULL);
      if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
         (self->_pipesMiddle != NULL)) {
        fVar3 = fVar3 * fVar6;
        fVar6 = *(float *)(pPVar2->_renderer + 0x38);
        TileSprite__SetScrollOffsetX(self->_pipesMiddle,fVar3 * 1.1,false,NULL);
        if (self->_pipesMiddle != NULL) {
          fVar6 = fVar4 * fVar5 * fVar6;
          TileSprite__SetScrollOffsetY(self->_pipesMiddle,fVar6 * 1.1,false,NULL);
          if (self->_pipesTop != NULL) {
            TileSprite__SetScrollOffsetX(self->_pipesTop,fVar3,false,NULL);
            if (self->_pipesTop != NULL) {
              TileSprite__SetScrollOffsetY(self->_pipesTop,fVar6,false,NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 06fc0c04 Wilson.Objects.Stages.Background_Gallowdark$$EnableMovingBackground
void Background_Gallowdark__EnableMovingBackground
               (Stages_Background_Gallowdark *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Transform *parent;
  GM_static *pVVar1;
  GameManager *pVVar2;
  TilingBackground *pVVar3;
  BackgroundManager__EnableMovingBackground
            ((Stages_BackgroundManager *)self,NULL);
  pVVar1 = GM_TypeInfo->statics;
  self->_speedFactor = self->_previousSpeedFactor;
  pVVar2 = pVVar1->Core;
  if ((pVVar2 != NULL) &&
     (pVVar3 = pVVar2->_bgMan, pVVar3 != NULL)) {
    pVVar3->_canScroll = true;
    if (pVVar3->_bgtile != NULL) {
      self_00 = Component__get_transform((UnityEngine_Component *)pVVar3->_bgtile,NULL);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (((pVVar2 != NULL) &&
          (pVVar3 = pVVar2->_bgMan, pVVar3 != NULL)) &&
         (parent = Component__get_transform((UnityEngine_Component *)pVVar3,NULL),
         self_00 != NULL)) {
        Transform__SetParent(self_00,parent,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fc0cc4 Wilson.Objects.Stages.Background_Gallowdark$$DisableMovingBackground
void Background_Gallowdark__DisableMovingBackground
               (Stages_Background_Gallowdark *self,void *a1)
{
  GM_c *pVVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_Camera *self_01;
  UnityEngine_Transform *parent;
  GM_static *pVVar2;
  GameManager *pVVar3;
  TilingBackground *pVVar4;
  float fVar5;
  BackgroundManager__DisableMovingBackground
            ((Stages_BackgroundManager *)self,NULL);
  pVVar1 = GM_TypeInfo;
  fVar5 = self->_speedFactor;
  self->_speedFactor = 0.0;
  pVVar2 = pVVar1->statics;
  self->_previousSpeedFactor = fVar5;
  pVVar3 = pVVar2->Core;
  if ((pVVar3 != NULL) &&
     (pVVar4 = pVVar3->_bgMan, pVVar4 != NULL)) {
    pVVar4->_canScroll = false;
    if (pVVar4->_bgtile != NULL) {
      self_00 = Component__get_transform((UnityEngine_Component *)pVVar4->_bgtile,NULL);
      self_01 = Camera__get_main(NULL);
      if ((self_01 != NULL) &&
         (parent = Component__get_transform((UnityEngine_Component *)self_01,NULL),
         self_00 != NULL)) {
        Transform__SetParent(self_00,parent,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fc015c Wilson.Objects.Stages.Background_Gallowdark$$CreateMeshRendererBackground
void Background_Gallowdark__CreateMeshRendererBackground
               (Stages_Background_Gallowdark *self,void *a1)
{
  System_RuntimeTypeHandle handle;
  long *components;
  System_Type *pSVar1;
  long lVar2;
  UnityEngine_GameObject *self_00;
  UnityEngine_MeshRenderer *pUVar3;
  UnityEngine_MeshFilter *pUVar4;
  UnityEngine_Rendering_SortingGroup *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Camera *self_01;
  UnityEngine_Transform *parent;
  GameManager *pVVar7;
  PhaserScene *pPVar8;
  UnityEngine_Mesh *value;
  UnityEngine_Material *value_00;
  undefined8 uVar9;
  UnityEngine_Rendering_SortingGroup **ppUVar10;
  UnityEngine_MeshRenderer **ppUVar11;
  UnityEngine_Renderer *self_02;
  UnityEngine_MeshFilter **ppUVar12;
  float renderWidth;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  components = (long *)func_0x03688194(_Type___TypeInfo,3);
  handle.value.m_value = (System_IntPtr)(System_IntPtr)_MeshRenderer_var;
  pSVar1 = Type__GetTypeFromHandle(handle,NULL);
  if (components == NULL) {
LAB_06fc05e0:
    throw_null();
  }
  if ((pSVar1 != NULL) &&
     (lVar2 = func_0x03688228(pSVar1,*(undefined8 *)(*components + 0x40)), lVar2 == 0)) {
LAB_06fc05e8:
    uVar9 = func_0x03688374();
    throw_exc(uVar9,0);
  }
  if ((int)components[3] != 0) {
    components[4] = (long)pSVar1;
    pSVar1 = Type__GetTypeFromHandle((System_RuntimeTypeHandle)_MeshFilter_var,NULL);
    if ((pSVar1 != NULL) &&
       (lVar2 = func_0x03688228(pSVar1,*(undefined8 *)(*components + 0x40)), lVar2 == 0))
    goto LAB_06fc05e8;
    if ((*(uint *)(components + 3) & 0xfffffffe) != 0) {
      components[5] = (long)pSVar1;
      pSVar1 = Type__GetTypeFromHandle((System_RuntimeTypeHandle)_SortingGroup_var,NULL);
      if ((pSVar1 != NULL) &&
         (lVar2 = func_0x03688228(pSVar1,*(undefined8 *)(*components + 0x40)), lVar2 == 0))
      goto LAB_06fc05e8;
      if (2 < *(uint *)(components + 3)) {
        components[6] = (long)pSVar1;
        self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
        GameObject___ctor(self_00,_STR__Background_,components,NULL);
        if (self_00 != NULL) {
          pUVar3 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_MeshRenderer___);
          ppUVar11 = &self->_meshRenderer;
          *ppUVar11 = pUVar3;
          pUVar4 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_MeshFilter___);
          ppUVar12 = &self->_meshFilter;
          *ppUVar12 = pUVar4;
          pUVar5 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_SortingGroup___);
          ppUVar10 = &self->_sortingGroup;
          *ppUVar10 = pUVar5;
          pUVar6 = GameObject__get_transform(self_00,NULL);
          self_01 = Camera__get_main(NULL);
          if ((self_01 != NULL) &&
             (parent = Component__get_transform((UnityEngine_Component *)self_01,NULL),
             pUVar6 != NULL)) {
            Transform__SetParent(pUVar6,parent,false,NULL);
            pUVar6 = GameObject__get_transform(self_00,NULL);
            if (pUVar6 != NULL) {
              Transform__set_localPosition
                        (pUVar6,(UnityEngine_Vector3)(ZEXT412(0x41a00000) << 0x40),NULL);
              pVVar7 = GM_TypeInfo->statics->Core;
              if (pVVar7 != NULL) {
                pUVar4 = *ppUVar12;
                pPVar8 = GameManager__get_scene(pVVar7,NULL);
                if (((pPVar8 != NULL) &&
                    (pPVar8->_renderer != NULL)) &&
                   (pVVar7 = GM_TypeInfo->statics->Core,
                   pVVar7 != NULL)) {
                  renderWidth = *(float *)(pPVar8->_renderer + 0x20);
                  pPVar8 = GameManager__get_scene(pVVar7,NULL);
                  if (((pPVar8 != NULL) &&
                      (pPVar8->_renderer != NULL)) &&
                     (value = BackgroundManager__CreateFullscreenTriangle
                                        (renderWidth,*(float *)(pPVar8->_renderer + 0x24),
                                         NULL), pUVar4 != NULL)) {
                    MeshFilter__set_mesh(pUVar4,value,NULL);
                    if (*(int *)&Addressables_TypeInfo->field_0xe4 == 0) {
                    }
                    Addressables__LoadAssetAsync_object_
                              (_STR__M_BG_Gallowdark_,_MI_LoadAssetAsync_Material___);
                    uStack_68 = uStack_80;
                    uStack_70 = uStack_88;
                    uStack_60 = uStack_78;
                    AsyncOperationHandle_object___WaitForCompletion
                              ((int)&uStack_70,
                               _MI_AsyncOperationHandle_Material__WaitForCompletion__);
                    self_02 = (UnityEngine_Renderer *)*ppUVar11;
                    value_00 = AsyncOperationHandle_object___get_Result
                                         ((int)&uStack_70,
                                          _MI_AsyncOperationHandle_Material__get_Result__);
                    if (self_02 != NULL) {
                      Renderer__set_material(self_02,value_00,NULL);
                      if (*ppUVar10 != NULL) {
                        SortingGroup__set_sortAtRoot(*ppUVar10,false,NULL);
                        if (*ppUVar10 != NULL) {
                          SortingGroup__set_sortingLayerName(*ppUVar10,_STR__Default_,NULL);
                          if (*ppUVar10 != NULL) {
                            SortingGroup__set_sortingOrder(*ppUVar10,-0x7fff,NULL);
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
        goto LAB_06fc05e0;
      }
    }
  }
  throw_range();
}
//@@ 06fc0e3c Wilson.Objects.Stages.Background_Hammerhal$$Create
void Background_Hammerhal__Create(Stages_Background_Hammerhal *self,void *a1)
{
  uint uVar1;
  long lVar2;
  List_int *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  void *a1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *pvVar3;
  void *a2;
  Array_int *pAVar4;
  Nullable_int NStack_28;
  a2 = _MI_Nullable_int___ctor__;
  self->HasMovingBg = true;
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0;
  Nullable_int____ctor((Nullable_int)&NStack_28,0,a2);
  self->CurrentBiome = NStack_28;
  BackgroundManager__Create((Stages_BackgroundManager *)self,NULL);
  lVar2 = _MI_List_HHBiomeType__Add__;
  self_00 = self->_accessibleBiomes;
  if (self_00 != NULL) {
    pAVar4 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar4 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar4->length) {
        self_00->_size = uVar1 + 1;
        pAVar4->items[(int)uVar1] = 0;
        pvVar3 = extraout_x1;
      }
      else {
        a2 = *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70);
        List_Int32Enum___AddWithResize((System_Collections_Generic_List_T_ *)self_00,0,a2);
        self_00 = self->_accessibleBiomes;
        pvVar3 = extraout_x1_00;
        if (self_00 == NULL) goto LAB_06fc0ff0;
      }
      lVar2 = _MI_List_HHBiomeType__Add__;
      pAVar4 = self_00->_items;
      self_00->_version = self_00->_version + 1;
      if (pAVar4 != NULL) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar4->length) {
          self_00->_size = uVar1 + 1;
          pAVar4->items[(int)uVar1] = 1;
        }
        else {
          a2 = *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70);
          List_Int32Enum___AddWithResize((System_Collections_Generic_List_T_ *)self_00,1,a2);
          pvVar3 = extraout_x1_01;
        }
        Background_Hammerhal__CreateSoftBounds(self,pvVar3);
        Background_Hammerhal__SetupTeleporters(self,a1_00);
        Background_Hammerhal__SetupPortalVisuals(self,a1_01);
        pvVar3 = extraout_x1_02;
        if (*(int *)&Background_Hammerhal_TypeInfo->field_0xe4 == 0) {
          pvVar3 = extraout_x1_03;
        }
        if (Background_Hammerhal_TypeInfo->statics->USE_MESH_BACKGROUNDS == false) {
          Background_Hammerhal__SetupBackgroundParallax(self,pvVar3);
        }
        else {
          Background_Hammerhal__CreateMeshRendererBackground(self,pvVar3);
        }
        Background_Hammerhal__UpdateBiome(self,false,a2);
        self->_isInitialised = true;
        return;
      }
    }
  }
LAB_06fc0ff0:
  throw_null();
}
//@@ 06fc242c Wilson.Objects.Stages.Background_Hammerhal$$OnUpdate
void Background_Hammerhal__OnUpdate(Stages_Background_Hammerhal *self,void *a1)
{
  void *a1_00;
  BackgroundManager__OnUpdate((Stages_BackgroundManager *)self,NULL)
  ;
  Background_Hammerhal__UpdateBackground(self,a1_00);
  return;
}
//@@ 06fc1ef8 Wilson.Objects.Stages.Background_Hammerhal$$SetupBackgroundParallax
void Background_Hammerhal__SetupBackgroundParallax
               (Stages_Background_Hammerhal *self,void *a1)
{
  GM_c *pVVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  UnityEngine_Camera *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_GameObject *self_02;
  UnityEngine_Transform *parent;
  UnityEngine_Transform *self_03;
  TileSpriteBuilder *pVVar5;
  TileSprite *pVVar6;
  UnityEngine_Material *pUVar7;
  PlayerOptions *pVVar8;
  PlayerOptionsData *pVVar9;
  GameManager *pVVar10;
  TileSprite **ppVVar11;
  UnityEngine_SpriteRenderer *pUVar12;
  UnityEngine_Vector3 UVar13;
  Nullable_int NStack_90;
  uint uStack_88;
  Nullable_int NStack_80;
  uint uStack_78;
  self_00 = Camera__get_main(NULL);
  if ((self_00 != NULL) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
     self_01 != NULL)) {
    UVar13 = Transform__get_position(self_01,NULL);
    iVar3 = Screen__get_width(NULL);
    iVar4 = Screen__get_height(NULL);
    self_02 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(self_02,_STR__BackgroundHammerhalRoot_,NULL);
    if ((self_02 != NULL) &&
       ((parent = GameObject__get_transform(self_02,NULL),
        parent != NULL &&
        (self_03 = Component__get_transform((UnityEngine_Component *)parent,NULL),
        self_03 != NULL)))) {
      Transform__SetParent(self_03,self_01,false,NULL);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      pVVar5 = RenderingExtensions__AddTileSprite
                         ((UnityEngine_MonoBehaviour *)self,UVar13.x,0.0,
                          _STR__SpriteSheet_Hammerhal_BG_,_STR__Water_,NULL);
      uStack_78 = 0;
      NStack_80.hasValue = false;
      NStack_80._1_3_ = 0;
      NStack_80.value = 0;
      Nullable_Vector2____ctor
                ((Nullable_int)&NStack_80,(UnityEngine_Vector2)0x3f0000003f000000,
                 _MI_Nullable_Vector2___ctor__);
      if ((((pVVar5 != NULL) &&
           (pVVar5 = TileSpriteBuilder__SetSpritePivot(pVVar5,NStack_80,(void *)(ulong)uStack_78),
           pVVar5 != NULL)) &&
          (pVVar5 = TileSpriteBuilder__SetDepth(pVVar5,-32767.0,1.0,NULL),
          pVVar5 != NULL)) &&
         ((pVVar5 = TileSpriteBuilder__SetAlpha(pVVar5,1.0,NULL),
          pVVar5 != NULL &&
          (pVVar5 = TileSpriteBuilder__SetBlendMode(pVVar5,0,NULL),
          pVVar5 != NULL)))) {
        pVVar5 = TileSpriteBuilder__SetTileSize
                           (pVVar5,(float)iVar3 * 0.01,(float)iVar4 * 0.01,NULL);
        if (((pVVar5 != NULL) &&
            ((pVVar5 = TileSpriteBuilder__SetScale(pVVar5,1.0,NULL),
             pVVar5 != NULL &&
             (pVVar5 = TileSpriteBuilder__SetParent(pVVar5,parent,NULL),
             pVVar5 != NULL)))) &&
           (pVVar5 = TileSpriteBuilder__SetName(pVVar5,_STR__Hammerhal_Water_,NULL),
           pVVar5 != NULL)) {
          pVVar6 = TileSpriteBuilder__Build(pVVar5,NULL);
          self->_water = pVVar6;
          pVVar5 = RenderingExtensions__AddTileSprite
                             ((UnityEngine_MonoBehaviour *)self,UVar13.x,0.0,
                              _STR__SpriteSheet_Hammerhal_BG_,_STR__Waves_,NULL);
          uStack_88 = 0;
          NStack_90.hasValue = false;
          NStack_90._1_3_ = 0;
          NStack_90.value = 0;
          Nullable_Vector2____ctor
                    ((Nullable_int)&NStack_90,(UnityEngine_Vector2)0x3f0000003f000000,
                     _MI_Nullable_Vector2___ctor__);
          if ((((((pVVar5 != NULL) &&
                 (pVVar5 = TileSpriteBuilder__SetSpritePivot
                                     (pVVar5,NStack_90,(void *)(ulong)uStack_88),
                 pVVar5 != NULL)) &&
                (pVVar5 = TileSpriteBuilder__SetDepth(pVVar5,-32766.0,1.0,NULL),
                pVVar5 != NULL)) &&
               ((pVVar5 = TileSpriteBuilder__SetAlpha(pVVar5,1.0,NULL),
                pVVar5 != NULL &&
                (pVVar5 = TileSpriteBuilder__SetBlendMode(pVVar5,0,NULL),
                pVVar5 != NULL)))) &&
              ((pVVar5 = TileSpriteBuilder__SetTileSize
                                   (pVVar5,(float)iVar3 * 0.01,(float)iVar4 * 0.01,NULL),
               pVVar5 != NULL &&
               ((pVVar5 = TileSpriteBuilder__SetScale(pVVar5,1.0,NULL),
                pVVar5 != NULL &&
                (pVVar5 = TileSpriteBuilder__SetParent(pVVar5,parent,NULL),
                pVVar5 != NULL)))))) &&
             (pVVar5 = TileSpriteBuilder__SetName(pVVar5,_STR__Hammerhal_Water_Waves_,NULL),
             pVVar5 != NULL)) {
            pVVar6 = TileSpriteBuilder__Build(pVVar5,NULL);
            ppVVar11 = &self->_waves;
            *ppVVar11 = pVVar6;
            if (self->_water != NULL) {
              pUVar12 = self->_water->_spriteRenderer;
              if (*(int *)&MaterialManager_TypeInfo->field_0xe4 == 0) {
              }
              pUVar7 = MaterialManager__GetMaterial(10,NULL);
              if (pUVar12 != NULL) {
                Renderer__set_material((UnityEngine_Renderer *)pUVar12,pUVar7,NULL);
                if (*ppVVar11 != NULL) {
                  pUVar12 = (*ppVVar11)->_spriteRenderer;
                  pUVar7 = MaterialManager__GetMaterial(10,NULL);
                  if (pUVar12 != NULL) {
                    Renderer__set_material((UnityEngine_Renderer *)pUVar12,pUVar7,NULL);
                    pVVar1 = GM_TypeInfo;
                    self->_yMul = 1.0;
                    pVVar10 = pVVar1->statics->Core;
                    if (((pVVar10 != NULL) &&
                        (pVVar8 = pVVar10->_playerOptions,
                        pVVar8 != NULL)) &&
                       (pVVar9 = PlayerOptions__get_Config(pVVar8,NULL),
                       pVVar9 != NULL)) {
                      if (pVVar9->SelectedInverse != false) {
                        pVVar10 = GM_TypeInfo->statics->Core;
                        if (((pVVar10 == NULL) ||
                            (pVVar8 = pVVar10->_playerOptions,
                            pVVar8 == NULL)) ||
                           (pVVar9 = PlayerOptions__get_Config(pVVar8,NULL),
                           pVVar9 == NULL))
                        goto LAB_06fc2398;
                        bVar2 = PlayerOptionsData__get_VisuallyInvertStages(pVVar9,NULL);
                        if (bVar2) {
                          self->_yMul = -1.0;
                        }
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
LAB_06fc2398:
  throw_null();
}
//@@ 06fc2448 Wilson.Objects.Stages.Background_Hammerhal$$UpdateBackground
void Background_Hammerhal__UpdateBackground
               (Stages_Background_Hammerhal *self,void *a1)
{
  GameManager *pVVar1;
  PhaserScene *pPVar2;
  void *extraout_x1;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  if ((bRam0000000008647dcd & 1) == 0) {
    bRam0000000008647dcd = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Background_Hammerhal_TypeInfo->field_0xe4 == 0) {
  }
  if (Background_Hammerhal_TypeInfo->statics->USE_MESH_BACKGROUNDS != false) {
    return;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    fVar3 = self->_speedFactor;
    pPVar2 = GameManager__get_scene(pVVar1,NULL);
    if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
       (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != NULL
       )) {
      fVar6 = self->_yMul;
      fVar5 = self->_speedFactor;
      fVar7 = *(float *)(pPVar2->_renderer + 0x34);
      pPVar2 = GameManager__get_scene(pVVar1,NULL);
      if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
         (self->_waves != NULL)) {
        fVar4 = *(float *)(pPVar2->_renderer + 0x38);
        TileSprite__SetScrollOffsetX(self->_waves,fVar3 * fVar7 * 1.1,false,NULL);
        if (self->_waves != NULL) {
          TileSprite__SetScrollOffsetY(self->_waves,fVar5 * fVar6 * fVar4 * 1.3,false,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 06fc2584 Wilson.Objects.Stages.Background_Hammerhal$$EnableMovingBackground
void Background_Hammerhal__EnableMovingBackground
               (Stages_Background_Hammerhal *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Transform *parent;
  GM_static *pVVar1;
  GameManager *pVVar2;
  TilingBackground *pVVar3;
  BackgroundManager__EnableMovingBackground
            ((Stages_BackgroundManager *)self,NULL);
  pVVar1 = GM_TypeInfo->statics;
  self->_speedFactor = self->_previousSpeedFactor;
  pVVar2 = pVVar1->Core;
  if ((pVVar2 != NULL) &&
     (pVVar3 = pVVar2->_bgMan, pVVar3 != NULL)) {
    pVVar3->_canScroll = true;
    if (pVVar3->_bgtile != NULL) {
      self_00 = Component__get_transform((UnityEngine_Component *)pVVar3->_bgtile,NULL);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (((pVVar2 != NULL) &&
          (pVVar3 = pVVar2->_bgMan, pVVar3 != NULL)) &&
         (parent = Component__get_transform((UnityEngine_Component *)pVVar3,NULL),
         self_00 != NULL)) {
        Transform__SetParent(self_00,parent,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fc2644 Wilson.Objects.Stages.Background_Hammerhal$$DisableMovingBackground
void Background_Hammerhal__DisableMovingBackground
               (Stages_Background_Hammerhal *self,void *a1)
{
  GM_c *pVVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_Camera *self_01;
  UnityEngine_Transform *parent;
  GM_static *pVVar2;
  GameManager *pVVar3;
  TilingBackground *pVVar4;
  float fVar5;
  BackgroundManager__DisableMovingBackground
            ((Stages_BackgroundManager *)self,NULL);
  pVVar1 = GM_TypeInfo;
  fVar5 = self->_speedFactor;
  self->_speedFactor = 0.0;
  pVVar2 = pVVar1->statics;
  self->_previousSpeedFactor = fVar5;
  pVVar3 = pVVar2->Core;
  if ((pVVar3 != NULL) &&
     (pVVar4 = pVVar3->_bgMan, pVVar4 != NULL)) {
    pVVar4->_canScroll = false;
    if (pVVar4->_bgtile != NULL) {
      self_00 = Component__get_transform((UnityEngine_Component *)pVVar4->_bgtile,NULL);
      self_01 = Camera__get_main(NULL);
      if ((self_01 != NULL) &&
         (parent = Component__get_transform((UnityEngine_Component *)self_01,NULL),
         self_00 != NULL)) {
        Transform__SetParent(self_00,parent,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fc1490 Wilson.Objects.Stages.Background_Hammerhal$$SetupTeleporters
void Background_Hammerhal__SetupTeleporters
               (Stages_Background_Hammerhal *self,void *a1)
{
  System_Action_c *pSVar1;
  PickupTeleporter *self_00;
  bool bVar2;
  List_VampireSurvivors_Objects_Items_PickupTeleporter *self_01;
  System_Action *self_02;
  undefined8 uVar3;
  GameManager *pVVar4;
  Stage *pVVar5;
  TilingTileset *pVVar6;
  BaseBody *pBVar7;
  undefined1 auVar8 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  PickupTeleporter *pVStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  PickupTeleporter *pVStack_70;
  auVar8._8_8_ = a1;
  auVar8._0_8_ = self;
  if ((bRam0000000008647dd0 & 1) == 0) {
    auVar8 = init_metadata(&MI_Nullable_float___ctor__);
    bRam0000000008647dd0 = 1;
  }
  uVar3 = auVar8._0_8_;
  uStack_80 = 0;
  uStack_78 = 0;
  pVStack_70 = NULL;
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((((pVVar4 == NULL) ||
       (pVVar5 = pVVar4->_stage, pVVar5 == NULL)) ||
      (pVVar6 = pVVar5->_tilingTileset, pVVar6 == NULL)) ||
     (self_01 = pVVar6->ListOfTeleporters, uVar3 = 0,
     self_01 == NULL)) {
    throw_null(uVar3,auVar8._8_8_);
  }
  List_object___GetEnumerator(self_01,_MI_List_PickupTeleporter__GetEnumerator__);
  uStack_80 = uStack_98;
  uStack_98 = 0;
  uStack_78 = puStack_90;
  pVStack_70 = pVStack_88;
  puStack_90 = &uStack_80;
  while( true ) {
    bVar2 = Enumerator_object___MoveNext
                      ((int)&uStack_80,_MI_Enumerator_PickupTeleporter__MoveNext__);
    self_00 = pVStack_70;
    pSVar1 = Action_TypeInfo;
    if (!bVar2) {
      Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_PickupTeleporter__Dispose__);
      return;
    }
    if (pVStack_70 == NULL) {
      throw_null();
    }
    pVStack_70->_triggerDelay = 4000.0;
    self_02 = (System_Action *)object_new(pSVar1);
    Action___ctor(self_02,self,(int)_MI_OnTeleportComplete__,NULL);
    PickupTeleporter__add_OnPlayersTeleported(self_00,self_02,NULL);
    pBVar7 = self_00->body;
    uStack_a0 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_a0,280.0,_MI_Nullable_float___ctor__);
    uStack_a8 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_a8,40.0,_MI_Nullable_float___ctor__);
    if (pBVar7 == NULL) {
      throw_null();
    }
    (*pBVar7->klass->vt_setSize)(pBVar7,uStack_a0,uStack_a8,0,pBVar7->klass->mi_setSize);
    pBVar7 = self_00->body;
    uStack_b0 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_b0,-4.0,_MI_Nullable_float___ctor__);
    if (pBVar7 == NULL) break;
    (*pBVar7->klass->vt_setOffset)(0xc2f80000,pBVar7,uStack_b0,pBVar7->klass->mi_setOffset);
  }
  throw_null();
}
//@@ 06fc26f8 Wilson.Objects.Stages.Background_Hammerhal$$OnTeleportComplete
void Background_Hammerhal__OnTeleportComplete
               (Stages_Background_Hammerhal *self,void *a1)
{
  void *in_x2;
  Background_Hammerhal__UpdateBiome(self,true,in_x2);
  return;
}
//@@ 06fc239c Wilson.Objects.Stages.Background_Hammerhal$$UpdateBiome
void Background_Hammerhal__UpdateBiome
               (Stages_Background_Hammerhal *self,bool destroyAllEnemies,void *a2)
{
  Stages_Background_Hammerhal *self_00;
  void *pvVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1;
  pvVar1 = (void *)(ulong)destroyAllEnemies;
  if ((bRam0000000008647dd1 & 1) == 0) {
    bRam0000000008647dd1 = 1;
    pvVar1 = extraout_x1;
  }
  Background_Hammerhal__AwakeBoundsContainingPlayers(self,pvVar1);
  Background_Hammerhal__ResetStage(self_00,destroyAllEnemies,a2);
  pvVar1 = extraout_x1_00;
  if (*(int *)&Background_Hammerhal_TypeInfo->field_0xe4 == 0) {
    pvVar1 = extraout_x1_01;
  }
  if (Background_Hammerhal_TypeInfo->statics->USE_MESH_BACKGROUNDS != false) {
    Background_Hammerhal__SwapBiomeBackgrounds(self,pvVar1);
    pvVar1 = extraout_x1_02;
  }
  Background_Hammerhal__SetBiomeMusic(self,pvVar1);
  Background_Hammerhal__SetSafeArea(self,a1);
  return;
}
//@@ 06fc32b8 Wilson.Objects.Stages.Background_Hammerhal$$SetSafeArea
void Background_Hammerhal__SetSafeArea(Stages_Background_Hammerhal *self,void *a1)
{
  int iVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam0000000008647dd2 & 1) == 0) {
    auVar2 = init_metadata(&MI_Nullable_int__get_HasValue__);
    bRam0000000008647dd2 = 1;
  }
  if (self != NULL) {
    iVar1 = 8;
    if (((ulong)self->CurrentBiome & 0xff) != 0 && (ulong)self->CurrentBiome >> 0x20 == 0) {
      iVar1 = 9;
    }
    self->SafeAreaTileID = iVar1;
    return;
  }
  throw_null(auVar2._0_8_,auVar2._8_8_);
}
//@@ 06fc3320 Wilson.Objects.Stages.Background_Hammerhal$$GetAllSafeAreaTileIDs
void * Background_Hammerhal__GetAllSafeAreaTileIDs
                 (Stages_Background_Hammerhal *self,void *a1)
{
  uint uVar1;
  List_int *self_00;
  void *extraout_x1;
  Array_int *pAVar2;
  long lVar3;
  List_int **ppLVar4;
  if ((bRam0000000008647dd3 & 1) == 0) {
    bRam0000000008647dd3 = 1;
    a1 = extraout_x1;
  }
  ppLVar4 = &self->_allSafeAreaTileIDs;
  if (*ppLVar4 != NULL) {
    return *ppLVar4;
  }
  self_00 = (List_int *)object_new(_List_int__TypeInfo,a1);
  List_int____ctor(self_00,_MI_List_int___ctor__);
  lVar3 = _MI_List_int__Add__;
  if (self_00 != NULL) {
    pAVar2 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar2 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar2->length) {
        self_00->_size = uVar1 + 1;
        pAVar2->items[(int)uVar1] = 8;
        self_00->_version = self_00->_version + 1;
      }
      else {
        List_int___AddWithResize
                  (self_00,8,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
        lVar3 = _MI_List_int__Add__;
        pAVar2 = self_00->_items;
        self_00->_version = self_00->_version + 1;
        if (pAVar2 == NULL) goto LAB_06fc3478;
      }
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar2->length) {
        self_00->_size = uVar1 + 1;
        pAVar2->items[(int)uVar1] = 9;
      }
      else {
        List_int___AddWithResize
                  (self_00,9,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
      }
      *ppLVar4 = self_00;
      return *ppLVar4;
    }
  }
LAB_06fc3478:
  throw_null();
}
//@@ 06fc1748 Wilson.Objects.Stages.Background_Hammerhal$$SetupPortalVisuals
void Background_Hammerhal__SetupPortalVisuals
               (Stages_Background_Hammerhal *self,void *a1)
{
  void *pvVar1;
  void *extraout_x1;
  GameManager *pVVar2;
  Stage *pVVar3;
  undefined8 *puVar4;
  void **ppvVar5;
  TilingTileset *pVVar6;
  Wilson_PropCollection_T_ *pWVar7;
  void *pvVar8;
  if ((bRam0000000008647dd4 & 1) == 0) {
    bRam0000000008647dd4 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (pVVar3 = pVVar2->_stage, pVVar3 != NULL)) {
    pVVar6 = pVVar3->_tilingTileset;
    if (*(int *)&Background_Hammerhal_TypeInfo->field_0xe4 == 0) {
    }
    if (pVVar6 != NULL) {
      pvVar1 = TilingTileset__GetPropsByName
                         (pVVar6,Background_Hammerhal_TypeInfo->statics->aqshyPortalName,NULL
                         );
      self->portalPropsAqshy = pvVar1;
      pVVar2 = GM_TypeInfo->statics->Core;
      if (((pVVar2 != NULL) &&
          (pVVar3 = pVVar2->_stage, pVVar3 != NULL)) &&
         (pVVar6 = pVVar3->_tilingTileset, pVVar6 != NULL))
      {
        pvVar1 = TilingTileset__GetPropsByName
                           (pVVar6,Background_Hammerhal_TypeInfo->statics->ghyraPortalName,
                            NULL);
        ppvVar5 = &self->portalPropsGhyra;
        *ppvVar5 = pvVar1;
        pWVar7 = self->portalPropsAqshy;
        puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pvVar1 = (void *)puVar4[1];
        if (pvVar1 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar8 = (void *)*puVar4;
          pvVar1 = (void *)object_new(_Action_HammerhalPortalPropController__TypeInfo);
          Action_object____ctor
                    (pvVar1,pvVar8,(int)_MI___c__SetupPortalVisuals_b__35_0__,NULL);
          puVar4 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
          *puVar4 = pvVar1;
        }
        if (pWVar7 != NULL) {
          PropCollection_object___Do_object_
                    (pWVar7,pvVar1,
                     _MI_PropCollection_PropController__Do_HammerhalPortalPropController___);
          pWVar7 = *ppvVar5;
          puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          pvVar1 = (void *)puVar4[2];
          if (pvVar1 == NULL) {
            if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
              puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
            }
            pvVar8 = (void *)*puVar4;
            pvVar1 = (void *)object_new(_Action_HammerhalPortalPropController__TypeInfo);
            Action_object____ctor
                      (pvVar1,pvVar8,(int)_MI___c__SetupPortalVisuals_b__35_1__,NULL);
            puVar4 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
            *puVar4 = pvVar1;
          }
          if (pWVar7 != NULL) {
            PropCollection_object___Do_object_
                      (pWVar7,pvVar1,
                       _MI_PropCollection_PropController__Do_HammerhalPortalPropController___);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 06fc347c Wilson.Objects.Stages.Background_Hammerhal$$GetRandomBiome
Nullable_int
Background_Hammerhal__GetRandomBiome(Stages_Background_Hammerhal *self,void *a1)
{
  System_RuntimeTypeHandle handle;
  int iVar1;
  System_Type *enumType;
  System_Array *self_00;
  void *extraout_x1;
  Nullable_int NStack_18;
  if ((bRam0000000008647dd5 & 1) == 0) {
    bRam0000000008647dd5 = 1;
    a1 = extraout_x1;
  }
  handle.value.m_value = (System_IntPtr)(System_IntPtr)_HHBiomeType_var;
  enumType = Type__GetTypeFromHandle(handle,NULL);
  self_00 = Enum__GetValues(enumType,NULL);
  if (self_00 != NULL) {
    iVar1 = Array__get_Length(self_00,NULL);
    iVar1 = Random__Range(0,iVar1 + -1,NULL);
    NStack_18.hasValue = false;
    NStack_18._1_3_ = 0;
    NStack_18.value = 0;
    Nullable_int____ctor((Nullable_int)&NStack_18,iVar1,_MI_Nullable_int___ctor__);
    return NStack_18;
  }
  throw_null();
}
//@@ 06fc3550 Wilson.Objects.Stages.Background_Hammerhal$$ShouldShowCursor
bool Background_Hammerhal__ShouldShowCursor
               (Stages_Background_Hammerhal *self,Unity_Mathematics_float2 position,
               void *a2)
{
  long lVar1;
  bool bVar2;
  UnityEngine_Vector2 UVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (self->_softBounds == NULL) {
    bVar2 = false;
  }
  else {
    List_object___GetEnumerator(self->_softBounds,_MI_List_HHSoftBounds__GetEnumerator__);
    do {
      bVar2 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_HHSoftBounds__MoveNext__);
      lVar1 = lStack_38;
      if (!bVar2) goto LAB_06fc3644;
      if (lStack_38 == 0) {
        throw_null();
      }
    } while (*(char *)(lStack_38 + 0x24) == '\0');
    UVar3 = float2__op_Implicit(position,NULL);
    if (((UVar3.x < *(float *)(lVar1 + 0x10)) ||
        (*(float *)(lVar1 + 0x10) + *(float *)(lVar1 + 0x18) <= UVar3.x)) ||
       (UVar3.y < *(float *)(lVar1 + 0x14))) {
LAB_06fc3644:
      bVar2 = false;
    }
    else {
      bVar2 = UVar3.y < *(float *)(lVar1 + 0x14) + *(float *)(lVar1 + 0x1c);
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_HHSoftBounds__Dispose__);
  }
  return bVar2;
}
//@@ 06fc36e4 Wilson.Objects.Stages.Background_Hammerhal$$ShouldShowPickupIconOnMap
bool Background_Hammerhal__ShouldShowPickupIconOnMap
               (Stages_Background_Hammerhal *self,UnityEngine_Vector3 worldPosition,
               void *a2)
{
  bool bVar1;
  float fVar2;
  float fVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  fVar3 = worldPosition.y;
  fVar2 = worldPosition.x;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (self->_softBounds == NULL) {
    bVar1 = false;
  }
  else {
    List_object___GetEnumerator(self->_softBounds,_MI_List_HHSoftBounds__GetEnumerator__);
    do {
      bVar1 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_HHSoftBounds__MoveNext__);
      if (!bVar1) goto LAB_06fc37c8;
      if (lStack_38 == 0) {
        throw_null();
      }
    } while (*(char *)(lStack_38 + 0x24) == '\0');
    if (((fVar2 < *(float *)(lStack_38 + 0x10)) ||
        (*(float *)(lStack_38 + 0x10) + *(float *)(lStack_38 + 0x18) <= fVar2)) ||
       (fVar3 < *(float *)(lStack_38 + 0x14))) {
LAB_06fc37c8:
      bVar1 = false;
    }
    else {
      bVar1 = fVar3 < *(float *)(lStack_38 + 0x14) + *(float *)(lStack_38 + 0x1c);
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_HHSoftBounds__Dispose__);
  }
  return bVar1;
}
//@@ 06fc0ff4 Wilson.Objects.Stages.Background_Hammerhal$$CreateSoftBounds
void Background_Hammerhal__CreateSoftBounds
               (Stages_Background_Hammerhal *self,void *a1)
{
  uint uVar1;
  long lVar2;
  UnityEngine_Component *pUVar3;
  bool bVar4;
  int iVar5;
  List_Wilson_Objects_Stages_HHSoftBounds *pLVar6;
  TilingTileset *self_00;
  void *self_01;
  SuperTiled2Unity_SuperCustomProperties *self_02;
  Stages_HHSoftBounds *self_03;
  void *extraout_x1;
  GameManager *pVVar7;
  Stage *pVVar8;
  Array_Wilson_Objects_Stages_HHSoftBounds *pAVar9;
  List_Wilson_Objects_Stages_HHSoftBounds **ppLVar10;
  System_String *pSVar11;
  UnityEngine_Rect UVar12;
  void *pvStack_c8;
  void *pvStack_c0;
  UnityEngine_Component *pUStack_b8;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  void *pvStack_a0;
  void *pvStack_98;
  UnityEngine_Component *pUStack_90;
  if ((bRam0000000008647dd8 & 1) == 0) {
    bRam0000000008647dd8 = 1;
    a1 = extraout_x1;
  }
  pvStack_a0 = NULL;
  pvStack_98 = NULL;
  pUStack_90 = NULL;
  auStack_b0 = (undefined1  [8])0x0;
  auStack_a8 = (undefined1  [8])0x0;
  pLVar6 = (List_Wilson_Objects_Stages_HHSoftBounds *)object_new(_List_HHSoftBounds__TypeInfo,a1);
  List_object____ctor(pLVar6,_MI_List_HHSoftBounds___ctor__);
  ppLVar10 = &self->_softBounds;
  *ppLVar10 = pLVar6;
  pVVar7 = GM_TypeInfo->statics->Core;
  if (((pVVar7 == NULL) ||
      (pVVar8 = pVVar7->_stage, pVVar8 == NULL)) ||
     (self_00 = pVVar8->_tilingTileset, self_00 == NULL)) {
    throw_null();
  }
  self_01 = TilingTileset__GetScriptsFromName
                      (self_00,_STR__SoftBounds_,_STR__SoftBounds_,NULL);
  if ((self_01 != NULL) && (0 < *(int *)((long)self_01 + 0x18))) {
    List_object___GetEnumerator(self_01,_MI_List_SuperObject__GetEnumerator__);
    pUStack_90 = pUStack_b8;
    pvStack_98 = pvStack_c0;
    pvStack_a0 = pvStack_c8;
    while( true ) {
      bVar4 = Enumerator_object___MoveNext((int)&pvStack_a0,_MI_Enumerator_SuperObject__MoveNext__);
      pUVar3 = pUStack_90;
      if (!bVar4) break;
      if (pUStack_90 == NULL) {
        throw_null();
      }
      self_02 = Component__GetComponent_object_
                          (pUStack_90,_MI_GetComponent_SuperCustomProperties___);
      UVar12 = BackgroundManager__GetRectFromSuperObject
                         ((Stages_BackgroundManager *)self,
                          *(float *)&pUVar3[2].field_0x8,*(float *)&pUVar3[2].field_0xc,
                          *(float *)&pUVar3[2].field_0x8 + *(float *)&pUVar3[2].m_CachedPtr.m_value,
                          *(float *)&pUVar3[2].field_0xc +
                          *(float *)((long)&pUVar3[2].m_CachedPtr.m_value + 4),NULL);
      self_03 = (Stages_HHSoftBounds *)object_new(HHSoftBounds_TypeInfo);
      Object___ctor(self_03,NULL);
      if (self_03 == NULL) {
        throw_null();
      }
      (self_03->Bounds).m_XMin = UVar12.m_XMin;
      (self_03->Bounds).m_YMin = UVar12.m_YMin;
      (self_03->Bounds).m_Width = UVar12.m_Width;
      (self_03->Bounds).m_Height = UVar12.m_Height;
      if (self_02 == NULL) {
        throw_null();
      }
      bVar4 = SuperCustomProperties__TryGetCustomProperty
                        (self_02,_STR__BiomeType_,(SuperTiled2Unity_CustomProperty *)auStack_a8,
                         NULL);
      if (auStack_a8 == (undefined1  [8])0x0) {
        throw_null(bVar4);
      }
      pSVar11 = *(System_String **)((long)auStack_a8 + 0x20);
      iVar5 = Enum__Parse_Int32Enum_(pSVar11,_MI_Parse_HHBiomeType___);
      pSVar11 = _STR__BGMTrack_;
      self_03->BiomeType = iVar5;
      bVar4 = SuperCustomProperties__TryGetCustomProperty
                        (self_02,pSVar11,(SuperTiled2Unity_CustomProperty *)auStack_b0,NULL);
      if (bVar4) {
        if (auStack_b0 == (undefined1  [8])0x0) {
          throw_null();
        }
        pSVar11 = *(System_String **)((long)auStack_b0 + 0x20);
        iVar5 = Enum__Parse_Int32Enum_(pSVar11,_MI_Parse_BgmType___);
        self_03->BGMTrack = iVar5;
      }
      lVar2 = _MI_List_HHSoftBounds__Add__;
      pLVar6 = *ppLVar10;
      if (pLVar6 == NULL) {
LAB_06fc13cc:
        throw_null();
      }
      pAVar9 = pLVar6->_items;
      pLVar6->_version = pLVar6->_version + 1;
      if (pAVar9 == NULL) goto LAB_06fc13cc;
      uVar1 = pLVar6->_size;
      if (uVar1 < (uint)pAVar9->length) {
        pLVar6->_size = uVar1 + 1;
        pAVar9->items[(int)uVar1] = self_03;
      }
      else {
        List_object___AddWithResize
                  (pLVar6,self_03,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
    }
    Enumerator_object___Dispose((int)&pvStack_a0,_MI_Enumerator_SuperObject__Dispose__);
  }
  pLVar6 = (List_Wilson_Objects_Stages_HHSoftBounds *)object_new(_List_HHSoftBounds__TypeInfo);
  List_object____ctor(pLVar6,_MI_List_HHSoftBounds___ctor__);
  self->_awakeSoftBounds = pLVar6;
  return;
}
//@@ 06fc3864 Wilson.Objects.Stages.Background_Hammerhal$$CreateCameraBounds
void Background_Hammerhal__CreateCameraBounds
               (Stages_Background_Hammerhal *self,void *a1)
{
  UnityEngine_Component *pUVar1;
  bool bVar2;
  int key;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar3;
  TilingTileset *self_00;
  void *self_01;
  SuperTiled2Unity_SuperCustomProperties *self_02;
  void *extraout_x1;
  GameManager *pVVar4;
  Stage *pVVar5;
  void **ppvVar6;
  System_String *value;
  UnityEngine_Rect value_00;
  UnityEngine_Component *pUStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  UnityEngine_Component *pUStack_90;
  SuperTiled2Unity_CustomProperty_c *pSStack_58;
  if ((bRam0000000008647dd9 & 1) == 0) {
    bRam0000000008647dd9 = 1;
    a1 = extraout_x1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  pUStack_90 = NULL;
  pSStack_58 = NULL;
  pSVar3 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_HHBiomeType__Rect__TypeInfo,a1);
  Dictionary_Int32Enum__Rect____ctor(pSVar3,_MI_Dictionary_HHBiomeType__Rect___ctor__);
  ppvVar6 = &self->_cameraBounds;
  *ppvVar6 = pSVar3;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (((pVVar4 == NULL) ||
      (pVVar5 = pVVar4->_stage, pVVar5 == NULL)) ||
     (self_00 = pVVar5->_tilingTileset, self_00 == NULL)) {
    throw_null();
  }
  self_01 = TilingTileset__GetScriptsFromName(self_00,_STR__CamBounds_,_STR__CamBounds_,NULL)
  ;
  if ((self_01 != NULL) && (0 < *(int *)((long)self_01 + 0x18))) {
    List_object___GetEnumerator(self_01,_MI_List_SuperObject__GetEnumerator__);
    pUStack_90 = pUStack_a8;
    while( true ) {
      bVar2 = Enumerator_object___MoveNext((int)&uStack_a0,_MI_Enumerator_SuperObject__MoveNext__);
      pUVar1 = pUStack_90;
      if (!bVar2) break;
      if (pUStack_90 == NULL) {
        throw_null();
      }
      self_02 = Component__GetComponent_object_
                          (pUStack_90,_MI_GetComponent_SuperCustomProperties___);
      value_00 = BackgroundManager__GetRectFromSuperObject
                           ((Stages_BackgroundManager *)self,
                            *(float *)&pUVar1[2].field_0x8,*(float *)&pUVar1[2].field_0xc,
                            *(float *)&pUVar1[2].field_0x8 +
                            *(float *)&pUVar1[2].m_CachedPtr.m_value,
                            *(float *)&pUVar1[2].field_0xc +
                            *(float *)((long)&pUVar1[2].m_CachedPtr.m_value + 4),NULL);
      if (self_02 == NULL) {
        throw_null();
      }
      bVar2 = SuperCustomProperties__TryGetCustomProperty
                        (self_02,_STR__BiomeType_,(SuperTiled2Unity_CustomProperty *)&pSStack_58,
                         NULL);
      if (pSStack_58 == NULL) {
        throw_null(bVar2);
      }
      pSVar3 = *ppvVar6;
      value = *(System_String **)&pSStack_58->field_0x20;
      key = Enum__Parse_Int32Enum_(value,_MI_Parse_HHBiomeType___);
      if (pSVar3 == NULL) {
        throw_null();
      }
      Dictionary_Int32Enum__Rect___Add(pSVar3,key,value_00,_MI_Dictionary_HHBiomeType__Rect__Add__);
    }
    Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_SuperObject__Dispose__);
  }
  return;
}
//@@ 06fc3bbc Wilson.Objects.Stages.Background_Hammerhal$$LateUpdate
void Background_Hammerhal__LateUpdate(Stages_Background_Hammerhal *self,void *a1)
{
  if (self->_isInitialised != false) {
    Background_Hammerhal__UpdateAwakeBounds(self,a1);
    return;
  }
  return;
}
//@@ 06fc2700 Wilson.Objects.Stages.Background_Hammerhal$$AwakeBoundsContainingPlayers
void Background_Hammerhal__AwakeBoundsContainingPlayers
               (Stages_Background_Hammerhal *self,void *a1)
{
  int key;
  char cVar1;
  bool bVar2;
  long lVar3;
  CharacterController *self_00;
  CharacterController *pVVar4;
  bool bVar5;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  UnityEngine_Transform *pUVar6;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *self_02;
  UnityEngine_GameObject *gameObject;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2DNumericBoundaries *self_03;
  void *a2;
  GameManager *pVVar7;
  ArcadeTransform *pAVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  Unity_Mathematics_float2 UVar13;
  UnityEngine_Vector2 UVar14;
  UnityEngine_Vector3 UVar15;
  Com_LuisPedroFonseca_ProCamera2D_NumericBoundariesSettings CStack_138;
  Nullable_float NStack_118;
  Nullable_float NStack_110;
  Nullable_float NStack_108;
  Nullable_float NStack_100;
  long lStack_f8;
  undefined8 *puStack_f0;
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  CharacterController *pVStack_d8;
  UnityEngine_Rect UStack_d0;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  CharacterController *pVStack_b0;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  CharacterController *pVStack_90;
  uStack_a0 = 0;
  puStack_98 = NULL;
  pVStack_90 = NULL;
  uStack_c0 = 0;
  puStack_b8 = NULL;
  pVStack_b0 = NULL;
  UStack_d0.m_XMin = 0.0;
  UStack_d0.m_YMin = 0.0;
  UStack_d0.m_Width = 0.0;
  UStack_d0.m_Height = 0.0;
  if (self->_softBounds == NULL) {
LAB_06fc2ca8:
    throw_null();
  }
  List_object___GetEnumerator(self->_softBounds,_MI_List_HHSoftBounds__GetEnumerator__);
  puStack_f0 = &uStack_a0;
  bVar2 = false;
  lStack_f8 = 0;
  puStack_98 = puStack_e0;
  uStack_a0 = uStack_e8;
  pVStack_90 = pVStack_d8;
  while (bVar5 = Enumerator_object___MoveNext
                           ((int)&uStack_a0,_MI_Enumerator_HHSoftBounds__MoveNext__),
        pVVar4 = pVStack_90, lVar3 = lStack_f8, bVar5) {
    if (pVStack_90 == NULL) {
      throw_null();
    }
    cVar1 = pVStack_90->field_0x24;
    pVStack_90->field_0x24 = 0;
    pVVar7 = GM_TypeInfo->statics->Core;
    if (pVVar7 == NULL) {
      throw_null();
    }
    self_01 = pVVar7->_characters;
    if (self_01 == NULL) {
      throw_null();
    }
    List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
    uStack_c0 = uStack_e8;
    uStack_e8 = 0;
    puStack_b8 = puStack_e0;
    pVStack_b0 = pVStack_d8;
    puStack_e0 = &uStack_c0;
    do {
      bVar5 = Enumerator_object___MoveNext
                        ((int)&uStack_c0,_MI_Enumerator_CharacterController__MoveNext__);
      self_00 = pVStack_b0;
      if (!bVar5) goto LAB_06fc2b50;
      if (pVStack_b0 == NULL) {
        throw_null();
      }
      pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVStack_b0,NULL);
      if (pUVar6 == NULL) {
LAB_06fc2b74:
        throw_null();
      }
      UVar15 = Transform__get_position(pUVar6,NULL);
      UVar13 = float2__op_Implicit(UVar15._0_8_,NULL);
      if (self_00->body != NULL) {
        pAVar8 = self_00->body->_transform;
        if (pAVar8 == NULL) goto LAB_06fc2b74;
        *(float *)(pAVar8 + 0x48) = UVar13.x;
        *(float *)(pAVar8 + 0x4c) = UVar13.y;
      }
      UVar14 = float2__op_Implicit(UVar13,NULL);
      fVar9 = *(float *)&(pVVar4->m_CachedPtr).m_value;
    } while ((((UVar14.x < fVar9) ||
              (fVar12 = fVar9 + *(float *)&pVVar4->m_CancellationTokenSource, fVar12 <= UVar14.x))
             || (fVar10 = *(float *)((long)&(pVVar4->m_CachedPtr).m_value + 4), UVar14.y < fVar10))
            || (fVar11 = fVar10 + *(float *)((long)&pVVar4->m_CancellationTokenSource + 4),
               fVar11 <= UVar14.y));
    NStack_100.hasValue = false;
    NStack_100._1_3_ = 0;
    NStack_100.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_100,fVar9,_MI_Nullable_float___ctor__);
    NStack_108.hasValue = false;
    NStack_108._1_3_ = 0;
    NStack_108.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_108,fVar12,_MI_Nullable_float___ctor__);
    NStack_110.hasValue = false;
    NStack_110._1_3_ = 0;
    NStack_110.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_110,fVar11,_MI_Nullable_float___ctor__);
    NStack_118.hasValue = false;
    NStack_118._1_3_ = 0;
    NStack_118.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_118,fVar10,_MI_Nullable_float___ctor__);
    CharacterController__SetWorldSpaceMovementLimits
              (self_00,NStack_100,NStack_108,NStack_110,NStack_118,NULL);
    self_00->_useWorldSpaceMovementLimits = true;
    if ((self->_cameraBounds != NULL) &&
       (key._0_1_ = pVVar4->_onPauseSent, key._1_1_ = pVVar4->_onResumeSent,
       key._2_2_ = *(undefined2 *)&pVVar4->field_0x22,
       bVar5 = Dictionary_Int32Enum__Rect___TryGetValue
                         (self->_cameraBounds,key,&UStack_d0,
                          _MI_Dictionary_HHBiomeType__Rect__TryGetValue__), bVar5)) {
      fVar9 = UStack_d0.m_XMin;
      fVar12 = UStack_d0.m_YMin;
      fVar10 = UStack_d0.m_Width;
      fVar11 = UStack_d0.m_Height;
      if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
      }
      self_02 = ProCamera2D__get_Instance(NULL);
      if (self_02 == NULL) {
        throw_null();
      }
      gameObject = Component__get_gameObject((UnityEngine_Component *)self_02,NULL);
      self_03 = Extensions__GetOrAddComponent_object_
                          (gameObject,_MI_GetOrAddComponent_ProCamera2DNumericBoundaries___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar5 = Object__op_Inequality
                        ((UnityEngine_Object *)self_03,NULL,NULL);
      if (bVar5) {
        if (self_03 == NULL) {
          throw_null();
        }
        CStack_138.TopBoundary = fVar12 + fVar11;
        CStack_138.BottomBoundary = fVar12 - fVar11;
        CStack_138.UseNumericBoundaries = true;
        CStack_138.UseTopBoundary = true;
        CStack_138._2_2_ = 0;
        CStack_138.UseBottomBoundary = true;
        CStack_138._9_2_ = 0;
        CStack_138.RightBoundary = fVar9 + fVar10;
        CStack_138._11_1_ = 0;
        CStack_138.UseLeftBoundary = true;
        CStack_138._17_2_ = 0;
        CStack_138._19_1_ = 0;
        CStack_138.LeftBoundary = fVar9;
        CStack_138.UseRightBoundary = true;
        CStack_138._25_2_ = 0;
        CStack_138._27_1_ = 0;
        ProCamera2DNumericBoundaries__set_Settings(self_03,&CStack_138,NULL);
      }
    }
    pVVar4->field_0x24 = 1;
    pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL);
    if (pUVar6 == NULL) {
LAB_06fc2b84:
      throw_null();
    }
    UVar15 = Transform__get_position(pUVar6,NULL);
    UVar13 = float2__op_Implicit(UVar15._0_8_,NULL);
    if (self_00->body != NULL) {
      pAVar8 = self_00->body->_transform;
      if (pAVar8 == NULL) goto LAB_06fc2b84;
      *(float *)(pAVar8 + 0x48) = UVar13.x;
      *(float *)(pAVar8 + 0x4c) = UVar13.y;
    }
    bVar5 = Background_Hammerhal__IsWithinAccessibleBounds(self,UVar13,a2);
    if (bVar5) {
      pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL);
      if (pUVar6 == NULL) {
LAB_06fc2b8c:
        throw_null();
      }
      UVar15 = Transform__get_position(pUVar6,NULL);
      UVar13 = float2__op_Implicit(UVar15._0_8_,NULL);
      if (self_00->body != NULL) {
        pAVar8 = self_00->body->_transform;
        if (pAVar8 == NULL) goto LAB_06fc2b8c;
        *(float *)(pAVar8 + 0x48) = UVar13.x;
        *(float *)(pAVar8 + 0x4c) = UVar13.y;
      }
    }
LAB_06fc2b50:
    Enumerator_object___Dispose((int)&uStack_c0,_MI_Enumerator_CharacterController__Dispose__);
    bVar2 = (bool)(pVVar4->field_0x24 != cVar1 | bVar2);
  }
  Enumerator_object___Dispose((int)puStack_f0,_MI_Enumerator_HHSoftBounds__Dispose__);
  if (lVar3 != 0) {
    throw_div0(lVar3);
  }
  if (bVar2) {
    if (self->_signalBus == NULL) goto LAB_06fc2ca8;
    SignalBus__Fire_UISignals_RefreshCursorsSignal_
              (self->_signalBus,0,_MI_Fire_UISignals_RefreshCursorsSignal___);
  }
  return;
}
//@@ 06fc2d24 Wilson.Objects.Stages.Background_Hammerhal$$ResetStage
void Background_Hammerhal__ResetStage
               (Stages_Background_Hammerhal *self,bool destroyAllEnemies,void *a2)
{
  int iVar1;
  SoundManager_c *pVVar2;
  bool bVar3;
  void *self_00;
  GameManager *pVVar4;
  Stage *pVVar5;
  StageData *pVVar6;
  float fVar7;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  StageData_c *pVStack_28;
  auStack_30 = (undefined1  [8])0x0;
  pVStack_28 = NULL;
  if (destroyAllEnemies) {
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    uStack_38 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
    if (self_00 == NULL) goto LAB_06fc2f20;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
    fVar7 = Random__get_value(NULL);
    pVVar2 = SoundManager_TypeInfo;
    *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
    iVar1 = *(int *)&pVVar2->field_0xe4;
    *(float *)((long)self_00 + 0x20) = fVar7 + -100.0;
    if (iVar1 == 0) {
    }
    SoundManager__PlaySound
              (0x19c8,self_00,150.0,2,0.0,(Nullable_int)0x0,NULL,NULL
              );
    pVVar4 = GM_TypeInfo->statics->Core;
    if (pVVar4 == NULL) goto LAB_06fc2f20;
    GameManager__EraseEnemies(pVVar4,true,false,NULL);
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 == NULL) ||
     (pVVar5 = pVVar4->_stage, pVVar5 == NULL)) goto LAB_06fc2f20;
  bVar3 = Stage__GetStageDataForMinute
                    (pVVar5,pVVar5->_currentMinute,0x13ef,
                     (StageData *)&stack0xffffffffffffffd8,
                     (Newtonsoft_Json_Linq_JObject *)auStack_30,NULL);
  pVVar4 = GM_TypeInfo->statics->Core;
  if (bVar3) {
    if ((((pVVar4 == NULL) ||
         (pVVar4->_stage == NULL)) ||
        (pVStack_28 == NULL)) ||
       (pVVar6 = pVVar4->_stage->_stageData, pVVar6 == NULL)
       ) goto LAB_06fc2f20;
    pVVar6->enemies = *(List_Nullable_int **)&pVStack_28[1].field_0x38;
    pVVar4 = GM_TypeInfo->statics->Core;
    if (((pVVar4 == NULL) ||
        (pVVar4->_stage == NULL)) ||
       ((pVStack_28 == NULL ||
        (pVVar6 = pVVar4->_stage->_stageData, pVVar6 == NULL
        )))) goto LAB_06fc2f20;
    pVVar6->minimum = *(int *)&pVStack_28[1].field_0x28;
  }
  else if (pVVar4 == NULL) goto LAB_06fc2f20;
  pVVar5 = pVVar4->_stage;
  if ((pVVar5 != NULL) &&
     (pVVar6 = pVVar5->_stageData, pVVar6 != NULL)) {
    Stage__UpdateEnemyPools(pVVar5,pVVar6->enemies,pVVar6->bosses,NULL);
    return;
  }
LAB_06fc2f20:
  throw_null();
}
//@@ 06fc3dd8 Wilson.Objects.Stages.Background_Hammerhal$$IsWithinAccessibleBounds
bool Background_Hammerhal__IsWithinAccessibleBounds
               (Stages_Background_Hammerhal *self,Unity_Mathematics_float2 position,
               void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar6;
  Array_int *pAVar7;
  List_Wilson_Objects_Stages_HHSoftBounds *source;
  List_int *pLVar8;
  void *pvVar9;
  Nullable_int *self_00;
  void *object;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector2 UVar14;
  Nullable_int NStack_b8;
  Nullable_int *pNStack_b0;
  Nullable_int NStack_a8;
  Nullable_int NStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  undefined8 uStack_88;
  if ((bRam0000000008647ddc & 1) == 0) {
    bRam0000000008647ddc = 1;
    a2 = extraout_x1;
  }
  source = self->_softBounds;
  lStack_90 = 0;
  uStack_88 = (Nullable_int)0x0;
  NStack_a0.hasValue = false;
  NStack_a0._1_3_ = 0;
  NStack_a0.value = 0;
  uStack_98 = 0;
  if (source == NULL) {
    bVar3 = true;
  }
  else {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      a2 = extraout_x1_00;
    }
    puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pvVar9 = (void *)puVar6[3];
    if (pvVar9 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      object = (void *)*puVar6;
      pvVar9 = (void *)object_new(_Func_HHSoftBounds__bool__TypeInfo);
      Func_object__bool____ctor
                (pvVar9,object,(int)_MI___c__IsWithinAccessibleBounds_b__44_0__,NULL);
      puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
      *puVar6 = pvVar9;
    }
    pvVar9 = Enumerable__FirstOrDefault_object_(source,pvVar9,_MI_FirstOrDefault_HHSoftBounds___);
    if (pvVar9 == NULL) {
      uStack_88 = (Nullable_int)0x0;
    }
    else {
      NStack_b8.hasValue = false;
      NStack_b8._1_3_ = 0;
      NStack_b8.value = 0;
      Nullable_Int32Enum____ctor
                ((Nullable_int)&NStack_b8,*(int *)((long)pvVar9 + 0x20),
                 _MI_Nullable_HHBiomeType___ctor__);
      uStack_88 = NStack_b8;
    }
    iVar5 = BackgroundManager__GetCurrentBiome_Int32Enum_
                      ((Stages_BackgroundManager *)self,
                       _MI_GetCurrentBiome_HHBiomeType___);
    NStack_b8.hasValue = false;
    NStack_b8._1_3_ = 0;
    NStack_b8.value = 0;
    Nullable_Int32Enum____ctor((Nullable_int)&NStack_b8,iVar5,_MI_Nullable_HHBiomeType___ctor__);
    pvVar9 = _MI_Nullable_HHBiomeType__get_Value__;
    self->_previousBiome = NStack_b8;
    iVar5 = Nullable_Int32Enum___get_Value((Nullable_int)&uStack_88,pvVar9);
    NStack_a8.hasValue = false;
    NStack_a8._1_3_ = 0;
    NStack_a8.value = 0;
    Nullable_int____ctor((Nullable_int)&NStack_a8,iVar5,_MI_Nullable_int___ctor__);
    self_00 = &self->CurrentBiome;
    *self_00 = NStack_a8;
    if (((ulong)NStack_a8 & 0xff) != 0) {
      pLVar8 = self->_accessibleBiomes;
      iVar5 = Nullable_int___get_Value((Nullable_int)self_00,_MI_Nullable_int__get_Value__);
      if (pLVar8 == NULL) goto LAB_06fc41c0;
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pLVar8,iVar5,
                         _MI_List_HHBiomeType__Contains__);
      if (!bVar3) {
        pLVar8 = self->_accessibleBiomes;
        iVar5 = Nullable_int___get_Value((Nullable_int)self_00,_MI_Nullable_int__get_Value__);
        lVar2 = _MI_List_HHBiomeType__Add__;
        if (pLVar8 == NULL) goto LAB_06fc41c0;
        pAVar7 = pLVar8->_items;
        pLVar8->_version = pLVar8->_version + 1;
        if (pAVar7 == NULL) goto LAB_06fc41c0;
        uVar1 = pLVar8->_size;
        if (uVar1 < (uint)pAVar7->length) {
          pLVar8->_size = uVar1 + 1;
          pAVar7->items[(int)uVar1] = iVar5;
        }
        else {
          List_Int32Enum___AddWithResize
                    ((System_Collections_Generic_List_T_ *)pLVar8,iVar5,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
    }
    if (self->_softBounds == NULL) {
LAB_06fc41c0:
      throw_null();
    }
    List_object___GetEnumerator(self->_softBounds,_MI_List_HHSoftBounds__GetEnumerator__);
    NStack_b8.hasValue = false;
    NStack_b8._1_3_ = 0;
    NStack_b8.value = 0;
    pNStack_b0 = &NStack_a0;
    do {
      do {
        bVar3 = Enumerator_object___MoveNext
                          ((int)&NStack_a0,_MI_Enumerator_HHSoftBounds__MoveNext__);
        lVar2 = lStack_90;
        if (!bVar3) goto LAB_06fc4180;
        if (lStack_90 == 0) {
          throw_null();
        }
        if (self->_accessibleBiomes == NULL) {
          throw_null();
        }
        bVar4 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)self->_accessibleBiomes,
                           *(int *)(lStack_90 + 0x20),_MI_List_HHBiomeType__Contains__);
      } while (!bVar4);
      fVar12 = *(float *)(lVar2 + 0x10);
      fVar10 = *(float *)(lVar2 + 0x14);
      fVar13 = *(float *)(lVar2 + 0x18);
      fVar11 = *(float *)(lVar2 + 0x1c);
      UVar14 = float2__op_Implicit(position,NULL);
    } while ((((UVar14.x < fVar12) || (fVar12 + fVar13 <= UVar14.x)) || (UVar14.y < fVar10)) ||
            (fVar10 + fVar11 <= UVar14.y));
LAB_06fc4180:
    Enumerator_object___Dispose((int)&NStack_a0,_MI_Enumerator_HHSoftBounds__Dispose__);
  }
  return bVar3;
}
//@@ 06fc3bcc Wilson.Objects.Stages.Background_Hammerhal$$UpdateAwakeBounds
void Background_Hammerhal__UpdateAwakeBounds
               (Stages_Background_Hammerhal *self,void *a1)
{
  int length;
  Stages_HHSoftBounds *item;
  bool bVar1;
  uint uVar2;
  int iVar3;
  Array_Wilson_Objects_Stages_HHSoftBounds *pAVar4;
  List_Wilson_Objects_Stages_HHSoftBounds *self_00;
  undefined8 uStack_48;
  undefined8 uStack_40;
  Stages_HHSoftBounds *pWStack_38;
  self_00 = self->_awakeSoftBounds;
  uStack_48 = 0;
  uStack_40 = 0;
  pWStack_38 = NULL;
  if (self_00 != NULL) {
    iVar3 = self_00->_size;
    self_00->_size = 0;
    self_00->_version = self_00->_version + 1;
    if (0 < iVar3) {
      Array__Clear((System_Array *)self_00->_items,0,iVar3,NULL);
    }
    if (self->_softBounds != NULL) {
      List_object___GetEnumerator(self->_softBounds,_MI_List_HHSoftBounds__GetEnumerator__);
      do {
        bVar1 = Enumerator_object___MoveNext
                          ((int)&uStack_48,_MI_Enumerator_HHSoftBounds__MoveNext__);
        item = pWStack_38;
        if (!bVar1) goto LAB_06fc3d50;
        if (pWStack_38 == NULL) {
          throw_null();
        }
      } while (pWStack_38->IsAwake == false);
      length = self_00->_size;
      iVar3 = self_00->_version + 1;
      self_00->_size = 0;
      self_00->_version = iVar3;
      if (length < 1) {
        uVar2 = 0;
      }
      else {
        Array__Clear((System_Array *)self_00->_items,0,length,NULL);
        uVar2 = self_00->_size;
        iVar3 = self_00->_version;
      }
      pAVar4 = self_00->_items;
      self_00->_version = iVar3 + 1;
      if (pAVar4 == NULL) {
        throw_null();
      }
      if (uVar2 < (uint)pAVar4->length) {
        self_00->_size = uVar2 + 1;
        pAVar4->items[(int)uVar2] = item;
      }
      else {
        List_object___AddWithResize
                  (self_00,item,
                   *(void **)(*(long *)(*(long *)(_MI_List_HHSoftBounds__Add__ + 0x20) + 0xc0) +
                             0x70));
      }
LAB_06fc3d50:
      Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_HHSoftBounds__Dispose__);
      return;
    }
  }
  throw_null();
}
//@@ 06fc19ac Wilson.Objects.Stages.Background_Hammerhal$$CreateMeshRendererBackground
void Background_Hammerhal__CreateMeshRendererBackground
               (Stages_Background_Hammerhal *self,void *a1)
{
  UnityEngine_Material **ppUVar1;
  System_RuntimeTypeHandle handle;
  int iVar2;
  long *components;
  System_Type *pSVar3;
  long lVar4;
  UnityEngine_GameObject *self_00;
  UnityEngine_MeshRenderer *pUVar5;
  UnityEngine_MeshFilter *pUVar6;
  UnityEngine_Rendering_SortingGroup *pUVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Camera *self_01;
  UnityEngine_Transform *parent;
  GameManager *pVVar9;
  PhaserScene *pPVar10;
  UnityEngine_Mesh *value;
  UnityEngine_Material *pUVar11;
  undefined8 uVar12;
  UnityEngine_Material **ppUVar13;
  UnityEngine_Renderer *self_02;
  float renderWidth;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  components = (long *)func_0x03688194(_Type___TypeInfo,3);
  handle.value.m_value = (System_IntPtr)(System_IntPtr)_MeshRenderer_var;
  pSVar3 = Type__GetTypeFromHandle(handle,NULL);
  if (components == NULL) {
LAB_06fc1ee4:
    throw_null();
  }
  if ((pSVar3 != NULL) &&
     (lVar4 = func_0x03688228(pSVar3,*(undefined8 *)(*components + 0x40)), lVar4 == 0)) {
LAB_06fc1eec:
    uVar12 = func_0x03688374();
    throw_exc(uVar12,0);
  }
  if ((int)components[3] != 0) {
    components[4] = (long)pSVar3;
    pSVar3 = Type__GetTypeFromHandle((System_RuntimeTypeHandle)_MeshFilter_var,NULL);
    if ((pSVar3 != NULL) &&
       (lVar4 = func_0x03688228(pSVar3,*(undefined8 *)(*components + 0x40)), lVar4 == 0))
    goto LAB_06fc1eec;
    if ((*(uint *)(components + 3) & 0xfffffffe) != 0) {
      components[5] = (long)pSVar3;
      pSVar3 = Type__GetTypeFromHandle((System_RuntimeTypeHandle)_SortingGroup_var,NULL);
      if ((pSVar3 != NULL) &&
         (lVar4 = func_0x03688228(pSVar3,*(undefined8 *)(*components + 0x40)), lVar4 == 0))
      goto LAB_06fc1eec;
      if (2 < *(uint *)(components + 3)) {
        components[6] = (long)pSVar3;
        self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
        GameObject___ctor(self_00,_STR__biomeBackground_,components,NULL);
        if (self_00 != NULL) {
          pUVar5 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_MeshRenderer___);
          self->_meshRenderer = pUVar5;
          pUVar6 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_MeshFilter___);
          self->_meshFilter = pUVar6;
          pUVar7 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_SortingGroup___);
          self->_sortingGroup = pUVar7;
          pUVar8 = GameObject__get_transform(self_00,NULL);
          self_01 = Camera__get_main(NULL);
          if ((self_01 != NULL) &&
             (parent = Component__get_transform((UnityEngine_Component *)self_01,NULL),
             pUVar8 != NULL)) {
            Transform__SetParent(pUVar8,parent,false,NULL);
            pUVar8 = GameObject__get_transform(self_00,NULL);
            if (pUVar8 != NULL) {
              Transform__set_localPosition
                        (pUVar8,(UnityEngine_Vector3)(ZEXT412(0x41a00000) << 0x40),NULL);
              pVVar9 = GM_TypeInfo->statics->Core;
              if (pVVar9 != NULL) {
                pUVar6 = self->_meshFilter;
                pPVar10 = GameManager__get_scene(pVVar9,NULL);
                if (((pPVar10 != NULL) &&
                    (pPVar10->_renderer != NULL)) &&
                   (pVVar9 = GM_TypeInfo->statics->Core,
                   pVVar9 != NULL)) {
                  renderWidth = *(float *)(pPVar10->_renderer + 0x20);
                  pPVar10 = GameManager__get_scene(pVVar9,NULL);
                  if (((pPVar10 != NULL) &&
                      (pPVar10->_renderer != NULL)) &&
                     (value = BackgroundManager__CreateFullscreenTriangle
                                        (renderWidth,*(float *)(pPVar10->_renderer + 0x24),
                                         NULL), pUVar6 != NULL)) {
                    MeshFilter__set_mesh(pUVar6,value,NULL);
                    if (*(int *)&Addressables_TypeInfo->field_0xe4 == 0) {
                    }
                    Addressables__LoadAssetAsync_object_
                              (_STR__M_BG_Lava_,_MI_LoadAssetAsync_Material___);
                    uStack_78 = uStack_b0;
                    uStack_80 = uStack_b8;
                    uStack_70 = uStack_a8;
                    AsyncOperationHandle_object___WaitForCompletion
                              ((int)&uStack_80,
                               _MI_AsyncOperationHandle_Material__WaitForCompletion__);
                    pUVar11 = AsyncOperationHandle_object___get_Result
                                        ((int)&uStack_80,
                                         _MI_AsyncOperationHandle_Material__get_Result__);
                    self->_backgroundMaterialLava = pUVar11;
                    Addressables__LoadAssetAsync_object_
                              (_STR__M_BG_Ghyra_Water_,_MI_LoadAssetAsync_Material___);
                    uStack_98 = uStack_c8;
                    uStack_a0 = uStack_d0;
                    uStack_90 = uStack_c0;
                    AsyncOperationHandle_object___WaitForCompletion
                              ((int)&uStack_a0,
                               _MI_AsyncOperationHandle_Material__WaitForCompletion__);
                    pUVar11 = AsyncOperationHandle_object___get_Result
                                        ((int)&uStack_a0,
                                         _MI_AsyncOperationHandle_Material__get_Result__);
                    ppUVar1 = &self->_backgroundMaterialWater;
                    self->_backgroundMaterialWater = pUVar11;
                    self_02 = (UnityEngine_Renderer *)self->_meshRenderer;
                    ppUVar13 = ppUVar1;
                    if (((self->CurrentBiome).hasValue != false) &&
                       (iVar2 = Nullable_int___get_Value
                                          ((Nullable_int)&self->CurrentBiome,
                                           _MI_Nullable_int__get_Value__),
                       ppUVar13 = &self->_backgroundMaterialLava, iVar2 != 0)) {
                      ppUVar13 = ppUVar1;
                    }
                    if (self_02 != NULL) {
                      Renderer__set_material(self_02,*ppUVar13,NULL);
                      if (self->_sortingGroup != NULL) {
                        SortingGroup__set_sortAtRoot(self->_sortingGroup,false,NULL);
                        if (self->_sortingGroup != NULL) {
                          SortingGroup__set_sortingLayerName
                                    (self->_sortingGroup,_STR__Default_,NULL);
                          if (self->_sortingGroup != NULL) {
                            SortingGroup__set_sortingOrder(self->_sortingGroup,-0x7fff,NULL);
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
        goto LAB_06fc1ee4;
      }
    }
  }
  throw_range();
}
//@@ 06fc2f24 Wilson.Objects.Stages.Background_Hammerhal$$SwapBiomeBackgrounds
void Background_Hammerhal__SwapBiomeBackgrounds
               (Stages_Background_Hammerhal *self,void *a1)
{
  long lVar1;
  int iVar2;
  UnityEngine_Renderer *self_00;
  self_00 = (UnityEngine_Renderer *)self->_meshRenderer;
  iVar2 = BackgroundManager__GetCurrentBiome_Int32Enum_
                    ((Stages_BackgroundManager *)self,
                     _MI_GetCurrentBiome_HHBiomeType___);
  if (self_00 != NULL) {
    lVar1 = 0x110;
    if (iVar2 != 0) {
      lVar1 = 0x118;
    }
    Renderer__set_material
              (self_00,*(UnityEngine_Material **)((long)&self->klass + lVar1),NULL);
    return;
  }
  throw_null();
}
//@@ 06fc2f98 Wilson.Objects.Stages.Background_Hammerhal$$SetBiomeMusic
void Background_Hammerhal__SetBiomeMusic(Stages_Background_Hammerhal *self,void *a1)
{
  bool bVar1;
  int iVar2;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar3;
  System_String *pSVar4;
  void *pvVar5;
  void *pvVar6;
  DarkTonic_MasterAudio_PlaylistController *pDVar7;
  UnityEngine_AudioClip *pUVar8;
  void *a1_00;
  System_String *b;
  GameManager *pVVar9;
  System_Enum SStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  pVVar9 = GM_TypeInfo->statics->Core;
  if (((pVVar9 == NULL) ||
      (self_00 = pVVar9->_playerOptions, self_00 == NULL))
     || (pVVar3 = PlayerOptions__get_Config(self_00,NULL),
        pVVar3 == NULL)) goto LAB_06fc32b4;
  if (pVVar3->SelectedBGM != 0xe) {
    return;
  }
  if (self->_isInitialised == false) {
    SStack_48.klass = _BgmType_TypeInfo;
    uStack_40 = 0xffffffffffffffff;
    uStack_38 = 0x13f1;
    pSVar4 = Enum__ToString(&SStack_48,NULL);
    if (*(int *)&MasterAudio_TypeInfo->field_0xe4 == 0) {
    }
    pvVar5 = MasterAudio__GrabPlaylist(pSVar4,true,NULL);
    if (pvVar5 != NULL) {
      pvVar6 = *(void **)((long)pvVar5 + 0x28);
      if (pvVar6 == NULL) goto LAB_06fc32b4;
      if (1 < *(int *)((long)pvVar6 + 0x18)) {
        pvVar6 = List_object___get_Item(pvVar6,0,_MI_List_MusicSetting__get_Item__);
        if (pvVar6 == NULL) goto LAB_06fc32b4;
        self->aqshySongName = *(void **)((long)pvVar6 + 0x28);
        if ((*(void **)((long)pvVar5 + 0x28) == NULL) ||
           (pvVar5 = List_object___get_Item
                               (*(void **)((long)pvVar5 + 0x28),1,_MI_List_MusicSetting__get_Item__)
           , pvVar5 == NULL)) goto LAB_06fc32b4;
        self->ghyranSongName = *(void **)((long)pvVar5 + 0x28);
        goto LAB_06fc3154;
      }
    }
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(_STR__Incorrect_playlist_settings_for_WS_AOS_,NULL);
  }
LAB_06fc3154:
  if (*(int *)&MasterAudio_TypeInfo->field_0xe4 == 0) {
  }
  pDVar7 = MasterAudio__get_OnlyPlaylistController(NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pDVar7,NULL,NULL);
  if (bVar1) {
    if (*(int *)&MasterAudio_TypeInfo->field_0xe4 == 0) {
    }
    pDVar7 = MasterAudio__get_OnlyPlaylistController(NULL);
    if (pDVar7 == NULL) {
LAB_06fc32b4:
      throw_null();
    }
    pUVar8 = PlaylistController__get_CurrentPlaylistClip(pDVar7,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar8,NULL,NULL);
    if (!bVar1) {
      return;
    }
    iVar2 = Background_Hammerhal__get_CurrentHHBiome(self,a1_00);
    if (iVar2 == 0) {
      if (*(int *)&MasterAudio_TypeInfo->field_0xe4 == 0) {
      }
      pDVar7 = MasterAudio__get_OnlyPlaylistController(NULL);
      if ((pDVar7 == NULL) ||
         (pUVar8 = PlaylistController__get_CurrentPlaylistClip(pDVar7,NULL),
         pUVar8 == NULL)) goto LAB_06fc32b4;
      pSVar4 = Object__get_name((UnityEngine_Object *)pUVar8,NULL);
      b = self->aqshySongName;
    }
    else {
      if (*(int *)&MasterAudio_TypeInfo->field_0xe4 == 0) {
      }
      pDVar7 = MasterAudio__get_OnlyPlaylistController(NULL);
      if ((pDVar7 == NULL) ||
         (pUVar8 = PlaylistController__get_CurrentPlaylistClip(pDVar7,NULL),
         pUVar8 == NULL)) goto LAB_06fc32b4;
      pSVar4 = Object__get_name((UnityEngine_Object *)pUVar8,NULL);
      b = self->ghyranSongName;
    }
    bVar1 = String__op_Inequality(pSVar4,b,NULL);
    if (bVar1) {
      if (*(int *)&MasterAudio_TypeInfo->field_0xe4 == 0) {
      }
      pDVar7 = MasterAudio__get_OnlyPlaylistController(NULL);
      if (pDVar7 == NULL) goto LAB_06fc32b4;
      PlaylistController__PlayTheNextSong(pDVar7,0,NULL);
    }
  }
  return;
}
//@@ 06fc4490 Wilson.Objects.Stages.Background_ImperialShipyard$$Create
void Background_ImperialShipyard__Create
               (Stages_Background_ImperialShipyard *self,void *a1)
{
  void *a1_00;
  BackgroundManager__Create((Stages_BackgroundManager *)self,NULL);
  Background_ImperialShipyard__CreateSpriteRendererBackground(self,a1_00);
  return;
}
//@@ 06fc44ac Wilson.Objects.Stages.Background_ImperialShipyard$$CreateSpriteRendererBackground
void Background_ImperialShipyard__CreateSpriteRendererBackground
               (Stages_Background_ImperialShipyard *self,void *a1)
{
  int iVar1;
  int iVar2;
  UnityEngine_Camera *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_GameObject *self_02;
  UnityEngine_Transform *parent;
  UnityEngine_Transform *self_03;
  TileSpriteBuilder *pVVar3;
  TileSprite *pVVar4;
  UnityEngine_Material *pUVar5;
  TileSprite **ppVVar6;
  UnityEngine_SpriteRenderer *pUVar7;
  TileSprite **ppVVar8;
  TileSprite **ppVVar9;
  float x;
  float width;
  float height;
  UnityEngine_Vector3 UVar10;
  Nullable_int NStack_a0;
  uint uStack_98;
  Nullable_int NStack_90;
  uint uStack_88;
  Nullable_int NStack_80;
  uint uStack_78;
  self_00 = Camera__get_main(NULL);
  if ((self_00 != NULL) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
     self_01 != NULL)) {
    UVar10 = Transform__get_position(self_01,NULL);
    x = UVar10.x;
    iVar1 = Screen__get_width(NULL);
    iVar2 = Screen__get_height(NULL);
    self_02 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(self_02,_STR__Background_TheWarp_Root_,NULL);
    if ((self_02 != NULL) &&
       ((parent = GameObject__get_transform(self_02,NULL),
        parent != NULL &&
        (self_03 = Component__get_transform((UnityEngine_Component *)parent,NULL),
        self_03 != NULL)))) {
      Transform__SetParent(self_03,self_01,false,NULL);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      pVVar3 = RenderingExtensions__AddTileSprite
                         ((UnityEngine_MonoBehaviour *)self,x,0.0,_STR__BG_Stars_01_,_STR__Stars_03_
                          ,NULL);
      uStack_78 = 0;
      NStack_80.hasValue = false;
      NStack_80._1_3_ = 0;
      NStack_80.value = 0;
      Nullable_Vector2____ctor
                ((Nullable_int)&NStack_80,(UnityEngine_Vector2)0x3f0000003f000000,
                 _MI_Nullable_Vector2___ctor__);
      if ((((pVVar3 != NULL) &&
           (pVVar3 = TileSpriteBuilder__SetSpritePivot(pVVar3,NStack_80,(void *)(ulong)uStack_78),
           pVVar3 != NULL)) &&
          (pVVar3 = TileSpriteBuilder__SetDepth(pVVar3,-32765.0,1.0,NULL),
          pVVar3 != NULL)) &&
         ((pVVar3 = TileSpriteBuilder__SetAlpha(pVVar3,1.0,NULL),
          pVVar3 != NULL &&
          (pVVar3 = TileSpriteBuilder__SetBlendMode(pVVar3,0,NULL),
          pVVar3 != NULL)))) {
        width = (float)iVar1 * 0.01;
        height = (float)iVar2 * 0.01;
        pVVar3 = TileSpriteBuilder__SetTileSize(pVVar3,width,height,NULL);
        if (((pVVar3 != NULL) &&
            ((pVVar3 = TileSpriteBuilder__SetScale(pVVar3,1.0,NULL),
             pVVar3 != NULL &&
             (pVVar3 = TileSpriteBuilder__SetParent(pVVar3,parent,NULL),
             pVVar3 != NULL)))) &&
           (pVVar3 = TileSpriteBuilder__SetName
                               (pVVar3,_STR__BG_ImperialShipyard__Stars_Front_,NULL),
           pVVar3 != NULL)) {
          pVVar4 = TileSpriteBuilder__Build(pVVar3,NULL);
          ppVVar8 = &self->_starsFront;
          *ppVVar8 = pVVar4;
          pVVar3 = RenderingExtensions__AddTileSprite
                             ((UnityEngine_MonoBehaviour *)self,x,0.0,_STR__BG_Stars_01_,
                              _STR__Stars_02_,NULL);
          uStack_88 = 0;
          NStack_90.hasValue = false;
          NStack_90._1_3_ = 0;
          NStack_90.value = 0;
          Nullable_Vector2____ctor
                    ((Nullable_int)&NStack_90,(UnityEngine_Vector2)0x3f0000003f000000,
                     _MI_Nullable_Vector2___ctor__);
          if (((((pVVar3 != NULL) &&
                (pVVar3 = TileSpriteBuilder__SetSpritePivot
                                    (pVVar3,NStack_90,(void *)(ulong)uStack_88),
                pVVar3 != NULL)) &&
               (pVVar3 = TileSpriteBuilder__SetDepth(pVVar3,-32766.0,1.0,NULL),
               pVVar3 != NULL)) &&
              (((pVVar3 = TileSpriteBuilder__SetAlpha(pVVar3,1.0,NULL),
                pVVar3 != NULL &&
                (pVVar3 = TileSpriteBuilder__SetBlendMode(pVVar3,0,NULL),
                pVVar3 != NULL)) &&
               ((pVVar3 = TileSpriteBuilder__SetTileSize(pVVar3,width,height,NULL),
                pVVar3 != NULL &&
                ((pVVar3 = TileSpriteBuilder__SetScale(pVVar3,1.0,NULL),
                 pVVar3 != NULL &&
                 (pVVar3 = TileSpriteBuilder__SetParent(pVVar3,parent,NULL),
                 pVVar3 != NULL)))))))) &&
             (pVVar3 = TileSpriteBuilder__SetName
                                 (pVVar3,_STR__BG_ImperialShipyard_Stars_Middle_,NULL),
             pVVar3 != NULL)) {
            pVVar4 = TileSpriteBuilder__Build(pVVar3,NULL);
            ppVVar9 = &self->_starsMiddle;
            *ppVVar9 = pVVar4;
            pVVar3 = RenderingExtensions__AddTileSprite
                               ((UnityEngine_MonoBehaviour *)self,x,0.0,_STR__BG_Stars_01_,
                                _STR__Stars_01_,NULL);
            uStack_98 = 0;
            NStack_a0.hasValue = false;
            NStack_a0._1_3_ = 0;
            NStack_a0.value = 0;
            Nullable_Vector2____ctor
                      ((Nullable_int)&NStack_a0,(UnityEngine_Vector2)0x3f0000003f000000,
                       _MI_Nullable_Vector2___ctor__);
            if (((((pVVar3 != NULL) &&
                  (pVVar3 = TileSpriteBuilder__SetSpritePivot
                                      (pVVar3,NStack_a0,(void *)(ulong)uStack_98),
                  pVVar3 != NULL)) &&
                 (pVVar3 = TileSpriteBuilder__SetDepth(pVVar3,-32767.0,1.0,NULL),
                 pVVar3 != NULL)) &&
                (((pVVar3 = TileSpriteBuilder__SetAlpha(pVVar3,1.0,NULL),
                  pVVar3 != NULL &&
                  (pVVar3 = TileSpriteBuilder__SetBlendMode(pVVar3,0,NULL),
                  pVVar3 != NULL)) &&
                 ((pVVar3 = TileSpriteBuilder__SetTileSize(pVVar3,width,height,NULL),
                  pVVar3 != NULL &&
                  ((pVVar3 = TileSpriteBuilder__SetScale(pVVar3,1.0,NULL),
                   pVVar3 != NULL &&
                   (pVVar3 = TileSpriteBuilder__SetParent(pVVar3,parent,NULL),
                   pVVar3 != NULL)))))))) &&
               (pVVar3 = TileSpriteBuilder__SetName
                                   (pVVar3,_STR__BG_ImperialShipyard_Stars_Back_,NULL),
               pVVar3 != NULL)) {
              pVVar4 = TileSpriteBuilder__Build(pVVar3,NULL);
              ppVVar6 = &self->_starsBack;
              *ppVVar6 = pVVar4;
              if (*ppVVar6 != NULL) {
                pUVar7 = (*ppVVar6)->_spriteRenderer;
                if (*(int *)&MaterialManager_TypeInfo->field_0xe4 == 0) {
                }
                pUVar5 = MaterialManager__GetMaterial(10,NULL);
                if (pUVar7 != NULL) {
                  Renderer__set_material((UnityEngine_Renderer *)pUVar7,pUVar5,NULL);
                  if (*ppVVar9 != NULL) {
                    pUVar7 = (*ppVVar9)->_spriteRenderer;
                    pUVar5 = MaterialManager__GetMaterial(10,NULL);
                    if (pUVar7 != NULL) {
                      Renderer__set_material((UnityEngine_Renderer *)pUVar7,pUVar5,NULL);
                      if (*ppVVar8 != NULL) {
                        pUVar7 = (*ppVVar8)->_spriteRenderer;
                        pUVar5 = MaterialManager__GetMaterial(10,NULL);
                        if (pUVar7 != NULL) {
                          Renderer__set_material((UnityEngine_Renderer *)pUVar7,pUVar5,NULL);
                          self->_yMul = 1.0;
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
  throw_null();
}
//@@ 06fc4a20 Wilson.Objects.Stages.Background_ImperialShipyard$$UpdateBackground
void Background_ImperialShipyard__UpdateBackground
               (Stages_Background_ImperialShipyard *self,void *a1)
{
  GameManager *pVVar1;
  PhaserScene *pPVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    fVar3 = self->_speedFactor;
    pPVar2 = GameManager__get_scene(pVVar1,NULL);
    if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
       (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != NULL
       )) {
      fVar5 = self->_yMul;
      fVar4 = self->_speedFactor;
      fVar6 = *(float *)(pPVar2->_renderer + 0x34);
      pPVar2 = GameManager__get_scene(pVVar1,NULL);
      if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
         (self->_starsFront != NULL)) {
        fVar3 = fVar3 * fVar6;
        fVar6 = *(float *)(pPVar2->_renderer + 0x38);
        TileSprite__SetScrollOffsetX(self->_starsFront,fVar3 * 0.525,false,NULL);
        if (self->_starsFront != NULL) {
          fVar6 = fVar4 * fVar5 * fVar6;
          TileSprite__SetScrollOffsetY(self->_starsFront,fVar6 * 0.525,false,NULL);
          if (self->_starsMiddle != NULL) {
            TileSprite__SetScrollOffsetX(self->_starsMiddle,fVar3 * 0.4,false,NULL);
            if (self->_starsMiddle != NULL) {
              TileSprite__SetScrollOffsetY(self->_starsMiddle,fVar6 * 0.4,false,NULL);
              if (self->_starsBack != NULL) {
                TileSprite__SetScrollOffsetX(self->_starsBack,fVar3 * 0.275,false,NULL);
                if (self->_starsBack != NULL) {
                  TileSprite__SetScrollOffsetY(self->_starsBack,fVar6 * 0.275,false,NULL);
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
//@@ 06fc4b84 Wilson.Objects.Stages.Background_ImperialShipyard$$EnableMovingBackground
void Background_ImperialShipyard__EnableMovingBackground
               (Stages_Background_ImperialShipyard *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Transform *parent;
  GM_static *pVVar1;
  GameManager *pVVar2;
  TilingBackground *pVVar3;
  BackgroundManager__EnableMovingBackground
            ((Stages_BackgroundManager *)self,NULL);
  pVVar1 = GM_TypeInfo->statics;
  self->_speedFactor = self->_previousSpeedFactor;
  pVVar2 = pVVar1->Core;
  if ((pVVar2 != NULL) &&
     (pVVar3 = pVVar2->_bgMan, pVVar3 != NULL)) {
    pVVar3->_canScroll = true;
    if (pVVar3->_bgtile != NULL) {
      self_00 = Component__get_transform((UnityEngine_Component *)pVVar3->_bgtile,NULL);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (((pVVar2 != NULL) &&
          (pVVar3 = pVVar2->_bgMan, pVVar3 != NULL)) &&
         (parent = Component__get_transform((UnityEngine_Component *)pVVar3,NULL),
         self_00 != NULL)) {
        Transform__SetParent(self_00,parent,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fc4c44 Wilson.Objects.Stages.Background_ImperialShipyard$$DisableMovingBackground
void Background_ImperialShipyard__DisableMovingBackground
               (Stages_Background_ImperialShipyard *self,void *a1)
{
  GM_c *pVVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_Camera *self_01;
  UnityEngine_Transform *parent;
  GM_static *pVVar2;
  GameManager *pVVar3;
  TilingBackground *pVVar4;
  float fVar5;
  BackgroundManager__DisableMovingBackground
            ((Stages_BackgroundManager *)self,NULL);
  pVVar1 = GM_TypeInfo;
  fVar5 = self->_speedFactor;
  self->_speedFactor = 0.0;
  pVVar2 = pVVar1->statics;
  self->_previousSpeedFactor = fVar5;
  pVVar3 = pVVar2->Core;
  if ((pVVar3 != NULL) &&
     (pVVar4 = pVVar3->_bgMan, pVVar4 != NULL)) {
    pVVar4->_canScroll = false;
    if (pVVar4->_bgtile != NULL) {
      self_00 = Component__get_transform((UnityEngine_Component *)pVVar4->_bgtile,NULL);
      self_01 = Camera__get_main(NULL);
      if ((self_01 != NULL) &&
         (parent = Component__get_transform((UnityEngine_Component *)self_01,NULL),
         self_00 != NULL)) {
        Transform__SetParent(self_00,parent,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fc4cf8 Wilson.Objects.Stages.Background_ImperialShipyard$$OnUpdate
void Background_ImperialShipyard__OnUpdate
               (Stages_Background_ImperialShipyard *self,void *a1)
{
  bool bVar1;
  GameManager *self_00;
  CharacterController *pVVar2;
  void *a1_00;
  GM_static *pVVar3;
  float fVar4;
  BackgroundManager__OnUpdate((Stages_BackgroundManager *)self,NULL)
  ;
  Background_ImperialShipyard__UpdateBackground(self,a1_00);
  self_00 = GM_TypeInfo->statics->Core;
  if (self->HasReachedMinute8 == false) {
    if (self_00 == NULL) goto LAB_06fc4e00;
    if (480.0 <= self_00->SurvivedSeconds) {
      self->HasReachedMinute8 = true;
    }
  }
  else if (self_00 == NULL) goto LAB_06fc4e00;
  fVar4 = self_00->SurvivedSeconds;
  bVar1 = false;
  if ((420.0 <= fVar4) && (bVar1 = false, !NAN(fVar4))) {
    bVar1 = fVar4 < 480.0;
  }
  if (bVar1) {
    if (self->_isHpRecordedAtMinute7 == false) {
      pVVar2 = GameManager__get_Player(self_00,NULL);
      if (pVVar2 == NULL)
      goto LAB_06fc4e00;
      pVVar3 = GM_TypeInfo->statics;
      self->_hpAtMinute7 = pVVar2->_currentHp;
      self_00 = pVVar3->Core;
      self->_isHpRecordedAtMinute7 = true;
      if (self_00 == NULL) goto LAB_06fc4e00;
    }
    pVVar2 = GameManager__get_Player(self_00,NULL);
    if (pVVar2 == NULL) {
LAB_06fc4e00:
      throw_null();
    }
    if (pVVar2->_currentHp < self->_hpAtMinute7) {
      self->HasTakenDamageAtMinute7 = true;
    }
  }
  return;
}
//@@ 06fc4e1c Wilson.Objects.Stages.Background_OrkStronghold$$Create
void Background_OrkStronghold__Create(Stages_Background_OrkStronghold *self,void *a1)
{
  void *a1_00;
  BackgroundManager__Create((Stages_BackgroundManager *)self,NULL);
  Background_OrkStronghold__SpawnMakari(self,a1_00);
  return;
}
//@@ 06fc4e38 Wilson.Objects.Stages.Background_OrkStronghold$$SpawnMakari
void Background_OrkStronghold__SpawnMakari
               (Stages_Background_OrkStronghold *self,void *a1)
{
  bool bVar1;
  int index;
  TilingTileset *self_00;
  void *self_01;
  SuperTiled2Unity_SuperObject *superObject;
  SuperTiled2Unity_SuperCustomProperties *scp;
  void *a3;
  GameManager *pVVar2;
  Stage *pVVar3;
  UnityEngine_Vector2 spawnPos;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 == NULL) ||
     (pVVar3 = pVVar2->_stage, pVVar3 == NULL)) {
LAB_06fc4fe0:
    throw_null();
  }
  self_00 = pVVar3->_tilingTileset;
  if (self_00 != NULL) {
    a3 = NULL;
    self_01 = TilingTileset__GetScriptsFromName
                        (self_00,_STR__MakariSpawnLocation_,_STR__Scripts_,NULL);
    if ((self_01 != NULL) && (*(int *)((long)self_01 + 0x18) != 0)) {
      index = Random__Range(0,*(int *)((long)self_01 + 0x18),NULL);
      superObject = List_object___get_Item(self_01,index,_MI_List_SuperObject__get_Item__);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)superObject,NULL,
                                  NULL);
      if (!bVar1) {
        if (superObject != NULL) {
          scp = Component__GetComponent_object_
                          ((UnityEngine_Component *)superObject,
                           _MI_GetComponent_SuperCustomProperties___);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Equality((UnityEngine_Object *)scp,NULL,
                                      NULL);
          if (bVar1) {
            return;
          }
          spawnPos = Background_OrkStronghold__GetSpawnPosFromSuperObject
                               (NULL,superObject,
                                scp,a3);
          pVVar2 = GM_TypeInfo->statics->Core;
          if ((pVVar2 != NULL) &&
             (pVVar3 = pVVar2->_stage, pVVar3 != NULL)) {
            Stage__SpawnEnemy(pVVar3,0x13d2,spawnPos,NULL);
            return;
          }
        }
        goto LAB_06fc4fe0;
      }
    }
  }
  return;
}
//@@ 06fc4fe4 Wilson.Objects.Stages.Background_OrkStronghold$$GetSpawnPosFromSuperObject
UnityEngine_Vector2
Background_OrkStronghold__GetSpawnPosFromSuperObject
          (Stages_Background_OrkStronghold *self,
          SuperTiled2Unity_SuperObject *superObject,SuperTiled2Unity_SuperCustomProperties *scp,
          void *a3)
{
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *self_00;
  GameManager *pVVar3;
  Stage *pVVar4;
  TilingTileset *pVVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector3 UVar9;
  SuperTiled2Unity_CustomProperty_c *pSStack_40;
  SuperTiled2Unity_CustomProperty_c *pSStack_38;
  pSStack_40 = NULL;
  pSStack_38 = NULL;
  if (scp != NULL) {
    bVar1 = SuperCustomProperties__TryGetCustomProperty
                      (scp,_STR__xMultiplier_,(SuperTiled2Unity_CustomProperty *)&pSStack_38,
                       NULL);
    fVar7 = 0.0;
    fVar6 = 0.0;
    if (bVar1) {
      if (pSStack_38 == NULL) goto LAB_06fc5188;
      bVar1 = String__op_Equality(*(System_String **)&pSStack_38->field_0x18,_STR__float_,
                                  NULL);
      if (bVar1) {
        fVar6 = CustomPropertyExtensions__GetValueAsFloat
                          ((SuperTiled2Unity_CustomProperty *)pSStack_38,NULL);
      }
      else {
        iVar2 = CustomPropertyExtensions__GetValueAsInt
                          ((SuperTiled2Unity_CustomProperty *)pSStack_38,NULL);
        fVar6 = (float)iVar2;
      }
    }
    bVar1 = SuperCustomProperties__TryGetCustomProperty
                      (scp,_STR__yMultiplier_,(SuperTiled2Unity_CustomProperty *)&pSStack_40,
                       NULL);
    if (bVar1) {
      if (pSStack_40 == NULL) goto LAB_06fc5188;
      bVar1 = String__op_Equality(*(System_String **)&pSStack_40->field_0x18,_STR__float_,
                                  NULL);
      if (bVar1) {
        fVar7 = CustomPropertyExtensions__GetValueAsFloat
                          ((SuperTiled2Unity_CustomProperty *)pSStack_40,NULL);
      }
      else {
        iVar2 = CustomPropertyExtensions__GetValueAsInt
                          ((SuperTiled2Unity_CustomProperty *)pSStack_40,NULL);
        fVar7 = (float)iVar2;
      }
      fVar7 = -fVar7;
    }
    if ((superObject != NULL) &&
       (self_00 = Component__get_transform((UnityEngine_Component *)superObject,NULL),
       self_00 != NULL)) {
      UVar9 = Transform__get_position(self_00,NULL);
      pVVar3 = GM_TypeInfo->statics->Core;
      if ((pVVar3 != NULL) &&
         ((pVVar4 = pVVar3->_stage, pVVar4 != NULL &&
          (pVVar5 = pVVar4->_tilingTileset, pVVar5 != NULL)
          ))) {
        UVar8.x = UVar9.x + fVar6 * pVVar5->_sizeX;
        UVar8.y = UVar9.y + fVar7 * pVVar5->_sizeY;
        return UVar8;
      }
    }
  }
LAB_06fc5188:
  throw_null();
}
//@@ 06fc51ac Wilson.Objects.Stages.Background_TheWarp$$SetBossPos
void Background_TheWarp__SetBossPos
               (Stages_Background_TheWarp *self,UnityEngine_Vector2 position,void *a2
               )
{
  (self->_bossPos).x = position.x;
  (self->_bossPos).y = position.y;
  return;
}
//@@ 06fc5248 Wilson.Objects.Stages.Background_TheWarp$$Awake
void Background_TheWarp__Awake(Stages_Background_TheWarp *self,void *a1)
{
  BackgroundManager__Awake((Stages_BackgroundManager *)self,NULL);
  self->IsWSFinalStage = true;
  return;
}
//@@ 06fc5268 Wilson.Objects.Stages.Background_TheWarp$$Create
void Background_TheWarp__Create(Stages_Background_TheWarp *self,void *a1)
{
  GM_c *pVVar1;
  PlayerOptions *pVVar2;
  PlayerOptionsData *pVVar3;
  void *a1_00;
  GameManager *pVVar4;
  BackgroundManager__Create((Stages_BackgroundManager *)self,NULL);
  Background_TheWarp__CreateSpriteRendererBackground(self,a1_00);
  pVVar4 = GM_TypeInfo->statics->Core;
  if (((pVVar4 != NULL) &&
      (pVVar2 = pVVar4->_playerOptions, pVVar2 != NULL)) &&
     (pVVar3 = PlayerOptions__get_Config(pVVar2,NULL), pVVar1 = GM_TypeInfo,
     pVVar3 != NULL)) {
    pVVar3->SelectedHurry = false;
    pVVar4 = pVVar1->statics->Core;
    if (((pVVar4 != NULL) &&
        (pVVar2 = pVVar4->_playerOptions, pVVar2 != NULL))
       && (pVVar3 = PlayerOptions__get_Config(pVVar2,NULL), pVVar1 = GM_TypeInfo,
          pVVar3 != NULL)) {
      pVVar3->SelectedHyper = false;
      pVVar4 = pVVar1->statics->Core;
      if (((pVVar4 != NULL) &&
          (pVVar2 = pVVar4->_playerOptions, pVVar2 != NULL)
          ) && (pVVar3 = PlayerOptions__get_Config(pVVar2,NULL), pVVar1 = GM_TypeInfo,
               pVVar3 != NULL)) {
        pVVar3->SelectedInverse = false;
        pVVar4 = pVVar1->statics->Core;
        if (((pVVar4 != NULL) &&
            (pVVar2 = pVVar4->_playerOptions,
            pVVar2 != NULL)) &&
           (pVVar3 = PlayerOptions__get_Config(pVVar2,NULL), pVVar1 = GM_TypeInfo,
           pVVar3 != NULL)) {
          pVVar3->SelectedReapers = false;
          pVVar4 = pVVar1->statics->Core;
          if (((pVVar4 != NULL) &&
              (pVVar2 = pVVar4->_playerOptions,
              pVVar2 != NULL)) &&
             (pVVar3 = PlayerOptions__get_Config(pVVar2,NULL), pVVar1 = GM_TypeInfo,
             pVVar3 != NULL)) {
            pVVar3->SelectedLimitBreak = false;
            pVVar4 = pVVar1->statics->Core;
            if (((pVVar4 != NULL) &&
                (pVVar2 = pVVar4->_playerOptions,
                pVVar2 != NULL)) &&
               (pVVar3 = PlayerOptions__get_Config(pVVar2,NULL), pVVar1 = GM_TypeInfo,
               pVVar3 != NULL)) {
              pVVar3->SelectedPurity = false;
              pVVar4 = pVVar1->statics->Core;
              if (((pVVar4 != NULL) &&
                  (pVVar2 = pVVar4->_playerOptions,
                  pVVar2 != NULL)) &&
                 (pVVar3 = PlayerOptions__get_Config(pVVar2,NULL), pVVar1 = GM_TypeInfo,
                 pVVar3 != NULL)) {
                pVVar3->SelectedMazzo = false;
                pVVar4 = pVVar1->statics->Core;
                if (((pVVar4 != NULL) &&
                    (pVVar2 = pVVar4->_playerOptions,
                    pVVar2 != NULL)) &&
                   (pVVar3 = PlayerOptions__get_Config(pVVar2,NULL),
                   pVVar3 != NULL)) {
                  pVVar3->SelectedRandomEvents = false;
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
//@@ 06fc5400 Wilson.Objects.Stages.Background_TheWarp$$CreateSpriteRendererBackground
void Background_TheWarp__CreateSpriteRendererBackground
               (Stages_Background_TheWarp *self,void *a1)
{
  int iVar1;
  int iVar2;
  UnityEngine_Camera *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_GameObject *self_02;
  UnityEngine_Transform *parent;
  UnityEngine_Transform *self_03;
  TileSpriteBuilder *pVVar3;
  TileSprite *pVVar4;
  UnityEngine_Material *pUVar5;
  UnityEngine_SpriteRenderer *pUVar6;
  float x;
  float width;
  float height;
  UnityEngine_Vector3 UVar7;
  Nullable_int NStack_a0;
  uint uStack_98;
  Nullable_int NStack_90;
  uint uStack_88;
  Nullable_int NStack_80;
  uint uStack_78;
  self_00 = Camera__get_main(NULL);
  if ((self_00 != NULL) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
     self_01 != NULL)) {
    UVar7 = Transform__get_position(self_01,NULL);
    x = UVar7.x;
    iVar1 = Screen__get_width(NULL);
    iVar2 = Screen__get_height(NULL);
    self_02 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(self_02,_STR__Background_TheWarp_Root_,NULL);
    if ((self_02 != NULL) &&
       ((parent = GameObject__get_transform(self_02,NULL),
        parent != NULL &&
        (self_03 = Component__get_transform((UnityEngine_Component *)parent,NULL),
        self_03 != NULL)))) {
      Transform__SetParent(self_03,self_01,false,NULL);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      pVVar3 = RenderingExtensions__AddTileSprite
                         ((UnityEngine_MonoBehaviour *)self,x,0.0,_STR__BG_Stars_01_,_STR__Stars_03_
                          ,NULL);
      uStack_78 = 0;
      NStack_80.hasValue = false;
      NStack_80._1_3_ = 0;
      NStack_80.value = 0;
      Nullable_Vector2____ctor
                ((Nullable_int)&NStack_80,(UnityEngine_Vector2)0x3f0000003f000000,
                 _MI_Nullable_Vector2___ctor__);
      if ((((pVVar3 != NULL) &&
           (pVVar3 = TileSpriteBuilder__SetSpritePivot(pVVar3,NStack_80,(void *)(ulong)uStack_78),
           pVVar3 != NULL)) &&
          (pVVar3 = TileSpriteBuilder__SetDepth(pVVar3,-32765.0,1.0,NULL),
          pVVar3 != NULL)) &&
         ((pVVar3 = TileSpriteBuilder__SetAlpha(pVVar3,1.0,NULL),
          pVVar3 != NULL &&
          (pVVar3 = TileSpriteBuilder__SetBlendMode(pVVar3,0,NULL),
          pVVar3 != NULL)))) {
        width = (float)iVar1 * 0.01;
        height = (float)iVar2 * 0.01;
        pVVar3 = TileSpriteBuilder__SetTileSize(pVVar3,width,height,NULL);
        if (((pVVar3 != NULL) &&
            ((pVVar3 = TileSpriteBuilder__SetScale(pVVar3,1.0,NULL),
             pVVar3 != NULL &&
             (pVVar3 = TileSpriteBuilder__SetParent(pVVar3,parent,NULL),
             pVVar3 != NULL)))) &&
           (pVVar3 = TileSpriteBuilder__SetName(pVVar3,_STR__BG_TheWarp_Stars_Front_,NULL),
           pVVar3 != NULL)) {
          pVVar4 = TileSpriteBuilder__Build(pVVar3,NULL);
          self->_starsFront = pVVar4;
          pVVar3 = RenderingExtensions__AddTileSprite
                             ((UnityEngine_MonoBehaviour *)self,x,0.0,_STR__BG_Stars_01_,
                              _STR__Stars_02_,NULL);
          uStack_88 = 0;
          NStack_90.hasValue = false;
          NStack_90._1_3_ = 0;
          NStack_90.value = 0;
          Nullable_Vector2____ctor
                    ((Nullable_int)&NStack_90,(UnityEngine_Vector2)0x3f0000003f000000,
                     _MI_Nullable_Vector2___ctor__);
          if (((((pVVar3 != NULL) &&
                (pVVar3 = TileSpriteBuilder__SetSpritePivot
                                    (pVVar3,NStack_90,(void *)(ulong)uStack_88),
                pVVar3 != NULL)) &&
               (pVVar3 = TileSpriteBuilder__SetDepth(pVVar3,-32766.0,1.0,NULL),
               pVVar3 != NULL)) &&
              (((pVVar3 = TileSpriteBuilder__SetAlpha(pVVar3,1.0,NULL),
                pVVar3 != NULL &&
                (pVVar3 = TileSpriteBuilder__SetBlendMode(pVVar3,0,NULL),
                pVVar3 != NULL)) &&
               ((pVVar3 = TileSpriteBuilder__SetTileSize(pVVar3,width,height,NULL),
                pVVar3 != NULL &&
                ((pVVar3 = TileSpriteBuilder__SetScale(pVVar3,1.0,NULL),
                 pVVar3 != NULL &&
                 (pVVar3 = TileSpriteBuilder__SetParent(pVVar3,parent,NULL),
                 pVVar3 != NULL)))))))) &&
             (pVVar3 = TileSpriteBuilder__SetName(pVVar3,_STR__BG_TheWarp_Stars_Middle_,NULL)
             , pVVar3 != NULL)) {
            pVVar4 = TileSpriteBuilder__Build(pVVar3,NULL);
            self->_starsMiddle = pVVar4;
            pVVar3 = RenderingExtensions__AddTileSprite
                               ((UnityEngine_MonoBehaviour *)self,x,0.0,_STR__BG_Stars_01_,
                                _STR__Stars_01_,NULL);
            uStack_98 = 0;
            NStack_a0.hasValue = false;
            NStack_a0._1_3_ = 0;
            NStack_a0.value = 0;
            Nullable_Vector2____ctor
                      ((Nullable_int)&NStack_a0,(UnityEngine_Vector2)0x3f0000003f000000,
                       _MI_Nullable_Vector2___ctor__);
            if (((((pVVar3 != NULL) &&
                  (pVVar3 = TileSpriteBuilder__SetSpritePivot
                                      (pVVar3,NStack_a0,(void *)(ulong)uStack_98),
                  pVVar3 != NULL)) &&
                 (pVVar3 = TileSpriteBuilder__SetDepth(pVVar3,-32767.0,1.0,NULL),
                 pVVar3 != NULL)) &&
                (((pVVar3 = TileSpriteBuilder__SetAlpha(pVVar3,1.0,NULL),
                  pVVar3 != NULL &&
                  (pVVar3 = TileSpriteBuilder__SetBlendMode(pVVar3,0,NULL),
                  pVVar3 != NULL)) &&
                 ((pVVar3 = TileSpriteBuilder__SetTileSize(pVVar3,width,height,NULL),
                  pVVar3 != NULL &&
                  ((pVVar3 = TileSpriteBuilder__SetScale(pVVar3,1.0,NULL),
                   pVVar3 != NULL &&
                   (pVVar3 = TileSpriteBuilder__SetParent(pVVar3,parent,NULL),
                   pVVar3 != NULL)))))))) &&
               (pVVar3 = TileSpriteBuilder__SetName(pVVar3,_STR__BG_TheWarp_Stars_Back_,NULL)
               , pVVar3 != NULL)) {
              pVVar4 = TileSpriteBuilder__Build(pVVar3,NULL);
              self->_starsBack = pVVar4;
              if (self->_starsBack != NULL) {
                pUVar6 = self->_starsBack->_spriteRenderer;
                if (*(int *)&MaterialManager_TypeInfo->field_0xe4 == 0) {
                }
                pUVar5 = MaterialManager__GetMaterial(10,NULL);
                if (pUVar6 != NULL) {
                  Renderer__set_material((UnityEngine_Renderer *)pUVar6,pUVar5,NULL);
                  if (self->_starsMiddle != NULL) {
                    pUVar6 = self->_starsMiddle->_spriteRenderer;
                    pUVar5 = MaterialManager__GetMaterial(10,NULL);
                    if (pUVar6 != NULL) {
                      Renderer__set_material((UnityEngine_Renderer *)pUVar6,pUVar5,NULL);
                      if (self->_starsFront != NULL) {
                        pUVar6 = self->_starsFront->_spriteRenderer;
                        pUVar5 = MaterialManager__GetMaterial(10,NULL);
                        if (pUVar6 != NULL) {
                          Renderer__set_material((UnityEngine_Renderer *)pUVar6,pUVar5,NULL);
                          self->_yMul = 1.0;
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
  throw_null();
}
//@@ 06fc5968 Wilson.Objects.Stages.Background_TheWarp$$UpdateBackground
void Background_TheWarp__UpdateBackground(Stages_Background_TheWarp *self,void *a1)
{
  GameManager *pVVar1;
  PhaserScene *pPVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    fVar3 = self->_speedFactor;
    pPVar2 = GameManager__get_scene(pVVar1,NULL);
    if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
       (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != NULL
       )) {
      fVar6 = *(float *)(pPVar2->_renderer + 0x34);
      fVar4 = self->_speedFactor;
      fVar5 = self->_yMul;
      pPVar2 = GameManager__get_scene(pVVar1,NULL);
      if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
         (self->_starsFront != NULL)) {
        fVar3 = fVar3 * fVar6;
        fVar6 = *(float *)(pPVar2->_renderer + 0x38);
        TileSprite__SetScrollOffsetX(self->_starsFront,fVar3 * 0.525,false,NULL);
        if (self->_starsFront != NULL) {
          fVar6 = fVar4 * fVar5 * fVar6;
          TileSprite__SetScrollOffsetY(self->_starsFront,fVar6 * 0.525,false,NULL);
          if (self->_starsMiddle != NULL) {
            TileSprite__SetScrollOffsetX(self->_starsMiddle,fVar3 * 0.4,false,NULL);
            if (self->_starsMiddle != NULL) {
              TileSprite__SetScrollOffsetY(self->_starsMiddle,fVar6 * 0.4,false,NULL);
              if (self->_starsBack != NULL) {
                TileSprite__SetScrollOffsetX(self->_starsBack,fVar3 * 0.275,false,NULL);
                if (self->_starsBack != NULL) {
                  TileSprite__SetScrollOffsetY(self->_starsBack,fVar6 * 0.275,false,NULL);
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
//@@ 06fc5ad0 Wilson.Objects.Stages.Background_TheWarp$$EnableMovingBackground
void Background_TheWarp__EnableMovingBackground
               (Stages_Background_TheWarp *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Transform *parent;
  GM_static *pVVar1;
  GameManager *pVVar2;
  TilingBackground *pVVar3;
  BackgroundManager__EnableMovingBackground
            ((Stages_BackgroundManager *)self,NULL);
  pVVar1 = GM_TypeInfo->statics;
  self->_speedFactor = self->_previousSpeedFactor;
  pVVar2 = pVVar1->Core;
  if ((pVVar2 != NULL) &&
     (pVVar3 = pVVar2->_bgMan, pVVar3 != NULL)) {
    pVVar3->_canScroll = true;
    if (pVVar3->_bgtile != NULL) {
      self_00 = Component__get_transform((UnityEngine_Component *)pVVar3->_bgtile,NULL);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (((pVVar2 != NULL) &&
          (pVVar3 = pVVar2->_bgMan, pVVar3 != NULL)) &&
         (parent = Component__get_transform((UnityEngine_Component *)pVVar3,NULL),
         self_00 != NULL)) {
        Transform__SetParent(self_00,parent,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fc5b90 Wilson.Objects.Stages.Background_TheWarp$$DisableMovingBackground
void Background_TheWarp__DisableMovingBackground
               (Stages_Background_TheWarp *self,void *a1)
{
  GM_c *pVVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_Camera *self_01;
  UnityEngine_Transform *parent;
  GM_static *pVVar2;
  GameManager *pVVar3;
  TilingBackground *pVVar4;
  float fVar5;
  BackgroundManager__DisableMovingBackground
            ((Stages_BackgroundManager *)self,NULL);
  pVVar1 = GM_TypeInfo;
  fVar5 = self->_speedFactor;
  self->_speedFactor = 0.0;
  pVVar2 = pVVar1->statics;
  self->_previousSpeedFactor = fVar5;
  pVVar3 = pVVar2->Core;
  if ((pVVar3 != NULL) &&
     (pVVar4 = pVVar3->_bgMan, pVVar4 != NULL)) {
    pVVar4->_canScroll = false;
    if (pVVar4->_bgtile != NULL) {
      self_00 = Component__get_transform((UnityEngine_Component *)pVVar4->_bgtile,NULL);
      self_01 = Camera__get_main(NULL);
      if ((self_01 != NULL) &&
         (parent = Component__get_transform((UnityEngine_Component *)self_01,NULL),
         self_00 != NULL)) {
        Transform__SetParent(self_00,parent,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fc5c44 Wilson.Objects.Stages.Background_TheWarp$$OnInitCompleted
void Background_TheWarp__OnInitCompleted(Stages_Background_TheWarp *self,void *a1)
{
  uint uVar1;
  float fVar2;
  long lVar3;
  bool bVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Transform *pUVar6;
  void *pvVar7;
  Objects_MapToken *pVVar8;
  List_VampireSurvivors_App_Objects_MapToken *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  void *a1_00;
  void *a1_01;
  undefined *a2;
  GameManager *pVVar9;
  Array_void *pAVar10;
  Array_VampireSurvivors_App_Objects_MapToken *pAVar11;
  UnityEngine_Transform **ppUVar12;
  List_void *pLVar13;
  Objects_MapToken **ppVVar14;
  UnityEngine_GameObject **ppUVar15;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Vector3 value;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  uStack_68 = 0;
  uStack_60 = 0;
  lStack_58 = 0;
  BackgroundManager__OnInitCompleted
            ((Stages_BackgroundManager *)self,NULL);
  pVVar9 = GM_TypeInfo->statics->Core;
  if (pVVar9 != NULL) {
    self->_stage = pVVar9->_stage;
    pUVar5 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(pUVar5,_STR__Background_TheWarpSpritesRoot_,NULL);
    if (pUVar5 != NULL) {
      pUVar6 = GameObject__get_transform(pUVar5,NULL);
      ppUVar12 = &self->_spritesRootTransform;
      *ppUVar12 = pUVar6;
      if ((self->_mainCamera != NULL) &&
         (pUVar6 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,NULL),
         pUVar6 != NULL)) {
        UVar16 = Transform__get_position(pUVar6,NULL);
        if (*ppUVar12 != NULL) {
          value.z = 0.0;
          value.x = (float)(int)UVar16._0_8_;
          value.y = (float)(int)(UVar16._0_8_ >> 0x20);
          Transform__set_position(*ppUVar12,value,NULL);
          if (*ppUVar12 != NULL) {
            a2 = &UNK_00000001;
            Transform__SetParent(*ppUVar12,pUVar6,true,NULL);
            Background_TheWarp__UpdatePhase(self,0,a2);
            pLVar13 = self->isPhaseComplete;
            pvVar7 = (void *)object_new(_Func_bool__TypeInfo);
            Func_bool____ctor(pvVar7,self,(int)_MI__OnInitCompleted_b__59_0__,NULL);
            lVar3 = _MI_List_Func_bool___Add__;
            if (pLVar13 != NULL) {
              pAVar10 = pLVar13->_items;
              pLVar13->_version = pLVar13->_version + 1;
              if (pAVar10 != NULL) {
                uVar1 = pLVar13->_size;
                if (uVar1 < (uint)pAVar10->length) {
                  pLVar13->_size = uVar1 + 1;
                  pAVar10->items[(int)uVar1] = pvVar7;
                }
                else {
                  List_object___AddWithResize
                            (pLVar13,pvVar7,
                             *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                }
                pLVar13 = self->isPhaseComplete;
                pvVar7 = (void *)object_new(_Func_bool__TypeInfo);
                Func_bool____ctor(pvVar7,self,(int)_MI__OnInitCompleted_b__59_1__,NULL);
                lVar3 = _MI_List_Func_bool___Add__;
                if (pLVar13 != NULL) {
                  pAVar10 = pLVar13->_items;
                  pLVar13->_version = pLVar13->_version + 1;
                  if (pAVar10 != NULL) {
                    uVar1 = pLVar13->_size;
                    if (uVar1 < (uint)pAVar10->length) {
                      pLVar13->_size = uVar1 + 1;
                      pAVar10->items[(int)uVar1] = pvVar7;
                    }
                    else {
                      List_object___AddWithResize
                                (pLVar13,pvVar7,
                                 *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                    }
                    pLVar13 = self->isPhaseComplete;
                    pvVar7 = (void *)object_new(_Func_bool__TypeInfo);
                    Func_bool____ctor(pvVar7,self,(int)_MI__OnInitCompleted_b__59_2__,NULL);
                    lVar3 = _MI_List_Func_bool___Add__;
                    if (pLVar13 != NULL) {
                      pAVar10 = pLVar13->_items;
                      pLVar13->_version = pLVar13->_version + 1;
                      if (pAVar10 != NULL) {
                        uVar1 = pLVar13->_size;
                        if (uVar1 < (uint)pAVar10->length) {
                          pLVar13->_size = uVar1 + 1;
                          pAVar10->items[(int)uVar1] = pvVar7;
                        }
                        else {
                          List_object___AddWithResize
                                    (pLVar13,pvVar7,
                                     *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                        }
                        pLVar13 = self->isPhaseComplete;
                        pvVar7 = (void *)object_new(_Func_bool__TypeInfo);
                        Func_bool____ctor(pvVar7,self,(int)_MI__OnInitCompleted_b__59_3__,
                                          NULL);
                        lVar3 = _MI_List_Func_bool___Add__;
                        if (pLVar13 != NULL) {
                          pAVar10 = pLVar13->_items;
                          pLVar13->_version = pLVar13->_version + 1;
                          if (pAVar10 != NULL) {
                            uVar1 = pLVar13->_size;
                            if (uVar1 < (uint)pAVar10->length) {
                              pLVar13->_size = uVar1 + 1;
                              pAVar10->items[(int)uVar1] = pvVar7;
                            }
                            else {
                              List_object___AddWithResize
                                        (pLVar13,pvVar7,
                                         *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70
                                                   ));
                            }
                            pLVar13 = self->isPhaseComplete;
                            pvVar7 = (void *)object_new(_Func_bool__TypeInfo);
                            Func_bool____ctor(pvVar7,self,(int)_MI__OnInitCompleted_b__59_4__,
                                              NULL);
                            lVar3 = _MI_List_Func_bool___Add__;
                            if (pLVar13 != NULL) {
                              pAVar10 = pLVar13->_items;
                              pLVar13->_version = pLVar13->_version + 1;
                              if (pAVar10 != NULL) {
                                uVar1 = pLVar13->_size;
                                if (uVar1 < (uint)pAVar10->length) {
                                  pLVar13->_size = uVar1 + 1;
                                  pAVar10->items[(int)uVar1] = pvVar7;
                                }
                                else {
                                  List_object___AddWithResize
                                            (pLVar13,pvVar7,
                                             *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) +
                                                       0x70));
                                }
                                pLVar13 = self->isPhaseComplete;
                                pvVar7 = (void *)object_new(_Func_bool__TypeInfo);
                                Func_bool____ctor(pvVar7,self,(int)_MI__OnInitCompleted_b__59_5__,
                                                  NULL);
                                lVar3 = _MI_List_Func_bool___Add__;
                                if (pLVar13 != NULL) {
                                  pAVar10 = pLVar13->_items;
                                  pLVar13->_version = pLVar13->_version + 1;
                                  if (pAVar10 != NULL) {
                                    uVar1 = pLVar13->_size;
                                    if (uVar1 < (uint)pAVar10->length) {
                                      pLVar13->_size = uVar1 + 1;
                                      pAVar10->items[(int)uVar1] = pvVar7;
                                    }
                                    else {
                                      List_object___AddWithResize
                                                (pLVar13,pvVar7,
                                                 *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0
                                                                     ) + 0x70));
                                    }
                                    pLVar13 = self->isPhaseComplete;
                                    pvVar7 = (void *)object_new(_Func_bool__TypeInfo);
                                    Func_bool____ctor(pvVar7,self,
                                                      (int)_MI__OnInitCompleted_b__59_6__,
                                                      NULL);
                                    lVar3 = _MI_List_Func_bool___Add__;
                                    if (pLVar13 != NULL) {
                                      pAVar10 = pLVar13->_items;
                                      pLVar13->_version = pLVar13->_version + 1;
                                      if (pAVar10 != NULL) {
                                        uVar1 = pLVar13->_size;
                                        if (uVar1 < (uint)pAVar10->length) {
                                          pLVar13->_size = uVar1 + 1;
                                          pAVar10->items[(int)uVar1] = pvVar7;
                                        }
                                        else {
                                          List_object___AddWithResize
                                                    (pLVar13,pvVar7,
                                                     *(void **)(*(long *)(*(long *)(lVar3 + 0x20) +
                                                                         0xc0) + 0x70));
                                        }
                                        pVVar8 = (Objects_MapToken *)
                                                 object_new(MapToken_TypeInfo);
                                        MapToken___ctor(pVVar8,NULL);
                                        if (pVVar8 != NULL)
                                        {
                                          pVVar8->texture = _STR__WS_Items_;
                                          pVVar8->frameName = _STR__Element_QuestionMark_;
                                          ppVVar14 = &self->_mapToken;
                                          *ppVVar14 = pVVar8;
                                          fVar2 = (self->_bossPos).y;
                                          pVVar8->x = (self->_bossPos).x;
                                          pVVar8->y = fVar2;
                                          lVar3 = _MI_List_MapToken__Add__;
                                          pVVar9 = GM_TypeInfo->statics->Core;
                                          if ((pVVar9 != (GameManager *)
                                                         0x0) &&
                                             (self_00 = pVVar9->_mapTokens,
                                             self_00 !=
                                             NULL)) {
                                            pAVar11 = self_00->_items;
                                            pVVar8 = *ppVVar14;
                                            self_00->_version = self_00->_version + 1;
                                            if (pAVar11 !=
                                                NULL)
                                            {
                                              uVar1 = self_00->_size;
                                              if (uVar1 < (uint)pAVar11->length) {
                                                self_00->_size = uVar1 + 1;
                                                pAVar11->items[(int)uVar1] = pVVar8;
                                              }
                                              else {
                                                List_object___AddWithResize
                                                          (self_00,pVVar8,
                                                           *(void **)(*(long *)(*(long *)(lVar3 + 
                                                  0x20) + 0xc0) + 0x70));
                                              }
                                              pUVar5 = (UnityEngine_GameObject *)
                                                       object_new(GameObject_TypeInfo);
                                              GameObject___ctor(pUVar5,_STR__MortarionLocation_,
                                                                NULL);
                                              ppUVar15 = &self->_mortarionLocation;
                                              *ppUVar15 = pUVar5;
                                              if ((*ppUVar15 != NULL) &&
                                                 (pUVar6 = GameObject__get_transform
                                                                     (*ppUVar15,NULL),
                                                 pUVar6 != NULL)) {
                                                UVar16.z = 0.0;
                                                UVar16.x = (self->_bossPos).x;
                                                UVar16.y = (self->_bossPos).y;
                                                Transform__set_position(pUVar6,UVar16,NULL);
                                                Background_TheWarp__SpawnCursor(self,a1_00);
                                                pVVar9 = GM_TypeInfo->statics->Core;
                                                if ((pVVar9 != (
                                                  GameManager *)0x0) &&
                                                  (self_01 = pVVar9->_characters,
                                                  self_01 !=
                                                  (
                                                  List_VampireSurvivors_Objects_Characters_CharacterController
                                                  *)0x0)) {
                                                  List_object___GetEnumerator
                                                            (self_01,
                                                  _MI_List_CharacterController__GetEnumerator__);
                                                  while( true ) {
                                                    bVar4 = Enumerator_object___MoveNext
                                                                      ((int)&uStack_68,
                                                  _MI_Enumerator_CharacterController__MoveNext__);
                                                  if (!bVar4) {
                                                    Enumerator_object___Dispose
                                                              ((int)&uStack_68,
                                                  _MI_Enumerator_CharacterController__Dispose__);
                                                  Background_TheWarp__SetUpMortarion(self,a1_01);
                                                  return;
                                                  }
                                                  if (lStack_58 == 0) break;
                                                  *(undefined1 *)(lStack_58 + 0x428) = 1;
                                                  }
                                                  throw_null();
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
//@@ 06fc6ab8 Wilson.Objects.Stages.Background_TheWarp$$ShowMortarionBossDialogue
void Background_TheWarp__ShowMortarionBossDialogue
               (Stages_Background_TheWarp *self,System_Action *finishCallback,
               void *a2)
{
  int iVar1;
  void *self_00;
  UnityEngine_Sprite *sprite;
  void *pvVar2;
  System_String *pSVar3;
  CharacterController *pVVar4;
  System_String *pSVar5;
  System_Action *self_01;
  void *a1;
  GameManager *pVVar6;
  CharacterData *self_02;
  int iStack_58;
  int iStack_54;
  self_00 = (void *)object_new(___c__DisplayClass60_0_TypeInfo);
  __c__DisplayClass60_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    *(undefined8 *)((long)self_00 + 0x18) = finishCallback;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    sprite = SpriteManager__GetSprite
                       (_STR__E_Dea_Mortarion_Portrait_,_STR__40K_Enemies_Dea_,true,NULL);
    iVar1 = Background_TheWarp__GetSceneFlagMortarion(self,a1);
    iStack_54 = iVar1;
    pvVar2 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_54);
    pSVar3 = String__Format(_STR__lang_mortarionTitle__0__,pvVar2,NULL);
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
    }
    pSVar3 = LocalizationManager__GetTranslation
                       (pSVar3,true,0,true,false,NULL,NULL,
                        true,NULL);
    pVVar6 = GM_TypeInfo->statics->Core;
    if (((pVVar6 != NULL) &&
        (pVVar4 = GameManager__get_Player(pVVar6,NULL),
        pVVar4 != NULL)) &&
       (pVVar6 = GM_TypeInfo->statics->Core, pVVar6 != NULL
       )) {
      self_02 = pVVar4->_currentCharacterData;
      pVVar4 = GameManager__get_Player(pVVar6,NULL);
      if (((pVVar4 != NULL) &&
          (self_02 != NULL)) &&
         (pSVar5 = CharacterData__GetFullName(self_02,pVVar4->_characterType,false,true,NULL)
         , pSVar3 != NULL)) {
        pSVar3 = String__Replace(pSVar3,_STR___0_,pSVar5,NULL);
        iStack_58 = iVar1;
        pvVar2 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_58);
        pSVar5 = String__Format(_STR__lang_mortarionButton__0__,pvVar2,NULL);
        pSVar5 = LocalizationManager__GetTranslation
                           (pSVar5,true,0,true,false,NULL,
                            NULL,true,NULL);
        self_01 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_01,self_00,
                      (int)_MI___c__DisplayClass60_0__ShowMortarionBossDialogue_b__0__,NULL);
        if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
        }
        PopupManager__CreateDialoguePopup
                  (_STR__dialogue_mortarion_,sprite,pSVar3,pSVar5,self_01,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fc6e08 Wilson.Objects.Stages.Background_TheWarp$$GetSceneFlagMortarion
int Background_TheWarp__GetSceneFlagMortarion
              (Stages_Background_TheWarp *self,void *a1)
{
  int iVar1;
  GameManager *pVVar2;
  CharacterController *pVVar3;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (pVVar2->_stage != NULL)) {
    if (0x18 < pVVar2->_stage->_currentMinute) {
      pVVar3 = GameManager__get_Player(pVVar2,NULL);
      if (pVVar3 == NULL)
      goto LAB_06fc6fa4;
      if (pVVar3->_isDead != false) {
        return 6;
      }
    }
    iVar1 = self->_activePhase;
    if (iVar1 < 4) {
      if (iVar1 != 1) {
        if (iVar1 == 2) {
          pVVar2 = GM_TypeInfo->statics->Core;
          if ((pVVar2 == NULL) ||
             (pVVar3 = GameManager__get_Player(pVVar2,NULL),
             pVVar3 == NULL))
          goto LAB_06fc6fa4;
          if (pVVar3->_isDead != false) {
            return 1;
          }
        }
        else if (iVar1 == 3) {
          pVVar2 = GM_TypeInfo->statics->Core;
          if ((pVVar2 == NULL) ||
             (pVVar3 = GameManager__get_Player(pVVar2,NULL),
             pVVar3 == NULL))
          goto LAB_06fc6fa4;
          if (pVVar3->_isDead != false) {
            return 2;
          }
        }
      }
    }
    else if (iVar1 == 4) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 == NULL) ||
         (pVVar3 = GameManager__get_Player(pVVar2,NULL),
         pVVar3 == NULL))
      goto LAB_06fc6fa4;
      if (pVVar3->_isDead != false) {
        return 3;
      }
    }
    else if (iVar1 == 5) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 == NULL) ||
         (pVVar3 = GameManager__get_Player(pVVar2,NULL),
         pVVar3 == NULL))
      goto LAB_06fc6fa4;
      if (pVVar3->_isDead != false) {
        return 4;
      }
    }
    else if (iVar1 == 6) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 == NULL) ||
         (pVVar3 = GameManager__get_Player(pVVar2,NULL),
         pVVar3 == NULL))
      goto LAB_06fc6fa4;
      if (pVVar3->_isDead != false) {
        return 5;
      }
    }
    return 0;
  }
LAB_06fc6fa4:
  throw_null();
}
//@@ 06fc6960 Wilson.Objects.Stages.Background_TheWarp$$SpawnCursor
void Background_TheWarp__SpawnCursor(Stages_Background_TheWarp *self,void *a1)
{
  Cursors_CursorData *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  UnityEngine_GameObject *pUStack_30;
  Cursors_CursorData *pVStack_28;
  if ((bRam0000000008647df4 & 1) == 0) {
    bRam0000000008647df4 = 1;
    a1 = extraout_x1;
  }
  pUStack_30 = NULL;
  pVStack_28 = NULL;
  self_00 = (Cursors_CursorData *)object_new(CursorData_TypeInfo,a1);
  CursorData___ctor(self_00,NULL);
  if (self_00 != NULL) {
    pUStack_30 = self->_mortarionLocation;
    self_01 = self->_signalBus;
    self_00->CursorType = 1;
    pVStack_28 = NULL;
    pVStack_28 = self_00;
    if (self_01 != NULL) {
      SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_(self_01,(int)pUStack_30,pVStack_28);
      return;
    }
  }
  throw_null();
}
//@@ 06fc6fa8 Wilson.Objects.Stages.Background_TheWarp$$RemoveCursor
void Background_TheWarp__RemoveCursor(Stages_Background_TheWarp *self,void *a1)
{
  Zenject_SignalBus *self_00;
  UnityEngine_GameObject *pUStack_18;
  pUStack_18 = self->_mortarionLocation;
  self_00 = self->_signalBus;
  if (self_00 != NULL) {
    SignalBus__Fire_UISignals_RemoveOffScreenCursorSignal_
              (self_00,(int)pUStack_18,_MI_Fire_UISignals_RemoveOffScreenCursorSignal___);
    return;
  }
  throw_null();
}
//@@ 06fc7014 Wilson.Objects.Stages.Background_TheWarp$$OnUpdate
void Background_TheWarp__OnUpdate(Stages_Background_TheWarp *self,void *a1)
{
  GM_c *pVVar1;
  bool bVar2;
  void *pvVar3;
  ulong uVar4;
  GameManager *pVVar5;
  CharacterController *pVVar6;
  System_Action *pSVar7;
  TimerSystem_Timer *pVVar8;
  int phase;
  void *a1_00;
  void *a2;
  EnemyMortarion *pWVar9;
  TimerSystem_Timer **ppVVar10;
  VampireSurvivors_MainGamePage *self_00;
  float fVar11;
  float fVar12;
  Nullable_float NStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  CharacterController *pVStack_48;
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = NULL;
  BackgroundManager__OnUpdate((Stages_BackgroundManager *)self,NULL)
  ;
  Background_TheWarp__UpdateBackground(self,a1_00);
  if ((self->isPhaseComplete == NULL) ||
     (a2 = _MI_List_Func_bool___get_Item__,
     pvVar3 = List_object___get_Item
                        (self->isPhaseComplete,self->_phaseCache,_MI_List_Func_bool___get_Item__),
     pvVar3 == NULL)) goto LAB_06fc7594;
  uVar4 = (**(code **)((long)pvVar3 + 0x18))
                    (*(undefined8 *)((long)pvVar3 + 0x40),*(undefined8 *)((long)pvVar3 + 0x28));
  phase = self->_phaseCache;
  if ((uVar4 & 1) != 0) {
    phase = phase + 1;
    self->_phaseCache = phase;
  }
  if (self->_activePhase != phase) {
    Background_TheWarp__UpdatePhase(self,phase,a2);
    phase = self->_phaseCache;
    self->_activePhase = phase;
  }
  if (0 < phase) {
    fVar12 = self->_bossTime;
    fVar11 = PauseSystem__get_DeltaTime(NULL);
    self->_bossTime = fVar12 + fVar11;
  }
  pWVar9 = self->_mortarion;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)pWVar9,NULL,NULL);
  pVVar1 = GM_TypeInfo;
  if (bVar2) {
    pWVar9 = self->_mortarion;
    if (pWVar9 == NULL) goto LAB_06fc7594;
    if (((pWVar9->IsDead != false) && (pWVar9->IsDeathSequenceDone != false)) &&
       (self->_hasBossFightEnded == false)) {
      self->_hasBossFightEnded = true;
      pVVar5 = pVVar1->statics->Core;
      if ((pVVar5 == NULL) ||
         (pVVar6 = GameManager__get_Player(pVVar5,NULL),
         pVVar6 == NULL))
      goto LAB_06fc7594;
      CharacterController__set_IsInvul(pVVar6,true,NULL);
      pVVar5 = GM_TypeInfo->statics->Core;
      if (pVVar5 == NULL) goto LAB_06fc7594;
      GameManager__SetAllPlayersWeaponsActive(pVVar5,false,NULL);
      if (self->_spawnSwarmTimer != NULL) {
        Timer__Cancel(self->_spawnSwarmTimer,NULL);
      }
      if (self->_spawnFollowerTimer != NULL) {
        Timer__Cancel(self->_spawnFollowerTimer,NULL);
      }
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      fVar11 = SoundManager__get_NormalMusicVolume(NULL);
      NStack_68.hasValue = false;
      NStack_68._1_3_ = 0;
      NStack_68.value = 0.0;
      Nullable_float____ctor((Nullable_float)&NStack_68,fVar11,_MI_Nullable_float___ctor__);
      SoundManager__TransitionMusic(0x138f,3000.0,3000.0,NStack_68,NULL);
      if (self->_mortarion == NULL) goto LAB_06fc7594;
      fVar11 = self->_mortarion->_openWarpRiftDelay;
      pSVar7 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar7,self,(int)_MI_OpenWarpRift__,NULL);
      pVVar8 = TimerHelper__RegisterSecs
                         (fVar11,pSVar7,NULL,false,false,NULL,0,
                          NULL);
      self->_openWarpRiftTimer = pVVar8;
      if (self->_mortarion == NULL) goto LAB_06fc7594;
      fVar11 = self->_mortarion->_vacuumUpCharactersDelay;
      pSVar7 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar7,self,(int)_MI_VacuumUpCharacters__,NULL);
      pVVar8 = TimerHelper__RegisterSecs
                         (fVar11,pSVar7,NULL,false,false,NULL,0,
                          NULL);
      self->_vacuumUpCharactersTimer = pVVar8;
      if (self->_mortarion == NULL) goto LAB_06fc7594;
      fVar11 = self->_mortarion->_closeWarpRiftDelay;
      pSVar7 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar7,self,(int)_MI_CloseWarpRift__,NULL);
      pVVar8 = TimerHelper__RegisterSecs
                         (fVar11,pSVar7,NULL,false,false,NULL,0,
                          NULL);
      self->_closeWarpRiftTimer = pVVar8;
      if (self->_mortarion == NULL) goto LAB_06fc7594;
      fVar11 = self->_mortarion->_endCreditsDelay;
      pSVar7 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar7,self,(int)_MI_DoCreditsFadeOut__,NULL);
      pVVar8 = TimerHelper__RegisterSecs
                         (fVar11,pSVar7,NULL,false,false,NULL,0,
                          NULL);
      self->_endCreditsTimer = pVVar8;
    }
  }
  pVVar5 = GM_TypeInfo->statics->Core;
  if ((pVVar5 != NULL) &&
     (pVVar6 = GameManager__get_Player(pVVar5,NULL),
     pVVar6 != NULL)) {
    if (pVVar6->_hasPolymorphed != false) {
      if (self->_cinematicFollowers ==
          NULL) goto LAB_06fc7594;
      List_object___GetEnumerator
                (self->_cinematicFollowers,_MI_List_CharacterController__GetEnumerator__);
      NStack_68.hasValue = false;
      NStack_68._1_3_ = 0;
      NStack_68.value = 0.0;
      puStack_60 = &uStack_58;
      while (bVar2 = Enumerator_object___MoveNext
                               ((int)&uStack_58,_MI_Enumerator_CharacterController__MoveNext__),
            bVar2) {
        if (pVStack_48 == NULL) {
          throw_null();
        }
        CharacterController__Kill(pVStack_48,NULL);
      }
      Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_CharacterController__Dispose__);
      ppVVar10 = &self->_spawnFollowerTimer;
      if (*ppVVar10 != NULL) {
        Timer__Cancel(*ppVVar10,NULL);
      }
      *ppVVar10 = NULL;
    }
    if (self->_waitBeforeCredits == false) {
      return;
    }
    pVVar5 = GM_TypeInfo->statics->Core;
    if (pVVar5 != NULL) {
      bVar2 = GameManager__HasQueuedIngamePopup(pVVar5,NULL);
      pVVar1 = GM_TypeInfo;
      if (bVar2) {
        return;
      }
      self->_waitBeforeCredits = false;
      pVVar5 = pVVar1->statics->Core;
      if (pVVar5 != NULL) {
        self_00 = pVVar5->MainUI;
        pVVar5->CanInterrupt = false;
        pSVar7 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar7,self,(int)_MI_GoToCredits__,NULL);
        if (self_00 != NULL) {
          MainGamePage__DoGenericBlackoutFade(self_00,true,500.0,pSVar7,false,NULL);
          return;
        }
      }
    }
  }
LAB_06fc7594:
  throw_null();
}
//@@ 06fc75f0 Wilson.Objects.Stages.Background_TheWarp$$OnMortarionDieCleanup
void Background_TheWarp__OnMortarionDieCleanup
               (Stages_Background_TheWarp *self,void *a1)
{
  bool bVar1;
  EnemyController *self_00;
  GameManager *pVVar2;
  Stage *pVVar3;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar4;
  int index;
  EnemyMortarion *y;
  if (self->_spawnSwarmTimer != NULL) {
    Timer__Cancel(self->_spawnSwarmTimer,NULL);
  }
  if (self->_spawnFollowerTimer != NULL) {
    Timer__Cancel(self->_spawnFollowerTimer,NULL);
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != NULL) &&
      (pVVar3 = pVVar2->_stage, pVVar3 != NULL)) &&
     (pLVar4 = pVVar3->_spawnedEnemies,
     pLVar4 != NULL)) {
    index = pLVar4->_size;
    if (-1 < index + -1) {
      do {
        pVVar2 = GM_TypeInfo->statics->Core;
        if (((pVVar2 == NULL) ||
            (pVVar3 = pVVar2->_stage, pVVar3 == NULL)) ||
           (pLVar4 = pVVar3->_spawnedEnemies,
           pLVar4 == NULL))
        goto LAB_06fc7738;
        index = index + -1;
        self_00 = List_object___get_Item(pLVar4,index,_MI_List_EnemyController__get_Item__);
        y = self->_mortarion;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,(UnityEngine_Object *)y,
                                    NULL);
        if (!bVar1) {
          if (self_00 == NULL)
          goto LAB_06fc7738;
          EnemyController__Kill(self_00,NULL);
        }
      } while (0 < index);
    }
    return;
  }
LAB_06fc7738:
  throw_null();
}
//@@ 06fc773c Wilson.Objects.Stages.Background_TheWarp$$DoCreditsFadeOut
void Background_TheWarp__DoCreditsFadeOut(Stages_Background_TheWarp *self,void *a1)
{
  System_Action *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  GameManager *pVVar1;
  VampireSurvivors_MainGamePage *self_01;
  if ((bRam0000000008647df8 & 1) == 0) {
    bRam0000000008647df8 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  if (cRam00000000086474b1 == '\0') {
    cRam00000000086474b1 = '\x01';
    a1 = extraout_x1_01;
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  SoundManager__FadeMusic(SoundManager_TypeInfo->statics->CurrentBgm,0.0,5000.0,NULL);
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    self_01 = pVVar1->MainUI;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_OnFadedToBlack__,NULL);
    if (self_01 != NULL) {
      MainGamePage__DoGenericBlackoutFade(self_01,true,5000.0,self_00,true,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 06fc7874 Wilson.Objects.Stages.Background_TheWarp$$OnFadedToBlack
void Background_TheWarp__OnFadedToBlack(Stages_Background_TheWarp *self,void *a1)
{
  bool bVar1;
  Stages_Background_TheWarp *self_00;
  VampireSurvivors_MainGamePage *self_01;
  void *a1_00;
  void *in_x2;
  GameManager *pVVar2;
  self_00 = self;
  if ((bRam0000000008647df9 & 1) == 0) {
    self_00 = (Stages_Background_TheWarp *)init_metadata(&GM_TypeInfo);
    bRam0000000008647df9 = 1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != NULL) {
    pVVar2->CanInterrupt = true;
    Background_TheWarp__TryGiveRelicReward(self_00,0x141f,in_x2);
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 != NULL) {
      bVar1 = GameManager__HasQueuedIngamePopup(pVVar2,NULL);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (bVar1) {
        if ((pVVar2 != NULL) &&
           (pVVar2->MainUI != NULL)) {
          MainGamePage__ShowHideGenericBlackoutBackground(pVVar2->MainUI,true,NULL);
          pVVar2 = GM_TypeInfo->statics->Core;
          if ((pVVar2 != NULL) &&
             (self_01 = pVVar2->MainUI, self_01 != NULL)) {
            MainGamePage__DoGenericBlackoutFade
                      (self_01,false,500.0,NULL,false,NULL);
            self->_waitBeforeCredits = true;
            return;
          }
        }
      }
      else if (pVVar2 != NULL) {
        pVVar2->CanInterrupt = false;
        Background_TheWarp__GoToCredits
                  ((Stages_Background_TheWarp *)(ulong)bVar1,a1_00);
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fc7968 Wilson.Objects.Stages.Background_TheWarp$$TryGivePostGameRelicRewards
void Background_TheWarp__TryGivePostGameRelicRewards
               (Stages_Background_TheWarp *self,void *a1)
{
  void *in_x2;
  Background_TheWarp__TryGiveRelicReward(self,0x141f,in_x2);
  return;
}
//@@ 06fc79f4 Wilson.Objects.Stages.Background_TheWarp$$TryGiveRelicReward
void Background_TheWarp__TryGiveRelicReward
               (Stages_Background_TheWarp *self,int relicType,void *a2)
{
  bool bVar1;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar2;
  GameManager *pVVar3;
  if ((bRam0000000008647dfa & 1) == 0) {
    self = (Stages_Background_TheWarp *)init_metadata(&MI_List_ItemType__Contains__);
    bRam0000000008647dfa = 1;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((((pVVar3 != NULL) &&
       (self_00 = pVVar3->_playerOptions, self = NULL,
       self_00 != NULL)) &&
      (pVVar2 = PlayerOptions__get_Config(self_00,NULL),
      self = NULL,
      pVVar2 != NULL)) &&
     (self = NULL,
     pVVar2->CollectedItems != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,relicType,
                       _MI_List_ItemType__Contains__);
    if (bVar1) {
      return;
    }
    pVVar3 = GM_TypeInfo->statics->Core;
    self = NULL;
    if (pVVar3 != NULL) {
      GameManager__MakeAndActivateRelic(pVVar3,relicType,NULL);
      return;
    }
  }
  throw_null(self);
}
//@@ 06fc7970 Wilson.Objects.Stages.Background_TheWarp$$GoToCredits
void Background_TheWarp__GoToCredits(Stages_Background_TheWarp *self,void *a1)
{
  GameManager *pVVar1;
  if ((bRam0000000008647dfb & 1) == 0) {
    self = (Stages_Background_TheWarp *)init_metadata(&GM_TypeInfo);
    bRam0000000008647dfb = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    pVVar1->CanPause = true;
    self = NULL;
    if (pVVar1->_playerOptions != NULL) {
      PlayerOptions__Save(pVVar1->_playerOptions,true,false,NULL);
      pVVar1 = GM_TypeInfo->statics->Core;
      self = NULL;
      if (pVVar1 != NULL) {
        GameManager__EnterCreditEndingScene(pVVar1,NULL);
        return;
      }
    }
  }
  throw_null(self);
}
//@@ 06fc7aac Wilson.Objects.Stages.Background_TheWarp$$OpenWarpRift
void Background_TheWarp__OpenWarpRift(Stages_Background_TheWarp *self,void *a1)
{
  SoundManager_c *pVVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  Phaser_PhaserWorld *self_00;
  void *pvVar4;
  System_Action *self_01;
  DG_Tweening_Tween *tween;
  Phaser_PhaserSprite *pVVar5;
  SpriteAnimation *pVVar6;
  undefined8 in_d1;
  undefined4 uVar7;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector3 UVar8;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uVar7 = (undefined4)((ulong)in_d1 >> 0x20);
  if ((self->_mainCamera == NULL) ||
     (pUVar3 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,NULL),
     pUVar3 == NULL)) goto LAB_06fc7e74;
  UVar8 = Transform__get_position(pUVar3,NULL);
  pVVar5 = self->warpRiftSprite;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar5,NULL,NULL);
  if (bVar2) {
    self_00 = PhaserWorld__get_Instance(NULL);
    if (self_00 == NULL) goto LAB_06fc7e74;
    pos.x = UVar8.x + 2.0;
    pos.y = UVar8.y + 1.0;
    pVVar5 = PhaserWorld__AddPhaserSprite
                       (self_00,pos,_STR__40K_Enemies_VFX_,_STR__VFX_Mortarion_WarpRift_01_,
                        NULL);
    self->warpRiftSprite = pVVar5;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pvVar4 = SpriteManager__GetAnimationFrames
                       (_STR__VFX_Mortarion_WarpRift__,1,8,_STR__40K_Enemies_VFX_,0,NULL);
    if (self->warpRiftSprite == NULL)
    goto LAB_06fc7e74;
    pVVar6 = self->warpRiftSprite->_spriteAnimation;
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI__OpenWarpRift_b__71_0__,NULL);
    if (pVVar6 == NULL) goto LAB_06fc7e74;
    BaseSpriteAnimation__AddAnimation
              ((BaseSpriteAnimation *)pVVar6,_STR__loop_,pvVar4,10,true,
               false,self_01,true,0.0,NULL);
    pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar4,NULL);
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (pvVar4 == NULL) goto LAB_06fc7e74;
    *(undefined8 *)((long)pvVar4 + 0x14) = uStack_48;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x15e0,pvVar4,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL);
    pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar4,NULL);
    uStack_50 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_50,1.0,_MI_Nullable_float___ctor__);
    if (pvVar4 == NULL) goto LAB_06fc7e74;
    *(undefined8 *)((long)pvVar4 + 0x14) = uStack_50;
    SoundManager__PlaySound
              (0x15e1,pvVar4,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL);
  }
  if (self->warpRiftSprite != NULL) {
    PhaserSprite__setScale(self->warpRiftSprite,0.5,(Nullable_float)0x0,NULL);
    if (self->warpRiftSprite != NULL) {
      PhaserSprite__setVisible(self->warpRiftSprite,true,NULL);
      if ((self->warpRiftSprite != NULL) &&
         (pVVar6 = self->warpRiftSprite->_spriteAnimation,
         pVVar6 != NULL)) {
        BaseSpriteAnimation__Play
                  ((BaseSpriteAnimation *)pVVar6,_STR__loop_,NULL);
        if (self->warpRiftSprite != NULL) {
          PhaserSprite__setDepth(self->warpRiftSprite,2000,NULL);
          if (self->warpRiftSprite != NULL) {
            PhaserSprite__setParent
                      (self->warpRiftSprite,self->_spritesRootTransform,true,NULL);
            if (self->warpRiftSprite != NULL) {
              pUVar3 = Component__get_transform
                                 ((UnityEngine_Component *)self->warpRiftSprite,NULL);
              self->_warpRiftTransform = pUVar3;
              pvVar4 = ShortcutExtensions__DOScale(self->_warpRiftTransform,1.0,2.0,NULL);
              tween = TweenSettingsExtensions__SetEase_object_
                                (pvVar4,6,
                                 _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
              TweenExtensions__SetGameId(tween,NULL);
              return;
            }
          }
        }
      }
    }
  }
LAB_06fc7e74:
  throw_null();
}
