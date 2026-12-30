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
  long lVar12;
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
  x = *(UnityEngine_Object **)(pVVar11 + 600);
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
       (lVar12 = *(long *)(pVVar10->_stage + 600), lVar12 == 0)) goto LAB_075c0344;
    if (*(char *)(lVar12 + 0x84) != '\0') {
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
//@@ 075c2048 Wilson.UI.WSGameOverPage$$IsSpecialReviveScenario
bool WSGameOverPage__IsSpecialReviveScenario(Wilson_UI_WSGameOverPage *self,void *a1)
{
  bool bVar1;
  GameManager *pVVar2;
  Stage *pVVar3;
  long *plVar4;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != NULL) {
    bVar1 = GameManager__HasAPlayerGotRevivals(pVVar2,NULL);
    if (!bVar1) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 == NULL) ||
         (pVVar3 = pVVar2->_stage, pVVar3 == NULL))
      goto LAB_075c2118;
      plVar4 = *(long **)(pVVar3 + 600);
      if (plVar4 != NULL) {
        if ((((byte)Background_CitadelOfSkulls_TypeInfo->field_0x130 <= *(byte *)(*plVar4 + 0x130))
            && (*(Stages_Background_CitadelOfSkulls_c **)
                 (*(long *)(*plVar4 + 200) +
                  (ulong)(byte)Background_CitadelOfSkulls_TypeInfo->field_0x130 * 8 + -8) ==
                Background_CitadelOfSkulls_TypeInfo)) && (*(int *)((long)plVar4 + 0x9c) == 4)) {
          return true;
        }
      }
    }
    return false;
  }
