//@@ 06ea0608 Wilson.Objects.RoarVfx$$Play
void RoarVfx__Play(RoarVfx *self,float duration,int radiusPx,void *a3)
{
  int capacity;
  UnityEngine_Transform *pUVar1;
  DG_Tweening_Tween *pDVar2;
  GameManager *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  System_Action *self_02;
  TimerSystem_Timer *pVVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController **ppLVar4;
  self->_radiusWs = (float)radiusPx * 0.01;
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (cRam000000000862ed10 == '\0') {
    cRam000000000862ed10 = '\x01';
  }
  if (pUVar1 != NULL) {
    Transform__set_localScale
              (pUVar1,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
    pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
    pDVar2 = ShortcutExtensions__DOScale
                       (pUVar1,(float)radiusPx / 100.0,duration * 0.125 * 0.001,NULL);
    pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
    self->scaleTween = pDVar2;
    self_00 = GM_TypeInfo->statics->Core;
    if (self_00 != NULL) {
      capacity = GameManager__get_PlayerCount(self_00,NULL);
      ppLVar4 = &self->charactersInRange;
      if (*ppLVar4 == NULL) {
        self_01 = (List_VampireSurvivors_Objects_Characters_CharacterController *)
                  object_new(_List_CharacterController__TypeInfo);
        List_object____ctor(self_01,capacity,_MI_List_CharacterController___ctor__);
        *ppLVar4 = self_01;
      }
      self_02 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_02,self,(int)_MI_Complete__,NULL);
      pVVar3 = TimerHelper__RegisterMillis
                         (duration,self_02,NULL,false,false,NULL,
                          0,NULL);
      self->lifetimeTimer = pVVar3;
      return;
    }
  }
  throw_null();
}
//@@ 06ea0814 Wilson.Objects.RoarVfx$$Cancel
void RoarVfx__Cancel(RoarVfx *self,void *a1)
{
  RoarVfx__Cleanup(self,a1);
  PoolableMonoBehaviour__Release((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
  return;
}
//@@ 06ea08c0 Wilson.Objects.RoarVfx$$OnPause
void RoarVfx__OnPause(RoarVfx *self,void *a1)
{
  if (self->lifetimeTimer != NULL) {
    Timer__Pause(self->lifetimeTimer,NULL);
  }
  GameMonoBehaviour__OnPause((GameMonoBehaviour *)self,NULL);
  return;
}
//@@ 06ea08e8 Wilson.Objects.RoarVfx$$OnResume
void RoarVfx__OnResume(RoarVfx *self,void *a1)
{
  GameMonoBehaviour__OnResume((GameMonoBehaviour *)self,NULL);
  if (self->lifetimeTimer != NULL) {
    Timer__Resume(self->lifetimeTimer,NULL);
    return;
  }
  return;
}
//@@ 06ea0914 Wilson.Objects.RoarVfx$$Update
void RoarVfx__Update(RoarVfx *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar2;
  GameManager *pVVar3;
  void *pvVar4;
  Stage *self_01;
  List_VampireSurvivors_Objects_Characters_CharacterController **ppLVar5;
  undefined8 in_d1;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 UVar10;
  Unity_Mathematics_float2 position;
  UnityEngine_Color colour;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uVar6 = (undefined4)((ulong)in_d1 >> 0x20);
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (self_00 != NULL)) {
    self_01 = pVVar3->_stage;
    UVar9 = Transform__get_position(self_00,NULL);
    position = VectorUtils__ToFloat2(UVar9,NULL);
    if (self_01 != NULL) {
      uVar7 = 0;
      pLVar2 = Stage__GetCharactersInCircle(self_01,position,self->_radiusWs,NULL);
      ppLVar5 = &self->charactersInRange;
      *ppLVar5 = pLVar2;
      if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
      }
      if (VSDebug_TypeInfo->statics->s_drawDebug != false) {
        UVar9 = Transform__get_position(self_00,NULL);
        UVar10 = Transform__get_position(self_00,NULL);
        fVar8 = self->_radiusWs;
        if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
        }
        colour.b = 0.0;
        colour.a = 1.0;
        colour.r = 1.0;
        colour.g = 0.0;
        VSDebug__DrawDebugCircle((double)UVar9.x,(double)UVar10.y,(double)fVar8,colour,NULL);
      }
      pLVar2 = *ppLVar5;
      if (pLVar2 != NULL) {
        if (0 < pLVar2->_size) {
          List_object___GetEnumerator(pLVar2,_MI_List_CharacterController__GetEnumerator__);
          while (bVar1 = Enumerator_object___MoveNext
                                   ((int)&uStack_58,_MI_Enumerator_CharacterController__MoveNext__),
                bVar1) {
            pvVar4 = self->OnPlayerOverlap;
            if (pvVar4 != NULL) {
              (**(code **)((long)pvVar4 + 0x18))
                        (*(undefined8 *)((long)pvVar4 + 0x40),uStack_48,
                         *(undefined8 *)((long)pvVar4 + 0x28));
            }
          }
          Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_CharacterController__Dispose__)
          ;
        }
        return;
      }
    }
  }
  throw_null();
}
//@@ 06ea0b7c Wilson.Objects.RoarVfx$$Complete
void RoarVfx__Complete(RoarVfx *self,void *a1)
{
  void *extraout_x1;
  System_Action *pSVar1;
  pSVar1 = self->OnComplete;
  if (pSVar1 != NULL) {
    (*(pSVar1->invoke_impl).m_value)((pSVar1->method_code).m_value,(pSVar1->method).m_value);
    a1 = extraout_x1;
  }
  RoarVfx__Cleanup(self,a1);
  PoolableMonoBehaviour__Release((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
  return;
}
//@@ 06ea0830 Wilson.Objects.RoarVfx$$Cleanup
void RoarVfx__Cleanup(RoarVfx *self,void *a1)
{
  int length;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar1;
  pLVar1 = self->charactersInRange;
  if (pLVar1 != NULL) {
    length = pLVar1->_size;
    pLVar1->_size = 0;
    pLVar1->_version = pLVar1->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar1->_items,0,length,NULL);
    }
  }
  if (self->lifetimeTimer != NULL) {
    Timer__Cancel(self->lifetimeTimer,NULL);
  }
  if (self->scaleTween != NULL) {
    TweenExtensions__Kill(self->scaleTween,false,NULL);
    return;
  }
  return;
}
//@@ 06ea0bb4 Wilson.Objects.RoarVfx$$.ctor
void RoarVfx___ctor(RoarVfx *self,void *a1)
{
  PoolableMonoBehaviour___ctor((QFSW_MOP2_PoolableMonoBehaviour *)self,NULL);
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
  List_Wilson_Objects_ITimeStoppable *self_01;
  void *arg0;
  System_String *message;
  DG_Tweening_Sequence *pDVar4;
  UnityEngine_Transform *pUVar5;
  DG_Tweening_Tween *pDVar6;
  DG_Tweening_TweenCallback *self_02;
  System_Action *pSVar7;
  TimerSystem_Timer *pVVar8;
  void *a1;
  GameManager *pVVar9;
  Stage *pVVar10;
  Array_Wilson_Objects_ITimeStoppable *pAVar11;
  UnityEngine_Material *self_03;
  undefined8 *puVar12;
  DG_Tweening_Sequence **ppDVar13;
  float fVar14;
  float fStack_74;
  self_00 = (void *)object_new(___c__DisplayClass36_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    puVar12 = (undefined8 *)((long)self_00 + 0x18);
    *puVar12 = warningMaterial;
    *(float *)((long)self_00 + 0x20) = duration;
    *(int *)((long)self_00 + 0x24) = warningPulses;
    *(float *)((long)self_00 + 0x28) = initialDelay;
    WarningZone__Reset(self,a1);
    lVar3 = _MI_List_ITimeStoppable__Add__;
    pVVar9 = GM_TypeInfo->statics->Core;
    if (((pVVar9 != NULL) &&
        (pVVar10 = pVVar9->_stage, pVVar10 != NULL)) &&
       (self_01 = pVVar10->_spawnedTimeStoppableInstances,
       self_01 != NULL)) {
      pAVar11 = self_01->_items;
      self_01->_version = self_01->_version + 1;
      if (pAVar11 != NULL) {
        uVar1 = self_01->_size;
        if (uVar1 < (uint)pAVar11->length) {
          self_01->_size = uVar1 + 1;
          pAVar11->items[(int)uVar1] = (ITimeStoppable *)self;
        }
        else {
          List_object___AddWithResize
                    (self_01,self,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
        }
        if (*(float *)((long)self_00 + 0x20) < 400.0) {
          fStack_74 = *(float *)((long)self_00 + 0x20);
          arg0 = (void *)func_0x0368822c(uRam00000000086532a0,&fStack_74);
          message = String__Format(_STR___0__is_below_the_minimum_Warning_Durati,arg0,NULL);
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__LogWarning(message,NULL);
        }
        if (showExclamation) {
          if (self->exclamationSprite == NULL) goto LAB_06ea2428;
          Renderer__set_enabled((UnityEngine_Renderer *)self->exclamationSprite,true,NULL);
          if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
          }
          pDVar4 = DOTween__Sequence(NULL);
          ppDVar13 = &self->_exclamationSequence;
          *ppDVar13 = pDVar4;
          if (0.0 < *(float *)((long)self_00 + 0x28)) {
            TweenSettingsExtensions__AppendInterval
                      (*ppDVar13,*(float *)((long)self_00 + 0x28) * 0.001,NULL);
          }
          if (self->exclamationSprite == NULL) goto LAB_06ea2428;
          pDVar4 = self->_exclamationSequence;
          pUVar5 = Component__get_transform
                             ((UnityEngine_Component *)self->exclamationSprite,NULL);
          pDVar6 = ShortcutExtensions__DOScale(pUVar5,exclamationScale,0.2,NULL);
          pDVar4 = TweenSettingsExtensions__Append(pDVar4,pDVar6,NULL);
          pDVar4 = TweenSettingsExtensions__AppendInterval
                             (pDVar4,(*(float *)((long)self_00 + 0x20) + -400.0) * 0.001,NULL
                             );
          if (self->exclamationSprite == NULL) goto LAB_06ea2428;
          pUVar5 = Component__get_transform
                             ((UnityEngine_Component *)self->exclamationSprite,NULL);
          pDVar6 = ShortcutExtensions__DOScale(pUVar5,0.0,0.2,NULL);
          pDVar4 = TweenSettingsExtensions__Append(pDVar4,pDVar6,NULL);
          TweenExtensions__SetGameId(pDVar4,NULL);
        }
        if (showGroundWarning) {
          self_03 = (UnityEngine_Material *)*puVar12;
          if (*(int *)&WarningZone_TypeInfo->field_0xe4 == 0) {
          }
          if ((self_03 == NULL) ||
             (Material__SetFloat(self_03,WarningZone_TypeInfo->statics->_WarningZoneAlphaID,0.0,
                                 NULL), warningMesh == NULL))
          goto LAB_06ea2428;
          Renderer__set_enabled((UnityEngine_Renderer *)warningMesh,true,NULL);
          pDVar6 = ShortcutExtensions__DOFloat
                             (*(UnityEngine_Material **)((long)self_00 + 0x18),
                              self->warningZoneBaseOpacity,
                              WarningZone_TypeInfo->statics->_WarningZoneAlphaID,
                              self->warningZoneFadeInDuration,NULL);
          pDVar6 = TweenExtensions__SetGameId(pDVar6,NULL);
          self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor
                    (self_02,self_00,(int)_MI___c__DisplayClass36_0__PlayWarning_b__0__,NULL)
          ;
          pDVar6 = TweenSettingsExtensions__OnComplete_object_
                             (pDVar6,self_02,_MI_OnComplete_Tween___);
          self->_groundWarningIntroTween = pDVar6;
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
        Action___ctor(pSVar7,self,(int)_MI_CompleteWarning__,NULL);
        pVVar8 = TimerHelper__RegisterMillis
                           (fVar14,pSVar7,NULL,false,false,NULL,0
                            ,NULL);
        self->_warningTimer = pVVar8;
        if (playAudio) {
          fVar14 = *(float *)((long)self_00 + 0x28);
          pSVar7 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar7,self_00,(int)_MI___c__DisplayClass36_0__PlayWarning_b__1__,
                        NULL);
          pVVar8 = TimerHelper__RegisterMillis
                             (fVar14,pSVar7,NULL,false,false,NULL
                              ,0,NULL);
          self->_audioTimer = pVVar8;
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
  List_Wilson_Objects_ITimeStoppable *self_00;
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
     (self_00 = pVVar3->_spawnedTimeStoppableInstances,
     self_00 != NULL)) {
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
//@@ 06ea4d5c Wilson.Objects.StatusEffects.CursedStatusEffect$$.cctor
void CursedStatusEffect___cctor(void *a0)
{
  void *self;
  void *a2;
  void *object;
  object = (void *)**(undefined8 **)(___c_TypeInfo + 0xb8);
  self = (void *)object_new(_Func_StatusEffect__TypeInfo);
  a2 = _MI___c___cctor_b__6_0__;
  Func_object____ctor(self,object,(int)_MI___c___cctor_b__6_0__,NULL);
  if (*(int *)&StatusEffect_TypeInfo->field_0xe4 == 0) {
  }
  StatusEffect__Register(2,self,a2);
  return;
}
//@@ 06ea4e2c Wilson.Objects.StatusEffects.CursedStatusEffect$$.ctor
void CursedStatusEffect___ctor(CursedStatusEffect *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  if ((bRam00000000086473d9 & 1) == 0) {
    bRam00000000086473d9 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&StatusEffect_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  StatusEffect___ctor((StatusEffect *)self,a1);
  return;
}
//@@ 06ea4e80 Wilson.Objects.StatusEffects.CursedStatusEffect$$MakeData
void CursedStatusEffect__MakeData
               (StatusEffectData *__return_storage_ptr__,float duration
               ,float corruptionChange,float woundsChange,void *a3)
{
  int iVar1;
  uint uVar2;
  long lVar3;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *self;
  StatusEffectStatModification *pWVar4;
  Array_Wilson_Objects_StatusEffects_StatusEffectStatModification *pAVar5;
  undefined8 uStack_70;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *pLStack_68;
  Weapon *pVStack_60;
  undefined8 uStack_58;
  pLStack_68 = NULL;
  uStack_58 = 0;
  pVStack_60 = NULL;
  uStack_70 = CONCAT44(duration,2);
  self = (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)
         object_new(_List_StatusEffectStatModification__TypeInfo);
  List_object____ctor(self,_MI_List_StatusEffectStatModification___ctor__);
  pWVar4 = (StatusEffectStatModification *)
           object_new(StatusEffectStatModification_TypeInfo);
  Object___ctor(pWVar4,NULL);
  if (pWVar4 != NULL) {
    pWVar4->Value = corruptionChange;
    pWVar4->ParameterType = 7;
    lVar3 = _MI_List_StatusEffectStatModification__Add__;
    if (self != NULL) {
      pAVar5 = self->_items;
      self->_version = self->_version + 1;
      if (pAVar5 != NULL) {
        uVar2 = self->_size;
        if (uVar2 < (uint)pAVar5->length) {
          self->_size = uVar2 + 1;
          pAVar5->items[(int)uVar2] = pWVar4;
        }
        else {
          List_object___AddWithResize
                    (self,pWVar4,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
        }
        pWVar4 = (StatusEffectStatModification *)
                 object_new(StatusEffectStatModification_TypeInfo);
        Object___ctor(pWVar4,NULL);
        lVar3 = _MI_List_StatusEffectStatModification__Add__;
        if (pWVar4 != NULL) {
          iVar1 = self->_version;
          pWVar4->ParameterType = 2;
          pAVar5 = self->_items;
          pWVar4->Value = woundsChange;
          self->_version = iVar1 + 1;
          if (pAVar5 != NULL) {
            uVar2 = self->_size;
            if (uVar2 < (uint)pAVar5->length) {
              self->_size = uVar2 + 1;
              pAVar5->items[(int)uVar2] = pWVar4;
            }
            else {
              List_object___AddWithResize
                        (self,pWVar4,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
            }
            pLStack_68 = self;
            __return_storage_ptr__->StatModifications = pLStack_68;
            __return_storage_ptr__->StatusEffectType = (undefined4)uStack_70;
            __return_storage_ptr__->EffectDuration = (float)uStack_70._4_4_;
            *(undefined8 *)&__return_storage_ptr__->DotTotalDamage = uStack_58;
            __return_storage_ptr__->DotSourceWeapon = pVStack_60;
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 06ea5690 Wilson.Objects.StatusEffects.FrenziedStatusEffect$$.cctor
void FrenziedStatusEffect___cctor(void *a0)
{
  void *self;
  void *a2;
  void *object;
  object = (void *)**(undefined8 **)(___c_TypeInfo + 0xb8);
  self = (void *)object_new(_Func_StatusEffect__TypeInfo);
  a2 = _MI___c___cctor_b__7_0__;
  Func_object____ctor(self,object,(int)_MI___c___cctor_b__7_0__,NULL);
  if (*(int *)&StatusEffect_TypeInfo->field_0xe4 == 0) {
  }
  StatusEffect__Register(3,self,a2);
  return;
}
//@@ 06ea5760 Wilson.Objects.StatusEffects.FrenziedStatusEffect$$.ctor
void FrenziedStatusEffect___ctor(FrenziedStatusEffect *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  if ((bRam00000000086473e4 & 1) == 0) {
    bRam00000000086473e4 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&StatusEffect_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  StatusEffect___ctor((StatusEffect *)self,a1);
  return;
}
//@@ 06ea57b4 Wilson.Objects.StatusEffects.FrenziedStatusEffect$$MakeData
void FrenziedStatusEffect__MakeData
               (StatusEffectData *__return_storage_ptr__,float duration
               ,float strengthChange,float woundsChange,float speedChange,void *a4)
{
  int iVar1;
  uint uVar2;
  long lVar3;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *self;
  StatusEffectStatModification *pWVar4;
  Array_Wilson_Objects_StatusEffects_StatusEffectStatModification *pAVar5;
  undefined8 uStack_70;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *pLStack_68;
  Weapon *pVStack_60;
  undefined8 uStack_58;
  pLStack_68 = NULL;
  uStack_58 = 0;
  pVStack_60 = NULL;
  uStack_70 = CONCAT44(duration,3);
  self = (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)
         object_new(_List_StatusEffectStatModification__TypeInfo);
  List_object____ctor(self,_MI_List_StatusEffectStatModification___ctor__);
  pWVar4 = (StatusEffectStatModification *)
           object_new(StatusEffectStatModification_TypeInfo);
  Object___ctor(pWVar4,NULL);
  if (pWVar4 != NULL) {
    pWVar4->Value = strengthChange;
    pWVar4->ParameterType = 1;
    lVar3 = _MI_List_StatusEffectStatModification__Add__;
    if (self != NULL) {
      pAVar5 = self->_items;
      self->_version = self->_version + 1;
      if (pAVar5 != NULL) {
        uVar2 = self->_size;
        if (uVar2 < (uint)pAVar5->length) {
          self->_size = uVar2 + 1;
          pAVar5->items[(int)uVar2] = pWVar4;
        }
        else {
          List_object___AddWithResize
                    (self,pWVar4,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
        }
        pWVar4 = (StatusEffectStatModification *)
                 object_new(StatusEffectStatModification_TypeInfo);
        Object___ctor(pWVar4,NULL);
        lVar3 = _MI_List_StatusEffectStatModification__Add__;
        if (pWVar4 != NULL) {
          iVar1 = self->_version;
          pWVar4->ParameterType = 2;
          pAVar5 = self->_items;
          pWVar4->Value = woundsChange;
          self->_version = iVar1 + 1;
          if (pAVar5 != NULL) {
            uVar2 = self->_size;
            if (uVar2 < (uint)pAVar5->length) {
              self->_size = uVar2 + 1;
              pAVar5->items[(int)uVar2] = pWVar4;
            }
            else {
              List_object___AddWithResize
                        (self,pWVar4,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
            }
            pWVar4 = (StatusEffectStatModification *)
                     object_new(StatusEffectStatModification_TypeInfo);
            Object___ctor(pWVar4,NULL);
            lVar3 = _MI_List_StatusEffectStatModification__Add__;
            if (pWVar4 != NULL) {
              iVar1 = self->_version;
              pWVar4->ParameterType = 3;
              pAVar5 = self->_items;
              pWVar4->Value = speedChange;
              self->_version = iVar1 + 1;
              if (pAVar5 != NULL)
              {
                uVar2 = self->_size;
                if (uVar2 < (uint)pAVar5->length) {
                  self->_size = uVar2 + 1;
                  pAVar5->items[(int)uVar2] = pWVar4;
                }
                else {
                  List_object___AddWithResize
                            (self,pWVar4,
                             *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                }
                pLStack_68 = self;
                __return_storage_ptr__->StatModifications = pLStack_68;
                __return_storage_ptr__->StatusEffectType = (undefined4)uStack_70;
                __return_storage_ptr__->EffectDuration = (float)uStack_70._4_4_;
                *(undefined8 *)&__return_storage_ptr__->DotTotalDamage = uStack_58;
                __return_storage_ptr__->DotSourceWeapon = pVStack_60;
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
//@@ 06ea5e58 Wilson.Objects.StatusEffects.HealingStatusEffect$$.cctor
void HealingStatusEffect___cctor(void *a0)
{
  void *self;
  void *a2;
  void *object;
  object = (void *)**(undefined8 **)(___c_TypeInfo + 0xb8);
  self = (void *)object_new(_Func_StatusEffect__TypeInfo);
  a2 = _MI___c___cctor_b__4_0__;
  Func_object____ctor(self,object,(int)_MI___c___cctor_b__4_0__,NULL);
  if (*(int *)&StatusEffect_TypeInfo->field_0xe4 == 0) {
  }
  StatusEffect__Register(5,self,a2);
  return;
}
//@@ 06ea5f28 Wilson.Objects.StatusEffects.HealingStatusEffect$$.ctor
void HealingStatusEffect___ctor(HealingStatusEffect *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  if ((bRam00000000086473ee & 1) == 0) {
    bRam00000000086473ee = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&StatusEffect_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  StatusEffect___ctor((StatusEffect *)self,a1);
  return;
}
//@@ 06ea5f7c Wilson.Objects.StatusEffects.HealingStatusEffect$$MakeData
void HealingStatusEffect__MakeData
               (StatusEffectData *__return_storage_ptr__,float duration
               ,float totalHeal,void *a2)
{
  __return_storage_ptr__->EffectDuration = duration;
  __return_storage_ptr__->StatusEffectType = 5;
  __return_storage_ptr__->StatModifications =
       NULL;
  __return_storage_ptr__->DotSourceWeapon = NULL;
  __return_storage_ptr__[1].StatusEffectType = 0;
  __return_storage_ptr__->DotTotalDamage = -totalHeal;
  return;
}
//@@ 06ea6f64 Wilson.Objects.StatusEffects.PoisonedStatusEffect$$.cctor
void PoisonedStatusEffect___cctor(void *a0)
{
  void *self;
  void *a2;
  void *object;
  object = (void *)**(undefined8 **)(___c_TypeInfo + 0xb8);
  self = (void *)object_new(_Func_StatusEffect__TypeInfo);
  a2 = _MI___c___cctor_b__5_0__;
  Func_object____ctor(self,object,(int)_MI___c___cctor_b__5_0__,NULL);
  if (*(int *)&StatusEffect_TypeInfo->field_0xe4 == 0) {
  }
  StatusEffect__Register(7,self,a2);
  return;
}
//@@ 06ea7034 Wilson.Objects.StatusEffects.PoisonedStatusEffect$$.ctor
void PoisonedStatusEffect___ctor(PoisonedStatusEffect *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  if ((bRam00000000086473fb & 1) == 0) {
    bRam00000000086473fb = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&StatusEffect_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  StatusEffect___ctor((StatusEffect *)self,a1);
  self->DotDamageType = 2;
  self->DotHitVfxType = 0x12;
  return;
}
//@@ 06e9a388 Wilson.Objects.StatusEffects.PoisonedStatusEffect$$MakeData
void PoisonedStatusEffect__MakeData
               (StatusEffectData *__return_storage_ptr__,float duration
               ,float totalDotDamage,float speedChange,
               Weapon *sourceWeapon,void *a4)
{
  uint uVar1;
  long lVar2;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *self;
  StatusEffectStatModification *self_00;
  void *extraout_x1;
  Array_Wilson_Objects_StatusEffects_StatusEffectStatModification *pAVar3;
  undefined8 uStack_70;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *pLStack_68;
  Weapon *pVStack_60;
  undefined8 uStack_58;
  if ((bRam00000000086473fc & 1) == 0) {
    bRam00000000086473fc = 1;
    a4 = extraout_x1;
  }
  pLStack_68 = NULL;
  uStack_58 = 0;
  pVStack_60 = NULL;
  uStack_70 = CONCAT44(duration,7);
  self = (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)
         object_new(_List_StatusEffectStatModification__TypeInfo,a4);
  List_object____ctor(self,_MI_List_StatusEffectStatModification___ctor__);
  self_00 = (StatusEffectStatModification *)
            object_new(StatusEffectStatModification_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    self_00->Value = speedChange;
    self_00->ParameterType = 3;
    lVar2 = _MI_List_StatusEffectStatModification__Add__;
    if (self != NULL) {
      pAVar3 = self->_items;
      self->_version = self->_version + 1;
      if (pAVar3 != NULL) {
        uVar1 = self->_size;
        if (uVar1 < (uint)pAVar3->length) {
          self->_size = uVar1 + 1;
          pAVar3->items[(int)uVar1] = self_00;
        }
        else {
          List_object___AddWithResize
                    (self,self_00,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        pLStack_68 = self;
        pVStack_60 = sourceWeapon;
        uStack_58 = CONCAT44(uStack_58._4_4_,totalDotDamage);
        __return_storage_ptr__->StatModifications = pLStack_68;
        __return_storage_ptr__->StatusEffectType = (undefined4)uStack_70;
        __return_storage_ptr__->EffectDuration = (float)uStack_70._4_4_;
        *(undefined8 *)&__return_storage_ptr__->DotTotalDamage = uStack_58;
        __return_storage_ptr__->DotSourceWeapon = pVStack_60;
        return;
      }
    }
  }
  throw_null();
}
//@@ 06ea716c Wilson.Objects.StatusEffects.SlowedStatusEffect$$.cctor
void SlowedStatusEffect___cctor(void *a0)
{
  void *self;
  void *a2;
  void *object;
  object = (void *)**(undefined8 **)(___c_TypeInfo + 0xb8);
  self = (void *)object_new(_Func_StatusEffect__TypeInfo);
  a2 = _MI___c___cctor_b__5_0__;
  Func_object____ctor(self,object,(int)_MI___c___cctor_b__5_0__,NULL);
  if (*(int *)&StatusEffect_TypeInfo->field_0xe4 == 0) {
  }
  StatusEffect__Register(0xd,self,a2);
  return;
}
//@@ 06ea723c Wilson.Objects.StatusEffects.SlowedStatusEffect$$.ctor
void SlowedStatusEffect___ctor(SlowedStatusEffect *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  if ((bRam0000000008647400 & 1) == 0) {
    bRam0000000008647400 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&StatusEffect_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  StatusEffect___ctor((StatusEffect *)self,a1);
  return;
}
//@@ 06ea7290 Wilson.Objects.StatusEffects.SlowedStatusEffect$$MakeData
void SlowedStatusEffect__MakeData
               (StatusEffectData *__return_storage_ptr__,float duration
               ,float speedDecrease,void *a2)
{
  uint uVar1;
  long lVar2;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *self;
  StatusEffectStatModification *self_00;
  Array_Wilson_Objects_StatusEffects_StatusEffectStatModification *pAVar3;
  undefined8 uStack_60;
  List_Wilson_Objects_StatusEffects_StatusEffectStatModification *pLStack_58;
  Weapon *pVStack_50;
  undefined8 uStack_48;
  pLStack_58 = NULL;
  uStack_48 = 0;
  pVStack_50 = NULL;
  uStack_60 = CONCAT44(duration,0xd);
  self = (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)
         object_new(_List_StatusEffectStatModification__TypeInfo);
  List_object____ctor(self,_MI_List_StatusEffectStatModification___ctor__);
  self_00 = (StatusEffectStatModification *)
            object_new(StatusEffectStatModification_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    self_00->Value = speedDecrease;
    self_00->ParameterType = 3;
    lVar2 = _MI_List_StatusEffectStatModification__Add__;
    if (self != NULL) {
      pAVar3 = self->_items;
      self->_version = self->_version + 1;
      if (pAVar3 != NULL) {
        uVar1 = self->_size;
        if (uVar1 < (uint)pAVar3->length) {
          self->_size = uVar1 + 1;
          pAVar3->items[(int)uVar1] = self_00;
        }
        else {
          List_object___AddWithResize
                    (self,self_00,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        pLStack_58 = self;
        __return_storage_ptr__->StatModifications = pLStack_58;
        __return_storage_ptr__->StatusEffectType = (undefined4)uStack_60;
        __return_storage_ptr__->EffectDuration = (float)uStack_60._4_4_;
        *(undefined8 *)&__return_storage_ptr__->DotTotalDamage = uStack_48;
        __return_storage_ptr__->DotSourceWeapon = pVStack_50;
        return;
      }
    }
  }
  throw_null();
}
