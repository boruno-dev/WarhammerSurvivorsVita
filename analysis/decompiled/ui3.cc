//@@ 07401870 Wilson.UI.WSUnlocksListItemUI$$SetData
void WSUnlocksListItemUI__SetData
               (Wilson_UI_WSUnlocksListItemUI *self,int type,
               VampireSurvivors_Achievements_AchievementData *achievementData,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,
               bool hasCompleted,Wilson_UI_WSUnlocksPage *page,bool showTickbox,bool showHighlight,
               void *onSelectedCallback,void *a9)
{
  self->_isAdventureAchievement = true;
  self->_adventureType = type;
  self->_onSelectedCallback = onSelectedCallback;
  WSUnlocksListItemUI__Init
            (self,achievementData,achievementManager,hasCompleted,page,showTickbox,showHighlight,0,
             onSelectedCallback);
  return;
}
//@@ 07401ebc Wilson.UI.WSUnlocksListItemUI$$SetData
void WSUnlocksListItemUI__SetData
               (Wilson_UI_WSUnlocksListItemUI *self,int type,
               VampireSurvivors_Achievements_AchievementData *achievementData,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,
               bool hasCompleted,Wilson_UI_WSUnlocksPage *page,bool showTickbox,bool showHighlight,
               int index,void *onSelectedCallback,void *a10)
{
  undefined4 in_stack_00000004;
  self->_isAdventureAchievement = false;
  self->_type = type;
  self->_onSelectedCallback = onSelectedCallback;
  WSUnlocksListItemUI__Init
            (self,achievementData,achievementManager,hasCompleted,page,showTickbox,showHighlight,
             index,(void *)CONCAT44(in_stack_00000004,index));
  return;
}
//@@ 074018f0 Wilson.UI.WSUnlocksListItemUI$$Init
void WSUnlocksListItemUI__Init
               (Wilson_UI_WSUnlocksListItemUI *self,
               VampireSurvivors_Achievements_AchievementData *achievementData,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,
               bool hasCompleted,Wilson_UI_WSUnlocksPage *page,bool showTickbox,bool showHighlight,
               int index,void *a8)
{
  int iVar1;
  System_Enum value;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  uint uVar5;
  UnityEngine_CanvasGroup *pUVar6;
  UnityEngine_UIElements_Image *pUVar7;
  System_String *pSVar8;
  UnityEngine_GameObject *pUVar9;
  void *pvVar10;
  int extraout_w1;
  UnityEngine_Material *pUVar11;
  void *a1;
  VampireSurvivors_Achievements_AchievementData_c *pVVar12;
  undefined8 *puVar13;
  code *pcVar14;
  TMPro_TextMeshProUGUI *pTVar15;
  Wilson_UI_SiloReactiveImage *self_00;
  Wilson_UI_ButtonShineController *pWVar16;
  I2_Loc_Localize *pIVar17;
  Array_UnityEngine_UIElements_Image *pAVar18;
  uint uVar19;
  System_Enum SStack_98;
  undefined8 uStack_90;
  int iStack_88;
  undefined4 uStack_84;
  pUVar6 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_CanvasGroup___);
  self->_canvasGroup = pUVar6;
  pUVar7 = Component__GetComponent_object_((UnityEngine_Component *)self,_MI_GetComponent_Image___);
  self->_frameImage = pUVar7;
  pIVar17 = self->title;
  if (self->_isAdventureAchievement == false) {
    if (achievementData == NULL) goto LAB_07401eb4;
    iVar1 = self->_type;
    pcVar14 = achievementData->klass->vt_GetLocalizedUnlockName;
    pvVar10 = achievementData->klass->mi_GetLocalizedUnlockName;
  }
  else {
    if (achievementData == NULL) goto LAB_07401eb4;
    iVar1 = self->_adventureType;
    pcVar14 = achievementData->klass->vt_GetLocalizedUnlockName;
    pvVar10 = achievementData->klass->mi_GetLocalizedUnlockName;
  }
  pSVar8 = (System_String *)(*pcVar14)(achievementData,iVar1,pvVar10);
  if (pIVar17 == NULL) goto LAB_07401eb4;
  Localize__set_Term(pIVar17,pSVar8,NULL);
  if (achievementData->smartValues != NULL) {
    if (self->description == NULL) goto LAB_07401eb4;
    pUVar9 = Component__get_gameObject((UnityEngine_Component *)self->description,NULL);
    pvVar10 = Extensions__GetOrAddComponent_object_
                        (pUVar9,_MI_GetOrAddComponent_LocalizedParameters___);
    if (pvVar10 == NULL) goto LAB_07401eb4;
    *(void **)((long)pvVar10 + 0x20) = achievementData->smartValues;
  }
  pIVar17 = self->description;
  pVVar12 = achievementData->klass;
  if (self->_isAdventureAchievement == false) {
    pcVar14 = pVVar12->vt_GetLocalizedDescription;
    pvVar10 = pVVar12->mi_GetLocalizedDescription;
    iVar1 = self->_type;
  }
  else {
    pcVar14 = pVVar12->vt_GetLocalizedDescription;
    pvVar10 = pVVar12->mi_GetLocalizedDescription;
    iVar1 = self->_adventureType;
  }
  pSVar8 = (System_String *)(*pcVar14)(achievementData,iVar1,pvVar10);
  if (pIVar17 == NULL) goto LAB_07401eb4;
  Localize__set_Term(pIVar17,pSVar8,NULL);
  if (self->Tick == NULL) goto LAB_07401eb4;
  Behaviour__set_enabled((UnityEngine_Behaviour *)self->Tick,hasCompleted,NULL);
  if (self->CompletedDecal == NULL) goto LAB_07401eb4;
  Behaviour__set_enabled((UnityEngine_Behaviour *)self->CompletedDecal,hasCompleted,NULL);
  pAVar18 = self->ImagesToGreyscaleWhenLocked;
  if (pAVar18 == NULL) goto LAB_07401eb4;
  uVar5 = pAVar18->length;
  if (0 < (int)uVar5) {
    uVar19 = 0;
    do {
      if (uVar5 <= uVar19) {
        throw_range();
      }
      if (hasCompleted) {
        pUVar11 = NULL;
      }
      else {
        pUVar11 = self->GreyscaleMaterial;
      }
      pUVar7 = pAVar18->items[(int)uVar19];
      if (pUVar7 == NULL) goto LAB_07401eb4;
      (*pUVar7->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomWidth)
                (pUVar7,pUVar11,
                 pUVar7->klass->mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomWidth);
      uVar5 = pAVar18->length;
      uVar19 = uVar19 + 1;
    } while ((int)uVar19 < (int)uVar5);
  }
  achievementData->achieved = hasCompleted;
  iStack_88 = achievementData->Type;
  SStack_98.klass = _AchievementType_TypeInfo;
  uStack_90 = 0xffffffffffffffff;
  pSVar8 = Enum__ToString(&SStack_98,NULL);
  Object__set_name((UnityEngine_Object *)self,pSVar8,NULL);
  self->_page = page;
  self->_data = achievementData;
  if (achievementManager == NULL)
  goto LAB_07401eb4;
  uVar5 = AchievementManager__GetSpriteForAchievement
                    (achievementManager,achievementData,NULL);
  if (self->Icon == NULL) goto LAB_07401eb4;
  Image__set_sprite((UnityEngine_UI_Image *)self->Icon,(UnityEngine_Sprite *)(ulong)uVar5,
                    NULL);
  if (extraout_w1 < 3) {
    if (extraout_w1 != 0) {
      if (extraout_w1 == 1) {
        if ((self->InsetFrame == NULL) ||
           (pUVar9 = Component__get_gameObject
                               ((UnityEngine_Component *)self->InsetFrame,NULL),
           pUVar9 == NULL)) goto LAB_07401eb4;
        GameObject__SetActive(pUVar9,true,NULL);
        self_00 = self->InsetFrame;
        if (self_00 == NULL) goto LAB_07401eb4;
        puVar13 = (undefined8 *)&STR__weapon_;
      }
      else {
        if (extraout_w1 != 2) goto LAB_07401d14;
        if ((self->InsetFrame == NULL) ||
           (pUVar9 = Component__get_gameObject
                               ((UnityEngine_Component *)self->InsetFrame,NULL),
           pUVar9 == NULL)) goto LAB_07401eb4;
        GameObject__SetActive(pUVar9,true,NULL);
        self_00 = self->InsetFrame;
        if (self_00 == NULL) goto LAB_07401eb4;
        puVar13 = (undefined8 *)&STR__passive_;
      }
      goto LAB_07401cfc;
    }
LAB_07401c74:
    if ((self->InsetFrame == NULL) ||
       (pUVar9 = Component__get_gameObject((UnityEngine_Component *)self->InsetFrame,NULL),
       pUVar9 == NULL)) goto LAB_07401eb4;
    GameObject__SetActive(pUVar9,false,NULL);
  }
  else {
    if (extraout_w1 - 5U < 7) goto LAB_07401c74;
    if (extraout_w1 == 3) {
      if ((self->InsetFrame == NULL) ||
         (pUVar9 = Component__get_gameObject((UnityEngine_Component *)self->InsetFrame,NULL),
         pUVar9 == NULL)) goto LAB_07401eb4;
      GameObject__SetActive(pUVar9,true,NULL);
      self_00 = self->InsetFrame;
      if (self_00 == NULL) goto LAB_07401eb4;
      puVar13 = (undefined8 *)&STR__relic_;
LAB_07401cfc:
      self_00->currentState = (void *)*puVar13;
      SiloReactiveImage__Refresh(self_00,a1);
    }
    else if (extraout_w1 == 4) {
      if ((self->InsetFrame == NULL) ||
         (pUVar9 = Component__get_gameObject((UnityEngine_Component *)self->InsetFrame,NULL),
         pUVar9 == NULL)) goto LAB_07401eb4;
      GameObject__SetActive(pUVar9,true,NULL);
      self_00 = self->InsetFrame;
      if (self_00 == NULL) goto LAB_07401eb4;
      puVar13 = (undefined8 *)&STR__pickup_;
      goto LAB_07401cfc;
    }
  }
LAB_07401d14:
  bVar4 = String__IsNullOrEmpty(achievementData->paintPotToUnlock,NULL);
  if (!bVar4) {
    AchievementManager__GetPaintPotDataForAchievement
              (achievementManager,achievementData,NULL);
    iVar1 = iStack_88;
    value.klass = SStack_98.klass;
    if (self->IconUnderlay == NULL) goto LAB_07401eb4;
    uVar2 = (undefined4)uStack_90;
    uVar3 = uStack_90._4_4_;
    pUVar9 = Component__get_gameObject((UnityEngine_Component *)self->IconUnderlay,NULL);
    if (pUVar9 == NULL) goto LAB_07401eb4;
    GameObject__SetActive(pUVar9,true,NULL);
    if (self->IconUnderlay == NULL) goto LAB_07401eb4;
    Image__set_sprite((UnityEngine_UI_Image *)self->IconUnderlay,(UnityEngine_Sprite *)value.klass,
                      NULL);
    pUVar7 = self->IconUnderlay;
    if (pUVar7 == NULL) goto LAB_07401eb4;
    (*pUVar7->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
              (uVar2,uVar3,iVar1,uStack_84,pUVar7,
               pUVar7->klass->mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf);
  }
  if ((self->CoinAwardIcon == NULL) ||
     (pUVar9 = Component__get_gameObject((UnityEngine_Component *)self->CoinAwardIcon,NULL),
     pUVar9 == NULL)) goto LAB_07401eb4;
  GameObject__SetActive(pUVar9,0 < achievementData->goldPrize,NULL);
  pWVar16 = self->ShineController;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar4 = Object__op_Inequality((UnityEngine_Object *)pWVar16,NULL,NULL)
  ;
  if (bVar4) {
    pWVar16 = self->ShineController;
    if (showHighlight) {
      if (pWVar16 == NULL) goto LAB_07401eb4;
      ButtonShineController__EnableButtonShine(pWVar16,(float)index * 0.05,NULL);
    }
    else {
      if (pWVar16 == NULL) goto LAB_07401eb4;
      ButtonShineController__StopAnimation(pWVar16,NULL);
    }
  }
  pTVar15 = self->unlocks;
  pSVar8 = AchievementManager__GetUnlockText(achievementManager,achievementData,false,NULL);
  if (pTVar15 != NULL) {
    (*pTVar15->klass->vt_set_text)(pTVar15,pSVar8,pTVar15->klass->mi_set_text);
    if (self->TickBoxGroup != NULL) {
      GameObject__SetActive(self->TickBoxGroup,showTickbox,NULL);
      if (self->_canvasGroup != NULL) {
        CanvasGroup__set_alpha(self->_canvasGroup,0.7,NULL);
        return;
      }
    }
  }
LAB_07401eb4:
  throw_null();
}
//@@ 07401f44 Wilson.UI.WSUnlocksListItemUI$$OnDisable
void WSUnlocksListItemUI__OnDisable(Wilson_UI_WSUnlocksListItemUI *self,void *a1)
{
  void *a1_00;
  Selectable__OnDisable((UnityEngine_UI_Selectable *)self,NULL);
  WSUnlocksListItemUI__Cleanup(self,a1_00);
  return;
}
//@@ 07401f60 Wilson.UI.WSUnlocksListItemUI$$Cleanup
void WSUnlocksListItemUI__Cleanup(Wilson_UI_WSUnlocksListItemUI *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  pDVar1 = self->_introScaleTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  pDVar1 = self->_introAngleTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
    return;
  }
  return;
}
//@@ 07401fac Wilson.UI.WSUnlocksListItemUI$$OnSelect
void WSUnlocksListItemUI__OnSelect
               (Wilson_UI_WSUnlocksListItemUI *self,
               UnityEngine_EventSystems_BaseEventData *eventData,void *a2)
{
  bool bVar1;
  void *in_x3;
  void *pvVar2;
  Wilson_UI_WSUnlocksPage *pWVar3;
  Selectable__OnSelect((UnityEngine_UI_Selectable *)self,eventData,NULL);
  pWVar3 = self->_page;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pWVar3,NULL,NULL);
  if (bVar1) {
    pWVar3 = self->_page;
    if (self->_isAdventureAchievement == false) {
      if (pWVar3 == NULL) goto LAB_0740208c;
      WSUnlocksPage__SelectAchievement(pWVar3,self->_type,self->_data,in_x3);
    }
    else {
      if (pWVar3 == NULL) goto LAB_0740208c;
      WSUnlocksPage__SelectAdventureAchievement(pWVar3,self->_adventureType,self->_data,in_x3);
    }
  }
  pvVar2 = self->_onSelectedCallback;
  if (pvVar2 != NULL) {
    (**(code **)((long)pvVar2 + 0x18))
              (*(undefined8 *)((long)pvVar2 + 0x40),self->_data,*(undefined8 *)((long)pvVar2 + 0x28)
              );
  }
  if (self->_canvasGroup != NULL) {
    CanvasGroup__set_alpha(self->_canvasGroup,1.0,NULL);
    return;
  }
