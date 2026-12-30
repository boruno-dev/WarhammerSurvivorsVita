//@@ 07a55a94 Wilson.UI.BossUI$$Construct
void BossUI__Construct(Wilson_UI_BossUI *self,Zenject_SignalBus *signalBus,void *a2)
{
  self->_signalBus = signalBus;
  return;
}
//@@ 07a55a9c Wilson.UI.BossUI$$Awake
void BossUI__Awake(Wilson_UI_BossUI *self,void *a1)
{
  Wilson_UI_ExtremisBossUI *pWVar1;
  Wilson_UI_VizzikBossUI *pWVar2;
  Wilson_UI_NagashBossUI *pWVar3;
  pWVar1 = Component__GetComponentInChildren_object_
                     ((UnityEngine_Component *)self,true,
                      _MI_GetComponentInChildren_ExtremisBossUI___);
  self->_extremisBossUI = pWVar1;
  pWVar2 = Component__GetComponentInChildren_object_
                     ((UnityEngine_Component *)self,true,_MI_GetComponentInChildren_VizzikBossUI___)
  ;
  self->_vizzikBossUI = pWVar2;
  pWVar3 = Component__GetComponentInChildren_object_
                     ((UnityEngine_Component *)self,true,_MI_GetComponentInChildren_NagashBossUI___)
  ;
  self->_nagashBossUI = pWVar3;
  return;
}
//@@ 07a55b68 Wilson.UI.BossUI$$OnEnable
void BossUI__OnEnable(Wilson_UI_BossUI *self,void *a1)
{
  void *pvVar1;
  void *extraout_x1;
  void *a1_00;
  Zenject_SignalBus *pZVar2;
  if ((bRam00000000086513fa & 1) == 0) {
    bRam00000000086513fa = 1;
    a1 = extraout_x1;
  }
  pZVar2 = self->_signalBus;
  pvVar1 = (void *)object_new(_Action_GameplaySignals_FinalBossSpawnedSignal__TypeInfo,a1);
  Action_GameplaySignals_FinalBossSpawnedSignal____ctor
            (pvVar1,self,(int)_MI_ShowSpecificBossUI__,NULL);
  if (pZVar2 != NULL) {
    SignalBus__Subscribe_GameplaySignals_FinalBossSpawnedSignal_
              (pZVar2,pvVar1,_MI_Subscribe_GameplaySignals_FinalBossSpawnedSignal___);
    pZVar2 = self->_signalBus;
    pvVar1 = (void *)object_new(_Action_GameplaySignals_FinalBossCanBeKilledSignal__TypeInfo);
    Action_GameplaySignals_FinalBossCanBeKilledSignal____ctor
              (pvVar1,self,(int)_MI_UpdateSpecificBossUI__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__Subscribe_GameplaySignals_FinalBossCanBeKilledSignal_
                (pZVar2,pvVar1,_MI_Subscribe_GameplaySignals_FinalBossCanBeKilledSignal___);
      BossUI__DoExistingBossCheck(self,a1_00);
      return;
    }
  }
  throw_null();
}
//@@ 07a55e20 Wilson.UI.BossUI$$OnDisable
void BossUI__OnDisable(Wilson_UI_BossUI *self,void *a1)
{
  void *pvVar1;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  if ((bRam00000000086513fb & 1) == 0) {
    bRam00000000086513fb = 1;
    a1 = extraout_x1;
  }
  pZVar2 = self->_signalBus;
  pvVar1 = (void *)object_new(_Action_GameplaySignals_FinalBossSpawnedSignal__TypeInfo,a1);
  Action_GameplaySignals_FinalBossSpawnedSignal____ctor
            (pvVar1,self,(int)_MI_ShowSpecificBossUI__,NULL);
  if (pZVar2 != NULL) {
    SignalBus__TryUnsubscribe_GameplaySignals_FinalBossSpawnedSignal_
              (pZVar2,pvVar1,_MI_TryUnsubscribe_GameplaySignals_FinalBossSpawnedSignal___);
    pZVar2 = self->_signalBus;
    pvVar1 = (void *)object_new(_Action_GameplaySignals_FinalBossCanBeKilledSignal__TypeInfo);
    Action_GameplaySignals_FinalBossCanBeKilledSignal____ctor
              (pvVar1,self,(int)_MI_UpdateSpecificBossUI__,NULL);
    if (pZVar2 != NULL) {
      SignalBus__TryUnsubscribe_GameplaySignals_FinalBossCanBeKilledSignal_
                (pZVar2,pvVar1,_MI_TryUnsubscribe_GameplaySignals_FinalBossCanBeKilledSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 07a55c84 Wilson.UI.BossUI$$DoExistingBossCheck
void BossUI__DoExistingBossCheck(Wilson_UI_BossUI *self,void *a1)
{
  bool bVar1;
  void *self_00;
  undefined8 uVar2;
  void *in_x2;
  GameManager *pVVar3;
  Stage *pVVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  EnemyController *pVStack_38;
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam00000000086513fc & 1) == 0) {
    auVar5 = init_metadata(&MI_List_EnemyController__GetEnumerator__);
    bRam00000000086513fc = 1;
  }
  uVar2 = auVar5._0_8_;
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = NULL;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (((pVVar3 != NULL) &&
      (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) &&
     (self_00 = *(void **)(pVVar4 + 400), uVar2 = 0, self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_EnemyController__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,_MI_Enumerator_EnemyController__MoveNext__), bVar1) {
      if (pVStack_38 != NULL) {
        if (((byte)EnemyInvulnerableExtremisBoss_TypeInfo->field_0x130 <=
             (byte)pVStack_38->klass->field_0x130) &&
           (*(EnemyInvulnerableExtremisBoss_c **)
             (*(long *)&pVStack_38->klass->field_0xc8 +
              (ulong)(byte)EnemyInvulnerableExtremisBoss_TypeInfo->field_0x130 * 8 + -8) ==
            EnemyInvulnerableExtremisBoss_TypeInfo)) {
          BossUI__ShowSpecificBossUI(self,pVStack_38,in_x2);
        }
      }
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_EnemyController__Dispose__);
    return;
  }
  throw_null(uVar2,auVar5._8_8_);
}
//@@ 07a561e8 Wilson.UI.BossUI$$ShowSpecificBossUI
void BossUI__ShowSpecificBossUI(Wilson_UI_BossUI *self,int sig,void *a2)
{
  BossUI__ShowSpecificBossUI
            (self,(EnemyController *)(ulong)(uint)sig,a2);
  return;
}
//@@ 07a55f34 Wilson.UI.BossUI$$ShowSpecificBossUI
void BossUI__ShowSpecificBossUI
               (Wilson_UI_BossUI *self,EnemyController *enemy,
               void *a2)
{
  uint uVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  UnityEngine_GameObject *pUVar3;
  void *a2_00;
  Array_VampireSurvivors_Objects_Characters_EnemyController *pAVar4;
  EnemyController_c *pVVar5;
  byte bVar6;
  long lVar7;
  if (self->_registeredEnemies != NULL) {
    bVar2 = List_object___Contains
                      (self->_registeredEnemies,enemy,_MI_List_EnemyController__Contains__);
    lVar7 = _MI_List_EnemyController__Add__;
    if (bVar2) {
      return;
    }
    self_00 = self->_registeredEnemies;
    if (self_00 != NULL) {
      pAVar4 = self_00->_items;
      self_00->_version = self_00->_version + 1;
      if (pAVar4 != NULL) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar4->length) {
          self_00->_size = uVar1 + 1;
          pAVar4->items[(int)uVar1] = enemy;
        }
        else {
          List_object___AddWithResize
                    (self_00,enemy,*(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
        }
        if (enemy == NULL) {
          return;
        }
        pVVar5 = enemy->klass;
        bVar6 = pVVar5->field_0x130;
        if (((((byte)EnemyInvulnerableExtremisBoss_TypeInfo->field_0x130 <= bVar6) &&
             (lVar7 = *(long *)&pVVar5->field_0xc8,
             *(EnemyInvulnerableExtremisBoss_c **)
              (lVar7 + (ulong)(byte)EnemyInvulnerableExtremisBoss_TypeInfo->field_0x130 * 8 + -8) ==
             EnemyInvulnerableExtremisBoss_TypeInfo)) &&
            ((bVar6 < (byte)EnemyMortarion_TypeInfo->field_0x130 ||
             (*(EnemyMortarion_c **)
               (lVar7 + (ulong)(byte)EnemyMortarion_TypeInfo->field_0x130 * 8 + -8) !=
              EnemyMortarion_TypeInfo)))) &&
           ((bVar6 < (byte)EnemyNagash_TypeInfo->field_0x130 ||
            (*(EnemyNagash_c **)
              (lVar7 + (ulong)(byte)EnemyNagash_TypeInfo->field_0x130 * 8 + -8) !=
             EnemyNagash_TypeInfo)))) {
          if ((self->_extremisBossUI == NULL) ||
             (pUVar3 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->_extremisBossUI,NULL),
             pUVar3 == NULL)) goto LAB_07a561e4;
          a2_00 = NULL;
          GameObject__SetActive(pUVar3,true,NULL);
          if (self->_extremisBossUI == NULL) goto LAB_07a561e4;
          ExtremisBossUI__SetupUI
                    (self->_extremisBossUI,
                     (EnemyInvulnerableExtremisBoss *)enemy,a2_00);
          pVVar5 = enemy->klass;
          bVar6 = pVVar5->field_0x130;
        }
        if ((((byte)EnemyVizzik_TypeInfo->field_0x130 <= bVar6) &&
            (*(EnemyVizzik_c **)
              (*(long *)&pVVar5->field_0xc8 + (ulong)(byte)EnemyVizzik_TypeInfo->field_0x130 * 8 +
              -8) == EnemyVizzik_TypeInfo)) && (*(char *)((long)&enemy[1].klass + 4) != '\0')) {
          if ((self->_vizzikBossUI == NULL) ||
             (pUVar3 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->_vizzikBossUI,NULL),
             pUVar3 == NULL)) goto LAB_07a561e4;
          GameObject__SetActive(pUVar3,true,NULL);
          if (self->_vizzikBossUI == NULL) goto LAB_07a561e4;
          VizzikBossUI__SetupUI
                    (self->_vizzikBossUI,(EnemyVizzik *)enemy,NULL);
          pVVar5 = enemy->klass;
          bVar6 = pVVar5->field_0x130;
        }
        if (bVar6 < (byte)EnemyNagash_TypeInfo->field_0x130) {
          return;
        }
        if (*(EnemyNagash_c **)
             (*(long *)&pVVar5->field_0xc8 + (ulong)(byte)EnemyNagash_TypeInfo->field_0x130 * 8 + -8
             ) != EnemyNagash_TypeInfo) {
          return;
        }
        if ((self->_nagashBossUI != NULL) &&
           (pUVar3 = Component__get_gameObject
                               ((UnityEngine_Component *)self->_nagashBossUI,NULL),
           pUVar3 != NULL)) {
          GameObject__SetActive(pUVar3,true,NULL);
          if (self->_nagashBossUI != NULL) {
            NagashBossUI__SetupUI
                      (self->_nagashBossUI,(EnemyNagash *)enemy,NULL);
            enemy[1]._owner = (UnityEngine_GameObject *)self->_nagashBossUI;
            return;
          }
        }
      }
    }
  }
LAB_07a561e4:
  throw_null();
}
//@@ 07a5666c Wilson.UI.BossUI$$UpdateSpecificBossUI
void BossUI__UpdateSpecificBossUI(Wilson_UI_BossUI *self,int sig,void *a2)
{
  bool bVar1;
  int iVar2;
  UnityEngine_GameObject *pUVar3;
  EnemyMortarion *self_00;
  void *pvVar4;
  EnemyMortarion_c *pWVar5;
  byte bVar6;
  self_00 = (EnemyMortarion *)(ulong)(uint)sig;
  if ((self->_extremisBossUI == NULL) ||
     (pUVar3 = Component__get_gameObject((UnityEngine_Component *)self->_extremisBossUI,NULL)
     , pUVar3 == NULL)) goto LAB_07a56840;
  bVar1 = GameObject__get_activeInHierarchy(pUVar3,NULL);
  if (bVar1) {
    if (self->_extremisBossUI == NULL) goto LAB_07a56840;
    ExtremisBossUI__UnlockHealthbar(self->_extremisBossUI,false,a2);
  }
  if (self_00 != NULL) {
    if ((((byte)EnemyMortarion_TypeInfo->field_0x130 <= (byte)self_00->klass->field_0x130) &&
        (*(EnemyMortarion_c **)
          (*(long *)&self_00->klass->field_0xc8 +
           (ulong)(byte)EnemyMortarion_TypeInfo->field_0x130 * 8 + -8) == EnemyMortarion_TypeInfo))
       && (iVar2 = EnemyMortarion__get_ActivePhase(self_00,NULL), iVar2 == 6)) {
      if ((self->_extremisBossUI == NULL) ||
         (pUVar3 = Component__get_gameObject
                             ((UnityEngine_Component *)self->_extremisBossUI,NULL),
         pUVar3 == NULL)) goto LAB_07a56840;
      pvVar4 = NULL;
      GameObject__SetActive(pUVar3,true,NULL);
      if (self->_extremisBossUI == NULL) goto LAB_07a56840;
      ExtremisBossUI__SetupUI
                (self->_extremisBossUI,
                 (EnemyInvulnerableExtremisBoss *)self_00,pvVar4);
    }
    pWVar5 = self_00->klass;
    bVar6 = pWVar5->field_0x130;
    if (((byte)EnemyNagash_TypeInfo->field_0x130 <= bVar6) &&
       (*(EnemyNagash_c **)
         (*(long *)&pWVar5->field_0xc8 + (ulong)(byte)EnemyNagash_TypeInfo->field_0x130 * 8 + -8) ==
        EnemyNagash_TypeInfo)) {
      if ((self->_extremisBossUI == NULL) ||
         (pUVar3 = Component__get_gameObject
                             ((UnityEngine_Component *)self->_extremisBossUI,NULL),
         pUVar3 == NULL)) goto LAB_07a56840;
      pvVar4 = NULL;
      GameObject__SetActive(pUVar3,true,NULL);
      if (self->_extremisBossUI == NULL) goto LAB_07a56840;
      ExtremisBossUI__SetupUI
                (self->_extremisBossUI,
                 (EnemyInvulnerableExtremisBoss *)self_00,pvVar4);
      pWVar5 = self_00->klass;
      bVar6 = pWVar5->field_0x130;
    }
    if (((byte)EnemyVizzik_TypeInfo->field_0x130 <= bVar6) &&
       (*(EnemyVizzik_c **)
         (*(long *)&pWVar5->field_0xc8 + (ulong)(byte)EnemyVizzik_TypeInfo->field_0x130 * 8 + -8) ==
        EnemyVizzik_TypeInfo)) {
      if ((self->_vizzikBossUI != NULL) &&
         (pUVar3 = Component__get_gameObject
                             ((UnityEngine_Component *)self->_vizzikBossUI,NULL),
         pUVar3 != NULL)) {
        GameObject__SetActive(pUVar3,true,NULL);
        if (self->_vizzikBossUI != NULL) {
          VizzikBossUI__SetupUI
                    (self->_vizzikBossUI,(EnemyVizzik *)self_00,NULL);
          return;
        }
      }
LAB_07a56840:
      throw_null();
    }
  }
  return;
}
//@@ 07a569f0 Wilson.UI.BossUI$$.ctor
void BossUI___ctor(Wilson_UI_BossUI *self,void *a1)
{
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  void *extraout_x1;
  if ((bRam00000000086513ff & 1) == 0) {
    bRam00000000086513ff = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_VampireSurvivors_Objects_Characters_EnemyController *)
            object_new(_List_EnemyController__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_EnemyController___ctor__);
  self->_registeredEnemies = self_00;
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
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
      (**(code **)(*(long *)pTVar11 + 0x558))
                (pTVar11,pSVar5,*(undefined8 *)(*(long *)pTVar11 + 0x560));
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
//@@ 06ea25b4 Wilson.Objects.WarningZone.<>c__DisplayClass36_0$$.ctor
void __c__DisplayClass36_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 06ea2ad8 Wilson.Objects.WarningZone.<>c__DisplayClass36_0$$<PlayWarning>b__0
void __c__DisplayClass36_0___PlayWarning_b__0(void *self,void *a1)
{
  void *t;
  DG_Tweening_Tween *pDVar1;
  void *extraout_x1;
  long lVar2;
  UnityEngine_Material *target;
  float endValue;
  if ((bRam00000000086473b7 & 1) == 0) {
    bRam00000000086473b7 = 1;
    a1 = extraout_x1;
  }
  lVar2 = *(long *)((long)self + 0x10);
  if (lVar2 != 0) {
    target = *(UnityEngine_Material **)((long)self + 0x18);
    endValue = *(float *)(lVar2 + 0x5c);
    if (*(int *)&WarningZone_TypeInfo->field_0xe4 == 0) {
    }
    t = ShortcutExtensions__DOFloat
                  (target,endValue,WarningZone_TypeInfo->statics->_WarningZoneAlphaID,
                   (*(float *)((long)self + 0x20) * 0.001) /
                   (float)(*(int *)((long)self + 0x24) << 1),NULL);
    pDVar1 = TweenSettingsExtensions__SetLoops_object_
                       (t,-1,1,_MI_SetLoops_TweenerCore_float__float__FloatOptions____);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
    *(undefined8 *)(lVar2 + 0xb0) = pDVar1;
    if (*(float *)((long)self + 0x28) <= 0.0) {
      return;
    }
    if (*(long *)((long)self + 0x10) != 0) {
      TweenSettingsExtensions__SetDelay_object_
                (*(void **)(*(long *)((long)self + 0x10) + 0xb0),
                 *(float *)((long)self + 0x28) * 0.001,_MI_SetDelay_Tween___);
      return;
    }
  }
  throw_null();
}
//@@ 06ea2c0c Wilson.Objects.WarningZone.<>c__DisplayClass36_0$$<PlayWarning>b__1
void __c__DisplayClass36_0___PlayWarning_b__1(void *self,void *a1)
{
  void *self_00;
  UnityEngine_Component *self_01;
  UnityEngine_Transform *self_02;
  void *extraout_x1;
  float fVar1;
  UnityEngine_Vector3 value;
  Nullable_int NStack_40;
  UnityEngine_Transform *pUStack_38;
  undefined8 uStack_28;
  if ((bRam00000000086473b8 & 1) == 0) {
    bRam00000000086473b8 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    fVar1 = Random__get_value(NULL);
    self_01 = *(UnityEngine_Component **)((long)self + 0x10);
    *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
    *(float *)((long)self_00 + 0x20) = fVar1 * 500.0;
    if ((self_01 != NULL) &&
       (self_02 = Component__get_transform(self_01,NULL),
       self_02 != NULL)) {
      value = Transform__get_position(self_02,NULL);
      NStack_40.hasValue = false;
      NStack_40._1_3_ = 0;
      NStack_40.value = 0;
      pUStack_38 = NULL;
      Nullable_Vector3____ctor((Nullable_int)&NStack_40,value,_MI_Nullable_Vector3___ctor__);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__PlaySound(0x1db0,self_00,150.0,2,0.0,NStack_40,pUStack_38,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 06ea1b8c Wilson.Objects.WarningZone$$add_OnWarningCompleted
void WarningZone__add_OnWarningCompleted
               (WarningZone *self,System_Action *value,void *a2)
{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Action *pSVar3;
  System_Action *a;
  a = self->OnWarningCompleted;
  while ((pSVar2 = Delegate__Combine((System_Delegate *)a,(System_Delegate *)value,NULL),
         pSVar2 == NULL || ((System_Action_c *)pSVar2->klass == Action_TypeInfo)))
  {
    pSVar3 = (System_Action *)func_0x036c1404(&self->OnWarningCompleted,pSVar2,a);
    bVar1 = pSVar3 == a;
    a = pSVar3;
    if (bVar1) {
      return;
    }
  }
  throw_cast(pSVar2);
}
//@@ 06ea1c28 Wilson.Objects.WarningZone$$remove_OnWarningCompleted
void WarningZone__remove_OnWarningCompleted
               (WarningZone *self,System_Action *value,void *a2)
{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Action *pSVar3;
  System_Action *source;
  source = self->OnWarningCompleted;
  while ((pSVar2 = Delegate__Remove((System_Delegate *)source,(System_Delegate *)value,NULL),
         pSVar2 == NULL || ((System_Action_c *)pSVar2->klass == Action_TypeInfo)))
  {
    pSVar3 = (System_Action *)func_0x036c1404(&self->OnWarningCompleted,pSVar2,source);
    bVar1 = pSVar3 == source;
    source = pSVar3;
    if (bVar1) {
      return;
    }
  }
  throw_cast(pSVar2);
}
//@@ 06ea1cc4 Wilson.Objects.WarningZone$$get_IsTimeStoppable
bool WarningZone__get_IsTimeStoppable(WarningZone *self,void *a1)
{
  return self->IsTimeStoppable;
}
//@@ 06ea1ccc Wilson.Objects.WarningZone$$set_IsTimeStoppable
void WarningZone__set_IsTimeStoppable(WarningZone *self,bool value,void *a2)
{
  self->IsTimeStoppable = value;
  return;
}
//@@ 06ea1cd4 Wilson.Objects.WarningZone$$Awake
void WarningZone__Awake(WarningZone *self,void *a1)
{
  UnityEngine_Material *pUVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  if ((bRam00000000086473ae & 1) == 0) {
    bRam00000000086473ae = 1;
    a1 = extraout_x1;
  }
  if ((UnityEngine_Renderer *)self->rectGroundWarningMesh != NULL) {
    pUVar1 = Renderer__get_material((UnityEngine_Renderer *)self->rectGroundWarningMesh,NULL)
    ;
    self->rectGroundWarningMaterial = pUVar1;
    a1 = extraout_x1_00;
    if ((UnityEngine_Renderer *)self->circleGroundWarningMesh != NULL) {
      pUVar1 = Renderer__get_material
                         ((UnityEngine_Renderer *)self->circleGroundWarningMesh,NULL);
      self->circleGroundWarningMaterial = pUVar1;
      a1 = extraout_x1_01;
      if ((UnityEngine_Renderer *)self->directionalGroundWarningMesh != NULL)
      {
        pUVar1 = Renderer__get_material
                           ((UnityEngine_Renderer *)self->directionalGroundWarningMesh,NULL);
        self->directionalGroundWarningMaterial = pUVar1;
        if (*(int *)&WarningZone_TypeInfo->field_0xe4 == 0) {
        }
        Shader__SetGlobalColor
                  (WarningZone_TypeInfo->statics->_EnemyWarningZoneColorID,
                   self->globalWarningZoneColor,NULL);
        return;
      }
    }
  }
  throw_null(0,a1);
}
//@@ 06ea1da8 Wilson.Objects.WarningZone$$PlayRectWarning
void WarningZone__PlayRectWarning
               (WarningZone *self,int warningWidthPx,int warningHeightPx,
               int warningAngle,float duration,int warningPulses,bool showExclamation,
               bool showGroundWarning,bool playAudio,bool isTimeStoppable,float initialDelay,
               float exclamationScale,void *a12)
{
  void *a10;
  UnityEngine_Transform *component;
  a10 = (void *)(ulong)playAudio;
  component = self->rectGroundWarningTransform;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetScale_object_
            (component,(float)warningWidthPx * 0.01,(float)warningHeightPx * 0.01,
             _MI_SetScale_Transform___);
  RenderingExtensions__SetAngle_object_
            (self->rectGroundWarningTransform,(float)warningAngle,true,_MI_SetAngle_Transform___);
  self->IsTimeStoppable = isTimeStoppable;
  WarningZone__PlayWarning
            (self,self->rectGroundWarningMesh,self->rectGroundWarningMaterial,duration,warningPulses
             ,showExclamation,showGroundWarning,playAudio,initialDelay,exclamationScale,a10);
  return;
}
//@@ 06e99ec0 Wilson.Objects.WarningZone$$PlayCircleWarning
void WarningZone__PlayCircleWarning
               (WarningZone *self,int warningRadiusPx,float duration,
               int warningPulses,bool showExclamation,bool showGroundWarning,bool playAudio,
               bool isTimeStoppable,float initialDelay,void *a9)
{
  UnityEngine_Transform *component;
  component = self->circleGroundWarningTransform;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetScale_object_
            (component,(float)warningRadiusPx * 0.01,_MI_SetScale_Transform___);
  self->IsTimeStoppable = isTimeStoppable;
  WarningZone__PlayWarning
            (self,self->circleGroundWarningMesh,self->circleGroundWarningMaterial,duration,
             warningPulses,showExclamation,showGroundWarning,playAudio,initialDelay,1.0,a9);
  return;
}
//@@ 06ea242c Wilson.Objects.WarningZone$$PlayDirectionalWarning
void WarningZone__PlayDirectionalWarning
               (WarningZone *self,int warningWidthPx,int warningHeightPx,
               int warningAngle,float duration,int warningPulses,bool showExclamation,
               bool showGroundWarning,bool playAudio,bool isTimeStoppable,float initialDelay,
               void *a11)
{
  void *a10;
  UnityEngine_Material *self_00;
  UnityEngine_Transform *component;
  a10 = (void *)(ulong)playAudio;
  component = self->directionalGroundWarningTransform;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetScale_object_
            (component,(float)warningWidthPx * 0.01,(float)warningHeightPx * 0.01,
             _MI_SetScale_Transform___);
  RenderingExtensions__SetAngle_object_
            (self->directionalGroundWarningTransform,(float)warningAngle,true,
             _MI_SetAngle_Transform___);
  self_00 = self->directionalGroundWarningMaterial;
  if (*(int *)&WarningZone_TypeInfo->field_0xe4 == 0) {
  }
  if (self_00 != NULL) {
    Material__SetFloat(self_00,WarningZone_TypeInfo->statics->_DirectionalZoneLengthID,
                       (float)warningWidthPx * 0.01,NULL);
    self->IsTimeStoppable = isTimeStoppable;
    WarningZone__PlayWarning
              (self,self->directionalGroundWarningMesh,self->directionalGroundWarningMaterial,
               duration,warningPulses,showExclamation,showGroundWarning,playAudio,initialDelay,1.0,
               a10);
    return;
  }
  throw_null();
}
//@@ 06ea1ee8 Wilson.Objects.WarningZone$$PlayWarning
void WarningZone__PlayWarning
               (WarningZone *self,UnityEngine_MeshRenderer *warningMesh,
               UnityEngine_Material *warningMaterial,float duration,int warningPulses,
               bool showExclamation,bool showGroundWarning,bool playAudio,float initialDelay,
               float exclamationScale,void *a10)
{
  uint uVar1;
  System_Action_c *pSVar2;
  long lVar3;
  void *self_00;
  void *pvVar4;
  System_String *message;
  DG_Tweening_Sequence *pDVar5;
  UnityEngine_Transform *pUVar6;
  DG_Tweening_Tween *pDVar7;
  DG_Tweening_TweenCallback *self_01;
  System_Action *pSVar8;
  TimerSystem_Timer *pVVar9;
  void *a1;
  GameManager *pVVar10;
  Stage *pVVar11;
  long lVar12;
  undefined8 *puVar13;
  UnityEngine_Material *self_02;
  undefined8 *puVar14;
  DG_Tweening_Sequence **ppDVar15;
  float fVar16;
  float fStack_74;
  self_00 = (void *)object_new(___c__DisplayClass36_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    puVar14 = (undefined8 *)((long)self_00 + 0x18);
    *puVar14 = warningMaterial;
    *(float *)((long)self_00 + 0x20) = duration;
    *(int *)((long)self_00 + 0x24) = warningPulses;
    *(float *)((long)self_00 + 0x28) = initialDelay;
    WarningZone__Reset(self,a1);
    lVar3 = _MI_List_ITimeStoppable__Add__;
    pVVar10 = GM_TypeInfo->statics->Core;
    if (((pVVar10 != NULL) &&
        (pVVar11 = pVVar10->_stage, pVVar11 != NULL)) &&
       (pvVar4 = *(void **)(pVVar11 + 0x198), pvVar4 != NULL)) {
      lVar12 = *(long *)((long)pvVar4 + 0x10);
      *(int *)((long)pvVar4 + 0x1c) = *(int *)((long)pvVar4 + 0x1c) + 1;
      if (lVar12 != 0) {
        uVar1 = *(uint *)((long)pvVar4 + 0x18);
        if (uVar1 < *(uint *)(lVar12 + 0x18)) {
          *(uint *)((long)pvVar4 + 0x18) = uVar1 + 1;
          puVar13 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
          *puVar13 = self;
        }
        else {
          List_object___AddWithResize
                    (pvVar4,self,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
        }
        if (*(float *)((long)self_00 + 0x20) < 400.0) {
          fStack_74 = *(float *)((long)self_00 + 0x20);
          pvVar4 = (void *)func_0x0368822c(uRam00000000086532a0,&fStack_74);
          message = String__Format(_STR___0__is_below_the_minimum_Warning_Durati,pvVar4,NULL)
          ;
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__LogWarning(message,NULL);
        }
        if (showExclamation) {
          if (self->exclamationSprite == NULL) goto LAB_06ea2428;
          Renderer__set_enabled((UnityEngine_Renderer *)self->exclamationSprite,true,NULL);
          if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
          }
          pDVar5 = DOTween__Sequence(NULL);
          ppDVar15 = &self->_exclamationSequence;
          *ppDVar15 = pDVar5;
          if (0.0 < *(float *)((long)self_00 + 0x28)) {
            TweenSettingsExtensions__AppendInterval
                      (*ppDVar15,*(float *)((long)self_00 + 0x28) * 0.001,NULL);
          }
          if (self->exclamationSprite == NULL) goto LAB_06ea2428;
          pDVar5 = self->_exclamationSequence;
          pUVar6 = Component__get_transform
                             ((UnityEngine_Component *)self->exclamationSprite,NULL);
          pDVar7 = ShortcutExtensions__DOScale(pUVar6,exclamationScale,0.2,NULL);
          pDVar5 = TweenSettingsExtensions__Append(pDVar5,pDVar7,NULL);
          pDVar5 = TweenSettingsExtensions__AppendInterval
                             (pDVar5,(*(float *)((long)self_00 + 0x20) + -400.0) * 0.001,NULL
                             );
          if (self->exclamationSprite == NULL) goto LAB_06ea2428;
          pUVar6 = Component__get_transform
                             ((UnityEngine_Component *)self->exclamationSprite,NULL);
          pDVar7 = ShortcutExtensions__DOScale(pUVar6,0.0,0.2,NULL);
          pDVar5 = TweenSettingsExtensions__Append(pDVar5,pDVar7,NULL);
          TweenExtensions__SetGameId(pDVar5,NULL);
        }
        if (showGroundWarning) {
          self_02 = (UnityEngine_Material *)*puVar14;
          if (*(int *)&WarningZone_TypeInfo->field_0xe4 == 0) {
          }
          if ((self_02 == NULL) ||
             (Material__SetFloat(self_02,WarningZone_TypeInfo->statics->_WarningZoneAlphaID,0.0,
                                 NULL), warningMesh == NULL))
          goto LAB_06ea2428;
          Renderer__set_enabled((UnityEngine_Renderer *)warningMesh,true,NULL);
          pDVar7 = ShortcutExtensions__DOFloat
                             (*(UnityEngine_Material **)((long)self_00 + 0x18),
                              self->warningZoneBaseOpacity,
                              WarningZone_TypeInfo->statics->_WarningZoneAlphaID,
                              self->warningZoneFadeInDuration,NULL);
          pDVar7 = TweenExtensions__SetGameId(pDVar7,NULL);
          self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor
                    (self_01,self_00,(int)_MI___c__DisplayClass36_0__PlayWarning_b__0__,NULL)
          ;
          pDVar7 = TweenSettingsExtensions__OnComplete_object_
                             (pDVar7,self_01,_MI_OnComplete_Tween___);
          self->_groundWarningIntroTween = pDVar7;
        }
        fVar16 = *(float *)((long)self_00 + 0x28);
        if (fVar16 < 0.0) {
          fVar16 = 0.0;
          *(undefined4 *)((long)self_00 + 0x28) = 0;
        }
        pSVar2 = Action_TypeInfo;
        fVar16 = *(float *)((long)self_00 + 0x20) + fVar16;
        *(float *)((long)self_00 + 0x20) = fVar16;
        pSVar8 = (System_Action *)object_new(pSVar2);
        Action___ctor(pSVar8,self,(int)_MI_CompleteWarning__,NULL);
        pVVar9 = TimerHelper__RegisterMillis
                           (fVar16,pSVar8,NULL,false,false,NULL,0
                            ,NULL);
        self->_warningTimer = pVVar9;
        if (playAudio) {
          fVar16 = *(float *)((long)self_00 + 0x28);
          pSVar8 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar8,self_00,(int)_MI___c__DisplayClass36_0__PlayWarning_b__1__,
                        NULL);
          pVVar9 = TimerHelper__RegisterMillis
                             (fVar16,pSVar8,NULL,false,false,NULL
                              ,0,NULL);
          self->_audioTimer = pVVar9;
        }
        return;
      }
    }
  }
LAB_06ea2428:
  throw_null();
}
//@@ 06e9aaac Wilson.Objects.WarningZone$$Cleanup
void WarningZone__Cleanup(WarningZone *self,void *a1)
{
  WarningZone__Reset(self,a1);
  PoolableMonoBehaviour__Release((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
  return;
}
//@@ 06ea2848 Wilson.Objects.WarningZone$$OnTimeStopStart
void WarningZone__OnTimeStopStart(WarningZone *self,void *a1)
{
  if (self->IsTimeStoppable != false) {
    if (self->_groundWarningTween != NULL) {
      TweenExtensions__Pause_object_(self->_groundWarningTween,_MI_Pause_Tween___);
    }
    if (self->_groundWarningIntroTween != NULL) {
      TweenExtensions__Pause_object_(self->_groundWarningIntroTween,_MI_Pause_Tween___);
    }
    if (self->_exclamationSequence != NULL) {
      TweenExtensions__Pause_object_(self->_exclamationSequence,_MI_Pause_Sequence___);
    }
    if (self->_warningTimer != NULL) {
      Timer__Pause(self->_warningTimer,NULL);
    }
    if (self->_audioTimer != NULL) {
      Timer__Pause(self->_audioTimer,NULL);
      return;
    }
  }
  return;
}
//@@ 06ea2904 Wilson.Objects.WarningZone$$OnTimeStopResume
void WarningZone__OnTimeStopResume(WarningZone *self,void *a1)
{
  if (self->IsTimeStoppable != false) {
    if (self->_groundWarningTween != NULL) {
      TweenExtensions__Play_object_(self->_groundWarningTween,_MI_Play_Tween___);
    }
    if (self->_groundWarningIntroTween != NULL) {
      TweenExtensions__Play_object_(self->_groundWarningIntroTween,_MI_Play_Tween___);
    }
    if (self->_exclamationSequence != NULL) {
      TweenExtensions__Play_object_(self->_exclamationSequence,_MI_Play_Sequence___);
    }
    if (self->_warningTimer != NULL) {
      Timer__Resume(self->_warningTimer,NULL);
    }
    if (self->_audioTimer != NULL) {
      Timer__Resume(self->_audioTimer,NULL);
      return;
    }
  }
  return;
}
//@@ 06ea25bc Wilson.Objects.WarningZone$$Reset
void WarningZone__Reset(WarningZone *self,void *a1)
{
  void *self_00;
  DG_Tweening_Sequence *t;
  DG_Tweening_Tween *pDVar1;
  UnityEngine_GameObject *self_01;
  UnityEngine_Transform *self_02;
  GameManager *pVVar2;
  Stage *pVVar3;
  UnityEngine_Material *self_03;
  UnityEngine_SpriteRenderer *component;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != NULL) &&
      (pVVar3 = pVVar2->_stage, pVVar3 != NULL)) &&
     (self_00 = *(void **)(pVVar3 + 0x198), self_00 != NULL)) {
    List_object___Remove(self_00,self,_MI_List_ITimeStoppable__Remove__);
    if (self->_warningTimer != NULL) {
      Timer__Cancel(self->_warningTimer,NULL);
    }
    if (self->_audioTimer != NULL) {
      Timer__Cancel(self->_audioTimer,NULL);
    }
    t = self->_exclamationSequence;
    if ((t != NULL) && (t->active != false)) {
      TweenExtensions__Kill((DG_Tweening_Tween *)t,false,NULL);
    }
    pDVar1 = self->_groundWarningIntroTween;
    if ((pDVar1 != NULL) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,NULL);
    }
    pDVar1 = self->_groundWarningTween;
    if ((pDVar1 != NULL) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,NULL);
    }
    self_03 = self->rectGroundWarningMaterial;
    if (*(int *)&WarningZone_TypeInfo->field_0xe4 == 0) {
    }
    if (self_03 != NULL) {
      Material__SetFloat(self_03,WarningZone_TypeInfo->statics->_WarningZoneAlphaID,
                         self->warningZoneBaseOpacity,NULL);
      if ((UnityEngine_Renderer *)self->rectGroundWarningMesh != NULL) {
        Renderer__set_sortingOrder
                  ((UnityEngine_Renderer *)self->rectGroundWarningMesh,0x7c7,NULL);
        if ((UnityEngine_Renderer *)self->rectGroundWarningMesh != NULL) {
          Renderer__set_enabled
                    ((UnityEngine_Renderer *)self->rectGroundWarningMesh,false,NULL);
          if (self->circleGroundWarningMaterial != NULL) {
            Material__SetFloat(self->circleGroundWarningMaterial,
                               WarningZone_TypeInfo->statics->_WarningZoneAlphaID,
                               self->warningZoneBaseOpacity,NULL);
            if ((UnityEngine_Renderer *)self->circleGroundWarningMesh != NULL
               ) {
              Renderer__set_sortingOrder
                        ((UnityEngine_Renderer *)self->circleGroundWarningMesh,0x7c7,NULL);
              if ((UnityEngine_Renderer *)self->circleGroundWarningMesh !=
                  NULL) {
                Renderer__set_enabled
                          ((UnityEngine_Renderer *)self->circleGroundWarningMesh,false,NULL);
                if (self->directionalGroundWarningMaterial != NULL) {
                  Material__SetFloat(self->directionalGroundWarningMaterial,
                                     WarningZone_TypeInfo->statics->_WarningZoneAlphaID,
                                     self->warningZoneBaseOpacity,NULL);
                  if ((UnityEngine_Renderer *)self->directionalGroundWarningMesh !=
                      NULL) {
                    Renderer__set_sortingOrder
                              ((UnityEngine_Renderer *)self->directionalGroundWarningMesh,0x7c7,
                               NULL);
                    if ((UnityEngine_Renderer *)self->directionalGroundWarningMesh !=
                        NULL) {
                      Renderer__set_enabled
                                ((UnityEngine_Renderer *)self->directionalGroundWarningMesh,false,
                                 NULL);
                      component = self->exclamationSprite;
                      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                      }
                      RenderingExtensions__SetScale_object_
                                (component,0.0,_MI_SetScale_SpriteRenderer___);
                      RenderingExtensions__SetDepth(self->exclamationSprite,9000,NULL);
                      if (self->exclamationSprite != NULL) {
                        Renderer__set_enabled
                                  ((UnityEngine_Renderer *)self->exclamationSprite,false,NULL
                                  );
                        self_01 = Component__get_gameObject
                                            ((UnityEngine_Component *)self,NULL);
                        if ((self_01 != NULL) &&
                           (self_02 = GameObject__get_transform(self_01,NULL),
                           self_02 != NULL)) {
                          Transform__set_parent(self_02,NULL,NULL);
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
//@@ 06ea29c0 Wilson.Objects.WarningZone$$CompleteWarning
void WarningZone__CompleteWarning(WarningZone *self,void *a1)
{
  void *extraout_x1;
  System_Action *pSVar1;
  pSVar1 = self->OnWarningCompleted;
  if (pSVar1 != NULL) {
    (*(pSVar1->invoke_impl).m_value)((pSVar1->method_code).m_value,(pSVar1->method).m_value);
    a1 = extraout_x1;
  }
  WarningZone__Reset(self,a1);
  PoolableMonoBehaviour__Release((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
  return;
}
//@@ 06ea29f8 Wilson.Objects.WarningZone$$.ctor
void WarningZone___ctor(WarningZone *self,void *a1)
{
  self->IsTimeStoppable = true;
  PoolableMonoBehaviour___ctor((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
  return;
}
//@@ 06ea2a08 Wilson.Objects.WarningZone$$.cctor
void WarningZone___cctor(void *a0)
{
  System_String *pSVar1;
  int iVar2;
  iVar2 = Shader__PropertyToID(_STR___EnemyWarningZoneColor_,NULL);
  pSVar1 = _STR___WarningZoneAlpha_;
  WarningZone_TypeInfo->statics->_EnemyWarningZoneColorID = iVar2;
  iVar2 = Shader__PropertyToID(pSVar1,NULL);
  pSVar1 = _STR___DirectionalZoneLength_;
  WarningZone_TypeInfo->statics->_WarningZoneAlphaID = iVar2;
  iVar2 = Shader__PropertyToID(pSVar1,NULL);
  WarningZone_TypeInfo->statics->_DirectionalZoneLengthID = iVar2;
  return;
}
