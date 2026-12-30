//@@ 06f3c83c VampireSurvivors.Framework.GameManager$$get_EnemiesWithPlayerCollision

PhysicsGroup *
GameManager__get_EnemiesWithPlayerCollision(VampireSurvivors_Framework_GameManager *self,void *a1)

{
  if (self->_physicsManager != (VampireSurvivors_Framework_PhysicsManager *)0x0) {
    return self->_physicsManager->_enemiesWithPlayerCollision;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06f3c89c VampireSurvivors.Framework.GameManager$$get_PlayersWithEnemyCollisionGroup

PhysicsGroup *
GameManager__get_PlayersWithEnemyCollisionGroup
          (VampireSurvivors_Framework_GameManager *self,void *a1)

{
  if (self->_physicsManager != (VampireSurvivors_Framework_PhysicsManager *)0x0) {
    return self->_physicsManager->_playersWithEnemyCollisionGroup;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06f3e370 VampireSurvivors.Framework.GameManager$$OnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameManager__OnUpdate(VampireSurvivors_Framework_GameManager *self,void *a1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  VampireSurvivors_Framework_Cheats_GameplayCheatCodeManager *pVVar4;
  QFSW_MOP2_ObjectPool *pQVar5;
  UnityEngine_Object *pUVar6;
  VampireSurvivors_Objects_Stage *self_00;
  UnityEngine_Transform *self_01;
  VampireSurvivors_Objects_Characters_CharacterController *self_02;
  UnityEngine_Transform *self_03;
  void *a1_00;
  void *extraout_x1;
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
  void *extraout_x1_10;
  void *a1_01;
  void *a1_02;
  void *in_x3;
  void *in_x6;
  VampireSurvivors_Data_Stage_StageData *pVVar7;
  VampireSurvivors_Framework_PhysicsManager *pVVar8;
  PhysicsGroup *pPVar9;
  VampireSurvivors_Framework_GameManager *pVVar10;
  VampireSurvivors_Objects_TilingBackground *x;
  List_VampireSurvivors_Framework_PickupToSpawn *pLVar11;
  void *pvVar12;
  void *pvVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3 value;
  undefined8 uStack_88;
  undefined8 *puStack_80;
  UnityEngine_Component *pUStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  UnityEngine_Component *pUStack_60;
  
  if ((bRam0000000008647737 & 1) == 0) {
    init_metadata(&MI_GetComponent_Pickup___);
    init_metadata(&MI_Enumerator_PhaserGameObject__Dispose__);
    init_metadata(&MI_Enumerator_PhaserGameObject__MoveNext__);
    init_metadata(&MI_Enumerator_PhaserGameObject__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_HashSet_PhaserGameObject__GetEnumerator__);
    init_metadata(&Object_TypeInfo);
    bRam0000000008647737 = 1;
  }
  uStack_70 = 0;
  puStack_68 = (undefined8 *)0x0;
  pUStack_60 = (UnityEngine_Component *)0x0;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,(void *)0x0);
  if (self->_isGameRunning != false) {
    if (self->_canRunTickerTimer != false) {
      fVar15 = self->_secondsTickerTimer;
      fVar14 = Time__get_deltaTime((void *)0x0);
      fVar15 = fVar15 + fVar14;
      self->_secondsTickerTimer = fVar15;
      if (self->_targetTick < fVar15) {
        fVar14 = (float)func_0x07bc5cc0();
        self->_secondsTickerTimer = fVar14;
        GameManager__OnTickerCallback(self,a1_00);
      }
    }
    iVar3 = GameManager__GetAlivePlayerCount(self,false,false,in_x3);
    if (iVar3 == 0) {
      return;
    }
    pVVar4 = self->_gameplayCheatCodeManager;
    pvVar13 = extraout_x1;
    if (pVVar4 != (VampireSurvivors_Framework_Cheats_GameplayCheatCodeManager *)0x0) {
      (*pVVar4->klass->vt_InternalUpdate)(pVVar4,pVVar4->klass->mi_InternalUpdate);
      pvVar13 = extraout_x1_00;
    }
    if (self->_explosionManager != (VampireSurvivors_Objects_ExplosionManager *)0x0) {
      ExplosionManager__InternalUpdate(self->_explosionManager,(void *)0x0);
      pvVar13 = extraout_x1_01;
    }
    if (self->HasGfBonus != false) {
      if (self->GoldFingerManager == (VampireSurvivors_GoldFingerManager *)0x0) goto LAB_06f3e8f4;
      GoldFingerManager__GoldenFingerUpdate(self->GoldFingerManager,(void *)0x0);
      pvVar13 = extraout_x1_02;
    }
    if (self->WaaaghActive != false) {
      if (self->WaaaghManager == (Wilson_WaaaghManager *)0x0) goto LAB_06f3e8f4;
      WaaaghManager__UpdateWaaagh(self->WaaaghManager,(void *)0x0);
      pvVar13 = extraout_x1_03;
    }
    if (self->MalevolentMoonActive != false) {
      if (self->_malevolentMoonManager == (Wilson_MalevolentMoonManager *)0x0) goto LAB_06f3e8f4;
      MalevolentMoonManager__UpdateEvent(self->_malevolentMoonManager,(void *)0x0);
      pvVar13 = extraout_x1_04;
    }
    uVar1 = self->_updateTicks + 1U & 3;
    iVar3 = 0;
    if (uVar1 != 0) {
      iVar3 = self->_updateTicks + 1;
    }
    self->_updateTicks = iVar3;
    if (uVar1 == 0) {
      if ((self->CanInterrupt != false) && (self->FreezingFrame == false)) {
        GameManager__HandleIngamePopup(self,pvVar13);
        pvVar13 = extraout_x1_05;
      }
      if ((self->_stage != (VampireSurvivors_Objects_Stage *)0x0) &&
         (pVVar7 = self->_stage->_stageData, pVVar7 != (VampireSurvivors_Data_Stage_StageData *)0x0)
         ) {
        if (pVVar7[0x131] != (VampireSurvivors_Data_Stage_StageData)0x0) {
          x = self->_bgMan;
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          bVar2 = Object__op_Inequality
                            ((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
          pvVar13 = extraout_x1_06;
          if (bVar2) {
            if (self->_bgMan == (VampireSurvivors_Objects_TilingBackground *)0x0) goto LAB_06f3e8f4;
            TilingBackground__DayNightHue(self->_bgMan,(void *)0x0);
            pvVar13 = extraout_x1_07;
          }
        }
        GameManager__SpawnGems(self,pvVar13);
        pvVar13 = extraout_x1_08;
        if (cRam000000000864742d == '\0') {
          init_metadata(&SiloManager_TypeInfo);
          cRam000000000864742d = '\x01';
          pvVar13 = extraout_x1_09;
        }
        if (SiloManager_TypeInfo->statics->CurrentSilo == 2) {
          pLVar11 = self->_urGoldToSpawn;
          pvVar12 = self->_urGold;
          fVar14 = self->_defaultUrGoldValue;
          pQVar5 = GameManager__get_UrGoldPool(self,pvVar13);
          GameManager__SpawnPickups(self,pLVar11,pvVar12,0x32,fVar14,pQVar5,0x1474,in_x6);
          pvVar13 = extraout_x1_10;
        }
        pLVar11 = self->_coinsToSpawn;
        pvVar12 = self->_coins;
        fVar14 = self->_defaultCoinValue;
        pQVar5 = GameManager__get_CoinPool(self,pvVar13);
        GameManager__SpawnPickups(self,pLVar11,pvVar12,200,fVar14,pQVar5,2,in_x6);
        pLVar11 = self->_redCoinBagsToSpawn;
        pvVar13 = self->_redCoinBags;
        fVar14 = self->_defaultRedCoinBagValue;
        pQVar5 = GameManager__get_RedCoinBagPool(self,a1_01);
        GameManager__SpawnPickups(self,pLVar11,pvVar13,200,fVar14,pQVar5,3,in_x6);
        pLVar11 = self->_frozenSoulsToSpawn;
        pvVar13 = self->_frozenSouls;
        fVar14 = self->_defaultFrozenSoulValue;
        pQVar5 = GameManager__get_FrozenSoulPool(self,a1_02);
        GameManager__SpawnPickups(self,pLVar11,pvVar13,200,fVar14,pQVar5,0xcc,in_x6);
        if (cRam0000000008647718 == '\0') {
          init_metadata(&PhysicsManager_TypeInfo);
          cRam0000000008647718 = '\x01';
        }
        pVVar8 = PhysicsManager_TypeInfo->statics->_sInstance;
        if (((pVVar8 != (VampireSurvivors_Framework_PhysicsManager *)0x0) &&
            (pPVar9 = pVVar8->_pickupGroup, pPVar9 != (PhysicsGroup *)0x0)) &&
           (pvVar13 = pPVar9->Text, pvVar13 != (void *)0x0)) {
          HashSet_object___GetEnumerator(pvVar13,_MI_HashSet_PhaserGameObject__GetEnumerator__);
          puStack_68 = puStack_80;
          uStack_70 = uStack_88;
          pUStack_60 = pUStack_78;
          while (bVar2 = Enumerator_object___MoveNext
                                   ((int)&uStack_70,_MI_Enumerator_PhaserGameObject__MoveNext__),
                bVar2) {
            if (pUStack_60 == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            pUVar6 = Component__GetComponent_object_(pUStack_60,_MI_GetComponent_Pickup___);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            bVar2 = Object__op_Inequality(pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar2) {
              if (pUVar6 == (UnityEngine_Object *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              (**(code **)&pUVar6->klass[2].field_0x98)
                        (pUVar6,*(undefined8 *)&pUVar6->klass[2].field_0xa0);
            }
          }
          Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_PhaserGameObject__Dispose__);
          if (cRam0000000008647718 == '\0') {
            init_metadata(&PhysicsManager_TypeInfo);
            cRam0000000008647718 = '\x01';
          }
          pVVar8 = PhysicsManager_TypeInfo->statics->_sInstance;
          if (((pVVar8 != (VampireSurvivors_Framework_PhysicsManager *)0x0) &&
              (pPVar9 = pVVar8->_goToPlayerPickupGroup, pPVar9 != (PhysicsGroup *)0x0)) &&
             (pvVar13 = pPVar9->Text, pvVar13 != (void *)0x0)) {
            HashSet_object___GetEnumerator(pvVar13,_MI_HashSet_PhaserGameObject__GetEnumerator__);
            pUStack_60 = pUStack_78;
            uStack_70 = 0;
            puStack_68 = &uStack_70;
            while (bVar2 = Enumerator_object___MoveNext
                                     ((int)&uStack_70,_MI_Enumerator_PhaserGameObject__MoveNext__),
                  bVar2) {
              if (pUStack_60 == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              pUVar6 = Component__GetComponent_object_(pUStack_60,_MI_GetComponent_Pickup___);
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              bVar2 = Object__op_Inequality(pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar2) {
                if (pUVar6 == (UnityEngine_Object *)0x0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                (**(code **)&pUVar6->klass[2].field_0x98)
                          (pUVar6,*(undefined8 *)&pUVar6->klass[2].field_0xa0);
              }
            }
            Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_PhaserGameObject__Dispose__);
            if (self->_stage != (VampireSurvivors_Objects_Stage *)0x0) {
              bVar2 = Stage__get_HasLights(self->_stage,(void *)0x0);
              if (!bVar2) {
                return;
              }
              pVVar10 = GM_TypeInfo->statics->Core;
              if ((pVVar10 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                 (self_00 = pVVar10->_stage, self_00 != (VampireSurvivors_Objects_Stage *)0x0)) {
                bVar2 = Stage__get_HasCharacterSpotlight(self_00,(void *)0x0);
                if (bVar2) {
                  return;
                }
                if (self->_Spotlight2D != (UnityEngine_Rendering_Universal_Light2D *)0x0) {
                  self_01 = Component__get_transform
                                      ((UnityEngine_Component *)self->_Spotlight2D,(void *)0x0);
                  if ((((self->_gameSessionData != (VampireSurvivors_Framework_GameSessionData *)0x0
                        ) && (self_02 = self->_gameSessionData->ActiveCharacter,
                             self_02 !=
                             (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) &&
                      (self_03 = Component__get_transform
                                           ((UnityEngine_Component *)self_02,(void *)0x0),
                      self_03 != (UnityEngine_Transform *)0x0)) &&
                     (value = Transform__get_position(self_03,(void *)0x0),
                     self_01 != (UnityEngine_Transform *)0x0)) {
                    Transform__set_position(self_01,value,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
LAB_06f3e8f4:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
  return;
}


//@@ 06f477b0 VampireSurvivors.Framework.GameManager$$SetPlayerWorldBoundCollision

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameManager__SetPlayerWorldBoundCollision
               (VampireSurvivors_Framework_GameManager *self,bool on,void *a2)

{
  bool bVar1;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ArcadeSprite *pAStack_38;
  
  if ((bRam000000000864777f & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam000000000864777f = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pAStack_38 = (ArcadeSprite *)0x0;
  if (self->_characters != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    List_object___GetEnumerator(self->_characters,_MI_List_CharacterController__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
        return;
      }
      if (pAStack_38 == (ArcadeSprite *)0x0) break;
      ArcadeSprite__setCollideWorldBounds
                (pAStack_38,on,(Nullable_float)0x0,(Nullable_float)0x0,(void *)0x0);
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07670ff4 VampireSurvivors.Objects.Stage$$OnUpdate

void Stage__OnUpdate(VampireSurvivors_Objects_Stage *self,void *a1)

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
  VampireSurvivors_Objects_TilingTileset *x;
  float fVar4;
  float fVar5;
  
  if ((bRam000000000864f9e6 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    init_metadata(&Stage_TypeInfo);
    bRam000000000864f9e6 = 1;
  }
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,(void *)0x0);
  Stage__UpdateRectPositions(self,a1_00);
  Stage__UpdateCulling(self,a1_01);
  x = self->_tilingTileset;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  pvVar3 = extraout_x1;
  if (bVar1) {
    if (self->_tilingTileset == (VampireSurvivors_Objects_TilingTileset *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    TilingTileset__InternalUpdate(self->_tilingTileset,(void *)0x0);
    pvVar3 = extraout_x1_00;
  }
  Stage__CheckForRebuildSafeSpawns(self,pvVar3);
  fVar5 = self->_pizzaDelay;
  fVar4 = PauseSystem__get_DeltaTime((void *)0x0);
  self->_pizzaDelay = fVar5 - fVar4;
  pvVar3 = extraout_x1_01;
  if (self->_stageEventManager != (VampireSurvivors_Objects_StageEventManager *)0x0) {
    StageEventManager__InternalUpdate(self->_stageEventManager,(void *)0x0);
    pvVar3 = extraout_x1_02;
  }
  if (self->_trisection != (VampireSurvivors_Objects_StageEventTrisectionManager *)0x0) {
    StageEventTrisectionManager__TrisectionUpdate(self->_trisection,(void *)0x0);
    pvVar3 = extraout_x1_03;
  }
  iVar2 = Stage__get_EnemiesCount(self,pvVar3);
  if (*(int *)&Stage_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Stage_TypeInfo);
  }
  Stage_TypeInfo->statics->PerformanceMode = 100 < iVar2;
  return;
}


//@@ 07a7dd58 VampireSurvivors.Objects.Characters.CharacterController$$get_WorldBoxCollider

ArcadeBodyBounds *
CharacterController__get_WorldBoxCollider
          (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  return self->_worldBoxCollider;
}


//@@ 07a7f050 VampireSurvivors.Objects.Characters.CharacterController$$DoKnockback

void CharacterController__DoKnockback
               (VampireSurvivors_Objects_Characters_CharacterController *self,
               UnityEngine_Vector2 direction,float duration,float speed,void *a4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  Unity_Mathematics_float2 UVar5;
  UnityEngine_Vector2 UVar6;
  
  self->_knockbackTimeRemaining = duration;
  self->_knockbackSpeed = speed / 100.0;
  UVar5 = float2__op_Implicit(direction,(void *)0x0);
  fVar4 = UVar5.y;
  fVar1 = UVar5.x;
  if (cRam00000000086360fd == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam00000000086360fd = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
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
  UVar6 = float2__op_Implicit(UVar5,(void *)0x0);
  self->_knockbackDirection = UVar6;
  return;
}


//@@ 07a7f114 VampireSurvivors.Objects.Characters.CharacterController$$OnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharacterController__OnUpdate
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  bool bVar1;
  int iVar2;
  PhaserScene *pPVar3;
  UnityEngine_Transform *self_00;
  void *a1_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_01;
  void *a1_02;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *extraout_x1_06;
  void *a1_03;
  void *extraout_x1_07;
  void *extraout_x1_08;
  void *extraout_x1_09;
  void *extraout_x1_10;
  void *extraout_x1_11;
  void *extraout_x1_12;
  void *pvVar4;
  void *extraout_x1_13;
  void *extraout_x1_14;
  void *in_x2;
  ArcadeTransform *pAVar5;
  UnityEngine_Vector2 *pUVar6;
  ArcadeBodyBounds *pAVar7;
  VampireSurvivors_Framework_GameManager *pVVar8;
  VampireSurvivors_Framework_CoopConfig *pVVar9;
  ArcadeBodyBounds *pAVar10;
  UnityEngine_SpriteRenderer *x;
  ArcadeBodyBounds *pAVar11;
  float fVar12;
  float fVar13;
  float extraout_s0;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  UnityEngine_Vector3 UVar22;
  UnityEngine_Vector2 UVar23;
  UnityEngine_Vector2 UVar24;
  Unity_Mathematics_float2 UVar25;
  undefined1 auVar26 [16];
  UnityEngine_Vector2 UStack_68;
  
  if ((bRam0000000008651553 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    init_metadata(&float2_TypeInfo);
    bRam0000000008651553 = 1;
  }
  UStack_68.x = 0.0;
  UStack_68.y = 0.0;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,(void *)0x0);
  CharacterController__HandlePlayerInput(self,a1_00);
  if (-1 < self->_PlayerIndex) {
    if (self->_levelZeroCharacterData == (VampireSurvivors_Data_Characters_CharacterData *)0x0)
    goto LAB_07a7f6fc;
    pvVar4 = extraout_x1;
    if (self->_levelZeroCharacterData->passThroughWalls == false) {
      auVar26 = (*self->klass->vt_ShouldCollideWithWalls)
                          (self,self->klass->mi_ShouldCollideWithWalls);
      pvVar4 = auVar26._8_8_;
      if ((auVar26._0_8_ & 1) == 0) goto LAB_07a7f1b4;
      bVar1 = CharacterController__HandleWalkableArea(self,pvVar4);
      pvVar4 = extraout_x1_00;
    }
    else {
LAB_07a7f1b4:
      bVar1 = CharacterController__HandleFlyableArea(self,pvVar4);
      pvVar4 = extraout_x1_01;
    }
    self->_inBounds = bVar1;
    CharacterController__TrySkipDeathSequenceInput(self,pvVar4);
  }
  (*self->klass->vt_InternalUpdate)(self,self->klass->mi_InternalUpdate);
  if (self->_classSupport == (VampireSurvivors_Objects_Characters_CharacterController_Support *)0x0)
  goto LAB_07a7f6fc;
  CharacterController_Support__InternalUpdate(self->_classSupport,(void *)0x0);
  if (self->_cachedTransform == (UnityEngine_Transform *)0x0) goto LAB_07a7f6fc;
  Transform__get_position(self->_cachedTransform,(void *)0x0);
  pAVar11 = self->_worldBoxCollider;
  pPVar3 = ArcadeSprite__get_scene((ArcadeSprite *)self,(void *)0x0);
  if (((pPVar3 == (PhaserScene *)0x0) || (pPVar3->_renderer == (PhaserScene_Renderer *)0x0)) ||
     (pAVar11 == (ArcadeBodyBounds *)0x0)) goto LAB_07a7f6fc;
  pAVar10 = self->_worldBoxCollider;
  pAVar11->width = *(float *)(pPVar3->_renderer + 0x10);
  pPVar3 = ArcadeSprite__get_scene((ArcadeSprite *)self,(void *)0x0);
  if (((pPVar3 == (PhaserScene *)0x0) || (pPVar3->_renderer == (PhaserScene_Renderer *)0x0)) ||
     (pAVar10 == (ArcadeBodyBounds *)0x0)) goto LAB_07a7f6fc;
  pAVar11 = self->_worldBoxCollider;
  pAVar10->height = *(float *)(pPVar3->_renderer + 0x14);
  pPVar3 = ArcadeSprite__get_scene((ArcadeSprite *)self,(void *)0x0);
  if (((pPVar3 == (PhaserScene *)0x0) || (pPVar3->_renderer == (PhaserScene_Renderer *)0x0)) ||
     ((pAVar10 = self->_worldBoxCollider, pAVar10 == (ArcadeBodyBounds *)0x0 ||
      (pAVar11 == (ArcadeBodyBounds *)0x0)))) goto LAB_07a7f6fc;
  pAVar11->x = *(float *)(pPVar3->_renderer + 0x34) + pAVar10->width * -0.5;
  pPVar3 = ArcadeSprite__get_scene((ArcadeSprite *)self,(void *)0x0);
  if (((pPVar3 == (PhaserScene *)0x0) || (pPVar3->_renderer == (PhaserScene_Renderer *)0x0)) ||
     (pAVar11 = self->_worldBoxCollider, pAVar11 == (ArcadeBodyBounds *)0x0)) goto LAB_07a7f6fc;
  fVar12 = pAVar11->height;
  pAVar7 = self->_coopMovementBoxCollider;
  pAVar10->y = *(float *)(pPVar3->_renderer + 0x38) + fVar12 * -0.5;
  if (pAVar7 == (ArcadeBodyBounds *)0x0) goto LAB_07a7f6fc;
  pVVar8 = self->_gameManager;
  pAVar7->width = pAVar11->width;
  if ((pVVar8 == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (pVVar9 = pVVar8->CoopConfig, pVVar9 == (VampireSurvivors_Framework_CoopConfig *)0x0))
  goto LAB_07a7f6fc;
  fVar15 = pVVar9->_physicalScreenBoundsTopOffsetPixels * 0.01;
  fVar17 = pAVar11->x;
  fVar18 = pAVar11->y;
  pAVar7->height = fVar12 - fVar15;
  pAVar7->x = fVar17;
  pAVar7->y = fVar18 - fVar15;
  CharacterController__get_CameraTarget(self,a1_01);
  UVar23 = CharacterController__get_ScaledVelocity(self,a1_02);
  fVar17 = (self->ExternalVelocity).y;
  UVar24 = VectorUtils__ToVector2(self->ExternalVelocity,(void *)0x0);
  fVar16 = UVar24.y;
  fVar19 = self->_knockbackTimeRemaining;
  fVar12 = UVar23.x + UVar24.x;
  fVar15 = UVar23.y + fVar16;
  UStack_68.y = fVar15;
  UStack_68.x = fVar12;
  pvVar4 = extraout_x1_02;
  if (0.0 < fVar19) {
    fVar13 = PauseSystem__get_DeltaTimeMillis((void *)0x0);
    fVar18 = (self->_knockbackDirection).y;
    fVar16 = (self->_knockbackDirection).x * self->_knockbackSpeed;
    fVar17 = fVar18 * self->_knockbackSpeed;
    self->_knockbackTimeRemaining = fVar19 - fVar13;
    fVar12 = fVar12 + fVar16;
    fVar15 = fVar15 + fVar17;
    UStack_68.y = fVar15;
    UStack_68.x = fVar12;
    pvVar4 = extraout_x1_03;
  }
  pVVar8 = self->_gameManager;
  if (self->_isDead == false) {
LAB_07a7f3b8:
    if (pVVar8 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_07a7f6fc;
  }
  else {
    if (pVVar8 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_07a7f6fc;
    if (pVVar8->_isMultiplayer == false) {
      UStack_68 = float2__op_Implicit(self->ExternalVelocity,(void *)0x0);
      fVar16 = UStack_68.y;
      fVar12 = UStack_68.x;
      pVVar8 = self->_gameManager;
      pvVar4 = extraout_x1_04;
      fVar15 = fVar16;
      goto LAB_07a7f3b8;
    }
  }
  if ((pVVar8->_isMultiplayer != false) && (self->_isDead != false)) {
    if (self->_multiplayerRevivalUI == (VampireSurvivors_UI_Player_MultiplayerRevivalUI *)0x0)
    goto LAB_07a7f6fc;
    bVar1 = MultiplayerRevivalUI__IsGhost(self->_multiplayerRevivalUI,(void *)0x0);
    pvVar4 = extraout_x1_05;
    if (!bVar1) {
      UStack_68 = float2__op_Implicit(self->ExternalVelocity,(void *)0x0);
      fVar16 = UStack_68.y;
      fVar12 = UStack_68.x;
      pvVar4 = extraout_x1_06;
      fVar15 = fVar16;
    }
  }
  bVar1 = CharacterController__ShouldStopAtScreenEdge(self,pvVar4);
  if (bVar1) {
    CharacterController__GetDistancesToScreenEdges(self,a1_03);
    fVar19 = 0.0;
    if (0.0 <= extraout_s0) {
      fVar19 = extraout_s0;
    }
    fVar13 = 0.0;
    if (fVar16 <= 0.0) {
      fVar13 = fVar16;
    }
    fVar20 = 0.0;
    if (0.0 <= fVar17) {
      fVar20 = fVar17;
    }
    fVar21 = 0.0;
    if (fVar18 <= 0.0) {
      fVar21 = fVar18;
    }
    fVar14 = Time__get_deltaTime((void *)0x0);
    if (0.0 < fVar14) {
      fVar14 = Time__get_deltaTime((void *)0x0);
      fVar19 = fVar19 / fVar14;
      fVar14 = Time__get_deltaTime((void *)0x0);
      fVar13 = fVar13 / fVar14;
      fVar14 = Time__get_deltaTime((void *)0x0);
      fVar20 = fVar20 / fVar14;
      fVar14 = Time__get_deltaTime((void *)0x0);
      fVar21 = fVar21 / fVar14;
    }
    if (fVar12 <= fVar19) {
      fVar19 = fVar12;
    }
    if (fVar13 <= fVar12) {
      fVar13 = fVar19;
    }
    if (fVar15 <= fVar20) {
      fVar20 = fVar15;
    }
    if (fVar21 <= fVar15) {
      fVar21 = fVar20;
    }
    UStack_68.y = fVar21;
    UStack_68.x = fVar13;
    if (self->TrackedByCamera == false) {
      fVar12 = **(float **)(_float2_TypeInfo + 0xb8);
      if (0.0 <= extraout_s0) {
        if (0.0 < fVar16) {
          fVar12 = fVar16 + fVar12;
        }
      }
      else {
        fVar12 = extraout_s0 + fVar12;
      }
      fVar15 = (*(float **)(_float2_TypeInfo + 0xb8))[1];
      if ((fVar17 < 0.0) || (fVar17 = fVar18, 0.0 < fVar18)) {
        fVar15 = fVar17 + fVar15;
      }
      if ((fVar12 != 0.0) || (fVar15 != 0.0)) {
        self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
        if (self_00 == (UnityEngine_Transform *)0x0) goto LAB_07a7f6fc;
        UVar22 = Transform__get_position(self_00,(void *)0x0);
        UVar25 = float2__op_Implicit(UVar22._0_8_,(void *)0x0);
        if (self->body != (BaseBody *)0x0) {
          pAVar5 = self->body->_transform;
          if (pAVar5 == (ArcadeTransform *)0x0) goto LAB_07a7f6fc;
          *(float *)(pAVar5 + 0x48) = UVar25.x;
          *(float *)(pAVar5 + 0x4c) = UVar25.y;
        }
        func_0x06ec0df0(fVar12 + UVar25.x,fVar15 + UVar25.y,self,0);
      }
    }
  }
  if ((self->_useWorldSpaceMovementLimits != false) &&
     (((-1 < self->_PlayerIndex ||
       (self->_deficiencyControl == (VampireSurvivors_Objects_Algorithm_CharacterADControl *)0x0))
      || (self->_deficiencyControl->FollowerType != 3)))) {
    CharacterController__LimitMovementInsideWorldSpaceLimits(self,&UStack_68,in_x2);
  }
  if (self->ForceCinematicMovementDisabled == false) {
    fVar12 = UStack_68.y;
    fVar15 = UStack_68.x;
  }
  else {
    if (cRam000000000862ef70 == '\0') {
      init_metadata(&Vector2_TypeInfo);
      cRam000000000862ef70 = '\x01';
    }
    pUVar6 = *(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
    UStack_68 = *pUVar6;
    fVar12 = pUVar6->y;
    fVar15 = pUVar6->x;
  }
  UVar23.y = fVar12;
  UVar23.x = fVar15;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,UVar23,(void *)0x0);
  pvVar4 = extraout_x1_07;
  if ((self->ForceCinematicMovementDisabled == false) &&
     (self->_deficiencyControl != (VampireSurvivors_Objects_Algorithm_CharacterADControl *)0x0)) {
    CharacterADControl__Update(self->_deficiencyControl,(void *)0x0);
    pvVar4 = extraout_x1_08;
  }
  if (self->_isDead == false) {
    if (self->ForceCinematicMovementDisabled == false) {
      fVar15 = self->_walked;
      fVar12 = CharacterController__get_FrameWalk(self,pvVar4);
      self->_walked = fVar15 + fVar12;
      pvVar4 = extraout_x1_14;
      if (self->_isDead != false) goto LAB_07a7f5e8;
    }
  }
  else {
LAB_07a7f5e8:
    if (self->_hasDeathAnimation != false) {
      x = self->_screenFillRenderer;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      pvVar4 = extraout_x1_09;
      if ((bVar1) &&
         ((fVar12 = self->cachedScreenWidth, iVar2 = Screen__get_width((void *)0x0),
          pvVar4 = extraout_x1_10, fVar12 != (float)iVar2 ||
          (fVar12 = self->cachedScreenHeight, iVar2 = Screen__get_height((void *)0x0),
          pvVar4 = extraout_x1_11, fVar12 != (float)iVar2)))) {
        CharacterController__ScaleBlackBgToScreenSize(self,pvVar4);
        pvVar4 = extraout_x1_12;
      }
    }
  }
  if ((self->_PlayerIndex < 0) &&
     (self->_deficiencyControl != (VampireSurvivors_Objects_Algorithm_CharacterADControl *)0x0)) {
    auVar26 = (*self->klass->vt_ShouldCollideWithWalls)(self,self->klass->mi_ShouldCollideWithWalls)
    ;
    pvVar4 = auVar26._8_8_;
    if ((auVar26._0_8_ & 1) != 0) {
      if (self->_deficiencyControl == (VampireSurvivors_Objects_Algorithm_CharacterADControl *)0x0)
      {
LAB_07a7f6fc:
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      CharacterADControl__DisableCollisionIfTooFar(self->_deficiencyControl,(void *)0x0);
      pvVar4 = extraout_x1_13;
    }
  }
  CharacterController__UpdateOcclusionBounds(self,pvVar4);
  return;
}


//@@ 07a81524 VampireSurvivors.Objects.Characters.CharacterController$$InitCharacter

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharacterController__InitCharacter
               (VampireSurvivors_Objects_Characters_CharacterController *self,int characterType,
               int playerIndex,bool dontGetCharacterDataForCurrentLevel,void *a4)

{
  VampireSurvivors_Framework_Phaser_PhaserSprite **ppVVar1;
  undefined8 uVar2;
  VampireSurvivors_Framework_GM_c *pVVar3;
  bool bVar4;
  int iVar5;
  List_VampireSurvivors_Objects_Weapons_Weapon *self_00;
  List_int *self_01;
  VampireSurvivors_Data_PlayerOptionsData *pVVar6;
  VampireSurvivors_Framework_GameManager *pVVar7;
  System_Action *self_02;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar8;
  UnityEngine_Camera *camera;
  ArcadeBodyBounds *pAVar9;
  BaseBody *pBVar10;
  UnityEngine_Sprite *pUVar11;
  VampireSurvivors_Framework_Phaser_PhaserWorld *self_03;
  UnityEngine_Transform *self_04;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *pvVar12;
  void *a1;
  void *a1_00;
  VampireSurvivors_Framework_CoopConfig *pVVar13;
  long lVar14;
  VampireSurvivors_Objects_Characters_SpriteOutlinerControl *self_05;
  VampireSurvivors_Framework_Phaser_PhaserSprite *pVVar15;
  UnityEngine_SpriteRenderer *pUVar16;
  undefined4 uVar17;
  float fVar18;
  UnityEngine_Vector3 value;
  UnityEngine_Color colour;
  UnityEngine_Rect UVar19;
  UnityEngine_Rect UVar20;
  Nullable_float NStack_88;
  float fStack_7c;
  float fStack_78;
  Nullable_float NStack_68;
  
  if ((bRam000000000865155d & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&ArcadeBodyBounds_TypeInfo);
    init_metadata(&CameraExtensions_TypeInfo);
    init_metadata(&MI_Regenerate__);
    init_metadata(&Debug_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_WeaponType___ctor__);
    init_metadata(&MI_List_Weapon___ctor__);
    init_metadata(&List_WeaponType__TypeInfo);
    init_metadata(&List_Weapon__TypeInfo);
    init_metadata(&Math_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&STR__round_);
    init_metadata(&STR__We_re_in_multiplayer_with_only_1_player);
    init_metadata(&STR__vfx_);
    bRam000000000865155d = 1;
  }
  uVar2 = _List_Weapon__TypeInfo;
  self->_canPlayLevelVfx = true;
  self_00 = (List_VampireSurvivors_Objects_Weapons_Weapon *)object_new(uVar2);
  List_object____ctor(self_00,_MI_List_Weapon___ctor__);
  self->HeldShieldSlots = self_00;
  write_barrier(&self->HeldShieldSlots,self_00);
  self_01 = (List_int *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)self_01,_MI_List_WeaponType___ctor__)
  ;
  self->GlimmeredTechniques = self_01;
  write_barrier(&self->GlimmeredTechniques,self_01);
  self->_characterType = characterType;
  self->_maxWeaponBonus = 0;
  self->_maxAccessoryBonus = 0;
  pvVar12 = extraout_x1;
  if (-1 < playerIndex) {
    if ((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
       (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
       pVVar6 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_07a81bfc;
    pVVar7 = self->_gameManager;
    self->_maxWeaponCount = pVVar6->SelectedMaxWeapons;
    if (pVVar7 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_07a81bfc;
    pvVar12 = extraout_x1_00;
    if (pVVar7->_isMultiplayer == false) goto LAB_07a8176c;
    iVar5 = GameManager__get_PlayerCount(pVVar7,(void *)0x0);
    pvVar12 = extraout_x1_01;
    if (iVar5 < 3) {
      if (iVar5 == 1) {
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        Debug__LogError(_STR__We_re_in_multiplayer_with_only_1_player,(void *)0x0);
        pvVar12 = extraout_x1_02;
      }
      else if (iVar5 == 2) {
        iVar5 = 4;
        goto LAB_07a81748;
      }
    }
    else {
      if (iVar5 == 3) {
        iVar5 = 3;
      }
      else {
        if (iVar5 != 4) goto LAB_07a8174c;
        iVar5 = 2;
      }
LAB_07a81748:
      self->_maxWeaponCount = iVar5;
    }
LAB_07a8174c:
    if ((self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar13 = self->_gameManager->CoopConfig,
       pVVar13 == (VampireSurvivors_Framework_CoopConfig *)0x0)) goto LAB_07a81bfc;
    if (pVVar13->_limitAccessoriesLikeWeapons != false) {
      self->_maxAccessoryCount = self->_maxWeaponCount;
    }
  }
LAB_07a8176c:
  self->_PlayerIndex = playerIndex;
  CharacterController__SetupInput(self,pvVar12);
  self_02 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_02,self,(int)_MI_Regenerate__,(void *)0x0);
  pVVar8 = TimerHelper__RegisterMillis
                     (1000.0,self_02,(void *)0x0,true,false,(UnityEngine_MonoBehaviour *)0x0,0,
                      (void *)0x0);
  self->_regenTimer = pVVar8;
  write_barrier(&self->_regenTimer,pVVar8);
  CharacterController__InitDeathNoHurtRenderer(self,a1);
  (*self->klass->vt_MakeLevelOne)
            (self,dontGetCharacterDataForCurrentLevel,self->klass->mi_MakeLevelOne);
  (*self->klass->vt_SetupAnimation)(self,self->klass->mi_SetupAnimation);
  camera = Camera__get_main((void *)0x0);
  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init(CameraExtensions_TypeInfo);
  }
  CameraExtensions__OrthographicBounds((UnityEngine_Bounds *)&NStack_88,camera,(void *)0x0);
  pAVar9 = (ArcadeBodyBounds *)object_new(ArcadeBodyBounds_TypeInfo);
  ArcadeBodyBounds___ctor(pAVar9,0.0,0.0,fStack_7c + fStack_7c,fStack_78 + fStack_78,(void *)0x0);
  self->_worldBoxCollider = pAVar9;
  write_barrier(&self->_worldBoxCollider,pAVar9);
  if ((self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pVVar13 = self->_gameManager->CoopConfig,
     pVVar13 != (VampireSurvivors_Framework_CoopConfig *)0x0)) {
    fVar18 = pVVar13->_physicalScreenBoundsTopOffsetPixels;
    pAVar9 = (ArcadeBodyBounds *)object_new(ArcadeBodyBounds_TypeInfo);
    uVar17 = 0;
    ArcadeBodyBounds___ctor
              (pAVar9,0.0,0.0,fStack_7c + fStack_7c,fStack_78 + fStack_78 + fVar18 * -0.01,
               (void *)0x0);
    self->_coopMovementBoxCollider = pAVar9;
    write_barrier(&self->_coopMovementBoxCollider,pAVar9);
    pVVar3 = GM_TypeInfo;
    self->DisableFollowerWhenNaked = false;
    self->_hasLastBreath = true;
    pVVar7 = pVVar3->statics->Core;
    if (pVVar7 != (VampireSurvivors_Framework_GameManager *)0x0) {
      if (pVVar7->_isMultiplayer != false) {
        self->_outlineReferenceRenderer = self->_CharacterRenderer;
        write_barrier(&self->_outlineReferenceRenderer);
        if ((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
           (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
           pVVar6 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_07a81bfc;
        if (pVVar6->PermanentCoopOutlines != false) {
          if (self->_currentCharacterData == (VampireSurvivors_Data_Characters_CharacterData *)0x0)
          goto LAB_07a81bfc;
          if (self->_currentCharacterData->allowCoopOutline != false) {
            self_05 = self->_multiplayerOutliner;
            pUVar16 = self->_outlineReferenceRenderer;
            colour = CharacterController__GetCoopColour(self,a1_00);
            if (self_05 == (VampireSurvivors_Objects_Characters_SpriteOutlinerControl *)0x0)
            goto LAB_07a81bfc;
            SpriteOutlinerControl__ShowOutline(self_05,pUVar16,colour,false,(void *)0x0);
          }
        }
        if ((self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) ||
           (pVVar13 = self->_gameManager->CoopConfig,
           pVVar13 == (VampireSurvivors_Framework_CoopConfig *)0x0)) goto LAB_07a81bfc;
        if (pVVar13->_usePhysicalCameraBounds != false) {
          NStack_88.hasValue = false;
          NStack_88._1_3_ = 0;
          NStack_88.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_88,0.0,_MI_Nullable_float___ctor__);
          NStack_68.hasValue = false;
          NStack_68._1_3_ = 0;
          NStack_68.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_68,0.0,_MI_Nullable_float___ctor__);
          ArcadeSprite__setCollideWorldBounds
                    ((ArcadeSprite *)self,true,NStack_88,NStack_68,(void *)0x0);
          pBVar10 = self->body;
          if (pBVar10 == (BaseBody *)0x0) goto LAB_07a81bfc;
          (*pBVar10->klass->vt_setBoundsRectangle)
                    (pBVar10,self->_coopMovementBoxCollider,pBVar10->klass->mi_setBoundsRectangle);
        }
      }
      pVVar15 = self->BarrierSprite;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar4 = Object__op_Equality((UnityEngine_Object *)pVVar15,(UnityEngine_Object *)0x0,
                                  (void *)0x0);
      if (!bVar4) {
        return;
      }
      pUVar16 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
      if ((pUVar16 != (UnityEngine_SpriteRenderer *)0x0) &&
         (pUVar11 = SpriteRenderer__get_sprite(pUVar16,(void *)0x0),
         pUVar11 != (UnityEngine_Sprite *)0x0)) {
        UVar19 = Sprite__get_rect(pUVar11,(void *)0x0);
        pUVar16 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
        if ((pUVar16 != (UnityEngine_SpriteRenderer *)0x0) &&
           (pUVar11 = SpriteRenderer__get_sprite(pUVar16,(void *)0x0),
           pUVar11 != (UnityEngine_Sprite *)0x0)) {
          UVar20 = Sprite__get_rect(pUVar11,(void *)0x0);
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            rt_class_init(UVar20.m_XMin,CONCAT44(uVar17,UVar20.m_YMin),UVar20.m_Width,
                          UVar20.m_Height);
          }
          fVar18 = Math__Max(UVar19.m_Height,UVar20.m_Width,(void *)0x0);
          self_03 = PhaserWorld__get_Instance((void *)0x0);
          if (self_03 != (VampireSurvivors_Framework_Phaser_PhaserWorld *)0x0) {
            ppVVar1 = &self->BarrierSprite;
            pVVar15 = PhaserWorld__AddPhaserSprite
                                (self_03,(UnityEngine_Vector2)0x0,_STR__vfx_,_STR__round_,
                                 (void *)0x0);
            *ppVVar1 = pVVar15;
            write_barrier(ppVVar1,pVVar15);
            if (*ppVVar1 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
              self_04 = Component__get_transform((UnityEngine_Component *)*ppVVar1,(void *)0x0);
              if (cRam000000000862eddc == '\0') {
                init_metadata(&Vector3_TypeInfo);
                cRam000000000862eddc = '\x01';
              }
              if (self_04 != (UnityEngine_Transform *)0x0) {
                fVar18 = fVar18 / 42.0;
                lVar14 = *(long *)(_Vector3_TypeInfo + 0xb8);
                value.z = fVar18 * *(float *)(lVar14 + 0x14);
                value.y = fVar18 * *(float *)(lVar14 + 0x10);
                value.x = fVar18 * *(float *)(lVar14 + 0xc);
                Transform__set_localScale(self_04,value,(void *)0x0);
                if (*ppVVar1 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
                  PhaserSprite__setAlpha(*ppVVar1,0.95,(void *)0x0);
                  pVVar15 = *ppVVar1;
                  NStack_88.hasValue = false;
                  NStack_88._1_3_ = 0;
                  NStack_88.value = 0.0;
                  Nullable_float____ctor((Nullable_float)&NStack_88,0.8,_MI_Nullable_float___ctor__)
                  ;
                  if (pVVar15 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
                    PhaserSprite__setOrigin(pVVar15,0.5,NStack_88,(void *)0x0);
                    if (*ppVVar1 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
                      PhaserSprite__setVisible(*ppVVar1,false,(void *)0x0);
                      if (*ppVVar1 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
                        PhaserSprite__setTint(*ppVVar1,0x80b0f0,(void *)0x0);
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
LAB_07a81bfc:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a84960 VampireSurvivors.Objects.Characters.CharacterController$$get_AstartesKnockbackModifier

float CharacterController__get_AstartesKnockbackModifier
                (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *pVVar1;
  VampireSurvivors_Framework_ArcanaManager *pVVar2;
  float fVar3;
  undefined1 auVar4 [16];
  
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam0000000008651573 & 1) == 0) {
    auVar4 = init_metadata(&GM_TypeInfo);
    bRam0000000008651573 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pVVar2 = pVVar1->_arcanaManager, pVVar2 != (VampireSurvivors_Framework_ArcanaManager *)0x0)) {
    fVar3 = 1.0;
    if (pVVar2->_hasAstartes != false) {
      fVar3 = 1.2;
    }
    return fVar3;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(auVar4._0_8_,auVar4._8_8_);
}


//@@ 07a8cf40 VampireSurvivors.Objects.Characters.CharacterController$$ShouldCollideWithWalls

bool CharacterController__ShouldCollideWithWalls
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Data_Characters_Skin *pVVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Framework_ArcanaManager *pVVar4;
  undefined1 auVar5 [16];
  
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam00000000086515b1 & 1) == 0) {
    auVar5 = init_metadata(&GM_TypeInfo);
    bRam00000000086515b1 = 1;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (pVVar4 = pVVar3->_arcanaManager, pVVar4 == (VampireSurvivors_Framework_ArcanaManager *)0x0)) {
                    /* WARNING: Subroutine does not return */
    throw_null(auVar5._0_8_,auVar5._8_8_);
  }
  if (pVVar4->HasCursedSkies == false) {
    if (self->_currentCharacterData != (VampireSurvivors_Data_Characters_CharacterData *)0x0) {
      pVVar2 = CharacterData__GetCurrentSkinData(self->_currentCharacterData,(void *)0x0);
      if ((pVVar2 != (VampireSurvivors_Data_Characters_Skin *)0x0) &&
         (pVVar2->passThroughWalls != false)) goto LAB_07a8cf94;
      if (self->_currentCharacterData != (VampireSurvivors_Data_Characters_CharacterData *)0x0) {
        return self->_currentCharacterData->passThroughWalls == false;
      }
    }
    bVar1 = true;
  }
  else {
LAB_07a8cf94:
    bVar1 = false;
  }
  return bVar1;
}


//@@ 07a8cfe4 VampireSurvivors.Objects.Characters.CharacterController$$ShouldCollideWithEnemies

bool CharacterController__ShouldCollideWithEnemies
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  return self->_hasEnemyCollision;
}


//@@ 07a8cfec VampireSurvivors.Objects.Characters.CharacterController$$SetEnemyCollision

void CharacterController__SetEnemyCollision
               (VampireSurvivors_Objects_Characters_CharacterController *self,bool shouldCollide,
               void *a2)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  VampireSurvivors_Framework_GameManager *self_00;
  Group *pGVar2;
  
  if ((bRam00000000086515b2 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam00000000086515b2 = 1;
  }
  pVVar1 = GM_TypeInfo;
  self->_hasEnemyCollision = shouldCollide;
  self_00 = pVVar1->statics->Core;
  if (shouldCollide) {
    if ((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pGVar2 = (Group *)GameManager__get_PlayersWithEnemyCollisionGroup(self_00,(void *)0x0),
       pGVar2 != (Group *)0x0)) {
      Group__add(pGVar2,(PhaserGameObject *)self,(void *)0x0);
      return;
    }
  }
  else if ((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
          (pGVar2 = (Group *)GameManager__get_PlayersWithEnemyCollisionGroup(self_00,(void *)0x0),
          pGVar2 != (Group *)0x0)) {
    Group__remove(pGVar2,(PhaserGameObject *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07a8d094 VampireSurvivors.Objects.Characters.CharacterController$$SetIgnoreWallCollision

void CharacterController__SetIgnoreWallCollision
               (VampireSurvivors_Objects_Characters_CharacterController *self,bool ignore,void *a2)

{
  Group *pGVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  
  if ((bRam00000000086515b3 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam00000000086515b3 = 1;
  }
  if (self->_tempIgnoreWalls == ignore) {
    return;
  }
  self->_tempIgnoreWalls = ignore;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (ignore) {
    if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pVVar2->_physicsManager != (VampireSurvivors_Framework_PhysicsManager *)0x0)) &&
       (pGVar1 = (Group *)pVVar2->_physicsManager->_playersWithWallCollisionGroup,
       pGVar1 != (Group *)0x0)) {
      Group__remove(pGVar1,(PhaserGameObject *)self,(void *)0x0);
      return;
    }
  }
  else if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
           (pVVar2->_physicsManager != (VampireSurvivors_Framework_PhysicsManager *)0x0)) &&
          (pGVar1 = (Group *)pVVar2->_physicsManager->_playersWithWallCollisionGroup,
          pGVar1 != (Group *)0x0)) {
    Group__add(pGVar1,(PhaserGameObject *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07aeb044 VampireSurvivors.Objects.Characters.EnemyController$$get_KnockBack

float EnemyController__get_KnockBack
                (VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)

{
  return self->KnockBack;
}


//@@ 07aeb04c VampireSurvivors.Objects.Characters.EnemyController$$set_KnockBack

void EnemyController__set_KnockBack
               (VampireSurvivors_Objects_Characters_EnemyController *self,float value,void *a2)

{
  self->KnockBack = value;
  return;
}


//@@ 07af0884 VampireSurvivors.Objects.Characters.EnemyController$$OnUpdate

void EnemyController__OnUpdate(VampireSurvivors_Objects_Characters_EnemyController *self,void *a1)

{
  void *pvVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  code *pcVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 UVar8;
  
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,(void *)0x0);
  if (self->IsDead == false) {
    if ((self->_blinkTimeout == (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) ||
       (self->_blinkTimeout->IsCompleted != false)) {
      self->_activeHitVfx = 0;
      self->_activeHitVfxTypeIsLocked = false;
    }
    fVar5 = self->_currentHitTokens;
    fVar6 = self->_hitFlashTokensRegenPerSecond;
    fVar3 = PauseSystem__get_DeltaTime((void *)0x0);
    pcVar2 = self->klass->vt_UpdateDepth;
    pvVar1 = self->klass->mi_UpdateDepth;
    fVar5 = fVar5 + fVar6 * fVar3;
    fVar3 = self->_maxHitFlashTokens;
    if (fVar5 <= self->_maxHitFlashTokens) {
      fVar3 = fVar5;
    }
    fVar6 = 0.0;
    if (0.0 <= fVar5) {
      fVar6 = fVar3;
    }
    self->_currentHitTokens = fVar6;
    (*pcVar2)(self,pvVar1);
    if ((self->IsTimeStopped == false) || (self->IgnoreMovementFreezeFromTimeStop != false)) {
      pvVar1 = extraout_x1;
      if (self->_wandering != false) {
        fVar5 = self->_lastWanderChangeTime;
        fVar3 = PauseSystem__get_DeltaTime((void *)0x0);
        self->_lastWanderChangeTime = fVar5 + fVar3;
        pvVar1 = extraout_x1_00;
      }
      if ((self->_erratic != false) || (self->_moonErratic != false)) {
        fVar5 = self->_lastErraticChangeTime;
        fVar3 = PauseSystem__get_DeltaTime((void *)0x0);
        self->_lastErraticChangeTime = fVar5 + fVar3;
        pvVar1 = extraout_x1_01;
      }
      if (self->ConditionalCanMove != false) {
        if (self->_cachedTransform == (UnityEngine_Transform *)0x0) {
LAB_07af0ac0:
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        UVar7 = Transform__get_position(self->_cachedTransform,(void *)0x0);
        if (self->_targetTransform == (UnityEngine_Transform *)0x0) goto LAB_07af0ac0;
        UVar8 = Transform__get_position(self->_targetTransform,(void *)0x0);
        fVar3 = UVar7.x - UVar8.x;
        fVar5 = UVar7.y - UVar8.y;
        fVar6 = UVar7.z - UVar8.z;
        if (self->_minDistanceToPursueTarget * self->_minDistanceToPursueTarget <=
            fVar6 * fVar6 + fVar3 * fVar3 + fVar5 * fVar5) {
          (*self->klass->vt_CalculateCurrentDirection)
                    (self,self->klass->mi_CalculateCurrentDirection);
          uVar4 = (*self->klass->vt_CalculateKnockbackDirection)
                            (0x3f800000,self,self->klass->mi_CalculateKnockbackDirection);
          (*self->klass->vt_SetFlipX)(self,self->klass->mi_SetFlipX);
          (*self->klass->vt_CalculateVelocity)(uVar4,self,self->klass->mi_CalculateVelocity);
          (*self->klass->vt_ProcessWiggle)(self,self->klass->mi_ProcessWiggle);
          pvVar1 = extraout_x1_03;
        }
        else {
          ArcadeSprite__setVelocity((ArcadeSprite *)self,0.0,(Nullable_float)0x0,(void *)0x0);
          pvVar1 = extraout_x1_02;
        }
      }
      if ((((self->_selfDestruct != false) && (self->IsTimeStopped == false)) &&
          (self->_isSelfDestructionTriggered == false)) &&
         (fVar3 = (float)(*self->klass->vt_get_PlayerDistance)
                                   (self,self->klass->mi_get_PlayerDistance),
         pvVar1 = extraout_x1_04, fVar3 < self->SelfDestDistance)) {
        (*self->klass->vt_StartSelfDestruct)(self,self->klass->mi_StartSelfDestruct);
        pvVar1 = extraout_x1_05;
      }
      if ((self->IsProjectile != false) && (self->FaceDirectionOfTravel != false)) {
        EnemyController__UpdateFacingDirection(self,pvVar1);
        return;
      }
    }
  }
  return;
}


//@@ 07af1a5c VampireSurvivors.Objects.Characters.EnemyController$$CalculateKnockbackDirection

float EnemyController__CalculateKnockbackDirection
                (VampireSurvivors_Objects_Characters_EnemyController *self,
                float currentMovementDirection,void *a2)

{
  float fVar1;
  
  fVar1 = 1.0;
  if (self->_receivingDamage != false) {
    if (self->_currentEnemyData == (VampireSurvivors_Data_Enemies_EnemyData *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (self->_currentEnemyData->immuneToKnockback == false) {
      fVar1 = -(self->KnockBack * self->_damageKb) * currentMovementDirection;
    }
  }
  return fVar1;
}


//@@ 07af1c3c VampireSurvivors.Objects.Characters.EnemyController$$AddOrUpdateStatusEffectAfterKnockback

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyController__AddOrUpdateStatusEffectAfterKnockback
               (VampireSurvivors_Objects_Characters_EnemyController *self,void *source,
               Wilson_Objects_StatusEffects_StatusEffectData *effect,void *a3)

{
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_50 [32];
  
  if ((bRam00000000086518a4 & 1) == 0) {
    init_metadata(&Debug_TypeInfo);
    init_metadata(&MI_Nullable_StatusEffectData___ctor__);
    init_metadata(&MI_Nullable_StatusEffectData__get_HasValue__);
    init_metadata(&STR__We_can_only_handle_one_status_effect_af);
    bRam00000000086518a4 = 1;
  }
  if (((self->_statusEffectAfterDamage).hasValue != false) &&
     (self->_statusEffectAfterDamageSource !=
      (Wilson_Objects_StatusEffects_IStatusEffectEmitter *)0x0)) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    Debug__LogWarning(_STR__We_can_only_handle_one_status_effect_af,(void *)0x0);
  }
  self->_statusEffectAfterDamageSource = source;
  write_barrier(&self->_statusEffectAfterDamageSource,source);
  auStack_50._8_8_ = effect->StatModifications;
  auStack_50._0_4_ = effect->StatusEffectType;
  auStack_50._4_4_ = effect->EffectDuration;
  auStack_50._24_8_ = *(undefined8 *)&effect->DotTotalDamage;
  auStack_50._16_8_ = effect->DotSourceWeapon;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  Nullable_StatusEffectData____ctor
            ((Nullable_int)&uStack_80,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_50,
             _MI_Nullable_StatusEffectData___ctor__);
  *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.EffectDuration + 3) = uStack_78;
  *(undefined8 *)&self->_statusEffectAfterDamage = uStack_80;
  *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.DotSourceWeapon + 7) = uStack_68;
  *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.StatModifications + 7) = uStack_70;
  *(undefined8 *)&self->field_0x208 = uStack_60;
  write_barrier((undefined1 *)((long)&(self->_statusEffectAfterDamage).value.StatModifications + 7),
                0);
  return;
}