LAB_0740208c:
  throw_null();
}
//@@ 07402218 Wilson.UI.WSUnlocksListItemUI$$OnDeselect
void WSUnlocksListItemUI__OnDeselect
               (Wilson_UI_WSUnlocksListItemUI *self,
               UnityEngine_EventSystems_BaseEventData *eventData,void *a2)
{
  Selectable__OnDeselect((UnityEngine_UI_Selectable *)self,eventData,NULL);
  if (self->_canvasGroup != NULL) {
    CanvasGroup__set_alpha(self->_canvasGroup,0.7,NULL);
    return;
  }
  throw_null();
}
//@@ 07402248 Wilson.UI.WSUnlocksListItemUI$$OnPointerEnter
void WSUnlocksListItemUI__OnPointerEnter
               (Wilson_UI_WSUnlocksListItemUI *self,
               UnityEngine_EventSystems_PointerEventData *eventData,void *a2)
{
  bool bVar1;
  UnityEngine_EventSystems_EventSystem *pUVar2;
  UnityEngine_GameObject *y;
  UnityEngine_GameObject *x;
  Selectable__OnPointerEnter((UnityEngine_UI_Selectable *)self,eventData,NULL);
  if (*(int *)&EventSystem_TypeInfo->field_0xe4 == 0) {
  }
  pUVar2 = EventSystem__get_current(NULL);
  if (pUVar2 != NULL) {
    x = pUVar2->m_CurrentSelected;
    y = Component__get_gameObject((UnityEngine_Component *)self,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)y,NULL);
    if (!bVar1) {
      return;
    }
    if (self->_canvasGroup != NULL) {
      CanvasGroup__set_alpha(self->_canvasGroup,0.9,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07402338 Wilson.UI.WSUnlocksListItemUI$$OnPointerExit
void WSUnlocksListItemUI__OnPointerExit
               (Wilson_UI_WSUnlocksListItemUI *self,
               UnityEngine_EventSystems_PointerEventData *eventData,void *a2)
{
  bool bVar1;
  UnityEngine_EventSystems_EventSystem *pUVar2;
  UnityEngine_GameObject *y;
  UnityEngine_GameObject *x;
  Selectable__OnPointerExit((UnityEngine_UI_Selectable *)self,eventData,NULL);
  if (*(int *)&EventSystem_TypeInfo->field_0xe4 == 0) {
  }
  pUVar2 = EventSystem__get_current(NULL);
  if (pUVar2 != NULL) {
    x = pUVar2->m_CurrentSelected;
    y = Component__get_gameObject((UnityEngine_Component *)self,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)y,NULL);
    if (!bVar1) {
      return;
    }
    if (self->_canvasGroup != NULL) {
      CanvasGroup__set_alpha(self->_canvasGroup,0.7,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07402428 Wilson.UI.WSUnlocksListItemUI$$PlayIntroAnim
void WSUnlocksListItemUI__PlayIntroAnim
               (Wilson_UI_WSUnlocksListItemUI *self,System_Action *callback,void *a2)
{
  void *self_00;
  UnityEngine_GameObject *self_01;
  UnityEngine_Transform *pUVar1;
  DG_Tweening_Tween *pDVar2;
  void *pvVar3;
  DG_Tweening_TweenCallback *self_02;
  float angle;
  self_00 = (void *)object_new(___c__DisplayClass40_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    *(undefined8 *)((long)self_00 + 0x18) = callback;
    if (self->_frameImage != NULL) {
      MaskableGraphic__set_maskable
                ((UnityEngine_UI_MaskableGraphic *)self->_frameImage,false,NULL);
      self_01 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
      if (self_01 != NULL) {
        GameObject__SetActive(self_01,true,NULL);
        angle = Random__Range(-self->_randomAngle,self->_randomAngle,NULL);
        pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetAngle_object_(pUVar1,angle,true,_MI_SetAngle_Transform___);
        pDVar2 = self->_introAngleTween;
        if ((pDVar2 != NULL) && (pDVar2->active != false)) {
          TweenExtensions__Kill(pDVar2,false,NULL);
        }
        pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
        pDVar2 = ShortcutExtensions__DORotate
                           (pUVar1,(UnityEngine_Vector3)ZEXT812(0),self->_introAnimDuration,0,
                            NULL);
        self->_introAngleTween = pDVar2;
        pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (cRam000000000862ed10 == '\0') {
          cRam000000000862ed10 = '\x01';
        }
        if (pUVar1 != NULL) {
          Transform__set_localScale
                    (pUVar1,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
          pDVar2 = self->_introScaleTween;
          if ((pDVar2 != NULL) && (pDVar2->active != false)) {
            TweenExtensions__Kill(pDVar2,false,NULL);
          }
          pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
          pvVar3 = ShortcutExtensions__DOScale(pUVar1,1.0,self->_introAnimDuration,NULL);
          pvVar3 = TweenSettingsExtensions__SetEase_object_
                             (pvVar3,self->_introScaleCurve,
                              _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
          self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor
                    (self_02,self_00,(int)_MI___c__DisplayClass40_0__PlayIntroAnim_b__0__,
                     NULL);
          pDVar2 = TweenSettingsExtensions__OnComplete_object_
                             (pvVar3,self_02,
                              _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
          self->_introScaleTween = pDVar2;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 074026ec Wilson.UI.WSUnlocksListItemUI$$OnIntroAnimComplete
void WSUnlocksListItemUI__OnIntroAnimComplete
               (Wilson_UI_WSUnlocksListItemUI *self,System_Action *callback,void *a2)
{
  uint uVar1;
  bool bVar2;
  Array_UnityEngine_ParticleSystem *pAVar3;
  long lVar4;
  if (self->_pfxTransform != NULL) {
    pAVar3 = Component__GetComponentsInChildren_object_
                       ((UnityEngine_Component *)self->_pfxTransform,
                        _MI_GetComponentsInChildren_ParticleSystem___);
    self->_PFX = pAVar3;
    bVar2 = EnumerableExtensions__IsEmpty_object_(self->_PFX,_MI_IsEmpty_ParticleSystem___);
    if (!bVar2) {
      pAVar3 = self->_PFX;
      if (pAVar3 == NULL) goto LAB_074027f4;
      uVar1 = pAVar3->length;
      if (0 < (int)uVar1) {
        lVar4 = 0;
        do {
          if (uVar1 <= (uint)lVar4) {
            throw_range();
          }
          if (pAVar3->items[lVar4] == NULL) goto LAB_074027f4;
          ParticleSystem__Play(pAVar3->items[lVar4],NULL);
          uVar1 = pAVar3->length;
          lVar4 = lVar4 + 1;
        } while ((int)lVar4 < (int)uVar1);
      }
    }
    if (self->_frameImage != NULL) {
      MaskableGraphic__set_maskable
                ((UnityEngine_UI_MaskableGraphic *)self->_frameImage,true,NULL);
      if (callback != NULL) {
        (*(callback->invoke_impl).m_value)
                  ((callback->method_code).m_value,(callback->method).m_value);
        return;
      }
      return;
    }
  }
LAB_074027f4:
  throw_null();
}
//@@ 07402a08 Wilson.UI.WSUnlocksPage$$Awake
void WSUnlocksPage__Awake(Wilson_UI_WSUnlocksPage *self,void *a1)
{
  BaseUIPage__Awake((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  BaseUIPage__SetScrollAcceleration((VampireSurvivors_UI_BaseUIPage *)self,100.0,5.0,NULL);
  return;
}
//@@ 07402090 Wilson.UI.WSUnlocksPage$$SelectAdventureAchievement
void WSUnlocksPage__SelectAdventureAchievement
               (Wilson_UI_WSUnlocksPage *self,int type,
               VampireSurvivors_Achievements_AchievementData *data,void *a3)
{
  I2_Loc_Localize *self_00;
  System_String *value;
  void *a2;
  if ((self->_DescriptionText != NULL) &&
     (self_00 = UIGroup_object___GetActiveItemByPlatformParent
                          (self->_DescriptionText,
                           _MI_UIGroup_Localize__GetActiveItemByPlatformParent__),
     data != NULL)) {
    value = (System_String *)
            (*data->klass->vt_GetLocalizedDescription)
                      (data,type,data->klass->mi_GetLocalizedDescription);
    if (self_00 != NULL) {
      a2 = NULL;
      Localize__set_Term(self_00,value,NULL);
      WSUnlocksPage__UpdateInfoDisplay(self,data,a2);
      return;
    }
  }
  throw_null();
}
//@@ 0740212c Wilson.UI.WSUnlocksPage$$SelectAchievement
void WSUnlocksPage__SelectAchievement
               (Wilson_UI_WSUnlocksPage *self,int type,
               VampireSurvivors_Achievements_AchievementData *data,void *a3)
{
  UnityEngine_Component *self_00;
  UnityEngine_GameObject *gameObject;
  void *pvVar1;
  I2_Loc_Localize *self_01;
  System_String *value;
  if (data == NULL) goto LAB_07402214;
  if (data->smartValues != NULL) {
    if ((self->_DescriptionText == NULL) ||
       (self_00 = UIGroup_object___GetActiveItemByPlatformParent
                            (self->_DescriptionText,
                             _MI_UIGroup_Localize__GetActiveItemByPlatformParent__),
       self_00 == NULL)) goto LAB_07402214;
    gameObject = Component__get_gameObject(self_00,NULL);
    pvVar1 = Extensions__GetOrAddComponent_object_
                       (gameObject,_MI_GetOrAddComponent_LocalizedParameters___);
    if (pvVar1 == NULL) goto LAB_07402214;
    *(void **)((long)pvVar1 + 0x20) = data->smartValues;
  }
  if (self->_DescriptionText != NULL) {
    self_01 = UIGroup_object___GetActiveItemByPlatformParent
                        (self->_DescriptionText,
                         _MI_UIGroup_Localize__GetActiveItemByPlatformParent__);
    value = (System_String *)
            (*data->klass->vt_GetLocalizedDescription)
                      (data,type,data->klass->mi_GetLocalizedDescription);
    if (self_01 != NULL) {
      pvVar1 = NULL;
      Localize__set_Term(self_01,value,NULL);
      WSUnlocksPage__UpdateInfoDisplay(self,data,pvVar1);
      return;
    }
  }
LAB_07402214:
  throw_null();
}
//@@ 074030e0 Wilson.UI.WSUnlocksPage$$SetUnlockedTotalText
void WSUnlocksPage__SetUnlockedTotalText
               (Wilson_UI_WSUnlocksPage *self,System_String *value,void *a2)
{
  void *self_00;
  System_Action_T_ *action;
  void *source;
  self_00 = (void *)object_new(___c__DisplayClass43_0_TypeInfo);
  __c__DisplayClass43_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = value;
    source = self->_UnlockedTotalText;
    action = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
    Action_object____ctor
              (action,self_00,(int)_MI___c__DisplayClass43_0__SetUnlockedTotalText_b__0__,
               NULL);
    LinqExtensions__ForEach_object_(source,action,_MI_ForEach_TextMeshProUGUI___);
    return;
  }
  throw_null();
}
//@@ 074031c8 Wilson.UI.WSUnlocksPage$$OnSecondaryConfirm
void WSUnlocksPage__OnSecondaryConfirm(Wilson_UI_WSUnlocksPage *self,void *a1)
{
  return;
}
//@@ 074031cc Wilson.UI.WSUnlocksPage$$ToggleCompletedVisibility
void WSUnlocksPage__ToggleCompletedVisibility(Wilson_UI_WSUnlocksPage *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  PlayerOptionsData *pVVar2;
  void *a1_00;
  Cysharp_Threading_Tasks_UniTask task;
  if (self->_playerOptions != NULL) {
    pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL);
    if (((self->_playerOptions != NULL) &&
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 != NULL)) &&
       (pVVar1 != NULL)) {
      pVVar1->HideCompletedAchievements = (bool)(pVVar2->HideCompletedAchievements ^ 1);
      task = WSUnlocksPage__Populate(self,a1_00);
      UniTaskExtensions__Forget(task,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 074032dc Wilson.UI.WSUnlocksPage$$OnShowStart
void WSUnlocksPage__OnShowStart(Wilson_UI_WSUnlocksPage *self,UnityEngine_GameObject *g,void *a2)
{
  bool bVar1;
  void *a1;
  void *a1_00;
  VampireSurvivors_UI_AspectMask *pVVar2;
  Zenject_SignalBus *self_00;
  Cysharp_Threading_Tasks_UniTask task;
  undefined8 uStack_38;
  uStack_38 = 0;
  if (cRam0000000008647805 == '\0') {
    cRam0000000008647805 = '\x01';
  }
  pVVar2 = AspectMask_TypeInfo->statics->Instance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pVVar2,NULL);
  if (bVar1) {
    if (cRam0000000008647805 == '\0') {
      cRam0000000008647805 = '\x01';
    }
    pVVar2 = AspectMask_TypeInfo->statics->Instance;
    if (pVVar2 == NULL) goto LAB_07403438;
    AspectMask__Disable(pVVar2,true,NULL);
  }
  self_00 = self->SignalBus;
  uStack_38 = _STR__lang_ws_menu_unlocks_;
  if (self_00 != NULL) {
    SignalBus__Fire_UISignals_UpdatePageHeaderSignal_
              (self_00,(int)uStack_38,_MI_Fire_UISignals_UpdatePageHeaderSignal___);
    BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
    task = WSUnlocksPage__Populate(self,a1);
    UniTaskExtensions__Forget(task,NULL);
    WSUnlocksPage__PopulateRecentUnlocks(self,a1_00);
    return;
  }
LAB_07403438:
  throw_null();
}
//@@ 0740355c Wilson.UI.WSUnlocksPage$$OnHideStart
void WSUnlocksPage__OnHideStart(Wilson_UI_WSUnlocksPage *self,UnityEngine_GameObject *g,void *a2)
{
  bool bVar1;
  Wilson_UI_WSUnlocksModule *pWVar2;
  PlayerOptionsData *pVVar3;
  List_int *pLVar4;
  VampireSurvivors_UI_AspectMask *pVVar5;
  BaseUIPage__ResetBackButtonNavigation((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  if (self->_cancellationTokenSource != NULL) {
    CancellationTokenSource__Cancel(self->_cancellationTokenSource,NULL);
    if (self->_cancellationTokenSource == NULL)
    goto LAB_074036f8;
    CancellationTokenSource__Dispose(self->_cancellationTokenSource,NULL);
    self->_cancellationTokenSource = NULL;
  }
  pWVar2 = self->_UnlocksModule;
  if (pWVar2 == NULL) goto LAB_074036f8;
  (**(code **)(*(long *)pWVar2 + 0x198))(pWVar2,*(undefined8 *)(*(long *)pWVar2 + 0x1a0));
  if (cRam0000000008647805 == '\0') {
    cRam0000000008647805 = '\x01';
  }
  pVVar5 = AspectMask_TypeInfo->statics->Instance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pVVar5,NULL);
  if (bVar1) {
    if ((self->_playerOptions == NULL) ||
       (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar3 == NULL)) goto LAB_074036f8;
    if (pVVar3->BorderType != 2) {
      if ((self->_playerOptions == NULL) ||
         (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar3 == NULL)) goto LAB_074036f8;
      if (pVVar3->BorderType != 0) goto LAB_074036b4;
    }
    if (cRam0000000008647805 == '\0') {
      cRam0000000008647805 = '\x01';
    }
    pVVar5 = AspectMask_TypeInfo->statics->Instance;
    if (pVVar5 == NULL) goto LAB_074036f8;
    AspectMask__Enable(pVVar5,NULL);
  }
LAB_074036b4:
  if (self->_hasShownRecentUnlocks != false) {
    if (((self->_playerOptions == NULL) ||
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 == NULL)) ||
       (pLVar4 = pVVar3->UnseenRecentCompletedAchievements, pLVar4 == NULL)) {
LAB_074036f8:
      throw_null();
    }
    pLVar4->_size = 0;
    pLVar4->_version = pLVar4->_version + 1;
  }
  self->_hasShownRecentUnlocks = false;
  return;
}
//@@ 07403230 Wilson.UI.WSUnlocksPage$$Populate
Cysharp_Threading_Tasks_UniTask WSUnlocksPage__Populate(Wilson_UI_WSUnlocksPage *self,void *a1)
{
  long lVar1;
  long lVar2;
  Cysharp_Threading_Tasks_UniTask CVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  Wilson_UI_WSUnlocksPage *pWStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  pWStack_38 = NULL;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  pWStack_38 = self;
  lVar1 = _MI_Start_WSUnlocksPage__Populate_d__48___;
  uStack_50 = CONCAT44(uStack_50._4_4_,0xffffffff);
  lVar2 = *(long *)(_MI_Start_WSUnlocksPage__Populate_d__48___ + 0x38);
  if (lVar2 == 0) {
    func_0x036c1900(_MI_Start_WSUnlocksPage__Populate_d__48___);
    lVar2 = *(long *)(lVar1 + 0x38);
  }
  _Populate_d__48__MoveNext((int)&uStack_50,*(void **)(lVar2 + 0x10));
  CVar3 = (Cysharp_Threading_Tasks_UniTask)func_0x03ef2060((ulong)&uStack_50 | 8,0);
  return CVar3;
}
//@@ 0740343c Wilson.UI.WSUnlocksPage$$PopulateRecentUnlocks
void WSUnlocksPage__PopulateRecentUnlocks(Wilson_UI_WSUnlocksPage *self,void *a1)
{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  Wilson_UI_WSRecentUnlocksModule *pWVar3;
  void *extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar4;
  Wilson_UI_WSRecentUnlocksModule_c *pWVar5;
  undefined1 auVar6 [16];
  if ((bRam000000000864e6c6 & 1) == 0) {
    init_metadata(&
                  MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__WSUnlocksListItemUI__GetSpawnedListItems__
                 );
    bRam000000000864e6c6 = 1;
    a1 = extraout_x1;
  }
  pWVar3 = self->_RecentUnlocksModule;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = a1;
  auVar6 = auVar2 << 0x40;
  if (pWVar3 != NULL) {
    auVar6 = (**(code **)&pWVar3->klass[1].field_0x60)
                       (pWVar3,*(undefined8 *)&pWVar3->klass[1].field_0x68);
    uVar4 = auVar6._8_8_;
    if ((self->_RecentUnlocksModule != NULL) &&
       (pWVar5 = self->_RecentUnlocksModule[3].klass,
       pWVar5 != NULL)) {
      if (*(int *)&pWVar5->field_0x18 < 1) {
        return;
      }
      if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
        uVar4 = extraout_x1_00;
      }
      if (cRam0000000008647804 == '\0') {
        cRam0000000008647804 = '\x01';
        uVar4 = extraout_x1_01;
      }
      if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
        uVar4 = extraout_x1_02;
      }
      pWVar3 = self->_RecentUnlocksModule;
      auVar6._8_8_ = uVar4;
      auVar6._0_8_ = pWVar3;
      auVar1._8_8_ = uVar4;
      auVar1._0_8_ = pWVar3;
      if (AdventureManager_TypeInfo->statics->IsInAdventureMode == false) {
        if (pWVar3 != NULL) {
          WSRecentUnlocksModule__PopulateStandard
                    (pWVar3,self,self->_playerOptions,self->_dataManager,self->_achievementManager,
                     NULL);
          return;
        }
      }
      else {
        auVar6 = auVar1;
        if (pWVar3 != NULL) {
          WSRecentUnlocksModule__PopulateAdventure
                    (pWVar3,self,self->_playerOptions,self->_adventureManager,
                     self->_achievementManager,NULL);
          return;
        }
      }
    }
  }
  throw_null(auVar6._0_8_,auVar6._8_8_);
}
//@@ 07402a34 Wilson.UI.WSUnlocksPage$$UpdateInfoDisplay
void WSUnlocksPage__UpdateInfoDisplay
               (Wilson_UI_WSUnlocksPage *self,VampireSurvivors_Achievements_AchievementData *bad,
               void *a2)
{
  bool bVar1;
  uint uVar2;
  PlayerOptionsData *pVVar3;
  PlayerOptionsData *value;
  UnityEngine_Component *pUVar4;
  UnityEngine_GameObject *pUVar5;
  AchievementProgress *self_00;
  I2_Loc_Localize *self_01;
  UnityEngine_UI_Image *self_02;
  undefined8 *puVar6;
  void *pvVar7;
  System_Action_T_ *pSVar8;
  UnityEngine_Object *x;
  void *pvVar9;
  UnityEngine_Color UVar10;
  UnityEngine_Sprite *pUStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  pvVar7 = self->_UnlockDetailsTextGroup;
  puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar8 = (System_Action_T_ *)puVar6[1];
  if (pSVar8 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar9 = (void *)*puVar6;
    pSVar8 = (System_Action_T_ *)object_new(_Action_Transform__TypeInfo);
    Action_object____ctor(pSVar8,pvVar9,(int)_MI___c__UpdateInfoDisplay_b__50_0__,NULL);
    puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar6 = pSVar8;
  }
  LinqExtensions__ForEach_object_(pvVar7,pSVar8,_MI_ForEach_Transform___);
  pvVar7 = self->_UnlockDetailsNoAchievementSelectedText;
  puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar8 = (System_Action_T_ *)puVar6[2];
  if (pSVar8 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar9 = (void *)*puVar6;
    pSVar8 = (System_Action_T_ *)object_new(_Action_Transform__TypeInfo);
    Action_object____ctor(pSVar8,pvVar9,(int)_MI___c__UpdateInfoDisplay_b__50_1__,NULL);
    puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
    *puVar6 = pSVar8;
  }
  LinqExtensions__ForEach_object_(pvVar7,pSVar8,_MI_ForEach_Transform___);
  value = NULL;
  if (self->_UnlockRewardDescription != NULL) {
    pVVar3 = UIGroup_object___GetActiveItem
                       (self->_UnlockRewardDescription,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__)
    ;
    value = pVVar3;
    if ((self->_achievementManager != NULL) &&
       (value = (PlayerOptionsData *)
                AchievementManager__GetUnlockText(self->_achievementManager,bad,false,NULL),
       pVVar3 != NULL)) {
      (*((System_String_c *)pVVar3->klass)[1].mi_System_IConvertible_ToUInt64)
                (pVVar3,value,((System_String_c *)pVVar3->klass)[1].vt_System_IConvertible_ToSingle)
      ;
      value = NULL;
      if ((self->_playerOptions != NULL) &&
         (((pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL), value = pVVar3,
           pVVar3 != NULL &&
           (bad != NULL)) &&
          (value = NULL,
          pVVar3->Achievements != NULL)))) {
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar3->Achievements,bad->Type,
                           _MI_List_AchievementType__Contains__);
        value = (PlayerOptionsData *)(ulong)bVar1;
        if (((self->_CompletedBanner != NULL) &&
            (pUVar4 = UIGroup_object___GetActiveItemByPlatformParent
                                (self->_CompletedBanner,
                                 _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
            value = NULL,
            pUVar4 != NULL)) &&
           (pUVar5 = Component__get_gameObject(pUVar4,NULL),
           value = NULL,
           pUVar5 != NULL)) {
          GameObject__SetActive(pUVar5,bVar1,NULL);
          value = NULL;
          if (((self->_ProgressSlider != NULL) &&
              (pUVar4 = UIGroup_object___GetActiveItemByPlatformParent
                                  (self->_ProgressSlider,
                                   _MI_UIGroup_Slider__GetActiveItemByPlatformParent__),
              value = NULL,
              pUVar4 != NULL)) &&
             (pUVar5 = Component__get_gameObject(pUVar4,NULL),
             value = NULL,
             pUVar5 != NULL)) {
            GameObject__SetActive(pUVar5,false,NULL);
            if ((!bVar1) &&
               (bVar1 = AchievementData__GetShouldShowProgressBar(bad,NULL), bVar1)) {
              value = NULL;
              if (self->_achievementManager ==
                  NULL) goto LAB_074030dc;
              self_00 = AchievementManager__TryGetAchievementProgress
                                  (self->_achievementManager,bad,NULL);
              if (self_00 != NULL) {
                AchievementProgress__GetFixedProgressRangeInt(self_00,NULL);
              }
            }
            value = NULL;
            if (self->_UnlockName != NULL) {
              self_01 = UIGroup_object___GetActiveItem
                                  (self->_UnlockName,_MI_UIGroup_Localize__GetActiveItem__);
              value = (PlayerOptionsData *)
                      (*bad->klass->vt_GetLocalizedUnlockName)
                                (bad,bad->Type,bad->klass->mi_GetLocalizedUnlockName);
              if (self_01 != NULL) {
                Localize__set_Term(self_01,(System_String *)value,NULL);
                value = NULL;
                if (self->_Icon != NULL) {
                  pVVar3 = UIGroup_object___GetActiveItem
                                     (self->_Icon,_MI_UIGroup_Image__GetActiveItem__);
                  value = pVVar3;
                  if (self->_achievementManager !=
                      NULL) {
                    uVar2 = AchievementManager__GetSpriteForAchievement
                                      (self->_achievementManager,bad,NULL);
                    value = (PlayerOptionsData *)(ulong)uVar2;
                    if (pVVar3 != NULL) {
                      Image__set_sprite((UnityEngine_UI_Image *)pVVar3,
                                        (UnityEngine_Sprite *)(ulong)uVar2,NULL);
                      bVar1 = String__IsNullOrEmpty(bad->paintPotToUnlock,NULL);
                      value = (PlayerOptionsData *)(ulong)bVar1;
                      if (self->_IconUnderlay != NULL) {
                        self_02 = UIGroup_object___GetActiveItemByPlatformParent
                                            (self->_IconUnderlay,
                                             _MI_UIGroup_Image__GetActiveItemByPlatformParent__);
                        if (bVar1) {
                          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                          }
                          bVar1 = Object__op_Implicit((UnityEngine_Object *)self_02,NULL);
                          if (bVar1) {
                            value = NULL;
                            if (self->_achievementManager ==
                                NULL)
                            goto LAB_074030dc;
                            uVar2 = AchievementManager__GetPaintPotDataForAchievement
                                              (self->_achievementManager,bad,NULL);
                            value = (PlayerOptionsData *)(ulong)uVar2;
                            if ((self_02 == NULL) ||
                               (pUVar5 = Component__get_gameObject
                                                   ((UnityEngine_Component *)self_02,NULL),
                               value = NULL,
                               pUVar5 == NULL)) goto LAB_074030dc;
                            GameObject__SetActive(pUVar5,true,NULL);
                            Image__set_sprite(self_02,pUStack_80,NULL);
                            (*self_02->klass->vt_set_color)
                                      (uStack_78,uStack_74,uStack_70,uStack_6c,self_02,
                                       self_02->klass->mi_set_color);
                          }
                        }
                        value = NULL;
                        if (self->_IconUnderlay != NULL) {
                          bVar1 = UIGroup_object___HasItems
                                            (self->_IconUnderlay,_MI_UIGroup_Image__HasItems__);
                          if (bVar1) {
                            value = NULL;
                            if (self->_IconUnderlay == NULL)
                            goto LAB_074030dc;
                            pVVar3 = UIGroup_object___GetActiveItemByPlatformParent
                                               (self->_IconUnderlay,
                                                _MI_UIGroup_Image__GetActiveItemByPlatformParent__);
                            value = pVVar3;
                            if ((self->_achievementManager ==
                                 NULL) ||
                               (value = (PlayerOptionsData *)
                                        AchievementManager__GetUnderlayForSprite
                                                  (self->_achievementManager,bad,NULL),
                               pVVar3 == NULL))
                            goto LAB_074030dc;
                            Image__set_sprite((UnityEngine_UI_Image *)pVVar3,
                                              (UnityEngine_Sprite *)value,NULL);
                            x = *(UnityEngine_Object **)&pVVar3->TotalCoins;
                            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                            }
                            bVar1 = Object__op_Inequality(x,NULL,NULL);
                            if (bVar1) {
                              value = NULL;
                              if (self->_achievementManager ==
                                  NULL)
                              goto LAB_074030dc;
                              UVar10 = AchievementManager__GetUnderlayColor
                                                 (self->_achievementManager,bad,NULL);
                              (**(code **)&pVVar3->klass[2].field_0x38)
                                        (UVar10.r,UVar10.g,UVar10.b,UVar10.a,pVVar3,
                                         *(undefined8 *)&pVVar3->klass[2].field_0x40);
                              pUVar5 = Component__get_gameObject
                                                 ((UnityEngine_Component *)pVVar3,NULL);
                              value = NULL;
                              if (pUVar5 == NULL) goto LAB_074030dc;
                              bVar1 = true;
                            }
                            else {
                              pUVar5 = Component__get_gameObject
                                                 ((UnityEngine_Component *)pVVar3,NULL);
                              value = NULL;
                              if (pUVar5 == NULL) goto LAB_074030dc;
                              bVar1 = false;
                            }
                            GameObject__SetActive(pUVar5,bVar1,NULL);
                          }
                          value = NULL;
                          if (((self->_CoinAwardIcon != NULL) &&
                              (pUVar4 = UIGroup_object___GetActiveItemByPlatformParent
                                                  (self->_CoinAwardIcon,
                                                  _MI_UIGroup_Image__GetActiveItemByPlatformParent__
                                                  ),
                              value = NULL,
                              pUVar4 != NULL)) &&
                             (pUVar5 = Component__get_gameObject(pUVar4,NULL),
                             value = NULL,
                             pUVar5 != NULL)) {
                            GameObject__SetActive(pUVar5,0 < bad->goldPrize,NULL);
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
LAB_074030dc:
  throw_null(value);
}
//@@ 074036fc Wilson.UI.WSUnlocksPage$$ClearSelectedAchievement
void WSUnlocksPage__ClearSelectedAchievement
               (Wilson_UI_WSUnlocksPage *self,bool loadingAchievements,void *a2)
{
  bool bVar1;
  void *self_00;
  Wilson_UI_UIGroup_T_ *self_01;
  UnityEngine_UI_Image *self_02;
  UnityEngine_Sprite *value;
  undefined8 *puVar2;
  void *pvVar3;
  System_Action_T_ *pSVar4;
  void *object;
  self_00 = (void *)object_new(___c__DisplayClass51_0_TypeInfo);
  __c__DisplayClass51_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    self_01 = self->_Icon;
    *(bool *)((long)self_00 + 0x10) = loadingAchievements;
    if (self_01 != NULL) {
      self_02 = UIGroup_object___GetActiveItem(self_01,_MI_UIGroup_Image__GetActiveItem__);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Implicit((UnityEngine_Object *)self_02,NULL);
      if (bVar1) {
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        value = SpriteManager__GetSprite
                          (_STR__Element_QuestionMark_,_STR__WS_Shared_UI_,true,NULL);
        if (self_02 == NULL) goto LAB_07403958;
        Image__set_sprite(self_02,value,NULL);
      }
      pvVar3 = self->_UnlockDetailsTextGroup;
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar4 = (System_Action_T_ *)puVar2[3];
      if (pSVar4 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        object = (void *)*puVar2;
        pSVar4 = (System_Action_T_ *)object_new(_Action_Transform__TypeInfo);
        Action_object____ctor
                  (pSVar4,object,(int)_MI___c__ClearSelectedAchievement_b__51_0__,NULL);
        puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
        *puVar2 = pSVar4;
      }
      LinqExtensions__ForEach_object_(pvVar3,pSVar4,_MI_ForEach_Transform___);
      pvVar3 = self->_UnlockDetailsNoAchievementSelectedText;
      pSVar4 = (System_Action_T_ *)object_new(_Action_Transform__TypeInfo);
      Action_object____ctor
                (pSVar4,self_00,(int)_MI___c__DisplayClass51_0__ClearSelectedAchievement_b__1__,
                 NULL);
      LinqExtensions__ForEach_object_(pvVar3,pSVar4,_MI_ForEach_Transform___);
      return;
    }
  }
LAB_07403958:
  throw_null();
}
//@@ 0740395c Wilson.UI.WSUnlocksPage$$GetValidUnlockedAchievementCount
int WSUnlocksPage__GetValidUnlockedAchievementCount(Wilson_UI_WSUnlocksPage *self,void *a1)
{
  bool bVar1;
  List_int *self_00;
  System_Collections_Generic_HashSet_T_ *self_01;
  undefined8 uVar2;
  PlayerOptionsData *pVVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam000000000864e6c9 & 1) == 0) {
    auVar5 = init_metadata(&MI_List_AchievementType__GetEnumerator__);
    bRam000000000864e6c9 = 1;
  }
  uVar2 = auVar5._0_8_;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = self->_playerOptions->_currentSiloSaveData,
      pVVar3 != NULL)) &&
     (self_00 = pVVar3->Achievements, uVar2 = 0, self_00 != NULL)) {
    List_Int32Enum___GetEnumerator
              ((System_Collections_Generic_List_T_ *)self_00,
               _MI_List_AchievementType__GetEnumerator__);
    iVar4 = 0;
    while( true ) {
      bVar1 = Enumerator_Int32Enum___MoveNext
                        ((int)&uStack_58,_MI_Enumerator_AchievementType__MoveNext__);
      if (!bVar1) {
        Enumerator_Int32Enum___Dispose((int)&uStack_58,_MI_Enumerator_AchievementType__Dispose__);
        return iVar4;
      }
      if (self->_dataManager == NULL) break;
      self_01 = self->_dataManager->AllLoadedAchievements;
      if (self_01 == NULL) {
        throw_null();
      }
      bVar1 = HashSet_Int32Enum___Contains
                        (self_01,(int)uStack_48,_MI_HashSet_AchievementType__Contains__);
      iVar4 = iVar4 + (uint)bVar1;
    }
    throw_null();
  }
  throw_null(uVar2,auVar5._8_8_);
}
//@@ 07403b3c Wilson.UI.WSUnlocksPage$$<Populate>b__48_0
void WSUnlocksPage___Populate_b__48_0
               (Wilson_UI_WSUnlocksPage *self,TMPro_TextMeshProUGUI *x,void *a2)
{
  undefined8 *puVar1;
  bool bVar2;
  PlayerOptionsData *pVVar3;
  System_String *pSVar4;
  if ((self->_playerOptions != NULL) &&
     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar3 != NULL)) {
    bVar2 = pVVar3->HideCompletedAchievements;
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
    }
    puVar1 = (undefined8 *)&STR__lang_ws_unlocks_toggle_completed_hide_;
    if (bVar2 != false) {
      puVar1 = (undefined8 *)&STR__lang_ws_unlocks_toggle_completed_show_;
    }
    pSVar4 = LocalizationManager__GetTranslation
                       ((System_String *)*puVar1,true,0,true,false,NULL,
                        NULL,true,NULL);
    if (x != NULL) {
      (*x->klass->vt_set_text)(x,pSVar4,x->klass->mi_set_text);
      return;
    }
  }
  throw_null();
}
//@@ 07403c30 Wilson.UI.WSUnlocksPage$$<Populate>b__48_1
void WSUnlocksPage___Populate_b__48_1
               (Wilson_UI_WSUnlocksPage *self,TMPro_TextMeshProUGUI *x,void *a2)
{
  undefined8 *puVar1;
  bool bVar2;
  PlayerOptionsData *pVVar3;
  System_String *pSVar4;
  if ((self->_playerOptions != NULL) &&
     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar3 != NULL)) {
    bVar2 = pVVar3->HideCompletedAchievements;
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
    }
    puVar1 = (undefined8 *)&STR__lang_ws_unlocks_toggle_completed_hide_;
    if (bVar2 != false) {
      puVar1 = (undefined8 *)&STR__lang_ws_unlocks_toggle_completed_show_;
    }
    pSVar4 = LocalizationManager__GetTranslation
                       ((System_String *)*puVar1,true,0,true,false,NULL,
                        NULL,true,NULL);
    if (x != NULL) {
      (*x->klass->vt_set_text)(x,pSVar4,x->klass->mi_set_text);
      return;
    }
  }
  throw_null();
}
//@@ 077c1220 Wilson.UI.WSSiloSelectionPage$$OnShowStart
void WSSiloSelectionPage__OnShowStart
               (Wilson_UI_WSSiloSelectionPage *self,UnityEngine_GameObject *g,void *a2)
{
  int item;
  uint uVar1;
  System_RuntimeTypeHandle handle;
  bool bVar2;
  System_Type *enumType;
  System_Array *self_00;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  int *piVar6;
  System_Action_T_ *pSVar7;
  TimerSystem_Timer *pVVar8;
  void *a1;
  void *extraout_x1;
  void *extraout_x1_00;
  List_int *pLVar9;
  long lVar10;
  Array_int *pAVar11;
  Wilson_UI_WSSiloSelectionPage_static *pWVar12;
  ulong uVar13;
  System_Action *self_01;
  void *pvVar14;
  void *pvVar15;
  float fVar16;
  float fVar17;
  BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  lVar10 = lRam0000000008653308;
  pLVar9 = self->AllSiles;
  if (pLVar9 != NULL) {
    pLVar9->_size = 0;
    pLVar9->_version = pLVar9->_version + 1;
    handle.value.m_value = (System_IntPtr)(System_IntPtr)_SiloType_var;
    enumType = Type__GetTypeFromHandle(handle,NULL);
    self_00 = Enum__GetValues(enumType,NULL);
    if (self_00 != NULL) {
      plVar3 = Array__GetEnumerator(self_00,NULL);
joined_r0x077c13d8:
      do {
        if (plVar3 == NULL) {
          throw_null();
        }
        lVar10 = *plVar3;
        uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar13 != 0) {
          piVar6 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == _IEnumerator_TypeInfo) {
              puVar4 = (undefined8 *)(lVar10 + (long)*piVar6 * 0x10 + 0x138);
              goto LAB_077c1444;
            }
            uVar13 = uVar13 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar13 != 0);
        }
        puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,0);
LAB_077c1444:
        uVar13 = (*(code *)*puVar4)(plVar3,puVar4[1]);
        if ((uVar13 & 1) == 0) {
          plVar3 = (long *)func_0x03688228(plVar3,_IDisposable_TypeInfo);
          if (plVar3 == NULL) goto LAB_077c15c4;
          lVar10 = *plVar3;
          uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar13 == 0) goto LAB_077c159c;
          piVar6 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          goto LAB_077c1584;
        }
        if (plVar3 == NULL) {
          throw_null();
        }
        lVar10 = *plVar3;
        uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar13 != 0) {
          piVar6 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == _IEnumerator_TypeInfo) {
              puVar4 = (undefined8 *)(lVar10 + (long)(*piVar6 + 1) * 0x10 + 0x138);
              goto LAB_077c14ac;
            }
            uVar13 = uVar13 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar13 != 0);
        }
        puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,1);
LAB_077c14ac:
        plVar5 = (long *)(*(code *)*puVar4)(plVar3,puVar4[1]);
        if (plVar5 == NULL) {
          throw_null();
        }
        if (*(long *)(*plVar5 + 0x40) != *(long *)(_SiloType_TypeInfo + 0x40)) {
          throw_cast();
        }
        piVar6 = (int *)func_0x03688230();
        lVar10 = _MI_List_SiloType__Add__;
        item = *piVar6;
      } while (item == 0);
      pLVar9 = self->AllSiles;
      if (pLVar9 != NULL) {
        pAVar11 = pLVar9->_items;
        pLVar9->_version = pLVar9->_version + 1;
        if (pAVar11 != NULL) {
          uVar1 = pLVar9->_size;
          if (uVar1 < (uint)pAVar11->length) {
            pLVar9->_size = uVar1 + 1;
            pAVar11->items[(int)uVar1] = item;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)pLVar9,item,
                       *(void **)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
          }
          goto joined_r0x077c13d8;
        }
      }
      throw_null();
    }
  }
  goto LAB_077c1954;
  while( true ) {
    uVar13 = uVar13 - 1;
    piVar6 = piVar6 + 4;
    if (uVar13 == 0) break;
LAB_077c1584:
    if (*(long *)(piVar6 + -2) == _IDisposable_TypeInfo) {
      puVar4 = (undefined8 *)(lVar10 + (long)*piVar6 * 0x10 + 0x138);
      goto LAB_077c15b8;
    }
  }
LAB_077c159c:
  puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDisposable_TypeInfo,0);
LAB_077c15b8:
  (*(code *)*puVar4)(plVar3,puVar4[1]);
LAB_077c15c4:
  bVar2 = SiloManager__get_HasSiloChoice(NULL);
  if (bVar2) {
    WSSiloSelectionPage__SkipWithExistingSilo(self,a1);
    return;
  }
  if (self->wsSiloSelectModule != NULL) {
    WSSiloSelectModule__Populate(self->wsSiloSelectModule,self,self->_dataManager,NULL);
    pvVar14 = self->startButton;
    pSVar7 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
    Action_object____ctor(pSVar7,self,(int)_MI__OnShowStart_b__39_0__,NULL);
    LinqExtensions__ForEach_object_(pvVar14,pSVar7,_MI_ForEach_Button___);
    if (self->_SiloManager != NULL) {
      pvVar14 = self->resetSaveDataButton;
      self->_SiloManager->IsExitingSilo = false;
      if (pvVar14 != NULL) {
        puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pSVar7 = (System_Action_T_ *)puVar4[1];
        if (pSVar7 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar15 = (void *)*puVar4;
          pSVar7 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
          Action_object____ctor(pSVar7,pvVar15,(int)_MI___c__OnShowStart_b__39_1__,NULL);
          puVar4 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
          *puVar4 = pSVar7;
        }
        LinqExtensions__ForEach_object_(pvVar14,pSVar7,_MI_ForEach_Button___);
      }
      pvVar14 = self->quitButton;
      puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar7 = (System_Action_T_ *)puVar4[2];
      if (pSVar7 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar15 = (void *)*puVar4;
        pSVar7 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
        Action_object____ctor(pSVar7,pvVar15,(int)_MI___c__OnShowStart_b__39_2__,NULL);
        puVar4 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
        *puVar4 = pSVar7;
      }
      LinqExtensions__ForEach_object_(pvVar14,pSVar7,_MI_ForEach_Button___);
      pvVar14 = self->resetSaveDataButton;
      pSVar7 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
      Action_object____ctor(pSVar7,self,(int)_MI__OnShowStart_b__39_3__,NULL);
      LinqExtensions__ForEach_object_(pvVar14,pSVar7,_MI_ForEach_Button___);
      pvVar14 = extraout_x1;
      if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
        pvVar14 = extraout_x1_00;
      }
      if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType == 2) {
        WSSiloSelectionPage__SetupMobilePortraitCarousel(self,pvVar14);
      }
      fVar17 = WSBackgroundPage_TypeInfo->statics->SplashSoundEndTime;
      fVar16 = Time__get_time(NULL);
      fVar17 = fVar17 - fVar16;
      pWVar12 = WSSiloSelectionPage_TypeInfo->statics;
      pVVar8 = pWVar12->_musicTimer;
      if (0.0 < fVar17) {
        if (pVVar8 != NULL) {
          Timer__Cancel(pVVar8,NULL);
        }
        puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        self_01 = (System_Action *)puVar4[3];
        if (self_01 == NULL) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar14 = (void *)*puVar4;
          self_01 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_01,pvVar14,(int)_MI___c__OnShowStart_b__39_4__,NULL);
          puVar4 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
          *puVar4 = self_01;
        }
        pVVar8 = TimerHelper__RegisterSecsAutomation
                           (fVar17,self_01,NULL,false,false,NULL,
                            0,NULL);
        WSSiloSelectionPage_TypeInfo->statics->_musicTimer = pVVar8;
        return;
      }
      if (pVVar8 != NULL) {
        Timer__Cancel(pVVar8,NULL);
        pWVar12 = WSSiloSelectionPage_TypeInfo->statics;
      }
      pWVar12->_musicTimer = NULL;
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__PlayMusic(0x1451,NULL,NULL);
      return;
    }
  }
LAB_077c1954:
  throw_null();
}
//@@ 077c1ffc Wilson.UI.WSSiloSelectionPage$$OnOrientationChanged
void WSSiloSelectionPage__OnOrientationChanged
               (Wilson_UI_WSSiloSelectionPage *self,int newOrientation,void *a2)
{
  Wilson_UI_WSSiloSelectModule_c *self_00;
  Wilson_UI_UISelectableGroup_T_ *self_01;
  void *a2_00;
  if ((bRam0000000008650220 & 1) == 0) {
    init_metadata(&
                  MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__WSSiloSelectionListItem__GetSpawnedListItems__
                 );
    bRam0000000008650220 = 1;
  }
  a2_00 = NULL;
  BaseUIPage__OnOrientationChanged
            ((VampireSurvivors_UI_BaseUIPage *)self,newOrientation,NULL);
  WSSiloSelectionPage__SetSelectedSilo(self,self->SelectedSiloType,a2_00);
  if (newOrientation != 0) {
    return;
  }
  if (((self->wsSiloSelectModule != NULL) &&
      (self_00 = self->wsSiloSelectModule[3].klass, self_00 != NULL
      )) && (self_01 = List_object___get_Item
                                 (self_00,self->SelectedSiloIndex,
                                  _MI_List_UISelectableGroup_WSSiloSelectionListItem___get_Item__),
            self_01 != NULL)) {
    UISelectableGroup_object___Select
              (self_01,_MI_UISelectableGroup_WSSiloSelectionListItem__Select__);
    return;
  }
  throw_null();
}
//@@ 077c20b4 Wilson.UI.WSSiloSelectionPage$$SetSelectedSilo
void WSSiloSelectionPage__SetSelectedSilo(Wilson_UI_WSSiloSelectionPage *self,int siloType,void *a2)
{
  int iVar1;
  SoundManager_c *pVVar2;
  System_Enum SVar3;
  bool bVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  System_Predicate_T_ *self_00;
  Wilson_UI_WSSiloSelectModule_c *self_01;
  long *plVar8;
  undefined8 *puVar9;
  VampireSurvivors_WSSiloSelectionListItem *self_02;
  UnityEngine_UIElements_Image *pUVar10;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar11;
  UnityEngine_Sprite *pUVar12;
  UnityEngine_UI_AspectRatioFitter *self_03;
  UnityEngine_UI_Image *self_04;
  UnityEngine_Component *self_05;
  I2_Loc_Localize *self_06;
  System_Enum_c *pSVar13;
  System_String *pSVar14;
  System_Func_T__TResult_ *self_07;
  void *extraout_x1;
  void *extraout_x1_00;
  long lVar15;
  PlayerOptionsData *pVVar16;
  ulong uVar17;
  int *piVar18;
  List_int *self_08;
  float fVar19;
  undefined1 auVar20 [16];
  System_Enum SStack_c8;
  System_Enum_c **ppSStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  longlong lStack_b0;
  System_Enum_c *pSStack_a8;
  System_Enum_c *pSStack_a0;
  long *plStack_98;
  System_Enum_c *pSStack_90;
  System_Enum_c **ppSStack_88;
  Wilson_UI_UIGroup_T_ *pWStack_80;
  int iStack_74;
  long lStack_68;
  if ((bRam0000000008650221 & 1) == 0) {
    init_metadata(&
                  MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__WSSiloSelectionListItem__GetSpawnedListItems__
                 );
    bRam0000000008650221 = 1;
  }
  lStack_68 = 0;
  iStack_74 = 0;
  pSStack_90 = NULL;
  ppSStack_88 = (System_Enum_c **)0x0;
  pWStack_80 = NULL;
  pSStack_a0 = NULL;
  plStack_98 = NULL;
  lStack_b0 = 0;
  pSStack_a8 = NULL;
  pvVar6 = (void *)object_new(___c__DisplayClass41_0_TypeInfo);
  __c__DisplayClass41_0___ctor(pvVar6,NULL);
  if (pvVar6 != NULL) {
    *(int *)((long)pvVar6 + 0x10) = siloType;
    if (self->SelectedSiloType != siloType) {
      iVar5 = 0x13ef;
      if (self->SelectedSiloType != 1) {
        iVar5 = 0x1773;
      }
      pvVar7 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar7,NULL);
      SStack_c8.klass = NULL;
      Nullable_float____ctor((Nullable_float)&SStack_c8,1.0,_MI_Nullable_float___ctor__);
      pVVar2 = SoundManager_TypeInfo;
      if (pvVar7 == NULL) goto LAB_077c322c;
      *(System_Enum_c **)((long)pvVar7 + 0x14) = SStack_c8.klass;
      if (*(int *)&pVVar2->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (iVar5,pvVar7,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
      ;
      siloType = *(int *)((long)pvVar6 + 0x10);
    }
    self_08 = self->AllSiles;
    self->SelectedSiloType = siloType;
    self_00 = (System_Predicate_T_ *)object_new(_Predicate_SiloType__TypeInfo);
    Predicate_Int32Enum____ctor
              (self_00,pvVar6,(int)_MI___c__DisplayClass41_0__SetSelectedSilo_b__0__,NULL);
    if (self_08 != NULL) {
      iVar5 = List_Int32Enum___FindIndex
                        ((System_Collections_Generic_List_T_ *)self_08,self_00,
                         _MI_List_SiloType__FindIndex__);
      self->SelectedSiloIndex = iVar5;
      if ((self->wsSiloSelectModule != NULL) &&
         (self_01 = self->wsSiloSelectModule[3].klass,
         self_01 != NULL)) {
        List_object___GetEnumerator
                  (self_01,_MI_List_UISelectableGroup_WSSiloSelectionListItem___GetEnumerator__);
        pWStack_80 = (Wilson_UI_UIGroup_T_ *)CONCAT44(uStack_b4,uStack_b8);
        ppSStack_88 = ppSStack_c0;
        pSStack_90 = SStack_c8.klass;
        SStack_c8.klass = NULL;
        ppSStack_c0 = &pSStack_90;
LAB_077c2478:
        bVar4 = Enumerator_object___MoveNext
                          ((int)&pSStack_90,
                           _MI_Enumerator_UISelectableGroup_WSSiloSelectionListItem___MoveNext__);
        SVar3.klass = SStack_c8.klass;
        if (bVar4) {
          if (pWStack_80 == NULL) {
            throw_null();
          }
          plVar8 = UIGroup_object___GetEnumerator
                             (pWStack_80,_MI_UIGroup_WSSiloSelectionListItem__GetEnumerator__);
          do {
            plStack_98 = plVar8;
            if (plVar8 == NULL) {
              throw_null();
            }
            lVar15 = *plVar8;
            uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
            if (uVar17 != 0) {
              piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
              do {
                if (*(long *)(piVar18 + -2) == _IEnumerator_TypeInfo) {
                  puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                  goto LAB_077c24f4;
                }
                uVar17 = uVar17 - 1;
                piVar18 = piVar18 + 4;
              } while (uVar17 != 0);
            }
            puVar9 = (undefined8 *)func_0x036c1bd8(plVar8,_IEnumerator_TypeInfo,0);
LAB_077c24f4:
            uVar17 = (*(code *)*puVar9)(plVar8,puVar9[1]);
            plVar8 = plStack_98;
            if ((uVar17 & 1) == 0) goto LAB_077c2580;
            if (plStack_98 == NULL) {
              throw_null();
            }
            lVar15 = *plStack_98;
            uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
            if (uVar17 != 0) {
              piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
              do {
                if (*(long *)(piVar18 + -2) == _IEnumerator_WSSiloSelectionListItem__TypeInfo) {
                  puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                  goto LAB_077c2558;
                }
                uVar17 = uVar17 - 1;
                piVar18 = piVar18 + 4;
              } while (uVar17 != 0);
            }
            puVar9 = (undefined8 *)
                     func_0x036c1bd8(plStack_98,_IEnumerator_WSSiloSelectionListItem__TypeInfo,0);
LAB_077c2558:
            self_02 = (VampireSurvivors_WSSiloSelectionListItem *)
                      (*(code *)*puVar9)(plVar8,puVar9[1]);
            if (self_02 == NULL) {
              throw_null();
            }
            WSSiloSelectionListItem__UpdateSelectedState(self_02,NULL);
            plVar8 = plStack_98;
          } while( true );
        }
        Enumerator_object___Dispose
                  ((int)ppSStack_c0,
                   _MI_Enumerator_UISelectableGroup_WSSiloSelectionListItem___Dispose__);
        if (SVar3.klass != NULL) {
          throw_div0(SVar3.klass);
        }
        if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
        }
        if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType == 2) {
          pUVar10 = self->siloBackgroundImage;
          if (pUVar10 == NULL) goto LAB_077c322c;
          (*pUVar10->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
                    (0x3f800000,0x3f800000,0x3f800000,0x3f800000,pUVar10,
                     pUVar10->klass->mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf);
          pUVar10 = self->siloBackgroundImage;
          if (*(int *)&UIHelper_TypeInfo->field_0xe4 == 0) {
          }
          bVar4 = UIHelper__get_IsPortraitAndMobile(NULL);
          if (bVar4) {
            pSVar11 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                      self->siloBackgroundSpritesPortrait;
          }
          else {
            pSVar11 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                      self->siloBackgroundSpritesLandscape;
          }
          if ((pSVar11 == NULL) ||
             (pUVar12 = Dictionary_Int32Enum__object___get_Item
                                  (pSVar11,self->SelectedSiloType,
                                   _MI_Dictionary_SiloType__Sprite__get_Item__),
             pUVar10 == NULL)) goto LAB_077c322c;
          Image__set_sprite((UnityEngine_UI_Image *)pUVar10,pUVar12,NULL);
        }
        if (self->siloBackgroundImage == NULL) goto LAB_077c322c;
        self_03 = Component__GetComponent_object_
                            ((UnityEngine_Component *)self->siloBackgroundImage,
                             _MI_GetComponent_AspectRatioFitter___);
        if (*(int *)&UIHelper_TypeInfo->field_0xe4 == 0) {
        }
        bVar4 = UIHelper__get_IsPortraitAndMobile(NULL);
        if (self_03 == NULL) goto LAB_077c322c;
        lVar15 = 0x13c;
        if (!bVar4) {
          lVar15 = 0x138;
        }
        AspectRatioFitter__set_aspectRatio
                  (self_03,*(float *)((long)&self->klass + lVar15),NULL);
        if (self->siloDetailsBackgroundImage == NULL) goto LAB_077c322c;
        pSStack_a0 = UIGroup_object___GetEnumerator
                               (self->siloDetailsBackgroundImage,_MI_UIGroup_Image__GetEnumerator__)
        ;
        ppSStack_c0 = &pSStack_a0;
        SStack_c8.klass = NULL;
        do {
          pSVar13 = pSStack_a0;
          if (pSStack_a0 == NULL) {
            throw_null();
          }
          lVar15 = *(long *)pSStack_a0;
          uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar17 != 0) {
            piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == _IEnumerator_TypeInfo) {
                puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                goto LAB_077c2808;
              }
              uVar17 = uVar17 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar17 != 0);
          }
          puVar9 = (undefined8 *)func_0x036c1bd8(pSStack_a0,_IEnumerator_TypeInfo,0);
LAB_077c2808:
          uVar17 = (*(code *)*puVar9)(pSVar13,puVar9[1]);
          pSVar13 = pSStack_a0;
          if ((uVar17 & 1) == 0) {
            if (pSStack_a0 != NULL) {
              lVar15 = *(long *)pSStack_a0;
              uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar17 == 0) {
LAB_077c28f4:
                puVar9 = (undefined8 *)func_0x036c1bd8(pSStack_a0,_IDisposable_TypeInfo,0);
              }
              else {
                piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                while (*(long *)(piVar18 + -2) != _IDisposable_TypeInfo) {
                  uVar17 = uVar17 - 1;
                  piVar18 = piVar18 + 4;
                  if (uVar17 == 0) goto LAB_077c28f4;
                }
                puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
              }
              (*(code *)*puVar9)(pSVar13,puVar9[1]);
            }
            if (self->siloTitleText == NULL) break;
            pSStack_a8 = UIGroup_object___GetEnumerator
                                   (self->siloTitleText,_MI_UIGroup_TextMeshProUGUI__GetEnumerator__
                                   );
            ppSStack_c0 = &pSStack_a8;
            SStack_c8.klass = NULL;
            do {
              pSVar13 = pSStack_a8;
              if (pSStack_a8 == NULL) {
                throw_null();
              }
              lVar15 = *(long *)pSStack_a8;
              uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar17 != 0) {
                piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar18 + -2) == _IEnumerator_TypeInfo) {
                    puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                    goto LAB_077c29c8;
                  }
                  uVar17 = uVar17 - 1;
                  piVar18 = piVar18 + 4;
                } while (uVar17 != 0);
              }
              puVar9 = (undefined8 *)func_0x036c1bd8(pSStack_a8,_IEnumerator_TypeInfo,0);
