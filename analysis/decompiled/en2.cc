//@@ 06ea2ad8 Wilson.Objects.WarningZone.<>c__DisplayClass36_0$$<PlayWarning>b__0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass36_0___PlayWarning_b__0(void *self,void *a1)

{
  void *t;
  DG_Tweening_Tween *pDVar1;
  void *extraout_x1;
  long lVar2;
  UnityEngine_Material *target;
  float endValue;
  
  if ((bRam00000000086473b7 & 1) == 0) {
    init_metadata(&MI_SetDelay_Tween___);
    init_metadata(&MI_SetLoops_TweenerCore_float__float__FloatOptions____);
    init_metadata(&WarningZone_TypeInfo);
    bRam00000000086473b7 = 1;
    a1 = extraout_x1;
  }
  lVar2 = *(long *)((long)self + 0x10);
  if (lVar2 != 0) {
    target = *(UnityEngine_Material **)((long)self + 0x18);
    endValue = *(float *)(lVar2 + 0x5c);
    if (*(int *)&WarningZone_TypeInfo->field_0xe4 == 0) {
      rt_class_init(WarningZone_TypeInfo,a1);
    }
    t = ShortcutExtensions__DOFloat
                  (target,endValue,WarningZone_TypeInfo->statics->_WarningZoneAlphaID,
                   (*(float *)((long)self + 0x20) * 0.001) /
                   (float)(*(int *)((long)self + 0x24) << 1),(void *)0x0);
    pDVar1 = TweenSettingsExtensions__SetLoops_object_
                       (t,-1,1,_MI_SetLoops_TweenerCore_float__float__FloatOptions____);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,(void *)0x0);
    *(undefined8 *)(lVar2 + 0xb0) = pDVar1;
    write_barrier((undefined8 *)(lVar2 + 0xb0),pDVar1);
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06ea2c0c Wilson.Objects.WarningZone.<>c__DisplayClass36_0$$<PlayWarning>b__1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
    init_metadata(&MI_Nullable_Vector3___ctor__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam00000000086473b8 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,(void *)0x0);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    fVar1 = Random__get_value((void *)0x0);
    self_01 = *(UnityEngine_Component **)((long)self + 0x10);
    *(undefined4 *)((long)self_00 + 0x1c) = 0x3f800000;
    *(float *)((long)self_00 + 0x20) = fVar1 * 500.0;
    if ((self_01 != (UnityEngine_Component *)0x0) &&
       (self_02 = Component__get_transform(self_01,(void *)0x0),
       self_02 != (UnityEngine_Transform *)0x0)) {
      value = Transform__get_position(self_02,(void *)0x0);
      NStack_40.hasValue = false;
      NStack_40._1_3_ = 0;
      NStack_40.value = 0;
      pUStack_38 = (UnityEngine_Transform *)0x0;
      Nullable_Vector3____ctor((Nullable_int)&NStack_40,value,_MI_Nullable_Vector3___ctor__);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      SoundManager__PlaySound(0x1db0,self_00,150.0,2,0.0,NStack_40,pUStack_38,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06ea1b8c Wilson.Objects.WarningZone$$add_OnWarningCompleted

void WarningZone__add_OnWarningCompleted
               (Wilson_Objects_WarningZone *self,System_Action *value,void *a2)

{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Action *pSVar3;
  System_Action *a;
  
  if ((bRam00000000086473ac & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    bRam00000000086473ac = 1;
  }
  a = self->OnWarningCompleted;
  while ((pSVar2 = Delegate__Combine((System_Delegate *)a,(System_Delegate *)value,(void *)0x0),
         pSVar2 == (System_Delegate *)0x0 || ((System_Action_c *)pSVar2->klass == Action_TypeInfo)))
  {
    pSVar3 = (System_Action *)func_0x036c1404(&self->OnWarningCompleted,pSVar2,a);
    bVar1 = pSVar3 == a;
    a = pSVar3;
    if (bVar1) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_cast(pSVar2);
}


//@@ 06ea1c28 Wilson.Objects.WarningZone$$remove_OnWarningCompleted

void WarningZone__remove_OnWarningCompleted
               (Wilson_Objects_WarningZone *self,System_Action *value,void *a2)

{
  bool bVar1;
  System_Delegate *pSVar2;
  System_Action *pSVar3;
  System_Action *source;
  
  if ((bRam00000000086473ad & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    bRam00000000086473ad = 1;
  }
  source = self->OnWarningCompleted;
  while ((pSVar2 = Delegate__Remove((System_Delegate *)source,(System_Delegate *)value,(void *)0x0),
         pSVar2 == (System_Delegate *)0x0 || ((System_Action_c *)pSVar2->klass == Action_TypeInfo)))
  {
    pSVar3 = (System_Action *)func_0x036c1404(&self->OnWarningCompleted,pSVar2,source);
    bVar1 = pSVar3 == source;
    source = pSVar3;
    if (bVar1) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_cast(pSVar2);
}


//@@ 06ea1cc4 Wilson.Objects.WarningZone$$get_IsTimeStoppable

bool WarningZone__get_IsTimeStoppable(Wilson_Objects_WarningZone *self,void *a1)

{
  return self->IsTimeStoppable;
}


//@@ 06ea1ccc Wilson.Objects.WarningZone$$set_IsTimeStoppable

void WarningZone__set_IsTimeStoppable(Wilson_Objects_WarningZone *self,bool value,void *a2)

{
  self->IsTimeStoppable = value;
  return;
}


//@@ 06ea1cd4 Wilson.Objects.WarningZone$$Awake

void WarningZone__Awake(Wilson_Objects_WarningZone *self,void *a1)

{
  UnityEngine_Material *pUVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  
  if ((bRam00000000086473ae & 1) == 0) {
    init_metadata(&WarningZone_TypeInfo);
    bRam00000000086473ae = 1;
    a1 = extraout_x1;
  }
  if ((UnityEngine_Renderer *)self->rectGroundWarningMesh != (UnityEngine_Renderer *)0x0) {
    pUVar1 = Renderer__get_material((UnityEngine_Renderer *)self->rectGroundWarningMesh,(void *)0x0)
    ;
    self->rectGroundWarningMaterial = pUVar1;
    write_barrier(&self->rectGroundWarningMaterial,pUVar1);
    a1 = extraout_x1_00;
    if ((UnityEngine_Renderer *)self->circleGroundWarningMesh != (UnityEngine_Renderer *)0x0) {
      pUVar1 = Renderer__get_material
                         ((UnityEngine_Renderer *)self->circleGroundWarningMesh,(void *)0x0);
      self->circleGroundWarningMaterial = pUVar1;
      write_barrier(&self->circleGroundWarningMaterial,pUVar1);
      a1 = extraout_x1_01;
      if ((UnityEngine_Renderer *)self->directionalGroundWarningMesh != (UnityEngine_Renderer *)0x0)
      {
        pUVar1 = Renderer__get_material
                           ((UnityEngine_Renderer *)self->directionalGroundWarningMesh,(void *)0x0);
        self->directionalGroundWarningMaterial = pUVar1;
        write_barrier();
        if (*(int *)&WarningZone_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        Shader__SetGlobalColor
                  (WarningZone_TypeInfo->statics->_EnemyWarningZoneColorID,
                   self->globalWarningZoneColor,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 06ea1da8 Wilson.Objects.WarningZone$$PlayRectWarning

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WarningZone__PlayRectWarning
               (Wilson_Objects_WarningZone *self,int warningWidthPx,int warningHeightPx,
               int warningAngle,float duration,int warningPulses,bool showExclamation,
               bool showGroundWarning,bool playAudio,bool isTimeStoppable,float initialDelay,
               float exclamationScale,void *a12)

{
  void *a10;
  UnityEngine_Transform *component;
  
  a10 = (void *)(ulong)playAudio;
  if ((bRam00000000086473af & 1) == 0) {
    init_metadata(&MI_SetAngle_Transform___);
    init_metadata(&MI_SetScale_Transform___);
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam00000000086473af = 1;
  }
  component = self->rectGroundWarningTransform;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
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

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WarningZone__PlayCircleWarning
               (Wilson_Objects_WarningZone *self,int warningRadiusPx,float duration,
               int warningPulses,bool showExclamation,bool showGroundWarning,bool playAudio,
               bool isTimeStoppable,float initialDelay,void *a9)

{
  UnityEngine_Transform *component;
  
  if ((bRam00000000086473b0 & 1) == 0) {
    init_metadata(&MI_SetScale_Transform___);
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam00000000086473b0 = 1;
  }
  component = self->circleGroundWarningTransform;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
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

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WarningZone__PlayDirectionalWarning
               (Wilson_Objects_WarningZone *self,int warningWidthPx,int warningHeightPx,
               int warningAngle,float duration,int warningPulses,bool showExclamation,
               bool showGroundWarning,bool playAudio,bool isTimeStoppable,float initialDelay,
               void *a11)

{
  void *a10;
  UnityEngine_Material *self_00;
  UnityEngine_Transform *component;
  
  a10 = (void *)(ulong)playAudio;
  if ((bRam00000000086473b1 & 1) == 0) {
    init_metadata(&MI_SetAngle_Transform___);
    init_metadata(&MI_SetScale_Transform___);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&WarningZone_TypeInfo);
    bRam00000000086473b1 = 1;
  }
  component = self->directionalGroundWarningTransform;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  RenderingExtensions__SetScale_object_
            (component,(float)warningWidthPx * 0.01,(float)warningHeightPx * 0.01,
             _MI_SetScale_Transform___);
  RenderingExtensions__SetAngle_object_
            (self->directionalGroundWarningTransform,(float)warningAngle,true,
             _MI_SetAngle_Transform___);
  self_00 = self->directionalGroundWarningMaterial;
  if (*(int *)&WarningZone_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  if (self_00 != (UnityEngine_Material *)0x0) {
    Material__SetFloat(self_00,WarningZone_TypeInfo->statics->_DirectionalZoneLengthID,
                       (float)warningWidthPx * 0.01,(void *)0x0);
    self->IsTimeStoppable = isTimeStoppable;
    WarningZone__PlayWarning
              (self,self->directionalGroundWarningMesh,self->directionalGroundWarningMaterial,
               duration,warningPulses,showExclamation,showGroundWarning,playAudio,initialDelay,1.0,
               a10);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06ea1ee8 Wilson.Objects.WarningZone$$PlayWarning

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WarningZone__PlayWarning
               (Wilson_Objects_WarningZone *self,UnityEngine_MeshRenderer *warningMesh,
               UnityEngine_Material *warningMaterial,float duration,int warningPulses,
               bool showExclamation,bool showGroundWarning,bool playAudio,float initialDelay,
               float exclamationScale,void *a10)

{
  uint uVar1;
  System_Action_c *pSVar2;
  long lVar3;
  void *self_00;
  List_Wilson_Objects_ITimeStoppable *self_01;
  void *arg0;
  System_String *message;
  DG_Tweening_Sequence *pDVar4;
  UnityEngine_Transform *pUVar5;
  DG_Tweening_Tween *pDVar6;
  DG_Tweening_TweenCallback *self_02;
  System_Action *pSVar7;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar8;
  void *a1;
  VampireSurvivors_Framework_GameManager *pVVar9;
  VampireSurvivors_Objects_Stage *pVVar10;
  Array_Wilson_Objects_ITimeStoppable *pAVar11;
  UnityEngine_Material *self_03;
  undefined8 *puVar12;
  DG_Tweening_Sequence **ppDVar13;
  float fVar14;
  float fStack_74;
  
  if ((bRam00000000086473b2 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&Debug_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_ITimeStoppable__Add__);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_Tween___);
    init_metadata(&MI___c__DisplayClass36_0__PlayWarning_b__0__);
    init_metadata(&MI___c__DisplayClass36_0__PlayWarning_b__1__);
    init_metadata(&__c__DisplayClass36_0_TypeInfo);
    init_metadata(&MI_CompleteWarning__);
    init_metadata(&WarningZone_TypeInfo);
    init_metadata(&STR___0__is_below_the_minimum_Warning_Durati);
    bRam00000000086473b2 = 1;
  }
  self_00 = (void *)object_new(___c__DisplayClass36_0_TypeInfo);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x10),self);
    puVar12 = (undefined8 *)((long)self_00 + 0x18);
    *puVar12 = warningMaterial;
    write_barrier(puVar12,warningMaterial);
    *(float *)((long)self_00 + 0x20) = duration;
    *(int *)((long)self_00 + 0x24) = warningPulses;
    *(float *)((long)self_00 + 0x28) = initialDelay;
    WarningZone__Reset(self,a1);
    lVar3 = _MI_List_ITimeStoppable__Add__;
    pVVar9 = GM_TypeInfo->statics->Core;
    if (((pVVar9 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pVVar10 = pVVar9->_stage, pVVar10 != (VampireSurvivors_Objects_Stage *)0x0)) &&
       (self_01 = pVVar10->_spawnedTimeStoppableInstances,
       self_01 != (List_Wilson_Objects_ITimeStoppable *)0x0)) {
      pAVar11 = self_01->_items;
      self_01->_version = self_01->_version + 1;
      if (pAVar11 != (Array_Wilson_Objects_ITimeStoppable *)0x0) {
        uVar1 = self_01->_size;
        if (uVar1 < (uint)pAVar11->length) {
          self_01->_size = uVar1 + 1;
          pAVar11->items[(int)uVar1] = (Wilson_Objects_ITimeStoppable *)self;
          write_barrier(pAVar11->items + (int)uVar1,self);
        }
        else {
          List_object___AddWithResize
                    (self_01,self,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
        }
        if (*(float *)((long)self_00 + 0x20) < 400.0) {
          fStack_74 = *(float *)((long)self_00 + 0x20);
          arg0 = (void *)func_0x0368822c(uRam00000000086532a0,&fStack_74);
          message = String__Format(_STR___0__is_below_the_minimum_Warning_Durati,arg0,(void *)0x0);
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
            rt_class_init(Debug_TypeInfo);
          }
          Debug__LogWarning(message,(void *)0x0);
        }
        if (showExclamation) {
          if (self->exclamationSprite == (UnityEngine_SpriteRenderer *)0x0) goto LAB_06ea2428;
          Renderer__set_enabled((UnityEngine_Renderer *)self->exclamationSprite,true,(void *)0x0);
          if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          pDVar4 = DOTween__Sequence((void *)0x0);
          ppDVar13 = &self->_exclamationSequence;
          *ppDVar13 = pDVar4;
          write_barrier(ppDVar13,pDVar4);
          if (0.0 < *(float *)((long)self_00 + 0x28)) {
            TweenSettingsExtensions__AppendInterval
                      (*ppDVar13,*(float *)((long)self_00 + 0x28) * 0.001,(void *)0x0);
          }
          if (self->exclamationSprite == (UnityEngine_SpriteRenderer *)0x0) goto LAB_06ea2428;
          pDVar4 = self->_exclamationSequence;
          pUVar5 = Component__get_transform
                             ((UnityEngine_Component *)self->exclamationSprite,(void *)0x0);
          pDVar6 = ShortcutExtensions__DOScale(pUVar5,exclamationScale,0.2,(void *)0x0);
          pDVar4 = TweenSettingsExtensions__Append(pDVar4,pDVar6,(void *)0x0);
          pDVar4 = TweenSettingsExtensions__AppendInterval
                             (pDVar4,(*(float *)((long)self_00 + 0x20) + -400.0) * 0.001,(void *)0x0
                             );
          if (self->exclamationSprite == (UnityEngine_SpriteRenderer *)0x0) goto LAB_06ea2428;
          pUVar5 = Component__get_transform
                             ((UnityEngine_Component *)self->exclamationSprite,(void *)0x0);
          pDVar6 = ShortcutExtensions__DOScale(pUVar5,0.0,0.2,(void *)0x0);
          pDVar4 = TweenSettingsExtensions__Append(pDVar4,pDVar6,(void *)0x0);
          TweenExtensions__SetGameId(pDVar4,(void *)0x0);
        }
        if (showGroundWarning) {
          self_03 = (UnityEngine_Material *)*puVar12;
          if (*(int *)&WarningZone_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          if ((self_03 == (UnityEngine_Material *)0x0) ||
             (Material__SetFloat(self_03,WarningZone_TypeInfo->statics->_WarningZoneAlphaID,0.0,
                                 (void *)0x0), warningMesh == (UnityEngine_MeshRenderer *)0x0))
          goto LAB_06ea2428;
          Renderer__set_enabled((UnityEngine_Renderer *)warningMesh,true,(void *)0x0);
          pDVar6 = ShortcutExtensions__DOFloat
                             (*(UnityEngine_Material **)((long)self_00 + 0x18),
                              self->warningZoneBaseOpacity,
                              WarningZone_TypeInfo->statics->_WarningZoneAlphaID,
                              self->warningZoneFadeInDuration,(void *)0x0);
          pDVar6 = TweenExtensions__SetGameId(pDVar6,(void *)0x0);
          self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor
                    (self_02,self_00,(int)_MI___c__DisplayClass36_0__PlayWarning_b__0__,(void *)0x0)
          ;
          pDVar6 = TweenSettingsExtensions__OnComplete_object_
                             (pDVar6,self_02,_MI_OnComplete_Tween___);
          self->_groundWarningIntroTween = pDVar6;
          write_barrier();
        }
        fVar14 = *(float *)((long)self_00 + 0x28);
        if (fVar14 < 0.0) {
          fVar14 = 0.0;
          *(undefined4 *)((long)self_00 + 0x28) = 0;
        }
        pSVar2 = Action_TypeInfo;
        fVar14 = *(float *)((long)self_00 + 0x20) + fVar14;
        *(float *)((long)self_00 + 0x20) = fVar14;
        pSVar7 = (System_Action *)object_new(pSVar2);
        Action___ctor(pSVar7,self,(int)_MI_CompleteWarning__,(void *)0x0);
        pVVar8 = TimerHelper__RegisterMillis
                           (fVar14,pSVar7,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0
                            ,(void *)0x0);
        self->_warningTimer = pVVar8;
        write_barrier();
        if (playAudio) {
          fVar14 = *(float *)((long)self_00 + 0x28);
          pSVar7 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar7,self_00,(int)_MI___c__DisplayClass36_0__PlayWarning_b__1__,
                        (void *)0x0);
          pVVar8 = TimerHelper__RegisterMillis
                             (fVar14,pSVar7,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0
                              ,0,(void *)0x0);
          self->_audioTimer = pVVar8;
          write_barrier(&self->_audioTimer,pVVar8);
        }
        return;
      }
    }
  }
LAB_06ea2428:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06e9aaac Wilson.Objects.WarningZone$$Cleanup

void WarningZone__Cleanup(Wilson_Objects_WarningZone *self,void *a1)

{
  WarningZone__Reset(self,a1);
  PoolableMonoBehaviour__Release((QFSW_MOP2_PoolableMonoBehaviour *)self,(void *)0x0);
  return;
}


//@@ 06ea2848 Wilson.Objects.WarningZone$$OnTimeStopStart

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WarningZone__OnTimeStopStart(Wilson_Objects_WarningZone *self,void *a1)

{
  if ((bRam00000000086473b3 & 1) == 0) {
    init_metadata(&MI_Pause_Sequence___);
    init_metadata(&MI_Pause_Tween___);
    bRam00000000086473b3 = 1;
  }
  if (self->IsTimeStoppable != false) {
    if (self->_groundWarningTween != (DG_Tweening_Tween *)0x0) {
      TweenExtensions__Pause_object_(self->_groundWarningTween,_MI_Pause_Tween___);
    }
    if (self->_groundWarningIntroTween != (DG_Tweening_Tween *)0x0) {
      TweenExtensions__Pause_object_(self->_groundWarningIntroTween,_MI_Pause_Tween___);
    }
    if (self->_exclamationSequence != (DG_Tweening_Sequence *)0x0) {
      TweenExtensions__Pause_object_(self->_exclamationSequence,_MI_Pause_Sequence___);
    }
    if (self->_warningTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Pause(self->_warningTimer,(void *)0x0);
    }
    if (self->_audioTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Pause(self->_audioTimer,(void *)0x0);
      return;
    }
  }
  return;
}


//@@ 06ea2904 Wilson.Objects.WarningZone$$OnTimeStopResume

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WarningZone__OnTimeStopResume(Wilson_Objects_WarningZone *self,void *a1)

{
  if ((bRam00000000086473b4 & 1) == 0) {
    init_metadata(&MI_Play_Sequence___);
    init_metadata(&MI_Play_Tween___);
    bRam00000000086473b4 = 1;
  }
  if (self->IsTimeStoppable != false) {
    if (self->_groundWarningTween != (DG_Tweening_Tween *)0x0) {
      TweenExtensions__Play_object_(self->_groundWarningTween,_MI_Play_Tween___);
    }
    if (self->_groundWarningIntroTween != (DG_Tweening_Tween *)0x0) {
      TweenExtensions__Play_object_(self->_groundWarningIntroTween,_MI_Play_Tween___);
    }
    if (self->_exclamationSequence != (DG_Tweening_Sequence *)0x0) {
      TweenExtensions__Play_object_(self->_exclamationSequence,_MI_Play_Sequence___);
    }
    if (self->_warningTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Resume(self->_warningTimer,(void *)0x0);
    }
    if (self->_audioTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Resume(self->_audioTimer,(void *)0x0);
      return;
    }
  }
  return;
}


//@@ 06ea25bc Wilson.Objects.WarningZone$$Reset

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WarningZone__Reset(Wilson_Objects_WarningZone *self,void *a1)

{
  List_Wilson_Objects_ITimeStoppable *self_00;
  DG_Tweening_Sequence *t;
  DG_Tweening_Tween *pDVar1;
  UnityEngine_GameObject *self_01;
  UnityEngine_Transform *self_02;
  VampireSurvivors_Framework_GameManager *pVVar2;
  VampireSurvivors_Objects_Stage *pVVar3;
  UnityEngine_Material *self_03;
  UnityEngine_SpriteRenderer *component;
  
  if ((bRam00000000086473b5 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_ITimeStoppable__Remove__);
    init_metadata(&MI_SetScale_SpriteRenderer___);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&WarningZone_TypeInfo);
    bRam00000000086473b5 = 1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pVVar3 = pVVar2->_stage, pVVar3 != (VampireSurvivors_Objects_Stage *)0x0)) &&
     (self_00 = pVVar3->_spawnedTimeStoppableInstances,
     self_00 != (List_Wilson_Objects_ITimeStoppable *)0x0)) {
    List_object___Remove(self_00,self,_MI_List_ITimeStoppable__Remove__);
    if (self->_warningTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_warningTimer,(void *)0x0);
    }
    if (self->_audioTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_audioTimer,(void *)0x0);
    }
    t = self->_exclamationSequence;
    if ((t != (DG_Tweening_Sequence *)0x0) && (t->active != false)) {
      TweenExtensions__Kill((DG_Tweening_Tween *)t,false,(void *)0x0);
    }
    pDVar1 = self->_groundWarningIntroTween;
    if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,(void *)0x0);
    }
    pDVar1 = self->_groundWarningTween;
    if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,(void *)0x0);
    }
    self_03 = self->rectGroundWarningMaterial;
    if (*(int *)&WarningZone_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    if (self_03 != (UnityEngine_Material *)0x0) {
      Material__SetFloat(self_03,WarningZone_TypeInfo->statics->_WarningZoneAlphaID,
                         self->warningZoneBaseOpacity,(void *)0x0);
      if ((UnityEngine_Renderer *)self->rectGroundWarningMesh != (UnityEngine_Renderer *)0x0) {
        Renderer__set_sortingOrder
                  ((UnityEngine_Renderer *)self->rectGroundWarningMesh,0x7c7,(void *)0x0);
        if ((UnityEngine_Renderer *)self->rectGroundWarningMesh != (UnityEngine_Renderer *)0x0) {
          Renderer__set_enabled
                    ((UnityEngine_Renderer *)self->rectGroundWarningMesh,false,(void *)0x0);
          if (self->circleGroundWarningMaterial != (UnityEngine_Material *)0x0) {
            Material__SetFloat(self->circleGroundWarningMaterial,
                               WarningZone_TypeInfo->statics->_WarningZoneAlphaID,
                               self->warningZoneBaseOpacity,(void *)0x0);
            if ((UnityEngine_Renderer *)self->circleGroundWarningMesh != (UnityEngine_Renderer *)0x0
               ) {
              Renderer__set_sortingOrder
                        ((UnityEngine_Renderer *)self->circleGroundWarningMesh,0x7c7,(void *)0x0);
              if ((UnityEngine_Renderer *)self->circleGroundWarningMesh !=
                  (UnityEngine_Renderer *)0x0) {
                Renderer__set_enabled
                          ((UnityEngine_Renderer *)self->circleGroundWarningMesh,false,(void *)0x0);
                if (self->directionalGroundWarningMaterial != (UnityEngine_Material *)0x0) {
                  Material__SetFloat(self->directionalGroundWarningMaterial,
                                     WarningZone_TypeInfo->statics->_WarningZoneAlphaID,
                                     self->warningZoneBaseOpacity,(void *)0x0);
                  if ((UnityEngine_Renderer *)self->directionalGroundWarningMesh !=
                      (UnityEngine_Renderer *)0x0) {
                    Renderer__set_sortingOrder
                              ((UnityEngine_Renderer *)self->directionalGroundWarningMesh,0x7c7,
                               (void *)0x0);
                    if ((UnityEngine_Renderer *)self->directionalGroundWarningMesh !=
                        (UnityEngine_Renderer *)0x0) {
                      Renderer__set_enabled
                                ((UnityEngine_Renderer *)self->directionalGroundWarningMesh,false,
                                 (void *)0x0);
                      component = self->exclamationSprite;
                      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                        rt_class_init();
                      }
                      RenderingExtensions__SetScale_object_
                                (component,0.0,_MI_SetScale_SpriteRenderer___);
                      RenderingExtensions__SetDepth(self->exclamationSprite,9000,(void *)0x0);
                      if (self->exclamationSprite != (UnityEngine_SpriteRenderer *)0x0) {
                        Renderer__set_enabled
                                  ((UnityEngine_Renderer *)self->exclamationSprite,false,(void *)0x0
                                  );
                        self_01 = Component__get_gameObject
                                            ((UnityEngine_Component *)self,(void *)0x0);
                        if ((self_01 != (UnityEngine_GameObject *)0x0) &&
                           (self_02 = GameObject__get_transform(self_01,(void *)0x0),
                           self_02 != (UnityEngine_Transform *)0x0)) {
                          Transform__set_parent(self_02,(UnityEngine_Transform *)0x0,(void *)0x0);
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06ea29c0 Wilson.Objects.WarningZone$$CompleteWarning

void WarningZone__CompleteWarning(Wilson_Objects_WarningZone *self,void *a1)

{
  void *extraout_x1;
  System_Action *pSVar1;
  
  pSVar1 = self->OnWarningCompleted;
  if (pSVar1 != (System_Action *)0x0) {
    (*(pSVar1->invoke_impl).m_value)((pSVar1->method_code).m_value,(pSVar1->method).m_value);
    a1 = extraout_x1;
  }
  WarningZone__Reset(self,a1);
  PoolableMonoBehaviour__Release((QFSW_MOP2_PoolableMonoBehaviour *)self,(void *)0x0);
  return;
}


//@@ 06ea2a08 Wilson.Objects.WarningZone$$.cctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WarningZone___cctor(void *a0)

{
  System_String *pSVar1;
  int iVar2;
  
  if ((bRam00000000086473b6 & 1) == 0) {
    init_metadata(&WarningZone_TypeInfo);
    init_metadata(&STR___DirectionalZoneLength_);
    init_metadata(&STR___WarningZoneAlpha_);
    init_metadata(&STR___EnemyWarningZoneColor_);
    bRam00000000086473b6 = 1;
  }
  iVar2 = Shader__PropertyToID(_STR___EnemyWarningZoneColor_,(void *)0x0);
  pSVar1 = _STR___WarningZoneAlpha_;
  WarningZone_TypeInfo->statics->_EnemyWarningZoneColorID = iVar2;
  iVar2 = Shader__PropertyToID(pSVar1,(void *)0x0);
  pSVar1 = _STR___DirectionalZoneLength_;
  WarningZone_TypeInfo->statics->_WarningZoneAlphaID = iVar2;
  iVar2 = Shader__PropertyToID(pSVar1,(void *)0x0);
  WarningZone_TypeInfo->statics->_DirectionalZoneLengthID = iVar2;
  return;
}


//@@ 073d48a4 Wilson.Objects.Enemies.EnemyLoonsmashaFanatic$$InitEnemy

void EnemyLoonsmashaFanatic__InitEnemy
               (Wilson_Objects_Enemies_EnemyLoonsmashaFanatic *self,int enemyType,void *a2)

{
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 UVar1;
  
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (UnityEngine_Transform *)0x0) {
    UVar1 = Transform__get_position(self_00,(void *)0x0);
    (self->_sideColliderPoint).x = UVar1.x;
    (self->_sideColliderPoint).y = UVar1.y;
    (self->_sideColliderPoint).z = UVar1.z;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d48e4 Wilson.Objects.Enemies.EnemyLoonsmashaFanatic$$OnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyLoonsmashaFanatic__OnUpdate(Wilson_Objects_Enemies_EnemyLoonsmashaFanatic *self,void *a1)

{
  int iVar1;
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  VampireSurvivors_Framework_GameManager *self_01;
  Group *specificGroup;
  void *collection;
  VampireSurvivors_Graphics_FrameAnimationData *pVVar4;
  List_BaseBody *self_02;
  ArcadePhysics *self_03;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Color colour;
  long lStack_70;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  if ((bRam000000000864e50b & 1) == 0) {
    init_metadata(&MI_TryGetComponent_CharacterController___);
    init_metadata(&MI_Enumerator_BaseBody__Dispose__);
    init_metadata(&MI_Enumerator_BaseBody__MoveNext__);
    init_metadata(&MI_Enumerator_BaseBody__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_BaseBody__AddRange__);
    init_metadata(&MI_List_BaseBody__Clear__);
    init_metadata(&MI_List_BaseBody__GetEnumerator__);
    init_metadata(&VSDebug_TypeInfo);
    init_metadata(&STR__idle_);
    bRam000000000864e50b = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  pVStack_68 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  EnemyController__OnUpdate((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0)
  ;
  if (self->_SpriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
    pVVar4 = self->_SpriteAnimation->_currentAnimation;
    if ((pVVar4 == (VampireSurvivors_Graphics_FrameAnimationData *)0x0) ||
       (bVar2 = String__op_Equality(pVVar4->_name,_STR__idle_,(void *)0x0), !bVar2)) {
      return;
    }
    pUVar3 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      UVar8 = Transform__get_position(pUVar3,(void *)0x0);
      fVar5 = self->_sideColliderOffsetXWs;
      (self->_sideColliderPoint).y = UVar8.y + self->_sideColliderOffsetYWs;
      iVar1 = pVVar4->_frameIndex;
      bVar2 = ArcadeSprite__get_flipX((ArcadeSprite *)self,(void *)0x0);
      pUVar3 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        if (1 < iVar1) {
          fVar5 = -fVar5;
        }
        fVar6 = -fVar5;
        if (!bVar2) {
          fVar6 = fVar5;
        }
        UVar8 = Transform__get_position(pUVar3,(void *)0x0);
        self_02 = self->_resultsCache;
        (self->_sideColliderPoint).x = fVar6 + UVar8.x;
        if (self_02 != (List_BaseBody *)0x0) {
          iVar1 = self_02->_size;
          self_02->_size = 0;
          self_02->_version = self_02->_version + 1;
          if (0 < iVar1) {
            Array__Clear((System_Array *)self_02->_items,0,iVar1,(void *)0x0);
            self_02 = self->_resultsCache;
          }
          if (cRam00000000086360fb == '\0') {
            init_metadata(&ArcadePhysics_TypeInfo);
            cRam00000000086360fb = '\x01';
          }
          self_01 = GM_TypeInfo->statics->Core;
          if (self_01 != (VampireSurvivors_Framework_GameManager *)0x0) {
            fVar5 = (self->_sideColliderPoint).x;
            fVar6 = (self->_sideColliderPoint).y;
            fVar7 = self->_sideColliderSizeWs;
            self_03 = ArcadePhysics_TypeInfo->statics->s_instance;
            specificGroup = (Group *)GameManager__get_PlayerGroup(self_01,(void *)0x0);
            if ((self_03 != (ArcadePhysics *)0x0) &&
               (collection = ArcadePhysics__OverlapCirc
                                       (self_03,fVar5,fVar6,fVar7,true,false,specificGroup,
                                        (void *)0x0), self_02 != (List_BaseBody *)0x0)) {
              List_object___AddRange(self_02,collection,_MI_List_BaseBody__AddRange__);
              fVar5 = (self->_sideColliderPoint).x;
              fVar6 = (self->_sideColliderPoint).y;
              fVar7 = self->_sideColliderSizeWs;
              if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              colour.b = 0.015686275;
              colour.a = 1.0;
              colour.r = 1.0;
              colour.g = 0.92156863;
              VSDebug__DrawDebugCircle((double)fVar5,(double)fVar6,(double)fVar7,colour,(void *)0x0)
              ;
              if (self->_resultsCache != (List_BaseBody *)0x0) {
                List_object___GetEnumerator(self->_resultsCache,_MI_List_BaseBody__GetEnumerator__);
                lStack_50 = lStack_70;
                while( true ) {
                  bVar2 = Enumerator_object___MoveNext
                                    ((int)&uStack_60,_MI_Enumerator_BaseBody__MoveNext__);
                  if (!bVar2) {
                    Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_BaseBody__Dispose__);
                    return;
                  }
                  if (lStack_50 == 0) break;
                  if (*(UnityEngine_Component **)(lStack_50 + 0x38) == (UnityEngine_Component *)0x0)
                  {
                    /* WARNING: Subroutine does not return */
                    throw_null();
                  }
                  bVar2 = Component__TryGetComponent_object_
                                    (*(UnityEngine_Component **)(lStack_50 + 0x38),&pVStack_68,
                                     _MI_TryGetComponent_CharacterController___);
                  self_00 = pVStack_68;
                  if (bVar2) {
                    if (pVStack_68 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0
                       ) {
                    /* WARNING: Subroutine does not return */
                      throw_null();
                    }
                    if (pVStack_68->_isDead == false) {
                      fVar5 = (float)(*self->klass->vt_get_AttackPower)
                                               (self,self->klass->mi_get_AttackPower);
                      CharacterController__GetDamaged(self_00,fVar5,1,1.0,0,true,0,(void *)0x0);
                    }
                  }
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d4cd0 Wilson.Objects.Enemies.EnemyLoonsmashaFanatic$$Despawn

void EnemyLoonsmashaFanatic__Despawn(Wilson_Objects_Enemies_EnemyLoonsmashaFanatic *self,void *a1)

{
  int length;
  List_BaseBody *pLVar1;
  
  if ((bRam000000000864e50c & 1) == 0) {
    init_metadata(&MI_List_BaseBody__Clear__);
    bRam000000000864e50c = 1;
  }
  pLVar1 = self->_resultsCache;
  if (pLVar1 != (List_BaseBody *)0x0) {
    length = pLVar1->_size;
    pLVar1->_size = 0;
    pLVar1->_version = pLVar1->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar1->_items,0,length,(void *)0x0);
    }
  }
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073d60d4 Wilson.Objects.Enemies.EnemyManglerSquig$$get_IsPairedSquidDead

bool EnemyManglerSquig__get_IsPairedSquidDead
               (Wilson_Objects_Enemies_EnemyManglerSquig *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  Wilson_Objects_Enemies_EnemyManglerSquig *x;
  
  if ((bRam000000000864e51e & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e51e = 1;
    a1 = extraout_x1;
  }
  x = self->_pairedSquig;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    bVar1 = true;
  }
  else {
    if (self->_pairedSquig == (Wilson_Objects_Enemies_EnemyManglerSquig *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    bVar1 = self->_pairedSquig->IsDead != false;
  }
  return bVar1;
}


//@@ 073d615c Wilson.Objects.Enemies.EnemyManglerSquig$$InitEnemy

void EnemyManglerSquig__InitEnemy
               (Wilson_Objects_Enemies_EnemyManglerSquig *self,int enemyType,void *a2)

{
  int length;
  VampireSurvivors_Graphics_SpriteManager_c *pVVar1;
  UnityEngine_Sprite *sprite;
  List_BaseBody *pLVar2;
  System_String *spriteName;
  UnityEngine_LineRenderer *lineRenderer;
  System_String *textureName;
  
  if ((bRam000000000864e51f & 1) == 0) {
    init_metadata(&MI_List_BaseBody__Clear__);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    bRam000000000864e51f = 1;
  }
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  self->_pairingDone = false;
  if ((UnityEngine_Renderer *)self->_chainRenderer != (UnityEngine_Renderer *)0x0) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_chainRenderer,false,(void *)0x0);
    pLVar2 = self->_cachedBodyResults;
    self->_isInSoloState = false;
    if (pLVar2 != (List_BaseBody *)0x0) {
      length = pLVar2->_size;
      pLVar2->_size = 0;
      pLVar2->_version = pLVar2->_version + 1;
      if (0 < length) {
        Array__Clear((System_Array *)pLVar2->_items,0,length,(void *)0x0);
      }
    }
    self->IsCullable = false;
    self->IsTeleportOnCull = true;
    if (self->body != (BaseBody *)0x0) {
      spriteName = self->_chainFrameName;
      textureName = self->_chainTextureName;
      self->body->_immovable = true;
      pVVar1 = SpriteManager_TypeInfo;
      self->IsStatic = true;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
        rt_class_init();
      }
      if (cRam00000000086474b0 == '\0') {
        init_metadata(&SpriteManager_TypeInfo);
        cRam00000000086474b0 = '\x01';
      }
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      sprite = SpriteManager__GetSprite(spriteName,textureName,false,(void *)0x0);
      lineRenderer = self->_chainRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init(RenderingExtensions_TypeInfo);
      }
      RenderingExtensions__SetMaterialToPackedSprite(lineRenderer,sprite,true,false,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d62cc Wilson.Objects.Enemies.EnemyManglerSquig$$OnRecycleEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyManglerSquig__OnRecycleEnemy(Wilson_Objects_Enemies_EnemyManglerSquig *self,void *a1)

{
  UnityEngine_Sprite *self_00;
  BaseBody *pBVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3 v;
  UnityEngine_Rect UVar5;
  UnityEngine_Vector2 v_00;
  Unity_Mathematics_float2 UVar6;
  Nullable_float NStack_48;
  undefined8 uStack_38;
  
  if ((bRam000000000864e520 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    bRam000000000864e520 = 1;
  }
  EnemyController__OnRecycleEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if ((self->_EnemyRenderer != (UnityEngine_SpriteRenderer *)0x0) &&
     (self_00 = SpriteRenderer__get_sprite(self->_EnemyRenderer,(void *)0x0),
     self_00 != (UnityEngine_Sprite *)0x0)) {
    UVar5 = Sprite__get_rect(self_00,(void *)0x0);
    fVar3 = UVar5.m_Height;
    fVar2 = UVar5.m_Width;
    pBVar1 = self->body;
    fVar4 = fVar3;
    if (fVar2 <= fVar3) {
      fVar4 = fVar2;
    }
    if (pBVar1 != (BaseBody *)0x0) {
      fVar4 = fVar4 * 0.2;
      (*pBVar1->klass->vt_setCircle)(fVar4,pBVar1,0,0,0,pBVar1->klass->mi_setCircle);
      pBVar1 = self->body;
      uStack_38 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_38,fVar3 + fVar4 * -2.25,_MI_Nullable_float___ctor__);
      if (pBVar1 != (BaseBody *)0x0) {
        (*pBVar1->klass->vt_setOffset)
                  (fVar2 * 0.5 - fVar4,pBVar1,uStack_38,pBVar1->klass->mi_setOffset);
        if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
          pBVar1 = self->body;
          v = Transform__get_position(self->_cachedTransform,(void *)0x0);
          v_00 = VectorUtils__ToVector2(v,(void *)0x0);
          UVar6 = float2__op_Implicit(v_00,(void *)0x0);
          if (pBVar1 != (BaseBody *)0x0) {
            pBVar1->_position = UVar6;
            NStack_48.hasValue = false;
            NStack_48._1_3_ = 0;
            NStack_48.value = 0.0;
            Nullable_float____ctor((Nullable_float)&NStack_48,1.0,_MI_Nullable_float___ctor__);
            ArcadeSprite__setOrigin((ArcadeSprite *)self,0.5,NStack_48,(void *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d6430 Wilson.Objects.Enemies.EnemyManglerSquig$$OnTeleportOnCull

void EnemyManglerSquig__OnTeleportOnCull(Wilson_Objects_Enemies_EnemyManglerSquig *self,void *a1)

{
  bool bVar1;
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar2;
  Wilson_Objects_Enemies_EnemyManglerSquig *pWVar3;
  UnityEngine_Vector3 UVar4;
  Unity_Mathematics_float2 UVar5;
  
  if ((bRam000000000864e521 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e521 = 1;
  }
  EnemyController__OnTeleportOnCull
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  pWVar3 = self->_pairedSquig;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pWVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (self->_pairedSquig != (Wilson_Objects_Enemies_EnemyManglerSquig *)0x0) {
    bVar1 = EnemyController__IsUnitDead
                      ((VampireSurvivors_Objects_Characters_EnemyController *)self->_pairedSquig,
                       (void *)0x0);
    if (bVar1) {
      return;
    }
    pWVar3 = self->_pairedSquig;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      UVar4 = Transform__get_position(self_00,(void *)0x0);
      UVar5 = float2__op_Implicit(UVar4._0_8_,(void *)0x0);
      if (self->body != (BaseBody *)0x0) {
        pAVar2 = self->body->_transform;
        if (pAVar2 == (ArcadeTransform *)0x0) goto LAB_073d6508;
        *(Unity_Mathematics_float2 *)(pAVar2 + 0x48) = UVar5;
      }
      if (pWVar3 != (Wilson_Objects_Enemies_EnemyManglerSquig *)0x0) {
        func_0x06ec0df0(pWVar3,0);
        return;
      }
    }
  }
LAB_073d6508:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d650c Wilson.Objects.Enemies.EnemyManglerSquig$$CanEnemyTeleport

bool EnemyManglerSquig__CanEnemyTeleport(Wilson_Objects_Enemies_EnemyManglerSquig *self,void *a1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  UnityEngine_SpriteRenderer *self_00;
  VampireSurvivors_Framework_GameManager *pVVar6;
  VampireSurvivors_Objects_Stage *pVVar7;
  Wilson_Objects_Enemies_EnemyManglerSquig *x;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Bounds UStack_58;
  
  if ((bRam000000000864e522 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e522 = 1;
  }
  pVVar6 = GM_TypeInfo->statics->Core;
  if (((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pVVar7 = pVVar6->_stage, pVVar7 != (VampireSurvivors_Objects_Stage *)0x0)) &&
     (self->_EnemyRenderer != (UnityEngine_SpriteRenderer *)0x0)) {
    fVar11 = (pVVar7->_enemiesDespawnRect).m_XMin;
    fVar9 = (pVVar7->_enemiesDespawnRect).m_YMin;
    fVar10 = (pVVar7->_enemiesDespawnRect).m_Height;
    fVar12 = (pVVar7->_enemiesDespawnRect).m_Width;
    Renderer__get_bounds(&UStack_58,(UnityEngine_Renderer *)self->_EnemyRenderer,(void *)0x0);
    fVar12 = fVar11 + fVar12;
    fVar8 = UStack_58.m_Center.y + UStack_58.m_Extents.y + UStack_58.m_Extents.y;
    bVar1 = false;
    if ((fVar11 < UStack_58.m_Center.x + UStack_58.m_Extents.x + UStack_58.m_Extents.x) &&
       (bVar1 = false, !NAN(UStack_58.m_Center.x) && !NAN(fVar12))) {
      bVar1 = UStack_58.m_Center.x < fVar12;
    }
    bVar2 = false;
    bVar3 = true;
    bVar4 = false;
    if (bVar1) {
      bVar2 = false;
      bVar3 = false;
      bVar4 = true;
      if (!NAN(fVar8) && !NAN(fVar9)) {
        bVar2 = fVar8 < fVar9;
        bVar3 = fVar8 == fVar9;
        bVar4 = false;
      }
    }
    bVar1 = fVar9 + fVar10 <= UStack_58.m_Center.y;
    x = self->_pairedSquig;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar5 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      if ((self->_pairedSquig == (Wilson_Objects_Enemies_EnemyManglerSquig *)0x0) ||
         (self_00 = self->_pairedSquig->_EnemyRenderer, self_00 == (UnityEngine_SpriteRenderer *)0x0
         )) goto LAB_073d668c;
      Renderer__get_bounds(&UStack_58,(UnityEngine_Renderer *)self_00,(void *)0x0);
      bVar5 = true;
      if ((fVar11 < UStack_58.m_Center.x + UStack_58.m_Extents.x + UStack_58.m_Extents.x) &&
         ((UStack_58.m_Center.x < fVar12 &&
          (fVar9 < UStack_58.m_Center.y + UStack_58.m_Extents.y + UStack_58.m_Extents.y)))) {
        bVar5 = fVar9 + fVar10 <= UStack_58.m_Center.y;
      }
    }
    else {
      bVar5 = true;
    }
    return (bool)(((bVar3 || bVar2 != bVar4) || bVar1) & bVar5);
  }
LAB_073d668c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d6690 Wilson.Objects.Enemies.EnemyManglerSquig$$SetAsPairedSquig

void EnemyManglerSquig__SetAsPairedSquig
               (Wilson_Objects_Enemies_EnemyManglerSquig *self,
               Wilson_Objects_Enemies_EnemyManglerSquig *owningSquig,void *a2)

{
  self->_isPrimarySquig = false;
  self->_pairedSquig = owningSquig;
  write_barrier(&self->_pairedSquig);
  self->_pairingDone = true;
  return;
}


//@@ 073d66b8 Wilson.Objects.Enemies.EnemyManglerSquig$$OnUpdate

void EnemyManglerSquig__OnUpdate(Wilson_Objects_Enemies_EnemyManglerSquig *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  void *a1_00;
  void *extraout_x1_00;
  void *a1_01;
  void *extraout_x1_01;
  void *pvVar2;
  void *a1_02;
  Wilson_Objects_Enemies_EnemyManglerSquig *x;
  
  if ((bRam000000000864e523 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e523 = 1;
  }
  EnemyController__OnUpdate((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0)
  ;
  pvVar2 = extraout_x1;
  if (self->_pairingDone == false) {
    x = self->_pairedSquig;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    pvVar2 = a1_00;
    if (bVar1) {
      EnemyManglerSquig__SpawnPairedSquig(self,a1_00);
      pvVar2 = extraout_x1_00;
    }
  }
  if (self->_isInSoloState == false) {
    bVar1 = EnemyManglerSquig__get_IsPairedSquidDead(self,pvVar2);
    pvVar2 = a1_01;
    if (bVar1) {
      EnemyManglerSquig__EnterSoloState(self,a1_01);
      pvVar2 = extraout_x1_01;
    }
    if ((self->_isInSoloState == false) && (self->_isPrimarySquig != false)) {
      EnemyManglerSquig__ConstrainChainLength(self,pvVar2);
      EnemyManglerSquig__UpdateChain(self,a1_02);
      return;
    }
  }
  return;
}


//@@ 073d71cc Wilson.Objects.Enemies.EnemyManglerSquig$$LateUpdate

void EnemyManglerSquig__LateUpdate(Wilson_Objects_Enemies_EnemyManglerSquig *self,void *a1)

{
  int iVar1;
  int iVar2;
  
  if (((self->_pairingDone != false) && (self->_isInSoloState == false)) &&
     (self->_isPrimarySquig != false)) {
    if ((self->_pairedSquig != (Wilson_Objects_Enemies_EnemyManglerSquig *)0x0) &&
       ((UnityEngine_Renderer *)self->_chainRenderer != (UnityEngine_Renderer *)0x0)) {
      iVar2 = self->_pairedSquig->currentDepthEnemy;
      iVar1 = self->currentDepthEnemy;
      if (self->currentDepthEnemy <= iVar2) {
        iVar1 = iVar2;
      }
      Renderer__set_sortingOrder
                ((UnityEngine_Renderer *)self->_chainRenderer,iVar1 + -2,(void *)0x0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 073d6a40 Wilson.Objects.Enemies.EnemyManglerSquig$$ConstrainChainLength

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyManglerSquig__ConstrainChainLength
               (Wilson_Objects_Enemies_EnemyManglerSquig *self,void *a1)

{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  Wilson_Objects_Enemies_EnemyManglerSquig *pWVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector2 UVar8;
  Unity_Mathematics_float2 UVar9;
  Unity_Mathematics_float2 UVar10;
  
  UVar7 = EnemyController__get_CurrentPos
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self->_pairedSquig != (Wilson_Objects_Enemies_EnemyManglerSquig *)0x0) {
    UVar8 = EnemyController__get_CurrentPos
                      ((VampireSurvivors_Objects_Characters_EnemyController *)self->_pairedSquig,
                       (void *)0x0);
    if (cRam000000000862f2a4 == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862f2a4 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar3 = UVar7.y - UVar8.y;
    fVar5 = UVar7.x - UVar8.x;
    if (SQRT(fVar5 * fVar5 + fVar3 * fVar3) <= self->_maxChainLength) {
      return;
    }
    if (self->_pairedSquig != (Wilson_Objects_Enemies_EnemyManglerSquig *)0x0) {
      UVar7 = EnemyController__get_CurrentPos
                        ((VampireSurvivors_Objects_Characters_EnemyController *)self->_pairedSquig,
                         (void *)0x0);
      UVar8 = EnemyController__get_CurrentPos
                        ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
      if (cRam000000000862ef6c == '\0') {
        init_metadata(&Math_TypeInfo);
        cRam000000000862ef6c = '\x01';
      }
      fVar3 = UVar7.x - UVar8.x;
      fVar5 = UVar7.y - UVar8.y;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      fVar4 = SQRT(fVar3 * fVar3 + fVar5 * fVar5);
      if (fVar4 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          init_metadata(&Vector2_TypeInfo);
          cRam000000000862ef70 = '\x01';
        }
        fVar3 = **(float **)(_Vector2_TypeInfo + 0xb8);
        fVar5 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
      }
      else {
        fVar3 = fVar3 / fVar4;
        fVar5 = fVar5 / fVar4;
      }
      fVar4 = self->_maxChainLength;
      pWVar2 = self->_pairedSquig;
      self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
      if (self_00 != (UnityEngine_Transform *)0x0) {
        UVar6 = Transform__get_position(self_00,(void *)0x0);
        UVar9 = float2__op_Implicit(UVar6._0_8_,(void *)0x0);
        if (self->body != (BaseBody *)0x0) {
          pAVar1 = self->body->_transform;
          if (pAVar1 == (ArcadeTransform *)0x0) goto LAB_073d6c38;
          *(float *)(pAVar1 + 0x48) = UVar9.x;
          *(float *)(pAVar1 + 0x4c) = UVar9.y;
        }
        UVar7.x = fVar3 * fVar4;
        UVar7.y = fVar5 * fVar4;
        UVar10 = VectorUtils__ToFloat2(UVar7,(void *)0x0);
        if (pWVar2 != (Wilson_Objects_Enemies_EnemyManglerSquig *)0x0) {
          func_0x06ec0df0(UVar9.x + UVar10.x,UVar9.y + UVar10.y,pWVar2,0);
          return;
        }
      }
    }
  }
LAB_073d6c38:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d7228 Wilson.Objects.Enemies.EnemyManglerSquig$$Despawn

void EnemyManglerSquig__Despawn(Wilson_Objects_Enemies_EnemyManglerSquig *self,void *a1)

{
  int length;
  List_BaseBody *pLVar1;
  
  if ((bRam000000000864e524 & 1) == 0) {
    init_metadata(&MI_List_BaseBody__Clear__);
    bRam000000000864e524 = 1;
  }
  self->_pairedSquig = (Wilson_Objects_Enemies_EnemyManglerSquig *)0x0;
  write_barrier(&self->_pairedSquig,0);
  self->_pairingDone = false;
  self->_isInSoloState = false;
  if ((UnityEngine_Renderer *)self->_chainRenderer != (UnityEngine_Renderer *)0x0) {
    Renderer__set_enabled((UnityEngine_Renderer *)self->_chainRenderer,false,(void *)0x0);
    pLVar1 = self->_cachedBodyResults;
    if (pLVar1 != (List_BaseBody *)0x0) {
      length = pLVar1->_size;
      pLVar1->_size = 0;
      pLVar1->_version = pLVar1->_version + 1;
      if (0 < length) {
        Array__Clear((System_Array *)pLVar1->_items,0,length,(void *)0x0);
      }
    }
    EnemyController__Despawn
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d6780 Wilson.Objects.Enemies.EnemyManglerSquig$$SpawnPairedSquig

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyManglerSquig__SpawnPairedSquig(Wilson_Objects_Enemies_EnemyManglerSquig *self,void *a1)

{
  VampireSurvivors_Objects_Stage *self_00;
  Wilson_Objects_Enemies_EnemyManglerSquig *pWVar1;
  UnityEngine_Renderer *self_01;
  void *a1_00;
  VampireSurvivors_Framework_GameManager *pVVar2;
  UnityEngine_Vector2 spawnPos;
  
  if ((bRam000000000864e525 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_SpawnEnemy_EnemyManglerSquig___);
    bRam000000000864e525 = 1;
  }
  self->_isPrimarySquig = true;
  spawnPos = EnemyController__get_CurrentPos
                       ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_00 = pVVar2->_stage, self_00 != (VampireSurvivors_Objects_Stage *)0x0)) {
    pWVar1 = Stage__SpawnEnemy_object_(self_00,0x183b,spawnPos,_MI_SpawnEnemy_EnemyManglerSquig___);
    self->_pairedSquig = pWVar1;
    write_barrier(&self->_pairedSquig,pWVar1);
    pWVar1 = self->_pairedSquig;
    if (pWVar1 != (Wilson_Objects_Enemies_EnemyManglerSquig *)0x0) {
      pWVar1->_isPrimarySquig = false;
      pWVar1->_pairedSquig = self;
      write_barrier(&pWVar1->_pairedSquig,self);
      self_01 = (UnityEngine_Renderer *)self->_chainRenderer;
      pWVar1->_pairingDone = true;
      if (self_01 != (UnityEngine_Renderer *)0x0) {
        Renderer__set_enabled(self_01,true,(void *)0x0);
        EnemyManglerSquig__UpdateChain(self,a1_00);
        self->_pairingDone = true;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d6864 Wilson.Objects.Enemies.EnemyManglerSquig$$EnterSoloState

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyManglerSquig__EnterSoloState(Wilson_Objects_Enemies_EnemyManglerSquig *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  void *a2;
  void *self_00;
  float fVar2;
  float woundsChange;
  float speedChange;
  undefined1 auStack_90 [40];
  undefined1 auStack_68 [32];
  undefined8 uStack_48;
  
  if ((bRam000000000864e526 & 1) == 0) {
    init_metadata(&FrenziedStatusEffect_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e526 = 1;
  }
  self->_isInSoloState = true;
  self->_pairedSquig = (Wilson_Objects_Enemies_EnemyManglerSquig *)0x0;
  write_barrier(&self->_pairedSquig,0);
  if (self->_isPrimarySquig != false) {
    if ((UnityEngine_Renderer *)self->_chainRenderer == (UnityEngine_Renderer *)0x0)
    goto LAB_073d6a3c;
    Renderer__set_enabled((UnityEngine_Renderer *)self->_chainRenderer,false,(void *)0x0);
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,(void *)0x0);
  fVar2 = Random__get_value((void *)0x0);
  a2 = _MI_Nullable_float___ctor__;
  if (self_00 != (void *)0x0) {
    uStack_48 = 0;
    *(float *)((long)self_00 + 0x20) = fVar2 * -100.0;
    Nullable_float____ctor((Nullable_float)&uStack_48,1.0,a2);
    pVVar1 = SoundManager_TypeInfo;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_48;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySound
              (0x18b0,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0)
    ;
    fVar2 = self->_frenzyStrength;
    woundsChange = self->_frenzyWounds;
    speedChange = self->_frenzySpeed;
    if (*(int *)&FrenziedStatusEffect_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    FrenziedStatusEffect__MakeData
              ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_68,0.0,fVar2,woundsChange,
               speedChange,(void *)0x0);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    auStack_90._8_8_ = auStack_68._8_8_;
    auStack_90._0_8_ = auStack_68._0_8_;
    auStack_90._24_8_ = auStack_68._24_8_;
    auStack_90._16_8_ = auStack_68._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (self,self,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_90,(void *)0x0,
               false,(void *)0x0);
    return;
  }
LAB_073d6a3c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d72c4 Wilson.Objects.Enemies.EnemyManglerSquig$$GetOffsetForCurrentFrame

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UnityEngine_Vector3
EnemyManglerSquig__GetOffsetForCurrentFrame(Wilson_Objects_Enemies_EnemyManglerSquig *self,void *a1)

{
  bool bVar1;
  int index;
  System_String *pSVar2;
  void *arg0;
  void *arg1;
  VampireSurvivors_Graphics_FrameAnimationData *pVVar3;
  List_UnityEngine_Vector3 *self_00;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  int iStack_18;
  int iStack_14;
  
  if ((bRam000000000864e527 & 1) == 0) {
    init_metadata(&Debug_TypeInfo);
    init_metadata(&MI_List_Vector3__get_Count__);
    init_metadata(&MI_List_Vector3__get_Item__);
    init_metadata(&STR__idle_);
    init_metadata(&STR__Current_Frame_index___0___Chain_Offsets);
    init_metadata(&STR__Not_enough_chain_offsets_for_the_frames);
    bRam000000000864e527 = 1;
  }
  if (((self->_SpriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) &&
      (pVVar3 = self->_SpriteAnimation->_currentAnimation,
      pVVar3 != (VampireSurvivors_Graphics_FrameAnimationData *)0x0)) &&
     (pSVar2 = pVVar3->_name, pSVar2 != (System_String *)0x0)) {
    bVar1 = String__Equals(pSVar2,_STR__idle_,(void *)0x0);
    if (!bVar1) {
      if (cRam000000000862ed10 == '\0') {
        init_metadata(&Vector3_TypeInfo);
        cRam000000000862ed10 = '\x01';
      }
      pfVar4 = *(float **)(_Vector3_TypeInfo + 0xb8);
      fVar5 = *pfVar4;
      fVar6 = pfVar4[1];
      fVar7 = pfVar4[2];
      goto LAB_073d74b0;
    }
    if (self->_SpriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
      index = BaseSpriteAnimation__GetCurrentFrameIndex
                        ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_SpriteAnimation,
                         (void *)0x0);
      self_00 = self->_chainOffsetsPerFrameWs;
      if (self_00 != (List_UnityEngine_Vector3 *)0x0) {
        if (index < self_00->_size) {
          UVar8 = List_Vector3___get_Item(self_00,index,_MI_List_Vector3__get_Item__);
          fVar7 = UVar8.z;
          fVar6 = UVar8.y;
          fVar5 = UVar8.x;
        }
        else {
          iStack_14 = index;
          arg0 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_14);
          if (self->_chainOffsetsPerFrameWs == (List_UnityEngine_Vector3 *)0x0) goto LAB_073d74bc;
          iStack_18 = self->_chainOffsetsPerFrameWs->_size;
          arg1 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_18);
          pSVar2 = String__Format(_STR__Current_Frame_index___0___Chain_Offsets,arg0,arg1,
                                  (void *)0x0);
          pSVar2 = String__Concat(_STR__Not_enough_chain_offsets_for_the_frames,pSVar2,(void *)0x0);
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
            rt_class_init(Debug_TypeInfo);
          }
          Debug__LogError(pSVar2,(void *)0x0);
          if (cRam000000000862ef70 == '\0') {
            init_metadata(&Vector2_TypeInfo);
            cRam000000000862ef70 = '\x01';
          }
          fVar7 = 0.0;
          fVar5 = **(float **)(_Vector2_TypeInfo + 0xb8);
          fVar6 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
        }
LAB_073d74b0:
        UVar8.y = fVar6;
        UVar8.x = fVar5;
        UVar8.z = fVar7;
        return UVar8;
      }
    }
  }
LAB_073d74bc:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d6c3c Wilson.Objects.Enemies.EnemyManglerSquig$$UpdateChain

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyManglerSquig__UpdateChain(Wilson_Objects_Enemies_EnemyManglerSquig *self,void *a1)

{
  List_BaseBody **ppLVar1;
  int length;
  undefined8 uVar2;
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  bool bVar3;
  int iVar4;
  UnityEngine_Transform *self_01;
  List_BaseBody *pLVar5;
  VampireSurvivors_Framework_GameManager *self_02;
  Group *specificGroup;
  void *collection;
  void *a1_00;
  void *a1_01;
  Array_UnityEngine_Vector3 *pAVar6;
  ArcadePhysics *self_03;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float y;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Color colour;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  long lStack_d0;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  long lStack_b0;
  
  if ((bRam000000000864e528 & 1) == 0) {
    init_metadata(&MI_TryGetComponent_CharacterController___);
    init_metadata(&MI_Enumerator_BaseBody__Dispose__);
    init_metadata(&MI_Enumerator_BaseBody__MoveNext__);
    init_metadata(&MI_Enumerator_BaseBody__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_BaseBody__AddRange__);
    init_metadata(&MI_List_BaseBody__Clear__);
    init_metadata(&MI_List_BaseBody__GetEnumerator__);
    init_metadata(&MI_List_BaseBody___ctor__);
    init_metadata(&List_BaseBody__TypeInfo);
    init_metadata(&VSDebug_TypeInfo);
    bRam000000000864e528 = 1;
  }
  uStack_c0 = 0;
  puStack_b8 = (undefined8 *)0x0;
  lStack_b0 = 0;
  pVStack_c8 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  if (self->_chainRenderer != (UnityEngine_LineRenderer *)0x0) {
    LineRenderer__set_positionCount(self->_chainRenderer,2,(void *)0x0);
    UVar16 = EnemyManglerSquig__GetOffsetForCurrentFrame(self,a1_00);
    if (self->_pairedSquig != (Wilson_Objects_Enemies_EnemyManglerSquig *)0x0) {
      UVar17 = EnemyManglerSquig__GetOffsetForCurrentFrame(self->_pairedSquig,a1_01);
      bVar3 = ArcadeSprite__get_flipX((ArcadeSprite *)self,(void *)0x0);
      fVar13 = -UVar16.x;
      if (!bVar3) {
        fVar13 = UVar16.x;
      }
      if (self->_pairedSquig != (Wilson_Objects_Enemies_EnemyManglerSquig *)0x0) {
        bVar3 = ArcadeSprite__get_flipX((ArcadeSprite *)self->_pairedSquig,(void *)0x0);
        fVar11 = -UVar17.x;
        if (!bVar3) {
          fVar11 = UVar17.x;
        }
        if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
          UVar18 = Transform__get_position(self->_cachedTransform,(void *)0x0);
          if ((self->_pairedSquig != (Wilson_Objects_Enemies_EnemyManglerSquig *)0x0) &&
             (self_01 = self->_pairedSquig->_cachedTransform,
             self_01 != (UnityEngine_Transform *)0x0)) {
            UVar19 = Transform__get_position(self_01,(void *)0x0);
            pAVar6 = self->_trailPoints;
            if (pAVar6 != (Array_UnityEngine_Vector3 *)0x0) {
              if (pAVar6->length == 0) {
LAB_073d71b0:
                    /* WARNING: Subroutine does not return */
                throw_range();
              }
              fVar13 = fVar13 + UVar18.x;
              fVar14 = UVar16.y + UVar18.y;
              pAVar6->items[0].x = fVar13;
              pAVar6->items[0].y = fVar14;
              pAVar6->items[0].z = UVar16.z + UVar18.z;
              pAVar6 = self->_trailPoints;
              if (pAVar6 != (Array_UnityEngine_Vector3 *)0x0) {
                if ((pAVar6->length & 0xfffffffeU) == 0) goto LAB_073d71b0;
                fVar11 = fVar11 + UVar19.x;
                fVar8 = UVar17.y + UVar19.y;
                pAVar6->items[1].x = fVar11;
                pAVar6->items[1].y = fVar8;
                pAVar6->items[1].z = UVar17.z + UVar19.z;
                if (self->_chainRenderer != (UnityEngine_LineRenderer *)0x0) {
                  LineRenderer__SetPositions(self->_chainRenderer,self->_trailPoints,(void *)0x0);
                  if (cRam000000000862f2a4 == '\0') {
                    init_metadata(&Math_TypeInfo);
                    cRam000000000862f2a4 = '\x01';
                  }
                  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  ppLVar1 = &self->_cachedBodyResults;
                  fVar10 = SQRT((fVar13 - fVar11) * (fVar13 - fVar11) +
                                (fVar14 - fVar8) * (fVar14 - fVar8));
                  fVar15 = self->_chainCollisionSize + self->_chainCollisionSize;
                  fVar12 = fVar10 / fVar15;
                  if (self->_cachedBodyResults == (List_BaseBody *)0x0) {
                    pLVar5 = (List_BaseBody *)object_new(_List_BaseBody__TypeInfo);
                    List_object____ctor(pLVar5,_MI_List_BaseBody___ctor__);
                    *ppLVar1 = pLVar5;
                    write_barrier(ppLVar1,pLVar5);
                  }
                  if (0.0 < fVar12) {
                    iVar4 = 0;
                    fVar9 = 0.0;
                    do {
                      uVar2 = uStack_e0;
                      pLVar5 = *ppLVar1;
                      fVar7 = (float)NEON_fminnm((fVar15 / fVar10) * fVar9,0x3f800000);
                      fVar9 = 0.0;
                      if (0.0 <= fVar7) {
                        fVar9 = fVar7;
                      }
                      if (pLVar5 == (List_BaseBody *)0x0) goto LAB_073d71ac;
                      length = pLVar5->_size;
                      pLVar5->_size = 0;
                      pLVar5->_version = pLVar5->_version + 1;
                      if (0 < length) {
                        Array__Clear((System_Array *)pLVar5->_items,0,length,(void *)0x0);
                        pLVar5 = *ppLVar1;
                      }
                      if (cRam00000000086360fb == '\0') {
                        init_metadata(&ArcadePhysics_TypeInfo);
                        cRam00000000086360fb = '\x01';
                      }
                      self_02 = GM_TypeInfo->statics->Core;
                      if (self_02 == (VampireSurvivors_Framework_GameManager *)0x0)
                      goto LAB_073d71ac;
                      fVar7 = self->_chainCollisionSize;
                      self_03 = ArcadePhysics_TypeInfo->statics->s_instance;
                      specificGroup = (Group *)GameManager__get_PlayerGroup(self_02,(void *)0x0);
                      if (self_03 == (ArcadePhysics *)0x0) goto LAB_073d71ac;
                      y = fVar14 + (fVar8 - fVar14) * fVar9;
                      fVar9 = fVar13 + (fVar11 - fVar13) * fVar9;
                      collection = ArcadePhysics__OverlapCirc
                                             (self_03,fVar9,y,fVar7,true,false,specificGroup,
                                              (void *)0x0);
                      if (pLVar5 == (List_BaseBody *)0x0) goto LAB_073d71ac;
                      List_object___AddRange(pLVar5,collection,_MI_List_BaseBody__AddRange__);
                      if (*ppLVar1 == (List_BaseBody *)0x0) goto LAB_073d71ac;
                      List_object___GetEnumerator(*ppLVar1,_MI_List_BaseBody__GetEnumerator__);
                      uStack_e0 = 0;
                      puStack_b8 = puStack_d8;
                      uStack_c0 = uVar2;
                      lStack_b0 = lStack_d0;
                      while (bVar3 = Enumerator_object___MoveNext
                                               ((int)&uStack_c0,_MI_Enumerator_BaseBody__MoveNext__)
                            , bVar3) {
                        if (lStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
                          throw_null();
                        }
                        if (*(UnityEngine_Component **)(lStack_b0 + 0x38) ==
                            (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
                          throw_null();
                        }
                        bVar3 = Component__TryGetComponent_object_
                                          (*(UnityEngine_Component **)(lStack_b0 + 0x38),&pVStack_c8
                                           ,_MI_TryGetComponent_CharacterController___);
                        self_00 = pVStack_c8;
                        if (bVar3) {
                          fVar13 = (float)(*self->klass->vt_get_AttackPower)
                                                    (self,self->klass->mi_get_AttackPower);
                          iVar4 = EnemyController__get_DamageType
                                            ((VampireSurvivors_Objects_Characters_EnemyController *)
                                             self,(void *)0x0);
                          if (self_00 !=
                              (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                            CharacterController__GetDamaged
                                      (self_00,fVar13,1,1.0,0,true,iVar4,(void *)0x0);
                            Enumerator_object___Dispose
                                      ((int)&uStack_c0,_MI_Enumerator_BaseBody__Dispose__);
                            return;
                          }
                    /* WARNING: Subroutine does not return */
                          throw_null();
                        }
                      }
                      Enumerator_object___Dispose
                                ((int)&uStack_c0,_MI_Enumerator_BaseBody__Dispose__);
                      fVar7 = self->_chainCollisionSize;
                      if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
                        rt_class_init();
                      }
                      colour.b = 1.0;
                      colour.a = 1.0;
                      colour.r = 1.0;
                      colour.g = 1.0;
                      VSDebug__DrawDebugCircle
                                ((double)fVar9,(double)y,(double)fVar7,colour,(void *)0x0);
                      iVar4 = iVar4 + 1;
                      fVar9 = (float)iVar4;
                      puStack_d8 = &uStack_c0;
                    } while (fVar9 < fVar12);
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
LAB_073d71ac:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d775c Wilson.Objects.Enemies.EnemyMorksMightyMushroom$$get_AttackIntervalDelays

float EnemyMorksMightyMushroom__get_AttackIntervalDelays
                (Wilson_Objects_Enemies_EnemyMorksMightyMushroom *self,void *a1)

{
  return self->telegraphDuration + self->explosionToSporesDelay;
}


//@@ 073d776c Wilson.Objects.Enemies.EnemyMorksMightyMushroom$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMorksMightyMushroom__InitEnemy
               (Wilson_Objects_Enemies_EnemyMorksMightyMushroom *self,int enemyType,void *a2)

{
  int value;
  VampireSurvivors_Framework_GameManager *self_00;
  System_Action *self_01;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((bRam000000000864e52b & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_TelegraphMutatingSpores__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__set_Capacity__);
    bRam000000000864e52b = 1;
  }
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != (VampireSurvivors_Framework_GameManager *)0x0) {
    value = GameManager__get_PlayerCount(self_00,(void *)0x0);
    if (self->charactersInRange !=
        (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
      List_object___set_Capacity
                (self->charactersInRange,value,_MI_List_CharacterController__set_Capacity__);
      if (self->affectedCharacterControllers !=
          (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
        List_object___set_Capacity
                  (self->affectedCharacterControllers,value,
                   _MI_List_CharacterController__set_Capacity__);
        self->isInstaKill = false;
        if (self->attackTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
          Timer__Cancel(self->attackTimer,(void *)0x0);
        }
        fVar2 = self->telegraphDuration;
        fVar3 = self->explosionToSporesDelay;
        fVar4 = self->initialAttackInterval;
        self_01 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_01,self,(int)_MI_TelegraphMutatingSpores__,(void *)0x0);
        pVVar1 = TimerHelper__RegisterMillis
                           (fVar4 - (fVar2 + fVar3),self_01,(void *)0x0,false,false,
                            (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
        self->attackTimer = pVVar1;
        write_barrier(&self->attackTimer);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d78c8 Wilson.Objects.Enemies.EnemyMorksMightyMushroom$$PauseAnimations

void EnemyMorksMightyMushroom__PauseAnimations
               (Wilson_Objects_Enemies_EnemyMorksMightyMushroom *self,void *a1)

{
  void *a1_00;
  
  EnemyController__PauseAnimations
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  EnemyMorksMightyMushroom__HandlePause(self,a1_00);
  return;
}


//@@ 073d7918 Wilson.Objects.Enemies.EnemyMorksMightyMushroom$$GetDamaged

void EnemyMorksMightyMushroom__GetDamaged
               (Wilson_Objects_Enemies_EnemyMorksMightyMushroom *self,float value,int showHitVfx,
               float damageKb,int weaponType,bool hasKb,int damageType,void *a7)

{
  bool bVar1;
  
  bVar1 = EnemyController__IsInstantKillDamage
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,weaponType,
                     damageType,(void *)0x0);
  self->isInstaKill = bVar1;
  EnemyController__GetDamaged
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,value,showHitVfx,damageKb,
             weaponType,hasKb,damageType,(void *)0x0);
  return;
}


//@@ 073d7994 Wilson.Objects.Enemies.EnemyMorksMightyMushroom$$Die

void EnemyMorksMightyMushroom__Die(Wilson_Objects_Enemies_EnemyMorksMightyMushroom *self,void *a1)

{
  void *a1_00;
  void *a1_01;
  UnityEngine_Vector2 UVar1;
  
  EnemyController__Die((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self->isInstaKill != false) {
    EnemyMorksMightyMushroom__CleanupWarningZone(self,a1_00);
    return;
  }
  UVar1 = EnemyController__get_DefaultProjectileSpawnPosition
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  (self->sporeSpawnPosition).x = UVar1.x;
  (self->sporeSpawnPosition).y = UVar1.y;
  (self->sporeSpawnPosition).z = 0.0;
  EnemyMorksMightyMushroom__MutatingSpores(self,a1_01);
  return;
}


//@@ 073d7bf0 Wilson.Objects.Enemies.EnemyMorksMightyMushroom$$Despawn

void EnemyMorksMightyMushroom__Despawn
               (Wilson_Objects_Enemies_EnemyMorksMightyMushroom *self,void *a1)

{
  EnemyMorksMightyMushroom__CleanupWarningZone(self,a1);
  if (self->attackTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->attackTimer,(void *)0x0);
  }
  if (self->mutatingSporesTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->mutatingSporesTimer,(void *)0x0);
  }
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073d7c2c Wilson.Objects.Enemies.EnemyMorksMightyMushroom$$OnDeathAnimationComplete

void EnemyMorksMightyMushroom__OnDeathAnimationComplete
               (Wilson_Objects_Enemies_EnemyMorksMightyMushroom *self,void *a1)

{
  if (self->isInstaKill != false) {
                    /* WARNING: Could not recover jumptable at 0x073d7c40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
    return;
  }
  return;
}


//@@ 073d7c48 Wilson.Objects.Enemies.EnemyMorksMightyMushroom$$ResumeAnimations

void EnemyMorksMightyMushroom__ResumeAnimations
               (Wilson_Objects_Enemies_EnemyMorksMightyMushroom *self,void *a1)

{
  void *a1_00;
  
  EnemyController__ResumeAnimations
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  EnemyMorksMightyMushroom__HandleResume(self,a1_00);
  return;
}


//@@ 073d7c98 Wilson.Objects.Enemies.EnemyMorksMightyMushroom$$OnPause

void EnemyMorksMightyMushroom__OnPause
               (Wilson_Objects_Enemies_EnemyMorksMightyMushroom *self,void *a1)

{
  void *a1_00;
  
  GameMonoBehaviour__OnPause((GameMonoBehaviour *)self,(void *)0x0);
  EnemyMorksMightyMushroom__HandlePause(self,a1_00);
  return;
}


//@@ 073d7cb4 Wilson.Objects.Enemies.EnemyMorksMightyMushroom$$OnResume

void EnemyMorksMightyMushroom__OnResume
               (Wilson_Objects_Enemies_EnemyMorksMightyMushroom *self,void *a1)

{
  void *a1_00;
  
  GameMonoBehaviour__OnResume((GameMonoBehaviour *)self,(void *)0x0);
  EnemyMorksMightyMushroom__HandleResume(self,a1_00);
  return;
}


//@@ 073d7cd0 Wilson.Objects.Enemies.EnemyMorksMightyMushroom$$TelegraphMutatingSpores

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMorksMightyMushroom__TelegraphMutatingSpores
               (Wilson_Objects_Enemies_EnemyMorksMightyMushroom *self,void *a1)

{
  UnityEngine_Vector3 position;
  QFSW_MOP2_ObjectPool *self_00;
  Wilson_Objects_WarningZone *pWVar1;
  System_Action *self_01;
  UnityEngine_Vector2 UVar2;
  
  if ((bRam000000000864e52c & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_WarningZone_OnWarningCompleted__);
    init_metadata(&MI_GetObjectComponent_WarningZone___);
    bRam000000000864e52c = 1;
  }
  (*self->klass->vt_DisableMovement)(self,1,self->klass->mi_DisableMovement);
  UVar2 = EnemyController__get_DefaultProjectileSpawnPosition
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  (self->sporeSpawnPosition).z = 0.0;
  (self->sporeSpawnPosition).x = UVar2.x;
  (self->sporeSpawnPosition).y = UVar2.y;
  self_00 = HeroVfxManager__GetPool(0x1451,(void *)0x0);
  position = self->sporeSpawnPosition;
  if (cRam000000000862ed0e == '\0') {
    init_metadata(&Quaternion_TypeInfo);
    cRam000000000862ed0e = '\x01';
  }
  if (self_00 != (QFSW_MOP2_ObjectPool *)0x0) {
    pWVar1 = ObjectPool__GetObjectComponent_object_
                       (self_00,position,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                        _MI_GetObjectComponent_WarningZone___);
    self->warningZoneInstance = pWVar1;
    write_barrier(&self->warningZoneInstance,pWVar1);
    pWVar1 = self->warningZoneInstance;
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_WarningZone_OnWarningCompleted__,(void *)0x0);
    if (pWVar1 != (Wilson_Objects_WarningZone *)0x0) {
      WarningZone__add_OnWarningCompleted(pWVar1,self_01,(void *)0x0);
      pWVar1 = self->warningZoneInstance;
      if (pWVar1 != (Wilson_Objects_WarningZone *)0x0) {
        WarningZone__PlayCircleWarning
                  (pWVar1,self->telegraphRadiusPx << 1,self->telegraphDuration,2,true,true,true,true
                   ,-1.0,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d7e6c Wilson.Objects.Enemies.EnemyMorksMightyMushroom$$WarningZone_OnWarningCompleted

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMorksMightyMushroom__WarningZone_OnWarningCompleted
               (Wilson_Objects_Enemies_EnemyMorksMightyMushroom *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  void *extraout_x1;
  void *a1_00;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((bRam000000000864e52d & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_TelegraphMutatingSpores__);
    bRam000000000864e52d = 1;
    a1 = extraout_x1;
  }
  EnemyMorksMightyMushroom__CleanupWarningZone(self,a1);
  EnemyMorksMightyMushroom__MutatingSpores(self,a1_00);
  if (self->attackTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->attackTimer,(void *)0x0);
  }
  fVar2 = Extensions__GetRandomRange(self->attackInterval,(void *)0x0);
  fVar3 = self->telegraphDuration;
  fVar4 = self->explosionToSporesDelay;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_TelegraphMutatingSpores__,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (fVar2 - (fVar3 + fVar4),self_00,(void *)0x0,false,false,
                      (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
  self->attackTimer = pVVar1;
  write_barrier(&self->attackTimer,pVVar1);
                    /* WARNING: Could not recover jumptable at 0x073d7f6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*self->klass->vt_TryEnableMovement)(self,1,0,self->klass->mi_TryEnableMovement);
  return;
}


//@@ 073d7ad0 Wilson.Objects.Enemies.EnemyMorksMightyMushroom$$MutatingSpores

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMorksMightyMushroom__MutatingSpores
               (Wilson_Objects_Enemies_EnemyMorksMightyMushroom *self,void *a1)

{
  QFSW_MOP2_ObjectPool *self_00;
  VampireSurvivors_Objects_Explosion40K *self_01;
  System_Action *self_02;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  float duration;
  
  if ((bRam000000000864e52e & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__MutatingSpores_b__27_0__);
    init_metadata(&MI_GetObjectComponent_Explosion40K___);
    bRam000000000864e52e = 1;
  }
  self_00 = HeroVfxManager__GetPool(0x13f3,(void *)0x0);
  if ((self_00 != (QFSW_MOP2_ObjectPool *)0x0) &&
     (self_01 = ObjectPool__GetObjectComponent_object_
                          (self_00,self->sporeSpawnPosition,_MI_GetObjectComponent_Explosion40K___),
     self_01 != (VampireSurvivors_Objects_Explosion40K *)0x0)) {
    Explosion40K__Init(self_01,self->AttackPowerModifier * self->explosionDamage,
                       (float)self->telegraphRadiusPx,self->_explosionSFXType,0,(void *)0x0);
    if (self->mutatingSporesTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->mutatingSporesTimer,(void *)0x0);
    }
    duration = self->explosionToSporesDelay;
    self_02 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_02,self,(int)_MI__MutatingSpores_b__27_0__,(void *)0x0);
    pVVar1 = TimerHelper__RegisterMillis
                       (duration,self_02,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    self->mutatingSporesTimer = pVVar1;
    write_barrier(&self->mutatingSporesTimer);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d79dc Wilson.Objects.Enemies.EnemyMorksMightyMushroom$$CleanupWarningZone

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMorksMightyMushroom__CleanupWarningZone
               (Wilson_Objects_Enemies_EnemyMorksMightyMushroom *self,void *a1)

{
  Wilson_Objects_WarningZone **ppWVar1;
  bool bVar2;
  System_Action *self_00;
  void *extraout_x1;
  Wilson_Objects_WarningZone *pWVar3;
  
  if ((bRam000000000864e52f & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_WarningZone_OnWarningCompleted__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e52f = 1;
    a1 = extraout_x1;
  }
  pWVar3 = self->warningZoneInstance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar2 = Object__op_Equality((UnityEngine_Object *)pWVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return;
  }
  pWVar3 = self->warningZoneInstance;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_WarningZone_OnWarningCompleted__,(void *)0x0);
  if (pWVar3 != (Wilson_Objects_WarningZone *)0x0) {
    ppWVar1 = &self->warningZoneInstance;
    WarningZone__remove_OnWarningCompleted(pWVar3,self_00,(void *)0x0);
    if (*ppWVar1 != (Wilson_Objects_WarningZone *)0x0) {
      WarningZone__Cleanup(*ppWVar1,(void *)0x0);
      *ppWVar1 = (Wilson_Objects_WarningZone *)0x0;
      write_barrier(ppWVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d78e4 Wilson.Objects.Enemies.EnemyMorksMightyMushroom$$HandlePause

void EnemyMorksMightyMushroom__HandlePause
               (Wilson_Objects_Enemies_EnemyMorksMightyMushroom *self,void *a1)

{
  if (self->attackTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Pause(self->attackTimer,(void *)0x0);
  }
  if (self->mutatingSporesTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Pause(self->mutatingSporesTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073d7c64 Wilson.Objects.Enemies.EnemyMorksMightyMushroom$$HandleResume

void EnemyMorksMightyMushroom__HandleResume
               (Wilson_Objects_Enemies_EnemyMorksMightyMushroom *self,void *a1)

{
  if (self->attackTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Resume(self->attackTimer,(void *)0x0);
  }
  if (self->mutatingSporesTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Resume(self->mutatingSporesTimer,(void *)0x0);
    return;
  }
  return;
}


//@@ 073d809c Wilson.Objects.Enemies.EnemyMorksMightyMushroom$$<MutatingSpores>b__27_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyMorksMightyMushroom___MutatingSpores_b__27_0
               (Wilson_Objects_Enemies_EnemyMorksMightyMushroom *self,void *a1)

{
  UnityEngine_Vector2 position;
  QFSW_MOP2_ObjectPool *self_00;
  VampireSurvivors_Objects_VFX_MutatingSporesVFX *self_01;
  UnityEngine_Transform *self_02;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000864e531 & 1) == 0) {
    init_metadata(&MI_GetObjectComponent_MutatingSporesVFX___);
    bRam000000000864e531 = 1;
  }
  self_00 = HeroVfxManager__GetPool(0x13f1,(void *)0x0);
  if (((self_00 != (QFSW_MOP2_ObjectPool *)0x0) &&
      (self_01 = ObjectPool__GetObjectComponent_object_
                           (self_00,_MI_GetObjectComponent_MutatingSporesVFX___),
      self_01 != (VampireSurvivors_Objects_VFX_MutatingSporesVFX *)0x0)) &&
     (self_02 = Component__get_transform((UnityEngine_Component *)self_01,(void *)0x0),
     self_02 != (UnityEngine_Transform *)0x0)) {
    Transform__set_position(self_02,self->sporeSpawnPosition,(void *)0x0);
    position.x = (self->sporeSpawnPosition).x;
    position.y = (self->sporeSpawnPosition).y;
    uStack_38._0_4_ = (self->mutatingSporesVFXData).poisonDamagePerSecond;
    uStack_38._4_4_ = (self->mutatingSporesVFXData).poisonDuration;
    uStack_40._0_4_ = (self->mutatingSporesVFXData).mutatingSporesCompleteDuration;
    uStack_40._4_4_ = (self->mutatingSporesVFXData).mutatingSporesGrowthDuration;
    uStack_28._0_4_ = (self->mutatingSporesVFXData).sporesRadius;
    uStack_28._4_4_ = (self->mutatingSporesVFXData).fadeOutTime;
    uStack_30._0_4_ = (self->mutatingSporesVFXData).targetScale;
    uStack_30._4_4_ = (self->mutatingSporesVFXData).affectedTargetMultiplier;
    MutatingSporesVFX__Init
              (self_01,(int)&uStack_40,position,
               (VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    if (self->IsDead != false) {
      (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e3670 Wilson.Objects.Enemies.EnemyPlagueFurnace$$InitEnemy

void EnemyPlagueFurnace__InitEnemy
               (Wilson_Objects_Enemies_EnemyPlagueFurnace *self,int enemyType,void *a2)

{
  void *a1;
  
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  EnemyPlagueFurnace__CreateSound(self,a1);
  return;
}


//@@ 073e368c Wilson.Objects.Enemies.EnemyPlagueFurnace$$CreateSound

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyPlagueFurnace__CreateSound(Wilson_Objects_Enemies_EnemyPlagueFurnace *self,void *a1)

{
  void *self_00;
  UnityEngine_Transform *a7;
  DarkTonic_MasterAudio_PlaySoundResult *pDVar1;
  void *extraout_x1;
  float fVar2;
  undefined8 uStack_28;
  
  if ((bRam000000000864e587 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e587 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,(void *)0x0);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    fVar2 = Random__Range(-100.0,100.0,(void *)0x0);
    *(float *)((long)self_00 + 0x20) = fVar2;
    *(undefined1 *)((long)self_00 + 0x28) = 1;
    a7 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init(SoundManager_TypeInfo);
    }
    pDVar1 = SoundManager__PlaySound
                       (0x18a5,self_00,0.0,5,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,a7);
    self->loopSoundResult = pDVar1;
    write_barrier(&self->loopSoundResult,pDVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e37b4 Wilson.Objects.Enemies.EnemyPlagueFurnace$$Die

void EnemyPlagueFurnace__Die(Wilson_Objects_Enemies_EnemyPlagueFurnace *self,void *a1)

{
  EnemyPlagueFurnace__Cleanup(self,a1);
  EnemyController__Die((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073e386c Wilson.Objects.Enemies.EnemyPlagueFurnace$$OnDestroy

void EnemyPlagueFurnace__OnDestroy(Wilson_Objects_Enemies_EnemyPlagueFurnace *self,void *a1)

{
  EnemyPlagueFurnace__Cleanup(self,a1);
  EnemyController__OnDestroy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073e3888 Wilson.Objects.Enemies.EnemyPlagueFurnace$$Despawn

void EnemyPlagueFurnace__Despawn(Wilson_Objects_Enemies_EnemyPlagueFurnace *self,void *a1)

{
  EnemyPlagueFurnace__Cleanup(self,a1);
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073e37d0 Wilson.Objects.Enemies.EnemyPlagueFurnace$$Cleanup

void EnemyPlagueFurnace__Cleanup(Wilson_Objects_Enemies_EnemyPlagueFurnace *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  DarkTonic_MasterAudio_SoundGroupVariation *pDVar2;
  
  if ((bRam000000000864e588 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e588 = 1;
    a1 = extraout_x1;
  }
  if (self->loopSoundResult != (DarkTonic_MasterAudio_PlaySoundResult *)0x0) {
    pDVar2 = self->loopSoundResult->ActingVariation;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo,a1);
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pDVar2,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if ((self->loopSoundResult != (DarkTonic_MasterAudio_PlaySoundResult *)0x0) &&
         (pDVar2 = self->loopSoundResult->ActingVariation,
         pDVar2 != (DarkTonic_MasterAudio_SoundGroupVariation *)0x0)) {
        SoundGroupVariation__FadeOutNowAndStop(pDVar2,0.5,(System_Action *)0x0,(void *)0x0);
        return;
      }
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
  return;
}


//@@ 073e63e4 Wilson.Objects.Enemies.EnemyRattlingGun$$InitEnemy

void EnemyRattlingGun__InitEnemy
               (Wilson_Objects_Enemies_EnemyRattlingGun *self,int enemyType,void *a2)

{
  bool bVar1;
  VampireSurvivors_Framework_GameManager *self_00;
  Group *self_01;
  void *a1;
  Wilson_Objects_Enemies_EnemyRattlingGunBullets *x;
  
  if ((bRam000000000864e59c & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e59c = 1;
  }
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  self->IsTeleportOnCull = true;
  if (self->body != (BaseBody *)0x0) {
    self->body->_pushable = false;
    self->_hasSetDirection = false;
    self_00 = GM_TypeInfo->statics->Core;
    if ((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (self_01 = (Group *)GameManager__get_EnemyGroupPassThroughWalls(self_00,(void *)0x0),
       self_01 != (Group *)0x0)) {
      Group__remove(self_01,(PhaserGameObject *)self,(void *)0x0);
      x = self->_bullets;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar1) {
        if (self->_bullets == (Wilson_Objects_Enemies_EnemyRattlingGunBullets *)0x0)
        goto LAB_073e64d4;
        if (self->_bullets->IsDead == false) {
          return;
        }
      }
      EnemyRattlingGun__SpawnBullet(self,a1);
      return;
    }
  }
LAB_073e64d4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e6588 Wilson.Objects.Enemies.EnemyRattlingGun$$OnUpdate

void EnemyRattlingGun__OnUpdate(Wilson_Objects_Enemies_EnemyRattlingGun *self,void *a1)

{
  bool bVar1;
  UnityEngine_SpriteRenderer *pUVar2;
  UnityEngine_Transform *pUVar3;
  void *a2;
  Wilson_Objects_Enemies_EnemyRattlingGunBullets *x;
  float fVar4;
  float fVar5;
  float in_s1;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector2 UVar10;
  
  if ((bRam000000000864e59d & 1) == 0) {
    init_metadata(&GameManager_TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e59d = 1;
  }
  if (self->IsDead == false) {
    (*self->klass->vt_UpdateDepth)(self,self->klass->mi_UpdateDepth);
    fVar4 = (float)(*self->klass->vt_MovementCal)(self,self->klass->mi_MovementCal);
    bVar1 = self->IsTimeStopped;
    (self->_currentDirection).x = fVar4;
    (self->_currentDirection).y = in_s1;
    if (bVar1 == false) {
      if (self->_hasSetDirection == false) {
        a2 = self->klass->mi_SetFlipX;
        (*self->klass->vt_SetFlipX)(self,0.0 < fVar4);
        if (self->_bullets == (Wilson_Objects_Enemies_EnemyRattlingGunBullets *)0x0)
        goto LAB_073e67fc;
        EnemyRattlingGunBullets__SetFacingDirection(self->_bullets,0.0 < fVar4,a2);
        self->_hasSetDirection = true;
      }
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      fVar5 = GameManager__get_EnemySpeed((void *)0x0);
      fVar5 = fVar5 * self->Speed * self->Slow;
      UVar10.x = (self->_currentDirection).x * fVar5 * 0.01;
      UVar10.y = (self->_currentDirection).y * fVar5 * 0.01;
      ArcadeSprite__setVelocity((ArcadeSprite *)self,UVar10,(void *)0x0);
    }
    x = self->_bullets;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar2 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
      if (pUVar2 != (UnityEngine_SpriteRenderer *)0x0) {
        UVar10 = SpriteRenderer__get_size(pUVar2,(void *)0x0);
        pUVar3 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          UVar7 = Transform__get_localScale(pUVar3,(void *)0x0);
          pUVar3 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
          if (pUVar3 != (UnityEngine_Transform *)0x0) {
            fVar6 = UVar10.x * UVar7.x;
            UVar7 = Transform__get_position(pUVar3,(void *)0x0);
            fVar5 = fVar6 * 0.5;
            if (fVar4 <= 0.0) {
              fVar5 = -(fVar6 * 0.5);
            }
            pUVar3 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
            if (pUVar3 != (UnityEngine_Transform *)0x0) {
              UVar8 = Transform__get_position(pUVar3,(void *)0x0);
              pUVar2 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
              if (pUVar2 != (UnityEngine_SpriteRenderer *)0x0) {
                UVar10 = SpriteRenderer__get_size(pUVar2,(void *)0x0);
                pUVar3 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                if (pUVar3 != (UnityEngine_Transform *)0x0) {
                  UVar9 = Transform__get_localScale(pUVar3,(void *)0x0);
                  if ((self->_bullets != (Wilson_Objects_Enemies_EnemyRattlingGunBullets *)0x0) &&
                     (pUVar3 = Component__get_transform
                                         ((UnityEngine_Component *)self->_bullets,(void *)0x0),
                     pUVar3 != (UnityEngine_Transform *)0x0)) {
                    UVar7.x = fVar5 + UVar7.x;
                    UVar7.y = UVar8.y + UVar10.y * UVar9.y * 0.2;
                    UVar7.z = 0.0;
                    Transform__set_position(pUVar3,UVar7,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
LAB_073e67fc:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
  return;
}


//@@ 073e6ca4 Wilson.Objects.Enemies.EnemyRattlingGun$$MovementCal

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UnityEngine_Vector2
EnemyRattlingGun__MovementCal(Wilson_Objects_Enemies_EnemyRattlingGun *self,void *a1)

{
  char cVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_Vector2 UVar2;
  undefined8 in_d1;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector2 UVar8;
  
  uVar3 = (undefined4)((ulong)in_d1 >> 0x20);
  if ((self->_fixedDirection != false) &&
     ((UVar6 = EnemyController__get_CurrentDirection
                         ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0),
      UVar6.x != 0.0 ||
      (UVar6 = EnemyController__get_CurrentDirection
                         ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0),
      UVar6.y != 0.0)))) {
LAB_073e6dcc:
    fVar4 = Time__get_deltaTime((void *)0x0);
    self->_medusaElapsed =
         self->_medusaElapsed + (self->Speed / 10416.25) * ((fVar4 * 1000.0) / 16.666);
    fVar4 = (float)func_0x07bc5de0();
    UVar8.y = -(fVar4 * self->wiggleAmount);
    UVar8.x = (self->_currentDirection).x;
    (self->_currentDirection).y = UVar8.y;
    return UVar8;
  }
  if (self->_targetTransform != (UnityEngine_Transform *)0x0) {
    UVar6 = Transform__get_position(self->_targetTransform,(void *)0x0);
    self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      UVar7 = Transform__get_position(self_00,(void *)0x0);
      cVar1 = cRam000000000862ef6c;
      fVar4 = UVar6.x - UVar7.x;
      fVar5 = UVar6.y - UVar7.y;
      (self->_currentDirection).x = fVar4;
      (self->_currentDirection).y = fVar5;
      if (cVar1 == '\0') {
        init_metadata(UVar7.x,CONCAT44(uVar3,UVar7.y),UVar7.z,&Math_TypeInfo);
        fVar4 = (self->_currentDirection).x;
        fVar5 = (self->_currentDirection).y;
        cRam000000000862ef6c = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      fVar4 = SQRT(fVar4 * fVar4 + fVar5 * fVar5);
      if (fVar4 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          init_metadata(&Vector2_TypeInfo);
          cRam000000000862ef70 = '\x01';
        }
        UVar2 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
      }
      else {
        UVar2.x = (self->_currentDirection).x / fVar4;
        UVar2.y = (self->_currentDirection).y / fVar4;
      }
      self->_currentDirection = UVar2;
      goto LAB_073e6dcc;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e6e34 Wilson.Objects.Enemies.EnemyRattlingGun$$OnTeleportOnCull

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyRattlingGun__OnTeleportOnCull(Wilson_Objects_Enemies_EnemyRattlingGun *self,void *a1)

{
  UnityEngine_Transform *self_00;
  VampireSurvivors_Framework_GameManager *pVVar1;
  PhaserScene *pPVar2;
  ArcadeTransform *pAVar3;
  UnityEngine_Vector3 UVar4;
  Unity_Mathematics_float2 UVar5;
  UnityEngine_Vector2 v;
  
  if ((bRam000000000864e59e & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864e59e = 1;
  }
  self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
  if (self_00 != (UnityEngine_Transform *)0x0) {
    UVar4 = Transform__get_position(self_00,(void *)0x0);
    UVar5 = float2__op_Implicit(UVar4._0_8_,(void *)0x0);
    if (self->body != (BaseBody *)0x0) {
      pAVar3 = self->body->_transform;
      if (pAVar3 == (ArcadeTransform *)0x0) goto LAB_073e6f78;
      *(float *)(pAVar3 + 0x48) = UVar5.x;
      *(float *)(pAVar3 + 0x4c) = UVar5.y;
    }
    pVVar1 = GM_TypeInfo->statics->Core;
    if (((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pPVar2 = GameManager__get_scene(pVVar1,(void *)0x0), pPVar2 != (PhaserScene *)0x0)) &&
       (pPVar2->_renderer != (PhaserScene_Renderer *)0x0)) {
      pVVar1 = GM_TypeInfo->statics->Core;
      if (*(float *)(pPVar2->_renderer + 0x34) <= UVar5.x) {
        if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
           (pVVar1->_stage != (VampireSurvivors_Objects_Stage *)0x0)) {
          v = Stage__GetCenterPositionOuterRight(pVVar1->_stage,(void *)0x0);
          goto LAB_073e6f0c;
        }
      }
      else if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
              (pVVar1->_stage != (VampireSurvivors_Objects_Stage *)0x0)) {
        v = Stage__GetCenterPositionOuterLeft(pVVar1->_stage,(void *)0x0);
LAB_073e6f0c:
        UVar5 = float2__op_Implicit(v,(void *)0x0);
        func_0x06ec0df0(UVar5.x,UVar5.y,self,0);
        if (cRam000000000862ef70 == '\0') {
          init_metadata(&Vector2_TypeInfo);
          cRam000000000862ef70 = '\x01';
        }
        UVar4.z = 0.0;
        UVar4._0_8_ = **(ulong **)(_Vector2_TypeInfo + 0xb8);
        EnemyController__set_CurrentDirection
                  ((VampireSurvivors_Objects_Characters_EnemyController *)self,UVar4,(void *)0x0);
        self->_hasSetDirection = false;
        return;
      }
    }
  }
LAB_073e6f78:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e64d8 Wilson.Objects.Enemies.EnemyRattlingGun$$SpawnBullet

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyRattlingGun__SpawnBullet(Wilson_Objects_Enemies_EnemyRattlingGun *self,void *a1)

{
  UnityEngine_Transform *self_00;
  UnityEngine_GameObject *self_01;
  Wilson_Objects_Enemies_EnemyRattlingGunBullets *pWVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  VampireSurvivors_Objects_Stage *self_02;
  UnityEngine_Vector3 UVar3;
  
  if ((bRam000000000864e59f & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_GetComponent_EnemyRattlingGunBullets___);
    bRam000000000864e59f = 1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
    self_02 = pVVar2->_stage;
    self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (((self_00 != (UnityEngine_Transform *)0x0) &&
        (UVar3 = Transform__get_position(self_00,(void *)0x0),
        self_02 != (VampireSurvivors_Objects_Stage *)0x0)) &&
       (self_01 = Stage__SpawnEnemy(self_02,0x1776,UVar3._0_8_,(void *)0x0),
       self_01 != (UnityEngine_GameObject *)0x0)) {
      pWVar1 = GameObject__GetComponent_object_(self_01,_MI_GetComponent_EnemyRattlingGunBullets___)
      ;
      self->_bullets = pWVar1;
      write_barrier(&self->_bullets);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e6f7c Wilson.Objects.Enemies.EnemyRattlingGun$$UpdateDepth

void EnemyRattlingGun__UpdateDepth(Wilson_Objects_Enemies_EnemyRattlingGun *self,void *a1)

{
  int depth;
  UnityEngine_SpriteRenderer *spriteRenderer;
  
  if ((bRam000000000864e5a0 & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864e5a0 = 1;
  }
  spriteRenderer = self->_EnemyRenderer;
  depth = Screen__get_height((void *)0x0);
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init(RenderingExtensions_TypeInfo);
  }
  RenderingExtensions__SetDepth(spriteRenderer,depth,(void *)0x0);
  return;
}


//@@ 073e6fec Wilson.Objects.Enemies.EnemyRattlingGun$$Die

void EnemyRattlingGun__Die(Wilson_Objects_Enemies_EnemyRattlingGun *self,void *a1)

{
  Wilson_Objects_Enemies_EnemyRattlingGunBullets **ppWVar1;
  bool bVar2;
  void *extraout_x1;
  Wilson_Objects_Enemies_EnemyRattlingGunBullets *pWVar3;
  
  if ((bRam000000000864e5a1 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e5a1 = 1;
    a1 = extraout_x1;
  }
  pWVar3 = self->_bullets;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)pWVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    ppWVar1 = &self->_bullets;
    pWVar3 = *ppWVar1;
    if (pWVar3 == (Wilson_Objects_Enemies_EnemyRattlingGunBullets *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    (*pWVar3->klass->vt_Despawn)(pWVar3,pWVar3->klass->mi_Despawn);
    *ppWVar1 = (Wilson_Objects_Enemies_EnemyRattlingGunBullets *)0x0;
    write_barrier(ppWVar1,0);
  }
  EnemyController__Die((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073e708c Wilson.Objects.Enemies.EnemyRattlingGun$$Despawn

void EnemyRattlingGun__Despawn(Wilson_Objects_Enemies_EnemyRattlingGun *self,void *a1)

{
  Wilson_Objects_Enemies_EnemyRattlingGunBullets **ppWVar1;
  bool bVar2;
  void *extraout_x1;
  Wilson_Objects_Enemies_EnemyRattlingGunBullets *pWVar3;
  
  if ((bRam000000000864e5a2 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e5a2 = 1;
    a1 = extraout_x1;
  }
  pWVar3 = self->_bullets;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)pWVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    ppWVar1 = &self->_bullets;
    pWVar3 = *ppWVar1;
    if (pWVar3 == (Wilson_Objects_Enemies_EnemyRattlingGunBullets *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    (*pWVar3->klass->vt_Despawn)(pWVar3,pWVar3->klass->mi_Despawn);
    *ppWVar1 = (Wilson_Objects_Enemies_EnemyRattlingGunBullets *)0x0;
    write_barrier(ppWVar1,0);
  }
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073e7190 Wilson.Objects.Enemies.EnemyRattlingGunBullets$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyRattlingGunBullets__InitEnemy
               (Wilson_Objects_Enemies_EnemyRattlingGunBullets *self,int enemyType,void *a2)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  void *a2_00;
  UnityEngine_SpriteRenderer *pUVar2;
  UnityEngine_Sprite *self_00;
  UnityEngine_Camera *camera;
  UnityEngine_Transform *pUVar3;
  VampireSurvivors_Framework_GameManager *pVVar4;
  Group *pGVar5;
  BaseBody *pBVar6;
  float fVar7;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Bounds UStack_78;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  Nullable_float NStack_48;
  
  if ((bRam000000000864e5a4 & 1) == 0) {
    init_metadata(&CameraExtensions_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864e5a4 = 1;
  }
  (self->_spritePivot).x = 0.0;
  (self->_spritePivot).y = 0.5;
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  a2_00 = _MI_Nullable_float___ctor__;
  self->IsCullable = false;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_48,0.5,a2_00);
  ArcadeSprite__setOrigin((ArcadeSprite *)self,0.0,NStack_48,(void *)0x0);
  pUVar2 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init(RenderingExtensions_TypeInfo);
  }
  RenderingExtensions__SetAlpha(pUVar2,0.0,(void *)0x0);
  pBVar6 = self->body;
  uStack_50 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_50,1.0,_MI_Nullable_float___ctor__);
  uStack_58 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_58,self->_height,_MI_Nullable_float___ctor__);
  if (pBVar6 != (BaseBody *)0x0) {
    (*pBVar6->klass->vt_setSize)(pBVar6,uStack_50,uStack_58,1,pBVar6->klass->mi_setSize);
    pBVar6 = self->body;
    uStack_60 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_60,self->_height * -0.5,_MI_Nullable_float___ctor__);
    if (pBVar6 != (BaseBody *)0x0) {
      (*pBVar6->klass->vt_setOffset)(0,pBVar6,uStack_60,pBVar6->klass->mi_setOffset);
      if (self->body != (BaseBody *)0x0) {
        pUVar2 = self->warningZoneSprite;
        self->body->_pushable = false;
        if ((pUVar2 != (UnityEngine_SpriteRenderer *)0x0) &&
           (self_00 = SpriteRenderer__get_sprite(pUVar2,(void *)0x0),
           self_00 != (UnityEngine_Sprite *)0x0)) {
          fVar7 = Sprite__get_pixelsPerUnit(self_00,(void *)0x0);
          camera = EnemyController__get_MainCamera
                             ((VampireSurvivors_Objects_Characters_EnemyController *)self,
                              (void *)0x0);
          if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
            rt_class_init(CameraExtensions_TypeInfo);
          }
          CameraExtensions__OrthographicBoundsIgnoringBorders(&UStack_78,camera,(void *)0x0);
          if (self->warningZoneSprite != (UnityEngine_SpriteRenderer *)0x0) {
            pUVar3 = Component__get_transform
                               ((UnityEngine_Component *)self->warningZoneSprite,(void *)0x0);
            if (pUVar3 != (UnityEngine_Transform *)0x0) {
              value.y = self->_height;
              value.x = fVar7 * (UStack_78.m_Extents.x + UStack_78.m_Extents.x);
              value.z = value.x;
              Transform__set_localScale(pUVar3,value,(void *)0x0);
              if ((self->warningZoneSprite != (UnityEngine_SpriteRenderer *)0x0) &&
                 (pUVar3 = Component__get_transform
                                     ((UnityEngine_Component *)self->warningZoneSprite,(void *)0x0),
                 pUVar3 != (UnityEngine_Transform *)0x0)) {
                value_00.x = (UStack_78.m_Extents.x + UStack_78.m_Extents.x) * 0.5;
                value_00.y = 0.0;
                value_00.z = 0.0;
                Transform__set_localPosition(pUVar3,value_00,(void *)0x0);
                RenderingExtensions__SetAlpha(self->warningZoneSprite,0.0,(void *)0x0);
                RenderingExtensions__SetTint(self->warningZoneSprite,0xcf0026,(void *)0x0);
                pVVar1 = GM_TypeInfo;
                self->_elapsed = 0.0;
                pVVar4 = pVVar1->statics->Core;
                if ((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                   (pGVar5 = (Group *)GameManager__get_EnemiesWithPlayerCollision
                                                (pVVar4,(void *)0x0), pGVar5 != (Group *)0x0)) {
                  Group__remove(pGVar5,(PhaserGameObject *)self,(void *)0x0);
                  pVVar4 = GM_TypeInfo->statics->Core;
                  if ((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                     (pGVar5 = (Group *)GameManager__get_EnemiesWithPlayerOverlap
                                                  (pVVar4,(void *)0x0), pGVar5 != (Group *)0x0)) {
                    Group__add(pGVar5,(PhaserGameObject *)self,(void *)0x0);
                    if (self->_pfxEmitter != (UnityEngine_ParticleSystem *)0x0) {
                      ParticleSystem__Stop(self->_pfxEmitter,(void *)0x0);
                      if (self->_pfxEmitter != (UnityEngine_ParticleSystem *)0x0) {
                        ParticleSystem__Clear(self->_pfxEmitter,(void *)0x0);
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e6800 Wilson.Objects.Enemies.EnemyRattlingGunBullets$$SetFacingDirection

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyRattlingGunBullets__SetFacingDirection
               (Wilson_Objects_Enemies_EnemyRattlingGunBullets *self,bool facingRight,void *a2)

{
  UnityEngine_Object_c *pUVar1;
  bool bVar2;
  UnityEngine_Camera *camera;
  UnityEngine_Transform *self_00;
  System_Action *self_01;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  DG_Tweening_Tween *pDVar4;
  void *pvVar5;
  DG_Tweening_TweenCallback *self_02;
  UnityEngine_Sprite *self_03;
  void *self_04;
  UnityEngine_ParticleSystem *x;
  BaseBody *pBVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 endValue;
  UnityEngine_Bounds UStack_88;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_58;
  
  if ((bRam000000000864e5a5 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&CameraExtensions_TypeInfo);
    init_metadata(&DOGetter_Vector2__TypeInfo);
    init_metadata(&DOSetter_Vector2__TypeInfo);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI_GenerateParticleSystems__);
    init_metadata(&MI_PlaySfx__);
    init_metadata(&MI__SetFacingDirection_b__16_0__);
    init_metadata(&MI__SetFacingDirection_b__16_1__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_Tween___);
    init_metadata(&MI_SetDelay_TweenerCore_Vector2__Vector2__VectorOptions____);
    init_metadata(&MI_SetLoops_Tween___);
    bRam000000000864e5a5 = 1;
  }
  pUVar1 = Object_TypeInfo;
  x = self->_pfxEmitter;
  self->_facingRight = facingRight;
  if (*(int *)&pUVar1->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (self->_pfxEmitter == (UnityEngine_ParticleSystem *)0x0) goto LAB_073e6ca0;
    ParticleSystem__Stop(self->_pfxEmitter,(void *)0x0);
    if (self->_pfxEmitter == (UnityEngine_ParticleSystem *)0x0) goto LAB_073e6ca0;
    ParticleSystem__Clear(self->_pfxEmitter,(void *)0x0);
  }
  pBVar6 = self->body;
  uStack_58 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_58,1.0,_MI_Nullable_float___ctor__);
  uStack_68 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_68,self->_height,_MI_Nullable_float___ctor__);
  if (pBVar6 != (BaseBody *)0x0) {
    (*pBVar6->klass->vt_setSize)(pBVar6,uStack_58,uStack_68,1,pBVar6->klass->mi_setSize);
    pBVar6 = self->body;
    uStack_70 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_70,self->_height * -0.5,_MI_Nullable_float___ctor__);
    if (pBVar6 != (BaseBody *)0x0) {
      (*pBVar6->klass->vt_setOffset)(0,pBVar6,uStack_70,pBVar6->klass->mi_setOffset);
      camera = EnemyController__get_MainCamera
                         ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
      if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init(CameraExtensions_TypeInfo);
      }
      CameraExtensions__OrthographicBoundsIgnoringBorders(&UStack_88,camera,(void *)0x0);
      if (self->warningZoneSprite != (UnityEngine_SpriteRenderer *)0x0) {
        self_00 = Component__get_transform
                            ((UnityEngine_Component *)self->warningZoneSprite,(void *)0x0);
        if (self_00 != (UnityEngine_Transform *)0x0) {
          fVar9 = UStack_88.m_Extents.x + UStack_88.m_Extents.x;
          fVar7 = fVar9 * 0.5;
          if (!facingRight) {
            fVar7 = -(fVar9 * 0.5);
          }
          value.y = 0.0;
          value.z = 0.0;
          value.x = fVar7;
          Transform__set_localPosition(self_00,value,(void *)0x0);
          if (self->_sfxStartDelayTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
            Timer__Cancel(self->_sfxStartDelayTimer,(void *)0x0);
          }
          self_01 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_01,self,(int)_MI_PlaySfx__,(void *)0x0);
          pVVar3 = TimerHelper__RegisterMillis
                             (1000.0,self_01,(void *)0x0,false,false,
                              (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
          self->_sfxStartDelayTimer = pVVar3;
          write_barrier(&self->_sfxStartDelayTimer,pVVar3);
          pDVar4 = self->_bulletsStartFlashTween;
          if ((pDVar4 != (DG_Tweening_Tween *)0x0) && (pDVar4->active != false)) {
            TweenExtensions__Kill(pDVar4,false,(void *)0x0);
          }
          pDVar4 = DOTweenModuleSprite__DOFade(self->warningZoneSprite,0.35,0.33333334,(void *)0x0);
          pDVar4 = TweenExtensions__SetGameId(pDVar4,(void *)0x0);
          pvVar5 = TweenSettingsExtensions__SetLoops_object_(pDVar4,3,1,_MI_SetLoops_Tween___);
          self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(self_02,self,(int)_MI_GenerateParticleSystems__,(void *)0x0);
          pDVar4 = TweenSettingsExtensions__OnComplete_object_
                             (pvVar5,self_02,_MI_OnComplete_Tween___);
          self->_bulletsStartFlashTween = pDVar4;
          write_barrier(&self->_bulletsStartFlashTween,pDVar4);
          if ((self->warningZoneSprite != (UnityEngine_SpriteRenderer *)0x0) &&
             (self_03 = SpriteRenderer__get_sprite(self->warningZoneSprite,(void *)0x0),
             self_03 != (UnityEngine_Sprite *)0x0)) {
            fVar7 = Sprite__get_pixelsPerUnit(self_03,(void *)0x0);
            pDVar4 = self->_bulletsBodyGrowTween;
            if ((pDVar4 != (DG_Tweening_Tween *)0x0) && (pDVar4->active != false)) {
              TweenExtensions__Kill(pDVar4,false,(void *)0x0);
            }
            pvVar5 = (void *)object_new(_DOGetter_Vector2__TypeInfo);
            DOGetter_Vector2____ctor(pvVar5,self,(int)_MI__SetFacingDirection_b__16_0__,(void *)0x0)
            ;
            self_04 = (void *)object_new(_DOSetter_Vector2__TypeInfo);
            DOSetter_Vector2____ctor
                      (self_04,self,(int)_MI__SetFacingDirection_b__16_1__,(void *)0x0);
            fVar8 = self->_height;
            if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            endValue.x = fVar9 * fVar7;
            endValue.y = fVar8;
            pvVar5 = DOTween__To(pvVar5,self_04,endValue,1.4000001,(void *)0x0);
            pDVar4 = TweenSettingsExtensions__SetDelay_object_
                               (pvVar5,1.0,
                                _MI_SetDelay_TweenerCore_Vector2__Vector2__VectorOptions____);
            pDVar4 = TweenExtensions__SetGameId(pDVar4,(void *)0x0);
            self->_bulletsBodyGrowTween = pDVar4;
            write_barrier(&self->_bulletsBodyGrowTween,pDVar4);
            return;
          }
        }
      }
    }
  }
LAB_073e6ca0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e7488 Wilson.Objects.Enemies.EnemyRattlingGunBullets$$PlaySfx

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyRattlingGunBullets__PlaySfx(Wilson_Objects_Enemies_EnemyRattlingGunBullets *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  void *self_00;
  void *extraout_x1;
  undefined8 uStack_28;
  
  if ((bRam000000000864e5a6 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e5a6 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_SoundConfig_TypeInfo,a1);
  SoundConfig___ctor(self_00,(void *)0x0);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySound
              (0x18a4,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0)
    ;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e7564 Wilson.Objects.Enemies.EnemyRattlingGunBullets$$SetBodySize

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyRattlingGunBullets__SetBodySize
               (Wilson_Objects_Enemies_EnemyRattlingGunBullets *self,Unity_Mathematics_float2 size,
               void *a2)

{
  BaseBody *pBVar1;
  float value;
  undefined8 uStack_38;
  undefined8 uStack_28;
  
  value = size.x;
  if ((bRam000000000864e5a7 & 1) == 0) {
    init_metadata(value,size.y,&MI_Nullable_float___ctor__);
    bRam000000000864e5a7 = 1;
  }
  pBVar1 = self->body;
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,value,_MI_Nullable_float___ctor__);
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,self->_height,_MI_Nullable_float___ctor__);
  if (pBVar1 != (BaseBody *)0x0) {
    (*pBVar1->klass->vt_setSize)(pBVar1,uStack_28,uStack_38,0,pBVar1->klass->mi_setSize);
    if (self->_facingRight == false) {
      pBVar1 = self->body;
      uStack_28 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_28,self->_height * -0.5,_MI_Nullable_float___ctor__);
      if (pBVar1 == (BaseBody *)0x0) goto LAB_073e7650;
      (*pBVar1->klass->vt_setOffset)(-value,pBVar1,uStack_28,pBVar1->klass->mi_setOffset);
    }
    return;
  }
LAB_073e7650:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e7654 Wilson.Objects.Enemies.EnemyRattlingGunBullets$$GetDamaged

void EnemyRattlingGunBullets__GetDamaged
               (Wilson_Objects_Enemies_EnemyRattlingGunBullets *self,float value,int showHitVfx,
               float damageKb,int weaponType,bool hasKb,int damageType,void *a7)

{
  self->lastDamageTaken = 0.0;
  return;
}


//@@ 073e765c Wilson.Objects.Enemies.EnemyRattlingGunBullets$$ProcessWiggle

void EnemyRattlingGunBullets__ProcessWiggle
               (Wilson_Objects_Enemies_EnemyRattlingGunBullets *self,void *a1)

{
  return;
}


//@@ 073e7660 Wilson.Objects.Enemies.EnemyRattlingGunBullets$$PauseAnimations

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyRattlingGunBullets__PauseAnimations
               (Wilson_Objects_Enemies_EnemyRattlingGunBullets *self,void *a1)

{
  Group *self_00;
  VampireSurvivors_Framework_GameManager *pVVar1;
  
  if ((bRam000000000864e5a8 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Pause_Tween___);
    bRam000000000864e5a8 = 1;
  }
  EnemyController__PauseAnimations
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self->_pfxEmitter != (UnityEngine_ParticleSystem *)0x0) {
    ParticleSystem__Pause(self->_pfxEmitter,(void *)0x0);
  }
  if (self->_sfxStartDelayTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Pause(self->_sfxStartDelayTimer,(void *)0x0);
  }
  if (self->_bulletsStartFlashTween != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Pause_object_(self->_bulletsStartFlashTween,_MI_Pause_Tween___);
  }
  if (self->_bulletsBodyGrowTween != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Pause_object_(self->_bulletsBodyGrowTween,_MI_Pause_Tween___);
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_00 = (Group *)pVVar1->Enemies, self_00 != (Group *)0x0)) {
    Group__remove(self_00,(PhaserGameObject *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e7724 Wilson.Objects.Enemies.EnemyRattlingGunBullets$$ResumeAnimations

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyRattlingGunBullets__ResumeAnimations
               (Wilson_Objects_Enemies_EnemyRattlingGunBullets *self,void *a1)

{
  Group *self_00;
  VampireSurvivors_Framework_GameManager *pVVar1;
  
  if ((bRam000000000864e5a9 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Play_Tween___);
    bRam000000000864e5a9 = 1;
  }
  EnemyController__ResumeAnimations
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self->_pfxEmitter != (UnityEngine_ParticleSystem *)0x0) {
    ParticleSystem__Play(self->_pfxEmitter,(void *)0x0);
  }
  if (self->_sfxStartDelayTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Resume(self->_sfxStartDelayTimer,(void *)0x0);
  }
  if (self->_bulletsStartFlashTween != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Play_object_(self->_bulletsStartFlashTween,_MI_Play_Tween___);
  }
  if (self->_bulletsBodyGrowTween != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Play_object_(self->_bulletsBodyGrowTween,_MI_Play_Tween___);
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_00 = (Group *)pVVar1->Enemies, self_00 != (Group *)0x0)) {
    Group__add(self_00,(PhaserGameObject *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e77e8 Wilson.Objects.Enemies.EnemyRattlingGunBullets$$GenerateParticleSystems

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyRattlingGunBullets__GenerateParticleSystems
               (Wilson_Objects_Enemies_EnemyRattlingGunBullets *self,void *a1)

{
  UnityEngine_ParticleSystem **ppUVar1;
  uint uVar2;
  UnityEngine_Object_c *pUVar3;
  long lVar4;
  void *item;
  bool bVar5;
  int iVar6;
  VampireSurvivors_Framework_Particles_ParticleSystemConfig *self_00;
  List_void *self_01;
  VampireSurvivors_Framework_Particles_EmitZone *self_02;
  VampireSurvivors_Framework_Geom_Circle *self_03;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Transform *self_04;
  void *extraout_x1;
  Array_void *pAVar8;
  float fVar9;
  float min;
  UnityEngine_ParticleSystem *pUVar10;
  float fVar11;
  UnityEngine_Vector3 value;
  undefined8 uStack_120;
  UnityEngine_AnimationCurve *pUStack_118;
  UnityEngine_AnimationCurve *pUStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  Nullable_int NStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  UnityEngine_AnimationCurve *pUStack_c8;
  UnityEngine_AnimationCurve *pUStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  UnityEngine_AnimationCurve *pUStack_a8;
  UnityEngine_AnimationCurve *pUStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  Nullable_int NStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam000000000864e5aa & 1) == 0) {
    init_metadata(&Circle_TypeInfo);
    init_metadata(&EmitZone_TypeInfo);
    init_metadata(&MI_List_string__Add__);
    init_metadata(&MI_List_string___ctor__);
    init_metadata(&List_string__TypeInfo);
    init_metadata(&MI_Nullable_int___ctor__);
    init_metadata(&MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
    init_metadata(&MI_Nullable_ParticleSystemSimulationSpace___ctor__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&ParticleSystemConfig_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&STR__VFX_RattlingGun_Attack_Bullets_);
    init_metadata(&STR__AOS_Enemies_VFX_);
    bRam000000000864e5aa = 1;
    a1 = extraout_x1;
  }
  pUVar10 = self->_pfxEmitter;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  ppUVar1 = &self->_pfxEmitter;
  bVar5 = Object__op_Implicit((UnityEngine_Object *)pUVar10,(void *)0x0);
  pUVar3 = Object_TypeInfo;
  if (bVar5) {
    bVar5 = self->_facingRight;
    if (self->_lastFacingRight == bVar5) {
      pUVar10 = *ppUVar1;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      RenderingExtensions__Start(pUVar10,(void *)0x0);
      return;
    }
  }
  else {
    bVar5 = self->_facingRight;
  }
  self->_lastFacingRight = bVar5;
  pUVar10 = self->_pfxEmitter;
  if (*(int *)&pUVar3->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar5 = Object__op_Implicit((UnityEngine_Object *)pUVar10,(void *)0x0);
  iVar6 = (int)&uStack_120;
  if (!bVar5) {
    fVar11 = self->_height;
    self_00 = (VampireSurvivors_Framework_Particles_ParticleSystemConfig *)
              object_new(ParticleSystemConfig_TypeInfo);
    ParticleSystemConfig___ctor(self_00,_STR__AOS_Enemies_VFX_,(void *)0x0);
    self_01 = (List_void *)object_new(_List_string__TypeInfo);
    List_object____ctor(self_01,_MI_List_string___ctor__);
    item = _STR__VFX_RattlingGun_Attack_Bullets_;
    lVar4 = _MI_List_string__Add__;
    if (self_01 != (List_void *)0x0) {
      pAVar8 = self_01->_items;
      self_01->_version = self_01->_version + 1;
      if (pAVar8 != (Array_void *)0x0) {
        uVar2 = self_01->_size;
        if (uVar2 < (uint)pAVar8->length) {
          self_01->_size = uVar2 + 1;
          pAVar8->items[(int)uVar2] = item;
          write_barrier();
        }
        else {
          List_object___AddWithResize
                    (self_01,item,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
        }
        if (self_00 != (VampireSurvivors_Framework_Particles_ParticleSystemConfig *)0x0) {
          self_00->_frame = self_01;
          write_barrier(&self_00->_frame,self_01);
          NStack_70.hasValue = false;
          NStack_70._1_3_ = 0;
          NStack_70.value = 0;
          Nullable_int____ctor((Nullable_int)&NStack_70,3,_MI_Nullable_int___ctor__);
          self_00->_quantity = NStack_70;
          MinMaxCurve__op_Implicit(2000.0,(void *)0x0);
          (self_00->_lifespan).m_CurveMin = pUStack_118;
          (self_00->_lifespan).m_Mode = (undefined4)uStack_120;
          (self_00->_lifespan).m_CurveMultiplier = (float)uStack_120._4_4_;
          (self_00->_lifespan).m_ConstantMin = (float)(undefined4)uStack_108;
          (self_00->_lifespan).m_ConstantMax = (float)uStack_108._4_4_;
          (self_00->_lifespan).m_CurveMax = pUStack_110;
          write_barrier(&(self_00->_lifespan).m_CurveMin,0);
          min = 180.0;
          fVar9 = min;
          if (self->_facingRight != false) {
            fVar9 = 0.0;
          }
          pUStack_118 = (UnityEngine_AnimationCurve *)0x0;
          uStack_120 = 0;
          uStack_108 = 0;
          pUStack_110 = (UnityEngine_AnimationCurve *)0x0;
          MinMaxCurve___ctor(iVar6,fVar9,fVar9,(void *)0x0);
          (self_00->_angle).m_CurveMin = pUStack_118;
          (self_00->_angle).m_Mode = (undefined4)uStack_120;
          (self_00->_angle).m_CurveMultiplier = (float)uStack_120._4_4_;
          (self_00->_angle).m_ConstantMin = (float)(undefined4)uStack_108;
          (self_00->_angle).m_ConstantMax = (float)uStack_108._4_4_;
          (self_00->_angle).m_CurveMax = pUStack_110;
          write_barrier(&(self_00->_angle).m_CurveMin,0);
          if (self->_facingRight != false) {
            min = 0.0;
          }
          pUStack_c8 = (UnityEngine_AnimationCurve *)0x0;
          uStack_d0 = 0;
          uStack_b8 = 0;
          pUStack_c0 = (UnityEngine_AnimationCurve *)0x0;
          MinMaxCurve___ctor((int)&uStack_d0,min,min,(void *)0x0);
          (self_00->_rotate).m_CurveMin = pUStack_c8;
          (self_00->_rotate).m_Mode = (undefined4)uStack_d0;
          (self_00->_rotate).m_CurveMultiplier = (float)uStack_d0._4_4_;
          (self_00->_rotate).m_ConstantMin = (float)(undefined4)uStack_b8;
          (self_00->_rotate).m_ConstantMax = (float)uStack_b8._4_4_;
          (self_00->_rotate).m_CurveMax = pUStack_c0;
          write_barrier(&(self_00->_rotate).m_CurveMin,0);
          uStack_e8 = 0;
          NStack_f0.hasValue = false;
          NStack_f0._1_3_ = 0;
          NStack_f0.value = 0;
          uStack_d8 = 0;
          uStack_e0 = 0;
          MinMaxCurve___ctor((int)&NStack_f0,500.0,600.0,(void *)0x0);
          uStack_100 = 0;
          pUStack_118 = (UnityEngine_AnimationCurve *)0x0;
          uStack_120 = 0;
          uStack_108 = 0;
          pUStack_110 = (UnityEngine_AnimationCurve *)0x0;
          uStack_68 = uStack_e8;
          NStack_70 = NStack_f0;
          uStack_58 = uStack_d8;
          uStack_60 = uStack_e0;
          Nullable_ParticleSystem_MinMaxCurve____ctor
                    ((Nullable_int)&uStack_120,(int)&NStack_70,
                     _MI_Nullable_ParticleSystem_MinMaxCurve___ctor__);
          *(UnityEngine_AnimationCurve **)((long)&(self_00->_speed).value.m_CurveMultiplier + 3) =
               pUStack_118;
          *(undefined8 *)&self_00->_speed = uStack_120;
          *(undefined8 *)((long)&(self_00->_speed).value.m_CurveMax + 7) = uStack_108;
          *(UnityEngine_AnimationCurve **)((long)&(self_00->_speed).value.m_CurveMin + 7) =
               pUStack_110;
          *(undefined8 *)((long)&(self_00->_speed).value.m_ConstantMax + 3) = uStack_100;
          write_barrier((undefined1 *)((long)&(self_00->_speed).value.m_CurveMin + 7),0);
          self_02 = (VampireSurvivors_Framework_Particles_EmitZone *)object_new(EmitZone_TypeInfo);
          EmitZone___ctor(self_02,(void *)0x0);
          if (self_02 != (VampireSurvivors_Framework_Particles_EmitZone *)0x0) {
            self_02->_type = 1;
            fVar11 = fVar11 * 0.01;
            self_03 = (VampireSurvivors_Framework_Geom_Circle *)object_new(Circle_TypeInfo);
            Circle___ctor(self_03,0.0,fVar11 * 0.5,fVar11,(void *)0x0);
            self_02->_source = (VampireSurvivors_Framework_Geom_BaseGeom *)self_03;
            write_barrier(&self_02->_source,self_03);
            self_00->_emitZone = self_02;
            write_barrier(&self_00->_emitZone,self_02);
            self_00->_randomPositionAmount = 0.2;
            NStack_70.hasValue = false;
            NStack_70._1_3_ = 0;
            NStack_70.value = 0;
            Nullable_Int32Enum____ctor
                      ((Nullable_int)&NStack_70,0,
                       _MI_Nullable_ParticleSystemSimulationSpace___ctor__);
            self_00->_on = false;
            self_00->_simulationSpace = NStack_70;
            pUVar7 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
            pUVar10 = ParticleSystemGenerator__GenerateParticleSystem
                                (self_00,pUVar7,(System_String *)0x0,true,(void *)0x0);
            self->_pfxEmitter = pUVar10;
            write_barrier(ppUVar1,pUVar10);
            if ((UnityEngine_Component *)self->_pfxEmitter != (UnityEngine_Component *)0x0) {
              pUVar7 = Component__get_transform
                                 ((UnityEngine_Component *)self->_pfxEmitter,(void *)0x0);
              self_04 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
              if ((self_04 != (UnityEngine_Transform *)0x0) &&
                 (value = Transform__get_position(self_04,(void *)0x0),
                 pUVar7 != (UnityEngine_Transform *)0x0)) {
                Transform__set_position(pUVar7,value,(void *)0x0);
                pUVar10 = *ppUVar1;
                iVar6 = Screen__get_height((void *)0x0);
                if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                  rt_class_init(RenderingExtensions_TypeInfo);
                }
                RenderingExtensions__SetDepth(pUVar10,iVar6,(void *)0x0);
                pUVar10 = *ppUVar1;
                goto LAB_073e7d94;
              }
            }
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  fVar9 = 180.0;
  pUVar10 = self->_pfxEmitter;
  fVar11 = fVar9;
  if (self->_facingRight != false) {
    fVar11 = 0.0;
  }
  pUStack_118 = (UnityEngine_AnimationCurve *)0x0;
  uStack_120 = 0;
  uStack_108 = 0;
  pUStack_110 = (UnityEngine_AnimationCurve *)0x0;
  MinMaxCurve___ctor(iVar6,fVar11,fVar11,(void *)0x0);
  uStack_88 = pUStack_118;
  uStack_90 = uStack_120;
  uStack_78 = uStack_108;
  uStack_80 = pUStack_110;
  ParticleSystemGenerator__UpdateAngle(pUVar10,(int)&uStack_90,0,(void *)0x0);
  pUVar10 = self->_pfxEmitter;
  if (self->_facingRight != false) {
    fVar9 = 0.0;
  }
  pUStack_118 = (UnityEngine_AnimationCurve *)0x0;
  uStack_120 = 0;
  uStack_108 = 0;
  pUStack_110 = (UnityEngine_AnimationCurve *)0x0;
  MinMaxCurve___ctor(iVar6,fVar9,fVar9,(void *)0x0);
  pUStack_a8 = pUStack_118;
  uStack_b0 = uStack_120;
  uStack_98 = uStack_108;
  pUStack_a0 = pUStack_110;
  ParticleSystemGenerator__UpdateRotation(pUVar10,(int)&uStack_b0,(void *)0x0);
  pUVar10 = self->_pfxEmitter;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
LAB_073e7d94:
  RenderingExtensions__Start(pUVar10,(void *)0x0);
  return;
}


//@@ 073e7dc0 Wilson.Objects.Enemies.EnemyRattlingGunBullets$$Despawn

void EnemyRattlingGunBullets__Despawn(Wilson_Objects_Enemies_EnemyRattlingGunBullets *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  VampireSurvivors_Framework_GameManager *self_00;
  Group *self_01;
  
  if ((bRam000000000864e5ab & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864e5ab = 1;
  }
  if (self->_sfxStartDelayTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_sfxStartDelayTimer,(void *)0x0);
  }
  pDVar1 = self->_bulletsStartFlashTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  pDVar1 = self->_bulletsBodyGrowTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  if (self->_pfxEmitter != (UnityEngine_ParticleSystem *)0x0) {
    ParticleSystem__Stop(self->_pfxEmitter,(void *)0x0);
    if (self->_pfxEmitter != (UnityEngine_ParticleSystem *)0x0) {
      ParticleSystem__Clear(self->_pfxEmitter,(void *)0x0);
    }
  }
  self_00 = GM_TypeInfo->statics->Core;
  if ((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_01 = (Group *)GameManager__get_EnemiesWithPlayerOverlap(self_00,(void *)0x0),
     self_01 != (Group *)0x0)) {
    Group__remove(self_01,(PhaserGameObject *)self,(void *)0x0);
    EnemyController__Despawn
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e7f04 Wilson.Objects.Enemies.EnemyRattlingGunBullets$$<SetFacingDirection>b__16_0

UnityEngine_Vector2
EnemyRattlingGunBullets___SetFacingDirection_b__16_0
          (Wilson_Objects_Enemies_EnemyRattlingGunBullets *self,void *a1)

{
  UnityEngine_Vector2 UVar1;
  
  if (self->body != (BaseBody *)0x0) {
    UVar1 = float2__op_Implicit(self->body->_size,(void *)0x0);
    return UVar1;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e7f20 Wilson.Objects.Enemies.EnemyRattlingGunBullets$$<SetFacingDirection>b__16_1

void EnemyRattlingGunBullets___SetFacingDirection_b__16_1
               (Wilson_Objects_Enemies_EnemyRattlingGunBullets *self,UnityEngine_Vector2 x,void *a2)

{
  void *a2_00;
  Unity_Mathematics_float2 size;
  
  size = float2__op_Implicit(x,(void *)0x0);
  EnemyRattlingGunBullets__SetBodySize(self,size,a2_00);
  return;
}


//@@ 076dfdb8 VampireSurvivors.Objects.VFX.MutatingSporesVFX$$Init

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MutatingSporesVFX__Init
               (VampireSurvivors_Objects_VFX_MutatingSporesVFX *self,int data,
               UnityEngine_Vector2 position,
               VampireSurvivors_Objects_Characters_EnemyController *enemyController,void *a4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  VampireSurvivors_Framework_GM_c *pVVar7;
  int iVar8;
  VampireSurvivors_Framework_GameManager *pVVar9;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar10;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar11;
  System_Action *pSVar12;
  UnityEngine_Renderer *self_00;
  UnityEngine_Material *pUVar13;
  DG_Tweening_Tween *pDVar14;
  float *pfVar15;
  Zenject_SignalBus *pZVar16;
  UnityEngine_Material **ppUVar17;
  List_VampireSurvivors_Objects_Characters_CharacterController **ppLVar18;
  float fVar19;
  float fVar20;
  
  pfVar15 = (float *)(ulong)(uint)data;
  if ((bRam000000000864fc9c & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_GetComponent_ParticleSystemRenderer___);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController___ctor__);
    init_metadata(&List_CharacterController__TypeInfo);
    init_metadata(&MI_Despawn__);
    init_metadata(&MI_FadeOut__);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&MI_Subscribe_UISignals_OpenBattleReportRecapSignal___);
    init_metadata(&MI_Subscribe_UISignals_OpenBattleReportUnlocksSignal___);
    init_metadata(&MI_Subscribe_GameplaySignals_PlayerQuitRunSignal___);
    bRam000000000864fc9c = 1;
  }
  fVar3 = pfVar15[2];
  fVar4 = pfVar15[3];
  fVar5 = pfVar15[0];
  fVar6 = pfVar15[1];
  fVar19 = pfVar15[6];
  fVar20 = pfVar15[7];
  fVar1 = pfVar15[4];
  fVar2 = pfVar15[5];
  self->enemyController = enemyController;
  (self->position).x = position.x;
  (self->position).y = position.y;
  (self->data).poisonDamagePerSecond = fVar3;
  (self->data).poisonDuration = fVar4;
  (self->data).mutatingSporesCompleteDuration = fVar5;
  (self->data).mutatingSporesGrowthDuration = fVar6;
  (self->data).sporesRadius = (int)fVar19;
  (self->data).fadeOutTime = fVar20;
  (self->data).targetScale = fVar1;
  (self->data).affectedTargetMultiplier = (int)fVar2;
  (self->position).z = 0.0;
  write_barrier(&self->enemyController,enemyController);
  pVVar7 = GM_TypeInfo;
  if (enemyController != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
    self->attackPowerModifier = enemyController->AttackPowerModifier;
    pVVar9 = pVVar7->statics->Core;
    if (pVVar9 != (VampireSurvivors_Framework_GameManager *)0x0) {
      iVar8 = GameManager__get_PlayerCount(pVVar9,(void *)0x0);
      ppLVar18 = &self->affectedCharacterControllers;
      if (*ppLVar18 == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
        pLVar10 = (List_VampireSurvivors_Objects_Characters_CharacterController *)
                  object_new(_List_CharacterController__TypeInfo);
        List_object____ctor(pLVar10,iVar8,_MI_List_CharacterController___ctor__);
        *ppLVar18 = pLVar10;
        write_barrier(ppLVar18,pLVar10);
      }
      ppLVar18 = &self->charactersInRange;
      if (*ppLVar18 == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
        pLVar10 = (List_VampireSurvivors_Objects_Characters_CharacterController *)
                  object_new(_List_CharacterController__TypeInfo);
        List_object____ctor(pLVar10,iVar8,_MI_List_CharacterController___ctor__);
        *ppLVar18 = pLVar10;
        write_barrier(ppLVar18,pLVar10);
      }
      iVar8 = ArcadeSprite__get_depth((ArcadeSprite *)enemyController,(void *)0x0);
      self->isFadingOut = false;
      self->lastDepth = iVar8;
      if (self->_PFX != (UnityEngine_ParticleSystem *)0x0) {
        ParticleSystem__Play(self->_PFX,true,(void *)0x0);
        pVVar11 = self->attackTimer;
        if (pVVar11 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
          Timer__Cancel(pVVar11,(void *)0x0);
        }
        fVar19 = *pfVar15;
        fVar20 = pfVar15[7];
        pSVar12 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar12,self,(int)_MI_FadeOut__,(void *)0x0);
        pVVar11 = TimerHelper__RegisterMillis
                            (fVar19 - fVar20,pSVar12,(void *)0x0,false,false,
                             (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
        self->attackTimer = pVVar11;
        write_barrier(&self->attackTimer,pVVar11);
        pVVar9 = GM_TypeInfo->statics->Core;
        if (pVVar9 != (VampireSurvivors_Framework_GameManager *)0x0) {
          pZVar16 = pVVar9->_signalBus;
          pSVar12 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar12,self,(int)_MI_Despawn__,(void *)0x0);
          if (pZVar16 != (Zenject_SignalBus *)0x0) {
            SignalBus__Subscribe_GameplaySignals_PlayerQuitRunSignal_
                      (pZVar16,pSVar12,_MI_Subscribe_GameplaySignals_PlayerQuitRunSignal___);
            pVVar9 = GM_TypeInfo->statics->Core;
            if (pVVar9 != (VampireSurvivors_Framework_GameManager *)0x0) {
              pZVar16 = pVVar9->_signalBus;
              pSVar12 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar12,self,(int)_MI_Despawn__,(void *)0x0);
              if (pZVar16 != (Zenject_SignalBus *)0x0) {
                SignalBus__Subscribe_UISignals_OpenBattleReportUnlocksSignal_
                          (pZVar16,pSVar12,_MI_Subscribe_UISignals_OpenBattleReportUnlocksSignal___)
                ;
                pVVar9 = GM_TypeInfo->statics->Core;
                if (pVVar9 != (VampireSurvivors_Framework_GameManager *)0x0) {
                  pZVar16 = pVVar9->_signalBus;
                  pSVar12 = (System_Action *)object_new(Action_TypeInfo);
                  Action___ctor(pSVar12,self,(int)_MI_Despawn__,(void *)0x0);
                  if (pZVar16 != (Zenject_SignalBus *)0x0) {
                    SignalBus__Subscribe_UISignals_OpenBattleReportRecapSignal_
                              (pZVar16,pSVar12,
                               _MI_Subscribe_UISignals_OpenBattleReportRecapSignal___);
                    if (((UnityEngine_Component *)self->_PFX != (UnityEngine_Component *)0x0) &&
                       (self_00 = Component__GetComponent_object_
                                            ((UnityEngine_Component *)self->_PFX,
                                             _MI_GetComponent_ParticleSystemRenderer___),
                       self_00 != (UnityEngine_Renderer *)0x0)) {
                      pUVar13 = Renderer__get_material(self_00,(void *)0x0);
                      ppUVar17 = &self->_pfxMaterial;
                      *ppUVar17 = pUVar13;
                      write_barrier(ppUVar17,pUVar13);
                      pUVar13 = *ppUVar17;
                      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                        rt_class_init();
                      }
                      RenderingExtensions__SetAlpha(pUVar13,0.0,(void *)0x0);
                      pDVar14 = ShortcutExtensions__DOFade(self->_pfxMaterial,1.0,0.33,(void *)0x0);
                      self->_pfxFadeTween = pDVar14;
                      write_barrier();
                      RenderingExtensions__SetAlpha(self->_radiusRenderer,0.0,(void *)0x0);
                      pDVar14 = self->_radiusFadeTween;
                      if ((pDVar14 != (DG_Tweening_Tween *)0x0) && (pDVar14->active != false)) {
                        TweenExtensions__Kill(pDVar14,false,(void *)0x0);
                      }
                      pDVar14 = DOTweenModuleSprite__DOFade
                                          (self->_radiusRenderer,self->_radiusAlpha,0.33,(void *)0x0
                                          );
                      self->_radiusFadeTween = pDVar14;
                      write_barrier(&self->_radiusFadeTween);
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


//@@ 076e01e0 VampireSurvivors.Objects.VFX.MutatingSporesVFX$$Despawn

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MutatingSporesVFX__Despawn(VampireSurvivors_Objects_VFX_MutatingSporesVFX *self,void *a1)

{
  int iVar1;
  System_Action *pSVar2;
  DG_Tweening_Tween *pDVar3;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar4;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar5;
  Zenject_SignalBus *pZVar6;
  
  if ((bRam000000000864fc9d & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__Clear__);
    init_metadata(&MI_Despawn__);
    init_metadata(&MI_Unsubscribe_UISignals_OpenBattleReportRecapSignal___);
    init_metadata(&MI_Unsubscribe_UISignals_OpenBattleReportUnlocksSignal___);
    init_metadata(&MI_Unsubscribe_GameplaySignals_PlayerQuitRunSignal___);
    bRam000000000864fc9d = 1;
    a1 = extraout_x1;
  }
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) {
    pZVar6 = pVVar4->_signalBus;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo,a1);
    Action___ctor(pSVar2,self,(int)_MI_Despawn__,(void *)0x0);
    if (pZVar6 != (Zenject_SignalBus *)0x0) {
      SignalBus__Unsubscribe_GameplaySignals_PlayerQuitRunSignal_
                (pZVar6,pSVar2,_MI_Unsubscribe_GameplaySignals_PlayerQuitRunSignal___);
      pVVar4 = GM_TypeInfo->statics->Core;
      if (pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) {
        pZVar6 = pVVar4->_signalBus;
        pSVar2 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar2,self,(int)_MI_Despawn__,(void *)0x0);
        if (pZVar6 != (Zenject_SignalBus *)0x0) {
          SignalBus__Unsubscribe_UISignals_OpenBattleReportUnlocksSignal_
                    (pZVar6,pSVar2,_MI_Unsubscribe_UISignals_OpenBattleReportUnlocksSignal___);
          pVVar4 = GM_TypeInfo->statics->Core;
          if (pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) {
            pZVar6 = pVVar4->_signalBus;
            pSVar2 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar2,self,(int)_MI_Despawn__,(void *)0x0);
            if (pZVar6 != (Zenject_SignalBus *)0x0) {
              SignalBus__Unsubscribe_UISignals_OpenBattleReportRecapSignal_
                        (pZVar6,pSVar2,_MI_Unsubscribe_UISignals_OpenBattleReportRecapSignal___);
              pDVar3 = self->_radiusFadeTween;
              if ((pDVar3 != (DG_Tweening_Tween *)0x0) && (pDVar3->active != false)) {
                TweenExtensions__Kill(pDVar3,false,(void *)0x0);
              }
              pDVar3 = self->_pfxFadeTween;
              if ((pDVar3 != (DG_Tweening_Tween *)0x0) && (pDVar3->active != false)) {
                TweenExtensions__Kill(pDVar3,false,(void *)0x0);
              }
              pLVar5 = self->affectedCharacterControllers;
              if (pLVar5 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                iVar1 = pLVar5->_size;
                pLVar5->_size = 0;
                pLVar5->_version = pLVar5->_version + 1;
                if (0 < iVar1) {
                  Array__Clear((System_Array *)pLVar5->_items,0,iVar1,(void *)0x0);
                }
                pLVar5 = self->charactersInRange;
                if (pLVar5 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                  iVar1 = pLVar5->_size;
                  pLVar5->_size = 0;
                  pLVar5->_version = pLVar5->_version + 1;
                  if (0 < iVar1) {
                    Array__Clear((System_Array *)pLVar5->_items,0,iVar1,(void *)0x0);
                  }
                  if (self->attackTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
                    Timer__Cancel(self->attackTimer,(void *)0x0);
                  }
                  PoolableMonoBehaviour__Release
                            ((QFSW_MOP2_PoolableMonoBehaviour *)self,(void *)0x0);
                  return;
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


//@@ 076e0418 VampireSurvivors.Objects.VFX.MutatingSporesVFX$$Update

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MutatingSporesVFX__Update(VampireSurvivors_Objects_VFX_MutatingSporesVFX *self,void *a1)

{
  uint uVar1;
  long lVar2;
  VampireSurvivors_Objects_Weapons_Weapon *target;
  bool bVar3;
  int iVar4;
  UnityEngine_Transform *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar5;
  void *item;
  void *self_01;
  Wilson_Objects_StatusEffects_StatusEffect *pWVar6;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar7;
  Array_VampireSurvivors_Objects_Characters_CharacterController *pAVar8;
  VampireSurvivors_Objects_Characters_EnemyController *pVVar9;
  UnityEngine_ParticleSystem *pfx;
  VampireSurvivors_Objects_Stage *self_02;
  List_VampireSurvivors_Objects_Characters_CharacterController **ppLVar10;
  float fVar11;
  undefined8 in_d2;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Color colour;
  Unity_Mathematics_float2 UVar17;
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [32];
  undefined8 uStack_100;
  Wilson_Objects_StatusEffects_StatusEffectData *pWStack_f8;
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [32];
  Wilson_Objects_StatusEffects_StatusEffectData WStack_b0;
  
  uVar12 = (undefined4)((ulong)in_d2 >> 0x20);
  if ((bRam000000000864fc9e & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__Add__);
    init_metadata(&MI_List_CharacterController__Contains__);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_List_CharacterController__RemoveAt__);
    init_metadata(&MI_List_CharacterController__get_Count__);
    init_metadata(&MI_List_StatusEffect__get_Count__);
    init_metadata(&MI_List_StatusEffect__get_Item__);
    init_metadata(&MI_List_CharacterController__get_Item__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&PoisonedStatusEffect_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&StatusEffectHelper_TypeInfo);
    init_metadata(&VSDebug_TypeInfo);
    bRam000000000864fc9e = 1;
    a1 = extraout_x1;
  }
  pVVar9 = self->enemyController;
  WStack_b0.StatusEffectType = 0;
  WStack_b0.EffectDuration = 0.0;
  WStack_b0.StatModifications =
       (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)0x0;
  WStack_b0.DotSourceWeapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar3 = Object__op_Inequality((UnityEngine_Object *)pVVar9,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    pVVar9 = self->enemyController;
    if (pVVar9 == (VampireSurvivors_Objects_Characters_EnemyController *)0x0) goto LAB_076e09b8;
    if (pVVar9->IsDead == false) {
      iVar4 = ArcadeSprite__get_depth((ArcadeSprite *)pVVar9,(void *)0x0);
      self->lastDepth = iVar4 + -1;
    }
  }
  pfx = self->_PFX;
  iVar4 = self->lastDepth;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  RenderingExtensions__SetDepth(pfx,iVar4,(void *)0x0);
  if (self->isFadingOut != false) {
    return;
  }
  iVar4 = (self->data).sporesRadius;
  self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (UnityEngine_Transform *)0x0) {
    UVar16 = Transform__get_localScale(self_00,(void *)0x0);
    fVar11 = (float)iVar4;
    fVar14 = (self->position).x;
    fVar15 = (self->position).y;
    fVar13 = UVar16.x * fVar11;
    if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
      rt_class_init(UVar16.x,fVar11,CONCAT44(uVar12,UVar16.z));
    }
    colour.b = 1.0;
    colour.a = 1.0;
    colour.r = 1.0;
    colour.g = 1.0;
    VSDebug__DrawDebugCircle((double)fVar14,(double)fVar15,(double)fVar13,colour,(void *)0x0);
    pVVar7 = GM_TypeInfo->statics->Core;
    if (pVVar7 != (VampireSurvivors_Framework_GameManager *)0x0) {
      self_02 = pVVar7->_stage;
      UVar17 = VectorUtils__ToFloat2(self->position,(void *)0x0);
      if (self_02 != (VampireSurvivors_Objects_Stage *)0x0) {
        UVar17.y = (float)((ulong)UVar17 >> 0x20);
        pLVar5 = Stage__GetCharactersInCircle(self_02,UVar17,fVar13,(void *)0x0);
        ppLVar10 = &self->charactersInRange;
        *ppLVar10 = pLVar5;
        write_barrier(ppLVar10,pLVar5);
        if (self->affectedCharacterControllers !=
            (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
          iVar4 = self->affectedCharacterControllers->_size;
          if (-1 < iVar4 + -1) {
            do {
              if (self->affectedCharacterControllers ==
                  (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)
              goto LAB_076e09b8;
              iVar4 = iVar4 + -1;
              item = List_object___get_Item
                               (self->affectedCharacterControllers,iVar4,
                                _MI_List_CharacterController__get_Item__);
              if (*ppLVar10 == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)
              goto LAB_076e09b8;
              bVar3 = List_object___Contains
                                (*ppLVar10,item,_MI_List_CharacterController__Contains__);
              if (!bVar3) {
                if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
                  rt_class_init();
                }
                self_01 = StatusEffectHelper__GetStatusEffectsOfTypeNonAlloc
                                    (item,7,self,(void *)0x0);
                if ((self_01 != (void *)0x0) && (0 < *(int *)((long)self_01 + 0x18))) {
                  fVar11 = (self->data).poisonDuration;
                  pWVar6 = List_object___get_Item(self_01,0,_MI_List_StatusEffect__get_Item__);
                  if (pWVar6 == (Wilson_Objects_StatusEffects_StatusEffect *)0x0) goto LAB_076e09b8;
                  fVar13 = StatusEffect__get_EffectTimeElapsed(pWVar6,(void *)0x0);
                  fVar14 = (self->data).poisonDamagePerSecond;
                  fVar15 = self->attackPowerModifier;
                  if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  fVar11 = fVar11 + fVar13 * -1000.0;
                  PoisonedStatusEffect__MakeData
                            ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_d0,fVar11,
                             fVar15 * fVar14 * fVar11 * 0.001,-0.2,
                             (VampireSurvivors_Objects_Weapons_Weapon *)0x0,(void *)0x0);
                  if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
                    rt_class_init();
                  }
                  auStack_f0._8_8_ = auStack_d0._8_8_;
                  auStack_f0._0_8_ = auStack_d0._0_8_;
                  auStack_f0._24_8_ = auStack_d0._24_8_;
                  auStack_f0._16_8_ = auStack_d0._16_8_;
                  StatusEffectHelper__AddOrUpdateStatusEffect
                            (item,self,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_f0,
                             (void *)0x0,false,(void *)0x0);
                }
                if (self->affectedCharacterControllers ==
                    (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)
                goto LAB_076e09b8;
                List_object___RemoveAt
                          (self->affectedCharacterControllers,iVar4,
                           _MI_List_CharacterController__RemoveAt__);
              }
            } while (0 < iVar4);
          }
          if (self->charactersInRange !=
              (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
            fVar11 = (self->data).poisonDuration;
            iVar4 = (self->data).affectedTargetMultiplier;
            fVar13 = (self->data).poisonDamagePerSecond;
            fVar14 = self->attackPowerModifier;
            List_object___GetEnumerator
                      (self->charactersInRange,_MI_List_CharacterController__GetEnumerator__);
            WStack_b0.StatModifications =
                 (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)auStack_d0._8_8_;
            WStack_b0.StatusEffectType = auStack_d0._0_4_;
            WStack_b0.EffectDuration = (float)auStack_d0._4_4_;
            WStack_b0.DotSourceWeapon = (VampireSurvivors_Objects_Weapons_Weapon *)auStack_d0._16_8_
            ;
            pWStack_f8 = &WStack_b0;
            uStack_100 = 0;
            while( true ) {
              do {
                do {
                  bVar3 = Enumerator_object___MoveNext
                                    ((int)&WStack_b0,_MI_Enumerator_CharacterController__MoveNext__)
                  ;
                  target = WStack_b0.DotSourceWeapon;
                  if (!bVar3) {
                    Enumerator_object___Dispose
                              ((int)&WStack_b0,_MI_Enumerator_CharacterController__Dispose__);
                    return;
                  }
                  if (self->affectedCharacterControllers ==
                      (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
                    throw_null();
                  }
                  bVar3 = List_object___Contains
                                    (self->affectedCharacterControllers,WStack_b0.DotSourceWeapon,
                                     _MI_List_CharacterController__Contains__);
                } while (bVar3);
                fVar15 = (self->data).poisonDuration;
                if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
                  rt_class_init();
                }
                PoisonedStatusEffect__MakeData
                          ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_120,fVar15,
                           fVar14 * fVar13 * fVar11 * 0.001 * (float)iVar4,-0.2,
                           (VampireSurvivors_Objects_Weapons_Weapon *)0x0,(void *)0x0);
                auStack_d0._8_8_ = auStack_120._8_8_;
                auStack_d0._0_8_ = auStack_120._0_8_;
                auStack_d0._24_8_ = auStack_120._24_8_;
                auStack_d0._16_8_ = auStack_120._16_8_;
                if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
                  rt_class_init();
                }
                auStack_140._8_8_ = auStack_d0._8_8_;
                auStack_140._0_8_ = auStack_d0._0_8_;
                auStack_140._24_8_ = auStack_d0._24_8_;
                auStack_140._16_8_ = auStack_d0._16_8_;
                pWVar6 = StatusEffectHelper__AddOrUpdateStatusEffect
                                   (target,self,
                                    (Wilson_Objects_StatusEffects_StatusEffectData *)auStack_140,
                                    (void *)0x0,false,(void *)0x0);
                lVar2 = _MI_List_CharacterController__Add__;
              } while (pWVar6 == (Wilson_Objects_StatusEffects_StatusEffect *)0x0);
              pLVar5 = self->affectedCharacterControllers;
              if (pLVar5 == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)
              break;
              pAVar8 = pLVar5->_items;
              pLVar5->_version = pLVar5->_version + 1;
              if (pAVar8 == (Array_VampireSurvivors_Objects_Characters_CharacterController *)0x0)
              break;
              uVar1 = pLVar5->_size;
              if (uVar1 < (uint)pAVar8->length) {
                pLVar5->_size = uVar1 + 1;
                pAVar8->items[(int)uVar1] =
                     (VampireSurvivors_Objects_Characters_CharacterController *)target;
                write_barrier(pAVar8->items + (int)uVar1,target);
              }
              else {
                List_object___AddWithResize
                          (pLVar5,target,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
            }
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
        }
      }
    }
  }
LAB_076e09b8:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076e0a3c VampireSurvivors.Objects.VFX.MutatingSporesVFX$$FadeOut

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MutatingSporesVFX__FadeOut(VampireSurvivors_Objects_VFX_MutatingSporesVFX *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  System_Action *self_00;
  float duration;
  
  if ((bRam000000000864fc9f & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Despawn__);
    bRam000000000864fc9f = 1;
  }
  pDVar1 = self->_radiusFadeTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  pDVar1 = DOTweenModuleSprite__DOFade(self->_radiusRenderer,0.0,0.33,(void *)0x0);
  self->_radiusFadeTween = pDVar1;
  write_barrier(&self->_radiusFadeTween,pDVar1);
  pDVar1 = self->_pfxFadeTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  pDVar1 = ShortcutExtensions__DOFade(self->_pfxMaterial,0.0,0.33,(void *)0x0);
  self->_pfxFadeTween = pDVar1;
  write_barrier(&self->_pfxFadeTween,pDVar1);
  if (self->_PFX != (UnityEngine_ParticleSystem *)0x0) {
    ParticleSystem__Stop(self->_PFX,true,(void *)0x0);
    pVVar2 = self->attackTimer;
    if (pVVar2 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(pVVar2,(void *)0x0);
    }
    duration = (self->data).fadeOutTime;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_Despawn__,(void *)0x0);
    pVVar2 = TimerHelper__RegisterMillis
                       (duration,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    self->attackTimer = pVVar2;
    write_barrier(&self->attackTimer,pVVar2);
    self->isFadingOut = true;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


