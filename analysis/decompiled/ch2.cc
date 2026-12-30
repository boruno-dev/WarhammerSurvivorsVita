//@@ 075cd2d0 Wilson.UI.WSOpenTreasurePage.WSTreasurePlaybackSettings$$StopCoins

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSTreasurePlaybackSettings__StopCoins(void *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  UnityEngine_ParticleSystem *pUStack_28;
  
  if ((bRam000000000864f553 & 1) == 0) {
    init_metadata(&MI_Enumerator_ParticleSystem__Dispose__);
    init_metadata(&MI_Enumerator_ParticleSystem__MoveNext__);
    init_metadata(&MI_Enumerator_ParticleSystem__get_Current__);
    init_metadata(&MI_List_ParticleSystem__GetEnumerator__);
    bRam000000000864f553 = 1;
    a1 = extraout_x1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  pUStack_28 = (UnityEngine_ParticleSystem *)0x0;
  if (*(void **)((long)self + 0x10) != (void *)0x0) {
    List_object___GetEnumerator
              (*(void **)((long)self + 0x10),_MI_List_ParticleSystem__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_38,_MI_Enumerator_ParticleSystem__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_38,_MI_Enumerator_ParticleSystem__Dispose__);
        return;
      }
      if (pUStack_28 == (UnityEngine_ParticleSystem *)0x0) break;
      ParticleSystem__Stop(pUStack_28,(void *)0x0);
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 075d189c Wilson.UI.WSOpenTreasurePage.<>c$$.cctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c___cctor(void *a0)

{
  void *self;
  
  if ((bRam000000000864f555 & 1) == 0) {
    init_metadata(&__c_TypeInfo);
    bRam000000000864f555 = 1;
  }
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,(void *)0x0);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  write_barrier(*(undefined8 *)(___c_TypeInfo + 0xb8),self);
  return;
}


//@@ 075d190c Wilson.UI.WSOpenTreasurePage.<>c$$<AnimationFinished>b__108_1

void __c___AnimationFinished_b__108_1(void *self,void *a1)

{
  return;
}


//@@ 075ccd10 Wilson.UI.WSOpenTreasurePage.<>c__DisplayClass115_0$$.ctor

void __c__DisplayClass115_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 075d191c Wilson.UI.WSOpenTreasurePage.<>c__DisplayClass115_0$$<StartPlayingCoins>b__1

void __c__DisplayClass115_0___StartPlayingCoins_b__1(void *self,float x,void *a2)

{
  *(float *)((long)self + 0x10) = x;
  return;
}


//@@ 075d1924 Wilson.UI.WSOpenTreasurePage.<>c__DisplayClass138_0$$<TweenCoins>b__0

float __c__DisplayClass138_0___TweenCoins_b__0(void *self,void *a1)

{
  return *(float *)((long)self + 0x10);
}


//@@ 075d1934 Wilson.UI.WSOpenTreasurePage.<>c__DisplayClass138_0$$<TweenCoins>b__2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass138_0___TweenCoins_b__2(void *self,void *a1)

{
  System_String *pSVar1;
  void *a2;
  long *plVar2;
  float in_s0;
  
  if ((bRam000000000864f556 & 1) == 0) {
    in_s0 = (float)init_metadata(&STR__00_00_);
    bRam000000000864f556 = 1;
  }
  if (*(long *)((long)self + 0x18) != 0) {
    plVar2 = *(long **)(*(long *)((long)self + 0x18) + 0x138);
    pSVar1 = Single__ToString(in_s0,(System_String *)((long)self + 0x10),_STR__00_00_);
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x558))(plVar2,pSVar1,*(undefined8 *)(*plVar2 + 0x560));
      if (*(Wilson_UI_WSOpenTreasurePage **)((long)self + 0x18) !=
          (Wilson_UI_WSOpenTreasurePage *)0x0) {
        WSOpenTreasurePage__UpdateCoinSprite
                  (*(Wilson_UI_WSOpenTreasurePage **)((long)self + 0x18),
                   *(float *)&((System_String *)((long)self + 0x10))->klass,a2);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075d1ad0 Wilson.UI.WSOpenTreasurePage.<>c__DisplayClass138_0$$<TweenCoins>b__4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass138_0___TweenCoins_b__4(void *self,void *a1)

{
  TMPro_TMP_Text *pTVar1;
  UnityEngine_Transform *pUVar2;
  VampireSurvivors_Utility_SinScaler *self_00;
  UnityEngine_Behaviour *self_01;
  
  if ((bRam000000000864f558 & 1) == 0) {
    init_metadata(&MI_GetComponent_SinScaler___);
    bRam000000000864f558 = 1;
  }
  if ((((*(long *)((long)self + 0x18) != 0) &&
       (pTVar1 = *(TMPro_TMP_Text **)(*(long *)((long)self + 0x18) + 0x138),
       pTVar1 != (TMPro_TMP_Text *)0x0)) &&
      (pUVar2 = TMP_Text__get_transform(pTVar1,(void *)0x0), pUVar2 != (UnityEngine_Transform *)0x0)
      ) && (pUVar2 = Transform__get_parent(pUVar2,(void *)0x0),
           pUVar2 != (UnityEngine_Transform *)0x0)) {
    self_00 = Component__GetComponent_object_
                        ((UnityEngine_Component *)pUVar2,_MI_GetComponent_SinScaler___);
    if (self_00 != (VampireSurvivors_Utility_SinScaler *)0x0) {
      SinScaler__RestartFromMin(self_00,(void *)0x0);
      if (((*(long *)((long)self + 0x18) != 0) &&
          (pTVar1 = *(TMPro_TMP_Text **)(*(long *)((long)self + 0x18) + 0x138),
          pTVar1 != (TMPro_TMP_Text *)0x0)) &&
         ((pUVar2 = TMP_Text__get_transform(pTVar1,(void *)0x0),
          pUVar2 != (UnityEngine_Transform *)0x0 &&
          ((pUVar2 = Transform__get_parent(pUVar2,(void *)0x0),
           pUVar2 != (UnityEngine_Transform *)0x0 &&
           (self_01 = Component__GetComponent_object_
                                ((UnityEngine_Component *)pUVar2,_MI_GetComponent_SinScaler___),
           self_01 != (UnityEngine_Behaviour *)0x0)))))) {
        Behaviour__set_enabled(self_01,true,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075d1b8c Wilson.UI.WSOpenTreasurePage.<>c__DisplayClass139_0$$<SkipCoins>b__0

float __c__DisplayClass139_0___SkipCoins_b__0(void *self,void *a1)

{
  return *(float *)((long)self + 0x10);
}


//@@ 075d1b9c Wilson.UI.WSOpenTreasurePage.<>c__DisplayClass139_0$$<SkipCoins>b__2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass139_0___SkipCoins_b__2(void *self,void *a1)

{
  System_String *pSVar1;
  void *a2;
  long *plVar2;
  float in_s0;
  
  if ((bRam000000000864f559 & 1) == 0) {
    in_s0 = (float)init_metadata(&STR__00_00_);
    bRam000000000864f559 = 1;
  }
  if (*(long *)((long)self + 0x18) != 0) {
    plVar2 = *(long **)(*(long *)((long)self + 0x18) + 0x138);
    pSVar1 = Single__ToString(in_s0,(System_String *)((long)self + 0x10),_STR__00_00_);
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x558))(plVar2,pSVar1,*(undefined8 *)(*plVar2 + 0x560));
      if (*(Wilson_UI_WSOpenTreasurePage **)((long)self + 0x18) !=
          (Wilson_UI_WSOpenTreasurePage *)0x0) {
        WSOpenTreasurePage__UpdateCoinSprite
                  (*(Wilson_UI_WSOpenTreasurePage **)((long)self + 0x18),
                   *(float *)&((System_String *)((long)self + 0x10))->klass,a2);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075ccb9c Wilson.UI.WSOpenTreasurePage.<LoopChestDelay>d__114$$.ctor

void _LoopChestDelay_d__114___ctor(void *self,int __1__state,void *a2)

{
  Object___ctor(self,(void *)0x0);
  *(int *)((long)self + 0x10) = __1__state;
  return;
}


//@@ 075cb1d4 Wilson.UI.WSOpenTreasurePage$$Construct

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__Construct
               (Wilson_UI_WSOpenTreasurePage *self,Zenject_SignalBus *signalBus,
               VampireSurvivors_TreasureFactory *treasureFactory,
               VampireSurvivors_Data_DataManager *data,
               VampireSurvivors_Objects_PlayerOptions *playerOptions,
               VampireSurvivors_Framework_GameSessionData *session,void *a6)

{
  void *self_00;
  UnityEngine_Material *self_01;
  UnityEngine_UIElements_Image *pUVar1;
  Zenject_SignalBus *self_02;
  UnityEngine_Material *source;
  
  if ((bRam000000000864f51b & 1) == 0) {
    init_metadata(&Action_GameplaySignals_OpenTreasureSignal__TypeInfo);
    init_metadata(&Material_TypeInfo);
    init_metadata(&MI_Subscribe_GameplaySignals_OpenTreasureSignal___);
    init_metadata(&MI_CacheTreasure__);
    bRam000000000864f51b = 1;
  }
  self->_signalBus = signalBus;
  write_barrier(&self->_signalBus,signalBus);
  self->_treasureFactory = treasureFactory;
  write_barrier(&self->_treasureFactory,treasureFactory);
  self->_data = data;
  write_barrier(&self->_data,data);
  self->_playerOptions = playerOptions;
  write_barrier(&self->_playerOptions,playerOptions);
  self->_session = session;
  write_barrier(&self->_session,session);
  self_02 = self->_signalBus;
  self_00 = (void *)object_new(_Action_GameplaySignals_OpenTreasureSignal__TypeInfo);
  Action_GameplaySignals_OpenTreasureSignal____ctor
            (self_00,self,(int)_MI_CacheTreasure__,(void *)0x0);
  if (self_02 != (Zenject_SignalBus *)0x0) {
    SignalBus__Subscribe_GameplaySignals_OpenTreasureSignal_
              (self_02,self_00,_MI_Subscribe_GameplaySignals_OpenTreasureSignal___);
    if (self->Animator != (UnityEngine_Animator *)0x0) {
      Animator__set_keepAnimatorStateOnDisable(self->Animator,false,(void *)0x0);
      if (self->Animator != (UnityEngine_Animator *)0x0) {
        Animator__set_writeDefaultValuesOnDisable(self->Animator,true,(void *)0x0);
        source = self->chestSourceMaterial;
        self_01 = (UnityEngine_Material *)object_new(Material_TypeInfo);
        Material___ctor(self_01,source,(void *)0x0);
        self->chestMaterialInstance = self_01;
        write_barrier(&self->chestMaterialInstance,self_01);
        pUVar1 = self->_TreasureImage;
        if (pUVar1 != (UnityEngine_UIElements_Image *)0x0) {
          (*pUVar1->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomWidth)
                    (pUVar1,self->chestMaterialInstance,
                     pUVar1->klass->mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomWidth);
          pUVar1 = self->_OpenTreasureFrontImage;
          if (pUVar1 != (UnityEngine_UIElements_Image *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x075cb388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pUVar1->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomWidth)
                      (pUVar1,self->chestMaterialInstance,
                       pUVar1->klass->mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomWidth
                      );
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cb440 Wilson.UI.WSOpenTreasurePage$$Update

void WSOpenTreasurePage__Update(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  int iVar1;
  bool bVar2;
  Rewired_Player *self_00;
  RewiredConsts_Player_c *pRVar3;
  Rewired_Mouse *pRVar4;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1_00;
  UnityEngine_Animator *self_01;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  
  if ((bRam000000000864f51d & 1) == 0) {
    init_metadata(&UIViewManager_TypeInfo);
    init_metadata(&WSOpenTreasurePage_TypeInfo);
    bRam000000000864f51d = 1;
  }
  BaseUIPage__Update((VampireSurvivors_UI_BaseUIPage *)self,(void *)0x0);
  if (self->_isPlaying == false) {
    return;
  }
  fVar6 = self->_animationTime;
  fVar5 = Time__get_deltaTime((void *)0x0);
  fVar6 = fVar6 + fVar5;
  self->_animationTime = fVar6;
  if (self->_currentPlayback != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) {
    self_01 = self->Animator;
    iVar1 = *(int *)&WSOpenTreasurePage_TypeInfo->field_0xe4;
    self->_normalizedAnimationTime = fVar6 / self->_currentPlayback->AnimationLength;
    if (iVar1 == 0) {
      rt_class_init();
    }
    if (self_01 == (UnityEngine_Animator *)0x0) goto LAB_075cb5f4;
    Animator__SetFloat(self_01,WSOpenTreasurePage_TypeInfo->statics->
                               NormalizedAnimationTimeParameter,self->_normalizedAnimationTime,
                       (void *)0x0);
    if (self->_canSkip == false) {
      return;
    }
    if (self->_animCanBeSkippedPastThisPoint == false) {
      return;
    }
    if (*(int *)&UIViewManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    self_00 = (Rewired_Player *)self->Player;
    if (UIViewManager_TypeInfo->statics->UseNewUI == false) {
      if (self_00 == (Rewired_Player *)0x0) goto LAB_075cb5f4;
      bVar2 = Player__GetButtonDown(self_00,6,(void *)0x0);
      a1_00 = extraout_x1_00;
      if (bVar2) goto LAB_075cb5d8;
      if ((Rewired_Player *)self->Player == (Rewired_Player *)0x0) goto LAB_075cb5f4;
      bVar2 = Player__GetButtonDown((Rewired_Player *)self->Player,10,(void *)0x0);
      a1_00 = extraout_x1_01;
    }
    else {
      if (self_00 == (Rewired_Player *)0x0) goto LAB_075cb5f4;
      bVar2 = Player__GetAnyButtonDown(self_00,(void *)0x0);
      a1_00 = extraout_x1;
    }
    if (!bVar2) {
      if ((self->Player == (RewiredConsts_Player *)0x0) ||
         (pRVar3 = self->Player[10].klass, pRVar3 == (RewiredConsts_Player_c *)0x0))
      goto LAB_075cb5f4;
      bVar2 = ControllerHelper__get_hasMouse(pRVar3,(void *)0x0);
      if (bVar2) {
        if (((self->Player == (RewiredConsts_Player *)0x0) ||
            (pRVar3 = self->Player[10].klass, pRVar3 == (RewiredConsts_Player_c *)0x0)) ||
           (pRVar4 = ControllerHelper__get_Mouse(pRVar3,(void *)0x0), pRVar4 == (Rewired_Mouse *)0x0
           )) goto LAB_075cb5f4;
        auVar7 = (*pRVar4->klass->vt_GetButtonDown)(pRVar4,1,pRVar4->klass->mi_GetButtonDown);
        if ((auVar7._0_8_ & 1) != 0) {
          WSOpenTreasurePage__Skip(self,auVar7._8_8_);
          self->_canSkip = false;
        }
      }
      bVar2 = Input__GetMouseButtonDown(0,(void *)0x0);
      a1_00 = extraout_x1_02;
      if (!bVar2) {
        return;
      }
    }
LAB_075cb5d8:
    WSOpenTreasurePage__Skip(self,a1_00);
    self->_canSkip = false;
    return;
  }
LAB_075cb5f4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cbe98 Wilson.UI.WSOpenTreasurePage$$ClaimTreasure

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__ClaimTreasure(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  void *extraout_x1;
  void *a1_00;
  
  if ((bRam000000000864f51e & 1) == 0) {
    init_metadata(&Debug_TypeInfo);
    init_metadata(&STR__Claiming_Treasure_);
    bRam000000000864f51e = 1;
    a1 = extraout_x1;
  }
  if (self->_doneButtonPressed != false) {
    return;
  }
  self->_doneButtonPressed = true;
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Debug_TypeInfo,a1);
  }
  Debug__Log(_STR__Claiming_Treasure_,(void *)0x0);
  WSOpenTreasurePage__TreasureCompleted(self,a1_00);
  return;
}


//@@ 075cc0a8 Wilson.UI.WSOpenTreasurePage$$OpenChest

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__OpenChest(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  VampireSurvivors_UI_UISpriteAnimation *pVVar5;
  List_UnityEngine_Sprite *self_01;
  UnityEngine_Sprite *self_02;
  UnityEngine_GameObject *self_03;
  System_Action *self_04;
  UnityEngine_UIElements_Image *pUVar6;
  UnityEngine_Material *pUVar7;
  void *a1_00;
  void *a1_01;
  WSOpenTreasurePage_WSTreasurePlaybackSettings *pWVar8;
  System_Action **ppSVar9;
  float fVar10;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Rect UVar11;
  UnityEngine_Rect UVar12;
  UnityEngine_Color value_01;
  UnityEngine_Vector2 UVar13;
  undefined8 uStack_58;
  
  if ((bRam000000000864f520 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_TryGetComponent_RectTransform___);
    init_metadata(&MI_List_Sprite__get_Count__);
    init_metadata(&MI_List_Sprite__get_Item__);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI__OpenChest_b__109_0__);
    init_metadata(&MI__OpenChest_b__109_1__);
    init_metadata(&WSOpenTreasurePage_TypeInfo);
    bRam000000000864f520 = 1;
  }
  uStack_58 = 0;
  if (self->_Title == (UnityEngine_GameObject *)0x0) goto LAB_075cc524;
  pUVar4 = GameObject__get_transform(self->_Title,(void *)0x0);
  if (cRam000000000862ed10 == '\0') {
    init_metadata(&Vector3_TypeInfo);
    cRam000000000862ed10 = '\x01';
  }
  t = ShortcutExtensions__DOScale
                (pUVar4,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),0.3,(void *)0x0);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)_MI__OpenChest_b__109_0__,(void *)0x0);
  TweenSettingsExtensions__OnComplete_object_
            (t,self_00,_MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
  if (self->_hasSiloChoice != false) {
    pVVar5 = self->_OpenTreasureChest;
    if (pVVar5 == (VampireSurvivors_UI_UISpriteAnimation *)0x0) goto LAB_075cc524;
    pVVar5->_ScaleBasedOnSpriteSize = true;
    UISpriteAnimation__SetCustomMagicScaleNumber(pVVar5,9.0,(void *)0x0);
    if (self->_OpenTreasureChest == (VampireSurvivors_UI_UISpriteAnimation *)0x0) goto LAB_075cc524;
    pVVar5 = self->_OpenTreasureChestFront;
    self->_OpenTreasureChest->UseSpritePivotForAnimation = true;
    if (pVVar5 == (VampireSurvivors_UI_UISpriteAnimation *)0x0) goto LAB_075cc524;
    pVVar5->_ScaleBasedOnSpriteSize = true;
    UISpriteAnimation__SetCustomMagicScaleNumber(pVVar5,9.0,(void *)0x0);
    if (self->_OpenTreasureChestFront == (VampireSurvivors_UI_UISpriteAnimation *)0x0)
    goto LAB_075cc524;
    pVVar5 = self->_OpenTreasureChest;
    self->_OpenTreasureChestFront->UseSpritePivotForAnimation = true;
    if (pVVar5 == (VampireSurvivors_UI_UISpriteAnimation *)0x0) goto LAB_075cc524;
    bVar3 = Component__TryGetComponent_object_
                      ((UnityEngine_Component *)pVVar5,&uStack_58,
                       _MI_TryGetComponent_RectTransform___);
    if (bVar3) {
      if (((self->_OpenTreasureChest == (VampireSurvivors_UI_UISpriteAnimation *)0x0) ||
          (self_01 = self->_OpenTreasureChest->sprites, self_01 == (List_UnityEngine_Sprite *)0x0))
         || (self_02 = List_object___get_Item
                                 (self_01,self_01->_size + -1,_MI_List_Sprite__get_Item__),
            self_02 == (UnityEngine_Sprite *)0x0)) goto LAB_075cc524;
      UVar11 = Sprite__get_rect(self_02,(void *)0x0);
      UVar13 = Sprite__get_pivot(self_02,(void *)0x0);
      UVar12 = Sprite__get_rect(self_02,(void *)0x0);
      if ((self->_OpenTreasureChest == (VampireSurvivors_UI_UISpriteAnimation *)0x0) ||
         (pUVar4 = Component__get_transform
                             ((UnityEngine_Component *)self->_OpenTreasureChest,(void *)0x0),
         pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_075cc524;
      fVar10 = UVar11.m_Height * 9.0 * (UVar13.y / UVar12.m_Height);
      value.z = (self->_originalTreasureImagePosition).z + 0.0;
      value.y = fVar10 + (self->_originalTreasureImagePosition).y;
      value.x = (self->_originalTreasureImagePosition).x + 0.0;
      Transform__set_localPosition(pUVar4,value,(void *)0x0);
      if ((self->_OpenTreasureChestFront == (VampireSurvivors_UI_UISpriteAnimation *)0x0) ||
         (pUVar4 = Component__get_transform
                             ((UnityEngine_Component *)self->_OpenTreasureChestFront,(void *)0x0),
         pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_075cc524;
      value_00.z = (self->_originalTreasureImagePosition).z + 0.0;
      value_00.y = fVar10 + (self->_originalTreasureImagePosition).y;
      value_00.x = (self->_originalTreasureImagePosition).x + 0.0;
      Transform__set_localPosition(pUVar4,value_00,(void *)0x0);
    }
    if ((self->_OpenTreasureChestFront == (VampireSurvivors_UI_UISpriteAnimation *)0x0) ||
       (self_03 = Component__get_gameObject
                            ((UnityEngine_Component *)self->_OpenTreasureChestFront,(void *)0x0),
       self_03 == (UnityEngine_GameObject *)0x0)) goto LAB_075cc524;
    GameObject__SetActive(self_03,true,(void *)0x0);
    WSOpenTreasurePage__PlayBackgroundBurstPFX(self,a1_00);
  }
  pVVar5 = self->_OpenTreasureChest;
  self_04 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_04,self,(int)_MI__OpenChest_b__109_1__,(void *)0x0);
  if (pVVar5 != (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
    ppSVar9 = &pVVar5->_onComplete;
    *ppSVar9 = self_04;
    write_barrier(ppSVar9,self_04);
    if (self->_OpenTreasureChest != (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
      UISpriteAnimation__Play(self->_OpenTreasureChest,false,0.0,(void *)0x0);
      if (self->_OpenTreasureChestFront != (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
        UISpriteAnimation__Play(self->_OpenTreasureChestFront,false,0.0,(void *)0x0);
        pUVar6 = self->rarityGlowImage;
        self->_isPlaying = true;
        if (pUVar6 != (UnityEngine_UIElements_Image *)0x0) {
          pUVar7 = (UnityEngine_Material *)
                   (*pUVar6->klass->
                     vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                             (pUVar6,pUVar6->klass->
                                     mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                             );
          if (*(int *)&WSOpenTreasurePage_TypeInfo->field_0xe4 == 0) {
            rt_class_init(WSOpenTreasurePage_TypeInfo);
          }
          if ((self->_currentPlayback != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) &&
             (pUVar7 != (UnityEngine_Material *)0x0)) {
            Material__SetColor(pUVar7,WSOpenTreasurePage_TypeInfo->statics->_RarityGlowColorID,
                               self->_currentPlayback->RarityGlowColor,(void *)0x0);
            pUVar6 = self->rarityGlowImage;
            if (pUVar6 != (UnityEngine_UIElements_Image *)0x0) {
              pUVar7 = (UnityEngine_Material *)
                       (*pUVar6->klass->
                         vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                                 (pUVar6,pUVar6->klass->
                                         mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                                 );
              if ((self->_currentPlayback != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0)
                 && (pUVar7 != (UnityEngine_Material *)0x0)) {
                Material__SetFloat(pUVar7,WSOpenTreasurePage_TypeInfo->statics->
                                          _RarityGlowSharpnessID,
                                   self->_currentPlayback->RarityGlowSharpness,(void *)0x0);
                pUVar6 = self->rarityChestBurstImage;
                if (pUVar6 != (UnityEngine_UIElements_Image *)0x0) {
                  pUVar7 = (UnityEngine_Material *)
                           (*pUVar6->klass->
                             vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                                     (pUVar6,pUVar6->klass->
                                             mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                                     );
                  pWVar8 = self->_currentPlayback;
                  if ((pWVar8 != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) &&
                     (pUVar7 != (UnityEngine_Material *)0x0)) {
                    value_01.b = (pWVar8->RarityGlowColor).b;
                    uVar1 = (pWVar8->RarityGlowColor).r;
                    uVar2 = (pWVar8->RarityGlowColor).g;
                    value_01.g = (float)uVar2;
                    value_01.r = (float)uVar1;
                    value_01.a = 1.0;
                    Material__SetColor(pUVar7,WSOpenTreasurePage_TypeInfo->statics->
                                              _RarityGlowColorID,value_01,(void *)0x0);
                    if (self->rarityGlowImage != (UnityEngine_UIElements_Image *)0x0) {
                      Behaviour__set_enabled
                                ((UnityEngine_Behaviour *)self->rarityGlowImage,true,(void *)0x0);
                      if (self->rarityChestBurstImage != (UnityEngine_UIElements_Image *)0x0) {
                        Behaviour__set_enabled
                                  ((UnityEngine_Behaviour *)self->rarityChestBurstImage,true,
                                   (void *)0x0);
                        WSOpenTreasurePage__ExpandRarityGlow(self,a1_01);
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
LAB_075cc524:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cc68c Wilson.UI.WSOpenTreasurePage$$ExpandRarityGlow

void WSOpenTreasurePage__ExpandRarityGlow(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  UnityEngine_UIElements_Image *pUVar2;
  UnityEngine_Material *pUVar3;
  
  if ((bRam000000000864f522 & 1) == 0) {
    init_metadata(&WSOpenTreasurePage_TypeInfo);
    bRam000000000864f522 = 1;
  }
  pDVar1 = self->_rarityGlowRadiusTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  pUVar2 = self->rarityGlowImage;
  if (pUVar2 != (UnityEngine_UIElements_Image *)0x0) {
    pUVar3 = (UnityEngine_Material *)
             (*pUVar2->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                       (pUVar2,pUVar2->klass->
                               mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
    ;
    if (*(int *)&WSOpenTreasurePage_TypeInfo->field_0xe4 == 0) {
      rt_class_init(WSOpenTreasurePage_TypeInfo);
    }
    if (pUVar3 != (UnityEngine_Material *)0x0) {
      Material__SetFloat(pUVar3,WSOpenTreasurePage_TypeInfo->statics->_RarityGlowRadiusID,0.0,
                         (void *)0x0);
      pUVar2 = self->rarityGlowImage;
      if (pUVar2 != (UnityEngine_UIElements_Image *)0x0) {
        pUVar3 = (UnityEngine_Material *)
                 (*pUVar2->klass->
                   vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                           (pUVar2,pUVar2->klass->
                                   mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                           );
        pDVar1 = ShortcutExtensions__DOFloat
                           (pUVar3,1.0,WSOpenTreasurePage_TypeInfo->statics->_RarityGlowRadiusID,
                            0.15,(void *)0x0);
        pDVar1 = TweenExtensions__SetGameId(pDVar1,(void *)0x0);
        self->_rarityGlowRadiusTween = pDVar1;
        write_barrier(&self->_rarityGlowRadiusTween);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cc8ac Wilson.UI.WSOpenTreasurePage$$LoopChest

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__LoopChest(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  bool bVar1;
  System_Action **ppSVar2;
  VampireSurvivors_UI_UISpriteAnimation *pVVar3;
  UnityEngine_Sprite *self_00;
  UnityEngine_Transform *pUVar4;
  System_Action *self_01;
  List_UnityEngine_Sprite *pLVar5;
  float fVar6;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Rect UVar7;
  UnityEngine_Rect UVar8;
  UnityEngine_Vector2 UVar9;
  undefined8 uStack_38;
  
  if ((bRam000000000864f524 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_TryGetComponent_RectTransform___);
    init_metadata(&MI_List_Sprite__get_Count__);
    init_metadata(&MI_List_Sprite__get_Item__);
    init_metadata(&MI__LoopChest_b__113_0__);
    bRam000000000864f524 = 1;
  }
  uStack_38 = 0;
  if (self->_OpenTreasureChest != (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
    ppSVar2 = &self->_OpenTreasureChest->_onComplete;
    *ppSVar2 = (System_Action *)0x0;
    write_barrier(ppSVar2,0);
    pVVar3 = self->_OpenTreasureChestLoop;
    if ((pVVar3 != (VampireSurvivors_UI_UISpriteAnimation *)0x0) &&
       (pVVar3->sprites != (List_UnityEngine_Sprite *)0x0)) {
      if (pVVar3->sprites->_size < 1) {
        return;
      }
      if ((self->_OpenTreasureChestFrontLoop != (VampireSurvivors_UI_UISpriteAnimation *)0x0) &&
         (pLVar5 = self->_OpenTreasureChestFrontLoop->sprites,
         pLVar5 != (List_UnityEngine_Sprite *)0x0)) {
        if (pLVar5->_size < 1) {
          return;
        }
        pVVar3->_ScaleBasedOnSpriteSize = true;
        UISpriteAnimation__SetCustomMagicScaleNumber(pVVar3,9.0,(void *)0x0);
        if (self->_OpenTreasureChestLoop != (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
          pVVar3 = self->_OpenTreasureChestFrontLoop;
          self->_OpenTreasureChestLoop->UseSpritePivotForAnimation = true;
          if (pVVar3 != (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
            pVVar3->_ScaleBasedOnSpriteSize = true;
            UISpriteAnimation__SetCustomMagicScaleNumber(pVVar3,9.0,(void *)0x0);
            if (self->_OpenTreasureChestFrontLoop != (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
              pVVar3 = self->_OpenTreasureChestLoop;
              self->_OpenTreasureChestFrontLoop->UseSpritePivotForAnimation = true;
              if (pVVar3 != (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
                bVar1 = Component__TryGetComponent_object_
                                  ((UnityEngine_Component *)pVVar3,&uStack_38,
                                   _MI_TryGetComponent_RectTransform___);
                if (bVar1) {
                  if (((self->_OpenTreasureChestLoop == (VampireSurvivors_UI_UISpriteAnimation *)0x0
                       ) || (pLVar5 = self->_OpenTreasureChestLoop->sprites,
                            pLVar5 == (List_UnityEngine_Sprite *)0x0)) ||
                     (self_00 = List_object___get_Item
                                          (pLVar5,pLVar5->_size + -1,_MI_List_Sprite__get_Item__),
                     self_00 == (UnityEngine_Sprite *)0x0)) goto LAB_075ccb2c;
                  UVar7 = Sprite__get_rect(self_00,(void *)0x0);
                  UVar9 = Sprite__get_pivot(self_00,(void *)0x0);
                  UVar8 = Sprite__get_rect(self_00,(void *)0x0);
                  if ((self->_OpenTreasureChestLoop == (VampireSurvivors_UI_UISpriteAnimation *)0x0)
                     || (pUVar4 = Component__get_transform
                                            ((UnityEngine_Component *)self->_OpenTreasureChestLoop,
                                             (void *)0x0), pUVar4 == (UnityEngine_Transform *)0x0))
                  goto LAB_075ccb2c;
                  fVar6 = UVar7.m_Height * 9.0 * (UVar9.y / UVar8.m_Height);
                  value.z = (self->_originalTreasureImagePosition).z + 0.0;
                  value.y = fVar6 + (self->_originalTreasureImagePosition).y;
                  value.x = (self->_originalTreasureImagePosition).x + 0.0;
                  Transform__set_localPosition(pUVar4,value,(void *)0x0);
                  if ((self->_OpenTreasureChestFrontLoop ==
                       (VampireSurvivors_UI_UISpriteAnimation *)0x0) ||
                     (pUVar4 = Component__get_transform
                                         ((UnityEngine_Component *)self->_OpenTreasureChestFrontLoop
                                          ,(void *)0x0), pUVar4 == (UnityEngine_Transform *)0x0))
                  goto LAB_075ccb2c;
                  value_00.z = (self->_originalTreasureImagePosition).z + 0.0;
                  value_00.y = fVar6 + (self->_originalTreasureImagePosition).y;
                  value_00.x = (self->_originalTreasureImagePosition).x + 0.0;
                  Transform__set_localPosition(pUVar4,value_00,(void *)0x0);
                }
                pVVar3 = self->_OpenTreasureChestLoop;
                self_01 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_01,self,(int)_MI__LoopChest_b__113_0__,(void *)0x0);
                if (pVVar3 != (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
                  ppSVar2 = &pVVar3->_onComplete;
                  *ppSVar2 = self_01;
                  write_barrier(ppSVar2,self_01);
                  if (self->_OpenTreasureChestLoop != (VampireSurvivors_UI_UISpriteAnimation *)0x0)
                  {
                    UISpriteAnimation__Play(self->_OpenTreasureChestLoop,false,0.0,(void *)0x0);
                    if (self->_OpenTreasureChestFrontLoop !=
                        (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
                      UISpriteAnimation__Play
                                (self->_OpenTreasureChestFrontLoop,false,0.0,(void *)0x0);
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
LAB_075ccb2c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cd28c Wilson.UI.WSOpenTreasurePage$$StopCoins

void WSOpenTreasurePage__StopCoins(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  System_Action **ppSVar1;
  
  if (self->_currentPlayback != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) {
    WSTreasurePlaybackSettings__StopCoins(self->_currentPlayback,a1);
    if (self->_OpenTreasureChest != (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
      ppSVar1 = &self->_OpenTreasureChest->_onComplete;
      *ppSVar1 = (System_Action *)0x0;
      write_barrier(ppSVar1,0);
      if (self->_OpenTreasureChestLoop != (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
        ppSVar1 = &self->_OpenTreasureChestLoop->_onComplete;
        *ppSVar1 = (System_Action *)0x0;
        write_barrier(ppSVar1,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cd538 Wilson.UI.WSOpenTreasurePage$$StartScrollingReels

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__StartScrollingReels(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  bool bVar1;
  List_VampireSurvivors_UI_TreasureReelUI *self_00;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  VampireSurvivors_UI_TreasureReelUI *pVStack_28;
  
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam000000000864f528 & 1) == 0) {
    init_metadata(&MI_Enumerator_TreasureReelUI__Dispose__);
    init_metadata(&MI_Enumerator_TreasureReelUI__MoveNext__);
    init_metadata(&MI_Enumerator_TreasureReelUI__get_Current__);
    auVar3 = init_metadata(&MI_List_TreasureReelUI__GetEnumerator__);
    bRam000000000864f528 = 1;
  }
  uVar2 = auVar3._0_8_;
  uStack_38 = 0;
  uStack_30 = 0;
  pVStack_28 = (VampireSurvivors_UI_TreasureReelUI *)0x0;
  if ((self->_currentPlayback != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) &&
     (self_00 = self->_currentPlayback->Reels, uVar2 = 0,
     self_00 != (List_VampireSurvivors_UI_TreasureReelUI *)0x0)) {
    List_object___GetEnumerator(self_00,_MI_List_TreasureReelUI__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_38,_MI_Enumerator_TreasureReelUI__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_38,_MI_Enumerator_TreasureReelUI__Dispose__);
        return;
      }
      if (pVStack_28 == (VampireSurvivors_UI_TreasureReelUI *)0x0) break;
      TreasureReelUI__StartScrolling(pVStack_28,(void *)0x0);
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
                    /* WARNING: Subroutine does not return */
  throw_null(uVar2,auVar3._8_8_);
}


//@@ 075cd7a8 Wilson.UI.WSOpenTreasurePage$$StopReels

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__StopReels(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  bool bVar1;
  List_VampireSurvivors_UI_TreasureReelUI *self_00;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  VampireSurvivors_UI_TreasureReelUI *pVStack_28;
  
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam000000000864f52a & 1) == 0) {
    init_metadata(&MI_Enumerator_TreasureReelUI__Dispose__);
    init_metadata(&MI_Enumerator_TreasureReelUI__MoveNext__);
    init_metadata(&MI_Enumerator_TreasureReelUI__get_Current__);
    auVar3 = init_metadata(&MI_List_TreasureReelUI__GetEnumerator__);
    bRam000000000864f52a = 1;
  }
  uVar2 = auVar3._0_8_;
  uStack_38 = 0;
  uStack_30 = 0;
  pVStack_28 = (VampireSurvivors_UI_TreasureReelUI *)0x0;
  if ((self->_currentPlayback != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) &&
     (self_00 = self->_currentPlayback->Reels, uVar2 = 0,
     self_00 != (List_VampireSurvivors_UI_TreasureReelUI *)0x0)) {
    List_object___GetEnumerator(self_00,_MI_List_TreasureReelUI__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_38,_MI_Enumerator_TreasureReelUI__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_38,_MI_Enumerator_TreasureReelUI__Dispose__);
        return;
      }
      if (pVStack_28 == (VampireSurvivors_UI_TreasureReelUI *)0x0) break;
      TreasureReelUI__StopScrolling(pVStack_28,(void *)0x0);
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
                    /* WARNING: Subroutine does not return */
  throw_null(uVar2,auVar3._8_8_);
}


//@@ 075cd9d0 Wilson.UI.WSOpenTreasurePage$$PlayPanelRewardShake

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__PlayPanelRewardShake(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  void *t;
  void *extraout_x1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 endValue;
  
  if ((bRam000000000864f52c & 1) == 0) {
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam000000000864f52c = 1;
    a1 = extraout_x1;
  }
  pUVar2 = self->Container;
  if (cRam000000000862eddc == '\0') {
    init_metadata(&Vector3_TypeInfo,a1);
    cRam000000000862eddc = '\x01';
  }
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    Transform__set_localScale
              (pUVar2,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
               (void *)0x0);
    if ((self->Container != (UnityEngine_Transform *)0x0) &&
       (pUVar2 = Component__get_transform((UnityEngine_Component *)self->Container,(void *)0x0),
       pUVar2 != (UnityEngine_Transform *)0x0)) {
      UVar3 = Transform__get_localScale(pUVar2,(void *)0x0);
      pDVar1 = self->_panelRewardShakeTween;
      if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
        TweenExtensions__Kill(pDVar1,false,(void *)0x0);
      }
      endValue.z = UVar3.z + UVar3.z;
      endValue.y = UVar3.y + UVar3.y;
      endValue.x = UVar3.x + UVar3.x;
      t = ShortcutExtensions__DOScale(self->Container,endValue,0.25,(void *)0x0);
      pDVar1 = TweenSettingsExtensions__SetEase_object_
                         (t,self->_PanelRewardScaleCurve,
                          _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
      pDVar1 = TweenExtensions__SetGameId(pDVar1,(void *)0x0);
      self->_panelRewardShakeTween = pDVar1;
      write_barrier(&self->_panelRewardShakeTween);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cdb68 Wilson.UI.WSOpenTreasurePage$$RevealReel2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__RevealReel2(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  List_VampireSurvivors_UI_TreasureReelUI *self_00;
  VampireSurvivors_UI_TreasureReelUI *self_01;
  void *a1_00;
  void *a1_01;
  
  if ((bRam000000000864f52e & 1) == 0) {
    init_metadata(&MI_List_TreasureReelUI__get_Item__);
    bRam000000000864f52e = 1;
  }
  if (((self->_currentPlayback != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) &&
      (self_00 = self->_currentPlayback->Reels,
      self_00 != (List_VampireSurvivors_UI_TreasureReelUI *)0x0)) &&
     (self_01 = List_object___get_Item(self_00,1,_MI_List_TreasureReelUI__get_Item__),
     self_01 != (VampireSurvivors_UI_TreasureReelUI *)0x0)) {
    TreasureReelUI__Reveal(self_01,(void *)0x0);
    WSOpenTreasurePage__PlayPanelRewardShake(self,a1_00);
    WSOpenTreasurePage__PlayBackgroundBurstPFX(self,a1_01);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cdc58 Wilson.UI.WSOpenTreasurePage$$RevealReel4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__RevealReel4(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  List_VampireSurvivors_UI_TreasureReelUI *self_00;
  VampireSurvivors_UI_TreasureReelUI *self_01;
  void *a1_00;
  void *a1_01;
  
  if ((bRam000000000864f530 & 1) == 0) {
    init_metadata(&MI_List_TreasureReelUI__get_Item__);
    bRam000000000864f530 = 1;
  }
  if (((self->_currentPlayback != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) &&
      (self_00 = self->_currentPlayback->Reels,
      self_00 != (List_VampireSurvivors_UI_TreasureReelUI *)0x0)) &&
     (self_01 = List_object___get_Item(self_00,3,_MI_List_TreasureReelUI__get_Item__),
     self_01 != (VampireSurvivors_UI_TreasureReelUI *)0x0)) {
    TreasureReelUI__Reveal(self_01,(void *)0x0);
    WSOpenTreasurePage__PlayPanelRewardShake(self,a1_00);
    WSOpenTreasurePage__PlayBackgroundBurstPFX(self,a1_01);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cbf28 Wilson.UI.WSOpenTreasurePage$$TreasureCompleted

void WSOpenTreasurePage__TreasureCompleted(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar1;
  
  if ((bRam000000000864f532 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864f532 = 1;
    a1 = extraout_x1;
  }
  WSOpenTreasurePage__AnimateOut(self,a1);
  if ((self->_currentTreasure != (VampireSurvivors_Data_Stage_Treasure *)0x0) &&
     (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0))
  {
    pVVar1->ChestWinnerPlayer = self->_currentTreasure->winningPlayer;
    write_barrier(&pVVar1->ChestWinnerPlayer);
    if ((self->_currentTreasure != (VampireSurvivors_Data_Stage_Treasure *)0x0) &&
       (self->_treasureFactory != (VampireSurvivors_TreasureFactory *)0x0)) {
      TreasureFactory__ClaimPrizes
                (self->_treasureFactory,self->_currentTreasure->winningPlayer,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075ce0e0 Wilson.UI.WSOpenTreasurePage$$OnShowStart

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__OnShowStart
               (Wilson_UI_WSOpenTreasurePage *self,UnityEngine_GameObject *g,void *a2)

{
  List_VampireSurvivors_TreasurePrizeTypePair **ppLVar1;
  WSOpenTreasurePage_WSTreasurePlaybackSettings **ppWVar2;
  undefined8 *puVar3;
  VampireSurvivors_Framework_SoundManager_c *pVVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  UnityEngine_Transform *self_00;
  void *pvVar8;
  WSOpenTreasurePage_WSTreasurePlaybackSettings *pWVar9;
  List_UnityEngine_ParticleSystem *self_01;
  UnityEngine_ParticleSystem *self_02;
  UnityEngine_Sprite *sprite;
  List_VampireSurvivors_TreasurePrizeTypePair *pLVar10;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar11;
  List_VampireSurvivors_UI_TreasureReelUI *pLVar12;
  VampireSurvivors_UI_TreasureReelUI *pVVar13;
  I2_Loc_Localize *self_03;
  void *a1;
  void *extraout_x1;
  void *extraout_x1_00;
  System_String *spriteName;
  void *extraout_x1_01;
  void *extraout_x1_02;
  System_String *textureName;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar14;
  List_UnityEngine_Sprite **ppLVar15;
  VampireSurvivors_Framework_GameManager *pVVar16;
  VampireSurvivors_Framework_CoopConfig *pVVar17;
  int iVar18;
  List_UnityEngine_Sprite *self_04;
  VampireSurvivors_Framework_GameSessionData *session;
  void *weapons;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  VampireSurvivors_UI_TreasureReelUI *pVStack_70;
  ulong uStack_68;
  
  if ((bRam000000000864f534 & 1) == 0) {
    init_metadata(&Debug_TypeInfo);
    init_metadata(&MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    init_metadata(&MI_Dictionary_ItemType__ItemData__get_Item__);
    init_metadata(&MI_Enumerator_TreasureReelUI__Dispose__);
    init_metadata(&MI_Enumerator_TreasureReelUI__MoveNext__);
    init_metadata(&MI_Enumerator_TreasureReelUI__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_GetComponent_Localize___);
    init_metadata(&MI_List_TreasureReelUI__GetEnumerator__);
    init_metadata(&MI_List_ParticleSystem__get_Count__);
    init_metadata(&MI_List_TreasurePrizeTypePair__get_Count__);
    init_metadata(&MI_List_Sprite__get_Count__);
    init_metadata(&MI_List_TreasureReelUI__get_Item__);
    init_metadata(&MI_List_TreasurePrizeTypePair__get_Item__);
    init_metadata(&MI_List_WeaponData__get_Item__);
    init_metadata(&MI_List_Sprite__get_Item__);
    init_metadata(&MI_List_ParticleSystem__get_Item__);
    init_metadata(&MI_List_WSOpenTreasurePage_WSTreasurePlaybackSettings__get_Item__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&STR__lang_ws_40K_treasure_header_);
    init_metadata(&STR__Getting_void_weapon_returned_in_prizes_);
    init_metadata(&STR__lang_ws_AOS_treasure_header_);
    bRam000000000864f534 = 1;
  }
  pVStack_70 = (VampireSurvivors_UI_TreasureReelUI *)0x0;
  uStack_68 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  BaseUIPage__OnShowStart((VampireSurvivors_UI_BaseUIPage *)self,g,(void *)0x0);
  bVar5 = SiloManager__get_HasSiloChoice((void *)0x0);
  self->_openButtonPressed = false;
  self->_doneButtonPressed = false;
  self->_hasSiloChoice = bVar5;
  if ((((self->_currentTreasure != (VampireSurvivors_Data_Stage_Treasure *)0x0) &&
       (pVVar14 = self->_currentTreasure->openingPlayer,
       pVVar14 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) &&
      (pVVar16 = GM_TypeInfo->statics->Core,
      pVVar16 != (VampireSurvivors_Framework_GameManager *)0x0)) &&
     (pVVar17 = pVVar16->CoopConfig, pVVar17 != (VampireSurvivors_Framework_CoopConfig *)0x0)) {
    BaseUIPage__EnterMultiplayerControl
              ((VampireSurvivors_UI_BaseUIPage *)self,(Rewired_Player *)pVVar14->_player,
               *(float *)(pVVar17 + 0x28),(void *)0x0);
    self->_animCanBeSkippedPastThisPoint = false;
    WSOpenTreasurePage__Reset(self,a1);
    if (self->_Title != (UnityEngine_GameObject *)0x0) {
      GameObject__SetActive(self->_Title,true,(void *)0x0);
      if (self->_Title != (UnityEngine_GameObject *)0x0) {
        self_00 = GameObject__get_transform(self->_Title,(void *)0x0);
        if (cRam000000000862eddc == '\0') {
          init_metadata(&Vector3_TypeInfo);
          cRam000000000862eddc = '\x01';
        }
        if (self_00 != (UnityEngine_Transform *)0x0) {
          Transform__set_localScale
                    (self_00,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                     (void *)0x0);
          pvVar8 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(pvVar8,(void *)0x0);
          uStack_90 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_90,1.0,_MI_Nullable_float___ctor__);
          pVVar4 = SoundManager_TypeInfo;
          if (pvVar8 != (void *)0x0) {
            *(undefined8 *)((long)pvVar8 + 0x14) = uStack_90;
            if (*(int *)&pVVar4->field_0xe4 == 0) {
              rt_class_init();
            }
            SoundManager__PlaySound
                      (0x1c86,pvVar8,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                       (void *)0x0);
            if (self->_treasureFactory != (VampireSurvivors_TreasureFactory *)0x0) {
              ppLVar1 = &self->_prizes;
              self->_prizes = self->_treasureFactory->_prizes;
              write_barrier(ppLVar1);
              if (self->_data != (VampireSurvivors_Data_DataManager *)0x0) {
                pvVar8 = DataManager__GetConvertedWeapons(self->_data,(void *)0x0);
                self->_weaponData = pvVar8;
                write_barrier(&self->_weaponData,pvVar8);
                if (self->PlaybackLevels !=
                    (List_WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) {
                  pWVar9 = List_object___get_Item
                                     (self->PlaybackLevels,self->_currentTreasureLevel + -1,
                                      _MI_List_WSOpenTreasurePage_WSTreasurePlaybackSettings__get_Item__
                                     );
                  ppWVar2 = &self->_currentPlayback;
                  self->_currentPlayback = pWVar9;
                  write_barrier(ppWVar2,pWVar9);
                  pvVar8 = extraout_x1;
                  if (self->_hasSiloChoice == false) {
LAB_075ce5ac:
                    pLVar10 = *ppLVar1;
                    if (pLVar10 != (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) {
                      iVar18 = 0;
                      while (iVar18 < pLVar10->_size) {
                        pvVar8 = List_object___get_Item
                                           (pLVar10,iVar18,
                                            _MI_List_TreasurePrizeTypePair__get_Item__);
                        if (pvVar8 == (void *)0x0) goto LAB_075ce580;
                        if (*(int *)((long)pvVar8 + 0x10) == 0) {
LAB_075ce68c:
                          if ((*ppLVar1 == (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) ||
                             (pvVar8 = List_object___get_Item
                                                 (*ppLVar1,iVar18,
                                                  _MI_List_TreasurePrizeTypePair__get_Item__),
                             pvVar8 == (void *)0x0)) goto LAB_075ce580;
                          iVar7 = *(int *)((long)pvVar8 + 0x18);
                          if (iVar7 != 0) {
                            if (((self->_data != (VampireSurvivors_Data_DataManager *)0x0) &&
                                (pSVar11 = DataManager__GetConvertedWeapons(self->_data,(void *)0x0)
                                , pSVar11 !=
                                  (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)) &&
                               (pvVar8 = Dictionary_Int32Enum__object___get_Item
                                                   (pSVar11,iVar7,
                                                                                                        
                                                  _MI_Dictionary_WeaponType__List_WeaponData___get_Item__
                                                  ), pvVar8 != (void *)0x0)) {
                              pvVar8 = List_object___get_Item
                                                 (pvVar8,0,_MI_List_WeaponData__get_Item__);
                              if (((*ppWVar2 != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0
                                   ) && (pLVar12 = (*ppWVar2)->Reels,
                                        pLVar12 != (List_VampireSurvivors_UI_TreasureReelUI *)0x0))
                                 && ((pVVar13 = List_object___get_Item
                                                          (pLVar12,iVar18,
                                                           _MI_List_TreasureReelUI__get_Item__),
                                     pvVar8 != (void *)0x0 &&
                                     (pVVar13 != (VampireSurvivors_UI_TreasureReelUI *)0x0)))) {
                                textureName = *(System_String **)((long)pvVar8 + 0x60);
                                spriteName = *(System_String **)((long)pvVar8 + 0x68);
LAB_075ce710:
                                TreasureReelUI__SetRewardIcon
                                          (pVVar13,spriteName,textureName,(void *)0x0);
                                goto LAB_075ce718;
                              }
                            }
                            goto LAB_075ce580;
                          }
                          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                            rt_class_init();
                          }
                          Debug__LogError(_STR__Getting_void_weapon_returned_in_prizes_,(void *)0x0)
                          ;
                          pvVar8 = extraout_x1_02;
                        }
                        else {
                          if ((*ppLVar1 == (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) ||
                             (pvVar8 = List_object___get_Item
                                                 (*ppLVar1,iVar18,
                                                  _MI_List_TreasurePrizeTypePair__get_Item__),
                             pvVar8 == (void *)0x0)) goto LAB_075ce580;
                          if (*(int *)((long)pvVar8 + 0x10) == 1) goto LAB_075ce68c;
                          if ((*ppLVar1 == (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) ||
                             (pvVar8 = List_object___get_Item
                                                 (*ppLVar1,iVar18,
                                                  _MI_List_TreasurePrizeTypePair__get_Item__),
                             pvVar8 == (void *)0x0)) goto LAB_075ce580;
                          if (*(int *)((long)pvVar8 + 0x10) == 2) goto LAB_075ce68c;
                          if ((*ppLVar1 == (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) ||
                             (pvVar8 = List_object___get_Item
                                                 (*ppLVar1,iVar18,
                                                  _MI_List_TreasurePrizeTypePair__get_Item__),
                             pvVar8 == (void *)0x0)) goto LAB_075ce580;
                          if (*(int *)((long)pvVar8 + 0x10) == 5) goto LAB_075ce68c;
                          if ((*ppLVar1 == (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) ||
                             (pvVar8 = List_object___get_Item
                                                 (*ppLVar1,iVar18,
                                                  _MI_List_TreasurePrizeTypePair__get_Item__),
                             pvVar8 == (void *)0x0)) goto LAB_075ce580;
                          if (*(int *)((long)pvVar8 + 0x10) == 6) goto LAB_075ce68c;
                          if ((*ppLVar1 == (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) ||
                             (pvVar8 = List_object___get_Item
                                                 (*ppLVar1,iVar18,
                                                  _MI_List_TreasurePrizeTypePair__get_Item__),
                             pvVar8 == (void *)0x0)) goto LAB_075ce580;
                          pLVar10 = *ppLVar1;
                          if (*(int *)((long)pvVar8 + 0x10) == 3) {
joined_r0x075ce7ec:
                            if ((((pLVar10 != (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) &&
                                 (pvVar8 = List_object___get_Item
                                                     (pLVar10,iVar18,
                                                      _MI_List_TreasurePrizeTypePair__get_Item__),
                                 pvVar8 != (void *)0x0)) &&
                                (self->_data != (VampireSurvivors_Data_DataManager *)0x0)) &&
                               (pSVar11 = self->_data->AllItems,
                               pSVar11 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0
                               )) {
                              pvVar8 = Dictionary_Int32Enum__object___get_Item
                                                 (pSVar11,*(int *)((long)pvVar8 + 0x14),
                                                  _MI_Dictionary_ItemType__ItemData__get_Item__);
                              if (((*ppWVar2 != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0
                                   ) && (pLVar12 = (*ppWVar2)->Reels,
                                        pLVar12 != (List_VampireSurvivors_UI_TreasureReelUI *)0x0))
                                 && ((pVVar13 = List_object___get_Item
                                                          (pLVar12,iVar18,
                                                           _MI_List_TreasureReelUI__get_Item__),
                                     pvVar8 != (void *)0x0 &&
                                     (pVVar13 != (VampireSurvivors_UI_TreasureReelUI *)0x0)))) {
                                textureName = *(System_String **)((long)pvVar8 + 0x68);
                                spriteName = *(System_String **)((long)pvVar8 + 0x70);
                                goto LAB_075ce710;
                              }
                            }
                            goto LAB_075ce580;
                          }
                          if ((pLVar10 == (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) ||
                             (pvVar8 = List_object___get_Item
                                                 (pLVar10,iVar18,
                                                  _MI_List_TreasurePrizeTypePair__get_Item__),
                             pvVar8 == (void *)0x0)) goto LAB_075ce580;
                          if (*(int *)((long)pvVar8 + 0x10) == 7) {
                            pLVar10 = *ppLVar1;
                            goto joined_r0x075ce7ec;
                          }
LAB_075ce718:
                          if ((*ppWVar2 == (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) ||
                             (pLVar12 = (*ppWVar2)->Reels,
                             pLVar12 == (List_VampireSurvivors_UI_TreasureReelUI *)0x0))
                          goto LAB_075ce580;
                          pVVar13 = List_object___get_Item
                                              (pLVar12,iVar18,_MI_List_TreasureReelUI__get_Item__);
                          if (self->_prizes == (List_VampireSurvivors_TreasurePrizeTypePair *)0x0)
                          goto LAB_075ce580;
                          session = self->_session;
                          weapons = self->_weaponData;
                          pvVar8 = List_object___get_Item
                                             (self->_prizes,iVar18,
                                              _MI_List_TreasurePrizeTypePair__get_Item__);
                          if (((pvVar8 == (void *)0x0) ||
                              (self->_currentTreasure == (VampireSurvivors_Data_Stage_Treasure *)0x0
                              )) || (pVVar13 == (VampireSurvivors_UI_TreasureReelUI *)0x0))
                          goto LAB_075ce580;
                          TreasureReelUI__GenerateWeapons
                                    (pVVar13,session,weapons,*(int *)((long)pvVar8 + 0x10),
                                     self->_currentTreasure->winningPlayer,(void *)0x0);
                          pvVar8 = extraout_x1_01;
                        }
                        pLVar10 = *ppLVar1;
                        iVar18 = iVar18 + 1;
                        if (pLVar10 == (List_VampireSurvivors_TreasurePrizeTypePair *)0x0)
                        goto LAB_075ce580;
                      }
                      if (self->_hasSiloChoice == false) {
                        WSOpenTreasurePage__AnimateIn(self,pvVar8);
                      }
                      else {
                        WSOpenTreasurePage__AnimateIn_WS(self,pvVar8);
                      }
                      if (self->_Title != (UnityEngine_GameObject *)0x0) {
                        self_03 = GameObject__GetComponent_object_
                                            (self->_Title,_MI_GetComponent_Localize___);
                        if (cRam000000000864742d == '\0') {
                          init_metadata(&SiloManager_TypeInfo);
                          cRam000000000864742d = '\x01';
                        }
                        if (self_03 != (I2_Loc_Localize *)0x0) {
                          puVar3 = (undefined8 *)&STR__lang_ws_40K_treasure_header_;
                          if (SiloManager_TypeInfo->statics->CurrentSilo != 1) {
                            puVar3 = (undefined8 *)&STR__lang_ws_AOS_treasure_header_;
                          }
                          Localize__set_Term(self_03,(System_String *)*puVar3,(void *)0x0);
                          if ((*ppWVar2 != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) &&
                             (pLVar12 = (*ppWVar2)->Reels,
                             pLVar12 != (List_VampireSurvivors_UI_TreasureReelUI *)0x0)) {
                            List_object___GetEnumerator
                                      (pLVar12,_MI_List_TreasureReelUI__GetEnumerator__);
                            uStack_90 = 0;
                            puStack_88 = &uStack_80;
                            while( true ) {
                              bVar5 = Enumerator_object___MoveNext
                                                ((int)&uStack_80,
                                                 _MI_Enumerator_TreasureReelUI__MoveNext__);
                              if (!bVar5) {
                                Enumerator_object___Dispose
                                          ((int)&uStack_80,_MI_Enumerator_TreasureReelUI__Dispose__)
                                ;
                                return;
                              }
                              if (pVStack_70 == (VampireSurvivors_UI_TreasureReelUI *)0x0) break;
                              TreasureReelUI__SetBubbleAnimVisibility(pVStack_70,false,(void *)0x0);
                            }
                    /* WARNING: Subroutine does not return */
                            throw_null();
                          }
                        }
                      }
                    }
                  }
                  else {
                    pWVar9 = *ppWVar2;
                    if (pWVar9 != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) {
                      iVar18 = 0;
                      while (self_01 = pWVar9->Coins,
                            self_01 != (List_UnityEngine_ParticleSystem *)0x0) {
                        if (self_01->_size <= iVar18) {
                          if (self->rarityGlowImage != (UnityEngine_UIElements_Image *)0x0) {
                            Behaviour__set_enabled
                                      ((UnityEngine_Behaviour *)self->rarityGlowImage,false,
                                       (void *)0x0);
                            if (self->rarityChestBurstImage != (UnityEngine_UIElements_Image *)0x0)
                            {
                              Behaviour__set_enabled
                                        ((UnityEngine_Behaviour *)self->rarityChestBurstImage,false,
                                         (void *)0x0);
                              pvVar8 = extraout_x1_00;
                              goto LAB_075ce5ac;
                            }
                          }
                          break;
                        }
                        self_02 = List_object___get_Item
                                            (self_01,iVar18,_MI_List_ParticleSystem__get_Item__);
                        if (self->_currentTreasureLevel == 2) {
                          ppLVar15 = &self->silverCoinFrames;
                          if (iVar18 != 0) {
                            ppLVar15 = &self->goldCoinFrames;
                          }
                        }
                        else {
                          ppLVar15 = &self->goldCoinFrames;
                          if ((self->_currentTreasureLevel == 1) &&
                             (ppLVar15 = &self->bronzeCoinFrames, iVar18 != 0)) {
                            ppLVar15 = &self->silverCoinFrames;
                          }
                        }
                        if (self_02 == (UnityEngine_ParticleSystem *)0x0) break;
                        self_04 = *ppLVar15;
                        uVar6 = ParticleSystem__get_textureSheetAnimation(self_02,(void *)0x0);
                        uStack_68 = (ulong)uVar6;
                        iVar7 = TextureSheetAnimationModule__get_spriteCount
                                          ((int)&uStack_68,(void *)0x0);
                        if (self_04 == (List_UnityEngine_Sprite *)0x0) break;
                        if (iVar7 != self_04->_size) {
                          uVar6 = ParticleSystem__get_textureSheetAnimation(self_02,(void *)0x0);
                          uStack_68 = (ulong)uVar6;
                          iVar7 = TextureSheetAnimationModule__get_spriteCount
                                            ((int)&uStack_68,(void *)0x0);
                          iVar7 = iVar7 + -1;
                          if (-1 < iVar7) {
                            do {
                              uVar6 = ParticleSystem__get_textureSheetAnimation(self_02,(void *)0x0)
                              ;
                              uStack_68 = (ulong)uVar6;
                              TextureSheetAnimationModule__RemoveSprite
                                        ((int)&uStack_68,iVar7,(void *)0x0);
                              iVar7 = iVar7 + -1;
                            } while (iVar7 != -1);
                          }
                          if (0 < self_04->_size) {
                            iVar7 = 0;
                            do {
                              uVar6 = ParticleSystem__get_textureSheetAnimation(self_02,(void *)0x0)
                              ;
                              uStack_68 = (ulong)uVar6;
                              sprite = List_object___get_Item
                                                 (self_04,iVar7,_MI_List_Sprite__get_Item__);
                              TextureSheetAnimationModule__AddSprite
                                        ((int)&uStack_68,sprite,(void *)0x0);
                              iVar7 = iVar7 + 1;
                            } while (iVar7 < self_04->_size);
                          }
                        }
                        pWVar9 = *ppWVar2;
                        iVar18 = iVar18 + 1;
                        if (pWVar9 == (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) break;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_075ce580:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cdd48 Wilson.UI.WSOpenTreasurePage$$AnimateOut

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__AnimateOut(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  void *pvVar1;
  DG_Tweening_Sequence *s;
  DG_Tweening_Tween *pDVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_GameObject *pUVar4;
  DG_Tweening_TweenCallback *self_00;
  
  if ((bRam000000000864f536 & 1) == 0) {
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI_GetComponentInChildren_Button___);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI__AnimateOut_b__132_0__);
    bRam000000000864f536 = 1;
  }
  if (((self->OpenButton != (UnityEngine_GameObject *)0x0) &&
      (pvVar1 = GameObject__GetComponentInChildren_object_
                          (self->OpenButton,true,_MI_GetComponentInChildren_Button___),
      pvVar1 != (void *)0x0)) &&
     (*(UnityEngine_Events_UnityEventBase **)((long)pvVar1 + 0x100) !=
      (UnityEngine_Events_UnityEventBase *)0x0)) {
    UnityEventBase__RemoveAllListeners
              (*(UnityEngine_Events_UnityEventBase **)((long)pvVar1 + 0x100),(void *)0x0);
    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    s = DOTween__Sequence((void *)0x0);
    pDVar2 = ShortcutExtensions__DOScale
                       ((UnityEngine_Transform *)self->Panel,0.0,self->_outAnimationSpeed,
                        (void *)0x0);
    TweenSettingsExtensions__Append(s,pDVar2,(void *)0x0);
    pDVar2 = ShortcutExtensions__DOLocalRotate
                       ((UnityEngine_Transform *)self->Panel,
                        (UnityEngine_Vector3)(ZEXT412(0xc3340000) << 0x40),self->_outAnimationSpeed,
                        3,(void *)0x0);
    TweenSettingsExtensions__Join(s,pDVar2,(void *)0x0);
    if (self->DoneButton != (UnityEngine_GameObject *)0x0) {
      pUVar3 = GameObject__get_transform(self->DoneButton,(void *)0x0);
      pDVar2 = ShortcutExtensions__DOLocalRotate
                         (pUVar3,(UnityEngine_Vector3)(ZEXT412(0x43340000) << 0x40),
                          self->_outAnimationSpeed,3,(void *)0x0);
      TweenSettingsExtensions__Join(s,pDVar2,(void *)0x0);
      if (self->DoneButton != (UnityEngine_GameObject *)0x0) {
        pUVar3 = GameObject__get_transform(self->DoneButton,(void *)0x0);
        if (cRam000000000862ed10 == '\0') {
          init_metadata(&Vector3_TypeInfo);
          cRam000000000862ed10 = '\x01';
        }
        pDVar2 = ShortcutExtensions__DOScale
                           (pUVar3,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),
                            self->_outAnimationSpeed,(void *)0x0);
        TweenSettingsExtensions__Join(s,pDVar2,(void *)0x0);
        if ((self->_OpenTreasureChest != (VampireSurvivors_UI_UISpriteAnimation *)0x0) &&
           (pUVar4 = Component__get_gameObject
                               ((UnityEngine_Component *)self->_OpenTreasureChest,(void *)0x0),
           pUVar4 != (UnityEngine_GameObject *)0x0)) {
          pUVar3 = GameObject__get_transform(pUVar4,(void *)0x0);
          pDVar2 = ShortcutExtensions__DOScale(pUVar3,0.0,self->_outAnimationSpeed,(void *)0x0);
          TweenSettingsExtensions__Join(s,pDVar2,(void *)0x0);
          if ((self->_OpenTreasureChestFront != (VampireSurvivors_UI_UISpriteAnimation *)0x0) &&
             (pUVar4 = Component__get_gameObject
                                 ((UnityEngine_Component *)self->_OpenTreasureChestFront,(void *)0x0
                                 ), pUVar4 != (UnityEngine_GameObject *)0x0)) {
            pUVar3 = GameObject__get_transform(pUVar4,(void *)0x0);
            pDVar2 = ShortcutExtensions__DOScale(pUVar3,0.0,self->_outAnimationSpeed,(void *)0x0);
            TweenSettingsExtensions__Join(s,pDVar2,(void *)0x0);
            self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
            TweenCallback___ctor(self_00,self,(int)_MI__AnimateOut_b__132_0__,(void *)0x0);
            TweenSettingsExtensions__AppendCallback(s,self_00,(void *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cfbd0 Wilson.UI.WSOpenTreasurePage$$OnHideFinish

void WSOpenTreasurePage__OnHideFinish
               (Wilson_UI_WSOpenTreasurePage *self,UnityEngine_GameObject *g,void *a2)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *a1;
  UnityEngine_RectTransform *pUVar3;
  UnityEngine_Vector2 UVar4;
  
  if ((bRam000000000864f538 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864f538 = 1;
  }
  BaseUIPage__OnHideFinish((VampireSurvivors_UI_BaseUIPage *)self,g,(void *)0x0);
  BaseUIPage__ExitMultiplayerControl((VampireSurvivors_UI_BaseUIPage *)self,(void *)0x0);
  WSOpenTreasurePage__FireTreasureFinishedEvents(self,a1);
  if (self->_hasSiloChoice == false) {
    return;
  }
  if ((self->_TreasureImage != (UnityEngine_UIElements_Image *)0x0) &&
     (pUVar2 = Component__get_transform((UnityEngine_Component *)self->_TreasureImage,(void *)0x0),
     pUVar2 != (UnityEngine_Transform *)0x0)) {
    Transform__set_localPosition(pUVar2,self->_originalTreasureImagePosition,(void *)0x0);
    if ((self->_OpenTreasureChestFront != (VampireSurvivors_UI_UISpriteAnimation *)0x0) &&
       (pUVar2 = Component__get_transform
                           ((UnityEngine_Component *)self->_OpenTreasureChestFront,(void *)0x0),
       pUVar2 != (UnityEngine_Transform *)0x0)) {
      Transform__set_localPosition(pUVar2,self->_originalTreasureImageFrontPosition,(void *)0x0);
      pUVar3 = self->_ReelsMask;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        return;
      }
      pUVar3 = self->_ReelsMask;
      if (pUVar3 != (UnityEngine_RectTransform *)0x0) {
        UVar4 = RectTransform__get_sizeDelta(pUVar3,(void *)0x0);
        UVar4.y = self->_originalReelsMaskHeight;
        RectTransform__set_sizeDelta(pUVar3,UVar4,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cb990 Wilson.UI.WSOpenTreasurePage$$Play

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__Play(Wilson_UI_WSOpenTreasurePage *self,int level,void *a2)

{
  int iVar1;
  VampireSurvivors_Framework_SoundManager_c *pVVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  List_VampireSurvivors_UI_TreasureReelUI *self_00;
  VampireSurvivors_Framework_GameManager *self_01;
  void *pvVar5;
  UnityEngine_Coroutine *pUVar6;
  void *a1;
  undefined *a2_00;
  float fVar7;
  UnityEngine_Animator *pUVar8;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  VampireSurvivors_UI_TreasureReelUI *pVStack_68;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  VampireSurvivors_UI_TreasureReelUI *pVStack_50;
  
  if ((bRam000000000864f53b & 1) == 0) {
    init_metadata(&MI_Enumerator_TreasureReelUI__Dispose__);
    init_metadata(&MI_Enumerator_TreasureReelUI__MoveNext__);
    init_metadata(&MI_Enumerator_TreasureReelUI__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_TreasureReelUI__GetEnumerator__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&WSOpenTreasurePage_TypeInfo);
    bRam000000000864f53b = 1;
  }
  uStack_60 = 0;
  puStack_58 = (undefined8 *)0x0;
  pVStack_50 = (VampireSurvivors_UI_TreasureReelUI *)0x0;
  if (self->OpenButton == (UnityEngine_GameObject *)0x0) {
LAB_075cbe3c:
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  pUVar4 = GameObject__get_transform(self->OpenButton,(void *)0x0);
  ShortcutExtensions__DOScale(pUVar4,0.0,0.15,(void *)0x0);
  if (self->OpenButton == (UnityEngine_GameObject *)0x0) goto LAB_075cbe3c;
  pUVar4 = GameObject__get_transform(self->OpenButton,(void *)0x0);
  a2_00 = (undefined *)0x0;
  ShortcutExtensions__DOLocalRotate
            (pUVar4,(UnityEngine_Vector3)(ZEXT412(0x43340000) << 0x40),0.15,3,(void *)0x0);
  if ((self->_currentPlayback == (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) ||
     (self_00 = self->_currentPlayback->Reels,
     self_00 == (List_VampireSurvivors_UI_TreasureReelUI *)0x0)) goto LAB_075cbe3c;
  List_object___GetEnumerator(self_00,_MI_List_TreasureReelUI__GetEnumerator__);
  pVStack_50 = pVStack_68;
  puStack_58 = puStack_70;
  uStack_60 = uStack_78;
  uStack_78 = 0;
  puStack_70 = &uStack_60;
  while (bVar3 = Enumerator_object___MoveNext
                           ((int)&uStack_60,_MI_Enumerator_TreasureReelUI__MoveNext__), bVar3) {
    if (pVStack_50 == (VampireSurvivors_UI_TreasureReelUI *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    TreasureReelUI__Reset(pVStack_50,(void *)0x0);
  }
  Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_TreasureReelUI__Dispose__);
  self_01 = GM_TypeInfo->statics->Core;
  if (self_01 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_075cbe3c;
  bVar3 = GameManager__get_HasMultipleMainCharacters(self_01,(void *)0x0);
  if (bVar3) {
    pvVar5 = WSOpenTreasurePage__PlayMultiplayerRandomisation
                       ((Wilson_UI_WSOpenTreasurePage *)&UNK_00000001,a1);
    a2_00 = (undefined *)0x0;
    pUVar6 = MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,pvVar5,(void *)0x0);
    self->_winningPlayerRoutine = pUVar6;
    write_barrier(&self->_winningPlayerRoutine,pUVar6);
  }
  pVVar2 = SoundManager_TypeInfo;
  self->_animationTime = 0.0;
  iVar1 = self->_treasure1SfxType;
  if (*(int *)&pVVar2->field_0xe4 == 0) {
    rt_class_init();
  }
  SoundManager__StopSound(iVar1,(void *)0x0);
  SoundManager__StopSound(self->_treasure2SfxType,(void *)0x0);
  SoundManager__StopSound(self->_treasure3SfxType,(void *)0x0);
  if (level == 3) {
    pUVar8 = self->Animator;
    if (*(int *)&WSOpenTreasurePage_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    if (pUVar8 == (UnityEngine_Animator *)0x0) goto LAB_075cbe3c;
    Animator__SetBool(pUVar8,WSOpenTreasurePage_TypeInfo->statics->Play3,true,(void *)0x0);
    iVar1 = self->_treasure3SfxType;
    pvVar5 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar5,(void *)0x0);
    uStack_78 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_78,1.0,_MI_Nullable_float___ctor__);
    pVVar2 = SoundManager_TypeInfo;
    if (pvVar5 == (void *)0x0) goto LAB_075cbe3c;
    *(undefined8 *)((long)pvVar5 + 0x14) = uStack_78;
    if (*(int *)&pVVar2->field_0xe4 == 0) {
      rt_class_init();
    }
    a2_00 = &UNK_0000000a;
    SoundManager__PlaySound
              (iVar1,pvVar5,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0);
    fVar7 = 21.336;
  }
  else if (level == 2) {
    pUVar8 = self->Animator;
    if (*(int *)&WSOpenTreasurePage_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    if (pUVar8 == (UnityEngine_Animator *)0x0) goto LAB_075cbe3c;
    Animator__SetBool(pUVar8,WSOpenTreasurePage_TypeInfo->statics->Play2,true,(void *)0x0);
    iVar1 = self->_treasure2SfxType;
    pvVar5 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar5,(void *)0x0);
    uStack_78 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_78,1.0,_MI_Nullable_float___ctor__);
    pVVar2 = SoundManager_TypeInfo;
    if (pvVar5 == (void *)0x0) goto LAB_075cbe3c;
    *(undefined8 *)((long)pvVar5 + 0x14) = uStack_78;
    if (*(int *)&pVVar2->field_0xe4 == 0) {
      rt_class_init();
    }
    a2_00 = &UNK_0000000a;
    SoundManager__PlaySound
              (iVar1,pvVar5,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0);
    fVar7 = 15.948;
  }
  else {
    if (level != 1) goto LAB_075cbe08;
    pUVar8 = self->Animator;
    if (*(int *)&WSOpenTreasurePage_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    if (pUVar8 == (UnityEngine_Animator *)0x0) goto LAB_075cbe3c;
    Animator__SetBool(pUVar8,WSOpenTreasurePage_TypeInfo->statics->Play1,true,(void *)0x0);
    iVar1 = self->_treasure1SfxType;
    pvVar5 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar5,(void *)0x0);
    uStack_78 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_78,1.0,_MI_Nullable_float___ctor__);
    pVVar2 = SoundManager_TypeInfo;
    if (pvVar5 == (void *)0x0) goto LAB_075cbe3c;
    *(undefined8 *)((long)pvVar5 + 0x14) = uStack_78;
    if (*(int *)&pVVar2->field_0xe4 == 0) {
      rt_class_init();
    }
    a2_00 = &UNK_0000000a;
    SoundManager__PlaySound
              (iVar1,pvVar5,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0);
    fVar7 = 10.568;
  }
  self->_audioClipLength = fVar7;
LAB_075cbe08:
  self->_isPlaying = true;
  WSOpenTreasurePage__SetSkip(self,level,a2_00);
  return;
}


//@@ 075d00a0 Wilson.UI.WSOpenTreasurePage$$SkipCoins

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__SkipCoins
               (Wilson_UI_WSOpenTreasurePage *self,float skipTime,float animationLength,void *a3)

{
  int iVar1;
  void *self_00;
  System_String *pSVar2;
  DG_Tweening_Tween *pDVar3;
  void *pvVar4;
  void *self_01;
  DG_Tweening_TweenCallback *pDVar5;
  void *extraout_x1;
  TMPro_TextMeshProUGUI *pTVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iStack_74;
  
  if ((bRam000000000864f53d & 1) == 0) {
    init_metadata(&DOGetter_float__TypeInfo);
    init_metadata(&DOSetter_float__TypeInfo);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_float__float__FloatOptions____);
    init_metadata(&MI_OnUpdate_TweenerCore_float__float__FloatOptions____);
    init_metadata(&MI_SetEase_TweenerCore_float__float__FloatOptions____);
    init_metadata(&MI___c__DisplayClass139_0__SkipCoins_b__0__);
    init_metadata(&MI___c__DisplayClass139_0__SkipCoins_b__1__);
    init_metadata(&MI___c__DisplayClass139_0__SkipCoins_b__2__);
    init_metadata(&MI___c__DisplayClass139_0__SkipCoins_b__3__);
    init_metadata(&__c__DisplayClass139_0_TypeInfo);
    init_metadata(&STR__00_00_);
    bRam000000000864f53d = 1;
    a3 = extraout_x1;
  }
  iStack_74 = 0;
  self_00 = (void *)object_new(___c__DisplayClass139_0_TypeInfo,a3);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x18) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x18),self);
    if (self->_treasureFactory != (VampireSurvivors_TreasureFactory *)0x0) {
      iStack_74 = TreasureFactory__GetCoinPrize(self->_treasureFactory,(void *)0x0);
      pSVar2 = _STR__00_00_;
      pTVar6 = self->FinalCoins;
      *(undefined4 *)((long)self_00 + 0x10) = 0;
      pSVar2 = Int32__ToString((int)&iStack_74,pSVar2,(void *)0x0);
      if (pTVar6 != (TMPro_TextMeshProUGUI *)0x0) {
        (*pTVar6->klass->vt_set_text)(pTVar6,pSVar2,pTVar6->klass->mi_set_text);
        fVar7 = skipTime / animationLength;
        pDVar3 = self->_coinTween;
        fVar8 = 1.0;
        if (fVar7 <= 1.0) {
          fVar8 = fVar7;
        }
        fVar9 = 0.0;
        if (0.0 <= fVar7) {
          fVar9 = fVar8;
        }
        *(float *)((long)self_00 + 0x10) = fVar9 * (float)iStack_74 + 0.0;
        if (pDVar3 != (DG_Tweening_Tween *)0x0) {
          TweenExtensions__Kill(pDVar3,false,(void *)0x0);
        }
        pvVar4 = (void *)object_new(_DOGetter_float__TypeInfo);
        DOGetter_float____ctor
                  (pvVar4,self_00,(int)_MI___c__DisplayClass139_0__SkipCoins_b__0__,(void *)0x0);
        self_01 = (void *)object_new(_DOSetter_float__TypeInfo);
        DOSetter_float____ctor
                  (self_01,self_00,(int)_MI___c__DisplayClass139_0__SkipCoins_b__1__,(void *)0x0);
        iVar1 = iStack_74;
        if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        pvVar4 = DOTween__To(pvVar4,self_01,(float)iVar1,animationLength - skipTime,(void *)0x0);
        pDVar5 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
        TweenCallback___ctor
                  (pDVar5,self_00,(int)_MI___c__DisplayClass139_0__SkipCoins_b__2__,(void *)0x0);
        pvVar4 = TweenSettingsExtensions__OnUpdate_object_
                           (pvVar4,pDVar5,_MI_OnUpdate_TweenerCore_float__float__FloatOptions____);
        pvVar4 = TweenSettingsExtensions__SetEase_object_
                           (pvVar4,1,_MI_SetEase_TweenerCore_float__float__FloatOptions____);
        pDVar5 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
        TweenCallback___ctor
                  (pDVar5,self_00,(int)_MI___c__DisplayClass139_0__SkipCoins_b__3__,(void *)0x0);
        pDVar3 = TweenSettingsExtensions__OnComplete_object_
                           (pvVar4,pDVar5,_MI_OnComplete_TweenerCore_float__float__FloatOptions____)
        ;
        pDVar3 = TweenExtensions__SetGameId(pDVar3,(void *)0x0);
        self->_coinTween = pDVar3;
        write_barrier(&self->_coinTween,pDVar3);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cff4c Wilson.UI.WSOpenTreasurePage$$SetSkip

void WSOpenTreasurePage__SetSkip(Wilson_UI_WSOpenTreasurePage *self,int level,void *a2)

{
  bool bVar1;
  bool bVar2;
  VampireSurvivors_Data_PlayerOptionsData *pVVar3;
  VampireSurvivors_Objects_PlayerOptions *self_00;
  VampireSurvivors_Framework_GameManager *pVVar4;
  
  if ((bRam000000000864f53f & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864f53f = 1;
  }
  if (level == 3) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (self_00 = pVVar4->_playerOptions, self_00 == (VampireSurvivors_Objects_PlayerOptions *)0x0
         )) || (pVVar3 = PlayerOptions__get_Config(self_00,(void *)0x0),
               pVVar3 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) ||
       (self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0)) goto LAB_075d0094;
    bVar1 = pVVar3->HasSeenFinalFireworks;
    pVVar3 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0);
    bVar2 = WSOpenTreasurePage__CheckLevel3Skip((Wilson_UI_WSOpenTreasurePage *)pVVar3,pVVar3,a2);
    if (bVar2) {
      bVar2 = true;
    }
    else {
      if (self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) goto LAB_075d0094;
      bVar2 = WSOpenTreasurePage__CheckLevel3Skip
                        ((Wilson_UI_WSOpenTreasurePage *)(ulong)bVar2,
                         self->_playerOptions->_mainGameConfig,a2);
    }
    bVar1 = bVar2 != false || bVar1 != false;
  }
  else {
    if (level == 2) {
      if (self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) {
LAB_075d0094:
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      pVVar3 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0);
      bVar1 = WSOpenTreasurePage__CheckLevel2Skip((Wilson_UI_WSOpenTreasurePage *)pVVar3,pVVar3,a2);
      if (!bVar1) {
        if (self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) {
          bVar1 = WSOpenTreasurePage__CheckLevel2Skip
                            ((Wilson_UI_WSOpenTreasurePage *)(ulong)bVar1,
                             self->_playerOptions->_mainGameConfig,a2);
          goto LAB_075d007c;
        }
        goto LAB_075d0094;
      }
    }
    else {
      if (level != 1) {
        bVar1 = false;
        goto LAB_075d007c;
      }
      if (self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) goto LAB_075d0094;
      pVVar3 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0);
      bVar1 = WSOpenTreasurePage__CheckLevel1Skip((Wilson_UI_WSOpenTreasurePage *)pVVar3,pVVar3,a2);
      if (!bVar1) {
        if (self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) {
          bVar1 = WSOpenTreasurePage__CheckLevel1Skip
                            ((Wilson_UI_WSOpenTreasurePage *)0x0,
                             self->_playerOptions->_mainGameConfig,a2);
          goto LAB_075d007c;
        }
        goto LAB_075d0094;
      }
    }
    bVar1 = true;
  }
LAB_075d007c:
  self->_isSkipped = false;
  self->_canSkip = bVar1;
  return;
}


//@@ 075d06b8 Wilson.UI.WSOpenTreasurePage$$CheckLevel2Skip

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool WSOpenTreasurePage__CheckLevel2Skip
               (Wilson_UI_WSOpenTreasurePage *self,VampireSurvivors_Data_PlayerOptionsData *config,
               void *a2)

{
  bool bVar1;
  int iVar2;
  
  if ((bRam000000000864f541 & 1) == 0) {
    init_metadata(&MI_Dictionary_ItemType__int__ContainsKey__);
    self = (Wilson_UI_WSOpenTreasurePage *)init_metadata(&MI_Dictionary_ItemType__int__get_Item__);
    bRam000000000864f541 = 1;
  }
  if ((config != (VampireSurvivors_Data_PlayerOptionsData *)0x0) &&
     (self = (Wilson_UI_WSOpenTreasurePage *)0x0,
     config->PickupCount != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (config->PickupCount,0xf,_MI_Dictionary_ItemType__int__ContainsKey__);
    if (bVar1) {
      self = (Wilson_UI_WSOpenTreasurePage *)0x0;
      if (config->PickupCount == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)
      goto LAB_075d074c;
      iVar2 = Dictionary_Int32Enum__int___get_Item
                        (config->PickupCount,0xf,_MI_Dictionary_ItemType__int__get_Item__);
      bVar1 = 1 < iVar2;
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
LAB_075d074c:
                    /* WARNING: Subroutine does not return */
  throw_null(self);
}


//@@ 075cea08 Wilson.UI.WSOpenTreasurePage$$Reset

/* WARNING: Removing unreachable block (ram,0x075cf11c) */
/* WARNING: Removing unreachable block (ram,0x075cf120) */
/* WARNING: Removing unreachable block (ram,0x075cf58c) */
/* WARNING: Removing unreachable block (ram,0x075cf184) */
/* WARNING: Removing unreachable block (ram,0x075cf59c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__Reset(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  int iVar1;
  UnityEngine_Object_c *pUVar2;
  char cVar3;
  bool bVar4;
  DG_Tweening_Tween *pDVar5;
  UnityEngine_UIElements_Image *pUVar6;
  UnityEngine_Material *self_00;
  UnityEngine_Transform *pUVar7;
  VampireSurvivors_UI_UISpriteAnimation *pVVar8;
  UnityEngine_Sprite *self_01;
  UnityEngine_GameObject *pUVar9;
  System_Action **ppSVar10;
  UnityEngine_Behaviour *self_02;
  VampireSurvivors_Utility_SinScaler *self_03;
  UnityEngine_ParticleSystem *pUVar11;
  List_UnityEngine_Sprite *pLVar12;
  UnityEngine_RectTransform *pUVar13;
  List_UnityEngine_Sprite *pLVar14;
  List_UnityEngine_Sprite *pLVar15;
  List_UnityEngine_Sprite *pLVar16;
  undefined8 uVar17;
  float fVar18;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Rect UVar20;
  UnityEngine_Rect UVar21;
  UnityEngine_Vector2 UVar22;
  undefined8 uStack_d8;
  undefined8 *puStack_d0;
  VampireSurvivors_UI_TreasureReelUI *pVStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  VampireSurvivors_UI_TreasureReelUI *pVStack_b0;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  VampireSurvivors_UI_TreasureReelUI *pVStack_90;
  undefined8 uStack_78;
  
  if ((bRam000000000864f543 & 1) == 0) {
    init_metadata(&MI_GetComponent_SinScaler___);
    init_metadata(&MI_TryGetComponent_RectTransform___);
    init_metadata(&MI_Enumerator_WSOpenTreasurePage_WSTreasurePlaybackSettings__Dispose__);
    init_metadata(&MI_Enumerator_TreasureReelUI__Dispose__);
    init_metadata(&MI_Enumerator_WSOpenTreasurePage_WSTreasurePlaybackSettings__MoveNext__);
    init_metadata(&MI_Enumerator_TreasureReelUI__MoveNext__);
    init_metadata(&MI_Enumerator_TreasureReelUI__get_Current__);
    init_metadata(&MI_Enumerator_WSOpenTreasurePage_WSTreasurePlaybackSettings__get_Current__);
    init_metadata(&MI_List_Sprite__AddRange__);
    init_metadata(&MI_List_Sprite__Clear__);
    init_metadata(&MI_List_WSOpenTreasurePage_WSTreasurePlaybackSettings__GetEnumerator__);
    init_metadata(&MI_List_TreasureReelUI__GetEnumerator__);
    init_metadata(&MI_List_Sprite__get_Count__);
    init_metadata(&MI_List_Sprite__get_Item__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&WSOpenTreasurePage_TypeInfo);
    bRam000000000864f543 = 1;
  }
  pDVar5 = self->_chestGlowTween;
  uStack_78 = 0;
  uStack_a0 = 0;
  puStack_98 = (undefined8 *)0x0;
  pVStack_90 = (VampireSurvivors_UI_TreasureReelUI *)0x0;
  uStack_c0 = 0;
  puStack_b8 = (undefined8 *)0x0;
  pVStack_b0 = (VampireSurvivors_UI_TreasureReelUI *)0x0;
  if ((pDVar5 != (DG_Tweening_Tween *)0x0) && (pDVar5->active != false)) {
    TweenExtensions__Kill(pDVar5,false,(void *)0x0);
  }
  pDVar5 = self->_panelRewardShakeTween;
  if ((pDVar5 != (DG_Tweening_Tween *)0x0) && (pDVar5->active != false)) {
    TweenExtensions__Kill(pDVar5,false,(void *)0x0);
  }
  pDVar5 = self->_rarityGlowRadiusTween;
  if ((pDVar5 != (DG_Tweening_Tween *)0x0) && (pDVar5->active != false)) {
    TweenExtensions__Kill(pDVar5,false,(void *)0x0);
  }
  pUVar6 = self->_backgroundGradient;
  if (pUVar6 == (UnityEngine_UIElements_Image *)0x0) goto LAB_075cf588;
  self_00 = (UnityEngine_Material *)
            (*pUVar6->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                      (pUVar6,pUVar6->klass->
                              mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius);
  if (*(int *)&WSOpenTreasurePage_TypeInfo->field_0xe4 == 0) {
    rt_class_init(WSOpenTreasurePage_TypeInfo);
  }
  if (self_00 == (UnityEngine_Material *)0x0) goto LAB_075cf588;
  Material__SetFloat(self_00,WSOpenTreasurePage_TypeInfo->statics->_BackgroundGradientDistanceID,0.4
                     ,(void *)0x0);
  if (cRam000000000862ed10 == '\0') {
    init_metadata(&Vector3_TypeInfo);
    cRam000000000862ed10 = '\x01';
  }
  if (self->_IdleTreasureChest == (VampireSurvivors_UI_UISpriteAnimation *)0x0) goto LAB_075cf588;
  uVar17 = **(undefined8 **)(_Vector3_TypeInfo + 0xb8);
  fVar18 = *(float *)(*(undefined8 **)(_Vector3_TypeInfo + 0xb8) + 1);
  pUVar7 = Component__get_transform((UnityEngine_Component *)self->_IdleTreasureChest,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_075cf588;
  UVar19 = Transform__get_localPosition(pUVar7,(void *)0x0);
  cVar3 = cRam000000000862ed10;
  (self->_originalTreasureImagePosition).z = fVar18 + UVar19.z;
  (self->_originalTreasureImagePosition).x = (float)uVar17 + UVar19.x;
  (self->_originalTreasureImagePosition).y = (float)((ulong)uVar17 >> 0x20) + UVar19.y;
  if (cVar3 == '\0') {
    init_metadata(&Vector3_TypeInfo);
    cRam000000000862ed10 = '\x01';
  }
  if (self->_OpenTreasureChestFront == (VampireSurvivors_UI_UISpriteAnimation *)0x0)
  goto LAB_075cf588;
  uVar17 = **(undefined8 **)(_Vector3_TypeInfo + 0xb8);
  fVar18 = *(float *)(*(undefined8 **)(_Vector3_TypeInfo + 0xb8) + 1);
  pUVar7 = Component__get_transform
                     ((UnityEngine_Component *)self->_OpenTreasureChestFront,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_075cf588;
  UVar19 = Transform__get_localPosition(pUVar7,(void *)0x0);
  pUVar2 = Object_TypeInfo;
  pUVar13 = self->_ReelsMask;
  (self->_originalTreasureImageFrontPosition).z = fVar18 + UVar19.z;
  (self->_originalTreasureImageFrontPosition).x = (float)uVar17 + UVar19.x;
  (self->_originalTreasureImageFrontPosition).y = (float)((ulong)uVar17 >> 0x20) + UVar19.y;
  if (*(int *)&pUVar2->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar4 = Object__op_Inequality((UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar4) {
    if (self->_ReelsMask == (UnityEngine_RectTransform *)0x0) goto LAB_075cf588;
    UVar20 = RectTransform__get_rect(self->_ReelsMask,(void *)0x0);
    self->_originalReelsMaskHeight = UVar20.m_Height;
  }
  if ((self->_IdleTreasureChest == (VampireSurvivors_UI_UISpriteAnimation *)0x0) ||
     (pLVar12 = self->_IdleTreasureChest->sprites, pLVar12 == (List_UnityEngine_Sprite *)0x0))
  goto LAB_075cf588;
  iVar1 = pLVar12->_size;
  pLVar12->_size = 0;
  pLVar12->_version = pLVar12->_version + 1;
  if (0 < iVar1) {
    Array__Clear((System_Array *)pLVar12->_items,0,iVar1,(void *)0x0);
  }
  if ((self->_OpenTreasureChest == (VampireSurvivors_UI_UISpriteAnimation *)0x0) ||
     (pLVar12 = self->_OpenTreasureChest->sprites, pLVar12 == (List_UnityEngine_Sprite *)0x0))
  goto LAB_075cf588;
  iVar1 = pLVar12->_size;
  pLVar12->_size = 0;
  pLVar12->_version = pLVar12->_version + 1;
  if (0 < iVar1) {
    Array__Clear((System_Array *)pLVar12->_items,0,iVar1,(void *)0x0);
  }
  if ((self->_OpenTreasureChestFront == (VampireSurvivors_UI_UISpriteAnimation *)0x0) ||
     (pLVar12 = self->_OpenTreasureChestFront->sprites, pLVar12 == (List_UnityEngine_Sprite *)0x0))
  goto LAB_075cf588;
  iVar1 = pLVar12->_size;
  pLVar12->_size = 0;
  pLVar12->_version = pLVar12->_version + 1;
  if (0 < iVar1) {
    Array__Clear((System_Array *)pLVar12->_items,0,iVar1,(void *)0x0);
  }
  if ((self->_OpenTreasureChestLoop == (VampireSurvivors_UI_UISpriteAnimation *)0x0) ||
     (pLVar12 = self->_OpenTreasureChestLoop->sprites, pLVar12 == (List_UnityEngine_Sprite *)0x0))
  goto LAB_075cf588;
  iVar1 = pLVar12->_size;
  pLVar12->_size = 0;
  pLVar12->_version = pLVar12->_version + 1;
  if (0 < iVar1) {
    Array__Clear((System_Array *)pLVar12->_items,0,iVar1,(void *)0x0);
  }
  if ((self->_OpenTreasureChestFrontLoop == (VampireSurvivors_UI_UISpriteAnimation *)0x0) ||
     (pLVar12 = self->_OpenTreasureChestFrontLoop->sprites,
     pLVar12 == (List_UnityEngine_Sprite *)0x0)) goto LAB_075cf588;
  iVar1 = pLVar12->_size;
  pLVar12->_size = 0;
  pLVar12->_version = pLVar12->_version + 1;
  if (0 < iVar1) {
    Array__Clear((System_Array *)pLVar12->_items,0,iVar1,(void *)0x0);
  }
  if (self->_hasSiloChoice != false) {
    pUVar13 = self->_ReelsMask;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar4 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      pUVar13 = self->_ReelsMask;
      if (pUVar13 == (UnityEngine_RectTransform *)0x0) goto LAB_075cf588;
      UVar22 = RectTransform__get_sizeDelta(pUVar13,(void *)0x0);
      UVar22.y = 623.0;
      RectTransform__set_sizeDelta(pUVar13,UVar22,(void *)0x0);
    }
    if (cRam000000000864742d == '\0') {
      init_metadata(&SiloManager_TypeInfo);
      cRam000000000864742d = '\x01';
    }
    iVar1 = SiloManager_TypeInfo->statics->CurrentSilo;
    if (iVar1 == 2) {
      pLVar14 = (self->chestFramesAOS)._opening;
      pLVar12 = (self->chestFramesAOS)._appearing;
      pLVar16 = (self->chestFramesAOS)._loop;
      pLVar15 = (self->chestFramesAOS)._openingFront;
      (self->_siloChestFrames)._loopFront = (self->chestFramesAOS)._loopFront;
      (self->_siloChestFrames)._opening = pLVar14;
      (self->_siloChestFrames)._appearing = pLVar12;
      (self->_siloChestFrames)._loop = pLVar16;
      (self->_siloChestFrames)._openingFront = pLVar15;
      write_barrier(&self->_siloChestFrames,0);
      pUVar11 = self->_backgroundBurstPFX_AOS;
LAB_075ceebc:
      self->_backgroundBurstPFX = pUVar11;
      write_barrier(&self->_backgroundBurstPFX);
    }
    else if (iVar1 == 1) {
      pLVar14 = (self->chestFrames40K)._appearing;
      pLVar16 = (self->chestFrames40K)._loop;
      pLVar15 = (self->chestFrames40K)._openingFront;
      pLVar12 = (self->chestFrames40K)._loopFront;
      (self->_siloChestFrames)._opening = (self->chestFrames40K)._opening;
      (self->_siloChestFrames)._appearing = pLVar14;
      (self->_siloChestFrames)._loop = pLVar16;
      (self->_siloChestFrames)._openingFront = pLVar15;
      (self->_siloChestFrames)._loopFront = pLVar12;
      write_barrier(&self->_siloChestFrames,0);
      pUVar11 = self->_backgroundBurstPFX_40K;
      goto LAB_075ceebc;
    }
    pVVar8 = self->_IdleTreasureChest;
    if (pVVar8 == (VampireSurvivors_UI_UISpriteAnimation *)0x0) goto LAB_075cf588;
    pVVar8->_ScaleBasedOnSpriteSize = true;
    UISpriteAnimation__SetCustomMagicScaleNumber(pVVar8,9.0,(void *)0x0);
    pVVar8 = self->_IdleTreasureChest;
    if (pVVar8 == (VampireSurvivors_UI_UISpriteAnimation *)0x0) goto LAB_075cf588;
    pVVar8->UseSpritePivotForAnimation = true;
    bVar4 = Component__TryGetComponent_object_
                      ((UnityEngine_Component *)pVVar8,&uStack_78,
                       _MI_TryGetComponent_RectTransform___);
    if (bVar4) {
      pLVar12 = (self->_siloChestFrames)._appearing;
      if ((pLVar12 == (List_UnityEngine_Sprite *)0x0) ||
         (self_01 = List_object___get_Item(pLVar12,pLVar12->_size + -1,_MI_List_Sprite__get_Item__),
         self_01 == (UnityEngine_Sprite *)0x0)) goto LAB_075cf588;
      UVar20 = Sprite__get_rect(self_01,(void *)0x0);
      UVar22 = Sprite__get_pivot(self_01,(void *)0x0);
      UVar21 = Sprite__get_rect(self_01,(void *)0x0);
      if ((self->_IdleTreasureChest == (VampireSurvivors_UI_UISpriteAnimation *)0x0) ||
         (pUVar7 = Component__get_transform
                             ((UnityEngine_Component *)self->_IdleTreasureChest,(void *)0x0),
         pUVar7 == (UnityEngine_Transform *)0x0)) goto LAB_075cf588;
      UVar19.z = (self->_originalTreasureImagePosition).z + 0.0;
      UVar19.y = UVar20.m_Height * 9.0 * (UVar22.y / UVar21.m_Height) +
                 (self->_originalTreasureImagePosition).y;
      UVar19.x = (self->_originalTreasureImagePosition).x + 0.0;
      Transform__set_localPosition(pUVar7,UVar19,(void *)0x0);
    }
  }
  if ((self->_IdleTreasureChest != (VampireSurvivors_UI_UISpriteAnimation *)0x0) &&
     (pLVar12 = self->_IdleTreasureChest->sprites, pLVar12 != (List_UnityEngine_Sprite *)0x0)) {
    List_object___AddRange(pLVar12,(self->_siloChestFrames)._appearing,_MI_List_Sprite__AddRange__);
    if ((self->_OpenTreasureChest != (VampireSurvivors_UI_UISpriteAnimation *)0x0) &&
       (pLVar12 = self->_OpenTreasureChest->sprites, pLVar12 != (List_UnityEngine_Sprite *)0x0)) {
      List_object___AddRange(pLVar12,(self->_siloChestFrames)._opening,_MI_List_Sprite__AddRange__);
      if ((self->_OpenTreasureChestFront != (VampireSurvivors_UI_UISpriteAnimation *)0x0) &&
         (pLVar12 = self->_OpenTreasureChestFront->sprites,
         pLVar12 != (List_UnityEngine_Sprite *)0x0)) {
        List_object___AddRange
                  (pLVar12,(self->_siloChestFrames)._openingFront,_MI_List_Sprite__AddRange__);
        if ((self->_OpenTreasureChestLoop != (VampireSurvivors_UI_UISpriteAnimation *)0x0) &&
           (pLVar12 = self->_OpenTreasureChestLoop->sprites,
           pLVar12 != (List_UnityEngine_Sprite *)0x0)) {
          List_object___AddRange(pLVar12,(self->_siloChestFrames)._loop,_MI_List_Sprite__AddRange__)
          ;
          if ((self->_OpenTreasureChestFrontLoop != (VampireSurvivors_UI_UISpriteAnimation *)0x0) &&
             (pLVar12 = self->_OpenTreasureChestFrontLoop->sprites,
             pLVar12 != (List_UnityEngine_Sprite *)0x0)) {
            List_object___AddRange
                      (pLVar12,(self->_siloChestFrames)._loopFront,_MI_List_Sprite__AddRange__);
            if (self->PlaybackLevels != (List_WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) {
              List_object___GetEnumerator
                        (self->PlaybackLevels,
                         _MI_List_WSOpenTreasurePage_WSTreasurePlaybackSettings__GetEnumerator__);
              pVStack_90 = pVStack_c8;
              puStack_98 = puStack_d0;
              uStack_a0 = uStack_d8;
              while (uVar17 = uStack_d8,
                    bVar4 = Enumerator_object___MoveNext
                                      ((int)&uStack_a0,
                                       _MI_Enumerator_WSOpenTreasurePage_WSTreasurePlaybackSettings__MoveNext__
                                      ), bVar4) {
                if (pVStack_90 == (VampireSurvivors_UI_TreasureReelUI *)0x0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                if (pVStack_90->m_CancellationTokenSource ==
                    (System_Threading_CancellationTokenSource *)0x0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                List_object___GetEnumerator
                          (pVStack_90->m_CancellationTokenSource,
                           _MI_List_TreasureReelUI__GetEnumerator__);
                uStack_d8 = 0;
                puStack_b8 = puStack_d0;
                uStack_c0 = uVar17;
                pVStack_b0 = pVStack_c8;
                while (bVar4 = Enumerator_object___MoveNext
                                         ((int)&uStack_c0,_MI_Enumerator_TreasureReelUI__MoveNext__)
                      , bVar4) {
                  if (pVStack_b0 == (VampireSurvivors_UI_TreasureReelUI *)0x0) {
                    /* WARNING: Subroutine does not return */
                    throw_null();
                  }
                  TreasureReelUI__Reset(pVStack_b0,(void *)0x0);
                }
                Enumerator_object___Dispose
                          ((int)&uStack_c0,_MI_Enumerator_TreasureReelUI__Dispose__);
                puStack_d0 = &uStack_c0;
              }
              Enumerator_object___Dispose
                        ((int)&uStack_a0,
                         _MI_Enumerator_WSOpenTreasurePage_WSTreasurePlaybackSettings__Dispose__);
              pUVar7 = self->Container;
              if (cRam000000000862eddc == '\0') {
                init_metadata(&Vector3_TypeInfo);
                cRam000000000862eddc = '\x01';
              }
              if (pUVar7 != (UnityEngine_Transform *)0x0) {
                Transform__set_localScale
                          (pUVar7,*(UnityEngine_Vector3 *)
                                   (*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),(void *)0x0);
                if (self->OpenButton != (UnityEngine_GameObject *)0x0) {
                  GameObject__SetActive(self->OpenButton,true,(void *)0x0);
                  if (self->DoneButton != (UnityEngine_GameObject *)0x0) {
                    GameObject__SetActive(self->DoneButton,false,(void *)0x0);
                    if (self->DoneButton != (UnityEngine_GameObject *)0x0) {
                      pUVar7 = GameObject__get_transform(self->DoneButton,(void *)0x0);
                      if (cRam000000000862eddc == '\0') {
                        init_metadata(&Vector3_TypeInfo);
                        cRam000000000862eddc = '\x01';
                      }
                      if (pUVar7 != (UnityEngine_Transform *)0x0) {
                        Transform__set_localScale
                                  (pUVar7,*(UnityEngine_Vector3 *)
                                           (*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),(void *)0x0);
                        if (self->OpenButton != (UnityEngine_GameObject *)0x0) {
                          pUVar7 = GameObject__get_transform(self->OpenButton,(void *)0x0);
                          if (cRam000000000862ed10 == '\0') {
                            init_metadata(&Vector3_TypeInfo);
                            cRam000000000862ed10 = '\x01';
                          }
                          if (pUVar7 != (UnityEngine_Transform *)0x0) {
                            Transform__set_localScale
                                      (pUVar7,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),
                                       (void *)0x0);
                            if ((((self->FinalCoins != (TMPro_TextMeshProUGUI *)0x0) &&
                                 (pUVar7 = TMP_Text__get_transform
                                                     ((TMPro_TMP_Text *)self->FinalCoins,(void *)0x0
                                                     ), pUVar7 != (UnityEngine_Transform *)0x0)) &&
                                (pUVar7 = Transform__get_parent(pUVar7,(void *)0x0),
                                pUVar7 != (UnityEngine_Transform *)0x0)) &&
                               (pUVar9 = Component__get_gameObject
                                                   ((UnityEngine_Component *)pUVar7,(void *)0x0),
                               pUVar9 != (UnityEngine_GameObject *)0x0)) {
                              GameObject__SetActive(pUVar9,false,(void *)0x0);
                              if (self->_OpenTreasureChest !=
                                  (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
                                pUVar7 = Component__get_transform
                                                   ((UnityEngine_Component *)
                                                    self->_OpenTreasureChest,(void *)0x0);
                                if (cRam000000000862eddc == '\0') {
                                  init_metadata(&Vector3_TypeInfo);
                                  cRam000000000862eddc = '\x01';
                                }
                                if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                  Transform__set_localScale
                                            (pUVar7,*(UnityEngine_Vector3 *)
                                                     (*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                                             (void *)0x0);
                                  if (self->_OpenTreasureChestFront !=
                                      (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
                                    pUVar7 = Component__get_transform
                                                       ((UnityEngine_Component *)
                                                        self->_OpenTreasureChestFront,(void *)0x0);
                                    if (cRam000000000862eddc == '\0') {
                                      init_metadata(&Vector3_TypeInfo);
                                      cRam000000000862eddc = '\x01';
                                    }
                                    if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                      Transform__set_localScale
                                                (pUVar7,*(UnityEngine_Vector3 *)
                                                         (*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc)
                                                 ,(void *)0x0);
                                      if (self->_OpenTreasureChest !=
                                          (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
                                        UISpriteAnimation__Reset
                                                  (self->_OpenTreasureChest,(void *)0x0);
                                        if (self->_OpenTreasureChest !=
                                            (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
                                          ppSVar10 = &self->_OpenTreasureChest->_onComplete;
                                          *ppSVar10 = (System_Action *)0x0;
                                          write_barrier(ppSVar10,0);
                                          if (self->_OpenTreasureChestFront !=
                                              (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
                                            UISpriteAnimation__Reset
                                                      (self->_OpenTreasureChestFront,(void *)0x0);
                                            if (self->_OpenTreasureChestFront !=
                                                (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
                                              ppSVar10 = &self->_OpenTreasureChestFront->_onComplete
                                              ;
                                              *ppSVar10 = (System_Action *)0x0;
                                              write_barrier(ppSVar10,0);
                                              if (self->_OpenTreasureChestLoop !=
                                                  (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
                                                UISpriteAnimation__Reset
                                                          (self->_OpenTreasureChestLoop,(void *)0x0)
                                                ;
                                                if (self->_OpenTreasureChestLoop !=
                                                    (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
                                                  ppSVar10 = &self->_OpenTreasureChestLoop->
                                                              _onComplete;
                                                  *ppSVar10 = (System_Action *)0x0;
                                                  write_barrier(ppSVar10,0);
                                                  if (self->_OpenTreasureChestFrontLoop !=
                                                      (VampireSurvivors_UI_UISpriteAnimation *)0x0)
                                                  {
                                                    UISpriteAnimation__Reset
                                                              (self->_OpenTreasureChestFrontLoop,
                                                               (void *)0x0);
                                                    if (self->_OpenTreasureChestLoop !=
                                                        (VampireSurvivors_UI_UISpriteAnimation *)0x0
                                                       ) {
                                                      ppSVar10 = &self->_OpenTreasureChestLoop->
                                                                  _onComplete;
                                                      *ppSVar10 = (System_Action *)0x0;
                                                      write_barrier(ppSVar10,0);
                                                      if (self->_IdleTreasureChest !=
                                                          (VampireSurvivors_UI_UISpriteAnimation *)
                                                          0x0) {
                                                        UISpriteAnimation__Reset
                                                                  (self->_IdleTreasureChest,
                                                                   (void *)0x0);
                                                        if (self->_IdleTreasureChest !=
                                                            (VampireSurvivors_UI_UISpriteAnimation *
                                                            )0x0) {
                                                          ppSVar10 = &self->_IdleTreasureChest->
                                                                      _onComplete;
                                                          *ppSVar10 = (System_Action *)0x0;
                                                          write_barrier(ppSVar10,0);
                                                          if (self->InfoPanel !=
                                                              (Wilson_UI_WSTreasureInfoPanel *)0x0)
                                                          {
                                                            WSTreasureInfoPanel__Reset
                                                                      (self->InfoPanel,(void *)0x0);
                                                            if (((self->CoinsCount !=
                                                                  (TMPro_TextMeshProUGUI *)0x0) &&
                                                                (pUVar7 = TMP_Text__get_transform
                                                                                    ((TMPro_TMP_Text
                                                                                      *)self->
                                                  CoinsCount,(void *)0x0),
                                                  pUVar7 != (UnityEngine_Transform *)0x0)) &&
                                                  ((pUVar7 = Transform__get_parent
                                                                       (pUVar7,(void *)0x0),
                                                   pUVar7 != (UnityEngine_Transform *)0x0 &&
                                                   (self_02 = Component__GetComponent_object_
                                                                        ((UnityEngine_Component *)
                                                                         pUVar7,
                                                  _MI_GetComponent_SinScaler___),
                                                  self_02 != (UnityEngine_Behaviour *)0x0)))) {
                                                    Behaviour__set_enabled
                                                              (self_02,false,(void *)0x0);
                                                    if (((self->CoinsCount !=
                                                          (TMPro_TextMeshProUGUI *)0x0) &&
                                                        (pUVar7 = TMP_Text__get_transform
                                                                            ((TMPro_TMP_Text *)
                                                                             self->CoinsCount,
                                                                             (void *)0x0),
                                                        pUVar7 != (UnityEngine_Transform *)0x0)) &&
                                                       ((pUVar7 = Transform__get_parent
                                                                            (pUVar7,(void *)0x0),
                                                        pUVar7 != (UnityEngine_Transform *)0x0 &&
                                                        (self_03 = Component__GetComponent_object_
                                                                             ((UnityEngine_Component
                                                                               *)pUVar7,
                                                                                                                                                            
                                                  _MI_GetComponent_SinScaler___),
                                                  self_03 !=
                                                  (VampireSurvivors_Utility_SinScaler *)0x0)))) {
                                                    SinScaler__Reset(self_03,(void *)0x0);
                                                    if ((self->CoinsCount !=
                                                         (TMPro_TextMeshProUGUI *)0x0) &&
                                                       (pUVar7 = TMP_Text__get_transform
                                                                           ((TMPro_TMP_Text *)
                                                                            self->CoinsCount,
                                                                            (void *)0x0),
                                                       pUVar7 != (UnityEngine_Transform *)0x0)) {
                                                      pUVar7 = Transform__get_parent
                                                                         (pUVar7,(void *)0x0);
                                                      if (cRam000000000862ed10 == '\0') {
                                                        init_metadata(&Vector3_TypeInfo);
                                                        cRam000000000862ed10 = '\x01';
                                                      }
                                                      if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                                        Transform__set_localScale
                                                                  (pUVar7,**(UnityEngine_Vector3 **)
                                                                            (_Vector3_TypeInfo +
                                                                            0xb8),(void *)0x0);
                                                        if ((((self->CoinsCount !=
                                                               (TMPro_TextMeshProUGUI *)0x0) &&
                                                             (pUVar7 = TMP_Text__get_transform
                                                                                 ((TMPro_TMP_Text *)
                                                                                  self->CoinsCount,
                                                                                  (void *)0x0),
                                                             pUVar7 != (UnityEngine_Transform *)0x0)
                                                             ) && (pUVar7 = Transform__get_parent
                                                                                      (pUVar7,(void 
                                                  *)0x0), pUVar7 != (UnityEngine_Transform *)0x0))
                                                  && (pUVar9 = Component__get_gameObject
                                                                         ((UnityEngine_Component *)
                                                                          pUVar7,(void *)0x0),
                                                     pUVar9 != (UnityEngine_GameObject *)0x0)) {
                                                    GameObject__SetActive(pUVar9,false,(void *)0x0);
                                                    if (self->_hasSiloChoice != false) {
                                                      if ((self->_OpenTreasureChestFront ==
                                                           (VampireSurvivors_UI_UISpriteAnimation *)
                                                           0x0) || (pUVar9 = 
                                                  Component__get_gameObject
                                                            ((UnityEngine_Component *)
                                                             self->_OpenTreasureChestFront,
                                                             (void *)0x0),
                                                  pUVar9 == (UnityEngine_GameObject *)0x0))
                                                  goto LAB_075cf588;
                                                  GameObject__SetActive(pUVar9,false,(void *)0x0);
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
LAB_075cf588:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cf8e0 Wilson.UI.WSOpenTreasurePage$$AnimateIn_WS

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__AnimateIn_WS(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  DG_Tweening_DOTween_c *pDVar1;
  DG_Tweening_Sequence *s;
  UnityEngine_Transform *pUVar2;
  DG_Tweening_Tween *pDVar3;
  DG_Tweening_TweenCallback *self_00;
  void *extraout_x1;
  
  if ((bRam000000000864f545 & 1) == 0) {
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&Debug_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI__AnimateIn_WS_b__147_0__);
    bRam000000000864f545 = 1;
    a1 = extraout_x1;
  }
  if (self->_PauseOnAnimIntro != false) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Debug_TypeInfo,a1);
    }
    Debug__Break((void *)0x0);
  }
  pDVar1 = DOTween_TypeInfo;
  self->_isPlaying = false;
  if (*(int *)&pDVar1->field_0xe4 == 0) {
    rt_class_init();
  }
  s = DOTween__Sequence((void *)0x0);
  if ((self->Panel != (UnityEngine_RectTransform *)0x0) &&
     (pUVar2 = Component__get_transform((UnityEngine_Component *)self->Panel,(void *)0x0),
     pUVar2 != (UnityEngine_Transform *)0x0)) {
    Transform__set_localScale(pUVar2,(UnityEngine_Vector3)ZEXT812(0xbdcccccdbe4ccccd),(void *)0x0);
    if ((self->Panel != (UnityEngine_RectTransform *)0x0) &&
       (pUVar2 = Component__get_transform((UnityEngine_Component *)self->Panel,(void *)0x0),
       pUVar2 != (UnityEngine_Transform *)0x0)) {
      Transform__set_localEulerAngles
                (pUVar2,(UnityEngine_Vector3)(ZEXT412(0x43340000) << 0x40),(void *)0x0);
      if (self->OpenButton != (UnityEngine_GameObject *)0x0) {
        pUVar2 = GameObject__get_transform(self->OpenButton,(void *)0x0);
        if (cRam000000000862ed10 == '\0') {
          init_metadata(&Vector3_TypeInfo);
          cRam000000000862ed10 = '\x01';
        }
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          Transform__set_localScale
                    (pUVar2,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),(void *)0x0);
          if ((self->OpenButton != (UnityEngine_GameObject *)0x0) &&
             (pUVar2 = GameObject__get_transform(self->OpenButton,(void *)0x0),
             pUVar2 != (UnityEngine_Transform *)0x0)) {
            Transform__set_localEulerAngles
                      (pUVar2,(UnityEngine_Vector3)(ZEXT412(0x43340000) << 0x40),(void *)0x0);
            if (self->_IdleTreasureChest != (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
              UISpriteAnimation__Play(self->_IdleTreasureChest,false,0.95,(void *)0x0);
              pDVar3 = ShortcutExtensions__DOScale
                                 ((UnityEngine_Transform *)self->Panel,1.0,0.13,(void *)0x0);
              TweenSettingsExtensions__Join(s,pDVar3,(void *)0x0);
              pDVar3 = ShortcutExtensions__DOLocalRotate
                                 ((UnityEngine_Transform *)self->Panel,
                                  (UnityEngine_Vector3)ZEXT812(0),0.13,0,(void *)0x0);
              TweenSettingsExtensions__Join(s,pDVar3,(void *)0x0);
              TweenSettingsExtensions__AppendInterval(s,0.1,(void *)0x0);
              self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(self_00,self,(int)_MI__AnimateIn_WS_b__147_0__,(void *)0x0);
              TweenSettingsExtensions__AppendCallback(s,self_00,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075d0984 Wilson.UI.WSOpenTreasurePage$$.cctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage___cctor(void *a0)

{
  System_String *pSVar1;
  int iVar2;
  
  if ((bRam000000000864f547 & 1) == 0) {
    init_metadata(&WSOpenTreasurePage_TypeInfo);
    init_metadata(&STR__Play2_);
    init_metadata(&STR___RarityGlowRadius_);
    init_metadata(&STR___Distance_);
    init_metadata(&STR___BeamAlpha_);
    init_metadata(&STR___BaseColor_);
    init_metadata(&STR___RarityGlowSharpness_);
    init_metadata(&STR__Play1_);
    init_metadata(&STR__Time_);
    init_metadata(&STR__Play3_);
    init_metadata(&STR___TintFillColor_);
    init_metadata(&STR___RarityGlowColor_);
    bRam000000000864f547 = 1;
  }
  iVar2 = Shader__PropertyToID(_STR___RarityGlowColor_,(void *)0x0);
  pSVar1 = _STR___RarityGlowSharpness_;
  WSOpenTreasurePage_TypeInfo->statics->_RarityGlowColorID = iVar2;
  iVar2 = Shader__PropertyToID(pSVar1,(void *)0x0);
  pSVar1 = _STR___RarityGlowRadius_;
  WSOpenTreasurePage_TypeInfo->statics->_RarityGlowSharpnessID = iVar2;
  iVar2 = Shader__PropertyToID(pSVar1,(void *)0x0);
  pSVar1 = _STR___TintFillColor_;
  WSOpenTreasurePage_TypeInfo->statics->_RarityGlowRadiusID = iVar2;
  iVar2 = Shader__PropertyToID(pSVar1,(void *)0x0);
  pSVar1 = _STR___BeamAlpha_;
  WSOpenTreasurePage_TypeInfo->statics->_ChestTintColorID = iVar2;
  iVar2 = Shader__PropertyToID(pSVar1,(void *)0x0);
  pSVar1 = _STR___Distance_;
  WSOpenTreasurePage_TypeInfo->statics->_ChestGlowBeamAlphaID = iVar2;
  iVar2 = Shader__PropertyToID(pSVar1,(void *)0x0);
  pSVar1 = _STR__Play1_;
  WSOpenTreasurePage_TypeInfo->statics->_BackgroundGradientDistanceID = iVar2;
  iVar2 = Animator__StringToHash(pSVar1,(void *)0x0);
  pSVar1 = _STR__Play2_;
  WSOpenTreasurePage_TypeInfo->statics->Play1 = iVar2;
  iVar2 = Animator__StringToHash(pSVar1,(void *)0x0);
  pSVar1 = _STR__Play3_;
  WSOpenTreasurePage_TypeInfo->statics->Play2 = iVar2;
  iVar2 = Animator__StringToHash(pSVar1,(void *)0x0);
  WSOpenTreasurePage_TypeInfo->statics->Play3 = iVar2;
  iVar2 = Animator__StringToHash(_STR__Time_,(void *)0x0);
  WSOpenTreasurePage_TypeInfo->statics->NormalizedAnimationTimeParameter = iVar2;
  iVar2 = Shader__PropertyToID(_STR___BaseColor_,(void *)0x0);
  WSOpenTreasurePage_TypeInfo->statics->BaseColorProperty = iVar2;
  return;
}


//@@ 075d1108 Wilson.UI.WSOpenTreasurePage$$<AnimationFinished>b__108_3

void WSOpenTreasurePage___AnimationFinished_b__108_3(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  UnityEngine_Transform *pUVar1;
  UnityEngine_GameObject *pUVar2;
  
  if ((((self->FinalCoins != (TMPro_TextMeshProUGUI *)0x0) &&
       (pUVar1 = TMP_Text__get_transform((TMPro_TMP_Text *)self->FinalCoins,(void *)0x0),
       pUVar1 != (UnityEngine_Transform *)0x0)) &&
      (pUVar1 = Transform__get_parent(pUVar1,(void *)0x0), pUVar1 != (UnityEngine_Transform *)0x0))
     && (pUVar2 = Component__get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0),
        pUVar2 != (UnityEngine_GameObject *)0x0)) {
    GameObject__SetActive(pUVar2,true,(void *)0x0);
    if (((self->CoinsCount != (TMPro_TextMeshProUGUI *)0x0) &&
        (pUVar1 = TMP_Text__get_transform((TMPro_TMP_Text *)self->CoinsCount,(void *)0x0),
        pUVar1 != (UnityEngine_Transform *)0x0)) &&
       ((pUVar1 = Transform__get_parent(pUVar1,(void *)0x0), pUVar1 != (UnityEngine_Transform *)0x0
        && (pUVar2 = Component__get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0),
           pUVar2 != (UnityEngine_GameObject *)0x0)))) {
      GameObject__SetActive(pUVar2,false,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075d11a4 Wilson.UI.WSOpenTreasurePage$$<OpenChest>b__109_1

void WSOpenTreasurePage___OpenChest_b__109_1(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  void *routine;
  
  routine = WSOpenTreasurePage__LoopChestDelay(self,a1);
  MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,routine,(void *)0x0);
  return;
}


//@@ 075d11e4 Wilson.UI.WSOpenTreasurePage$$<AnimateIn>b__131_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage___AnimateIn_b__131_0(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  DG_Tweening_TweenCallback *self_00;
  DG_Tweening_Tween *pDVar1;
  
  if ((bRam000000000864f549 & 1) == 0) {
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_SetLoops_Tween___);
    init_metadata(&MI__AnimateIn_b__131_2__);
    bRam000000000864f549 = 1;
  }
  if (self->_idleTimer != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Kill(self->_idleTimer,false,(void *)0x0);
  }
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)_MI__AnimateIn_b__131_2__,(void *)0x0);
  pDVar1 = DOVirtual__DelayedCall(3.0000002,self_00,false,(void *)0x0);
  pDVar1 = TweenSettingsExtensions__SetLoops_object_(pDVar1,-1,_MI_SetLoops_Tween___);
  self->_idleTimer = pDVar1;
  write_barrier(&self->_idleTimer);
  return;
}


//@@ 075d12d4 Wilson.UI.WSOpenTreasurePage$$<AnimateIn>b__131_1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage___AnimateIn_b__131_1(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  UnityEngine_Transform *pUVar1;
  void *pvVar2;
  DG_Tweening_TweenCallback *pDVar3;
  
  if ((bRam000000000864f54a & 1) == 0) {
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
    init_metadata(&MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI__AnimateIn_b__131_3__);
    init_metadata(&MI__AnimateIn_b__131_4__);
    bRam000000000864f54a = 1;
  }
  if (self->OpenButton != (UnityEngine_GameObject *)0x0) {
    pUVar1 = GameObject__get_transform(self->OpenButton,(void *)0x0);
    pvVar2 = ShortcutExtensions__DOScale(pUVar1,1.0,self->_inAnimationSpeed,(void *)0x0);
    pDVar3 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(pDVar3,self,(int)_MI__AnimateIn_b__131_3__,(void *)0x0);
    TweenSettingsExtensions__OnComplete_object_
              (pvVar2,pDVar3,_MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    if (self->OpenButton != (UnityEngine_GameObject *)0x0) {
      pUVar1 = GameObject__get_transform(self->OpenButton,(void *)0x0);
      pvVar2 = ShortcutExtensions__DOLocalRotate
                         (pUVar1,(UnityEngine_Vector3)(ZEXT412(0x80000000) << 0x40),
                          self->_inAnimationSpeed,0,(void *)0x0);
      pDVar3 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(pDVar3,self,(int)_MI__AnimateIn_b__131_4__,(void *)0x0);
      TweenSettingsExtensions__OnComplete_object_
                (pvVar2,pDVar3,_MI_OnComplete_TweenerCore_Quaternion__Vector3__QuaternionOptions____
                );
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075d1488 Wilson.UI.WSOpenTreasurePage$$<AnimateIn>b__131_4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage___AnimateIn_b__131_4(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  void *pvVar1;
  UnityEngine_Events_UnityAction *self_00;
  UnityEngine_Events_UnityEvent *self_01;
  
  if ((bRam000000000864f54c & 1) == 0) {
    init_metadata(&MI_GetComponentInChildren_Button___);
    init_metadata(&UnityAction_TypeInfo);
    init_metadata(&MI_OpenTreasure__);
    bRam000000000864f54c = 1;
  }
  if ((self->OpenButton != (UnityEngine_GameObject *)0x0) &&
     (pvVar1 = GameObject__GetComponentInChildren_object_
                         (self->OpenButton,true,_MI_GetComponentInChildren_Button___),
     pvVar1 != (void *)0x0)) {
    self_01 = *(UnityEngine_Events_UnityEvent **)((long)pvVar1 + 0x100);
    self_00 = (UnityEngine_Events_UnityAction *)object_new(UnityAction_TypeInfo);
    UnityAction___ctor(self_00,self,(int)_MI_OpenTreasure__,(void *)0x0);
    if (self_01 != (UnityEngine_Events_UnityEvent *)0x0) {
      UnityEvent__AddListener(self_01,self_00,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075d1558 Wilson.UI.WSOpenTreasurePage$$<AnimateIn_WS>b__147_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage___AnimateIn_WS_b__147_0(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  UnityEngine_Transform *pUVar1;
  void *pvVar2;
  DG_Tweening_TweenCallback *pDVar3;
  
  if ((bRam000000000864f54d & 1) == 0) {
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
    init_metadata(&MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI__AnimateIn_WS_b__147_1__);
    init_metadata(&MI__AnimateIn_WS_b__147_2__);
    bRam000000000864f54d = 1;
  }
  if (self->OpenButton != (UnityEngine_GameObject *)0x0) {
    pUVar1 = GameObject__get_transform(self->OpenButton,(void *)0x0);
    pvVar2 = ShortcutExtensions__DOScale(pUVar1,1.0,self->_inAnimationSpeed,(void *)0x0);
    pDVar3 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(pDVar3,self,(int)_MI__AnimateIn_WS_b__147_1__,(void *)0x0);
    TweenSettingsExtensions__OnComplete_object_
              (pvVar2,pDVar3,_MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    if (self->OpenButton != (UnityEngine_GameObject *)0x0) {
      pUVar1 = GameObject__get_transform(self->OpenButton,(void *)0x0);
      pvVar2 = ShortcutExtensions__DOLocalRotate
                         (pUVar1,(UnityEngine_Vector3)(ZEXT412(0x80000000) << 0x40),
                          self->_inAnimationSpeed,0,(void *)0x0);
      pDVar3 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(pDVar3,self,(int)_MI__AnimateIn_WS_b__147_2__,(void *)0x0);
      TweenSettingsExtensions__OnComplete_object_
                (pvVar2,pDVar3,_MI_OnComplete_TweenerCore_Quaternion__Vector3__QuaternionOptions____
                );
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075d170c Wilson.UI.WSOpenTreasurePage$$<AnimateIn_WS>b__147_2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage___AnimateIn_WS_b__147_2(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  void *pvVar1;
  UnityEngine_Events_UnityAction *self_00;
  UnityEngine_Events_UnityEvent *self_01;
  
  if ((bRam000000000864f54f & 1) == 0) {
    init_metadata(&MI_GetComponentInChildren_Button___);
    init_metadata(&UnityAction_TypeInfo);
    init_metadata(&MI_OpenTreasure__);
    bRam000000000864f54f = 1;
  }
  if ((self->OpenButton != (UnityEngine_GameObject *)0x0) &&
     (pvVar1 = GameObject__GetComponentInChildren_object_
                         (self->OpenButton,true,_MI_GetComponentInChildren_Button___),
     pvVar1 != (void *)0x0)) {
    self_01 = *(UnityEngine_Events_UnityEvent **)((long)pvVar1 + 0x100);
    self_00 = (UnityEngine_Events_UnityAction *)object_new(UnityAction_TypeInfo);
    UnityAction___ctor(self_00,self,(int)_MI_OpenTreasure__,(void *)0x0);
    if (self_01 != (UnityEngine_Events_UnityEvent *)0x0) {
      UnityEvent__AddListener(self_01,self_00,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076bcf84 Wilson.UI.WSTreasureInfoPanel$$Awake

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSTreasureInfoPanel__Awake(Wilson_UI_WSTreasureInfoPanel *self,void *a1)

{
  UnityEngine_CanvasGroup *pUVar1;
  
  if ((bRam000000000864fba8 & 1) == 0) {
    init_metadata(&MI_GetComponent_CanvasGroup___);
    bRam000000000864fba8 = 1;
  }
  pUVar1 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_CanvasGroup___);
  self->_canvasGroup = pUVar1;
  write_barrier(&self->_canvasGroup,pUVar1);
  return;
}


//@@ 076bd3f8 Wilson.UI.WSTreasureInfoPanel$$Reset

void WSTreasureInfoPanel__Reset(Wilson_UI_WSTreasureInfoPanel *self,void *a1)

{
  DG_Tweening_Tween *t;
  DG_Tweening_Sequence *t_00;
  UnityEngine_GameObject *self_00;
  UnityEngine_Events_UnityEventBase *pUVar1;
  
  t = self->_fadeInTween;
  if ((t != (DG_Tweening_Tween *)0x0) && (t->active != false)) {
    TweenExtensions__Kill(t,false,(void *)0x0);
  }
  t_00 = self->_cycleSequenceTween;
  if ((t_00 != (DG_Tweening_Sequence *)0x0) && (t_00->active != false)) {
    TweenExtensions__Kill((DG_Tweening_Tween *)t_00,false,(void *)0x0);
  }
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (UnityEngine_GameObject *)0x0) {
    GameObject__SetActive(self_00,false,(void *)0x0);
    if (self->_canvasGroup != (UnityEngine_CanvasGroup *)0x0) {
      CanvasGroup__set_alpha(self->_canvasGroup,0.0,(void *)0x0);
      if (self->_RewardDetailsContainer != (UnityEngine_CanvasGroup *)0x0) {
        CanvasGroup__set_alpha(self->_RewardDetailsContainer,1.0,(void *)0x0);
        if ((self->_NextButton != (UnityEngine_UIElements_Button *)0x0) &&
           (pUVar1 = (UnityEngine_Events_UnityEventBase *)
                     (self->_NextButton->renderChainData).tailMesh,
           pUVar1 != (UnityEngine_Events_UnityEventBase *)0x0)) {
          UnityEventBase__RemoveAllListeners(pUVar1,(void *)0x0);
          if ((self->_PreviousButton != (UnityEngine_UIElements_Button *)0x0) &&
             (pUVar1 = (UnityEngine_Events_UnityEventBase *)
                       (self->_PreviousButton->renderChainData).tailMesh,
             pUVar1 != (UnityEngine_Events_UnityEventBase *)0x0)) {
            UnityEventBase__RemoveAllListeners(pUVar1,(void *)0x0);
            if (self->_WeaponFrame != (UnityEngine_GameObject *)0x0) {
              GameObject__SetActive(self->_WeaponFrame,false,(void *)0x0);
              if (self->_PassiveFrame != (UnityEngine_GameObject *)0x0) {
                GameObject__SetActive(self->_PassiveFrame,false,(void *)0x0);
                if (self->_GiftEvoFrame != (UnityEngine_GameObject *)0x0) {
                  GameObject__SetActive(self->_GiftEvoFrame,false,(void *)0x0);
                  if (self->_40KEvoFrame != (UnityEngine_GameObject *)0x0) {
                    GameObject__SetActive(self->_40KEvoFrame,false,(void *)0x0);
                    if (self->_AOSEvoFrame != (UnityEngine_GameObject *)0x0) {
                      GameObject__SetActive(self->_AOSEvoFrame,false,(void *)0x0);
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076bd6a8 Wilson.UI.WSTreasureInfoPanel$$DoManualFadeShowIndex

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSTreasureInfoPanel__DoManualFadeShowIndex(Wilson_UI_WSTreasureInfoPanel *self,void *a1)

{
  void *arg0;
  void *arg1;
  System_String *pSVar1;
  DG_Tweening_Sequence *pDVar2;
  DG_Tweening_Tween *pDVar3;
  DG_Tweening_TweenCallback *self_00;
  TMPro_TextMeshProUGUI *pTVar4;
  int iStack_38;
  int iStack_34;
  
  if ((bRam000000000864fbab & 1) == 0) {
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI_List_TreasurePrizeTypePair__get_Count__);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_SetData__);
    init_metadata(&STR___0___1__);
    bRam000000000864fbab = 1;
  }
  pTVar4 = self->_Page;
  iStack_34 = self->_prizeIndex + 1;
  arg0 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_34);
  if (self->_rewards != (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) {
    iStack_38 = self->_rewards->_size;
    arg1 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_38);
    pSVar1 = String__Format(_STR___0___1__,arg0,arg1,(void *)0x0);
    if (pTVar4 != (TMPro_TextMeshProUGUI *)0x0) {
      (*pTVar4->klass->vt_set_text)(pTVar4,pSVar1,pTVar4->klass->mi_set_text);
      pDVar2 = self->_cycleSequenceTween;
      if ((pDVar2 != (DG_Tweening_Sequence *)0x0) && (pDVar2->active != false)) {
        TweenExtensions__Kill((DG_Tweening_Tween *)pDVar2,false,(void *)0x0);
      }
      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      pDVar2 = DOTween__Sequence((void *)0x0);
      self->_cycleSequenceTween = pDVar2;
      write_barrier(&self->_cycleSequenceTween,pDVar2);
      pDVar2 = self->_cycleSequenceTween;
      pDVar3 = DOTweenModuleUI__DOFade
                         (self->_RewardDetailsContainer,0.0,self->_fastFadeDuration,(void *)0x0);
      TweenSettingsExtensions__Append(pDVar2,pDVar3,(void *)0x0);
      pDVar2 = self->_cycleSequenceTween;
      self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(self_00,self,(int)_MI_SetData__,(void *)0x0);
      TweenSettingsExtensions__AppendCallback(pDVar2,self_00,(void *)0x0);
      pDVar2 = self->_cycleSequenceTween;
      pDVar3 = DOTweenModuleUI__DOFade
                         (self->_RewardDetailsContainer,1.0,self->_fastFadeDuration,(void *)0x0);
      TweenSettingsExtensions__Append(pDVar2,pDVar3,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076be664 Wilson.UI.WSTreasureInfoPanel$$ShowNext

void WSTreasureInfoPanel__ShowNext(Wilson_UI_WSTreasureInfoPanel *self,void *a1)

{
  int iVar1;
  void *extraout_x1;
  
  if ((bRam000000000864fbac & 1) == 0) {
    init_metadata(&MI_List_TreasurePrizeTypePair__get_Count__);
    bRam000000000864fbac = 1;
    a1 = extraout_x1;
  }
  iVar1 = self->_prizeIndex + 1;
  self->_prizeIndex = iVar1;
  if (self->_rewards != (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) {
    if (self->_rewards->_size <= iVar1) {
      self->_prizeIndex = 0;
    }
    WSTreasureInfoPanel__DoManualFadeShowIndex(self,a1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076bd884 Wilson.UI.WSTreasureInfoPanel$$SetData

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSTreasureInfoPanel__SetData(Wilson_UI_WSTreasureInfoPanel *self,void *a1)

{
  int key;
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar2;
  VampireSurvivors_Data_Weapons_WeaponData *self_01;
  VampireSurvivors_Data_Weapons_WeaponData *levelData;
  void *pvVar3;
  System_Collections_Generic_LinkedList_T_ *pSVar4;
  System_String *pSVar5;
  System_String *pSVar6;
  System_Globalization_CultureInfo *provider;
  UnityEngine_Sprite *value;
  UnityEngine_GameObject *self_02;
  void *pvVar7;
  VampireSurvivors_Framework_GameManager *pVVar8;
  TMPro_TextMeshProUGUI_c *pTVar9;
  undefined8 *puVar10;
  UnityEngine_UIElements_Image *pUVar11;
  int iVar12;
  TMPro_TextMeshProUGUI *pTVar13;
  undefined8 in_d1;
  undefined4 uVar14;
  UnityEngine_Color UVar15;
  undefined8 uStack_c0;
  System_Enum_c **ppSStack_b8;
  System_Enum SStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_8c;
  int iStack_88;
  int iStack_84;
  System_Enum_c *pSStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  
  uVar14 = (undefined4)((ulong)in_d1 >> 0x20);
  if ((bRam000000000864fbae & 1) == 0) {
    init_metadata(&CultureInfo_TypeInfo);
    init_metadata(&Debug_TypeInfo);
    init_metadata(&MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    init_metadata(&MI_Enumerator_WeaponType__Dispose__);
    init_metadata(&MI_Enumerator_WeaponType__MoveNext__);
    init_metadata(&MI_Enumerator_WeaponType__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_LinkedList_WeaponType__GetEnumerator__);
    init_metadata(&MI_List_TreasurePrizeTypePair__get_Count__);
    init_metadata(&MI_List_WeaponData__get_Count__);
    init_metadata(&MI_List_TreasurePrizeTypePair__get_Item__);
    init_metadata(&MI_List_WeaponData__get_Item__);
    init_metadata(&LocalizationManager_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&WeaponType_TypeInfo);
    init_metadata(&STR___n_);
    init_metadata(&STR__0xffff00_);
    init_metadata(&STR__0xffffff_);
    init_metadata(&STR__Trying_to_get_level_data_for__0__at_lev);
    init_metadata(&STR__Current_Special_Weapons__n_);
    init_metadata(&STR__Current_Banished_Weapons__n_);
    init_metadata(&STR__Using_last_level_s_data_as_a_fallback_);
    init_metadata(&STR____);
    init_metadata(&STR__Current_Weapon_Store__n_);
    init_metadata(&STR__Current_Excluded_Weapons__n_);
    init_metadata(&STR__lang_ws_treasure_found_level_);
    init_metadata(&STR___);
    bRam000000000864fbae = 1;
  }
  iStack_84 = 0;
  uStack_78 = 0;
  pSStack_80 = (System_Enum_c *)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  if (self->_rewards == (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) goto LAB_076be4e4;
  if (self->_rewards->_size <= self->_prizeIndex) {
    return;
  }
  if (self->_data == (VampireSurvivors_Data_DataManager *)0x0) goto LAB_076be4e4;
  self_00 = DataManager__GetConvertedWeapons(self->_data,(void *)0x0);
  if (((self->_rewards == (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) ||
      (pvVar2 = List_object___get_Item
                          (self->_rewards,self->_prizeIndex,
                           _MI_List_TreasurePrizeTypePair__get_Item__), pvVar2 == (void *)0x0)) ||
     (self_00 == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)) goto LAB_076be4e4;
  key = *(int *)((long)pvVar2 + 0x18);
  pvVar2 = Dictionary_Int32Enum__object___get_Item
                     (self_00,key,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
  if (pvVar2 == (void *)0x0) goto LAB_076be4e4;
  self_01 = List_object___get_Item(pvVar2,0,_MI_List_WeaponData__get_Item__);
  if ((self->_rewards == (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) ||
     (pvVar2 = List_object___get_Item
                         (self->_rewards,self->_prizeIndex,
                          _MI_List_TreasurePrizeTypePair__get_Item__), pvVar2 == (void *)0x0))
  goto LAB_076be4e4;
  iVar12 = *(int *)((long)pvVar2 + 0x1c);
  if (iVar12 < 0) {
LAB_076bdb00:
    uStack_c0 = CONCAT44(uStack_c0._4_4_,key);
    pvVar2 = (void *)func_0x0368822c(_WeaponType_TypeInfo,&uStack_c0);
    iStack_88 = iVar12;
    pvVar7 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_88);
    pvVar3 = Dictionary_Int32Enum__object___get_Item
                       (self_00,key,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    if (pvVar3 == (void *)0x0) goto LAB_076be4e4;
    uStack_8c = *(undefined4 *)((long)pvVar3 + 0x18);
    pvVar3 = (void *)func_0x0368822c(uRam0000000008653270,&uStack_8c);
    pSVar5 = String__Format(_STR__Trying_to_get_level_data_for__0__at_lev,pvVar2,pvVar7,pvVar3,
                            (void *)0x0);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Debug_TypeInfo);
    }
    Debug__LogError(pSVar5,(void *)0x0);
    pSVar5 = _STR__Current_Weapon_Store__n_;
    pVVar8 = GM_TypeInfo->statics->Core;
    if ((pVVar8 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar8->_levelUpFactory == (VampireSurvivors_Framework_LevelUpFactory *)0x0))
    goto LAB_076be4e4;
    if (cRam000000000864ea60 == '\0') {
      init_metadata(&LevelUpFactory_TypeInfo);
      cRam000000000864ea60 = '\x01';
    }
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pSVar4 = LevelUpFactory_TypeInfo->statics->_weaponStore;
    if (pSVar4 == (System_Collections_Generic_LinkedList_T_ *)0x0) goto LAB_076be4e4;
    LinkedList_Int32Enum___GetEnumerator(pSVar4,_MI_LinkedList_WeaponType__GetEnumerator__);
    uStack_70 = uStack_a0;
    uStack_6c = uStack_9c;
    ppSStack_b8 = &pSStack_80;
    uStack_78 = uStack_a8;
    pSStack_80 = SStack_b0.klass;
    uStack_68 = uStack_98;
    uStack_c0 = 0;
    while (bVar1 = Enumerator_Int32Enum___MoveNext
                             ((int)&pSStack_80,_MI_Enumerator_WeaponType__MoveNext__), bVar1) {
      SStack_b0.klass = _WeaponType_TypeInfo;
      uStack_a8 = 0xffffffffffffffff;
      uStack_a0 = uStack_6c;
      pSVar6 = Enum__ToString(&SStack_b0,(void *)0x0);
      pSVar5 = String__Concat(pSVar5,pSVar6,(void *)0x0);
      pSVar5 = String__Concat(pSVar5,_STR___n_,(void *)0x0);
    }
    Enumerator_Int32Enum___Dispose((int)&pSStack_80,_MI_Enumerator_WeaponType__Dispose__);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    Debug__LogWarning(pSVar5,(void *)0x0);
    pSVar5 = _STR__Current_Excluded_Weapons__n_;
    pVVar8 = GM_TypeInfo->statics->Core;
    if ((pVVar8 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar8->_levelUpFactory == (VampireSurvivors_Framework_LevelUpFactory *)0x0))
    goto LAB_076be4e4;
    if (cRam000000000864ed0e == '\0') {
      init_metadata(&LevelUpFactory_TypeInfo);
      cRam000000000864ed0e = '\x01';
    }
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pSVar4 = LevelUpFactory_TypeInfo->statics->_excludedWeapons;
    if (pSVar4 == (System_Collections_Generic_LinkedList_T_ *)0x0) goto LAB_076be4e4;
    LinkedList_Int32Enum___GetEnumerator(pSVar4,_MI_LinkedList_WeaponType__GetEnumerator__);
    ppSStack_b8 = &pSStack_80;
    uStack_c0 = 0;
    uStack_78 = uStack_a8;
    pSStack_80 = SStack_b0.klass;
    uStack_68 = uStack_98;
    uStack_70 = uStack_a0;
    uStack_6c = uStack_9c;
    while (bVar1 = Enumerator_Int32Enum___MoveNext
                             ((int)&pSStack_80,_MI_Enumerator_WeaponType__MoveNext__), bVar1) {
      SStack_b0.klass = _WeaponType_TypeInfo;
      uStack_a8 = 0xffffffffffffffff;
      uStack_a0 = uStack_6c;
      pSVar6 = Enum__ToString(&SStack_b0,(void *)0x0);
      pSVar5 = String__Concat(pSVar5,pSVar6,(void *)0x0);
      pSVar5 = String__Concat(pSVar5,_STR___n_,(void *)0x0);
    }
    Enumerator_Int32Enum___Dispose((int)&pSStack_80,_MI_Enumerator_WeaponType__Dispose__);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    Debug__LogWarning(pSVar5,(void *)0x0);
    pSVar5 = _STR__Current_Banished_Weapons__n_;
    pVVar8 = GM_TypeInfo->statics->Core;
    if ((pVVar8 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar8->_levelUpFactory == (VampireSurvivors_Framework_LevelUpFactory *)0x0))
    goto LAB_076be4e4;
    if (cRam000000000864ed0f == '\0') {
      init_metadata(&LevelUpFactory_TypeInfo);
      cRam000000000864ed0f = '\x01';
    }
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pSVar4 = LevelUpFactory_TypeInfo->statics->_banishedWeapons;
    if (pSVar4 == (System_Collections_Generic_LinkedList_T_ *)0x0) goto LAB_076be4e4;
    LinkedList_Int32Enum___GetEnumerator(pSVar4,_MI_LinkedList_WeaponType__GetEnumerator__);
    ppSStack_b8 = &pSStack_80;
    uStack_c0 = 0;
    uStack_78 = uStack_a8;
    pSStack_80 = SStack_b0.klass;
    uStack_68 = uStack_98;
    uStack_70 = uStack_a0;
    uStack_6c = uStack_9c;
    while (bVar1 = Enumerator_Int32Enum___MoveNext
                             ((int)&pSStack_80,_MI_Enumerator_WeaponType__MoveNext__), bVar1) {
      SStack_b0.klass = _WeaponType_TypeInfo;
      uStack_a8 = 0xffffffffffffffff;
      uStack_a0 = uStack_6c;
      pSVar6 = Enum__ToString(&SStack_b0,(void *)0x0);
      pSVar5 = String__Concat(pSVar5,pSVar6,(void *)0x0);
      pSVar5 = String__Concat(pSVar5,_STR___n_,(void *)0x0);
    }
    Enumerator_Int32Enum___Dispose((int)&pSStack_80,_MI_Enumerator_WeaponType__Dispose__);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    Debug__LogWarning(pSVar5,(void *)0x0);
    pSVar5 = _STR__Current_Special_Weapons__n_;
    pVVar8 = GM_TypeInfo->statics->Core;
    if ((pVVar8 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (pVVar8->_levelUpFactory == (VampireSurvivors_Framework_LevelUpFactory *)0x0))
    goto LAB_076be4e4;
    if (cRam000000000864ea5f == '\0') {
      init_metadata(&LevelUpFactory_TypeInfo);
      cRam000000000864ea5f = '\x01';
    }
    if (*(int *)&LevelUpFactory_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pSVar4 = LevelUpFactory_TypeInfo->statics->_specialWeapons;
    if (pSVar4 == (System_Collections_Generic_LinkedList_T_ *)0x0) goto LAB_076be4e4;
    LinkedList_Int32Enum___GetEnumerator(pSVar4,_MI_LinkedList_WeaponType__GetEnumerator__);
    ppSStack_b8 = &pSStack_80;
    uStack_c0 = 0;
    uStack_78 = uStack_a8;
    pSStack_80 = SStack_b0.klass;
    uStack_68 = uStack_98;
    uStack_70 = uStack_a0;
    uStack_6c = uStack_9c;
    while (uVar14 = uStack_9c,
          bVar1 = Enumerator_Int32Enum___MoveNext
                            ((int)&pSStack_80,_MI_Enumerator_WeaponType__MoveNext__), bVar1) {
      SStack_b0.klass = _WeaponType_TypeInfo;
      uStack_a8 = 0xffffffffffffffff;
      uStack_a0 = uStack_6c;
      uStack_9c = uVar14;
      pSVar6 = Enum__ToString(&SStack_b0,(void *)0x0);
      pSVar5 = String__Concat(pSVar5,pSVar6,(void *)0x0);
      pSVar5 = String__Concat(pSVar5,_STR___n_,(void *)0x0);
    }
    Enumerator_Int32Enum___Dispose((int)&pSStack_80,_MI_Enumerator_WeaponType__Dispose__);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    Debug__LogWarning(pSVar5,(void *)0x0);
    pvVar2 = Dictionary_Int32Enum__object___get_Item
                       (self_00,key,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    if (pvVar2 == (void *)0x0) goto LAB_076be4e4;
    iVar12 = *(int *)((long)pvVar2 + 0x18);
    pvVar2 = Dictionary_Int32Enum__object___get_Item
                       (self_00,key,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    if (pvVar2 == (void *)0x0) goto LAB_076be4e4;
    iVar12 = iVar12 + -1;
    levelData = List_object___get_Item(pvVar2,iVar12,_MI_List_WeaponData__get_Item__);
    Debug__LogWarning(_STR__Using_last_level_s_data_as_a_fallback_,(void *)0x0);
  }
  else {
    pvVar2 = Dictionary_Int32Enum__object___get_Item
                       (self_00,key,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    if (pvVar2 == (void *)0x0) goto LAB_076be4e4;
    if (*(int *)((long)pvVar2 + 0x18) <= iVar12) goto LAB_076bdb00;
    pvVar2 = Dictionary_Int32Enum__object___get_Item
                       (self_00,key,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    if (pvVar2 == (void *)0x0) goto LAB_076be4e4;
    levelData = List_object___get_Item(pvVar2,iVar12,_MI_List_WeaponData__get_Item__);
  }
  if (self_01 == (VampireSurvivors_Data_Weapons_WeaponData *)0x0) goto LAB_076be4e4;
  pTVar13 = self->_Name;
  pSVar5 = WeaponData__GetLocalizedNameTerm(self_01,key,(void *)0x0);
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init(LocalizationManager_TypeInfo);
  }
  pSVar5 = LocalizationManager__GetTranslation
                     (pSVar5,true,0,true,false,(UnityEngine_GameObject *)0x0,(System_String *)0x0,
                      true,(void *)0x0);
  if (pTVar13 == (TMPro_TextMeshProUGUI *)0x0) goto LAB_076be4e4;
  (*pTVar13->klass->vt_set_text)(pTVar13,pSVar5,pTVar13->klass->mi_set_text);
  pTVar13 = self->_Name;
  if (pTVar13 == (TMPro_TextMeshProUGUI *)0x0) goto LAB_076be4e4;
  pSVar5 = (System_String *)(*pTVar13->klass->vt_get_text)(pTVar13,pTVar13->klass->mi_get_text);
  bVar1 = String__IsNullOrEmpty(pSVar5,(void *)0x0);
  if (bVar1) {
    pTVar13 = self->_Name;
    if (pTVar13 == (TMPro_TextMeshProUGUI *)0x0) goto LAB_076be4e4;
    (*pTVar13->klass->vt_set_text)(pTVar13,self_01->name,pTVar13->klass->mi_set_text);
  }
  pTVar13 = self->_Description;
  if (iVar12 == 0) {
    pSVar5 = WeaponData__GetLocalizedDescriptionTerm(self_01,key,(void *)0x0);
    if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init(LocalizationManager_TypeInfo);
    }
    pSVar5 = LocalizationManager__GetTranslation
                       (pSVar5,true,0,true,false,(UnityEngine_GameObject *)0x0,(System_String *)0x0,
                        true,(void *)0x0);
    if (pTVar13 == (TMPro_TextMeshProUGUI *)0x0) goto LAB_076be4e4;
    (*pTVar13->klass->vt_set_text)(pTVar13,pSVar5,pTVar13->klass->mi_set_text);
    pTVar13 = self->_Description;
    if (pTVar13 == (TMPro_TextMeshProUGUI *)0x0) goto LAB_076be4e4;
    pSVar5 = (System_String *)(*pTVar13->klass->vt_get_text)(pTVar13,pTVar13->klass->mi_get_text);
    bVar1 = String__IsNullOrEmpty(pSVar5,(void *)0x0);
    if (bVar1) {
      pTVar13 = self->_Description;
      if (pTVar13 == (TMPro_TextMeshProUGUI *)0x0) goto LAB_076be4e4;
      pTVar9 = pTVar13->klass;
      pSVar5 = self_01->description;
      goto LAB_076be244;
    }
  }
  else {
    pSVar5 = WeaponData__GetLocalizedDescriptionForLevel(self_01,levelData,key,(void *)0x0);
    if (pTVar13 == (TMPro_TextMeshProUGUI *)0x0) goto LAB_076be4e4;
    pTVar9 = pTVar13->klass;
LAB_076be244:
    (*pTVar9->vt_set_text)(pTVar13,pSVar5,pTVar9->mi_set_text);
  }
  pSVar5 = WeaponData__GetLocalizedTips(self_01,key,(void *)0x0);
  if ((self_01->isEvolution == false) || (bVar1 = String__IsNullOrEmpty(pSVar5,(void *)0x0), bVar1))
  {
    pTVar13 = self->_AdditionalInfo;
    if (pTVar13 == (TMPro_TextMeshProUGUI *)0x0) goto LAB_076be4e4;
    (*pTVar13->klass->vt_set_text)(pTVar13,_STR___,pTVar13->klass->mi_set_text);
  }
  else {
    pTVar13 = self->_AdditionalInfo;
    if (pTVar13 == (TMPro_TextMeshProUGUI *)0x0) goto LAB_076be4e4;
    (*pTVar13->klass->vt_set_text)(pTVar13,pSVar5,pTVar13->klass->mi_set_text);
  }
  pTVar13 = self->_Page;
  iStack_84 = self->_prizeIndex + 1;
  pSVar5 = Int32__ToString((int)&iStack_84,(void *)0x0);
  if (self->_rewards != (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) {
    iStack_84 = self->_rewards->_size;
    pSVar6 = Int32__ToString((int)&iStack_84,(void *)0x0);
    pSVar5 = String__Concat(pSVar5,_STR____,pSVar6,(void *)0x0);
    if (pTVar13 != (TMPro_TextMeshProUGUI *)0x0) {
      (*pTVar13->klass->vt_set_text)(pTVar13,pSVar5,pTVar13->klass->mi_set_text);
      pTVar13 = self->_Level;
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      pSVar5 = LocalizationManager__GetTranslation
                         (_STR__lang_ws_treasure_found_level_,true,0,true,false,
                          (UnityEngine_GameObject *)0x0,(System_String *)0x0,true,(void *)0x0);
      iStack_84 = iVar12 + 1;
      if (*(int *)&CultureInfo_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      provider = CultureInfo__get_InvariantCulture((void *)0x0);
      pSVar6 = Int32__ToString((int)&iStack_84,provider,(void *)0x0);
      pSVar5 = String__Concat(pSVar5,pSVar6,(void *)0x0);
      if (pTVar13 != (TMPro_TextMeshProUGUI *)0x0) {
        (*pTVar13->klass->vt_set_text)(pTVar13,pSVar5,pTVar13->klass->mi_set_text);
        pSVar5 = self_01->texture;
        pSVar6 = self_01->frameName;
        pUVar11 = self->_Icon;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        value = SpriteManager__GetSprite(pSVar6,pSVar5,true,(void *)0x0);
        if (pUVar11 != (UnityEngine_UIElements_Image *)0x0) {
          Image__set_sprite((UnityEngine_UI_Image *)pUVar11,value,(void *)0x0);
          if (self->_Page != (TMPro_TextMeshProUGUI *)0x0) {
            self_02 = Component__get_gameObject((UnityEngine_Component *)self->_Page,(void *)0x0);
            if ((self->_rewards != (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) &&
               (self_02 != (UnityEngine_GameObject *)0x0)) {
              GameObject__SetActive(self_02,1 < self->_rewards->_size,(void *)0x0);
              if ((self->_rewards != (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) &&
                 (pvVar2 = _MI_List_TreasurePrizeTypePair__get_Item__,
                 pvVar7 = List_object___get_Item
                                    (self->_rewards,self->_prizeIndex,
                                     _MI_List_TreasurePrizeTypePair__get_Item__),
                 pvVar7 != (void *)0x0)) {
                pUVar11 = self->_Background;
                puVar10 = (undefined8 *)&STR__0xffffff_;
                if ((*(int *)((long)pvVar7 + 0x18) != 0) && (self_01->isEvolution != false)) {
                  puVar10 = (undefined8 *)&STR__0xffff00_;
                }
                UVar15 = ColourHelper__HexToColor((System_String *)*puVar10,(void *)0x0);
                if (pUVar11 != (UnityEngine_UIElements_Image *)0x0) {
                  (*pUVar11->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
                            (UVar15.r,CONCAT44(uVar14,UVar15.g),UVar15.b,UVar15.a,pUVar11,
                             pUVar11->klass->mi_UnityEngine_UIElements_IResolvedStyle_get_alignSelf)
                  ;
                  WSTreasureInfoPanel__SetFrameStyle(self,self_01,pvVar2);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_076be4e4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076be88c Wilson.UI.WSTreasureInfoPanel$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSTreasureInfoPanel___ctor(Wilson_UI_WSTreasureInfoPanel *self,void *a1)

{
  undefined8 uVar1;
  List_VampireSurvivors_TreasurePrizeTypePair *self_00;
  void *extraout_x1;
  
  if ((bRam000000000864fbaf & 1) == 0) {
    init_metadata(&MI_List_TreasurePrizeTypePair___ctor__);
    init_metadata(&List_TreasurePrizeTypePair__TypeInfo);
    bRam000000000864fbaf = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_TreasurePrizeTypePair__TypeInfo;
  self->_showRewardDuration = 4.5;
  self->_fadeDuration = 0.5;
  self->_fastFadeDuration = 0.1;
  self_00 = (List_VampireSurvivors_TreasurePrizeTypePair *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_TreasurePrizeTypePair___ctor__);
  self->_rewards = self_00;
  write_barrier(&self->_rewards,self_00);
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,(void *)0x0);
  return;
}


//@@ 0761e764 VampireSurvivors.UI.TreasureReelUI.<>c$$.cctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c___cctor(void *a0)

{
  void *self;
  
  if ((bRam000000000864f769 & 1) == 0) {
    init_metadata(&__c_TypeInfo);
    bRam000000000864f769 = 1;
  }
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,(void *)0x0);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  write_barrier(*(undefined8 *)(___c_TypeInfo + 0xb8),self);
  return;
}


//@@ 0761c208 VampireSurvivors.UI.TreasureReelUI$$Constructor

void TreasureReelUI__Constructor
               (VampireSurvivors_UI_TreasureReelUI *self,
               VampireSurvivors_Framework_LevelUpFactory *level,
               VampireSurvivors_Objects_PlayerOptions *playerOptions,void *a3)

{
  self->_levelUp = level;
  write_barrier();
  self->_playerOptions = playerOptions;
  write_barrier(&self->_playerOptions,playerOptions);
  return;
}


//@@ 0761c3cc VampireSurvivors.UI.TreasureReelUI$$SetRewardIcon

void TreasureReelUI__SetRewardIcon
               (VampireSurvivors_UI_TreasureReelUI *self,System_String *spriteName,
               System_String *textureName,void *a3)

{
  UnityEngine_Sprite *value;
  UnityEngine_UIElements_Image *self_00;
  
  if ((bRam000000000864f75e & 1) == 0) {
    init_metadata(&SpriteManager_TypeInfo);
    bRam000000000864f75e = 1;
  }
  self_00 = self->RewardIcon;
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  value = SpriteManager__GetSprite(spriteName,textureName,true,(void *)0x0);
  if (self_00 != (UnityEngine_UIElements_Image *)0x0) {
    Image__set_sprite((UnityEngine_UI_Image *)self_00,value,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0761d274 VampireSurvivors.UI.TreasureReelUI$$MakeTexture_Any

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureReelUI__MakeTexture_Any(VampireSurvivors_UI_TreasureReelUI *self,bool shuffle,void *a2)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  void *pvVar4;
  System_Tuple_T1__T2_ *self_00;
  long lVar5;
  undefined8 *puVar6;
  Array_void *pAVar7;
  System_Comparison_T_ *self_01;
  List_void *self_02;
  void *pvVar8;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  void *pvStack_c8;
  void *pvStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  void *pvStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  void *pvStack_80;
  void *pvStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000864f760 & 1) == 0) {
    init_metadata(&Comparison_List_WeaponData___TypeInfo);
    init_metadata(&MI_Dictionary_WeaponType__List_WeaponData___GetEnumerator__);
    init_metadata(&MI_Enumerator_List_WeaponData___Dispose__);
    init_metadata(&MI_Enumerator_WeaponType__List_WeaponData___Dispose__);
    init_metadata(&MI_Enumerator_WeaponType__List_WeaponData___MoveNext__);
    init_metadata(&MI_Enumerator_List_WeaponData___MoveNext__);
    init_metadata(&MI_Enumerator_WeaponType__List_WeaponData___get_Current__);
    init_metadata(&MI_Enumerator_List_WeaponData___get_Current__);
    init_metadata(&MI_Shuffle_List_WeaponData____);
    init_metadata(&MI_KeyValuePair_WeaponType__List_WeaponData___get_Value__);
    init_metadata(&MI_List_List_WeaponData___Add__);
    init_metadata(&MI_List_Tuple_string__string___Add__);
    init_metadata(&MI_List_List_WeaponData___GetEnumerator__);
    init_metadata(&MI_List_List_WeaponData___Sort__);
    init_metadata(&MI_List_List_WeaponData____ctor__);
    init_metadata(&MI_List_WeaponData__get_Item__);
    init_metadata(&List_List_WeaponData___TypeInfo);
    init_metadata(&MI_Tuple_string__string___ctor__);
    init_metadata(&Tuple_string__string__TypeInfo);
    init_metadata(&MI___c__MakeTexture_Any_b__35_0__);
    init_metadata(&__c_TypeInfo);
    bRam000000000864f760 = 1;
  }
  uStack_70 = 0;
  uStack_b0 = 0;
  puStack_a8 = (undefined8 *)0x0;
  pvStack_a0 = (void *)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  pvStack_78 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pvVar4 = (void *)object_new(_List_List_WeaponData___TypeInfo);
  List_object____ctor(pvVar4,_MI_List_List_WeaponData____ctor__);
  if (self->_allWeaponsData != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self->_allWeaponsData,_MI_Dictionary_WeaponType__List_WeaponData___GetEnumerator__);
    uStack_70 = uStack_b8;
    uStack_88 = uStack_d0;
    uStack_90 = uStack_d8;
    pvStack_78 = pvStack_c0;
    pvStack_80 = pvStack_c8;
    while( true ) {
      bVar3 = Enumerator_Int32Enum__object___MoveNext
                        ((int)&uStack_90,_MI_Enumerator_WeaponType__List_WeaponData___MoveNext__);
      lVar2 = _MI_List_List_WeaponData___Add__;
      if (!bVar3) break;
      if (pvVar4 == (void *)0x0) {
LAB_0761d6c0:
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      lVar5 = *(long *)((long)pvVar4 + 0x10);
      *(int *)((long)pvVar4 + 0x1c) = *(int *)((long)pvVar4 + 0x1c) + 1;
      if (lVar5 == 0) goto LAB_0761d6c0;
      uVar1 = *(uint *)((long)pvVar4 + 0x18);
      if (uVar1 < *(uint *)(lVar5 + 0x18)) {
        *(uint *)((long)pvVar4 + 0x18) = uVar1 + 1;
        *(void **)(lVar5 + (long)(int)uVar1 * 8 + 0x20) = pvStack_78;
        write_barrier();
      }
      else {
        List_object___AddWithResize
                  (pvVar4,pvStack_78,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
    }
    Enumerator_Int32Enum__object___Dispose
              ((int)&uStack_90,_MI_Enumerator_WeaponType__List_WeaponData___Dispose__);
    if (shuffle) {
      Extensions__Shuffle_object_(pvVar4,_MI_Shuffle_List_WeaponData____);
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        rt_class_init();
      }
      puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      self_01 = (System_Comparison_T_ *)puVar6[1];
      if (self_01 == (System_Comparison_T_ *)0x0) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          rt_class_init();
          puVar6 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar8 = (void *)*puVar6;
        self_01 = (System_Comparison_T_ *)object_new(_Comparison_List_WeaponData___TypeInfo);
        Comparison_object____ctor
                  (self_01,pvVar8,(int)_MI___c__MakeTexture_Any_b__35_0__,(void *)0x0);
        puVar6 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
        *puVar6 = self_01;
        write_barrier(puVar6,self_01);
      }
      if (pvVar4 == (void *)0x0) goto LAB_0761d6d4;
      List_object___Sort(pvVar4,self_01,_MI_List_List_WeaponData___Sort__);
    }
    else if (pvVar4 == (void *)0x0) goto LAB_0761d6d4;
    List_object___GetEnumerator(pvVar4,_MI_List_List_WeaponData___GetEnumerator__);
    pvStack_a0 = pvStack_c8;
    uStack_b0 = 0;
    puStack_a8 = &uStack_90;
    while( true ) {
      bVar3 = Enumerator_object___MoveNext
                        ((int)&uStack_b0,_MI_Enumerator_List_WeaponData___MoveNext__);
      pvVar4 = pvStack_a0;
      if (!bVar3) {
        Enumerator_object___Dispose((int)&uStack_b0,_MI_Enumerator_List_WeaponData___Dispose__);
        return;
      }
      if (pvStack_a0 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      self_02 = self->_weaponNamesNew;
      pvVar8 = List_object___get_Item(pvStack_a0,0,_MI_List_WeaponData__get_Item__);
      if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      pvVar8 = *(void **)((long)pvVar8 + 0x68);
      pvVar4 = List_object___get_Item(pvVar4,0,_MI_List_WeaponData__get_Item__);
      if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      pvVar4 = *(void **)((long)pvVar4 + 0x60);
      self_00 = (System_Tuple_T1__T2_ *)object_new(_Tuple_string__string__TypeInfo);
      Tuple_object__object____ctor(self_00,pvVar8,pvVar4,_MI_Tuple_string__string___ctor__);
      lVar2 = _MI_List_Tuple_string__string___Add__;
      if (self_02 == (List_void *)0x0) break;
      pAVar7 = self_02->_items;
      self_02->_version = self_02->_version + 1;
      if (pAVar7 == (Array_void *)0x0) break;
      uVar1 = self_02->_size;
      if (uVar1 < (uint)pAVar7->length) {
        self_02->_size = uVar1 + 1;
        pAVar7->items[(int)uVar1] = self_00;
        write_barrier(pAVar7->items + (int)uVar1,self_00);
      }
      else {
        List_object___AddWithResize
                  (self_02,self_00,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
LAB_0761d6d4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0761cdd8 VampireSurvivors.UI.TreasureReelUI$$MakeTexture_ExistingWeapons

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureReelUI__MakeTexture_ExistingWeapons
               (VampireSurvivors_UI_TreasureReelUI *self,
               VampireSurvivors_Objects_Characters_CharacterController *character,void *a2)

{
  uint uVar1;
  long lVar2;
  int key;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  System_Tuple_T1__T2_ *self_01;
  VampireSurvivors_Objects_Characters_CharacterController *extraout_x1;
  void *pvVar4;
  Array_void *pAVar5;
  List_void *self_02;
  void *item1;
  undefined8 uStack_d8;
  undefined8 *puStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000864f762 & 1) == 0) {
    init_metadata(&MI_Dictionary_WeaponType__List_WeaponData___GetEnumerator__);
    init_metadata(&MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    init_metadata(&MI_Enumerator_WeaponType__Dispose__);
    init_metadata(&MI_Enumerator_WeaponType__List_WeaponData___Dispose__);
    init_metadata(&MI_Enumerator_WeaponType__List_WeaponData___MoveNext__);
    init_metadata(&MI_Enumerator_WeaponType__MoveNext__);
    init_metadata(&MI_Enumerator_WeaponType__List_WeaponData___get_Current__);
    init_metadata(&MI_Enumerator_WeaponType__get_Current__);
    init_metadata(&MI_KeyValuePair_WeaponType__List_WeaponData___get_Key__);
    init_metadata(&MI_List_WeaponType__Add__);
    init_metadata(&MI_List_Tuple_string__string___Add__);
    init_metadata(&MI_List_WeaponType__GetEnumerator__);
    init_metadata(&MI_List_WeaponType___ctor__);
    init_metadata(&MI_List_WeaponType__get_Count__);
    init_metadata(&MI_List_WeaponData__get_Item__);
    init_metadata(&List_WeaponType__TypeInfo);
    init_metadata(&MI_Tuple_string__string___ctor__);
    init_metadata(&Tuple_string__string__TypeInfo);
    bRam000000000864f762 = 1;
    character = extraout_x1;
  }
  uStack_70 = 0;
  uStack_b0 = 0;
  puStack_a8 = (undefined8 *)0x0;
  uStack_a0 = 0;
  puStack_88 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo,character);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  if (self_00 != (System_Collections_Generic_List_T_ *)0x0) {
    if (*(int *)&self_00[3]._syncRoot < 1) {
      if (self->_allWeaponsData == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)
      goto LAB_0761d198;
      Dictionary_Int32Enum__object___GetEnumerator
                (self->_allWeaponsData,_MI_Dictionary_WeaponType__List_WeaponData___GetEnumerator__)
      ;
      puStack_88 = puStack_d0;
      uStack_90 = uStack_d8;
      uStack_78 = uStack_c0;
      uStack_80 = uStack_c8;
      uStack_70 = uStack_b8;
      uStack_d8 = 0;
      while( true ) {
        bVar3 = Enumerator_Int32Enum__object___MoveNext
                          ((int)&uStack_90,_MI_Enumerator_WeaponType__List_WeaponData___MoveNext__);
        lVar2 = _MI_List_WeaponType__Add__;
        if (!bVar3) break;
        pvVar4 = self_00[2]._syncRoot;
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        uVar1 = *(uint *)&self_00[3]._syncRoot;
        if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
          *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
          *(int *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = (int)uStack_80;
        }
        else {
          List_Int32Enum___AddWithResize
                    (self_00,(int)uStack_80,
                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
      Enumerator_Int32Enum__object___Dispose
                ((int)&uStack_90,_MI_Enumerator_WeaponType__List_WeaponData___Dispose__);
      puStack_d0 = &uStack_90;
    }
    List_Int32Enum___GetEnumerator(self_00,_MI_List_WeaponType__GetEnumerator__);
    uStack_a0 = uStack_c8;
    puStack_a8 = puStack_d0;
    uStack_b0 = uStack_d8;
    while( true ) {
      bVar3 = Enumerator_Int32Enum___MoveNext((int)&uStack_b0,_MI_Enumerator_WeaponType__MoveNext__)
      ;
      if (!bVar3) {
        Enumerator_Int32Enum___Dispose((int)&uStack_b0,_MI_Enumerator_WeaponType__Dispose__);
        return;
      }
      if (self->_allWeaponsData == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      key = (int)uStack_a0;
      self_02 = self->_weaponNamesNew;
      pvVar4 = Dictionary_Int32Enum__object___get_Item
                         (self->_allWeaponsData,(int)uStack_a0,
                          _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
      if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      pvVar4 = List_object___get_Item(pvVar4,0,_MI_List_WeaponData__get_Item__);
      if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      if (self->_allWeaponsData == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      item1 = *(void **)((long)pvVar4 + 0x68);
      pvVar4 = Dictionary_Int32Enum__object___get_Item
                         (self->_allWeaponsData,key,
                          _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
      if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      pvVar4 = List_object___get_Item(pvVar4,0,_MI_List_WeaponData__get_Item__);
      if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      pvVar4 = *(void **)((long)pvVar4 + 0x60);
      self_01 = (System_Tuple_T1__T2_ *)object_new(_Tuple_string__string__TypeInfo);
      Tuple_object__object____ctor(self_01,item1,pvVar4,_MI_Tuple_string__string___ctor__);
      lVar2 = _MI_List_Tuple_string__string___Add__;
      if (self_02 == (List_void *)0x0) break;
      pAVar5 = self_02->_items;
      self_02->_version = self_02->_version + 1;
      if (pAVar5 == (Array_void *)0x0) break;
      uVar1 = self_02->_size;
      if (uVar1 < (uint)pAVar5->length) {
        self_02->_size = uVar1 + 1;
        pAVar5->items[(int)uVar1] = self_01;
        write_barrier(pAVar5->items + (int)uVar1,self_01);
      }
      else {
        List_object___AddWithResize
                  (self_02,self_01,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
LAB_0761d198:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0761df3c VampireSurvivors.UI.TreasureReelUI$$StartScrolling

void TreasureReelUI__StartScrolling(VampireSurvivors_UI_TreasureReelUI *self,void *a1)

{
  self->_isActive = true;
  return;
}


//@@ 0761df7c VampireSurvivors.UI.TreasureReelUI$$Update

void TreasureReelUI__Update(VampireSurvivors_UI_TreasureReelUI *self,void *a1)

{
  long lVar1;
  UnityEngine_UI_RawImage *self_00;
  float fVar2;
  float fVar3;
  UnityEngine_Rect value;
  
  if (self->_isActive == false) {
    return;
  }
  self_00 = self->_RewardImage;
  if (self_00 != (UnityEngine_UI_RawImage *)0x0) {
    fVar3 = (self_00->m_UVRect).m_YMin;
    fVar2 = Time__get_deltaTime((void *)0x0);
    lVar1 = (ulong)(uint)(fVar3 - fVar2 * self->Speed) << 0x20;
    value.m_Width = 1.0;
    value.m_Height = 1.0;
    value.m_XMin = (float)(int)lVar1;
    value.m_YMin = (float)(int)((ulong)lVar1 >> 0x20);
    RawImage__set_uvRect(self_00,value,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0761e2f8 VampireSurvivors.UI.TreasureReelUI$$HideBeam

void TreasureReelUI__HideBeam(VampireSurvivors_UI_TreasureReelUI *self,void *a1)

{
  UnityEngine_RectTransform *target;
  UnityEngine_RectTransform *self_00;
  UnityEngine_Vector2 UVar1;
  
  if (self->RewardBeam != (UnityEngine_UIElements_Image *)0x0) {
    target = Graphic__get_rectTransform((UnityEngine_UI_Graphic *)self->RewardBeam,(void *)0x0);
    if ((self->RewardBeam != (UnityEngine_UIElements_Image *)0x0) &&
       (self_00 = Graphic__get_rectTransform((UnityEngine_UI_Graphic *)self->RewardBeam,(void *)0x0)
       , self_00 != (UnityEngine_RectTransform *)0x0)) {
      UVar1 = RectTransform__get_sizeDelta(self_00,(void *)0x0);
      DOTweenModuleUI__DOSizeDelta
                (target,(UnityEngine_Vector2)((ulong)UVar1 & 0xffffffff00000000),0.5,false,
                 (void *)0x0);
      DOTweenModuleUI__DOFade((UnityEngine_UI_Image *)self->RewardBeam,0.0,0.5,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0761e3e4 VampireSurvivors.UI.TreasureReelUI$$Reset

void TreasureReelUI__Reset(VampireSurvivors_UI_TreasureReelUI *self,void *a1)

{
  UnityEngine_RectTransform *self_00;
  UnityEngine_RectTransform *self_01;
  UnityEngine_Transform *self_02;
  UnityEngine_Vector2 UVar1;
  
  if (self->Reward != (UnityEngine_GameObject *)0x0) {
    GameObject__SetActive(self->Reward,false,(void *)0x0);
    DOTweenModuleUI__DOFade((UnityEngine_UI_Image *)self->RewardBeam,0.5,0.0001,(void *)0x0);
    if (self->RewardBeam != (UnityEngine_UIElements_Image *)0x0) {
      self_00 = Graphic__get_rectTransform((UnityEngine_UI_Graphic *)self->RewardBeam,(void *)0x0);
      if ((self->RewardBeam != (UnityEngine_UIElements_Image *)0x0) &&
         (self_01 = Graphic__get_rectTransform
                              ((UnityEngine_UI_Graphic *)self->RewardBeam,(void *)0x0),
         self_01 != (UnityEngine_RectTransform *)0x0)) {
        UVar1 = RectTransform__get_sizeDelta(self_01,(void *)0x0);
        if (self_00 != (UnityEngine_RectTransform *)0x0) {
          UVar1.x = 115.0;
          RectTransform__set_sizeDelta(self_00,UVar1,(void *)0x0);
          self_02 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
          if (self_02 != (UnityEngine_Transform *)0x0) {
            Transform__set_localPosition(self_02,self->_originalPosition,(void *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0761e4b0 VampireSurvivors.UI.TreasureReelUI$$FlashOff

void TreasureReelUI__FlashOff(VampireSurvivors_UI_TreasureReelUI *self,void *a1)

{
  if (self->_FlashBackground != (UnityEngine_UIElements_Image *)0x0) {
    Behaviour__set_enabled((UnityEngine_Behaviour *)self->_FlashBackground,false,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0761e4cc VampireSurvivors.UI.TreasureReelUI$$OnDestroy

void TreasureReelUI__OnDestroy(VampireSurvivors_UI_TreasureReelUI *self,void *a1)

{
  if (self->_Star1TweenRot != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Kill(self->_Star1TweenRot,true,(void *)0x0);
  }
  if (self->_Star2TweenRot != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Kill(self->_Star2TweenRot,true,(void *)0x0);
  }
  if (self->_Star1TweenScale != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Kill(self->_Star1TweenScale,true,(void *)0x0);
  }
  if (self->_Star2TweenScale != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Kill(self->_Star2TweenScale,true,(void *)0x0);
    return;
  }
  return;
}


//@@ 0761e62c VampireSurvivors.UI.TreasureReelUI$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureReelUI___ctor(VampireSurvivors_UI_TreasureReelUI *self,void *a1)

{
  undefined8 uVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *extraout_x1;
  
  if ((bRam000000000864f767 & 1) == 0) {
    init_metadata(&MI_Dictionary_WeaponType__List_WeaponData____ctor__);
    init_metadata(&Dictionary_WeaponType__List_WeaponData___TypeInfo);
    bRam000000000864f767 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _Dictionary_WeaponType__List_WeaponData___TypeInfo;
  self->ReelFadeoutDistance = 600.0;
  self->_minAmountOfPowerups = 0xc;
  self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)object_new(uVar1,a1);
  Dictionary_Int32Enum__object____ctor(self_00,_MI_Dictionary_WeaponType__List_WeaponData____ctor__)
  ;
  self->_allWeaponsData = self_00;
  write_barrier(&self->_allWeaponsData,self_00);
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,(void *)0x0);
  return;
}


