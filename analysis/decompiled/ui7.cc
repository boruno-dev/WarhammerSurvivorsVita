//@@ 075bfa3c Wilson.UI.WSGameOverPage$$Construct
void WSGameOverPage__Construct
               (Wilson_UI_WSGameOverPage *self,Zenject_SignalBus *signal,
               GameSessionData *gameSessionData,
               ArcanaManager *arcanaManager,
               PlayerOptions *player,
               DataManager *data,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,void *a7)
{
  self->_signalBus = signal;
  self->_gameSessionData = gameSessionData;
  self->_arcanaManager = arcanaManager;
  self->_playerOptions = player;
  self->_data = data;
  self->_achievementManager = achievementManager;
  return;
}
//@@ 075bfad0 Wilson.UI.WSGameOverPage$$Start
void WSGameOverPage__Start(Wilson_UI_WSGameOverPage *self,void *a1)
{
  void *pvVar1;
  void *extraout_x1;
  Wilson_UI_UIButtonGroup_T_ *pWVar2;
  if ((bRam000000000864f4c2 & 1) == 0) {
    bRam000000000864f4c2 = 1;
    a1 = extraout_x1;
  }
  pWVar2 = self->_QuitButton;
  pvVar1 = (void *)object_new(_ClickedEvent_Button__TypeInfo,a1);
  ClickedEvent_object____ctor(pvVar1,self,(int)_MI__Start_b__38_0__,NULL);
  if (pWVar2 != NULL) {
    UIButtonGroup_object___AddClickListener
              (pWVar2,pvVar1,_MI_UIButtonGroup_Button__AddClickListener__);
    pWVar2 = self->_ReviveButton;
    pvVar1 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
    ClickedEvent_object____ctor(pvVar1,self,(int)_MI__Start_b__38_1__,NULL);
    if (pWVar2 != NULL) {
      UIButtonGroup_object___AddClickListener
                (pWVar2,pvVar1,_MI_UIButtonGroup_Button__AddClickListener__);
      return;
    }
  }
  throw_null();
}
//@@ 075bfbc4 Wilson.UI.WSGameOverPage$$OnDestroy
void WSGameOverPage__OnDestroy(Wilson_UI_WSGameOverPage *self,void *a1)
{
  long *plVar1;
  BaseUIPage__OnDestroy((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  plVar1 = self->_QuitButton;
  if (plVar1 != NULL) {
    (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
    plVar1 = self->_ReviveButton;
    if (plVar1 != NULL) {
      (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
      return;
    }
  }
  throw_null();
}
//@@ 075bfc04 Wilson.UI.WSGameOverPage$$OnShowStart
void WSGameOverPage__OnShowStart(Wilson_UI_WSGameOverPage *self,UnityEngine_GameObject *g,void *a2)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Camera *camera;
  VampireSurvivors_UI_AspectMask *self_00;
  void *a1;
  CharacterController *pVVar3;
  GameManager *pVVar4;
  CoopConfig *pVVar5;
  camera = Camera__get_main(NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)camera,NULL,NULL);
  if (bVar2) {
    if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
    }
    CameraExtensions__ResetOrthographicAndRenderTextureSize(camera,NULL);
  }
  BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  if (cRam0000000008647805 == '\0') {
    cRam0000000008647805 = '\x01';
  }
  self_00 = AspectMask_TypeInfo->statics->Instance;
  if (self_00 != NULL) {
    AspectMask__Disable(self_00,false,NULL);
    if ((self->_gameSessionData != NULL) &&
       (pVVar3 = self->_gameSessionData->ActiveCharacter,
       pVVar3 != NULL)) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 != NULL) &&
         (pVVar5 = pVVar4->CoopConfig, pVVar5 != NULL)) {
        BaseUIPage__EnterMultiplayerControl
                  ((VampireSurvivors_UI_BaseUIPage *)self,(Rewired_Player *)pVVar3->_player,
                   pVVar5->_levelupVibrationMilliseconds,NULL);
        if (self->Multiplayer != NULL) {
          MultiplayerManager__AllowAllPlayersToUseUI(self->Multiplayer,NULL);
          pVVar4 = GM_TypeInfo->statics->Core;
          if (pVVar4 != NULL) {
            bVar2 = GameManager__HasAPlayerGotRevivals(pVVar4,NULL);
            iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
            self->_hasRevives = bVar2;
            if (iVar1 == 0) {
            }
            if (cRam000000000864f563 == '\0') {
              cRam000000000864f563 = '\x01';
            }
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
            }
            if (SoundManager_TypeInfo->statics->_sfxMuted == false) {
              if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
              }
              SoundManager__UnmuteSfxAll(NULL);
            }
            if (self->_doneInitSetup == false) {
              self->_awardGivenXTimes = 0;
              self->_doneInitSetup = true;
            }
            BaseUIPage__FadeInPage((VampireSurvivors_UI_BaseUIPage *)self,0.2,NULL);
            WSGameOverPage__SetupPage(self,a1);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 075c0348 Wilson.UI.WSGameOverPage$$OnHideStart
void WSGameOverPage__OnHideStart(Wilson_UI_WSGameOverPage *self,UnityEngine_GameObject *g,void *a2)
{
  VampireSurvivors_UI_AspectMask *self_00;
  BaseUIPage__OnHideStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  if (cRam0000000008647805 == '\0') {
    cRam0000000008647805 = '\x01';
  }
  self_00 = AspectMask_TypeInfo->statics->Instance;
  if (self_00 != NULL) {
    AspectMask__Enable(self_00,NULL);
    if (self->_fadeTween != NULL) {
      TweenExtensions__Kill(self->_fadeTween,false,NULL);
      return;
    }
    return;
  }
  throw_null();
}
//@@ 075c03c8 Wilson.UI.WSGameOverPage$$OnOrientationChanged
void WSGameOverPage__OnOrientationChanged
               (Wilson_UI_WSGameOverPage *self,int newOrientation,void *a2)
{
  void *a1;
  BaseUIPage__OnOrientationChanged
            ((VampireSurvivors_UI_BaseUIPage *)self,newOrientation,NULL);
  WSGameOverPage__SetupPage(self,a1);
  return;
}
//@@ 075bfe34 Wilson.UI.WSGameOverPage$$SetupPage
void WSGameOverPage__SetupPage(Wilson_UI_WSGameOverPage *self,void *a1)
{
  bool bVar1;
  int iVar2;
  UnityEngine_Component *pUVar3;
  UnityEngine_GameObject *pUVar4;
  TMPro_TMP_Text *self_00;
  UnityEngine_CanvasGroup *pUVar5;
  UnityEngine_UI_Selectable *pUVar6;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  PlayerOptionsData *pVVar7;
  void *pvVar8;
  DG_Tweening_Sequence *pDVar9;
  System_Action_T_ *action;
  void *a1_00;
  void *a1_01;
  GameManager *pVVar10;
  Stage *pVVar11;
  Stages_BackgroundManager *pVVar12;
  UnityEngine_Object *x;
  float fVar13;
  undefined8 uStack_48;
  undefined8 uStack_38;
  uStack_38 = 0;
  uStack_48 = 0;
  if (((self->ContentPanelGroup == NULL) ||
      (pUVar3 = UIGroup_object___GetActiveItemByPlatformParent
                          (self->ContentPanelGroup,
                           _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
      pUVar3 == NULL)) ||
     (pUVar4 = Component__get_gameObject(pUVar3,NULL),
     pUVar4 == NULL)) {
LAB_075c0344:
    throw_null();
  }
  GameObject__SetActive(pUVar4,true,NULL);
  if (((self->_PageTitleGroup == NULL) ||
      (pUVar3 = UIGroup_object___GetActiveItemByPlatformParent
                          (self->_PageTitleGroup,
                           _MI_UIGroup_Localize__GetActiveItemByPlatformParent__),
      pUVar3 == NULL)) ||
     (self_00 = Component__GetComponent_object_(pUVar3,_MI_GetComponent_TextMeshProUGUI___),
     self_00 == NULL)) goto LAB_075c0344;
  TMP_Text__set_alpha(self_00,0.0,NULL);
  if (((self->_RevivesCashInGroup == NULL) ||
      (pUVar3 = UIGroup_object___GetActiveItemByPlatformParent
                          (self->_RevivesCashInGroup,
                           _MI_UIGroup_CanvasGroup__GetActiveItemByPlatformParent__),
      pUVar3 == NULL)) ||
     (pUVar4 = Component__get_gameObject(pUVar3,NULL),
     pUVar4 == NULL)) goto LAB_075c0344;
  GameObject__SetActive(pUVar4,false,NULL);
  if (((self->_RevivesGroup == NULL) ||
      (pUVar5 = UIGroup_object___GetActiveItemByPlatformParent
                          (self->_RevivesGroup,
                           _MI_UIGroup_CanvasGroup__GetActiveItemByPlatformParent__),
      pUVar5 == NULL)) ||
     (pUVar4 = Component__get_gameObject((UnityEngine_Component *)pUVar5,NULL),
     pUVar4 == NULL)) goto LAB_075c0344;
  GameObject__SetActive(pUVar4,false,NULL);
  CanvasGroup__set_alpha(pUVar5,0.0,NULL);
  if (((self->_StageCompleteBonusGroup == NULL) ||
      (pUVar5 = UIGroup_object___GetActiveItemByPlatformParent
                          (self->_StageCompleteBonusGroup,
                           _MI_UIGroup_CanvasGroup__GetActiveItemByPlatformParent__),
      pUVar5 == NULL)) ||
     (pUVar4 = Component__get_gameObject((UnityEngine_Component *)pUVar5,NULL),
     pUVar4 == NULL)) goto LAB_075c0344;
  GameObject__SetActive(pUVar4,false,NULL);
  CanvasGroup__set_alpha(pUVar5,0.0,NULL);
  if (((self->_ReviveButton == NULL) ||
      (pUVar6 = UIGroup_object___GetActiveItemByPlatformParent
                          (self->_ReviveButton,_MI_UIGroup_Button__GetActiveItemByPlatformParent__),
      pUVar6 == NULL)) ||
     (pUVar4 = Component__get_gameObject((UnityEngine_Component *)pUVar6,NULL),
     pUVar4 == NULL)) goto LAB_075c0344;
  GameObject__SetActive(pUVar4,false,NULL);
  Selectable__set_interactable(pUVar6,false,NULL);
  if (((self->_QuitButton == NULL) ||
      (pUVar6 = UIGroup_object___GetActiveItemByPlatformParent
                          (self->_QuitButton,_MI_UIGroup_Button__GetActiveItemByPlatformParent__),
      pUVar6 == NULL)) ||
     (pUVar4 = Component__get_gameObject((UnityEngine_Component *)pUVar6,NULL),
     pUVar4 == NULL)) goto LAB_075c0344;
  GameObject__SetActive(pUVar4,false,NULL);
  Selectable__set_interactable(pUVar6,false,NULL);
  if ((self->_ButtonGroup == NULL) ||
     (pUVar5 = UIGroup_object___GetActiveItemByPlatformParent
                         (self->_ButtonGroup,
                          _MI_UIGroup_CanvasGroup__GetActiveItemByPlatformParent__),
     pUVar5 == NULL)) goto LAB_075c0344;
  CanvasGroup__set_alpha(pUVar5,0.0,NULL);
  if (self->_data == NULL) goto LAB_075c0344;
  self_01 = DataManager__GetConvertedStages(self->_data,NULL);
  if (((self->_playerOptions == NULL) ||
      (pVVar7 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar7 == NULL)) ||
     ((self_01 == NULL ||
      (((pvVar8 = Dictionary_Int32Enum__object___get_Item
                            (self_01,pVVar7->SelectedStage,
                             _MI_Dictionary_StageType__List_StageData___get_Item__),
        pvVar8 == NULL ||
        (pvVar8 = List_object___get_Item(pvVar8,0,_MI_List_StageData__get_Item__),
        pvVar8 == NULL)) || (*(long *)((long)pvVar8 + 0xb0) == 0)))))) goto LAB_075c0344;
  uStack_48 = *(undefined8 *)(*(long *)((long)pvVar8 + 0xb0) + 0x10);
  fVar13 = Nullable_float___get_Value((Nullable_float)&uStack_48,_MI_Nullable_float__get_Value__);
  iVar2 = -0x80000000;
  if (fVar13 != INFINITY) {
    iVar2 = (int)fVar13;
  }
  TimeSpan___ctor((System_TimeSpan)&uStack_38,0,0,0,iVar2,NULL);
  iVar2 = TimeSpan__get_Minutes((System_TimeSpan)&uStack_38,NULL);
  pVVar10 = GM_TypeInfo->statics->Core;
  if ((pVVar10 == NULL) ||
     (pVVar11 = pVVar10->_stage, pVVar11 == NULL))
  goto LAB_075c0344;
  x = (UnityEngine_Object *)pVVar11->_fancyBg;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality(x,NULL,NULL);
  pVVar10 = GM_TypeInfo->statics->Core;
  if (bVar1) {
    if (pVVar10 == NULL) goto LAB_075c0344;
  }
  else {
    if (((pVVar10 == NULL) ||
        (pVVar10->_stage == NULL)) ||
       (pVVar12 = pVVar10->_stage->_fancyBg,
       pVVar12 == NULL)) goto LAB_075c0344;
    if (pVVar12[0x84] != (Stages_BackgroundManager)0x0) {
      bVar1 = false;
      goto LAB_075c026c;
    }
  }
  bVar1 = (float)(iVar2 * 0x3c) < pVVar10->SurvivedSeconds;
LAB_075c026c:
  self->_stageComplete = bVar1;
  self->_showBossWeaponHint = false;
  WSGameOverPage__HideAllEvoPrefabs(self,a1_00);
  pDVar9 = self->pageShowSequence;
  if ((pDVar9 != NULL) && (pDVar9->active != false)) {
    TweenExtensions__Kill((DG_Tweening_Tween *)pDVar9,false,NULL);
  }
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  pDVar9 = DOTween__Sequence(NULL);
  self->pageShowSequence = pDVar9;
  if (self->_stageComplete == false) {
    WSGameOverPage__ShowGameOver(self,a1_01);
  }
  else {
    WSGameOverPage__ShowStageComplete(self,a1_01);
  }
  pvVar8 = self->_EvolutionGroup;
  action = (System_Action_T_ *)object_new(_Action_CanvasGroup__TypeInfo);
  Action_object____ctor(action,self,(int)_MI__SetupPage_b__43_0__,NULL);
  LinqExtensions__ForEach_object_(pvVar8,action,_MI_ForEach_CanvasGroup___);
  return;
}
//@@ 075c052c Wilson.UI.WSGameOverPage$$ShowStageComplete
void WSGameOverPage__ShowStageComplete(Wilson_UI_WSGameOverPage *self,void *a1)
{
  undefined8 *puVar1;
  uint uVar2;
  byte bVar3;
  GM_c *pVVar4;
  SoundManager_c *pVVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  void *self_00;
  void *pvVar9;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_01;
  System_Action_T_ *pSVar10;
  UnityEngine_Component *pUVar11;
  UnityEngine_UI_Graphic *target;
  DG_Tweening_Tween *pDVar12;
  UnityEngine_CanvasGroup *pUVar13;
  DG_Tweening_TweenCallback *pDVar14;
  UnityEngine_GameObject *pUVar15;
  long *plVar16;
  System_String *pSVar17;
  System_Globalization_CultureInfo *provider;
  System_String *newValue;
  System_Collections_Generic_List_T_ *self_02;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_03;
  WeaponData *weaponData;
  Wilson_UI_WSEvolutionData *evolutionData;
  VampireSurvivors_UI_WSEvolutionItemUI *self_04;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  void *extraout_x1_01;
  void *a1_01;
  void *pvVar18;
  GameManager *pVVar19;
  Stage *pVVar20;
  CharacterController *pVVar21;
  CharacterWeaponsManager *pVVar22;
  CharacterAccessoriesManager *pVVar23;
  UnityEngine_Object *exists;
  DG_Tweening_Sequence *pDVar24;
  undefined8 *puVar25;
  System_Func_T__TResult_ *self_05;
  void *pvVar26;
  PlayerOptions *player;
  double dVar27;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  UnityEngine_Object *pUStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  UnityEngine_Object *pUStack_80;
  undefined8 uStack_68;
  if ((bRam000000000864f4c5 & 1) == 0) {
    bRam000000000864f4c5 = 1;
    a1 = extraout_x1;
  }
  uStack_90 = 0;
  uStack_88 = 0;
  pUStack_80 = NULL;
  uStack_68 = 0;
  self_00 = (void *)object_new(___c__DisplayClass44_0_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  if (self_00 == NULL) {
LAB_075c1414:
    throw_null();
  }
  *(undefined8 *)((long)self_00 + 0x20) = self;
  pvVar9 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(pvVar9,NULL);
  uStack_98 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_98,1.0,_MI_Nullable_float___ctor__);
  pVVar5 = SoundManager_TypeInfo;
  if (pvVar9 == NULL) goto LAB_075c1414;
  *(undefined8 *)((long)pvVar9 + 0x14) = uStack_98;
  if (*(int *)&pVVar5->field_0xe4 == 0) {
  }
  pvVar18 = NULL;
  SoundManager__PlaySound
            (0x1c22,pvVar9,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL);
  pVVar4 = GM_TypeInfo;
  self->_awardGivenXTimes = self->_awardGivenXTimes + 1;
  pVVar19 = pVVar4->statics->Core;
  if (((pVVar19 == NULL) ||
      (pVVar20 = pVVar19->_stage, pVVar20 == NULL)) ||
     (self_01 = pVVar20->_spawnedEnemies,
     self_01 == NULL)) goto LAB_075c1414;
  List_object___GetEnumerator(self_01,_MI_List_EnemyController__GetEnumerator__);
  exists = NULL;
  pUStack_80 = pUStack_a0;
  uStack_88 = uStack_a8;
  uStack_90 = uStack_b0;
  do {
    bVar6 = Enumerator_object___MoveNext((int)&uStack_90,_MI_Enumerator_EnemyController__MoveNext__)
    ;
    if (!bVar6) break;
    if (pUStack_80 == NULL) {
LAB_075c0998:
      exists = NULL;
    }
    else {
      if ((byte)pUStack_80->klass->field_0x130 <
          (byte)EnemyInvulnerableExtremisBoss_TypeInfo->field_0x130) goto LAB_075c0998;
      exists = pUStack_80;
      if (*(EnemyInvulnerableExtremisBoss_c **)
           (*(long *)&pUStack_80->klass->field_0xc8 +
            (ulong)(byte)EnemyInvulnerableExtremisBoss_TypeInfo->field_0x130 * 8 + -8) !=
          EnemyInvulnerableExtremisBoss_TypeInfo) {
        exists = NULL;
      }
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar6 = Object__op_Implicit(exists,NULL);
  } while (!bVar6);
  Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_EnemyController__Dispose__);
  puVar25 = (undefined8 *)((long)self_00 + 0x10);
  *puVar25 = _STR__lang_ws_gameover_stage_complete_;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar6 = Object__op_Inequality(exists,NULL,NULL);
  if (bVar6) {
    if (exists == NULL) goto LAB_075c1414;
    puVar1 = (undefined8 *)&STR__lang_ws_gameover_invulnerable_;
    if (*(char *)((long)&exists[0x28].m_CachedPtr.m_value + 4) != '\0') {
      puVar1 = (undefined8 *)&STR__lang_ws_gameover_game_over_;
    }
    *puVar25 = *puVar1;
    bVar3 = *(byte *)((long)&exists[0x28].m_CachedPtr.m_value + 4);
    self->_showBossWeaponHint = (bool)(bVar3 ^ 1);
    if (bVar3 == 0) {
      self_02 = (System_Collections_Generic_List_T_ *)
                (**(code **)&exists->klass[6].field_0x28)
                          (exists,*(undefined8 *)&exists->klass[6].field_0x30);
      if (self_02 == NULL) goto LAB_075c1414;
      if (*(int *)&self_02[3]._syncRoot == 0) {
        self->_showBossWeaponHint = false;
      }
      else {
        pvVar9 = (void *)object_new(_List_Equipment__TypeInfo);
        List_object____ctor(pvVar9,_MI_List_Equipment___ctor__);
        if (((self->_gameSessionData == NULL) ||
            (pVVar21 = self->_gameSessionData->ActiveCharacter,
            pVVar21 == NULL)) ||
           ((pVVar22 = pVVar21->_weaponsManager,
            pVVar22 == NULL ||
            (pvVar9 == NULL)))) goto LAB_075c1414;
        List_object___AddRange(pvVar9,pVVar22->ActiveEquipment,_MI_List_Equipment__AddRange__);
        if (((self->_gameSessionData == NULL) ||
            (pVVar21 = self->_gameSessionData->ActiveCharacter,
            pVVar21 == NULL)) ||
           (pVVar23 = pVVar21->_accessoriesManager,
           pVVar23 == NULL))
        goto LAB_075c1414;
        List_object___AddRange(pvVar9,pVVar23->ActiveEquipment,_MI_List_Equipment__AddRange__);
        puVar25 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        self_05 = (System_Func_T__TResult_ *)puVar25[1];
        if (self_05 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar25 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar26 = (void *)*puVar25;
          self_05 = (System_Func_T__TResult_ *)object_new(_Func_Equipment__WeaponType__TypeInfo);
          pvVar18 = NULL;
          Func_object__Int32Enum____ctor
                    (self_05,pvVar26,(int)_MI___c__ShowStageComplete_b__44_7__,NULL);
          puVar25 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
          *puVar25 = self_05;
        }
        pvVar9 = Enumerable__Select_object__Int32Enum_
                           (pvVar9,self_05,_MI_Select_Equipment__WeaponType___);
        pvVar9 = Enumerable__ToList_Int32Enum_(pvVar9,_MI_ToList_WeaponType___);
        if (0 < *(int *)&self_02[3]._syncRoot) {
          iVar8 = 0;
          do {
            iVar7 = List_Int32Enum___get_Item(self_02,iVar8,_MI_List_WeaponType__get_Item__);
            if (((self->_data == NULL) ||
                (self_03 = DataManager__GetConvertedWeapons(self->_data,NULL),
                self_03 == NULL)) ||
               (pvVar26 = Dictionary_Int32Enum__object___get_Item
                                    (self_03,iVar7,
                                     _MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
               pvVar26 == NULL)) goto LAB_075c1414;
            weaponData = List_object___get_Item(pvVar26,0,_MI_List_WeaponData__get_Item__);
            evolutionData = WSGameOverPage__GetEvolutionData(self,iVar7,weaponData,pvVar18);
            self_04 = WSGameOverPage__GetOrSpawnEvolutionItemUI(self,a1_01);
            if (self->_data == NULL) goto LAB_075c1414;
            player = self->_playerOptions;
            pvVar26 = DataManager__GetConvertedWeapons(self->_data,NULL);
            if ((self->_gameSessionData == NULL) ||
               (self_04 == NULL)) goto LAB_075c1414;
            pvVar18 = pvVar9;
            WSEvolutionItemUI__CreateWeaponContainer
                      (self_04,player,pvVar26,pvVar9,evolutionData,
                       self->_gameSessionData->ActiveCharacter,true,NULL);
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)&self_02[3]._syncRoot);
        }
      }
    }
  }
  pvVar9 = self->_PageTitleGroup;
  pSVar10 = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
  Action_object____ctor
            (pSVar10,self_00,(int)_MI___c__DisplayClass44_0__ShowStageComplete_b__0__,NULL);
  LinqExtensions__ForEach_object_(pvVar9,pSVar10,_MI_ForEach_Localize___);
  pvVar9 = self->_StageCompleteBonusGroup;
  puVar25 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar10 = (System_Action_T_ *)puVar25[2];
  if (pSVar10 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar25 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar18 = (void *)*puVar25;
    pSVar10 = (System_Action_T_ *)object_new(_Action_CanvasGroup__TypeInfo);
    Action_object____ctor(pSVar10,pvVar18,(int)_MI___c__ShowStageComplete_b__44_1__,NULL);
    puVar25 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
    *puVar25 = pSVar10;
  }
  LinqExtensions__ForEach_object_(pvVar9,pSVar10,_MI_ForEach_CanvasGroup___);
  pvVar9 = self->_QuitButton;
  puVar25 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar10 = (System_Action_T_ *)puVar25[3];
  if (pSVar10 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar25 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar18 = (void *)*puVar25;
    pSVar10 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
    Action_object____ctor(pSVar10,pvVar18,(int)_MI___c__ShowStageComplete_b__44_2__,NULL);
    puVar25 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
    *puVar25 = pSVar10;
  }
  LinqExtensions__ForEach_object_(pvVar9,pSVar10,_MI_ForEach_Button___);
  if (self->_PageTitleGroup == NULL) goto LAB_075c1414;
  pDVar24 = self->pageShowSequence;
  pUVar11 = UIGroup_object___GetActiveItemByPlatformParent
                      (self->_PageTitleGroup,_MI_UIGroup_Localize__GetActiveItemByPlatformParent__);
  if (pUVar11 == NULL) goto LAB_075c1414;
  target = Component__GetComponent_object_(pUVar11,_MI_GetComponent_TextMeshProUGUI___);
  pDVar12 = DOTweenModuleUI__DOFade(target,1.0,self->_FadeInDuration,NULL);
  TweenSettingsExtensions__Join(pDVar24,pDVar12,NULL);
  if (self->_StageCompleteBonusGroup == NULL) goto LAB_075c1414;
  pDVar24 = self->pageShowSequence;
  pUVar13 = UIGroup_object___GetActiveItemByPlatformParent
                      (self->_StageCompleteBonusGroup,
                       _MI_UIGroup_CanvasGroup__GetActiveItemByPlatformParent__);
  pDVar12 = DOTweenModuleUI__DOFade(pUVar13,1.0,self->_FadeInDuration,NULL);
  TweenSettingsExtensions__Join(pDVar24,pDVar12,NULL);
  pVVar19 = GM_TypeInfo->statics->Core;
  if (pVVar19 == NULL) goto LAB_075c1414;
  if (pVVar19->HasDiedToStageEndEvent == false) {
    bVar6 = pVVar19->HasDiedInExtremisPhaseOne == false;
    if ((pVVar19->HasDiedInExtremisPhaseOne == false) && (self->_hasRevives != false)) {
      if ((self->_ReviveButton == NULL) ||
         ((pUVar11 = UIGroup_object___GetActiveItemByPlatformParent
                               (self->_ReviveButton,
                                _MI_UIGroup_Button__GetActiveItemByPlatformParent__),
          pUVar11 == NULL ||
          (pUVar15 = Component__get_gameObject(pUVar11,NULL),
          pUVar15 == NULL)))) goto LAB_075c1414;
      GameObject__SetActive(pUVar15,true,NULL);
      if ((self->_RevivesGroup == NULL) ||
         ((pUVar11 = UIGroup_object___GetActiveItemByPlatformParent
                               (self->_RevivesGroup,
                                _MI_UIGroup_CanvasGroup__GetActiveItemByPlatformParent__),
          pUVar11 == NULL ||
          (pUVar15 = Component__get_gameObject(pUVar11,NULL),
          pUVar15 == NULL)))) goto LAB_075c1414;
      GameObject__SetActive(pUVar15,true,NULL);
      if ((self->_RevivesCashInGroup == NULL) ||
         ((pUVar11 = UIGroup_object___GetActiveItemByPlatformParent
                               (self->_RevivesCashInGroup,
                                _MI_UIGroup_CanvasGroup__GetActiveItemByPlatformParent__),
          pUVar11 == NULL ||
          (pUVar15 = Component__get_gameObject(pUVar11,NULL),
          pUVar15 == NULL)))) goto LAB_075c1414;
      GameObject__SetActive(pUVar15,true,NULL);
      pVVar19 = GM_TypeInfo->statics->Core;
      if (pVVar19 == NULL) goto LAB_075c1414;
      dVar27 = GameManager__GetMaxReviveCount(pVVar19,NULL);
      if (cRam000000000862ed90 == '\0') {
        cRam000000000862ed90 = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      iVar8 = -0x80000000;
      if ((float)(int)dVar27 != INFINITY) {
        iVar8 = (int)dVar27;
      }
      uStack_68 = CONCAT44(iVar8,(undefined4)uStack_68);
      if (self->_RevivesRemainingText == NULL) goto LAB_075c1414;
      plVar16 = UIGroup_object___GetActiveItemByPlatformParent
                          (self->_RevivesRemainingText,
                           _MI_UIGroup_TextMeshProUGUI__GetActiveItemByPlatformParent__);
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      pSVar17 = LocalizationManager__GetTranslation
                          (_STR__lang_ws_gameover_revives_remaining_,true,0,true,false,
                           NULL,NULL,true,NULL);
      if (*(int *)&CultureInfo_TypeInfo->field_0xe4 == 0) {
      }
      provider = CultureInfo__get_InvariantCulture(NULL);
      newValue = Int32__ToString((int)&uStack_68 + 4,provider,NULL);
      if ((pSVar17 == NULL) ||
         (pSVar17 = String__Replace(pSVar17,_STR___0_,newValue,NULL), plVar16 == NULL)
         ) goto LAB_075c1414;
      (**(code **)(*plVar16 + 0x558))(plVar16,pSVar17,*(undefined8 *)(*plVar16 + 0x560));
      if (self->_RevivesCashInValueText == NULL) goto LAB_075c1414;
      plVar16 = UIGroup_object___GetActiveItemByPlatformParent
                          (self->_RevivesCashInValueText,
                           _MI_UIGroup_TextMeshProUGUI__GetActiveItemByPlatformParent__);
      iVar8 = WSGameOverPage__ReviveCashAmount(self,a1_00);
      uStack_68 = CONCAT44(uStack_68._4_4_,iVar8);
      pSVar17 = Int32__ToString((int)&uStack_68,NULL);
      if (plVar16 == NULL) goto LAB_075c1414;
      (**(code **)(*plVar16 + 0x558))(plVar16,pSVar17,*(undefined8 *)(*plVar16 + 0x560));
      if (self->_RevivesGroup == NULL) goto LAB_075c1414;
      pDVar24 = self->pageShowSequence;
      pUVar13 = UIGroup_object___GetActiveItemByPlatformParent
                          (self->_RevivesGroup,
                           _MI_UIGroup_CanvasGroup__GetActiveItemByPlatformParent__);
      pDVar12 = DOTweenModuleUI__DOFade(pUVar13,1.0,self->_FadeInDuration,NULL);
      TweenSettingsExtensions__Join(pDVar24,pDVar12,NULL);
      pvVar9 = self->_QuitButtonGlyph;
      puVar25 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar10 = (System_Action_T_ *)puVar25[4];
      if (pSVar10 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar25 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar18 = (void *)*puVar25;
        pSVar10 = (System_Action_T_ *)object_new(_Action_GlyphImage__TypeInfo);
        Action_object____ctor(pSVar10,pvVar18,(int)_MI___c__ShowStageComplete_b__44_8__,NULL)
        ;
        puVar25 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x20);
        *puVar25 = pSVar10;
      }
      LinqExtensions__ForEach_object_(pvVar9,pSVar10,_MI_ForEach_GlyphImage___);
      bVar6 = true;
      pvVar9 = extraout_x1_01;
      goto LAB_075c0d18;
    }
  }
  else {
    bVar6 = false;
  }
  pvVar9 = self->_QuitButtonGlyph;
  puVar25 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar10 = (System_Action_T_ *)puVar25[5];
  if (pSVar10 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar25 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar18 = (void *)*puVar25;
    pSVar10 = (System_Action_T_ *)object_new(_Action_GlyphImage__TypeInfo);
    Action_object____ctor(pSVar10,pvVar18,(int)_MI___c__ShowStageComplete_b__44_3__,NULL);
    puVar25 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x28);
    *puVar25 = pSVar10;
  }
  LinqExtensions__ForEach_object_(pvVar9,pSVar10,_MI_ForEach_GlyphImage___);
  pvVar9 = extraout_x1_00;
LAB_075c0d18:
  uVar2 = self->_awardGivenXTimes;
  uStack_68 = CONCAT44(uStack_68._4_4_,uVar2);
  if (uVar2 < 6) {
    iVar8 = *(int *)(&UNK_01822664 + (ulong)uVar2 * 4);
  }
  else {
    iVar8 = 100;
  }
  if ((!bVar6) && (self->_hasRevives != false)) {
    iVar7 = WSGameOverPage__ReviveCashAmount(self,pvVar9);
    iVar8 = iVar7 + iVar8;
  }
  *(int *)((long)self_00 + 0x18) = self->_totalCoins;
  pDVar24 = self->pageShowSequence;
  pvVar9 = (void *)object_new(_DOGetter_int__TypeInfo);
  DOGetter_int____ctor
            (pvVar9,self_00,(int)_MI___c__DisplayClass44_0__ShowStageComplete_b__4__,NULL);
  pvVar18 = (void *)object_new(_DOSetter_int__TypeInfo);
  DOSetter_int____ctor
            (pvVar18,self_00,(int)_MI___c__DisplayClass44_0__ShowStageComplete_b__5__,NULL);
  iVar7 = *(int *)((long)self_00 + 0x18);
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  pvVar9 = DOTween__To(pvVar9,pvVar18,iVar7 + iVar8,1.5,NULL);
  pDVar14 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor
            (pDVar14,self_00,(int)_MI___c__DisplayClass44_0__ShowStageComplete_b__6__,NULL);
  pDVar12 = TweenSettingsExtensions__OnUpdate_object_
                      (pvVar9,pDVar14,_MI_OnUpdate_TweenerCore_int__int__NoOptions____);
  TweenSettingsExtensions__Join(pDVar24,pDVar12,NULL);
  pDVar24 = self->pageShowSequence;
  pDVar14 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(pDVar14,self,(int)_MI_FadeInButtons__,NULL);
  TweenSettingsExtensions__OnComplete_object_(pDVar24,pDVar14,_MI_OnComplete_Sequence___);
  self->_totalCoins = self->_totalCoins + iVar8;
  return;
}
//@@ 075c1470 Wilson.UI.WSGameOverPage$$ShowGameOver
void WSGameOverPage__ShowGameOver(Wilson_UI_WSGameOverPage *self,void *a1)
{
  SoundManager_c *pVVar1;
  bool bVar2;
  void *pvVar3;
  UnityEngine_Component *pUVar4;
  UnityEngine_UI_Graphic *target;
  DG_Tweening_Tween *pDVar5;
  Wilson_UI_WSGameOverPage *self_00;
  UnityEngine_GameObject *pUVar6;
  GameManager *self_01;
  long *plVar7;
  System_String *pSVar8;
  System_Globalization_CultureInfo *provider;
  System_String *newValue;
  UnityEngine_CanvasGroup *target_00;
  DG_Tweening_TweenCallback *self_02;
  void *extraout_x1;
  void *a1_00;
  undefined8 *puVar9;
  DG_Tweening_Sequence *pDVar10;
  System_Action_T_ *action;
  void *object;
  double dVar11;
  undefined8 uStack_48;
  int iStack_34;
  if ((bRam000000000864f4c6 & 1) == 0) {
    bRam000000000864f4c6 = 1;
    a1 = extraout_x1;
  }
  iStack_34 = 0;
  pvVar3 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(pvVar3,NULL);
  uStack_48 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (pvVar3 != NULL) {
    *(undefined8 *)((long)pvVar3 + 0x14) = uStack_48;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x1c20,pvVar3,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL);
    if (self->_PageTitleGroup != NULL) {
      pDVar10 = self->pageShowSequence;
      pUVar4 = UIGroup_object___GetActiveItemByPlatformParent
                         (self->_PageTitleGroup,
                          _MI_UIGroup_Localize__GetActiveItemByPlatformParent__);
      if (pUVar4 != NULL) {
        target = Component__GetComponent_object_(pUVar4,_MI_GetComponent_TextMeshProUGUI___);
        pDVar5 = DOTweenModuleUI__DOFade(target,1.0,self->_FadeInDuration,NULL);
        self_00 = (Wilson_UI_WSGameOverPage *)
                  TweenSettingsExtensions__Join(pDVar10,pDVar5,NULL);
        bVar2 = WSGameOverPage__IsSpecialReviveScenario(self_00,a1_00);
        if (self->_hasRevives == false && !bVar2) {
          if (((self->_QuitButton != NULL) &&
              (pUVar4 = UIGroup_object___GetActiveItemByPlatformParent
                                  (self->_QuitButton,
                                   _MI_UIGroup_Button__GetActiveItemByPlatformParent__),
              pUVar4 != NULL)) &&
             (pUVar6 = Component__get_gameObject(pUVar4,NULL),
             pUVar6 != NULL)) {
            GameObject__SetActive(pUVar6,true,NULL);
            pvVar3 = self->_QuitButtonGlyph;
            puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
            action = (System_Action_T_ *)puVar9[6];
            if (action == NULL) {
              if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
              }
              object = (void *)*puVar9;
              action = (System_Action_T_ *)object_new(_Action_GlyphImage__TypeInfo);
              Action_object____ctor(action,object,(int)_MI___c__ShowGameOver_b__45_0__,NULL);
              puVar9 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x30);
              *puVar9 = action;
            }
            LinqExtensions__ForEach_object_(pvVar3,action,_MI_ForEach_GlyphImage___);
LAB_075c193c:
            pDVar10 = self->pageShowSequence;
            self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
            TweenCallback___ctor(self_02,self,(int)_MI_FadeInButtons__,NULL);
            TweenSettingsExtensions__OnComplete_object_(pDVar10,self_02,_MI_OnComplete_Sequence___);
            return;
          }
        }
        else if (((self->_ReviveButton != NULL) &&
                 (pUVar4 = UIGroup_object___GetActiveItemByPlatformParent
                                     (self->_ReviveButton,
                                      _MI_UIGroup_Button__GetActiveItemByPlatformParent__),
                 pUVar4 != NULL)) &&
                (pUVar6 = Component__get_gameObject(pUVar4,NULL),
                pUVar6 != NULL)) {
          GameObject__SetActive(pUVar6,true,NULL);
          if (((self->_RevivesGroup != NULL) &&
              (pUVar4 = UIGroup_object___GetActiveItemByPlatformParent
                                  (self->_RevivesGroup,
                                   _MI_UIGroup_CanvasGroup__GetActiveItemByPlatformParent__),
              pUVar4 != NULL)) &&
             (pUVar6 = Component__get_gameObject(pUVar4,NULL),
             pUVar6 != NULL)) {
            GameObject__SetActive(pUVar6,true,NULL);
            self_01 = GM_TypeInfo->statics->Core;
            if (self_01 != NULL) {
              dVar11 = GameManager__GetMaxReviveCount(self_01,NULL);
              if (cRam000000000862ed90 == '\0') {
                cRam000000000862ed90 = '\x01';
              }
              if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
              }
              iStack_34 = -0x80000000;
              if ((float)(int)dVar11 != INFINITY) {
                iStack_34 = (int)dVar11;
              }
              if (self->_RevivesRemainingText != NULL) {
                plVar7 = UIGroup_object___GetActiveItemByPlatformParent
                                   (self->_RevivesRemainingText,
                                    _MI_UIGroup_TextMeshProUGUI__GetActiveItemByPlatformParent__);
                if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
                }
                pSVar8 = LocalizationManager__GetTranslation
                                   (_STR__lang_ws_gameover_revives_remaining_,true,0,true,false,
                                    NULL,NULL,true,
                                    NULL);
                if (*(int *)&CultureInfo_TypeInfo->field_0xe4 == 0) {
                }
                provider = CultureInfo__get_InvariantCulture(NULL);
                newValue = Int32__ToString((int)&iStack_34,provider,NULL);
                if ((pSVar8 != NULL) &&
                   (pSVar8 = String__Replace(pSVar8,_STR___0_,newValue,NULL),
                   plVar7 != NULL)) {
                  (**(code **)(*plVar7 + 0x558))(plVar7,pSVar8,*(undefined8 *)(*plVar7 + 0x560));
                  if (self->_RevivesGroup != NULL) {
                    pDVar10 = self->pageShowSequence;
                    target_00 = UIGroup_object___GetActiveItemByPlatformParent
                                          (self->_RevivesGroup,
                                           _MI_UIGroup_CanvasGroup__GetActiveItemByPlatformParent__)
                    ;
                    pDVar5 = DOTweenModuleUI__DOFade
                                       (target_00,1.0,self->_FadeInDuration,NULL);
                    TweenSettingsExtensions__Join(pDVar10,pDVar5,NULL);
                    goto LAB_075c193c;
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
//@@ 075c211c Wilson.UI.WSGameOverPage$$FadeInButtons
void WSGameOverPage__FadeInButtons(Wilson_UI_WSGameOverPage *self,void *a1)
{
  DG_Tweening_Sequence *pDVar1;
  UnityEngine_CanvasGroup *pUVar2;
  void *pvVar3;
  DG_Tweening_TweenCallback *self_00;
  DG_Tweening_Tween *pDVar4;
  pDVar1 = self->pageShowSequence;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill((DG_Tweening_Tween *)pDVar1,false,NULL);
  }
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  pDVar1 = DOTween__Sequence(NULL);
  self->pageShowSequence = pDVar1;
  if (self->_ButtonGroup != NULL) {
    pDVar1 = self->pageShowSequence;
    pUVar2 = UIGroup_object___GetActiveItemByPlatformParent
                       (self->_ButtonGroup,_MI_UIGroup_CanvasGroup__GetActiveItemByPlatformParent__)
    ;
    pvVar3 = DOTweenModuleUI__DOFade(pUVar2,1.0,self->_FadeInDuration,NULL);
    pvVar3 = TweenSettingsExtensions__SetDelay_object_
                       (pvVar3,self->_ButtonFadeInDelay,
                        _MI_SetDelay_TweenerCore_float__float__FloatOptions____);
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_00,self,(int)_MI__FadeInButtons_b__46_0__,NULL);
    pDVar4 = TweenSettingsExtensions__OnComplete_object_
                       (pvVar3,self_00,_MI_OnComplete_TweenerCore_float__float__FloatOptions____);
    TweenSettingsExtensions__Join(pDVar1,pDVar4,NULL);
    if (self->_showBossWeaponHint == false) {
      return;
    }
    if (self->_EvolutionGroup != NULL) {
      pDVar1 = self->pageShowSequence;
      pUVar2 = UIGroup_object___GetActiveItemByPlatformParent
                         (self->_EvolutionGroup,
                          _MI_UIGroup_CanvasGroup__GetActiveItemByPlatformParent__);
      pDVar4 = DOTweenModuleUI__DOFade(pUVar2,1.0,self->_FadeInDuration,NULL);
      TweenSettingsExtensions__Join(pDVar1,pDVar4,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 075c22d8 Wilson.UI.WSGameOverPage$$Revive
void WSGameOverPage__Revive(Wilson_UI_WSGameOverPage *self,void *a1)
{
  CharacterController *characterController;
  bool bVar1;
  Stages_Background_CitadelOfSkulls *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  NumberTypes_EggDouble *pVVar2;
  Accessory *exists;
  AccessoriesFacade *self_02;
  UnityEngine_UI_Selectable *self_03;
  void *a1_00;
  GameManager *pVVar3;
  Stage *pVVar4;
  PlayerModifierStats *pVVar5;
  int accessoryType;
  double dVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  CharacterController *pVStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  CharacterController *pVStack_80;
  auVar7._8_8_ = a1;
  auVar7._0_8_ = self;
  if ((bRam000000000864f4c8 & 1) == 0) {
    auVar7 = init_metadata(&MI_UIGroup_Button__GetActiveItemByPlatformParent__);
    bRam000000000864f4c8 = 1;
  }
  uStack_90 = 0;
  uStack_88 = 0;
  pVStack_80 = NULL;
  if (self->_hasQuit != false) {
    return;
  }
  bVar1 = WSGameOverPage__IsSpecialReviveScenario(auVar7._0_8_,auVar7._8_8_);
  if (bVar1) {
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 == NULL) ||
       (pVVar4 = pVVar3->_stage, pVVar4 == NULL))
    goto LAB_075c2634;
    self_00 = (Stages_Background_CitadelOfSkulls *)pVVar4->_fancyBg;
    if (self_00 != NULL) {
      if (((byte)Background_CitadelOfSkulls_TypeInfo->field_0x130 <=
           (byte)self_00->klass->field_0x130) &&
         (*(Stages_Background_CitadelOfSkulls_c **)
           (*(long *)&self_00->klass->field_0xc8 +
            (ulong)(byte)Background_CitadelOfSkulls_TypeInfo->field_0x130 * 8 + -8) ==
          Background_CitadelOfSkulls_TypeInfo)) {
        Background_CitadelOfSkulls__SetSpecialReviveState(self_00,NULL);
      }
    }
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self_01 = pVVar3->_characters,
     self_01 != NULL)) {
    List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
    uStack_88 = uStack_a0;
    uStack_90 = uStack_a8;
    pVStack_80 = pVStack_98;
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_90,_MI_Enumerator_CharacterController__MoveNext__),
          characterController = pVStack_80, bVar1) {
      if (pVStack_80 == NULL) {
        throw_null();
      }
      bVar1 = CharacterController__get_IsFollower(pVStack_80,NULL);
      if (!bVar1) {
        pVVar2 = (NumberTypes_EggDouble *)
                 (*characterController->klass->vt_PRevivals)
                           (characterController,characterController->klass->mi_PRevivals);
        dVar6 = EggDouble__op_Implicit(pVVar2,NULL);
        if (1.0 <= dVar6) {
          if (characterController->_playerStats ==
              NULL) {
            throw_null();
          }
          pVVar5 = characterController->_playerStats + 0xa0;
          pVVar2 = EggDouble__op_Decrement
                             (*(NumberTypes_EggDouble **)pVVar5,
                              NULL);
          *(NumberTypes_EggDouble **)pVVar5 = pVVar2;
          pVVar2 = (NumberTypes_EggDouble *)
                   (*characterController->klass->vt_PRevivals)
                             (characterController,characterController->klass->mi_PRevivals);
          dVar6 = EggDouble__op_Implicit(pVVar2,NULL);
          if (cRam000000000862ed90 == '\0') {
            cRam000000000862ed90 = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          if (((float)(int)dVar6 == INFINITY) || ((int)dVar6 < 1)) {
            bVar1 = SiloManager__get_HasSiloChoice(NULL);
            accessoryType = 0x1b67;
            if (!bVar1) {
              accessoryType = 0x3f;
            }
            if (characterController->_accessoriesManager ==
                NULL) {
              throw_null();
            }
            exists = CharacterAccessoriesManager__GetAccessoryByType
                               (characterController->_accessoriesManager,accessoryType,false,
                                NULL);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
            if (bVar1) {
              pVVar3 = GM_TypeInfo->statics->Core;
              if (pVVar3 == NULL) {
                throw_null();
              }
              self_02 = pVVar3->_accessoriesFacade;
              if (self_02 == NULL) {
                throw_null();
              }
              AccessoriesFacade__RemoveAccessory
                        (self_02,accessoryType,characterController,true,NULL);
            }
          }
        }
      }
    }
    Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_CharacterController__Dispose__);
    if ((self->_ReviveButton != NULL) &&
       (self_03 = UIGroup_object___GetActiveItemByPlatformParent
                            (self->_ReviveButton,_MI_UIGroup_Button__GetActiveItemByPlatformParent__
                            ), self_03 != NULL)) {
      Selectable__set_interactable(self_03,false,NULL);
      WSGameOverPage__PlayReviveAnimation(self,a1_00);
      return;
    }
  }
LAB_075c2634:
  throw_null();
}
//@@ 075c2778 Wilson.UI.WSGameOverPage$$Quit
void WSGameOverPage__Quit(Wilson_UI_WSGameOverPage *self,void *a1)
{
  long *plVar1;
  System_Action *self_00;
  void *extraout_x1;
  if ((bRam000000000864f4c9 & 1) == 0) {
    bRam000000000864f4c9 = 1;
    a1 = extraout_x1;
  }
  if (self->_hasQuit == false) {
    plVar1 = self->_QuitButton;
    if (plVar1 == NULL) {
      throw_null(0,a1);
    }
    (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_EndRun__,NULL);
    (*self->klass->vt_LowerCurtain)(self,self_00,0,self->klass->mi_LowerCurtain);
    self->_hasQuit = true;
  }
  return;
}
//@@ 075c2828 Wilson.UI.WSGameOverPage$$EndRun
void WSGameOverPage__EndRun(Wilson_UI_WSGameOverPage *self,void *a1)
{
  int iVar1;
  int iVar2;
  GameManager *pVVar3;
  void *pvVar4;
  Zenject_SignalBus *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 != NULL) {
    GameManager__ProcessEndOfRun(pVVar3,NULL);
    if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
    }
    if (UIViewManager_TypeInfo->statics->UseNewUI == false) {
      if (self->_signalBus == NULL) goto LAB_075c29b0;
      SignalBus__Fire_GameplaySignals_ReturnToAppSignal_
                (self->_signalBus,_MI_Fire_GameplaySignals_ReturnToAppSignal___);
      pvVar4 = extraout_x1_00;
    }
    else {
      if ((self->_achievementManager == NULL) ||
         (pvVar4 = AchievementManager__CheckAllSecretsAndAchievements
                             (self->_achievementManager,NULL), pvVar4 == NULL))
      goto LAB_075c29b0;
      self_00 = self->_signalBus;
      if (*(int *)((long)pvVar4 + 0x18) < 1) {
        if (self_00 == NULL) goto LAB_075c29b0;
        SignalBus__Fire_UISignals_OpenBattleReportRecapSignal_
                  (self_00,_MI_Fire_UISignals_OpenBattleReportRecapSignal___);
        pvVar4 = extraout_x1_01;
      }
      else {
        if (self_00 == NULL) goto LAB_075c29b0;
        SignalBus__Fire_UISignals_OpenBattleReportUnlocksSignal_
                  (self_00,_MI_Fire_UISignals_OpenBattleReportUnlocksSignal___);
        pvVar4 = extraout_x1;
      }
    }
    if (self->_stageComplete != false) {
      pVVar3 = GM_TypeInfo->statics->Core;
      if (pVVar3 == NULL) goto LAB_075c29b0;
      if ((pVVar3->HasDiedToStageEndEvent == false) && (pVVar3->HasDiedInExtremisPhaseOne == false))
      {
        iVar1 = self->_totalCoins;
        iVar2 = WSGameOverPage__ReviveCashAmount(self,pvVar4);
        self->_totalCoins = iVar2 + iVar1;
      }
    }
    if (self->_playerOptions != NULL) {
      PlayerOptions__AddCoins
                (self->_playerOptions,(float)self->_totalCoins,
                 NULL,NULL);
      self->_awardGivenXTimes = 0;
      self->_totalCoins = 0;
      self->_doneInitSetup = false;
      return;
    }
  }
LAB_075c29b0:
  throw_null();
}
//@@ 075c1f38 Wilson.UI.WSGameOverPage$$ReviveCashAmount
int WSGameOverPage__ReviveCashAmount(Wilson_UI_WSGameOverPage *self,void *a1)
{
  int iVar1;
  uint uVar2;
  GameManager *self_00;
  int iVar3;
  int iVar4;
  double dVar5;
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != NULL) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      dVar5 = GameManager__GetMaxReviveCount(self_00,NULL);
      if (cRam000000000863bee5 == '\0') {
        cRam000000000863bee5 = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      if ((double)(long)dVar5 <= (double)iVar4) {
        if (0xfffe < iVar3) {
          iVar3 = 0xffff;
        }
        return iVar3;
      }
      iVar1 = iVar4 + self->_awardGivenXTimes;
      iVar4 = iVar4 + 1;
      uVar2 = iVar1 - 2;
      iVar1 = uVar2 * 100 + 200;
      self_00 = GM_TypeInfo->statics->Core;
      if (2 < uVar2) {
        iVar1 = 100;
      }
      iVar3 = iVar3 + iVar1;
    } while (self_00 != NULL);
  }
  throw_null();
}
//@@ 075c26dc Wilson.UI.WSGameOverPage$$PlayReviveAnimation
void WSGameOverPage__PlayReviveAnimation(Wilson_UI_WSGameOverPage *self,void *a1)
{
  System_Action_T_ *action;
  void *extraout_x1;
  void *source;
  if ((bRam000000000864f4cc & 1) == 0) {
    bRam000000000864f4cc = 1;
    a1 = extraout_x1;
  }
  source = self->ContentPanelGroup;
  action = (System_Action_T_ *)object_new(_Action_Transform__TypeInfo,a1);
  Action_object____ctor(action,self,(int)_MI__PlayReviveAnimation_b__51_0__,NULL);
  LinqExtensions__ForEach_object_(source,action,_MI_ForEach_Transform___);
  return;
}
//@@ 075c29b4 Wilson.UI.WSGameOverPage$$OnReviveAnimComplete
void WSGameOverPage__OnReviveAnimComplete(Wilson_UI_WSGameOverPage *self,void *a1)
{
  WSGameOverPage__ReviveCharacter(self,a1);
  return;
}
//@@ 075c29b8 Wilson.UI.WSGameOverPage$$ReviveCharacter
void WSGameOverPage__ReviveCharacter(Wilson_UI_WSGameOverPage *self,void *a1)
{
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  void *in_x2;
  GameManager *pVVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  CharacterController *pVStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = NULL;
  if (self->_signalBus != NULL) {
    SignalBus__Fire_GameplaySignals_ReviveCharacterSignal_
              (self->_signalBus,(int)_MI_Fire_GameplaySignals_ReviveCharacterSignal___,in_x2);
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != NULL) &&
       (self_00 = pVVar2->_mainCharacters,
       self_00 != NULL)) {
      List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
      while( true ) {
        bVar1 = Enumerator_object___MoveNext
                          ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__);
        if (!bVar1) {
          Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__)
          ;
          return;
        }
        if (self->_arcanaManager == NULL) break;
        ArcanaManager__OnCharacterRevive(self->_arcanaManager,pVStack_38,NULL);
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 075c2048 Wilson.UI.WSGameOverPage$$IsSpecialReviveScenario
bool WSGameOverPage__IsSpecialReviveScenario(Wilson_UI_WSGameOverPage *self,void *a1)
{
  bool bVar1;
  GameManager *pVVar2;
  Stage *pVVar3;
  Stages_BackgroundManager *pVVar4;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != NULL) {
    bVar1 = GameManager__HasAPlayerGotRevivals(pVVar2,NULL);
    if (!bVar1) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 == NULL) ||
         (pVVar3 = pVVar2->_stage, pVVar3 == NULL))
      goto LAB_075c2118;
      pVVar4 = pVVar3->_fancyBg;
      if (pVVar4 != NULL) {
        if ((((byte)Background_CitadelOfSkulls_TypeInfo->field_0x130 <=
              *(byte *)(*(long *)pVVar4 + 0x130)) &&
            (*(Stages_Background_CitadelOfSkulls_c **)
              (*(long *)(*(long *)pVVar4 + 200) +
               (ulong)(byte)Background_CitadelOfSkulls_TypeInfo->field_0x130 * 8 + -8) ==
             Background_CitadelOfSkulls_TypeInfo)) && (*(int *)(pVVar4 + 0x9c) == 4)) {
          return true;
        }
      }
    }
    return false;
  }
LAB_075c2118:
  throw_null();
}
//@@ 075c19a8 Wilson.UI.WSGameOverPage$$GetEvolutionData
Wilson_UI_WSEvolutionData *
WSGameOverPage__GetEvolutionData
          (Wilson_UI_WSGameOverPage *self,int weaponType,
          WeaponData *weaponData,void *a3)
{
  uint uVar1;
  long lVar2;
  int key;
  bool bVar3;
  Wilson_UI_WSEvolutionData *self_00;
  List_int *self_01;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  void *pvVar4;
  Array_int *pAVar5;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  if (weaponData != NULL) {
    if (weaponData->evolvesFrom == NULL) {
      return NULL;
    }
    self_00 = (Wilson_UI_WSEvolutionData *)object_new(WSEvolutionData_TypeInfo);
    WSEvolutionData___ctor(self_00,NULL);
    if (self_00 != NULL) {
      self_00->weapon = weaponType;
      if (weaponData->evolvesFrom != NULL) {
        List_Int32Enum___GetEnumerator
                  ((System_Collections_Generic_List_T_ *)weaponData->evolvesFrom,
                   _MI_List_WeaponType__GetEnumerator__);
        uStack_60 = uStack_78;
        while( true ) {
          bVar3 = Enumerator_Int32Enum___MoveNext
                            ((int)&uStack_70,_MI_Enumerator_WeaponType__MoveNext__);
          lVar2 = _MI_List_WeaponType__Add__;
          if (!bVar3) {
            Enumerator_Int32Enum___Dispose((int)&uStack_70,_MI_Enumerator_WeaponType__Dispose__);
            self_00->requires = weaponData->requires;
            self_00->requiresMax = weaponData->requiresMax;
            if (weaponData->evolutionLine != NULL) {
              self_00->evolutionLine = weaponData->evolutionLine;
              return self_00;
            }
            return self_00;
          }
          self_01 = self_00->evolvesFrom;
          if (self_01 == NULL) break;
          pAVar5 = self_01->_items;
          key = (int)uStack_60;
          self_01->_version = self_01->_version + 1;
          if (pAVar5 == NULL) break;
          uVar1 = self_01->_size;
          if (uVar1 < (uint)pAVar5->length) {
            self_01->_size = uVar1 + 1;
            pAVar5->items[(int)uVar1] = (int)uStack_60;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)self_01,(int)uStack_60,
                       *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          if (self->_data == NULL) {
            throw_null();
          }
          self_02 = DataManager__GetConvertedWeapons(self->_data,NULL);
          if (self_02 == NULL) {
            throw_null();
          }
          pvVar4 = Dictionary_Int32Enum__object___get_Item
                             (self_02,key,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
          if (pvVar4 == NULL) {
            throw_null();
          }
          pvVar4 = List_object___get_Item(pvVar4,0,_MI_List_WeaponData__get_Item__);
          if (pvVar4 == NULL) {
            throw_null();
          }
          if (*(long *)((long)pvVar4 + 0xa8) != 0) {
            Enumerator_Int32Enum___Dispose((int)&uStack_70,_MI_Enumerator_WeaponType__Dispose__);
            return NULL;
          }
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 075c03e4 Wilson.UI.WSGameOverPage$$HideAllEvoPrefabs
void WSGameOverPage__HideAllEvoPrefabs(Wilson_UI_WSGameOverPage *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  void *extraout_x1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  UnityEngine_Component *pUStack_28;
  if ((bRam000000000864f4d0 & 1) == 0) {
    bRam000000000864f4d0 = 1;
    a1 = extraout_x1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  pUStack_28 = NULL;
  if (self->_spawnedEvolutionItems != NULL) {
    List_object___GetEnumerator
              (self->_spawnedEvolutionItems,_MI_List_WSEvolutionItemUI__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_38,_MI_Enumerator_WSEvolutionItemUI__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_38,_MI_Enumerator_WSEvolutionItemUI__Dispose__);
        return;
      }
      if (pUStack_28 == NULL) break;
      self_00 = Component__get_gameObject(pUStack_28,NULL);
      if (self_00 == NULL) {
        throw_null();
      }
      GameObject__SetActive(self_00,false,NULL);
    }
    throw_null();
  }
  throw_null(0,a1);
}
//@@ 075c1c8c Wilson.UI.WSGameOverPage$$GetOrSpawnEvolutionItemUI
VampireSurvivors_UI_WSEvolutionItemUI *
WSGameOverPage__GetOrSpawnEvolutionItemUI(Wilson_UI_WSGameOverPage *self,void *a1)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Component *self_00;
  UnityEngine_Transform *parent;
  List_VampireSurvivors_UI_WSEvolutionItemUI *self_01;
  Array_VampireSurvivors_UI_WSEvolutionItemUI *pAVar5;
  VampireSurvivors_UI_WSEvolutionItemUI *pVVar6;
  undefined8 uStack_88;
  undefined8 uStack_80;
  VampireSurvivors_UI_WSEvolutionItemUI *pVStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  VampireSurvivors_UI_WSEvolutionItemUI *pVStack_60;
  uStack_70 = 0;
  uStack_68 = 0;
  pVStack_60 = NULL;
  if (self->_spawnedEvolutionItems != NULL) {
    List_object___GetEnumerator
              (self->_spawnedEvolutionItems,_MI_List_WSEvolutionItemUI__GetEnumerator__);
    pVStack_60 = pVStack_78;
    uStack_68 = uStack_80;
    uStack_70 = uStack_88;
    while (bVar3 = Enumerator_object___MoveNext
                             ((int)&uStack_70,_MI_Enumerator_WSEvolutionItemUI__MoveNext__),
          pVVar6 = pVStack_60, bVar3) {
      if (pVStack_60 == NULL) {
        throw_null();
      }
      pUVar4 = Component__get_gameObject((UnityEngine_Component *)pVStack_60,NULL);
      if (pUVar4 == NULL) {
        throw_null();
      }
      bVar3 = GameObject__get_activeSelf(pUVar4,NULL);
      if (!bVar3) {
        pUVar4 = Component__get_gameObject((UnityEngine_Component *)pVVar6,NULL);
        if (pUVar4 != NULL) {
          GameObject__SetActive(pUVar4,true,NULL);
          Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_WSEvolutionItemUI__Dispose__);
          return pVVar6;
        }
        throw_null();
      }
    }
    Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_WSEvolutionItemUI__Dispose__);
    if (self->_EvolutionItemSpawn != NULL) {
      pVVar6 = self->_EvolutionItemPrefab;
      self_00 = UIGroup_object___GetActiveItemByPlatformParent
                          (self->_EvolutionItemSpawn,
                           _MI_UIGroup_Transform__GetActiveItemByPlatformParent__);
      if (self_00 != NULL) {
        parent = Component__get_transform(self_00,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        pVVar6 = Object__Instantiate_object_(pVVar6,parent,_MI_Instantiate_WSEvolutionItemUI___);
        lVar2 = _MI_List_WSEvolutionItemUI__Add__;
        self_01 = self->_spawnedEvolutionItems;
        if (self_01 != NULL) {
          pAVar5 = self_01->_items;
          self_01->_version = self_01->_version + 1;
          if (pAVar5 != NULL) {
            uVar1 = self_01->_size;
            if (uVar1 < (uint)pAVar5->length) {
              self_01->_size = uVar1 + 1;
              pAVar5->items[(int)uVar1] = pVVar6;
              return pVVar6;
            }
            List_object___AddWithResize
                      (self_01,pVVar6,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            return pVVar6;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 075c2bf8 Wilson.UI.WSGameOverPage$$<Start>b__38_0
void WSGameOverPage___Start_b__38_0
               (Wilson_UI_WSGameOverPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSGameOverPage__Quit(self,button);
  return;
}
//@@ 075c2bfc Wilson.UI.WSGameOverPage$$<Start>b__38_1
void WSGameOverPage___Start_b__38_1
               (Wilson_UI_WSGameOverPage *self,UnityEngine_UI_Button *button,void *a2)
{
  WSGameOverPage__Revive(self,button);
  return;
}
//@@ 075c2c00 Wilson.UI.WSGameOverPage$$<SetupPage>b__43_0
void WSGameOverPage___SetupPage_b__43_0
               (Wilson_UI_WSGameOverPage *self,UnityEngine_CanvasGroup *evoGroup,void *a2)
{
  UnityEngine_GameObject *self_00;
  if (evoGroup != NULL) {
    CanvasGroup__set_alpha(evoGroup,0.0,NULL);
    self_00 = Component__get_gameObject((UnityEngine_Component *)evoGroup,NULL);
    if (self_00 != NULL) {
      GameObject__SetActive(self_00,self->_showBossWeaponHint,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 075c2c4c Wilson.UI.WSGameOverPage$$<FadeInButtons>b__46_0
void WSGameOverPage___FadeInButtons_b__46_0(Wilson_UI_WSGameOverPage *self,void *a1)
{
  bool bVar1;
  UnityEngine_UI_Selectable *pUVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam000000000864f4d3 & 1) == 0) {
    auVar3 = init_metadata(&MI_UIGroup_Button__GetActiveItemByPlatformParent__);
    bRam000000000864f4d3 = 1;
  }
  bVar1 = WSGameOverPage__IsSpecialReviveScenario(auVar3._0_8_,auVar3._8_8_);
  if (self->_ReviveButton != NULL) {
    pUVar2 = UIGroup_object___GetActiveItemByPlatformParent
                       (self->_ReviveButton,_MI_UIGroup_Button__GetActiveItemByPlatformParent__);
    if (pUVar2 != NULL) {
      Selectable__set_interactable(pUVar2,(bool)(self->_hasRevives | bVar1),NULL);
      if ((self->_QuitButton != NULL) &&
         (pUVar2 = UIGroup_object___GetActiveItemByPlatformParent
                             (self->_QuitButton,_MI_UIGroup_Button__GetActiveItemByPlatformParent__)
         , pUVar2 != NULL)) {
        Selectable__set_interactable(pUVar2,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 075c2ce0 Wilson.UI.WSGameOverPage$$<PlayReviveAnimation>b__51_0
void WSGameOverPage___PlayReviveAnimation_b__51_0
               (Wilson_UI_WSGameOverPage *self,UnityEngine_Transform *transform,void *a2)
{
  UnityEngine_GameObject *self_00;
  void *a1;
  if ((transform != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)transform,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    WSGameOverPage__ReviveCharacter(self,a1);
    return;
  }
  throw_null();
}
//@@ 075c2f14 Wilson.UI.WSCharacterFoundPage$$Construct
void WSCharacterFoundPage__Construct
               (Wilson_UI_WSCharacterFoundPage *self,Zenject_SignalBus *signalBus,
               DataManager *data,void *a3)
{
  void *self_00;
  Zenject_SignalBus *self_01;
  self->_signalBus = signalBus;
  self->_dataManager = data;
  self_01 = self->_signalBus;
  self_00 = (void *)object_new(_Action_GameplaySignals_CharacterFoundSignal__TypeInfo);
  Action_GameplaySignals_CharacterFoundSignal____ctor
            (self_00,self,(int)_MI_SaveCharacterData__,NULL);
  if (self_01 != NULL) {
    SignalBus__Subscribe_GameplaySignals_CharacterFoundSignal_
              (self_01,self_00,_MI_Subscribe_GameplaySignals_CharacterFoundSignal___);
    return;
  }
  throw_null();
}
//@@ 075c2fe8 Wilson.UI.WSCharacterFoundPage$$OnDestroy
void WSCharacterFoundPage__OnDestroy(Wilson_UI_WSCharacterFoundPage *self,void *a1)
{
  func_0x07bc5b24(uRam000000000864f4d7);
  return;
}
//@@ 075c3098 Wilson.UI.WSCharacterFoundPage$$OnShowStart
void WSCharacterFoundPage__OnShowStart
               (Wilson_UI_WSCharacterFoundPage *self,UnityEngine_GameObject *g,void *a2)
{
  int iVar1;
  SoundManager_c *pVVar2;
  bool bVar3;
  System_Action *self_00;
  System_Action *self_01;
  System_Action *self_02;
  void *self_03;
  int sfxType;
  VampireSurvivors_UI_AspectMask *pVVar4;
  CharacterController *x;
  Wilson_CharacterRevealAnimation *self_04;
  undefined8 uStack_38;
  BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  if (cRam0000000008647805 == '\0') {
    cRam0000000008647805 = '\x01';
  }
  pVVar4 = AspectMask_TypeInfo->statics->Instance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Inequality((UnityEngine_Object *)pVVar4,NULL,NULL);
  if (bVar3) {
    if (cRam0000000008647805 == '\0') {
      cRam0000000008647805 = '\x01';
    }
    pVVar4 = AspectMask_TypeInfo->statics->Instance;
    if (pVVar4 == NULL) goto LAB_075c33a8;
    AspectMask__Disable(pVVar4,false,NULL);
  }
  x = self->_currentCharacter;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar3) {
    if (self->_currentCharacter == NULL)
    goto LAB_075c33a8;
    BaseUIPage__EnterMultiplayerControl
              ((VampireSurvivors_UI_BaseUIPage *)self,
               (Rewired_Player *)self->_currentCharacter->_player,-1.0,NULL);
  }
  if (self->_charAnimation != NULL) {
    CharacterRevealAnimation__SetData
              (self->_charAnimation,self->_currentCharacter,self->_unlockedCharacterType,
               self->_unlockedCharacterData,NULL);
    self_04 = self->_charAnimation;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_RevealCharacter__,NULL);
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_CollectCharacter__,NULL);
    self_02 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_02,self,(int)_MI__OnShowStart_b__8_0__,NULL);
    if (self_04 != NULL) {
      CharacterRevealAnimation__SetupAnimation(self_04,self_00,self_01,self_02,NULL);
      if (self->_charAnimation != NULL) {
        CharacterRevealAnimation__PlayInAnimation(self->_charAnimation,NULL);
        if (cRam000000000864742d == '\0') {
          cRam000000000864742d = '\x01';
        }
        iVar1 = SiloManager_TypeInfo->statics->CurrentSilo;
        self_03 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(self_03,NULL);
        uStack_38 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
        pVVar2 = SoundManager_TypeInfo;
        if (self_03 != NULL) {
          *(undefined8 *)((long)self_03 + 0x14) = uStack_38;
          if (*(int *)&pVVar2->field_0xe4 == 0) {
          }
          sfxType = 0x157c;
          if (iVar1 != 1) {
            sfxType = 0x1900;
          }
          SoundManager__PlaySound
                    (sfxType,self_03,0.0,10,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          return;
        }
      }
    }
  }
LAB_075c33a8:
  throw_null();
}
//@@ 075c33ac Wilson.UI.WSCharacterFoundPage$$OnHideFinish
void WSCharacterFoundPage__OnHideFinish
               (Wilson_UI_WSCharacterFoundPage *self,UnityEngine_GameObject *g,void *a2)
{
  bool bVar1;
  VampireSurvivors_UI_AspectMask *pVVar2;
  BaseUIPage__OnHideFinish((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  if (self->_charAnimation != NULL) {
    CharacterRevealAnimation__CleanupAnimation(self->_charAnimation,NULL);
    if (cRam0000000008647805 == '\0') {
      cRam0000000008647805 = '\x01';
    }
    pVVar2 = AspectMask_TypeInfo->statics->Instance;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar2,NULL,NULL);
    if (bVar1) {
      if (cRam0000000008647805 == '\0') {
        cRam0000000008647805 = '\x01';
      }
      pVVar2 = AspectMask_TypeInfo->statics->Instance;
      if (pVVar2 == NULL) goto LAB_075c34c4;
      AspectMask__Enable(pVVar2,NULL);
    }
    if (self->_signalBus != NULL) {
      SignalBus__Fire_UISignals_CharacterCollectedSignal_
                (self->_signalBus,_MI_Fire_UISignals_CharacterCollectedSignal___);
      return;
    }
  }
LAB_075c34c4:
  throw_null();
}
//@@ 075c34c8 Wilson.UI.WSCharacterFoundPage$$OnOrientationChanged
void WSCharacterFoundPage__OnOrientationChanged
               (Wilson_UI_WSCharacterFoundPage *self,int newOrientation,void *a2)
{
  BaseUIPage__OnOrientationChanged
            ((VampireSurvivors_UI_BaseUIPage *)self,newOrientation,NULL);
  if (self->_charAnimation != NULL) {
    CharacterRevealAnimation__RefreshOrientationDependentElements(self->_charAnimation,NULL);
    return;
  }
  throw_null();
}
//@@ 075c34f0 Wilson.UI.WSCharacterFoundPage$$RevealCharacter
void WSCharacterFoundPage__RevealCharacter(Wilson_UI_WSCharacterFoundPage *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  PlayerOptions *pVVar2;
  void *extraout_x1;
  int sfxType;
  GameManager *pVVar3;
  undefined8 uStack_28;
  if ((bRam000000000864f4da & 1) == 0) {
    bRam000000000864f4da = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  sfxType = 0x157d;
  if (SiloManager_TypeInfo->statics->CurrentSilo != 1) {
    sfxType = 0x1901;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (sfxType,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL
              );
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 != NULL) &&
       (pVVar2 = pVVar3->_playerOptions, pVVar2 != NULL)) {
      PlayerOptions__RegisterCoffinOpen(pVVar2,self->_unlockedCharacterType,NULL);
      pVVar3 = GM_TypeInfo->statics->Core;
      if ((pVVar3 != NULL) &&
         (pVVar2 = pVVar3->_playerOptions, pVVar2 != NULL))
      {
        PlayerOptions__Save(pVVar2,true,false,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 075c3674 Wilson.UI.WSCharacterFoundPage$$CollectCharacter
void WSCharacterFoundPage__CollectCharacter(Wilson_UI_WSCharacterFoundPage *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *self_00;
  void *extraout_x1;
  int sfxType;
  undefined8 uStack_28;
  if ((bRam000000000864f4db & 1) == 0) {
    bRam000000000864f4db = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  sfxType = 0x157e;
  if (SiloManager_TypeInfo->statics->CurrentSilo != 1) {
    sfxType = 0x1902;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (sfxType,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL
              );
    if (self->_signalBus != NULL) {
      SignalBus__Fire_UISignals_CharacterFoundPageClosedSignal_
                (self->_signalBus,_MI_Fire_UISignals_CharacterFoundPageClosedSignal___);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__Log(_STR__Collected_character_,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 075c3800 Wilson.UI.WSCharacterFoundPage$$OnPrimaryConfirm
void WSCharacterFoundPage__OnPrimaryConfirm(Wilson_UI_WSCharacterFoundPage *self,void *a1)
{
  BaseUIPage__OnPrimaryConfirm((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  if (self->_charAnimation != NULL) {
    CharacterRevealAnimation__TryToAdvance(self->_charAnimation,NULL);
    return;
  }
  throw_null();
}
//@@ 075c3828 Wilson.UI.WSCharacterFoundPage$$OnCancel
void WSCharacterFoundPage__OnCancel(Wilson_UI_WSCharacterFoundPage *self,void *a1)
{
  BaseUIPage__OnCancel((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  if (self->_charAnimation != NULL) {
    CharacterRevealAnimation__Skip(self->_charAnimation,NULL);
    return;
  }
  throw_null();
}
//@@ 075c3850 Wilson.UI.WSCharacterFoundPage$$SaveCharacterData
void WSCharacterFoundPage__SaveCharacterData(Wilson_UI_WSCharacterFoundPage *self,int sig,void *a2)
{
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *self_01;
  CharacterData *pVVar1;
  self->_unlockedCharacterType = sig;
  if (((self->_dataManager != NULL) &&
      (self_00 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL),
      self_00 != NULL)) &&
     (self_01 = Dictionary_Int32Enum__object___get_Item
                          (self_00,sig,_MI_Dictionary_CharacterType__List_CharacterData___get_Item__
                          ), self_01 != NULL)) {
    pVVar1 = List_object___get_Item(self_01,0,_MI_List_CharacterData__get_Item__);
    self->_unlockedCharacterData = pVVar1;
    self->_currentCharacter = a2;
    return;
  }
  throw_null();
}
//@@ 075c3960 Wilson.UI.WSCharacterFoundPage$$<OnShowStart>b__8_0
void WSCharacterFoundPage___OnShowStart_b__8_0(Wilson_UI_WSCharacterFoundPage *self,void *a1)
{
  if (self->View != NULL) {
    UIView__Hide(self->View,false,NULL);
    return;
  }
  throw_null();
}
//@@ 075c85b4 Wilson.UI.WSItemFoundPage$$Construct
void WSItemFoundPage__Construct
               (Wilson_UI_WSItemFoundPage *self,Zenject_SignalBus *signalBus,
               DataManager *data,
               PlayerOptions *playerOptions,
               KeywordManager *keywordManager,
               GameSessionData *gameSessionData,void *a6)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  void *self_01;
  Zenject_SignalBus *self_02;
  self->_signalBus = signalBus;
  self->_dataManager = data;
  self->_playerOptions = playerOptions;
  self->_keywordManager = keywordManager;
  self->_gameSessionData = gameSessionData;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    bVar1 = GameObject__get_activeSelf(self_00,NULL);
    if (!bVar1) {
      return;
    }
    self_02 = self->_signalBus;
    self_01 = (void *)object_new(_Action_GameplaySignals_PlayerPickedUpNewItemSignal__TypeInfo);
    Action_GameplaySignals_PlayerPickedUpNewItemSignal____ctor
              (self_01,self,(int)_MI_CacheItem__,NULL);
    if (self_02 != NULL) {
      SignalBus__Subscribe_GameplaySignals_PlayerPickedUpNewItemSignal_
                (self_02,self_01,_MI_Subscribe_GameplaySignals_PlayerPickedUpNewItemSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 075c86f4 Wilson.UI.WSItemFoundPage$$OnShowStart
void WSItemFoundPage__OnShowStart
               (Wilson_UI_WSItemFoundPage *self,UnityEngine_GameObject *g,void *a2)
{
  SoundManager_c *pVVar1;
  void *pvVar2;
  VampireSurvivors_UI_AspectMask *self_00;
  void *pvVar3;
  System_Action_T_ *action;
  void *a1;
  void *a1_00;
  void *extraout_x1;
  undefined8 *puVar4;
  Wilson_UI_UIButtonGroup_T_ *pWVar5;
  undefined8 *puVar6;
  undefined8 uStack_48;
  pvVar2 = (void *)object_new(___c__DisplayClass28_0_TypeInfo);
  Object___ctor(pvVar2,NULL);
  if (pvVar2 == NULL) goto LAB_075c8b0c;
  *(undefined8 *)((long)pvVar2 + 0x10) = self;
  BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  if (cRam0000000008647805 == '\0') {
    cRam0000000008647805 = '\x01';
  }
  self_00 = AspectMask_TypeInfo->statics->Instance;
  if (self_00 == NULL) goto LAB_075c8b0c;
  AspectMask__Disable(self_00,false,NULL);
  pWVar5 = self->_GetButton;
  pvVar3 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
  ClickedEvent_object____ctor
            (pvVar3,pvVar2,(int)_MI___c__DisplayClass28_0__OnShowStart_b__0__,NULL);
  if (pWVar5 == NULL) goto LAB_075c8b0c;
  UIButtonGroup_object___AddClickListener
            (pWVar5,pvVar3,_MI_UIButtonGroup_Button__AddClickListener__);
  pWVar5 = self->_DiscardButton;
  pvVar3 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
  ClickedEvent_object____ctor
            (pvVar3,pvVar2,(int)_MI___c__DisplayClass28_0__OnShowStart_b__1__,NULL);
  if (pWVar5 == NULL) goto LAB_075c8b0c;
  UIButtonGroup_object___AddClickListener
            (pWVar5,pvVar3,_MI_UIButtonGroup_Button__AddClickListener__);
  pWVar5 = self->_ArmoryButton;
  pvVar3 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
  ClickedEvent_object____ctor
            (pvVar3,pvVar2,(int)_MI___c__DisplayClass28_0__OnShowStart_b__2__,NULL);
  if (pWVar5 == NULL) goto LAB_075c8b0c;
  UIButtonGroup_object___AddClickListener
            (pWVar5,pvVar3,_MI_UIButtonGroup_Button__AddClickListener__);
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  puVar4 = (undefined8 *)&STR__lang_ws_item_found_title_40k_;
  if (SiloManager_TypeInfo->statics->CurrentSilo != 1) {
    puVar4 = (undefined8 *)&STR__lang_ws_item_found_title_aos_;
  }
  puVar6 = (undefined8 *)((long)pvVar2 + 0x18);
  *puVar6 = *puVar4;
  if (((self->_itemType == 0) || (self->_itemData == NULL))
     || (self->_itemData->isRelic == false)) {
    if (self->_paintPotType != 0) {
      puVar4 = (undefined8 *)&STR__lang_paintPotFound_;
      goto LAB_075c89d8;
    }
  }
  else {
    puVar4 = (undefined8 *)&STR__lang_relicFound_;
LAB_075c89d8:
    *puVar6 = *puVar4;
  }
  pvVar3 = self->_TitleText;
  action = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
  Action_object____ctor
            (action,pvVar2,(int)_MI___c__DisplayClass28_0__OnShowStart_b__3__,NULL);
  LinqExtensions__ForEach_object_(pvVar3,action,_MI_ForEach_Localize___);
  self->_discarded = false;
  self->_hasReceived = false;
  if (self->_playerWhoFoundIt != NULL) {
    BaseUIPage__EnterMultiplayerControl
              ((VampireSurvivors_UI_BaseUIPage *)self,
               (Rewired_Player *)self->_playerWhoFoundIt->_player,-1.0,NULL);
    pvVar2 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar2,NULL);
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (pvVar2 != NULL) {
      *(undefined8 *)((long)pvVar2 + 0x14) = uStack_48;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x1c2b,pvVar2,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL
                );
      WSItemFoundPage__BuildPageFromCachedItem(self,a1);
      pvVar2 = a1_00;
      if (self->_canDiscard == false) {
        WSItemFoundPage__ReceiveItemReward(self,a1_00);
        pvVar2 = extraout_x1;
      }
      WSItemFoundPage__SetButtonsActive(self,pvVar2);
      BaseUIPage__FadeInPage((VampireSurvivors_UI_BaseUIPage *)self,0.2,NULL);
      return;
    }
  }
LAB_075c8b0c:
  throw_null();
}
//@@ 075c9128 Wilson.UI.WSItemFoundPage$$OnOrientationChanged
void WSItemFoundPage__OnOrientationChanged
               (Wilson_UI_WSItemFoundPage *self,int newOrientation,void *a2)
{
  void *a1;
  void *a1_00;
  BaseUIPage__OnOrientationChanged
            ((VampireSurvivors_UI_BaseUIPage *)self,newOrientation,NULL);
  WSItemFoundPage__BuildPageFromCachedItem(self,a1);
  WSItemFoundPage__SetButtonsActive(self,a1_00);
  return;
}
//@@ 075c914c Wilson.UI.WSItemFoundPage$$OnHideFinish
void WSItemFoundPage__OnHideFinish
               (Wilson_UI_WSItemFoundPage *self,UnityEngine_GameObject *g,void *a2)
{
  VampireSurvivors_UI_AspectMask *self_00;
  long *plVar1;
  Zenject_SignalBus *self_01;
  BaseUIPage__OnHideFinish((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  if (cRam0000000008647805 == '\0') {
    cRam0000000008647805 = '\x01';
  }
  self_00 = AspectMask_TypeInfo->statics->Instance;
  if (self_00 != NULL) {
    AspectMask__Enable(self_00,NULL);
    plVar1 = self->_GetButton;
    if (plVar1 != NULL) {
      (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
      plVar1 = self->_DiscardButton;
      if (plVar1 != NULL) {
        (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
        plVar1 = self->_ArmoryButton;
        if (plVar1 != NULL) {
          (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
          BaseUIPage__ExitMultiplayerControl((VampireSurvivors_UI_BaseUIPage *)self,NULL);
          self_01 = self->_signalBus;
          if (self->_discarded == false) {
            if (self_01 != NULL) {
              SignalBus__Fire_UISignals_ReceivedNewItemSignal_
                        (self_01,self->_itemType,_MI_Fire_UISignals_ReceivedNewItemSignal___);
              return;
            }
          }
          else if (self_01 != NULL) {
            SignalBus__Fire_UISignals_DiscardNewItemSignal_
                      (self_01,_MI_Fire_UISignals_DiscardNewItemSignal___);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 075c926c Wilson.UI.WSItemFoundPage$$OnDestroy
void WSItemFoundPage__OnDestroy(Wilson_UI_WSItemFoundPage *self,void *a1)
{
  void *self_00;
  Zenject_SignalBus *self_01;
  BaseUIPage__OnDestroy((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  self_01 = self->_signalBus;
  self_00 = (void *)object_new(_Action_GameplaySignals_PlayerPickedUpNewItemSignal__TypeInfo);
  Action_GameplaySignals_PlayerPickedUpNewItemSignal____ctor
            (self_00,self,(int)_MI_CacheItem__,NULL);
  if (self_01 != NULL) {
    SignalBus__Unsubscribe_GameplaySignals_PlayerPickedUpNewItemSignal_
              (self_01,self_00,_MI_Unsubscribe_GameplaySignals_PlayerPickedUpNewItemSignal___);
    return;
  }
  throw_null();
}
//@@ 075c931c Wilson.UI.WSItemFoundPage$$OpenArmoryPopup
void WSItemFoundPage__OpenArmoryPopup(Wilson_UI_WSItemFoundPage *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  void *extraout_x1;
  if ((bRam000000000864f50a & 1) == 0) {
    bRam000000000864f50a = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = PopupManager__PopupExists(_STR__SIMPLE_ARMORY_POPUP_,NULL);
  if (bVar1) {
    return;
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__OpenArmoryPopup_b__32_0__,NULL);
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  PopupManager__CreateSimpleArmouryPopup(self_00,NULL);
  return;
}
//@@ 075c93f8 Wilson.UI.WSItemFoundPage$$OnDetailedArmoryClosed
void WSItemFoundPage__OnDetailedArmoryClosed(Wilson_UI_WSItemFoundPage *self,void *a1)
{
  System_Action *self_00;
  long *plVar1;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  if ((bRam000000000864f50b & 1) == 0) {
    bRam000000000864f50b = 1;
    a1 = extraout_x1;
  }
  self_01 = self->_signalBus;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_OnDetailedArmoryClosed__,NULL);
  if (self_01 != NULL) {
    SignalBus__Unsubscribe_UISignals_CloseDetailedArmourySignal_
              (self_01,self_00,_MI_Unsubscribe_UISignals_CloseDetailedArmourySignal___);
    if ((self->_GetButton != NULL) &&
       (plVar1 = UIGroup_object___GetActiveItem
                           (self->_GetButton,_MI_UIGroup_Button__GetActiveItem__),
       plVar1 != NULL)) {
      (**(code **)(*plVar1 + 0x398))(plVar1,*(undefined8 *)(*plVar1 + 0x3a0));
      return;
    }
  }
  throw_null();
}
//@@ 075c94d4 Wilson.UI.WSItemFoundPage$$AcceptAndCloseItemFound
void WSItemFoundPage__AcceptAndCloseItemFound(Wilson_UI_WSItemFoundPage *self,void *a1)
{
  bool bVar1;
  UnityEngine_UI_Selectable *self_00;
  long *plVar2;
  void *extraout_x1;
  void *a1_00;
  if ((bRam000000000864f50c & 1) == 0) {
    bRam000000000864f50c = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = PopupManager__PopupExists(_STR__SIMPLE_ARMORY_POPUP_,NULL);
  if ((!bVar1) && (self->_hasReceived == false)) {
    self->_hasReceived = true;
    if ((self->_GetButton != NULL) &&
       (self_00 = UIGroup_object___GetActiveItem
                            (self->_GetButton,_MI_UIGroup_Button__GetActiveItem__),
       self_00 != NULL)) {
      Selectable__set_interactable(self_00,false,NULL);
      plVar2 = self->_GetButton;
      if (plVar2 != NULL) {
        (**(code **)(*plVar2 + 0x1a8))(plVar2,*(undefined8 *)(*plVar2 + 0x1b0));
        if (self->_canDiscard != false) {
          WSItemFoundPage__ReceiveItemReward(self,a1_00);
        }
        if (self->View != NULL) {
          UIView__Hide(self->View,false,NULL);
          return;
        }
      }
    }
    throw_null();
  }
  return;
}
//@@ 075c8cd8 Wilson.UI.WSItemFoundPage$$ReceiveItemReward
void WSItemFoundPage__ReceiveItemReward(Wilson_UI_WSItemFoundPage *self,void *a1)
{
  bool bVar1;
  LevelUpFactory *pVVar2;
  PlayerOptions *self_00;
  int iVar3;
  GameManager *pVVar4;
  if ((self->_weaponData != NULL) &&
     (self->_weaponType != 0)) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar2 = pVVar4->_levelUpFactory, pVVar2 == NULL
       )) goto LAB_075c8e3c;
    bVar1 = LevelUpFactory__IsBanished(pVVar2,self->_weaponType,NULL);
    if (!bVar1) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == NULL) ||
         (pVVar2 = pVVar4->_levelUpFactory,
         pVVar2 == NULL)) goto LAB_075c8e3c;
      LevelUpFactory__RemoveFromExcluded(pVVar2,self->_weaponType,NULL);
    }
    pVVar4 = GM_TypeInfo->statics->Core;
    if (pVVar4 == NULL) goto LAB_075c8e3c;
    GameManager__LevelWeaponUp(pVVar4,self->_weaponType,true,self->_playerWhoFoundIt,NULL);
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar3 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar3 == 2) {
    if (self->_itemType != 0x145e) {
      return;
    }
    self_00 = self->_playerOptions;
    if (self_00 == NULL) goto LAB_075c8e3c;
    iVar3 = 0x1777;
  }
  else {
    if (iVar3 != 1) {
      return;
    }
    if (self->_itemType != 0x13fa) {
      return;
    }
    self_00 = self->_playerOptions;
    if (self_00 == NULL) goto LAB_075c8e3c;
    iVar3 = 0x138d;
  }
  PlayerOptions__UnlockArcana(self_00,iVar3,NULL);
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    pVVar4->_giveMainArcana = true;
    return;
  }
LAB_075c8e3c:
  throw_null();
}
//@@ 075c95d0 Wilson.UI.WSItemFoundPage$$Discard
void WSItemFoundPage__Discard(Wilson_UI_WSItemFoundPage *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  if ((bRam000000000864f50e & 1) == 0) {
    bRam000000000864f50e = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = PopupManager__PopupExists(_STR__SIMPLE_ARMORY_POPUP_,NULL);
  if (bVar1) {
    return;
  }
  self->_discarded = true;
  if (self->View != NULL) {
    UIView__Hide(self->View,false,NULL);
    return;
  }
  throw_null();
}
//@@ 075c966c Wilson.UI.WSItemFoundPage$$CacheItem
void WSItemFoundPage__CacheItem(Wilson_UI_WSItemFoundPage *self,int sig,void *a2)
{
  int iVar1;
  bool bVar2;
  GameManager *self_00;
  CharacterController *pVVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar4;
  ItemData *pVVar5;
  void *self_01;
  WeaponData *pVVar6;
  PaintPotData *pWVar7;
  WeaponData **ppVVar8;
  undefined8 *puVar9;
  UnityEngine_Object *x;
  puVar9 = (undefined8 *)(ulong)(uint)sig;
  self->_playerWhoFoundIt = (CharacterController *)*puVar9;
  x = (UnityEngine_Object *)*puVar9;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Equality(x,NULL,NULL);
  if (bVar2) {
    self_00 = GM_TypeInfo->statics->Core;
    if (self_00 == NULL) goto LAB_075c987c;
    pVVar3 = GameManager__get_PlayerOne(self_00,NULL);
    self->_playerWhoFoundIt = pVVar3;
  }
  self->_itemType = 0;
  self->_itemData = NULL;
  self->_weaponType = 0;
  self->_weaponData = NULL;
  self->_paintPotType = 0;
  self->_paintPotData = NULL;
  if ((*(byte *)((long)puVar9 + 0xc) & 1) == 0) {
    if ((*(byte *)((long)puVar9 + 0x14) & 1) == 0) {
      iVar1 = *(int *)(puVar9 + 1);
      self->_itemType = iVar1;
      if ((self->_dataManager == NULL) ||
         (pSVar4 = self->_dataManager->AllItems,
         pSVar4 == NULL)) {
LAB_075c987c:
        throw_null();
      }
      pVVar5 = Dictionary_Int32Enum__object___get_Item
                         (pSVar4,iVar1,_MI_Dictionary_ItemType__ItemData__get_Item__);
      ppVVar8 = (WeaponData **)&self->_itemData;
      self->_itemData = pVVar5;
    }
    else {
      iVar1 = *(int *)(puVar9 + 3);
      self->_paintPotType = iVar1;
      if ((self->_dataManager == NULL) ||
         (pSVar4 = self->_dataManager->AllPaintPots,
         pSVar4 == NULL)) goto LAB_075c987c;
      pWVar7 = Dictionary_Int32Enum__object___get_Item
                         (pSVar4,iVar1,_MI_Dictionary_PaintPotType__PaintPotData__get_Item__);
      ppVVar8 = (WeaponData **)&self->_paintPotData;
      self->_paintPotData = pWVar7;
    }
  }
  else {
    self->_weaponType = *(int *)(puVar9 + 2);
    if (((self->_dataManager == NULL) ||
        (pSVar4 = DataManager__GetConvertedWeapons(self->_dataManager,NULL),
        pSVar4 == NULL)) ||
       (self_01 = Dictionary_Int32Enum__object___get_Item
                            (pSVar4,*(int *)(puVar9 + 2),
                             _MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
       self_01 == NULL)) goto LAB_075c987c;
    pVVar6 = List_object___get_Item(self_01,0,_MI_List_WeaponData__get_Item__);
    self->_weaponData = pVVar6;
    ppVVar8 = &self->_baseWeaponData;
    self->_baseWeaponData = self->_weaponData;
  }
  return;
}
//@@ 075c8b18 Wilson.UI.WSItemFoundPage$$BuildPageFromCachedItem
void WSItemFoundPage__BuildPageFromCachedItem(Wilson_UI_WSItemFoundPage *self,void *a1)
{
  int iVar1;
  MultiplayerManager *self_00;
  CharacterController *pVVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar3;
  void *pvVar4;
  WeaponData *pVVar5;
  void *extraout_x1;
  void *a3;
  GameManager *self_01;
  if ((bRam000000000864f510 & 1) == 0) {
    bRam000000000864f510 = 1;
    a1 = extraout_x1;
  }
  if (self->_itemType != 0) {
    if ((self->_itemData != NULL) &&
       (self->_itemData->isRelic != false)) {
      WSItemFoundPage__SetRelicDisplay(self,a1);
      return;
    }
    WSItemFoundPage__SetItemDisplay(self,a1);
    return;
  }
  if (self->_paintPotType != 0) {
    WSItemFoundPage__SetPaintPotDisplay(self,a1);
    return;
  }
  if (self->_baseWeaponData != NULL) {
    iVar1 = self->_weaponType;
    self_00 = self->Multiplayer;
    self_01 = GM_TypeInfo->statics->Core;
    if (self->_baseWeaponData->isPowerUp == false) {
      if ((self_00 == NULL) ||
         (pVVar2 = MultiplayerManager__GetSelectedCharacter(self_00,NULL),
         self_01 == NULL)) goto LAB_075c8cd4;
      a3 = NULL;
      iVar1 = GameManager__GetWeaponLevel(self_01,iVar1,pVVar2,NULL);
    }
    else {
      if ((self_00 == NULL) ||
         (pVVar2 = MultiplayerManager__GetSelectedCharacter(self_00,NULL),
         self_01 == NULL)) goto LAB_075c8cd4;
      a3 = NULL;
      iVar1 = GameManager__GetAccessoryLevel(self_01,iVar1,pVVar2,NULL);
    }
    if (self->_baseWeaponData != NULL) {
      if (self->_baseWeaponData->allowDuplicates != false) {
        iVar1 = 0;
      }
      if ((self->_dataManager != NULL) &&
         (pSVar3 = DataManager__GetConvertedWeapons(self->_dataManager,NULL),
         pSVar3 != NULL)) {
        pvVar4 = Dictionary_Int32Enum__object___get_Item
                           (pSVar3,self->_weaponType,
                            _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
        if (pvVar4 != NULL) {
          pVVar5 = List_object___get_Item(pvVar4,iVar1,_MI_List_WeaponData__get_Item__);
          self->_activeLevelWeaponData = pVVar5;
          if (((self->_dataManager != NULL) &&
              (pSVar3 = DataManager__GetConvertedWeapons(self->_dataManager,NULL),
              pSVar3 != NULL)) &&
             (pvVar4 = Dictionary_Int32Enum__object___get_Item
                                 (pSVar3,self->_weaponType,
                                  _MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
             pvVar4 != NULL)) {
            WSItemFoundPage__SetWeaponDisplay(self,iVar1,*(int *)((long)pvVar4 + 0x18),a3);
            return;
          }
        }
      }
    }
  }
LAB_075c8cd4:
  throw_null();
}
//@@ 075c8e40 Wilson.UI.WSItemFoundPage$$SetButtonsActive
void WSItemFoundPage__SetButtonsActive(Wilson_UI_WSItemFoundPage *self,void *a1)
{
  undefined8 uVar1;
  bool bVar2;
  void *self_00;
  PlayerOptionsData *pVVar3;
  List_int *self_01;
  DG_Tweening_TweenCallback *self_02;
  int iVar4;
  void *extraout_x1;
  undefined8 *puVar5;
  void *pvVar6;
  System_Action_T_ *pSVar7;
  void *object;
  if ((bRam000000000864f511 & 1) == 0) {
    bRam000000000864f511 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass39_0_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  if (self_00 == NULL) {
LAB_075c9124:
    throw_null();
  }
  *(undefined8 *)((long)self_00 + 0x10) = self;
  pvVar6 = self->_GetButton;
  puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar7 = (System_Action_T_ *)puVar5[1];
  if (pSVar7 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar5;
    pSVar7 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
    Action_object____ctor(pSVar7,object,(int)_MI___c__SetButtonsActive_b__39_0__,NULL);
    puVar5 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar5 = pSVar7;
  }
  LinqExtensions__ForEach_object_(pvVar6,pSVar7,_MI_ForEach_Button___);
  pvVar6 = self->_DiscardButton;
  pSVar7 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
  Action_object____ctor
            (pSVar7,self_00,(int)_MI___c__DisplayClass39_0__SetButtonsActive_b__1__,NULL);
  LinqExtensions__ForEach_object_(pvVar6,pSVar7,_MI_ForEach_Button___);
  *(undefined1 *)((long)self_00 + 0x18) = 0;
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar4 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar4 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 == NULL)) ||
       (self_01 = pVVar3->CollectedItems, self_01 == NULL)) goto LAB_075c9124;
    iVar4 = 0x1469;
  }
  else {
    if (iVar4 != 1) {
      bVar2 = true;
      goto LAB_075c9090;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 == NULL)) ||
       (self_01 = pVVar3->CollectedItems, self_01 == NULL)) goto LAB_075c9124;
    iVar4 = 0x1404;
  }
  bVar2 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_01,iVar4,
                     _MI_List_ItemType__Contains__);
LAB_075c9090:
  uVar1 = _Action_Button__TypeInfo;
  pvVar6 = self->_ArmoryButton;
  *(bool *)((long)self_00 + 0x18) = bVar2;
  pSVar7 = (System_Action_T_ *)object_new(uVar1);
  Action_object____ctor
            (pSVar7,self_00,(int)_MI___c__DisplayClass39_0__SetButtonsActive_b__2__,NULL);
  LinqExtensions__ForEach_object_(pvVar6,pSVar7,_MI_ForEach_Button___);
  self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor
            (self_02,self_00,(int)_MI___c__DisplayClass39_0__SetButtonsActive_b__3__,NULL);
  DOVirtual__DelayedCall(0.25,self_02,true,NULL);
  return;
}
//@@ 075c9908 Wilson.UI.WSItemFoundPage$$SetItemDisplay
void WSItemFoundPage__SetItemDisplay(Wilson_UI_WSItemFoundPage *self,void *a1)
{
  Wilson_UI_WSItemFoundDetailsUI *self_00;
  self->_canDiscard = true;
  if ((self->ItemFoundDetailsGroup != NULL) &&
     (self_00 = UIGroup_object___GetActiveItem
                          (self->ItemFoundDetailsGroup,
                           _MI_UIGroup_WSItemFoundDetailsUI__GetActiveItem__),
     self_00 != NULL)) {
    WSItemFoundDetailsUI__Setup
              (self_00,self->_dataManager,self->_playerOptions,self->_keywordManager,
               NULL,NULL);
    WSItemFoundDetailsUI__SetItemData
              (self_00,self->_itemType,self->_itemData,NULL,NULL);
    return;
  }
  throw_null();
}
//@@ 075c9a18 Wilson.UI.WSItemFoundPage$$SetWeaponDisplay
void WSItemFoundPage__SetWeaponDisplay
               (Wilson_UI_WSItemFoundPage *self,int level,int maxLevel,void *a3)
{
  System_String *textureName;
  System_String *spriteName;
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar6;
  void *evoIcons;
  Wilson_UI_WSItemFoundDetailsUI *self_00;
  WeaponData *data;
  CharacterController *pVVar7;
  void *in_x5;
  GameSessionData *pVVar8;
  CharacterWeaponsManager *pVVar9;
  CharacterData *pVVar10;
  GameManager *pVVar11;
  List_VampireSurvivors_Objects_Equipment *self_01;
  UnityEngine_Sprite *evolutionCharacter;
  int iVar12;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  data = self->_weaponData;
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  self->_canDiscard = true;
  if (data != NULL) {
    pVVar8 = self->_gameSessionData;
    if (data->isPowerUp == false) {
      if ((pVVar8 == NULL) ||
         (pVVar7 = pVVar8->ActiveCharacter,
         pVVar7 == NULL))
      goto LAB_075c9c1c;
      pVVar9 = pVVar7->_weaponsManager;
    }
    else {
      if ((pVVar8 == NULL) ||
         (pVVar7 = pVVar8->ActiveCharacter,
         pVVar7 == NULL))
      goto LAB_075c9c1c;
      pVVar9 = (CharacterWeaponsManager *)pVVar7->_accessoriesManager;
    }
    if (pVVar9 != NULL) {
      self_01 = pVVar9->ActiveEquipment;
      pvVar5 = WSItemFoundPage__AddEvoSpritesForPlayer
                         (self,data,self->_weaponType,pVVar7,false,in_x5);
      if (pvVar5 != NULL) {
        iVar1 = *(int *)((long)pvVar5 + 0x18);
        if (iVar1 == 0) {
          pVVar11 = GM_TypeInfo->statics->Core;
          if (((pVVar11 != NULL) &&
              (self->_gameSessionData != NULL)) &&
             (pLVar6 = pVVar11->_mainCharacters,
             pLVar6 != NULL)) {
            iVar4 = List_object___IndexOf
                              (pLVar6,self->_gameSessionData->ActiveCharacter,
                               _MI_List_CharacterController__IndexOf__);
            pVVar11 = GM_TypeInfo->statics->Core;
            if (pVVar11 != NULL) {
              iVar12 = 1;
              do {
                pLVar6 = pVVar11->_mainCharacters;
                if (pLVar6 == NULL)
                break;
                iVar1 = pLVar6->_size;
                if (iVar1 <= iVar12) {
                  iVar1 = *(int *)((long)pvVar5 + 0x18);
                  goto LAB_075c9c24;
                }
                iVar2 = 0;
                if (iVar1 != 0) {
                  iVar2 = (iVar4 + iVar12) / iVar1;
                }
                pVVar7 = List_object___get_Item
                                   (pLVar6,(iVar4 + iVar12) - iVar2 * iVar1,
                                    _MI_List_CharacterController__get_Item__);
                evoIcons = WSItemFoundPage__AddEvoSpritesForPlayer
                                     (self,self->_weaponData,self->_weaponType,pVVar7,true,in_x5);
                if ((evoIcons != NULL) &&
                   (iVar1 = *(int *)((long)evoIcons + 0x18), 0 < iVar1)) goto joined_r0x075c9c28;
                iVar12 = iVar12 + 1;
                pVVar11 = GM_TypeInfo->statics->Core;
              } while (pVVar11 != NULL);
            }
          }
        }
        else {
LAB_075c9c24:
          pVVar7 = NULL;
          evoIcons = pvVar5;
joined_r0x075c9c28:
          if (self_01 != NULL) {
            List_object___GetEnumerator(self_01,_MI_List_Equipment__GetEnumerator__);
            iVar4 = 0;
            lStack_70 = lStack_88;
            uStack_78 = uStack_90;
            uStack_80 = uStack_98;
            while (bVar3 = Enumerator_object___MoveNext
                                     ((int)&uStack_80,_MI_Enumerator_Equipment__MoveNext__), bVar3)
            {
              if (lStack_70 == 0) {
                throw_null();
              }
              if (self->_weaponType == *(int *)(lStack_70 + 0x48)) {
                iVar4 = 1;
                level = *(int *)(lStack_70 + 0x4c) + -1;
              }
            }
            Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Equipment__Dispose__);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)pVVar7,NULL,NULL);
            evolutionCharacter = NULL;
            if (bVar3) {
              if ((pVVar7 == NULL) ||
                 (pVVar10 = pVVar7->_currentSkinData,
                 pVVar10 == NULL))
              goto LAB_075c9c1c;
              textureName = pVVar10->textureName;
              spriteName = pVVar10->spriteName;
              if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
              }
              evolutionCharacter = SpriteManager__GetSprite(spriteName,textureName,true,NULL)
              ;
            }
            if ((self->ItemFoundDetailsGroup != NULL) &&
               (self_00 = UIGroup_object___GetActiveItem
                                    (self->ItemFoundDetailsGroup,
                                     _MI_UIGroup_WSItemFoundDetailsUI__GetActiveItem__),
               self_00 != NULL)) {
              WSItemFoundDetailsUI__Setup
                        (self_00,self->_dataManager,self->_playerOptions,self->_keywordManager,
                         NULL,NULL);
              if (self->_gameSessionData != NULL) {
                bVar3 = (bool)((byte)iVar4 ^ 1);
                WSItemFoundDetailsUI__SetWeaponData
                          (self_00,self->_weaponType,self->_weaponData,self->_activeLevelWeaponData,
                           level + iVar4,maxLevel,bVar3,self->_gameSessionData->ActiveCharacter,
                           (bool)(bVar3 & 0 < iVar1),evoIcons,evolutionCharacter,NULL);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_075c9c1c:
  throw_null();
}
//@@ 075c9e2c Wilson.UI.WSItemFoundPage$$AddEvoSpritesForPlayer
void * WSItemFoundPage__AddEvoSpritesForPlayer
                 (Wilson_UI_WSItemFoundPage *self,WeaponData *data,
                 int type,CharacterController *player,
                 bool checkSlotLimits,void *a5)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *self_01;
  void *pvVar6;
  System_Predicate_T_ *pSVar7;
  PlayerOptionsData *pVVar8;
  void *pvVar9;
  UnityEngine_Sprite *pUVar10;
  undefined8 *puVar11;
  List_VampireSurvivors_Objects_Equipment *pLVar12;
  long lVar13;
  Array_int *pAVar14;
  ulong uVar15;
  System_String *pSVar16;
  List_int *pLVar17;
  System_String *pSVar18;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  long lStack_70;
  uStack_80 = 0;
  puStack_78 = NULL;
  lStack_70 = 0;
  if (self->_dataManager == NULL) goto LAB_075ca990;
  self_00 = DataManager__GetConvertedWeapons(self->_dataManager,NULL);
  self_01 = (void *)object_new(_List_Sprite__TypeInfo);
  List_object____ctor(self_01,_MI_List_Sprite___ctor__);
  if (data == NULL) goto LAB_075ca990;
  if (data->isPowerUp == false) {
    if ((player == NULL) ||
       (player->_weaponsManager == NULL))
    goto LAB_075ca990;
    if (checkSlotLimits) {
LAB_075ca010:
      if (player->_weaponsManager == NULL)
      goto LAB_075ca990;
      iVar5 = CharacterWeaponsManager__GetActiveCountExcludingGifts
                        (player->_weaponsManager,NULL);
      iVar4 = CharacterController__get_MaxWeaponCount(player,NULL);
      if (iVar4 <= iVar5) {
        return self_01;
      }
    }
  }
  else {
    if ((player == NULL) ||
       (player->_accessoriesManager == NULL))
    goto LAB_075ca990;
    if (checkSlotLimits) {
      pLVar12 = player->_accessoriesManager->ActiveEquipment;
      if (pLVar12 == NULL) goto LAB_075ca990;
      iVar5 = pLVar12->_size;
      iVar4 = CharacterController__get_MaxAccessoryCount(player,NULL);
      if (iVar4 <= iVar5) {
        return self_01;
      }
      if (data->isPowerUp == false) goto LAB_075ca010;
    }
  }
  pAVar14 = data->evoSynergy;
  if ((pAVar14 != NULL) && (0 < pAVar14->length)) {
    uVar15 = 0;
    do {
      pvVar6 = (void *)object_new(___c__DisplayClass42_0_TypeInfo);
      Object___ctor(pvVar6,NULL);
      if ((uint)pAVar14->length <= uVar15) {
        throw_range();
      }
      if (pvVar6 == NULL) goto LAB_075ca990;
      *(int *)((long)pvVar6 + 0x10) = pAVar14->items[uVar15];
      if (player->_weaponsManager == NULL)
      goto LAB_075ca990;
      pLVar12 = player->_weaponsManager->ActiveEquipment;
      pSVar7 = (System_Predicate_T_ *)object_new(_Predicate_Equipment__TypeInfo);
      Predicate_object____ctor
                (pSVar7,pvVar6,(int)_MI___c__DisplayClass42_0__AddEvoSpritesForPlayer_b__0__,
                 NULL);
      if (pLVar12 == NULL) goto LAB_075ca990;
      bVar3 = List_object___Exists(pLVar12,pSVar7,_MI_List_Equipment__Exists__);
      if (bVar3) {
LAB_075ca140:
        if (data->evoInto != NULL) {
          if ((self->_playerOptions == NULL) ||
             (pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
             pVVar8 == NULL)) goto LAB_075ca990;
          pLVar17 = pVVar8->CollectedWeapons;
          pSVar18 = data->evoInto;
          iVar5 = Enum__Parse_Int32Enum_(pSVar18,_MI_Parse_WeaponType___);
          if (pLVar17 == NULL) goto LAB_075ca990;
          bVar3 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pLVar17,iVar5,
                             _MI_List_WeaponType__Contains__);
          if (!bVar3) {
            if ((self->_playerOptions == NULL) ||
               (pVVar8 = self->_playerOptions->_mainGameConfig,
               pVVar8 == NULL)) goto LAB_075ca990;
            pLVar17 = pVVar8->CollectedWeapons;
            pSVar18 = data->evoInto;
            iVar5 = Enum__Parse_Int32Enum_(pSVar18,_MI_Parse_WeaponType___);
            if (pLVar17 == NULL) goto LAB_075ca990;
            bVar3 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pLVar17,iVar5,
                               _MI_List_WeaponType__Contains__);
            if (!bVar3) goto LAB_075ca364;
          }
          if (self_00 == NULL)
          goto LAB_075ca990;
          bVar3 = Dictionary_Int32Enum__object___ContainsKey
                            (self_00,*(int *)((long)pvVar6 + 0x10),
                             _MI_Dictionary_WeaponType__List_WeaponData___ContainsKey__);
          if (bVar3) {
            pvVar9 = Dictionary_Int32Enum__object___get_Item
                               (self_00,*(int *)((long)pvVar6 + 0x10),
                                _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
            if ((pvVar9 == NULL) ||
               (pvVar9 = List_object___get_Item(pvVar9,0,_MI_List_WeaponData__get_Item__),
               pvVar9 == NULL)) goto LAB_075ca990;
            pSVar18 = *(System_String **)((long)pvVar9 + 0x68);
            pvVar6 = Dictionary_Int32Enum__object___get_Item
                               (self_00,*(int *)((long)pvVar6 + 0x10),
                                _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
            if ((pvVar6 == NULL) ||
               (pvVar6 = List_object___get_Item(pvVar6,0,_MI_List_WeaponData__get_Item__),
               pvVar6 == NULL)) goto LAB_075ca990;
            pSVar16 = *(System_String **)((long)pvVar6 + 0x60);
            if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
            }
            pUVar10 = SpriteManager__GetSprite(pSVar18,pSVar16,true,NULL);
            if (self_01 == NULL) goto LAB_075ca990;
            bVar3 = List_object___Contains(self_01,pUVar10,_MI_List_Sprite__Contains__);
            lVar2 = _MI_List_Sprite__Add__;
            if (!bVar3) {
              lVar13 = *(long *)((long)self_01 + 0x10);
              *(int *)((long)self_01 + 0x1c) = *(int *)((long)self_01 + 0x1c) + 1;
              if (lVar13 == 0) goto LAB_075ca990;
              uVar1 = *(uint *)((long)self_01 + 0x18);
              if (uVar1 < *(uint *)(lVar13 + 0x18)) {
                *(uint *)((long)self_01 + 0x18) = uVar1 + 1;
                puVar11 = (undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
                *puVar11 = pUVar10;
              }
              else {
                List_object___AddWithResize
                          (self_01,pUVar10,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
            }
          }
        }
      }
      else {
        if (player->_accessoriesManager ==
            NULL) goto LAB_075ca990;
        pLVar12 = player->_accessoriesManager->ActiveEquipment;
        pSVar7 = (System_Predicate_T_ *)object_new(_Predicate_Equipment__TypeInfo);
        Predicate_object____ctor
                  (pSVar7,pvVar6,(int)_MI___c__DisplayClass42_0__AddEvoSpritesForPlayer_b__1__,
                   NULL);
        if (pLVar12 == NULL) goto LAB_075ca990;
        bVar3 = List_object___Exists(pLVar12,pSVar7,_MI_List_Equipment__Exists__);
        if (bVar3) goto LAB_075ca140;
      }
LAB_075ca364:
      uVar15 = uVar15 + 1;
    } while ((long)uVar15 < (long)pAVar14->length);
  }
  if ((player->_weaponsManager != NULL) &&
     (pLVar12 = player->_weaponsManager->ActiveEquipment,
     pLVar12 != NULL)) {
    List_object___GetEnumerator(pLVar12,_MI_List_Equipment__GetEnumerator__);
    lStack_70 = lStack_88;
    puStack_78 = (undefined8 *)uStack_90;
    uStack_80 = uStack_98;
LAB_075ca3d0:
    bVar3 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_Equipment__MoveNext__);
    lVar2 = lStack_70;
    if (bVar3) {
      if (lStack_70 == 0) {
        throw_null();
      }
      if (self_00 == NULL) {
        throw_null();
      }
      bVar3 = Dictionary_Int32Enum__object___ContainsKey
                        (self_00,*(int *)(lStack_70 + 0x48),
                         _MI_Dictionary_WeaponType__List_WeaponData___ContainsKey__);
      if (bVar3) {
        pvVar6 = Dictionary_Int32Enum__object___get_Item
                           (self_00,*(int *)(lVar2 + 0x48),
                            _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
        if (pvVar6 == NULL) {
          throw_null();
        }
        pvVar6 = List_object___get_Item(pvVar6,0,_MI_List_WeaponData__get_Item__);
        if (pvVar6 == NULL) {
          throw_null();
        }
        if (((*(void **)((long)pvVar6 + 0x80) != NULL) &&
            (iVar5 = MiscExtensions__IndexOf_Int32Enum_
                               (*(void **)((long)pvVar6 + 0x80),type,_MI_IndexOf_WeaponType___),
            -1 < iVar5)) && (*(long *)((long)pvVar6 + 0x78) != 0)) {
          if (self->_playerOptions == NULL) {
            throw_null();
          }
          pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
          if (pVVar8 == NULL) {
            throw_null();
          }
          pLVar17 = pVVar8->CollectedWeapons;
          pSVar18 = *(System_String **)((long)pvVar6 + 0x78);
          iVar5 = Enum__Parse_Int32Enum_(pSVar18,_MI_Parse_WeaponType___);
          if (pLVar17 == NULL) {
            throw_null();
          }
          bVar3 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pLVar17,iVar5,
                             _MI_List_WeaponType__Contains__);
          if (!bVar3) {
            if (self->_playerOptions == NULL) {
              throw_null();
            }
            pVVar8 = self->_playerOptions->_mainGameConfig;
            if (pVVar8 == NULL) {
              throw_null();
            }
            pLVar17 = pVVar8->CollectedWeapons;
            pSVar18 = *(System_String **)((long)pvVar6 + 0x78);
            iVar5 = Enum__Parse_Int32Enum_(pSVar18,_MI_Parse_WeaponType___);
            if (pLVar17 == NULL) {
              throw_null();
            }
            bVar3 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pLVar17,iVar5,
                               _MI_List_WeaponType__Contains__);
            if (!bVar3) goto LAB_075ca3d0;
          }
          bVar3 = Dictionary_Int32Enum__object___ContainsKey
                            (self_00,*(int *)(lVar2 + 0x48),
                             _MI_Dictionary_WeaponType__List_WeaponData___ContainsKey__);
          if (bVar3) {
            pvVar6 = Dictionary_Int32Enum__object___get_Item
                               (self_00,*(int *)(lVar2 + 0x48),
                                _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
            if (pvVar6 == NULL) {
              throw_null();
            }
            pvVar6 = List_object___get_Item(pvVar6,0,_MI_List_WeaponData__get_Item__);
            if (pvVar6 == NULL) {
              throw_null();
            }
            pSVar18 = *(System_String **)((long)pvVar6 + 0x68);
            pvVar6 = Dictionary_Int32Enum__object___get_Item
                               (self_00,*(int *)(lVar2 + 0x48),
                                _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
            if (pvVar6 == NULL) {
              throw_null();
            }
            pvVar6 = List_object___get_Item(pvVar6,0,_MI_List_WeaponData__get_Item__);
            if (pvVar6 == NULL) {
              throw_null();
            }
            pSVar16 = *(System_String **)((long)pvVar6 + 0x60);
            if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
            }
            pUVar10 = SpriteManager__GetSprite(pSVar18,pSVar16,true,NULL);
            if (self_01 == NULL) {
              throw_null();
            }
            bVar3 = List_object___Contains(self_01,pUVar10,_MI_List_Sprite__Contains__);
            lVar2 = _MI_List_Sprite__Add__;
            if (!bVar3) {
              lVar13 = *(long *)((long)self_01 + 0x10);
              *(int *)((long)self_01 + 0x1c) = *(int *)((long)self_01 + 0x1c) + 1;
              if (lVar13 == 0) {
                throw_null();
              }
              uVar1 = *(uint *)((long)self_01 + 0x18);
              if (uVar1 < *(uint *)(lVar13 + 0x18)) {
                *(uint *)((long)self_01 + 0x18) = uVar1 + 1;
                puVar11 = (undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
                *puVar11 = pUVar10;
              }
              else {
                List_object___AddWithResize
                          (self_01,pUVar10,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
            }
          }
        }
      }
      goto LAB_075ca3d0;
    }
    Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Equipment__Dispose__);
    if ((player->_accessoriesManager != NULL)
       && (pLVar12 = player->_accessoriesManager->ActiveEquipment,
          pLVar12 != NULL)) {
      List_object___GetEnumerator(pLVar12,_MI_List_Equipment__GetEnumerator__);
      lStack_70 = lStack_88;
      uStack_80 = 0;
      puStack_78 = &uStack_80;
LAB_075ca6c0:
      do {
        do {
          bVar3 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_Equipment__MoveNext__)
          ;
          lVar2 = lStack_70;
          if (!bVar3) {
            Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Equipment__Dispose__);
            return self_01;
          }
          if (lStack_70 == 0) {
            throw_null();
          }
          if (self_00 == NULL) {
            throw_null();
          }
          bVar3 = Dictionary_Int32Enum__object___ContainsKey
                            (self_00,*(int *)(lStack_70 + 0x48),
                             _MI_Dictionary_WeaponType__List_WeaponData___ContainsKey__);
        } while (!bVar3);
        pvVar6 = Dictionary_Int32Enum__object___get_Item
                           (self_00,*(int *)(lVar2 + 0x48),
                            _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
        if (pvVar6 == NULL) {
          throw_null();
        }
        pvVar6 = List_object___get_Item(pvVar6,0,_MI_List_WeaponData__get_Item__);
        if (pvVar6 == NULL) {
          throw_null();
        }
      } while (((*(void **)((long)pvVar6 + 0x80) == NULL) ||
               (iVar5 = MiscExtensions__IndexOf_Int32Enum_
                                  (*(void **)((long)pvVar6 + 0x80),type,_MI_IndexOf_WeaponType___),
               iVar5 < 0)) || (*(long *)((long)pvVar6 + 0x78) == 0));
      if (self->_playerOptions == NULL) {
        throw_null();
      }
      pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL);
      if (pVVar8 == NULL) {
        throw_null();
      }
      pLVar17 = pVVar8->CollectedWeapons;
      pSVar18 = *(System_String **)((long)pvVar6 + 0x78);
      iVar5 = Enum__Parse_Int32Enum_(pSVar18,_MI_Parse_WeaponType___);
      if (pLVar17 == NULL) {
        throw_null();
      }
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pLVar17,iVar5,
                         _MI_List_WeaponType__Contains__);
      if (!bVar3) goto code_r0x075ca7b4;
      goto LAB_075ca818;
    }
  }
LAB_075ca990:
  throw_null();
code_r0x075ca7b4:
  if (self->_playerOptions == NULL) {
    throw_null();
  }
  pVVar8 = self->_playerOptions->_mainGameConfig;
  if (pVVar8 == NULL) {
    throw_null();
  }
  pLVar17 = pVVar8->CollectedWeapons;
  pSVar18 = *(System_String **)((long)pvVar6 + 0x78);
  iVar5 = Enum__Parse_Int32Enum_(pSVar18,_MI_Parse_WeaponType___);
  if (pLVar17 == NULL) {
    throw_null();
  }
  bVar3 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pLVar17,iVar5,
                     _MI_List_WeaponType__Contains__);
  if (bVar3) {
LAB_075ca818:
    bVar3 = Dictionary_Int32Enum__object___ContainsKey
                      (self_00,*(int *)(lVar2 + 0x48),
                       _MI_Dictionary_WeaponType__List_WeaponData___ContainsKey__);
    if (bVar3) {
      pvVar6 = Dictionary_Int32Enum__object___get_Item
                         (self_00,*(int *)(lVar2 + 0x48),
                          _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
      if (pvVar6 == NULL) {
        throw_null();
      }
      pvVar6 = List_object___get_Item(pvVar6,0,_MI_List_WeaponData__get_Item__);
      if (pvVar6 == NULL) {
        throw_null();
      }
      pSVar18 = *(System_String **)((long)pvVar6 + 0x68);
      pvVar6 = Dictionary_Int32Enum__object___get_Item
                         (self_00,*(int *)(lVar2 + 0x48),
                          _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
      if (pvVar6 == NULL) {
        throw_null();
      }
      pvVar6 = List_object___get_Item(pvVar6,0,_MI_List_WeaponData__get_Item__);
      if (pvVar6 == NULL) {
        throw_null();
      }
      pSVar16 = *(System_String **)((long)pvVar6 + 0x60);
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      pUVar10 = SpriteManager__GetSprite(pSVar18,pSVar16,true,NULL);
      if (self_01 == NULL) {
        throw_null();
      }
      bVar3 = List_object___Contains(self_01,pUVar10,_MI_List_Sprite__Contains__);
      lVar2 = _MI_List_Sprite__Add__;
      if (!bVar3) {
        lVar13 = *(long *)((long)self_01 + 0x10);
        *(int *)((long)self_01 + 0x1c) = *(int *)((long)self_01 + 0x1c) + 1;
        if (lVar13 == 0) {
          throw_null();
        }
        uVar1 = *(uint *)((long)self_01 + 0x18);
        if (uVar1 < *(uint *)(lVar13 + 0x18)) {
          *(uint *)((long)self_01 + 0x18) = uVar1 + 1;
          puVar11 = (undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
          *puVar11 = pUVar10;
        }
        else {
          List_object___AddWithResize
                    (self_01,pUVar10,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
    }
  }
  goto LAB_075ca6c0;
}
//@@ 075c9880 Wilson.UI.WSItemFoundPage$$SetRelicDisplay
void WSItemFoundPage__SetRelicDisplay(Wilson_UI_WSItemFoundPage *self,void *a1)
{
  Wilson_UI_WSItemFoundDetailsUI *self_00;
  self->_canDiscard = false;
  if ((self->ItemFoundDetailsGroup != NULL) &&
     (self_00 = UIGroup_object___GetActiveItem
                          (self->ItemFoundDetailsGroup,
                           _MI_UIGroup_WSItemFoundDetailsUI__GetActiveItem__),
     self_00 != NULL)) {
    WSItemFoundDetailsUI__Setup
              (self_00,self->_dataManager,self->_playerOptions,self->_keywordManager,
               NULL,NULL);
    WSItemFoundDetailsUI__SetItemData
              (self_00,self->_itemType,self->_itemData,NULL,NULL);
    return;
  }
  throw_null();
}
//@@ 075c9994 Wilson.UI.WSItemFoundPage$$SetPaintPotDisplay
void WSItemFoundPage__SetPaintPotDisplay(Wilson_UI_WSItemFoundPage *self,void *a1)
{
  Wilson_UI_WSItemFoundDetailsUI *self_00;
  self->_canDiscard = false;
  if ((self->ItemFoundDetailsGroup != NULL) &&
     (self_00 = UIGroup_object___GetActiveItem
                          (self->ItemFoundDetailsGroup,
                           _MI_UIGroup_WSItemFoundDetailsUI__GetActiveItem__),
     self_00 != NULL)) {
    WSItemFoundDetailsUI__Setup
              (self_00,self->_dataManager,self->_playerOptions,self->_keywordManager,
               NULL,NULL);
    WSItemFoundDetailsUI__SetPaintPotData
              (self_00,self->_paintPotType,self->_paintPotData,NULL);
    return;
  }
  throw_null();
}
//@@ 075cac60 Wilson.UI.WSItemFoundPage$$<OpenArmoryPopup>b__32_0
void WSItemFoundPage___OpenArmoryPopup_b__32_0(Wilson_UI_WSItemFoundPage *self,void *a1)
{
  System_Action *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  if ((bRam000000000864f518 & 1) == 0) {
    bRam000000000864f518 = 1;
    a1 = extraout_x1;
  }
  self_01 = self->_signalBus;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_OnDetailedArmoryClosed__,NULL);
  if (self_01 != NULL) {
    SignalBus__Subscribe_UISignals_CloseDetailedArmourySignal_
              (self_01,self_00,_MI_Subscribe_UISignals_CloseDetailedArmourySignal___);
    return;
  }
  throw_null();
}
//@@ 076be990 Wilson.UI.WSItemFoundDetailsUI$$Awake
void WSItemFoundDetailsUI__Awake(Wilson_UI_WSItemFoundDetailsUI *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  long *plVar2;
  undefined8 *puVar3;
  UnityEngine_Component *pUVar4;
  UnityEngine_GameObject *pUVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  if ((self->_EvolutionContainer != NULL) &&
     (pUVar1 = GameObject__get_transform(self->_EvolutionContainer,NULL),
     pUVar1 != NULL)) {
    plVar2 = Transform__GetEnumerator(pUVar1,NULL);
    do {
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar6 = *plVar2;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_076bea9c;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_076bea9c:
      uVar7 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      if ((uVar7 & 1) == 0) {
        plVar2 = (long *)func_0x03688228(plVar2,_IDisposable_TypeInfo);
        if (plVar2 == NULL) goto LAB_076bebe8;
        lVar6 = *plVar2;
        uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar7 == 0) goto LAB_076bebc0;
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        goto LAB_076beba8;
      }
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar6 = *plVar2;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar6 + (long)(*piVar8 + 1) * 0x10 + 0x138);
            goto LAB_076beb04;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,1);
LAB_076beb04:
      pUVar4 = (UnityEngine_Component *)(*(code *)*puVar3)(plVar2,puVar3[1]);
      if (pUVar4 == NULL) {
        throw_null();
      }
      if (((byte)pUVar4->klass->field_0x130 < (byte)Transform_TypeInfo->field_0x130) ||
         (*(UnityEngine_Transform_c **)
           (*(long *)&pUVar4->klass->field_0xc8 + (ulong)(byte)Transform_TypeInfo->field_0x130 * 8 +
           -8) != Transform_TypeInfo)) {
        throw_cast();
      }
      pUVar5 = Component__get_gameObject(pUVar4,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      Object__Destroy((UnityEngine_Object *)pUVar5,NULL);
    } while( true );
  }
  goto LAB_076bedfc;
  while( true ) {
    uVar7 = uVar7 - 1;
    piVar8 = piVar8 + 4;
    if (uVar7 == 0) break;
LAB_076bed7c:
    if (*(long *)(piVar8 + -2) == _IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
      goto LAB_076bedb0;
    }
  }
LAB_076bed94:
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_076bedb0:
  (*(code *)*puVar3)(plVar2,puVar3[1]);
  return;
  while( true ) {
    uVar7 = uVar7 - 1;
    piVar8 = piVar8 + 4;
    if (uVar7 == 0) break;
LAB_076beba8:
    if (*(long *)(piVar8 + -2) == _IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
      goto LAB_076bebdc;
    }
  }
LAB_076bebc0:
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_076bebdc:
  (*(code *)*puVar3)(plVar2,puVar3[1]);
LAB_076bebe8:
  if ((self->_DamageTypeContainer != NULL) &&
     (pUVar1 = GameObject__get_transform(self->_DamageTypeContainer,NULL),
     pUVar1 != NULL)) {
    plVar2 = Transform__GetEnumerator(pUVar1,NULL);
    do {
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar6 = *plVar2;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_076bec70;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_076bec70:
      uVar7 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      if ((uVar7 & 1) == 0) {
        plVar2 = (long *)func_0x03688228(plVar2,_IDisposable_TypeInfo);
        if (plVar2 == NULL) {
          return;
        }
        lVar6 = *plVar2;
        uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar7 == 0) goto LAB_076bed94;
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        goto LAB_076bed7c;
      }
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar6 = *plVar2;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar6 + (long)(*piVar8 + 1) * 0x10 + 0x138);
            goto LAB_076becd8;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,1);
LAB_076becd8:
      pUVar4 = (UnityEngine_Component *)(*(code *)*puVar3)(plVar2,puVar3[1]);
      if (pUVar4 == NULL) {
        throw_null();
      }
      if (((byte)pUVar4->klass->field_0x130 < (byte)Transform_TypeInfo->field_0x130) ||
         (*(UnityEngine_Transform_c **)
           (*(long *)&pUVar4->klass->field_0xc8 + (ulong)(byte)Transform_TypeInfo->field_0x130 * 8 +
           -8) != Transform_TypeInfo)) {
        throw_cast();
      }
      pUVar5 = Component__get_gameObject(pUVar4,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      Object__Destroy((UnityEngine_Object *)pUVar5,NULL);
    } while( true );
  }
LAB_076bedfc:
  throw_null();
}
//@@ 076beea0 Wilson.UI.WSItemFoundDetailsUI$$GetCharSprite
UnityEngine_Sprite *
WSItemFoundDetailsUI__GetCharSprite(Wilson_UI_WSItemFoundDetailsUI *self,int charType,void *a2)
{
  System_String *textureName;
  System_String *spriteName;
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar2;
  System_String *message;
  UnityEngine_Sprite *pUVar3;
  int aiStack_78 [2];
  undefined8 *puStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  System_String *pSStack_58;
  uStack_68 = 0;
  uStack_60 = 0;
  pSStack_58 = NULL;
  if ((((self->_dataManager != NULL) &&
       (self_00 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL),
       self_00 != NULL)) &&
      (pvVar2 = Dictionary_Int32Enum__object___get_Item
                          (self_00,charType,
                           _MI_Dictionary_CharacterType__List_CharacterData___get_Item__),
      pvVar2 != NULL)) &&
     (pvVar2 = List_object___get_Item(pvVar2,0,_MI_List_CharacterData__get_Item__),
     pvVar2 != NULL)) {
    textureName = *(System_String **)((long)pvVar2 + 0x70);
    spriteName = *(System_String **)((long)pvVar2 + 0x78);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = SpriteManager__TextureExists(textureName,false,NULL);
    if (!bVar1) {
      aiStack_78[0] = charType;
      pvVar2 = (void *)func_0x0368822c(_CharacterType_TypeInfo,aiStack_78);
      message = String__Format(_STR__Textures_for__0__missing_during_SetChar,pvVar2,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogWarning(message,NULL);
      pvVar2 = CharacterLoader__GetTexturesForCharacterType
                         (charType,self->_playerOptions,self->_dataManager,NULL);
      if (pvVar2 == NULL) goto LAB_076bf0fc;
      List_object___GetEnumerator(pvVar2,_MI_List_string__GetEnumerator__);
      aiStack_78[0] = 0;
      aiStack_78[1] = 0;
      puStack_70 = &uStack_68;
      while (bVar1 = Enumerator_object___MoveNext((int)&uStack_68,_MI_Enumerator_string__MoveNext__)
            , bVar1) {
        CharacterLoader__LoadCharacterTexture
                  (pSStack_58,charType,self->_dataManager,_STR__Gameplay_,NULL);
      }
      Enumerator_object___Dispose((int)&uStack_68,_MI_Enumerator_string__Dispose__);
    }
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pUVar3 = SpriteManager__GetSprite(spriteName,textureName,true,NULL);
    return pUVar3;
  }
LAB_076bf0fc:
  throw_null();
}
//@@ 076bf15c Wilson.UI.WSItemFoundDetailsUI$$Setup
void WSItemFoundDetailsUI__Setup
               (Wilson_UI_WSItemFoundDetailsUI *self,DataManager *dataManager,
               PlayerOptions *playerOptions,
               KeywordManager *keywordManager,Wilson_UI_WSLevelUpPage *page,
               void *a5)
{
  int iVar1;
  bool bVar2;
  void *pvVar3;
  System_Action_T_ *pSVar4;
  UnityEngine_Pool_ObjectPool_T_ *pUVar5;
  undefined8 *puVar6;
  List_Wilson_UI_WSCollectionEvolutionEntry *pLVar7;
  List_Wilson_UI_WSCollectionStatusEntry *pLVar8;
  System_Action_T_ *pSVar9;
  void *pvVar10;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  self->_dataManager = dataManager;
  self->_playerOptions = playerOptions;
  self->_keywordManager = keywordManager;
  self->_page = page;
  if (self->_evolutionEntryPool == NULL) {
    pvVar3 = (void *)object_new(_Func_WSCollectionEvolutionEntry__TypeInfo);
    Func_object____ctor(pvVar3,self,(int)_MI__Setup_b__44_0__,NULL);
    pSVar4 = (System_Action_T_ *)object_new(_Action_WSCollectionEvolutionEntry__TypeInfo);
    Action_object____ctor(pSVar4,self,(int)_MI__Setup_b__44_1__,NULL);
    puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar9 = (System_Action_T_ *)puVar6[1];
    if (pSVar9 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar10 = (void *)*puVar6;
      pSVar9 = (System_Action_T_ *)object_new(_Action_WSCollectionEvolutionEntry__TypeInfo);
      Action_object____ctor(pSVar9,pvVar10,(int)_MI___c__Setup_b__44_2__,NULL);
      puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
      *puVar6 = pSVar9;
    }
    pUVar5 = (UnityEngine_Pool_ObjectPool_T_ *)
             object_new(_ObjectPool_WSCollectionEvolutionEntry__TypeInfo);
    ObjectPool_object____ctor
              (pUVar5,pvVar3,pSVar4,pSVar9,NULL,true,10,10000,
               _MI_ObjectPool_WSCollectionEvolutionEntry___ctor__);
    self->_evolutionEntryPool = pUVar5;
  }
  if (self->_damageTypePool == NULL) {
    pvVar3 = (void *)object_new(_Func_WSCollectionStatusEntry__TypeInfo);
    Func_object____ctor(pvVar3,self,(int)_MI__Setup_b__44_3__,NULL);
    pSVar4 = (System_Action_T_ *)object_new(_Action_WSCollectionStatusEntry__TypeInfo);
    Action_object____ctor(pSVar4,self,(int)_MI__Setup_b__44_4__,NULL);
    puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar9 = (System_Action_T_ *)puVar6[2];
    if (pSVar9 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar10 = (void *)*puVar6;
      pSVar9 = (System_Action_T_ *)object_new(_Action_WSCollectionStatusEntry__TypeInfo);
      Action_object____ctor(pSVar9,pvVar10,(int)_MI___c__Setup_b__44_5__,NULL);
      puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
      *puVar6 = pSVar9;
    }
    pUVar5 = (UnityEngine_Pool_ObjectPool_T_ *)
             object_new(_ObjectPool_WSCollectionStatusEntry__TypeInfo);
    ObjectPool_object____ctor
              (pUVar5,pvVar3,pSVar4,pSVar9,NULL,true,10,10000,
               _MI_ObjectPool_WSCollectionStatusEntry___ctor__);
    self->_damageTypePool = pUVar5;
  }
  if (self->_spawnedEvolutionEntries != NULL) {
    List_object___GetEnumerator
              (self->_spawnedEvolutionEntries,_MI_List_WSCollectionEvolutionEntry__GetEnumerator__);
    uStack_60 = uStack_90;
    uStack_68 = uStack_98;
    uStack_70 = uStack_a0;
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_70,_MI_Enumerator_WSCollectionEvolutionEntry__MoveNext__)
          , bVar2) {
      if (self->_evolutionEntryPool == NULL) {
        throw_null();
      }
      func_0x03bdc958(self->_evolutionEntryPool,uStack_60,
                      _MI_ObjectPool_WSCollectionEvolutionEntry__Release__);
    }
    Enumerator_object___Dispose
              ((int)&uStack_70,_MI_Enumerator_WSCollectionEvolutionEntry__Dispose__);
    pLVar7 = self->_spawnedEvolutionEntries;
    if (pLVar7 != NULL) {
      iVar1 = pLVar7->_size;
      pLVar7->_size = 0;
      pLVar7->_version = pLVar7->_version + 1;
      if (0 < iVar1) {
        Array__Clear((System_Array *)pLVar7->_items,0,iVar1,NULL);
      }
      if (self->_spawnedDamageTypes != NULL) {
        List_object___GetEnumerator
                  (self->_spawnedDamageTypes,_MI_List_WSCollectionStatusEntry__GetEnumerator__);
        while (bVar2 = Enumerator_object___MoveNext
                                 ((int)&uStack_88,_MI_Enumerator_WSCollectionStatusEntry__MoveNext__
                                 ), bVar2) {
          if (self->_damageTypePool == NULL) {
            throw_null();
          }
          func_0x03bdc958(self->_damageTypePool,uStack_78,
                          _MI_ObjectPool_WSCollectionStatusEntry__Release__);
        }
        Enumerator_object___Dispose
                  ((int)&uStack_88,_MI_Enumerator_WSCollectionStatusEntry__Dispose__);
        pLVar8 = self->_spawnedDamageTypes;
        if (pLVar8 != NULL) {
          iVar1 = pLVar8->_size;
          pLVar8->_size = 0;
          pLVar8->_version = pLVar8->_version + 1;
          if (0 < iVar1) {
            Array__Clear((System_Array *)pLVar8->_items,0,iVar1,NULL);
          }
          self->_damageTypeEntry = NULL;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 076bf7b0 Wilson.UI.WSItemFoundDetailsUI$$SetWeaponData
void WSItemFoundDetailsUI__SetWeaponData
               (Wilson_UI_WSItemFoundDetailsUI *self,int type,
               WeaponData *baseData,
               WeaponData *levelData,int newLevel,int maxLevel,
               bool isNew,CharacterController *choiceOwner,
               bool showEvo,void *evoIcons,UnityEngine_Sprite *evolutionCharacter,void *a11)
{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  UnityEngine_GameObject *pUVar7;
  Wilson_UI_WSCollectionEvolutionEntry *self_00;
  UnityEngine_Sprite *pUVar8;
  List_Wilson_UI_WSCollectionEvolutionEntry *self_01;
  System_String *pSVar9;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar10;
  VampireSurvivors_WSUIRankPip *self_02;
  System_String *pSVar11;
  void *pvVar12;
  Array_Wilson_UI_WSCollectionEvolutionEntry *pAVar13;
  WeaponData *pVVar14;
  TMPro_TextMeshProUGUI *pTVar15;
  I2_Loc_Localize *pIVar16;
  UnityEngine_UIElements_Image *pUVar17;
  int iStack_68;
  int iStack_64;
  iStack_64 = maxLevel;
  iStack_68 = 0;
  self->_type = type;
  self->_data = baseData;
  self->_isNew = isNew;
  pUVar7 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if ((baseData != NULL) &&
     (pUVar7 != NULL)) {
    Object__set_name((UnityEngine_Object *)pUVar7,baseData->name,NULL);
    if (self->_EvolutionGroup != NULL) {
      pUVar7 = GameObject__get_gameObject(self->_EvolutionGroup,NULL);
      if (pUVar7 != NULL) {
        pvVar12 = NULL;
        GameObject__SetActive(pUVar7,showEvo,NULL);
        if (evoIcons != NULL) {
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          pvVar12 = NULL;
          bVar4 = Object__op_Inequality
                            ((UnityEngine_Object *)evolutionCharacter,NULL,
                             NULL);
          if (bVar4) {
            if (self->_EvoCharacterIcon == NULL) goto LAB_076bfec8;
            Image__set_sprite((UnityEngine_UI_Image *)self->_EvoCharacterIcon,evolutionCharacter,
                              NULL);
            if ((self->_EvoCharacterIcon == NULL) ||
               (pUVar7 = Component__get_gameObject
                                   ((UnityEngine_Component *)self->_EvoCharacterIcon,NULL),
               pUVar7 == NULL)) goto LAB_076bfec8;
            pvVar12 = NULL;
            GameObject__SetActive(pUVar7,true,NULL);
          }
          if (0 < *(int *)((long)evoIcons + 0x18)) {
            iVar5 = 0;
            do {
              if (self->_evolutionEntryPool == NULL) goto LAB_076bfec8;
              self_00 = (Wilson_UI_WSCollectionEvolutionEntry *)
                        func_0x03bdc888(self->_evolutionEntryPool,
                                        _MI_ObjectPool_WSCollectionEvolutionEntry__Get__);
              pUVar8 = List_object___get_Item(evoIcons,iVar5,_MI_List_Sprite__get_Item__);
              if (self_00 == NULL) goto LAB_076bfec8;
              pvVar12 = (void *)(ulong)(iVar5 != 0);
              WSCollectionEvolutionEntry__SetData
                        (self_00,pUVar8,iVar5 != 0,false,false,false,NULL);
              lVar3 = _MI_List_WSCollectionEvolutionEntry__Add__;
              self_01 = self->_spawnedEvolutionEntries;
              if (self_01 == NULL) goto LAB_076bfec8;
              pAVar13 = self_01->_items;
              self_01->_version = self_01->_version + 1;
              if (pAVar13 == NULL) goto LAB_076bfec8;
              uVar2 = self_01->_size;
              if (uVar2 < (uint)pAVar13->length) {
                self_01->_size = uVar2 + 1;
                pAVar13->items[(int)uVar2] = self_00;
              }
              else {
                pvVar12 = *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70);
                List_object___AddWithResize(self_01,self_00,pvVar12);
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < *(int *)((long)evoIcons + 0x18));
          }
        }
        if (self->_type != 0) {
          if (self->_data == NULL) goto LAB_076bfec8;
          pIVar16 = self->_Name;
          pSVar9 = WeaponData__GetLocalizedNameTerm(self->_data,type,NULL);
          if (pIVar16 == NULL) goto LAB_076bfec8;
          Localize__set_Term(pIVar16,pSVar9,NULL);
          pVVar14 = self->_data;
          if (pVVar14 == NULL) goto LAB_076bfec8;
          pSVar9 = pVVar14->texture;
          pSVar11 = pVVar14->frameName;
          pUVar17 = self->_Icon;
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          pUVar8 = SpriteManager__GetSprite(pSVar11,pSVar9,true,NULL);
          if (pUVar17 == NULL) goto LAB_076bfec8;
          Image__set_sprite((UnityEngine_UI_Image *)pUVar17,pUVar8,NULL);
          if (self->_keywordManager == NULL) goto LAB_076bfec8;
          iVar5 = KeywordManager__FindValidMatchingCharacterForWeapon
                            (self->_keywordManager,type,choiceOwner,NULL);
          if (iVar5 == 3) {
            pUVar17 = self->_FollowerGainedIcon;
            pUVar8 = WSItemFoundDetailsUI__GetCharSprite(self,0,choiceOwner);
            if (pUVar17 == NULL) goto LAB_076bfec8;
            Image__set_sprite((UnityEngine_UI_Image *)pUVar17,pUVar8,NULL);
            if ((self->_FollowerGainedIcon == NULL) ||
               (pUVar7 = Component__get_gameObject
                                   ((UnityEngine_Component *)self->_FollowerGainedIcon,NULL),
               pUVar7 == NULL)) goto LAB_076bfec8;
            GameObject__SetActive(pUVar7,true,NULL);
            pUVar7 = self->_FollowerGainedPlus;
            if (pUVar7 == NULL) goto LAB_076bfec8;
            bVar4 = true;
          }
          else {
            if ((self->_FollowerGainedIcon == NULL) ||
               (pUVar7 = Component__get_gameObject
                                   ((UnityEngine_Component *)self->_FollowerGainedIcon,NULL),
               pUVar7 == NULL)) goto LAB_076bfec8;
            GameObject__SetActive(pUVar7,false,NULL);
            pUVar7 = self->_FollowerGainedPlus;
            if (pUVar7 == NULL) goto LAB_076bfec8;
            bVar4 = false;
          }
          GameObject__SetActive(pUVar7,bVar4,NULL);
          pTVar15 = self->_Description;
          if (!isNew) {
            pSVar9 = WeaponData__GetLocalizedDescriptionForLevel
                               (baseData,levelData,type,NULL);
            if (pTVar15 != NULL) {
              (*pTVar15->klass->vt_set_text)(pTVar15,pSVar9,pTVar15->klass->mi_set_text);
              if ((self->_NewBannerContainer != NULL) &&
                 (pUVar7 = GameObject__get_gameObject(self->_NewBannerContainer,NULL),
                 pUVar7 != NULL)) {
                GameObject__SetActive(pUVar7,false,NULL);
                if ((self->_LevelPipsContainerBackground != NULL) &&
                   (pUVar7 = GameObject__get_gameObject
                                       (self->_LevelPipsContainerBackground,NULL),
                   pUVar7 != NULL)) {
                  GameObject__SetActive(pUVar7,true,NULL);
                  iStack_68 = newLevel + 1;
                  self->_isMaxLevel = iStack_68 == maxLevel;
                  if (maxLevel < 10) {
                    if ((self->_Level != NULL) &&
                       (pUVar7 = Component__get_gameObject
                                           ((UnityEngine_Component *)self->_Level,NULL),
                       pUVar7 != NULL)) {
                      GameObject__SetActive(pUVar7,false,NULL);
                      if ((self->_LevelPipsContainer != NULL) &&
                         (pUVar7 = Component__get_gameObject
                                             ((UnityEngine_Component *)self->_LevelPipsContainer,
                                              NULL), pUVar7 != NULL)
                         ) {
                        pvVar12 = NULL;
                        GameObject__SetActive(pUVar7,true,NULL);
                        pUVar10 = self->_LevelPipsContainer;
                        if (pUVar10 != NULL) {
                          iVar5 = 0;
                          do {
                            iVar6 = Transform__get_childCount(pUVar10,NULL);
                            if (iVar6 <= iVar5) goto LAB_076c0018;
                            if (((self->_LevelPipsContainer == NULL) ||
                                (pUVar10 = Transform__GetChild(self->_LevelPipsContainer,iVar5,
                                                               NULL),
                                pUVar10 == NULL)) ||
                               (self_02 = Component__GetComponent_object_
                                                    ((UnityEngine_Component *)pUVar10,
                                                     _MI_GetComponent_WSUIRankPip___),
                               self_02 == NULL)) break;
                            puVar1 = (undefined8 *)&STR__default_;
                            if (self->_isMaxLevel != false) {
                              puVar1 = (undefined8 *)&STR__max_;
                            }
                            WSUIRankPip__SetSiloColorState
                                      (self_02,(System_String *)*puVar1,NULL);
                            if (newLevel < iVar5) {
                              if (iVar5 < maxLevel) {
                                pvVar12 = NULL;
                                WSUIRankPip__SetState(self_02,false,NULL);
                              }
                              else {
                                pUVar7 = Component__get_gameObject
                                                   ((UnityEngine_Component *)self_02,NULL);
                                if (pUVar7 == NULL) break;
                                pvVar12 = NULL;
                                GameObject__SetActive(pUVar7,false,NULL);
                              }
                            }
                            else {
                              pvVar12 = NULL;
                              WSUIRankPip__SetState(self_02,true,NULL);
                              if (newLevel == iVar5) {
                                WSUIRankPip__SetPartialAlpha(self_02,NULL);
                                WSUIRankPip__DoPulseTween(self_02,NULL);
                              }
                            }
                            pUVar10 = self->_LevelPipsContainer;
                            iVar5 = iVar5 + 1;
                          } while (pUVar10 != NULL);
                        }
                      }
                    }
                  }
                  else if ((self->_LevelPipsContainer != NULL) &&
                          (pUVar7 = Component__get_gameObject
                                              ((UnityEngine_Component *)self->_LevelPipsContainer,
                                               NULL), pUVar7 != NULL
                          )) {
                    GameObject__SetActive(pUVar7,false,NULL);
                    if ((self->_Level != NULL) &&
                       (pUVar7 = Component__get_gameObject
                                           ((UnityEngine_Component *)self->_Level,NULL),
                       pUVar7 != NULL)) {
                      GameObject__SetActive(pUVar7,true,NULL);
                      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
                      }
                      pSVar9 = LocalizationManager__GetTranslation
                                         (_STR__lang_ws_ingame_levelup_level_,true,0,true,false,
                                          NULL,NULL,true,
                                          NULL);
                      pSVar11 = Int32__ToString((int)&iStack_68,NULL);
                      if (pSVar9 != NULL) {
                        pSVar9 = String__Replace(pSVar9,_STR___0_,pSVar11,NULL);
                        pSVar11 = Int32__ToString((int)&iStack_64,NULL);
                        if (pSVar9 != NULL) {
                          pSVar9 = String__Replace(pSVar9,_STR___1_,pSVar11,NULL);
                          pTVar15 = self->_Level;
                          if (pTVar15 != NULL) {
                            (*pTVar15->klass->vt_set_text)
                                      (pTVar15,pSVar9,pTVar15->klass->mi_set_text);
                            if ((self->_Level != NULL) &&
                               (pvVar12 = Component__GetComponent_object_
                                                    ((UnityEngine_Component *)self->_Level,
                                                     _MI_GetComponent_SiloReactiveGraphicColor___),
                               pvVar12 != NULL)) {
                              func_0x07bc5b3c(self->_isMaxLevel);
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
            goto LAB_076bfec8;
          }
          if (pTVar15 == NULL) goto LAB_076bfec8;
          pUVar7 = Component__get_gameObject((UnityEngine_Component *)pTVar15,NULL);
          x = Extensions__GetOrAddComponent_object_
                        (pUVar7,_MI_GetOrAddComponent_LocalizedParameters___);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar4 = Object__op_Inequality(x,NULL,NULL);
          if (bVar4) {
            if (x == NULL) goto LAB_076bfec8;
            *(void **)&x[1].field_0x8 = baseData->smartValues;
          }
          if (((self->_Description == NULL) ||
              (pIVar16 = Component__GetComponent_object_
                                   ((UnityEngine_Component *)self->_Description,
                                    _MI_GetComponent_Localize___),
              levelData == NULL)) ||
             (pSVar9 = WeaponData__GetLocalizedDescriptionTerm(levelData,type,NULL),
             pIVar16 == NULL)) goto LAB_076bfec8;
          Localize__set_Term(pIVar16,pSVar9,NULL);
          if ((self->_NewBannerContainer == NULL) ||
             (pUVar7 = GameObject__get_gameObject(self->_NewBannerContainer,NULL),
             pUVar7 == NULL)) goto LAB_076bfec8;
          GameObject__SetActive(pUVar7,true,NULL);
          if ((self->_LevelPipsContainerBackground == NULL) ||
             (pUVar7 = GameObject__get_gameObject(self->_LevelPipsContainerBackground,NULL),
             pUVar7 == NULL)) goto LAB_076bfec8;
          GameObject__SetActive(pUVar7,false,NULL);
          if ((self->_Level == NULL) ||
             (pUVar7 = Component__get_gameObject((UnityEngine_Component *)self->_Level,NULL),
             pUVar7 == NULL)) goto LAB_076bfec8;
          GameObject__SetActive(pUVar7,false,NULL);
          if ((self->_LevelPipsContainer == NULL) ||
             (pUVar7 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->_LevelPipsContainer,NULL),
             pUVar7 == NULL)) goto LAB_076bfec8;
          pvVar12 = NULL;
          GameObject__SetActive(pUVar7,false,NULL);
        }
LAB_076c0018:
        WSItemFoundDetailsUI__MakeDamageTypeEntry(self,baseData->damageType,pvVar12);
        pTVar15 = self->_Description;
        if (pTVar15 != NULL) {
          pSVar9 = (System_String *)
                   (*pTVar15->klass->vt_get_text)(pTVar15,pTVar15->klass->mi_get_text);
          bVar4 = String__IsNullOrEmpty(pSVar9,NULL);
          if (bVar4) {
            if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
            }
            Debug__LogWarning(_STR__Description_NULL____Uh_oh_,NULL);
          }
          return;
        }
      }
    }
  }
LAB_076bfec8:
  throw_null();
}
//@@ 076c01d8 Wilson.UI.WSItemFoundDetailsUI$$SetItemData
void WSItemFoundDetailsUI__SetItemData
               (Wilson_UI_WSItemFoundDetailsUI *self,int type,
               ItemData *data,void *affectedCharacters,void *a4)
{
  System_String *spriteName;
  UnityEngine_GameObject *pUVar1;
  long *plVar2;
  System_String *pSVar3;
  UnityEngine_Sprite *value;
  UnityEngine_UIElements_Image *self_00;
  TMPro_TextMeshProUGUI *pTVar4;
  self->_itemType = type;
  self->_itemData = data;
  pUVar1 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if ((data != NULL) &&
     (pUVar1 != NULL)) {
    Object__set_name((UnityEngine_Object *)pUVar1,data->name,NULL);
    if (self->_Name != NULL) {
      plVar2 = Component__GetComponent_object_
                         ((UnityEngine_Component *)self->_Name,_MI_GetComponent_TextMeshProUGUI___);
      pSVar3 = ItemData__GetLocalizedName(data,type,NULL);
      if (plVar2 != NULL) {
        (**(code **)(*plVar2 + 0x558))(plVar2,pSVar3,*(undefined8 *)(*plVar2 + 0x560));
        pSVar3 = data->texture;
        spriteName = data->frameName;
        self_00 = self->_Icon;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        value = SpriteManager__GetSprite(spriteName,pSVar3,true,NULL);
        if (self_00 != NULL) {
          Image__set_sprite((UnityEngine_UI_Image *)self_00,value,NULL);
          pTVar4 = self->_Description;
          pSVar3 = ItemData__GetLocalizedDescription(data,type,NULL);
          if (pTVar4 != NULL) {
            (*pTVar4->klass->vt_set_text)(pTVar4,pSVar3,pTVar4->klass->mi_set_text);
            if ((self->_NewBannerContainer != NULL) &&
               (pUVar1 = GameObject__get_gameObject(self->_NewBannerContainer,NULL),
               pUVar1 != NULL)) {
              GameObject__SetActive(pUVar1,true,NULL);
              if ((self->_LevelPipsContainerBackground != NULL) &&
                 (pUVar1 = GameObject__get_gameObject
                                     (self->_LevelPipsContainerBackground,NULL),
                 pUVar1 != NULL)) {
                GameObject__SetActive(pUVar1,false,NULL);
                if ((self->_Level != NULL) &&
                   (pUVar1 = Component__get_gameObject
                                       ((UnityEngine_Component *)self->_Level,NULL),
                   pUVar1 != NULL)) {
                  GameObject__SetActive(pUVar1,false,NULL);
                  if ((self->_LevelPipsContainer != NULL) &&
                     (pUVar1 = Component__get_gameObject
                                         ((UnityEngine_Component *)self->_LevelPipsContainer,
                                          NULL), pUVar1 != NULL)) {
                    GameObject__SetActive(pUVar1,false,NULL);
                    if ((self->_EvolutionGroup != NULL) &&
                       (pUVar1 = GameObject__get_gameObject(self->_EvolutionGroup,NULL),
                       pUVar1 != NULL)) {
                      GameObject__SetActive(pUVar1,false,NULL);
                      if ((self->_FollowerGainedIcon != NULL) &&
                         (pUVar1 = Component__get_gameObject
                                             ((UnityEngine_Component *)self->_FollowerGainedIcon,
                                              NULL), pUVar1 != NULL)
                         ) {
                        GameObject__SetActive(pUVar1,false,NULL);
                        if (self->_FollowerGainedPlus != NULL) {
                          GameObject__SetActive(self->_FollowerGainedPlus,false,NULL);
                          if (data->isSpecialOption == false) {
                            return;
                          }
                          if ((self->_NewBannerContainer != NULL) &&
                             (pUVar1 = GameObject__get_gameObject
                                                 (self->_NewBannerContainer,NULL),
                             pUVar1 != NULL)) {
                            GameObject__SetActive(pUVar1,false,NULL);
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
  throw_null();
}
//@@ 076c0438 Wilson.UI.WSItemFoundDetailsUI$$SetPaintPotData
void WSItemFoundDetailsUI__SetPaintPotData
               (Wilson_UI_WSItemFoundDetailsUI *self,int type,PaintPotData *data,
               void *a3)
{
  System_String *spriteName;
  UnityEngine_GameObject *pUVar1;
  long *plVar2;
  System_String *pSVar3;
  UnityEngine_Sprite *pUVar4;
  TMPro_TextMeshProUGUI *pTVar5;
  UnityEngine_UIElements_Image *pUVar6;
  UnityEngine_Color UVar7;
  self->_paintPotType = type;
  self->_paintPotData = data;
  pUVar1 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if ((data != NULL) && (pUVar1 != NULL)) {
    Object__set_name((UnityEngine_Object *)pUVar1,data->name,NULL);
    if (self->_Name != NULL) {
      plVar2 = Component__GetComponent_object_
                         ((UnityEngine_Component *)self->_Name,_MI_GetComponent_TextMeshProUGUI___);
      pSVar3 = PaintPotData__GetLocalizedName(data,type,NULL);
      if (plVar2 != NULL) {
        (**(code **)(*plVar2 + 0x558))(plVar2,pSVar3,*(undefined8 *)(*plVar2 + 0x560));
        pSVar3 = data->textureName;
        spriteName = data->spriteName;
        pUVar6 = self->_Icon;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        pUVar4 = SpriteManager__GetSprite(spriteName,pSVar3,true,NULL);
        if (pUVar6 != NULL) {
          Image__set_sprite((UnityEngine_UI_Image *)pUVar6,pUVar4,NULL);
          if ((self->_IconUnderlay != NULL) &&
             (pUVar1 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->_IconUnderlay,NULL),
             pUVar1 != NULL)) {
            GameObject__SetActive(pUVar1,true,NULL);
            pUVar6 = self->_IconUnderlay;
            pUVar4 = SpriteManager__GetSprite(data->underlayName,data->textureName,true,NULL)
            ;
            if (pUVar6 != NULL) {
              Image__set_sprite((UnityEngine_UI_Image *)pUVar6,pUVar4,NULL);
              pUVar6 = self->_IconUnderlay;
              UVar7 = PaintPotData__GetColor(data,NULL);
              if (pUVar6 != NULL) {
                (*pUVar6->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
                          (UVar7.r,UVar7.g,UVar7.b,UVar7.a,pUVar6,
                           pUVar6->klass->mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf);
                pTVar5 = self->_Description;
                if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
                }
                pSVar3 = LocalizationManager__GetTermTranslation
                                   (_STR__paintPotLang_ItemDescriptionGeneric_,true,0,true,false,
                                    NULL,NULL,true,
                                    NULL);
                if (pTVar5 != NULL) {
                  (*pTVar5->klass->vt_set_text)(pTVar5,pSVar3,pTVar5->klass->mi_set_text);
                  if ((self->_Level != NULL) &&
                     (pUVar1 = Component__get_gameObject
                                         ((UnityEngine_Component *)self->_Level,NULL),
                     pUVar1 != NULL)) {
                    GameObject__SetActive(pUVar1,false,NULL);
                    if ((self->_NewBannerContainer != NULL) &&
                       (pUVar1 = GameObject__get_gameObject(self->_NewBannerContainer,NULL),
                       pUVar1 != NULL)) {
                      GameObject__SetActive(pUVar1,true,NULL);
                      if ((self->_LevelPipsContainerBackground != NULL) &&
                         (pUVar1 = GameObject__get_gameObject
                                             (self->_LevelPipsContainerBackground,NULL),
                         pUVar1 != NULL)) {
                        GameObject__SetActive(pUVar1,false,NULL);
                        if ((self->_Level != NULL) &&
                           (pUVar1 = Component__get_gameObject
                                               ((UnityEngine_Component *)self->_Level,NULL),
                           pUVar1 != NULL)) {
                          GameObject__SetActive(pUVar1,false,NULL);
                          if ((self->_LevelPipsContainer != NULL) &&
                             (pUVar1 = Component__get_gameObject
                                                 ((UnityEngine_Component *)self->_LevelPipsContainer
                                                  ,NULL),
                             pUVar1 != NULL)) {
                            GameObject__SetActive(pUVar1,false,NULL);
                            if ((self->_EvolutionGroup != NULL) &&
                               (pUVar1 = GameObject__get_gameObject
                                                   (self->_EvolutionGroup,NULL),
                               pUVar1 != NULL)) {
                              GameObject__SetActive(pUVar1,false,NULL);
                              if ((self->_FollowerGainedIcon != NULL)
                                 && (pUVar1 = Component__get_gameObject
                                                        ((UnityEngine_Component *)
                                                         self->_FollowerGainedIcon,NULL),
                                    pUVar1 != NULL)) {
                                GameObject__SetActive(pUVar1,false,NULL);
                                if (self->_FollowerGainedPlus != NULL) {
                                  GameObject__SetActive(self->_FollowerGainedPlus,false,NULL)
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
  throw_null();
}
//@@ 076c0740 Wilson.UI.WSItemFoundDetailsUI$$SetLimitBreakData
void WSItemFoundDetailsUI__SetLimitBreakData
               (Wilson_UI_WSItemFoundDetailsUI *self,Wilson_UI_WSLevelUpPage *page,
               WeightedLimitBreak *wlBreak,
               Equipment *e,
               WeaponData *baseWeaponData,int weaponType,void *a6)
{
  System_String *spriteName;
  uint uVar1;
  System_String *pSVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Sprite *value;
  Wilson_UI_WSItemFoundDetailsUI *extraout_x0;
  Wilson_UI_WSItemFoundDetailsUI *extraout_x0_00;
  Wilson_UI_WSItemFoundDetailsUI *self_00;
  void *a2;
  TMPro_TextMeshProUGUI *pTVar4;
  UnityEngine_UIElements_Image *self_01;
  Array_UnityEngine_UIElements_Image *pAVar5;
  I2_Loc_Localize *self_02;
  UnityEngine_Color UVar6;
  uint uStack_44;
  uStack_44 = 0;
  if (e != NULL) {
    if (((byte)e->klass->field_0x130 < (byte)Weapon_TypeInfo->field_0x130) ||
       (*(Weapon_c **)
         (*(long *)&e->klass->field_0xc8 + (ulong)(byte)Weapon_TypeInfo->field_0x130 * 8 + -8) !=
        Weapon_TypeInfo)) {
      throw_cast(e);
    }
  }
  self->_page = page;
  self->_wlBreak = wlBreak;
  if (baseWeaponData != NULL) {
    self_02 = self->_Name;
    pSVar2 = WeaponData__GetLocalizedNameTerm(baseWeaponData,weaponType,NULL);
    if (self_02 != NULL) {
      Localize__set_Term(self_02,pSVar2,NULL);
      if ((self->_NewBannerContainer != NULL) &&
         (pUVar3 = GameObject__get_gameObject(self->_NewBannerContainer,NULL),
         pUVar3 != NULL)) {
        GameObject__SetActive(pUVar3,false,NULL);
        if ((self->_Level != NULL) &&
           ((pUVar3 = Component__get_gameObject((UnityEngine_Component *)self->_Level,NULL),
            pUVar3 != NULL &&
            (GameObject__SetActive(pUVar3,true,NULL),
            e != NULL)))) {
          pTVar4 = self->_Level;
          uStack_44 = *(int *)((long)&e[3]._signalBus + 2) + e->Level + 1;
          pSVar2 = Int32__ToString((int)&uStack_44,NULL);
          pSVar2 = String__Concat(_STR__Level__,pSVar2,NULL);
          if (pTVar4 != NULL) {
            (*pTVar4->klass->vt_set_text)(pTVar4,pSVar2,pTVar4->klass->mi_set_text);
            pSVar2 = baseWeaponData->texture;
            spriteName = baseWeaponData->frameName;
            self_01 = self->_Icon;
            if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
            }
            value = SpriteManager__GetSprite(spriteName,pSVar2,true,NULL);
            if (self_01 != NULL) {
              Image__set_sprite((UnityEngine_UI_Image *)self_01,value,NULL);
              pTVar4 = self->_Level;
              UVar6 = ColourHelper__HexToColor(_STR__0xffff00_,NULL);
              if (pTVar4 != NULL) {
                (*pTVar4->klass->vt_set_color)
                          (UVar6.r,UVar6.g,UVar6.b,UVar6.a,pTVar4,pTVar4->klass->mi_set_color);
                if ((self->_EvolutionGroup != NULL) &&
                   (pUVar3 = GameObject__get_gameObject(self->_EvolutionGroup,NULL),
                   pUVar3 != NULL)) {
                  a2 = NULL;
                  GameObject__SetActive(pUVar3,false,NULL);
                  pAVar5 = self->_EvoIcons;
                  uStack_44 = 0;
                  if (pAVar5 != NULL) {
                    uVar1 = pAVar5->length;
                    self_00 = extraout_x0;
                    if (0 < (int)uVar1) {
                      do {
                        if (uVar1 <= uStack_44) {
                          throw_range();
                        }
                        if ((pAVar5->items[(int)uStack_44] == NULL)
                           || (pUVar3 = Component__get_gameObject
                                                  ((UnityEngine_Component *)
                                                   pAVar5->items[(int)uStack_44],NULL),
                              pUVar3 == NULL)) goto LAB_076c0a3c;
                        a2 = NULL;
                        GameObject__SetActive(pUVar3,false,NULL);
                        uVar1 = pAVar5->length;
                        uStack_44 = uStack_44 + 1;
                        self_00 = extraout_x0_00;
                      } while ((int)uStack_44 < (int)uVar1);
                    }
                    if (wlBreak != NULL) {
                      pTVar4 = self->_Description;
                      pSVar2 = WSItemFoundDetailsUI__ParseLimitBreakData
                                         (self_00,wlBreak->KeyValues,a2);
                      if (pTVar4 != NULL) {
                        (*pTVar4->klass->vt_set_text)(pTVar4,pSVar2,pTVar4->klass->mi_set_text);
                        self->_isLimitBreak = true;
                        pUVar3 = Component__get_gameObject
                                           ((UnityEngine_Component *)self,NULL);
                        if (pUVar3 != NULL) {
                          Object__set_name((UnityEngine_Object *)pUVar3,baseWeaponData->name,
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
LAB_076c0a3c:
  throw_null();
}
//@@ 076c0a4c Wilson.UI.WSItemFoundDetailsUI$$ParseLimitBreakData
System_String *
WSItemFoundDetailsUI__ParseLimitBreakData
          (Wilson_UI_WSItemFoundDetailsUI *self,LimitBreakData *d,void *a2)
{
  long lVar1;
  System_Decimal d2;
  System_Decimal d2_00;
  System_Decimal d2_01;
  System_Decimal d2_02;
  int iVar2;
  System_String *pSVar3;
  undefined *puVar4;
  float fVar5;
  System_Decimal SVar6;
  System_Decimal self_00;
  System_Decimal SVar7;
  System_Decimal self_01;
  System_Decimal self_02;
  System_Decimal self_03;
  System_Decimal self_04;
  System_Decimal self_05;
  Nullable_int NStack_88;
  Nullable_float NStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  lVar1 = tpidr_el0;
  lStack_68 = *(long *)(lVar1 + 0x28);
  if ((bRam000000000864fbb8 & 1) == 0) {
    self = (Wilson_UI_WSItemFoundDetailsUI *)init_metadata(&STR__lang_limitBreak_area_);
    bRam000000000864fbb8 = 1;
  }
  NStack_88.hasValue = false;
  NStack_88._1_3_ = 0;
  NStack_88.value = 0;
  NStack_80.hasValue = false;
  NStack_80._1_3_ = 0;
  NStack_80.value = 0.0;
  if (d == NULL) {
LAB_076c1304:
    if (*(long *)(lVar1 + 0x28) == lStack_68) {
      throw_null(self);
    }
  }
  else {
    NStack_80 = d->power;
    pSVar3 = _STR___;
    if (((ulong)NStack_80 & 0xff) != 0) {
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      puVar4 = &UNK_00000001;
      pSVar3 = LocalizationManager__GetTermTranslation
                         (_STR__lang_limitBreak_might_,true,0,true,false,
                          NULL,NULL,true,NULL);
      NStack_80 = d->power;
      fVar5 = Nullable_float___get_Value((Nullable_float)&NStack_80,_MI_Nullable_float__get_Value__)
      ;
      SVar6 = Decimal__op_Explicit(fVar5,NULL);
      uStack_78 = 0;
      uStack_70 = 0;
      self_00.lo = 10;
      self_00.mid = 0;
      self_00._0_8_ = &uStack_78;
      Decimal___ctor(self_00,0,puVar4);
      SVar7.lo = (undefined4)uStack_70;
      SVar7.mid = uStack_70._4_4_;
      SVar7.flags = (undefined4)uStack_78;
      SVar7.hi = uStack_78._4_4_;
      SVar7 = Decimal__op_Multiply(SVar6,SVar7,NULL);
      self = (Wilson_UI_WSItemFoundDetailsUI *)
             UtilityExtensionMethods__DecimalToString(SVar7,_STR___,NULL);
      if (pSVar3 == NULL) goto LAB_076c1304;
      pSVar3 = String__Replace(pSVar3,_STR___0_,(System_String *)self,NULL);
    }
    NStack_80 = d->area;
    if (((ulong)NStack_80 & 0xff) != 0) {
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      puVar4 = &UNK_00000001;
      pSVar3 = LocalizationManager__GetTermTranslation
                         (_STR__lang_limitBreak_area_,true,0,true,false,
                          NULL,NULL,true,NULL);
      NStack_80 = d->area;
      fVar5 = Nullable_float___get_Value((Nullable_float)&NStack_80,_MI_Nullable_float__get_Value__)
      ;
      SVar7 = Decimal__op_Explicit(fVar5,NULL);
      uStack_78 = 0;
      uStack_70 = 0;
      self_01.lo = 100;
      self_01.mid = 0;
      self_01._0_8_ = &uStack_78;
      Decimal___ctor(self_01,0,puVar4);
      SVar6.lo = (undefined4)uStack_70;
      SVar6.mid = uStack_70._4_4_;
      SVar6.flags = (undefined4)uStack_78;
      SVar6.hi = uStack_78._4_4_;
      SVar7 = Decimal__op_Multiply(SVar7,SVar6,NULL);
      self = (Wilson_UI_WSItemFoundDetailsUI *)
             UtilityExtensionMethods__DecimalToString(SVar7,_STR___,NULL);
      if (pSVar3 == NULL) goto LAB_076c1304;
      pSVar3 = String__Replace(pSVar3,_STR___0_,(System_String *)self,NULL);
    }
    NStack_80 = d->speed;
    if (((ulong)NStack_80 & 0xff) != 0) {
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      puVar4 = &UNK_00000001;
      pSVar3 = LocalizationManager__GetTermTranslation
                         (_STR__lang_limitBreak_speed_,true,0,true,false,
                          NULL,NULL,true,NULL);
      NStack_80 = d->speed;
      fVar5 = Nullable_float___get_Value((Nullable_float)&NStack_80,_MI_Nullable_float__get_Value__)
      ;
      SVar7 = Decimal__op_Explicit(fVar5,NULL);
      uStack_78 = 0;
      uStack_70 = 0;
      self_02.lo = 100;
      self_02.mid = 0;
      self_02._0_8_ = &uStack_78;
      Decimal___ctor(self_02,0,puVar4);
      d2.lo = (undefined4)uStack_70;
      d2.mid = uStack_70._4_4_;
      d2.flags = (undefined4)uStack_78;
      d2.hi = uStack_78._4_4_;
      SVar7 = Decimal__op_Multiply(SVar7,d2,NULL);
      self = (Wilson_UI_WSItemFoundDetailsUI *)
             UtilityExtensionMethods__DecimalToString(SVar7,_STR___,NULL);
      if (pSVar3 == NULL) goto LAB_076c1304;
      pSVar3 = String__Replace(pSVar3,_STR___0_,(System_String *)self,NULL);
    }
    NStack_88 = d->amount;
    if (((ulong)NStack_88 & 0xff) != 0) {
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      pSVar3 = LocalizationManager__GetTermTranslation
                         (_STR__lang_limitBreak_amount_,true,0,true,false,
                          NULL,NULL,true,NULL);
      NStack_88 = d->amount;
      iVar2 = Nullable_int___get_Value((Nullable_int)&NStack_88,_MI_Nullable_int__get_Value__);
      SVar7 = Decimal__op_Implicit(iVar2,NULL);
      self = (Wilson_UI_WSItemFoundDetailsUI *)
             UtilityExtensionMethods__DecimalToString(SVar7,_STR___,NULL);
      if (pSVar3 == NULL) goto LAB_076c1304;
      pSVar3 = String__Replace(pSVar3,_STR___0_,(System_String *)self,NULL);
    }
    NStack_88 = d->penetrating;
    if (((ulong)NStack_88 & 0xff) != 0) {
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      pSVar3 = LocalizationManager__GetTermTranslation
                         (_STR__lang_limitBreak_passes_,true,0,true,false,
                          NULL,NULL,true,NULL);
      NStack_88 = d->penetrating;
      iVar2 = Nullable_int___get_Value((Nullable_int)&NStack_88,_MI_Nullable_int__get_Value__);
      SVar7 = Decimal__op_Implicit(iVar2,NULL);
      self = (Wilson_UI_WSItemFoundDetailsUI *)
             UtilityExtensionMethods__DecimalToString(SVar7,_STR___,NULL);
      if (pSVar3 == NULL) goto LAB_076c1304;
      pSVar3 = String__Replace(pSVar3,_STR___0_,(System_String *)self,NULL);
    }
    NStack_88 = d->duration;
    if (((ulong)NStack_88 & 0xff) != 0) {
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      pSVar3 = LocalizationManager__GetTermTranslation
                         (_STR__lang_limitBreak_duration_,true,0,true,false,
                          NULL,NULL,true,NULL);
      NStack_88 = d->duration;
      iVar2 = Nullable_int___get_Value((Nullable_int)&NStack_88,_MI_Nullable_int__get_Value__);
      SVar7 = Decimal__op_Implicit(iVar2,NULL);
      self = (Wilson_UI_WSItemFoundDetailsUI *)
             UtilityExtensionMethods__DecimalToString(SVar7,_STR___,NULL);
      if (pSVar3 == NULL) goto LAB_076c1304;
      pSVar3 = String__Replace(pSVar3,_STR___0_,(System_String *)self,NULL);
    }
    NStack_80 = d->cooldown;
    if (((ulong)NStack_80 & 0xff) != 0) {
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      puVar4 = &UNK_00000001;
      pSVar3 = LocalizationManager__GetTermTranslation
                         (_STR__lang_limitBreak_cooldown_,true,0,true,false,
                          NULL,NULL,true,NULL);
      NStack_80 = d->cooldown;
      fVar5 = Nullable_float___get_Value((Nullable_float)&NStack_80,_MI_Nullable_float__get_Value__)
      ;
      SVar7 = Decimal__op_Explicit(fVar5,NULL);
      uStack_78 = 0;
      uStack_70 = 0;
      self_03.lo = -100;
      self_03.mid = 0;
      self_03._0_8_ = &uStack_78;
      Decimal___ctor(self_03,0,puVar4);
      d2_00.lo = (undefined4)uStack_70;
      d2_00.mid = uStack_70._4_4_;
      d2_00.flags = (undefined4)uStack_78;
      d2_00.hi = uStack_78._4_4_;
      SVar7 = Decimal__op_Multiply(SVar7,d2_00,NULL);
      self = (Wilson_UI_WSItemFoundDetailsUI *)
             UtilityExtensionMethods__DecimalToString(SVar7,_STR___,NULL);
      if (pSVar3 == NULL) goto LAB_076c1304;
      pSVar3 = String__Replace(pSVar3,_STR___0_,(System_String *)self,NULL);
    }
    NStack_80 = d->critChance;
    if (((ulong)NStack_80 & 0xff) != 0) {
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      puVar4 = &UNK_00000001;
      pSVar3 = LocalizationManager__GetTermTranslation
                         (_STR__lang_limitBreak_critical_,true,0,true,false,
                          NULL,NULL,true,NULL);
      NStack_80 = d->critChance;
      fVar5 = Nullable_float___get_Value((Nullable_float)&NStack_80,_MI_Nullable_float__get_Value__)
      ;
      SVar7 = Decimal__op_Explicit(fVar5,NULL);
      uStack_78 = 0;
      uStack_70 = 0;
      self_04.lo = 100;
      self_04.mid = 0;
      self_04._0_8_ = &uStack_78;
      Decimal___ctor(self_04,0,puVar4);
      d2_01.lo = (undefined4)uStack_70;
      d2_01.mid = uStack_70._4_4_;
      d2_01.flags = (undefined4)uStack_78;
      d2_01.hi = uStack_78._4_4_;
      SVar7 = Decimal__op_Multiply(SVar7,d2_01,NULL);
      self = (Wilson_UI_WSItemFoundDetailsUI *)
             UtilityExtensionMethods__DecimalToString(SVar7,_STR___,NULL);
      if (pSVar3 == NULL) goto LAB_076c1304;
      pSVar3 = String__Replace(pSVar3,_STR___0_,(System_String *)self,NULL);
    }
    NStack_80 = d->chance;
    if (((ulong)NStack_80 & 0xff) != 0) {
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      puVar4 = &UNK_00000001;
      pSVar3 = LocalizationManager__GetTermTranslation
                         (_STR__lang_limitBreak_chance_,true,0,true,false,
                          NULL,NULL,true,NULL);
      NStack_80 = d->chance;
      fVar5 = Nullable_float___get_Value((Nullable_float)&NStack_80,_MI_Nullable_float__get_Value__)
      ;
      SVar7 = Decimal__op_Explicit(fVar5,NULL);
      uStack_78 = 0;
      uStack_70 = 0;
      self_05.lo = 100;
      self_05.mid = 0;
      self_05._0_8_ = &uStack_78;
      Decimal___ctor(self_05,0,puVar4);
      d2_02.lo = (undefined4)uStack_70;
      d2_02.mid = uStack_70._4_4_;
      d2_02.flags = (undefined4)uStack_78;
      d2_02.hi = uStack_78._4_4_;
      SVar7 = Decimal__op_Multiply(SVar7,d2_02,NULL);
      self = (Wilson_UI_WSItemFoundDetailsUI *)
             UtilityExtensionMethods__DecimalToString(SVar7,_STR___,NULL);
      if (pSVar3 == NULL) goto LAB_076c1304;
      pSVar3 = String__Replace(pSVar3,_STR___0_,(System_String *)self,NULL);
    }
    if (*(long *)(lVar1 + 0x28) == lStack_68) {
      return pSVar3;
    }
  }
  stack_chk_fail();
}
//@@ 076c0094 Wilson.UI.WSItemFoundDetailsUI$$MakeDamageTypeEntry
void WSItemFoundDetailsUI__MakeDamageTypeEntry
               (Wilson_UI_WSItemFoundDetailsUI *self,int damageType,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  List_Wilson_UI_WSCollectionStatusEntry *self_00;
  Array_Wilson_UI_WSCollectionStatusEntry *pAVar4;
  Wilson_UI_WSCollectionStatusEntry *pWVar5;
  if (self->_DamageTypeContainer == NULL) goto LAB_076c01d4;
  GameObject__SetActive(self->_DamageTypeContainer,damageType != 0 && damageType != 0xb,NULL)
  ;
  pWVar5 = self->_damageTypeEntry;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)pWVar5,NULL,NULL);
  if (bVar3) {
    if (self->_damageTypePool == NULL) goto LAB_076c01d4;
    pWVar5 = (Wilson_UI_WSCollectionStatusEntry *)
             func_0x03bdc888(self->_damageTypePool,_MI_ObjectPool_WSCollectionStatusEntry__Get__);
    self->_damageTypeEntry = pWVar5;
    lVar2 = _MI_List_WSCollectionStatusEntry__Add__;
    self_00 = self->_spawnedDamageTypes;
    if (self_00 == NULL) goto LAB_076c01d4;
    pAVar4 = self_00->_items;
    pWVar5 = self->_damageTypeEntry;
    self_00->_version = self_00->_version + 1;
    if (pAVar4 == NULL) goto LAB_076c01d4;
    uVar1 = self_00->_size;
    if (uVar1 < (uint)pAVar4->length) {
      self_00->_size = uVar1 + 1;
      pAVar4->items[(int)uVar1] = pWVar5;
    }
    else {
      List_object___AddWithResize
                (self_00,pWVar5,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
  }
  if (self->_damageTypeEntry != NULL) {
    WSCollectionStatusEntry__SetData(self->_damageTypeEntry,damageType,NULL);
    return;
  }
LAB_076c01d4:
  throw_null();
}
//@@ 076c13f8 Wilson.UI.WSItemFoundDetailsUI$$<Setup>b__44_0
Wilson_UI_WSCollectionEvolutionEntry *
WSItemFoundDetailsUI___Setup_b__44_0(Wilson_UI_WSItemFoundDetailsUI *self,void *a1)
{
  void *extraout_x1;
  Wilson_UI_WSCollectionEvolutionEntry *pWVar1;
  if ((bRam000000000864fbbb & 1) == 0) {
    bRam000000000864fbbb = 1;
    a1 = extraout_x1;
  }
  pWVar1 = self->_EvolutionEntryPrefab;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  pWVar1 = Object__Instantiate_object_(pWVar1,_MI_Instantiate_WSCollectionEvolutionEntry___);
  return pWVar1;
}
//@@ 076c1468 Wilson.UI.WSItemFoundDetailsUI$$<Setup>b__44_1
void WSItemFoundDetailsUI___Setup_b__44_1
               (Wilson_UI_WSItemFoundDetailsUI *self,Wilson_UI_WSCollectionEvolutionEntry *e,
               void *a2)
{
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Transform *parent;
  if ((e != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)e,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,true,NULL);
    self_01 = Component__get_transform((UnityEngine_Component *)e,NULL);
    if ((self->_EvolutionContainer != NULL) &&
       (parent = GameObject__get_transform(self->_EvolutionContainer,NULL),
       self_01 != NULL)) {
      Transform__SetParent(self_01,parent,false,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 076c14e0 Wilson.UI.WSItemFoundDetailsUI$$<Setup>b__44_3
Wilson_UI_WSCollectionStatusEntry *
WSItemFoundDetailsUI___Setup_b__44_3(Wilson_UI_WSItemFoundDetailsUI *self,void *a1)
{
  void *extraout_x1;
  Wilson_UI_WSCollectionStatusEntry *pWVar1;
  if ((bRam000000000864fbbc & 1) == 0) {
    bRam000000000864fbbc = 1;
    a1 = extraout_x1;
  }
  pWVar1 = self->_StatusEffectEntryPrefab;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  pWVar1 = Object__Instantiate_object_(pWVar1,_MI_Instantiate_WSCollectionStatusEntry___);
  return pWVar1;
}
//@@ 076c1550 Wilson.UI.WSItemFoundDetailsUI$$<Setup>b__44_4
void WSItemFoundDetailsUI___Setup_b__44_4
               (Wilson_UI_WSItemFoundDetailsUI *self,Wilson_UI_WSCollectionStatusEntry *e,void *a2)
{
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Transform *parent;
  if ((e != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)e,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,true,NULL);
    self_01 = Component__get_transform((UnityEngine_Component *)e,NULL);
    if ((self->_DamageTypeContainer != NULL) &&
       (parent = GameObject__get_transform(self->_DamageTypeContainer,NULL),
       self_01 != NULL)) {
      Transform__SetParent(self_01,parent,false,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 077b3968 Wilson.UI.WSOptionsPage$$OnShowStart
void WSOptionsPage__OnShowStart(Wilson_UI_WSOptionsPage *self,UnityEngine_GameObject *g,void *a2)
{
  void *routine;
  void *a1;
  Zenject_SignalBus *self_00;
  undefined8 uStack_28;
  uStack_28 = 0;
  BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  uStack_28 = _STR__lang_ws_menu_options_;
  self_00 = self->SignalBus;
  if (self_00 != NULL) {
    SignalBus__Fire_UISignals_UpdatePageHeaderSignal_
              (self_00,(int)uStack_28,_MI_Fire_UISignals_UpdatePageHeaderSignal___);
    routine = WSOptionsPage__FrameDelay(self,a1);
    MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,routine,NULL);
    return;
  }
  throw_null();
}
//@@ 077b3a8c Wilson.UI.WSOptionsPage$$OnHideStart
void WSOptionsPage__OnHideStart(Wilson_UI_WSOptionsPage *self,UnityEngine_GameObject *g,void *a2)
{
  BaseUIPage__ResetBackButtonNavigation((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  return;
}
//@@ 077b3a20 Wilson.UI.WSOptionsPage$$FrameDelay
void * WSOptionsPage__FrameDelay(Wilson_UI_WSOptionsPage *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam0000000008650194 & 1) == 0) {
    bRam0000000008650194 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(__FrameDelay_d__4_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  *(undefined4 *)((long)self_00 + 0x10) = 0;
  *(undefined8 *)((long)self_00 + 0x20) = self;
  return self_00;
}
//@@ 077b3abc Wilson.UI.WSOptionsPage$$OnHideFinish
void WSOptionsPage__OnHideFinish(Wilson_UI_WSOptionsPage *self,UnityEngine_GameObject *g,void *a2)
{
  BaseUIPage__OnHideFinish((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  if (self->_Controller != NULL) {
    WSOptionsController__ClearAll(self->_Controller,NULL);
    return;
  }
  throw_null();
}
//@@ 0750ef2c VampireSurvivors.UI.GameStateCharacterFound$$OnEnter
void GameStateCharacterFound__OnEnter(VampireSurvivors_UI_GameStateCharacterFound *self,void *a1)
{
  void *self_00;
  GameManager *self_01;
  Zenject_SignalBus *self_02;
  GameStateMachineState__OnEnter((VampireSurvivors_GameStateMachineState *)self,NULL);
  if (self->_gameStateMachine != NULL) {
    self_02 = self->_gameStateMachine->SignalBus;
    self_00 = (void *)object_new(_Action_UISignals_CharacterCollectedSignal__TypeInfo);
    Action_UISignals_CharacterCollectedSignal____ctor
              (self_00,self,(int)_MI_CharacterCollected__,NULL);
    if (self_02 != NULL) {
      SignalBus__Subscribe_UISignals_CharacterCollectedSignal_
                (self_02,self_00,_MI_Subscribe_UISignals_CharacterCollectedSignal___);
      if ((self->_gameStateMachine != NULL) &&
         (self_01 = self->_gameStateMachine->GameplayManager,
         self_01 != NULL)) {
        GameManager__PauseGame(self_01,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0750eff4 VampireSurvivors.UI.GameStateCharacterFound$$OnExit
void GameStateCharacterFound__OnExit(VampireSurvivors_UI_GameStateCharacterFound *self,void *a1)
{
  void *self_00;
  GameManager *self_01;
  Zenject_SignalBus *self_02;
  GameStateMachineState__OnExit((VampireSurvivors_GameStateMachineState *)self,NULL);
  if (self->_gameStateMachine != NULL) {
    self_02 = self->_gameStateMachine->SignalBus;
    self_00 = (void *)object_new(_Action_UISignals_CharacterCollectedSignal__TypeInfo);
    Action_UISignals_CharacterCollectedSignal____ctor
              (self_00,self,(int)_MI_CharacterCollected__,NULL);
    if (self_02 != NULL) {
      SignalBus__Unsubscribe_UISignals_CharacterCollectedSignal_
                (self_02,self_00,_MI_Unsubscribe_UISignals_CharacterCollectedSignal___);
      if ((self->_gameStateMachine != NULL) &&
         (self_01 = self->_gameStateMachine->GameplayManager,
         self_01 != NULL)) {
        GameManager__ResumeGame(self_01,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0750f0bc VampireSurvivors.UI.GameStateCharacterFound$$CharacterCollected
void GameStateCharacterFound__CharacterCollected
               (VampireSurvivors_UI_GameStateCharacterFound *self,int sig,void *a2)
{
  int bgmType;
  float volume;
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(_STR__Closing_character_screen_,NULL);
  StateMachineState__FireEventWithDelay
            ((VampireSurvivors_StateMachineState *)self,_STR__RETURN_TO_GAME_,0.15,NULL);
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam000000000864eba4 == '\0') {
    cRam000000000864eba4 = '\x01';
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  if (SoundManager_TypeInfo->statics->AllowUIFades != false) {
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam00000000086474b1 == '\0') {
      cRam00000000086474b1 = '\x01';
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    bgmType = SoundManager_TypeInfo->statics->CurrentBgm;
    volume = SoundManager__get_NormalMusicVolume(NULL);
    SoundManager__FadeMusic(bgmType,volume,500.0,NULL);
    return;
  }
  return;
}
//@@ 075571b4 VampireSurvivors.UI.CharacterFoundPage$$Construct
void CharacterFoundPage__Construct
               (VampireSurvivors_UI_CharacterFoundPage *self,Zenject_SignalBus *signalBus,
               DataManager *data,void *a3)
{
  void *self_00;
  Zenject_SignalBus *self_01;
  self->_signalBus = signalBus;
  self->_dataManager = data;
  self_01 = self->_signalBus;
  self_00 = (void *)object_new(_Action_GameplaySignals_CharacterFoundSignal__TypeInfo);
  Action_GameplaySignals_CharacterFoundSignal____ctor
            (self_00,self,(int)_MI_SaveCharacterData__,NULL);
  if (self_01 != NULL) {
    SignalBus__Subscribe_GameplaySignals_CharacterFoundSignal_
              (self_01,self_00,_MI_Subscribe_GameplaySignals_CharacterFoundSignal___);
    return;
  }
  throw_null();
}
//@@ 07557288 VampireSurvivors.UI.CharacterFoundPage$$OnDestroy
void CharacterFoundPage__OnDestroy(VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  void *self_00;
  Zenject_SignalBus *self_01;
  BaseUIPage__OnDestroy((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  self_01 = self->_signalBus;
  self_00 = (void *)object_new(_Action_GameplaySignals_CharacterFoundSignal__TypeInfo);
  Action_GameplaySignals_CharacterFoundSignal____ctor
            (self_00,self,(int)_MI_SaveCharacterData__,NULL);
  if (self_01 != NULL) {
    SignalBus__Unsubscribe_GameplaySignals_CharacterFoundSignal_
              (self_01,self_00,_MI_Unsubscribe_GameplaySignals_CharacterFoundSignal___);
    return;
  }
  throw_null();
}
//@@ 07557338 VampireSurvivors.UI.CharacterFoundPage$$FixedUpdate
void CharacterFoundPage__FixedUpdate(VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  bool bVar1;
  if ((Rewired_Player *)self->Player == NULL) {
    throw_null();
  }
  bVar1 = Player__GetButtonDown((Rewired_Player *)self->Player,6,NULL);
  if (bVar1) {
    (*self->klass->vt_OnCancelPressed)(self,self->klass->mi_OnCancelPressed);
    return;
  }
  return;
}
//@@ 0755737c VampireSurvivors.UI.CharacterFoundPage$$CollectCharacter
void CharacterFoundPage__CollectCharacter(VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  PlayerOptions *pVVar1;
  void *a1_00;
  GameManager *pVVar2;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (pVVar1 = pVVar2->_playerOptions, pVVar1 != NULL)) {
    PlayerOptions__RegisterCoffinOpen(pVVar1,self->_unlockedCharacterType,NULL);
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != NULL) &&
       (pVVar1 = pVVar2->_playerOptions, pVVar1 != NULL)) {
      PlayerOptions__Save(pVVar1,true,false,NULL);
      if (self->_signalBus != NULL) {
        SignalBus__Fire_UISignals_CharacterFoundPageClosedSignal_
                  (self->_signalBus,_MI_Fire_UISignals_CharacterFoundPageClosedSignal___);
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__Log(_STR__Collected_character_,NULL);
        CharacterFoundPage__AnimateOut(self,a1_00);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07557478 VampireSurvivors.UI.CharacterFoundPage$$AnimateOut
void CharacterFoundPage__AnimateOut(VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  if (self->_Panel != NULL) {
    pUVar1 = Component__get_transform((UnityEngine_Component *)self->_Panel,NULL);
    ShortcutExtensions__DOScale(pUVar1,0.0,0.3,NULL);
    if (self->_Panel != NULL) {
      pUVar1 = Component__get_transform((UnityEngine_Component *)self->_Panel,NULL);
      t = ShortcutExtensions__DOLocalRotate
                    (pUVar1,(UnityEngine_Vector3)(ZEXT412(0x43340000) << 0x40),0.3,0,NULL);
      self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(self_00,self,(int)_MI__AnimateOut_b__23_0__,NULL);
      TweenSettingsExtensions__OnComplete_object_
                (t,self_00,_MI_OnComplete_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
      if (self->_Name != NULL) {
        pUVar1 = TMP_Text__get_transform((TMPro_TMP_Text *)self->_Name,NULL);
        ShortcutExtensions__DOScale(pUVar1,0.0,0.3,NULL);
        if (self->_Name != NULL) {
          pUVar1 = TMP_Text__get_transform((TMPro_TMP_Text *)self->_Name,NULL);
          ShortcutExtensions__DOLocalRotate
                    (pUVar1,(UnityEngine_Vector3)(ZEXT412(0x43340000) << 0x40),0.3,0,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 075575cc VampireSurvivors.UI.CharacterFoundPage$$Reveal
void CharacterFoundPage__Reveal(VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  undefined8 *puVar1;
  UnityEngine_Animator *self_00;
  self_00 = Component__GetComponent_object_
                      ((UnityEngine_Component *)self,_MI_GetComponent_Animator___);
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  if (self_00 != NULL) {
    puVar1 = (undefined8 *)&STR__b_AOS_;
    if (SiloManager_TypeInfo->statics->CurrentSilo != 2) {
      puVar1 = (undefined8 *)&STR__b_40K_;
    }
    Animator__SetBool(self_00,(System_String *)*puVar1,true,NULL);
    return;
  }
  throw_null();
}
//@@ 07557698 VampireSurvivors.UI.CharacterFoundPage$$FinishReveal
void CharacterFoundPage__FinishReveal(VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  DG_Tweening_Sequence *s;
  UnityEngine_Transform *self_00;
  DG_Tweening_TweenCallback *pDVar1;
  void *extraout_x1;
  void *a1_00;
  if ((bRam000000000864f1cc & 1) == 0) {
    bRam000000000864f1cc = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  s = DOTween__Sequence(NULL);
  TweenSettingsExtensions__AppendInterval(s,0.5,NULL);
  if (self->_Name != NULL) {
    self_00 = TMP_Text__get_transform((TMPro_TMP_Text *)self->_Name,NULL);
    if (cRam000000000862ed10 == '\0') {
      cRam000000000862ed10 = '\x01';
    }
    if (self_00 != NULL) {
      Transform__set_localEulerAngles
                (self_00,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
      pDVar1 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(pDVar1,self,(int)_MI__FinishReveal_b__25_0__,NULL);
      TweenSettingsExtensions__AppendCallback(s,pDVar1,NULL);
      TweenSettingsExtensions__AppendInterval(s,4.0,NULL);
      pDVar1 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(pDVar1,self,(int)_MI__FinishReveal_b__25_1__,NULL);
      TweenSettingsExtensions__AppendCallback(s,pDVar1,NULL);
      CharacterFoundPage__DisableOkButton(self,a1_00);
      return;
    }
  }
  throw_null();
}
//@@ 07557b60 VampireSurvivors.UI.CharacterFoundPage$$OnShowStart
void CharacterFoundPage__OnShowStart
               (VampireSurvivors_UI_CharacterFoundPage *self,UnityEngine_GameObject *g,void *a2)
{
  int iVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  UnityEngine_Transform *pUVar5;
  DG_Tweening_Tween *pDVar6;
  UnityEngine_RectTransform *pUVar7;
  UnityEngine_RectTransform *pUVar8;
  System_String *pSVar9;
  UnityEngine_Sprite *pUVar10;
  void *pvVar11;
  DG_Tweening_TweenCallback *pDVar12;
  DG_Tweening_Sequence *s;
  UnityEngine_GameObject *pUVar13;
  List_DG_Tweening_Tween *pLVar14;
  Array_DG_Tweening_Tween *pAVar15;
  CharacterData *pVVar16;
  CharacterController *pVVar17;
  undefined8 *puVar18;
  TMPro_TextMeshProUGUI *pTVar19;
  UnityEngine_UIElements_Image *pUVar20;
  System_String *pSVar21;
  void *object;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  UnityEngine_Rect UVar27;
  UnityEngine_Rect UVar28;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 endValue;
  UnityEngine_Vector2 UVar29;
  UnityEngine_Vector2 UVar30;
  UnityEngine_Vector2 value_01;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  DG_Tweening_Tween *pDStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  DG_Tweening_Tween *pDStack_90;
  uStack_a0 = 0;
  uStack_98 = 0;
  pDStack_90 = NULL;
  BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  pLVar14 = self->_toCompleteOnSkip;
  if (pLVar14 != NULL) {
    iVar1 = pLVar14->_size;
    pLVar14->_size = 0;
    pLVar14->_version = pLVar14->_version + 1;
    if (0 < iVar1) {
      Array__Clear((System_Array *)pLVar14->_items,0,iVar1,NULL);
    }
    if (self->_Panel != NULL) {
      pUVar5 = Component__get_transform((UnityEngine_Component *)self->_Panel,NULL);
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      if (pUVar5 != NULL) {
        Transform__set_localScale
                  (pUVar5,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
        if ((self->_Panel != NULL) &&
           (pUVar5 = Component__get_transform((UnityEngine_Component *)self->_Panel,NULL),
           pUVar5 != NULL)) {
          Transform__set_localEulerAngles
                    (pUVar5,(UnityEngine_Vector3)(ZEXT412(0x43340000) << 0x40),NULL);
          if (self->_Panel != NULL) {
            pLVar14 = self->_toCompleteOnSkip;
            pUVar5 = Component__get_transform((UnityEngine_Component *)self->_Panel,NULL);
            pDVar6 = ShortcutExtensions__DOScale(pUVar5,1.0,0.15,NULL);
            lVar3 = _MI_List_Tween__Add__;
            if (pLVar14 != NULL) {
              pAVar15 = pLVar14->_items;
              pLVar14->_version = pLVar14->_version + 1;
              if (pAVar15 != NULL) {
                uVar2 = pLVar14->_size;
                if (uVar2 < (uint)pAVar15->length) {
                  pLVar14->_size = uVar2 + 1;
                  pAVar15->items[(int)uVar2] = pDVar6;
                }
                else {
                  List_object___AddWithResize
                            (pLVar14,pDVar6,
                             *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                }
                if (self->_Panel != NULL) {
                  pLVar14 = self->_toCompleteOnSkip;
                  pUVar5 = Component__get_transform
                                     ((UnityEngine_Component *)self->_Panel,NULL);
                  pDVar6 = ShortcutExtensions__DOLocalRotate
                                     (pUVar5,(UnityEngine_Vector3)ZEXT812(0),0.15,0,NULL);
                  lVar3 = _MI_List_Tween__Add__;
                  if (pLVar14 != NULL) {
                    pAVar15 = pLVar14->_items;
                    pLVar14->_version = pLVar14->_version + 1;
                    if (pAVar15 != NULL) {
                      uVar2 = pLVar14->_size;
                      if (uVar2 < (uint)pAVar15->length) {
                        pLVar14->_size = uVar2 + 1;
                        pAVar15->items[(int)uVar2] = pDVar6;
                      }
                      else {
                        List_object___AddWithResize
                                  (pLVar14,pDVar6,
                                   *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                      }
                      if (self->_currentCharacter !=
                          NULL) {
                        BaseUIPage__EnterMultiplayerControl
                                  ((VampireSurvivors_UI_BaseUIPage *)self,
                                   (Rewired_Player *)self->_currentCharacter->_player,-1.0,
                                   NULL);
                        if (self->_ThankYouTextPanel != NULL) {
                          pUVar7 = GameObject__GetComponent_object_
                                             (self->_ThankYouTextPanel,
                                              _MI_GetComponent_RectTransform___);
                          if (*(int *)&UIHelper_TypeInfo->field_0xe4 == 0) {
                          }
                          fVar22 = UIHelper__get_ScreenWidth(NULL);
                          if ((self->_ThankYouTextPanel != NULL) &&
                             (pUVar8 = GameObject__GetComponent_object_
                                                 (self->_ThankYouTextPanel,
                                                  _MI_GetComponent_RectTransform___),
                             pUVar8 != NULL)) {
                            UVar29 = RectTransform__get_sizeDelta(pUVar8,NULL);
                            if ((self->_ThankYouTextPanel != NULL) &&
                               (pUVar8 = GameObject__GetComponent_object_
                                                   (self->_ThankYouTextPanel,
                                                    _MI_GetComponent_RectTransform___),
                               pUVar8 != NULL)) {
                              UVar30 = RectTransform__get_anchoredPosition(pUVar8,NULL);
                              if (pUVar7 != NULL) {
                                UVar29.x = fVar22 * -0.5 - UVar29.x;
                                UVar29.y = (float)((ulong)UVar30 >> 0x20);
                                RectTransform__set_anchoredPosition(pUVar7,UVar29,NULL);
                                if (self->_tweens != NULL) {
                                  List_object___GetEnumerator
                                            (self->_tweens,_MI_List_Tween__GetEnumerator__);
                                  pDStack_90 = pDStack_a8;
                                  uStack_98 = uStack_b0;
                                  uStack_a0 = uStack_b8;
                                  while (bVar4 = Enumerator_object___MoveNext
                                                           ((int)&uStack_a0,
                                                            _MI_Enumerator_Tween__MoveNext__), bVar4
                                        ) {
                                    if (pDStack_90 != NULL) {
                                      TweenExtensions__Kill(pDStack_90,false,NULL);
                                    }
                                  }
                                  Enumerator_object___Dispose
                                            ((int)&uStack_a0,_MI_Enumerator_Tween__Dispose__);
                                  pLVar14 = self->_tweens;
                                  if (pLVar14 != NULL) {
                                    iVar1 = pLVar14->_size;
                                    pLVar14->_size = 0;
                                    pLVar14->_version = pLVar14->_version + 1;
                                    if (0 < iVar1) {
                                      Array__Clear((System_Array *)pLVar14->_items,0,iVar1,
                                                   NULL);
                                    }
                                    pTVar19 = self->_Name;
                                    bVar4 = SiloManager__get_HasSiloChoice(NULL);
                                    puVar18 = (undefined8 *)&STR__lang_charFound_rescue_joins_;
                                    if (!bVar4) {
                                      puVar18 = (undefined8 *)&STR__lang_charFound_joins_;
                                    }
                                    pSVar21 = (System_String *)*puVar18;
                                    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
                                    }
                                    pSVar21 = LocalizationManager__GetTranslation
                                                        (pSVar21,true,0,true,false,
                                                         NULL,
                                                         NULL,true,NULL);
                                    if (pTVar19 != NULL) {
                                      (*pTVar19->klass->vt_set_text)
                                                (pTVar19,pSVar21,pTVar19->klass->mi_set_text);
                                      pTVar19 = self->_Name;
                                      if (pTVar19 != NULL) {
                                        pSVar21 = (System_String *)
                                                  (*pTVar19->klass->vt_get_text)
                                                            (pTVar19,pTVar19->klass->mi_get_text);
                                        if (pSVar21 != NULL) {
                                          pSVar21 = String__Replace(pSVar21,_STR____n_,_STR___br__,
                                                                    NULL);
                                          (*pTVar19->klass->vt_set_text)
                                                    (pTVar19,pSVar21,pTVar19->klass->mi_set_text);
                                          pTVar19 = self->_Name;
                                          if (pTVar19 != NULL) {
                                            pSVar21 = (System_String *)
                                                      (*pTVar19->klass->vt_get_text)
                                                                (pTVar19,pTVar19->klass->mi_get_text
                                                                );
                                            if ((self->_unlockedCharacterData !=
                                                 (CharacterData *)
                                                 0x0) && (pSVar9 = CharacterData__GetFullName
                                                                             (self->
                                                  _unlockedCharacterData,
                                                  self->_unlockedCharacterType,true,true,NULL
                                                  ), pSVar21 != NULL)) {
                                              pSVar21 = String__Replace(pSVar21,_STR___0_,pSVar9,
                                                                        NULL);
                                              (*pTVar19->klass->vt_set_text)
                                                        (pTVar19,pSVar21,pTVar19->klass->mi_set_text
                                                        );
                                              pVVar16 = self->_unlockedCharacterData;
                                              if (pVVar16 !=
                                                  (CharacterData *)
                                                  0x0) {
                                                pSVar21 = pVVar16->textureName;
                                                pSVar9 = pVVar16->spriteName;
                                                pUVar20 = self->_Icon;
                                                if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0
                                                   ) {
                                                }
                                                pUVar10 = SpriteManager__GetSprite
                                                                    (pSVar9,pSVar21,true,NULL
                                                                    );
                                                if (pUVar20 != NULL)
                                                {
                                                  Image__set_sprite((UnityEngine_UI_Image *)pUVar20,
                                                                    pUVar10,NULL);
                                                  pTVar19 = self->_ThankYouText;
                                                  if (self->_unlockedCharacterType == 0xd1) {
                                                    if (*(int *)&LocalizationManager_TypeInfo->
                                                                 field_0xe4 == 0) {
                                                    }
                                                    pSVar21 = LocalizationManager__GetTranslation
                                                                        (_STR__lang_TP_Dialog_110_,
                                                                         true,0,true,false,
                                                                         (UnityEngine_GameObject *)
                                                                         0x0,NULL,
                                                                         true,NULL);
                                                    if (pTVar19 == NULL)
                                                    goto LAB_07558bd4;
                                                    (*pTVar19->klass->vt_set_text)
                                                              (pTVar19,pSVar21,
                                                               pTVar19->klass->mi_set_text);
                                                  }
                                                  else {
                                                    bVar4 = SiloManager__get_HasSiloChoice
                                                                      (NULL);
                                                    puVar18 = (undefined8 *)
                                                              &STR__lang_charFound_rescue_;
                                                    if (!bVar4) {
                                                      puVar18 = (undefined8 *)
                                                                &STR__lang_charFound_another_;
                                                    }
                                                    pSVar21 = (System_String *)*puVar18;
                                                    if (*(int *)&LocalizationManager_TypeInfo->
                                                                 field_0xe4 == 0) {
                                                    }
                                                    pSVar21 = LocalizationManager__GetTranslation
                                                                        (pSVar21,true,0,true,false,
                                                                         (UnityEngine_GameObject *)
                                                                         0x0,NULL,
                                                                         true,NULL);
                                                    if (pTVar19 == NULL)
                                                    goto LAB_07558bd4;
                                                    (*pTVar19->klass->vt_set_text)
                                                              (pTVar19,pSVar21,
                                                               pTVar19->klass->mi_set_text);
                                                    pTVar19 = self->_ThankYouText;
                                                    if (pTVar19 == NULL)
                                                    goto LAB_07558bd4;
                                                    pSVar21 = (System_String *)
                                                              (*pTVar19->klass->vt_get_text)
                                                                        (pTVar19,pTVar19->klass->
                                                                                 mi_get_text);
                                                    pVVar17 = self->_currentCharacter;
                                                    if (((pVVar17 ==
                                                          (
                                                  CharacterController
                                                  *)0x0) || (pVVar17->_currentCharacterData ==
                                                             (
                                                  CharacterData *)
                                                  0x0)) || (pSVar9 = CharacterData__GetFullName
                                                                               (pVVar17->
                                                  _currentCharacterData,pVVar17->_characterType,true
                                                  ,true,NULL),
                                                  pSVar21 == NULL))
                                                  goto LAB_07558bd4;
                                                  pSVar21 = String__Replace(pSVar21,_STR___0_,pSVar9
                                                                            ,NULL);
                                                  (*pTVar19->klass->vt_set_text)
                                                            (pTVar19,pSVar21,
                                                             pTVar19->klass->mi_set_text);
                                                  }
                                                  pTVar19 = self->_Name;
                                                  if (pTVar19 != NULL) {
                                                    (*pTVar19->klass->vt_SetAllDirty)
                                                              (pTVar19,pTVar19->klass->
                                                                       mi_SetAllDirty);
                                                    pTVar19 = self->_Name;
                                                    if (pTVar19 != NULL) {
                                                      (*pTVar19->klass->vt_SetVerticesDirty)
                                                                (pTVar19,pTVar19->klass->
                                                                         mi_SetVerticesDirty);
                                                      pTVar19 = self->_Name;
                                                      if (pTVar19 != NULL) {
                                                        (*pTVar19->klass->vt_UpdateVertexData)
                                                                  (pTVar19,pTVar19->klass->
                                                                           mi_UpdateVertexData);
                                                        pTVar19 = self->_Name;
                                                        if (pTVar19 != NULL)
                                                        {
                                                          (*pTVar19->klass->vt_ForceMeshUpdate)
                                                                    (pTVar19,1,1,
                                                                     pTVar19->klass->
                                                                     mi_ForceMeshUpdate);
                                                          pUVar20 = self->_Icon;
                                                          if (pUVar20 !=
                                                              NULL) {
                                                            uVar26 = 0;
                                                            (*pUVar20->klass->
                                                  vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf
                                                  )(0,0,0,0x3f800000,pUVar20,
                                                    pUVar20->klass->
                                                  mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf
                                                  );
                                                  if (self->_Name != NULL) {
                                                    pUVar5 = TMP_Text__get_transform
                                                                       ((TMPro_TMP_Text *)
                                                                        self->_Name,NULL);
                                                    if (cRam000000000862ed10 == '\0') {
                                                      cRam000000000862ed10 = '\x01';
                                                    }
                                                    if (pUVar5 != NULL) {
                                                      uVar25 = 0;
                                                      uVar24 = 0;
                                                      Transform__set_localScale
                                                                (pUVar5,**(UnityEngine_Vector3 **)
                                                                          (_Vector3_TypeInfo + 0xb8)
                                                                 ,NULL);
                                                      if (self->_DoneButton !=
                                                          NULL) {
                                                        GameObject__SetActive
                                                                  (self->_DoneButton,false,
                                                                   NULL);
                                                        if (self->_Icon !=
                                                            NULL) {
                                                          pUVar7 = Graphic__get_rectTransform
                                                                             ((
                                                  UnityEngine_UI_Graphic *)self->_Icon,NULL);
                                                  if ((self->_Icon !=
                                                       NULL) &&
                                                     (pUVar10 = (UnityEngine_Sprite *)
                                                                (self->_Icon->renderChainData).
                                                                firstTailCommand,
                                                     pUVar10 != NULL)) {
                                                    UVar27 = Sprite__get_rect(pUVar10,NULL);
                                                    if (*(int *)&UIHelper_TypeInfo->field_0xe4 == 0)
                                                    {
                                                      rt_class_init(UVar27.m_XMin,
                                                                    CONCAT44(uVar24,UVar27.m_YMin),
                                                                    CONCAT44(uVar25,UVar27.m_Width),
                                                                    CONCAT44(uVar26,UVar27.m_Height)
                                                                   );
                                                    }
                                                    if ((self->_Icon !=
                                                         NULL) &&
                                                       (pUVar10 = (UnityEngine_Sprite *)
                                                                  (self->_Icon->renderChainData).
                                                                  firstTailCommand,
                                                       pUVar10 != NULL)) {
                                                      fVar22 = UIHelper_TypeInfo->statics->
                                                               JS_MAGIC_SCALE_NUMBER;
                                                      UVar28 = Sprite__get_rect(pUVar10,NULL)
                                                      ;
                                                      if (pUVar7 != NULL
                                                         ) {
                                                        fVar22 = UVar27.m_Width * fVar22;
                                                        fVar23 = UVar28.m_Height *
                                                                 UIHelper_TypeInfo->statics->
                                                                 JS_MAGIC_SCALE_NUMBER;
                                                        UVar30.y = fVar23 + fVar23;
                                                        UVar30.x = fVar22 + fVar22;
                                                        RectTransform__set_sizeDelta
                                                                  (pUVar7,UVar30,NULL);
                                                        if ((self->_Icon !=
                                                             NULL) &&
                                                           (pUVar5 = Component__get_transform
                                                                               ((
                                                  UnityEngine_Component *)self->_Icon,NULL),
                                                  pUVar5 != NULL)) {
                                                    value.z = 1.15;
                                                    value.x = 1.15;
                                                    value.y = 1.15;
                                                    Transform__set_localScale
                                                              (pUVar5,value,NULL);
                                                    if (*(int *)&AdventureManager_TypeInfo->
                                                                 field_0xe4 == 0) {
                                                    }
                                                    if (cRam0000000008647804 == '\0') {
                                                      cRam0000000008647804 = '\x01';
                                                    }
                                                    if (*(int *)&AdventureManager_TypeInfo->
                                                                 field_0xe4 == 0) {
                                                    }
                                                    if (AdventureManager_TypeInfo->statics->
                                                        IsInAdventureMode != false) {
                                                      self->_canSkip = true;
                                                    }
                                                    pvVar11 = DOTweenModuleUI__DOAnchorPos
                                                                        (self->_TextPanel,
                                                                         (UnityEngine_Vector2)
                                                                         0xc3b6800000000000,0.15,
                                                                         false,NULL);
                                                    pvVar11 = 
                                                  TweenSettingsExtensions__SetDelay_object_
                                                            (pvVar11,2.0,
                                                  _MI_SetDelay_TweenerCore_Vector2__Vector2__VectorOptions____
                                                  );
                                                  pDVar12 = (DG_Tweening_TweenCallback *)
                                                            object_new(TweenCallback_TypeInfo);
                                                  TweenCallback___ctor
                                                            (pDVar12,self,
                                                             (int)_MI__OnShowStart_b__26_0__,
                                                             NULL);
                                                  pvVar11 = 
                                                  TweenSettingsExtensions__OnComplete_object_
                                                            (pvVar11,pDVar12,
                                                  _MI_OnComplete_TweenerCore_Vector2__Vector2__VectorOptions____
                                                  );
                                                  puVar18 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                                                  pDVar12 = (DG_Tweening_TweenCallback *)puVar18[1];
                                                  if (pDVar12 == NULL) {
                                                    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                                                      puVar18 = *(undefined8 **)
                                                                 (___c_TypeInfo + 0xb8);
                                                    }
                                                    object = (void *)*puVar18;
                                                    pDVar12 = (DG_Tweening_TweenCallback *)
                                                              object_new(TweenCallback_TypeInfo);
                                                    TweenCallback___ctor
                                                              (pDVar12,object,
                                                               (int)_MI___c__OnShowStart_b__26_1__,
                                                               NULL);
                                                    puVar18 = (undefined8 *)
                                                              (*(long *)(___c_TypeInfo + 0xb8) + 8);
                                                    *puVar18 = pDVar12;
                                                  }
                                                  pDVar6 = TweenSettingsExtensions__OnStart_object_
                                                                     (pvVar11,pDVar12,
                                                  _MI_OnStart_TweenerCore_Vector2__Vector2__VectorOptions____
                                                  );
                                                  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
                                                  }
                                                  s = DOTween__Sequence(NULL);
                                                  fVar22 = 12.5;
                                                  if (self->_unlockedCharacterType != 0xd1) {
                                                    fVar22 = 2.5;
                                                  }
                                                  TweenSettingsExtensions__AppendInterval
                                                            (s,fVar22,NULL);
                                                  pDVar12 = (DG_Tweening_TweenCallback *)
                                                            object_new(TweenCallback_TypeInfo);
                                                  TweenCallback___ctor
                                                            (pDVar12,self,(int)_MI_EnableOkButton__,
                                                             NULL);
                                                  TweenSettingsExtensions__OnComplete_object_
                                                            (s,pDVar12,_MI_OnComplete_Sequence___);
                                                  lVar3 = _MI_List_Tween__Add__;
                                                  pLVar14 = self->_toCompleteOnSkip;
                                                  if (pLVar14 != NULL) {
                                                    pAVar15 = pLVar14->_items;
                                                    pLVar14->_version = pLVar14->_version + 1;
                                                    if (pAVar15 != NULL) {
                                                      uVar2 = pLVar14->_size;
                                                      if (uVar2 < (uint)pAVar15->length) {
                                                        pLVar14->_size = uVar2 + 1;
                                                        pAVar15->items[(int)uVar2] =
                                                             (DG_Tweening_Tween *)s;
                                                        write_barrier(pAVar15->items + (int)uVar2,s)
                                                        ;
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar14,s,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar3 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar3 = _MI_List_Tween__Add__;
                                                  pLVar14 = self->_toCompleteOnSkip;
                                                  if (pLVar14 != NULL) {
                                                    pAVar15 = pLVar14->_items;
                                                    pLVar14->_version = pLVar14->_version + 1;
                                                    if (pAVar15 != NULL) {
                                                      uVar2 = pLVar14->_size;
                                                      if (uVar2 < (uint)pAVar15->length) {
                                                        pLVar14->_size = uVar2 + 1;
                                                        pAVar15->items[(int)uVar2] = pDVar6;
                                                        write_barrier(pAVar15->items + (int)uVar2,
                                                                      pDVar6);
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar14,pDVar6,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar3 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  if (self->_OkButton !=
                                                      NULL) {
                                                    pUVar5 = GameObject__get_transform
                                                                       (self->_OkButton,NULL)
                                                    ;
                                                    ShortcutExtensions__DOLocalRotate
                                                              (pUVar5,(UnityEngine_Vector3)
                                                                      (ZEXT412(0xc2b40000) << 0x40),
                                                               0.01,0,NULL);
                                                    pUVar20 = self->_PanelDarkOverlay;
                                                    if (pUVar20 !=
                                                        NULL) {
                                                      (*pUVar20->klass->
                                                  vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf
                                                  )(0,0,0,0x3f000000,pUVar20,
                                                    pUVar20->klass->
                                                  mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf
                                                  );
                                                  if (self->_Icon !=
                                                      NULL) {
                                                    pUVar13 = Component__get_gameObject
                                                                        ((UnityEngine_Component *)
                                                                         self->_Icon,NULL);
                                                    if (((self->_Icon !=
                                                          NULL) &&
                                                        (pUVar5 = Component__get_transform
                                                                            ((UnityEngine_Component
                                                                              *)self->_Icon,
                                                                             NULL),
                                                        pUVar5 != NULL)) &&
                                                       (pUVar5 = Transform__get_parent
                                                                           (pUVar5,NULL),
                                                       pUVar5 != NULL)) {
                                                      pUVar5 = Transform__get_parent
                                                                         (pUVar5,NULL);
                                                      if (*(int *)&Object_TypeInfo->field_0xe4 == 0)
                                                      {
                                                      }
                                                      pUVar13 = Object__Instantiate_object_
                                                                          (pUVar13,pUVar5,
                                                  _MI_Instantiate_GameObject___);
                                                  if (pUVar13 != NULL) {
                                                    pUVar20 = GameObject__GetComponent_object_
                                                                        (pUVar13,
                                                  _MI_GetComponent_Image___);
                                                  self->_darkIcon = pUVar20;
                                                  pUVar20 = self->_darkIcon;
                                                  if (pUVar20 != NULL
                                                     ) {
                                                    (*pUVar20->klass->
                                                  vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf
                                                  )(0,0,0,0x3f800000,pUVar20,
                                                    pUVar20->klass->
                                                  mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf
                                                  );
                                                  if ((self->_darkIcon !=
                                                       NULL) &&
                                                     (pUVar13 = Component__get_gameObject
                                                                          ((UnityEngine_Component *)
                                                                           self->_darkIcon,
                                                                           NULL),
                                                     pUVar13 != NULL)) {
                                                    Object__set_name((UnityEngine_Object *)pUVar13,
                                                                     _STR___DARKICON_,NULL);
                                                    if ((self->_darkIcon !=
                                                         NULL) &&
                                                       (pUVar5 = (UnityEngine_Transform *)
                                                                 Graphic__get_rectTransform
                                                                           ((UnityEngine_UI_Graphic
                                                                             *)self->_darkIcon,
                                                                            NULL),
                                                       pUVar5 != NULL)) {
                                                      value_00.z = 1.0;
                                                      value_00.x = 2.3;
                                                      value_00.y = 4.6;
                                                      Transform__set_localScale
                                                                (pUVar5,value_00,NULL);
                                                      pUVar20 = self->_Icon;
                                                      if (pUVar20 !=
                                                          NULL) {
                                                        uVar25 = 0;
                                                        uVar26 = 0;
                                                        uVar24 = 0;
                                                        (*pUVar20->klass->
                                                  vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf
                                                  )(0x3f800000,0x3f800000,0x3f800000,0,pUVar20,
                                                    pUVar20->klass->
                                                  mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf
                                                  );
                                                  if (self->_darkIcon !=
                                                      NULL) {
                                                    pUVar7 = Graphic__get_rectTransform
                                                                       ((UnityEngine_UI_Graphic *)
                                                                        self->_darkIcon,NULL)
                                                    ;
                                                    if ((self->_darkIcon !=
                                                         NULL) &&
                                                       (pUVar10 = (UnityEngine_Sprite *)
                                                                  (self->_darkIcon->renderChainData)
                                                                  .firstTailCommand,
                                                       pUVar10 != NULL)) {
                                                      UVar27 = Sprite__get_rect(pUVar10,NULL)
                                                      ;
                                                      if (*(int *)&UIHelper_TypeInfo->field_0xe4 ==
                                                          0) {
                                                        rt_class_init(UVar27.m_XMin,
                                                                      CONCAT44(uVar26,UVar27.m_YMin)
                                                                      ,CONCAT44(uVar24,UVar27.
                                                  m_Width),CONCAT44(uVar25,UVar27.m_Height));
                                                  }
                                                  if ((self->_darkIcon !=
                                                       NULL) &&
                                                     (pUVar10 = (UnityEngine_Sprite *)
                                                                (self->_darkIcon->renderChainData).
                                                                firstTailCommand,
                                                     pUVar10 != NULL)) {
                                                    fVar22 = UIHelper_TypeInfo->statics->
                                                             JS_MAGIC_SCALE_NUMBER;
                                                    UVar28 = Sprite__get_rect(pUVar10,NULL);
                                                    if (pUVar7 != NULL)
                                                    {
                                                      fVar22 = UVar27.m_Width * fVar22;
                                                      fVar23 = UVar28.m_Height *
                                                               UIHelper_TypeInfo->statics->
                                                               JS_MAGIC_SCALE_NUMBER;
                                                      value_01.y = fVar23 + fVar23;
                                                      value_01.x = fVar22 + fVar22;
                                                      RectTransform__set_sizeDelta
                                                                (pUVar7,value_01,NULL);
                                                      if (self->_darkIcon !=
                                                          NULL) {
                                                        pUVar7 = Graphic__get_rectTransform
                                                                           ((UnityEngine_UI_Graphic
                                                                             *)self->_darkIcon,
                                                                            NULL);
                                                        fVar22 = UIHelper__get_ScreenHeight
                                                                           (NULL);
                                                        if (pUVar7 != (UnityEngine_RectTransform *)
                                                                      0x0) {
                                                          RectTransform__set_anchoredPosition
                                                                    (pUVar7,(UnityEngine_Vector2)
                                                                            ((ulong)(uint)(fVar22 * 
                                                  0.5 + 256.0) << 0x20),NULL);
                                                  if (self->_darkIcon !=
                                                      NULL) {
                                                    pLVar14 = self->_toCompleteOnSkip;
                                                    pUVar5 = Component__get_transform
                                                                       ((UnityEngine_Component *)
                                                                        self->_darkIcon,NULL)
                                                    ;
                                                    endValue.z = 1.15;
                                                    endValue.x = 1.15;
                                                    endValue.y = 1.15;
                                                    pDVar6 = ShortcutExtensions__DOScale
                                                                       (pUVar5,endValue,0.2,
                                                                        NULL);
                                                    lVar3 = _MI_List_Tween__Add__;
                                                    if (pLVar14 != NULL) {
                                                      pAVar15 = pLVar14->_items;
                                                      pLVar14->_version = pLVar14->_version + 1;
                                                      if (pAVar15 != NULL)
                                                      {
                                                        uVar2 = pLVar14->_size;
                                                        if (uVar2 < (uint)pAVar15->length) {
                                                          pLVar14->_size = uVar2 + 1;
                                                          pAVar15->items[(int)uVar2] = pDVar6;
                                                        }
                                                        else {
                                                          List_object___AddWithResize
                                                                    (pLVar14,pDVar6,
                                                                     *(void **)(*(long *)(*(long *)(
                                                  lVar3 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  if (self->_darkIcon !=
                                                      NULL) {
                                                    pLVar14 = self->_toCompleteOnSkip;
                                                    pUVar7 = Graphic__get_rectTransform
                                                                       ((UnityEngine_UI_Graphic *)
                                                                        self->_darkIcon,NULL)
                                                    ;
                                                    pDVar6 = DOTweenModuleUI__DOAnchorPosY
                                                                       (pUVar7,0.0,0.2,false,
                                                                        NULL);
                                                    lVar3 = _MI_List_Tween__Add__;
                                                    if (pLVar14 != NULL) {
                                                      pAVar15 = pLVar14->_items;
                                                      pLVar14->_version = pLVar14->_version + 1;
                                                      if (pAVar15 != NULL)
                                                      {
                                                        uVar2 = pLVar14->_size;
                                                        if (uVar2 < (uint)pAVar15->length) {
                                                          pLVar14->_size = uVar2 + 1;
                                                          pAVar15->items[(int)uVar2] = pDVar6;
                                                        }
                                                        else {
                                                          List_object___AddWithResize
                                                                    (pLVar14,pDVar6,
                                                                     *(void **)(*(long *)(*(long *)(
                                                  lVar3 + 0x20) + 0xc0) + 0x70));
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
LAB_07558bd4:
  throw_null();
}
//@@ 07558c2c VampireSurvivors.UI.CharacterFoundPage$$Skip
void CharacterFoundPage__Skip(VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  bool bVar1;
  UnityEngine_AudioSource *pUVar2;
  UnityEngine_AudioClip *pUVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  DarkTonic_MasterAudio_SoundGroupVariation *pDVar4;
  float fVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  DG_Tweening_Tween *pDStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  DG_Tweening_Tween *pDStack_30;
  if ((bRam000000000864f1ce & 1) == 0) {
    bRam000000000864f1ce = 1;
    a1 = extraout_x1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  pDStack_30 = NULL;
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  if (cRam0000000008647804 == '\0') {
    cRam0000000008647804 = '\x01';
    a1 = extraout_x1_01;
  }
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if ((AdventureManager_TypeInfo->statics->IsInAdventureMode != false) && (self->_canSkip != false))
  {
    if (self->_toCompleteOnSkip == NULL) goto LAB_07558ea0;
    List_object___GetEnumerator(self->_toCompleteOnSkip,_MI_List_Tween__GetEnumerator__);
    uStack_38 = uStack_50;
    uStack_40 = uStack_58;
    pDStack_30 = pDStack_48;
    while (bVar1 = Enumerator_object___MoveNext((int)&uStack_40,_MI_Enumerator_Tween__MoveNext__),
          bVar1) {
      TweenExtensions__Complete(pDStack_30,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_40,_MI_Enumerator_Tween__Dispose__);
    if (self->_openCoffinSoundResult != NULL) {
      pDVar4 = self->_openCoffinSoundResult->ActingVariation;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)pDVar4,NULL,NULL);
      if (bVar1) {
        if ((self->_openCoffinSoundResult == NULL) ||
           (pDVar4 = self->_openCoffinSoundResult->ActingVariation,
           pDVar4 == NULL)) goto LAB_07558ea0;
        pUVar2 = SoundGroupVariation__get_VarAudio(pDVar4,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)pUVar2,NULL,NULL);
        if (bVar1) {
          if (((self->_openCoffinSoundResult == NULL) ||
              (pDVar4 = self->_openCoffinSoundResult->ActingVariation,
              pDVar4 == NULL)) ||
             (pUVar2 = SoundGroupVariation__get_VarAudio(pDVar4,NULL),
             pUVar2 == NULL)) goto LAB_07558ea0;
          pUVar3 = AudioSource__get_clip(pUVar2,NULL);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Inequality
                            ((UnityEngine_Object *)pUVar3,NULL,NULL);
          if (bVar1) {
            if (((self->_openCoffinSoundResult == NULL) ||
                (pDVar4 = self->_openCoffinSoundResult->ActingVariation,
                pDVar4 == NULL)) ||
               ((pUVar2 = SoundGroupVariation__get_VarAudio(pDVar4,NULL),
                pUVar2 == NULL ||
                (pUVar3 = AudioSource__get_clip(pUVar2,NULL),
                pUVar3 == NULL)))) {
LAB_07558ea0:
              throw_null();
            }
            fVar5 = AudioClip__get_length(pUVar3,NULL);
            if ((self->_openCoffinSoundResult == NULL) ||
               (pDVar4 = self->_openCoffinSoundResult->ActingVariation,
               pDVar4 == NULL)) goto LAB_07558ea0;
            SoundGroupVariation__JumpToTime(pDVar4,fVar5 + -2.0,NULL);
          }
        }
      }
    }
    self->_canSkip = false;
  }
  return;
}
//@@ 07558f00 VampireSurvivors.UI.CharacterFoundPage$$OnHideFinish
void CharacterFoundPage__OnHideFinish
               (VampireSurvivors_UI_CharacterFoundPage *self,UnityEngine_GameObject *g,void *a2)
{
  UnityEngine_RectTransform *self_00;
  UnityEngine_RectTransform *pUVar1;
  float fVar2;
  UnityEngine_Vector2 UVar3;
  UnityEngine_Vector2 UVar4;
  BaseUIPage__OnHideFinish((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_CharacterCollectedSignal_
              (self->_signalBus,_MI_Fire_UISignals_CharacterCollectedSignal___);
    if (self->_ThankYouTextPanel != NULL) {
      self_00 = GameObject__GetComponent_object_
                          (self->_ThankYouTextPanel,_MI_GetComponent_RectTransform___);
      if (*(int *)&UIHelper_TypeInfo->field_0xe4 == 0) {
      }
      fVar2 = UIHelper__get_ScreenWidth(NULL);
      if ((self->_ThankYouTextPanel != NULL) &&
         (pUVar1 = GameObject__GetComponent_object_
                             (self->_ThankYouTextPanel,_MI_GetComponent_RectTransform___),
         pUVar1 != NULL)) {
        UVar3 = RectTransform__get_sizeDelta(pUVar1,NULL);
        if (self->_ThankYouTextPanel != NULL) {
          pUVar1 = GameObject__GetComponent_object_
                             (self->_ThankYouTextPanel,_MI_GetComponent_RectTransform___);
          if (pUVar1 != NULL) {
            UVar4 = RectTransform__get_anchoredPosition(pUVar1,NULL);
            if (self_00 != NULL) {
              UVar4.x = fVar2 * -0.5 - UVar3.x;
              RectTransform__set_anchoredPosition(self_00,UVar4,NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07559020 VampireSurvivors.UI.CharacterFoundPage$$EnableDoneButton
void CharacterFoundPage__EnableDoneButton(VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  uint uVar1;
  long lVar2;
  UnityEngine_Transform *pUVar3;
  DG_Tweening_Tween *pDVar4;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  Array_DG_Tweening_Tween *pAVar5;
  List_DG_Tweening_Tween *pLVar6;
  if (self->_DoneButton != NULL) {
    GameObject__SetActive(self->_DoneButton,true,NULL);
    if (self->_DoneButton != NULL) {
      pUVar3 = GameObject__get_transform(self->_DoneButton,NULL);
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      if (pUVar3 != NULL) {
        Transform__set_localScale
                  (pUVar3,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
        if ((self->_DoneButton != NULL) &&
           (pUVar3 = GameObject__get_transform(self->_DoneButton,NULL),
           pUVar3 != NULL)) {
          Transform__set_localEulerAngles
                    (pUVar3,(UnityEngine_Vector3)(ZEXT412(0xc2b40000) << 0x40),NULL);
          if (self->_DoneButton != NULL) {
            pLVar6 = self->_tweens;
            pUVar3 = GameObject__get_transform(self->_DoneButton,NULL);
            if (cRam000000000862ed10 == '\0') {
              cRam000000000862ed10 = '\x01';
            }
            pDVar4 = ShortcutExtensions__DOLocalRotate
                               (pUVar3,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),0.15,0,
                                NULL);
            lVar2 = _MI_List_Tween__Add__;
            if (pLVar6 != NULL) {
              pAVar5 = pLVar6->_items;
              pLVar6->_version = pLVar6->_version + 1;
              if (pAVar5 != NULL) {
                uVar1 = pLVar6->_size;
                if (uVar1 < (uint)pAVar5->length) {
                  pLVar6->_size = uVar1 + 1;
                  pAVar5->items[(int)uVar1] = pDVar4;
                }
                else {
                  List_object___AddWithResize
                            (pLVar6,pDVar4,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
                if (self->_DoneButton != NULL) {
                  pLVar6 = self->_tweens;
                  pUVar3 = GameObject__get_transform(self->_DoneButton,NULL);
                  t = ShortcutExtensions__DOScale(pUVar3,1.0,0.15,NULL);
                  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                  TweenCallback___ctor
                            (self_00,self,(int)_MI__EnableDoneButton_b__29_0__,NULL);
                  pDVar4 = TweenSettingsExtensions__OnComplete_object_
                                     (t,self_00,
                                      _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____
                                     );
                  lVar2 = _MI_List_Tween__Add__;
                  if (pLVar6 != NULL) {
                    pAVar5 = pLVar6->_items;
                    pLVar6->_version = pLVar6->_version + 1;
                    if (pAVar5 != NULL) {
                      uVar1 = pLVar6->_size;
                      if (uVar1 < (uint)pAVar5->length) {
                        pLVar6->_size = uVar1 + 1;
                        pAVar5->items[(int)uVar1] = pDVar4;
                        return;
                      }
                      List_object___AddWithResize
                                (pLVar6,pDVar4,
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
  throw_null();
}
//@@ 075592d0 VampireSurvivors.UI.CharacterFoundPage$$OnCancelPressed
void CharacterFoundPage__OnCancelPressed(VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  void *a1_00;
  BaseUIPage__OnCancelPressed((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  CharacterFoundPage__Skip(self,a1_00);
  return;
}
//@@ 075592ec VampireSurvivors.UI.CharacterFoundPage$$EnableOkButton
void CharacterFoundPage__EnableOkButton(VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  uint uVar1;
  long lVar2;
  UnityEngine_Transform *pUVar3;
  DG_Tweening_Tween *pDVar4;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  void *extraout_x1;
  Array_DG_Tweening_Tween *pAVar5;
  List_DG_Tweening_Tween *pLVar6;
  if ((bRam000000000864f1d1 & 1) == 0) {
    bRam000000000864f1d1 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(_STR__Enabling_button_,NULL);
  if (self->_OkButton != NULL) {
    GameObject__SetActive(self->_OkButton,true,NULL);
    if (self->_OkButton != NULL) {
      pUVar3 = GameObject__get_transform(self->_OkButton,NULL);
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      if (pUVar3 != NULL) {
        Transform__set_localScale
                  (pUVar3,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
        if ((self->_OkButton != NULL) &&
           (pUVar3 = GameObject__get_transform(self->_OkButton,NULL),
           pUVar3 != NULL)) {
          Transform__set_localEulerAngles
                    (pUVar3,(UnityEngine_Vector3)(ZEXT412(0x42b40000) << 0x40),NULL);
          if (self->_OkButton != NULL) {
            pLVar6 = self->_tweens;
            pUVar3 = GameObject__get_transform(self->_OkButton,NULL);
            if (cRam000000000862ed10 == '\0') {
              cRam000000000862ed10 = '\x01';
            }
            pDVar4 = ShortcutExtensions__DOLocalRotate
                               (pUVar3,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),0.15,0,
                                NULL);
            lVar2 = _MI_List_Tween__Add__;
            if (pLVar6 != NULL) {
              pAVar5 = pLVar6->_items;
              pLVar6->_version = pLVar6->_version + 1;
              if (pAVar5 != NULL) {
                uVar1 = pLVar6->_size;
                if (uVar1 < (uint)pAVar5->length) {
                  pLVar6->_size = uVar1 + 1;
                  pAVar5->items[(int)uVar1] = pDVar4;
                }
                else {
                  List_object___AddWithResize
                            (pLVar6,pDVar4,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
                if (self->_OkButton != NULL) {
                  pLVar6 = self->_tweens;
                  pUVar3 = GameObject__get_transform(self->_OkButton,NULL);
                  t = ShortcutExtensions__DOScale(pUVar3,1.0,0.15,NULL);
                  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                  TweenCallback___ctor(self_00,self,(int)_MI__EnableOkButton_b__31_0__,NULL);
                  pDVar4 = TweenSettingsExtensions__OnComplete_object_
                                     (t,self_00,
                                      _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____
                                     );
                  lVar2 = _MI_List_Tween__Add__;
                  if (pLVar6 != NULL) {
                    pAVar5 = pLVar6->_items;
                    pLVar6->_version = pLVar6->_version + 1;
                    if (pAVar5 != NULL) {
                      uVar1 = pLVar6->_size;
                      if (uVar1 < (uint)pAVar5->length) {
                        pLVar6->_size = uVar1 + 1;
                        pAVar5->items[(int)uVar1] = pDVar4;
                        return;
                      }
                      List_object___AddWithResize
                                (pLVar6,pDVar4,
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
  throw_null();
}
//@@ 07557818 VampireSurvivors.UI.CharacterFoundPage$$DisableOkButton
void CharacterFoundPage__DisableOkButton(VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  uint uVar1;
  long lVar2;
  UnityEngine_Transform *pUVar3;
  void *pvVar4;
  DG_Tweening_TweenCallback *self_00;
  DG_Tweening_Tween *pDVar5;
  UnityEngine_RectTransform *target;
  UnityEngine_RectTransform *self_01;
  Array_DG_Tweening_Tween *pAVar6;
  List_DG_Tweening_Tween *pLVar7;
  float fVar8;
  UnityEngine_Vector2 UVar9;
  if (self->_OkButton != NULL) {
    pLVar7 = self->_tweens;
    pUVar3 = GameObject__get_transform(self->_OkButton,NULL);
    pvVar4 = ShortcutExtensions__DOScale(pUVar3,0.0,0.15,NULL);
    pvVar4 = TweenSettingsExtensions__SetEase_object_
                       (pvVar4,1,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_00,self,(int)_MI__DisableOkButton_b__32_0__,NULL);
    pDVar5 = TweenSettingsExtensions__OnComplete_object_
                       (pvVar4,self_00,
                        _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    lVar2 = _MI_List_Tween__Add__;
    if (pLVar7 != NULL) {
      pAVar6 = pLVar7->_items;
      pLVar7->_version = pLVar7->_version + 1;
      if (pAVar6 != NULL) {
        uVar1 = pLVar7->_size;
        if (uVar1 < (uint)pAVar6->length) {
          pLVar7->_size = uVar1 + 1;
          pAVar6->items[(int)uVar1] = pDVar5;
        }
        else {
          List_object___AddWithResize
                    (pLVar7,pDVar5,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        if (self->_OkButton != NULL) {
          pLVar7 = self->_tweens;
          pUVar3 = GameObject__get_transform(self->_OkButton,NULL);
          pvVar4 = ShortcutExtensions__DOLocalRotate
                             (pUVar3,(UnityEngine_Vector3)(ZEXT412(0x43340000) << 0x40),0.15,3,
                              NULL);
          pDVar5 = TweenSettingsExtensions__SetEase_object_
                             (pvVar4,1,
                              _MI_SetEase_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
          lVar2 = _MI_List_Tween__Add__;
          if (pLVar7 != NULL) {
            pAVar6 = pLVar7->_items;
            pLVar7->_version = pLVar7->_version + 1;
            if (pAVar6 != NULL) {
              uVar1 = pLVar7->_size;
              if (uVar1 < (uint)pAVar6->length) {
                pLVar7->_size = uVar1 + 1;
                pAVar6->items[(int)uVar1] = pDVar5;
              }
              else {
                List_object___AddWithResize
                          (pLVar7,pDVar5,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
              if (self->_ThankYouTextPanel != NULL) {
                pLVar7 = self->_tweens;
                target = GameObject__GetComponent_object_
                                   (self->_ThankYouTextPanel,_MI_GetComponent_RectTransform___);
                if (*(int *)&UIHelper_TypeInfo->field_0xe4 == 0) {
                }
                fVar8 = UIHelper__get_ScreenWidth(NULL);
                if ((self->_ThankYouTextPanel != NULL) &&
                   (self_01 = GameObject__GetComponent_object_
                                        (self->_ThankYouTextPanel,_MI_GetComponent_RectTransform___)
                   , self_01 != NULL)) {
                  UVar9 = RectTransform__get_sizeDelta(self_01,NULL);
                  pvVar4 = DOTweenModuleUI__DOAnchorPosX
                                     (target,fVar8 * 0.5 + UVar9.x,0.15,false,NULL);
                  pDVar5 = TweenSettingsExtensions__SetEase_object_
                                     (pvVar4,1,
                                      _MI_SetEase_TweenerCore_Vector2__Vector2__VectorOptions____);
                  lVar2 = _MI_List_Tween__Add__;
                  if (pLVar7 != NULL) {
                    pAVar6 = pLVar7->_items;
                    pLVar7->_version = pLVar7->_version + 1;
                    if (pAVar6 != NULL) {
                      uVar1 = pLVar7->_size;
                      if (uVar1 < (uint)pAVar6->length) {
                        pLVar7->_size = uVar1 + 1;
                        pAVar6->items[(int)uVar1] = pDVar5;
                        return;
                      }
                      List_object___AddWithResize
                                (pLVar7,pDVar5,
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
  throw_null();
}
//@@ 075595e0 VampireSurvivors.UI.CharacterFoundPage$$SaveCharacterData
void CharacterFoundPage__SaveCharacterData
               (VampireSurvivors_UI_CharacterFoundPage *self,int sig,void *a2)
{
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *self_01;
  CharacterData *pVVar1;
  self->_unlockedCharacterType = sig;
  if (((self->_dataManager != NULL) &&
      (self_00 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL),
      self_00 != NULL)) &&
     (self_01 = Dictionary_Int32Enum__object___get_Item
                          (self_00,sig,_MI_Dictionary_CharacterType__List_CharacterData___get_Item__
                          ), self_01 != NULL)) {
    pVVar1 = List_object___get_Item(self_01,0,_MI_List_CharacterData__get_Item__);
    self->_unlockedCharacterData = pVVar1;
    self->_currentCharacter = a2;
    return;
  }
  throw_null();
}
//@@ 07559768 VampireSurvivors.UI.CharacterFoundPage$$<AnimateOut>b__23_0
void CharacterFoundPage___AnimateOut_b__23_0(VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  if (self->View != NULL) {
    UIView__Hide(self->View,false,NULL);
    return;
  }
  throw_null();
}
//@@ 07559784 VampireSurvivors.UI.CharacterFoundPage$$<FinishReveal>b__25_0
void CharacterFoundPage___FinishReveal_b__25_0
               (VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  UnityEngine_Transform *target;
  if (self->_Name != NULL) {
    target = TMP_Text__get_transform((TMPro_TMP_Text *)self->_Name,NULL);
    ShortcutExtensions__DOScale(target,1.0,0.5,NULL);
    DOTweenModuleUI__DOFade((UnityEngine_UI_Image *)self->_Icon,1.0,0.5,NULL);
    DOTweenModuleUI__DOFade((UnityEngine_UI_Image *)self->_darkIcon,0.0,0.5,NULL);
    DOTweenModuleUI__DOFade((UnityEngine_UI_Image *)self->_PanelDarkOverlay,0.0,0.5,NULL);
    return;
  }
  throw_null();
}
//@@ 075597f0 VampireSurvivors.UI.CharacterFoundPage$$<FinishReveal>b__25_1
void CharacterFoundPage___FinishReveal_b__25_1
               (VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  CharacterFoundPage__EnableDoneButton(self,a1);
  return;
}
//@@ 075597f4 VampireSurvivors.UI.CharacterFoundPage$$<OnShowStart>b__26_0
void CharacterFoundPage___OnShowStart_b__26_0(VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  Nullable_float NStack_18;
  if (self->_unlockedCharacterType == 0xd1) {
    NStack_18.hasValue = false;
    NStack_18._1_3_ = 0;
    NStack_18.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_18,2.0,_MI_Nullable_float___ctor__);
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__PlaySoundNonAlloc
              (0x19f,0.0,10,0.0,NStack_18,1.0,0.0,false,0.0,(Nullable_int)0x0,
               NULL,NULL);
  }
  return;
}
//@@ 075598b0 VampireSurvivors.UI.CharacterFoundPage$$<EnableDoneButton>b__29_0
void CharacterFoundPage___EnableDoneButton_b__29_0
               (VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  long *plVar1;
  if ((self->_DoneButton != NULL) &&
     (plVar1 = GameObject__GetComponent_object_(self->_DoneButton,_MI_GetComponent_Selectable___),
     plVar1 != NULL)) {
    (**(code **)(*plVar1 + 0x398))(plVar1,*(undefined8 *)(*plVar1 + 0x3a0));
    return;
  }
  throw_null();
}
//@@ 07559914 VampireSurvivors.UI.CharacterFoundPage$$<EnableOkButton>b__31_0
void CharacterFoundPage___EnableOkButton_b__31_0
               (VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  long *plVar1;
  if ((self->_OkButton != NULL) &&
     (plVar1 = GameObject__GetComponent_object_(self->_OkButton,_MI_GetComponent_Selectable___),
     plVar1 != NULL)) {
    (**(code **)(*plVar1 + 0x398))(plVar1,*(undefined8 *)(*plVar1 + 0x3a0));
    return;
  }
  throw_null();
}
//@@ 07559978 VampireSurvivors.UI.CharacterFoundPage$$<DisableOkButton>b__32_0
void CharacterFoundPage___DisableOkButton_b__32_0
               (VampireSurvivors_UI_CharacterFoundPage *self,void *a1)
{
  if (self->_OkButton != NULL) {
    GameObject__SetActive(self->_OkButton,false,NULL);
    return;
  }
  throw_null();
}
//@@ 076363d0 VampireSurvivors.UI.WSOptionsController$$get_PlatformTickboxPrefab
UnityEngine_GameObject *
WSOptionsController__get_PlatformTickboxPrefab
          (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  long lVar1;
  void *extraout_x1;
  if ((bRam000000000864f82a & 1) == 0) {
    bRam000000000864f82a = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
  }
  lVar1 = 0xa8;
  if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType != 2) {
    lVar1 = 0x70;
  }
  return *(UnityEngine_GameObject **)((long)&self->klass + lVar1);
}
//@@ 07636440 VampireSurvivors.UI.WSOptionsController$$get_PlatformSliderPrefab
UnityEngine_GameObject *
WSOptionsController__get_PlatformSliderPrefab
          (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  long lVar1;
  void *extraout_x1;
  if ((bRam000000000864f82b & 1) == 0) {
    bRam000000000864f82b = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
  }
  lVar1 = 0xb0;
  if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType != 2) {
    lVar1 = 0x78;
  }
  return *(UnityEngine_GameObject **)((long)&self->klass + lVar1);
}
//@@ 076364b0 VampireSurvivors.UI.WSOptionsController$$get_PlatformButtonPrefab
UnityEngine_GameObject *
WSOptionsController__get_PlatformButtonPrefab
          (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  long lVar1;
  void *extraout_x1;
  if ((bRam000000000864f82c & 1) == 0) {
    bRam000000000864f82c = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
  }
  lVar1 = 0xb8;
  if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType != 2) {
    lVar1 = 0x80;
  }
  return *(UnityEngine_GameObject **)((long)&self->klass + lVar1);
}
//@@ 07636520 VampireSurvivors.UI.WSOptionsController$$get_PlatformDropdownPrefab
UnityEngine_GameObject *
WSOptionsController__get_PlatformDropdownPrefab
          (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  long lVar1;
  void *extraout_x1;
  if ((bRam000000000864f82d & 1) == 0) {
    bRam000000000864f82d = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
  }
  lVar1 = 0xc0;
  if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType != 2) {
    lVar1 = 0x88;
  }
  return *(UnityEngine_GameObject **)((long)&self->klass + lVar1);
}
//@@ 07636590 VampireSurvivors.UI.WSOptionsController$$get_PlatformDropdownImagesPrefab
UnityEngine_GameObject *
WSOptionsController__get_PlatformDropdownImagesPrefab
          (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  long lVar1;
  void *extraout_x1;
  if ((bRam000000000864f82e & 1) == 0) {
    bRam000000000864f82e = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
  }
  lVar1 = 200;
  if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType != 2) {
    lVar1 = 0x90;
  }
  return *(UnityEngine_GameObject **)((long)&self->klass + lVar1);
}
//@@ 07636600 VampireSurvivors.UI.WSOptionsController$$get_PlatformInputPrefab
UnityEngine_GameObject *
WSOptionsController__get_PlatformInputPrefab(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  long lVar1;
  void *extraout_x1;
  if ((bRam000000000864f82f & 1) == 0) {
    bRam000000000864f82f = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
  }
  lVar1 = 0xd0;
  if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType != 2) {
    lVar1 = 0x98;
  }
  return *(UnityEngine_GameObject **)((long)&self->klass + lVar1);
}
//@@ 07636670 VampireSurvivors.UI.WSOptionsController$$get_PlatformLabelPrefab
UnityEngine_GameObject *
WSOptionsController__get_PlatformLabelPrefab(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  long lVar1;
  void *extraout_x1;
  if ((bRam000000000864f830 & 1) == 0) {
    bRam000000000864f830 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
  }
  lVar1 = 0xd8;
  if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType != 2) {
    lVar1 = 0xa0;
  }
  return *(UnityEngine_GameObject **)((long)&self->klass + lVar1);
}
//@@ 076366e0 VampireSurvivors.UI.WSOptionsController$$Construct
void WSOptionsController__Construct
               (VampireSurvivors_UI_WSOptionsController *self,Zenject_SignalBus *signalBus,
               PlayerOptions *player,
               VampireSurvivors_CheatsController *cheats,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,
               MultiplayerManager *multi,
               Adventures_AdventureManager *adventureManager,
               void *a7)
{
  self->_signalBus = signalBus;
  self->_playerOptions = player;
  self->_cheatsController = cheats;
  self->_achievementManager = achievementManager;
  self->_multiplayer = multi;
  self->_adventureManager = adventureManager;
  return;
}
//@@ 07636774 VampireSurvivors.UI.WSOptionsController$$Awake
void WSOptionsController__Awake(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  return;
}
//@@ 07636778 VampireSurvivors.UI.WSOptionsController$$Initialize
void WSOptionsController__Initialize(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  System_Action_c *pSVar1;
  System_String *pSVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  List_UnityEngine_Resolution *pLVar7;
  Wilson_UI_UIViewManager_c *pWVar8;
  System_Action *pSVar9;
  UnityEngine_GameObject *self_00;
  VampireSurvivors_UI_WSOptionsTabsModule_c *self_01;
  long *plVar10;
  Wilson_UI_UIGroup_T_ *self_02;
  UnityEngine_Component *self_03;
  void *extraout_x1;
  void *in_x3;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  int *piVar14;
  System_Action **ppSVar15;
  UnityEngine_Transform *x;
  Wilson_UI_UIButtonGroup_T_ *pWVar16;
  void *self_04;
  System_Comparison_T_ *comparison;
  System_Action *a;
  void *object;
  if ((bRam000000000864f831 & 1) == 0) {
    init_metadata(&
                  MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__Button__GetSpawnedListItems__
                 );
    bRam000000000864f831 = 1;
    a1 = extraout_x1;
  }
  WSOptionsController__ClearAll(self,a1);
  self->_shouldDeleteAdventureData = false;
  pvVar6 = Screen__get_resolutions(NULL);
  puVar12 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  self_04 = (void *)puVar12[1];
  if (self_04 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar12 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar12;
    self_04 = (void *)object_new(_Func_Resolution__Resolution__TypeInfo);
    in_x3 = NULL;
    Func_Resolution__Resolution____ctor
              (self_04,object,(int)_MI___c__Initialize_b__76_0__,NULL);
    puVar12 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar12 = self_04;
  }
  pvVar6 = Enumerable__Select_Resolution__Resolution_
                     (pvVar6,self_04,_MI_Select_Resolution__Resolution___);
  pvVar6 = Enumerable__Distinct_Resolution_(pvVar6,_MI_Distinct_Resolution___);
  pLVar7 = Enumerable__ToList_Resolution_(pvVar6,_MI_ToList_Resolution___);
  self->_resolutions = pLVar7;
  pvVar6 = Enumerable__Distinct_Resolution_(self->_resolutions,_MI_Distinct_Resolution___);
  pLVar7 = Enumerable__ToList_Resolution_(pvVar6,_MI_ToList_Resolution___);
  self->_resolutions = pLVar7;
  pLVar7 = self->_resolutions;
  puVar12 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  comparison = (System_Comparison_T_ *)puVar12[2];
  if (comparison == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar12 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar6 = (void *)*puVar12;
    comparison = (System_Comparison_T_ *)object_new(_Comparison_Resolution__TypeInfo);
    in_x3 = NULL;
    Comparison_Resolution____ctor(comparison,pvVar6,(int)_MI___c__Initialize_b__76_1__,NULL);
    puVar12 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
    *puVar12 = comparison;
  }
  if (pLVar7 != NULL) {
    List_Resolution___Sort(pLVar7,comparison,_MI_List_Resolution__Sort__);
    bVar3 = PlayerPrefs__HasKey(_STR__VS_SavedRefreshRate_,NULL);
    if (bVar3) {
      iVar4 = PlayerPrefs__GetInt(_STR__VS_SavedRefreshRate_,NULL);
    }
    else {
      iVar4 = -1;
    }
    pSVar2 = _STR__VS_SavedFrameRate_;
    self->_selectedRefreshRate = iVar4;
    iVar4 = PlayerPrefs__GetInt(pSVar2,0x3c,NULL);
    pSVar2 = _STR__VS_VSyncEnabled_;
    self->_selectedFrameRate = iVar4;
    iVar5 = PlayerPrefs__GetInt(pSVar2,1,NULL);
    pWVar8 = UIViewManager_TypeInfo;
    iVar4 = *(int *)&UIViewManager_TypeInfo->field_0xe4;
    self->_vSyncEnabled = iVar5 == 1;
    if (iVar4 == 0) {
      pWVar8 = UIViewManager_TypeInfo;
    }
    if (pWVar8->statics->ActiveUIPlatformType != 2) {
      if (self->_OptionsConfig == NULL) goto LAB_07636eb8;
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)self->_OptionsConfig,5,
                         _MI_List_OptionsController_OptionsTabType__Contains__);
      if (bVar3) {
        if (self->_OptionsConfig == NULL) goto LAB_07636eb8;
        List_Int32Enum___Remove
                  ((System_Collections_Generic_List_T_ *)self->_OptionsConfig,5,
                   _MI_List_OptionsController_OptionsTabType__Remove__);
      }
    }
    iVar4 = Screen__get_orientation(NULL);
    self->_currentScreenOrientation = iVar4;
    iVar4 = Screen__get_fullScreenMode(NULL);
    self->_deleteSaveClicks = 0;
    self->_selectedWindowMode = iVar4;
    if (self->_OptionsConfig != NULL) {
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)self->_OptionsConfig,6,
                         _MI_List_OptionsController_OptionsTabType__Contains__);
      if (!bVar3) {
        if (self->rootUIPage == NULL) goto LAB_07636eb8;
        ppSVar15 = &self->rootUIPage->OnFinishOrientationChange;
        a = *ppSVar15;
        pSVar9 = (System_Action *)object_new(Action_TypeInfo);
        in_x3 = NULL;
        Action___ctor(pSVar9,self,(int)_MI_ReselectTabOnLayoutChange__,NULL);
        pSVar9 = (System_Action *)
                 Delegate__Combine((System_Delegate *)a,(System_Delegate *)pSVar9,NULL);
        pSVar1 = Action_TypeInfo;
        if (pSVar9 == NULL) {
          *ppSVar15 = NULL;
        }
        else if ((pSVar9->klass != Action_TypeInfo) || (*ppSVar15 = pSVar9, pSVar9->klass != pSVar1)
                ) {
          throw_cast(pSVar9);
        }
      }
      if (self->wsOptionsTabsModule != NULL) {
        WSOptionsTabsModule__Populate(self->wsOptionsTabsModule,self,self->_OptionsConfig,in_x3);
        if (self->_OptionsConfig != NULL) {
          if (self->_OptionsConfig->_size < 2) {
            x = self->_TabContentTransform;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)x,NULL,NULL);
            if (bVar3) {
              if ((self->_TabContentTransform == NULL) ||
                 (self_00 = Component__get_gameObject
                                      ((UnityEngine_Component *)self->_TabContentTransform,
                                       NULL), self_00 == NULL))
              goto LAB_07636eb8;
              GameObject__SetActive(self_00,false,NULL);
            }
          }
          if (self->_OptionsConfig != NULL) {
            pvVar6 = _MI_List_OptionsController_OptionsTabType__get_Item__;
            iVar4 = List_Int32Enum___get_Item
                              ((System_Collections_Generic_List_T_ *)self->_OptionsConfig,
                               OptionsState_TypeInfo->statics->LastSelectedTabIndex,
                               _MI_List_OptionsController_OptionsTabType__get_Item__);
            WSOptionsController__SelectTab(self,iVar4,pvVar6);
            if ((self->wsOptionsTabsModule != NULL) &&
               (self_01 = self->wsOptionsTabsModule[3].klass,
               self_01 != NULL)) {
              if (*(int *)&self_01->field_0x18 < 2) {
                if ((self->_spawnedElements == NULL) ||
                   (plVar10 = List_object___get_Item
                                        (self->_spawnedElements,0,_MI_List_ISelectableUI__get_Item__
                                        ), plVar10 == NULL)) goto LAB_07636eb8;
                lVar11 = *plVar10;
                uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
                if (uVar13 != 0) {
                  piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar14 + -2) == _ISelectableUI_TypeInfo) {
                      puVar12 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
                      goto LAB_07636dfc;
                    }
                    uVar13 = uVar13 - 1;
                    piVar14 = piVar14 + 4;
                  } while (uVar13 != 0);
                }
                puVar12 = (undefined8 *)func_0x036c1bd8(plVar10,_ISelectableUI_TypeInfo,0);
LAB_07636dfc:
                plVar10 = (long *)(*(code *)*puVar12)(plVar10,puVar12[1]);
              }
              else {
                self_02 = List_object___get_Item
                                    (self_01,OptionsState_TypeInfo->statics->LastSelectedTabIndex,
                                     _MI_List_UISelectableGroup_Button___get_Item__);
                if ((self_02 == NULL) ||
                   (self_03 = UIGroup_object___GetActiveItem
                                        (self_02,_MI_UIGroup_Button__GetActiveItem__),
                   self_03 == NULL)) goto LAB_07636eb8;
                plVar10 = Component__GetComponent_object_(self_03,_MI_GetComponent_Selectable___);
              }
              if (plVar10 != NULL) {
                (**(code **)(*plVar10 + 0x398))(plVar10,*(undefined8 *)(*plVar10 + 0x3a0));
                pWVar16 = self->_NextTabNavButtonGroup;
                pvVar6 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
                ClickedEvent_object____ctor(pvVar6,self,(int)_MI__Initialize_b__76_2__,NULL);
                if (pWVar16 != NULL) {
                  UIButtonGroup_object___AddClickListener
                            (pWVar16,pvVar6,_MI_UIButtonGroup_Button__AddClickListener__);
                  pWVar16 = self->_PreviousTabNavButtonGroup;
                  pvVar6 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
                  ClickedEvent_object____ctor
                            (pvVar6,self,(int)_MI__Initialize_b__76_3__,NULL);
                  if (pWVar16 != NULL) {
                    UIButtonGroup_object___AddClickListener
                              (pWVar16,pvVar6,_MI_UIButtonGroup_Button__AddClickListener__);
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
LAB_07636eb8:
  throw_null();
}
//@@ 07637d70 VampireSurvivors.UI.WSOptionsController$$ReselectTabOnLayoutChange
void WSOptionsController__ReselectTabOnLayoutChange
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  Wilson_UI_UISelectableGroup_T_ *self_00;
  bool bVar1;
  VampireSurvivors_UI_WSOptionsTabsModule_c *self_01;
  UnityEngine_Object *self_02;
  System_String *a;
  System_String *pSVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  Wilson_UI_UISelectableGroup_T_ *pWStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  Wilson_UI_UISelectableGroup_T_ *pWStack_50;
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam000000000864f832 & 1) == 0) {
    auVar5 = init_metadata(&
                           MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__Button__GetSpawnedListItems__
                          );
    bRam000000000864f832 = 1;
  }
  uVar4 = auVar5._0_8_;
  uStack_60 = 0;
  uStack_58 = 0;
  pWStack_50 = NULL;
  if ((self->wsOptionsTabsModule == NULL) ||
     (self_01 = self->wsOptionsTabsModule[3].klass, uVar4 = 0,
     self_01 == NULL)) {
    throw_null(uVar4,auVar5._8_8_);
  }
  List_object___GetEnumerator(self_01,_MI_List_UISelectableGroup_Button___GetEnumerator__);
  pWStack_50 = pWStack_68;
  do {
    bVar1 = Enumerator_object___MoveNext
                      ((int)&uStack_60,_MI_Enumerator_UISelectableGroup_Button___MoveNext__);
    self_00 = pWStack_50;
    if (!bVar1) goto LAB_07637ef4;
    if (pWStack_50 == NULL) {
      throw_null();
    }
    self_02 = UIGroup_object___GetActiveItemByPlatformParent
                        ((Wilson_UI_UIGroup_T_ *)pWStack_50,
                         _MI_UIGroup_Button__GetActiveItemByPlatformParent__);
    if (self_02 == NULL) {
      throw_null();
    }
    a = Object__get_name(self_02,NULL);
    pSVar2 = Nullable_Int32Enum___ToString
                       ((Nullable_int)&self->_selectedTabType,
                        _MI_Nullable_OptionsController_OptionsTabType__ToString__);
    if (pSVar2 == NULL) {
      throw_null();
    }
    pSVar2 = String__ToUpperInvariant(pSVar2,NULL);
    bVar1 = String__op_Equality(a,pSVar2,NULL);
  } while (!bVar1);
  UISelectableGroup_object___Select(self_00,_MI_UISelectableGroup_Button__Select__);
  pvVar3 = UIGroup_object___GetActiveItemByPlatformParent
                     ((Wilson_UI_UIGroup_T_ *)self_00,
                      _MI_UIGroup_Button__GetActiveItemByPlatformParent__);
  if (pvVar3 == NULL) {
    throw_null();
  }
  if (*(UnityEngine_Events_UnityEvent **)((long)pvVar3 + 0x100) !=
      NULL) {
    UnityEvent__Invoke(*(UnityEngine_Events_UnityEvent **)((long)pvVar3 + 0x100),NULL);
  }
LAB_07637ef4:
  Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_UISelectableGroup_Button___Dispose__);
  return;
}
//@@ 07637fa8 VampireSurvivors.UI.WSOptionsController$$SelectNextTab
void WSOptionsController__SelectNextTab(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  System_Predicate_T_ *self_00;
  Wilson_UI_UIGroup_T_ *self_01;
  UnityEngine_Object *self_02;
  System_String *a;
  System_String *pSVar5;
  long *plVar6;
  void *extraout_x1;
  void *pvVar7;
  VampireSurvivors_UI_WSOptionsTabsModule_c *pVVar8;
  VampireSurvivors_UI_WSOptionsTabsModule *pVVar9;
  int index;
  List_int *self_03;
  System_Enum SStack_78;
  undefined8 uStack_70;
  int iStack_68;
  if ((bRam000000000864f833 & 1) == 0) {
    init_metadata(&
                  MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__Button__GetSpawnedListItems__
                 );
    bRam000000000864f833 = 1;
    a1 = extraout_x1;
  }
  if ((self->wsOptionsTabsModule != NULL) &&
     (pVVar8 = self->wsOptionsTabsModule[3].klass,
     pVVar8 != NULL)) {
    if (*(int *)&pVVar8->field_0x18 < 1) {
      return;
    }
    self_03 = self->_OptionsConfig;
    self_00 = (System_Predicate_T_ *)
              object_new(_Predicate_OptionsController_OptionsTabType__TypeInfo,a1);
    Predicate_Int32Enum____ctor(self_00,self,(int)_MI__SelectNextTab_b__78_0__,NULL);
    if (self_03 != NULL) {
      iVar4 = List_Int32Enum___FindIndex
                        ((System_Collections_Generic_List_T_ *)self_03,self_00,
                         _MI_List_OptionsController_OptionsTabType__FindIndex__);
      if ((self->_OptionsConfig != NULL) &&
         (pVVar9 = self->wsOptionsTabsModule,
         pVVar9 != NULL)) {
        iVar1 = self->_OptionsConfig->_size;
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = (iVar4 + 1) / iVar1;
        }
        index = 0;
        iVar4 = (iVar4 + 1) - iVar2 * iVar1;
        while (pVVar8 = pVVar9[3].klass, pVVar8 != NULL)
        {
          if (*(int *)&pVVar8->field_0x18 <= index) {
            if (self->_OptionsConfig != NULL) {
              pvVar7 = _MI_List_OptionsController_OptionsTabType__get_Item__;
              iVar4 = List_Int32Enum___get_Item
                                ((System_Collections_Generic_List_T_ *)self->_OptionsConfig,iVar4,
                                 _MI_List_OptionsController_OptionsTabType__get_Item__);
              WSOptionsController__SelectTab(self,iVar4,pvVar7);
              return;
            }
            break;
          }
          self_01 = List_object___get_Item
                              (pVVar8,index,_MI_List_UISelectableGroup_Button___get_Item__);
          if ((self_01 == NULL) ||
             (self_02 = UIGroup_object___GetActiveItem(self_01,_MI_UIGroup_Button__GetActiveItem__),
             self_02 == NULL)) break;
          a = Object__get_name(self_02,NULL);
          if (self->_OptionsConfig == NULL) break;
          iStack_68 = List_Int32Enum___get_Item
                                ((System_Collections_Generic_List_T_ *)self->_OptionsConfig,iVar4,
                                 _MI_List_OptionsController_OptionsTabType__get_Item__);
          SStack_78.klass = _OptionsTabType_TypeInfo;
          uStack_70 = 0xffffffffffffffff;
          pSVar5 = Enum__ToString(&SStack_78,NULL);
          if (pSVar5 == NULL) break;
          pSVar5 = String__ToUpperInvariant(pSVar5,NULL);
          bVar3 = String__op_Equality(a,pSVar5,NULL);
          pvVar7 = _MI_UIGroup_Button__GetActiveItem__;
          if (bVar3) {
            OptionsState_TypeInfo->statics->LastSelectedTabIndex = index;
            plVar6 = UIGroup_object___GetActiveItem(self_01,pvVar7);
            if (plVar6 == NULL) break;
            (**(code **)(*plVar6 + 0x398))(plVar6,*(undefined8 *)(*plVar6 + 0x3a0));
          }
          pVVar9 = self->wsOptionsTabsModule;
          index = index + 1;
          if (pVVar9 == NULL) break;
        }
      }
    }
  }
  throw_null();
}
//@@ 07638224 VampireSurvivors.UI.WSOptionsController$$SelectPreviousTab
void WSOptionsController__SelectPreviousTab(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  System_Predicate_T_ *self_00;
  VampireSurvivors_UI_WSOptionsTabsModule_c *self_01;
  Wilson_UI_UIGroup_T_ *self_02;
  UnityEngine_Object *self_03;
  System_String *a;
  System_String *pSVar4;
  long *plVar5;
  void *extraout_x1;
  void *pvVar6;
  VampireSurvivors_UI_WSOptionsTabsModule *pVVar7;
  List_int *pLVar8;
  int iVar9;
  System_Enum SStack_78;
  undefined8 uStack_70;
  int iStack_68;
  if ((bRam000000000864f834 & 1) == 0) {
    init_metadata(&
                  MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__Button__GetSpawnedListItems__
                 );
    bRam000000000864f834 = 1;
    a1 = extraout_x1;
  }
  pLVar8 = self->_OptionsConfig;
  self_00 = (System_Predicate_T_ *)
            object_new(_Predicate_OptionsController_OptionsTabType__TypeInfo,a1);
  Predicate_Int32Enum____ctor(self_00,self,(int)_MI__SelectPreviousTab_b__79_0__,NULL);
  if (pLVar8 != NULL) {
    iVar3 = List_Int32Enum___FindIndex
                      ((System_Collections_Generic_List_T_ *)pLVar8,self_00,
                       _MI_List_OptionsController_OptionsTabType__FindIndex__);
    iVar3 = iVar3 + -1;
    if (iVar3 < 0) {
      if (self->_OptionsConfig == NULL) goto LAB_07638440;
      iVar3 = self->_OptionsConfig->_size + -1;
    }
    pVVar7 = self->wsOptionsTabsModule;
    if (pVVar7 != NULL) {
      iVar9 = 0;
      while (self_01 = pVVar7[3].klass, self_01 != NULL)
      {
        if (*(int *)&self_01->field_0x18 <= iVar9) {
          pLVar8 = self->_OptionsConfig;
          if (pLVar8 != NULL) {
            iVar9 = pLVar8->_size;
            iVar1 = 0;
            if (iVar9 != 0) {
              iVar1 = iVar3 / iVar9;
            }
            pvVar6 = _MI_List_OptionsController_OptionsTabType__get_Item__;
            iVar3 = List_Int32Enum___get_Item
                              ((System_Collections_Generic_List_T_ *)pLVar8,iVar3 - iVar1 * iVar9,
                               _MI_List_OptionsController_OptionsTabType__get_Item__);
            WSOptionsController__SelectTab(self,iVar3,pvVar6);
            return;
          }
          break;
        }
        self_02 = List_object___get_Item
                            (self_01,iVar9,_MI_List_UISelectableGroup_Button___get_Item__);
        if ((self_02 == NULL) ||
           (self_03 = UIGroup_object___GetActiveItem(self_02,_MI_UIGroup_Button__GetActiveItem__),
           self_03 == NULL)) break;
        a = Object__get_name(self_03,NULL);
        if (self->_OptionsConfig == NULL) break;
        iStack_68 = List_Int32Enum___get_Item
                              ((System_Collections_Generic_List_T_ *)self->_OptionsConfig,iVar3,
                               _MI_List_OptionsController_OptionsTabType__get_Item__);
        SStack_78.klass = _OptionsTabType_TypeInfo;
        uStack_70 = 0xffffffffffffffff;
        pSVar4 = Enum__ToString(&SStack_78,NULL);
        if (pSVar4 == NULL) break;
        pSVar4 = String__ToUpperInvariant(pSVar4,NULL);
        bVar2 = String__op_Equality(a,pSVar4,NULL);
        pvVar6 = _MI_UIGroup_Button__GetActiveItem__;
        if (bVar2) {
          OptionsState_TypeInfo->statics->LastSelectedTabIndex = iVar9;
          plVar5 = UIGroup_object___GetActiveItem(self_02,pvVar6);
          if (plVar5 == NULL) break;
          (**(code **)(*plVar5 + 0x398))(plVar5,*(undefined8 *)(*plVar5 + 0x3a0));
        }
        pVVar7 = self->wsOptionsTabsModule;
        iVar9 = iVar9 + 1;
        if (pVVar7 == NULL) break;
      }
    }
  }
LAB_07638440:
  throw_null();
}
//@@ 0763848c VampireSurvivors.UI.WSOptionsController$$GetTabNameTerm
System_String *
WSOptionsController__GetTabNameTerm(VampireSurvivors_UI_WSOptionsController *self,int t,void *a2)
{
  undefined8 *puVar1;
  if ((uint)t < 9) {
    puVar1 = *(undefined8 **)(&UNK_07c2ccb0 + (ulong)(uint)t * 8);
  }
  else {
    puVar1 = (undefined8 *)&STR__Settings_;
  }
  return (System_String *)*puVar1;
}
//@@ 07637c58 VampireSurvivors.UI.WSOptionsController$$SelectTab
void WSOptionsController__SelectTab(VampireSurvivors_UI_WSOptionsController *self,int type,void *a2)
{
  bool bVar1;
  I2_Loc_Localize *self_00;
  System_String *value;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  void *a2_00;
  Nullable_int NStack_28;
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0;
  Nullable_Int32Enum____ctor
            ((Nullable_int)&NStack_28,type,_MI_Nullable_OptionsController_OptionsTabType___ctor__);
  self->_selectedTabType = NStack_28;
  if (self->_playerOptions != NULL) {
    PlayerOptions__Save(self->_playerOptions,true,false,NULL);
  }
  if (self->_SettingsPanelTitle != NULL) {
    self_00 = UIGroup_object___GetActiveItem
                        (self->_SettingsPanelTitle,_MI_UIGroup_Localize__GetActiveItem__);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    a2_00 = NULL;
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)self_00,NULL,NULL);
    a1 = extraout_x1;
    if (bVar1) {
      value = WSOptionsController__GetTabNameTerm
                        ((VampireSurvivors_UI_WSOptionsController *)&UNK_00000001,type,a2_00);
      if (self_00 == NULL) goto LAB_07637d6c;
      a2_00 = NULL;
      Localize__set_Term(self_00,value,NULL);
      a1 = extraout_x1_00;
    }
    WSOptionsController__ClearPage(self,a1);
    WSOptionsController__BuildPage(self,type,a2_00);
    return;
  }
LAB_07637d6c:
  throw_null();
}
//@@ 07638554 VampireSurvivors.UI.WSOptionsController$$ClearPage
void WSOptionsController__ClearPage(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  int iVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar2;
  List_VampireSurvivors_UI_ISelectableUI *pLVar3;
  List_VampireSurvivors_UI_IUIObject *pLVar4;
  void *source;
  System_Action_T_ *action;
  void *object;
  if ((bRam000000000864f837 & 1) == 0) {
    bRam000000000864f837 = 1;
    a1 = extraout_x1;
  }
  source = self->_LayoutGroupControllers;
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  action = (System_Action_T_ *)puVar2[3];
  if (action == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar2;
    action = (System_Action_T_ *)object_new(_Action_WSLayoutGroupController__TypeInfo);
    Action_object____ctor(action,object,(int)_MI___c__ClearPage_b__82_0__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
    *puVar2 = action;
  }
  LinqExtensions__ForEach_object_(source,action,_MI_ForEach_WSLayoutGroupController___);
  pLVar3 = self->_spawnedElements;
  if (pLVar3 != NULL) {
    iVar1 = pLVar3->_size;
    pLVar3->_size = 0;
    pLVar3->_version = pLVar3->_version + 1;
    if (0 < iVar1) {
      Array__Clear((System_Array *)pLVar3->_items,0,iVar1,NULL);
    }
    pLVar4 = self->_spawnedUnselectables;
    if (pLVar4 != NULL) {
      iVar1 = pLVar4->_size;
      pLVar4->_size = 0;
      pLVar4->_version = pLVar4->_version + 1;
      if (0 < iVar1) {
        Array__Clear((System_Array *)pLVar4->_items,0,iVar1,NULL);
      }
      self->_twitchChannelNameInput = NULL;
      self->_twitchConnectButton = NULL;
      self->_twitchDisconnectButton = NULL;
      return;
    }
  }
  throw_null();
}
//@@ 07636ebc VampireSurvivors.UI.WSOptionsController$$ClearAll
void WSOptionsController__ClearAll(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  int iVar1;
  bool bVar2;
  VampireSurvivors_UI_WSOptionsTabsModule *pVVar3;
  undefined8 *puVar4;
  UnityEngine_Object *pUVar5;
  long *plVar6;
  long lVar7;
  List_VampireSurvivors_UI_IUIObject *pLVar8;
  List_VampireSurvivors_UI_ISelectableUI *pLVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long *plStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  long *plStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long *plStack_60;
  pVVar3 = self->wsOptionsTabsModule;
  uStack_70 = 0;
  uStack_68 = 0;
  plStack_60 = NULL;
  uStack_90 = 0;
  puStack_88 = NULL;
  plStack_80 = NULL;
  if (pVVar3 != NULL) {
    (**(code **)&pVVar3->klass[1].field_0x60)(pVVar3,*(undefined8 *)&pVVar3->klass[1].field_0x68);
    if (self->_spawnedElements != NULL) {
      List_object___GetEnumerator(self->_spawnedElements,_MI_List_ISelectableUI__GetEnumerator__);
      plStack_60 = plStack_98;
      uStack_68 = uStack_a0;
      uStack_70 = uStack_a8;
      while( true ) {
        bVar2 = Enumerator_object___MoveNext
                          ((int)&uStack_70,_MI_Enumerator_ISelectableUI__MoveNext__);
        plVar6 = plStack_60;
        if (!bVar2) break;
        if (plStack_60 == NULL) {
          throw_null();
        }
        lVar7 = *plStack_60;
        uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == _IUIObject_TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_07637070;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar4 = (undefined8 *)func_0x036c1bd8(plStack_60,_IUIObject_TypeInfo,0);
LAB_07637070:
        pUVar5 = (UnityEngine_Object *)(*(code *)*puVar4)(plVar6,puVar4[1]);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        Object__Destroy(pUVar5,NULL);
      }
      Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_ISelectableUI__Dispose__);
      if (self->_spawnedUnselectables != NULL) {
        List_object___GetEnumerator(self->_spawnedUnselectables,_MI_List_IUIObject__GetEnumerator__)
        ;
        plStack_80 = plStack_98;
        uStack_90 = 0;
        puStack_88 = &uStack_70;
        while( true ) {
          bVar2 = Enumerator_object___MoveNext((int)&uStack_90,_MI_Enumerator_IUIObject__MoveNext__)
          ;
          plVar6 = plStack_80;
          if (!bVar2) break;
          if (plStack_80 == NULL) {
            throw_null();
          }
          lVar7 = *plStack_80;
          uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == _IUIObject_TypeInfo) {
                puVar4 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
                goto LAB_0763713c;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(plStack_80,_IUIObject_TypeInfo,0);
LAB_0763713c:
          pUVar5 = (UnityEngine_Object *)(*(code *)*puVar4)(plVar6,puVar4[1]);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          Object__Destroy(pUVar5,NULL);
        }
        Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_IUIObject__Dispose__);
        pLVar8 = self->_spawnedUnselectables;
        if (pLVar8 != NULL) {
          iVar1 = pLVar8->_size;
          pLVar8->_size = 0;
          pLVar8->_version = pLVar8->_version + 1;
          if (0 < iVar1) {
            Array__Clear((System_Array *)pLVar8->_items,0,iVar1,NULL);
          }
          pLVar9 = self->_spawnedElements;
          if (pLVar9 != NULL) {
            iVar1 = pLVar9->_size;
            pLVar9->_size = 0;
            pLVar9->_version = pLVar9->_version + 1;
            if (0 < iVar1) {
              Array__Clear((System_Array *)pLVar9->_items,0,iVar1,NULL);
            }
            plVar6 = self->_NextTabNavButtonGroup;
            (self->_selectedTabType).hasValue = false;
            *(undefined3 *)&(self->_selectedTabType).field_0x1 = 0;
            (self->_selectedTabType).value = 0;
            if (plVar6 != NULL) {
              (**(code **)(*plVar6 + 0x1a8))(plVar6,*(undefined8 *)(*plVar6 + 0x1b0));
              plVar6 = self->_PreviousTabNavButtonGroup;
              if (plVar6 != NULL) {
                (**(code **)(*plVar6 + 0x1a8))(plVar6,*(undefined8 *)(*plVar6 + 0x1b0));
                return;
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 076386fc VampireSurvivors.UI.WSOptionsController$$BuildPage
void WSOptionsController__BuildPage(VampireSurvivors_UI_WSOptionsController *self,int type,void *a2)
{
  long *plVar1;
  void *a1;
  void *extraout_x1;
  a1 = (void *)(ulong)(uint)type;
  if ((bRam000000000864f839 & 1) == 0) {
    bRam000000000864f839 = 1;
    a1 = extraout_x1;
  }
  if (type < 4) {
    if (type < 2) {
      if (type == 0) {
        WSOptionsController__BuildQuickAccessPage(self,a1);
      }
      else if (type == 1) {
        WSOptionsController__BuildDisplayPage(self,a1);
      }
    }
    else if (type == 2) {
      WSOptionsController__BuildSoundPage(self,a1);
    }
    else if (type == 3) {
      WSOptionsController__BuildGameplayPage(self,a1);
    }
  }
  else if (type < 6) {
    if (type == 4) {
      WSOptionsController__BuildUserPage(self,a1);
    }
    else if (type == 5) {
      WSOptionsController__BuildAboutPage(self,a1);
    }
  }
  else if (type == 6) {
    WSOptionsController__BuildIngamePage(self,a1);
  }
  else if (type == 7) {
    WSOptionsController__BuildCheatsPage(self,a1);
  }
  else if (type == 8) {
    WSOptionsController__BuildMultiplayerPage(self,a1);
  }
  if ((self->_LayoutGroupControllers != NULL) &&
     (plVar1 = UIGroup_object___GetActiveItem
                         (self->_LayoutGroupControllers,
                          _MI_UIGroup_WSLayoutGroupController__GetActiveItem__),
     plVar1 != NULL)) {
    (**(code **)(*plVar1 + 0x398))(plVar1,*(undefined8 *)(*plVar1 + 0x3a0));
    return;
  }
  throw_null();
}
//@@ 0763a12c VampireSurvivors.UI.WSOptionsController$$AddFlashingVfxTickBox
void WSOptionsController__AddFlashingVfxTickBox
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *self_00;
  void *in_x5;
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    bVar1 = pVVar2->FlashingVFXEnabled;
    self_00 = (void *)object_new(_Action_bool__TypeInfo);
    Action_bool____ctor(self_00,self,(int)_MI_FlashingVFX__,NULL);
    WSOptionsController__AddTickBox
              (self,_STR__lang_options_flashing_VFX_,bVar1 == false,self_00,true,in_x5);
    return;
  }
  throw_null();
}
//@@ 07638828 VampireSurvivors.UI.WSOptionsController$$BuildQuickAccessPage
void WSOptionsController__BuildQuickAccessPage
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  bool defaultValue;
  void *pvVar1;
  void *extraout_x1;
  void *a1_00;
  void *in_x4;
  void *in_x5;
  PlayerOptionsData *pVVar2;
  float fVar3;
  if ((bRam000000000864f83b & 1) == 0) {
    bRam000000000864f83b = 1;
    a1 = extraout_x1;
  }
  WSOptionsController__AddLanguageDropdown(self,a1);
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = self->_playerOptions->_mainGameConfig,
     pVVar2 != NULL)) {
    fVar3 = pVVar2->SoundsVolume;
    pvVar1 = (void *)object_new(_Action_float__TypeInfo);
    Action_float____ctor(pvVar1,self,(int)_MI_SetSounds__,NULL);
    WSOptionsController__AddSlider(self,_STR__lang_options_sounds_,fVar3,pvVar1,true,0.0,1.0,in_x4);
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = self->_playerOptions->_mainGameConfig,
       pVVar2 != NULL)) {
      fVar3 = pVVar2->MusicVolume;
      pvVar1 = (void *)object_new(_Action_float__TypeInfo);
      Action_float____ctor(pvVar1,self,(int)_MI_SetMusic__,NULL);
      WSOptionsController__AddSlider(self,_STR__lang_options_music_,fVar3,pvVar1,true,0.0,1.0,in_x4)
      ;
      if ((self->_playerOptions != NULL) &&
         (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar2 != NULL)) {
        defaultValue = pVVar2->DamageNumbersEnabled;
        pvVar1 = (void *)object_new(_Action_bool__TypeInfo);
        Action_bool____ctor(pvVar1,self,(int)_MI_DamageNumbers__,NULL);
        WSOptionsController__AddTickBox
                  (self,_STR__lang_options_damageNumbers_,defaultValue,pvVar1,true,in_x5);
        WSOptionsController__AddFlashingVfxTickBox(self,a1_00);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0763ab00 VampireSurvivors.UI.WSOptionsController$$ToggleGuides
void WSOptionsController__ToggleGuides
               (VampireSurvivors_UI_WSOptionsController *self,bool value,void *a2)
{
  if (self->_playerOptions != NULL) {
    PlayerOptions__SetShowGuides(self->_playerOptions,value,NULL);
    return;
  }
  throw_null();
}
//@@ 0763ab1c VampireSurvivors.UI.WSOptionsController$$TogglePickups
void WSOptionsController__TogglePickups
               (VampireSurvivors_UI_WSOptionsController *self,bool value,void *a2)
{
  if (self->_playerOptions != NULL) {
    PlayerOptions__SetShowPickups(self->_playerOptions,value,NULL);
    return;
  }
  throw_null();
}
//@@ 0763ab38 VampireSurvivors.UI.WSOptionsController$$HasUnlockedMapForCurrentSilo
bool WSOptionsController__HasUnlockedMapForCurrentSilo
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  if ((bRam000000000864f83c & 1) == 0) {
    bRam000000000864f83c = 1;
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
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_0763ac48;
    iVar3 = 0x14;
  }
  else if (iVar3 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_0763ac48;
    iVar3 = 0x1476;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) {
LAB_0763ac48:
      throw_null();
    }
    iVar3 = 0x141c;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  if (!bVar1) {
    return false;
  }
  return true;
}
//@@ 0763ac4c VampireSurvivors.UI.WSOptionsController$$HasUnlockedGrimdarkModeForCurrentSilo
bool WSOptionsController__HasUnlockedGrimdarkModeForCurrentSilo
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  if ((bRam000000000864f83d & 1) == 0) {
    bRam000000000864f83d = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar3 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar3 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) goto LAB_0763ad30;
    iVar3 = 0x1478;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == NULL)) {
LAB_0763ad30:
      throw_null();
    }
    iVar3 = 0x141b;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  if (!bVar1) {
    return false;
  }
  return true;
}
//@@ 076392c8 VampireSurvivors.UI.WSOptionsController$$BuildIngamePage
void WSOptionsController__BuildIngamePage(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  bool bVar1;
  void *pvVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *in_x4;
  void *in_x5;
  PlayerOptionsData *pVVar3;
  float fVar4;
  if ((bRam000000000864f83e & 1) == 0) {
    bRam000000000864f83e = 1;
    a1 = extraout_x1;
  }
  if ((self->_playerOptions != NULL) &&
     (pVVar3 = self->_playerOptions->_mainGameConfig,
     pVVar3 != NULL)) {
    fVar4 = pVVar3->SoundsVolume;
    pvVar2 = (void *)object_new(_Action_float__TypeInfo,a1);
    Action_float____ctor(pvVar2,self,(int)_MI_SetSounds__,NULL);
    WSOptionsController__AddSlider(self,_STR__lang_options_sounds_,fVar4,pvVar2,true,0.0,1.0,in_x4);
    if ((self->_playerOptions != NULL) &&
       (pVVar3 = self->_playerOptions->_mainGameConfig,
       pVVar3 != NULL)) {
      fVar4 = pVVar3->MusicVolume;
      pvVar2 = (void *)object_new(_Action_float__TypeInfo);
      Action_float____ctor(pvVar2,self,(int)_MI_SetMusic__,NULL);
      WSOptionsController__AddSlider(self,_STR__lang_options_music_,fVar4,pvVar2,true,0.0,1.0,in_x4)
      ;
      WSOptionsController__AddBorderTypes(self,a1_00);
      WSOptionsController__AddFlashingVfxTickBox(self,a1_01);
      if ((self->_playerOptions != NULL) &&
         (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar3 != NULL)) {
        bVar1 = pVVar3->DisableBlood;
        pvVar2 = (void *)object_new(_Action_bool__TypeInfo);
        Action_bool____ctor(pvVar2,self,(int)_MI_DisableBlood__,NULL);
        WSOptionsController__AddTickBox
                  (self,_STR__lang_options_disable_blood_,bVar1,pvVar2,true,in_x5);
        if ((self->_playerOptions != NULL) &&
           (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar3 != NULL)) {
          bVar1 = pVVar3->ScreenShakeEnabled;
          pvVar2 = (void *)object_new(_Action_bool__TypeInfo);
          Action_bool____ctor(pvVar2,self,(int)_MI_ScreenShake__,NULL);
          WSOptionsController__AddTickBox
                    (self,_STR__lang_options_screenShake_,bVar1 == false,pvVar2,true,in_x5);
          if ((self->_playerOptions != NULL) &&
             (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
             pVVar3 != NULL)) {
            bVar1 = pVVar3->DamageNumbersEnabled;
            pvVar2 = (void *)object_new(_Action_bool__TypeInfo);
            Action_bool____ctor(pvVar2,self,(int)_MI_DamageNumbers__,NULL);
            WSOptionsController__AddTickBox
                      (self,_STR__lang_options_damageNumbers_,bVar1,pvVar2,true,in_x5);
            WSOptionsController__AddVisibleJoysticks(self,a1_02);
            WSOptionsController__AddJoystickTypes(self,a1_03);
            bVar1 = WSOptionsController__HasUnlockedGrimdarkModeForCurrentSilo(self,a1_04);
            pvVar2 = extraout_x1_00;
            if (bVar1) {
              if ((self->_playerOptions == NULL) ||
                 (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                 pVVar3 == NULL)) goto LAB_076397c8;
              bVar1 = pVVar3->GrimdarkEffectEnabled;
              pvVar2 = (void *)object_new(_Action_bool__TypeInfo);
              Action_bool____ctor(pvVar2,self,(int)_MI_GrimdarkEffectToggle__,NULL);
              WSOptionsController__AddTickBox
                        (self,_STR__lang_ws_options_grimdark_effect_,bVar1,pvVar2,true,in_x5);
              pvVar2 = extraout_x1_01;
            }
            bVar1 = WSOptionsController__HasUnlockedMapForCurrentSilo(self,pvVar2);
            if (bVar1) {
              if ((self->_playerOptions == NULL) ||
                 (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                 pVVar3 == NULL)) goto LAB_076397c8;
              bVar1 = pVVar3->ShowPickups;
              pvVar2 = (void *)object_new(_Action_bool__TypeInfo);
              Action_bool____ctor(pvVar2,self,(int)_MI_ToggleGuides__,NULL);
              WSOptionsController__AddTickBox
                        (self,_STR__lang_options_toggle_guides_,bVar1,pvVar2,true,in_x5);
              if ((self->_playerOptions == NULL) ||
                 (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                 pVVar3 == NULL)) goto LAB_076397c8;
              bVar1 = pVVar3->ShowSmallMapIcons;
              pvVar2 = (void *)object_new(_Action_bool__TypeInfo);
              Action_bool____ctor(pvVar2,self,(int)_MI_TogglePickups__,NULL);
              WSOptionsController__AddTickBox
                        (self,_STR__lang_options_toggle_pickups_,bVar1,pvVar2,true,in_x5);
            }
            self_00 = DlcSystem__get_LoadedDlc(NULL);
            if (self_00 != NULL) {
              bVar1 = Dictionary_Int32Enum__object___ContainsKey
                                (self_00,4,_MI_Dictionary_DlcType__BundleManifestData__ContainsKey__
                                );
              if (!bVar1) {
                return;
              }
              if ((self->_playerOptions != NULL) &&
                 (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                 pVVar3 != NULL)) {
                bVar1 = pVVar3->GlimmerCarouselEnabled;
                pvVar2 = (void *)object_new(_Action_bool__TypeInfo);
                Action_bool____ctor(pvVar2,self,(int)_MI_GlimmerCarousel__,NULL);
                WSOptionsController__AddTickBox
                          (self,_STR__lang_options_ShowGlimmerCarousel_,bVar1,pvVar2,true,in_x5);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_076397c8:
  throw_null();
}
//@@ 07638a00 VampireSurvivors.UI.WSOptionsController$$BuildDisplayPage
void WSOptionsController__BuildDisplayPage(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *pvVar3;
  void *extraout_x1;
  void *a1_00;
  void *in_x5;
  if ((bRam000000000864f83f & 1) == 0) {
    bRam000000000864f83f = 1;
    a1 = extraout_x1;
  }
  WSOptionsController__AddBorderTypes(self,a1);
  WSOptionsController__AddFlashingVfxTickBox(self,a1_00);
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    bVar1 = pVVar2->DisableBlood;
    pvVar3 = (void *)object_new(_Action_bool__TypeInfo);
    Action_bool____ctor(pvVar3,self,(int)_MI_DisableBlood__,NULL);
    WSOptionsController__AddTickBox(self,_STR__lang_options_disable_blood_,bVar1,pvVar3,true,in_x5);
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      bVar1 = pVVar2->ScreenShakeEnabled;
      pvVar3 = (void *)object_new(_Action_bool__TypeInfo);
      Action_bool____ctor(pvVar3,self,(int)_MI_ScreenShake__,NULL);
      WSOptionsController__AddTickBox
                (self,_STR__lang_options_screenShake_,bVar1 == false,pvVar3,true,in_x5);
      if (((self->_playerOptions != NULL) &&
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar2 != NULL)) &&
         (pVVar2->CollectedItems != NULL)) {
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x45,
                           _MI_List_ItemType__Contains__);
        if (!bVar1) {
          return;
        }
        if ((self->_playerOptions != NULL) &&
           (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar2 != NULL)) {
          bVar1 = pVVar2->DisplayDefangedEnemies;
          pvVar3 = (void *)object_new(_Action_bool__TypeInfo);
          Action_bool____ctor(pvVar3,self,(int)_MI_DisplayDefangedEnemies__,NULL);
          WSOptionsController__AddTickBox
                    (self,_STR__lang_ws_options_show_retribution_,bVar1,pvVar3,true,in_x5);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07638c0c VampireSurvivors.UI.WSOptionsController$$BuildSoundPage
void WSOptionsController__BuildSoundPage(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  void *pvVar1;
  void *extraout_x1;
  void *in_x4;
  PlayerOptionsData *pVVar2;
  float fVar3;
  if ((bRam000000000864f840 & 1) == 0) {
    bRam000000000864f840 = 1;
    a1 = extraout_x1;
  }
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = self->_playerOptions->_mainGameConfig,
     pVVar2 != NULL)) {
    fVar3 = pVVar2->SoundsVolume;
    pvVar1 = (void *)object_new(_Action_float__TypeInfo,a1);
    Action_float____ctor(pvVar1,self,(int)_MI_SetSounds__,NULL);
    WSOptionsController__AddSlider(self,_STR__lang_options_sounds_,fVar3,pvVar1,true,0.0,1.0,in_x4);
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = self->_playerOptions->_mainGameConfig,
       pVVar2 != NULL)) {
      fVar3 = pVVar2->MusicVolume;
      pvVar1 = (void *)object_new(_Action_float__TypeInfo);
      Action_float____ctor(pvVar1,self,(int)_MI_SetMusic__,NULL);
      WSOptionsController__AddSlider(self,_STR__lang_options_music_,fVar3,pvVar1,true,0.0,1.0,in_x4)
      ;
      return;
    }
  }
  throw_null();
}
//@@ 07638d4c VampireSurvivors.UI.WSOptionsController$$BuildGameplayPage
void WSOptionsController__BuildGameplayPage(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *pvVar3;
  void *a1_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_01;
  void *in_x5;
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    bVar1 = pVVar2->DamageNumbersEnabled;
    pvVar3 = (void *)object_new(_Action_bool__TypeInfo);
    Action_bool____ctor(pvVar3,self,(int)_MI_DamageNumbers__,NULL);
    WSOptionsController__AddTickBox(self,_STR__lang_options_damageNumbers_,bVar1,pvVar3,true,in_x5);
    bVar1 = WSOptionsController__HasUnlockedGrimdarkModeForCurrentSilo(self,a1_00);
    pvVar3 = extraout_x1;
    if (bVar1) {
      if ((self->_playerOptions == NULL) ||
         (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar2 == NULL)) goto LAB_07638e94;
      bVar1 = pVVar2->GrimdarkEffectEnabled;
      pvVar3 = (void *)object_new(_Action_bool__TypeInfo);
      Action_bool____ctor(pvVar3,self,(int)_MI_GrimdarkEffectToggle__,NULL);
      WSOptionsController__AddTickBox
                (self,_STR__lang_ws_options_grimdark_effect_,bVar1,pvVar3,true,in_x5);
      pvVar3 = extraout_x1_00;
    }
    WSOptionsController__AddVisibleJoysticks(self,pvVar3);
    WSOptionsController__AddJoystickTypes(self,a1_01);
    return;
  }
LAB_07638e94:
  throw_null();
}
//@@ 07638e98 VampireSurvivors.UI.WSOptionsController$$BuildUserPage
void WSOptionsController__BuildUserPage(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  bool bVar1;
  System_Action *pSVar2;
  void *extraout_x1;
  void *in_x5;
  if ((bRam000000000864f842 & 1) == 0) {
    bRam000000000864f842 = 1;
    a1 = extraout_x1;
  }
  WSOptionsController__AddLanguageButton(self,a1);
  if (*(int *)&SaveSystem_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = SaveSystem__BackupExists(NULL);
  if (bVar1) {
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_RestoreBackup__,NULL);
    WSOptionsController__AddLabeledButton
              (self,_STR__lang_options_restoreBackup_,_STR__lang_options_restore_,pSVar2,true,in_x5)
    ;
  }
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam0000000008647804 == '\0') {
    cRam0000000008647804 = '\x01';
  }
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if ((AdventureManager_TypeInfo->statics->IsInAdventureMode == false) &&
     (6 < self->_deleteSaveClicks)) {
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI__BuildUserPage_b__95_0__,NULL);
    WSOptionsController__AddLabeledButton
              (self,_STR__lang_options_deleteSave_,_STR__lang_options_delete_,pSVar2,true,in_x5);
  }
  pSVar2 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(pSVar2,self,(int)_MI_RestorePurchases__,NULL);
  WSOptionsController__AddLabeledButton
            (self,_STR__lang_restore_purchases_,_STR__lang_options_restore_,pSVar2,true,in_x5);
  return;
}
//@@ 07639144 VampireSurvivors.UI.WSOptionsController$$BuildAboutPage
void WSOptionsController__BuildAboutPage(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  System_Action *pSVar1;
  void *extraout_x1;
  void *in_x5;
  if ((bRam000000000864f843 & 1) == 0) {
    bRam000000000864f843 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
  }
  if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType == 2) {
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI_ViewPrivacyPolicy__,NULL);
    WSOptionsController__AddLabeledButton
              (self,_STR__lang_ws_options_privacyPolicyAuroch_,_STR__lang_options_view_,pSVar1,true,
               in_x5);
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI_ViewFAQ__,NULL);
    WSOptionsController__AddLabeledButton
              (self,_STR__lang_ws_options_faq_,_STR__lang_options_open_,pSVar1,true,in_x5);
    return;
  }
  return;
}
//@@ 076397cc VampireSurvivors.UI.WSOptionsController$$BuildCheatsPage
void WSOptionsController__BuildCheatsPage(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  bool bVar1;
  void *pvVar2;
  System_Action *self_00;
  void *in_x5;
  System_String *labelText;
  undefined8 uStack_68;
  undefined8 uStack_60;
  void *pvStack_58;
  uStack_68 = 0;
  uStack_60 = 0;
  pvStack_58 = NULL;
  if ((self->_cheatsController != NULL) &&
     (pvVar2 = CheatsController__GetCheats(self->_cheatsController,NULL),
     pvVar2 != NULL)) {
    List_object___GetEnumerator(pvVar2,_MI_List_CheatData__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext((int)&uStack_68,_MI_Enumerator_CheatData__MoveNext__);
      pvVar2 = pvStack_58;
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_68,_MI_Enumerator_CheatData__Dispose__);
        return;
      }
      if (pvStack_58 == NULL) break;
      labelText = *(System_String **)((long)pvStack_58 + 0x10);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,pvVar2,(int)_MI_Run__,NULL);
      WSOptionsController__AddLabeledButton(self,labelText,_STR__DO_,self_00,false,in_x5);
    }
    throw_null();
  }
  throw_null();
}
//@@ 0763b870 VampireSurvivors.UI.WSOptionsController$$ColourDropdownValues
void * WSOptionsController__ColourDropdownValues
                 (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  uint uVar1;
  long lVar2;
  void *self_00;
  void *extraout_x1;
  Array_uint *pAVar3;
  long lVar4;
  ulong uVar5;
  UnityEngine_Color item;
  if ((bRam000000000864f845 & 1) == 0) {
    bRam000000000864f845 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_List_Color__TypeInfo,a1);
  List_Color____ctor(self_00,_MI_List_Color___ctor__);
  uVar5 = 0;
  while( true ) {
    if (*(int *)&WSOptionsController_TypeInfo->field_0xe4 == 0) {
    }
    pAVar3 = WSOptionsController_TypeInfo->statics->optionColours;
    if (pAVar3 == NULL) break;
    if ((long)pAVar3->length <= (long)uVar5) {
      return self_00;
    }
    if (*(int *)&WSOptionsController_TypeInfo->field_0xe4 == 0) {
      pAVar3 = WSOptionsController_TypeInfo->statics->optionColours;
      if (pAVar3 == NULL) break;
    }
    if ((uint)pAVar3->length <= uVar5) {
      throw_range();
    }
    item = ColourHelper__Hex24ToColor(pAVar3->items[uVar5],NULL);
    lVar2 = _MI_List_Color__Add__;
    if (self_00 == NULL) break;
    lVar4 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar4 == 0) break;
    uVar1 = *(uint *)((long)self_00 + 0x18);
    if (uVar1 < *(uint *)(lVar4 + 0x18)) {
      lVar4 = lVar4 + (long)(int)uVar1 * 0x10;
      *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
      *(float *)(lVar4 + 0x20) = item.r;
      *(float *)(lVar4 + 0x24) = item.g;
      *(float *)(lVar4 + 0x28) = item.b;
      *(float *)(lVar4 + 0x2c) = item.a;
    }
    else {
      List_Color___AddWithResize
                (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
    uVar5 = uVar5 + 1;
  }
  throw_null();
}
//@@ 07639990 VampireSurvivors.UI.WSOptionsController$$BuildMultiplayerPage
void WSOptionsController__BuildMultiplayerPage
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  bool bVar1;
  int iVar2;
  VampireSurvivors_UI_WSOptionsController *self_00;
  System_String *pSVar3;
  System_String *pSVar4;
  PlayerOptionsData *pVVar5;
  void *pvVar6;
  Platforms_IBaseAccount *pVVar7;
  ulong uVar8;
  void *in_x2;
  undefined *a5;
  void *in_x7;
  Array_uint *pAVar9;
  GameManager *pVVar10;
  Array_uint *pAVar11;
  undefined1 auVar12 [16];
  auVar12._8_8_ = a1;
  auVar12._0_8_ = self;
  if ((bRam000000000864f846 & 1) == 0) {
    auVar12 = init_metadata(&STR__1_);
    bRam000000000864f846 = 1;
  }
  self_00 = WSOptionsController__ColourDropdownValues(auVar12._0_8_,auVar12._8_8_);
  pSVar3 = WSOptionsController__Translate(self_00,_STR__lang_options_coop_colour_X_,in_x2);
  if (pSVar3 != NULL) {
    pSVar4 = String__Replace(pSVar3,_STR___0_,_STR__1_,NULL);
    if (*(int *)&WSOptionsController_TypeInfo->field_0xe4 == 0) {
    }
    if (self->_playerOptions != NULL) {
      pAVar11 = WSOptionsController_TypeInfo->statics->optionColours;
      pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL);
      if ((pVVar5 != NULL) &&
         (pAVar9 = pVVar5->PlayerColours, pAVar9 != NULL)) {
        if (pAVar9->length == 0) {
LAB_0763a128:
          throw_range();
        }
        iVar2 = Array__IndexOf_uint_(pAVar11,pAVar9->items[0],_MI_IndexOf_uint___);
        pvVar6 = (void *)object_new(_Action_int__TypeInfo);
        Action_int____ctor(pvVar6,self,(int)_MI__BuildMultiplayerPage_b__100_0__,NULL);
        WSOptionsController__AddColourDropDown(self,pSVar4,self_00,iVar2,pvVar6,4,false,in_x7);
        pSVar4 = String__Replace(pSVar3,_STR___0_,_STR__2_,NULL);
        if (self->_playerOptions != NULL) {
          pAVar11 = WSOptionsController_TypeInfo->statics->optionColours;
          pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL);
          if ((pVVar5 != NULL) &&
             (pAVar9 = pVVar5->PlayerColours, pAVar9 != NULL)) {
            if ((pAVar9->length & 0xfffffffeU) == 0) goto LAB_0763a128;
            iVar2 = Array__IndexOf_uint_(pAVar11,pAVar9->items[1],_MI_IndexOf_uint___);
            pvVar6 = (void *)object_new(_Action_int__TypeInfo);
            Action_int____ctor(pvVar6,self,(int)_MI__BuildMultiplayerPage_b__100_1__,NULL);
            WSOptionsController__AddColourDropDown(self,pSVar4,self_00,iVar2,pvVar6,4,false,in_x7);
            pSVar4 = String__Replace(pSVar3,_STR___0_,_STR__3_,NULL);
            if (self->_playerOptions != NULL) {
              pAVar11 = WSOptionsController_TypeInfo->statics->optionColours;
              pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL);
              if ((pVVar5 != NULL) &&
                 (pAVar9 = pVVar5->PlayerColours, pAVar9 != NULL)) {
                if ((uint)pAVar9->length < 3) goto LAB_0763a128;
                iVar2 = Array__IndexOf_uint_(pAVar11,pAVar9->items[2],_MI_IndexOf_uint___);
                pvVar6 = (void *)object_new(_Action_int__TypeInfo);
                Action_int____ctor(pvVar6,self,(int)_MI__BuildMultiplayerPage_b__100_2__,NULL
                                  );
                WSOptionsController__AddColourDropDown
                          (self,pSVar4,self_00,iVar2,pvVar6,4,false,in_x7);
                pSVar3 = String__Replace(pSVar3,_STR___0_,_STR__4_,NULL);
                if (self->_playerOptions != NULL) {
                  pAVar11 = WSOptionsController_TypeInfo->statics->optionColours;
                  pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                  if ((pVVar5 != NULL) &&
                     (pAVar9 = pVVar5->PlayerColours, pAVar9 != NULL)) {
                    if ((pAVar9->length & 0xfffffffcU) == 0) goto LAB_0763a128;
                    iVar2 = Array__IndexOf_uint_(pAVar11,pAVar9->items[3],_MI_IndexOf_uint___);
                    pvVar6 = (void *)object_new(_Action_int__TypeInfo);
                    Action_int____ctor(pvVar6,self,(int)_MI__BuildMultiplayerPage_b__100_3__,
                                       NULL);
                    a5 = &UNK_00000004;
                    WSOptionsController__AddColourDropDown
                              (self,pSVar3,self_00,iVar2,pvVar6,4,false,in_x7);
                    if ((self->_playerOptions != NULL) &&
                       (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                       pVVar5 != NULL)) {
                      bVar1 = pVVar5->ShowPlayerIndicators;
                      pvVar6 = (void *)object_new(_Action_bool__TypeInfo);
                      Action_bool____ctor(pvVar6,self,(int)_MI_ToggleShowPlayerIndicators__,
                                          NULL);
                      WSOptionsController__AddTickBox
                                (self,_STR__lang_options_coop_indicators_,bVar1,pvVar6,true,a5);
                      if ((self->_playerOptions != NULL) &&
                         (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                         pVVar5 != NULL)) {
                        bVar1 = pVVar5->PermanentCoopOutlines;
                        pvVar6 = (void *)object_new(_Action_bool__TypeInfo);
                        Action_bool____ctor(pvVar6,self,(int)_MI_TogglePermanentCoopOutlines__,
                                            NULL);
                        WSOptionsController__AddTickBox
                                  (self,_STR__lang_options_permanent_outlines_,bVar1,pvVar6,true,a5)
                        ;
                        pSVar3 = _STR__lang_options_coop_vibration_;
                        if (self->_playerOptions != NULL) {
                          pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL);
                          if (pVVar5 != NULL) {
                            bVar1 = pVVar5->ControllerVibrationEnabled;
                            pvVar6 = (void *)object_new(_Action_bool__TypeInfo);
                            Action_bool____ctor(pvVar6,self,(int)_MI_ToggleControllerVibration__,
                                                NULL);
                            WSOptionsController__AddTickBox(self,pSVar3,bVar1,pvVar6,true,a5);
                            pVVar10 = GM_TypeInfo->statics->Core;
                            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                            }
                            bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar10,
                                                        NULL,NULL);
                            if (bVar1) {
                              pVVar7 = SystemPlatform__get_Account(NULL);
                              if (pVVar7 == NULL
                                 ) goto LAB_0763a124;
                              uVar8 = (*pVVar7->klass->vt_DoesPlayer1NeedController)
                                                (pVVar7,pVVar7->klass->mi_DoesPlayer1NeedController)
                              ;
                              pSVar3 = _STR__lang_options_coop_assign_controller_pla;
                              if ((uVar8 & 1) == 0) {
                                if (self->_playerOptions ==
                                    NULL)
                                goto LAB_0763a124;
                                pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL)
                                ;
                                if (pVVar5 == NULL)
                                goto LAB_0763a124;
                                bVar1 = pVVar5->AssignControllerToPlayer1;
                                pvVar6 = (void *)object_new(_Action_bool__TypeInfo);
                                Action_bool____ctor(pvVar6,self,
                                                    (int)_MI_ToggleAssignControllerToPlayer1__,
                                                    NULL);
                                WSOptionsController__AddTickBox(self,pSVar3,bVar1,pvVar6,true,a5);
                              }
                            }
                            if ((self->_playerOptions !=
                                 NULL) &&
                               (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,NULL)
                               , pVVar5 != NULL)) {
                              bVar1 = pVVar5->TintUISelection;
                              pvVar6 = (void *)object_new(_Action_bool__TypeInfo);
                              Action_bool____ctor(pvVar6,self,(int)_MI_ToggleTintUISelection__,
                                                  NULL);
                              WSOptionsController__AddTickBox
                                        (self,_STR__lang_options_coop_tint_ui_selection_,bVar1,
                                         pvVar6,true,a5);
                              pVVar10 = GM_TypeInfo->statics->Core;
                              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                              }
                              bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar10,
                                                          NULL,NULL);
                              if (!bVar1) {
                                return;
                              }
                              if ((self->_playerOptions !=
                                   NULL) &&
                                 (pVVar5 = PlayerOptions__get_Config
                                                     (self->_playerOptions,NULL),
                                 pVVar5 != NULL)) {
                                bVar1 = pVVar5->SequentialChestMode;
                                pvVar6 = (void *)object_new(_Action_bool__TypeInfo);
                                Action_bool____ctor(pvVar6,self,(int)_MI_SetCoopChestMode__,
                                                    NULL);
                                WSOptionsController__AddTickBox
                                          (self,_STR__lang_options_sequential_chest_mode_,bVar1,
                                           pvVar6,true,a5);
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
LAB_0763a124:
  throw_null();
}
//@@ 0763b4d4 VampireSurvivors.UI.WSOptionsController$$AddLanguageButton
void WSOptionsController__AddLanguageButton(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  System_String *pSVar1;
  System_Globalization_CultureInfo *self_00;
  VampireSurvivors_UI_WSOptionsController *self_01;
  System_Action *self_02;
  void *extraout_x1;
  void *a2;
  void *in_x5;
  if ((bRam000000000864f847 & 1) == 0) {
    bRam000000000864f847 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
  }
  pSVar1 = LocalizationManager__get_CurrentLanguageCode(NULL);
  self_00 = (System_Globalization_CultureInfo *)object_new(CultureInfo_TypeInfo);
  a2 = NULL;
  CultureInfo___ctor(self_00,pSVar1,NULL);
  if (self_00 != NULL) {
    pSVar1 = (System_String *)
             (*self_00->klass->vt_get_NativeName)(self_00,self_00->klass->mi_get_NativeName);
    self_01 = (VampireSurvivors_UI_WSOptionsController *)
              Extensions__FirstCharToUpper(pSVar1,NULL);
    pSVar1 = WSOptionsController__Translate(self_01,_STR__lang_options_language_,a2);
    self_02 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_02,self,(int)_MI_OpenLanguagesPage__,NULL);
    WSOptionsController__AddLabeledButton(self,pSVar1,(System_String *)self_01,self_02,false,in_x5);
    return;
  }
  throw_null();
}
//@@ 0763bd60 VampireSurvivors.UI.WSOptionsController$$AddDisableMovingBackground
void WSOptionsController__AddDisableMovingBackground
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *self_00;
  void *extraout_x1;
  void *in_x5;
  Stages_BackgroundManager *pVVar3;
  GameManager *pVVar4;
  Stage *pVVar5;
  UnityEngine_Object *x;
  if ((bRam000000000864f848 & 1) == 0) {
    bRam000000000864f848 = 1;
    a1 = extraout_x1;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar4,NULL,NULL);
  if (!bVar1) {
    return;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    pVVar5 = pVVar4->_stage;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar5,NULL,NULL);
    if (!bVar1) {
      return;
    }
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 != NULL) &&
       (pVVar5 = pVVar4->_stage, pVVar5 != NULL)) {
      x = (UnityEngine_Object *)pVVar5->_fancyBg;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality(x,NULL,NULL);
      if (!bVar1) {
        return;
      }
      pVVar4 = GM_TypeInfo->statics->Core;
      if (((pVVar4 != NULL) &&
          (pVVar5 = pVVar4->_stage, pVVar5 != NULL)) &&
         (pVVar3 = pVVar5->_fancyBg,
         pVVar3 != NULL)) {
        if (pVVar3[0x5a] == (Stages_BackgroundManager)0x0) {
          return;
        }
        if ((self->_playerOptions != NULL) &&
           (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar2 != NULL)) {
          bVar1 = pVVar2->DisableMovingBackground;
          self_00 = (void *)object_new(_Action_bool__TypeInfo);
          Action_bool____ctor(self_00,self,(int)_MI_ToggleMovingBackground__,NULL);
          WSOptionsController__AddTickBox
                    (self,_STR__lang_disableMovingBackground_,bVar1,self_00,true,in_x5);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0763bf24 VampireSurvivors.UI.WSOptionsController$$AddFullScreen
void WSOptionsController__AddFullScreen(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  return;
}
//@@ 0763b288 VampireSurvivors.UI.WSOptionsController$$AddJoystickTypes
void WSOptionsController__AddJoystickTypes(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  int iVar1;
  long lVar2;
  uint uVar3;
  void *self_00;
  PlayerOptionsData *pVVar4;
  void *pvVar5;
  UnityEngine_GameObject *pUVar6;
  void *extraout_x1;
  void *a2;
  long lVar7;
  void *in_stack_ffffffffffffffc0;
  if ((bRam000000000864f849 & 1) == 0) {
    bRam000000000864f849 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_List_string__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_string___ctor__);
  pvVar5 = _STR__lang_options_default_;
  lVar2 = _MI_List_string__Add__;
  if (self_00 != NULL) {
    lVar7 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar7 != 0) {
      uVar3 = *(uint *)((long)self_00 + 0x18);
      if (uVar3 < *(uint *)(lVar7 + 0x18)) {
        *(uint *)((long)self_00 + 0x18) = uVar3 + 1;
        *(void **)(lVar7 + (long)(int)uVar3 * 8 + 0x20) = pvVar5;
      }
      else {
        List_object___AddWithResize
                  (self_00,pvVar5,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      pvVar5 = _STR__lang_options_dynamic_;
      lVar2 = _MI_List_string__Add__;
      lVar7 = *(long *)((long)self_00 + 0x10);
      *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
      if (lVar7 != 0) {
        uVar3 = *(uint *)((long)self_00 + 0x18);
        if (uVar3 < *(uint *)(lVar7 + 0x18)) {
          *(uint *)((long)self_00 + 0x18) = uVar3 + 1;
          *(void **)(lVar7 + (long)(int)uVar3 * 8 + 0x20) = pvVar5;
        }
        else {
          List_object___AddWithResize
                    (self_00,pvVar5,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        if ((self->_playerOptions != NULL) &&
           (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar4 != NULL)) {
          iVar1 = pVVar4->SelectedJoystickType;
          pvVar5 = (void *)object_new(_Action_int__TypeInfo);
          Action_int____ctor(pvVar5,self,(int)_MI_SetJoystickStyle__,NULL);
          uVar3 = WSOptionsController__AddDropDown
                            (self,_STR__lang_options_joystickType_,self_00,iVar1 + -1,pvVar5,4,true,
                             true,in_stack_ffffffffffffffc0);
          if ((UnityEngine_Component *)(ulong)uVar3 != NULL) {
            pUVar6 = Component__get_gameObject((UnityEngine_Component *)(ulong)uVar3,NULL);
            self->_joystickTypesDropdown = pUVar6;
            pvVar5 = WSOptionsController__WaitSetActive(self,uVar3,a2);
            MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,pvVar5,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0763c240 VampireSurvivors.UI.WSOptionsController$$WaitSetActive
void * WSOptionsController__WaitSetActive
                 (VampireSurvivors_UI_WSOptionsController *self,int dropDownItem,void *a2)
{
  void *self_00;
  self_00 = (void *)object_new(__WaitSetActive_d__105_TypeInfo);
  Object___ctor(self_00,NULL);
  *(undefined4 *)((long)self_00 + 0x10) = 0;
  *(undefined8 *)((long)self_00 + 0x20) = self;
  *(void **)((long)self_00 + 0x30) = a2;
  *(ulong *)((long)self_00 + 0x28) = (ulong)(uint)dropDownItem;
  return self_00;
}
//@@ 0763b4d0 VampireSurvivors.UI.WSOptionsController$$AddKeyboardTypes
void WSOptionsController__AddKeyboardTypes(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  return;
}
//@@ 0763c2f8 VampireSurvivors.UI.WSOptionsController$$AddOrientations
void WSOptionsController__AddOrientations(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  uint uVar1;
  int selectedIndex;
  long lVar2;
  void *self_00;
  void *pvVar3;
  System_Action *self_01;
  void *extraout_x1;
  undefined *a5;
  long lVar4;
  void *in_stack_ffffffffffffffa0;
  if ((bRam000000000864f84b & 1) == 0) {
    bRam000000000864f84b = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_List_string__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_string___ctor__);
  pvVar3 = _STR__lang_options_portrait_;
  lVar2 = _MI_List_string__Add__;
  if (self_00 != NULL) {
    lVar4 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar4 != 0) {
      uVar1 = *(uint *)((long)self_00 + 0x18);
      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
        *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
        *(void **)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
      }
      else {
        List_object___AddWithResize
                  (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      pvVar3 = _STR__lang_options_portraitInverse_;
      lVar2 = _MI_List_string__Add__;
      lVar4 = *(long *)((long)self_00 + 0x10);
      *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
      if (lVar4 != 0) {
        uVar1 = *(uint *)((long)self_00 + 0x18);
        if (uVar1 < *(uint *)(lVar4 + 0x18)) {
          *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
          *(void **)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
        }
        else {
          List_object___AddWithResize
                    (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        pvVar3 = _STR__lang_options_landscapeLeft_;
        lVar2 = _MI_List_string__Add__;
        lVar4 = *(long *)((long)self_00 + 0x10);
        *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
        if (lVar4 != 0) {
          uVar1 = *(uint *)((long)self_00 + 0x18);
          if (uVar1 < *(uint *)(lVar4 + 0x18)) {
            *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
            *(void **)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
          }
          else {
            List_object___AddWithResize
                      (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          pvVar3 = _STR__lang_options_landscapeRight_;
          lVar2 = _MI_List_string__Add__;
          lVar4 = *(long *)((long)self_00 + 0x10);
          *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
          if (lVar4 != 0) {
            uVar1 = *(uint *)((long)self_00 + 0x18);
            if (uVar1 < *(uint *)(lVar4 + 0x18)) {
              *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
              *(void **)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
            }
            else {
              List_object___AddWithResize
                        (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70)
                        );
            }
            selectedIndex = self->_currentScreenOrientation + -1;
            if (2 < self->_currentScreenOrientation - 2U) {
              selectedIndex = 0;
            }
            pvVar3 = (void *)object_new(_Action_int__TypeInfo);
            Action_int____ctor(pvVar3,self,(int)_MI_SetOrientation__,NULL);
            a5 = &UNK_00000004;
            WSOptionsController__AddDropDown
                      (self,_STR__lang_options_orientation_,self_00,selectedIndex,pvVar3,4,true,true
                       ,in_stack_ffffffffffffffa0);
            self_01 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(self_01,self,(int)_MI_ApplySelectedOrientation__,NULL);
            WSOptionsController__AddLabeledButton
                      (self,_STR__lang_options_applyOrientation_,_STR__lang_options_apply_,self_01,
                       true,a5);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0763c65c VampireSurvivors.UI.WSOptionsController$$GetResolutionIndex
int WSOptionsController__GetResolutionIndex
              (VampireSurvivors_UI_WSOptionsController *self,int screenWidth,int screenHeight,
              void *a3)
{
  uint uVar1;
  long lVar2;
  int iVar3;
  List_UnityEngine_Resolution *self_00;
  System_String *pSVar4;
  System_String *str2;
  void *a1;
  List_void *pLVar5;
  Array_void *pAVar6;
  int iVar7;
  int iVar8;
  UnityEngine_Resolution self_01;
  UnityEngine_Resolution self_02;
  UnityEngine_Resolution self_03;
  UnityEngine_Resolution self_04;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int iStack_74;
  UnityEngine_Resolution UStack_70;
  pLVar5 = self->_resolutionStrings;
  UStack_70 = (UnityEngine_Resolution)ZEXT816(0);
  iStack_74 = 0;
  if (pLVar5 != NULL) {
    iVar7 = pLVar5->_size;
    pLVar5->_size = 0;
    pLVar5->_version = pLVar5->_version + 1;
    if (0 < iVar7) {
      Array__Clear((System_Array *)pLVar5->_items,0,iVar7,NULL);
    }
    self_00 = self->_resolutions;
    if (self_00 != NULL) {
      iVar7 = 0;
      iVar8 = -1;
      do {
        if (self_00->_size <= iVar7) {
          return iVar8;
        }
        a1 = _MI_List_Resolution__get_Item__;
        UStack_70 = List_Resolution___get_Item(self_00,iVar7,_MI_List_Resolution__get_Item__);
        self_01.m_RefreshRate.numerator = 0;
        self_01.m_RefreshRate.denominator = 0;
        self_01._0_8_ = &UStack_70;
        iStack_74 = Resolution__get_width(self_01,a1);
        pSVar4 = Int32__ToString((int)&iStack_74,NULL);
        self_02.m_RefreshRate.numerator = 0;
        self_02.m_RefreshRate.denominator = 0;
        self_02._0_8_ = &UStack_70;
        iStack_74 = Resolution__get_height(self_02,a1);
        str2 = Int32__ToString((int)&iStack_74,NULL);
        pSVar4 = String__Concat(pSVar4,_STR__x_,str2,NULL);
        lVar2 = _MI_List_string__Add__;
        pLVar5 = self->_resolutionStrings;
        if (pLVar5 == NULL) break;
        pAVar6 = pLVar5->_items;
        pLVar5->_version = pLVar5->_version + 1;
        if (pAVar6 == NULL) break;
        uVar1 = pLVar5->_size;
        if (uVar1 < (uint)pAVar6->length) {
          pLVar5->_size = uVar1 + 1;
          pAVar6->items[(int)uVar1] = pSVar4;
        }
        else {
          str2 = *(System_String **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70);
          List_object___AddWithResize(pLVar5,pSVar4,str2);
        }
        self_03.m_RefreshRate.numerator = 0;
        self_03.m_RefreshRate.denominator = 0;
        self_03._0_8_ = &UStack_70;
        iVar3 = Resolution__get_width(self_03,str2);
        if ((iVar3 == screenWidth) &&
           (self_04.m_RefreshRate.numerator = 0, self_04.m_RefreshRate.denominator = 0,
           self_04._0_8_ = &UStack_70, iVar3 = Resolution__get_height(self_04,str2),
           iVar3 == screenHeight)) {
          uStack_88 = 0;
          uStack_80 = 0;
          uStack_78 = 0;
          Nullable_Resolution____ctor
                    ((Nullable_int)&uStack_88,UStack_70,_MI_Nullable_Resolution___ctor__);
          *(undefined8 *)((long)&(self->_selectedResolution).value.m_Height + 3) = uStack_80;
          *(undefined8 *)&self->_selectedResolution = uStack_88;
          *(undefined4 *)((long)&(self->_selectedResolution).value.m_RefreshRate.denominator + 3) =
               uStack_78;
          iVar8 = iVar7;
        }
        self_00 = self->_resolutions;
        iVar7 = iVar7 + 1;
      } while (self_00 != NULL);
    }
  }
  throw_null();
}
//@@ 0763a404 VampireSurvivors.UI.WSOptionsController$$AddLanguageDropdown
void WSOptionsController__AddLanguageDropdown
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  uint uVar1;
  long lVar2;
  System_String *name;
  bool bVar3;
  ushort c;
  int selectedIndex;
  void *pvVar4;
  void *self_00;
  System_Globalization_CultureInfo *self_01;
  System_String *pSVar5;
  System_String *pSVar6;
  void *extraout_x1;
  long lVar7;
  undefined8 *puVar8;
  System_Predicate_T_ *match;
  void *object;
  void *in_stack_ffffffffffffff40;
  System_String *pSStack_90;
  ushort auStack_84 [2];
  undefined8 uStack_80;
  undefined8 uStack_78;
  System_String *pSStack_70;
  if ((bRam000000000864f84d & 1) == 0) {
    bRam000000000864f84d = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  pSStack_70 = NULL;
  auStack_84[0] = 0;
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
  }
  pvVar4 = LocalizationManager__GetAllLanguages(true,NULL);
  self_00 = (void *)object_new(_List_string__TypeInfo);
  List_object____ctor(self_00,_MI_List_string___ctor__);
  if (pvVar4 == NULL) {
    throw_null();
  }
  List_object___GetEnumerator(pvVar4,_MI_List_string__GetEnumerator__);
  pSStack_70 = pSStack_90;
  while( true ) {
    bVar3 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_string__MoveNext__);
    name = pSStack_70;
    if (!bVar3) {
      Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_string__Dispose__);
      puVar8 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      match = (System_Predicate_T_ *)puVar8[4];
      if (match == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar8 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        object = (void *)*puVar8;
        match = (System_Predicate_T_ *)object_new(_Predicate_string__TypeInfo);
        Predicate_object____ctor
                  (match,object,(int)_MI___c__AddLanguageDropdown_b__109_0__,NULL);
        puVar8 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x20);
        *puVar8 = match;
      }
      selectedIndex = List_object___FindIndex(pvVar4,match,_MI_List_string__FindIndex__);
      pvVar4 = (void *)object_new(_Action_int__TypeInfo);
      Action_int____ctor(pvVar4,self,(int)_MI_ApplyLanguage__,NULL);
      WSOptionsController__AddDropDown
                (self,_STR__lang_options_language_,self_00,selectedIndex,pvVar4,4,true,false,
                 in_stack_ffffffffffffff40);
      return;
    }
    self_01 = (System_Globalization_CultureInfo *)object_new(CultureInfo_TypeInfo);
    CultureInfo___ctor(self_01,name,NULL);
    if (self_01 == NULL) {
      throw_null();
    }
    pSVar5 = (System_String *)
             (*self_01->klass->vt_get_NativeName)(self_01,self_01->klass->mi_get_NativeName);
    if (pSVar5 == NULL) {
      throw_null();
    }
    c = String__get_Chars(pSVar5,0,NULL);
    auStack_84[0] = Char__ToUpper(c,NULL);
    pSVar6 = Char__ToString((ushort)auStack_84,NULL);
    pSVar5 = String__Substring(pSVar5,1,NULL);
    pSVar6 = String__Concat(pSVar6,pSVar5,NULL);
    bVar3 = String__op_Equality(name,_STR__zh_CN_,NULL);
    pSVar5 = _STR___u7b80_u4f53_u4e2d_u6587_;
    if ((!bVar3) &&
       (bVar3 = String__op_Equality(name,_STR__zh_TW_,NULL),
       pSVar5 = _STR___u4e2d_u6587_uff08_u7e41_u9ad4_u4e2d_u6, !bVar3)) {
      pSVar5 = pSVar6;
    }
    lVar2 = _MI_List_string__Add__;
    if (self_00 == NULL) break;
    lVar7 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar7 == 0) break;
    uVar1 = *(uint *)((long)self_00 + 0x18);
    if (uVar1 < *(uint *)(lVar7 + 0x18)) {
      *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
      *(System_String **)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = pSVar5;
    }
    else {
      List_object___AddWithResize
                (self_00,pSVar5,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
  }
  throw_null();
}
//@@ 0763c89c VampireSurvivors.UI.WSOptionsController$$ApplyLanguage
void WSOptionsController__ApplyLanguage
               (VampireSurvivors_UI_WSOptionsController *self,int codeIndex,void *a2)
{
  void *self_00;
  System_String *code;
  System_String *message;
  Zenject_SignalBus *self_01;
  System_String *pSStack_28;
  pSStack_28 = NULL;
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
  }
  self_00 = LocalizationManager__GetAllLanguages(true,NULL);
  if (self_00 != NULL) {
    code = List_object___get_Item(self_00,codeIndex,_MI_List_string__get_Item__);
    PlatformIntegration__PrioritiseFontAsset(code,NULL);
    LocalizationManager__set_CurrentLanguageCode(code,NULL);
    message = String__Concat(_STR__Current_language____,code,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__Log(message,NULL);
    self_01 = self->_signalBus;
    pSStack_28 = code;
    if (self_01 != NULL) {
      SignalBus__Fire_UISignals_LanguageSelectedSignal_
                (self_01,(int)pSStack_28,_MI_Fire_UISignals_LanguageSelectedSignal___);
      if (self->_playerOptions != NULL) {
        PlayerOptions__Save(self->_playerOptions,false,false,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0763c9f8 VampireSurvivors.UI.WSOptionsController$$AddResolutions
void WSOptionsController__AddResolutions(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  Nullable_UnityEngine_Resolution *self_00;
  int iVar1;
  uint uVar2;
  int screenHeight;
  void *pvVar3;
  Platforms_IBaseAccount *pVVar4;
  VampireSurvivors_UI_TickBoxUI *pVVar5;
  UnityEngine_GameObject *pUVar6;
  System_Action *self_01;
  void *a1_00;
  void *extraout_x1;
  UnityEngine_RefreshRate a1_01;
  void *in_x3;
  undefined *a5;
  List_void *options;
  UnityEngine_Resolution UVar7;
  UnityEngine_Resolution self_02;
  undefined1 auVar8 [16];
  void *in_stack_ffffffffffffff90;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  UnityEngine_Resolution UStack_50;
  UStack_50 = (UnityEngine_Resolution)ZEXT816(0);
  iVar1 = Screen__get_width(NULL);
  uVar2 = Screen__get_height(NULL);
  a1_01.denominator = 0;
  a1_01.numerator = uVar2;
  iVar1 = WSOptionsController__GetResolutionIndex(self,iVar1,uVar2,in_x3);
  self_00 = &self->_selectedResolution;
  if ((self->_selectedResolution).hasValue == false) {
    UVar7 = Screen__get_currentResolution(NULL);
    a1_01 = UVar7.m_RefreshRate;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    in_x3 = _MI_Nullable_Resolution___ctor__;
    Nullable_Resolution____ctor((Nullable_int)&uStack_68,UVar7,_MI_Nullable_Resolution___ctor__);
    *(undefined8 *)((long)&(self->_selectedResolution).value.m_Height + 3) = uStack_60;
    *(undefined8 *)self_00 = uStack_68;
    *(undefined4 *)((long)&(self->_selectedResolution).value.m_RefreshRate.denominator + 3) =
         uStack_58;
  }
  if (iVar1 == -1) {
    if (self_00->hasValue != false) {
      UStack_50 = Nullable_Resolution___get_Value
                            ((Nullable_int)self_00,_MI_Nullable_Resolution__get_Value__);
      UVar7.m_RefreshRate.numerator = 0;
      UVar7.m_RefreshRate.denominator = 0;
      UVar7._0_8_ = &UStack_50;
      iVar1 = Resolution__get_width(UVar7,(void *)a1_01);
      UStack_50 = Nullable_Resolution___get_Value
                            ((Nullable_int)self_00,_MI_Nullable_Resolution__get_Value__);
      self_02.m_RefreshRate.numerator = 0;
      self_02.m_RefreshRate.denominator = 0;
      self_02._0_8_ = &UStack_50;
      screenHeight = Resolution__get_height(self_02,(void *)a1_01);
      iVar1 = WSOptionsController__GetResolutionIndex(self,iVar1,screenHeight,in_x3);
      if (iVar1 != -1) goto LAB_0763cbd4;
    }
    iVar1 = 0;
  }
LAB_0763cbd4:
  options = self->_resolutionStrings;
  pvVar3 = (void *)object_new(_Action_int__TypeInfo);
  Action_int____ctor(pvVar3,self,(int)_MI_SetResolution__,NULL);
  a5 = &UNK_00000006;
  uVar2 = WSOptionsController__AddDropDown
                    (self,_STR__lang_options_resolution_,options,iVar1,pvVar3,6,true,false,
                     in_stack_ffffffffffffff90);
  self->_screenResolutionDropdown = (VampireSurvivors_UI_CustomDropDown *)(ulong)uVar2;
  write_barrier(&self->_screenResolutionDropdown,(VampireSurvivors_UI_CustomDropDown *)(ulong)uVar2)
  ;
  WSOptionsController__HandleRefreshRateDropdown(self,a1_00);
  pVVar4 = SystemPlatform__get_Account(NULL);
  if (pVVar4 != NULL) {
    auVar8 = (*pVVar4->klass->vt_DoesSupportWindowModes)
                       (pVVar4,pVVar4->klass->mi_DoesSupportWindowModes);
    if ((auVar8._0_8_ & 1) != 0) {
      WSOptionsController__AddWindowTypes(self,auVar8._8_8_);
    }
    pVVar4 = SystemPlatform__get_Account(NULL);
    if (pVVar4 != NULL) {
      auVar8 = (*pVVar4->klass->vt_DoesSupportVSync)(pVVar4,pVVar4->klass->mi_DoesSupportVSync);
      pvVar3 = auVar8._8_8_;
      if ((auVar8._0_8_ & 1) != 0) {
        iVar1 = PlayerPrefs__GetInt(_STR__VS_VSyncEnabled_,1,NULL);
        pvVar3 = (void *)object_new(_Action_bool__TypeInfo);
        Action_bool____ctor(pvVar3,self,(int)_MI_SetVsyncEnabled__,NULL);
        pVVar5 = WSOptionsController__AddTickBox
                           (self,_STR__lang_options_enable_vsync_,iVar1 == 1,pvVar3,true,a5);
        self->_vSyncTickBox = pVVar5;
        pvVar3 = extraout_x1;
      }
      WSOptionsController__AddFrameRateSlider(self,pvVar3);
      if ((self->_frameRateSlider != NULL) &&
         (pUVar6 = Component__get_gameObject
                             ((UnityEngine_Component *)self->_frameRateSlider,NULL),
         pUVar6 != NULL)) {
        GameObject__SetActive(pUVar6,self->_vSyncEnabled == false,NULL);
        if ((self->_frameRateDivider != NULL) &&
           (pUVar6 = GameObject__get_gameObject(self->_frameRateDivider,NULL),
           pUVar6 != NULL)) {
          GameObject__SetActive(pUVar6,self->_vSyncEnabled == false,NULL);
          self_01 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_01,self,(int)_MI_ApplyGraphicsSettings__,NULL);
          WSOptionsController__AddLabeledButton
                    (self,_STR___,_STR__lang_ws_options_apply_graphics_,self_01,true,a5);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0763cdc0 VampireSurvivors.UI.WSOptionsController$$HandleRefreshRateDropdown
void WSOptionsController__HandleRefreshRateDropdown
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  long lVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  void *self_00;
  void *pvVar5;
  void *pvVar6;
  List_UnityEngine_Resolution *pLVar7;
  System_String *pSVar8;
  undefined8 *puVar9;
  void *extraout_x1;
  UnityEngine_GameObject *extraout_x1_00;
  void *in_x5;
  long lVar10;
  int iVar11;
  VampireSurvivors_UI_CustomDropDown *x;
  int iVar12;
  UnityEngine_Resolution self_01;
  UnityEngine_Resolution self_02;
  void *in_stack_ffffffffffffff80;
  int iStack_78;
  int iStack_74;
  UnityEngine_Resolution UStack_70;
  if ((bRam000000000864f850 & 1) == 0) {
    bRam000000000864f850 = 1;
    a1 = extraout_x1;
  }
  UStack_70 = (UnityEngine_Resolution)ZEXT816(0);
  iStack_74 = 0;
  if ((self->_selectedResolution).hasValue == false) {
    return;
  }
  self_00 = (void *)object_new(_List_string__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_string___ctor__);
  pvVar5 = Screen__get_resolutions(NULL);
  pvVar6 = (void *)object_new(_Func_Resolution__bool__TypeInfo);
  Func_Resolution__bool____ctor
            (pvVar6,self,(int)_MI__HandleRefreshRateDropdown_b__112_0__,NULL);
  pvVar5 = Enumerable__Where_Resolution_(pvVar5,pvVar6,_MI_Where_Resolution___);
  pLVar7 = Enumerable__ToList_Resolution_(pvVar5,_MI_ToList_Resolution___);
  self->_currentRefreshRateResolutions = pLVar7;
  pLVar7 = self->_currentRefreshRateResolutions;
  if (pLVar7 != NULL) {
    iVar11 = 0;
    iVar12 = -1;
    do {
      if (pLVar7->_size <= iVar11) {
        if (self_00 != NULL) {
          if (*(int *)((long)self_00 + 0x18) < 1) {
            return;
          }
          x = self->_refreshRateDropdown;
          iVar11 = *(int *)((long)self_00 + 0x18) + -1;
          if (iVar12 != -1) {
            iVar11 = iVar12;
          }
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar2 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL)
          ;
          if (bVar2) {
            pvVar5 = (void *)object_new(_Action_int__TypeInfo);
            Action_int____ctor(pvVar5,self,(int)_MI_SetRefreshRate__,NULL);
            uVar4 = WSOptionsController__AddDropDown
                              (self,_STR__lang_options_refresh_rate_,self_00,iVar11,pvVar5,4,true,
                               false,in_stack_ffffffffffffff80);
            self->_refreshRateDropdown = (VampireSurvivors_UI_CustomDropDown *)(ulong)uVar4;
            write_barrier(&self->_refreshRateDropdown,
                          (VampireSurvivors_UI_CustomDropDown *)(ulong)uVar4);
            self->_refreshRateDivider = extraout_x1_00;
          }
          else {
            WSOptionsController__RegenerateDropdownOptions
                      ((VampireSurvivors_UI_WSOptionsController *)(ulong)bVar2,
                       self->_refreshRateDropdown,self_00,iVar11,false,in_x5);
          }
          WSOptionsController__UpdateRefreshRateDropdownVisibility(self,false,self_00);
          return;
        }
        break;
      }
      pvVar5 = _MI_List_Resolution__get_Item__;
      UStack_70 = List_Resolution___get_Item(pLVar7,iVar11,_MI_List_Resolution__get_Item__);
      self_01.m_RefreshRate.numerator = 0;
      self_01.m_RefreshRate.denominator = 0;
      self_01._0_8_ = &UStack_70;
      iStack_74 = Resolution__get_refreshRate(self_01,pvVar5);
      pSVar8 = Int32__ToString((int)&iStack_74,NULL);
      if (self_00 == NULL) break;
      bVar2 = List_object___Contains(self_00,pSVar8,_MI_List_string__Contains__);
      lVar1 = _MI_List_string__Add__;
      if (!bVar2) {
        lVar10 = *(long *)((long)self_00 + 0x10);
        *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
        if (lVar10 == 0) break;
        uVar4 = *(uint *)((long)self_00 + 0x18);
        if (uVar4 < *(uint *)(lVar10 + 0x18)) {
          *(uint *)((long)self_00 + 0x18) = uVar4 + 1;
          puVar9 = (undefined8 *)(lVar10 + (long)(int)uVar4 * 8 + 0x20);
          *puVar9 = pSVar8;
        }
        else {
          List_object___AddWithResize
                    (self_00,pSVar8,*(void **)(*(long *)(*(long *)(lVar1 + 0x20) + 0xc0) + 0x70));
        }
        if (self->_selectedRefreshRate != -1) {
          iStack_78 = self->_selectedRefreshRate;
          pvVar5 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_78);
          pvVar6 = NULL;
          pSVar8 = String__Format(_STR__Player_already_selected_a_refresh_rate_,pvVar5,NULL);
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__Log(pSVar8,NULL);
          self_02.m_RefreshRate.numerator = 0;
          self_02.m_RefreshRate.denominator = 0;
          self_02._0_8_ = &UStack_70;
          iVar3 = Resolution__get_refreshRate(self_02,pvVar6);
          if (iVar3 == self->_selectedRefreshRate) {
            iStack_78 = iVar11;
            pvVar5 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_78);
            pSVar8 = String__Format(_STR__Found_valid_selection___0__,pvVar5,NULL);
            if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
            }
            Debug__Log(pSVar8,NULL);
            iVar12 = iVar11;
          }
        }
      }
      pLVar7 = self->_currentRefreshRateResolutions;
      iVar11 = iVar11 + 1;
    } while (pLVar7 != NULL);
  }
  throw_null();
}
//@@ 0763d9b0 VampireSurvivors.UI.WSOptionsController$$AddEnlargeUITickBox
void WSOptionsController__AddEnlargeUITickBox
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  bool defaultValue;
  PlayerOptionsData *pVVar1;
  void *self_00;
  void *in_x5;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    if (pVVar1->UIScalingBehaviour == 1) {
      defaultValue = true;
    }
    else if (pVVar1->UIScalingBehaviour == 2) {
      defaultValue = false;
    }
    else {
      if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
      }
      defaultValue = UIViewManager_TypeInfo->statics->ScaleDesktopUI == false;
    }
    self_00 = (void *)object_new(_Action_bool__TypeInfo);
    Action_bool____ctor(self_00,self,(int)_MI_SetEnlargeUI__,NULL);
    WSOptionsController__AddTickBox
              (self,_STR__lang_options_enlarge_ui_,defaultValue,self_00,true,in_x5);
    return;
  }
  throw_null();
}
//@@ 0763d524 VampireSurvivors.UI.WSOptionsController$$AddFrameRateSlider
void WSOptionsController__AddFrameRateSlider(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  int defaultValue;
  uint uVar1;
  void *self_00;
  void *extraout_x1;
  UnityEngine_GameObject *extraout_x1_00;
  void *in_x7;
  if ((bRam000000000864f852 & 1) == 0) {
    bRam000000000864f852 = 1;
    a1 = extraout_x1;
  }
  defaultValue = self->_selectedFrameRate;
  self_00 = (void *)object_new(_Action_int__TypeInfo,a1);
  Action_int____ctor(self_00,self,(int)_MI_SetTargetFrameRate__,NULL);
  uVar1 = WSOptionsController__AddSliderInteger
                    (self,_STR__lang_options_target_framerate_,defaultValue,self_00,true,0x1e,0xf0,
                     in_x7);
  self->_frameRateSlider = (VampireSurvivors_WSSliderUI *)(ulong)uVar1;
  self->_frameRateDivider = extraout_x1_00;
  return;
}
//@@ 0763ad34 VampireSurvivors.UI.WSOptionsController$$AddBorderTypes
void WSOptionsController__AddBorderTypes(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  int selectedIndex;
  uint uVar1;
  System_RuntimeTypeHandle handle;
  void *self_00;
  System_Type *enumType;
  System_Array *self_01;
  long *plVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  System_String *pSVar5;
  PlayerOptionsData *pVVar6;
  void *self_02;
  void *extraout_x1;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  void *in_stack_ffffffffffffff70;
  System_Enum SStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  long **pplStack_68;
  long **pplStack_60;
  long *plStack_58;
  long *plStack_48;
  if ((bRam000000000864f853 & 1) == 0) {
    bRam000000000864f853 = 1;
    a1 = extraout_x1;
  }
  plStack_48 = NULL;
  plStack_58 = NULL;
  self_00 = (void *)object_new(_List_string__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_string___ctor__);
  handle.value.m_value = (System_IntPtr)(System_IntPtr)_BorderType_var;
  enumType = Type__GetTypeFromHandle(handle,NULL);
  self_01 = Enum__GetValues(enumType,NULL);
  if (self_01 != NULL) {
    plVar2 = Array__GetEnumerator(self_01,NULL);
    pplStack_68 = &plStack_48;
    uStack_70 = 0;
    pplStack_60 = &plStack_58;
    do {
      plStack_48 = plVar2;
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar7 = *plVar2;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_0763af00;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_0763af00:
      uVar9 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      plVar2 = plStack_48;
      if ((uVar9 & 1) == 0) {
        plVar2 = (long *)func_0x03688228(plStack_48,_IDisposable_TypeInfo);
        plStack_58 = plVar2;
        if (plVar2 == NULL) goto LAB_0763b0b8;
        lVar7 = *plVar2;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 == 0) goto LAB_0763b090;
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        goto LAB_0763b078;
      }
      if (plStack_48 == NULL) {
        throw_null();
      }
      lVar7 = *plStack_48;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar7 + (long)(*piVar10 + 1) * 0x10 + 0x138);
            goto LAB_0763af68;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plStack_48,_IEnumerator_TypeInfo,1);
LAB_0763af68:
      plVar2 = (long *)(*(code *)*puVar3)(plVar2,puVar3[1]);
      if (plVar2 == NULL) {
        throw_null();
      }
      if (*(long *)(*plVar2 + 0x40) != *(long *)&_BorderType_TypeInfo->field_0x40) {
        throw_cast();
      }
      puVar4 = (undefined4 *)func_0x03688230();
      SStack_88.klass = _BorderType_TypeInfo;
      uStack_78 = *puVar4;
      uStack_80 = 0xffffffffffffffff;
      pSVar5 = Enum__ToString(&SStack_88,NULL);
      if (pSVar5 == NULL) {
        throw_null();
      }
      pSVar5 = String__ToLowerInvariant(pSVar5,NULL);
      pSVar5 = String__Concat(_STR__lang_ws_options_border__,pSVar5,NULL);
      lVar7 = _MI_List_string__Add__;
      if (self_00 == NULL) {
LAB_0763b148:
        throw_null();
      }
      lVar8 = *(long *)((long)self_00 + 0x10);
      *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
      if (lVar8 == 0) goto LAB_0763b148;
      uVar1 = *(uint *)((long)self_00 + 0x18);
      if (uVar1 < *(uint *)(lVar8 + 0x18)) {
        *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
        *(System_String **)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = pSVar5;
        plVar2 = plStack_48;
      }
      else {
        List_object___AddWithResize
                  (self_00,pSVar5,*(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
        plVar2 = plStack_48;
      }
    } while( true );
  }
  goto LAB_0763b15c;
  while( true ) {
    uVar9 = uVar9 - 1;
    piVar10 = piVar10 + 4;
    if (uVar9 == 0) break;
LAB_0763b078:
    if (*(long *)(piVar10 + -2) == _IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
      goto LAB_0763b0ac;
    }
  }
LAB_0763b090:
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_0763b0ac:
  (*(code *)*puVar3)(plVar2,puVar3[1]);
LAB_0763b0b8:
  if ((self->_playerOptions != NULL) &&
     (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar6 != NULL)) {
    selectedIndex = pVVar6->BorderType;
    self_02 = (void *)object_new(_Action_int__TypeInfo);
    Action_int____ctor(self_02,self,(int)_MI_SetBorderType__,NULL);
    WSOptionsController__AddDropDown
              (self,_STR__lang_options_borders_,self_00,selectedIndex,self_02,3,true,true,
               in_stack_ffffffffffffff70);
    return;
  }
LAB_0763b15c:
  throw_null();
}
//@@ 0763d24c VampireSurvivors.UI.WSOptionsController$$AddWindowTypes
void WSOptionsController__AddWindowTypes(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  uint uVar1;
  long lVar2;
  int selectedIndex;
  void *self_00;
  void *pvVar3;
  long lVar4;
  void *in_stack_ffffffffffffffb0;
  selectedIndex = Screen__get_fullScreenMode(NULL);
  self_00 = (void *)object_new(_List_string__TypeInfo);
  List_object____ctor(self_00,_MI_List_string___ctor__);
  pvVar3 = _STR__lang_exclusive_fullscreen_;
  lVar2 = _MI_List_string__Add__;
  if (self_00 != NULL) {
    lVar4 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar4 != 0) {
      uVar1 = *(uint *)((long)self_00 + 0x18);
      if (uVar1 < *(uint *)(lVar4 + 0x18)) {
        *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
        *(void **)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
      }
      else {
        List_object___AddWithResize
                  (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      pvVar3 = _STR__lang_fullscreen_window_;
      lVar2 = _MI_List_string__Add__;
      lVar4 = *(long *)((long)self_00 + 0x10);
      *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
      if (lVar4 != 0) {
        uVar1 = *(uint *)((long)self_00 + 0x18);
        if (uVar1 < *(uint *)(lVar4 + 0x18)) {
          *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
          *(void **)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
        }
        else {
          List_object___AddWithResize
                    (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        pvVar3 = _STR__lang_maximised_window_;
        lVar2 = _MI_List_string__Add__;
        lVar4 = *(long *)((long)self_00 + 0x10);
        *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
        if (lVar4 != 0) {
          uVar1 = *(uint *)((long)self_00 + 0x18);
          if (uVar1 < *(uint *)(lVar4 + 0x18)) {
            *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
            *(void **)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
          }
          else {
            List_object___AddWithResize
                      (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          pvVar3 = _STR__lang_windowed_;
          lVar2 = _MI_List_string__Add__;
          lVar4 = *(long *)((long)self_00 + 0x10);
          *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
          if (lVar4 != 0) {
            uVar1 = *(uint *)((long)self_00 + 0x18);
            if (uVar1 < *(uint *)(lVar4 + 0x18)) {
              *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
              *(void **)(lVar4 + (long)(int)uVar1 * 8 + 0x20) = pvVar3;
            }
            else {
              List_object___AddWithResize
                        (self_00,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70)
                        );
            }
            pvVar3 = (void *)object_new(_Action_int__TypeInfo);
            Action_int____ctor(pvVar3,self,(int)_MI_SetWindowMode__,NULL);
            WSOptionsController__AddDropDown
                      (self,_STR__lang_options_window_mode_,self_00,selectedIndex,pvVar3,4,true,true
                       ,in_stack_ffffffffffffffb0);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0763b1cc VampireSurvivors.UI.WSOptionsController$$AddVisibleJoysticks
void WSOptionsController__AddVisibleJoysticks
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  bool defaultValue;
  PlayerOptionsData *pVVar1;
  void *self_00;
  void *in_x5;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    defaultValue = pVVar1->JoystickVisible;
    self_00 = (void *)object_new(_Action_bool__TypeInfo);
    Action_bool____ctor(self_00,self,(int)_MI_VisibleJoystick__,NULL);
    WSOptionsController__AddTickBox
              (self,_STR__lang_options_visible_control_stick_,defaultValue,self_00,true,in_x5);
    return;
  }
  throw_null();
}
//@@ 0763b4cc VampireSurvivors.UI.WSOptionsController$$AddUseCustomHardwareCursor
void WSOptionsController__AddUseCustomHardwareCursor
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  return;
}
//@@ 0763dce8 VampireSurvivors.UI.WSOptionsController$$AddSoundEffectTypes
void WSOptionsController__AddSoundEffectTypes
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  bool bVar1;
  uint uVar2;
  long lVar3;
  void *self_00;
  PlayerOptionsData *pVVar4;
  void *pvVar5;
  void *extraout_x1;
  long lVar6;
  void *in_stack_ffffffffffffffc0;
  if ((bRam000000000864f856 & 1) == 0) {
    bRam000000000864f856 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_List_string__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_string___ctor__);
  pvVar5 = _STR__lang_options_SFX_classic_;
  lVar3 = _MI_List_string__Add__;
  if (self_00 != NULL) {
    lVar6 = *(long *)((long)self_00 + 0x10);
    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
    if (lVar6 != 0) {
      uVar2 = *(uint *)((long)self_00 + 0x18);
      if (uVar2 < *(uint *)(lVar6 + 0x18)) {
        *(uint *)((long)self_00 + 0x18) = uVar2 + 1;
        *(void **)(lVar6 + (long)(int)uVar2 * 8 + 0x20) = pvVar5;
      }
      else {
        List_object___AddWithResize
                  (self_00,pvVar5,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
      }
      pvVar5 = _STR__lang_options_SFX_blast_;
      lVar3 = _MI_List_string__Add__;
      lVar6 = *(long *)((long)self_00 + 0x10);
      *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
      if (lVar6 != 0) {
        uVar2 = *(uint *)((long)self_00 + 0x18);
        if (uVar2 < *(uint *)(lVar6 + 0x18)) {
          *(uint *)((long)self_00 + 0x18) = uVar2 + 1;
          *(void **)(lVar6 + (long)(int)uVar2 * 8 + 0x20) = pvVar5;
        }
        else {
          List_object___AddWithResize
                    (self_00,pvVar5,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
        }
        if ((self->_playerOptions != NULL) &&
           (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar4 != NULL)) {
          bVar1 = pVVar4->ClassicMusic;
          pvVar5 = (void *)object_new(_Action_int__TypeInfo);
          Action_int____ctor(pvVar5,self,(int)_MI_SetMusicStyle__,NULL);
          WSOptionsController__AddDropDown
                    (self,_STR__lang_options_classicmusic_,self_00,bVar1 ^ 1,pvVar5,4,true,true,
                     in_stack_ffffffffffffffc0);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0763dee8 VampireSurvivors.UI.WSOptionsController$$AddLabeledInput
VampireSurvivors_UI_LabeledInputUI *
WSOptionsController__AddLabeledInput
          (VampireSurvivors_UI_WSOptionsController *self,System_String *labelText,
          System_String *defaultValue,System_String *placeholder,bool textIsLocalizationTerm,
          void *a5)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  Wilson_UI_WSLayoutGroupController *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_GameObject *pUVar5;
  VampireSurvivors_UI_WSOptionsController *self_02;
  List_VampireSurvivors_UI_ISelectableUI *self_03;
  void *extraout_x1;
  void *extraout_x1_00;
  void *pvVar6;
  Array_VampireSurvivors_UI_ISelectableUI *pAVar7;
  if ((((self->_LayoutGroupControllers != NULL) &&
       (self_00 = UIGroup_object___GetActiveItem
                            (self->_LayoutGroupControllers,
                             _MI_UIGroup_WSLayoutGroupController__GetActiveItem__),
       self_00 != NULL)) &&
      (self_00->_contentLayoutGroup != NULL)) &&
     (self_01 = Component__GetComponent_object_
                          ((UnityEngine_Component *)self_00->_contentLayoutGroup,
                           _MI_GetComponent_RectTransform___),
     self_01 != NULL)) {
    iVar4 = Transform__get_childCount(self_01,NULL);
    pvVar6 = extraout_x1;
    if (0 < iVar4) {
      WSLayoutGroupController__CreateContentItem(self_00,self->_DividerPrefab,NULL);
      pvVar6 = extraout_x1_00;
    }
    pUVar5 = WSOptionsController__get_PlatformInputPrefab(self,pvVar6);
    pvVar6 = NULL;
    pUVar5 = WSLayoutGroupController__CreateContentItem(self_00,pUVar5,NULL);
    if (pUVar5 != NULL) {
      self_02 = GameObject__GetComponent_object_(pUVar5,_MI_GetComponent_LabeledInputUI___);
      if (textIsLocalizationTerm) {
        labelText = WSOptionsController__Translate(self_02,labelText,pvVar6);
      }
      if (self_02 != NULL) {
        LabeledInputUI__SetLabel
                  ((VampireSurvivors_UI_LabeledInputUI *)self_02,labelText,NULL);
        bVar3 = String__IsNullOrEmpty(defaultValue,NULL);
        if (!bVar3) {
          if ((TMPro_TMP_InputField *)self_02->wsOptionsTabsModule == NULL)
          goto LAB_0763e0c8;
          TMP_InputField__set_text
                    ((TMPro_TMP_InputField *)self_02->wsOptionsTabsModule,defaultValue,NULL);
        }
        bVar3 = String__IsNullOrEmpty(placeholder,NULL);
        if (!bVar3) {
          LabeledInputUI__SetInputPlaceholderText
                    ((VampireSurvivors_UI_LabeledInputUI *)self_02,placeholder,NULL);
        }
        lVar2 = _MI_List_ISelectableUI__Add__;
        self_03 = self->_spawnedElements;
        if (self_03 != NULL) {
          pAVar7 = self_03->_items;
          self_03->_version = self_03->_version + 1;
          if (pAVar7 != NULL) {
            uVar1 = self_03->_size;
            if (uVar1 < (uint)pAVar7->length) {
              self_03->_size = uVar1 + 1;
              pAVar7->items[(int)uVar1] = (VampireSurvivors_UI_ISelectableUI *)self_02;
            }
            else {
              List_object___AddWithResize
                        (self_03,self_02,
                         *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            }
            return (VampireSurvivors_UI_LabeledInputUI *)self_02;
          }
        }
      }
    }
  }
LAB_0763e0c8:
  throw_null();
}
//@@ 0763a91c VampireSurvivors.UI.WSOptionsController$$AddSlider
VampireSurvivors_WSSliderUI *
WSOptionsController__AddSlider
          (VampireSurvivors_UI_WSOptionsController *self,System_String *text,float defaultValue,
          void *valueChangeCallback,bool textIsLocalizationTerm,float minValue,float maxValue,
          void *a7)
{
  uint uVar1;
  long lVar2;
  int iVar3;
  Wilson_UI_WSLayoutGroupController *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_GameObject *pUVar4;
  VampireSurvivors_WSSliderUI *self_02;
  List_VampireSurvivors_UI_ISelectableUI *self_03;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  Array_VampireSurvivors_UI_ISelectableUI *pAVar5;
  if ((((self->_LayoutGroupControllers != NULL) &&
       (self_00 = UIGroup_object___GetActiveItem
                            (self->_LayoutGroupControllers,
                             _MI_UIGroup_WSLayoutGroupController__GetActiveItem__),
       self_00 != NULL)) &&
      (self_00->_contentLayoutGroup != NULL)) &&
     (self_01 = Component__GetComponent_object_
                          ((UnityEngine_Component *)self_00->_contentLayoutGroup,
                           _MI_GetComponent_RectTransform___),
     self_01 != NULL)) {
    iVar3 = Transform__get_childCount(self_01,NULL);
    a1 = extraout_x1;
    if (0 < iVar3) {
      WSLayoutGroupController__CreateContentItem(self_00,self->_DividerPrefab,NULL);
      a1 = extraout_x1_00;
    }
    pUVar4 = WSOptionsController__get_PlatformSliderPrefab(self,a1);
    pUVar4 = WSLayoutGroupController__CreateContentItem(self_00,pUVar4,NULL);
    if (pUVar4 != NULL) {
      self_02 = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_WSSliderUI___);
      if (textIsLocalizationTerm) {
        if (self_02 == NULL) goto LAB_0763aafc;
        WSSliderUI__SetLabelTerm(self_02,text,NULL);
      }
      else {
        if (self_02 == NULL) goto LAB_0763aafc;
        WSSliderUI__SetLabel(self_02,text,NULL);
      }
      WSSliderUI__InitialSet(self_02,defaultValue,minValue,maxValue,NULL);
      WSSliderUI__AddOnValueChange(self_02,valueChangeCallback,NULL);
      lVar2 = _MI_List_ISelectableUI__Add__;
      self_03 = self->_spawnedElements;
      if (self_03 != NULL) {
        pAVar5 = self_03->_items;
        self_03->_version = self_03->_version + 1;
        if (pAVar5 != NULL) {
          uVar1 = self_03->_size;
          if (uVar1 < (uint)pAVar5->length) {
            self_03->_size = uVar1 + 1;
            pAVar5->items[(int)uVar1] = (VampireSurvivors_UI_ISelectableUI *)self_02;
          }
          else {
            List_object___AddWithResize
                      (self_03,self_02,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70))
            ;
          }
          return self_02;
        }
      }
    }
  }
LAB_0763aafc:
  throw_null();
}
//@@ 0763dac4 VampireSurvivors.UI.WSOptionsController$$AddSliderInteger
int WSOptionsController__AddSliderInteger
              (VampireSurvivors_UI_WSOptionsController *self,System_String *text,int defaultValue,
              void *valueChangeCallback,bool textIsLocalizationTerm,int minValue,int maxValue,
              void *a7)
{
  uint uVar1;
  long lVar2;
  int iVar3;
  Wilson_UI_WSLayoutGroupController *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_GameObject *item2;
  UnityEngine_GameObject *pUVar4;
  VampireSurvivors_WSSliderUI *self_02;
  List_VampireSurvivors_UI_ISelectableUI *self_03;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  Array_VampireSurvivors_UI_ISelectableUI *pAVar5;
  undefined8 uStack_60;
  undefined8 uStack_58;
  if ((((self->_LayoutGroupControllers != NULL) &&
       (self_00 = UIGroup_object___GetActiveItem
                            (self->_LayoutGroupControllers,
                             _MI_UIGroup_WSLayoutGroupController__GetActiveItem__),
       self_00 != NULL)) &&
      (self_00->_contentLayoutGroup != NULL)) &&
     (self_01 = Component__GetComponent_object_
                          ((UnityEngine_Component *)self_00->_contentLayoutGroup,
                           _MI_GetComponent_RectTransform___),
     self_01 != NULL)) {
    iVar3 = Transform__get_childCount(self_01,NULL);
    if (iVar3 < 1) {
      item2 = NULL;
      a1 = extraout_x1;
    }
    else {
      item2 = WSLayoutGroupController__CreateContentItem(self_00,self->_DividerPrefab,NULL);
      a1 = extraout_x1_00;
    }
    pUVar4 = WSOptionsController__get_PlatformSliderPrefab(self,a1);
    pUVar4 = WSLayoutGroupController__CreateContentItem(self_00,pUVar4,NULL);
    if (pUVar4 != NULL) {
      self_02 = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_WSSliderUI___);
      if (textIsLocalizationTerm) {
        if (self_02 == NULL) goto LAB_0763dce4;
        WSSliderUI__SetLabelTerm(self_02,text,NULL);
      }
      else {
        if (self_02 == NULL) goto LAB_0763dce4;
        WSSliderUI__SetLabel(self_02,text,NULL);
      }
      WSSliderUI__InitialSet(self_02,defaultValue,minValue,maxValue,NULL);
      WSSliderUI__AddOnValueChange(self_02,valueChangeCallback,NULL);
      lVar2 = _MI_List_ISelectableUI__Add__;
      self_03 = self->_spawnedElements;
      if (self_03 != NULL) {
        pAVar5 = self_03->_items;
        self_03->_version = self_03->_version + 1;
        if (pAVar5 != NULL) {
          uVar1 = self_03->_size;
          if (uVar1 < (uint)pAVar5->length) {
            self_03->_size = uVar1 + 1;
            pAVar5->items[(int)uVar1] = (VampireSurvivors_UI_ISelectableUI *)self_02;
          }
          else {
            List_object___AddWithResize
                      (self_03,self_02,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70))
            ;
          }
          uStack_60 = 0;
          uStack_58 = 0;
          ValueTuple_object__object____ctor
                    ((int)&uStack_60,self_02,item2,_MI_ValueTuple_WSSliderUI__GameObject___ctor__);
          return (int)uStack_60;
        }
      }
    }
  }
LAB_0763dce4:
  throw_null();
}
//@@ 0763bf28 VampireSurvivors.UI.WSOptionsController$$AddDropDown
int WSOptionsController__AddDropDown
              (VampireSurvivors_UI_WSOptionsController *self,System_String *text,void *options,
              int selectedIndex,void *callbackWithNewSelectedIndex,int howManyOptionsToShowAtOnce,
              bool textIsLocalizationTerm,bool optionsAreLocalizationTerm,void *a8)
{
  uint uVar1;
  long lVar2;
  int iVar3;
  Wilson_UI_WSLayoutGroupController *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_GameObject *item2;
  UnityEngine_GameObject *pUVar4;
  VampireSurvivors_UI_WSOptionsController *self_02;
  VampireSurvivors_UI_WSOptionsController *self_03;
  System_String *pSVar5;
  List_VampireSurvivors_UI_ISelectableUI *self_04;
  void *extraout_x1;
  void *extraout_x1_00;
  void *pvVar6;
  Array_VampireSurvivors_UI_ISelectableUI *pAVar7;
  undefined8 uStack_70;
  undefined8 uStack_68;
  if ((((self->_LayoutGroupControllers == NULL) ||
       (self_00 = UIGroup_object___GetActiveItem
                            (self->_LayoutGroupControllers,
                             _MI_UIGroup_WSLayoutGroupController__GetActiveItem__),
       self_00 == NULL)) ||
      (self_00->_contentLayoutGroup == NULL)) ||
     (self_01 = Component__GetComponent_object_
                          ((UnityEngine_Component *)self_00->_contentLayoutGroup,
                           _MI_GetComponent_RectTransform___),
     self_01 == NULL)) goto LAB_0763c23c;
  iVar3 = Transform__get_childCount(self_01,NULL);
  if (iVar3 < 1) {
    item2 = NULL;
    pvVar6 = extraout_x1;
  }
  else {
    item2 = WSLayoutGroupController__CreateContentItem(self_00,self->_DividerPrefab,NULL);
    pvVar6 = extraout_x1_00;
  }
  pUVar4 = WSOptionsController__get_PlatformDropdownPrefab(self,pvVar6);
  pvVar6 = NULL;
  pUVar4 = WSLayoutGroupController__CreateContentItem(self_00,pUVar4,NULL);
  if (pUVar4 == NULL) goto LAB_0763c23c;
  self_02 = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_CustomDropDown___);
  if (textIsLocalizationTerm) {
    if (self_02 == NULL) goto LAB_0763c23c;
    CustomDropDown__SetLabelTextTerm((VampireSurvivors_UI_CustomDropDown *)self_02,text,NULL)
    ;
    if (!optionsAreLocalizationTerm) goto LAB_0763c0a4;
LAB_0763c0dc:
    if (options == NULL) goto LAB_0763c23c;
    if (0 < *(int *)((long)options + 0x18)) {
      iVar3 = 0;
      do {
        pvVar6 = _MI_List_string__get_Item__;
        self_03 = List_object___get_Item(options,iVar3,_MI_List_string__get_Item__);
        pSVar5 = WSOptionsController__Translate(self_03,(System_String *)self_03,pvVar6);
        List_object___set_Item(options,iVar3,pSVar5,_MI_List_string__set_Item__);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)((long)options + 0x18));
    }
    pvVar6 = Enumerable__ToList_object_(options,_MI_ToList_object___);
    if (self_02 == NULL) goto LAB_0763c23c;
  }
  else {
    pSVar5 = WSOptionsController__Translate(self_02,text,pvVar6);
    if (self_02 == NULL) goto LAB_0763c23c;
    CustomDropDown__SetLabelText((VampireSurvivors_UI_CustomDropDown *)self_02,pSVar5,NULL);
    if (optionsAreLocalizationTerm) goto LAB_0763c0dc;
LAB_0763c0a4:
    pvVar6 = Enumerable__ToList_object_(options,_MI_ToList_object___);
  }
  CustomDropDown__InitialSet
            ((VampireSurvivors_UI_CustomDropDown *)self_02,_STR___,pvVar6,selectedIndex,
             callbackWithNewSelectedIndex,NULL);
  CustomDropDown__SetItemsToShow
            ((VampireSurvivors_UI_CustomDropDown *)self_02,howManyOptionsToShowAtOnce,false,
             NULL);
  lVar2 = _MI_List_ISelectableUI__Add__;
  self_04 = self->_spawnedElements;
  if (self_04 != NULL) {
    pAVar7 = self_04->_items;
    self_04->_version = self_04->_version + 1;
    if (pAVar7 != NULL) {
      uVar1 = self_04->_size;
      if (uVar1 < (uint)pAVar7->length) {
        self_04->_size = uVar1 + 1;
        pAVar7->items[(int)uVar1] = (VampireSurvivors_UI_ISelectableUI *)self_02;
      }
      else {
        List_object___AddWithResize
                  (self_04,self_02,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      uStack_70 = 0;
      uStack_68 = 0;
      ValueTuple_object__object____ctor
                ((int)&uStack_70,self_02,item2,_MI_ValueTuple_CustomDropDown__GameObject___ctor__);
      return (int)uStack_70;
    }
  }
LAB_0763c23c:
  throw_null();
}
//@@ 0763d5f8 VampireSurvivors.UI.WSOptionsController$$RegenerateDropdownOptions
void WSOptionsController__RegenerateDropdownOptions
               (VampireSurvivors_UI_WSOptionsController *self,
               VampireSurvivors_UI_CustomDropDown *customDropDown,void *options,int selectedIndex,
               bool textIsLocalizationTerm,void *a5)
{
  bool bVar1;
  VampireSurvivors_UI_WSOptionsController *self_00;
  System_String *value;
  void *pvVar2;
  int index;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)customDropDown,NULL,
                              NULL);
  if (bVar1) {
    return;
  }
  if (textIsLocalizationTerm) {
    if (options == NULL) goto LAB_0763d748;
    if (0 < *(int *)((long)options + 0x18)) {
      index = 0;
      do {
        pvVar2 = _MI_List_string__get_Item__;
        self_00 = List_object___get_Item(options,index,_MI_List_string__get_Item__);
        value = WSOptionsController__Translate(self_00,(System_String *)self_00,pvVar2);
        List_object___set_Item(options,index,value,_MI_List_string__set_Item__);
        index = index + 1;
      } while (index < *(int *)((long)options + 0x18));
    }
  }
  pvVar2 = Enumerable__ToList_object_(options,_MI_ToList_object___);
  if (customDropDown != NULL) {
    CustomDropDown__RegenerateOptions(customDropDown,pvVar2,selectedIndex,NULL);
    return;
  }
LAB_0763d748:
  throw_null();
}
//@@ 0763ba58 VampireSurvivors.UI.WSOptionsController$$AddColourDropDown
void WSOptionsController__AddColourDropDown
               (VampireSurvivors_UI_WSOptionsController *self,System_String *text,void *options,
               int selectedIndex,void *callbackWithNewSelectedIndex,int howManyOptionsToShowAtOnce,
               bool textIsLocalizationTerm,void *a7)
{
  uint uVar1;
  long lVar2;
  int iVar3;
  Wilson_UI_WSLayoutGroupController *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_GameObject *pUVar4;
  VampireSurvivors_UI_WSOptionsController *self_02;
  void *item;
  List_VampireSurvivors_UI_ISelectableUI *self_03;
  void *extraout_x1;
  void *extraout_x1_00;
  void *pvVar5;
  long lVar6;
  Array_VampireSurvivors_UI_ISelectableUI *pAVar7;
  UnityEngine_Color UVar8;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  if ((((self->_LayoutGroupControllers != NULL) &&
       (self_00 = UIGroup_object___GetActiveItem
                            (self->_LayoutGroupControllers,
                             _MI_UIGroup_WSLayoutGroupController__GetActiveItem__),
       self_00 != NULL)) &&
      (self_00->_contentLayoutGroup != NULL)) &&
     (self_01 = Component__GetComponent_object_
                          ((UnityEngine_Component *)self_00->_contentLayoutGroup,
                           _MI_GetComponent_RectTransform___),
     self_01 != NULL)) {
    iVar3 = Transform__get_childCount(self_01,NULL);
    pvVar5 = extraout_x1;
    if (0 < iVar3) {
      WSLayoutGroupController__CreateContentItem(self_00,self->_DividerPrefab,NULL);
      pvVar5 = extraout_x1_00;
    }
    pUVar4 = WSOptionsController__get_PlatformDropdownImagesPrefab(self,pvVar5);
    pvVar5 = NULL;
    pUVar4 = WSLayoutGroupController__CreateContentItem(self_00,pUVar4,NULL);
    if (pUVar4 != NULL) {
      self_02 = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_CustomDropDown___);
      if (textIsLocalizationTerm) {
        text = WSOptionsController__Translate(self_02,text,pvVar5);
      }
      pvVar5 = (void *)object_new(_List_object__TypeInfo);
      List_object____ctor(pvVar5,_MI_List_object___ctor__);
      if (options != NULL) {
        if (0 < *(int *)((long)options + 0x18)) {
          iVar3 = 0;
          do {
            UVar8 = List_Color___get_Item(options,iVar3,_MI_List_Color__get_Item__);
            fStack_64 = UVar8.a;
            fStack_68 = UVar8.b;
            fStack_6c = UVar8.g;
            fStack_70 = UVar8.r;
            item = (void *)func_0x0368822c(_Color_TypeInfo,&fStack_70);
            lVar2 = _MI_List_object__Add__;
            if (pvVar5 == NULL) goto LAB_0763bd5c;
            lVar6 = *(long *)((long)pvVar5 + 0x10);
            *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
            if (lVar6 == 0) goto LAB_0763bd5c;
            uVar1 = *(uint *)((long)pvVar5 + 0x18);
            if (uVar1 < *(uint *)(lVar6 + 0x18)) {
              *(uint *)((long)pvVar5 + 0x18) = uVar1 + 1;
              *(void **)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = item;
            }
            else {
              List_object___AddWithResize
                        (pvVar5,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)((long)options + 0x18));
        }
        if (self_02 != NULL) {
          CustomDropDown__InitialSet
                    ((VampireSurvivors_UI_CustomDropDown *)self_02,text,pvVar5,selectedIndex,
                     callbackWithNewSelectedIndex,NULL);
          CustomDropDown__SetItemsToShow
                    ((VampireSurvivors_UI_CustomDropDown *)self_02,howManyOptionsToShowAtOnce,false,
                     NULL);
          lVar2 = _MI_List_ISelectableUI__Add__;
          self_03 = self->_spawnedElements;
          if (self_03 != NULL) {
            pAVar7 = self_03->_items;
            self_03->_version = self_03->_version + 1;
            if (pAVar7 != NULL) {
              uVar1 = self_03->_size;
              if (uVar1 < (uint)pAVar7->length) {
                self_03->_size = uVar1 + 1;
                pAVar7->items[(int)uVar1] = (VampireSurvivors_UI_ISelectableUI *)self_02;
              }
              else {
                List_object___AddWithResize
                          (self_03,self_02,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_0763bd5c:
  throw_null();
}
//@@ 0763a1f0 VampireSurvivors.UI.WSOptionsController$$AddTickBox
VampireSurvivors_UI_TickBoxUI *
WSOptionsController__AddTickBox
          (VampireSurvivors_UI_WSOptionsController *self,System_String *text,bool defaultValue,
          void *valueChangeCallback,bool textIsLocalizationTerm,void *a5)
{
  uint uVar1;
  long lVar2;
  int iVar3;
  Wilson_UI_WSLayoutGroupController *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_GameObject *pUVar4;
  VampireSurvivors_UI_TickBoxUI *self_02;
  I2_Loc_Localize *self_03;
  long *plVar5;
  List_VampireSurvivors_UI_ISelectableUI *self_04;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  Array_VampireSurvivors_UI_ISelectableUI *pAVar6;
  if ((((self->_LayoutGroupControllers != NULL) &&
       (self_00 = UIGroup_object___GetActiveItem
                            (self->_LayoutGroupControllers,
                             _MI_UIGroup_WSLayoutGroupController__GetActiveItem__),
       self_00 != NULL)) &&
      (self_00->_contentLayoutGroup != NULL)) &&
     (self_01 = Component__GetComponent_object_
                          ((UnityEngine_Component *)self_00->_contentLayoutGroup,
                           _MI_GetComponent_RectTransform___),
     self_01 != NULL)) {
    iVar3 = Transform__get_childCount(self_01,NULL);
    a1 = extraout_x1;
    if (0 < iVar3) {
      WSLayoutGroupController__CreateContentItem(self_00,self->_DividerPrefab,NULL);
      a1 = extraout_x1_00;
    }
    pUVar4 = WSOptionsController__get_PlatformTickboxPrefab(self,a1);
    pUVar4 = WSLayoutGroupController__CreateContentItem(self_00,pUVar4,NULL);
    if (pUVar4 != NULL) {
      self_02 = GameObject__GetComponentInChildren_object_
                          (pUVar4,_MI_GetComponentInChildren_TickBoxUI___);
      if (textIsLocalizationTerm) {
        self_03 = GameObject__GetComponentInChildren_object_
                            (pUVar4,_MI_GetComponentInChildren_Localize___);
        if (self_03 == NULL) goto LAB_0763a400;
        Localize__set_Term(self_03,text,NULL);
      }
      else {
        plVar5 = GameObject__GetComponentInChildren_object_
                           (pUVar4,_MI_GetComponentInChildren_TextMeshProUGUI___);
        if (plVar5 == NULL) goto LAB_0763a400;
        (**(code **)(*plVar5 + 0x558))(plVar5,text,*(undefined8 *)(*plVar5 + 0x560));
      }
      if (self_02 != NULL) {
        TickBoxUI__InitialSet(self_02,defaultValue,NULL);
        TickBoxUI__AddOnToggle(self_02,valueChangeCallback,NULL);
        lVar2 = _MI_List_ISelectableUI__Add__;
        self_04 = self->_spawnedElements;
        if (self_04 != NULL) {
          pAVar6 = self_04->_items;
          self_04->_version = self_04->_version + 1;
          if (pAVar6 != NULL) {
            uVar1 = self_04->_size;
            if (uVar1 < (uint)pAVar6->length) {
              self_04->_size = uVar1 + 1;
              pAVar6->items[(int)uVar1] = (VampireSurvivors_UI_ISelectableUI *)self_02;
            }
            else {
              List_object___AddWithResize
                        (self_04,self_02,
                         *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            }
            return self_02;
          }
        }
      }
    }
  }
LAB_0763a400:
  throw_null();
}
//@@ 0763b6a4 VampireSurvivors.UI.WSOptionsController$$AddLabeledButton
VampireSurvivors_UI_LabeledButtonUI *
WSOptionsController__AddLabeledButton
          (VampireSurvivors_UI_WSOptionsController *self,System_String *labelText,
          System_String *buttonText,System_Action *callback,bool textIsLocalizationTerm,void *a5)
{
  uint uVar1;
  long lVar2;
  int iVar3;
  Wilson_UI_WSLayoutGroupController *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_GameObject *pUVar4;
  VampireSurvivors_UI_WSOptionsController *self_02;
  List_VampireSurvivors_UI_ISelectableUI *self_03;
  void *extraout_x1;
  void *extraout_x1_00;
  void *pvVar5;
  Array_VampireSurvivors_UI_ISelectableUI *pAVar6;
  if ((((self->_LayoutGroupControllers != NULL) &&
       (self_00 = UIGroup_object___GetActiveItem
                            (self->_LayoutGroupControllers,
                             _MI_UIGroup_WSLayoutGroupController__GetActiveItem__),
       self_00 != NULL)) &&
      (self_00->_contentLayoutGroup != NULL)) &&
     (self_01 = Component__GetComponent_object_
                          ((UnityEngine_Component *)self_00->_contentLayoutGroup,
                           _MI_GetComponent_RectTransform___),
     self_01 != NULL)) {
    iVar3 = Transform__get_childCount(self_01,NULL);
    pvVar5 = extraout_x1;
    if (0 < iVar3) {
      WSLayoutGroupController__CreateContentItem(self_00,self->_DividerPrefab,NULL);
      pvVar5 = extraout_x1_00;
    }
    pUVar4 = WSOptionsController__get_PlatformButtonPrefab(self,pvVar5);
    pvVar5 = NULL;
    pUVar4 = WSLayoutGroupController__CreateContentItem(self_00,pUVar4,NULL);
    if (pUVar4 != NULL) {
      self_02 = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_LabeledButtonUI___);
      if (textIsLocalizationTerm) {
        labelText = WSOptionsController__Translate(self_02,labelText,pvVar5);
        buttonText = WSOptionsController__Translate
                               ((VampireSurvivors_UI_WSOptionsController *)labelText,buttonText,
                                pvVar5);
      }
      if (self_02 != NULL) {
        LabeledButtonUI__SetLabel
                  ((VampireSurvivors_UI_LabeledButtonUI *)self_02,labelText,NULL);
        LabeledButtonUI__SetButtonLabel
                  ((VampireSurvivors_UI_LabeledButtonUI *)self_02,buttonText,NULL);
        LabeledButtonUI__SetButtonCallback
                  ((VampireSurvivors_UI_LabeledButtonUI *)self_02,callback,NULL);
        lVar2 = _MI_List_ISelectableUI__Add__;
        self_03 = self->_spawnedElements;
        if (self_03 != NULL) {
          pAVar6 = self_03->_items;
          self_03->_version = self_03->_version + 1;
          if (pAVar6 != NULL) {
            uVar1 = self_03->_size;
            if (uVar1 < (uint)pAVar6->length) {
              self_03->_size = uVar1 + 1;
              pAVar6->items[(int)uVar1] = (VampireSurvivors_UI_ISelectableUI *)self_02;
            }
            else {
              List_object___AddWithResize
                        (self_03,self_02,
                         *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            }
            return (VampireSurvivors_UI_LabeledButtonUI *)self_02;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0763e0cc VampireSurvivors.UI.WSOptionsController$$AddLabel
void WSOptionsController__AddLabel
               (VampireSurvivors_UI_WSOptionsController *self,System_String *labelText,void *a2)
{
  uint uVar1;
  long lVar2;
  Wilson_UI_WSLayoutGroupController *self_00;
  UnityEngine_GameObject *pUVar3;
  VampireSurvivors_UI_LabelUI *self_01;
  void *a1;
  List_VampireSurvivors_UI_IUIObject *self_02;
  Array_VampireSurvivors_UI_IUIObject *pAVar4;
  if (((self->_LayoutGroupControllers != NULL) &&
      (self_00 = UIGroup_object___GetActiveItem
                           (self->_LayoutGroupControllers,
                            _MI_UIGroup_WSLayoutGroupController__GetActiveItem__),
      self_00 != NULL)) &&
     (self_00->_contentLayoutGroup != NULL)) {
    Component__GetComponent_object_
              ((UnityEngine_Component *)self_00->_contentLayoutGroup,
               _MI_GetComponent_RectTransform___);
    pUVar3 = WSOptionsController__get_PlatformLabelPrefab(self,a1);
    pUVar3 = WSLayoutGroupController__CreateContentItem(self_00,pUVar3,NULL);
    if ((pUVar3 != NULL) &&
       (self_01 = GameObject__GetComponent_object_(pUVar3,_MI_GetComponent_LabelUI___),
       self_01 != NULL)) {
      LabelUI__SetLabel(self_01,labelText,NULL);
      lVar2 = _MI_List_IUIObject__Add__;
      self_02 = self->_spawnedUnselectables;
      if (self_02 != NULL) {
        pAVar4 = self_02->_items;
        self_02->_version = self_02->_version + 1;
        if (pAVar4 != NULL) {
          uVar1 = self_02->_size;
          if (uVar1 < (uint)pAVar4->length) {
            pAVar4->items[(int)uVar1] = (VampireSurvivors_UI_IUIObject *)self_01;
            self_02->_size = uVar1 + 1;
            return;
          }
          List_object___AddWithResize
                    (self_02,self_01,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0763b9d8 VampireSurvivors.UI.WSOptionsController$$Translate
System_String *
WSOptionsController__Translate
          (VampireSurvivors_UI_WSOptionsController *self,System_String *term,void *a2)
{
  System_String *pSVar1;
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
  }
  pSVar1 = LocalizationManager__GetTranslation
                     (term,true,0,true,false,NULL,NULL,true
                      ,NULL);
  return pSVar1;
}
//@@ 0763e214 VampireSurvivors.UI.WSOptionsController$$SetOrientation
void WSOptionsController__SetOrientation
               (VampireSurvivors_UI_WSOptionsController *self,int index,void *a2)
{
  if ((uint)index < 4) {
    self->_currentScreenOrientation = index + 1;
  }
  return;
}
//@@ 0763e228 VampireSurvivors.UI.WSOptionsController$$ApplySelectedOrientation
void WSOptionsController__ApplySelectedOrientation
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  bool bVar1;
  int iVar2;
  undefined1 auStack_14 [4];
  auStack_14[0] = 0;
  iVar2 = Screen__get_orientation(NULL);
  if (iVar2 != self->_currentScreenOrientation) {
    PlayerPrefs__SetInt(_STR__VS_SavedOrientation_,self->_currentScreenOrientation,NULL);
    PlayerPrefs__Save(NULL);
    Screen__set_orientation(self->_currentScreenOrientation,NULL);
    if ((self->_multiplayer != NULL) &&
       (bVar1 = MultiplayerManager__get_IsMultiplayer(self->_multiplayer,NULL), bVar1)) {
      if (self->_multiplayer == NULL) {
LAB_0763e2ec:
        throw_null();
      }
      MultiplayerManager__ClearAllExtraPlayers(self->_multiplayer,NULL);
      if (self->_multiplayer == NULL)
      goto LAB_0763e2ec;
      MultiplayerManager__ResetMultiplayerSelections(self->_multiplayer,NULL);
    }
    iVar2 = VSUtils__RestartAppWithFrameDelay(NULL);
    auStack_14[0] = (undefined1)iVar2;
    UniTaskVoid__Forget((int)auStack_14,NULL);
  }
  return;
}
//@@ 0763e2f0 VampireSurvivors.UI.WSOptionsController$$SetMusic
void WSOptionsController__SetMusic(VampireSurvivors_UI_WSOptionsController *self,float f,void *a2)
{
  void *extraout_x1;
  void *in_x2;
  if ((bRam000000000864f862 & 1) == 0) {
    f = (float)init_metadata(&MI_Fire_UISignals_SetMusicVolumeSignal___);
    bRam000000000864f862 = 1;
    a2 = extraout_x1;
  }
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_SetMusicVolumeSignal_
              (self->_signalBus,(int)_MI_Fire_UISignals_SetMusicVolumeSignal___,in_x2);
    return;
  }
  throw_null(f,0,a2);
}
//@@ 0763e350 VampireSurvivors.UI.WSOptionsController$$SetSounds
void WSOptionsController__SetSounds(VampireSurvivors_UI_WSOptionsController *self,float f,void *a2)
{
  void *extraout_x1;
  void *in_x2;
  if ((bRam000000000864f863 & 1) == 0) {
    f = (float)init_metadata(&MI_Fire_UISignals_SetSFXVolumeSignal___);
    bRam000000000864f863 = 1;
    a2 = extraout_x1;
  }
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_SetSFXVolumeSignal_
              (self->_signalBus,(int)_MI_Fire_UISignals_SetSFXVolumeSignal___,in_x2);
    return;
  }
  throw_null(f,0,a2);
}
//@@ 0763e3b0 VampireSurvivors.UI.WSOptionsController$$SetJoystickStyle
void WSOptionsController__SetJoystickStyle
               (VampireSurvivors_UI_WSOptionsController *self,int i,void *a2)
{
  PlayerOptionsData *pVVar1;
  Zenject_SignalBus *self_00;
  if (self->_playerOptions != NULL) {
    self_00 = self->_signalBus;
    pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL);
    if ((pVVar1 != NULL) &&
       (self_00 != NULL)) {
      SignalBus__Fire_UISignals_SetVisibleJoysticksSignal_
                (self_00,(uint)pVVar1->JoystickVisible,
                 _MI_Fire_UISignals_SetVisibleJoysticksSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 0763e428 VampireSurvivors.UI.WSOptionsController$$SetKeyboardType
void WSOptionsController__SetKeyboardType
               (VampireSurvivors_UI_WSOptionsController *self,int i,void *a2)
{
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_SetKeyboardTypeSignal_
              (self->_signalBus,i,_MI_Fire_UISignals_SetKeyboardTypeSignal___);
    return;
  }
  throw_null();
}
//@@ 0763e480 VampireSurvivors.UI.WSOptionsController$$SetMusicStyle
void WSOptionsController__SetMusicStyle
               (VampireSurvivors_UI_WSOptionsController *self,int i,void *a2)
{
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar1;
  bool bVar2;
  self_00 = self->_playerOptions;
  if (i == 0) {
    if ((self_00 == NULL) ||
       (pVVar1 = PlayerOptions__get_Config(self_00,NULL),
       pVVar1 == NULL)) goto LAB_0763e4c4;
    bVar2 = true;
  }
  else {
    if ((self_00 == NULL) ||
       (pVVar1 = PlayerOptions__get_Config(self_00,NULL),
       pVVar1 == NULL)) {
LAB_0763e4c4:
      throw_null();
    }
    bVar2 = false;
  }
  pVVar1->ClassicMusic = bVar2;
  return;
}
//@@ 0763e4c8 VampireSurvivors.UI.WSOptionsController$$SetClassicMusic
void WSOptionsController__SetClassicMusic(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    pVVar1->ClassicMusic = true;
    return;
  }
  throw_null();
}
//@@ 0763e4f4 VampireSurvivors.UI.WSOptionsController$$SetBlastProcessedMusic
void WSOptionsController__SetBlastProcessedMusic
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    pVVar1->ClassicMusic = false;
    return;
  }
  throw_null();
}
//@@ 0763e51c VampireSurvivors.UI.WSOptionsController$$SetEnlargeUI
void WSOptionsController__SetEnlargeUI
               (VampireSurvivors_UI_WSOptionsController *self,bool b,void *a2)
{
  PlayerOptionsData *pVVar1;
  PlayerOptions *self_00;
  int iVar2;
  iVar2 = 1;
  if (!b) {
    iVar2 = 2;
  }
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    self_00 = self->_playerOptions;
    pVVar1->UIScalingBehaviour = iVar2;
    if ((self_00 != NULL) &&
       (self_00->_mainGameConfig != NULL)) {
      self_00->_mainGameConfig->UIScalingBehaviour = iVar2;
      PlayerOptions__ApplyLoadedUIScalingOption(self_00,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0763e578 VampireSurvivors.UI.WSOptionsController$$FlashingVFX
void WSOptionsController__FlashingVFX(VampireSurvivors_UI_WSOptionsController *self,bool b,void *a2)
{
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_SetFlashingVFXSignal_
              (self->_signalBus,~(uint)b & 1,_MI_Fire_UISignals_SetFlashingVFXSignal___);
    return;
  }
  throw_null();
}
//@@ 0763e5d4 VampireSurvivors.UI.WSOptionsController$$DisableBlood
void WSOptionsController__DisableBlood
               (VampireSurvivors_UI_WSOptionsController *self,bool b,void *a2)
{
  PlayerOptionsData *pVVar1;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    pVVar1->DisableBlood = b;
    return;
  }
  throw_null();
}
//@@ 0763e604 VampireSurvivors.UI.WSOptionsController$$ScreenShake
void WSOptionsController__ScreenShake
               (VampireSurvivors_UI_WSOptionsController *self,bool value,void *a2)
{
  PlayerOptionsData *pVVar1;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    pVVar1->ScreenShakeEnabled = (bool)((value ^ 0xffU) & 1);
    return;
  }
  throw_null();
}
//@@ 0763e638 VampireSurvivors.UI.WSOptionsController$$PixelFont
void WSOptionsController__PixelFont
               (VampireSurvivors_UI_WSOptionsController *self,bool value,void *a2)
{
  PlayerOptionsData *pVVar1;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    pVVar1->PixelFont = value;
    if (value) {
      if (*(int *)&PixelFontManager_TypeInfo->field_0xe4 == 0) {
      }
      PixelFontManager__TurnOn(NULL);
    }
    else {
      if (*(int *)&PixelFontManager_TypeInfo->field_0xe4 == 0) {
      }
      PixelFontManager__TurnOff(NULL);
    }
    if (*(int *)&PixelFontManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam000000000864eba1 == '\0') {
      cRam000000000864eba1 = '\x01';
    }
    if (*(int *)&PixelFontManager_TypeInfo->field_0xe4 == 0) {
    }
    PixelFontManager_TypeInfo->statics->_dirty = true;
    return;
  }
  throw_null();
}
//@@ 0763e720 VampireSurvivors.UI.WSOptionsController$$DisplayDefangedEnemies
void WSOptionsController__DisplayDefangedEnemies
               (VampireSurvivors_UI_WSOptionsController *self,bool value,void *a2)
{
  PlayerOptionsData *pVVar1;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    pVVar1->DisplayDefangedEnemies = value;
    return;
  }
  throw_null();
}
//@@ 0763e750 VampireSurvivors.UI.WSOptionsController$$StageLighting
void WSOptionsController__StageLighting
               (VampireSurvivors_UI_WSOptionsController *self,bool value,void *a2)
{
  PlayerOptionsData *pVVar1;
  GameManager *self_00;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    pVVar1->StageLighting = value;
    self_00 = GM_TypeInfo->statics->Core;
    if (self_00 != NULL) {
      GameManager__SetSpecialStageLightingEnabled(self_00,value,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0763e7cc VampireSurvivors.UI.WSOptionsController$$VisibleJoystick
void WSOptionsController__VisibleJoystick
               (VampireSurvivors_UI_WSOptionsController *self,bool b,void *a2)
{
  PlayerOptionsData *pVVar1;
  Zenject_SignalBus *self_00;
  if (self->_playerOptions != NULL) {
    self_00 = self->_signalBus;
    pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL);
    if ((pVVar1 != NULL) &&
       (self_00 != NULL)) {
      SignalBus__Fire_UISignals_SetVisibleJoysticksSignal_
                (self_00,(uint)b,_MI_Fire_UISignals_SetVisibleJoysticksSignal___);
      if (self->_joystickTypesDropdown != NULL) {
        GameObject__SetActive(self->_joystickTypesDropdown,b,NULL);
      }
      if (self->_joystickTypesDivider != NULL) {
        GameObject__SetActive(self->_joystickTypesDivider,b,NULL);
        return;
      }
      return;
    }
  }
  throw_null();
}
//@@ 0763e878 VampireSurvivors.UI.WSOptionsController$$UseCustomHardwareCursor
void WSOptionsController__UseCustomHardwareCursor
               (VampireSurvivors_UI_WSOptionsController *self,bool b,void *a2)
{
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_UseCustomHardwareCursorSignal_
              (self->_signalBus,(uint)b,_MI_Fire_UISignals_UseCustomHardwareCursorSignal___);
    return;
  }
  throw_null();
}
//@@ 0763e8d0 VampireSurvivors.UI.WSOptionsController$$DamageNumbers
void WSOptionsController__DamageNumbers
               (VampireSurvivors_UI_WSOptionsController *self,bool b,void *a2)
{
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_SetDamageNumbersSignal_
              (self->_signalBus,(uint)b,_MI_Fire_UISignals_SetDamageNumbersSignal___);
    return;
  }
  throw_null();
}
//@@ 0763e928 VampireSurvivors.UI.WSOptionsController$$GrimdarkEffectToggle
void WSOptionsController__GrimdarkEffectToggle
               (VampireSurvivors_UI_WSOptionsController *self,bool b,void *a2)
{
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_SetGrimdarkEffectSignal_
              (self->_signalBus,(uint)b,_MI_Fire_UISignals_SetGrimdarkEffectSignal___);
    return;
  }
  throw_null();
}
//@@ 0763e980 VampireSurvivors.UI.WSOptionsController$$GlimmerCarousel
void WSOptionsController__GlimmerCarousel
               (VampireSurvivors_UI_WSOptionsController *self,bool b,void *a2)
{
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_SetGlimmerCarouselSignal_
              (self->_signalBus,(uint)b,_MI_Fire_UISignals_SetGlimmerCarouselSignal___);
    return;
  }
  throw_null();
}
//@@ 0763e9d8 VampireSurvivors.UI.WSOptionsController$$SetFullscreen
void WSOptionsController__SetFullscreen
               (VampireSurvivors_UI_WSOptionsController *self,bool b,void *a2)
{
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_SetFullscreenSignal_
              (self->_signalBus,(uint)b,_MI_Fire_UISignals_SetFullscreenSignal___);
    return;
  }
  throw_null();
}
//@@ 0763ea30 VampireSurvivors.UI.WSOptionsController$$ToggleMovingBackground
void WSOptionsController__ToggleMovingBackground
               (VampireSurvivors_UI_WSOptionsController *self,bool b,void *a2)
{
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_ToggleMovingBackgroundSignal_
              (self->_signalBus,(uint)b,_MI_Fire_UISignals_ToggleMovingBackgroundSignal___);
    return;
  }
  throw_null();
}
//@@ 0763ea88 VampireSurvivors.UI.WSOptionsController$$ToggleStageProgression
void WSOptionsController__ToggleStageProgression
               (VampireSurvivors_UI_WSOptionsController *self,bool b,void *a2)
{
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_ToggleStageProgressionSignal_
              (self->_signalBus,~(uint)b & 1,_MI_Fire_UISignals_ToggleStageProgressionSignal___);
    return;
  }
  throw_null();
}
//@@ 0763eae4 VampireSurvivors.UI.WSOptionsController$$ToggleControllerVibration
void WSOptionsController__ToggleControllerVibration
               (VampireSurvivors_UI_WSOptionsController *self,bool value,void *a2)
{
  PlayerOptionsData *pVVar1;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    pVVar1->ControllerVibrationEnabled = value;
    return;
  }
  throw_null();
}
//@@ 0763eb14 VampireSurvivors.UI.WSOptionsController$$ToggleAssignControllerToPlayer1
void WSOptionsController__ToggleAssignControllerToPlayer1
               (VampireSurvivors_UI_WSOptionsController *self,bool value,void *a2)
{
  PlayerOptionsData *pVVar1;
  MultiplayerManager *self_00;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    self_00 = self->_multiplayer;
    pVVar1->AssignControllerToPlayer1 = value;
    if (self_00 != NULL) {
      MultiplayerManager__SetControllerAssignedToPlayer1(self_00,value,NULL);
      if (self->_multiplayer != NULL) {
        self->_multiplayer->AllowP1Reassign = value;
        return;
      }
    }
  }
  throw_null();
}
//@@ 0763eb74 VampireSurvivors.UI.WSOptionsController$$ToggleShowPlayerIndicators
void WSOptionsController__ToggleShowPlayerIndicators
               (VampireSurvivors_UI_WSOptionsController *self,bool value,void *a2)
{
  System_String *pSVar1;
  PlayerOptionsData *pVVar2;
  pSVar1 = Boolean__ToString(true,NULL);
  pSVar1 = String__Concat(_STR__Setting_show_player_indicators____,pSVar1,NULL);
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(pSVar1,NULL);
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    pVVar2->ShowPlayerIndicators = value;
    return;
  }
  throw_null();
}
//@@ 0763ec50 VampireSurvivors.UI.WSOptionsController$$TogglePermanentCoopOutlines
void WSOptionsController__TogglePermanentCoopOutlines
               (VampireSurvivors_UI_WSOptionsController *self,bool value,void *a2)
{
  System_String *pSVar1;
  PlayerOptionsData *pVVar2;
  pSVar1 = Boolean__ToString(true,NULL);
  pSVar1 = String__Concat(_STR__Setting_permanent_coop_outlines____,pSVar1,NULL);
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(pSVar1,NULL);
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    pVVar2->PermanentCoopOutlines = value;
    return;
  }
  throw_null();
}
//@@ 0763ed2c VampireSurvivors.UI.WSOptionsController$$ToggleTintUISelection
void WSOptionsController__ToggleTintUISelection
               (VampireSurvivors_UI_WSOptionsController *self,bool value,void *a2)
{
  System_String *pSVar1;
  PlayerOptionsData *pVVar2;
  pSVar1 = Boolean__ToString(true,NULL);
  pSVar1 = String__Concat(_STR__Setting_TintUISelection____,pSVar1,NULL);
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(pSVar1,NULL);
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    pVVar2->TintUISelection = value;
    return;
  }
  throw_null();
}
//@@ 0763ee08 VampireSurvivors.UI.WSOptionsController$$SetPlayerColourIndex
void WSOptionsController__SetPlayerColourIndex
               (VampireSurvivors_UI_WSOptionsController *self,int playerIndex,int index,void *a3)
{
  uint uVar1;
  PlayerOptionsData *pVVar2;
  System_String *pSVar3;
  Array_uint *pAVar4;
  Array_uint *pAVar5;
  long lVar6;
  int iStack_28;
  uint uStack_24;
  iStack_28 = index;
  uStack_24 = playerIndex;
  if (playerIndex < 0) {
LAB_0763ee9c:
    pSVar3 = Int32__ToString((int)&uStack_24,NULL);
    pSVar3 = String__Concat(_STR__Colour_dropdown_player_index_out_of_ran,pSVar3,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(pSVar3,NULL);
  }
  else {
    if (((self->_playerOptions == NULL) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL)) ||
       (pVVar2->PlayerColours == NULL)) goto LAB_0763efec;
    if (pVVar2->PlayerColours->length <= playerIndex) goto LAB_0763ee9c;
  }
  if (index < 0) {
LAB_0763ef90:
    pSVar3 = Int32__ToString((int)&iStack_28,NULL);
    pSVar3 = String__Concat(_STR__Colour_dropdown_index_out_of_range___,pSVar3,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(pSVar3,NULL);
    return;
  }
  if (*(int *)&WSOptionsController_TypeInfo->field_0xe4 == 0) {
  }
  pAVar4 = WSOptionsController_TypeInfo->statics->optionColours;
  if (pAVar4 != NULL) {
    if (pAVar4->length <= index) goto LAB_0763ef90;
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL), uVar1 = uStack_24,
       pVVar2 != NULL)) {
      lVar6 = (long)(int)uStack_24;
      pAVar4 = pVVar2->PlayerColours;
      if (*(int *)&WSOptionsController_TypeInfo->field_0xe4 == 0) {
      }
      pAVar5 = WSOptionsController_TypeInfo->statics->optionColours;
      if (pAVar5 != NULL) {
        if ((uint)index < (uint)pAVar5->length) {
          if (pAVar4 == NULL) goto LAB_0763efec;
          if (uVar1 < (uint)pAVar4->length) {
            pAVar4->items[lVar6] = pAVar5->items[(uint)index];
            return;
          }
        }
        throw_range();
      }
    }
  }
LAB_0763efec:
  throw_null();
}
//@@ 0763eff4 VampireSurvivors.UI.WSOptionsController$$SetCoopChestMode
void WSOptionsController__SetCoopChestMode
               (VampireSurvivors_UI_WSOptionsController *self,bool value,void *a2)
{
  PlayerOptionsData *pVVar1;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    pVVar1->SequentialChestMode = value;
    return;
  }
  throw_null();
}
//@@ 0763f024 VampireSurvivors.UI.WSOptionsController$$ToggleHideDebugUI
void WSOptionsController__ToggleHideDebugUI
               (VampireSurvivors_UI_WSOptionsController *self,bool value,void *a2)
{
  PlayerOptionsData *pVVar1;
  Zenject_SignalBus *self_00;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    self_00 = self->_signalBus;
    pVVar1->HideDebugUI = value;
    if (self_00 != NULL) {
      SignalBus__Fire_UISignals_ToggleHideDebugUISignal_
                (self_00,(uint)value,_MI_Fire_UISignals_ToggleHideDebugUISignal___);
      return;
    }
  }
  throw_null();
}
//@@ 0763f09c VampireSurvivors.UI.WSOptionsController$$ToggleHideGameUI
void WSOptionsController__ToggleHideGameUI
               (VampireSurvivors_UI_WSOptionsController *self,bool value,void *a2)
{
  PlayerOptionsData *pVVar1;
  Zenject_SignalBus *self_00;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    self_00 = self->_signalBus;
    pVVar1->HideGameUI = value;
    if (self_00 != NULL) {
      SignalBus__Fire_UISignals_ToggleHideGameUISignal_
                (self_00,(uint)value,_MI_Fire_UISignals_ToggleHideGameUISignal___);
      return;
    }
  }
  throw_null();
}
//@@ 0763f114 VampireSurvivors.UI.WSOptionsController$$ViewPrivacyPolicy
void WSOptionsController__ViewPrivacyPolicy(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864f877 & 1) == 0) {
    bRam000000000864f877 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Application_TypeInfo->field_0xe4 == 0) {
  }
  Application__OpenURL(_STR__https___aurochdigital_com_privacy_,NULL);
  return;
}
//@@ 0763f17c VampireSurvivors.UI.WSOptionsController$$ViewFAQ
void WSOptionsController__ViewFAQ(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864f878 & 1) == 0) {
    bRam000000000864f878 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Application_TypeInfo->field_0xe4 == 0) {
  }
  Application__OpenURL(_STR__https___aurochdigital_com_warhammer_sur,NULL);
  return;
}
//@@ 0763f1e4 VampireSurvivors.UI.WSOptionsController$$OpenLanguagesPage
void WSOptionsController__OpenLanguagesPage(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000864f879 & 1) == 0) {
    bRam000000000864f879 = 1;
    a1 = extraout_x1;
  }
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_OpenLanguagePageSignal_
              (self->_signalBus,_MI_Fire_UISignals_OpenLanguagePageSignal___);
    return;
  }
  throw_null(0,a1);
}
//@@ 0763f234 VampireSurvivors.UI.WSOptionsController$$SetResolution
void WSOptionsController__SetResolution
               (VampireSurvivors_UI_WSOptionsController *self,int i,void *a2)
{
  void *a1;
  System_String *pSVar1;
  void *a1_00;
  UnityEngine_Resolution value;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  if (self->_resolutions != NULL) {
    value = List_Resolution___get_Item(self->_resolutions,i,_MI_List_Resolution__get_Item__);
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    Nullable_Resolution____ctor((Nullable_int)&uStack_78,value,_MI_Nullable_Resolution___ctor__);
    a1 = _MI_Nullable_Resolution__ToString__;
    *(undefined8 *)((long)&(self->_selectedResolution).value.m_Height + 3) = uStack_70;
    *(undefined8 *)&self->_selectedResolution = uStack_78;
    *(undefined4 *)((long)&(self->_selectedResolution).value.m_RefreshRate.denominator + 3) =
         uStack_68;
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    uStack_50 = uStack_68;
    pSVar1 = Nullable_Resolution___ToString((Nullable_int)&uStack_60,a1);
    pSVar1 = String__Concat(_STR__Selected_resolution____,pSVar1,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__Log(pSVar1,NULL);
    WSOptionsController__HandleRefreshRateDropdown(self,a1_00);
    return;
  }
  throw_null();
}
//@@ 0763f388 VampireSurvivors.UI.WSOptionsController$$SetRefreshRate
void WSOptionsController__SetRefreshRate
               (VampireSurvivors_UI_WSOptionsController *self,int i,void *a2)
{
  void *pvVar1;
  System_String *message;
  UnityEngine_Resolution self_00;
  UnityEngine_Resolution UStack_40;
  int iStack_24;
  UStack_40 = (UnityEngine_Resolution)ZEXT816(0);
  if (self->_currentRefreshRateResolutions != NULL) {
    pvVar1 = _MI_List_Resolution__get_Item__;
    UStack_40 = List_Resolution___get_Item
                          (self->_currentRefreshRateResolutions,i,_MI_List_Resolution__get_Item__);
    self_00.m_RefreshRate.numerator = 0;
    self_00.m_RefreshRate.denominator = 0;
    self_00._0_8_ = &UStack_40;
    iStack_24 = Resolution__get_refreshRate(self_00,pvVar1);
    self->_selectedRefreshRate = iStack_24;
    pvVar1 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_24);
    message = String__Format(_STR__Selected_Refresh_Rate___0__,pvVar1,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__Log(message,NULL);
    return;
  }
  throw_null();
}
//@@ 0763f488 VampireSurvivors.UI.WSOptionsController$$SetTargetFrameRate
void WSOptionsController__SetTargetFrameRate
               (VampireSurvivors_UI_WSOptionsController *self,int targetFrameRate,void *a2)
{
  self->_selectedFrameRate = targetFrameRate;
  return;
}
//@@ 0763f490 VampireSurvivors.UI.WSOptionsController$$SetBorderType
void WSOptionsController__SetBorderType
               (VampireSurvivors_UI_WSOptionsController *self,int i,void *a2)
{
  PlayerOptionsData *pVVar1;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    pVVar1->BorderType = i;
    return;
  }
  throw_null();
}
//@@ 0763f4bc VampireSurvivors.UI.WSOptionsController$$SetWindowMode
void WSOptionsController__SetWindowMode
               (VampireSurvivors_UI_WSOptionsController *self,int i,void *a2)
{
  void *a1;
  self->_selectedWindowMode = i;
  WSOptionsController__UpdateRefreshRateDropdownVisibility(self,false,a2);
  WSOptionsController__HandleRefreshRateDropdown(self,a1);
  return;
}
//@@ 0763d74c VampireSurvivors.UI.WSOptionsController$$UpdateRefreshRateDropdownVisibility
void WSOptionsController__UpdateRefreshRateDropdownVisibility
               (VampireSurvivors_UI_WSOptionsController *self,bool forceShow,void *a2)
{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_UIElements_Button *pUVar3;
  UnityEngine_GameObject *y;
  UnityEngine_Object *x;
  VampireSurvivors_UI_SelectableUI *pVVar4;
  VampireSurvivors_UI_CustomDropDown *pVVar5;
  pVVar5 = self->_refreshRateDropdown;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar5,NULL,NULL);
  if (bVar1) {
    return;
  }
  pVVar5 = self->_refreshRateDropdown;
  if ((self->_selectedWindowMode == 0) || (forceShow)) {
    if ((pVVar5 != NULL) &&
       (pUVar2 = Component__get_gameObject((UnityEngine_Component *)pVVar5,NULL),
       pUVar2 != NULL)) {
      GameObject__SetActive(pUVar2,true,NULL);
      if ((self->_refreshRateDivider != NULL) &&
         (pUVar2 = GameObject__get_gameObject(self->_refreshRateDivider,NULL),
         pUVar2 != NULL)) {
        GameObject__SetActive(pUVar2,true,NULL);
        return;
      }
    }
  }
  else if ((pVVar5 != NULL) &&
          (pUVar2 = Component__get_gameObject((UnityEngine_Component *)pVVar5,NULL),
          pUVar2 != NULL)) {
    GameObject__SetActive(pUVar2,false,NULL);
    if ((self->_refreshRateDivider != NULL) &&
       (pUVar2 = GameObject__get_gameObject(self->_refreshRateDivider,NULL),
       pUVar2 != NULL)) {
      GameObject__SetActive(pUVar2,false,NULL);
      pVVar4 = SelectableUI_TypeInfo->statics->CurrentSelectableUI;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar4,NULL,NULL);
      if (!bVar1) {
        return;
      }
      pVVar4 = SelectableUI_TypeInfo->statics->CurrentSelectableUI;
      if (pVVar4 != NULL) {
        pUVar2 = Component__get_gameObject((UnityEngine_Component *)pVVar4,NULL);
        if ((self->_refreshRateDropdown != NULL) &&
           (pUVar3 = self->_refreshRateDropdown->_DropDown,
           pUVar3 != NULL)) {
          y = Component__get_gameObject((UnityEngine_Component *)pUVar3,NULL);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar2,(UnityEngine_Object *)y,
                                      NULL);
          if (!bVar1) {
            return;
          }
          if ((self->_refreshRateDropdown != NULL) &&
             (pUVar3 = self->_refreshRateDropdown->_DropDown,
             pUVar3 != NULL)) {
            x = Component__GetComponent_object_
                          ((UnityEngine_Component *)pUVar3,_MI_GetComponent_SelectableUI___);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Inequality(x,NULL,NULL);
            if (bVar1) {
              if (x == NULL) goto LAB_0763d9ac;
              x[3].field_0x9 = 0;
            }
            pVVar5 = self->_screenResolutionDropdown;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Inequality
                              ((UnityEngine_Object *)pVVar5,NULL,NULL);
            if (!bVar1) {
              return;
            }
            if ((self->_screenResolutionDropdown != NULL) &&
               (pUVar3 = self->_screenResolutionDropdown->_DropDown,
               pUVar3 != NULL)) {
              (*pUVar3->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_borderTopColor)
                        (pUVar3,pUVar3->klass->
                                mi_UnityEngine_UIElements_IResolvedStyle_get_borderTopColor);
              return;
            }
          }
        }
      }
    }
  }
LAB_0763d9ac:
  throw_null();
}
//@@ 0763f4dc VampireSurvivors.UI.WSOptionsController$$SetVsyncEnabled
void WSOptionsController__SetVsyncEnabled
               (VampireSurvivors_UI_WSOptionsController *self,bool value,void *a2)
{
  bool bVar1;
  void *arg0;
  System_String *message;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Component *pUVar3;
  UnityEngine_GameObject *y;
  UnityEngine_Object *x;
  UnityEngine_UI_Selectable *pUVar4;
  VampireSurvivors_WSSliderUI *pVVar5;
  VampireSurvivors_UI_SelectableUI *pVVar6;
  VampireSurvivors_UI_TickBoxUI *x_00;
  undefined1 auStack_34 [4];
  self->_vSyncEnabled = value;
  auStack_34[0] = value;
  arg0 = (void *)func_0x0368822c(uRam0000000008653250,auStack_34);
  message = String__Format(_STR__Selected_V_Sync_Mode___0__,arg0,NULL);
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(message,NULL);
  pVVar5 = self->_frameRateSlider;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar5,NULL,NULL);
  if (!bVar1) {
    return;
  }
  pVVar5 = self->_frameRateSlider;
  if (self->_vSyncEnabled == false) {
    if ((pVVar5 != NULL) &&
       (pUVar2 = Component__get_gameObject((UnityEngine_Component *)pVVar5,NULL),
       pUVar2 != NULL)) {
      GameObject__SetActive(pUVar2,true,NULL);
      if ((self->_frameRateDivider != NULL) &&
         (pUVar2 = GameObject__get_gameObject(self->_frameRateDivider,NULL),
         pUVar2 != NULL)) {
        GameObject__SetActive(pUVar2,true,NULL);
        return;
      }
    }
  }
  else if ((pVVar5 != NULL) &&
          (pUVar2 = Component__get_gameObject((UnityEngine_Component *)pVVar5,NULL),
          pUVar2 != NULL)) {
    GameObject__SetActive(pUVar2,false,NULL);
    if ((self->_frameRateDivider != NULL) &&
       (pUVar2 = GameObject__get_gameObject(self->_frameRateDivider,NULL),
       pUVar2 != NULL)) {
      GameObject__SetActive(pUVar2,false,NULL);
      pVVar6 = SelectableUI_TypeInfo->statics->CurrentSelectableUI;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar6,NULL,NULL);
      if (!bVar1) {
        return;
      }
      pVVar6 = SelectableUI_TypeInfo->statics->CurrentSelectableUI;
      if (pVVar6 != NULL) {
        pUVar2 = Component__get_gameObject((UnityEngine_Component *)pVVar6,NULL);
        if ((self->_frameRateSlider != NULL) &&
           (pUVar3 = (UnityEngine_Component *)self->_frameRateSlider->_slider,
           pUVar3 != NULL)) {
          y = Component__get_gameObject(pUVar3,NULL);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar2,(UnityEngine_Object *)y,
                                      NULL);
          if (!bVar1) {
            return;
          }
          if ((self->_frameRateSlider != NULL) &&
             (pUVar3 = (UnityEngine_Component *)self->_frameRateSlider->_slider,
             pUVar3 != NULL)) {
            x = Component__GetComponent_object_(pUVar3,_MI_GetComponent_SelectableUI___);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Inequality(x,NULL,NULL);
            if (bVar1) {
              if (x == NULL) goto LAB_0763f7ac;
              x[3].field_0x9 = 0;
            }
            x_00 = self->_vSyncTickBox;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Inequality
                              ((UnityEngine_Object *)x_00,NULL,NULL);
            if (bVar1) {
              if ((self->_vSyncTickBox == NULL) ||
                 (pUVar4 = TickBoxUI__GetSelectable(self->_vSyncTickBox,NULL),
                 pUVar4 == NULL)) goto LAB_0763f7ac;
              (*pUVar4->klass->vt_Select)(pUVar4,pUVar4->klass->mi_Select);
            }
            return;
          }
        }
      }
    }
  }
LAB_0763f7ac:
  throw_null();
}
//@@ 0763f7b0 VampireSurvivors.UI.WSOptionsController$$ApplyGraphicsSettings
void WSOptionsController__ApplyGraphicsSettings
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  int iVar1;
  int height;
  void *extraout_x1;
  void *in_x2;
  void *pvVar2;
  UnityEngine_Resolution self_00;
  UnityEngine_Resolution self_01;
  UnityEngine_Resolution self_02;
  UnityEngine_Resolution self_03;
  UnityEngine_Resolution self_04;
  UnityEngine_Resolution self_05;
  undefined1 auStack_74 [4];
  UnityEngine_Resolution UStack_70;
  if ((bRam000000000864f87e & 1) == 0) {
    bRam000000000864f87e = 1;
    a1 = extraout_x1;
  }
  UStack_70 = (UnityEngine_Resolution)ZEXT816(0);
  auStack_74[0] = 0;
  if ((self->_selectedResolution).hasValue != false) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__Log(_STR__Saving___Applying_new_graphics_settings,NULL);
    QualitySettings__set_vSyncCount((uint)self->_vSyncEnabled,NULL);
    if (self->_selectedRefreshRate == -1) {
      self->_selectedRefreshRate = 0;
    }
    UStack_70 = Nullable_Resolution___get_Value
                          ((Nullable_int)&self->_selectedResolution,
                           _MI_Nullable_Resolution__get_Value__);
    self_00.m_RefreshRate.numerator = 0;
    self_00.m_RefreshRate.denominator = 0;
    self_00._0_8_ = &UStack_70;
    iVar1 = Resolution__get_width(self_00,in_x2);
    UStack_70 = Nullable_Resolution___get_Value
                          ((Nullable_int)&self->_selectedResolution,
                           _MI_Nullable_Resolution__get_Value__);
    self_01.m_RefreshRate.numerator = 0;
    self_01.m_RefreshRate.denominator = 0;
    self_01._0_8_ = &UStack_70;
    height = Resolution__get_height(self_01,in_x2);
    pvVar2 = (void *)(ulong)(uint)self->_selectedWindowMode;
    Screen__SetResolution
              (iVar1,height,self->_selectedWindowMode,self->_selectedRefreshRate,NULL);
    iVar1 = self->_selectedFrameRate;
    if (*(int *)&Application_TypeInfo->field_0xe4 == 0) {
    }
    Application__set_targetFrameRate(iVar1,NULL);
    UStack_70 = Nullable_Resolution___get_Value
                          ((Nullable_int)&self->_selectedResolution,
                           _MI_Nullable_Resolution__get_Value__);
    self_02.m_RefreshRate.numerator = 0;
    self_02.m_RefreshRate.denominator = 0;
    self_02._0_8_ = &UStack_70;
    iVar1 = Resolution__get_width(self_02,pvVar2);
    pvVar2 = NULL;
    PlayerPrefs__SetInt(_STR__VS_SavedResolutionX_,iVar1,NULL);
    UStack_70 = Nullable_Resolution___get_Value
                          ((Nullable_int)&self->_selectedResolution,
                           _MI_Nullable_Resolution__get_Value__);
    self_03.m_RefreshRate.numerator = 0;
    self_03.m_RefreshRate.denominator = 0;
    self_03._0_8_ = &UStack_70;
    iVar1 = Resolution__get_height(self_03,pvVar2);
    PlayerPrefs__SetInt(_STR__VS_SavedResolutionY_,iVar1,NULL);
    PlayerPrefs__SetInt(_STR__VS_SavedWindowedMode_,self->_selectedWindowMode,NULL);
    PlayerPrefs__SetInt(_STR__VS_SavedRefreshRate_,self->_selectedRefreshRate,NULL);
    PlayerPrefs__SetInt(_STR__VS_SavedFrameRate_,self->_selectedFrameRate,NULL);
    pvVar2 = NULL;
    PlayerPrefs__SetInt(_STR__VS_VSyncEnabled_,(uint)self->_vSyncEnabled,NULL);
    UStack_70 = Nullable_Resolution___get_Value
                          ((Nullable_int)&self->_selectedResolution,
                           _MI_Nullable_Resolution__get_Value__);
    self_04.m_RefreshRate.numerator = 0;
    self_04.m_RefreshRate.denominator = 0;
    self_04._0_8_ = &UStack_70;
    iVar1 = Resolution__get_width(self_04,pvVar2);
    pvVar2 = NULL;
    PlayerPrefs__SetInt(_STR__Screenmanager_Resolution_Width_,iVar1,NULL);
    UStack_70 = Nullable_Resolution___get_Value
                          ((Nullable_int)&self->_selectedResolution,
                           _MI_Nullable_Resolution__get_Value__);
    self_05.m_RefreshRate.numerator = 0;
    self_05.m_RefreshRate.denominator = 0;
    self_05._0_8_ = &UStack_70;
    iVar1 = Resolution__get_height(self_05,pvVar2);
    PlayerPrefs__SetInt(_STR__Screenmanager_Resolution_Height_,iVar1,NULL);
    PlayerPrefs__SetInt(_STR__Screenmanager_Fullscreen_mode_,self->_selectedWindowMode,NULL);
    PlayerPrefs__Save(NULL);
    iVar1 = VSUtils__RestartAppWithFrameDelay(NULL);
    auStack_74[0] = (undefined1)iVar1;
    UniTaskVoid__Forget((int)auStack_74,NULL);
    return;
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__LogWarning(_STR__Invalid_resolution__dropdown_might_not_,NULL);
  return;
}
//@@ 0763fb44 VampireSurvivors.UI.WSOptionsController$$RestoreBackup
void WSOptionsController__RestoreBackup(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864f87f & 1) == 0) {
    bRam000000000864f87f = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_Action_bool__TypeInfo,a1);
  Action_bool____ctor(self_00,self,(int)_MI__RestoreBackup_b__174_0__,NULL);
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  PopupManager__CreateOKCancelPopup
            (_STR__Restore_Backup_,_STR__lang_options_areYouSure_,
             _STR__lang_options_restoreDescription_,self_00,true,NULL);
  return;
}
//@@ 0763fc3c VampireSurvivors.UI.WSOptionsController$$RecoverOldData
void WSOptionsController__RecoverOldData(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864f880 & 1) == 0) {
    bRam000000000864f880 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_Action_bool__TypeInfo,a1);
  Action_bool____ctor(self_00,self,(int)_MI__RecoverOldData_b__175_0__,NULL);
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  PopupManager__CreateOKCancelPopup
            (_STR__Recover_Old_Data_,_STR__lang_options_areYouSure_,
             _STR__lang_options_restoreDescription_,self_00,true,NULL);
  return;
}
//@@ 0763fd34 VampireSurvivors.UI.WSOptionsController$$ShowDeleteAdventureDataPopup
void WSOptionsController__ShowDeleteAdventureDataPopup
               (VampireSurvivors_UI_WSOptionsController *self,System_Action *onComplete,void *a2)
{
  void *self_00;
  System_Action *self_01;
  System_Action *self_02;
  self_00 = (void *)object_new(___c__DisplayClass176_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    *(undefined8 *)((long)self_00 + 0x18) = onComplete;
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self_00,
                  (int)_MI___c__DisplayClass176_0__ShowDeleteAdventureDataPopup_b__0__,NULL);
    self_02 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_02,self_00,
                  (int)_MI___c__DisplayClass176_0__ShowDeleteAdventureDataPopup_b__1__,NULL);
    if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
    }
    PopupManager__CreateTwoButtonPopup
              (_STR__Delete_Adventure_Data_Popup_,_STR__adventureLang_adv_adventureDelete1_,
               _STR__adventureLang_adv_adventureDelete2_,_STR__lang_options_yes_,
               _STR__lang_options_no_,self_01,self_02,true,true,true,true,NULL);
    return;
  }
  throw_null();
}
//@@ 0763ff18 VampireSurvivors.UI.WSOptionsController$$DeleteSave
void WSOptionsController__DeleteSave(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864f882 & 1) == 0) {
    bRam000000000864f882 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_Action_bool__TypeInfo,a1);
  Action_bool____ctor(self_00,self,(int)_MI__DeleteSave_b__177_0__,NULL);
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  PopupManager__CreateOKCancelPopup
            (_STR__Delete_Save_,_STR__lang_options_deleteSave_,
             _STR__lang_options_deleteSaveMessage1_,self_00,true,NULL);
  return;
}
//@@ 07640010 VampireSurvivors.UI.WSOptionsController$$ActuallyDeleteSave
void WSOptionsController__ActuallyDeleteSave(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  SoundManager_c *pVVar1;
  int iVar2;
  void *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  undefined *a2;
  undefined8 uStack_30;
  undefined1 auStack_24 [4];
  if ((bRam000000000864f883 & 1) == 0) {
    bRam000000000864f883 = 1;
    a1 = extraout_x1;
  }
  auStack_24[0] = 0;
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  if (cRam0000000008647804 == '\0') {
    cRam0000000008647804 = '\x01';
    a1 = extraout_x1_01;
  }
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if (AdventureManager_TypeInfo->statics->IsInAdventureMode != false) {
    if (self->_adventureManager ==
        NULL)
    goto LAB_076401c8;
    AdventureManager__ExitAdventureMode(self->_adventureManager,false,true,false,NULL);
  }
  if (self->_playerOptions != NULL) {
    PlayerOptions__ClearSaveData(self->_playerOptions,self->_shouldDeleteAdventureData,NULL);
    if (self->_achievementManager != NULL) {
      AchievementManager__CheckForStartupAchievements(self->_achievementManager,NULL);
      self_00 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_00,NULL);
      uStack_30 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_30,0.9,_MI_Nullable_float___ctor__);
      pVVar1 = SoundManager_TypeInfo;
      if (self_00 != NULL) {
        *(undefined8 *)((long)self_00 + 0x14) = uStack_30;
        *(undefined4 *)((long)self_00 + 0x1c) = 0x40000000;
        if (*(int *)&pVVar1->field_0xe4 == 0) {
        }
        a2 = &UNK_0000000a;
        SoundManager__PlaySound
                  (0x16,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                   NULL);
        WSOptionsController__SelectTab(self,4,a2);
        self->_shouldDeleteAdventureData = false;
        iVar2 = VSUtils__RestartAppWithFrameDelay(NULL);
        auStack_24[0] = (undefined1)iVar2;
        UniTaskVoid__Forget((int)auStack_24,NULL);
        return;
      }
    }
  }
LAB_076401c8:
  throw_null();
}
//@@ 076401cc VampireSurvivors.UI.WSOptionsController$$WaitAndReselect
void * WSOptionsController__WaitAndReselect(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864f884 & 1) == 0) {
    bRam000000000864f884 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(__WaitAndReselect_d__179_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  *(undefined4 *)((long)self_00 + 0x10) = 0;
  *(undefined8 *)((long)self_00 + 0x20) = self;
  return self_00;
}
//@@ 07640260 VampireSurvivors.UI.WSOptionsController$$HideAdsButtons
void WSOptionsController__HideAdsButtons
               (VampireSurvivors_UI_WSOptionsController *self,bool b,void *a2)
{
  PlayerOptionsData *pVVar1;
  void *arg0;
  System_String *message;
  PlayerOptions *self_00;
  undefined1 auStack_24 [4];
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    self_00 = self->_playerOptions;
    pVVar1->EnableBonusAdsMechanics = b;
    if ((self_00 != NULL) &&
       (pVVar1 = PlayerOptions__get_Config(self_00,NULL),
       pVVar1 != NULL)) {
      auStack_24[0] = pVVar1->EnableBonusAdsMechanics;
      arg0 = (void *)func_0x0368822c(uRam0000000008653250,auStack_24);
      message = String__Format(_STR__HideAdsButtons_Value___0__,arg0,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__Log(message,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0764034c VampireSurvivors.UI.WSOptionsController$$RestorePurchases
void WSOptionsController__RestorePurchases(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  System_PurchasingController *self_00;
  void *extraout_x1;
  if (cRam000000000864db1a == '\0') {
    cRam000000000864db1a = '\x01';
    a1 = extraout_x1;
  }
  self_00 = PurchasingController_TypeInfo->statics->_instance;
  if (self_00 != NULL) {
    PurchasingController__RestorePurchases(self_00,NULL);
    return;
  }
  throw_null(0,a1);
}
//@@ 07640398 VampireSurvivors.UI.WSOptionsController$$OnTwitchConnectButtonPressed
void WSOptionsController__OnTwitchConnectButtonPressed
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  bool bVar1;
  TwitchIntegration *pVVar2;
  void **ppvVar3;
  void *in_x2;
  TMPro_TMP_InputField *pTVar4;
  System_String *value;
  if ((self->_twitchChannelNameInput != NULL) &&
     (pTVar4 = self->_twitchChannelNameInput->_Input, pTVar4 != NULL)) {
    value = pTVar4->m_Text;
    bVar1 = String__IsNullOrEmpty(value,NULL);
    if (bVar1) {
      return;
    }
    if (cRam000000000864de1e == '\0') {
      cRam000000000864de1e = '\x01';
    }
    pVVar2 = TwitchIntegration_TypeInfo->statics->_sInstance;
    if (pVVar2 != NULL) {
      ppvVar3 = &pVVar2->_username;
      *ppvVar3 = value;
      WSOptionsController__UpdateTwitchButtonStates(self,true,in_x2);
      return;
    }
  }
  throw_null();
}
//@@ 07640534 VampireSurvivors.UI.WSOptionsController$$OnTwitchDisconnectButtonPressed
void WSOptionsController__OnTwitchDisconnectButtonPressed
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  undefined1 auVar1 [16];
  TwitchIntegration *pVVar2;
  TMPro_TMP_InputField *self_00;
  void *extraout_x1;
  void *a2;
  undefined1 auVar3 [16];
  if (cRam000000000864de1e == '\0') {
    cRam000000000864de1e = '\x01';
    a1 = extraout_x1;
  }
  pVVar2 = TwitchIntegration_TypeInfo->statics->_sInstance;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = a1;
  auVar3 = auVar3 << 0x40;
  if (pVVar2 != NULL) {
    pVVar2->_username = (void *)**(undefined8 **)(lRam00000000086532b8 + 0xb8);
    auVar3 = write_barrier();
    if ((self->_twitchChannelNameInput != NULL) &&
       (self_00 = self->_twitchChannelNameInput->_Input, auVar1._8_8_ = 0,
       auVar1._0_8_ = auVar3._8_8_, auVar3 = auVar1 << 0x40, self_00 != NULL)
       ) {
      a2 = NULL;
      TMP_InputField__set_text
                (self_00,(System_String *)**(undefined8 **)(lRam00000000086532b8 + 0xb8),NULL
                );
      WSOptionsController__UpdateTwitchButtonStates(self,true,a2);
      return;
    }
  }
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 07640430 VampireSurvivors.UI.WSOptionsController$$UpdateTwitchButtonStates
void WSOptionsController__UpdateTwitchButtonStates
               (VampireSurvivors_UI_WSOptionsController *self,bool updateSelection,void *a2)
{
  bool value;
  UnityEngine_GameObject *pUVar1;
  UnityEngine_UIElements_Button *pUVar2;
  void *a2_00;
  TwitchIntegration *pVVar3;
  VampireSurvivors_UI_LabeledButtonUI *pVVar4;
  if (cRam000000000864de1e == '\0') {
    cRam000000000864de1e = '\x01';
  }
  pVVar3 = TwitchIntegration_TypeInfo->statics->_sInstance;
  if (pVVar3 != NULL) {
    value = String__IsNullOrEmpty(pVVar3->_username,NULL);
    if ((self->_twitchConnectButton != NULL) &&
       (pUVar1 = Component__get_gameObject
                           ((UnityEngine_Component *)self->_twitchConnectButton,NULL),
       pUVar1 != NULL)) {
      GameObject__SetActive(pUVar1,value,NULL);
      if ((self->_twitchDisconnectButton != NULL) &&
         (pUVar1 = Component__get_gameObject
                             ((UnityEngine_Component *)self->_twitchDisconnectButton,NULL),
         pUVar1 != NULL)) {
        a2_00 = NULL;
        GameObject__SetActive(pUVar1,!value,NULL);
        WSOptionsController__UpdateTwitchButtonNavigation(self,!value,a2_00);
        if (!updateSelection) {
          return;
        }
        if (value) {
          pVVar4 = self->_twitchConnectButton;
        }
        else {
          pVVar4 = self->_twitchDisconnectButton;
        }
        if ((pVVar4 != NULL) &&
           (pUVar2 = pVVar4->_Button, pUVar2 != NULL)) {
          (*pUVar2->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_borderTopColor)
                    (pUVar2,pUVar2->klass->
                            mi_UnityEngine_UIElements_IResolvedStyle_get_borderTopColor);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 076405d0 VampireSurvivors.UI.WSOptionsController$$UpdateTwitchButtonNavigation
void WSOptionsController__UpdateTwitchButtonNavigation
               (VampireSurvivors_UI_WSOptionsController *self,bool isTwitchConfigured,void *a2)
{
  UnityEngine_UI_Selectable *pUVar1;
  UnityEngine_UIElements_Button *pUVar2;
  VampireSurvivors_UI_LabeledButtonUI *pVVar3;
  UnityEngine_UI_Navigation UStack_e0;
  UnityEngine_UI_Navigation UStack_b0;
  UnityEngine_UI_Navigation UStack_80;
  UnityEngine_UI_Navigation UStack_50;
  UStack_50.m_SelectOnRight = NULL;
  UStack_50.m_SelectOnUp = NULL;
  UStack_50.m_Mode = 0;
  UStack_50.m_WrapAround = false;
  UStack_50._5_3_ = 0;
  UStack_50.m_SelectOnLeft = NULL;
  UStack_50.m_SelectOnDown = NULL;
  if ((self->_twitchDisconnectButton != NULL) &&
     (pUVar2 = self->_twitchDisconnectButton->_Button,
     pUVar2 != NULL)) {
    UStack_50.m_SelectOnUp =
         *(UnityEngine_UI_Selectable **)
          &pUVar2->UnityEngine_UIElements_IStylePropertyAnimations_completedAnimationCount;
    UStack_50._0_8_ = *(undefined8 *)&pUVar2->m_DelegatesFocus;
    UStack_50.m_SelectOnLeft = (UnityEngine_UI_Selectable *)pUVar2->m_ClassList;
    UStack_50.m_SelectOnDown = pUVar2->m_Name;
    UStack_50.m_SelectOnRight = pUVar2->m_PropertyBag;
    if (self->_twitchChannelNameInput != NULL) {
      UStack_50.m_SelectOnUp =
           LabeledInputUI__GetSelectable(self->_twitchChannelNameInput,NULL);
      if ((self->_twitchDisconnectButton != NULL) &&
         (pUVar2 = self->_twitchDisconnectButton->_Button,
         pUVar2 != NULL)) {
        UStack_80.m_SelectOnUp = UStack_50.m_SelectOnUp;
        UStack_80.m_Mode = UStack_50.m_Mode;
        UStack_80.m_WrapAround = UStack_50.m_WrapAround;
        UStack_80._5_3_ = UStack_50._5_3_;
        UStack_80.m_SelectOnLeft = UStack_50.m_SelectOnLeft;
        UStack_80.m_SelectOnDown = UStack_50.m_SelectOnDown;
        UStack_80.m_SelectOnRight = UStack_50.m_SelectOnRight;
        Selectable__set_navigation((UnityEngine_UI_Selectable *)pUVar2,&UStack_80,NULL);
        if ((self->_twitchConnectButton != NULL) &&
           (pUVar2 = self->_twitchConnectButton->_Button,
           pUVar2 != NULL)) {
          UStack_50.m_SelectOnUp =
               *(UnityEngine_UI_Selectable **)
                &pUVar2->UnityEngine_UIElements_IStylePropertyAnimations_completedAnimationCount;
          UStack_50._0_8_ = *(undefined8 *)&pUVar2->m_DelegatesFocus;
          UStack_50.m_SelectOnLeft = (UnityEngine_UI_Selectable *)pUVar2->m_ClassList;
          UStack_50.m_SelectOnDown = pUVar2->m_Name;
          UStack_50.m_SelectOnRight = pUVar2->m_PropertyBag;
          if (self->_twitchChannelNameInput != NULL) {
            UStack_50.m_SelectOnUp =
                 LabeledInputUI__GetSelectable(self->_twitchChannelNameInput,NULL);
            if ((self->_twitchConnectButton != NULL) &&
               (pUVar2 = self->_twitchConnectButton->_Button,
               pUVar2 != NULL)) {
              UStack_b0.m_SelectOnUp = UStack_50.m_SelectOnUp;
              UStack_b0.m_Mode = UStack_50.m_Mode;
              UStack_b0.m_WrapAround = UStack_50.m_WrapAround;
              UStack_b0._5_3_ = UStack_50._5_3_;
              UStack_b0.m_SelectOnLeft = UStack_50.m_SelectOnLeft;
              UStack_b0.m_SelectOnDown = UStack_50.m_SelectOnDown;
              UStack_b0.m_SelectOnRight = UStack_50.m_SelectOnRight;
              Selectable__set_navigation((UnityEngine_UI_Selectable *)pUVar2,&UStack_b0,NULL)
              ;
              if ((self->_twitchChannelNameInput != NULL) &&
                 (pUVar1 = LabeledInputUI__GetSelectable(self->_twitchChannelNameInput,NULL),
                 pUVar1 != NULL)) {
                UStack_50.m_SelectOnUp = (pUVar1->m_Navigation).m_SelectOnUp;
                UStack_50.m_Mode = (pUVar1->m_Navigation).m_Mode;
                UStack_50.m_WrapAround = (pUVar1->m_Navigation).m_WrapAround;
                UStack_50._5_3_ = *(undefined3 *)&(pUVar1->m_Navigation).field_0x5;
                UStack_50.m_SelectOnLeft = (pUVar1->m_Navigation).m_SelectOnLeft;
                UStack_50.m_SelectOnDown = (pUVar1->m_Navigation).m_SelectOnDown;
                UStack_50.m_SelectOnRight = (pUVar1->m_Navigation).m_SelectOnRight;
                if (isTwitchConfigured) {
                  pVVar3 = self->_twitchDisconnectButton;
                }
                else {
                  pVVar3 = self->_twitchConnectButton;
                }
                if (pVVar3 != NULL) {
                  UStack_50.m_SelectOnDown = (UnityEngine_UI_Selectable *)pVVar3->_Button;
                  if ((self->_twitchChannelNameInput != NULL)
                     && (pUVar1 = LabeledInputUI__GetSelectable
                                            (self->_twitchChannelNameInput,NULL),
                        pUVar1 != NULL)) {
                    UStack_e0.m_SelectOnUp = UStack_50.m_SelectOnUp;
                    UStack_e0.m_Mode = UStack_50.m_Mode;
                    UStack_e0.m_WrapAround = UStack_50.m_WrapAround;
                    UStack_e0._5_3_ = UStack_50._5_3_;
                    UStack_e0.m_SelectOnLeft = UStack_50.m_SelectOnLeft;
                    UStack_e0.m_SelectOnDown = UStack_50.m_SelectOnDown;
                    UStack_e0.m_SelectOnRight = UStack_50.m_SelectOnRight;
                    Selectable__set_navigation(pUVar1,&UStack_e0,NULL);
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
//@@ 0764076c VampireSurvivors.UI.WSOptionsController$$AutomationSelectNextTab
void WSOptionsController__AutomationSelectNextTab
               (VampireSurvivors_UI_WSOptionsController *self,int tabData,void *a2)
{
  WSOptionsController__SelectTab(self,tabData,a2);
  return;
}
//@@ 07640770 VampireSurvivors.UI.WSOptionsController$$OnDestroy
void WSOptionsController__OnDestroy(VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  System_Action_c *pSVar1;
  bool bVar2;
  System_Action *pSVar3;
  System_Action **ppSVar4;
  System_Action *source;
  if (self->_OptionsConfig != NULL) {
    bVar2 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)self->_OptionsConfig,6,
                       _MI_List_OptionsController_OptionsTabType__Contains__);
    if (bVar2) {
      return;
    }
    if (self->rootUIPage != NULL) {
      ppSVar4 = &self->rootUIPage->OnFinishOrientationChange;
      source = *ppSVar4;
      pSVar3 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar3,self,(int)_MI_ReselectTabOnLayoutChange__,NULL);
      pSVar3 = (System_Action *)
               Delegate__Remove((System_Delegate *)source,(System_Delegate *)pSVar3,NULL);
      pSVar1 = Action_TypeInfo;
      if (pSVar3 == NULL) {
        *ppSVar4 = NULL;
      }
      else if ((pSVar3->klass != Action_TypeInfo) || (*ppSVar4 = pSVar3, pSVar3->klass != pSVar1)) {
        throw_cast(pSVar3);
      }
      return;
    }
  }
  throw_null();
}
//@@ 07640a8c VampireSurvivors.UI.WSOptionsController$$.cctor
void WSOptionsController___cctor(void *a0)
{
  Array_uint *array;
  if ((bRam000000000864f888 & 1) == 0) {
    init_metadata(&
                  Field__PrivateImplementationDetails__BC2F37B2F797B2F404DBD2065178AF14EBF35D071BC95922364C87545C55167A
                 );
    bRam000000000864f888 = 1;
  }
  array = (Array_uint *)func_0x03688194(_uint___TypeInfo,0xc);
  RuntimeHelpers__InitializeArray
            ((System_Array *)array,
             (System_RuntimeFieldHandle)
             _Field__PrivateImplementationDetails__BC2F37B2F797B2F404DBD2065178AF14EBF35D071BC95922364C87545C55167A
             ,NULL);
  WSOptionsController_TypeInfo->statics->optionColours = array;
  return;
}
//@@ 07640b2c VampireSurvivors.UI.WSOptionsController$$<Initialize>b__76_2
void WSOptionsController___Initialize_b__76_2
               (VampireSurvivors_UI_WSOptionsController *self,UnityEngine_UI_Button *button,void *a2
               )
{
  WSOptionsController__SelectNextTab(self,button);
  return;
}
//@@ 07640b30 VampireSurvivors.UI.WSOptionsController$$<Initialize>b__76_3
void WSOptionsController___Initialize_b__76_3
               (VampireSurvivors_UI_WSOptionsController *self,UnityEngine_UI_Button *button,void *a2
               )
{
  WSOptionsController__SelectPreviousTab(self,button);
  return;
}
//@@ 07640b34 VampireSurvivors.UI.WSOptionsController$$<SelectNextTab>b__78_0
bool WSOptionsController___SelectNextTab_b__78_0
               (VampireSurvivors_UI_WSOptionsController *self,int x,void *a2)
{
  return ((ulong)self->_selectedTabType & 0xff) != 0 && (self->_selectedTabType).value == x;
}
//@@ 07640b90 VampireSurvivors.UI.WSOptionsController$$<SelectPreviousTab>b__79_0
bool WSOptionsController___SelectPreviousTab_b__79_0
               (VampireSurvivors_UI_WSOptionsController *self,int x,void *a2)
{
  return ((ulong)self->_selectedTabType & 0xff) != 0 && (self->_selectedTabType).value == x;
}
//@@ 07640bec VampireSurvivors.UI.WSOptionsController$$<BuildUserPage>b__95_0
void WSOptionsController___BuildUserPage_b__95_0
               (VampireSurvivors_UI_WSOptionsController *self,void *a1)
{
  WSOptionsController__DeleteSave(self,a1);
  return;
}
//@@ 07640bf0 VampireSurvivors.UI.WSOptionsController$$<BuildMultiplayerPage>b__100_0
void WSOptionsController___BuildMultiplayerPage_b__100_0
               (VampireSurvivors_UI_WSOptionsController *self,int index,void *a2)
{
  void *in_x3;
  WSOptionsController__SetPlayerColourIndex(self,0,index,in_x3);
  return;
}
//@@ 07640bfc VampireSurvivors.UI.WSOptionsController$$<BuildMultiplayerPage>b__100_1
void WSOptionsController___BuildMultiplayerPage_b__100_1
               (VampireSurvivors_UI_WSOptionsController *self,int index,void *a2)
{
  void *in_x3;
  WSOptionsController__SetPlayerColourIndex(self,1,index,in_x3);
  return;
}
//@@ 07640c08 VampireSurvivors.UI.WSOptionsController$$<BuildMultiplayerPage>b__100_2
void WSOptionsController___BuildMultiplayerPage_b__100_2
               (VampireSurvivors_UI_WSOptionsController *self,int index,void *a2)
{
  void *in_x3;
  WSOptionsController__SetPlayerColourIndex(self,2,index,in_x3);
  return;
}
//@@ 07640c14 VampireSurvivors.UI.WSOptionsController$$<BuildMultiplayerPage>b__100_3
void WSOptionsController___BuildMultiplayerPage_b__100_3
               (VampireSurvivors_UI_WSOptionsController *self,int index,void *a2)
{
  void *in_x3;
  WSOptionsController__SetPlayerColourIndex(self,3,index,in_x3);
  return;
}
//@@ 07640c20 VampireSurvivors.UI.WSOptionsController$$<HandleRefreshRateDropdown>b__112_0
bool WSOptionsController___HandleRefreshRateDropdown_b__112_0
               (VampireSurvivors_UI_WSOptionsController *self,UnityEngine_Resolution resolution,
               void *a2)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  UnityEngine_RefreshRate a1;
  UnityEngine_Resolution self_00;
  UnityEngine_Resolution self_01;
  UnityEngine_Resolution self_02;
  UnityEngine_Resolution self_03;
  UnityEngine_Resolution UStack_40;
  undefined8 uStack_30;
  UnityEngine_RefreshRate UStack_28;
  a1 = resolution.m_RefreshRate;
  uStack_30 = resolution._0_8_;
  UStack_28 = a1;
  UStack_40 = (UnityEngine_Resolution)ZEXT816(0);
  UStack_40 = Nullable_Resolution___get_Value
                        ((Nullable_int)&self->_selectedResolution,
                         _MI_Nullable_Resolution__get_Value__);
  self_00.m_RefreshRate.numerator = 0;
  self_00.m_RefreshRate.denominator = 0;
  self_00._0_8_ = &UStack_40;
  iVar2 = Resolution__get_width(self_00,(void *)a1);
  self_01.m_RefreshRate.numerator = 0;
  self_01.m_RefreshRate.denominator = 0;
  self_01._0_8_ = &uStack_30;
  iVar3 = Resolution__get_width(self_01,(void *)a1);
  if (iVar2 == iVar3) {
    UStack_40 = Nullable_Resolution___get_Value
                          ((Nullable_int)&self->_selectedResolution,
                           _MI_Nullable_Resolution__get_Value__);
    self_02.m_RefreshRate.numerator = 0;
    self_02.m_RefreshRate.denominator = 0;
    self_02._0_8_ = &UStack_40;
    iVar2 = Resolution__get_height(self_02,(void *)a1);
    self_03.m_RefreshRate.numerator = 0;
    self_03.m_RefreshRate.denominator = 0;
    self_03._0_8_ = &uStack_30;
    iVar3 = Resolution__get_height(self_03,(void *)a1);
    bVar1 = iVar2 == iVar3;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
//@@ 07640ce0 VampireSurvivors.UI.WSOptionsController$$<RestoreBackup>b__174_0
void WSOptionsController___RestoreBackup_b__174_0
               (VampireSurvivors_UI_WSOptionsController *self,bool success,void *a2)
{
  void *self_00;
  PlayerOptions *playerOptions;
  if (success) {
    playerOptions = self->_playerOptions;
    self_00 = (void *)object_new(_Action_bool__TypeInfo);
    Action_bool____ctor(self_00,self,(int)_MI__RestoreBackup_b__174_1__,NULL);
    if (*(int *)&SaveSystem_TypeInfo->field_0xe4 == 0) {
    }
    SaveSystem__TryRestoreBackup(playerOptions,self_00,NULL);
    return;
  }
  return;
}
//@@ 07640da4 VampireSurvivors.UI.WSOptionsController$$<RestoreBackup>b__174_1
void WSOptionsController___RestoreBackup_b__174_1
               (VampireSurvivors_UI_WSOptionsController *self,bool restoreSuccess,void *a2)
{
  int iVar1;
  undefined1 auStack_4 [4];
  auStack_4[0] = 0;
  if (restoreSuccess) {
    if (self->_playerOptions == NULL) {
      throw_null();
    }
    PlayerOptions__Save(self->_playerOptions,true,false,NULL);
  }
  iVar1 = VSUtils__RestartAppWithFrameDelay(NULL);
  auStack_4[0] = (undefined1)iVar1;
  UniTaskVoid__Forget((int)auStack_4,NULL);
  return;
}
//@@ 07640dec VampireSurvivors.UI.WSOptionsController$$<RecoverOldData>b__175_0
void WSOptionsController___RecoverOldData_b__175_0
               (VampireSurvivors_UI_WSOptionsController *self,bool success,void *a2)
{
  void *routine;
  if (success) {
    routine = Migrator__AttemptMigration(self->_playerOptions,NULL);
    MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,routine,NULL);
    return;
  }
  return;
}
//@@ 07640e1c VampireSurvivors.UI.WSOptionsController$$<DeleteSave>b__177_0
void WSOptionsController___DeleteSave_b__177_0
               (VampireSurvivors_UI_WSOptionsController *self,bool success1,void *a2)
{
  void *pvVar1;
  void *extraout_x1;
  pvVar1 = (void *)(ulong)success1;
  if ((bRam000000000864f88d & 1) == 0) {
    bRam000000000864f88d = 1;
    pvVar1 = extraout_x1;
  }
  if (success1) {
    pvVar1 = (void *)object_new(_Action_bool__TypeInfo);
    Action_bool____ctor(pvVar1,self,(int)_MI__DeleteSave_b__177_1__,NULL);
    if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
    }
    PopupManager__CreateOKCancelPopup
              (_STR__Delete_Save_2_,_STR__lang_options_deleteSave_,
               _STR__lang_options_deleteSaveMessage2_,pvVar1,true,NULL);
    return;
  }
  pvVar1 = WSOptionsController__WaitAndReselect(self,pvVar1);
  MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,pvVar1,NULL);
  return;
}
//@@ 07640f44 VampireSurvivors.UI.WSOptionsController$$<DeleteSave>b__177_1
void WSOptionsController___DeleteSave_b__177_1
               (VampireSurvivors_UI_WSOptionsController *self,bool success2,void *a2)
{
  void *pvVar1;
  void *extraout_x1;
  pvVar1 = (void *)(ulong)success2;
  if ((bRam000000000864f88e & 1) == 0) {
    bRam000000000864f88e = 1;
    pvVar1 = extraout_x1;
  }
  if (success2) {
    pvVar1 = (void *)object_new(_Action_bool__TypeInfo);
    Action_bool____ctor(pvVar1,self,(int)_MI__DeleteSave_b__177_2__,NULL);
    if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
    }
    PopupManager__CreateOKCancelPopup
              (_STR__Delete_Save_3_,_STR__lang_options_deleteSave_,
               _STR__lang_options_deleteSaveMessage3_,pvVar1,true,NULL);
    return;
  }
  pvVar1 = WSOptionsController__WaitAndReselect(self,pvVar1);
  MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,pvVar1,NULL);
  return;
}
//@@ 0764106c VampireSurvivors.UI.WSOptionsController$$<DeleteSave>b__177_2
void WSOptionsController___DeleteSave_b__177_2
               (VampireSurvivors_UI_WSOptionsController *self,bool success3,void *a2)
{
  void *routine;
  if (success3) {
    self->_shouldDeleteAdventureData = true;
    WSOptionsController__ActuallyDeleteSave(self,&UNK_00000001);
    return;
  }
  routine = WSOptionsController__WaitAndReselect(self,NULL);
  MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,routine,NULL);
  return;
}
//@@ 0730352c VampireSurvivors.App.UI.WSCreditsContent$$get__TitleFontSize
int WSCreditsContent__get__TitleFontSize(UI_WSCreditsContent *self,void *a1)
{
  void *extraout_x1;
  int iVar1;
  if ((bRam000000000864ddde & 1) == 0) {
    bRam000000000864ddde = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
  }
  iVar1 = 0x60;
  if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType != 2) {
    iVar1 = 0x40;
  }
  return iVar1;
}
//@@ 07303594 VampireSurvivors.App.UI.WSCreditsContent$$get__SubTitleFontSize
int WSCreditsContent__get__SubTitleFontSize(UI_WSCreditsContent *self,void *a1)
{
  void *extraout_x1;
  int iVar1;
  if ((bRam000000000864dddf & 1) == 0) {
    bRam000000000864dddf = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
  }
  iVar1 = 0x40;
  if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType != 2) {
    iVar1 = 0x30;
  }
  return iVar1;
}
//@@ 073035fc VampireSurvivors.App.UI.WSCreditsContent$$get__GroupFontSize
int WSCreditsContent__get__GroupFontSize(UI_WSCreditsContent *self,void *a1)
{
  void *extraout_x1;
  int iVar1;
  if ((bRam000000000864dde0 & 1) == 0) {
    bRam000000000864dde0 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
  }
  iVar1 = 0x30;
  if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType != 2) {
    iVar1 = 0x26;
  }
  return iVar1;
}
//@@ 07303664 VampireSurvivors.App.UI.WSCreditsContent$$get__EntryFontSize
int WSCreditsContent__get__EntryFontSize(UI_WSCreditsContent *self,void *a1)
{
  void *extraout_x1;
  int iVar1;
  if ((bRam000000000864dde1 & 1) == 0) {
    bRam000000000864dde1 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
  }
  iVar1 = 0x2a;
  if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType != 2) {
    iVar1 = 0x20;
  }
  return iVar1;
}
//@@ 073036cc VampireSurvivors.App.UI.WSCreditsContent$$get__MultiEntryLineSpacing
int WSCreditsContent__get__MultiEntryLineSpacing
              (UI_WSCreditsContent *self,void *a1)
{
  void *extraout_x1;
  int iVar1;
  if ((bRam000000000864dde2 & 1) == 0) {
    bRam000000000864dde2 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
  }
  iVar1 = 0x2a;
  if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType != 2) {
    iVar1 = 0x1e;
  }
  return iVar1;
}
//@@ 07303734 VampireSurvivors.App.UI.WSCreditsContent$$get__GroupHeaderSpacing
int WSCreditsContent__get__GroupHeaderSpacing
              (UI_WSCreditsContent *self,void *a1)
{
  void *extraout_x1;
  int iVar1;
  if ((bRam000000000864dde3 & 1) == 0) {
    bRam000000000864dde3 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
  }
  iVar1 = 0x14;
  if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType != 2) {
    iVar1 = 0xf;
  }
  return iVar1;
}
//@@ 0730379c VampireSurvivors.App.UI.WSCreditsContent$$get__GroupSpacing
int WSCreditsContent__get__GroupSpacing(UI_WSCreditsContent *self,void *a1)
{
  void *extraout_x1;
  int iVar1;
  if ((bRam000000000864dde4 & 1) == 0) {
    bRam000000000864dde4 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
  }
  iVar1 = 100;
  if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType != 2) {
    iVar1 = 0x4b;
  }
  return iVar1;
}
//@@ 07303804 VampireSurvivors.App.UI.WSCreditsContent$$get__CompanySpacing
int WSCreditsContent__get__CompanySpacing(UI_WSCreditsContent *self,void *a1)
{
  void *extraout_x1;
  int iVar1;
  if ((bRam000000000864dde5 & 1) == 0) {
    bRam000000000864dde5 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
  }
  iVar1 = 300;
  if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType != 2) {
    iVar1 = 200;
  }
  return iVar1;
}
//@@ 0730386c VampireSurvivors.App.UI.WSCreditsContent$$Construct
void WSCreditsContent__Construct
               (UI_WSCreditsContent *self,
               DataManager *data,
               PlayerOptions *player,void *a3)
{
  self->_data = data;
  self->_playerOptions = player;
  return;
}
//@@ 0730389c VampireSurvivors.App.UI.WSCreditsContent$$Begin
void WSCreditsContent__Begin
               (UI_WSCreditsContent *self,bool isFinalCredits,
               System_Action *onScrollEndCallback,void *a3)
{
  char cVar1;
  PlayerOptionsData *pVVar2;
  PlayerOptions *pVVar3;
  void *a1;
  System_Action *a2;
  int iVar4;
  a2 = onScrollEndCallback;
  self->_isFinalCredits = isFinalCredits;
  self->_onScrollEndCallback = onScrollEndCallback;
  WSCreditsContent__Setup(self,false,a2);
  if ((self->_playerOptions != NULL) &&
     (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar2 != NULL)) {
    self->_previousBGM = pVVar2->SelectedBGM;
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       cVar1 = cRam000000000864742d, pVVar2 != NULL)) {
      self->_previousBGMMod = pVVar2->SelectedBGMMod;
      if (cVar1 == '\0') {
        cRam000000000864742d = '\x01';
      }
      iVar4 = SiloManager_TypeInfo->statics->CurrentSilo;
      if (iVar4 == 1) {
        iVar4 = 0x1395;
      }
      else if (iVar4 == 2) {
        iVar4 = 0x13f7;
      }
      else {
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        }
        iVar4 = 0x13f7;
        SoundManager__PlayMusic(0x13f7,NULL,NULL);
      }
      if ((self->_playerOptions != NULL) &&
         (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar2 != NULL)) {
        pVVar3 = self->_playerOptions;
        pVVar2->SelectedBGM = iVar4;
        if ((pVVar3 != NULL) &&
           (pVVar2 = PlayerOptions__get_Config(pVVar3,NULL),
           pVVar2 != NULL)) {
          pVVar2->SelectedBGMMod = 0;
          WSCreditsContent__PlaySoundTrack(self,a1);
          if ((self->_playerOptions != NULL) &&
             (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
             pVVar2 != NULL)) {
            pVVar3 = self->_playerOptions;
            pVVar2->SelectedBGM = self->_previousBGM;
            if ((pVVar3 != NULL) &&
               (pVVar2 = PlayerOptions__get_Config(pVVar3,NULL),
               pVVar2 != NULL)) {
              pVVar2->SelectedBGMMod = self->_previousBGMMod;
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0730418c VampireSurvivors.App.UI.WSCreditsContent$$OnOrientationChanged
void WSCreditsContent__OnOrientationChanged
               (UI_WSCreditsContent *self,int newOrientation,void *a2)
{
  void *pvVar1;
  UnityEngine_Coroutine *pUVar2;
  void *extraout_x1;
  pUVar2 = self->_orientationChangeCoroutine;
  self->_isRebuilding = true;
  pvVar1 = NULL;
  if (pUVar2 != NULL) {
    MonoBehaviour__StopCoroutine((UnityEngine_MonoBehaviour *)self,pUVar2,NULL);
    pvVar1 = extraout_x1;
  }
  pvVar1 = WSCreditsContent__SetupAtFrameEnd(self,pvVar1);
  pUVar2 = MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,pvVar1,NULL);
  self->_orientationChangeCoroutine = pUVar2;
  return;
}
//@@ 073041e8 VampireSurvivors.App.UI.WSCreditsContent$$SetupAtFrameEnd
void * WSCreditsContent__SetupAtFrameEnd(UI_WSCreditsContent *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864dde7 & 1) == 0) {
    bRam000000000864dde7 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(__SetupAtFrameEnd_d__64_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  *(undefined4 *)((long)self_00 + 0x10) = 0;
  *(undefined8 *)((long)self_00 + 0x20) = self;
  return self_00;
}
//@@ 07303a38 VampireSurvivors.App.UI.WSCreditsContent$$Setup
void WSCreditsContent__Setup(UI_WSCreditsContent *self,bool skipFade,void *a2)
{
  bool bVar1;
  System_String *json;
  Array_Wilson_UI_WSCreditsData *pAVar2;
  UnityEngine_Object *x;
  long *plVar3;
  undefined8 *puVar4;
  UnityEngine_CanvasGroup *pUVar5;
  TimerSystem_Timer *self_00;
  DG_Tweening_Tween *pDVar6;
  DG_Tweening_TweenCallback *self_01;
  UnityEngine_UI_ScrollRect *self_02;
  void *pvVar7;
  UnityEngine_Transform *self_03;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  Array_Wilson_UI_WSCreditsData **ppAVar11;
  UnityEngine_Vector3 UVar12;
  ppAVar11 = &self->_CreditsData;
  if ((*ppAVar11 == NULL) || (*(long *)&(*ppAVar11)->length == 0)) {
    if (self->_CreditsJsonAsset == NULL) goto LAB_07303f0c;
    json = TextAsset__get_text(self->_CreditsJsonAsset,NULL);
    pAVar2 = JsonHelper__FromJson_object_(json,_MI_FromJson_WSCreditsData___);
    *ppAVar11 = pAVar2;
  }
  if (self->_isFinalCredits != false) {
    if (self->_ScrollRect != NULL) {
      x = UIGroup_object___GetActiveItem(self->_ScrollRect,_MI_UIGroup_ScrollRect__GetActiveItem__);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality(x,NULL,NULL);
      if (bVar1) {
        if (x == NULL) goto LAB_07303f0c;
        *(undefined4 *)&x[2].field_0xc = 0;
        *(undefined2 *)&x[1].m_CachedPtr.m_value = 0;
      }
      if (self->_CanvasGroup != NULL) {
        plVar3 = UIGroup_object___GetEnumerator
                           (self->_CanvasGroup,_MI_UIGroup_CanvasGroup__GetEnumerator__);
        do {
          if (plVar3 == NULL) {
            throw_null();
          }
          lVar8 = *plVar3;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == _IEnumerator_TypeInfo) {
                puVar4 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                goto LAB_07303c28;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,0);
LAB_07303c28:
          uVar9 = (*(code *)*puVar4)(plVar3,puVar4[1]);
          if ((uVar9 & 1) == 0) {
            if (plVar3 == NULL) goto LAB_07303d20;
            lVar8 = *plVar3;
            uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
            if (uVar9 == 0) goto LAB_07303cf4;
            piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            goto LAB_07303cdc;
          }
          if (plVar3 == NULL) {
            throw_null();
          }
          lVar8 = *plVar3;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == _IEnumerator_CanvasGroup__TypeInfo) {
                puVar4 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                goto LAB_07303c8c;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_CanvasGroup__TypeInfo,0);
LAB_07303c8c:
          pUVar5 = (UnityEngine_CanvasGroup *)(*(code *)*puVar4)(plVar3,puVar4[1]);
          if (pUVar5 == NULL) {
            throw_null();
          }
          CanvasGroup__set_alpha(pUVar5,0.0,NULL);
        } while( true );
      }
    }
    goto LAB_07303f0c;
  }
  goto LAB_07303d20;
  while( true ) {
    uVar9 = uVar9 - 1;
    piVar10 = piVar10 + 4;
    if (uVar9 == 0) break;
LAB_07303cdc:
    if (*(long *)(piVar10 + -2) == _IDisposable_TypeInfo) {
      puVar4 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
      goto LAB_07303d10;
    }
  }
LAB_07303cf4:
  puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDisposable_TypeInfo,0);
LAB_07303d10:
  (*(code *)*puVar4)(plVar3,puVar4[1]);
LAB_07303d20:
  if (skipFade) {
    self_00 = self->_delayAutoScrollTimer;
    if (self_00 != NULL) {
      Timer__Cancel(self_00,NULL);
    }
    self->_delayAutoScrollTimer = NULL;
    pDVar6 = self->_fadeInTween;
    if ((pDVar6 != NULL) && (pDVar6->active != false)) {
      TweenExtensions__Kill(pDVar6,false,NULL);
    }
    self->_fadeInTween = NULL;
    if ((self->_CanvasGroup == NULL) ||
       (pUVar5 = UIGroup_object___GetActiveItem
                           (self->_CanvasGroup,_MI_UIGroup_CanvasGroup__GetActiveItem__),
       pUVar5 == NULL)) goto LAB_07303f0c;
    CanvasGroup__set_alpha(pUVar5,1.0,NULL);
    pDVar6 = self->_scrollSpeedIncreaseTween;
    pvVar7 = extraout_x1;
    if ((pDVar6 != NULL) && (pDVar6->active != false)) {
      TweenExtensions__Kill(pDVar6,false,NULL);
      pvVar7 = extraout_x1_00;
    }
    self->_activeAutoScrollSpeed = 0.5;
  }
  else {
    if ((self->_CanvasGroup == NULL) ||
       (pUVar5 = UIGroup_object___GetActiveItem
                           (self->_CanvasGroup,_MI_UIGroup_CanvasGroup__GetActiveItem__),
       pUVar5 == NULL)) goto LAB_07303f0c;
    CanvasGroup__set_alpha(pUVar5,0.0,NULL);
    self->_activeAutoScrollSpeed = 0.0;
    if (self->_CanvasGroup == NULL) goto LAB_07303f0c;
    pUVar5 = UIGroup_object___GetActiveItem
                       (self->_CanvasGroup,_MI_UIGroup_CanvasGroup__GetActiveItem__);
    pvVar7 = DOTweenModuleUI__DOFade(pUVar5,1.0,2.0,NULL);
    pvVar7 = TweenSettingsExtensions__SetDelay_object_
                       (pvVar7,0.25,_MI_SetDelay_TweenerCore_float__float__FloatOptions____);
    self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_01,self,(int)_MI__Setup_b__65_0__,NULL);
    pDVar6 = TweenSettingsExtensions__OnComplete_object_
                       (pvVar7,self_01,_MI_OnComplete_TweenerCore_float__float__FloatOptions____);
    self->_fadeInTween = pDVar6;
    pvVar7 = extraout_x1_01;
  }
  self->_atEndScroll = false;
  WSCreditsContent__DisplayCredits(self,pvVar7);
  if ((self->_ScrollRect != NULL) &&
     (self_02 = UIGroup_object___GetActiveItem
                          (self->_ScrollRect,_MI_UIGroup_ScrollRect__GetActiveItem__),
     self_02 != NULL)) {
    ScrollRect__set_verticalNormalizedPosition(self_02,1.0,NULL);
    if ((self->_ScrollRect != NULL) &&
       (((pvVar7 = UIGroup_object___GetActiveItem
                             (self->_ScrollRect,_MI_UIGroup_ScrollRect__GetActiveItem__),
         pvVar7 != NULL &&
         (*(UnityEngine_Component **)((long)pvVar7 + 0x20) != NULL)) &&
        (self_03 = Component__get_transform
                             (*(UnityEngine_Component **)((long)pvVar7 + 0x20),NULL),
        self_03 != NULL)))) {
      UVar12 = Transform__get_position(self_03,NULL);
      (self->_lastScrollPosition).x = UVar12.x;
      (self->_lastScrollPosition).y = UVar12.y;
      (self->_lastScrollPosition).z = UVar12.z;
      return;
    }
  }
LAB_07303f0c:
  throw_null();
}
//@@ 073048ec VampireSurvivors.App.UI.WSCreditsContent$$Reset
void WSCreditsContent__Reset(UI_WSCreditsContent *self,void *a1)
{
  TimerSystem_Timer *self_00;
  DG_Tweening_Tween *pDVar1;
  self_00 = self->_delayAutoScrollTimer;
  if (self_00 != NULL) {
    Timer__Cancel(self_00,NULL);
  }
  self->_delayAutoScrollTimer = NULL;
  pDVar1 = self->_fadeInTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  self->_fadeInTween = NULL;
  pDVar1 = self->_scrollSpeedIncreaseTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  self->_scrollSpeedIncreaseTween = NULL;
  self->_activeAutoScrollSpeed = 0.0;
  return;
}
//@@ 0730498c VampireSurvivors.App.UI.WSCreditsContent$$GetMusicData
bool WSCreditsContent__GetMusicData
               (UI_WSCreditsContent *self,int bgmType,
               MusicData *musicData,void *a3)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  MusicData_c *pVStack_28;
  pVStack_28 = NULL;
  musicData->klass = NULL;
  if ((self->_data != NULL) &&
     (self_00 = self->_data->AllMusicData,
     self_00 != NULL)) {
    bVar1 = Dictionary_Int32Enum__object___TryGetValue
                      (self_00,bgmType,&pVStack_28,_MI_Dictionary_BgmType__MusicData__TryGetValue__)
    ;
    if (bVar1) {
      musicData->klass = pVStack_28;
    }
    return bVar1;
  }
  throw_null();
}
//@@ 07303f68 VampireSurvivors.App.UI.WSCreditsContent$$PlaySoundTrack
void WSCreditsContent__PlaySoundTrack(UI_WSCreditsContent *self,void *a1)
{
  int iVar1;
  SoundManager_c *pVVar2;
  void *self_00;
  PlayerOptionsData *pVVar3;
  void *extraout_x1;
  void *in_x3;
  long lVar4;
  undefined8 uStack_38;
  MusicData_c *pVStack_28;
  if ((bRam000000000864ddea & 1) == 0) {
    bRam000000000864ddea = 1;
    a1 = extraout_x1;
  }
  pVStack_28 = NULL;
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  pVVar2 = SoundManager_TypeInfo;
  if (self_00 == NULL) goto LAB_07304188;
  *(undefined8 *)((long)self_00 + 0x1c) = 0x3f800000;
  if (*(int *)&pVVar2->field_0xe4 == 0) {
  }
  if (cRam00000000086474b1 == '\0') {
    cRam00000000086474b1 = '\x01';
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  WSCreditsContent__GetMusicData
            (self,SoundManager_TypeInfo->statics->CurrentBgm,
             (MusicData *)&stack0xffffffffffffffd8,in_x3);
  if ((self->_playerOptions == NULL) ||
     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar3 == NULL)) goto LAB_07304188;
  if (pVVar3->SelectedBGMMod == 1) {
    if (pVStack_28 == NULL) {
      return;
    }
    lVar4 = *(long *)&pVStack_28->field_0x68;
joined_r0x073040a4:
    if (lVar4 == 0) {
      return;
    }
    *(undefined4 *)((long)self_00 + 0x1c) = *(undefined4 *)(lVar4 + 0x10);
    *(float *)((long)self_00 + 0x20) = (float)*(int *)(lVar4 + 0x14);
  }
  else {
    if ((self->_playerOptions == NULL) ||
       (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar3 == NULL)) goto LAB_07304188;
    if (pVVar3->SelectedBGMMod == 2) {
      if (pVStack_28 == NULL) {
        return;
      }
      lVar4 = *(long *)&pVStack_28->field_0x70;
      goto joined_r0x073040a4;
    }
  }
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
  *(undefined1 *)((long)self_00 + 0x28) = 0;
  *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
  if ((self->_playerOptions != NULL) &&
     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar3 != NULL)) {
    iVar1 = pVVar3->SelectedBGM;
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__PlayMusic(iVar1,self_00,NULL);
    if ((self->_playerOptions != NULL) &&
       (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar3 != NULL)) {
      iVar1 = pVVar3->SelectedBGM;
      if (cRam00000000086474b2 == '\0') {
        cRam00000000086474b2 = '\x01';
      }
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager_TypeInfo->statics->CurrentBgm = iVar1;
      return;
    }
  }
LAB_07304188:
  throw_null();
}
//@@ 0730427c VampireSurvivors.App.UI.WSCreditsContent$$DisplayCredits
void WSCreditsContent__DisplayCredits(UI_WSCreditsContent *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  UnityEngine_Transform *self_00;
  long *plVar6;
  undefined8 *puVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_GameObject *obj;
  UnityEngine_RectTransform *self_01;
  UI_WSCreditsContent *pVVar9;
  UI_WSCreditsContent *extraout_x0;
  UI_WSCreditsContent *self_02;
  UI_WSCreditsContent *extraout_x0_00;
  UI_WSCreditsContent *self_03;
  UI_WSCreditsContent *extraout_x0_01;
  UI_WSCreditsContent *extraout_x0_02;
  UI_WSCreditsContent *extraout_x0_03;
  UI_WSCreditsContent *extraout_x0_04;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  void *extraout_x1_02;
  void *a1_01;
  void *pvVar10;
  void *extraout_x1_03;
  void *extraout_x1_04;
  undefined *in_x2;
  void *pvVar11;
  System_String *in_x3;
  void *in_x4;
  long lVar12;
  Wilson_UI_WSCreditsLogoData *pWVar13;
  ulong uVar14;
  Wilson_UI_WSCreditsLogoData *pWVar15;
  int *piVar16;
  System_String *pSVar17;
  Array_Wilson_UI_WSCreditsGroupData *pAVar18;
  uint uVar19;
  System_String *value;
  Array_Wilson_UI_WSCreditsData *pAVar20;
  uint uVar21;
  Wilson_UI_WSCreditsData *pWVar22;
  Wilson_UI_WSCreditsGroupData *pWVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  UnityEngine_Rect UVar27;
  if ((self->_Container != NULL) &&
     (self_00 = UIGroup_object___GetActiveItem
                          (self->_Container,_MI_UIGroup_Transform__GetActiveItem__),
     self_00 != NULL)) {
    plVar6 = Transform__GetEnumerator(self_00,NULL);
    do {
      if (plVar6 == NULL) {
        throw_null();
      }
      lVar12 = *plVar6;
      uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar14 != 0) {
        piVar16 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == _IEnumerator_TypeInfo) {
            puVar7 = (undefined8 *)(lVar12 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_073043f4;
          }
          uVar14 = uVar14 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar14 != 0);
      }
      in_x2 = NULL;
      puVar7 = (undefined8 *)func_0x036c1bd8(plVar6);
LAB_073043f4:
      uVar14 = (*(code *)*puVar7)(plVar6,puVar7[1]);
      if ((uVar14 & 1) == 0) {
        plVar6 = (long *)func_0x03688228(plVar6,_IDisposable_TypeInfo);
        if (plVar6 == NULL) goto LAB_07304540;
        lVar12 = *plVar6;
        uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar14 == 0) goto LAB_07304518;
        piVar16 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        goto LAB_07304500;
      }
      if (plVar6 == NULL) {
        throw_null();
      }
      lVar12 = *plVar6;
      uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar14 != 0) {
        piVar16 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == _IEnumerator_TypeInfo) {
            puVar7 = (undefined8 *)(lVar12 + (long)(*piVar16 + 1) * 0x10 + 0x138);
            goto LAB_0730445c;
          }
          uVar14 = uVar14 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar14 != 0);
      }
      in_x2 = &UNK_00000001;
      puVar7 = (undefined8 *)func_0x036c1bd8(plVar6);
LAB_0730445c:
      pUVar8 = (UnityEngine_Component *)(*(code *)*puVar7)(plVar6,puVar7[1]);
      if (pUVar8 == NULL) {
        throw_null();
      }
      if (((byte)pUVar8->klass->field_0x130 < (byte)Transform_TypeInfo->field_0x130) ||
         (*(UnityEngine_Transform_c **)
           (*(long *)&pUVar8->klass->field_0xc8 + (ulong)(byte)Transform_TypeInfo->field_0x130 * 8 +
           -8) != Transform_TypeInfo)) {
        throw_cast();
      }
      obj = Component__get_gameObject(pUVar8,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      Object__Destroy((UnityEngine_Object *)obj,NULL);
    } while( true );
  }
  goto LAB_07304878;
  while( true ) {
    uVar14 = uVar14 - 1;
    piVar16 = piVar16 + 4;
    if (uVar14 == 0) break;
LAB_07304500:
    if (*(long *)(piVar16 + -2) == _IDisposable_TypeInfo) {
      puVar7 = (undefined8 *)(lVar12 + (long)*piVar16 * 0x10 + 0x138);
      goto LAB_07304534;
    }
  }
LAB_07304518:
  in_x2 = NULL;
  puVar7 = (undefined8 *)func_0x036c1bd8(plVar6);
LAB_07304534:
  (*(code *)*puVar7)(plVar6,puVar7[1]);
LAB_07304540:
  if (self->_isFinalCredits == false) {
    iVar5 = 200;
  }
  else {
    if (*(int *)&UIHelper_TypeInfo->field_0xe4 == 0) {
    }
    fVar24 = UIHelper__get_SafeScreenHeight(NULL);
    if (((self->_ScrollRect == NULL) ||
        (pUVar8 = UIGroup_object___GetActiveItem
                            (self->_ScrollRect,_MI_UIGroup_ScrollRect__GetActiveItem__),
        pUVar8 == NULL)) ||
       (self_01 = Component__GetComponent_object_(pUVar8,_MI_GetComponent_RectTransform___),
       self_01 == NULL)) goto LAB_07304878;
    UVar27 = RectTransform__get_rect(self_01,NULL);
    fVar26 = UVar27.m_Height;
    if (self->_WSLogoSprite == NULL) goto LAB_07304878;
    fVar25 = fVar24 - fVar26;
    bVar1 = false;
    bVar2 = true;
    bVar3 = false;
    if (fVar26 < fVar24) {
      bVar1 = false;
      bVar2 = false;
      bVar3 = true;
      if (!NAN(fVar26)) {
        bVar1 = fVar26 < 0.0;
        bVar2 = fVar26 == 0.0;
        bVar3 = false;
      }
    }
    if (bVar2 || bVar1 != bVar3) {
      fVar25 = 0.0;
    }
    UVar27 = Sprite__get_rect(self->_WSLogoSprite,NULL);
    fVar24 = fVar24 * 0.5 - UVar27.m_Height * 0.5;
    iVar5 = -0x80000000;
    if (fVar24 - fVar25 != INFINITY) {
      iVar5 = (int)(fVar24 - fVar25);
    }
    WSCreditsContent__AddSpacer(self,iVar5,in_x2);
    WSCreditsContent__AddImage(self,self->_WSLogoSprite,in_x2);
    iVar5 = -0x80000000;
    if (fVar24 != INFINITY) {
      iVar5 = (int)fVar24;
    }
  }
  WSCreditsContent__AddSpacer(self,iVar5,in_x2);
  pAVar20 = self->_CreditsData;
  if (pAVar20 != NULL) {
    uVar4 = pAVar20->length;
    if (0 < (int)uVar4) {
      uVar21 = 0;
      do {
        if (uVar4 <= uVar21) {
LAB_0730487c:
          throw_range();
        }
        pWVar22 = pAVar20->items[(int)uVar21];
        if (cRam000000000864742d == '\0') {
          cRam000000000864742d = '\x01';
        }
        if (SiloManager_TypeInfo->statics->CurrentSilo == 1) {
          if ((pWVar22 == NULL) ||
             (pWVar15 = pWVar22->logo, pWVar15 == NULL))
          goto LAB_07304878;
          pWVar13 = pWVar15 + 0x28;
          pWVar15 = pWVar15 + 0x30;
        }
        else {
          if ((pWVar22 == NULL) ||
             (pWVar15 = pWVar22->logo, pWVar15 == NULL))
          goto LAB_07304878;
          pWVar13 = pWVar15 + 0x38;
          pWVar15 = pWVar15 + 0x40;
        }
        pSVar17 = *(System_String **)pWVar13;
        value = *(System_String **)pWVar15;
        bVar1 = String__IsNullOrEmpty(pSVar17,NULL);
        if ((bVar1) || (bVar1 = String__IsNullOrEmpty(value,NULL), bVar1)) {
          pWVar15 = pWVar22->logo;
          if (pWVar15 == NULL) goto LAB_07304878;
          pSVar17 = *(System_String **)(pWVar15 + 0x10);
          value = *(System_String **)(pWVar15 + 0x18);
        }
        bVar1 = String__IsNullOrEmpty(pSVar17,NULL);
        pVVar9 = (UI_WSCreditsContent *)(ulong)bVar1;
        pvVar11 = extraout_x1;
        if (!bVar1) {
          bVar1 = String__IsNullOrEmpty(value,NULL);
          pVVar9 = (UI_WSCreditsContent *)(ulong)bVar1;
          pvVar11 = extraout_x1_00;
          if (!bVar1) {
            if (pWVar22->logo == NULL) goto LAB_07304878;
            WSCreditsContent__AddImage
                      (self,pSVar17,value,*(UnityEngine_Vector2 *)(pWVar22->logo + 0x20),in_x3);
            WSCreditsContent__AddSpacer(self,0x14,value);
            pVVar9 = extraout_x0;
            pvVar11 = extraout_x1_01;
          }
        }
        pSVar17 = pWVar22->header;
        uVar4 = WSCreditsContent__get__TitleFontSize(pVVar9,pvVar11);
        pvVar11 = (void *)(ulong)uVar4;
        in_x3 = _STR__header_;
        WSCreditsContent__AddText(self,pSVar17,uVar4,_STR__header_,in_x4);
        bVar1 = String__IsNullOrEmpty(pWVar22->subHeader,NULL);
        if (!bVar1) {
          WSCreditsContent__AddSpacer(self,0x14,pvVar11);
          pSVar17 = pWVar22->subHeader;
          uVar4 = WSCreditsContent__get__SubTitleFontSize(self_02,a1_00);
          pvVar11 = (void *)(ulong)uVar4;
          in_x3 = _STR__header_;
          WSCreditsContent__AddText(self,pSVar17,uVar4,_STR__header_,in_x4);
        }
        WSCreditsContent__AddSpacer(self,0x4b,pvVar11);
        pAVar18 = pWVar22->groups;
        if (pAVar18 == NULL) goto LAB_07304878;
        uVar4 = pAVar18->length;
        pVVar9 = extraout_x0_00;
        pvVar10 = extraout_x1_02;
        if (0 < (int)uVar4) {
          uVar19 = 0;
          do {
            if (uVar4 <= uVar19) goto LAB_0730487c;
            pWVar23 = pAVar18->items[(int)uVar19];
            if (pWVar23 == NULL) goto LAB_07304878;
            bVar1 = String__IsNullOrEmpty(*(System_String **)(pWVar23 + 0x10),NULL);
            pVVar9 = (UI_WSCreditsContent *)(ulong)bVar1;
            if (!bVar1) {
              WSCreditsContent__AddGroupHeader(self,*(System_String **)(pWVar23 + 0x10),pvVar11);
              iVar5 = WSCreditsContent__get__GroupHeaderSpacing(self_03,a1_01);
              WSCreditsContent__AddSpacer(self,iVar5,pvVar11);
              pVVar9 = extraout_x0_01;
            }
            pvVar10 = *(void **)(pWVar23 + 0x18);
            if (pvVar10 == NULL) {
              bVar1 = false;
            }
            else {
              bVar1 = false;
              if (*(long *)((long)pvVar10 + 0x18) != 0) {
                WSCreditsContent__AddJobTitleEntries(self,pvVar10,pvVar11);
                bVar1 = true;
                pVVar9 = extraout_x0_02;
              }
            }
            pvVar10 = *(void **)(pWVar23 + 0x20);
            if ((pvVar10 == NULL) || (*(long *)((long)pvVar10 + 0x18) == 0)) {
              if (bVar1) goto LAB_07304814;
            }
            else {
              WSCreditsContent__AddEntries(self,pvVar10,pvVar11);
              pVVar9 = extraout_x0_03;
              pvVar10 = extraout_x1_03;
LAB_07304814:
              iVar5 = WSCreditsContent__get__GroupSpacing(pVVar9,pvVar10);
              WSCreditsContent__AddSpacer(self,iVar5,pvVar11);
              pVVar9 = extraout_x0_04;
              pvVar10 = extraout_x1_04;
            }
            uVar4 = pAVar18->length;
            uVar19 = uVar19 + 1;
          } while ((int)uVar19 < (int)uVar4);
        }
        iVar5 = WSCreditsContent__get__CompanySpacing(pVVar9,pvVar10);
        WSCreditsContent__AddSpacer(self,iVar5,pvVar11);
        uVar4 = pAVar20->length;
        uVar21 = uVar21 + 1;
      } while ((int)uVar21 < (int)uVar4);
    }
    return;
  }
LAB_07304878:
  throw_null();
}
//@@ 07305710 VampireSurvivors.App.UI.WSCreditsContent$$PauseAutoScroll
void WSCreditsContent__PauseAutoScroll(UI_WSCreditsContent *self,void *a1)
{
  TimerSystem_Timer *pVVar1;
  System_Action *self_00;
  pVVar1 = self->_delayAutoScrollTimer;
  if (pVVar1 != NULL) {
    Timer__Cancel(pVVar1,NULL);
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_ResumeAutoScroll__,NULL);
  pVVar1 = TimerHelper__RegisterMillisUI
                     (1000.0,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->_delayAutoScrollTimer = pVVar1;
  return;
}
//@@ 073057d0 VampireSurvivors.App.UI.WSCreditsContent$$ResumeAutoScroll
void WSCreditsContent__ResumeAutoScroll(UI_WSCreditsContent *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  void *self_00;
  void *self_01;
  DG_Tweening_Tween **ppDVar2;
  ppDVar2 = &self->_scrollSpeedIncreaseTween;
  pDVar1 = *ppDVar2;
  self->_activeAutoScrollSpeed = 0.0;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  self_00 = (void *)object_new(_DOGetter_float__TypeInfo);
  DOGetter_float____ctor(self_00,self,(int)_MI__ResumeAutoScroll_b__71_0__,NULL);
  self_01 = (void *)object_new(_DOSetter_float__TypeInfo);
  DOSetter_float____ctor(self_01,self,(int)_MI__ResumeAutoScroll_b__71_1__,NULL);
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  pDVar1 = DOTween__To(self_00,self_01,0.5,1.0,NULL);
  *ppDVar2 = pDVar1;
  return;
}
//@@ 07305900 VampireSurvivors.App.UI.WSCreditsContent$$Update
void WSCreditsContent__Update(UI_WSCreditsContent *self,void *a1)
{
  bool bVar1;
  UnityEngine_UI_ScrollRect *self_00;
  UnityEngine_UI_ScrollRect *self_01;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  System_Action *pSVar2;
  UnityEngine_Transform *self_02;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 in_d2;
  undefined4 uVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 value;
  uVar7 = (undefined4)((ulong)in_d2 >> 0x20);
  if (self->_ScrollRect == NULL) goto LAB_07305b2c;
  self_00 = UIGroup_object___GetActiveItem
                      (self->_ScrollRect,_MI_UIGroup_ScrollRect__GetActiveItem__);
  if (self->_isRebuilding == false) {
    if ((self->_ScrollRect == NULL) ||
       (self_01 = UIGroup_object___GetActiveItem
                            (self->_ScrollRect,_MI_UIGroup_ScrollRect__GetActiveItem__),
       self_01 == NULL)) goto LAB_07305b2c;
    fVar3 = ScrollRect__get_verticalNormalizedPosition(self_01,NULL);
    self->_prevScrollPercent = fVar3;
    if (self->_isFinalCredits == false) {
      if ((self_00 == NULL) ||
         ((UnityEngine_Transform *)self_00->m_Content == NULL))
      goto LAB_07305b2c;
      UVar9 = Transform__get_position((UnityEngine_Transform *)self_00->m_Content,NULL);
      fVar3 = UVar9.y;
      fVar8 = (self->_lastScrollPosition).y;
      a1_00 = extraout_x1;
      if (cRam000000000862edd9 == '\0') {
        cRam000000000862edd9 = '\x01';
        a1_00 = extraout_x1_00;
      }
      fVar5 = ABS(fVar8);
      fVar4 = ABS(fVar3);
      if (ABS(fVar3) <= fVar5) {
        fVar4 = fVar5;
      }
      fVar6 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
      fVar5 = fVar4 * 1e-06;
      if (fVar4 * 1e-06 <= fVar6) {
        fVar5 = fVar6;
      }
      if (fVar5 <= ABS(fVar8 - fVar3)) {
        WSCreditsContent__PauseAutoScroll(self,a1_00);
        goto LAB_0730595c;
      }
    }
    if (((self->_delayAutoScrollTimer == NULL) ||
        (bVar1 = Timer__get_IsDone(self->_delayAutoScrollTimer,NULL), bVar1)) &&
       (self->_atEndScroll == false)) {
      if ((self_00 == NULL) ||
         (self_02 = (UnityEngine_Transform *)self_00->m_Content,
         self_02 == NULL)) {
LAB_07305b2c:
        throw_null();
      }
      UVar9 = Transform__get_position(self_02,NULL);
      fVar8 = self->_activeAutoScrollSpeed;
      fVar3 = Time__get_deltaTime(NULL);
      value.x = UVar9.x + 0.0;
      value.y = UVar9.y + fVar8 * fVar3;
      value.z = UVar9.z + 0.0;
      Transform__set_position(self_02,value,NULL);
      if ((UnityEngine_Transform *)self_00->m_Content == NULL)
      goto LAB_07305b2c;
      UVar9 = Transform__get_position((UnityEngine_Transform *)self_00->m_Content,NULL);
      (self->_lastScrollPosition).x = UVar9.x;
      (self->_lastScrollPosition).y = UVar9.y;
      (self->_lastScrollPosition).z = UVar9.z;
    }
    else if (self_00 == NULL) goto LAB_07305b2c;
    fVar3 = ScrollRect__get_verticalNormalizedPosition(self_00,NULL);
    if (fVar3 <= 0.0001) {
      if (self->_atEndScroll == false) {
        pSVar2 = self->_onScrollEndCallback;
        self->_atEndScroll = true;
        if (pSVar2 != NULL) {
          (*(pSVar2->invoke_impl).m_value)((pSVar2->method_code).m_value,(pSVar2->method).m_value);
          return;
        }
      }
    }
    else {
      self->_atEndScroll = false;
    }
  }
  else {
    if (self_00 == NULL) goto LAB_07305b2c;
LAB_0730595c:
    if ((UnityEngine_Transform *)self_00->m_Content == NULL)
    goto LAB_07305b2c;
    UVar9 = Transform__get_position((UnityEngine_Transform *)self_00->m_Content,NULL);
    (self->_lastScrollPosition).x = UVar9.x;
    (self->_lastScrollPosition).y = UVar9.y;
    (self->_lastScrollPosition).z = UVar9.z;
  }
  return;
}
//@@ 07304de0 VampireSurvivors.App.UI.WSCreditsContent$$AddImage
void WSCreditsContent__AddImage
               (UI_WSCreditsContent *self,System_String *sprite,
               System_String *texture,UnityEngine_Vector2 size,void *a4)
{
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *pUVar1;
  UnityEngine_Component *self_01;
  UnityEngine_Transform *value;
  UnityEngine_UI_Image *self_02;
  UnityEngine_Sprite *value_00;
  long *plVar2;
  self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
  GameObject___ctor(self_00,_STR__Image_,NULL);
  if (self_00 != NULL) {
    pUVar1 = GameObject__get_transform(self_00,NULL);
    if (((self->_Container != NULL) &&
        (self_01 = UIGroup_object___GetActiveItem
                             (self->_Container,_MI_UIGroup_Transform__GetActiveItem__),
        self_01 != NULL)) &&
       (value = Component__get_transform(self_01,NULL),
       pUVar1 != NULL)) {
      Transform__set_parent(pUVar1,value,NULL);
      pUVar1 = GameObject__get_transform(self_00,NULL);
      if (cRam000000000862eddc == '\0') {
        cRam000000000862eddc = '\x01';
      }
      if (pUVar1 != NULL) {
        Transform__set_localScale
                  (pUVar1,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                   NULL);
        self_02 = GameObject__AddComponent_object_(self_00,_MI_AddComponent_Image___);
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        value_00 = SpriteManager__GetSprite(sprite,texture,true,NULL);
        if (self_02 != NULL) {
          Image__set_sprite(self_02,value_00,NULL);
          Image__set_preserveAspect(self_02,true,NULL);
          plVar2 = GameObject__AddComponent_object_(self_00,_MI_AddComponent_LayoutElement___);
          if (plVar2 != NULL) {
            (**(code **)(*plVar2 + 0x338))(size.x,plVar2,*(undefined8 *)(*plVar2 + 0x340));
            (**(code **)(*plVar2 + 0x358))(size.y,plVar2,*(undefined8 *)(*plVar2 + 0x360));
            (**(code **)(*plVar2 + 0x378))(size.x,plVar2,*(undefined8 *)(*plVar2 + 0x380));
            (**(code **)(*plVar2 + 0x398))(size.y,plVar2,*(undefined8 *)(*plVar2 + 0x3a0));
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07304bbc VampireSurvivors.App.UI.WSCreditsContent$$AddImage
void WSCreditsContent__AddImage
               (UI_WSCreditsContent *self,UnityEngine_Sprite *sprite,void *a2)
{
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *pUVar1;
  UnityEngine_Component *self_01;
  UnityEngine_Transform *value;
  UnityEngine_UI_Image *self_02;
  long *plVar2;
  UnityEngine_Rect UVar3;
  UnityEngine_Rect UVar4;
  self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
  GameObject___ctor(self_00,_STR__Image_,NULL);
  if (self_00 != NULL) {
    pUVar1 = GameObject__get_transform(self_00,NULL);
    if (((self->_Container != NULL) &&
        (self_01 = UIGroup_object___GetActiveItem
                             (self->_Container,_MI_UIGroup_Transform__GetActiveItem__),
        self_01 != NULL)) &&
       (value = Component__get_transform(self_01,NULL),
       pUVar1 != NULL)) {
      Transform__set_parent(pUVar1,value,NULL);
      pUVar1 = GameObject__get_transform(self_00,NULL);
      if (cRam000000000862eddc == '\0') {
        cRam000000000862eddc = '\x01';
      }
      if (pUVar1 != NULL) {
        Transform__set_localScale
                  (pUVar1,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                   NULL);
        self_02 = GameObject__AddComponent_object_(self_00,_MI_AddComponent_Image___);
        if (self_02 != NULL) {
          Image__set_sprite(self_02,sprite,NULL);
          Image__set_preserveAspect(self_02,true,NULL);
          plVar2 = GameObject__AddComponent_object_(self_00,_MI_AddComponent_LayoutElement___);
          if (sprite != NULL) {
            UVar3 = Sprite__get_rect(sprite,NULL);
            UVar4 = Sprite__get_rect(sprite,NULL);
            if (plVar2 != NULL) {
              (**(code **)(*plVar2 + 0x338))
                        (UVar3.m_Width,UVar4.m_YMin,UVar4.m_Width,plVar2,
                         *(undefined8 *)(*plVar2 + 0x340));
              (**(code **)(*plVar2 + 0x358))(UVar4.m_Height,plVar2,*(undefined8 *)(*plVar2 + 0x360))
              ;
              (**(code **)(*plVar2 + 0x378))(UVar3.m_Width,plVar2,*(undefined8 *)(*plVar2 + 0x380));
              (**(code **)(*plVar2 + 0x398))(UVar4.m_Height,plVar2,*(undefined8 *)(*plVar2 + 0x3a0))
              ;
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07304a30 VampireSurvivors.App.UI.WSCreditsContent$$AddSpacer
void WSCreditsContent__AddSpacer(UI_WSCreditsContent *self,int size,void *a2)
{
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *pUVar1;
  UnityEngine_Component *self_01;
  UnityEngine_Transform *value;
  long *plVar2;
  self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
  GameObject___ctor(self_00,_STR__Spacer_,NULL);
  if (self_00 != NULL) {
    pUVar1 = GameObject__get_transform(self_00,NULL);
    if (((self->_Container != NULL) &&
        (self_01 = UIGroup_object___GetActiveItem
                             (self->_Container,_MI_UIGroup_Transform__GetActiveItem__),
        self_01 != NULL)) &&
       (value = Component__get_transform(self_01,NULL),
       pUVar1 != NULL)) {
      Transform__set_parent(pUVar1,value,NULL);
      pUVar1 = GameObject__get_transform(self_00,NULL);
      if (cRam000000000862eddc == '\0') {
        cRam000000000862eddc = '\x01';
      }
      if (pUVar1 != NULL) {
        Transform__set_localScale
                  (pUVar1,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                   NULL);
        plVar2 = GameObject__AddComponent_object_(self_00,_MI_AddComponent_LayoutElement___);
        if (plVar2 != NULL) {
          (**(code **)(*plVar2 + 0x358))((float)size,plVar2,*(undefined8 *)(*plVar2 + 0x360));
          (**(code **)(*plVar2 + 0x398))((float)size,plVar2,*(undefined8 *)(*plVar2 + 0x3a0));
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07305248 VampireSurvivors.App.UI.WSCreditsContent$$AddGroupHeader
void WSCreditsContent__AddGroupHeader
               (UI_WSCreditsContent *self,System_String *title,void *a2)
{
  int fontSize;
  void *in_x4;
  undefined1 auVar1 [16];
  auVar1._8_8_ = title;
  auVar1._0_8_ = self;
  if ((bRam000000000864ddf2 & 1) == 0) {
    auVar1 = init_metadata(&STR__header_);
    bRam000000000864ddf2 = 1;
  }
  fontSize = WSCreditsContent__get__GroupFontSize(auVar1._0_8_,auVar1._8_8_);
  WSCreditsContent__AddText(self,title,fontSize,_STR__header_,in_x4);
  return;
}
//@@ 073052a8 VampireSurvivors.App.UI.WSCreditsContent$$AddJobTitleEntries
void WSCreditsContent__AddJobTitleEntries
               (UI_WSCreditsContent *self,void *entries,void *a2)
{
  uint uVar1;
  bool bVar2;
  int iVar3;
  void *values;
  System_String *value;
  TMPro_TextMeshProUGUI *self_00;
  undefined8 extraout_x1;
  void *a1;
  undefined *in_x4;
  long lVar4;
  System_String *Term;
  uint uVar5;
  undefined1 auVar6 [16];
  System_String_c *pSStack_68;
  auVar6._8_8_ = entries;
  auVar6._0_8_ = self;
  if ((bRam000000000864ddf3 & 1) == 0) {
    auVar6 = init_metadata(&STR___);
    bRam000000000864ddf3 = 1;
  }
  pSStack_68 = NULL;
  if (entries != NULL) {
    uVar1 = *(uint *)((long)entries + 0x18);
    value = _STR___;
    if (0 < (int)uVar1) {
      uVar5 = 0;
      do {
        if (uVar1 <= uVar5) {
LAB_073054fc:
          throw_range();
        }
        lVar4 = *(long *)((long)entries + (long)(int)uVar5 * 8 + 0x20);
        if (lVar4 == 0) goto LAB_07305500;
        Term = *(System_String **)(lVar4 + 0x18);
        if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
        }
        in_x4 = &UNK_00000001;
        bVar2 = LocalizationManager__TryGetTranslation
                          (Term,(System_String *)&pSStack_68,true,0,true,false,
                           NULL,NULL,true,NULL);
        if (!bVar2) {
          pSStack_68 = *(System_String_c **)(lVar4 + 0x18);
        }
        values = (void *)func_0x03688194(_string___TypeInfo,5);
        if (values == NULL) goto LAB_07305500;
        if (*(int *)((long)values + 0x18) == 0) goto LAB_073054fc;
        *(undefined8 *)((long)values + 0x20) = value;
        if ((*(uint *)((long)values + 0x18) & 0xfffffffe) == 0) goto LAB_073054fc;
        *(undefined8 *)((long)values + 0x28) = *(undefined8 *)(lVar4 + 0x10);
        if (*(uint *)((long)values + 0x18) < 3) goto LAB_073054fc;
        *(undefined8 *)((long)values + 0x30) = _STR_____;
        if ((*(uint *)((long)values + 0x18) & 0xfffffffc) == 0) goto LAB_073054fc;
        *(undefined8 *)((long)values + 0x38) = pSStack_68;
        if (*(uint *)((long)values + 0x18) < 5) goto LAB_073054fc;
        *(undefined8 *)((long)values + 0x40) = _STR___n_;
        value = String__Concat(values,NULL);
        auVar6._8_8_ = extraout_x1;
        auVar6._0_8_ = value;
        uVar1 = *(uint *)((long)entries + 0x18);
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < (int)uVar1);
    }
    iVar3 = WSCreditsContent__get__EntryFontSize(auVar6._0_8_,auVar6._8_8_);
    self_00 = WSCreditsContent__AddText(self,value,iVar3,_STR__default_,in_x4);
    iVar3 = WSCreditsContent__get__MultiEntryLineSpacing
                      ((UI_WSCreditsContent *)self_00,a1);
    if (self_00 != NULL) {
      TMP_Text__set_lineSpacing((TMPro_TMP_Text *)self_00,(float)iVar3,NULL);
      return;
    }
  }
LAB_07305500:
  throw_null();
}
//@@ 07305504 VampireSurvivors.App.UI.WSCreditsContent$$AddEntries
void WSCreditsContent__AddEntries
               (UI_WSCreditsContent *self,void *entries,void *a2)
{
  System_String_c *pSVar1;
  bool bVar2;
  int iVar3;
  System_String *str0;
  TMPro_TextMeshProUGUI *self_00;
  undefined8 extraout_x1;
  void *a1;
  undefined *in_x4;
  ulong uVar4;
  System_String_c *Term;
  ulong uVar5;
  undefined1 auVar6 [16];
  System_String_c *pSStack_68;
  auVar6._8_8_ = entries;
  auVar6._0_8_ = self;
  if ((bRam000000000864ddf4 & 1) == 0) {
    auVar6 = init_metadata(&STR___);
    bRam000000000864ddf4 = 1;
  }
  pSStack_68 = NULL;
  if (entries != NULL) {
    str0 = _STR___;
    if (0 < (int)*(ulong *)((long)entries + 0x18)) {
      uVar5 = 0;
      uVar4 = *(ulong *)((long)entries + 0x18) & 0xffffffff;
      do {
        if (uVar4 <= uVar5) {
          throw_range();
        }
        Term = *(System_String_c **)((long)entries + uVar5 * 8 + 0x20);
        if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
        }
        in_x4 = &UNK_00000001;
        bVar2 = LocalizationManager__TryGetTranslation
                          ((System_String *)Term,(System_String *)&pSStack_68,true,0,true,false,
                           NULL,NULL,true,NULL);
        pSVar1 = Term;
        if (bVar2) {
          pSVar1 = pSStack_68;
        }
        pSStack_68 = pSVar1;
        bVar2 = String__op_Equality((System_String *)pSStack_68,_STR___N_A_,NULL);
        if (bVar2) {
          if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
          }
          in_x4 = &UNK_00000001;
          bVar2 = LocalizationManager__TryGetTranslation
                            ((System_String *)Term,(System_String *)&pSStack_68,true,0,true,false,
                             NULL,_STR__en_,true,NULL);
          if (!bVar2) {
            pSStack_68 = Term;
          }
        }
        str0 = String__Concat(str0,(System_String *)pSStack_68,_STR___n_,NULL);
        auVar6._8_8_ = extraout_x1;
        auVar6._0_8_ = str0;
        uVar4 = (ulong)*(uint *)((long)entries + 0x18);
        uVar5 = uVar5 + 1;
      } while ((long)uVar5 < (long)(int)*(uint *)((long)entries + 0x18));
    }
    iVar3 = WSCreditsContent__get__EntryFontSize(auVar6._0_8_,auVar6._8_8_);
    self_00 = WSCreditsContent__AddText(self,str0,iVar3,_STR__default_,in_x4);
    iVar3 = WSCreditsContent__get__MultiEntryLineSpacing
                      ((UI_WSCreditsContent *)self_00,a1);
    if (self_00 != NULL) {
      TMP_Text__set_lineSpacing((TMPro_TMP_Text *)self_00,(float)iVar3,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07305030 VampireSurvivors.App.UI.WSCreditsContent$$AddText
TMPro_TextMeshProUGUI *
WSCreditsContent__AddText
          (UI_WSCreditsContent *self,System_String *value,int fontSize,
          System_String *siloReactiveState,void *a4)
{
  System_String_c *pSVar1;
  bool bVar2;
  UnityEngine_Transform *parent;
  Wilson_UI_SiloReactiveGraphicColor *self_00;
  TMPro_TextMeshProUGUI *pTVar3;
  System_String_c *pSStack_38;
  pSStack_38 = NULL;
  if (self->_Container != NULL) {
    pTVar3 = self->_TextPrefab;
    parent = UIGroup_object___GetActiveItem(self->_Container,_MI_UIGroup_Transform__GetActiveItem__)
    ;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    pTVar3 = Object__Instantiate_object_(pTVar3,parent,_MI_Instantiate_TextMeshProUGUI___);
    if (pTVar3 != NULL) {
      TMP_Text__set_fontSize((TMPro_TMP_Text *)pTVar3,(float)fontSize,NULL);
      self_00 = Component__GetComponent_object_
                          ((UnityEngine_Component *)pTVar3,
                           _MI_GetComponent_SiloReactiveGraphicColor___);
      if (self_00 != NULL) {
        SiloReactiveGraphicColor__SetNewStateAndRefresh(self_00,siloReactiveState,NULL);
        if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = LocalizationManager__TryGetTranslation
                          (value,(System_String *)&pSStack_38,true,0,true,false,
                           NULL,NULL,true,NULL);
        pSVar1 = (System_String_c *)value;
        if (bVar2) {
          pSVar1 = pSStack_38;
        }
        pSStack_38 = pSVar1;
        bVar2 = String__op_Equality((System_String *)pSStack_38,_STR___N_A_,NULL);
        if (bVar2) {
          if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
          }
          bVar2 = LocalizationManager__TryGetTranslation
                            (value,(System_String *)&pSStack_38,true,0,true,false,
                             NULL,_STR__en_,true,NULL);
          if (!bVar2) {
            pSStack_38 = (System_String_c *)value;
          }
        }
        (*pTVar3->klass->vt_set_text)(pTVar3,pSStack_38,pTVar3->klass->mi_set_text);
        return pTVar3;
      }
    }
  }
  throw_null();
}
//@@ 07305b38 VampireSurvivors.App.UI.WSCreditsContent$$<Setup>b__65_0
void WSCreditsContent___Setup_b__65_0(UI_WSCreditsContent *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  void *extraout_x1;
  float duration;
  if ((bRam000000000864ddf6 & 1) == 0) {
    bRam000000000864ddf6 = 1;
    a1 = extraout_x1;
  }
  duration = 1000.0;
  if (self->_isFinalCredits != false) {
    duration = 3200.0;
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_ResumeAutoScroll__,NULL);
  pVVar1 = TimerHelper__RegisterMillisUI
                     (duration,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->_delayAutoScrollTimer = pVVar1;
  return;
}
//@@ 07305c04 VampireSurvivors.App.UI.WSCreditsContent$$<ResumeAutoScroll>b__71_0
float WSCreditsContent___ResumeAutoScroll_b__71_0
                (UI_WSCreditsContent *self,void *a1)
{
  return self->_activeAutoScrollSpeed;
}
//@@ 07305c0c VampireSurvivors.App.UI.WSCreditsContent$$<ResumeAutoScroll>b__71_1
void WSCreditsContent___ResumeAutoScroll_b__71_1
               (UI_WSCreditsContent *self,float x,void *a2)
{
  self->_activeAutoScrollSpeed = x;
  return;
}