LAB_077c29c8:
              uVar17 = (*(code *)*puVar9)(pSVar13,puVar9[1]);
              pSVar13 = pSStack_a8;
              if ((uVar17 & 1) == 0) {
                if (pSStack_a8 != NULL) {
                  lVar15 = *(long *)pSStack_a8;
                  uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar17 == 0) {
LAB_077c2ab0:
                    puVar9 = (undefined8 *)func_0x036c1bd8(pSStack_a8,_IDisposable_TypeInfo,0);
                  }
                  else {
                    piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    while (*(long *)(piVar18 + -2) != _IDisposable_TypeInfo) {
                      uVar17 = uVar17 - 1;
                      piVar18 = piVar18 + 4;
                      if (uVar17 == 0) goto LAB_077c2ab0;
                    }
                    puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                  }
                  (*(code *)*puVar9)(pSVar13,puVar9[1]);
                }
                if (self->descriptionText == NULL) goto LAB_077c322c;
                pSVar13 = UIGroup_object___GetEnumerator
                                    (self->descriptionText,
                                     _MI_UIGroup_TextMeshProUGUI__GetEnumerator__);
                do {
                  pSStack_a8 = pSVar13;
                  if (pSVar13 == NULL) {
                    throw_null();
                  }
                  lVar15 = *(long *)pSVar13;
                  uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar17 != 0) {
                    piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar18 + -2) == _IEnumerator_TypeInfo) {
                        puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                        goto LAB_077c2b80;
                      }
                      uVar17 = uVar17 - 1;
                      piVar18 = piVar18 + 4;
                    } while (uVar17 != 0);
                  }
                  puVar9 = (undefined8 *)func_0x036c1bd8(pSVar13,_IEnumerator_TypeInfo,0);
LAB_077c2b80:
                  uVar17 = (*(code *)*puVar9)(pSVar13,puVar9[1]);
                  pSVar13 = pSStack_a8;
                  if ((uVar17 & 1) == 0) {
                    if (pSStack_a8 != NULL) {
                      lVar15 = *(long *)pSStack_a8;
                      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
                      if (uVar17 == 0) {
LAB_077c2cdc:
                        puVar9 = (undefined8 *)func_0x036c1bd8(pSStack_a8,_IDisposable_TypeInfo,0);
                      }
                      else {
                        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                        while (*(long *)(piVar18 + -2) != _IDisposable_TypeInfo) {
                          uVar17 = uVar17 - 1;
                          piVar18 = piVar18 + 4;
                          if (uVar17 == 0) goto LAB_077c2cdc;
                        }
                        puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                      }
                      (*(code *)*puVar9)(pSVar13,puVar9[1]);
                    }
                    if (((self->_playerOptions == NULL) ||
                        (pVVar16 = self->_playerOptions->_mainGameConfig,
                        pVVar16 == NULL)) ||
                       (pSVar11 = pVVar16->SilosSaveData,
                       pSVar11 == NULL))
                    goto LAB_077c322c;
                    Dictionary_Int32Enum__object___TryGetValue
                              (pSVar11,*(int *)((long)pvVar6 + 0x10),&lStack_68,
                               _MI_Dictionary_SiloType__PlayerOptionsData__TryGetValue__);
                    if (self->timePlayedText == NULL) goto LAB_077c322c;
                    pSVar13 = UIGroup_object___GetEnumerator
                                        (self->timePlayedText,
                                         _MI_UIGroup_TextMeshProUGUI__GetEnumerator__);
                    ppSStack_c0 = &pSStack_a8;
                    SStack_c8.klass = NULL;
                    do {
                      pSStack_a8 = pSVar13;
                      if (pSVar13 == NULL) {
                        throw_null();
                      }
                      lVar15 = *(long *)pSVar13;
                      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
                      if (uVar17 != 0) {
                        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar18 + -2) == _IEnumerator_TypeInfo) {
                            puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                            goto LAB_077c2dc8;
                          }
                          uVar17 = uVar17 - 1;
                          piVar18 = piVar18 + 4;
                        } while (uVar17 != 0);
                      }
                      puVar9 = (undefined8 *)func_0x036c1bd8(pSVar13,_IEnumerator_TypeInfo,0);
LAB_077c2dc8:
                      uVar17 = (*(code *)*puVar9)(pSVar13,puVar9[1]);
                      pSVar13 = pSStack_a8;
                      if ((uVar17 & 1) == 0) {
                        if (pSStack_a8 != NULL) {
                          lVar15 = *(long *)pSStack_a8;
                          uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
                          if (uVar17 == 0) {
LAB_077c2ef4:
                            puVar9 = (undefined8 *)
                                     func_0x036c1bd8(pSStack_a8,_IDisposable_TypeInfo,0);
                          }
                          else {
                            piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                            while (*(long *)(piVar18 + -2) != _IDisposable_TypeInfo) {
                              uVar17 = uVar17 - 1;
                              piVar18 = piVar18 + 4;
                              if (uVar17 == 0) goto LAB_077c2ef4;
                            }
                            puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                          }
                          (*(code *)*puVar9)(pSVar13,puVar9[1]);
                        }
                        iStack_74 = 0;
                        if (lStack_68 != 0) {
                          if (self->_dataManager == NULL)
                          goto LAB_077c322c;
                          pvVar7 = self->_dataManager->AllAchievements;
                          self_07 = (System_Func_T__TResult_ *)
                                    object_new(
                                              _Func_KeyValuePair_AchievementType__AchievementData___bool__TypeInfo
                                              );
                          Func_KeyValuePair_Int32Enum__object___bool____ctor
                                    (self_07,pvVar6,
                                     (int)_MI___c__DisplayClass41_0__SetSelectedSilo_b__1__,
                                     NULL);
                          iVar5 = Enumerable__Count_KeyValuePair_Int32Enum__object__
                                            (pvVar7,self_07,
                                             _MI_Count_KeyValuePair_AchievementType__AchievementData____
                                            );
                          if ((lStack_68 == 0) || (*(long *)(lStack_68 + 0x1e8) == 0))
                          goto LAB_077c322c;
                          iVar1 = *(int *)(*(long *)(lStack_68 + 0x1e8) + 0x18);
                          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                          }
                          fVar19 = ((float)iVar1 / (float)iVar5) * 100.0;
                          iVar5 = -0x80000000;
                          if (fVar19 != INFINITY) {
                            iVar5 = (int)fVar19;
                          }
                          iStack_74 = Math__Min(iVar5,100,NULL);
                        }
                        if (self->completionText == NULL) goto LAB_077c322c;
                        pSVar13 = UIGroup_object___GetEnumerator
                                            (self->completionText,
                                             _MI_UIGroup_TextMeshProUGUI__GetEnumerator__);
                        ppSStack_c0 = &pSStack_a8;
                        SStack_c8.klass = NULL;
                        do {
                          pSStack_a8 = pSVar13;
                          if (pSVar13 == NULL) {
                            throw_null();
                          }
                          lVar15 = *(long *)pSVar13;
                          uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
                          if (uVar17 != 0) {
                            piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar18 + -2) == _IEnumerator_TypeInfo) {
                                puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                                goto LAB_077c3070;
                              }
                              uVar17 = uVar17 - 1;
                              piVar18 = piVar18 + 4;
                            } while (uVar17 != 0);
                          }
                          puVar9 = (undefined8 *)func_0x036c1bd8(pSVar13,_IEnumerator_TypeInfo,0);
LAB_077c3070:
                          auVar20 = (*(code *)*puVar9)(pSVar13,puVar9[1]);
                          pSVar13 = pSStack_a8;
                          pvVar6 = auVar20._8_8_;
                          if ((auVar20._0_8_ & 1) == 0) {
                            if (pSStack_a8 == NULL) goto LAB_077c3198;
                            lVar15 = *(long *)pSStack_a8;
                            uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
                            if (uVar17 == 0) {
LAB_077c3170:
                              puVar9 = (undefined8 *)
                                       func_0x036c1bd8(pSStack_a8,_IDisposable_TypeInfo,0);
                            }
                            else {
                              piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                              while (*(long *)(piVar18 + -2) != _IDisposable_TypeInfo) {
                                uVar17 = uVar17 - 1;
                                piVar18 = piVar18 + 4;
                                if (uVar17 == 0) goto LAB_077c3170;
                              }
                              puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                            }
                            (*(code *)*puVar9)(pSVar13,puVar9[1]);
                            pvVar6 = extraout_x1;
LAB_077c3198:
                            if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
                              pvVar6 = extraout_x1_00;
                            }
                            if (UIViewManager_TypeInfo->statics->ActiveUIPlatformType == 2) {
                              WSSiloSelectionPage__UpdatePortraitLayoutCarousel(self,pvVar6);
                            }
                            return;
                          }
                          if (pSStack_a8 == NULL) {
                            throw_null();
                          }
                          lVar15 = *(long *)pSStack_a8;
                          uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
                          if (uVar17 != 0) {
                            piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar18 + -2) == _IEnumerator_TextMeshProUGUI__TypeInfo)
                              {
                                puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                                goto LAB_077c30d4;
                              }
                              uVar17 = uVar17 - 1;
                              piVar18 = piVar18 + 4;
                            } while (uVar17 != 0);
                          }
                          puVar9 = (undefined8 *)
                                   func_0x036c1bd8(pSStack_a8,_IEnumerator_TextMeshProUGUI__TypeInfo
                                                   ,0);
LAB_077c30d4:
                          plVar8 = (long *)(*(code *)*puVar9)(pSVar13,puVar9[1]);
                          pSVar14 = Int32__ToString((int)&iStack_74,NULL);
                          pSVar14 = String__Concat(pSVar14,_STR____,NULL);
                          if (plVar8 == NULL) {
                            throw_null(pSVar14,pSVar14);
                          }
                          (**(code **)(*plVar8 + 0x558))
                                    (plVar8,pSVar14,*(undefined8 *)(*plVar8 + 0x560));
                          pSVar13 = pSStack_a8;
                        } while( true );
                      }
                      if (pSStack_a8 == NULL) {
                        throw_null();
                      }
                      lVar15 = *(long *)pSStack_a8;
                      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
                      if (uVar17 != 0) {
                        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar18 + -2) == _IEnumerator_TextMeshProUGUI__TypeInfo) {
                            puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                            goto LAB_077c2e2c;
                          }
                          uVar17 = uVar17 - 1;
                          piVar18 = piVar18 + 4;
                        } while (uVar17 != 0);
                      }
                      puVar9 = (undefined8 *)
                               func_0x036c1bd8(pSStack_a8,_IEnumerator_TextMeshProUGUI__TypeInfo,0);
LAB_077c2e2c:
                      plVar8 = (long *)(*(code *)*puVar9)(pSVar13,puVar9[1]);
                      if (lStack_68 == 0) {
                        fVar19 = 0.0;
                      }
                      else {
                        fVar19 = *(float *)(lStack_68 + 0xf4);
                      }
                      lStack_b0 = (longlong)TimeSpan__FromSeconds((double)fVar19,NULL);
                      pSVar14 = TimeSpan__ToString((System_TimeSpan)&lStack_b0,_STR__hh___mm___ss_,
                                                   NULL);
                      if (plVar8 == NULL) {
                        throw_null(pSVar14,pSVar14);
                      }
                      (**(code **)(*plVar8 + 0x558))
                                (plVar8,pSVar14,*(undefined8 *)(*plVar8 + 0x560));
                      pSVar13 = pSStack_a8;
                    } while( true );
                  }
                  if (pSStack_a8 == NULL) {
                    throw_null();
                  }
                  lVar15 = *(long *)pSStack_a8;
                  uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar17 != 0) {
                    piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar18 + -2) == _IEnumerator_TextMeshProUGUI__TypeInfo) {
                        puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                        goto LAB_077c2be4;
                      }
                      uVar17 = uVar17 - 1;
                      piVar18 = piVar18 + 4;
                    } while (uVar17 != 0);
                  }
                  puVar9 = (undefined8 *)
                           func_0x036c1bd8(pSStack_a8,_IEnumerator_TextMeshProUGUI__TypeInfo,0);
LAB_077c2be4:
                  plVar8 = (long *)(*(code *)*puVar9)(pSVar13,puVar9[1]);
                  SStack_c8.klass = _SiloType_TypeInfo;
                  uStack_b8 = *(undefined4 *)((long)pvVar6 + 0x10);
                  ppSStack_c0 = (System_Enum_c **)0xffffffffffffffff;
                  pSVar14 = Enum__ToString(&SStack_c8,NULL);
                  pSVar14 = String__Concat(_STR__lang_ws_silo_selection__,pSVar14,
                                           _STR___description_,NULL);
                  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
                  }
                  pSVar14 = LocalizationManager__GetTranslation
                                      (pSVar14,true,0,true,false,NULL,
                                       NULL,true,NULL);
                  if (plVar8 == NULL) {
                    throw_null(pSVar14,pSVar14);
                  }
                  (**(code **)(*plVar8 + 0x558))(plVar8,pSVar14,*(undefined8 *)(*plVar8 + 0x560));
                  pSVar13 = pSStack_a8;
                } while( true );
              }
              if (pSStack_a8 == NULL) {
                throw_null();
              }
              lVar15 = *(long *)pSStack_a8;
              uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar17 != 0) {
                piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar18 + -2) == _IEnumerator_TextMeshProUGUI__TypeInfo) {
                    puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                    goto LAB_077c2a2c;
                  }
                  uVar17 = uVar17 - 1;
                  piVar18 = piVar18 + 4;
                } while (uVar17 != 0);
              }
              puVar9 = (undefined8 *)
                       func_0x036c1bd8(pSStack_a8,_IEnumerator_TextMeshProUGUI__TypeInfo,0);
LAB_077c2a2c:
              self_05 = (UnityEngine_Component *)(*(code *)*puVar9)(pSVar13,puVar9[1]);
              if (self_05 == NULL) {
                throw_null();
              }
              self_06 = Component__GetComponent_object_(self_05,_MI_GetComponent_Localize___);
              if (self_06 == NULL) {
                throw_null();
              }
              puVar9 = (undefined8 *)&STR__lang_ws_silo_selection_40k_title_;
              if (*(int *)((long)pvVar6 + 0x10) != 1) {
                puVar9 = (undefined8 *)&STR__lang_ws_silo_selection_AOS_title_;
              }
              Localize__set_Term(self_06,(System_String *)*puVar9,NULL);
            } while( true );
          }
          if (pSStack_a0 == NULL) {
            throw_null();
          }
          lVar15 = *(long *)pSStack_a0;
          uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar17 != 0) {
            piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == _IEnumerator_Image__TypeInfo) {
                puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
                goto LAB_077c286c;
              }
              uVar17 = uVar17 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar17 != 0);
          }
          puVar9 = (undefined8 *)func_0x036c1bd8(pSStack_a0,_IEnumerator_Image__TypeInfo,0);
LAB_077c286c:
          self_04 = (UnityEngine_UI_Image *)(*(code *)*puVar9)(pSVar13,puVar9[1]);
          if ((System_Collections_Generic_Dictionary_TKey__TValue_ *)
              self->siloDetailsBackgroundSprites ==
              NULL) {
            throw_null();
          }
          pUVar12 = Dictionary_Int32Enum__object___get_Item
                              ((System_Collections_Generic_Dictionary_TKey__TValue_ *)
                               self->siloDetailsBackgroundSprites,self->SelectedSiloType,
                               _MI_Dictionary_SiloType__Sprite__get_Item__);
          if (self_04 == NULL) {
            throw_null();
          }
          Image__set_sprite(self_04,pUVar12,NULL);
        } while( true );
      }
    }
  }
LAB_077c322c:
  throw_null();
LAB_077c2580:
  if (plStack_98 != NULL) {
    lVar15 = *plStack_98;
    uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == _IDisposable_TypeInfo) {
          puVar9 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
          goto LAB_077c25e8;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    puVar9 = (undefined8 *)func_0x036c1bd8(plStack_98,_IDisposable_TypeInfo,0);
LAB_077c25e8:
    (*(code *)*puVar9)(plVar8,puVar9[1]);
  }
  goto LAB_077c2478;
}
//@@ 077c3620 Wilson.UI.WSSiloSelectionPage$$EnterSelectedSilo
void WSSiloSelectionPage__EnterSelectedSilo(Wilson_UI_WSSiloSelectionPage *self,void *a1)
{
  int iVar1;
  SoundManager_c *pVVar2;
  Wilson_UI_WSSiloSelectionPage *a0;
  TimerSystem_Timer *self_00;
  void *self_01;
  System_Action *self_02;
  int sfxType;
  undefined8 uStack_38;
  a0 = self;
  if ((bRam0000000008650222 & 1) == 0) {
    a0 = (Wilson_UI_WSSiloSelectionPage *)init_metadata(&WSSiloSelectionPage_TypeInfo);
    bRam0000000008650222 = 1;
  }
  WSBackgroundPage__CancelIntroSting(a0);
  self_00 = WSSiloSelectionPage_TypeInfo->statics->_musicTimer;
  if (self_00 != NULL) {
    Timer__Cancel(self_00,NULL);
    WSSiloSelectionPage_TypeInfo->statics->_musicTimer =
         NULL;
  }
  iVar1 = self->SelectedSiloType;
  self_01 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_01,NULL);
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
  pVVar2 = SoundManager_TypeInfo;
  if (self_01 != NULL) {
    *(undefined8 *)((long)self_01 + 0x14) = uStack_38;
    if (*(int *)&pVVar2->field_0xe4 == 0) {
    }
    sfxType = 0x13ed;
    if (iVar1 != 1) {
      sfxType = 0x1771;
    }
    SoundManager__PlaySound
              (sfxType,self_01,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL
              );
    self_02 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_02,self,(int)_MI__EnterSelectedSilo_b__42_0__,NULL);
    (*self->klass->vt_LowerCurtain)(self,self_02,1,self->klass->mi_LowerCurtain);
    return;
  }
  throw_null();
}
//@@ 077c19b8 Wilson.UI.WSSiloSelectionPage$$SkipWithExistingSilo
void WSSiloSelectionPage__SkipWithExistingSilo(Wilson_UI_WSSiloSelectionPage *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008650223 & 1) == 0) {
    bRam0000000008650223 = 1;
    a1 = extraout_x1;
  }
  if (self->SignalBus != NULL) {
    SignalBus__Fire_UISignals_SiloSelectionCompletedSignal_
              (self->SignalBus,_MI_Fire_UISignals_SiloSelectionCompletedSignal___);
    return;
  }
  throw_null(0,a1);
}
//@@ 077c37c0 Wilson.UI.WSSiloSelectionPage$$ResetAllSaveData
void WSSiloSelectionPage__ResetAllSaveData(Wilson_UI_WSSiloSelectionPage *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam0000000008650224 & 1) == 0) {
    bRam0000000008650224 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_Action_bool__TypeInfo,a1);
  Action_bool____ctor(self_00,self,(int)_MI__ResetAllSaveData_b__44_0__,NULL);
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  PopupManager__CreateOKCancelPopup
            (_STR__Delete_Save_,_STR__lang_options_deleteSave_,
             _STR__lang_options_deleteSaveMessage1_,self_00,true,NULL);
  return;
}
//@@ 077c38b8 Wilson.UI.WSSiloSelectionPage$$GetSiloInDirection
int WSSiloSelectionPage__GetSiloInDirection
              (Wilson_UI_WSSiloSelectionPage *self,int direction,void *a2)
{
  int iVar1;
  List_int *self_00;
  if (direction < 0) {
    self_00 = self->AllSiles;
    iVar1 = self->SelectedSiloIndex + -1;
    if (iVar1 < 0) {
      if (self_00 == NULL) goto LAB_077c3960;
      iVar1 = self_00->_size + -1;
    }
    else if (self_00 == NULL) {
LAB_077c3960:
      throw_null();
    }
  }
  else {
    self_00 = self->AllSiles;
    if (self_00 == NULL) goto LAB_077c3960;
    iVar1 = self->SelectedSiloIndex + 1;
    if (self_00->_size <= iVar1) {
      iVar1 = 0;
    }
  }
  iVar1 = List_Int32Enum___get_Item
                    ((System_Collections_Generic_List_T_ *)self_00,iVar1,
                     _MI_List_SiloType__get_Item__);
  return iVar1;
}
//@@ 077c3964 Wilson.UI.WSSiloSelectionPage$$SelectNextSilo
void WSSiloSelectionPage__SelectNextSilo(Wilson_UI_WSSiloSelectionPage *self,void *a1)
{
  int siloType;
  void *in_x2;
  siloType = WSSiloSelectionPage__GetSiloInDirection(self,1,in_x2);
  WSSiloSelectionPage__SetSelectedSilo(self,siloType,in_x2);
  return;
}
//@@ 077c3984 Wilson.UI.WSSiloSelectionPage$$SelectPreviousSilo
void WSSiloSelectionPage__SelectPreviousSilo(Wilson_UI_WSSiloSelectionPage *self,void *a1)
{
  int siloType;
  void *in_x2;
  siloType = WSSiloSelectionPage__GetSiloInDirection(self,-1,in_x2);
  WSSiloSelectionPage__SetSelectedSilo(self,siloType,in_x2);
  return;
}
//@@ 077c1a08 Wilson.UI.WSSiloSelectionPage$$SetupMobilePortraitCarousel
void WSSiloSelectionPage__SetupMobilePortraitCarousel(Wilson_UI_WSSiloSelectionPage *self,void *a1)
{
  uint uVar1;
  UnityEngine_Transform *parent;
  bool bVar2;
  int siloType;
  UnityEngine_Events_UnityEventBase *pUVar3;
  UnityEngine_Events_UnityAction *pUVar4;
  undefined8 *puVar5;
  UnityEngine_Component *self_00;
  UnityEngine_GameObject *obj;
  long *plVar6;
  Wilson_UI_WSSiloSelectionCarouselPip *pWVar7;
  void *a2;
  long lVar8;
  List_Wilson_UI_WSSiloSelectionCarouselPip *pLVar9;
  Array_Wilson_UI_WSSiloSelectionCarouselPip *pAVar10;
  ulong uVar11;
  int *piVar12;
  UnityEngine_Events_UnityEvent *pUVar13;
  undefined8 uStack_90;
  long **pplStack_88;
  long **pplStack_80;
  long *plStack_70;
  long *plStack_68;
  plStack_70 = NULL;
  plStack_68 = NULL;
  uStack_90 = 0;
  pplStack_88 = (long **)0x0;
  pplStack_80 = (long **)0x0;
  if ((self->portraitCarouselPreviousButton != NULL) &&
     (pUVar3 = (UnityEngine_Events_UnityEventBase *)
               (self->portraitCarouselPreviousButton->renderChainData).tailMesh,
     pUVar3 != NULL)) {
    UnityEventBase__RemoveAllListeners(pUVar3,NULL);
    if (self->portraitCarouselPreviousButton != NULL) {
      pUVar13 = (UnityEngine_Events_UnityEvent *)
                (self->portraitCarouselPreviousButton->renderChainData).tailMesh;
      pUVar4 = (UnityEngine_Events_UnityAction *)object_new(UnityAction_TypeInfo);
      UnityAction___ctor(pUVar4,self,(int)_MI_SelectPreviousSilo__,NULL);
      if (pUVar13 != NULL) {
        UnityEvent__AddListener(pUVar13,pUVar4,NULL);
        if ((self->portraitCarouselNextButton != NULL) &&
           (pUVar3 = (UnityEngine_Events_UnityEventBase *)
                     (self->portraitCarouselNextButton->renderChainData).tailMesh,
           pUVar3 != NULL)) {
          UnityEventBase__RemoveAllListeners(pUVar3,NULL);
          if (self->portraitCarouselNextButton != NULL) {
            pUVar13 = (UnityEngine_Events_UnityEvent *)
                      (self->portraitCarouselNextButton->renderChainData).tailMesh;
            pUVar4 = (UnityEngine_Events_UnityAction *)object_new(UnityAction_TypeInfo);
            UnityAction___ctor(pUVar4,self,(int)_MI_SelectNextSilo__,NULL);
            if (pUVar13 != NULL) {
              UnityEvent__AddListener(pUVar13,pUVar4,NULL);
              if (self->pipsContainer != NULL) {
                plStack_68 = Transform__GetEnumerator(self->pipsContainer,NULL);
                do {
                  plVar6 = plStack_68;
                  if (plStack_68 == NULL) {
                    throw_null();
                  }
                  lVar8 = *plStack_68;
                  uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
                  if (uVar11 != 0) {
                    piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar12 + -2) == _IEnumerator_TypeInfo) {
                        puVar5 = (undefined8 *)(lVar8 + (long)*piVar12 * 0x10 + 0x138);
                        goto LAB_077c1c7c;
                      }
                      uVar11 = uVar11 - 1;
                      piVar12 = piVar12 + 4;
                    } while (uVar11 != 0);
                  }
                  puVar5 = (undefined8 *)func_0x036c1bd8(plStack_68,_IEnumerator_TypeInfo,0);
LAB_077c1c7c:
                  uVar11 = (*(code *)*puVar5)(plVar6,puVar5[1]);
                  plVar6 = plStack_68;
                  if ((uVar11 & 1) == 0) {
                    plVar6 = (long *)func_0x03688228(plStack_68,_IDisposable_TypeInfo);
                    plStack_70 = plVar6;
                    if (plVar6 == NULL) goto LAB_077c1dc8;
                    lVar8 = *plVar6;
                    uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
                    if (uVar11 == 0) goto LAB_077c1da0;
                    piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                    goto LAB_077c1d88;
                  }
                  if (plStack_68 == NULL) {
                    throw_null();
                  }
                  lVar8 = *plStack_68;
                  uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
                  if (uVar11 != 0) {
                    piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar12 + -2) == _IEnumerator_TypeInfo) {
                        puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 1) * 0x10 + 0x138);
                        goto LAB_077c1ce4;
                      }
                      uVar11 = uVar11 - 1;
                      piVar12 = piVar12 + 4;
                    } while (uVar11 != 0);
                  }
                  puVar5 = (undefined8 *)func_0x036c1bd8(plStack_68,_IEnumerator_TypeInfo,1);
LAB_077c1ce4:
                  self_00 = (UnityEngine_Component *)(*(code *)*puVar5)(plVar6,puVar5[1]);
                  if (self_00 == NULL) {
                    throw_null();
                  }
                  if (((byte)self_00->klass->field_0x130 < (byte)Transform_TypeInfo->field_0x130) ||
                     (*(UnityEngine_Transform_c **)
                       (*(long *)&self_00->klass->field_0xc8 +
                        (ulong)(byte)Transform_TypeInfo->field_0x130 * 8 + -8) != Transform_TypeInfo
                     )) {
                    throw_cast();
                  }
                  obj = Component__get_gameObject(self_00,NULL);
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  Object__Destroy((UnityEngine_Object *)obj,NULL);
                } while( true );
              }
            }
          }
        }
      }
    }
  }
  goto LAB_077c1f5c;
  while( true ) {
    uVar11 = uVar11 - 1;
    piVar12 = piVar12 + 4;
    if (uVar11 == 0) break;
LAB_077c1d88:
    if (*(long *)(piVar12 + -2) == _IDisposable_TypeInfo) {
      puVar5 = (undefined8 *)(lVar8 + (long)*piVar12 * 0x10 + 0x138);
      goto LAB_077c1dbc;
    }
  }
LAB_077c1da0:
  puVar5 = (undefined8 *)func_0x036c1bd8(plVar6,_IDisposable_TypeInfo,0);
LAB_077c1dbc:
  (*(code *)*puVar5)(plVar6,puVar5[1]);
LAB_077c1dc8:
  pLVar9 = self->_carouselPips;
  if (pLVar9 != NULL) {
    uVar1 = pLVar9->_size;
    a2 = (void *)(ulong)uVar1;
    pLVar9->_size = 0;
    pLVar9->_version = pLVar9->_version + 1;
    if (0 < (int)uVar1) {
      Array__Clear((System_Array *)pLVar9->_items,0,uVar1,NULL);
    }
    if (self->AllSiles != NULL) {
      List_Int32Enum___GetEnumerator
                ((System_Collections_Generic_List_T_ *)self->AllSiles,
                 _MI_List_SiloType__GetEnumerator__);
      uStack_90 = 0;
      pplStack_88 = &plStack_68;
      pplStack_80 = &plStack_70;
      while (bVar2 = Enumerator_Int32Enum___MoveNext
                               ((int)&uStack_90,_MI_Enumerator_SiloType__MoveNext__), bVar2) {
        pWVar7 = self->carouselPipPrefab;
        parent = self->pipsContainer;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        a2 = _MI_Instantiate_WSSiloSelectionCarouselPip___;
        pWVar7 = Object__Instantiate_object_
                           (pWVar7,parent,_MI_Instantiate_WSSiloSelectionCarouselPip___);
        lVar8 = _MI_List_WSSiloSelectionCarouselPip__Add__;
        pLVar9 = self->_carouselPips;
        if (pLVar9 == NULL) {
LAB_077c1f48:
          throw_null();
        }
        pAVar10 = pLVar9->_items;
        pLVar9->_version = pLVar9->_version + 1;
        if (pAVar10 == NULL) goto LAB_077c1f48;
        uVar1 = pLVar9->_size;
        if (uVar1 < (uint)pAVar10->length) {
          pLVar9->_size = uVar1 + 1;
          pAVar10->items[(int)uVar1] = pWVar7;
        }
        else {
          a2 = *(void **)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70);
          List_object___AddWithResize(pLVar9,pWVar7,a2);
        }
      }
      Enumerator_Int32Enum___Dispose((int)&uStack_90,_MI_Enumerator_SiloType__Dispose__);
      if (cRam000000000865022e == '\0') {
        cRam000000000865022e = '\x01';
      }
      siloType = SiloManager_TypeInfo->statics->LastSilo;
      if (siloType == 0) {
        if (self->AllSiles == NULL) goto LAB_077c1f5c;
        a2 = _MI_List_SiloType__get_Item__;
        siloType = List_Int32Enum___get_Item
                             ((System_Collections_Generic_List_T_ *)self->AllSiles,0,
                              _MI_List_SiloType__get_Item__);
      }
      WSSiloSelectionPage__SetSelectedSilo(self,siloType,a2);
      return;
    }
  }