LAB_075c2118:
  throw_null();
}
//@@ 074ff9a0 VampireSurvivors.Graphics.BaseSpriteAnimation$$Play
void BaseSpriteAnimation__Play
               (BaseSpriteAnimation *self,System_String *animName,void *a2
               )
{
  BaseSpriteAnimation__SetAnimation(self,animName,a2);
  return;
}
//@@ 074ff9a4 VampireSurvivors.Graphics.BaseSpriteAnimation$$Play
void BaseSpriteAnimation__Play
               (BaseSpriteAnimation *self,System_String *animName,
               int frameRate,void *a3)
{
  bool bVar1;
  FrameAnimationData *self_00;
  UnityEngine_Sprite *pUVar2;
  void *a1;
  void *a1_00;
  FrameAnimationData **ppVVar3;
  FrameAnimationData *pVStack_28;
  pVStack_28 = NULL;
  if (self->_animations != NULL) {
    bVar1 = Dictionary_object__object___TryGetValue
                      (self->_animations,animName,&pVStack_28,
                       _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
    if (!bVar1) {
      return;
    }
    ppVVar3 = &self->_currentAnimation;
    *ppVVar3 = pVStack_28;
    self_00 = *ppVVar3;
    if (self_00 != NULL) {
      self_00->_fps = frameRate;
      self_00->_frameInterval = 1.0 / (float)frameRate;
      FrameAnimationData__Reset(self_00,a1);
      if (*ppVVar3 != NULL) {
        pUVar2 = FrameAnimationData__GetFrame(*ppVVar3,a1_00);
        (*self->klass->vt_ApplySpriteFrame)(self,pUVar2,self->klass->mi_ApplySpriteFrame);
        (*self->klass->vt_RegisterWithSpriteAnimationController)
                  (self,self->klass->mi_RegisterWithSpriteAnimationController);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07a855b0 VampireSurvivors.Objects.Characters.CharacterController$$SetPermanentInvulnerability
void CharacterController__SetPermanentInvulnerability
               (CharacterController *self,bool on,void *a2)
{
  System_Action *self_00;
  void *pvVar1;
  code *pcVar2;
  if (on) {
    CharacterController__set_IsInvul(self,true,a2);
    pcVar2 = self->klass->vt_RestoreTint;
    pvVar1 = self->klass->mi_RestoreTint;
    self->_invincibilityTimer = self->_invincibilityTimer + 3.4028234e+35;
    (*pcVar2)(self,pvVar1);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI__SetPermanentInvulnerability_b__592_0__,NULL);
    TimerHelper__RegisterMillis
              (100.0,self_00,NULL,false,false,NULL,0,NULL)
    ;
    return;
  }
  CharacterController__set_IsInvul(self,false,a2);
  self->_invincibilityTimer = 0.0;
  return;
}
//@@ 07a859e0 VampireSurvivors.Objects.Characters.CharacterController$$GetDamagedByOwnWeapon
bool CharacterController__GetDamagedByOwnWeapon
               (CharacterController *self,float damageAmount,
               void *a2)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  ArcanaManager *pVVar4;
  void *pvVar5;
  void *extraout_x1;
  void *extraout_x1_00;
  PlayerModifierStats *pVVar6;
  System_Action *pSVar7;
  code *pcVar8;
  GameManager *pVVar9;
  Stage *pVVar10;
  long lVar11;
  Zenject_SignalBus *pZVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CharacterController *pVStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  CharacterController *pVStack_38;
  uStack_40 = 0;
  pVStack_38 = NULL;
  pVStack_50 = NULL;
  uStack_48 = 0;
  if ((((self->_receivingDamage == false) && (self->_isInvul == false)) && (self->_isDead == false))
     && (0.0 < self->_currentHp)) {
    if (self->Barrier_Number <= 0.0) {
      pVVar6 = self->_playerStats;
      if (pVVar6 == NULL) goto LAB_07a85d64;
      if (pVVar6->Shields <= 0.0) {
        pVVar9 = GM_TypeInfo->statics->Core;
        if (((pVVar9 != NULL) &&
            (pVVar10 = pVVar9->_stage, pVVar10 != NULL)) &&
           (lVar11 = *(long *)(pVVar10 + 0x2b0), lVar11 != 0)) {
          uStack_48 = *(undefined8 *)(lVar11 + 0x60);
          fVar14 = pVVar6->Shroud;
          fVar13 = Nullable_float___get_Value
                             ((Nullable_float)&uStack_48,_MI_Nullable_float__get_Value__);
          fVar14 = fVar14 - fVar13;
          bVar1 = false;
          bVar2 = true;
          bVar3 = false;
          if (fVar14 < damageAmount) {
            bVar1 = false;
            bVar2 = false;
            bVar3 = true;
            if (!NAN(fVar14)) {
              bVar1 = fVar14 < 0.0;
              bVar2 = fVar14 == 0.0;
              bVar3 = false;
            }
          }
          if (bVar2 || bVar1 != bVar3) {
            fVar14 = damageAmount;
          }
          if (self->_playerStats != NULL) {
            fVar13 = EggFloat__op_Implicit(self->_playerStats->Armor,NULL);
            pvVar5 = extraout_x1;
            if (0.0 < fVar13) {
              if (self->_playerStats == NULL)
              goto LAB_07a85d64;
              fVar13 = EggFloat__op_Implicit(self->_playerStats->Armor,NULL);
              fVar14 = fVar14 - fVar13;
              pvVar5 = extraout_x1_00;
              if (fVar14 < 1.0) {
                fVar14 = 1.0;
              }
            }
            fVar13 = self->_currentHp - fVar14;
            self->_currentHp = fVar13;
            if (fVar13 <= 0.0) {
              if ((self->_isLastBreathEnabled != false) && (self->_hasLastBreath != false)) {
                pSVar7 = self->_onLastBreath;
                self->_currentHp = 0.0;
                if (pSVar7 == NULL) {
                  return true;
                }
                (*(pSVar7->invoke_impl).m_value)
                          ((pSVar7->method_code).m_value,(pSVar7->method).m_value);
                self->_hasLastBreath = false;
                return true;
              }
              self->_currentHp = 0.0;
              CharacterController__Die(self,pvVar5);
              return true;
            }
            (*self->klass->vt_OnGetDamaged)
                      (0x42f00000,self,_STR___ff0000_,1,1,self->klass->mi_OnGetDamaged);
            pZVar12 = self->_signalBus;
            pVStack_50 = self;
            if (pZVar12 != NULL) {
              SignalBus__Fire_GameplaySignals_CharacterReceivedDamageSignal_
                        (pZVar12,(int)fVar14,pVStack_50);
              pVVar9 = GM_TypeInfo->statics->Core;
              if ((pVVar9 != NULL) &&
                 (pVVar4 = pVVar9->_arcanaManager,
                 pVVar4 != NULL)) {
                ArcanaManager__OnPlayerHPDamage(pVVar4,self,fVar14,NULL);
                if ((self->_hasAnyCriticalHPSkill != false) &&
                   ((self->_isCriticalHPEnabled != false &&
                    (fVar15 = self->_currentHp,
                    fVar13 = (float)(*self->klass->vt_MaxHp)(self,self->klass->mi_MaxHp),
                    fVar15 / fVar13 <= self->_criticalHPTreshold)))) {
                  pSVar7 = self->_onCriticalHP;
                  if (pSVar7 != NULL) {
                    (*(pSVar7->invoke_impl).m_value)
                              ((pSVar7->method_code).m_value,(pSVar7->method).m_value);
                    self->_isCriticalHPEnabled = false;
                  }
                  pVVar9 = GM_TypeInfo->statics->Core;
                  if ((pVVar9 == NULL) ||
                     (pVVar4 = pVVar9->_arcanaManager,
                     pVVar4 == NULL)) goto LAB_07a85d64;
                  ArcanaManager__OnPlayerCriticalHPTreshold(pVVar4,self,fVar14,NULL);
                }
                return true;
              }
            }
          }
        }
        goto LAB_07a85d64;
      }
      pVVar6->Shields = pVVar6->Shields + -1.0;
      pcVar8 = self->klass->vt_PShieldTime;
      pvVar5 = self->klass->mi_PShieldTime;
    }
    else {
      pcVar8 = self->klass->vt_PShieldTime;
      pvVar5 = self->klass->mi_PShieldTime;
      self->Barrier_Number = self->Barrier_Number + -1.0;
    }
    (*pcVar8)(self,pvVar5);
    (*self->klass->vt_OnGetDamaged)(self,_STR___adfcff_,0,0,self->klass->mi_OnGetDamaged);
    pZVar12 = self->_signalBus;
    uStack_40 = 0;
    pVStack_38 = self;
    uStack_40 = CONCAT44(uStack_40._4_4_,damageAmount);
    if (pZVar12 == NULL) {
LAB_07a85d64:
      throw_null();
    }
    SignalBus__Fire_GameplaySignals_CharacterLostShieldSignal_(pZVar12,(int)damageAmount,pVStack_38)
    ;
  }
  return false;
}
//@@ 07a8b3e0 VampireSurvivors.Objects.Characters.CharacterController$$FadeGameplayToBlack
void CharacterController__FadeGameplayToBlack
               (CharacterController *self,void *a1)
{
  int length;
  ulong uVar1;
  SoundManager_c *pVVar2;
  System_String *spriteName;
  System_String *textureName;
  bool bVar3;
  UnityEngine_Camera *self_00;
  UnityEngine_GameObject *self_01;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Transform *value;
  UnityEngine_Sprite *value_00;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar5;
  System_Action *self_02;
  TimerSystem_Timer *pVVar6;
  DG_Tweening_Sequence *pDVar7;
  DG_Tweening_Tween *pDVar8;
  void *self_03;
  DG_Tweening_TweenCallback *self_04;
  void *a1_00;
  void *in_x4;
  GameManager *pVVar9;
  List_VampireSurvivors_CameraTarget *self_05;
  UnityEngine_SpriteRenderer *pUVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Vector3 UVar16;
  undefined8 uStack_38;
  self_00 = Camera__get_main(NULL);
  pVVar9 = GM_TypeInfo->statics->Core;
  if (pVVar9 == NULL) goto LAB_07a8bb80;
  pVVar9->CanInterrupt = false;
  pVVar9->CanPause = false;
  pUVar10 = self->_screenFillRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)pUVar10,NULL,NULL);
  if (bVar3) {
    self_01 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(self_01,_STR__ScreenFill_,NULL);
    if (self_01 == NULL) goto LAB_07a8bb80;
    pUVar10 = GameObject__AddComponent_object_(self_01,_MI_AddComponent_SpriteRenderer___);
    self->_screenFillRenderer = pUVar10;
    if (((self->_screenFillRenderer == NULL) ||
        (pUVar4 = Component__get_transform
                            ((UnityEngine_Component *)self->_screenFillRenderer,NULL),
        self_00 == NULL)) ||
       (value = Component__get_transform((UnityEngine_Component *)self_00,NULL),
       pUVar4 == NULL)) goto LAB_07a8bb80;
    Transform__set_parent(pUVar4,value,NULL);
    pUVar10 = self->_screenFillRenderer;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    textureName = _STR__WS_VFX_;
    spriteName = _STR__VFX_Square_;
    if (cRam00000000086474b0 == '\0') {
      cRam00000000086474b0 = '\x01';
    }
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    value_00 = SpriteManager__GetSprite(spriteName,textureName,false,NULL);
    if (pUVar10 == NULL) goto LAB_07a8bb80;
    SpriteRenderer__set_sprite(pUVar10,value_00,NULL);
  }
  pUVar10 = self->_screenFillRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetDepth(pUVar10,0x7c17,NULL);
  if (self->_screenFillRenderer != NULL) {
    SpriteRenderer__set_color(self->_screenFillRenderer,(UnityEngine_Color)ZEXT816(0),NULL);
    if (self->_screenFillRenderer != NULL) {
      Renderer__set_enabled((UnityEngine_Renderer *)self->_screenFillRenderer,true,NULL);
      CharacterController__ScaleBlackBgToScreenSize(self,a1_00);
      if (self->_screenFillRenderer != NULL) {
        pUVar4 = Component__get_transform
                           ((UnityEngine_Component *)self->_screenFillRenderer,NULL);
        if (cRam000000000862ed10 == '\0') {
          cRam000000000862ed10 = '\x01';
        }
        if (pUVar4 != NULL) {
          Transform__set_localPosition
                    (pUVar4,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
          if ((self->_screenFillRenderer != NULL) &&
             (pUVar4 = Component__get_transform
                                 ((UnityEngine_Component *)self->_screenFillRenderer,NULL),
             pUVar4 != NULL)) {
            UVar15 = Transform__get_position(pUVar4,NULL);
            if ((self->_screenFillRenderer != NULL) &&
               (pUVar4 = Component__get_transform
                                   ((UnityEngine_Component *)self->_screenFillRenderer,NULL),
               pUVar4 != NULL)) {
              uVar1 = UVar15._0_8_;
              UVar16.z = 0.0;
              UVar16.x = (float)(int)uVar1;
              UVar16.y = (float)(int)(uVar1 >> 0x20);
              Transform__set_position(pUVar4,UVar16,NULL);
              CharacterController__SetForcedSortingOrder(self,true,0x7c19,true,in_x4);
              self_05 = self->_previousCamTargets;
              if (self_05 != NULL) {
                length = self_05->_size;
                self_05->_size = 0;
                self_05->_version = self_05->_version + 1;
                if (0 < length) {
                  Array__Clear((System_Array *)self_05->_items,0,length,NULL);
                  self_05 = self->_previousCamTargets;
                }
                if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
                }
                pCVar5 = ProCamera2D__get_Instance(NULL);
                if ((pCVar5 != NULL) &&
                   (self_05 != NULL)) {
                  List_object___AddRange
                            (self_05,pCVar5->CameraTargets,_MI_List_CameraTarget__AddRange__);
                  pCVar5 = ProCamera2D__get_Instance(NULL);
                  if (pCVar5 != NULL) {
                    ProCamera2D__RemoveAllCameraTargets(pCVar5,0.5,NULL);
                    pCVar5 = ProCamera2D__get_Instance(NULL);
                    pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
                    if (pCVar5 != NULL) {
                      uVar14 = 0;
                      ProCamera2D__AddCameraTarget
                                (pCVar5,pUVar4,1.0,1.0,0.5,(UnityEngine_Vector2)0x0,NULL);
                      if (self->_blinkTimeoutTimer !=
                          NULL) {
                        Timer__Cancel(self->_blinkTimeoutTimer,NULL);
                      }
                      if (self->_damageVfx != NULL) {
                        ParticleSystem__Stop(self->_damageVfx,NULL);
                        if (self->_isBolt != false) {
                          self_02 = (System_Action *)object_new(Action_TypeInfo);
                          Action___ctor(self_02,self,(int)_MI__FadeGameplayToBlack_b__664_0__,
                                        NULL);
                          pVVar6 = TimerHelper__RegisterMillis
                                             (150.0,self_02,NULL,false,false,
                                              NULL,0,NULL);
                          self->_blinkTimeoutTimer = pVVar6;
                        }
                        pDVar7 = self->_deathSequence;
                        if ((pDVar7 != NULL) && (pDVar7->active != false)) {
                          TweenExtensions__Kill((DG_Tweening_Tween *)pDVar7,false,NULL);
                        }
                        if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
                        }
                        pDVar7 = DOTween__Sequence(NULL);
                        self->_deathSequence = pDVar7;
                        pDVar7 = self->_deathSequence;
                        pDVar8 = DOTweenModuleSprite__DOFade
                                           (self->_screenFillRenderer,1.0,0.5,NULL);
                        TweenSettingsExtensions__Append(pDVar7,pDVar8,NULL);
                        self_03 = (void *)object_new(_SoundConfig_TypeInfo);
                        SoundConfig___ctor(self_03,NULL);
                        uStack_38 = 0;
                        Nullable_float____ctor
                                  ((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
                        pVVar2 = SoundManager_TypeInfo;
                        if (self_03 != NULL) {
                          *(undefined8 *)((long)self_03 + 0x14) = uStack_38;
                          if (*(int *)&pVVar2->field_0xe4 == 0) {
                          }
                          uVar13 = 0;
                          SoundManager__PlaySound
                                    (0x1c2e,self_03,0.0,10,0.0,(Nullable_int)0x0,
                                     NULL,NULL);
                          pUVar4 = Component__get_transform
                                             ((UnityEngine_Component *)self,NULL);
                          if (pUVar4 != NULL) {
                            UVar16 = Transform__get_position(pUVar4,NULL);
                            if (cRam000000000862f2a4 == '\0') {
                              init_metadata(UVar16.x,CONCAT44(uVar13,UVar16.y),
                                            CONCAT44(uVar14,UVar16.z),&Math_TypeInfo);
                              cRam000000000862f2a4 = '\x01';
                            }
                            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                            }
                            fVar11 = UVar16.y - UVar15.y;
                            fVar12 = UVar16.x - UVar15.x;
                            pDVar7 = self->_deathSequence;
                            pUVar4 = Component__get_transform
                                               ((UnityEngine_Component *)self,NULL);
                            UVar15.z = 0.0;
                            UVar15.x = (float)(int)uVar1;
                            UVar15.y = (float)(int)(uVar1 >> 0x20);
                            pDVar8 = ShortcutExtensions__DOMove
                                               (pUVar4,UVar15,
                                                SQRT(fVar12 * fVar12 + fVar11 * fVar11) * 0.25,false
                                                ,NULL);
                            TweenSettingsExtensions__Append(pDVar7,pDVar8,NULL);
                            TweenSettingsExtensions__AppendInterval
                                      (self->_deathSequence,1.0,NULL);
                            pDVar7 = self->_deathSequence;
                            self_04 = (DG_Tweening_TweenCallback *)
                                      object_new(TweenCallback_TypeInfo);
                            TweenCallback___ctor
                                      (self_04,self,(int)_MI__FadeGameplayToBlack_b__664_1__,
                                       NULL);
                            TweenSettingsExtensions__OnComplete_object_
                                      (pDVar7,self_04,_MI_OnComplete_Sequence___);
                            TweenExtensions__SetGameId(self->_deathSequence,NULL);
                            TweenExtensions__Play_object_(self->_deathSequence,_MI_Play_Sequence___)
                            ;
                            if ((self->_skipDeathSequence != false) &&
                               (self->_deathSequence != NULL)) {
                              TweenExtensions__Complete
                                        ((DG_Tweening_Tween *)self->_deathSequence,NULL);
                            }
                            if (self->_signalBus != NULL) {
                              SignalBus__Fire_UISignals_ToggleHUDSignal_
                                        (self->_signalBus,1,_MI_Fire_UISignals_ToggleHUDSignal___);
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
LAB_07a8bb80:
  throw_null();
}
//@@ 05db30d4 Com.LuisPedroFonseca.ProCamera2D.ProCamera2D$$AddCameraTarget
Com_LuisPedroFonseca_ProCamera2D_CameraTarget *
ProCamera2D__AddCameraTarget
          (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *self,UnityEngine_Transform *targetTransform
          ,float targetInfluenceH,float targetInfluenceV,float duration,
          UnityEngine_Vector2 targetOffset,void *a6)
{
  uint uVar1;
  long lVar2;
  Com_LuisPedroFonseca_ProCamera2D_CameraTarget *self_00;
  List_VampireSurvivors_CameraTarget *self_01;
  void *routine;
  void *in_x3;
  Array_VampireSurvivors_CameraTarget *pAVar3;
  self_00 = (Com_LuisPedroFonseca_ProCamera2D_CameraTarget *)object_new(CameraTarget_TypeInfo);
  CameraTarget___ctor(self_00,NULL);
  if (self_00 != NULL) {
    self_00->TargetTransform = targetTransform;
    (self_00->TargetOffset).x = targetOffset.x;
    (self_00->TargetOffset).y = targetOffset.y;
    self_01 = self->CameraTargets;
    self_00->TargetInfluenceH = targetInfluenceH;
    self_00->TargetInfluenceV = targetInfluenceV;
    lVar2 = _MI_List_CameraTarget__Add__;
    if (self_01 != NULL) {
      pAVar3 = self_01->_items;
      self_01->_version = self_01->_version + 1;
      if (pAVar3 != NULL) {
        uVar1 = self_01->_size;
        if (uVar1 < (uint)pAVar3->length) {
          self_01->_size = uVar1 + 1;
          pAVar3->items[(int)uVar1] = (VampireSurvivors_CameraTarget *)self_00;
        }
        else {
          List_object___AddWithResize
                    (self_01,self_00,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        if (0.0 < duration) {
          CameraTarget__set_TargetInfluence(self_00,0.0,NULL);
          routine = ProCamera2D__AdjustTargetInfluenceRoutine
                              (self,self_00,targetInfluenceH,targetInfluenceV,duration,false,in_x3);
          MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,routine,NULL);
        }
        return self_00;
      }
    }
  }
  throw_null();
}
//@@ 05dc3414 Com.LuisPedroFonseca.ProCamera2D.ProCamera2D$$AddCameraTargets
void ProCamera2D__AddCameraTargets
               (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *self,void *targetsTransforms,
               float targetsInfluenceH,float targetsInfluenceV,float duration,
               UnityEngine_Vector2 targetOffset,void *a6)
{
  int iVar1;
  undefined8 *puVar2;
  UnityEngine_Transform *targetTransform;
  void *a6_00;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  int iVar6;
  if (targetsTransforms == NULL) {
    throw_null();
  }
  iVar6 = 0;
  do {
    lVar3 = *(long *)targetsTransforms;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _ICollection_Transform__TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
          goto LAB_05dc34d8;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(targetsTransforms,_ICollection_Transform__TypeInfo,0);
LAB_05dc34d8:
    iVar1 = (*(code *)*puVar2)(targetsTransforms,puVar2[1]);
    if (iVar1 <= iVar6) {
      return;
    }
    lVar3 = *(long *)targetsTransforms;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IList_Transform__TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
          goto LAB_05dc3538;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(targetsTransforms,_IList_Transform__TypeInfo,0);
LAB_05dc3538:
    a6_00 = (void *)puVar2[1];
    targetTransform = (UnityEngine_Transform *)(*(code *)*puVar2)(targetsTransforms,iVar6);
    ProCamera2D__AddCameraTarget
              (self,targetTransform,targetsInfluenceH,targetsInfluenceV,duration,targetOffset,a6_00)
    ;
    iVar6 = iVar6 + 1;
  } while( true );
}
//@@ 05dc3590 Com.LuisPedroFonseca.ProCamera2D.ProCamera2D$$AddCameraTargets
void ProCamera2D__AddCameraTargets
               (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *self,void *cameraTargets,void *a2)
{
  if (self->CameraTargets != NULL) {
    List_object___AddRange(self->CameraTargets,cameraTargets,_MI_List_CameraTarget__AddRange__);
    return;
  }
  throw_null();
}
//@@ 05dc36c8 Com.LuisPedroFonseca.ProCamera2D.ProCamera2D$$RemoveAllCameraTargets
void ProCamera2D__RemoveAllCameraTargets
               (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *self,float duration,void *a2)
{
  List_VampireSurvivors_CameraTarget *self_00;
  Com_LuisPedroFonseca_ProCamera2D_CameraTarget *cameraTarget;
  void *routine;
  void *in_x3;
  int iVar1;
  self_00 = self->CameraTargets;
  if (duration == 0.0) {
    if (self_00 != NULL) {
      iVar1 = self_00->_size;
      self_00->_size = 0;
      self_00->_version = self_00->_version + 1;
      if (iVar1 < 1) {
        return;
      }
      Array__Clear((System_Array *)self_00->_items,0,iVar1,NULL);
      return;
    }
  }
  else if (self_00 != NULL) {
    iVar1 = 0;
    do {
      if (self_00->_size <= iVar1) {
        return;
      }
      cameraTarget = List_object___get_Item(self_00,iVar1,_MI_List_CameraTarget__get_Item__);
      routine = ProCamera2D__AdjustTargetInfluenceRoutine
                          (self,cameraTarget,0.0,0.0,duration,true,in_x3);
      MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,routine,NULL);
      self_00 = self->CameraTargets;
      iVar1 = iVar1 + 1;
    } while (self_00 != NULL);
  }
  throw_null();
}
//@@ 05dc25fc Com.LuisPedroFonseca.ProCamera2D.ProCamera2D$$MoveCameraInstantlyToPosition
void ProCamera2D__MoveCameraInstantlyToPosition
               (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *self,UnityEngine_Vector2 cameraPos,
               void *a2)
{
  void *a1;
  UnityEngine_Transform *self_00;
  void *pvVar1;
  void *pvVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  fVar4 = cameraPos.y;
  self_00 = self->_transform;
  if (self_00 != NULL) {
    pvVar1 = self->VectorHVD;
    pvVar2 = self->Vector3D;
    UVar5 = Transform__get_localPosition(self_00,NULL);
    if ((pvVar2 != NULL) &&
       (fVar3 = (float)(**(code **)((long)pvVar2 + 0x18))
                                 (UVar5.x,UVar5.y,UVar5.z,*(undefined8 *)((long)pvVar2 + 0x40),
                                  *(undefined8 *)((long)pvVar2 + 0x28)), pvVar1 != NULL)) {
      UVar5.x = (**(code **)((long)pvVar1 + 0x18))
                          (cameraPos.x,*(undefined8 *)((long)pvVar1 + 0x40),
                           *(undefined8 *)((long)pvVar1 + 0x28));
      UVar5.y = fVar4;
      UVar5.z = fVar3;
      Transform__set_localPosition(self_00,UVar5,NULL);
      ProCamera2D__ResetMovement(self,a1);
      return;
    }
  }
  throw_null();
}
//@@ 05dc26cc Com.LuisPedroFonseca.ProCamera2D.ProCamera2D$$Move
void ProCamera2D__Move(Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *self,float deltaTime,void *a2)
{
  bool bVar1;
  int iVar2;
  List_Com_LuisPedroFonseca_ProCamera2D_IPreMover *self_00;
  long *plVar3;
  undefined8 *puVar4;
  List_UnityEngine_Vector3 *pLVar5;
  List_Com_LuisPedroFonseca_ProCamera2D_ISizeDeltaChanger *self_01;
  List_Com_LuisPedroFonseca_ProCamera2D_ISizeOverrider *self_02;
  List_Com_LuisPedroFonseca_ProCamera2D_IPositionDeltaChanger *self_03;
  List_Com_LuisPedroFonseca_ProCamera2D_IPositionOverrider *self_04;
  List_Com_LuisPedroFonseca_ProCamera2D_IPostMover *self_05;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *in_x2;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  void *pvVar10;
  Nullable_UnityEngine_Vector3 *self_06;
  UnityEngine_Transform *self_07;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  UnityEngine_Vector3 UVar23;
  if (self->_transform != NULL) {
    UVar23 = Transform__get_localPosition(self->_transform,NULL);
    (self->_previousCameraPosition).x = UVar23.x;
    (self->_previousCameraPosition).y = UVar23.y;
    (self->_previousCameraPosition).z = UVar23.z;
    iVar2 = Screen__get_width(NULL);
    pvVar6 = extraout_x1;
    if ((iVar2 != self->_previousScreenWidth) ||
       (iVar2 = Screen__get_height(NULL), pvVar6 = extraout_x1_00,
       iVar2 != self->_previousScreenHeight)) {
      ProCamera2D__CalculateScreenSize(self,pvVar6);
    }
    self->DeltaTime = deltaTime;
    if (deltaTime < 0.0001) {
      return;
    }
    pvVar6 = self->PreMoveUpdate;
    if (pvVar6 != NULL) {
      (**(code **)((long)pvVar6 + 0x18))
                (deltaTime,*(undefined8 *)((long)pvVar6 + 0x40),*(undefined8 *)((long)pvVar6 + 0x28)
                );
    }
    self_00 = self->_preMovers;
    if (self_00 != NULL) {
      iVar2 = 0;
      do {
        if (self_00->_size <= iVar2) {
          fVar11 = (self->TargetsMidPoint).y;
          fVar16 = (self->TargetsMidPoint).z;
          uVar14 = 0;
          (self->PreviousTargetsMidPoint).x = (self->TargetsMidPoint).x;
          (self->PreviousTargetsMidPoint).y = fVar11;
          (self->PreviousTargetsMidPoint).z = fVar16;
          UVar23 = ProCamera2D__GetTargetsWeightedMidPoint(self,&self->CameraTargets,in_x2);
          pLVar5 = self->_influences;
          (self->TargetsMidPoint).x = UVar23.x;
          (self->TargetsMidPoint).y = UVar23.y;
          (self->TargetsMidPoint).z = UVar23.z;
          (self->CameraTargetPosition).x = UVar23.x;
          (self->CameraTargetPosition).y = UVar23.y;
          (self->CameraTargetPosition).z = UVar23.z;
          UVar23 = Utils__GetVectorsSum(pLVar5,NULL);
          (self->_influencesSum).x = UVar23.x;
          (self->_influencesSum).y = UVar23.y;
          uVar21 = (self->CameraTargetPosition).x;
          uVar22 = (self->CameraTargetPosition).y;
          pLVar5 = self->_influences;
          (self->_influencesSum).z = UVar23.z;
          (self->CameraTargetPosition).x = UVar23.x + (float)uVar21;
          (self->CameraTargetPosition).y = UVar23.y + (float)uVar22;
          (self->CameraTargetPosition).z = UVar23.z + (self->CameraTargetPosition).z;
          if (pLVar5 == NULL) break;
          bVar1 = self->FollowHorizontal;
          pvVar6 = self->Vector3H;
          pLVar5->_size = 0;
          pLVar5->_version = pLVar5->_version + 1;
          if (bVar1 == false) {
            if (self->_transform == NULL) break;
            UVar23 = Transform__get_localPosition(self->_transform,NULL);
            fVar16 = UVar23.z;
            uVar8 = CONCAT44(uVar14,UVar23.y);
            fVar11 = UVar23.x;
            if (pvVar6 == NULL) break;
          }
          else {
            if (pvVar6 == NULL) break;
            uVar8 = (ulong)(uint)(self->CameraTargetPosition).y;
            fVar16 = (self->CameraTargetPosition).z;
            fVar11 = (self->CameraTargetPosition).x;
          }
          fVar11 = (float)(**(code **)((long)pvVar6 + 0x18))
                                    (fVar11,uVar8,fVar16,*(undefined8 *)((long)pvVar6 + 0x40),
                                     *(undefined8 *)((long)pvVar6 + 0x28));
          uVar14 = (undefined4)(uVar8 >> 0x20);
          pvVar6 = self->Vector3V;
          if (self->FollowVertical == false) {
            if (self->_transform == NULL) break;
            UVar23 = Transform__get_localPosition(self->_transform,NULL);
            fVar20 = UVar23.z;
            uVar8 = CONCAT44(uVar14,UVar23.y);
            fVar16 = UVar23.x;
            if (pvVar6 == NULL) break;
          }
          else {
            if (pvVar6 == NULL) break;
            uVar8 = (ulong)(uint)(self->CameraTargetPosition).y;
            fVar20 = (self->CameraTargetPosition).z;
            fVar16 = (self->CameraTargetPosition).x;
          }
          fVar16 = (float)(**(code **)((long)pvVar6 + 0x18))
                                    (fVar16,uVar8,fVar20,*(undefined8 *)((long)pvVar6 + 0x40),
                                     *(undefined8 *)((long)pvVar6 + 0x28));
          pvVar6 = self->Vector3H;
          if (pvVar6 == NULL) break;
          pvVar10 = self->VectorHV;
          fVar20 = (float)(**(code **)((long)pvVar6 + 0x18))
                                    ((self->ParentPosition).x,(self->ParentPosition).y,
                                     (self->ParentPosition).z,*(undefined8 *)((long)pvVar6 + 0x40),
                                     *(undefined8 *)((long)pvVar6 + 0x28));
          pvVar6 = self->Vector3V;
          if ((pvVar6 == NULL) ||
             (fVar12 = (float)(**(code **)((long)pvVar6 + 0x18))
                                        ((self->ParentPosition).x,(self->ParentPosition).y,
                                         (self->ParentPosition).z,
                                         *(undefined8 *)((long)pvVar6 + 0x40),
                                         *(undefined8 *)((long)pvVar6 + 0x28)),
             pvVar10 == NULL)) break;
          fVar11 = fVar11 - fVar20;
          fVar16 = fVar16 - fVar12;
          fVar20 = (float)(**(code **)((long)pvVar10 + 0x18))
                                    (fVar11,*(undefined8 *)((long)pvVar10 + 0x40),
                                     *(undefined8 *)((long)pvVar10 + 0x28));
          self_06 = &self->ExclusiveTargetPosition;
          bVar1 = self_06->hasValue;
          (self->CameraTargetPosition).x = fVar20;
          (self->CameraTargetPosition).y = fVar16;
          (self->CameraTargetPosition).z = fVar11;
          if (bVar1 != false) {
            pvVar6 = self->VectorHV;
            pvVar10 = self->Vector3H;
            UVar23 = Nullable_Vector3___get_Value
                               ((Nullable_int)self_06,_MI_Nullable_Vector3__get_Value__);
            if (pvVar10 == NULL) break;
            fVar11 = (float)(**(code **)((long)pvVar10 + 0x18))
                                      (UVar23.x,UVar23.y,UVar23.z,
                                       *(undefined8 *)((long)pvVar10 + 0x40),
                                       *(undefined8 *)((long)pvVar10 + 0x28));
            pvVar10 = self->Vector3H;
            if (pvVar10 == NULL) break;
            uVar8 = (ulong)(uint)(self->ParentPosition).y;
            fVar20 = (float)(**(code **)((long)pvVar10 + 0x18))
                                      ((self->ParentPosition).x,uVar8,(self->ParentPosition).z,
                                       *(undefined8 *)((long)pvVar10 + 0x40),
                                       *(undefined8 *)((long)pvVar10 + 0x28));
            uVar14 = (undefined4)(uVar8 >> 0x20);
            pvVar10 = self->Vector3V;
            UVar23 = Nullable_Vector3___get_Value
                               ((Nullable_int)self_06,_MI_Nullable_Vector3__get_Value__);
            if (pvVar10 == NULL) break;
            fVar16 = (float)(**(code **)((long)pvVar10 + 0x18))
                                      (UVar23.x,CONCAT44(uVar14,UVar23.y),UVar23.z,
                                       *(undefined8 *)((long)pvVar10 + 0x40),
                                       *(undefined8 *)((long)pvVar10 + 0x28));
            pvVar10 = self->Vector3V;
            if ((pvVar10 == NULL) ||
               (fVar12 = (float)(**(code **)((long)pvVar10 + 0x18))
                                          ((self->ParentPosition).x,(self->ParentPosition).y,
                                           (self->ParentPosition).z,
                                           *(undefined8 *)((long)pvVar10 + 0x40),
                                           *(undefined8 *)((long)pvVar10 + 0x28)),
               pvVar6 == NULL)) break;
            fVar11 = fVar11 - fVar20;
            fVar16 = fVar16 - fVar12;
            fVar20 = (float)(**(code **)((long)pvVar6 + 0x18))
                                      (fVar11,*(undefined8 *)((long)pvVar6 + 0x40),
                                       *(undefined8 *)((long)pvVar6 + 0x28));
            (self->CameraTargetPosition).x = fVar20;
            (self->CameraTargetPosition).y = fVar16;
            (self->CameraTargetPosition).z = fVar11;
            *(undefined8 *)self_06 = 0;
            *(undefined8 *)((long)&(self->ExclusiveTargetPosition).value.y + 3) = 0;
          }
          fVar17 = 0.0;
          fVar13 = 0.0;
          pvVar6 = self->VectorHV;
          fVar12 = fVar11;
          if ((self->FollowHorizontal != false) &&
             (fVar13 = self->OffsetX, self->IsRelativeOffset != false)) {
            fVar12 = 0.5;
            fVar13 = fVar13 * (self->ScreenSizeInWorldCoordinates).x * 0.5;
          }
          if ((self->FollowVertical != false) &&
             (fVar17 = self->OffsetY, self->IsRelativeOffset != false)) {
            fVar12 = 0.5;
            fVar17 = fVar17 * (self->ScreenSizeInWorldCoordinates).y * 0.5;
          }
          if (pvVar6 != NULL) {
            fVar13 = (float)(**(code **)((long)pvVar6 + 0x18))
                                      (fVar13,*(undefined8 *)((long)pvVar6 + 0x40),
                                       *(undefined8 *)((long)pvVar6 + 0x28));
            pvVar6 = self->Vector3H;
            (self->CameraTargetPosition).x = fVar20 + fVar13;
            (self->CameraTargetPosition).y = fVar16 + fVar17;
            (self->CameraTargetPosition).z = fVar11 + fVar12;
            if (pvVar6 != NULL) {
              fVar16 = self->_previousCameraTargetHorizontalPositionSmoothed;
              fVar20 = self->_cameraTargetHorizontalPositionSmoothed;
              fVar11 = (float)(**(code **)((long)pvVar6 + 0x18))
                                        (*(undefined8 *)((long)pvVar6 + 0x40),
                                         *(undefined8 *)((long)pvVar6 + 0x28));
              fVar11 = Utils__SmoothApproach
                                 (fVar20,fVar16,fVar11,1.0 / self->HorizontalFollowSmoothness,
                                  self->DeltaTime,NULL);
              pvVar6 = self->Vector3V;
              self->_cameraTargetHorizontalPositionSmoothed = fVar11;
              self->_previousCameraTargetHorizontalPositionSmoothed = fVar11;
              if (pvVar6 != NULL) {
                fVar16 = self->_previousCameraTargetVerticalPositionSmoothed;
                fVar20 = self->_cameraTargetVerticalPositionSmoothed;
                fVar11 = (float)(**(code **)((long)pvVar6 + 0x18))
                                          ((self->CameraTargetPosition).x,
                                           (self->CameraTargetPosition).y,
                                           (self->CameraTargetPosition).z,
                                           *(undefined8 *)((long)pvVar6 + 0x40),
                                           *(undefined8 *)((long)pvVar6 + 0x28));
                uVar14 = 0;
                fVar11 = Utils__SmoothApproach
                                   (fVar20,fVar16,fVar11,1.0 / self->VerticalFollowSmoothness,
                                    self->DeltaTime,NULL);
                self->_cameraTargetVerticalPositionSmoothed = fVar11;
                self->_previousCameraTargetVerticalPositionSmoothed = fVar11;
                if (self->_transform != NULL) {
                  fVar11 = self->_cameraTargetHorizontalPositionSmoothed;
                  pvVar6 = self->Vector3H;
                  UVar23 = Transform__get_localPosition(self->_transform,NULL);
                  uVar18 = CONCAT44(uVar14,UVar23.y);
                  if (pvVar6 != NULL) {
                    fVar16 = (float)(**(code **)((long)pvVar6 + 0x18))
                                              (UVar23.x,uVar18,UVar23.z,
                                               *(undefined8 *)((long)pvVar6 + 0x40),
                                               *(undefined8 *)((long)pvVar6 + 0x28));
                    uVar14 = (undefined4)((ulong)uVar18 >> 0x20);
                    if (self->_transform != NULL) {
                      fVar20 = self->_cameraTargetVerticalPositionSmoothed;
                      pvVar6 = self->Vector3V;
                      UVar23 = Transform__get_localPosition(self->_transform,NULL);
                      if (pvVar6 != NULL) {
                        fVar12 = (float)(**(code **)((long)pvVar6 + 0x18))
                                                  (UVar23.x,CONCAT44(uVar14,UVar23.y),UVar23.z,
                                                   *(undefined8 *)((long)pvVar6 + 0x40),
                                                   *(undefined8 *)((long)pvVar6 + 0x28));
                        pvVar6 = self->VectorHV;
                        if (pvVar6 != NULL) {
                          fVar11 = fVar11 - fVar16;
                          fVar20 = fVar20 - fVar12;
                          fVar16 = (float)(**(code **)((long)pvVar6 + 0x18))
                                                    (fVar11,fVar20,
                                                     *(undefined8 *)((long)pvVar6 + 0x40),
                                                     *(undefined8 *)((long)pvVar6 + 0x28));
                          self_01 = self->_sizeDeltaChangers;
                          if (self_01 !=
                              NULL) {
                            fVar12 = 0.0;
                            iVar2 = 0;
                            pvVar6 = extraout_x1_01;
                            goto LAB_05dc2d3c;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          break;
        }
        in_x2 = _MI_List_IPreMover__get_Item__;
        plVar3 = List_object___get_Item(self_00,iVar2,_MI_List_IPreMover__get_Item__);
        if (plVar3 == NULL) break;
        lVar7 = *plVar3;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == _IPreMover_TypeInfo) {
              puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_05dc2900;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        in_x2 = NULL;
        puVar4 = (undefined8 *)func_0x036c1bd8(plVar3);
LAB_05dc2900:
        (*(code *)*puVar4)(deltaTime,plVar3,puVar4[1]);
        self_00 = self->_preMovers;
        iVar2 = iVar2 + 1;
      } while (self_00 != NULL);
    }
  }
  goto LAB_05dc31a0;
LAB_05dc2d3c:
  do {
    if (self_01->_size <= iVar2) {
      self_02 = self->_sizeOverriders;
      if (self_02 != NULL) {
        iVar2 = 0;
        fVar12 = fVar12 + (self->ScreenSizeInWorldCoordinates).y * 0.5;
        goto LAB_05dc2dfc;
      }
      break;
    }
    plVar3 = List_object___get_Item(self_01,iVar2,_MI_List_ISizeDeltaChanger__get_Item__);
    if (plVar3 == NULL) break;
    lVar7 = *plVar3;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _ISizeDeltaChanger_TypeInfo) {
          puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_05dc2da8;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_ISizeDeltaChanger_TypeInfo,0);
LAB_05dc2da8:
    fVar12 = (float)(*(code *)*puVar4)(deltaTime,fVar12,plVar3,puVar4[1]);
    self_01 = self->_sizeDeltaChangers;
    iVar2 = iVar2 + 1;
    pvVar6 = extraout_x1_02;
  } while (self_01 != NULL);
  goto LAB_05dc31a0;
LAB_05dc2dfc:
  do {
    if (self_02->_size <= iVar2) {
      if (fVar12 != (self->ScreenSizeInWorldCoordinates).y * 0.5) {
        ProCamera2D__SetScreenSize(self,fVar12,pvVar6);
      }
      self_03 = self->_positionDeltaChangers;
      if (self_03 != NULL) {
        iVar2 = 0;
        goto LAB_05dc2ecc;
      }
      break;
    }
    plVar3 = List_object___get_Item(self_02,iVar2,_MI_List_ISizeOverrider__get_Item__);
    if (plVar3 == NULL) break;
    lVar7 = *plVar3;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _ISizeOverrider_TypeInfo) {
          puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_05dc2e68;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_ISizeOverrider_TypeInfo,0);
LAB_05dc2e68:
    fVar12 = (float)(*(code *)*puVar4)(deltaTime,fVar12,plVar3,puVar4[1]);
    self_02 = self->_sizeOverriders;
    iVar2 = iVar2 + 1;
    pvVar6 = extraout_x1_03;
  } while (self_02 != NULL);
  goto LAB_05dc31a0;
LAB_05dc2ecc:
  do {
    fVar12 = fVar20;
    if (self_03->_size <= iVar2) {
      if (self->_transform != NULL) {
        UVar23 = Transform__get_localPosition(self->_transform,NULL);
        self_04 = self->_positionOverriders;
        if (self_04 != NULL) {
          fVar16 = fVar16 + UVar23.x;
          iVar2 = 0;
          fVar11 = fVar11 + UVar23.z;
          fVar20 = fVar12 + UVar23.y;
          goto LAB_05dc2fa8;
        }
      }
      break;
    }
    plVar3 = List_object___get_Item(self_03,iVar2,_MI_List_IPositionDeltaChanger__get_Item__);
    if (plVar3 == NULL) break;
    lVar7 = *plVar3;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _IPositionDeltaChanger_TypeInfo) {
          puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_05dc2f38;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IPositionDeltaChanger_TypeInfo,0);
LAB_05dc2f38:
    fVar13 = (float)(*(code *)*puVar4)(deltaTime,fVar16,fVar12,fVar11,plVar3,puVar4[1]);
    self_03 = self->_positionDeltaChangers;
    iVar2 = iVar2 + 1;
    fVar20 = fVar16;
    fVar11 = fVar12;
    fVar16 = fVar13;
  } while (self_03 != NULL);
  goto LAB_05dc31a0;
LAB_05dc2fa8:
  do {
    if (self_04->_size <= iVar2) {
      pvVar6 = self->Vector3H;
      if (pvVar6 != NULL) {
        self_07 = self->_transform;
        pvVar10 = self->VectorHVD;
        uVar14 = (**(code **)((long)pvVar6 + 0x18))
                           (fVar16,fVar20,fVar11,*(undefined8 *)((long)pvVar6 + 0x40),
                            *(undefined8 *)((long)pvVar6 + 0x28));
        pvVar6 = self->Vector3V;
        if (pvVar6 != NULL) {
          uVar8 = (ulong)(uint)fVar20;
          uVar15 = (**(code **)((long)pvVar6 + 0x18))
                             (fVar16,uVar8,fVar11,*(undefined8 *)((long)pvVar6 + 0x40),
                              *(undefined8 *)((long)pvVar6 + 0x28));
          uVar19 = (undefined4)(uVar8 >> 0x20);
          if (self->_transform != NULL) {
            pvVar6 = self->Vector3D;
            UVar23 = Transform__get_localPosition(self->_transform,NULL);
            if ((pvVar6 != NULL) &&
               (fVar11 = (float)(**(code **)((long)pvVar6 + 0x18))
                                          (UVar23.x,CONCAT44(uVar19,UVar23.y),UVar23.z,
                                           *(undefined8 *)((long)pvVar6 + 0x40),
                                           *(undefined8 *)((long)pvVar6 + 0x28)),
               pvVar10 != NULL)) {
              uVar8 = (ulong)uVar15;
              UVar23.x = (**(code **)((long)pvVar10 + 0x18))
                                   (uVar14,*(undefined8 *)((long)pvVar10 + 0x40),
                                    *(undefined8 *)((long)pvVar10 + 0x28));
              if (self_07 != NULL) {
                UVar23.y = (undefined4)uVar8;
                UVar23.z = fVar11;
                Transform__set_localPosition(self_07,UVar23,NULL);
                self_05 = self->_postMovers;
                if (self_05 != NULL) {
                  iVar2 = 0;
                  goto LAB_05dc3118;
                }
              }
            }
          }
        }
      }
      break;
    }
    plVar3 = List_object___get_Item(self_04,iVar2,_MI_List_IPositionOverrider__get_Item__);
    if (plVar3 == NULL) break;
    lVar7 = *plVar3;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _IPositionOverrider_TypeInfo) {
          puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_05dc3014;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IPositionOverrider_TypeInfo,0);
LAB_05dc3014:
    fVar12 = fVar16;
    fVar16 = (float)(*(code *)*puVar4)(deltaTime,fVar16,fVar20,fVar11,plVar3,puVar4[1]);
    self_04 = self->_positionOverriders;
    iVar2 = iVar2 + 1;
    fVar11 = fVar20;
    fVar20 = fVar12;
  } while (self_04 != NULL);
  goto LAB_05dc31a0;
LAB_05dc3118:
  do {
    if (self_05->_size <= iVar2) {
      pvVar6 = self->PostMoveUpdate;
      if (pvVar6 == NULL) {
        return;
      }
      (**(code **)((long)pvVar6 + 0x18))
                (self->DeltaTime,*(undefined8 *)((long)pvVar6 + 0x40),
                 *(undefined8 *)((long)pvVar6 + 0x28));
      return;
    }
    plVar3 = List_object___get_Item(self_05,iVar2,_MI_List_IPostMover__get_Item__);
    if (plVar3 == NULL) break;
    lVar7 = *plVar3;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == _IPostMover_TypeInfo) {
          puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_05dc3184;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IPostMover_TypeInfo,0);
LAB_05dc3184:
    (*(code *)*puVar4)(deltaTime,plVar3,puVar4[1]);
    self_05 = self->_postMovers;
    iVar2 = iVar2 + 1;
  } while (self_05 != NULL);
LAB_05dc31a0:
  throw_null();
}
