//@@ 07201518 Wilson.Objects.Skills.PounceSkill$$Initialise
void PounceSkill__Initialise(Skills_PounceSkill *self,void *a1)
{
  int iVar1;
  PhaserTweens_TweenConfig_c *pVVar2;
  PhaserTweens_Tweens_c *pVVar3;
  PhaserTweens_TweenConfig *self_00;
  Array_void *pAVar4;
  UnityEngine_Transform *pUVar5;
  long lVar6;
  PhaserTweens_MultiTargetTween *pVVar7;
  undefined8 uVar8;
  void *extraout_x1;
  PhaserTweens_MultiTargetTween **ppVVar9;
  Nullable_float NStack_38;
  if ((bRam000000000864ca71 & 1) == 0) {
    bRam000000000864ca71 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = TweenConfig_TypeInfo;
  self->timeSpentProwling = 7.0;
  self_00 = (PhaserTweens_TweenConfig *)object_new(pVVar2,a1);
  TweenConfig___ctor(self_00,NULL);
  pAVar4 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
  if ((self->ec != NULL) &&
     (pUVar5 = Component__get_transform((UnityEngine_Component *)self->ec,NULL),
     pAVar4 != NULL)) {
    if ((pUVar5 != NULL) &&
       (lVar6 = func_0x03688228(pUVar5,*(undefined8 *)(*(long *)pAVar4 + 0x40)), lVar6 == 0)) {
      uVar8 = func_0x03688374();
      throw_exc(uVar8,0);
    }
    if (pAVar4->length == 0) {
      throw_range();
    }
    pAVar4->items[0] = pUVar5;
    if (self_00 != NULL) {
      self_00->targets = pAVar4;
      NStack_38.hasValue = false;
      NStack_38._1_3_ = 0;
      NStack_38.value = 0.0;
      Nullable_float____ctor((Nullable_float)&NStack_38,1.1,_MI_Nullable_float___ctor__);
      pVVar3 = Tweens_TypeInfo;
      self_00->scale = NStack_38;
      self_00->ease = 6;
      self_00->repeat = -1;
      iVar1 = *(int *)&pVVar3->field_0xe4;
      self_00->duration = 250.0;
      self_00->yoyo = true;
      if (iVar1 == 0) {
      }
      pVVar7 = Tweens__Add(self_00,NULL);
      ppVVar9 = &self->intimidateTween;
      *ppVVar9 = pVVar7;
      if (*ppVVar9 != NULL) {
        MultiTargetTween__Pause(*ppVVar9,NULL);
        (*self->klass->vt_InitialiseTrail)(self,self->klass->mi_InitialiseTrail);
        self->isInitialised = true;
        return;
      }
    }
  }
  throw_null();
}
//@@ 072016e0 Wilson.Objects.Skills.PounceSkill$$Execute
void PounceSkill__Execute(Skills_PounceSkill *self,void *a1)
{
  int iVar1;
  bool bVar2;
  void *pvVar3;
  UnityEngine_Sprite *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_SpriteRenderer *self_00;
  QFSW_MOP2_ObjectPool *self_01;
  PhaserTweens_MultiTargetTween *self_02;
  EnemyController *pVVar6;
  EnemyData *pVVar7;
  WarningZone **ppWVar8;
  undefined8 uVar9;
  WarningZone *pWVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 newDirection;
  UnityEngine_Rect UVar16;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector2 UVar17;
  if (self->isInitialised == false) {
    return;
  }
  pVVar6 = self->ec;
  if (pVVar6 != NULL) {
    if ((pVVar6->IsDead != false) || (pVVar6->IsStunned != false)) {
      return;
    }
    iVar1 = self->pounceState;
    if (iVar1 == 2) {
      fVar14 = self->timeSpentPouncing;
      fVar11 = Time__get_deltaTime(NULL);
      fVar14 = fVar14 + fVar11;
      self->timeSpentPouncing = fVar14;
      if (fVar14 <= 2.0) {
        return;
      }
      pVVar6 = self->ec;
      if (pVVar6 != NULL) {
        EnemyController__set_SpeedModifier(pVVar6,pVVar6->_speedModifier + -3.75,NULL);
        pVVar6 = self->ec;
        if (pVVar6 != NULL) {
          pVVar6->AttackPowerModifier = pVVar6->AttackPowerModifier + -0.1;
          (*self->klass->vt_HideTrail)(self,self->klass->mi_HideTrail);
          self->pounceState = 0;
          self->timeSpentPouncing = 0.0;
          return;
        }
      }
    }
    else if (iVar1 == 1) {
      fVar14 = self->timeSpentIntimidating;
      fVar11 = Time__get_deltaTime(NULL);
      fVar14 = fVar14 + fVar11;
      self->timeSpentIntimidating = fVar14;
      if (0.75 < fVar14) {
        ppWVar8 = &self->_warningZone;
        pWVar10 = *ppWVar8;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Equality((UnityEngine_Object *)pWVar10,NULL,
                                    NULL);
        if (bVar2) {
          if ((self->ec == NULL) ||
             (pUVar5 = Component__get_transform((UnityEngine_Component *)self->ec,NULL),
             pUVar5 == NULL)) goto LAB_07201c18;
          UVar15 = Transform__get_position(pUVar5,NULL);
          if ((self->ec == NULL) ||
             ((self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self->ec,NULL),
              self_00 == NULL ||
              (pUVar4 = SpriteRenderer__get_sprite(self_00,NULL),
              pUVar4 == NULL)))) goto LAB_07201c18;
          UVar16 = Sprite__get_textureRect(pUVar4,NULL);
          fVar13 = UVar16.m_Width;
          fVar14 = UVar16.m_YMin;
          fVar11 = UVar16.m_Height;
          self_01 = HeroVfxManager__GetPool(0x1451,NULL);
          uVar12 = func_0x069f7254(0);
          if (self_01 == NULL) goto LAB_07201c18;
          position.z = UVar15.z + 0.0;
          position.y = UVar15.y + UVar16.m_Height * 0.01;
          position.x = UVar15.x + 0.0;
          rotation.y = fVar14;
          rotation.x = (float)uVar12;
          rotation.w = fVar11;
          rotation.z = fVar13;
          pWVar10 = ObjectPool__GetObjectComponent_object_
                              (self_01,position,rotation,_MI_GetObjectComponent_WarningZone___);
          *ppWVar8 = pWVar10;
          if (*ppWVar8 == NULL) goto LAB_07201c18;
          WarningZone__PlayCircleWarning
                    (*ppWVar8,0x3c,600.0,2,true,false,true,true,-1.0,NULL);
        }
        fVar14 = self->timeSpentIntimidating;
      }
      if (fVar14 <= 1.5) {
        return;
      }
      pVVar6 = self->ec;
      if ((pVVar6 != NULL) &&
         (pVVar6->_targetTransform != NULL)) {
        UVar15 = Transform__get_position(pVVar6->_targetTransform,NULL);
        newDirection.z = UVar15.z;
        if (self->ec != NULL) {
          UVar17 = EnemyController__get_CurrentPos(self->ec,NULL);
          newDirection.x = UVar15.x - UVar17.x;
          newDirection.y = UVar15.y - UVar17.y;
          EnemyController__SetCurrentDirection(pVVar6,newDirection,NULL);
          pVVar6 = self->ec;
          if (pVVar6 != NULL) {
            EnemyController__set_SpeedModifier(pVVar6,pVVar6->_speedModifier + 3.75,NULL);
            pVVar6 = self->ec;
            if (pVVar6 != NULL) {
              pvVar3 = NULL;
              (*pVVar6->klass->vt_TryEnableMovement)(pVVar6,1,0,pVVar6->klass->mi_TryEnableMovement)
              ;
              pVVar6 = self->ec;
              if (pVVar6 != NULL) {
                self_02 = self->intimidateTween;
                uVar12 = 0x3dcccccd;
                pVVar6->AttackPowerModifier = pVVar6->AttackPowerModifier + 0.1;
                if (self_02 != NULL) {
                  MultiTargetTween__Pause(self_02,NULL);
                  if (self->ec != NULL) {
                    pUVar5 = Component__get_transform((UnityEngine_Component *)self->ec,NULL)
                    ;
                    UVar15.x = func_0x06e24df8(0);
                    if (pUVar5 != NULL) {
                      UVar15.y = (float)uVar12;
                      UVar15.z = 0.0;
                      Transform__set_localScale(pUVar5,UVar15,NULL);
                      (*self->klass->vt_ShowTrail)(self,self->klass->mi_ShowTrail);
                      pVVar6 = self->ec;
                      self->timeSpentIntimidating = 0.0;
                      self->pounceState = 2;
                      if (pVVar6 != NULL) {
                        (*pVVar6->klass->vt_ResumeAnimations)
                                  (pVVar6,pVVar6->klass->mi_ResumeAnimations);
                        pVVar6 = self->ec;
                        if ((pVVar6 != NULL)
                           && (pVVar6->_currentEnemyData !=
                               NULL)) {
                          pVVar6->_shouldWiggle = (bool)pVVar6->_currentEnemyData[0x1e0];
                          PounceSkill__ClearWarningZone(self,false,pvVar3);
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
    else {
      if (iVar1 != 0) {
        return;
      }
      fVar14 = self->timeSpentProwling;
      fVar11 = Time__get_deltaTime(NULL);
      fVar14 = fVar14 + fVar11;
      self->timeSpentProwling = fVar14;
      if (fVar14 <= 7.0) {
        return;
      }
      pVVar6 = self->ec;
      if (pVVar6 != NULL) {
        fVar11 = (float)(*pVVar6->klass->vt_get_PlayerDistance)
                                  (pVVar6,pVVar6->klass->mi_get_PlayerDistance);
        if (self->pounceDistance <= fVar11) {
          return;
        }
        pVVar6 = self->ec;
        if (pVVar6 != NULL) {
          (*pVVar6->klass->vt_DisableMovement)(pVVar6,1,pVVar6->klass->mi_DisableMovement);
          pVVar6 = self->ec;
          if (pVVar6 != NULL) {
            (*pVVar6->klass->vt_PauseAnimations)(pVVar6,pVVar6->klass->mi_PauseAnimations);
            if (((self->ec != NULL) &&
                (pVVar7 = self->ec->_currentEnemyData,
                pVVar7 != NULL)) &&
               (pvVar3 = *(void **)(pVVar7 + 0xf8), pvVar3 != NULL)) {
              pvVar3 = List_object___get_Item(pvVar3,0,_MI_List_string__get_Item__);
              if ((self->ec != NULL) &&
                 (pVVar7 = self->ec->_currentEnemyData,
                 pVVar7 != NULL)) {
                uVar9 = *(undefined8 *)(pVVar7 + 0x108);
                if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                }
                pUVar4 = (UnityEngine_Sprite *)func_0x0720dad8(pvVar3,uVar9,0);
                if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                }
                bVar2 = Object__op_Inequality
                                  ((UnityEngine_Object *)pUVar4,NULL,
                                   NULL);
                if (bVar2) {
                  if (self->ec == NULL)
                  goto LAB_07201c18;
                  ArcadeSprite__setFrame((ArcadeSprite *)self->ec,pUVar4,NULL);
                }
                pVVar6 = self->ec;
                if (pVVar6 != NULL) {
                  pVVar6->_shouldWiggle = false;
                  ArcadeSprite__set_angle((ArcadeSprite *)pVVar6,0.0,NULL);
                  if (self->intimidateTween !=
                      NULL) {
                    MultiTargetTween__Play(self->intimidateTween,NULL);
                    self->timeSpentProwling = 0.0;
                    self->pounceState = 1;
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
LAB_07201c18:
  throw_null();
}
//@@ 07201c1c Wilson.Objects.Skills.PounceSkill$$ClearWarningZone
void PounceSkill__ClearWarningZone
               (Skills_PounceSkill *self,bool callRelease,void *a2)
{
  bool bVar1;
  WarningZone **ppWVar2;
  WarningZone *x;
  ppWVar2 = &self->_warningZone;
  x = *ppWVar2;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (callRelease) {
      if (*ppWVar2 == NULL) {
        throw_null();
      }
      WarningZone__Cleanup(*ppWVar2,NULL);
    }
    *ppWVar2 = NULL;
    return;
  }
  return;
}
//@@ 07201cc4 Wilson.Objects.Skills.PounceSkill$$Uninitialise
void PounceSkill__Uninitialise(Skills_PounceSkill *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 value;
  self->isInitialised = false;
  self->pounceState = 0;
  self->timeSpentProwling = 0.0;
  self->timeSpentIntimidating = 0.0;
  self->timeSpentPouncing = 0.0;
  if (self->intimidateTween != NULL) {
    MultiTargetTween__Kill(self->intimidateTween,NULL);
  }
  if (self->ec != NULL) {
    self_00 = Component__get_transform((UnityEngine_Component *)self->ec,NULL);
    if (cRam000000000862ede5 == '\0') {
      cRam000000000862ede5 = '\x01';
    }
    if (self_00 != NULL) {
      value.z = 0.0;
      value._0_8_ = *(ulong *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 8);
      Transform__set_localScale(self_00,value,NULL);
      (*self->klass->vt_UninitialiseTrail)(self,self->klass->mi_UninitialiseTrail);
      return;
    }
  }
  throw_null();
}
//@@ 07201d6c Wilson.Objects.Skills.PounceSkill$$OnPauseAnimations
void PounceSkill__OnPauseAnimations(Skills_PounceSkill *self,void *a1)
{
  if (self->pounceState != 1) {
    return;
  }
  if (self->intimidateTween != NULL) {
    MultiTargetTween__Pause(self->intimidateTween,NULL);
    return;
  }
  throw_null();
}
//@@ 07201d94 Wilson.Objects.Skills.PounceSkill$$OnResumeAnimations
void PounceSkill__OnResumeAnimations(Skills_PounceSkill *self,void *a1)
{
  if (self->pounceState != 1) {
    return;
  }
  if (self->intimidateTween != NULL) {
    MultiTargetTween__Play(self->intimidateTween,NULL);
    return;
  }
  throw_null();
}
//@@ 07201dbc Wilson.Objects.Skills.PounceSkill$$OnDeath
void PounceSkill__OnDeath(Skills_PounceSkill *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *a2;
  WarningZone *x;
  if ((bRam000000000864ca74 & 1) == 0) {
    bRam000000000864ca74 = 1;
    a1 = extraout_x1;
  }
  x = self->_warningZone;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    PounceSkill__ClearWarningZone(self,false,a2);
    return;
  }
  return;
}
//@@ 07203a78 Wilson.Objects.Skills.SynapseDependentSkill$$get_HasEmitters
bool SynapseDependentSkill__get_HasEmitters
               (Skills_SynapseDependentSkill *self,void *a1)
{
  undefined1 auVar1 [16];
  auVar1._8_8_ = a1;
  auVar1._0_8_ = self;
  if ((bRam000000000864ca89 & 1) == 0) {
    auVar1 = init_metadata(&MI_HashSet_SynapseEmitSkill__get_Count__);
    bRam000000000864ca89 = 1;
  }
  if (self->BuffEmittersInRange != NULL) {
    return 0 < *(int *)((long)self->BuffEmittersInRange + 0x20);
  }
  throw_null(auVar1._0_8_,auVar1._8_8_);
}
//@@ 07203c4c Wilson.Objects.Skills.SynapseDependentSkill$$Initialise
void SynapseDependentSkill__Initialise(Skills_SynapseDependentSkill *self,void *a1)
{
  Skills_SynapseEmitSkill_c *pWVar1;
  BaseSpriteAnimation *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  if ((self->ec != NULL) &&
     (self_00 = (BaseSpriteAnimation *)self->ec->_SpriteAnimation,
     self_00 != NULL)) {
    BaseSpriteAnimation__AddAnimation
              (self_00,_STR__synapse_,self->synapseSprites,8,true,true,NULL,true,0.0
               ,NULL);
    self->isInitialised = true;
    pWVar1 = SynapseEmitSkill_TypeInfo;
    if (self->ec != NULL) {
      self->_cachedKnockback = self->ec->KnockBack;
      a1_00 = extraout_x1;
      if (*(int *)&pWVar1->field_0xe4 == 0) {
        a1_00 = extraout_x1_00;
      }
      SynapseEmitSkill__AddSynapseDependent(self,a1_00);
      return;
    }
  }
  throw_null();
}
//@@ 07203e00 Wilson.Objects.Skills.SynapseDependentSkill$$Execute
void SynapseDependentSkill__Execute(Skills_SynapseDependentSkill *self,void *a1)
{
  return;
}
//@@ 07203d10 Wilson.Objects.Skills.SynapseDependentSkill$$CacheStats
void SynapseDependentSkill__CacheStats(Skills_SynapseDependentSkill *self,void *a1)
{
  if (self->ec != NULL) {
    self->_cachedKnockback = self->ec->KnockBack;
    return;
  }
  throw_null();
}
//@@ 07203e04 Wilson.Objects.Skills.SynapseDependentSkill$$SynapseBuffEmitterInRange
void SynapseDependentSkill__SynapseBuffEmitterInRange
               (Skills_SynapseDependentSkill *self,
               Skills_SynapseEmitSkill *emitter,void *a2)
{
  void *self_00;
  Skills_SynapseEmitSkill *extraout_x1;
  Skills_SynapseEmitSkill *a1;
  a1 = emitter;
  if ((bRam000000000864ca8c & 1) == 0) {
    bRam000000000864ca8c = 1;
    a1 = extraout_x1;
  }
  self_00 = self->BuffEmittersInRange;
  if (self_00 != NULL) {
    if (*(int *)((long)self_00 + 0x20) == 0) {
      SynapseDependentSkill__ApplySynapseBuff(self,a1);
      self_00 = self->BuffEmittersInRange;
      if (self_00 == NULL) goto LAB_07203e7c;
    }
    HashSet_object___Add(self_00,emitter,_MI_HashSet_SynapseEmitSkill__Add__);
    return;
  }
LAB_07203e7c:
  throw_null();
}
//@@ 07203e80 Wilson.Objects.Skills.SynapseDependentSkill$$ApplySynapseBuff
void SynapseDependentSkill__ApplySynapseBuff
               (Skills_SynapseDependentSkill *self,void *a1)
{
  void *extraout_x1;
  EnemyController *pVVar1;
  float fVar2;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if ((bRam000000000864ca8d & 1) == 0) {
    bRam000000000864ca8d = 1;
    a1 = extraout_x1;
  }
  pVVar1 = self->ec;
  if (*(int *)&FrenziedStatusEffect_TypeInfo->field_0xe4 == 0) {
  }
  FrenziedStatusEffect__MakeData
            ((StatusEffectData *)auStack_50,0.0,0.5,0.5,0.2,NULL
            );
  if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
  }
  auStack_70._8_8_ = auStack_50._8_8_;
  auStack_70._0_8_ = auStack_50._0_8_;
  auStack_70._24_8_ = auStack_50._24_8_;
  auStack_70._16_8_ = auStack_50._16_8_;
  StatusEffectHelper__AddOrUpdateStatusEffect
            (pVVar1,self,(StatusEffectData *)auStack_70,NULL,
             false,NULL);
  pVVar1 = self->ec;
  fVar2 = self->_cachedKnockback * 0.5;
  self->knockbackAdded = fVar2;
  if (pVVar1 != NULL) {
    pVVar1->KnockBack = pVVar1->KnockBack - fVar2;
    if ((BaseSpriteAnimation *)pVVar1->_SpriteAnimation !=
        NULL) {
      BaseSpriteAnimation__SetAnimation
                ((BaseSpriteAnimation *)pVVar1->_SpriteAnimation,
                 _STR__synapse_,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07203f9c Wilson.Objects.Skills.SynapseDependentSkill$$SynapseEmitterDied
void SynapseDependentSkill__SynapseEmitterDied
               (Skills_SynapseDependentSkill *self,
               Skills_SynapseEmitSkill *emitter,void *a2)
{
  bool bVar1;
  void *a1;
  void *a1_00;
  EnemyController *target;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  if (self->BuffEmittersInRange != NULL) {
    bVar1 = HashSet_object___Contains
                      (self->BuffEmittersInRange,emitter,_MI_HashSet_SynapseEmitSkill__Contains__);
    if (bVar1) {
      if (self->ec == NULL) goto LAB_072040e8;
      bVar1 = EnemyController__IsUnitDead(self->ec,NULL);
      if (!bVar1) {
        if (self->BuffEmittersInRange == NULL) goto LAB_072040e8;
        HashSet_object___Remove
                  (self->BuffEmittersInRange,emitter,_MI_HashSet_SynapseEmitSkill__Remove__);
        bVar1 = SynapseDependentSkill__get_HasEmitters(self,a1);
        if (!bVar1) {
          SynapseDependentSkill__RemoveSynapseBuff(self,a1_00);
          if (self->ec == NULL)
          goto LAB_072040e8;
          bVar1 = EnemyController__IsUnitDead(self->ec,NULL);
          if (!bVar1) {
            target = self->ec;
            if (*(int *)&StasisStatusEffect_TypeInfo->field_0xe4 == 0) {
            }
            StasisStatusEffect__MakeData
                      ((StatusEffectData *)auStack_40,2000.0,
                       NULL);
            if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
            }
            auStack_60._8_8_ = auStack_40._8_8_;
            auStack_60._0_8_ = auStack_40._0_8_;
            auStack_60._24_8_ = auStack_40._24_8_;
            auStack_60._16_8_ = auStack_40._16_8_;
            StatusEffectHelper__AddOrUpdateStatusEffect
                      (target,self,(StatusEffectData *)auStack_60,
                       NULL,false,NULL);
          }
        }
      }
    }
    return;
  }
LAB_072040e8:
  throw_null();
}
//@@ 07204194 Wilson.Objects.Skills.SynapseDependentSkill$$SynapseEmitterOutOfRange
void SynapseDependentSkill__SynapseEmitterOutOfRange
               (Skills_SynapseDependentSkill *self,
               Skills_SynapseEmitSkill *emitter,void *a2)
{
  bool bVar1;
  void *a1;
  void *a1_00;
  if (self->BuffEmittersInRange != NULL) {
    bVar1 = HashSet_object___Contains
                      (self->BuffEmittersInRange,emitter,_MI_HashSet_SynapseEmitSkill__Contains__);
    if (bVar1) {
      if (self->ec == NULL) goto LAB_07204248;
      bVar1 = EnemyController__IsUnitDead(self->ec,NULL);
      if (!bVar1) {
        if (self->BuffEmittersInRange == NULL) goto LAB_07204248;
        HashSet_object___Remove
                  (self->BuffEmittersInRange,emitter,_MI_HashSet_SynapseEmitSkill__Remove__);
        bVar1 = SynapseDependentSkill__get_HasEmitters(self,a1);
        if (!bVar1) {
          SynapseDependentSkill__RemoveSynapseBuff(self,a1_00);
          return;
        }
      }
    }
    return;
  }
LAB_07204248:
  throw_null();
}
//@@ 072040ec Wilson.Objects.Skills.SynapseDependentSkill$$RemoveSynapseBuff
void SynapseDependentSkill__RemoveSynapseBuff
               (Skills_SynapseDependentSkill *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  EnemyController *pVVar2;
  if ((bRam000000000864ca90 & 1) == 0) {
    bRam000000000864ca90 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->ec;
  if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = StatusEffectHelper__RemoveAllStatusEffectsOfType(pVVar2,3,self,NULL);
  pVVar2 = self->ec;
  if (pVVar2 != NULL) {
    pVVar2->KnockBack = pVVar2->KnockBack + self->knockbackAdded;
    bVar1 = false;
    if ((BaseSpriteAnimation *)pVVar2->_SpriteAnimation !=
        NULL) {
      BaseSpriteAnimation__SetAnimation
                ((BaseSpriteAnimation *)pVVar2->_SpriteAnimation,
                 _STR__idle_,NULL);
      return;
    }
  }
  throw_null(bVar1);
}
//@@ 0720424c Wilson.Objects.Skills.SynapseDependentSkill$$Uninitialise
void SynapseDependentSkill__Uninitialise(Skills_SynapseDependentSkill *self,void *a1)
{
  BaseSpriteAnimation *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  if (self->BuffEmittersInRange != NULL) {
    HashSet_object___Clear(self->BuffEmittersInRange,_MI_HashSet_SynapseEmitSkill__Clear__);
    if ((self->ec != NULL) &&
       (self_00 = (BaseSpriteAnimation *)self->ec->_SpriteAnimation,
       self_00 != NULL)) {
      BaseSpriteAnimation__SetAnimation(self_00,_STR__idle_,NULL);
      a1_00 = extraout_x1;
      if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
        a1_00 = extraout_x1_00;
      }
      SynapseEmitSkill__RemoveSynapseDependent(self,a1_00);
      self->isInitialised = false;
      return;
    }
  }
  throw_null();
}
//@@ 07204380 Wilson.Objects.Skills.SynapseDependentSkill$$OnDestroy
void SynapseDependentSkill__OnDestroy(Skills_SynapseDependentSkill *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  if ((bRam000000000864ca92 & 1) == 0) {
    bRam000000000864ca92 = 1;
    a1 = extraout_x1;
  }
  if (self->BuffEmittersInRange != NULL) {
    HashSet_object___Clear(self->BuffEmittersInRange,_MI_HashSet_SynapseEmitSkill__Clear__);
    a1_00 = extraout_x1_00;
    if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
      a1_00 = extraout_x1_01;
    }
    SynapseEmitSkill__RemoveSynapseDependent(self,a1_00);
    return;
  }
  throw_null(0,a1);
}
//@@ 072043fc Wilson.Objects.Skills.SynapseDependentSkill$$OnDeath
void SynapseDependentSkill__OnDeath(Skills_SynapseDependentSkill *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  if ((bRam000000000864ca93 & 1) == 0) {
    bRam000000000864ca93 = 1;
    a1 = extraout_x1;
  }
  if (self->BuffEmittersInRange != NULL) {
    HashSet_object___Clear(self->BuffEmittersInRange,_MI_HashSet_SynapseEmitSkill__Clear__);
    a1_00 = extraout_x1_00;
    if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
      a1_00 = extraout_x1_01;
    }
    SynapseEmitSkill__RemoveSynapseDependent(self,a1_00);
    return;
  }
  throw_null(0,a1);
}
//@@ 07204478 Wilson.Objects.Skills.SynapseEmitSkill$$get_EffectRange
float SynapseEmitSkill__get_EffectRange(Skills_SynapseEmitSkill *self,void *a1)
{
  return 2.0;
}
//@@ 07204480 Wilson.Objects.Skills.SynapseEmitSkill$$get_ActiveEmmitersCount
int SynapseEmitSkill__get_ActiveEmmitersCount(void *a0)
{
  List_Wilson_Objects_Skills_SynapseEmitSkill *pLVar1;
  if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
  }
  pLVar1 = SynapseEmitSkill_TypeInfo->statics->_activeEmitters;
  if (pLVar1 != NULL) {
    return pLVar1->_size;
  }
  throw_null();
}
//@@ 07204570 Wilson.Objects.Skills.SynapseEmitSkill$$Initialise
void SynapseEmitSkill__Initialise(Skills_SynapseEmitSkill *self,void *a1)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  Skills_SynapseEmitSkill_c *pWVar4;
  List_Wilson_Objects_Skills_SynapseEmitSkill *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar5;
  void *extraout_x1;
  void *a1_00;
  Array_Wilson_Objects_Skills_SynapseEmitSkill *pAVar6;
  SynapseEmitVfx **ppWVar7;
  SynapseEmitVfx *pWVar8;
  if ((bRam000000000864ca96 & 1) == 0) {
    bRam000000000864ca96 = 1;
    a1 = extraout_x1;
  }
  pWVar4 = SynapseEmitSkill_TypeInfo;
  self->isInitialised = true;
  if (*(int *)&pWVar4->field_0xe4 == 0) {
    pWVar4 = SynapseEmitSkill_TypeInfo;
  }
  lVar2 = _MI_List_SynapseEmitSkill__Add__;
  self_00 = pWVar4->statics->_activeEmitters;
  if (self_00 != NULL) {
    pAVar6 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar6 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar6->length) {
        self_00->_size = uVar1 + 1;
        pAVar6->items[(int)uVar1] = self;
      }
      else {
        List_object___AddWithResize
                  (self_00,self,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      if (SynapseEmitSkill_TypeInfo->statics->_emitterIntervalTimer ==
          NULL) {
        self_01 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_01,NULL,(int)_MI_EmitterSlotUpdate__,NULL);
        pVVar5 = TimerHelper__RegisterMillis
                           (50.0,self_01,NULL,true,false,NULL,0,
                            NULL);
        if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
        }
        SynapseEmitSkill_TypeInfo->statics->_emitterIntervalTimer = pVVar5;
      }
      ppWVar7 = &self->_synapseEmitVfx;
      pWVar8 = *ppWVar7;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar3 = Object__op_Equality((UnityEngine_Object *)pWVar8,NULL,NULL
                                 );
      if (bVar3) {
        pWVar8 = SynapseEmitSkill__GetSynapseEmitVfx(self,a1_00);
        self->_synapseEmitVfx = pWVar8;
      }
      pWVar8 = *ppWVar7;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar3 = Object__op_Inequality
                        ((UnityEngine_Object *)pWVar8,NULL,NULL);
      if (!bVar3) {
        return;
      }
      if (*ppWVar7 != NULL) {
        SynapseEmitVfx__Play(*ppWVar7,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 072047a0 Wilson.Objects.Skills.SynapseEmitSkill$$GetSynapseEmitVfx
SynapseEmitVfx *
SynapseEmitSkill__GetSynapseEmitVfx(Skills_SynapseEmitSkill *self,void *a1)
{
  bool bVar1;
  QFSW_MOP2_ObjectPool *self_00;
  UnityEngine_SpriteRenderer *pUVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_GameObject *self_01;
  UnityEngine_Transform *value;
  UnityEngine_Vector3 position;
  SynapseEmitVfx *pWStack_18;
  pWStack_18 = NULL;
  self_00 = HeroVfxManager__GetPool(0x1398,NULL);
  if ((((self->ec != NULL) &&
       (pUVar2 = ArcadeSprite__get_Rend((ArcadeSprite *)self->ec,NULL),
       pUVar2 != NULL)) &&
      (pUVar3 = Component__get_transform((UnityEngine_Component *)pUVar2,NULL),
      pUVar3 != NULL)) &&
     ((position = Transform__get_position(pUVar3,NULL),
      self_00 != NULL &&
      (self_01 = ObjectPool__GetObject(self_00,position,NULL),
      self_01 != NULL)))) {
    bVar1 = GameObject__TryGetComponent_object_
                      (self_01,&pWStack_18,_MI_TryGetComponent_SynapseEmitVfx___);
    if (!bVar1) {
      return pWStack_18;
    }
    if (pWStack_18 != NULL) {
      pUVar3 = Component__get_transform((UnityEngine_Component *)pWStack_18,NULL);
      if (((self->ec != NULL) &&
          (pUVar2 = ArcadeSprite__get_Rend((ArcadeSprite *)self->ec,NULL),
          pUVar2 != NULL)) &&
         ((value = Component__get_transform((UnityEngine_Component *)pUVar2,NULL),
          pUVar3 != NULL &&
          (Transform__set_parent(pUVar3,value,NULL),
          pWStack_18 != NULL)))) {
        pUVar3 = Component__get_transform((UnityEngine_Component *)pWStack_18,NULL);
        if (cRam000000000862ed10 == '\0') {
          cRam000000000862ed10 = '\x01';
        }
        if ((pUVar3 != NULL) &&
           (Transform__set_localPosition
                      (pUVar3,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL),
           pWStack_18 != NULL)) {
          SynapseEmitVfx__SetSize(pWStack_18,4.5,NULL);
          return pWStack_18;
        }
      }
    }
  }
  throw_null();
}
//@@ 07204904 Wilson.Objects.Skills.SynapseEmitSkill$$EmitterSlotUpdate
void SynapseEmitSkill__EmitterSlotUpdate(void *a0)
{
  Skills_SynapseEmitSkill_c *pWVar1;
  Skills_SynapseEmitSkill *self;
  void *a1;
  List_Wilson_Objects_Skills_SynapseEmitSkill *pLVar2;
  Skills_SynapseEmitSkill_static *pWVar3;
  int iVar4;
  int iVar5;
  if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
  }
  pLVar2 = SynapseEmitSkill_TypeInfo->statics->_activeEmitters;
  if (pLVar2 != NULL) {
    if (pLVar2->_size != 0) {
      iVar5 = -1;
      iVar4 = 5;
      pWVar1 = SynapseEmitSkill_TypeInfo;
      do {
        if (*(int *)&pWVar1->field_0xe4 == 0) {
          pWVar1 = SynapseEmitSkill_TypeInfo;
        }
        pWVar3 = pWVar1->statics;
        if (pWVar3->_activeEmitters == NULL)
        goto LAB_07204a64;
        if (pWVar3->_activeEmitters->_size <= pWVar3->_activeEmitterIndex) {
          if (*(int *)&pWVar1->field_0xe4 == 0) {
            pWVar3 = SynapseEmitSkill_TypeInfo->statics;
            pWVar1 = SynapseEmitSkill_TypeInfo;
          }
          pWVar3->_activeEmitterIndex = 0;
        }
        if (iVar5 < 0) {
          if (*(int *)&pWVar1->field_0xe4 == 0) {
            pWVar1 = SynapseEmitSkill_TypeInfo;
          }
          iVar5 = pWVar1->statics->_activeEmitterIndex;
        }
        else {
          if (*(int *)&pWVar1->field_0xe4 == 0) {
            pWVar1 = SynapseEmitSkill_TypeInfo;
          }
          if (iVar5 == pWVar1->statics->_activeEmitterIndex) {
            return;
          }
        }
        if (*(int *)&pWVar1->field_0xe4 == 0) {
          pWVar1 = SynapseEmitSkill_TypeInfo;
        }
        pLVar2 = pWVar1->statics->_activeEmitters;
        if ((pLVar2 == NULL) ||
           (self = List_object___get_Item
                             (pLVar2,pWVar1->statics->_activeEmitterIndex,
                              _MI_List_SynapseEmitSkill__get_Item__),
           self == NULL)) goto LAB_07204a64;
        SynapseEmitSkill__EmitSynapse(self,a1);
        pWVar1 = SynapseEmitSkill_TypeInfo;
        iVar4 = iVar4 + -1;
        SynapseEmitSkill_TypeInfo->statics->_activeEmitterIndex =
             SynapseEmitSkill_TypeInfo->statics->_activeEmitterIndex + 1;
      } while (iVar4 != 0);
    }
    return;
  }
LAB_07204a64:
  throw_null();
}
//@@ 07203d2c Wilson.Objects.Skills.SynapseEmitSkill$$AddSynapseDependent
void SynapseEmitSkill__AddSynapseDependent
               (Skills_SynapseDependentSkill *skill,void *a1)
{
  uint uVar1;
  long lVar2;
  void *extraout_x1;
  List_Wilson_Objects_Skills_SynapseDependentSkill *self;
  Array_Wilson_Objects_Skills_SynapseDependentSkill *pAVar3;
  if ((bRam000000000864ca99 & 1) == 0) {
    bRam000000000864ca99 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
  }
  lVar2 = _MI_List_SynapseDependentSkill__Add__;
  self = SynapseEmitSkill_TypeInfo->statics->_activeSynapse;
  if (self != NULL) {
    pAVar3 = self->_items;
    self->_version = self->_version + 1;
    if (pAVar3 != NULL) {
      uVar1 = self->_size;
      if (uVar1 < (uint)pAVar3->length) {
        self->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = skill;
        return;
      }
      List_object___AddWithResize
                (self,skill,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      return;
    }
  }
  throw_null();
}
//@@ 07204300 Wilson.Objects.Skills.SynapseEmitSkill$$RemoveSynapseDependent
void SynapseEmitSkill__RemoveSynapseDependent
               (Skills_SynapseDependentSkill *skill,void *a1)
{
  List_Wilson_Objects_Skills_SynapseDependentSkill *self;
  void *extraout_x1;
  if ((bRam000000000864ca9a & 1) == 0) {
    bRam000000000864ca9a = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
  }
  self = SynapseEmitSkill_TypeInfo->statics->_activeSynapse;
  if (self != NULL) {
    List_object___Remove(self,skill,_MI_List_SynapseDependentSkill__Remove__);
    return;
  }
  throw_null();
}
//@@ 07204a68 Wilson.Objects.Skills.SynapseEmitSkill$$EmitSynapse
void SynapseEmitSkill__EmitSynapse(Skills_SynapseEmitSkill *self,void *a1)
{
  Skills_SynapseDependentSkill *self_00;
  bool bVar1;
  List_Wilson_Objects_Skills_SynapseDependentSkill *self_01;
  UnityEngine_Transform *self_02;
  void *extraout_x1;
  void *a2;
  ArcadeTransform *pAVar2;
  EnemyController *pVVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar7;
  Unity_Mathematics_float2 UVar8;
  Skills_SynapseDependentSkill *pWStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  Skills_SynapseDependentSkill *pWStack_50;
  if ((bRam000000000864ca9b & 1) == 0) {
    bRam000000000864ca9b = 1;
    a1 = extraout_x1;
  }
  pVVar3 = self->ec;
  uStack_60 = 0;
  uStack_58 = 0;
  pWStack_50 = NULL;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar3,NULL,NULL);
  if (bVar1) {
    return;
  }
  if (self->ec != NULL) {
    bVar1 = EnemyController__IsUnitDead(self->ec,NULL);
    if (bVar1) {
      return;
    }
    if (self->ec != NULL) {
      v = EnemyController__get_CurrentPos(self->ec,NULL);
      UVar7 = float2__op_Implicit(v,NULL);
      if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
      }
      self_01 = SynapseEmitSkill_TypeInfo->statics->_activeSynapse;
      if (self_01 != NULL) {
        List_object___GetEnumerator(self_01,_MI_List_SynapseDependentSkill__GetEnumerator__);
        pWStack_50 = pWStack_68;
        while( true ) {
          do {
            bVar1 = Enumerator_object___MoveNext
                              ((int)&uStack_60,_MI_Enumerator_SynapseDependentSkill__MoveNext__);
            self_00 = pWStack_50;
            if (!bVar1) {
              Enumerator_object___Dispose
                        ((int)&uStack_60,_MI_Enumerator_SynapseDependentSkill__Dispose__);
              return;
            }
            if (pWStack_50 == NULL) {
              throw_null();
            }
            if (pWStack_50->ec == NULL) {
              throw_null();
            }
            bVar1 = EnemyController__IsUnitDead(pWStack_50->ec,NULL);
          } while (bVar1);
          pVVar3 = self_00->ec;
          if (pVVar3 == NULL) {
            throw_null();
          }
          self_02 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar3,NULL);
          if (self_02 == NULL) break;
          UVar6 = Transform__get_position(self_02,NULL);
          UVar8 = float2__op_Implicit(UVar6._0_8_,NULL);
          if (pVVar3->body != NULL) {
            pAVar2 = pVVar3->body->_transform;
            if (pAVar2 == NULL) break;
            *(float *)(pAVar2 + 0x48) = UVar8.x;
            *(float *)(pAVar2 + 0x4c) = UVar8.y;
          }
          fVar4 = UVar7.x - UVar8.x;
          fVar5 = UVar7.y - UVar8.y;
          if (4.0 <= fVar4 * fVar4 + fVar5 * fVar5) {
            SynapseDependentSkill__SynapseEmitterOutOfRange(self_00,self,a2);
          }
          else {
            SynapseDependentSkill__SynapseBuffEmitterInRange(self_00,self,a2);
          }
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 07204d0c Wilson.Objects.Skills.SynapseEmitSkill$$Execute
void SynapseEmitSkill__Execute(Skills_SynapseEmitSkill *self,void *a1)
{
  return;
}
//@@ 07204d10 Wilson.Objects.Skills.SynapseEmitSkill$$OnPauseAnimations
void SynapseEmitSkill__OnPauseAnimations(Skills_SynapseEmitSkill *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  TimerSystem_Timer *pVVar2;
  if ((bRam000000000864ca9c & 1) == 0) {
    bRam000000000864ca9c = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  pVVar2 = SynapseEmitSkill_TypeInfo->statics->_emitterIntervalTimer;
  if (pVVar2 != NULL) {
    if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
      pVVar2 = SynapseEmitSkill_TypeInfo->statics->_emitterIntervalTimer;
      if (pVVar2 == NULL) goto LAB_07204dd0;
    }
    bVar1 = Timer__get_IsPaused(pVVar2,NULL);
    if (!bVar1) {
      if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
      }
      pVVar2 = SynapseEmitSkill_TypeInfo->statics->_emitterIntervalTimer;
      if (pVVar2 == NULL) goto LAB_07204dd0;
      Timer__Pause(pVVar2,NULL);
    }
  }
  if (self->_synapseEmitVfx != NULL) {
    SynapseEmitVfx__Pause(self->_synapseEmitVfx,NULL);
    return;
  }
LAB_07204dd0:
  throw_null();
}
//@@ 07204dd4 Wilson.Objects.Skills.SynapseEmitSkill$$OnResumeAnimations
void SynapseEmitSkill__OnResumeAnimations(Skills_SynapseEmitSkill *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  TimerSystem_Timer *pVVar2;
  if ((bRam000000000864ca9d & 1) == 0) {
    bRam000000000864ca9d = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  pVVar2 = SynapseEmitSkill_TypeInfo->statics->_emitterIntervalTimer;
  if (pVVar2 != NULL) {
    if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
      pVVar2 = SynapseEmitSkill_TypeInfo->statics->_emitterIntervalTimer;
      if (pVVar2 == NULL) goto LAB_07204e94;
    }
    bVar1 = Timer__get_IsPaused(pVVar2,NULL);
    if (bVar1) {
      if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
      }
      pVVar2 = SynapseEmitSkill_TypeInfo->statics->_emitterIntervalTimer;
      if (pVVar2 == NULL) goto LAB_07204e94;
      Timer__Resume(pVVar2,NULL);
    }
  }
  if (self->_synapseEmitVfx != NULL) {
    SynapseEmitVfx__Play(self->_synapseEmitVfx,NULL);
    return;
  }
LAB_07204e94:
  throw_null();
}
//@@ 07204e98 Wilson.Objects.Skills.SynapseEmitSkill$$Uninitialise
void SynapseEmitSkill__Uninitialise(Skills_SynapseEmitSkill *self,void *a1)
{
  bool bVar1;
  List_Wilson_Objects_Skills_SynapseEmitSkill *self_00;
  List_Wilson_Objects_Skills_SynapseDependentSkill *self_01;
  void *extraout_x1;
  void *a2;
  Skills_SynapseEmitSkill_static *pWVar2;
  SynapseEmitVfx **ppWVar3;
  SynapseEmitVfx *x;
  undefined8 uStack_48;
  undefined8 uStack_40;
  Skills_SynapseDependentSkill *pWStack_38;
  if ((bRam000000000864ca9e & 1) == 0) {
    bRam000000000864ca9e = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pWStack_38 = NULL;
  if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
  }
  self_00 = SynapseEmitSkill_TypeInfo->statics->_activeEmitters;
  if (self_00 != NULL) {
    List_object___Remove(self_00,self,_MI_List_SynapseEmitSkill__Remove__);
    pWVar2 = SynapseEmitSkill_TypeInfo->statics;
    if (pWVar2->_activeEmitters != NULL) {
      if (pWVar2->_activeEmitters->_size == 0) {
        if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
          pWVar2 = SynapseEmitSkill_TypeInfo->statics;
        }
        if (pWVar2->_emitterIntervalTimer != NULL) {
          Timer__Cancel(pWVar2->_emitterIntervalTimer,NULL);
        }
        if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
        }
        SynapseEmitSkill_TypeInfo->statics->_emitterIntervalTimer =
             NULL;
      }
      ppWVar3 = &self->_synapseEmitVfx;
      x = *ppWVar3;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      a2 = NULL;
      bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      if (bVar1) {
        if (*ppWVar3 == NULL) goto LAB_072050bc;
        SynapseEmitVfx__Cancel(*ppWVar3,NULL);
        *ppWVar3 = NULL;
      }
      if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
      }
      self_01 = SynapseEmitSkill_TypeInfo->statics->_activeSynapse;
      if (self_01 != NULL) {
        List_object___GetEnumerator(self_01,_MI_List_SynapseDependentSkill__GetEnumerator__);
        while( true ) {
          bVar1 = Enumerator_object___MoveNext
                            ((int)&uStack_48,_MI_Enumerator_SynapseDependentSkill__MoveNext__);
          if (!bVar1) {
            Enumerator_object___Dispose
                      ((int)&uStack_48,_MI_Enumerator_SynapseDependentSkill__Dispose__);
            self->isInitialised = false;
            return;
          }
          if (pWStack_38 == NULL) break;
          SynapseDependentSkill__SynapseEmitterOutOfRange(pWStack_38,self,a2);
        }
        throw_null();
      }
    }
  }
LAB_072050bc:
  throw_null();
}
//@@ 07205118 Wilson.Objects.Skills.SynapseEmitSkill$$OnDeath
void SynapseEmitSkill__OnDeath(Skills_SynapseEmitSkill *self,void *a1)
{
  bool bVar1;
  List_Wilson_Objects_Skills_SynapseDependentSkill *self_00;
  void *extraout_x1;
  void *a2;
  SynapseEmitVfx **ppWVar2;
  SynapseEmitVfx *x;
  undefined8 uStack_48;
  undefined8 uStack_40;
  Skills_SynapseDependentSkill *pWStack_38;
  if ((bRam000000000864ca9f & 1) == 0) {
    bRam000000000864ca9f = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  ppWVar2 = &self->_synapseEmitVfx;
  x = *ppWVar2;
  pWStack_38 = NULL;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (*ppWVar2 == NULL) goto LAB_07205280;
    SynapseEmitVfx__Cancel(*ppWVar2,NULL);
    *ppWVar2 = NULL;
  }
  if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
  }
  self_00 = SynapseEmitSkill_TypeInfo->statics->_activeSynapse;
  if (self_00 != NULL) {
    List_object___GetEnumerator(self_00,_MI_List_SynapseDependentSkill__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_SynapseDependentSkill__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_SynapseDependentSkill__Dispose__)
        ;
        return;
      }
      if (pWStack_38 == NULL) break;
      SynapseDependentSkill__SynapseEmitterDied(pWStack_38,self,a2);
    }
    throw_null();
  }
LAB_07205280:
  throw_null();
}
//@@ 072052dc Wilson.Objects.Skills.SynapseEmitSkill$$OnDestroy
void SynapseEmitSkill__OnDestroy(Skills_SynapseEmitSkill *self,void *a1)
{
  bool bVar1;
  List_Wilson_Objects_Skills_SynapseEmitSkill *self_00;
  void *extraout_x1;
  Skills_SynapseEmitSkill_static *pWVar2;
  SynapseEmitVfx **ppWVar3;
  SynapseEmitVfx *x;
  if ((bRam000000000864caa0 & 1) == 0) {
    bRam000000000864caa0 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
  }
  self_00 = SynapseEmitSkill_TypeInfo->statics->_activeEmitters;
  if (self_00 != NULL) {
    List_object___Remove(self_00,self,_MI_List_SynapseEmitSkill__Remove__);
    pWVar2 = SynapseEmitSkill_TypeInfo->statics;
    if (pWVar2->_activeEmitters != NULL) {
      if (pWVar2->_activeEmitters->_size == 0) {
        if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
          pWVar2 = SynapseEmitSkill_TypeInfo->statics;
        }
        if (pWVar2->_emitterIntervalTimer != NULL) {
          Timer__Cancel(pWVar2->_emitterIntervalTimer,NULL);
        }
        if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
        }
        SynapseEmitSkill_TypeInfo->statics->_emitterIntervalTimer =
             NULL;
      }
      ppWVar3 = &self->_synapseEmitVfx;
      x = *ppWVar3;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      if (!bVar1) {
        return;
      }
      if (*ppWVar3 != NULL) {
        SynapseEmitVfx__Cancel(*ppWVar3,NULL);
        *ppWVar3 = NULL;
        return;
      }
    }
  }
  throw_null();
}
//@@ 07205924 Wilson.Objects.Skills.TollOfDoomEmitSkill$$get_TollPos
UnityEngine_Vector2
TollOfDoomEmitSkill__get_TollPos(Skills_TollOfDoomEmitSkill *self,void *a1)
{
  UnityEngine_Transform *self_00;
  EnemyData *pVVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector2 UVar3;
  if ((self->ec != NULL) &&
     (self_00 = Component__get_transform((UnityEngine_Component *)self->ec,NULL),
     self_00 != NULL)) {
    UVar2 = Transform__get_position(self_00,NULL);
    if ((self->ec != NULL) &&
       (pVVar1 = self->ec->_currentEnemyData,
       pVVar1 != NULL)) {
      UVar3.x = UVar2.x + *(float *)(pVVar1 + 0x158) * 0.01;
      UVar3.y = UVar2.y + *(float *)(pVVar1 + 0x15c) * 0.01;
      return UVar3;
    }
  }
  throw_null();
}
//@@ 07205a44 Wilson.Objects.Skills.TollOfDoomEmitSkill$$Initialise
void TollOfDoomEmitSkill__Initialise(Skills_TollOfDoomEmitSkill *self,void *a1)
{
  UnityEngine_SpriteRenderer *pUVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  void *extraout_x1;
  EnemyController *behaviour;
  UnityEngine_SpriteRenderer **ppUVar3;
  UnityEngine_Color value;
  UnityEngine_Vector2 pos;
  if ((bRam000000000864caa6 & 1) == 0) {
    bRam000000000864caa6 = 1;
    a1 = extraout_x1;
  }
  behaviour = self->ec;
  pos = TollOfDoomEmitSkill__get_TollPos(self,a1);
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  pUVar1 = RenderingExtensions__AddSprite
                     ((UnityEngine_MonoBehaviour *)behaviour,pos,_STR__AOS_Enemies_VFX_,
                      _STR__VFX_BellOfDoom_Attack_TollOfDoom_,NULL);
  ppUVar3 = &self->_tollPFX;
  *ppUVar3 = pUVar1;
  if (*ppUVar3 != NULL) {
    value.b = 1.0;
    value.a = 1.0;
    value.r = 0.0;
    value.g = 1.0;
    SpriteRenderer__set_color(*ppUVar3,value,NULL);
    RenderingExtensions__SetDepth(self->_tollPFX,1000,NULL);
    RenderingExtensions__SetScale_object_(self->_tollPFX,0.0,_MI_SetScale_SpriteRenderer___);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_PlayFX__,NULL);
    pVVar2 = TimerHelper__RegisterMillis
                       (2000.0,self_00,NULL,true,false,NULL,0,
                        NULL);
    self->_pfxTimer = pVVar2;
    self->isInitialised = true;
    return;
  }
  throw_null();
}
//@@ 07205bec Wilson.Objects.Skills.TollOfDoomEmitSkill$$ProjectShield
void TollOfDoomEmitSkill__ProjectShield(Skills_TollOfDoomEmitSkill *self,void *a1)
{
  uint uVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar3;
  EnemyController *pVVar4;
  void *extraout_x1;
  GameManager *pVVar5;
  Array_VampireSurvivors_Objects_Characters_EnemyController *pAVar6;
  long lVar7;
  Stage *self_00;
  List_VampireSurvivors_Objects_Characters_EnemyController **ppLVar8;
  int index;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 position;
  EnemyController *pVStack_90;
  long alStack_88 [3];
  EnemyController *pVStack_70;
  long lStack_68;
  if ((bRam000000000864caa7 & 1) == 0) {
    bRam000000000864caa7 = 1;
    a1 = extraout_x1;
  }
  pVStack_70 = NULL;
  lStack_68 = 0;
  alStack_88[1] = 0;
  alStack_88[2] = 0;
  alStack_88[0] = 0;
  pVVar5 = GM_TypeInfo->statics->Core;
  if (pVVar5 == NULL) {
LAB_07205fd0:
    throw_null();
  }
  self_00 = pVVar5->_stage;
  v = TollOfDoomEmitSkill__get_TollPos(self,a1);
  position = float2__op_Implicit(v,NULL);
  if (self_00 == NULL) goto LAB_07205fd0;
  pLVar3 = Stage__GetEnemiesInCircle(self_00,position,1.2,NULL,false,NULL);
  ppLVar8 = &self->_ratsInRange;
  *ppLVar8 = pLVar3;
  if (self->_affectedRats == NULL)
  goto LAB_07205fd0;
  index = self->_affectedRats->_size;
  if (index + -1 < 0) {
LAB_07205e50:
    if (*ppLVar8 != NULL) {
      List_object___GetEnumerator(*ppLVar8,_MI_List_EnemyController__GetEnumerator__);
      pVStack_70 = pVStack_90;
LAB_07205eac:
      do {
        do {
          bVar2 = Enumerator_object___MoveNext
                            ((int)(alStack_88 + 1),_MI_Enumerator_EnemyController__MoveNext__);
          pVVar4 = pVStack_70;
          if (!bVar2) {
LAB_07205fa4:
            Enumerator_object___Dispose
                      ((int)(alStack_88 + 1),_MI_Enumerator_EnemyController__Dispose__);
            return;
          }
          if (pVStack_70 == NULL) {
            throw_null();
          }
          bVar2 = EnemyController__TryGetSkill_object_
                            (pVStack_70,10,alStack_88,_MI_TryGetSkill_TollOfDoomReceiveSkill___);
          if (!bVar2) goto LAB_07205fa4;
          ArcadeSprite__setTint((ArcadeSprite *)pVVar4,0x3cafc,NULL);
          if (self->_affectedRats == NULL
             ) {
            throw_null();
          }
          bVar2 = List_object___Contains
                            (self->_affectedRats,pVVar4,_MI_List_EnemyController__Contains__);
        } while (bVar2);
        if (alStack_88[0] == 0) {
          throw_null();
        }
        fVar9 = *(float *)(alStack_88[0] + 0x1c);
      } while (0.6 <= fVar9);
      lVar7 = *(long *)(alStack_88[0] + 0x10);
      if (lVar7 == 0) {
        throw_null();
      }
      fVar10 = *(float *)(lVar7 + 0x360);
      *(float *)(alStack_88[0] + 0x1c) = fVar9 + 0.2;
      *(float *)(lVar7 + 0x360) = fVar9 + 0.2 + (fVar10 - fVar9);
      lVar7 = _MI_List_EnemyController__Add__;
      pLVar3 = self->_affectedRats;
      if (pLVar3 != NULL) {
        pAVar6 = pLVar3->_items;
        pLVar3->_version = pLVar3->_version + 1;
        if (pAVar6 != NULL) {
          uVar1 = pLVar3->_size;
          if (uVar1 < (uint)pAVar6->length) {
            pLVar3->_size = uVar1 + 1;
            pAVar6->items[(int)uVar1] = pVVar4;
          }
          else {
            List_object___AddWithResize
                      (pLVar3,pVVar4,*(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
          }
          goto LAB_07205eac;
        }
      }
      throw_null();
    }
    goto LAB_07205fd0;
  }
LAB_07205d60:
  if (self->_affectedRats == NULL)
  goto LAB_07205fd0;
  index = index + -1;
  pVVar4 = List_object___get_Item(self->_affectedRats,index,_MI_List_EnemyController__get_Item__);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar4,NULL,NULL);
  if (!bVar2) {
    if (pVVar4 == NULL) goto LAB_07205fd0;
    bVar2 = EnemyController__TryGetSkill_object_
                      (pVVar4,10,&lStack_68,_MI_TryGetSkill_TollOfDoomReceiveSkill___);
    if (!bVar2) goto LAB_07205e34;
    bVar2 = EnemyController__IsUnitDead(pVVar4,NULL);
    if (!bVar2) {
      if (*ppLVar8 == NULL)
      goto LAB_07205fd0;
      bVar2 = List_object___Contains(*ppLVar8,pVVar4,_MI_List_EnemyController__Contains__);
      if (!bVar2) goto LAB_07205de8;
      goto LAB_07205e48;
    }
LAB_07205de8:
    if (lStack_68 != 0) {
      lVar7 = *(long *)(lStack_68 + 0x10);
      if (lVar7 != 0) {
        fVar9 = *(float *)(lStack_68 + 0x1c);
        fVar10 = *(float *)(lVar7 + 0x360);
        fVar11 = fVar9 + -0.2;
        *(float *)(lStack_68 + 0x1c) = fVar11;
        *(float *)(lVar7 + 0x360) = fVar11 + (fVar10 - fVar9);
        if (fVar11 <= 0.0) {
          EnemyController__RestoreTint(pVVar4,NULL);
          EnemyController__DisableIsReceivingDamage(pVVar4,NULL);
        }
        goto LAB_07205e34;
      }
      goto LAB_07205fd0;
    }
  }
LAB_07205e34:
  if (self->_affectedRats == NULL)
  goto LAB_07205fd0;
  List_object___RemoveAt(self->_affectedRats,index,_MI_List_EnemyController__RemoveAt__);
LAB_07205e48:
  if (index < 1) goto LAB_07205e50;
  goto LAB_07205d60;
}
//@@ 07206088 Wilson.Objects.Skills.TollOfDoomEmitSkill$$PlayFX
void TollOfDoomEmitSkill__PlayFX(Skills_TollOfDoomEmitSkill *self,void *a1)
{
  DG_Tweening_Tween *pDVar1;
  UnityEngine_Transform *target;
  void *t;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *component;
  float fVar3;
  Nullable_float NStack_48;
  if ((bRam000000000864caa8 & 1) == 0) {
    bRam000000000864caa8 = 1;
    a1 = extraout_x1;
  }
  component = self->_tollPFX;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetScale_object_(component,0.25,_MI_SetScale_SpriteRenderer___);
  RenderingExtensions__SetAlpha(self->_tollPFX,0.33,NULL);
  pDVar1 = self->_growTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  if (self->_tollPFX != NULL) {
    target = Component__get_transform((UnityEngine_Component *)self->_tollPFX,NULL);
    pDVar1 = ShortcutExtensions__DOScale(target,2.0,1.0,NULL);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
    self->_growTween = pDVar1;
    pDVar1 = self->_fadeTween;
    if ((pDVar1 != NULL) && (pDVar1->active != false)) {
      TweenExtensions__Kill(pDVar1,false,NULL);
    }
    t = DOTweenModuleSprite__DOFade(self->_tollPFX,0.0,0.5,NULL);
    pDVar1 = TweenSettingsExtensions__SetDelay_object_
                       (t,0.5,_MI_SetDelay_TweenerCore_Color__Color__ColorOptions____);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
    self->_fadeTween = pDVar1;
    NStack_48.hasValue = false;
    NStack_48._1_3_ = 0;
    NStack_48.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_48,1.0,_MI_Nullable_float___ctor__);
    fVar3 = Random__get_value(NULL);
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__PlaySoundNonAlloc
              (0x189c,150.0,2,0.0,NStack_48,1.0,(fVar3 + -0.5) * 500.0,false,0.0,(Nullable_int)0x0,
               NULL,NULL);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_ProjectShield__,NULL);
    pVVar2 = TimerHelper__RegisterMillis
                       (500.0,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->_effectTimer = pVVar2;
    return;
  }
  throw_null();
}
//@@ 07206310 Wilson.Objects.Skills.TollOfDoomEmitSkill$$Execute
void TollOfDoomEmitSkill__Execute(Skills_TollOfDoomEmitSkill *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  void *a1_00;
  UnityEngine_SpriteRenderer *x;
  UnityEngine_Vector3 value;
  if ((bRam000000000864caa9 & 1) == 0) {
    bRam000000000864caa9 = 1;
    a1 = extraout_x1;
  }
  x = self->_tollPFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_tollPFX != NULL) {
      self_00 = Component__get_transform((UnityEngine_Component *)self->_tollPFX,NULL);
      value._0_8_ = TollOfDoomEmitSkill__get_TollPos(self,a1_00);
      if (self_00 != NULL) {
        value.z = 0.0;
        Transform__set_position(self_00,value,NULL);
        return;
      }
    }
    throw_null();
  }
  return;
}
//@@ 072063b4 Wilson.Objects.Skills.TollOfDoomEmitSkill$$OnPauseAnimations
void TollOfDoomEmitSkill__OnPauseAnimations
               (Skills_TollOfDoomEmitSkill *self,void *a1)
{
  if (self->_pfxTimer != NULL) {
    Timer__Pause(self->_pfxTimer,NULL);
  }
  if (self->_effectTimer != NULL) {
    Timer__Pause(self->_effectTimer,NULL);
  }
  if (self->_growTween != NULL) {
    TweenExtensions__Pause_object_(self->_growTween,_MI_Pause_Tween___);
  }
  if (self->_fadeTween != NULL) {
    TweenExtensions__Pause_object_(self->_fadeTween,_MI_Pause_Tween___);
    return;
  }
  return;
}
//@@ 0720643c Wilson.Objects.Skills.TollOfDoomEmitSkill$$OnResumeAnimations
void TollOfDoomEmitSkill__OnResumeAnimations
               (Skills_TollOfDoomEmitSkill *self,void *a1)
{
  if (self->_pfxTimer != NULL) {
    Timer__Resume(self->_pfxTimer,NULL);
  }
  if (self->_effectTimer != NULL) {
    Timer__Resume(self->_effectTimer,NULL);
  }
  if (self->_growTween != NULL) {
    TweenExtensions__Play_object_(self->_growTween,_MI_Play_Tween___);
  }
  if (self->_fadeTween != NULL) {
    TweenExtensions__Play_object_(self->_fadeTween,_MI_Play_Tween___);
    return;
  }
  return;
}
//@@ 072064c4 Wilson.Objects.Skills.TollOfDoomEmitSkill$$Cleanup
void TollOfDoomEmitSkill__Cleanup(Skills_TollOfDoomEmitSkill *self,void *a1)
{
  int iVar1;
  EnemyController *self_00;
  bool bVar2;
  UnityEngine_GameObject *obj;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar3;
  long lVar4;
  UnityEngine_SpriteRenderer *x;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uStack_80;
  undefined8 uStack_78;
  EnemyController *pVStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  EnemyController *pVStack_50;
  uStack_60 = 0;
  uStack_58 = 0;
  pVStack_50 = NULL;
  lStack_68 = 0;
  if (self->_pfxTimer != NULL) {
    Timer__Cancel(self->_pfxTimer,NULL);
  }
  if (self->_effectTimer != NULL) {
    Timer__Cancel(self->_effectTimer,NULL);
  }
  if (self->_growTween != NULL) {
    TweenExtensions__Kill(self->_growTween,false,NULL);
  }
  if (self->_fadeTween != NULL) {
    TweenExtensions__Kill(self->_fadeTween,false,NULL);
  }
  x = self->_tollPFX;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar2) {
    if (self->_tollPFX == NULL) goto LAB_07206784;
    obj = Component__get_gameObject((UnityEngine_Component *)self->_tollPFX,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    Object__Destroy((UnityEngine_Object *)obj,NULL);
  }
  if (self->_affectedRats != NULL) {
    List_object___GetEnumerator(self->_affectedRats,_MI_List_EnemyController__GetEnumerator__);
    pVStack_50 = pVStack_70;
    uStack_58 = uStack_78;
    uStack_60 = uStack_80;
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_60,_MI_Enumerator_EnemyController__MoveNext__),
          self_00 = pVStack_50, bVar2) {
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,
                                  NULL);
      if (!bVar2) {
        if (self_00 == NULL) {
          throw_null();
        }
        bVar2 = EnemyController__TryGetSkill_object_
                          (self_00,10,&lStack_68,_MI_TryGetSkill_TollOfDoomReceiveSkill___);
        if (bVar2) {
          if (lStack_68 == 0) {
            throw_null();
          }
          lVar4 = *(long *)(lStack_68 + 0x10);
          if (lVar4 == 0) {
            throw_null();
          }
          fVar5 = *(float *)(lStack_68 + 0x1c);
          fVar6 = *(float *)(lVar4 + 0x360);
          fVar7 = fVar5 + -0.2;
          *(float *)(lStack_68 + 0x1c) = fVar7;
          *(float *)(lVar4 + 0x360) = fVar7 + (fVar6 - fVar5);
          if (fVar7 <= 0.0) {
            EnemyController__RestoreTint(self_00,NULL);
            EnemyController__DisableIsReceivingDamage(self_00,NULL);
          }
        }
      }
    }
    Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_EnemyController__Dispose__);
    pLVar3 = self->_affectedRats;
    if (pLVar3 != NULL) {
      iVar1 = pLVar3->_size;
      pLVar3->_size = 0;
      pLVar3->_version = pLVar3->_version + 1;
      if (0 < iVar1) {
        Array__Clear((System_Array *)pLVar3->_items,0,iVar1,NULL);
      }
      pLVar3 = self->_ratsInRange;
      if (pLVar3 != NULL) {
        iVar1 = pLVar3->_size;
        pLVar3->_size = 0;
        pLVar3->_version = pLVar3->_version + 1;
        if (0 < iVar1) {
          Array__Clear((System_Array *)pLVar3->_items,0,iVar1,NULL);
        }
        return;
      }
    }
  }
LAB_07206784:
  throw_null();
}
//@@ 072067f8 Wilson.Objects.Skills.TollOfDoomEmitSkill$$OnDeath
void TollOfDoomEmitSkill__OnDeath(Skills_TollOfDoomEmitSkill *self,void *a1)
{
  TollOfDoomEmitSkill__Cleanup(self,a1);
  return;
}
//@@ 072067fc Wilson.Objects.Skills.TollOfDoomEmitSkill$$Uninitialise
void TollOfDoomEmitSkill__Uninitialise(Skills_TollOfDoomEmitSkill *self,void *a1)
{
  TollOfDoomEmitSkill__Cleanup(self,a1);
  self->isInitialised = false;
  return;
}
//@@ 07206814 Wilson.Objects.Skills.TollOfDoomReceiveSkill$$get_ShieldChance
float TollOfDoomReceiveSkill__get_ShieldChance
                (Skills_TollOfDoomReceiveSkill *self,void *a1)
{
  return self->_shieldChance;
}
//@@ 0720605c Wilson.Objects.Skills.TollOfDoomReceiveSkill$$set_ShieldChance
void TollOfDoomReceiveSkill__set_ShieldChance
               (Skills_TollOfDoomReceiveSkill *self,float value,void *a2)
{
  EnemyController *pVVar1;
  float fVar2;
  float fVar3;
  pVVar1 = self->ec;
  if (pVVar1 != NULL) {
    fVar2 = pVVar1->DamageBlockChance;
    fVar3 = self->_shieldChance;
    self->_shieldChance = value;
    pVVar1->DamageBlockChance = (fVar2 - fVar3) + value;
    return;
  }
  throw_null();
}
//@@ 0720684c Wilson.Objects.Skills.TollOfDoomReceiveSkill$$Execute
void TollOfDoomReceiveSkill__Execute(Skills_TollOfDoomReceiveSkill *self,void *a1)
{
  return;
}
//@@ 07206850 Wilson.Objects.Skills.TollOfDoomReceiveSkill$$Uninitialise
void TollOfDoomReceiveSkill__Uninitialise
               (Skills_TollOfDoomReceiveSkill *self,void *a1)
{
  EnemyController *pVVar1;
  float fVar2;
  float fVar3;
  pVVar1 = self->ec;
  if (pVVar1 != NULL) {
    fVar2 = pVVar1->DamageBlockChance;
    fVar3 = self->_shieldChance;
    self->_shieldChance = 0.0;
    self->isInitialised = false;
    pVVar1->DamageBlockChance = (fVar2 - fVar3) + 0.0;
    return;
  }
  throw_null();
}
//@@ 07206ac0 Wilson.Objects.Skills.UnleashedWarpFurySkill$$Initialise
void UnleashedWarpFurySkill__Initialise(Skills_UnleashedWarpFurySkill *self,void *a1)
{
  BaseSpriteAnimation *self_00;
  undefined8 uVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam000000000864caae & 1) == 0) {
    auVar2 = init_metadata(&STR__fury_);
    bRam000000000864caae = 1;
  }
  uVar1 = auVar2._0_8_;
  if ((self->ec != NULL) &&
     (self_00 = (BaseSpriteAnimation *)self->ec->_SpriteAnimation,
     uVar1 = 0, self_00 != NULL)) {
    BaseSpriteAnimation__AddAnimation
              (self_00,_STR__fury_,self->furySprites,8,true,true,NULL,true,0.0,
               NULL);
    self->isInitialised = true;
    return;
  }
  throw_null(uVar1,auVar2._8_8_);
}
//@@ 07206b4c Wilson.Objects.Skills.UnleashedWarpFurySkill$$Execute
void UnleashedWarpFurySkill__Execute(Skills_UnleashedWarpFurySkill *self,void *a1)
{
  void *a2;
  bool bVar1;
  Nullable_float NVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Transform *value;
  BaseSpriteAnimation *self_00;
  EnemyController *pVVar5;
  QFSW_MOP2_ObjectPool *pQVar6;
  UnityEngine_GameObject **ppUVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  undefined4 in_s3;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector3 value_00;
  UnityEngine_Quaternion rotation;
  Unity_Mathematics_float2 v;
  Nullable_float NStack_38;
  if ((self->isInitialised != false) && (self->isWarpFuryExpired == false)) {
    pVVar5 = self->ec;
    if (pVVar5 == NULL) goto LAB_07206e94;
    if (pVVar5->IsDead != false) {
      return;
    }
    if ((pVVar5->_hp <= pVVar5->_maxHp * 0.5) && (self->isWarpFuryTriggered == false)) {
      if ((BaseSpriteAnimation *)pVVar5->_SpriteAnimation ==
          NULL) goto LAB_07206e94;
      BaseSpriteAnimation__SetAnimation
                ((BaseSpriteAnimation *)pVVar5->_SpriteAnimation,
                 _STR__fury_,NULL);
      pVVar5 = self->ec;
      if (pVVar5 == NULL) goto LAB_07206e94;
      fVar9 = pVVar5->Speed;
      fVar10 = pVVar5->KnockBack;
      self->originalPowerMod = pVVar5->AttackPowerModifier;
      self->originalSpeed = fVar9;
      self->originalKnockback = fVar10;
      NVar2 = EnemyController__get_ResFreeze(pVVar5,NULL);
      pVVar5 = self->ec;
      self->originalResFreeze = NVar2;
      if (pVVar5 == NULL) goto LAB_07206e94;
      fVar9 = pVVar5->Speed;
      pVVar5->KnockBack = 0.0;
      pVVar5->AttackPowerModifier = 1.25;
      a2 = _MI_Nullable_float___ctor__;
      NStack_38.hasValue = false;
      NStack_38._1_3_ = 0;
      NStack_38.value = 0.0;
      pVVar5->Speed = fVar9 * 3.0;
      Nullable_float____ctor((Nullable_float)&NStack_38,100.0,a2);
      EnemyController__set_ResFreeze(pVVar5,NStack_38,NULL);
      pQVar6 = self->ObjectPool;
      self->warpFuryTime = 0.0;
      self->isWarpFuryTriggered = true;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Implicit((UnityEngine_Object *)pQVar6,NULL);
      if (bVar1) {
        if (self->ec == NULL)
        goto LAB_07206e94;
        pQVar6 = self->ObjectPool;
        v.x = (float)func_0x06f8b8c4(self->ec,0);
        v.y = fVar9;
        UVar11._0_8_ = VectorUtils__ToVector2(v,NULL);
        fVar9 = UVar11.y;
        uVar8 = func_0x069f7254(0);
        if (pQVar6 == NULL) goto LAB_07206e94;
        UVar11.z = 0.0;
        rotation.y = fVar9;
        rotation.x = (float)uVar8;
        rotation.w = (float)in_s3;
        rotation.z = fVar10;
        pUVar3 = ObjectPool__GetObject(pQVar6,UVar11,rotation,NULL);
        ppUVar7 = &self->vfxObject;
        *ppUVar7 = pUVar3;
        if (*ppUVar7 == NULL) goto LAB_07206e94;
        pUVar4 = GameObject__get_transform(*ppUVar7,NULL);
        if ((self->ec == NULL) ||
           (value = Component__get_transform((UnityEngine_Component *)self->ec,NULL),
           pUVar4 == NULL)) goto LAB_07206e94;
        Transform__set_parent(pUVar4,value,NULL);
        if ((*ppUVar7 == NULL) ||
           (pUVar4 = GameObject__get_transform(*ppUVar7,NULL),
           pUVar4 == NULL)) goto LAB_07206e94;
        UVar11 = Transform__get_localPosition(pUVar4,NULL);
        UVar12 = VectorUtils__ToVector3(self->_vfxOffset,NULL);
        value_00.x = UVar11.x + UVar12.x;
        value_00.y = UVar11.y + UVar12.y;
        value_00.z = UVar11.z + UVar12.z;
        Transform__set_localPosition(pUVar4,value_00,NULL);
      }
    }
    if (self->isWarpFuryTriggered != false) {
      fVar10 = self->warpFuryTime;
      fVar9 = Time__get_deltaTime(NULL);
      fVar10 = fVar10 + fVar9;
      self->warpFuryTime = fVar10;
      if (30.0 <= fVar10) {
        if ((self->ec != NULL) &&
           (self_00 = (BaseSpriteAnimation *)self->ec->_SpriteAnimation,
           self_00 != NULL)) {
          BaseSpriteAnimation__SetAnimation(self_00,_STR__idle_,NULL);
          pVVar5 = self->ec;
          if (pVVar5 != NULL) {
            fVar9 = self->originalSpeed;
            fVar10 = self->originalKnockback;
            pVVar5->AttackPowerModifier = self->originalPowerMod;
            pVVar5->Speed = fVar9;
            pVVar5->KnockBack = fVar10;
            EnemyController__set_ResFreeze(pVVar5,self->originalResFreeze,NULL);
            pUVar3 = self->vfxObject;
            self->isWarpFuryExpired = true;
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar1 = Object__op_Inequality
                              ((UnityEngine_Object *)pUVar3,NULL,NULL);
            if (!bVar1) {
              return;
            }
            if (self->ObjectPool != NULL) {
              ObjectPool__Release(self->ObjectPool,self->vfxObject,NULL);
              return;
            }
          }
        }
LAB_07206e94:
        throw_null();
      }
    }
  }
  return;
}
//@@ 07206e98 Wilson.Objects.Skills.UnleashedWarpFurySkill$$Uninitialise
void UnleashedWarpFurySkill__Uninitialise
               (Skills_UnleashedWarpFurySkill *self,void *a1)
{
  bool bVar1;
  BaseSpriteAnimation *self_00;
  EnemyController *self_01;
  UnityEngine_GameObject *x;
  float fVar2;
  float fVar3;
  self->isInitialised = false;
  if ((self->ec != NULL) &&
     (self_00 = (BaseSpriteAnimation *)self->ec->_SpriteAnimation,
     self_00 != NULL)) {
    BaseSpriteAnimation__SetAnimation(self_00,_STR__idle_,NULL);
    self_01 = self->ec;
    if (self_01 != NULL) {
      fVar2 = self->originalSpeed;
      fVar3 = self->originalKnockback;
      self_01->AttackPowerModifier = self->originalPowerMod;
      self_01->Speed = fVar2;
      self_01->KnockBack = fVar3;
      EnemyController__set_ResFreeze(self_01,self->originalResFreeze,NULL);
      x = self->vfxObject;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      if (bVar1) {
        if (self->ObjectPool == NULL) goto LAB_07206f78;
        ObjectPool__Release(self->ObjectPool,self->vfxObject,NULL);
      }
      self->warpFuryTime = 0.0;
      self->isWarpFuryTriggered = false;
      self->isWarpFuryExpired = false;
      return;
    }
  }
LAB_07206f78:
  throw_null();
}