LAB_077c1f5c:
  throw_null();
}
//@@ 077c3478 Wilson.UI.WSSiloSelectionPage$$UpdatePortraitLayoutCarousel
void WSSiloSelectionPage__UpdatePortraitLayoutCarousel(Wilson_UI_WSSiloSelectionPage *self,void *a1)
{
  int iVar1;
  UnityEngine_Sprite *pUVar2;
  TMPro_TextMeshProUGUI *pTVar3;
  List_Wilson_UI_WSSiloSelectionCarouselPip *self_00;
  Wilson_UI_WSSiloSelectionCarouselPip *self_01;
  void *in_x2;
  void *pvVar4;
  UnityEngine_UIElements_Image *pUVar5;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar6;
  pUVar5 = self->portraitCarouselLeftImage;
  pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           self->siloBackgroundSpritesPortraitButton;
  iVar1 = WSSiloSelectionPage__GetSiloInDirection(self,-1,in_x2);
  if (pSVar6 != NULL) {
    pUVar2 = Dictionary_Int32Enum__object___get_Item
                       (pSVar6,iVar1,_MI_Dictionary_SiloType__Sprite__get_Item__);
    if (pUVar5 != NULL) {
      Image__set_sprite((UnityEngine_UI_Image *)pUVar5,pUVar2,NULL);
      if ((System_Collections_Generic_Dictionary_TKey__TValue_ *)
          self->siloBackgroundSpritesPortraitButton !=
          NULL) {
        pUVar5 = self->portraitCarouselSelectedImage;
        pUVar2 = Dictionary_Int32Enum__object___get_Item
                           ((System_Collections_Generic_Dictionary_TKey__TValue_ *)
                            self->siloBackgroundSpritesPortraitButton,self->SelectedSiloType,
                            _MI_Dictionary_SiloType__Sprite__get_Item__);
        if (pUVar5 != NULL) {
          pvVar4 = NULL;
          Image__set_sprite((UnityEngine_UI_Image *)pUVar5,pUVar2,NULL);
          pUVar5 = self->portraitCarouselRightImage;
          pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                   self->siloBackgroundSpritesPortraitButton;
          iVar1 = WSSiloSelectionPage__GetSiloInDirection(self,1,pvVar4);
          if ((pSVar6 != NULL) &&
             (pUVar2 = Dictionary_Int32Enum__object___get_Item
                                 (pSVar6,iVar1,_MI_Dictionary_SiloType__Sprite__get_Item__),
             pUVar5 != NULL)) {
            Image__set_sprite((UnityEngine_UI_Image *)pUVar5,pUVar2,NULL);
            if ((self->_dataManager != NULL) &&
               (((pSVar6 = self->_dataManager->AllSilos,
                 pSVar6 != NULL &&
                 (pvVar4 = Dictionary_Int32Enum__object___get_Item
                                     (pSVar6,self->SelectedSiloType,
                                      _MI_Dictionary_SiloType__SiloData__get_Item__),
                 pvVar4 != NULL)) &&
                (pTVar3 = self->selectedSiloTitleText, pTVar3 != NULL)))) {
              (*pTVar3->klass->vt_set_text)
                        (pTVar3,*(undefined8 *)((long)pvVar4 + 0x10),pTVar3->klass->mi_set_text);
              self_00 = self->_carouselPips;
              if (self_00 != NULL) {
                iVar1 = 0;
                do {
                  if (self_00->_size <= iVar1) {
                    return;
                  }
                  pvVar4 = _MI_List_WSSiloSelectionCarouselPip__get_Item__;
                  self_01 = List_object___get_Item
                                      (self_00,iVar1,_MI_List_WSSiloSelectionCarouselPip__get_Item__
                                      );
                  if (self_01 == NULL) break;
                  WSSiloSelectionCarouselPip__ToggleActive
                            (self_01,iVar1 == self->SelectedSiloIndex,pvVar4);
                  self_00 = self->_carouselPips;
                  iVar1 = iVar1 + 1;
                } while (self_00 != NULL);
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 077c39a4 Wilson.UI.WSSiloSelectionPage$$Quit
void WSSiloSelectionPage__Quit(Wilson_UI_WSSiloSelectionPage *self,void *a1)
{
  System_String *id;
  System_String *description;
  System_String *text;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  undefined8 *puVar1;
  void *self_00;
  void *object;
  if ((bRam0000000008650228 & 1) == 0) {
    bRam0000000008650228 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    a1 = extraout_x1_00;
  }
  text = _STR__lang_ws_popup_title_quit_;
  description = _STR__lang_ws_popup_quit_game_;
  id = _STR__Quit_Application_;
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  self_00 = (void *)puVar1[4];
  if (self_00 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    self_00 = (void *)object_new(_Action_bool__TypeInfo);
    Action_bool____ctor(self_00,object,(int)_MI___c__Quit_b__50_0__,NULL);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x20);
    *puVar1 = self_00;
    a1 = extraout_x1_01;
  }
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  PopupManager__CreateOKCancelPopup(id,text,description,self_00,true,NULL);
  return;
}
//@@ 077c3cd4 Wilson.UI.WSSiloSelectionPage$$<OnShowStart>b__39_0
void WSSiloSelectionPage___OnShowStart_b__39_0
               (Wilson_UI_WSSiloSelectionPage *self,UnityEngine_UI_Button *x,void *a2)
{
  UnityEngine_Events_UnityAction *self_00;
  UnityEngine_Events_UnityEvent *self_01;
  if ((x != NULL) && (x->m_OnClick != NULL)) {
    UnityEventBase__RemoveAllListeners
              ((UnityEngine_Events_UnityEventBase *)x->m_OnClick,NULL);
    self_01 = (UnityEngine_Events_UnityEvent *)x->m_OnClick;
    self_00 = (UnityEngine_Events_UnityAction *)object_new(UnityAction_TypeInfo);
    UnityAction___ctor(self_00,self,(int)_MI_EnterSelectedSilo__,NULL);
    if (self_01 != NULL) {
      UnityEvent__AddListener(self_01,self_00,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 077c3d7c Wilson.UI.WSSiloSelectionPage$$<OnShowStart>b__39_3
void WSSiloSelectionPage___OnShowStart_b__39_3
               (Wilson_UI_WSSiloSelectionPage *self,UnityEngine_UI_Button *x,void *a2)
{
  UnityEngine_Events_UnityAction *self_00;
  UnityEngine_Events_UnityEvent *self_01;
  if ((x != NULL) && (x->m_OnClick != NULL)) {
    UnityEventBase__RemoveAllListeners
              ((UnityEngine_Events_UnityEventBase *)x->m_OnClick,NULL);
    self_01 = (UnityEngine_Events_UnityEvent *)x->m_OnClick;
    self_00 = (UnityEngine_Events_UnityAction *)object_new(UnityAction_TypeInfo);
    UnityAction___ctor(self_00,self,(int)_MI_ResetAllSaveData__,NULL);
    if (self_01 != NULL) {
      UnityEvent__AddListener(self_01,self_00,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 077c3e24 Wilson.UI.WSSiloSelectionPage$$<EnterSelectedSilo>b__42_0
void WSSiloSelectionPage___EnterSelectedSilo_b__42_0(Wilson_UI_WSSiloSelectionPage *self,void *a1)
{
  Wilson_UI_WSSiloSelectModule *pWVar1;
  if (self->_SiloManager != NULL) {
    SiloManager__InitSilo(self->_SiloManager,self->SelectedSiloType,NULL);
    if (self->SignalBus != NULL) {
      SignalBus__Fire_UISignals_SiloSelectionCompletedSignal_
                (self->SignalBus,_MI_Fire_UISignals_SiloSelectionCompletedSignal___);
      pWVar1 = self->wsSiloSelectModule;
      if (pWVar1 != NULL) {
        (**(code **)&pWVar1->klass[1].field_0x60)
                  (pWVar1,*(undefined8 *)&pWVar1->klass[1].field_0x68);
        return;
      }
    }
  }
  throw_null();
}
//@@ 077c3e9c Wilson.UI.WSSiloSelectionPage$$<ResetAllSaveData>b__44_0
void WSSiloSelectionPage___ResetAllSaveData_b__44_0
               (Wilson_UI_WSSiloSelectionPage *self,bool success1,void *a2)
{
  if (!success1) {
    return;
  }
  if (self->_playerOptions != NULL) {
    PlayerOptions__ClearSaveData(self->_playerOptions,false,NULL);
    return;
  }
  throw_null();
}
//@@ 07890a38 Wilson.UI.WSBestiaryPage$$Awake
void WSBestiaryPage__Awake(Wilson_UI_WSBestiaryPage *self,void *a1)
{
  void *a1_00;
  BaseUIPage__Awake((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  WSBestiaryPage__InitPositions(self,a1_00);
  BaseUIPage__SetScrollAcceleration((VampireSurvivors_UI_BaseUIPage *)self,100.0,5.0,NULL);
  return;
}
//@@ 07894468 Wilson.UI.WSBestiaryPage$$OnShowStart
void WSBestiaryPage__OnShowStart(Wilson_UI_WSBestiaryPage *self,UnityEngine_GameObject *g,void *a2)
{
  Adventures_AdventureManager_c *pVVar1;
  void *pvVar2;
  PlayerOptionsData *pVVar3;
  DataManager *self_00;
  void *in_x5;
  PlayerOptions *pVVar4;
  Zenject_SignalBus *self_01;
  undefined8 uStack_28;
  uStack_28 = 0;
  BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  if (self->_data != NULL) {
    pvVar2 = DataManager__GetConvertedWeapons(self->_data,NULL);
    self->_allWeapons = pvVar2;
    uStack_28 = _STR__lang_ws_menu_bestiary_;
    self_01 = self->SignalBus;
    if (self_01 != NULL) {
      SignalBus__Fire_UISignals_UpdatePageHeaderSignal_
                (self_01,(int)uStack_28,_MI_Fire_UISignals_UpdatePageHeaderSignal___);
      if ((self->_playerOptions != NULL) &&
         (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar3 != NULL)) {
        self->_previousBGM = pVVar3->SelectedBGM;
        if ((self->_playerOptions != NULL) &&
           (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar3 != NULL)) {
          self->_previousBGMMod = pVVar3->SelectedBGMMod;
          if ((self->_playerOptions != NULL) &&
             (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
             pVVar3 != NULL)) {
            pVVar4 = self->_playerOptions;
            pVVar3->SelectedBGM = 0x13;
            if ((pVVar4 != NULL) &&
               (pVVar3 = PlayerOptions__get_Config(pVVar4,NULL),
               pVVar3 != NULL)) {
              pVVar4 = self->_playerOptions;
              pVVar3->SelectedBGMMod = 0;
              if ((pVVar4 != NULL) &&
                 (pVVar3 = PlayerOptions__get_Config(pVVar4,NULL),
                 pVVar3 != NULL)) {
                pVVar4 = self->_playerOptions;
                pVVar3->SelectedBGM = self->_previousBGM;
                if ((pVVar4 != NULL) &&
                   (pVVar3 = PlayerOptions__get_Config(pVVar4,NULL),
                   pVVar1 = AdventureManager_TypeInfo,
                   pVVar3 != NULL)) {
                  pVVar3->SelectedBGMMod = self->_previousBGMMod;
                  if (*(int *)&pVVar1->field_0xe4 == 0) {
                  }
                  if (cRam0000000008647804 == '\0') {
                    cRam0000000008647804 = '\x01';
                  }
                  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
                  }
                  self_00 = self->_data;
                  if (AdventureManager_TypeInfo->statics->IsInAdventureMode == false) {
                    if (self_00 == NULL) goto LAB_078946a8;
                    pvVar2 = DataManager__GetSiloEnemyData(self_00,NULL);
                    self->_enemies = pvVar2;
                  }
                  else {
                    if (self_00 == NULL) goto LAB_078946a8;
                    pvVar2 = self_00->_adventureBestiaryData;
                    self->_enemies = pvVar2;
                  }
                  if (self->_data != NULL) {
                    pvVar2 = DataManager__GetConvertedStages(self->_data,NULL);
                    self->_stages = pvVar2;
                    if (self->wsUIBestiaryModule != NULL) {
                      WSBestiaryModule__Populate
                                (self->wsUIBestiaryModule,self,false,self->_playerOptions,
                                 self->_allWeapons,in_x5);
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
LAB_078946a8:
  throw_null();
}
//@@ 07895130 Wilson.UI.WSBestiaryPage$$SetInfoPanel
void WSBestiaryPage__SetInfoPanel
               (Wilson_UI_WSBestiaryPage *self,int type,
               EnemyData *data,Wilson_UI_BestiaryEnemyListItem *item,
               bool isSeenExtremisBoss,void *a5)
{
  int iVar1;
  int iVar2;
  void *self_00;
  UnityEngine_Component *pUVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_UI_Image *self_01;
  UnityEngine_Sprite *value;
  System_String *pSVar5;
  WeaponData *weaponData;
  Wilson_UI_WSEvolutionData *pWVar6;
  long *plVar7;
  System_String *pSVar8;
  Wilson_UI_SiloReactiveGraphicColor *pWVar9;
  Wilson_UI_SiloReactiveImage *pWVar10;
  System_ArgumentOutOfRangeException *self_02;
  undefined8 uVar11;
  void *a1;
  void *pvVar12;
  undefined *a3;
  undefined8 *puVar13;
  undefined8 *puVar14;
  List_UnityEngine_UIElements_Image *pLVar15;
  void *pvVar16;
  System_Action_T_ *pSVar17;
  void *pvVar18;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_03;
  void *object;
  pvVar12 = (void *)(ulong)(uint)type;
  self_00 = (void *)object_new(___c__DisplayClass69_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 == NULL) goto LAB_07895ecc;
  *(undefined8 *)((long)self_00 + 0x18) = self;
  *(bool *)((long)self_00 + 0x10) = isSeenExtremisBoss;
  iVar1 = WSBestiaryPage__SetKillCount(self,data,type,item);
  if (iVar1 < 1) {
    if (self->foundInText == NULL) goto LAB_07895ecc;
    plVar7 = UIGroup_object___GetActiveItem
                       (self->foundInText,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__);
    if (plVar7 == NULL) goto LAB_07895ecc;
    (**(code **)(*plVar7 + 0x558))(plVar7,_STR____,*(undefined8 *)(*plVar7 + 0x560));
    if ((self->weaknessesText == NULL) ||
       (plVar7 = UIGroup_object___GetActiveItem
                           (self->weaknessesText,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__),
       plVar7 == NULL)) goto LAB_07895ecc;
    (**(code **)(*plVar7 + 0x558))(plVar7,_STR____,*(undefined8 *)(*plVar7 + 0x560));
    if ((self->resistancesText == NULL) ||
       (plVar7 = UIGroup_object___GetActiveItem
                           (self->resistancesText,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__),
       plVar7 == NULL)) goto LAB_07895ecc;
    (**(code **)(*plVar7 + 0x558))(plVar7,_STR____,*(undefined8 *)(*plVar7 + 0x560));
    if ((self->immunitiesText == NULL) ||
       (plVar7 = UIGroup_object___GetActiveItem
                           (self->immunitiesText,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__),
       plVar7 == NULL)) goto LAB_07895ecc;
    (**(code **)(*plVar7 + 0x558))(plVar7,_STR____,*(undefined8 *)(*plVar7 + 0x560));
    if ((self->skillsText == NULL) ||
       (plVar7 = UIGroup_object___GetActiveItem
                           (self->skillsText,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__),
       plVar7 == NULL)) goto LAB_07895ecc;
    (**(code **)(*plVar7 + 0x558))(plVar7,_STR____,*(undefined8 *)(*plVar7 + 0x560));
    if (((self->enemyNotFoundImage == NULL) ||
        (pUVar3 = UIGroup_object___GetActiveItemByPlatformParent
                            (self->enemyNotFoundImage,
                             _MI_UIGroup_Image__GetActiveItemByPlatformParent__),
        pUVar3 == NULL)) ||
       (pUVar4 = Component__get_gameObject(pUVar3,NULL),
       pUVar4 == NULL)) goto LAB_07895ecc;
    GameObject__SetActive(pUVar4,true,NULL);
    if ((self->killCountText == NULL) ||
       (plVar7 = UIGroup_object___GetActiveItem
                           (self->killCountText,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__),
       plVar7 == NULL)) goto LAB_07895ecc;
    (**(code **)(*plVar7 + 0x558))(plVar7,_STR__0_,*(undefined8 *)(*plVar7 + 0x560));
    if (cRam000000000864742d == '\0') {
      cRam000000000864742d = '\x01';
    }
    iVar2 = SiloManager_TypeInfo->statics->CurrentSilo;
    if (iVar2 == 2) {
      if (self->environmentBackground == NULL) goto LAB_07895ecc;
      self_01 = UIGroup_object___GetActiveItem
                          (self->environmentBackground,_MI_UIGroup_Image__GetActiveItem__);
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      puVar13 = (undefined8 *)&STR__AOS_GreatParch_;
      puVar14 = (undefined8 *)&STR__AOS_UI_Bestiarium_;
    }
    else if (iVar2 == 1) {
      if (self->environmentBackground == NULL) goto LAB_07895ecc;
      self_01 = UIGroup_object___GetActiveItem
                          (self->environmentBackground,_MI_UIGroup_Image__GetActiveItem__);
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      puVar13 = (undefined8 *)&STR__40K_Desert_;
      puVar14 = (undefined8 *)&STR__40K_UI_Bestiarium_;
    }
    else {
      if (iVar2 != 0) {
        init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
        self_02 = (System_ArgumentOutOfRangeException *)object_new();
        ArgumentOutOfRangeException___ctor(self_02,NULL);
        uVar11 = init_method_metadata(&MI_SetInfoPanel__);
        throw_exc(self_02,uVar11);
      }
      if (self->environmentBackground == NULL) goto LAB_07895ecc;
      self_01 = UIGroup_object___GetActiveItem
                          (self->environmentBackground,_MI_UIGroup_Image__GetActiveItem__);
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      puVar13 = (undefined8 *)&STR__background_forest_;
      puVar14 = (undefined8 *)&STR__UI_;
    }
    value = SpriteManager__GetSprite
                      ((System_String *)*puVar13,(System_String *)*puVar14,true,NULL);
    if (self_01 == NULL) goto LAB_07895ecc;
    Image__set_sprite(self_01,value,NULL);
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
    }
    pSVar8 = LocalizationManager__GetTranslation
                       (_STR__lang_ws_bestiary_enemyStatUndiscovered_,true,0,true,false,
                        NULL,NULL,true,NULL);
    pSVar5 = LocalizationManager__GetTranslation
                       (_STR__lang_ws_bestiary_enemyNameUndiscovered_,true,0,true,false,
                        NULL,NULL,true,NULL);
    if ((self->hpText == NULL) ||
       (plVar7 = UIGroup_object___GetActiveItem
                           (self->hpText,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__),
       plVar7 == NULL)) goto LAB_07895ecc;
    (**(code **)(*plVar7 + 0x558))(plVar7,pSVar8,*(undefined8 *)(*plVar7 + 0x560));
    if ((self->powerText == NULL) ||
       (plVar7 = UIGroup_object___GetActiveItem
                           (self->powerText,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__),
       plVar7 == NULL)) goto LAB_07895ecc;
    (**(code **)(*plVar7 + 0x558))(plVar7,pSVar8,*(undefined8 *)(*plVar7 + 0x560));
    if ((self->speedText == NULL) ||
       (plVar7 = UIGroup_object___GetActiveItem
                           (self->speedText,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__),
       plVar7 == NULL)) goto LAB_07895ecc;
    (**(code **)(*plVar7 + 0x558))(plVar7,pSVar8,*(undefined8 *)(*plVar7 + 0x560));
    if ((self->enemyName == NULL) ||
       (plVar7 = UIGroup_object___GetActiveItem
                           (self->enemyName,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__),
       plVar7 == NULL)) goto LAB_07895ecc;
    (**(code **)(*plVar7 + 0x558))(plVar7,pSVar5,*(undefined8 *)(*plVar7 + 0x560));
    if ((self->descriptionText == NULL) ||
       (plVar7 = UIGroup_object___GetActiveItem
                           (self->descriptionText,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__),
       plVar7 == NULL)) goto LAB_07895ecc;
    (**(code **)(*plVar7 + 0x558))(plVar7,pSVar5,*(undefined8 *)(*plVar7 + 0x560));
    WSBestiaryPage__ClearExistingEnemyAnims(self,a1);
  }
  else {
    WSBestiaryPage__SetName(self,data,type,item);
    WSBestiaryPage__SetDescription(self,data,type,item);
    WSBestiaryPage__SetFoundIn(self,data,pvVar12);
    WSBestiaryPage__SetWeaknessesResistancesAndImmunities(self,data,pvVar12);
    WSBestiaryPage__SetSkills(self,data,pvVar12);
    WSBestiaryPage__SetBackground(self,data,pvVar12);
    pvVar12 = (void *)(ulong)(uint)type;
    WSBestiaryPage__SpawnEnemyAnimations(self,data,type,item);
    WSBestiaryPage__SetStats(self,data,pvVar12);
    if (((self->enemyNotFoundImage == NULL) ||
        (pUVar3 = UIGroup_object___GetActiveItemByPlatformParent
                            (self->enemyNotFoundImage,
                             _MI_UIGroup_Image__GetActiveItemByPlatformParent__),
        pUVar3 == NULL)) ||
       (pUVar4 = Component__get_gameObject(pUVar3,NULL),
       pUVar4 == NULL)) goto LAB_07895ecc;
    GameObject__SetActive(pUVar4,false,NULL);
    pLVar15 = self->_spawnedEnemyAnimations;
    puVar13 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar17 = (System_Action_T_ *)puVar13[1];
    if (pSVar17 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar13 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar12 = (void *)*puVar13;
      pSVar17 = (System_Action_T_ *)object_new(_Action_Image__TypeInfo);
      Action_object____ctor(pSVar17,pvVar12,(int)_MI___c__SetInfoPanel_b__69_0__,NULL);
      puVar13 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
      *puVar13 = pSVar17;
    }
    if (pLVar15 == NULL) goto LAB_07895ecc;
    List_object___ForEach(pLVar15,pSVar17,_MI_List_Image__ForEach__);
  }
  pvVar16 = self->countermeasureContainer;
  pSVar17 = (System_Action_T_ *)object_new(_Action_Transform__TypeInfo);
  pvVar12 = NULL;
  Action_object____ctor
            (pSVar17,self_00,(int)_MI___c__DisplayClass69_0__SetInfoPanel_b__1__,NULL);
  LinqExtensions__ForEach_object_(pvVar16,pSVar17,_MI_ForEach_Transform___);
  if (*(char *)((long)self_00 + 0x10) != '\0') {
    pvVar16 = (void *)object_new(___c__DisplayClass69_1_TypeInfo);
    Object___ctor(pvVar16,NULL);
    if (pvVar16 == NULL) goto LAB_07895ecc;
    *(undefined8 *)((long)pvVar16 + 0x18) = self_00;
    pvVar18 = self->countermeasureContainer;
    puVar13 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar17 = (System_Action_T_ *)puVar13[2];
    if (pSVar17 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar13 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      object = (void *)*puVar13;
      pSVar17 = (System_Action_T_ *)object_new(_Action_Transform__TypeInfo);
      pvVar12 = NULL;
      Action_object____ctor(pSVar17,object,(int)_MI___c__SetInfoPanel_b__69_3__,NULL);
      puVar13 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
      *puVar13 = pSVar17;
    }
    LinqExtensions__ForEach_object_(pvVar18,pSVar17,_MI_ForEach_Transform___);
    if ((data == NULL) ||
       (data->extremisCountermeasures == NULL)) goto LAB_07895ecc;
    self_03 = self->_allWeapons;
    iVar2 = List_Int32Enum___get_Item
                      ((System_Collections_Generic_List_T_ *)data->extremisCountermeasures,0,
                       _MI_List_WeaponType__get_Item__);
    if ((self_03 == NULL) ||
       (pvVar18 = Dictionary_Int32Enum__object___get_Item
                            (self_03,iVar2,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
       pvVar18 == NULL)) goto LAB_07895ecc;
    weaponData = List_object___get_Item(pvVar18,0,_MI_List_WeaponData__get_Item__);
    if (data->extremisCountermeasures == NULL) goto LAB_07895ecc;
    iVar2 = List_Int32Enum___get_Item
                      ((System_Collections_Generic_List_T_ *)data->extremisCountermeasures,0,
                       _MI_List_WeaponType__get_Item__);
    pWVar6 = WSBestiaryPage__GetEvolutionData(self,iVar2,weaponData,pvVar12);
    *(Wilson_UI_WSEvolutionData **)((long)pvVar16 + 0x10) = pWVar6;
    pvVar12 = self->countermeasureEvolutionItemUIGroup;
    pSVar17 = (System_Action_T_ *)object_new(_Action_WSEvolutionItemUI__TypeInfo);
    Action_object____ctor
              (pSVar17,pvVar16,(int)_MI___c__DisplayClass69_1__SetInfoPanel_b__4__,NULL);
    LinqExtensions__ForEach_object_(pvVar12,pSVar17,_MI_ForEach_WSEvolutionItemUI___);
    if ((iVar1 < 1) && (*(char *)((long)self_00 + 0x10) != '\0')) {
      if (self->enemyName == NULL) goto LAB_07895ecc;
      plVar7 = UIGroup_object___GetActiveItem
                         (self->enemyName,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__);
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      a3 = &UNK_00000001;
      pSVar8 = LocalizationManager__GetTranslation
                         (_STR__lang_bestiray_extremis_,true,0,true,false,
                          NULL,NULL,true,NULL);
      if (plVar7 == NULL) goto LAB_07895ecc;
      (**(code **)(*plVar7 + 0x558))(plVar7,pSVar8,*(undefined8 *)(*plVar7 + 0x560));
      if ((self->enemyNameTitle == NULL) ||
         (pWVar9 = UIGroup_object___GetActiveItemByPlatformParent
                             (self->enemyNameTitle,
                              _MI_UIGroup_SiloReactiveGraphicColor__GetActiveItemByPlatformParent__)
         , pWVar9 == NULL)) goto LAB_07895ecc;
      SiloReactiveGraphicColor__SetNewStateAndRefresh(pWVar9,_STR__extremisHint_,NULL);
      if ((self->weaknessTitle == NULL) ||
         (pWVar9 = UIGroup_object___GetActiveItemByPlatformParent
                             (self->weaknessTitle,
                              _MI_UIGroup_SiloReactiveGraphicColor__GetActiveItemByPlatformParent__)
         , pWVar9 == NULL)) goto LAB_07895ecc;
      SiloReactiveGraphicColor__SetNewStateAndRefresh(pWVar9,_STR__extremisHint_,NULL);
      if ((self->resistancesTitle == NULL) ||
         (pWVar9 = UIGroup_object___GetActiveItemByPlatformParent
                             (self->resistancesTitle,
                              _MI_UIGroup_SiloReactiveGraphicColor__GetActiveItemByPlatformParent__)
         , pWVar9 == NULL)) goto LAB_07895ecc;
      SiloReactiveGraphicColor__SetNewStateAndRefresh(pWVar9,_STR__extremisHint_,NULL);
      if ((self->immunitiesTitle == NULL) ||
         (pWVar9 = UIGroup_object___GetActiveItemByPlatformParent
                             (self->immunitiesTitle,
                              _MI_UIGroup_SiloReactiveGraphicColor__GetActiveItemByPlatformParent__)
         , pWVar9 == NULL)) goto LAB_07895ecc;
      SiloReactiveGraphicColor__SetNewStateAndRefresh(pWVar9,_STR__extremisHint_,NULL);
      if ((self->skillsTitle == NULL) ||
         (pWVar9 = UIGroup_object___GetActiveItemByPlatformParent
                             (self->skillsTitle,
                              _MI_UIGroup_SiloReactiveGraphicColor__GetActiveItemByPlatformParent__)
         , pWVar9 == NULL)) goto LAB_07895ecc;
      SiloReactiveGraphicColor__SetNewStateAndRefresh(pWVar9,_STR__extremisHint_,NULL);
      if ((self->foundInTitle == NULL) ||
         (pWVar9 = UIGroup_object___GetActiveItemByPlatformParent
                             (self->foundInTitle,
                              _MI_UIGroup_SiloReactiveGraphicColor__GetActiveItemByPlatformParent__)
         , pWVar9 == NULL)) goto LAB_07895ecc;
      SiloReactiveGraphicColor__SetNewStateAndRefresh(pWVar9,_STR__extremisHint_,NULL);
      if ((self->countermeasureTitle == NULL) ||
         (pWVar9 = UIGroup_object___GetActiveItemByPlatformParent
                             (self->countermeasureTitle,
                              _MI_UIGroup_SiloReactiveGraphicColor__GetActiveItemByPlatformParent__)
         , pWVar9 == NULL)) goto LAB_07895ecc;
      SiloReactiveGraphicColor__SetNewStateAndRefresh(pWVar9,_STR__extremisHint_,NULL);
      if ((self->frameSiloReactiveImage == NULL) ||
         (pWVar10 = UIGroup_object___GetActiveItemByPlatformParent
                              (self->frameSiloReactiveImage,
                               _MI_UIGroup_SiloReactiveImage__GetActiveItemByPlatformParent__),
         pWVar10 == NULL)) goto LAB_07895ecc;
      pvVar12 = NULL;
      SiloReactiveImage__SetNewStateAndRefresh(pWVar10,_STR__extremisHint_,NULL);
      WSBestiaryPage__SetBackground(self,data,pvVar12);
      WSBestiaryPage__SpawnEnemyAnimations(self,data,type,a3);
      pLVar15 = self->_spawnedEnemyAnimations;
      puVar13 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar17 = (System_Action_T_ *)puVar13[3];
      if (pSVar17 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar13 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar12 = (void *)*puVar13;
        pSVar17 = (System_Action_T_ *)object_new(_Action_Image__TypeInfo);
        Action_object____ctor(pSVar17,pvVar12,(int)_MI___c__SetInfoPanel_b__69_2__,NULL);
        puVar13 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
        *puVar13 = pSVar17;
      }
      if (pLVar15 == NULL) goto LAB_07895ecc;
      List_object___ForEach(pLVar15,pSVar17,_MI_List_Image__ForEach__);
      if (((self->enemyNotFoundImage == NULL) ||
          (pUVar3 = UIGroup_object___GetActiveItemByPlatformParent
                              (self->enemyNotFoundImage,
                               _MI_UIGroup_Image__GetActiveItemByPlatformParent__),
          pUVar3 == NULL)) ||
         (pUVar4 = Component__get_gameObject(pUVar3,NULL),
         pUVar4 == NULL)) goto LAB_07895ecc;
      pvVar12 = NULL;
      GameObject__SetActive(pUVar4,false,NULL);
      WSBestiaryPage__UpdateSliderSpriteState(self,true,pvVar12);
      if ((self->sliderBackgroundSiloReactiveImage == NULL) ||
         (pWVar10 = UIGroup_object___GetActiveItemByPlatformParent
                              (self->sliderBackgroundSiloReactiveImage,
                               _MI_UIGroup_SiloReactiveImage__GetActiveItemByPlatformParent__),
         pWVar10 == NULL)) goto LAB_07895ecc;
      puVar13 = (undefined8 *)&STR__extremisHint_;
      goto LAB_07895ea4;
    }
  }
  if ((self->enemyNameTitle != NULL) &&
     (pWVar9 = UIGroup_object___GetActiveItemByPlatformParent
                         (self->enemyNameTitle,
                          _MI_UIGroup_SiloReactiveGraphicColor__GetActiveItemByPlatformParent__),
     pWVar9 != NULL)) {
    SiloReactiveGraphicColor__SetNewStateAndRefresh(pWVar9,_STR___,NULL);
    if ((self->weaknessTitle != NULL) &&
       (pWVar9 = UIGroup_object___GetActiveItemByPlatformParent
                           (self->weaknessTitle,
                            _MI_UIGroup_SiloReactiveGraphicColor__GetActiveItemByPlatformParent__),
       pWVar9 != NULL)) {
      SiloReactiveGraphicColor__SetNewStateAndRefresh(pWVar9,_STR___,NULL);
      if ((self->resistancesTitle != NULL) &&
         (pWVar9 = UIGroup_object___GetActiveItemByPlatformParent
                             (self->resistancesTitle,
                              _MI_UIGroup_SiloReactiveGraphicColor__GetActiveItemByPlatformParent__)
         , pWVar9 != NULL)) {
        SiloReactiveGraphicColor__SetNewStateAndRefresh(pWVar9,_STR___,NULL);
        if ((self->immunitiesTitle != NULL) &&
           (pWVar9 = UIGroup_object___GetActiveItemByPlatformParent
                               (self->immunitiesTitle,
                                _MI_UIGroup_SiloReactiveGraphicColor__GetActiveItemByPlatformParent__
                               ), pWVar9 != NULL)) {
          SiloReactiveGraphicColor__SetNewStateAndRefresh(pWVar9,_STR___,NULL);
          if ((self->skillsTitle != NULL) &&
             (pWVar9 = UIGroup_object___GetActiveItemByPlatformParent
                                 (self->skillsTitle,
                                  _MI_UIGroup_SiloReactiveGraphicColor__GetActiveItemByPlatformParent__
                                 ), pWVar9 != NULL)) {
            SiloReactiveGraphicColor__SetNewStateAndRefresh(pWVar9,_STR___,NULL);
            if ((self->foundInTitle != NULL) &&
               (pWVar9 = UIGroup_object___GetActiveItemByPlatformParent
                                   (self->foundInTitle,
                                    _MI_UIGroup_SiloReactiveGraphicColor__GetActiveItemByPlatformParent__
                                   ), pWVar9 != NULL)) {
              SiloReactiveGraphicColor__SetNewStateAndRefresh(pWVar9,_STR___,NULL);
              if ((self->countermeasureTitle != NULL) &&
                 (pWVar9 = UIGroup_object___GetActiveItemByPlatformParent
                                     (self->countermeasureTitle,
                                      _MI_UIGroup_SiloReactiveGraphicColor__GetActiveItemByPlatformParent__
                                     ), pWVar9 != NULL)) {
                SiloReactiveGraphicColor__SetNewStateAndRefresh(pWVar9,_STR___,NULL);
                if ((self->frameSiloReactiveImage != NULL) &&
                   (pWVar10 = UIGroup_object___GetActiveItemByPlatformParent
                                        (self->frameSiloReactiveImage,
                                         _MI_UIGroup_SiloReactiveImage__GetActiveItemByPlatformParent__
                                        ), pWVar10 != NULL)) {
                  pvVar12 = NULL;
                  SiloReactiveImage__SetNewStateAndRefresh(pWVar10,_STR___,NULL);
                  WSBestiaryPage__UpdateSliderSpriteState(self,false,pvVar12);
                  if ((self->sliderBackgroundSiloReactiveImage != NULL) &&
                     (pWVar10 = UIGroup_object___GetActiveItemByPlatformParent
                                          (self->sliderBackgroundSiloReactiveImage,
                                           _MI_UIGroup_SiloReactiveImage__GetActiveItemByPlatformParent__
                                          ), pWVar10 != NULL)) {
                    puVar13 = (undefined8 *)&STR___;
LAB_07895ea4:
                    SiloReactiveImage__SetNewStateAndRefresh
                              (pWVar10,(System_String *)*puVar13,NULL);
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
LAB_07895ecc:
  throw_null();
}
//@@ 07899200 Wilson.UI.WSBestiaryPage$$UpdateSliderSpriteState
void WSBestiaryPage__UpdateSliderSpriteState
               (Wilson_UI_WSBestiaryPage *self,bool showExtremisHint,void *a2)
{
  System_String *textureName;
  UnityEngine_UI_Selectable *self_00;
  UnityEngine_Sprite *pUVar1;
  System_String *pSVar2;
  UnityEngine_UI_Image *self_01;
  SiloData *pWVar3;
  UnityEngine_UI_SpriteState UStack_80;
  UnityEngine_Sprite *pUStack_60;
  UnityEngine_Sprite *pUStack_58;
  UnityEngine_Sprite *pUStack_50;
  UnityEngine_Sprite *pUStack_48;
  pUStack_58 = NULL;
  pUStack_60 = NULL;
  pUStack_48 = NULL;
  pUStack_50 = NULL;
  if (cRam000000000864742e == '\0') {
    cRam000000000864742e = '\x01';
  }
  pWVar3 = SiloManager_TypeInfo->statics->SiloData;
  if (pWVar3 != NULL) {
    textureName = String__Concat(*(System_String **)(pWVar3 + 0x28),_STR___New_,NULL);
    if (self->frameSlider != NULL) {
      self_00 = UIGroup_object___GetActiveItemByPlatformParent
                          (self->frameSlider,_MI_UIGroup_Selectable__GetActiveItemByPlatformParent__
                          );
      if (showExtremisHint) {
        pUVar1 = self->extremisSliderSpriteDefault;
      }
      else {
        pUVar1 = self->sliderSpriteDefault;
      }
      if ((pUVar1 != NULL) &&
         (pSVar2 = Object__get_name((UnityEngine_Object *)pUVar1,NULL),
         self_00 != NULL)) {
        self_01 = Selectable__get_image(self_00,NULL);
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        pUVar1 = SpriteManager__GetSprite(pSVar2,textureName,false,NULL);
        if (self_01 != NULL) {
          Image__set_sprite(self_01,pUVar1,NULL);
          if (showExtremisHint) {
            pUVar1 = self->extremisSliderSpriteInteracted;
          }
          else {
            pUVar1 = self->sliderSpriteInteracted;
          }
          if (pUVar1 != NULL) {
            pSVar2 = Object__get_name((UnityEngine_Object *)pUVar1,NULL);
            if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
            }
            pUVar1 = SpriteManager__GetSprite(pSVar2,textureName,false,NULL);
            pUStack_58 = NULL;
            pUStack_48 = NULL;
            pUStack_50 = NULL;
            pUStack_60 = pUVar1;
            pUStack_50 = pUVar1;
            pUStack_58 = pUVar1;
            pUStack_48 = NULL;
            UStack_80.m_PressedSprite = pUStack_58;
            UStack_80.m_HighlightedSprite = pUStack_60;
            UStack_80.m_DisabledSprite = pUStack_48;
            UStack_80.m_SelectedSprite = pUStack_50;
            Selectable__set_spriteState(self_00,&UStack_80,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07899418 Wilson.UI.WSBestiaryPage$$OnHideStart
void WSBestiaryPage__OnHideStart(Wilson_UI_WSBestiaryPage *self,UnityEngine_GameObject *g,void *a2)
{
  System_String *cacheGroup;
  BaseUIPage__ResetBackButtonNavigation((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  if (self->_bestiaryFactory != NULL) {
    cacheGroup = self->_bestiaryFactory->CACHE_GROUP;
    if (*(int *)&AddressableCache_TypeInfo->field_0xe4 == 0) {
    }
    AddressableCache__RemoveTexturesFromCacheAndSpriteManager(cacheGroup,NULL);
    if (self->_bestiaryFactory != NULL) {
      AddressableCache__ReleaseCustomOperationHandleGroup
                (self->_bestiaryFactory->CACHE_GROUP,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 078994a0 Wilson.UI.WSBestiaryPage$$GetMusicData
bool WSBestiaryPage__GetMusicData
               (Wilson_UI_WSBestiaryPage *self,int bgmType,
               MusicData *musicData,void *a3)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar2;
  MusicData_c *pVVar3;
  musicData->klass = NULL;
  if ((self->_data != NULL) &&
     (pSVar2 = self->_data->AllMusicData,
     pSVar2 != NULL)) {
    bVar1 = Dictionary_Int32Enum__object___ContainsKey
                      (pSVar2,bgmType,_MI_Dictionary_BgmType__MusicData__ContainsKey__);
    if (bVar1) {
      if ((self->_data == NULL) ||
         (pSVar2 = self->_data->AllMusicData,
         pSVar2 == NULL)) goto LAB_07899568;
      pVVar3 = Dictionary_Int32Enum__object___get_Item
                         (pSVar2,bgmType,_MI_Dictionary_BgmType__MusicData__get_Item__);
      musicData->klass = pVVar3;
    }
    return bVar1;
  }
LAB_07899568:
  throw_null();
}
//@@ 0789956c Wilson.UI.WSBestiaryPage$$PlaySoundTrack
void WSBestiaryPage__PlaySoundTrack(Wilson_UI_WSBestiaryPage *self,void *a1)
{
  int iVar1;
  SoundManager_c *pVVar2;
  void *self_00;
  PlayerOptionsData *pVVar3;
  PlayerOptions *self_01;
  void *extraout_x1;
  void *in_x3;
  long lVar4;
  float value;
  undefined8 uStack_38;
  MusicData_c *pVStack_28;
  if ((bRam0000000008650730 & 1) == 0) {
    bRam0000000008650730 = 1;
    a1 = extraout_x1;
  }
  pVStack_28 = NULL;
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,NULL);
  pVVar2 = SoundManager_TypeInfo;
  if (self_00 == NULL) goto LAB_0789978c;
  *(undefined8 *)((long)self_00 + 0x1c) = 0x3f800000;
  if (*(int *)&pVVar2->field_0xe4 == 0) {
  }
  if (cRam00000000086474b1 == '\0') {
    cRam00000000086474b1 = '\x01';
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  WSBestiaryPage__GetMusicData
            (self,SoundManager_TypeInfo->statics->CurrentBgm,
             (MusicData *)&stack0xffffffffffffffd8,in_x3);
  if ((self->_playerOptions == NULL) ||
     (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar3 == NULL)) goto LAB_0789978c;
  if (pVVar3->SelectedBGMMod == 1) {
    if (pVStack_28 == NULL) {
      return;
    }
    lVar4 = *(long *)&pVStack_28->field_0x68;
joined_r0x078996a8:
    if (lVar4 == 0) {
      return;
    }
    *(undefined4 *)((long)self_00 + 0x1c) = *(undefined4 *)(lVar4 + 0x10);
    *(float *)((long)self_00 + 0x20) = (float)*(int *)(lVar4 + 0x14);
  }
  else {
    if ((self->_playerOptions == NULL) ||
       (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar3 == NULL)) goto LAB_0789978c;
    if (pVVar3->SelectedBGMMod == 2) {
      if (pVStack_28 == NULL) {
        return;
      }
      lVar4 = *(long *)&pVStack_28->field_0x70;
      goto joined_r0x078996a8;
    }
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  value = SoundManager__get_NormalMusicVolume(NULL);
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,value,_MI_Nullable_float___ctor__);
  *(undefined8 *)((long)self_00 + 0x14) = uStack_38;
  self_01 = self->_playerOptions;
  *(undefined1 *)((long)self_00 + 0x28) = 1;
  if ((self_01 != NULL) &&
     (pVVar3 = PlayerOptions__get_Config(self_01,NULL),
     pVVar3 != NULL)) {
    SoundManager__PlayMusic(pVVar3->SelectedBGM,self_00,NULL);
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
LAB_0789978c:
  throw_null();
}
//@@ 07899790 Wilson.UI.WSBestiaryPage$$SetDiscoveredText
void WSBestiaryPage__SetDiscoveredText
               (Wilson_UI_WSBestiaryPage *self,int discovered,int totalAmount,void *a3)
{
  System_String *pSVar1;
  System_String *pSVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  int iStack_38;
  int iStack_34;
  iStack_38 = totalAmount;
  iStack_34 = discovered;
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
  }
  pSVar1 = LocalizationManager__GetTranslation
                     (_STR__lang_bestiary_discovered_of_,true,0,true,false,
                      NULL,NULL,true,NULL);
  pSVar2 = Int32__ToString((int)&iStack_34,NULL);
  if (pSVar1 != NULL) {
    pSVar1 = String__Replace(pSVar1,_STR___0_,pSVar2,NULL);
    pSVar2 = Int32__ToString((int)&iStack_38,NULL);
    if (pSVar1 != NULL) {
      pSVar1 = String__Replace(pSVar1,_STR___1_,pSVar2,NULL);
      if (self->discoveredAmountText != NULL) {
        plVar3 = UIGroup_object___GetEnumerator
                           (self->discoveredAmountText,_MI_UIGroup_TextMeshProUGUI__GetEnumerator__)
        ;
        do {
          if (plVar3 == NULL) {
            throw_null();
          }
          lVar6 = *plVar3;
          uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == _IEnumerator_TypeInfo) {
                puVar4 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
                goto LAB_07899964;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,0);
LAB_07899964:
          uVar7 = (*(code *)*puVar4)(plVar3,puVar4[1]);
          if ((uVar7 & 1) == 0) {
            if (plVar3 == NULL) {
              return;
            }
            lVar6 = *plVar3;
            uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
            if (uVar7 == 0) goto LAB_07899a30;
            piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            goto LAB_07899a18;
          }
          if (plVar3 == NULL) {
            throw_null();
          }
          lVar6 = *plVar3;
          uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == _IEnumerator_TextMeshProUGUI__TypeInfo) {
                puVar4 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
                goto LAB_078999c8;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TextMeshProUGUI__TypeInfo,0);
LAB_078999c8:
          plVar5 = (long *)(*(code *)*puVar4)(plVar3,puVar4[1]);
          if (plVar5 == NULL) {
            throw_null();
          }
          (**(code **)(*plVar5 + 0x558))(plVar5,pSVar1,*(undefined8 *)(*plVar5 + 0x560));
        } while( true );
      }
    }
  }
  throw_null();
  while( true ) {
    uVar7 = uVar7 - 1;
    piVar8 = piVar8 + 4;
    if (uVar7 == 0) break;
LAB_07899a18:
    if (*(long *)(piVar8 + -2) == _IDisposable_TypeInfo) {
      puVar4 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
      goto LAB_07899a4c;
    }
  }
LAB_07899a30:
  puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDisposable_TypeInfo,0);
LAB_07899a4c:
  (*(code *)*puVar4)(plVar3,puVar4[1]);
  return;
}
//@@ 07895f0c Wilson.UI.WSBestiaryPage$$SetKillCount
int WSBestiaryPage__SetKillCount
              (Wilson_UI_WSBestiaryPage *self,EnemyData *dat,int type,
              void *a3)
{
  int key;
  bool bVar1;
  void *self_00;
  PlayerOptionsData *pVVar2;
  System_Action_T_ *action;
  void *source;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_38;
  uStack_38 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  self_00 = (void *)object_new(___c__DisplayClass75_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined4 *)((long)self_00 + 0x10) = 0;
    if (((self->_playerOptions != NULL) &&
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 != NULL)) &&
       (pVVar2->KillCount != NULL)) {
      bVar1 = Dictionary_Int32Enum__int___TryGetValue
                        (pVVar2->KillCount,type,(void *)((long)&uStack_38 + 4),
                         _MI_Dictionary_EnemyType__int__TryGetValue__);
      if (bVar1) {
        *(undefined4 *)((long)self_00 + 0x10) = uStack_38._4_4_;
      }
      if (dat != NULL) {
        if (dat->bVariants != NULL) {
          HashSet_Int32Enum___GetEnumerator(dat->bVariants,_MI_HashSet_EnemyType__GetEnumerator__);
          uStack_50 = uStack_68;
          uStack_58 = uStack_70;
          uStack_60 = uStack_78;
          while (bVar1 = Enumerator_Int32Enum___MoveNext
                                   ((int)&uStack_60,_MI_Enumerator_EnemyType__MoveNext__), bVar1) {
            if (self->_playerOptions == NULL) {
              throw_null();
            }
            key = (int)uStack_50;
            pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL);
            if (pVVar2 == NULL) {
              throw_null();
            }
            if (pVVar2->KillCount == NULL) {
              throw_null();
            }
            bVar1 = Dictionary_Int32Enum__int___TryGetValue
                              (pVVar2->KillCount,key,&uStack_38,
                               _MI_Dictionary_EnemyType__int__TryGetValue__);
            if (bVar1) {
              *(int *)((long)self_00 + 0x10) = (int)uStack_38 + *(int *)((long)self_00 + 0x10);
            }
          }
          Enumerator_Int32Enum___Dispose((int)&uStack_60,_MI_Enumerator_EnemyType__Dispose__);
        }
        source = self->killCountText;
        action = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
        Action_object____ctor
                  (action,self_00,(int)_MI___c__DisplayClass75_0__SetKillCount_b__0__,NULL);
        LinqExtensions__ForEach_object_(source,action,_MI_ForEach_TextMeshProUGUI___);
        return *(int *)((long)self_00 + 0x10);
      }
    }
  }
  throw_null();
}
//@@ 078961a0 Wilson.UI.WSBestiaryPage$$SetName
void WSBestiaryPage__SetName
               (Wilson_UI_WSBestiaryPage *self,EnemyData *dat,int type
               ,void *a3)
{
  void *self_00;
  System_String *pSVar1;
  System_Action_T_ *action;
  void *source;
  long *plVar2;
  self_00 = (void *)object_new(___c__DisplayClass76_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (dat != NULL) {
    pSVar1 = EnemyData__GetLocalizedBestiaryNameTerm(dat,type,NULL);
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
    }
    pSVar1 = LocalizationManager__GetTranslation
                       (pSVar1,true,0,true,false,NULL,NULL,
                        true,NULL);
    if (self_00 != NULL) {
      plVar2 = (long *)((long)self_00 + 0x10);
      *plVar2 = (long)pSVar1;
      if (*plVar2 == 0) {
        *plVar2 = _STR______;
      }
      source = self->enemyName;
      action = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
      Action_object____ctor
                (action,self_00,(int)_MI___c__DisplayClass76_0__SetName_b__0__,NULL);
      LinqExtensions__ForEach_object_(source,action,_MI_ForEach_TextMeshProUGUI___);
      return;
    }
  }
  throw_null();
}
//@@ 0789632c Wilson.UI.WSBestiaryPage$$SetDescription
void WSBestiaryPage__SetDescription
               (Wilson_UI_WSBestiaryPage *self,EnemyData *dat,int type
               ,void *a3)
{
  void *self_00;
  System_String *pSVar1;
  System_Action_T_ *action;
  void *source;
  long *plVar2;
  self_00 = (void *)object_new(___c__DisplayClass77_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if ((dat != NULL) &&
     (pSVar1 = EnemyData__GetLocalizedBestiaryDescription(dat,type,NULL),
     self_00 != NULL)) {
    plVar2 = (long *)((long)self_00 + 0x10);
    *plVar2 = (long)pSVar1;
    if (*plVar2 == 0) {
      *plVar2 = _STR______;
    }
    source = self->descriptionText;
    action = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
    Action_object____ctor
              (action,self_00,(int)_MI___c__DisplayClass77_0__SetDescription_b__0__,NULL);
    LinqExtensions__ForEach_object_(source,action,_MI_ForEach_TextMeshProUGUI___);
    return;
  }
  throw_null();
}
//@@ 0789645c Wilson.UI.WSBestiaryPage$$SetFoundIn
void WSBestiaryPage__SetFoundIn
               (Wilson_UI_WSBestiaryPage *self,EnemyData *dat,void *a2
               )
{
  int key;
  bool bVar1;
  void *self_00;
  void *pvVar2;
  StageData *self_01;
  System_String *pSVar3;
  System_Action_T_ *action;
  undefined8 *puVar4;
  System_String *pSVar5;
  int iVar6;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  self_00 = (void *)object_new(___c__DisplayClass78_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    puVar4 = (undefined8 *)((long)self_00 + 0x10);
    *puVar4 = _STR___;
    if ((dat != NULL) && (dat->bPlaces != NULL)
       ) {
      List_Int32Enum___GetEnumerator
                ((System_Collections_Generic_List_T_ *)dat->bPlaces,
                 _MI_List_StageType__GetEnumerator__);
      iVar6 = 0;
      uStack_70 = uStack_88;
      while( true ) {
        do {
          do {
            bVar1 = Enumerator_Int32Enum___MoveNext
                              ((int)&uStack_80,_MI_Enumerator_StageType__MoveNext__);
            if (!bVar1) {
              Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_StageType__Dispose__);
              if (2 < iVar6) {
                pSVar5 = (System_String *)*puVar4;
                if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
                }
                pSVar3 = LocalizationManager__GetTranslation
                                   (_STR__lang_bestiary_others_,true,0,true,false,
                                    NULL,NULL,true,
                                    NULL);
                pSVar5 = String__Concat(pSVar5,_STR_____,pSVar3,NULL);
                *puVar4 = pSVar5;
              }
              bVar1 = String__op_Equality((System_String *)*puVar4,_STR___,NULL);
              if (bVar1) {
                *puVar4 = _STR____;
              }
              pvVar2 = self->foundInText;
              action = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
              Action_object____ctor
                        (action,self_00,(int)_MI___c__DisplayClass78_0__SetFoundIn_b__0__,
                         NULL);
              LinqExtensions__ForEach_object_(pvVar2,action,_MI_ForEach_TextMeshProUGUI___);
              return;
            }
            if (self->_stages == NULL) {
              throw_null();
            }
            key = (int)uStack_70;
            bVar1 = Dictionary_Int32Enum__object___ContainsKey
                              (self->_stages,(int)uStack_70,
                               _MI_Dictionary_StageType__List_StageData___ContainsKey__);
          } while (!bVar1);
          iVar6 = iVar6 + 1;
        } while (3 < iVar6);
        if (self->_stages == NULL) {
          throw_null();
        }
        pSVar5 = (System_String *)*puVar4;
        pvVar2 = Dictionary_Int32Enum__object___get_Item
                           (self->_stages,key,_MI_Dictionary_StageType__List_StageData___get_Item__)
        ;
        if (pvVar2 == NULL) break;
        self_01 = List_object___get_Item(pvVar2,0,_MI_List_StageData__get_Item__);
        if (self_01 == NULL) {
          throw_null();
        }
        pSVar3 = StageData__GetLocalizedName(self_01,key,NULL);
        if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
        }
        pSVar3 = LocalizationManager__GetTranslation
                           (pSVar3,true,0,true,false,NULL,
                            NULL,true,NULL);
        pSVar5 = String__Concat(pSVar5,pSVar3,NULL);
        *puVar4 = pSVar5;
        if (dat->bPlaces == NULL) {
          throw_null();
        }
        if ((iVar6 != 3) && (iVar6 < dat->bPlaces->_size)) {
          pSVar5 = String__Concat((System_String *)*puVar4,_STR_____,NULL);
          *puVar4 = pSVar5;
        }
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 07898014 Wilson.UI.WSBestiaryPage$$SetStats
void WSBestiaryPage__SetStats
               (Wilson_UI_WSBestiaryPage *self,EnemyData *ed,void *a2)
{
  uint uVar1;
  long lVar2;
  int key;
  bool bVar3;
  void *self_00;
  void *pvVar4;
  void *self_01;
  void *self_02;
  void *pvVar5;
  System_String *pSVar6;
  System_Action_T_ *pSVar7;
  System_String *pSVar8;
  long lVar9;
  undefined8 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float extraout_s0;
  float fVar16;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar17;
  float fVar18;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined8 uStack_a0;
  float fStack_98;
  float fStack_94;
  uStack_a0 = NULL;
  fStack_98 = 0.0;
  fStack_94 = 0.0;
  uStack_b0 = 0;
  auStack_a8 = (undefined1  [8])0x0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  self_00 = (void *)object_new(___c__DisplayClass79_0_TypeInfo);
  Object___ctor(self_00,NULL);
  pvVar4 = (void *)object_new(_List_float__TypeInfo);
  List_float____ctor(pvVar4,_MI_List_float___ctor__);
  self_01 = (void *)object_new(_List_float__TypeInfo);
  List_float____ctor(self_01,_MI_List_float___ctor__);
  self_02 = (void *)object_new(_List_float__TypeInfo);
  List_float____ctor(self_02,_MI_List_float___ctor__);
  lVar2 = _MI_List_float__Add__;
  if ((ed == NULL) || (pvVar4 == NULL)) {
LAB_07898c04:
    throw_null();
  }
  lVar9 = *(long *)((long)pvVar4 + 0x10);
  fVar11 = ed->maxHp;
  *(int *)((long)pvVar4 + 0x1c) = *(int *)((long)pvVar4 + 0x1c) + 1;
  if (lVar9 == 0) goto LAB_07898c04;
  uVar1 = *(uint *)((long)pvVar4 + 0x18);
  if (uVar1 < *(uint *)(lVar9 + 0x18)) {
    *(uint *)((long)pvVar4 + 0x18) = uVar1 + 1;
    *(float *)(lVar9 + (long)(int)uVar1 * 4 + 0x20) = fVar11;
  }
  else {
    List_float___AddWithResize
              (pvVar4,fVar11,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
  }
  lVar2 = _MI_List_float__Add__;
  if (self_01 == NULL) goto LAB_07898c04;
  lVar9 = *(long *)((long)self_01 + 0x10);
  fVar11 = ed->power;
  *(int *)((long)self_01 + 0x1c) = *(int *)((long)self_01 + 0x1c) + 1;
  if (lVar9 == 0) goto LAB_07898c04;
  uVar1 = *(uint *)((long)self_01 + 0x18);
  if (uVar1 < *(uint *)(lVar9 + 0x18)) {
    *(uint *)((long)self_01 + 0x18) = uVar1 + 1;
    *(float *)(lVar9 + (long)(int)uVar1 * 4 + 0x20) = fVar11;
  }
  else {
    List_float___AddWithResize
              (self_01,fVar11,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
  }
  lVar2 = _MI_List_float__Add__;
  if (self_02 == NULL) goto LAB_07898c04;
  lVar9 = *(long *)((long)self_02 + 0x10);
  fVar11 = ed->speed;
  *(int *)((long)self_02 + 0x1c) = *(int *)((long)self_02 + 0x1c) + 1;
  if (lVar9 == 0) goto LAB_07898c04;
  uVar1 = *(uint *)((long)self_02 + 0x18);
  if (uVar1 < *(uint *)(lVar9 + 0x18)) {
    *(uint *)((long)self_02 + 0x18) = uVar1 + 1;
    *(float *)(lVar9 + (long)(int)uVar1 * 4 + 0x20) = fVar11;
  }
  else {
    List_float___AddWithResize
              (self_02,fVar11,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
  }
  if (ed->bVariants == NULL) goto LAB_07898c04;
  HashSet_Int32Enum___GetEnumerator(ed->bVariants,_MI_HashSet_EnemyType__GetEnumerator__);
  uStack_b0 = uStack_c8;
  uStack_b8 = uStack_d0;
  uStack_c0 = uStack_d8;
  while (bVar3 = Enumerator_Int32Enum___MoveNext
                           ((int)&uStack_c0,_MI_Enumerator_EnemyType__MoveNext__), bVar3) {
    if (self->_enemies == NULL) {
      throw_null();
    }
    key = (int)uStack_b0;
    bVar3 = Dictionary_Int32Enum__object___ContainsKey
                      (self->_enemies,(int)uStack_b0,
                       _MI_Dictionary_EnemyType__List_EnemyData___ContainsKey__);
    if (bVar3) {
      if (self->_enemies == NULL) {
        throw_null();
      }
      pvVar5 = Dictionary_Int32Enum__object___get_Item
                         (self->_enemies,key,_MI_Dictionary_EnemyType__List_EnemyData___get_Item__);
      if (pvVar5 == NULL) {
        throw_null();
      }
      pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_EnemyData__get_Item__);
      lVar2 = _MI_List_float__Add__;
      if (pvVar5 == NULL) {
        throw_null();
      }
      lVar9 = *(long *)((long)pvVar4 + 0x10);
      fVar11 = *(float *)((long)pvVar5 + 0x34);
      *(int *)((long)pvVar4 + 0x1c) = *(int *)((long)pvVar4 + 0x1c) + 1;
      if (lVar9 == 0) {
        throw_null();
      }
      uVar1 = *(uint *)((long)pvVar4 + 0x18);
      if (uVar1 < *(uint *)(lVar9 + 0x18)) {
        *(uint *)((long)pvVar4 + 0x18) = uVar1 + 1;
        *(float *)(lVar9 + (long)(int)uVar1 * 4 + 0x20) = fVar11;
      }
      else {
        List_float___AddWithResize
                  (pvVar4,fVar11,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      if (self->_enemies == NULL) {
        throw_null();
      }
      pvVar5 = Dictionary_Int32Enum__object___get_Item
                         (self->_enemies,key,_MI_Dictionary_EnemyType__List_EnemyData___get_Item__);
      if (pvVar5 == NULL) {
        throw_null();
      }
      pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_EnemyData__get_Item__);
      lVar2 = _MI_List_float__Add__;
      if (pvVar5 == NULL) {
        throw_null();
      }
      lVar9 = *(long *)((long)self_01 + 0x10);
      fVar11 = *(float *)((long)pvVar5 + 0x4c);
      *(int *)((long)self_01 + 0x1c) = *(int *)((long)self_01 + 0x1c) + 1;
      if (lVar9 == 0) {
        throw_null();
      }
      uVar1 = *(uint *)((long)self_01 + 0x18);
      if (uVar1 < *(uint *)(lVar9 + 0x18)) {
        *(uint *)((long)self_01 + 0x18) = uVar1 + 1;
        *(float *)(lVar9 + (long)(int)uVar1 * 4 + 0x20) = fVar11;
      }
      else {
        List_float___AddWithResize
                  (self_01,fVar11,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      if (self->_enemies == NULL) {
        throw_null();
      }
      pvVar5 = Dictionary_Int32Enum__object___get_Item
                         (self->_enemies,key,_MI_Dictionary_EnemyType__List_EnemyData___get_Item__);
      if (pvVar5 == NULL) {
        throw_null();
      }
      pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_EnemyData__get_Item__);
      lVar2 = _MI_List_float__Add__;
      if (pvVar5 == NULL) {
        throw_null();
      }
      lVar9 = *(long *)((long)self_02 + 0x10);
      fVar11 = *(float *)((long)pvVar5 + 0x44);
      *(int *)((long)self_02 + 0x1c) = *(int *)((long)self_02 + 0x1c) + 1;
      if (lVar9 == 0) {
        throw_null();
      }
      uVar1 = *(uint *)((long)self_02 + 0x18);
      if (uVar1 < *(uint *)(lVar9 + 0x18)) {
        *(uint *)((long)self_02 + 0x18) = uVar1 + 1;
        *(float *)(lVar9 + (long)(int)uVar1 * 4 + 0x20) = fVar11;
      }
      else {
        List_float___AddWithResize
                  (self_02,fVar11,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
  Enumerator_Int32Enum___Dispose((int)&uStack_c0,_MI_Enumerator_EnemyType__Dispose__);
  fStack_94 = Enumerable__Min(pvVar4,NULL);
  fStack_94 = fStack_94 * 10.0;
  fStack_98 = Enumerable__Max(pvVar4,NULL);
  fStack_98 = fStack_98 * 10.0;
  fVar11 = Enumerable__Min(self_01,NULL);
  uStack_a0._4_4_ = fVar11;
  fVar11 = Enumerable__Max(self_01,NULL);
  uStack_a0 = (System_String_c *)CONCAT44(uStack_a0._4_4_,fVar11);
  fVar12 = Enumerable__Min(self_02,NULL);
  auStack_a8._4_4_ = fVar12;
  fVar13 = Enumerable__Max(self_02,NULL);
  auStack_a8._0_4_ = fVar13;
  if (self_00 == NULL) goto LAB_07898c04;
  puVar10 = (undefined8 *)((long)self_00 + 0x10);
  *puVar10 = _STR____;
  fVar16 = fStack_94;
  fVar15 = fStack_98;
  if (cRam000000000862edd9 == '\0') {
    cRam000000000862edd9 = '\x01';
  }
  fVar14 = ABS(fVar16);
  fVar17 = ABS(fVar15);
  if (fVar14 <= fVar17) {
    fVar14 = fVar17;
  }
  fVar18 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
  fVar17 = fVar14 * 1e-06;
  if (fVar14 * 1e-06 <= fVar18) {
    fVar17 = fVar18;
  }
  if (fVar17 <= ABS(fVar15 - fVar16)) {
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      fVar17 = (float)rt_class_init();
    }
    if (cRam000000000864dd7f == '\0') {
      fVar17 = (float)init_metadata(&LocalizationManager_TypeInfo);
      cRam000000000864dd7f = '\x01';
    }
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      fVar17 = (float)rt_class_init();
    }
    pSVar6 = Single__ToString(fVar17,(System_String *)&fStack_94,_STR__N0_,
                              LocalizationManager_TypeInfo->statics->mCurrentCulture);
    fVar15 = extraout_s0;
    if (cRam000000000864dd7f == '\0') {
      fVar15 = (float)init_metadata(&LocalizationManager_TypeInfo);
      cRam000000000864dd7f = '\x01';
    }
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      fVar15 = (float)rt_class_init();
    }
    pSVar8 = Single__ToString(fVar15,(System_String *)&fStack_98,_STR__N0_,
                              LocalizationManager_TypeInfo->statics->mCurrentCulture);
    pSVar6 = String__Concat(pSVar6,_STR______,pSVar8,NULL);
LAB_07898744:
    *puVar10 = pSVar6;
  }
  else if (fStack_94 != 0.0) {
    fVar15 = fStack_94;
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      fVar15 = (float)rt_class_init();
    }
    if (cRam000000000864dd7f == '\0') {
      fVar15 = (float)init_metadata(&LocalizationManager_TypeInfo);
      cRam000000000864dd7f = '\x01';
    }
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      fVar15 = (float)rt_class_init();
    }
    pSVar6 = Single__ToString(fVar15,(System_String *)&fStack_94,_STR__N0_,
                              LocalizationManager_TypeInfo->statics->mCurrentCulture);
    goto LAB_07898744;
  }
  pvVar4 = self->hpText;
  pSVar7 = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
  Action_object____ctor(pSVar7,self_00,(int)_MI___c__DisplayClass79_0__SetStats_b__0__,NULL);
  LinqExtensions__ForEach_object_(pvVar4,pSVar7,_MI_ForEach_TextMeshProUGUI___);
  puVar10 = (undefined8 *)((long)self_00 + 0x18);
  *puVar10 = _STR____;
  fVar15 = uStack_a0._4_4_;
  if (cRam000000000862edd9 == '\0') {
    cRam000000000862edd9 = '\x01';
  }
  fVar16 = ABS(fVar15);
  if (fVar16 <= ABS(fVar11)) {
    fVar16 = ABS(fVar11);
  }
  fVar17 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
  fVar14 = fVar16 * 1e-06;
  if (fVar16 * 1e-06 <= fVar17) {
    fVar14 = fVar17;
  }
  if (fVar14 <= ABS(fVar11 - fVar15)) {
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      fVar14 = (float)rt_class_init();
    }
    if (cRam000000000864dd7f == '\0') {
      fVar14 = (float)init_metadata(&LocalizationManager_TypeInfo);
      cRam000000000864dd7f = '\x01';
    }
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      fVar14 = (float)rt_class_init();
    }
    pSVar6 = Single__ToString(fVar14,(System_String *)((long)&uStack_a0 + 4),_STR__N0_,
                              LocalizationManager_TypeInfo->statics->mCurrentCulture);
    fVar11 = extraout_s0_00;
    if (cRam000000000864dd7f == '\0') {
      fVar11 = (float)init_metadata(&LocalizationManager_TypeInfo);
      cRam000000000864dd7f = '\x01';
    }
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      fVar11 = (float)rt_class_init();
    }
    pSVar8 = Single__ToString(fVar11,(System_String *)&uStack_a0,_STR__N0_,
                              LocalizationManager_TypeInfo->statics->mCurrentCulture);
    pSVar6 = String__Concat(pSVar6,_STR______,pSVar8,NULL);
LAB_07898954:
    *puVar10 = pSVar6;
  }
  else if (uStack_a0._4_4_ != 0.0) {
    fVar11 = uStack_a0._4_4_;
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      fVar11 = (float)rt_class_init();
    }
    if (cRam000000000864dd7f == '\0') {
      fVar11 = (float)init_metadata(&LocalizationManager_TypeInfo);
      cRam000000000864dd7f = '\x01';
    }
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      fVar11 = (float)rt_class_init();
    }
    pSVar6 = Single__ToString(fVar11,(System_String *)((long)&uStack_a0 + 4),_STR__N0_,
                              LocalizationManager_TypeInfo->statics->mCurrentCulture);
    goto LAB_07898954;
  }
  pvVar4 = self->powerText;
  pSVar7 = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
  Action_object____ctor(pSVar7,self_00,(int)_MI___c__DisplayClass79_0__SetStats_b__1__,NULL);
  LinqExtensions__ForEach_object_(pvVar4,pSVar7,_MI_ForEach_TextMeshProUGUI___);
  puVar10 = (undefined8 *)((long)self_00 + 0x20);
  *puVar10 = _STR____;
  if (cRam000000000862edd9 == '\0') {
    cRam000000000862edd9 = '\x01';
  }
  fVar11 = ABS(fVar12);
  if (ABS(fVar12) <= ABS(fVar13)) {
    fVar11 = ABS(fVar13);
  }
  fVar16 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
  fVar15 = fVar11 * 1e-06;
  if (fVar11 * 1e-06 <= fVar16) {
    fVar15 = fVar16;
  }
  if (fVar15 <= ABS(fVar13 - fVar12)) {
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      fVar15 = (float)rt_class_init();
    }
    if (cRam000000000864dd7f == '\0') {
      fVar15 = (float)init_metadata(&LocalizationManager_TypeInfo);
      cRam000000000864dd7f = '\x01';
    }
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      fVar15 = (float)rt_class_init();
    }
    pSVar6 = Single__ToString(fVar15,(System_String *)(auStack_a8 + 4),_STR__N0_,
                              LocalizationManager_TypeInfo->statics->mCurrentCulture);
    fVar11 = extraout_s0_01;
    if (cRam000000000864dd7f == '\0') {
      fVar11 = (float)init_metadata(&LocalizationManager_TypeInfo);
      cRam000000000864dd7f = '\x01';
    }
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      fVar11 = (float)rt_class_init();
    }
    pSVar8 = Single__ToString(fVar11,(System_String *)auStack_a8,_STR__N0_,
                              LocalizationManager_TypeInfo->statics->mCurrentCulture);
    pSVar6 = String__Concat(pSVar6,_STR______,pSVar8,NULL);
  }
  else {
    if (fVar12 == 0.0) goto LAB_07898b6c;
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      fVar15 = (float)rt_class_init();
    }
    if (cRam000000000864dd7f == '\0') {
      fVar15 = (float)init_metadata(&LocalizationManager_TypeInfo);
      cRam000000000864dd7f = '\x01';
    }
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      fVar15 = (float)rt_class_init();
    }
    pSVar6 = Single__ToString(fVar15,(System_String *)(auStack_a8 + 4),_STR__N0_,
                              LocalizationManager_TypeInfo->statics->mCurrentCulture);
  }
  *puVar10 = pSVar6;
LAB_07898b6c:
  pvVar4 = self->speedText;
  pSVar7 = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
  Action_object____ctor(pSVar7,self_00,(int)_MI___c__DisplayClass79_0__SetStats_b__2__,NULL);
  LinqExtensions__ForEach_object_(pvVar4,pSVar7,_MI_ForEach_TextMeshProUGUI___);
  return;
}
//@@ 07898f24 Wilson.UI.WSBestiaryPage$$GetEvolutionData
Wilson_UI_WSEvolutionData *
WSBestiaryPage__GetEvolutionData
          (Wilson_UI_WSBestiaryPage *self,int weaponType,
          WeaponData *weaponData,void *a3)
{
  uint uVar1;
  bool bVar2;
  long lVar3;
  int key;
  bool bVar4;
  Wilson_UI_WSEvolutionData *self_00;
  List_int *self_01;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  void *pvVar5;
  Array_int *pAVar6;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  self_00 = (Wilson_UI_WSEvolutionData *)object_new(WSEvolutionData_TypeInfo);
  WSEvolutionData___ctor(self_00,NULL);
  if (((self_00 == NULL) ||
      (self_00->weapon = weaponType, weaponData == NULL))
     || (weaponData->evolvesFrom == NULL)) {
    throw_null();
  }
  List_Int32Enum___GetEnumerator
            ((System_Collections_Generic_List_T_ *)weaponData->evolvesFrom,
             _MI_List_WeaponType__GetEnumerator__);
  bVar2 = false;
  uStack_70 = uStack_88;
  while( true ) {
    bVar4 = Enumerator_Int32Enum___MoveNext((int)&uStack_80,_MI_Enumerator_WeaponType__MoveNext__);
    lVar3 = _MI_List_WeaponType__Add__;
    if (!bVar4) {
      Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_WeaponType__Dispose__);
      if (bVar2) {
        self_00 = NULL;
      }
      else {
        self_00->requires = weaponData->requires;
        self_00->requiresMax = weaponData->requiresMax;
        if (weaponData->evolutionLine != NULL) {
          self_00->evolutionLine = weaponData->evolutionLine;
        }
      }
      return self_00;
    }
    self_01 = self_00->evolvesFrom;
    if (self_01 == NULL) break;
    pAVar6 = self_01->_items;
    key = (int)uStack_70;
    self_01->_version = self_01->_version + 1;
    if (pAVar6 == NULL) break;
    uVar1 = self_01->_size;
    if (uVar1 < (uint)pAVar6->length) {
      self_01->_size = uVar1 + 1;
      pAVar6->items[(int)uVar1] = (int)uStack_70;
    }
    else {
      List_Int32Enum___AddWithResize
                ((System_Collections_Generic_List_T_ *)self_01,(int)uStack_70,
                 *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
    }
    if (self->_data == NULL) {
      throw_null();
    }
    self_02 = DataManager__GetConvertedWeapons(self->_data,NULL);
    if (self_02 == NULL) {
      throw_null();
    }
    pvVar5 = Dictionary_Int32Enum__object___get_Item
                       (self_02,key,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    if (pvVar5 == NULL) {
      throw_null();
    }
    pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_WeaponData__get_Item__);
    if (pvVar5 == NULL) {
      throw_null();
    }
    bVar2 = (bool)(*(long *)((long)pvVar5 + 0xa8) != 0 | bVar2);
  }
  throw_null();
}
//@@ 078968ec Wilson.UI.WSBestiaryPage$$SetWeaknessesResistancesAndImmunities
void WSBestiaryPage__SetWeaknessesResistancesAndImmunities
               (Wilson_UI_WSBestiaryPage *self,EnemyData *dat,void *a2
               )
{
  int iVar1;
  float fVar2;
  bool bVar3;
  void *self_00;
  System_String *pSVar4;
  undefined8 *puVar5;
  void *pvVar6;
  System_Action_T_ *pSVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  System_String *pSVar11;
  System_Enum SStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined8 uStack_b8;
  System_Enum_c *pSStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  float fStack_9c;
  undefined8 uStack_98;
  System_Enum_c *pSStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  float fStack_7c;
  undefined8 uStack_78;
  uStack_a8 = 0;
  pSStack_b0 = NULL;
  uStack_98 = 0;
  uStack_a0 = 0;
  fStack_9c = 0.0;
  uStack_88 = 0;
  pSStack_90 = NULL;
  uStack_78 = 0;
  uStack_80 = 0;
  fStack_7c = 0.0;
  self_00 = (void *)object_new(___c__DisplayClass81_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 == NULL) goto LAB_07897270;
  puVar10 = (undefined8 *)((long)self_00 + 0x10);
  *puVar10 = _STR___;
  puVar9 = (undefined8 *)((long)self_00 + 0x18);
  *puVar9 = _STR___;
  puVar8 = (undefined8 *)((long)self_00 + 0x20);
  *puVar8 = _STR___;
  if (dat == NULL) goto LAB_07897270;
  if (dat->immuneToKnockback == false) {
    if ((dat->res_Knockback).hasValue != false) {
      pSVar11 = (System_String *)*puVar9;
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      pSVar4 = LocalizationManager__GetTranslation
                         (_STR__lang_res_Knockback_,true,0,true,false,NULL,
                          NULL,true,NULL);
      pSVar11 = String__Concat(pSVar11,pSVar4,_STR_____,NULL);
      *puVar9 = pSVar11;
      puVar5 = puVar9;
      goto LAB_07896bf0;
    }
  }
  else {
    pSVar11 = (System_String *)*puVar8;
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
    }
    pSVar4 = LocalizationManager__GetTranslation
                       (_STR__lang_res_Knockback_,true,0,true,false,NULL,
                        NULL,true,NULL);
    pSVar11 = String__Concat(pSVar11,pSVar4,_STR_____,NULL);
    *puVar8 = pSVar11;
    puVar5 = puVar8;
LAB_07896bf0:
  }
  if (dat->statusEffectResistances != NULL) {
    Dictionary_Int32Enum__float___GetEnumerator
              (dat->statusEffectResistances,_MI_Dictionary_StatusEffectType__float__GetEnumerator__)
    ;
    uStack_80 = uStack_c0;
    fStack_7c = fStack_bc;
    uStack_88 = uStack_c8;
    pSStack_90 = SStack_d0.klass;
    uStack_78 = uStack_b8;
    while (bVar3 = Enumerator_Int32Enum__float___MoveNext
                             ((int)&pSStack_90,_MI_Enumerator_StatusEffectType__float__MoveNext__),
          fVar2 = fStack_7c, bVar3) {
      SStack_d0.klass = _StatusEffectType_TypeInfo;
      uStack_c8 = 0xffffffffffffffff;
      uStack_c0 = uStack_80;
      pSVar11 = Enum__ToString(&SStack_d0,NULL);
      pSVar11 = String__Concat(_STR__statusLang___,pSVar11,_STR___name_,NULL);
      iVar1 = *(int *)&LocalizationManager_TypeInfo->field_0xe4;
      if (1.0 <= fVar2) {
        pSVar4 = (System_String *)*puVar8;
        if (iVar1 == 0) {
        }
        pSVar11 = LocalizationManager__GetTranslation
                            (pSVar11,true,0,true,false,NULL,
                             NULL,true,NULL);
        pSVar11 = String__Concat(pSVar4,pSVar11,_STR_____,NULL);
        *puVar8 = pSVar11;
      }
      else if (fVar2 <= 0.0) {
        pSVar4 = (System_String *)*puVar10;
        if (iVar1 == 0) {
        }
        pSVar11 = LocalizationManager__GetTranslation
                            (pSVar11,true,0,true,false,NULL,
                             NULL,true,NULL);
        pSVar11 = String__Concat(pSVar4,pSVar11,_STR_____,NULL);
        *puVar10 = pSVar11;
      }
      else {
        pSVar4 = (System_String *)*puVar9;
        if (iVar1 == 0) {
        }
        pSVar11 = LocalizationManager__GetTranslation
                            (pSVar11,true,0,true,false,NULL,
                             NULL,true,NULL);
        pSVar11 = String__Concat(pSVar4,pSVar11,_STR_____,NULL);
        *puVar9 = pSVar11;
      }
    }
    Enumerator_Int32Enum__float___Dispose
              ((int)&pSStack_90,_MI_Enumerator_StatusEffectType__float__Dispose__);
    if (dat->damageTypeResistances != NULL) {
      Dictionary_Int32Enum__float___GetEnumerator
                (dat->damageTypeResistances,_MI_Dictionary_DamageType__float__GetEnumerator__);
      uStack_a0 = uStack_c0;
      fStack_9c = fStack_bc;
      uStack_a8 = uStack_c8;
      pSStack_b0 = SStack_d0.klass;
      uStack_98 = uStack_b8;
      while (bVar3 = Enumerator_Int32Enum__float___MoveNext
                               ((int)&pSStack_b0,_MI_Enumerator_DamageType__float__MoveNext__),
            fVar2 = fStack_9c, bVar3) {
        SStack_d0.klass = _DamageType_TypeInfo;
        uStack_c8 = 0xffffffffffffffff;
        uStack_c0 = uStack_a0;
        pSVar11 = Enum__ToString(&SStack_d0,NULL);
        pSVar11 = String__Concat(_STR__damageLang___,pSVar11,_STR___name_,NULL);
        iVar1 = *(int *)&LocalizationManager_TypeInfo->field_0xe4;
        if (1.0 <= fVar2) {
          pSVar4 = (System_String *)*puVar8;
          if (iVar1 == 0) {
          }
          pSVar11 = LocalizationManager__GetTranslation
                              (pSVar11,true,0,true,false,NULL,
                               NULL,true,NULL);
          pSVar11 = String__Concat(pSVar4,pSVar11,_STR_____,NULL);
          *puVar8 = pSVar11;
        }
        else if (fVar2 <= 0.0) {
          pSVar4 = (System_String *)*puVar10;
          if (iVar1 == 0) {
          }
          pSVar11 = LocalizationManager__GetTranslation
                              (pSVar11,true,0,true,false,NULL,
                               NULL,true,NULL);
          pSVar11 = String__Concat(pSVar4,pSVar11,_STR_____,NULL);
          *puVar10 = pSVar11;
        }
        else {
          pSVar4 = (System_String *)*puVar9;
          if (iVar1 == 0) {
          }
          pSVar11 = LocalizationManager__GetTranslation
                              (pSVar11,true,0,true,false,NULL,
                               NULL,true,NULL);
          pSVar11 = String__Concat(pSVar4,pSVar11,_STR_____,NULL);
          *puVar9 = pSVar11;
        }
      }
      Enumerator_Int32Enum__float___Dispose
                ((int)&pSStack_b0,_MI_Enumerator_DamageType__float__Dispose__);
      pSVar11 = (System_String *)*puVar10;
      pvVar6 = (void *)func_0x03688194(_char___TypeInfo,2);
      if (pvVar6 != NULL) {
        if ((*(int *)((long)pvVar6 + 0x18) == 0) ||
           (*(undefined2 *)((long)pvVar6 + 0x20) = 0x2c, *(int *)((long)pvVar6 + 0x18) == 1)) {
LAB_07897274:
          throw_range();
        }
        *(undefined2 *)((long)pvVar6 + 0x22) = 0x20;
        if (pSVar11 != NULL) {
          pSVar11 = String__TrimEnd(pSVar11,pvVar6,NULL);
          *puVar10 = pSVar11;
          pSVar11 = (System_String *)*puVar9;
          pvVar6 = (void *)func_0x03688194(_char___TypeInfo,2);
          if (pvVar6 != NULL) {
            if ((*(int *)((long)pvVar6 + 0x18) == 0) ||
               (*(undefined2 *)((long)pvVar6 + 0x20) = 0x2c, *(int *)((long)pvVar6 + 0x18) == 1))
            goto LAB_07897274;
            *(undefined2 *)((long)pvVar6 + 0x22) = 0x20;
            if (pSVar11 != NULL) {
              pSVar11 = String__TrimEnd(pSVar11,pvVar6,NULL);
              *puVar9 = pSVar11;
              pSVar11 = (System_String *)*puVar8;
              pvVar6 = (void *)func_0x03688194(_char___TypeInfo,2);
              if (pvVar6 != NULL) {
                if ((*(int *)((long)pvVar6 + 0x18) == 0) ||
                   (*(undefined2 *)((long)pvVar6 + 0x20) = 0x2c, *(int *)((long)pvVar6 + 0x18) == 1)
                   ) goto LAB_07897274;
                *(undefined2 *)((long)pvVar6 + 0x22) = 0x20;
                if (pSVar11 != NULL) {
                  pSVar11 = String__TrimEnd(pSVar11,pvVar6,NULL);
                  *puVar8 = pSVar11;
                  bVar3 = String__op_Equality((System_String *)*puVar10,_STR___,NULL);
                  if (bVar3) {
                    *puVar10 = _STR____;
                  }
                  bVar3 = String__op_Equality((System_String *)*puVar9,_STR___,NULL);
                  if (bVar3) {
                    *puVar9 = _STR____;
                  }
                  bVar3 = String__op_Equality((System_String *)*puVar8,_STR___,NULL);
                  if (bVar3) {
                    *puVar8 = _STR____;
                  }
                  pvVar6 = self->weaknessesText;
                  pSVar7 = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
                  Action_object____ctor
                            (pSVar7,self_00,
                             (int)
                             _MI___c__DisplayClass81_0__SetWeaknessesResistancesAndImmunities_b__0__
                             ,NULL);
                  LinqExtensions__ForEach_object_(pvVar6,pSVar7,_MI_ForEach_TextMeshProUGUI___);
                  pvVar6 = self->resistancesText;
                  pSVar7 = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
                  Action_object____ctor
                            (pSVar7,self_00,
                             (int)
                             _MI___c__DisplayClass81_0__SetWeaknessesResistancesAndImmunities_b__1__
                             ,NULL);
                  LinqExtensions__ForEach_object_(pvVar6,pSVar7,_MI_ForEach_TextMeshProUGUI___);
                  pvVar6 = self->immunitiesText;
                  pSVar7 = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
                  Action_object____ctor
                            (pSVar7,self_00,
                             (int)
                             _MI___c__DisplayClass81_0__SetWeaknessesResistancesAndImmunities_b__2__
                             ,NULL);
                  LinqExtensions__ForEach_object_(pvVar6,pSVar7,_MI_ForEach_TextMeshProUGUI___);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07897270:
  throw_null();
}
//@@ 07897390 Wilson.UI.WSBestiaryPage$$SetSkills
void WSBestiaryPage__SetSkills
               (Wilson_UI_WSBestiaryPage *self,EnemyData *dat,void *a2
               )
{
  bool bVar1;
  void *self_00;
  System_String *pSVar2;
  void *pvVar3;
  System_Action_T_ *action;
  undefined8 *puVar4;
  System_String *str0;
  int iVar5;
  System_Enum SStack_98;
  undefined8 uStack_90;
  int iStack_88;
  undefined4 uStack_84;
  System_Enum_c *pSStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  pSStack_80 = NULL;
  uStack_78 = 0;
  uStack_70 = 0;
  self_00 = (void *)object_new(___c__DisplayClass82_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    puVar4 = (undefined8 *)((long)self_00 + 0x10);
    *puVar4 = _STR___;
    if ((dat != NULL) && (dat->skills != NULL))
    {
      List_Int32Enum___GetEnumerator
                ((System_Collections_Generic_List_T_ *)dat->skills,
                 _MI_List_EnemySkillType__GetEnumerator__);
      uStack_70 = CONCAT44(uStack_84,iStack_88);
      iVar5 = 0;
      uStack_78 = uStack_90;
      pSStack_80 = SStack_98.klass;
      while (bVar1 = Enumerator_Int32Enum___MoveNext
                               ((int)&pSStack_80,_MI_Enumerator_EnemySkillType__MoveNext__), bVar1)
      {
        if (((int)uStack_70 != 5) && ((int)uStack_70 != 10)) {
          iStack_88 = (int)uStack_70;
          SStack_98.klass = _EnemySkillType_TypeInfo;
          uStack_90 = 0xffffffffffffffff;
          pSVar2 = Enum__ToString(&SStack_98,NULL);
          if (pSVar2 == NULL) {
            throw_null();
          }
          pSVar2 = String__Replace(pSVar2,_STR____,
                                   (System_String *)**(undefined8 **)(lRam00000000086532b8 + 0xb8),
                                   NULL);
          pSVar2 = String__Concat(_STR__lang__,pSVar2,NULL);
          str0 = (System_String *)*puVar4;
          if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
          }
          pSVar2 = LocalizationManager__GetTranslation
                             (pSVar2,true,0,true,false,NULL,
                              NULL,true,NULL);
          pSVar2 = String__Concat(str0,pSVar2,NULL);
          *puVar4 = pSVar2;
          if (dat->skills == NULL) {
            throw_null();
          }
          iVar5 = iVar5 + 1;
          if (iVar5 <= dat->skills->_size) {
            pSVar2 = String__Concat((System_String *)*puVar4,_STR_____,NULL);
            *puVar4 = pSVar2;
          }
        }
      }
      Enumerator_Int32Enum___Dispose((int)&pSStack_80,_MI_Enumerator_EnemySkillType__Dispose__);
      pSVar2 = (System_String *)*puVar4;
      pvVar3 = (void *)func_0x03688194(_char___TypeInfo,2);
      if (pvVar3 != NULL) {
        if ((*(int *)((long)pvVar3 + 0x18) == 0) ||
           (*(undefined2 *)((long)pvVar3 + 0x20) = 0x2c, *(int *)((long)pvVar3 + 0x18) == 1)) {
          throw_range();
        }
        *(undefined2 *)((long)pvVar3 + 0x22) = 0x20;
        if (pSVar2 != NULL) {
          pSVar2 = String__TrimEnd(pSVar2,pvVar3,NULL);
          *puVar4 = pSVar2;
          bVar1 = String__op_Equality((System_String *)*puVar4,_STR___,NULL);
          if (bVar1) {
            *puVar4 = _STR____;
          }
          pvVar3 = self->skillsText;
          action = (System_Action_T_ *)object_new(_Action_TextMeshProUGUI__TypeInfo);
          Action_object____ctor
                    (action,self_00,(int)_MI___c__DisplayClass82_0__SetSkills_b__0__,NULL);
          LinqExtensions__ForEach_object_(pvVar3,action,_MI_ForEach_TextMeshProUGUI___);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 078977e8 Wilson.UI.WSBestiaryPage$$SetBackground
void WSBestiaryPage__SetBackground
               (Wilson_UI_WSBestiaryPage *self,EnemyData *dat,void *a2
               )
{
  uint uVar1;
  bool bVar2;
  int iVar3;
  void *self_00;
  System_Collections_Generic_List_T_ *self_01;
  System_Action_T_ *action;
  System_String *pSVar4;
  void *pvVar5;
  Adventures_AdventureData *pVVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  System_Enum SStack_78;
  System_Enum_c **ppSStack_70;
  int iStack_68;
  undefined4 uStack_64;
  System_Enum_c *pSStack_60;
  System_Enum_c **ppSStack_58;
  undefined8 uStack_50;
  pSStack_60 = NULL;
  ppSStack_58 = (System_Enum_c **)0x0;
  uStack_50 = 0;
  self_00 = (void *)object_new(___c__DisplayClass83_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (dat != NULL) {
    if ((dat->bPlaces == NULL) || (dat->bPlaces->_size < 1)) {
      return;
    }
    self_01 = (System_Collections_Generic_List_T_ *)object_new(_List_StageType__TypeInfo);
    List_Int32Enum____ctor(self_01,_MI_List_StageType___ctor__);
    if (dat->bPlaces != NULL) {
      List_Int32Enum___GetEnumerator
                ((System_Collections_Generic_List_T_ *)dat->bPlaces,
                 _MI_List_StageType__GetEnumerator__);
      uStack_50 = CONCAT44(uStack_64,iStack_68);
      ppSStack_58 = ppSStack_70;
      pSStack_60 = SStack_78.klass;
      ppSStack_70 = &pSStack_60;
      SStack_78.klass = NULL;
LAB_078979c0:
      bVar2 = Enumerator_Int32Enum___MoveNext((int)&pSStack_60,_MI_Enumerator_StageType__MoveNext__)
      ;
      if (bVar2) {
        if (self->_stages == NULL) {
          throw_null();
        }
        iVar3 = (int)uStack_50;
        bVar2 = Dictionary_Int32Enum__object___ContainsKey
                          (self->_stages,(int)uStack_50,
                           _MI_Dictionary_StageType__List_StageData___ContainsKey__);
        lVar7 = _MI_List_StageType__Add__;
        if (bVar2) {
          if (self_01 != NULL) {
            pvVar5 = self_01[2]._syncRoot;
            *(int *)((long)&self_01[3]._syncRoot + 4) =
                 *(int *)((long)&self_01[3]._syncRoot + 4) + 1;
            if (pvVar5 != NULL) {
              uVar1 = *(uint *)&self_01[3]._syncRoot;
              if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
                *(uint *)&self_01[3]._syncRoot = uVar1 + 1;
                *(int *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = iVar3;
              }
              else {
                List_Int32Enum___AddWithResize
                          (self_01,iVar3,
                           *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
              }
              goto LAB_078979c0;
            }
          }
          throw_null();
        }
        goto LAB_078979c0;
      }
      Enumerator_Int32Enum___Dispose((int)&pSStack_60,_MI_Enumerator_StageType__Dispose__);
      if (self_01 != NULL) {
        iVar3 = *(int *)&self_01[3]._syncRoot;
        if (iVar3 == 0) {
          if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
          }
          if (cRam0000000008647804 == '\0') {
            cRam0000000008647804 = '\x01';
          }
          if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
          }
          if (AdventureManager_TypeInfo->statics->IsInAdventureMode == false) {
            return;
          }
          if (((self->_adventureManager ==
                NULL) ||
              (pVVar6 = self->_adventureManager->AdventureData,
              pVVar6 == NULL)) ||
             (lVar7 = *(long *)(pVVar6 + 0x20), lVar7 == 0)) goto LAB_07897cbc;
          func_0x03683534(self_01,*(undefined4 *)(lVar7 + 0x28),_MI_List_StageType__Add__);
          iVar3 = *(int *)&self_01[3]._syncRoot;
        }
        iVar3 = Random__Range(0,iVar3,NULL);
        iVar3 = List_Int32Enum___get_Item(self_01,iVar3,_MI_List_StageType__get_Item__);
        if (((self->_stages != NULL) &&
            (pvVar5 = Dictionary_Int32Enum__object___get_Item
                                (self->_stages,iVar3,
                                 _MI_Dictionary_StageType__List_StageData___get_Item__),
            pvVar5 != NULL)) &&
           ((pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_StageData__get_Item__),
            pvVar5 != NULL && (self_00 != NULL)))) {
          plVar9 = (long *)((long)self_00 + 0x10);
          *plVar9 = *(long *)((long)pvVar5 + 0x60);
          iStack_68 = iVar3;
          if (*plVar9 == 0) {
            SStack_78.klass = _StageType_TypeInfo;
            ppSStack_70 = (System_Enum_c **)0xffffffffffffffff;
            pSVar4 = Enum__ToString(&SStack_78,NULL);
            puVar8 = (undefined8 *)&STR__Missing_Stage_Bestiary_sprite_name_for_;
          }
          else {
            if (((self->_stages == NULL) ||
                (pvVar5 = Dictionary_Int32Enum__object___get_Item
                                    (self->_stages,iVar3,
                                     _MI_Dictionary_StageType__List_StageData___get_Item__),
                pvVar5 == NULL)) ||
               (pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_StageData__get_Item__),
               pvVar5 == NULL)) goto LAB_07897cbc;
            plVar9 = (long *)((long)self_00 + 0x18);
            *plVar9 = *(long *)((long)pvVar5 + 0x58);
            if (*plVar9 != 0) {
              pvVar5 = self->environmentBackground;
              action = (System_Action_T_ *)object_new(_Action_Image__TypeInfo);
              Action_object____ctor
                        (action,self_00,(int)_MI___c__DisplayClass83_0__SetBackground_b__0__,
                         NULL);
              LinqExtensions__ForEach_object_(pvVar5,action,_MI_ForEach_Image___);
              return;
            }
            SStack_78.klass = _StageType_TypeInfo;
            ppSStack_70 = (System_Enum_c **)0xffffffffffffffff;
            pSVar4 = Enum__ToString(&SStack_78,NULL);
            puVar8 = (undefined8 *)&STR__Missing_Stage_Bestiary_texture_name_for;
          }
          pSVar4 = String__Concat((System_String *)*puVar8,pSVar4,NULL);
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__LogWarning(pSVar4,NULL);
          return;
        }
      }
    }
  }
LAB_07897cbc:
  throw_null();
}
//@@ 07899b1c Wilson.UI.WSBestiaryPage$$GetAnimationForEnemy
void * WSBestiaryPage__GetAnimationForEnemy
                 (EnemyData *d,int index,void *a2)
{
  void *pvVar1;
  System_String *textureName;
  if ((d == NULL) ||
     (d->Internal_IdleAnimFrameNames == NULL)) {
    throw_null();
  }
  pvVar1 = List_object___get_Item
                     (d->Internal_IdleAnimFrameNames,index,_MI_List_List_string___get_Item__);
  textureName = d->textureName;
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  pvVar1 = SpriteManager__GetAnimationFramesFast(pvVar1,textureName,false,NULL);
  if (pvVar1 != NULL) {
    pvVar1 = Enumerable__ToList_object_(pvVar1,_MI_ToList_Sprite___);
    return pvVar1;
  }
  return NULL;
}
//@@ 07890a6c Wilson.UI.WSBestiaryPage$$InitPositions
void WSBestiaryPage__InitPositions(Wilson_UI_WSBestiaryPage *self,void *a1)
{
  List_List_UnityEngine_Vector2 **ppLVar1;
  List_List_UnityEngine_Vector2 **ppLVar2;
  List_List_UnityEngine_Vector2 **ppLVar3;
  List_List_UnityEngine_Vector2 **ppLVar4;
  List_List_UnityEngine_Vector2 **ppLVar5;
  List_List_UnityEngine_Vector2 **ppLVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  List_List_UnityEngine_Vector2 *pLVar10;
  List_UnityEngine_Vector2 *pLVar11;
  List_List_List_UnityEngine_Vector2 *pLVar12;
  void *extraout_x1;
  Array_UnityEngine_Vector2 *pAVar13;
  Array_List_UnityEngine_Vector2 *pAVar14;
  Array_List_List_UnityEngine_Vector2 *pAVar15;
  UnityEngine_Vector2 UVar16;
  if ((bRam000000000865073c & 1) == 0) {
    bRam000000000865073c = 1;
    a1 = extraout_x1;
  }
  pLVar10 = (List_List_UnityEngine_Vector2 *)object_new(_List_List_Vector2___TypeInfo,a1);
  List_object____ctor(pLVar10,_MI_List_List_Vector2____ctor__);
  self->_positions1 = pLVar10;
  pLVar10 = (List_List_UnityEngine_Vector2 *)object_new(_List_List_Vector2___TypeInfo);
  List_object____ctor(pLVar10,_MI_List_List_Vector2____ctor__);
  ppLVar1 = &self->_positions2;
  self->_positions2 = pLVar10;
  pLVar10 = (List_List_UnityEngine_Vector2 *)object_new(_List_List_Vector2___TypeInfo);
  List_object____ctor(pLVar10,_MI_List_List_Vector2____ctor__);
  ppLVar2 = &self->_positions3;
  self->_positions3 = pLVar10;
  pLVar10 = (List_List_UnityEngine_Vector2 *)object_new(_List_List_Vector2___TypeInfo);
  List_object____ctor(pLVar10,_MI_List_List_Vector2____ctor__);
  ppLVar3 = &self->_positions4;
  self->_positions4 = pLVar10;
  pLVar10 = (List_List_UnityEngine_Vector2 *)object_new(_List_List_Vector2___TypeInfo);
  List_object____ctor(pLVar10,_MI_List_List_Vector2____ctor__);
  ppLVar4 = &self->_positions5;
  self->_positions5 = pLVar10;
  pLVar10 = (List_List_UnityEngine_Vector2 *)object_new(_List_List_Vector2___TypeInfo);
  List_object____ctor(pLVar10,_MI_List_List_Vector2____ctor__);
  ppLVar5 = &self->_positions6;
  self->_positions6 = pLVar10;
  pLVar10 = (List_List_UnityEngine_Vector2 *)object_new(_List_List_Vector2___TypeInfo);
  List_object____ctor(pLVar10,_MI_List_List_Vector2____ctor__);
  ppLVar6 = &self->_positions7;
  self->_positions7 = pLVar10;
  pLVar10 = (List_List_UnityEngine_Vector2 *)object_new(_List_List_Vector2___TypeInfo);
  List_object____ctor(pLVar10,_MI_List_List_Vector2____ctor__);
  self->_positions8 = pLVar10;
  pLVar10 = (List_List_UnityEngine_Vector2 *)object_new(_List_List_Vector2___TypeInfo);
  List_object____ctor(pLVar10,_MI_List_List_Vector2____ctor__);
  self->_positions9 = pLVar10;
  pLVar10 = (List_List_UnityEngine_Vector2 *)object_new(_List_List_Vector2___TypeInfo);
  List_object____ctor(pLVar10,_MI_List_List_Vector2____ctor__);
  self->_positions10 = pLVar10;
  pLVar10 = (List_List_UnityEngine_Vector2 *)object_new(_List_List_Vector2___TypeInfo);
  List_object____ctor(pLVar10,_MI_List_List_Vector2____ctor__);
  self->_positions11 = pLVar10;
  pLVar10 = (List_List_UnityEngine_Vector2 *)object_new(_List_List_Vector2___TypeInfo);
  List_object____ctor(pLVar10,_MI_List_List_Vector2____ctor__);
  self->_positions12 = pLVar10;
  pLVar10 = (List_List_UnityEngine_Vector2 *)object_new(_List_List_Vector2___TypeInfo);
  List_object____ctor(pLVar10,_MI_List_List_Vector2____ctor__);
  self->_positions13 = pLVar10;
  pLVar10 = (List_List_UnityEngine_Vector2 *)object_new(_List_List_Vector2___TypeInfo);
  List_object____ctor(pLVar10,_MI_List_List_Vector2____ctor__);
  self->_positions14 = pLVar10;
  pLVar10 = (List_List_UnityEngine_Vector2 *)object_new(_List_List_Vector2___TypeInfo);
  List_object____ctor(pLVar10,_MI_List_List_Vector2____ctor__);
  self->_positions15 = pLVar10;
  pLVar10 = (List_List_UnityEngine_Vector2 *)object_new(_List_List_Vector2___TypeInfo);
  List_object____ctor(pLVar10,_MI_List_List_Vector2____ctor__);
  self->_positions16 = pLVar10;
  pLVar10 = self->_positions1;
  pLVar11 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
  List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
  lVar9 = _MI_List_Vector2__Add__;
  if (pLVar11 != NULL) {
    pAVar13 = pLVar11->_items;
    pLVar11->_version = pLVar11->_version + 1;
    if (pAVar13 != NULL) {
      uVar8 = pLVar11->_size;
      if (uVar8 < (uint)pAVar13->length) {
        pLVar11->_size = uVar8 + 1;
        pAVar13->items[(int)uVar8].x = 0.0;
        pAVar13->items[(int)uVar8].y = 0.0;
      }
      else {
        List_Vector2___AddWithResize
                  (pLVar11,(UnityEngine_Vector2)0x0,
                   *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
      }
      lVar9 = _MI_List_List_Vector2___Add__;
      if (pLVar10 != NULL) {
        pAVar14 = pLVar10->_items;
        pLVar10->_version = pLVar10->_version + 1;
        if (pAVar14 != NULL) {
          uVar8 = pLVar10->_size;
          if (uVar8 < (uint)pAVar14->length) {
            pLVar10->_size = uVar8 + 1;
            pAVar14->items[(int)uVar8] = pLVar11;
          }
          else {
            List_object___AddWithResize
                      (pLVar10,pLVar11,*(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70))
            ;
          }
          if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
          }
          pLVar10 = *ppLVar1;
          iVar7 = UIViewManager_TypeInfo->statics->ActiveUIPlatformType;
          pLVar11 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
          List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
          lVar9 = _MI_List_Vector2__Add__;
          if (iVar7 == 1) {
            if (pLVar11 == NULL) goto LAB_07894464;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = 0.5;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f00000000000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = -0.5;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf00000000000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_List_Vector2___Add__;
            if (pLVar10 == NULL) goto LAB_07894464;
            pAVar14 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar14 == NULL) goto LAB_07894464;
            uVar8 = pLVar10->_size;
            if (uVar8 < (uint)pAVar14->length) {
              pLVar10->_size = uVar8 + 1;
              pAVar14->items[(int)uVar8] = pLVar11;
            }
            else {
              List_object___AddWithResize
                        (pLVar10,pLVar11,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            pLVar10 = *ppLVar1;
            pLVar11 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
            List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
            lVar9 = _MI_List_Vector2__Add__;
            if (pLVar11 == NULL) goto LAB_07894464;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = -0.5;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.5;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_List_Vector2___Add__;
            if (pLVar10 == NULL) goto LAB_07894464;
            pAVar14 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar14 == NULL) goto LAB_07894464;
            uVar8 = pLVar10->_size;
            if (uVar8 < (uint)pAVar14->length) {
              pLVar10->_size = uVar8 + 1;
              pAVar14->items[(int)uVar8] = pLVar11;
            }
            else {
              List_object___AddWithResize
                        (pLVar10,pLVar11,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            pLVar10 = *ppLVar2;
            pLVar11 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
            List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
            lVar9 = _MI_List_Vector2__Add__;
            if (pLVar11 == NULL) goto LAB_07894464;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              UVar16 = (UnityEngine_Vector2)NEON_fmov(0xbf800000,4);
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8] = UVar16;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf800000bf800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x0,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              UVar16 = (UnityEngine_Vector2)NEON_fmov(0x3f800000,4);
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8] = UVar16;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f8000003f800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_List_Vector2___Add__;
            if (pLVar10 == NULL) goto LAB_07894464;
            pAVar14 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar14 == NULL) goto LAB_07894464;
            uVar8 = pLVar10->_size;
            if (uVar8 < (uint)pAVar14->length) {
              pLVar10->_size = uVar8 + 1;
              pAVar14->items[(int)uVar8] = pLVar11;
            }
            else {
              List_object___AddWithResize
                        (pLVar10,pLVar11,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            pLVar10 = *ppLVar2;
            pLVar11 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
            List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
            lVar9 = _MI_List_Vector2__Add__;
            if (pLVar11 == NULL) goto LAB_07894464;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = -1.0;
              pAVar13->items[(int)uVar8].y = 1.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f800000bf800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x0,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 1.0;
              pAVar13->items[(int)uVar8].y = -1.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf8000003f800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_List_Vector2___Add__;
            if (pLVar10 == NULL) goto LAB_07894464;
            pAVar14 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar14 == NULL) goto LAB_07894464;
            uVar8 = pLVar10->_size;
            if (uVar8 < (uint)pAVar14->length) {
              pLVar10->_size = uVar8 + 1;
              pAVar14->items[(int)uVar8] = pLVar11;
            }
            else {
              List_object___AddWithResize
                        (pLVar10,pLVar11,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            pLVar10 = *ppLVar2;
            pLVar11 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
            List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
            lVar9 = _MI_List_Vector2__Add__;
            if (pLVar11 == NULL) goto LAB_07894464;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = 0.5;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f00000000000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x0,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = -0.5;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf00000000000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_List_Vector2___Add__;
            if (pLVar10 == NULL) goto LAB_07894464;
            pAVar14 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar14 == NULL) goto LAB_07894464;
            uVar8 = pLVar10->_size;
            if (uVar8 < (uint)pAVar14->length) {
              pLVar10->_size = uVar8 + 1;
              pAVar14->items[(int)uVar8] = pLVar11;
            }
            else {
              List_object___AddWithResize
                        (pLVar10,pLVar11,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            pLVar10 = *ppLVar3;
            pLVar11 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
            List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
            lVar9 = _MI_List_Vector2__Add__;
            if (pLVar11 == NULL) goto LAB_07894464;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = -0.75;
              pAVar13->items[(int)uVar8].y = -0.66;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf28f5c3bf400000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.75;
              pAVar13->items[(int)uVar8].y = -0.66;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf28f5c33f400000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.75;
              pAVar13->items[(int)uVar8].y = 0.66;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f28f5c33f400000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = -0.75;
              pAVar13->items[(int)uVar8].y = 0.66;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f28f5c3bf400000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_List_Vector2___Add__;
            if (pLVar10 == NULL) goto LAB_07894464;
            pAVar14 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar14 == NULL) goto LAB_07894464;
            uVar8 = pLVar10->_size;
            if (uVar8 < (uint)pAVar14->length) {
              pLVar10->_size = uVar8 + 1;
              pAVar14->items[(int)uVar8] = pLVar11;
            }
            else {
              List_object___AddWithResize
                        (pLVar10,pLVar11,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            pLVar10 = *ppLVar3;
            pLVar11 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
            List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
            lVar9 = _MI_List_Vector2__Add__;
            if (pLVar11 == NULL) goto LAB_07894464;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = -0.75;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf40000000000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = -0.25;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbe80000000000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = 0.25;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3e80000000000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = 0.75;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f40000000000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_List_Vector2___Add__;
            if (pLVar10 == NULL) goto LAB_07894464;
            pAVar14 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar14 == NULL) goto LAB_07894464;
            uVar8 = pLVar10->_size;
            if (uVar8 < (uint)pAVar14->length) {
              pLVar10->_size = uVar8 + 1;
              pAVar14->items[(int)uVar8] = pLVar11;
            }
            else {
              List_object___AddWithResize
                        (pLVar10,pLVar11,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            pLVar10 = *ppLVar4;
            pLVar11 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
            List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
            lVar9 = _MI_List_Vector2__Add__;
            if (pLVar11 == NULL) goto LAB_07894464;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = -0.5;
              pAVar13->items[(int)uVar8].y = -0.5;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf000000bf000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.5;
              pAVar13->items[(int)uVar8].y = -0.5;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf0000003f000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.5;
              pAVar13->items[(int)uVar8].y = 0.5;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f0000003f000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = -0.5;
              pAVar13->items[(int)uVar8].y = 0.5;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f000000bf000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x0,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_List_Vector2___Add__;
            if (pLVar10 == NULL) goto LAB_07894464;
            pAVar14 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar14 == NULL) goto LAB_07894464;
            uVar8 = pLVar10->_size;
            if (uVar8 < (uint)pAVar14->length) {
              pLVar10->_size = uVar8 + 1;
              pAVar14->items[(int)uVar8] = pLVar11;
            }
            else {
              List_object___AddWithResize
                        (pLVar10,pLVar11,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            pLVar10 = *ppLVar5;
            pLVar11 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
            List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
            lVar9 = _MI_List_Vector2__Add__;
            if (pLVar11 == NULL) goto LAB_07894464;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = 1.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f80000000000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              UVar16 = (UnityEngine_Vector2)NEON_fmov(0x3f800000,4);
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8] = UVar16;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f8000003f800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x0,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 1.0;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = -1.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf80000000000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 1.0;
              pAVar13->items[(int)uVar8].y = -1.0;
              lVar9 = _MI_List_List_Vector2___Add__;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf8000003f800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
              lVar9 = _MI_List_List_Vector2___Add__;
            }
          }
          else {
            if (pLVar11 == NULL) goto LAB_07894464;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = -0.75;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf400000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.75;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f400000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_List_Vector2___Add__;
            if (pLVar10 == NULL) goto LAB_07894464;
            pAVar14 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar14 == NULL) goto LAB_07894464;
            uVar8 = pLVar10->_size;
            if (uVar8 < (uint)pAVar14->length) {
              pLVar10->_size = uVar8 + 1;
              pAVar14->items[(int)uVar8] = pLVar11;
            }
            else {
              List_object___AddWithResize
                        (pLVar10,pLVar11,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            pLVar10 = *ppLVar2;
            pLVar11 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
            List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
            lVar9 = _MI_List_Vector2__Add__;
            if (pLVar11 == NULL) goto LAB_07894464;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = -0.8;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf4ccccd,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x0,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.8;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f4ccccd,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_List_Vector2___Add__;
            if (pLVar10 == NULL) goto LAB_07894464;
            pAVar14 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar14 == NULL) goto LAB_07894464;
            uVar8 = pLVar10->_size;
            if (uVar8 < (uint)pAVar14->length) {
              pLVar10->_size = uVar8 + 1;
              pAVar14->items[(int)uVar8] = pLVar11;
            }
            else {
              List_object___AddWithResize
                        (pLVar10,pLVar11,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            pLVar10 = *ppLVar3;
            pLVar11 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
            List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
            lVar9 = _MI_List_Vector2__Add__;
            if (pLVar11 == NULL) goto LAB_07894464;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = -0.9;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf666666,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = -0.33;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbea8f5c3,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.33;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3ea8f5c3,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.9;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f666666,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_List_Vector2___Add__;
            if (pLVar10 == NULL) goto LAB_07894464;
            pAVar14 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar14 == NULL) goto LAB_07894464;
            uVar8 = pLVar10->_size;
            if (uVar8 < (uint)pAVar14->length) {
              pLVar10->_size = uVar8 + 1;
              pAVar14->items[(int)uVar8] = pLVar11;
            }
            else {
              List_object___AddWithResize
                        (pLVar10,pLVar11,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            pLVar10 = *ppLVar4;
            pLVar11 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
            List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
            lVar9 = _MI_List_Vector2__Add__;
            if (pLVar11 == NULL) goto LAB_07894464;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              UVar16 = (UnityEngine_Vector2)NEON_fmov(0xbf800000,4);
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8] = UVar16;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf800000bf800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 1.0;
              pAVar13->items[(int)uVar8].y = -1.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf8000003f800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x0,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              UVar16 = (UnityEngine_Vector2)NEON_fmov(0x3f800000,4);
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8] = UVar16;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f8000003f800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = -1.0;
              pAVar13->items[(int)uVar8].y = 1.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f800000bf800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_List_Vector2___Add__;
            if (pLVar10 == NULL) goto LAB_07894464;
            pAVar14 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar14 == NULL) goto LAB_07894464;
            uVar8 = pLVar10->_size;
            if (uVar8 < (uint)pAVar14->length) {
              pLVar10->_size = uVar8 + 1;
              pAVar14->items[(int)uVar8] = pLVar11;
            }
            else {
              List_object___AddWithResize
                        (pLVar10,pLVar11,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            pLVar10 = *ppLVar4;
            pLVar11 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
            List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
            lVar9 = _MI_List_Vector2__Add__;
            if (pLVar11 == NULL) goto LAB_07894464;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = -1.0;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = -0.5;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x0,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.5;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 1.0;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_List_Vector2___Add__;
            if (pLVar10 == NULL) goto LAB_07894464;
            pAVar14 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar14 == NULL) goto LAB_07894464;
            uVar8 = pLVar10->_size;
            if (uVar8 < (uint)pAVar14->length) {
              pLVar10->_size = uVar8 + 1;
              pAVar14->items[(int)uVar8] = pLVar11;
            }
            else {
              List_object___AddWithResize
                        (pLVar10,pLVar11,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            pLVar10 = *ppLVar5;
            pLVar11 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
            List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
            lVar9 = _MI_List_Vector2__Add__;
            if (pLVar11 == NULL) goto LAB_07894464;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              UVar16 = (UnityEngine_Vector2)NEON_fmov(0xbf800000,4);
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8] = UVar16;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf800000bf800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = -1.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf80000000000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 1.0;
              pAVar13->items[(int)uVar8].y = -1.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf8000003f800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = -1.0;
              pAVar13->items[(int)uVar8].y = 1.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f800000bf800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.0;
              pAVar13->items[(int)uVar8].y = 1.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f80000000000000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              UVar16 = (UnityEngine_Vector2)NEON_fmov(0x3f800000,4);
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8] = UVar16;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f8000003f800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_List_Vector2___Add__;
            if (pLVar10 == NULL) goto LAB_07894464;
            pAVar14 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar14 == NULL) goto LAB_07894464;
            uVar8 = pLVar10->_size;
            if (uVar8 < (uint)pAVar14->length) {
              pLVar10->_size = uVar8 + 1;
              pAVar14->items[(int)uVar8] = pLVar11;
            }
            else {
              List_object___AddWithResize
                        (pLVar10,pLVar11,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            pLVar10 = *ppLVar5;
            pLVar11 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
            List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
            lVar9 = _MI_List_Vector2__Add__;
            if (pLVar11 == NULL) goto LAB_07894464;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = -1.0;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = -0.6;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbf19999a,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = -0.2;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0xbe4ccccd,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.2;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3e4ccccd,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 0.6;
              pAVar13->items[(int)uVar8].y = 0.0;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f19999a,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            lVar9 = _MI_List_Vector2__Add__;
            pAVar13 = pLVar11->_items;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar13 == NULL) goto LAB_07894464;
            uVar8 = pLVar11->_size;
            if (uVar8 < (uint)pAVar13->length) {
              pLVar11->_size = uVar8 + 1;
              pAVar13->items[(int)uVar8].x = 1.0;
              pAVar13->items[(int)uVar8].y = 0.0;
              lVar9 = _MI_List_List_Vector2___Add__;
            }
            else {
              List_Vector2___AddWithResize
                        (pLVar11,(UnityEngine_Vector2)0x3f800000,
                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
              lVar9 = _MI_List_List_Vector2___Add__;
            }
          }
          _MI_List_List_Vector2___Add__ = lVar9;
          if (pLVar10 != NULL) {
            pAVar14 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar14 != NULL) {
              uVar8 = pLVar10->_size;
              if (uVar8 < (uint)pAVar14->length) {
                pLVar10->_size = uVar8 + 1;
                pAVar14->items[(int)uVar8] = pLVar11;
              }
              else {
                List_object___AddWithResize
                          (pLVar10,pLVar11,
                           *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
              }
              pLVar10 = *ppLVar6;
              pLVar11 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
              List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
              lVar9 = _MI_List_Vector2__Add__;
              if (pLVar11 != NULL) {
                pAVar13 = pLVar11->_items;
                pLVar11->_version = pLVar11->_version + 1;
                if (pAVar13 != NULL) {
                  uVar8 = pLVar11->_size;
                  if (uVar8 < (uint)pAVar13->length) {
                    UVar16 = (UnityEngine_Vector2)NEON_fmov(0xbf800000,4);
                    pLVar11->_size = uVar8 + 1;
                    pAVar13->items[(int)uVar8] = UVar16;
                  }
                  else {
                    List_Vector2___AddWithResize
                              (pLVar11,(UnityEngine_Vector2)0xbf800000bf800000,
                               *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar9 = _MI_List_Vector2__Add__;
                  pAVar13 = pLVar11->_items;
                  pLVar11->_version = pLVar11->_version + 1;
                  if (pAVar13 != NULL) {
                    uVar8 = pLVar11->_size;
                    if (uVar8 < (uint)pAVar13->length) {
                      pLVar11->_size = uVar8 + 1;
                      pAVar13->items[(int)uVar8].x = 0.0;
                      pAVar13->items[(int)uVar8].y = -1.0;
                    }
                    else {
                      List_Vector2___AddWithResize
                                (pLVar11,(UnityEngine_Vector2)0xbf80000000000000,
                                 *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar9 = _MI_List_Vector2__Add__;
                    pAVar13 = pLVar11->_items;
                    pLVar11->_version = pLVar11->_version + 1;
                    if (pAVar13 != NULL) {
                      uVar8 = pLVar11->_size;
                      if (uVar8 < (uint)pAVar13->length) {
                        pLVar11->_size = uVar8 + 1;
                        pAVar13->items[(int)uVar8].x = 1.0;
                        pAVar13->items[(int)uVar8].y = -1.0;
                      }
                      else {
                        List_Vector2___AddWithResize
                                  (pLVar11,(UnityEngine_Vector2)0xbf8000003f800000,
                                   *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar9 = _MI_List_Vector2__Add__;
                      pAVar13 = pLVar11->_items;
                      pLVar11->_version = pLVar11->_version + 1;
                      if (pAVar13 != NULL) {
                        uVar8 = pLVar11->_size;
                        if (uVar8 < (uint)pAVar13->length) {
                          pLVar11->_size = uVar8 + 1;
                          pAVar13->items[(int)uVar8].x = -1.0;
                          pAVar13->items[(int)uVar8].y = 1.0;
                        }
                        else {
                          List_Vector2___AddWithResize
                                    (pLVar11,(UnityEngine_Vector2)0x3f800000bf800000,
                                     *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                        }
                        lVar9 = _MI_List_Vector2__Add__;
                        pAVar13 = pLVar11->_items;
                        pLVar11->_version = pLVar11->_version + 1;
                        if (pAVar13 != NULL) {
                          uVar8 = pLVar11->_size;
                          if (uVar8 < (uint)pAVar13->length) {
                            pLVar11->_size = uVar8 + 1;
                            pAVar13->items[(int)uVar8].x = 0.0;
                            pAVar13->items[(int)uVar8].y = 1.0;
                          }
                          else {
                            List_Vector2___AddWithResize
                                      (pLVar11,(UnityEngine_Vector2)0x3f80000000000000,
                                       *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70))
                            ;
                          }
                          lVar9 = _MI_List_Vector2__Add__;
                          pAVar13 = pLVar11->_items;
                          pLVar11->_version = pLVar11->_version + 1;
                          if (pAVar13 != NULL) {
                            uVar8 = pLVar11->_size;
                            if (uVar8 < (uint)pAVar13->length) {
                              UVar16 = (UnityEngine_Vector2)NEON_fmov(0x3f800000,4);
                              pLVar11->_size = uVar8 + 1;
                              pAVar13->items[(int)uVar8] = UVar16;
                            }
                            else {
                              List_Vector2___AddWithResize
                                        (pLVar11,(UnityEngine_Vector2)0x3f8000003f800000,
                                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70
                                                   ));
                            }
                            lVar9 = _MI_List_Vector2__Add__;
                            pAVar13 = pLVar11->_items;
                            pLVar11->_version = pLVar11->_version + 1;
                            if (pAVar13 != NULL) {
                              uVar8 = pLVar11->_size;
                              if (uVar8 < (uint)pAVar13->length) {
                                pLVar11->_size = uVar8 + 1;
                                pAVar13->items[(int)uVar8].x = 0.0;
                                pAVar13->items[(int)uVar8].y = 0.0;
                              }
                              else {
                                List_Vector2___AddWithResize
                                          (pLVar11,(UnityEngine_Vector2)0x0,
                                           *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) +
                                                     0x70));
                              }
                              lVar9 = _MI_List_List_Vector2___Add__;
                              if (pLVar10 != NULL) {
                                pAVar14 = pLVar10->_items;
                                pLVar10->_version = pLVar10->_version + 1;
                                if (pAVar14 != NULL) {
                                  uVar8 = pLVar10->_size;
                                  if (uVar8 < (uint)pAVar14->length) {
                                    pLVar10->_size = uVar8 + 1;
                                    pAVar14->items[(int)uVar8] = pLVar11;
                                  }
                                  else {
                                    List_object___AddWithResize
                                              (pLVar10,pLVar11,
                                               *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0)
                                                         + 0x70));
                                  }
                                  pLVar10 = *ppLVar6;
                                  pLVar11 = (List_UnityEngine_Vector2 *)
                                            object_new(_List_Vector2__TypeInfo);
                                  List_Vector2____ctor(pLVar11,_MI_List_Vector2___ctor__);
                                  lVar9 = _MI_List_Vector2__Add__;
                                  if (pLVar11 != NULL) {
                                    pAVar13 = pLVar11->_items;
                                    pLVar11->_version = pLVar11->_version + 1;
                                    if (pAVar13 != NULL) {
                                      uVar8 = pLVar11->_size;
                                      if (uVar8 < (uint)pAVar13->length) {
                                        pLVar11->_size = uVar8 + 1;
                                        pAVar13->items[(int)uVar8].x = 0.75;
                                        pAVar13->items[(int)uVar8].y = 0.0;
                                      }
                                      else {
                                        List_Vector2___AddWithResize
                                                  (pLVar11,(UnityEngine_Vector2)0x3f400000,
                                                   *(void **)(*(long *)(*(long *)(lVar9 + 0x20) +
                                                                       0xc0) + 0x70));
                                      }
                                      lVar9 = _MI_List_Vector2__Add__;
                                      pAVar13 = pLVar11->_items;
                                      pLVar11->_version = pLVar11->_version + 1;
                                      if (pAVar13 != NULL) {
                                        uVar8 = pLVar11->_size;
                                        if (uVar8 < (uint)pAVar13->length) {
                                          pLVar11->_size = uVar8 + 1;
                                          pAVar13->items[(int)uVar8].x = 0.5;
                                          pAVar13->items[(int)uVar8].y = 0.0;
                                        }
                                        else {
                                          List_Vector2___AddWithResize
                                                    (pLVar11,(UnityEngine_Vector2)0x3f000000,
                                                     *(void **)(*(long *)(*(long *)(lVar9 + 0x20) +
                                                                         0xc0) + 0x70));
                                        }
                                        lVar9 = _MI_List_Vector2__Add__;
                                        pAVar13 = pLVar11->_items;
                                        pLVar11->_version = pLVar11->_version + 1;
                                        if (pAVar13 != NULL) {
                                          uVar8 = pLVar11->_size;
                                          if (uVar8 < (uint)pAVar13->length) {
                                            pLVar11->_size = uVar8 + 1;
                                            pAVar13->items[(int)uVar8].x = -0.25;
                                            pAVar13->items[(int)uVar8].y = 0.0;
                                          }
                                          else {
                                            List_Vector2___AddWithResize
                                                      (pLVar11,(UnityEngine_Vector2)0xbe800000,
                                                       *(void **)(*(long *)(*(long *)(lVar9 + 0x20)
                                                                           + 0xc0) + 0x70));
                                          }
                                          lVar9 = _MI_List_Vector2__Add__;
                                          pAVar13 = pLVar11->_items;
                                          pLVar11->_version = pLVar11->_version + 1;
                                          if (pAVar13 != NULL) {
                                            uVar8 = pLVar11->_size;
                                            if (uVar8 < (uint)pAVar13->length) {
                                              pLVar11->_size = uVar8 + 1;
                                              pAVar13->items[(int)uVar8].x = 0.0;
                                              pAVar13->items[(int)uVar8].y = 0.0;
                                            }
                                            else {
                                              List_Vector2___AddWithResize
                                                        (pLVar11,(UnityEngine_Vector2)0x0,
                                                         *(void **)(*(long *)(*(long *)(lVar9 + 0x20
                                                                                       ) + 0xc0) +
                                                                   0x70));
                                            }
                                            lVar9 = _MI_List_Vector2__Add__;
                                            pAVar13 = pLVar11->_items;
                                            pLVar11->_version = pLVar11->_version + 1;
                                            if (pAVar13 != NULL) {
                                              uVar8 = pLVar11->_size;
                                              if (uVar8 < (uint)pAVar13->length) {
                                                pLVar11->_size = uVar8 + 1;
                                                pAVar13->items[(int)uVar8].x = 0.25;
                                                pAVar13->items[(int)uVar8].y = 0.0;
                                              }
                                              else {
                                                List_Vector2___AddWithResize
                                                          (pLVar11,(UnityEngine_Vector2)0x3e800000,
                                                           *(void **)(*(long *)(*(long *)(lVar9 + 
                                                  0x20) + 0xc0) + 0x70));
                                              }
                                              lVar9 = _MI_List_Vector2__Add__;
                                              pAVar13 = pLVar11->_items;
                                              pLVar11->_version = pLVar11->_version + 1;
                                              if (pAVar13 != NULL) {
                                                uVar8 = pLVar11->_size;
                                                if (uVar8 < (uint)pAVar13->length) {
                                                  pLVar11->_size = uVar8 + 1;
                                                  pAVar13->items[(int)uVar8].x = 0.5;
                                                  pAVar13->items[(int)uVar8].y = 0.0;
                                                }
                                                else {
                                                  List_Vector2___AddWithResize
                                                            (pLVar11,(UnityEngine_Vector2)0x3f000000
                                                             ,*(void **)(*(long *)(*(long *)(lVar9 +
                                                                                            0x20) +
                                                                                  0xc0) + 0x70));
                                                }
                                                lVar9 = _MI_List_Vector2__Add__;
                                                pAVar13 = pLVar11->_items;
                                                pLVar11->_version = pLVar11->_version + 1;
                                                if (pAVar13 != NULL) {
                                                  uVar8 = pLVar11->_size;
                                                  if (uVar8 < (uint)pAVar13->length) {
                                                    pLVar11->_size = uVar8 + 1;
                                                    pAVar13->items[(int)uVar8].x = 0.75;
                                                    pAVar13->items[(int)uVar8].y = 0.0;
                                                  }
                                                  else {
                                                    List_Vector2___AddWithResize
                                                              (pLVar11,(UnityEngine_Vector2)
                                                                       0x3f400000,
                                                               *(void **)(*(long *)(*(long *)(lVar9 
                                                  + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_Vector2___Add__;
                                                  if (pLVar10 !=
                                                      NULL) {
                                                    pAVar14 = pLVar10->_items;
                                                    pLVar10->_version = pLVar10->_version + 1;
                                                    if (pAVar14 !=
                                                        NULL) {
                                                      uVar8 = pLVar10->_size;
                                                      if (uVar8 < (uint)pAVar14->length) {
                                                        pLVar10->_size = uVar8 + 1;
                                                        pAVar14->items[(int)uVar8] = pLVar11;
                                                        write_barrier(pAVar14->items + (int)uVar8,
                                                                      pLVar11);
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar10,pLVar11,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  pLVar10 = self->_positions8;
                                                  pLVar11 = (List_UnityEngine_Vector2 *)
                                                            object_new(_List_Vector2__TypeInfo);
                                                  List_Vector2____ctor
                                                            (pLVar11,_MI_List_Vector2___ctor__);
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  if (pLVar11 != NULL) {
                                                    pAVar13 = pLVar11->_items;
                                                    pLVar11->_version = pLVar11->_version + 1;
                                                    if (pAVar13 != NULL)
                                                    {
                                                      uVar8 = pLVar11->_size;
                                                      if (uVar8 < (uint)pAVar13->length) {
                                                        UVar16 = (UnityEngine_Vector2)
                                                                 NEON_fmov(0xbf800000,4);
                                                        pLVar11->_size = uVar8 + 1;
                                                        pAVar13->items[(int)uVar8] = UVar16;
                                                      }
                                                      else {
                                                        List_Vector2___AddWithResize
                                                                  (pLVar11,(UnityEngine_Vector2)
                                                                           0xbf800000bf800000,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = -0.33;
                                                      pAVar13->items[(int)uVar8].y = -1.0;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0xbf800000bea8f5c3,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = 0.33;
                                                      pAVar13->items[(int)uVar8].y = -1.0;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0xbf8000003ea8f5c3,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = 1.0;
                                                      pAVar13->items[(int)uVar8].y = -1.0;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0xbf8000003f800000,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = -1.0;
                                                      pAVar13->items[(int)uVar8].y = 1.0;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0x3f800000bf800000,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = -0.33;
                                                      pAVar13->items[(int)uVar8].y = 1.0;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0x3f800000bea8f5c3,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = 0.33;
                                                      pAVar13->items[(int)uVar8].y = 1.0;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0x3f8000003ea8f5c3,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      UVar16 = (UnityEngine_Vector2)
                                                               NEON_fmov(0x3f800000,4);
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8] = UVar16;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0x3f8000003f800000,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_Vector2___Add__;
                                                  if (pLVar10 !=
                                                      NULL) {
                                                    pAVar14 = pLVar10->_items;
                                                    pLVar10->_version = pLVar10->_version + 1;
                                                    if (pAVar14 !=
                                                        NULL) {
                                                      uVar8 = pLVar10->_size;
                                                      if (uVar8 < (uint)pAVar14->length) {
                                                        pLVar10->_size = uVar8 + 1;
                                                        pAVar14->items[(int)uVar8] = pLVar11;
                                                        write_barrier(pAVar14->items + (int)uVar8,
                                                                      pLVar11);
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar10,pLVar11,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  pLVar10 = self->_positions16;
                                                  pLVar11 = (List_UnityEngine_Vector2 *)
                                                            object_new(_List_Vector2__TypeInfo);
                                                  List_Vector2____ctor
                                                            (pLVar11,_MI_List_Vector2___ctor__);
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  if (pLVar11 != NULL) {
                                                    pAVar13 = pLVar11->_items;
                                                    pLVar11->_version = pLVar11->_version + 1;
                                                    if (pAVar13 != NULL)
                                                    {
                                                      uVar8 = pLVar11->_size;
                                                      if (uVar8 < (uint)pAVar13->length) {
                                                        UVar16 = (UnityEngine_Vector2)
                                                                 NEON_fmov(0xbf800000,4);
                                                        pLVar11->_size = uVar8 + 1;
                                                        pAVar13->items[(int)uVar8] = UVar16;
                                                      }
                                                      else {
                                                        List_Vector2___AddWithResize
                                                                  (pLVar11,(UnityEngine_Vector2)
                                                                           0xbf800000bf800000,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = -0.33;
                                                      pAVar13->items[(int)uVar8].y = -1.0;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0xbf800000bea8f5c3,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = 0.33;
                                                      pAVar13->items[(int)uVar8].y = -1.0;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0xbf8000003ea8f5c3,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = 1.0;
                                                      pAVar13->items[(int)uVar8].y = -1.0;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0xbf8000003f800000,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = -1.0;
                                                      pAVar13->items[(int)uVar8].y = -0.33;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0xbea8f5c3bf800000,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = -0.33;
                                                      pAVar13->items[(int)uVar8].y = -0.33;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0xbea8f5c3bea8f5c3,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = 0.33;
                                                      pAVar13->items[(int)uVar8].y = -0.33;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0xbea8f5c33ea8f5c3,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = 1.0;
                                                      pAVar13->items[(int)uVar8].y = -0.33;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0xbea8f5c33f800000,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = -1.0;
                                                      pAVar13->items[(int)uVar8].y = 0.33;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0x3ea8f5c3bf800000,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = -0.33;
                                                      pAVar13->items[(int)uVar8].y = 0.33;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0x3ea8f5c3bea8f5c3,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = 0.33;
                                                      pAVar13->items[(int)uVar8].y = 0.33;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0x3ea8f5c33ea8f5c3,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = 1.0;
                                                      pAVar13->items[(int)uVar8].y = 0.33;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0x3ea8f5c33f800000,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = -1.0;
                                                      pAVar13->items[(int)uVar8].y = 1.0;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0x3f800000bf800000,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = -0.33;
                                                      pAVar13->items[(int)uVar8].y = 1.0;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0x3f800000bea8f5c3,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8].x = 0.33;
                                                      pAVar13->items[(int)uVar8].y = 1.0;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0x3f8000003ea8f5c3,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_Vector2__Add__;
                                                  pAVar13 = pLVar11->_items;
                                                  pLVar11->_version = pLVar11->_version + 1;
                                                  if (pAVar13 != NULL) {
                                                    uVar8 = pLVar11->_size;
                                                    if (uVar8 < (uint)pAVar13->length) {
                                                      UVar16 = (UnityEngine_Vector2)
                                                               NEON_fmov(0x3f800000,4);
                                                      pLVar11->_size = uVar8 + 1;
                                                      pAVar13->items[(int)uVar8] = UVar16;
                                                    }
                                                    else {
                                                      List_Vector2___AddWithResize
                                                                (pLVar11,(UnityEngine_Vector2)
                                                                         0x3f8000003f800000,
                                                                 *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_Vector2___Add__;
                                                  if (pLVar10 !=
                                                      NULL) {
                                                    pAVar14 = pLVar10->_items;
                                                    pLVar10->_version = pLVar10->_version + 1;
                                                    if (pAVar14 !=
                                                        NULL) {
                                                      uVar8 = pLVar10->_size;
                                                      if (uVar8 < (uint)pAVar14->length) {
                                                        pLVar10->_size = uVar8 + 1;
                                                        pAVar14->items[(int)uVar8] = pLVar11;
                                                        write_barrier(pAVar14->items + (int)uVar8,
                                                                      pLVar11);
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar10,pLVar11,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_List_Vector2____Add__;
                                                  pLVar12 = self->_allPositions;
                                                  if (pLVar12 !=
                                                      NULL) {
                                                    pAVar15 = pLVar12->_items;
                                                    pLVar10 = self->_positions1;
                                                    pLVar12->_version = pLVar12->_version + 1;
                                                    if (pAVar15 !=
                                                        NULL)
                                                    {
                                                      uVar8 = pLVar12->_size;
                                                      if (uVar8 < (uint)pAVar15->length) {
                                                        pLVar12->_size = uVar8 + 1;
                                                        pAVar15->items[(int)uVar8] = pLVar10;
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar12,pLVar10,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_List_Vector2____Add__;
                                                  pLVar12 = self->_allPositions;
                                                  if (pLVar12 !=
                                                      NULL) {
                                                    pAVar15 = pLVar12->_items;
                                                    pLVar10 = self->_positions2;
                                                    pLVar12->_version = pLVar12->_version + 1;
                                                    if (pAVar15 !=
                                                        NULL)
                                                    {
                                                      uVar8 = pLVar12->_size;
                                                      if (uVar8 < (uint)pAVar15->length) {
                                                        pLVar12->_size = uVar8 + 1;
                                                        pAVar15->items[(int)uVar8] = pLVar10;
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar12,pLVar10,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_List_Vector2____Add__;
                                                  pLVar12 = self->_allPositions;
                                                  if (pLVar12 !=
                                                      NULL) {
                                                    pAVar15 = pLVar12->_items;
                                                    pLVar10 = self->_positions3;
                                                    pLVar12->_version = pLVar12->_version + 1;
                                                    if (pAVar15 !=
                                                        NULL)
                                                    {
                                                      uVar8 = pLVar12->_size;
                                                      if (uVar8 < (uint)pAVar15->length) {
                                                        pLVar12->_size = uVar8 + 1;
                                                        pAVar15->items[(int)uVar8] = pLVar10;
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar12,pLVar10,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_List_Vector2____Add__;
                                                  pLVar12 = self->_allPositions;
                                                  if (pLVar12 !=
                                                      NULL) {
                                                    pAVar15 = pLVar12->_items;
                                                    pLVar10 = self->_positions4;
                                                    pLVar12->_version = pLVar12->_version + 1;
                                                    if (pAVar15 !=
                                                        NULL)
                                                    {
                                                      uVar8 = pLVar12->_size;
                                                      if (uVar8 < (uint)pAVar15->length) {
                                                        pLVar12->_size = uVar8 + 1;
                                                        pAVar15->items[(int)uVar8] = pLVar10;
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar12,pLVar10,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_List_Vector2____Add__;
                                                  pLVar12 = self->_allPositions;
                                                  if (pLVar12 !=
                                                      NULL) {
                                                    pAVar15 = pLVar12->_items;
                                                    pLVar10 = self->_positions5;
                                                    pLVar12->_version = pLVar12->_version + 1;
                                                    if (pAVar15 !=
                                                        NULL)
                                                    {
                                                      uVar8 = pLVar12->_size;
                                                      if (uVar8 < (uint)pAVar15->length) {
                                                        pLVar12->_size = uVar8 + 1;
                                                        pAVar15->items[(int)uVar8] = pLVar10;
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar12,pLVar10,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_List_Vector2____Add__;
                                                  pLVar12 = self->_allPositions;
                                                  if (pLVar12 !=
                                                      NULL) {
                                                    pAVar15 = pLVar12->_items;
                                                    pLVar10 = self->_positions6;
                                                    pLVar12->_version = pLVar12->_version + 1;
                                                    if (pAVar15 !=
                                                        NULL)
                                                    {
                                                      uVar8 = pLVar12->_size;
                                                      if (uVar8 < (uint)pAVar15->length) {
                                                        pLVar12->_size = uVar8 + 1;
                                                        pAVar15->items[(int)uVar8] = pLVar10;
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar12,pLVar10,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_List_Vector2____Add__;
                                                  pLVar12 = self->_allPositions;
                                                  if (pLVar12 !=
                                                      NULL) {
                                                    pAVar15 = pLVar12->_items;
                                                    pLVar10 = self->_positions7;
                                                    pLVar12->_version = pLVar12->_version + 1;
                                                    if (pAVar15 !=
                                                        NULL)
                                                    {
                                                      uVar8 = pLVar12->_size;
                                                      if (uVar8 < (uint)pAVar15->length) {
                                                        pLVar12->_size = uVar8 + 1;
                                                        pAVar15->items[(int)uVar8] = pLVar10;
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar12,pLVar10,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_List_Vector2____Add__;
                                                  pLVar12 = self->_allPositions;
                                                  if (pLVar12 !=
                                                      NULL) {
                                                    pAVar15 = pLVar12->_items;
                                                    pLVar10 = self->_positions8;
                                                    pLVar12->_version = pLVar12->_version + 1;
                                                    if (pAVar15 !=
                                                        NULL)
                                                    {
                                                      uVar8 = pLVar12->_size;
                                                      if (uVar8 < (uint)pAVar15->length) {
                                                        pLVar12->_size = uVar8 + 1;
                                                        pAVar15->items[(int)uVar8] = pLVar10;
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar12,pLVar10,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_List_Vector2____Add__;
                                                  pLVar12 = self->_allPositions;
                                                  if (pLVar12 !=
                                                      NULL) {
                                                    pAVar15 = pLVar12->_items;
                                                    pLVar10 = self->_positions9;
                                                    pLVar12->_version = pLVar12->_version + 1;
                                                    if (pAVar15 !=
                                                        NULL)
                                                    {
                                                      uVar8 = pLVar12->_size;
                                                      if (uVar8 < (uint)pAVar15->length) {
                                                        pLVar12->_size = uVar8 + 1;
                                                        pAVar15->items[(int)uVar8] = pLVar10;
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar12,pLVar10,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_List_Vector2____Add__;
                                                  pLVar12 = self->_allPositions;
                                                  if (pLVar12 !=
                                                      NULL) {
                                                    pAVar15 = pLVar12->_items;
                                                    pLVar10 = self->_positions10;
                                                    pLVar12->_version = pLVar12->_version + 1;
                                                    if (pAVar15 !=
                                                        NULL)
                                                    {
                                                      uVar8 = pLVar12->_size;
                                                      if (uVar8 < (uint)pAVar15->length) {
                                                        pLVar12->_size = uVar8 + 1;
                                                        pAVar15->items[(int)uVar8] = pLVar10;
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar12,pLVar10,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_List_Vector2____Add__;
                                                  pLVar12 = self->_allPositions;
                                                  if (pLVar12 !=
                                                      NULL) {
                                                    pAVar15 = pLVar12->_items;
                                                    pLVar10 = self->_positions11;
                                                    pLVar12->_version = pLVar12->_version + 1;
                                                    if (pAVar15 !=
                                                        NULL)
                                                    {
                                                      uVar8 = pLVar12->_size;
                                                      if (uVar8 < (uint)pAVar15->length) {
                                                        pLVar12->_size = uVar8 + 1;
                                                        pAVar15->items[(int)uVar8] = pLVar10;
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar12,pLVar10,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_List_Vector2____Add__;
                                                  pLVar12 = self->_allPositions;
                                                  if (pLVar12 !=
                                                      NULL) {
                                                    pAVar15 = pLVar12->_items;
                                                    pLVar10 = self->_positions12;
                                                    pLVar12->_version = pLVar12->_version + 1;
                                                    if (pAVar15 !=
                                                        NULL)
                                                    {
                                                      uVar8 = pLVar12->_size;
                                                      if (uVar8 < (uint)pAVar15->length) {
                                                        pLVar12->_size = uVar8 + 1;
                                                        pAVar15->items[(int)uVar8] = pLVar10;
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar12,pLVar10,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_List_Vector2____Add__;
                                                  pLVar12 = self->_allPositions;
                                                  if (pLVar12 !=
                                                      NULL) {
                                                    pAVar15 = pLVar12->_items;
                                                    pLVar10 = self->_positions13;
                                                    pLVar12->_version = pLVar12->_version + 1;
                                                    if (pAVar15 !=
                                                        NULL)
                                                    {
                                                      uVar8 = pLVar12->_size;
                                                      if (uVar8 < (uint)pAVar15->length) {
                                                        pLVar12->_size = uVar8 + 1;
                                                        pAVar15->items[(int)uVar8] = pLVar10;
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar12,pLVar10,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_List_Vector2____Add__;
                                                  pLVar12 = self->_allPositions;
                                                  if (pLVar12 !=
                                                      NULL) {
                                                    pAVar15 = pLVar12->_items;
                                                    pLVar10 = self->_positions14;
                                                    pLVar12->_version = pLVar12->_version + 1;
                                                    if (pAVar15 !=
                                                        NULL)
                                                    {
                                                      uVar8 = pLVar12->_size;
                                                      if (uVar8 < (uint)pAVar15->length) {
                                                        pLVar12->_size = uVar8 + 1;
                                                        pAVar15->items[(int)uVar8] = pLVar10;
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar12,pLVar10,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_List_Vector2____Add__;
                                                  pLVar12 = self->_allPositions;
                                                  if (pLVar12 !=
                                                      NULL) {
                                                    pAVar15 = pLVar12->_items;
                                                    pLVar10 = self->_positions15;
                                                    pLVar12->_version = pLVar12->_version + 1;
                                                    if (pAVar15 !=
                                                        NULL)
                                                    {
                                                      uVar8 = pLVar12->_size;
                                                      if (uVar8 < (uint)pAVar15->length) {
                                                        pLVar12->_size = uVar8 + 1;
                                                        pAVar15->items[(int)uVar8] = pLVar10;
                                                      }
                                                      else {
                                                        List_object___AddWithResize
                                                                  (pLVar12,pLVar10,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  lVar9 = _MI_List_List_List_Vector2____Add__;
                                                  pLVar12 = self->_allPositions;
                                                  if (pLVar12 !=
                                                      NULL) {
                                                    pAVar15 = pLVar12->_items;
                                                    pLVar10 = self->_positions16;
                                                    pLVar12->_version = pLVar12->_version + 1;
                                                    if (pAVar15 !=
                                                        NULL)
                                                    {
                                                      uVar8 = pLVar12->_size;
                                                      if ((uint)pAVar15->length <= uVar8) {
                                                        List_object___AddWithResize
                                                                  (pLVar12,pLVar10,
                                                                   *(void **)(*(long *)(*(long *)(
                                                  lVar9 + 0x20) + 0xc0) + 0x70));
                                                  return;
                                                  }
                                                  pLVar12->_size = uVar8 + 1;
                                                  pAVar15->items[(int)uVar8] = pLVar10;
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
LAB_07894464:
  throw_null();
}
//@@ 07898ccc Wilson.UI.WSBestiaryPage$$ClearExistingEnemyAnims
void WSBestiaryPage__ClearExistingEnemyAnims(Wilson_UI_WSBestiaryPage *self,void *a1)
{
  int length;
  bool bVar1;
  UnityEngine_GameObject *obj;
  void *extraout_x1;
  List_UnityEngine_UIElements_Image *pLVar2;
  System_String *cacheGroup;
  undefined8 uStack_78;
  undefined8 uStack_70;
  UnityEngine_Component *pUStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  UnityEngine_Component *pUStack_50;
  if ((bRam000000000865073d & 1) == 0) {
    bRam000000000865073d = 1;
    a1 = extraout_x1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  pUStack_50 = NULL;
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  DOTween__Kill(_STR__BESTIARY_TWEENS_,false,NULL);
  if (self->_spawnedEnemyAnimations != NULL) {
    List_object___GetEnumerator(self->_spawnedEnemyAnimations,_MI_List_Image__GetEnumerator__);
    pUStack_50 = pUStack_68;
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    while (bVar1 = Enumerator_object___MoveNext((int)&uStack_60,_MI_Enumerator_Image__MoveNext__),
          bVar1) {
      if (pUStack_50 == NULL) {
        throw_null();
      }
      obj = Component__get_gameObject(pUStack_50,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      Object__Destroy((UnityEngine_Object *)obj,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_Image__Dispose__);
    pLVar2 = self->_spawnedEnemyAnimations;
    if (pLVar2 != NULL) {
      length = pLVar2->_size;
      pLVar2->_size = 0;
      pLVar2->_version = pLVar2->_version + 1;
      if (0 < length) {
        Array__Clear((System_Array *)pLVar2->_items,0,length,NULL);
      }
      if (self->_bestiaryFactory != NULL) {
        cacheGroup = self->_bestiaryFactory->CACHE_GROUP;
        if (*(int *)&AddressableCache_TypeInfo->field_0xe4 == 0) {
        }
        AddressableCache__RemoveTexturesFromCacheAndSpriteManager(cacheGroup,NULL);
        if (self->_bestiaryFactory != NULL) {
          AddressableCache__ReleaseCustomOperationHandleGroup
                    (self->_bestiaryFactory->CACHE_GROUP,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07897d28 Wilson.UI.WSBestiaryPage$$SpawnEnemyAnimations
void WSBestiaryPage__SpawnEnemyAnimations
               (Wilson_UI_WSBestiaryPage *self,EnemyData *enemyData,
               int enemyType,void *a3)
{
  bool bVar1;
  int iVar2;
  DLC_DlcUtils *self_00;
  Nullable_int dlcType;
  UnityEngine_GameObject *x;
  void *pvVar3;
  void *cData;
  EnemyData *extraout_x1;
  EnemyData *a1;
  void *pvVar4;
  void *in_x4;
  void *in_x5;
  int iVar5;
  UnityEngine_Vector2 randomPosition;
  a1 = enemyData;
  if ((bRam000000000865073e & 1) == 0) {
    bRam000000000865073e = 1;
    a1 = extraout_x1;
  }
  WSBestiaryPage__ClearExistingEnemyAnims(self,a1);
  if (enemyData == NULL) {
    return;
  }
  if (cRam0000000008647961 == '\0') {
    cRam0000000008647961 = '\x01';
  }
  self_00 = DlcSystem_TypeInfo->statics->_utils;
  if (self_00 != NULL) {
    pvVar4 = NULL;
    dlcType = DlcUtils__GetEnemyDlcType(self_00,enemyType,self->_data,NULL);
    if (((ulong)dlcType & 0xff) != 0) {
      if (self->_bestiaryFactory == NULL)
      goto LAB_07898010;
      pvVar4 = NULL;
      in_x4 = NULL;
      SpriteLoader__LoadTexture
                (enemyData->textureName,self->_bestiaryFactory->CACHE_GROUP,dlcType,NULL,
                 NULL);
    }
    if (self->_bestiaryFactory != NULL) {
      x = BestiaryFactory__GetBestiaryEnemyPrefab(self->_bestiaryFactory,enemyType,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      if (bVar1) {
        if ((self->_allPositions != NULL) &&
           (pvVar4 = List_object___get_Item
                               (self->_allPositions,0,_MI_List_List_List_Vector2____get_Item__),
           pvVar4 != NULL)) {
          pvVar4 = List_object___get_Item(pvVar4,0,_MI_List_List_Vector2___get_Item__);
          WSBestiaryPage__CreateFactoryPrefab(self,pvVar4,0,enemyType,false,in_x5);
          return;
        }
      }
      else {
        pvVar4 = WSBestiaryPage__BuildEnemyDisplayList(self,enemyData,enemyType,pvVar4);
        if ((pvVar4 != NULL) &&
           (self->_allPositions != NULL)) {
          iVar2 = *(int *)((long)pvVar4 + 0x18);
          iVar5 = self->_allPositions->_size;
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          iVar2 = Math__Min(iVar2,iVar5,NULL);
          if (self->_allPositions != NULL) {
            pvVar3 = List_object___get_Item
                               (self->_allPositions,iVar2 + -1,
                                _MI_List_List_List_Vector2____get_Item__);
            pvVar3 = Extensions__PickRnd_object_(pvVar3,_MI_PickRnd_List_Vector2____);
            if (iVar2 < 1) {
              return;
            }
            iVar5 = 0;
            while (cData = List_object___get_Item
                                     (pvVar4,iVar5,
                                      _MI_List_WSBestiaryPage_EnemyAnimDisplayData__get_Item__),
                  pvVar3 != NULL) {
              randomPosition = List_Vector2___get_Item(pvVar3,iVar5,_MI_List_Vector2__get_Item__);
              WSBestiaryPage__CreateEnemyAnimation(self,cData,randomPosition,_STR___i_,false,in_x4);
              iVar5 = iVar5 + 1;
              if (iVar2 == iVar5) {
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_07898010:
  throw_null();
}
//@@ 07899d00 Wilson.UI.WSBestiaryPage$$BuildEnemyDisplayList
void * WSBestiaryPage__BuildEnemyDisplayList
                 (Wilson_UI_WSBestiaryPage *self,EnemyData *enemyData,
                 int enemyType,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  void *self_00;
  List_void *pLVar5;
  System_String *pSVar6;
  void *pvVar7;
  undefined8 *puVar8;
  System_Collections_Generic_HashSet_T_ *self_01;
  EnemyData *data;
  void *pvVar9;
  void *in_x4;
  long lVar10;
  int iVar11;
  int index;
  undefined8 uStack_90;
  void *pvStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  pvStack_88 = NULL;
  self_00 = (void *)object_new(_List_WSBestiaryPage_EnemyAnimDisplayData__TypeInfo);
  List_object____ctor(self_00,_MI_List_WSBestiaryPage_EnemyAnimDisplayData___ctor__);
  if ((enemyData != NULL) &&
     (pLVar5 = enemyData->frameNames, pLVar5 != NULL)) {
    iVar11 = 0;
    do {
      if (pLVar5->_size <= iVar11) {
        self_01 = enemyData->bVariants;
        if ((self_01 != NULL) &&
           (0 < *(int *)&self_01[4]._siInfo)) {
          HashSet_Int32Enum___GetEnumerator(self_01,_MI_HashSet_EnemyType__GetEnumerator__);
          uStack_70 = uStack_90;
          while (bVar3 = Enumerator_Int32Enum___MoveNext
                                   ((int)&uStack_80,_MI_Enumerator_EnemyType__MoveNext__), bVar3) {
            iVar11 = (int)uStack_70;
            if ((int)uStack_70 != enemyType) {
              if (self->_enemies == NULL) {
                throw_null();
              }
              bVar3 = Dictionary_Int32Enum__object___TryGetValue
                                (self->_enemies,(int)uStack_70,&pvStack_88,
                                 _MI_Dictionary_EnemyType__List_EnemyData___TryGetValue__);
              if (bVar3) {
                if (pvStack_88 == NULL) {
                  throw_null();
                }
                data = List_object___get_Item(pvStack_88,0,_MI_List_EnemyData__get_Item__);
                if (data == NULL) {
                  throw_null();
                }
                pLVar5 = data->frameNames;
                if (pLVar5 == NULL) {
LAB_0789a11c:
                  throw_null();
                }
                index = 0;
                while (index < pLVar5->_size) {
                  pvVar7 = (void *)object_new(___c__DisplayClass88_0_TypeInfo);
                  Object___ctor(pvVar7,NULL);
                  if (data->frameNames == NULL) {
                    throw_null();
                  }
                  pvVar9 = List_object___get_Item
                                     (data->frameNames,index,_MI_List_string__get_Item__);
                  if (pvVar7 == NULL) {
                    throw_null();
                  }
                  puVar8 = (undefined8 *)((long)pvVar7 + 0x10);
                  *puVar8 = pvVar9;
                  pvVar9 = (void *)object_new(
                                             _Func_WSBestiaryPage_EnemyAnimDisplayData__bool__TypeInfo
                                             );
                  Func_object__bool____ctor
                            (pvVar9,pvVar7,
                             (int)_MI___c__DisplayClass88_0__BuildEnemyDisplayList_b__0__,
                             NULL);
                  iVar4 = Enumerable__Count_object_
                                    (self_00,pvVar9,_MI_Count_WSBestiaryPage_EnemyAnimDisplayData___
                                    );
                  if ((iVar4 < 1) || (enemyData->bIncludeColorVariants != false)) {
                    pSVar6 = (System_String *)*puVar8;
                    pvVar7 = (void *)object_new(_EnemyAnimDisplayData_TypeInfo);
                    EnemyAnimDisplayData___ctor(pvVar7,data,iVar11,pSVar6,in_x4);
                    lVar2 = _MI_List_WSBestiaryPage_EnemyAnimDisplayData__Add__;
                    if (self_00 == NULL) {
LAB_0789a158:
                      throw_null();
                    }
                    lVar10 = *(long *)((long)self_00 + 0x10);
                    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
                    if (lVar10 == 0) goto LAB_0789a158;
                    uVar1 = *(uint *)((long)self_00 + 0x18);
                    if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                      *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
                      puVar8 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar8 = pvVar7;
                    }
                    else {
                      List_object___AddWithResize
                                (self_00,pvVar7,
                                 *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                  pLVar5 = data->frameNames;
                  index = index + 1;
                  if (pLVar5 == NULL) goto LAB_0789a11c;
                }
              }
            }
          }
          Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_EnemyType__Dispose__);
        }
        return self_00;
      }
      pSVar6 = List_object___get_Item(pLVar5,iVar11,_MI_List_string__get_Item__);
      pvVar7 = (void *)object_new(_EnemyAnimDisplayData_TypeInfo);
      EnemyAnimDisplayData___ctor(pvVar7,enemyData,enemyType,pSVar6,in_x4);
      lVar2 = _MI_List_WSBestiaryPage_EnemyAnimDisplayData__Add__;
      if (self_00 == NULL) break;
      lVar10 = *(long *)((long)self_00 + 0x10);
      *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
      if (lVar10 == 0) break;
      uVar1 = *(uint *)((long)self_00 + 0x18);
      if (uVar1 < *(uint *)(lVar10 + 0x18)) {
        *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
        puVar8 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
        *puVar8 = pvVar7;
      }
      else {
        List_object___AddWithResize
                  (self_00,pvVar7,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      pLVar5 = enemyData->frameNames;
      iVar11 = iVar11 + 1;
    } while (pLVar5 != NULL);
  }
  throw_null();
}
//@@ 0789a200 Wilson.UI.WSBestiaryPage$$CreateEnemyAnimation
void WSBestiaryPage__CreateEnemyAnimation
               (Wilson_UI_WSBestiaryPage *self,void *cData,UnityEngine_Vector2 randomPosition,
               System_String *prefixOverride,bool flipX,void *a5)
{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  SpriteManager_c *pVVar6;
  long lVar7;
  bool bVar8;
  UnityEngine_Component *self_00;
  UnityEngine_Transform *pUVar9;
  VampireSurvivors_UI_UISpriteAnimation *self_01;
  UnityEngine_UIElements_Image *self_02;
  System_String *animName;
  List_UnityEngine_Sprite *self_03;
  UnityEngine_Sprite *pUVar10;
  VampireSurvivors_PositionInsideRectUI *self_04;
  UnityEngine_RectTransform *pUVar11;
  List_UnityEngine_UIElements_Image *self_05;
  UnityEngine_Transform *pUVar12;
  void *pvVar13;
  UnityEngine_GameObject *enemyObject;
  Array_UnityEngine_UIElements_Image *pAVar14;
  UnityEngine_GameObject *pUVar15;
  UnityEngine_Object *x;
  System_String *pSVar16;
  System_String *pSVar17;
  System_String *pSVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  UnityEngine_Vector3 UVar22;
  UnityEngine_Vector3 UVar23;
  UnityEngine_Vector3 value;
  UnityEngine_Rect UVar24;
  System_Enum SStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  if (cData != NULL) {
    iVar2 = *(int *)((long)cData + 0x10);
    bVar8 = String__IsNullOrEmpty(*(System_String **)((long)cData + 0x18),NULL);
    puVar1 = (undefined8 *)&STR__enemies_;
    if (!bVar8) {
      puVar1 = (undefined8 *)((long)cData + 0x18);
    }
    if (self->environmentBackground != NULL) {
      pSVar18 = (System_String *)*puVar1;
      pUVar15 = self->_EnemyIconPrefab;
      self_00 = UIGroup_object___GetActiveItem
                          (self->environmentBackground,_MI_UIGroup_Image__GetActiveItem__);
      if (self_00 != NULL) {
        pUVar9 = Component__get_transform(self_00,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        pUVar15 = Object__Instantiate_object_(pUVar15,pUVar9,_MI_Instantiate_GameObject___);
        if (pUVar15 != NULL) {
          self_01 = GameObject__GetComponentInChildren_object_
                              (pUVar15,_MI_GetComponentInChildren_UISpriteAnimation___);
          self_02 = GameObject__GetComponent_object_(pUVar15,_MI_GetComponent_Image___);
          if (self_01 != NULL) {
            UISpriteAnimation__Clean(self_01,NULL);
            pVVar6 = SpriteManager_TypeInfo;
            pSVar16 = *(System_String **)((long)cData + 0x38);
            if (iVar2 < 1) {
              self_01->IsPaused = true;
              if (*(int *)&pVVar6->field_0xe4 == 0) {
              }
              pSVar17 = NULL;
              pUVar10 = SpriteManager__GetSprite(pSVar16,pSVar18,true,NULL);
              if (self_02 == NULL) goto LAB_0789aa68;
              enemyObject = NULL;
              Image__set_sprite((UnityEngine_UI_Image *)self_02,pUVar10,NULL);
            }
            else {
              if ((pSVar16 == NULL) ||
                 (pSVar16 = String__ToLowerInvariant(pSVar16,NULL),
                 pSVar16 == NULL)) goto LAB_0789aa68;
              pSVar16 = String__Replace(pSVar16,_STR___png_,
                                        (System_String *)
                                        **(undefined8 **)(lRam00000000086532b8 + 0xb8),NULL);
              if (pSVar16 == NULL) goto LAB_0789aa68;
              pSVar16 = String__Replace(pSVar16,_STR___0_,
                                        (System_String *)
                                        **(undefined8 **)(lRam00000000086532b8 + 0xb8),NULL);
              animName = String__Concat(pSVar16,prefixOverride,NULL);
              iVar2 = *(int *)((long)cData + 0x10);
              pSVar17 = *(System_String **)((long)cData + 0x18);
              if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
              }
              self_03 = SpriteManager__GetAnimationFrames(animName,1,iVar2,pSVar17,2,NULL);
              if ((self_03 == NULL) || (self_03->_size < 1)) {
                pSVar16 = *(System_String **)((long)cData + 0x38);
                SStack_98.klass._0_4_ = *(undefined4 *)((long)cData + 0x10);
                pvVar13 = (void *)func_0x0368822c(uRam0000000008653270,&SStack_98);
                pSVar17 = String__Format(_STR__WSBestiaryPage__CreateEnemyAnimation__0,pSVar16,
                                         pvVar13,NULL);
                if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                }
                Debug__LogError(pSVar17,NULL);
                self_01->IsPaused = true;
                if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                }
                pSVar17 = NULL;
                pUVar10 = SpriteManager__GetSprite(pSVar16,pSVar18,true,NULL);
                if (self_02 == NULL) goto LAB_0789aa68;
                Image__set_sprite((UnityEngine_UI_Image *)self_02,pUVar10,NULL);
              }
              else {
                pUVar10 = List_object___get_Item(self_03,0,_MI_List_Sprite__get_Item__);
                if (self_02 == NULL) goto LAB_0789aa68;
                Image__set_sprite((UnityEngine_UI_Image *)self_02,pUVar10,NULL);
                UISpriteAnimation__SetFPS(self_01,*(int *)((long)cData + 0x14),NULL);
                self_01->sprites = self_03;
              }
              x = (UnityEngine_Object *)(self_02->renderChainData).firstTailCommand;
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              enemyObject = NULL;
              bVar8 = Object__op_Equality(x,NULL,NULL);
              if (bVar8) {
                pSVar17 = NULL;
                enemyObject = _STR_____could_not_be_found__;
                pSVar18 = String__Concat(_STR__WSBestiaryPage__CreateEnemyAnimation_fa,pSVar16,
                                         (System_String *)_STR_____could_not_be_found__,NULL)
                ;
                if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                }
                Debug__LogError(pSVar18,NULL);
              }
              self_01->ScaleBasedOnSpriteSizeWithoutMagic = true;
            }
            WSBestiaryPage__UpdateEnemyDisplay
                      (cData,(UnityEngine_UI_Image *)self_02,enemyObject,pSVar17);
            SStack_98.klass = _EnemyType_TypeInfo;
            uStack_88 = *(undefined4 *)((long)cData + 0x34);
            uStack_90 = 0xffffffffffffffff;
            pSVar18 = Enum__ToString(&SStack_98,NULL);
            Object__set_name((UnityEngine_Object *)pUVar15,pSVar18,NULL);
            if (self->enemySpriteContainer != NULL) {
              self_04 = UIGroup_object___GetActiveItem
                                  (self->enemySpriteContainer,
                                   _MI_UIGroup_PositionInsideRectUI__GetActiveItem__);
              pUVar11 = GameObject__GetComponent_object_(pUVar15,_MI_GetComponent_RectTransform___);
              if (self_04 != NULL) {
                PositionInsideRectUI__PlaceInside
                          (self_04,pUVar11,randomPosition.x,randomPosition.y,NULL);
                pUVar9 = GameObject__get_transform(pUVar15,NULL);
                if (pUVar9 != NULL) {
                  Transform__SetAsFirstSibling(pUVar9,NULL);
                  lVar7 = _MI_List_Image__Add__;
                  self_05 = self->_spawnedEnemyAnimations;
                  if (self_05 != NULL) {
                    pAVar14 = self_05->_items;
                    self_05->_version = self_05->_version + 1;
                    if (pAVar14 != NULL) {
                      uVar3 = self_05->_size;
                      if (uVar3 < (uint)pAVar14->length) {
                        self_05->_size = uVar3 + 1;
                        pAVar14->items[(int)uVar3] = self_02;
                      }
                      else {
                        List_object___AddWithResize
                                  (self_05,self_02,
                                   *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
                      }
                      pUVar11 = Graphic__get_rectTransform
                                          ((UnityEngine_UI_Graphic *)self_02,NULL);
                      if (pUVar11 != NULL) {
                        RectTransform__set_pivot
                                  (pUVar11,(UnityEngine_Vector2)0x3f000000,NULL);
                        pUVar9 = (UnityEngine_Transform *)
                                 Graphic__get_rectTransform
                                           ((UnityEngine_UI_Graphic *)self_02,NULL);
                        if (pUVar9 != NULL) {
                          UVar22 = Transform__get_localPosition(pUVar9,NULL);
                          pUVar11 = Graphic__get_rectTransform
                                              ((UnityEngine_UI_Graphic *)self_02,NULL);
                          if (pUVar11 != NULL) {
                            UVar24 = RectTransform__get_rect(pUVar11,NULL);
                            pUVar12 = (UnityEngine_Transform *)
                                      Graphic__get_rectTransform
                                                ((UnityEngine_UI_Graphic *)self_02,NULL);
                            if (pUVar12 != NULL) {
                              UVar23 = Transform__get_localScale(pUVar12,NULL);
                              value.x = UVar22.x + 0.0;
                              value.z = UVar22.z + 0.0;
                              value.y = UVar22.y + UVar24.m_Height * UVar23.y * -0.5;
                              uVar21 = 0;
                              uVar20 = 0;
                              Transform__set_localPosition(pUVar9,value,NULL);
                              if (*(char *)((long)cData + 0x40) != '\0') {
                                if (*(char *)((long)cData + 0x44) == '\0') {
                                  pUVar10 = (UnityEngine_Sprite *)
                                            (self_02->renderChainData).firstTailCommand;
                                  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
                                  }
                                  fVar19 = EnemyController__GetWiggleScale(pUVar10,NULL);
                                }
                                else {
                                  fVar19 = Nullable_float___get_Value
                                                     ((Nullable_float)((long)cData + 0x44),
                                                      _MI_Nullable_float__get_Value__);
                                }
                                pUVar9 = Component__get_transform
                                                   ((UnityEngine_Component *)self_02,NULL);
                                if (pUVar9 == NULL) goto LAB_0789aa68;
                                auVar4._4_8_ = 0;
                                auVar4._0_4_ = fVar19 * -5.0;
                                Transform__set_eulerAngles
                                          (pUVar9,(UnityEngine_Vector3)(auVar4 << 0x40),NULL)
                                ;
                                pUVar9 = Component__get_transform
                                                   ((UnityEngine_Component *)self_02,NULL);
                                auVar5._4_8_ = 0;
                                auVar5._0_4_ = fVar19 * 5.0;
                                uVar21 = 0;
                                uVar20 = 0;
                                pvVar13 = ShortcutExtensions__DORotate
                                                    (pUVar9,(UnityEngine_Vector3)(auVar5 << 0x40),
                                                     1.0,0,NULL);
                                pvVar13 = TweenSettingsExtensions__SetLoops_object_
                                                    (pvVar13,-1,1,
                                                  _MI_SetLoops_TweenerCore_Quaternion__Vector3__QuaternionOptions____
                                                  );
                                TweenSettingsExtensions__SetId_object_
                                          (pvVar13,_STR__BESTIARY_TWEENS_,
                                           _MI_SetId_TweenerCore_Quaternion__Vector3__QuaternionOptions____
                                          );
                              }
                              pUVar9 = Component__get_transform
                                                 ((UnityEngine_Component *)self_01,NULL);
                              pUVar12 = Component__get_transform
                                                  ((UnityEngine_Component *)self_01,NULL);
                              if (pUVar12 != NULL) {
                                UVar22 = Transform__get_localScale(pUVar12,NULL);
                                pUVar12 = Component__get_transform
                                                    ((UnityEngine_Component *)self_01,NULL);
                                if (pUVar12 != NULL) {
                                  UVar23 = Transform__get_localScale(pUVar12,NULL);
                                  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                                    rt_class_init(UVar23.x,CONCAT44(uVar20,UVar23.y),
                                                  CONCAT44(uVar21,UVar23.z));
                                  }
                                  fVar19 = -UVar22.x;
                                  if (!flipX) {
                                    fVar19 = UVar22.x;
                                  }
                                  RenderingExtensions__SetScale_object_
                                            (pUVar9,fVar19,UVar23.y,_MI_SetScale_Transform___);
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
LAB_0789aa68:
  throw_null();
}
//@@ 0789ab08 Wilson.UI.WSBestiaryPage$$UpdateEnemyDisplay
void WSBestiaryPage__UpdateEnemyDisplay
               (void *cData,UnityEngine_UI_Image *enemyImage,UnityEngine_GameObject *enemyObject,
               void *a3)
{
  uint hexInt;
  UnityEngine_Transform *self;
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  UnityEngine_Vector3 value;
  UnityEngine_Color UVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uStack_48 = 0;
  if (cData != NULL) {
    if ((*(float *)((long)cData + 0x24) <= 0.0) || (*(char *)((long)cData + 0x20) == '\0')) {
      uStack_50 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_50,1.0,_MI_Nullable_float___ctor__);
      uStack_48 = uStack_50;
    }
    else {
      uStack_48 = *(undefined8 *)((long)cData + 0x20);
    }
    if (enemyImage != NULL) {
      (*enemyImage->klass->vt_SetNativeSize)(enemyImage,enemyImage->klass->mi_SetNativeSize);
      self = (UnityEngine_Transform *)
             Graphic__get_rectTransform((UnityEngine_UI_Graphic *)enemyImage,NULL);
      if (cRam000000000862eddc == '\0') {
        cRam000000000862eddc = '\x01';
      }
      uVar3 = *(undefined8 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc);
      fVar2 = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x14);
      fVar1 = Nullable_float___get_Value((Nullable_float)&uStack_48,_MI_Nullable_float__get_Value__)
      ;
      if (self != NULL) {
        value.x = (float)uVar3 * fVar1 * 3.3;
        value.z = fVar2 * fVar1 * 3.3;
        value.y = (float)((ulong)uVar3 >> 0x20) * fVar1 * 3.3;
        Transform__set_localScale(self,value,NULL);
        if (*(char *)((long)cData + 0x28) != '\0') {
          hexInt = Nullable_uint___get_Value
                             ((Nullable_int)((long)cData + 0x28),_MI_Nullable_uint__get_Value__);
          UVar4 = ColourHelper__Hex24ToColor(hexInt,NULL);
          (*enemyImage->klass->vt_set_color)
                    (UVar4.r,UVar4.g,UVar4.b,UVar4.a,enemyImage,enemyImage->klass->mi_set_color);
        }
        if (0.0 < *(float *)((long)cData + 0x30)) {
          (*enemyImage->klass->vt_get_color)(enemyImage,enemyImage->klass->mi_get_color);
          (*enemyImage->klass->vt_set_color)(enemyImage,enemyImage->klass->mi_set_color);
        }
        return;
      }
    }
  }
  throw_null();
}
//@@ 0789ad00 Wilson.UI.WSBestiaryPage$$ApplyAnimationToEnemy
void WSBestiaryPage__ApplyAnimationToEnemy
               (Wilson_UI_WSBestiaryPage *self,UnityEngine_GameObject *enemyObject,void *sprites,
               EnemyData *enemyData,void *a4)
{
  bool bVar1;
  void *pvVar2;
  UnityEngine_UI_Image *self_00;
  UnityEngine_Sprite *value;
  UnityEngine_Transform *self_01;
  long lVar3;
  undefined8 *puVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 value_00;
  if ((enemyObject != NULL) &&
     (pvVar2 = GameObject__GetComponent_object_(enemyObject,_MI_GetComponent_UISpriteAnimation___),
     pvVar2 != NULL)) {
    puVar4 = (undefined8 *)((long)pvVar2 + 0x60);
    *puVar4 = sprites;
    self_00 = GameObject__GetComponent_object_(enemyObject,_MI_GetComponent_Image___);
    if (((void *)*puVar4 != NULL) &&
       ((value = List_object___get_Item((void *)*puVar4,0,_MI_List_Sprite__get_Item__),
        self_00 != NULL &&
        (Image__set_sprite(self_00,value,NULL),
        enemyData != NULL)))) {
      bVar1 = (enemyData->scale).hasValue;
      fVar6 = (enemyData->scale).value;
      self_01 = GameObject__get_transform(enemyObject,NULL);
      if (cRam000000000862eddc == '\0') {
        cRam000000000862eddc = '\x01';
      }
      if (self_01 != NULL) {
        fVar5 = 1.0;
        if (bVar1 != false) {
          fVar5 = fVar6;
        }
        lVar3 = *(long *)(_Vector3_TypeInfo + 0xb8);
        value_00.z = fVar5 * *(float *)(lVar3 + 0x14);
        value_00.x = fVar5 * *(float *)(lVar3 + 0xc);
        value_00.y = fVar5 * *(float *)(lVar3 + 0x10);
        Transform__set_localScale(self_01,value_00,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0789ae78 Wilson.UI.WSBestiaryPage$$AddEnemyObjectToHierarchy
void WSBestiaryPage__AddEnemyObjectToHierarchy
               (Wilson_UI_WSBestiaryPage *self,UnityEngine_GameObject *enemyObject,void *variants,
               int positionIndex,int enemyType,bool ignoreAngle,void *a6)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  UnityEngine_GameObject *self_00;
  System_String *value;
  VampireSurvivors_PositionInsideRectUI *self_01;
  UnityEngine_RectTransform *target;
  UnityEngine_Transform *pUVar4;
  UnityEngine_UIElements_Image *item;
  void *pvVar5;
  List_UnityEngine_UIElements_Image *self_02;
  Array_UnityEngine_UIElements_Image *pAVar6;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector2 UVar8;
  System_Enum SStack_68;
  undefined8 uStack_60;
  int iStack_58;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)enemyObject,NULL,
                              NULL);
  if (bVar3) {
    return;
  }
  if (enemyObject != NULL) {
    self_00 = GameObject__get_gameObject(enemyObject,NULL);
    SStack_68.klass = _EnemyType_TypeInfo;
    uStack_60 = 0xffffffffffffffff;
    iStack_58 = enemyType;
    value = Enum__ToString(&SStack_68,NULL);
    if (self_00 != NULL) {
      Object__set_name((UnityEngine_Object *)self_00,value,NULL);
      if (self->enemySpriteContainer != NULL) {
        self_01 = UIGroup_object___GetActiveItem
                            (self->enemySpriteContainer,
                             _MI_UIGroup_PositionInsideRectUI__GetActiveItem__);
        target = GameObject__GetComponent_object_(enemyObject,_MI_GetComponent_RectTransform___);
        if (variants != NULL) {
          UVar7 = List_Vector2___get_Item(variants,positionIndex,_MI_List_Vector2__get_Item__);
          UVar8 = List_Vector2___get_Item(variants,positionIndex,_MI_List_Vector2__get_Item__);
          if (self_01 != NULL) {
            PositionInsideRectUI__PlaceInside(self_01,target,UVar7.x,UVar8.y,NULL);
            pUVar4 = GameObject__get_transform(enemyObject,NULL);
            if (pUVar4 != NULL) {
              Transform__SetAsFirstSibling(pUVar4,NULL);
              item = GameObject__GetComponent_object_(enemyObject,_MI_GetComponent_Image___);
              lVar2 = _MI_List_Image__Add__;
              self_02 = self->_spawnedEnemyAnimations;
              if (self_02 != NULL) {
                pAVar6 = self_02->_items;
                self_02->_version = self_02->_version + 1;
                if (pAVar6 != NULL) {
                  uVar1 = self_02->_size;
                  if (uVar1 < (uint)pAVar6->length) {
                    self_02->_size = uVar1 + 1;
                    pAVar6->items[(int)uVar1] = item;
                  }
                  else {
                    List_object___AddWithResize
                              (self_02,item,
                               *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                  }
                  if (!ignoreAngle) {
                    pUVar4 = GameObject__get_transform(enemyObject,NULL);
                    if (pUVar4 == NULL) goto LAB_0789b168;
                    Transform__set_eulerAngles
                              (pUVar4,(UnityEngine_Vector3)(ZEXT412(0xc0a00000) << 0x40),NULL
                              );
                    pUVar4 = GameObject__get_transform(enemyObject,NULL);
                    pvVar5 = ShortcutExtensions__DORotate
                                       (pUVar4,(UnityEngine_Vector3)(ZEXT412(0x40a00000) << 0x40),
                                        0.5,0,NULL);
                    pvVar5 = TweenSettingsExtensions__SetLoops_object_
                                       (pvVar5,-1,1,
                                        _MI_SetLoops_TweenerCore_Quaternion__Vector3__QuaternionOptions____
                                       );
                    TweenSettingsExtensions__SetId_object_
                              (pvVar5,_STR__BESTIARY_TWEENS_,
                               _MI_SetId_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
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
LAB_0789b168:
  throw_null();
}
//@@ 07899be8 Wilson.UI.WSBestiaryPage$$CreateFactoryPrefab
UnityEngine_GameObject *
WSBestiaryPage__CreateFactoryPrefab
          (Wilson_UI_WSBestiaryPage *self,void *variants,int positionIndex,int enemyType,
          bool ignoreAngle,void *a5)
{
  UnityEngine_GameObject *pUVar1;
  UnityEngine_Component *self_00;
  UnityEngine_Transform *parent;
  void *in_x6;
  if (self->_bestiaryFactory != NULL) {
    pUVar1 = BestiaryFactory__GetBestiaryEnemyPrefab(self->_bestiaryFactory,enemyType,NULL);
    if ((self->environmentBackground != NULL) &&
       (self_00 = UIGroup_object___GetActiveItem
                            (self->environmentBackground,_MI_UIGroup_Image__GetActiveItem__),
       self_00 != NULL)) {
      parent = Component__get_transform(self_00,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      pUVar1 = Object__Instantiate_object_(pUVar1,parent,_MI_Instantiate_GameObject___);
      WSBestiaryPage__AddEnemyObjectToHierarchy
                (self,pUVar1,variants,positionIndex,enemyType,ignoreAngle,in_x6);
      return pUVar1;
    }
  }
  throw_null();
}
