//@@ 076c16d8 Wilson.UI.WSLevelUpItemAnimator$$get_IsValid
bool WSLevelUpItemAnimator__get_IsValid(Wilson_UI_WSLevelUpItemAnimator *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  UnityEngine_CanvasGroup *x;
  UnityEngine_RectTransform *x_00;
  if ((bRam000000000864fbbe & 1) == 0) {
    bRam000000000864fbbe = 1;
    a1 = extraout_x1;
  }
  x_00 = self->_rectTransform;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x_00,NULL,NULL);
  if (bVar1) {
    x = self->_canvasGroup;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    return bVar1;
  }
  return false;
}
//@@ 076c1894 Wilson.UI.WSLevelUpItemAnimator$$Setup
void WSLevelUpItemAnimator__Setup
               (Wilson_UI_WSLevelUpItemAnimator *self,UnityEngine_Vector2 initialOffset,
               bool hideOnStart,int moveEase,int fadeEase,void *a5)
{
  bool bVar1;
  UnityEngine_CanvasGroup *x;
  if (hideOnStart) {
    x = self->_canvasGroup;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar1) {
      if (self->_canvasGroup == NULL) {
        throw_null();
      }
      CanvasGroup__set_alpha(self->_canvasGroup,0.0,NULL);
    }
  }
  (self->_initialOffset).x = initialOffset.x;
  (self->_initialOffset).y = initialOffset.y;
  self->_moveEase = moveEase;
  self->_fadeEase = fadeEase;
  return;
}
//@@ 076c1944 Wilson.UI.WSLevelUpItemAnimator$$Show
void WSLevelUpItemAnimator__Show
               (Wilson_UI_WSLevelUpItemAnimator *self,float delay,float moveDuration,
               float fadeDuration,void *a4)
{
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  void *extraout_x1;
  UnityEngine_RectTransform *self_00;
  UnityEngine_Vector2 endValue;
  UnityEngine_Vector2 UVar3;
  UnityEngine_Vector2 value;
  if ((bRam000000000864fbc1 & 1) == 0) {
    bRam000000000864fbc1 = 1;
    a4 = extraout_x1;
  }
  bVar1 = WSLevelUpItemAnimator__get_IsValid(self,a4);
  if (!bVar1) {
    return;
  }
  if (self->_rectTransform != NULL) {
    endValue = RectTransform__get_anchoredPosition(self->_rectTransform,NULL);
    self_00 = self->_rectTransform;
    if (self_00 != NULL) {
      UVar3 = RectTransform__get_anchoredPosition(self_00,NULL);
      value.x = UVar3.x + (self->_initialOffset).x;
      value.y = UVar3.y + (self->_initialOffset).y;
      RectTransform__set_anchoredPosition(self_00,value,NULL);
      pDVar2 = self->_moveTween;
      if (pDVar2 != NULL) {
        TweenExtensions__Kill(pDVar2,false,NULL);
      }
      pDVar2 = DOTweenModuleUI__DOAnchorPos
                         (self->_rectTransform,endValue,moveDuration,false,NULL);
      self->_moveTween = pDVar2;
      TweenSettingsExtensions__SetDelay_object_(self->_moveTween,delay,_MI_SetDelay_Tween___);
      TweenSettingsExtensions__SetEase_object_
                (self->_moveTween,self->_moveEase,_MI_SetEase_Tween___);
      TweenExtensions__SetGameId(self->_moveTween,NULL);
      pDVar2 = self->_fadeTween;
      if (pDVar2 != NULL) {
        TweenExtensions__Kill(pDVar2,false,NULL);
      }
      if (self->_canvasGroup != NULL) {
        CanvasGroup__set_alpha(self->_canvasGroup,0.0,NULL);
        pDVar2 = DOTweenModuleUI__DOFade(self->_canvasGroup,1.0,fadeDuration,NULL);
        self->_fadeTween = pDVar2;
        TweenSettingsExtensions__SetDelay_object_(self->_fadeTween,delay,_MI_SetDelay_Tween___);
        TweenSettingsExtensions__SetEase_object_
                  (self->_fadeTween,self->_fadeEase,_MI_SetEase_Tween___);
        TweenExtensions__SetGameId(self->_fadeTween,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 076c1b1c Wilson.UI.WSLevelUpItemAnimator$$ShowImmediately
void WSLevelUpItemAnimator__ShowImmediately(Wilson_UI_WSLevelUpItemAnimator *self,void *a1)
{
  if (self->_fadeTween != NULL) {
    TweenExtensions__Kill(self->_fadeTween,false,NULL);
  }
  if (self->_canvasGroup != NULL) {
    CanvasGroup__set_alpha(self->_canvasGroup,1.0,NULL);
    return;
  }
  throw_null();
}
//@@ 076c1b54 Wilson.UI.WSLevelUpItemAnimator$$Hide
void WSLevelUpItemAnimator__Hide
               (Wilson_UI_WSLevelUpItemAnimator *self,float delay,float fadeDuration,void *a3)
{
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  void *extraout_x1;
  if ((bRam000000000864fbc2 & 1) == 0) {
    bRam000000000864fbc2 = 1;
    a3 = extraout_x1;
  }
  bVar1 = WSLevelUpItemAnimator__get_IsValid(self,a3);
  if (bVar1) {
    pDVar2 = self->_fadeTween;
    if (pDVar2 != NULL) {
      TweenExtensions__Kill(pDVar2,false,NULL);
    }
    pDVar2 = DOTweenModuleUI__DOFade(self->_canvasGroup,1.0,fadeDuration,NULL);
    self->_fadeTween = pDVar2;
    TweenSettingsExtensions__SetDelay_object_(self->_fadeTween,delay,_MI_SetDelay_Tween___);
    TweenSettingsExtensions__SetEase_object_(self->_fadeTween,self->_fadeEase,_MI_SetEase_Tween___);
    TweenExtensions__SetGameId(self->_fadeTween,NULL);
    return;
  }
  return;
}
//@@ 076c1c44 Wilson.UI.WSLevelUpItemAnimator$$Cleanup
void WSLevelUpItemAnimator__Cleanup(Wilson_UI_WSLevelUpItemAnimator *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  pDVar1 = self->_moveTween;
  if (pDVar1 != NULL) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  self->_moveTween = NULL;
  pDVar1 = self->_fadeTween;
  if (pDVar1 != NULL) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  self->_fadeTween = NULL;
  self->_rectTransform = NULL;
  self->_canvasGroup = NULL;
  return;
}
//@@ 076c1cc8 Wilson.UI.WSLevelUpItemUI$$get_LimitlessData
WeightedLimitless *
WSLevelUpItemUI__get_LimitlessData(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  return self->_wlimitless;
}
//@@ 076c1cd0 Wilson.UI.WSLevelUpItemUI$$Awake
void WSLevelUpItemUI__Awake(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  bool bVar1;
  void *self_00;
  System_Action_T_ *actionOnGet;
  UnityEngine_Pool_ObjectPool_T_ *self_01;
  UnityEngine_Transform *self_02;
  long *plVar2;
  UnityEngine_Component *self_03;
  UnityEngine_GameObject *obj;
  Array_VampireSurvivors_WSUIRankPip *pAVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  System_Action_T_ *actionOnRelease;
  void *object;
  Selectable__Awake((UnityEngine_UI_Selectable *)self,NULL);
  if (*(int *)&Application_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Application__get_isPlaying(NULL);
  if (bVar1) {
    self_00 = (void *)object_new(_Func_WSCollectionEvolutionEntry__TypeInfo);
    Func_object____ctor(self_00,self,(int)_MI__Awake_b__57_0__,NULL);
    actionOnGet = (System_Action_T_ *)object_new(_Action_WSCollectionEvolutionEntry__TypeInfo);
    Action_object____ctor(actionOnGet,self,(int)_MI__Awake_b__57_1__,NULL);
    puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    actionOnRelease = (System_Action_T_ *)puVar4[1];
    if (actionOnRelease == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      object = (void *)*puVar4;
      actionOnRelease = (System_Action_T_ *)object_new(_Action_WSCollectionEvolutionEntry__TypeInfo)
      ;
      Action_object____ctor(actionOnRelease,object,(int)_MI___c__Awake_b__57_2__,NULL);
      puVar4 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
      *puVar4 = actionOnRelease;
    }
    self_01 = (UnityEngine_Pool_ObjectPool_T_ *)
              object_new(_ObjectPool_WSCollectionEvolutionEntry__TypeInfo);
    ObjectPool_object____ctor
              (self_01,self_00,actionOnGet,actionOnRelease,NULL,true,10,10000,
               _MI_ObjectPool_WSCollectionEvolutionEntry___ctor__);
    if (self != NULL) {
      self->_evolutionEntryPool = self_01;
      if ((self->_EvolutionContainer != NULL) &&
         (self_02 = GameObject__get_transform(self->_EvolutionContainer,NULL),
         self_02 != NULL)) {
        plVar2 = Transform__GetEnumerator(self_02,NULL);
        do {
          if (plVar2 == NULL) {
            throw_null();
          }
          lVar5 = *plVar2;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == _IEnumerator_TypeInfo) {
                puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
                goto LAB_076c1f9c;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_076c1f9c:
          uVar6 = (*(code *)*puVar4)(plVar2,puVar4[1]);
          if ((uVar6 & 1) == 0) {
            plVar2 = (long *)func_0x03688228(plVar2,_IDisposable_TypeInfo);
            if (plVar2 == NULL) goto LAB_076c20f4;
            lVar5 = *plVar2;
            uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
            if (uVar6 == 0) goto LAB_076c20c8;
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            goto LAB_076c20b0;
          }
          if (plVar2 == NULL) {
            throw_null();
          }
          lVar5 = *plVar2;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == _IEnumerator_TypeInfo) {
                puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
                goto LAB_076c2004;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,1);
LAB_076c2004:
          self_03 = (UnityEngine_Component *)(*(code *)*puVar4)(plVar2,puVar4[1]);
          if (self_03 == NULL) {
            throw_null();
          }
          if (((byte)self_03->klass->field_0x130 < (byte)Transform_TypeInfo->field_0x130) ||
             (*(UnityEngine_Transform_c **)
               (*(long *)&self_03->klass->field_0xc8 +
                (ulong)(byte)Transform_TypeInfo->field_0x130 * 8 + -8) != Transform_TypeInfo)) {
            throw_cast();
          }
          obj = Component__get_gameObject(self_03,NULL);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          Object__Destroy((UnityEngine_Object *)obj,NULL);
        } while( true );
      }
    }
    goto LAB_076c2148;
  }
  goto LAB_076c20f4;
  while( true ) {
    uVar6 = uVar6 - 1;
    piVar7 = piVar7 + 4;
    if (uVar6 == 0) break;
LAB_076c20b0:
    if (*(long *)(piVar7 + -2) == _IDisposable_TypeInfo) {
      puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
      goto LAB_076c20e4;
    }
  }
LAB_076c20c8:
  puVar4 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_076c20e4:
  (*(code *)*puVar4)(plVar2,puVar4[1]);
LAB_076c20f4:
  if (self->_LevelPipsContainer != NULL) {
    pAVar3 = Component__GetComponentsInChildren_object_
                       ((UnityEngine_Component *)self->_LevelPipsContainer,true,
                        _MI_GetComponentsInChildren_WSUIRankPip___);
    self->rankPips = pAVar3;
    return;
  }
LAB_076c2148:
  throw_null();
}
//@@ 076c21a8 Wilson.UI.WSLevelUpItemUI$$SetupSpriteStates
void WSLevelUpItemUI__SetupSpriteStates(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  void *extraout_x1;
  void *a2;
  Wilson_UI_WSLevelUpPage *pWVar2;
  if ((bRam000000000864fbc4 & 1) == 0) {
    bRam000000000864fbc4 = 1;
    a1 = extraout_x1;
  }
  WSLevelUpItemUI__RefreshActiveStateSprites(self,a1);
  pWVar2 = self->_page;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pWVar2,NULL);
  if (bVar1) {
    pWVar2 = self->_page;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    a2 = _MI_RefreshActiveStateSprites__;
    Action___ctor(self_00,self,(int)_MI_RefreshActiveStateSprites__,NULL);
    if (pWVar2 != NULL) {
      WSLevelUpPage__add_OnToggleBanishMode(pWVar2,self_00,a2);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 076c2b4c Wilson.UI.WSLevelUpItemUI$$OnDestroy
void WSLevelUpItemUI__OnDestroy(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  void *a2;
  Wilson_UI_WSLevelUpPage *pWVar2;
  UIBehaviour__OnDestroy((UnityEngine_EventSystems_UIBehaviour *)self,NULL);
  pWVar2 = self->_page;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pWVar2,NULL);
  if (bVar1) {
    pWVar2 = self->_page;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    a2 = _MI_RefreshActiveStateSprites__;
    Action___ctor(self_00,self,(int)_MI_RefreshActiveStateSprites__,NULL);
    if (pWVar2 != NULL) {
      WSLevelUpPage__remove_OnToggleBanishMode(pWVar2,self_00,a2);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 076c2cbc Wilson.UI.WSLevelUpItemUI$$OnClick
void WSLevelUpItemUI__OnClick(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *a1_00;
  Wilson_UI_WSLevelUpPage *exists;
  if ((bRam000000000864fbc6 & 1) == 0) {
    bRam000000000864fbc6 = 1;
    a1 = extraout_x1;
  }
  exists = self->_page;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
  if (!bVar1) {
    return;
  }
  if (self->_isLimitless != false) {
    WSLevelUpItemUI__SelectLimitless(self,a1_00);
    return;
  }
  if (self->_type != 0) {
    WSLevelUpItemUI__SelectWeapon(self,a1_00);
    return;
  }
  WSLevelUpItemUI__SelectItem(self,a1_00);
  return;
}
//@@ 076c2d60 Wilson.UI.WSLevelUpItemUI$$SelectLimitless
void WSLevelUpItemUI__SelectLimitless(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  void *in_x2;
  if (self->_page != NULL) {
    WSLevelUpPage__SelectLimitless(self->_page,self->_wlimitless,in_x2);
    return;
  }
  throw_null();
}
//@@ 076c2d7c Wilson.UI.WSLevelUpItemUI$$SelectWeapon
void WSLevelUpItemUI__SelectWeapon(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  Wilson_UI_WSLevelUpItemUI *in_x3;
  void *in_x4;
  if (self->_page != NULL) {
    WSLevelUpPage__SelectWeapon(self->_page,a1,self->_type,in_x3,in_x4);
    return;
  }
  throw_null();
}
//@@ 076c2d98 Wilson.UI.WSLevelUpItemUI$$SelectItem
void WSLevelUpItemUI__SelectItem(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  void *in_x2;
  if (self->_page != NULL) {
    WSLevelUpPage__SelectItem(self->_page,self->_itemType,in_x2);
    return;
  }
  throw_null();
}
//@@ 076c3a28 Wilson.UI.WSLevelUpItemUI$$GetCharSprite
UnityEngine_Sprite *
WSLevelUpItemUI__GetCharSprite(Wilson_UI_WSLevelUpItemUI *self,int charType,void *a2)
{
  long lVar1;
  bool bVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar3;
  System_String *message;
  UnityEngine_Sprite *pUVar4;
  System_String *textureName;
  System_String *spriteName;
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
      (pvVar3 = Dictionary_Int32Enum__object___get_Item
                          (self_00,charType,
                           _MI_Dictionary_CharacterType__List_CharacterData___get_Item__),
      pvVar3 != NULL)) &&
     (pvVar3 = List_object___get_Item(pvVar3,0,_MI_List_CharacterData__get_Item__),
     pvVar3 != NULL)) {
    bVar2 = String__IsNullOrEmpty(*(System_String **)((long)pvVar3 + 0x88),NULL);
    lVar1 = 0x78;
    if (!bVar2) {
      lVar1 = 0x88;
    }
    spriteName = *(System_String **)((long)pvVar3 + lVar1);
    textureName = *(System_String **)((long)pvVar3 + 0x70);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = SpriteManager__TextureExists(textureName,false,NULL);
    if (!bVar2) {
      aiStack_78[0] = charType;
      pvVar3 = (void *)func_0x0368822c(_CharacterType_TypeInfo,aiStack_78);
      message = String__Format(_STR__Textures_for__0__missing_during_SetChar,pvVar3,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogWarning(message,NULL);
      pvVar3 = CharacterLoader__GetTexturesForCharacterType
                         (charType,self->_playerOptions,self->_dataManager,NULL);
      if (pvVar3 == NULL) goto LAB_076c3ca8;
      List_object___GetEnumerator(pvVar3,_MI_List_string__GetEnumerator__);
      aiStack_78[0] = 0;
      aiStack_78[1] = 0;
      puStack_70 = &uStack_68;
      while (bVar2 = Enumerator_object___MoveNext((int)&uStack_68,_MI_Enumerator_string__MoveNext__)
            , bVar2) {
        CharacterLoader__LoadCharacterTexture
                  (pSStack_58,charType,self->_dataManager,_STR__Gameplay_,NULL);
      }
      Enumerator_object___Dispose((int)&uStack_68,_MI_Enumerator_string__Dispose__);
    }
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pUVar4 = SpriteManager__GetSprite(spriteName,textureName,true,NULL);
    return pUVar4;
  }
LAB_076c3ca8:
  throw_null();
}
//@@ 076c3d08 Wilson.UI.WSLevelUpItemUI$$Setup
void WSLevelUpItemUI__Setup
               (Wilson_UI_WSLevelUpItemUI *self,DataManager *dataManager,
               PlayerOptions *playerOptions,
               KeywordManager *keywordManager,Wilson_UI_WSLevelUpPage *page,
               void *a5)
{
  self->_dataManager = dataManager;
  self->_playerOptions = playerOptions;
  self->_keywordManager = keywordManager;
  self->_page = page;
  return;
}
//@@ 076c3d6c Wilson.UI.WSLevelUpItemUI$$CreateAnimator
Wilson_UI_WSLevelUpItemAnimator *
WSLevelUpItemUI__CreateAnimator(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  UnityEngine_Vector2 initialOffset;
  UnityEngine_GameObject *gameObject;
  Wilson_UI_WSLevelUpItemAnimator *self_00;
  void *in_x5;
  gameObject = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (self->_page != NULL) {
    initialOffset = self->_page->_initialChoiceOffset;
    self_00 = (Wilson_UI_WSLevelUpItemAnimator *)object_new(WSLevelUpItemAnimator_TypeInfo);
    WSLevelUpItemAnimator___ctor(self_00,gameObject,initialOffset,true,6,6,in_x5);
    return self_00;
  }
  throw_null();
}
//@@ 076c3e04 Wilson.UI.WSLevelUpItemUI$$OnPointerUp
void WSLevelUpItemUI__OnPointerUp
               (Wilson_UI_WSLevelUpItemUI *self,UnityEngine_EventSystems_PointerEventData *eventData
               ,void *a2)
{
  void *a1;
  Selectable__OnPointerUp((UnityEngine_UI_Selectable *)self,eventData,NULL);
  WSLevelUpItemUI__OnClick(self,a1);
  return;
}
//@@ 076c3e20 Wilson.UI.WSLevelUpItemUI$$OnPointerEnter
void WSLevelUpItemUI__OnPointerEnter
               (Wilson_UI_WSLevelUpItemUI *self,UnityEngine_EventSystems_PointerEventData *eventData
               ,void *a2)
{
  Selectable__OnPointerEnter((UnityEngine_UI_Selectable *)self,eventData,NULL);
  (*self->klass->vt_Select)(self,self->klass->mi_Select);
  return;
}
//@@ 076c3e48 Wilson.UI.WSLevelUpItemUI$$OnSubmit
void WSLevelUpItemUI__OnSubmit
               (Wilson_UI_WSLevelUpItemUI *self,UnityEngine_EventSystems_BaseEventData *eventData,
               void *a2)
{
  uint uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  UnityEngine_EventSystems_BaseEventData *extraout_x1;
  UnityEngine_EventSystems_BaseEventData *a1;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  uint uVar8;
  a1 = eventData;
  if ((bRam000000000864fbc9 & 1) == 0) {
    bRam000000000864fbc9 = 1;
    a1 = extraout_x1;
  }
  WSLevelUpItemUI__OnClick(self,a1);
  pvVar2 = Component__GetComponents_object_
                     ((UnityEngine_Component *)self,_MI_GetComponents_ISubmitHandler___);
  if (pvVar2 != NULL) {
    uVar1 = *(uint *)((long)pvVar2 + 0x18);
    if (0 < (int)uVar1) {
      uVar8 = 0;
      do {
        if (uVar1 <= uVar8) {
          throw_range();
        }
        plVar7 = *(long **)((long)pvVar2 + (long)(int)uVar8 * 8 + 0x20);
        if (plVar7 == NULL) goto LAB_076c3f98;
        lVar4 = *plVar7;
        if ((*(byte *)(lVar4 + 0x130) < (byte)WSLevelUpItemUI_TypeInfo->field_0x130) ||
           (*(Wilson_UI_WSLevelUpItemUI_c **)
             (*(long *)(lVar4 + 200) + (ulong)(byte)WSLevelUpItemUI_TypeInfo->field_0x130 * 8 + -8)
            != WSLevelUpItemUI_TypeInfo)) {
          uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar5 != 0) {
            piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar6 + -2) == _ISubmitHandler_TypeInfo) {
                puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
                goto LAB_076c3f64;
              }
              uVar5 = uVar5 - 1;
              piVar6 = piVar6 + 4;
            } while (uVar5 != 0);
          }
          puVar3 = (undefined8 *)func_0x036c1bd8(plVar7,_ISubmitHandler_TypeInfo,0);
LAB_076c3f64:
          (*(code *)*puVar3)(plVar7,eventData,puVar3[1]);
        }
        uVar1 = *(uint *)((long)pvVar2 + 0x18);
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < (int)uVar1);
    }
    return;
  }
LAB_076c3f98:
  throw_null();
}
//@@ 076c3fa0 Wilson.UI.WSLevelUpItemUI$$SetWeaponData
void WSLevelUpItemUI__SetWeaponData
               (Wilson_UI_WSLevelUpItemUI *self,int type,
               WeaponData *baseData,
               WeaponData *levelData,int newLevel,int maxLevel,
               bool isNew,CharacterController *choiceOwner,
               bool showEvo,void *evoIcons,UnityEngine_Sprite *evolutionCharacter,void *a11)
{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_UIElements_Image *pUVar6;
  Wilson_UI_WSCollectionEvolutionEntry *self_00;
  UnityEngine_Sprite *pUVar7;
  System_String *pSVar8;
  System_String *pSVar9;
  Wilson_UI_SiloReactiveGraphicColor *self_01;
  void *a1;
  void *a2;
  List_Wilson_UI_WSCollectionEvolutionEntry *pLVar10;
  Array_Wilson_UI_WSCollectionEvolutionEntry *pAVar11;
  WeaponData *pVVar12;
  Array_VampireSurvivors_WSUIRankPip *pAVar13;
  VampireSurvivors_WSUIRankPip *self_02;
  long lVar14;
  ulong uVar15;
  TMPro_TextMeshProUGUI *pTVar16;
  I2_Loc_Localize *pIVar17;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int iStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  int iStack_64;
  iStack_64 = maxLevel;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  iStack_84 = 0;
  self->_itemType = 0;
  self->_type = type;
  self->_data = baseData;
  self->_isNew = isNew;
  pUVar5 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if ((baseData != NULL) &&
     (pUVar5 != NULL)) {
    Object__set_name((UnityEngine_Object *)pUVar5,baseData->name,NULL);
    self->_isLimitless = false;
    WSLevelUpItemUI__SetupSpriteStates(self,a1);
    if ((self->_EvolutionGroup != NULL) &&
       (pUVar5 = GameObject__get_gameObject(self->_EvolutionGroup,NULL),
       pUVar5 != NULL)) {
      a2 = NULL;
      GameObject__SetActive(pUVar5,showEvo,NULL);
      if (evoIcons != NULL) {
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar3 = Object__op_Inequality
                          ((UnityEngine_Object *)evolutionCharacter,NULL,
                           NULL);
        pUVar6 = self->_EvoCharacterIcon;
        if (bVar3) {
          if (pUVar6 == NULL) goto LAB_076c49b4;
          Image__set_sprite((UnityEngine_UI_Image *)pUVar6,evolutionCharacter,NULL);
          if ((self->_EvoCharacterIcon == NULL) ||
             (pUVar5 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->_EvoCharacterIcon,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          bVar3 = true;
        }
        else {
          if ((pUVar6 == NULL) ||
             (pUVar5 = Component__get_gameObject((UnityEngine_Component *)pUVar6,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          bVar3 = false;
        }
        GameObject__SetActive(pUVar5,bVar3,NULL);
        if (self->_spawnedEvolutionEntries == NULL)
        goto LAB_076c49b4;
        List_object___GetEnumerator
                  (self->_spawnedEvolutionEntries,
                   _MI_List_WSCollectionEvolutionEntry__GetEnumerator__);
        uStack_70 = uStack_90;
        uStack_78 = uStack_98;
        uStack_80 = uStack_a0;
        while (bVar3 = Enumerator_object___MoveNext
                                 ((int)&uStack_80,
                                  _MI_Enumerator_WSCollectionEvolutionEntry__MoveNext__), bVar3) {
          if (self->_evolutionEntryPool == NULL) {
            throw_null();
          }
          func_0x03bdc958(self->_evolutionEntryPool,uStack_70,
                          _MI_ObjectPool_WSCollectionEvolutionEntry__Release__);
        }
        Enumerator_object___Dispose
                  ((int)&uStack_80,_MI_Enumerator_WSCollectionEvolutionEntry__Dispose__);
        pLVar10 = self->_spawnedEvolutionEntries;
        if (pLVar10 == NULL) goto LAB_076c49b4;
        uVar2 = pLVar10->_size;
        a2 = (void *)(ulong)uVar2;
        pLVar10->_size = 0;
        pLVar10->_version = pLVar10->_version + 1;
        if (0 < (int)uVar2) {
          Array__Clear((System_Array *)pLVar10->_items,0,uVar2,NULL);
        }
        if (0 < *(int *)((long)evoIcons + 0x18)) {
          iVar4 = 0;
          do {
            if (self->_evolutionEntryPool == NULL) goto LAB_076c49b4;
            self_00 = (Wilson_UI_WSCollectionEvolutionEntry *)
                      func_0x03bdc888(self->_evolutionEntryPool,
                                      _MI_ObjectPool_WSCollectionEvolutionEntry__Get__);
            pUVar7 = List_object___get_Item(evoIcons,iVar4,_MI_List_Sprite__get_Item__);
            if (self_00 == NULL) goto LAB_076c49b4;
            a2 = NULL;
            WSCollectionEvolutionEntry__SetData(self_00,pUVar7,false,false,false,false,NULL);
            lVar14 = _MI_List_WSCollectionEvolutionEntry__Add__;
            pLVar10 = self->_spawnedEvolutionEntries;
            if (pLVar10 == NULL) goto LAB_076c49b4;
            pAVar11 = pLVar10->_items;
            pLVar10->_version = pLVar10->_version + 1;
            if (pAVar11 == NULL) goto LAB_076c49b4;
            uVar2 = pLVar10->_size;
            if (uVar2 < (uint)pAVar11->length) {
              pLVar10->_size = uVar2 + 1;
              pAVar11->items[(int)uVar2] = self_00;
            }
            else {
              a2 = *(void **)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70);
              List_object___AddWithResize(pLVar10,self_00,a2);
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)((long)evoIcons + 0x18));
        }
      }
      if (self->_type != 0) {
        if (self->_data == NULL) goto LAB_076c49b4;
        pIVar17 = self->_Name;
        pSVar8 = WeaponData__GetLocalizedNameTerm(self->_data,type,NULL);
        if (pIVar17 == NULL) goto LAB_076c49b4;
        Localize__set_Term(pIVar17,pSVar8,NULL);
        pVVar12 = self->_data;
        if (pVVar12 == NULL) goto LAB_076c49b4;
        pSVar8 = pVVar12->texture;
        pSVar9 = pVVar12->frameName;
        pUVar6 = self->_Icon;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        pUVar7 = SpriteManager__GetSprite(pSVar9,pSVar8,true,NULL);
        if (pUVar6 == NULL) goto LAB_076c49b4;
        Image__set_sprite((UnityEngine_UI_Image *)pUVar6,pUVar7,NULL);
        if (self->_keywordManager == NULL) goto LAB_076c49b4;
        iVar4 = KeywordManager__FindValidMatchingCharacterForWeapon
                          (self->_keywordManager,type,choiceOwner,NULL);
        if (iVar4 == 3) {
          pUVar6 = self->_FollowerGainedIcon;
          pUVar7 = WSLevelUpItemUI__GetCharSprite(self,0,choiceOwner);
          if (pUVar6 == NULL) goto LAB_076c49b4;
          Image__set_sprite((UnityEngine_UI_Image *)pUVar6,pUVar7,NULL);
          if ((self->_FollowerGainedIcon == NULL) ||
             (pUVar5 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->_FollowerGainedIcon,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,true,NULL);
          pUVar5 = self->_FollowerGainedPlus;
          if (pUVar5 == NULL) goto LAB_076c49b4;
          bVar3 = true;
        }
        else {
          if ((self->_FollowerGainedIcon == NULL) ||
             (pUVar5 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->_FollowerGainedIcon,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,false,NULL);
          pUVar5 = self->_FollowerGainedPlus;
          if (pUVar5 == NULL) goto LAB_076c49b4;
          bVar3 = false;
        }
        GameObject__SetActive(pUVar5,bVar3,NULL);
        pTVar16 = self->_Description;
        if (isNew) {
          if (((pTVar16 == NULL) ||
              (pIVar17 = Component__GetComponent_object_
                                   ((UnityEngine_Component *)pTVar16,_MI_GetComponent_Localize___),
              levelData == NULL)) ||
             (pSVar8 = WeaponData__GetLocalizedDescriptionTerm(levelData,type,NULL),
             pIVar17 == NULL)) goto LAB_076c49b4;
          Localize__set_Term(pIVar17,pSVar8,NULL);
          if ((self->_NewBannerContainer == NULL) ||
             (pUVar5 = GameObject__get_gameObject(self->_NewBannerContainer,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,true,NULL);
          if ((self->_NewIconBackground == NULL) ||
             (pUVar5 = GameObject__get_gameObject(self->_NewIconBackground,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,true,NULL);
          if ((self->_InfoBackground == NULL) ||
             (pUVar5 = GameObject__get_gameObject(self->_InfoBackground,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,false,NULL);
          if ((self->_LevelPipsContainerBackground == NULL) ||
             (pUVar5 = GameObject__get_gameObject(self->_LevelPipsContainerBackground,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,false,NULL);
          if ((self->_Level == NULL) ||
             (pUVar5 = Component__get_gameObject((UnityEngine_Component *)self->_Level,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,false,NULL);
          if ((self->_LevelPipsContainer == NULL) ||
             (pUVar5 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->_LevelPipsContainer,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          a2 = NULL;
          GameObject__SetActive(pUVar5,false,NULL);
        }
        else {
          pSVar8 = WeaponData__GetLocalizedDescriptionForLevel(baseData,levelData,type,NULL);
          if (pTVar16 == NULL) goto LAB_076c49b4;
          (*pTVar16->klass->vt_set_text)(pTVar16,pSVar8,pTVar16->klass->mi_set_text);
          if ((self->_NewBannerContainer == NULL) ||
             (pUVar5 = GameObject__get_gameObject(self->_NewBannerContainer,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,false,NULL);
          if ((self->_NewIconBackground == NULL) ||
             (pUVar5 = GameObject__get_gameObject(self->_NewIconBackground,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,true,NULL);
          if ((self->_InfoBackground == NULL) ||
             (pUVar5 = GameObject__get_gameObject(self->_InfoBackground,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,true,NULL);
          if ((self->_LevelPipsContainerBackground == NULL) ||
             (pUVar5 = GameObject__get_gameObject(self->_LevelPipsContainerBackground,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,true,NULL);
          lVar14 = (long)iStack_64;
          iStack_84 = newLevel + 1;
          self->_isMaxLevel = iStack_84 == iStack_64;
          if (iStack_64 < 10) {
            if ((self->_Level != NULL) &&
               (pUVar5 = Component__get_gameObject
                                   ((UnityEngine_Component *)self->_Level,NULL),
               pUVar5 != NULL)) {
              GameObject__SetActive(pUVar5,false,NULL);
              if ((self->_LevelPipsContainer != NULL) &&
                 (pUVar5 = Component__get_gameObject
                                     ((UnityEngine_Component *)self->_LevelPipsContainer,NULL
                                     ), pUVar5 != NULL)) {
                a2 = NULL;
                GameObject__SetActive(pUVar5,true,NULL);
                pAVar13 = self->rankPips;
                if (pAVar13 != NULL) {
                  uVar15 = 0;
                  do {
                    if ((long)pAVar13->length <= (long)uVar15) goto LAB_076c4938;
                    if ((uint)pAVar13->length <= uVar15) {
                      throw_range();
                    }
                    self_02 = pAVar13->items[uVar15];
                    if ((long)uVar15 < lVar14) {
                      if ((self_02 == NULL) ||
                         (pUVar5 = Component__get_gameObject
                                             ((UnityEngine_Component *)self_02,NULL),
                         pUVar5 == NULL)) break;
                      GameObject__SetActive(pUVar5,true,NULL);
                      puVar1 = (undefined8 *)&STR__default_;
                      if (self->_isMaxLevel != false) {
                        puVar1 = (undefined8 *)&STR__max_;
                      }
                      WSUIRankPip__SetSiloColorState(self_02,(System_String *)*puVar1,NULL);
                      WSUIRankPip__SetFullAlpha(self_02,NULL);
                      if ((long)newLevel < (long)uVar15) {
                        a2 = NULL;
                        WSUIRankPip__SetState(self_02,false,NULL);
                      }
                      else {
                        a2 = NULL;
                        WSUIRankPip__SetState(self_02,true,NULL);
                        if ((uint)newLevel == uVar15) {
                          WSUIRankPip__SetPartialAlpha(self_02,NULL);
                          WSUIRankPip__DoPulseTween(self_02,NULL);
                        }
                      }
                    }
                    else {
                      if ((self_02 == NULL) ||
                         (pUVar5 = Component__get_gameObject
                                             ((UnityEngine_Component *)self_02,NULL),
                         pUVar5 == NULL)) break;
                      a2 = NULL;
                      GameObject__SetActive(pUVar5,false,NULL);
                    }
                    pAVar13 = self->rankPips;
                    uVar15 = uVar15 + 1;
                  } while (pAVar13 != NULL);
                }
              }
            }
            goto LAB_076c49b4;
          }
          if ((self->_LevelPipsContainer == NULL) ||
             (pUVar5 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->_LevelPipsContainer,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,false,NULL);
          if ((self->_Level == NULL) ||
             (pUVar5 = Component__get_gameObject((UnityEngine_Component *)self->_Level,NULL),
             pUVar5 == NULL)) goto LAB_076c49b4;
          GameObject__SetActive(pUVar5,true,NULL);
          if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
          }
          pSVar8 = LocalizationManager__GetTranslation
                             (_STR__lang_ws_ingame_levelup_level_,true,0,true,false,
                              NULL,NULL,true,NULL);
          pSVar9 = Int32__ToString((int)&iStack_84,NULL);
          if (pSVar8 == NULL) goto LAB_076c49b4;
          pSVar8 = String__Replace(pSVar8,_STR___0_,pSVar9,NULL);
          pSVar9 = Int32__ToString((int)&iStack_64,NULL);
          if (pSVar8 == NULL) goto LAB_076c49b4;
          pSVar8 = String__Replace(pSVar8,_STR___1_,pSVar9,NULL);
          pTVar16 = self->_Level;
          if (pTVar16 == NULL) goto LAB_076c49b4;
          (*pTVar16->klass->vt_set_text)(pTVar16,pSVar8,pTVar16->klass->mi_set_text);
          if ((self->_Level == NULL) ||
             (self_01 = Component__GetComponent_object_
                                  ((UnityEngine_Component *)self->_Level,
                                   _MI_GetComponent_SiloReactiveGraphicColor___),
             self_01 == NULL)) goto LAB_076c49b4;
          a2 = NULL;
          puVar1 = (undefined8 *)&STR__default_;
          if (self->_isMaxLevel != false) {
            puVar1 = (undefined8 *)&STR__max_;
          }
          SiloReactiveGraphicColor__SetNewStateAndRefresh
                    (self_01,(System_String *)*puVar1,NULL);
        }
      }
LAB_076c4938:
      WSLevelUpItemUI__MakeDamageTypeEntry(self,baseData->damageType,a2);
      pTVar16 = self->_Description;
      if (pTVar16 != NULL) {
        pSVar8 = (System_String *)
                 (*pTVar16->klass->vt_get_text)(pTVar16,pTVar16->klass->mi_get_text);
        bVar3 = String__IsNullOrEmpty(pSVar8,NULL);
        if (bVar3) {
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__LogWarning(_STR__Description_NULL____Uh_oh_,NULL);
        }
        return;
      }
    }
  }
LAB_076c49b4:
  throw_null();
}
//@@ 076c4aa8 Wilson.UI.WSLevelUpItemUI$$SetItemData
void WSLevelUpItemUI__SetItemData
               (Wilson_UI_WSLevelUpItemUI *self,int type,ItemData *data,
               void *affectedCharacters,void *a4)
{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  long *plVar3;
  System_String *pSVar4;
  UnityEngine_Sprite *pUVar5;
  PlayerOptionsData *pVVar6;
  void *pvVar7;
  void *a1;
  Array_UnityEngine_UIElements_Image *pAVar8;
  uint index;
  UnityEngine_UIElements_Image *pUVar9;
  TMPro_TextMeshProUGUI *pTVar10;
  System_String *pSVar11;
  self->_type = 0;
  self->_itemType = type;
  self->_itemData = data;
  pUVar2 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if ((data != NULL) &&
     (pUVar2 != NULL)) {
    Object__set_name((UnityEngine_Object *)pUVar2,data->name,NULL);
    self->_isLimitless = false;
    WSLevelUpItemUI__SetupSpriteStates(self,a1);
    if (self->_Name != NULL) {
      plVar3 = Component__GetComponent_object_
                         ((UnityEngine_Component *)self->_Name,_MI_GetComponent_TextMeshProUGUI___);
      pSVar4 = ItemData__GetLocalizedName(data,type,NULL);
      if (plVar3 != NULL) {
        (**(code **)(*plVar3 + 0x558))(plVar3,pSVar4,*(undefined8 *)(*plVar3 + 0x560));
        pSVar4 = data->texture;
        pSVar11 = data->frameName;
        pUVar9 = self->_Icon;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        pUVar5 = SpriteManager__GetSprite(pSVar11,pSVar4,true,NULL);
        if (pUVar9 != NULL) {
          Image__set_sprite((UnityEngine_UI_Image *)pUVar9,pUVar5,NULL);
          pTVar10 = self->_Description;
          pSVar4 = ItemData__GetLocalizedDescription(data,type,NULL);
          if (pTVar10 != NULL) {
            (*pTVar10->klass->vt_set_text)(pTVar10,pSVar4,pTVar10->klass->mi_set_text);
            if (((self->_playerOptions != NULL) &&
                (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                pVVar6 != NULL)) &&
               (pVVar6->RunSelectedLevelUpPickups != NULL))
            {
              bVar1 = HashSet_Int32Enum___Contains
                                (pVVar6->RunSelectedLevelUpPickups,type,
                                 _MI_HashSet_ItemType__Contains__);
              if ((self->_NewBannerContainer != NULL) &&
                 (pUVar2 = GameObject__get_gameObject(self->_NewBannerContainer,NULL),
                 pUVar2 != NULL)) {
                GameObject__SetActive(pUVar2,(bool)((bVar1 ^ 0xffU) & 1),NULL);
                if ((self->_NewIconBackground != NULL) &&
                   (pUVar2 = GameObject__get_gameObject(self->_NewIconBackground,NULL),
                   pUVar2 != NULL)) {
                  GameObject__SetActive(pUVar2,true,NULL);
                  if (self->_DamageTypeContainer != NULL) {
                    GameObject__SetActive(self->_DamageTypeContainer,false,NULL);
                    if ((self->_InfoBackground != NULL) &&
                       (pUVar2 = GameObject__get_gameObject(self->_InfoBackground,NULL),
                       pUVar2 != NULL)) {
                      GameObject__SetActive(pUVar2,false,NULL);
                      if ((self->_LevelPipsContainerBackground != NULL) &&
                         (pUVar2 = GameObject__get_gameObject
                                             (self->_LevelPipsContainerBackground,NULL),
                         pUVar2 != NULL)) {
                        GameObject__SetActive(pUVar2,false,NULL);
                        if ((self->_Level != NULL) &&
                           (pUVar2 = Component__get_gameObject
                                               ((UnityEngine_Component *)self->_Level,NULL),
                           pUVar2 != NULL)) {
                          GameObject__SetActive(pUVar2,false,NULL);
                          if ((self->_LevelPipsContainer != NULL) &&
                             (pUVar2 = Component__get_gameObject
                                                 ((UnityEngine_Component *)self->_LevelPipsContainer
                                                  ,NULL),
                             pUVar2 != NULL)) {
                            GameObject__SetActive(pUVar2,false,NULL);
                            if ((self->_EvolutionGroup != NULL) &&
                               (pUVar2 = GameObject__get_gameObject
                                                   (self->_EvolutionGroup,NULL),
                               pUVar2 != NULL)) {
                              GameObject__SetActive(pUVar2,false,NULL);
                              if ((self->_FollowerGainedIcon != NULL)
                                 && (pUVar2 = Component__get_gameObject
                                                        ((UnityEngine_Component *)
                                                         self->_FollowerGainedIcon,NULL),
                                    pUVar2 != NULL)) {
                                GameObject__SetActive(pUVar2,false,NULL);
                                if (self->_FollowerGainedPlus != NULL) {
                                  GameObject__SetActive(self->_FollowerGainedPlus,false,NULL)
                                  ;
                                  if (data->isSpecialOption != false) {
                                    if ((self->_NewIconBackground == NULL)
                                       || (pUVar2 = GameObject__get_gameObject
                                                              (self->_NewIconBackground,NULL)
                                          , pUVar2 == NULL))
                                    goto LAB_076c4ee0;
                                    GameObject__SetActive(pUVar2,true,NULL);
                                    if ((self->_NewBannerContainer == NULL)
                                       || (pUVar2 = GameObject__get_gameObject
                                                              (self->_NewBannerContainer,NULL
                                                              ),
                                          pUVar2 == NULL))
                                    goto LAB_076c4ee0;
                                    GameObject__SetActive(pUVar2,false,NULL);
                                  }
                                  if (affectedCharacters == NULL) {
LAB_076c4ee4:
                                    if (self->_DamageTypeContainer != NULL)
                                    {
                                      GameObject__SetActive
                                                (self->_DamageTypeContainer,false,NULL);
                                      return;
                                    }
                                  }
                                  else if (self->_ItemCharacterIconGroup !=
                                           NULL) {
                                    GameObject__SetActive
                                              (self->_ItemCharacterIconGroup,true,NULL);
                                    pAVar8 = self->_ItemCharacterIcons;
                                    if (pAVar8 != NULL) {
                                      index = 0;
                                      do {
                                        if ((pAVar8->length <= (int)index) ||
                                           (*(int *)((long)affectedCharacters + 0x18) <= (int)index)
                                           ) goto LAB_076c4ee4;
                                        if ((uint)pAVar8->length <= index) {
LAB_076c4f0c:
                                          throw_range();
                                        }
                                        if ((pAVar8->items[(int)index] ==
                                             NULL) ||
                                           (pUVar2 = Component__get_gameObject
                                                               ((UnityEngine_Component *)
                                                                pAVar8->items[(int)index],
                                                                NULL),
                                           pUVar2 == NULL)) break;
                                        GameObject__SetActive(pUVar2,true,NULL);
                                        pAVar8 = self->_ItemCharacterIcons;
                                        if (pAVar8 == NULL)
                                        break;
                                        if ((uint)pAVar8->length <= index) goto LAB_076c4f0c;
                                        pUVar9 = pAVar8->items[(int)index];
                                        pvVar7 = List_object___get_Item
                                                           (affectedCharacters,index,
                                                            _MI_List_CharacterController__get_Item__
                                                           );
                                        if ((pvVar7 == NULL) ||
                                           (*(long *)((long)pvVar7 + 0x110) == 0)) break;
                                        pSVar4 = *(System_String **)
                                                  (*(long *)((long)pvVar7 + 0x110) + 0x78);
                                        pvVar7 = List_object___get_Item
                                                           (affectedCharacters,index,
                                                            _MI_List_CharacterController__get_Item__
                                                           );
                                        if ((pvVar7 == NULL) ||
                                           (*(long *)((long)pvVar7 + 0x110) == 0)) break;
                                        pSVar11 = *(System_String **)
                                                   (*(long *)((long)pvVar7 + 0x110) + 0x70);
                                        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                                        }
                                        pUVar5 = SpriteManager__GetSprite
                                                           (pSVar4,pSVar11,true,NULL);
                                        if (pUVar9 == NULL) break;
                                        Image__set_sprite((UnityEngine_UI_Image *)pUVar9,pUVar5,
                                                          NULL);
                                        pAVar8 = self->_ItemCharacterIcons;
                                        index = index + 1;
                                        if (pAVar8 == NULL)
                                        break;
                                      } while( true );
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_076c4ee0:
  throw_null();
}
//@@ 076c4f10 Wilson.UI.WSLevelUpItemUI$$SetPaintPotData
void WSLevelUpItemUI__SetPaintPotData
               (Wilson_UI_WSLevelUpItemUI *self,int type,PaintPotData *data,void *a3)
{
  System_String *spriteName;
  UnityEngine_GameObject *pUVar1;
  long *plVar2;
  System_String *pSVar3;
  UnityEngine_Sprite *pUVar4;
  void *a1;
  UnityEngine_UIElements_Image *pUVar5;
  TMPro_TextMeshProUGUI *pTVar6;
  UnityEngine_Color UVar7;
  self->_paintPotType = type;
  self->_paintPotData = data;
  pUVar1 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if ((data != NULL) && (pUVar1 != NULL)) {
    Object__set_name((UnityEngine_Object *)pUVar1,data->name,NULL);
    self->_isLimitless = false;
    WSLevelUpItemUI__SetupSpriteStates(self,a1);
    if (self->_Name != NULL) {
      plVar2 = Component__GetComponent_object_
                         ((UnityEngine_Component *)self->_Name,_MI_GetComponent_TextMeshProUGUI___);
      pSVar3 = PaintPotData__GetLocalizedName(data,type,NULL);
      if (plVar2 != NULL) {
        (**(code **)(*plVar2 + 0x558))(plVar2,pSVar3,*(undefined8 *)(*plVar2 + 0x560));
        pSVar3 = data->textureName;
        spriteName = data->spriteName;
        pUVar5 = self->_Icon;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        pUVar4 = SpriteManager__GetSprite(spriteName,pSVar3,true,NULL);
        if (pUVar5 != NULL) {
          Image__set_sprite((UnityEngine_UI_Image *)pUVar5,pUVar4,NULL);
          if ((self->_IconUnderlay != NULL) &&
             (pUVar1 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->_IconUnderlay,NULL),
             pUVar1 != NULL)) {
            GameObject__SetActive(pUVar1,true,NULL);
            pUVar5 = self->_IconUnderlay;
            pUVar4 = SpriteManager__GetSprite(data->underlayName,data->textureName,true,NULL)
            ;
            if (pUVar5 != NULL) {
              Image__set_sprite((UnityEngine_UI_Image *)pUVar5,pUVar4,NULL);
              pUVar5 = self->_IconUnderlay;
              UVar7 = PaintPotData__GetColor(data,NULL);
              if (pUVar5 != NULL) {
                (*pUVar5->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
                          (UVar7.r,UVar7.g,UVar7.b,UVar7.a,pUVar5,
                           pUVar5->klass->mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf);
                pTVar6 = self->_Description;
                pSVar3 = PaintPotData__GetLocalizedDescription(data,type,NULL);
                if (pTVar6 != NULL) {
                  (*pTVar6->klass->vt_set_text)(pTVar6,pSVar3,pTVar6->klass->mi_set_text);
                  if ((self->_Level != NULL) &&
                     (pUVar1 = Component__get_gameObject
                                         ((UnityEngine_Component *)self->_Level,NULL),
                     pUVar1 != NULL)) {
                    GameObject__SetActive(pUVar1,false,NULL);
                    if ((self->_NewBannerContainer != NULL) &&
                       (pUVar1 = GameObject__get_gameObject(self->_NewBannerContainer,NULL),
                       pUVar1 != NULL)) {
                      GameObject__SetActive(pUVar1,true,NULL);
                      if ((self->_NewIconBackground != NULL) &&
                         (pUVar1 = GameObject__get_gameObject(self->_NewIconBackground,NULL),
                         pUVar1 != NULL)) {
                        GameObject__SetActive(pUVar1,true,NULL);
                        if ((self->_InfoBackground != NULL) &&
                           (pUVar1 = GameObject__get_gameObject(self->_InfoBackground,NULL),
                           pUVar1 != NULL)) {
                          GameObject__SetActive(pUVar1,false,NULL);
                          if ((self->_LevelPipsContainerBackground != NULL)
                             && (pUVar1 = GameObject__get_gameObject
                                                    (self->_LevelPipsContainerBackground,NULL
                                                    ), pUVar1 != NULL)) {
                            GameObject__SetActive(pUVar1,false,NULL);
                            if ((self->_Level != NULL) &&
                               (pUVar1 = Component__get_gameObject
                                                   ((UnityEngine_Component *)self->_Level,
                                                    NULL),
                               pUVar1 != NULL)) {
                              GameObject__SetActive(pUVar1,false,NULL);
                              if ((self->_LevelPipsContainer != NULL) &&
                                 (pUVar1 = Component__get_gameObject
                                                     ((UnityEngine_Component *)
                                                      self->_LevelPipsContainer,NULL),
                                 pUVar1 != NULL)) {
                                GameObject__SetActive(pUVar1,false,NULL);
                                if ((self->_EvolutionGroup != NULL) &&
                                   (pUVar1 = GameObject__get_gameObject
                                                       (self->_EvolutionGroup,NULL),
                                   pUVar1 != NULL)) {
                                  GameObject__SetActive(pUVar1,false,NULL);
                                  if ((self->_FollowerGainedIcon !=
                                       NULL) &&
                                     (pUVar1 = Component__get_gameObject
                                                         ((UnityEngine_Component *)
                                                          self->_FollowerGainedIcon,NULL),
                                     pUVar1 != NULL)) {
                                    GameObject__SetActive(pUVar1,false,NULL);
                                    if (self->_FollowerGainedPlus != NULL)
                                    {
                                      GameObject__SetActive
                                                (self->_FollowerGainedPlus,false,NULL);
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
  throw_null();
}
//@@ 076c5214 Wilson.UI.WSLevelUpItemUI$$IsNew
bool WSLevelUpItemUI__IsNew(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  return self->_isNew;
}
//@@ 076c521c Wilson.UI.WSLevelUpItemUI$$DisableSelection
void WSLevelUpItemUI__DisableSelection(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  UnityEngine_Behaviour *pUVar1;
  pUVar1 = Component__GetComponent_object_((UnityEngine_Component *)self,_MI_GetComponent_Button___)
  ;
  if (pUVar1 != NULL) {
    Behaviour__set_enabled(pUVar1,false,NULL);
    pUVar1 = Component__GetComponent_object_
                       ((UnityEngine_Component *)self,_MI_GetComponent_SelectableUI___);
    if (pUVar1 != NULL) {
      Behaviour__set_enabled(pUVar1,false,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 076c52a8 Wilson.UI.WSLevelUpItemUI$$EnableSelection
void WSLevelUpItemUI__EnableSelection(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  UnityEngine_Behaviour *pUVar1;
  pUVar1 = Component__GetComponent_object_((UnityEngine_Component *)self,_MI_GetComponent_Button___)
  ;
  if (pUVar1 != NULL) {
    Behaviour__set_enabled(pUVar1,true,NULL);
    pUVar1 = Component__GetComponent_object_
                       ((UnityEngine_Component *)self,_MI_GetComponent_SelectableUI___);
    if (pUVar1 != NULL) {
      Behaviour__set_enabled(pUVar1,true,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 076c5334 Wilson.UI.WSLevelUpItemUI$$GetWeaponType
int WSLevelUpItemUI__GetWeaponType(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  return self->_type;
}
//@@ 076c533c Wilson.UI.WSLevelUpItemUI$$IsFriendshipAmulet
bool WSLevelUpItemUI__IsFriendshipAmulet(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  if (self->_itemData != NULL) {
    return self->_itemType == 0x41;
  }
  return false;
}
//@@ 076c535c Wilson.UI.WSLevelUpItemUI$$IsWeapon
bool WSLevelUpItemUI__IsWeapon(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  if (self->_type == 0) {
    return false;
  }
  if (self->_data != NULL) {
    return self->_data->isPowerUp == false;
  }
  throw_null();
}
//@@ 076c538c Wilson.UI.WSLevelUpItemUI$$IsPowerUp
bool WSLevelUpItemUI__IsPowerUp(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  if (self->_isLimitless != false) {
    return true;
  }
  if (self->_type != 0) {
    if (self->_data != NULL) {
      return self->_data->isPowerUp != false;
    }
    throw_null();
  }
  return false;
}
//@@ 076c53cc Wilson.UI.WSLevelUpItemUI$$SetLimitlessData
void WSLevelUpItemUI__SetLimitlessData
               (Wilson_UI_WSLevelUpItemUI *self,Wilson_UI_WSLevelUpPage *page,
               WeightedLimitless *wlBreak,
               PowerUp_PowerUpData *powerUpData,int powerUpType,void *a5)
{
  System_String *spriteName;
  uint uVar1;
  System_String *pSVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Sprite *value;
  LimitlessData *self_00;
  void *a1;
  I2_Loc_Localize *self_01;
  UnityEngine_UIElements_Image *self_02;
  TMPro_TextMeshProUGUI *pTVar4;
  Array_UnityEngine_UIElements_Image *pAVar5;
  long lVar6;
  UnityEngine_Color UVar7;
  self->_page = page;
  self->_wlimitless = wlBreak;
  if (powerUpData != NULL) {
    self_01 = self->_Name;
    pSVar2 = PowerUpData__GetLocalizedName(powerUpData,powerUpType,NULL);
    if (self_01 != NULL) {
      Localize__set_Term(self_01,pSVar2,NULL);
      if ((self->_NewBannerContainer != NULL) &&
         (pUVar3 = GameObject__get_gameObject(self->_NewBannerContainer,NULL),
         pUVar3 != NULL)) {
        GameObject__SetActive(pUVar3,false,NULL);
        if ((self->_NewIconBackground != NULL) &&
           (pUVar3 = GameObject__get_gameObject(self->_NewIconBackground,NULL),
           pUVar3 != NULL)) {
          GameObject__SetActive(pUVar3,true,NULL);
          pSVar2 = powerUpData->texture;
          spriteName = powerUpData->frameName;
          self_02 = self->_Icon;
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          value = SpriteManager__GetSprite(spriteName,pSVar2,true,NULL);
          if (self_02 != NULL) {
            Image__set_sprite((UnityEngine_UI_Image *)self_02,value,NULL);
            pTVar4 = self->_Level;
            UVar7 = ColourHelper__HexToColor(_STR__0xffff00_,NULL);
            if (pTVar4 != NULL) {
              (*pTVar4->klass->vt_set_color)
                        (UVar7.r,UVar7.g,UVar7.b,UVar7.a,pTVar4,pTVar4->klass->mi_set_color);
              WSLevelUpItemUI__SetupSpriteStates(self,a1);
              if ((self->_EvolutionGroup != NULL) &&
                 (pUVar3 = GameObject__get_gameObject(self->_EvolutionGroup,NULL),
                 pUVar3 != NULL)) {
                GameObject__SetActive(pUVar3,false,NULL);
                pAVar5 = self->_EvoIcons;
                if (pAVar5 != NULL) {
                  uVar1 = pAVar5->length;
                  if (0 < (int)uVar1) {
                    lVar6 = 0;
                    do {
                      if (uVar1 <= (uint)lVar6) {
                        throw_range();
                      }
                      if ((pAVar5->items[lVar6] == NULL) ||
                         (pUVar3 = Component__get_gameObject
                                             ((UnityEngine_Component *)pAVar5->items[lVar6],
                                              NULL), pUVar3 == NULL)
                         ) goto LAB_076c56e4;
                      GameObject__SetActive(pUVar3,false,NULL);
                      uVar1 = pAVar5->length;
                      lVar6 = lVar6 + 1;
                    } while ((int)lVar6 < (int)uVar1);
                  }
                  if ((self->_wlimitless != NULL) &&
                     (self_00 = self->_wlimitless->KeyValues,
                     self_00 != NULL)) {
                    pTVar4 = self->_Description;
                    pSVar2 = LimitlessData__GetLocalizedDescription
                                       (self_00,powerUpType,powerUpData,NULL);
                    if (pTVar4 != NULL) {
                      (*pTVar4->klass->vt_set_text)(pTVar4,pSVar2,pTVar4->klass->mi_set_text);
                      self->_isLimitless = true;
                      pUVar3 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
                      if (pUVar3 != NULL) {
                        Object__set_name((UnityEngine_Object *)pUVar3,powerUpData->name,NULL)
                        ;
                        if ((self->_InfoBackground != NULL) &&
                           (pUVar3 = GameObject__get_gameObject(self->_InfoBackground,NULL),
                           pUVar3 != NULL)) {
                          GameObject__SetActive(pUVar3,false,NULL);
                          if ((self->_LevelPipsContainerBackground != NULL)
                             && (pUVar3 = GameObject__get_gameObject
                                                    (self->_LevelPipsContainerBackground,NULL
                                                    ), pUVar3 != NULL)) {
                            GameObject__SetActive(pUVar3,false,NULL);
                            if ((self->_Level != NULL) &&
                               (pUVar3 = Component__get_gameObject
                                                   ((UnityEngine_Component *)self->_Level,
                                                    NULL),
                               pUVar3 != NULL)) {
                              GameObject__SetActive(pUVar3,false,NULL);
                              if ((self->_LevelPipsContainer != NULL) &&
                                 (pUVar3 = Component__get_gameObject
                                                     ((UnityEngine_Component *)
                                                      self->_LevelPipsContainer,NULL),
                                 pUVar3 != NULL)) {
                                GameObject__SetActive(pUVar3,false,NULL);
                                if ((self->_EvolutionGroup != NULL) &&
                                   (pUVar3 = GameObject__get_gameObject
                                                       (self->_EvolutionGroup,NULL),
                                   pUVar3 != NULL)) {
                                  GameObject__SetActive(pUVar3,false,NULL);
                                  if ((self->_FollowerGainedIcon !=
                                       NULL) &&
                                     (pUVar3 = Component__get_gameObject
                                                         ((UnityEngine_Component *)
                                                          self->_FollowerGainedIcon,NULL),
                                     pUVar3 != NULL)) {
                                    GameObject__SetActive(pUVar3,false,NULL);
                                    if (self->_FollowerGainedPlus != NULL)
                                    {
                                      GameObject__SetActive
                                                (self->_FollowerGainedPlus,false,NULL);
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
LAB_076c56e4:
  throw_null();
}
//@@ 076c56ec Wilson.UI.WSLevelUpItemUI$$GetIcon
UnityEngine_UI_Image * WSLevelUpItemUI__GetIcon(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  return (UnityEngine_UI_Image *)self->_Icon;
}
//@@ 076c2278 Wilson.UI.WSLevelUpItemUI$$RefreshActiveStateSprites
void WSLevelUpItemUI__RefreshActiveStateSprites(Wilson_UI_WSLevelUpItemUI *self,void *a1)
{
  bool bVar1;
  UnityEngine_UI_Selectable *self_00;
  UnityEngine_Sprite *pUVar2;
  System_String *pSVar3;
  UnityEngine_UI_Image *self_01;
  UnityEngine_Sprite *pUVar4;
  Wilson_UI_SiloReactiveGraphicColor *pWVar5;
  long *plVar6;
  UnityEngine_Component *self_02;
  VampireSurvivors_WSUIRankPip *self_03;
  void *extraout_x1;
  SiloData *pWVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  Wilson_UI_WSLevelUpPage *exists;
  System_String *str0;
  UnityEngine_UI_SpriteState UStack_a0;
  long *plStack_78;
  UnityEngine_Sprite *pUStack_70;
  UnityEngine_Sprite *pUStack_68;
  UnityEngine_Sprite *pUStack_60;
  UnityEngine_Sprite *pUStack_58;
  if ((bRam000000000864fbd0 & 1) == 0) {
    bRam000000000864fbd0 = 1;
    a1 = extraout_x1;
  }
  exists = self->_page;
  plStack_78 = NULL;
  pUStack_68 = NULL;
  pUStack_70 = NULL;
  pUStack_58 = NULL;
  pUStack_60 = NULL;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
  if (!bVar1) {
    return;
  }
  self_00 = Component__GetComponent_object_
                      ((UnityEngine_Component *)self,_MI_GetComponent_Selectable___);
  if (cRam000000000864742e == '\0') {
    cRam000000000864742e = '\x01';
  }
  pWVar7 = SiloManager_TypeInfo->statics->SiloData;
  if (pWVar7 == NULL) goto LAB_076c2a30;
  str0 = *(System_String **)(pWVar7 + 0x28);
  if (self->useNewUISheet != false) {
    str0 = String__Concat(str0,_STR___New_,NULL);
  }
  if (self->_page == NULL) goto LAB_076c2a30;
  if (self->_page->_isBanishMode == false) {
    pUVar2 = self->activeSpriteDefault;
  }
  else {
    pUVar2 = self->banishSpriteDefault;
  }
  if ((pUVar2 == NULL) ||
     (pSVar3 = Object__get_name((UnityEngine_Object *)pUVar2,NULL),
     self_00 == NULL)) goto LAB_076c2a30;
  self_01 = Selectable__get_image(self_00,NULL);
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  pUVar2 = SpriteManager__GetSprite(pSVar3,str0,false,NULL);
  if (self_01 == NULL) goto LAB_076c2a30;
  Image__set_sprite(self_01,pUVar2,NULL);
  if (self->_page == NULL) goto LAB_076c2a30;
  if (self->_page->_isBanishMode == false) {
    pUVar2 = self->activeSpriteHighlight;
  }
  else {
    pUVar2 = self->banishSpriteHighlight;
  }
  if (pUVar2 == NULL) goto LAB_076c2a30;
  pSVar3 = Object__get_name((UnityEngine_Object *)pUVar2,NULL);
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  pUVar2 = SpriteManager__GetSprite(pSVar3,str0,false,NULL);
  if (self->_page == NULL) goto LAB_076c2a30;
  if (self->_page->_isBanishMode == false) {
    pUVar4 = self->activeSpriteSelected;
  }
  else {
    pUVar4 = self->banishSpriteSelected;
  }
  if (pUVar4 == NULL) goto LAB_076c2a30;
  pSVar3 = Object__get_name((UnityEngine_Object *)pUVar4,NULL);
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  pUVar4 = SpriteManager__GetSprite(pSVar3,str0,false,NULL);
  pUStack_68 = NULL;
  pUStack_58 = NULL;
  pUStack_60 = NULL;
  pUStack_70 = pUVar2;
  pUStack_60 = pUVar4;
  pUStack_68 = pUVar4;
  pUStack_58 = NULL;
  UStack_a0.m_PressedSprite = pUStack_68;
  UStack_a0.m_HighlightedSprite = pUStack_70;
  UStack_a0.m_DisabledSprite = pUStack_58;
  UStack_a0.m_SelectedSprite = pUStack_60;
  Selectable__set_spriteState(self_00,&UStack_a0,NULL);
  if ((self->_page == NULL) ||
     (self->_NewIconBackground == NULL)) goto LAB_076c2a30;
  GameObject__SetActive(self->_NewIconBackground,self->_page->_isBanishMode == false,NULL);
  if ((self->_page == NULL) ||
     (self->_BanishIconBackground == NULL)) goto LAB_076c2a30;
  GameObject__SetActive(self->_BanishIconBackground,self->_page->_isBanishMode,NULL);
  if (self->_Name == NULL) goto LAB_076c2a30;
  pWVar5 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self->_Name,
                      _MI_GetComponent_SiloReactiveGraphicColor___);
  if ((self->_page == NULL) ||
     (pWVar5 == NULL)) goto LAB_076c2a30;
  puVar8 = (undefined8 *)&STR___;
  if (self->_page->_isBanishMode != false) {
    puVar8 = (undefined8 *)&STR__banish_;
  }
  SiloReactiveGraphicColor__SetNewStateAndRefresh(pWVar5,(System_String *)*puVar8,NULL);
  if ((self->_page == NULL) ||
     (self->_NewItemBanner == NULL)) goto LAB_076c2a30;
  puVar8 = (undefined8 *)&STR___;
  if (self->_page->_isBanishMode != false) {
    puVar8 = (undefined8 *)&STR__banish_;
  }
  SiloReactiveGraphicColor__SetNewStateAndRefresh
            (self->_NewItemBanner,(System_String *)*puVar8,NULL);
  if ((self->_page == NULL) ||
     (self->_EvolutionLabel == NULL)) goto LAB_076c2a30;
  puVar8 = (undefined8 *)&STR___;
  if (self->_page->_isBanishMode != false) {
    puVar8 = (undefined8 *)&STR__banish_;
  }
  SiloReactiveGraphicColor__SetNewStateAndRefresh
            (self->_EvolutionLabel,(System_String *)*puVar8,NULL);
  if ((self->_page == NULL) ||
     (self->_SynergiesLabel == NULL)) goto LAB_076c2a30;
  puVar8 = (undefined8 *)&STR___;
  if (self->_page->_isBanishMode != false) {
    puVar8 = (undefined8 *)&STR__banish_;
  }
  SiloReactiveGraphicColor__SetNewStateAndRefresh
            (self->_SynergiesLabel,(System_String *)*puVar8,NULL);
  if (self->_type == 0) {
    if (self->_isLimitless == false) {
      puVar8 = (undefined8 *)&STR___;
    }
    else {
LAB_076c26f0:
      puVar8 = (undefined8 *)&STR__passive_;
    }
  }
  else {
    if (self->_data == NULL) goto LAB_076c2a30;
    if (self->_data->isPowerUp != false) goto LAB_076c26f0;
    puVar8 = (undefined8 *)&STR__weapon_;
  }
  if ((self->_page != NULL) &&
     (self->ItemFrame != NULL)) {
    if (self->_page->_isBanishMode != false) {
      puVar8 = (undefined8 *)&STR__banish_;
    }
    SiloReactiveImage__SetNewStateAndRefresh(self->ItemFrame,(System_String *)*puVar8,NULL);
    if ((self->_page != NULL) &&
       (self->LevelPipsFrame != NULL)) {
      puVar8 = (undefined8 *)&STR___;
      if (self->_page->_isBanishMode != false) {
        puVar8 = (undefined8 *)&STR__banish_;
      }
      SiloReactiveImage__SetNewStateAndRefresh
                (self->LevelPipsFrame,(System_String *)*puVar8,NULL);
      if ((self->_page != NULL) &&
         (self->_FollowerGainedFrame != NULL)) {
        puVar8 = (undefined8 *)&STR___;
        if (self->_page->_isBanishMode != false) {
          puVar8 = (undefined8 *)&STR__banish_;
        }
        SiloReactiveImage__SetNewStateAndRefresh
                  (self->_FollowerGainedFrame,(System_String *)*puVar8,NULL);
        if ((self->_page != NULL) &&
           (self->_DamageTypeFrame != NULL)) {
          puVar8 = (undefined8 *)&STR___;
          if (self->_page->_isBanishMode != false) {
            puVar8 = (undefined8 *)&STR__banish_;
          }
          SiloReactiveImage__SetNewStateAndRefresh
                    (self->_DamageTypeFrame,(System_String *)*puVar8,NULL);
          if (self->_Level != NULL) {
            pWVar5 = Component__GetComponent_object_
                               ((UnityEngine_Component *)self->_Level,
                                _MI_GetComponent_SiloReactiveGraphicColor___);
            if (self->_page != NULL) {
              if (self->_page->_isBanishMode == false) {
                puVar8 = (undefined8 *)&STR__default_;
                if (self->_isMaxLevel != false) {
                  puVar8 = (undefined8 *)&STR__max_;
                }
              }
              else {
                puVar8 = (undefined8 *)&STR__banished_;
              }
              if (pWVar5 != NULL) {
                SiloReactiveGraphicColor__SetNewStateAndRefresh
                          (pWVar5,(System_String *)*puVar8,NULL);
                if (self->_LevelPipsContainer != NULL) {
                  plVar6 = Transform__GetEnumerator(self->_LevelPipsContainer,NULL);
                  do {
                    if (plVar6 == NULL) {
                      throw_null();
                    }
                    lVar9 = *plVar6;
                    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
                    if (uVar10 != 0) {
                      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar11 + -2) == _IEnumerator_TypeInfo) {
                          puVar8 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
                          goto LAB_076c289c;
                        }
                        uVar10 = uVar10 - 1;
                        piVar11 = piVar11 + 4;
                      } while (uVar10 != 0);
                    }
                    puVar8 = (undefined8 *)func_0x036c1bd8(plVar6,_IEnumerator_TypeInfo,0);
LAB_076c289c:
                    uVar10 = (*(code *)*puVar8)(plVar6,puVar8[1]);
                    if ((uVar10 & 1) == 0) {
                      plVar6 = (long *)func_0x03688228(plVar6,_IDisposable_TypeInfo);
                      if (plVar6 == NULL) {
                        return;
                      }
                      lVar9 = *plVar6;
                      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
                      plStack_78 = plVar6;
                      if (uVar10 == 0) goto LAB_076c29d8;
                      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                      goto LAB_076c29c0;
                    }
                    if (plVar6 == NULL) {
                      throw_null();
                    }
                    lVar9 = *plVar6;
                    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
                    if (uVar10 != 0) {
                      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar11 + -2) == _IEnumerator_TypeInfo) {
                          puVar8 = (undefined8 *)(lVar9 + (long)(*piVar11 + 1) * 0x10 + 0x138);
                          goto LAB_076c2904;
                        }
                        uVar10 = uVar10 - 1;
                        piVar11 = piVar11 + 4;
                      } while (uVar10 != 0);
                    }
                    puVar8 = (undefined8 *)func_0x036c1bd8(plVar6,_IEnumerator_TypeInfo,1);
LAB_076c2904:
                    self_02 = (UnityEngine_Component *)(*(code *)*puVar8)(plVar6,puVar8[1]);
                    if (self_02 == NULL) {
                      throw_null();
                    }
                    if (((byte)self_02->klass->field_0x130 < (byte)Transform_TypeInfo->field_0x130)
                       || (*(UnityEngine_Transform_c **)
                            (*(long *)&self_02->klass->field_0xc8 +
                             (ulong)(byte)Transform_TypeInfo->field_0x130 * 8 + -8) !=
                           Transform_TypeInfo)) {
                      throw_cast();
                    }
                    self_03 = Component__GetComponent_object_
                                        (self_02,_MI_GetComponent_WSUIRankPip___);
                    if (self->_page == NULL) {
                      throw_null();
                    }
                    puVar8 = (undefined8 *)&STR__banished_;
                    if ((self->_page->_isBanishMode == false) &&
                       (puVar8 = (undefined8 *)&STR__default_, self->_isMaxLevel != false)) {
                      puVar8 = (undefined8 *)&STR__max_;
                    }
                    if (self_03 == NULL) {
                      throw_null();
                    }
                    WSUIRankPip__SetSiloColorState(self_03,(System_String *)*puVar8,NULL);
                  } while( true );
                }
              }
            }
          }
        }
      }
    }
  }
LAB_076c2a30:
  throw_null();
  while( true ) {
    uVar10 = uVar10 - 1;
    piVar11 = piVar11 + 4;
    if (uVar10 == 0) break;
LAB_076c29c0:
    if (*(long *)(piVar11 + -2) == _IDisposable_TypeInfo) {
      puVar8 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
      goto LAB_076c29f4;
    }
  }
LAB_076c29d8:
  puVar8 = (undefined8 *)func_0x036c1bd8(plVar6,_IDisposable_TypeInfo,0);
LAB_076c29f4:
  (*(code *)*puVar8)(plVar6,puVar8[1]);
  return;
}
//@@ 076c4a18 Wilson.UI.WSLevelUpItemUI$$MakeDamageTypeEntry
void WSLevelUpItemUI__MakeDamageTypeEntry(Wilson_UI_WSLevelUpItemUI *self,int damageType,void *a2)
{
  bool bVar1;
  WeaponData *pVVar2;
  if (self->_type == 0) {
LAB_076c4a64:
    bVar1 = false;
  }
  else {
    if (self->_data == NULL) goto LAB_076c4aa4;
    if (self->_data->isPowerUp != false) goto LAB_076c4a64;
    if (self->_playerOptions == NULL) goto LAB_076c4aa4;
    bVar1 = PlayerOptions__HasArmouryRelicForCurrentSilo(self->_playerOptions,NULL);
    if (!bVar1) goto LAB_076c4a64;
    pVVar2 = self->_data;
    if (pVVar2 == NULL) goto LAB_076c4aa4;
    if (pVVar2->hideDamageType != false) goto LAB_076c4a64;
    bVar1 = pVVar2->damageType != 0xb;
  }
  if (self->_DamageTypeContainer != NULL) {
    GameObject__SetActive(self->_DamageTypeContainer,bVar1,NULL);
    if (self->_DamageTypeEntry != NULL) {
      WSCollectionStatusEntry__SetData(self->_DamageTypeEntry,damageType,NULL);
      return;
    }
  }
LAB_076c4aa4:
  throw_null();
}
//@@ 076c5950 Wilson.UI.WSLevelUpPage$$get_IsBanishMode
bool WSLevelUpPage__get_IsBanishMode(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  return self->_isBanishMode;
}
//@@ 076c2ab0 Wilson.UI.WSLevelUpPage$$add_OnToggleBanishMode
void WSLevelUpPage__add_OnToggleBanishMode
               (Wilson_UI_WSLevelUpPage *self,System_Action *value,void *a2)
{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Action *pSVar3;
  System_Action *a;
  a = self->OnToggleBanishMode;
  while ((pSVar2 = Delegate__Combine((System_Delegate *)a,(System_Delegate *)value,NULL),
         pSVar2 == NULL || ((System_Action_c *)pSVar2->klass == Action_TypeInfo)))
  {
    pSVar3 = (System_Action *)func_0x036c1404(&self->OnToggleBanishMode,pSVar2,a);
    bVar1 = pSVar3 == a;
    a = pSVar3;
    if (bVar1) {
      return;
    }
  }
  throw_cast(pSVar2);
}
//@@ 076c2c20 Wilson.UI.WSLevelUpPage$$remove_OnToggleBanishMode
void WSLevelUpPage__remove_OnToggleBanishMode
               (Wilson_UI_WSLevelUpPage *self,System_Action *value,void *a2)
{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Action *pSVar3;
  System_Action *source;
  source = self->OnToggleBanishMode;
  while ((pSVar2 = Delegate__Remove((System_Delegate *)source,(System_Delegate *)value,NULL),
         pSVar2 == NULL || ((System_Action_c *)pSVar2->klass == Action_TypeInfo)))
  {
    pSVar3 = (System_Action *)func_0x036c1404(&self->OnToggleBanishMode,pSVar2,source);
    bVar1 = pSVar3 == source;
    source = pSVar3;
    if (bVar1) {
      return;
    }
  }
  throw_cast(pSVar2);
}
//@@ 076c5958 Wilson.UI.WSLevelUpPage$$get_LevelUpItems
void * WSLevelUpPage__get_LevelUpItems(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  undefined1 auVar1 [16];
  auVar1._8_8_ = a1;
  auVar1._0_8_ = self;
  if ((bRam000000000864fbd6 & 1) == 0) {
    auVar1 = init_metadata(&
                           MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__WSLevelUpItemUI__GetSpawnedListItems__
                          );
    bRam000000000864fbd6 = 1;
  }
  if (self->_LevelUpModule != NULL) {
    return *(void **)&self->_LevelUpModule->field_0x18;
  }
  throw_null(auVar1._0_8_,auVar1._8_8_);
}
//@@ 076c59a0 Wilson.UI.WSLevelUpPage$$get_InitialChoiceOffset
UnityEngine_Vector2 WSLevelUpPage__get_InitialChoiceOffset(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  return self->_initialChoiceOffset;
}
//@@ 076c59ac Wilson.UI.WSLevelUpPage$$get_AreChoicesAnimating
bool WSLevelUpPage__get_AreChoicesAnimating(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  if ((self->_timeElapsedSinceLastLevelUp <= self->_minTimeBetweenLevelUpsForAnimating) &&
     (self->_isReroll == false)) {
    return false;
  }
  return self->_isOrentationUpdating == false;
}
//@@ 076c59dc Wilson.UI.WSLevelUpPage$$Construct
void WSLevelUpPage__Construct
               (Wilson_UI_WSLevelUpPage *self,Zenject_SignalBus *signalBus,
               LevelUpFactory *levelUpFactory,
               DataManager *data,
               GameSessionData *session,
               PlayerOptions *playerOptions,
               LimitlessManager *limitless,
               KeywordManager *keywordManager,
               VampireSurvivors_Achievements_AchievementManager *achievementManager,void *a9)
{
  self->_signalBus = signalBus;
  self->_levelUpFactory = levelUpFactory;
  self->_data = data;
  self->_gameSession = session;
  self->_playerOptions = playerOptions;
  self->_limitlessManager = limitless;
  self->_keywordManager = keywordManager;
  self->_achievementManager = achievementManager;
  return;
}
//@@ 076c5aa0 Wilson.UI.WSLevelUpPage$$OnShowStart
void WSLevelUpPage__OnShowStart(Wilson_UI_WSLevelUpPage *self,UnityEngine_GameObject *g,void *a2)
{
  char cVar1;
  bool bVar2;
  VampireSurvivors_UI_AspectMask *self_00;
  void *pvVar3;
  PlayerOptionsData *pVVar4;
  List_int *self_01;
  UnityEngine_Transform *pUVar5;
  long *plVar6;
  DG_Tweening_Tween *pDVar7;
  int iVar8;
  void *a1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  undefined8 *puVar9;
  CharacterController *pVVar10;
  List_Wilson_UI_WSLevelUpItemAnimator *pLVar11;
  GameManager *pVVar12;
  CoopConfig *pVVar13;
  Wilson_UI_UIButtonGroup_T_ *pWVar14;
  UnityEngine_GameObject *pUVar15;
  Wilson_UI_Utilities_GlyphManager *self_02;
  System_Action_T_ *pSVar16;
  UnityEngine_CanvasGroup *pUVar17;
  void *pvVar18;
  float fVar19;
  undefined8 uStack_68;
  undefined8 uStack_60;
  Wilson_UI_WSLevelUpItemAnimator *pWStack_58;
  uStack_68 = 0;
  uStack_60 = 0;
  pWStack_58 = NULL;
  BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  fVar19 = Time__get_time(NULL);
  self->_isReroll = false;
  cVar1 = cRam0000000008647805;
  self->_timeElapsedSinceLastLevelUp = fVar19 - self->_timeAtLastLevelUp;
  if (cVar1 == '\0') {
    cRam0000000008647805 = '\x01';
  }
  self_00 = AspectMask_TypeInfo->statics->Instance;
  if (self_00 == NULL) goto LAB_076c6250;
  AspectMask__Disable(self_00,false,NULL);
  if (self->_data == NULL) goto LAB_076c6250;
  pvVar3 = DataManager__GetConvertedWeapons(self->_data,NULL);
  self->_weaponData = pvVar3;
  WSLevelUpPage__ClearChoiceAnimators(self,a1);
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar8 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar8 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar4 == NULL)) ||
       (self_01 = pVVar4->CollectedItems, self_01 == NULL)) goto LAB_076c6250;
    iVar8 = 0x1469;
LAB_076c5d48:
    bVar2 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)self_01,iVar8,
                       _MI_List_ItemType__Contains__);
    if (bVar2) goto LAB_076c5d58;
    pvVar3 = self->_ArmoryButtonGroup;
    puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar16 = (System_Action_T_ *)puVar9[2];
    if (pSVar16 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar18 = (void *)*puVar9;
      pSVar16 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
      Action_object____ctor(pSVar16,pvVar18,(int)_MI___c__OnShowStart_b__78_2__,NULL);
      puVar9 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
      *puVar9 = pSVar16;
    }
    LinqExtensions__ForEach_object_(pvVar3,pSVar16,_MI_ForEach_Button___);
    pUVar15 = self->portraitArmouryButtonDividier;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Implicit((UnityEngine_Object *)pUVar15,NULL);
    if (bVar2) {
      pUVar15 = self->portraitArmouryButtonDividier;
      if (pUVar15 == NULL) goto LAB_076c6250;
      bVar2 = false;
      goto LAB_076c5f10;
    }
  }
  else {
    if (iVar8 == 1) {
      if (((self->_playerOptions == NULL) ||
          (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar4 == NULL)) ||
         (self_01 = pVVar4->CollectedItems, self_01 == NULL)) goto LAB_076c6250;
      iVar8 = 0x1404;
      goto LAB_076c5d48;
    }
LAB_076c5d58:
    pWVar14 = self->_ArmoryButtonGroup;
    pvVar3 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
    ClickedEvent_object____ctor(pvVar3,self,(int)_MI__OnShowStart_b__78_0__,NULL);
    if (pWVar14 == NULL) goto LAB_076c6250;
    UIButtonGroup_object___AddClickListener
              (pWVar14,pvVar3,_MI_UIButtonGroup_Button__AddClickListener__);
    pvVar3 = self->_ArmoryButtonGroup;
    puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pSVar16 = (System_Action_T_ *)puVar9[1];
    if (pSVar16 == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar18 = (void *)*puVar9;
      pSVar16 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
      Action_object____ctor(pSVar16,pvVar18,(int)_MI___c__OnShowStart_b__78_1__,NULL);
      puVar9 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
      *puVar9 = pSVar16;
    }
    LinqExtensions__ForEach_object_(pvVar3,pSVar16,_MI_ForEach_Button___);
    pUVar15 = self->portraitArmouryButtonDividier;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Implicit((UnityEngine_Object *)pUVar15,NULL);
    if (bVar2) {
      pUVar15 = self->portraitArmouryButtonDividier;
      if (pUVar15 == NULL) goto LAB_076c6250;
      bVar2 = true;
LAB_076c5f10:
      GameObject__SetActive(pUVar15,bVar2,NULL);
    }
  }
  if (((self->_gameSession != NULL) &&
      (pVVar10 = self->_gameSession->ActiveCharacter,
      pVVar10 != NULL)) &&
     ((pVVar12 = GM_TypeInfo->statics->Core,
      pVVar12 != NULL &&
      (pVVar13 = pVVar12->CoopConfig, pVVar13 != NULL)))) {
    BaseUIPage__EnterMultiplayerControl
              ((VampireSurvivors_UI_BaseUIPage *)self,(Rewired_Player *)pVVar10->_player,
               pVVar13->_levelupVibrationMilliseconds,NULL);
    self->_hasPassed = false;
    self->_hasSelected = false;
    self->_isBanishMode = false;
    WSLevelUpPage__GetLevelUpChoices(self,a1_00);
    WSLevelUpPage__BuildPage(self,a1_01);
    WSLevelUpPage__ValidateButtonStates(self,a1_02);
    if ((((self->_ChoiceContainerGroup != NULL) &&
         (pUVar5 = UIGroup_object___GetActiveItem
                             (self->_ChoiceContainerGroup,_MI_UIGroup_Transform__GetActiveItem__),
         pUVar5 != NULL)) &&
        (pUVar5 = Transform__GetChild(pUVar5,0,NULL), pUVar5 != NULL)
        ) && (plVar6 = Component__GetComponent_object_
                                 ((UnityEngine_Component *)pUVar5,_MI_GetComponent_Selectable___),
             plVar6 != NULL)) {
      (**(code **)(*plVar6 + 0x398))(plVar6,*(undefined8 *)(*plVar6 + 0x3a0));
      pUVar17 = self->_canvasGroup;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Equality((UnityEngine_Object *)pUVar17,NULL,
                                  NULL);
      if (bVar2) {
        pUVar17 = Component__GetComponent_object_
                            ((UnityEngine_Component *)self,_MI_GetComponent_CanvasGroup___);
        self->_canvasGroup = pUVar17;
      }
      pUVar17 = self->_canvasGroup;
      if (pUVar17 != NULL) {
        CanvasGroup__set_alpha(pUVar17,0.0,NULL);
        if (self->_fadeInTween != NULL) {
          TweenExtensions__Kill(self->_fadeInTween,false,NULL);
        }
        pvVar3 = DOTweenModuleUI__DOFade(self->_canvasGroup,1.0,0.5,NULL);
        pDVar7 = TweenSettingsExtensions__SetEase_object_
                           (pvVar3,6,_MI_SetEase_TweenerCore_float__float__FloatOptions____);
        self->_fadeInTween = pDVar7;
        if (((self->_timeElapsedSinceLastLevelUp <= self->_minTimeBetweenLevelUpsForAnimating) &&
            (self->_isReroll == false)) || (self->_isOrentationUpdating != false)) {
          if (self->_choiceAnimators == NULL)
          goto LAB_076c6250;
          List_object___GetEnumerator
                    (self->_choiceAnimators,_MI_List_WSLevelUpItemAnimator__GetEnumerator__);
          while (bVar2 = Enumerator_object___MoveNext
                                   ((int)&uStack_68,_MI_Enumerator_WSLevelUpItemAnimator__MoveNext__
                                   ), bVar2) {
            if (pWStack_58 == NULL) {
              throw_null();
            }
            WSLevelUpItemAnimator__ShowImmediately(pWStack_58,a1_04);
          }
          Enumerator_object___Dispose
                    ((int)&uStack_68,_MI_Enumerator_WSLevelUpItemAnimator__Dispose__);
          pLVar11 = self->_choiceAnimators;
          if (pLVar11 == NULL) goto LAB_076c6250;
          iVar8 = pLVar11->_size;
          pLVar11->_size = 0;
          pLVar11->_version = pLVar11->_version + 1;
          if (0 < iVar8) {
            Array__Clear((System_Array *)pLVar11->_items,0,iVar8,NULL);
          }
        }
        else {
          pvVar3 = WSLevelUpPage__AnimateChoicesCoro(self,a1_03);
          MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,pvVar3,NULL);
        }
        pWVar14 = self->_LimitlessRandomOnceButtonGroup;
        pvVar3 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
        ClickedEvent_object____ctor(pvVar3,self,(int)_MI__OnShowStart_b__78_3__,NULL);
        if (pWVar14 != NULL) {
          UIButtonGroup_object___AddClickListener
                    (pWVar14,pvVar3,_MI_UIButtonGroup_Button__AddClickListener__);
          pWVar14 = self->_LimitlessRandomAlwaysButtonGroup;
          pvVar3 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
          ClickedEvent_object____ctor(pvVar3,self,(int)_MI__OnShowStart_b__78_4__,NULL);
          if (pWVar14 != NULL) {
            UIButtonGroup_object___AddClickListener
                      (pWVar14,pvVar3,_MI_UIButtonGroup_Button__AddClickListener__);
            if (cRam0000000008647430 == '\0') {
              cRam0000000008647430 = '\x01';
            }
            self_02 = GlyphManager_TypeInfo->statics->_singleton;
            pvVar3 = (void *)object_new(_RefreshGlyphsDelegate_TypeInfo);
            RefreshGlyphsDelegate___ctor
                      (pvVar3,self,(int)_MI_WaitAndBuildBanishedWeaponsList__,NULL);
            if (self_02 != NULL) {
              GlyphManager__add_OnRefreshGlyphs(self_02,pvVar3,NULL);
              return;
            }
          }
        }
      }
    }
  }
LAB_076c6250:
  throw_null();
}
//@@ 076c6d90 Wilson.UI.WSLevelUpPage$$OnOrientationChanged
void WSLevelUpPage__OnOrientationChanged(Wilson_UI_WSLevelUpPage *self,int newOrientation,void *a2)
{
  void *a1;
  self->_isOrentationUpdating = true;
  BaseUIPage__OnOrientationChanged
            ((VampireSurvivors_UI_BaseUIPage *)self,newOrientation,NULL);
  WSLevelUpPage__BuildPage(self,a1);
  self->_isOrentationUpdating = false;
  return;
}
//@@ 076c6dbc Wilson.UI.WSLevelUpPage$$OnHideStart
void WSLevelUpPage__OnHideStart(Wilson_UI_WSLevelUpPage *self,UnityEngine_GameObject *g,void *a2)
{
  int length;
  long *plVar1;
  VampireSurvivors_UI_AspectMask *self_00;
  void *self_01;
  List_int *pLVar2;
  List_Wilson_Framework_WeightedLimitless *pLVar3;
  List_int *pLVar4;
  Wilson_UI_Utilities_GlyphManager *self_02;
  float fVar5;
  BaseUIPage__OnHideStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  plVar1 = self->_ArmoryButtonGroup;
  if (plVar1 != NULL) {
    (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
    if (cRam0000000008647805 == '\0') {
      cRam0000000008647805 = '\x01';
    }
    self_00 = AspectMask_TypeInfo->statics->Instance;
    if (self_00 != NULL) {
      AspectMask__Enable(self_00,NULL);
      pLVar2 = self->_currentWeaponChoices;
      if (pLVar2 != NULL) {
        pLVar4 = self->_currentItemChoices;
        pLVar2->_size = 0;
        pLVar2->_version = pLVar2->_version + 1;
        if (pLVar4 != NULL) {
          pLVar3 = self->_currentLimitlessChoices;
          pLVar4->_size = 0;
          pLVar4->_version = pLVar4->_version + 1;
          if (pLVar3 != NULL) {
            length = pLVar3->_size;
            pLVar3->_size = 0;
            pLVar3->_version = pLVar3->_version + 1;
            if (0 < length) {
              Array__Clear((System_Array *)pLVar3->_items,0,length,NULL);
            }
            if (self->_fadeInTween != NULL) {
              TweenExtensions__Kill(self->_fadeInTween,false,NULL);
            }
            plVar1 = self->_LimitlessRandomOnceButtonGroup;
            if (plVar1 != NULL) {
              (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
              plVar1 = self->_LimitlessRandomAlwaysButtonGroup;
              if (plVar1 != NULL) {
                (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
                fVar5 = Time__get_time(NULL);
                self->_timeAtLastLevelUp = fVar5;
                if (cRam0000000008647430 == '\0') {
                  cRam0000000008647430 = '\x01';
                }
                self_02 = GlyphManager_TypeInfo->statics->_singleton;
                self_01 = (void *)object_new(_RefreshGlyphsDelegate_TypeInfo);
                RefreshGlyphsDelegate___ctor
                          (self_01,self,(int)_MI_WaitAndBuildBanishedWeaponsList__,NULL);
                if (self_02 != NULL) {
                  GlyphManager__remove_OnRefreshGlyphs(self_02,self_01,NULL);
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
//@@ 076c6fa4 Wilson.UI.WSLevelUpPage$$OnHideFinish
void WSLevelUpPage__OnHideFinish(Wilson_UI_WSLevelUpPage *self,UnityEngine_GameObject *g,void *a2)
{
  int length;
  bool bVar1;
  TwitchIntegration *pVVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  List_DG_Tweening_Tween *pLVar3;
  undefined8 uStack_58;
  undefined8 uStack_50;
  DG_Tweening_Tween *pDStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  DG_Tweening_Tween *pDStack_30;
  uStack_40 = 0;
  uStack_38 = 0;
  pDStack_30 = NULL;
  BaseUIPage__OnHideFinish((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  if (self->_activeBanishTweens != NULL) {
    List_object___GetEnumerator(self->_activeBanishTweens,_MI_List_Tween__GetEnumerator__);
    pDStack_30 = pDStack_48;
    uStack_38 = uStack_50;
    uStack_40 = uStack_58;
    while (bVar1 = Enumerator_object___MoveNext((int)&uStack_40,_MI_Enumerator_Tween__MoveNext__),
          bVar1) {
      if ((pDStack_30 != NULL) && (pDStack_30->active != false)) {
        TweenExtensions__Kill(pDStack_30,false,NULL);
      }
    }
    Enumerator_object___Dispose((int)&uStack_40,_MI_Enumerator_Tween__Dispose__);
    pLVar3 = self->_activeBanishTweens;
    if (pLVar3 != NULL) {
      length = pLVar3->_size;
      pLVar3->_size = 0;
      pLVar3->_version = pLVar3->_version + 1;
      a1 = extraout_x1;
      if (0 < length) {
        Array__Clear((System_Array *)pLVar3->_items,0,length,NULL);
        a1 = extraout_x1_00;
      }
      WSLevelUpPage__ClearChoiceAnimators(self,a1);
      BaseUIPage__ExitMultiplayerControl((VampireSurvivors_UI_BaseUIPage *)self,NULL);
      if (cRam000000000864de1e == '\0') {
        cRam000000000864de1e = '\x01';
      }
      pVVar2 = TwitchIntegration_TypeInfo->statics->_sInstance;
      if (pVVar2 != NULL) {
        bVar1 = TwitchIntegration__IsTwitchOn(pVVar2,NULL);
        if (bVar1) {
          if (cRam000000000864de1e == '\0') {
            cRam000000000864de1e = '\x01';
          }
          pVVar2 = TwitchIntegration_TypeInfo->statics->_sInstance;
          if (pVVar2 == NULL) goto LAB_076c7168;
          TwitchIntegration__IsTwitchWorking(pVVar2,NULL);
        }
        return;
      }
    }
  }
LAB_076c7168:
  throw_null();
}
//@@ 076c62ac Wilson.UI.WSLevelUpPage$$ClearChoiceAnimators
void WSLevelUpPage__ClearChoiceAnimators(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  int length;
  bool bVar1;
  void *a1_00;
  List_Wilson_UI_WSLevelUpItemAnimator *pLVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  Wilson_UI_WSLevelUpItemAnimator *pWStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pWStack_38 = NULL;
  if (self->_choiceAnimators != NULL) {
    List_object___GetEnumerator
              (self->_choiceAnimators,_MI_List_WSLevelUpItemAnimator__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,_MI_Enumerator_WSLevelUpItemAnimator__MoveNext__),
          bVar1) {
      if (pWStack_38 == NULL) {
        throw_null();
      }
      WSLevelUpItemAnimator__Cleanup(pWStack_38,a1_00);
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_WSLevelUpItemAnimator__Dispose__);
    pLVar2 = self->_choiceAnimators;
    if (pLVar2 != NULL) {
      length = pLVar2->_size;
      pLVar2->_size = 0;
      pLVar2->_version = pLVar2->_version + 1;
      if (0 < length) {
        Array__Clear((System_Array *)pLVar2->_items,0,length,NULL);
      }
      return;
    }
  }
  throw_null();
}
//@@ 076c64d8 Wilson.UI.WSLevelUpPage$$BuildPage
void WSLevelUpPage__BuildPage(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  int iVar1;
  uint uVar2;
  UnityEngine_Vector2 initialOffset;
  long lVar3;
  bool bVar4;
  Wilson_UI_WSEquipmentRowElement *self_00;
  System_Action *self_01;
  UnityEngine_Component *self_02;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Transform *pUVar6;
  Wilson_UI_WSLevelUpItemAnimator *self_03;
  void *extraout_x1;
  void *extraout_x1_00;
  List_int *pLVar7;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *pvVar8;
  void *in_x5;
  List_Wilson_UI_WSLevelUpItemAnimator *pLVar9;
  List_Wilson_Framework_WeightedLimitless *pLVar10;
  GameManager *pVVar11;
  List_VampireSurvivors_Framework_WeightedWeapon *pLVar12;
  Array_Wilson_UI_WSLevelUpItemAnimator *pAVar13;
  void *pvVar14;
  int iVar15;
  CharacterController *player;
  pLVar9 = self->_choiceAnimators;
  if (pLVar9 == NULL) goto LAB_076c69b0;
  iVar15 = pLVar9->_size;
  pLVar9->_size = 0;
  pLVar9->_version = pLVar9->_version + 1;
  if (0 < iVar15) {
    Array__Clear((System_Array *)pLVar9->_items,0,iVar15,NULL);
  }
  if (*(int *)&WSLevelUpPage_TypeInfo->field_0xe4 == 0) {
  }
  pvVar14 = (WSLevelUpPage_TypeInfo->statics->SetupPanelsMarker).m_Ptr.m_value;
  if (pvVar14 != NULL) {
    ProfilerUnsafeUtility__BeginSample((int)pvVar14,NULL);
  }
  if (self->_EquipmentRowPanel == NULL) {
    throw_null();
  }
  self_00 = UIGroup_object___GetActiveItem
                      (self->_EquipmentRowPanel,_MI_UIGroup_WSEquipmentRowElement__GetActiveItem__);
  if (self->_gameSession == NULL) {
    throw_null();
  }
  player = self->_gameSession->ActiveCharacter;
  self_01 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_01,self,(int)_MI_HandleArmoryClosed__,NULL);
  if (self_00 == NULL) {
    throw_null();
  }
  WSEquipmentRowElement__SetupPanels(self_00,player,self_01,NULL);
  pvVar8 = extraout_x1;
  if (pvVar14 != NULL) {
    ProfilerUnsafeUtility__EndSample((int)pvVar14,NULL);
    pvVar8 = extraout_x1_00;
  }
  pvVar14 = WSLevelUpPage__BuildBanishedWeaponsList(self,pvVar8);
  pvVar8 = NULL;
  MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,pvVar14,NULL);
  if (*(int *)&WSLevelUpPage_TypeInfo->field_0xe4 == 0) {
  }
  pvVar14 = (WSLevelUpPage_TypeInfo->statics->SpawnChoicesMarker).m_Ptr.m_value;
  if (pvVar14 != NULL) {
    ProfilerUnsafeUtility__BeginSample((int)pvVar14,NULL);
  }
  pLVar7 = self->_currentWeaponChoices;
  if (pLVar7 == NULL) {
    throw_null();
  }
  if (pLVar7->_size < 1) {
    pLVar7 = self->_currentItemChoices;
    if (pLVar7 == NULL) {
      throw_null();
    }
    if (0 < pLVar7->_size) {
      WSLevelUpPage__SpawnItemLevelUpChoices(self,pLVar7,pvVar8);
      pLVar10 = (List_Wilson_Framework_WeightedLimitless *)self->_currentItemChoices;
      if (pLVar10 == NULL) {
        throw_null();
      }
      goto LAB_076c6768;
    }
    pLVar10 = self->_currentLimitlessChoices;
    if (pLVar10 == NULL) {
      throw_null();
    }
    if (0 < pLVar10->_size) {
      WSLevelUpPage__SpawnLimitlessChoices(self,pLVar10,pvVar8);
      pLVar10 = self->_currentLimitlessChoices;
      if (pLVar10 == NULL) {
        throw_null();
      }
      goto LAB_076c6768;
    }
    iVar15 = 0;
  }
  else {
    WSLevelUpPage__SpawnWeaponLevelUpChoices(self,pLVar7,pvVar8);
    pLVar10 = (List_Wilson_Framework_WeightedLimitless *)self->_currentWeaponChoices;
    if (pLVar10 == NULL) {
      throw_null();
    }
LAB_076c6768:
    iVar15 = pLVar10->_size;
  }
  if (pvVar14 != NULL) {
    ProfilerUnsafeUtility__EndSample((int)pvVar14,NULL);
  }
  pVVar11 = GM_TypeInfo->statics->Core;
  if ((pVVar11 != NULL) &&
     (pVVar11->_levelUpFactory != NULL)) {
    if (cRam000000000864f41e == '\0') {
      cRam000000000864f41e = '\x01';
    }
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
    }
    pLVar12 = LevelUpFactory_TypeInfo->statics->_weightedStore;
    if (pLVar12 != NULL) {
      iVar1 = pLVar12->_size;
      bVar4 = 3 < iVar15;
      self->_shouldShowFourthChoiceTip = (!bVar4 && iVar1 != 4) && (bVar4 || 3 < iVar1);
      if (bVar4 || iVar1 < 5) {
        pUVar5 = self->_FourthOptionHint;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar4 = Object__op_Inequality
                          ((UnityEngine_Object *)pUVar5,NULL,NULL);
        pvVar14 = extraout_x1_03;
        if (bVar4) {
          if (self->_FourthOptionHint == NULL) goto LAB_076c69b0;
          GameObject__SetActive(self->_FourthOptionHint,false,NULL);
          pvVar14 = extraout_x1_04;
        }
        goto LAB_076c6970;
      }
      if (((self->_ChoiceContainerGroup != NULL) &&
          (self_02 = UIGroup_object___GetActiveItem
                               (self->_ChoiceContainerGroup,_MI_UIGroup_Transform__GetActiveItem__),
          self_02 != NULL)) &&
         (pUVar5 = Component__get_gameObject(self_02,NULL),
         pUVar5 != NULL)) {
        pUVar6 = GameObject__get_transform(pUVar5,NULL);
        WSLevelUpPage__SpawnFourthOptionIfNeeded(self,pUVar6,pvVar8);
        if ((self->_FourthOptionHint != NULL) &&
           (pUVar6 = GameObject__get_transform(self->_FourthOptionHint,NULL),
           pUVar6 != NULL)) {
          Transform__SetAsLastSibling(pUVar6,NULL);
          pvVar14 = extraout_x1_01;
          if (((self->_timeElapsedSinceLastLevelUp <= self->_minTimeBetweenLevelUpsForAnimating) &&
              (self->_isReroll == false)) || (self->_isOrentationUpdating != false)) {
LAB_076c6970:
            if (self->_isBanishMode == false) {
              WSLevelUpPage__CancelBanishMode(self,pvVar14);
            }
            else {
              WSLevelUpPage__SetBanishMode(self,pvVar14);
            }
            return;
          }
          pLVar9 = self->_choiceAnimators;
          pUVar5 = self->_FourthOptionHint;
          initialOffset = self->_initialChoiceOffset;
          self_03 = (Wilson_UI_WSLevelUpItemAnimator *)object_new(WSLevelUpItemAnimator_TypeInfo);
          WSLevelUpItemAnimator___ctor(self_03,pUVar5,initialOffset,true,6,6,in_x5);
          lVar3 = _MI_List_WSLevelUpItemAnimator__Add__;
          if (pLVar9 != NULL) {
            pAVar13 = pLVar9->_items;
            pLVar9->_version = pLVar9->_version + 1;
            if (pAVar13 != NULL) {
              uVar2 = pLVar9->_size;
              if (uVar2 < (uint)pAVar13->length) {
                pLVar9->_size = uVar2 + 1;
                pAVar13->items[(int)uVar2] = self_03;
                pvVar14 = extraout_x1_02;
              }
              else {
                List_object___AddWithResize
                          (pLVar9,self_03,
                           *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                pvVar14 = extraout_x1_05;
              }
              goto LAB_076c6970;
            }
          }
        }
      }
    }
  }
LAB_076c69b0:
  throw_null();
}
//@@ 076c7670 Wilson.UI.WSLevelUpPage$$SpawnFourthOptionIfNeeded
void WSLevelUpPage__SpawnFourthOptionIfNeeded
               (Wilson_UI_WSLevelUpPage *self,UnityEngine_Transform *parent,void *a2)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_GameObject *pUVar2;
  pUVar2 = self->_FourthOptionHint;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar2,NULL,NULL);
  if (bVar1) {
    pUVar2 = self->FourthOptionHintPrefab;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    pUVar2 = Object__Instantiate_object_(pUVar2,parent,_MI_Instantiate_GameObject___);
    self->_FourthOptionHint = pUVar2;
    return;
  }
  if ((self->_FourthOptionHint != NULL) &&
     (self_00 = GameObject__get_transform(self->_FourthOptionHint,NULL),
     self_00 != NULL)) {
    Transform__set_parent(self_00,parent,NULL);
    if ((self->_FourthOptionHint != NULL) &&
       (pUVar2 = GameObject__get_gameObject(self->_FourthOptionHint,NULL),
       pUVar2 != NULL)) {
      GameObject__SetActive(pUVar2,true,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 076c6d70 Wilson.UI.WSLevelUpPage$$AnimateChoices
void WSLevelUpPage__AnimateChoices(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  void *routine;
  routine = WSLevelUpPage__AnimateChoicesCoro(self,a1);
  MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,routine,NULL);
  return;
}
//@@ 076c7f24 Wilson.UI.WSLevelUpPage$$AnimateChoicesCoro
void * WSLevelUpPage__AnimateChoicesCoro(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864fbdd & 1) == 0) {
    bRam000000000864fbdd = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(__AnimateChoicesCoro_d__86_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  *(undefined4 *)((long)self_00 + 0x10) = 0;
  *(undefined8 *)((long)self_00 + 0x20) = self;
  return self_00;
}
//@@ 076c7fb8 Wilson.UI.WSLevelUpPage$$Reroll
void WSLevelUpPage__Reroll(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  SoundManager_c *pVVar1;
  bool bVar2;
  System_String *pSVar3;
  void *self_00;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  GameManager *pVVar4;
  List_VampireSurvivors_Framework_WeightedWeapon *pLVar5;
  undefined8 uStack_58;
  undefined8 *puStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  Wilson_UI_WSLevelUpItemAnimator *pWStack_38;
  int iStack_24;
  if ((bRam000000000864fbde & 1) == 0) {
    bRam000000000864fbde = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pWStack_38 = NULL;
  iStack_24 = 0;
  if (self->_isChoiceSelectionEnabled != false) {
    if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = PopupManager__PopupExists(_STR__SIMPLE_ARMORY_POPUP_,NULL);
    if ((!bVar2) && (self->_isBanishMode == false)) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 != NULL) &&
         (pVVar4->_levelUpFactory != NULL)) {
        if (cRam000000000864f41e == '\0') {
          cRam000000000864f41e = '\x01';
        }
        if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
        }
        pLVar5 = LevelUpFactory_TypeInfo->statics->_weightedStore;
        if (pLVar5 != NULL) {
          if (pLVar5->_size < 5) {
            return;
          }
          if (self->_hasReRolls == false) {
            return;
          }
          self->_isReroll = true;
          if (self->_choiceAnimators != NULL) {
            List_object___GetEnumerator
                      (self->_choiceAnimators,_MI_List_WSLevelUpItemAnimator__GetEnumerator__);
            uStack_58 = 0;
            puStack_50 = &uStack_48;
            while (bVar2 = Enumerator_object___MoveNext
                                     ((int)&uStack_48,
                                      _MI_Enumerator_WSLevelUpItemAnimator__MoveNext__), bVar2) {
              if (pWStack_38 == NULL) {
                throw_null();
              }
              WSLevelUpItemAnimator__Cleanup(pWStack_38,a1_00);
            }
            func_0x03684cec(&uStack_58);
            if (self->_choiceAnimators != NULL) {
              func_0x032366dc(self->_choiceAnimators,_MI_List_WSLevelUpItemAnimator__Clear__);
              pVVar4 = GM_TypeInfo->statics->Core;
              if (pVVar4 != NULL) {
                GameManager__OnReRollLevelUp(pVVar4,NULL);
                WSLevelUpPage__ReRollLevelUps(self,a1_01);
                WSLevelUpPage__AnimateChoices(self,a1_02);
                if (self->_currentWeaponChoices != NULL) {
                  iStack_24 = self->_currentWeaponChoices->_size;
                  pSVar3 = Int32__ToString((int)&iStack_24,NULL);
                  pSVar3 = String__Concat(_STR__Rewards____,pSVar3,NULL);
                  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                  }
                  Debug__Log(pSVar3,NULL);
                  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
                  SoundConfig___ctor(self_00,NULL);
                  uStack_58 = 0;
                  Nullable_float____ctor((Nullable_float)&uStack_58,1.0,_MI_Nullable_float___ctor__)
                  ;
                  pVVar1 = SoundManager_TypeInfo;
                  if (self_00 != NULL) {
                    *(undefined8 *)((long)self_00 + 0x14) = uStack_58;
                    if (*(int *)&pVVar1->field_0xe4 == 0) {
                    }
                    SoundManager__PlaySound
                              (0x1c25,self_00,0.0,10,0.0,(Nullable_int)0x0,
                               NULL,NULL);
                    WSLevelUpPage__ValidateButtonStates(self,a1_03);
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
  }
  return;
}
//@@ 076c7778 Wilson.UI.WSLevelUpPage$$SetBanishMode
void WSLevelUpPage__SetBanishMode(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  bool bVar1;
  int iVar2;
  UnityEngine_Component *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_GameObject *pUVar5;
  Wilson_UI_SiloReactiveImage *self_00;
  long *plVar6;
  void *pvVar7;
  UnityEngine_CanvasGroup *self_01;
  void *extraout_x1;
  System_Action *pSVar8;
  undefined8 *puVar9;
  Wilson_UI_UIButtonGroup_T_ *self_02;
  System_Action_T_ *action;
  void *object;
  if ((bRam000000000864fbdf & 1) == 0) {
    bRam000000000864fbdf = 1;
    a1 = extraout_x1;
  }
  if (self->_isChoiceSelectionEnabled != false) {
    if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = PopupManager__PopupExists(_STR__SIMPLE_ARMORY_POPUP_,NULL);
    if ((!bVar1) && (self->_hasBanish != false)) {
      pSVar8 = self->OnToggleBanishMode;
      self->_isBanishMode = true;
      if (pSVar8 != NULL) {
        (*(pSVar8->invoke_impl).m_value)((pSVar8->method_code).m_value,(pSVar8->method).m_value);
      }
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (0x1cea,NULL,0.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      if ((((self->_RerollButtonGroup != NULL) &&
           (pUVar3 = UIGroup_object___GetActiveItemByPlatformParent
                               (self->_RerollButtonGroup,
                                _MI_UIGroup_Button__GetActiveItemByPlatformParent__),
           pUVar3 != NULL)) &&
          (pUVar4 = Component__get_transform(pUVar3,NULL),
          pUVar4 != NULL)) &&
         ((pUVar4 = Transform__get_parent(pUVar4,NULL),
          pUVar4 != NULL &&
          (pUVar5 = Component__get_gameObject((UnityEngine_Component *)pUVar4,NULL),
          pUVar5 != NULL)))) {
        GameObject__SetActive(pUVar5,false,NULL);
        if ((((self->_SkipButtonGroup != NULL) &&
             ((pUVar3 = UIGroup_object___GetActiveItemByPlatformParent
                                  (self->_SkipButtonGroup,
                                   _MI_UIGroup_Button__GetActiveItemByPlatformParent__),
              pUVar3 != NULL &&
              (pUVar4 = Component__get_transform(pUVar3,NULL),
              pUVar4 != NULL)))) &&
            (pUVar4 = Transform__get_parent(pUVar4,NULL),
            pUVar4 != NULL)) &&
           (pUVar5 = Component__get_gameObject((UnityEngine_Component *)pUVar4,NULL),
           pUVar5 != NULL)) {
          GameObject__SetActive(pUVar5,false,NULL);
          if (((self->_BanishButtonGroup != NULL) &&
              (pUVar3 = UIGroup_object___GetActiveItemByPlatformParent
                                  (self->_BanishButtonGroup,
                                   _MI_UIGroup_Button__GetActiveItemByPlatformParent__),
              pUVar3 != NULL)) &&
             (self_00 = Component__GetComponentInChildren_object_
                                  (pUVar3,_MI_GetComponentInChildren_SiloReactiveImage___),
             self_00 != NULL)) {
            SiloReactiveImage__SetNewStateAndRefresh(self_00,_STR__banish_,NULL);
            if (((self->_BanishRemainingGroup != NULL) &&
                (pUVar3 = UIGroup_object___GetActiveItemByPlatformParent
                                    (self->_BanishRemainingGroup,
                                     _MI_UIGroup_TextMeshProUGUI__GetActiveItemByPlatformParent__),
                pUVar3 != NULL)) &&
               (pUVar5 = Component__get_gameObject(pUVar3,NULL),
               pUVar5 != NULL)) {
              GameObject__SetActive(pUVar5,false,NULL);
              plVar6 = self->_BanishButtonGroup;
              if (plVar6 != NULL) {
                (**(code **)(*plVar6 + 0x1a8))(plVar6,*(undefined8 *)(*plVar6 + 0x1b0));
                self_02 = self->_BanishButtonGroup;
                pvVar7 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
                ClickedEvent_object____ctor
                          (pvVar7,self,(int)_MI__SetBanishMode_b__88_0__,NULL);
                if (self_02 != NULL) {
                  UIButtonGroup_object___AddClickListener
                            (self_02,pvVar7,_MI_UIButtonGroup_Button__AddClickListener__);
                  pvVar7 = self->_TitleGroup;
                  puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                  action = (System_Action_T_ *)puVar9[3];
                  if (action == NULL) {
                    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                      puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                    }
                    object = (void *)*puVar9;
                    action = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
                    Action_object____ctor
                              (action,object,(int)_MI___c__SetBanishMode_b__88_1__,NULL);
                    puVar9 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
                    *puVar9 = action;
                  }
                  LinqExtensions__ForEach_object_(pvVar7,action,_MI_ForEach_Localize___);
                  if (self->_shouldShowFourthChoiceTip == false) {
                    return;
                  }
                  if ((self->_ChoiceContainerGroup != NULL) &&
                     (pUVar4 = UIGroup_object___GetActiveItem
                                         (self->_ChoiceContainerGroup,
                                          _MI_UIGroup_Transform__GetActiveItem__),
                     pUVar4 != NULL)) {
                    iVar2 = Transform__get_childCount(pUVar4,NULL);
                    pUVar4 = Transform__GetChild(pUVar4,iVar2 + -1,NULL);
                    if ((pUVar4 != NULL) &&
                       (pUVar5 = Component__get_gameObject
                                           ((UnityEngine_Component *)pUVar4,NULL),
                       pUVar5 != NULL)) {
                      bVar1 = GameObject__TryGetComponent_object_
                                        (pUVar5,&self->_canvasGroup,
                                         _MI_TryGetComponent_CanvasGroup___);
                      if (!bVar1) {
                        return;
                      }
                      self_01 = self->_canvasGroup;
                      if (self_01 != NULL) {
                        CanvasGroup__set_alpha(self_01,0.5,NULL);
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
  }
  return;
}
//@@ 076c7b98 Wilson.UI.WSLevelUpPage$$CancelBanishMode
void WSLevelUpPage__CancelBanishMode(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  bool bVar1;
  int iVar2;
  UnityEngine_Component *pUVar3;
  Wilson_UI_SiloReactiveImage *self_00;
  long *plVar4;
  void *pvVar5;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_CanvasGroup *self_01;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  System_Action *pSVar8;
  undefined8 *puVar9;
  Wilson_UI_UIButtonGroup_T_ *self_02;
  System_Action_T_ *action;
  void *object;
  if ((bRam000000000864fbe0 & 1) == 0) {
    bRam000000000864fbe0 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = PopupManager__PopupExists(_STR__SIMPLE_ARMORY_POPUP_,NULL);
  if (bVar1) {
    return;
  }
  pSVar8 = self->OnToggleBanishMode;
  self->_isBanishMode = false;
  if (pSVar8 != NULL) {
    (*(pSVar8->invoke_impl).m_value)((pSVar8->method_code).m_value,(pSVar8->method).m_value);
  }
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  SoundManager__PlaySound
            (0x1cea,NULL,0.0,10,0.0,(Nullable_int)0x0,NULL,
             NULL);
  if (((self->_BanishButtonGroup != NULL) &&
      (pUVar3 = UIGroup_object___GetActiveItemByPlatformParent
                          (self->_BanishButtonGroup,
                           _MI_UIGroup_Button__GetActiveItemByPlatformParent__),
      pUVar3 != NULL)) &&
     (self_00 = Component__GetComponentInChildren_object_
                          (pUVar3,_MI_GetComponentInChildren_SiloReactiveImage___),
     self_00 != NULL)) {
    SiloReactiveImage__SetNewStateAndRefresh(self_00,_STR__levelup_,NULL);
    plVar4 = self->_BanishButtonGroup;
    if (plVar4 != NULL) {
      (**(code **)(*plVar4 + 0x1a8))(plVar4,*(undefined8 *)(*plVar4 + 0x1b0));
      self_02 = self->_BanishButtonGroup;
      pvVar5 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
      ClickedEvent_object____ctor(pvVar5,self,(int)_MI__CancelBanishMode_b__89_0__,NULL);
      if (self_02 != NULL) {
        UIButtonGroup_object___AddClickListener
                  (self_02,pvVar5,_MI_UIButtonGroup_Button__AddClickListener__);
        if (((self->_BanishRemainingGroup != NULL) &&
            (pUVar3 = UIGroup_object___GetActiveItemByPlatformParent
                                (self->_BanishRemainingGroup,
                                 _MI_UIGroup_TextMeshProUGUI__GetActiveItemByPlatformParent__),
            pUVar3 != NULL)) &&
           (pUVar6 = Component__get_gameObject(pUVar3,NULL),
           pUVar6 != NULL)) {
          GameObject__SetActive(pUVar6,true,NULL);
          pvVar5 = self->_TitleGroup;
          puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          action = (System_Action_T_ *)puVar9[4];
          if (action == NULL) {
            if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
              puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
            }
            object = (void *)*puVar9;
            action = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
            Action_object____ctor
                      (action,object,(int)_MI___c__CancelBanishMode_b__89_1__,NULL);
            puVar9 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x20);
            *puVar9 = action;
          }
          LinqExtensions__ForEach_object_(pvVar5,action,_MI_ForEach_Localize___);
          pvVar5 = extraout_x1_00;
          if (self->_shouldShowFourthChoiceTip == false) goto LAB_076c7f0c;
          if ((self->_ChoiceContainerGroup != NULL) &&
             (pUVar7 = UIGroup_object___GetActiveItem
                                 (self->_ChoiceContainerGroup,_MI_UIGroup_Transform__GetActiveItem__
                                 ), pUVar7 != NULL)) {
            iVar2 = Transform__get_childCount(pUVar7,NULL);
            pUVar7 = Transform__GetChild(pUVar7,iVar2 + -1,NULL);
            if ((pUVar7 != NULL) &&
               (pUVar6 = Component__get_gameObject((UnityEngine_Component *)pUVar7,NULL),
               pUVar6 != NULL)) {
              bVar1 = GameObject__TryGetComponent_object_
                                (pUVar6,&self->_canvasGroup,_MI_TryGetComponent_CanvasGroup___);
              pvVar5 = extraout_x1_01;
              if (bVar1) {
                self_01 = self->_canvasGroup;
                if (self_01 == NULL) goto LAB_076c7f20;
                CanvasGroup__set_alpha(self_01,1.0,NULL);
                pvVar5 = extraout_x1_02;
              }
LAB_076c7f0c:
              WSLevelUpPage__ValidateButtonStates(self,pvVar5);
              return;
            }
          }
        }
      }
    }
  }
LAB_076c7f20:
  throw_null();
}
//@@ 076c319c Wilson.UI.WSLevelUpPage$$SelectWeapon
void WSLevelUpPage__SelectWeapon
               (Wilson_UI_WSLevelUpPage *self,WeaponData *data,
               int type,Wilson_UI_WSLevelUpItemUI *ui,void *a4)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  long *plVar2;
  undefined8 *puVar3;
  UnityEngine_Component *self_01;
  UnityEngine_UI_Selectable *self_02;
  GameManager *self_03;
  void *a2;
  undefined *a2_00;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  Nullable_float NStack_58;
  long **pplStack_50;
  long **pplStack_48;
  long *plStack_40;
  long *plStack_38;
  a2 = (void *)(ulong)(uint)type;
  if ((bRam000000000864fbe1 & 1) == 0) {
    init_metadata(&MI_Fire_GameplaySignals_SetCharacterInvincibilityForMillisNonCumulativeSignal___)
    ;
    bRam000000000864fbe1 = 1;
  }
  plStack_40 = NULL;
  plStack_38 = NULL;
  if (self->_isChoiceSelectionEnabled == false) {
    return;
  }
  if (self->_ChoiceContainerGroup == NULL) goto LAB_076c3560;
  self_00 = UIGroup_object___GetActiveItem
                      (self->_ChoiceContainerGroup,_MI_UIGroup_Transform__GetActiveItem__);
  if (self->_isBanishMode == false) {
    if (self->_hasSelected != false) {
      return;
    }
    self_03 = GM_TypeInfo->statics->Core;
    if (self_03 == NULL) goto LAB_076c3560;
    a2_00 = &UNK_00000001;
    GameManager__LevelWeaponUp
              (self_03,type,true,NULL,
               NULL);
    if (self->_signalBus == NULL) goto LAB_076c3560;
    SignalBus__Fire_GameplaySignals_LevelUpCompletedSignal_
              (self->_signalBus,_MI_Fire_GameplaySignals_LevelUpCompletedSignal___);
    if (self->_signalBus == NULL) goto LAB_076c3560;
    SignalBus__Fire_GameplaySignals_SetCharacterInvincibilityForMillisNonCumulativeSignal_
              (self->_signalBus,
               (int)
               _MI_Fire_GameplaySignals_SetCharacterInvincibilityForMillisNonCumulativeSignal___,
               a2_00);
    NStack_58.hasValue = false;
    NStack_58._1_3_ = 0;
    NStack_58.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_58,1.0,_MI_Nullable_float___ctor__);
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__PlaySoundNonAlloc
              (0x1c28,0.0,10,0.0,NStack_58,1.0,0.0,false,0.0,(Nullable_int)0x0,
               NULL,NULL);
    self->_hasSelected = true;
  }
  else {
    WSLevelUpPage__BanishWeapon(self,type,a2);
  }
  if (self_00 != NULL) {
    plVar2 = Transform__GetEnumerator(self_00,NULL);
    pplStack_50 = &plStack_38;
    NStack_58.hasValue = false;
    NStack_58._1_3_ = 0;
    NStack_58.value = 0.0;
    pplStack_48 = &plStack_40;
    do {
      plStack_38 = plVar2;
      if (plVar2 == NULL) {
        throw_null();
      }
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_076c3320;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_076c3320:
      uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
      plVar2 = plStack_38;
      if ((uVar5 & 1) == 0) {
        plVar2 = (long *)func_0x03688228(plStack_38,_IDisposable_TypeInfo);
        if (plVar2 == NULL) {
          return;
        }
        lVar4 = *plVar2;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        plStack_40 = plVar2;
        if (uVar5 == 0) goto LAB_076c346c;
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        goto LAB_076c3454;
      }
      if (plStack_38 == NULL) {
        throw_null();
      }
      lVar4 = *plStack_38;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _IEnumerator_TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 1) * 0x10 + 0x138);
            goto LAB_076c3388;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(plStack_38,_IEnumerator_TypeInfo,1);
LAB_076c3388:
      self_01 = (UnityEngine_Component *)(*(code *)*puVar3)(plVar2,puVar3[1]);
      if (self_01 == NULL) {
        throw_null();
      }
      if (((byte)self_01->klass->field_0x130 < (byte)Transform_TypeInfo->field_0x130) ||
         (*(UnityEngine_Transform_c **)
           (*(long *)&self_01->klass->field_0xc8 + (ulong)(byte)Transform_TypeInfo->field_0x130 * 8
           + -8) != Transform_TypeInfo)) {
        throw_cast();
      }
      self_02 = Component__GetComponent_object_(self_01,_MI_GetComponent_Selectable___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Implicit((UnityEngine_Object *)self_02,NULL);
      plVar2 = plStack_38;
      if (bVar1) {
        if (self_02 == NULL) {
          throw_null();
        }
        Selectable__set_interactable(self_02,false,NULL);
        plVar2 = plStack_38;
      }
    } while( true );
  }
LAB_076c3560:
  throw_null();
  while( true ) {
    uVar5 = uVar5 - 1;
    piVar6 = piVar6 + 4;
    if (uVar5 == 0) break;
LAB_076c3454:
    if (*(long *)(piVar6 + -2) == _IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
      goto LAB_076c3570;
    }
  }
LAB_076c346c:
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_076c3570:
  (*(code *)*puVar3)(plVar2,puVar3[1]);
  return;
}
//@@ 076c2db4 Wilson.UI.WSLevelUpPage$$SelectLimitless
void WSLevelUpPage__SelectLimitless
               (Wilson_UI_WSLevelUpPage *self,WeightedLimitless *wl,void *a2)
{
  bool bVar1;
  GameManager *self_00;
  UnityEngine_Transform *self_01;
  long *plVar2;
  undefined8 *puVar3;
  UnityEngine_Component *self_02;
  UnityEngine_UI_Selectable *self_03;
  void *a2_00;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  if ((bRam000000000864fbe2 & 1) == 0) {
    init_metadata(&MI_Fire_GameplaySignals_SetCharacterInvincibilityForMillisNonCumulativeSignal___)
    ;
    bRam000000000864fbe2 = 1;
  }
  if (self->_isChoiceSelectionEnabled == false) {
    return;
  }
  if (self->_hasSelected != false) {
    return;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != NULL) {
    a2_00 = NULL;
    GameManager__LimitlessStatUp(self_00,wl,NULL);
    if (self->_signalBus != NULL) {
      SignalBus__Fire_GameplaySignals_LevelUpCompletedSignal_
                (self->_signalBus,_MI_Fire_GameplaySignals_LevelUpCompletedSignal___);
      if (self->_signalBus != NULL) {
        SignalBus__Fire_GameplaySignals_SetCharacterInvincibilityForMillisNonCumulativeSignal_
                  (self->_signalBus,
                   (int)
                   _MI_Fire_GameplaySignals_SetCharacterInvincibilityForMillisNonCumulativeSignal___
                   ,a2_00);
        if ((self->_ChoiceContainerGroup != NULL) &&
           (self_01 = UIGroup_object___GetActiveItem
                                (self->_ChoiceContainerGroup,_MI_UIGroup_Transform__GetActiveItem__)
           , self_01 != NULL)) {
          plVar2 = Transform__GetEnumerator(self_01,NULL);
          do {
            if (plVar2 == NULL) {
              throw_null();
            }
            lVar4 = *plVar2;
            uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
            if (uVar5 != 0) {
              piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
              do {
                if (*(long *)(piVar6 + -2) == _IEnumerator_TypeInfo) {
                  puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
                  goto LAB_076c2f70;
                }
                uVar5 = uVar5 - 1;
                piVar6 = piVar6 + 4;
              } while (uVar5 != 0);
            }
            puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_076c2f70:
            uVar5 = (*(code *)*puVar3)(plVar2,puVar3[1]);
            if ((uVar5 & 1) == 0) {
              plVar2 = (long *)func_0x03688228(plVar2,_IDisposable_TypeInfo);
              if (plVar2 == NULL) goto LAB_076c30e8;
              lVar4 = *plVar2;
              uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
              if (uVar5 == 0) goto LAB_076c30c0;
              piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
              goto LAB_076c30a8;
            }
            if (plVar2 == NULL) {
              throw_null();
            }
            lVar4 = *plVar2;
            uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
            if (uVar5 != 0) {
              piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
              do {
                if (*(long *)(piVar6 + -2) == _IEnumerator_TypeInfo) {
                  puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 1) * 0x10 + 0x138);
                  goto LAB_076c2fd8;
                }
                uVar5 = uVar5 - 1;
                piVar6 = piVar6 + 4;
              } while (uVar5 != 0);
            }
            puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,1);
LAB_076c2fd8:
            self_02 = (UnityEngine_Component *)(*(code *)*puVar3)(plVar2,puVar3[1]);
            if (self_02 == NULL) {
              throw_null();
            }
            if (((byte)self_02->klass->field_0x130 < (byte)Transform_TypeInfo->field_0x130) ||
               (*(UnityEngine_Transform_c **)
                 (*(long *)&self_02->klass->field_0xc8 +
                  (ulong)(byte)Transform_TypeInfo->field_0x130 * 8 + -8) != Transform_TypeInfo)) {
              throw_cast();
            }
            self_03 = Component__GetComponent_object_(self_02,_MI_GetComponent_Selectable___);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Implicit((UnityEngine_Object *)self_03,NULL);
            if (bVar1) {
              if (self_03 == NULL) {
                throw_null();
              }
              Selectable__set_interactable(self_03,false,NULL);
            }
          } while( true );
        }
      }
    }
  }
  throw_null();
  while( true ) {
    uVar5 = uVar5 - 1;
    piVar6 = piVar6 + 4;
    if (uVar5 == 0) break;
LAB_076c30a8:
    if (*(long *)(piVar6 + -2) == _IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
      goto LAB_076c30dc;
    }
  }
LAB_076c30c0:
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IDisposable_TypeInfo,0);
LAB_076c30dc:
  (*(code *)*puVar3)(plVar2,puVar3[1]);
LAB_076c30e8:
  self->_hasSelected = true;
  return;
}
//@@ 076c8564 Wilson.UI.WSLevelUpPage$$BanishWeapon
void WSLevelUpPage__BanishWeapon(Wilson_UI_WSLevelUpPage *self,int type,void *a2)
{
  undefined8 uVar1;
  GM_c *pVVar2;
  SoundManager_c *pVVar3;
  void *pvVar4;
  GameManager *self_00;
  void *pvVar5;
  void *self_01;
  DG_Tweening_TweenCallback *self_02;
  undefined8 uStack_68;
  pvVar4 = (void *)object_new(___c__DisplayClass92_0_TypeInfo);
  Object___ctor(pvVar4,NULL);
  if (pvVar4 != NULL) {
    *(undefined8 *)((long)pvVar4 + 0x18) = self;
    pVVar2 = GM_TypeInfo;
    *(int *)((long)pvVar4 + 0x20) = type;
    self_00 = pVVar2->statics->Core;
    if (self_00 != NULL) {
      GameManager__OnLevelUpBanish(self_00,NULL);
      if (self->_levelUpFactory != NULL) {
        LevelUpFactory__Banish(self->_levelUpFactory,*(int *)((long)pvVar4 + 0x20),NULL);
        uVar1 = _DOGetter_float__TypeInfo;
        *(undefined4 *)((long)pvVar4 + 0x10) = 0;
        pvVar5 = (void *)object_new(uVar1);
        DOGetter_float____ctor
                  (pvVar5,pvVar4,(int)_MI___c__DisplayClass92_0__BanishWeapon_b__0__,NULL);
        self_01 = (void *)object_new(_DOSetter_float__TypeInfo);
        DOSetter_float____ctor
                  (self_01,pvVar4,(int)_MI___c__DisplayClass92_0__BanishWeapon_b__1__,NULL);
        if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
        }
        pvVar5 = DOTween__To(pvVar5,self_01,1.0,0.2,NULL);
        self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
        TweenCallback___ctor
                  (self_02,pvVar4,(int)_MI___c__DisplayClass92_0__BanishWeapon_b__2__,NULL);
        TweenSettingsExtensions__OnComplete_object_
                  (pvVar5,self_02,_MI_OnComplete_TweenerCore_float__float__FloatOptions____);
        pvVar4 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(pvVar4,NULL);
        uStack_68 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_68,1.0,_MI_Nullable_float___ctor__);
        pVVar3 = SoundManager_TypeInfo;
        if (pvVar4 != NULL) {
          *(undefined8 *)((long)pvVar4 + 0x14) = uStack_68;
          if (*(int *)&pVVar3->field_0xe4 == 0) {
          }
          SoundManager__PlaySound
                    (0x1c24,pvVar4,0.0,10,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 076c3610 Wilson.UI.WSLevelUpPage$$SelectItem
void WSLevelUpPage__SelectItem(Wilson_UI_WSLevelUpPage *self,int type,void *a2)
{
  bool bVar1;
  GameManager *self_00;
  PlayerOptionsData *pVVar2;
  CharacterController *self_01;
  UnityEngine_Transform *self_02;
  long *plVar3;
  undefined8 *puVar4;
  UnityEngine_Component *self_03;
  UnityEngine_UI_Selectable *self_04;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  if (self->_isChoiceSelectionEnabled == false) {
    return;
  }
  if (self->_hasSelected != false) {
    return;
  }
  self_00 = GM_TypeInfo->statics->Core;
  bVar1 = false;
  if (self_00 != NULL) {
    GameManager__MakeAndActivatePickup(self_00,type,NULL);
    bVar1 = false;
    if (self->_playerOptions != NULL) {
      pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL);
      bVar1 = false;
      if (pVVar2 != NULL) {
        bVar1 = false;
        if (pVVar2->RunSelectedLevelUpPickups != NULL) {
          bVar1 = HashSet_Int32Enum___Add
                            (pVVar2->RunSelectedLevelUpPickups,type,_MI_HashSet_ItemType__Add__);
          if (self->_gameSession != NULL) {
            self_01 = self->_gameSession->ActiveCharacter;
            bVar1 = false;
            if (self_01 != NULL) {
              CharacterController__SetInvulForMilliSecondsNonCumulative(self_01,500.0,NULL);
              bVar1 = false;
              if (self->_signalBus != NULL) {
                SignalBus__Fire_GameplaySignals_LevelUpCompletedSignal_
                          (self->_signalBus,_MI_Fire_GameplaySignals_LevelUpCompletedSignal___);
                bVar1 = false;
                if (self->_ChoiceContainerGroup != NULL) {
                  self_02 = UIGroup_object___GetActiveItem
                                      (self->_ChoiceContainerGroup,
                                       _MI_UIGroup_Transform__GetActiveItem__);
                  bVar1 = false;
                  if (self_02 != NULL) {
                    plVar3 = Transform__GetEnumerator(self_02,NULL);
                    do {
                      if (plVar3 == NULL) {
                        throw_null();
                      }
                      lVar5 = *plVar3;
                      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
                      if (uVar6 != 0) {
                        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar7 + -2) == _IEnumerator_TypeInfo) {
                            puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
                            goto LAB_076c37fc;
                          }
                          uVar6 = uVar6 - 1;
                          piVar7 = piVar7 + 4;
                        } while (uVar6 != 0);
                      }
                      puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,0);
LAB_076c37fc:
                      uVar6 = (*(code *)*puVar4)(plVar3,puVar4[1]);
                      if ((uVar6 & 1) == 0) {
                        plVar3 = (long *)func_0x03688228(plVar3,_IDisposable_TypeInfo);
                        if (plVar3 == NULL) goto LAB_076c3974;
                        lVar5 = *plVar3;
                        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
                        if (uVar6 == 0) goto LAB_076c394c;
                        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                        goto LAB_076c3934;
                      }
                      if (plVar3 == NULL) {
                        throw_null();
                      }
                      lVar5 = *plVar3;
                      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
                      if (uVar6 != 0) {
                        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar7 + -2) == _IEnumerator_TypeInfo) {
                            puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
                            goto LAB_076c3864;
                          }
                          uVar6 = uVar6 - 1;
                          piVar7 = piVar7 + 4;
                        } while (uVar6 != 0);
                      }
                      puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,1);
LAB_076c3864:
                      self_03 = (UnityEngine_Component *)(*(code *)*puVar4)(plVar3,puVar4[1]);
                      if (self_03 == NULL) {
                        throw_null();
                      }
                      if (((byte)self_03->klass->field_0x130 < (byte)Transform_TypeInfo->field_0x130
                          ) || (*(UnityEngine_Transform_c **)
                                 (*(long *)&self_03->klass->field_0xc8 +
                                  (ulong)(byte)Transform_TypeInfo->field_0x130 * 8 + -8) !=
                                Transform_TypeInfo)) {
                        throw_cast();
                      }
                      self_04 = Component__GetComponent_object_
                                          (self_03,_MI_GetComponent_Selectable___);
                      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                      }
                      bVar1 = Object__op_Implicit((UnityEngine_Object *)self_04,NULL);
                      if (bVar1) {
                        if (self_04 == NULL) {
                          throw_null();
                        }
                        Selectable__set_interactable(self_04,false,NULL);
                      }
                    } while( true );
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  throw_null(bVar1);
  while( true ) {
    uVar6 = uVar6 - 1;
    piVar7 = piVar7 + 4;
    if (uVar6 == 0) break;
LAB_076c3934:
    if (*(long *)(piVar7 + -2) == _IDisposable_TypeInfo) {
      puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
      goto LAB_076c3968;
    }
  }
LAB_076c394c:
  puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDisposable_TypeInfo,0);
LAB_076c3968:
  (*(code *)*puVar4)(plVar3,puVar4[1]);
LAB_076c3974:
  self->_hasSelected = true;
  return;
}
//@@ 076c8830 Wilson.UI.WSLevelUpPage$$Skip
void WSLevelUpPage__Skip(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  SoundManager_c *pVVar1;
  bool bVar2;
  GameManager *self_00;
  void *self_01;
  void *extraout_x1;
  void *in_x2;
  undefined8 uStack_18;
  if ((bRam000000000864fbe5 & 1) == 0) {
    init_metadata(&MI_Fire_GameplaySignals_SetCharacterInvincibilityForMillisNonCumulativeSignal___)
    ;
    bRam000000000864fbe5 = 1;
    a1 = extraout_x1;
  }
  if (self->_isChoiceSelectionEnabled != false) {
    if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = PopupManager__PopupExists(_STR__SIMPLE_ARMORY_POPUP_,NULL);
    if (((!bVar2) && (self->_isBanishMode == false)) && (self->_hasSkips != false)) {
      self_00 = GM_TypeInfo->statics->Core;
      if (self_00 != NULL) {
        GameManager__OnLevelUpSkip(self_00,NULL);
        if (self->_signalBus != NULL) {
          SignalBus__Fire_GameplaySignals_SetCharacterInvincibilityForMillisNonCumulativeSignal_
                    (self->_signalBus,
                     (int)
                     _MI_Fire_GameplaySignals_SetCharacterInvincibilityForMillisNonCumulativeSignal___
                     ,in_x2);
          if (self->_signalBus != NULL) {
            SignalBus__Fire_GameplaySignals_SkipLevelUpSignal_
                      (self->_signalBus,0,_MI_Fire_GameplaySignals_SkipLevelUpSignal___);
            self_01 = (void *)object_new(_SoundConfig_TypeInfo);
            SoundConfig___ctor(self_01,NULL);
            uStack_18 = 0;
            Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
            pVVar1 = SoundManager_TypeInfo;
            if (self_01 != NULL) {
              *(undefined8 *)((long)self_01 + 0x14) = uStack_18;
              if (*(int *)&pVVar1->field_0xe4 == 0) {
              }
              SoundManager__PlaySound
                        (0x1c27,self_01,0.0,10,0.0,(Nullable_int)0x0,NULL,
                         NULL);
              return;
            }
          }
        }
      }
      throw_null();
    }
  }
  return;
}
//@@ 076c89e8 Wilson.UI.WSLevelUpPage$$CheckIfPassAvailable
void WSLevelUpPage__CheckIfPassAvailable(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  CharacterController *chara;
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  undefined8 uVar2;
  void *a2;
  GameManager *pVVar3;
  CharacterController *y;
  byte bVar4;
  undefined1 auVar5 [16];
  CharacterController *pVStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  CharacterController *pVStack_50;
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam000000000864fbe6 & 1) == 0) {
    auVar5 = init_metadata(&Object_TypeInfo);
    bRam000000000864fbe6 = 1;
  }
  uVar2 = auVar5._0_8_;
  uStack_60 = 0;
  uStack_58 = 0;
  pVStack_50 = NULL;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self_00 = pVVar3->_mainCharacters, uVar2 = 0,
     self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    bVar4 = 0;
    pVStack_50 = pVStack_68;
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__);
      chara = pVStack_50;
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
        if ((bVar4 != 0) && (self->_hasSkips != false)) {
          self->_canPass = true;
        }
        return;
      }
      if (pVStack_50 == NULL) break;
      if (pVStack_50->_isDead == false) {
        if (self->_gameSession == NULL) {
          throw_null();
        }
        y = self->_gameSession->ActiveCharacter;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        a2 = NULL;
        bVar1 = Object__op_Equality((UnityEngine_Object *)chara,(UnityEngine_Object *)y,NULL)
        ;
        if (!bVar1) {
          bVar1 = WSLevelUpPage__CanCharacterReceivePass(self,chara,a2);
          bVar4 = bVar1 | bVar4;
        }
      }
    }
    throw_null();
  }
  throw_null(uVar2,auVar5._8_8_);
}
//@@ 076c8bd8 Wilson.UI.WSLevelUpPage$$CanCharacterReceivePass
bool WSLevelUpPage__CanCharacterReceivePass
               (Wilson_UI_WSLevelUpPage *self,
               CharacterController *chara,void *a2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  UnityEngine_Transform *self_00;
  long *plVar6;
  undefined8 *puVar7;
  UnityEngine_Component *self_01;
  void *self_02;
  void *pvVar8;
  List_VampireSurvivors_Objects_Equipment *pLVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  bool bVar13;
  long *plVar14;
  bool bVar15;
  if ((chara != NULL) &&
     (chara->_weaponsManager != NULL)) {
    iVar2 = CharacterWeaponsManager__GetActiveCountExcludingGifts
                      (chara->_weaponsManager,NULL);
    iVar3 = CharacterController__get_MaxWeaponCount(chara,NULL);
    if ((chara->_accessoriesManager != NULL)
       && (pLVar9 = chara->_accessoriesManager->ActiveEquipment,
          pLVar9 != NULL)) {
      iVar1 = pLVar9->_size;
      iVar4 = CharacterController__get_MaxAccessoryCount(chara,NULL);
      if ((self->_ChoiceContainerGroup != NULL) &&
         (self_00 = UIGroup_object___GetActiveItem
                              (self->_ChoiceContainerGroup,_MI_UIGroup_Transform__GetActiveItem__),
         self_00 != NULL)) {
        plVar6 = Transform__GetEnumerator(self_00,NULL);
        if (plVar6 != NULL) {
          bVar15 = false;
          do {
            lVar10 = *plVar6;
            uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == _IEnumerator_TypeInfo) {
                  puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
                  goto LAB_076c8d88;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar7 = (undefined8 *)func_0x036c1bd8(plVar6,_IEnumerator_TypeInfo,0);
LAB_076c8d88:
            uVar11 = (*(code *)*puVar7)(plVar6,puVar7[1]);
            if ((uVar11 & 1) == 0) {
              plVar6 = (long *)func_0x03688228(plVar6,_IDisposable_TypeInfo);
              if (plVar6 == NULL) {
                return bVar15;
              }
              lVar10 = *plVar6;
              uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar11 == 0) goto LAB_076c9028;
              piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              goto LAB_076c9010;
            }
            if (plVar6 == NULL) {
              throw_null();
            }
            lVar10 = *plVar6;
            uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == _IEnumerator_TypeInfo) {
                  puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
                  goto LAB_076c8df0;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar7 = (undefined8 *)func_0x036c1bd8(plVar6,_IEnumerator_TypeInfo,1);
LAB_076c8df0:
            self_01 = (UnityEngine_Component *)(*(code *)*puVar7)(plVar6,puVar7[1]);
            if (self_01 != NULL) {
              if (((byte)self_01->klass->field_0x130 < (byte)Transform_TypeInfo->field_0x130) ||
                 (*(UnityEngine_Transform_c **)
                   (*(long *)&self_01->klass->field_0xc8 +
                    (ulong)(byte)Transform_TypeInfo->field_0x130 * 8 + -8) != Transform_TypeInfo)) {
                throw_cast(self_01);
              }
            }
            self_02 = (void *)object_new(___c__DisplayClass96_0_TypeInfo);
            Object___ctor(self_02,NULL);
            if (self_01 == NULL) {
              throw_null();
            }
            pvVar8 = Component__GetComponent_object_(self_01,_MI_GetComponent_WSLevelUpItemUI___);
            if (self_02 == NULL) {
              throw_null();
            }
            plVar14 = (long *)((long)self_02 + 0x10);
            *plVar14 = (long)pvVar8;
            lVar10 = *plVar14;
            if (lVar10 == 0) {
              throw_null();
            }
            if (*(int *)(lVar10 + 0x230) == 0) {
LAB_076c8ea4:
              bVar13 = false;
            }
            else {
              if (*(long *)(lVar10 + 0x238) == 0) {
                throw_null();
              }
              if (*(char *)(*(long *)(lVar10 + 0x238) + 0x129) != '\0') goto LAB_076c8ea4;
              if (chara->_weaponsManager == NULL)
              {
                throw_null();
              }
              pLVar9 = chara->_weaponsManager->ActiveEquipment;
              pvVar8 = (void *)object_new(_Func_Equipment__bool__TypeInfo);
              Func_object__bool____ctor
                        (pvVar8,self_02,
                         (int)_MI___c__DisplayClass96_0__CanCharacterReceivePass_b__0__,NULL)
              ;
              iVar5 = Enumerable__Count_object_(pLVar9,pvVar8,_MI_Count_Equipment___);
              lVar10 = *plVar14;
              bVar13 = 0 < iVar5;
              if (iVar2 < iVar3) {
                if (lVar10 == 0) {
                  throw_null();
                }
                bVar13 = *(char *)(lVar10 + 0x266) != '\0' || 0 < iVar5;
              }
              else if (lVar10 == 0) {
                throw_null();
              }
            }
            if (*(char *)(lVar10 + 0x265) == '\0') {
              if (*(int *)(lVar10 + 0x230) != 0) {
                if (*(long *)(lVar10 + 0x238) == 0) {
                  throw_null();
                }
                if (*(char *)(*(long *)(lVar10 + 0x238) + 0x129) != '\0') goto LAB_076c8eb0;
              }
            }
            else {
LAB_076c8eb0:
              if (chara->_accessoriesManager ==
                  NULL) {
                throw_null();
              }
              pLVar9 = chara->_accessoriesManager->ActiveEquipment;
              pvVar8 = (void *)object_new(_Func_Equipment__bool__TypeInfo);
              Func_object__bool____ctor
                        (pvVar8,self_02,
                         (int)_MI___c__DisplayClass96_0__CanCharacterReceivePass_b__1__,NULL)
              ;
              iVar5 = Enumerable__Count_object_(pLVar9,pvVar8,_MI_Count_Equipment___);
              if (iVar1 < iVar4) {
                if (*plVar14 == 0) {
                  throw_null();
                }
                if (*(char *)(*plVar14 + 0x266) != '\0') {
                  bVar13 = true;
                  goto LAB_076c8f3c;
                }
              }
              if (0 < iVar5) {
                bVar13 = true;
              }
            }
LAB_076c8f3c:
            bVar15 = (bool)(bVar13 | bVar15);
          } while (plVar6 != NULL);
        }
        throw_null();
      }
    }
  }
  throw_null();
  while( true ) {
    uVar11 = uVar11 - 1;
    piVar12 = piVar12 + 4;
    if (uVar11 == 0) break;
LAB_076c9010:
    if (*(long *)(piVar12 + -2) == _IDisposable_TypeInfo) {
      puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
      goto LAB_076c9044;
    }
  }
LAB_076c9028:
  puVar7 = (undefined8 *)func_0x036c1bd8(plVar6,_IDisposable_TypeInfo,0);
LAB_076c9044:
  (*(code *)*puVar7)(plVar6,puVar7[1]);
  return bVar15;
}
//@@ 076c9154 Wilson.UI.WSLevelUpPage$$Pass
void WSLevelUpPage__Pass(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  int iVar1;
  uint uVar2;
  byte bVar3;
  Wilson_UI_WSLevelUpItemUI_c *pWVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  GameManager *pVVar11;
  CharacterController *pVVar12;
  NumberTypes_EggFloat *pVVar13;
  CharacterWeaponsManager *pVVar14;
  UnityEngine_Transform *self_00;
  long *plVar15;
  undefined8 *puVar16;
  long *plVar17;
  void *pvVar18;
  Wilson_UI_WSLevelUpItemUI *self_01;
  Wilson_UI_WSLevelUpPage *self_02;
  Wilson_UI_WSEquipmentRowElement *self_03;
  System_Action *self_04;
  void *a1_00;
  void *a1_01;
  void *in_x2;
  void *pvVar19;
  List_VampireSurvivors_Objects_Equipment *pLVar20;
  long lVar21;
  CharacterAccessoriesManager *pVVar22;
  CoopConfig *pVVar23;
  ulong uVar24;
  int *piVar25;
  NumberTypes_EggFloat **ppVVar26;
  long *plVar27;
  UnityEngine_Component *pUStack_90;
  pVVar11 = GM_TypeInfo->statics->Core;
  if (((pVVar11 != NULL) &&
      (pVVar12 = GameManager__get_Player(pVVar11,NULL),
      pVVar12 != NULL)) &&
     (pVVar12->_playerStats != NULL)) {
    ppVVar26 = &pVVar12->_playerStats->Skips;
    pVVar13 = EggFloat__op_Decrement(*ppVVar26,NULL);
    *ppVVar26 = pVVar13;
    do {
      pVVar11 = GM_TypeInfo->statics->Core;
      if (pVVar11 == NULL) goto LAB_076c9930;
      GameManager__CycleActivePlayer(pVVar11,NULL);
      if (self->_gameSession == NULL)
      goto LAB_076c9930;
      bVar5 = WSLevelUpPage__CanCharacterReceivePass(self,self->_gameSession->ActiveCharacter,in_x2)
      ;
    } while (!bVar5);
    if (((self->_gameSession != NULL) &&
        (pVVar12 = self->_gameSession->ActiveCharacter,
        pVVar12 != NULL)) &&
       ((pVVar11 = GM_TypeInfo->statics->Core,
        pVVar11 != NULL &&
        (pVVar23 = pVVar11->CoopConfig, pVVar23 != NULL))))
    {
      pvVar19 = NULL;
      BaseUIPage__EnterMultiplayerControl
                ((VampireSurvivors_UI_BaseUIPage *)self,(Rewired_Player *)pVVar12->_player,
                 pVVar23->_levelupVibrationMilliseconds,NULL);
      WSLevelUpPage__SpawnWeaponLevelUpChoices(self,self->_currentWeaponChoices,pvVar19);
      WSLevelUpPage__ValidateButtonStates(self,a1_00);
      if (((self->_gameSession != NULL) &&
          (pVVar12 = self->_gameSession->ActiveCharacter,
          pVVar12 != NULL)) &&
         (pVVar14 = pVVar12->_weaponsManager,
         pVVar14 != NULL)) {
        iVar7 = CharacterWeaponsManager__GetActiveCountExcludingGifts(pVVar14,NULL);
        if ((self->_gameSession != NULL) &&
           (pVVar12 = self->_gameSession->ActiveCharacter,
           pVVar12 != NULL)) {
          iVar8 = CharacterController__get_MaxWeaponCount(pVVar12,NULL);
          if ((self->_gameSession != NULL) &&
             (((pVVar12 = self->_gameSession->ActiveCharacter,
               pVVar12 != NULL &&
               (pVVar12->_accessoriesManager !=
                NULL)) &&
              (pLVar20 = pVVar12->_accessoriesManager->ActiveEquipment,
              pLVar20 != NULL)))) {
            iVar1 = pLVar20->_size;
            iVar9 = CharacterController__get_MaxAccessoryCount(pVVar12,NULL);
            if ((self->_ChoiceContainerGroup != NULL) &&
               (self_00 = UIGroup_object___GetActiveItem
                                    (self->_ChoiceContainerGroup,
                                     _MI_UIGroup_Transform__GetActiveItem__),
               self_00 != NULL)) {
              plVar15 = Transform__GetEnumerator(self_00,NULL);
              if (plVar15 != NULL) {
                pUStack_90 = NULL;
LAB_076c93f0:
                do {
                  lVar21 = *plVar15;
                  uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
                  if (uVar24 != 0) {
                    piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar25 + -2) == _IEnumerator_TypeInfo) {
                        puVar16 = (undefined8 *)(lVar21 + (long)*piVar25 * 0x10 + 0x138);
                        goto LAB_076c943c;
                      }
                      uVar24 = uVar24 - 1;
                      piVar25 = piVar25 + 4;
                    } while (uVar24 != 0);
                  }
                  puVar16 = (undefined8 *)func_0x036c1bd8(plVar15,_IEnumerator_TypeInfo,0);
LAB_076c943c:
                  uVar24 = (*(code *)*puVar16)(plVar15,puVar16[1]);
                  if ((uVar24 & 1) == 0) {
                    plVar15 = (long *)func_0x03688228(plVar15,_IDisposable_TypeInfo);
                    if (plVar15 == NULL) goto LAB_076c97b8;
                    lVar21 = *plVar15;
                    uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
                    if (uVar24 == 0) goto LAB_076c9790;
                    piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                    goto LAB_076c9778;
                  }
                  pvVar19 = (void *)object_new(___c__DisplayClass97_0_TypeInfo);
                  Object___ctor(pvVar19,NULL);
                  if (plVar15 == NULL) {
                    throw_null();
                  }
                  lVar21 = *plVar15;
                  uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
                  if (uVar24 != 0) {
                    piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar25 + -2) == _IEnumerator_TypeInfo) {
                        puVar16 = (undefined8 *)(lVar21 + (long)(*piVar25 + 1) * 0x10 + 0x138);
                        goto LAB_076c94c0;
                      }
                      uVar24 = uVar24 - 1;
                      piVar25 = piVar25 + 4;
                    } while (uVar24 != 0);
                  }
                  puVar16 = (undefined8 *)func_0x036c1bd8(plVar15,_IEnumerator_TypeInfo,1);
LAB_076c94c0:
                  plVar17 = (long *)(*(code *)*puVar16)(plVar15,puVar16[1]);
                  pWVar4 = WSLevelUpItemUI_TypeInfo;
                  if (pvVar19 == NULL) {
                    throw_null();
                  }
                  if (plVar17 == NULL) {
                    *(undefined8 *)((long)pvVar19 + 0x10) = 0;
                  }
                  else {
                    bVar3 = WSLevelUpItemUI_TypeInfo->field_0x130;
                    if ((*(byte *)(*plVar17 + 0x130) < bVar3) ||
                       (*(Wilson_UI_WSLevelUpItemUI_c **)
                         (*(long *)(*plVar17 + 200) + (ulong)bVar3 * 8 + -8) !=
                        WSLevelUpItemUI_TypeInfo)) {
LAB_076c9934:
                      throw_cast(plVar17);
                    }
                    *(long **)((long)pvVar19 + 0x10) = plVar17;
                    if ((*(byte *)(*plVar17 + 0x130) < bVar3) ||
                       (*(Wilson_UI_WSLevelUpItemUI_c **)
                         (*(long *)(*plVar17 + 200) + (ulong)bVar3 * 8 + -8) != pWVar4))
                    goto LAB_076c9934;
                  }
                  plVar27 = (long *)((long)pvVar19 + 0x10);
                  lVar21 = *plVar27;
                  if (lVar21 == 0) {
                    throw_null();
                  }
                  if (*(int *)(lVar21 + 0x230) == 0) {
LAB_076c9570:
                    bVar5 = false;
                  }
                  else {
                    if (*(long *)(lVar21 + 0x238) == 0) {
                      throw_null();
                    }
                    if (*(char *)(*(long *)(lVar21 + 0x238) + 0x129) != '\0') goto LAB_076c9570;
                    if (self->_gameSession == NULL) {
                      throw_null();
                    }
                    pVVar12 = self->_gameSession->ActiveCharacter;
                    if (pVVar12 == NULL) {
                      throw_null();
                    }
                    pVVar14 = pVVar12->_weaponsManager;
                    if (pVVar14 == NULL) {
                      throw_null();
                    }
                    pLVar20 = pVVar14->ActiveEquipment;
                    pvVar18 = (void *)object_new(_Func_Equipment__bool__TypeInfo);
                    Func_object__bool____ctor
                              (pvVar18,pvVar19,(int)_MI___c__DisplayClass97_0__Pass_b__0__,
                               NULL);
                    iVar10 = Enumerable__Count_object_(pLVar20,pvVar18,_MI_Count_Equipment___);
                    lVar21 = *plVar27;
                    bVar5 = 0 < iVar10;
                    if (iVar7 < iVar8) {
                      if (lVar21 == 0) {
                        throw_null();
                      }
                      bVar5 = *(char *)(lVar21 + 0x266) != '\0' || 0 < iVar10;
                    }
                    else if (lVar21 == 0) {
                      throw_null();
                    }
                  }
                  if (*(char *)(lVar21 + 0x265) == '\0') {
                    if (*(int *)(lVar21 + 0x230) != 0) {
                      if (*(long *)(lVar21 + 0x238) == 0) {
                        throw_null();
                      }
                      if (*(char *)(*(long *)(lVar21 + 0x238) + 0x129) != '\0') goto LAB_076c957c;
                    }
                  }
                  else {
LAB_076c957c:
                    if (self->_gameSession == NULL) {
                      throw_null();
                    }
                    pVVar12 = self->_gameSession->ActiveCharacter;
                    if (pVVar12 == NULL) {
                      throw_null();
                    }
                    pVVar22 = pVVar12->_accessoriesManager;
                    if (pVVar22 == NULL) {
                      throw_null();
                    }
                    pLVar20 = pVVar22->ActiveEquipment;
                    pvVar18 = (void *)object_new(_Func_Equipment__bool__TypeInfo);
                    Func_object__bool____ctor
                              (pvVar18,pvVar19,(int)_MI___c__DisplayClass97_0__Pass_b__1__,
                               NULL);
                    iVar10 = Enumerable__Count_object_(pLVar20,pvVar18,_MI_Count_Equipment___);
                    lVar21 = *plVar27;
                    if (iVar1 < iVar9) {
                      if (lVar21 == 0) {
                        throw_null();
                      }
                      if (0 < iVar10 || *(char *)(lVar21 + 0x266) != '\0') {
                        bVar5 = true;
                      }
                    }
                    else {
                      if (0 < iVar10) {
                        bVar5 = true;
                      }
                      if (lVar21 == 0) {
                        throw_null();
                      }
                    }
                  }
                  if (self->_gameSession == NULL) {
                    throw_null();
                  }
                  if (self->_levelUpFactory == NULL) {
                    throw_null();
                  }
                  bVar6 = LevelUpFactory__IsBlockedDueToCoop
                                    (self->_levelUpFactory,*(int *)(lVar21 + 0x230),
                                     self->_gameSession->ActiveCharacter,NULL);
                  self_01 = (Wilson_UI_WSLevelUpItemUI *)*plVar27;
                  if ((bool)(bVar5 & !bVar6)) {
                    if (self_01 == NULL) {
                      throw_null();
                    }
                    WSLevelUpItemUI__EnableSelection(self_01,a1_01);
                    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                    }
                    bVar5 = Object__op_Equality((UnityEngine_Object *)pUStack_90,
                                                NULL,NULL);
                    if (bVar5) {
                      pUStack_90 = (UnityEngine_Component *)*plVar27;
                      if (plVar15 == NULL) break;
                      goto LAB_076c93f0;
                    }
                  }
                  else {
                    if (self_01 == NULL) {
                      throw_null();
                    }
                    WSLevelUpItemUI__DisableSelection(self_01,a1_01);
                  }
                } while (plVar15 != NULL);
              }
              throw_null();
            }
          }
        }
      }
    }
  }
  goto LAB_076c9930;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_076c9778:
    if (*(long *)(piVar25 + -2) == _IDisposable_TypeInfo) {
      puVar16 = (undefined8 *)(lVar21 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_076c97ac;
    }
  }
LAB_076c9790:
  puVar16 = (undefined8 *)func_0x036c1bd8(plVar15,_IDisposable_TypeInfo,0);
LAB_076c97ac:
  (*(code *)*puVar16)(plVar15,puVar16[1]);
LAB_076c97b8:
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  pvVar19 = NULL;
  bVar5 = Object__op_Inequality
                    ((UnityEngine_Object *)pUStack_90,NULL,NULL);
  if (bVar5) {
    if (pUStack_90 == NULL) goto LAB_076c9930;
    self_02 = Component__GetComponent_object_(pUStack_90,_MI_GetComponent_Selectable___);
    pvVar19 = WSLevelUpPage__SelectElementLater
                        (self_02,(UnityEngine_UI_Selectable *)self_02,pvVar19);
    MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,pvVar19,NULL);
  }
  if (self->_EquipmentRowPanel != NULL) {
    self_03 = UIGroup_object___GetActiveItem
                        (self->_EquipmentRowPanel,_MI_UIGroup_WSEquipmentRowElement__GetActiveItem__
                        );
    if (self->_gameSession != NULL) {
      pVVar12 = self->_gameSession->ActiveCharacter;
      self_04 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_04,self,(int)_MI_HandleArmoryClosed__,NULL);
      if (self_03 != NULL) {
        WSEquipmentRowElement__SetupPanels(self_03,pVVar12,self_04,NULL);
        pVVar11 = GM_TypeInfo->statics->Core;
        if (pVVar11 != NULL) {
          bVar5 = GameManager__get_HasMultipleMainCharacters(pVVar11,NULL);
          if (bVar5) {
            pvVar19 = Component__GetComponentsInChildren_object_
                                ((UnityEngine_Component *)self,
                                 _MI_GetComponentsInChildren_MultiplayerCharacterBanner___);
            if (pvVar19 == NULL) goto LAB_076c9930;
            uVar2 = *(uint *)((long)pvVar19 + 0x18);
            if (0 < (int)uVar2) {
              lVar21 = 0;
              do {
                if (uVar2 <= (uint)lVar21) {
                  throw_range();
                }
                plVar15 = *(long **)((long)pvVar19 + lVar21 * 8 + 0x20);
                if (plVar15 == NULL) goto LAB_076c9930;
                (**(code **)(*plVar15 + 0x188))(plVar15,*(undefined8 *)(*plVar15 + 400));
                uVar2 = *(uint *)((long)pvVar19 + 0x18);
                lVar21 = lVar21 + 1;
              } while ((int)lVar21 < (int)uVar2);
            }
          }
          return;
        }
      }
    }
  }
LAB_076c9930:
  throw_null();
}
//@@ 076c9a68 Wilson.UI.WSLevelUpPage$$SelectElementLater
void * WSLevelUpPage__SelectElementLater
                 (Wilson_UI_WSLevelUpPage *self,UnityEngine_UI_Selectable *s,void *a2)
{
  void *self_00;
  self_00 = (void *)object_new(__SelectElementLater_d__98_TypeInfo);
  Object___ctor(self_00,NULL);
  *(undefined4 *)((long)self_00 + 0x10) = 0;
  *(undefined8 *)((long)self_00 + 0x20) = s;
  return self_00;
}
//@@ 076c9afc Wilson.UI.WSLevelUpPage$$LimitlessRandomOnce
void WSLevelUpPage__LimitlessRandomOnce(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  if (self->_isChoiceSelectionEnabled != false) {
    WSLevelUpPage__ChooseRandomLimitless(self,a1);
    return;
  }
  return;
}
//@@ 076c9cd0 Wilson.UI.WSLevelUpPage$$LimitlessRandomAlways
void WSLevelUpPage__LimitlessRandomAlways(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  CharacterController *pVVar1;
  if (self->_isChoiceSelectionEnabled == false) {
    return;
  }
  if ((self->_gameSession != NULL) &&
     (pVVar1 = self->_gameSession->ActiveCharacter,
     pVVar1 != NULL)) {
    pVVar1->AlwaysRandomLimitBreak = true;
    WSLevelUpPage__ChooseRandomLimitless(self,a1);
    return;
  }
  throw_null();
}
//@@ 076c9d08 Wilson.UI.WSLevelUpPage$$OpenArmoryPopup
void WSLevelUpPage__OpenArmoryPopup(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  void *extraout_x1;
  if ((bRam000000000864fbea & 1) == 0) {
    bRam000000000864fbea = 1;
    a1 = extraout_x1;
  }
  if (self->_isChoiceSelectionEnabled != false) {
    if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = PopupManager__PopupExists(_STR__SIMPLE_ARMORY_POPUP_,NULL);
    if (!bVar1) {
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI__OpenArmoryPopup_b__101_0__,NULL);
      if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
      }
      PopupManager__CreateSimpleArmouryPopup(self_00,NULL);
      return;
    }
  }
  return;
}
//@@ 076c9dec Wilson.UI.WSLevelUpPage$$OnDetailedArmoryClosed
void WSLevelUpPage__OnDetailedArmoryClosed(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  System_Action *self_00;
  UnityEngine_Transform *pUVar1;
  long *plVar2;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  if ((bRam000000000864fbeb & 1) == 0) {
    bRam000000000864fbeb = 1;
    a1 = extraout_x1;
  }
  self_01 = self->SignalBus;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_OnDetailedArmoryClosed__,NULL);
  if (self_01 != NULL) {
    SignalBus__Unsubscribe_UISignals_CloseDetailedArmourySignal_
              (self_01,self_00,_MI_Unsubscribe_UISignals_CloseDetailedArmourySignal___);
    if ((((self->_ChoiceContainerGroup != NULL) &&
         (pUVar1 = UIGroup_object___GetActiveItem
                             (self->_ChoiceContainerGroup,_MI_UIGroup_Transform__GetActiveItem__),
         pUVar1 != NULL)) &&
        (pUVar1 = Transform__GetChild(pUVar1,0,NULL), pUVar1 != NULL)
        ) && (plVar2 = Component__GetComponent_object_
                                 ((UnityEngine_Component *)pUVar1,_MI_GetComponent_Selectable___),
             plVar2 != NULL)) {
      (**(code **)(*plVar2 + 0x398))(plVar2,*(undefined8 *)(*plVar2 + 0x3a0));
      return;
    }
  }
  throw_null();
}
//@@ 076c71c0 Wilson.UI.WSLevelUpPage$$WaitAndBuildBanishedWeaponsList
void WSLevelUpPage__WaitAndBuildBanishedWeaponsList(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  void *routine;
  routine = WSLevelUpPage__BuildBanishedWeaponsList(self,a1);
  MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,routine,NULL);
  return;
}
//@@ 076c9ef8 Wilson.UI.WSLevelUpPage$$BuildBanishedWeaponsList
void * WSLevelUpPage__BuildBanishedWeaponsList(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864fbec & 1) == 0) {
    bRam000000000864fbec = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(__BuildBanishedWeaponsList_d__104_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  *(undefined4 *)((long)self_00 + 0x10) = 0;
  *(undefined8 *)((long)self_00 + 0x20) = self;
  return self_00;
}
//@@ 076c9f8c Wilson.UI.WSLevelUpPage$$UpdateActionsRemainingButtons
void WSLevelUpPage__UpdateActionsRemainingButtons(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  bool bVar1;
  System_Action_T_ *pSVar2;
  long *plVar3;
  System_String *pSVar4;
  UnityEngine_Component *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_UI_Selectable *pUVar8;
  void *extraout_x1;
  CharacterController *pVVar9;
  PlayerModifierStats *pVVar10;
  GameManager *pVVar11;
  LevelUpFactory *pVVar12;
  void *pvVar13;
  float fVar14;
  float fStack_54;
  if ((bRam000000000864fbed & 1) == 0) {
    bRam000000000864fbed = 1;
    a1 = extraout_x1;
  }
  pvVar13 = self->_RerollButtonGroup;
  fStack_54 = 0.0;
  pSVar2 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo,a1);
  Action_object____ctor(pSVar2,self,(int)_MI__UpdateActionsRemainingButtons_b__105_0__,NULL);
  LinqExtensions__ForEach_object_(pvVar13,pSVar2,_MI_ForEach_Button___);
  if (self->_RerollRemainingGroup != NULL) {
    plVar3 = UIGroup_object___GetActiveItemByPlatformParent
                       (self->_RerollRemainingGroup,
                        _MI_UIGroup_TextMeshProUGUI__GetActiveItemByPlatformParent__);
    if (((self->_gameSession != NULL) &&
        (pVVar9 = self->_gameSession->ActiveCharacter,
        pVVar9 != NULL)) &&
       (pVVar10 = pVVar9->_playerStats,
       pVVar10 != NULL)) {
      fVar14 = EggFloat__op_Implicit(pVVar10->ReRolls,NULL);
      if (cRam00000000086360f4 == '\0') {
        cRam00000000086360f4 = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fStack_54 = (float)(int)fVar14;
      pSVar4 = Single__ToString(fStack_54,&fStack_54);
      if (plVar3 != NULL) {
        (**(code **)(*plVar3 + 0x558))(plVar3,pSVar4,*(undefined8 *)(*plVar3 + 0x560));
        pvVar13 = self->_SkipButtonGroup;
        pSVar2 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
        Action_object____ctor
                  (pSVar2,self,(int)_MI__UpdateActionsRemainingButtons_b__105_1__,NULL);
        LinqExtensions__ForEach_object_(pvVar13,pSVar2,_MI_ForEach_Button___);
        if (self->_SkipRemainingGroup != NULL) {
          plVar3 = UIGroup_object___GetActiveItemByPlatformParent
                             (self->_SkipRemainingGroup,
                              _MI_UIGroup_TextMeshProUGUI__GetActiveItemByPlatformParent__);
          if (((self->_gameSession != NULL) &&
              (pVVar9 = self->_gameSession->ActiveCharacter,
              pVVar9 != NULL)) &&
             (pVVar10 = pVVar9->_playerStats,
             pVVar10 != NULL)) {
            fVar14 = EggFloat__op_Implicit(pVVar10->Skips,NULL);
            if (cRam00000000086360f4 == '\0') {
              cRam00000000086360f4 = '\x01';
            }
            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            }
            fStack_54 = (float)(int)fVar14;
            pSVar4 = Single__ToString(fStack_54,&fStack_54);
            if (plVar3 != NULL) {
              (**(code **)(*plVar3 + 0x558))(plVar3,pSVar4,*(undefined8 *)(*plVar3 + 0x560));
              pvVar13 = self->_BanishButtonGroup;
              pSVar2 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
              Action_object____ctor
                        (pSVar2,self,(int)_MI__UpdateActionsRemainingButtons_b__105_2__,NULL)
              ;
              LinqExtensions__ForEach_object_(pvVar13,pSVar2,_MI_ForEach_Button___);
              if (self->_BanishRemainingGroup != NULL) {
                plVar3 = UIGroup_object___GetActiveItemByPlatformParent
                                   (self->_BanishRemainingGroup,
                                    _MI_UIGroup_TextMeshProUGUI__GetActiveItemByPlatformParent__);
                if (((self->_gameSession != NULL) &&
                    (pVVar9 = self->_gameSession->ActiveCharacter,
                    pVVar9 != NULL)) &&
                   (pVVar10 = pVVar9->_playerStats,
                   pVVar10 != NULL)) {
                  fVar14 = EggFloat__op_Implicit(pVVar10->Banish,NULL);
                  if (cRam00000000086360f4 == '\0') {
                    cRam00000000086360f4 = '\x01';
                  }
                  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                  }
                  fStack_54 = (float)(int)fVar14;
                  pSVar4 = Single__ToString(fStack_54,&fStack_54);
                  if (plVar3 != NULL) {
                    (**(code **)(*plVar3 + 0x558))(plVar3,pSVar4,*(undefined8 *)(*plVar3 + 0x560));
                    if ((((self->_PassButtonGroup != NULL) &&
                         (pUVar5 = UIGroup_object___GetActiveItemByPlatformParent
                                             (self->_PassButtonGroup,
                                              _MI_UIGroup_Button__GetActiveItemByPlatformParent__),
                         pUVar5 != NULL)) &&
                        (pUVar6 = Component__get_transform(pUVar5,NULL),
                        pUVar6 != NULL)) &&
                       (pUVar6 = Transform__get_parent(pUVar6,NULL),
                       pUVar6 != NULL)) {
                      pUVar7 = Component__get_gameObject
                                         ((UnityEngine_Component *)pUVar6,NULL);
                      if (self->_hasSkips == false) {
                        bVar1 = false;
                      }
                      else {
                        bVar1 = self->_canPass != false;
                      }
                      if (pUVar7 != NULL) {
                        GameObject__SetActive(pUVar7,bVar1,NULL);
                        if (self->_PassRemainingGroup != NULL) {
                          plVar3 = UIGroup_object___GetActiveItemByPlatformParent
                                             (self->_PassRemainingGroup,
                                              _MI_UIGroup_TextMeshProUGUI__GetActiveItemByPlatformParent__
                                             );
                          if (((self->_gameSession !=
                                NULL) &&
                              (pVVar9 = self->_gameSession->ActiveCharacter,
                              pVVar9 != (CharacterController *)
                                        0x0)) &&
                             (pVVar10 = pVVar9->_playerStats,
                             pVVar10 != NULL)) {
                            fVar14 = EggFloat__op_Implicit(pVVar10->Skips,NULL);
                            if (cRam00000000086360f4 == '\0') {
                              cRam00000000086360f4 = '\x01';
                            }
                            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                            }
                            fStack_54 = (float)(int)fVar14;
                            pSVar4 = Single__ToString(fStack_54,&fStack_54);
                            if (plVar3 != NULL) {
                              (**(code **)(*plVar3 + 0x558))
                                        (plVar3,pSVar4,*(undefined8 *)(*plVar3 + 0x560));
                              if ((self->_RerollButtonGroup != NULL) &&
                                 (pUVar8 = UIGroup_object___GetActiveItemByPlatformParent
                                                     (self->_RerollButtonGroup,
                                                  _MI_UIGroup_Button__GetActiveItemByPlatformParent__
                                                  ), pUVar8 != NULL)) {
                                Selectable__set_interactable(pUVar8,self->_hasReRolls,NULL);
                                pvVar13 = self->_RerollButtonContainerGroup;
                                pSVar2 = (System_Action_T_ *)
                                         object_new(_Action_SiloReactiveImage__TypeInfo);
                                Action_object____ctor
                                          (pSVar2,self,
                                           (int)_MI__UpdateActionsRemainingButtons_b__105_3__,
                                           NULL);
                                LinqExtensions__ForEach_object_
                                          (pvVar13,pSVar2,_MI_ForEach_SiloReactiveImage___);
                                if ((self->_SkipButtonGroup != NULL) &&
                                   (pUVar8 = UIGroup_object___GetActiveItemByPlatformParent
                                                       (self->_SkipButtonGroup,
                                                  _MI_UIGroup_Button__GetActiveItemByPlatformParent__
                                                  ), pUVar8 != NULL)) {
                                  Selectable__set_interactable(pUVar8,self->_hasSkips,NULL);
                                  pvVar13 = self->_SkipButtonContainerGroup;
                                  pSVar2 = (System_Action_T_ *)
                                           object_new(_Action_SiloReactiveImage__TypeInfo);
                                  Action_object____ctor
                                            (pSVar2,self,
                                             (int)_MI__UpdateActionsRemainingButtons_b__105_4__,
                                             NULL);
                                  LinqExtensions__ForEach_object_
                                            (pvVar13,pSVar2,_MI_ForEach_SiloReactiveImage___);
                                  if (self->_BanishButtonGroup != NULL) {
                                    pUVar8 = UIGroup_object___GetActiveItemByPlatformParent
                                                       (self->_BanishButtonGroup,
                                                  _MI_UIGroup_Button__GetActiveItemByPlatformParent__
                                                  );
                                    if (self->_hasBanish == false) {
                                      bVar1 = false;
                                    }
                                    else {
                                      pVVar11 = GM_TypeInfo->statics->Core;
                                      if ((pVVar11 == NULL)
                                         || (pVVar12 = pVVar11->_levelUpFactory,
                                            pVVar12 ==
                                            NULL))
                                      goto LAB_076ca644;
                                      bVar1 = pVVar12->_forceDisableBanishing == false;
                                    }
                                    if (pUVar8 != NULL) {
                                      Selectable__set_interactable(pUVar8,bVar1,NULL);
                                      pvVar13 = self->_BanishButtonContainerGroup;
                                      pSVar2 = (System_Action_T_ *)
                                               object_new(_Action_SiloReactiveImage__TypeInfo);
                                      Action_object____ctor
                                                (pSVar2,self,
                                                 (int)_MI__UpdateActionsRemainingButtons_b__105_5__,
                                                 NULL);
                                      LinqExtensions__ForEach_object_
                                                (pvVar13,pSVar2,_MI_ForEach_SiloReactiveImage___);
                                      if (((self->_LimitlessRandomAlwaysButtonGroup !=
                                            NULL) &&
                                          (pUVar5 = UIGroup_object___GetActiveItemByPlatformParent
                                                              (self->
                                                  _LimitlessRandomAlwaysButtonGroup,
                                                  _MI_UIGroup_Button__GetActiveItemByPlatformParent__
                                                  ), pUVar5 != NULL)) &&
                                         (pUVar7 = Component__get_gameObject(pUVar5,NULL),
                                         pUVar7 != NULL)) {
                                        GameObject__SetActive
                                                  (pUVar7,self->_isDoingLimitless,NULL);
                                        if (((self->_LimitlessRandomOnceButtonGroup !=
                                              NULL) &&
                                            (pUVar5 = UIGroup_object___GetActiveItemByPlatformParent
                                                                (self->
                                                  _LimitlessRandomOnceButtonGroup,
                                                  _MI_UIGroup_Button__GetActiveItemByPlatformParent__
                                                  ), pUVar5 != NULL)) &&
                                           (pUVar7 = Component__get_gameObject(pUVar5,NULL),
                                           pUVar7 != NULL)) {
                                          GameObject__SetActive
                                                    (pUVar7,self->_isDoingLimitless,NULL);
                                          if (self->_LimitlessButtonGroup !=
                                              NULL) {
                                            pUVar5 = UIGroup_object___GetActiveItemByPlatformParent
                                                               (self->_LimitlessButtonGroup,
                                                  _MI_UIGroup_Transform__GetActiveItemByPlatformParent__
                                                  );
                                            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                                            }
                                            bVar1 = Object__op_Inequality
                                                              ((UnityEngine_Object *)pUVar5,
                                                               NULL,NULL
                                                              );
                                            if (bVar1) {
                                              if ((pUVar5 == NULL) ||
                                                 (pUVar7 = Component__get_gameObject
                                                                     (pUVar5,NULL),
                                                 pUVar7 == NULL))
                                              goto LAB_076ca644;
                                              GameObject__SetActive
                                                        (pUVar7,self->_isDoingLimitless,NULL)
                                              ;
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
LAB_076ca644:
  throw_null();
}
//@@ 076c6a80 Wilson.UI.WSLevelUpPage$$ValidateButtonStates
void WSLevelUpPage__ValidateButtonStates(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  GM_c *pVVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  LevelUpFactory *self_00;
  void *extraout_x1;
  void *a1_00;
  void *extraout_x1_00;
  void *a1_01;
  List_VampireSurvivors_Framework_WeightedWeapon *pLVar5;
  GameManager *pVVar6;
  CharacterController *pVVar7;
  PlayerModifierStats *pVVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  pVVar6 = GM_TypeInfo->statics->Core;
  if (((pVVar6 != NULL) &&
      (self->_gameSession != NULL)) &&
     (self_00 = pVVar6->_levelUpFactory, self_00 != NULL
     )) {
    bVar3 = LevelUpFactory__HasPowerupsInStore
                      (self_00,self->_gameSession->ActiveCharacter,NULL);
    pVVar6 = GM_TypeInfo->statics->Core;
    if ((pVVar6 != NULL) &&
       (pVVar6->_levelUpFactory != NULL)) {
      if (cRam000000000864f41e == '\0') {
        cRam000000000864f41e = '\x01';
      }
      if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      }
      pLVar5 = LevelUpFactory_TypeInfo->statics->_weightedStore;
      if (((pLVar5 != NULL) &&
          (self->_gameSession != NULL)) &&
         ((pVVar7 = self->_gameSession->ActiveCharacter,
          pVVar7 != NULL &&
          (pVVar8 = pVVar7->_playerStats,
          pVVar8 != NULL)))) {
        iVar4 = pLVar5->_size;
        fVar9 = EggFloat__op_Implicit(pVVar8->ReRolls,NULL);
        if (cRam00000000086360f4 == '\0') {
          cRam00000000086360f4 = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        if (((self->_gameSession != NULL) &&
            (pVVar7 = self->_gameSession->ActiveCharacter,
            pVVar7 != NULL)) &&
           (pVVar8 = pVVar7->_playerStats,
           pVVar8 != NULL)) {
          fVar10 = EggFloat__op_Implicit(pVVar8->Skips,NULL);
          if (cRam00000000086360f4 == '\0') {
            cRam00000000086360f4 = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          if (((self->_gameSession != NULL) &&
              (pVVar7 = self->_gameSession->ActiveCharacter,
              pVVar7 != NULL)) &&
             (pVVar8 = pVVar7->_playerStats,
             pVVar8 != NULL)) {
            fVar11 = EggFloat__op_Implicit(pVVar8->Banish,NULL);
            if (cRam00000000086360f4 == '\0') {
              cRam00000000086360f4 = '\x01';
            }
            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            }
            if (!bVar3 || ((float)(int)fVar9 <= 0.0 || iVar4 < 5)) {
              bVar2 = false;
            }
            else {
              bVar2 = self->_hasPassed == false;
            }
            self->_hasReRolls = bVar2;
            self->_hasSkips = bVar3 && 0.0 < (float)(int)fVar10;
            pVVar1 = GM_TypeInfo;
            if ((float)(int)fVar11 <= 0.0 || ((bVar3 ^ 0xffU) & 1) != 0) {
              bVar3 = false;
            }
            else {
              bVar3 = self->_hasPassed == false;
            }
            self->_hasBanish = bVar3;
            self->_canPass = false;
            pVVar6 = pVVar1->statics->Core;
            if (pVVar6 != NULL) {
              bVar3 = GameManager__get_HasMultipleMainCharacters(pVVar6,NULL);
              a1_01 = extraout_x1;
              if (bVar3) {
                pVVar6 = GM_TypeInfo->statics->Core;
                if (pVVar6 == NULL) goto LAB_076c6d6c;
                iVar4 = GameManager__GetAlivePlayerCount(pVVar6,false,false,NULL);
                if (iVar4 == 1) {
                  return;
                }
                WSLevelUpPage__CheckIfPassAvailable(self,a1_00);
                a1_01 = extraout_x1_00;
              }
              WSLevelUpPage__UpdateActionsRemainingButtons(self,a1_01);
              return;
            }
          }
        }
      }
    }
  }
LAB_076c6d6c:
  throw_null();
}
//@@ 076c6418 Wilson.UI.WSLevelUpPage$$GetLevelUpChoices
void WSLevelUpPage__GetLevelUpChoices(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  if (self->_achievementManager != NULL) {
    bVar1 = AchievementManager__HasUnlockedLimitlessMode(self->_achievementManager,NULL);
    if (bVar1) {
      if ((self->_playerOptions == NULL) ||
         (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar2 == NULL)) goto LAB_076c64d4;
      bVar1 = pVVar2->SelectedLimitBreak != false;
    }
    else {
      bVar1 = false;
    }
    self->_canLimitless = bVar1;
    if ((self->_gameSession != NULL) &&
       (self->_levelUpFactory != NULL)) {
      bVar1 = LevelUpFactory__HasPowerupsInStore
                        (self->_levelUpFactory,self->_gameSession->ActiveCharacter,NULL);
      if (bVar1) {
        WSLevelUpPage__PickRandomLevelUps(self,a1_00);
        self->_isDoingLimitless = false;
        return;
      }
      a1_02 = a1_00;
      if (self->_canLimitless != false) {
        if (self->_limitlessManager == NULL) goto LAB_076c64d4;
        bVar1 = LimitlessManager__HasLimitless(self->_limitlessManager,NULL);
        a1_02 = a1_01;
        if (bVar1) {
          self->_isDoingLimitless = true;
          WSLevelUpPage__PickRandomLimitless(self,a1_01);
          return;
        }
      }
      self->_isDoingLimitless = false;
      WSLevelUpPage__PickItemLevelUps(self,a1_02);
      return;
    }
  }
LAB_076c64d4:
  throw_null();
}
//@@ 076c71e0 Wilson.UI.WSLevelUpPage$$SpawnWeaponLevelUpChoices
void WSLevelUpPage__SpawnWeaponLevelUpChoices(Wilson_UI_WSLevelUpPage *self,void *choices,void *a2)
{
  int type;
  bool bVar1;
  Wilson_UI_WSLevelUpChoicesModule *pWVar2;
  void *allLevelsData;
  void *a1;
  void *a1_00;
  void *in_x3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  pWVar2 = self->_LevelUpModule;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (pWVar2 != NULL) {
    (*pWVar2->klass->vt_ClearItems)(pWVar2,pWVar2->klass->mi_ClearItems);
    if (choices != NULL) {
      List_Int32Enum___GetEnumerator(choices,_MI_List_WeaponType__GetEnumerator__);
      while (bVar1 = Enumerator_Int32Enum___MoveNext
                               ((int)&uStack_48,_MI_Enumerator_WeaponType__MoveNext__), bVar1) {
        if (self->_weaponData == NULL) {
          throw_null();
        }
        type = (int)uStack_38;
        allLevelsData =
             Dictionary_Int32Enum__object___get_Item
                       (self->_weaponData,(int)uStack_38,
                        _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
        WSLevelUpPage__SpawnWeapon(self,allLevelsData,type,in_x3);
      }
      Enumerator_Int32Enum___Dispose((int)&uStack_48,_MI_Enumerator_WeaponType__Dispose__);
      if (self->_LevelUpModule != NULL) {
        WSLevelUpChoicesModule__DeactivateUnusedCachedItems(self->_LevelUpModule,a1);
        WSLevelUpPage__SetupNavigation(self,a1_00);
        return;
      }
    }
  }
  throw_null();
}
//@@ 076c7374 Wilson.UI.WSLevelUpPage$$SpawnItemLevelUpChoices
void WSLevelUpPage__SpawnItemLevelUpChoices(Wilson_UI_WSLevelUpPage *self,void *choices,void *a2)
{
  int type;
  bool bVar1;
  Wilson_UI_WSLevelUpChoicesModule *pWVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  ItemData *data;
  void *a1;
  void *a1_00;
  void *in_x4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  pWVar2 = self->_LevelUpModule;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (pWVar2 != NULL) {
    (*pWVar2->klass->vt_ClearItems)(pWVar2,pWVar2->klass->mi_ClearItems);
    if (choices != NULL) {
      List_Int32Enum___GetEnumerator(choices,_MI_List_ItemType__GetEnumerator__);
      while( true ) {
        bVar1 = Enumerator_Int32Enum___MoveNext((int)&uStack_48,_MI_Enumerator_ItemType__MoveNext__)
        ;
        if (!bVar1) break;
        if (self->_data == NULL) {
          throw_null();
        }
        self_00 = self->_data->AllItems;
        if (self_00 == NULL) {
          throw_null();
        }
        type = (int)uStack_38;
        data = Dictionary_Int32Enum__object___get_Item
                         (self_00,(int)uStack_38,_MI_Dictionary_ItemType__ItemData__get_Item__);
        WSLevelUpPage__SpawnItem(self,type,data,NULL,in_x4);
      }
      Enumerator_Int32Enum___Dispose((int)&uStack_48,_MI_Enumerator_ItemType__Dispose__);
      if (self->_LevelUpModule != NULL) {
        WSLevelUpChoicesModule__DeactivateUnusedCachedItems(self->_LevelUpModule,a1);
        WSLevelUpPage__SetupNavigation(self,a1_00);
        return;
      }
    }
  }
  throw_null();
}
//@@ 076c7518 Wilson.UI.WSLevelUpPage$$SpawnLimitlessChoices
void WSLevelUpPage__SpawnLimitlessChoices(Wilson_UI_WSLevelUpPage *self,void *choices,void *a2)
{
  bool bVar1;
  Wilson_UI_WSLevelUpChoicesModule *pWVar2;
  void *a1;
  void *a1_00;
  undefined8 uStack_48;
  undefined8 uStack_40;
  WeightedLimitless *pWStack_38;
  pWVar2 = self->_LevelUpModule;
  uStack_48 = 0;
  uStack_40 = 0;
  pWStack_38 = NULL;
  if (pWVar2 != NULL) {
    (*pWVar2->klass->vt_ClearItems)(pWVar2,pWVar2->klass->mi_ClearItems);
    if (choices != NULL) {
      List_object___GetEnumerator(choices,_MI_List_WeightedLimitless__GetEnumerator__);
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_48,_MI_Enumerator_WeightedLimitless__MoveNext__), bVar1
            ) {
        WSLevelUpPage__SpawnLimitless(self,pWStack_38,a2);
      }
      Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_WeightedLimitless__Dispose__);
      if (self->_LevelUpModule != NULL) {
        WSLevelUpChoicesModule__DeactivateUnusedCachedItems(self->_LevelUpModule,a1);
        WSLevelUpPage__SetupNavigation(self,a1_00);
        return;
      }
    }
  }
  throw_null();
}
//@@ 076ca6c4 Wilson.UI.WSLevelUpPage$$PickRandomLimitless
void WSLevelUpPage__PickRandomLimitless(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  List_Wilson_Framework_WeightedLimitless *pLVar1;
  if (self->_limitlessManager != NULL) {
    pLVar1 = LimitlessManager__GetLimitlessBonuses(self->_limitlessManager,NULL);
    self->_currentLimitlessChoices = pLVar1;
    return;
  }
  throw_null();
}
//@@ 076ca648 Wilson.UI.WSLevelUpPage$$PickRandomLevelUps
void WSLevelUpPage__PickRandomLevelUps(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  List_int *pLVar3;
  ulong extraout_x1;
  undefined1 auVar4 [16];
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam000000000864fbf2 & 1) == 0) {
    auVar4 = init_metadata(&MI_List_WeaponType__Reverse__);
    bRam000000000864fbf2 = 1;
  }
  if ((self->_gameSession != NULL) &&
     (auVar1._8_8_ = 0, auVar1._0_8_ = auVar4._8_8_, auVar4 = auVar1 << 0x40,
     self->_levelUpFactory != NULL)) {
    pLVar3 = LevelUpFactory__GetLevelUpPowerups
                       (self->_levelUpFactory,self->_gameSession->ActiveCharacter,NULL);
    self->_currentWeaponChoices = pLVar3;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = extraout_x1;
    auVar4 = auVar2 << 0x40;
    if (self->_currentWeaponChoices != NULL) {
      List_Int32Enum___Reverse
                ((System_Collections_Generic_List_T_ *)self->_currentWeaponChoices,
                 _MI_List_WeaponType__Reverse__);
      return;
    }
  }
  throw_null(auVar4._0_8_,auVar4._8_8_);
}
//@@ 076c8344 Wilson.UI.WSLevelUpPage$$ReRollLevelUps
void WSLevelUpPage__ReRollLevelUps(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  List_int **ppLVar1;
  int iVar2;
  bool bVar3;
  List_int *pLVar4;
  UnityEngine_Component *self_00;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Transform *pUVar6;
  CharacterController *character;
  GameManager *pVVar7;
  List_VampireSurvivors_Framework_WeightedWeapon *pLVar8;
  if ((self->_gameSession != NULL) &&
     (self->_levelUpFactory != NULL)) {
    character = self->_gameSession->ActiveCharacter;
    ppLVar1 = &self->_currentWeaponChoices;
    pLVar4 = LevelUpFactory__RerollLevelUpPowerUps
                       (self->_levelUpFactory,self->_currentWeaponChoices,character,NULL);
    *ppLVar1 = pLVar4;
    if (*ppLVar1 != NULL) {
      List_Int32Enum___Reverse
                ((System_Collections_Generic_List_T_ *)*ppLVar1,_MI_List_WeaponType__Reverse__);
      WSLevelUpPage__SpawnWeaponLevelUpChoices(self,self->_currentWeaponChoices,character);
      pVVar7 = GM_TypeInfo->statics->Core;
      if ((pVVar7 != NULL) &&
         (pVVar7->_levelUpFactory != NULL)) {
        if (cRam000000000864f41e == '\0') {
          cRam000000000864f41e = '\x01';
        }
        if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
        }
        pLVar8 = LevelUpFactory_TypeInfo->statics->_weightedStore;
        if ((pLVar8 != NULL) &&
           (*ppLVar1 != NULL)) {
          iVar2 = pLVar8->_size;
          bVar3 = (*ppLVar1)->_size < 4;
          self->_shouldShowFourthChoiceTip = 4 < iVar2 && bVar3;
          if (iVar2 < 5 || !bVar3) {
            pUVar5 = self->_FourthOptionHint;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)pUVar5,NULL,NULL);
            if (!bVar3) {
              return;
            }
            if (self->_FourthOptionHint != NULL) {
              GameObject__SetActive(self->_FourthOptionHint,false,NULL);
              return;
            }
          }
          else if (((self->_ChoiceContainerGroup != NULL) &&
                   (self_00 = UIGroup_object___GetActiveItem
                                        (self->_ChoiceContainerGroup,
                                         _MI_UIGroup_Transform__GetActiveItem__),
                   self_00 != NULL)) &&
                  (pUVar5 = Component__get_gameObject(self_00,NULL),
                  pUVar5 != NULL)) {
            pUVar6 = GameObject__get_transform(pUVar5,NULL);
            WSLevelUpPage__SpawnFourthOptionIfNeeded(self,pUVar6,character);
            if (self->_FourthOptionHint != NULL) {
              GameObject__SetActive(self->_FourthOptionHint,true,NULL);
              if ((self->_FourthOptionHint != NULL) &&
                 (pUVar6 = GameObject__get_transform(self->_FourthOptionHint,NULL),
                 pUVar6 != NULL)) {
                Transform__SetAsLastSibling(pUVar6,NULL);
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
//@@ 076ca6f4 Wilson.UI.WSLevelUpPage$$PickItemLevelUps
void WSLevelUpPage__PickItemLevelUps(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  List_int *pLVar1;
  if (self->_levelUpFactory != NULL) {
    pLVar1 = LevelUpFactory__GetLevelUpItems(self->_levelUpFactory,NULL);
    self->_currentItemChoices = pLVar1;
    return;
  }
  throw_null();
}
//@@ 076caeac Wilson.UI.WSLevelUpPage$$SpawnItem
void WSLevelUpPage__SpawnItem
               (Wilson_UI_WSLevelUpPage *self,int type,ItemData *data,
               void *affectedCharacters,void *a4)
{
  uint uVar1;
  long lVar2;
  Wilson_UI_WSLevelUpItemUI *self_00;
  Wilson_UI_WSLevelUpItemAnimator *item;
  void *a1;
  ItemData *a2;
  Wilson_UI_WSLevelUpPage *a4_00;
  void *in_x5;
  Array_Wilson_UI_WSLevelUpItemAnimator *pAVar3;
  List_Wilson_UI_WSLevelUpItemAnimator *self_01;
  a2 = data;
  if ((self->_LevelUpModule != NULL) &&
     (self_00 = WSLevelUpChoicesModule__SpawnChoice(self->_LevelUpModule,self,a2),
     self_00 != NULL)) {
    a4_00 = self;
    WSLevelUpItemUI__Setup
              (self_00,self->_data,self->_playerOptions,self->_keywordManager,self,in_x5);
    WSLevelUpItemUI__SetItemData(self_00,type,data,affectedCharacters,a4_00);
    if (((self->_timeElapsedSinceLastLevelUp <= self->_minTimeBetweenLevelUpsForAnimating) &&
        (self->_isReroll == false)) || (self->_isOrentationUpdating != false)) {
      return;
    }
    self_01 = self->_choiceAnimators;
    item = WSLevelUpItemUI__CreateAnimator(self_00,a1);
    lVar2 = _MI_List_WSLevelUpItemAnimator__Add__;
    if (self_01 != NULL) {
      pAVar3 = self_01->_items;
      self_01->_version = self_01->_version + 1;
      if (pAVar3 != NULL) {
        uVar1 = self_01->_size;
        if (uVar1 < (uint)pAVar3->length) {
          self_01->_size = uVar1 + 1;
          pAVar3->items[(int)uVar1] = item;
          return;
        }
        List_object___AddWithResize
                  (self_01,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
  throw_null();
}
//@@ 076cafe0 Wilson.UI.WSLevelUpPage$$SpawnLimitless
void WSLevelUpPage__SpawnLimitless
               (Wilson_UI_WSLevelUpPage *self,WeightedLimitless *d,void *a2)
{
  int key;
  uint uVar1;
  long lVar2;
  Wilson_UI_WSLevelUpItemUI *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  void *self_02;
  PowerUp_PowerUpData *powerUpData;
  Wilson_UI_WSLevelUpItemAnimator *item;
  void *a1;
  void *in_x5;
  Array_Wilson_UI_WSLevelUpItemAnimator *pAVar3;
  List_Wilson_UI_WSLevelUpItemAnimator *self_03;
  if ((((self->_LevelUpModule != NULL) &&
       (self_00 = WSLevelUpChoicesModule__SpawnChoice(self->_LevelUpModule,self,a2),
       self_00 != NULL)) &&
      (WSLevelUpItemUI__Setup
                 (self_00,self->_data,self->_playerOptions,self->_keywordManager,
                  NULL,in_x5),
      d != NULL)) &&
     (self->_data != NULL)) {
    key = d->StatType;
    self_01 = DataManager__GetConvertedPowerUpData(self->_data,NULL);
    if ((self_01 != NULL) &&
       (self_02 = Dictionary_Int32Enum__object___get_Item
                            (self_01,key,_MI_Dictionary_PowerUpType__List_PowerUpData___get_Item__),
       self_02 != NULL)) {
      powerUpData = List_object___get_Item(self_02,0,_MI_List_PowerUpData__get_Item__);
      WSLevelUpItemUI__SetLimitlessData(self_00,self,d,powerUpData,key,in_x5);
      if (((self->_timeElapsedSinceLastLevelUp <= self->_minTimeBetweenLevelUpsForAnimating) &&
          (self->_isReroll == false)) || (self->_isOrentationUpdating != false)) {
        return;
      }
      self_03 = self->_choiceAnimators;
      item = WSLevelUpItemUI__CreateAnimator(self_00,a1);
      lVar2 = _MI_List_WSLevelUpItemAnimator__Add__;
      if (self_03 != NULL) {
        pAVar3 = self_03->_items;
        self_03->_version = self_03->_version + 1;
        if (pAVar3 != NULL) {
          uVar1 = self_03->_size;
          if (uVar1 < (uint)pAVar3->length) {
            self_03->_size = uVar1 + 1;
            pAVar3->items[(int)uVar1] = item;
            return;
          }
          List_object___AddWithResize
                    (self_03,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 076cacb0 Wilson.UI.WSLevelUpPage$$SetupNavigation
void WSLevelUpPage__SetupNavigation(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  UnityEngine_Transform *self_00;
  UnityEngine_Transform *pUVar4;
  long *plVar5;
  UnityEngine_UI_Selectable *origin;
  UnityEngine_UI_Selectable *target;
  if (self->_ChoiceContainerGroup == NULL) {
LAB_076caea8:
    throw_null();
  }
  self_00 = UIGroup_object___GetActiveItem
                      (self->_ChoiceContainerGroup,_MI_UIGroup_Transform__GetActiveItem__);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL);
  if (!bVar1) {
    if (self_00 == NULL) goto LAB_076caea8;
    iVar2 = Transform__get_childCount(self_00,NULL);
    if (0 < iVar2) {
      pUVar4 = Transform__GetChild(self_00,0,NULL);
      if ((pUVar4 == NULL) ||
         (plVar5 = Component__GetComponent_object_
                             ((UnityEngine_Component *)pUVar4,_MI_GetComponent_WSLevelUpItemUI___),
         plVar5 == NULL)) goto LAB_076caea8;
      (**(code **)(*plVar5 + 0x398))(plVar5,*(undefined8 *)(*plVar5 + 0x3a0));
    }
    iVar2 = Transform__get_childCount(self_00,NULL);
    if (0 < iVar2) {
      iVar2 = 0;
      do {
        pUVar4 = Transform__GetChild(self_00,iVar2,NULL);
        if (pUVar4 == NULL) goto LAB_076caea8;
        origin = Component__GetComponent_object_
                           ((UnityEngine_Component *)pUVar4,_MI_GetComponent_WSLevelUpItemUI___);
        iVar3 = Transform__get_childCount(self_00,NULL);
        iVar2 = iVar2 + 1;
        target = NULL;
        if (iVar2 < iVar3) {
          pUVar4 = Transform__GetChild(self_00,iVar2,NULL);
          if (pUVar4 == NULL) goto LAB_076caea8;
          target = Component__GetComponent_object_
                             ((UnityEngine_Component *)pUVar4,_MI_GetComponent_WSLevelUpItemUI___);
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Equality((UnityEngine_Object *)target,NULL,
                                    NULL);
        if (bVar1) {
          return;
        }
        Extensions__SetNavigationMode(origin,4,NULL);
        Extensions__SetNavigationRight(origin,target,false,NULL);
        Extensions__SetNavigationMode(target,4,NULL);
        Extensions__SetNavigationLeft(target,origin,false,NULL);
        iVar3 = Transform__get_childCount(self_00,NULL);
      } while (iVar2 < iVar3);
    }
  }
  return;
}
//@@ 076cb3a8 Wilson.UI.WSLevelUpPage$$AddEvoSpritesForPlayer
void * WSLevelUpPage__AddEvoSpritesForPlayer
                 (Wilson_UI_WSLevelUpPage *self,WeaponData *data,
                 int type,CharacterController *player,
                 bool checkSlotLimits,void *a5)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  void *self_00;
  void *pvVar6;
  System_Predicate_T_ *pSVar7;
  PlayerOptionsData *pVVar8;
  void *pvVar9;
  UnityEngine_Sprite *pUVar10;
  undefined8 *puVar11;
  List_VampireSurvivors_Objects_Equipment *pLVar12;
  long lVar13;
  ulong uVar14;
  Array_int *pAVar15;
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
  self_00 = (void *)object_new(_List_Sprite__TypeInfo);
  List_object____ctor(self_00,_MI_List_Sprite___ctor__);
  if (checkSlotLimits) {
    if (data == NULL) goto LAB_076cbf18;
    if (data->isPowerUp == false) {
      if (player == NULL)
      goto LAB_076cbf18;
    }
    else {
      if (((player == NULL) ||
          (player->_accessoriesManager ==
           NULL)) ||
         (pLVar12 = player->_accessoriesManager->ActiveEquipment,
         pLVar12 == NULL)) goto LAB_076cbf18;
      iVar5 = pLVar12->_size;
      iVar4 = CharacterController__get_MaxAccessoryCount(player,NULL);
      if (iVar4 <= iVar5) {
        return self_00;
      }
      if (data->isPowerUp != false) goto LAB_076cb560;
    }
    if (player->_weaponsManager == NULL)
    goto LAB_076cbf18;
    iVar5 = CharacterWeaponsManager__GetActiveCountExcludingGifts
                      (player->_weaponsManager,NULL);
    iVar4 = CharacterController__get_MaxWeaponCount(player,NULL);
    if (iVar4 <= iVar5) {
      return self_00;
    }
  }
  else if (data == NULL) goto LAB_076cbf18;
LAB_076cb560:
  pAVar15 = data->evoSynergy;
  if ((pAVar15 == NULL) || (pAVar15->length < 1)) {
    if (player == NULL) goto LAB_076cbf18;
  }
  else {
    uVar14 = 0;
    do {
      pvVar6 = (void *)object_new(___c__DisplayClass118_0_TypeInfo);
      Object___ctor(pvVar6,NULL);
      if ((uint)pAVar15->length <= uVar14) {
        throw_range();
      }
      if (((pvVar6 == NULL) ||
          (*(int *)((long)pvVar6 + 0x10) = pAVar15->items[uVar14],
          player == NULL)) ||
         (player->_weaponsManager == NULL))
      goto LAB_076cbf18;
      pLVar12 = player->_weaponsManager->ActiveEquipment;
      pSVar7 = (System_Predicate_T_ *)object_new(_Predicate_Equipment__TypeInfo);
      Predicate_object____ctor
                (pSVar7,pvVar6,(int)_MI___c__DisplayClass118_0__AddEvoSpritesForPlayer_b__0__,
                 NULL);
      if (pLVar12 == NULL) goto LAB_076cbf18;
      bVar3 = List_object___Exists(pLVar12,pSVar7,_MI_List_Equipment__Exists__);
      if (bVar3) {
LAB_076cb65c:
        if (data->evoInto != NULL) {
          if ((self->_playerOptions == NULL) ||
             (pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
             pVVar8 == NULL)) goto LAB_076cbf18;
          pLVar17 = pVVar8->CollectedWeapons;
          pSVar18 = data->evoInto;
          iVar5 = Enum__Parse_Int32Enum_(pSVar18,_MI_Parse_WeaponType___);
          if (pLVar17 == NULL) goto LAB_076cbf18;
          bVar3 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pLVar17,iVar5,
                             _MI_List_WeaponType__Contains__);
          if (!bVar3) {
            if ((self->_playerOptions == NULL) ||
               (pVVar8 = self->_playerOptions->_mainGameConfig,
               pVVar8 == NULL)) goto LAB_076cbf18;
            pLVar17 = pVVar8->CollectedWeapons;
            pSVar18 = data->evoInto;
            iVar5 = Enum__Parse_Int32Enum_(pSVar18,_MI_Parse_WeaponType___);
            if (pLVar17 == NULL) goto LAB_076cbf18;
            bVar3 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pLVar17,iVar5,
                               _MI_List_WeaponType__Contains__);
            if (!bVar3) goto LAB_076cb88c;
          }
          if (self->_weaponData == NULL)
          goto LAB_076cbf18;
          bVar3 = Dictionary_Int32Enum__object___ContainsKey
                            (self->_weaponData,*(int *)((long)pvVar6 + 0x10),
                             _MI_Dictionary_WeaponType__List_WeaponData___ContainsKey__);
          if (bVar3) {
            if ((((self->_weaponData == NULL)
                 || (pvVar9 = Dictionary_Int32Enum__object___get_Item
                                        (self->_weaponData,*(int *)((long)pvVar6 + 0x10),
                                         _MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
                    pvVar9 == NULL)) ||
                (pvVar9 = List_object___get_Item(pvVar9,0,_MI_List_WeaponData__get_Item__),
                pvVar9 == NULL)) ||
               (self->_weaponData == NULL))
            goto LAB_076cbf18;
            pSVar18 = *(System_String **)((long)pvVar9 + 0x68);
            pvVar6 = Dictionary_Int32Enum__object___get_Item
                               (self->_weaponData,*(int *)((long)pvVar6 + 0x10),
                                _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
            if ((pvVar6 == NULL) ||
               (pvVar6 = List_object___get_Item(pvVar6,0,_MI_List_WeaponData__get_Item__),
               pvVar6 == NULL)) goto LAB_076cbf18;
            pSVar16 = *(System_String **)((long)pvVar6 + 0x60);
            if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
            }
            pUVar10 = SpriteManager__GetSprite(pSVar18,pSVar16,true,NULL);
            if (self_00 == NULL) goto LAB_076cbf18;
            bVar3 = List_object___Contains(self_00,pUVar10,_MI_List_Sprite__Contains__);
            lVar2 = _MI_List_Sprite__Add__;
            if (!bVar3) {
              lVar13 = *(long *)((long)self_00 + 0x10);
              *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
              if (lVar13 == 0) goto LAB_076cbf18;
              uVar1 = *(uint *)((long)self_00 + 0x18);
              if (uVar1 < *(uint *)(lVar13 + 0x18)) {
                *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
                puVar11 = (undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
                *puVar11 = pUVar10;
              }
              else {
                List_object___AddWithResize
                          (self_00,pUVar10,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
            }
          }
        }
      }
      else {
        if (player->_accessoriesManager ==
            NULL) goto LAB_076cbf18;
        pLVar12 = player->_accessoriesManager->ActiveEquipment;
        pSVar7 = (System_Predicate_T_ *)object_new(_Predicate_Equipment__TypeInfo);
        Predicate_object____ctor
                  (pSVar7,pvVar6,(int)_MI___c__DisplayClass118_0__AddEvoSpritesForPlayer_b__1__,
                   NULL);
        if (pLVar12 == NULL) goto LAB_076cbf18;
        bVar3 = List_object___Exists(pLVar12,pSVar7,_MI_List_Equipment__Exists__);
        if (bVar3) goto LAB_076cb65c;
      }
LAB_076cb88c:
      uVar14 = uVar14 + 1;
    } while ((long)uVar14 < (long)pAVar15->length);
  }
  if ((player->_weaponsManager != NULL) &&
     (pLVar12 = player->_weaponsManager->ActiveEquipment,
     pLVar12 != NULL)) {
    List_object___GetEnumerator(pLVar12,_MI_List_Equipment__GetEnumerator__);
    lStack_70 = lStack_88;
    puStack_78 = (undefined8 *)uStack_90;
    uStack_80 = uStack_98;
LAB_076cb904:
    bVar3 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_Equipment__MoveNext__);
    lVar2 = lStack_70;
    if (bVar3) {
      if (lStack_70 == 0) {
        throw_null();
      }
      if (self->_weaponData == NULL) {
        throw_null();
      }
      bVar3 = Dictionary_Int32Enum__object___ContainsKey
                        (self->_weaponData,*(int *)(lStack_70 + 0x48),
                         _MI_Dictionary_WeaponType__List_WeaponData___ContainsKey__);
      if (bVar3) {
        if (self->_weaponData == NULL) {
          throw_null();
        }
        pvVar6 = Dictionary_Int32Enum__object___get_Item
                           (self->_weaponData,*(int *)(lVar2 + 0x48),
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
            if (!bVar3) goto LAB_076cb904;
          }
          if (self->_weaponData == NULL) {
            throw_null();
          }
          bVar3 = Dictionary_Int32Enum__object___ContainsKey
                            (self->_weaponData,*(int *)(lVar2 + 0x48),
                             _MI_Dictionary_WeaponType__List_WeaponData___ContainsKey__);
          if (bVar3) {
            if (self->_weaponData == NULL) {
              throw_null();
            }
            pvVar6 = Dictionary_Int32Enum__object___get_Item
                               (self->_weaponData,*(int *)(lVar2 + 0x48),
                                _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
            if (pvVar6 == NULL) {
              throw_null();
            }
            pvVar6 = List_object___get_Item(pvVar6,0,_MI_List_WeaponData__get_Item__);
            if (pvVar6 == NULL) {
              throw_null();
            }
            if (self->_weaponData == NULL) {
              throw_null();
            }
            pSVar18 = *(System_String **)((long)pvVar6 + 0x68);
            pvVar6 = Dictionary_Int32Enum__object___get_Item
                               (self->_weaponData,*(int *)(lVar2 + 0x48),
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
            if (self_00 == NULL) {
              throw_null();
            }
            bVar3 = List_object___Contains(self_00,pUVar10,_MI_List_Sprite__Contains__);
            lVar2 = _MI_List_Sprite__Add__;
            if (!bVar3) {
              lVar13 = *(long *)((long)self_00 + 0x10);
              *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
              if (lVar13 == 0) {
                throw_null();
              }
              uVar1 = *(uint *)((long)self_00 + 0x18);
              if (uVar1 < *(uint *)(lVar13 + 0x18)) {
                *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
                puVar11 = (undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
                *puVar11 = pUVar10;
              }
              else {
                List_object___AddWithResize
                          (self_00,pUVar10,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
            }
          }
        }
      }
      goto LAB_076cb904;
    }
    Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Equipment__Dispose__);
    if ((player->_accessoriesManager != NULL)
       && (pLVar12 = player->_accessoriesManager->ActiveEquipment,
          pLVar12 != NULL)) {
      List_object___GetEnumerator(pLVar12,_MI_List_Equipment__GetEnumerator__);
      lStack_70 = lStack_88;
      uStack_80 = 0;
      puStack_78 = &uStack_80;
LAB_076cbc04:
      do {
        do {
          bVar3 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_Equipment__MoveNext__)
          ;
          lVar2 = lStack_70;
          if (!bVar3) {
            Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Equipment__Dispose__);
            return self_00;
          }
          if (lStack_70 == 0) {
            throw_null();
          }
          if (self->_weaponData == NULL) {
            throw_null();
          }
          bVar3 = Dictionary_Int32Enum__object___ContainsKey
                            (self->_weaponData,*(int *)(lStack_70 + 0x48),
                             _MI_Dictionary_WeaponType__List_WeaponData___ContainsKey__);
        } while (!bVar3);
        if (self->_weaponData == NULL) {
          throw_null();
        }
        pvVar6 = Dictionary_Int32Enum__object___get_Item
                           (self->_weaponData,*(int *)(lVar2 + 0x48),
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
      if (!bVar3) goto code_r0x076cbcfc;
      goto LAB_076cbd60;
    }
  }
LAB_076cbf18:
  throw_null();
code_r0x076cbcfc:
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
LAB_076cbd60:
    if (self->_weaponData == NULL) {
      throw_null();
    }
    bVar3 = Dictionary_Int32Enum__object___ContainsKey
                      (self->_weaponData,*(int *)(lVar2 + 0x48),
                       _MI_Dictionary_WeaponType__List_WeaponData___ContainsKey__);
    if (bVar3) {
      if (self->_weaponData == NULL) {
        throw_null();
      }
      pvVar6 = Dictionary_Int32Enum__object___get_Item
                         (self->_weaponData,*(int *)(lVar2 + 0x48),
                          _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
      if (pvVar6 == NULL) {
        throw_null();
      }
      pvVar6 = List_object___get_Item(pvVar6,0,_MI_List_WeaponData__get_Item__);
      if (pvVar6 == NULL) {
        throw_null();
      }
      if (self->_weaponData == NULL) {
        throw_null();
      }
      pSVar18 = *(System_String **)((long)pvVar6 + 0x68);
      pvVar6 = Dictionary_Int32Enum__object___get_Item
                         (self->_weaponData,*(int *)(lVar2 + 0x48),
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
      if (self_00 == NULL) {
        throw_null();
      }
      bVar3 = List_object___Contains(self_00,pUVar10,_MI_List_Sprite__Contains__);
      lVar2 = _MI_List_Sprite__Add__;
      if (!bVar3) {
        lVar13 = *(long *)((long)self_00 + 0x10);
        *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
        if (lVar13 == 0) {
          throw_null();
        }
        uVar1 = *(uint *)((long)self_00 + 0x18);
        if (uVar1 < *(uint *)(lVar13 + 0x18)) {
          *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
          puVar11 = (undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
          *puVar11 = pUVar10;
        }
        else {
          List_object___AddWithResize
                    (self_00,pUVar10,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
    }
  }
  goto LAB_076cbc04;
}
//@@ 076ca724 Wilson.UI.WSLevelUpPage$$SpawnWeapon
void WSLevelUpPage__SpawnWeapon(Wilson_UI_WSLevelUpPage *self,void *allLevelsData,int type,void *a3)
{
  System_String *textureName;
  System_String *spriteName;
  int maxLevel;
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  WeaponData *data;
  void *pvVar7;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar8;
  CharacterController *player;
  void *evoIcons;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  Newtonsoft_Json_Linq_JArray *dataArray;
  Wilson_UI_WSLevelUpItemUI *self_01;
  Wilson_UI_WSLevelUpItemAnimator *item;
  void *a1;
  undefined *a2;
  void *in_x5;
  GameSessionData *pVVar9;
  CharacterWeaponsManager *pVVar10;
  CharacterData *pVVar11;
  Array_Wilson_UI_WSLevelUpItemAnimator *pAVar12;
  GameManager *pVVar13;
  List_Wilson_UI_WSLevelUpItemAnimator *self_02;
  UnityEngine_Sprite *evolutionCharacter;
  int iVar14;
  void *in_stack_ffffffffffffff58;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  WeaponData *pVStack_68;
  lStack_70 = 0;
  pVStack_68 = NULL;
  uStack_80 = 0;
  uStack_78 = 0;
  if (allLevelsData != NULL) {
    data = List_object___get_Item(allLevelsData,0,_MI_List_WeaponData__get_Item__);
    if (self->_gameSession != NULL) {
      maxLevel = *(int *)((long)allLevelsData + 0x18);
      pvVar7 = WSLevelUpPage__AddEvoSpritesForPlayer
                         (self,data,type,self->_gameSession->ActiveCharacter,false,in_x5);
      if (pvVar7 != NULL) {
        iVar1 = *(int *)((long)pvVar7 + 0x18);
        if (iVar1 == 0) {
          pVVar13 = GM_TypeInfo->statics->Core;
          if (((pVVar13 != NULL) &&
              (self->_gameSession != NULL)) &&
             (pLVar8 = pVVar13->_mainCharacters,
             pLVar8 != NULL)) {
            iVar6 = List_object___IndexOf
                              (pLVar8,self->_gameSession->ActiveCharacter,
                               _MI_List_CharacterController__IndexOf__);
            pVVar13 = GM_TypeInfo->statics->Core;
            if (pVVar13 != NULL) {
              iVar14 = 1;
              do {
                pLVar8 = pVVar13->_mainCharacters;
                if (pLVar8 == NULL)
                break;
                iVar1 = pLVar8->_size;
                if (iVar1 <= iVar14) {
                  iVar1 = *(int *)((long)pvVar7 + 0x18);
                  goto LAB_076ca93c;
                }
                iVar3 = 0;
                if (iVar1 != 0) {
                  iVar3 = (iVar6 + iVar14) / iVar1;
                }
                player = List_object___get_Item
                                   (pLVar8,(iVar6 + iVar14) - iVar3 * iVar1,
                                    _MI_List_CharacterController__get_Item__);
                evoIcons = WSLevelUpPage__AddEvoSpritesForPlayer(self,data,type,player,true,in_x5);
                if ((evoIcons != NULL) &&
                   (iVar1 = *(int *)((long)evoIcons + 0x18), 0 < iVar1)) goto joined_r0x076ca940;
                iVar14 = iVar14 + 1;
                pVVar13 = GM_TypeInfo->statics->Core;
              } while (pVVar13 != NULL);
            }
          }
        }
        else {
LAB_076ca93c:
          player = NULL;
          evoIcons = pvVar7;
joined_r0x076ca940:
          if (data != NULL) {
            pVVar9 = self->_gameSession;
            if (data->isPowerUp == false) {
              if ((pVVar9 == NULL) ||
                 (pVVar9->ActiveCharacter ==
                  NULL))
              goto LAB_076ca934;
              pVVar10 = pVVar9->ActiveCharacter->_weaponsManager;
            }
            else {
              if ((pVVar9 == NULL) ||
                 (pVVar9->ActiveCharacter ==
                  NULL))
              goto LAB_076ca934;
              pVVar10 = (CharacterWeaponsManager *)
                        pVVar9->ActiveCharacter->_accessoriesManager;
            }
            if ((pVVar10 != NULL) &&
               (pVVar10->ActiveEquipment != NULL)) {
              List_object___GetEnumerator
                        (pVVar10->ActiveEquipment,_MI_List_Equipment__GetEnumerator__);
              iVar14 = 0;
              iVar6 = 0;
              lStack_70 = lStack_88;
              uStack_78 = uStack_90;
              uStack_80 = uStack_98;
              while (bVar5 = Enumerator_object___MoveNext
                                       ((int)&uStack_80,_MI_Enumerator_Equipment__MoveNext__), bVar5
                    ) {
                if (lStack_70 == 0) {
                  throw_null();
                }
                if (*(int *)(lStack_70 + 0x48) == type) {
                  iVar14 = 1;
                  iVar6 = *(int *)(lStack_70 + 0x4c) + -1;
                }
              }
              Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Equipment__Dispose__);
              if ((self->_data != NULL) &&
                 (self_00 = self->_data->AllWeaponData,
                 self_00 != NULL)) {
                dataArray = Dictionary_Int32Enum__object___get_Item
                                      (self_00,type,_MI_Dictionary_WeaponType__JArray__get_Item__);
                DataHelper__GetWeaponDataForLevel
                          (dataArray,iVar6 + iVar14,
                           (WeaponData *)&stack0xffffffffffffff98,
                           NULL);
                if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                }
                a2 = NULL;
                bVar5 = Object__op_Inequality
                                  ((UnityEngine_Object *)player,NULL,
                                   NULL);
                evolutionCharacter = NULL;
                if (bVar5) {
                  if ((player == NULL) ||
                     (pVVar11 = player->_currentSkinData,
                     pVVar11 == NULL))
                  goto LAB_076ca934;
                  textureName = pVVar11->textureName;
                  spriteName = pVVar11->spriteName;
                  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                  }
                  a2 = &UNK_00000001;
                  evolutionCharacter =
                       SpriteManager__GetSprite(spriteName,textureName,true,NULL);
                }
                if ((self->_LevelUpModule != NULL) &&
                   (self_01 = WSLevelUpChoicesModule__SpawnChoice(self->_LevelUpModule,self,a2),
                   self_01 != NULL)) {
                  WSLevelUpItemUI__Setup
                            (self_01,self->_data,self->_playerOptions,self->_keywordManager,self,
                             in_x5);
                  if (self->_gameSession != NULL) {
                    bVar5 = (bool)((byte)iVar14 ^ 1);
                    WSLevelUpItemUI__SetWeaponData
                              (self_01,type,data,pVStack_68,iVar6 + iVar14,maxLevel,bVar5,
                               self->_gameSession->ActiveCharacter,(bool)(bVar5 & 0 < iVar1),
                               evoIcons,evolutionCharacter,in_stack_ffffffffffffff58);
                    if (((self->_timeElapsedSinceLastLevelUp <=
                          self->_minTimeBetweenLevelUpsForAnimating) && (self->_isReroll == false))
                       || (self->_isOrentationUpdating != false)) {
                      return;
                    }
                    self_02 = self->_choiceAnimators;
                    item = WSLevelUpItemUI__CreateAnimator(self_01,a1);
                    lVar4 = _MI_List_WSLevelUpItemAnimator__Add__;
                    if (self_02 != NULL) {
                      pAVar12 = self_02->_items;
                      self_02->_version = self_02->_version + 1;
                      if (pAVar12 != NULL) {
                        uVar2 = self_02->_size;
                        if (uVar2 < (uint)pAVar12->length) {
                          self_02->_size = uVar2 + 1;
                          pAVar12->items[(int)uVar2] = item;
                          return;
                        }
                        List_object___AddWithResize
                                  (self_02,item,
                                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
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
LAB_076ca934:
  throw_null();
}
//@@ 076c9b0c Wilson.UI.WSLevelUpPage$$ChooseRandomLimitless
void WSLevelUpPage__ChooseRandomLimitless(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Object *x;
  System_String *value;
  GizmoManager *self_00;
  void *a2;
  GameManager *pVVar4;
  CharacterController *character;
  UnityEngine_Object_c *wl;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  if ((self->_ChoiceContainerGroup != NULL) &&
     (pUVar3 = UIGroup_object___GetActiveItem
                         (self->_ChoiceContainerGroup,_MI_UIGroup_Transform__GetActiveItem__),
     pUVar3 != NULL)) {
    iVar2 = Transform__get_childCount(pUVar3,NULL);
    iVar2 = Random__Range(0,iVar2,NULL);
    pUVar3 = Transform__GetChild(pUVar3,iVar2,NULL);
    if (pUVar3 != NULL) {
      x = Component__GetComponent_object_
                    ((UnityEngine_Component *)pUVar3,_MI_GetComponent_WSLevelUpItemUI___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      a2 = NULL;
      bVar1 = Object__op_Equality(x,NULL,NULL);
      if (bVar1) {
        return;
      }
      if (x != NULL) {
        wl = x[0x17].klass;
        if (wl == NULL) {
          return;
        }
        if (self->_gameSession != NULL) {
          character = self->_gameSession->ActiveCharacter;
          WSLevelUpPage__SelectLimitless(self,(WeightedLimitless *)wl,a2);
          if (*(LimitlessData **)&wl->field_0x18 != NULL) {
            value = LimitlessData__GetValueStr
                              (*(LimitlessData **)&wl->field_0x18,NULL);
            if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
            }
            Debug__Log(_STR__CHOSE_RANDOM__,NULL);
            pVVar4 = GM_TypeInfo->statics->Core;
            if ((pVVar4 != NULL) &&
               (self_00 = pVVar4->_gizmoManager,
               self_00 != NULL)) {
              uStack_38 = 0;
              uStack_30 = 0;
              uStack_28 = 0;
              GizmoManager__DisplayPowerUpIconOverhead
                        (self_00,*(int *)&wl->field_0x14,value,(Nullable_int)&uStack_38,character,
                         1.0,(UnityEngine_Vector2)0x0,NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 076cc1cc Wilson.UI.WSLevelUpPage$$EditorSkipLevelUp
void WSLevelUpPage__EditorSkipLevelUp(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  WSLevelUpPage__Skip(self,a1);
  return;
}
//@@ 076cc1d0 Wilson.UI.WSLevelUpPage$$HandleArmoryClosed
void WSLevelUpPage__HandleArmoryClosed(Wilson_UI_WSLevelUpPage *self,void *a1)
{
  WSLevelUpPage__SetupNavigation(self,a1);
  return;
}
//@@ 076cb170 Wilson.UI.WSLevelUpChoicesModule$$SpawnChoice
Wilson_UI_WSLevelUpItemUI *
WSLevelUpChoicesModule__SpawnChoice
          (Wilson_UI_WSLevelUpChoicesModule *self,Wilson_UI_WSLevelUpPage *page,void *a2)
{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  Wilson_UI_WSLayoutGroupController *self_00;
  Wilson_UI_WSLevelUpItemUI *self_01;
  undefined8 *puVar4;
  Wilson_UI_UISelectableGroup_T_ *self_02;
  void *a1;
  long lVar5;
  pvVar3 = (void *)object_new(_List_WSLevelUpItemUI__TypeInfo);
  List_object____ctor(pvVar3,_MI_List_WSLevelUpItemUI___ctor__);
  if (*(Wilson_UI_UIGroup_T_ **)&self->field_0x10 != NULL) {
    self_00 = UIGroup_object___GetActiveItem
                        (*(Wilson_UI_UIGroup_T_ **)&self->field_0x10,
                         _MI_UIGroup_WSLayoutGroupController__GetActiveItem__);
    if (self->itemUICache != NULL) {
      if (self->itemIndex < self->itemUICache->length) {
        self_01 = WSLevelUpChoicesModule__CreateContentItemFromCache(self,a1);
      }
      else {
        if (self_00 == NULL) goto LAB_076cb3a4;
        self_01 = WSLayoutGroupController__CreateContentItem_object_
                            (self_00,NULL,_MI_CreateContentItem_WSLevelUpItemUI___);
      }
      if ((self_01 != NULL) &&
         (Selectable__set_interactable((UnityEngine_UI_Selectable *)self_01,true,NULL),
         lVar2 = _MI_List_WSLevelUpItemUI__Add__, pvVar3 != NULL)) {
        lVar5 = *(long *)((long)pvVar3 + 0x10);
        *(int *)((long)pvVar3 + 0x1c) = *(int *)((long)pvVar3 + 0x1c) + 1;
        if (lVar5 != 0) {
          uVar1 = *(uint *)((long)pvVar3 + 0x18);
          if (uVar1 < *(uint *)(lVar5 + 0x18)) {
            *(uint *)((long)pvVar3 + 0x18) = uVar1 + 1;
            puVar4 = (undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
            *puVar4 = self_01;
          }
          else {
            List_object___AddWithResize
                      (pvVar3,self_01,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          self_02 = (Wilson_UI_UISelectableGroup_T_ *)
                    object_new(_UISelectableGroup_WSLevelUpItemUI__TypeInfo);
          UISelectableGroup_object____ctor
                    (self_02,(VampireSurvivors_UI_BaseUIPage *)page,pvVar3,
                     _MI_UISelectableGroup_WSLevelUpItemUI___ctor__);
          lVar2 = _MI_List_UISelectableGroup_WSLevelUpItemUI___Add__;
          pvVar3 = *(void **)&self->field_0x18;
          if (pvVar3 != NULL) {
            lVar5 = *(long *)((long)pvVar3 + 0x10);
            *(int *)((long)pvVar3 + 0x1c) = *(int *)((long)pvVar3 + 0x1c) + 1;
            if (lVar5 != 0) {
              uVar1 = *(uint *)((long)pvVar3 + 0x18);
              if (uVar1 < *(uint *)(lVar5 + 0x18)) {
                *(uint *)((long)pvVar3 + 0x18) = uVar1 + 1;
                puVar4 = (undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
                *puVar4 = self_02;
              }
              else {
                List_object___AddWithResize
                          (pvVar3,self_02,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
              return self_01;
            }
          }
        }
      }
    }
  }
LAB_076cb3a4:
  throw_null();
}
//@@ 076cddfc Wilson.UI.WSLevelUpChoicesModule$$SelectFirst
void WSLevelUpChoicesModule__SelectFirst(Wilson_UI_WSLevelUpChoicesModule *self,void *a1)
{
  void *self_00;
  Wilson_UI_UISelectableGroup_T_ *self_01;
  self_00 = *(void **)&self->field_0x18;
  if (self_00 != NULL) {
    if (*(int *)((long)self_00 + 0x18) < 1) {
      return;
    }
    self_01 = List_object___get_Item
                        (self_00,0,_MI_List_UISelectableGroup_WSLevelUpItemUI___get_Item__);
    if (self_01 != NULL) {
      UISelectableGroup_object___Select(self_01,_MI_UISelectableGroup_WSLevelUpItemUI__Select__);
      return;
    }
  }
  throw_null();
}
//@@ 076cde94 Wilson.UI.WSLevelUpChoicesModule$$ClearItems
void WSLevelUpChoicesModule__ClearItems(Wilson_UI_WSLevelUpChoicesModule *self,void *a1)
{
  int length;
  bool bVar1;
  UnityEngine_Component *self_00;
  Array_Wilson_UI_WSLevelUpItemUI *pAVar2;
  long *plVar3;
  undefined8 *puVar4;
  Wilson_UI_WSLayoutGroupController *self_01;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 uStack_88;
  undefined8 uStack_80;
  Wilson_UI_UISelectableGroup_T_ *pWStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  Wilson_UI_UISelectableGroup_T_ *pWStack_60;
  uStack_70 = 0;
  uStack_68 = 0;
  pWStack_60 = NULL;
  self->itemIndex = 0;
  if ((*(Wilson_UI_UIGroup_T_ **)&self->field_0x10 != NULL) &&
     (self_00 = UIGroup_object___GetActiveItem
                          (*(Wilson_UI_UIGroup_T_ **)&self->field_0x10,
                           _MI_UIGroup_WSLayoutGroupController__GetActiveItem__),
     self_00 != NULL)) {
    pAVar2 = Component__GetComponentsInChildren_object_
                       (self_00,true,_MI_GetComponentsInChildren_WSLevelUpItemUI___);
    self->itemUICache = pAVar2;
    if (*(void **)&self->field_0x18 != NULL) {
      List_object___GetEnumerator
                (*(void **)&self->field_0x18,
                 _MI_List_UISelectableGroup_WSLevelUpItemUI___GetEnumerator__);
      pWStack_60 = pWStack_78;
      uStack_68 = uStack_80;
      uStack_70 = uStack_88;
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_70,
                                _MI_Enumerator_UISelectableGroup_WSLevelUpItemUI___MoveNext__),
            bVar1) {
        if (pWStack_60 == NULL) {
          throw_null();
        }
        UISelectableGroup_object___Reset(pWStack_60,_MI_UISelectableGroup_WSLevelUpItemUI__Reset__);
      }
      Enumerator_object___Dispose
                ((int)&uStack_70,_MI_Enumerator_UISelectableGroup_WSLevelUpItemUI___Dispose__);
      lVar5 = *(long *)&self->field_0x18;
      if (lVar5 != 0) {
        length = *(int *)(lVar5 + 0x18);
        *(undefined4 *)(lVar5 + 0x18) = 0;
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        if (0 < length) {
          Array__Clear(*(System_Array **)(lVar5 + 0x10),0,length,NULL);
        }
        if (*(Wilson_UI_UIGroup_T_ **)&self->field_0x10 != NULL) {
          plVar3 = UIGroup_object___GetEnumerator
                             (*(Wilson_UI_UIGroup_T_ **)&self->field_0x10,
                              _MI_UIGroup_WSLayoutGroupController__GetEnumerator__);
          do {
            if (plVar3 == NULL) {
              throw_null();
            }
            lVar5 = *plVar3;
            uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
            if (uVar6 != 0) {
              piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
              do {
                if (*(long *)(piVar7 + -2) == _IEnumerator_TypeInfo) {
                  puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
                  goto LAB_076ce0e0;
                }
                uVar6 = uVar6 - 1;
                piVar7 = piVar7 + 4;
              } while (uVar6 != 0);
            }
            puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,0);
LAB_076ce0e0:
            uVar6 = (*(code *)*puVar4)(plVar3,puVar4[1]);
            if ((uVar6 & 1) == 0) {
              if (plVar3 == NULL) {
                return;
              }
              lVar5 = *plVar3;
              uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
              if (uVar6 == 0) goto LAB_076ce1a0;
              piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
              goto LAB_076ce188;
            }
            if (plVar3 == NULL) {
              throw_null();
            }
            lVar5 = *plVar3;
            uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
            if (uVar6 != 0) {
              piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
              do {
                if (*(long *)(piVar7 + -2) == _IEnumerator_WSLayoutGroupController__TypeInfo) {
                  puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
                  goto LAB_076ce144;
                }
                uVar6 = uVar6 - 1;
                piVar7 = piVar7 + 4;
              } while (uVar6 != 0);
            }
            puVar4 = (undefined8 *)
                     func_0x036c1bd8(plVar3,_IEnumerator_WSLayoutGroupController__TypeInfo,0);
LAB_076ce144:
            self_01 = (Wilson_UI_WSLayoutGroupController *)(*(code *)*puVar4)(plVar3,puVar4[1]);
            if (self_01 == NULL) {
              throw_null();
            }
            WSLayoutGroupController__ResetContent(self_01,NULL);
          } while( true );
        }
      }
    }
  }
  throw_null();
  while( true ) {
    uVar6 = uVar6 - 1;
    piVar7 = piVar7 + 4;
    if (uVar6 == 0) break;
LAB_076ce188:
    if (*(long *)(piVar7 + -2) == _IDisposable_TypeInfo) {
      puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
      goto LAB_076ce1bc;
    }
  }
LAB_076ce1a0:
  puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDisposable_TypeInfo,0);
LAB_076ce1bc:
  (*(code *)*puVar4)(plVar3,puVar4[1]);
  return;
}
//@@ 076cac3c Wilson.UI.WSLevelUpChoicesModule$$DeactivateUnusedCachedItems
void WSLevelUpChoicesModule__DeactivateUnusedCachedItems
               (Wilson_UI_WSLevelUpChoicesModule *self,void *a1)
{
  UnityEngine_Component *self_00;
  UnityEngine_GameObject *self_01;
  Array_Wilson_UI_WSLevelUpItemUI *pAVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  pAVar1 = self->itemUICache;
  if (pAVar1 != NULL) {
    uVar3 = (ulong)self->itemIndex;
    lVar4 = uVar3 * 8 + 0x20;
    do {
      uVar2 = (uint)uVar3;
      if (pAVar1->length <= (int)uVar2) {
        return;
      }
      if ((uint)pAVar1->length <= uVar2) {
        throw_range();
      }
      self_00 = *(UnityEngine_Component **)((long)pAVar1->items + lVar4 + -0x20);
      if ((self_00 == NULL) ||
         (self_01 = Component__get_gameObject(self_00,NULL),
         self_01 == NULL)) break;
      GameObject__SetActive(self_01,false,NULL);
      pAVar1 = self->itemUICache;
      uVar3 = (ulong)(uVar2 + 1);
      lVar4 = lVar4 + 8;
    } while (pAVar1 != NULL);
  }
  throw_null();
}
//@@ 076cdb48 Wilson.UI.WSLevelUpChoicesModule$$CreateContentItemFromCache
Wilson_UI_WSLevelUpItemUI *
WSLevelUpChoicesModule__CreateContentItemFromCache(Wilson_UI_WSLevelUpChoicesModule *self,void *a1)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_UI_Selectable *selectable;
  UnityEngine_Object *exists;
  void *pvVar5;
  UnityEngine_Component *self_00;
  Wilson_UI_SelectableHelper *self_01;
  Array_Wilson_UI_WSLevelUpItemUI *pAVar6;
  long lVar7;
  undefined8 *puVar8;
  Wilson_UI_WSLevelUpItemUI *self_02;
  undefined1 auVar9 [16];
  auVar9._8_8_ = a1;
  auVar9._0_8_ = self;
  if ((bRam000000000864fc0b & 1) == 0) {
    auVar9 = init_metadata(&MI_UIGroup_WSLayoutGroupController__GetActiveItem__);
    bRam000000000864fc0b = 1;
  }
  pAVar6 = self->itemUICache;
  if (pAVar6 != NULL) {
    if ((uint)pAVar6->length <= (uint)self->itemIndex) {
      throw_range(auVar9._0_8_,auVar9._8_8_);
    }
    self_02 = pAVar6->items[self->itemIndex];
    if ((self_02 != NULL) &&
       (pUVar4 = Component__get_gameObject((UnityEngine_Component *)self_02,NULL),
       pUVar4 != NULL)) {
      GameObject__SetActive(pUVar4,true,NULL);
      selectable = Component__GetComponentInChildren_object_
                             ((UnityEngine_Component *)self_02,
                              _MI_GetComponentInChildren_Selectable___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar3 = Object__op_Inequality
                        ((UnityEngine_Object *)selectable,NULL,NULL);
      if (!bVar3) {
LAB_076cddd4:
        self->itemIndex = self->itemIndex + 1;
        return self_02;
      }
      if (selectable != NULL) {
        exists = Component__GetComponent_object_
                           ((UnityEngine_Component *)selectable,
                            _MI_GetComponent_WSLayoutGroupControllerChild___);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar3 = Object__op_Implicit(exists,NULL);
        if (!bVar3) {
          pUVar4 = Component__get_gameObject((UnityEngine_Component *)selectable,NULL);
          if (pUVar4 == NULL) goto LAB_076cddf4;
          GameObject__AddComponent_object_(pUVar4,_MI_AddComponent_WSLayoutGroupControllerChild___);
        }
        if (((*(Wilson_UI_UIGroup_T_ **)&self->field_0x10 != NULL) &&
            (pvVar5 = UIGroup_object___GetActiveItem
                                (*(Wilson_UI_UIGroup_T_ **)&self->field_0x10,
                                 _MI_UIGroup_WSLayoutGroupController__GetActiveItem__),
            lVar2 = _MI_List_Selectable__Add__, pvVar5 != NULL)) &&
           (pvVar5 = *(void **)((long)pvVar5 + 0x140), pvVar5 != NULL)) {
          lVar7 = *(long *)((long)pvVar5 + 0x10);
          *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
          if (lVar7 != 0) {
            uVar1 = *(uint *)((long)pvVar5 + 0x18);
            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
              *(uint *)((long)pvVar5 + 0x18) = uVar1 + 1;
              puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
              *puVar8 = selectable;
            }
            else {
              List_object___AddWithResize
                        (pvVar5,selectable,
                         *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            }
            self_00 = Component__GetComponentInChildren_object_
                                ((UnityEngine_Component *)selectable,
                                 _MI_GetComponentInChildren_GlyphImage___);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)self_00,NULL,NULL);
            if (bVar3) {
              if ((self_00 == NULL) ||
                 (pUVar4 = Component__get_gameObject(self_00,NULL),
                 pUVar4 == NULL)) goto LAB_076cddf4;
              GameObject__SetActive(pUVar4,false,NULL);
            }
            if (cRam000000000864f1b7 == '\0') {
              cRam000000000864f1b7 = '\x01';
            }
            self_01 = SelectableHelper_TypeInfo->statics->Singleton;
            if (self_01 != NULL) {
              SelectableHelper__RegisterSelectable(self_01,selectable,NULL);
            }
            goto LAB_076cddd4;
          }
        }
      }
    }
  }
LAB_076cddf4:
  throw_null();
}
//@@ 077abfe8 Wilson.UI.WSMerchantUIPage$$get__CurrentCharacter
CharacterController *
WSMerchantUIPage__get__CurrentCharacter(Wilson_UI_WSMerchantUIPage *self,void *a1)
{
  return self->_CurrentCharacter;
}
//@@ 077abff0 Wilson.UI.WSMerchantUIPage$$set__CurrentCharacter
void WSMerchantUIPage__set__CurrentCharacter
               (Wilson_UI_WSMerchantUIPage *self,
               CharacterController *value,void *a2)
{
  self->_CurrentCharacter = value;
  return;
}
//@@ 077ac000 Wilson.UI.WSMerchantUIPage$$Construct
void WSMerchantUIPage__Construct
               (Wilson_UI_WSMerchantUIPage *self,Zenject_SignalBus *signalBus,
               DataManager *data,
               PlayerOptions *playerOptions,
               VampireSurvivors_EggManager *egg,
               Adventures_AdventureManager *adventureManager,
               void *a6)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  void *self_01;
  Zenject_SignalBus *self_02;
  self->_signalBus = signalBus;
  self->_data = data;
  self->_playerOptions = playerOptions;
  self->_egg = egg;
  self->_adventureManager = adventureManager;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    bVar1 = GameObject__get_activeSelf(self_00,NULL);
    if (!bVar1) {
      return;
    }
    self_02 = self->_signalBus;
    self_01 = (void *)object_new(_Action_UISignals_OpenMerchantSignal__TypeInfo);
    Action_object____ctor(self_01,self,(int)_MI_SetCurrentCharacter__,NULL);
    if (self_02 != NULL) {
      SignalBus__Subscribe_object_(self_02,self_01,_MI_Subscribe_UISignals_OpenMerchantSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 077ac140 Wilson.UI.WSMerchantUIPage$$OnShowStart
void WSMerchantUIPage__OnShowStart
               (Wilson_UI_WSMerchantUIPage *self,UnityEngine_GameObject *g,void *a2)
{
  SoundManager_c *pVVar1;
  bool bVar2;
  VampireSurvivors_UI_AspectMask *self_00;
  long *plVar3;
  PlayerOptionsData *pVVar4;
  System_String *pSVar5;
  System_Action_T_ *pSVar6;
  List_int *self_01;
  undefined8 *puVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_Events_UnityAction *self_02;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  void *a1;
  void *in_x5;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  void *pvVar14;
  Wilson_UI_UIButtonGroup_T_ *self_03;
  UnityEngine_Events_UnityEvent *self_04;
  void *object;
  undefined8 uStack_78;
  long **pplStack_70;
  long *plStack_68;
  int iStack_54;
  if ((bRam0000000008650160 & 1) == 0) {
    init_metadata(&
                  MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__WSMerchantListItem__GetSpawnedListItems__
                 );
    bRam0000000008650160 = 1;
  }
  iStack_54 = 0;
  plStack_68 = NULL;
  BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  if (cRam0000000008647805 == '\0') {
    cRam0000000008647805 = '\x01';
  }
  self_00 = AspectMask_TypeInfo->statics->Instance;
  if (self_00 == NULL) goto LAB_077acb40;
  AspectMask__Disable(self_00,false,NULL);
  if (self->_CurrentCharacter == NULL)
  goto LAB_077acb40;
  BaseUIPage__EnterMultiplayerControl
            ((VampireSurvivors_UI_BaseUIPage *)self,
             (Rewired_Player *)self->_CurrentCharacter->_player,-1.0,NULL);
  if (self->_MerchantListModule == NULL) goto LAB_077acb40;
  WSMerchantListModule__Populate
            (self->_MerchantListModule,self,self->_data,self->_playerOptions,self->_CurrentCharacter
             ,in_x5);
  if ((self->_MerchantListModule == NULL) ||
     (lVar11 = *(long *)&self->_MerchantListModule->field_0x18, lVar11 == 0)) goto LAB_077acb40;
  if (*(int *)(lVar11 + 0x18) < 1) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(_STR__No_spawned_list_items__,NULL);
    WSMerchantUIPage__Close(self,a1);
    return;
  }
  if (self->_totalPlayerCoinsText == NULL) goto LAB_077acb40;
  plVar3 = UIGroup_object___GetActiveItem
                     (self->_totalPlayerCoinsText,_MI_UIGroup_TextMeshProUGUI__GetActiveItem__);
  if ((self->_playerOptions == NULL) ||
     (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar4 == NULL)) goto LAB_077acb40;
  iStack_54 = UIUtils__PrepareCoinsForDisplay(pVVar4->Coins,NULL);
  pSVar5 = Int32__ToString((int)&iStack_54,NULL);
  if (plVar3 == NULL) goto LAB_077acb40;
  (**(code **)(*plVar3 + 0x558))(plVar3,pSVar5,*(undefined8 *)(*plVar3 + 0x560));
  pvVar14 = self->_ExitButtonGroup;
  pSVar6 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
  Action_object____ctor(pSVar6,self,(int)_MI__OnShowStart_b__32_0__,NULL);
  LinqExtensions__ForEach_object_(pvVar14,pSVar6,_MI_ForEach_Button___);
  pvVar14 = self->_PurchaseButtonGroup;
  pSVar6 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
  Action_object____ctor(pSVar6,self,(int)_MI__OnShowStart_b__32_1__,NULL);
  LinqExtensions__ForEach_object_(pvVar14,pSVar6,_MI_ForEach_Button___);
  self_03 = self->_MoreInfoButtonGroup;
  pvVar14 = (void *)object_new(_ClickedEvent_Button__TypeInfo);
  ClickedEvent_object____ctor(pvVar14,self,(int)_MI__OnShowStart_b__32_2__,NULL);
  if (self_03 == NULL) goto LAB_077acb40;
  UIButtonGroup_object___AddClickListener
            (self_03,pvVar14,_MI_UIButtonGroup_Button__AddClickListener__);
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar10 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar10 == 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar4 == NULL)) ||
       (self_01 = pVVar4->CollectedItems, self_01 == NULL)) goto LAB_077acb40;
    iVar10 = 0x1469;
LAB_077ac574:
    bVar2 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)self_01,iVar10,
                       _MI_List_ItemType__Contains__);
    if (!bVar2) {
      if (self->_ArmoryButtonGroup != NULL) {
        plStack_68 = UIGroup_object___GetEnumerator
                               (self->_ArmoryButtonGroup,_MI_UIGroup_Button__GetEnumerator__);
        pplStack_70 = &plStack_68;
        uStack_78 = 0;
        do {
          plVar3 = plStack_68;
          if (plStack_68 == NULL) {
            throw_null();
          }
          lVar11 = *plStack_68;
          uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == _IEnumerator_TypeInfo) {
                puVar7 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
                goto LAB_077ac7f4;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar7 = (undefined8 *)func_0x036c1bd8(plStack_68,_IEnumerator_TypeInfo,0);
LAB_077ac7f4:
          uVar12 = (*(code *)*puVar7)(plVar3,puVar7[1]);
          plVar3 = plStack_68;
          if ((uVar12 & 1) == 0) {
            if (plStack_68 == NULL) goto LAB_077ac908;
            lVar11 = *plStack_68;
            uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
            if (uVar12 == 0) goto LAB_077ac8d0;
            piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            goto LAB_077ac8b8;
          }
          if (plStack_68 == NULL) {
            throw_null();
          }
          lVar11 = *plStack_68;
          uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == _IEnumerator_Button__TypeInfo) {
                puVar7 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
                goto LAB_077ac858;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar7 = (undefined8 *)func_0x036c1bd8(plStack_68,_IEnumerator_Button__TypeInfo,0);
LAB_077ac858:
          pUVar8 = (UnityEngine_Component *)(*(code *)*puVar7)(plVar3,puVar7[1]);
          if (pUVar8 == NULL) {
            throw_null();
          }
          pUVar9 = Component__get_gameObject(pUVar8,NULL);
          if (pUVar9 == NULL) {
            throw_null();
          }
          GameObject__SetActive(pUVar9,false,NULL);
        } while( true );
      }
      goto LAB_077acb40;
    }
  }
  else if (iVar10 == 1) {
    if (((self->_playerOptions == NULL) ||
        (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar4 == NULL)) ||
       (self_01 = pVVar4->CollectedItems, self_01 == NULL)) goto LAB_077acb40;
    iVar10 = 0x1404;
    goto LAB_077ac574;
  }
  if (self->_ArmoryButtonGroup != NULL) {
    plStack_68 = UIGroup_object___GetEnumerator
                           (self->_ArmoryButtonGroup,_MI_UIGroup_Button__GetEnumerator__);
    pplStack_70 = &plStack_68;
    uStack_78 = 0;
    do {
      plVar3 = plStack_68;
      if (plStack_68 == NULL) {
        throw_null();
      }
      lVar11 = *plStack_68;
      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == _IEnumerator_TypeInfo) {
            puVar7 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_077ac61c;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar7 = (undefined8 *)func_0x036c1bd8(plStack_68,_IEnumerator_TypeInfo,0);
LAB_077ac61c:
      uVar12 = (*(code *)*puVar7)(plVar3,puVar7[1]);
      plVar3 = plStack_68;
      if ((uVar12 & 1) == 0) {
        if (plStack_68 == NULL) goto LAB_077ac908;
        lVar11 = *plStack_68;
        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar12 == 0) goto LAB_077ac734;
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        goto LAB_077ac71c;
      }
      if (plStack_68 == NULL) {
        throw_null();
      }
      lVar11 = *plStack_68;
      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == _IEnumerator_Button__TypeInfo) {
            puVar7 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_077ac680;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar7 = (undefined8 *)func_0x036c1bd8(plStack_68,_IEnumerator_Button__TypeInfo,0);
LAB_077ac680:
      pUVar8 = (UnityEngine_Component *)(*(code *)*puVar7)(plVar3,puVar7[1]);
      if (pUVar8 == NULL) {
        throw_null();
      }
      self_04 = pUVar8[10].m_CachedPtr.m_value;
      self_02 = (UnityEngine_Events_UnityAction *)object_new(UnityAction_TypeInfo);
      UnityAction___ctor(self_02,self,(int)_MI_OpenArmoryPopup__,NULL);
      if (self_04 == NULL) {
        throw_null();
      }
      UnityEvent__AddListener(self_04,self_02,NULL);
      pUVar9 = Component__get_gameObject(pUVar8,NULL);
      if (pUVar9 == NULL) {
        throw_null();
      }
      GameObject__SetActive(pUVar9,true,NULL);
    } while( true );
  }
  goto LAB_077acb40;
  while( true ) {
    uVar12 = uVar12 - 1;
    piVar13 = piVar13 + 4;
    if (uVar12 == 0) break;
LAB_077ac8b8:
    if (*(long *)(piVar13 + -2) == _IDisposable_TypeInfo) {
      puVar7 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
      goto LAB_077ac8ec;
    }
  }
LAB_077ac8d0:
  puVar7 = (undefined8 *)func_0x036c1bd8(plStack_68,_IDisposable_TypeInfo,0);
LAB_077ac8ec:
  (*(code *)*puVar7)(plVar3,puVar7[1]);
  goto LAB_077ac908;
  while( true ) {
    uVar12 = uVar12 - 1;
    piVar13 = piVar13 + 4;
    if (uVar12 == 0) break;
LAB_077ac71c:
    if (*(long *)(piVar13 + -2) == _IDisposable_TypeInfo) {
      puVar7 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
      goto LAB_077ac750;
    }
  }
LAB_077ac734:
  puVar7 = (undefined8 *)func_0x036c1bd8(plStack_68,_IDisposable_TypeInfo,0);
LAB_077ac750:
  (*(code *)*puVar7)(plVar3,puVar7[1]);
LAB_077ac908:
  pvVar14 = self->_TitleGroup;
  puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar6 = (System_Action_T_ *)puVar7[1];
  if (pSVar6 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar7;
    pSVar6 = (System_Action_T_ *)object_new(_Action_Localize__TypeInfo);
    Action_object____ctor(pSVar6,object,(int)_MI___c__OnShowStart_b__32_3__,NULL);
    puVar7 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar7 = pSVar6;
  }
  LinqExtensions__ForEach_object_(pvVar14,pSVar6,_MI_ForEach_Localize___);
  bVar2 = SiloManager__get_HasSiloChoice(NULL);
  if (bVar2) {
    if (cRam000000000864742d == '\0') {
      cRam000000000864742d = '\x01';
    }
    iVar10 = SiloManager_TypeInfo->statics->CurrentSilo;
    if (iVar10 == 2) {
      pvVar14 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar14,NULL);
      uStack_78 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_78,1.0,_MI_Nullable_float___ctor__);
      pVVar1 = SoundManager_TypeInfo;
      if (pvVar14 == NULL) goto LAB_077acb40;
      *(undefined8 *)((long)pvVar14 + 0x14) = uStack_78;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      iVar10 = 0x1774;
    }
    else {
      if (iVar10 != 1) goto LAB_077acad8;
      pvVar14 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar14,NULL);
      uStack_78 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_78,1.0,_MI_Nullable_float___ctor__);
      pVVar1 = SoundManager_TypeInfo;
      if (pvVar14 == NULL) goto LAB_077acb40;
      *(undefined8 *)((long)pvVar14 + 0x14) = uStack_78;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      iVar10 = 0x13f0;
    }
    SoundManager__PlaySound
              (iVar10,pvVar14,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
  }
LAB_077acad8:
  if ((self->_playerOptions != NULL) &&
     (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar4 != NULL)) {
    pVVar4->HasSeenMerchant = true;
    BaseUIPage__FadeInPage((VampireSurvivors_UI_BaseUIPage *)self,0.2,NULL);
    return;
  }
LAB_077acb40:
  throw_null();
}
//@@ 077acf24 Wilson.UI.WSMerchantUIPage$$OnHideStart
void WSMerchantUIPage__OnHideStart
               (Wilson_UI_WSMerchantUIPage *self,UnityEngine_GameObject *g,void *a2)
{
  bool bVar1;
  VampireSurvivors_UI_AspectMask *self_00;
  long *plVar2;
  undefined8 *puVar3;
  GameManager *pVVar4;
  PickupCustomMerchant *x;
  void *pvVar5;
  System_Action_T_ *pSVar6;
  void *pvVar7;
  BaseUIPage__OnHideStart((VampireSurvivors_UI_BaseUIPage *)self,g,NULL);
  if (cRam0000000008647805 == '\0') {
    cRam0000000008647805 = '\x01';
  }
  self_00 = AspectMask_TypeInfo->statics->Instance;
  if (self_00 == NULL) goto LAB_077ad2dc;
  AspectMask__Enable(self_00,NULL);
  pvVar5 = self->_ExitButtonGroup;
  puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar6 = (System_Action_T_ *)puVar3[2];
  if (pSVar6 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar7 = (void *)*puVar3;
    pSVar6 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
    Action_object____ctor(pSVar6,pvVar7,(int)_MI___c__OnHideStart_b__33_0__,NULL);
    puVar3 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
    *puVar3 = pSVar6;
  }
  LinqExtensions__ForEach_object_(pvVar5,pSVar6,_MI_ForEach_Button___);
  pvVar5 = self->_PurchaseButtonGroup;
  puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar6 = (System_Action_T_ *)puVar3[3];
  if (pSVar6 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar7 = (void *)*puVar3;
    pSVar6 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
    Action_object____ctor(pSVar6,pvVar7,(int)_MI___c__OnHideStart_b__33_1__,NULL);
    puVar3 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
    *puVar3 = pSVar6;
  }
  LinqExtensions__ForEach_object_(pvVar5,pSVar6,_MI_ForEach_Button___);
  pvVar5 = self->_ArmoryButtonGroup;
  puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar6 = (System_Action_T_ *)puVar3[4];
  if (pSVar6 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar7 = (void *)*puVar3;
    pSVar6 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
    Action_object____ctor(pSVar6,pvVar7,(int)_MI___c__OnHideStart_b__33_2__,NULL);
    puVar3 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x20);
    *puVar3 = pSVar6;
  }
  LinqExtensions__ForEach_object_(pvVar5,pSVar6,_MI_ForEach_Button___);
  plVar2 = self->_MoreInfoButtonGroup;
  if (plVar2 == NULL) goto LAB_077ad2dc;
  (**(code **)(*plVar2 + 0x1a8))(plVar2,*(undefined8 *)(*plVar2 + 0x1b0));
  HelpButton__Clear(NULL);
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 == NULL) goto LAB_077ad2dc;
  x = pVVar4->CurrentCustomMerchant;
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam0000000008647804 == '\0') {
    cRam0000000008647804 = '\x01';
  }
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if (AdventureManager_TypeInfo->statics->IsInAdventureMode == false) {
LAB_077ad27c:
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar1) {
      return;
    }
  }
  else {
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar1) goto LAB_077ad27c;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    GameManager__ClearCurrentCustomMerchant(pVVar4,NULL);
    return;
  }
LAB_077ad2dc:
  throw_null();
}
//@@ 077ad2e0 Wilson.UI.WSMerchantUIPage$$OnDestroy
void WSMerchantUIPage__OnDestroy(Wilson_UI_WSMerchantUIPage *self,void *a1)
{
  void *self_00;
  Zenject_SignalBus *self_01;
  BaseUIPage__OnDestroy((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  self_01 = self->_signalBus;
  self_00 = (void *)object_new(_Action_UISignals_OpenMerchantSignal__TypeInfo);
  Action_object____ctor(self_00,self,(int)_MI_SetCurrentCharacter__,NULL);
  if (self_01 != NULL) {
    SignalBus__Unsubscribe_object_(self_01,self_00,_MI_Unsubscribe_UISignals_OpenMerchantSignal___);
    return;
  }
  throw_null();
}
//@@ 077ad390 Wilson.UI.WSMerchantUIPage$$Update
void WSMerchantUIPage__Update(Wilson_UI_WSMerchantUIPage *self,void *a1)
{
  bool bVar1;
  Rewired_Player *pRVar2;
  int actionId;
  void *extraout_x1;
  void *a1_00;
  UI_TutorialPopup *x;
  float fVar3;
  float fVar4;
  if ((bRam0000000008650163 & 1) == 0) {
    bRam0000000008650163 = 1;
    a1 = extraout_x1;
  }
  x = self->_spawnedTutorialPopup;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (!bVar1) {
    BaseUIPage__Update((VampireSurvivors_UI_BaseUIPage *)self,NULL);
    if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
    }
    pRVar2 = (Rewired_Player *)self->Player;
    if (UIViewManager_TypeInfo->statics->UseNewUI == false) {
      if (pRVar2 == NULL) goto LAB_077ad520;
      bVar1 = Player__GetButtonDown(pRVar2,5,NULL);
      if (bVar1) {
        self->_SpamPressTimer = 0.0;
        self->_SpamPressFirst = true;
      }
      if ((Rewired_Player *)self->Player == NULL) goto LAB_077ad520;
      bVar1 = Player__GetButton((Rewired_Player *)self->Player,5,NULL);
      if (!bVar1) {
        return;
      }
      pRVar2 = (Rewired_Player *)self->Player;
      if (pRVar2 == NULL) goto LAB_077ad520;
      actionId = 5;
    }
    else {
      if (pRVar2 == NULL) {
LAB_077ad520:
        throw_null();
      }
      bVar1 = Player__GetButtonDown(pRVar2,0x1a,NULL);
      if (bVar1) {
        self->_SpamPressTimer = 0.0;
        self->_SpamPressFirst = true;
      }
      if ((Rewired_Player *)self->Player == NULL) goto LAB_077ad520;
      bVar1 = Player__GetButton((Rewired_Player *)self->Player,0x1a,NULL);
      if (!bVar1) {
        return;
      }
      pRVar2 = (Rewired_Player *)self->Player;
      if (pRVar2 == NULL) goto LAB_077ad520;
      actionId = 0x1a;
    }
    bVar1 = Player__GetButtonDown(pRVar2,actionId,NULL);
    if (!bVar1) {
      fVar4 = self->_SpamPressTimer;
      fVar3 = Time__get_deltaTime(NULL);
      fVar4 = fVar4 + fVar3;
      self->_SpamPressTimer = fVar4;
      if (self->_SpamPressFirst == false) {
        fVar3 = 0.16;
      }
      else {
        fVar3 = 0.5;
      }
      if (fVar3 < fVar4) {
        WSMerchantUIPage__OnMerchantEnterPressed(self,a1_00);
        self->_SpamPressTimer = 0.0;
        self->_SpamPressFirst = false;
      }
    }
  }
  return;
}
//@@ 077ace80 Wilson.UI.WSMerchantUIPage$$Close
void WSMerchantUIPage__Close(Wilson_UI_WSMerchantUIPage *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  if ((bRam0000000008650164 & 1) == 0) {
    bRam0000000008650164 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = PopupManager__PopupExists(_STR__SIMPLE_ARMORY_POPUP_,NULL);
  if (bVar1) {
    return;
  }
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_MerchantClosedSignal_
              (self->_signalBus,_MI_Fire_UISignals_MerchantClosedSignal___);
    return;
  }
  throw_null();
}
//@@ 077ad59c Wilson.UI.WSMerchantUIPage$$OpenArmoryPopup
void WSMerchantUIPage__OpenArmoryPopup(Wilson_UI_WSMerchantUIPage *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  void *extraout_x1;
  if ((bRam0000000008650165 & 1) == 0) {
    bRam0000000008650165 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = PopupManager__PopupExists(_STR__SIMPLE_ARMORY_POPUP_,NULL);
  if (bVar1) {
    return;
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__OpenArmoryPopup_b__37_0__,NULL);
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  PopupManager__CreateSimpleArmouryPopup(self_00,NULL);
  return;
}
//@@ 077ad678 Wilson.UI.WSMerchantUIPage$$OnDetailedArmoryClosed
void WSMerchantUIPage__OnDetailedArmoryClosed(Wilson_UI_WSMerchantUIPage *self,void *a1)
{
  System_Action *self_00;
  void *self_01;
  Wilson_UI_UISelectableGroup_T_ *self_02;
  void *extraout_x1;
  Zenject_SignalBus *self_03;
  if ((bRam0000000008650166 & 1) == 0) {
    init_metadata(&
                  MI_WSSelectableLayoutGroupControllerModule_WSLayoutGroupController__WSMerchantListItem__GetSpawnedListItems__
                 );
    bRam0000000008650166 = 1;
    a1 = extraout_x1;
  }
  self_03 = self->_signalBus;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_OnDetailedArmoryClosed__,NULL);
  if (self_03 != NULL) {
    SignalBus__Unsubscribe_UISignals_CloseDetailedArmourySignal_
              (self_03,self_00,_MI_Unsubscribe_UISignals_CloseDetailedArmourySignal___);
    if ((self->_MerchantListModule != NULL) &&
       (self_01 = *(void **)&self->_MerchantListModule->field_0x18, self_01 != NULL)) {
      if (*(int *)((long)self_01 + 0x18) < 1) {
        return;
      }
      self_02 = List_object___get_Item
                          (self_01,0,_MI_List_UISelectableGroup_WSMerchantListItem___get_Item__);
      if (self_02 != NULL) {
        UISelectableGroup_object___Select
                  (self_02,_MI_UISelectableGroup_WSMerchantListItem__Select__);
        return;
      }
    }
  }
  throw_null();
}
//@@ 077ad7a0 Wilson.UI.WSMerchantUIPage$$SetSelectedShopItem
void WSMerchantUIPage__SetSelectedShopItem
               (Wilson_UI_WSMerchantUIPage *self,
               VampireSurvivors_WSMerchantListItem *merchantListItem,void *a2)
{
  void *self_00;
  UnityEngine_Component *pUVar1;
  UnityEngine_GameObject *pUVar2;
  long *plVar3;
  System_String *pSVar4;
  System_Action_T_ *pSVar5;
  Wilson_UI_WSArmoryDetailsPanel *pWVar6;
  long lVar7;
  GameManager *pVVar8;
  GameSessionData *pVVar9;
  long *plVar10;
  void *pvVar11;
  Wilson_UI_WSArmoryWeaponData WStack_e0;
  ulong uStack_b0;
  WeaponData *pVStack_a8;
  WeaponData *pVStack_a0;
  undefined8 uStack_98;
  CharacterController *apVStack_90 [2];
  ulong uStack_80;
  WeaponData *pVStack_78;
  WeaponData *pVStack_70;
  undefined8 uStack_68;
  CharacterController *pVStack_60;
  int iStack_54;
  iStack_54 = 0;
  pVStack_60 = NULL;
  apVStack_90[0] = NULL;
  pVStack_a8 = NULL;
  uStack_b0 = 0;
  uStack_98._0_4_ = 0;
  uStack_98._4_4_ = 0;
  pVStack_a0 = NULL;
  pVStack_78 = NULL;
  uStack_80 = 0;
  uStack_68._0_4_ = 0;
  uStack_68._4_4_ = 0;
  pVStack_70 = NULL;
  self_00 = (void *)object_new(___c__DisplayClass39_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    plVar10 = (long *)((long)self_00 + 0x18);
    *plVar10 = (long)merchantListItem;
    self->_selectedShopItem = (VampireSurvivors_WSMerchantListItem *)*plVar10;
    if (*plVar10 != 0) {
      if (*(char *)(*plVar10 + 0x18c) == '\0') {
        if (((self->_selectedItemCost == NULL) ||
            (pUVar1 = UIGroup_object___GetActiveItemByPlatformParent
                                (self->_selectedItemCost,
                                 _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
            pUVar1 == NULL)) ||
           (pUVar2 = Component__get_gameObject(pUVar1,NULL),
           pUVar2 == NULL)) goto LAB_077adba0;
        GameObject__SetActive(pUVar2,false,NULL);
        if (((self->_selectedUnavailableText == NULL) ||
            (pUVar1 = UIGroup_object___GetActiveItemByPlatformParent
                                (self->_selectedUnavailableText,
                                 _MI_UIGroup_TextMeshProUGUI__GetActiveItemByPlatformParent__),
            pUVar1 == NULL)) ||
           (pUVar2 = Component__get_gameObject(pUVar1,NULL),
           pUVar2 == NULL)) goto LAB_077adba0;
        GameObject__SetActive(pUVar2,true,NULL);
      }
      else {
        if (((self->_selectedUnavailableText == NULL) ||
            (pUVar1 = UIGroup_object___GetActiveItemByPlatformParent
                                (self->_selectedUnavailableText,
                                 _MI_UIGroup_TextMeshProUGUI__GetActiveItemByPlatformParent__),
            pUVar1 == NULL)) ||
           (pUVar2 = Component__get_gameObject(pUVar1,NULL),
           pUVar2 == NULL)) goto LAB_077adba0;
        GameObject__SetActive(pUVar2,false,NULL);
        if (((self->_selectedItemCost == NULL) ||
            (pUVar1 = UIGroup_object___GetActiveItemByPlatformParent
                                (self->_selectedItemCost,
                                 _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
            pUVar1 == NULL)) ||
           (pUVar2 = Component__get_gameObject(pUVar1,NULL),
           pUVar2 == NULL)) goto LAB_077adba0;
        GameObject__SetActive(pUVar2,true,NULL);
        if ((self->_selectedItemCost == NULL) ||
           (pUVar1 = UIGroup_object___GetActiveItemByPlatformParent
                               (self->_selectedItemCost,
                                _MI_UIGroup_Transform__GetActiveItemByPlatformParent__),
           pUVar1 == NULL)) goto LAB_077adba0;
        plVar3 = Component__GetComponentInChildren_object_
                           (pUVar1,_MI_GetComponentInChildren_TextMeshProUGUI___);
        if (*plVar10 == 0) goto LAB_077adba0;
        iStack_54 = UIUtils__PrepareCoinsForDisplay(*(float *)(*plVar10 + 0x188),NULL);
        pSVar4 = Int32__ToString((int)&iStack_54,NULL);
        if (plVar3 == NULL) goto LAB_077adba0;
        (**(code **)(*plVar3 + 0x558))(plVar3,pSVar4,*(undefined8 *)(*plVar3 + 0x560));
      }
      pvVar11 = self->_PurchaseButtonGroup;
      pSVar5 = (System_Action_T_ *)object_new(_Action_Button__TypeInfo);
      Action_object____ctor
                (pSVar5,self_00,(int)_MI___c__DisplayClass39_0__SetSelectedShopItem_b__0__,
                 NULL);
      LinqExtensions__ForEach_object_(pvVar11,pSVar5,_MI_ForEach_Button___);
      pvVar11 = self->_MoreInfoButtonContainer;
      pSVar5 = (System_Action_T_ *)object_new(_Action_Transform__TypeInfo);
      Action_object____ctor
                (pSVar5,self_00,(int)_MI___c__DisplayClass39_0__SetSelectedShopItem_b__1__,
                 NULL);
      LinqExtensions__ForEach_object_(pvVar11,pSVar5,_MI_ForEach_Transform___);
      lVar7 = *(long *)((long)self_00 + 0x18);
      if (lVar7 != 0) {
        if (*(uint *)(lVar7 + 0x178) == 0) {
          if (*(int *)(lVar7 + 0x168) == 0) {
            return;
          }
          if (self->_ArmoryDetailsPanel != NULL) {
            pWVar6 = UIGroup_object___GetActiveItem
                               (self->_ArmoryDetailsPanel,
                                _MI_UIGroup_WSArmoryDetailsPanel__GetActiveItem__);
            lVar7 = *plVar10;
            if ((lVar7 != 0) && (pWVar6 != NULL)) {
              WSArmoryDetailsPanel__SetItemData
                        (pWVar6,*(int *)(lVar7 + 0x168),
                         *(ItemData **)(lVar7 + 0x170),NULL);
              return;
            }
          }
        }
        else {
          pVStack_a8 = *(WeaponData **)(lVar7 + 0x180);
          uStack_98._0_4_ = 0;
          uStack_98._4_4_ = 0;
          pVStack_a0 = NULL;
          uStack_b0 = (ulong)*(uint *)(lVar7 + 0x178);
          apVStack_90[0] = NULL;
          pVVar8 = GM_TypeInfo->statics->Core;
          if ((pVVar8 != NULL) &&
             (pVVar9 = pVVar8->_gameSessionData,
             pVVar9 != NULL)) {
            apVStack_90[0] = pVVar9->ActiveCharacter;
            pVStack_60 = apVStack_90[0];
            pVStack_78 = pVStack_a8;
            uStack_80 = uStack_b0;
            uStack_68._0_4_ = (int)uStack_98;
            uStack_68._4_4_ = uStack_98._4_4_;
            pVStack_70 = pVStack_a0;
            if ((self->_ArmoryDetailsPanel != NULL) &&
               (pWVar6 = UIGroup_object___GetActiveItem
                                   (self->_ArmoryDetailsPanel,
                                    _MI_UIGroup_WSArmoryDetailsPanel__GetActiveItem__),
               pWVar6 != NULL)) {
              WStack_e0.data = pVStack_78;
              WStack_e0._0_8_ = uStack_80;
              WStack_e0.level = (int)uStack_68;
              WStack_e0.maxLevel = uStack_68._4_4_;
              WStack_e0.activeLevelData = pVStack_70;
              WStack_e0.choiceOwner = pVStack_60;
              WSArmoryDetailsPanel__SetWeaponData(pWVar6,&WStack_e0,NULL);
              return;
            }
          }
        }
      }
    }
  }
LAB_077adba0:
  throw_null();
}
//@@ 077adbac Wilson.UI.WSMerchantUIPage$$Purchase
void WSMerchantUIPage__Purchase
               (Wilson_UI_WSMerchantUIPage *self,int t,WeaponData *d,
               float price,void *a4)
{
  int value;
  bool bVar1;
  LevelUpFactory *self_00;
  PlayerOptionsData *pVVar2;
  long *plVar3;
  System_String *pSVar4;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  GameManager *pVVar5;
  GM_static *pVVar6;
  CustomMerchantData *pVVar7;
  Zenject_SignalBus *self_01;
  PickupCustomMerchant *pVVar8;
  undefined1 auVar9 [16];
  int iStack_44;
  CharacterController *pVStack_40;
  void *pvStack_38;
  pvStack_38 = NULL;
  pVStack_40 = NULL;
  iStack_44 = 0;
  if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = PopupManager__PopupExists(_STR__SIMPLE_ARMORY_POPUP_,NULL);
  if (bVar1) {
    return;
  }
  pVStack_40 = self->_CurrentCharacter;
  self_01 = self->_signalBus;
  pvStack_38 = NULL;
  pvStack_38 = (void *)CONCAT44(pvStack_38._4_4_,t);
  if (self_01 == NULL) goto LAB_077adf50;
  SignalBus__Fire_GameplaySignals_AddWeaponToCharacterSignal_(self_01,(int)pVStack_40,pvStack_38);
  if (self->_adventureManager !=
      NULL) {
    if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam0000000008647804 == '\0') {
      cRam0000000008647804 = '\x01';
    }
    if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
    }
    if (AdventureManager_TypeInfo->statics->IsInAdventureMode != false) {
      pVVar5 = GM_TypeInfo->statics->Core;
      if (pVVar5 == NULL) goto LAB_077adf50;
      pVVar8 = pVVar5->CurrentCustomMerchant;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar8,NULL,NULL);
      if (bVar1) {
        if (self->_playerOptions == NULL)
        goto LAB_077adf50;
        PlayerOptions__UnlockWeapon(self->_playerOptions,t,NULL);
        pVVar5 = GM_TypeInfo->statics->Core;
        if ((pVVar5 == NULL) ||
           (self_00 = pVVar5->_levelUpFactory,
           self_00 == NULL)) goto LAB_077adf50;
        LevelUpFactory__ValidatePurchasedPassiveFromMerchant(self_00,t,NULL);
      }
    }
  }
  if (self->_playerOptions != NULL) {
    value = -0x80000000;
    if (price != INFINITY) {
      value = (int)price;
    }
    PlayerOptions__RemoveCoins(self->_playerOptions,value,true,NULL);
    pVVar5 = GM_TypeInfo->statics->Core;
    if (pVVar5 != NULL) {
      if (pVVar5->CurrentCustomMerchant !=
          NULL) {
        pVVar7 = pVVar5->CurrentCustomMerchant->_customMerchantData;
        if (pVVar7 == NULL) goto LAB_077adf50;
        if (pVVar7->MerchantCharacter == 0x100) {
          if (self->_playerOptions == NULL)
          goto LAB_077adf50;
          PlayerOptions__UnlockWeapon(self->_playerOptions,t,NULL);
          if ((self->_playerOptions == NULL) ||
             (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
             pVVar2 == NULL)) goto LAB_077adf50;
          pVVar6 = GM_TypeInfo->statics;
          pVVar2->LibraryMerchantGoldSpent = pVVar2->LibraryMerchantGoldSpent + value;
          pVVar5 = pVVar6->Core;
          if (pVVar5 == NULL) goto LAB_077adf50;
        }
      }
      pVVar8 = pVVar5->CurrentCustomMerchant;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar8,NULL,NULL);
      a1 = extraout_x1;
      if (bVar1) {
        pVVar5 = GM_TypeInfo->statics->Core;
        if ((pVVar5 == NULL) ||
           (pVVar8 = pVVar5->CurrentCustomMerchant,
           pVVar8 == NULL)) goto LAB_077adf50;
        PickupCustomMerchant__SetOutOfStock(pVVar8,t,NULL);
        a1 = extraout_x1_00;
      }
      if (self->_MerchantListModule != NULL) {
        WSMerchantListModule__UpdateAllShopItemStates(self->_MerchantListModule,a1);
        if (self->_totalPlayerCoinsText != NULL) {
          plVar3 = UIGroup_object___GetActiveItem
                             (self->_totalPlayerCoinsText,
                              _MI_UIGroup_TextMeshProUGUI__GetActiveItem__);
          if ((self->_playerOptions != NULL) &&
             (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
             pVVar2 != NULL)) {
            iStack_44 = UIUtils__PrepareCoinsForDisplay(pVVar2->Coins,NULL);
            pSVar4 = Int32__ToString((int)&iStack_44,NULL);
            if (plVar3 != NULL) {
              auVar9 = (**(code **)(*plVar3 + 0x558))
                                 (plVar3,pSVar4,*(undefined8 *)(*plVar3 + 0x560));
              if (cRam000000000864742d == '\0') {
                auVar9 = init_metadata(&SiloManager_TypeInfo);
                cRam000000000864742d = '\x01';
              }
              if (SiloManager_TypeInfo->statics->CurrentSilo != 2) {
                return;
              }
              WSMerchantUIPage__RemoveOtherMerchantPickups(auVar9._0_8_,auVar9._8_8_);
              return;
            }
          }
        }
      }
    }
  }
LAB_077adf50:
  throw_null();
}
//@@ 077ae4a4 Wilson.UI.WSMerchantUIPage$$OnUserConfirmInput
void WSMerchantUIPage__OnUserConfirmInput(Wilson_UI_WSMerchantUIPage *self,void *a1)
{
  WSMerchantUIPage__OnMerchantEnterPressed(self,a1);
  return;
}
//@@ 077ae4a8 Wilson.UI.WSMerchantUIPage$$CanBuyShopItem
bool WSMerchantUIPage__CanBuyShopItem
               (Wilson_UI_WSMerchantUIPage *self,
               VampireSurvivors_WSMerchantListItem *merchantListItem,void *a2)
{
  PlayerOptionsData *pVVar1;
  if (merchantListItem != NULL) {
    if (merchantListItem->_IsAvailable != false) {
      if ((self->_playerOptions == NULL) ||
         (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar1 == NULL)) goto LAB_077ae4f4;
      if (merchantListItem->_Cost <= pVVar1->Coins) {
        return true;
      }
    }
    return false;
  }
LAB_077ae4f4:
  throw_null();
}
//@@ 077ae4f8 Wilson.UI.WSMerchantUIPage$$Purchase
bool WSMerchantUIPage__Purchase
               (Wilson_UI_WSMerchantUIPage *self,int t,ItemData *d,
               VampireSurvivors_WSMerchantListItem *item,float price,
               UnityEngine_RectTransform *sender,void *a6)
{
  int value;
  uint uVar1;
  long lVar2;
  bool bVar3;
  PlayerOptionsData *pVVar4;
  List_int *pLVar5;
  long *plVar6;
  System_String *pSVar7;
  void *a1;
  Array_int *pAVar8;
  GameManager *pVVar9;
  Stage *pVVar10;
  undefined1 auVar11 [16];
  int iStack_34;
  iStack_34 = 0;
  if (t - 0x146aU < 2) {
    if (((self->_playerOptions == NULL) ||
        (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar4 == NULL)) ||
       (pVVar4->CollectedItems == NULL)) goto LAB_077ae834;
    bVar3 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar4->CollectedItems,t,
                       _MI_List_ItemType__Contains__);
    if (!bVar3) {
      if (((self->_playerOptions == NULL) ||
          (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          lVar2 = _MI_List_ItemType__Add__, pVVar4 == NULL
          )) || (pLVar5 = pVVar4->CollectedItems, pLVar5 == NULL)) goto LAB_077ae834;
      pAVar8 = pLVar5->_items;
      pLVar5->_version = pLVar5->_version + 1;
      if (pAVar8 == NULL) goto LAB_077ae834;
      uVar1 = pLVar5->_size;
      if (uVar1 < (uint)pAVar8->length) {
        pLVar5->_size = uVar1 + 1;
        pAVar8->items[(int)uVar1] = t;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar5,t,
                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
    }
    pVVar9 = GM_TypeInfo->statics->Core;
    if (((pVVar9 == NULL) ||
        (pVVar10 = pVVar9->_stage, pVVar10 == NULL)) ||
       (self->_playerOptions == NULL)) goto LAB_077ae834;
    PlayerOptions__SetActiveTradeAgreement
              (self->_playerOptions,*(int *)(pVVar10 + 0x48),t,NULL);
    if (self->_MerchantListModule == NULL) goto LAB_077ae834;
    WSMerchantListModule__Populate
              (self->_MerchantListModule,self,self->_data,self->_playerOptions,
               self->_CurrentCharacter,a6);
LAB_077ae6fc:
    bVar3 = true;
  }
  else {
    if (t == 0x1423) {
      if (self->_playerOptions == NULL) goto LAB_077ae834;
      PlayerOptions__UnlockCharacter(self->_playerOptions,0x139f,NULL);
      goto LAB_077ae6fc;
    }
    if (d == NULL) goto LAB_077ae834;
    if (d->isRelic != false) {
      if (((self->_playerOptions == NULL) ||
          (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          lVar2 = _MI_List_ItemType__Add__, pVVar4 == NULL
          )) || (pLVar5 = pVVar4->CollectedItems, pLVar5 == NULL)) goto LAB_077ae834;
      pAVar8 = pLVar5->_items;
      pLVar5->_version = pLVar5->_version + 1;
      if (pAVar8 == NULL) goto LAB_077ae834;
      uVar1 = pLVar5->_size;
      if (uVar1 < (uint)pAVar8->length) {
        pLVar5->_size = uVar1 + 1;
        pAVar8->items[(int)uVar1] = t;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)pLVar5,t,
                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      goto LAB_077ae6fc;
    }
    bVar3 = false;
  }
  if (self->_playerOptions != NULL) {
    value = -0x80000000;
    if (price != INFINITY) {
      value = (int)price;
    }
    PlayerOptions__RemoveCoins(self->_playerOptions,value,true,NULL);
    if (self->_playerOptions != NULL) {
      PlayerOptions__PurchasedItem(self->_playerOptions,t,NULL);
      if (self->_MerchantListModule != NULL) {
        WSMerchantListModule__UpdateAllShopItemStates(self->_MerchantListModule,a1);
        if (self->_totalPlayerCoinsText != NULL) {
          plVar6 = UIGroup_object___GetActiveItem
                             (self->_totalPlayerCoinsText,
                              _MI_UIGroup_TextMeshProUGUI__GetActiveItem__);
          if ((self->_playerOptions != NULL) &&
             (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
             pVVar4 != NULL)) {
            iStack_34 = UIUtils__PrepareCoinsForDisplay(pVVar4->Coins,NULL);
            pSVar7 = Int32__ToString((int)&iStack_34,NULL);
            if (plVar6 != NULL) {
              auVar11 = (**(code **)(*plVar6 + 0x558))
                                  (plVar6,pSVar7,*(undefined8 *)(*plVar6 + 0x560));
              if (cRam000000000864742d == '\0') {
                auVar11 = init_metadata(&SiloManager_TypeInfo);
                cRam000000000864742d = '\x01';
              }
              if (SiloManager_TypeInfo->statics->CurrentSilo == 2) {
                WSMerchantUIPage__RemoveOtherMerchantPickups(auVar11._0_8_,auVar11._8_8_);
              }
              return bVar3;
            }
          }
        }
      }
    }
  }
LAB_077ae834:
  throw_null();
}
//@@ 077ae0b0 Wilson.UI.WSMerchantUIPage$$RemoveOtherMerchantPickups
void WSMerchantUIPage__RemoveOtherMerchantPickups(Wilson_UI_WSMerchantUIPage *self,void *a1)
{
  uint uVar1;
  long lVar2;
  UnityEngine_Object *x;
  bool bVar3;
  void *self_00;
  List_VampireSurvivors_Objects_Pickups_Pickup *self_01;
  undefined8 *puVar4;
  void *extraout_x1;
  GameManager *pVVar5;
  long lVar6;
  PickupCustomMerchant *pVVar7;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  UnityEngine_Object *pUStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  PickupCustomMerchant *pVStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  UnityEngine_Object *pUStack_60;
  if ((bRam000000000865016a & 1) == 0) {
    bRam000000000865016a = 1;
    a1 = extraout_x1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  pUStack_60 = NULL;
  uStack_88 = 0;
  uStack_80 = 0;
  pVStack_78 = NULL;
  pVVar5 = GM_TypeInfo->statics->Core;
  if (pVVar5 != NULL) {
    pVVar7 = pVVar5->CurrentCustomMerchant;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Equality((UnityEngine_Object *)pVVar7,NULL,NULL);
    if (bVar3) {
      return;
    }
    self_00 = (void *)object_new(_List_PickupCustomMerchant__TypeInfo);
    List_object____ctor(self_00,_MI_List_PickupCustomMerchant___ctor__);
    pVVar5 = GM_TypeInfo->statics->Core;
    if ((pVVar5 != NULL) &&
       (self_01 = pVVar5->_stagePickups,
       self_01 != NULL)) {
      List_object___GetEnumerator(self_01,_MI_List_Pickup__GetEnumerator__);
      uStack_68 = uStack_98;
      uStack_70 = uStack_a0;
      pUStack_60 = pUStack_90;
LAB_077ae25c:
      bVar3 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_Pickup__MoveNext__);
      x = pUStack_60;
      if (bVar3) {
        if (pUStack_60 != NULL) {
          if (((byte)PickupCustomMerchant_TypeInfo->field_0x130 <=
               (byte)pUStack_60->klass->field_0x130) &&
             (*(PickupCustomMerchant_c **)
               (*(long *)&pUStack_60->klass->field_0xc8 +
                (ulong)(byte)PickupCustomMerchant_TypeInfo->field_0x130 * 8 + -8) ==
              PickupCustomMerchant_TypeInfo)) {
            pVVar5 = GM_TypeInfo->statics->Core;
            if (pVVar5 == NULL) {
              throw_null();
            }
            pVVar7 = pVVar5->CurrentCustomMerchant;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality(x,(UnityEngine_Object *)pVVar7,NULL);
            lVar2 = _MI_List_PickupCustomMerchant__Add__;
            if (bVar3) {
              if (self_00 != NULL) {
                lVar6 = *(long *)((long)self_00 + 0x10);
                *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
                if (lVar6 != 0) {
                  uVar1 = *(uint *)((long)self_00 + 0x18);
                  if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                    *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
                    puVar4 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar4 = x;
                  }
                  else {
                    List_object___AddWithResize
                              (self_00,x,
                               *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                  }
                  goto LAB_077ae25c;
                }
              }
              throw_null();
            }
          }
        }
        goto LAB_077ae25c;
      }
      Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_Pickup__Dispose__);
      if (self_00 != NULL) {
        List_object___GetEnumerator(self_00,_MI_List_PickupCustomMerchant__GetEnumerator__);
        while( true ) {
          bVar3 = Enumerator_object___MoveNext
                            ((int)&uStack_88,_MI_Enumerator_PickupCustomMerchant__MoveNext__);
          if (!bVar3) {
            Enumerator_object___Dispose
                      ((int)&uStack_88,_MI_Enumerator_PickupCustomMerchant__Dispose__);
            return;
          }
          if (pVStack_78 == NULL) break;
          PickupCustomMerchant__ForceGetTaken(pVStack_78,NULL);
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 077ae838 Wilson.UI.WSMerchantUIPage$$PurchaseSelected
void WSMerchantUIPage__PurchaseSelected(Wilson_UI_WSMerchantUIPage *self,void *a1)
{
  int t;
  int t_00;
  uint uVar1;
  SoundManager_c *pVVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  PickupCustomMerchant *self_00;
  System_String *lockText;
  NumberTypes_EggFloat *a;
  NumberTypes_EggDouble *pVVar7;
  List_int *pLVar8;
  void *self_01;
  void *extraout_x1;
  WeaponData *d;
  VampireSurvivors_WSMerchantListItem *in_x3;
  UnityEngine_RectTransform *in_x4;
  void *in_x5;
  GameManager *pVVar9;
  PlayerOptionsData *pVVar10;
  Array_int *pAVar11;
  ArcanaManager *pVVar12;
  VampireSurvivors_WSMerchantListItem *pVVar13;
  PlayerModifierStats *pVVar14;
  NumberTypes_EggDouble **ppVVar15;
  float price;
  undefined8 uStack_38;
  if ((bRam000000000865016b & 1) == 0) {
    bRam000000000865016b = 1;
    a1 = extraout_x1;
  }
  pVVar13 = self->_selectedShopItem;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  d = NULL;
  bVar4 = Object__op_Equality((UnityEngine_Object *)pVVar13,NULL,NULL);
  if (bVar4) {
    return;
  }
  bVar4 = WSMerchantUIPage__CanBuyShopItem(self,self->_selectedShopItem,d);
  if (!bVar4) {
    return;
  }
  pVVar13 = self->_selectedShopItem;
  if (pVVar13 == NULL) goto LAB_077aed5c;
  t = pVVar13->_ItemType;
  t_00 = pVVar13->_WeaponType;
  price = pVVar13->_Cost;
  if (t == 0) {
    WSMerchantUIPage__Purchase(self,t_00,d,price,in_x3);
  }
  else {
    d = (WeaponData *)pVVar13->_ItemData;
    Component__GetComponent_object_
              ((UnityEngine_Component *)pVVar13,_MI_GetComponent_RectTransform___);
    bVar4 = WSMerchantUIPage__Purchase
                      (self,t,(ItemData *)d,in_x3,price,in_x4,in_x5);
    iVar5 = WSMerchantUIPage__GetMerchantItemLimit((Wilson_UI_WSMerchantUIPage *)(ulong)bVar4,t,d);
    if ((0 < iVar5) && (iVar6 = WSMerchantUIPage__GetPurchasedItemAmount(self,t,d), iVar5 <= iVar6))
    {
      pVVar9 = GM_TypeInfo->statics->Core;
      if ((pVVar9 == NULL) ||
         (self_00 = pVVar9->CurrentCustomMerchant,
         self_00 == NULL)) goto LAB_077aed5c;
      PickupCustomMerchant__SetOutOfStock(self_00,t,NULL);
      pVVar13 = self->_selectedShopItem;
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      lockText = LocalizationManager__GetTranslation
                           (_STR__lang_ws_merchant_unavailable_,true,0,true,false,
                            NULL,NULL,true,NULL);
      if (pVVar13 == NULL) goto LAB_077aed5c;
      d = NULL;
      WSMerchantListItem__ForceUnavailable(pVVar13,lockText,NULL);
    }
    if (t < 0x1396) {
      if (t < 0x22) {
        if (t == 0x20) {
LAB_077aeb1c:
          if ((self->_CurrentCharacter ==
               NULL) ||
             (pVVar14 = self->_CurrentCharacter->_playerStats,
             pVVar14 == NULL)) goto LAB_077aed5c;
          ppVVar15 = (NumberTypes_EggDouble **)&pVVar14->Banish;
          a = (NumberTypes_EggFloat *)*ppVVar15;
        }
        else {
          if (t != 0x21) goto LAB_077aeaa8;
LAB_077aeaec:
          if ((self->_CurrentCharacter ==
               NULL) ||
             (pVVar14 = self->_CurrentCharacter->_playerStats,
             pVVar14 == NULL)) goto LAB_077aed5c;
          ppVVar15 = (NumberTypes_EggDouble **)&pVVar14->Skips;
          a = (NumberTypes_EggFloat *)*ppVVar15;
        }
      }
      else {
        if (t != 0x22) {
          if (t == 0x31) goto LAB_077aeb40;
          if (t == 0x34) goto LAB_077aeb78;
          goto LAB_077aeaa8;
        }
LAB_077aeb04:
        if ((self->_CurrentCharacter ==
             NULL) ||
           (pVVar14 = self->_CurrentCharacter->_playerStats,
           pVVar14 == NULL)) goto LAB_077aed5c;
        ppVVar15 = (NumberTypes_EggDouble **)&pVVar14->ReRolls;
        a = (NumberTypes_EggFloat *)*ppVVar15;
      }
      pVVar7 = (NumberTypes_EggDouble *)
               EggFloat__op_Addition(a,1.0,NULL);
LAB_077aeb98:
      *ppVVar15 = pVVar7;
      if (self->_playerOptions == NULL) goto LAB_077aed5c;
      d = NULL;
      PlayerOptions__AddStatPurchase(self->_playerOptions,t,NULL);
    }
    else {
      if (t < 0x1398) {
        if (t == 0x1396) goto LAB_077aeb04;
        if (t == 0x1397) goto LAB_077aeaec;
      }
      else {
        if (t == 0x147b) {
LAB_077aeb40:
          pVVar9 = GM_TypeInfo->statics->Core;
          if (pVVar9 == NULL) goto LAB_077aed5c;
          pVVar12 = pVVar9->_arcanaManager;
          pVVar9->_giveMainArcana = true;
          if (pVVar12 == NULL) goto LAB_077aed5c;
          *(int *)(pVVar12 + 0x170) = *(int *)(pVVar12 + 0x170) + 1;
          goto LAB_077aebbc;
        }
        if (t == 0x139b) {
LAB_077aeb78:
          if ((self->_CurrentCharacter ==
               NULL) ||
             (pVVar14 = self->_CurrentCharacter->_playerStats,
             pVVar14 == NULL)) goto LAB_077aed5c;
          ppVVar15 = &pVVar14->Revivals;
          pVVar7 = EggDouble__op_Addition(*ppVVar15,1.0,NULL);
          goto LAB_077aeb98;
        }
        if (t == 0x1398) goto LAB_077aeb1c;
      }
LAB_077aeaa8:
      if (!bVar4) {
        pVVar9 = GM_TypeInfo->statics->Core;
        if (pVVar9 == NULL) goto LAB_077aed5c;
        d = NULL;
        GameManager__MakeAndActivatePickup(pVVar9,t,NULL);
      }
    }
  }
LAB_077aebbc:
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam0000000008647804 == '\0') {
    cRam0000000008647804 = '\x01';
  }
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if (AdventureManager_TypeInfo->statics->IsInAdventureMode != false) {
    if (((self->_playerOptions == NULL) ||
        (pVVar10 = self->_playerOptions->_mainGameConfig,
        pVVar10 == NULL)) ||
       (pLVar8 = pVVar10->CollectedWeapons, pLVar8 == NULL)) goto LAB_077aed5c;
    d = _MI_List_WeaponType__Contains__;
    bVar4 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pLVar8,t_00,
                       _MI_List_WeaponType__Contains__);
    lVar3 = _MI_List_WeaponType__Add__;
    if (!bVar4) {
      if (((self->_playerOptions == NULL) ||
          (pVVar10 = self->_playerOptions->_mainGameConfig,
          pVVar10 == NULL)) ||
         (pLVar8 = pVVar10->CollectedWeapons, pLVar8 == NULL)) goto LAB_077aed5c;
      pAVar11 = pLVar8->_items;
      pLVar8->_version = pLVar8->_version + 1;
      if (pAVar11 == NULL) goto LAB_077aed5c;
      uVar1 = pLVar8->_size;
      if (uVar1 < (uint)pAVar11->length) {
        pLVar8->_size = uVar1 + 1;
        pAVar11->items[(int)uVar1] = t_00;
      }
      else {
        d = *(WeaponData **)
             (*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70);
        List_Int32Enum___AddWithResize((System_Collections_Generic_List_T_ *)pLVar8,t_00,d);
      }
    }
  }
  WSMerchantUIPage__SetSelectedShopItem(self,self->_selectedShopItem,d);
  self_01 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_01,NULL);
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
  pVVar2 = SoundManager_TypeInfo;
  if (self_01 != NULL) {
    *(undefined8 *)((long)self_01 + 0x14) = uStack_38;
    if (*(int *)&pVVar2->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x1cf7,self_01,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    return;
  }
LAB_077aed5c:
  throw_null();
}
//@@ 077ad524 Wilson.UI.WSMerchantUIPage$$OnMerchantEnterPressed
void WSMerchantUIPage__OnMerchantEnterPressed(Wilson_UI_WSMerchantUIPage *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *a1_00;
  UI_TutorialPopup *x;
  if ((bRam000000000865016c & 1) == 0) {
    bRam000000000865016c = 1;
    a1 = extraout_x1;
  }
  x = self->_spawnedTutorialPopup;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    return;
  }
  WSMerchantUIPage__PurchaseSelected(self,a1_00);
  return;
}
//@@ 077aef94 Wilson.UI.WSMerchantUIPage$$OnCancelPressed
void WSMerchantUIPage__OnCancelPressed(Wilson_UI_WSMerchantUIPage *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *a1_00;
  UI_TutorialPopup *x;
  if ((bRam000000000865016d & 1) == 0) {
    bRam000000000865016d = 1;
    a1 = extraout_x1;
  }
  x = self->_spawnedTutorialPopup;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    return;
  }
  BaseUIPage__OnCancelPressed((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  WSMerchantUIPage__Close(self,a1_00);
  return;
}
//@@ 077af018 Wilson.UI.WSMerchantUIPage$$SetCurrentCharacter
void WSMerchantUIPage__SetCurrentCharacter(Wilson_UI_WSMerchantUIPage *self,void *sig,void *a2)
{
  if (sig != NULL) {
    self->_CurrentCharacter =
         *(CharacterController **)((long)sig + 0x10);
    return;
  }
  throw_null();
}
//@@ 077af038 Wilson.UI.WSMerchantUIPage$$BuyAllRoutine
void * WSMerchantUIPage__BuyAllRoutine
                 (Wilson_UI_WSMerchantUIPage *self,float count,UnityEngine_RectTransform *sender,
                 void *a3)
{
  void *self_00;
  self_00 = (void *)object_new(__BuyAllRoutine_d__49_TypeInfo);
  Object___ctor(self_00,NULL);
  *(undefined4 *)((long)self_00 + 0x10) = 0;
  *(undefined8 *)((long)self_00 + 0x20) = self;
  *(float *)((long)self_00 + 0x30) = count;
  *(undefined8 *)((long)self_00 + 0x28) = sender;
  return self_00;
}
//@@ 077af0f8 Wilson.UI.WSMerchantUIPage$$MakeEggNoise
void WSMerchantUIPage__MakeEggNoise(int sfxIndex,int delay,void *a2)
{
  SoundManager_c *pVVar1;
  int iVar2;
  void *self;
  undefined8 uStack_18;
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  iVar2 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar2 == 2) {
    self = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self == NULL) goto LAB_077af27c;
    *(undefined8 *)((long)self + 0x14) = uStack_18;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    iVar2 = 0x17e8;
  }
  else {
    if (iVar2 != 1) {
      return;
    }
    self = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(self,NULL);
    uStack_18 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_18,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (self == NULL) {
LAB_077af27c:
      throw_null();
    }
    *(undefined8 *)((long)self + 0x14) = uStack_18;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    iVar2 = 5000;
  }
  SoundManager__PlaySound
            (iVar2,self,(float)delay,5,0.0,(Nullable_int)0x0,NULL,
             NULL);
  return;
}
//@@ 077af280 Wilson.UI.WSMerchantUIPage$$RandomFrame
System_String * WSMerchantUIPage__RandomFrame(Wilson_UI_WSMerchantUIPage *self,void *a1)
{
  int index;
  System_String *pSVar1;
  List_void *self_00;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam0000000008650170 & 1) == 0) {
    auVar2 = init_metadata(&MI_List_string__get_Item__);
    bRam0000000008650170 = 1;
  }
  self_00 = self->_itemSprites;
  if (self_00 != NULL) {
    index = Random__Range(0,self_00->_size,NULL);
    pSVar1 = List_object___get_Item(self_00,index,_MI_List_string__get_Item__);
    return pSVar1;
  }
  throw_null(auVar2._0_8_,auVar2._8_8_);
}
//@@ 077af2f4 Wilson.UI.WSMerchantUIPage$$GetValidAdventureWeaponsForMerchant
void * WSMerchantUIPage__GetValidAdventureWeaponsForMerchant
                 (Wilson_UI_WSMerchantUIPage *self,void *merchantInventory,
                 PlayerOptions *playerOptions,void *a3)
{
  uint uVar1;
  long lVar2;
  int item;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  List_int *self_01;
  void *pvVar4;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  if (merchantInventory == NULL) {
    throw_null();
  }
  List_Int32Enum___GetEnumerator(merchantInventory,_MI_List_WeaponType__GetEnumerator__);
  uStack_50 = uStack_68;
  while( true ) {
    do {
      bVar3 = Enumerator_Int32Enum___MoveNext((int)&uStack_60,_MI_Enumerator_WeaponType__MoveNext__)
      ;
      if (!bVar3) {
        Enumerator_Int32Enum___Dispose((int)&uStack_60,_MI_Enumerator_WeaponType__Dispose__);
        return self_00;
      }
      if (playerOptions == NULL) {
        throw_null();
      }
      if (playerOptions->_mainGameConfig == NULL) {
        throw_null();
      }
      self_01 = playerOptions->_mainGameConfig->UnlockedWeapons;
      if (self_01 == NULL) {
        throw_null();
      }
      item = (int)uStack_50;
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)self_01,(int)uStack_50,
                         _MI_List_WeaponType__Contains__);
      lVar2 = _MI_List_WeaponType__Add__;
    } while (!bVar3);
    if (self_00 == NULL) break;
    pvVar4 = self_00[2]._syncRoot;
    *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
    if (pvVar4 == NULL) break;
    uVar1 = *(uint *)&self_00[3]._syncRoot;
    if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
      *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
      *(int *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = item;
    }
    else {
      List_Int32Enum___AddWithResize
                (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
  }
  throw_null();
}
//@@ 077af53c Wilson.UI.WSMerchantUIPage$$GetValidCustomMerchantWeapons
void * WSMerchantUIPage__GetValidCustomMerchantWeapons
                 (Wilson_UI_WSMerchantUIPage *self,void *merchantInventory,
                 PlayerOptions *playerOptions,void *a3)
{
  uint uVar1;
  long lVar2;
  int item;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  List_int *self_01;
  System_String *message;
  GameManager *pVVar4;
  PickupCustomMerchant *pVVar5;
  CustomMerchantData *pVVar6;
  void *pvVar7;
  ulong uStack_a0;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  if (merchantInventory != NULL) {
    List_Int32Enum___GetEnumerator(merchantInventory,_MI_List_WeaponType__GetEnumerator__);
    uStack_70 = uStack_88;
    uStack_78 = puStack_90;
    uStack_80 = uStack_98;
    uStack_98 = 0;
    puStack_90 = &uStack_80;
LAB_077af6c4:
    bVar3 = Enumerator_Int32Enum___MoveNext((int)&uStack_80,_MI_Enumerator_WeaponType__MoveNext__);
    if (bVar3) {
      item = (int)uStack_70;
      if ((int)uStack_70 == 0x1776) {
        pVVar4 = GM_TypeInfo->statics->Core;
        if (pVVar4 == NULL) {
          throw_null();
        }
        pVVar5 = pVVar4->CurrentCustomMerchant;
        if ((pVVar5 != NULL) &&
           (pVVar6 = pVVar5->_customMerchantData,
           pVVar6 != NULL)) {
          uStack_a0 = 0;
          Nullable_Int32Enum____ctor
                    ((Nullable_int)&uStack_a0,pVVar6->MerchantCharacter,
                     _MI_Nullable_CharacterType___ctor__);
          lVar2 = _MI_List_WeaponType__Add__;
          if (((undefined *)(uStack_a0 >> 0x20) == &UNK_000013f5) && ((uStack_a0 & 0xff) != 0)) {
            if (self_00 != NULL) {
              pvVar7 = self_00[2]._syncRoot;
              *(int *)((long)&self_00[3]._syncRoot + 4) =
                   *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
              if (pvVar7 != NULL) {
                uVar1 = *(uint *)&self_00[3]._syncRoot;
                if (uVar1 < *(uint *)((long)pvVar7 + 0x18)) {
                  *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
                  *(undefined4 *)((long)pvVar7 + (long)(int)uVar1 * 4 + 0x20) = 0x1776;
                }
                else {
                  List_Int32Enum___AddWithResize
                            (self_00,0x1776,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
                goto LAB_077af6c4;
              }
            }
            throw_null();
          }
        }
      }
      if (playerOptions == NULL) {
        throw_null();
      }
      if (playerOptions->_mainGameConfig == NULL) {
        throw_null();
      }
      self_01 = playerOptions->_mainGameConfig->UnlockedWeapons;
      if (self_01 == NULL) {
        throw_null();
      }
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)self_01,item,
                         _MI_List_WeaponType__Contains__);
      lVar2 = _MI_List_WeaponType__Add__;
      if (bVar3) {
        if (self_00 != NULL) {
          pvVar7 = self_00[2]._syncRoot;
          *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
          if (pvVar7 != NULL) {
            uVar1 = *(uint *)&self_00[3]._syncRoot;
            if (uVar1 < *(uint *)((long)pvVar7 + 0x18)) {
              *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
              *(int *)((long)pvVar7 + (long)(int)uVar1 * 4 + 0x20) = item;
            }
            else {
              List_Int32Enum___AddWithResize
                        (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            }
            goto LAB_077af6c4;
          }
        }
        throw_null();
      }
      uStack_a0 = CONCAT44(uStack_a0._4_4_,item);
      pvVar7 = (void *)func_0x0368822c(_WeaponType_TypeInfo,&uStack_a0);
      message = String__Format(_STR__Blocking_this_weapon_from_the_Custom_Me,pvVar7,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogWarning(message,NULL);
      goto LAB_077af6c4;
    }
    Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_WeaponType__Dispose__);
  }
  return self_00;
}
//@@ 077af92c Wilson.UI.WSMerchantUIPage$$GetValidCustomMerchantItems
void * WSMerchantUIPage__GetValidCustomMerchantItems
                 (Wilson_UI_WSMerchantUIPage *self,void *merchantInventoryItems,
                 PlayerOptions *playerOptions,void *a3)
{
  uint uVar1;
  long lVar2;
  int item;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  List_int *self_01;
  System_String *message;
  void *pvVar4;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  int iStack_54;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_ItemType__TypeInfo);
  List_Int32Enum____ctor(self_00,_MI_List_ItemType___ctor__);
  if (merchantInventoryItems != NULL) {
    List_Int32Enum___GetEnumerator(merchantInventoryItems,_MI_List_ItemType__GetEnumerator__);
    uStack_70 = uStack_88;
LAB_077afa80:
    bVar3 = Enumerator_Int32Enum___MoveNext((int)&uStack_80,_MI_Enumerator_ItemType__MoveNext__);
    if (bVar3) {
      if (playerOptions == NULL) {
        throw_null();
      }
      if (playerOptions->_mainGameConfig == NULL) {
        throw_null();
      }
      self_01 = playerOptions->_mainGameConfig->CollectedItems;
      if (self_01 == NULL) {
        throw_null();
      }
      item = (int)uStack_70;
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)self_01,(int)uStack_70,
                         _MI_List_ItemType__Contains__);
      lVar2 = _MI_List_ItemType__Add__;
      if (bVar3) {
        if (self_00 != NULL) {
          pvVar4 = self_00[2]._syncRoot;
          *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
          if (pvVar4 != NULL) {
            uVar1 = *(uint *)&self_00[3]._syncRoot;
            if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
              *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
              *(int *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = item;
            }
            else {
              List_Int32Enum___AddWithResize
                        (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            }
            goto LAB_077afa80;
          }
        }
        throw_null();
      }
      iStack_54 = item;
      pvVar4 = (void *)func_0x0368822c(_ItemType_TypeInfo,&iStack_54);
      message = String__Format(_STR__Blocking_this_item_from_the_Custom_Merc,pvVar4,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogWarning(message,NULL);
      goto LAB_077afa80;
    }
    Enumerator_Int32Enum___Dispose((int)&uStack_80,_MI_Enumerator_ItemType__Dispose__);
  }
  return self_00;
}
//@@ 077afc08 Wilson.UI.WSMerchantUIPage$$ShowEggResult
void WSMerchantUIPage__ShowEggResult
               (Wilson_UI_WSMerchantUIPage *self,UnityEngine_RectTransform *sender,
               System_String *att,float val,void *a4)
{
  return;
}
//@@ 077afc0c Wilson.UI.WSMerchantUIPage$$ShowEggResultSprite
void WSMerchantUIPage__ShowEggResultSprite
               (Wilson_UI_WSMerchantUIPage *self,UnityEngine_RectTransform *sender,void *a2)
{
  return;
}
//@@ 077afc10 Wilson.UI.WSMerchantUIPage$$LookUpFrame
System_String *
WSMerchantUIPage__LookUpFrame(Wilson_UI_WSMerchantUIPage *self,System_String *name,void *a2)
{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  uVar2 = _PrivateImplementationDetails___ComputeStringHash(name,NULL);
  if (uVar2 < 0x581a893a) {
    if (uVar2 < 0x16c71d09) {
      if (uVar2 < 0xff331b) {
        if (uVar2 == 0x3a87bf) {
          bVar1 = String__op_Equality(name,_STR__magnet_,NULL);
          if (bVar1) {
            puVar3 = (undefined8 *)&STR__OrbGlow_png_;
            goto LAB_077b02b0;
          }
        }
        else if ((uVar2 == 0xff331a) &&
                (bVar1 = String__op_Equality(name,_STR__regen_,NULL), bVar1)) {
          puVar3 = (undefined8 *)&STR__HeartRuby_png_;
          goto LAB_077b02b0;
        }
      }
      else if (uVar2 == 0xb1dfc7a) {
        bVar1 = String__op_Equality(name,_STR__greed_,NULL);
        if (bVar1) {
          puVar3 = (undefined8 *)&STR__Mask_png_;
          goto LAB_077b02b0;
        }
      }
      else if ((uVar2 == 0x16c71d08) &&
              (bVar1 = String__op_Equality(name,_STR__rerolls_,NULL), bVar1)) {
        puVar3 = (undefined8 *)&STR__Dice_png_;
        goto LAB_077b02b0;
      }
    }
    else if (uVar2 < 0x2fa0fd0e) {
      if (uVar2 == 0x2b895a86) {
        bVar1 = String__op_Equality(name,_STR__banish_,NULL);
        if (bVar1) {
          puVar3 = (undefined8 *)&STR__Banish_png_;
          goto LAB_077b02b0;
        }
      }
      else if ((uVar2 == 0x2fa0fd0d) &&
              (bVar1 = String__op_Equality(name,_STR__duration_,NULL), bVar1)) {
        puVar3 = (undefined8 *)&STR__EmblemEye_png_;
        goto LAB_077b02b0;
      }
    }
    else if (uVar2 == 0x4504eb3f) {
      bVar1 = String__op_Equality(name,_STR__moveSpeed_,NULL);
      if (bVar1) {
        puVar3 = (undefined8 *)&STR__Wing_png_;
        goto LAB_077b02b0;
      }
    }
    else if (uVar2 == 0x4ec68689) {
      bVar1 = String__op_Equality(name,_STR__maxHp_,NULL);
      if (bVar1) {
        puVar3 = (undefined8 *)&STR__HeartBlack_png_;
        goto LAB_077b02b0;
      }
    }
    else if ((uVar2 == 0x581a8939) &&
            (bVar1 = String__op_Equality(name,_STR__revivals_,NULL), bVar1)) {
      puVar3 = (undefined8 *)&STR__Tiramisu_png_;
      goto LAB_077b02b0;
    }
  }
  else if (uVar2 < 0x9b0f2145) {
    if (uVar2 < 0x7b80c781) {
      if (uVar2 == 0x69a328a6) {
        bVar1 = String__op_Equality(name,_STR__growth_,NULL);
        if (bVar1) {
          puVar3 = (undefined8 *)&STR__Crown_png_;
          goto LAB_077b02b0;
        }
      }
      else if ((uVar2 == 0x7b80c780) &&
              (bVar1 = String__op_Equality(name,_STR__speed_,NULL), bVar1)) {
        puVar3 = (undefined8 *)&STR__Gauntlet_png_;
        goto LAB_077b02b0;
      }
    }
    else if (uVar2 == 0x85d8a7e8) {
      bVar1 = String__op_Equality(name,_STR__cooldown_,NULL);
      if (bVar1) {
        puVar3 = (undefined8 *)&STR__Book2_png_;
        goto LAB_077b02b0;
      }
    }
    else if (uVar2 == 0x8d4041f5) {
      bVar1 = String__op_Equality(name,_STR__curse_,NULL);
      if (bVar1) {
        puVar3 = (undefined8 *)&STR__Curse_png_;
        goto LAB_077b02b0;
      }
    }
    else if ((uVar2 == 0x9b0f2144) &&
            (bVar1 = String__op_Equality(name,_STR__area_,NULL), bVar1)) {
      puVar3 = (undefined8 *)&STR__Candelabra_png_;
      goto LAB_077b02b0;
    }
  }
  else if (uVar2 < 0xf54f2347) {
    if (uVar2 == 0xad33b7a3) {
      bVar1 = String__op_Equality(name,_STR__skips_,NULL);
      if (bVar1) {
        puVar3 = (undefined8 *)&STR__Skip_png_;
        goto LAB_077b02b0;
      }
    }
    else if ((uVar2 == 0xf54f2346) &&
            (bVar1 = String__op_Equality(name,_STR__power_,NULL), bVar1)) {
      puVar3 = (undefined8 *)&STR__Leaf_png_;
      goto LAB_077b02b0;
    }
  }
  else if (uVar2 == 0xf70ff370) {
    bVar1 = String__op_Equality(name,_STR__luck_,NULL);
    if (bVar1) {
      puVar3 = (undefined8 *)&STR__Clover_png_;
      goto LAB_077b02b0;
    }
  }
  else if (uVar2 == 0xf785ce49) {
    bVar1 = String__op_Equality(name,_STR__amount_,NULL);
    if (bVar1) {
      puVar3 = (undefined8 *)&STR__Ring_png_;
      goto LAB_077b02b0;
    }
  }
  else if ((uVar2 == 0xf84984d4) &&
          (bVar1 = String__op_Equality(name,_STR__armor_,NULL), bVar1)) {
    puVar3 = (undefined8 *)&STR__ArmorIron_png_;
    goto LAB_077b02b0;
  }
  puVar3 = (undefined8 *)&STR___;
LAB_077b02b0:
  return (System_String *)*puVar3;
}
//@@ 077b02c0 Wilson.UI.WSMerchantUIPage$$DoesPlayerAlreadyHaveWeapon
bool WSMerchantUIPage__DoesPlayerAlreadyHaveWeapon
               (Wilson_UI_WSMerchantUIPage *self,int weaponType,void *a2)
{
  long lVar1;
  bool bVar2;
  void *self_00;
  void *self_01;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_02;
  void *self_03;
  GameManager *pVVar3;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  self_00 = (void *)object_new(___c__DisplayClass58_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(int *)((long)self_00 + 0x10) = weaponType;
    if (weaponType == 0) {
      bVar2 = false;
    }
    else {
      self_01 = (void *)object_new(_List_Equipment__TypeInfo);
      List_object____ctor(self_01,_MI_List_Equipment___ctor__);
      pVVar3 = GM_TypeInfo->statics->Core;
      if ((pVVar3 == NULL) ||
         (self_02 = pVVar3->_mainCharacters,
         self_02 == NULL))
      goto LAB_077b0510;
      List_object___GetEnumerator(self_02,_MI_List_CharacterController__GetEnumerator__);
      lStack_60 = lStack_78;
      while( true ) {
        bVar2 = Enumerator_object___MoveNext
                          ((int)&uStack_70,_MI_Enumerator_CharacterController__MoveNext__);
        lVar1 = lStack_60;
        if (!bVar2) break;
        if (lStack_60 == 0) {
          throw_null();
        }
        if (*(long *)(lStack_60 + 0xb8) == 0) {
          throw_null();
        }
        if (self_01 == NULL) {
          throw_null();
        }
        List_object___AddRange
                  (self_01,*(void **)(*(long *)(lStack_60 + 0xb8) + 0x28),
                   _MI_List_Equipment__AddRange__);
        if (*(long *)(lVar1 + 0xc0) == 0) {
          throw_null();
        }
        List_object___AddRange
                  (self_01,*(void **)(*(long *)(lVar1 + 0xc0) + 0x28),_MI_List_Equipment__AddRange__
                  );
      }
      Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_CharacterController__Dispose__);
      self_03 = (void *)object_new(_Func_Equipment__bool__TypeInfo);
      Func_object__bool____ctor
                (self_03,self_00,(int)_MI___c__DisplayClass58_0__DoesPlayerAlreadyHaveWeapon_b__0__,
                 NULL);
      bVar2 = Enumerable__Any_object_(self_01,self_03,_MI_Any_Equipment___);
    }
    return bVar2;
  }
LAB_077b0510:
  throw_null();
}
//@@ 077b0580 Wilson.UI.WSMerchantUIPage$$DoesPlayerAlreadyHaveItem
bool WSMerchantUIPage__DoesPlayerAlreadyHaveItem
               (Wilson_UI_WSMerchantUIPage *self,int itemType,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (itemType != 0) {
    if (((self->_playerOptions != NULL) &&
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 != NULL)) &&
       (pVVar2->CollectedItems != NULL)) {
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,itemType,
                         _MI_List_ItemType__Contains__);
      return bVar1;
    }
    throw_null();
  }
  return false;
}
//@@ 077b0600 Wilson.UI.WSMerchantUIPage$$GetAdventureMerchantPriceMarkupMultiplier
float WSMerchantUIPage__GetAdventureMerchantPriceMarkupMultiplier
                (Wilson_UI_WSMerchantUIPage *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  GameManager *pVVar3;
  Stage *pVVar4;
  float fVar5;
  float fVar6;
  ulong uStack_38;
  void *pvStack_28;
  if ((bRam0000000008650177 & 1) == 0) {
    bRam0000000008650177 = 1;
    a1 = extraout_x1;
  }
  pvStack_28 = NULL;
  uStack_38 = 0;
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  if (cRam0000000008647804 == '\0') {
    cRam0000000008647804 = '\x01';
    a1 = extraout_x1_01;
  }
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  fVar6 = 1.0;
  fVar5 = 1.0;
  if (AdventureManager_TypeInfo->statics->IsInAdventureMode != false) {
    if ((((self->_data == NULL) ||
         (pVVar3 = GM_TypeInfo->statics->Core,
         pVVar3 == NULL)) ||
        (pVVar4 = pVVar3->_stage, pVVar4 == NULL)) ||
       (self_00 = self->_data->_adventureStageData,
       self_00 == NULL)) {
      throw_null();
    }
    bVar1 = Dictionary_Int32Enum__object___TryGetValue
                      (self_00,*(int *)(pVVar4 + 0x48),&pvStack_28,
                       _MI_Dictionary_StageType__List_StageData___TryGetValue__);
    fVar5 = fVar6;
    if (((bVar1) && (pvStack_28 != NULL)) &&
       ((0 < *(int *)((long)pvStack_28 + 0x18) &&
        (pvVar2 = List_object___get_Item(pvStack_28,0,_MI_List_StageData__get_Item__),
        pvVar2 != NULL)))) {
      uStack_38 = *(ulong *)((long)pvVar2 + 0x1f8);
      if ((uStack_38 & 0xff) != 0) {
        fVar5 = Nullable_float___get_Value
                          ((Nullable_float)&uStack_38,_MI_Nullable_float__get_Value__);
      }
    }
  }
  return fVar5;
}
//@@ 077b07a0 Wilson.UI.WSMerchantUIPage$$IsMultiplayer
bool WSMerchantUIPage__IsMultiplayer(Wilson_UI_WSMerchantUIPage *self,void *a1)
{
  bool bVar1;
  if (self->Multiplayer != NULL) {
    bVar1 = MultiplayerManager__get_IsMultiplayer(self->Multiplayer,NULL);
    return bVar1;
  }
  throw_null();
}
//@@ 077b07b8 Wilson.UI.WSMerchantUIPage$$GetItemAvailability
bool WSMerchantUIPage__GetItemAvailability
               (Wilson_UI_WSMerchantUIPage *self,int itemType,
               ItemData *itemData,void *a3)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  NumberTypes_EggFloat *eggFloat;
  ItemData *a2;
  GameManager *pVVar3;
  Stage *pVVar4;
  PlayerModifierStats *pVVar5;
  float fVar6;
  a2 = itemData;
  if (itemType == 0) {
    return true;
  }
  if (itemType < 0x35) {
    if (itemType < 0x21) {
      if (itemType == 0x1b) {
        return false;
      }
      if (itemType == 0x20) {
        if ((self->_CurrentCharacter !=
             NULL) &&
           (pVVar5 = self->_CurrentCharacter->_playerStats,
           pVVar5 != NULL)) {
          eggFloat = pVVar5->Banish;
          goto LAB_077b0940;
        }
        goto LAB_077b096c;
      }
    }
    else {
      if (itemType == 0x21) {
        if ((self->_CurrentCharacter !=
             NULL) &&
           (pVVar5 = self->_CurrentCharacter->_playerStats,
           pVVar5 != NULL)) {
          eggFloat = pVVar5->Skips;
LAB_077b0940:
          fVar6 = EggFloat__op_Implicit(eggFloat,NULL);
          if (fVar6 < 20.0) {
            return true;
          }
          return false;
        }
        goto LAB_077b096c;
      }
      if (itemType == 0x22) {
        if ((self->_CurrentCharacter !=
             NULL) &&
           (pVVar5 = self->_CurrentCharacter->_playerStats,
           pVVar5 != NULL)) {
          eggFloat = pVVar5->ReRolls;
          goto LAB_077b0940;
        }
        goto LAB_077b096c;
      }
      if (itemType == 0x34) {
        pVVar3 = GM_TypeInfo->statics->Core;
        if (((pVVar3 != NULL) &&
            (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) &&
           (*(long *)(pVVar4 + 0x2b0) != 0)) {
          return true;
        }
        goto LAB_077b096c;
      }
    }
  }
  else {
    if (itemType == 0x37) {
      return false;
    }
    if (itemType == 0x1423) {
      if (((self->_playerOptions != NULL) &&
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar2 != NULL)) &&
         (pVVar2->UnlockedCharacters != NULL)) {
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedCharacters,0x139f,
                           _MI_List_CharacterType__Contains__);
        return !bVar1;
      }
      goto LAB_077b096c;
    }
    if ((itemType & 0x7ffffffeU) == 0x146a) {
      return true;
    }
  }
  if (itemData != NULL) {
    if ((itemData->isRelic != false) &&
       (bVar1 = WSMerchantUIPage__DoesPlayerAlreadyHaveItem(self,itemType,a2), bVar1)) {
      return false;
    }
    return true;
  }
LAB_077b096c:
  throw_null();
}
//@@ 077b0970 Wilson.UI.WSMerchantUIPage$$GetWeaponAvailability
bool WSMerchantUIPage__GetWeaponAvailability
               (Wilson_UI_WSMerchantUIPage *self,int weaponType,
               WeaponData *weaponData,void *a3)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  Wilson_UI_WSMerchantUIPage *self_00;
  CharacterWeaponsManager *self_01;
  GameManager *self_02;
  CharacterController *self_03;
  WeaponData *a2;
  CharacterAccessoriesManager *pVVar5;
  List_VampireSurvivors_Objects_Equipment *pLVar6;
  self_00 = self;
  a2 = weaponData;
  if ((bRam0000000008650179 & 1) == 0) {
    self_00 = (Wilson_UI_WSMerchantUIPage *)init_metadata(&MI_List_Equipment__get_Count__);
    bRam0000000008650179 = 1;
  }
  if (weaponType == 0) {
    bVar1 = true;
  }
  else {
    bVar1 = WSMerchantUIPage__DoesPlayerAlreadyHaveWeapon(self_00,weaponType,a2);
    if (!bVar1) {
      if ((self->_CurrentCharacter != NULL
          ) && (self_01 = self->_CurrentCharacter->_weaponsManager,
               self_01 != NULL)) {
        iVar2 = CharacterWeaponsManager__GetActiveCountExcludingGifts(self_01,NULL);
        if ((self->_CurrentCharacter !=
             NULL) &&
           (((pVVar5 = self->_CurrentCharacter->_accessoriesManager,
             pVVar5 != NULL &&
             (pLVar6 = pVVar5->ActiveEquipment,
             pLVar6 != NULL)) &&
            (self_02 = GM_TypeInfo->statics->Core,
            self_02 != NULL)))) {
          iVar4 = pLVar6->_size;
          iVar3 = GameManager__get_QueuedEnterWeaponSelectionList(self_02,NULL);
          if (weaponData != NULL) {
            self_03 = self->_CurrentCharacter;
            if (weaponData->isPowerUp == false) {
              if (self_03 != NULL) {
                iVar4 = CharacterController__get_MaxWeaponCount(self_03,NULL);
                bVar1 = SBORROW4(iVar3 + iVar2,iVar4);
                iVar4 = (iVar3 + iVar2) - iVar4;
                goto LAB_077b0a68;
              }
            }
            else if (self_03 != NULL) {
              iVar2 = CharacterController__get_MaxAccessoryCount(self_03,NULL);
              bVar1 = SBORROW4(iVar4,iVar2);
              iVar4 = iVar4 - iVar2;
LAB_077b0a68:
              return iVar4 < 0 != bVar1;
            }
          }
        }
      }
      throw_null();
    }
    bVar1 = false;
  }
  return bVar1;
}
//@@ 077aed60 Wilson.UI.WSMerchantUIPage$$GetMerchantItemLimit
int WSMerchantUIPage__GetMerchantItemLimit(Wilson_UI_WSMerchantUIPage *self,int itemType,void *a2)
{
  bool bVar1;
  List_VampireSurvivors_App_Data_MerchantInventoryItem *self_00;
  GameManager *pVVar2;
  PickupCustomMerchant *pVVar3;
  CustomMerchantData *pVVar4;
  int iVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  if ((bRam000000000865017a & 1) == 0) {
    self = (Wilson_UI_WSMerchantUIPage *)
    bRam000000000865017a = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((((pVVar2 == NULL) ||
       (pVVar3 = pVVar2->CurrentCustomMerchant,
       pVVar3 == NULL)) ||
      (pVVar4 = pVVar3->_customMerchantData,
      pVVar4 == NULL)) ||
     (self_00 = pVVar4->MerchantInventoryItemLimits, self = NULL,
     self_00 == NULL)) {
    throw_null(self);
  }
  List_object___GetEnumerator(self_00,_MI_List_MerchantInventoryItem__GetEnumerator__);
  do {
    bVar1 = Enumerator_object___MoveNext
                      ((int)&uStack_48,_MI_Enumerator_MerchantInventoryItem__MoveNext__);
    if (!bVar1) {
      iVar5 = 0;
      goto LAB_077aee58;
    }
    if (lStack_38 == 0) {
      throw_null();
    }
  } while (*(int *)(lStack_38 + 0x10) != itemType);
  iVar5 = *(int *)(lStack_38 + 0x14);
LAB_077aee58:
  Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_MerchantInventoryItem__Dispose__);
  return iVar5;
}
//@@ 077aeed8 Wilson.UI.WSMerchantUIPage$$GetPurchasedItemAmount
int WSMerchantUIPage__GetPurchasedItemAmount(Wilson_UI_WSMerchantUIPage *self,int itemType,void *a2)
{
  bool bVar1;
  int iVar2;
  PlayerOptionsData *pVVar3;
  if (((self->_playerOptions != NULL) &&
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 != NULL)) &&
     (pVVar3->RunPurchasedItems != NULL)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (pVVar3->RunPurchasedItems,itemType,
                       _MI_Dictionary_ItemType__int__ContainsKey__);
    if (!bVar1) {
      return 0;
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 != NULL)) &&
       (pVVar3->RunPurchasedItems != NULL)) {
      iVar2 = Dictionary_Int32Enum__int___get_Item
                        (pVVar3->RunPurchasedItems,itemType,_MI_Dictionary_ItemType__int__get_Item__
                        );
      return iVar2;
    }
  }
  throw_null();
}
//@@ 077acc08 Wilson.UI.WSMerchantListModule$$Populate
void WSMerchantListModule__Populate
               (Wilson_UI_WSMerchantListModule *self,Wilson_UI_WSMerchantUIPage *page,
               DataManager *dataManager,
               PlayerOptions *playerOptions,
               CharacterController *currentCharacter,void *a5)
{
  int iVar1;
  bool bVar2;
  void *pvVar3;
  PlayerOptionsData *pVVar4;
  Wilson_UI_UISelectableGroup_T_ *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1;
  void *a1_00;
  void *extraout_x1_03;
  GameManager *pVVar5;
  PlayerOptions **ppVVar6;
  PickupCustomMerchant *x;
  self->_page = page;
  if (dataManager == NULL) goto LAB_077ace7c;
  pvVar3 = DataManager__GetConvertedWeapons(dataManager,NULL);
  self->_weapons = pvVar3;
  self->_items = dataManager->AllItems;
  ppVVar6 = &self->_playerOptions;
  *ppVVar6 = playerOptions;
  self->_currentCharacter = currentCharacter;
  (**(code **)&self->klass[1].field_0x60)(self,*(undefined8 *)&self->klass[1].field_0x68);
  pvVar3 = extraout_x1;
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
    pvVar3 = extraout_x1_00;
  }
  if (cRam0000000008647804 == '\0') {
    cRam0000000008647804 = '\x01';
    pvVar3 = extraout_x1_01;
  }
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
    pvVar3 = extraout_x1_02;
  }
  if (AdventureManager_TypeInfo->statics->IsInAdventureMode == false) {
LAB_077acdc4:
    pVVar5 = GM_TypeInfo->statics->Core;
    if (pVVar5 == NULL) goto LAB_077ace7c;
    iVar1 = pVVar5->MerchantInventory;
    if (iVar1 != 1) {
      if (iVar1 == 4) {
        WSMerchantListModule__MakeCustomInventory(self,pvVar3);
      }
      else {
        if ((*ppVVar6 == NULL) ||
           (pVVar4 = PlayerOptions__get_Config(*ppVVar6,NULL),
           pVVar4 == NULL)) goto LAB_077ace7c;
        pvVar3 = a1_00;
        if (pVVar4->SelectedInverse != false) {
          WSMerchantListModule__MakeArcanaInventory(self,a1_00);
          pvVar3 = extraout_x1_03;
        }
        WSMerchantListModule__MakeStandardInventory(self,pvVar3);
      }
    }
  }
  else {
    pVVar5 = GM_TypeInfo->statics->Core;
    if (pVVar5 == NULL) goto LAB_077ace7c;
    x = pVVar5->CurrentCustomMerchant;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    pvVar3 = a1;
    if (!bVar2) goto LAB_077acdc4;
    pVVar5 = GM_TypeInfo->statics->Core;
    if (pVVar5 == NULL) goto LAB_077ace7c;
    if (pVVar5->MerchantInventory != 2) goto LAB_077acdc4;
    WSMerchantListModule__MakeAdventureInventory(self,a1);
  }
  pvVar3 = *(void **)&self->field_0x18;
  if (pvVar3 != NULL) {
    if (*(int *)((long)pvVar3 + 0x18) < 1) {
      return;
    }
    self_00 = List_object___get_Item
                        (pvVar3,0,_MI_List_UISelectableGroup_WSMerchantListItem___get_Item__);
    if (self_00 != NULL) {
      UISelectableGroup_object___Select(self_00,_MI_UISelectableGroup_WSMerchantListItem__Select__);
      return;
    }
  }
LAB_077ace7c:
  throw_null();
}
//@@ 077adf54 Wilson.UI.WSMerchantListModule$$UpdateAllShopItemStates
void WSMerchantListModule__UpdateAllShopItemStates(Wilson_UI_WSMerchantListModule *self,void *a1)
{
  bool bVar1;
  VampireSurvivors_WSMerchantListItem *merchantListItem;
  void *extraout_x1;
  void *in_x2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  Wilson_UI_UIGroup_T_ *pWStack_38;
  if ((bRam0000000008650185 & 1) == 0) {
    bRam0000000008650185 = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pWStack_38 = NULL;
  if (*(void **)&self->field_0x18 != NULL) {
    List_object___GetEnumerator
              (*(void **)&self->field_0x18,
               _MI_List_UISelectableGroup_WSMerchantListItem___GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,
                         _MI_Enumerator_UISelectableGroup_WSMerchantListItem___MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose
                  ((int)&uStack_48,_MI_Enumerator_UISelectableGroup_WSMerchantListItem___Dispose__);
        return;
      }
      if (pWStack_38 == NULL) break;
      merchantListItem =
           UIGroup_object___GetActiveItem
                     (pWStack_38,_MI_UIGroup_WSMerchantListItem__GetActiveItem__);
      WSMerchantListModule__UpdateSingleShopItemState(self,merchantListItem,in_x2);
    }
    throw_null();
  }
  throw_null(0,a1);
}
//@@ 077b2340 Wilson.UI.WSMerchantListModule$$UpdateSingleShopItemState
void WSMerchantListModule__UpdateSingleShopItemState
               (Wilson_UI_WSMerchantListModule *self,
               VampireSurvivors_WSMerchantListItem *merchantListItem,void *a2)
{
  int weaponType;
  bool bVar1;
  bool bVar2;
  System_String *pSVar3;
  PlayerOptionsData *pVVar4;
  WeaponData *weaponData;
  undefined *a3;
  GameManager *pVVar5;
  PickupCustomMerchant *pVVar6;
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
  }
  a3 = &UNK_00000001;
  pSVar3 = LocalizationManager__GetTranslation
                     (_STR__lang_ws_merchant_unavailable_,true,0,true,false,
                      NULL,NULL,true,NULL);
  if ((merchantListItem != NULL) &&
     (self->_page != NULL)) {
    weaponData = (WeaponData *)merchantListItem->_ItemData;
    bVar1 = WSMerchantUIPage__GetItemAvailability
                      (self->_page,merchantListItem->_ItemType,
                       (ItemData *)weaponData,a3);
    weaponType = merchantListItem->_WeaponType;
    bVar2 = weaponType == 0 && bVar1;
    if ((weaponType != 0) && (bVar1)) {
      if (self->_page == NULL) goto LAB_077b26a4;
      weaponData = merchantListItem->_WeaponData;
      bVar2 = WSMerchantUIPage__GetWeaponAvailability(self->_page,weaponType,weaponData,a3);
      if (bVar2) {
        pVVar5 = GM_TypeInfo->statics->Core;
        if (pVVar5 == NULL) goto LAB_077b26a4;
        pVVar6 = pVVar5->CurrentCustomMerchant;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        weaponData = NULL;
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)pVVar6,NULL,NULL);
        if (bVar2) {
          pVVar5 = GM_TypeInfo->statics->Core;
          if ((pVVar5 == NULL) ||
             (pVVar6 = pVVar5->CurrentCustomMerchant,
             pVVar6 == NULL))
          goto LAB_077b26a4;
          weaponData = NULL;
          bVar2 = PickupCustomMerchant__IsOutOfStock
                            (pVVar6,merchantListItem->_WeaponType,NULL);
          bVar2 = !bVar2;
        }
        else {
          bVar2 = true;
        }
      }
      else {
        if (self->_page == NULL) goto LAB_077b26a4;
        bVar2 = WSMerchantUIPage__DoesPlayerAlreadyHaveWeapon
                          ((Wilson_UI_WSMerchantUIPage *)(ulong)bVar2,merchantListItem->_WeaponType,
                           weaponData);
        if (bVar2) {
          if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
          }
          weaponData = NULL;
          pSVar3 = LocalizationManager__GetTranslation
                             (_STR__lang_ws_merchant_equipped_,true,0,true,false,
                              NULL,NULL,true,NULL);
        }
        bVar2 = false;
      }
    }
    if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam0000000008647804 == '\0') {
      cRam0000000008647804 = '\x01';
    }
    if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
    }
    if (AdventureManager_TypeInfo->statics->IsInAdventureMode != false) {
      if (self->_page == NULL) goto LAB_077b26a4;
      bVar1 = WSMerchantUIPage__DoesPlayerAlreadyHaveItem
                        (self->_page,merchantListItem->_ItemType,weaponData);
      bVar2 = (bool)(!bVar1 & bVar2);
    }
    pVVar5 = GM_TypeInfo->statics->Core;
    if (pVVar5 != NULL) {
      pVVar6 = pVVar5->CurrentCustomMerchant;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar6,NULL,NULL);
      if (bVar1) {
        pVVar5 = GM_TypeInfo->statics->Core;
        if ((pVVar5 == NULL) ||
           (pVVar6 = pVVar5->CurrentCustomMerchant,
           pVVar6 == NULL)) goto LAB_077b26a4;
        bVar1 = PickupCustomMerchant__IsOutOfStock(pVVar6,merchantListItem->_ItemType,NULL);
        if (bVar1) {
          if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
          }
          pSVar3 = LocalizationManager__GetTranslation
                             (_STR__lang_ws_merchant_unavailable_,true,0,true,false,
                              NULL,NULL,true,NULL);
          WSMerchantListItem__ForceUnavailable(merchantListItem,pSVar3,NULL);
          return;
        }
      }
      if ((self->_playerOptions != NULL) &&
         (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar4 != NULL)) {
        WSMerchantListItem__UpdateAvailability
                  (merchantListItem,pVVar4->Coins,bVar2,pSVar3,NULL);
        return;
      }
    }
  }
LAB_077b26a4:
  throw_null();
}
//@@ 077b26a8 Wilson.UI.WSMerchantListModule$$AddWeapon
void WSMerchantListModule__AddWeapon
               (Wilson_UI_WSMerchantListModule *self,int weaponType,bool useWeaponDataPrice,void *a3
               )
{
  bool bVar1;
  void *pvVar2;
  WeaponData *weaponData;
  Wilson_UI_UIGroup_T_ *self_00;
  long *plVar3;
  undefined8 *puVar4;
  VampireSurvivors_WSMerchantListItem *self_01;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  float cost;
  Nullable_float NStack_48;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0.0;
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam0000000008647804 == '\0') {
    cRam0000000008647804 = '\x01';
  }
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if (AdventureManager_TypeInfo->statics->IsInAdventureMode == false) {
    if (self->_weapons == NULL)
    goto LAB_077b2a98;
    bVar1 = Dictionary_Int32Enum__object___ContainsKey
                      (self->_weapons,weaponType,
                       _MI_Dictionary_WeaponType__List_WeaponData___ContainsKey__);
    if (!bVar1) {
      return;
    }
  }
  if ((self->_weapons != NULL) &&
     (pvVar2 = Dictionary_Int32Enum__object___get_Item
                         (self->_weapons,weaponType,
                          _MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
     pvVar2 != NULL)) {
    weaponData = List_object___get_Item(pvVar2,0,_MI_List_WeaponData__get_Item__);
    if ((self->_items != NULL) &&
       (pvVar2 = Dictionary_Int32Enum__object___get_Item
                           (self->_items,0xd,_MI_Dictionary_ItemType__ItemData__get_Item__),
       pvVar2 != NULL)) {
      cost = *(float *)((long)pvVar2 + 0x88);
      pvVar2 = extraout_x1;
      if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
        pvVar2 = extraout_x1_00;
      }
      if (cRam0000000008647804 == '\0') {
        cRam0000000008647804 = '\x01';
        pvVar2 = extraout_x1_01;
      }
      if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
        pvVar2 = extraout_x1_02;
      }
      if ((AdventureManager_TypeInfo->statics->IsInAdventureMode != false) || (useWeaponDataPrice))
      {
        if (weaponData == NULL) goto LAB_077b2a98;
        NStack_48 = weaponData->price;
        if (((ulong)NStack_48 & 0xff) != 0) {
          cost = Nullable_float___get_Value
                           ((Nullable_float)&NStack_48,_MI_Nullable_float__get_Value__);
          pvVar2 = extraout_x1_03;
        }
      }
      self_00 = WSMerchantListModule__CreateShopListItem(self,pvVar2);
      if (self_00 != NULL) {
        plVar3 = UIGroup_object___GetEnumerator
                           (self_00,_MI_UIGroup_WSMerchantListItem__GetEnumerator__);
        do {
          if (plVar3 == NULL) {
            throw_null();
          }
          lVar5 = *plVar3;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == _IEnumerator_TypeInfo) {
                puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
                goto LAB_077b2960;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,0);
LAB_077b2960:
          uVar6 = (*(code *)*puVar4)(plVar3,puVar4[1]);
          if ((uVar6 & 1) == 0) {
            if (plVar3 == NULL) {
              return;
            }
            lVar5 = *plVar3;
            uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
            if (uVar6 == 0) goto LAB_077b2a44;
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            goto LAB_077b2a2c;
          }
          if (plVar3 == NULL) {
            throw_null();
          }
          lVar5 = *plVar3;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == _IEnumerator_WSMerchantListItem__TypeInfo) {
                puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
                goto LAB_077b29c4;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_WSMerchantListItem__TypeInfo,0)
          ;
LAB_077b29c4:
          self_01 = (VampireSurvivors_WSMerchantListItem *)(*(code *)*puVar4)(plVar3,puVar4[1]);
          if (self_01 == NULL) {
            throw_null();
          }
          pvVar2 = (void *)(ulong)(uint)weaponType;
          WSMerchantListItem__SetWeaponData
                    (self_01,self->_page,weaponType,weaponData,cost,NULL);
          WSMerchantListModule__UpdateSingleShopItemState(self,self_01,pvVar2);
        } while( true );
      }
    }
  }
LAB_077b2a98:
  throw_null();
  while( true ) {
    uVar6 = uVar6 - 1;
    piVar7 = piVar7 + 4;
    if (uVar6 == 0) break;
LAB_077b2a2c:
    if (*(long *)(piVar7 + -2) == _IDisposable_TypeInfo) {
      puVar4 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
      goto LAB_077b2a60;
    }
  }
LAB_077b2a44:
  puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDisposable_TypeInfo,0);
LAB_077b2a60:
  (*(code *)*puVar4)(plVar3,puVar4[1]);
  return;
}
//@@ 077b2ef4 Wilson.UI.WSMerchantListModule$$AddItem
void WSMerchantListModule__AddItem(Wilson_UI_WSMerchantListModule *self,int itemType,void *a2)
{
  ItemData *itemData;
  Wilson_UI_UIGroup_T_ *self_00;
  long *plVar1;
  undefined8 *puVar2;
  VampireSurvivors_WSMerchantListItem *self_01;
  void *a1;
  void *a2_00;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  Wilson_UI_WSMerchantUIPage *self_02;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  if (self->_items != NULL) {
    itemData = Dictionary_Int32Enum__object___get_Item
                         (self->_items,itemType,_MI_Dictionary_ItemType__ItemData__get_Item__);
    self_00 = WSMerchantListModule__CreateShopListItem(self,a1);
    if (self_00 != NULL) {
      plVar1 = UIGroup_object___GetEnumerator
                         (self_00,_MI_UIGroup_WSMerchantListItem__GetEnumerator__);
      do {
        if (plVar1 == NULL) {
          throw_null();
        }
        lVar3 = *plVar1;
        uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
        if (uVar4 != 0) {
          piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(piVar5 + -2) == _IEnumerator_TypeInfo) {
              puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
              goto LAB_077b3020;
            }
            uVar4 = uVar4 - 1;
            piVar5 = piVar5 + 4;
          } while (uVar4 != 0);
        }
        puVar2 = (undefined8 *)func_0x036c1bd8(plVar1,_IEnumerator_TypeInfo,0);
LAB_077b3020:
        uVar4 = (*(code *)*puVar2)(plVar1,puVar2[1]);
        if ((uVar4 & 1) == 0) {
          if (plVar1 == NULL) {
            return;
          }
          lVar3 = *plVar1;
          uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
          if (uVar4 == 0) goto LAB_077b311c;
          piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          goto LAB_077b3104;
        }
        if (plVar1 == NULL) {
          throw_null();
        }
        lVar3 = *plVar1;
        uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
        if (uVar4 != 0) {
          piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(piVar5 + -2) == _IEnumerator_WSMerchantListItem__TypeInfo) {
              puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
              goto LAB_077b3084;
            }
            uVar4 = uVar4 - 1;
            piVar5 = piVar5 + 4;
          } while (uVar4 != 0);
        }
        puVar2 = (undefined8 *)func_0x036c1bd8(plVar1,_IEnumerator_WSMerchantListItem__TypeInfo,0);
LAB_077b3084:
        auVar8 = (*(code *)*puVar2)(plVar1,puVar2[1]);
        self_01 = auVar8._0_8_;
        if (itemData == NULL) {
          throw_null();
        }
        self_02 = self->_page;
        if (self_02 == NULL) {
          throw_null();
        }
        fVar7 = itemData->merchantCost;
        fVar6 = WSMerchantUIPage__GetAdventureMerchantPriceMarkupMultiplier(self_02,auVar8._8_8_);
        if (self_01 == NULL) {
          throw_null();
        }
        a2_00 = (void *)(ulong)(uint)itemType;
        WSMerchantListItem__SetItemData(self_01,self_02,itemType,itemData,fVar7 * fVar6,NULL)
        ;
        WSMerchantListModule__UpdateSingleShopItemState(self,self_01,a2_00);
      } while( true );
    }
  }
  throw_null();
  while( true ) {
    uVar4 = uVar4 - 1;
    piVar5 = piVar5 + 4;
    if (uVar4 == 0) break;
LAB_077b3104:
    if (*(long *)(piVar5 + -2) == _IDisposable_TypeInfo) {
      puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
      goto LAB_077b3138;
    }
  }
LAB_077b311c:
  puVar2 = (undefined8 *)func_0x036c1bd8(plVar1,_IDisposable_TypeInfo,0);
LAB_077b3138:
  (*(code *)*puVar2)(plVar1,puVar2[1]);
  return;
}
//@@ 077b2afc Wilson.UI.WSMerchantListModule$$CreateShopListItem
void * WSMerchantListModule__CreateShopListItem(Wilson_UI_WSMerchantListModule *self,void *a1)
{
  uint uVar1;
  void *pvVar2;
  long *plVar3;
  undefined8 *puVar4;
  Wilson_UI_WSLayoutGroupController *self_00;
  void *item;
  Wilson_UI_UISelectableGroup_T_ *self_01;
  void *extraout_x1;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  Wilson_UI_WSMerchantUIPage *page;
  if ((bRam0000000008650189 & 1) == 0) {
    bRam0000000008650189 = 1;
    a1 = extraout_x1;
  }
  pvVar2 = (void *)object_new(_List_WSMerchantListItem__TypeInfo,a1);
  List_object____ctor(pvVar2,_MI_List_WSMerchantListItem___ctor__);
  if (*(Wilson_UI_UIGroup_T_ **)&self->field_0x10 != NULL) {
    plVar3 = UIGroup_object___GetEnumerator
                       (*(Wilson_UI_UIGroup_T_ **)&self->field_0x10,
                        _MI_UIGroup_WSLayoutGroupController__GetEnumerator__);
    do {
      if (plVar3 == NULL) {
        throw_null();
      }
      lVar5 = *plVar3;
      uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _IEnumerator_TypeInfo) {
            puVar4 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_077b2c6c;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IEnumerator_TypeInfo,0);
LAB_077b2c6c:
      uVar7 = (*(code *)*puVar4)(plVar3,puVar4[1]);
      if ((uVar7 & 1) == 0) {
        if (plVar3 == NULL) goto LAB_077b2dc4;
        lVar5 = *plVar3;
        uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar7 == 0) goto LAB_077b2d9c;
        piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        goto LAB_077b2d84;
      }
      if (plVar3 == NULL) {
        throw_null();
      }
      lVar5 = *plVar3;
      uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == _IEnumerator_WSLayoutGroupController__TypeInfo) {
            puVar4 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_077b2cd0;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar4 = (undefined8 *)
               func_0x036c1bd8(plVar3,_IEnumerator_WSLayoutGroupController__TypeInfo,0);
LAB_077b2cd0:
      self_00 = (Wilson_UI_WSLayoutGroupController *)(*(code *)*puVar4)(plVar3,puVar4[1]);
      if (self_00 == NULL) {
        throw_null();
      }
      item = WSLayoutGroupController__CreateContentItem_object_
                       (self_00,NULL,_MI_CreateContentItem_WSMerchantListItem___);
      lVar5 = _MI_List_WSMerchantListItem__Add__;
      if (pvVar2 == NULL) {
LAB_077b2e80:
        throw_null();
      }
      lVar6 = *(long *)((long)pvVar2 + 0x10);
      *(int *)((long)pvVar2 + 0x1c) = *(int *)((long)pvVar2 + 0x1c) + 1;
      if (lVar6 == 0) goto LAB_077b2e80;
      uVar1 = *(uint *)((long)pvVar2 + 0x18);
      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
        *(uint *)((long)pvVar2 + 0x18) = uVar1 + 1;
        *(void **)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = item;
      }
      else {
        List_object___AddWithResize
                  (pvVar2,item,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
      }
    } while( true );
  }
  goto LAB_077b2e8c;
  while( true ) {
    uVar7 = uVar7 - 1;
    piVar8 = piVar8 + 4;
    if (uVar7 == 0) break;
LAB_077b2d84:
    if (*(long *)(piVar8 + -2) == _IDisposable_TypeInfo) {
      puVar4 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
      goto LAB_077b2db8;
    }
  }
LAB_077b2d9c:
  puVar4 = (undefined8 *)func_0x036c1bd8(plVar3,_IDisposable_TypeInfo,0);
LAB_077b2db8:
  (*(code *)*puVar4)(plVar3,puVar4[1]);
LAB_077b2dc4:
  page = self->_page;
  self_01 = (Wilson_UI_UISelectableGroup_T_ *)
            object_new(_UISelectableGroup_WSMerchantListItem__TypeInfo);
  UISelectableGroup_object____ctor
            (self_01,(VampireSurvivors_UI_BaseUIPage *)page,pvVar2,
             _MI_UISelectableGroup_WSMerchantListItem___ctor__);
  lVar5 = _MI_List_UISelectableGroup_WSMerchantListItem___Add__;
  pvVar2 = *(void **)&self->field_0x18;
  if (pvVar2 != NULL) {
    lVar6 = *(long *)((long)pvVar2 + 0x10);
    *(int *)((long)pvVar2 + 0x1c) = *(int *)((long)pvVar2 + 0x1c) + 1;
    if (lVar6 != 0) {
      uVar1 = *(uint *)((long)pvVar2 + 0x18);
      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
        *(uint *)((long)pvVar2 + 0x18) = uVar1 + 1;
        puVar4 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
        *puVar4 = self_01;
      }
      else {
        List_object___AddWithResize
                  (pvVar2,self_01,*(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
      }
      return self_01;
    }
  }
LAB_077b2e8c:
  throw_null();
}
//@@ 077b1f8c Wilson.UI.WSMerchantListModule$$MakeStandardInventory
void WSMerchantListModule__MakeStandardInventory(Wilson_UI_WSMerchantListModule *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *in_x2;
  void *pvVar3;
  void *in_x3;
  GameManager *pVVar4;
  Stage *pVVar5;
  long lVar6;
  CharacterController *pVVar7;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (((pVVar4 != NULL) &&
      (pVVar5 = pVVar4->_stage, pVVar5 != NULL)) &&
     (lVar6 = *(long *)(pVVar5 + 0x2b0), lVar6 != 0)) {
    if (0.0 < *(float *)(lVar6 + 100) && *(char *)(lVar6 + 0x60) != '\0') {
      WSMerchantListModule__AddItem(self,0x34,in_x2);
    }
    else {
      if ((self->_page == NULL) ||
         (pVVar7 = self->_page->_CurrentCharacter,
         pVVar7 == NULL))
      goto LAB_077b233c;
      if (pVVar7->_characterType == 0x30) {
        WSMerchantListModule__AddWeapon(self,0x58,false,in_x3);
      }
    }
    if (((self->_playerOptions != NULL) &&
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 != NULL)) &&
       (pVVar2->CollectedItems != NULL)) {
      pvVar3 = _MI_List_ItemType__Contains__;
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1a,
                         _MI_List_ItemType__Contains__);
      if (!bVar1) {
        WSMerchantListModule__AddItem(self,0x1a,pvVar3);
      }
      if (((self->_playerOptions != NULL) &&
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar2 != NULL)) &&
         (pVVar2->UnlockedCharacters != NULL)) {
        pvVar3 = _MI_List_CharacterType__Contains__;
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedCharacters,9,
                           _MI_List_CharacterType__Contains__);
        if (bVar1) {
          if (self->_page == NULL) goto LAB_077b233c;
          bVar1 = WSMerchantUIPage__DoesPlayerAlreadyHaveWeapon
                            ((Wilson_UI_WSMerchantUIPage *)&UNK_00000001,0x1e,pvVar3);
          if (!bVar1) {
            WSMerchantListModule__AddWeapon(self,0x1e,false,in_x3);
          }
        }
        if (((self->_playerOptions != NULL) &&
            (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar2 != NULL)) &&
           (pVVar2->UnlockedCharacters != NULL)) {
          pvVar3 = _MI_List_CharacterType__Contains__;
          bVar1 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedCharacters,10,
                             _MI_List_CharacterType__Contains__);
          if (bVar1) {
            if (self->_page == NULL) goto LAB_077b233c;
            bVar1 = WSMerchantUIPage__DoesPlayerAlreadyHaveWeapon
                              ((Wilson_UI_WSMerchantUIPage *)&UNK_00000001,0x22,pvVar3);
            if (!bVar1) {
              WSMerchantListModule__AddWeapon(self,0x22,false,in_x3);
            }
          }
          if (((self->_playerOptions != NULL) &&
              (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
              pVVar2 != NULL)) &&
             (pVVar2->UnlockedCharacters != NULL)) {
            pvVar3 = _MI_List_CharacterType__Contains__;
            bVar1 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedCharacters,0x28
                               ,_MI_List_CharacterType__Contains__);
            if (bVar1) {
              if (self->_page == NULL) goto LAB_077b233c;
              bVar1 = WSMerchantUIPage__DoesPlayerAlreadyHaveWeapon
                                ((Wilson_UI_WSMerchantUIPage *)&UNK_00000001,0x24,pvVar3);
              if (!bVar1) {
                WSMerchantListModule__AddWeapon(self,0x24,false,in_x3);
              }
            }
            if (((self->_playerOptions != NULL) &&
                (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                pVVar2 != NULL)) &&
               (pVVar2->UnlockedCharacters != NULL)) {
              pvVar3 = _MI_List_CharacterType__Contains__;
              bVar1 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedCharacters,
                                 0x1e,_MI_List_CharacterType__Contains__);
              if (bVar1) {
                if (self->_page == NULL) goto LAB_077b233c;
                bVar1 = WSMerchantUIPage__DoesPlayerAlreadyHaveWeapon
                                  ((Wilson_UI_WSMerchantUIPage *)&UNK_00000001,0x29,pvVar3);
                if (!bVar1) {
                  WSMerchantListModule__AddWeapon(self,0x29,false,in_x3);
                }
              }
              if (((self->_playerOptions != NULL) &&
                  (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                  pVVar2 != NULL)) &&
                 (pVVar2->UnlockedCharacters != NULL)) {
                pvVar3 = _MI_List_CharacterType__Contains__;
                bVar1 = List_Int32Enum___Contains
                                  ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedCharacters,
                                   0x3b,_MI_List_CharacterType__Contains__);
                if (bVar1) {
                  if (self->_page == NULL) goto LAB_077b233c;
                  bVar1 = WSMerchantUIPage__DoesPlayerAlreadyHaveWeapon
                                    ((Wilson_UI_WSMerchantUIPage *)&UNK_00000001,0x52,pvVar3);
                  if (!bVar1) {
                    WSMerchantListModule__AddWeapon(self,0x52,false,in_x3);
                  }
                }
                if (((self->_playerOptions != NULL) &&
                    (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                    pVVar2 != NULL)) &&
                   (pVVar2->UnlockedCharacters != NULL)) {
                  pvVar3 = _MI_List_CharacterType__Contains__;
                  bVar1 = List_Int32Enum___Contains
                                    ((System_Collections_Generic_List_T_ *)
                                     pVVar2->UnlockedCharacters,0x49,
                                     _MI_List_CharacterType__Contains__);
                  if (bVar1) {
                    if (self->_page == NULL) goto LAB_077b233c;
                    bVar1 = WSMerchantUIPage__DoesPlayerAlreadyHaveWeapon
                                      ((Wilson_UI_WSMerchantUIPage *)&UNK_00000001,0x65,pvVar3);
                    if (!bVar1) {
                      WSMerchantListModule__AddWeapon(self,0x65,false,in_x3);
                    }
                  }
                  if (((self->_playerOptions != NULL) &&
                      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                      pVVar2 != NULL)) &&
                     (pVVar2->UnlockedCharacters != NULL)) {
                    pvVar3 = _MI_List_CharacterType__Contains__;
                    bVar1 = List_Int32Enum___Contains
                                      ((System_Collections_Generic_List_T_ *)
                                       pVVar2->UnlockedCharacters,0x51,
                                       _MI_List_CharacterType__Contains__);
                    if (bVar1) {
                      if (self->_page == NULL) goto LAB_077b233c;
                      bVar1 = WSMerchantUIPage__DoesPlayerAlreadyHaveWeapon
                                        ((Wilson_UI_WSMerchantUIPage *)&UNK_00000001,0x8c,pvVar3);
                      if (!bVar1) {
                        WSMerchantListModule__AddWeapon(self,0x8c,false,in_x3);
                      }
                    }
                    if (((self->_playerOptions != NULL) &&
                        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                        pVVar2 != NULL)) &&
                       (pVVar2->UnlockedCharacters != NULL)) {
                      pvVar3 = _MI_List_CharacterType__Contains__;
                      bVar1 = List_Int32Enum___Contains
                                        ((System_Collections_Generic_List_T_ *)
                                         pVVar2->UnlockedCharacters,0x74,
                                         _MI_List_CharacterType__Contains__);
                      if (bVar1) {
                        if (self->_page == NULL) goto LAB_077b233c;
                        bVar1 = WSMerchantUIPage__DoesPlayerAlreadyHaveWeapon
                                          ((Wilson_UI_WSMerchantUIPage *)&UNK_00000001,0xb4,pvVar3);
                        if (!bVar1) {
                          WSMerchantListModule__AddWeapon(self,0xb4,false,in_x3);
                          return;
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
LAB_077b233c:
  throw_null();
}
//@@ 077b1e98 Wilson.UI.WSMerchantListModule$$MakeArcanaInventory
void WSMerchantListModule__MakeArcanaInventory(Wilson_UI_WSMerchantListModule *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  PlayerOptions *self_00;
  void *in_x2;
  GameManager *pVVar2;
  ArcanaManager *pVVar3;
  long lVar4;
  if ((self->_playerOptions != NULL) &&
     (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
     pVVar1 != NULL)) {
    if (pVVar1->SelectedMazzo != false) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((((pVVar2 == NULL) ||
           (self_00 = pVVar2->_playerOptions,
           self_00 == NULL)) ||
          (pVVar1 = PlayerOptions__get_Config(self_00,NULL),
          pVVar1 == NULL)) ||
         (((pVVar1->UnlockedArcanas == NULL ||
           (pVVar2 = GM_TypeInfo->statics->Core,
           pVVar2 == NULL)) ||
          ((pVVar3 = pVVar2->_arcanaManager,
           pVVar3 == NULL ||
           (lVar4 = *(long *)(pVVar3 + 0x150), lVar4 == 0)))))) goto LAB_077b1f88;
      if (*(int *)(lVar4 + 0x18) < pVVar1->UnlockedArcanas->_size) {
        WSMerchantListModule__AddItem(self,0x31,in_x2);
      }
    }
    WSMerchantListModule__AddItem(self,0x21,in_x2);
    WSMerchantListModule__AddItem(self,0x20,in_x2);
    WSMerchantListModule__AddItem(self,0x22,in_x2);
    return;
  }
LAB_077b1f88:
  throw_null();
}
//@@ 077b1cc0 Wilson.UI.WSMerchantListModule$$MakeCustomInventory
void WSMerchantListModule__MakeCustomInventory(Wilson_UI_WSMerchantListModule *self,void *a1)
{
  int iVar1;
  bool bVar2;
  void *pvVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  void *extraout_x1_02;
  void *in_x3;
  GameManager *pVVar4;
  PickupCustomMerchant *pVVar5;
  if ((bRam000000000865018c & 1) == 0) {
    bRam000000000865018c = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(_STR__MakeCustomInventory_,NULL);
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    pVVar5 = pVVar4->CurrentCustomMerchant;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar5,NULL,NULL);
    if (bVar2) {
LAB_077b1d94:
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogError(_STR__Custom_Merchant_has_no_valid_inventory_,NULL);
      return;
    }
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 != NULL) &&
       (pVVar5 = pVVar4->CurrentCustomMerchant,
       pVVar5 != NULL)) {
      pvVar3 = PickupCustomMerchant__GetInventory(pVVar5,false,NULL);
      a1_00 = extraout_x1_00;
      if (pvVar3 == NULL) {
        pVVar4 = GM_TypeInfo->statics->Core;
        if ((pVVar4 == NULL) ||
           (pVVar5 = pVVar4->CurrentCustomMerchant,
           pVVar5 == NULL)) goto LAB_077b1e94;
        pvVar3 = PickupCustomMerchant__GetInventoryItems(pVVar5,false,NULL);
        a1_00 = extraout_x1_01;
        if (pvVar3 == NULL) goto LAB_077b1d94;
      }
      if (cRam000000000864742d == '\0') {
        cRam000000000864742d = '\x01';
        a1_00 = extraout_x1_02;
      }
      iVar1 = SiloManager_TypeInfo->statics->CurrentSilo;
      if (iVar1 != 1) {
        if (iVar1 == 2) {
          WSMerchantListModule__HandleCustomInventory_AOS(self,a1_00);
          return;
        }
        WSMerchantListModule__AddCustomInventoryItems(self,NULL,NULL,in_x3);
        return;
      }
      WSMerchantListModule__HandleCustomInventory_40K(self,a1_00);
      return;
    }
  }
LAB_077b1e94:
  throw_null();
}
//@@ 077b31e8 Wilson.UI.WSMerchantListModule$$HandleCustomInventory_AOS
void WSMerchantListModule__HandleCustomInventory_AOS(Wilson_UI_WSMerchantListModule *self,void *a1)
{
  int iVar1;
  bool bVar2;
  PlayerOptionsData *pVVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *allowListWeapons;
  void *allowListItems;
  void *a3;
  GameManager *pVVar4;
  Stage *pVVar5;
  PickupCustomMerchant *self_01;
  undefined8 uStack_28;
  uStack_28 = 0;
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((((pVVar4 == NULL) ||
       (self_01 = pVVar4->CurrentCustomMerchant,
       self_01 == NULL)) ||
      (self_01->_customMerchantData == NULL)) ||
     (self->_playerOptions == NULL)) {
LAB_077b333c:
    throw_null();
  }
  iVar1 = self_01->_customMerchantData->MerchantCharacter;
  pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL);
  if (((pVVar3 == NULL) ||
      (pVVar4 = GM_TypeInfo->statics->Core, pVVar4 == NULL)
      ) || ((pVVar5 = pVVar4->_stage, pVVar5 == NULL ||
            (pVVar3->AOS_ActiveTradeAgreements ==
             NULL)))) goto LAB_077b333c;
  a3 = _MI_Dictionary_StageType__ItemType__TryGetValue__;
  bVar2 = Dictionary_Int32Enum__Int32Enum___TryGetValue
                    (pVVar3->AOS_ActiveTradeAgreements,*(int *)(pVVar5 + 0x48),
                     (void *)((long)&uStack_28 + 4),
                     _MI_Dictionary_StageType__ItemType__TryGetValue__);
  if (bVar2) {
    if ((self->_page == NULL) ||
       (self_00 = self->_page->_tradeAgreementMerchantMap,
       self_00 == NULL)) goto LAB_077b333c;
    a3 = _MI_Dictionary_ItemType__CharacterType__TryGetValue__;
    bVar2 = Dictionary_Int32Enum__Int32Enum___TryGetValue
                      (self_00,uStack_28._4_4_,&uStack_28,
                       _MI_Dictionary_ItemType__CharacterType__TryGetValue__);
    if ((bVar2) && ((int)uStack_28 == iVar1)) {
      allowListWeapons = NULL;
      allowListItems = NULL;
      goto LAB_077b3328;
    }
  }
  allowListItems = PickupCustomMerchant__GetInventoryItems(self_01,true,NULL);
  allowListWeapons = PickupCustomMerchant__GetInventory(self_01,true,NULL);
LAB_077b3328:
  WSMerchantListModule__AddCustomInventoryItems(self,allowListWeapons,allowListItems,a3);
  return;
}
//@@ 077b3340 Wilson.UI.WSMerchantListModule$$HandleCustomInventory_40K
void WSMerchantListModule__HandleCustomInventory_40K(Wilson_UI_WSMerchantListModule *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *a2;
  void *in_x3;
  GameManager *pVVar3;
  PickupCustomMerchant *pVVar4;
  CustomMerchantData *pVVar5;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (((pVVar3 != NULL) &&
      (pVVar4 = pVVar3->CurrentCustomMerchant,
      pVVar4 != NULL)) &&
     (pVVar5 = pVVar4->_customMerchantData,
     pVVar5 != NULL)) {
    if (pVVar5->MerchantCharacter == 0x139f) {
      if (((self->_playerOptions == NULL) ||
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar2 == NULL)) ||
         (pVVar2->UnlockedCharacters == NULL)) goto LAB_077b3408;
      a2 = _MI_List_CharacterType__Contains__;
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedCharacters,0x139f,
                         _MI_List_CharacterType__Contains__);
      if (!bVar1) {
        WSMerchantListModule__AddItem(self,0x1423,a2);
      }
    }
    WSMerchantListModule__AddCustomInventoryItems(self,NULL,NULL,in_x3);
    return;
  }
LAB_077b3408:
  throw_null();
}
//@@ 077b340c Wilson.UI.WSMerchantListModule$$AddCustomInventoryItems
void WSMerchantListModule__AddCustomInventoryItems
               (Wilson_UI_WSMerchantListModule *self,void *allowListWeapons,void *allowListItems,
               void *a3)
{
  int iVar1;
  bool bVar2;
  void *pvVar3;
  Wilson_UI_WSMerchantUIPage *self_00;
  System_Collections_Generic_List_T_ *self_01;
  GameManager *pVVar4;
  PickupCustomMerchant *pVVar5;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != NULL) {
    pVVar5 = pVVar4->CurrentCustomMerchant;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar5,NULL,NULL);
    if (bVar2) {
LAB_077b3540:
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogError(_STR__Custom_Merchant_has_no_valid_inventory_,NULL);
      return;
    }
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 != NULL) &&
       (pVVar5 = pVVar4->CurrentCustomMerchant,
       pVVar5 != NULL)) {
      pvVar3 = PickupCustomMerchant__GetInventory(pVVar5,false,NULL);
      if (pvVar3 == NULL) {
        pVVar4 = GM_TypeInfo->statics->Core;
        if ((pVVar4 == NULL) ||
           (pVVar5 = pVVar4->CurrentCustomMerchant,
           pVVar5 == NULL)) goto LAB_077b3794;
        pvVar3 = PickupCustomMerchant__GetInventoryItems(pVVar5,false,NULL);
        if (pvVar3 == NULL) goto LAB_077b3540;
      }
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 != NULL) &&
         (pVVar5 = pVVar4->CurrentCustomMerchant,
         pVVar5 != NULL)) {
        self_00 = PickupCustomMerchant__GetInventory(pVVar5,false,NULL);
        if (self_00 != NULL) {
          pVVar4 = GM_TypeInfo->statics->Core;
          if (((pVVar4 == NULL) ||
              (pVVar5 = pVVar4->CurrentCustomMerchant,
              pVVar5 == NULL)) ||
             ((pVVar5->SkipValidWeaponCheck == false &&
              (((pVVar5->_customMerchantData == NULL
                || (self->_page == NULL)) ||
               (self_00 = WSMerchantUIPage__GetValidCustomMerchantWeapons
                                    (self_00,pVVar5->_customMerchantData->MerchantInventory,
                                     self->_playerOptions,a3),
               self_00 == NULL)))))) goto LAB_077b3794;
          List_Int32Enum___GetEnumerator
                    ((System_Collections_Generic_List_T_ *)self_00,
                     _MI_List_WeaponType__GetEnumerator__);
          uStack_58 = uStack_88;
          uStack_60 = uStack_90;
          uStack_50 = uStack_80;
          while (bVar2 = Enumerator_Int32Enum___MoveNext
                                   ((int)&uStack_60,_MI_Enumerator_WeaponType__MoveNext__), bVar2) {
            iVar1 = (int)uStack_50;
            if ((allowListWeapons == NULL) ||
               (bVar2 = List_Int32Enum___Contains
                                  (allowListWeapons,(int)uStack_50,_MI_List_WeaponType__Contains__),
               bVar2)) {
              WSMerchantListModule__AddWeapon(self,iVar1,true,a3);
            }
          }
          Enumerator_Int32Enum___Dispose((int)&uStack_60,_MI_Enumerator_WeaponType__Dispose__);
        }
        pVVar4 = GM_TypeInfo->statics->Core;
        if ((pVVar4 != NULL) &&
           (pVVar5 = pVVar4->CurrentCustomMerchant,
           pVVar5 != NULL)) {
          pvVar3 = NULL;
          self_01 = PickupCustomMerchant__GetInventoryItems(pVVar5,false,NULL);
          if (self_01 != NULL) {
            List_Int32Enum___GetEnumerator(self_01,_MI_List_ItemType__GetEnumerator__);
LAB_077b371c:
            bVar2 = Enumerator_Int32Enum___MoveNext
                              ((int)&uStack_78,_MI_Enumerator_ItemType__MoveNext__);
            if (bVar2) {
              iVar1 = (int)uStack_68;
              if (allowListItems != NULL) goto code_r0x077b3734;
              goto LAB_077b3748;
            }
            Enumerator_Int32Enum___Dispose((int)&uStack_78,_MI_Enumerator_ItemType__Dispose__);
          }
          return;
        }
      }
    }
  }
LAB_077b3794:
  throw_null();
code_r0x077b3734:
  pvVar3 = _MI_List_ItemType__Contains__;
  bVar2 = List_Int32Enum___Contains(allowListItems,(int)uStack_68,_MI_List_ItemType__Contains__);
  if (bVar2) {
LAB_077b3748:
    bVar2 = WSMerchantListModule__IsActiveTradeAgreement(self,iVar1,pvVar3);
    if (!bVar2) {
      WSMerchantListModule__AddItem(self,iVar1,pvVar3);
    }
  }
  goto LAB_077b371c;
}
//@@ 077b3910 Wilson.UI.WSMerchantListModule$$IsTradeAgreement
bool WSMerchantListModule__IsTradeAgreement
               (Wilson_UI_WSMerchantListModule *self,int itemType,void *a2)
{
  return (uint)itemType >> 1 == 0xa35;
}
//@@ 077b3854 Wilson.UI.WSMerchantListModule$$IsActiveTradeAgreement
bool WSMerchantListModule__IsActiveTradeAgreement
               (Wilson_UI_WSMerchantListModule *self,int itemType,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  GameManager *pVVar3;
  Stage *pVVar4;
  int iStack_24;
  iStack_24 = 0;
  if ((((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) &&
      (pVVar3 = GM_TypeInfo->statics->Core, pVVar3 != NULL)
      ) && ((pVVar4 = pVVar3->_stage, pVVar4 != NULL &&
            (pVVar2->AOS_ActiveTradeAgreements !=
             NULL)))) {
    bVar1 = Dictionary_Int32Enum__Int32Enum___TryGetValue
                      (pVVar2->AOS_ActiveTradeAgreements,*(int *)(pVVar4 + 0x48),&iStack_24,
                       _MI_Dictionary_StageType__ItemType__TryGetValue__);
    return bVar1 && iStack_24 == itemType;
  }
  throw_null();
}
//@@ 077b1a44 Wilson.UI.WSMerchantListModule$$MakeAdventureInventory
void WSMerchantListModule__MakeAdventureInventory(Wilson_UI_WSMerchantListModule *self,void *a1)
{
  bool bVar1;
  void *pvVar2;
  Wilson_UI_WSMerchantUIPage *self_00;
  System_Collections_Generic_List_T_ *self_01;
  void *extraout_x1;
  void *in_x3;
  GameManager *pVVar3;
  PickupCustomMerchant *pVVar4;
  Wilson_UI_WSMerchantUIPage *pWVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  if ((bRam0000000008650191 & 1) == 0) {
    bRam0000000008650191 = 1;
    a1 = extraout_x1;
  }
  uStack_40 = 0;
  uStack_48 = 0;
  uStack_38 = 0;
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(_STR__MakeAdventureInventory_,NULL);
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 != NULL) {
    pVVar4 = pVVar3->CurrentCustomMerchant;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar4,NULL,NULL);
    if (bVar1) {
LAB_077b1c04:
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogError(_STR__No_Adventure_merchant_inventory_data_av,NULL);
      return;
    }
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 != NULL) &&
       (pVVar4 = pVVar3->CurrentCustomMerchant,
       pVVar4 != NULL)) {
      pvVar2 = PickupCustomMerchant__GetInventory(pVVar4,false,NULL);
      if (pvVar2 == NULL) goto LAB_077b1c04;
      pVVar3 = GM_TypeInfo->statics->Core;
      if ((((pVVar3 != NULL) &&
           (pVVar4 = pVVar3->CurrentCustomMerchant,
           pVVar4 != NULL)) &&
          (pWVar5 = self->_page,
          self_00 = PickupCustomMerchant__GetInventory(pVVar4,false,NULL),
          pWVar5 != NULL)) &&
         (self_01 = WSMerchantUIPage__GetValidAdventureWeaponsForMerchant
                              (self_00,self_00,self->_playerOptions,in_x3),
         self_01 != NULL)) {
        List_Int32Enum___GetEnumerator(self_01,_MI_List_WeaponType__GetEnumerator__);
        while (bVar1 = Enumerator_Int32Enum___MoveNext
                                 ((int)&uStack_48,_MI_Enumerator_WeaponType__MoveNext__), bVar1) {
          WSMerchantListModule__AddWeapon(self,(int)uStack_38,false,in_x3);
        }
        Enumerator_Int32Enum___Dispose((int)&uStack_48,_MI_Enumerator_WeaponType__Dispose__);
        return;
      }
    }
  }
  throw_null();
}
//@@ 074e50d0 VampireSurvivors.WSMerchantListItem$$get__ItemType
int WSMerchantListItem__get__ItemType(VampireSurvivors_WSMerchantListItem *self,void *a1)
{
  return self->_ItemType;
}
//@@ 074e50d8 VampireSurvivors.WSMerchantListItem$$set__ItemType
void WSMerchantListItem__set__ItemType(VampireSurvivors_WSMerchantListItem *self,int value,void *a2)
{
  self->_ItemType = value;
  return;
}
//@@ 074e50e0 VampireSurvivors.WSMerchantListItem$$get__ItemData
ItemData *
WSMerchantListItem__get__ItemData(VampireSurvivors_WSMerchantListItem *self,void *a1)
{
  return self->_ItemData;
}
//@@ 074e50e8 VampireSurvivors.WSMerchantListItem$$set__ItemData
void WSMerchantListItem__set__ItemData
               (VampireSurvivors_WSMerchantListItem *self,
               ItemData *value,void *a2)
{
  self->_ItemData = value;
  return;
}
//@@ 074e50f8 VampireSurvivors.WSMerchantListItem$$get__WeaponType
int WSMerchantListItem__get__WeaponType(VampireSurvivors_WSMerchantListItem *self,void *a1)
{
  return self->_WeaponType;
}
//@@ 074e5100 VampireSurvivors.WSMerchantListItem$$set__WeaponType
void WSMerchantListItem__set__WeaponType
               (VampireSurvivors_WSMerchantListItem *self,int value,void *a2)
{
  self->_WeaponType = value;
  return;
}
//@@ 074e5108 VampireSurvivors.WSMerchantListItem$$get__WeaponData
WeaponData *
WSMerchantListItem__get__WeaponData(VampireSurvivors_WSMerchantListItem *self,void *a1)
{
  return self->_WeaponData;
}
//@@ 074e5110 VampireSurvivors.WSMerchantListItem$$set__WeaponData
void WSMerchantListItem__set__WeaponData
               (VampireSurvivors_WSMerchantListItem *self,
               WeaponData *value,void *a2)
{
  self->_WeaponData = value;
  return;
}
//@@ 074e5120 VampireSurvivors.WSMerchantListItem$$get__Cost
float WSMerchantListItem__get__Cost(VampireSurvivors_WSMerchantListItem *self,void *a1)
{
  return self->_Cost;
}
//@@ 074e5128 VampireSurvivors.WSMerchantListItem$$set__Cost
void WSMerchantListItem__set__Cost(VampireSurvivors_WSMerchantListItem *self,float value,void *a2)
{
  self->_Cost = value;
  return;
}
//@@ 074e5130 VampireSurvivors.WSMerchantListItem$$get__IsAvailable
bool WSMerchantListItem__get__IsAvailable(VampireSurvivors_WSMerchantListItem *self,void *a1)
{
  return self->_IsAvailable;
}
//@@ 074e5138 VampireSurvivors.WSMerchantListItem$$set__IsAvailable
void WSMerchantListItem__set__IsAvailable
               (VampireSurvivors_WSMerchantListItem *self,bool value,void *a2)
{
  self->_IsAvailable = value;
  return;
}
//@@ 074e5140 VampireSurvivors.WSMerchantListItem$$get_InsufficientCurrencyColor
UnityEngine_Color
WSMerchantListItem__get_InsufficientCurrencyColor
          (VampireSurvivors_WSMerchantListItem *self,void *a1)
{
  return self->_insufficientCurrencyColor;
}
//@@ 074e5154 VampireSurvivors.WSMerchantListItem$$OnSelect
void WSMerchantListItem__OnSelect
               (VampireSurvivors_WSMerchantListItem *self,
               UnityEngine_EventSystems_BaseEventData *eventData,void *a2)
{
  Selectable__OnSelect((UnityEngine_UI_Selectable *)self,eventData,NULL);
  if (self->_page != NULL) {
    WSMerchantUIPage__SetSelectedShopItem(self->_page,self,NULL);
    return;
  }
  throw_null();
}
//@@ 074e5180 VampireSurvivors.WSMerchantListItem$$SetWeaponData
void WSMerchantListItem__SetWeaponData
               (VampireSurvivors_WSMerchantListItem *self,Wilson_UI_WSMerchantUIPage *page,
               int weaponType,WeaponData *weaponData,float cost,
               void *a5)
{
  System_String *textureName;
  System_String *spriteName;
  System_String *itemName;
  UnityEngine_Sprite *icon;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  undefined4 in_s4;
  UnityEngine_Color color;
  self->_page = page;
  self->_WeaponType = weaponType;
  self->_WeaponData = weaponData;
  if (weaponData != NULL) {
    itemName = WeaponData__GetLocalizedName(weaponData,weaponType,NULL);
    textureName = weaponData->texture;
    spriteName = weaponData->frameName;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    icon = SpriteManager__GetSprite(spriteName,textureName,true,NULL);
    color.g = (float)in_s2;
    color.r = (float)in_s1;
    color.a = (float)in_s4;
    color.b = (float)in_s3;
    WSMerchantListItem__SetData(self,itemName,cost,icon,NULL,color,a5);
    return;
  }
  throw_null();
}
//@@ 074e5324 VampireSurvivors.WSMerchantListItem$$SetItemData
void WSMerchantListItem__SetItemData
               (VampireSurvivors_WSMerchantListItem *self,Wilson_UI_WSMerchantUIPage *page,
               int itemType,ItemData *itemData,float cost,void *a5)
{
  System_String *textureName;
  System_String *spriteName;
  System_String *itemName;
  UnityEngine_Sprite *icon;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  undefined4 in_s4;
  UnityEngine_Color color;
  self->_page = page;
  self->_ItemType = itemType;
  self->_ItemData = itemData;
  if (itemData != NULL) {
    itemName = ItemData__GetLocalizedName(itemData,itemType,NULL);
    textureName = itemData->texture;
    spriteName = itemData->frameName;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    icon = SpriteManager__GetSprite(spriteName,textureName,true,NULL);
    color.g = (float)in_s2;
    color.r = (float)in_s1;
    color.a = (float)in_s4;
    color.b = (float)in_s3;
    WSMerchantListItem__SetData(self,itemName,cost,icon,NULL,color,a5);
    return;
  }
  throw_null();
}
//@@ 074e5260 VampireSurvivors.WSMerchantListItem$$SetData
void WSMerchantListItem__SetData
               (VampireSurvivors_WSMerchantListItem *self,System_String *itemName,float cost,
               UnityEngine_Sprite *icon,UnityEngine_Sprite *underlayIcon,UnityEngine_Color color,
               void *a6)
{
  TMPro_TextMeshProUGUI *pTVar1;
  System_String *pSVar2;
  int iStack_34;
  pTVar1 = self->_itemName;
  iStack_34 = 0;
  self->_Cost = cost;
  if (pTVar1 != NULL) {
    (*pTVar1->klass->vt_set_text)
              (cost,color.r,color.g,color.b,color.a,pTVar1,itemName,pTVar1->klass->mi_set_text);
    pTVar1 = self->_costText;
    iStack_34 = UIUtils__PrepareCoinsForDisplay(cost,NULL);
    pSVar2 = Int32__ToString((int)&iStack_34,NULL);
    if (pTVar1 != NULL) {
      (*pTVar1->klass->vt_set_text)(pTVar1,pSVar2,pTVar1->klass->mi_set_text);
      if (self->_icon != NULL) {
        Image__set_sprite((UnityEngine_UI_Image *)self->_icon,icon,NULL);
        if (self->_underlayIcon != NULL) {
          Image__set_sprite((UnityEngine_UI_Image *)self->_underlayIcon,underlayIcon,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 074e5404 VampireSurvivors.WSMerchantListItem$$ForceUnavailable
void WSMerchantListItem__ForceUnavailable
               (VampireSurvivors_WSMerchantListItem *self,System_String *lockText,void *a2)
{
  void *in_x3;
  WSMerchantListItem__UpdateAvailability(self,0.0,false,lockText,in_x3);
  self->_forcedUnavailable = true;
  return;
}
//@@ 074e542c VampireSurvivors.WSMerchantListItem$$UpdateAvailability
void WSMerchantListItem__UpdateAvailability
               (VampireSurvivors_WSMerchantListItem *self,float playerCurrency,bool isAvailable,
               System_String *lockText,void *a4)
{
  TMPro_TextMeshProUGUI *pTVar1;
  long *plVar2;
  if (self->_forcedUnavailable == false) {
    self->_IsAvailable = isAvailable;
    if (playerCurrency < self->_Cost) {
      pTVar1 = self->_costText;
      if (pTVar1 == NULL) goto LAB_074e55e0;
      (*pTVar1->klass->vt_set_color)
                ((self->_insufficientCurrencyColor).r,(self->_insufficientCurrencyColor).g,
                 (self->_insufficientCurrencyColor).b,(self->_insufficientCurrencyColor).a,pTVar1,
                 pTVar1->klass->mi_set_color);
    }
    if (!isAvailable) {
      if (lockText == NULL) {
        if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
        }
        lockText = LocalizationManager__GetTranslation
                             (_STR__lang_ws_merchant_equipped_,true,0,true,false,
                              NULL,NULL,true,NULL);
      }
      if (self->_costGroup != NULL) {
        GameObject__SetActive(self->_costGroup,false,NULL);
        if (self->_lockOverlay != NULL) {
          GameObject__SetActive(self->_lockOverlay,true,NULL);
          if (self->_lockText != NULL) {
            GameObject__SetActive(self->_lockText,true,NULL);
            if ((self->_lockText != NULL) &&
               (plVar2 = GameObject__GetComponent_object_
                                   (self->_lockText,_MI_GetComponent_TextMeshProUGUI___),
               plVar2 != NULL)) {
              (**(code **)(*plVar2 + 0x558))(plVar2,lockText,*(undefined8 *)(*plVar2 + 0x560));
              pTVar1 = self->_itemName;
              if (pTVar1 != NULL) {
                (*pTVar1->klass->vt_set_color)
                          ((self->_unavailableColor).r,(self->_unavailableColor).g,
                           (self->_unavailableColor).b,(self->_unavailableColor).a,pTVar1,
                           pTVar1->klass->mi_set_color);
                return;
              }
            }
          }
        }
      }
LAB_074e55e0:
      throw_null();
    }
  }
  return;
}
//@@ 079555f0 VampireSurvivors.Objects.Items.PickupCustomMerchant$$get_CustomMerchantData
CustomMerchantData *
PickupCustomMerchant__get_CustomMerchantData
          (PickupCustomMerchant *self,void *a1)
{
  return self->_customMerchantData;
}
//@@ 079555f8 VampireSurvivors.Objects.Items.PickupCustomMerchant$$get_SkipValidWeaponCheck
bool PickupCustomMerchant__get_SkipValidWeaponCheck
               (PickupCustomMerchant *self,void *a1)
{
  return self->SkipValidWeaponCheck;
}
//@@ 07955600 VampireSurvivors.Objects.Items.PickupCustomMerchant$$set_SkipValidWeaponCheck
void PickupCustomMerchant__set_SkipValidWeaponCheck
               (PickupCustomMerchant *self,bool value,void *a2)
{
  self->SkipValidWeaponCheck = value;
  return;
}
//@@ 07955608 VampireSurvivors.Objects.Items.PickupCustomMerchant$$GetInventory
void * PickupCustomMerchant__GetInventory
                 (PickupCustomMerchant *self,bool isLimited,void *a2)
{
  CustomMerchantData *pVVar1;
  List_int **ppLVar2;
  pVVar1 = self->_customMerchantData;
  if (isLimited) {
    if (pVVar1 == NULL) {
      return NULL;
    }
    ppLVar2 = &pVVar1->MerchantInventoryLimited;
  }
  else {
    if (pVVar1 == NULL) {
      return NULL;
    }
    ppLVar2 = &pVVar1->MerchantInventory;
  }
  return *ppLVar2;
}
//@@ 07955634 VampireSurvivors.Objects.Items.PickupCustomMerchant$$GetInventoryItems
void * PickupCustomMerchant__GetInventoryItems
                 (PickupCustomMerchant *self,bool isLimited,void *a2)
{
  uint uVar1;
  bool bVar2;
  List_int *pLVar3;
  PlayerOptionsData *pVVar4;
  GameManager *pVVar5;
  Stage *pVVar6;
  long lVar7;
  Array_int *pAVar8;
  if (isLimited) {
    if (self->_customMerchantData == NULL) {
      return NULL;
    }
    return self->_customMerchantData->MerchantInventoryItemsLimited;
  }
  pVVar5 = GM_TypeInfo->statics->Core;
  if (((pVVar5 != NULL) &&
      (pVVar6 = pVVar5->_stage, pVVar6 != NULL)) &&
     (lVar7 = *(long *)(pVVar6 + 0x2b0), lVar7 != 0)) {
    if (*(float *)(lVar7 + 100) <= 0.0 && *(char *)(lVar7 + 0x60) != '\0') {
      if (self->_customMerchantData == NULL) {
        return NULL;
      }
      return self->_customMerchantData->MerchantInventoryItems;
    }
    if (self->extendedInventory != NULL) {
      return self->extendedInventory;
    }
    pLVar3 = (List_int *)object_new(_List_ItemType__TypeInfo);
    List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar3,_MI_List_ItemType___ctor__);
    self->extendedInventory = pLVar3;
    if ((self->_customMerchantData != NULL) &&
       (pLVar3 = self->_customMerchantData->MerchantInventoryItems, pLVar3 != NULL)) {
      if (self->extendedInventory == NULL) goto LAB_07955894;
      List_Int32Enum___AddRange
                ((System_Collections_Generic_List_T_ *)self->extendedInventory,pLVar3,
                 _MI_List_ItemType__AddRange__);
    }
    lVar7 = _MI_List_ItemType__Add__;
    pLVar3 = self->extendedInventory;
    if (pLVar3 != NULL) {
      pAVar8 = pLVar3->_items;
      pLVar3->_version = pLVar3->_version + 1;
      if (pAVar8 != NULL) {
        uVar1 = pLVar3->_size;
        if (uVar1 < (uint)pAVar8->length) {
          pLVar3->_size = uVar1 + 1;
          pAVar8->items[(int)uVar1] = 0x34;
        }
        else {
          List_Int32Enum___AddWithResize
                    ((System_Collections_Generic_List_T_ *)pLVar3,0x34,
                     *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
        }
        if ((self->_playerOptions != NULL) &&
           (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar4 != NULL)) {
          pLVar3 = self->extendedInventory;
          if (pVVar4->SelectedInverse == false) {
            return pLVar3;
          }
          if (pLVar3 != NULL) {
            bVar2 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pLVar3,0x31,
                               _MI_List_ItemType__Contains__);
            lVar7 = _MI_List_ItemType__Add__;
            pLVar3 = self->extendedInventory;
            if (bVar2) {
              return pLVar3;
            }
            if (pLVar3 != NULL) {
              pAVar8 = pLVar3->_items;
              pLVar3->_version = pLVar3->_version + 1;
              if (pAVar8 != NULL) {
                uVar1 = pLVar3->_size;
                if ((uint)pAVar8->length <= uVar1) {
                  List_Int32Enum___AddWithResize
                            ((System_Collections_Generic_List_T_ *)pLVar3,0x31,
                             *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
                  return self->extendedInventory;
                }
                pLVar3->_size = uVar1 + 1;
                pAVar8->items[(int)uVar1] = 0x31;
                return pLVar3;
              }
            }
          }
        }
      }
    }
  }
LAB_07955894:
  throw_null();
}
//@@ 07955898 VampireSurvivors.Objects.Items.PickupCustomMerchant$$OnCycleComplete
void PickupCustomMerchant__OnCycleComplete
               (PickupCustomMerchant *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  if (self->UnavailableItems != NULL) {
    HashSet_Int32Enum___Remove(self->UnavailableItems,0x34,_MI_HashSet_ItemType__Remove__);
    if ((self->_playerOptions != NULL) &&
       (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar1 != NULL)) {
      if (pVVar1->SelectedInverse == false) {
        return;
      }
      if (self->UnavailableItems != NULL) {
        HashSet_Int32Enum___Remove(self->UnavailableItems,0x31,_MI_HashSet_ItemType__Remove__);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07955928 VampireSurvivors.Objects.Items.PickupCustomMerchant$$SetOutOfStock
void PickupCustomMerchant__SetOutOfStock
               (PickupCustomMerchant *self,int item,void *a2)
{
  if (self->UnavailableItems != NULL) {
    HashSet_Int32Enum___Add(self->UnavailableItems,item,_MI_HashSet_ItemType__Add__);
    return;
  }
  throw_null();
}
//@@ 07955980 VampireSurvivors.Objects.Items.PickupCustomMerchant$$IsOutOfStock
bool PickupCustomMerchant__IsOutOfStock
               (PickupCustomMerchant *self,int item,void *a2)
{
  bool bVar1;
  if (self->UnavailableItems != NULL) {
    bVar1 = HashSet_Int32Enum___Contains
                      (self->UnavailableItems,item,_MI_HashSet_ItemType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 079559d8 VampireSurvivors.Objects.Items.PickupCustomMerchant$$SetOutOfStock
void PickupCustomMerchant__SetOutOfStock
               (PickupCustomMerchant *self,int weapon,void *a2)
{
  if (self->UnavaliableWeapons != NULL) {
    HashSet_Int32Enum___Add(self->UnavaliableWeapons,weapon,_MI_HashSet_WeaponType__Add__);
    return;
  }
  throw_null();
}
//@@ 07955a30 VampireSurvivors.Objects.Items.PickupCustomMerchant$$IsOutOfStock
bool PickupCustomMerchant__IsOutOfStock
               (PickupCustomMerchant *self,int weapon,void *a2)
{
  bool bVar1;
  if (self->UnavaliableWeapons != NULL) {
    bVar1 = HashSet_Int32Enum___Contains
                      (self->UnavaliableWeapons,weapon,_MI_HashSet_WeaponType__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 07955a88 VampireSurvivors.Objects.Items.PickupCustomMerchant$$Awake
void PickupCustomMerchant__Awake(PickupCustomMerchant *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  self->_ShowAboveAll = true;
  return;
}
//@@ 07955abc VampireSurvivors.Objects.Items.PickupCustomMerchant$$Update
void PickupCustomMerchant__Update
               (PickupCustomMerchant *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar2 = self->_shopCooldownTimer;
  if (0.0 < fVar2) {
    fVar1 = PauseSystem__get_DeltaTimeMillis(NULL);
    self->_shopCooldownTimer = fVar2 - fVar1;
  }
  return;
}
//@@ 07955af0 VampireSurvivors.Objects.Items.PickupCustomMerchant$$SetData
void PickupCustomMerchant__SetData
               (PickupCustomMerchant *self,int itemType,void *a2)
{
  bool bVar1;
  UnityEngine_Sprite *pUVar2;
  BaseBody *pBVar3;
  UnityEngine_SpriteRenderer *pUVar4;
  BaseBody_c *pBVar5;
  undefined4 uVar6;
  float fVar7;
  UnityEngine_Rect UVar8;
  undefined8 uStack_48;
  undefined8 uStack_38;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  Pickup__set_GoToPlayer((Pickup *)self,true,NULL);
  self->IsStationary = true;
  bVar1 = SiloManager__get_HasSiloChoice(NULL);
  if (bVar1) {
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pUVar2 = SpriteManager__GetSprite(_STR__Element_QuestionMark_,_STR__WS_Items_,true,NULL);
    ArcadeSprite__setFrame((ArcadeSprite *)self,pUVar2,NULL);
    pBVar3 = self->body;
    self->_radius = 24.0;
    if (pBVar3 == NULL) goto LAB_07955d88;
    pBVar5 = pBVar3->klass;
    uVar6 = 0x41c00000;
  }
  else {
    Pickup__SetFrame((Pickup *)self,_STR__Pantalone_,NULL);
    pBVar3 = self->body;
    self->_radius = 16.0;
    if (pBVar3 == NULL) goto LAB_07955d88;
    pBVar5 = pBVar3->klass;
    uVar6 = 0x41800000;
  }
  (*pBVar5->vt_setCircle)(uVar6,pBVar3,0,0,0,pBVar5->mi_setCircle);
  pUVar4 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pUVar4,NULL);
  if (bVar1) {
    pUVar4 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
    if (pUVar4 != NULL) {
      pUVar2 = SpriteRenderer__get_sprite(pUVar4,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Implicit((UnityEngine_Object *)pUVar2,NULL);
      if (!bVar1) goto LAB_07955d60;
      pUVar4 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
      if ((pUVar4 != NULL) &&
         (pUVar2 = SpriteRenderer__get_sprite(pUVar4,NULL),
         pUVar2 != NULL)) {
        UVar8 = Sprite__get_textureRect(pUVar2,NULL);
        fVar7 = self->_radius;
        pBVar3 = self->body;
        uStack_38 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_38,UVar8.m_Width * 0.5 - fVar7,
                   _MI_Nullable_float___ctor__);
        uStack_48 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_48,UVar8.m_Height * 0.5 - self->_radius,
                   _MI_Nullable_float___ctor__);
        if (pBVar3 != NULL) {
          (*pBVar3->klass->vt_setCircle)
                    (fVar7,pBVar3,uStack_38,uStack_48,0,pBVar3->klass->mi_setCircle);
          goto LAB_07955d60;
        }
      }
    }
LAB_07955d88:
    throw_null();
  }
LAB_07955d60:
  self->ResRosary = 1.0;
  self->_ShowAboveAll = true;
  return;
}
//@@ 07955d8c VampireSurvivors.Objects.Items.PickupCustomMerchant$$SetInventoryData
void PickupCustomMerchant__SetInventoryData
               (PickupCustomMerchant *self,
               CustomMerchantData *customMerchantData,void *a2)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar2;
  CharacterData *pVVar3;
  UnityEngine_Sprite *self_01;
  UnityEngine_Transform *self_02;
  UnityEngine_Transform *self_03;
  void *a1;
  void *extraout_x1;
  void *extraout_x1_00;
  BaseBody *pBVar4;
  UnityEngine_ParticleSystem *pUVar5;
  float fVar6;
  UnityEngine_Rect UVar7;
  UnityEngine_Vector3 value;
  undefined8 uStack_48;
  undefined8 uStack_28;
  self->extendedInventory = NULL;
  if (self->UnavailableItems != NULL) {
    HashSet_Int32Enum___Clear(self->UnavailableItems,_MI_HashSet_ItemType__Clear__);
    if (self->UnavaliableWeapons != NULL) {
      HashSet_Int32Enum___Clear(self->UnavaliableWeapons,_MI_HashSet_WeaponType__Clear__);
      self->_customMerchantData = customMerchantData;
      if (self->_dataManager != NULL) {
        self_00 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL);
        if (((self->_customMerchantData != NULL) &&
            (self_00 != NULL)) &&
           (pvVar2 = Dictionary_Int32Enum__object___get_Item
                               (self_00,self->_customMerchantData->MerchantCharacter,
                                _MI_Dictionary_CharacterType__List_CharacterData___get_Item__),
           pvVar2 != NULL)) {
          pVVar3 = List_object___get_Item(pvVar2,0,_MI_List_CharacterData__get_Item__);
          self->_merchantCharacterData = pVVar3;
          PickupCustomMerchant__SetCharacterFrame(self,a1);
          if ((self->_itemRenderer != NULL) &&
             (self_01 = SpriteRenderer__get_sprite(self->_itemRenderer,NULL),
             self_01 != NULL)) {
            UVar7 = Sprite__get_rect(self_01,NULL);
            fVar6 = self->_radius;
            pBVar4 = self->body;
            uStack_28 = 0;
            Nullable_float____ctor
                      ((Nullable_float)&uStack_28,UVar7.m_Width * 0.5 - fVar6,
                       _MI_Nullable_float___ctor__);
            uStack_48 = 0;
            Nullable_float____ctor
                      ((Nullable_float)&uStack_48,UVar7.m_Height - (self->_radius + self->_radius),
                       _MI_Nullable_float___ctor__);
            if (pBVar4 != NULL) {
              (*pBVar4->klass->vt_setCircle)
                        (fVar6,pBVar4,uStack_28,uStack_48,0,pBVar4->klass->mi_setCircle);
              pUVar5 = self->_pfxEmitter;
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              bVar1 = Object__op_Inequality
                                ((UnityEngine_Object *)pUVar5,NULL,NULL)
              ;
              pvVar2 = extraout_x1;
              if (bVar1) {
                pUVar5 = self->_pfxEmitter;
                if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                }
                RenderingExtensions__Start(pUVar5,NULL);
                if ((UnityEngine_Component *)self->_pfxEmitter == NULL)
                goto LAB_07956018;
                self_02 = Component__get_transform
                                    ((UnityEngine_Component *)self->_pfxEmitter,NULL);
                self_03 = Component__get_transform((UnityEngine_Component *)self,NULL);
                if ((self_03 == NULL) ||
                   (value = Transform__get_position(self_03,NULL),
                   self_02 == NULL)) goto LAB_07956018;
                Transform__set_position(self_02,value,NULL);
                pvVar2 = extraout_x1_00;
              }
              PickupCustomMerchant__SpawnCursor(self,pvVar2);
              if (customMerchantData != NULL) {
                self->SkipValidWeaponCheck = customMerchantData->MerchantCharacter == 0x100;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_07956018:
  throw_null();
}
//@@ 079565e0 VampireSurvivors.Objects.Items.PickupCustomMerchant$$InternalUpdate
void PickupCustomMerchant__InternalUpdate
               (PickupCustomMerchant *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  GameManager *self_00;
  CharacterController *self_01;
  ArcadeTransform *pAVar2;
  Unity_Mathematics_float2 UVar3;
  Unity_Mathematics_float2 UVar4;
  UnityEngine_Vector3 UVar5;
  Pickup__InternalUpdate((Pickup *)self,NULL);
  UVar3 = Pickup__SafeXY((Pickup *)self,NULL);
  func_0x06ec0df0(UVar3.x,UVar3.y,self,0);
  pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (pUVar1 != NULL) {
    UVar5 = Transform__get_position(pUVar1,NULL);
    UVar3 = float2__op_Implicit(UVar5._0_8_,NULL);
    if (self->body != NULL) {
      pAVar2 = self->body->_transform;
      if (pAVar2 == NULL) goto LAB_079566e4;
      *(float *)(pAVar2 + 0x48) = UVar3.x;
      *(float *)(pAVar2 + 0x4c) = UVar3.y;
    }
    self_00 = GM_TypeInfo->statics->Core;
    if (((self_00 != NULL) &&
        (self_01 = GameManager__get_Player(self_00,NULL),
        self_01 != NULL)) &&
       (pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_01,NULL),
       pUVar1 != NULL)) {
      UVar5 = Transform__get_position(pUVar1,NULL);
      UVar4 = float2__op_Implicit(UVar5._0_8_,NULL);
      if (self_01->body != NULL) {
        pAVar2 = self_01->body->_transform;
        if (pAVar2 == NULL) goto LAB_079566e4;
        *(Unity_Mathematics_float2 *)(pAVar2 + 0x48) = UVar4;
      }
      ArcadeSprite__setFlipX((ArcadeSprite *)self,UVar4.x < UVar3.x,NULL);
      return;
    }
  }
LAB_079566e4:
  throw_null();
}
//@@ 079566e8 VampireSurvivors.Objects.Items.PickupCustomMerchant$$UpdateDepth
void PickupCustomMerchant__UpdateDepth
               (PickupCustomMerchant *self,void *a1)
{
  bool bVar1;
  int iVar2;
  Particles_ParticleEmitterManager *pVVar3;
  Pickup__UpdateDepth((Pickup *)self,NULL);
  pVVar3 = self->_particleEmitterManager;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar3,NULL,NULL);
  if (bVar1) {
    pVVar3 = self->_particleEmitterManager;
    iVar2 = Pickup__get_Depth((Pickup *)self,NULL);
    if (pVVar3 != NULL) {
      ParticleEmitterManager__SetDepth(pVVar3,iVar2 + -1,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 0795678c VampireSurvivors.Objects.Items.PickupCustomMerchant$$GetTaken
void PickupCustomMerchant__GetTaken
               (PickupCustomMerchant *self,void *a1)
{
  bool bVar1;
  int value;
  void *extraout_x1;
  UnityEngine_ParticleSystem *pUVar2;
  GameManager *self_00;
  CharacterController *interactingPlayer;
  Nullable_int NStack_28;
  if ((bRam0000000008650c80 & 1) == 0) {
    bRam0000000008650c80 = 1;
    a1 = extraout_x1;
  }
  if ((self->DisableGet == false) && (self->_shopCooldownTimer <= 0.0)) {
    pUVar2 = self->_pfxEmitter;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar2,NULL,NULL);
    if (bVar1) {
      pUVar2 = self->_pfxEmitter;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__StopEmitting(pUVar2,NULL);
    }
    self_00 = self->_gameManager;
    interactingPlayer = self->_targetPlayer;
    value = (*self->klass->vt_GetInventoryType)(self,self->klass->mi_GetInventoryType);
    NStack_28.hasValue = false;
    NStack_28._1_3_ = 0;
    NStack_28.value = 0;
    Nullable_Int32Enum____ctor
              ((Nullable_int)&NStack_28,value,_MI_Nullable_MerchantInventoryType___ctor__);
    if (self_00 == NULL) {
      throw_null();
    }
    GameManager__StartShopScene(self_00,interactingPlayer,self,NStack_28,NULL);
    self->_shopCooldownTimer = 3000.0;
  }
  return;
}
//@@ 079568b4 VampireSurvivors.Objects.Items.PickupCustomMerchant$$IsMerchantSoldOut
bool PickupCustomMerchant__IsMerchantSoldOut
               (PickupCustomMerchant *self,void *a1)
{
  bool bVar1;
  void *pvVar2;
  void *pvVar3;
  if (self->_customMerchantData != NULL) {
    pvVar2 = MerchantUIPage__GetValidCustomMerchantWeapons
                       (self->_customMerchantData->MerchantInventory,self->_playerOptions,
                        NULL);
    if (self->_customMerchantData != NULL) {
      pvVar3 = MerchantUIPage__GetValidCustomMerchantItems
                         (self->_customMerchantData->MerchantInventoryItems,self->_playerOptions,
                          NULL);
      if ((pvVar2 == NULL) || (*(int *)((long)pvVar2 + 0x18) < 1)) {
        if (pvVar3 == NULL) {
          bVar1 = true;
        }
        else {
          bVar1 = *(int *)((long)pvVar3 + 0x18) < 1;
        }
      }
      else {
        bVar1 = false;
      }
      return bVar1;
    }
  }
  throw_null();
}
//@@ 07956960 VampireSurvivors.Objects.Items.PickupCustomMerchant$$ForceGetTaken
void PickupCustomMerchant__ForceGetTaken
               (PickupCustomMerchant *self,void *a1)
{
  PickupCustomMerchant__RemoveCursor(self,a1);
  Pickup__GetTaken((Pickup *)self,NULL);
  return;
}
//@@ 07956a04 VampireSurvivors.Objects.Items.PickupCustomMerchant$$GetInventoryType
int PickupCustomMerchant__GetInventoryType
              (PickupCustomMerchant *self,void *a1)
{
  return 4;
}
//@@ 0795601c VampireSurvivors.Objects.Items.PickupCustomMerchant$$SetCharacterFrame
void PickupCustomMerchant__SetCharacterFrame
               (PickupCustomMerchant *self,void *a1)
{
  bool bVar1;
  System_String *pSVar2;
  void *pvVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  Skin *pVVar4;
  UnityEngine_Sprite *pUVar5;
  void *extraout_x1;
  void *extraout_x1_00;
  int iVar6;
  CustomMerchantData *pVVar7;
  System_String *pSVar8;
  void *pvStack_28;
  pvStack_28 = NULL;
  if (self->_customMerchantData == NULL) {
    return;
  }
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__CleanAnimations
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    pVVar7 = self->_customMerchantData;
    if (pVVar7 != NULL) {
      pvVar3 = extraout_x1;
      if (pVVar7->IsAnimated != false) {
        if (self->_merchantCharacterData == NULL)
        goto LAB_07956374;
        if (self->_merchantCharacterData->silos == NULL) {
          if (self->_spriteAnimation == NULL)
          goto LAB_07956374;
          BaseSpriteAnimation__CleanAnimations
                    ((BaseSpriteAnimation *)self->_spriteAnimation,
                     NULL);
          if ((self->_customMerchantData == NULL) ||
             (pSVar2 = self->_customMerchantData->StaticSprite, pSVar2 == NULL))
          goto LAB_07956374;
          pSVar2 = String__Replace(pSVar2,_STR__01_,_STR___,NULL);
          if (self->_customMerchantData == NULL)
          goto LAB_07956374;
          pSVar8 = self->_customMerchantData->StaticSpriteTexture;
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          iVar6 = 5;
        }
        else {
          if (pVVar7->StaticSprite == NULL) goto LAB_07956374;
          pSVar2 = String__Replace(pVVar7->StaticSprite,_STR__01_,_STR___,NULL);
          if ((self->_merchantCharacterData == NULL
              ) || (self->_customMerchantData == NULL
                   )) goto LAB_07956374;
          iVar6 = self->_merchantCharacterData->walkingFrames;
          pSVar8 = self->_customMerchantData->StaticSpriteTexture;
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
        }
        pvVar3 = SpriteManager__GetAnimationFrames
                           (pSVar2,1,iVar6,(UnityEngine_Vector2)0x3f0000003f000000,pSVar8,2,false,
                            NULL);
        if (self->_spriteAnimation == NULL)
        goto LAB_07956374;
        BaseSpriteAnimation__AddAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__walk_,pvVar3,8,true,false,NULL,true,0.0,NULL);
        if (self->_spriteAnimation == NULL)
        goto LAB_07956374;
        BaseSpriteAnimation__SetAnimation
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   _STR__walk_,NULL);
        pvVar3 = extraout_x1_00;
      }
      PickupCustomMerchant__InitMaterial(self,pvVar3);
      if (self->_customMerchantData != NULL) {
        bVar1 = String__IsNullOrEmpty(self->_customMerchantData->StaticSprite,NULL);
        pVVar7 = self->_customMerchantData;
        if (bVar1) {
          if (pVVar7 != NULL) {
            iVar6 = pVVar7->MerchantCharacter;
            if (iVar6 != 0) {
              if ((self->_dataManager == NULL) ||
                 (self_00 = DataManager__GetConvertedCharacterData(self->_dataManager,NULL),
                 self_00 == NULL))
              goto LAB_07956374;
              bVar1 = Dictionary_Int32Enum__object___TryGetValue
                                (self_00,iVar6,&pvStack_28,
                                 _MI_Dictionary_CharacterType__List_CharacterData___TryGetValue__);
              if (bVar1) {
                if (pvStack_28 == NULL) {
                  throw_null();
                }
                pvVar3 = List_object___get_Item(pvStack_28,0,_MI_List_CharacterData__get_Item__);
                if (pvVar3 != NULL) {
                  if (self->_playerOptions == NULL) {
                    throw_null();
                  }
                  pVVar4 = PlayerOptions__GetSkinForCharacter
                                     (self->_playerOptions,iVar6,true,NULL);
                  if (pVVar4 == NULL) {
                    throw_null();
                  }
                  pSVar2 = pVVar4->textureName;
                  pSVar8 = pVVar4->spriteName;
                  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                  }
                  pUVar5 = SpriteManager__GetSprite(pSVar8,pSVar2,true,NULL);
                  ArcadeSprite__setFrame((ArcadeSprite *)self,pUVar5,NULL);
                }
              }
            }
            return;
          }
        }
        else if (pVVar7 != NULL) {
          pSVar2 = pVVar7->StaticSprite;
          pSVar8 = pVVar7->StaticSpriteTexture;
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          pUVar5 = SpriteManager__GetSprite(pSVar2,pSVar8,true,NULL);
          ArcadeSprite__setFrame((ArcadeSprite *)self,pUVar5,NULL);
          return;
        }
      }
    }
  }
LAB_07956374:
  throw_null();
}
//@@ 07956a0c VampireSurvivors.Objects.Items.PickupCustomMerchant$$InitMaterial
void PickupCustomMerchant__InitMaterial
               (PickupCustomMerchant *self,void *a1)
{
  int type;
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Material *value;
  void *a1_00;
  self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (self->_customMerchantData != NULL) {
    type = self->_customMerchantData->materialType;
    if (*(int *)&MaterialManager_TypeInfo->field_0xe4 == 0) {
    }
    value = MaterialManager__GetMaterial(type,NULL);
    if (self_00 != NULL) {
      Renderer__set_material((UnityEngine_Renderer *)self_00,value,NULL);
      if (self->_customMerchantData != NULL) {
        if (self->_customMerchantData->customMaterialProps != NULL) {
          PickupCustomMerchant__InitMaterialProps(self,a1_00);
          return;
        }
        return;
      }
    }
  }
  throw_null();
}
//@@ 07956abc VampireSurvivors.Objects.Items.PickupCustomMerchant$$InitMaterialProps
void PickupCustomMerchant__InitMaterialProps
               (PickupCustomMerchant *self,void *a1)
{
  UnityEngine_MaterialPropertyBlock *pUVar1;
  UnityEngine_SpriteRenderer *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  CustomMaterialProps *materialProps;
  if ((bRam0000000008650c84 & 1) == 0) {
    bRam0000000008650c84 = 1;
    a1 = extraout_x1;
  }
  if (self->_defaultMpb == NULL) {
    pUVar1 = (UnityEngine_MaterialPropertyBlock *)object_new(MaterialPropertyBlock_TypeInfo,a1);
    MaterialPropertyBlock___ctor(pUVar1,NULL);
    self->_defaultMpb = pUVar1;
    a1 = extraout_x1_00;
  }
  if (self->_hiddenMpb == NULL) {
    pUVar1 = (UnityEngine_MaterialPropertyBlock *)object_new(MaterialPropertyBlock_TypeInfo,a1);
    MaterialPropertyBlock___ctor(pUVar1,NULL);
    self->_hiddenMpb = pUVar1;
  }
  if (self->_defaultMpb != NULL) {
    MaterialPropertyBlock__Clear(self->_defaultMpb,NULL);
    if (self->_hiddenMpb != NULL) {
      MaterialPropertyBlock__Clear(self->_hiddenMpb,NULL);
      if (self->_customMerchantData != NULL) {
        materialProps = self->_customMerchantData->customMaterialProps;
        if (materialProps != NULL) {
          if (*(int *)&CustomMaterialProps_TypeInfo->field_0xe4 == 0) {
          }
          CustomMaterialProps__CreatePropertyBlocksFromData
                    (materialProps,(UnityEngine_MaterialPropertyBlock *)&self->_defaultMpb,
                     (UnityEngine_MaterialPropertyBlock *)&self->_hiddenMpb,NULL);
        }
        self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
        if (self_00 != NULL) {
          Renderer__SetPropertyBlock((UnityEngine_Renderer *)self_00,self->_defaultMpb,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07956be0 VampireSurvivors.Objects.Items.PickupCustomMerchant$$GenerateParticleSystem
void PickupCustomMerchant__GenerateParticleSystem
               (PickupCustomMerchant *self,void *a1)
{
  uint uVar1;
  long lVar2;
  int key;
  bool bVar3;
  List_void *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  void *pvVar4;
  UnityEngine_GameObject *gameObject;
  Particles_ParticleEmitterManager *pVVar5;
  UnityEngine_Transform *self_02;
  Particles_ParticleSystemConfig *self_03;
  UnityEngine_ParticleSystem *pUVar6;
  void *extraout_x1;
  void *item;
  Array_void *pAVar7;
  List_int *pLVar8;
  System_String *texture;
  undefined8 in_d1;
  undefined4 uVar9;
  UnityEngine_Vector3 UVar10;
  Nullable_uint NStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  Nullable_float NStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  Nullable_int NStack_1b8;
  undefined8 uStack_1b0;
  undefined8 *puStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  UnityEngine_AnimationCurve *pUStack_158;
  UnityEngine_AnimationCurve *pUStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  UnityEngine_AnimationCurve *pUStack_138;
  UnityEngine_AnimationCurve *pUStack_130;
  undefined8 uStack_128;
  undefined8 uStack_118;
  UnityEngine_AnimationCurve *pUStack_110;
  UnityEngine_AnimationCurve *pUStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  UnityEngine_AnimationCurve *pUStack_f0;
  UnityEngine_AnimationCurve *pUStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  UnityEngine_AnimationCurve *pUStack_d0;
  UnityEngine_AnimationCurve *pUStack_c8;
  undefined8 uStack_c0;
  void *pvStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  undefined8 uStack_a0;
  Nullable_float NStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  if ((bRam0000000008650c85 & 1) == 0) {
    bRam0000000008650c85 = 1;
    a1 = extraout_x1;
  }
  uStack_b0 = 0;
  puStack_a8 = NULL;
  uStack_a0 = 0;
  pvStack_b8 = NULL;
  self_00 = (List_void *)object_new(_List_string__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_string___ctor__);
  pvVar4 = _STR__mask1_;
  lVar2 = _MI_List_string__Add__;
  if (self_00 != NULL) {
    pAVar7 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar7 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar7->length) {
        self_00->_size = uVar1 + 1;
        pAVar7->items[(int)uVar1] = pvVar4;
      }
      else {
        List_object___AddWithResize
                  (self_00,pvVar4,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      pvVar4 = _STR__mask2_;
      lVar2 = _MI_List_string__Add__;
      pAVar7 = self_00->_items;
      self_00->_version = self_00->_version + 1;
      if (pAVar7 != NULL) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar7->length) {
          self_00->_size = uVar1 + 1;
          pAVar7->items[(int)uVar1] = pvVar4;
        }
        else {
          List_object___AddWithResize
                    (self_00,pvVar4,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        pvVar4 = _STR__mask3_;
        lVar2 = _MI_List_string__Add__;
        pAVar7 = self_00->_items;
        self_00->_version = self_00->_version + 1;
        if (pAVar7 != NULL) {
          uVar1 = self_00->_size;
          if (uVar1 < (uint)pAVar7->length) {
            self_00->_size = uVar1 + 1;
            pAVar7->items[(int)uVar1] = pvVar4;
          }
          else {
            List_object___AddWithResize
                      (self_00,pvVar4,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          pvVar4 = _STR__mask4_;
          lVar2 = _MI_List_string__Add__;
          pAVar7 = self_00->_items;
          self_00->_version = self_00->_version + 1;
          if (pAVar7 != NULL) {
            uVar1 = self_00->_size;
            if (uVar1 < (uint)pAVar7->length) {
              self_00->_size = uVar1 + 1;
              pAVar7->items[(int)uVar1] = pvVar4;
            }
            else {
              List_object___AddWithResize
                        (self_00,pvVar4,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70)
                        );
            }
            pvVar4 = _STR__mask5_;
            lVar2 = _MI_List_string__Add__;
            pAVar7 = self_00->_items;
            self_00->_version = self_00->_version + 1;
            if (pAVar7 != NULL) {
              uVar1 = self_00->_size;
              if (uVar1 < (uint)pAVar7->length) {
                self_00->_size = uVar1 + 1;
                pAVar7->items[(int)uVar1] = pvVar4;
              }
              else {
                List_object___AddWithResize
                          (self_00,pvVar4,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
              uVar9 = (undefined4)((ulong)in_d1 >> 0x20);
              texture = _STR__vfx_;
              if (((self->_customMerchantData != NULL
                   ) && (pLVar8 = self->_customMerchantData->MerchantInventory,
                        pLVar8 != NULL)) && (0 < pLVar8->_size)) {
                self_00 = (List_void *)object_new(_List_string__TypeInfo);
                List_object____ctor(self_00,_MI_List_string___ctor__);
                texture = _STR__items_;
                if ((self->_customMerchantData ==
                     NULL) ||
                   (pLVar8 = self->_customMerchantData->MerchantInventory, pLVar8 == NULL
                   )) goto LAB_0795746c;
                List_Int32Enum___GetEnumerator
                          ((System_Collections_Generic_List_T_ *)pLVar8,
                           _MI_List_WeaponType__GetEnumerator__);
                puStack_a8 = puStack_1a8;
                uStack_b0 = uStack_1b0;
                puStack_1a8 = &uStack_b0;
                uStack_a0 = uStack_1a0;
                uStack_1b0 = 0;
                while( true ) {
                  bVar3 = Enumerator_Int32Enum___MoveNext
                                    ((int)&uStack_b0,_MI_Enumerator_WeaponType__MoveNext__);
                  uVar9 = (undefined4)((ulong)in_d1 >> 0x20);
                  if (!bVar3) break;
                  if (self->_dataManager == NULL) {
                    throw_null();
                  }
                  key = (int)uStack_a0;
                  self_01 = DataManager__GetConvertedWeapons(self->_dataManager,NULL);
                  if (self_01 == NULL) {
                    throw_null();
                  }
                  bVar3 = Dictionary_Int32Enum__object___TryGetValue
                                    (self_01,key,&pvStack_b8,
                                     _MI_Dictionary_WeaponType__List_WeaponData___TryGetValue__);
                  if (bVar3) {
                    if (pvStack_b8 == NULL) {
                      throw_null();
                    }
                    if (0 < *(int *)((long)pvStack_b8 + 0x18)) {
                      pvVar4 = List_object___get_Item(pvStack_b8,0,_MI_List_WeaponData__get_Item__);
                      lVar2 = _MI_List_string__Add__;
                      if (pvVar4 == NULL) {
                        throw_null();
                      }
                      if (self_00 == NULL) {
                        throw_null();
                      }
                      pAVar7 = self_00->_items;
                      item = *(void **)((long)pvVar4 + 0x68);
                      self_00->_version = self_00->_version + 1;
                      if (pAVar7 == NULL) {
                        throw_null();
                      }
                      uVar1 = self_00->_size;
                      if (uVar1 < (uint)pAVar7->length) {
                        self_00->_size = uVar1 + 1;
                        pAVar7->items[(int)uVar1] = item;
                      }
                      else {
                        List_object___AddWithResize
                                  (self_00,item,
                                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                      }
                      texture = *(System_String **)((long)pvVar4 + 0x60);
                    }
                  }
                }
                Enumerator_Int32Enum___Dispose((int)&uStack_b0,_MI_Enumerator_WeaponType__Dispose__)
                ;
                if (self_00 == NULL) goto LAB_0795746c;
              }
              if (self_00->_size < 1) {
                return;
              }
              gameObject = Component__get_gameObject((UnityEngine_Component *)self,NULL);
              pVVar5 = Extensions__GetOrAddComponent_object_
                                 (gameObject,_MI_GetOrAddComponent_ParticleEmitterManager___);
              self->_particleEmitterManager = pVVar5;
              self_02 = Component__get_transform((UnityEngine_Component *)self,NULL);
              if (self_02 != NULL) {
                UVar10 = Transform__get_position(self_02,NULL);
                self_03 = (Particles_ParticleSystemConfig *)
                          object_new(UVar10.x,CONCAT44(uVar9,UVar10.y),UVar10.z,
                                     ParticleSystemConfig_TypeInfo);
                ParticleSystemConfig___ctor(self_03,texture,NULL);
                if (self_03 != NULL) {
                  self_03->_frame = self_00;
                  MinMaxCurve__op_Implicit(UVar10.x,NULL);
                  (self_03->_x).m_CurveMin = pUStack_d0;
                  (self_03->_x).m_Mode = (undefined4)uStack_d8;
                  (self_03->_x).m_CurveMultiplier = (float)uStack_d8._4_4_;
                  (self_03->_x).m_ConstantMin = (float)(undefined4)uStack_c0;
                  (self_03->_x).m_ConstantMax = (float)uStack_c0._4_4_;
                  (self_03->_x).m_CurveMax = pUStack_c8;
                  MinMaxCurve__op_Implicit(UVar10.y,NULL);
                  (self_03->_y).m_CurveMin = pUStack_f0;
                  (self_03->_y).m_Mode = (undefined4)uStack_f8;
                  (self_03->_y).m_CurveMultiplier = (float)uStack_f8._4_4_;
                  (self_03->_y).m_ConstantMin = (float)(undefined4)uStack_e0;
                  (self_03->_y).m_ConstantMax = (float)uStack_e0._4_4_;
                  (self_03->_y).m_CurveMax = pUStack_e8;
                  MinMaxCurve__op_Implicit(1000.0,NULL);
                  (self_03->_lifespan).m_CurveMin = pUStack_110;
                  (self_03->_lifespan).m_Mode = (undefined4)uStack_118;
                  (self_03->_lifespan).m_CurveMultiplier = (float)uStack_118._4_4_;
                  (self_03->_lifespan).m_ConstantMin = (float)(undefined4)uStack_100;
                  (self_03->_lifespan).m_ConstantMax = (float)uStack_100._4_4_;
                  (self_03->_lifespan).m_CurveMax = pUStack_108;
                  pUStack_138 = NULL;
                  uStack_140 = 0;
                  uStack_128 = 0;
                  pUStack_130 = NULL;
                  MinMaxCurve___ctor((int)&uStack_140,-20.0,20.0,NULL);
                  (self_03->_rotate).m_CurveMin = pUStack_138;
                  (self_03->_rotate).m_Mode = (undefined4)uStack_140;
                  (self_03->_rotate).m_CurveMultiplier = (float)uStack_140._4_4_;
                  (self_03->_rotate).m_ConstantMin = (float)(undefined4)uStack_128;
                  (self_03->_rotate).m_ConstantMax = (float)uStack_128._4_4_;
                  (self_03->_rotate).m_CurveMax = pUStack_130;
                  pUStack_158 = NULL;
                  uStack_160 = 0;
                  uStack_148 = 0;
                  pUStack_150 = NULL;
                  MinMaxCurve___ctor((int)&uStack_160,260.0,280.0,NULL);
                  (self_03->_angle).m_CurveMin = pUStack_158;
                  (self_03->_angle).m_Mode = (undefined4)uStack_160;
                  (self_03->_angle).m_CurveMultiplier = (float)uStack_160._4_4_;
                  (self_03->_angle).m_ConstantMin = (float)(undefined4)uStack_148;
                  (self_03->_angle).m_ConstantMax = (float)uStack_148._4_4_;
                  (self_03->_angle).m_CurveMax = pUStack_150;
                  uStack_178 = 0;
                  uStack_180 = 0;
                  uStack_168 = 0;
                  uStack_170 = 0;
                  MinMaxCurve___ctor((int)&uStack_180,20.0,50.0,NULL);
                  uStack_190 = 0;
                  puStack_1a8 = NULL;
                  uStack_1b0 = 0;
                  uStack_198 = 0;
                  uStack_1a0 = 0;
                  uStack_208 = uStack_178;
                  uStack_210 = uStack_180;
                  uStack_1f8 = uStack_168;
                  uStack_200 = uStack_170;
                  Nullable_ParticleSystem_MinMaxCurve____ctor
                            ((Nullable_int)&uStack_1b0,(int)&uStack_210,
                             _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
                  *(undefined8 **)((long)&(self_03->_speed).value.m_CurveMultiplier + 3) =
                       puStack_1a8;
                  *(undefined8 *)&self_03->_speed = uStack_1b0;
                  *(undefined8 *)((long)&(self_03->_speed).value.m_CurveMax + 7) = uStack_198;
                  *(undefined8 *)((long)&(self_03->_speed).value.m_CurveMin + 7) = uStack_1a0;
                  *(undefined8 *)((long)&(self_03->_speed).value.m_ConstantMax + 3) = uStack_190;
                  NStack_1b8.hasValue = false;
                  NStack_1b8._1_3_ = 0;
                  NStack_1b8.value = 0;
                  Nullable_int____ctor((Nullable_int)&NStack_1b8,1,_MI_Nullable_int___ctor__);
                  self_03->_quantity = NStack_1b8;
                  uStack_1d8 = 0;
                  uStack_1e0 = 0;
                  uStack_1c8 = 0;
                  uStack_1d0 = 0;
                  MinMaxCurve___ctor((int)&uStack_1e0,1.0,0.75,NULL);
                  uStack_1f0 = 0;
                  uStack_208 = 0;
                  uStack_210 = 0;
                  uStack_1f8 = 0;
                  uStack_200 = 0;
                  uStack_258 = uStack_1d8;
                  uStack_260 = uStack_1e0;
                  uStack_248 = uStack_1c8;
                  uStack_250 = uStack_1d0;
                  Nullable_ParticleSystem_MinMaxCurve____ctor
                            ((Nullable_int)&uStack_210,(int)&uStack_260,
                             _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
                  *(undefined8 *)((long)&(self_03->_scale).value.m_CurveMultiplier + 3) = uStack_208
                  ;
                  *(undefined8 *)&self_03->_scale = uStack_210;
                  *(undefined8 *)((long)&(self_03->_scale).value.m_CurveMax + 7) = uStack_1f8;
                  *(undefined8 *)((long)&(self_03->_scale).value.m_CurveMin + 7) = uStack_200;
                  *(undefined8 *)((long)&(self_03->_scale).value.m_ConstantMax + 3) = uStack_1f0;
                  uStack_228 = 0;
                  NStack_230.hasValue = false;
                  NStack_230._1_3_ = 0;
                  NStack_230.value = 0.0;
                  uStack_218 = 0;
                  uStack_220 = 0;
                  MinMaxCurve___ctor((int)&NStack_230,1.0,0.0,NULL);
                  uStack_240 = 0;
                  uStack_258 = 0;
                  uStack_260 = 0;
                  uStack_248 = 0;
                  uStack_250 = 0;
                  uStack_88 = uStack_228;
                  NStack_90 = NStack_230;
                  uStack_78 = uStack_218;
                  uStack_80 = uStack_220;
                  Nullable_ParticleSystem_MinMaxCurve____ctor
                            ((Nullable_int)&uStack_260,(int)&NStack_90,
                             _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
                  *(undefined8 *)((long)&(self_03->_alpha).value.m_CurveMultiplier + 3) = uStack_258
                  ;
                  *(undefined8 *)&self_03->_alpha = uStack_260;
                  *(undefined8 *)((long)&(self_03->_alpha).value.m_CurveMax + 7) = uStack_248;
                  *(undefined8 *)((long)&(self_03->_alpha).value.m_CurveMin + 7) = uStack_250;
                  *(undefined8 *)((long)&(self_03->_alpha).value.m_ConstantMax + 3) = uStack_240;
                  NStack_90.hasValue = false;
                  NStack_90._1_3_ = 0;
                  NStack_90.value = 0.0;
                  Nullable_float____ctor
                            ((Nullable_float)&NStack_90,500.0,_MI_Nullable_float___ctor__);
                  pvVar4 = _MI_Nullable_uint___ctor__;
                  NStack_268.hasValue = false;
                  NStack_268._1_3_ = 0;
                  NStack_268.value = 0;
                  self_03->_frequency = NStack_90;
                  Nullable_uint____ctor((Nullable_int)&NStack_268,0xffffff,pvVar4);
                  self_03->_on = true;
                  self_03->_tint = NStack_268;
                  if (self->_particleEmitterManager !=
                      NULL) {
                    pUVar6 = ParticleEmitterManager__CreateEmitter
                                       (self->_particleEmitterManager,self_03,
                                        NULL,NULL,
                                        NULL);
                    self->_pfxEmitter = pUVar6;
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
LAB_0795746c:
  throw_null();
}
//@@ 07957510 VampireSurvivors.Objects.Items.PickupCustomMerchant$$AddEffects
void PickupCustomMerchant__AddEffects
               (PickupCustomMerchant *self,void *a1)
{
  int iVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_SpriteRenderer *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Renderer *pUVar6;
  UnityEngine_Sprite *pUVar7;
  void *pvVar8;
  void *extraout_x1;
  undefined8 uVar9;
  UnityEngine_Color UVar10;
  UnityEngine_Color value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 value_01;
  if ((bRam0000000008650c86 & 1) == 0) {
    bRam0000000008650c86 = 1;
    a1 = extraout_x1;
  }
  pUVar2 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo,a1);
  GameObject___ctor(pUVar2,NULL);
  if (pUVar2 != NULL) {
    pUVar3 = GameObject__AddComponent_object_(pUVar2,_MI_AddComponent_SpriteRenderer___);
    pUVar4 = GameObject__get_transform(pUVar2,NULL);
    pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar4 != NULL) {
      Transform__SetParent(pUVar4,pUVar5,NULL);
      pUVar4 = GameObject__get_transform(pUVar2,NULL);
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      if (pUVar4 != NULL) {
        Transform__set_localPosition
                  (pUVar4,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
        pUVar4 = GameObject__get_transform(pUVar2,NULL);
        if (cRam000000000862eddc == '\0') {
          cRam000000000862eddc = '\x01';
        }
        if (pUVar4 != NULL) {
          uVar9 = *(undefined8 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc);
          value_00.x = (float)uVar9 * 0.2;
          value_00.z = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x14) * 0.2;
          value_00.y = (float)((ulong)uVar9 >> 0x20) * 0.2;
          Transform__set_localScale(pUVar4,value_00,NULL);
          if (((self->_spriteAnimation != NULL) &&
              (pUVar6 = Component__GetComponent_object_
                                  ((UnityEngine_Component *)self->_spriteAnimation,
                                   _MI_GetComponent_SpriteRenderer___),
              pUVar6 != NULL)) &&
             (iVar1 = Renderer__get_sortingOrder(pUVar6,NULL),
             pUVar3 != NULL)) {
            Renderer__set_sortingOrder((UnityEngine_Renderer *)pUVar3,iVar1 + -2,NULL);
            if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
            }
            pUVar7 = SpriteManager__GetSprite(_STR__circle_,_STR__vfx_,true,NULL);
            SpriteRenderer__set_sprite(pUVar3,pUVar7,NULL);
            UVar10 = ColourHelper__HexToColor(_STR__8EEFF1_,NULL);
            SpriteRenderer__set_color(pUVar3,UVar10,NULL);
            UVar10 = SpriteRenderer__get_color(pUVar3,NULL);
            value.r = UVar10.r;
            UVar10 = SpriteRenderer__get_color(pUVar3,NULL);
            value.g = UVar10.g;
            UVar10 = SpriteRenderer__get_color(pUVar3,NULL);
            value.b = UVar10.b;
            value.a = 0.4;
            SpriteRenderer__set_color(pUVar3,value,NULL);
            pvVar8 = DOTweenModuleSprite__DOFade(pUVar3,0.2,1.3,NULL);
            TweenSettingsExtensions__SetLoops_object_
                      (pvVar8,-1,1,_MI_SetLoops_TweenerCore_Color__Color__ColorOptions____);
            if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
            }
            RenderingExtensions__SetBlendMode(pUVar3,1,NULL);
            Object__set_name((UnityEngine_Object *)pUVar2,_STR__GlowEffect_,NULL);
            pUVar2 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
            GameObject___ctor(pUVar2,NULL);
            if (pUVar2 != NULL) {
              pUVar3 = GameObject__AddComponent_object_(pUVar2,_MI_AddComponent_SpriteRenderer___);
              pUVar4 = GameObject__get_transform(pUVar2,NULL);
              pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
              if (pUVar4 != NULL) {
                Transform__SetParent(pUVar4,pUVar5,NULL);
                pUVar4 = GameObject__get_transform(pUVar2,NULL);
                if (cRam000000000862ed10 == '\0') {
                  cRam000000000862ed10 = '\x01';
                }
                if (pUVar4 != NULL) {
                  Transform__set_localPosition
                            (pUVar4,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL
                            );
                  pUVar4 = GameObject__get_transform(pUVar2,NULL);
                  if (cRam000000000862eddc == '\0') {
                    cRam000000000862eddc = '\x01';
                  }
                  if (pUVar4 != NULL) {
                    uVar9 = *(undefined8 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc);
                    value_01.x = (float)uVar9 * 0.9;
                    value_01.z = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x14) * 0.9;
                    value_01.y = (float)((ulong)uVar9 >> 0x20) * 0.9;
                    Transform__set_localScale(pUVar4,value_01,NULL);
                    pUVar4 = GameObject__get_transform(pUVar2,NULL);
                    pvVar8 = ShortcutExtensions__DORotate
                                       (pUVar4,(UnityEngine_Vector3)(ZEXT412(0x43b40000) << 0x40),
                                        0.8,3,NULL);
                    TweenSettingsExtensions__SetLoops_object_
                              (pvVar8,-1,
                               _MI_SetLoops_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
                    if (self->_spriteAnimation != NULL)
                    {
                      pUVar6 = Component__GetComponent_object_
                                         ((UnityEngine_Component *)self->_spriteAnimation,
                                          _MI_GetComponent_SpriteRenderer___);
                      if ((pUVar6 != NULL) &&
                         (iVar1 = Renderer__get_sortingOrder(pUVar6,NULL),
                         pUVar3 != NULL)) {
                        Renderer__set_sortingOrder
                                  ((UnityEngine_Renderer *)pUVar3,iVar1 + -1,NULL);
                        pUVar7 = SpriteManager__GetSprite
                                           (_STR__FlareCircle3_,_STR__vfx_,true,NULL);
                        SpriteRenderer__set_sprite(pUVar3,pUVar7,NULL);
                        UVar10 = ColourHelper__HexToColor(_STR__8EEFF1_,NULL);
                        SpriteRenderer__set_color(pUVar3,UVar10,NULL);
                        pvVar8 = DOTweenModuleSprite__DOFade(pUVar3,0.2,1.3,NULL);
                        TweenSettingsExtensions__SetLoops_object_
                                  (pvVar8,-1,1,
                                   _MI_SetLoops_TweenerCore_Color__Color__ColorOptions____);
                        RenderingExtensions__SetBlendMode(pUVar3,1,NULL);
                        Object__set_name((UnityEngine_Object *)pUVar2,_STR__SpinEffect_,NULL)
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
  throw_null();
}
//@@ 07956488 VampireSurvivors.Objects.Items.PickupCustomMerchant$$SpawnCursor
void PickupCustomMerchant__SpawnCursor
               (PickupCustomMerchant *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  PlayerOptionsData *pVVar2;
  VampireSurvivors_Achievements_AchievementManager *self_01;
  Cursors_CursorData *self_02;
  UnityEngine_Sprite *pUVar3;
  void *a1_00;
  GameManager *pVVar4;
  Zenject_SignalBus *self_03;
  UnityEngine_GameObject *pUStack_40;
  Cursors_CursorData *pVStack_38;
  pUStack_40 = NULL;
  pVStack_38 = NULL;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    bVar1 = GameObject__get_activeInHierarchy(self_00,NULL);
    if (!bVar1) {
      return;
    }
    if ((self->_playerOptions != NULL) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 != NULL)) {
      if (pVVar2->ShowPickups == false) {
        return;
      }
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 != NULL) &&
         (self_01 = pVVar4->_achievementManager,
         self_01 != NULL)) {
        bVar1 = AchievementManager__HasDetailedMapForSilo(self_01,NULL);
        if (!bVar1) {
          return;
        }
        self_02 = (Cursors_CursorData *)object_new(CursorData_TypeInfo);
        CursorData___ctor(self_02,NULL);
        pUVar3 = PickupCustomMerchant__GetCustomMerchantCursorSprite(self,a1_00);
        if (self_02 != NULL) {
          self_02->IconSprite = pUVar3;
          self_03 = self->_signalBus;
          pUStack_40 = NULL;
          pVStack_38 = NULL;
          pUStack_40 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
          pVStack_38 = self_02;
          if (self_03 != NULL) {
            SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_
                      (self_03,(int)pUStack_40,pVStack_38);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0795697c VampireSurvivors.Objects.Items.PickupCustomMerchant$$RemoveCursor
void PickupCustomMerchant__RemoveCursor
               (PickupCustomMerchant *self,void *a1)
{
  UnityEngine_Transform *self_00;
  Zenject_SignalBus *self_01;
  UnityEngine_GameObject *pUStack_18;
  self_01 = self->_signalBus;
  pUStack_18 = NULL;
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    pUStack_18 = Component__get_gameObject((UnityEngine_Component *)self_00,NULL);
    if (self_01 != NULL) {
      SignalBus__Fire_UISignals_RemoveOffScreenCursorSignal_
                (self_01,(int)pUStack_18,_MI_Fire_UISignals_RemoveOffScreenCursorSignal___);
      return;
    }
  }
  throw_null();
}
//@@ 07957b94 VampireSurvivors.Objects.Items.PickupCustomMerchant$$ToggleCursors
void PickupCustomMerchant__ToggleCursors
               (PickupCustomMerchant *self,int sig,void *a2)
{
  if ((sig & 1U) == 0) {
    PickupCustomMerchant__RemoveCursor(self,(void *)(ulong)(uint)sig);
    return;
  }
  PickupCustomMerchant__SpawnCursor(self,(void *)(ulong)(uint)sig);
  return;
}
//@@ 07957ba0 VampireSurvivors.Objects.Items.PickupCustomMerchant$$Despawn
void PickupCustomMerchant__Despawn
               (PickupCustomMerchant *self,void *a1)
{
  Pickup__Despawn((Pickup *)self,NULL);
  self->extendedInventory = NULL;
  if (self->UnavailableItems != NULL) {
    HashSet_Int32Enum___Clear(self->UnavailableItems,_MI_HashSet_ItemType__Clear__);
    if (self->UnavaliableWeapons != NULL) {
      HashSet_Int32Enum___Clear(self->UnavaliableWeapons,_MI_HashSet_WeaponType__Clear__);
      return;
    }
  }
  throw_null();
}
//@@ 07957ad4 VampireSurvivors.Objects.Items.PickupCustomMerchant$$GetCustomMerchantCursorSprite
UnityEngine_Sprite *
PickupCustomMerchant__GetCustomMerchantCursorSprite
          (PickupCustomMerchant *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar2;
  UnityEngine_Sprite *pUVar3;
  CustomMerchantData *pVVar4;
  System_String *spriteName;
  System_String *textureName;
  if (((self->_dataManager != NULL) &&
      (self_00 = self->_dataManager->AllItems,
      self_00 != NULL)) &&
     (pvVar2 = Dictionary_Int32Enum__object___get_Item
                         (self_00,0x1d,_MI_Dictionary_ItemType__ItemData__get_Item__),
     pvVar2 != NULL)) {
    textureName = *(System_String **)((long)pvVar2 + 0x68);
    spriteName = *(System_String **)((long)pvVar2 + 0x70);
    if (self->_customMerchantData != NULL) {
      bVar1 = String__IsNullOrEmpty(self->_customMerchantData->PortraitSprite,NULL);
      if (!bVar1) {
        pVVar4 = self->_customMerchantData;
        if (pVVar4 == NULL) goto LAB_07957b90;
        spriteName = pVVar4->PortraitSprite;
        textureName = pVVar4->PortraitSpriteTexture;
      }
    }
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pUVar3 = SpriteManager__GetSprite(spriteName,textureName,true,NULL);
    return pUVar3;
  }
LAB_07957b90:
  throw_null();
}
//@@ 07957c30 VampireSurvivors.Objects.Items.PickupCustomMerchant$$ShouldHideOnMap
bool PickupCustomMerchant__ShouldHideOnMap
               (PickupCustomMerchant *self,void *a1)
{
  return false;
}
