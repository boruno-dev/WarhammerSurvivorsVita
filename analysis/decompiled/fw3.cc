//@@ 06fc7e78 Wilson.Objects.Stages.Background_TheWarp$$CloseWarpRift
void Background_TheWarp__CloseWarpRift(Stages_Background_TheWarp *self,void *a1)
{
  DG_Tweening_Tween *tween;
  tween = ShortcutExtensions__DOScale(self->_warpRiftTransform,0.0,2.0,NULL);
  TweenExtensions__SetGameId(tween,NULL);
  return;
}
//@@ 06fc7e9c Wilson.Objects.Stages.Background_TheWarp$$VacuumUpCharacters
void Background_TheWarp__VacuumUpCharacters(Stages_Background_TheWarp *self,void *a1)
{
  SoundManager_c *pVVar1;
  CharacterController *character;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  Stages_Background_TheWarp *self_01;
  void *pvVar3;
  GameManager *pVVar4;
  UnityEngine_Vector3 UVar5;
  undefined8 uStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  CharacterController *pVStack_48;
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = NULL;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    pVVar4->CanInterrupt = false;
    pVVar4->CanPause = false;
    if (self->_warpRiftTransform != NULL) {
      pvVar3 = NULL;
      Transform__SetParent(self->_warpRiftTransform,NULL,NULL);
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 != NULL) &&
         (self_00 = pVVar4->_characters,
         self_00 != NULL)) {
        List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
        uStack_68 = 0;
        puStack_60 = &uStack_58;
        while (bVar2 = Enumerator_object___MoveNext
                                 ((int)&uStack_58,_MI_Enumerator_CharacterController__MoveNext__),
              character = pVStack_48, bVar2) {
          if (self->_warpRiftTransform == NULL) {
            throw_null();
          }
          UVar5 = Transform__get_position(self->_warpRiftTransform,NULL);
          Background_TheWarp__VacuumUpCharacter(self_01,character,UVar5._0_8_,pvVar3);
        }
        Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_CharacterController__Dispose__);
        pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(pvVar3,NULL);
        uStack_68 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_68,1.0,_MI_Nullable_float___ctor__);
        pVVar1 = SoundManager_TypeInfo;
        if (pvVar3 != NULL) {
          *(undefined8 *)((long)pvVar3 + 0x14) = uStack_68;
          if (*(int *)&pVVar1->field_0xe4 == 0) {
          }
          SoundManager__PlaySound
                    (0x15e2,pvVar3,0.0,10,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          SoundManager__StopSound(0x15e1,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 06fc80f0 Wilson.Objects.Stages.Background_TheWarp$$VacuumUpCharacter
void Background_TheWarp__VacuumUpCharacter
               (Stages_Background_TheWarp *self,
               CharacterController *character,
               UnityEngine_Vector2 vacuumPos,void *a3)
{
  UnityEngine_Transform *target;
  void *pvVar1;
  DG_Tweening_Tween *pDVar2;
  GameManager *self_00;
  UnityEngine_Vector3 endValue;
  if ((bRam0000000008647dfe & 1) == 0) {
    self = (Stages_Background_TheWarp *)
    bRam0000000008647dfe = 1;
  }
  if (character != NULL) {
    character->MoveSpeedMultiplier = 0.0;
    target = Component__get_transform((UnityEngine_Component *)character,NULL);
    endValue.z = 0.0;
    endValue._0_8_ = vacuumPos;
    pvVar1 = ShortcutExtensions__DOMove(target,endValue,1.0,false,NULL);
    pDVar2 = TweenSettingsExtensions__SetEase_object_
                       (pvVar1,0x11,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    TweenExtensions__SetGameId(pDVar2,NULL);
    self_00 = GM_TypeInfo->statics->Core;
    self = NULL;
    if (self_00 != NULL) {
      GameManager__RemoveAllEquipmentFromPlayer(self_00,character,false,true,NULL);
      pvVar1 = ShortcutExtensions__DOScale(target,0.0,1.0,NULL);
      pDVar2 = TweenSettingsExtensions__SetEase_object_
                         (pvVar1,0x11,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
      TweenExtensions__SetGameId(pDVar2,NULL);
      return;
    }
  }
  throw_null(self);
}
//@@ 06fc6450 Wilson.Objects.Stages.Background_TheWarp$$UpdatePhase
void Background_TheWarp__UpdatePhase
               (Stages_Background_TheWarp *self,int phase,void *a2)
{
  GameManager *pVVar1;
  List_VampireSurvivors_App_Objects_MapToken *self_00;
  System_Action *pSVar2;
  TimerSystem_Timer *pVVar3;
  VampireSurvivors_EggManager *self_01;
  void *a1;
  void *a1_00;
  void *in_x3;
  EnemyMortarion *pWVar4;
  float fVar5;
  float fVar6;
  Nullable_float NStack_28;
  if (phase < 3) {
    if (phase == 0) {
      pVVar1 = GM_TypeInfo->statics->Core;
      if (pVVar1 != NULL) {
        GameManager__RemoveTickerTimer(pVVar1,NULL);
        Background_TheWarp__RemoveRelics(self,a1_00);
        pVVar1 = GM_TypeInfo->statics->Core;
        if ((pVVar1 != NULL) &&
           (self_01 = pVVar1->_eggManager, self_01 != NULL)) {
          EggManager__RemoveBonuses(self_01,NULL);
          pVVar1 = GM_TypeInfo->statics->Core;
          if (pVVar1 != NULL) {
            GameManager__SetAllPlayersWeaponsActive(pVVar1,false,NULL);
            return;
          }
        }
      }
LAB_06fc695c:
      throw_null();
    }
    if (phase == 1) {
      pWVar4 = self->_mortarion;
      if (pWVar4 != NULL) {
        (*pWVar4->klass->vt_StartIntroSequence)(pWVar4,pWVar4->klass->mi_StartIntroSequence);
        if (self->_signalBus != NULL) {
          SignalBus__Fire_UISignals_HideAllCursorsSignal_
                    (self->_signalBus,_MI_Fire_UISignals_HideAllCursorsSignal___);
          return;
        }
      }
      goto LAB_06fc695c;
    }
    if (phase != 2) {
      return;
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar5 = SoundManager__get_NormalMusicVolume(NULL);
    NStack_28.hasValue = false;
    NStack_28._1_3_ = 0;
    NStack_28.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_28,fVar5,_MI_Nullable_float___ctor__);
    SoundManager__TransitionMusic(0x1390,5.0,5.0,NStack_28,NULL);
    if (self->_stage == NULL) goto LAB_06fc695c;
    Stage__StartTimers(self->_stage,NULL);
    pVVar1 = GM_TypeInfo->statics->Core;
    if (pVVar1 == NULL) goto LAB_06fc695c;
    GameManager__ResumeTickerTimer(pVVar1,NULL);
    pVVar1 = GM_TypeInfo->statics->Core;
    if ((pVVar1 == NULL) ||
       (self_00 = pVVar1->_mapTokens, self_00 == NULL))
    goto LAB_06fc695c;
    List_object___Remove(self_00,self->_mapToken,_MI_List_MapToken__Remove__);
    Background_TheWarp__RemoveCursor(self,a1);
    pVVar1 = GM_TypeInfo->statics->Core;
    if (pVVar1 == NULL) goto LAB_06fc695c;
    GameManager__SetAllPlayersWeaponsActive(pVVar1,true,NULL);
    pVVar3 = self->_spawnSwarmTimer;
    if (pVVar3 != NULL) {
      Timer__Cancel(pVVar3,NULL);
    }
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_SpawnRandomSwarm__,NULL);
    pVVar3 = TimerHelper__RegisterSecs
                       (5.0,pSVar2,NULL,true,false,NULL,0,
                        NULL);
    self->_spawnSwarmTimer = pVVar3;
    fVar5 = self->_polymorphChance;
    fVar6 = 0.05;
  }
  else {
    if (phase < 5) {
      if (phase == 3) {
        Background_TheWarp__SpawnCinematicFollower(self,0x138b,0x10,in_x3);
        if (self->_mortarion == NULL) goto LAB_06fc695c;
        EnemyMortarion__SetLanternAbilityActive(self->_mortarion,true,NULL);
        pWVar4 = self->_mortarion;
        self->_bossTime = 0.0;
        if (pWVar4 == NULL) goto LAB_06fc695c;
        EnemyController__set_SpeedModifier
                  ((EnemyController *)pWVar4,
                   pWVar4->_speedModifier + pWVar4->_phase2MortarionSpeedBonus,NULL);
        fVar5 = self->_polymorphChance + 0.05;
        goto LAB_06fc690c;
      }
      if (phase != 4) {
        return;
      }
      Background_TheWarp__SpawnCinematicFollower(self,0x1389,0x10,in_x3);
      if (self->_mortarion == NULL) goto LAB_06fc695c;
      EnemyMortarion__SetSilenceAbilityActive(self->_mortarion,true,NULL);
      pWVar4 = self->_mortarion;
      if (pWVar4 == NULL) goto LAB_06fc695c;
      pWVar4->LanternFrequencyBonus =
           pWVar4->LanternFrequencyBonus + pWVar4->_phase3LanternFrequencyBonus;
    }
    else {
      if (phase != 5) {
        if (phase != 6) {
          return;
        }
        Background_TheWarp__SpawnCinematicFollower(self,0x1389,2,in_x3);
        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar2,self,(int)_MI_SpawnRandomFollower__,NULL);
        pVVar3 = TimerHelper__RegisterSecs
                           (10.0,pSVar2,NULL,true,false,NULL,0,
                            NULL);
        self->_spawnFollowerTimer = pVVar3;
        if (self->_mortarion == NULL) goto LAB_06fc695c;
        EnemyMortarion__SetBulletHellAbilityActive(self->_mortarion,true,NULL);
        pWVar4 = self->_mortarion;
        if (pWVar4 == NULL) goto LAB_06fc695c;
        pWVar4->IsKillable = true;
        pWVar4->RotwindOrbitalSpeedMultiplier = pWVar4->_phase5RotwindOrbitalSpeedMultiplier;
        pWVar4->SilenceSpeedBonus = pWVar4->SilenceSpeedBonus + pWVar4->_phase5SilenceSpeedBonus;
        fVar5 = self->_polymorphChance;
        fVar6 = 0.2;
        goto LAB_06fc6904;
      }
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      fVar5 = SoundManager__get_NormalMusicVolume(NULL);
      NStack_28.hasValue = false;
      NStack_28._1_3_ = 0;
      NStack_28.value = 0.0;
      Nullable_float____ctor((Nullable_float)&NStack_28,fVar5,_MI_Nullable_float___ctor__);
      SoundManager__TransitionMusic(0x1392,5.0,5.0,NStack_28,NULL);
      Background_TheWarp__SpawnCinematicFollower(self,0x138b,0x10,in_x3);
      Background_TheWarp__SpawnCinematicFollower(self,0x1389,0x10,in_x3);
      if (self->_mortarion == NULL) goto LAB_06fc695c;
      EnemyMortarion__SetManreaperAbilityActive(self->_mortarion,true,NULL);
      if (self->_mortarion == NULL) goto LAB_06fc695c;
      EnemyMortarion__SetRotwindAbilityActive(self->_mortarion,true,NULL);
      pWVar4 = self->_mortarion;
      if (pWVar4 == NULL) goto LAB_06fc695c;
      pWVar4->LanternFrequencyBonus =
           pWVar4->LanternFrequencyBonus + pWVar4->_phase4LanternFrequencyBonus;
      pWVar4->SilenceSpeedBonus = pWVar4->SilenceSpeedBonus + pWVar4->_phase4SilenceSpeedBonus;
    }
    fVar5 = self->_polymorphChance;
    fVar6 = 0.1;
  }
LAB_06fc6904:
  fVar5 = fVar5 + fVar6;
  self->_bossTime = 0.0;
LAB_06fc690c:
  self->_polymorphChance = fVar5;
  return;
}
//@@ 06fc6a20 Wilson.Objects.Stages.Background_TheWarp$$SetUpMortarion
void Background_TheWarp__SetUpMortarion(Stages_Background_TheWarp *self,void *a1)
{
  Stage *self_00;
  UnityEngine_GameObject *self_01;
  EnemyMortarion *pWVar1;
  GameManager *pVVar2;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != NULL) &&
      (self_00 = pVVar2->_stage, self_00 != NULL)) &&
     (self_01 = Stage__SpawnEnemy(self_00,0x1458,self->_bossPos,NULL),
     self_01 != NULL)) {
    pWVar1 = GameObject__GetComponent_object_(self_01,_MI_GetComponent_EnemyMortarion___);
    self->_mortarion = pWVar1;
    return;
  }
  throw_null();
}
//@@ 06fc8808 Wilson.Objects.Stages.Background_TheWarp$$GrantAllRelics
void Background_TheWarp__GrantAllRelics(Stages_Background_TheWarp *self,void *a1)
{
  uint uVar1;
  long lVar2;
  PlayerOptions *pVVar3;
  PlayerOptionsData *pVVar4;
  List_int *pLVar5;
  GameManager *pVVar6;
  Array_int *pAVar7;
  pVVar6 = GM_TypeInfo->statics->Core;
  if ((((pVVar6 != NULL) &&
       (pVVar3 = pVVar6->_playerOptions, pVVar3 != NULL))
      && (pVVar4 = PlayerOptions__get_Config(pVVar3,NULL), lVar2 = _MI_List_ItemType__Add__,
         pVVar4 != NULL)) &&
     (pLVar5 = pVVar4->CollectedItems, pLVar5 != NULL)) {
    pAVar7 = pLVar5->_items;
    pLVar5->_version = pLVar5->_version + 1;
    if (pAVar7 != NULL) {
      uVar1 = pLVar5->_size;
      if (uVar1 < (uint)pAVar7->length) {
        pLVar5->_size = uVar1 + 1;
        pAVar7->items[(int)uVar1] = 0x1400;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar5,0x1400,
                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      pVVar6 = GM_TypeInfo->statics->Core;
      if (((pVVar6 != NULL) &&
          (pVVar3 = pVVar6->_playerOptions, pVVar3 != NULL)
          ) && ((pVVar4 = PlayerOptions__get_Config(pVVar3,NULL),
                lVar2 = _MI_List_ItemType__Add__,
                pVVar4 != NULL &&
                (pLVar5 = pVVar4->CollectedItems, pLVar5 != NULL)))) {
        pAVar7 = pLVar5->_items;
        pLVar5->_version = pLVar5->_version + 1;
        if (pAVar7 != NULL) {
          uVar1 = pLVar5->_size;
          if (uVar1 < (uint)pAVar7->length) {
            pLVar5->_size = uVar1 + 1;
            pAVar7->items[(int)uVar1] = 0x1401;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar5,0x1401,
                       *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          pVVar6 = GM_TypeInfo->statics->Core;
          if (((pVVar6 != NULL) &&
              (pVVar3 = pVVar6->_playerOptions,
              pVVar3 != NULL)) &&
             ((pVVar4 = PlayerOptions__get_Config(pVVar3,NULL),
              lVar2 = _MI_List_ItemType__Add__,
              pVVar4 != NULL &&
              (pLVar5 = pVVar4->CollectedItems, pLVar5 != NULL)))) {
            pAVar7 = pLVar5->_items;
            pLVar5->_version = pLVar5->_version + 1;
            if (pAVar7 != NULL) {
              uVar1 = pLVar5->_size;
              if (uVar1 < (uint)pAVar7->length) {
                pLVar5->_size = uVar1 + 1;
                pAVar7->items[(int)uVar1] = 0x1402;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar5,0x1402,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
              pVVar6 = GM_TypeInfo->statics->Core;
              if ((((pVVar6 != NULL) &&
                   (pVVar3 = pVVar6->_playerOptions,
                   pVVar3 != NULL)) &&
                  (pVVar4 = PlayerOptions__get_Config(pVVar3,NULL),
                  lVar2 = _MI_List_ItemType__Add__,
                  pVVar4 != NULL)) &&
                 (pLVar5 = pVVar4->CollectedItems, pLVar5 != NULL)) {
                pAVar7 = pLVar5->_items;
                pLVar5->_version = pLVar5->_version + 1;
                if (pAVar7 != NULL) {
                  uVar1 = pLVar5->_size;
                  if (uVar1 < (uint)pAVar7->length) {
                    pLVar5->_size = uVar1 + 1;
                    pAVar7->items[(int)uVar1] = 0x1403;
                  }
                  else {
                    List_Int32Enum___AddWithResize
                              ((System_Collections_Generic_List_T_ *)pLVar5,0x1403,
                               *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                  }
                  pVVar6 = GM_TypeInfo->statics->Core;
                  if (((pVVar6 != NULL) &&
                      (pVVar3 = pVVar6->_playerOptions,
                      pVVar3 != NULL)) &&
                     ((pVVar4 = PlayerOptions__get_Config(pVVar3,NULL),
                      lVar2 = _MI_List_ItemType__Add__,
                      pVVar4 != NULL &&
                      (pLVar5 = pVVar4->CollectedItems, pLVar5 != NULL)))) {
                    pAVar7 = pLVar5->_items;
                    pLVar5->_version = pLVar5->_version + 1;
                    if (pAVar7 != NULL) {
                      uVar1 = pLVar5->_size;
                      if (uVar1 < (uint)pAVar7->length) {
                        pLVar5->_size = uVar1 + 1;
                        pAVar7->items[(int)uVar1] = 0x1404;
                      }
                      else {
                        List_Int32Enum___AddWithResize
                                  ((System_Collections_Generic_List_T_ *)pLVar5,0x1404,
                                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                      }
                      pVVar6 = GM_TypeInfo->statics->Core;
                      if (((pVVar6 != NULL) &&
                          (pVVar3 = pVVar6->_playerOptions,
                          pVVar3 != NULL)) &&
                         ((pVVar4 = PlayerOptions__get_Config(pVVar3,NULL),
                          lVar2 = _MI_List_ItemType__Add__,
                          pVVar4 != NULL &&
                          (pLVar5 = pVVar4->CollectedItems, pLVar5 != NULL)))) {
                        pAVar7 = pLVar5->_items;
                        pLVar5->_version = pLVar5->_version + 1;
                        if (pAVar7 != NULL) {
                          uVar1 = pLVar5->_size;
                          if (uVar1 < (uint)pAVar7->length) {
                            pLVar5->_size = uVar1 + 1;
                            pAVar7->items[(int)uVar1] = 0x1405;
                            return;
                          }
                          List_Int32Enum___AddWithResize
                                    ((System_Collections_Generic_List_T_ *)pLVar5,0x1405,
                                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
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
//@@ 06fc81f0 Wilson.Objects.Stages.Background_TheWarp$$RemoveRelics
void Background_TheWarp__RemoveRelics(Stages_Background_TheWarp *self,void *a1)
{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  bool bVar4;
  void *self_00;
  PlayerOptions *pVVar5;
  PlayerOptionsData *pVVar6;
  void *extraout_x1;
  void *a2;
  GameManager *pVVar7;
  long lVar8;
  if ((bRam0000000008647e02 & 1) == 0) {
    bRam0000000008647e02 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_List_string__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_string___ctor__);
  pVVar7 = GM_TypeInfo->statics->Core;
  if ((((pVVar7 == NULL) ||
       (pVVar5 = pVVar7->_playerOptions, pVVar5 == NULL))
      || (pVVar6 = PlayerOptions__get_Config(pVVar5,NULL),
         pVVar6 == NULL)) ||
     (pVVar6->CollectedItems == NULL)) goto LAB_06fc86d4;
  bVar4 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar6->CollectedItems,0x1400,
                     _MI_List_ItemType__Contains__);
  pvVar3 = _STR__Relic_Auspex_;
  lVar2 = _MI_List_string__Add__;
  if (bVar4) {
    if (self_00 == NULL) goto LAB_06fc86d4;
    lVar8 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_06fc86d4;
    uVar1 = *(uint *)((long)self_00 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
      *(void **)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
    }
    else {
      List_object___AddWithResize
                (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
  }
  pVVar7 = GM_TypeInfo->statics->Core;
  if (((pVVar7 == NULL) ||
      (pVVar5 = pVVar7->_playerOptions, pVVar5 == NULL)) ||
     ((pVVar6 = PlayerOptions__get_Config(pVVar5,NULL),
      pVVar6 == NULL ||
      (pVVar6->CollectedItems == NULL)))) goto LAB_06fc86d4;
  bVar4 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar6->CollectedItems,0x1401,
                     _MI_List_ItemType__Contains__);
  pvVar3 = _STR__Relic_Teleportarium_;
  lVar2 = _MI_List_string__Add__;
  if (bVar4) {
    if (self_00 == NULL) goto LAB_06fc86d4;
    lVar8 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_06fc86d4;
    uVar1 = *(uint *)((long)self_00 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
      *(void **)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
    }
    else {
      List_object___AddWithResize
                (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
  }
  pVVar7 = GM_TypeInfo->statics->Core;
  if (((pVVar7 == NULL) ||
      (pVVar5 = pVVar7->_playerOptions, pVVar5 == NULL)) ||
     ((pVVar6 = PlayerOptions__get_Config(pVVar5,NULL),
      pVVar6 == NULL ||
      (pVVar6->CollectedItems == NULL)))) goto LAB_06fc86d4;
  bVar4 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar6->CollectedItems,0x1402,
                     _MI_List_ItemType__Contains__);
  pvVar3 = _STR__Relic_FerrosancticOrrery_;
  lVar2 = _MI_List_string__Add__;
  if (bVar4) {
    if (self_00 == NULL) goto LAB_06fc86d4;
    lVar8 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_06fc86d4;
    uVar1 = *(uint *)((long)self_00 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
      *(void **)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
    }
    else {
      List_object___AddWithResize
                (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
  }
  pVVar7 = GM_TypeInfo->statics->Core;
  if ((((pVVar7 == NULL) ||
       (pVVar5 = pVVar7->_playerOptions, pVVar5 == NULL))
      || (pVVar6 = PlayerOptions__get_Config(pVVar5,NULL),
         pVVar6 == NULL)) ||
     (pVVar6->CollectedItems == NULL)) goto LAB_06fc86d4;
  bVar4 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar6->CollectedItems,0x1403,
                     _MI_List_ItemType__Contains__);
  pvVar3 = _STR__Relic_TzeentchBook_;
  lVar2 = _MI_List_string__Add__;
  if (bVar4) {
    if (self_00 == NULL) goto LAB_06fc86d4;
    lVar8 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_06fc86d4;
    uVar1 = *(uint *)((long)self_00 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
      *(void **)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
    }
    else {
      List_object___AddWithResize
                (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
  }
  pVVar7 = GM_TypeInfo->statics->Core;
  if (((pVVar7 == NULL) ||
      (pVVar5 = pVVar7->_playerOptions, pVVar5 == NULL)) ||
     ((pVVar6 = PlayerOptions__get_Config(pVVar5,NULL),
      pVVar6 == NULL ||
      (pVVar6->CollectedItems == NULL)))) goto LAB_06fc86d4;
  bVar4 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar6->CollectedItems,0x1404,
                     _MI_List_ItemType__Contains__);
  pvVar3 = _STR__Relic_Dataslate_;
  lVar2 = _MI_List_string__Add__;
  if (bVar4) {
    if (self_00 == NULL) goto LAB_06fc86d4;
    lVar8 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar8 == 0) goto LAB_06fc86d4;
    uVar1 = *(uint *)((long)self_00 + 0x18);
    if (uVar1 < *(uint *)(lVar8 + 0x18)) {
      *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
      *(void **)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
    }
    else {
      List_object___AddWithResize
                (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
  }
  pVVar7 = GM_TypeInfo->statics->Core;
  if (((pVVar7 != NULL) &&
      (pVVar5 = pVVar7->_playerOptions, pVVar5 != NULL)) &&
     ((pVVar6 = PlayerOptions__get_Config(pVVar5,NULL),
      pVVar6 != NULL &&
      (pVVar6->CollectedItems != NULL)))) {
    a2 = _MI_List_ItemType__Contains__;
    bVar4 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar6->CollectedItems,0x1405,
                       _MI_List_ItemType__Contains__);
    pvVar3 = _STR__Relic_AstropathicRelay_;
    lVar2 = _MI_List_string__Add__;
    if (!bVar4) {
LAB_06fc86bc:
      Background_TheWarp__RemoveRelics(self,self_00,a2);
      return;
    }
    if (self_00 != NULL) {
      lVar8 = *(long *)((long)self_00 + 0x10);
      *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
      if (lVar8 != 0) {
        uVar1 = *(uint *)((long)self_00 + 0x18);
        if (uVar1 < *(uint *)(lVar8 + 0x18)) {
          *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
          *(void **)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
        }
        else {
          a2 = *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70);
          List_object___AddWithResize(self_00,pvVar3,a2);
        }
        goto LAB_06fc86bc;
      }
    }
  }
LAB_06fc86d4:
  throw_null();
}
//@@ 06fc8b60 Wilson.Objects.Stages.Background_TheWarp$$RemoveRelics
void Background_TheWarp__RemoveRelics
               (Stages_Background_TheWarp *self,void *frames,void *a2)
{
  UnityEngine_Transform *pUVar1;
  void *self_00;
  System_String *spriteName;
  UnityEngine_SpriteRenderer *pUVar2;
  void *pvVar3;
  DG_Tweening_TweenCallback *pDVar4;
  DG_Tweening_Tween *tween;
  int index;
  undefined8 *puVar5;
  UnityEngine_Component *self_01;
  float fVar6;
  float fVar7;
  int iVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 endValue;
  float fStack_a8;
  float fStack_a4;
  if ((frames != NULL) && (self->_mainCamera != NULL)) {
    iVar8 = *(int *)((long)frames + 0x18);
    pUVar1 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,NULL);
    if (pUVar1 != NULL) {
      UVar9 = Transform__get_position(pUVar1,NULL);
      if (0 < *(int *)((long)frames + 0x18)) {
        index = 0;
        do {
          self_00 = (void *)object_new(___c__DisplayClass79_0_TypeInfo);
          __c__DisplayClass79_0___ctor(self_00,NULL);
          spriteName = List_object___get_Item(frames,index,_MI_List_string__get_Item__);
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          }
          pUVar2 = RenderingExtensions__AddSprite
                             ((UnityEngine_MonoBehaviour *)self,UVar9.x,UVar9.y,
                              (UnityEngine_Vector2)0x3f000000,_STR__40K_Items_,spriteName,
                              NULL);
          if (self_00 == NULL) goto LAB_06fc8f08;
          puVar5 = (undefined8 *)((long)self_00 + 0x10);
          *puVar5 = pUVar2;
          if ((UnityEngine_Renderer *)*puVar5 == NULL) goto LAB_06fc8f08;
          Renderer__set_enabled((UnityEngine_Renderer *)*puVar5,false,NULL);
          RenderingExtensions__SetDepth((UnityEngine_SpriteRenderer *)*puVar5,2000,NULL);
          RenderingExtensions__SetParent
                    ((UnityEngine_SpriteRenderer *)*puVar5,self->_spritesRootTransform,true,
                     NULL);
          if (((UnityEngine_Component *)*puVar5 == NULL) ||
             (pUVar1 = Component__get_transform((UnityEngine_Component *)*puVar5,NULL),
             pUVar1 == NULL)) goto LAB_06fc8f08;
          UVar10 = Transform__get_localPosition(pUVar1,NULL);
          endValue.z = UVar10.z;
          self_01 = *(UnityEngine_Component **)((long)self_00 + 0x10);
          *(int *)((long)self_00 + 0x18) = index;
          if (self_01 == NULL) goto LAB_06fc8f08;
          func_0x07bc5c80((6.2831855 / (float)iVar8) * (float)index + 0.5,&fStack_a4,&fStack_a8);
          fVar7 = fStack_a4 * 0.59999996;
          fVar6 = fStack_a8 * 0.59999996;
          pUVar1 = Component__get_transform(self_01,NULL);
          endValue.y = UVar10.y - fVar7;
          endValue.x = fVar6 + UVar10.x;
          pvVar3 = ShortcutExtensions__DOLocalMove(pUVar1,endValue,0.5,false,NULL);
          pvVar3 = TweenSettingsExtensions__SetEase_object_
                             (pvVar3,4,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
          pvVar3 = TweenSettingsExtensions__SetDelay_object_
                             (pvVar3,((float)index * 100.0 + 800.0) * 0.001,
                              _MI_SetDelay_TweenerCore_Vector3__Vector3__VectorOptions____);
          pDVar4 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor
                    (pDVar4,self_00,(int)_MI___c__DisplayClass79_0__RemoveRelics_b__0__,NULL)
          ;
          pvVar3 = TweenSettingsExtensions__OnStart_object_
                             (pvVar3,pDVar4,
                              _MI_OnStart_TweenerCore_Vector3__Vector3__VectorOptions____);
          pDVar4 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor
                    (pDVar4,self_00,(int)_MI___c__DisplayClass79_0__RemoveRelics_b__1__,NULL)
          ;
          tween = TweenSettingsExtensions__OnComplete_object_
                            (pvVar3,pDVar4,
                             _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
          TweenExtensions__SetGameId(tween,NULL);
          index = index + 1;
        } while (index < *(int *)((long)frames + 0x18));
      }
      return;
    }
  }
LAB_06fc8f08:
  throw_null();
}
//@@ 06fc8f0c Wilson.Objects.Stages.Background_TheWarp$$SpawnRandomSwarm
void Background_TheWarp__SpawnRandomSwarm(Stages_Background_TheWarp *self,void *a1)
{
  int iVar1;
  bool bVar2;
  List_EnemyMortarion_SwarmData *self_00;
  void *in_x3;
  EnemyMortarion *pWVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  long lStack_50;
  pWVar3 = self->_mortarion;
  uStack_60 = 0;
  puStack_58 = NULL;
  lStack_50 = 0;
  if (pWVar3 != NULL) {
    if (pWVar3->IsDead != false) {
      return;
    }
    if (pWVar3->_swarms != NULL) {
      List_object___GetEnumerator
                (pWVar3->_swarms,_MI_List_EnemyMortarion_SwarmData__GetEnumerator__);
      fVar6 = 0.0;
      puStack_58 = (undefined8 *)uStack_70;
      uStack_60 = uStack_78;
      lStack_50 = lStack_68;
LAB_06fc8fc0:
      bVar2 = Enumerator_object___MoveNext
                        ((int)&uStack_60,_MI_Enumerator_EnemyMortarion_SwarmData__MoveNext__);
      if (!bVar2) goto LAB_06fc904c;
      iVar1 = self->_activePhase;
      if (iVar1 < 4) {
        if (iVar1 == 2) {
          if (lStack_50 == 0) {
            throw_null();
          }
          pfVar4 = (float *)(lStack_50 + 0x18);
          goto LAB_06fc9040;
        }
        if (iVar1 != 3) goto LAB_06fc8fc0;
        if (lStack_50 == 0) {
          throw_null();
        }
        pfVar4 = (float *)(lStack_50 + 0x1c);
      }
      else if (iVar1 == 4) {
        if (lStack_50 == 0) {
          throw_null();
        }
        pfVar4 = (float *)(lStack_50 + 0x20);
      }
      else {
        if (iVar1 == 5) {
          if (lStack_50 == 0) {
            throw_null();
          }
          pfVar4 = (float *)(lStack_50 + 0x24);
          goto LAB_06fc9040;
        }
        if (iVar1 != 6) goto LAB_06fc8fc0;
        if (lStack_50 == 0) {
          throw_null();
        }
        pfVar4 = (float *)(lStack_50 + 0x28);
      }
LAB_06fc9040:
      fVar6 = fVar6 + *pfVar4;
      goto LAB_06fc8fc0;
    }
  }
  goto LAB_06fc918c;
LAB_06fc904c:
  Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_EnemyMortarion_SwarmData__Dispose__);
  fVar6 = Random__Range(0.0,fVar6,NULL);
  if ((self->_mortarion != NULL) &&
     (self_00 = self->_mortarion->_swarms, self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_EnemyMortarion_SwarmData__GetEnumerator__);
    fVar7 = 0.0;
    lStack_50 = lStack_68;
    uStack_60 = 0;
    puStack_58 = &uStack_60;
    do {
      bVar2 = Enumerator_object___MoveNext
                        ((int)&uStack_60,_MI_Enumerator_EnemyMortarion_SwarmData__MoveNext__);
      if (!bVar2) goto LAB_06fc9160;
      iVar1 = self->_activePhase;
      if (iVar1 < 4) {
        if (iVar1 == 2) {
          if (lStack_50 == 0) {
            throw_null();
          }
          fVar5 = *(float *)(lStack_50 + 0x18);
          goto LAB_06fc912c;
        }
        if (iVar1 == 3) {
          if (lStack_50 == 0) {
            throw_null();
          }
          fVar5 = *(float *)(lStack_50 + 0x1c);
          goto LAB_06fc912c;
        }
      }
      else {
        if (iVar1 == 4) {
          if (lStack_50 == 0) {
            throw_null();
          }
          fVar5 = *(float *)(lStack_50 + 0x20);
        }
        else if (iVar1 == 5) {
          if (lStack_50 == 0) {
            throw_null();
          }
          fVar5 = *(float *)(lStack_50 + 0x24);
        }
        else {
          if (iVar1 != 6) goto LAB_06fc9130;
          if (lStack_50 == 0) {
            throw_null();
          }
          fVar5 = *(float *)(lStack_50 + 0x28);
        }
LAB_06fc912c:
        fVar7 = fVar7 + fVar5;
      }
LAB_06fc9130:
    } while (fVar7 <= fVar6);
    if (lStack_50 == 0) {
      throw_null();
    }
    Background_TheWarp__SpawnSwarm(self,*(int *)(lStack_50 + 0x10),*(int *)(lStack_50 + 0x14),in_x3)
    ;
    if (self->_mortarion == NULL) {
      throw_null();
    }
    *(int *)(lStack_50 + 0x14) = self->_mortarion->_incrementalAmount + *(int *)(lStack_50 + 0x14);
LAB_06fc9160:
    Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_EnemyMortarion_SwarmData__Dispose__);
    return;
  }
LAB_06fc918c:
  throw_null();
}
//@@ 06fc929c Wilson.Objects.Stages.Background_TheWarp$$SpawnSwarm
void Background_TheWarp__SpawnSwarm
               (Stages_Background_TheWarp *self,int swarmType,int amount,void *a3)
{
  int iVar1;
  int iVar2;
  Event *self_00;
  System_String *pSVar3;
  GameManager *pVVar4;
  Stage *pVVar5;
  StageEventManager *self_01;
  System_Enum SStack_48;
  undefined8 uStack_40;
  int iStack_38;
  if (self->_mortarion != NULL) {
    iVar2 = self->_mortarion->_maximumSwarmSize;
    iVar1 = amount;
    if (iVar2 <= amount) {
      iVar1 = iVar2;
    }
    iVar2 = 0;
    if (-1 < amount) {
      iVar2 = iVar1;
    }
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 != NULL) &&
       (pVVar5 = pVVar4->_stage, pVVar5 != NULL)) {
      self_01 = pVVar5->_stageEventManager;
      self_00 = (Event *)object_new(Event_TypeInfo);
      Event___ctor(self_00,NULL);
      SStack_48.klass = _StageEventType_TypeInfo;
      uStack_40 = 0xffffffffffffffff;
      iStack_38 = swarmType;
      pSVar3 = Enum__ToString(&SStack_48,NULL);
      if (self_00 != NULL) {
        self_00->eventType = pSVar3;
        self_00->moreX = iVar2;
        if (self_01 != NULL) {
          StageEventManager__TriggerEvent(self_01,self_00,false,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 06fc93bc Wilson.Objects.Stages.Background_TheWarp$$SpawnRandomFollower
void Background_TheWarp__SpawnRandomFollower
               (Stages_Background_TheWarp *self,void *a1)
{
  uint uVar1;
  void *in_x3;
  Array_int *pAVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam0000000008647e06 & 1) == 0) {
    auVar3 = init_metadata(&MI_List_CharacterController__get_Count__);
    bRam0000000008647e06 = 1;
  }
  if (self->_cinematicFollowers !=
      NULL) {
    if (9 < self->_cinematicFollowers->_size) {
      return;
    }
    pAVar2 = self->_spawnableFollowers;
    if (pAVar2 != NULL) {
      uVar1 = Random__Range(0,pAVar2->length,NULL);
      if (uVar1 < (uint)pAVar2->length) {
        Background_TheWarp__SpawnCinematicFollower(self,pAVar2->items[(int)uVar1],0x10,in_x3);
        return;
      }
      throw_range();
    }
  }
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 06fc86d8 Wilson.Objects.Stages.Background_TheWarp$$SpawnCinematicFollower
CharacterController *
Background_TheWarp__SpawnCinematicFollower
          (Stages_Background_TheWarp *self,int charType,int aiType,void *a3)
{
  bool bVar1;
  GameManager *pVVar2;
  CharacterController *pVVar3;
  Stage *self_00;
  EnemyMortarion *x;
  Algorithm_CharacterADControl *pVVar4;
  float fVar5;
  UnityEngine_Vector2 UVar6;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != NULL) {
    pVVar3 = GameManager__get_Player(pVVar2,NULL);
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != NULL) &&
       (self_00 = pVVar2->_stage, self_00 != NULL)) {
      UVar6 = Stage__GetSafeSpawnPositionOutOfSight(self_00,0.0,0.0,true,false,NULL);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (pVVar2 != NULL) {
        UVar6.y = (float)((ulong)UVar6 >> 0x20);
        pVVar3 = GameManager__AddStageCinematicFollower
                           (pVVar2,charType,pVVar3,UVar6,aiType,NULL);
        if (aiType != 0x10) {
          return pVVar3;
        }
        if (pVVar3 != NULL) {
          pVVar4 = pVVar3->_deficiencyControl;
          x = self->_mortarion;
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Inequality
                            ((UnityEngine_Object *)x,NULL,NULL);
          fVar5 = 1.5;
          if (bVar1) {
            if (self->_mortarion == NULL) goto LAB_06fc8804;
            fVar5 = self->_mortarion->_cinematicFollowerShootingRange;
          }
          if (pVVar4 != NULL) {
            pVVar4->CinematicPatrolOffset = fVar5;
            return pVVar3;
          }
        }
      }
    }
  }
LAB_06fc8804:
  throw_null();
}
//@@ 06fc9450 Wilson.Objects.Stages.Background_TheWarp$$OnFollowerAdded
void Background_TheWarp__OnFollowerAdded
               (Stages_Background_TheWarp *self,
               CharacterController *character,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  Array_VampireSurvivors_Objects_Characters_CharacterController *pAVar4;
  BackgroundManager__OnFollowerAdded
            ((Stages_BackgroundManager *)self,character,NULL);
  if (character != NULL) {
    bVar3 = CharacterController__get_IsCinematicFollower(character,NULL);
    lVar2 = _MI_List_CharacterController__Add__;
    if (!bVar3) {
      return;
    }
    self_00 = self->_cinematicFollowers;
    if (self_00 != NULL) {
      pAVar4 = self_00->_items;
      self_00->_version = self_00->_version + 1;
      if (pAVar4 != NULL) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar4->length) {
          self_00->_size = uVar1 + 1;
          pAVar4->items[(int)uVar1] = character;
          return;
        }
        List_object___AddWithResize
                  (self_00,character,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
  throw_null();
}
//@@ 06fc952c Wilson.Objects.Stages.Background_TheWarp$$OnFollowerRemoved
void Background_TheWarp__OnFollowerRemoved
               (Stages_Background_TheWarp *self,
               CharacterController *character,void *a2)
{
  bool bVar1;
  BackgroundManager__OnFollowerRemoved
            ((Stages_BackgroundManager *)self,character,NULL);
  if (character != NULL) {
    bVar1 = CharacterController__get_IsCinematicFollower(character,NULL);
    if (!bVar1) {
      return;
    }
    if (self->_cinematicFollowers !=
        NULL) {
      List_object___Remove
                (self->_cinematicFollowers,character,_MI_List_CharacterController__Remove__);
      return;
    }
  }
  throw_null();
}
//@@ 06fc969c Wilson.Objects.Stages.Background_TheWarp$$AdvancePhase
void Background_TheWarp__AdvancePhase(Stages_Background_TheWarp *self,void *a1)
{
  if (self->_phaseCache < 6) {
    self->_phaseCache = self->_phaseCache + 1;
  }
  return;
}
//@@ 06fc96b4 Wilson.Objects.Stages.Background_TheWarp$$SpawnRandomCinematicFollower
void Background_TheWarp__SpawnRandomCinematicFollower
               (Stages_Background_TheWarp *self,void *a1)
{
  Background_TheWarp__SpawnRandomFollower(self,a1);
  return;
}
//@@ 071fac08 Wilson.Objects.Stages.Background_UnderEmpire$$Create
void Background_UnderEmpire__Create(Stages_Background_UnderEmpire *self,void *a1)
{
  TilingBackground *self_00;
  GameManager *pVVar1;
  Stage *pVVar2;
  BackgroundManager__Create((Stages_BackgroundManager *)self,NULL);
  pVVar1 = GM_TypeInfo->statics->Core;
  if (((pVVar1 != NULL) &&
      (pVVar2 = pVVar1->_stage, pVVar2 != NULL)) &&
     (self_00 = pVVar2->_tilingBackground,
     self_00 != NULL)) {
    TilingBackground__SetBackgroundTilesTint
              (self_00,(UnityEngine_Color)(ZEXT816(0x3f80000000000000) << 0x40),NULL);
    return;
  }
  throw_null();
}
//@@ 071fac8c Wilson.Objects.Stages.Background_UnderEmpire$$OnUpdate
void Background_UnderEmpire__OnUpdate(Stages_Background_UnderEmpire *self,void *a1)
{
  bool bVar1;
  GameManager *self_00;
  CharacterController *pVVar2;
  GM_static *pVVar3;
  float fVar4;
  BackgroundManager__OnUpdate((Stages_BackgroundManager *)self,NULL)
  ;
  self_00 = GM_TypeInfo->statics->Core;
  if (self->HasReachedMinute14 == false) {
    if (self_00 == NULL) goto LAB_071fad8c;
    if (840.0 <= self_00->SurvivedSeconds) {
      self->HasReachedMinute14 = true;
    }
  }
  else if (self_00 == NULL) goto LAB_071fad8c;
  fVar4 = self_00->SurvivedSeconds;
  bVar1 = false;
  if ((780.0 <= fVar4) && (bVar1 = false, !NAN(fVar4))) {
    bVar1 = fVar4 < 840.0;
  }
  if (bVar1) {
    if (self->_isHpRecordedAtMinute13 == false) {
      pVVar2 = GameManager__get_Player(self_00,NULL);
      if (pVVar2 == NULL)
      goto LAB_071fad8c;
      pVVar3 = GM_TypeInfo->statics;
      self->_hpAtMinute13 = pVVar2->_currentHp;
      self_00 = pVVar3->Core;
      self->_isHpRecordedAtMinute13 = true;
      if (self_00 == NULL) goto LAB_071fad8c;
    }
    pVVar2 = GameManager__get_Player(self_00,NULL);
    if (pVVar2 == NULL) {
LAB_071fad8c:
      throw_null();
    }
    if (pVVar2->_currentHp < self->_hpAtMinute13) {
      self->HasTakenDamageAtMinute13 = true;
    }
  }
  return;
}
//@@ 0745820c Wilson.Framework.SiloManager$$CopyPaintPotsFromBaseGame
void SiloManager__CopyPaintPotsFromBaseGame
               (SiloManager *self,
               PlayerOptionsData *baseGameSaveData,
               PlayerOptionsData *siloSaveData,void *a3)
{
  uint uVar1;
  long lVar2;
  int item;
  bool bVar3;
  List_int *self_00;
  Array_int *pAVar4;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  if ((bRam000000000864e993 & 1) == 0) {
    self = (SiloManager *)init_metadata(&MI_List_PaintPotType__GetEnumerator__);
    bRam000000000864e993 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  if ((baseGameSaveData == NULL) ||
     (self = NULL,
     baseGameSaveData->CollectedPaintPots == NULL)) {
    throw_null(self);
  }
  List_Int32Enum___GetEnumerator
            ((System_Collections_Generic_List_T_ *)baseGameSaveData->CollectedPaintPots,
             _MI_List_PaintPotType__GetEnumerator__);
  uStack_50 = uStack_68;
  while( true ) {
    do {
      do {
        bVar3 = Enumerator_Int32Enum___MoveNext
                          ((int)&uStack_60,_MI_Enumerator_PaintPotType__MoveNext__);
        if (!bVar3) {
          Enumerator_Int32Enum___Dispose((int)&uStack_60,_MI_Enumerator_PaintPotType__Dispose__);
          return;
        }
        item = (int)uStack_50;
      } while ((int)uStack_50 == 0);
      if (siloSaveData == NULL) {
        throw_null();
      }
      if (siloSaveData->CollectedPaintPots == NULL) {
        throw_null();
      }
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)siloSaveData->CollectedPaintPots,
                         (int)uStack_50,_MI_List_PaintPotType__Contains__);
      lVar2 = _MI_List_PaintPotType__Add__;
    } while (bVar3);
    self_00 = siloSaveData->CollectedPaintPots;
    if (self_00 == NULL) break;
    pAVar4 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar4 == NULL) break;
    uVar1 = self_00->_size;
    if (uVar1 < (uint)pAVar4->length) {
      self_00->_size = uVar1 + 1;
      pAVar4->items[(int)uVar1] = item;
    }
    else {
      List_Int32Enum___AddWithResize
                ((System_Collections_Generic_List_T_ *)self_00,item,
                 *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
  }
  throw_null();
}
//@@ 0745b738 Wilson.Data.AchievementManager_40K$$CheckAchievements
void AchievementManager_40K__CheckAchievements
               (AchievementManager_40K *self,
               CharacterController *currentCharacter,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,void *a3)
{
  void *a1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  void *a1_05;
  void *a1_06;
  void *a1_07;
  void *a1_08;
  void *a1_09;
  void *a1_10;
  void *a1_11;
  void *a1_12;
  void *a1_13;
  void *a1_14;
  GameManager *pVVar1;
  self->AM = achievementManager;
  self->CC = currentCharacter;
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    self->_playerOptions = pVVar1->_playerOptions;
    AchievementManager_40K__CheckAchievements_AstropathicRelays(self,a1);
    AchievementManager_40K__CheckAchievements_Merchants(self,a1_00);
    AchievementManager_40K__CheckAchievements_Items(self,a1_01);
    AchievementManager_40K__CheckAchievements_DefeatingEnemies(self,a1_02);
    AchievementManager_40K__CheckAchievements_EncounteringEntities(self,a1_03);
    AchievementManager_40K__CheckAchievements_EvolvingWeapons(self,a1_04);
    AchievementManager_40K__CheckAchievements_Followers(self,a1_05);
    AchievementManager_40K__CheckAchievements_Damage(self,a1_06);
    AchievementManager_40K__CheckAchievements_CharacterLevels(self,a1_07);
    AchievementManager_40K__CheckAchievements_WeaponLevels(self,a1_08);
    AchievementManager_40K__CheckAchievements_Rescues(self,a1_09);
    AchievementManager_40K__CheckAchievements_Surviving(self,a1_10);
    AchievementManager_40K__CheckAchievements_Health(self,a1_11);
    AchievementManager_40K__CheckAchievements_Misc(self,a1_12);
    AchievementManager_40K__CheckAchievements_StageCompletion(self,a1_13);
    AchievementManager_40K__CheckAchievements_ArcanaRelated(self,a1_14);
    return;
  }
  throw_null();
}
//@@ 0745b848 Wilson.Data.AchievementManager_40K$$CheckAchievements_AstropathicRelays
void AchievementManager_40K__CheckAchievements_AstropathicRelays
               (AchievementManager_40K *self,void *a1)
{
  int item;
  bool bVar1;
  PlayerOptionsData *pVVar2;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedItems != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1409,
                       _MI_List_ItemType__Contains__);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0745bb04;
      AchievementManager__Unlock(self->AM,0x7d1,NULL);
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 != NULL)) &&
       (pVVar2->CollectedItems != NULL)) {
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x140d,
                         _MI_List_ItemType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_0745bb04;
        AchievementManager__Unlock(self->AM,0x7d3,NULL);
      }
      if (((self->_playerOptions != NULL) &&
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar2 != NULL)) &&
         (pVVar2->CollectedItems != NULL)) {
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1405,
                           _MI_List_ItemType__Contains__);
        if (bVar1) {
          if (self->AM == NULL)
          goto LAB_0745bb04;
          AchievementManager__Unlock(self->AM,0x7d4,NULL);
        }
        if (((self->_playerOptions != NULL) &&
            (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar2 != NULL)) &&
           (pVVar2->CollectedItems != NULL)) {
          bVar1 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1410,
                             _MI_List_ItemType__Contains__);
          if (bVar1) {
            if (self->AM == NULL)
            goto LAB_0745bb04;
            AchievementManager__Unlock(self->AM,0x7d5,NULL);
          }
          if (((self->_playerOptions != NULL) &&
              (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
              pVVar2 != NULL)) &&
             (pVVar2->CollectedItems != NULL)) {
            bVar1 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1407,
                               _MI_List_ItemType__Contains__);
            if (bVar1) {
              if (self->AM == NULL)
              goto LAB_0745bb04;
              AchievementManager__Unlock(self->AM,0x7d6,NULL);
            }
            if (((self->_playerOptions != NULL) &&
                (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                pVVar2 != NULL)) &&
               (pVVar2->CollectedItems != NULL)) {
              bVar1 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x140f
                                 ,_MI_List_ItemType__Contains__);
              if (bVar1) {
                if (self->AM == NULL)
                goto LAB_0745bb04;
                AchievementManager__Unlock(self->AM,0x7d7,NULL);
              }
              if (self->_daedalosusRelays != NULL) {
                List_Int32Enum___GetEnumerator
                          ((System_Collections_Generic_List_T_ *)self->_daedalosusRelays,
                           _MI_List_ItemType__GetEnumerator__);
                uStack_40 = uStack_58;
                uStack_48 = uStack_60;
                uStack_50 = uStack_68;
                while (bVar1 = Enumerator_Int32Enum___MoveNext
                                         ((int)&uStack_50,_MI_Enumerator_ItemType__MoveNext__),
                      bVar1) {
                  if (self->_playerOptions == NULL) {
                    throw_null();
                  }
                  item = (int)uStack_40;
                  pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                  if (pVVar2 == NULL) {
                    throw_null();
                  }
                  if (pVVar2->CollectedItems == NULL) {
                    throw_null();
                  }
                  bVar1 = List_Int32Enum___Contains
                                    ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,
                                     item,_MI_List_ItemType__Contains__);
                  if (!bVar1) {
                    Enumerator_Int32Enum___Dispose
                              ((int)&uStack_50,_MI_Enumerator_ItemType__Dispose__);
                    return;
                  }
                }
                Enumerator_Int32Enum___Dispose((int)&uStack_50,_MI_Enumerator_ItemType__Dispose__);
                if (self->AM != NULL) {
                  AchievementManager__Unlock(self->AM,2000,NULL);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0745bb04:
  throw_null();
}
//@@ 0745bb78 Wilson.Data.AchievementManager_40K$$CheckAchievements_Merchants
void AchievementManager_40K__CheckAchievements_Merchants
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  VampireSurvivors_Achievements_AchievementManager *self_00;
  CharacterController *currentCharacter;
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 != NULL)) &&
     (pVVar3->CollectedItems != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x1399,
                       _MI_List_ItemType__Contains__);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0745bcf4;
      AchievementManager__Unlock(self->AM,0x836,NULL);
    }
    self_00 = self->AM;
    if (self_00 != NULL) {
      currentCharacter = self->CC;
      iVar2 = AchievementManager__MinsToSecs(self_00,0x19,NULL);
      bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                        (self_00,currentCharacter,(float)iVar2,0x138e,0x1395,true,NULL);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_0745bcf4;
        AchievementManager__Unlock(self->AM,0x837,NULL);
        if (self->AM == NULL) goto LAB_0745bcf4;
        AchievementManager__Unlock(self->AM,0x838,NULL);
      }
      if (((self->_playerOptions != NULL) &&
          (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar3 != NULL)) &&
         (pVVar3->CollectedItems != NULL)) {
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x139a,
                           _MI_List_ItemType__Contains__);
        if (bVar1) {
          if (self->AM == NULL)
          goto LAB_0745bcf4;
          AchievementManager__Unlock(self->AM,0x839,NULL);
        }
        if (((self->_playerOptions != NULL) &&
            (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar3 != NULL)) &&
           (pVVar3->CollectedItems != NULL)) {
          bVar1 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x1401,
                             _MI_List_ItemType__Contains__);
          if (!bVar1) {
            return;
          }
          if (self->AM != NULL) {
            AchievementManager__Unlock(self->AM,0x83c,NULL);
            return;
          }
        }
      }
    }
  }
LAB_0745bcf4:
  throw_null();
}
//@@ 0745bcf8 Wilson.Data.AchievementManager_40K$$CheckAchievements_Items
void AchievementManager_40K__CheckAchievements_Items
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 != NULL)) &&
     (pVVar3->CollectedWeapons != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar3->CollectedWeapons,0x1b70,
                       _MI_List_WeaponType__Contains__);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0745c1a4;
      AchievementManager__Unlock(self->AM,0x898,NULL);
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 != NULL)) &&
       (pVVar3->CollectedItems != NULL)) {
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x1400,
                         _MI_List_ItemType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_0745c1a4;
        AchievementManager__Unlock(self->AM,0x899,NULL);
      }
      if (self->AM != NULL) {
        iVar2 = AchievementManager__GetPickUpCount(self->AM,0x13fd,NULL);
        if (4 < iVar2) {
          if (self->AM == NULL)
          goto LAB_0745c1a4;
          AchievementManager__Unlock(self->AM,0x89a,NULL);
        }
        if (((self->_playerOptions != NULL) &&
            (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar3 != NULL)) &&
           (pVVar3->CollectedItems != NULL)) {
          bVar1 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x1403,
                             _MI_List_ItemType__Contains__);
          if (bVar1) {
            if (self->AM == NULL)
            goto LAB_0745c1a4;
            AchievementManager__Unlock(self->AM,0x89b,NULL);
          }
          if (((self->_playerOptions != NULL) &&
              (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
              pVVar3 != NULL)) &&
             (pVVar3->CollectedItems != NULL)) {
            bVar1 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x141b,
                               _MI_List_ItemType__Contains__);
            if (bVar1) {
              if (self->AM == NULL)
              goto LAB_0745c1a4;
              AchievementManager__Unlock(self->AM,0x89c,NULL);
            }
            if (((self->_playerOptions != NULL) &&
                (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                pVVar3 != NULL)) &&
               (pVVar3->CollectedWeapons != NULL)) {
              bVar1 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pVVar3->CollectedWeapons,
                                 0x13ab,_MI_List_WeaponType__Contains__);
              if (bVar1) {
                if (self->AM == NULL)
                goto LAB_0745c1a4;
                AchievementManager__Unlock(self->AM,0x89d,NULL);
              }
              if (self->AM != NULL) {
                iVar2 = AchievementManager__GetKillCount(self->AM,0x13d2,NULL);
                if (0 < iVar2) {
                  if (self->AM == NULL)
                  goto LAB_0745c1a4;
                  AchievementManager__Unlock(self->AM,0x89f,NULL);
                }
                if (self->AM != NULL) {
                  iVar2 = AchievementManager__GetPickUpCount(self->AM,0x13fb,NULL);
                  if (4 < iVar2) {
                    if (self->AM == NULL)
                    goto LAB_0745c1a4;
                    AchievementManager__Unlock(self->AM,0x8a2,NULL);
                  }
                  if (((self->_playerOptions != NULL) &&
                      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                      pVVar3 != NULL)) &&
                     (pVVar3->CollectedItems != NULL)) {
                    bVar1 = List_Int32Enum___Contains
                                      ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,
                                       0x141a,_MI_List_ItemType__Contains__);
                    if (bVar1) {
                      if (self->AM == NULL)
                      goto LAB_0745c1a4;
                      AchievementManager__Unlock(self->AM,0x8a3,NULL);
                    }
                    if (((self->_playerOptions != NULL) &&
                        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                        pVVar3 != NULL)) &&
                       (pVVar3->CollectedItems != NULL)) {
                      bVar1 = List_Int32Enum___Contains
                                        ((System_Collections_Generic_List_T_ *)
                                         pVVar3->CollectedItems,0x1414,_MI_List_ItemType__Contains__
                                        );
                      if (bVar1) {
                        if (self->AM == NULL)
                        goto LAB_0745c1a4;
                        AchievementManager__Unlock(self->AM,0x8a4,NULL);
                      }
                      if (self->AM != NULL) {
                        iVar2 = AchievementManager__GetPickUpCount(self->AM,0x1412,NULL);
                        if (4 < iVar2) {
                          if (self->AM == NULL)
                          goto LAB_0745c1a4;
                          AchievementManager__Unlock(self->AM,0x8a5,NULL);
                        }
                        if (((self->_playerOptions != NULL)
                            && (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL)
                               , pVVar3 != NULL)) &&
                           (pVVar3->CollectedItems != NULL)) {
                          bVar1 = List_Int32Enum___Contains
                                            ((System_Collections_Generic_List_T_ *)
                                             pVVar3->CollectedItems,0x141d,
                                             _MI_List_ItemType__Contains__);
                          if (bVar1) {
                            if (self->AM == NULL)
                            goto LAB_0745c1a4;
                            AchievementManager__Unlock(self->AM,0x8a6,NULL);
                          }
                          if (self->AM != NULL) {
                            iVar2 = AchievementManager__GetPickUpCount(self->AM,10,NULL);
                            if (2 < iVar2) {
                              if (self->AM ==
                                  NULL)
                              goto LAB_0745c1a4;
                              AchievementManager__Unlock(self->AM,0x8a7,NULL);
                            }
                            if (self->AM != NULL)
                            {
                              iVar2 = AchievementManager__GetPickUpCount
                                                (self->AM,0x13f0,NULL);
                              if (99 < iVar2) {
                                if (self->AM ==
                                    NULL)
                                goto LAB_0745c1a4;
                                AchievementManager__Unlock(self->AM,0x8a8,NULL);
                              }
                              if (((self->_playerOptions !=
                                    NULL) &&
                                  (pVVar3 = PlayerOptions__get_Config
                                                      (self->_playerOptions,NULL),
                                  pVVar3 != NULL)) &&
                                 (pVVar3->CollectedItems != NULL)) {
                                bVar1 = List_Int32Enum___Contains
                                                  ((System_Collections_Generic_List_T_ *)
                                                   pVVar3->CollectedItems,0x1404,
                                                   _MI_List_ItemType__Contains__);
                                if (bVar1) {
                                  if (self->AM ==
                                      NULL)
                                  goto LAB_0745c1a4;
                                  AchievementManager__Unlock(self->AM,0x8a9,NULL);
                                }
                                if (self->AM !=
                                    NULL) {
                                  iVar2 = AchievementManager__GetPickUpCount
                                                    (self->AM,0x13fe,NULL);
                                  if (4 < iVar2) {
                                    if (self->AM ==
                                        NULL)
                                    goto LAB_0745c1a4;
                                    AchievementManager__Unlock(self->AM,0x8ab,NULL);
                                  }
                                  if (((self->_playerOptions !=
                                        NULL) &&
                                      (pVVar3 = PlayerOptions__get_Config
                                                          (self->_playerOptions,NULL),
                                      pVVar3 != NULL)) &&
                                     (pVVar3->CollectedItems != NULL)) {
                                    bVar1 = List_Int32Enum___Contains
                                                      ((System_Collections_Generic_List_T_ *)
                                                       pVVar3->CollectedItems,0x141c,
                                                       _MI_List_ItemType__Contains__);
                                    if (bVar1) {
                                      if (self->AM ==
                                          NULL)
                                      goto LAB_0745c1a4;
                                      AchievementManager__Unlock(self->AM,0x8b1,NULL);
                                    }
                                    if (((self->_playerOptions !=
                                          NULL) &&
                                        (pVVar3 = PlayerOptions__get_Config
                                                            (self->_playerOptions,NULL),
                                        pVVar3 != NULL))
                                       && (pVVar3->CollectedItems != NULL)) {
                                      bVar1 = List_Int32Enum___Contains
                                                        ((System_Collections_Generic_List_T_ *)
                                                         pVVar3->CollectedItems,0x141e,
                                                         _MI_List_ItemType__Contains__);
                                      if (bVar1) {
                                        if (self->AM ==
                                            NULL)
                                        goto LAB_0745c1a4;
                                        AchievementManager__Unlock(self->AM,0x8b2,NULL);
                                      }
                                      if (((self->_playerOptions !=
                                            NULL) &&
                                          (pVVar3 = PlayerOptions__get_Config
                                                              (self->_playerOptions,NULL),
                                          pVVar3 != NULL))
                                         && (pVVar3->CollectedWeapons != NULL)) {
                                        bVar1 = List_Int32Enum___Contains
                                                          ((System_Collections_Generic_List_T_ *)
                                                           pVVar3->CollectedWeapons,0x1b6f,
                                                           _MI_List_WeaponType__Contains__);
                                        if (!bVar1) {
                                          return;
                                        }
                                        if (self->AM !=
                                            NULL)
                                        {
                                          AchievementManager__Unlock(self->AM,0xa29,NULL);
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
LAB_0745c1a4:
  throw_null();
}
//@@ 0745c1a8 Wilson.Data.AchievementManager_40K$$CheckAchievements_DefeatingEnemies
void AchievementManager_40K__CheckAchievements_DefeatingEnemies
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  if (((self->_playerOptions == NULL) ||
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 == NULL)) ||
     (pVVar3->RunBossesTypes == NULL)) goto LAB_0745c784;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,0x1395,
                     _MI_List_EnemyType__Contains__);
  if (bVar1) {
    if (self->AM == NULL) goto LAB_0745c784;
    AchievementManager__Unlock(self->AM,0x8fc,NULL);
  }
  if (((self->_playerOptions == NULL) ||
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 == NULL)) ||
     (pVVar3->RunBossesTypes == NULL)) goto LAB_0745c784;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,0x1395,
                     _MI_List_EnemyType__Contains__);
  if (bVar1) {
    if ((self->_playerOptions == NULL) ||
       (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar3 == NULL)) goto LAB_0745c784;
    if (pVVar3->SelectedStage == 0x138a) {
      if (self->AM == NULL) goto LAB_0745c784;
      AchievementManager__Unlock(self->AM,0x8fd,NULL);
    }
  }
  if (self->AM == NULL) goto LAB_0745c784;
  iVar2 = AchievementManager__GetKillCount(self->AM,NULL);
  if (9999 < iVar2) {
    if (self->AM == NULL) goto LAB_0745c784;
    AchievementManager__Unlock(self->AM,0x8fe,NULL);
  }
  if ((self->_playerOptions == NULL) ||
     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar3 == NULL)) goto LAB_0745c784;
  if (99999 < pVVar3->RunEnemies) {
    if (self->CC == NULL)
    goto LAB_0745c784;
    if (self->CC->_characterType == 0x13a2) {
      if (self->AM == NULL) goto LAB_0745c784;
      AchievementManager__Unlock(self->AM,0x900,NULL);
    }
  }
  if (self->AM == NULL) goto LAB_0745c784;
  iVar2 = AchievementManager__GetKillCount(self->AM,0x1397,NULL);
  if (iVar2 < 1) {
    if (self->AM == NULL) goto LAB_0745c784;
    iVar2 = AchievementManager__GetKillCount(self->AM,0x13ca,NULL);
    if (0 < iVar2) goto LAB_0745c358;
    if (self->AM == NULL) goto LAB_0745c784;
    iVar2 = AchievementManager__GetKillCount(self->AM,0x1459,NULL);
    if (0 < iVar2) goto LAB_0745c358;
  }
  else {
LAB_0745c358:
    if (self->AM == NULL) goto LAB_0745c784;
    AchievementManager__Unlock(self->AM,0x901,NULL);
  }
  if ((self->_playerOptions != NULL) &&
     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar3 != NULL)) {
    if (pVVar3->SelectedPurity != false) {
      if (self->AM == NULL) goto LAB_0745c784;
      AchievementManager__CheckAchievement_DefeatEnemies_InRun
                (self->AM,0x902,1,(Nullable_int)0x0,true,self->_extremisBosses,NULL);
    }
    if (self->AM != NULL) {
      iVar2 = AchievementManager__GetKillCount(self->AM,0x1397,NULL);
      if (0 < iVar2) {
        if (self->AM == NULL) goto LAB_0745c784;
        iVar2 = AchievementManager__GetKillCount(self->AM,0x13ca,NULL);
        if (0 < iVar2) {
          if (self->AM == NULL)
          goto LAB_0745c784;
          iVar2 = AchievementManager__GetKillCount(self->AM,0x1459,NULL);
          if (0 < iVar2) {
            if (self->AM == NULL)
            goto LAB_0745c784;
            AchievementManager__Unlock(self->AM,0x903,NULL);
          }
        }
      }
      if (((self->_playerOptions != NULL) &&
          (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar3 != NULL)) &&
         (pVVar3->RunBossesTypes != NULL)) {
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,0x1458,
                           _MI_List_EnemyType__Contains__);
        if (bVar1) {
          if (self->AM == NULL)
          goto LAB_0745c784;
          AchievementManager__Unlock(self->AM,0x914,NULL);
        }
        if (((self->_playerOptions != NULL) &&
            (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar3 != NULL)) &&
           (pVVar3->RunBossesTypes != NULL)) {
          bVar1 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,0x13ca,
                             _MI_List_EnemyType__Contains__);
          if (bVar1) {
            if (self->AM == NULL)
            goto LAB_0745c784;
            AchievementManager__Unlock(self->AM,0x905,NULL);
          }
          if (((self->_playerOptions != NULL) &&
              (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
              pVVar3 != NULL)) &&
             (pVVar3->RunBossesTypes != NULL)) {
            bVar1 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,0x1459,
                               _MI_List_EnemyType__Contains__);
            if (bVar1) {
              if (self->AM == NULL)
              goto LAB_0745c784;
              AchievementManager__Unlock(self->AM,0x906,NULL);
            }
            if (((self->_playerOptions != NULL) &&
                (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                pVVar3 != NULL)) &&
               (pVVar3->RunBossesTypes != NULL)) {
              bVar1 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,0x13cf
                                 ,_MI_List_EnemyType__Contains__);
              if (bVar1) {
                if (self->AM == NULL)
                goto LAB_0745c784;
                AchievementManager__Unlock(self->AM,0x907,NULL);
              }
              if (((self->_playerOptions != NULL) &&
                  (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                  pVVar3 != NULL)) &&
                 (pVVar3->RunBossesTypes != NULL)) {
                bVar1 = List_Int32Enum___Contains
                                  ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,
                                   0x13cf,_MI_List_EnemyType__Contains__);
                if (bVar1) {
                  if ((self->_playerOptions == NULL) ||
                     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                     pVVar3 == NULL)) goto LAB_0745c784;
                  if (pVVar3->SelectedStage == 0x138c) {
                    if (self->AM == NULL)
                    goto LAB_0745c784;
                    AchievementManager__Unlock(self->AM,0x908,NULL);
                  }
                }
                if (((self->_playerOptions != NULL) &&
                    (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                    pVVar3 != NULL)) &&
                   (pVVar3->RunBossesTypes != NULL)) {
                  bVar1 = List_Int32Enum___Contains
                                    ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,
                                     0x138c,_MI_List_EnemyType__Contains__);
                  if (bVar1) {
                    if ((self->_playerOptions == NULL) ||
                       (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                       pVVar3 == NULL)) goto LAB_0745c784;
                    if (pVVar3->SelectedStage == 0x138d) {
                      if (self->AM == NULL)
                      goto LAB_0745c784;
                      AchievementManager__Unlock(self->AM,0x909,NULL);
                    }
                  }
                  if (((self->_playerOptions != NULL) &&
                      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                      pVVar3 != NULL)) &&
                     (pVVar3->RunBossesTypes != NULL)) {
                    bVar1 = List_Int32Enum___Contains
                                      ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,
                                       0x1397,_MI_List_EnemyType__Contains__);
                    if (bVar1) {
                      if (self->AM == NULL)
                      goto LAB_0745c784;
                      AchievementManager__Unlock(self->AM,0x90b,NULL);
                    }
                    if (self->AM != NULL) {
                      iVar2 = AchievementManager__GetRunKillCount(self->AM,0x1454,true,NULL);
                      if (999 < iVar2) {
                        if (self->AM == NULL)
                        goto LAB_0745c784;
                        AchievementManager__Unlock(self->AM,0x90c,NULL);
                      }
                      if (((self->_playerOptions != NULL)
                          && (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                             pVVar3 != NULL)) &&
                         (pVVar3->RunBossesTypes != NULL)) {
                        bVar1 = List_Int32Enum___Contains
                                          ((System_Collections_Generic_List_T_ *)
                                           pVVar3->RunBossesTypes,0x145e,
                                           _MI_List_EnemyType__Contains__);
                        if (bVar1) {
                          if (self->AM == NULL)
                          goto LAB_0745c784;
                          AchievementManager__Unlock(self->AM,0x90e,NULL);
                          if ((self->_playerOptions == NULL
                              ) || (pVVar3 = PlayerOptions__get_Config
                                                       (self->_playerOptions,NULL),
                                   pVVar3 == NULL))
                          goto LAB_0745c784;
                          if (pVVar3->SelectedStage == 0x138b) {
                            if (self->AM == NULL)
                            goto LAB_0745c784;
                            AchievementManager__Unlock(self->AM,0x90f,NULL);
                          }
                        }
                        if ((self->_playerOptions != NULL)
                           && (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                              pVVar3 != NULL)) {
                          if (999 < pVVar3->VulnerableEnemiesKilledWithSaintCelestineCount) {
                            if (self->AM == NULL)
                            goto LAB_0745c784;
                            AchievementManager__Unlock(self->AM,0x910,NULL);
                          }
                          if (self->AM != NULL) {
                            AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                      (self->AM,0x911,100,0x10,0x6d,NULL);
                            if (self->AM != NULL)
                            {
                              AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                        (self->AM,0x912,100000,0xe,NULL);
                              if (self->AM !=
                                  NULL) {
                                AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                          (self->AM,0x913,100000,0x10,NULL);
                                if (self->AM !=
                                    NULL) {
                                  AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                            (self->AM,0x835,100000,0xf,NULL);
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
LAB_0745c784:
  throw_null();
}
//@@ 0745c788 Wilson.Data.AchievementManager_40K$$CheckAchievements_EncounteringEntities
void AchievementManager_40K__CheckAchievements_EncounteringEntities
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (self_00 = pVVar2->ExtremisBossesEncountered, self_00 != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)self_00,0x1397,
                       _MI_List_EnemyType__Contains__);
    if (((bVar1) &&
        (bVar1 = List_Int32Enum___Contains
                           ((System_Collections_Generic_List_T_ *)self_00,0x13ca,
                            _MI_List_EnemyType__Contains__), bVar1)) &&
       (bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)self_00,0x1459,
                           _MI_List_EnemyType__Contains__), bVar1)) {
      if (self->AM == NULL) goto LAB_0745c86c;
      AchievementManager__Unlock(self->AM,0x960,NULL);
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      if (pVVar2->HasSeenMerchant == false) {
        return;
      }
      if (self->AM != NULL) {
        AchievementManager__Unlock(self->AM,0x961,NULL);
        return;
      }
    }
  }
LAB_0745c86c:
  throw_null();
}
//@@ 0745c870 Wilson.Data.AchievementManager_40K$$CheckAchievements_EvolvingWeapons
void AchievementManager_40K__CheckAchievements_EvolvingWeapons
               (AchievementManager_40K *self,void *a1)
{
  int iVar1;
  if (self->AM != NULL) {
    iVar1 = AchievementManager__GetPlayerWeaponLevel(self->AM,self->CC,0x13be,true,true,NULL)
    ;
    if (-1 < iVar1) {
      if (self->AM == NULL) goto LAB_0745cd1c;
      AchievementManager__Unlock(self->AM,0x9c4,NULL);
    }
    if (self->AM != NULL) {
      iVar1 = AchievementManager__GetPlayerWeaponLevel
                        (self->AM,self->CC,0x13d3,true,true,NULL);
      if (-1 < iVar1) {
        if (self->AM == NULL) goto LAB_0745cd1c;
        AchievementManager__Unlock(self->AM,0x9c5,NULL);
      }
      if (self->AM != NULL) {
        iVar1 = AchievementManager__GetPlayerWeaponLevel
                          (self->AM,self->CC,0x138e,true,true,NULL);
        if (-1 < iVar1) {
          if (self->AM == NULL)
          goto LAB_0745cd1c;
          AchievementManager__Unlock(self->AM,0x9c6,NULL);
        }
        if (self->AM != NULL) {
          iVar1 = AchievementManager__GetPlayerWeaponLevel
                            (self->AM,self->CC,0x138f,true,true,NULL);
          if (-1 < iVar1) {
            if (self->AM == NULL)
            goto LAB_0745cd1c;
            AchievementManager__Unlock(self->AM,0x9c7,NULL);
          }
          if (self->AM != NULL) {
            iVar1 = AchievementManager__GetPlayerWeaponLevel
                              (self->AM,self->CC,0x13d4,true,true,NULL);
            if (-1 < iVar1) {
              if (self->AM == NULL)
              goto LAB_0745cd1c;
              AchievementManager__Unlock(self->AM,0x9c8,NULL);
            }
            if (self->AM != NULL) {
              iVar1 = AchievementManager__GetPlayerWeaponLevel
                                (self->AM,self->CC,0x13d6,true,true,NULL);
              if (-1 < iVar1) {
                if (self->AM == NULL)
                goto LAB_0745cd1c;
                AchievementManager__Unlock(self->AM,0x9c9,NULL);
              }
              if (self->AM != NULL) {
                iVar1 = AchievementManager__GetPlayerWeaponLevel
                                  (self->AM,self->CC,0x1b6d,true,true,NULL);
                if (-1 < iVar1) {
                  if (self->AM == NULL)
                  goto LAB_0745cd1c;
                  AchievementManager__Unlock(self->AM,0x9ca,NULL);
                }
                if (self->AM != NULL) {
                  iVar1 = AchievementManager__GetPlayerWeaponLevel
                                    (self->AM,self->CC,0x13cb,true,true,NULL);
                  if (-1 < iVar1) {
                    if (self->AM == NULL)
                    goto LAB_0745cd1c;
                    AchievementManager__Unlock(self->AM,0x9cb,NULL);
                  }
                  if (self->AM != NULL) {
                    iVar1 = AchievementManager__GetPlayerWeaponLevel
                                      (self->AM,self->CC,0x13c3,true,true,NULL);
                    if (-1 < iVar1) {
                      if (self->AM == NULL)
                      goto LAB_0745cd1c;
                      AchievementManager__Unlock(self->AM,0x9cc,NULL);
                    }
                    if (self->AM != NULL) {
                      iVar1 = AchievementManager__GetPlayerWeaponLevel
                                        (self->AM,self->CC,0x13ce,true,true,NULL);
                      if (-1 < iVar1) {
                        if (self->AM == NULL)
                        goto LAB_0745cd1c;
                        AchievementManager__Unlock(self->AM,0x9cd,NULL);
                      }
                      if (self->AM != NULL) {
                        iVar1 = AchievementManager__GetPlayerWeaponLevel
                                          (self->AM,self->CC,0x13a2,true,true,NULL);
                        if (-1 < iVar1) {
                          if (self->AM == NULL)
                          goto LAB_0745cd1c;
                          AchievementManager__Unlock(self->AM,0x9ce,NULL);
                        }
                        if (self->AM != NULL) {
                          iVar1 = AchievementManager__GetPlayerWeaponLevel
                                            (self->AM,self->CC,0x13d8,true,true,NULL);
                          if (-1 < iVar1) {
                            if (self->AM == NULL)
                            goto LAB_0745cd1c;
                            AchievementManager__Unlock(self->AM,0x9cf,NULL);
                          }
                          if (self->AM != NULL) {
                            iVar1 = AchievementManager__GetPlayerWeaponLevel
                                              (self->AM,self->CC,0x1b69,true,true,NULL);
                            if (-1 < iVar1) {
                              if (self->AM ==
                                  NULL)
                              goto LAB_0745cd1c;
                              AchievementManager__Unlock(self->AM,0x9d0,NULL);
                            }
                            if (self->AM != NULL)
                            {
                              iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                (self->AM,self->CC,0x13bb,true,true,NULL);
                              if (-1 < iVar1) {
                                if (self->AM ==
                                    NULL)
                                goto LAB_0745cd1c;
                                AchievementManager__Unlock(self->AM,0x9d1,NULL);
                              }
                              if (self->AM !=
                                  NULL) {
                                iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                  (self->AM,self->CC,0x139f,true,true,NULL);
                                if (-1 < iVar1) {
                                  if (self->AM ==
                                      NULL)
                                  goto LAB_0745cd1c;
                                  AchievementManager__Unlock(self->AM,0x9d2,NULL);
                                }
                                if (self->AM !=
                                    NULL) {
                                  iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                    (self->AM,self->CC,0x1399,true,true,NULL)
                                  ;
                                  if (-1 < iVar1) {
                                    if (self->AM ==
                                        NULL)
                                    goto LAB_0745cd1c;
                                    AchievementManager__Unlock(self->AM,0x9d3,NULL);
                                  }
                                  if (self->AM !=
                                      NULL) {
                                    iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                      (self->AM,self->CC,0x13c8,true,true,
                                                       NULL);
                                    if (-1 < iVar1) {
                                      if (self->AM ==
                                          NULL)
                                      goto LAB_0745cd1c;
                                      AchievementManager__Unlock(self->AM,0x9d4,NULL);
                                    }
                                    if (self->AM !=
                                        NULL) {
                                      iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                        (self->AM,self->CC,0x13dd,true,true,
                                                         NULL);
                                      if (-1 < iVar1) {
                                        if (self->AM ==
                                            NULL)
                                        goto LAB_0745cd1c;
                                        AchievementManager__Unlock(self->AM,0x9d5,NULL);
                                      }
                                      if (self->AM !=
                                          NULL) {
                                        iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                          (self->AM,self->CC,0x139c,true,true,
                                                           NULL);
                                        if (-1 < iVar1) {
                                          if (self->AM ==
                                              (VampireSurvivors_Achievements_AchievementManager *)
                                              0x0) goto LAB_0745cd1c;
                                          AchievementManager__Unlock(self->AM,0x9d6,NULL);
                                        }
                                        if (self->AM !=
                                            NULL)
                                        {
                                          iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                            (self->AM,self->CC,0x13de,true,true,
                                                             NULL);
                                          if (-1 < iVar1) {
                                            if (self->AM ==
                                                (VampireSurvivors_Achievements_AchievementManager *)
                                                0x0) goto LAB_0745cd1c;
                                            AchievementManager__Unlock(self->AM,0x9d7,NULL);
                                          }
                                          if (self->AM !=
                                              (VampireSurvivors_Achievements_AchievementManager *)
                                              0x0) {
                                            iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                              (self->AM,self->CC,0x13e0,true,true,
                                                               NULL);
                                            if (iVar1 < 0) {
                                              return;
                                            }
                                            if (self->AM !=
                                                (VampireSurvivors_Achievements_AchievementManager *)
                                                0x0) {
                                              AchievementManager__Unlock(self->AM,0x9d8,NULL)
                                              ;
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
LAB_0745cd1c:
  throw_null();
}
//@@ 0745cd20 Wilson.Data.AchievementManager_40K$$CheckAchievements_Followers
void AchievementManager_40K__CheckAchievements_Followers
               (AchievementManager_40K *self,void *a1)
{
  int iVar1;
  GameManager *self_00;
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != NULL) {
    iVar1 = GameManager__GetFollowerCount
                      (self_00,true,true,true,NULL,NULL,NULL);
    if (iVar1 < 5) {
      if (iVar1 < 2) {
        return;
      }
    }
    else {
      if (self->AM == NULL) goto LAB_0745cdcc;
      AchievementManager__Unlock(self->AM,0xa2a,NULL);
    }
    if (self->AM != NULL) {
      AchievementManager__Unlock(self->AM,0xa2b,NULL);
      return;
    }
  }
LAB_0745cdcc:
  throw_null();
}
//@@ 0745cdd0 Wilson.Data.AchievementManager_40K$$CheckAchievements_Damage
void AchievementManager_40K__CheckAchievements_Damage
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  Equipment *pVVar3;
  CharacterController *pVVar4;
  if ((self->_playerOptions == NULL) ||
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 == NULL)) goto LAB_0745d050;
  if (99 < pVVar2->BurningStatusEffectToDeathGuardEnemiesCount) {
    if (self->AM == NULL) goto LAB_0745d050;
    AchievementManager__Unlock(self->AM,0xa8c,NULL);
  }
  pVVar4 = self->CC;
  if (pVVar4 == NULL) goto LAB_0745d050;
  if (pVVar4->_characterType == 0x139e) {
    if (self->AM == NULL) goto LAB_0745d050;
    pVVar3 = AchievementManager__GetPlayerEquipment(self->AM,pVVar4,0x13c5,false,true,NULL);
    if (pVVar3 == NULL) {
LAB_0745cea4:
      pVVar3 = NULL;
    }
    else {
      if ((byte)pVVar3->klass->field_0x130 < (byte)SpearOfTheFaithfulWeapon_TypeInfo->field_0x130)
      goto LAB_0745cea4;
      if (*(SpearOfTheFaithfulWeapon_c **)
           (*(long *)&pVVar3->klass->field_0xc8 +
            (ulong)(byte)SpearOfTheFaithfulWeapon_TypeInfo->field_0x130 * 8 + -8) !=
          SpearOfTheFaithfulWeapon_TypeInfo) {
        pVVar3 = NULL;
      }
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar3,NULL,NULL);
    if (bVar1) {
      if (pVVar3 == NULL) goto LAB_0745d050;
      if (0x13 < *(int *)&pVVar3[4].m_CachedPtr.m_value) {
        if (self->AM == NULL) goto LAB_0745d050;
        AchievementManager__Unlock(self->AM,0xa8d,NULL);
      }
    }
  }
  pVVar4 = self->CC;
  if (pVVar4 == NULL) goto LAB_0745d050;
  if (pVVar4->_characterType == 0x1391) {
    if (self->AM == NULL) goto LAB_0745d050;
    pVVar3 = AchievementManager__GetPlayerEquipment(self->AM,pVVar4,0x13a9,false,true,NULL);
    if (pVVar3 == NULL) {
LAB_0745cf68:
      pVVar3 = NULL;
    }
    else {
      if ((byte)pVVar3->klass->field_0x130 < (byte)PaskSquishWeapon_TypeInfo->field_0x130)
      goto LAB_0745cf68;
      if (*(PaskSquishWeapon_c **)
           (*(long *)&pVVar3->klass->field_0xc8 +
            (ulong)(byte)PaskSquishWeapon_TypeInfo->field_0x130 * 8 + -8) !=
          PaskSquishWeapon_TypeInfo) {
        pVVar3 = NULL;
      }
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar3,NULL,NULL);
    if (bVar1) {
      if (pVVar3 == NULL) goto LAB_0745d050;
      if (*(char *)((long)&pVVar3[4].klass + 4) != '\0') {
        if (self->AM == NULL) goto LAB_0745d050;
        AchievementManager__Unlock(self->AM,0xa8e,NULL);
      }
    }
  }
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckLifetimeDamageInflicted(self->AM,10000.0,NULL);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0745d050;
      AchievementManager__Unlock(self->AM,0xa8f,NULL);
    }
    if (self->AM != NULL) {
      bVar1 = AchievementManager__CheckDamageInflictedByCharacterLifetime
                        (self->AM,0x1392,10000.0,NULL);
      if (!bVar1) {
        return;
      }
      if (self->AM != NULL) {
        AchievementManager__Unlock(self->AM,0xa90,NULL);
        return;
      }
    }
  }
LAB_0745d050:
  throw_null();
}
//@@ 0745d054 Wilson.Data.AchievementManager_40K$$CheckAchievements_CharacterLevels
void AchievementManager_40K__CheckAchievements_CharacterLevels
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckLevelReached(self->AM,self->CC,10,0,true,NULL);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0745d318;
      AchievementManager__Unlock(self->AM,0xaf0,NULL);
    }
    if (self->AM != NULL) {
      bVar1 = AchievementManager__CheckLevelReached(self->AM,self->CC,100,9,true,NULL);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_0745d318;
        AchievementManager__Unlock(self->AM,0xaf1,NULL);
      }
      if (self->AM != NULL) {
        bVar1 = AchievementManager__CheckLevelReachedOnStage
                          (self->AM,self->CC,0x28,0x138b,0,true,NULL);
        if (bVar1) {
          if (self->AM == NULL)
          goto LAB_0745d318;
          AchievementManager__Unlock(self->AM,0xaf9,NULL);
        }
        if (self->AM != NULL) {
          bVar1 = AchievementManager__CheckLevelReachedOnStage
                            (self->AM,self->CC,0x14,0x138a,0,true,NULL);
          if (bVar1) {
            if (self->AM == NULL)
            goto LAB_0745d318;
            AchievementManager__Unlock(self->AM,0xafa,NULL);
          }
          if (self->AM != NULL) {
            bVar1 = AchievementManager__CheckLevelReachedOnStage
                              (self->AM,self->CC,0x3c,0x138f,0,true,NULL);
            if (bVar1) {
              if (self->AM == NULL)
              goto LAB_0745d318;
              AchievementManager__Unlock(self->AM,0xafd,NULL);
            }
            if (self->AM != NULL) {
              bVar1 = AchievementManager__CheckLevelReachedOnStage
                                (self->AM,self->CC,0x32,0x138c,0,true,NULL);
              if (bVar1) {
                if (self->AM == NULL)
                goto LAB_0745d318;
                AchievementManager__Unlock(self->AM,0xafe,NULL);
              }
              if (self->AM != NULL) {
                bVar1 = AchievementManager__CheckLevelReached
                                  (self->AM,self->CC,0x50,0x1394,true,NULL);
                if (bVar1) {
                  if (self->AM == NULL)
                  goto LAB_0745d318;
                  AchievementManager__Unlock(self->AM,0xb03,NULL);
                }
                if (self->AM != NULL) {
                  bVar1 = AchievementManager__CheckLevelReached
                                    (self->AM,self->CC,0x50,0x1399,true,NULL);
                  if (bVar1) {
                    if (self->AM == NULL)
                    goto LAB_0745d318;
                    AchievementManager__Unlock(self->AM,0xb04,NULL);
                  }
                  if (self->AM != NULL) {
                    bVar1 = AchievementManager__CheckLevelReached
                                      (self->AM,self->CC,0x50,0x1392,true,NULL);
                    if (bVar1) {
                      if (self->AM == NULL)
                      goto LAB_0745d318;
                      AchievementManager__Unlock(self->AM,0xb05,NULL);
                    }
                    if (self->AM != NULL) {
                      bVar1 = AchievementManager__CheckLevelReached
                                        (self->AM,self->CC,0x50,0x1391,true,NULL);
                      if (bVar1) {
                        if (self->AM == NULL)
                        goto LAB_0745d318;
                        AchievementManager__Unlock(self->AM,0xb06,NULL);
                      }
                      if (self->AM != NULL) {
                        bVar1 = AchievementManager__CheckLevelReached
                                          (self->AM,self->CC,0x14,0x1398,true,NULL);
                        if (bVar1) {
                          if (self->AM == NULL)
                          goto LAB_0745d318;
                          AchievementManager__Unlock(self->AM,0xb07,NULL);
                        }
                        if (self->AM != NULL) {
                          bVar1 = AchievementManager__CheckLevelReached
                                            (self->AM,self->CC,0x50,0x1389,true,NULL);
                          if (!bVar1) {
                            return;
                          }
                          if (self->AM != NULL) {
                            AchievementManager__Unlock(self->AM,0x83b,NULL);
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
LAB_0745d318:
  throw_null();
}
//@@ 0745d31c Wilson.Data.AchievementManager_40K$$CheckAchievements_WeaponLevels
void AchievementManager_40K__CheckAchievements_WeaponLevels
               (AchievementManager_40K *self,void *a1)
{
  int iVar1;
  PlayerOptionsData *pVVar2;
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    if (pVVar2->SelectedStage == 0x138c) {
      if (self->AM == NULL) goto LAB_0745d584;
      iVar1 = AchievementManager__GetPlayerWeaponLevel
                        (self->AM,self->CC,0x1b59,true,true,NULL);
      if (4 < iVar1) {
        if (self->AM == NULL) goto LAB_0745d584;
        iVar1 = AchievementManager__GetPlayerWeaponLevel
                          (self->AM,self->CC,0x1b61,true,true,NULL);
        if (4 < iVar1) {
          if (self->AM == NULL)
          goto LAB_0745d584;
          AchievementManager__Unlock(self->AM,0xb54,NULL);
        }
      }
    }
    if (self->AM != NULL) {
      iVar1 = AchievementManager__GetPlayerWeaponLevel(self->AM,self->CC,5000,true,true,NULL)
      ;
      if (3 < iVar1) {
        if (self->AM == NULL) goto LAB_0745d584;
        AchievementManager__Unlock(self->AM,0xb55,NULL);
      }
      if (self->AM != NULL) {
        iVar1 = AchievementManager__GetPlayerWeaponLevel
                          (self->AM,self->CC,0x1b5d,true,true,NULL);
        if (4 < iVar1) {
          if (self->AM == NULL)
          goto LAB_0745d584;
          iVar1 = AchievementManager__GetPlayerWeaponLevel
                            (self->AM,self->CC,0x1b5c,true,true,NULL);
          if (4 < iVar1) {
            if (self->AM == NULL)
            goto LAB_0745d584;
            AchievementManager__Unlock(self->AM,0xb56,NULL);
          }
        }
        if (self->AM != NULL) {
          iVar1 = AchievementManager__GetPlayerWeaponLevel
                            (self->AM,self->CC,0x1b6a,true,true,NULL);
          if (5 < iVar1) {
            if (self->AM == NULL)
            goto LAB_0745d584;
            AchievementManager__Unlock(self->AM,0xb57,NULL);
          }
          if (self->AM != NULL) {
            iVar1 = AchievementManager__GetPlayerWeaponLevel
                              (self->AM,self->CC,0x138c,true,true,NULL);
            if (5 < iVar1) {
              if (self->AM == NULL)
              goto LAB_0745d584;
              AchievementManager__Unlock(self->AM,0xb58,NULL);
            }
            if (self->AM != NULL) {
              iVar1 = AchievementManager__GetPlayerWeaponLevel
                                (self->AM,self->CC,0x1397,true,true,NULL);
              if (7 < iVar1) {
                if (self->AM == NULL)
                goto LAB_0745d584;
                AchievementManager__Unlock(self->AM,0xb59,NULL);
              }
              if (self->AM != NULL) {
                iVar1 = AchievementManager__GetPlayerWeaponLevel
                                  (self->AM,self->CC,0x1b6f,true,true,NULL);
                if (8 < iVar1) {
                  if (self->AM == NULL)
                  goto LAB_0745d584;
                  AchievementManager__Unlock(self->AM,0xb5a,NULL);
                }
                if (self->AM != NULL) {
                  iVar1 = AchievementManager__GetPlayerWeaponLevel
                                    (self->AM,self->CC,0x1b5e,true,true,NULL);
                  if (iVar1 < 5) {
                    return;
                  }
                  if (self->AM != NULL) {
                    AchievementManager__Unlock(self->AM,0xb5b,NULL);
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
LAB_0745d584:
  throw_null();
}
//@@ 0745d588 Wilson.Data.AchievementManager_40K$$CheckAchievements_Rescues
void AchievementManager_40K__CheckAchievements_Rescues
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions == NULL) ||
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 == NULL)) ||
     (pVVar2->OpenedCoffins == NULL)) goto LAB_0745d720;
  if (0 < pVVar2->OpenedCoffins->_size) {
    if (self->AM == NULL) goto LAB_0745d720;
    AchievementManager__Unlock(self->AM,3000,NULL);
    if (self->AM == NULL) goto LAB_0745d720;
    AchievementManager__Unlock(self->AM,0xbb9,NULL);
  }
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x1396,NULL);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0745d720;
      AchievementManager__Unlock(self->AM,0xbba,NULL);
    }
    if (self->AM != NULL) {
      bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x139c,NULL);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_0745d720;
        AchievementManager__Unlock(self->AM,0xbbb,NULL);
      }
      if (self->AM != NULL) {
        bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x1390,NULL);
        if (bVar1) {
          if (self->AM == NULL)
          goto LAB_0745d720;
          AchievementManager__Unlock(self->AM,0xbbc,NULL);
        }
        if (self->AM != NULL) {
          bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x1393,NULL);
          if (bVar1) {
            if (self->AM == NULL)
            goto LAB_0745d720;
            AchievementManager__Unlock(self->AM,0xbbd,NULL);
          }
          if (self->AM != NULL) {
            bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x13a0,NULL);
            if (bVar1) {
              if (self->AM == NULL)
              goto LAB_0745d720;
              AchievementManager__Unlock(self->AM,0xbbe,NULL);
            }
            if (self->AM != NULL) {
              bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x138b,NULL);
              if (!bVar1) {
                return;
              }
              if (self->AM != NULL) {
                AchievementManager__Unlock(self->AM,0xbbf,NULL);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0745d720:
  throw_null();
}
//@@ 0745d724 Wilson.Data.AchievementManager_40K$$CheckAchievements_Surviving
void AchievementManager_40K__CheckAchievements_Surviving
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  CharacterWeaponsManager *pVVar2;
  List_VampireSurvivors_Objects_Equipment *pLVar3;
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckSurvivalTime(self->AM,self->CC,1200.0,0,true,NULL);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0745dd5c;
      AchievementManager__Unlock(self->AM,0xc1c,NULL);
    }
    if (self->AM != NULL) {
      bVar1 = AchievementManager__CheckSurvivalTime(self->AM,self->CC,600.0,0,true,NULL);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_0745dd5c;
        AchievementManager__Unlock(self->AM,0xc1d,NULL);
      }
      if (self->AM != NULL) {
        bVar1 = AchievementManager__CheckSurvivalTime(self->AM,self->CC,60.0,0,true,NULL);
        if (bVar1) {
          if (self->AM == NULL)
          goto LAB_0745dd5c;
          AchievementManager__Unlock(self->AM,0xc1e,NULL);
        }
        if (self->AM != NULL) {
          bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                            (self->AM,self->CC,900.0,0x138b,0x1399,true,NULL);
          if (bVar1) {
            if (self->AM == NULL)
            goto LAB_0745dd5c;
            AchievementManager__Unlock(self->AM,0xc1f,NULL);
          }
          if (self->AM != NULL) {
            bVar1 = AchievementManager__CheckSurvivalTime
                              (self->AM,self->CC,300.0,0x138a,true,NULL);
            if (bVar1) {
              if (self->AM == NULL)
              goto LAB_0745dd5c;
              AchievementManager__Unlock(self->AM,0xc20,NULL);
            }
            if (self->AM != NULL) {
              bVar1 = AchievementManager__CheckSurvivalTime
                                (self->AM,self->CC,600.0,0x138f,true,NULL);
              if (bVar1) {
                if (self->AM == NULL)
                goto LAB_0745dd5c;
                AchievementManager__Unlock(self->AM,0xc21,NULL);
              }
              if (self->AM != NULL) {
                bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                                  (self->AM,self->CC,900.0,0x138c,0x1396,true,NULL);
                if (bVar1) {
                  if (self->AM == NULL)
                  goto LAB_0745dd5c;
                  AchievementManager__Unlock(self->AM,0xc22,NULL);
                }
                if (self->AM != NULL) {
                  bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                                    (self->AM,self->CC,60.0,0x138b,0,true,NULL);
                  if (bVar1) {
                    if (self->AM == NULL)
                    goto LAB_0745dd5c;
                    AchievementManager__Unlock(self->AM,0xc23,NULL);
                  }
                  if (self->AM != NULL) {
                    bVar1 = AchievementManager__CheckSurvivalTime
                                      (self->AM,self->CC,900.0,0x139c,true,NULL);
                    if (bVar1) {
                      if (self->AM == NULL)
                      goto LAB_0745dd5c;
                      AchievementManager__Unlock(self->AM,0xc25,NULL);
                    }
                    if (self->AM != NULL) {
                      bVar1 = AchievementManager__CheckSurvivalTime
                                        (self->AM,self->CC,900.0,0x1390,true,NULL);
                      if (bVar1) {
                        if (self->AM == NULL)
                        goto LAB_0745dd5c;
                        AchievementManager__Unlock(self->AM,0xc26,NULL);
                      }
                      if (self->AM != NULL) {
                        bVar1 = AchievementManager__CheckSurvivalTime
                                          (self->AM,self->CC,900.0,0x13a1,true,NULL);
                        if (bVar1) {
                          if (self->AM == NULL)
                          goto LAB_0745dd5c;
                          AchievementManager__Unlock(self->AM,0xc27,NULL);
                        }
                        if (self->AM != NULL) {
                          bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                                            (self->AM,self->CC,60.0,0x138c,0,true,NULL);
                          if (bVar1) {
                            if (self->AM == NULL)
                            goto LAB_0745dd5c;
                            AchievementManager__Unlock(self->AM,0xc28,NULL);
                          }
                          if (self->AM != NULL) {
                            bVar1 = AchievementManager__CheckSurvivalTime
                                              (self->AM,self->CC,300.0,0x1394,true,NULL);
                            if (bVar1) {
                              if (self->AM ==
                                  NULL)
                              goto LAB_0745dd5c;
                              AchievementManager__Unlock(self->AM,0xc29,NULL);
                            }
                            if (self->AM != NULL)
                            {
                              bVar1 = AchievementManager__CheckSurvivalTime
                                                (self->AM,self->CC,600.0,0x1392,true,NULL);
                              if (bVar1) {
                                if (self->AM ==
                                    NULL)
                                goto LAB_0745dd5c;
                                AchievementManager__Unlock(self->AM,0xc2a,NULL);
                              }
                              if (self->AM !=
                                  NULL) {
                                bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                                                  (self->AM,self->CC,60.0,0x138b,0,true,NULL)
                                ;
                                if (bVar1) {
                                  if (self->AM ==
                                      NULL)
                                  goto LAB_0745dd5c;
                                  AchievementManager__Unlock(self->AM,0xc2b,NULL);
                                }
                                if (self->AM !=
                                    NULL) {
                                  bVar1 = AchievementManager__CheckSurvivalTime
                                                    (self->AM,self->CC,300.0,0,true,NULL);
                                  if (bVar1) {
                                    if (((self->CC ==
                                          (CharacterController *
                                          )0x0) ||
                                        (pVVar2 = self->CC->_weaponsManager,
                                        pVVar2 == (CharacterWeaponsManager
                                                   *)0x0)) ||
                                       (pLVar3 = pVVar2->ActiveEquipment,
                                       pLVar3 == NULL))
                                    goto LAB_0745dd5c;
                                    if (pLVar3->_size == 1) {
                                      if (self->AM ==
                                          NULL)
                                      goto LAB_0745dd5c;
                                      AchievementManager__Unlock(self->AM,0xc2c,NULL);
                                    }
                                  }
                                  if (self->AM !=
                                      NULL) {
                                    bVar1 = AchievementManager__CheckSurvivalTime
                                                      (self->AM,self->CC,600.0,0,true,NULL);
                                    if (bVar1) {
                                      if (((self->CC ==
                                            (CharacterController
                                             *)0x0) ||
                                          (pVVar2 = self->CC->_weaponsManager,
                                          pVVar2 == (
                                                  CharacterWeaponsManager *
                                                  )0x0)) ||
                                         (pLVar3 = pVVar2->ActiveEquipment,
                                         pLVar3 == NULL))
                                      goto LAB_0745dd5c;
                                      if (pLVar3->_size == 1) {
                                        if (self->AM ==
                                            NULL)
                                        goto LAB_0745dd5c;
                                        AchievementManager__Unlock(self->AM,0xc2d,NULL);
                                      }
                                    }
                                    if (self->AM !=
                                        NULL) {
                                      bVar1 = AchievementManager__CheckSurvivalTime
                                                        (self->AM,self->CC,900.0,0,true,NULL)
                                      ;
                                      if (bVar1) {
                                        if (((self->CC ==
                                              (CharacterController
                                               *)0x0) ||
                                            (pVVar2 = self->CC->_weaponsManager,
                                            pVVar2 == (
                                                  CharacterWeaponsManager *
                                                  )0x0)) ||
                                           (pLVar3 = pVVar2->ActiveEquipment,
                                           pLVar3 == NULL)
                                           ) goto LAB_0745dd5c;
                                        if (pLVar3->_size == 1) {
                                          if (self->AM ==
                                              (VampireSurvivors_Achievements_AchievementManager *)
                                              0x0) goto LAB_0745dd5c;
                                          AchievementManager__Unlock(self->AM,0xc2e,NULL);
                                        }
                                      }
                                      if (self->AM !=
                                          NULL) {
                                        bVar1 = AchievementManager__CheckSurvivalTime
                                                          (self->AM,self->CC,1200.0,0,true,
                                                           NULL);
                                        if (bVar1) {
                                          if (((self->CC ==
                                                (CharacterController
                                                 *)0x0) ||
                                              (pVVar2 = self->CC->_weaponsManager,
                                              pVVar2 == (
                                                  CharacterWeaponsManager *
                                                  )0x0)) ||
                                             (pLVar3 = pVVar2->ActiveEquipment,
                                             pLVar3 == (List_VampireSurvivors_Objects_Equipment *)
                                                       0x0)) goto LAB_0745dd5c;
                                          if (pLVar3->_size == 1) {
                                            if (self->AM ==
                                                (VampireSurvivors_Achievements_AchievementManager *)
                                                0x0) goto LAB_0745dd5c;
                                            AchievementManager__Unlock(self->AM,0xc2f,NULL);
                                          }
                                        }
                                        if (self->AM !=
                                            NULL)
                                        {
                                          bVar1 = AchievementManager__CheckSurvivalTime
                                                            (self->AM,self->CC,1500.0,0,true,
                                                             NULL);
                                          if (bVar1) {
                                            if (((self->CC ==
                                                  (
                                                  CharacterController
                                                  *)0x0) ||
                                                (pVVar2 = self->CC->_weaponsManager,
                                                pVVar2 == (
                                                  CharacterWeaponsManager *
                                                  )0x0)) ||
                                               (pLVar3 = pVVar2->ActiveEquipment,
                                               pLVar3 == (List_VampireSurvivors_Objects_Equipment *)
                                                         0x0)) goto LAB_0745dd5c;
                                            if (pLVar3->_size == 1) {
                                              if (self->AM ==
                                                  (VampireSurvivors_Achievements_AchievementManager
                                                   *)0x0) goto LAB_0745dd5c;
                                              AchievementManager__Unlock(self->AM,0xc30,NULL)
                                              ;
                                            }
                                          }
                                          if (self->AM !=
                                              (VampireSurvivors_Achievements_AchievementManager *)
                                              0x0) {
                                            bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                                                              (self->AM,self->CC,900.0,0x138e,0,true
                                                               ,NULL);
                                            if (bVar1) {
                                              if (self->AM ==
                                                  (VampireSurvivors_Achievements_AchievementManager
                                                   *)0x0) goto LAB_0745dd5c;
                                              AchievementManager__Unlock(self->AM,0xc31,NULL)
                                              ;
                                            }
                                            if (self->AM !=
                                                (VampireSurvivors_Achievements_AchievementManager *)
                                                0x0) {
                                              bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                                                                (self->AM,self->CC,900.0,0x1389,0,
                                                                 true,NULL);
                                              if (!bVar1) {
                                                return;
                                              }
                                              if (self->AM !=
                                                  (VampireSurvivors_Achievements_AchievementManager
                                                   *)0x0) {
                                                AchievementManager__Unlock
                                                          (self->AM,0x83a,NULL);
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
LAB_0745dd5c:
  throw_null();
}
//@@ 0745dd60 Wilson.Data.AchievementManager_40K$$CheckAchievements_Health
void AchievementManager_40K__CheckAchievements_Health
               (AchievementManager_40K *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  GameManager *pVVar2;
  Stage *pVVar3;
  Stages_BackgroundManager *pVVar4;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    if (250.0 <= pVVar1->LifetimeDamage) {
      if (self->AM == NULL) goto LAB_0745dea4;
      AchievementManager__Unlock(self->AM,0xc80,NULL);
    }
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != NULL) &&
       (pVVar3 = pVVar2->_stage, pVVar3 != NULL)) {
      pVVar4 = pVVar3->_fancyBg;
      if (pVVar4 != NULL) {
        if (((((byte)Background_ImperialShipyard_TypeInfo->field_0x130 <=
               (byte)pVVar4->klass->field_0x130) &&
             (*(Stages_Background_ImperialShipyard_c **)
               (*(long *)&pVVar4->klass->field_0xc8 +
                (ulong)(byte)Background_ImperialShipyard_TypeInfo->field_0x130 * 8 + -8) ==
              Background_ImperialShipyard_TypeInfo)) &&
            (*(char *)((long)&pVVar4[1]._mainCamera + 1) == '\0')) &&
           (*(char *)((long)&pVVar4[1]._mainCamera + 2) != '\0')) {
          if (self->AM == NULL)
          goto LAB_0745dea4;
          AchievementManager__Unlock(self->AM,0xc81,NULL);
        }
      }
      if ((self->_playerOptions != NULL) &&
         (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar1 != NULL)) {
        if (pVVar1->LifetimeHealHyper < 1000.0) {
          return;
        }
        if (self->AM != NULL) {
          AchievementManager__Unlock(self->AM,0xc82,NULL);
          return;
        }
      }
    }
  }
LAB_0745dea4:
  throw_null();
}
//@@ 0745dea8 Wilson.Data.AchievementManager_40K$$CheckAchievements_Misc
void AchievementManager_40K__CheckAchievements_Misc
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->UnlockedHypers != NULL)) {
    if (0 < pVVar2->UnlockedHypers->_size) {
      if (self->AM == NULL) goto LAB_0745df64;
      AchievementManager__Unlock(self->AM,0xce4,NULL);
    }
    if (self->AM != NULL) {
      bVar1 = AchievementManager__CheckCollectedWeapons
                        (self->AM,self->_standardEvolutionsAndUnions,NULL);
      if (!bVar1) {
        return;
      }
      if (self->AM != NULL) {
        AchievementManager__Unlock(self->AM,0xce5,NULL);
        if (self->AM != NULL) {
          AchievementManager__Unlock(self->AM,0xce7,NULL);
          return;
        }
      }
    }
  }
LAB_0745df64:
  throw_null();
}
//@@ 0745df68 Wilson.Data.AchievementManager_40K$$CheckAchievements_StageCompletion
void AchievementManager_40K__CheckAchievements_StageCompletion
               (AchievementManager_40K *self,void *a1)
{
  if (self->AM != NULL) {
    AchievementManager__CheckAchievement_StageCompletion(self->AM,0xd48,0x138a,self->CC,NULL)
    ;
    if (self->AM != NULL) {
      AchievementManager__CheckAchievement_StageCompletion
                (self->AM,0xd49,0x138b,self->CC,NULL);
      if (self->AM != NULL) {
        AchievementManager__CheckAchievement_StageCompletion
                  (self->AM,0xd4a,0x138c,self->CC,NULL);
        if (self->AM != NULL) {
          AchievementManager__CheckAchievement_StageCompletion
                    (self->AM,0xd4b,0x138f,self->CC,NULL);
          if (self->AM != NULL) {
            AchievementManager__CheckAchievement_StageCompletion
                      (self->AM,0xd4c,0x138d,self->CC,NULL);
            if (self->AM != NULL) {
              AchievementManager__CheckAchievement_StageCompletion
                        (self->AM,0xd4d,0x1389,self->CC,NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0745e020 Wilson.Data.AchievementManager_40K$$CheckAchievements_ArcanaRelated
void AchievementManager_40K__CheckAchievements_ArcanaRelated
               (AchievementManager_40K *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions == NULL) ||
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 == NULL)) ||
     (pVVar2->CollectedItems == NULL)) goto LAB_0745e38c;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x13fa,
                     _MI_List_ItemType__Contains__);
  if (!bVar1) {
    return;
  }
  if (self->AM == NULL) goto LAB_0745e38c;
  AchievementManager__Unlock(self->AM,0x8a1,NULL);
  if ((self->_playerOptions == NULL) ||
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 == NULL)) goto LAB_0745e38c;
  if (1000.0 <= pVVar2->RunCoins) {
    if (self->AM == NULL) goto LAB_0745e38c;
    AchievementManager__Unlock(self->AM,0x89e,NULL);
  }
  if (((self->_playerOptions == NULL) ||
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 == NULL)) ||
     (pVVar2->CollectedItems == NULL)) goto LAB_0745e38c;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x13fa,
                     _MI_List_ItemType__Contains__);
  if (bVar1) {
    if (self->AM == NULL) goto LAB_0745e38c;
    AchievementManager__Unlock(self->AM,0x8a0,NULL);
  }
  if ((self->_playerOptions == NULL) ||
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 == NULL)) goto LAB_0745e38c;
  if (0x2693 < pVVar2->RunEnemies) {
    if (self->AM == NULL) goto LAB_0745e38c;
    AchievementManager__Unlock(self->AM,0x8ff,NULL);
  }
  if (((self->_playerOptions == NULL) ||
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 == NULL)) ||
     (pVVar2->RunBossesTypes == NULL)) goto LAB_0745e38c;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar2->RunBossesTypes,0x1458,
                     _MI_List_EnemyType__Contains__);
  if (bVar1) {
    if (self->AM == NULL) goto LAB_0745e38c;
    AchievementManager__Unlock(self->AM,0x904,NULL);
  }
  if (((self->_playerOptions == NULL) ||
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 == NULL)) ||
     (pVVar2->RunBossesTypes == NULL)) goto LAB_0745e38c;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar2->RunBossesTypes,0x1395,
                     _MI_List_EnemyType__Contains__);
  if (bVar1) {
LAB_0745e220:
    if (self->CC == NULL)
    goto LAB_0745e38c;
    if (self->CC->_level < 0x15) {
      if (self->AM == NULL) goto LAB_0745e38c;
      AchievementManager__Unlock(self->AM,0x90a,NULL);
    }
  }
  else {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (pVVar2->RunBossesTypes == NULL)) goto LAB_0745e38c;
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->RunBossesTypes,0x13cf,
                       _MI_List_EnemyType__Contains__);
    if (bVar1) goto LAB_0745e220;
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (pVVar2->RunBossesTypes == NULL)) goto LAB_0745e38c;
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->RunBossesTypes,0x145e,
                       _MI_List_EnemyType__Contains__);
    if (bVar1) goto LAB_0745e220;
  }
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckLevelReached(self->AM,self->CC,0x32,0x138a,true,NULL);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0745e38c;
      AchievementManager__Unlock(self->AM,0xaf5,NULL);
    }
    if (self->AM != NULL) {
      bVar1 = AchievementManager__CheckLevelReached(self->AM,self->CC,0x32,0x139e,true,NULL);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_0745e38c;
        AchievementManager__Unlock(self->AM,0xaf6,NULL);
      }
      if (self->AM != NULL) {
        bVar1 = AchievementManager__CheckLevelReached
                          (self->AM,self->CC,0x32,0x1391,true,NULL);
        if (bVar1) {
          if (self->AM == NULL)
          goto LAB_0745e38c;
          AchievementManager__Unlock(self->AM,0xaf7,NULL);
        }
        if (self->AM != NULL) {
          bVar1 = AchievementManager__CheckLevelReached
                            (self->AM,self->CC,0x32,5000,true,NULL);
          if (bVar1) {
            if (self->AM == NULL)
            goto LAB_0745e38c;
            AchievementManager__Unlock(self->AM,0xafc,NULL);
          }
          if (self->AM != NULL) {
            bVar1 = AchievementManager__CheckLevelReached
                              (self->AM,self->CC,0x32,0x138b,true,NULL);
            if (bVar1) {
              if (self->AM == NULL)
              goto LAB_0745e38c;
              AchievementManager__Unlock(self->AM,0xb02,NULL);
            }
            if (self->AM != NULL) {
              AchievementManager__CheckAchievement_Arcanas_All(self->AM,0x8b3,1,NULL);
              return;
            }
          }
        }
      }
    }
  }
LAB_0745e38c:
  throw_null();
}
//@@ 0745e390 Wilson.Data.AchievementManager_40K$$CheckSecrets
void AchievementManager_40K__CheckSecrets
               (AchievementManager_40K *self,
               CharacterController *currentCharacter,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,void *a3)
{
  uint uVar1;
  bool bVar2;
  PlayerOptionsData *pVVar3;
  System_Collections_Generic_List_T_ *pSVar4;
  GameManager *pVVar5;
  void *pvVar6;
  long lVar7;
  VampireSurvivors_Achievements_AchievementManager **ppVVar8;
  PlayerOptions **ppVVar9;
  VampireSurvivors_Achievements_AchievementManager *pVVar10;
  ppVVar8 = &self->AM;
  *ppVVar8 = achievementManager;
  self->CC = currentCharacter;
  pVVar5 = GM_TypeInfo->statics->Core;
  if (pVVar5 != NULL) {
    ppVVar9 = &self->_playerOptions;
    *ppVVar9 = pVVar5->_playerOptions;
    if (((*ppVVar9 != NULL) &&
        (pVVar3 = PlayerOptions__get_Config(*ppVVar9,NULL),
        pVVar3 != NULL)) &&
       (pVVar3->UnlockedCharacters != NULL)) {
      bVar2 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar3->UnlockedCharacters,0x139f,
                         _MI_List_CharacterType__Contains__);
      if (bVar2) {
        if (*ppVVar8 == NULL) goto LAB_0745e7dc;
        AchievementManager__UnlockSecret(*ppVVar8,5000,NULL);
      }
      if (*ppVVar8 != NULL) {
        bVar2 = AchievementManager__CheckAllItemsCollected
                          (*ppVVar8,self->_daedalosusRelays,NULL);
        if (bVar2) {
          if (*ppVVar8 == NULL)
          goto LAB_0745e7dc;
          AchievementManager__UnlockSecret(*ppVVar8,0x138a,NULL);
        }
        if (*ppVVar8 != NULL) {
          bVar2 = AchievementManager__CheckUnlockedCharacters
                            (*ppVVar8,self->_standardCharacters,NULL);
          if (bVar2) {
            if (*ppVVar8 == NULL)
            goto LAB_0745e7dc;
            AchievementManager__UnlockSecret(*ppVVar8,0x1389,NULL);
          }
          if (*ppVVar8 != NULL) {
            bVar2 = AchievementManager__CheckStageComplete(*ppVVar8,NULL);
            if (bVar2) {
              pVVar10 = *ppVVar8;
              pSVar4 = (System_Collections_Generic_List_T_ *)
                       object_new(_List_CharacterType__TypeInfo);
              List_Int32Enum____ctor(pSVar4,_MI_List_CharacterType___ctor__);
              lVar7 = _MI_List_CharacterType__Add__;
              if (pSVar4 == NULL) goto LAB_0745e7dc;
              pvVar6 = pSVar4[2]._syncRoot;
              *(int *)((long)&pSVar4[3]._syncRoot + 4) =
                   *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
              if (pvVar6 == NULL) goto LAB_0745e7dc;
              uVar1 = *(uint *)&pSVar4[3]._syncRoot;
              if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
                *(uint *)&pSVar4[3]._syncRoot = uVar1 + 1;
                *(undefined4 *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = 0x1399;
                *(int *)((long)&pSVar4[3]._syncRoot + 4) =
                     *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
              }
              else {
                List_Int32Enum___AddWithResize
                          (pSVar4,0x1399,
                           *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
                lVar7 = _MI_List_CharacterType__Add__;
                pvVar6 = pSVar4[2]._syncRoot;
                *(int *)((long)&pSVar4[3]._syncRoot + 4) =
                     *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
                if (pvVar6 == NULL) goto LAB_0745e7dc;
              }
              uVar1 = *(uint *)&pSVar4[3]._syncRoot;
              if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
                *(uint *)&pSVar4[3]._syncRoot = uVar1 + 1;
                *(undefined4 *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = 0x139c;
              }
              else {
                List_Int32Enum___AddWithResize
                          (pSVar4,0x139c,
                           *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
              }
              if (pVVar10 == NULL)
              goto LAB_0745e7dc;
              bVar2 = AchievementManager__CheckRetinue(pVVar10,pSVar4,NULL);
              if (bVar2) {
                if (*ppVVar8 == NULL)
                goto LAB_0745e7dc;
                AchievementManager__UnlockSecret(*ppVVar8,0x138b,NULL);
              }
            }
            if (((*ppVVar9 != NULL) &&
                (pVVar3 = PlayerOptions__get_Config(*ppVVar9,NULL),
                pVVar3 != NULL)) &&
               (pVVar3->RunBossesTypes != NULL)) {
              bVar2 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,0x1458
                                 ,_MI_List_EnemyType__Contains__);
              if (bVar2) {
                if ((*ppVVar9 == NULL) ||
                   (pVVar3 = PlayerOptions__get_Config(*ppVVar9,NULL),
                   pVVar3 == NULL)) goto LAB_0745e7dc;
                if (pVVar3->SelectedStage == 0x1390) {
                  if (*ppVVar8 == NULL)
                  goto LAB_0745e7dc;
                  AchievementManager__UnlockSecret(*ppVVar8,0x138c,NULL);
                }
              }
              if (*ppVVar8 != NULL) {
                bVar2 = AchievementManager__CheckStageComplete(*ppVVar8,NULL);
                if (!bVar2) {
                  return;
                }
                pVVar10 = *ppVVar8;
                pSVar4 = (System_Collections_Generic_List_T_ *)
                         object_new(_List_CharacterType__TypeInfo);
                List_Int32Enum____ctor(pSVar4,_MI_List_CharacterType___ctor__);
                lVar7 = _MI_List_CharacterType__Add__;
                if (pSVar4 != NULL) {
                  pvVar6 = pSVar4[2]._syncRoot;
                  *(int *)((long)&pSVar4[3]._syncRoot + 4) =
                       *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
                  if (pvVar6 != NULL) {
                    uVar1 = *(uint *)&pSVar4[3]._syncRoot;
                    if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
                      *(uint *)&pSVar4[3]._syncRoot = uVar1 + 1;
                      *(undefined4 *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = 0x13a0;
                      *(int *)((long)&pSVar4[3]._syncRoot + 4) =
                           *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
                    }
                    else {
                      List_Int32Enum___AddWithResize
                                (pSVar4,0x13a0,
                                 *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
                      lVar7 = _MI_List_CharacterType__Add__;
                      pvVar6 = pSVar4[2]._syncRoot;
                      *(int *)((long)&pSVar4[3]._syncRoot + 4) =
                           *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
                      if (pvVar6 == NULL) goto LAB_0745e7dc;
                    }
                    uVar1 = *(uint *)&pSVar4[3]._syncRoot;
                    if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
                      *(uint *)&pSVar4[3]._syncRoot = uVar1 + 1;
                      *(undefined4 *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = 0x139a;
                    }
                    else {
                      List_Int32Enum___AddWithResize
                                (pSVar4,0x139a,
                                 *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
                    }
                    if (pVVar10 != NULL) {
                      bVar2 = AchievementManager__CheckRetinue(pVVar10,pSVar4,NULL);
                      if (!bVar2) {
                        return;
                      }
                      if (*ppVVar8 != NULL) {
                        AchievementManager__UnlockSecret(*ppVVar8,0x138d,NULL);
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
LAB_0745e7dc:
  throw_null();
}
//@@ 0745f91c Wilson.Data.AchievementManager_AOS$$CheckAchievements
void AchievementManager_AOS__CheckAchievements
               (AchievementManager_AOS *self,
               CharacterController *currentCharacter,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,void *a3)
{
  void *a1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  void *a1_05;
  void *a1_06;
  void *a1_07;
  void *a1_08;
  void *a1_09;
  void *a1_10;
  void *a1_11;
  void *a1_12;
  void *a1_13;
  GameManager *pVVar1;
  self->AM = achievementManager;
  self->CC = currentCharacter;
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    self->_playerOptions = pVVar1->_playerOptions;
    AchievementManager_AOS__CheckAchievements_Damage(self,a1);
    AchievementManager_AOS__CheckAchievements_Merchants(self,a1_00);
    AchievementManager_AOS__CheckAchievements_Collect(self,a1_01);
    AchievementManager_AOS__CheckAchievements_StageCompletion(self,a1_02);
    AchievementManager_AOS__CheckAchievements_DefeatEnemies(self,a1_03);
    AchievementManager_AOS__CheckAchievements_EncounterEntities(self,a1_04);
    AchievementManager_AOS__CheckAchievements_EvolveWeapons(self,a1_05);
    AchievementManager_AOS__CheckAchievements_Followers(self,a1_06);
    AchievementManager_AOS__CheckAchievements_CharacterLevels(self,a1_07);
    AchievementManager_AOS__CheckAchievements_WeaponLevels(self,a1_08);
    AchievementManager_AOS__CheckAchievements_Rescues(self,a1_09);
    AchievementManager_AOS__CheckAchievements_Survive(self,a1_10);
    AchievementManager_AOS__CheckAchievements_Health(self,a1_11);
    AchievementManager_AOS__CheckAchievements_Unlocks(self,a1_12);
    AchievementManager_AOS__CheckAchievements_ArcanaRelated(self,a1_13);
    return;
  }
  throw_null();
}
//@@ 0745fa24 Wilson.Data.AchievementManager_AOS$$CheckAchievements_Damage
void AchievementManager_AOS__CheckAchievements_Damage
               (AchievementManager_AOS *self,void *a1)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  Equipment *x;
  CharacterController *character;
  if (self->AM == NULL) goto LAB_0745fc6c;
  iVar2 = AchievementManager__GetStatusEffectCount(self->AM,8,NULL);
  if (99 < iVar2) {
    if (self->AM == NULL) goto LAB_0745fc6c;
    AchievementManager__Unlock(self->AM,5000,NULL);
  }
  if ((self->_playerOptions == NULL) ||
     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar3 == NULL)) goto LAB_0745fc6c;
  if (99 < pVVar3->PoisonedEnemiesWithMalenethCount) {
    if (self->AM == NULL) goto LAB_0745fc6c;
    AchievementManager__Unlock(self->AM,0x1389,NULL);
  }
  if (self->AM == NULL) goto LAB_0745fc6c;
  iVar2 = AchievementManager__GetStatusEffectCount(self->AM,0xd,NULL);
  if (99 < iVar2) {
    if (self->AM == NULL) goto LAB_0745fc6c;
    AchievementManager__Unlock(self->AM,0x138a,NULL);
  }
  if (self->AM == NULL) goto LAB_0745fc6c;
  bVar1 = AchievementManager__CheckLifetimeDamageInflicted(self->AM,10000.0,NULL);
  if (bVar1) {
    if (self->AM == NULL) goto LAB_0745fc6c;
    AchievementManager__Unlock(self->AM,0x138b,NULL);
  }
  if (self->AM == NULL) goto LAB_0745fc6c;
  bVar1 = AchievementManager__CheckRetaliatoryDamageInflictedByCharacterLifetime
                    (self->AM,0x1407,10000.0,NULL);
  if (bVar1) {
    if (self->AM == NULL) goto LAB_0745fc6c;
    AchievementManager__Unlock(self->AM,0x138c,NULL);
  }
  character = self->CC;
  if (character == NULL)
  goto LAB_0745fc6c;
  if (character->_characterType == 0x1404) {
    if (self->AM == NULL) goto LAB_0745fc6c;
    x = AchievementManager__GetPlayerEquipment(self->AM,character,0x17b1,false,true,NULL);
    if (x == NULL) {
LAB_0745fbb0:
      x = NULL;
    }
    else {
      if ((byte)x->klass->field_0x130 < (byte)RopeAndGrapnelWeapon_TypeInfo->field_0x130)
      goto LAB_0745fbb0;
      if (*(RopeAndGrapnelWeapon_c **)
           (*(long *)&x->klass->field_0xc8 +
            (ulong)(byte)RopeAndGrapnelWeapon_TypeInfo->field_0x130 * 8 + -8) !=
          RopeAndGrapnelWeapon_TypeInfo) {
        x = NULL;
      }
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar1) {
      if (x == NULL) goto LAB_0745fc6c;
      if (99 < *(int *)&x[4]._dataManager) {
        if (self->AM == NULL) goto LAB_0745fc6c;
        AchievementManager__Unlock(self->AM,0x138d,NULL);
      }
    }
  }
  if ((self->_playerOptions != NULL) &&
     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar3 != NULL)) {
    if (pVVar3->BattleShockedEnemiesWithYndrastaCount < 1000) {
      return;
    }
    if (self->AM != NULL) {
      AchievementManager__Unlock(self->AM,0x138e,NULL);
      return;
    }
  }
LAB_0745fc6c:
  throw_null();
}
//@@ 0745fc70 Wilson.Data.AchievementManager_AOS$$CheckAchievements_Merchants
void AchievementManager_AOS__CheckAchievements_Merchants
               (AchievementManager_AOS *self,void *a1)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  System_Collections_Generic_List_T_ *pSStack_38;
  System_Collections_Generic_List_T_ *pSStack_28;
  pSStack_28 = NULL;
  pSStack_38 = NULL;
  if ((self->_playerOptions == NULL) ||
     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar3 == NULL)) goto LAB_07460054;
  self_00 = pVVar3->AOS_AllCollectedAgreements;
  if ((self_00 != NULL) &&
     (iVar2 = Dictionary_Int32Enum__object___get_Count
                        (self_00,_MI_Dictionary_ItemType__List_StageType___get_Count__), 0 < iVar2))
  {
    bVar1 = Dictionary_Int32Enum__object___TryGetValue
                      (self_00,0x146a,&pSStack_28,
                       _MI_Dictionary_ItemType__List_StageType___TryGetValue__);
    if (bVar1) {
      if (pSStack_28 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_28,0x13f0,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13ec,NULL);
      }
      if (pSStack_28 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_28,0x13f1,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13ed,NULL);
      }
      if (pSStack_28 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_28,0x13ed,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13ee,NULL);
      }
      if (pSStack_28 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_28,0x13f2,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13ef,NULL);
      }
      if (pSStack_28 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_28,0x13f3,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f0,NULL);
      }
      if (pSStack_28 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_28,0x13ef,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f1,NULL);
      }
      if (pSStack_28 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_28,0x13ee,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f2,NULL);
      }
    }
    bVar1 = Dictionary_Int32Enum__object___TryGetValue
                      (self_00,0x146b,&pSStack_38,
                       _MI_Dictionary_ItemType__List_StageType___TryGetValue__);
    if (bVar1) {
      if (pSStack_38 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_38,0x13f0,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f3,NULL);
      }
      if (pSStack_38 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_38,0x13f1,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f4,NULL);
      }
      if (pSStack_38 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_38,0x13ed,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f5,NULL);
      }
      if (pSStack_38 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_38,0x13f2,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f6,NULL);
      }
      if (pSStack_38 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_38,0x13f3,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f7,NULL);
      }
      if (pSStack_38 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_38,0x13ef,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f8,NULL);
      }
      if (pSStack_38 == NULL) goto LAB_07460054;
      bVar1 = List_Int32Enum___Contains(pSStack_38,0x13ee,_MI_List_StageType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13f9,NULL);
      }
    }
  }
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 != NULL)) &&
     (pVVar3->CollectedItems != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x1399,
                       _MI_List_ItemType__Contains__);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_07460054;
      AchievementManager__Unlock(self->AM,0x13fa,NULL);
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 != NULL)) &&
       (pVVar3->CollectedItems != NULL)) {
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x139a,
                         _MI_List_ItemType__Contains__);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460054;
        AchievementManager__Unlock(self->AM,0x13fb,NULL);
      }
      return;
    }
  }
LAB_07460054:
  throw_null();
}
//@@ 07460058 Wilson.Data.AchievementManager_AOS$$CheckAchievements_Collect
void AchievementManager_AOS__CheckAchievements_Collect
               (AchievementManager_AOS *self,void *a1)
{
  int iVar1;
  if (self->AM != NULL) {
    AchievementManager__CheckAchievement_Relic(self->AM,0x1450,0x147c,NULL);
    if (self->AM != NULL) {
      iVar1 = AchievementManager__GetPickUpCount(self->AM,0x1454,NULL);
      if (99 < iVar1) {
        if (self->AM == NULL) goto LAB_07460254;
        AchievementManager__Unlock(self->AM,0x1451,NULL);
      }
      if (self->AM != NULL) {
        AchievementManager__CheckAchievement_Relic(self->AM,0x1452,0x1467,NULL);
        if (self->AM != NULL) {
          AchievementManager__CheckAchievement_Relic(self->AM,0x1454,0x1466,NULL);
          if (self->AM != NULL) {
            AchievementManager__CheckAchievement_Relic(self->AM,0x1455,0x1476,NULL);
            if (self->AM != NULL) {
              AchievementManager__CheckAchievement_Relic(self->AM,0x1458,0x1462,NULL);
              if (self->AM != NULL) {
                AchievementManager__CheckAchievement_Relic(self->AM,0x1459,0x1479,NULL);
                if (self->AM != NULL) {
                  AchievementManager__CheckAchievement_Relic(self->AM,0x145b,0x1468,NULL);
                  if (self->AM != NULL) {
                    AchievementManager__CheckAchievement_Relic(self->AM,0x145c,0x1477,NULL);
                    if (self->AM != NULL) {
                      iVar1 = AchievementManager__GetPickUpCount(self->AM,10,NULL);
                      if (2 < iVar1) {
                        if (self->AM == NULL)
                        goto LAB_07460254;
                        AchievementManager__Unlock(self->AM,0x145d,NULL);
                      }
                      if (self->AM != NULL) {
                        AchievementManager__CheckAchievement_Relic
                                  (self->AM,0x1464,0x1475,NULL);
                        if (self->AM != NULL) {
                          AchievementManager__CheckAchievement_Relic
                                    (self->AM,0x1465,0x1478,NULL);
                          if (self->AM != NULL) {
                            AchievementManager__CheckAchievement_Relic
                                      (self->AM,0x1466,0x1469,NULL);
                            if (self->AM != NULL)
                            {
                              AchievementManager__CheckAchievement_EndlessSpellCount
                                        (self->AM,0x145a,10,NULL);
                              if (self->AM !=
                                  NULL) {
                                iVar1 = AchievementManager__GetPlayerWeaponLevel
                                                  (self->AM,self->CC,0x1b6f,true,true,NULL);
                                if (-1 < iVar1) {
                                  if (self->AM ==
                                      NULL)
                                  goto LAB_07460254;
                                  AchievementManager__Unlock(self->AM,0x1469,NULL);
                                }
                                if (self->AM !=
                                    NULL) {
                                  iVar1 = AchievementManager__GetRunPickUpCount
                                                    (self->AM,8,NULL);
                                  if (iVar1 < 2) {
                                    return;
                                  }
                                  if (self->AM !=
                                      NULL) {
                                    AchievementManager__Unlock(self->AM,0x17e7,NULL);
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
LAB_07460254:
  throw_null();
}
//@@ 07460258 Wilson.Data.AchievementManager_AOS$$CheckAchievements_StageCompletion
void AchievementManager_AOS__CheckAchievements_StageCompletion
               (AchievementManager_AOS *self,void *a1)
{
  if (self->AM != NULL) {
    AchievementManager__CheckAchievement_StageCompletion
              (self->AM,0x14b5,0x13ed,self->CC,NULL);
    if (self->AM != NULL) {
      AchievementManager__CheckAchievement_StageCompletion
                (self->AM,0x14b6,0x13f3,self->CC,NULL);
      if (self->AM != NULL) {
        AchievementManager__CheckAchievement_StageCompletion
                  (self->AM,0x14b7,0x13f0,self->CC,NULL);
        if (self->AM != NULL) {
          AchievementManager__CheckAchievement_StageCompletion
                    (self->AM,0x14b8,0x13ee,self->CC,NULL);
          if (self->AM != NULL) {
            AchievementManager__CheckAchievement_StageCompletion
                      (self->AM,0x14b9,0x13ef,self->CC,NULL);
            if (self->AM != NULL) {
              AchievementManager__CheckAchievement_StageCompletion
                        (self->AM,0x14ba,0x13f1,self->CC,NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07460310 Wilson.Data.AchievementManager_AOS$$CheckAchievements_DefeatEnemies
void AchievementManager_AOS__CheckAchievements_DefeatEnemies
               (AchievementManager_AOS *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *enemies;
  VampireSurvivors_Achievements_AchievementManager *pVVar3;
  Nullable_int NStack_48;
  Nullable_int NStack_40;
  Nullable_int NStack_38;
  Nullable_int NStack_28;
  enemies = NULL;
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL), enemies = NULL,
     pVVar2 != NULL)) {
    if (pVVar2->SelectedPurity != false) {
      enemies = NULL;
      if (self->AM == NULL) goto LAB_07460828;
      AchievementManager__CheckAchievement_DefeatEnemies_InRun
                (self->AM,0x151b,1,(Nullable_int)0x0,true,self->_extremisBosses,NULL);
    }
    pVVar3 = self->AM;
    enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
    if (enemies != NULL) {
      if (*(int *)((long)enemies + 0x18) == 0) goto LAB_0746082c;
      *(undefined4 *)((long)enemies + 0x20) = 0x1843;
      if (pVVar3 != NULL) {
        AchievementManager__CheckAchievement_DefeatEnemies_TotalCount
                  (pVVar3,0x1521,1,false,enemies,NULL);
        enemies = NULL;
        if (self->AM != NULL) {
          AchievementManager__CheckAchievement_DefeatEnemies_TotalCount
                    (self->AM,0x151c,3,true,self->_extremisBosses,NULL);
          pVVar3 = self->AM;
          enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
          if (enemies != NULL) {
            if (*(int *)((long)enemies + 0x18) == 0) goto LAB_0746082c;
            *(undefined4 *)((long)enemies + 0x20) = 0x1777;
            if (pVVar3 != NULL) {
              AchievementManager__CheckAchievement_DefeatEnemies_TotalCount
                        (pVVar3,0x1522,1,false,enemies,NULL);
              pVVar3 = self->AM;
              enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
              if (enemies != NULL) {
                if (*(int *)((long)enemies + 0x18) == 0) goto LAB_0746082c;
                *(undefined4 *)((long)enemies + 0x20) = 0x181e;
                if (pVVar3 != NULL) {
                  AchievementManager__CheckAchievement_DefeatEnemies_TotalCount
                            (pVVar3,0x1523,1,false,enemies,NULL);
                  pVVar3 = self->AM;
                  enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
                  if (enemies != NULL) {
                    if (*(int *)((long)enemies + 0x18) == 0) goto LAB_0746082c;
                    *(undefined4 *)((long)enemies + 0x20) = 0x183f;
                    if (pVVar3 != NULL) {
                      AchievementManager__CheckAchievement_DefeatEnemies_TotalCount
                                (pVVar3,0x1527,1,false,enemies,NULL);
                      pVVar3 = self->AM;
                      enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
                      if (enemies != NULL) {
                        if (*(int *)((long)enemies + 0x18) == 0) goto LAB_0746082c;
                        *(undefined4 *)((long)enemies + 0x20) = 6000;
                        if (pVVar3 != NULL) {
                          AchievementManager__CheckAchievement_DefeatEnemies_TotalCount
                                    (pVVar3,0x1528,1,false,enemies,NULL);
                          enemies = NULL;
                          if (self->AM != NULL) {
                            AchievementManager__CheckAchievement_DefeatEnemies_TotalCount
                                      (self->AM,0x152e,1,true,self->_extremisBosses,NULL);
                            pVVar3 = self->AM;
                            NStack_28.hasValue = false;
                            NStack_28._1_3_ = 0;
                            NStack_28.value = 0;
                            Nullable_Int32Enum____ctor
                                      ((Nullable_int)&NStack_28,0x13ed,
                                       _MI_Nullable_StageType___ctor__);
                            enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
                            if (enemies != NULL) {
                              if (*(int *)((long)enemies + 0x18) == 0) goto LAB_0746082c;
                              *(undefined4 *)((long)enemies + 0x20) = 0x1777;
                              if (pVVar3 != NULL)
                              {
                                AchievementManager__CheckAchievement_DefeatEnemies_InRun
                                          (pVVar3,0x152a,1,NStack_28,false,enemies,NULL);
                                pVVar3 = self->AM;
                                NStack_38.hasValue = false;
                                NStack_38._1_3_ = 0;
                                NStack_38.value = 0;
                                Nullable_Int32Enum____ctor
                                          ((Nullable_int)&NStack_38,0x13f3,
                                           _MI_Nullable_StageType___ctor__);
                                enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
                                if (enemies != NULL) {
                                  if (*(int *)((long)enemies + 0x18) == 0) goto LAB_0746082c;
                                  *(undefined4 *)((long)enemies + 0x20) = 0x1841;
                                  if (pVVar3 != (VampireSurvivors_Achievements_AchievementManager *)
                                                0x0) {
                                    AchievementManager__CheckAchievement_DefeatEnemies_InRun
                                              (pVVar3,0x152b,1,NStack_38,false,enemies,NULL);
                                    pVVar3 = self->AM;
                                    NStack_40.hasValue = false;
                                    NStack_40._1_3_ = 0;
                                    NStack_40.value = 0;
                                    Nullable_Int32Enum____ctor
                                              ((Nullable_int)&NStack_40,0x13f0,
                                               _MI_Nullable_StageType___ctor__);
                                    enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,1);
                                    if (enemies != NULL) {
                                      if (*(int *)((long)enemies + 0x18) == 0) goto LAB_0746082c;
                                      *(undefined4 *)((long)enemies + 0x20) = 0x181d;
                                      if (pVVar3 != (
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )0x0) {
                                        AchievementManager__CheckAchievement_DefeatEnemies_InRun
                                                  (pVVar3,0x152c,1,NStack_40,false,enemies,
                                                   NULL);
                                        pVVar3 = self->AM;
                                        NStack_48.hasValue = false;
                                        NStack_48._1_3_ = 0;
                                        NStack_48.value = 0;
                                        Nullable_Int32Enum____ctor
                                                  ((Nullable_int)&NStack_48,0x13ef,
                                                   _MI_Nullable_StageType___ctor__);
                                        enemies = (void *)func_0x03688194(_EnemyType___TypeInfo,2);
                                        if (enemies != NULL) {
                                          if ((*(int *)((long)enemies + 0x18) == 0) ||
                                             (*(undefined4 *)((long)enemies + 0x20) = 0x1777,
                                             *(int *)((long)enemies + 0x18) == 1))
                                          goto LAB_0746082c;
                                          *(undefined4 *)((long)enemies + 0x24) = 0x181d;
                                          if (pVVar3 != (
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )0x0) {
                                            AchievementManager__CheckAchievement_DefeatEnemies_InRun
                                                      (pVVar3,0x152d,1,NStack_48,true,enemies,
                                                       NULL);
                                            enemies = NULL;
                                            if (self->AM !=
                                                (VampireSurvivors_Achievements_AchievementManager *)
                                                0x0) {
                                              AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                                        (self->AM,0x1518,100000,0x19,NULL);
                                              enemies = NULL;
                                              if (self->AM !=
                                                  (VampireSurvivors_Achievements_AchievementManager
                                                   *)0x0) {
                                                AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                                          (self->AM,0x151d,100000,0x1d,NULL);
                                                enemies = NULL;
                                                if (self->AM !=
                                                    (
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )0x0) {
                                                  AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                                            (self->AM,0x1524,100000,0x17,NULL
                                                            );
                                                  enemies = NULL;
                                                  if (self->AM !=
                                                      (
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )0x0) {
                                                    bVar1 = 
                                                  AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                                            (self->AM,0x1526,10,0x37,NULL);
                                                  enemies = (void *)(ulong)bVar1;
                                                  if (self->CC !=
                                                      (
                                                  CharacterController
                                                  *)0x0) {
                                                    if (self->CC->_characterType == 0x13ef) {
                                                      enemies = NULL;
                                                      if (self->AM ==
                                                          (
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )0x0) goto LAB_07460828;
                                                  AchievementManager__CheckAchievement_DefeatFactionEnemies_InRun
                                                            (self->AM,0x151e,10000,0x1d,NULL)
                                                  ;
                                                  }
                                                  enemies = NULL;
                                                  if (self->AM !=
                                                      (
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )0x0) {
                                                  AchievementManager__CheckAchievement_DefeatFactionEnemies_TotalCount
                                                            (self->AM,0x1519,10000,0x19,0x68,
                                                             NULL);
                                                  pVVar3 = self->AM;
                                                  enemies = (void *)func_0x03688194(
                                                  _EnemyType___TypeInfo,1);
                                                  if (enemies != NULL) {
                                                    if (*(int *)((long)enemies + 0x18) == 0) {
LAB_0746082c:
                                                      throw_range();
                                                    }
                                                    *(undefined4 *)((long)enemies + 0x20) = 0x183b;
                                                    if (pVVar3 != (
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )0x0) {
                                                  AchievementManager__CheckAchievement_DefeatEnemies_InRun
                                                            (pVVar3,0x1520,2,enemies,NULL);
                                                  pVVar3 = self->AM;
                                                  enemies = (void *)func_0x03688194(
                                                  _EnemyType___TypeInfo,1);
                                                  if (enemies != NULL) {
                                                    if (*(int *)((long)enemies + 0x18) == 0)
                                                    goto LAB_0746082c;
                                                    *(undefined4 *)((long)enemies + 0x20) = 0x1817;
                                                    if (pVVar3 != (
                                                  VampireSurvivors_Achievements_AchievementManager *
                                                  )0x0) {
                                                  AchievementManager__CheckAchievement_DefeatEnemies_InRun
                                                            (pVVar3,0x1525,2,enemies,NULL);
                                                  AchievementManager_AOS__CheckAchievement_DestroyLightSources_TotalCount
                                                            (self,0x1529,0x14,enemies);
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
LAB_07460828:
  throw_null(enemies);
}
//@@ 07460830 Wilson.Data.AchievementManager_AOS$$CheckAchievements_EncounterEntities
void AchievementManager_AOS__CheckAchievements_EncounterEntities
               (AchievementManager_AOS *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (self_00 = pVVar2->ExtremisBossesEncountered, self_00 != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)self_00,6000,
                       _MI_List_EnemyType__Contains__);
    if (((bVar1) &&
        (bVar1 = List_Int32Enum___Contains
                           ((System_Collections_Generic_List_T_ *)self_00,0x181e,
                            _MI_List_EnemyType__Contains__), bVar1)) &&
       (bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)self_00,0x183f,
                           _MI_List_EnemyType__Contains__), bVar1)) {
      if (self->AM == NULL) goto LAB_07460914;
      AchievementManager__Unlock(self->AM,0x157c,NULL);
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      if (pVVar2->HasSeenMerchant == false) {
        return;
      }
      if (self->AM != NULL) {
        AchievementManager__Unlock(self->AM,0x157d,NULL);
        return;
      }
    }
  }
LAB_07460914:
  throw_null();
}
//@@ 07460918 Wilson.Data.AchievementManager_AOS$$CheckAchievements_EvolveWeapons
void AchievementManager_AOS__CheckAchievements_EvolveWeapons
               (AchievementManager_AOS *self,void *a1)
{
  undefined *a3;
  void *in_x4;
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e1,0x1781,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e2,0x17bd,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e3,0x17ba,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e4,0x1b6d,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e5,0x1782,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e6,0x1778,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e7,0x17a9,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e8,0x178e,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15e9,0x1785,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15ea,0x1b69,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15eb,0x17ae,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15ec,0x17a2,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15ed,0x1790,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15f1,0x1789,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15ef,0x177a,1,in_x4);
  a3 = &UNK_00000001;
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15f0,0x17b8,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponCount(self,0x15f3,4,a3);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15f4,0x17c5,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x15f5,0x17ab,1,in_x4);
  return;
}
//@@ 07460a98 Wilson.Data.AchievementManager_AOS$$CheckAchievements_Followers
void AchievementManager_AOS__CheckAchievements_Followers
               (AchievementManager_AOS *self,void *a1)
{
  int iVar1;
  GameManager *self_00;
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != NULL) {
    iVar1 = GameManager__GetFollowerCount
                      (self_00,true,true,true,NULL,NULL,NULL);
    if (iVar1 < 5) {
      if (iVar1 < 2) {
        return;
      }
    }
    else {
      if (self->AM == NULL) goto LAB_07460b44;
      AchievementManager__Unlock(self->AM,0x1644,NULL);
    }
    if (self->AM != NULL) {
      AchievementManager__Unlock(self->AM,0x1645,NULL);
      return;
    }
  }
LAB_07460b44:
  throw_null();
}
//@@ 07460b48 Wilson.Data.AchievementManager_AOS$$CheckAchievements_CharacterLevels
void AchievementManager_AOS__CheckAchievements_CharacterLevels
               (AchievementManager_AOS *self,void *a1)
{
  void *in_x3;
  void *in_x4;
  void *in_x5;
  AchievementManager_AOS__CheckAchievement_ReachLevel(self,0x16a8,10,in_x3);
  AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter(self,0x16a9,0x50,0x1401,in_x4);
  AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter(self,0x16ac,0x50,0x13f4,in_x4);
  AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter(self,0x16ad,10,0x1402,in_x4);
  AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter(self,0x16b0,0x50,0x13fa,in_x4);
  AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter(self,0x16b2,0x50,0x13ef,in_x4);
  AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter(self,0x16b3,0x50,0x13fb,in_x4);
  AchievementManager_AOS__CheckAchievement_ReachLevelOnStage(self,0x16aa,0x32,0x13f0,0,in_x5);
  AchievementManager_AOS__CheckAchievement_ReachLevelOnStage(self,0x16af,0x14,0x13ed,0,in_x5);
  AchievementManager_AOS__CheckAchievement_ReachLevelOnStage(self,0x16b4,0x28,0x13f3,0,in_x5);
  AchievementManager_AOS__CheckAchievement_ReachLevelOnStage(self,0x16b6,0x3c,0x13ee,0,in_x5);
  return;
}
//@@ 07460c38 Wilson.Data.AchievementManager_AOS$$CheckAchievements_WeaponLevels
void AchievementManager_AOS__CheckAchievements_WeaponLevels
               (AchievementManager_AOS *self,void *a1)
{
  void *in_x4;
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x170c,0x1b63,5,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x170d,6000,4,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x170e,0x1b61,5,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x170f,0x1b6f,9,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x1710,0x179b,1,in_x4);
  AchievementManager_AOS__CheckAchievement_WeaponLevel(self,0x1711,0x1b70,1,in_x4);
  return;
}
//@@ 07460cb8 Wilson.Data.AchievementManager_AOS$$CheckAchievements_Rescues
void AchievementManager_AOS__CheckAchievements_Rescues
               (AchievementManager_AOS *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->OpenedCoffins != NULL)) {
    if (0 < pVVar2->OpenedCoffins->_size) {
      if (self->AM == NULL) goto LAB_07460e3c;
      AchievementManager__Unlock(self->AM,6000,NULL);
    }
    if (self->AM != NULL) {
      bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x13f0,NULL);
      if (bVar1) {
        if (self->AM == NULL) goto LAB_07460e3c;
        AchievementManager__Unlock(self->AM,0x1771,NULL);
      }
      if (self->AM != NULL) {
        bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x13fe,NULL);
        if (bVar1) {
          if (self->AM == NULL)
          goto LAB_07460e3c;
          AchievementManager__Unlock(self->AM,0x1772,NULL);
        }
        if (self->AM != NULL) {
          bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x13f3,NULL);
          if (bVar1) {
            if (self->AM == NULL)
            goto LAB_07460e3c;
            AchievementManager__Unlock(self->AM,0x1773,NULL);
          }
          if (self->AM != NULL) {
            bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x13f7,NULL);
            if (bVar1) {
              if (self->AM == NULL)
              goto LAB_07460e3c;
              AchievementManager__Unlock(self->AM,0x1774,NULL);
            }
            if (self->AM != NULL) {
              bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x1401,NULL);
              if (bVar1) {
                if (self->AM == NULL)
                goto LAB_07460e3c;
                AchievementManager__Unlock(self->AM,0x1775,NULL);
              }
              if (self->AM != NULL) {
                bVar1 = AchievementManager__CheckForCoffinOpen(self->AM,0x13f4,NULL);
                if (!bVar1) {
                  return;
                }
                if (self->AM != NULL) {
                  AchievementManager__Unlock(self->AM,0x1777,NULL);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07460e3c:
  throw_null();
}
//@@ 07460e40 Wilson.Data.AchievementManager_AOS$$CheckAchievements_Survive
void AchievementManager_AOS__CheckAchievements_Survive
               (AchievementManager_AOS *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  void *a4;
  void *in_x5;
  AchievementManager_AOS__CheckAchievement_SurviveOnStage(self,0x17d4,0x3c,0x13f0,0,in_x5);
  AchievementManager_AOS__CheckAchievement_SurviveOnStage(self,0x17d7,900,0x13f1,0,in_x5);
  AchievementManager_AOS__CheckAchievement_SurviveOnStage(self,0x17db,900,0x13f2,0,in_x5);
  a4 = NULL;
  AchievementManager_AOS__CheckAchievement_SurviveOnStage(self,0x17e5,0x3c,0x13f3,0,in_x5);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17d6,300,0x13f4,a4);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17d8,600,0x13f0,a4);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17da,900,0x13f8,a4);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17dc,600,0x1401,a4);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17dd,300,0x13fa,a4);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17de,600,0x13fe,a4);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17df,600,0x13ec,a4);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17e9,600,0x13f3,a4);
  AchievementManager_AOS__CheckAchievement_Survive(self,0x17eb,600,0x13f7,a4);
  AchievementManager_AOS__CheckAchievement_SurviveWithWeaponCount(self,0x17e0,300,1,a4);
  AchievementManager_AOS__CheckAchievement_SurviveWithWeaponCount(self,0x17e1,600,1,a4);
  AchievementManager_AOS__CheckAchievement_SurviveWithWeaponCount(self,0x17e2,900,1,a4);
  AchievementManager_AOS__CheckAchievement_SurviveWithWeaponCount(self,0x17e3,0x4b0,1,a4);
  AchievementManager_AOS__CheckAchievement_SurviveWithWeaponCount(self,0x17e4,0x5dc,1,a4);
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    AchievementManager_AOS__CheckAchievement_SurviveOnStage
              (self,0x17e6,0x3c,pVVar1->SelectedStage,0,in_x5);
    if ((self->_playerOptions != NULL) &&
       (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar1 != NULL)) {
      AchievementManager_AOS__CheckAchievement_SurviveOnStage
                (self,0x17e8,600,pVVar1->SelectedStage,0,in_x5);
      return;
    }
  }
  throw_null();
}
//@@ 0746101c Wilson.Data.AchievementManager_AOS$$CheckAchievements_Health
void AchievementManager_AOS__CheckAchievements_Health
               (AchievementManager_AOS *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  GameManager *pVVar2;
  Stage *pVVar3;
  Stages_BackgroundManager *pVVar4;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    if (1000.0 <= pVVar1->LifetimeNegatedDamage) {
      if (self->AM == NULL) goto LAB_07461224;
      AchievementManager__Unlock(self->AM,0x1838,NULL);
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar1 != NULL)) {
      if (0x1d < pVVar1->LifetimeDeaths) {
        if (self->AM == NULL) goto LAB_07461224;
        AchievementManager__Unlock(self->AM,0x1839,NULL);
      }
      if ((self->_playerOptions != NULL) &&
         (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar1 != NULL)) {
        if (1000.0 <= pVVar1->LifetimeOverheal) {
          if (self->AM == NULL)
          goto LAB_07461224;
          AchievementManager__Unlock(self->AM,0x183a,NULL);
        }
        if ((self->_playerOptions != NULL) &&
           (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar1 != NULL)) {
          if (250.0 <= pVVar1->LifetimeDamage) {
            if (self->AM == NULL)
            goto LAB_07461224;
            AchievementManager__Unlock(self->AM,0x183b,NULL);
          }
          if (self->CC != NULL) {
            if (self->CC->_characterType == 0x1405) {
              pVVar2 = GM_TypeInfo->statics->Core;
              if (((pVVar2 == NULL) ||
                  (pVVar3 = pVVar2->_stage, pVVar3 == NULL)) ||
                 (pVVar4 = pVVar3->_fancyBg,
                 pVVar4 == NULL))
              goto LAB_07461224;
              if (pVVar4->HasTakenDamageBeforeMinute5 == false) {
                if (self->AM == NULL)
                goto LAB_07461224;
                AchievementManager__Unlock(self->AM,0x183c,NULL);
              }
            }
            pVVar2 = GM_TypeInfo->statics->Core;
            if ((pVVar2 != NULL) &&
               (pVVar3 = pVVar2->_stage, pVVar3 != NULL)) {
              pVVar4 = pVVar3->_fancyBg;
              if (pVVar4 != NULL) {
                if ((((byte)Background_UnderEmpire_TypeInfo->field_0x130 <=
                      (byte)pVVar4->klass->field_0x130) &&
                    (*(Stages_Background_UnderEmpire_c **)
                      (*(long *)&pVVar4->klass->field_0xc8 +
                       (ulong)(byte)Background_UnderEmpire_TypeInfo->field_0x130 * 8 + -8) ==
                     Background_UnderEmpire_TypeInfo)) &&
                   ((*(char *)((long)&pVVar4[1].klass + 5) == '\0' &&
                    (*(char *)((long)&pVVar4[1].klass + 6) != '\0')))) {
                  if (self->AM != NULL) {
                    AchievementManager__Unlock(self->AM,0x183d,NULL);
                    return;
                  }
                  goto LAB_07461224;
                }
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_07461224:
  throw_null();
}
//@@ 07461228 Wilson.Data.AchievementManager_AOS$$CheckAchievements_Unlocks
void AchievementManager_AOS__CheckAchievements_Unlocks
               (AchievementManager_AOS *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->UnlockedHypers != NULL)) {
    if (0 < pVVar2->UnlockedHypers->_size) {
      if (self->AM == NULL) goto LAB_074612d0;
      AchievementManager__Unlock(self->AM,0x189c,NULL);
    }
    if (self->AM != NULL) {
      bVar1 = AchievementManager__CheckCollectedWeapons
                        (self->AM,self->_standardEvolutionsAndUnions,NULL);
      if (!bVar1) {
        return;
      }
      if (self->AM != NULL) {
        AchievementManager__Unlock(self->AM,0x189d,NULL);
        return;
      }
    }
  }
LAB_074612d0:
  throw_null();
}
//@@ 074612d4 Wilson.Data.AchievementManager_AOS$$CheckAchievements_ArcanaRelated
void AchievementManager_AOS__CheckAchievements_ArcanaRelated
               (AchievementManager_AOS *self,void *a1)
{
  bool bVar1;
  void *in_x4;
  void *in_x5;
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckAchievement_Relic(self->AM,0x1457,0x145e,NULL);
    if (!bVar1) {
      return;
    }
    if (self->AM != NULL) {
      AchievementManager__CheckAchievement_Relic(self->AM,0x1456,0x145e,NULL);
      AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter(self,0x16ab,100,0x13f5,in_x4)
      ;
      AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter
                (self,0x16ae,0x32,0x13f0,in_x4);
      AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter
                (self,0x16b1,0x32,0x1404,in_x4);
      AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter
                (self,0x16b5,0x32,0x13f7,in_x4);
      AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter
                (self,0x16b7,0x32,0x1405,in_x4);
      AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter
                (self,0x16b8,0x32,0x1400,in_x4);
      AchievementManager_AOS__CheckAchievement_SurviveOnStage(self,0x17d5,0x618,0x13f0,0,in_x5);
      AchievementManager_AOS__CheckAchievement_SurviveOnStage(self,0x17d9,0x618,0x13ed,0,in_x5);
      AchievementManager_AOS__CheckAchievement_SurviveOnStage(self,0x17ea,0x618,0x13ef,0,in_x5);
      if (self->AM != NULL) {
        AchievementManager__CheckAchievement_Arcanas_All(self->AM,0x1467,2,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07461adc Wilson.Data.AchievementManager_AOS$$CheckSecrets
void AchievementManager_AOS__CheckSecrets
               (AchievementManager_AOS *self,
               CharacterController *currentCharacter,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,void *a3)
{
  uint uVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  PlayerOptionsData *pVVar5;
  System_Func_T__TResult_ *pSVar6;
  System_Collections_Generic_List_T_ *pSVar7;
  GameManager *pVVar8;
  CharacterController *pVVar9;
  long lVar10;
  VampireSurvivors_Achievements_AchievementManager **ppVVar11;
  PlayerOptions **ppVVar12;
  VampireSurvivors_Achievements_AchievementManager *pVVar13;
  CharacterController **ppVVar14;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  List_int *pLVar15;
  pvVar4 = (void *)object_new(___c__DisplayClass22_0_TypeInfo);
  __c__DisplayClass22_0___ctor(pvVar4,NULL);
  ppVVar11 = &self->AM;
  *ppVVar11 = achievementManager;
  ppVVar14 = &self->CC;
  *ppVVar14 = currentCharacter;
  pVVar8 = GM_TypeInfo->statics->Core;
  if (pVVar8 != NULL) {
    ppVVar12 = &self->_playerOptions;
    *ppVVar12 = pVVar8->_playerOptions;
    if (self->AM != NULL) {
      iVar3 = AchievementManager__GetPlayerWeaponLevel
                        (self->AM,*ppVVar14,0x1790,true,true,NULL);
      if (-1 < iVar3) {
        if (*ppVVar11 == NULL) goto LAB_07462140;
        AchievementManager__UnlockSecret(*ppVVar11,6000,NULL);
      }
      if (*ppVVar11 != NULL) {
        iVar3 = AchievementManager__GetPlayerWeaponLevel
                          (*ppVVar11,*ppVVar14,0x1789,true,true,NULL);
        if (-1 < iVar3) {
          if (*ppVVar11 == NULL)
          goto LAB_07462140;
          AchievementManager__UnlockSecret(*ppVVar11,0x1772,NULL);
        }
        if ((((*ppVVar12 != NULL) &&
             (pVVar5 = PlayerOptions__get_Config(*ppVVar12,NULL),
             pVVar5 != NULL)) && (pvVar4 != NULL))
           && (self_00 = pVVar5->AOS_AllCollectedAgreements,
              self_00 != NULL)) {
          bVar2 = Dictionary_Int32Enum__object___TryGetValue
                            (self_00,0x146a,(void *)((long)pvVar4 + 0x10),
                             _MI_Dictionary_ItemType__List_StageType___TryGetValue__);
          if (bVar2) {
            pLVar15 = self->_aosStages;
            pSVar6 = (System_Func_T__TResult_ *)object_new(_Func_StageType__bool__TypeInfo);
            Func_Int32Enum__bool____ctor
                      (pSVar6,pvVar4,(int)_MI___c__DisplayClass22_0__CheckSecrets_b__0__,NULL
                      );
            bVar2 = Enumerable__All_Int32Enum_(pLVar15,pSVar6,_MI_All_StageType___);
            if (bVar2) {
              if (*ppVVar11 == NULL)
              goto LAB_07462140;
              AchievementManager__UnlockSecret(*ppVVar11,0x1771,NULL);
            }
          }
          bVar2 = Dictionary_Int32Enum__object___TryGetValue
                            (self_00,0x146b,(void *)((long)pvVar4 + 0x18),
                             _MI_Dictionary_ItemType__List_StageType___TryGetValue__);
          if (bVar2) {
            pLVar15 = self->_aosStages;
            pSVar6 = (System_Func_T__TResult_ *)object_new(_Func_StageType__bool__TypeInfo);
            Func_Int32Enum__bool____ctor
                      (pSVar6,pvVar4,(int)_MI___c__DisplayClass22_0__CheckSecrets_b__1__,NULL
                      );
            bVar2 = Enumerable__All_Int32Enum_(pLVar15,pSVar6,_MI_All_StageType___);
            if (bVar2) {
              if (*ppVVar11 == NULL)
              goto LAB_07462140;
              AchievementManager__UnlockSecret(*ppVVar11,0x1773,NULL);
            }
          }
          pVVar9 = *ppVVar14;
          if (pVVar9 != NULL) {
            if ((((byte)WS_AOS_Freeguild_Fusilier_Character_TypeInfo->field_0x130 <=
                  (byte)pVVar9->klass->field_0x130) &&
                (*(WS_AOS_Freeguild_Fusilier_Character_c **)
                  (*(long *)&pVVar9->klass->field_0xc8 +
                   (ulong)(byte)WS_AOS_Freeguild_Fusilier_Character_TypeInfo->field_0x130 * 8 + -8)
                 == WS_AOS_Freeguild_Fusilier_Character_TypeInfo)) && (pVVar9[1].field_0xd != '\0'))
            {
              if (*ppVVar11 == NULL)
              goto LAB_07462140;
              AchievementManager__UnlockSecret(*ppVVar11,0x1774,NULL);
            }
          }
          if ((*ppVVar12 != NULL) &&
             (pVVar5 = PlayerOptions__get_Config(*ppVVar12,NULL),
             pVVar5 != NULL)) {
            if (pVVar5->SelectedStage == 0x13f1) {
              if (*ppVVar11 == NULL)
              goto LAB_07462140;
              iVar3 = AchievementManager__GetRunKillCount(*ppVVar11,0x183b,true,NULL);
              if (0 < iVar3) {
                if (*ppVVar11 == NULL)
                goto LAB_07462140;
                AchievementManager__UnlockSecret(*ppVVar11,0x1775,NULL);
              }
            }
            if (*ppVVar11 != NULL) {
              bVar2 = AchievementManager__CheckStageComplete(*ppVVar11,NULL);
              if (bVar2) {
                pVVar13 = *ppVVar11;
                pSVar7 = (System_Collections_Generic_List_T_ *)
                         object_new(_List_CharacterType__TypeInfo);
                List_Int32Enum____ctor(pSVar7,_MI_List_CharacterType___ctor__);
                lVar10 = _MI_List_CharacterType__Add__;
                if (pSVar7 == NULL) goto LAB_07462140;
                pvVar4 = pSVar7[2]._syncRoot;
                *(int *)((long)&pSVar7[3]._syncRoot + 4) =
                     *(int *)((long)&pSVar7[3]._syncRoot + 4) + 1;
                if (pvVar4 == NULL) goto LAB_07462140;
                uVar1 = *(uint *)&pSVar7[3]._syncRoot;
                if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
                  *(uint *)&pSVar7[3]._syncRoot = uVar1 + 1;
                  *(undefined4 *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = 0x13f4;
                  *(int *)((long)&pSVar7[3]._syncRoot + 4) =
                       *(int *)((long)&pSVar7[3]._syncRoot + 4) + 1;
                }
                else {
                  List_Int32Enum___AddWithResize
                            (pSVar7,0x13f4,
                             *(void **)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                  lVar10 = _MI_List_CharacterType__Add__;
                  pvVar4 = pSVar7[2]._syncRoot;
                  *(int *)((long)&pSVar7[3]._syncRoot + 4) =
                       *(int *)((long)&pSVar7[3]._syncRoot + 4) + 1;
                  if (pvVar4 == NULL) goto LAB_07462140;
                }
                uVar1 = *(uint *)&pSVar7[3]._syncRoot;
                if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
                  *(uint *)&pSVar7[3]._syncRoot = uVar1 + 1;
                  *(undefined4 *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = 0x13f3;
                }
                else {
                  List_Int32Enum___AddWithResize
                            (pSVar7,0x13f3,
                             *(void **)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                }
                if (pVVar13 == NULL)
                goto LAB_07462140;
                bVar2 = AchievementManager__CheckRetinue(pVVar13,pSVar7,NULL);
                if (bVar2) {
                  if (*ppVVar11 == NULL)
                  goto LAB_07462140;
                  AchievementManager__UnlockSecret(*ppVVar11,0x1776,NULL);
                }
              }
              if (*ppVVar11 != NULL) {
                bVar2 = AchievementManager__CheckStageComplete(*ppVVar11,NULL);
                if (bVar2) {
                  pVVar13 = *ppVVar11;
                  pSVar7 = (System_Collections_Generic_List_T_ *)
                           object_new(_List_CharacterType__TypeInfo);
                  List_Int32Enum____ctor(pSVar7,_MI_List_CharacterType___ctor__);
                  lVar10 = _MI_List_CharacterType__Add__;
                  if (pSVar7 == NULL) goto LAB_07462140;
                  pvVar4 = pSVar7[2]._syncRoot;
                  *(int *)((long)&pSVar7[3]._syncRoot + 4) =
                       *(int *)((long)&pSVar7[3]._syncRoot + 4) + 1;
                  if (pvVar4 == NULL) goto LAB_07462140;
                  uVar1 = *(uint *)&pSVar7[3]._syncRoot;
                  if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
                    *(uint *)&pSVar7[3]._syncRoot = uVar1 + 1;
                    *(undefined4 *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = 0x13f0;
                    *(int *)((long)&pSVar7[3]._syncRoot + 4) =
                         *(int *)((long)&pSVar7[3]._syncRoot + 4) + 1;
                  }
                  else {
                    List_Int32Enum___AddWithResize
                              (pSVar7,0x13f0,
                               *(void **)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                    lVar10 = _MI_List_CharacterType__Add__;
                    pvVar4 = pSVar7[2]._syncRoot;
                    *(int *)((long)&pSVar7[3]._syncRoot + 4) =
                         *(int *)((long)&pSVar7[3]._syncRoot + 4) + 1;
                    if (pvVar4 == NULL) goto LAB_07462140;
                  }
                  uVar1 = *(uint *)&pSVar7[3]._syncRoot;
                  if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
                    *(uint *)&pSVar7[3]._syncRoot = uVar1 + 1;
                    *(undefined4 *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = 0x1408;
                  }
                  else {
                    List_Int32Enum___AddWithResize
                              (pSVar7,0x1408,
                               *(void **)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                  }
                  if (pVVar13 == NULL)
                  goto LAB_07462140;
                  bVar2 = AchievementManager__CheckRetinue(pVVar13,pSVar7,NULL);
                  if (bVar2) {
                    if (*ppVVar11 == NULL)
                    goto LAB_07462140;
                    AchievementManager__UnlockSecret(*ppVVar11,0x1777,NULL);
                  }
                }
                if (((*ppVVar12 != NULL) &&
                    (pVVar5 = PlayerOptions__get_Config(*ppVVar12,NULL),
                    pVVar5 != NULL)) &&
                   (pVVar5->RunBossesTypes != NULL)) {
                  bVar2 = List_Int32Enum___Contains
                                    ((System_Collections_Generic_List_T_ *)pVVar5->RunBossesTypes,
                                     0x1843,_MI_List_EnemyType__Contains__);
                  if (!bVar2) {
                    return;
                  }
                  if ((*ppVVar12 != NULL) &&
                     (pVVar5 = PlayerOptions__get_Config(*ppVVar12,NULL),
                     pVVar5 != NULL)) {
                    if (pVVar5->SelectedStage != 0x13f4) {
                      return;
                    }
                    if (*ppVVar11 != NULL) {
                      AchievementManager__UnlockSecret(*ppVVar11,0x1779,NULL);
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
LAB_07462140:
  throw_null();
}
//@@ 07462144 Wilson.Data.AchievementManager_AOS$$CheckAchievement_DefeatBosses_Any
bool AchievementManager_AOS__CheckAchievement_DefeatBosses_Any
               (AchievementManager_AOS *self,int achievement,void *bosses,void *a3)
{
  uint uVar1;
  bool bVar2;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar3;
  int iVar4;
  ulong uVar5;
  GameManager *pVVar6;
  bool bVar7;
  ulong uVar8;
  if (bosses == NULL) {
LAB_07462254:
    throw_null();
  }
  iVar4 = (int)*(ulong *)((long)bosses + 0x18);
  bVar7 = 0 < iVar4;
  if (0 < iVar4) {
    uVar8 = 0;
    uVar5 = *(ulong *)((long)bosses + 0x18) & 0xffffffff;
    do {
      if (uVar5 <= uVar8) {
        throw_range();
      }
      pVVar6 = GM_TypeInfo->statics->Core;
      if ((pVVar6 == NULL) ||
         (self_00 = pVVar6->_playerOptions, self_00 == NULL
         )) goto LAB_07462254;
      iVar4 = *(int *)((long)bosses + uVar8 * 4 + 0x20);
      pVVar3 = PlayerOptions__get_Config(self_00,NULL);
      if ((pVVar3 == NULL) ||
         (pVVar3->RunBossesTypes == NULL)) goto LAB_07462254;
      bVar2 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar3->RunBossesTypes,iVar4,
                         _MI_List_EnemyType__Contains__);
      if (bVar2) {
        if (self->AM != NULL) {
          AchievementManager__Unlock(self->AM,achievement,NULL);
          return bVar7;
        }
        goto LAB_07462254;
      }
      uVar1 = *(uint *)((long)bosses + 0x18);
      uVar5 = (ulong)uVar1;
      uVar8 = uVar8 + 1;
      bVar7 = (long)uVar8 < (long)(int)uVar1;
    } while ((long)uVar8 < (long)(int)uVar1);
  }
  return bVar7;
}
//@@ 074613f8 Wilson.Data.AchievementManager_AOS$$CheckAchievement_DestroyLightSources_TotalCount
bool AchievementManager_AOS__CheckAchievement_DestroyLightSources_TotalCount
               (AchievementManager_AOS *self,int achievement,int count,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  System_Collections_Generic_List_T_ *self_00;
  DataManager *self_01;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  void *pvVar5;
  GameManager *pVVar6;
  System_String *value;
  int iVar7;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  void *pvStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  undefined8 uStack_70;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  pvStack_78 = NULL;
  uStack_80 = 0;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_PropType__TypeInfo);
  List_Int32Enum____ctor(self_00,_MI_List_PropType___ctor__);
  pVVar6 = GM_TypeInfo->statics->Core;
  if (((pVVar6 != NULL) &&
      (self_01 = pVVar6->_dataManager, self_01 != NULL)) &&
     (self_02 = DataManager__GetConvertedStages(self_01,NULL),
     self_02 != NULL)) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self_02,_MI_Dictionary_StageType__List_StageData___GetEnumerator__);
    iVar7 = 0;
    uStack_88 = uStack_b0;
    uStack_90 = uStack_b8;
    pvStack_78 = pvStack_a0;
    uStack_80 = uStack_a8;
    uStack_70 = uStack_98;
    while (bVar3 = Enumerator_Int32Enum__object___MoveNext
                             ((int)&uStack_90,_MI_Enumerator_StageType__List_StageData___MoveNext__)
          , bVar3) {
      if (pvStack_78 == NULL) {
        throw_null();
      }
      pvVar5 = List_object___get_Item(pvStack_78,0,_MI_List_StageData__get_Item__);
      if (pvVar5 == NULL) {
        throw_null();
      }
      value = *(System_String **)((long)pvVar5 + 0x100);
      iVar4 = Enum__Parse_Int32Enum_(value,_MI_Parse_PropType___);
      if (self_00 == NULL) {
        throw_null();
      }
      bVar3 = List_Int32Enum___Contains(self_00,iVar4,_MI_List_PropType__Contains__);
      lVar2 = _MI_List_PropType__Add__;
      if (!bVar3) {
        pvVar5 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        if (pvVar5 == NULL) {
          throw_null();
        }
        uVar1 = *(uint *)&self_00[3]._syncRoot;
        if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
          *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
          *(int *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = iVar4;
        }
        else {
          List_Int32Enum___AddWithResize
                    (self_00,iVar4,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        if (self->AM == NULL) {
          throw_null();
        }
        iVar4 = AchievementManager__GetDestroyCount(self->AM,iVar4,NULL);
        iVar7 = iVar4 + iVar7;
      }
    }
    Enumerator_Int32Enum__object___Dispose
              ((int)&uStack_90,_MI_Enumerator_StageType__List_StageData___Dispose__);
    if (count <= iVar7) {
      if (self->AM == NULL) goto LAB_074616c0;
      AchievementManager__Unlock(self->AM,achievement,NULL);
    }
    return count <= iVar7;
  }
LAB_074616c0:
  throw_null();
}
//@@ 07461854 Wilson.Data.AchievementManager_AOS$$CheckAchievement_ReachLevel
bool AchievementManager_AOS__CheckAchievement_ReachLevel
               (AchievementManager_AOS *self,int achievement,int level,void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *in_x5;
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    bVar1 = AchievementManager_AOS__CheckAchievement_ReachLevelOnStage
                      (self,achievement,level,pVVar2->SelectedStage,0,in_x5);
    return bVar1;
  }
  throw_null();
}
//@@ 074618a0 Wilson.Data.AchievementManager_AOS$$CheckAchievement_ReachLevelWithCharacter
bool AchievementManager_AOS__CheckAchievement_ReachLevelWithCharacter
               (AchievementManager_AOS *self,int achievement,int level,int character,
               void *a4)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *in_x5;
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    bVar1 = AchievementManager_AOS__CheckAchievement_ReachLevelOnStage
                      (self,achievement,level,pVVar2->SelectedStage,character,in_x5);
    return bVar1;
  }
  throw_null();
}
//@@ 074618f8 Wilson.Data.AchievementManager_AOS$$CheckAchievement_ReachLevelOnStage
bool AchievementManager_AOS__CheckAchievement_ReachLevelOnStage
               (AchievementManager_AOS *self,int achievement,int level,int stage,
               int character,void *a5)
{
  bool bVar1;
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckLevelReachedOnStage
                      (self->AM,self->CC,level,stage,character,true,NULL);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_0746194c;
      AchievementManager__Unlock(self->AM,achievement,NULL);
    }
    return bVar1;
  }
LAB_0746194c:
  throw_null();
}
//@@ 07461758 Wilson.Data.AchievementManager_AOS$$CheckAchievement_WeaponLevel
bool AchievementManager_AOS__CheckAchievement_WeaponLevel
               (AchievementManager_AOS *self,int achievement,int weapon,int level,
               void *a4)
{
  int iVar1;
  if (self->AM != NULL) {
    iVar1 = AchievementManager__GetPlayerWeaponLevel(self->AM,self->CC,weapon,true,true,NULL)
    ;
    if (level <= iVar1) {
      if (self->AM == NULL) goto LAB_074617c4;
      AchievementManager__Unlock(self->AM,achievement,NULL);
    }
    return level <= iVar1;
  }
LAB_074617c4:
  throw_null();
}
//@@ 074617c8 Wilson.Data.AchievementManager_AOS$$CheckAchievement_WeaponCount
bool AchievementManager_AOS__CheckAchievement_WeaponCount
               (AchievementManager_AOS *self,int achievement,int count,void *a3)
{
  int iVar1;
  CharacterWeaponsManager *pVVar2;
  List_VampireSurvivors_Objects_Equipment *pLVar3;
  if (((self->CC != NULL) &&
      (pVVar2 = self->CC->_weaponsManager,
      pVVar2 != NULL)) &&
     (pLVar3 = pVVar2->ActiveEquipment, pLVar3 != NULL)) {
    iVar1 = pLVar3->_size;
    if (count <= iVar1) {
      if (self->AM == NULL) goto LAB_07461850;
      AchievementManager__Unlock(self->AM,achievement,NULL);
    }
    return count <= iVar1;
  }
LAB_07461850:
  throw_null();
}
//@@ 074619c0 Wilson.Data.AchievementManager_AOS$$CheckAchievement_Survive
bool AchievementManager_AOS__CheckAchievement_Survive
               (AchievementManager_AOS *self,int achievement,int survivalTimeSeconds,
               int character,void *a4)
{
  bool bVar1;
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckSurvivalTime
                      (self->AM,self->CC,(float)survivalTimeSeconds,character,true,NULL);
    if (bVar1) {
      if (self->AM == NULL) goto LAB_07461a1c;
      AchievementManager__Unlock(self->AM,achievement,NULL);
    }
    return bVar1;
  }
LAB_07461a1c:
  throw_null();
}
//@@ 0746195c Wilson.Data.AchievementManager_AOS$$CheckAchievement_SurviveOnStage
bool AchievementManager_AOS__CheckAchievement_SurviveOnStage
               (AchievementManager_AOS *self,int achievement,int survivalTimeSeconds,
               int stage,int character,void *a5)
{
  bool bVar1;
  if (self->AM != NULL) {
    bVar1 = AchievementManager__CheckSurvivalTimeOnStage
                      (self->AM,self->CC,(float)survivalTimeSeconds,stage,character,true,NULL
                      );
    if (bVar1) {
      if (self->AM == NULL) goto LAB_074619bc;
      AchievementManager__Unlock(self->AM,achievement,NULL);
    }
    return bVar1;
  }
LAB_074619bc:
  throw_null();
}
//@@ 07461a20 Wilson.Data.AchievementManager_AOS$$CheckAchievement_SurviveWithWeaponCount
bool AchievementManager_AOS__CheckAchievement_SurviveWithWeaponCount
               (AchievementManager_AOS *self,int achievement,int survivalTimeSeconds,
               int weaponCount,void *a4)
{
  bool bVar1;
  bool bVar2;
  CharacterController *currentCharacter;
  List_VampireSurvivors_Objects_Equipment *pLVar3;
  currentCharacter = self->CC;
  if (((currentCharacter != NULL) &&
      (currentCharacter->_weaponsManager != NULL)
      ) && (pLVar3 = currentCharacter->_weaponsManager->ActiveEquipment,
           pLVar3 != NULL)) {
    if (weaponCount < pLVar3->_size) {
      bVar1 = false;
    }
    else {
      if (self->AM == NULL) goto LAB_07461ad8;
      bVar2 = AchievementManager__CheckSurvivalTime
                        (self->AM,currentCharacter,(float)survivalTimeSeconds,0,true,NULL);
      bVar1 = false;
      if (bVar2) {
        if (self->AM == NULL) goto LAB_07461ad8;
        AchievementManager__Unlock(self->AM,achievement,NULL);
        bVar1 = true;
      }
    }
    return bVar1;
  }
LAB_07461ad8:
  throw_null();
}
//@@ 07461950 Wilson.Data.AchievementManager_AOS$$MinsToSecs
int AchievementManager_AOS__MinsToSecs
              (AchievementManager_AOS *self,int minutes,void *a2)
{
  return minutes * 0x3c;
}
//@@ 0766d468 VampireSurvivors.Objects.PlayerOptions$$UnlockPaintPot
void PlayerOptions__UnlockPaintPot
               (PlayerOptions *self,int paintPotType,
               PlayerOptionsData *config,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptions_OnValueChanged *pPVar4;
  if ((bRam000000000864f9bf & 1) == 0) {
    self = (PlayerOptions *)
    bRam000000000864f9bf = 1;
  }
  if (config != NULL) {
    self = NULL;
    if (config->CollectedPaintPots != NULL) {
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)config->CollectedPaintPots,
                         paintPotType,_MI_List_PaintPotType__Contains__);
      lVar2 = _MI_List_PaintPotType__Add__;
      if (bVar3) {
        return;
      }
      self = (PlayerOptions *)config->CollectedPaintPots;
      if (self != NULL) {
        pPVar4 = self->RunGoldUpdated;
        *(int *)((long)&self->PowerUpPurchased + 4) =
             *(int *)((long)&self->PowerUpPurchased + 4) + 1;
        if (pPVar4 != NULL) {
          uVar1 = *(uint *)&self->PowerUpPurchased;
          if (uVar1 < *(uint *)(pPVar4 + 0x18)) {
            *(uint *)&self->PowerUpPurchased = uVar1 + 1;
            *(int *)(pPVar4 + (long)(int)uVar1 * 4 + 0x20) = paintPotType;
            return;
          }
          List_Int32Enum___AddWithResize
                    ((System_Collections_Generic_List_T_ *)self,paintPotType,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          return;
        }
      }
    }
  }
  throw_null(self);
}
//@@ 0766d53c VampireSurvivors.Objects.PlayerOptions$$UnlockPaintPot
void PlayerOptions__UnlockPaintPot
               (PlayerOptions *self,int paintPotType,void *a2)
{
  PlayerOptionsData *config;
  void *in_x3;
  config = PlayerOptions__get_Config(self,(void *)(ulong)(uint)paintPotType);
  PlayerOptions__UnlockPaintPot
            ((PlayerOptions *)config,paintPotType,config,in_x3);
  return;
}
//@@ 076b53bc VampireSurvivors.Objects.TilingTileset$$SpawnPaintPotAt
void TilingTileset__SpawnPaintPotAt
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  bool bVar1;
  int item;
  SuperTiled2Unity_SuperCustomProperties *scp;
  PlayerOptionsData *pVVar2;
  PickupGuarded *item_00;
  void *a2_00;
  void *in_x3;
  System_String *value;
  UnityEngine_Vector2 pos;
  if (superObject == NULL) {
LAB_076b55d4:
    throw_null();
  }
  scp = Component__GetComponent_object_
                  ((UnityEngine_Component *)superObject,_MI_GetComponent_SuperCustomProperties___);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)scp,NULL,NULL);
  if (bVar1) {
    return;
  }
  bVar1 = String__op_Equality(superObject->m_Type,_STR___,NULL);
  if (bVar1) {
    return;
  }
  value = superObject->m_Type;
  item = Enum__Parse_Int32Enum_(value,_MI_Parse_PaintPotType___);
  if (((self->_playerOptions == NULL) ||
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 == NULL)) ||
     (pVVar2->CollectedPaintPots == NULL)) goto LAB_076b55d4;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,item,
                     _MI_List_PaintPotType__Contains__);
  if (bVar1) {
    return;
  }
  pos = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,scp,in_x3);
  if (self->_gameManager == NULL) goto LAB_076b55d4;
  item_00 = (PickupGuarded *)
            GameManager__MakeStagePickup(self->_gameManager,pos,item,NULL);
  if (item_00 != NULL) {
    if ((byte)PaintPotPickup_TypeInfo->field_0x130 <= (byte)item_00->klass->field_0x130) {
      if (*(PaintPotPickup_c **)
           (*(long *)&item_00->klass->field_0xc8 +
            (ulong)(byte)PaintPotPickup_TypeInfo->field_0x130 * 8 + -8) != PaintPotPickup_TypeInfo)
      {
        item_00 = NULL;
      }
      goto LAB_076b5570;
    }
  }
  item_00 = NULL;
LAB_076b5570:
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2_00 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)item_00,NULL,NULL);
  if (bVar1) {
    return;
  }
  if (*(int *)&TilingTileset_TypeInfo->field_0xe4 == 0) {
  }
  TilingTileset__SetGuardedDataForItem(scp,item_00,a2_00);
  return;
}
//@@ 072ebb2c VampireSurvivors.Achievements.AchievementManager$$GetPaintPotDataForAchievement
int AchievementManager__GetPaintPotDataForAchievement
              (VampireSurvivors_Achievements_AchievementManager *self,
              VampireSurvivors_Achievements_AchievementData *achievementData,void *a2)
{
  bool bVar1;
  int key;
  int extraout_w0;
  PaintPotData *self_00;
  UnityEngine_Sprite *item1;
  void *a3;
  System_ValueTuple_T1__T2_ in_x8;
  System_String *pSVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  System_String *textureName;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Color UVar7;
  if (achievementData != NULL) {
    bVar1 = String__IsNullOrEmpty(achievementData->paintPotToUnlock,NULL);
    if (bVar1) {
      fVar3 = 1.0;
      fVar4 = 1.0;
      fVar5 = 1.0;
      fVar6 = 1.0;
      item1 = NULL;
      *(undefined8 *)in_x8.Item2 = 0;
      *(undefined8 *)((long)in_x8.Item2 + 8) = 0;
      a3 = _MI_ValueTuple_Sprite__Color___ctor__;
      *(undefined8 *)((long)in_x8.Item2 + 0x10) = 0;
LAB_072ebc8c:
      UVar7.g = fVar4;
      UVar7.r = fVar3;
      UVar7.a = fVar6;
      UVar7.b = fVar5;
      ValueTuple_object__Color____ctor(in_x8,item1,UVar7,a3);
      return extraout_w0;
    }
    if (self->_dataManager != NULL) {
      self_01 = self->_dataManager->AllPaintPots;
      pSVar2 = achievementData->paintPotToUnlock;
      key = Enum__Parse_Int32Enum_(pSVar2,_MI_Parse_PaintPotType___);
      if ((self_01 != NULL) &&
         (self_00 = Dictionary_Int32Enum__object___get_Item
                              (self_01,key,_MI_Dictionary_PaintPotType__PaintPotData__get_Item__),
         self_00 != NULL)) {
        pSVar2 = self_00->underlayName;
        textureName = self_00->textureName;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        item1 = SpriteManager__GetSprite(pSVar2,textureName,true,NULL);
        UVar7 = PaintPotData__GetColor(self_00,NULL);
        fVar6 = UVar7.a;
        fVar5 = UVar7.b;
        fVar4 = UVar7.g;
        fVar3 = UVar7.r;
        *(undefined8 *)((long)in_x8.Item2 + 8) = 0;
        *(undefined8 *)((long)in_x8.Item2 + 0x10) = 0;
        *(undefined8 *)in_x8.Item2 = 0;
        a3 = _MI_ValueTuple_Sprite__Color___ctor__;
        goto LAB_072ebc8c;
      }
    }
  }
  throw_null();
}
//@@ 072f12f4 VampireSurvivors.Achievements.AchievementManager$$CheckPaintPot
bool AchievementManager__CheckPaintPot
               (VampireSurvivors_Achievements_AchievementManager *self,int paintPot,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedPaintPots != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,paintPot,
                       _MI_List_PaintPotType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 072f1360 VampireSurvivors.Achievements.AchievementManager$$CheckPaintPots
bool AchievementManager__CheckPaintPots
               (VampireSurvivors_Achievements_AchievementManager *self,void *paintPots,void *a2)
{
  bool bVar1;
  System_Func_T__TResult_ *self_00;
  self_00 = (System_Func_T__TResult_ *)object_new(_Func_PaintPotType__bool__TypeInfo);
  Func_Int32Enum__bool____ctor(self_00,self,(int)_MI__CheckPaintPots_b__73_0__,NULL);
  bVar1 = Enumerable__All_Int32Enum_(paintPots,self_00,_MI_All_PaintPotType___);
  return bVar1;
}
//@@ 072f1404 VampireSurvivors.Achievements.AchievementManager$$CheckPaintPots
bool AchievementManager__CheckPaintPots
               (VampireSurvivors_Achievements_AchievementManager *self,void *paintPots,void *a2)
{
  bool bVar1;
  System_Func_T__TResult_ *self_00;
  self_00 = (System_Func_T__TResult_ *)object_new(_Func_PaintPotType__bool__TypeInfo);
  Func_Int32Enum__bool____ctor(self_00,self,(int)_MI__CheckPaintPots_b__74_0__,NULL);
  bVar1 = Enumerable__All_Int32Enum_(paintPots,self_00,_MI_All_PaintPotType___);
  return bVar1;
}
//@@ 072f1590 VampireSurvivors.Achievements.AchievementManager$$GetCollectedPaintPotInt
int AchievementManager__GetCollectedPaintPotInt
              (VampireSurvivors_Achievements_AchievementManager *self,int paintPotType,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedPaintPots != NULL)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,paintPotType
                       ,_MI_List_PaintPotType__Contains__);
    return (int)bVar1;
  }
  throw_null();
}
//@@ 072f1678 VampireSurvivors.Achievements.AchievementManager$$GetSiloCollectedPaintPotCount
int AchievementManager__GetSiloCollectedPaintPotCount
              (VampireSurvivors_Achievements_AchievementManager *self,void *siloTypes,void *a2)
{
  bool bVar1;
  int item;
  PlayerOptionsData *pVVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  int iVar3;
  undefined8 uStack_80;
  ulong auStack_78 [3];
  undefined8 uStack_60;
  long lStack_48;
  auStack_78[1] = 0;
  auStack_78[2] = 0;
  uStack_60 = 0;
  lStack_48 = 0;
  auStack_78[0] = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedPaintPots != NULL)) {
    List_Int32Enum___GetEnumerator
              ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,
               _MI_List_PaintPotType__GetEnumerator__);
    iVar3 = 0;
    uStack_60 = uStack_80;
    while( true ) {
      bVar1 = Enumerator_Int32Enum___MoveNext
                        ((int)(auStack_78 + 1),_MI_Enumerator_PaintPotType__MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum___Dispose((int)(auStack_78 + 1),_MI_Enumerator_PaintPotType__Dispose__)
        ;
        return iVar3;
      }
      if (self->_dataManager == NULL) break;
      self_00 = self->_dataManager->AllPaintPots;
      if (self_00 == NULL) {
        throw_null();
      }
      bVar1 = Dictionary_Int32Enum__object___TryGetValue
                        (self_00,(int)uStack_60,&lStack_48,
                         _MI_Dictionary_PaintPotType__PaintPotData__TryGetValue__);
      if (bVar1) {
        if (lStack_48 == 0) {
          throw_null();
        }
        auStack_78[0] = *(ulong *)(lStack_48 + 0x48);
        if ((auStack_78[0] & 0xff) != 0) {
          item = Nullable_Int32Enum___get_Value
                           ((Nullable_int)auStack_78,_MI_Nullable_SiloType__get_Value__);
          if (siloTypes == NULL) {
            throw_null();
          }
          bVar1 = List_Int32Enum___Contains(siloTypes,item,_MI_List_SiloType__Contains__);
          iVar3 = iVar3 + (uint)bVar1;
        }
      }
    }
    throw_null();
  }
  throw_null();
}
//@@ 072f26e4 VampireSurvivors.Achievements.AchievementManager$$CheckRetinue
bool AchievementManager__CheckRetinue
               (VampireSurvivors_Achievements_AchievementManager *self,void *characters,void *a2)
{
  int item;
  uint uVar1;
  long lVar2;
  bool bVar3;
  void *self_00;
  System_Collections_Generic_List_T_ *pSVar4;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  System_Func_T__TResult_ *self_02;
  GameManager *pVVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  uStack_78 = 0;
  uStack_70 = 0;
  lStack_68 = 0;
  self_00 = (void *)object_new(___c__DisplayClass94_0_TypeInfo);
  __c__DisplayClass94_0___ctor(self_00,NULL);
  pSVar4 = (System_Collections_Generic_List_T_ *)object_new(_List_CharacterType__TypeInfo);
  List_Int32Enum____ctor(pSVar4,_MI_List_CharacterType___ctor__);
  if (self_00 != NULL) {
    puVar7 = (undefined8 *)((long)self_00 + 0x10);
    *puVar7 = pSVar4;
    pVVar5 = GM_TypeInfo->statics->Core;
    if ((pVVar5 != NULL) &&
       (self_01 = pVVar5->_characters,
       self_01 != NULL)) {
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      while( true ) {
        bVar3 = Enumerator_object___MoveNext
                          ((int)&uStack_78,_MI_Enumerator_CharacterController__MoveNext__);
        lVar2 = _MI_List_CharacterType__Add__;
        if (!bVar3) {
          Enumerator_object___Dispose((int)&uStack_78,_MI_Enumerator_CharacterController__Dispose__)
          ;
          self_02 = (System_Func_T__TResult_ *)object_new(_Func_CharacterType__bool__TypeInfo);
          Func_Int32Enum__bool____ctor
                    (self_02,self_00,(int)_MI___c__DisplayClass94_0__CheckRetinue_b__0__,NULL
                    );
          bVar3 = Enumerable__All_Int32Enum_(characters,self_02,_MI_All_CharacterType___);
          return bVar3;
        }
        if (lStack_68 == 0) {
          throw_null();
        }
        pSVar4 = (System_Collections_Generic_List_T_ *)*puVar7;
        if (pSVar4 == NULL) break;
        pvVar6 = pSVar4[2]._syncRoot;
        item = *(int *)(lStack_68 + 300);
        *(int *)((long)&pSVar4[3]._syncRoot + 4) = *(int *)((long)&pSVar4[3]._syncRoot + 4) + 1;
        if (pvVar6 == NULL) break;
        uVar1 = *(uint *)&pSVar4[3]._syncRoot;
        if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
          *(uint *)&pSVar4[3]._syncRoot = uVar1 + 1;
          *(int *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = item;
        }
        else {
          List_Int32Enum___AddWithResize
                    (pSVar4,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 072f2cf8 VampireSurvivors.Achievements.AchievementManager$$CheckAchievements_PaintPots
void AchievementManager__CheckAchievements_PaintPots
               (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  int iVar1;
  bool bVar2;
  void *pvVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  undefined *a2;
  void *in_x3;
  a2 = &UNK_0000000c;
  AchievementManager__CheckAchievement_PaintPots_Count(self,0x238c,0xc,in_x3);
  pvVar3 = (void *)func_0x03688194(_PaintPotType___TypeInfo,1);
  if (pvVar3 != NULL) {
    if (*(int *)((long)pvVar3 + 0x18) != 0) {
      *(undefined4 *)((long)pvVar3 + 0x20) = 1;
      bVar2 = AchievementManager__CheckPaintPots(self,pvVar3,a2);
      if (bVar2) {
        AchievementManager__Unlock(self,0x238e,a2);
      }
      pvVar3 = (void *)func_0x03688194(_PaintPotType___TypeInfo,1);
      if (pvVar3 == NULL) goto LAB_072f2e24;
      if (*(int *)((long)pvVar3 + 0x18) != 0) {
        *(undefined4 *)((long)pvVar3 + 0x20) = 0x1d;
        bVar2 = AchievementManager__CheckPaintPots(self,pvVar3,a2);
        pvVar3 = extraout_x1;
        if (bVar2) {
          AchievementManager__Unlock(self,0x238f,a2);
          pvVar3 = extraout_x1_00;
        }
        if (cRam000000000864742d == '\0') {
          cRam000000000864742d = '\x01';
          pvVar3 = extraout_x1_01;
        }
        iVar1 = SiloManager_TypeInfo->statics->CurrentSilo;
        if (iVar1 != 2) {
          if (iVar1 == 1) {
            AchievementManager__CheckAchievements_PaintPots_40K(self,pvVar3);
            return;
          }
          return;
        }
        AchievementManager__CheckAchievements_PaintPots_AOS(self,pvVar3);
        return;
      }
    }
    throw_range();
  }
LAB_072f2e24:
  throw_null();
}
//@@ 072f3a14 VampireSurvivors.Achievements.AchievementManager$$CheckAchievements_PaintPots_AOS
void AchievementManager__CheckAchievements_PaintPots_AOS
               (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  bool bVar1;
  System_Array *pSVar2;
  void *paintPots;
  void *pvVar3;
  void *in_x3;
  if ((bRam000000000864dd64 & 1) == 0) {
    init_metadata(&
                  Field__PrivateImplementationDetails__3F6FEEF7AF88876FBF873D5930E8C4C976D68E092C226E1829ECC505919A2D98
                 );
    init_metadata(&
                  Field__PrivateImplementationDetails__7E5BB26D76DB19C9BA352D3D5D53565C4DE84F1DDDE9AEFFE2A940EA974C5DE5
                 );
    bRam000000000864dd64 = 1;
  }
  pSVar2 = (System_Array *)func_0x03688194(_PaintPotType___TypeInfo,4);
  pvVar3 = NULL;
  RuntimeHelpers__InitializeArray
            (pSVar2,(System_RuntimeFieldHandle)
                    _Field__PrivateImplementationDetails__3F6FEEF7AF88876FBF873D5930E8C4C976D68E092C226E1829ECC505919A2D98
             ,NULL);
  bVar1 = AchievementManager__CheckPaintPots(self,pSVar2,pvVar3);
  if (bVar1) {
    AchievementManager__Unlock(self,0x145f,pvVar3);
  }
  paintPots = (void *)func_0x03688194(_PaintPotType___TypeInfo,1);
  if (paintPots == NULL) {
    throw_null();
  }
  if (*(int *)((long)paintPots + 0x18) == 0) {
    throw_range();
  }
  *(undefined4 *)((long)paintPots + 0x20) = 0x1d;
  bVar1 = AchievementManager__CheckPaintPots(self,paintPots,pvVar3);
  if (bVar1) {
    AchievementManager__Unlock(self,0x1460,pvVar3);
  }
  AchievementManager__CheckAchievement_PaintPots_SiloCount(self,0x1461,1,in_x3);
  AchievementManager__CheckAchievement_PaintPots_SiloCount(self,0x1462,3,in_x3);
  pSVar2 = (System_Array *)func_0x03688194(_PaintPotType___TypeInfo,6);
  pvVar3 = NULL;
  RuntimeHelpers__InitializeArray
            (pSVar2,(System_RuntimeFieldHandle)
                    _Field__PrivateImplementationDetails__7E5BB26D76DB19C9BA352D3D5D53565C4DE84F1DDDE9AEFFE2A940EA974C5DE5
             ,NULL);
  bVar1 = AchievementManager__CheckPaintPots(self,pSVar2,pvVar3);
  if (bVar1) {
    AchievementManager__Unlock(self,0x1463,pvVar3);
    return;
  }
  return;
}
//@@ 072f38c4 VampireSurvivors.Achievements.AchievementManager$$CheckAchievements_PaintPots_40K
void AchievementManager__CheckAchievements_PaintPots_40K
               (VampireSurvivors_Achievements_AchievementManager *self,void *a1)
{
  bool bVar1;
  System_Array *pSVar2;
  void *pvVar3;
  undefined *a2;
  void *in_x3;
  if ((bRam000000000864dd65 & 1) == 0) {
    init_metadata(&
                  Field__PrivateImplementationDetails__417A1763F7D47631F8392FACD717EF8F45E237AA8AE384EE4E1EC4AEF880C95A
                 );
    init_metadata(&
                  Field__PrivateImplementationDetails__B19E3FF627BF7B3AA52CCB288D150B890DFAA1280720DC669319E3C732DF1298
                 );
    bRam000000000864dd65 = 1;
  }
  pSVar2 = (System_Array *)func_0x03688194(_PaintPotType___TypeInfo,6);
  pvVar3 = NULL;
  RuntimeHelpers__InitializeArray
            (pSVar2,(System_RuntimeFieldHandle)
                    _Field__PrivateImplementationDetails__417A1763F7D47631F8392FACD717EF8F45E237AA8AE384EE4E1EC4AEF880C95A
             ,NULL);
  bVar1 = AchievementManager__CheckPaintPots(self,pSVar2,pvVar3);
  if (bVar1) {
    AchievementManager__Unlock(self,0x8ac,pvVar3);
  }
  pSVar2 = (System_Array *)func_0x03688194(_PaintPotType___TypeInfo,4);
  pvVar3 = NULL;
  RuntimeHelpers__InitializeArray
            (pSVar2,(System_RuntimeFieldHandle)
                    _Field__PrivateImplementationDetails__B19E3FF627BF7B3AA52CCB288D150B890DFAA1280720DC669319E3C732DF1298
             ,NULL);
  bVar1 = AchievementManager__CheckPaintPots(self,pSVar2,pvVar3);
  if (bVar1) {
    AchievementManager__Unlock(self,0x8ad,pvVar3);
  }
  AchievementManager__CheckAchievement_PaintPots_SiloCount(self,0x8b0,1,in_x3);
  a2 = &UNK_00000003;
  AchievementManager__CheckAchievement_PaintPots_SiloCount(self,0x8ae,3,in_x3);
  pvVar3 = (void *)func_0x03688194(_PaintPotType___TypeInfo,1);
  if (pvVar3 == NULL) {
    throw_null();
  }
  if (*(int *)((long)pvVar3 + 0x18) == 0) {
    throw_range();
  }
  *(undefined4 *)((long)pvVar3 + 0x20) = 1;
  bVar1 = AchievementManager__CheckPaintPots(self,pvVar3,a2);
  if (bVar1) {
    AchievementManager__Unlock(self,0x8af,a2);
    return;
  }
  return;
}
//@@ 072f3724 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_PaintPots_Count
bool AchievementManager__CheckAchievement_PaintPots_Count
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int count,
               void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *a2;
  int iVar3;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  a2 = (void *)(ulong)(uint)count;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedPaintPots != NULL)) {
    List_Int32Enum___GetEnumerator
              ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,
               _MI_List_PaintPotType__GetEnumerator__);
    iVar3 = 0;
    while (bVar1 = Enumerator_Int32Enum___MoveNext
                             ((int)&uStack_58,_MI_Enumerator_PaintPotType__MoveNext__), bVar1) {
      iVar3 = iVar3 + 1;
    }
    Enumerator_Int32Enum___Dispose((int)&uStack_58,_MI_Enumerator_PaintPotType__Dispose__);
    if (count <= iVar3) {
      AchievementManager__Unlock(self,achievement,a2);
    }
    return count <= iVar3;
  }
  throw_null();
}
//@@ 072f3b64 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_PaintPots_SiloCount
bool AchievementManager__CheckAchievement_PaintPots_SiloCount
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,int count,
               void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  long *a2;
  int iVar3;
  ulong uVar4;
  undefined8 uStack_90;
  long alStack_88 [3];
  undefined8 uStack_70;
  a2 = (long *)(ulong)(uint)count;
  alStack_88[1] = 0;
  alStack_88[2] = 0;
  uStack_70 = 0;
  alStack_88[0] = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 != NULL)) &&
     (pVVar2->CollectedPaintPots != NULL)) {
    List_Int32Enum___GetEnumerator
              ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,
               _MI_List_PaintPotType__GetEnumerator__);
    iVar3 = 0;
    uStack_70 = uStack_90;
    while( true ) {
      bVar1 = Enumerator_Int32Enum___MoveNext
                        ((int)(alStack_88 + 1),_MI_Enumerator_PaintPotType__MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum___Dispose((int)(alStack_88 + 1),_MI_Enumerator_PaintPotType__Dispose__)
        ;
        if (count <= iVar3) {
          AchievementManager__Unlock(self,achievement,a2);
        }
        return count <= iVar3;
      }
      if (self->_dataManager == NULL) break;
      self_00 = self->_dataManager->AllPaintPots;
      if (self_00 == NULL) {
        throw_null();
      }
      a2 = alStack_88;
      bVar1 = Dictionary_Int32Enum__object___TryGetValue
                        (self_00,(int)uStack_70,a2,
                         _MI_Dictionary_PaintPotType__PaintPotData__TryGetValue__);
      if (bVar1) {
        if (alStack_88[0] == 0) {
          throw_null();
        }
        uVar4 = *(ulong *)(alStack_88[0] + 0x48);
        if (cRam000000000864742d == '\0') {
          cRam000000000864742d = '\x01';
        }
        if ((uVar4 & 0xff) != 0 &&
            SiloManager_TypeInfo->statics->CurrentSilo == (int)(uVar4 >> 0x20)) {
          iVar3 = iVar3 + 1;
        }
      }
    }
    throw_null();
  }
  throw_null();
}
//@@ 072f3888 VampireSurvivors.Achievements.AchievementManager$$CheckAchievement_PaintPots_All
bool AchievementManager__CheckAchievement_PaintPots_All
               (VampireSurvivors_Achievements_AchievementManager *self,int achievement,
               void *paintPots,void *a3)
{
  bool bVar1;
  bVar1 = AchievementManager__CheckPaintPots(self,paintPots,paintPots);
  if (bVar1) {
    AchievementManager__Unlock(self,achievement,paintPots);
  }
  return bVar1;
}
