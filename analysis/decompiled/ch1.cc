//@@ 075ccd18 Wilson.UI.WSOpenTreasurePage.WSTreasurePlaybackSettings$$StartCoins

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSTreasurePlaybackSettings__StartCoins(void *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  UnityEngine_ParticleSystem *pUStack_28;
  
  if ((bRam000000000864f552 & 1) == 0) {
    init_metadata(&MI_Enumerator_ParticleSystem__Dispose__);
    init_metadata(&MI_Enumerator_ParticleSystem__MoveNext__);
    init_metadata(&MI_Enumerator_ParticleSystem__get_Current__);
    init_metadata(&MI_List_ParticleSystem__GetEnumerator__);
    bRam000000000864f552 = 1;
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
      ParticleSystem__Play(pUStack_28,(void *)0x0);
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 075d17c0 Wilson.UI.WSOpenTreasurePage.WSTreasurePlaybackSettings$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSTreasurePlaybackSettings___ctor(void *self,void *a1)

{
  void *pvVar1;
  void *extraout_x1;
  
  if ((bRam000000000864f554 & 1) == 0) {
    init_metadata(&MI_List_ParticleSystem___ctor__);
    init_metadata(&MI_List_TreasureReelUI___ctor__);
    init_metadata(&List_TreasureReelUI__TypeInfo);
    init_metadata(&List_ParticleSystem__TypeInfo);
    bRam000000000864f554 = 1;
    a1 = extraout_x1;
  }
  pvVar1 = (void *)object_new(_List_ParticleSystem__TypeInfo,a1);
  List_object____ctor(pvVar1,_MI_List_ParticleSystem___ctor__);
  *(undefined8 *)((long)self + 0x10) = pvVar1;
  write_barrier((undefined8 *)((long)self + 0x10),pvVar1);
  pvVar1 = (void *)object_new(_List_TreasureReelUI__TypeInfo);
  List_object____ctor(pvVar1,_MI_List_TreasureReelUI___ctor__);
  *(undefined8 *)((long)self + 0x18) = pvVar1;
  write_barrier((undefined8 *)((long)self + 0x18),pvVar1);
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 075d1904 Wilson.UI.WSOpenTreasurePage.<>c$$.ctor

void __c___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 075d1910 Wilson.UI.WSOpenTreasurePage.<>c$$<AnimationFinished>b__108_2

void __c___AnimationFinished_b__108_2(void *self,void *a1)

{
  return;
}


//@@ 075d1914 Wilson.UI.WSOpenTreasurePage.<>c__DisplayClass115_0$$<StartPlayingCoins>b__0

float __c__DisplayClass115_0___StartPlayingCoins_b__0(void *self,void *a1)

{
  return *(float *)((long)self + 0x10);
}


//@@ 075d0098 Wilson.UI.WSOpenTreasurePage.<>c__DisplayClass138_0$$.ctor

void __c__DisplayClass138_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 075d192c Wilson.UI.WSOpenTreasurePage.<>c__DisplayClass138_0$$<TweenCoins>b__1

void __c__DisplayClass138_0___TweenCoins_b__1(void *self,float x,void *a2)

{
  *(float *)((long)self + 0x10) = x;
  return;
}


//@@ 075d19c0 Wilson.UI.WSOpenTreasurePage.<>c__DisplayClass138_0$$<TweenCoins>b__3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass138_0___TweenCoins_b__3(void *self,void *a1)

{
  long *plVar1;
  DG_Tweening_Tween *pDVar2;
  DG_Tweening_TweenCallback *self_00;
  long lVar3;
  
  if ((bRam000000000864f557 & 1) == 0) {
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI___c__DisplayClass138_0__TweenCoins_b__4__);
    bRam000000000864f557 = 1;
  }
  if ((*(long *)((long)self + 0x18) != 0) &&
     (plVar1 = *(long **)(*(long *)((long)self + 0x18) + 0x138), plVar1 != (long *)0x0)) {
    (**(code **)(*plVar1 + 0x2a8))
              (0x3f800000,0x3f800000,0,0x3f800000,plVar1,*(undefined8 *)(*plVar1 + 0x2b0));
    lVar3 = *(long *)((long)self + 0x18);
    if (lVar3 != 0) {
      if (*(DG_Tweening_Tween **)(lVar3 + 0x360) != (DG_Tweening_Tween *)0x0) {
        TweenExtensions__Kill(*(DG_Tweening_Tween **)(lVar3 + 0x360),false,(void *)0x0);
        lVar3 = *(long *)((long)self + 0x18);
      }
      self_00 = *(DG_Tweening_TweenCallback **)((long)self + 0x20);
      if (self_00 == (DG_Tweening_TweenCallback *)0x0) {
        self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
        TweenCallback___ctor
                  (self_00,self,(int)_MI___c__DisplayClass138_0__TweenCoins_b__4__,(void *)0x0);
        *(DG_Tweening_TweenCallback **)((long)self + 0x20) = self_00;
        write_barrier((long *)((long)self + 0x20),self_00);
      }
      pDVar2 = DOVirtual__DelayedCall(0.1,self_00,true,(void *)0x0);
      if (lVar3 != 0) {
        *(DG_Tweening_Tween **)(lVar3 + 0x360) = pDVar2;
        write_barrier(lVar3 + 0x360);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075d03b8 Wilson.UI.WSOpenTreasurePage.<>c__DisplayClass139_0$$.ctor

void __c__DisplayClass139_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 075d1b94 Wilson.UI.WSOpenTreasurePage.<>c__DisplayClass139_0$$<SkipCoins>b__1

void __c__DisplayClass139_0___SkipCoins_b__1(void *self,float x,void *a2)

{
  *(float *)((long)self + 0x10) = x;
  return;
}


//@@ 075d1c28 Wilson.UI.WSOpenTreasurePage.<>c__DisplayClass139_0$$<SkipCoins>b__3

void __c__DisplayClass139_0___SkipCoins_b__3(void *self,void *a1)

{
  long *plVar1;
  
  if ((*(long *)((long)self + 0x18) != 0) &&
     (plVar1 = *(long **)(*(long *)((long)self + 0x18) + 0x138), plVar1 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x075d1c64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x2a8))
              (0x3f800000,0x3f6bebec,0x3c808081,0x3f800000,plVar1,*(undefined8 *)(*plVar1 + 0x2b0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075d1c70 Wilson.UI.WSOpenTreasurePage.<LoopChestDelay>d__114$$MoveNext

bool _LoopChestDelay_d__114__MoveNext(void *self,void *a1)

{
  int iVar1;
  
  iVar1 = *(int *)((long)self + 0x10);
  if (iVar1 == 0) {
    *(undefined8 *)((long)self + 0x18) = 0;
    *(undefined4 *)((long)self + 0x10) = 0xffffffff;
    write_barrier((undefined8 *)((long)self + 0x18),0);
    *(undefined4 *)((long)self + 0x10) = 1;
  }
  else if (iVar1 == 1) {
    *(undefined4 *)((long)self + 0x10) = 0xffffffff;
    if (*(Wilson_UI_WSOpenTreasurePage **)((long)self + 0x20) == (Wilson_UI_WSOpenTreasurePage *)0x0
       ) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    WSOpenTreasurePage__LoopChest(*(Wilson_UI_WSOpenTreasurePage **)((long)self + 0x20),a1);
  }
  return iVar1 == 0;
}


//@@ 075cb390 Wilson.UI.WSOpenTreasurePage$$OnDestroy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__OnDestroy(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  void *self_00;
  Zenject_SignalBus *self_01;
  
  if ((bRam000000000864f51c & 1) == 0) {
    init_metadata(&Action_GameplaySignals_OpenTreasureSignal__TypeInfo);
    init_metadata(&MI_Unsubscribe_GameplaySignals_OpenTreasureSignal___);
    init_metadata(&MI_CacheTreasure__);
    bRam000000000864f51c = 1;
  }
  BaseUIPage__OnDestroy((VampireSurvivors_UI_BaseUIPage *)self,(void *)0x0);
  self_01 = self->_signalBus;
  self_00 = (void *)object_new(_Action_GameplaySignals_OpenTreasureSignal__TypeInfo);
  Action_GameplaySignals_OpenTreasureSignal____ctor
            (self_00,self,(int)_MI_CacheTreasure__,(void *)0x0);
  if (self_01 != (Zenject_SignalBus *)0x0) {
    SignalBus__Unsubscribe_GameplaySignals_OpenTreasureSignal_
              (self_01,self_00,_MI_Unsubscribe_GameplaySignals_OpenTreasureSignal___);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cb938 Wilson.UI.WSOpenTreasurePage$$OpenTreasure

void WSOpenTreasurePage__OpenTreasure(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  void *in_x2;
  
  if (self->_openButtonPressed == false) {
    self->_openButtonPressed = true;
    if (self->_idleTimer != (DG_Tweening_Tween *)0x0) {
      in_x2 = (void *)0x0;
      TweenExtensions__Kill(self->_idleTimer,false,(void *)0x0);
    }
    if (self->_isPlaying == false) {
      if (self->_currentTreasure != (VampireSurvivors_Data_Stage_Treasure *)0x0) {
        WSOpenTreasurePage__Play(self,self->_currentTreasure->level,in_x2);
        return;
      }
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
  return;
}


//@@ 075cbfb4 Wilson.UI.WSOpenTreasurePage$$AnimationFinished

void WSOpenTreasurePage__AnimationFinished(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  void *extraout_x1;
  
  if ((bRam000000000864f51f & 1) == 0) {
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI__AnimationFinished_b__108_0__);
    bRam000000000864f51f = 1;
    a1 = extraout_x1;
  }
  func_0x07bc561c(self->_animFinishedTimer,a1);
  return;
}


//@@ 075cc528 Wilson.UI.WSOpenTreasurePage$$PlayBackgroundBurstPFX

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__PlayBackgroundBurstPFX(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  UnityEngine_UIElements_Image *pUVar3;
  UnityEngine_Material *pUVar4;
  void *extraout_x1;
  UnityEngine_ParticleSystem *x;
  
  if ((bRam000000000864f521 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI_SetEase_Tween___);
    init_metadata(&WSOpenTreasurePage_TypeInfo);
    bRam000000000864f521 = 1;
    a1 = extraout_x1;
  }
  x = self->_backgroundBurstPFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (self->_backgroundBurstPFX == (UnityEngine_ParticleSystem *)0x0) goto LAB_075cc688;
    ParticleSystem__Play(self->_backgroundBurstPFX,(void *)0x0);
  }
  pDVar2 = self->_backgroundGradientScaleTween;
  if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,(void *)0x0);
  }
  pUVar3 = self->_backgroundGradient;
  if (pUVar3 != (UnityEngine_UIElements_Image *)0x0) {
    pUVar4 = (UnityEngine_Material *)
             (*pUVar3->klass->vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                       (pUVar3,pUVar3->klass->
                               mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
    ;
    if (*(int *)&WSOpenTreasurePage_TypeInfo->field_0xe4 == 0) {
      rt_class_init(WSOpenTreasurePage_TypeInfo);
    }
    if (pUVar4 != (UnityEngine_Material *)0x0) {
      Material__SetFloat(pUVar4,WSOpenTreasurePage_TypeInfo->statics->_BackgroundGradientDistanceID,
                         0.0,(void *)0x0);
      pUVar3 = self->_backgroundGradient;
      if (pUVar3 != (UnityEngine_UIElements_Image *)0x0) {
        pUVar4 = (UnityEngine_Material *)
                 (*pUVar3->klass->
                   vt_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius)
                           (pUVar3,pUVar3->klass->
                                   mi_UnityEngine_UIElements_IResolvedStyle_get_borderBottomRightRadius
                           );
        pDVar2 = ShortcutExtensions__DOFloat
                           (pUVar4,1.0,
                            WSOpenTreasurePage_TypeInfo->statics->_BackgroundGradientDistanceID,2.0,
                            (void *)0x0);
        pDVar2 = TweenExtensions__SetGameId(pDVar2,(void *)0x0);
        pDVar2 = TweenSettingsExtensions__SetEase_object_
                           (pDVar2,self->_backgroundGradientScaleCurve,_MI_SetEase_Tween___);
        self->_backgroundGradientScaleTween = pDVar2;
        write_barrier(&self->_backgroundGradientScaleTween);
        return;
      }
    }
  }
LAB_075cc688:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cc78c Wilson.UI.WSOpenTreasurePage$$ChestTintRarityGlow

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__ChestTintRarityGlow(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  DG_Tweening_Tween *pDVar4;
  void *t;
  WSOpenTreasurePage_WSTreasurePlaybackSettings *pWVar5;
  UnityEngine_Material *self_00;
  UnityEngine_Color value;
  
  if ((bRam000000000864f523 & 1) == 0) {
    init_metadata(&MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
    init_metadata(&WSOpenTreasurePage_TypeInfo);
    bRam000000000864f523 = 1;
  }
  pDVar4 = self->_chestGlowTween;
  if ((pDVar4 != (DG_Tweening_Tween *)0x0) && (pDVar4->active != false)) {
    TweenExtensions__Kill(pDVar4,false,(void *)0x0);
  }
  pWVar5 = self->_currentPlayback;
  if (pWVar5 != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) {
    uVar1 = (pWVar5->RarityGlowChestColor).r;
    uVar2 = (pWVar5->RarityGlowChestColor).g;
    uVar3 = (pWVar5->RarityGlowChestColor).b;
    value.b = (float)uVar3;
    value.g = (float)uVar2;
    value.r = (float)uVar1;
    self_00 = self->chestMaterialInstance;
    if (*(int *)&WSOpenTreasurePage_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    if (self_00 != (UnityEngine_Material *)0x0) {
      value.a = 0.0;
      Material__SetColor(self_00,WSOpenTreasurePage_TypeInfo->statics->_ChestTintColorID,value,
                         (void *)0x0);
      if (self->_currentPlayback != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) {
        t = ShortcutExtensions__DOColor
                      (self->chestMaterialInstance,self->_currentPlayback->RarityGlowChestColor,
                       WSOpenTreasurePage_TypeInfo->statics->_ChestTintColorID,0.5,(void *)0x0);
        pDVar4 = TweenSettingsExtensions__SetEase_object_
                           (t,self->chestGlowCurve,
                            _MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
        pDVar4 = TweenExtensions__SetGameId(pDVar4,(void *)0x0);
        self->_chestGlowTween = pDVar4;
        write_barrier(&self->_chestGlowTween);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075ccbc4 Wilson.UI.WSOpenTreasurePage$$StartPlayingCoins

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__StartPlayingCoins(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  undefined8 uVar1;
  void *self_00;
  void *self_01;
  void *self_02;
  DG_Tweening_Tween *tween;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  
  if ((bRam000000000864f526 & 1) == 0) {
    init_metadata(&DOGetter_float__TypeInfo);
    init_metadata(&DOSetter_float__TypeInfo);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI___c__DisplayClass115_0__StartPlayingCoins_b__0__);
    init_metadata(&MI___c__DisplayClass115_0__StartPlayingCoins_b__1__);
    init_metadata(&__c__DisplayClass115_0_TypeInfo);
    bRam000000000864f526 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass115_0_TypeInfo,a1);
  Object___ctor(self_00,(void *)0x0);
  if ((self->_currentPlayback != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) &&
     (WSTreasurePlaybackSettings__StartCoins(self->_currentPlayback,a1_00),
     uVar1 = _DOGetter_float__TypeInfo, self_00 != (void *)0x0)) {
    *(undefined4 *)((long)self_00 + 0x10) = 0;
    self_01 = (void *)object_new(uVar1);
    DOGetter_float____ctor
              (self_01,self_00,(int)_MI___c__DisplayClass115_0__StartPlayingCoins_b__0__,(void *)0x0
              );
    self_02 = (void *)object_new(_DOSetter_float__TypeInfo);
    DOSetter_float____ctor
              (self_02,self_00,(int)_MI___c__DisplayClass115_0__StartPlayingCoins_b__1__,(void *)0x0
              );
    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    tween = DOTween__To(self_01,self_02,0.75,1.0,(void *)0x0);
    TweenExtensions__SetGameId(tween,(void *)0x0);
    WSOpenTreasurePage__TweenCoins(self,a1_01);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cd400 Wilson.UI.WSOpenTreasurePage$$StopScrollingReels

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__StopScrollingReels(Wilson_UI_WSOpenTreasurePage *self,void *a1)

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
  if ((bRam000000000864f527 & 1) == 0) {
    init_metadata(&MI_Enumerator_TreasureReelUI__Dispose__);
    init_metadata(&MI_Enumerator_TreasureReelUI__MoveNext__);
    init_metadata(&MI_Enumerator_TreasureReelUI__get_Current__);
    auVar3 = init_metadata(&MI_List_TreasureReelUI__GetEnumerator__);
    bRam000000000864f527 = 1;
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


//@@ 075cd670 Wilson.UI.WSOpenTreasurePage$$HideBeams

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__HideBeams(Wilson_UI_WSOpenTreasurePage *self,void *a1)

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
  if ((bRam000000000864f529 & 1) == 0) {
    init_metadata(&MI_Enumerator_TreasureReelUI__Dispose__);
    init_metadata(&MI_Enumerator_TreasureReelUI__MoveNext__);
    init_metadata(&MI_Enumerator_TreasureReelUI__get_Current__);
    auVar3 = init_metadata(&MI_List_TreasureReelUI__GetEnumerator__);
    bRam000000000864f529 = 1;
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
      TreasureReelUI__HideBeam(pVStack_28,(void *)0x0);
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
                    /* WARNING: Subroutine does not return */
  throw_null(uVar2,auVar3._8_8_);
}


//@@ 075cd8e0 Wilson.UI.WSOpenTreasurePage$$PlayChestAnticipationVFX

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__PlayChestAnticipationVFX(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  UnityEngine_Material *self_00;
  
  if ((bRam000000000864f52b & 1) == 0) {
    init_metadata(&MI_SetEase_Tween___);
    init_metadata(&WSOpenTreasurePage_TypeInfo);
    bRam000000000864f52b = 1;
  }
  pDVar1 = self->_chestGlowAnticipationTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  self_00 = self->_chestGlowAnticipationMaterial;
  if (*(int *)&WSOpenTreasurePage_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  if (self_00 != (UnityEngine_Material *)0x0) {
    Material__SetFloat(self_00,WSOpenTreasurePage_TypeInfo->statics->_ChestGlowBeamAlphaID,0.0,
                       (void *)0x0);
    pDVar1 = ShortcutExtensions__DOFloat
                       (self->_chestGlowAnticipationMaterial,1.0,
                        WSOpenTreasurePage_TypeInfo->statics->_ChestGlowBeamAlphaID,1.5,(void *)0x0)
    ;
    pDVar1 = TweenExtensions__SetGameId(pDVar1,(void *)0x0);
    pDVar1 = TweenSettingsExtensions__SetEase_object_
                       (pDVar1,self->_chestGlowAnticipationCurve,_MI_SetEase_Tween___);
    self->_chestGlowAnticipationTween = pDVar1;
    write_barrier(&self->_chestGlowAnticipationTween);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cdaf0 Wilson.UI.WSOpenTreasurePage$$RevealReel1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__RevealReel1(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  List_VampireSurvivors_UI_TreasureReelUI *self_00;
  VampireSurvivors_UI_TreasureReelUI *self_01;
  void *a1_00;
  void *a1_01;
  
  if ((bRam000000000864f52d & 1) == 0) {
    init_metadata(&MI_List_TreasureReelUI__get_Item__);
    bRam000000000864f52d = 1;
  }
  if (((self->_currentPlayback != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) &&
      (self_00 = self->_currentPlayback->Reels,
      self_00 != (List_VampireSurvivors_UI_TreasureReelUI *)0x0)) &&
     (self_01 = List_object___get_Item(self_00,0,_MI_List_TreasureReelUI__get_Item__),
     self_01 != (VampireSurvivors_UI_TreasureReelUI *)0x0)) {
    TreasureReelUI__Reveal(self_01,(void *)0x0);
    WSOpenTreasurePage__PlayPanelRewardShake(self,a1_00);
    WSOpenTreasurePage__PlayBackgroundBurstPFX(self,a1_01);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cdbe0 Wilson.UI.WSOpenTreasurePage$$RevealReel3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__RevealReel3(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  List_VampireSurvivors_UI_TreasureReelUI *self_00;
  VampireSurvivors_UI_TreasureReelUI *self_01;
  void *a1_00;
  void *a1_01;
  
  if ((bRam000000000864f52f & 1) == 0) {
    init_metadata(&MI_List_TreasureReelUI__get_Item__);
    bRam000000000864f52f = 1;
  }
  if (((self->_currentPlayback != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) &&
      (self_00 = self->_currentPlayback->Reels,
      self_00 != (List_VampireSurvivors_UI_TreasureReelUI *)0x0)) &&
     (self_01 = List_object___get_Item(self_00,2,_MI_List_TreasureReelUI__get_Item__),
     self_01 != (VampireSurvivors_UI_TreasureReelUI *)0x0)) {
    TreasureReelUI__Reveal(self_01,(void *)0x0);
    WSOpenTreasurePage__PlayPanelRewardShake(self,a1_00);
    WSOpenTreasurePage__PlayBackgroundBurstPFX(self,a1_01);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cdcd0 Wilson.UI.WSOpenTreasurePage$$RevealReel5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__RevealReel5(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  List_VampireSurvivors_UI_TreasureReelUI *self_00;
  VampireSurvivors_UI_TreasureReelUI *self_01;
  void *a1_00;
  void *a1_01;
  
  if ((bRam000000000864f531 & 1) == 0) {
    init_metadata(&MI_List_TreasureReelUI__get_Item__);
    bRam000000000864f531 = 1;
  }
  if (((self->_currentPlayback != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) &&
      (self_00 = self->_currentPlayback->Reels,
      self_00 != (List_VampireSurvivors_UI_TreasureReelUI *)0x0)) &&
     (self_01 = List_object___get_Item(self_00,4,_MI_List_TreasureReelUI__get_Item__),
     self_01 != (VampireSurvivors_UI_TreasureReelUI *)0x0)) {
    TreasureReelUI__Reveal(self_01,(void *)0x0);
    WSOpenTreasurePage__PlayPanelRewardShake(self,a1_00);
    WSOpenTreasurePage__PlayBackgroundBurstPFX(self,a1_01);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cdfbc Wilson.UI.WSOpenTreasurePage$$CacheTreasure

void WSOpenTreasurePage__CacheTreasure(Wilson_UI_WSOpenTreasurePage *self,int sig,void *a2)

{
  VampireSurvivors_Data_Stage_Treasure *pVVar1;
  
  pVVar1 = (VampireSurvivors_Data_Stage_Treasure *)(ulong)(uint)sig;
  if ((bRam000000000864f533 & 1) == 0) {
    init_metadata(&AudioLoader_TypeInfo);
    bRam000000000864f533 = 1;
  }
  self->_currentTreasure = pVVar1;
  write_barrier(&self->_currentTreasure,pVVar1);
  if (pVVar1 != (VampireSurvivors_Data_Stage_Treasure *)0x0) {
    func_0x07bc5624(pVVar1->level);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cf610 Wilson.UI.WSOpenTreasurePage$$AnimateIn

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__AnimateIn(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  DG_Tweening_DOTween_c *pDVar1;
  DG_Tweening_Sequence *s;
  UnityEngine_Transform *pUVar2;
  DG_Tweening_Tween *pDVar3;
  void *t;
  DG_Tweening_TweenCallback *pDVar4;
  void *extraout_x1;
  
  if ((bRam000000000864f535 & 1) == 0) {
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&Debug_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
    init_metadata(&MI__AnimateIn_b__131_0__);
    init_metadata(&MI__AnimateIn_b__131_1__);
    bRam000000000864f535 = 1;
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
              t = ShortcutExtensions__DOLocalRotate
                            ((UnityEngine_Transform *)self->Panel,(UnityEngine_Vector3)ZEXT812(0),
                             0.13,0,(void *)0x0);
              pDVar4 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(pDVar4,self,(int)_MI__AnimateIn_b__131_0__,(void *)0x0);
              pDVar3 = TweenSettingsExtensions__OnComplete_object_
                                 (t,pDVar4,
                                  _MI_OnComplete_TweenerCore_Quaternion__Vector3__QuaternionOptions____
                                 );
              TweenSettingsExtensions__Join(s,pDVar3,(void *)0x0);
              TweenSettingsExtensions__AppendInterval(s,0.1,(void *)0x0);
              pDVar4 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(pDVar4,self,(int)_MI__AnimateIn_b__131_1__,(void *)0x0);
              TweenSettingsExtensions__AppendCallback(s,pDVar4,(void *)0x0);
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


//@@ 075cfb4c Wilson.UI.WSOpenTreasurePage$$OnHideStart

void WSOpenTreasurePage__OnHideStart
               (Wilson_UI_WSOpenTreasurePage *self,UnityEngine_GameObject *g,void *a2)

{
  System_String *groupName;
  
  if ((bRam000000000864f537 & 1) == 0) {
    init_metadata(&AddressableCache_TypeInfo);
    bRam000000000864f537 = 1;
  }
  BaseUIPage__OnHideStart((VampireSurvivors_UI_BaseUIPage *)self,g,(void *)0x0);
  if (self->InfoPanel != (Wilson_UI_WSTreasureInfoPanel *)0x0) {
    WSTreasureInfoPanel__Reset(self->InfoPanel,(void *)0x0);
    groupName = self->_treasureCacheGroupName;
    if (*(int *)&AddressableCache_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    AddressableCache__ReleaseCustomOperationHandleGroup(groupName,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cfce8 Wilson.UI.WSOpenTreasurePage$$FireTreasureFinishedEvents

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__FireTreasureFinishedEvents(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  bool bVar1;
  void *in_x2;
  int signal;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  
  if ((bRam000000000864f539 & 1) == 0) {
    init_metadata(&Debug_TypeInfo);
    init_metadata(&MI_Enumerator_TreasurePrizeTypePair__Dispose__);
    init_metadata(&MI_Enumerator_TreasurePrizeTypePair__MoveNext__);
    init_metadata(&MI_Enumerator_TreasurePrizeTypePair__get_Current__);
    init_metadata(&MI_List_TreasurePrizeTypePair__GetEnumerator__);
    init_metadata(&MI_Fire_GameplaySignals_OpenTreasureCompletedSignal___);
    init_metadata(&MI_Fire_GameplaySignals_SetCharacterInvincibilityForMillisSignal___);
    init_metadata(&STR__Firing_treasure_completed_signal_);
    bRam000000000864f539 = 1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  lStack_58 = 0;
  if (self->_prizes != (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) {
    List_object___GetEnumerator(self->_prizes,_MI_List_TreasurePrizeTypePair__GetEnumerator__);
    signal = 0;
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_68,_MI_Enumerator_TreasurePrizeTypePair__MoveNext__),
          bVar1) {
      if (lStack_58 == 0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      if (*(int *)(lStack_58 + 0x10) == 7) {
        signal = signal + 1;
      }
    }
    Enumerator_object___Dispose((int)&uStack_68,_MI_Enumerator_TreasurePrizeTypePair__Dispose__);
    if (self->_signalBus != (Zenject_SignalBus *)0x0) {
      SignalBus__Fire_GameplaySignals_SetCharacterInvincibilityForMillisSignal_
                (self->_signalBus,
                 (int)_MI_Fire_GameplaySignals_SetCharacterInvincibilityForMillisSignal___,in_x2);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      Debug__Log(_STR__Firing_treasure_completed_signal_,(void *)0x0);
      if (self->_signalBus != (Zenject_SignalBus *)0x0) {
        SignalBus__Fire_GameplaySignals_OpenTreasureCompletedSignal_
                  (self->_signalBus,signal,_MI_Fire_GameplaySignals_OpenTreasureCompletedSignal___);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075cce48 Wilson.UI.WSOpenTreasurePage$$TweenCoins

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__TweenCoins(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  void *self_00;
  UnityEngine_Transform *pUVar4;
  UnityEngine_GameObject *self_01;
  System_String *pSVar5;
  UnityEngine_Sprite *value;
  void *pvVar6;
  void *self_02;
  DG_Tweening_TweenCallback *pDVar7;
  DG_Tweening_Tween *pDVar8;
  void *extraout_x1;
  TMPro_TextMeshProUGUI *pTVar9;
  UnityEngine_UIElements_Image *self_03;
  float duration;
  int iStack_64;
  
  if ((bRam000000000864f53c & 1) == 0) {
    init_metadata(&DOGetter_float__TypeInfo);
    init_metadata(&DOSetter_float__TypeInfo);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI_List_Sprite__get_Item__);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_float__float__FloatOptions____);
    init_metadata(&MI_OnUpdate_TweenerCore_float__float__FloatOptions____);
    init_metadata(&MI_SetEase_TweenerCore_float__float__FloatOptions____);
    init_metadata(&MI___c__DisplayClass138_0__TweenCoins_b__0__);
    init_metadata(&MI___c__DisplayClass138_0__TweenCoins_b__1__);
    init_metadata(&MI___c__DisplayClass138_0__TweenCoins_b__2__);
    init_metadata(&MI___c__DisplayClass138_0__TweenCoins_b__3__);
    init_metadata(&__c__DisplayClass138_0_TypeInfo);
    init_metadata(&STR__00_00_);
    bRam000000000864f53c = 1;
    a1 = extraout_x1;
  }
  iStack_64 = 0;
  self_00 = (void *)object_new(___c__DisplayClass138_0_TypeInfo,a1);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x18) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x18),self);
    if ((self->CoinsCount != (TMPro_TextMeshProUGUI *)0x0) &&
       (pUVar4 = TMP_Text__get_transform((TMPro_TMP_Text *)self->CoinsCount,(void *)0x0),
       pUVar4 != (UnityEngine_Transform *)0x0)) {
      pUVar4 = Transform__get_parent(pUVar4,(void *)0x0);
      if (cRam000000000862ed10 == '\0') {
        init_metadata(&Vector3_TypeInfo);
        cRam000000000862ed10 = '\x01';
      }
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        Transform__set_localScale
                  (pUVar4,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),(void *)0x0);
        if ((((self->CoinsCount != (TMPro_TextMeshProUGUI *)0x0) &&
             (pUVar4 = TMP_Text__get_transform((TMPro_TMP_Text *)self->CoinsCount,(void *)0x0),
             pUVar4 != (UnityEngine_Transform *)0x0)) &&
            (pUVar4 = Transform__get_parent(pUVar4,(void *)0x0),
            pUVar4 != (UnityEngine_Transform *)0x0)) &&
           (self_01 = Component__get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0),
           self_01 != (UnityEngine_GameObject *)0x0)) {
          GameObject__SetActive(self_01,true,(void *)0x0);
          if ((self->CoinsCount != (TMPro_TextMeshProUGUI *)0x0) &&
             (pUVar4 = TMP_Text__get_transform((TMPro_TMP_Text *)self->CoinsCount,(void *)0x0),
             pUVar4 != (UnityEngine_Transform *)0x0)) {
            pUVar4 = Transform__get_parent(pUVar4,(void *)0x0);
            ShortcutExtensions__DOScale(pUVar4,1.3,0.3,(void *)0x0);
            if (self->_treasureFactory != (VampireSurvivors_TreasureFactory *)0x0) {
              iStack_64 = TreasureFactory__GetCoinPrize(self->_treasureFactory,(void *)0x0);
              pSVar5 = _STR__00_00_;
              pTVar9 = self->FinalCoins;
              *(undefined4 *)((long)self_00 + 0x10) = 0;
              pSVar5 = Int32__ToString((int)&iStack_64,pSVar5,(void *)0x0);
              if (pTVar9 != (TMPro_TextMeshProUGUI *)0x0) {
                (*pTVar9->klass->vt_set_text)(pTVar9,pSVar5,pTVar9->klass->mi_set_text);
                if (self->_currentPlayback != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0)
                {
                  uVar2 = self->_currentTreasureLevel - 1;
                  pfVar1 = (float *)(&UNK_01822688 + (long)(int)uVar2 * 4);
                  if (2 < uVar2) {
                    pfVar1 = &self->_currentPlayback->CoinTweenDuration;
                  }
                  if (self->bronzeCoinFrames != (List_UnityEngine_Sprite *)0x0) {
                    duration = *pfVar1;
                    self_03 = self->CoinImage;
                    value = List_object___get_Item
                                      (self->bronzeCoinFrames,0,_MI_List_Sprite__get_Item__);
                    if (self_03 != (UnityEngine_UIElements_Image *)0x0) {
                      Image__set_sprite((UnityEngine_UI_Image *)self_03,value,(void *)0x0);
                      pTVar9 = self->CoinsCount;
                      if (pTVar9 != (TMPro_TextMeshProUGUI *)0x0) {
                        (*pTVar9->klass->vt_set_color)
                                  (0x3f800000,0x3f800000,0x3f800000,0x3f800000,pTVar9,
                                   pTVar9->klass->mi_set_color);
                        if (self->_coinTween != (DG_Tweening_Tween *)0x0) {
                          TweenExtensions__Kill(self->_coinTween,false,(void *)0x0);
                        }
                        pvVar6 = (void *)object_new(_DOGetter_float__TypeInfo);
                        DOGetter_float____ctor
                                  (pvVar6,self_00,(int)_MI___c__DisplayClass138_0__TweenCoins_b__0__
                                   ,(void *)0x0);
                        self_02 = (void *)object_new(_DOSetter_float__TypeInfo);
                        DOSetter_float____ctor
                                  (self_02,self_00,
                                   (int)_MI___c__DisplayClass138_0__TweenCoins_b__1__,(void *)0x0);
                        iVar3 = iStack_64;
                        if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
                          rt_class_init();
                        }
                        pvVar6 = DOTween__To(pvVar6,self_02,(float)iVar3,duration,(void *)0x0);
                        pDVar7 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                        TweenCallback___ctor
                                  (pDVar7,self_00,(int)_MI___c__DisplayClass138_0__TweenCoins_b__2__
                                   ,(void *)0x0);
                        pvVar6 = TweenSettingsExtensions__OnUpdate_object_
                                           (pvVar6,pDVar7,
                                            _MI_OnUpdate_TweenerCore_float__float__FloatOptions____)
                        ;
                        pvVar6 = TweenSettingsExtensions__SetEase_object_
                                           (pvVar6,1,
                                            _MI_SetEase_TweenerCore_float__float__FloatOptions____);
                        pDVar7 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                        TweenCallback___ctor
                                  (pDVar7,self_00,(int)_MI___c__DisplayClass138_0__TweenCoins_b__3__
                                   ,(void *)0x0);
                        pDVar8 = TweenSettingsExtensions__OnComplete_object_
                                           (pvVar6,pDVar7,
                                            _MI_OnComplete_TweenerCore_float__float__FloatOptions____
                                           );
                        pDVar8 = TweenExtensions__SetGameId(pDVar8,(void *)0x0);
                        self->_coinTween = pDVar8;
                        write_barrier(&self->_coinTween,pDVar8);
                        self->_animCanBeSkippedPastThisPoint = true;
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075d03c0 Wilson.UI.WSOpenTreasurePage$$UpdateCoinSprite

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__UpdateCoinSprite(Wilson_UI_WSOpenTreasurePage *self,float coins,void *a2)

{
  int value;
  bool bVar1;
  uint uVar2;
  int self_00;
  UnityEngine_Object *pUVar3;
  UnityEngine_Sprite *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_UIElements_Image *pUVar6;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulong uStack_50;
  ulong uStack_48;
  
  value = (int)&uStack_100;
  if ((bRam000000000864f53e & 1) == 0) {
    init_metadata(&MI_List_Sprite__get_Item__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864f53e = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  if ((float)self->goldCoinThreshold <= coins) {
    if ((self->CoinImage == (UnityEngine_UIElements_Image *)0x0) ||
       (self->goldCoinFrames == (List_UnityEngine_Sprite *)0x0)) goto LAB_075d061c;
    pUVar5 = (UnityEngine_Object *)(self->CoinImage->renderChainData).firstTailCommand;
    pUVar3 = List_object___get_Item(self->goldCoinFrames,0,_MI_List_Sprite__get_Item__);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo);
    }
    bVar1 = Object__op_Inequality(pUVar5,pUVar3,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (self->goldCoinFrames == (List_UnityEngine_Sprite *)0x0) goto LAB_075d061c;
    pUVar6 = self->CoinImage;
    pUVar4 = List_object___get_Item(self->goldCoinFrames,0,_MI_List_Sprite__get_Item__);
    if (pUVar6 == (UnityEngine_UIElements_Image *)0x0) goto LAB_075d061c;
    Image__set_sprite((UnityEngine_UI_Image *)pUVar6,pUVar4,(void *)0x0);
    if (self->coinIncrementPFX == (UnityEngine_ParticleSystem *)0x0) goto LAB_075d061c;
    uVar2 = ParticleSystem__get_main(self->coinIncrementPFX,(void *)0x0);
    uStack_48 = (ulong)uVar2;
    color_00.b = 0.015686275;
    color_00.a = 1.0;
    color_00.r = 1.0;
    color_00.g = 0.92156863;
    MinMaxGradient__op_Implicit(color_00,(void *)0x0);
    self_00 = (int)&uStack_48;
    value = (int)&uStack_c0;
    uStack_b8 = uStack_80;
    uStack_c0 = uStack_88;
    uStack_a8 = uStack_70;
    uStack_b0 = uStack_78;
    uStack_98 = uStack_60;
    uStack_a0 = uStack_68;
    uStack_90 = uStack_58;
  }
  else {
    if (coins < (float)self->silverCoinThreshold) {
      return;
    }
    if ((self->CoinImage == (UnityEngine_UIElements_Image *)0x0) ||
       (self->silverCoinFrames == (List_UnityEngine_Sprite *)0x0)) goto LAB_075d061c;
    pUVar5 = (UnityEngine_Object *)(self->CoinImage->renderChainData).firstTailCommand;
    pUVar3 = List_object___get_Item(self->silverCoinFrames,0,_MI_List_Sprite__get_Item__);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo);
    }
    bVar1 = Object__op_Inequality(pUVar5,pUVar3,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (self->silverCoinFrames == (List_UnityEngine_Sprite *)0x0) goto LAB_075d061c;
    pUVar6 = self->CoinImage;
    pUVar4 = List_object___get_Item(self->silverCoinFrames,0,_MI_List_Sprite__get_Item__);
    if (pUVar6 == (UnityEngine_UIElements_Image *)0x0) goto LAB_075d061c;
    Image__set_sprite((UnityEngine_UI_Image *)pUVar6,pUVar4,(void *)0x0);
    if (self->coinIncrementPFX == (UnityEngine_ParticleSystem *)0x0) goto LAB_075d061c;
    uVar2 = ParticleSystem__get_main(self->coinIncrementPFX,(void *)0x0);
    uStack_50 = (ulong)uVar2;
    color.b = 1.0;
    color.a = 1.0;
    color.r = 1.0;
    color.g = 1.0;
    MinMaxGradient__op_Implicit(color,(void *)0x0);
    self_00 = (int)&uStack_50;
    uStack_f8 = uStack_80;
    uStack_100 = uStack_88;
    uStack_e8 = uStack_70;
    uStack_f0 = uStack_78;
    uStack_d8 = uStack_60;
    uStack_e0 = uStack_68;
    uStack_d0 = uStack_58;
  }
  MainModule__set_startColor(self_00,value,(void *)0x0);
  if (self->coinIncrementPFX != (UnityEngine_ParticleSystem *)0x0) {
    ParticleSystem__Play(self->coinIncrementPFX,(void *)0x0);
    return;
  }
LAB_075d061c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075d0620 Wilson.UI.WSOpenTreasurePage$$CheckLevel1Skip

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool WSOpenTreasurePage__CheckLevel1Skip
               (Wilson_UI_WSOpenTreasurePage *self,VampireSurvivors_Data_PlayerOptionsData *config,
               void *a2)

{
  bool bVar1;
  int iVar2;
  
  if ((bRam000000000864f540 & 1) == 0) {
    init_metadata(&MI_Dictionary_ItemType__int__ContainsKey__);
    self = (Wilson_UI_WSOpenTreasurePage *)init_metadata(&MI_Dictionary_ItemType__int__get_Item__);
    bRam000000000864f540 = 1;
  }
  if ((config != (VampireSurvivors_Data_PlayerOptionsData *)0x0) &&
     (self = (Wilson_UI_WSOpenTreasurePage *)0x0,
     config->PickupCount != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (config->PickupCount,0xe,_MI_Dictionary_ItemType__int__ContainsKey__);
    if (bVar1) {
      self = (Wilson_UI_WSOpenTreasurePage *)0x0;
      if (config->PickupCount == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)
      goto LAB_075d06b4;
      iVar2 = Dictionary_Int32Enum__int___get_Item
                        (config->PickupCount,0xe,_MI_Dictionary_ItemType__int__get_Item__);
      bVar1 = 1 < iVar2;
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
LAB_075d06b4:
                    /* WARNING: Subroutine does not return */
  throw_null(self);
}


//@@ 075d0750 Wilson.UI.WSOpenTreasurePage$$CheckLevel3Skip

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool WSOpenTreasurePage__CheckLevel3Skip
               (Wilson_UI_WSOpenTreasurePage *self,VampireSurvivors_Data_PlayerOptionsData *config,
               void *a2)

{
  bool bVar1;
  int iVar2;
  
  if ((bRam000000000864f542 & 1) == 0) {
    init_metadata(&MI_Dictionary_ItemType__int__ContainsKey__);
    self = (Wilson_UI_WSOpenTreasurePage *)init_metadata(&MI_Dictionary_ItemType__int__get_Item__);
    bRam000000000864f542 = 1;
  }
  if ((config != (VampireSurvivors_Data_PlayerOptionsData *)0x0) &&
     (self = (Wilson_UI_WSOpenTreasurePage *)0x0,
     config->PickupCount != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)) {
    bVar1 = Dictionary_Int32Enum__int___ContainsKey
                      (config->PickupCount,0x10,_MI_Dictionary_ItemType__int__ContainsKey__);
    if (bVar1) {
      self = (Wilson_UI_WSOpenTreasurePage *)0x0;
      if (config->PickupCount == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)
      goto LAB_075d07e4;
      iVar2 = Dictionary_Int32Enum__int___get_Item
                        (config->PickupCount,0x10,_MI_Dictionary_ItemType__int__get_Item__);
      bVar1 = 1 < iVar2;
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
LAB_075d07e4:
                    /* WARNING: Subroutine does not return */
  throw_null(self);
}


//@@ 075cb5f8 Wilson.UI.WSOpenTreasurePage$$Skip

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage__Skip(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  VampireSurvivors_Framework_GameManager *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  int iVar4;
  UnityEngine_Transform *self_01;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uStack_48;
  
  if ((bRam000000000864f544 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864f544 = 1;
    a1 = extraout_x1;
  }
  cVar1 = cRam000000000862eddc;
  self_01 = self->Container;
  self->_isSkipped = true;
  if (cVar1 == '\0') {
    init_metadata(&Vector3_TypeInfo,a1);
    cRam000000000862eddc = '\x01';
  }
  if (self_01 == (UnityEngine_Transform *)0x0) goto LAB_075cb934;
  Transform__set_localScale
            (self_01,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),(void *)0x0
            );
  if (self->_currentPlayback == (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0)
  goto LAB_075cb934;
  fVar6 = self->_currentPlayback->SkipTime;
  pvVar3 = extraout_x1_00;
  if (self->_animationTime < fVar6) {
    if (self->_currentTreasure == (VampireSurvivors_Data_Stage_Treasure *)0x0) goto LAB_075cb934;
    iVar4 = self->_currentTreasure->level;
    if (iVar4 == 3) {
      self->_animationTime = fVar6;
      fVar7 = self->_audioClipLength;
      iVar4 = self->_treasure3SfxType;
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      SoundManager__StopSound(iVar4,(void *)0x0);
      iVar4 = self->_treasure3SfxType;
      pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar3,(void *)0x0);
      uStack_48 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
      if (pvVar3 == (void *)0x0) goto LAB_075cb934;
      fVar6 = fVar6 / fVar7;
      *(undefined8 *)((long)pvVar3 + 0x14) = uStack_48;
      fVar7 = 1.0;
      if (fVar6 <= 1.0) {
        fVar7 = fVar6;
      }
      fVar5 = 0.0;
      if (0.0 <= fVar6) {
        fVar5 = fVar7;
      }
      fVar5 = fVar5 * (self->_audioClipLength + -0.3);
    }
    else {
      if (iVar4 == 2) {
        self->_animationTime = fVar6;
        fVar7 = self->_audioClipLength;
        iVar4 = self->_treasure2SfxType;
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        SoundManager__StopSound(iVar4,(void *)0x0);
        iVar4 = self->_treasure2SfxType;
      }
      else {
        if (iVar4 != 1) goto LAB_075cb894;
        self->_animationTime = fVar6;
        fVar7 = self->_audioClipLength;
        iVar4 = self->_treasure1SfxType;
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        SoundManager__StopSound(iVar4,(void *)0x0);
        iVar4 = self->_treasure1SfxType;
      }
      pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar3,(void *)0x0);
      uStack_48 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
      if (pvVar3 == (void *)0x0) goto LAB_075cb934;
      fVar6 = fVar6 / fVar7;
      *(undefined8 *)((long)pvVar3 + 0x14) = uStack_48;
      fVar7 = 1.0;
      if (fVar6 <= 1.0) {
        fVar7 = fVar6;
      }
      fVar5 = 0.0;
      if (0.0 <= fVar6) {
        fVar5 = fVar7;
      }
      fVar5 = fVar5 * self->_audioClipLength;
    }
    SoundManager__PlaySound
              (iVar4,pvVar3,0.0,10,fVar5 + 0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
               (void *)0x0);
    pvVar3 = extraout_x1_01;
  }
LAB_075cb894:
  if (self->_currentPlayback != (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) {
    WSOpenTreasurePage__SkipCoins
              (self,self->_animationTime,self->_currentPlayback->CoinTweenDuration,pvVar3);
    self_00 = GM_TypeInfo->statics->Core;
    if (self_00 != (VampireSurvivors_Framework_GameManager *)0x0) {
      bVar2 = GameManager__get_HasMultipleMainCharacters(self_00,(void *)0x0);
      if (bVar2) {
        if (self->_winningPlayerRoutine != (UnityEngine_Coroutine *)0x0) {
          MonoBehaviour__StopCoroutine
                    ((UnityEngine_MonoBehaviour *)self,self->_winningPlayerRoutine,(void *)0x0);
        }
        if (self->_randomCharacterSequence != (DG_Tweening_Sequence *)0x0) {
          TweenExtensions__Complete((DG_Tweening_Tween *)self->_randomCharacterSequence,(void *)0x0)
          ;
        }
      }
      if ((self->_animFinishedTimer != (DG_Tweening_Tween *)0x0) &&
         (bVar2 = TweenExtensions__IsPlaying(self->_animFinishedTimer,(void *)0x0), bVar2)) {
        TweenExtensions__Complete(self->_animFinishedTimer,true,(void *)0x0);
      }
      return;
    }
  }
LAB_075cb934:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075d07e8 Wilson.UI.WSOpenTreasurePage$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage___ctor(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  undefined8 uVar1;
  List_WSOpenTreasurePage_WSTreasurePlaybackSettings *self_00;
  List_VampireSurvivors_TreasurePrizeTypePair *self_01;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_02;
  void *extraout_x1;
  
  if ((bRam000000000864f546 & 1) == 0) {
    init_metadata(&BaseUIPage_TypeInfo);
    init_metadata(&MI_Dictionary_WeaponType__List_WeaponData____ctor__);
    init_metadata(&Dictionary_WeaponType__List_WeaponData___TypeInfo);
    init_metadata(&MI_List_TreasurePrizeTypePair___ctor__);
    init_metadata(&MI_List_WSOpenTreasurePage_WSTreasurePlaybackSettings___ctor__);
    init_metadata(&List_WSOpenTreasurePage_WSTreasurePlaybackSettings__TypeInfo);
    init_metadata(&List_TreasurePrizeTypePair__TypeInfo);
    init_metadata(&STR__TreasureCache_);
    bRam000000000864f546 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_WSOpenTreasurePage_WSTreasurePlaybackSettings__TypeInfo;
  self->treasureLevel3PostDelayMs = 1000.0;
  self->treasureLevel1PostDelayMs = 1000.0;
  self->treasureLevel2PostDelayMs = 1000.0;
  self_00 = (List_WSOpenTreasurePage_WSTreasurePlaybackSettings *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_WSOpenTreasurePage_WSTreasurePlaybackSettings___ctor__);
  self->PlaybackLevels = self_00;
  write_barrier(&self->PlaybackLevels,self_00);
  self_01 = (List_VampireSurvivors_TreasurePrizeTypePair *)
            object_new(_List_TreasurePrizeTypePair__TypeInfo);
  List_object____ctor(self_01,_MI_List_TreasurePrizeTypePair___ctor__);
  self->_prizes = self_01;
  write_barrier(&self->_prizes,self_01);
  self_02 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
            object_new(_Dictionary_WeaponType__List_WeaponData___TypeInfo);
  Dictionary_Int32Enum__object____ctor(self_02,_MI_Dictionary_WeaponType__List_WeaponData____ctor__)
  ;
  self->_weaponData = self_02;
  write_barrier(&self->_weaponData,self_02);
  self->_treasureCacheGroupName = _STR__TreasureCache_;
  self->_outAnimationSpeed = 0.2;
  self->_inAnimationSpeed = 0.17;
  write_barrier(&self->_treasureCacheGroupName);
  if (*(int *)&BaseUIPage_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  BaseUIPage___ctor((VampireSurvivors_UI_BaseUIPage *)self,(void *)0x0);
  return;
}


//@@ 075d0bec Wilson.UI.WSOpenTreasurePage$$<AnimationFinished>b__108_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage___AnimationFinished_b__108_0(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *pvVar3;
  UnityEngine_Behaviour *self_00;
  VampireSurvivors_Framework_GameManager *self_01;
  VampireSurvivors_Framework_MultiplayerManager *self_02;
  List_VampireSurvivors_UI_TreasureReelUI *self_03;
  void *a1_00;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar4;
  undefined8 *puVar5;
  DG_Tweening_TweenCallback *pDVar6;
  void *pvVar7;
  undefined8 uStack_68;
  undefined8 uStack_60;
  VampireSurvivors_UI_TreasureReelUI *pVStack_58;
  
  if ((bRam000000000864f548 & 1) == 0) {
    init_metadata(&MI_GetComponent_SinScaler___);
    init_metadata(&MI_Enumerator_TreasureReelUI__Dispose__);
    init_metadata(&MI_Enumerator_TreasureReelUI__MoveNext__);
    init_metadata(&MI_Enumerator_TreasureReelUI__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_TreasureReelUI__GetEnumerator__);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
    init_metadata(&MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI___c__AnimationFinished_b__108_1__);
    init_metadata(&MI___c__AnimationFinished_b__108_2__);
    init_metadata(&__c_TypeInfo);
    init_metadata(&MI__AnimationFinished_b__108_3__);
    bRam000000000864f548 = 1;
  }
  uStack_68 = 0;
  uStack_60 = 0;
  pVStack_58 = (VampireSurvivors_UI_TreasureReelUI *)0x0;
  if (self->DoneButton != (UnityEngine_GameObject *)0x0) {
    pUVar2 = GameObject__get_transform(self->DoneButton,(void *)0x0);
    if (cRam000000000862ed10 == '\0') {
      init_metadata(&Vector3_TypeInfo);
      cRam000000000862ed10 = '\x01';
    }
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      Transform__set_localScale
                (pUVar2,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),(void *)0x0);
      if ((self->DoneButton != (UnityEngine_GameObject *)0x0) &&
         (pUVar2 = GameObject__get_transform(self->DoneButton,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) {
        Transform__set_localEulerAngles
                  (pUVar2,(UnityEngine_Vector3)(ZEXT412(0x43340000) << 0x40),(void *)0x0);
        if (self->DoneButton != (UnityEngine_GameObject *)0x0) {
          GameObject__SetActive(self->DoneButton,true,(void *)0x0);
          if (self->DoneButton != (UnityEngine_GameObject *)0x0) {
            pUVar2 = GameObject__get_transform(self->DoneButton,(void *)0x0);
            pvVar3 = ShortcutExtensions__DOScale(pUVar2,1.0,self->_inAnimationSpeed,(void *)0x0);
            if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
              rt_class_init(___c_TypeInfo);
            }
            puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
            pDVar6 = (DG_Tweening_TweenCallback *)puVar5[1];
            if (pDVar6 == (DG_Tweening_TweenCallback *)0x0) {
              if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                rt_class_init(___c_TypeInfo);
                puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
              }
              pvVar7 = (void *)*puVar5;
              pDVar6 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor
                        (pDVar6,pvVar7,(int)_MI___c__AnimationFinished_b__108_1__,(void *)0x0);
              puVar5 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
              *puVar5 = pDVar6;
              write_barrier(puVar5,pDVar6);
            }
            TweenSettingsExtensions__OnComplete_object_
                      (pvVar3,pDVar6,_MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____)
            ;
            if (self->DoneButton != (UnityEngine_GameObject *)0x0) {
              pUVar2 = GameObject__get_transform(self->DoneButton,(void *)0x0);
              pvVar3 = ShortcutExtensions__DOLocalRotate
                                 (pUVar2,(UnityEngine_Vector3)(ZEXT412(0x80000000) << 0x40),
                                  self->_inAnimationSpeed,0,(void *)0x0);
              if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                rt_class_init(___c_TypeInfo);
              }
              puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
              pDVar6 = (DG_Tweening_TweenCallback *)puVar5[2];
              if (pDVar6 == (DG_Tweening_TweenCallback *)0x0) {
                if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                  rt_class_init(___c_TypeInfo);
                  puVar5 = *(undefined8 **)(___c_TypeInfo + 0xb8);
                }
                pvVar7 = (void *)*puVar5;
                pDVar6 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                TweenCallback___ctor
                          (pDVar6,pvVar7,(int)_MI___c__AnimationFinished_b__108_2__,(void *)0x0);
                puVar5 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
                *puVar5 = pDVar6;
                write_barrier(puVar5,pDVar6);
              }
              TweenSettingsExtensions__OnComplete_object_
                        (pvVar3,pDVar6,
                         _MI_OnComplete_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
              WSOpenTreasurePage__HideBeams(self,a1_00);
              if ((((self->CoinsCount != (TMPro_TextMeshProUGUI *)0x0) &&
                   (pUVar2 = TMP_Text__get_transform((TMPro_TMP_Text *)self->CoinsCount,(void *)0x0)
                   , pUVar2 != (UnityEngine_Transform *)0x0)) &&
                  (pUVar2 = Transform__get_parent(pUVar2,(void *)0x0),
                  pUVar2 != (UnityEngine_Transform *)0x0)) &&
                 (self_00 = Component__GetComponent_object_
                                      ((UnityEngine_Component *)pUVar2,_MI_GetComponent_SinScaler___
                                      ), self_00 != (UnityEngine_Behaviour *)0x0)) {
                Behaviour__set_enabled(self_00,false,(void *)0x0);
                if ((self->CoinsCount != (TMPro_TextMeshProUGUI *)0x0) &&
                   (pUVar2 = TMP_Text__get_transform((TMPro_TMP_Text *)self->CoinsCount,(void *)0x0)
                   , pUVar2 != (UnityEngine_Transform *)0x0)) {
                  pUVar2 = Transform__get_parent(pUVar2,(void *)0x0);
                  pvVar3 = ShortcutExtensions__DOScale
                                     (pUVar2,0.0,self->_inAnimationSpeed,(void *)0x0);
                  pDVar6 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                  TweenCallback___ctor
                            (pDVar6,self,(int)_MI__AnimationFinished_b__108_3__,(void *)0x0);
                  TweenSettingsExtensions__OnComplete_object_
                            (pvVar3,pDVar6,
                             _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
                  if (self->InfoPanel != (Wilson_UI_WSTreasureInfoPanel *)0x0) {
                    WSTreasureInfoPanel__Initialize(self->InfoPanel,self->_prizes,(void *)0x0);
                    self_01 = GM_TypeInfo->statics->Core;
                    if (self_01 != (VampireSurvivors_Framework_GameManager *)0x0) {
                      bVar1 = GameManager__get_HasMultipleMainCharacters(self_01,(void *)0x0);
                      if (bVar1) {
                        if (cRam00000000086471e3 == '\0') {
                          init_metadata(&MultiplayerManager_TypeInfo);
                          cRam00000000086471e3 = '\x01';
                        }
                        if (((self->_currentTreasure == (VampireSurvivors_Data_Stage_Treasure *)0x0)
                            || (pVVar4 = self->_currentTreasure->winningPlayer,
                               pVVar4 == (VampireSurvivors_Objects_Characters_CharacterController *)
                                         0x0)) ||
                           (self_02 = MultiplayerManager_TypeInfo->statics->s_instance,
                           self_02 == (VampireSurvivors_Framework_MultiplayerManager *)0x0))
                        goto LAB_075d10ac;
                        MultiplayerManager__AddPlayerToUIControl
                                  (self_02,(Rewired_Player *)pVVar4->_player,(void *)0x0);
                      }
                      if ((self->_currentPlayback !=
                           (WSOpenTreasurePage_WSTreasurePlaybackSettings *)0x0) &&
                         (self_03 = self->_currentPlayback->Reels,
                         self_03 != (List_VampireSurvivors_UI_TreasureReelUI *)0x0)) {
                        List_object___GetEnumerator
                                  (self_03,_MI_List_TreasureReelUI__GetEnumerator__);
                        while( true ) {
                          bVar1 = Enumerator_object___MoveNext
                                            ((int)&uStack_68,
                                             _MI_Enumerator_TreasureReelUI__MoveNext__);
                          if (!bVar1) {
                            Enumerator_object___Dispose
                                      ((int)&uStack_68,_MI_Enumerator_TreasureReelUI__Dispose__);
                            return;
                          }
                          if (pVStack_58 == (VampireSurvivors_UI_TreasureReelUI *)0x0) break;
                          TreasureReelUI__SetBubbleAnimVisibility(pVStack_58,true,(void *)0x0);
                        }
                    /* WARNING: Subroutine does not return */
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
LAB_075d10ac:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075d1188 Wilson.UI.WSOpenTreasurePage$$<OpenChest>b__109_0

void WSOpenTreasurePage___OpenChest_b__109_0(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  if (self->_Title != (UnityEngine_GameObject *)0x0) {
    GameObject__SetActive(self->_Title,false,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075d11c4 Wilson.UI.WSOpenTreasurePage$$<LoopChest>b__113_0

void WSOpenTreasurePage___LoopChest_b__113_0(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  void *routine;
  
  routine = WSOpenTreasurePage__LoopChestDelay(self,a1);
  MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,routine,(void *)0x0);
  return;
}


//@@ 075d12b4 Wilson.UI.WSOpenTreasurePage$$<AnimateIn>b__131_2

void WSOpenTreasurePage___AnimateIn_b__131_2(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  if (self->_IdleTreasureChest != (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
    UISpriteAnimation__Play(self->_IdleTreasureChest,false,0.0,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075d1420 Wilson.UI.WSOpenTreasurePage$$<AnimateIn>b__131_3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage___AnimateIn_b__131_3(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  long *plVar1;
  
  if ((bRam000000000864f54b & 1) == 0) {
    init_metadata(&MI_GetComponentInChildren_Selectable___);
    bRam000000000864f54b = 1;
  }
  if ((self->OpenButton != (UnityEngine_GameObject *)0x0) &&
     (plVar1 = GameObject__GetComponentInChildren_object_
                         (self->OpenButton,true,_MI_GetComponentInChildren_Selectable___),
     plVar1 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x075d1480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x398))(plVar1,*(undefined8 *)(*plVar1 + 0x3a0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075d153c Wilson.UI.WSOpenTreasurePage$$<AnimateOut>b__132_0

void WSOpenTreasurePage___AnimateOut_b__132_0(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  if (self->View != (Doozy_Engine_UI_UIView *)0x0) {
    UIView__Hide(self->View,false,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075d16a4 Wilson.UI.WSOpenTreasurePage$$<AnimateIn_WS>b__147_1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSOpenTreasurePage___AnimateIn_WS_b__147_1(Wilson_UI_WSOpenTreasurePage *self,void *a1)

{
  long *plVar1;
  
  if ((bRam000000000864f54e & 1) == 0) {
    init_metadata(&MI_GetComponentInChildren_Selectable___);
    bRam000000000864f54e = 1;
  }
  if ((self->OpenButton != (UnityEngine_GameObject *)0x0) &&
     (plVar1 = GameObject__GetComponentInChildren_object_
                         (self->OpenButton,true,_MI_GetComponentInChildren_Selectable___),
     plVar1 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x075d1704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x398))(plVar1,*(undefined8 *)(*plVar1 + 0x3a0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076bcf7c Wilson.UI.WSTreasureInfoPanel$$Construct

void WSTreasureInfoPanel__Construct
               (Wilson_UI_WSTreasureInfoPanel *self,VampireSurvivors_Data_DataManager *data,
               VampireSurvivors_Framework_GameSessionData *session,void *a3)

{
  self->_data = data;
  write_barrier();
  return;
}


//@@ 076bcfdc Wilson.UI.WSTreasureInfoPanel$$Initialize

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSTreasureInfoPanel__Initialize(Wilson_UI_WSTreasureInfoPanel *self,void *prizes,void *a2)

{
  int length;
  uint uVar1;
  long lVar2;
  VampireSurvivors_TreasurePrizeTypePair *pVVar3;
  bool bVar4;
  UnityEngine_GameObject *pUVar5;
  DG_Tweening_Tween *pDVar6;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  UnityEngine_Events_UnityAction *pUVar7;
  void *a1;
  List_VampireSurvivors_TreasurePrizeTypePair *pLVar8;
  Array_VampireSurvivors_TreasurePrizeTypePair *pAVar9;
  UnityEngine_Events_UnityEvent *pUVar10;
  undefined8 uStack_98;
  undefined8 uStack_90;
  VampireSurvivors_TreasurePrizeTypePair *pVStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  VampireSurvivors_TreasurePrizeTypePair *pVStack_70;
  
  if ((bRam000000000864fba9 & 1) == 0) {
    init_metadata(&MI_Enumerator_TreasurePrizeTypePair__Dispose__);
    init_metadata(&MI_Enumerator_TreasurePrizeTypePair__MoveNext__);
    init_metadata(&MI_Enumerator_TreasurePrizeTypePair__get_Current__);
    init_metadata(&MI_List_TreasurePrizeTypePair__Add__);
    init_metadata(&MI_List_TreasurePrizeTypePair__Clear__);
    init_metadata(&MI_List_TreasurePrizeTypePair__GetEnumerator__);
    init_metadata(&MI_List_TreasurePrizeTypePair__get_Count__);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_float__float__FloatOptions____);
    init_metadata(&UnityAction_TypeInfo);
    init_metadata(&MI_ShowNext__);
    init_metadata(&MI_ShowPrevious__);
    init_metadata(&MI_StartCycle__);
    bRam000000000864fba9 = 1;
  }
  pLVar8 = self->_rewards;
  uStack_80 = 0;
  uStack_78 = 0;
  pVStack_70 = (VampireSurvivors_TreasurePrizeTypePair *)0x0;
  if (pLVar8 != (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) {
    length = pLVar8->_size;
    pLVar8->_size = 0;
    pLVar8->_version = pLVar8->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar8->_items,0,length,(void *)0x0);
    }
    self->_prizeIndex = 0;
    if (prizes != (void *)0x0) {
      List_object___GetEnumerator(prizes,_MI_List_TreasurePrizeTypePair__GetEnumerator__);
      pVStack_70 = pVStack_88;
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      while( true ) {
        bVar4 = Enumerator_object___MoveNext
                          ((int)&uStack_80,_MI_Enumerator_TreasurePrizeTypePair__MoveNext__);
        pVVar3 = pVStack_70;
        lVar2 = _MI_List_TreasurePrizeTypePair__Add__;
        if (!bVar4) break;
        if (pVStack_70 == (VampireSurvivors_TreasurePrizeTypePair *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        if ((pVStack_70->prizeWeapon != 0) && (pVStack_70->prizeType != 3)) {
          pLVar8 = self->_rewards;
          if (pLVar8 == (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) {
LAB_076bd390:
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          pAVar9 = pLVar8->_items;
          pLVar8->_version = pLVar8->_version + 1;
          if (pAVar9 == (Array_VampireSurvivors_TreasurePrizeTypePair *)0x0) goto LAB_076bd390;
          uVar1 = pLVar8->_size;
          if (uVar1 < (uint)pAVar9->length) {
            pLVar8->_size = uVar1 + 1;
            pAVar9->items[(int)uVar1] = pVStack_70;
            write_barrier(pAVar9->items + (int)uVar1,pVStack_70);
          }
          else {
            List_object___AddWithResize
                      (pLVar8,pVStack_70,
                       *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
        }
        uVar1 = pVVar3->Level - 1;
        pVVar3->Level = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
      }
      Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_TreasurePrizeTypePair__Dispose__);
      if (self->_rewards != (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) {
        if (0 < self->_rewards->_size) {
          pUVar5 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
          if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_076bd394;
          GameObject__SetActive(pUVar5,true,(void *)0x0);
          WSTreasureInfoPanel__SetData(self,a1);
          pDVar6 = self->_fadeInTween;
          if ((pDVar6 != (DG_Tweening_Tween *)0x0) && (pDVar6->active != false)) {
            TweenExtensions__Kill(pDVar6,false,(void *)0x0);
          }
          t = DOTweenModuleUI__DOFade(self->_canvasGroup,1.0,self->_fadeDuration,(void *)0x0);
          self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(self_00,self,(int)_MI_StartCycle__,(void *)0x0);
          pDVar6 = TweenSettingsExtensions__OnComplete_object_
                             (t,self_00,_MI_OnComplete_TweenerCore_float__float__FloatOptions____);
          self->_fadeInTween = pDVar6;
          write_barrier(&self->_fadeInTween,pDVar6);
        }
        if (self->_PaginationGroup != (UnityEngine_GameObject *)0x0) {
          pUVar5 = GameObject__get_gameObject(self->_PaginationGroup,(void *)0x0);
          if ((self->_rewards != (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) &&
             (pUVar5 != (UnityEngine_GameObject *)0x0)) {
            GameObject__SetActive(pUVar5,1 < self->_rewards->_size,(void *)0x0);
            if (self->_NextButton != (UnityEngine_UIElements_Button *)0x0) {
              pUVar10 = *(UnityEngine_Events_UnityEvent **)(self->_NextButton + 0x100);
              pUVar7 = (UnityEngine_Events_UnityAction *)object_new(UnityAction_TypeInfo);
              UnityAction___ctor(pUVar7,self,(int)_MI_ShowNext__,(void *)0x0);
              if (pUVar10 != (UnityEngine_Events_UnityEvent *)0x0) {
                UnityEvent__AddListener(pUVar10,pUVar7,(void *)0x0);
                if (self->_PreviousButton != (UnityEngine_UIElements_Button *)0x0) {
                  pUVar10 = *(UnityEngine_Events_UnityEvent **)(self->_PreviousButton + 0x100);
                  pUVar7 = (UnityEngine_Events_UnityAction *)object_new(UnityAction_TypeInfo);
                  UnityAction___ctor(pUVar7,self,(int)_MI_ShowPrevious__,(void *)0x0);
                  if (pUVar10 != (UnityEngine_Events_UnityEvent *)0x0) {
                    UnityEvent__AddListener(pUVar10,pUVar7,(void *)0x0);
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
LAB_076bd394:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076bd518 Wilson.UI.WSTreasureInfoPanel$$StartCycle

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WSTreasureInfoPanel__StartCycle(Wilson_UI_WSTreasureInfoPanel *self,void *a1)

{
  DG_Tweening_Sequence *pDVar1;
  DG_Tweening_Tween *pDVar2;
  DG_Tweening_TweenCallback *self_00;
  undefined1 auVar3 [16];
  
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam000000000864fbaa & 1) == 0) {
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI_List_TreasurePrizeTypePair__get_Count__);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_SetLoops_Sequence___);
    auVar3 = init_metadata(&MI__StartCycle_b__29_0__);
    bRam000000000864fbaa = 1;
  }
  if (self->_rewards != (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) {
    if (1 < self->_rewards->_size) {
      pDVar1 = self->_cycleSequenceTween;
      if ((pDVar1 != (DG_Tweening_Sequence *)0x0) && (pDVar1->active != false)) {
        TweenExtensions__Kill((DG_Tweening_Tween *)pDVar1,false,(void *)0x0);
      }
      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      pDVar1 = DOTween__Sequence((void *)0x0);
      self->_cycleSequenceTween = pDVar1;
      write_barrier(&self->_cycleSequenceTween,pDVar1);
      TweenSettingsExtensions__AppendInterval
                (self->_cycleSequenceTween,self->_showRewardDuration,(void *)0x0);
      pDVar1 = self->_cycleSequenceTween;
      pDVar2 = DOTweenModuleUI__DOFade
                         (self->_RewardDetailsContainer,0.0,self->_fadeDuration,(void *)0x0);
      TweenSettingsExtensions__Append(pDVar1,pDVar2,(void *)0x0);
      pDVar1 = self->_cycleSequenceTween;
      self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor(self_00,self,(int)_MI__StartCycle_b__29_0__,(void *)0x0);
      TweenSettingsExtensions__AppendCallback(pDVar1,self_00,(void *)0x0);
      pDVar1 = self->_cycleSequenceTween;
      pDVar2 = DOTweenModuleUI__DOFade
                         (self->_RewardDetailsContainer,1.0,self->_fadeDuration,(void *)0x0);
      TweenSettingsExtensions__Append(pDVar1,pDVar2,(void *)0x0);
      TweenSettingsExtensions__SetLoops_object_
                (self->_cycleSequenceTween,-1,_MI_SetLoops_Sequence___);
      return;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(auVar3._0_8_,auVar3._8_8_);
}


//@@ 076bd3f4 Wilson.UI.WSTreasureInfoPanel$$ShowFirst

void WSTreasureInfoPanel__ShowFirst(Wilson_UI_WSTreasureInfoPanel *self,void *a1)

{
  WSTreasureInfoPanel__SetData(self,a1);
  return;
}


//@@ 076be6c8 Wilson.UI.WSTreasureInfoPanel$$ShowPrevious

void WSTreasureInfoPanel__ShowPrevious(Wilson_UI_WSTreasureInfoPanel *self,void *a1)

{
  int iVar1;
  void *extraout_x1;
  
  if ((bRam000000000864fbad & 1) == 0) {
    init_metadata(&MI_List_TreasurePrizeTypePair__get_Count__);
    bRam000000000864fbad = 1;
    a1 = extraout_x1;
  }
  iVar1 = self->_prizeIndex + -1;
  self->_prizeIndex = iVar1;
  if (iVar1 < 0) {
    if (self->_rewards == (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    self->_prizeIndex = self->_rewards->_size + -1;
  }
  WSTreasureInfoPanel__DoManualFadeShowIndex(self,a1);
  return;
}


//@@ 076be72c Wilson.UI.WSTreasureInfoPanel$$SetFrameStyle

void WSTreasureInfoPanel__SetFrameStyle
               (Wilson_UI_WSTreasureInfoPanel *self,
               VampireSurvivors_Data_Weapons_WeaponData *baseData,void *a2)

{
  bool value;
  UnityEngine_GameObject *pUVar1;
  
  if (self->_WeaponFrame == (UnityEngine_GameObject *)0x0) goto LAB_076be888;
  GameObject__SetActive(self->_WeaponFrame,false,(void *)0x0);
  if (self->_PassiveFrame == (UnityEngine_GameObject *)0x0) goto LAB_076be888;
  GameObject__SetActive(self->_PassiveFrame,false,(void *)0x0);
  if (self->_GiftEvoFrame == (UnityEngine_GameObject *)0x0) goto LAB_076be888;
  GameObject__SetActive(self->_GiftEvoFrame,false,(void *)0x0);
  if (self->_40KEvoFrame == (UnityEngine_GameObject *)0x0) goto LAB_076be888;
  GameObject__SetActive(self->_40KEvoFrame,false,(void *)0x0);
  if ((self->_AOSEvoFrame == (UnityEngine_GameObject *)0x0) ||
     (GameObject__SetActive(self->_AOSEvoFrame,false,(void *)0x0),
     baseData == (VampireSurvivors_Data_Weapons_WeaponData *)0x0)) goto LAB_076be888;
  if (baseData->isPowerUp == false) {
    if (baseData->isEvolution == false) {
      if (baseData->isGiftEvo == false) {
        pUVar1 = self->_WeaponFrame;
        goto joined_r0x076be884;
      }
    }
    else if (baseData->isGiftEvo == false) {
      pUVar1 = self->_40KEvoFrame;
      if (cRam000000000864742d == '\0') {
        init_metadata(&SiloManager_TypeInfo);
        cRam000000000864742d = '\x01';
      }
      if (pUVar1 == (UnityEngine_GameObject *)0x0) goto LAB_076be888;
      GameObject__SetActive(pUVar1,SiloManager_TypeInfo->statics->CurrentSilo == 1,(void *)0x0);
      pUVar1 = self->_AOSEvoFrame;
      if (cRam000000000864742d == '\0') {
        init_metadata(&SiloManager_TypeInfo);
        cRam000000000864742d = '\x01';
      }
      if (pUVar1 == (UnityEngine_GameObject *)0x0) goto LAB_076be888;
      value = SiloManager_TypeInfo->statics->CurrentSilo == 2;
      goto LAB_076be86c;
    }
    pUVar1 = self->_GiftEvoFrame;
  }
  else {
    pUVar1 = self->_PassiveFrame;
  }
joined_r0x076be884:
  if (pUVar1 != (UnityEngine_GameObject *)0x0) {
    value = true;
LAB_076be86c:
    GameObject__SetActive(pUVar1,value,(void *)0x0);
    return;
  }
LAB_076be888:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076be92c Wilson.UI.WSTreasureInfoPanel$$<StartCycle>b__29_0

void WSTreasureInfoPanel___StartCycle_b__29_0(Wilson_UI_WSTreasureInfoPanel *self,void *a1)

{
  int iVar1;
  void *extraout_x1;
  
  if ((bRam000000000864fbb0 & 1) == 0) {
    init_metadata(&MI_List_TreasurePrizeTypePair__get_Count__);
    bRam000000000864fbb0 = 1;
    a1 = extraout_x1;
  }
  iVar1 = self->_prizeIndex + 1;
  self->_prizeIndex = iVar1;
  if (self->_rewards != (List_VampireSurvivors_TreasurePrizeTypePair *)0x0) {
    if (self->_rewards->_size <= iVar1) {
      self->_prizeIndex = 0;
    }
    WSTreasureInfoPanel__SetData(self,a1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0761e7cc VampireSurvivors.UI.TreasureReelUI.<>c$$.ctor

void __c___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 0761c238 VampireSurvivors.UI.TreasureReelUI$$Start

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureReelUI__Start(VampireSurvivors_UI_TreasureReelUI *self,void *a1)

{
  UnityEngine_RectTransform *pUVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_Animator *self_01;
  UnityEngine_UI_RawImage *pUVar2;
  UnityEngine_Material *pUVar3;
  UnityEngine_Material *self_02;
  UnityEngine_Material **ppUVar4;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector2 UVar6;
  
  if ((bRam000000000864f75d & 1) == 0) {
    init_metadata(&MI_GetComponent_RectTransform___);
    init_metadata(&Material_TypeInfo);
    init_metadata(&TreasureReelUI_TypeInfo);
    bRam000000000864f75d = 1;
  }
  pUVar1 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_RectTransform___);
  self->_rectTrans = pUVar1;
  write_barrier(&self->_rectTrans,pUVar1);
  if ((self->RewardBeam != (UnityEngine_UIElements_Image *)0x0) &&
     (pUVar1 = Graphic__get_rectTransform((UnityEngine_UI_Graphic *)self->RewardBeam,(void *)0x0),
     pUVar1 != (UnityEngine_RectTransform *)0x0)) {
    UVar6 = RectTransform__get_sizeDelta(pUVar1,(void *)0x0);
    self->_originalWidth = UVar6.x;
    self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      UVar5 = Transform__get_localPosition(self_00,(void *)0x0);
      self_01 = self->Anim;
      (self->_originalPosition).x = UVar5.x;
      (self->_originalPosition).y = UVar5.y;
      (self->_originalPosition).z = UVar5.z;
      self->Speed = 1.0;
      if (self_01 != (UnityEngine_Animator *)0x0) {
        Animator__set_keepAnimatorStateOnDisable(self_01,false,(void *)0x0);
        if (self->Anim != (UnityEngine_Animator *)0x0) {
          Animator__set_writeDefaultValuesOnDisable(self->Anim,true,(void *)0x0);
          pUVar2 = self->_RewardImage;
          if (pUVar2 != (UnityEngine_UI_RawImage *)0x0) {
            pUVar3 = (UnityEngine_Material *)
                     (*pUVar2->klass->vt_get_material)(pUVar2,pUVar2->klass->mi_get_material);
            self_02 = (UnityEngine_Material *)object_new(Material_TypeInfo);
            Material___ctor(self_02,pUVar3,(void *)0x0);
            ppUVar4 = &self->instanceMaterial;
            *ppUVar4 = self_02;
            write_barrier(ppUVar4,self_02);
            pUVar2 = self->_RewardImage;
            if (pUVar2 != (UnityEngine_UI_RawImage *)0x0) {
              (*pUVar2->klass->vt_set_material)(pUVar2,*ppUVar4,pUVar2->klass->mi_set_material);
              pUVar3 = *ppUVar4;
              if (*(int *)&TreasureReelUI_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              if (pUVar3 != (UnityEngine_Material *)0x0) {
                Material__SetFloat(pUVar3,TreasureReelUI_TypeInfo->statics->_ReelFadeoutDistanceID,
                                   self->ReelFadeoutDistance,(void *)0x0);
                return;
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


//@@ 0761c458 VampireSurvivors.UI.TreasureReelUI$$GenerateWeapons

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureReelUI__GenerateWeapons
               (VampireSurvivors_UI_TreasureReelUI *self,
               VampireSurvivors_Framework_GameSessionData *session,void *weapons,int prize,
               VampireSurvivors_Objects_Characters_CharacterController *character,void *a5)

{
  uint length;
  int key;
  bool bVar1;
  void *pvVar2;
  VampireSurvivors_Objects_Characters_CharacterController *extraout_x1;
  VampireSurvivors_Objects_Characters_CharacterController *extraout_x1_00;
  VampireSurvivors_Objects_Characters_CharacterController *character_00;
  void *pvVar3;
  List_void *pLVar4;
  undefined8 *puVar5;
  List_void **ppLVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  void *pvStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  void *pvStack_68;
  undefined8 uStack_60;
  
  auVar7._8_8_ = session;
  auVar7._0_8_ = self;
  if ((bRam000000000864f75f & 1) == 0) {
    init_metadata(&Debug_TypeInfo);
    init_metadata(&MI_Dictionary_WeaponType__List_WeaponData___GetEnumerator__);
    init_metadata(&MI_Dictionary_WeaponType__List_WeaponData___TryAdd__);
    init_metadata(&MI_Enumerator_WeaponType__List_WeaponData___Dispose__);
    init_metadata(&MI_Enumerator_WeaponType__List_WeaponData___MoveNext__);
    init_metadata(&MI_Enumerator_WeaponType__List_WeaponData___get_Current__);
    init_metadata(&MI_KeyValuePair_WeaponType__List_WeaponData___get_Key__);
    init_metadata(&MI_KeyValuePair_WeaponType__List_WeaponData___get_Value__);
    init_metadata(&MI_List_Tuple_string__string___Clear__);
    init_metadata(&MI_List_Tuple_string__string____ctor__);
    init_metadata(&MI_List_WeaponData__get_Item__);
    init_metadata(&List_Tuple_string__string___TypeInfo);
    init_metadata(&STR__REEL___Make_Texture_Fixed_or_Evo_);
    init_metadata(&STR__REEL___Make_Texture_Existings_);
    auVar7 = init_metadata(&STR__REEL___Make_Texture_Power_up_);
    bRam000000000864f75f = 1;
  }
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  pvStack_68 = (void *)0x0;
  uStack_70 = 0;
  if (weapons == (void *)0x0) {
LAB_0761c77c:
                    /* WARNING: Subroutine does not return */
    throw_null(auVar7._0_8_,auVar7._8_8_);
  }
  Dictionary_Int32Enum__object___GetEnumerator
            (weapons,_MI_Dictionary_WeaponType__List_WeaponData___GetEnumerator__);
  uStack_60 = uStack_88;
  uStack_78 = uStack_a0;
  uStack_80 = uStack_a8;
  pvStack_68 = pvStack_90;
  uStack_70 = uStack_98;
  while( true ) {
    bVar1 = Enumerator_Int32Enum__object___MoveNext
                      ((int)&uStack_80,_MI_Enumerator_WeaponType__List_WeaponData___MoveNext__);
    pvVar3 = pvStack_68;
    if (!bVar1) break;
    if (pvStack_68 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    key = (int)uStack_70;
    pvVar2 = List_object___get_Item(pvStack_68,0,_MI_List_WeaponData__get_Item__);
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (*(char *)((long)pvVar2 + 0x31) == '\0') {
      pvVar2 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      if (*(char *)((long)pvVar2 + 0x32) == '\0') {
        if (self->_allWeaponsData == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        Dictionary_Int32Enum__object___TryAdd
                  (self->_allWeaponsData,key,pvVar3,
                   _MI_Dictionary_WeaponType__List_WeaponData___TryAdd__);
      }
    }
  }
  Enumerator_Int32Enum__object___Dispose
            ((int)&uStack_80,_MI_Enumerator_WeaponType__List_WeaponData___Dispose__);
  ppLVar6 = &self->_weaponNamesNew;
  pLVar4 = *ppLVar6;
  character_00 = extraout_x1;
  if (pLVar4 == (List_void *)0x0) {
    pLVar4 = (List_void *)object_new(_List_Tuple_string__string___TypeInfo);
    List_object____ctor(pLVar4,_MI_List_Tuple_string__string____ctor__);
    *ppLVar6 = pLVar4;
    auVar7 = write_barrier(ppLVar6,pLVar4);
    character_00 = auVar7._8_8_;
    pLVar4 = *ppLVar6;
    if (pLVar4 == (List_void *)0x0) goto LAB_0761c77c;
  }
  length = pLVar4->_size;
  pvVar3 = (void *)(ulong)length;
  pLVar4->_size = 0;
  pLVar4->_version = pLVar4->_version + 1;
  if (0 < (int)length) {
    Array__Clear((System_Array *)pLVar4->_items,0,length,(void *)0x0);
    character_00 = extraout_x1_00;
  }
  if (prize - 1U < 2) {
    TreasureReelUI__MakeTexture_ExistingWeapons(self,character_00,pvVar3);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    puVar5 = (undefined8 *)&STR__REEL___Make_Texture_Existings_;
  }
  else if (prize - 5U < 2) {
    TreasureReelUI__MakeTexture_Any(self,true,pvVar3);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    puVar5 = (undefined8 *)&STR__REEL___Make_Texture_Fixed_or_Evo_;
  }
  else {
    if (prize != 0) {
      TreasureReelUI__MakeTexture_ExistingWeapons(self,character_00,pvVar3);
      goto LAB_0761c73c;
    }
    TreasureReelUI__MakeTexture_PowerUps(self,true,pvVar3);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    puVar5 = (undefined8 *)&STR__REEL___Make_Texture_Power_up_;
  }
  Debug__Log((void *)*puVar5,(void *)0x0);
LAB_0761c73c:
  TreasureReelUI__SetWeapons(self,self->_weaponNamesNew,pvVar3);
  return;
}


//@@ 0761c7ec VampireSurvivors.UI.TreasureReelUI$$MakeTexture_PowerUps

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureReelUI__MakeTexture_PowerUps
               (VampireSurvivors_UI_TreasureReelUI *self,bool shuffle,void *a2)

{
  uint uVar1;
  long lVar2;
  int key;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  System_String *pSVar4;
  void *pvVar5;
  System_Tuple_T1__T2_ *pSVar6;
  Array_void *pAVar7;
  List_void *pLVar8;
  void *pvVar9;
  System_Enum SStack_d8;
  System_Enum_c **ppSStack_d0;
  int iStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  undefined8 uStack_b8;
  System_Enum_c *pSStack_b0;
  System_Enum_c **ppSStack_a8;
  undefined8 uStack_a0;
  System_Enum_c *pSStack_90;
  System_Enum_c **ppSStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000864f761 & 1) == 0) {
    init_metadata(&Debug_TypeInfo);
    init_metadata(&MI_Dictionary_WeaponType__List_WeaponData___GetEnumerator__);
    init_metadata(&MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    init_metadata(&MI_Enumerator_WeaponType__Dispose__);
    init_metadata(&MI_Enumerator_WeaponType__List_WeaponData___Dispose__);
    init_metadata(&MI_Enumerator_WeaponType__List_WeaponData___MoveNext__);
    init_metadata(&MI_Enumerator_WeaponType__MoveNext__);
    init_metadata(&MI_Enumerator_WeaponType__List_WeaponData___get_Current__);
    init_metadata(&MI_Enumerator_WeaponType__get_Current__);
    init_metadata(&MI_Shuffle_Tuple_string__string____);
    init_metadata(&MI_KeyValuePair_WeaponType__List_WeaponData___get_Value__);
    init_metadata(&MI_List_Tuple_string__string___Add__);
    init_metadata(&MI_List_WeaponType__GetEnumerator__);
    init_metadata(&MI_List_WeaponType__get_Count__);
    init_metadata(&MI_List_WeaponData__get_Item__);
    init_metadata(&MI_Tuple_string__string___ctor__);
    init_metadata(&Tuple_string__string__TypeInfo);
    init_metadata(&WeaponType_TypeInfo);
    init_metadata(&STR__Weapon_To_Show____);
    bRam000000000864f761 = 1;
  }
  uStack_70 = 0;
  pSStack_b0 = (System_Enum_c *)0x0;
  ppSStack_a8 = (System_Enum_c **)0x0;
  uStack_a0 = 0;
  ppSStack_88 = (System_Enum_c **)0x0;
  pSStack_90 = (System_Enum_c *)0x0;
  pvStack_78 = (void *)0x0;
  uStack_80 = 0;
  if ((self->_levelUp != (VampireSurvivors_Framework_LevelUpFactory *)0x0) &&
     (self_00 = LevelUpFactory__GetRemainingPowerupsAndWeapons(self->_levelUp,(void *)0x0),
     self_00 != (System_Collections_Generic_List_T_ *)0x0)) {
    if (*(int *)&self_00[3]._syncRoot < 1) {
      if (self->_allWeaponsData == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)
      goto LAB_0761ccd4;
      Dictionary_Int32Enum__object___GetEnumerator
                (self->_allWeaponsData,_MI_Dictionary_WeaponType__List_WeaponData___GetEnumerator__)
      ;
      uStack_80 = CONCAT44(uStack_c4,iStack_c8);
      ppSStack_88 = ppSStack_d0;
      pSStack_90 = SStack_d8.klass;
      pvStack_78 = pvStack_c0;
      uStack_70 = uStack_b8;
      SStack_d8.klass = (System_Enum_c *)0x0;
      ppSStack_d0 = &pSStack_90;
LAB_0761cb58:
      bVar3 = Enumerator_Int32Enum__object___MoveNext
                        ((int)&pSStack_90,_MI_Enumerator_WeaponType__List_WeaponData___MoveNext__);
      pvVar5 = pvStack_78;
      if (bVar3) {
        if (pvStack_78 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pvVar9 = List_object___get_Item(pvStack_78,0,_MI_List_WeaponData__get_Item__);
        if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        if (*(char *)((long)pvVar9 + 0x129) != '\0') {
          pLVar8 = self->_weaponNamesNew;
          pvVar9 = List_object___get_Item(pvVar5,0,_MI_List_WeaponData__get_Item__);
          if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          pvVar9 = *(void **)((long)pvVar9 + 0x68);
          pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_WeaponData__get_Item__);
          if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          pvVar5 = *(void **)((long)pvVar5 + 0x60);
          pSVar6 = (System_Tuple_T1__T2_ *)object_new(_Tuple_string__string__TypeInfo);
          Tuple_object__object____ctor(pSVar6,pvVar9,pvVar5,_MI_Tuple_string__string___ctor__);
          lVar2 = _MI_List_Tuple_string__string___Add__;
          if (pLVar8 != (List_void *)0x0) {
            pAVar7 = pLVar8->_items;
            pLVar8->_version = pLVar8->_version + 1;
            if (pAVar7 != (Array_void *)0x0) {
              uVar1 = pLVar8->_size;
              if (uVar1 < (uint)pAVar7->length) {
                pLVar8->_size = uVar1 + 1;
                pAVar7->items[(int)uVar1] = pSVar6;
                write_barrier(pAVar7->items + (int)uVar1,pSVar6);
              }
              else {
                List_object___AddWithResize
                          (pLVar8,pSVar6,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
              goto LAB_0761cb58;
            }
          }
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        goto LAB_0761cb58;
      }
      Enumerator_Int32Enum__object___Dispose
                ((int)&pSStack_90,_MI_Enumerator_WeaponType__List_WeaponData___Dispose__);
    }
    else {
      List_Int32Enum___GetEnumerator(self_00,_MI_List_WeaponType__GetEnumerator__);
      uStack_a0 = CONCAT44(uStack_c4,iStack_c8);
      ppSStack_a8 = ppSStack_d0;
      pSStack_b0 = SStack_d8.klass;
      while (bVar3 = Enumerator_Int32Enum___MoveNext
                               ((int)&pSStack_b0,_MI_Enumerator_WeaponType__MoveNext__), bVar3) {
        key = (int)uStack_a0;
        SStack_d8.klass = _WeaponType_TypeInfo;
        iStack_c8 = (int)uStack_a0;
        ppSStack_d0 = (System_Enum_c **)0xffffffffffffffff;
        pSVar4 = Enum__ToString(&SStack_d8,(void *)0x0);
        pSVar4 = String__Concat(_STR__Weapon_To_Show____,pSVar4,(void *)0x0);
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        Debug__Log(pSVar4,(void *)0x0);
        if (self->_allWeaponsData == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pLVar8 = self->_weaponNamesNew;
        pvVar5 = Dictionary_Int32Enum__object___get_Item
                           (self->_allWeaponsData,key,
                            _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
        if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_WeaponData__get_Item__);
        if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        if (self->_allWeaponsData == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pvVar9 = *(void **)((long)pvVar5 + 0x68);
        pvVar5 = Dictionary_Int32Enum__object___get_Item
                           (self->_allWeaponsData,key,
                            _MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
        if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pvVar5 = List_object___get_Item(pvVar5,0,_MI_List_WeaponData__get_Item__);
        if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pvVar5 = *(void **)((long)pvVar5 + 0x60);
        pSVar6 = (System_Tuple_T1__T2_ *)object_new(_Tuple_string__string__TypeInfo);
        Tuple_object__object____ctor(pSVar6,pvVar9,pvVar5,_MI_Tuple_string__string___ctor__);
        lVar2 = _MI_List_Tuple_string__string___Add__;
        if (pLVar8 == (List_void *)0x0) {
LAB_0761cca4:
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pAVar7 = pLVar8->_items;
        pLVar8->_version = pLVar8->_version + 1;
        if (pAVar7 == (Array_void *)0x0) goto LAB_0761cca4;
        uVar1 = pLVar8->_size;
        if (uVar1 < (uint)pAVar7->length) {
          pLVar8->_size = uVar1 + 1;
          pAVar7->items[(int)uVar1] = pSVar6;
          write_barrier(pAVar7->items + (int)uVar1,pSVar6);
        }
        else {
          List_object___AddWithResize
                    (pLVar8,pSVar6,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
      Enumerator_Int32Enum___Dispose((int)&pSStack_b0,_MI_Enumerator_WeaponType__Dispose__);
    }
    if (shuffle) {
      Extensions__Shuffle_object_(self->_weaponNamesNew,_MI_Shuffle_Tuple_string__string____);
    }
    return;
  }
LAB_0761ccd4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0761d794 VampireSurvivors.UI.TreasureReelUI$$SetWeapons

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureReelUI__SetWeapons(VampireSurvivors_UI_TreasureReelUI *self,void *weapons,void *a2)

{
  int width;
  int length;
  int iVar1;
  System_String *textureName;
  uint uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  UnityEngine_GameObject *self_00;
  void *self_01;
  UnityEngine_Sprite *pUVar9;
  System_String *pSVar10;
  undefined8 *puVar11;
  System_Array *destinationArray;
  System_Array *sourceArray;
  UnityEngine_RectTransform *pUVar12;
  UnityEngine_RectTransform *self_02;
  long lVar13;
  UnityEngine_Texture2D **ppUVar14;
  int iVar15;
  int iVar16;
  List_void **ppLVar17;
  int iVar18;
  UnityEngine_Texture2D *pUVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  UnityEngine_Rect UVar23;
  UnityEngine_Vector2 UVar24;
  UnityEngine_Vector2 value;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  
  if ((bRam000000000864f763 & 1) == 0) {
    init_metadata(&Color32___TypeInfo);
    init_metadata(&Debug_TypeInfo);
    init_metadata(&MI_Enumerator_Tuple_string__string___Dispose__);
    init_metadata(&MI_Enumerator_Tuple_string__string___MoveNext__);
    init_metadata(&MI_Enumerator_Tuple_string__string___get_Current__);
    init_metadata(&MI_List_Sprite__Add__);
    init_metadata(&MI_List_Tuple_string__string___GetEnumerator__);
    init_metadata(&MI_List_Sprite___ctor__);
    init_metadata(&MI_List_Tuple_string__string___get_Count__);
    init_metadata(&MI_List_Sprite__get_Item__);
    init_metadata(&List_Sprite__TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&Texture2D_TypeInfo);
    init_metadata(&MI_Tuple_string__string__get_Item1__);
    init_metadata(&MI_Tuple_string__string__get_Item2__);
    init_metadata(&STR__Sprite_not_found___);
    bRam000000000864f763 = 1;
  }
  uStack_90 = 0;
  uStack_88 = 0;
  ppLVar17 = &self->_weaponNamesNew;
  *ppLVar17 = weapons;
  lStack_80 = 0;
  write_barrier(ppLVar17,weapons);
  if ((self->_RewardImage != (UnityEngine_UI_RawImage *)0x0) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_RewardImage,(void *)0x0),
     self_00 != (UnityEngine_GameObject *)0x0)) {
    GameObject__SetActive(self_00,true,(void *)0x0);
    self_01 = (void *)object_new(_List_Sprite__TypeInfo);
    List_object____ctor(self_01,_MI_List_Sprite___ctor__);
    if (weapons != (void *)0x0) {
      List_object___GetEnumerator(weapons,_MI_List_Tuple_string__string___GetEnumerator__);
      uStack_88 = uStack_a0;
      uStack_90 = uStack_a8;
      lStack_80 = lStack_98;
      iVar7 = 0;
      do {
LAB_0761d968:
        do {
          bVar4 = Enumerator_object___MoveNext
                            ((int)&uStack_90,_MI_Enumerator_Tuple_string__string___MoveNext__);
          lVar13 = lStack_80;
          if (!bVar4) {
            Enumerator_object___Dispose
                      ((int)&uStack_90,_MI_Enumerator_Tuple_string__string___Dispose__);
            if (*ppLVar17 == (List_void *)0x0) goto LAB_0761de98;
            iVar8 = (*ppLVar17)->_size;
            ppUVar14 = &self->_GeneratedTexture;
            pUVar19 = *ppUVar14;
            if (self->_minAmountOfPowerups <= iVar8) {
              iVar8 = self->_minAmountOfPowerups;
            }
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            iVar18 = iVar8 * 0x20;
            width = iVar7 + 2;
            bVar4 = Object__op_Equality((UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,
                                        (void *)0x0);
            if (bVar4) {
LAB_0761db94:
              pUVar19 = (UnityEngine_Texture2D *)object_new(Texture2D_TypeInfo);
              Texture2D___ctor(pUVar19,width,iVar18,2,false,(void *)0x0);
              if (pUVar19 == (UnityEngine_Texture2D *)0x0) goto LAB_0761de98;
              Texture__set_wrapMode((UnityEngine_Texture *)pUVar19,0,(void *)0x0);
              Texture__set_filterMode((UnityEngine_Texture *)pUVar19,0,(void *)0x0);
              *ppUVar14 = pUVar19;
              write_barrier(ppUVar14,pUVar19);
            }
            else {
              pUVar19 = *ppUVar14;
              if (pUVar19 == (UnityEngine_Texture2D *)0x0) goto LAB_0761de98;
              iVar5 = (*pUVar19->klass->vt_get_width)(pUVar19,pUVar19->klass->mi_get_width);
              if (iVar5 != width) goto LAB_0761db94;
              pUVar19 = *ppUVar14;
              if (pUVar19 == (UnityEngine_Texture2D *)0x0) goto LAB_0761de98;
              iVar5 = (*pUVar19->klass->vt_get_height)(pUVar19,pUVar19->klass->mi_get_height);
              if (iVar5 != iVar18) goto LAB_0761db94;
            }
            destinationArray = (System_Array *)func_0x03688194(_Color32___TypeInfo,iVar18 * width);
            if (iVar8 < 1) goto LAB_0761dd88;
            if (self_01 == (void *)0x0) goto LAB_0761de98;
            iVar5 = 0;
            iVar18 = 0;
            goto LAB_0761dc34;
          }
          if (lStack_80 == 0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          pSVar10 = *(System_String **)(lStack_80 + 0x10);
          textureName = *(System_String **)(lStack_80 + 0x18);
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          pUVar9 = SpriteManager__GetSprite(pSVar10,textureName,true,(void *)0x0);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          bVar4 = Object__op_Equality((UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                                      (void *)0x0);
          lVar3 = _MI_List_Sprite__Add__;
          if (bVar4) {
            pSVar10 = String__Concat(_STR__Sprite_not_found___,*(System_String **)(lVar13 + 0x10),
                                     (void *)0x0);
            if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            Debug__LogError(pSVar10,(void *)0x0);
            goto LAB_0761d968;
          }
          if (self_01 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          lVar13 = *(long *)((long)self_01 + 0x10);
          *(int *)((long)self_01 + 0x1c) = *(int *)((long)self_01 + 0x1c) + 1;
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          uVar2 = *(uint *)((long)self_01 + 0x18);
          if (uVar2 < *(uint *)(lVar13 + 0x18)) {
            *(uint *)((long)self_01 + 0x18) = uVar2 + 1;
            puVar11 = (undefined8 *)(lVar13 + (long)(int)uVar2 * 8 + 0x20);
            *puVar11 = pUVar9;
            write_barrier(puVar11,pUVar9);
          }
          else {
            List_object___AddWithResize
                      (self_01,pUVar9,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
          }
          if (pUVar9 == (UnityEngine_Sprite *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          UVar23 = Sprite__get_rect(pUVar9,(void *)0x0);
        } while (UVar23.m_Width <= (float)iVar7);
        UVar23 = Sprite__get_rect(pUVar9,(void *)0x0);
        fVar22 = UVar23.m_Width;
        if (cRam000000000862ed91 == '\0') {
          init_metadata(UVar23.m_XMin,UVar23.m_YMin,fVar22,UVar23.m_Height,&Math_TypeInfo);
          cRam000000000862ed91 = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        iVar7 = -0x80000000;
        if ((float)(int)fVar22 != INFINITY) {
          iVar7 = (int)fVar22;
        }
      } while( true );
    }
  }
  goto LAB_0761de98;
LAB_0761dc34:
  do {
    pUVar9 = List_object___get_Item(self_01,iVar18,_MI_List_Sprite__get_Item__);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo);
    }
    bVar4 = Object__op_Equality((UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar4) {
      if (pUVar9 == (UnityEngine_Sprite *)0x0) goto LAB_0761de98;
      UVar23 = Sprite__get_rect(pUVar9,(void *)0x0);
      length = -0x80000000;
      if (UVar23.m_Width != INFINITY) {
        length = (int)UVar23.m_Width;
      }
      iVar20 = -0x80000000;
      if (UVar23.m_XMin != INFINITY) {
        iVar20 = (int)UVar23.m_XMin;
      }
      iVar21 = width - length;
      iVar1 = -0x80000000;
      if (UVar23.m_YMin != INFINITY) {
        iVar1 = (int)UVar23.m_YMin;
      }
      if (iVar21 < 0) {
        iVar21 = iVar21 + 1;
      }
      pUVar19 = Sprite__get_texture(pUVar9,(void *)0x0);
      if (pUVar19 == (UnityEngine_Texture2D *)0x0) goto LAB_0761de98;
      sourceArray = Texture2D__GetPixels32(pUVar19,(void *)0x0);
      pUVar19 = Sprite__get_texture(pUVar9,(void *)0x0);
      if (pUVar19 == (UnityEngine_Texture2D *)0x0) goto LAB_0761de98;
      iVar6 = (*pUVar19->klass->vt_get_width)(pUVar19,pUVar19->klass->mi_get_width);
      if ((UVar23.m_Height != INFINITY) && (iVar15 = (int)UVar23.m_Height, 0 < iVar15)) {
        iVar16 = 0;
        iVar20 = iVar20 + iVar1 * iVar6;
        iVar21 = (iVar21 >> 1 & (iVar21 >> 0x1f ^ 0xffffffffU)) + iVar5;
        do {
          Array__Copy(sourceArray,iVar20,destinationArray,iVar21,length,(void *)0x0);
          iVar16 = iVar16 + 1;
          iVar20 = iVar20 + iVar6;
          iVar21 = iVar21 + width;
        } while (iVar16 < iVar15);
      }
    }
    iVar18 = iVar18 + 1;
    iVar5 = iVar5 + iVar7 * 0x20 + 0x40;
  } while (iVar18 != iVar8);
LAB_0761dd88:
  if (*ppUVar14 != (UnityEngine_Texture2D *)0x0) {
    Texture2D__SetPixels32(*ppUVar14,destinationArray,(void *)0x0);
    if (*ppUVar14 != (UnityEngine_Texture2D *)0x0) {
      Texture2D__Apply(*ppUVar14,(void *)0x0);
      if (self->_RewardImage != (UnityEngine_UI_RawImage *)0x0) {
        RawImage__set_texture
                  (self->_RewardImage,(UnityEngine_Texture *)self->_GeneratedTexture,(void *)0x0);
        if ((self->_RewardImage != (UnityEngine_UI_RawImage *)0x0) &&
           (pUVar12 = Graphic__get_rectTransform
                                ((UnityEngine_UI_Graphic *)self->_RewardImage,(void *)0x0),
           pUVar12 != (UnityEngine_RectTransform *)0x0)) {
          UVar23 = RectTransform__get_rect(pUVar12,(void *)0x0);
          pUVar19 = *ppUVar14;
          if (pUVar19 != (UnityEngine_Texture2D *)0x0) {
            iVar7 = (*pUVar19->klass->vt_get_width)
                              (UVar23.m_XMin,UVar23.m_YMin,UVar23.m_Width,UVar23.m_Height,pUVar19,
                               pUVar19->klass->mi_get_width);
            pUVar19 = *ppUVar14;
            if (pUVar19 != (UnityEngine_Texture2D *)0x0) {
              iVar8 = (*pUVar19->klass->vt_get_height)(pUVar19,pUVar19->klass->mi_get_height);
              if (self->_RewardImage != (UnityEngine_UI_RawImage *)0x0) {
                pUVar12 = Graphic__get_rectTransform
                                    ((UnityEngine_UI_Graphic *)self->_RewardImage,(void *)0x0);
                if (((self->_RewardImage != (UnityEngine_UI_RawImage *)0x0) &&
                    (self_02 = Graphic__get_rectTransform
                                         ((UnityEngine_UI_Graphic *)self->_RewardImage,(void *)0x0),
                    self_02 != (UnityEngine_RectTransform *)0x0)) &&
                   (UVar24 = RectTransform__get_sizeDelta(self_02,(void *)0x0),
                   pUVar12 != (UnityEngine_RectTransform *)0x0)) {
                  value.y = (UVar23.m_Width / (float)iVar7) * (float)iVar8;
                  value.x = UVar24.x;
                  RectTransform__set_sizeDelta(pUVar12,value,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0761de98:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0761df48 VampireSurvivors.UI.TreasureReelUI$$StopScrolling

void TreasureReelUI__StopScrolling(VampireSurvivors_UI_TreasureReelUI *self,void *a1)

{
  UnityEngine_GameObject *self_00;
  
  self->_isActive = false;
  if ((self->_RewardImage != (UnityEngine_UI_RawImage *)0x0) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_RewardImage,(void *)0x0),
     self_00 != (UnityEngine_GameObject *)0x0)) {
    GameObject__SetActive(self_00,false,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0761dfec VampireSurvivors.UI.TreasureReelUI$$Reveal

void TreasureReelUI__Reveal(VampireSurvivors_UI_TreasureReelUI *self,void *a1)

{
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  UnityEngine_Animator *self_00;
  
  if ((bRam000000000864f764 & 1) == 0) {
    init_metadata(&TreasureReelUI_TypeInfo);
    bRam000000000864f764 = 1;
    a1 = extraout_x1;
  }
  self_00 = self->Anim;
  if (*(int *)&TreasureReelUI_TypeInfo->field_0xe4 == 0) {
    rt_class_init(TreasureReelUI_TypeInfo,a1);
  }
  if (self_00 != (UnityEngine_Animator *)0x0) {
    Animator__SetBool(self_00,TreasureReelUI_TypeInfo->statics->Reveal1,true,(void *)0x0);
    TreasureReelUI__StopScrolling(self,a1_00);
    TreasureReelUI__DoStarTweens(self,a1_01);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0761e370 VampireSurvivors.UI.TreasureReelUI$$Finish

void TreasureReelUI__Finish(VampireSurvivors_UI_TreasureReelUI *self,void *a1)

{
  void *extraout_x1;
  UnityEngine_Animator *self_00;
  
  if ((bRam000000000864f765 & 1) == 0) {
    init_metadata(&TreasureReelUI_TypeInfo);
    bRam000000000864f765 = 1;
    a1 = extraout_x1;
  }
  self_00 = self->Anim;
  if (*(int *)&TreasureReelUI_TypeInfo->field_0xe4 == 0) {
    rt_class_init(TreasureReelUI_TypeInfo,a1);
  }
  if (self_00 != (UnityEngine_Animator *)0x0) {
    Animator__SetBool(self_00,TreasureReelUI_TypeInfo->statics->Reveal1,false,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0761e494 VampireSurvivors.UI.TreasureReelUI$$FlashOn

void TreasureReelUI__FlashOn(VampireSurvivors_UI_TreasureReelUI *self,void *a1)

{
  if (self->_FlashBackground != (UnityEngine_UIElements_Image *)0x0) {
    Behaviour__set_enabled((UnityEngine_Behaviour *)self->_FlashBackground,false,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0761e070 VampireSurvivors.UI.TreasureReelUI$$DoStarTweens

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureReelUI__DoStarTweens(VampireSurvivors_UI_TreasureReelUI *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  UnityEngine_Transform *pUVar2;
  void *pvVar3;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 endValue;
  UnityEngine_Vector3 endValue_00;
  
  if ((bRam000000000864f766 & 1) == 0) {
    init_metadata(&MI_SetLoops_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
    init_metadata(&MI_SetLoops_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam000000000864f766 = 1;
  }
  pDVar1 = self->_Star1TweenRot;
  if (pDVar1 != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Kill(pDVar1,true,(void *)0x0);
  }
  pDVar1 = self->_Star2TweenRot;
  if (pDVar1 != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Kill(pDVar1,true,(void *)0x0);
  }
  pDVar1 = self->_Star1TweenScale;
  if (pDVar1 != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Kill(pDVar1,true,(void *)0x0);
  }
  pDVar1 = self->_Star2TweenScale;
  if (pDVar1 != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Kill(pDVar1,true,(void *)0x0);
  }
  if ((self->_Star1 != (UnityEngine_RectTransform *)0x0) &&
     (pUVar2 = Component__get_transform((UnityEngine_Component *)self->_Star1,(void *)0x0),
     pUVar2 != (UnityEngine_Transform *)0x0)) {
    value.z = 1.0;
    value.x = 1.1;
    value.y = 1.1;
    Transform__set_localScale(pUVar2,value,(void *)0x0);
    if ((self->_Star1 != (UnityEngine_RectTransform *)0x0) &&
       (pUVar2 = Component__get_transform((UnityEngine_Component *)self->_Star1,(void *)0x0),
       pUVar2 != (UnityEngine_Transform *)0x0)) {
      Transform__set_localEulerAngles
                (pUVar2,(UnityEngine_Vector3)(ZEXT412(0x42de0000) << 0x40),(void *)0x0);
      if ((self->_Star2 != (UnityEngine_RectTransform *)0x0) &&
         (pUVar2 = Component__get_transform((UnityEngine_Component *)self->_Star2,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) {
        value_00.z = 1.0;
        value_00.x = 1.1;
        value_00.y = 1.1;
        Transform__set_localScale(pUVar2,value_00,(void *)0x0);
        if ((self->_Star2 != (UnityEngine_RectTransform *)0x0) &&
           (pUVar2 = Component__get_transform((UnityEngine_Component *)self->_Star2,(void *)0x0),
           pUVar2 != (UnityEngine_Transform *)0x0)) {
          Transform__set_localEulerAngles
                    (pUVar2,(UnityEngine_Vector3)(ZEXT412(0xc3100000) << 0x40),(void *)0x0);
          pvVar3 = ShortcutExtensions__DOLocalRotate
                             ((UnityEngine_Transform *)self->_Star1,
                              (UnityEngine_Vector3)(ZEXT412(0x43b40000) << 0x40),10.0,0,(void *)0x0)
          ;
          pDVar1 = TweenSettingsExtensions__SetLoops_object_
                             (pvVar3,-1,2,
                              _MI_SetLoops_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
          self->_Star1TweenRot = pDVar1;
          write_barrier(&self->_Star1TweenRot,pDVar1);
          pvVar3 = ShortcutExtensions__DOLocalRotate
                             ((UnityEngine_Transform *)self->_Star2,
                              (UnityEngine_Vector3)(ZEXT412(0x43ca8000) << 0x40),7.0,0,(void *)0x0);
          pDVar1 = TweenSettingsExtensions__SetLoops_object_
                             (pvVar3,-1,2,
                              _MI_SetLoops_TweenerCore_Quaternion__Vector3__QuaternionOptions____);
          self->_Star2TweenRot = pDVar1;
          write_barrier(&self->_Star2TweenRot,pDVar1);
          endValue.z = 2.3;
          endValue.x = 2.3;
          endValue.y = 2.3;
          pvVar3 = ShortcutExtensions__DOScale
                             ((UnityEngine_Transform *)self->_Star1,endValue,0.5,(void *)0x0);
          pDVar1 = TweenSettingsExtensions__SetLoops_object_
                             (pvVar3,-1,1,
                              _MI_SetLoops_TweenerCore_Vector3__Vector3__VectorOptions____);
          self->_Star1TweenScale = pDVar1;
          write_barrier(&self->_Star1TweenScale,pDVar1);
          endValue_00.z = 2.3;
          endValue_00.x = 2.3;
          endValue_00.y = 2.3;
          pvVar3 = ShortcutExtensions__DOScale
                             ((UnityEngine_Transform *)self->_Star2,endValue_00,0.6,(void *)0x0);
          pDVar1 = TweenSettingsExtensions__SetLoops_object_
                             (pvVar3,-1,1,
                              _MI_SetLoops_TweenerCore_Vector3__Vector3__VectorOptions____);
          self->_Star2TweenScale = pDVar1;
          write_barrier(&self->_Star2TweenScale);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0761e530 VampireSurvivors.UI.TreasureReelUI$$SetBubbleAnimVisibility

void TreasureReelUI__SetBubbleAnimVisibility
               (VampireSurvivors_UI_TreasureReelUI *self,bool visible,void *a2)

{
  UnityEngine_GameObject *self_00;
  void *a1;
  
  if ((self->bubbleAnim != (VampireSurvivors_UI_UISpriteAnimation *)0x0) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->bubbleAnim,(void *)0x0),
     self_00 != (UnityEngine_GameObject *)0x0)) {
    GameObject__SetActive(self_00,visible,(void *)0x0);
    if (!visible) {
      return;
    }
    if (self->bubbleAnim != (VampireSurvivors_UI_UISpriteAnimation *)0x0) {
      UISpriteAnimation__Reset(self->bubbleAnim,a1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0761e6c4 VampireSurvivors.UI.TreasureReelUI$$.cctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureReelUI___cctor(void *a0)

{
  System_String *name;
  int iVar1;
  
  if ((bRam000000000864f768 & 1) == 0) {
    init_metadata(&TreasureReelUI_TypeInfo);
    init_metadata(&STR___ReelFadeoutDistance_);
    init_metadata(&STR__Reveal_);
    bRam000000000864f768 = 1;
  }
  iVar1 = Shader__PropertyToID(_STR___ReelFadeoutDistance_,(void *)0x0);
  name = _STR__Reveal_;
  TreasureReelUI_TypeInfo->statics->_ReelFadeoutDistanceID = iVar1;
  iVar1 = Animator__StringToHash(name,(void *)0x0);
  TreasureReelUI_TypeInfo->statics->Reveal1 = iVar1;
  return;
}


