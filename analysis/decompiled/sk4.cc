//@@ 071fdd24 Wilson.Objects.Skills.BouncinSkill$$.ctor
void BouncinSkill___ctor(Skills_BouncinSkill *self,
                        EnemyController *enemyController,
                        void *a2)
{
  void *self_00;
  EnemyController **ppVVar1;
  self_00 = (void *)object_new(_HashSet_GetBouncinSkill__TypeInfo);
  HashSet_object____ctor(self_00,_MI_HashSet_GetBouncinSkill___ctor__);
  self->_emittersInRange = self_00;
  Object___ctor(self,NULL);
  ppVVar1 = &self->ec;
  *ppVVar1 = enemyController;
  self->hasStatus = false;
  if (*ppVVar1 != NULL) {
    self->knockbackAdded = (*ppVVar1)->KnockBack * 0.2;
    return;
  }
  throw_null();
}
//@@ 071feb14 Wilson.Objects.Skills.ChargeSkill$$PlayWarningZone
void ChargeSkill__PlayWarningZone(Skills_ChargeSkill *self,void *a1)
{
  int warningHeightPx;
  int warningWidthPx;
  int iVar1;
  QFSW_MOP2_ObjectPool *self_00;
  WarningZone *pWVar2;
  BaseBody *pBVar3;
  WarningZone **ppWVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 UVar9;
  UnityEngine_Vector2 UVar10;
  UnityEngine_Vector3 position;
  if (self->ec != NULL) {
    fVar8 = (self->_chargeEndPos).x;
    fVar7 = (self->_chargeEndPos).y;
    UVar9 = EnemyController__get_CurrentPos(self->ec,NULL);
    if ((self->ec != NULL) &&
       (pBVar3 = self->ec->body, pBVar3 != NULL)) {
      UVar10 = VectorUtils__ToVector2(pBVar3->_center,NULL);
      if (cRam000000000862ef6c == '\0') {
        cRam000000000862ef6c = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      if ((self->ec != NULL) &&
         (pBVar3 = self->ec->body, pBVar3 != NULL)) {
        fVar6 = pBVar3->_radius;
        self_00 = HeroVfxManager__GetPool(0x1451,NULL);
        if (cRam000000000862ed0e == '\0') {
          cRam000000000862ed0e = '\x01';
        }
        if (self_00 != NULL) {
          fVar8 = fVar8 - UVar9.x;
          fVar7 = fVar7 - UVar9.y;
          position.x = fVar8 * 0.5 + UVar10.x;
          position.y = fVar7 * 0.5 + UVar10.y;
          position.z = 0.0;
          pWVar2 = ObjectPool__GetObjectComponent_object_
                             (self_00,position,
                              **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                              _MI_GetObjectComponent_WarningZone___);
          ppWVar4 = &self->_warningZone;
          *ppWVar4 = pWVar2;
          pWVar2 = *ppWVar4;
          if (pWVar2 != NULL) {
            fVar5 = (float)func_0x07bc5d20(fVar7,fVar8);
            fVar6 = (fVar6 + fVar6) * 100.0;
            fVar8 = SQRT(fVar8 * fVar8 + fVar7 * fVar7) * 100.0;
            warningHeightPx = -0x80000000;
            if (fVar6 != INFINITY) {
              warningHeightPx = (int)fVar6;
            }
            warningWidthPx = -0x80000000;
            if (fVar8 != INFINITY) {
              warningWidthPx = (int)fVar8;
            }
            iVar1 = -0x80000000;
            if (fVar5 * 57.29578 != INFINITY) {
              iVar1 = (int)(fVar5 * 57.29578);
            }
            WarningZone__PlayDirectionalWarning
                      (pWVar2,warningWidthPx,warningHeightPx,-iVar1,2000.0,2,true,true,true,true,
                       -1.0,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 071fef48 Wilson.Objects.Skills.ChargeSkill$$<Execute>b__23_0
float ChargeSkill___Execute_b__23_0(Skills_ChargeSkill *self,void *a1)
{
  if (self->ec != NULL) {
    return self->ec->Speed;
  }
  throw_null();
}
//@@ 071fef60 Wilson.Objects.Skills.ChargeSkill$$<Execute>b__23_1
void ChargeSkill___Execute_b__23_1(Skills_ChargeSkill *self,float x,void *a2)
{
  if (self->ec != NULL) {
    self->ec->Speed = x;
    return;
  }
  throw_null();
}
//@@ 071fef78 Wilson.Objects.Skills.ChargeSkill$$<Execute>b__23_2
float ChargeSkill___Execute_b__23_2(Skills_ChargeSkill *self,void *a1)
{
  if (self->ec != NULL) {
    return self->ec->Speed;
  }
  throw_null();
}
//@@ 071fef90 Wilson.Objects.Skills.ChargeSkill$$<Execute>b__23_3
void ChargeSkill___Execute_b__23_3(Skills_ChargeSkill *self,float x,void *a2)
{
  if (self->ec != NULL) {
    self->ec->Speed = x;
    return;
  }
  throw_null();
}
//@@ 071fefa8 Wilson.Objects.Skills.ChargeSkill$$<Execute>b__23_4
void ChargeSkill___Execute_b__23_4(Skills_ChargeSkill *self,void *a1)
{
  bool bVar1;
  BaseSpriteAnimation *self_00;
  void *pvVar2;
  System_String *spriteName;
  UnityEngine_Sprite *sprite;
  EnemyController *pVVar3;
  code *UNRECOVERED_JUMPTABLE;
  EnemyData *pVVar4;
  System_String *textureName;
  (*self->klass->vt_HideTrail)(self,self->klass->mi_HideTrail);
  if ((self->ec != NULL) &&
     (self_00 = (BaseSpriteAnimation *)self->ec->_SpriteAnimation,
     self_00 != NULL)) {
    BaseSpriteAnimation__Stop(self_00,NULL);
    if ((self->ec != NULL) &&
       ((pVVar4 = self->ec->_currentEnemyData,
        pVVar4 != NULL &&
        (pvVar2 = *(void **)(pVVar4 + 0xf8), pvVar2 != NULL)))) {
      spriteName = List_object___get_Item(pvVar2,0,_MI_List_string__get_Item__);
      if ((self->ec != NULL) &&
         (pVVar4 = self->ec->_currentEnemyData,
         pVVar4 != NULL)) {
        textureName = *(System_String **)(pVVar4 + 0x108);
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        if (cRam00000000086474b0 == '\0') {
          cRam00000000086474b0 = '\x01';
        }
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        }
        sprite = SpriteManager__GetSprite(spriteName,textureName,false,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)sprite,NULL,NULL);
        if (bVar1) {
          if (self->ec == NULL)
          goto LAB_071ff130;
          ArcadeSprite__setFrame((ArcadeSprite *)self->ec,sprite,NULL);
        }
        pVVar3 = self->ec;
        if (pVVar3 != NULL) {
          pvVar2 = pVVar3->klass->mi_InitWiggle;
          UNRECOVERED_JUMPTABLE = pVVar3->klass->vt_InitWiggle;
          pVVar3->_shouldWiggle = true;
          (*UNRECOVERED_JUMPTABLE)(pVVar3,pvVar2);
          return;
        }
      }
    }
  }
LAB_071ff130:
  throw_null();
}
//@@ 071ff28c Wilson.Objects.Skills.ContagionSkill.Contagion$$.ctor
void Contagion___ctor(int self,int startingMinute,float range,float corruption,float wounds,void *a5
                     )
{
  int *piVar1;
  piVar1 = (int *)(ulong)(uint)self;
  *piVar1 = startingMinute;
  piVar1[1] = (int)range;
  piVar1[2] = (int)corruption;
  piVar1[3] = (int)wounds;
  return;
}
//@@ 071ff134 Wilson.Objects.Skills.ContagionSkill$$get_Current
int ContagionSkill__get_Current(Skills_ContagionSkill *self,void *a1)
{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  Array_ContagionSkill_Contagion *pAVar4;
  pAVar4 = self->contagion;
  if (pAVar4 == NULL) {
    throw_null();
  }
  uVar3 = pAVar4->length - 1;
  uVar1 = self->contagionIndex;
  if ((int)uVar3 <= self->contagionIndex) {
    uVar1 = uVar3;
  }
  uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  if (uVar1 < (uint)pAVar4->length) {
    uVar2 = pAVar4->items[uVar1].startingMinute;
    return uVar2;
  }
  throw_range();
}
//@@ 071ff178 Wilson.Objects.Skills.ContagionSkill$$.ctor
void ContagionSkill___ctor
               (Skills_ContagionSkill *self,
               EnemyController *enemyController,void *a2)
{
  uint uVar1;
  Array_ContagionSkill_Contagion *pAVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  pAVar2 = (Array_ContagionSkill_Contagion *)func_0x03688194(_Contagion___TypeInfo,3);
  if (pAVar2 != NULL) {
    uVar1 = pAVar2->length;
    if (uVar1 != 0) {
      pAVar2->items[0].corruption = 0.025;
      pAVar2->items[0].wounds = -0.025;
      pAVar2->items[0].startingMinute = 0;
      pAVar2->items[0].range = 1.0;
      if (uVar1 != 1) {
        pAVar2->items[1].corruption = 0.05;
        pAVar2->items[1].wounds = -0.05;
        pAVar2->items[1].startingMinute = 10;
        pAVar2->items[1].range = 2.0;
        if (2 < uVar1) {
          pAVar2->items[2].corruption = 0.01;
          pAVar2->items[2].wounds = -0.01;
          pAVar2->items[2].startingMinute = 0x14;
          pAVar2->items[2].range = 3.0;
          self->contagion = pAVar2;
          self_00 = (List_VampireSurvivors_Objects_Characters_CharacterController *)
                    object_new(_List_CharacterController__TypeInfo);
          List_object____ctor(self_00,_MI_List_CharacterController___ctor__);
          self->affectedCharacterControllers = self_00;
          Object___ctor(self,NULL);
          self->ec = enemyController;
          return;
        }
      }
    }
    throw_range();
  }
  throw_null();
}
//@@ 071ff29c Wilson.Objects.Skills.ContagionSkill$$Initialise
void ContagionSkill__Initialise(Skills_ContagionSkill *self,void *a1)
{
  UnityEngine_SpriteRenderer *self_00;
  QFSW_MOP2_ObjectPool *self_01;
  VFX_ContagionVfx *pVVar1;
  UnityEngine_GameObject *target;
  void *a1_00;
  VFX_ContagionVfx **ppVVar2;
  UnityEngine_Vector2 UVar3;
  UnityEngine_Vector3 offset;
  self->isInitialised = true;
  if ((self->ec != NULL) &&
     (self_00 = self->ec->_EnemyRenderer, self_00 != NULL)) {
    UVar3 = SpriteRenderer__get_size(self_00,NULL);
    (self->contagionEmitOffset).x = 0.0;
    (self->contagionEmitOffset).y = UVar3.y * 0.5;
    self_01 = HeroVfxManager__GetPool(0x1390,NULL);
    if (self_01 != NULL) {
      pVVar1 = ObjectPool__GetObjectComponent_object_
                         (self_01,_MI_GetObjectComponent_ContagionVfx___);
      ppVVar2 = &self->contagionVfx;
      *ppVVar2 = pVVar1;
      if (self->ec != NULL) {
        pVVar1 = *ppVVar2;
        target = Component__get_gameObject((UnityEngine_Component *)self->ec,NULL);
        if (pVVar1 != NULL) {
          offset.z = 0.0;
          offset.x = (self->contagionEmitOffset).x;
          offset.y = (self->contagionEmitOffset).y;
          ContagionVfx__Init(pVVar1,target,offset,NULL);
          ContagionSkill__ProcessContagion(self,a1_00);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 071ff5b0 Wilson.Objects.Skills.ContagionSkill$$Execute
void ContagionSkill__Execute(Skills_ContagionSkill *self,void *a1)
{
  uint uVar1;
  long lVar2;
  Weapon *target;
  bool bVar3;
  int iVar4;
  void *self_00;
  void *item;
  StatusEffect *pWVar5;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  float woundsChange;
  GameManager *pVVar6;
  Array_VampireSurvivors_Objects_Characters_CharacterController *pAVar7;
  Stage *self_02;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector2 v;
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [32];
  undefined8 uStack_90;
  StatusEffectData *pWStack_88;
  StatusEffectData WStack_80;
  Unity_Mathematics_float2 position;
  if ((bRam000000000864ca58 & 1) == 0) {
    bRam000000000864ca58 = 1;
    a1 = extraout_x1;
  }
  WStack_80.StatusEffectType = 0;
  WStack_80.EffectDuration = 0.0;
  WStack_80.StatModifications =
       NULL;
  WStack_80.DotSourceWeapon = NULL;
  if (self->ec != NULL) {
    if ((self->ec->IsDead != false) || (bVar3 = ContagionSkill__ProcessContagion(self,a1), !bVar3))
    {
      return;
    }
    if (self->ec != NULL) {
      UVar8 = EnemyController__get_CurrentPos(self->ec,NULL);
      pVVar6 = GM_TypeInfo->statics->Core;
      if (pVVar6 != NULL) {
        self_02 = pVVar6->_stage;
        v.y = UVar8.y + (self->contagionEmitOffset).y;
        v.x = UVar8.x + (self->contagionEmitOffset).x;
        position = float2__op_Implicit(v,NULL);
        ContagionSkill__get_Current(self,a1_00);
        if (self_02 != NULL) {
          self_00 = Stage__GetCharactersInCircle(self_02,position,0.0,NULL);
          if (self->affectedCharacterControllers !=
              NULL) {
            iVar4 = self->affectedCharacterControllers->_size;
            if (iVar4 + -1 < 0) {
              if (self_00 == NULL) goto LAB_071ff978;
            }
            else {
              do {
                if (self->affectedCharacterControllers ==
                    NULL)
                goto LAB_071ff978;
                iVar4 = iVar4 + -1;
                item = List_object___get_Item
                                 (self->affectedCharacterControllers,iVar4,
                                  _MI_List_CharacterController__get_Item__);
                if (self_00 == NULL) goto LAB_071ff978;
                bVar3 = List_object___Contains
                                  (self_00,item,_MI_List_CharacterController__Contains__);
                if (!bVar3) {
                  if (item == NULL) goto LAB_071ff978;
                  if (*(char *)((long)item + 0x341) == '\0') {
                    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
                    }
                    StatusEffectHelper__RemoveAllStatusEffectsOfType(item,2,self,NULL);
                  }
                  if (self->affectedCharacterControllers ==
                      NULL)
                  goto LAB_071ff978;
                  List_object___RemoveAt
                            (self->affectedCharacterControllers,iVar4,
                             _MI_List_CharacterController__RemoveAt__);
                }
              } while (0 < iVar4);
            }
            List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
            WStack_80.StatModifications =
                 (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)auStack_b0._8_8_;
            WStack_80.StatusEffectType = auStack_b0._0_4_;
            WStack_80.EffectDuration = (float)auStack_b0._4_4_;
            WStack_80.DotSourceWeapon = (Weapon *)auStack_b0._16_8_
            ;
            pWStack_88 = &WStack_80;
            uStack_90 = 0;
            while( true ) {
              do {
                do {
                  bVar3 = Enumerator_object___MoveNext
                                    ((int)&WStack_80,_MI_Enumerator_CharacterController__MoveNext__)
                  ;
                  target = WStack_80.DotSourceWeapon;
                  if (!bVar3) {
                    Enumerator_object___Dispose
                              ((int)&WStack_80,_MI_Enumerator_CharacterController__Dispose__);
                    return;
                  }
                  if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
                  }
                  iVar4 = StatusEffectHelper__GetStatusEffectsOfTypeCount
                                    (target,2,NULL,NULL);
                } while (0 < iVar4);
                ContagionSkill__get_Current(self,a1_01);
                ContagionSkill__get_Current(self,a1_02);
                if (*(int *)&CursedStatusEffect_TypeInfo->field_0xe4 == 0) {
                }
                CursedStatusEffect__MakeData
                          ((StatusEffectData *)auStack_d0,-1.0,
                           SUB84(a1_02,0),woundsChange,NULL);
                auStack_b0._8_8_ = auStack_d0._8_8_;
                auStack_b0._0_8_ = auStack_d0._0_8_;
                auStack_b0._24_8_ = auStack_d0._24_8_;
                auStack_b0._16_8_ = auStack_d0._16_8_;
                if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
                }
                auStack_f0._8_8_ = auStack_b0._8_8_;
                auStack_f0._0_8_ = auStack_b0._0_8_;
                auStack_f0._24_8_ = auStack_b0._24_8_;
                auStack_f0._16_8_ = auStack_b0._16_8_;
                pWVar5 = StatusEffectHelper__AddOrUpdateStatusEffect
                                   (target,self,
                                    (StatusEffectData *)auStack_f0,
                                    NULL,false,NULL);
                lVar2 = _MI_List_CharacterController__Add__;
              } while (pWVar5 == NULL);
              self_01 = self->affectedCharacterControllers;
              if (self_01 == NULL)
              break;
              pAVar7 = self_01->_items;
              self_01->_version = self_01->_version + 1;
              if (pAVar7 == NULL)
              break;
              uVar1 = self_01->_size;
              if (uVar1 < (uint)pAVar7->length) {
                self_01->_size = uVar1 + 1;
                pAVar7->items[(int)uVar1] =
                     (CharacterController *)target;
              }
              else {
                List_object___AddWithResize
                          (self_01,target,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
            }
            throw_null();
          }
        }
      }
    }
  }
LAB_071ff978:
  throw_null();
}
//@@ 071ffc88 Wilson.Objects.Skills.ContagionSkill$$SetVfxOffset
void ContagionSkill__SetVfxOffset
               (Skills_ContagionSkill *self,UnityEngine_Vector3 offset,void *a2)
{
  UnityEngine_Object_c *pUVar1;
  bool bVar2;
  void *extraout_x1;
  VFX_ContagionVfx *x;
  if ((bRam000000000864ca59 & 1) == 0) {
    bRam000000000864ca59 = 1;
    a2 = extraout_x1;
  }
  pUVar1 = Object_TypeInfo;
  (self->contagionEmitOffset).x = offset.x;
  (self->contagionEmitOffset).y = offset.y;
  x = self->contagionVfx;
  if (*(int *)&pUVar1->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar2) {
    if (self->contagionVfx != NULL) {
      ContagionVfx__SetOffset(self->contagionVfx,offset,NULL);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 071ff370 Wilson.Objects.Skills.ContagionSkill$$ProcessContagion
bool ContagionSkill__ProcessContagion(Skills_ContagionSkill *self,void *a1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  UnityEngine_SpriteRenderer *self_00;
  void *extraout_x1;
  void *a1_00;
  GameManager *pVVar9;
  Stage *pVVar10;
  Array_ContagionSkill_Contagion *pAVar11;
  VFX_ContagionVfx *pVVar12;
  float fVar13;
  if ((bRam000000000864ca5b & 1) == 0) {
    bRam000000000864ca5b = 1;
    a1 = extraout_x1;
  }
  pVVar9 = GM_TypeInfo->statics->Core;
  if ((pVVar9 != NULL) &&
     (pVVar10 = pVVar9->_stage, pVVar10 != NULL)) {
    iVar2 = pVVar10->_currentMinute;
    iVar7 = ContagionSkill__get_Current(self,a1);
    if (iVar2 < iVar7) {
      pVVar12 = self->contagionVfx;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar6 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar12,NULL,NULL);
      if (bVar6) {
        if (self->contagionVfx == NULL)
        goto LAB_071ff5ac;
        ContagionVfx__HideContagion(self->contagionVfx,0.0,true,false,NULL);
      }
LAB_071ff590:
      return iVar7 <= iVar2;
    }
    pAVar11 = self->contagion;
    if (pAVar11 != NULL) {
      iVar8 = self->contagionIndex;
      uVar3 = pAVar11->length;
      uVar4 = uVar3 - 1;
      uVar5 = uVar4;
      if (iVar8 + 1 <= (int)uVar4) {
        uVar5 = iVar8 + 1;
      }
      while( true ) {
        if (uVar3 <= uVar5) {
          throw_range();
        }
        if (iVar2 < *(int *)((long)&pAVar11->items[0].startingMinute +
                            (-(ulong)(uVar5 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar5 << 4)) ||
            (int)uVar4 <= iVar8) break;
        uVar1 = iVar8 + 2;
        iVar8 = iVar8 + 1;
        self->contagionIndex = iVar8;
        uVar5 = uVar4;
        if ((int)uVar1 <= (int)uVar4) {
          uVar5 = uVar1;
        }
      }
      pVVar12 = self->contagionVfx;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar6 = Object__op_Implicit((UnityEngine_Object *)pVVar12,NULL);
      if (!bVar6) goto LAB_071ff590;
      pVVar12 = self->contagionVfx;
      ContagionSkill__get_Current(self,a1_00);
      if (self->contagionVfx != NULL) {
        fVar13 = ContagionVfx__GetUnscaledRadiusInUnits(self->contagionVfx,NULL);
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetScale_object_(pVVar12,0.0 / fVar13,_MI_SetScale_ContagionVfx___);
        if (self->ec != NULL) {
          pVVar12 = self->contagionVfx;
          self_00 = EnemyController__get_MainRenderer(self->ec,NULL);
          if ((self_00 != NULL) &&
             (iVar8 = Renderer__get_sortingOrder((UnityEngine_Renderer *)self_00,NULL),
             pVVar12 != NULL)) {
            ContagionVfx__SetDepth(pVVar12,iVar8 + -1,NULL);
            pVVar12 = self->contagionVfx;
            if (pVVar12 != NULL) {
              if (pVVar12->VisibleAndEnabled == false) {
                ContagionVfx__ShowContagion(pVVar12,0.3,false,NULL);
              }
              goto LAB_071ff590;
            }
          }
        }
      }
    }
  }
LAB_071ff5ac:
  throw_null();
}
//@@ 071ffad8 Wilson.Objects.Skills.ContagionSkill$$ReleaseCurrentAffectedCharacters
void ContagionSkill__ReleaseCurrentAffectedCharacters
               (Skills_ContagionSkill *self,void *a1)
{
  int length;
  void *target;
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  void *pvStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pvStack_38 = NULL;
  if (self->affectedCharacterControllers !=
      NULL) {
    List_object___GetEnumerator
              (self->affectedCharacterControllers,_MI_List_CharacterController__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__);
      target = pvStack_38;
      if (!bVar1) break;
      if (pvStack_38 == NULL) {
        throw_null();
      }
      if (*(char *)((long)pvStack_38 + 0x341) == '\0') {
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        StatusEffectHelper__RemoveAllStatusEffectsOfType(target,2,self,NULL);
      }
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
    pLVar2 = self->affectedCharacterControllers;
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
//@@ 07201050 Wilson.Objects.Skills.HpXCurrentLevelSkill$$.ctor
void HpXCurrentLevelSkill___ctor
               (Skills_HpXCurrentLevelSkill *self,
               EnemyController *enemyController,void *a2)
{
  Object___ctor(self,NULL);
  self->ec = enemyController;
  return;
}
//@@ 07201080 Wilson.Objects.Skills.HpXCurrentLevelSkill$$Initialise
void HpXCurrentLevelSkill__Initialise(Skills_HpXCurrentLevelSkill *self,void *a1)
{
  GM_c *pVVar1;
  void *a1_00;
  GameManager *pVVar2;
  EnemyController *self_00;
  float value;
  pVVar1 = GM_TypeInfo;
  self->isInitialised = true;
  pVVar2 = pVVar1->statics->Core;
  if (pVVar2 != NULL) {
    self->gameSessionData = pVVar2->_gameSessionData;
    self_00 = self->ec;
    value = HpXCurrentLevelSkill__GetCurrentMaxHp(self,a1_00);
    if (self_00 != NULL) {
      EnemyController__SetMaxHp(self_00,value,true,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 072011ec Wilson.Objects.Skills.HpXCurrentLevelSkill$$Execute
void HpXCurrentLevelSkill__Execute(Skills_HpXCurrentLevelSkill *self,void *a1)
{
  EnemyController *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  if (self->ec != NULL) {
    if (self->ec->IsDead != false) {
      return;
    }
    fVar2 = HpXCurrentLevelSkill__GetCurrentMaxHp(self,a1);
    pVVar1 = self->ec;
    if (pVVar1 != NULL) {
      fVar6 = pVVar1->_maxHp;
      fVar2 = fVar2 * pVVar1->_maxHPModifier;
      if (cRam000000000862edd9 == '\0') {
        cRam000000000862edd9 = '\x01';
      }
      fVar4 = ABS(fVar6);
      fVar3 = ABS(fVar2);
      if (ABS(fVar2) <= fVar4) {
        fVar3 = fVar4;
      }
      fVar5 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
      fVar4 = fVar3 * 1e-06;
      if (fVar3 * 1e-06 <= fVar5) {
        fVar4 = fVar5;
      }
      if (ABS(fVar6 - fVar2) < fVar4) {
        return;
      }
      if (self->ec != NULL) {
        EnemyController__SetMaxHp(self->ec,fVar2,true,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07201108 Wilson.Objects.Skills.HpXCurrentLevelSkill$$GetCurrentMaxHp
float HpXCurrentLevelSkill__GetCurrentMaxHp
                (Skills_HpXCurrentLevelSkill *self,void *a1)
{
  int iVar1;
  void *extraout_x1;
  EnemyData *pVVar2;
  GameManager *pVVar3;
  Stage *pVVar4;
  CharacterController *pVVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  if ((bRam000000000864ca6e & 1) == 0) {
    bRam000000000864ca6e = 1;
    a1 = extraout_x1;
  }
  if ((((self->ec != NULL) &&
       (pVVar2 = self->ec->_currentEnemyData,
       pVVar2 != NULL)) &&
      (self->gameSessionData != NULL)) &&
     (pVVar5 = self->gameSessionData->ActiveCharacter,
     pVVar5 != NULL)) {
    fVar7 = *(float *)(pVVar2 + 0x3c);
    fVar8 = *(float *)(pVVar2 + 0x34);
    iVar1 = pVVar5->_level;
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar6 = GameManager__get_EnemyHealthMultiplier(NULL);
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 != NULL) &&
       (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) {
      fVar8 = fVar8 * (float)iVar1;
      if (fVar7 <= fVar8) {
        fVar7 = fVar8;
      }
      return fVar7 * fVar6 * pVVar4->EnemyHealthMultiplier;
    }
  }
  throw_null();
}
//@@ 072012c8 Wilson.Objects.Skills.NurglesGiftSkill$$.ctor
void NurglesGiftSkill___ctor
               (Skills_NurglesGiftSkill *self,
               EnemyController *enemyController,void *a2)
{
  self->poisonDuration = 2500.0;
  self->poisonDamagePerSecond = 2.0;
  Object___ctor(self,NULL);
  self->ec = enemyController;
  return;
}
//@@ 072014dc Wilson.Objects.Skills.PounceSkill$$.ctor
void PounceSkill___ctor(Skills_PounceSkill *self,
                       EnemyController *enemyController,void *a2
                       )
{
  self->pounceDistance = 40000.0;
  Object___ctor(self,NULL);
  self->ec = enemyController;
  return;
}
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
//@@ 07201fa0 Wilson.Objects.Skills.RoarSkill$$.ctor
void RoarSkill___ctor(Skills_RoarSkill *self,
                     EnemyController *enemyController,void *a2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2 *pUVar7;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector2 UVar9;
  UnityEngine_Vector2 UVar10;
  pUVar7 = *(UnityEngine_Vector2 **)(_Data_TypeInfo + 0xb8);
  fVar3 = pUVar7[3].x;
  fVar4 = pUVar7[3].y;
  fVar5 = pUVar7[2].x;
  fVar6 = pUVar7[2].y;
  UVar8 = pUVar7[5];
  fVar1 = pUVar7[4].x;
  fVar2 = pUVar7[4].y;
  UVar10 = pUVar7[1];
  UVar9 = *pUVar7;
  (self->data).roarSfx = (int)pUVar7[6].x;
  *(UnityEngine_Vector2 *)&(self->data).roarRadius = UVar8;
  (self->data).slowedDuration = fVar1;
  (self->data).warningZoneDuration = fVar2;
  (self->data).roarDuration = fVar3;
  (self->data).slowedDecrease = fVar4;
  (self->data).interval = fVar5;
  (self->data).repeatDamageCooldown = fVar6;
  *(UnityEngine_Vector2 *)&(self->data).shakeScreen = UVar10;
  (self->data).offset = UVar9;
  Object___ctor(self,NULL);
  self->ec = enemyController;
  return;
}
//@@ 072030bc Wilson.Objects.Skills.RoarSkill$$StartTimers
void RoarSkill__StartTimers(Skills_RoarSkill *self,void *a1)
{
  TimerSystem_Timer *pVVar1;
  System_Action *self_00;
  float duration;
  pVVar1 = self->roarTimer;
  if (pVVar1 != NULL) {
    Timer__Cancel(pVVar1,NULL);
  }
  duration = (self->data).interval;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI_Roar__,NULL);
  pVVar1 = TimerHelper__RegisterMillis
                     (duration,self_00,NULL,false,false,NULL,0,
                      NULL);
  self->roarTimer = pVVar1;
  return;
}
//@@ 072031c0 Wilson.Objects.Skills.RoarSkill$$.cctor
void RoarSkill___cctor(void *a0)
{
  GenericStatusEffectEmitter *self;
  self = (GenericStatusEffectEmitter *)
         object_new(GenericStatusEffectEmitter_TypeInfo);
  GenericStatusEffectEmitter___ctor(self,NULL);
  RoarSkill_TypeInfo->statics->RoarStatusEffectEmitter = self;
  return;
}
//@@ 0720345c Wilson.Objects.Skills.SelfHealingSkill$$.ctor
void SelfHealingSkill___ctor
               (Skills_SelfHealingSkill *self,
               EnemyController *enemyController,void *a2)
{
  Object___ctor(self,NULL);
  self->ec = enemyController;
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
//@@ 07205924 Wilson.Objects.Skills.TollOfDoomEmitSkill$$get_TollPos
UnityEngine_Vector2
TollOfDoomEmitSkill__get_TollPos(Skills_TollOfDoomEmitSkill *self,void *a1)
{
  UnityEngine_Transform *self_00;
  EnemyData *pVVar1;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  if ((self->ec != NULL) &&
     (self_00 = Component__get_transform((UnityEngine_Component *)self->ec,NULL),
     self_00 != NULL)) {
    UVar3 = Transform__get_position(self_00,NULL);
    if ((self->ec != NULL) &&
       (pVVar1 = self->ec->_currentEnemyData,
       pVVar1 != NULL)) {
      UVar2.x = UVar3.x + *(float *)(pVVar1 + 0x158) * 0.01;
      UVar2.y = UVar3.y + *(float *)(pVVar1 + 0x15c) * 0.01;
      return UVar2;
    }
  }
  throw_null();
}
