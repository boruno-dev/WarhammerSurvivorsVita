//@@ 07a56ea4 Wilson.UI.ExtremisBossUI$$Construct
void ExtremisBossUI__Construct(Wilson_UI_ExtremisBossUI *self,Zenject_SignalBus *signalBus,void *a2)
{
  self->_signalBus = signalBus;
  return;
}
//@@ 07a561ec Wilson.UI.ExtremisBossUI$$SetupUI
void ExtremisBossUI__SetupUI
               (Wilson_UI_ExtremisBossUI *self,
               EnemyInvulnerableExtremisBoss *extremisBoss,void *a2)
{
  UnityEngine_Transform *parent;
  float fVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  System_String *pSVar5;
  UnityEngine_UIElements_Image *pUVar6;
  UnityEngine_Material *pUVar7;
  DG_Tweening_Tween *pDVar8;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  UnityEngine_RectTransform *pUVar9;
  ulong uVar10;
  void *a2_00;
  TMPro_TextMeshProUGUI *pTVar11;
  UnityEngine_ParticleSystem *pfx;
  undefined4 uVar13;
  UnityEngine_Color value;
  UnityEngine_Rect UVar14;
  UnityEngine_Vector2 UVar15;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uVar12;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  if ((extremisBoss != NULL) &&
     (extremisBoss->_currentEnemyData != NULL)) {
    pTVar11 = self->_bossNameText;
    pSVar5 = EnemyData__GetLocalizedBestiaryNameTerm
                       (extremisBoss->_currentEnemyData,extremisBoss->_enemyType,NULL);
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
    }
    pSVar5 = LocalizationManager__GetTranslation
                       (pSVar5,true,0,true,false,NULL,NULL,
                        true,NULL);
    if (pTVar11 != NULL) {
      (*pTVar11->klass->vt_set_text)(pTVar11,pSVar5,pTVar11->klass->mi_set_text);
      if (self->_animator != NULL) {
        Animator__Rebind(self->_animator,NULL);
        if ((UnityEngine_Behaviour *)self->_animator != NULL) {
          Behaviour__set_enabled((UnityEngine_Behaviour *)self->_animator,true,NULL);
          pUVar6 = self->_Padlock;
          if ((pUVar6 != NULL) &&
             (pUVar7 = (UnityEngine_Material *)
                       (*pUVar6->klass->
                         vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                                 (pUVar6,pUVar6->klass->
                                         mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                                 ), pUVar7 != NULL)) {
            value.b = 1.0;
            value.a = 0.0;
            value.r = 1.0;
            value.g = 1.0;
            uVar12 = 0;
            Material__SetColor(pUVar7,self->_lockTintColorID,value,NULL);
            if (((UnityEngine_Renderer *)self->_padlockGlow != NULL) &&
               (pUVar7 = Renderer__get_material
                                   ((UnityEngine_Renderer *)self->_padlockGlow,NULL),
               pUVar7 != NULL)) {
              Material__SetFloat(pUVar7,self->_lockGlowID,0.0,NULL);
              if (self->_PadlockFrame != NULL) {
                pfx = self->_padlockBreakPFX;
                iVar4 = Graphic__get_depth((UnityEngine_UI_Graphic *)self->_PadlockFrame,NULL
                                          );
                if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                }
                RenderingExtensions__SetDepth(pfx,iVar4 + -1,NULL);
                if ((UnityEngine_Renderer *)self->_padlockGlow != NULL) {
                  Renderer__set_sortingOrder
                            ((UnityEngine_Renderer *)self->_padlockGlow,0x7c6,NULL);
                  self->_healthUnlocked = false;
                  if (self->_HealthRemainingProgress != NULL) {
                    Image__set_fillAmount
                              ((UnityEngine_UI_Image *)self->_HealthRemainingProgress,0.0,
                               NULL);
                    pDVar8 = self->_hpFillTween;
                    if ((pDVar8 != NULL) && (pDVar8->active != false)) {
                      TweenExtensions__Kill(pDVar8,false,NULL);
                    }
                    t = DOTweenModuleUI__DOFillAmount
                                  ((UnityEngine_UI_Image *)self->_HealthRemainingProgress,1.0,2.0,
                                   NULL);
                    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                    TweenCallback___ctor(self_00,self,(int)_MI__SetupUI_b__27_0__,NULL);
                    a2_00 = _MI_OnComplete_TweenerCore_float__float__FloatOptions____;
                    pDVar8 = TweenSettingsExtensions__OnComplete_object_
                                       (t,self_00,
                                        _MI_OnComplete_TweenerCore_float__float__FloatOptions____);
                    pDVar8 = TweenExtensions__SetGameId(pDVar8,NULL);
                    self->_hpFillTween = pDVar8;
                    if (extremisBoss->hpBarPizzaSegments != NULL) {
                      List_float___GetEnumerator
                                (extremisBoss->hpBarPizzaSegments,_MI_List_float__GetEnumerator__);
                      uStack_70 = uStack_88;
                      while( true ) {
                        uVar13 = (undefined4)((ulong)uVar12 >> 0x20);
                        bVar2 = Enumerator_float___MoveNext
                                          ((int)&uStack_80,_MI_Enumerator_float__MoveNext__);
                        if (!bVar2) {
                          Enumerator_float___Dispose
                                    ((int)&uStack_80,_MI_Enumerator_float__Dispose__);
                          uVar10 = (*extremisBoss->klass->vt_get_ForceUnlockHealthBarState)
                                             (extremisBoss,
                                              extremisBoss->klass->mi_get_ForceUnlockHealthBarState)
                          ;
                          if (((uVar10 & 1) == 0) &&
                             (uVar10 = (*extremisBoss->klass->vt_ValidatePlayerLoadoutCriteria)
                                                 (extremisBoss,
                                                  extremisBoss->klass->
                                                  mi_ValidatePlayerLoadoutCriteria),
                             (uVar10 & 1) == 0)) {
                            return;
                          }
                          bVar3 = (*extremisBoss->klass->vt_get_ForceUnlockHealthBarState)
                                            (extremisBoss,
                                             extremisBoss->klass->mi_get_ForceUnlockHealthBarState);
                          ExtremisBossUI__UnlockHealthbar(self,(bool)(bVar3 & 1),a2_00);
                          return;
                        }
                        pUVar9 = self->_hpPizzaSegmentPrefab;
                        parent = (UnityEngine_Transform *)self->_hpPizzaSegmentBox;
                        fVar1 = (float)uStack_70;
                        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                        }
                        a2_00 = _MI_Instantiate_RectTransform___;
                        pUVar9 = Object__Instantiate_object_
                                           (pUVar9,parent,_MI_Instantiate_RectTransform___);
                        if (self->_hpPizzaSegmentBox == NULL) break;
                        UVar14 = RectTransform__get_rect(self->_hpPizzaSegmentBox,NULL);
                        uVar12 = CONCAT44(uVar13,UVar14.m_Height);
                        if (pUVar9 == NULL) {
                          throw_null(UVar14.m_XMin,UVar14.m_YMin,UVar14.m_Width,uVar12);
                        }
                        UVar15 = RectTransform__get_anchoredPosition(pUVar9,NULL);
                        UVar15.x = fVar1 * UVar14.m_Width;
                        RectTransform__set_anchoredPosition(pUVar9,UVar15,NULL);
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
  throw_null();
}
//@@ 07a56844 Wilson.UI.ExtremisBossUI$$UnlockHealthbar
void ExtremisBossUI__UnlockHealthbar(Wilson_UI_ExtremisBossUI *self,bool instant,void *a2)
{
  DG_Tweening_Tween *pDVar1;
  UnityEngine_Material *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar2;
  UnityEngine_UIElements_Image *image;
  float duration;
  if (self->_healthUnlocked != false) {
    return;
  }
  self->_healthUnlocked = true;
  if (!instant) {
    duration = self->_lockAnimationDelay;
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI__UnlockHealthbar_b__28_0__,NULL);
    pVVar2 = TimerHelper__RegisterSecs
                       (duration,self_01,NULL,false,false,NULL,0,
                        NULL);
    self->_unlockDelay = pVVar2;
    return;
  }
  if ((UnityEngine_Behaviour *)self->_animator != NULL) {
    Behaviour__set_enabled((UnityEngine_Behaviour *)self->_animator,false,NULL);
    pDVar1 = self->_anticipationLockFillTween;
    if ((pDVar1 != NULL) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,NULL);
    }
    pDVar1 = self->_anticipationGlowTween;
    if ((pDVar1 != NULL) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,NULL);
    }
    image = self->_PadlockFrame;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetAlpha((UnityEngine_UI_Image *)image,0.0,NULL);
    RenderingExtensions__SetAlpha((UnityEngine_UI_Image *)self->_Padlock,0.0,NULL);
    if (((UnityEngine_Renderer *)self->_padlockGlow != NULL) &&
       (self_00 = Renderer__get_material((UnityEngine_Renderer *)self->_padlockGlow,NULL),
       self_00 != NULL)) {
      Material__SetFloat(self_00,self->_lockGlowID,0.0,NULL);
      RenderingExtensions__SetAlpha
                ((UnityEngine_UI_Image *)self->_ProgressFillLocked,0.0,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07a56eac Wilson.UI.ExtremisBossUI$$OnHealthbarUnlockComplete
void ExtremisBossUI__OnHealthbarUnlockComplete(Wilson_UI_ExtremisBossUI *self,void *a1)
{
  if ((UnityEngine_Behaviour *)self->_animator != NULL) {
    Behaviour__set_enabled((UnityEngine_Behaviour *)self->_animator,false,NULL);
    return;
  }
  throw_null();
}
//@@ 07a56ec8 Wilson.UI.ExtremisBossUI$$UpdateHp
void ExtremisBossUI__UpdateHp(Wilson_UI_ExtremisBossUI *self,int sig,void *a2)
{
  void *a1;
  float in_s0;
  float in_s1;
  if (self->_HealthRemainingProgress == NULL) {
    throw_null();
  }
  Image__set_fillAmount
            ((UnityEngine_UI_Image *)self->_HealthRemainingProgress,in_s0 / in_s1,NULL);
  if (**(float **)(_Mathf_TypeInfo + 0xb8) < in_s0) {
    return;
  }
  ExtremisBossUI__FadeOut(self,a1);
  return;
}
//@@ 07a56f58 Wilson.UI.ExtremisBossUI$$FadeOut
void ExtremisBossUI__FadeOut(Wilson_UI_ExtremisBossUI *self,void *a1)
{
  void *pvVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  pvVar1 = Component__GetComponentsInChildren_object_
                     ((UnityEngine_Component *)self,_MI_GetComponentsInChildren_Image___);
  if (pvVar1 != NULL) {
    if (0 < (int)*(ulong *)((long)pvVar1 + 0x18)) {
      uVar4 = 0;
      uVar3 = *(ulong *)((long)pvVar1 + 0x18) & 0xffffffff;
      do {
        if (uVar3 <= uVar4) goto LAB_07a57090;
        pvVar2 = DOTweenModuleUI__DOFade
                           (*(UnityEngine_UI_Image **)((long)pvVar1 + uVar4 * 8 + 0x20),0.0,
                            self->_fadeOutDuration,NULL);
        TweenSettingsExtensions__SetDelay_object_
                  (pvVar2,self->_fadeOutDelay,
                   _MI_SetDelay_TweenerCore_Color__Color__ColorOptions____);
        uVar3 = (ulong)*(uint *)((long)pvVar1 + 0x18);
        uVar4 = uVar4 + 1;
      } while ((long)uVar4 < (long)(int)*(uint *)((long)pvVar1 + 0x18));
    }
    pvVar1 = Component__GetComponentsInChildren_object_
                       ((UnityEngine_Component *)self,_MI_GetComponentsInChildren_TMP_Text___);
    if (pvVar1 != NULL) {
      if (0 < (int)*(ulong *)((long)pvVar1 + 0x18)) {
        uVar4 = 0;
        uVar3 = *(ulong *)((long)pvVar1 + 0x18) & 0xffffffff;
        do {
          if (uVar3 <= uVar4) {
LAB_07a57090:
            throw_range();
          }
          pvVar2 = DOTweenModuleUI__DOFade
                             (*(UnityEngine_UI_Graphic **)((long)pvVar1 + uVar4 * 8 + 0x20),0.0,
                              self->_fadeOutDuration,NULL);
          TweenSettingsExtensions__SetDelay_object_
                    (pvVar2,self->_fadeOutDelay,
                     _MI_SetDelay_TweenerCore_Color__Color__ColorOptions____);
          uVar3 = (ulong)*(uint *)((long)pvVar1 + 0x18);
          uVar4 = uVar4 + 1;
        } while ((long)uVar4 < (long)(int)*(uint *)((long)pvVar1 + 0x18));
      }
      return;
    }
  }
  throw_null();
}
//@@ 07a57098 Wilson.UI.ExtremisBossUI$$OnDestroy
void ExtremisBossUI__OnDestroy(Wilson_UI_ExtremisBossUI *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  DG_Tweening_Tween **ppDVar2;
  if (self->_unlockDelay != NULL) {
    Timer__Cancel(self->_unlockDelay,NULL);
  }
  pDVar1 = self->_anticipationLockFillTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = self->_anticipationGlowTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  ppDVar2 = &self->_hpFillTween;
  pDVar1 = *ppDVar2;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  *ppDVar2 = NULL;
  return;
}
//@@ 07a57118 Wilson.UI.ExtremisBossUI$$.ctor
void ExtremisBossUI___ctor(Wilson_UI_ExtremisBossUI *self,void *a1)
{
  System_String *pSVar1;
  int iVar2;
  undefined8 uVar3;
  pSVar1 = _STR__Anticipation_;
  uVar3 = NEON_fmov(0x3f800000,4);
  self->_fadeOutDelay = (float)(int)uVar3;
  self->_fadeOutDuration = (float)(int)((ulong)uVar3 >> 0x20);
  iVar2 = Animator__StringToHash(pSVar1,NULL);
  pSVar1 = _STR__Break_;
  self->_lockAnticipationTriggerID = iVar2;
  iVar2 = Animator__StringToHash(pSVar1,NULL);
  pSVar1 = _STR___Intensity_;
  self->_lockBreakTriggerID = iVar2;
  iVar2 = Shader__PropertyToID(pSVar1,NULL);
  pSVar1 = _STR___TintFillColor_;
  self->_lockGlowID = iVar2;
  iVar2 = Shader__PropertyToID(pSVar1,NULL);
  self->_lockTintColorID = iVar2;
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 07a57204 Wilson.UI.ExtremisBossUI$$<SetupUI>b__27_0
void ExtremisBossUI___SetupUI_b__27_0(Wilson_UI_ExtremisBossUI *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  if ((bRam0000000008651408 & 1) == 0) {
    bRam0000000008651408 = 1;
    a1 = extraout_x1;
  }
  self_01 = self->_signalBus;
  self_00 = (void *)object_new(_Action_GameplaySignals_FinalBossHPChangedSignal__TypeInfo,a1);
  Action_GameplaySignals_FinalBossHPChangedSignal____ctor
            (self_00,self,(int)_MI_UpdateHp__,NULL);
  if (self_01 != NULL) {
    SignalBus__Subscribe_GameplaySignals_FinalBossHPChangedSignal_
              (self_01,self_00,_MI_Subscribe_GameplaySignals_FinalBossHPChangedSignal___);
    return;
  }
  throw_null();
}
//@@ 07a572a8 Wilson.UI.ExtremisBossUI$$<UnlockHealthbar>b__28_0
void ExtremisBossUI___UnlockHealthbar_b__28_0(Wilson_UI_ExtremisBossUI *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *pvVar2;
  DG_Tweening_Tween *pDVar3;
  UnityEngine_UIElements_Image *pUVar4;
  UnityEngine_Material *pUVar5;
  DG_Tweening_TweenCallback *self_00;
  void *extraout_x1;
  UnityEngine_Color endValue;
  undefined8 uStack_38;
  if ((bRam0000000008651409 & 1) == 0) {
    bRam0000000008651409 = 1;
    a1 = extraout_x1;
  }
  pvVar2 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(pvVar2,NULL);
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (pvVar2 != NULL) {
    *(undefined8 *)((long)pvVar2 + 0x14) = uStack_38;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x1c31,pvVar2,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL);
    if (self->_animator != NULL) {
      Animator__SetTrigger(self->_animator,self->_lockAnticipationTriggerID,NULL);
      pDVar3 = self->_anticipationLockFillTween;
      if ((pDVar3 != NULL) && (pDVar3->active != false)) {
        TweenExtensions__Kill(pDVar3,false,NULL);
      }
      pUVar4 = self->_Padlock;
      if (pUVar4 != NULL) {
        pUVar5 = (UnityEngine_Material *)
                 (*pUVar4->klass->
                   vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                           (pUVar4,pUVar4->klass->
                                   mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                           );
        endValue.b = 1.0;
        endValue.a = 1.0;
        endValue.r = 1.0;
        endValue.g = 1.0;
        pDVar3 = ShortcutExtensions__DOColor
                           (pUVar5,endValue,self->_lockTintColorID,self->_lockAnticipationTime,
                            NULL);
        self->_anticipationLockFillTween = pDVar3;
        pDVar3 = self->_anticipationGlowTween;
        if ((pDVar3 != NULL) && (pDVar3->active != false)) {
          TweenExtensions__Kill(pDVar3,false,NULL);
        }
        if ((UnityEngine_Renderer *)self->_padlockGlow != NULL) {
          pUVar5 = Renderer__get_material((UnityEngine_Renderer *)self->_padlockGlow,NULL);
          pvVar2 = ShortcutExtensions__DOFloat
                             (pUVar5,1.0,self->_lockGlowID,self->_lockAnticipationTime,NULL);
          pvVar2 = TweenSettingsExtensions__SetEase_object_
                             (pvVar2,1,_MI_SetEase_TweenerCore_float__float__FloatOptions____);
          self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(self_00,self,(int)_MI__UnlockHealthbar_b__28_1__,NULL);
          pDVar3 = TweenSettingsExtensions__OnComplete_object_
                             (pvVar2,self_00,
                              _MI_OnComplete_TweenerCore_float__float__FloatOptions____);
          self->_anticipationGlowTween = pDVar3;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07a574f0 Wilson.UI.ExtremisBossUI$$<UnlockHealthbar>b__28_1
void ExtremisBossUI___UnlockHealthbar_b__28_1(Wilson_UI_ExtremisBossUI *self,void *a1)
{
  UnityEngine_Material *self_00;
  if (self->_animator != NULL) {
    Animator__SetTrigger(self->_animator,self->_lockBreakTriggerID,NULL);
    if (((UnityEngine_Renderer *)self->_padlockGlow != NULL) &&
       (self_00 = Renderer__get_material((UnityEngine_Renderer *)self->_padlockGlow,NULL),
       self_00 != NULL)) {
      Material__SetFloat(self_00,self->_lockGlowID,0.0,NULL);
      if (self->_padlockBreakPFX != NULL) {
        ParticleSystem__Play(self->_padlockBreakPFX,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0733e63c Wilson.Objects.EnemyWeapons.NornEmissaryNeurolanceAbility$$get_ProjectilePoolCapacity
int NornEmissaryNeurolanceAbility__get_ProjectilePoolCapacity
              (EnemyWeapons_NornEmissaryNeurolanceAbility *self,void *a1)
{
  return 10;
}
//@@ 0733e644 Wilson.Objects.EnemyWeapons.NornEmissaryNeurolanceAbility$$Initialise
void NornEmissaryNeurolanceAbility__Initialise
               (EnemyWeapons_NornEmissaryNeurolanceAbility *self,void *a1)
{
  byte bVar1;
  EnemyNornEmissary_c *pWVar2;
  EnemyNornEmissary *pWVar3;
  EnemyNornEmissary *pWVar4;
  EnemyBossAbility__Initialise((EnemyWeapons_EnemyBossAbility *)self,NULL);
  pWVar2 = EnemyNornEmissary_TypeInfo;
  pWVar3 = (EnemyNornEmissary *)self->_enemyOwner;
  if (pWVar3 == NULL) {
    pWVar3 = NULL;
    self->_norn = NULL;
  }
  else {
    bVar1 = EnemyNornEmissary_TypeInfo->field_0x130;
    if ((byte)((EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->field_0x130
        < bVar1) {
      pWVar4 = NULL;
    }
    else {
      pWVar4 = pWVar3;
      if (*(EnemyNornEmissary_c **)
           (*(long *)&((EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->
                      field_0xc8 + (ulong)bVar1 * 8 + -8) != EnemyNornEmissary_TypeInfo) {
        pWVar4 = NULL;
      }
    }
    self->_norn = pWVar4;
    if ((byte)((EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->field_0x130
        < bVar1) {
      pWVar3 = NULL;
    }
    else if (*(EnemyNornEmissary_c **)
              (*(long *)&((EnemyInvulnerableExtremisBoss_c *)pWVar3->klass)->
                         field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      pWVar3 = NULL;
    }
  }
  return;
}
//@@ 0733e70c Wilson.Objects.EnemyWeapons.NornEmissaryNeurolanceAbility$$FireAtAllCharacters
void NornEmissaryNeurolanceAbility__FireAtAllCharacters
               (EnemyWeapons_NornEmissaryNeurolanceAbility *self,void *a1)
{
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  undefined8 uVar2;
  void *in_x2;
  GameManager *pVVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  CharacterController *pVStack_38;
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam000000000864dfc7 & 1) == 0) {
    auVar4 = init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam000000000864dfc7 = 1;
  }
  uVar2 = auVar4._0_8_;
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = NULL;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self_00 = pVVar3->_mainCharacters, uVar2 = 0,
     self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__), bVar1
          ) {
      NornEmissaryNeurolanceAbility__FireOnCharacter(self,pVStack_38,in_x2);
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
    return;
  }
  throw_null(uVar2,auVar4._8_8_);
}
//@@ 0733e85c Wilson.Objects.EnemyWeapons.NornEmissaryNeurolanceAbility$$FireOnCharacter
void NornEmissaryNeurolanceAbility__FireOnCharacter
               (EnemyWeapons_NornEmissaryNeurolanceAbility *self,
               CharacterController *target,void *a2)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self_01;
  void *a1;
  ArcadeTransform *pAVar2;
  EnemyAbilityProjectilePool *self_02;
  Unity_Mathematics_float2 UVar3;
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 UVar4;
  if ((target != NULL) &&
     (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)target,NULL),
     self_00 != NULL)) {
    UVar4 = Transform__get_position(self_00,NULL);
    UVar3 = float2__op_Implicit(UVar4._0_8_,NULL);
    if ((target->body != NULL) &&
       ((pAVar2 = target->body->_transform, pAVar2 != NULL &&
        (pAVar2->position = UVar3, target->body != NULL)))) {
      self_02 = self->_projectilePool;
      v = NornEmissaryNeurolanceAbility__GetSourcePos(self,a1);
      UVar3 = float2__op_Implicit(v,NULL);
      if (self_02 != NULL) {
        self_01 = (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *)
                  EnemyAbilityProjectilePool__SpawnAt
                            (self_02,UVar3,**(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8),
                             (EnemyWeapons_EnemyBossAbility *)self,0,
                             NULL,
                             NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Implicit((UnityEngine_Object *)self_01,NULL);
        if ((bVar1) &&
           (self_01 !=
            NULL)) {
          if (((byte)NornEmissaryNeurolanceProjectile_TypeInfo->field_0x130 <=
               (byte)self_01->klass->field_0x130) &&
             (*(EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile_c **)
               (*(long *)&self_01->klass->field_0xc8 +
                (ulong)(byte)NornEmissaryNeurolanceProjectile_TypeInfo->field_0x130 * 8 + -8) ==
              NornEmissaryNeurolanceProjectile_TypeInfo)) {
            NornEmissaryNeurolanceProjectile__StartNeurolance(self_01,target,NULL);
            return;
          }
        }
        return;
      }
    }
  }
  throw_null();
}
//@@ 0733e9c4 Wilson.Objects.EnemyWeapons.NornEmissaryNeurolanceAbility$$GetSourcePos
UnityEngine_Vector2
NornEmissaryNeurolanceAbility__GetSourcePos
          (EnemyWeapons_NornEmissaryNeurolanceAbility *self,void *a1)
{
  bool bVar1;
  int index;
  SpriteAnimation *self_00;
  UnityEngine_SpriteRenderer *self_01;
  List_UnityEngine_Vector2 *self_02;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Vector2 UVar6;
  if ((self->_norn != NULL) &&
     (self_00 = self->_norn->_SpriteAnimation,
     self_00 != NULL)) {
    index = BaseSpriteAnimation__GetCurrentFrameIndex
                      ((BaseSpriteAnimation *)self_00,NULL);
    self_02 = self->_perFramePositionOffsets;
    if (self_02 != NULL) {
      if (index < self_02->_size) {
        UVar5 = List_Vector2___get_Item(self_02,index,_MI_List_Vector2__get_Item__);
        fVar2 = UVar5.y;
        fVar3 = UVar5.x;
      }
      else {
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        fVar3 = **(float **)(_Vector2_TypeInfo + 0xb8);
        fVar2 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
      }
      if ((self->_enemyOwner != NULL) &&
         (self_01 = self->_enemyOwner->_EnemyRenderer, self_01 != NULL)
         ) {
        bVar1 = SpriteRenderer__get_flipX(self_01,NULL);
        if (self->_norn != NULL) {
          fVar4 = -fVar3;
          if (!bVar1) {
            fVar4 = fVar3;
          }
          UVar5 = EnemyController__get_DefaultProjectileSpawnPosition
                            ((EnemyController *)self->_norn,
                             NULL);
          UVar6.x = UVar5.x + fVar4;
          UVar6.y = fVar2 + UVar5.y;
          return UVar6;
        }
      }
    }
  }
  throw_null();
}
//@@ 0733ead8 Wilson.Objects.EnemyWeapons.NornEmissaryNeurolanceAbility$$AbilityActiveOnUpdate
void NornEmissaryNeurolanceAbility__AbilityActiveOnUpdate
               (EnemyWeapons_NornEmissaryNeurolanceAbility *self,void *a1)
{
  return;
}
//@@ 0733eadc Wilson.Objects.EnemyWeapons.NornEmissaryNeurolanceAbility$$ApplyChildProgressionStats
void NornEmissaryNeurolanceAbility__ApplyChildProgressionStats
               (EnemyWeapons_NornEmissaryNeurolanceAbility *self,
               BossEncounters_EnemyBossAbilityGenericStats *stats,void *a2)
{
  return;
}
//@@ 0733eae0 Wilson.Objects.EnemyWeapons.NornEmissaryNeurolanceAbility$$.ctor
void NornEmissaryNeurolanceAbility___ctor
               (EnemyWeapons_NornEmissaryNeurolanceAbility *self,void *a1)
{
  List_UnityEngine_Vector2 *self_00;
  void *extraout_x1;
  if ((bRam000000000864dfca & 1) == 0) {
    bRam000000000864dfca = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo,a1);
  List_Vector2____ctor(self_00,_MI_List_Vector2___ctor__);
  self->_perFramePositionOffsets = self_00;
  EnemyBossAbility___ctor((EnemyWeapons_EnemyBossAbility *)self,NULL);
  return;
}
//@@ 0734ac10 Wilson.Objects.EnemyWeapons.PutridVomitAbility$$get_AttackOrigin
UnityEngine_Vector3
PutridVomitAbility__get_AttackOrigin(EnemyWeapons_PutridVomitAbility *self,void *a1)
{
  UnityEngine_Vector3 UVar1;
  if (self->_enemyOwner != NULL) {
    UVar1._0_8_ = EnemyController__get_DefaultProjectileSpawnPosition
                            ((EnemyController *)
                             self->_enemyOwner,NULL);
    UVar1.z = 0.0;
    return UVar1;
  }
  throw_null();
}
//@@ 0734ac34 Wilson.Objects.EnemyWeapons.PutridVomitAbility$$get_Damage
float PutridVomitAbility__get_Damage(EnemyWeapons_PutridVomitAbility *self,void *a1)
{
  if (self->_enemyOwner != NULL) {
    return self->damage * self->_enemyOwner->AttackPowerModifier;
  }
  throw_null();
}
//@@ 0734ac54 Wilson.Objects.EnemyWeapons.PutridVomitAbility$$get_ProjectilePoolCapacity
int PutridVomitAbility__get_ProjectilePoolCapacity
              (EnemyWeapons_PutridVomitAbility *self,void *a1)
{
  return 0xc;
}
//@@ 0734ac5c Wilson.Objects.EnemyWeapons.PutridVomitAbility$$OnBossDeathCleanup
void PutridVomitAbility__OnBossDeathCleanup
               (EnemyWeapons_PutridVomitAbility *self,void *a1)
{
  EnemyBossAbility__OnBossDeathCleanup
            ((EnemyWeapons_EnemyBossAbility *)self,NULL);
  if (self->_projectilePool != NULL) {
    EnemyAbilityProjectilePool__Cleanup(self->_projectilePool,NULL);
    return;
  }
  return;
}
//@@ 0734ac88 Wilson.Objects.EnemyWeapons.PutridVomitAbility$$AbilityActiveOnUpdate
void PutridVomitAbility__AbilityActiveOnUpdate
               (EnemyWeapons_PutridVomitAbility *self,void *a1)
{
  return;
}
//@@ 0734ac8c Wilson.Objects.EnemyWeapons.PutridVomitAbility$$ApplyChildProgressionStats
void PutridVomitAbility__ApplyChildProgressionStats
               (EnemyWeapons_PutridVomitAbility *self,
               BossEncounters_EnemyBossAbilityGenericStats *stats,void *a2)
{
  return;
}
//@@ 0734ac90 Wilson.Objects.EnemyWeapons.PutridVomitAbility$$Fire
void PutridVomitAbility__Fire
               (EnemyWeapons_PutridVomitAbility *self,
               Unity_Mathematics_float2 position,int index,void *a3)
{
  SoundManager_c *pVVar1;
  void *a2;
  void *self_00;
  float fVar2;
  undefined8 uStack_28;
  EnemyBossAbility__Fire
            ((EnemyWeapons_EnemyBossAbility *)self,position,index,NULL);
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  fVar2 = Random__get_value(NULL);
  a2 = _MI_Nullable_float___ctor__;
  if (self_00 != NULL) {
    uStack_28 = 0;
    *(float *)((long)self_00 + 0x20) = fVar2 * -100.0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,a2);
    pVVar1 = SoundManager_TypeInfo;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x1530,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    return;
  }
  throw_null();
}
//@@ 0734adb4 Wilson.Objects.EnemyWeapons.PutridVomitAbility$$.ctor
void PutridVomitAbility___ctor(EnemyWeapons_PutridVomitAbility *self,void *a1)
{
  self->damage = 10.0;
  EnemyBossAbility___ctor((EnemyWeapons_EnemyBossAbility *)self,NULL);
  return;
}
//@@ 0734adc4 Wilson.Objects.EnemyWeapons.SummonSwarmAbility$$Init
void SummonSwarmAbility__Init(EnemyWeapons_SummonSwarmAbility *self,void *a1)
{
  if (self->weightedRandom != NULL) {
    WeightedRandom__Init(self->weightedRandom,NULL);
    return;
  }
  throw_null();
}
//@@ 0734addc Wilson.Objects.EnemyWeapons.SummonSwarmAbility$$Summon
void SummonSwarmAbility__Summon(EnemyWeapons_SummonSwarmAbility *self,void *a1)
{
  int iVar1;
  Event *self_00;
  System_String *pSVar2;
  void *pvVar3;
  GameManager *pVVar4;
  Stage *pVVar5;
  StageEventManager *self_01;
  undefined4 uStack_44;
  Nullable_float NStack_40;
  System_Enum SStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  if (self->weightedRandom == NULL) goto LAB_0734b00c;
  iVar1 = WeightedRandom__Next(self->weightedRandom,NULL);
  if (iVar1 == 1) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar5 = pVVar4->_stage, pVVar5 == NULL))
    goto LAB_0734b00c;
    self_01 = pVVar5->_stageEventManager;
    self_00 = (Event *)object_new(Event_TypeInfo);
    Event___ctor(self_00,NULL);
    SStack_38.klass = _StageEventType_TypeInfo;
    uStack_30 = 0xffffffffffffffff;
    uStack_28 = 0x1f6;
    pSVar2 = Enum__ToString(&SStack_38,NULL);
    if (self_00 == NULL) goto LAB_0734b00c;
    self_00->eventType = pSVar2;
    NStack_40.hasValue = false;
    NStack_40._1_3_ = 0;
    NStack_40.value = 0.0;
    Nullable_float____ctor
              ((Nullable_float)&NStack_40,self->plagueBearerDuration,_MI_Nullable_float___ctor__);
    self_00->duration = NStack_40;
    self_00->moreX = self->minimumPlagueBearerPerSwarm;
    uStack_44 = 1;
  }
  else {
    if (iVar1 != 0) {
      return;
    }
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar5 = pVVar4->_stage, pVVar5 == NULL))
    goto LAB_0734b00c;
    self_01 = pVVar5->_stageEventManager;
    self_00 = (Event *)object_new(Event_TypeInfo);
    Event___ctor(self_00,NULL);
    SStack_38.klass = _StageEventType_TypeInfo;
    uStack_30 = 0xffffffffffffffff;
    uStack_28 = 0x1f6;
    pSVar2 = Enum__ToString(&SStack_38,NULL);
    if (self_00 == NULL) goto LAB_0734b00c;
    self_00->eventType = pSVar2;
    NStack_40.hasValue = false;
    NStack_40._1_3_ = 0;
    NStack_40.value = 0.0;
    Nullable_float____ctor
              ((Nullable_float)&NStack_40,self->nurglingsDuration,_MI_Nullable_float___ctor__);
    self_00->duration = NStack_40;
    iVar1 = Extensions__GetRandomRange(self->minimumNurglingsPerSwarm,NULL);
    self_00->moreX = iVar1;
    uStack_44 = 0;
  }
  pvVar3 = (void *)func_0x0368822c(uRam0000000008653270,&uStack_44);
  self_00->moreY = pvVar3;
  if (self_01 != NULL) {
    StageEventManager__TriggerEvent(self_01,self_00,false,NULL);
    return;
  }
LAB_0734b00c:
  throw_null();
}
//@@ 0734b010 Wilson.Objects.EnemyWeapons.SummonSwarmAbility$$.ctor
void SummonSwarmAbility___ctor(EnemyWeapons_SummonSwarmAbility *self,void *a1)
{
  undefined8 uVar1;
  void *items;
  WeightedRandom *self_00;
  undefined8 uStack_30;
  undefined8 uStack_28;
  uVar1 = _WeightedItem___TypeInfo;
  (self->minimumNurglingsPerSwarm).m_X = 0x1e;
  (self->minimumNurglingsPerSwarm).m_Y = 0x46;
  self->minimumPlagueBearerPerSwarm = 10;
  self->nurglingsDuration = 6000.0;
  self->plagueBearerDuration = 18000.0;
  items = (void *)func_0x03688194(uVar1,2);
  uStack_28 = 0;
  WeightedItem___ctor((int)&uStack_28,0,0x50,NULL);
  if (items != NULL) {
    if (*(int *)((long)items + 0x18) != 0) {
      *(undefined8 *)((long)items + 0x20) = uStack_28;
      uStack_30 = 0;
      WeightedItem___ctor((int)&uStack_30,1,0x14,NULL);
      if ((*(uint *)((long)items + 0x18) & 0xfffffffe) != 0) {
        *(undefined8 *)((long)items + 0x28) = uStack_30;
        self_00 = (WeightedRandom *)object_new(WeightedRandom_TypeInfo);
        WeightedRandom___ctor(self_00,items,NULL);
        self->weightedRandom = self_00;
        Object___ctor(self,NULL);
        return;
      }
    }
    throw_range();
  }
  throw_null();
}
//@@ 0734b318 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$get_BeamChargeDuration
float VizzikGnawstaffLaserAbility__get_BeamChargeDuration
                (EnemyWeapons_VizzikGnawstaffLaserAbility *self,void *a1)
{
  return self->BeamChargeDuration;
}
//@@ 0734b320 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$set_BeamChargeDuration
void VizzikGnawstaffLaserAbility__set_BeamChargeDuration
               (EnemyWeapons_VizzikGnawstaffLaserAbility *self,float value,void *a2)
{
  self->BeamChargeDuration = value;
  return;
}
//@@ 0734b328 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$get_BeamInitialSpeed
float VizzikGnawstaffLaserAbility__get_BeamInitialSpeed
                (EnemyWeapons_VizzikGnawstaffLaserAbility *self,void *a1)
{
  return self->BeamInitialSpeed;
}
//@@ 0734b330 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$set_BeamInitialSpeed
void VizzikGnawstaffLaserAbility__set_BeamInitialSpeed
               (EnemyWeapons_VizzikGnawstaffLaserAbility *self,float value,void *a2)
{
  self->BeamInitialSpeed = value;
  return;
}
//@@ 0734b338 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$get_BeamMaxSpeed
float VizzikGnawstaffLaserAbility__get_BeamMaxSpeed
                (EnemyWeapons_VizzikGnawstaffLaserAbility *self,void *a1)
{
  return self->BeamMaxSpeed;
}
//@@ 0734b340 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$set_BeamMaxSpeed
void VizzikGnawstaffLaserAbility__set_BeamMaxSpeed
               (EnemyWeapons_VizzikGnawstaffLaserAbility *self,float value,void *a2)
{
  self->BeamMaxSpeed = value;
  return;
}
//@@ 0734b348 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$get_BeamAccelerationTime
float VizzikGnawstaffLaserAbility__get_BeamAccelerationTime
                (EnemyWeapons_VizzikGnawstaffLaserAbility *self,void *a1)
{
  return self->BeamAccelerationTime;
}
//@@ 0734b350 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$set_BeamAccelerationTime
void VizzikGnawstaffLaserAbility__set_BeamAccelerationTime
               (EnemyWeapons_VizzikGnawstaffLaserAbility *self,float value,void *a2)
{
  self->BeamAccelerationTime = value;
  return;
}
//@@ 0734b358 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$get_BeamHomingSpeed
float VizzikGnawstaffLaserAbility__get_BeamHomingSpeed
                (EnemyWeapons_VizzikGnawstaffLaserAbility *self,void *a1)
{
  return self->BeamHomingSpeed;
}
//@@ 0734b360 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$set_BeamHomingSpeed
void VizzikGnawstaffLaserAbility__set_BeamHomingSpeed
               (EnemyWeapons_VizzikGnawstaffLaserAbility *self,float value,void *a2)
{
  self->BeamHomingSpeed = value;
  return;
}
//@@ 0734b368 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$get_BeamLifeTime
float VizzikGnawstaffLaserAbility__get_BeamLifeTime
                (EnemyWeapons_VizzikGnawstaffLaserAbility *self,void *a1)
{
  return self->BeamLifeTime;
}
//@@ 0734b370 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$set_BeamLifeTime
void VizzikGnawstaffLaserAbility__set_BeamLifeTime
               (EnemyWeapons_VizzikGnawstaffLaserAbility *self,float value,void *a2)
{
  self->BeamLifeTime = value;
  return;
}
//@@ 0734b378 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$get_BeamHitboxDelay
float VizzikGnawstaffLaserAbility__get_BeamHitboxDelay
                (EnemyWeapons_VizzikGnawstaffLaserAbility *self,void *a1)
{
  return self->BeamHitboxDelay;
}
//@@ 0734b380 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$set_BeamHitboxDelay
void VizzikGnawstaffLaserAbility__set_BeamHitboxDelay
               (EnemyWeapons_VizzikGnawstaffLaserAbility *self,float value,void *a2)
{
  self->BeamHitboxDelay = value;
  return;
}
//@@ 0734b388 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$get_BeamDamage
float VizzikGnawstaffLaserAbility__get_BeamDamage
                (EnemyWeapons_VizzikGnawstaffLaserAbility *self,void *a1)
{
  return self->BeamDamage;
}
//@@ 0734b390 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$set_BeamDamage
void VizzikGnawstaffLaserAbility__set_BeamDamage
               (EnemyWeapons_VizzikGnawstaffLaserAbility *self,float value,void *a2)
{
  self->BeamDamage = value;
  return;
}
//@@ 0734b398 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$get_ProjectilePoolCapacity
int VizzikGnawstaffLaserAbility__get_ProjectilePoolCapacity
              (EnemyWeapons_VizzikGnawstaffLaserAbility *self,void *a1)
{
  return 8;
}
//@@ 0734b3a0 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$Initialise
void VizzikGnawstaffLaserAbility__Initialise
               (EnemyWeapons_VizzikGnawstaffLaserAbility *self,void *a1)
{
  EnemyAbilityProjectilePool *pWVar1;
  ArcadePhysicsCallback *pAVar2;
  Collider *pCVar3;
  PhaserScene *pPVar4;
  ArcadePhysics *pAVar5;
  PhysicsManager *pVVar6;
  GameManager *pVVar7;
  EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *projectilePrefab;
  EnemyAbilityProjectilePool **ppWVar8;
  Factory *pFVar9;
  PhysicsGroup *pPVar10;
  EnemyBossAbility__Initialise((EnemyWeapons_EnemyBossAbility *)self,NULL);
  projectilePrefab = self->aoeProjectilePrefab;
  pWVar1 = (EnemyAbilityProjectilePool *)
           object_new(EnemyAbilityProjectilePool_TypeInfo);
  EnemyAbilityProjectilePool___ctor(pWVar1,projectilePrefab,200,true,NULL);
  ppWVar8 = &self->_AoEPool;
  *ppWVar8 = pWVar1;
  if (cRam000000000862ed14 == '\0') {
    cRam000000000862ed14 = '\x01';
  }
  pPVar4 = ArcadePhysics_TypeInfo->statics->s_scene;
  if ((pPVar4 != NULL) && (pAVar5 = pPVar4->physics, pAVar5 != NULL))
  {
    pFVar9 = (Factory *)pAVar5->add;
    if (cRam0000000008647718 == '\0') {
      cRam0000000008647718 = '\x01';
    }
    pVVar6 = PhysicsManager_TypeInfo->statics->_sInstance;
    if (pVVar6 != NULL) {
      pPVar10 = pVVar6->_playerGroup;
      pWVar1 = self->_AoEPool;
      pAVar2 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
      ArcadePhysicsCallback___ctor
                (pAVar2,self,(int)self->klass->mi_OnPlayerOverlapsEnemyBullet,NULL);
      if ((pFVar9 != NULL) &&
         (pCVar3 = Factory__overlap(pFVar9,pPVar10,pWVar1,pAVar2,NULL,
                                    NULL,NULL), pCVar3 != NULL))
      {
        Collider__setName(pCVar3,_STR__VizzikGnawstaffLaser_Player_EnemyBullet,NULL);
        if (self->_aoeFriendlyFire == false) {
          return;
        }
        if (cRam000000000862ed14 == '\0') {
          cRam000000000862ed14 = '\x01';
        }
        pPVar4 = ArcadePhysics_TypeInfo->statics->s_scene;
        if (((pPVar4 != NULL) &&
            (pAVar5 = pPVar4->physics, pAVar5 != NULL)) &&
           (pVVar7 = GM_TypeInfo->statics->Core,
           pVVar7 != NULL)) {
          pFVar9 = (Factory *)pAVar5->add;
          pWVar1 = *ppWVar8;
          pPVar10 = pVVar7->Enemies;
          pAVar2 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
          ArcadePhysicsCallback___ctor
                    (pAVar2,self,(int)self->klass->mi_OnEnemyBulletOverlapsEnemy,NULL);
          if ((pFVar9 != NULL) &&
             (pCVar3 = Factory__overlap(pFVar9,pWVar1,pPVar10,pAVar2,NULL,
                                        NULL,NULL),
             pCVar3 != NULL)) {
            Collider__setName(pCVar3,_STR__VizzikGnawstaffLaser_EnemyBullets_Enemy,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0734b628 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$OnBossDeathCleanup
void VizzikGnawstaffLaserAbility__OnBossDeathCleanup
               (EnemyWeapons_VizzikGnawstaffLaserAbility *self,void *a1)
{
  EnemyBossAbility__OnBossDeathCleanup
            ((EnemyWeapons_EnemyBossAbility *)self,NULL);
  if (self->_projectilePool != NULL) {
    EnemyAbilityProjectilePool__Cleanup(self->_projectilePool,NULL);
  }
  if (self->_AoEPool != NULL) {
    EnemyAbilityProjectilePool__Cleanup(self->_AoEPool,NULL);
    return;
  }
  return;
}
//@@ 0734b664 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$AbilityActiveOnUpdate
void VizzikGnawstaffLaserAbility__AbilityActiveOnUpdate
               (EnemyWeapons_VizzikGnawstaffLaserAbility *self,void *a1)
{
  float fVar1;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar2;
  if (0.0 < self->AbilityCooldownRemaining) {
    return;
  }
  fVar1 = EnemyBossAbility__get_abilityVariableCooldown
                    ((EnemyWeapons_EnemyBossAbility *)self,NULL);
  self->AbilityCooldownRemaining = fVar1;
  if (self->_enemyOwner != NULL) {
    v = EnemyController__get_DefaultProjectileSpawnPosition
                  ((EnemyController *)self->_enemyOwner,
                   NULL);
    UVar2 = float2__op_Implicit(v,NULL);
    (*self->klass->vt_Fire)(UVar2.x,UVar2.y,self,0,self->klass->mi_Fire);
    return;
  }
  throw_null();
}
//@@ 0734b6c4 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$Fire
void VizzikGnawstaffLaserAbility__Fire
               (EnemyWeapons_VizzikGnawstaffLaserAbility *self,
               Unity_Mathematics_float2 position,int index,void *a3)
{
  int iVar1;
  bool bVar2;
  void *pvVar3;
  UnityEngine_Object *x;
  GameManager *self_00;
  CharacterController *target;
  UnityEngine_Transform *self_01;
  EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *exists;
  ArcadeTransform *pAVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  Unity_Mathematics_float2 UVar9;
  UnityEngine_Vector3 UVar10;
  undefined8 uStack_58;
  if (self->_enemyOwner != NULL) {
    pvVar3 = Enumerable__OfType_object_
                       (self->_enemyOwner->BossAbilities,_MI_OfType_VizzikDeathFrenzyAbility___);
    x = Enumerable__FirstOrDefault_object_(pvVar3,_MI_FirstOrDefault_VizzikDeathFrenzyAbility___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality(x,NULL,NULL);
    if (bVar2) {
      if (x == NULL) goto LAB_0734ba1c;
      if (*(char *)&x[5].klass != '\0') {
        return;
      }
    }
    self_00 = GM_TypeInfo->statics->Core;
    if (self_00 != NULL) {
      target = GameManager__GetClosestPlayer
                         (self_00,position,1,3.4028235e+38,false,false,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Implicit((UnityEngine_Object *)target,NULL);
      if (!bVar2) {
        return;
      }
      if ((target != NULL) &&
         (self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)target,NULL),
         self_01 != NULL)) {
        UVar10 = Transform__get_position(self_01,NULL);
        UVar9 = float2__op_Implicit(UVar10._0_8_,NULL);
        if ((target->body != NULL) &&
           (pAVar4 = target->body->_transform, pAVar4 != NULL)) {
          pAVar4->position = UVar9;
          if (target->body != NULL) {
            fVar8 = (target->body->_halfSize).y;
            if (cRam00000000086360fd == '\0') {
              cRam00000000086360fd = '\x01';
            }
            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            }
            if (self->_projectilePool != NULL) {
              fVar5 = UVar9.x - position.x;
              fVar8 = (UVar9.y + fVar8) - position.y;
              fVar6 = fVar5 * fVar5 + fVar8 * fVar8;
              fVar7 = 1.0 / SQRT(fVar6);
              fVar5 = fVar5 * fVar7;
              fVar8 = fVar8 * fVar7;
              if (fVar6 <= 1.1754944e-38) {
                fVar5 = 0.0;
                fVar8 = 0.0;
              }
              UVar9.y = fVar8;
              UVar9.x = fVar5;
              exists = EnemyAbilityProjectilePool__SpawnAt
                                 (self->_projectilePool,position,UVar9,
                                  (EnemyWeapons_EnemyBossAbility *)self,0,target,
                                  NULL);
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              bVar2 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
              if (!bVar2) {
                return;
              }
              pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(pvVar3,NULL);
              uStack_58 = 0;
              Nullable_float____ctor((Nullable_float)&uStack_58,1.0,_MI_Nullable_float___ctor__);
              if (pvVar3 != NULL) {
                *(undefined8 *)((long)pvVar3 + 0x14) = uStack_58;
                fVar8 = Random__get_value(NULL);
                iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
                *(float *)((long)pvVar3 + 0x20) = fVar8 * -100.0;
                if (iVar1 == 0) {
                }
                SoundManager__PlaySound
                          (0x189f,pvVar3,200.0,10,0.0,(Nullable_int)0x0,NULL
                           ,NULL);
                self->_cdWaitAbilityInProgress = true;
                if (exists != (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *
                              )0x0) {
                  if (exists->body != NULL) {
                    pAVar4 = exists->body->_transform;
                    if (pAVar4 == NULL) goto LAB_0734ba1c;
                    ArcadeTransform__ForceFullReupdate(pAVar4,NULL);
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
LAB_0734ba1c:
  throw_null();
}
//@@ 0734ba20 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$CheckAbilityEnd
void VizzikGnawstaffLaserAbility__CheckAbilityEnd
               (EnemyWeapons_VizzikGnawstaffLaserAbility *self,void *a1)
{
  bool bVar1;
  if (self->_AoEPool != NULL) {
    bVar1 = EnemyAbilityProjectilePool__get_AnyLiveObjects(self->_AoEPool,NULL);
    if (!bVar1) {
      self->_cdWaitAbilityInProgress = false;
    }
    return;
  }
  throw_null();
}
//@@ 0734ba4c Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$SpawnAoEAt
EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *
VizzikGnawstaffLaserAbility__SpawnAoEAt
          (EnemyWeapons_VizzikGnawstaffLaserAbility *self,
          Unity_Mathematics_float2 pos,float size,void *a3)
{
  EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserAoEProjectile *self_00;
  void *extraout_x1;
  if ((bRam000000000864e030 & 1) == 0) {
    bRam000000000864e030 = 1;
    a3 = extraout_x1;
  }
  if (self->_AoEPool != NULL) {
    self_00 = (EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserAoEProjectile *)
              EnemyAbilityProjectilePool__SpawnAt
                        (self->_AoEPool,pos,(EnemyWeapons_EnemyBossAbility *)self,0,
                         NULL,NULL)
    ;
    if (self_00 !=
        NULL) {
      if (((byte)VizzikGnawstaffLaserAoEProjectile_TypeInfo->field_0x130 <=
           (byte)self_00->klass->field_0x130) &&
         (*(EnemyWeapons_EnemyProjectiles_VizzikGnawstaffLaserAoEProjectile_c **)
           (*(long *)&self_00->klass->field_0xc8 +
            (ulong)(byte)VizzikGnawstaffLaserAoEProjectile_TypeInfo->field_0x130 * 8 + -8) ==
          VizzikGnawstaffLaserAoEProjectile_TypeInfo)) {
        VizzikGnawstaffLaserAoEProjectile__SetBodySize(self_00,size,NULL);
      }
    }
    return (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self_00;
  }
  throw_null(0,a3);
}
//@@ 0734bb18 Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$ApplyChildProgressionStats
void VizzikGnawstaffLaserAbility__ApplyChildProgressionStats
               (EnemyWeapons_VizzikGnawstaffLaserAbility *self,
               BossEncounters_EnemyBossAbilityGenericStats *entry,void *a2)
{
  undefined8 uVar1;
  undefined8 uVar2;
  if (entry != NULL) {
    if (((byte)EnemyBossAbilityGnawstaffLaserStats_TypeInfo->field_0x130 <=
         (byte)entry->klass->field_0x130) &&
       (*(BossEncounters_EnemyBossAbilityGnawstaffLaserStats_c **)
         (*(long *)&entry->klass->field_0xc8 +
          (ulong)(byte)EnemyBossAbilityGnawstaffLaserStats_TypeInfo->field_0x130 * 8 + -8) ==
        EnemyBossAbilityGnawstaffLaserStats_TypeInfo)) {
      uVar2 = *(undefined8 *)&entry[1].field_0xb;
      uVar1 = *(undefined8 *)((long)&entry[1].klass + 3);
      self->BeamMaxSpeed = (float)(int)uVar2;
      self->BeamAccelerationTime = (float)(int)((ulong)uVar2 >> 0x20);
      self->BeamChargeDuration = (float)(int)uVar1;
      self->BeamInitialSpeed = (float)(int)((ulong)uVar1 >> 0x20);
      uVar2 = *(undefined8 *)((long)&entry[1].abilityInterval + 3);
      uVar1 = *(undefined8 *)((long)&entry[1].hpThreshold + 3);
      self->BeamHitboxDelay = (float)(int)uVar2;
      self->BeamDamage = (float)(int)((ulong)uVar2 >> 0x20);
      self->BeamHomingSpeed = (float)(int)uVar1;
      self->BeamLifeTime = (float)(int)((ulong)uVar1 >> 0x20);
    }
  }
  return;
}
//@@ 0734bb9c Wilson.Objects.EnemyWeapons.VizzikGnawstaffLaserAbility$$.ctor
void VizzikGnawstaffLaserAbility___ctor
               (EnemyWeapons_VizzikGnawstaffLaserAbility *self,void *a1)
{
  self->BeamMaxSpeed = 1.8;
  self->BeamAccelerationTime = 250.0;
  self->BeamChargeDuration = 600.0;
  self->BeamInitialSpeed = 0.3;
  self->BeamHitboxDelay = 200.0;
  self->BeamDamage = 10.0;
  self->BeamHomingSpeed = 0.15;
  self->BeamLifeTime = 3000.0;
  EnemyBossAbility___ctor((EnemyWeapons_EnemyBossAbility *)self,NULL);
  return;
}
//@@ 0737ee0c Wilson.Objects.EnemyWeapons.VizzikGnawstaffMeleeAbility$$get_ProjectilePoolCapacity
int VizzikGnawstaffMeleeAbility__get_ProjectilePoolCapacity
              (EnemyWeapons_VizzikGnawstaffMeleeAbility *self,void *a1)
{
  return 2;
}
//@@ 0737ee14 Wilson.Objects.EnemyWeapons.VizzikGnawstaffMeleeAbility$$OnBossDeathCleanup
void VizzikGnawstaffMeleeAbility__OnBossDeathCleanup
               (EnemyWeapons_VizzikGnawstaffMeleeAbility *self,void *a1)
{
  EnemyBossAbility__OnBossDeathCleanup
            ((EnemyWeapons_EnemyBossAbility *)self,NULL);
  self->_cdWaitAbilityInProgress = false;
  return;
}
//@@ 0737ee38 Wilson.Objects.EnemyWeapons.VizzikGnawstaffMeleeAbility$$AbilityActiveOnUpdate
void VizzikGnawstaffMeleeAbility__AbilityActiveOnUpdate
               (EnemyWeapons_VizzikGnawstaffMeleeAbility *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  CharacterController *target;
  void *a3;
  ArcadeTransform *pAVar3;
  GameManager *self_00;
  EnemyInvulnerableExtremisBoss *pWVar4;
  float fVar5;
  Unity_Mathematics_float2 UVar6;
  UnityEngine_Vector3 UVar7;
  if (0.0 < self->AbilityCooldownRemaining) {
    return;
  }
  pWVar4 = self->_enemyOwner;
  if (pWVar4 != NULL) {
    self_00 = GM_TypeInfo->statics->Core;
    pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pWVar4,NULL);
    if (pUVar2 != NULL) {
      UVar7 = Transform__get_position(pUVar2,NULL);
      UVar6 = float2__op_Implicit(UVar7._0_8_,NULL);
      if (pWVar4->body != NULL) {
        pAVar3 = pWVar4->body->_transform;
        if (pAVar3 == NULL) goto LAB_0737ef88;
        pAVar3->position = UVar6;
      }
      if (self_00 != NULL) {
        a3 = NULL;
        target = GameManager__GetClosestPlayer
                           (self_00,UVar6,1,self->_maxMeleeRange,false,true,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Implicit((UnityEngine_Object *)target,NULL);
        if (!bVar1) {
          return;
        }
        fVar5 = EnemyBossAbility__get_abilityVariableCooldown
                          ((EnemyWeapons_EnemyBossAbility *)self,NULL);
        pWVar4 = self->_enemyOwner;
        self->AbilityCooldownRemaining = fVar5;
        if ((pWVar4 != NULL) &&
           (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pWVar4,NULL),
           pUVar2 != NULL)) {
          UVar7 = Transform__get_position(pUVar2,NULL);
          UVar6 = float2__op_Implicit(UVar7._0_8_,NULL);
          if (pWVar4->body != NULL) {
            pAVar3 = pWVar4->body->_transform;
            if (pAVar3 == NULL) goto LAB_0737ef88;
            pAVar3->position = UVar6;
          }
          VizzikGnawstaffMeleeAbility__FireAtTarget(self,UVar6,target,a3);
          return;
        }
      }
    }
  }
LAB_0737ef88:
  throw_null();
}
//@@ 0737ef8c Wilson.Objects.EnemyWeapons.VizzikGnawstaffMeleeAbility$$FireAtTarget
void VizzikGnawstaffMeleeAbility__FireAtTarget
               (EnemyWeapons_VizzikGnawstaffMeleeAbility *self,
               Unity_Mathematics_float2 position,
               CharacterController *target,void *a3)
{
  undefined1 auVar1 [16];
  auVar1._8_8_ = target;
  auVar1._0_8_ = self;
  if ((bRam000000000864e226 & 1) == 0) {
    auVar1 = init_metadata(&Object_TypeInfo);
    bRam000000000864e226 = 1;
  }
  if (self->_enemyOwner != NULL) {
    func_0x07bc5acc();
    return;
  }
  throw_null(auVar1._0_8_,auVar1._8_8_);
}
//@@ 0737ee30 Wilson.Objects.EnemyWeapons.VizzikGnawstaffMeleeAbility$$EndAbility
void VizzikGnawstaffMeleeAbility__EndAbility
               (EnemyWeapons_VizzikGnawstaffMeleeAbility *self,void *a1)
{
  self->_cdWaitAbilityInProgress = false;
  return;
}
//@@ 0737f17c Wilson.Objects.EnemyWeapons.VizzikGnawstaffMeleeAbility$$ApplyChildProgressionStats
void VizzikGnawstaffMeleeAbility__ApplyChildProgressionStats
               (EnemyWeapons_VizzikGnawstaffMeleeAbility *self,
               BossEncounters_EnemyBossAbilityGenericStats *stats,void *a2)
{
  return;
}
//@@ 0737f180 Wilson.Objects.EnemyWeapons.VizzikGnawstaffMeleeAbility$$.ctor
void VizzikGnawstaffMeleeAbility___ctor
               (EnemyWeapons_VizzikGnawstaffMeleeAbility *self,void *a1)
{
  self->_maxMeleeRange = 1.25;
  EnemyBossAbility___ctor((EnemyWeapons_EnemyBossAbility *)self,NULL);
  return;
}
//@@ 0737f190 Wilson.Objects.EnemyWeapons.VizzikRatSwarmAbility$$OnBossDeathCleanup
void VizzikRatSwarmAbility__OnBossDeathCleanup
               (EnemyWeapons_VizzikRatSwarmAbility *self,void *a1)
{
  StageEventManager *self_00;
  GameManager *pVVar1;
  Stage *pVVar2;
  EnemyBossAbility__OnBossDeathCleanup
            ((EnemyWeapons_EnemyBossAbility *)self,NULL);
  pVVar1 = GM_TypeInfo->statics->Core;
  if (((pVVar1 != NULL) &&
      (pVVar2 = pVVar1->_stage, pVVar2 != NULL)) &&
     (self_00 = pVVar2->_stageEventManager,
     self_00 != NULL)) {
    StageEventManager__CancelVizzikRatHorde(self_00,NULL);
    pVVar1 = GM_TypeInfo->statics->Core;
    if ((pVVar1 != NULL) &&
       (pVVar2 = pVVar1->_stage, pVVar2 != NULL)) {
      Stage__CancelSpawnTimer(pVVar2,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0737f224 Wilson.Objects.EnemyWeapons.VizzikRatSwarmAbility$$AbilityActiveOnUpdate
void VizzikRatSwarmAbility__AbilityActiveOnUpdate
               (EnemyWeapons_VizzikRatSwarmAbility *self,void *a1)
{
  bool bVar1;
  void *pvVar2;
  UnityEngine_Object *x;
  Event *self_00;
  System_String *pSVar3;
  GameManager *pVVar4;
  Stage *pVVar5;
  StageEventManager *self_01;
  float fVar6;
  float fVar7;
  System_Enum SStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  Nullable_float NStack_28;
  if (self->_enemyOwner != NULL) {
    pvVar2 = Enumerable__OfType_object_
                       (self->_enemyOwner->BossAbilities,_MI_OfType_VizzikDeathFrenzyAbility___);
    x = Enumerable__FirstOrDefault_object_(pvVar2,_MI_FirstOrDefault_VizzikDeathFrenzyAbility___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality(x,NULL,NULL);
    if (bVar1) {
      if (x == NULL) goto LAB_0737f408;
      if (*(char *)&x[5].klass != '\0') {
        return;
      }
    }
    if (0.0 < self->AbilityCooldownRemaining) {
      return;
    }
    fVar6 = EnemyBossAbility__get_abilityVariableCooldown
                      ((EnemyWeapons_EnemyBossAbility *)self,NULL);
    self->AbilityCooldownRemaining = fVar6;
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 != NULL) &&
       (pVVar5 = pVVar4->_stage, pVVar5 != NULL)) {
      self_01 = pVVar5->_stageEventManager;
      self_00 = (Event *)object_new(Event_TypeInfo);
      Event___ctor(self_00,NULL);
      SStack_48.klass = _StageEventType_TypeInfo;
      uStack_40 = 0xffffffffffffffff;
      uStack_38 = 600;
      pSVar3 = Enum__ToString(&SStack_48,NULL);
      if (self_00 != NULL) {
        self_00->eventType = pSVar3;
        fVar7 = self->ratSwarmFrequency;
        fVar6 = self->ratSwarmDuration;
        self_00->moreX = self->ratSwarmCount;
        pvVar2 = _MI_Nullable_float___ctor__;
        self_00->moreZ = fVar7;
        NStack_28.hasValue = false;
        NStack_28._1_3_ = 0;
        NStack_28.value = 0.0;
        Nullable_float____ctor((Nullable_float)&NStack_28,fVar6,pvVar2);
        self_00->duration = NStack_28;
        if (self_01 != NULL) {
          StageEventManager__TriggerEvent(self_01,self_00,false,NULL);
          return;
        }
      }
    }
  }
LAB_0737f408:
  throw_null();
}
//@@ 0737f40c Wilson.Objects.EnemyWeapons.VizzikRatSwarmAbility$$ApplyChildProgressionStats
void VizzikRatSwarmAbility__ApplyChildProgressionStats
               (EnemyWeapons_VizzikRatSwarmAbility *self,
               BossEncounters_EnemyBossAbilityGenericStats *entry,void *a2)
{
  undefined8 uVar1;
  if (entry != NULL) {
    if (((byte)EnemyBossAbilityRatHordeStats_TypeInfo->field_0x130 <=
         (byte)entry->klass->field_0x130) &&
       (*(BossEncounters_EnemyBossAbilityRatHordeStats_c **)
         (*(long *)&entry->klass->field_0xc8 +
          (ulong)(byte)EnemyBossAbilityRatHordeStats_TypeInfo->field_0x130 * 8 + -8) ==
        EnemyBossAbilityRatHordeStats_TypeInfo)) {
      uVar1 = NEON_rev64(*(undefined8 *)((long)&entry[1].klass + 7),4);
      self->ratSwarmCount = *(int *)((long)&entry[1].klass + 3);
      self->ratSwarmDuration = (float)(int)uVar1;
      self->ratSwarmFrequency = (float)(int)((ulong)uVar1 >> 0x20);
    }
  }
  return;
}
//@@ 0737f494 Wilson.Objects.EnemyWeapons.VizzikRatSwarmAbility$$.ctor
void VizzikRatSwarmAbility___ctor(EnemyWeapons_VizzikRatSwarmAbility *self,void *a1)
{
  self->ratSwarmCount = 200;
  self->ratSwarmDuration = 10000.0;
  self->ratSwarmFrequency = 600.0;
  EnemyBossAbility___ctor((EnemyWeapons_EnemyBossAbility *)self,NULL);
  return;
}
//@@ 0737f4b0 Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility$$get_FallDuration
float VizzikWarpFissureAbility__get_FallDuration
                (EnemyWeapons_VizzikWarpFissureAbility *self,void *a1)
{
  return self->FallDuration;
}
//@@ 0737f4b8 Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility$$set_FallDuration
void VizzikWarpFissureAbility__set_FallDuration
               (EnemyWeapons_VizzikWarpFissureAbility *self,float value,void *a2)
{
  self->FallDuration = value;
  return;
}
//@@ 0737f4c0 Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility$$get_ZoneHeight
float VizzikWarpFissureAbility__get_ZoneHeight
                (EnemyWeapons_VizzikWarpFissureAbility *self,void *a1)
{
  return self->ZoneHeight;
}
//@@ 0737f4c8 Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility$$set_ZoneHeight
void VizzikWarpFissureAbility__set_ZoneHeight
               (EnemyWeapons_VizzikWarpFissureAbility *self,float value,void *a2)
{
  self->ZoneHeight = value;
  return;
}
//@@ 0737f4d0 Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility$$get_ZoneWidth
float VizzikWarpFissureAbility__get_ZoneWidth
                (EnemyWeapons_VizzikWarpFissureAbility *self,void *a1)
{
  return self->ZoneWidth;
}
//@@ 0737f4d8 Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility$$set_ZoneWidth
void VizzikWarpFissureAbility__set_ZoneWidth
               (EnemyWeapons_VizzikWarpFissureAbility *self,float value,void *a2)
{
  self->ZoneWidth = value;
  return;
}
//@@ 0737f4e0 Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility$$get_ProjectileScale
float VizzikWarpFissureAbility__get_ProjectileScale
                (EnemyWeapons_VizzikWarpFissureAbility *self,void *a1)
{
  return self->ProjectileScale;
}
//@@ 0737f4e8 Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility$$set_ProjectileScale
void VizzikWarpFissureAbility__set_ProjectileScale
               (EnemyWeapons_VizzikWarpFissureAbility *self,float value,void *a2)
{
  self->ProjectileScale = value;
  return;
}
//@@ 0737f4f0 Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility$$get_ProjectilePoolCapacity
int VizzikWarpFissureAbility__get_ProjectilePoolCapacity
              (EnemyWeapons_VizzikWarpFissureAbility *self,void *a1)
{
  return 100;
}
//@@ 0737f4f8 Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility$$Initialise
void VizzikWarpFissureAbility__Initialise
               (EnemyWeapons_VizzikWarpFissureAbility *self,void *a1)
{
  UnityEngine_Camera *pUVar1;
  EnemyBossAbility__Initialise((EnemyWeapons_EnemyBossAbility *)self,NULL);
  pUVar1 = Camera__get_main(NULL);
  self->_mainCamera = pUVar1;
  return;
}
//@@ 0737f524 Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility$$OnBossDeathCleanup
void VizzikWarpFissureAbility__OnBossDeathCleanup
               (EnemyWeapons_VizzikWarpFissureAbility *self,void *a1)
{
  bool bVar1;
  void *self_00;
  void *a1_00;
  EnemyWeapons_EnemyProjectiles_VizzikWarpFissureProjectile *self_01;
  undefined8 uStack_48;
  undefined8 uStack_40;
  EnemyWeapons_EnemyProjectiles_VizzikWarpFissureProjectile *pWStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pWStack_38 = NULL;
  EnemyBossAbility__OnBossDeathCleanup
            ((EnemyWeapons_EnemyBossAbility *)self,NULL);
  if (self->_delayedFireTimer != NULL) {
    Timer__Cancel(self->_delayedFireTimer,NULL);
  }
  if ((self->_projectilePool == NULL) ||
     (self_00 = self->_projectilePool->Text, self_00 == NULL)) {
    throw_null();
  }
  HashSet_object___GetEnumerator(self_00,_MI_HashSet_PhaserGameObject__GetEnumerator__);
  do {
    bVar1 = Enumerator_object___MoveNext
                      ((int)&uStack_48,_MI_Enumerator_PhaserGameObject__MoveNext__);
    if (!bVar1) {
      Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_PhaserGameObject__Dispose__);
      return;
    }
    if (pWStack_38 ==
        NULL) {
LAB_0737f634:
      self_01 = NULL;
    }
    else {
      if ((byte)pWStack_38->klass->field_0x130 <
          (byte)VizzikWarpFissureProjectile_TypeInfo->field_0x130) goto LAB_0737f634;
      self_01 = pWStack_38;
      if (*(EnemyWeapons_EnemyProjectiles_VizzikWarpFissureProjectile_c **)
           (*(long *)&pWStack_38->klass->field_0xc8 +
            (ulong)(byte)VizzikWarpFissureProjectile_TypeInfo->field_0x130 * 8 + -8) !=
          VizzikWarpFissureProjectile_TypeInfo) {
        self_01 = NULL;
      }
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)self_01,NULL,NULL);
    if (bVar1) {
      if (self_01 == NULL
         ) {
        throw_null();
      }
      VizzikWarpFissureProjectile__Expire(self_01,a1_00);
    }
  } while( true );
}
//@@ 0737f87c Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility$$AbilityActiveOnUpdate
void VizzikWarpFissureAbility__AbilityActiveOnUpdate
               (EnemyWeapons_VizzikWarpFissureAbility *self,void *a1)
{
  UnityEngine_Transform *self_00;
  CharacterController *target;
  void *a3;
  ArcadeTransform *pAVar1;
  GameManager *self_01;
  EnemyInvulnerableExtremisBoss *self_02;
  float fVar2;
  Unity_Mathematics_float2 position;
  UnityEngine_Vector3 UVar3;
  if (0.0 < self->AbilityCooldownRemaining) {
    return;
  }
  fVar2 = EnemyBossAbility__get_abilityVariableCooldown
                    ((EnemyWeapons_EnemyBossAbility *)self,NULL);
  self_02 = self->_enemyOwner;
  self->AbilityCooldownRemaining = fVar2;
  if (self_02 != NULL) {
    self_01 = GM_TypeInfo->statics->Core;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_02,NULL);
    if (self_00 != NULL) {
      UVar3 = Transform__get_position(self_00,NULL);
      position = float2__op_Implicit(UVar3._0_8_,NULL);
      if (self_02->body != NULL) {
        pAVar1 = self_02->body->_transform;
        if (pAVar1 == NULL) goto LAB_0737f95c;
        pAVar1->position = position;
      }
      if (self_01 != NULL) {
        a3 = NULL;
        target = GameManager__GetClosestPlayer
                           (self_01,position,1,3.4028235e+38,false,false,NULL);
        VizzikWarpFissureAbility__FireMultipleNearTarget(self,target,self->warpFissureCount,a3);
        return;
      }
    }
  }
LAB_0737f95c:
  throw_null();
}
//@@ 0737fa88 Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility$$ApplyChildProgressionStats
void VizzikWarpFissureAbility__ApplyChildProgressionStats
               (EnemyWeapons_VizzikWarpFissureAbility *self,
               BossEncounters_EnemyBossAbilityGenericStats *entry,void *a2)
{
  undefined8 uVar1;
  if (entry != NULL) {
    if (((byte)EnemyBossAbilityWarpFissureStats_TypeInfo->field_0x130 <=
         (byte)entry->klass->field_0x130) &&
       (*(BossEncounters_EnemyBossAbilityWarpFissureStats_c **)
         (*(long *)&entry->klass->field_0xc8 +
          (ulong)(byte)EnemyBossAbilityWarpFissureStats_TypeInfo->field_0x130 * 8 + -8) ==
        EnemyBossAbilityWarpFissureStats_TypeInfo)) {
      uVar1 = *(undefined8 *)((long)&entry[1].klass + 7);
      self->warpFissureCount = *(int *)((long)&entry[1].klass + 3);
      self->fireDelay = (float)(int)uVar1;
      self->FallDuration = (float)(int)((ulong)uVar1 >> 0x20);
    }
  }
  return;
}
//@@ 0737f960 Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility$$FireMultipleNearTarget
void VizzikWarpFissureAbility__FireMultipleNearTarget
               (EnemyWeapons_VizzikWarpFissureAbility *self,
               CharacterController *target,int amount,void *a3)
{
  void *self_00;
  TimerSystem_Timer *pVVar1;
  System_Action *self_01;
  float duration;
  self_00 = (void *)object_new(___c__DisplayClass26_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    *(undefined8 *)((long)self_00 + 0x18) = target;
    pVVar1 = self->_delayedFireTimer;
    if (pVVar1 != NULL) {
      Timer__Cancel(pVVar1,NULL);
    }
    duration = self->fireDelay;
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self_00,(int)_MI___c__DisplayClass26_0__FireMultipleNearTarget_b__0__,
                  NULL);
    pVVar1 = TimerHelper__RegisterMillis
                       (duration,self_01,NULL,false,false,NULL,
                        amount + -1,NULL);
    self->_delayedFireTimer = pVVar1;
    return;
  }
  throw_null();
}
//@@ 0737fb14 Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility$$FireNearTarget
void VizzikWarpFissureAbility__FireNearTarget
               (EnemyWeapons_VizzikWarpFissureAbility *self,
               CharacterController *target,void *a2)
{
  SoundManager_c *pVVar1;
  bool bVar2;
  void *pvVar3;
  UnityEngine_Object *x;
  UnityEngine_Transform *self_00;
  Geom_Rectangle *self_01;
  Stage *self_02;
  System_String *message;
  ArcadeTransform *pAVar4;
  GameManager *pVVar5;
  EnemyAbilityProjectilePool *self_03;
  UnityEngine_Camera *camera;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar10;
  float fVar11;
  float width;
  Unity_Mathematics_float2 UVar12;
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 UVar13;
  UnityEngine_Bounds UStack_a8;
  void *pvStack_48;
  float fVar9;
  pvStack_48 = NULL;
  if (self->_enemyOwner != NULL) {
    pvVar3 = Enumerable__OfType_object_
                       (self->_enemyOwner->BossAbilities,_MI_OfType_VizzikDeathFrenzyAbility___);
    x = Enumerable__FirstOrDefault_object_(pvVar3,_MI_FirstOrDefault_VizzikDeathFrenzyAbility___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality(x,NULL,NULL);
    if (bVar2) {
      if (x == NULL) goto LAB_0737ff90;
      if (*(char *)&x[5].klass != '\0') {
        return;
      }
    }
    if ((target != NULL) &&
       (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)target,NULL),
       self_00 != NULL)) {
      UVar13 = Transform__get_position(self_00,NULL);
      UVar12 = float2__op_Implicit(UVar13._0_8_,NULL);
      fVar9 = UVar12.y;
      fVar8 = UVar12.x;
      if (target->body != NULL) {
        pAVar4 = target->body->_transform;
        if (pAVar4 == NULL) goto LAB_0737ff90;
        (pAVar4->position).x = fVar8;
        (pAVar4->position).y = fVar9;
      }
      camera = self->_mainCamera;
      if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
      }
      CameraExtensions__OrthographicBounds(&UStack_a8,camera,NULL);
      iVar6 = 5;
      while (target->body != NULL) {
        fVar11 = target->body->_radius * 4.0;
        fVar7 = Random__get_value(NULL);
        fVar10 = fVar8 + (UStack_a8.m_Extents.x + UStack_a8.m_Extents.x) * 0.75 * (fVar7 + -0.5);
        fVar7 = Random__get_value(NULL);
        fVar7 = fVar9 + (UStack_a8.m_Extents.y + UStack_a8.m_Extents.y) * 0.75 * (fVar7 + -0.5);
        if (ABS(fVar7 - fVar9) < fVar11) {
          if (fVar10 <= fVar8) {
            fVar10 = fVar10 - fVar11;
          }
          else {
            fVar10 = fVar11 + fVar10;
          }
        }
        fVar11 = self->ZoneHeight * 0.01;
        width = self->ZoneWidth * 0.01;
        pvVar3 = (void *)object_new(_List_BaseBody__TypeInfo);
        List_object____ctor(pvVar3,_MI_List_BaseBody___ctor__);
        pvStack_48 = pvVar3;
        self_01 = (Geom_Rectangle *)object_new(Rectangle_TypeInfo);
        Rectangle___ctor(self_01,fVar10 - width * 0.5,fVar7 - fVar11 * 0.5,width,fVar11,NULL)
        ;
        pVVar5 = GM_TypeInfo->statics->Core;
        if ((pVVar5 == NULL) ||
           (self_02 = pVVar5->_stage, self_02 == NULL)) break;
        bVar2 = Stage__GetBodyOfGroupInRect
                          (self_02,self_01,(PhysicsGroup *)self->_projectilePool,&pvStack_48,
                           NULL);
        if (!bVar2) {
          pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(pvVar3,NULL);
          UStack_a8.m_Center.x = 0.0;
          UStack_a8.m_Center.y = 0.0;
          Nullable_float____ctor((Nullable_float)&UStack_a8,1.0,_MI_Nullable_float___ctor__);
          if (pvVar3 != NULL) {
            *(undefined8 *)((long)pvVar3 + 0x14) = UStack_a8.m_Center._0_8_;
            fVar8 = Random__get_value(NULL);
            pVVar1 = SoundManager_TypeInfo;
            *(float *)((long)pvVar3 + 0x20) = fVar8 * -100.0;
            if (*(int *)&pVVar1->field_0xe4 == 0) {
            }
            SoundManager__PlaySound
                      (0x18a2,pvVar3,200.0,10,0.0,(Nullable_int)0x0,NULL,
                       NULL);
            self_03 = self->_projectilePool;
            v.y = fVar7;
            v.x = fVar10;
            UVar12 = float2__op_Implicit(v,NULL);
            if (self_03 != NULL) {
              UVar12.y = (float)((ulong)UVar12 >> 0x20);
              EnemyAbilityProjectilePool__SpawnAt
                        (self_03,UVar12,**(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8),
                         (EnemyWeapons_EnemyBossAbility *)self,0,
                         NULL,NULL)
              ;
              return;
            }
          }
          break;
        }
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) {
          UStack_a8.m_Center.x = 7.00649e-45;
          pvVar3 = (void *)func_0x0368822c(uRam0000000008653270,&UStack_a8);
          message = String__Format(_STR__Failed_to_find_valid_position_for_Warp_,pvVar3,NULL)
          ;
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__Log(message,NULL);
          return;
        }
      }
    }
  }
LAB_0737ff90:
  throw_null();
}
//@@ 0737ff94 Wilson.Objects.EnemyWeapons.VizzikWarpFissureAbility$$.ctor
void VizzikWarpFissureAbility___ctor
               (EnemyWeapons_VizzikWarpFissureAbility *self,void *a1)
{
  self->warpFissureCount = 3;
  self->fireDelay = 200.0;
  self->FallDuration = 1000.0;
  self->ZoneHeight = 160.0;
  self->ZoneWidth = 32.0;
  self->ProjectileScale = 1.0;
  EnemyBossAbility___ctor((EnemyWeapons_EnemyBossAbility *)self,NULL);
  return;
}
//@@ 0738b7e0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$InitProjectile
void NornEmissaryNeurolanceProjectile__InitProjectile
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               int index,Unity_Mathematics_float2 direction,
               EnemyAbilityProjectilePool *pool,
               EnemyWeapons_EnemyBossAbility *ability,
               CharacterController *target,void *a6)
{
  long lVar1;
  byte bVar2;
  Body_c *pBVar3;
  EnemyWeapons_NornEmissaryNeurolanceAbility_c *pWVar4;
  SoundManager_c *pVVar5;
  undefined8 uVar6;
  void *pvVar7;
  UnityEngine_GameObject *self_00;
  ArcadeTransform *self_01;
  void *self_02;
  EnemyWeapons_NornEmissaryNeurolanceAbility *pWVar8;
  UnityEngine_SpriteRenderer *spriteRenderer;
  BaseBody *pBVar9;
  float fVar10;
  ulong uVar11;
  ulong uVar12;
  Unity_Mathematics_float2 direction_00;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uVar12 = (ulong)direction >> 0x20;
  uVar11 = (ulong)direction & 0xffffffff;
  if ((bRam000000000864e294 & 1) == 0) {
    uVar11 = init_metadata(&STR__beam_);
    bRam000000000864e294 = 1;
  }
  direction_00.x = (float)uVar11;
  direction_00.y = (float)uVar12;
  EnemyAbilityProjectile__InitProjectile
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction_00,pool,ability,target,a6);
  self->_hitPlayer = false;
  self->_expiring = false;
  self->_despawnOnHit = false;
  self->_isCullable = false;
  if ((self->_disintegrationPfx != NULL) &&
     (self_00 = Component__get_gameObject
                          ((UnityEngine_Component *)self->_disintegrationPfx,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    pvVar7 = _MI_Nullable_float___ctor__;
    fVar10 = self->_targetYOffset;
    pBVar9 = self->body;
    (self->_targetOffset).x = 0.0;
    (self->_targetOffset).y = fVar10;
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,-16.0,pvVar7);
    uStack_50 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_50,-24.0,_MI_Nullable_float___ctor__);
    if (pBVar9 != NULL) {
      (*pBVar9->klass->vt_setCircle)
                (0x41800000,pBVar9,uStack_48,uStack_50,0,pBVar9->klass->mi_setCircle);
      pBVar9 = self->body;
      self_01 = (ArcadeTransform *)object_new(UpdateDesynced_TypeInfo);
      UpdateDesynced___ctor((Body_UpdateDesynced *)self_01,self,(int)_MI_SyncCollider__,NULL)
      ;
      pBVar3 = Body_TypeInfo;
      if (pBVar9 != NULL) {
        if (((byte)Body_TypeInfo->field_0x130 <= (byte)pBVar9->klass->field_0x130) &&
           (lVar1 = *(long *)&pBVar9->klass->field_0xc8 +
                    (ulong)(byte)Body_TypeInfo->field_0x130 * 8,
           *(Body_c **)(lVar1 + -8) == Body_TypeInfo)) {
          pBVar9[1]._transform = self_01;
          if (*(Body_c **)(lVar1 + -8) != pBVar3) {
            pBVar9 = NULL;
          }
          pWVar4 = NornEmissaryNeurolanceAbility_TypeInfo;
          if (ability == NULL) {
            ability = NULL;
            self->_neuroAbility = NULL;
          }
          else {
            bVar2 = NornEmissaryNeurolanceAbility_TypeInfo->field_0x130;
            if ((byte)ability->klass->field_0x130 < bVar2) {
              pWVar8 = NULL;
            }
            else {
              pWVar8 = (EnemyWeapons_NornEmissaryNeurolanceAbility *)ability;
              if (*(EnemyWeapons_NornEmissaryNeurolanceAbility_c **)
                   (*(long *)&ability->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) !=
                  NornEmissaryNeurolanceAbility_TypeInfo) {
                pWVar8 = NULL;
              }
            }
            self->_neuroAbility = pWVar8;
            if ((byte)ability->klass->field_0x130 < bVar2) {
              ability = NULL;
            }
            else if (*(EnemyWeapons_NornEmissaryNeurolanceAbility_c **)
                      (*(long *)&ability->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar4) {
              ability = NULL;
            }
          }
          if (self->_beamAnimation != NULL) {
            BaseSpriteAnimation__Play
                      ((BaseSpriteAnimation *)self->_beamAnimation,
                       _STR__beam_,NULL);
            ArcadeSprite__setDepth((ArcadeSprite *)self,1000,NULL);
            self->_speed = 2.6;
            ArcadeSprite__setVelocity((ArcadeSprite *)self,0.0,(Nullable_float)0x0,NULL);
            spriteRenderer = self->_beamSprite;
            if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
            }
            RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
            RenderingExtensions__SetScale_object_
                      (self->_beamSprite,1.0,_MI_SetScale_SpriteRenderer___);
            uVar6 = _SoundConfig_TypeInfo;
            self->_CurrentLerpAmount = 0.0;
            (self->_disintegrationPfxOffset).x = 0.0;
            (self->_disintegrationPfxOffset).y = 0.16;
            self_02 = (void *)object_new(uVar6);
            SoundConfig___ctor(self_02,NULL);
            fVar10 = Random__get_value(NULL);
            pvVar7 = _MI_Nullable_float___ctor__;
            if (self_02 != NULL) {
              uStack_58 = 0;
              *(float *)((long)self_02 + 0x20) = fVar10 * -100.0;
              Nullable_float____ctor((Nullable_float)&uStack_58,1.0,pvVar7);
              pVVar5 = SoundManager_TypeInfo;
              *(undefined8 *)((long)self_02 + 0x14) = uStack_58;
              if (*(int *)&pVVar5->field_0xe4 == 0) {
              }
              SoundManager__PlaySound
                        (0x1518,self_02,200.0,10,0.0,(Nullable_int)0x0,NULL,
                         NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0738bb9c Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$StartNeurolance
void NornEmissaryNeurolanceProjectile__StartNeurolance
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               CharacterController *target,void *a2)
{
  void *a1;
  self->targetCharacter = target;
  self->_lerpingToCharacter = true;
  NornEmissaryNeurolanceProjectile__UpdateBeamPos(self,a1);
  return;
}
//@@ 0738bf04 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$OnUpdate
void NornEmissaryNeurolanceProjectile__OnUpdate
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  CharacterController *exists;
  if ((bRam000000000864e295 & 1) == 0) {
    bRam000000000864e295 = 1;
    a1 = extraout_x1;
  }
  exists = self->targetCharacter;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
  if (bVar1) {
    NornEmissaryNeurolanceProjectile__UpdateBeamPos(self,a1_00);
    GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
    EnemyAbilityProjectile__CheckIfVisibleOnScreen
              ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_01);
    return;
  }
  return;
}
//@@ 0738bbc0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$UpdateBeamPos
void NornEmissaryNeurolanceProjectile__UpdateBeamPos
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1_00;
  ArcadeTransform *pAVar2;
  CharacterController *self_01;
  UnityEngine_SpriteRenderer *pUVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 value;
  if ((bRam000000000864e296 & 1) == 0) {
    bRam000000000864e296 = 1;
    a1 = extraout_x1;
  }
  if (self->_expiring == false) {
    if (self->targetCharacter == NULL)
    goto LAB_0738bf00;
    if (self->targetCharacter->_isDead != false) {
      NornEmissaryNeurolanceProjectile__Expire(self,a1);
    }
  }
  if (self->_neuroAbility != NULL) {
    UVar10._0_8_ = NornEmissaryNeurolanceAbility__GetSourcePos(self->_neuroAbility,NULL);
    self_01 = self->targetCharacter;
    if (self_01 != NULL) {
      pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL);
      if (pUVar1 != NULL) {
        UVar9 = Transform__get_position(pUVar1,NULL);
        v = float2__op_Implicit(UVar9._0_8_,NULL);
        if (self_01->body != NULL) {
          pAVar2 = self_01->body->_transform;
          if (pAVar2 == NULL) goto LAB_0738bf00;
          pAVar2->position = v;
        }
        UVar8 = float2__op_Implicit(v,NULL);
        fVar4 = (self->_targetOffset).x;
        fVar5 = (self->_targetOffset).y;
        if (cRam000000000862ef6c == '\0') {
          cRam000000000862ef6c = '\x01';
        }
        fVar4 = (UVar8.x + fVar4) - UVar10.x;
        fVar5 = (UVar8.y + fVar5) - UVar10.y;
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        fVar6 = SQRT(fVar4 * fVar4 + fVar5 * fVar5);
        if (fVar6 <= 1e-05) {
          if (cRam000000000862ef70 == '\0') {
            cRam000000000862ef70 = '\x01';
          }
          fVar4 = **(float **)(_Vector2_TypeInfo + 0xb8);
          fVar5 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
        }
        else {
          fVar4 = fVar4 / fVar6;
          fVar5 = fVar5 / fVar6;
        }
        pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar1 != NULL) {
          UVar9.y = fVar5;
          UVar9.x = fVar4;
          UVar9.z = 0.0;
          Transform__set_right(pUVar1,UVar9,NULL);
          a1_00 = extraout_x1_00;
          if (cRam000000000862f2a4 == '\0') {
            cRam000000000862f2a4 = '\x01';
            a1_00 = extraout_x1_01;
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            a1_00 = extraout_x1_02;
          }
          if ((self->_lerpingToCharacter != false) && (self->_expiring == false)) {
            fVar5 = self->_CurrentLerpAmount;
            fVar4 = 1.0;
            if (fVar5 <= 1.0) {
              fVar4 = fVar5;
            }
            fVar7 = 0.0;
            if (0.0 <= fVar5) {
              fVar7 = fVar4 + 0.0;
            }
            if (1.0 <= fVar5) {
              NornEmissaryNeurolanceProjectile__OnBeamReachPlayer(self,a1_00);
              fVar5 = self->_CurrentLerpAmount;
              self->_lerpingToCharacter = false;
            }
            fVar6 = fVar6 * fVar7;
            fVar4 = Time__get_deltaTime(NULL);
            self->_CurrentLerpAmount =
                 fVar5 + fVar4 * self->_speed * 1.6500001 * self->speedModifier;
          }
          pUVar3 = self->_beamSprite;
          if (pUVar3 != NULL) {
            UVar8 = SpriteRenderer__get_size(pUVar3,NULL);
            UVar8.x = fVar6;
            SpriteRenderer__set_size(pUVar3,UVar8,NULL);
            pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
            if (pUVar1 != NULL) {
              UVar10.z = 0.0;
              Transform__set_position(pUVar1,UVar10,NULL);
              pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
              if (pUVar1 != NULL) {
                UVar10 = Transform__get_position(pUVar1,NULL);
                self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
                if (self_00 != NULL) {
                  UVar9 = Transform__get_right(self_00,NULL);
                  if (self->_beamSprite != NULL) {
                    UVar8 = SpriteRenderer__get_size(self->_beamSprite,NULL);
                    fVar4 = UVar8.x * 0.5;
                    value.x = UVar10.x + UVar9.x * fVar4;
                    value.y = UVar10.y + UVar9.y * fVar4;
                    value.z = UVar10.z + UVar9.z * fVar4;
                    Transform__set_position(pUVar1,value,NULL);
                    pUVar3 = self->_beamSprite;
                    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                    }
                    RenderingExtensions__SetDepth(pUVar3,0x3e9,NULL);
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
LAB_0738bf00:
  throw_null();
}
//@@ 0738c404 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$ShouldHitWalls
bool NornEmissaryNeurolanceProjectile__ShouldHitWalls
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  return false;
}
//@@ 0738c40c Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$Despawn
void NornEmissaryNeurolanceProjectile__Despawn
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  DG_Tweening_Tween *t;
  UnityEngine_Transform *self_00;
  UnityEngine_Transform *value;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  self->targetCharacter = NULL;
  t = self->_fadeTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  if (self->_disintegrationPfx != NULL) {
    self_00 = Component__get_transform
                        ((UnityEngine_Component *)self->_disintegrationPfx,NULL);
    value = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_00 != NULL) {
      Transform__set_parent(self_00,value,NULL);
      a1_00 = extraout_x1;
      if (self->_disintegrationTimer != NULL) {
        Timer__Cancel(self->_disintegrationTimer,NULL);
        a1_00 = extraout_x1_00;
      }
      EnemyAbilityProjectile__Despawn
                ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
      return;
    }
  }
  throw_null();
}
//@@ 0738c0b8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$OnBeamReachPlayer
void NornEmissaryNeurolanceProjectile__OnBeamReachPlayer
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  bool bVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  UnityEngine_GameObject *self_01;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *value;
  void *extraout_x1;
  EnemyWeapons_EnemyBossAbility *x;
  EnemyInvulnerableExtremisBoss *pWVar4;
  CharacterController *target;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar5;
  UnityEngine_Vector3 value_00;
  undefined1 auStack_60 [32];
  Nullable_float NStack_40;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *pLStack_38;
  Weapon *pVStack_30;
  undefined8 uStack_28;
  if ((bRam000000000864e297 & 1) == 0) {
    bRam000000000864e297 = 1;
    a1 = extraout_x1;
  }
  if (self->_hitPlayer != false) {
    return;
  }
  self->_hitPlayer = true;
  x = self->_weapon;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_weapon == NULL) goto LAB_0738c400;
    pWVar4 = self->_weapon->_enemyOwner;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pWVar4,NULL,NULL);
    if (bVar1) {
      if (self->_weapon == NULL) goto LAB_0738c400;
      target = self->targetCharacter;
      pWVar4 = self->_weapon->_enemyOwner;
      if (*(int *)&StunnedStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      StunnedStatusEffect__MakeData
                ((StatusEffectData *)&NStack_40,-1.0,NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_60._8_8_ = pLStack_38;
      auStack_60[0] = NStack_40.hasValue;
      auStack_60._1_3_ = NStack_40._1_3_;
      auStack_60._4_4_ = NStack_40.value;
      auStack_60._24_8_ = uStack_28;
      auStack_60._16_8_ = pVStack_30;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (target,pWVar4,(StatusEffectData *)auStack_60,
                 NULL,true,NULL);
    }
  }
  if (self->_disintegrationTimer != NULL) {
    Timer__Cancel(self->_disintegrationTimer,NULL);
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__OnBeamReachPlayer_b__24_0__,NULL);
  pVVar2 = TimerHelper__RegisterMillis
                     (2000.0,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->_disintegrationTimer = pVVar2;
  if ((self->_disintegrationPfx != NULL) &&
     (self_01 = Component__get_gameObject
                          ((UnityEngine_Component *)self->_disintegrationPfx,NULL),
     self_01 != NULL)) {
    GameObject__SetActive(self_01,true,NULL);
    if (self->_disintegrationPfx != NULL) {
      pUVar3 = Component__get_transform
                         ((UnityEngine_Component *)self->_disintegrationPfx,NULL);
      if ((self->targetCharacter != NULL)
         && (value = Component__get_transform
                               ((UnityEngine_Component *)self->targetCharacter,NULL),
            pUVar3 != NULL)) {
        Transform__set_parent(pUVar3,value,NULL);
        if (self->_disintegrationPfx != NULL) {
          pUVar3 = Component__get_transform
                             ((UnityEngine_Component *)self->_disintegrationPfx,NULL);
          value_00 = VectorUtils__ToVector3(self->_disintegrationPfxOffset,NULL);
          if (pUVar3 != NULL) {
            Transform__set_localPosition(pUVar3,value_00,NULL);
            spriteRenderer = self->_disintegrationPfx;
            if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
            }
            RenderingExtensions__SetDepth(spriteRenderer,0x3eb,NULL);
            RenderingExtensions__SetAlpha(self->_disintegrationPfx,1.0,NULL);
            if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
            }
            SoundManager__FadeMusic(0.0,1000.0,NULL);
            NStack_40.hasValue = false;
            NStack_40._1_3_ = 0;
            NStack_40.value = 0.0;
            Nullable_float____ctor((Nullable_float)&NStack_40,1.0,_MI_Nullable_float___ctor__);
            fVar5 = Random__get_value(NULL);
            SoundManager__PlaySoundNonAlloc
                      (0x1518,500.0,1,0.0,NStack_40,1.0,(fVar5 + -1.0) * 500.0,false,0.0,
                       (Nullable_int)0x0,NULL,NULL);
            return;
          }
        }
      }
    }
  }
LAB_0738c400:
  throw_null();
}
//@@ 0738bf8c Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$Expire
void NornEmissaryNeurolanceProjectile__Expire
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  DG_Tweening_Tween *pDVar1;
  DG_Tweening_TweenCallback *self_00;
  DG_Tweening_Tween **ppDVar2;
  if (self->_expiring != false) {
    return;
  }
  self->_expiring = true;
  if (self->_disintegrationTimer != NULL) {
    Timer__Cancel(self->_disintegrationTimer,NULL);
  }
  ppDVar2 = &self->_fadeTween;
  pDVar1 = *ppDVar2;
  if (pDVar1 != NULL) {
    if (pDVar1->active != false) {
      TweenExtensions__Kill(pDVar1,false,NULL);
      pDVar1 = *ppDVar2;
      if (pDVar1 == NULL) goto LAB_0738c034;
    }
    if (pDVar1->active != false) {
      TweenExtensions__Kill(pDVar1,false,NULL);
    }
  }
LAB_0738c034:
  pDVar1 = DOTweenModuleSprite__DOFade(self->_disintegrationPfx,0.6,1.0,NULL);
  pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pDVar1 = TweenSettingsExtensions__OnComplete_object_(pDVar1,self_00,_MI_OnComplete_Tween___);
  self->_fadeTween = pDVar1;
  return;
}
//@@ 0738c4a0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$SyncCollider
void NornEmissaryNeurolanceProjectile__SyncCollider
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  UnityEngine_Transform *pUVar1;
  BaseBody *pBVar2;
  float fVar3;
  Unity_Mathematics_float2 UVar4;
  UnityEngine_Vector2 UVar5;
  Unity_Mathematics_float2 UVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 v;
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (pUVar1 != NULL) {
    UVar7 = Transform__get_position(pUVar1,NULL);
    pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar1 != NULL) {
      UVar8 = Transform__get_right(pUVar1,NULL);
      if (self->_beamSprite != NULL) {
        UVar5 = SpriteRenderer__get_size(self->_beamSprite,NULL);
        fVar3 = UVar5.x * 0.5;
        v.x = UVar7.x + UVar8.x * fVar3;
        v.y = UVar7.y + UVar8.y * fVar3;
        v.z = UVar7.z + UVar8.z * fVar3;
        UVar5 = VectorUtils__ToVector2(v,NULL);
        pBVar2 = self->body;
        UVar5.y = (float)((ulong)UVar5 >> 0x20);
        UVar6 = float2__op_Implicit(UVar5,NULL);
        if (pBVar2 != NULL) {
          (pBVar2->_position).x = UVar6.x;
          (pBVar2->_position).y = UVar6.y;
          pBVar2 = self->body;
          if (pBVar2 != NULL) {
            UVar6 = pBVar2->_position;
            UVar4.x = UVar6.x + (pBVar2->_halfSize).x;
            UVar4.y = UVar6.y + (pBVar2->_halfSize).y;
            pBVar2->MinX = UVar6.x;
            pBVar2->MinY = UVar6.y;
            pBVar2->MaxX = UVar6.x + (pBVar2->_size).x;
            pBVar2->MaxY = UVar6.y + (pBVar2->_size).y;
            pBVar2->_center = UVar4;
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0738c584 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$OnHasHitWallPhaser
void NornEmissaryNeurolanceProjectile__OnHasHitWallPhaser
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               PhaserTile *tile,void *a2)
{
  return;
}
//@@ 0738c588 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$OnHitEnemy
void NornEmissaryNeurolanceProjectile__OnHitEnemy
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               EnemyController *enemy,void *a2)
{
  return;
}
//@@ 0738c58c Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$OnHitPlayer
void NornEmissaryNeurolanceProjectile__OnHitPlayer
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               CharacterController *player,void *a2)
{
  return;
}
//@@ 0738c590 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$OnHitPlayerProjectile
void NornEmissaryNeurolanceProjectile__OnHitPlayerProjectile
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               Projectile *playerProjectile,void *a2)
{
  return;
}
//@@ 0738c594 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$.ctor
void NornEmissaryNeurolanceProjectile___ctor
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  self->_targetYOffset = 0.2;
  EnemyAbilityProjectile___ctor
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}
//@@ 0738c5a4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.NornEmissaryNeurolanceProjectile$$<OnBeamReachPlayer>b__24_0
void NornEmissaryNeurolanceProjectile___OnBeamReachPlayer_b__24_0
               (EnemyWeapons_EnemyProjectiles_NornEmissaryNeurolanceProjectile *self,
               void *a1)
{
  CharacterController *self_00;
  void *a1_00;
  EnemyInvulnerableExtremisBoss *pWVar1;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,0.0,(Nullable_float)0x0,NULL);
  if ((self->_weapon != NULL) &&
     (pWVar1 = self->_weapon->_enemyOwner,
     pWVar1 != NULL)) {
    self_00 = self->targetCharacter;
    pWVar1->ConditionalCanMove = false;
    if (self_00 != NULL) {
      CharacterController__Kill(self_00,NULL);
      NornEmissaryNeurolanceProjectile__Expire(self,a1_00);
      return;
    }
  }
  throw_null();
}
//@@ 0738e198 Wilson.Objects.EnemyWeapons.EnemyProjectiles.PutridVomitProjectile$$InitProjectile
void PutridVomitProjectile__InitProjectile
               (EnemyWeapons_EnemyProjectiles_PutridVomitProjectile *self,int index,
               Unity_Mathematics_float2 direction,
               EnemyAbilityProjectilePool *pool,
               EnemyWeapons_EnemyBossAbility *ability,
               CharacterController *target,void *a6)
{
  BaseBody *pBVar1;
  EnemyWeapons_PutridVomitAbility **ppWVar2;
  float fVar3;
  ulong uVar4;
  float fVar5;
  Unity_Mathematics_float2 direction_00;
  Unity_Mathematics_float2 v;
  undefined8 uStack_38;
  UnityEngine_Vector2 velocity;
  fVar5 = direction.y;
  uVar4 = (ulong)direction & 0xffffffff;
  fVar3 = fVar5;
  if ((bRam000000000864e2a1 & 1) == 0) {
    uVar4 = init_metadata(&STR__idle_);
    bRam000000000864e2a1 = 1;
  }
  direction_00.x = (float)uVar4;
  direction_00.y = fVar3;
  EnemyAbilityProjectile__InitProjectile
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction_00,pool,ability,target,a6);
  if (ability != NULL) {
    if (((byte)PutridVomitAbility_TypeInfo->field_0x130 <= (byte)ability->klass->field_0x130) &&
       (*(EnemyWeapons_PutridVomitAbility_c **)
         (*(long *)&ability->klass->field_0xc8 +
          (ulong)(byte)PutridVomitAbility_TypeInfo->field_0x130 * 8 + -8) ==
        PutridVomitAbility_TypeInfo)) {
      ppWVar2 = &self->putridVomitAbility;
      *ppWVar2 = (EnemyWeapons_PutridVomitAbility *)ability;
      if (*ppWVar2 != NULL) {
        fVar3 = PutridVomitAbility__get_Damage(*ppWVar2,NULL);
        self->Damage = fVar3;
        self->_despawnOnHit = true;
        if (self->spriteAnimation != NULL) {
          BaseSpriteAnimation__Play
                    ((BaseSpriteAnimation *)self->spriteAnimation,
                     _STR__idle_,NULL);
          pBVar1 = self->body;
          if (pBVar1 != NULL) {
            (*pBVar1->klass->vt_setCircle)
                      (self->colliderRadius,pBVar1,0,0,0,pBVar1->klass->mi_setCircle);
            pBVar1 = self->body;
            uStack_38 = 0;
            Nullable_float____ctor
                      ((Nullable_float)&uStack_38,self->colliderRadius * 0.25,
                       _MI_Nullable_float___ctor__);
            if (pBVar1 != NULL) {
              (*pBVar1->klass->vt_setOffset)(0,pBVar1,uStack_38,pBVar1->klass->mi_setOffset);
              v.x = direction.x * self->speedModifier;
              v.y = fVar5 * self->speedModifier;
              velocity = float2__op_Implicit(v,NULL);
              ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
              self->_isCullable = true;
              return;
            }
          }
        }
      }
      throw_null();
    }
  }
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 0738e378 Wilson.Objects.EnemyWeapons.EnemyProjectiles.PutridVomitProjectile$$OnHitPlayer
void PutridVomitProjectile__OnHitPlayer
               (EnemyWeapons_EnemyProjectiles_PutridVomitProjectile *self,
               CharacterController *player,void *a2)
{
  SoundManager_c *pVVar1;
  void *a2_00;
  bool bVar2;
  void *self_00;
  EnemyInvulnerableExtremisBoss *pWVar3;
  float fVar4;
  float fVar5;
  float duration;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [40];
  undefined1 auStack_58 [32];
  undefined8 uStack_38;
  if (self->_objectsHit != NULL) {
    bVar2 = HashSet_object___Add(self->_objectsHit,player,_MI_HashSet_IDamageable__Add__);
    if (!bVar2) {
      return;
    }
    self_00 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self_00,NULL);
    fVar4 = Random__get_value(NULL);
    a2_00 = _MI_Nullable_float___ctor__;
    if (self_00 != NULL) {
      uStack_38 = 0;
      *(float *)((long)self_00 + 0x20) = fVar4 * -100.0;
      Nullable_float____ctor((Nullable_float)&uStack_38,1.0,a2_00);
      pVVar1 = SoundManager_TypeInfo;
      *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x1531,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      if (player != NULL) {
        CharacterController__GetDamaged(player,self->Damage,1,1.0,0,true,2,NULL);
        if ((self->putridVomitAbility != NULL) &&
           (pWVar3 = self->putridVomitAbility->_enemyOwner,
           pWVar3 != NULL)) {
          fVar4 = self->poisonDamagePerSecond;
          duration = self->poisonDuration;
          fVar5 = pWVar3->AttackPowerModifier;
          if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
          }
          PoisonedStatusEffect__MakeData
                    ((StatusEffectData *)auStack_58,duration,
                     fVar4 * duration * 0.001 * fVar5,-0.2,
                     NULL,NULL);
          if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
          }
          auStack_80._8_8_ = auStack_58._8_8_;
          auStack_80._0_8_ = auStack_58._0_8_;
          auStack_80._24_8_ = auStack_58._24_8_;
          auStack_80._16_8_ = auStack_58._16_8_;
          StatusEffectHelper__AddOrUpdateStatusEffect
                    (player,pWVar3,(StatusEffectData *)auStack_80,
                     NULL,false,NULL);
          if (self->putridVomitAbility != NULL) {
            pWVar3 = self->putridVomitAbility->_enemyOwner;
            fVar4 = self->slowedDuration;
            if (*(int *)&SlowedStatusEffect_TypeInfo->field_0xe4 == 0) {
            }
            SlowedStatusEffect__MakeData
                      ((StatusEffectData *)auStack_a0,fVar4,-0.5,
                       NULL);
            auStack_c0._8_8_ = auStack_a0._8_8_;
            auStack_c0._0_8_ = auStack_a0._0_8_;
            auStack_c0._24_8_ = auStack_a0._24_8_;
            auStack_c0._16_8_ = auStack_a0._16_8_;
            StatusEffectHelper__AddOrUpdateStatusEffect
                      (player,pWVar3,(StatusEffectData *)auStack_c0,
                       NULL,false,NULL);
            if (self->_despawnOnHit == false) {
              return;
            }
            (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0738e614 Wilson.Objects.EnemyWeapons.EnemyProjectiles.PutridVomitProjectile$$Despawn
void PutridVomitProjectile__Despawn
               (EnemyWeapons_EnemyProjectiles_PutridVomitProjectile *self,void *a1)
{
  bool bVar1;
  FrameAnimationData *pVVar2;
  System_Action *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  EnemyWeapons_PutridVomitAbility *pWVar3;
  EnemyInvulnerableExtremisBoss *pWVar4;
  if ((bRam000000000864e2a3 & 1) == 0) {
    bRam000000000864e2a3 = 1;
    a1 = extraout_x1;
  }
  if (self->body != NULL) {
    pWVar3 = self->putridVomitAbility;
    self->body->_enable = false;
    if (pWVar3 != NULL) {
      pWVar4 = pWVar3->_enemyOwner;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)pWVar4,NULL,NULL
                                 );
      a1_00 = extraout_x1_00;
      if (bVar1) {
LAB_0738e6c4:
        EnemyAbilityProjectile__Despawn
                  ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00
                  );
        return;
      }
      if ((self->putridVomitAbility != NULL) &&
         (pWVar4 = self->putridVomitAbility->_enemyOwner,
         pWVar4 != NULL)) {
        bVar1 = EnemyController__IsUnitDead
                          ((EnemyController *)pWVar4,NULL
                          );
        a1_00 = extraout_x1_01;
        if (bVar1) goto LAB_0738e6c4;
        if (self->spriteAnimation != NULL) {
          BaseSpriteAnimation__Play
                    ((BaseSpriteAnimation *)self->spriteAnimation,
                     _STR__death_,NULL);
          if ((self->spriteAnimation != NULL) &&
             (pVVar2 = self->spriteAnimation->_currentAnimation,
             pVVar2 != NULL)) {
            FrameAnimationData__ClearCallbacks(pVVar2,NULL);
            if (self->spriteAnimation != NULL) {
              pVVar2 = self->spriteAnimation->_currentAnimation;
              self_00 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(self_00,self,(int)_MI__Despawn_b__10_0__,NULL);
              if (pVVar2 != NULL) {
                FrameAnimationData__AddCompletionCallback(pVVar2,self_00,NULL);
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
//@@ 0738e760 Wilson.Objects.EnemyWeapons.EnemyProjectiles.PutridVomitProjectile$$.ctor
void PutridVomitProjectile___ctor
               (EnemyWeapons_EnemyProjectiles_PutridVomitProjectile *self,void *a1)
{
  self->poisonDuration = 1500.0;
  self->slowedDuration = 1500.0;
  self->colliderRadius = 5.0;
  self->poisonDamagePerSecond = 1.0;
  EnemyAbilityProjectile___ctor
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}
//@@ 0738e770 Wilson.Objects.EnemyWeapons.EnemyProjectiles.PutridVomitProjectile$$<Despawn>b__10_0
void PutridVomitProjectile___Despawn_b__10_0
               (EnemyWeapons_EnemyProjectiles_PutridVomitProjectile *self,void *a1)
{
  EnemyAbilityProjectile__Despawn
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}
//@@ 073ed67c Wilson.Objects.Enemies.EnemyVizzik$$get_StageCountdownTimeRemaining
float EnemyVizzik__get_StageCountdownTimeRemaining
                (EnemyVizzik *self,void *a1)
{
  return self->StageCountdownTimeRemaining;
}
//@@ 073ed684 Wilson.Objects.Enemies.EnemyVizzik$$set_StageCountdownTimeRemaining
void EnemyVizzik__set_StageCountdownTimeRemaining
               (EnemyVizzik *self,float value,void *a2)
{
  self->StageCountdownTimeRemaining = value;
  return;
}
//@@ 073ed68c Wilson.Objects.Enemies.EnemyVizzik$$InitEnemy
void EnemyVizzik__InitEnemy(EnemyVizzik *self,int enemyType,void *a2)
{
  int iVar1;
  EnemyWeapons_VizzikDeathFrenzyAbility *pWVar2;
  EnemyWeapons_VizzikGnawstaffLaserAbility *pWVar3;
  EnemyWeapons_VizzikGnawstaffMeleeAbility *pWVar4;
  EnemyWeapons_VizzikWarpFissureAbility *pWVar5;
  EnemyWeapons_VizzikRatSwarmAbility *pWVar6;
  void *pvVar7;
  float fVar8;
  undefined8 uStack_58;
  EnemyInvulnerableExtremisBoss__InitEnemy
            ((EnemyInvulnerableExtremisBoss *)self,enemyType,NULL);
  pvVar7 = _MI_GetComponent_VizzikDeathFrenzyAbility___;
  self->DealsContactDamage = false;
  self->StageCountdownTimeRemaining = self->Phase2StageCountdownTimeSeconds;
  pWVar2 = Component__GetComponent_object_((UnityEngine_Component *)self,pvVar7);
  self->_deathFrenzyAbility = pWVar2;
  pWVar3 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_VizzikGnawstaffLaserAbility___)
  ;
  self->_gnawstaffLaserAbility = pWVar3;
  pWVar4 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_VizzikGnawstaffMeleeAbility___)
  ;
  self->_gnawstaffMeleeAbility = pWVar4;
  pWVar5 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_VizzikWarpFissureAbility___);
  self->_warpFissureAbility = pWVar5;
  pWVar6 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_VizzikRatSwarmAbility___);
  self->_ratSwarmAbility = pWVar6;
  pvVar7 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(pvVar7,NULL);
  uStack_58 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_58,1.0,_MI_Nullable_float___ctor__);
  if (pvVar7 != NULL) {
    *(undefined8 *)((long)pvVar7 + 0x14) = uStack_58;
    fVar8 = Random__get_value(NULL);
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)pvVar7 + 0x20) = fVar8 * -100.0;
    if (iVar1 == 0) {
    }
    SoundManager__PlaySound
              (0x189d,pvVar7,200.0,10,0.0,(Nullable_int)0x0,NULL,NULL
              );
    return;
  }
  throw_null();
}
//@@ 073ed8b0 Wilson.Objects.Enemies.EnemyVizzik$$OnUpdate
void EnemyVizzik__OnUpdate(EnemyVizzik *self,void *a1)
{
  byte bVar1;
  void **ppvVar2;
  void **ppvVar3;
  float fVar4;
  float fVar5;
  EnemyInvulnerableExtremisBoss__OnUpdate
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  if (self->IsEncounterActive != false) {
    if (self->canBeKilled == false) {
      if (self->_startedKillAbility == false) {
        bVar1 = (*self->klass->vt_ValidateKillableCriteria)
                          (self,self->klass->mi_ValidateKillableCriteria);
        self->canBeKilled = (bool)(bVar1 & 1);
        if ((bVar1 & 1) != 0) {
          ppvVar2 = &self->klass->vt_OnBecomeKillableAfterInit;
          ppvVar3 = &self->klass->mi_OnBecomeKillableAfterInit;
          goto LAB_073ed958;
        }
      }
    }
    else {
      fVar5 = self->StageCountdownTimeRemaining;
      fVar4 = PauseSystem__get_DeltaTime(NULL);
      fVar5 = fVar5 - fVar4;
      self->StageCountdownTimeRemaining = fVar5;
      if (fVar5 <= 0.0) {
        if (self->_deathFrenzyAbility == NULL
           ) {
          throw_null();
        }
        if (self->_deathFrenzyAbility->_cdWaitAbilityInProgress == false) {
          (*self->klass->vt_PauseAllAbilities)(self,self->klass->mi_PauseAllAbilities);
          ppvVar2 = &self->klass->vt_KillAbilityAttack;
          ppvVar3 = &self->klass->mi_KillAbilityAttack;
LAB_073ed958:
          (**ppvVar2)(self,*ppvVar3);
          return;
        }
      }
    }
  }
  return;
}
//@@ 073ed980 Wilson.Objects.Enemies.EnemyVizzik$$ValidateKillableCriteria
bool EnemyVizzik__ValidateKillableCriteria(EnemyVizzik *self,void *a1)
{
  undefined1 uVar1;
  if (self->IsEncounterActive != false) {
    uVar1 = (*self->klass->vt_ValidatePlayerLoadoutCriteria)
                      (self,self->klass->mi_ValidatePlayerLoadoutCriteria);
    return (bool)uVar1;
  }
  return false;
}
//@@ 073ed9a0 Wilson.Objects.Enemies.EnemyVizzik$$ValidatePlayerLoadoutCriteria
bool EnemyVizzik__ValidatePlayerLoadoutCriteria(EnemyVizzik *self,void *a1)
{
  long lVar1;
  bool bVar2;
  bool bVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  Weapon *pVVar4;
  undefined8 uVar5;
  GameManager *pVVar6;
  undefined1 auVar7 [16];
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  auVar7._8_8_ = a1;
  auVar7._0_8_ = self;
  if ((bRam000000000864e5dd & 1) == 0) {
    auVar7 = init_metadata(&Object_TypeInfo);
    bRam000000000864e5dd = 1;
  }
  uVar5 = auVar7._0_8_;
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  pVVar6 = GM_TypeInfo->statics->Core;
  if ((pVVar6 == NULL) ||
     (self_00 = pVVar6->_characters, uVar5 = 0,
     self_00 == NULL)) {
    throw_null(uVar5,auVar7._8_8_);
  }
  List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
  lStack_50 = lStack_68;
  do {
    bVar2 = Enumerator_object___MoveNext
                      ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__);
    lVar1 = lStack_50;
    if (!bVar2) break;
    if (lStack_50 == 0) {
      throw_null();
    }
    if (*(CharacterWeaponsManager **)(lStack_50 + 0xb8) ==
        NULL) {
      throw_null();
    }
    pVVar4 = CharacterWeaponsManager__GetWeaponByType
                       (*(CharacterWeaponsManager **)(lStack_50 + 0xb8),
                        0x1782,false,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Implicit((UnityEngine_Object *)pVVar4,NULL);
    if (bVar3) break;
    if (*(CharacterWeaponsManager **)(lVar1 + 0xb8) ==
        NULL) {
      throw_null();
    }
    pVVar4 = CharacterWeaponsManager__GetWeaponByType
                       (*(CharacterWeaponsManager **)(lVar1 + 0xb8),0x1789,
                        false,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Implicit((UnityEngine_Object *)pVVar4,NULL);
  } while (!bVar3);
  Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
  return bVar2;
}
//@@ 073edbb4 Wilson.Objects.Enemies.EnemyVizzik$$GetRequiredWeaponTypes
void * EnemyVizzik__GetRequiredWeaponTypes(EnemyVizzik *self,void *a1)
{
  uint uVar1;
  long lVar2;
  System_Collections_Generic_List_T_ *self_00;
  void *extraout_x1;
  void *pvVar3;
  if ((bRam000000000864e5de & 1) == 0) {
    bRam000000000864e5de = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  lVar2 = _MI_List_WeaponType__Add__;
  if (self_00 != NULL) {
    pvVar3 = self_00[2]._syncRoot;
    *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
    if (pvVar3 != NULL) {
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar3 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(undefined4 *)((long)pvVar3 + (long)(int)uVar1 * 4 + 0x20) = 0x1782;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,0x1782,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      return self_00;
    }
  }
  throw_null();
}
//@@ 073edc90 Wilson.Objects.Enemies.EnemyVizzik$$CalculateVelocity
void EnemyVizzik__CalculateVelocity
               (EnemyVizzik *self,float directionScalar,void *a2)
{
  UnityEngine_Transform *self_00;
  float fVar1;
  undefined8 uVar2;
  undefined8 in_d1;
  undefined4 uVar3;
  undefined8 in_d2;
  undefined4 uVar4;
  undefined8 uVar5;
  float fVar7;
  UnityEngine_Vector2 UVar6;
  UnityEngine_Vector2 velocity;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 UVar9;
  uVar4 = (undefined4)((ulong)in_d2 >> 0x20);
  uVar3 = (undefined4)((ulong)in_d1 >> 0x20);
  EnemyInvulnerableExtremisBoss__CalculateVelocity
            ((EnemyInvulnerableExtremisBoss *)self,directionScalar,
             NULL);
  if ((self->IsEncounterActive == false) || (self->_allPlayersDead != false)) {
    return;
  }
  if (self->_startedKillAbility != false) {
    self->_defaultSpeed = self->DeathFrenzyMoveSpeed;
    fVar1 = EnemyController__get_ModifiedSpeed
                      ((EnemyController *)self,NULL);
    self->Speed = fVar1;
    if (self->_targetTransform != NULL) {
      UVar8 = Transform__get_position(self->_targetTransform,NULL);
      fVar1 = UVar8.y;
      if (cRam000000000862ed0d == '\0') {
        cRam000000000862ed0d = '\x01';
      }
      uVar5 = *(undefined8 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x18);
      self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (self_00 != NULL) {
        uVar2 = NEON_fmov(0x3f400000,4);
        fVar7 = fVar1 + (float)((ulong)uVar5 >> 0x20) * (float)((ulong)uVar2 >> 0x20);
        UVar9 = Transform__get_position(self_00,NULL);
        if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
        }
        UVar6.x = (UVar8.x + (float)uVar5 * (float)uVar2) - UVar9.x;
        UVar6.y = fVar7 - UVar9.y;
        fVar1 = GameManager__get_EnemySpeed(NULL);
        fVar1 = (fVar1 * self->Speed) / 100.0;
        goto LAB_073ede48;
      }
    }
    throw_null();
  }
  fVar7 = (float)(*self->klass->vt_get_PlayerDistance)(self,self->klass->mi_get_PlayerDistance);
  fVar1 = 0.0;
  if ((self->TargetDistanceKept <= fVar7) &&
     (fVar1 = directionScalar, self->TargetDistanceKept < fVar7)) {
    fVar1 = 1.0;
  }
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  fVar7 = GameManager__get_EnemySpeed(NULL);
  UVar6 = self->_currentDirection;
  fVar1 = self->Slow * fVar1 * ((fVar7 * self->Speed) / 100.0);
LAB_073ede48:
  velocity.x = UVar6.x * fVar1;
  velocity.y = UVar6.y * fVar1;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
  return;
}
//@@ 073ede70 Wilson.Objects.Enemies.EnemyVizzik$$KillAbilityAttack
void EnemyVizzik__KillAbilityAttack(EnemyVizzik *self,void *a1)
{
  bool bVar1;
  void *source;
  undefined8 *puVar2;
  void *self_00;
  void *object;
  (*self->klass->vt_PauseAllAbilities)(self,self->klass->mi_PauseAllAbilities);
  source = LinqExtensions__Except_object_
                     (self->BossAbilities,self->_deathFrenzyAbility,_MI_Except_EnemyBossAbility___);
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  self_00 = (void *)puVar2[1];
  if (self_00 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar2;
    self_00 = (void *)object_new(_Func_EnemyBossAbility__bool__TypeInfo);
    Func_object__bool____ctor(self_00,object,(int)_MI___c__KillAbilityAttack_b__18_0__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar2 = self_00;
  }
  bVar1 = Enumerable__Any_object_(source,self_00,_MI_Any_EnemyBossAbility___);
  if (bVar1) {
    return;
  }
  EnemyInvulnerableExtremisBoss__KillAbilityAttack
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  if (self->_deathFrenzyAbility != NULL) {
    VizzikDeathFrenzyAbility__Fire(self->_deathFrenzyAbility,NULL);
    return;
  }
  throw_null();
}
//@@ 073edfec Wilson.Objects.Enemies.EnemyVizzik$$.ctor
void EnemyVizzik___ctor(EnemyVizzik *self,void *a1)
{
  self->Phase2StageCountdownTimeSeconds = 780.0;
  self->TargetDistanceKept = 30000.0;
  self->DeathFrenzyMoveSpeed = 800.0;
  EnemyInvulnerableExtremisBoss___ctor
            ((EnemyInvulnerableExtremisBoss *)self,NULL);
  return;
}
//@@ 0746b0fc Wilson.Data.BossEncounters.VizzikRatHordeThresholds$$GetStats
void * VizzikRatHordeThresholds__GetStats
                 (BossEncounters_VizzikRatHordeThresholds *self,void *a1)
{
  return self->stats;
}
//@@ 0746b104 Wilson.Data.BossEncounters.VizzikRatHordeThresholds$$SortList
void VizzikRatHordeThresholds__SortList
               (BossEncounters_VizzikRatHordeThresholds *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  undefined8 *puVar1;
  List_Wilson_Data_BossEncounters_EnemyBossAbilityRatHordeStats *self_00;
  System_Comparison_T_ *self_01;
  void *object;
  if ((bRam000000000864ea14 & 1) == 0) {
    bRam000000000864ea14 = 1;
    a1 = extraout_x1;
  }
  self_00 = self->stats;
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  self_01 = (System_Comparison_T_ *)puVar1[1];
  if (self_01 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    self_01 = (System_Comparison_T_ *)
              object_new(_Comparison_EnemyBossAbilityRatHordeStats__TypeInfo);
    Comparison_object____ctor(self_01,object,(int)_MI___c__SortList_b__2_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar1 = self_01;
  }
  if (self_00 != NULL) {
    List_object___Sort(self_00,self_01,_MI_List_EnemyBossAbilityRatHordeStats__Sort__);
    return;
  }
  throw_null();
}
//@@ 0746b208 Wilson.Data.BossEncounters.VizzikRatHordeThresholds$$.ctor
void VizzikRatHordeThresholds___ctor
               (BossEncounters_VizzikRatHordeThresholds *self,void *a1)
{
  ScriptableObject___ctor((UnityEngine_ScriptableObject *)self,NULL);
  return;
}
//@@ 0764ad64 VampireSurvivors.Objects.DamageZoneFlexible$$Awake
void DamageZoneFlexible__Awake(DamageZoneFlexible *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  PhaserSprite__Awake((Phaser_PhaserSprite *)self,NULL);
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  self->_cachedTransform = pUVar1;
  return;
}
//@@ 0764ad94 VampireSurvivors.Objects.DamageZoneFlexible$$CreateZone
DamageZoneFlexible *
DamageZoneFlexible__CreateZone(UnityEngine_Camera *targetCamera,void *a1)
{
  UnityEngine_Transform *self;
  QFSW_MOP2_ObjectPool *self_00;
  DamageZoneFlexible *self_01;
  UnityEngine_GameObject *gameObject;
  GameManager *pVVar1;
  Zenject_DiContainer *self_02;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 position;
  if ((targetCamera != NULL) &&
     (self = Component__get_transform((UnityEngine_Component *)targetCamera,NULL),
     self != NULL)) {
    UVar2 = Transform__get_position(self,NULL);
    self_00 = HeroVfxManager__GetPool(0x12,NULL);
    if (cRam000000000862ed0e == '\0') {
      cRam000000000862ed0e = '\x01';
    }
    if (self_00 != NULL) {
      position.z = 0.0;
      position.x = (float)(int)UVar2._0_8_;
      position.y = (float)(int)(UVar2._0_8_ >> 0x20);
      self_01 = ObjectPool__GetObjectComponent_object_
                          (self_00,position,
                           **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                           _MI_GetObjectComponent_DamageZoneFlexible___);
      pVVar1 = GM_TypeInfo->statics->Core;
      if ((pVVar1 != NULL) &&
         (self_01 != NULL)) {
        self_02 = pVVar1->_diContainer;
        gameObject = Component__get_gameObject((UnityEngine_Component *)self_01,NULL);
        if (self_02 != NULL) {
          DiContainer__InjectGameObject(self_02,gameObject,NULL);
          return self_01;
        }
      }
    }
  }
  throw_null();
}
//@@ 0764aebc VampireSurvivors.Objects.DamageZoneFlexible$$BaseConfig
Particles_ParticleSystemConfig *
DamageZoneFlexible__BaseConfig
          (UnityEngine_Vector3 pos,void *frames,System_String *textureName,void *a3)
{
  void *pvVar1;
  Particles_ParticleSystemConfig *self;
  Nullable_bool NStack_200;
  Nullable_bool NStack_1fc;
  Nullable_bool NStack_1f8;
  Nullable_bool NStack_1f4;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  ulong uStack_1b8;
  undefined8 uStack_1b0;
  Nullable_float NStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  UnityEngine_AnimationCurve *pUStack_f8;
  UnityEngine_AnimationCurve *pUStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  UnityEngine_AnimationCurve *pUStack_d8;
  UnityEngine_AnimationCurve *pUStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  UnityEngine_AnimationCurve *pUStack_b8;
  UnityEngine_AnimationCurve *pUStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  UnityEngine_AnimationCurve *pUStack_98;
  UnityEngine_AnimationCurve *pUStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulong uStack_70;
  undefined8 uStack_68;
  Nullable_int NStack_48;
  self = (Particles_ParticleSystemConfig *)
         object_new(ParticleSystemConfig_TypeInfo);
  ParticleSystemConfig___ctor(self,textureName,NULL);
  if (self != NULL) {
    self->_frame = frames;
    MinMaxCurve__op_Implicit(pos.x,NULL);
    (self->_x).m_CurveMin = pUStack_98;
    (self->_x).m_Mode = (undefined4)uStack_a0;
    (self->_x).m_CurveMultiplier = (float)uStack_a0._4_4_;
    (self->_x).m_ConstantMin = (float)(undefined4)uStack_88;
    (self->_x).m_ConstantMax = (float)uStack_88._4_4_;
    (self->_x).m_CurveMax = pUStack_90;
    MinMaxCurve__op_Implicit(pos.y,NULL);
    (self->_y).m_CurveMin = pUStack_b8;
    (self->_y).m_Mode = (undefined4)uStack_c0;
    (self->_y).m_CurveMultiplier = (float)uStack_c0._4_4_;
    (self->_y).m_ConstantMin = (float)(undefined4)uStack_a8;
    (self->_y).m_ConstantMax = (float)uStack_a8._4_4_;
    (self->_y).m_CurveMax = pUStack_b0;
    MinMaxCurve__op_Implicit(1500.0,NULL);
    (self->_lifespan).m_CurveMin = pUStack_d8;
    (self->_lifespan).m_Mode = (undefined4)uStack_e0;
    (self->_lifespan).m_CurveMultiplier = (float)uStack_e0._4_4_;
    (self->_lifespan).m_ConstantMin = (float)(undefined4)uStack_c8;
    (self->_lifespan).m_ConstantMax = (float)uStack_c8._4_4_;
    (self->_lifespan).m_CurveMax = pUStack_d0;
    pUStack_f8 = NULL;
    uStack_100 = 0;
    uStack_e8 = 0;
    pUStack_f0 = NULL;
    MinMaxCurve___ctor((int)&uStack_100,70.0,110.0,NULL);
    (self->_angle).m_CurveMin = pUStack_f8;
    (self->_angle).m_Mode = (undefined4)uStack_100;
    (self->_angle).m_CurveMultiplier = (float)uStack_100._4_4_;
    (self->_angle).m_ConstantMin = (float)(undefined4)uStack_e8;
    (self->_angle).m_ConstantMax = (float)uStack_e8._4_4_;
    (self->_angle).m_CurveMax = pUStack_f0;
    uStack_118 = 0;
    uStack_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    MinMaxCurve___ctor((int)&uStack_120,400.0,600.0,NULL);
    uStack_130 = 0;
    uStack_148 = 0;
    uStack_150 = 0;
    uStack_138 = 0;
    uStack_140 = 0;
    uStack_198 = uStack_118;
    uStack_1a0 = uStack_120;
    uStack_188 = uStack_108;
    uStack_190 = uStack_110;
    Nullable_ParticleSystem_MinMaxCurve____ctor
              ((Nullable_int)&uStack_150,(int)&uStack_1a0,
               _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
    *(undefined8 *)((long)&(self->_speed).value.m_CurveMultiplier + 3) = uStack_148;
    *(undefined8 *)&self->_speed = uStack_150;
    *(undefined8 *)((long)&(self->_speed).value.m_CurveMax + 7) = uStack_138;
    *(undefined8 *)((long)&(self->_speed).value.m_CurveMin + 7) = uStack_140;
    *(undefined8 *)((long)&(self->_speed).value.m_ConstantMax + 3) = uStack_130;
    NStack_48.hasValue = false;
    NStack_48._1_3_ = 0;
    NStack_48.value = 0;
    Nullable_int____ctor((Nullable_int)&NStack_48,2,_MI_Nullable_int___ctor__);
    self->_quantity = NStack_48;
    uStack_168 = 0;
    uStack_170 = 0;
    uStack_158 = 0;
    uStack_160 = 0;
    MinMaxCurve___ctor((int)&uStack_170,2.0,0.0,NULL);
    uStack_180 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    uStack_188 = 0;
    uStack_190 = 0;
    uStack_1e8 = uStack_168;
    uStack_1f0 = uStack_170;
    uStack_1d8 = uStack_158;
    uStack_1e0 = uStack_160;
    Nullable_ParticleSystem_MinMaxCurve____ctor
              ((Nullable_int)&uStack_1a0,(int)&uStack_1f0,
               _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
    *(undefined8 *)((long)&(self->_scale).value.m_CurveMultiplier + 3) = uStack_198;
    *(undefined8 *)&self->_scale = uStack_1a0;
    *(undefined8 *)((long)&(self->_scale).value.m_CurveMax + 7) = uStack_188;
    *(undefined8 *)((long)&(self->_scale).value.m_CurveMin + 7) = uStack_190;
    *(undefined8 *)((long)&(self->_scale).value.m_ConstantMax + 3) = uStack_180;
    NStack_1a8.hasValue = false;
    NStack_1a8._1_3_ = 0;
    NStack_1a8.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_1a8,1.0,_MI_Nullable_float___ctor__);
    self->_frequency = NStack_1a8;
    MinMaxCurve__op_Implicit(0.9,NULL);
    uStack_1d0 = 0;
    uStack_1e8 = 0;
    uStack_1f0 = 0;
    uStack_1d8 = 0;
    uStack_1e0 = 0;
    uStack_78 = uStack_1c0;
    uStack_80 = uStack_1c8;
    uStack_68 = uStack_1b0;
    uStack_70 = uStack_1b8;
    Nullable_ParticleSystem_MinMaxCurve____ctor
              ((Nullable_int)&uStack_1f0,(int)&uStack_80,
               _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
    *(undefined8 *)((long)&(self->_bounce).value.m_CurveMultiplier + 3) = uStack_1e8;
    *(undefined8 *)&self->_bounce = uStack_1f0;
    *(undefined8 *)((long)&(self->_bounce).value.m_CurveMax + 7) = uStack_1d8;
    *(undefined8 *)((long)&(self->_bounce).value.m_CurveMin + 7) = uStack_1e0;
    *(undefined8 *)((long)&(self->_bounce).value.m_ConstantMax + 3) = uStack_1d0;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = uStack_70 & 0xffffffff00000000;
    Nullable_Rect____ctor
              ((Nullable_int)&uStack_80,(UnityEngine_Rect)(ZEXT816(0x42c8000042c80000) << 0x40),
               _MI_Nullable_Rect___ctor__);
    pvVar1 = _MI_Nullable_bool___ctor__;
    *(undefined8 *)((long)&(self->_bounds).value.m_YMin + 3) = uStack_78;
    *(undefined8 *)&self->_bounds = uStack_80;
    *(undefined4 *)((long)&(self->_bounds).value.m_Height + 3) = (undefined4)uStack_70;
    NStack_1f4.hasValue = false;
    NStack_1f4.value = false;
    Nullable_bool____ctor((Nullable_int)&NStack_1f4,true,pvVar1);
    pvVar1 = _MI_Nullable_bool___ctor__;
    NStack_1f8.hasValue = false;
    NStack_1f8.value = false;
    self->_collideTop = NStack_1f4;
    Nullable_bool____ctor((Nullable_int)&NStack_1f8,true,pvVar1);
    pvVar1 = _MI_Nullable_bool___ctor__;
    NStack_1fc.hasValue = false;
    NStack_1fc.value = false;
    self->_collideBottom = NStack_1f8;
    Nullable_bool____ctor((Nullable_int)&NStack_1fc,true,pvVar1);
    pvVar1 = _MI_Nullable_bool___ctor__;
    NStack_200.hasValue = false;
    NStack_200.value = false;
    self->_collideLeft = NStack_1fc;
    Nullable_bool____ctor((Nullable_int)&NStack_200,true,pvVar1);
    self->_on = false;
    self->_circleCollision = false;
    self->_collideRight = NStack_200;
    return self;
  }
  throw_null();
}
//@@ 0764b280 VampireSurvivors.Objects.DamageZoneFlexible$$InitDamageZone
void DamageZoneFlexible__InitDamageZone
               (DamageZoneFlexible *self,float damage,float durationMillis,
               float hitDelayMillis,Unity_Mathematics_float2 spawnLocation,void *a5)
{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 UVar2;
  self->_damage = damage;
  self->_durationMillis = durationMillis;
  self->_hitDelayMillis = hitDelayMillis;
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  UVar2 = VectorUtils__ToVector3(spawnLocation,NULL);
  if (pUVar1 != NULL) {
    Transform__set_position(pUVar1,UVar2,NULL);
    self_00 = self->_cachedTransform;
    pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if ((pUVar1 != NULL) &&
       (UVar2 = Transform__get_position(pUVar1,NULL), self_00 != NULL
       )) {
      Transform__set_position(self_00,UVar2,NULL);
      pUVar1 = self->_cachedTransform;
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      if (pUVar1 != NULL) {
        Transform__set_localScale
                  (pUVar1,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0764b354 VampireSurvivors.Objects.DamageZoneFlexible$$InitDamageZoneWarningCircle
void DamageZoneFlexible__InitDamageZoneWarningCircle
               (DamageZoneFlexible *self,int radius,void *a2)
{
  System_String *spriteName;
  System_String *textureName;
  Phaser_PhaserSprite *pVVar1;
  void *a2_00;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  textureName = _STR__WS_VFX_;
  spriteName = _STR__VFX_Circle_256_;
  self->_isCircle = true;
  pVVar1 = PhaserSprite__setFrame
                     ((Phaser_PhaserSprite *)self,spriteName,textureName,
                      NULL);
  if ((pVVar1 != NULL) &&
     (pVVar1 = PhaserSprite__setVisible(pVVar1,false,NULL),
     pVVar1 != NULL)) {
    pVVar1 = PhaserSprite__setAlpha(pVVar1,0.2,NULL);
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    Nullable_Color____ctor
              ((Nullable_int)&uStack_48,(UnityEngine_Color)(ZEXT816(0x3f80000000000000) << 0x40),
               _MI_Nullable_Color___ctor__);
    if (pVVar1 != NULL) {
      uStack_58 = uStack_40;
      uStack_60 = uStack_48;
      uStack_50 = uStack_38;
      pVVar1 = PhaserSprite__setTintFill(pVVar1,true,(Nullable_int)&uStack_60,NULL);
      if (pVVar1 != NULL) {
        a2_00 = NULL;
        PhaserSprite__setName(pVVar1,_STR__WHERE_ARE_YOU_,NULL);
        DamageZoneFlexible__SetCircleDamageZone(self,radius,a2_00);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0764b494 VampireSurvivors.Objects.DamageZoneFlexible$$SetCircleDamageZone
void DamageZoneFlexible__SetCircleDamageZone
               (DamageZoneFlexible *self,int radius,void *a2)
{
  bool bVar1;
  Geom_Circle *self_00;
  UnityEngine_Sprite *pUVar2;
  UnityEngine_Transform *self_01;
  void *a2_00;
  UnityEngine_SpriteRenderer *x;
  undefined8 in_d2;
  undefined4 uVar3;
  float fVar4;
  UnityEngine_Rect UVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector3 UVar7;
  uVar3 = (undefined4)((ulong)in_d2 >> 0x20);
  if (self->_cachedTransform == NULL) goto LAB_0764b64c;
  UVar6 = Transform__get_position(self->_cachedTransform,NULL);
  if (self->_cachedTransform == NULL) goto LAB_0764b64c;
  UVar7 = Transform__get_position(self->_cachedTransform,NULL);
  self_00 = (Geom_Circle *)
            object_new(UVar7.x,UVar7.y,CONCAT44(uVar3,UVar7.z),Circle_TypeInfo);
  fVar4 = (float)radius;
  Circle___ctor(self_00,UVar6.x,UVar7.y,fVar4 * 0.01,NULL);
  self->_circleCollider = self_00;
  x = self->_spriteRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_spriteRenderer == NULL) goto LAB_0764b64c;
    pUVar2 = SpriteRenderer__get_sprite(self->_spriteRenderer,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar2,NULL,NULL);
    if (!bVar1) goto LAB_0764b5ec;
    if ((self->_spriteRenderer == NULL) ||
       (pUVar2 = SpriteRenderer__get_sprite(self->_spriteRenderer,NULL),
       pUVar2 == NULL)) goto LAB_0764b64c;
    UVar5 = Sprite__get_rect(pUVar2,NULL);
    fVar4 = (fVar4 + fVar4) * (100.0 / UVar5.m_Width);
  }
  else {
LAB_0764b5ec:
    fVar4 = fVar4 + fVar4;
  }
  a2_00 = NULL;
  PhaserSprite__setScale
            ((Phaser_PhaserSprite *)self,1.0,(Nullable_float)0x0,
             NULL);
  if ((self->_spriteRenderer != NULL) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)self->_spriteRenderer,NULL)
     , self_01 != NULL)) {
    UVar6.y = fVar4;
    UVar6.x = fVar4;
    UVar6.z = 0.0;
    Transform__set_localScale(self_01,UVar6,NULL);
    DamageZoneFlexible__ActivateWarningZone(self,radius,a2_00);
    return;
  }
LAB_0764b64c:
  throw_null();
}
//@@ 0764b824 VampireSurvivors.Objects.DamageZoneFlexible$$InitDamageZoneWarningRectangle
void DamageZoneFlexible__InitDamageZoneWarningRectangle
               (DamageZoneFlexible *self,int width,int height,void *a3)
{
  System_String *spriteName;
  System_String *textureName;
  Phaser_PhaserSprite *pVVar1;
  UnityEngine_Transform *self_00;
  void *a3_00;
  UnityEngine_Vector3 value;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  textureName = _STR__WS_VFX_;
  spriteName = _STR__VFX_Square_;
  self->_isCircle = false;
  pVVar1 = PhaserSprite__setFrame
                     ((Phaser_PhaserSprite *)self,spriteName,textureName,
                      NULL);
  if ((pVVar1 != NULL) &&
     (pVVar1 = PhaserSprite__setVisible(pVVar1,false,NULL),
     pVVar1 != NULL)) {
    pVVar1 = PhaserSprite__setAlpha(pVVar1,0.2,NULL);
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    Nullable_Color____ctor
              ((Nullable_int)&uStack_58,(UnityEngine_Color)(ZEXT816(0x3f80000000000000) << 0x40),
               _MI_Nullable_Color___ctor__);
    if (pVVar1 != NULL) {
      a3_00 = NULL;
      uStack_68 = uStack_50;
      uStack_70 = uStack_58;
      uStack_60 = uStack_48;
      PhaserSprite__setTintFill(pVVar1,true,(Nullable_int)&uStack_70,NULL);
      PhaserSprite__setScale
                ((Phaser_PhaserSprite *)self,1.0,(Nullable_float)0x0,
                 NULL);
      if ((self->_spriteRenderer != NULL) &&
         (self_00 = Component__get_transform
                              ((UnityEngine_Component *)self->_spriteRenderer,NULL),
         self_00 != NULL)) {
        value.y = (float)height;
        value.x = (float)width;
        value.z = 1.0;
        Transform__set_localScale(self_00,value,NULL);
        DamageZoneFlexible__ActivateWarningZone(self,width,height,a3_00);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0764bb7c VampireSurvivors.Objects.DamageZoneFlexible$$InitWarningBehaviour
void DamageZoneFlexible__InitWarningBehaviour
               (DamageZoneFlexible *self,bool haveWarningMark,
               float warningTimeMillis,void *a3)
{
  self->_haveWarningMark = haveWarningMark;
  self->_warningTimeMillis = warningTimeMillis;
  return;
}
//@@ 0764bb88 VampireSurvivors.Objects.DamageZoneFlexible$$InitDamageZoneBehaviour
void DamageZoneFlexible__InitDamageZoneBehaviour
               (DamageZoneFlexible *self,bool lockX,bool lockY,
               bool following,UnityEngine_Transform *targetTransform,float followSpeed,void *a6)
{
  self->_targetTransform = targetTransform;
  self->_follow = following;
  self->_followSpeed = followSpeed;
  self->_lockX = lockX;
  self->_lockY = lockY;
  return;
}
//@@ 0764bbc8 VampireSurvivors.Objects.DamageZoneFlexible$$InitParticleVisuals
void DamageZoneFlexible__InitParticleVisuals
               (DamageZoneFlexible *self,
               Particles_ParticleSystemConfig *newConfig,int newAlignment
               ,void *a3)
{
  UnityEngine_Transform *self_00;
  void *a2;
  Particles_ParticleSystemConfig *config2;
  UnityEngine_Vector3 newPos;
  config2 = (Particles_ParticleSystemConfig *)(ulong)(uint)newAlignment;
  self->_usingParticles = true;
  self->_zoneAlignment = newAlignment;
  DamageZoneFlexible__MakeEmitterManager(self,newConfig);
  DamageZoneFlexible__MakeEmitters(self,newConfig,config2,a3);
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    newPos = Transform__get_position(self_00,NULL);
    DamageZoneFlexible__SetEmitterLocation(self,newPos,a2);
    return;
  }
  throw_null();
}
//@@ 0764be24 VampireSurvivors.Objects.DamageZoneFlexible$$InitSpriteVisuals
void DamageZoneFlexible__InitSpriteVisuals
               (DamageZoneFlexible *self,void *newAnimFrames,int fps,
               float offsetX,float offsetY,float frameScale,void *a6)
{
  UnityEngine_Vector2 pos;
  GM_c *pVVar1;
  GameManager *self_00;
  PhaserScene *pPVar2;
  Phaser_PhaserSprite *pVVar3;
  SpriteAnimation *self_01;
  Factory *behaviour;
  Phaser_PhaserSprite **ppVVar4;
  Unity_Mathematics_float2 UVar5;
  Unity_Mathematics_float2 value;
  UnityEngine_Vector3 v;
  pVVar1 = GM_TypeInfo;
  self->_usingParticles = false;
  self_00 = pVVar1->statics->Core;
  if ((self_00 != NULL) &&
     (pPVar2 = GameManager__get_scene(self_00,NULL), pPVar2 != NULL)) {
    behaviour = (Factory *)pPVar2->add;
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    pos = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    pVVar3 = RenderingExtensions__sprite(behaviour,pos,_STR__vfx_,_STR__WhiteDot_,NULL);
    if (pVVar3 != NULL) {
      pVVar3 = PhaserSprite__setVisible(pVVar3,false,NULL);
      ppVVar4 = &self->_damageSprite;
      *ppVVar4 = pVVar3;
      if ((*ppVVar4 != NULL) &&
         (self_01 = (*ppVVar4)->_spriteAnimation,
         self_01 != NULL)) {
        BaseSpriteAnimation__AddAnimation
                  ((BaseSpriteAnimation *)self_01,
                   _STR__DamageZoneAnimationLoop_,newAnimFrames,fps,true,false,NULL,
                   true,0.0,NULL);
        UVar5.x = offsetX * 0.01;
        UVar5.y = offsetY * 0.01;
        self->_offsetPosition = UVar5;
        if (self->_cachedTransform != NULL) {
          v = Transform__get_position(self->_cachedTransform,NULL);
          UVar5 = VectorUtils__ToFloat2(v,NULL);
          if (*ppVVar4 != NULL) {
            value.y = UVar5.y + (self->_offsetPosition).y;
            value.x = UVar5.x + (self->_offsetPosition).x;
            PhaserSprite__setPosition(*ppVVar4,value,NULL);
            if (self->_damageSprite != NULL) {
              PhaserSprite__setScale(self->_damageSprite,frameScale,(Nullable_float)0x0,NULL)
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
//@@ 0764c034 VampireSurvivors.Objects.DamageZoneFlexible$$EnableZone
void DamageZoneFlexible__EnableZone(DamageZoneFlexible *self,void *a1)
{
  TimerSystem_Timer *pVVar1;
  System_Action *self_00;
  void *self_01;
  UnityEngine_Transform *self_02;
  TimerSystem_Timer **ppVVar2;
  float fVar3;
  UnityEngine_Vector3 value;
  Nullable_int NStack_58;
  UnityEngine_Transform *pUStack_50;
  undefined8 uStack_48;
  pVVar1 = self->_hitboxTimer;
  self->_activateDamage = false;
  self->_hasHit = false;
  self->_isActive = true;
  if (pVVar1 != NULL) {
    Timer__Cancel(pVVar1,NULL);
  }
  fVar3 = self->_hitDelayMillis;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__EnableZone_b__46_0__,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     (fVar3,self_00,NULL,true,false,NULL,0,
                      NULL);
  self->_hitboxTimer = pVVar1;
  ppVVar2 = &self->_despawnTimer;
  if (*ppVVar2 != NULL) {
    Timer__Cancel(*ppVVar2,NULL);
  }
  *ppVVar2 = NULL;
  self_01 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_01,NULL);
  uStack_48 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
  if (self_01 != NULL) {
    *(undefined8 *)((long)self_01 + 0x14) = uStack_48;
    fVar3 = Random__get_value(NULL);
    *(undefined4 *)((long)self_01 + 0x1c) = 0x3f800000;
    *(float *)((long)self_01 + 0x20) = fVar3 * 500.0;
    self_02 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (self_02 != NULL) {
      value = Transform__get_position(self_02,NULL);
      NStack_58.hasValue = false;
      NStack_58._1_3_ = 0;
      NStack_58.value = 0;
      pUStack_50 = NULL;
      Nullable_Vector3____ctor((Nullable_int)&NStack_58,value,_MI_Nullable_Vector3___ctor__);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__PlaySound(0x1db0,self_01,0.0,10,0.0,NStack_58,pUStack_50,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0764b650 VampireSurvivors.Objects.DamageZoneFlexible$$ActivateWarningZone
void DamageZoneFlexible__ActivateWarningZone
               (DamageZoneFlexible *self,int radiusPx,void *a2)
{
  bool bVar1;
  QFSW_MOP2_ObjectPool *self_00;
  UnityEngine_Transform *self_01;
  WarningZone *pWVar2;
  System_Action *self_02;
  UnityEngine_Vector3 position;
  self_00 = HeroVfxManager__GetPool(0x1451,NULL);
  self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_01 != NULL) {
    position = Transform__get_position(self_01,NULL);
    if (cRam000000000862ed0e == '\0') {
      cRam000000000862ed0e = '\x01';
    }
    if (self_00 != NULL) {
      pWVar2 = ObjectPool__GetObjectComponent_object_
                         (self_00,position,
                          **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                          _MI_GetObjectComponent_WarningZone___);
      self->_warningZoneInstance = pWVar2;
      pWVar2 = self->_warningZoneInstance;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)pWVar2,NULL,NULL
                                 );
      if (bVar1) {
        return;
      }
      if (self->_warningZoneInstance != NULL) {
        WarningZone__PlayCircleWarning
                  (self->_warningZoneInstance,radiusPx,self->_warningTimeMillis,2,true,true,true,
                   true,-1.0,NULL);
        pWVar2 = self->_warningZoneInstance;
        self_02 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_02,self,(int)_MI_ActivateDamage__,NULL);
        if (pWVar2 != NULL) {
          WarningZone__add_OnWarningCompleted(pWVar2,self_02,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0764b988 VampireSurvivors.Objects.DamageZoneFlexible$$ActivateWarningZone
void DamageZoneFlexible__ActivateWarningZone
               (DamageZoneFlexible *self,int sizeX,int sizeY,void *a3)
{
  bool bVar1;
  QFSW_MOP2_ObjectPool *self_00;
  UnityEngine_Transform *self_01;
  WarningZone *pWVar2;
  System_Action *self_02;
  UnityEngine_Vector3 position;
  self_00 = HeroVfxManager__GetPool(0x1451,NULL);
  self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_01 != NULL) {
    position = Transform__get_position(self_01,NULL);
    if (cRam000000000862ed0e == '\0') {
      cRam000000000862ed0e = '\x01';
    }
    if (self_00 != NULL) {
      pWVar2 = ObjectPool__GetObjectComponent_object_
                         (self_00,position,
                          **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                          _MI_GetObjectComponent_WarningZone___);
      self->_warningZoneInstance = pWVar2;
      pWVar2 = self->_warningZoneInstance;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)pWVar2,NULL,NULL
                                 );
      if (bVar1) {
        return;
      }
      if (self->_warningZoneInstance != NULL) {
        WarningZone__PlayRectWarning
                  (self->_warningZoneInstance,sizeX,sizeY,0,self->_warningTimeMillis,2,true,true,
                   true,true,-1.0,1.0,NULL);
        pWVar2 = self->_warningZoneInstance;
        self_02 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_02,self,(int)_MI_ActivateDamage__,NULL);
        if (pWVar2 != NULL) {
          WarningZone__add_OnWarningCompleted(pWVar2,self_02,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0764c244 VampireSurvivors.Objects.DamageZoneFlexible$$ActivateDamage
void DamageZoneFlexible__ActivateDamage(DamageZoneFlexible *self,void *a1)
{
  DG_Tweening_TweenCallback_c *pDVar1;
  bool bVar2;
  System_Action *pSVar3;
  void *self_00;
  UnityEngine_Transform *pUVar4;
  PhaserTweens_TweenConfig *self_01;
  Array_void *pAVar5;
  long lVar6;
  DG_Tweening_TweenCallback *pDVar7;
  PhaserTweens_MultiTargetTween *pVVar8;
  UnityEngine_GameObject *self_02;
  SpriteAnimation *self_03;
  TimerSystem_Timer *pVVar9;
  undefined8 uVar10;
  void *extraout_x1;
  void *a2;
  WarningZone *pWVar11;
  UnityEngine_ParticleSystem *pfx;
  UnityEngine_SpriteRenderer *pUVar12;
  float fVar13;
  UnityEngine_Vector3 UVar14;
  Nullable_float NStack_78;
  Nullable_int NStack_70;
  UnityEngine_Transform *pUStack_68;
  undefined8 uStack_58;
  if ((bRam000000000864f8f6 & 1) == 0) {
    bRam000000000864f8f6 = 1;
    a1 = extraout_x1;
  }
  pWVar11 = self->_warningZoneInstance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)pWVar11,NULL,NULL)
  ;
  if (bVar2) {
    pWVar11 = self->_warningZoneInstance;
    pSVar3 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar3,self,(int)_MI_ActivateDamage__,NULL);
    if (pWVar11 == NULL) goto LAB_0764c794;
    WarningZone__remove_OnWarningCompleted(pWVar11,pSVar3,NULL);
    if (self->_warningZoneInstance == NULL) goto LAB_0764c794;
    WarningZone__Cleanup(self->_warningZoneInstance,NULL);
    self->_warningZoneInstance = NULL;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  uStack_58 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_58,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_58;
    fVar13 = Random__get_value(NULL);
    *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
    *(float *)((long)self_00 + 0x20) = (fVar13 + -0.5) * 500.0;
    pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar4 != NULL) {
      UVar14 = Transform__get_position(pUVar4,NULL);
      NStack_70.hasValue = false;
      NStack_70._1_3_ = 0;
      NStack_70.value = 0;
      pUStack_68 = NULL;
      Nullable_Vector3____ctor((Nullable_int)&NStack_70,UVar14,_MI_Nullable_Vector3___ctor__);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__PlaySound(0x1db1,self_00,0.0,10,0.0,NStack_70,pUStack_68,NULL);
      PhaserSprite__setAlpha((Phaser_PhaserSprite *)self,0.0,NULL)
      ;
      PhaserSprite__setVisible
                ((Phaser_PhaserSprite *)self,true,NULL);
      self_01 = (PhaserTweens_TweenConfig *)
                object_new(TweenConfig_TypeInfo);
      TweenConfig___ctor(self_01,NULL);
      pAVar5 = (Array_void *)func_0x03688194(_object___TypeInfo,2);
      if (pAVar5 != NULL) {
        pUVar12 = self->_spriteRenderer;
        if ((pUVar12 != NULL) &&
           (lVar6 = func_0x03688228(pUVar12,*(undefined8 *)(*(long *)pAVar5 + 0x40)), lVar6 == 0)) {
LAB_0764c79c:
          uVar10 = func_0x03688374();
          throw_exc(uVar10,0);
        }
        if (pAVar5->length == 0) {
LAB_0764c798:
          throw_range();
        }
        pAVar5->items[0] = pUVar12;
        if (self->_spriteRenderer != NULL) {
          pUVar4 = Component__get_transform
                             ((UnityEngine_Component *)self->_spriteRenderer,NULL);
          if ((pUVar4 != NULL) &&
             (lVar6 = func_0x03688228(pUVar4,*(undefined8 *)(*(long *)pAVar5 + 0x40)), lVar6 == 0))
          goto LAB_0764c79c;
          if ((pAVar5->length & 0xfffffffeU) == 0) goto LAB_0764c798;
          pAVar5->items[1] = pUVar4;
          if (self_01 != NULL) {
            self_01->targets = pAVar5;
            NStack_78.hasValue = false;
            NStack_78._1_3_ = 0;
            NStack_78.value = 0.0;
            Nullable_float____ctor((Nullable_float)&NStack_78,0.1,_MI_Nullable_float___ctor__);
            pDVar1 = TweenCallback_TypeInfo;
            self_01->duration = 500.0;
            self_01->alpha = NStack_78;
            pDVar7 = (DG_Tweening_TweenCallback *)object_new(pDVar1);
            TweenCallback___ctor(pDVar7,self,(int)_MI__ActivateDamage_b__49_1__,NULL);
            self_01->onStart = pDVar7;
            pDVar7 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
            TweenCallback___ctor(pDVar7,self,(int)_MI__ActivateDamage_b__49_2__,NULL);
            self_01->onComplete = pDVar7;
            if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
            }
            pVVar8 = Tweens__Add(self_01,NULL);
            self->_enableDamageTween = pVVar8;
            if (self->_usingParticles == false) {
              if (self->_damageSprite != NULL) {
                PhaserSprite__setVisible(self->_damageSprite,true,NULL);
                if ((self->_damageSprite != NULL)
                   && (self_02 = Component__get_gameObject
                                           ((UnityEngine_Component *)self->_damageSprite,NULL
                                           ), self_02 != NULL)) {
                  GameObject__SetActive(self_02,true,NULL);
                  if ((self->_damageSprite != NULL)
                     && (self_03 = self->_damageSprite->_spriteAnimation,
                        self_03 != NULL)) {
                    BaseSpriteAnimation__Play
                              ((BaseSpriteAnimation *)self_03,
                               _STR__DamageZoneAnimationLoop_,NULL);
                    goto LAB_0764c718;
                  }
                }
              }
            }
            else {
              self->_currentEmitter = self->_pfxEmitter;
              pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
              if (pUVar4 != NULL) {
                UVar14 = Transform__get_position(pUVar4,NULL);
                DamageZoneFlexible__SetEmitterLocation(self,UVar14,a2);
                pfx = self->_pfxEmitter;
                if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                }
                RenderingExtensions__Start(pfx,NULL);
LAB_0764c718:
                fVar13 = self->_durationMillis;
                pSVar3 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(pSVar3,self,(int)_MI__ActivateDamage_b__49_0__,NULL);
                pVVar9 = TimerHelper__RegisterMillis
                                   (fVar13,pSVar3,NULL,false,false,
                                    NULL,0,NULL);
                self->_despawnTimer = pVVar9;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0764c794:
  throw_null();
}
//@@ 0764c7a8 VampireSurvivors.Objects.DamageZoneFlexible$$OnUpdate
void DamageZoneFlexible__OnUpdate(DamageZoneFlexible *self,void *a1)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *self_00;
  ArcadeSprite *self_01;
  CharacterController *self_02;
  void *a2;
  GameManager *pVVar4;
  ArcadeTransform *pAVar5;
  Phaser_PhaserSprite *pVVar6;
  WarningZone *x;
  UnityEngine_ParticleSystem *x_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_03;
  int index;
  Geom_Circle *self_04;
  float x_01;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  Unity_Mathematics_float2 UVar20;
  UnityEngine_Vector2 point;
  UnityEngine_Vector3 UVar21;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 newPos;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector3 UVar22;
  UnityEngine_Bounds UStack_b8;
  UnityEngine_Bounds UStack_a0;
  float y;
  float fVar12;
  UStack_a0.m_Center.x = 0.0;
  UStack_a0.m_Center.y = 0.0;
  UStack_a0.m_Center.z = 0.0;
  UStack_a0.m_Extents.x = 0.0;
  UStack_a0.m_Extents.y = 0.0;
  UStack_a0.m_Extents.z = 0.0;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  if (self->_cachedTransform == NULL) goto LAB_0764cd1c;
  UVar21 = Transform__get_position(self->_cachedTransform,NULL);
  fVar12 = UVar21.z;
  y = UVar21.y;
  x_01 = UVar21.x;
  if (((self->_lockX != false) || (self->_lockY != false)) || (self->_follow != false)) {
    if (self->_targetTransform == NULL) goto LAB_0764cd1c;
    UVar21 = Transform__get_position(self->_targetTransform,NULL);
    fVar13 = UVar21.z;
    fVar11 = UVar21.y;
    fVar7 = UVar21.x;
    fVar16 = x_01;
    fVar18 = fVar12;
    fVar10 = y;
    if (self->_follow != false) {
      fVar8 = self->_followSpeed;
      fVar9 = Time__get_deltaTime(NULL);
      if (cRam000000000862eddb == '\0') {
        cRam000000000862eddb = '\x01';
      }
      fVar19 = fVar7 - x_01;
      fVar14 = fVar13 - fVar12;
      fVar17 = fVar11 - y;
      fVar15 = fVar14 * fVar14 + fVar19 * fVar19 + fVar17 * fVar17;
      fVar16 = fVar7;
      fVar18 = fVar13;
      fVar10 = fVar11;
      if ((fVar15 != 0.0) &&
         ((fVar9 = fVar8 * 0.01 * fVar9, fVar9 < 0.0 || (fVar9 * fVar9 < fVar15)))) {
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        fVar15 = SQRT(fVar15);
        fVar16 = x_01 + (fVar19 / fVar15) * fVar9;
        fVar18 = fVar12 + (fVar14 / fVar15) * fVar9;
        fVar10 = y + (fVar17 / fVar15) * fVar9;
      }
    }
    if (self->_cachedTransform == NULL) goto LAB_0764cd1c;
    y = fVar10;
    if (self->_lockY != false) {
      y = fVar11;
    }
    x_01 = fVar16;
    if (self->_lockX != false) {
      x_01 = fVar7;
    }
    UVar21.y = y;
    UVar21.x = x_01;
    UVar21.z = fVar18;
    Transform__set_position(self->_cachedTransform,UVar21,NULL);
    fVar12 = fVar18;
  }
  pVVar6 = self->_exclamationMark;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Implicit((UnityEngine_Object *)pVVar6,NULL);
  if (bVar2) {
    pVVar6 = self->_exclamationMark;
    UVar22.y = y;
    UVar22.x = x_01;
    UVar22.z = fVar12;
    value._0_8_ = VectorUtils__ToFloat2(UVar22,NULL);
    if (pVVar6 == NULL) goto LAB_0764cd1c;
    pUVar3 = Component__get_transform((UnityEngine_Component *)pVVar6,NULL);
    self_00 = Component__get_transform((UnityEngine_Component *)pVVar6,NULL);
    if (self_00 == NULL) goto LAB_0764cd1c;
    UVar21 = Transform__get_position(self_00,NULL);
    value.z = UVar21.z;
    if (pUVar3 == NULL) goto LAB_0764cd1c;
    Transform__set_position(pUVar3,value,NULL);
  }
  if (self->_circleCollider != NULL) {
    Circle__SetPosition(self->_circleCollider,x_01,y,NULL);
  }
  x = self->_warningZoneInstance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar2) {
    if ((self->_warningZoneInstance == NULL) ||
       (pUVar3 = Component__get_transform
                           ((UnityEngine_Component *)self->_warningZoneInstance,NULL),
       pUVar3 == NULL)) goto LAB_0764cd1c;
    value_00.y = y;
    value_00.x = x_01;
    value_00.z = fVar12;
    Transform__set_position(pUVar3,value_00,NULL);
  }
  if (self->_usingParticles == false) {
    if (self->_damageSprite == NULL)
    goto LAB_0764cd1c;
    fVar16 = (self->_offsetPosition).x;
    fVar18 = (self->_offsetPosition).y;
    pUVar3 = Component__get_transform((UnityEngine_Component *)self->_damageSprite,NULL);
    if (pUVar3 == NULL) goto LAB_0764cd1c;
    value_01.x = x_01 + fVar16;
    value_01.y = y + fVar18;
    value_01.z = fVar12;
    Transform__set_position(pUVar3,value_01,NULL);
    pVVar6 = self->_damageSprite;
    pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar3 == NULL) goto LAB_0764cd1c;
    UVar21 = Transform__get_position(pUVar3,NULL);
    if (self->_targetTransform == NULL) goto LAB_0764cd1c;
    UVar22 = Transform__get_position(self->_targetTransform,NULL);
    if (pVVar6 == NULL) goto LAB_0764cd1c;
    PhaserSprite__setFlipX(pVVar6,UVar21.x < UVar22.x,NULL);
  }
  else {
    x_00 = self->_currentEmitter;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality((UnityEngine_Object *)x_00,NULL,NULL);
    if (bVar2) {
      newPos.y = y;
      newPos.x = x_01;
      newPos.z = fVar12;
      DamageZoneFlexible__SetEmitterLocation(self,newPos,a2);
    }
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    if ((((self->_hasHit == false) && (self->_activateDamage != false)) &&
        (self_03 = pVVar4->_mainCharacters,
        self_03 != NULL)) &&
       (iVar1 = self_03->_size, 0 < iVar1)) {
      index = 0;
      do {
        self_01 = List_object___get_Item(self_03,index,_MI_List_CharacterController__get_Item__);
        if (self->_isCircle == false) {
          PhaserSprite__get_Bounds
                    (&UStack_b8,(Phaser_PhaserSprite *)self,NULL);
          UStack_a0.m_Center.z = UStack_b8.m_Center.z;
          UStack_a0.m_Extents.x = UStack_b8.m_Extents.x;
          UStack_a0.m_Center.x = UStack_b8.m_Center.x;
          UStack_a0.m_Center.y = UStack_b8.m_Center.y;
          UStack_a0.m_Extents.y = UStack_b8.m_Extents.y;
          UStack_a0.m_Extents.z = UStack_b8.m_Extents.z;
          if ((self_01 == NULL) ||
             (pUVar3 = ArcadeSprite__get_CachedTrans(self_01,NULL),
             pUVar3 == NULL)) goto LAB_0764cd1c;
          UVar21 = Transform__get_position(pUVar3,NULL);
          UVar20 = float2__op_Implicit(UVar21._0_8_,NULL);
          if (self_01->body != NULL) {
            pAVar5 = self_01->body->_transform;
            if (pAVar5 == NULL) goto LAB_0764cd1c;
            (pAVar5->position).x = UVar20.x;
            (pAVar5->position).y = UVar20.y;
          }
          UVar21 = VectorUtils__ToVector3(UVar20,NULL);
          bVar2 = Bounds__Contains(&UStack_a0,UVar21,NULL);
          if (bVar2) goto LAB_0764ccd0;
        }
        else {
          if (self_01 == NULL) goto LAB_0764cd1c;
          self_04 = self->_circleCollider;
          pUVar3 = ArcadeSprite__get_CachedTrans(self_01,NULL);
          if (pUVar3 == NULL) goto LAB_0764cd1c;
          UVar21 = Transform__get_position(pUVar3,NULL);
          UVar20 = float2__op_Implicit(UVar21._0_8_,NULL);
          if (self_01->body != NULL) {
            pAVar5 = self_01->body->_transform;
            if (pAVar5 == NULL) goto LAB_0764cd1c;
            (pAVar5->position).x = UVar20.x;
            (pAVar5->position).y = UVar20.y;
          }
          point = float2__op_Implicit(UVar20,NULL);
          if (self_04 == NULL) goto LAB_0764cd1c;
          bVar2 = Circle__Contains(self_04,point,NULL);
          if (bVar2) {
LAB_0764ccd0:
            self_02 = List_object___get_Item(self_03,index,_MI_List_CharacterController__get_Item__)
            ;
            if (self_02 == NULL)
            goto LAB_0764cd1c;
            CharacterController__GetDamaged(self_02,self->_damage,1,1.0,0,true,0,NULL);
          }
        }
        index = index + 1;
      } while (iVar1 != index);
    }
    return;
  }
LAB_0764cd1c:
  throw_null();
}
//@@ 0764cd20 VampireSurvivors.Objects.DamageZoneFlexible$$TriggerDespawnDelayed
void DamageZoneFlexible__TriggerDespawnDelayed
               (DamageZoneFlexible *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  SpriteAnimation *self_01;
  UnityEngine_GameObject *self_02;
  void *a1_00;
  UnityEngine_ParticleSystem *pfx;
  float duration;
  PhaserSprite__setVisible((Phaser_PhaserSprite *)self,false,NULL)
  ;
  if (self->_usingParticles != false) {
    DamageZoneFlexible__StopAllEmitters(self,a1_00);
    pfx = self->_currentEmitter;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    duration = RenderingExtensions__GetRemainingLifetime(pfx,NULL);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_Despawn__,NULL);
    pVVar1 = TimerHelper__RegisterSecs
                       (duration,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->_particleDespawnTimer = pVVar1;
    return;
  }
  if ((self->_damageSprite != NULL) &&
     (self_01 = self->_damageSprite->_spriteAnimation,
     self_01 != NULL)) {
    BaseSpriteAnimation__Stop((BaseSpriteAnimation *)self_01,NULL);
    if ((self->_damageSprite != NULL) &&
       (self_02 = Component__get_gameObject
                            ((UnityEngine_Component *)self->_damageSprite,NULL),
       self_02 != NULL)) {
      GameObject__SetActive(self_02,false,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0764cee0 VampireSurvivors.Objects.DamageZoneFlexible$$ForceCancelAndDespawn
void DamageZoneFlexible__ForceCancelAndDespawn
               (DamageZoneFlexible *self,void *a1)
{
  bool bVar1;
  SpriteAnimation *self_00;
  UnityEngine_GameObject *self_01;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  UnityEngine_ParticleSystem *x;
  if (self->_isActive == false) {
    return;
  }
  PhaserSprite__setVisible((Phaser_PhaserSprite *)self,false,NULL)
  ;
  if (self->_usingParticles != false) {
    x = self->_pfxEmitter;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    a1_00 = extraout_x1;
    if (bVar1) {
      if (self->_pfxEmitter == NULL) goto LAB_0764cfc4;
      ParticleSystem__Stop(self->_pfxEmitter,NULL);
      a1_00 = extraout_x1_00;
    }
LAB_0764cfb4:
    DamageZoneFlexible__Despawn(self,a1_00);
    return;
  }
  if ((self->_damageSprite != NULL) &&
     (self_00 = self->_damageSprite->_spriteAnimation,
     self_00 != NULL)) {
    BaseSpriteAnimation__Stop((BaseSpriteAnimation *)self_00,NULL);
    if ((self->_damageSprite != NULL) &&
       (self_01 = Component__get_gameObject
                            ((UnityEngine_Component *)self->_damageSprite,NULL),
       self_01 != NULL)) {
      GameObject__SetActive(self_01,false,NULL);
      a1_00 = extraout_x1_01;
      goto LAB_0764cfb4;
    }
  }
LAB_0764cfc4:
  throw_null();
}
//@@ 0764cfc8 VampireSurvivors.Objects.DamageZoneFlexible$$Despawn
void DamageZoneFlexible__Despawn(DamageZoneFlexible *self,void *a1)
{
  bool bVar1;
  SpriteAnimation *pVVar2;
  UnityEngine_GameObject *self_00;
  System_Action *self_01;
  void *a2;
  WarningZone *pWVar3;
  self->_isActive = false;
  PoolablePhaserSprite__Release
            ((Phaser_PoolablePhaserSprite *)self,NULL);
  self->_activateDamage = false;
  if (self->_despawnTimer != NULL) {
    Timer__Cancel(self->_despawnTimer,NULL);
  }
  if (self->_hitboxTimer != NULL) {
    Timer__Cancel(self->_hitboxTimer,NULL);
  }
  if (self->_particleDespawnTimer != NULL) {
    Timer__Cancel(self->_particleDespawnTimer,NULL);
  }
  if (self->_activateDamageZoneTween !=
      NULL) {
    MultiTargetTween__Kill(self->_activateDamageZoneTween,NULL);
  }
  if (self->_enableDamageTween != NULL) {
    MultiTargetTween__Kill(self->_enableDamageTween,NULL);
  }
  if (self->_warningTween != NULL) {
    MultiTargetTween__Kill(self->_warningTween,NULL);
  }
  PhaserSprite__setVisible((Phaser_PhaserSprite *)self,false,NULL)
  ;
  if (self->_usingParticles == false) {
    if ((self->_damageSprite == NULL) ||
       (pVVar2 = self->_damageSprite->_spriteAnimation,
       pVVar2 == NULL)) goto LAB_0764d190;
    BaseSpriteAnimation__Stop((BaseSpriteAnimation *)pVVar2,NULL);
    if ((self->_damageSprite == NULL) ||
       (self_00 = Component__get_gameObject
                            ((UnityEngine_Component *)self->_damageSprite,NULL),
       self_00 == NULL)) goto LAB_0764d190;
    GameObject__SetActive(self_00,false,NULL);
    if ((self->_damageSprite == NULL) ||
       (pVVar2 = self->_damageSprite->_spriteAnimation,
       pVVar2 == NULL)) goto LAB_0764d190;
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)pVVar2,NULL);
  }
  pWVar3 = self->_warningZoneInstance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pWVar3,NULL,NULL);
  if (bVar1) {
    pWVar3 = self->_warningZoneInstance;
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_ActivateDamage__,NULL);
    if (pWVar3 != NULL) {
      a2 = NULL;
      WarningZone__remove_OnWarningCompleted(pWVar3,self_01,NULL);
      if (self->_warningZoneInstance != NULL) {
        WarningZone__Cleanup(self->_warningZoneInstance,NULL);
        self->_warningZoneInstance = NULL;
        goto LAB_0764d17c;
      }
    }
LAB_0764d190:
    throw_null();
  }
LAB_0764d17c:
  DamageZoneFlexible__ToggleParentAllEmitters(self,true,a2);
  return;
}
//@@ 0764d1d0 VampireSurvivors.Objects.DamageZoneFlexible$$GetZoneAlignmentPosition
UnityEngine_Vector3
DamageZoneFlexible__GetZoneAlignmentPosition
          (DamageZoneFlexible *self,UnityEngine_Vector3 pos,void *a2)
{
  int iVar1;
  System_ArgumentOutOfRangeException *self_00;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Bounds UStack_48;
  UVar6.z = pos.z;
  fVar4 = pos.y;
  fVar5 = pos.x;
  iVar1 = self->_zoneAlignment;
  if (iVar1 < 2) {
    if (iVar1 != 0) {
      if (iVar1 != 1) {
LAB_0764d32c:
        init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
        self_00 = (System_ArgumentOutOfRangeException *)object_new();
        ArgumentOutOfRangeException___ctor(self_00,NULL);
        uVar2 = init_method_metadata(&MI_GetZoneAlignmentPosition__);
        throw_exc(self_00,uVar2);
      }
      if (self->_isCircle == false) {
        PhaserSprite__get_Bounds
                  (&UStack_48,(Phaser_PhaserSprite *)self,NULL);
        fVar3 = (UStack_48.m_Extents.x + UStack_48.m_Extents.x) * 0.5;
      }
      else {
        if (self->_circleCollider == NULL)
        goto LAB_0764d328;
        fVar3 = self->_circleCollider->_radius;
      }
      fVar5 = fVar5 - fVar3;
    }
  }
  else if (iVar1 == 2) {
    if (self->_isCircle == false) {
      PhaserSprite__get_Bounds
                (&UStack_48,(Phaser_PhaserSprite *)self,NULL);
      fVar3 = (UStack_48.m_Extents.x + UStack_48.m_Extents.x) * 0.5;
    }
    else {
      if (self->_circleCollider == NULL) {
LAB_0764d328:
        throw_null();
      }
      fVar3 = self->_circleCollider->_radius;
    }
    fVar5 = fVar5 + fVar3;
  }
  else if (iVar1 == 4) {
    if (self->_isCircle == false) {
      PhaserSprite__get_Bounds
                (&UStack_48,(Phaser_PhaserSprite *)self,NULL);
      fVar3 = (UStack_48.m_Extents.y + UStack_48.m_Extents.y) * 0.5;
    }
    else {
      if (self->_circleCollider == NULL) goto LAB_0764d328;
      fVar3 = self->_circleCollider->_radius;
    }
    fVar4 = fVar4 - fVar3;
  }
  else {
    if (iVar1 != 3) goto LAB_0764d32c;
    if (self->_isCircle == false) {
      PhaserSprite__get_Bounds
                (&UStack_48,(Phaser_PhaserSprite *)self,NULL);
      fVar3 = (UStack_48.m_Extents.y + UStack_48.m_Extents.y) * 0.5;
    }
    else {
      if (self->_circleCollider == NULL) goto LAB_0764d328;
      fVar3 = self->_circleCollider->_radius;
    }
    fVar4 = fVar4 + fVar3;
  }
  UVar6.y = fVar4;
  UVar6.x = fVar5;
  return UVar6;
}
//@@ 0764bdc4 VampireSurvivors.Objects.DamageZoneFlexible$$SetEmitterLocation
void DamageZoneFlexible__SetEmitterLocation
               (DamageZoneFlexible *self,UnityEngine_Vector3 newPos,
               void *a2)
{
  UnityEngine_Transform *self_00;
  void *a1;
  UnityEngine_Vector3 value;
  value = DamageZoneFlexible__GetZoneAlignmentPosition(self,newPos,a2);
  if (((UnityEngine_Component *)self->_currentEmitter != NULL) &&
     (self_00 = Component__get_transform((UnityEngine_Component *)self->_currentEmitter,NULL)
     , self_00 != NULL)) {
    Transform__set_position(self_00,value,NULL);
    DamageZoneFlexible__SetEmitterBounds(self,a1);
    return;
  }
  throw_null();
}
//@@ 0764d360 VampireSurvivors.Objects.DamageZoneFlexible$$SetEmitterBounds
void DamageZoneFlexible__SetEmitterBounds
               (DamageZoneFlexible *self,void *a1)
{
  Tools_RenderingExtensions_c *pVVar1;
  void *pvVar2;
  UnityEngine_ParticleSystem *particleSystem;
  Particles_ParticleSystemConfig *config;
  long lVar3;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Bounds UStack_58;
  UnityEngine_Bounds UStack_40;
  if (self->_isCircle != false) {
    return;
  }
  if (((UnityEngine_Component *)self->_currentEmitter != NULL) &&
     (pvVar2 = Component__GetComponent_object_
                         ((UnityEngine_Component *)self->_currentEmitter,_MI_GetComponent_PfxData___
                         ), pvVar2 != NULL)) {
    lVar3 = *(long *)((long)pvVar2 + 0x28);
    PhaserSprite__get_Bounds
              (&UStack_58,(Phaser_PhaserSprite *)self,NULL);
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_60 = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    UStack_40.m_Center.z = UStack_58.m_Center.z;
    UStack_40.m_Extents.x = UStack_58.m_Extents.x;
    UStack_40.m_Center.x = UStack_58.m_Center.x;
    UStack_40.m_Center.y = UStack_58.m_Center.y;
    UStack_40.m_Extents.y = UStack_58.m_Extents.y;
    UStack_40.m_Extents.z = UStack_58.m_Extents.z;
    Nullable_Bounds____ctor((Nullable_int)&uStack_78,&UStack_40,_MI_Nullable_Bounds___ctor__);
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x294) = CONCAT44(uStack_6c,uStack_70);
      *(undefined8 *)(lVar3 + 0x28c) = uStack_78;
      pVVar1 = RenderingExtensions_TypeInfo;
      *(ulong *)(lVar3 + 0x2a0) = CONCAT44(uStack_60,uStack_64);
      *(ulong *)(lVar3 + 0x298) = CONCAT44(uStack_68,uStack_6c);
      particleSystem = self->_currentEmitter;
      config = *(Particles_ParticleSystemConfig **)((long)pvVar2 + 0x28);
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      RenderingExtensions__SetCollisionBoundsWorld(particleSystem,config,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 0764bc20 VampireSurvivors.Objects.DamageZoneFlexible$$MakeEmitterManager
void DamageZoneFlexible__MakeEmitterManager
               (DamageZoneFlexible *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  void *extraout_x1;
  void *a2;
  Particles_ParticleEmitterManager **ppVVar2;
  Particles_ParticleEmitterManager *pVVar3;
  if ((bRam000000000864f8fc & 1) == 0) {
    bRam000000000864f8fc = 1;
    a1 = extraout_x1;
  }
  ppVVar2 = &self->_particlesManager;
  pVVar3 = *ppVVar2;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar3,NULL,NULL);
  if (bVar1) {
    return;
  }
  self_00 = DamageZoneFlexible__CreateEmitterGameObject(self,_STR__ParticlesManager_,a2);
  if (self_00 != NULL) {
    pVVar3 = GameObject__AddComponent_object_(self_00,_MI_AddComponent_ParticleEmitterManager___);
    *ppVVar2 = pVVar3;
    return;
  }
  throw_null();
}
//@@ 0764bce8 VampireSurvivors.Objects.DamageZoneFlexible$$MakeEmitters
void DamageZoneFlexible__MakeEmitters
               (DamageZoneFlexible *self,
               Particles_ParticleSystemConfig *config1,
               Particles_ParticleSystemConfig *config2,void *a3)
{
  uint uVar1;
  UnityEngine_ParticleSystem *pUVar2;
  UnityEngine_ParticleSystem **ppUVar3;
  ulong uStack_30;
  ulong uStack_28;
  uStack_30 = 0;
  uStack_28 = 0;
  if (self->_particlesManager != NULL)
  {
    pUVar2 = ParticleEmitterManager__CreateEmitter
                       (self->_particlesManager,config1,NULL,
                        _STR__PfxEmitter1_,NULL);
    ppUVar3 = &self->_pfxEmitter;
    *ppUVar3 = pUVar2;
    self->_currentEmitter = *ppUVar3;
    if (*ppUVar3 != NULL) {
      uVar1 = ParticleSystem__get_main(*ppUVar3,NULL);
      uStack_28 = (ulong)uVar1;
      MainModule__set_cullingMode((int)&uStack_28,3,NULL);
      if (*ppUVar3 != NULL) {
        uVar1 = ParticleSystem__get_main(*ppUVar3,NULL);
        uStack_30 = (ulong)uVar1;
        MainModule__set_cullingMode((int)&uStack_30,3,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0764d474 VampireSurvivors.Objects.DamageZoneFlexible$$CreateEmitterGameObject
UnityEngine_GameObject *
DamageZoneFlexible__CreateEmitterGameObject
          (DamageZoneFlexible *self,System_String *childName,void *a2)
{
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *p;
  UnityEngine_Vector3 value;
  self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
  GameObject___ctor(self_00,childName,NULL);
  if (self_00 != NULL) {
    pUVar1 = GameObject__get_transform(self_00,NULL);
    p = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar1 != NULL) {
      Transform__SetParent(pUVar1,p,NULL);
      pUVar1 = GameObject__get_transform(self_00,NULL);
      if ((self->_cachedTransform != NULL) &&
         (value = Transform__get_position(self->_cachedTransform,NULL),
         pUVar1 != NULL)) {
        Transform__set_position(pUVar1,value,NULL);
        return self_00;
      }
    }
  }
  throw_null();
}
//@@ 0764ce74 VampireSurvivors.Objects.DamageZoneFlexible$$StopAllEmitters
void DamageZoneFlexible__StopAllEmitters(DamageZoneFlexible *self,void *a1)
{
  void *extraout_x1;
  UnityEngine_ParticleSystem *pfx;
  if ((bRam000000000864f8ff & 1) == 0) {
    bRam000000000864f8ff = 1;
    a1 = extraout_x1;
  }
  pfx = self->_pfxEmitter;
  if (pfx != NULL) {
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__StopEmitting(pfx,NULL);
    return;
  }
  return;
}
//@@ 0764d194 VampireSurvivors.Objects.DamageZoneFlexible$$ToggleParentAllEmitters
void DamageZoneFlexible__ToggleParentAllEmitters
               (DamageZoneFlexible *self,bool shouldParent,void *a2)
{
  UnityEngine_Transform *trans;
  UnityEngine_Transform *parent;
  if (self->_particlesManager != NULL)
  {
    trans = Component__get_transform((UnityEngine_Component *)self->_particlesManager,NULL);
    parent = NULL;
    if (shouldParent) {
      parent = self->_cachedTransform;
    }
    DamageZoneFlexible__SetParentAndScale(trans,parent,a2);
    return;
  }
  throw_null();
}
//@@ 0764d548 VampireSurvivors.Objects.DamageZoneFlexible$$SetParentAndScale
void DamageZoneFlexible__SetParentAndScale
               (UnityEngine_Transform *trans,UnityEngine_Transform *parent,void *a2)
{
  if (trans != NULL) {
    Transform__SetParent(trans,parent,NULL);
    if (cRam000000000862eddc == '\0') {
      cRam000000000862eddc = '\x01';
    }
    Transform__set_localScale
              (trans,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),NULL
              );
    return;
  }
  throw_null();
}
//@@ 0764d5b0 VampireSurvivors.Objects.DamageZoneFlexible$$.ctor
void DamageZoneFlexible___ctor(DamageZoneFlexible *self,void *a1)
{
  self->_hitDelayMillis = 500.0;
  self->_isActive = true;
  self->_damage = 1.0;
  self->_durationMillis = 250.0;
  PoolablePhaserSprite___ctor
            ((Phaser_PoolablePhaserSprite *)self,NULL);
  return;
}
//@@ 0764d5d4 VampireSurvivors.Objects.DamageZoneFlexible$$<EnableZone>b__46_0
void DamageZoneFlexible___EnableZone_b__46_0
               (DamageZoneFlexible *self,void *a1)
{
  self->_hasHit = false;
  return;
}
//@@ 0764d5dc VampireSurvivors.Objects.DamageZoneFlexible$$<ActivateDamage>b__49_1
void DamageZoneFlexible___ActivateDamage_b__49_1
               (DamageZoneFlexible *self,void *a1)
{
  PhaserSprite__setVisible((Phaser_PhaserSprite *)self,true,NULL);
  PhaserSprite__setAlpha((Phaser_PhaserSprite *)self,0.0,NULL);
  return;
}
//@@ 0764d604 VampireSurvivors.Objects.DamageZoneFlexible$$<ActivateDamage>b__49_2
void DamageZoneFlexible___ActivateDamage_b__49_2
               (DamageZoneFlexible *self,void *a1)
{
  self->_activateDamage = true;
  return;
}
//@@ 0764d610 VampireSurvivors.Objects.DamageZoneFlexible$$<ActivateDamage>b__49_0
void DamageZoneFlexible___ActivateDamage_b__49_0
               (DamageZoneFlexible *self,void *a1)
{
  self->_activateDamage = false;
  DamageZoneFlexible__TriggerDespawnDelayed(self,a1);
  return;
}
//@@ 07273b94 VampireSurvivors.Framework.NagashEndStageEventManager$$Construct
void NagashEndStageEventManager__Construct
               (NagashEndStageEventManager *self,
               GameManager *gameManager,void *a2)
{
  self->_gameManager = gameManager;
  self->_killPlayerIfAlive = false;
  return;
}
//@@ 07273bb4 VampireSurvivors.Framework.NagashEndStageEventManager$$Awake
void NagashEndStageEventManager__Awake
               (NagashEndStageEventManager *self,void *a1)
{
  UnityEngine_Camera *pUVar1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  pUVar1 = Camera__get_main(NULL);
  self->_mainCamera = pUVar1;
  spriteRenderer = self->_overlayRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
  RenderingExtensions__SetDepth(self->_overlayRenderer,self->_fogDepth,NULL);
  RenderingExtensions__SetAlpha(self->_mistRenderer,0.0,NULL);
  RenderingExtensions__SetDepth(self->_mistRenderer,self->_fogDepth + -1,NULL);
  if (self->_beamVisuals != NULL) {
    NagashAlakanashBeamVisuals__Init(self->_beamVisuals,self->_beamDepth,NULL);
    return;
  }
  throw_null();
}
//@@ 07273c7c VampireSurvivors.Framework.NagashEndStageEventManager$$OnUpdate
void NagashEndStageEventManager__OnUpdate
               (NagashEndStageEventManager *self,void *a1)
{
  SoundManager_c *pVVar1;
  CharacterController *self_00;
  bool bVar2;
  int iVar3;
  UnityEngine_Transform *pUVar4;
  PhaserScene *pPVar5;
  GameManager *pVVar6;
  void *pvVar7;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1_00;
  VampireSurvivors_NagashAlakanashBeamVisuals *self_01;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 characterTargetPos;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  CharacterController *pVStack_68;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  CharacterController *pVStack_50;
  uStack_60 = 0;
  puStack_58 = NULL;
  pVStack_50 = NULL;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  pvVar7 = extraout_x1;
  if (self->_triggered != false) {
    if (self->_overlayRenderer == NULL) goto LAB_07273fa8;
    pUVar4 = Component__get_transform((UnityEngine_Component *)self->_overlayRenderer,NULL);
    if ((((self->_gameManager == NULL) ||
         (pPVar5 = GameManager__get_scene(self->_gameManager,NULL),
         pPVar5 == NULL)) || (pPVar5->_renderer == NULL)) ||
       (UVar8 = VectorUtils__ToVector3
                          (*(Unity_Mathematics_float2 *)(pPVar5->_renderer + 0x34),NULL),
       pUVar4 == NULL)) goto LAB_07273fa8;
    Transform__set_position(pUVar4,UVar8,NULL);
    if (self->_mistRenderer == NULL) goto LAB_07273fa8;
    pUVar4 = Component__get_transform((UnityEngine_Component *)self->_mistRenderer,NULL);
    if (((self->_gameManager == NULL) ||
        (pPVar5 = GameManager__get_scene(self->_gameManager,NULL),
        pPVar5 == NULL)) ||
       ((pPVar5->_renderer == NULL ||
        (UVar8 = VectorUtils__ToVector3
                           (*(Unity_Mathematics_float2 *)(pPVar5->_renderer + 0x34),NULL),
        pUVar4 == NULL)))) goto LAB_07273fa8;
    Transform__set_position(pUVar4,UVar8,NULL);
    pvVar7 = extraout_x1_00;
  }
  if (self->_killPlayerIfAlive != false) {
    pVVar6 = GM_TypeInfo->statics->Core;
    if (pVVar6 == NULL) goto LAB_07273fa8;
    iVar3 = GameManager__GetAlivePlayerCount(pVVar6,false,true,NULL);
    pvVar7 = extraout_x1_01;
    if (0 < iVar3) {
      pVVar6 = GM_TypeInfo->statics->Core;
      if (pVVar6 == NULL) goto LAB_07273fa8;
      pVVar6->HasDiedToStageEndEvent = true;
      if (pVVar6->_mainCharacters ==
          NULL) goto LAB_07273fa8;
      List_object___GetEnumerator
                (pVVar6->_mainCharacters,_MI_List_CharacterController__GetEnumerator__);
      puStack_58 = puStack_70;
      uStack_60 = uStack_78;
      pVStack_50 = pVStack_68;
      uStack_78 = 0;
      puStack_70 = &uStack_60;
      while( true ) {
        bVar2 = Enumerator_object___MoveNext
                          ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__);
        self_00 = pVStack_50;
        if (!bVar2) break;
        if (pVStack_50 == NULL) {
          throw_null();
        }
        CharacterController__DisableMultiplayerRevival(pVStack_50,NULL);
        CharacterController__SetHealth(self_00,0.0,NULL);
        CharacterController__Kill(self_00,NULL);
      }
      Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
      pvVar7 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar7,NULL);
      uStack_78 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_78,1.0,_MI_Nullable_float___ctor__);
      pVVar1 = SoundManager_TypeInfo;
      if (pvVar7 == NULL) goto LAB_07273fa8;
      *(undefined8 *)((long)pvVar7 + 0x14) = uStack_78;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x19c9,pvVar7,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL
                );
      if (self->_beamVisuals == NULL)
      goto LAB_07273fa8;
      NagashAlakanashBeamVisuals__StopBeamState(self->_beamVisuals,NULL);
      pvVar7 = extraout_x1_02;
    }
  }
  if (self->_beamActive != false) {
    self_01 = self->_beamVisuals;
    UVar8 = NagashEndStageEventManager__GetBeamSourcePos(self,pvVar7);
    UVar9 = NagashEndStageEventManager__GetBeamTargetPos(self,a1_00);
    if (self_01 == NULL) {
LAB_07273fa8:
      throw_null();
    }
    characterTargetPos.z = 0.0;
    characterTargetPos.x = (float)(int)UVar9._0_8_;
    characterTargetPos.y = (float)(int)(UVar9._0_8_ >> 0x20);
    NagashAlakanashBeamVisuals__UpdateBeam(self_01,UVar8,characterTargetPos,NULL);
  }
  return;
}
//@@ 07274148 VampireSurvivors.Framework.NagashEndStageEventManager$$SummonNagashEndStage
void NagashEndStageEventManager__SummonNagashEndStage
               (NagashEndStageEventManager *self,bool forceStageTimerEnd,
               void *a2)
{
  bool bVar1;
  void *self_00;
  GameManager *self_01;
  void *a0;
  Speedup_SpeedupManager *self_02;
  DG_Tweening_Tween *pDVar2;
  DG_Tweening_Sequence *pDVar3;
  void *pvVar4;
  undefined8 *puVar5;
  DG_Tweening_TweenCallback *pDVar6;
  float volume;
  undefined8 uStack_48;
  self_00 = (void *)object_new(___c__DisplayClass34_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    bVar1 = self->_triggered;
    *(bool *)((long)self_00 + 0x18) = forceStageTimerEnd;
    if (bVar1 != false) {
      return;
    }
    self_01 = GM_TypeInfo->statics->Core;
    if (self_01 != NULL) {
      pvVar4 = NULL;
      GameManager__SetAllPlayersWeaponsActive(self_01,false,NULL);
      self->_triggered = true;
      self_02 = SpeedupManager__get_Instance(a0);
      if (self_02 != NULL) {
        SpeedupManager__SetSpeedupBlocked(self_02,true,pvVar4);
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        }
        if (cRam00000000086474b1 == '\0') {
          cRam00000000086474b1 = '\x01';
        }
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        }
        SoundManager__StopMusic(SoundManager_TypeInfo->statics->CurrentBgm,NULL);
        pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(pvVar4,NULL);
        uStack_48 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_48,0.0,_MI_Nullable_float___ctor__);
        if (pvVar4 != NULL) {
          *(undefined8 *)((long)pvVar4 + 0x14) = uStack_48;
          SoundManager__PlayMusic(0x13f3,pvVar4,NULL);
          volume = SoundManager__get_NormalMusicVolume(NULL);
          SoundManager__FadeMusic(volume,1000.0,NULL);
          pvVar4 = DOTweenModuleSprite__DOFade
                             (self->_overlayRenderer,self->_overlayTargetOpacity,
                              self->_mistFadeInDurationMs * 0.001,NULL);
          pDVar2 = TweenSettingsExtensions__SetDelay_object_
                             (pvVar4,self->_mistFadeInDelayMs * 0.001,
                              _MI_SetDelay_TweenerCore_Color__Color__ColorOptions____);
          TweenExtensions__SetGameId(pDVar2,NULL);
          pvVar4 = DOTweenModuleSprite__DOFade
                             (self->_mistRenderer,self->_mistTargetOpacity,
                              self->_mistFadeInDurationMs * 0.001,NULL);
          pDVar2 = TweenSettingsExtensions__SetDelay_object_
                             (pvVar4,self->_mistFadeInDelayMs * 0.001,
                              _MI_SetDelay_TweenerCore_Color__Color__ColorOptions____);
          TweenExtensions__SetGameId(pDVar2,NULL);
          pDVar3 = self->_bellTollEvent;
          if (pDVar3 != NULL) {
            TweenExtensions__Kill((DG_Tweening_Tween *)pDVar3,false,NULL);
          }
          if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
          }
          pDVar3 = DOTween__Sequence(NULL);
          self->_bellTollEvent = pDVar3;
          TweenSettingsExtensions__AppendInterval
                    (self->_bellTollEvent,self->_initialDelayMs * 0.001,NULL);
          pDVar3 = self->_bellTollEvent;
          puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          pDVar6 = (DG_Tweening_TweenCallback *)puVar5[1];
          if (pDVar6 == NULL) {
            if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
              puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
            }
            pvVar4 = (void *)*puVar5;
            pDVar6 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
            TweenCallback___ctor
                      (pDVar6,pvVar4,(int)_MI___c__SummonNagashEndStage_b__34_0__,NULL);
            puVar5 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
            *puVar5 = pDVar6;
          }
          TweenSettingsExtensions__AppendCallback(pDVar3,pDVar6,NULL);
          TweenSettingsExtensions__AppendInterval
                    (self->_bellTollEvent,self->_delayUntilNagashSpawnsMs * 0.001,NULL);
          pDVar3 = self->_bellTollEvent;
          pDVar6 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor
                    (pDVar6,self_00,(int)_MI___c__DisplayClass34_0__SummonNagashEndStage_b__1__,
                     NULL);
          TweenSettingsExtensions__AppendCallback(pDVar3,pDVar6,NULL);
          TweenExtensions__SetGameId(self->_bellTollEvent,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 072746b4 VampireSurvivors.Framework.NagashEndStageEventManager$$SpawnNagash
void NagashEndStageEventManager__SpawnNagash
               (NagashEndStageEventManager *self,bool forceStageTimerEnd,
               void *a2)
{
  DG_Tweening_TweenCallback_c *pDVar1;
  undefined4 uVar2;
  float fVar3;
  Phaser_PhaserWorld *self_00;
  Phaser_PhaserSprite *pVVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_SpriteRenderer *self_01;
  UnityEngine_GameObject *pUVar7;
  SpriteAnimation *pVVar8;
  void *pvVar9;
  PhaserTweens_TweenConfig *self_02;
  Array_void *pAVar10;
  long lVar11;
  DG_Tweening_TweenCallback *self_03;
  undefined8 uVar12;
  void *extraout_x1;
  void *extraout_x1_00;
  UnityEngine_Camera *camera;
  Phaser_PhaserSprite **ppVVar13;
  SpriteAnimation **ppVVar14;
  UnityEngine_Transform **ppUVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Vector2 pos;
  undefined1 auVar18 [16];
  Nullable_float NStack_98;
  Nullable_float NStack_90;
  Nullable_float NStack_88;
  float fStack_7c;
  camera = self->_mainCamera;
  if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
  }
  CameraExtensions__OrthographicBounds((UnityEngine_Bounds *)&NStack_88,camera,NULL);
  uVar2 = NStack_88._0_4_;
  fVar3 = NStack_88.value;
  fVar16 = self->_nagashSpawnOffsetXFromScreenEdge;
  fVar17 = self->_nagashSpawnOffsetY;
  self_00 = PhaserWorld__get_Instance(NULL);
  if (self_00 != NULL) {
    pos.y = fVar3 + fVar17 * 0.01;
    pos.x = (float)uVar2 + fStack_7c + fVar16 * 0.01;
    pVVar4 = PhaserWorld__AddPhaserSprite
                       (self_00,pos,_STR__AOS_Enemies_Obr_,_STR__E_Obr_Nagash_A_0_,NULL);
    ppVVar13 = &self->_nagash;
    *ppVVar13 = pVVar4;
    if (*ppVVar13 != NULL) {
      pUVar5 = Component__get_transform((UnityEngine_Component *)*ppVVar13,NULL);
      if ((self->_mainCamera != NULL) &&
         (pUVar6 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,NULL),
         pUVar5 != NULL)) {
        Transform__SetParent(pUVar5,pUVar6,NULL);
        pVVar4 = *ppVVar13;
        NStack_88.hasValue = false;
        NStack_88._1_3_ = 0;
        NStack_88.value = 0.0;
        Nullable_float____ctor((Nullable_float)&NStack_88,1.0,_MI_Nullable_float___ctor__);
        if (pVVar4 != NULL) {
          PhaserSprite__setOrigin(pVVar4,0.5,NStack_88,NULL);
          if (*ppVVar13 != NULL) {
            PhaserSprite__setDepth(*ppVVar13,self->_nagashDepth,NULL);
            if (((self->_nagash != NULL) &&
                (self_01 = self->_nagash->_spriteRenderer,
                self_01 != NULL)) &&
               (pUVar7 = Component__get_gameObject((UnityEngine_Component *)self_01,NULL),
               pUVar7 != NULL)) {
              pVVar8 = GameObject__AddComponent_object_(pUVar7,_MI_AddComponent_SpriteAnimation___);
              ppVVar14 = &self->_nagashAnimator;
              *ppVVar14 = pVVar8;
              if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
              }
              pvVar9 = SpriteManager__GetAnimation
                                 (_STR__E_Obr_Nagash_A_i0_,0,6,_STR__AOS_Enemies_Obr_,false,
                                  NULL);
              if (*ppVVar14 != NULL) {
                BaseSpriteAnimation__AddAnimation
                          ((BaseSpriteAnimation *)*ppVVar14,_STR__idle_,
                           pvVar9,8,true,false,NULL,true,0.0,NULL);
                if (*ppVVar14 != NULL) {
                  BaseSpriteAnimation__SetAnimation
                            ((BaseSpriteAnimation *)*ppVVar14,_STR__idle_,
                             NULL);
                  pUVar7 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
                  GameObject___ctor(pUVar7,_STR__NagashBeamTargetTransform_,NULL);
                  if (pUVar7 != NULL) {
                    pUVar5 = GameObject__get_transform(pUVar7,NULL);
                    ppUVar15 = &self->_targetTransform;
                    *ppUVar15 = pUVar5;
                    if (self->_mainCamera != NULL) {
                      pUVar6 = *ppUVar15;
                      pUVar5 = Component__get_transform
                                         ((UnityEngine_Component *)self->_mainCamera,NULL);
                      if (pUVar6 != NULL) {
                        Transform__SetParent(pUVar6,pUVar5,NULL);
                        auVar18 = object_new(TweenConfig_TypeInfo);
                        self_02 = auVar18._0_8_;
                        TweenConfig___ctor(self_02,auVar18._8_8_);
                        pAVar10 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
                        if ((*ppVVar13 != NULL) &&
                           (pUVar5 = Component__get_transform
                                               ((UnityEngine_Component *)*ppVVar13,NULL),
                           pAVar10 != NULL)) {
                          if ((pUVar5 != NULL) &&
                             (lVar11 = func_0x03688228(pUVar5,*(undefined8 *)
                                                               (*(long *)pAVar10 + 0x40)),
                             lVar11 == 0)) {
                            uVar12 = func_0x03688374();
                            throw_exc(uVar12,0);
                          }
                          if (pAVar10->length == 0) {
                            throw_range();
                          }
                          pAVar10->items[0] = pUVar5;
                          if (self_02 != NULL)
                          {
                            self_02->targets = pAVar10;
                            NStack_90.hasValue = false;
                            NStack_90._1_3_ = 0;
                            NStack_90.value = 0.0;
                            Nullable_float____ctor
                                      ((Nullable_float)&NStack_90,self->_nagashEndOffsetX * 0.01,
                                       _MI_Nullable_float___ctor__);
                            pvVar9 = _MI_Nullable_float___ctor__;
                            NStack_98.hasValue = false;
                            NStack_98._1_3_ = 0;
                            NStack_98.value = 0.0;
                            self_02->localX = NStack_90;
                            Nullable_float____ctor
                                      ((Nullable_float)&NStack_98,self->_nagashEndOffsetY * 0.01,
                                       pvVar9);
                            pDVar1 = TweenCallback_TypeInfo;
                            self_02->localY = NStack_98;
                            self_02->duration = self->_nagashMoveDurationMs;
                            self_02->ease = self->_nagashMoveEase;
                            self_03 = (DG_Tweening_TweenCallback *)object_new(pDVar1);
                            TweenCallback___ctor(self_03,self,(int)_MI_StartBeam__,NULL);
                            self_02->onComplete = self_03;
                            pvVar9 = extraout_x1;
                            if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
                              pvVar9 = extraout_x1_00;
                            }
                            Tweens__Add(self_02,pvVar9);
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
//@@ 072752f4 VampireSurvivors.Framework.NagashEndStageEventManager$$StartBeam
void NagashEndStageEventManager__StartBeam
               (NagashEndStageEventManager *self,void *a1)
{
  SoundManager_c *pVVar1;
  UnityEngine_Transform *self_00;
  DG_Tweening_Tween *pDVar2;
  DG_Tweening_TweenCallback *self_01;
  void *self_02;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  UnityEngine_Transform *pUVar3;
  VampireSurvivors_NagashAlakanashBeamVisuals *self_03;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 characterTargetPos;
  undefined8 uStack_68;
  pUVar3 = self->_targetTransform;
  if (pUVar3 != NULL) {
    self_00 = Transform__get_parent(pUVar3,NULL);
    UVar7 = NagashEndStageEventManager__GetBeamSourcePos(self,a1_00);
    if (self_00 != NULL) {
      UVar7 = Transform__InverseTransformPoint(self_00,UVar7,NULL);
      Transform__set_localPosition(pUVar3,UVar7,NULL);
      self->_beamActive = true;
      if (self->_beamVisuals != NULL) {
        NagashAlakanashBeamVisuals__StartBeamState(self->_beamVisuals,NULL);
        self_03 = self->_beamVisuals;
        UVar7 = NagashEndStageEventManager__GetBeamSourcePos(self,a1_01);
        UVar8 = NagashEndStageEventManager__GetBeamTargetPos(self,a1_02);
        if (self_03 != NULL) {
          characterTargetPos.z = 0.0;
          characterTargetPos.x = (float)(int)UVar8._0_8_;
          characterTargetPos.y = (float)(int)(UVar8._0_8_ >> 0x20);
          NagashAlakanashBeamVisuals__UpdateBeam(self_03,UVar7,characterTargetPos,NULL);
          pUVar3 = self->_targetTransform;
          if (cRam000000000862ed10 == '\0') {
            cRam000000000862ed10 = '\x01';
          }
          uVar5 = (self->_offsetFromTarget).x;
          uVar6 = (self->_offsetFromTarget).y;
          uVar4 = **(undefined8 **)(_Vector3_TypeInfo + 0xb8);
          UVar7.x = (float)uVar4 + (float)uVar5;
          UVar7.z = *(float *)(*(undefined8 **)(_Vector3_TypeInfo + 0xb8) + 1) +
                    (self->_offsetFromTarget).z;
          UVar7.y = (float)((ulong)uVar4 >> 0x20) + (float)uVar6;
          pDVar2 = ShortcutExtensions__DOLocalMove
                             (pUVar3,UVar7,self->_alakanashTravelTimeMs * 0.001,false,NULL);
          pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
          self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(self_01,self,(int)_MI_OnAlakanashReachPlayer__,NULL);
          TweenSettingsExtensions__OnComplete_object_(pDVar2,self_01,_MI_OnComplete_Tween___);
          self_02 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(self_02,NULL);
          uStack_68 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_68,1.0,_MI_Nullable_float___ctor__);
          pVVar1 = SoundManager_TypeInfo;
          if (self_02 != NULL) {
            *(undefined8 *)((long)self_02 + 0x14) = uStack_68;
            if (*(int *)&pVVar1->field_0xe4 == 0) {
            }
            SoundManager__PlaySound
                      (0x18c2,self_02,0.0,10,0.0,(Nullable_int)0x0,NULL,
                       NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0727557c VampireSurvivors.Framework.NagashEndStageEventManager$$OnAlakanashReachPlayer
void NagashEndStageEventManager__OnAlakanashReachPlayer
               (NagashEndStageEventManager *self,void *a1)
{
  CharacterController *target;
  System_Action *self_00;
  float duration;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (self->_gameManager != NULL) {
    target = GameManager__get_Player(self->_gameManager,NULL);
    if (*(int *)&SlowedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    SlowedStatusEffect__MakeData
              ((StatusEffectData *)auStack_50,0.0,-0.75,NULL);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_70._8_8_ = auStack_50._8_8_;
    auStack_70._0_8_ = auStack_50._0_8_;
    auStack_70._24_8_ = auStack_50._24_8_;
    auStack_70._16_8_ = auStack_50._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (target,self,(StatusEffectData *)auStack_70,NULL,
               false,NULL);
    if (self->_beamVisuals != NULL) {
      NagashAlakanashBeamVisuals__HitCharacterState(self->_beamVisuals,NULL);
      duration = self->_alakanashDelayUntilPlayerDiesMs;
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI__OnAlakanashReachPlayer_b__37_0__,NULL);
      TimerHelper__RegisterMillis
                (duration,self_00,NULL,false,false,NULL,0,
                 NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07274010 VampireSurvivors.Framework.NagashEndStageEventManager$$GetBeamSourcePos
UnityEngine_Vector3
NagashEndStageEventManager__GetBeamSourcePos
          (NagashEndStageEventManager *self,void *a1)
{
  int index;
  UnityEngine_Transform *self_00;
  List_UnityEngine_Vector2 *self_01;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 UVar3;
  if ((self->_nagash != NULL) &&
     (self_00 = Component__get_transform((UnityEngine_Component *)self->_nagash,NULL),
     self_00 != NULL)) {
    UVar2 = Transform__get_position(self_00,NULL);
    if (self->_nagashAnimator != NULL) {
      index = BaseSpriteAnimation__GetCurrentFrameIndex
                        ((BaseSpriteAnimation *)self->_nagashAnimator,
                         NULL);
      self_01 = self->_nagashPerFrameBeamOffsets;
      if (self_01 != NULL) {
        if (index < self_01->_size) {
          UVar1 = List_Vector2___get_Item(self_01,index,_MI_List_Vector2__get_Item__);
        }
        else {
          if (cRam000000000862ef70 == '\0') {
            cRam000000000862ef70 = '\x01';
          }
          UVar1 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
        }
        UVar3.x = UVar2.x + UVar1.x * 0.01;
        UVar3.y = UVar2.y + UVar1.y * 0.01;
        UVar3.z = UVar2.z + 0.0;
        return UVar3;
      }
    }
  }
  throw_null();
}
//@@ 07274124 VampireSurvivors.Framework.NagashEndStageEventManager$$GetBeamTargetPos
UnityEngine_Vector3
NagashEndStageEventManager__GetBeamTargetPos
          (NagashEndStageEventManager *self,void *a1)
{
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 UVar2;
  if (self->_targetTransform != NULL) {
    UVar1 = Transform__get_position(self->_targetTransform,NULL);
    UVar2.z = 0.0;
    UVar2.x = (float)(int)UVar1._0_8_;
    UVar2.y = (float)(int)(UVar1._0_8_ >> 0x20);
    return UVar2;
  }
  throw_null();
}
//@@ 072756d0 VampireSurvivors.Framework.NagashEndStageEventManager$$.ctor
void NagashEndStageEventManager___ctor
               (NagashEndStageEventManager *self,void *a1)
{
  undefined8 uVar1;
  List_UnityEngine_Vector2 *self_00;
  void *extraout_x1;
  if ((bRam000000000864d8f3 & 1) == 0) {
    bRam000000000864d8f3 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_Vector2__TypeInfo;
  self->_nagashMoveEase = 1;
  self->_mistFadeInDelayMs = 10000.0;
  self->_mistFadeInDurationMs = 10000.0;
  self->_initialDelayMs = 1000.0;
  self->_delayUntilNagashSpawnsMs = 1000.0;
  self->_nagashSpawnOffsetXFromScreenEdge = 100.0;
  self->_nagashSpawnOffsetY = -250.0;
  self->_nagashEndOffsetY = -125.0;
  self->_nagashMoveDurationMs = 4500.0;
  self->_overlayTargetOpacity = 0.9;
  self_00 = (List_UnityEngine_Vector2 *)object_new(uVar1,a1);
  List_Vector2____ctor(self_00,_MI_List_Vector2___ctor__);
  self->_nagashPerFrameBeamOffsets = self_00;
  self->_beamDepth = 10000;
  self->_alakanashTravelTimeMs = 1500.0;
  self->_alakanashDelayUntilPlayerDiesMs = 2000.0;
  self->_fogDepth = 0x270e;
  self->_nagashDepth = 9999;
  GameMonoBehaviour___ctor((GameMonoBehaviour *)self,NULL);
  return;
}
//@@ 072757b0 VampireSurvivors.Framework.NagashEndStageEventManager$$<OnAlakanashReachPlayer>b__37_0
void NagashEndStageEventManager___OnAlakanashReachPlayer_b__37_0
               (NagashEndStageEventManager *self,void *a1)
{
  self->_killPlayerIfAlive = true;
  return;
}
