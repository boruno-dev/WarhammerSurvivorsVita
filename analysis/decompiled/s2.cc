//@@ 06e6cda8 CitadelOfSkullsMist$$Update

void CitadelOfSkullsMist__Update(CitadelOfSkullsMist *self,void *a1)

{
  if (self->updateMistByDistance != false) {
    CitadelOfSkullsMist__UpdateMistByDistance(self,a1);
    return;
  }
  return;
}


//@@ 06e6cdb8 CitadelOfSkullsMist$$UpdateMistByDistance

void CitadelOfSkullsMist__UpdateMistByDistance(CitadelOfSkullsMist *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Material *pUVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 UVar8;
  
  if ((bRam000000000864719a & 1) == 0) {
    init_metadata(&CitadelOfSkullsMist_TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam000000000864719a = 1;
    a1 = extraout_x1;
  }
  pUVar2 = self->_nagashTransform;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar3 = self->_material;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        UVar7 = Transform__get_position(pUVar2,(void *)0x0);
        if (self->_nagashTransform != (UnityEngine_Transform *)0x0) {
          UVar8 = Transform__get_position(self->_nagashTransform,(void *)0x0);
          if (cRam000000000862f4d0 == '\0') {
            init_metadata(&Math_TypeInfo);
            cRam000000000862f4d0 = '\x01';
          }
          fVar6 = UVar7.x - UVar8.x;
          fVar5 = UVar7.y - UVar8.y;
          fVar4 = UVar7.z - UVar8.z;
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          fVar4 = SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5);
          self->currentDistance = fVar4;
          self->debugDisplayDistance = fVar4;
          if (self->_distanceToIntensityCurve != (UnityEngine_AnimationCurve *)0x0) {
            fVar4 = AnimationCurve__Evaluate(self->_distanceToIntensityCurve,fVar4,(void *)0x0);
            self->intensityValue = fVar4;
            if (self->_distanceToScreenFillCurve != (UnityEngine_AnimationCurve *)0x0) {
              fVar4 = AnimationCurve__Evaluate
                                (self->_distanceToScreenFillCurve,self->currentDistance,(void *)0x0)
              ;
              pUVar3 = self->_material;
              self->screenFillValue = fVar4;
              if (*(int *)&CitadelOfSkullsMist_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              if (pUVar3 != (UnityEngine_Material *)0x0) {
                Material__SetFloat(pUVar3,CitadelOfSkullsMist_TypeInfo->statics->_IntensityID,
                                   self->intensityValue,(void *)0x0);
                if (self->_material != (UnityEngine_Material *)0x0) {
                  Material__SetFloat(self->_material,
                                     CitadelOfSkullsMist_TypeInfo->statics->_ScreenID,
                                     self->screenFillValue,(void *)0x0);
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
  }
  return;
}


//@@ 06e6cfb0 CitadelOfSkullsMist$$Init

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CitadelOfSkullsMist__Init(CitadelOfSkullsMist *self,void *a1)

{
  void *a2;
  UnityEngine_SpriteRenderer *spriteRenderer;
  bool bVar1;
  UnityEngine_SpriteRenderer *pUStack_28;
  
  if ((bRam000000000864719b & 1) == 0) {
    init_metadata(&MI_TryGetComponent_SpriteRenderer___);
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864719b = 1;
  }
  a2 = _MI_TryGetComponent_SpriteRenderer___;
  pUStack_28 = (UnityEngine_SpriteRenderer *)0x0;
  self->updateMistByDistance = true;
  bVar1 = Component__TryGetComponent_object_((UnityEngine_Component *)self,&pUStack_28,a2);
  spriteRenderer = pUStack_28;
  if (bVar1) {
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    RenderingExtensions__SetDepth(spriteRenderer,1000,(void *)0x0);
  }
  return;
}


//@@ 06e6d050 CitadelOfSkullsMist$$SetNagashTransform

void CitadelOfSkullsMist__SetNagashTransform
               (CitadelOfSkullsMist *self,UnityEngine_Transform *transform,void *a2)

{
  self->_nagashTransform = transform;
  write_barrier();
  return;
}


//@@ 06e6d058 CitadelOfSkullsMist$$OnNagashFightBegin

void CitadelOfSkullsMist__OnNagashFightBegin(CitadelOfSkullsMist *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  DG_Tweening_Tween **ppDVar2;
  UnityEngine_Material *target;
  float endValue;
  
  if ((bRam000000000864719c & 1) == 0) {
    init_metadata(&CitadelOfSkullsMist_TypeInfo);
    bRam000000000864719c = 1;
  }
  ppDVar2 = &self->_fadeTween;
  pDVar1 = *ppDVar2;
  self->updateMistByDistance = false;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  target = self->_material;
  endValue = self->_mistFightIntensity;
  if (*(int *)&CitadelOfSkullsMist_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pDVar1 = ShortcutExtensions__DOFloat
                     (target,endValue,CitadelOfSkullsMist_TypeInfo->statics->_IntensityID,2.0,
                      (void *)0x0);
  pDVar1 = TweenExtensions__SetGameId(pDVar1,(void *)0x0);
  *ppDVar2 = pDVar1;
  write_barrier(ppDVar2);
  return;
}


//@@ 06e6d118 CitadelOfSkullsMist$$.ctor

void CitadelOfSkullsMist___ctor(CitadelOfSkullsMist *self,void *a1)

{
  self->_mistFightIntensity = 0.5;
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,(void *)0x0);
  return;
}


//@@ 06e6d128 CitadelOfSkullsMist$$.cctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CitadelOfSkullsMist___cctor(void *a0)

{
  System_String *name;
  int iVar1;
  
  if ((bRam000000000864719d & 1) == 0) {
    init_metadata(&CitadelOfSkullsMist_TypeInfo);
    init_metadata(&STR___Intensity_);
    init_metadata(&STR___Screen_);
    bRam000000000864719d = 1;
  }
  iVar1 = Shader__PropertyToID(_STR___Intensity_,(void *)0x0);
  name = _STR___Screen_;
  CitadelOfSkullsMist_TypeInfo->statics->_IntensityID = iVar1;
  iVar1 = Shader__PropertyToID(name,(void *)0x0);
  CitadelOfSkullsMist_TypeInfo->statics->_ScreenID = iVar1;
  return;
}


//@@ 06fbc498 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c$$.cctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c___cctor(void *a0)

{
  void *self;
  
  if ((bRam0000000008647da0 & 1) == 0) {
    init_metadata(&__c_TypeInfo);
    bRam0000000008647da0 = 1;
  }
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,(void *)0x0);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  write_barrier(*(undefined8 *)(___c_TypeInfo + 0xb8),self);
  return;
}


//@@ 06fbc500 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c$$.ctor

void __c___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 06fbc508 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c$$<PhaseFiveCinematicSequenceP4>b__101_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c___PhaseFiveCinematicSequenceP4_b__101_0(void *self,void *a1)

{
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  VampireSurvivors_Objects_Characters_CharacterController *followedCharacter;
  VampireSurvivors_Framework_GameManager *pVVar2;
  VampireSurvivors_Objects_Characters_CharacterController_c *pVVar3;
  VampireSurvivors_Objects_Algorithm_CharacterADControl *pVVar4;
  VampireSurvivors_Data_Characters_CharacterData *pVVar5;
  float fVar6;
  undefined8 uStack_78;
  undefined8 uStack_70;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_50;
  
  if ((bRam0000000008647da1 & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    bRam0000000008647da1 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  pVStack_50 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_01 = pVVar2->_characters,
     self_01 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
    pVStack_50 = pVStack_68;
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__);
      self_00 = pVStack_50;
      if (!bVar1) break;
      if (pVStack_50 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      pVVar3 = pVStack_50->klass;
      pVStack_50->ForceCinematicMovementDisabled = false;
      pVStack_50->ForceAllowFollowerOffscreen = false;
      (*pVVar3->vt_RestoreTint)(pVStack_50,pVVar3->mi_RestoreTint);
      bVar1 = CharacterController__get_IsCinematicFollower(self_00,(void *)0x0);
      if (bVar1) {
        pVVar2 = GM_TypeInfo->statics->Core;
        if (pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        followedCharacter = GameManager__get_Player(pVVar2,(void *)0x0);
        CharacterController__SetMovementAI(self_00,2,followedCharacter,(void *)0x0);
        pVVar5 = self_00->_currentCharacterData;
        pVVar4 = self_00->_deficiencyControl;
        if (pVVar5 == (VampireSurvivors_Data_Characters_CharacterData *)0x0) {
          if (pVVar4 == (VampireSurvivors_Objects_Algorithm_CharacterADControl *)0x0)
          goto LAB_06fbc6f4;
          *(undefined4 *)(pVVar4 + 0x5c) = 0x3f000000;
LAB_06fbc6a0:
          fVar6 = 0.32;
        }
        else {
          if (pVVar4 == (VampireSurvivors_Objects_Algorithm_CharacterADControl *)0x0) {
LAB_06fbc6f4:
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          fVar6 = 0.5;
          if (((ulong)pVVar5->cinematicFollowerDistance & 0xff) != 0) {
            fVar6 = (pVVar5->cinematicFollowerDistance).value;
          }
          *(float *)(pVVar4 + 0x5c) = fVar6;
          if (((ulong)pVVar5->extraFollowerDistance & 0xff) == 0) goto LAB_06fbc6a0;
          fVar6 = (pVVar5->extraFollowerDistance).value;
        }
        *(float *)(pVVar4 + 0x54) = fVar6;
      }
    }
    Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
      pVVar2->CanPause = true;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fbc764 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c$$<DoScreenShake>b__105_1

void __c___DoScreenShake_b__105_1(void *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *self_00;
  PhaserScene *pPVar1;
  PhaserCamera *self_01;
  
  if ((bRam0000000008647da2 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008647da2 = 1;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if ((((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pPVar1 = GameManager__get_scene(self_00,(void *)0x0), pPVar1 != (PhaserScene *)0x0)) &&
      (pPVar1->cameras != (PhaserScene_CameraSet *)0x0)) &&
     (self_01 = *(PhaserCamera **)(pPVar1->cameras + 0x10), self_01 != (PhaserCamera *)0x0)) {
    PhaserCamera__setFollowOffset(self_01,0.0,0.0,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fbaaa8 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass117_0$$.ctor

void __c__DisplayClass117_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 06fbc7dc Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass117_0$$<MakeRewardFountain>b__0

void __c__DisplayClass117_0___MakeRewardFountain_b__0
               (void *self,VampireSurvivors_Objects_Pickups_Pickup *coin,void *a2)

{
  bool bVar1;
  void *a5;
  
  if ((bRam0000000008647da3 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam0000000008647da3 = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  a5 = (void *)0x0;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)coin,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((coin != (VampireSurvivors_Objects_Pickups_Pickup *)0x0) &&
       (*(long *)((long)self + 0x10) != 0)) {
      coin->Value = coin->Value * *(float *)(*(long *)((long)self + 0x10) + 0x134);
      Background_CitadelOfSkulls__DoPickupFountain
                ((Wilson_Objects_Stages_Background_CitadelOfSkulls *)&UNK_00000001,coin,
                 *(UnityEngine_Vector2 *)((long)self + 0x18),
                 *(UnityEngine_Vector2 *)((long)self + 0x20),*(float *)((long)self + 0x28),a5);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 06fbc88c Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass117_0$$<MakeRewardFountain>b__1

void __c__DisplayClass117_0___MakeRewardFountain_b__1
               (void *self,VampireSurvivors_Objects_Pickups_Pickup *coin,void *a2)

{
  bool bVar1;
  void *a5;
  
  if ((bRam0000000008647da4 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam0000000008647da4 = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  a5 = (void *)0x0;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)coin,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((coin != (VampireSurvivors_Objects_Pickups_Pickup *)0x0) &&
       (*(long *)((long)self + 0x10) != 0)) {
      coin->Value = coin->Value * *(float *)(*(long *)((long)self + 0x10) + 0x134);
      Background_CitadelOfSkulls__DoPickupFountain
                ((Wilson_Objects_Stages_Background_CitadelOfSkulls *)&UNK_00000001,coin,
                 *(UnityEngine_Vector2 *)((long)self + 0x18),
                 *(UnityEngine_Vector2 *)((long)self + 0x20),*(float *)((long)self + 0x28),a5);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 06fbc93c Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass117_0$$<MakeRewardFountain>b__2

void __c__DisplayClass117_0___MakeRewardFountain_b__2
               (void *self,VampireSurvivors_Objects_Pickups_Pickup *gem,void *a2)

{
  bool bVar1;
  void *a5;
  
  if ((bRam0000000008647da5 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam0000000008647da5 = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  a5 = (void *)0x0;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)gem,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (*(long *)((long)self + 0x10) != 0) {
      Background_CitadelOfSkulls__DoPickupFountain
                ((Wilson_Objects_Stages_Background_CitadelOfSkulls *)&UNK_00000001,gem,
                 *(UnityEngine_Vector2 *)((long)self + 0x18),
                 *(UnityEngine_Vector2 *)((long)self + 0x20),*(float *)((long)self + 0x28),a5);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 06fbada0 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass118_0$$.ctor

void __c__DisplayClass118_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 06fbc9d8 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass118_0$$<DoPickupFountain>b__0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass118_0___DoPickupFountain_b__0(void *self,void *a1)

{
  VampireSurvivors_Framework_PhaserTweens_Tweens_c *pVVar1;
  VampireSurvivors_Framework_PhaserTweens_TweenConfig *self_00;
  Array_void *pAVar2;
  UnityEngine_Transform *pUVar3;
  long lVar4;
  undefined8 uVar5;
  void *extraout_x1;
  Nullable_float NStack_38;
  
  if ((bRam0000000008647da6 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&object___TypeInfo);
    init_metadata(&TweenConfig_TypeInfo);
    init_metadata(&Tweens_TypeInfo);
    bRam0000000008647da6 = 1;
    a1 = extraout_x1;
  }
  self_00 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)
            object_new(TweenConfig_TypeInfo,a1);
  TweenConfig___ctor(self_00,(void *)0x0);
  pAVar2 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
  if ((*(UnityEngine_Component **)((long)self + 0x10) != (UnityEngine_Component *)0x0) &&
     (pUVar3 = Component__get_transform(*(UnityEngine_Component **)((long)self + 0x10),(void *)0x0),
     pAVar2 != (Array_void *)0x0)) {
    if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
       (lVar4 = func_0x03688228(pUVar3,*(undefined8 *)(*(long *)pAVar2 + 0x40)), lVar4 == 0)) {
      uVar5 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
      throw_exc(uVar5,0);
    }
    if (pAVar2->length == 0) {
                    /* WARNING: Subroutine does not return */
      throw_range();
    }
    pAVar2->items[0] = pUVar3;
    write_barrier(pAVar2->items,pUVar3);
    if (self_00 != (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0) {
      self_00->targets = pAVar2;
      write_barrier(&self_00->targets,pAVar2);
      NStack_38.hasValue = false;
      NStack_38._1_3_ = 0;
      NStack_38.value = 0.0;
      Nullable_float____ctor
                ((Nullable_float)&NStack_38,*(float *)((long)self + 0x1c),
                 _MI_Nullable_float___ctor__);
      pVVar1 = Tweens_TypeInfo;
      self_00->duration = 300.0;
      self_00->y = NStack_38;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
        rt_class_init();
      }
      Tweens__Add(self_00,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fbada8 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass120_0$$.ctor

void __c__DisplayClass120_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 06fbcb40 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass120_0$$<BeginRainRewards>g__SpawnNextRainReward|0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass120_0___BeginRainRewards_g__SpawnNextRainReward_0(void *self,void *a1)

{
  int index;
  int rewardType;
  List_int *self_00;
  System_Collections_Generic_List_T_ *self_01;
  void *a2;
  long lVar1;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_02;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((bRam0000000008647da7 & 1) == 0) {
    init_metadata(&MI_List_ItemType__RemoveAt__);
    init_metadata(&MI_List_ItemType__get_Count__);
    init_metadata(&MI_List_ItemType__get_Item__);
    bRam0000000008647da7 = 1;
  }
  lVar1 = *(long *)((long)self + 0x10);
  if ((lVar1 == 0) || (*(long *)(lVar1 + 0x128) == 0)) {
LAB_06fbcd0c:
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  if (*(int *)(*(long *)(lVar1 + 0x128) + 0x18) == 0) {
    if (*(VampireSurvivors_Framework_TimerSystem_Timer **)(lVar1 + 0x108) !=
        (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(*(VampireSurvivors_Framework_TimerSystem_Timer **)(lVar1 + 0x108),(void *)0x0);
      return;
    }
  }
  else {
    fVar3 = Time__get_time((void *)0x0);
    fVar6 = *(float *)((long)self + 0x1c);
    fVar5 = (fVar3 - *(float *)((long)self + 0x18)) * 1000.0;
    if (cRam000000000862ed90 == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862ed90 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar4 = (float)(int)(fVar5 / fVar6);
    fVar6 = -2.1474836e+09;
    if (fVar4 != INFINITY) {
      fVar6 = (float)(int)fVar4;
    }
    if (0.0 < fVar6) {
      iVar2 = 1;
      do {
        self_02 = *(Wilson_Objects_Stages_Background_CitadelOfSkulls **)((long)self + 0x10);
        if ((self_02 == (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) ||
           (self_00 = self_02->_rainRewardQueue, self_00 == (List_int *)0x0)) goto LAB_06fbcd0c;
        if (self_00->_size < 1) break;
        index = self_00->_size + -1;
        a2 = _MI_List_ItemType__get_Item__;
        rewardType = List_Int32Enum___get_Item
                               ((System_Collections_Generic_List_T_ *)self_00,index,
                                _MI_List_ItemType__get_Item__);
        Background_CitadelOfSkulls__MakeRewardRain(self_02,rewardType,a2);
        if ((*(long *)((long)self + 0x10) == 0) ||
           (self_01 = *(System_Collections_Generic_List_T_ **)(*(long *)((long)self + 0x10) + 0x128)
           , self_01 == (System_Collections_Generic_List_T_ *)0x0)) goto LAB_06fbcd0c;
        List_Int32Enum___RemoveAt(self_01,index,_MI_List_ItemType__RemoveAt__);
        fVar4 = (float)iVar2;
        iVar2 = iVar2 + 1;
      } while (fVar4 < fVar6);
    }
    fVar5 = (float)func_0x07bc5cc0(fVar5,*(undefined4 *)((long)self + 0x1c));
    *(float *)((long)self + 0x18) = fVar3 + fVar5 * -0.001;
  }
  return;
}


//@@ 06fbb100 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass121_0$$.ctor

void __c__DisplayClass121_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 06fbcd10 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass121_0$$<MakeRewardRain>b__0

void __c__DisplayClass121_0___MakeRewardRain_b__0
               (void *self,VampireSurvivors_Objects_Pickups_Pickup *coin,void *a2)

{
  bool bVar1;
  void *a3;
  
  if ((bRam0000000008647da8 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam0000000008647da8 = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  a3 = (void *)0x0;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)coin,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((coin != (VampireSurvivors_Objects_Pickups_Pickup *)0x0) &&
       (*(long *)((long)self + 0x10) != 0)) {
      coin->Value = coin->Value * *(float *)(*(long *)((long)self + 0x10) + 0x134);
      Background_CitadelOfSkulls__DoPickupRain
                ((Wilson_Objects_Stages_Background_CitadelOfSkulls *)&UNK_00000001,coin,
                 *(UnityEngine_Vector2 *)((long)self + 0x18),a3);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 06fbcdb8 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass121_0$$<MakeRewardRain>b__1

void __c__DisplayClass121_0___MakeRewardRain_b__1
               (void *self,VampireSurvivors_Objects_Pickups_Pickup *coin,void *a2)

{
  bool bVar1;
  void *a3;
  
  if ((bRam0000000008647da9 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam0000000008647da9 = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  a3 = (void *)0x0;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)coin,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((coin != (VampireSurvivors_Objects_Pickups_Pickup *)0x0) &&
       (*(long *)((long)self + 0x10) != 0)) {
      coin->Value = coin->Value * *(float *)(*(long *)((long)self + 0x10) + 0x134);
      Background_CitadelOfSkulls__DoPickupRain
                ((Wilson_Objects_Stages_Background_CitadelOfSkulls *)&UNK_00000001,coin,
                 *(UnityEngine_Vector2 *)((long)self + 0x18),a3);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 06fbce60 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass121_0$$<MakeRewardRain>b__2

void __c__DisplayClass121_0___MakeRewardRain_b__2
               (void *self,VampireSurvivors_Objects_Pickups_Pickup *gem,void *a2)

{
  bool bVar1;
  void *a3;
  
  if ((bRam0000000008647daa & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam0000000008647daa = 1;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  a3 = (void *)0x0;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)gem,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (*(long *)((long)self + 0x10) != 0) {
      Background_CitadelOfSkulls__DoPickupRain
                ((Wilson_Objects_Stages_Background_CitadelOfSkulls *)&UNK_00000001,gem,
                 *(UnityEngine_Vector2 *)((long)self + 0x18),a3);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 06fbb958 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass129_0$$.ctor

void __c__DisplayClass129_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 06fbcef4 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass129_0$$<OnFollowerAdded>b__0

void __c__DisplayClass129_0___OnFollowerAdded_b__0(void *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  long lVar2;
  UnityEngine_Object *x;
  
  if ((bRam0000000008647dab & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam0000000008647dab = 1;
    a1 = extraout_x1;
  }
  x = *(UnityEngine_Object **)((long)self + 0x10);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Equality(x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    lVar2 = *(long *)((long)self + 0x10);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (*(char *)(lVar2 + 0x341) == '\0') {
      *(undefined1 *)(lVar2 + 0x419) = 0;
    }
  }
  return;
}


//@@ 06fbc1ec Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass137_0$$.ctor

void __c__DisplayClass137_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 06fbcf74 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass137_0$$<RemoveRelicsAndSealedAnim>b__0

void __c__DisplayClass137_0___RemoveRelicsAndSealedAnim_b__0(void *self,void *a1)

{
  if (*(UnityEngine_Renderer **)((long)self + 0x10) != (UnityEngine_Renderer *)0x0) {
    Renderer__set_enabled(*(UnityEngine_Renderer **)((long)self + 0x10),true,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fbcf90 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass137_0$$<RemoveRelicsAndSealedAnim>b__1

void __c__DisplayClass137_0___RemoveRelicsAndSealedAnim_b__1(void *self,void *a1)

{
  void *extraout_x1;
  
  if ((bRam0000000008647dac & 1) == 0) {
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_SetDelay_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI___c__DisplayClass137_0__RemoveRelicsAndSealedAnim_b__2__);
    bRam0000000008647dac = 1;
    a1 = extraout_x1;
  }
  if (*(long *)((long)self + 0x10) != 0) {
    func_0x07bc544c();
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 06fbd0d8 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass137_0$$<RemoveRelicsAndSealedAnim>b__2

void __c__DisplayClass137_0___RemoveRelicsAndSealedAnim_b__2(void *self,void *a1)

{
  if (*(UnityEngine_Renderer **)((long)self + 0x10) != (UnityEngine_Renderer *)0x0) {
    Renderer__set_enabled(*(UnityEngine_Renderer **)((long)self + 0x10),false,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb7680 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass87_0$$.ctor

void __c__DisplayClass87_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 06fbd0f4 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass87_0$$<EnterPhaseZeroPlus>b__0

void __c__DisplayClass87_0___EnterPhaseZeroPlus_b__0(void *self,void *a1)

{
  ArcadeSprite *self_00;
  
  self_00 = *(ArcadeSprite **)((long)self + 0x10);
  if (self_00 != (ArcadeSprite *)0x0) {
    *(undefined1 *)&self_00[7]._cachedTrans = 0;
    ArcadeSprite__setFlipX(self_00,false,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb7688 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass91_0$$.ctor

void __c__DisplayClass91_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 06fbd114 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass91_0$$<EnterPhaseFour>b__0

void __c__DisplayClass91_0___EnterPhaseFour_b__0(void *self,void *a1)

{
  if (*(VampireSurvivors_Objects_Characters_CharacterController **)((long)self + 0x10) !=
      (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    CharacterController__SetPermanentInvulnerability
              (*(VampireSurvivors_Objects_Characters_CharacterController **)((long)self + 0x10),true
               ,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb8214 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass95_0$$.ctor

void __c__DisplayClass95_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 06fb821c Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass95_1$$.ctor

void __c__DisplayClass95_1___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 06fbd130 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass95_1$$<StartPhaseFourCinematicSequence>b__0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass95_1___StartPhaseFourCinematicSequence_b__0(void *self,void *a1)

{
  uint uVar1;
  UnityEngine_Transform *self_00;
  void *pvVar2;
  QFSW_MOP2_ObjectPool *self_01;
  Wilson_Objects_CharacterSpawnVFX *self_02;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Framework_GameSessionData *pVVar4;
  ArcadeTransform *pAVar5;
  long lVar6;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar13;
  UnityEngine_Vector2 spawnPos;
  undefined1 auVar14 [16];
  char cStack_88;
  undefined8 auStack_80 [2];
  undefined4 uStack_70;
  undefined8 uStack_64;
  int iStack_5c;
  undefined4 uStack_54;
  
  auVar14._8_8_ = a1;
  auVar14._0_8_ = self;
  if ((bRam0000000008647dad & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__get_Item__);
    auVar14 = init_metadata(&MI_GetObjectComponent_CharacterSpawnVFX___);
    bRam0000000008647dad = 1;
  }
  lVar6 = *(long *)((long)self + 0x18);
  if (lVar6 != 0) {
    fVar10 = (*(float *)(lVar6 + 0x10) * (float)-*(int *)((long)self + 0x10) + -90.0) -
             *(float *)(lVar6 + 0x10);
    fVar9 = (float)func_0x07bc5de0(fVar10,auVar14._0_8_,auVar14._8_8_);
    if ((*(long *)(lVar6 + 0x18) != 0) &&
       (lVar6 = *(long *)(*(long *)(lVar6 + 0x18) + 0xa0), lVar6 != 0)) {
      fVar11 = *(float *)(lVar6 + 0x524);
      fVar10 = (float)func_0x07bc5d60(fVar10);
      pVVar3 = GM_TypeInfo->statics->Core;
      if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (((pVVar4 = pVVar3->_gameSessionData,
           pVVar4 != (VampireSurvivors_Framework_GameSessionData *)0x0 &&
           (pVVar7 = pVVar4->ActiveCharacter,
           pVVar7 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) &&
          (self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar7,(void *)0x0),
          self_00 != (UnityEngine_Transform *)0x0)))) {
        UVar12 = Transform__get_position(self_00,(void *)0x0);
        v = float2__op_Implicit(UVar12._0_8_,(void *)0x0);
        if (pVVar7->body != (BaseBody *)0x0) {
          pAVar5 = pVVar7->body->_transform;
          if (pAVar5 == (ArcadeTransform *)0x0) goto LAB_06fbd404;
          *(float *)(pAVar5 + 0x48) = v.x;
          *(float *)(pAVar5 + 0x4c) = v.y;
        }
        UVar13 = VectorUtils__ToVector2(v,(void *)0x0);
        lVar6 = *(long *)((long)self + 0x18);
        if ((lVar6 != 0) && (*(void **)(lVar6 + 0x20) != (void *)0x0)) {
          lVar8 = *(long *)(lVar6 + 0x18);
          pvVar2 = _MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__get_Item__;
          uVar1 = List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___get_Item
                            (*(void **)(lVar6 + 0x20),*(int *)((long)self + 0x10),
                             _MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__get_Item__
                            );
          if (lVar8 != 0) {
            auStack_80[0] = uStack_64;
            uStack_70 = uStack_54;
            spawnPos.x = fVar9 * fVar11 + UVar13.x;
            spawnPos.y = fVar10 * fVar11 + UVar13.y;
            pVVar7 = Background_CitadelOfSkulls__SpawnCinematicFollower
                               ((Wilson_Objects_Stages_Background_CitadelOfSkulls *)(ulong)uVar1,
                                (int)auStack_80,spawnPos,pvVar2);
            if (pVVar7 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
              ArcadeSprite__setVelocity((ArcadeSprite *)pVVar7,0.0,(Nullable_float)0x0,(void *)0x0);
              if (pVVar7->_spriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
                BaseSpriteAnimation__Pause
                          ((VampireSurvivors_Graphics_BaseSpriteAnimation *)pVVar7->_spriteAnimation
                           ,(void *)0x0);
                pVVar7->ForceCinematicMovementDisabled = true;
                if (pVVar7->_weaponsManager !=
                    (VampireSurvivors_Objects_CharacterWeaponsManager *)0x0) {
                  CharacterWeaponsManager__SetWeaponsActive
                            (pVVar7->_weaponsManager,false,(void *)0x0);
                  if ((*(long *)((long)self + 0x18) != 0) &&
                     (pvVar2 = *(void **)(*(long *)((long)self + 0x18) + 0x20),
                     pvVar2 != (void *)0x0)) {
                    List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___get_Item
                              (pvVar2,*(int *)((long)self + 0x10),
                               _MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__get_Item__
                              );
                    if (cStack_88 == '\0') {
                      return;
                    }
                    if ((*(long *)((long)self + 0x18) != 0) &&
                       (pvVar2 = *(void **)(*(long *)((long)self + 0x18) + 0x20),
                       pvVar2 != (void *)0x0)) {
                      List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___get_Item
                                (pvVar2,*(int *)((long)self + 0x10),
                                 _MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__get_Item__
                                );
                      self_01 = HeroVfxManager__GetPool(iStack_5c,(void *)0x0);
                      if (pVVar7->_cachedTransform != (UnityEngine_Transform *)0x0) {
                        UVar12 = Transform__get_position(pVVar7->_cachedTransform,(void *)0x0);
                        if (cRam000000000862ed0e == '\0') {
                          init_metadata(&Quaternion_TypeInfo);
                          cRam000000000862ed0e = '\x01';
                        }
                        if (self_01 != (QFSW_MOP2_ObjectPool *)0x0) {
                          self_02 = ObjectPool__GetObjectComponent_object_
                                              (self_01,UVar12,
                                               **(UnityEngine_Quaternion **)
                                                 (_Quaternion_TypeInfo + 0xb8),
                                               _MI_GetObjectComponent_CharacterSpawnVFX___);
                          if ((pVVar7->_cachedTransform != (UnityEngine_Transform *)0x0) &&
                             (UVar12 = Transform__get_position(pVVar7->_cachedTransform,(void *)0x0)
                             , self_02 != (Wilson_Objects_CharacterSpawnVFX *)0x0)) {
                            CharacterSpawnVFX__Play(self_02,UVar12,0.0,true,(void *)0x0);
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
LAB_06fbd404:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb8b3c Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass97_0$$.ctor

void __c__DisplayClass97_0___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 06fb8b44 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass97_1$$.ctor

void __c__DisplayClass97_1___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 06fbd408 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass97_1$$<PhaseFourExtraBackupSequence>b__0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __c__DisplayClass97_1___PhaseFourExtraBackupSequence_b__0(void *self,void *a1)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  void *self_00;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_01;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar2;
  VampireSurvivors_Framework_GameManager *self_02;
  VampireSurvivors_Objects_Characters_CharacterController *followedCharacter;
  System_Action *self_03;
  void *extraout_x1;
  void *in_x2;
  long lVar3;
  VampireSurvivors_Objects_Algorithm_CharacterADControl *pVVar4;
  undefined8 *puVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector2 spawnPos;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  
  if ((bRam0000000008647dae & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI___c__DisplayClass97_2__PhaseFourExtraBackupSequence_b__1__);
    init_metadata(&__c__DisplayClass97_2_TypeInfo);
    bRam0000000008647dae = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass97_2_TypeInfo,a1);
  Object___ctor(self_00,(void *)0x0);
  lVar3 = *(long *)((long)self + 0x28);
  if (lVar3 != 0) {
    fVar10 = *(float *)(lVar3 + 0x14);
    fVar9 = *(float *)(lVar3 + 0x10);
    fVar6 = Random__Range(-*(float *)(lVar3 + 0x18),*(float *)(lVar3 + 0x18),(void *)0x0);
    if ((*(long *)((long)self + 0x28) != 0) && (*(long *)(*(long *)((long)self + 0x28) + 0x20) != 0)
       ) {
      spawnPos.y = fVar10 + fVar6;
      uStack_58 = *(undefined8 *)((long)self + 0x18);
      uStack_60 = *(undefined8 *)((long)self + 0x10);
      uStack_50 = *(undefined4 *)((long)self + 0x20);
      spawnPos.x = fVar9;
      pVVar2 = Background_CitadelOfSkulls__SpawnCinematicFollower
                         (self_01,(int)&uStack_60,spawnPos,in_x2);
      if (self_00 != (void *)0x0) {
        puVar5 = (undefined8 *)((long)self_00 + 0x10);
        *puVar5 = pVVar2;
        write_barrier(puVar5,pVVar2);
        pVVar2 = (VampireSurvivors_Objects_Characters_CharacterController *)*puVar5;
        if (pVVar2 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
          pVVar4 = pVVar2->_deficiencyControl;
          pVVar2->ForceAllowFollowerOffscreen = true;
          pVVar1 = GM_TypeInfo;
          if (pVVar4 != (VampireSurvivors_Objects_Algorithm_CharacterADControl *)0x0) {
            uVar7 = *(undefined4 *)(pVVar4 + 0x54);
            uVar8 = *(undefined4 *)(pVVar4 + 0x5c);
            *(undefined4 *)((long)self_00 + 0x18) = *(undefined4 *)(pVVar4 + 0x10);
            *(undefined4 *)((long)self_00 + 0x1c) = uVar7;
            *(undefined4 *)((long)self_00 + 0x20) = uVar8;
            self_02 = pVVar1->statics->Core;
            if (self_02 != (VampireSurvivors_Framework_GameManager *)0x0) {
              followedCharacter = GameManager__get_Player(self_02,(void *)0x0);
              CharacterController__SetMovementAI(pVVar2,2,followedCharacter,(void *)0x0);
              self_03 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(self_03,self_00,
                            (int)_MI___c__DisplayClass97_2__PhaseFourExtraBackupSequence_b__1__,
                            (void *)0x0);
              TimerHelper__RegisterMillis
                        (6000.0,self_03,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                         (void *)0x0);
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


//@@ 06fbd5b0 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass97_2$$.ctor

void __c__DisplayClass97_2___ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 06fbd5b8 Wilson.Objects.Stages.Background_CitadelOfSkulls.<>c__DisplayClass97_2$$<PhaseFourExtraBackupSequence>b__1

void __c__DisplayClass97_2___PhaseFourExtraBackupSequence_b__1(void *self,void *a1)

{
  int aiType;
  VampireSurvivors_Framework_GameManager *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *followedCharacter;
  long lVar1;
  VampireSurvivors_Objects_Characters_CharacterController *self_01;
  undefined4 uVar2;
  
  if ((bRam0000000008647daf & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008647daf = 1;
  }
  self_01 = *(VampireSurvivors_Objects_Characters_CharacterController **)((long)self + 0x10);
  if (self_01 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    self_01->ForceAllowFollowerOffscreen = false;
    self_00 = GM_TypeInfo->statics->Core;
    if (self_00 != (VampireSurvivors_Framework_GameManager *)0x0) {
      aiType = *(int *)((long)self + 0x18);
      followedCharacter = GameManager__get_Player(self_00,(void *)0x0);
      CharacterController__SetMovementAI(self_01,aiType,followedCharacter,(void *)0x0);
      if ((*(long *)((long)self + 0x10) != 0) &&
         (lVar1 = *(long *)(*(long *)((long)self + 0x10) + 0x400), lVar1 != 0)) {
        uVar2 = *(undefined4 *)((long)self + 0x20);
        *(undefined4 *)(lVar1 + 0x54) = *(undefined4 *)((long)self + 0x1c);
        *(undefined4 *)(lVar1 + 0x5c) = uVar2;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb43d0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$Awake

void Background_CitadelOfSkulls__Awake
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  BackgroundManager__Awake((VampireSurvivors_Objects_Stages_BackgroundManager *)self,(void *)0x0);
  self->IsWSFinalStage = true;
  return;
}


//@@ 06fb43f0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$Create

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__Create
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  bool bVar2;
  VampireSurvivors_Objects_PlayerOptions *pVVar3;
  VampireSurvivors_Data_PlayerOptionsData *pVVar4;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  VampireSurvivors_Framework_GameManager *pVVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam0000000008647d69 & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam0000000008647d69 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  BackgroundManager__Create((VampireSurvivors_Objects_Stages_BackgroundManager *)self,(void *)0x0);
  pVVar5 = GM_TypeInfo->statics->Core;
  if (((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pVVar3 = pVVar5->_playerOptions, pVVar3 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
     (pVVar4 = PlayerOptions__get_Config(pVVar3,(void *)0x0), pVVar1 = GM_TypeInfo,
     pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
    pVVar4->SelectedHurry = false;
    pVVar5 = pVVar1->statics->Core;
    if (((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pVVar3 = pVVar5->_playerOptions, pVVar3 != (VampireSurvivors_Objects_PlayerOptions *)0x0))
       && (pVVar4 = PlayerOptions__get_Config(pVVar3,(void *)0x0), pVVar1 = GM_TypeInfo,
          pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
      pVVar4->SelectedHyper = false;
      pVVar5 = pVVar1->statics->Core;
      if (((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
          (pVVar3 = pVVar5->_playerOptions, pVVar3 != (VampireSurvivors_Objects_PlayerOptions *)0x0)
          ) && (pVVar4 = PlayerOptions__get_Config(pVVar3,(void *)0x0), pVVar1 = GM_TypeInfo,
               pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
        pVVar4->SelectedInverse = false;
        pVVar5 = pVVar1->statics->Core;
        if (((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
            (pVVar3 = pVVar5->_playerOptions,
            pVVar3 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
           (pVVar4 = PlayerOptions__get_Config(pVVar3,(void *)0x0), pVVar1 = GM_TypeInfo,
           pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
          pVVar4->SelectedReapers = false;
          pVVar5 = pVVar1->statics->Core;
          if (((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
              (pVVar3 = pVVar5->_playerOptions,
              pVVar3 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
             (pVVar4 = PlayerOptions__get_Config(pVVar3,(void *)0x0), pVVar1 = GM_TypeInfo,
             pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
            pVVar4->SelectedLimitBreak = false;
            pVVar5 = pVVar1->statics->Core;
            if (((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                (pVVar3 = pVVar5->_playerOptions,
                pVVar3 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
               (pVVar4 = PlayerOptions__get_Config(pVVar3,(void *)0x0), pVVar1 = GM_TypeInfo,
               pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
              pVVar4->SelectedPurity = false;
              pVVar5 = pVVar1->statics->Core;
              if (((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                  (pVVar3 = pVVar5->_playerOptions,
                  pVVar3 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
                 (pVVar4 = PlayerOptions__get_Config(pVVar3,(void *)0x0), pVVar1 = GM_TypeInfo,
                 pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
                pVVar4->SelectedMazzo = false;
                pVVar5 = pVVar1->statics->Core;
                if (((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                    (pVVar3 = pVVar5->_playerOptions,
                    pVVar3 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
                   (pVVar4 = PlayerOptions__get_Config(pVVar3,(void *)0x0), pVVar1 = GM_TypeInfo,
                   pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
                  pVVar4->SelectedRandomEvents = false;
                  pVVar5 = pVVar1->statics->Core;
                  if (((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                      (pVVar3 = pVVar5->_playerOptions,
                      pVVar3 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
                     (pVVar4 = PlayerOptions__get_Config(pVVar3,(void *)0x0), pVVar1 = GM_TypeInfo,
                     pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
                    pVVar4->SelectedMaxWeapons = 6;
                    pVVar5 = pVVar1->statics->Core;
                    if ((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                       (self_00 = pVVar5->_mainCharacters,
                       self_00 !=
                       (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
                      List_object___GetEnumerator
                                (self_00,_MI_List_CharacterController__GetEnumerator__);
                      while( true ) {
                        bVar2 = Enumerator_object___MoveNext
                                          ((int)&uStack_48,
                                           _MI_Enumerator_CharacterController__MoveNext__);
                        if (!bVar2) {
                          Enumerator_object___Dispose
                                    ((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
                          return;
                        }
                        if (lStack_38 == 0) break;
                        *(undefined4 *)(lStack_38 + 0x368) = 6;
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb46c0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnInitCompleted

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__OnInitCompleted
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *pUVar1;
  void *a1_00;
  UnityEngine_Transform **ppUVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 value;
  
  if ((bRam0000000008647d6a & 1) == 0) {
    init_metadata(&GameObject_TypeInfo);
    init_metadata(&STR__Background_CitadelOfSkullsSpritesRoot_);
    bRam0000000008647d6a = 1;
  }
  BackgroundManager__OnInitCompleted
            ((VampireSurvivors_Objects_Stages_BackgroundManager *)self,(void *)0x0);
  self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
  GameObject___ctor(self_00,_STR__Background_CitadelOfSkullsSpritesRoot_,(void *)0x0);
  if (self_00 != (UnityEngine_GameObject *)0x0) {
    pUVar1 = GameObject__get_transform(self_00,(void *)0x0);
    ppUVar2 = &self->_spritesRootTransform;
    *ppUVar2 = pUVar1;
    write_barrier(ppUVar2,pUVar1);
    if ((self->_mainCamera != (UnityEngine_Camera *)0x0) &&
       (pUVar1 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,(void *)0x0),
       pUVar1 != (UnityEngine_Transform *)0x0)) {
      UVar3 = Transform__get_position(pUVar1,(void *)0x0);
      if (*ppUVar2 != (UnityEngine_Transform *)0x0) {
        value.z = 0.0;
        value.x = (float)(int)UVar3._0_8_;
        value.y = (float)(int)(UVar3._0_8_ >> 0x20);
        Transform__set_position(*ppUVar2,value,(void *)0x0);
        if (*ppUVar2 != (UnityEngine_Transform *)0x0) {
          Transform__SetParent(*ppUVar2,pUVar1,true,(void *)0x0);
          Background_CitadelOfSkulls__EnterPhaseZero(self,a1_00);
          self->_setupComplete = true;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb4ee0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$SetBossSpawnPos

void Background_CitadelOfSkulls__SetBossSpawnPos
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,UnityEngine_Vector3 pos,
               void *a2)

{
  (self->_nagashSpawnPos).x = pos.x;
  (self->_nagashSpawnPos).y = pos.y;
  (self->_nagashSpawnPos).z = pos.z;
  Background_CitadelOfSkulls__CreateBossSpawnProp(self,a2);
  return;
}


//@@ 06fb4eec Wilson.Objects.Stages.Background_CitadelOfSkulls$$CreateBossSpawnProp

void Background_CitadelOfSkulls__CreateBossSpawnProp
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  UnityEngine_Vector2 pos;
  VampireSurvivors_Objects_Stage *self_00;
  Wilson_Objects_Stages_Props_PropController *pWVar1;
  undefined8 uVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  undefined1 auVar4 [16];
  
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam0000000008647d6b & 1) == 0) {
    auVar4 = init_metadata(&GM_TypeInfo);
    bRam0000000008647d6b = 1;
  }
  uVar2 = auVar4._0_8_;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_00 = pVVar3->_stage, uVar2 = 0, self_00 != (VampireSurvivors_Objects_Stage *)0x0)) {
    pos.x = (self->_nagashSpawnPos).x;
    pos.y = (self->_nagashSpawnPos).y;
    pWVar1 = Stage__MakeStaticProp(self_00,0x19e8,pos,(void *)0x0);
    self->nagashSpawnProp = pWVar1;
    write_barrier(&self->nagashSpawnProp);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(uVar2,auVar4._8_8_);
}


//@@ 06fb4f64 Wilson.Objects.Stages.Background_CitadelOfSkulls$$DespawnBossSpawnProp

void Background_CitadelOfSkulls__DespawnBossSpawnProp
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  Wilson_Objects_Stages_Props_PropController *x;
  
  if ((bRam0000000008647d6c & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam0000000008647d6c = 1;
    a1 = extraout_x1;
  }
  x = self->nagashSpawnProp;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return;
  }
  if (self->nagashSpawnProp != (Wilson_Objects_Stages_Props_PropController *)0x0) {
    PropController__Despawn(self->nagashSpawnProp,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb4fe8 Wilson.Objects.Stages.Background_CitadelOfSkulls$$Cleanup

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__Cleanup
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  void *pvVar1;
  System_Action *self_00;
  Zenject_SignalBus *pZVar2;
  
  if ((bRam0000000008647d6d & 1) == 0) {
    init_metadata(&Action_GameplaySignals_ReviveCharacterSignal__TypeInfo);
    init_metadata(&Action_GameplaySignals_WeaponAddedToCharacterSignal__TypeInfo);
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnCharacterLevelUpCompleted__);
    init_metadata(&MI_OnReviveCharacter__);
    init_metadata(&MI_OnWeaponAddedToCharacter__);
    init_metadata(&MI_TryUnsubscribe_GameplaySignals_LevelUpCompletedSignal___);
    init_metadata(&MI_TryUnsubscribe_GameplaySignals_ReviveCharacterSignal___);
    init_metadata(&MI_TryUnsubscribe_GameplaySignals_WeaponAddedToCharacterSignal___);
    bRam0000000008647d6d = 1;
  }
  self->_nagashEnemy = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
  write_barrier(&self->_nagashEnemy,0);
  if (self->_phase4SequenceTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_phase4SequenceTimer,(void *)0x0);
  }
  if (self->_coinFountainRewardTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_coinFountainRewardTimer,(void *)0x0);
  }
  if (self->_gemFountainRewardTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_gemFountainRewardTimer,(void *)0x0);
  }
  if (self->_shakeTween != (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0) {
    MultiTargetTween__Kill(self->_shakeTween,(void *)0x0);
  }
  if (self->_rainSpawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_rainSpawnTimer,(void *)0x0);
  }
  pZVar2 = self->_signalBus;
  if (pZVar2 != (Zenject_SignalBus *)0x0) {
    pvVar1 = (void *)object_new(_Action_GameplaySignals_ReviveCharacterSignal__TypeInfo);
    Action_GameplaySignals_ReviveCharacterSignal____ctor
              (pvVar1,self,(int)_MI_OnReviveCharacter__,(void *)0x0);
    SignalBus__TryUnsubscribe_GameplaySignals_ReviveCharacterSignal_
              (pZVar2,pvVar1,_MI_TryUnsubscribe_GameplaySignals_ReviveCharacterSignal___);
    pZVar2 = self->_signalBus;
    if (pZVar2 != (Zenject_SignalBus *)0x0) {
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI_OnCharacterLevelUpCompleted__,(void *)0x0);
      SignalBus__TryUnsubscribe_GameplaySignals_LevelUpCompletedSignal_
                (pZVar2,self_00,_MI_TryUnsubscribe_GameplaySignals_LevelUpCompletedSignal___);
      pZVar2 = self->_signalBus;
      if (pZVar2 != (Zenject_SignalBus *)0x0) {
        pvVar1 = (void *)object_new(_Action_GameplaySignals_WeaponAddedToCharacterSignal__TypeInfo);
        Action_GameplaySignals_WeaponAddedToCharacterSignal____ctor
                  (pvVar1,self,(int)_MI_OnWeaponAddedToCharacter__,(void *)0x0);
        SignalBus__TryUnsubscribe_GameplaySignals_WeaponAddedToCharacterSignal_
                  (pZVar2,pvVar1,_MI_TryUnsubscribe_GameplaySignals_WeaponAddedToCharacterSignal___)
        ;
      }
    }
  }
  BackgroundManager__Cleanup((VampireSurvivors_Objects_Stages_BackgroundManager *)self,(void *)0x0);
  return;
}


//@@ 06fb51d8 Wilson.Objects.Stages.Background_CitadelOfSkulls$$ShowNagashBossDialogue

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__ShowNagashBossDialogue
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  UnityEngine_Sprite *sprite;
  System_String *pSVar2;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar3;
  System_String *pSVar4;
  System_Action *self_00;
  void *self_01;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar5;
  VampireSurvivors_Data_Characters_CharacterData *self_02;
  undefined8 uStack_68;
  
  if ((bRam0000000008647d6e & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__ShowNagashBossDialogue_b__77_0__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&LocalizationManager_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&PopupManager_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&STR___0_);
    init_metadata(&STR__E_Obr_Nagash_Portrait_);
    init_metadata(&STR__AOS_Enemies_Obr_);
    init_metadata(&STR__dialogue_nagash_);
    init_metadata(&STR__lang_ws_dialog_050_);
    init_metadata(&STR___);
    init_metadata(&STR__lang_ws_dialog_030_);
    bRam0000000008647d6e = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init(SpriteManager_TypeInfo,a1);
  }
  sprite = SpriteManager__GetSprite
                     (_STR__E_Obr_Nagash_Portrait_,_STR__AOS_Enemies_Obr_,true,(void *)0x0);
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init(LocalizationManager_TypeInfo);
  }
  pSVar2 = LocalizationManager__GetTranslation
                     (_STR__lang_ws_dialog_030_,true,0,true,false,(UnityEngine_GameObject *)0x0,
                      (System_String *)0x0,true,(void *)0x0);
  pVVar5 = GM_TypeInfo->statics->Core;
  if (((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pVVar3 = GameManager__get_Player(pVVar5,(void *)0x0),
      pVVar3 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) &&
     (pVVar5 = GM_TypeInfo->statics->Core, pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0))
  {
    self_02 = pVVar3->_currentCharacterData;
    pVVar3 = GameManager__get_Player(pVVar5,(void *)0x0);
    if (((pVVar3 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
        (self_02 != (VampireSurvivors_Data_Characters_CharacterData *)0x0)) &&
       (pSVar4 = CharacterData__GetFullName(self_02,pVVar3->_characterType,false,true,(void *)0x0),
       pSVar2 != (System_String *)0x0)) {
      pSVar2 = String__Replace(pSVar2,_STR___0_,pSVar4,(void *)0x0);
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init(LocalizationManager_TypeInfo);
      }
      pSVar4 = LocalizationManager__GetTranslation
                         (_STR__lang_ws_dialog_050_,true,0,true,false,(UnityEngine_GameObject *)0x0,
                          (System_String *)0x0,true,(void *)0x0);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI__ShowNagashBossDialogue_b__77_0__,(void *)0x0);
      if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      PopupManager__CreateDialoguePopup
                (_STR__dialogue_nagash_,sprite,pSVar2,pSVar4,self_00,(void *)0x0);
      self_01 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(self_01,(void *)0x0);
      uStack_68 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_68,1.0,_MI_Nullable_float___ctor__);
      pVVar1 = SoundManager_TypeInfo;
      if (self_01 != (void *)0x0) {
        *(undefined8 *)((long)self_01 + 0x14) = uStack_68;
        if (*(int *)&pVVar1->field_0xe4 == 0) {
          rt_class_init();
        }
        SoundManager__PlaySound
                  (0x19c9,self_01,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                   (void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb5544 Wilson.Objects.Stages.Background_CitadelOfSkulls$$GetSceneFlagNagash

int Background_CitadelOfSkulls__GetSceneFlagNagash
              (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  return 0;
}


//@@ 06fb554c Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__OnUpdate
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  uint uVar1;
  int sfxType;
  VampireSurvivors_Framework_GM_c *pVVar2;
  VampireSurvivors_Framework_SoundManager_c *pVVar3;
  bool bVar4;
  VampireSurvivors_Framework_GameManager *pVVar5;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar6;
  void *self_00;
  System_Action *self_01;
  void *a1_00;
  void *a1_01;
  Array_int *pAVar7;
  uint uVar8;
  VampireSurvivors_MainGamePage *self_02;
  float fVar9;
  float fVar10;
  undefined8 uStack_28;
  
  if ((bRam0000000008647d6f & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_ShowCredits__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam0000000008647d6f = 1;
  }
  BackgroundManager__OnUpdate((VampireSurvivors_Objects_Stages_BackgroundManager *)self,(void *)0x0)
  ;
  if (self->_setupComplete == false) {
    return;
  }
  bVar4 = Background_CitadelOfSkulls__IsCurrentPhaseComplete(self,a1_00);
  if (bVar4) {
    Background_CitadelOfSkulls__ProgressToNextPhase(self,a1_01);
  }
  if (self->CurrentPhase == 0) {
    pVVar5 = GM_TypeInfo->statics->Core;
    if (((pVVar5 == (VampireSurvivors_Framework_GameManager *)0x0) ||
        (pVVar6 = GameManager__get_Player(pVVar5,(void *)0x0),
        pVVar6 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) ||
       (pVVar6->_currentCharacterData == (VampireSurvivors_Data_Characters_CharacterData *)0x0))
    goto LAB_06fb57f0;
    if (pVVar6->_currentCharacterData->allowFootstepAudio != false) {
      pVVar5 = GM_TypeInfo->statics->Core;
      if ((pVVar5 == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (pVVar6 = GameManager__get_Player(pVVar5,(void *)0x0),
         pVVar6 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0))
      goto LAB_06fb57f0;
      fVar9 = CharacterController__get_FrameWalk(pVVar6,(void *)0x0);
      if (0.0 < fVar9) {
        fVar10 = self->_footstepWalkTime;
        fVar9 = PauseSystem__get_DeltaTimeMillis((void *)0x0);
        fVar10 = fVar10 + fVar9;
        self->_footstepWalkTime = fVar10;
        if (750.0 < fVar10) {
          pAVar7 = self->_footstepSfx;
          self->_footstepWalkTime = 0.0;
          uVar8 = self->_footstepIndex + 1;
          self->_footstepIndex = uVar8;
          if (pAVar7 == (Array_int *)0x0) goto LAB_06fb57f0;
          uVar1 = pAVar7->length;
          if ((int)uVar1 <= (int)uVar8) {
            uVar8 = 0;
            self->_footstepIndex = 0;
          }
          if (uVar1 <= uVar8) {
                    /* WARNING: Subroutine does not return */
            throw_range();
          }
          sfxType = pAVar7->items[(int)uVar8];
          self_00 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(self_00,(void *)0x0);
          uStack_28 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
          pVVar3 = SoundManager_TypeInfo;
          if (self_00 == (void *)0x0) goto LAB_06fb57f0;
          *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
          if (*(int *)&pVVar3->field_0xe4 == 0) {
            rt_class_init();
          }
          SoundManager__PlaySound
                    (sfxType,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                     (void *)0x0);
        }
        goto LAB_06fb5734;
      }
    }
    self->_footstepWalkTime = 0.0;
  }
LAB_06fb5734:
  fVar10 = self->_currentPhaseTime;
  fVar9 = PauseSystem__get_DeltaTime((void *)0x0);
  self->_currentPhaseTime = fVar10 + fVar9;
  if (self->_waitBeforeCredits == false) {
    return;
  }
  pVVar5 = GM_TypeInfo->statics->Core;
  if (pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) {
    bVar4 = GameManager__HasQueuedIngamePopup(pVVar5,(void *)0x0);
    pVVar2 = GM_TypeInfo;
    if (bVar4) {
      return;
    }
    self->_waitBeforeCredits = false;
    pVVar5 = pVVar2->statics->Core;
    if (pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) {
      self_02 = pVVar5->MainUI;
      pVVar5->CanInterrupt = false;
      self_01 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_01,self,(int)_MI_ShowCredits__,(void *)0x0);
      if (self_02 != (VampireSurvivors_MainGamePage *)0x0) {
        MainGamePage__DoGenericBlackoutFade(self_02,true,500.0,self_01,false,(void *)0x0);
        return;
      }
    }
  }
LAB_06fb57f0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb57f8 Wilson.Objects.Stages.Background_CitadelOfSkulls$$IsCurrentPhaseComplete

bool Background_CitadelOfSkulls__IsCurrentPhaseComplete
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  int iVar1;
  bool bVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar4;
  VampireSurvivors_Objects_PlayerOptions *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar5;
  void *extraout_x1;
  char cVar6;
  List_VampireSurvivors_Objects_Equipment *pLVar7;
  Wilson_Objects_Enemies_EnemyNagash *x;
  
  if ((bRam0000000008647d70 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_Equipment__get_Count__);
    init_metadata(&Object_TypeInfo);
    bRam0000000008647d70 = 1;
    a1 = extraout_x1;
  }
  if (self->_failedRun != false) {
    return false;
  }
  iVar1 = self->CurrentPhase;
  if (iVar1 < 3) {
    if (iVar1 == 0) {
      bVar2 = Background_CitadelOfSkulls__HasPlayerReachedBossSpawnPos(self,a1);
      return bVar2;
    }
    if (iVar1 == 1) {
      if (self->IsStartingDialogueComplete == false) {
        return false;
      }
      x = self->_nagashEnemy;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar2 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        return false;
      }
      if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
        cVar6 = self->_nagashEnemy->_introCameraSequenceFinished;
        goto LAB_06fb5940;
      }
    }
    else {
      if (iVar1 != 2) {
        return false;
      }
      if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
        if (self->_currentPhaseTime < self->_nagashEnemy->_phase1MinimumDurationSecs) {
          return false;
        }
        if (self->_skipPhase1WeaponRequirements != false) {
          return true;
        }
        pVVar3 = GM_TypeInfo->statics->Core;
        if ((((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
             (pVVar4 = GameManager__get_Player(pVVar3,(void *)0x0),
             pVVar4 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) &&
            (pVVar4->_weaponsManager != (VampireSurvivors_Objects_CharacterWeaponsManager *)0x0)) &&
           (((pLVar7 = pVVar4->_weaponsManager->ActiveEquipment,
             pLVar7 != (List_VampireSurvivors_Objects_Equipment *)0x0 &&
             (pVVar3 = GM_TypeInfo->statics->Core,
             pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0)) &&
            (self_00 = pVVar3->_playerOptions,
            self_00 != (VampireSurvivors_Objects_PlayerOptions *)0x0)))) {
          iVar1 = pLVar7->_size;
          pVVar5 = PlayerOptions__get_Config(self_00,(void *)0x0);
          if (pVVar5 != (VampireSurvivors_Data_PlayerOptionsData *)0x0) {
            bVar2 = SBORROW4(iVar1,pVVar5->SelectedMaxWeapons);
            iVar1 = iVar1 - pVVar5->SelectedMaxWeapons;
            goto LAB_06fb58ec;
          }
        }
      }
    }
  }
  else {
    if (iVar1 != 3) {
      if (iVar1 == 4) {
        cVar6 = self->_phaseThreeComplete;
      }
      else {
        if (iVar1 != 5) {
          return false;
        }
        if (self->_nagashEnemy == (Wilson_Objects_Enemies_EnemyNagash *)0x0) goto LAB_06fb59b4;
        cVar6 = self->_nagashEnemy->IsDead;
      }
LAB_06fb5940:
      return cVar6 != '\0';
    }
    if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
      iVar1 = self->_nagashEnemy->_handOfDustCounter;
      bVar2 = SBORROW4(iVar1,self->_maxHandsOfDust);
      iVar1 = iVar1 - self->_maxHandsOfDust;
LAB_06fb58ec:
      return iVar1 < 0 == bVar2;
    }
  }
LAB_06fb59b4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb59b8 Wilson.Objects.Stages.Background_CitadelOfSkulls$$ProgressToNextPhase

void Background_CitadelOfSkulls__ProgressToNextPhase
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  int iVar1;
  
  iVar1 = self->CurrentPhase;
  self->_currentPhaseTime = 0.0;
  if (iVar1 < 3) {
    if (iVar1 == 0) {
      Background_CitadelOfSkulls__EnterPhaseZeroPlus(self,a1);
      return;
    }
    if (iVar1 == 1) {
      Background_CitadelOfSkulls__EnterPhaseOne(self,a1);
      return;
    }
    if (iVar1 == 2) {
      Background_CitadelOfSkulls__EnterPhaseTwo(self,a1);
      return;
    }
  }
  else {
    if (iVar1 == 3) {
      Background_CitadelOfSkulls__EnterPhaseThree(self,a1);
      return;
    }
    if (iVar1 == 4) {
      Background_CitadelOfSkulls__EnterPhaseFour(self,a1);
      return;
    }
    if (iVar1 == 5) {
      Background_CitadelOfSkulls__EnterPhaseFive(self,a1);
      return;
    }
  }
  return;
}


//@@ 06fb6f7c Wilson.Objects.Stages.Background_CitadelOfSkulls$$SetFailedRun

void Background_CitadelOfSkulls__SetFailedRun
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  self->_failedRun = true;
  return;
}


//@@ 06fb42cc Wilson.Objects.Stages.Background_CitadelOfSkulls$$ShouldInstantVacuumGems

bool Background_CitadelOfSkulls__ShouldInstantVacuumGems
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  return self->CurrentPhase != 6;
}


//@@ 06fb47c4 Wilson.Objects.Stages.Background_CitadelOfSkulls$$EnterPhaseZero

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__EnterPhaseZero
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  VampireSurvivors_Objects_PlayerOptions *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar4;
  VampireSurvivors_EggManager *self_01;
  System_Action *self_02;
  void *pvVar5;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar6;
  VampireSurvivors_Framework_NumberTypes_EggFloat *self_03;
  VampireSurvivors_Objects_MagnetZone *self_04;
  VampireSurvivors_App_Objects_MapToken *pVVar7;
  UnityEngine_Transform *pUVar8;
  List_VampireSurvivors_App_Objects_MapToken *self_05;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  VampireSurvivors_Framework_GameManager *pVVar9;
  long lVar10;
  ArcadeTransform *pAVar11;
  Array_VampireSurvivors_App_Objects_MapToken *pAVar12;
  Zenject_SignalBus *pZVar13;
  Wilson_Objects_Enemies_EnemyNagash *pWVar14;
  VampireSurvivors_App_Objects_MapToken **ppVVar15;
  float fVar16;
  float value;
  UnityEngine_Vector3 UVar17;
  Unity_Mathematics_float2 UVar18;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  long lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  long lStack_70;
  
  if ((bRam0000000008647d71 & 1) == 0) {
    init_metadata(&Action_GameplaySignals_ReviveCharacterSignal__TypeInfo);
    init_metadata(&Action_GameplaySignals_WeaponAddedToCharacterSignal__TypeInfo);
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnReviveCharacter__);
    init_metadata(&MI_OnWeaponAddedToCharacter__);
    init_metadata(&MI_RemoveRelicsAndSealed__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_MapToken__Add__);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MapToken_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_Subscribe_GameplaySignals_ReviveCharacterSignal___);
    init_metadata(&MI_Subscribe_GameplaySignals_WeaponAddedToCharacterSignal___);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&STR__WS_Items_);
    init_metadata(&STR__Element_QuestionMark_);
    bRam0000000008647d71 = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  puStack_78 = (undefined8 *)0x0;
  lStack_70 = 0;
  self->CurrentPhase = 0;
  Background_CitadelOfSkulls__SetupNagashEnemy(self,a1);
  Background_CitadelOfSkulls__SetStageCustomWeaponOverrides(self,a1_00);
  pVVar9 = GM_TypeInfo->statics->Core;
  if (((pVVar9 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (self_00 = pVVar9->_playerOptions, self_00 != (VampireSurvivors_Objects_PlayerOptions *)0x0))
     && (pVVar4 = PlayerOptions__get_Config(self_00,(void *)0x0),
        pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
    if (pVVar4->SelectedGoldenEggs != false) {
      pVVar9 = GM_TypeInfo->statics->Core;
      if ((pVVar9 == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (self_01 = pVVar9->_eggManager, self_01 == (VampireSurvivors_EggManager *)0x0))
      goto LAB_06fb4e10;
      EggManager__RemoveBonuses(self_01,(void *)0x0);
    }
    self_02 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_02,self,(int)_MI_RemoveRelicsAndSealed__,(void *)0x0);
    TimerHelper__RegisterMillis
              (1500.0,self_02,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0
              );
    pVVar9 = GM_TypeInfo->statics->Core;
    if (pVVar9 != (VampireSurvivors_Framework_GameManager *)0x0) {
      GameManager__RemoveTickerTimer(pVVar9,(void *)0x0);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      if (cRam00000000086474b1 == '\0') {
        init_metadata(&SoundManager_TypeInfo);
        cRam00000000086474b1 = '\x01';
      }
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      SoundManager__StopMusic(SoundManager_TypeInfo->statics->CurrentBgm,(void *)0x0);
      pvVar5 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar5,(void *)0x0);
      uStack_88 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_88,0.0,_MI_Nullable_float___ctor__);
      if (pvVar5 != (void *)0x0) {
        *(undefined8 *)((long)pvVar5 + 0x14) = uStack_88;
        SoundManager__PlayMusic(0x13f3,pvVar5,(void *)0x0);
        fVar16 = SoundManager__get_NormalMusicVolume((void *)0x0);
        SoundManager__FadeMusic(fVar16,1000.0,(void *)0x0);
        pVVar9 = GM_TypeInfo->statics->Core;
        if (pVVar9 != (VampireSurvivors_Framework_GameManager *)0x0) {
          GameManager__SetAllPlayersWeaponsActive(pVVar9,false,(void *)0x0);
          pVVar9 = GM_TypeInfo->statics->Core;
          if ((pVVar9 != (VampireSurvivors_Framework_GameManager *)0x0) &&
             (pLVar6 = pVVar9->_mainCharacters,
             pLVar6 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
            List_object___GetEnumerator(pLVar6,_MI_List_CharacterController__GetEnumerator__);
            lStack_70 = lStack_90;
            puStack_78 = puStack_98;
            uStack_80 = uStack_a0;
            while (bVar3 = Enumerator_object___MoveNext
                                     ((int)&uStack_80,_MI_Enumerator_CharacterController__MoveNext__
                                     ), lVar2 = lStack_70, bVar3) {
              if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              if (*(long *)(lStack_70 + 0x300) == 0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              fVar16 = EggFloat__op_Implicit
                                 (*(VampireSurvivors_Framework_NumberTypes_EggFloat **)
                                   (*(long *)(lStack_70 + 0x300) + 0x88),(void *)0x0);
              if (self->_nagashEnemy == (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              value = self->_nagashEnemy->_minimumPlayerAuraRadius;
              if (fVar16 < value) {
                lVar10 = *(long *)(lVar2 + 0x300);
                if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                self_03 = *(VampireSurvivors_Framework_NumberTypes_EggFloat **)(lVar10 + 0x88);
                if (self_03 == (VampireSurvivors_Framework_NumberTypes_EggFloat *)0x0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                EggFloat__SetValue(self_03,value,(void *)0x0);
                self_04 = *(VampireSurvivors_Objects_MagnetZone **)(lVar2 + 0x300);
                if (self_04 == (VampireSurvivors_Objects_MagnetZone *)0x0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                MagnetZone__RefreshSize(self_04,(void *)0x0);
              }
            }
            Enumerator_object___Dispose
                      ((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__);
            pVVar9 = GM_TypeInfo->statics->Core;
            if ((pVVar9 != (VampireSurvivors_Framework_GameManager *)0x0) &&
               (pLVar6 = pVVar9->_characters,
               pLVar6 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
              List_object___GetEnumerator(pLVar6,_MI_List_CharacterController__GetEnumerator__);
              lStack_70 = lStack_90;
              uStack_80 = 0;
              puStack_78 = &uStack_80;
              while (bVar3 = Enumerator_object___MoveNext
                                       ((int)&uStack_80,
                                        _MI_Enumerator_CharacterController__MoveNext__), bVar3) {
                if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                *(undefined1 *)(lStack_70 + 0x428) = 1;
              }
              Enumerator_object___Dispose
                        ((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__);
              pVVar7 = (VampireSurvivors_App_Objects_MapToken *)object_new(MapToken_TypeInfo);
              MapToken___ctor(pVVar7,(void *)0x0);
              if (pVVar7 != (VampireSurvivors_App_Objects_MapToken *)0x0) {
                pVVar7->texture = _STR__WS_Items_;
                write_barrier();
                pVVar7->frameName = _STR__Element_QuestionMark_;
                write_barrier();
                pWVar14 = self->_nagashEnemy;
                if ((pWVar14 != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
                   (pUVar8 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pWVar14,(void *)0x0),
                   pUVar8 != (UnityEngine_Transform *)0x0)) {
                  UVar17 = Transform__get_position(pUVar8,(void *)0x0);
                  UVar18 = float2__op_Implicit(UVar17._0_8_,(void *)0x0);
                  if (pWVar14->body != (BaseBody *)0x0) {
                    pAVar11 = pWVar14->body->_transform;
                    if (pAVar11 == (ArcadeTransform *)0x0) goto LAB_06fb4e10;
                    *(float *)(pAVar11 + 0x48) = UVar18.x;
                    *(float *)(pAVar11 + 0x4c) = UVar18.y;
                  }
                  pVVar7->x = UVar18.x;
                  pWVar14 = self->_nagashEnemy;
                  if ((pWVar14 != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
                     (pUVar8 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pWVar14,(void *)0x0),
                     pUVar8 != (UnityEngine_Transform *)0x0)) {
                    UVar17 = Transform__get_position(pUVar8,(void *)0x0);
                    UVar18 = float2__op_Implicit(UVar17._0_8_,(void *)0x0);
                    if (pWVar14->body != (BaseBody *)0x0) {
                      pAVar11 = pWVar14->body->_transform;
                      if (pAVar11 == (ArcadeTransform *)0x0) goto LAB_06fb4e10;
                      *(Unity_Mathematics_float2 *)(pAVar11 + 0x48) = UVar18;
                    }
                    pVVar7->y = UVar18.y;
                    ppVVar15 = &self->_mapToken;
                    *ppVVar15 = pVVar7;
                    write_barrier(ppVVar15,pVVar7);
                    lVar2 = _MI_List_MapToken__Add__;
                    pVVar9 = GM_TypeInfo->statics->Core;
                    if ((pVVar9 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                       (self_05 = pVVar9->_mapTokens,
                       self_05 != (List_VampireSurvivors_App_Objects_MapToken *)0x0)) {
                      pAVar12 = self_05->_items;
                      pVVar7 = *ppVVar15;
                      self_05->_version = self_05->_version + 1;
                      if (pAVar12 != (Array_VampireSurvivors_App_Objects_MapToken *)0x0) {
                        uVar1 = self_05->_size;
                        if (uVar1 < (uint)pAVar12->length) {
                          self_05->_size = uVar1 + 1;
                          pAVar12->items[(int)uVar1] = pVVar7;
                          write_barrier(pAVar12->items + (int)uVar1);
                        }
                        else {
                          List_object___AddWithResize
                                    (self_05,pVVar7,
                                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                        }
                        pZVar13 = self->_signalBus;
                        pvVar5 = (void *)object_new(
                                                  _Action_GameplaySignals_ReviveCharacterSignal__TypeInfo
                                                  );
                        Action_GameplaySignals_ReviveCharacterSignal____ctor
                                  (pvVar5,self,(int)_MI_OnReviveCharacter__,(void *)0x0);
                        if (pZVar13 != (Zenject_SignalBus *)0x0) {
                          SignalBus__Subscribe_GameplaySignals_ReviveCharacterSignal_
                                    (pZVar13,pvVar5,
                                     _MI_Subscribe_GameplaySignals_ReviveCharacterSignal___);
                          pZVar13 = self->_signalBus;
                          pvVar5 = (void *)object_new(
                                                  _Action_GameplaySignals_WeaponAddedToCharacterSignal__TypeInfo
                                                  );
                          Action_GameplaySignals_WeaponAddedToCharacterSignal____ctor
                                    (pvVar5,self,(int)_MI_OnWeaponAddedToCharacter__,(void *)0x0);
                          if (pZVar13 != (Zenject_SignalBus *)0x0) {
                            SignalBus__Subscribe_GameplaySignals_WeaponAddedToCharacterSignal_
                                      (pZVar13,pvVar5,
                                       _MI_Subscribe_GameplaySignals_WeaponAddedToCharacterSignal___
                                      );
                            Background_CitadelOfSkulls__SpawnCursor(self,a1_01);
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
LAB_06fb4e10:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb6f88 Wilson.Objects.Stages.Background_CitadelOfSkulls$$SetupNagashEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__SetupNagashEnemy
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  UnityEngine_Vector2 spawnPos;
  VampireSurvivors_Objects_Stage *self_00;
  UnityEngine_GameObject *self_01;
  Wilson_Objects_Enemies_EnemyNagash *pWVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  
  if ((bRam0000000008647d72 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_GetComponent_EnemyNagash___);
    bRam0000000008647d72 = 1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (self_00 = pVVar2->_stage, self_00 != (VampireSurvivors_Objects_Stage *)0x0)) &&
     (spawnPos.x = (self->_nagashSpawnPos).x, spawnPos.y = (self->_nagashSpawnPos).y,
     self_01 = Stage__SpawnEnemy(self_00,0x1843,spawnPos,(void *)0x0),
     self_01 != (UnityEngine_GameObject *)0x0)) {
    pWVar1 = GameObject__GetComponent_object_(self_01,_MI_GetComponent_EnemyNagash___);
    self->_nagashEnemy = pWVar1;
    write_barrier(&self->_nagashEnemy,pWVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb7020 Wilson.Objects.Stages.Background_CitadelOfSkulls$$SetStageCustomWeaponOverrides

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__SetStageCustomWeaponOverrides
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  uint uVar1;
  long lVar2;
  int key;
  int value;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  List_EnemyNagash_CustomWeaponOverride *self_02;
  VampireSurvivors_Framework_LevelUpFactory *pVVar4;
  Wilson_Framework_KeywordManager *self_03;
  List_int *self_04;
  void *extraout_x1;
  void *pvVar5;
  VampireSurvivors_Framework_GameManager *pVVar6;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam0000000008647d73 & 1) == 0) {
    init_metadata(&MI_Dictionary_WeaponType__CharacterType__Add__);
    init_metadata(&MI_Dictionary_WeaponType__CharacterType___ctor__);
    init_metadata(&Dictionary_WeaponType__CharacterType__TypeInfo);
    init_metadata(&MI_Enumerator_EnemyNagash_CustomWeaponOverride__Dispose__);
    init_metadata(&MI_Enumerator_EnemyNagash_CustomWeaponOverride__MoveNext__);
    init_metadata(&MI_Enumerator_EnemyNagash_CustomWeaponOverride__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_WeaponType__Add__);
    init_metadata(&MI_List_EnemyNagash_CustomWeaponOverride__GetEnumerator__);
    init_metadata(&MI_List_WeaponType___ctor__);
    init_metadata(&MI_List_WeaponType___ctor__);
    init_metadata(&List_WeaponType__TypeInfo);
    bRam0000000008647d73 = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  self_01 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
            object_new(_Dictionary_WeaponType__CharacterType__TypeInfo);
  Dictionary_Int32Enum__Int32Enum____ctor(self_01,_MI_Dictionary_WeaponType__CharacterType___ctor__)
  ;
  if ((self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
     (self_02 = self->_nagashEnemy->_weaponTableOverride,
     self_02 != (List_EnemyNagash_CustomWeaponOverride *)0x0)) {
    List_EnemyNagash_CustomWeaponOverride___GetEnumerator
              (self_02,_MI_List_EnemyNagash_CustomWeaponOverride__GetEnumerator__);
    uStack_70 = uStack_88;
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    while( true ) {
      bVar3 = Enumerator_EnemyNagash_CustomWeaponOverride___MoveNext
                        ((int)&uStack_80,_MI_Enumerator_EnemyNagash_CustomWeaponOverride__MoveNext__
                        );
      lVar2 = _MI_List_WeaponType__Add__;
      if (!bVar3) break;
      if (self_00 == (System_Collections_Generic_List_T_ *)0x0) {
LAB_06fb72ec:
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      pvVar5 = self_00[2]._syncRoot;
      key = (int)uStack_70;
      value = uStack_70._4_4_;
      *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      if (pvVar5 == (void *)0x0) goto LAB_06fb72ec;
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(int *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = (int)uStack_70;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,(int)uStack_70,
                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      if (self_01 == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      Dictionary_Int32Enum__Int32Enum___Add
                (self_01,key,value,_MI_Dictionary_WeaponType__CharacterType__Add__);
    }
    Enumerator_EnemyNagash_CustomWeaponOverride___Dispose
              ((int)&uStack_80,_MI_Enumerator_EnemyNagash_CustomWeaponOverride__Dispose__);
    pVVar6 = GM_TypeInfo->statics->Core;
    if ((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pVVar4 = pVVar6->_levelUpFactory, pVVar4 != (VampireSurvivors_Framework_LevelUpFactory *)0x0
       )) {
      LevelUpFactory__ClearAllBanished(pVVar4,(void *)0x0);
      pVVar6 = GM_TypeInfo->statics->Core;
      if ((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (pVVar4 = pVVar6->_levelUpFactory,
         pVVar4 != (VampireSurvivors_Framework_LevelUpFactory *)0x0)) {
        pVVar4->_forceDisableBanishing = true;
        LevelUpFactory__SetOverrideWeaponTable(pVVar4,self_00,(void *)0x0);
        pVVar6 = GM_TypeInfo->statics->Core;
        if ((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
           (self_03 = pVVar6->_keywordManager, self_03 != (Wilson_Framework_KeywordManager *)0x0)) {
          KeywordManager__AddCharacterMatchOverrideForWeapon(self_03,self_01,(void *)0x0);
          self_04 = (List_int *)object_new(_List_WeaponType__TypeInfo);
          List_Int32Enum____ctor
                    ((System_Collections_Generic_List_T_ *)self_04,self_00,
                     _MI_List_WeaponType___ctor__);
          self->_overrideWeaponTypesCache = self_04;
          write_barrier(&self->_overrideWeaponTypesCache,self_04);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb5c3c Wilson.Objects.Stages.Background_CitadelOfSkulls$$EnterPhaseZeroPlus

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__EnterPhaseZeroPlus
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  undefined8 uVar2;
  bool bVar3;
  void *pvVar4;
  PhaserScene *pPVar5;
  UnityEngine_SpriteRenderer *pUVar6;
  UnityEngine_Sprite *pUVar7;
  VampireSurvivors_Framework_GameManager *pVVar8;
  UnityEngine_Transform *pUVar9;
  List_VampireSurvivors_App_Objects_MapToken *self_00;
  System_Action *self_01;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_02;
  UnityEngine_Component *self_03;
  DG_Tweening_Tween *pDVar10;
  DG_Tweening_TweenCallback *self_04;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  long lVar11;
  VampireSurvivors_App_Objects_MapToken **ppVVar12;
  long *plVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Vector3 value;
  UnityEngine_Rect UVar18;
  UnityEngine_Rect UVar19;
  long lStack_d0;
  Nullable_float NStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  undefined8 uStack_98;
  
  if ((bRam0000000008647d74 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_StartPhaseZeroPlusIntroSequence__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_List_MapToken__Remove__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_Fire_UISignals_HideAllCursorsSignal___);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_Tween___);
    init_metadata(&MI___c__DisplayClass87_0__EnterPhaseZeroPlus_b__0__);
    init_metadata(&__c__DisplayClass87_0_TypeInfo);
    init_metadata(&STR__walk_);
    bRam0000000008647d74 = 1;
    a1 = extraout_x1;
  }
  uVar2 = _SoundConfig_TypeInfo;
  uStack_c0 = 0;
  uStack_b8 = 0;
  lStack_b0 = 0;
  self->CurrentPhase = 1;
  pvVar4 = (void *)object_new(uVar2,a1);
  SoundConfig___ctor(pvVar4,(void *)0x0);
  uStack_98 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_98,1.0,_MI_Nullable_float___ctor__);
  pVVar1 = SoundManager_TypeInfo;
  if (pvVar4 != (void *)0x0) {
    *(undefined8 *)((long)pvVar4 + 0x14) = uStack_98;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
      rt_class_init();
    }
    SoundManager__PlaySound
              (0x18c8,pvVar4,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,(void *)0x0);
    fVar14 = SoundManager__get_NormalMusicVolume((void *)0x0);
    NStack_c8.hasValue = false;
    NStack_c8._1_3_ = 0;
    NStack_c8.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_c8,fVar14,_MI_Nullable_float___ctor__);
    SoundManager__TransitionMusic(0x13fa,5.0,5.0,NStack_c8,(void *)0x0);
    pPVar5 = BackgroundManager__get_scene
                       ((VampireSurvivors_Objects_Stages_BackgroundManager *)self,(void *)0x0);
    if ((((pPVar5 != (PhaserScene *)0x0) && (pPVar5->_renderer != (PhaserScene_Renderer *)0x0)) &&
        (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0)) &&
       (pUVar6 = self->_nagashEnemy->_EnemyRenderer, pUVar6 != (UnityEngine_SpriteRenderer *)0x0)) {
      fVar14 = *(float *)(pPVar5->_renderer + 0x10);
      pUVar7 = SpriteRenderer__get_sprite(pUVar6,(void *)0x0);
      if (pUVar7 != (UnityEngine_Sprite *)0x0) {
        UVar18 = Sprite__get_rect(pUVar7,(void *)0x0);
        pVVar8 = GM_TypeInfo->statics->Core;
        if (((pVVar8 != (VampireSurvivors_Framework_GameManager *)0x0) &&
            (pPVar5 = GameManager__get_scene(pVVar8,(void *)0x0), pPVar5 != (PhaserScene *)0x0)) &&
           (pPVar5->_renderer != (PhaserScene_Renderer *)0x0)) {
          UVar17 = VectorUtils__ToVector3
                             (*(Unity_Mathematics_float2 *)(pPVar5->_renderer + 0x34),(void *)0x0);
          if ((self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
             (pUVar6 = self->_nagashEnemy->_EnemyRenderer,
             pUVar6 != (UnityEngine_SpriteRenderer *)0x0)) {
            fVar15 = (self->_nagashSpawnPos).y;
            pUVar7 = SpriteRenderer__get_sprite(pUVar6,(void *)0x0);
            if (pUVar7 != (UnityEngine_Sprite *)0x0) {
              UVar19 = Sprite__get_rect(pUVar7,(void *)0x0);
              if ((self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
                 (pUVar9 = Component__get_transform
                                     ((UnityEngine_Component *)self->_nagashEnemy,(void *)0x0),
                 pUVar9 != (UnityEngine_Transform *)0x0)) {
                fVar15 = fVar15 + UVar19.m_Height * -0.5 * 0.01;
                value.x = fVar14 * 0.5 + UVar18.m_Width * 0.01 + UVar17.x;
                value.z = UVar17.z + 0.0;
                value.y = fVar15;
                Transform__set_position(pUVar9,value,(void *)0x0);
                self->_nagashStartPositionY = fVar15;
                Background_CitadelOfSkulls__SetupIntroCamera(self,a1_00);
                Background_CitadelOfSkulls__RemoveCursor(self,a1_01);
                pVVar8 = GM_TypeInfo->statics->Core;
                if ((pVVar8 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                   (self_00 = pVVar8->_mapTokens,
                   self_00 != (List_VampireSurvivors_App_Objects_MapToken *)0x0)) {
                  ppVVar12 = &self->_mapToken;
                  List_object___Remove(self_00,*ppVVar12,_MI_List_MapToken__Remove__);
                  *ppVVar12 = (VampireSurvivors_App_Objects_MapToken *)0x0;
                  write_barrier(ppVVar12,0);
                  self_01 = (System_Action *)object_new(Action_TypeInfo);
                  Action___ctor(self_01,self,(int)_MI_StartPhaseZeroPlusIntroSequence__,(void *)0x0)
                  ;
                  TimerHelper__RegisterMillis
                            (1500.0,self_01,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0
                             ,0,(void *)0x0);
                  if (self->_signalBus != (Zenject_SignalBus *)0x0) {
                    SignalBus__Fire_UISignals_HideAllCursorsSignal_
                              (self->_signalBus,_MI_Fire_UISignals_HideAllCursorsSignal___);
                    pVVar8 = GM_TypeInfo->statics->Core;
                    if ((pVVar8 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                       (self_02 = pVVar8->_mainCharacters,
                       self_02 !=
                       (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
                      List_object___GetEnumerator
                                (self_02,_MI_List_CharacterController__GetEnumerator__);
                      lStack_b0 = lStack_d0;
                      while( true ) {
                        bVar3 = Enumerator_object___MoveNext
                                          ((int)&uStack_c0,
                                           _MI_Enumerator_CharacterController__MoveNext__);
                        if (!bVar3) {
                          Enumerator_object___Dispose
                                    ((int)&uStack_c0,_MI_Enumerator_CharacterController__Dispose__);
                          return;
                        }
                        pvVar4 = (void *)object_new(___c__DisplayClass87_0_TypeInfo);
                        Object___ctor(pvVar4,(void *)0x0);
                        if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                          throw_null();
                        }
                        plVar13 = (long *)((long)pvVar4 + 0x10);
                        *plVar13 = lStack_b0;
                        write_barrier(plVar13);
                        lVar11 = *plVar13;
                        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                          throw_null();
                        }
                        *(undefined1 *)(lVar11 + 0x2f8) = 1;
                        if (*(VampireSurvivors_Graphics_BaseSpriteAnimation **)(lVar11 + 200) ==
                            (VampireSurvivors_Graphics_BaseSpriteAnimation *)0x0) break;
                        BaseSpriteAnimation__SetAnimation
                                  (*(VampireSurvivors_Graphics_BaseSpriteAnimation **)(lVar11 + 200)
                                   ,_STR__walk_,(void *)0x0);
                        self_03 = (UnityEngine_Component *)*plVar13;
                        if (self_03 == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
                          throw_null();
                        }
                        *(undefined1 *)&self_03[0x2b].m_CachedPtr.m_value = 1;
                        fVar14 = (self->_nagashSpawnPos).x;
                        fVar15 = (self->_nagashSpawnPos).y;
                        fVar16 = (self->_nagashSpawnPos).z;
                        pUVar9 = Component__get_transform(self_03,(void *)0x0);
                        if (pUVar9 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
                          throw_null();
                        }
                        UVar17 = Transform__get_position(pUVar9,(void *)0x0);
                        if (cRam000000000862f4d2 == '\0') {
                          init_metadata(&Math_TypeInfo);
                          cRam000000000862f4d2 = '\x01';
                        }
                        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                          rt_class_init();
                        }
                        fVar14 = fVar14 - UVar17.x;
                        fVar15 = fVar15 - UVar17.y;
                        fVar16 = fVar16 - UVar17.z;
                        fVar15 = SQRT(fVar16 * fVar16 + fVar14 * fVar14 + fVar15 * fVar15);
                        if (fVar15 <= 1e-05) {
                          if (cRam000000000862ed10 == '\0') {
                            init_metadata(&Vector3_TypeInfo);
                            cRam000000000862ed10 = '\x01';
                          }
                          fVar14 = **(float **)(_Vector3_TypeInfo + 0xb8);
                        }
                        else {
                          fVar14 = fVar14 / fVar15;
                        }
                        if ((ArcadeSprite *)*plVar13 == (ArcadeSprite *)0x0) {
                    /* WARNING: Subroutine does not return */
                          throw_null();
                        }
                        ArcadeSprite__setFlipX((ArcadeSprite *)*plVar13,fVar14 < 0.0,(void *)0x0);
                        if (*plVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                          throw_null();
                        }
                        pDVar10 = ShortcutExtensions__DOMove
                                            (*(UnityEngine_Transform **)(*plVar13 + 0xb0),
                                             self->_nagashSpawnPos,1.0,false,(void *)0x0);
                        pDVar10 = TweenExtensions__SetGameId(pDVar10,(void *)0x0);
                        self_04 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                        TweenCallback___ctor
                                  (self_04,pvVar4,
                                   (int)_MI___c__DisplayClass87_0__EnterPhaseZeroPlus_b__0__,
                                   (void *)0x0);
                        TweenSettingsExtensions__OnComplete_object_
                                  (pDVar10,self_04,_MI_OnComplete_Tween___);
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb62f8 Wilson.Objects.Stages.Background_CitadelOfSkulls$$EnterPhaseOne

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__EnterPhaseOne
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  System_Action_c *pSVar1;
  bool bVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Objects_Stage *pVVar4;
  void *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  System_Action *self_02;
  Zenject_SignalBus *self_03;
  float value;
  Nullable_float NStack_70;
  undefined8 *puStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  if ((bRam0000000008647d75 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnCharacterLevelUpCompleted__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_Subscribe_GameplaySignals_LevelUpCompletedSignal___);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam0000000008647d75 = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  lStack_48 = 0;
  self->CurrentPhase = 2;
  if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
    EnemyNagash__EnterPhaseOne(self->_nagashEnemy,(void *)0x0);
    pVVar3 = GM_TypeInfo->statics->Core;
    if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
      GameManager__SetPlayerWorldBoundCollision(pVVar3,true,(void *)0x0);
      pVVar3 = GM_TypeInfo->statics->Core;
      if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
        GameManager__ResumeTickerTimer(pVVar3,(void *)0x0);
        pVVar3 = GM_TypeInfo->statics->Core;
        if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
           (pVVar4 = pVVar3->_stage, pVVar4 != (VampireSurvivors_Objects_Stage *)0x0)) {
          Stage__StartTimers(pVVar4,(void *)0x0);
          pVVar3 = GM_TypeInfo->statics->Core;
          if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
            pVVar4 = pVVar3->_stage;
            if (cRam00000000086460f2 == '\0') {
              init_metadata(&Vector2_TypeInfo);
              cRam00000000086460f2 = '\x01';
            }
            if (pVVar4 != (VampireSurvivors_Objects_Stage *)0x0) {
              Stage__SetOverrideDestructibleSpawnDirection
                        (pVVar4,true,
                         *(UnityEngine_Vector2 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x20),
                         (void *)0x0);
              if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              value = SoundManager__get_NormalMusicVolume((void *)0x0);
              NStack_70.hasValue = false;
              NStack_70._1_3_ = 0;
              NStack_70.value = 0.0;
              Nullable_float____ctor((Nullable_float)&NStack_70,value,_MI_Nullable_float___ctor__);
              SoundManager__TransitionMusic(0x13f4,5.0,5.0,NStack_70,(void *)0x0);
              self_00 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(self_00,(void *)0x0);
              uStack_60 = 0;
              Nullable_float____ctor((Nullable_float)&uStack_60,1.0,_MI_Nullable_float___ctor__);
              if (self_00 != (void *)0x0) {
                *(undefined8 *)((long)self_00 + 0x14) = uStack_60;
                SoundManager__PlaySound
                          (0x18c9,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                           (void *)0x0);
                pVVar3 = GM_TypeInfo->statics->Core;
                if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
                  GameManager__SetAllPlayersWeaponsActive(pVVar3,true,(void *)0x0);
                  pVVar3 = GM_TypeInfo->statics->Core;
                  if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                     (self_01 = pVVar3->_mainCharacters,
                     self_01 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)
                     ) {
                    List_object___GetEnumerator
                              (self_01,_MI_List_CharacterController__GetEnumerator__);
                    NStack_70.hasValue = false;
                    NStack_70._1_3_ = 0;
                    NStack_70.value = 0.0;
                    puStack_68 = &uStack_58;
                    while( true ) {
                      bVar2 = Enumerator_object___MoveNext
                                        ((int)&uStack_58,
                                         _MI_Enumerator_CharacterController__MoveNext__);
                      if (!bVar2) break;
                      if (lStack_48 == 0) {
                    /* WARNING: Subroutine does not return */
                        throw_null();
                      }
                      *(undefined1 *)(lStack_48 + 0x418) = 0;
                    }
                    Enumerator_object___Dispose
                              ((int)&uStack_58,_MI_Enumerator_CharacterController__Dispose__);
                    pSVar1 = Action_TypeInfo;
                    self_03 = self->_signalBus;
                    self->_skipPhase1WeaponRequirements = false;
                    self_02 = (System_Action *)object_new(pSVar1);
                    Action___ctor(self_02,self,(int)_MI_OnCharacterLevelUpCompleted__,(void *)0x0);
                    if (self_03 != (Zenject_SignalBus *)0x0) {
                      SignalBus__Subscribe_GameplaySignals_LevelUpCompletedSignal_
                                (self_03,self_02,
                                 _MI_Subscribe_GameplaySignals_LevelUpCompletedSignal___);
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


//@@ 06fb6684 Wilson.Objects.Stages.Background_CitadelOfSkulls$$EnterPhaseTwo

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__EnterPhaseTwo
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar2;
  bool bVar3;
  System_Action *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar4;
  Zenject_SignalBus *self_02;
  undefined8 uStack_48;
  undefined8 uStack_40;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_38;
  
  if ((bRam0000000008647d76 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnCharacterLevelUpCompleted__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_TryUnsubscribe_GameplaySignals_LevelUpCompletedSignal___);
    bRam0000000008647d76 = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  self->CurrentPhase = 3;
  Background_CitadelOfSkulls__DespawnBossSpawnProp(self,a1);
  self_02 = self->_signalBus;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_OnCharacterLevelUpCompleted__,(void *)0x0);
  if (self_02 != (Zenject_SignalBus *)0x0) {
    SignalBus__TryUnsubscribe_GameplaySignals_LevelUpCompletedSignal_
              (self_02,self_00,_MI_TryUnsubscribe_GameplaySignals_LevelUpCompletedSignal___);
    pVVar1 = GM_TypeInfo;
    self->_maxHandsOfDust = 0;
    pVVar4 = pVVar1->statics->Core;
    if ((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (self_01 = pVVar4->_characters,
       self_01 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      while( true ) {
        bVar3 = Enumerator_object___MoveNext
                          ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__);
        pVVar2 = pVStack_38;
        if (!bVar3) {
          Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__)
          ;
          return;
        }
        if (pVStack_38 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) break;
        bVar3 = CharacterController__get_IsProxyFollower(pVStack_38,(void *)0x0);
        if ((bVar3) && (pVVar2->_isDead == false)) {
          self->_maxHandsOfDust = self->_maxHandsOfDust + 1;
        }
      }
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb6880 Wilson.Objects.Stages.Background_CitadelOfSkulls$$EnterPhaseThree

void Background_CitadelOfSkulls__EnterPhaseThree
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  self->CurrentPhase = 4;
  if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
    EnemyNagash__EnterPhaseThree(self->_nagashEnemy,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb68a4 Wilson.Objects.Stages.Background_CitadelOfSkulls$$EnterPhaseFour

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__EnterPhaseFour
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  ArcadeSprite *self_00;
  bool bVar2;
  void *pvVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar4;
  UnityEngine_Transform *self_01;
  PhaserScene *pPVar5;
  VampireSurvivors_Objects_Characters_CharacterController *self_02;
  System_Action *pSVar6;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar7;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar8;
  VampireSurvivors_Framework_ArcanaManager *pVVar9;
  Zenject_SignalBus *self_03;
  undefined8 *puVar10;
  float fVar11;
  UnityEngine_Vector3 value;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  ArcadeSprite *pAStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  ArcadeSprite *pAStack_80;
  Nullable_float NStack_68;
  
  if ((bRam0000000008647d77 & 1) == 0) {
    init_metadata(&Action_GameplaySignals_ReviveCharacterSignal__TypeInfo);
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnReviveCharacter__);
    init_metadata(&MI_StartPhaseFourCinematicSequence__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_TryUnsubscribe_GameplaySignals_ReviveCharacterSignal___);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&MI___c__DisplayClass91_0__EnterPhaseFour_b__0__);
    init_metadata(&__c__DisplayClass91_0_TypeInfo);
    bRam0000000008647d77 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = SoundManager_TypeInfo;
  self->CurrentPhase = 5;
  puStack_88 = (undefined8 *)0x0;
  uStack_90 = 0;
  pAStack_80 = (ArcadeSprite *)0x0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
    rt_class_init(pVVar1,a1);
  }
  fVar11 = SoundManager__get_NormalMusicVolume((void *)0x0);
  NStack_68.hasValue = false;
  NStack_68._1_3_ = 0;
  NStack_68.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_68,fVar11,_MI_Nullable_float___ctor__);
  SoundManager__TransitionMusic(0x13f5,5.0,5.0,NStack_68,(void *)0x0);
  pVVar8 = GM_TypeInfo->statics->Core;
  if ((pVVar8 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pVVar9 = pVVar8->_arcanaManager, pVVar9 != (VampireSurvivors_Framework_ArcanaManager *)0x0)) {
    pVVar9->XpMultiplier = 0.0;
    self_03 = self->_signalBus;
    pvVar3 = (void *)object_new(_Action_GameplaySignals_ReviveCharacterSignal__TypeInfo);
    Action_GameplaySignals_ReviveCharacterSignal____ctor
              (pvVar3,self,(int)_MI_OnReviveCharacter__,(void *)0x0);
    if (self_03 != (Zenject_SignalBus *)0x0) {
      SignalBus__TryUnsubscribe_GameplaySignals_ReviveCharacterSignal_
                (self_03,pvVar3,_MI_TryUnsubscribe_GameplaySignals_ReviveCharacterSignal___);
      pVVar8 = GM_TypeInfo->statics->Core;
      if ((pVVar8 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (pLVar4 = pVVar8->_mainCharacters,
         pLVar4 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
        List_object___GetEnumerator(pLVar4,_MI_List_CharacterController__GetEnumerator__);
        pAStack_80 = pAStack_98;
        puStack_88 = puStack_a0;
        uStack_90 = uStack_a8;
        while (bVar2 = Enumerator_object___MoveNext
                                 ((int)&uStack_90,_MI_Enumerator_CharacterController__MoveNext__),
              bVar2) {
          pvVar3 = (void *)object_new(___c__DisplayClass91_0_TypeInfo);
          Object___ctor(pvVar3,(void *)0x0);
          if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          puVar10 = (undefined8 *)((long)pvVar3 + 0x10);
          *puVar10 = pAStack_80;
          write_barrier(puVar10);
          if ((UnityEngine_Component *)*puVar10 == (UnityEngine_Component *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          self_01 = Component__get_transform((UnityEngine_Component *)*puVar10,(void *)0x0);
          pVVar8 = GM_TypeInfo->statics->Core;
          if (pVVar8 == (VampireSurvivors_Framework_GameManager *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          pPVar5 = GameManager__get_scene(pVVar8,(void *)0x0);
          if (pPVar5 == (PhaserScene *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          if (pPVar5->_renderer == (PhaserScene_Renderer *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          value = VectorUtils__ToVector3
                            (*(Unity_Mathematics_float2 *)(pPVar5->_renderer + 0x34),(void *)0x0);
          if (self_01 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          Transform__set_position(self_01,value,(void *)0x0);
          if ((VampireSurvivors_Objects_Characters_CharacterController *)*puVar10 ==
              (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          CharacterController__ForceSetIsFlipped
                    ((VampireSurvivors_Objects_Characters_CharacterController *)*puVar10,false,
                     (void *)0x0);
          self_02 = (VampireSurvivors_Objects_Characters_CharacterController *)*puVar10;
          if (self_02 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          if (self_02->_isInvul == false) {
            CharacterController__SetInvulForMilliSeconds(self_02,1000.0,(void *)0x0);
          }
          pSVar6 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar6,pvVar3,(int)_MI___c__DisplayClass91_0__EnterPhaseFour_b__0__,
                        (void *)0x0);
          TimerHelper__RegisterMillis
                    (1000.0,pSVar6,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                     (void *)0x0);
        }
        Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_CharacterController__Dispose__);
        pVVar8 = GM_TypeInfo->statics->Core;
        if (pVVar8 != (VampireSurvivors_Framework_GameManager *)0x0) {
          GameManager__SetAllPlayersWeaponsActive(pVVar8,false,(void *)0x0);
          pVVar8 = GM_TypeInfo->statics->Core;
          if ((pVVar8 != (VampireSurvivors_Framework_GameManager *)0x0) &&
             (pLVar4 = pVVar8->_characters,
             pLVar4 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
            List_object___GetEnumerator(pLVar4,_MI_List_CharacterController__GetEnumerator__);
            pAStack_80 = pAStack_98;
            uStack_90 = 0;
            puStack_88 = &uStack_90;
            while( true ) {
              bVar2 = Enumerator_object___MoveNext
                                ((int)&uStack_90,_MI_Enumerator_CharacterController__MoveNext__);
              self_00 = pAStack_80;
              pvVar3 = _MI_Nullable_float___ctor__;
              if (!bVar2) break;
              if (pAStack_80 == (ArcadeSprite *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              *(undefined1 *)&pAStack_80[10]._cachedTrans = 1;
              NStack_68.hasValue = false;
              NStack_68._1_3_ = 0;
              NStack_68.value = 0.0;
              Nullable_float____ctor((Nullable_float)&NStack_68,0.0,pvVar3);
              ArcadeSprite__setVelocity(self_00,0.0,NStack_68,(void *)0x0);
              if (*(VampireSurvivors_Graphics_BaseSpriteAnimation **)&self_00[2].field_0x8 ==
                  (VampireSurvivors_Graphics_BaseSpriteAnimation *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              BaseSpriteAnimation__Pause
                        (*(VampireSurvivors_Graphics_BaseSpriteAnimation **)&self_00[2].field_0x8,
                         (void *)0x0);
              (*self_00->klass[2].vt_ArcadeColliderType_get_gameObject)
                        (self_00,self_00->klass[2].mi_ArcadeColliderType_get_gameObject);
              (**(code **)&self_00->klass[2].field_0x58)
                        (self_00,0,0,1,*(undefined8 *)&self_00->klass[2].field_0x60);
            }
            Enumerator_object___Dispose
                      ((int)&uStack_90,_MI_Enumerator_CharacterController__Dispose__);
            if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
              EnemyNagash__EnterPhaseFour(self->_nagashEnemy,(void *)0x0);
              if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
                fVar11 = self->_nagashEnemy->_enterPhase4Delay;
                pSVar6 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(pSVar6,self,(int)_MI_StartPhaseFourCinematicSequence__,(void *)0x0);
                pVVar7 = TimerHelper__RegisterMillis
                                   (fVar11,pSVar6,(void *)0x0,false,false,
                                    (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                self->_phase4SequenceTimer = pVVar7;
                write_barrier(&self->_phase4SequenceTimer,pVVar7);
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


//@@ 06fb6e88 Wilson.Objects.Stages.Background_CitadelOfSkulls$$EnterPhaseFive

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__EnterPhaseFive
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  void *a1_00;
  VampireSurvivors_Framework_GameManager *pVVar1;
  VampireSurvivors_Objects_Stage *pVVar2;
  float value;
  Nullable_float NStack_28;
  
  if ((bRam0000000008647d78 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundManager_TypeInfo);
    bRam0000000008647d78 = 1;
  }
  self->CurrentPhase = 6;
  if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
    EnemyController__RestoreTint
              ((VampireSurvivors_Objects_Characters_EnemyController *)self->_nagashEnemy,(void *)0x0
              );
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    value = SoundManager__get_NormalMusicVolume((void *)0x0);
    NStack_28.hasValue = false;
    NStack_28._1_3_ = 0;
    NStack_28.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_28,value,_MI_Nullable_float___ctor__);
    SoundManager__TransitionMusic(0x13f9,5.0,5.0,NStack_28,(void *)0x0);
    pVVar1 = GM_TypeInfo->statics->Core;
    if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pVVar2 = pVVar1->_stage, pVVar2 != (VampireSurvivors_Objects_Stage *)0x0)) {
      pVVar2->ForceLevelUpAlwaysCoin = true;
      Background_CitadelOfSkulls__StartPhaseFiveCinematicSequence(self,a1_00);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb7428 Wilson.Objects.Stages.Background_CitadelOfSkulls$$SetupIntroCamera

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__SetupIntroCamera
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  UnityEngine_GameObject *pUVar1;
  UnityEngine_Transform *pUVar2;
  VampireSurvivors_Framework_GameManager *self_00;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar3;
  void *extraout_x1;
  UnityEngine_Transform **ppUVar4;
  UnityEngine_Transform **ppUVar5;
  UnityEngine_Transform *self_01;
  UnityEngine_Vector3 value;
  
  if ((bRam0000000008647d79 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&GameObject_TypeInfo);
    init_metadata(&ProCamera2D_TypeInfo);
    init_metadata(&STR__Nagash_CameraTarget_);
    init_metadata(&STR__Intro_CameraTarget_);
    bRam0000000008647d79 = 1;
    a1 = extraout_x1;
  }
  pUVar1 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo,a1);
  GameObject___ctor(pUVar1,_STR__Intro_CameraTarget_,(void *)0x0);
  if (pUVar1 != (UnityEngine_GameObject *)0x0) {
    pUVar2 = GameObject__get_transform(pUVar1,(void *)0x0);
    ppUVar5 = &self->_cameraAnchorIntro;
    *ppUVar5 = pUVar2;
    write_barrier(ppUVar5,pUVar2);
    if (*ppUVar5 != (UnityEngine_Transform *)0x0) {
      Transform__set_position(*ppUVar5,self->_nagashSpawnPos,(void *)0x0);
      pUVar1 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
      GameObject___ctor(pUVar1,_STR__Nagash_CameraTarget_,(void *)0x0);
      if (pUVar1 != (UnityEngine_GameObject *)0x0) {
        pUVar2 = GameObject__get_transform(pUVar1,(void *)0x0);
        ppUVar4 = &self->_cameraAnchorNagash;
        *ppUVar4 = pUVar2;
        write_barrier(ppUVar4,pUVar2);
        if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
          self_01 = *ppUVar4;
          pUVar2 = Component__get_transform((UnityEngine_Component *)self->_nagashEnemy,(void *)0x0)
          ;
          if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
             (value = Transform__get_position(pUVar2,(void *)0x0),
             self_01 != (UnityEngine_Transform *)0x0)) {
            Transform__set_position(self_01,value,(void *)0x0);
            self_00 = GM_TypeInfo->statics->Core;
            if (self_00 != (VampireSurvivors_Framework_GameManager *)0x0) {
              GameManager__RemoveAllPlayersAsCameraTargets(self_00,1.0,(void *)0x0);
              if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              pCVar3 = ProCamera2D__get_Instance((void *)0x0);
              if (pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
                ProCamera2D__AddCameraTarget
                          (pCVar3,*ppUVar5,1.0,1.0,1.0,(UnityEngine_Vector2)0x0,(void *)0x0);
                pCVar3 = ProCamera2D__get_Instance((void *)0x0);
                if (pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
                  ProCamera2D__AddCameraTarget
                            (pCVar3,*ppUVar4,0.0,0.0,0.0,(UnityEngine_Vector2)0x0,(void *)0x0);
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


//@@ 06fb7944 Wilson.Objects.Stages.Background_CitadelOfSkulls$$StartPhaseZeroPlusIntroSequence

void Background_CitadelOfSkulls__StartPhaseZeroPlusIntroSequence
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  UnityEngine_Transform *p;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar1;
  Wilson_Objects_Enemies_EnemyNagash *pWVar2;
  void *extraout_x1;
  UnityEngine_Transform *self_00;
  
  if ((bRam0000000008647d7a & 1) == 0) {
    init_metadata(&ProCamera2D_TypeInfo);
    bRam0000000008647d7a = 1;
    a1 = extraout_x1;
  }
  Background_CitadelOfSkulls__UpdateSideScrollingCameraPos(self,a1);
  if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
    self_00 = self->_cameraAnchorNagash;
    p = Component__get_transform((UnityEngine_Component *)self->_nagashEnemy,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      Transform__SetParent(self_00,p,(void *)0x0);
      if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      pCVar1 = ProCamera2D__get_Instance((void *)0x0);
      if (pCVar1 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
        ProCamera2D__RemoveCameraTarget(pCVar1,self->_cameraAnchorIntro,1.0,(void *)0x0);
        pCVar1 = ProCamera2D__get_Instance((void *)0x0);
        if (pCVar1 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
          ProCamera2D__AdjustCameraTargetInfluence
                    (pCVar1,self->_cameraAnchorNagash,1.0,1.0,1.0,(void *)0x0);
          if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
            EnemyNagash__EnterPhaseZeroPlus(self->_nagashEnemy,(void *)0x0);
            pWVar2 = self->_nagashEnemy;
            if (pWVar2 != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x06fb7a24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pWVar2->klass->vt_StartIntroSequence)(pWVar2,pWVar2->klass->mi_StartIntroSequence);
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


//@@ 06fb7c5c Wilson.Objects.Stages.Background_CitadelOfSkulls$$StartPhaseFourCinematicSequence

/* WARNING: Removing unreachable block (ram,0x06fb8164) */
/* WARNING: Removing unreachable block (ram,0x06fb7ef8) */
/* WARNING: Removing unreachable block (ram,0x06fb8178) */
/* WARNING: Removing unreachable block (ram,0x06fb7ff8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__StartPhaseFourCinematicSequence
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  uint uVar1;
  bool bVar2;
  void *self_00;
  void *pvVar3;
  List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig *self_01;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_02;
  System_Action *pSVar4;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar5;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar6;
  long lVar7;
  long lVar8;
  Wilson_Objects_Enemies_EnemyNagash *pWVar9;
  int iVar10;
  long *plVar11;
  float fVar12;
  float fVar13;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  long lStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  
  if ((bRam0000000008647d7b & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_EndPhaseFourCinematicSequence__);
    init_metadata(&MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__Dispose__
                 );
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&
                  MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__MoveNext__
                 );
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&
                  MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__get_Current__
                 );
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__Add__);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__GetEnumerator__
                 );
    init_metadata(&MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___ctor__);
    init_metadata(&MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__get_Count__);
    init_metadata(&List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__TypeInfo);
    init_metadata(&__c__DisplayClass95_0_TypeInfo);
    init_metadata(&MI___c__DisplayClass95_1__StartPhaseFourCinematicSequence_b__0__);
    init_metadata(&__c__DisplayClass95_1_TypeInfo);
    bRam0000000008647d7b = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_d0 = 0;
  puStack_c8 = (undefined8 *)0x0;
  lStack_c0 = 0;
  puStack_98 = (undefined8 *)0x0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  iStack_90 = 0;
  uStack_8c = 0;
  self_00 = (void *)object_new(___c__DisplayClass95_0_TypeInfo,a1);
  Object___ctor(self_00,(void *)0x0);
  uStack_f0 = (undefined8 *)CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x18) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x18),self);
    pvVar3 = (void *)object_new(
                               _List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__TypeInfo
                               );
    List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig____ctor
              (pvVar3,_MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___ctor__);
    plVar11 = (long *)((long)self_00 + 0x20);
    *plVar11 = (long)pvVar3;
    write_barrier(plVar11,pvVar3);
    uStack_f0 = (undefined8 *)CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0);
    if ((self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
       (self_01 = self->_nagashEnemy->_blacktalonSpawns,
       uStack_f0 = (undefined8 *)CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0),
       self_01 != (List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig *)0x0)) {
      List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___GetEnumerator
                (self_01,
                 _MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__GetEnumerator__)
      ;
      puStack_98 = (undefined8 *)CONCAT44(uStack_f0._4_4_,(undefined4)uStack_f0);
      uStack_a0 = CONCAT44(uStack_f4,iStack_f8);
      uStack_88 = (undefined4)uStack_e0;
      uStack_84 = (undefined4)((ulong)uStack_e0 >> 0x20);
      iStack_90 = iStack_e8;
      uStack_8c = uStack_e4;
      uStack_80 = (undefined4)uStack_d8;
      uStack_7c = (undefined4)((ulong)uStack_d8 >> 0x20);
      uStack_f0 = puStack_98;
LAB_06fb7e4c:
      bVar2 = Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___MoveNext
                        ((int)&uStack_a0,
                         _MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__MoveNext__
                        );
      iVar10 = iStack_90;
      if (bVar2) {
        uStack_a8 = CONCAT44(uStack_80,uStack_84);
        uStack_b0 = CONCAT44(uStack_88,uStack_8c);
        pVVar6 = GM_TypeInfo->statics->Core;
        if (pVVar6 == (VampireSurvivors_Framework_GameManager *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        self_02 = pVVar6->_mainCharacters;
        if (self_02 == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        List_object___GetEnumerator(self_02,_MI_List_CharacterController__GetEnumerator__);
        puStack_c8 = uStack_f0;
        uStack_d0 = CONCAT44(uStack_f4,iStack_f8);
        lStack_c0 = CONCAT44(uStack_e4,iStack_e8);
        iStack_f8 = 0;
        uStack_f4 = 0;
        uStack_f0 = &uStack_d0;
        do {
          bVar2 = Enumerator_object___MoveNext
                            ((int)&uStack_d0,_MI_Enumerator_CharacterController__MoveNext__);
          if (!bVar2) break;
          if (lStack_c0 == 0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
        } while (*(int *)(lStack_c0 + 300) != iVar10);
        Enumerator_object___Dispose((int)&uStack_d0,_MI_Enumerator_CharacterController__Dispose__);
        lVar8 = _MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__Add__;
        if (!bVar2) {
          pvVar3 = (void *)*plVar11;
          if (pvVar3 != (void *)0x0) {
            lVar7 = *(long *)((long)pvVar3 + 0x10);
            *(int *)((long)pvVar3 + 0x1c) = *(int *)((long)pvVar3 + 0x1c) + 1;
            if (lVar7 != 0) {
              uVar1 = *(uint *)((long)pvVar3 + 0x18);
              if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                lVar7 = lVar7 + (long)(int)uVar1 * 0x14;
                *(uint *)((long)pvVar3 + 0x18) = uVar1 + 1;
                *(int *)(lVar7 + 0x20) = iVar10;
                *(undefined8 *)(lVar7 + 0x2c) = uStack_a8;
                *(undefined8 *)(lVar7 + 0x24) = uStack_b0;
              }
              else {
                iStack_f8 = iVar10;
                uStack_f0._4_4_ = (undefined4)uStack_a8;
                iStack_e8 = (int)((ulong)uStack_a8 >> 0x20);
                uStack_f4 = (undefined4)uStack_b0;
                uStack_f0._0_4_ = (undefined4)((ulong)uStack_b0 >> 0x20);
                List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___AddWithResize
                          (pvVar3,(int)&iStack_f8,
                           *(void **)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
              }
              goto LAB_06fb7e4c;
            }
          }
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        goto LAB_06fb7e4c;
      }
      Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___Dispose
                ((int)&uStack_a0,
                 _MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__Dispose__)
      ;
      lVar8 = *plVar11;
      if (lVar8 != 0) {
        iVar10 = 0;
        *(float *)((long)self_00 + 0x10) = 6.2831855 / (float)*(int *)(lVar8 + 0x18);
        do {
          if (*(int *)(lVar8 + 0x18) <= iVar10) {
            pVVar5 = self->_phase4SequenceTimer;
            if (pVVar5 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
              Timer__Cancel(pVVar5,(void *)0x0);
            }
            pWVar9 = self->_nagashEnemy;
            if (pWVar9 != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
              fVar12 = pWVar9->_perBlacktalonInterval;
              fVar13 = pWVar9->_postBlacktalonsDelay;
              pSVar4 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar4,self,(int)_MI_EndPhaseFourCinematicSequence__,(void *)0x0);
              pVVar5 = TimerHelper__RegisterMillis
                                 (fVar12 * (float)iVar10 + fVar13,pSVar4,(void *)0x0,false,false,
                                  (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
              self->_phase4SequenceTimer = pVVar5;
              write_barrier(&self->_phase4SequenceTimer,pVVar5);
              return;
            }
            break;
          }
          pvVar3 = (void *)object_new(___c__DisplayClass95_1_TypeInfo);
          Object___ctor(pvVar3,(void *)0x0);
          if (pvVar3 == (void *)0x0) break;
          *(undefined8 *)((long)pvVar3 + 0x18) = self_00;
          write_barrier((undefined8 *)((long)pvVar3 + 0x18),self_00);
          *(int *)((long)pvVar3 + 0x10) = iVar10;
          if (self->_nagashEnemy == (Wilson_Objects_Enemies_EnemyNagash *)0x0) break;
          fVar12 = self->_nagashEnemy->_perBlacktalonInterval;
          pSVar4 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar4,pvVar3,
                        (int)_MI___c__DisplayClass95_1__StartPhaseFourCinematicSequence_b__0__,
                        (void *)0x0);
          TimerHelper__RegisterMillis
                    (fVar12 * (float)iVar10,pSVar4,(void *)0x0,false,false,
                     (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
          lVar8 = *plVar11;
          iVar10 = iVar10 + 1;
        } while (lVar8 != 0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb8224 Wilson.Objects.Stages.Background_CitadelOfSkulls$$EndPhaseFourCinematicSequence

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__EndPhaseFourCinematicSequence
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  bool bVar2;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar4;
  void *self_00;
  System_Action *self_01;
  VampireSurvivors_Framework_GameManager *pVVar5;
  VampireSurvivors_Framework_ArcanaManager *pVVar6;
  VampireSurvivors_Objects_Stage *self_02;
  float duration;
  undefined8 uStack_a8;
  undefined8 *puStack_a0;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_80;
  
  if ((bRam0000000008647d7c & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_PhaseFourExtraBackupSequence__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam0000000008647d7c = 1;
  }
  puStack_88 = (undefined8 *)0x0;
  pVVar3 = self->_phase4SequenceTimer;
  uStack_90 = 0;
  pVStack_80 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  if (pVVar3 != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(pVVar3,(void *)0x0);
  }
  pVVar5 = GM_TypeInfo->statics->Core;
  if ((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pLVar4 = pVVar5->_characters,
     pLVar4 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    List_object___GetEnumerator(pLVar4,_MI_List_CharacterController__GetEnumerator__);
    pVStack_80 = pVStack_98;
    puStack_88 = puStack_a0;
    uStack_90 = uStack_a8;
    uStack_a8 = 0;
    puStack_a0 = &uStack_90;
    while( true ) {
      bVar2 = Enumerator_object___MoveNext
                        ((int)&uStack_90,_MI_Enumerator_CharacterController__MoveNext__);
      if (!bVar2) break;
      if (pVStack_80 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      pVStack_80->ForceCinematicMovementDisabled = false;
      if (pVStack_80->_spriteAnimation == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      BaseSpriteAnimation__Resume
                ((VampireSurvivors_Graphics_BaseSpriteAnimation *)pVStack_80->_spriteAnimation,
                 (void *)0x0);
    }
    Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_CharacterController__Dispose__);
    pVVar5 = GM_TypeInfo->statics->Core;
    if (pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) {
      GameManager__SetAllPlayersWeaponsActive(pVVar5,true,(void *)0x0);
      pVVar5 = GM_TypeInfo->statics->Core;
      if ((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (pLVar4 = pVVar5->_mainCharacters,
         pLVar4 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
        List_object___GetEnumerator(pLVar4,_MI_List_CharacterController__GetEnumerator__);
        pVStack_80 = pVStack_98;
        puStack_88 = puStack_a0;
        uStack_90 = uStack_a8;
        uStack_a8 = 0;
        puStack_a0 = &uStack_90;
        while (bVar2 = Enumerator_object___MoveNext
                                 ((int)&uStack_90,_MI_Enumerator_CharacterController__MoveNext__),
              bVar2) {
          if (pVStack_80 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          CharacterController__SetPermanentInvulnerability(pVStack_80,false,(void *)0x0);
        }
        Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_CharacterController__Dispose__);
        self_00 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(self_00,(void *)0x0);
        uStack_a8 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_a8,1.0,_MI_Nullable_float___ctor__);
        pVVar1 = SoundManager_TypeInfo;
        if (self_00 != (void *)0x0) {
          *(undefined8 *)((long)self_00 + 0x14) = uStack_a8;
          if (*(int *)&pVVar1->field_0xe4 == 0) {
            rt_class_init();
          }
          SoundManager__PlaySound
                    (0x18c7,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                     (void *)0x0);
          if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
            EnemyNagash__EnablePhaseFourActions(self->_nagashEnemy,(void *)0x0);
            pVVar5 = GM_TypeInfo->statics->Core;
            if (pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) {
              self_02 = pVVar5->_stage;
              if (cRam000000000862f645 == '\0') {
                init_metadata(&Vector2_TypeInfo);
                cRam000000000862f645 = '\x01';
              }
              if (self_02 != (VampireSurvivors_Objects_Stage *)0x0) {
                Stage__SetOverrideDestructibleSpawnDirection
                          (self_02,true,
                           *(UnityEngine_Vector2 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x28),
                           (void *)0x0);
                pVVar5 = GM_TypeInfo->statics->Core;
                if ((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                   (pVVar6 = pVVar5->_arcanaManager,
                   pVVar6 != (VampireSurvivors_Framework_ArcanaManager *)0x0)) {
                  pVVar6->XpMultiplier = 1.0;
                  if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
                    duration = self->_nagashEnemy->_extraBackupDelay;
                    self_01 = (System_Action *)object_new(Action_TypeInfo);
                    Action___ctor(self_01,self,(int)_MI_PhaseFourExtraBackupSequence__,(void *)0x0);
                    pVVar3 = TimerHelper__RegisterMillis
                                       (duration,self_01,(void *)0x0,false,false,
                                        (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                    self->_phase4SequenceTimer = pVVar3;
                    write_barrier(&self->_phase4SequenceTimer,pVVar3);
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


//@@ 06fb867c Wilson.Objects.Stages.Background_CitadelOfSkulls$$PhaseFourExtraBackupSequence

/* WARNING: Removing unreachable block (ram,0x06fb8aa0) */
/* WARNING: Removing unreachable block (ram,0x06fb89a4) */
/* WARNING: Removing unreachable block (ram,0x06fb8aac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__PhaseFourExtraBackupSequence
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  undefined8 uVar2;
  bool bVar3;
  void *self_00;
  VampireSurvivors_Framework_GameManager *pVVar4;
  PhaserScene *pPVar5;
  List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig *self_01;
  void *self_02;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_03;
  System_Action *self_04;
  void *extraout_x1;
  float fVar6;
  UnityEngine_Vector2 UVar7;
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  long lStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  long lStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int iStack_64;
  
  if ((bRam0000000008647d7d & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__Dispose__
                 );
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&
                  MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__MoveNext__
                 );
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&
                  MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__get_Current__
                 );
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__GetEnumerator__
                 );
    init_metadata(&__c__DisplayClass97_0_TypeInfo);
    init_metadata(&MI___c__DisplayClass97_1__PhaseFourExtraBackupSequence_b__0__);
    init_metadata(&__c__DisplayClass97_1_TypeInfo);
    bRam0000000008647d7d = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  uStack_c0 = 0;
  puStack_b8 = (undefined8 *)0x0;
  lStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  lStack_90 = 0;
  self_00 = (void *)object_new(___c__DisplayClass97_0_TypeInfo,a1);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x20) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x20),self);
    pVVar4 = GM_TypeInfo->statics->Core;
    if (((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pPVar5 = GameManager__get_scene(pVVar4,(void *)0x0), pPVar5 != (PhaserScene *)0x0)) &&
       (pPVar5->_renderer != (PhaserScene_Renderer *)0x0)) {
      UVar7 = VectorUtils__ToVector2
                        (*(Unity_Mathematics_float2 *)(pPVar5->_renderer + 0x34),(void *)0x0);
      *(float *)((long)self_00 + 0x10) = UVar7.x;
      *(float *)((long)self_00 + 0x14) = UVar7.y;
      pVVar4 = GM_TypeInfo->statics->Core;
      if (((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
          (pPVar5 = GameManager__get_scene(pVVar4,(void *)0x0), pVVar1 = GM_TypeInfo,
          pPVar5 != (PhaserScene *)0x0)) && (pPVar5->_renderer != (PhaserScene_Renderer *)0x0)) {
        *(float *)((long)self_00 + 0x10) =
             UVar7.x - (*(float *)(pPVar5->_renderer + 0x10) * 0.5 + -0.5);
        pVVar4 = pVVar1->statics->Core;
        if (((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
            (pPVar5 = GameManager__get_scene(pVVar4,(void *)0x0), pPVar5 != (PhaserScene *)0x0)) &&
           (pPVar5->_renderer != (PhaserScene_Renderer *)0x0)) {
          *(float *)((long)self_00 + 0x18) = *(float *)(pPVar5->_renderer + 0x14) * 0.4;
          if ((self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
             (self_01 = self->_nagashEnemy->_otherCharacterSpawns,
             self_01 != (List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig *)0x0)) {
            List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___GetEnumerator
                      (self_01,
                       _MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__GetEnumerator__
                      );
            iStack_64 = 0;
            uStack_88 = uStack_d0;
            lStack_90 = lStack_d8;
            uStack_80 = uStack_c8;
            do {
              uVar2 = uStack_e8;
              bVar3 = Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___MoveNext
                                ((int)&uStack_a0,
                                 _MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__MoveNext__
                                );
              if (!bVar3) {
                Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___Dispose
                          ((int)&uStack_a0,
                           _MI_Enumerator_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__Dispose__
                          );
                return;
              }
              self_02 = (void *)object_new(___c__DisplayClass97_1_TypeInfo);
              Object___ctor(self_02,(void *)0x0);
              if (self_02 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              *(undefined8 *)((long)self_02 + 0x28) = self_00;
              write_barrier((undefined8 *)((long)self_02 + 0x28),self_00);
              *(undefined4 *)((long)self_02 + 0x20) = (undefined4)uStack_80;
              pVVar1 = GM_TypeInfo;
              *(undefined8 *)((long)self_02 + 0x18) = uStack_88;
              *(long *)((long)self_02 + 0x10) = lStack_90;
              pVVar4 = pVVar1->statics->Core;
              if (pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              self_03 = pVVar4->_mainCharacters;
              if (self_03 == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              List_object___GetEnumerator(self_03,_MI_List_CharacterController__GetEnumerator__);
              uStack_e8 = 0;
              puStack_b8 = puStack_e0;
              uStack_c0 = uVar2;
              lStack_b0 = lStack_d8;
              do {
                bVar3 = Enumerator_object___MoveNext
                                  ((int)&uStack_c0,_MI_Enumerator_CharacterController__MoveNext__);
                if (!bVar3) break;
                if (lStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
              } while (*(int *)(lStack_b0 + 300) != *(int *)((long)self_02 + 0x10));
              Enumerator_object___Dispose
                        ((int)&uStack_c0,_MI_Enumerator_CharacterController__Dispose__);
              puStack_e0 = &uStack_c0;
              if (!bVar3) {
                if (self->_nagashEnemy == (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                fVar6 = self->_nagashEnemy->_extraBackupInterval;
                self_04 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_04,self_02,
                              (int)_MI___c__DisplayClass97_1__PhaseFourExtraBackupSequence_b__0__,
                              (void *)0x0);
                TimerHelper__RegisterMillis
                          (fVar6 * (float)iStack_64,self_04,(void *)0x0,false,false,
                           (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                iStack_64 = iStack_64 + 1;
              }
            } while( true );
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb7690 Wilson.Objects.Stages.Background_CitadelOfSkulls$$StartPhaseFiveCinematicSequence

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__StartPhaseFiveCinematicSequence
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  UnityEngine_Transform *self_01;
  void *t;
  DG_Tweening_TweenCallback *self_02;
  DG_Tweening_Tween *tween;
  void *a1_00;
  VampireSurvivors_Framework_GameManager *pVVar2;
  BaseBody *pBVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector3 UVar5;
  undefined8 uStack_98;
  undefined8 uStack_90;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_70;
  
  if ((bRam0000000008647d7e & 1) == 0) {
    init_metadata(&MI_PhaseFiveCinematicSequenceP2__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam0000000008647d7e = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  pVStack_70 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_00 = pVVar2->_characters,
     self_00 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    pVStack_70 = pVStack_88;
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_80,_MI_Enumerator_CharacterController__MoveNext__), bVar1
          ) {
      if (pVStack_70 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      pVStack_70->ForceCinematicMovementDisabled = true;
      pVStack_70->ForceAllowFollowerOffscreen = true;
      CharacterController__SetPermanentInvulnerability(pVStack_70,true,(void *)0x0);
    }
    Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__);
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
      GameManager__RemoveAllEquipmentFromPlayers(pVVar2,false,false,(void *)0x0);
      if (self->_cameraAnchorNagash != (UnityEngine_Transform *)0x0) {
        Transform__SetParent(self->_cameraAnchorNagash,(UnityEngine_Transform *)0x0,(void *)0x0);
        if ((self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
           (pBVar3 = self->_nagashEnemy->body, pBVar3 != (BaseBody *)0x0)) {
          UVar4 = VectorUtils__ToVector3(pBVar3->_center,(void *)0x0);
          if ((self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
             (self_01 = Component__get_transform
                                  ((UnityEngine_Component *)self->_nagashEnemy,(void *)0x0),
             self_01 != (UnityEngine_Transform *)0x0)) {
            UVar5 = Transform__get_position(self_01,(void *)0x0);
            UVar4.x = UVar5.x;
            t = ShortcutExtensions__DOMove(self->_cameraAnchorNagash,UVar4,2.0,false,(void *)0x0);
            self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
            TweenCallback___ctor(self_02,self,(int)_MI_PhaseFiveCinematicSequenceP2__,(void *)0x0);
            tween = TweenSettingsExtensions__OnComplete_object_
                              (t,self_02,
                               _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
            TweenExtensions__SetGameId(tween,(void *)0x0);
            Background_CitadelOfSkulls__DoScreenShake(self,a1_00);
            pVVar2 = GM_TypeInfo->statics->Core;
            if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
              pVVar2->CanPause = false;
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


//@@ 06fb8e30 Wilson.Objects.Stages.Background_CitadelOfSkulls$$PhaseFiveCinematicSequenceP2

void Background_CitadelOfSkulls__PhaseFiveCinematicSequenceP2
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  uint totalRainQuantity;
  uint totalFountainQuantity;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a3;
  void *in_x3;
  Wilson_Objects_Enemies_EnemyNagash *pWVar1;
  float fVar2;
  double dVar3;
  float fVar4;
  float duration;
  double dVar5;
  float fVar6;
  double dStack_48;
  
  pWVar1 = self->_nagashEnemy;
  if (pWVar1 == (Wilson_Objects_Enemies_EnemyNagash *)0x0) goto LAB_06fb8fd8;
  duration = pWVar1->_fountainRewardsDurationMs;
  fVar6 = pWVar1->_fountainRewardsIntervalMs;
  if (cRam000000000862ed90 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
    a1 = extraout_x1;
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Math_TypeInfo,a1);
    a1 = extraout_x1_00;
  }
  pWVar1 = self->_nagashEnemy;
  if (pWVar1 == (Wilson_Objects_Enemies_EnemyNagash *)0x0) goto LAB_06fb8fd8;
  fVar2 = pWVar1->_delayBeforeCreditsMs;
  fVar4 = pWVar1->RainRewardsCoinPickupsPerSecond;
  if (cRam000000000862f722 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862f722 = '\x01';
    a1 = extraout_x1_01;
  }
  fVar2 = fVar4 * (fVar2 + 3000.0 + 5000.0) * 0.001;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Math_TypeInfo,a1);
  }
  dVar5 = (double)fVar2;
  dVar3 = (double)func_0x07bc5ce0(dVar5,&dStack_48);
  if (0.0 <= fVar2) {
    if (dVar3 == 0.5) {
      dVar3 = 1.0;
      goto LAB_06fb8f3c;
    }
    dStack_48 = (double)(long)(dVar5 + 0.5);
  }
  else if (dVar3 == -0.5) {
    dVar3 = -1.0;
LAB_06fb8f3c:
    if (((long)dStack_48 & 1U) != 0) {
      dStack_48 = dStack_48 + dVar3;
    }
  }
  else {
    dStack_48 = (double)(long)(dVar5 + -0.5);
  }
  if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
    fVar6 = duration / fVar6;
    totalRainQuantity = 0x80000000;
    if (dStack_48 != INFINITY) {
      totalRainQuantity = (int)dStack_48;
    }
    a3 = (void *)(ulong)totalRainQuantity;
    totalFountainQuantity = 0x80000000;
    if ((float)(int)fVar6 != INFINITY) {
      totalFountainQuantity = (int)fVar6;
    }
    Background_CitadelOfSkulls__CalculateCoinRewardValueMultiplier
              (self,(float)self->_nagashEnemy->_rewardsCoinsTotalValue,totalFountainQuantity,
               totalRainQuantity,in_x3);
    Background_CitadelOfSkulls__BeginFountainRewards(self,duration,totalFountainQuantity,a3);
    return;
  }
LAB_06fb8fd8:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb92e8 Wilson.Objects.Stages.Background_CitadelOfSkulls$$PhaseFiveCinematicSequenceP3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__PhaseFiveCinematicSequenceP3
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  System_Action *self_00;
  void *a1_00;
  
  if ((bRam0000000008647d7f & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_PhaseFiveCinematicSequenceP4__);
    bRam0000000008647d7f = 1;
  }
  if (self->_shakeTween != (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0) {
    MultiTargetTween__Kill(self->_shakeTween,(void *)0x0);
  }
  if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
    EnemyNagash__DoDeathSequence(self->_nagashEnemy,(void *)0x0);
    Background_CitadelOfSkulls__BeginRainRewards(self,a1_00);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_PhaseFiveCinematicSequenceP4__,(void *)0x0);
    TimerHelper__RegisterMillis
              (3000.0,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0
              );
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb96f0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$PhaseFiveCinematicSequenceP4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__PhaseFiveCinematicSequenceP4
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  void *extraout_x1;
  undefined8 *puVar1;
  System_Action *pSVar2;
  void *object;
  float duration;
  
  if ((bRam0000000008647d80 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_PhaseFiveCinematicSequenceP5__);
    init_metadata(&MI___c__PhaseFiveCinematicSequenceP4_b__101_0__);
    init_metadata(&__c_TypeInfo);
    bRam0000000008647d80 = 1;
    a1 = extraout_x1;
  }
  Background_CitadelOfSkulls__ResetCameraToNormalState(self,a1);
  if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
    rt_class_init();
  }
  puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pSVar2 = (System_Action *)puVar1[1];
  if (pSVar2 == (System_Action *)0x0) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      rt_class_init();
      puVar1 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    object = (void *)*puVar1;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,object,(int)_MI___c__PhaseFiveCinematicSequenceP4_b__101_0__,(void *)0x0);
    puVar1 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar1 = pSVar2;
    write_barrier(puVar1,pSVar2);
  }
  TimerHelper__RegisterMillis
            (1000.0,pSVar2,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
  if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
    duration = self->_nagashEnemy->_delayBeforeCreditsMs;
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self,(int)_MI_PhaseFiveCinematicSequenceP5__,(void *)0x0);
    TimerHelper__RegisterMillis
              (duration,pSVar2,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
               (void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb9920 Wilson.Objects.Stages.Background_CitadelOfSkulls$$PhaseFiveCinematicSequenceP5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__PhaseFiveCinematicSequenceP5
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  System_Action *self_00;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar1;
  VampireSurvivors_MainGamePage *self_01;
  
  if ((bRam0000000008647d81 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnFadedToBlack__);
    init_metadata(&GM_TypeInfo);
    bRam0000000008647d81 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
    self_01 = pVVar1->MainUI;
    pVVar1->CanInterrupt = false;
    pVVar1->CanPause = false;
    self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
    Action___ctor(self_00,self,(int)_MI_OnFadedToBlack__,(void *)0x0);
    if (self_01 != (VampireSurvivors_MainGamePage *)0x0) {
      MainGamePage__DoGenericBlackoutFade(self_01,true,5000.0,self_00,true,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb99e4 Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnFadedToBlack

void Background_CitadelOfSkulls__OnFadedToBlack
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  bool bVar1;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_00;
  VampireSurvivors_MainGamePage *self_01;
  void *a1_00;
  void *in_x2;
  VampireSurvivors_Framework_GameManager *pVVar2;
  
  self_00 = self;
  if ((bRam0000000008647d82 & 1) == 0) {
    self_00 = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)init_metadata(&GM_TypeInfo);
    bRam0000000008647d82 = 1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
    pVVar2->CanInterrupt = true;
    Background_CitadelOfSkulls__TryGiveRelicReward(self_00,0x147a,in_x2);
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
      bVar1 = GameManager__HasQueuedIngamePopup(pVVar2,(void *)0x0);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (bVar1) {
        if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
           (pVVar2->MainUI != (VampireSurvivors_MainGamePage *)0x0)) {
          MainGamePage__ShowHideGenericBlackoutBackground(pVVar2->MainUI,true,(void *)0x0);
          pVVar2 = GM_TypeInfo->statics->Core;
          if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
             (self_01 = pVVar2->MainUI, self_01 != (VampireSurvivors_MainGamePage *)0x0)) {
            MainGamePage__DoGenericBlackoutFade
                      (self_01,false,500.0,(System_Action *)0x0,false,(void *)0x0);
            self->_waitBeforeCredits = true;
            return;
          }
        }
      }
      else if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
        pVVar2->CanInterrupt = false;
        Background_CitadelOfSkulls__ShowCredits
                  ((Wilson_Objects_Stages_Background_CitadelOfSkulls *)(ulong)bVar1,a1_00);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb9ae0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$ShowCredits

void Background_CitadelOfSkulls__ShowCredits
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *pVVar1;
  
  if ((bRam0000000008647d83 & 1) == 0) {
    self = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)init_metadata(&GM_TypeInfo);
    bRam0000000008647d83 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
    pVVar1->CanPause = true;
    self = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0;
    if (pVVar1->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) {
      PlayerOptions__Save(pVVar1->_playerOptions,true,false,(void *)0x0);
      pVVar1 = GM_TypeInfo->statics->Core;
      self = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0;
      if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
        GameManager__EnterCreditEndingScene(pVVar1,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(self);
}


//@@ 06fb8b4c Wilson.Objects.Stages.Background_CitadelOfSkulls$$DoScreenShake

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__DoScreenShake
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  DG_Tweening_TweenCallback_c *pDVar1;
  VampireSurvivors_Objects_PlayerOptions *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  VampireSurvivors_Framework_PhaserTweens_TweenConfig *self_01;
  Array_void *pAVar3;
  PhaserScene *pPVar4;
  DG_Tweening_TweenCallback *pDVar5;
  VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *pVVar6;
  undefined8 uVar7;
  VampireSurvivors_Framework_GameManager *pVVar8;
  long lVar9;
  undefined8 *puVar10;
  void *pvVar11;
  Nullable_float NStack_48;
  
  if ((bRam0000000008647d84 & 1) == 0) {
    init_metadata(&MI__DoScreenShake_b__105_0__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&object___TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&TweenConfig_TypeInfo);
    init_metadata(&Tweens_TypeInfo);
    init_metadata(&MI___c__DoScreenShake_b__105_1__);
    init_metadata(&__c_TypeInfo);
    bRam0000000008647d84 = 1;
  }
  pVVar8 = GM_TypeInfo->statics->Core;
  if (((pVVar8 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (self_00 = pVVar8->_playerOptions, self_00 != (VampireSurvivors_Objects_PlayerOptions *)0x0))
     && (pVVar2 = PlayerOptions__get_Config(self_00,(void *)0x0),
        pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
    if (pVVar2->ScreenShakeEnabled == false) {
      return;
    }
    self_01 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)
              object_new(TweenConfig_TypeInfo);
    TweenConfig___ctor(self_01,(void *)0x0);
    pAVar3 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
    pVVar8 = GM_TypeInfo->statics->Core;
    if (((pVVar8 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pPVar4 = GameManager__get_scene(pVVar8,(void *)0x0), pPVar4 != (PhaserScene *)0x0)) &&
       ((pPVar4->cameras != (PhaserScene_CameraSet *)0x0 &&
        ((lVar9 = *(long *)(pPVar4->cameras + 0x10), lVar9 != 0 && (pAVar3 != (Array_void *)0x0)))))
       ) {
      pvVar11 = *(void **)(lVar9 + 0x20);
      if ((pvVar11 != (void *)0x0) &&
         (lVar9 = func_0x03688228(pvVar11,*(undefined8 *)(*(long *)pAVar3 + 0x40)), lVar9 == 0)) {
        uVar7 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
        throw_exc(uVar7,0);
      }
      if (pAVar3->length == 0) {
                    /* WARNING: Subroutine does not return */
        throw_range();
      }
      pAVar3->items[0] = pvVar11;
      write_barrier(pAVar3->items,pvVar11);
      if (self_01 != (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0) {
        self_01->targets = pAVar3;
        write_barrier(&self_01->targets,pAVar3);
        if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
          NStack_48.hasValue = false;
          NStack_48._1_3_ = 0;
          NStack_48.value = 0.0;
          Nullable_float____ctor
                    ((Nullable_float)&NStack_48,self->_nagashEnemy->_deathScreenShakeAmount,
                     _MI_Nullable_float___ctor__);
          pDVar1 = TweenCallback_TypeInfo;
          self_01->duration = 40.0;
          self_01->yoyo = true;
          self_01->x = NStack_48;
          self_01->repeat = -1;
          pDVar5 = (DG_Tweening_TweenCallback *)object_new(pDVar1);
          TweenCallback___ctor(pDVar5,self,(int)_MI__DoScreenShake_b__105_0__,(void *)0x0);
          self_01->onStart = pDVar5;
          write_barrier(&self_01->onStart,pDVar5);
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            rt_class_init();
          }
          puVar10 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          pDVar5 = (DG_Tweening_TweenCallback *)puVar10[2];
          if (pDVar5 == (DG_Tweening_TweenCallback *)0x0) {
            if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
              rt_class_init();
              puVar10 = *(undefined8 **)(___c_TypeInfo + 0xb8);
            }
            pvVar11 = (void *)*puVar10;
            pDVar5 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
            TweenCallback___ctor(pDVar5,pvVar11,(int)_MI___c__DoScreenShake_b__105_1__,(void *)0x0);
            puVar10 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
            *puVar10 = pDVar5;
            write_barrier(puVar10,pDVar5);
          }
          self_01->onComplete = pDVar5;
          write_barrier(&self_01->onComplete,pDVar5);
          if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          pVVar6 = Tweens__Add(self_01,(void *)0x0);
          self->_shakeTween = pVVar6;
          write_barrier(&self->_shakeTween,pVVar6);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb9b64 Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnNagashIntroMoveCompleted

void Background_CitadelOfSkulls__OnNagashIntroMoveCompleted
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  Background_CitadelOfSkulls__ShowNagashBossDialogue(self,a1);
  return;
}


//@@ 06fb9860 Wilson.Objects.Stages.Background_CitadelOfSkulls$$ResetCameraToNormalState

void Background_CitadelOfSkulls__ResetCameraToNormalState
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *self_00;
  VampireSurvivors_Framework_GameManager *pVVar1;
  void *extraout_x1;
  
  if ((bRam0000000008647d85 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&ProCamera2D_TypeInfo);
    bRam0000000008647d85 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
    rt_class_init(ProCamera2D_TypeInfo,a1);
  }
  self_00 = ProCamera2D__get_Instance((void *)0x0);
  if (self_00 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
    ProCamera2D__AdjustCameraTargetInfluence
              (self_00,self->_cameraAnchorNagash,0.0,0.0,1.0,(void *)0x0);
    pVVar1 = GM_TypeInfo->statics->Core;
    if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
      GameManager__AddAllPlayersAsCameraTargets(pVVar1,1.0,(void *)0x0);
      pVVar1 = GM_TypeInfo->statics->Core;
      if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
        GameManager__SetPlayerWorldBoundCollision(pVVar1,false,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb9b68 Wilson.Objects.Stages.Background_CitadelOfSkulls$$SpawnCinematicFollower

VampireSurvivors_Objects_Characters_CharacterController *
Background_CitadelOfSkulls__SpawnCinematicFollower
          (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,int config,
          UnityEngine_Vector2 spawnPos,void *a3)

{
  VampireSurvivors_Framework_GameManager *pVVar1;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar2;
  int *piVar3;
  
  piVar3 = (int *)(ulong)(uint)config;
  if ((bRam0000000008647d86 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008647d86 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
    pVVar2 = GameManager__get_Player(pVVar1,(void *)0x0);
    pVVar1 = GM_TypeInfo->statics->Core;
    if (pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) {
      pVVar2 = GameManager__AddStageCinematicFollower
                         (pVVar1,*piVar3,pVVar2,spawnPos,piVar3[1],(void *)0x0);
      if (piVar3[1] == 0xf) {
        if ((pVVar2 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) ||
           (pVVar2->_deficiencyControl ==
            (VampireSurvivors_Objects_Algorithm_CharacterADControl *)0x0)) goto LAB_06fb9c38;
        *(int *)(pVVar2->_deficiencyControl + 0x5c) = piVar3[4];
      }
      else if (pVVar2 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
      goto LAB_06fb9c38;
      CharacterController__SyncPlayerStatsWithFollowedCharacter(pVVar2,(void *)0x0);
      return pVVar2;
    }
  }
LAB_06fb9c38:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb9c3c Wilson.Objects.Stages.Background_CitadelOfSkulls$$RemoveAllWeaponsFromCinematicFollower

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__RemoveAllWeaponsFromCinematicFollower
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,
               VampireSurvivors_Objects_Characters_CharacterController *cinematicFollower,void *a2)

{
  int item;
  uint uVar1;
  long lVar2;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  List_VampireSurvivors_Objects_Equipment *self_01;
  void *pvVar4;
  Zenject_SignalBus *self_02;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_a8;
  void *pvStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam0000000008647d87 & 1) == 0) {
    init_metadata(&MI_Enumerator_Equipment__Dispose__);
    init_metadata(&MI_Enumerator_WeaponType__Dispose__);
    init_metadata(&MI_Enumerator_WeaponType__MoveNext__);
    init_metadata(&MI_Enumerator_Equipment__MoveNext__);
    init_metadata(&MI_Enumerator_Equipment__get_Current__);
    init_metadata(&MI_Enumerator_WeaponType__get_Current__);
    init_metadata(&MI_List_WeaponType__Add__);
    init_metadata(&MI_List_WeaponType__GetEnumerator__);
    init_metadata(&MI_List_Equipment__GetEnumerator__);
    init_metadata(&MI_List_WeaponType___ctor__);
    init_metadata(&List_WeaponType__TypeInfo);
    init_metadata(&MI_Fire_GameplaySignals_RemoveWeaponFromCharacterSignal___);
    bRam0000000008647d87 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  pVStack_a8 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  pvStack_a0 = (void *)0x0;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  if (((cinematicFollower != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
      (cinematicFollower->_weaponsManager != (VampireSurvivors_Objects_CharacterWeaponsManager *)0x0
      )) && (self_01 = cinematicFollower->_weaponsManager->ActiveEquipment,
            self_01 != (List_VampireSurvivors_Objects_Equipment *)0x0)) {
    List_object___GetEnumerator(self_01,_MI_List_Equipment__GetEnumerator__);
    lStack_70 = lStack_b0;
    uStack_78 = uStack_b8;
    uStack_80 = uStack_c0;
    while( true ) {
      bVar3 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_Equipment__MoveNext__);
      lVar2 = _MI_List_WeaponType__Add__;
      if (!bVar3) break;
      if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      if (self_00 == (System_Collections_Generic_List_T_ *)0x0) {
LAB_06fb9ec4:
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      pvVar4 = self_00[2]._syncRoot;
      item = *(int *)(lStack_70 + 0x48);
      *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      if (pvVar4 == (void *)0x0) goto LAB_06fb9ec4;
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
    Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Equipment__Dispose__);
    if (self_00 != (System_Collections_Generic_List_T_ *)0x0) {
      List_Int32Enum___GetEnumerator(self_00,_MI_List_WeaponType__GetEnumerator__);
      while( true ) {
        bVar3 = Enumerator_Int32Enum___MoveNext
                          ((int)&uStack_98,_MI_Enumerator_WeaponType__MoveNext__);
        if (!bVar3) {
          Enumerator_Int32Enum___Dispose((int)&uStack_98,_MI_Enumerator_WeaponType__Dispose__);
          return;
        }
        uVar1 = (uint)uStack_88;
        self_02 = self->_signalBus;
        pvStack_a0 = (void *)0x0;
        pVStack_a8 = cinematicFollower;
        write_barrier(&pVStack_a8,cinematicFollower);
        pvStack_a0._0_5_ = (uint5)uVar1;
        if (self_02 == (Zenject_SignalBus *)0x0) break;
        SignalBus__Fire_GameplaySignals_RemoveWeaponFromCharacterSignal_
                  (self_02,(int)pVStack_a8,pvStack_a0);
      }
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb7a2c Wilson.Objects.Stages.Background_CitadelOfSkulls$$UpdateSideScrollingCameraPos

void Background_CitadelOfSkulls__UpdateSideScrollingCameraPos
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  PhaserScene *pPVar1;
  UnityEngine_Transform *self_00;
  VampireSurvivors_Framework_GameManager *pVVar2;
  World *self_01;
  ArcadeTransform *pAVar3;
  UnityEngine_Transform *self_02;
  Wilson_Objects_Enemies_EnemyNagash *self_03;
  float fVar4;
  float width;
  float height;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  Unity_Mathematics_float2 UVar9;
  
  if ((bRam0000000008647d88 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008647d88 = 1;
  }
  if (self->CurrentPhase == 6) {
    return;
  }
  pPVar1 = BackgroundManager__get_scene
                     ((VampireSurvivors_Objects_Stages_BackgroundManager *)self,(void *)0x0);
  if ((pPVar1 != (PhaserScene *)0x0) && (pPVar1->_renderer != (PhaserScene_Renderer *)0x0)) {
    fVar4 = *(float *)(pPVar1->_renderer + 0x10);
    pPVar1 = BackgroundManager__get_scene
                       ((VampireSurvivors_Objects_Stages_BackgroundManager *)self,(void *)0x0);
    if ((pPVar1 != (PhaserScene *)0x0) &&
       ((pPVar1->_renderer != (PhaserScene_Renderer *)0x0 &&
        (self_03 = self->_nagashEnemy, self_03 != (Wilson_Objects_Enemies_EnemyNagash *)0x0)))) {
      fVar5 = *(float *)(pPVar1->_renderer + 0x14);
      self_02 = self->_cameraAnchorNagash;
      self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_03,(void *)0x0);
      if (self_00 != (UnityEngine_Transform *)0x0) {
        UVar8 = Transform__get_position(self_00,(void *)0x0);
        UVar9 = float2__op_Implicit(UVar8._0_8_,(void *)0x0);
        if (self_03->body != (BaseBody *)0x0) {
          pAVar3 = self_03->body->_transform;
          if (pAVar3 == (ArcadeTransform *)0x0) goto LAB_06fb7c58;
          *(Unity_Mathematics_float2 *)(pAVar3 + 0x48) = UVar9;
        }
        if ((self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
           (self_02 != (UnityEngine_Transform *)0x0)) {
          fVar4 = fVar4 * 0.5;
          UVar8.x = (UVar9.x - fVar4) + (self->_nagashEnemy->_cameraOffset).x;
          UVar8.y = (self->_nagashSpawnPos).y;
          UVar8.z = 0.0;
          Transform__set_position(self_02,UVar8,(void *)0x0);
          pVVar2 = GM_TypeInfo->statics->Core;
          if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
             (((pPVar1 = GameManager__get_scene(pVVar2,(void *)0x0), pPVar1 != (PhaserScene *)0x0 &&
               (pPVar1->_renderer != (PhaserScene_Renderer *)0x0)) &&
              (pVVar2 = GM_TypeInfo->statics->Core,
              pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0)))) {
            fVar6 = *(float *)(pPVar1->_renderer + 0x34);
            pPVar1 = GameManager__get_scene(pVVar2,(void *)0x0);
            if ((pPVar1 != (PhaserScene *)0x0) && (pPVar1->_renderer != (PhaserScene_Renderer *)0x0)
               ) {
              fVar7 = *(float *)(pPVar1->_renderer + 0x38);
              pPVar1 = BackgroundManager__get_scene
                                 ((VampireSurvivors_Objects_Stages_BackgroundManager *)self,
                                  (void *)0x0);
              if ((pPVar1 != (PhaserScene *)0x0) &&
                 (pPVar1->_renderer != (PhaserScene_Renderer *)0x0)) {
                width = *(float *)(pPVar1->_renderer + 0x10);
                pPVar1 = BackgroundManager__get_scene
                                   ((VampireSurvivors_Objects_Stages_BackgroundManager *)self,
                                    (void *)0x0);
                if ((pPVar1 != (PhaserScene *)0x0) &&
                   (pPVar1->_renderer != (PhaserScene_Renderer *)0x0)) {
                  height = *(float *)(pPVar1->_renderer + 0x14);
                  pPVar1 = BackgroundManager__get_scene
                                     ((VampireSurvivors_Objects_Stages_BackgroundManager *)self,
                                      (void *)0x0);
                  if ((pPVar1 != (PhaserScene *)0x0) && (pPVar1->physics != (ArcadePhysics *)0x0)) {
                    if (cRam00000000086360fc == '\0') {
                      init_metadata(&ArcadePhysics_TypeInfo);
                      cRam00000000086360fc = '\x01';
                    }
                    self_01 = ArcadePhysics_TypeInfo->statics->s_world;
                    if (self_01 != (World *)0x0) {
                      World__setBounds(self_01,fVar6 - fVar4,fVar7 - fVar5 * 0.5,width,height,
                                       (Nullable_int)0x0,true,true,true,(void *)0x0);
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
LAB_06fb7c58:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb9f80 Wilson.Objects.Stages.Background_CitadelOfSkulls$$ConstructCoinRewardQueue

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__ConstructCoinRewardQueue
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *rewardQueue,
               int quantity,void *a3)

{
  int amount;
  int amount_00;
  int amount_01;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_00;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_01;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_02;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_03;
  void *in_x4;
  float fVar1;
  float fVar2;
  
  if ((bRam0000000008647d89 & 1) == 0) {
    init_metadata(&MI_Shuffle_ItemType___);
    bRam0000000008647d89 = 1;
  }
  if (cRam000000000862ed90 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
  }
  self_00 = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)Math_TypeInfo;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    self_00 = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)rt_class_init();
  }
  fVar2 = (float)quantity * 0.2;
  fVar1 = (float)quantity * 0.35;
  amount = -0x80000000;
  if ((float)(int)fVar2 != INFINITY) {
    amount = (int)fVar2;
  }
  amount_00 = -0x80000000;
  if ((float)(int)((float)quantity / 4.0) != INFINITY) {
    amount_00 = (int)((float)quantity / 4.0);
  }
  amount_01 = -0x80000000;
  if ((float)(int)fVar1 != INFINITY) {
    amount_01 = (int)fVar1;
  }
  Background_CitadelOfSkulls__AddRewardsOfTypeToQueue(self_00,rewardQueue,2,amount_01,in_x4);
  Background_CitadelOfSkulls__AddRewardsOfTypeToQueue(self_01,rewardQueue,3,amount_00,in_x4);
  Background_CitadelOfSkulls__AddRewardsOfTypeToQueue(self_02,rewardQueue,4,amount,in_x4);
  Background_CitadelOfSkulls__AddRewardsOfTypeToQueue(self_03,rewardQueue,5,amount,in_x4);
  Extensions__Shuffle_Int32Enum_(*(void **)rewardQueue,_MI_Shuffle_ItemType___);
  return;
}


//@@ 06fba128 Wilson.Objects.Stages.Background_CitadelOfSkulls$$AddRewardsOfTypeToQueue

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__AddRewardsOfTypeToQueue
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *rewardQueue,int type,
               int amount,void *a4)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  System_Collections_Generic_List_T_ *self_00;
  void *pvVar4;
  
  if ((bRam0000000008647d8a & 1) == 0) {
    init_metadata(&MI_Contains_ItemType___);
    init_metadata(&ItemTypeExtensions_TypeInfo);
    init_metadata(&MI_List_ItemType__Add__);
    bRam0000000008647d8a = 1;
  }
  if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  if (cRam0000000008647e0f == '\0') {
    init_metadata(&ItemTypeExtensions_TypeInfo);
    cRam0000000008647e0f = '\x01';
  }
  if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar3 = Enumerable__Contains_Int32Enum_
                    (ItemTypeExtensions_TypeInfo->statics->AllCoinAwards,type,
                     _MI_Contains_ItemType___);
  if ((type == 6 || bVar3) && (0 < amount)) {
    do {
      lVar2 = _MI_List_ItemType__Add__;
      self_00 = *(System_Collections_Generic_List_T_ **)rewardQueue;
      if (self_00 == (System_Collections_Generic_List_T_ *)0x0) {
LAB_06fba274:
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      pvVar4 = self_00[2]._syncRoot;
      *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      if (pvVar4 == (void *)0x0) goto LAB_06fba274;
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        *(int *)((long)pvVar4 + (long)(int)uVar1 * 4 + 0x20) = type;
      }
      else {
        List_Int32Enum___AddWithResize
                  (self_00,type,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      amount = amount + -1;
    } while (amount != 0);
  }
  return;
}


//@@ 06fb8fdc Wilson.Objects.Stages.Background_CitadelOfSkulls$$CalculateCoinRewardValueMultiplier

void Background_CitadelOfSkulls__CalculateCoinRewardValueMultiplier
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,float rewardsTotalValue,
               int totalFountainQuantity,int totalRainQuantity,void *a4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (cRam000000000862ed90 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
  }
  if ((*(int *)&Math_TypeInfo->field_0xe4 == 0) && (rt_class_init(), cRam000000000862ed90 == '\0'))
  {
    init_metadata(&Math_TypeInfo);
    cRam000000000862ed90 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  fVar4 = (float)(totalRainQuantity + totalFountainQuantity);
  fVar6 = (float)(totalRainQuantity + totalFountainQuantity) / 4.0;
  fVar5 = fVar4 * 0.35;
  fVar4 = fVar4 * 0.2;
  iVar1 = -0x80000000;
  if ((float)(int)fVar5 != INFINITY) {
    iVar1 = (int)fVar5;
  }
  iVar2 = 0;
  if ((float)(int)fVar6 != INFINITY) {
    iVar2 = (int)fVar6 * 10;
  }
  iVar3 = -0x80000000;
  if ((float)(int)fVar4 != INFINITY) {
    iVar3 = (int)fVar4 * 0x7d;
  }
  self->_coinRewardValueModifier = rewardsTotalValue / (float)(iVar2 + iVar1 + iVar3);
  return;
}


//@@ 06fb9150 Wilson.Objects.Stages.Background_CitadelOfSkulls$$BeginFountainRewards

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__BeginFountainRewards
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,float duration,
               int amountOfCoinDrops,void *a3)

{
  System_Action *pSVar1;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  void *in_x3;
  List_int *pLVar3;
  Wilson_Objects_Enemies_EnemyNagash *pWVar4;
  float fVar5;
  
  if ((bRam0000000008647d8b & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_MakeNagashCoinFountainReward__);
    init_metadata(&MI_MakeNagashGemFountainReward__);
    init_metadata(&MI_List_ItemType__Clear__);
    bRam0000000008647d8b = 1;
  }
  pLVar3 = self->_coinFountainRewardQueue;
  if (pLVar3 != (List_int *)0x0) {
    pWVar4 = self->_nagashEnemy;
    pLVar3->_size = 0;
    pLVar3->_version = pLVar3->_version + 1;
    if (pWVar4 != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
      self->_gemRewardsRemaining = pWVar4->_fountainRewardsGemCount;
      Background_CitadelOfSkulls__ConstructCoinRewardQueue
                (self,&self->_coinFountainRewardQueue,amountOfCoinDrops,in_x3);
      self->_fountainGemInterval = duration / (float)self->_gemRewardsRemaining;
      fVar5 = Time__get_time((void *)0x0);
      self->_timeAtLastCoinFountainSpawn = fVar5;
      fVar5 = Time__get_time((void *)0x0);
      self->_timeAtLastGemFountainSpawn = fVar5;
      if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
        fVar5 = self->_nagashEnemy->_fountainRewardsIntervalMs;
        pSVar1 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar1,self,(int)_MI_MakeNagashCoinFountainReward__,(void *)0x0);
        pVVar2 = TimerHelper__RegisterMillis
                           (fVar5,pSVar1,(void *)0x0,true,false,(UnityEngine_MonoBehaviour *)0x0,0,
                            (void *)0x0);
        self->_coinFountainRewardTimer = pVVar2;
        write_barrier();
        fVar5 = self->_fountainGemInterval;
        pSVar1 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar1,self,(int)_MI_MakeNagashGemFountainReward__,(void *)0x0);
        pVVar2 = TimerHelper__RegisterMillis
                           (fVar5,pSVar1,(void *)0x0,true,false,(UnityEngine_MonoBehaviour *)0x0,0,
                            (void *)0x0);
        self->_gemFountainRewardTimer = pVVar2;
        write_barrier(&self->_gemFountainRewardTimer,pVVar2);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fba278 Wilson.Objects.Stages.Background_CitadelOfSkulls$$MakeNagashCoinFountainReward

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__MakeNagashCoinFountainReward
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  bool bVar1;
  int rewardType;
  List_int *pLVar2;
  void *a1_00;
  void *a1_01;
  void *a3;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 position;
  
  if ((bRam0000000008647d8c & 1) == 0) {
    init_metadata(&MI_List_ItemType__RemoveAt__);
    init_metadata(&MI_List_ItemType__get_Count__);
    init_metadata(&MI_List_ItemType__get_Item__);
    bRam0000000008647d8c = 1;
  }
  if (self->_coinFountainRewardQueue != (List_int *)0x0) {
    if (self->_coinFountainRewardQueue->_size == 0) {
      if (self->_gemRewardsRemaining == 0) {
        if (self->_gemFountainRewardTimer == (VampireSurvivors_Framework_TimerSystem_Timer *)0x0)
        goto LAB_06fba468;
        bVar1 = Timer__get_IsDone(self->_gemFountainRewardTimer,(void *)0x0);
        if (bVar1) {
          Background_CitadelOfSkulls__PhaseFiveCinematicSequenceP3(self,a1_01);
        }
      }
      if (self->_coinFountainRewardTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
        Timer__Cancel(self->_coinFountainRewardTimer,(void *)0x0);
        return;
      }
    }
    else {
      fVar4 = Time__get_time((void *)0x0);
      if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
        fVar7 = self->_nagashEnemy->_fountainRewardsIntervalMs;
        fVar6 = (fVar4 - self->_timeAtLastCoinFountainSpawn) * 1000.0;
        if (cRam000000000862ed90 == '\0') {
          init_metadata(&Math_TypeInfo);
          cRam000000000862ed90 = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        fVar5 = (float)(int)(fVar6 / fVar7);
        fVar7 = -2.1474836e+09;
        if (fVar5 != INFINITY) {
          fVar7 = (float)(int)fVar5;
        }
        if (0.0 < fVar7) {
          iVar3 = 1;
          do {
            pLVar2 = self->_coinFountainRewardQueue;
            if (pLVar2 == (List_int *)0x0) goto LAB_06fba468;
            if (pLVar2->_size < 1) break;
            rewardType = List_Int32Enum___get_Item
                                   ((System_Collections_Generic_List_T_ *)pLVar2,pLVar2->_size + -1,
                                    _MI_List_ItemType__get_Item__);
            pLVar2 = self->_coinFountainRewardQueue;
            if (pLVar2 == (List_int *)0x0) goto LAB_06fba468;
            a3 = _MI_List_ItemType__RemoveAt__;
            List_Int32Enum___RemoveAt
                      ((System_Collections_Generic_List_T_ *)pLVar2,pLVar2->_size + -1,
                       _MI_List_ItemType__RemoveAt__);
            position = Background_CitadelOfSkulls__GetNagashFountainRewardSpawnPos(self,a1_00);
            Background_CitadelOfSkulls__MakeRewardFountain(self,rewardType,position,a3);
            fVar5 = (float)iVar3;
            iVar3 = iVar3 + 1;
          } while (fVar5 < fVar7);
        }
        if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
          fVar6 = (float)func_0x07bc5cc0(fVar6,self->_nagashEnemy->_fountainRewardsIntervalMs);
          self->_timeAtLastCoinFountainSpawn = fVar4 + fVar6 * -0.001;
          return;
        }
      }
    }
  }
LAB_06fba468:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fba924 Wilson.Objects.Stages.Background_CitadelOfSkulls$$MakeNagashGemFountainReward

void Background_CitadelOfSkulls__MakeNagashGemFountainReward
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  void *extraout_x1_02;
  void *a1_01;
  void *in_x2;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2 position;
  
  if ((bRam0000000008647d8d & 1) == 0) {
    init_metadata(&MI_List_ItemType__get_Count__);
    bRam0000000008647d8d = 1;
  }
  if (self->_gemRewardsRemaining != 0) {
    fVar3 = Time__get_time((void *)0x0);
    fVar6 = self->_fountainGemInterval;
    fVar5 = (fVar3 - self->_timeAtLastGemFountainSpawn) * 1000.0;
    a1_00 = extraout_x1;
    if (cRam000000000862ed90 == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862ed90 = '\x01';
      a1_00 = extraout_x1_00;
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
      a1_00 = extraout_x1_01;
    }
    fVar4 = (float)(int)(fVar5 / fVar6);
    fVar6 = -2.1474836e+09;
    if (fVar4 != INFINITY) {
      fVar6 = (float)(int)fVar4;
    }
    if (0.0 < fVar6) {
      iVar2 = 1;
      do {
        if (self->_gemRewardsRemaining < 1) break;
        self->_gemRewardsRemaining = self->_gemRewardsRemaining + -1;
        position = Background_CitadelOfSkulls__GetNagashFountainRewardSpawnPos(self,a1_00);
        Background_CitadelOfSkulls__MakeRewardFountain(self,6,position,in_x2);
        fVar4 = (float)iVar2;
        iVar2 = iVar2 + 1;
        a1_00 = extraout_x1_02;
      } while (fVar4 < fVar6);
    }
    fVar5 = (float)func_0x07bc5cc0(fVar5,self->_fountainGemInterval);
    self->_timeAtLastGemFountainSpawn = fVar3 + fVar5 * -0.001;
    return;
  }
  if (self->_coinFountainRewardQueue != (List_int *)0x0) {
    if (self->_coinFountainRewardQueue->_size == 0) {
      if (self->_coinFountainRewardTimer == (VampireSurvivors_Framework_TimerSystem_Timer *)0x0)
      goto LAB_06fbaaa4;
      bVar1 = Timer__get_IsDone(self->_coinFountainRewardTimer,(void *)0x0);
      if (bVar1) {
        Background_CitadelOfSkulls__PhaseFiveCinematicSequenceP3(self,a1_01);
      }
    }
    if (self->_gemFountainRewardTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_gemFountainRewardTimer,(void *)0x0);
      return;
    }
  }
LAB_06fbaaa4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fba4f0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$MakeRewardFountain

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__MakeRewardFountain
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,int rewardType,
               UnityEngine_Vector2 position,void *a3)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  bool bVar2;
  void *self_00;
  void *pvVar3;
  VampireSurvivors_Objects_Pickups_Pickup *pickup;
  long lVar4;
  Wilson_Objects_Enemies_EnemyNagash *pWVar5;
  VampireSurvivors_Framework_GameManager *self_01;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  UnityEngine_Vector2 pos;
  undefined8 uVar9;
  float fVar10;
  
  if ((bRam0000000008647d8e & 1) == 0) {
    init_metadata(&Action_Pickup__TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI___c__DisplayClass117_0__MakeRewardFountain_b__0__);
    init_metadata(&MI___c__DisplayClass117_0__MakeRewardFountain_b__1__);
    init_metadata(&MI___c__DisplayClass117_0__MakeRewardFountain_b__2__);
    init_metadata(&__c__DisplayClass117_0_TypeInfo);
    bRam0000000008647d8e = 1;
  }
  self_00 = (void *)object_new(___c__DisplayClass117_0_TypeInfo);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x10),self);
    *(float *)((long)self_00 + 0x18) = position.x;
    *(float *)((long)self_00 + 0x1c) = position.y;
    fVar6 = Random__get_value((void *)0x0);
    fVar10 = -1.0;
    if (0.5 <= fVar6) {
      fVar10 = 1.0;
    }
    if (cRam000000000862f645 == '\0') {
      init_metadata(&Vector2_TypeInfo);
      cRam000000000862f645 = '\x01';
    }
    lVar4 = *(long *)(_Vector2_TypeInfo + 0xb8);
    uVar9 = *(undefined8 *)(lVar4 + 0x28);
    if (cRam000000000863ca82 == '\0') {
      init_metadata(&Vector2_TypeInfo);
      cRam000000000863ca82 = '\x01';
      lVar4 = *(long *)(_Vector2_TypeInfo + 0xb8);
    }
    uVar8 = *(undefined8 *)(lVar4 + 0x18);
    if (cRam000000000862ef6c == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862ef6c = '\x01';
    }
    fVar6 = (float)uVar9 * fVar10 + (float)uVar8 * 0.5;
    fVar10 = (float)((ulong)uVar9 >> 0x20) * fVar10 + (float)((ulong)uVar8 >> 0x20) * 0.5;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar7 = SQRT(fVar6 * fVar6 + fVar10 * fVar10);
    if (fVar7 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        init_metadata(&Vector2_TypeInfo);
        cRam000000000862ef70 = '\x01';
      }
      uVar9 = **(undefined8 **)(_Vector2_TypeInfo + 0xb8);
    }
    else {
      uVar9 = CONCAT44(fVar10 / fVar7,fVar6 / fVar7);
    }
    pWVar5 = self->_nagashEnemy;
    if (pWVar5 != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
      fVar10 = Random__Range(pWVar5->_fountainRewardsDistanceMin,pWVar5->_fountainRewardsDistanceMax
                             ,(void *)0x0);
      pVVar1 = GM_TypeInfo;
      pos = *(UnityEngine_Vector2 *)((long)self_00 + 0x18);
      *(float *)((long)self_00 + 0x28) = fVar10;
      *(ulong *)((long)self_00 + 0x20) =
           CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar10 + pos.y,(float)uVar9 * fVar10 + pos.x);
      self_01 = pVVar1->statics->Core;
      if (rewardType == 6) {
        if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
          fVar10 = self->_nagashEnemy->_fountainRewardsGemValue;
          pvVar3 = (void *)object_new(_Action_Pickup__TypeInfo);
          Action_object____ctor
                    (pvVar3,self_00,(int)_MI___c__DisplayClass117_0__MakeRewardFountain_b__2__,
                     (void *)0x0);
          if (self_01 != (VampireSurvivors_Framework_GameManager *)0x0) {
            GameManager__MakeGem(self_01,pos,fVar10,pvVar3,(void *)0x0);
            return;
          }
        }
      }
      else if (rewardType == 3) {
        pvVar3 = (void *)object_new(_Action_Pickup__TypeInfo);
        Action_object____ctor
                  (pvVar3,self_00,(int)_MI___c__DisplayClass117_0__MakeRewardFountain_b__1__,
                   (void *)0x0);
        if (self_01 != (VampireSurvivors_Framework_GameManager *)0x0) {
          GameManager__MakeRedCoinBag(self_01,pos,0.0,pvVar3,(void *)0x0);
          return;
        }
      }
      else if (rewardType == 2) {
        pvVar3 = (void *)object_new(_Action_Pickup__TypeInfo);
        Action_object____ctor
                  (pvVar3,self_00,(int)_MI___c__DisplayClass117_0__MakeRewardFountain_b__0__,
                   (void *)0x0);
        if (self_01 != (VampireSurvivors_Framework_GameManager *)0x0) {
          GameManager__MakeCoin(self_01,pos,0.0,pvVar3,(void *)0x0);
          return;
        }
      }
      else if (self_01 != (VampireSurvivors_Framework_GameManager *)0x0) {
        pickup = GameManager__MakePickup(self_01,pos,rewardType,0,0.0,0,true,0,(void *)0x0);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init(Object_TypeInfo);
        }
        pvVar3 = (void *)0x0;
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)pickup,(UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar2) {
          return;
        }
        if (pickup != (VampireSurvivors_Objects_Pickups_Pickup *)0x0) {
          pickup->Value = pickup->Value * self->_coinRewardValueModifier;
          Background_CitadelOfSkulls__DoPickupFountain
                    ((Wilson_Objects_Stages_Background_CitadelOfSkulls *)(ulong)bVar2,pickup,
                     *(UnityEngine_Vector2 *)((long)self_00 + 0x18),
                     *(UnityEngine_Vector2 *)((long)self_00 + 0x20),*(float *)((long)self_00 + 0x28)
                     ,pvVar3);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fbaab0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$DoPickupFountain

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__DoPickupFountain
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,
               VampireSurvivors_Objects_Pickups_Pickup *pickup,UnityEngine_Vector2 startPos,
               UnityEngine_Vector2 targetPos,float dist,void *a5)

{
  DG_Tweening_TweenCallback_c *pDVar1;
  VampireSurvivors_Framework_PhaserTweens_TweenConfig_c *pVVar2;
  VampireSurvivors_Framework_PhaserTweens_Tweens_c *pVVar3;
  void *self_00;
  VampireSurvivors_Framework_PhaserTweens_TweenConfig *pVVar4;
  Array_void *pAVar5;
  UnityEngine_Transform *pUVar6;
  long lVar7;
  DG_Tweening_TweenCallback *self_01;
  undefined8 uVar8;
  undefined8 *puVar9;
  Nullable_float NStack_80;
  Nullable_float NStack_78;
  
  if ((bRam0000000008647d8f & 1) == 0) {
    init_metadata(startPos.x,&MI_Nullable_float___ctor__);
    init_metadata(&object___TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&TweenConfig_TypeInfo);
    init_metadata(&Tweens_TypeInfo);
    init_metadata(&MI___c__DisplayClass118_0__DoPickupFountain_b__0__);
    init_metadata(&__c__DisplayClass118_0_TypeInfo);
    bRam0000000008647d8f = 1;
  }
  self_00 = (void *)object_new(___c__DisplayClass118_0_TypeInfo);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    puVar9 = (undefined8 *)((long)self_00 + 0x10);
    *puVar9 = pickup;
    write_barrier(puVar9,pickup);
    pVVar2 = TweenConfig_TypeInfo;
    *(float *)((long)self_00 + 0x18) = targetPos.x;
    *(float *)((long)self_00 + 0x1c) = targetPos.y;
    pVVar4 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)object_new(pVVar2);
    TweenConfig___ctor(pVVar4,(void *)0x0);
    pAVar5 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
    if (((UnityEngine_Component *)*puVar9 != (UnityEngine_Component *)0x0) &&
       (pUVar6 = Component__get_transform((UnityEngine_Component *)*puVar9,(void *)0x0),
       pAVar5 != (Array_void *)0x0)) {
      if ((pUVar6 != (UnityEngine_Transform *)0x0) &&
         (lVar7 = func_0x03688228(pUVar6,*(undefined8 *)(*(long *)pAVar5 + 0x40)), lVar7 == 0)) {
LAB_06fbad94:
        uVar8 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
        throw_exc(uVar8,0);
      }
      if (pAVar5->length == 0) {
LAB_06fbad90:
                    /* WARNING: Subroutine does not return */
        throw_range();
      }
      pAVar5->items[0] = pUVar6;
      write_barrier(pAVar5->items,pUVar6);
      if (pVVar4 != (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0) {
        pVVar4->targets = pAVar5;
        write_barrier(&pVVar4->targets,pAVar5);
        NStack_78.hasValue = false;
        NStack_78._1_3_ = 0;
        NStack_78.value = 0.0;
        Nullable_float____ctor
                  ((Nullable_float)&NStack_78,*(float *)((long)self_00 + 0x18),
                   _MI_Nullable_float___ctor__);
        pVVar3 = Tweens_TypeInfo;
        pVVar4->duration = 500.0;
        pVVar4->x = NStack_78;
        if (*(int *)&pVVar3->field_0xe4 == 0) {
          rt_class_init();
        }
        Tweens__Add(pVVar4,(void *)0x0);
        pVVar4 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)
                 object_new(TweenConfig_TypeInfo);
        TweenConfig___ctor(pVVar4,(void *)0x0);
        pAVar5 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
        if (((UnityEngine_Component *)*puVar9 != (UnityEngine_Component *)0x0) &&
           (pUVar6 = Component__get_transform((UnityEngine_Component *)*puVar9,(void *)0x0),
           pAVar5 != (Array_void *)0x0)) {
          if ((pUVar6 != (UnityEngine_Transform *)0x0) &&
             (lVar7 = func_0x03688228(pUVar6,*(undefined8 *)(*(long *)pAVar5 + 0x40)), lVar7 == 0))
          goto LAB_06fbad94;
          if (pAVar5->length == 0) goto LAB_06fbad90;
          pAVar5->items[0] = pUVar6;
          write_barrier(pAVar5->items,pUVar6);
          if (pVVar4 != (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0) {
            pVVar4->targets = pAVar5;
            write_barrier(&pVVar4->targets,pAVar5);
            NStack_80.hasValue = false;
            NStack_80._1_3_ = 0;
            NStack_80.value = 0.0;
            Nullable_float____ctor
                      ((Nullable_float)&NStack_80,startPos.y + dist * 0.2,
                       _MI_Nullable_float___ctor__);
            pDVar1 = TweenCallback_TypeInfo;
            pVVar4->duration = 200.0;
            pVVar4->y = NStack_80;
            self_01 = (DG_Tweening_TweenCallback *)object_new(pDVar1);
            TweenCallback___ctor
                      (self_01,self_00,(int)_MI___c__DisplayClass118_0__DoPickupFountain_b__0__,
                       (void *)0x0);
            pVVar4->onComplete = self_01;
            write_barrier(&pVVar4->onComplete,self_01);
            Tweens__Add(pVVar4,(void *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fba46c Wilson.Objects.Stages.Background_CitadelOfSkulls$$GetNagashFountainRewardSpawnPos

UnityEngine_Vector2
Background_CitadelOfSkulls__GetNagashFountainRewardSpawnPos
          (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  UnityEngine_Transform *self_00;
  Wilson_Objects_Enemies_EnemyNagash *pWVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector2 UVar5;
  
  if ((self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
     (self_00 = Component__get_transform((UnityEngine_Component *)self->_nagashEnemy,(void *)0x0),
     self_00 != (UnityEngine_Transform *)0x0)) {
    UVar4 = Transform__get_position(self_00,(void *)0x0);
    pWVar1 = self->_nagashEnemy;
    if (pWVar1 != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
      fVar3 = pWVar1->_fountainRewardsSpawnPosYMax;
      fVar2 = Random__Range(-pWVar1->_fountainRewardsSpawnPosXMax,
                            pWVar1->_fountainRewardsSpawnPosXMax,(void *)0x0);
      fVar3 = Random__Range(0.0,fVar3,(void *)0x0);
      UVar5.y = UVar4.y + fVar3;
      UVar5.x = UVar4.x + fVar2;
      return UVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb93a8 Wilson.Objects.Stages.Background_CitadelOfSkulls$$BeginRainRewards

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__BeginRainRewards
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  int quantity;
  uint amount;
  System_Action_c *pSVar1;
  void *self_00;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_01;
  System_Action *self_02;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  void *extraout_x1;
  void *a3;
  void *in_x4;
  Wilson_Objects_Enemies_EnemyNagash *pWVar3;
  List_int *pLVar4;
  float fVar5;
  double dVar6;
  double extraout_d0;
  double dVar7;
  float fVar8;
  double dStack_58;
  
  if ((bRam0000000008647d90 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_List_ItemType__Clear__);
    init_metadata(&MI_List_ItemType__get_Count__);
    init_metadata(&MI___c__DisplayClass120_0__BeginRainRewards_g__SpawnNextRainReward_0__);
    init_metadata(&__c__DisplayClass120_0_TypeInfo);
    bRam0000000008647d90 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass120_0_TypeInfo,a1);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 == (void *)0x0) goto LAB_06fb96ec;
  *(undefined8 *)((long)self_00 + 0x10) = self;
  write_barrier((undefined8 *)((long)self_00 + 0x10),self);
  pWVar3 = self->_nagashEnemy;
  if (pWVar3 == (Wilson_Objects_Enemies_EnemyNagash *)0x0) goto LAB_06fb96ec;
  fVar5 = pWVar3->_delayBeforeCreditsMs;
  fVar8 = pWVar3->RainRewardsCoinPickupsPerSecond;
  if (cRam000000000862f722 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862f722 = '\x01';
  }
  fVar8 = fVar8 * (fVar5 + 3000.0 + 5000.0) * 0.001;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  dVar7 = (double)fVar8;
  dVar6 = (double)func_0x07bc5ce0(dVar7,&dStack_58);
  if (0.0 <= fVar8) {
    if (dVar6 == 0.5) {
      dVar6 = 1.0;
      goto LAB_06fb94f8;
    }
    dVar7 = (double)(long)(dVar7 + 0.5);
  }
  else if (dVar6 == -0.5) {
    dVar6 = -1.0;
LAB_06fb94f8:
    dVar7 = dStack_58;
    if (((long)dStack_58 & 1U) != 0) {
      dVar7 = dStack_58 + dVar6;
    }
  }
  else {
    dVar7 = (double)(long)(dVar7 + -0.5);
  }
  pWVar3 = self->_nagashEnemy;
  quantity = -0x80000000;
  if (dVar7 != INFINITY) {
    quantity = (int)dVar7;
  }
  if (pWVar3 == (Wilson_Objects_Enemies_EnemyNagash *)0x0) goto LAB_06fb96ec;
  fVar5 = pWVar3->_delayBeforeCreditsMs;
  fVar8 = pWVar3->RainRewardsXpPickupsPerSecond;
  if (cRam000000000862f722 == '\0') {
    init_metadata(&Math_TypeInfo);
    cRam000000000862f722 = '\x01';
  }
  fVar8 = fVar8 * (fVar5 + 3000.0 + 5000.0) * 0.001;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  dVar6 = (double)fVar8;
  self_01 = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)func_0x07bc5ce0(dVar6,&dStack_58);
  if (0.0 <= fVar8) {
    if (extraout_d0 == 0.5) {
      dVar6 = 1.0;
      goto LAB_06fb95c8;
    }
    dStack_58 = (double)(long)(dVar6 + 0.5);
  }
  else if (extraout_d0 == -0.5) {
    dVar6 = -1.0;
LAB_06fb95c8:
    if (((long)dStack_58 & 1U) != 0) {
      dStack_58 = dStack_58 + dVar6;
    }
  }
  else {
    dStack_58 = (double)(long)(dVar6 + -0.5);
  }
  pLVar4 = self->_rainRewardQueue;
  if (pLVar4 != (List_int *)0x0) {
    pLVar4->_size = 0;
    pLVar4->_version = pLVar4->_version + 1;
    amount = 0x80000000;
    if (dStack_58 != INFINITY) {
      amount = (int)dStack_58;
    }
    a3 = (void *)(ulong)amount;
    Background_CitadelOfSkulls__AddRewardsOfTypeToQueue
              (self_01,&self->_rainRewardQueue,6,amount,in_x4);
    Background_CitadelOfSkulls__ConstructCoinRewardQueue(self,&self->_rainRewardQueue,quantity,a3);
    if ((self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
       (self->_rainRewardQueue != (List_int *)0x0)) {
      *(float *)((long)self_00 + 0x1c) =
           (self->_nagashEnemy->_delayBeforeCreditsMs + 3000.0 + 5000.0) /
           (float)self->_rainRewardQueue->_size;
      fVar5 = Time__get_time((void *)0x0);
      pSVar1 = Action_TypeInfo;
      fVar8 = *(float *)((long)self_00 + 0x1c);
      *(float *)((long)self_00 + 0x18) = fVar5;
      self_02 = (System_Action *)object_new(pSVar1);
      Action___ctor(self_02,self_00,
                    (int)_MI___c__DisplayClass120_0__BeginRainRewards_g__SpawnNextRainReward_0__,
                    (void *)0x0);
      pVVar2 = TimerHelper__RegisterMillis
                         (fVar8,self_02,(void *)0x0,true,false,(UnityEngine_MonoBehaviour *)0x0,0,
                          (void *)0x0);
      self->_rainSpawnTimer = pVVar2;
      write_barrier(&self->_rainSpawnTimer);
      return;
    }
  }
LAB_06fb96ec:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fbadb0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$MakeRewardRain

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__MakeRewardRain
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,int rewardType,void *a2)

{
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  UnityEngine_Vector2 pos_01;
  bool bVar1;
  void *self_00;
  void *pvVar2;
  VampireSurvivors_Objects_Pickups_Pickup *pickup;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Objects_Stage *pVVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  UnityEngine_Vector2 UVar12;
  
  if ((bRam0000000008647d91 & 1) == 0) {
    init_metadata(&Action_Pickup__TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI___c__DisplayClass121_0__MakeRewardRain_b__0__);
    init_metadata(&MI___c__DisplayClass121_0__MakeRewardRain_b__1__);
    init_metadata(&MI___c__DisplayClass121_0__MakeRewardRain_b__2__);
    init_metadata(&__c__DisplayClass121_0_TypeInfo);
    bRam0000000008647d91 = 1;
  }
  self_00 = (void *)object_new(___c__DisplayClass121_0_TypeInfo);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x10),self);
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pVVar4 = pVVar3->_stage, pVVar4 != (VampireSurvivors_Objects_Stage *)0x0)) {
      uVar8 = (pVVar4->_spawnOuterRect).m_XMin;
      uVar9 = (pVVar4->_spawnOuterRect).m_YMin;
      uVar10 = (pVVar4->_spawnOuterRect).m_Width;
      uVar11 = (pVVar4->_spawnOuterRect).m_Height;
      UVar12 = Random__get_insideUnitCircle((void *)0x0);
      if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
        fVar6 = self->_nagashEnemy->RainRewardsRadius;
        fVar5 = (float)uVar8 + (float)uVar10 * 0.5 + UVar12.x * fVar6;
        *(ulong *)((long)self_00 + 0x18) =
             CONCAT44((float)uVar9 + (float)uVar11 * 0.5 + UVar12.y * fVar6,fVar5);
        if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
          fVar6 = self->_nagashEnemy->RainRewardsMaxOffsetX;
          fVar6 = Random__Range(-fVar6,fVar6,(void *)0x0);
          fVar7 = (float)uVar9 + (float)uVar11;
          pVVar3 = GM_TypeInfo->statics->Core;
          fVar5 = fVar5 + fVar6;
          if (rewardType == 6) {
            if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
              fVar6 = self->_nagashEnemy->_fountainRewardsGemValue;
              pvVar2 = (void *)object_new(_Action_Pickup__TypeInfo);
              Action_object____ctor
                        (pvVar2,self_00,(int)_MI___c__DisplayClass121_0__MakeRewardRain_b__2__,
                         (void *)0x0);
              if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
                UVar12.y = fVar7;
                UVar12.x = fVar5;
                GameManager__MakeGem(pVVar3,UVar12,fVar6,pvVar2,(void *)0x0);
                return;
              }
            }
          }
          else if (rewardType == 3) {
            pvVar2 = (void *)object_new(_Action_Pickup__TypeInfo);
            Action_object____ctor
                      (pvVar2,self_00,(int)_MI___c__DisplayClass121_0__MakeRewardRain_b__1__,
                       (void *)0x0);
            if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
              pos_00.y = fVar7;
              pos_00.x = fVar5;
              GameManager__MakeRedCoinBag(pVVar3,pos_00,0.0,pvVar2,(void *)0x0);
              return;
            }
          }
          else if (rewardType == 2) {
            pvVar2 = (void *)object_new(_Action_Pickup__TypeInfo);
            Action_object____ctor
                      (pvVar2,self_00,(int)_MI___c__DisplayClass121_0__MakeRewardRain_b__0__,
                       (void *)0x0);
            if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
              pos.y = fVar7;
              pos.x = fVar5;
              GameManager__MakeCoin(pVVar3,pos,0.0,pvVar2,(void *)0x0);
              return;
            }
          }
          else if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
            pos_01.y = fVar7;
            pos_01.x = fVar5;
            pickup = GameManager__MakePickup(pVVar3,pos_01,rewardType,0,0.0,0,true,0,(void *)0x0);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              rt_class_init(Object_TypeInfo);
            }
            pvVar2 = (void *)0x0;
            bVar1 = Object__op_Inequality
                              ((UnityEngine_Object *)pickup,(UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar1) {
              return;
            }
            if (pickup != (VampireSurvivors_Objects_Pickups_Pickup *)0x0) {
              pickup->Value = pickup->Value * self->_coinRewardValueModifier;
              Background_CitadelOfSkulls__DoPickupRain
                        ((Wilson_Objects_Stages_Background_CitadelOfSkulls *)(ulong)bVar1,pickup,
                         *(UnityEngine_Vector2 *)((long)self_00 + 0x18),pvVar2);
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


//@@ 06fbb108 Wilson.Objects.Stages.Background_CitadelOfSkulls$$DoPickupRain

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__DoPickupRain
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,
               VampireSurvivors_Objects_Pickups_Pickup *pickup,UnityEngine_Vector2 targetPos,
               void *a3)

{
  int iVar1;
  VampireSurvivors_Framework_PhaserTweens_Tweens_c *pVVar2;
  VampireSurvivors_Framework_PhaserTweens_TweenConfig *pVVar3;
  Array_void *pAVar4;
  UnityEngine_Transform *pUVar5;
  long lVar6;
  undefined8 uVar7;
  Nullable_float NStack_68;
  Nullable_float NStack_48;
  
  if ((bRam0000000008647d92 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&object___TypeInfo);
    init_metadata(&TweenConfig_TypeInfo);
    init_metadata(&Tweens_TypeInfo);
    bRam0000000008647d92 = 1;
  }
  pVVar3 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)object_new(TweenConfig_TypeInfo);
  TweenConfig___ctor(pVVar3,(void *)0x0);
  pAVar4 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
  if ((pickup != (VampireSurvivors_Objects_Pickups_Pickup *)0x0) &&
     (pUVar5 = Component__get_transform((UnityEngine_Component *)pickup,(void *)0x0),
     pAVar4 != (Array_void *)0x0)) {
    if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
       (lVar6 = func_0x03688228(pUVar5,*(undefined8 *)(*(long *)pAVar4 + 0x40)), lVar6 == 0)) {
LAB_06fbb33c:
      uVar7 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
      throw_exc(uVar7,0);
    }
    if (pAVar4->length == 0) {
LAB_06fbb338:
                    /* WARNING: Subroutine does not return */
      throw_range();
    }
    pAVar4->items[0] = pUVar5;
    write_barrier(pAVar4->items,pUVar5);
    if (pVVar3 != (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0) {
      pVVar3->targets = pAVar4;
      write_barrier(&pVVar3->targets,pAVar4);
      NStack_48.hasValue = false;
      NStack_48._1_3_ = 0;
      NStack_48.value = 0.0;
      Nullable_float____ctor((Nullable_float)&NStack_48,targetPos.x,_MI_Nullable_float___ctor__);
      pVVar2 = Tweens_TypeInfo;
      pVVar3->x = NStack_48;
      iVar1 = *(int *)&pVVar2->field_0xe4;
      pVVar3->duration = 500.0;
      pVVar3->ease = 6;
      if (iVar1 == 0) {
        rt_class_init();
      }
      Tweens__Add(pVVar3,(void *)0x0);
      pVVar3 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)
               object_new(TweenConfig_TypeInfo);
      TweenConfig___ctor(pVVar3,(void *)0x0);
      pAVar4 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
      pUVar5 = Component__get_transform((UnityEngine_Component *)pickup,(void *)0x0);
      if (pAVar4 != (Array_void *)0x0) {
        if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
           (lVar6 = func_0x03688228(pUVar5,*(undefined8 *)(*(long *)pAVar4 + 0x40)), lVar6 == 0))
        goto LAB_06fbb33c;
        if (pAVar4->length == 0) goto LAB_06fbb338;
        pAVar4->items[0] = pUVar5;
        write_barrier(pAVar4->items,pUVar5);
        if (pVVar3 != (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0) {
          pVVar3->targets = pAVar4;
          write_barrier(&pVVar3->targets,pAVar4);
          NStack_68.hasValue = false;
          NStack_68._1_3_ = 0;
          NStack_68.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_68,targetPos.y,_MI_Nullable_float___ctor__)
          ;
          pVVar3->duration = 500.0;
          pVVar3->y = NStack_68;
          pVVar3->ease = 5;
          Tweens__Add(pVVar3,(void *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb9ad8 Wilson.Objects.Stages.Background_CitadelOfSkulls$$TryGivePostGameRelicRewards

void Background_CitadelOfSkulls__TryGivePostGameRelicRewards
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  void *in_x2;
  
  Background_CitadelOfSkulls__TryGiveRelicReward(self,0x147a,in_x2);
  return;
}


//@@ 06fbb348 Wilson.Objects.Stages.Background_CitadelOfSkulls$$TryGiveRelicReward

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__TryGiveRelicReward
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,int relicType,void *a2)

{
  bool bVar1;
  VampireSurvivors_Objects_PlayerOptions *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  
  if ((bRam0000000008647d93 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    self = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)
           init_metadata(&MI_List_ItemType__Contains__);
    bRam0000000008647d93 = 1;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (self_00 = pVVar3->_playerOptions,
       self = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0,
       self_00 != (VampireSurvivors_Objects_PlayerOptions *)0x0)) &&
      (pVVar2 = PlayerOptions__get_Config(self_00,(void *)0x0),
      self = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0,
      pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) &&
     (self = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0,
     pVVar2->CollectedItems != (List_int *)0x0)) {
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,relicType,
                       _MI_List_ItemType__Contains__);
    if (bVar1) {
      return;
    }
    pVVar3 = GM_TypeInfo->statics->Core;
    self = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0;
    if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
      GameManager__MakeAndActivateRelic(pVVar3,relicType,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(self);
}


//@@ 06fbb400 Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnReviveCharacter

void Background_CitadelOfSkulls__OnReviveCharacter
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,int sig,void *a2)

{
  if ((self->CurrentPhase != 4) && (self->_failedRun == false)) {
    Background_CitadelOfSkulls__RepositionPlayerIfTooFarRight(self,(void *)(ulong)(uint)sig);
    return;
  }
  if (self->_specialReviveStateActive != false) {
    self->_specialReviveStateActive = false;
    self->_phaseThreeComplete = true;
    return;
  }
  if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
    EnemyNagash__StartAbilityDecisionMaking(self->_nagashEnemy,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fbb444 Wilson.Objects.Stages.Background_CitadelOfSkulls$$RepositionPlayerIfTooFarRight

void Background_CitadelOfSkulls__RepositionPlayerIfTooFarRight
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Sprite *self_01;
  ArcadeTransform *pAVar5;
  Wilson_Objects_Enemies_EnemyNagash *pWVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 UVar8;
  Unity_Mathematics_float2 UVar9;
  UnityEngine_Vector2 newPosition;
  UnityEngine_Bounds UStack_58;
  
  if ((bRam0000000008647d94 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&Object_TypeInfo);
    bRam0000000008647d94 = 1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_06fbb630;
  pVVar3 = GameManager__get_Player(pVVar2,(void *)0x0);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo);
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    pWVar6 = self->_nagashEnemy;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pWVar6,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
          (pVVar3 = GameManager__get_Player(pVVar2,(void *)0x0),
          pVVar3 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) &&
         (pUVar4 = Component__get_transform((UnityEngine_Component *)pVVar3,(void *)0x0),
         pUVar4 != (UnityEngine_Transform *)0x0)) {
        UVar7 = Transform__get_position(pUVar4,(void *)0x0);
        newPosition.y = UVar7.y;
        pWVar6 = self->_nagashEnemy;
        if ((pWVar6 != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
           (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pWVar6,(void *)0x0),
           pUVar4 != (UnityEngine_Transform *)0x0)) {
          UVar8 = Transform__get_position(pUVar4,(void *)0x0);
          UVar9 = float2__op_Implicit(UVar8._0_8_,(void *)0x0);
          if (pWVar6->body != (BaseBody *)0x0) {
            pAVar5 = pWVar6->body->_transform;
            if (pAVar5 == (ArcadeTransform *)0x0) goto LAB_06fbb630;
            *(float *)(pAVar5 + 0x48) = UVar9.x;
            *(float *)(pAVar5 + 0x4c) = UVar9.y;
          }
          if (((self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) &&
              (self_00 = self->_nagashEnemy->_EnemyRenderer,
              self_00 != (UnityEngine_SpriteRenderer *)0x0)) &&
             (self_01 = SpriteRenderer__get_sprite(self_00,(void *)0x0),
             self_01 != (UnityEngine_Sprite *)0x0)) {
            Sprite__get_bounds(&UStack_58,self_01,(void *)0x0);
            UStack_58.m_Extents.x = UVar9.x - UStack_58.m_Extents.x;
            if (UVar7.x <= UStack_58.m_Extents.x) {
              return;
            }
            pVVar2 = GM_TypeInfo->statics->Core;
            if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
               (pVVar3 = GameManager__get_Player(pVVar2,(void *)0x0),
               pVVar3 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
              newPosition.x = UStack_58.m_Extents.x + -0.45;
              CharacterController__ForceSetPosition(pVVar3,newPosition,(void *)0x0);
              pVVar2 = GM_TypeInfo->statics->Core;
              if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                 (pVVar3 = GameManager__get_Player(pVVar2,(void *)0x0),
                 pVVar3 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
                CharacterController__ForceSetIsFlipped(pVVar3,false,(void *)0x0);
                return;
              }
            }
          }
        }
      }
LAB_06fbb630:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
  return;
}


//@@ 06fbb634 Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnWeaponAddedToCharacter

void Background_CitadelOfSkulls__OnWeaponAddedToCharacter
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,int sig,void *a2)

{
  bool bVar1;
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  long lVar2;
  
  self_00 = *(VampireSurvivors_Objects_Characters_CharacterController **)(ulong)(uint)sig;
  if (self_00 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    bVar1 = CharacterController__get_IsFollower(self_00,(void *)0x0);
    if (!bVar1) {
      lVar2 = ((undefined8 *)(ulong)(uint)sig)[2];
      if (lVar2 == 0) goto LAB_06fbb680;
      if (*(char *)(lVar2 + 0x129) == '\0') {
        self->_newWeaponWasPickedByPlayer = true;
      }
    }
    return;
  }
LAB_06fbb680:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fbb684 Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnDestructibleDestroyedCustomBehaviour

void Background_CitadelOfSkulls__OnDestructibleDestroyedCustomBehaviour
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,
               VampireSurvivors_Objects_Destructible *destructible,void *a2)

{
  UnityEngine_Transform *self_00;
  VampireSurvivors_Objects_Destructible *extraout_x1;
  VampireSurvivors_Objects_Destructible *a1;
  VampireSurvivors_Framework_GameManager *self_01;
  UnityEngine_Vector3 UVar1;
  
  a1 = destructible;
  if ((bRam0000000008647d95 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008647d95 = 1;
    a1 = extraout_x1;
  }
  if ((self->CurrentPhase & 0xfffffffeU) == 2) {
    Background_CitadelOfSkulls__ExtendTimer(self,a1);
    return;
  }
  if (destructible != (VampireSurvivors_Objects_Destructible *)0x0) {
    self_01 = GM_TypeInfo->statics->Core;
    self_00 = Component__get_transform((UnityEngine_Component *)destructible,(void *)0x0);
    if ((self_00 != (UnityEngine_Transform *)0x0) &&
       (UVar1 = Transform__get_position(self_00,(void *)0x0),
       self_01 != (VampireSurvivors_Framework_GameManager *)0x0)) {
      GameManager__MakeCoin(self_01,UVar1._0_8_,0.0,(void *)0x0,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fbb744 Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnFollowerAdded

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__OnFollowerAdded
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,
               VampireSurvivors_Objects_Characters_CharacterController *character,void *a2)

{
  bool bVar1;
  void *self_00;
  VampireSurvivors_Framework_GameManager *pVVar2;
  PhaserScene *pPVar3;
  System_Action *self_01;
  long *plVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar9;
  
  if ((bRam0000000008647d96 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI___c__DisplayClass129_0__OnFollowerAdded_b__0__);
    init_metadata(&__c__DisplayClass129_0_TypeInfo);
    bRam0000000008647d96 = 1;
  }
  self_00 = (void *)object_new(___c__DisplayClass129_0_TypeInfo);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    plVar4 = (long *)((long)self_00 + 0x10);
    *plVar4 = (long)character;
    write_barrier(plVar4,character);
    if ((VampireSurvivors_Objects_Characters_CharacterController *)*plVar4 !=
        (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
      bVar1 = CharacterController__get_IsProxyFollower
                        ((VampireSurvivors_Objects_Characters_CharacterController *)*plVar4,
                         (void *)0x0);
      if ((!bVar1) || (self->CurrentPhase == 0)) {
        return;
      }
      pVVar2 = GM_TypeInfo->statics->Core;
      if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
          (pPVar3 = GameManager__get_scene(pVVar2,(void *)0x0), pPVar3 != (PhaserScene *)0x0)) &&
         (pPVar3->_renderer != (PhaserScene_Renderer *)0x0)) {
        UVar8 = VectorUtils__ToVector2
                          (*(Unity_Mathematics_float2 *)(pPVar3->_renderer + 0x34),(void *)0x0);
        pVVar2 = GM_TypeInfo->statics->Core;
        if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
          pPVar3 = GameManager__get_scene(pVVar2,(void *)0x0);
          if (((pPVar3 != (PhaserScene *)0x0) && (pPVar3->_renderer != (PhaserScene_Renderer *)0x0))
             && (pVVar2 = GM_TypeInfo->statics->Core,
                pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0)) {
            fVar7 = *(float *)(pPVar3->_renderer + 0x10);
            pPVar3 = GameManager__get_scene(pVVar2,(void *)0x0);
            if ((pPVar3 != (PhaserScene *)0x0) && (pPVar3->_renderer != (PhaserScene_Renderer *)0x0)
               ) {
              fVar6 = *(float *)(pPVar3->_renderer + 0x14);
              fVar6 = Random__Range(-(fVar6 * 0.5),fVar6 * 0.5,(void *)0x0);
              lVar5 = *plVar4;
              if (lVar5 != 0) {
                *(undefined1 *)(lVar5 + 0x419) = 1;
                v.y = UVar8.y + fVar6;
                v.x = UVar8.x + fVar7 * -0.5 + -0.5;
                UVar9 = float2__op_Implicit(v,(void *)0x0);
                func_0x06ec0df0(UVar9.x,UVar9.y,lVar5,0);
                self_01 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(self_01,self_00,
                              (int)_MI___c__DisplayClass129_0__OnFollowerAdded_b__0__,(void *)0x0);
                TimerHelper__RegisterMillis
                          (6000.0,self_01,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0
                           ,(void *)0x0);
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


//@@ 06fbb960 Wilson.Objects.Stages.Background_CitadelOfSkulls$$OnCharacterLevelUpCompleted

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__OnCharacterLevelUpCompleted
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  int iVar1;
  bool bVar2;
  VampireSurvivors_Framework_LevelUpFactory *self_00;
  undefined8 uVar3;
  VampireSurvivors_Framework_GameManager *pVVar4;
  undefined1 auVar5 [16];
  
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam0000000008647d97 & 1) == 0) {
    init_metadata(&Debug_TypeInfo);
    init_metadata(&GM_TypeInfo);
    auVar5 = init_metadata(&STR__Nagash____Skipping_P1_Weapon_Count_Requ);
    bRam0000000008647d97 = 1;
  }
  uVar3 = auVar5._0_8_;
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_00 = pVVar4->_levelUpFactory, uVar3 = 0,
     self_00 != (VampireSurvivors_Framework_LevelUpFactory *)0x0)) {
    bVar2 = self->_newWeaponWasPickedByPlayer;
    iVar1 = self->CurrentPhase;
    self->_newWeaponWasPickedByPlayer = false;
    self_00->_forceNewWeaponChoice = (bool)(bVar2 ^ 1);
    if (((iVar1 == 2) && (self->_skipPhase1WeaponRequirements == false)) &&
       (bVar2 = LevelUpFactory__AnyListedWeaponsAvailableAndUnheld
                          (self_00,self->_overrideWeaponTypesCache,(void *)0x0), !bVar2)) {
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      Debug__Log(_STR__Nagash____Skipping_P1_Weapon_Count_Requ,(void *)0x0);
      self->_skipPhase1WeaponRequirements = true;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(uVar3,auVar5._8_8_);
}


//@@ 06fbb728 Wilson.Objects.Stages.Background_CitadelOfSkulls$$ExtendTimer

void Background_CitadelOfSkulls__ExtendTimer
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
    EnemyNagash__ExtendStageTimer(self->_nagashEnemy,true,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb7350 Wilson.Objects.Stages.Background_CitadelOfSkulls$$SpawnCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__SpawnCursor
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  VampireSurvivors_Framework_Cursors_CursorData *self_00;
  Wilson_Objects_Enemies_EnemyNagash *self_01;
  void *extraout_x1;
  Zenject_SignalBus *self_02;
  UnityEngine_GameObject *pUStack_30;
  VampireSurvivors_Framework_Cursors_CursorData *pVStack_28;
  
  if ((bRam0000000008647d98 & 1) == 0) {
    init_metadata(&CursorData_TypeInfo);
    init_metadata(&MI_Fire_UISignals_SpawnOffScreenCursorSignal___);
    bRam0000000008647d98 = 1;
    a1 = extraout_x1;
  }
  pUStack_30 = (UnityEngine_GameObject *)0x0;
  pVStack_28 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
  self_00 = (VampireSurvivors_Framework_Cursors_CursorData *)object_new(CursorData_TypeInfo,a1);
  CursorData___ctor(self_00,(void *)0x0);
  if (self_00 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
    self_01 = self->_nagashEnemy;
    self_02 = self->_signalBus;
    self_00->CursorType = 1;
    self_00->OnScreenPointAt = true;
    pUStack_30 = (UnityEngine_GameObject *)0x0;
    pVStack_28 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
    if (self_01 != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
      pUStack_30 = Component__get_gameObject((UnityEngine_Component *)self_01,(void *)0x0);
      write_barrier(&pUStack_30,pUStack_30);
      pVStack_28 = self_00;
      write_barrier(&pVStack_28,self_00);
      if (self_02 != (Zenject_SignalBus *)0x0) {
        SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_(self_02,(int)pUStack_30,pVStack_28);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fb7600 Wilson.Objects.Stages.Background_CitadelOfSkulls$$RemoveCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__RemoveCursor
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  void *extraout_x1;
  Zenject_SignalBus *self_00;
  undefined1 auVar1 [16];
  UnityEngine_GameObject *pUStack_18;
  
  if ((bRam0000000008647d99 & 1) == 0) {
    init_metadata(&MI_Fire_UISignals_RemoveOffScreenCursorSignal___);
    bRam0000000008647d99 = 1;
    a1 = extraout_x1;
  }
  pUStack_18 = (UnityEngine_GameObject *)0x0;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = a1;
  auVar1 = auVar1 << 0x40;
  if (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
    self_00 = self->_signalBus;
    pUStack_18 = Component__get_gameObject((UnityEngine_Component *)self->_nagashEnemy,(void *)0x0);
    auVar1 = write_barrier(&pUStack_18,pUStack_18);
    if (self_00 != (Zenject_SignalBus *)0x0) {
      SignalBus__Fire_UISignals_RemoveOffScreenCursorSignal_
                (self_00,(int)pUStack_18,_MI_Fire_UISignals_RemoveOffScreenCursorSignal___);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(auVar1._0_8_,auVar1._8_8_);
}


//@@ 06fb5a10 Wilson.Objects.Stages.Background_CitadelOfSkulls$$HasPlayerReachedBossSpawnPos

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool Background_CitadelOfSkulls__HasPlayerReachedBossSpawnPos
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  undefined8 uVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  VampireSurvivors_Framework_GameManager *pVVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  undefined1 auVar9 [16];
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  
  auVar9._8_8_ = a1;
  auVar9._0_8_ = self;
  if ((bRam0000000008647d9a & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    auVar9 = init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam0000000008647d9a = 1;
  }
  uVar2 = auVar9._0_8_;
  uStack_90 = 0;
  uStack_88 = 0;
  lStack_80 = 0;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
    self_00 = pVVar3->_mainCharacters;
    uVar2 = 0;
    if (self_00 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
      List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
      lStack_80 = lStack_98;
      do {
        bVar1 = Enumerator_object___MoveNext
                          ((int)&uStack_90,_MI_Enumerator_CharacterController__MoveNext__);
        if (!bVar1) break;
        if (lStack_80 == 0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        if (*(UnityEngine_Transform **)(lStack_80 + 0xb0) == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        fVar7 = (self->_nagashSpawnPos).x;
        fVar5 = (self->_nagashSpawnPos).y;
        fVar6 = (self->_nagashSpawnPos).z;
        UVar8 = Transform__get_position(*(UnityEngine_Transform **)(lStack_80 + 0xb0),(void *)0x0);
        a1_00 = extraout_x1;
        if (cRam000000000862edda == '\0') {
          init_metadata(&Math_TypeInfo);
          cRam000000000862edda = '\x01';
          a1_00 = extraout_x1_00;
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
          a1_00 = extraout_x1_01;
        }
        fVar4 = Background_CitadelOfSkulls__get_DistanceFromBossSpawnThreshold(self,a1_00);
        fVar7 = fVar7 - UVar8.x;
        fVar5 = fVar5 - UVar8.y;
        fVar6 = fVar6 - UVar8.z;
      } while (fVar4 < SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar5 * fVar5));
      Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_CharacterController__Dispose__);
      return bVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(uVar2,auVar9._8_8_);
}


//@@ 06fbba3c Wilson.Objects.Stages.Background_CitadelOfSkulls$$RemoveRelicsAndSealed

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__RemoveRelicsAndSealed
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  uint uVar1;
  long lVar2;
  System_Collections_Generic_List_T_ *self_00;
  undefined8 *puVar3;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_01;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *extraout_x0;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_02;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_03;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_04;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_05;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_06;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_07;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_08;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_09;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_10;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_11;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_12;
  void *extraout_x1;
  System_Collections_Generic_List_T_ *a2;
  void *pvVar4;
  void *pvVar5;
  undefined8 uStack_60;
  void *pvStack_58;
  undefined8 uStack_50;
  void *pvStack_48;
  
  if ((bRam0000000008647d9b & 1) == 0) {
    init_metadata(&MI_List_ValueTuple_string__string___Add__);
    init_metadata(&MI_List_ValueTuple_string__string____ctor__);
    init_metadata(&List_ValueTuple_string__string___TypeInfo);
    init_metadata(&MI_ValueTuple_string__string___ctor__);
    init_metadata(&STR__Passive_Seal_);
    init_metadata(&STR__WS_Items_);
    init_metadata(&STR__Passive_Banish_);
    bRam0000000008647d9b = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_List_T_ *)
            object_new(_List_ValueTuple_string__string___TypeInfo,a1);
  List_ValueTuple_object__object_____ctor(self_00,_MI_List_ValueTuple_string__string____ctor__);
  uStack_50 = 0;
  pvStack_48 = (void *)0x0;
  ValueTuple_object__object____ctor
            ((int)&uStack_50,_STR__WS_Items_,_STR__Passive_Seal_,
             _MI_ValueTuple_string__string___ctor__);
  if (self_00 != (System_Collections_Generic_List_T_ *)0x0) {
    pvVar4 = self_00[2]._syncRoot;
    *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
    if (pvVar4 != (void *)0x0) {
      uVar1 = *(uint *)&self_00[3]._syncRoot;
      if (uVar1 < *(uint *)((long)pvVar4 + 0x18)) {
        *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
        puVar3 = (undefined8 *)((long)pvVar4 + (long)(int)uVar1 * 0x10 + 0x20);
        *puVar3 = uStack_50;
        *(void **)((long)pvVar4 + (long)(int)uVar1 * 0x10 + 0x28) = pvStack_48;
        write_barrier(puVar3,0);
      }
      else {
        List_ValueTuple_object__object____AddWithResize(self_00,(int)uStack_50,pvStack_48);
      }
      uStack_60 = 0;
      pvStack_58 = (void *)0x0;
      pvVar4 = _MI_ValueTuple_string__string___ctor__;
      ValueTuple_object__object____ctor
                ((int)&uStack_60,_STR__WS_Items_,_STR__Passive_Banish_,
                 _MI_ValueTuple_string__string___ctor__);
      lVar2 = _MI_List_ValueTuple_string__string___Add__;
      pvVar5 = self_00[2]._syncRoot;
      *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
      if (pvVar5 != (void *)0x0) {
        uVar1 = *(uint *)&self_00[3]._syncRoot;
        if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
          *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
          puVar3 = (undefined8 *)((long)pvVar5 + (long)(int)uVar1 * 0x10 + 0x20);
          *puVar3 = uStack_60;
          *(void **)((long)pvVar5 + (long)(int)uVar1 * 0x10 + 0x28) = pvStack_58;
          self_01 = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)write_barrier(puVar3,0);
        }
        else {
          pvVar4 = *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70);
          List_ValueTuple_object__object____AddWithResize(self_00,(int)uStack_60,pvStack_58);
          self_01 = extraout_x0;
        }
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_01,0x145e,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_02,0x1466,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_03,0x1467,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_04,0x1468,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_05,0x1469,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_06,0x146a,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_07,0x146b,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_08,0x1475,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_09,0x1476,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_10,0x1477,self_00,pvVar4);
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_11,0x1478,self_00,pvVar4);
        a2 = self_00;
        Background_CitadelOfSkulls__AddRelicFrameIfAcquired(self_12,0x1479,self_00,pvVar4);
        Background_CitadelOfSkulls__RemoveRelicsAndSealedAnim(self,self_00,a2);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fbbcac Wilson.Objects.Stages.Background_CitadelOfSkulls$$AddRelicFrameIfAcquired

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__AddRelicFrameIfAcquired
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,int itemType,void *frames,
               void *a3)

{
  uint uVar1;
  bool bVar2;
  VampireSurvivors_Objects_PlayerOptions *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  undefined8 *puVar4;
  VampireSurvivors_Framework_GameManager *pVVar5;
  VampireSurvivors_Data_DataManager *pVVar6;
  long lVar7;
  undefined8 uStack_40;
  void *pvStack_38;
  long lStack_28;
  
  if ((bRam0000000008647d9c & 1) == 0) {
    init_metadata(&MI_Dictionary_ItemType__ItemData__TryGetValue__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_ValueTuple_string__string___Add__);
    init_metadata(&MI_List_ItemType__Contains__);
    init_metadata(&MI_ValueTuple_string__string___ctor__);
    bRam0000000008647d9c = 1;
  }
  lStack_28 = 0;
  pVVar5 = GM_TypeInfo->statics->Core;
  if ((((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (self_00 = pVVar5->_playerOptions, self_00 != (VampireSurvivors_Objects_PlayerOptions *)0x0))
      && (pVVar3 = PlayerOptions__get_Config(self_00,(void *)0x0),
         pVVar3 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) &&
     (pVVar3->CollectedItems != (List_int *)0x0)) {
    bVar2 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,itemType,
                       _MI_List_ItemType__Contains__);
    if (!bVar2) {
      return;
    }
    pVVar5 = GM_TypeInfo->statics->Core;
    if (((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pVVar6 = pVVar5->_dataManager, pVVar6 != (VampireSurvivors_Data_DataManager *)0x0)) &&
       (self_01 = pVVar6->AllItems,
       self_01 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)) {
      bVar2 = Dictionary_Int32Enum__object___TryGetValue
                        (self_01,itemType,&lStack_28,
                         _MI_Dictionary_ItemType__ItemData__TryGetValue__);
      if (!bVar2) {
        return;
      }
      if (lStack_28 != 0) {
        uStack_40 = 0;
        pvStack_38 = (void *)0x0;
        ValueTuple_object__object____ctor
                  ((int)&uStack_40,*(void **)(lStack_28 + 0x68),*(void **)(lStack_28 + 0x70),
                   _MI_ValueTuple_string__string___ctor__);
        if (frames != (void *)0x0) {
          lVar7 = *(long *)((long)frames + 0x10);
          *(int *)((long)frames + 0x1c) = *(int *)((long)frames + 0x1c) + 1;
          if (lVar7 != 0) {
            uVar1 = *(uint *)((long)frames + 0x18);
            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
              lVar7 = lVar7 + (long)(int)uVar1 * 0x10;
              *(uint *)((long)frames + 0x18) = uVar1 + 1;
              puVar4 = (undefined8 *)(lVar7 + 0x20);
              *puVar4 = uStack_40;
              *(void **)(lVar7 + 0x28) = pvStack_38;
              write_barrier(puVar4,0);
              return;
            }
            List_ValueTuple_object__object____AddWithResize(frames,(int)uStack_40,pvStack_38);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fbbe44 Wilson.Objects.Stages.Background_CitadelOfSkulls$$RemoveRelicsAndSealedAnim

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__RemoveRelicsAndSealedAnim
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *frames,void *a2)

{
  uint uVar1;
  UnityEngine_Transform *pUVar2;
  void *self_00;
  UnityEngine_SpriteRenderer *pUVar3;
  void *pvVar4;
  DG_Tweening_TweenCallback *pDVar5;
  DG_Tweening_Tween *tween;
  System_String *spriteName;
  int index;
  undefined8 *puVar6;
  UnityEngine_Component *self_01;
  float fVar7;
  float fVar8;
  int iVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 endValue;
  float fStack_a8;
  float fStack_a4;
  
  if ((bRam0000000008647d9d & 1) == 0) {
    init_metadata(&MI_List_ValueTuple_string__string___get_Count__);
    init_metadata(&MI_List_ValueTuple_string__string___get_Item__);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_OnStart_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_SetDelay_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI___c__DisplayClass137_0__RemoveRelicsAndSealedAnim_b__0__);
    init_metadata(&MI___c__DisplayClass137_0__RemoveRelicsAndSealedAnim_b__1__);
    init_metadata(&__c__DisplayClass137_0_TypeInfo);
    bRam0000000008647d9d = 1;
  }
  if ((frames != (void *)0x0) && (self->_mainCamera != (UnityEngine_Camera *)0x0)) {
    iVar9 = *(int *)((long)frames + 0x18);
    pUVar2 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UVar10 = Transform__get_position(pUVar2,(void *)0x0);
      if (0 < *(int *)((long)frames + 0x18)) {
        index = 0;
        do {
          self_00 = (void *)object_new(___c__DisplayClass137_0_TypeInfo);
          Object___ctor(self_00,(void *)0x0);
          uVar1 = List_ValueTuple_object__object____get_Item
                            (frames,index,_MI_List_ValueTuple_string__string___get_Item__);
          List_ValueTuple_object__object____get_Item
                    (frames,index,_MI_List_ValueTuple_string__string___get_Item__);
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          pUVar3 = RenderingExtensions__AddSprite
                             ((UnityEngine_MonoBehaviour *)self,UVar10.x,UVar10.y,
                              (UnityEngine_Vector2)0x3f000000,(System_String *)(ulong)uVar1,
                              spriteName,(void *)0x0);
          if (self_00 == (void *)0x0) goto LAB_06fbc1e8;
          puVar6 = (undefined8 *)((long)self_00 + 0x10);
          *puVar6 = pUVar3;
          write_barrier(puVar6,pUVar3);
          if ((UnityEngine_Renderer *)*puVar6 == (UnityEngine_Renderer *)0x0) goto LAB_06fbc1e8;
          Renderer__set_enabled((UnityEngine_Renderer *)*puVar6,false,(void *)0x0);
          RenderingExtensions__SetDepth((UnityEngine_SpriteRenderer *)*puVar6,2000,(void *)0x0);
          RenderingExtensions__SetParent
                    ((UnityEngine_SpriteRenderer *)*puVar6,self->_spritesRootTransform,true,
                     (void *)0x0);
          if (((UnityEngine_Component *)*puVar6 == (UnityEngine_Component *)0x0) ||
             (pUVar2 = Component__get_transform((UnityEngine_Component *)*puVar6,(void *)0x0),
             pUVar2 == (UnityEngine_Transform *)0x0)) goto LAB_06fbc1e8;
          UVar11 = Transform__get_localPosition(pUVar2,(void *)0x0);
          endValue.z = UVar11.z;
          self_01 = *(UnityEngine_Component **)((long)self_00 + 0x10);
          *(int *)((long)self_00 + 0x18) = index;
          if (self_01 == (UnityEngine_Component *)0x0) goto LAB_06fbc1e8;
          func_0x07bc5c80((6.2831855 / (float)iVar9) * (float)index + 0.5,&fStack_a4,&fStack_a8);
          fVar8 = fStack_a4 * 0.59999996;
          fVar7 = fStack_a8 * 0.59999996;
          pUVar2 = Component__get_transform(self_01,(void *)0x0);
          endValue.y = UVar11.y - fVar8;
          endValue.x = fVar7 + UVar11.x;
          pvVar4 = ShortcutExtensions__DOLocalMove(pUVar2,endValue,0.5,false,(void *)0x0);
          pvVar4 = TweenSettingsExtensions__SetEase_object_
                             (pvVar4,4,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
          pvVar4 = TweenSettingsExtensions__SetDelay_object_
                             (pvVar4,((float)index * 100.0 + 800.0) * 0.001,
                              _MI_SetDelay_TweenerCore_Vector3__Vector3__VectorOptions____);
          pDVar5 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor
                    (pDVar5,self_00,
                     (int)_MI___c__DisplayClass137_0__RemoveRelicsAndSealedAnim_b__0__,(void *)0x0);
          pvVar4 = TweenSettingsExtensions__OnStart_object_
                             (pvVar4,pDVar5,
                              _MI_OnStart_TweenerCore_Vector3__Vector3__VectorOptions____);
          pDVar5 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor
                    (pDVar5,self_00,
                     (int)_MI___c__DisplayClass137_0__RemoveRelicsAndSealedAnim_b__1__,(void *)0x0);
          tween = TweenSettingsExtensions__OnComplete_object_
                            (pvVar4,pDVar5,
                             _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
          TweenExtensions__SetGameId(tween,(void *)0x0);
          index = index + 1;
        } while (index < *(int *)((long)frames + 0x18));
      }
      return;
    }
  }
LAB_06fbc1e8:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fbc1f4 Wilson.Objects.Stages.Background_CitadelOfSkulls$$SetSpecialReviveState

void Background_CitadelOfSkulls__SetSpecialReviveState
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  self->_specialReviveStateActive = true;
  return;
}


//@@ 06fbc200 Wilson.Objects.Stages.Background_CitadelOfSkulls$$Debug_ForcePhaseFour

void Background_CitadelOfSkulls__Debug_ForcePhaseFour
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  if ((self->CurrentPhase & 0xfffffffeU) == 2) {
    Background_CitadelOfSkulls__EnterPhaseFour(self,a1);
    return;
  }
  return;
}


//@@ 06fbc218 Wilson.Objects.Stages.Background_CitadelOfSkulls$$Debug_ForcePhaseThree

void Background_CitadelOfSkulls__Debug_ForcePhaseThree
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  if ((self->CurrentPhase & 0xfffffffeU) == 2) {
    Background_CitadelOfSkulls__EnterPhaseThree(self,a1);
    return;
  }
  return;
}


//@@ 06fbc230 Wilson.Objects.Stages.Background_CitadelOfSkulls$$Debug_ForcePhaseTwo

void Background_CitadelOfSkulls__Debug_ForcePhaseTwo
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  if (self->CurrentPhase == 2) {
    Background_CitadelOfSkulls__EnterPhaseTwo(self,a1);
    return;
  }
  return;
}


//@@ 06fbc244 Wilson.Objects.Stages.Background_CitadelOfSkulls$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls___ctor
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  undefined8 uVar1;
  List_int *pLVar2;
  Array_int *pAVar3;
  void *extraout_x1;
  
  if ((bRam0000000008647d9e & 1) == 0) {
    init_metadata(&MI_List_WeaponType___ctor__);
    init_metadata(&MI_List_ItemType___ctor__);
    init_metadata(&List_WeaponType__TypeInfo);
    init_metadata(&List_ItemType__TypeInfo);
    init_metadata(&SfxType___TypeInfo);
    bRam0000000008647d9e = 1;
    a1 = extraout_x1;
  }
  pLVar2 = (List_int *)object_new(_List_ItemType__TypeInfo,a1);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar2,_MI_List_ItemType___ctor__);
  self->_coinFountainRewardQueue = pLVar2;
  write_barrier(&self->_coinFountainRewardQueue,pLVar2);
  pLVar2 = (List_int *)object_new(_List_ItemType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar2,_MI_List_ItemType___ctor__);
  self->_rainRewardQueue = pLVar2;
  write_barrier(&self->_rainRewardQueue,pLVar2);
  uVar1 = _SfxType___TypeInfo;
  self->_coinRewardValueModifier = 1.0;
  pAVar3 = (Array_int *)func_0x03688194(uVar1,2);
  if (pAVar3 != (Array_int *)0x0) {
    if ((pAVar3->length != 0) && (pAVar3->items[0] = 0x19cb, pAVar3->length != 1)) {
      pAVar3->items[1] = 0x19cc;
      self->_footstepSfx = pAVar3;
      write_barrier(&self->_footstepSfx);
      pLVar2 = (List_int *)object_new(_List_WeaponType__TypeInfo);
      List_Int32Enum____ctor
                ((System_Collections_Generic_List_T_ *)pLVar2,_MI_List_WeaponType___ctor__);
      self->_overrideWeaponTypesCache = pLVar2;
      write_barrier(&self->_overrideWeaponTypesCache,pLVar2);
      BackgroundManager___ctor
                ((VampireSurvivors_Objects_Stages_BackgroundManager *)self,(void *)0x0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_range();
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fbc3a0 Wilson.Objects.Stages.Background_CitadelOfSkulls$$<ShowNagashBossDialogue>b__77_0

void Background_CitadelOfSkulls___ShowNagashBossDialogue_b__77_0
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  self->IsStartingDialogueComplete = true;
  return;
}


//@@ 06fbc3ac Wilson.Objects.Stages.Background_CitadelOfSkulls$$<DoScreenShake>b__105_0

void Background_CitadelOfSkulls___DoScreenShake_b__105_0
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *self_00;
  PhaserScene *pPVar1;
  long lVar2;
  
  if ((bRam0000000008647d9f & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam0000000008647d9f = 1;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if ((((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pPVar1 = GameManager__get_scene(self_00,(void *)0x0), pPVar1 != (PhaserScene *)0x0)) &&
      (pPVar1->cameras != (PhaserScene_CameraSet *)0x0)) &&
     (((lVar2 = *(long *)(pPVar1->cameras + 0x10), lVar2 != 0 &&
       (self->_nagashEnemy != (Wilson_Objects_Enemies_EnemyNagash *)0x0)) &&
      (lVar2 = *(long *)(lVar2 + 0x20), lVar2 != 0)))) {
    *(float *)(lVar2 + 0x10) = -self->_nagashEnemy->_deathScreenShakeAmount;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073df254 Wilson.Objects.Enemies.EnemyNagash$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__InitEnemy(Wilson_Objects_Enemies_EnemyNagash *self,int enemyType,void *a2)

{
  byte bVar1;
  uint uVar2;
  Wilson_Objects_Stages_Background_CitadelOfSkulls_c *pWVar3;
  long lVar4;
  bool bVar5;
  Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *pWVar6;
  Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *pWVar7;
  Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *pWVar8;
  Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *pWVar9;
  Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *pWVar10;
  List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pLVar11;
  UnityEngine_Transform *pUVar12;
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  UnityEngine_Transform *p;
  VampireSurvivors_Framework_GameManager *pVVar13;
  VampireSurvivors_Objects_Stage *pVVar14;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *pWVar15;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar16;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *pWVar17;
  BaseBody *pBVar18;
  UnityEngine_SpriteRenderer *spriteRenderer;
  CitadelOfSkullsMist *pCVar19;
  UnityEngine_Transform **ppUVar20;
  float fVar21;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam000000000864e560 & 1) == 0) {
    init_metadata(&Background_CitadelOfSkulls_TypeInfo);
    init_metadata(&MI_GetComponent_NagashAlakanashAbility___);
    init_metadata(&MI_GetComponent_NagashHandOfDustAbility___);
    init_metadata(&MI_GetComponent_NagashLiberMortisAbility___);
    init_metadata(&MI_GetComponent_NagashTormentedSpiritsAbility___);
    init_metadata(&MI_GetComponent_NagashZefetNebtarAbility___);
    init_metadata(&Debug_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_EnemyBossAbility__Add__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&STR__Nagash_Exception___Nagash_should_only_b);
    bRam000000000864e560 = 1;
  }
  EnemyInvulnerableExtremisBoss__InitEnemy
            ((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)self,enemyType,(void *)0x0);
  pWVar3 = Background_CitadelOfSkulls_TypeInfo;
  pVVar13 = GM_TypeInfo->statics->Core;
  if ((pVVar13 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pVVar14 = pVVar13->_stage, pVVar14 != (VampireSurvivors_Objects_Stage *)0x0)) {
    pWVar15 = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)pVVar14->_fancyBg;
    if (pWVar15 == (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) {
      pWVar15 = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0;
      self->_bgm = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0;
    }
    else {
      bVar1 = Background_CitadelOfSkulls_TypeInfo->field_0x130;
      if ((byte)((VampireSurvivors_Objects_Stages_BackgroundManager_c *)pWVar15->klass)->field_0x130
          < bVar1) {
        pWVar17 = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0;
      }
      else {
        pWVar17 = pWVar15;
        if (*(Wilson_Objects_Stages_Background_CitadelOfSkulls_c **)
             (*(long *)&((VampireSurvivors_Objects_Stages_BackgroundManager_c *)pWVar15->klass)->
                        field_0xc8 + (ulong)bVar1 * 8 + -8) != Background_CitadelOfSkulls_TypeInfo)
        {
          pWVar17 = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0;
        }
      }
      self->_bgm = pWVar17;
      if ((byte)((VampireSurvivors_Objects_Stages_BackgroundManager_c *)pWVar15->klass)->field_0x130
          < bVar1) {
        pWVar15 = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0;
      }
      else if (*(Wilson_Objects_Stages_Background_CitadelOfSkulls_c **)
                (*(long *)&((VampireSurvivors_Objects_Stages_BackgroundManager_c *)pWVar15->klass)->
                           field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar3) {
        pWVar15 = (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0;
      }
    }
    write_barrier(&self->_bgm,pWVar15);
    pWVar15 = self->_bgm;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar5 = Object__op_Equality((UnityEngine_Object *)pWVar15,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    if (bVar5) {
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      Debug__LogError(_STR__Nagash_Exception___Nagash_should_only_b,(void *)0x0);
    }
    pWVar6 = Component__GetComponent_object_
                       ((UnityEngine_Component *)self,_MI_GetComponent_NagashAlakanashAbility___);
    self->_alakanashAbility = pWVar6;
    write_barrier(&self->_alakanashAbility,pWVar6);
    pWVar7 = Component__GetComponent_object_
                       ((UnityEngine_Component *)self,_MI_GetComponent_NagashZefetNebtarAbility___);
    self->_zefetNebtarAbility = pWVar7;
    write_barrier(&self->_zefetNebtarAbility,pWVar7);
    pWVar8 = Component__GetComponent_object_
                       ((UnityEngine_Component *)self,_MI_GetComponent_NagashHandOfDustAbility___);
    self->_handOfDustAbility = pWVar8;
    write_barrier(&self->_handOfDustAbility,pWVar8);
    pWVar9 = Component__GetComponent_object_
                       ((UnityEngine_Component *)self,
                        _MI_GetComponent_NagashTormentedSpiritsAbility___);
    self->_tormentedSpiritsAbility = pWVar9;
    write_barrier(&self->_tormentedSpiritsAbility,pWVar9);
    pWVar10 = Component__GetComponent_object_
                        ((UnityEngine_Component *)self,_MI_GetComponent_NagashLiberMortisAbility___)
    ;
    self->_liberMortisAbility = pWVar10;
    write_barrier(&self->_liberMortisAbility,pWVar10);
    self->IsCullable = false;
    self->IsTeleportOnCull = false;
    EnemyController__set_IsBoss
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,true,(void *)0x0);
    pBVar18 = self->body;
    if (pBVar18 != (BaseBody *)0x0) {
      fVar21 = (self->_colliderSize).x;
      pBVar18->_immovable = true;
      self->_isActionsPaused = true;
      uStack_58 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_58,fVar21,_MI_Nullable_float___ctor__);
      uStack_60 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_60,(self->_colliderSize).y,_MI_Nullable_float___ctor__);
      (*pBVar18->klass->vt_setSize)(pBVar18,uStack_58,uStack_60,0,pBVar18->klass->mi_setSize);
      pBVar18 = self->body;
      fVar21 = (self->_colliderOffset).x;
      uStack_68 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_68,(self->_colliderOffset).y,_MI_Nullable_float___ctor__);
      if (pBVar18 != (BaseBody *)0x0) {
        (*pBVar18->klass->vt_setOffset)(fVar21,pBVar18,uStack_68,pBVar18->klass->mi_setOffset);
        if (self->body != (BaseBody *)0x0) {
          self->body->_enable = false;
          ArcadeSprite__setVisible((ArcadeSprite *)self,false,(void *)0x0);
          spriteRenderer = self->_deathOrbSprite;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          RenderingExtensions__SetVisible(spriteRenderer,false,(void *)0x0);
          RenderingExtensions__SetVisible(self->_nagashDeathRenderer,false,(void *)0x0);
          lVar4 = _MI_List_EnemyBossAbility__Add__;
          pLVar11 = self->_availableAbilityPool;
          if (pLVar11 != (List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
            pAVar16 = pLVar11->_items;
            pWVar7 = self->_zefetNebtarAbility;
            pLVar11->_version = pLVar11->_version + 1;
            if (pAVar16 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
              uVar2 = pLVar11->_size;
              if (uVar2 < (uint)pAVar16->length) {
                pLVar11->_size = uVar2 + 1;
                pAVar16->items[(int)uVar2] = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)pWVar7;
                write_barrier(pAVar16->items + (int)uVar2);
              }
              else {
                List_object___AddWithResize
                          (pLVar11,pWVar7,
                           *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
              }
              lVar4 = _MI_List_EnemyBossAbility__Add__;
              pLVar11 = self->_availableAbilityPool;
              if (pLVar11 != (List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
                pAVar16 = pLVar11->_items;
                pWVar9 = self->_tormentedSpiritsAbility;
                pLVar11->_version = pLVar11->_version + 1;
                if (pAVar16 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
                  uVar2 = pLVar11->_size;
                  if (uVar2 < (uint)pAVar16->length) {
                    pLVar11->_size = uVar2 + 1;
                    pAVar16->items[(int)uVar2] =
                         (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)pWVar9;
                    write_barrier(pAVar16->items + (int)uVar2);
                  }
                  else {
                    List_object___AddWithResize
                              (pLVar11,pWVar9,
                               *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar4 = _MI_List_EnemyBossAbility__Add__;
                  pLVar11 = self->_availableAbilityPool;
                  if (pLVar11 != (List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
                    pAVar16 = pLVar11->_items;
                    pWVar10 = self->_liberMortisAbility;
                    pLVar11->_version = pLVar11->_version + 1;
                    if (pAVar16 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
                      uVar2 = pLVar11->_size;
                      if (uVar2 < (uint)pAVar16->length) {
                        pLVar11->_size = uVar2 + 1;
                        pAVar16->items[(int)uVar2] =
                             (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)pWVar10;
                        write_barrier(pAVar16->items + (int)uVar2);
                      }
                      else {
                        List_object___AddWithResize
                                  (pLVar11,pWVar10,
                                   *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                      }
                      pCVar19 = self->_stageMist;
                      self->_customNagashStageTimer = 0.0;
                      pUVar12 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                      if (pCVar19 != (CitadelOfSkullsMist *)0x0) {
                        ppUVar20 = &pCVar19->_nagashTransform;
                        *ppUVar20 = pUVar12;
                        write_barrier(ppUVar20,pUVar12);
                        if (self->_stageMist != (CitadelOfSkullsMist *)0x0) {
                          pUVar12 = Component__get_transform
                                              ((UnityEngine_Component *)self->_stageMist,(void *)0x0
                                              );
                          pVVar13 = GM_TypeInfo->statics->Core;
                          if (((pVVar13 != (VampireSurvivors_Framework_GameManager *)0x0) &&
                              (self_00 = GameManager__get_Player(pVVar13,(void *)0x0),
                              self_00 !=
                              (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) &&
                             (p = Component__get_transform
                                            ((UnityEngine_Component *)self_00,(void *)0x0),
                             pUVar12 != (UnityEngine_Transform *)0x0)) {
                            Transform__SetParent(pUVar12,p,(void *)0x0);
                            if ((self->_stageMist != (CitadelOfSkullsMist *)0x0) &&
                               (pUVar12 = Component__get_transform
                                                    ((UnityEngine_Component *)self->_stageMist,
                                                     (void *)0x0),
                               pUVar12 != (UnityEngine_Transform *)0x0)) {
                              Transform__set_localPosition
                                        (pUVar12,(UnityEngine_Vector3)ZEXT812(0),(void *)0x0);
                              if (self->_stageMist != (CitadelOfSkullsMist *)0x0) {
                                CitadelOfSkullsMist__Init(self->_stageMist,(void *)0x0);
                                pVVar13 = GM_TypeInfo->statics->Core;
                                if (pVVar13 != (VampireSurvivors_Framework_GameManager *)0x0) {
                                  pVVar13->HasDiedInExtremisPhaseOne = false;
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
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073df814 Wilson.Objects.Enemies.EnemyNagash$$SetupCustomCollision

void EnemyNagash__SetupCustomCollision(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  return;
}


//@@ 073df818 Wilson.Objects.Enemies.EnemyNagash$$CleanupCustomCollision

void EnemyNagash__CleanupCustomCollision(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  return;
}


//@@ 073df81c Wilson.Objects.Enemies.EnemyNagash$$SetBossUI

void EnemyNagash__SetBossUI
               (Wilson_Objects_Enemies_EnemyNagash *self,Wilson_UI_NagashBossUI *bossUI,void *a2)

{
  self->_nagashBossUI = bossUI;
  write_barrier(&self->_nagashBossUI);
  return;
}


//@@ 073df82c Wilson.Objects.Enemies.EnemyNagash$$OnUpdate

void EnemyNagash__OnUpdate(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  void *a1_00;
  void *a1_01;
  void *a1_02;
  
  (*self->klass->vt_UpdateDepth)(self,self->klass->mi_UpdateDepth);
  EnemyController__UpdateCurrentHitVfxState
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  EnemyController__RegenHitTokens
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self->IsTimeStopped != false) {
    return;
  }
  EnemyNagash__HandleTimer(self,a1_00);
  EnemyNagash__HandleMovement(self,a1_01);
  EnemyNagash__HandleAbilities(self,a1_02);
  return;
}


//@@ 073dfac4 Wilson.Objects.Enemies.EnemyNagash$$UpdateDepth

void EnemyNagash__UpdateDepth(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  int iVar1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  
  if ((bRam000000000864e561 & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864e561 = 1;
  }
  EnemyController__UpdateDepth
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self->_EnemyRenderer != (UnityEngine_SpriteRenderer *)0x0) {
    spriteRenderer = self->_deathOrbSprite;
    iVar1 = Renderer__get_sortingOrder((UnityEngine_Renderer *)self->_EnemyRenderer,(void *)0x0);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init(RenderingExtensions_TypeInfo);
    }
    RenderingExtensions__SetDepth(spriteRenderer,iVar1 + -1,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073df888 Wilson.Objects.Enemies.EnemyNagash$$HandleTimer

void EnemyNagash__HandleTimer(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  uint uVar1;
  uint uVar2;
  Wilson_Objects_Enemies_EnemyNagash *pWVar3;
  void *a1_00;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *pWVar4;
  float fVar5;
  float extraout_s0;
  float fVar6;
  float fVar7;
  
  pWVar4 = self->_bgm;
  pWVar3 = self;
  if (pWVar4 != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) {
    if ((uint)pWVar4->CurrentPhase < 2) {
      return;
    }
    if (pWVar4->_failedRun != false) {
      self->_customNagashStageTimer = 0.0;
      return;
    }
    fVar7 = self->_tickTimer;
    fVar5 = PauseSystem__get_DeltaTime((void *)0x0);
    fVar7 = fVar7 + fVar5;
    pWVar3 = (Wilson_Objects_Enemies_EnemyNagash *)func_0x07bc5cc0(fVar7,0x3f800000);
    pWVar4 = self->_bgm;
    fVar5 = extraout_s0;
    if (fVar7 <= 1.0) {
      fVar5 = fVar7;
    }
    fVar6 = 1.0;
    if (fVar7 <= 1.0) {
      fVar6 = 0.0;
    }
    self->_tickTimer = fVar5;
    a1 = a1_00;
    if (pWVar4 != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) {
      uVar1 = pWVar4->CurrentPhase;
      if (uVar1 < 7) {
        uVar2 = 1 << (ulong)(uVar1 & 0x1f);
        if ((uVar2 & 3) == 0) {
          if ((uVar2 & 0xc) == 0) {
            if ((1 << (ulong)(uVar1 & 0x1f) & 0x60U) == 0) goto LAB_073df950;
            fVar6 = fVar6 + self->_customNagashStageTimer;
          }
          else {
            fVar6 = self->_customNagashStageTimer - fVar6;
          }
        }
        else {
          fVar6 = self->_phase1TimerUIStartSecs;
        }
        self->_customNagashStageTimer = fVar6;
      }
LAB_073df950:
      if ((((uVar1 & 0xfffffffe) == 2) && (pWVar4->_failedRun == false)) &&
         (self->_customNagashStageTimer <= 0.0)) {
        EnemyNagash__SetPlayerFailedState(self,a1_00);
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(pWVar3,a1);
}


//@@ 073df984 Wilson.Objects.Enemies.EnemyNagash$$HandleMovement

void EnemyNagash__HandleMovement(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  void *in_x2;
  
  if (self->IsDead == false) {
    if ((self->_introSequenceStarted == false) || (self->_introCameraSequenceFinished != false)) {
      if ((self->IsEncounterActive == false) || (self->_isMovementPaused != false)) {
        ArcadeSprite__setVelocity((ArcadeSprite *)self,0.0,(Nullable_float)0x0,(void *)0x0);
        return;
      }
      if (self->_bgm != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) {
        EnemyNagash__MoveHorizontal(self,self->_bgm->CurrentPhase != 5,in_x2);
        return;
      }
      goto LAB_073dfa14;
    }
  }
  else {
    ArcadeSprite__setVelocity((ArcadeSprite *)self,0.0,(Nullable_float)0x0,(void *)0x0);
  }
  if (self->_bgm != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) {
    Background_CitadelOfSkulls__UpdateSideScrollingCameraPos(self->_bgm,(void *)0x0);
    return;
  }
LAB_073dfa14:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dff38 Wilson.Objects.Enemies.EnemyNagash$$StartIntroSequence

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__StartIntroSequence(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  ArcadeSprite *self_00;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  VampireSurvivors_Graphics_BaseSpriteAnimation *self_02;
  void *t;
  DG_Tweening_Tween *pDVar3;
  System_Action *self_03;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  VampireSurvivors_Framework_GameManager *pVVar5;
  float duration;
  UnityEngine_Vector3 UVar6;
  Nullable_float NStack_90;
  undefined8 uStack_88;
  undefined8 *puStack_80;
  ArcadeSprite *pAStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  ArcadeSprite *pAStack_60;
  
  if ((bRam000000000864e562 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__StartIntroSequence_b__163_0__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam000000000864e562 = 1;
  }
  pVVar1 = GM_TypeInfo;
  self->DealsContactDamage = false;
  self->_introSequenceStarted = true;
  uStack_70 = 0;
  puStack_68 = (undefined8 *)0x0;
  pAStack_60 = (ArcadeSprite *)0x0;
  pVVar5 = pVVar1->statics->Core;
  if ((pVVar5 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_01 = pVVar5->_mainCharacters,
     self_01 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
    pAStack_60 = pAStack_78;
    puStack_68 = puStack_80;
    uStack_70 = uStack_88;
    uStack_88 = 0;
    puStack_80 = &uStack_70;
    while( true ) {
      bVar2 = Enumerator_object___MoveNext
                        ((int)&uStack_70,_MI_Enumerator_CharacterController__MoveNext__);
      self_00 = pAStack_60;
      if (!bVar2) break;
      if (pAStack_60 == (ArcadeSprite *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      Behaviour__set_enabled((UnityEngine_Behaviour *)pAStack_60,false,(void *)0x0);
      self_02 = *(VampireSurvivors_Graphics_BaseSpriteAnimation **)&self_00[2].field_0x8;
      if (self_02 == (VampireSurvivors_Graphics_BaseSpriteAnimation *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      BaseSpriteAnimation__Pause(self_02,(void *)0x0);
      NStack_90.hasValue = false;
      NStack_90._1_3_ = 0;
      NStack_90.value = 0.0;
      Nullable_float____ctor((Nullable_float)&NStack_90,0.0,_MI_Nullable_float___ctor__);
      ArcadeSprite__setVelocity(self_00,0.0,NStack_90,(void *)0x0);
    }
    Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_CharacterController__Dispose__);
    if (self->_targetTransform != (UnityEngine_Transform *)0x0) {
      UVar6 = Transform__get_position(self->_targetTransform,(void *)0x0);
      if (self->_bgm != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) {
        UVar6.x = UVar6.x + (self->_nagashOffset).x;
        UVar6.y = self->_bgm->_nagashStartPositionY;
        UVar6.z = 0.0;
        t = ShortcutExtensions__DOMove
                      (self->_cachedTransform,UVar6,self->_introMoveNagashDurationMs * 0.001,false,
                       (void *)0x0);
        pDVar3 = TweenSettingsExtensions__SetEase_object_
                           (t,self->_introMoveEase,
                            _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
        pDVar3 = TweenExtensions__SetGameId(pDVar3,(void *)0x0);
        self->_movementTween = pDVar3;
        write_barrier(&self->_movementTween,pDVar3);
        if (self->_introCameraFocusTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
          Timer__Cancel(self->_introCameraFocusTimer,(void *)0x0);
        }
        duration = self->_introMoveNagashDurationMs;
        self_03 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_03,self,(int)_MI__StartIntroSequence_b__163_0__,(void *)0x0);
        pVVar4 = TimerHelper__RegisterMillis
                           (duration,self_03,(void *)0x0,false,false,
                            (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
        self->_introCameraFocusTimer = pVVar4;
        write_barrier(&self->_introCameraFocusTimer,pVVar4);
        if (self->_stageMist != (CitadelOfSkullsMist *)0x0) {
          CitadelOfSkullsMist__OnNagashFightBegin(self->_stageMist,(void *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073dfb4c Wilson.Objects.Enemies.EnemyNagash$$SetPlayerFailedState

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__SetPlayerFailedState(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  void *self_00;
  void *self_01;
  void *extraout_x1;
  float fVar2;
  
  if ((bRam000000000864e563 & 1) == 0) {
    init_metadata(&DOGetter_float__TypeInfo);
    init_metadata(&DOSetter_float__TypeInfo);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI__SetPlayerFailedState_b__164_0__);
    init_metadata(&MI__SetPlayerFailedState_b__164_1__);
    bRam000000000864e563 = 1;
    a1 = extraout_x1;
  }
  if (self->_bgm != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) {
    Background_CitadelOfSkulls__SetFailedRun(self->_bgm,(void *)0x0);
    pDVar1 = self->_modifierTween;
    self->_timeSinceLastAbilityMs = self->_initialAbilityDelay;
    if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,(void *)0x0);
    }
    self_00 = (void *)object_new(_DOGetter_float__TypeInfo);
    DOGetter_float____ctor(self_00,self,(int)_MI__SetPlayerFailedState_b__164_0__,(void *)0x0);
    self_01 = (void *)object_new(_DOSetter_float__TypeInfo);
    DOSetter_float____ctor(self_01,self,(int)_MI__SetPlayerFailedState_b__164_1__,(void *)0x0);
    fVar2 = self->_postIntroNagashSpeedUpDurationMs;
    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pDVar1 = DOTween__To(self_00,self_01,0.0,fVar2 * 0.001,(void *)0x0);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,(void *)0x0);
    self->_modifierTween = pDVar1;
    write_barrier(&self->_modifierTween);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 073dfcb0 Wilson.Objects.Enemies.EnemyNagash$$MoveHorizontal

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__MoveHorizontal(Wilson_Objects_Enemies_EnemyNagash *self,bool moveLeft,void *a2)

{
  VampireSurvivors_Framework_GameManager *pVVar1;
  PhaserScene *pPVar2;
  float *pfVar3;
  float *pfVar4;
  UnityEngine_Transform *self_00;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3 UVar13;
  UnityEngine_Vector3 UVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 velocity;
  
  if ((bRam000000000864e564 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&GameManager_TypeInfo);
    bRam000000000864e564 = 1;
  }
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  fVar5 = GameManager__get_EnemySpeed((void *)0x0);
  fVar5 = self->_movementModifier * ((fVar5 * self->_defaultSpeed) / 100.0);
  if (moveLeft) {
    if (cRam00000000086460f2 == '\0') {
      init_metadata(&Vector2_TypeInfo);
      cRam00000000086460f2 = '\x01';
    }
    pfVar3 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x20);
    pfVar4 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x24);
  }
  else {
    if (cRam000000000862f645 == '\0') {
      init_metadata(&Vector2_TypeInfo);
      cRam000000000862f645 = '\x01';
    }
    pfVar3 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x28);
    pfVar4 = (float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x2c);
  }
  velocity.x = fVar5 * *pfVar3;
  velocity.y = fVar5 * *pfVar4;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,(void *)0x0);
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pPVar2 = GameManager__get_scene(pVVar1,(void *)0x0), pPVar2 != (PhaserScene *)0x0)) &&
      (pPVar2->_renderer != (PhaserScene_Renderer *)0x0)) &&
     (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0))
  {
    fVar11 = *(float *)(pPVar2->_renderer + 0x38);
    pPVar2 = GameManager__get_scene(pVVar1,(void *)0x0);
    if (((pPVar2 != (PhaserScene *)0x0) && (pPVar2->_renderer != (PhaserScene_Renderer *)0x0)) &&
       (self->_targetTransform != (UnityEngine_Transform *)0x0)) {
      fVar12 = *(float *)(pPVar2->_renderer + 0x24);
      UVar13 = Transform__get_position(self->_targetTransform,(void *)0x0);
      if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
        UVar14 = Transform__get_position(self->_cachedTransform,(void *)0x0);
        self_00 = self->_cachedTransform;
        if (self_00 != (UnityEngine_Transform *)0x0) {
          fVar12 = fVar12 * 0.5;
          fVar7 = fVar11 - fVar12;
          fVar8 = self->_nagashVerticalTopMaxPos;
          fVar10 = self->_nagashVerticalBottomMaxPos;
          UVar15 = Transform__get_position(self_00,(void *)0x0);
          fVar6 = PauseSystem__get_DeltaTime((void *)0x0);
          fVar6 = fVar5 * fVar6 * self->_nagashVerticalMoveSpeedMod;
          fVar5 = 1.0;
          if (fVar6 <= 1.0) {
            fVar5 = fVar6;
          }
          fVar9 = 0.0;
          if (0.0 <= fVar6) {
            fVar9 = fVar5;
          }
          value.x = UVar15.x + (UVar14.x - UVar15.x) * fVar9;
          value.y = UVar15.y +
                    ((fVar11 + fVar10 + ((UVar13.y - fVar7) / ((fVar11 + fVar12) - fVar7) + 0.0) *
                                        (fVar8 - fVar10)) - UVar15.y) * fVar9;
          value.z = UVar15.z + (UVar14.z - UVar15.z) * fVar9;
          Transform__set_position(self_00,value,(void *)0x0);
          if (self->_bgm != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) {
            Background_CitadelOfSkulls__UpdateSideScrollingCameraPos(self->_bgm,(void *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e0240 Wilson.Objects.Enemies.EnemyNagash$$ValidateKillableCriteria

bool EnemyNagash__ValidateKillableCriteria(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  return false;
}


//@@ 073e0248 Wilson.Objects.Enemies.EnemyNagash$$ExtendStageTimer

void EnemyNagash__ExtendStageTimer(Wilson_Objects_Enemies_EnemyNagash *self,bool doUIPulse,void *a2)

{
  bool bVar1;
  Wilson_UI_NagashBossUI *x;
  
  if ((bRam000000000864e565 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e565 = 1;
  }
  self->_customNagashStageTimer =
       self->_customNagashStageTimer + self->_secondsGainedPerDestructible;
  if (doUIPulse) {
    x = self->_nagashBossUI;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (self->_nagashBossUI != (Wilson_UI_NagashBossUI *)0x0) {
        NagashBossUI__PulseUI(self->_nagashBossUI,(void *)0x0);
        return;
      }
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
  return;
}


//@@ 073e02e4 Wilson.Objects.Enemies.EnemyNagash$$EnterPhaseZeroPlus

void EnemyNagash__EnterPhaseZeroPlus(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  ArcadeSprite__setVisible((ArcadeSprite *)self,true,(void *)0x0);
  if (self->body != (BaseBody *)0x0) {
    self->body->_enable = true;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e031c Wilson.Objects.Enemies.EnemyNagash$$EnterPhaseOne

void EnemyNagash__EnterPhaseOne(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  self->_isActionsPaused = false;
  self->_customNagashStageTimer = self->_phase1TimerUIStartSecs;
  self->_timeSinceLastAbilityMs = self->_initialAbilityDelay;
  return;
}


//@@ 073e0344 Wilson.Objects.Enemies.EnemyNagash$$EnterPhaseThree

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__EnterPhaseThree(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  undefined8 uVar1;
  void *self_00;
  void *self_01;
  DG_Tweening_Tween *pDVar2;
  void *extraout_x1;
  float fVar3;
  
  if ((bRam000000000864e566 & 1) == 0) {
    init_metadata(&DOGetter_float__TypeInfo);
    init_metadata(&DOSetter_float__TypeInfo);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI__EnterPhaseThree_b__170_0__);
    init_metadata(&MI__EnterPhaseThree_b__170_1__);
    bRam000000000864e566 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _DOGetter_float__TypeInfo;
  self->_timeSinceLastAbilityMs = self->_initialAbilityDelay;
  self_00 = (void *)object_new(uVar1,a1);
  DOGetter_float____ctor(self_00,self,(int)_MI__EnterPhaseThree_b__170_0__,(void *)0x0);
  self_01 = (void *)object_new(_DOSetter_float__TypeInfo);
  DOSetter_float____ctor(self_01,self,(int)_MI__EnterPhaseThree_b__170_1__,(void *)0x0);
  fVar3 = self->_postIntroNagashSpeedUpDurationMs;
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pDVar2 = DOTween__To(self_00,self_01,0.0,fVar3 * 0.001,(void *)0x0);
  pDVar2 = TweenExtensions__SetGameId(pDVar2,(void *)0x0);
  self->_modifierTween = pDVar2;
  write_barrier(&self->_modifierTween);
  return;
}


//@@ 073e0474 Wilson.Objects.Enemies.EnemyNagash$$EnterPhaseFour

void EnemyNagash__EnterPhaseFour(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  self->_isMovementPaused = true;
  self->_isActionsPaused = true;
  return;
}


//@@ 073e0480 Wilson.Objects.Enemies.EnemyNagash$$EnablePhaseFourActions

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__EnablePhaseFourActions(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  undefined8 uVar1;
  void *pvVar2;
  void *self_00;
  DG_Tweening_Tween *pDVar3;
  void *extraout_x1;
  code *UNRECOVERED_JUMPTABLE;
  float fVar4;
  
  if ((bRam000000000864e567 & 1) == 0) {
    init_metadata(&DOGetter_float__TypeInfo);
    init_metadata(&DOSetter_float__TypeInfo);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI__EnablePhaseFourActions_b__172_0__);
    init_metadata(&MI__EnablePhaseFourActions_b__172_1__);
    bRam000000000864e567 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _DOGetter_float__TypeInfo;
  self->_isMovementPaused = false;
  self->_isActionsPaused = false;
  self->_timeSinceLastAbilityMs = self->_initialAbilityDelay;
  pvVar2 = (void *)object_new(uVar1,a1);
  DOGetter_float____ctor(pvVar2,self,(int)_MI__EnablePhaseFourActions_b__172_0__,(void *)0x0);
  self_00 = (void *)object_new(_DOSetter_float__TypeInfo);
  DOSetter_float____ctor(self_00,self,(int)_MI__EnablePhaseFourActions_b__172_1__,(void *)0x0);
  fVar4 = self->_postIntroNagashSpeedUpDurationMs;
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pDVar3 = DOTween__To(pvVar2,self_00,1.0,fVar4 * 0.001,(void *)0x0);
  pDVar3 = TweenExtensions__SetGameId(pDVar3,(void *)0x0);
  self->_modifierTween = pDVar3;
  write_barrier(&self->_modifierTween,pDVar3);
  pvVar2 = self->klass->mi_OnBecomeKillableAfterInit;
  UNRECOVERED_JUMPTABLE = self->klass->vt_OnBecomeKillableAfterInit;
  self->canBeKilled = true;
                    /* WARNING: Could not recover jumptable at 0x073e05cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(self,pvVar2);
  return;
}


//@@ 073e05d0 Wilson.Objects.Enemies.EnemyNagash$$OnBecomeKillableAfterInit

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__OnBecomeKillableAfterInit(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  uint uVar1;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar2;
  Zenject_SignalBus *self_00;
  long lVar3;
  float previousHpPercentage;
  Wilson_Objects_Enemies_EnemyNagash *pWStack_28;
  
  if ((bRam000000000864e568 & 1) == 0) {
    init_metadata(&MI_Fire_GameplaySignals_FinalBossCanBeKilledSignal___);
    bRam000000000864e568 = 1;
  }
  pAVar2 = self->BossAbilities;
  pWStack_28 = (Wilson_Objects_Enemies_EnemyNagash *)0x0;
  if (pAVar2 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    uVar1 = pAVar2->length;
    if (0 < (int)uVar1) {
      lVar3 = 0;
      do {
        if (uVar1 <= (uint)lVar3) {
                    /* WARNING: Subroutine does not return */
          throw_range();
        }
        if (pAVar2->items[lVar3] == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0)
        goto LAB_073e0698;
        previousHpPercentage = self->_hp / self->_maxHp;
        EnemyBossAbility__EncounterProgressionHealthChanged
                  (pAVar2->items[lVar3],previousHpPercentage,previousHpPercentage,(void *)0x0);
        uVar1 = pAVar2->length;
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < (int)uVar1);
    }
    self_00 = self->_signalBus;
    pWStack_28 = self;
    write_barrier(&pWStack_28,self);
    if (self_00 != (Zenject_SignalBus *)0x0) {
      SignalBus__Fire_GameplaySignals_FinalBossCanBeKilledSignal_
                (self_00,(int)pWStack_28,_MI_Fire_GameplaySignals_FinalBossCanBeKilledSignal___);
      return;
    }
  }
LAB_073e0698:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e0334 Wilson.Objects.Enemies.EnemyNagash$$StartAbilityDecisionMaking

void EnemyNagash__StartAbilityDecisionMaking(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  self->_isActionsPaused = false;
  self->_timeSinceLastAbilityMs = self->_initialAbilityDelay;
  return;
}


//@@ 073dfa18 Wilson.Objects.Enemies.EnemyNagash$$HandleAbilities

void EnemyNagash__HandleAbilities(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  void *a1_00;
  int iVar1;
  float fVar2;
  float fVar3;
  
  if ((bRam000000000864e569 & 1) == 0) {
    init_metadata(&MI_List_EnemyBossAbility__get_Count__);
    bRam000000000864e569 = 1;
  }
  if (self->_isActionsPaused == false) {
    fVar3 = self->_timeSinceLastAbilityMs;
    fVar2 = PauseSystem__get_DeltaTimeMillis((void *)0x0);
    fVar3 = fVar3 - fVar2;
    self->_timeSinceLastAbilityMs = fVar3;
    if ((self->_bgm == (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) ||
       (self->_currentlyActiveAbilities == (List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0)
       ) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    iVar1 = 1;
    if (1 < self->_bgm->CurrentPhase - 3U) {
      iVar1 = 2;
    }
    if ((self->_currentlyActiveAbilities->_size < iVar1) && (fVar3 <= 0.0)) {
      EnemyNagash__ChooseNextAbility(self,a1_00);
      return;
    }
  }
  return;
}


//@@ 073e09a4 Wilson.Objects.Enemies.EnemyNagash$$StartAbility

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__StartAbility
               (Wilson_Objects_Enemies_EnemyNagash *self,
               Wilson_Objects_EnemyWeapons_EnemyBossAbility *ability,void *a2)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *self_00;
  Wilson_Objects_EnemyWeapons_EnemyBossAbility_c *pWVar5;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar6;
  
  if ((bRam000000000864e56a & 1) == 0) {
    init_metadata(&MI_List_EnemyBossAbility__Add__);
    init_metadata(&NagashAlakanashAbility_TypeInfo);
    init_metadata(&NagashHandOfDustAbility_TypeInfo);
    init_metadata(&NagashLiberMortisAbility_TypeInfo);
    init_metadata(&NagashTormentedSpiritsAbility_TypeInfo);
    init_metadata(&NagashZefetNebtarAbility_TypeInfo);
    bRam000000000864e56a = 1;
  }
  if ((self->_isActionsPaused == false) &&
     (ability != (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0)) {
    pWVar5 = ability->klass;
    bVar1 = pWVar5->field_0x130;
    if ((bVar1 < (byte)NagashAlakanashAbility_TypeInfo->field_0x130) ||
       (*(Wilson_Objects_EnemyWeapons_NagashAlakanashAbility_c **)
         (*(long *)&pWVar5->field_0xc8 +
          (ulong)(byte)NagashAlakanashAbility_TypeInfo->field_0x130 * 8 + -8) !=
        NagashAlakanashAbility_TypeInfo)) {
      if ((bVar1 < (byte)NagashLiberMortisAbility_TypeInfo->field_0x130) ||
         (*(Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility_c **)
           (*(long *)&pWVar5->field_0xc8 +
            (ulong)(byte)NagashLiberMortisAbility_TypeInfo->field_0x130 * 8 + -8) !=
          NagashLiberMortisAbility_TypeInfo)) {
        if ((bVar1 < (byte)NagashTormentedSpiritsAbility_TypeInfo->field_0x130) ||
           (*(Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility_c **)
             (*(long *)&pWVar5->field_0xc8 +
              (ulong)(byte)NagashTormentedSpiritsAbility_TypeInfo->field_0x130 * 8 + -8) !=
            NagashTormentedSpiritsAbility_TypeInfo)) {
          if ((bVar1 < (byte)NagashZefetNebtarAbility_TypeInfo->field_0x130) ||
             (*(Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility_c **)
               (*(long *)&pWVar5->field_0xc8 +
                (ulong)(byte)NagashZefetNebtarAbility_TypeInfo->field_0x130 * 8 + -8) !=
              NagashZefetNebtarAbility_TypeInfo)) {
            if (bVar1 < (byte)NagashHandOfDustAbility_TypeInfo->field_0x130) {
              return;
            }
            if (*(Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility_c **)
                 (*(long *)&pWVar5->field_0xc8 +
                  (ulong)(byte)NagashHandOfDustAbility_TypeInfo->field_0x130 * 8 + -8) !=
                NagashHandOfDustAbility_TypeInfo) {
              return;
            }
            bVar4 = NagashHandOfDustAbility__TriggerAttack
                              ((Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)ability,false,
                               (void *)0x0);
            lVar3 = _MI_List_EnemyBossAbility__Add__;
          }
          else {
            if (self->_bgm == (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0)
            goto LAB_073e0c00;
            bVar4 = NagashZefetNebtarAbility__TriggerAttack
                              ((Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *)ability,
                               self->_bgm->CurrentPhase,(void *)0x0);
            lVar3 = _MI_List_EnemyBossAbility__Add__;
          }
        }
        else {
          bVar4 = NagashTormentedSpiritsAbility__TriggerAttack
                            ((Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)ability,
                             (void *)0x0);
          lVar3 = _MI_List_EnemyBossAbility__Add__;
        }
      }
      else {
        bVar4 = NagashLiberMortisAbility__TriggerAttack
                          ((Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)ability,
                           (void *)0x0);
        lVar3 = _MI_List_EnemyBossAbility__Add__;
      }
    }
    else {
      bVar4 = NagashAlakanashAbility__FireAtAllCharacters
                        ((Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *)ability,(void *)0x0);
      lVar3 = _MI_List_EnemyBossAbility__Add__;
    }
    _MI_List_EnemyBossAbility__Add__ = lVar3;
    if (bVar4) {
      self_00 = self->_currentlyActiveAbilities;
      if (self_00 != (List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
        pAVar6 = self_00->_items;
        self_00->_version = self_00->_version + 1;
        if (pAVar6 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
          uVar2 = self_00->_size;
          if (uVar2 < (uint)pAVar6->length) {
            self_00->_size = uVar2 + 1;
            pAVar6->items[(int)uVar2] = ability;
            write_barrier(pAVar6->items + (int)uVar2,ability);
          }
          else {
            List_object___AddWithResize
                      (self_00,ability,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70))
            ;
          }
          self->_lastAbilityChoice = ability;
          write_barrier(&self->_lastAbilityChoice,ability);
          return;
        }
      }
LAB_073e0c00:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
  return;
}


//@@ 073e0c04 Wilson.Objects.Enemies.EnemyNagash$$OnAbilityComplete

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__OnAbilityComplete
               (Wilson_Objects_Enemies_EnemyNagash *self,
               Wilson_Objects_EnemyWeapons_EnemyBossAbility *ability,void *a2)

{
  Wilson_Objects_EnemyWeapons_EnemyBossAbility_c *pWVar1;
  byte bVar2;
  
  if ((bRam000000000864e56b & 1) == 0) {
    init_metadata(&MI_List_EnemyBossAbility__Remove__);
    init_metadata(&NagashAlakanashAbility_TypeInfo);
    init_metadata(&NagashHandOfDustAbility_TypeInfo);
    bRam000000000864e56b = 1;
  }
  if (self->_currentlyActiveAbilities != (List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    List_object___Remove
              (self->_currentlyActiveAbilities,ability,_MI_List_EnemyBossAbility__Remove__);
    if (ability != (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
      pWVar1 = ability->klass;
      bVar2 = pWVar1->field_0x130;
      if (((byte)NagashHandOfDustAbility_TypeInfo->field_0x130 <= bVar2) &&
         (*(Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility_c **)
           (*(long *)&pWVar1->field_0xc8 +
            (ulong)(byte)NagashHandOfDustAbility_TypeInfo->field_0x130 * 8 + -8) ==
          NagashHandOfDustAbility_TypeInfo)) {
        self->_handOfDustCounter = self->_handOfDustCounter + 1;
        pWVar1 = ability->klass;
        bVar2 = pWVar1->field_0x130;
      }
      if (((byte)NagashAlakanashAbility_TypeInfo->field_0x130 <= bVar2) &&
         (*(Wilson_Objects_EnemyWeapons_NagashAlakanashAbility_c **)
           (*(long *)&pWVar1->field_0xc8 +
            (ulong)(byte)NagashAlakanashAbility_TypeInfo->field_0x130 * 8 + -8) ==
          NagashAlakanashAbility_TypeInfo)) {
        self->_isActionsPaused = true;
      }
    }
    self->_lastAbilityCompleted = ability;
    write_barrier(&self->_lastAbilityCompleted,ability);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e06a0 Wilson.Objects.Enemies.EnemyNagash$$ChooseNextAbility

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__ChooseNextAbility(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  int iVar1;
  Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *x;
  bool bVar2;
  void *extraout_x1;
  Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *ability;
  void *a2;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *pWVar3;
  Wilson_Objects_EnemyWeapons_EnemyBossAbility *pWVar4;
  Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *pWVar5;
  undefined8 uStack_78;
  undefined8 uStack_70;
  Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *pWStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *pWStack_50;
  
  if ((bRam000000000864e56c & 1) == 0) {
    init_metadata(&MI_Enumerator_EnemyBossAbility__Dispose__);
    init_metadata(&MI_Enumerator_EnemyBossAbility__MoveNext__);
    init_metadata(&MI_Enumerator_EnemyBossAbility__get_Current__);
    init_metadata(&MI_Shuffle_EnemyBossAbility___);
    init_metadata(&MI_List_EnemyBossAbility__GetEnumerator__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e56c = 1;
    a1 = extraout_x1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  pWStack_50 = (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)0x0;
  if (self->debugForceAbility != false) {
    pWVar4 = self->debugForcedAbility;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo,a1);
    }
    a2 = (void *)0x0;
    bVar2 = Object__op_Inequality
                      ((UnityEngine_Object *)pWVar4,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      ability = (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)self->debugForcedAbility;
      goto LAB_073e0760;
    }
  }
  if (self->_isActionsPaused != false) {
    return;
  }
  pWVar5 = self->_handOfDustAbility;
  if (pWVar5 == (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)0x0) goto LAB_073e0930;
  if (pWVar5->_cdWaitAbilityInProgress != false) {
    return;
  }
  pWVar3 = self->_bgm;
  if (pWVar3 == (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) goto LAB_073e0930;
  if (pWVar3->_failedRun == false) {
    iVar1 = pWVar3->CurrentPhase;
    if (iVar1 == 3) {
      pWVar4 = self->_lastAbilityChoice;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar2 = Object__op_Inequality
                        ((UnityEngine_Object *)pWVar4,(UnityEngine_Object *)pWVar5,(void *)0x0);
      if (!bVar2) goto LAB_073e0848;
      ability = self->_handOfDustAbility;
      if (ability == (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)0x0) goto LAB_073e0930;
      if ((ability->_cdWaitAbilityInProgress != false) || (0.0 < ability->AbilityCooldownRemaining))
      {
        ability = (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)0x0;
      }
    }
    else {
LAB_073e0848:
      if (iVar1 == 4) goto LAB_073e0798;
      Extensions__Shuffle_object_(self->_availableAbilityPool,_MI_Shuffle_EnemyBossAbility___);
      if (self->_availableAbilityPool == (List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
LAB_073e0930:
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      List_object___GetEnumerator
                (self->_availableAbilityPool,_MI_List_EnemyBossAbility__GetEnumerator__);
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
      pWStack_50 = pWStack_68;
      pWVar5 = (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)0x0;
      while (ability = pWVar5,
            bVar2 = Enumerator_object___MoveNext
                              ((int)&uStack_60,_MI_Enumerator_EnemyBossAbility__MoveNext__),
            x = pWStack_50, bVar2) {
        pWVar4 = self->_lastAbilityChoice;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        bVar2 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)pWVar4,(void *)0x0
                                   );
        pWVar5 = ability;
        if (!bVar2) {
          pWVar4 = self->_lastAbilityCompleted;
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          bVar2 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)pWVar4,
                                      (void *)0x0);
          if (!bVar2) {
            if (x == (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            pWVar5 = x;
            if (x->_cdWaitAbilityInProgress != false) {
              pWVar5 = ability;
            }
          }
        }
      }
      Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_EnemyBossAbility__Dispose__);
    }
  }
  else {
LAB_073e0798:
    ability = (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)self->_alakanashAbility;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  a2 = (void *)0x0;
  bVar2 = Object__op_Equality((UnityEngine_Object *)ability,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return;
  }
LAB_073e0760:
  EnemyNagash__StartAbility(self,(Wilson_Objects_EnemyWeapons_EnemyBossAbility *)ability,a2);
  self->_timeSinceLastAbilityMs = self->_inbetweenAbilityDelay;
  return;
}


//@@ 073e0d04 Wilson.Objects.Enemies.EnemyNagash$$SetFlipX

void EnemyNagash__SetFlipX(Wilson_Objects_Enemies_EnemyNagash *self,bool flip,void *a2)

{
  return;
}


//@@ 073e0d08 Wilson.Objects.Enemies.EnemyNagash$$SetFlipX

void EnemyNagash__SetFlipX(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  return;
}


//@@ 073e0d0c Wilson.Objects.Enemies.EnemyNagash$$GetDamaged

void EnemyNagash__GetDamaged
               (Wilson_Objects_Enemies_EnemyNagash *self,float value,int showHitVfx,float damageKb,
               int weaponType,bool hasKb,int damageType,void *a7)

{
  int iVar1;
  VampireSurvivors_Framework_GameManager *self_00;
  UnityEngine_Vector3 UVar2;
  
  if (self->IsDead == false) {
    EnemyInvulnerableExtremisBoss__GetDamaged
              ((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)self,value,showHitVfx,
               damageKb,weaponType,hasKb,damageType,(void *)0x0);
    iVar1 = self->_beenHitCounter + 1;
    self->_beenHitCounter = iVar1;
    if (self->_attacksPerDroppedXp <= iVar1) {
      if (self->_bgm != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) {
        if (self->_bgm->CurrentPhase != 2) {
          return;
        }
        if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
          self_00 = self->_gameManager;
          UVar2 = Transform__get_position(self->_cachedTransform,(void *)0x0);
          if (self_00 != (VampireSurvivors_Framework_GameManager *)0x0) {
            GameManager__MakeGem
                      (self_00,UVar2._0_8_,(float)self->_xpDroppedWhenAttacked,(void *)0x0,
                       (void *)0x0);
            self->_beenHitCounter = 0;
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
  else {
    self->lastDamageTaken = 0.0;
  }
  return;
}


//@@ 073e0da8 Wilson.Objects.Enemies.EnemyNagash$$ShouldDropXpNow

bool EnemyNagash__ShouldDropXpNow(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  if (self->_bgm != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) {
    return self->_bgm->CurrentPhase == 2;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e0dc8 Wilson.Objects.Enemies.EnemyNagash$$Die

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__Die(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  int length;
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  bool bVar2;
  void *pvVar3;
  Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *pWVar4;
  Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *pWVar5;
  Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *pWVar6;
  void *a1_00;
  void *a1_01;
  List_Wilson_Objects_StatusEffects_StatusEffect *pLVar7;
  undefined8 uStack_118;
  undefined8 *puStack_110;
  long *plStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long *plStack_f0;
  undefined4 uStack_e4;
  long *plStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  long *plStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  long *plStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  long *plStack_70;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  long *plStack_50;
  
  if ((bRam000000000864e56d & 1) == 0) {
    init_metadata(&MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
    init_metadata(&MI_Dictionary_IStatusEffectEmitter__HashSet_StatusEffect___get_Values__);
    init_metadata(&MI_Dictionary_StatusEffectType__HashSet_StatusEffect___get_Values__);
    init_metadata(&MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___Dispose__);
    init_metadata(&MI_Enumerator_StatusEffectType__HashSet_StatusEffect___Dispose__);
    init_metadata(&MI_Enumerator_EnemySkillType__Skill__Dispose__);
    init_metadata(&MI_Enumerator_StatusEffect__Dispose__);
    init_metadata(&MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___MoveNext__);
    init_metadata(&MI_Enumerator_StatusEffectType__HashSet_StatusEffect___MoveNext__);
    init_metadata(&MI_Enumerator_StatusEffect__MoveNext__);
    init_metadata(&MI_Enumerator_EnemySkillType__Skill__MoveNext__);
    init_metadata(&MI_Enumerator_StatusEffectType__HashSet_StatusEffect___get_Current__);
    init_metadata(&MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___get_Current__);
    init_metadata(&MI_Enumerator_EnemySkillType__Skill__get_Current__);
    init_metadata(&MI_Enumerator_StatusEffect__get_Current__);
    init_metadata(&MI_HashSet_StatusEffect__Clear__);
    init_metadata(&MI_HashSet_StatusEffectStatModification__Clear__);
    init_metadata(&MI_KeyValuePair_EnemySkillType__Skill__Deconstruct__);
    init_metadata(&MI_List_StatusEffect__Clear__);
    init_metadata(&MI_List_StatusEffect__GetEnumerator__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&MI_ValueCollection_StatusEffectType__HashSet_StatusEffect___GetEnumerator__);
    init_metadata(&MI_ValueCollection_IStatusEffectEmitter__HashSet_StatusEffect___GetEnumerator__);
    bRam000000000864e56d = 1;
  }
  uStack_60 = 0;
  puStack_58 = (undefined8 *)0x0;
  plStack_50 = (long *)0x0;
  uStack_80 = 0;
  puStack_78 = (undefined8 *)0x0;
  plStack_70 = (long *)0x0;
  uStack_a0 = 0;
  puStack_98 = (undefined8 *)0x0;
  plStack_90 = (long *)0x0;
  uStack_b0 = 0;
  puStack_c8 = (undefined8 *)0x0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  plStack_c0 = (long *)0x0;
  plStack_e0 = (long *)0x0;
  uStack_d8 = 0;
  uStack_e4 = 0;
  plStack_f0 = (long *)0x0;
  if (self->IsDead != false) {
    return;
  }
  self->IsDead = true;
  self->_isMovementPaused = true;
  self->_isActionsPaused = true;
  if (self->ActiveStatusEffects != (List_Wilson_Objects_StatusEffects_StatusEffect *)0x0) {
    List_object___GetEnumerator(self->ActiveStatusEffects,_MI_List_StatusEffect__GetEnumerator__);
    puStack_58 = puStack_110;
    uStack_60 = uStack_118;
    plStack_50 = plStack_108;
    uStack_118 = 0;
    puStack_110 = &uStack_60;
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_60,_MI_Enumerator_StatusEffect__MoveNext__), bVar2) {
      if (plStack_50 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      (**(code **)(*plStack_50 + 0x1c8))(plStack_50,*(undefined8 *)(*plStack_50 + 0x1d0));
    }
    Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_StatusEffect__Dispose__);
    pLVar7 = self->ActiveStatusEffects;
    if (pLVar7 != (List_Wilson_Objects_StatusEffects_StatusEffect *)0x0) {
      length = pLVar7->_size;
      pLVar7->_size = 0;
      pLVar7->_version = pLVar7->_version + 1;
      if (0 < length) {
        Array__Clear((System_Array *)pLVar7->_items,0,length,(void *)0x0);
      }
      if ((self->ActiveStatusEffectsEffectTypeLookup !=
           (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) &&
         (pvVar3 = Dictionary_Int32Enum__object___get_Values
                             (self->ActiveStatusEffectsEffectTypeLookup,
                              _MI_Dictionary_StatusEffectType__HashSet_StatusEffect___get_Values__),
         pvVar3 != (void *)0x0)) {
        ValueCollection_Int32Enum__object___GetEnumerator
                  (pvVar3,
                   _MI_ValueCollection_StatusEffectType__HashSet_StatusEffect___GetEnumerator__);
        puStack_78 = puStack_110;
        uStack_80 = uStack_118;
        plStack_70 = plStack_108;
        uStack_118 = 0;
        puStack_110 = &uStack_80;
        while (bVar2 = Enumerator_Int32Enum__object___MoveNext
                                 ((int)&uStack_80,
                                  _MI_Enumerator_StatusEffectType__HashSet_StatusEffect___MoveNext__
                                 ), bVar2) {
          if (plStack_70 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          HashSet_object___Clear(plStack_70,_MI_HashSet_StatusEffect__Clear__);
        }
        Enumerator_Int32Enum__object___Dispose
                  ((int)&uStack_80,_MI_Enumerator_StatusEffectType__HashSet_StatusEffect___Dispose__
                  );
        if ((self->ActiveStatusEffectsEffectSourceLookup != (void *)0x0) &&
           (pvVar3 = Dictionary_object__object___get_Values
                               (self->ActiveStatusEffectsEffectSourceLookup,
                                _MI_Dictionary_IStatusEffectEmitter__HashSet_StatusEffect___get_Values__
                               ), pvVar3 != (void *)0x0)) {
          ValueCollection_object__object___GetEnumerator
                    (pvVar3,
                     _MI_ValueCollection_IStatusEffectEmitter__HashSet_StatusEffect___GetEnumerator__
                    );
          puStack_98 = puStack_110;
          uStack_a0 = uStack_118;
          plStack_90 = plStack_108;
          uStack_118 = 0;
          puStack_110 = &uStack_a0;
          while (bVar2 = Enumerator_object__object___MoveNext
                                   ((int)&uStack_a0,
                                    _MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___MoveNext__
                                   ), bVar2) {
            if (plStack_90 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            HashSet_object___Clear(plStack_90,_MI_HashSet_StatusEffect__Clear__);
          }
          Enumerator_object__object___Dispose
                    ((int)&uStack_a0,
                     _MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___Dispose__);
          if (self->AppliedStatusEffectStatModifications != (void *)0x0) {
            HashSet_object___Clear
                      (self->AppliedStatusEffectStatModifications,
                       _MI_HashSet_StatusEffectStatModification__Clear__);
            if (self->_blinkTimeout != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
              Timer__Cancel(self->_blinkTimeout,(void *)0x0);
            }
            if (self->skills != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
              Dictionary_Int32Enum__object___GetEnumerator
                        (self->skills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
              puStack_c8 = puStack_110;
              uStack_d0 = uStack_118;
              uStack_b8 = uStack_100;
              plStack_c0 = plStack_108;
              uStack_b0 = uStack_f8;
              uStack_118 = 0;
              puStack_110 = &uStack_d0;
              while (bVar2 = Enumerator_Int32Enum__object___MoveNext
                                       ((int)&uStack_d0,
                                        _MI_Enumerator_EnemySkillType__Skill__MoveNext__), bVar2) {
                uStack_d8 = uStack_b8;
                plStack_e0 = plStack_c0;
                KeyValuePair_Int32Enum__object___Deconstruct
                          ((int)&plStack_e0,&uStack_e4,&plStack_f0,
                           _MI_KeyValuePair_EnemySkillType__Skill__Deconstruct__);
                if (plStack_f0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                (**(code **)(*plStack_f0 + 0x1c8))(plStack_f0,*(undefined8 *)(*plStack_f0 + 0x1d0));
              }
              Enumerator_Int32Enum__object___Dispose
                        ((int)&uStack_d0,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
              if (self->dynamicSkills != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)
              {
                Dictionary_Int32Enum__object___GetEnumerator
                          (self->dynamicSkills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__
                          );
                uStack_b0 = uStack_f8;
                puStack_c8 = puStack_110;
                uStack_d0 = uStack_118;
                uStack_b8 = uStack_100;
                plStack_c0 = plStack_108;
                uStack_118 = 0;
                puStack_110 = &uStack_d0;
                while (bVar2 = Enumerator_Int32Enum__object___MoveNext
                                         ((int)&uStack_d0,
                                          _MI_Enumerator_EnemySkillType__Skill__MoveNext__), bVar2)
                {
                  uStack_d8 = uStack_b8;
                  plStack_e0 = plStack_c0;
                  KeyValuePair_Int32Enum__object___Deconstruct
                            ((int)&plStack_e0,&uStack_e4,&plStack_f0,
                             _MI_KeyValuePair_EnemySkillType__Skill__Deconstruct__);
                  if (plStack_f0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    throw_null();
                  }
                  (**(code **)(*plStack_f0 + 0x1c8))
                            (plStack_f0,*(undefined8 *)(*plStack_f0 + 0x1d0));
                }
                Enumerator_Int32Enum__object___Dispose
                          ((int)&uStack_d0,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
                pWVar4 = self->_liberMortisAbility;
                if (pWVar4 != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0) {
                  (*pWVar4->klass->vt_OnBossDeathCleanup)
                            (pWVar4,pWVar4->klass->mi_OnBossDeathCleanup);
                  pWVar5 = self->_tormentedSpiritsAbility;
                  if (pWVar5 != (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0) {
                    (*pWVar5->klass->vt_OnBossDeathCleanup)
                              (pWVar5,pWVar5->klass->mi_OnBossDeathCleanup);
                    pWVar6 = self->_zefetNebtarAbility;
                    if (pWVar6 != (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *)0x0) {
                      (*pWVar6->klass->vt_OnBossDeathCleanup)
                                (pWVar6,pWVar6->klass->mi_OnBossDeathCleanup);
                      EnemyNagash__ClearAllOtherEnemies(self,a1_00);
                      EnemyNagash__TrackDeathStats(self,a1_01);
                      if (self->_deathPulsePFX != (UnityEngine_ParticleSystem *)0x0) {
                        ParticleSystem__Play(self->_deathPulsePFX,(void *)0x0);
                        pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
                        SoundConfig___ctor(pvVar3,(void *)0x0);
                        uStack_118 = 0;
                        Nullable_float____ctor
                                  ((Nullable_float)&uStack_118,1.0,_MI_Nullable_float___ctor__);
                        pVVar1 = SoundManager_TypeInfo;
                        if (pvVar3 != (void *)0x0) {
                          *(undefined8 *)((long)pvVar3 + 0x14) = uStack_118;
                          if (*(int *)&pVVar1->field_0xe4 == 0) {
                            rt_class_init();
                          }
                          SoundManager__PlaySound
                                    (0x18c5,pvVar3,0.0,10,0.0,(Nullable_int)0x0,
                                     (UnityEngine_Transform *)0x0,(void *)0x0);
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


//@@ 073e1618 Wilson.Objects.Enemies.EnemyNagash$$TrackDeathStats

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__TrackDeathStats(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  int item;
  bool bVar1;
  uint uVar2;
  long lVar3;
  VampireSurvivors_Data_PlayerOptionsData *pVVar4;
  List_int *self_00;
  VampireSurvivors_MainGamePage *self_01;
  VampireSurvivors_Objects_PlayerOptions *self_02;
  Array_int *pAVar5;
  VampireSurvivors_Framework_GameManager *pVVar6;
  Zenject_SignalBus *self_03;
  Wilson_Objects_Enemies_EnemyNagash *pWStack_18;
  
  if ((bRam000000000864e56e & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_EnemyType__Add__);
    init_metadata(&MI_Fire_GameplaySignals_EnemyKilledImmediateSignal___);
    bRam000000000864e56e = 1;
  }
  self_03 = self->_signalBus;
  pWStack_18 = self;
  write_barrier(&pWStack_18,self);
  if (self_03 != (Zenject_SignalBus *)0x0) {
    SignalBus__Fire_GameplaySignals_EnemyKilledImmediateSignal_
              (self_03,(int)pWStack_18,_MI_Fire_GameplaySignals_EnemyKilledImmediateSignal___);
    if (self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) {
      PlayerOptions__TrackEnemyKill(self->_playerOptions,self->_enemyType,(void *)0x0);
      if ((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
         (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
         pVVar4 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
        bVar1 = self->_isBoss;
        pVVar4->RunEnemies = pVVar4->RunEnemies + 1;
        if (bVar1 != false) {
          if ((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
             (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
             pVVar4 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) goto LAB_073e1794;
          self_02 = self->_playerOptions;
          pVVar4->RunBossesCount = pVVar4->RunBossesCount + 1;
          if ((self_02 == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
             ((pVVar4 = PlayerOptions__get_Config(self_02,(void *)0x0),
              lVar3 = _MI_List_EnemyType__Add__,
              pVVar4 == (VampireSurvivors_Data_PlayerOptionsData *)0x0 ||
              (self_00 = pVVar4->RunBossesTypes, self_00 == (List_int *)0x0)))) goto LAB_073e1794;
          pAVar5 = self_00->_items;
          item = self->_enemyType;
          self_00->_version = self_00->_version + 1;
          if (pAVar5 == (Array_int *)0x0) goto LAB_073e1794;
          uVar2 = self_00->_size;
          if (uVar2 < (uint)pAVar5->length) {
            self_00->_size = uVar2 + 1;
            pAVar5->items[(int)uVar2] = item;
          }
          else {
            List_Int32Enum___AddWithResize
                      ((System_Collections_Generic_List_T_ *)self_00,item,
                       *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
          }
        }
        pVVar6 = GM_TypeInfo->statics->Core;
        if ((pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) &&
           (self_01 = pVVar6->MainUI, self_01 != (VampireSurvivors_MainGamePage *)0x0)) {
          MainGamePage__UpdateKills(self_01,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_073e1794:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e154c Wilson.Objects.Enemies.EnemyNagash$$ClearAllOtherEnemies

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__ClearAllOtherEnemies(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  long *plVar1;
  int index;
  VampireSurvivors_Objects_Stage *pVVar2;
  
  if ((bRam000000000864e56f & 1) == 0) {
    init_metadata(&MI_List_EnemyController__get_Count__);
    init_metadata(&MI_List_EnemyController__get_Item__);
    bRam000000000864e56f = 1;
  }
  if (((self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pVVar2 = self->_gameManager->_stage, pVVar2 != (VampireSurvivors_Objects_Stage *)0x0)) &&
     (pVVar2->_spawnedEnemies != (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0)) {
    index = pVVar2->_spawnedEnemies->_size;
    if (-1 < index + -1) {
      do {
        if (pVVar2->_spawnedEnemies ==
            (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0) goto LAB_073e1614;
        index = index + -1;
        plVar1 = List_object___get_Item
                           (pVVar2->_spawnedEnemies,index,_MI_List_EnemyController__get_Item__);
        if (plVar1 == (long *)0x0) goto LAB_073e1614;
        if (((int)plVar1[0x43] != 0x1843) && ((int)plVar1[0x43] != 0x1845)) {
          (**(code **)(*plVar1 + 0x558))(plVar1,*(undefined8 *)(*plVar1 + 0x560));
        }
      } while (0 < index);
    }
    return;
  }
LAB_073e1614:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e1798 Wilson.Objects.Enemies.EnemyNagash$$DoDeathSequence

void EnemyNagash__DoDeathSequence(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  UnityEngine_Transform *self_00;
  void *a1_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_Vector3 value;
  
  if ((bRam000000000864e570 & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864e570 = 1;
  }
  if (self->_deathOrbSprite != (UnityEngine_SpriteRenderer *)0x0) {
    self_00 = Component__get_transform((UnityEngine_Component *)self->_deathOrbSprite,(void *)0x0);
    if ((self->_deathOrbStartPos != (UnityEngine_Transform *)0x0) &&
       (value = Transform__get_position(self->_deathOrbStartPos,(void *)0x0),
       self_00 != (UnityEngine_Transform *)0x0)) {
      Transform__set_position(self_00,value,(void *)0x0);
      spriteRenderer = self->_deathOrbSprite;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      RenderingExtensions__SetVisible(spriteRenderer,true,(void *)0x0);
      if (self->_deathPulsePFX != (UnityEngine_ParticleSystem *)0x0) {
        ParticleSystem__Stop(self->_deathPulsePFX,(void *)0x0);
        EnemyNagash__PlayNagashEndAnim(self,a1_00);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e184c Wilson.Objects.Enemies.EnemyNagash$$PlayNagashEndAnim

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__PlayNagashEndAnim(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  System_String *key;
  bool bVar1;
  System_Action *self_00;
  void *self_01;
  UnityEngine_SpriteRenderer *spriteRenderer;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar2;
  VampireSurvivors_Graphics_FrameAnimationData *pVStack_38;
  
  if ((bRam000000000864e571 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&STR__death_);
    bRam000000000864e571 = 1;
  }
  ArcadeSprite__setVisible((ArcadeSprite *)self,false,(void *)0x0);
  spriteRenderer = self->_nagashDeathRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  RenderingExtensions__SetVisible(spriteRenderer,true,(void *)0x0);
  pVVar2 = self->_nagashDeathAnimation;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)self->klass->mi_OnDeathAnimationComplete,(void *)0x0);
  key = _STR__death_;
  if (pVVar2 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
    if (cRam0000000008647432 == '\0') {
      init_metadata(&MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      cRam0000000008647432 = '\x01';
    }
    self_01 = pVVar2->_animations;
    pVStack_38 = (VampireSurvivors_Graphics_FrameAnimationData *)0x0;
    if (self_01 != (void *)0x0) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (self_01,key,&pVStack_38,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar1) {
        if (pVStack_38 == (VampireSurvivors_Graphics_FrameAnimationData *)0x0) goto LAB_073e1994;
        FrameAnimationData__AddCompletionCallback(pVStack_38,self_00,(void *)0x0);
      }
      if (self->_nagashDeathAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
        BaseSpriteAnimation__Play
                  ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_nagashDeathAnimation,
                   _STR__death_,(void *)0x0);
        return;
      }
    }
  }
LAB_073e1994:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e1998 Wilson.Objects.Enemies.EnemyNagash$$OnDeathAnimationComplete

void EnemyNagash__OnDeathAnimationComplete(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  
  pDVar1 = self->_modifierTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
    a1 = extraout_x1;
  }
  pDVar1 = self->_movementTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
    a1 = extraout_x1_00;
  }
  EnemyNagash__PlayDeathOrbAnimation(self,a1);
  return;
}


//@@ 073e19e4 Wilson.Objects.Enemies.EnemyNagash$$PlayDeathOrbAnimation

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__PlayDeathOrbAnimation(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  UnityEngine_Transform *target;
  void *pvVar2;
  DG_Tweening_TweenCallback *self_00;
  UnityEngine_Vector3 endValue;
  
  if ((bRam000000000864e572 & 1) == 0) {
    init_metadata(&MI_OnDeathOrbAnimationComplete__);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam000000000864e572 = 1;
  }
  if (self->_deathOrbPFX != (UnityEngine_ParticleSystem *)0x0) {
    ParticleSystem__Play(self->_deathOrbPFX,true,(void *)0x0);
    pDVar1 = self->_deathOrbMoveTween;
    if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,(void *)0x0);
    }
    if (self->_deathOrbSprite != (UnityEngine_SpriteRenderer *)0x0) {
      target = Component__get_transform((UnityEngine_Component *)self->_deathOrbSprite,(void *)0x0);
      if (self->_deathOrbEndPos != (UnityEngine_Transform *)0x0) {
        endValue = Transform__get_position(self->_deathOrbEndPos,(void *)0x0);
        pvVar2 = ShortcutExtensions__DOMove
                           (target,endValue,self->_deathOrbAnimDuration,false,(void *)0x0);
        pvVar2 = TweenSettingsExtensions__SetEase_object_
                           (pvVar2,self->_deathOrbMoveCurve,
                            _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
        self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
        TweenCallback___ctor(self_00,self,(int)_MI_OnDeathOrbAnimationComplete__,(void *)0x0);
        pDVar1 = TweenSettingsExtensions__OnComplete_object_
                           (pvVar2,self_00,
                            _MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
        self->_deathOrbMoveTween = pDVar1;
        write_barrier(&self->_deathOrbMoveTween);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e1b2c Wilson.Objects.Enemies.EnemyNagash$$OnDeathOrbAnimationComplete

void EnemyNagash__OnDeathOrbAnimationComplete(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  EnemyController__OnDeathAnimationComplete
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073e1b34 Wilson.Objects.Enemies.EnemyNagash$$Despawn

void EnemyNagash__Despawn(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  
  pDVar1 = self->_modifierTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  pDVar1 = self->_movementTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  pDVar1 = self->_deathOrbMoveTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  EnemyInvulnerableExtremisBoss__Despawn
            ((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)self,(void *)0x0);
  return;
}


//@@ 073e1ba0 Wilson.Objects.Enemies.EnemyNagash$$Debug_TriggerAlakanashAbility

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__Debug_TriggerAlakanashAbility(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *item;
  List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *self_00;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar4;
  
  if ((bRam000000000864e573 & 1) == 0) {
    init_metadata(&MI_List_EnemyBossAbility__Add__);
    bRam000000000864e573 = 1;
  }
  if (self->_alakanashAbility != (Wilson_Objects_EnemyWeapons_NagashAlakanashAbility *)0x0) {
    bVar3 = NagashAlakanashAbility__FireAtAllCharacters(self->_alakanashAbility,(void *)0x0);
    lVar2 = _MI_List_EnemyBossAbility__Add__;
    if (!bVar3) {
      return;
    }
    self_00 = self->_currentlyActiveAbilities;
    if (self_00 != (List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
      pAVar4 = self_00->_items;
      item = self->_alakanashAbility;
      self_00->_version = self_00->_version + 1;
      if (pAVar4 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar4->length) {
          pAVar4->items[(int)uVar1] = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)item;
          self_00->_size = uVar1 + 1;
          write_barrier();
          return;
        }
        List_object___AddWithResize
                  (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e1c64 Wilson.Objects.Enemies.EnemyNagash$$Debug_TriggerZefetNebtarAbility

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__Debug_TriggerZefetNebtarAbility(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *item;
  List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *self_00;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar4;
  
  if ((bRam000000000864e574 & 1) == 0) {
    init_metadata(&MI_List_EnemyBossAbility__Add__);
    bRam000000000864e574 = 1;
  }
  if (self->_zefetNebtarAbility != (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *)0x0) {
    bVar3 = NagashZefetNebtarAbility__TriggerAttack(self->_zefetNebtarAbility,2,(void *)0x0);
    lVar2 = _MI_List_EnemyBossAbility__Add__;
    if (!bVar3) {
      return;
    }
    self_00 = self->_currentlyActiveAbilities;
    if (self_00 != (List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
      pAVar4 = self_00->_items;
      item = self->_zefetNebtarAbility;
      self_00->_version = self_00->_version + 1;
      if (pAVar4 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar4->length) {
          pAVar4->items[(int)uVar1] = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)item;
          self_00->_size = uVar1 + 1;
          write_barrier();
          return;
        }
        List_object___AddWithResize
                  (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e1d2c Wilson.Objects.Enemies.EnemyNagash$$Debug_TriggerZefetNebtarAbilityP2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__Debug_TriggerZefetNebtarAbilityP2
               (Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *item;
  List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *self_00;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar4;
  
  if ((bRam000000000864e575 & 1) == 0) {
    init_metadata(&MI_List_EnemyBossAbility__Add__);
    bRam000000000864e575 = 1;
  }
  if (self->_zefetNebtarAbility != (Wilson_Objects_EnemyWeapons_NagashZefetNebtarAbility *)0x0) {
    bVar3 = NagashZefetNebtarAbility__TriggerAttack(self->_zefetNebtarAbility,3,(void *)0x0);
    lVar2 = _MI_List_EnemyBossAbility__Add__;
    if (!bVar3) {
      return;
    }
    self_00 = self->_currentlyActiveAbilities;
    if (self_00 != (List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
      pAVar4 = self_00->_items;
      item = self->_zefetNebtarAbility;
      self_00->_version = self_00->_version + 1;
      if (pAVar4 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar4->length) {
          pAVar4->items[(int)uVar1] = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)item;
          self_00->_size = uVar1 + 1;
          write_barrier();
          return;
        }
        List_object___AddWithResize
                  (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e1df4 Wilson.Objects.Enemies.EnemyNagash$$Debug_TriggerHandOfDust

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__Debug_TriggerHandOfDust(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *item;
  List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *self_00;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar4;
  
  if ((bRam000000000864e576 & 1) == 0) {
    init_metadata(&MI_List_EnemyBossAbility__Add__);
    bRam000000000864e576 = 1;
  }
  if (self->_handOfDustAbility != (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)0x0) {
    bVar3 = NagashHandOfDustAbility__TriggerAttack(self->_handOfDustAbility,false,(void *)0x0);
    lVar2 = _MI_List_EnemyBossAbility__Add__;
    if (!bVar3) {
      return;
    }
    self_00 = self->_currentlyActiveAbilities;
    if (self_00 != (List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
      pAVar4 = self_00->_items;
      item = self->_handOfDustAbility;
      self_00->_version = self_00->_version + 1;
      if (pAVar4 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar4->length) {
          pAVar4->items[(int)uVar1] = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)item;
          self_00->_size = uVar1 + 1;
          write_barrier();
          return;
        }
        List_object___AddWithResize
                  (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e1ebc Wilson.Objects.Enemies.EnemyNagash$$Debug_TriggerHandOfDust_ForceFail

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__Debug_TriggerHandOfDust_ForceFail
               (Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *item;
  List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *self_00;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar4;
  
  if ((bRam000000000864e577 & 1) == 0) {
    init_metadata(&MI_List_EnemyBossAbility__Add__);
    bRam000000000864e577 = 1;
  }
  if (self->_handOfDustAbility != (Wilson_Objects_EnemyWeapons_NagashHandOfDustAbility *)0x0) {
    bVar3 = NagashHandOfDustAbility__TriggerAttack(self->_handOfDustAbility,true,(void *)0x0);
    lVar2 = _MI_List_EnemyBossAbility__Add__;
    if (!bVar3) {
      return;
    }
    self_00 = self->_currentlyActiveAbilities;
    if (self_00 != (List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
      pAVar4 = self_00->_items;
      item = self->_handOfDustAbility;
      self_00->_version = self_00->_version + 1;
      if (pAVar4 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar4->length) {
          pAVar4->items[(int)uVar1] = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)item;
          self_00->_size = uVar1 + 1;
          write_barrier();
          return;
        }
        List_object___AddWithResize
                  (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e1f84 Wilson.Objects.Enemies.EnemyNagash$$Debug_TriggerTormentedSpirits

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__Debug_TriggerTormentedSpirits(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *item;
  List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *self_00;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar4;
  
  if ((bRam000000000864e578 & 1) == 0) {
    init_metadata(&MI_List_EnemyBossAbility__Add__);
    bRam000000000864e578 = 1;
  }
  if (self->_tormentedSpiritsAbility !=
      (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0) {
    bVar3 = NagashTormentedSpiritsAbility__TriggerAttack(self->_tormentedSpiritsAbility,(void *)0x0)
    ;
    lVar2 = _MI_List_EnemyBossAbility__Add__;
    if (!bVar3) {
      return;
    }
    self_00 = self->_currentlyActiveAbilities;
    if (self_00 != (List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
      pAVar4 = self_00->_items;
      item = self->_tormentedSpiritsAbility;
      self_00->_version = self_00->_version + 1;
      if (pAVar4 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar4->length) {
          pAVar4->items[(int)uVar1] = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)item;
          self_00->_size = uVar1 + 1;
          write_barrier();
          return;
        }
        List_object___AddWithResize
                  (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e2048 Wilson.Objects.Enemies.EnemyNagash$$Debug_TriggerLiberMortis

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash__Debug_TriggerLiberMortis(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *item;
  List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *self_00;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar4;
  
  if ((bRam000000000864e579 & 1) == 0) {
    init_metadata(&MI_List_EnemyBossAbility__Add__);
    bRam000000000864e579 = 1;
  }
  if (self->_liberMortisAbility != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0) {
    bVar3 = NagashLiberMortisAbility__TriggerAttack(self->_liberMortisAbility,(void *)0x0);
    lVar2 = _MI_List_EnemyBossAbility__Add__;
    if (!bVar3) {
      return;
    }
    self_00 = self->_currentlyActiveAbilities;
    if (self_00 != (List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
      pAVar4 = self_00->_items;
      item = self->_liberMortisAbility;
      self_00->_version = self_00->_version + 1;
      if (pAVar4 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar4->length) {
          pAVar4->items[(int)uVar1] = (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)item;
          self_00->_size = uVar1 + 1;
          write_barrier();
          return;
        }
        List_object___AddWithResize
                  (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e210c Wilson.Objects.Enemies.EnemyNagash$$Debug_SkipStraightToPhase2

void EnemyNagash__Debug_SkipStraightToPhase2(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  if (self->_bgm != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) {
    Background_CitadelOfSkulls__Debug_ForcePhaseTwo(self->_bgm,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e2124 Wilson.Objects.Enemies.EnemyNagash$$Debug_SkipStraightToPhase3

void EnemyNagash__Debug_SkipStraightToPhase3(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  if (self->_bgm != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) {
    Background_CitadelOfSkulls__Debug_ForcePhaseThree(self->_bgm,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e213c Wilson.Objects.Enemies.EnemyNagash$$Debug_SkipToPhase4

void EnemyNagash__Debug_SkipToPhase4(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  Wilson_Objects_Stages_Background_CitadelOfSkulls *self_00;
  
  self_00 = self->_bgm;
  if (self_00 == (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  if (self_00->CurrentPhase == 5) {
    return;
  }
  Background_CitadelOfSkulls__Debug_ForcePhaseFour(self_00,(void *)0x0);
  return;
}


//@@ 073e2164 Wilson.Objects.Enemies.EnemyNagash$$Debug_ForceKill

void EnemyNagash__Debug_ForceKill(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  if (self->_bgm == (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  if (self->_bgm->CurrentPhase == 5) {
                    /* WARNING: Could not recover jumptable at 0x073e2184. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*self->klass->vt_Die)(self,self->klass->mi_Die);
    return;
  }
  return;
}


//@@ 073e2194 Wilson.Objects.Enemies.EnemyNagash$$Debug_ForceFailedRun

void EnemyNagash__Debug_ForceFailedRun(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  if (self->_bgm != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) {
    if ((self->_bgm->CurrentPhase & 0xfffffffeU) == 2) {
      self->_customNagashStageTimer = 0.0;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e21bc Wilson.Objects.Enemies.EnemyNagash$$Debug_TriggerRainRewards

void EnemyNagash__Debug_TriggerRainRewards(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  if (self->_bgm != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) {
    Background_CitadelOfSkulls__BeginRainRewards(self->_bgm,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e21d4 Wilson.Objects.Enemies.EnemyNagash$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash___ctor(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  undefined8 uVar1;
  List_EnemyNagash_CustomWeaponOverride *self_00;
  List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig *pLVar2;
  List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pLVar3;
  void *extraout_x1;
  
  if ((bRam000000000864e57a & 1) == 0) {
    init_metadata(&MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___ctor__);
    init_metadata(&MI_List_EnemyNagash_CustomWeaponOverride___ctor__);
    init_metadata(&MI_List_EnemyBossAbility___ctor__);
    init_metadata(&List_EnemyBossAbility__TypeInfo);
    init_metadata(&List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__TypeInfo);
    init_metadata(&List_EnemyNagash_CustomWeaponOverride__TypeInfo);
    bRam000000000864e57a = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_EnemyNagash_CustomWeaponOverride__TypeInfo;
  self->_minimumPlayerAuraRadius = 60.0;
  self->_nagashVerticalMoveSpeedMod = 1.0;
  self->bossSpawnTriggerRadius = 1.0;
  self->_postIntroNagashSpeedUpDurationMs = 2000.0;
  self->_deathOrbAnimDuration = 1.0;
  self->_nagashVerticalBottomMaxPos = -12.5;
  self->_nagashVerticalTopMaxPos = -10.5;
  self->_introMoveNagashDurationMs = 3000.0;
  self->_attacksPerDroppedXp = 5;
  self->_xpDroppedWhenAttacked = 2;
  self->_secondsGainedPerDestructible = 10.0;
  self_00 = (List_EnemyNagash_CustomWeaponOverride *)object_new(uVar1,a1);
  List_EnemyNagash_CustomWeaponOverride____ctor
            (self_00,_MI_List_EnemyNagash_CustomWeaponOverride___ctor__);
  self->_weaponTableOverride = self_00;
  write_barrier(&self->_weaponTableOverride,self_00);
  uVar1 = _List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__TypeInfo;
  self->_phase1MinimumDurationSecs = 120.0;
  self->_phase1TimerUIStartSecs = 540.0;
  self->_initialAbilityDelay = 4000.0;
  self->_inbetweenAbilityDelay = 3000.0;
  self->_enterPhase4Delay = 2500.0;
  self->_blacktalonSpawnRadius = 0.8;
  self->_nagashMovementSlowdownDuration = 1500.0;
  self->_phase4AbilityDamageModifier = 0.5;
  self->_extraBackupDelay = 5000.0;
  self->_extraBackupInterval = 3000.0;
  self->_perBlacktalonInterval = 500.0;
  self->_postBlacktalonsDelay = 2000.0;
  pLVar2 = (List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig *)object_new(uVar1);
  List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig____ctor
            (pLVar2,_MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___ctor__);
  self->_blacktalonSpawns = pLVar2;
  write_barrier(&self->_blacktalonSpawns,pLVar2);
  pLVar2 = (List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig *)
           object_new(_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig__TypeInfo);
  List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig____ctor
            (pLVar2,_MI_List_Background_CitadelOfSkulls_CinematicCharacterSpawnConfig___ctor__);
  self->_otherCharacterSpawns = pLVar2;
  write_barrier(&self->_otherCharacterSpawns,pLVar2);
  uVar1 = _List_EnemyBossAbility__TypeInfo;
  self->_deathScreenShakeAmount = 1.0;
  self->_delayBeforeCreditsMs = 20000.0;
  self->_rewardsCoinsTotalValue = 20000;
  self->_fountainRewardsGemCount = 0x96;
  self->_fountainRewardsIntervalMs = 50.0;
  self->_fountainRewardsDistanceMin = 0.05;
  self->_fountainRewardsGemValue = 15.0;
  self->_fountainRewardsDurationMs = 5000.0;
  self->_fountainRewardsSpawnPosYMax = 3.0;
  self->RainRewardsRadius = 4.0;
  self->_fountainRewardsDistanceMax = 3.0;
  self->_fountainRewardsSpawnPosXMax = 0.15;
  self->RainRewardsMaxOffsetX = 2.0;
  self->RainRewardsXpPickupsPerSecond = 10.0;
  self->RainRewardsCoinPickupsPerSecond = 20.0;
  pLVar3 = (List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)object_new(uVar1);
  List_object____ctor(pLVar3,_MI_List_EnemyBossAbility___ctor__);
  self->_availableAbilityPool = pLVar3;
  write_barrier(&self->_availableAbilityPool,pLVar3);
  pLVar3 = (List_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)
           object_new(_List_EnemyBossAbility__TypeInfo);
  List_object____ctor(pLVar3,_MI_List_EnemyBossAbility___ctor__);
  self->_currentlyActiveAbilities = pLVar3;
  write_barrier(&self->_currentlyActiveAbilities,pLVar3);
  EnemyInvulnerableExtremisBoss___ctor
            ((Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)self,(void *)0x0);
  return;
}


//@@ 073e23f0 Wilson.Objects.Enemies.EnemyNagash$$<StartIntroSequence>b__163_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash___StartIntroSequence_b__163_0(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  
  if ((bRam000000000864e57b & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__StartIntroSequence_b__163_1__);
    bRam000000000864e57b = 1;
  }
  if (self->_introCameraFocusTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_introCameraFocusTimer,(void *)0x0);
  }
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__StartIntroSequence_b__163_1__,(void *)0x0);
  pVVar1 = TimerHelper__RegisterMillis
                     (500.0,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                      (void *)0x0);
  self->_introCameraFocusTimer = pVVar1;
  write_barrier(&self->_introCameraFocusTimer);
  return;
}


//@@ 073e24a4 Wilson.Objects.Enemies.EnemyNagash$$<StartIntroSequence>b__163_1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyNagash___StartIntroSequence_b__163_1(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  UnityEngine_Behaviour *pUVar3;
  bool bVar4;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  void *self_01;
  DG_Tweening_Tween *pDVar5;
  void *pvVar6;
  ulong extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar7;
  code *pcVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  UnityEngine_Behaviour *pUStack_68;
  
  auVar10._8_8_ = a1;
  auVar10._0_8_ = self;
  if ((bRam000000000864e57c & 1) == 0) {
    init_metadata(&DOGetter_float__TypeInfo);
    init_metadata(&DOSetter_float__TypeInfo);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI__StartIntroSequence_b__163_2__);
    init_metadata(&MI__StartIntroSequence_b__163_3__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    auVar10 = init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam000000000864e57c = 1;
  }
  uStack_78 = 0;
  uStack_70 = 0;
  pUStack_68 = (UnityEngine_Behaviour *)0x0;
  pVVar7 = GM_TypeInfo->statics->Core;
  if ((pVVar7 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_00 = pVVar7->_mainCharacters, auVar1._8_8_ = 0, auVar1._0_8_ = auVar10._8_8_,
     auVar10 = auVar1 << 0x40,
     self_00 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    while( true ) {
      bVar4 = Enumerator_object___MoveNext
                        ((int)&uStack_78,_MI_Enumerator_CharacterController__MoveNext__);
      pUVar3 = pUStack_68;
      if (!bVar4) break;
      if (pUStack_68 == (UnityEngine_Behaviour *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      Behaviour__set_enabled(pUStack_68,true,(void *)0x0);
      if (*(VampireSurvivors_Graphics_BaseSpriteAnimation **)&pUVar3[8].field_0x8 ==
          (VampireSurvivors_Graphics_BaseSpriteAnimation *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      BaseSpriteAnimation__Resume
                (*(VampireSurvivors_Graphics_BaseSpriteAnimation **)&pUVar3[8].field_0x8,(void *)0x0
                );
    }
    Enumerator_object___Dispose((int)&uStack_78,_MI_Enumerator_CharacterController__Dispose__);
    self->_introCameraSequenceFinished = true;
    pcVar8 = self->klass->vt_EnableEncounter;
    pvVar6 = self->klass->mi_EnableEncounter;
    self->DealsContactDamage = true;
    (*pcVar8)(self,pvVar6);
    pvVar6 = (void *)object_new(_DOGetter_float__TypeInfo);
    DOGetter_float____ctor(pvVar6,self,(int)_MI__StartIntroSequence_b__163_2__,(void *)0x0);
    self_01 = (void *)object_new(_DOSetter_float__TypeInfo);
    DOSetter_float____ctor(self_01,self,(int)_MI__StartIntroSequence_b__163_3__,(void *)0x0);
    fVar9 = self->_postIntroNagashSpeedUpDurationMs;
    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pDVar5 = DOTween__To(pvVar6,self_01,1.0,fVar9 * 0.001,(void *)0x0);
    pDVar5 = TweenExtensions__SetGameId(pDVar5,(void *)0x0);
    self->_modifierTween = pDVar5;
    write_barrier(&self->_modifierTween,pDVar5);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = extraout_x1;
    auVar10 = auVar2 << 0x40;
    if (self->_bgm != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0) {
      Background_CitadelOfSkulls__OnNagashIntroMoveCompleted(self->_bgm,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(auVar10._0_8_,auVar10._8_8_);
}


//@@ 073e274c Wilson.Objects.Enemies.EnemyNagash$$<StartIntroSequence>b__163_2

float EnemyNagash___StartIntroSequence_b__163_2(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  return self->_movementModifier;
}


//@@ 073e2754 Wilson.Objects.Enemies.EnemyNagash$$<StartIntroSequence>b__163_3

void EnemyNagash___StartIntroSequence_b__163_3
               (Wilson_Objects_Enemies_EnemyNagash *self,float x,void *a2)

{
  self->_movementModifier = x;
  return;
}


//@@ 073e275c Wilson.Objects.Enemies.EnemyNagash$$<SetPlayerFailedState>b__164_0

float EnemyNagash___SetPlayerFailedState_b__164_0(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  return self->_movementModifier;
}


//@@ 073e2764 Wilson.Objects.Enemies.EnemyNagash$$<SetPlayerFailedState>b__164_1

void EnemyNagash___SetPlayerFailedState_b__164_1
               (Wilson_Objects_Enemies_EnemyNagash *self,float x,void *a2)

{
  self->_movementModifier = x;
  return;
}


//@@ 073e276c Wilson.Objects.Enemies.EnemyNagash$$<EnterPhaseThree>b__170_0

float EnemyNagash___EnterPhaseThree_b__170_0(Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  return self->_movementModifier;
}


//@@ 073e2774 Wilson.Objects.Enemies.EnemyNagash$$<EnterPhaseThree>b__170_1

void EnemyNagash___EnterPhaseThree_b__170_1
               (Wilson_Objects_Enemies_EnemyNagash *self,float x,void *a2)

{
  self->_movementModifier = x;
  return;
}


//@@ 073e277c Wilson.Objects.Enemies.EnemyNagash$$<EnablePhaseFourActions>b__172_0

float EnemyNagash___EnablePhaseFourActions_b__172_0
                (Wilson_Objects_Enemies_EnemyNagash *self,void *a1)

{
  return self->_movementModifier;
}


//@@ 073e2784 Wilson.Objects.Enemies.EnemyNagash$$<EnablePhaseFourActions>b__172_1

void EnemyNagash___EnablePhaseFourActions_b__172_1
               (Wilson_Objects_Enemies_EnemyNagash *self,float x,void *a2)

{
  self->_movementModifier = x;
  return;
}


