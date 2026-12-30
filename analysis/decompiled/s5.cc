//@@ 071ff134 Wilson.Objects.Skills.ContagionSkill$$get_Current

int ContagionSkill__get_Current(Wilson_Objects_Skills_ContagionSkill *self,void *a1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  Array_ContagionSkill_Contagion *pAVar4;
  
  pAVar4 = self->contagion;
  if (pAVar4 == (Array_ContagionSkill_Contagion *)0x0) {
                    /* WARNING: Subroutine does not return */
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
                    /* WARNING: Subroutine does not return */
  throw_range();
}


//@@ 071ff29c Wilson.Objects.Skills.ContagionSkill$$Initialise

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ContagionSkill__Initialise(Wilson_Objects_Skills_ContagionSkill *self,void *a1)

{
  UnityEngine_SpriteRenderer *self_00;
  QFSW_MOP2_ObjectPool *self_01;
  VampireSurvivors_Objects_VFX_ContagionVfx *pVVar1;
  UnityEngine_GameObject *target;
  void *a1_00;
  VampireSurvivors_Objects_VFX_ContagionVfx **ppVVar2;
  UnityEngine_Vector2 UVar3;
  UnityEngine_Vector3 offset;
  
  if ((bRam000000000864ca57 & 1) == 0) {
    init_metadata(&MI_GetObjectComponent_ContagionVfx___);
    bRam000000000864ca57 = 1;
  }
  self->isInitialised = true;
  if ((self->ec != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) &&
     (self_00 = self->ec->_EnemyRenderer, self_00 != (UnityEngine_SpriteRenderer *)0x0)) {
    UVar3 = SpriteRenderer__get_size(self_00,(void *)0x0);
    (self->contagionEmitOffset).x = 0.0;
    (self->contagionEmitOffset).y = UVar3.y * 0.5;
    self_01 = HeroVfxManager__GetPool(0x1390,(void *)0x0);
    if (self_01 != (QFSW_MOP2_ObjectPool *)0x0) {
      pVVar1 = ObjectPool__GetObjectComponent_object_
                         (self_01,_MI_GetObjectComponent_ContagionVfx___);
      ppVVar2 = &self->contagionVfx;
      *ppVVar2 = pVVar1;
      write_barrier(ppVVar2,pVVar1);
      if (self->ec != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
        pVVar1 = *ppVVar2;
        target = Component__get_gameObject((UnityEngine_Component *)self->ec,(void *)0x0);
        if (pVVar1 != (VampireSurvivors_Objects_VFX_ContagionVfx *)0x0) {
          offset.z = 0.0;
          offset.x = (self->contagionEmitOffset).x;
          offset.y = (self->contagionEmitOffset).y;
          ContagionVfx__Init(pVVar1,target,offset,(void *)0x0);
          ContagionSkill__ProcessContagion(self,a1_00);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 071ff5b0 Wilson.Objects.Skills.ContagionSkill$$Execute

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ContagionSkill__Execute(Wilson_Objects_Skills_ContagionSkill *self,void *a1)

{
  uint uVar1;
  long lVar2;
  VampireSurvivors_Objects_Weapons_Weapon *target;
  bool bVar3;
  int iVar4;
  void *self_00;
  void *item;
  Wilson_Objects_StatusEffects_StatusEffect *pWVar5;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  float woundsChange;
  VampireSurvivors_Framework_GameManager *pVVar6;
  Array_VampireSurvivors_Objects_Characters_CharacterController *pAVar7;
  VampireSurvivors_Objects_Stage *self_02;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector2 v;
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [32];
  undefined8 uStack_90;
  Wilson_Objects_StatusEffects_StatusEffectData *pWStack_88;
  Wilson_Objects_StatusEffects_StatusEffectData WStack_80;
  Unity_Mathematics_float2 position;
  
  if ((bRam000000000864ca58 & 1) == 0) {
    init_metadata(&CursedStatusEffect_TypeInfo);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__Add__);
    init_metadata(&MI_List_CharacterController__Contains__);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_List_CharacterController__RemoveAt__);
    init_metadata(&MI_List_CharacterController__get_Count__);
    init_metadata(&MI_List_CharacterController__get_Item__);
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864ca58 = 1;
    a1 = extraout_x1;
  }
  WStack_80.StatusEffectType = 0;
  WStack_80.EffectDuration = 0.0;
  WStack_80.StatModifications =
       (List_Wilson_Objects_StatusEffects_StatusEffectStatModification *)0x0;
  WStack_80.DotSourceWeapon = (VampireSurvivors_Objects_Weapons_Weapon *)0x0;
  if (self->ec != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
    if ((self->ec->IsDead != false) || (bVar3 = ContagionSkill__ProcessContagion(self,a1), !bVar3))
    {
      return;
    }
    if (self->ec != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
      UVar8 = EnemyController__get_CurrentPos(self->ec,(void *)0x0);
      pVVar6 = GM_TypeInfo->statics->Core;
      if (pVVar6 != (VampireSurvivors_Framework_GameManager *)0x0) {
        self_02 = pVVar6->_stage;
        v.y = UVar8.y + (self->contagionEmitOffset).y;
        v.x = UVar8.x + (self->contagionEmitOffset).x;
        position = float2__op_Implicit(v,(void *)0x0);
        ContagionSkill__get_Current(self,a1_00);
        if (self_02 != (VampireSurvivors_Objects_Stage *)0x0) {
          self_00 = Stage__GetCharactersInCircle(self_02,position,0.0,(void *)0x0);
          if (self->affectedCharacterControllers !=
              (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
            iVar4 = self->affectedCharacterControllers->_size;
            if (iVar4 + -1 < 0) {
              if (self_00 == (void *)0x0) goto LAB_071ff978;
            }
            else {
              do {
                if (self->affectedCharacterControllers ==
                    (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)
                goto LAB_071ff978;
                iVar4 = iVar4 + -1;
                item = List_object___get_Item
                                 (self->affectedCharacterControllers,iVar4,
                                  _MI_List_CharacterController__get_Item__);
                if (self_00 == (void *)0x0) goto LAB_071ff978;
                bVar3 = List_object___Contains
                                  (self_00,item,_MI_List_CharacterController__Contains__);
                if (!bVar3) {
                  if (item == (void *)0x0) goto LAB_071ff978;
                  if (*(char *)((long)item + 0x341) == '\0') {
                    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
                      rt_class_init();
                    }
                    StatusEffectHelper__RemoveAllStatusEffectsOfType(item,2,self,(void *)0x0);
                  }
                  if (self->affectedCharacterControllers ==
                      (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)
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
            WStack_80.DotSourceWeapon = (VampireSurvivors_Objects_Weapons_Weapon *)auStack_b0._16_8_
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
                    rt_class_init();
                  }
                  iVar4 = StatusEffectHelper__GetStatusEffectsOfTypeCount
                                    (target,2,(void *)0x0,(void *)0x0);
                } while (0 < iVar4);
                ContagionSkill__get_Current(self,a1_01);
                ContagionSkill__get_Current(self,a1_02);
                if (*(int *)&CursedStatusEffect_TypeInfo->field_0xe4 == 0) {
                  rt_class_init();
                }
                CursedStatusEffect__MakeData
                          ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_d0,-1.0,
                           SUB84(a1_02,0),woundsChange,(void *)0x0);
                auStack_b0._8_8_ = auStack_d0._8_8_;
                auStack_b0._0_8_ = auStack_d0._0_8_;
                auStack_b0._24_8_ = auStack_d0._24_8_;
                auStack_b0._16_8_ = auStack_d0._16_8_;
                if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
                  rt_class_init();
                }
                auStack_f0._8_8_ = auStack_b0._8_8_;
                auStack_f0._0_8_ = auStack_b0._0_8_;
                auStack_f0._24_8_ = auStack_b0._24_8_;
                auStack_f0._16_8_ = auStack_b0._16_8_;
                pWVar5 = StatusEffectHelper__AddOrUpdateStatusEffect
                                   (target,self,
                                    (Wilson_Objects_StatusEffects_StatusEffectData *)auStack_f0,
                                    (void *)0x0,false,(void *)0x0);
                lVar2 = _MI_List_CharacterController__Add__;
              } while (pWVar5 == (Wilson_Objects_StatusEffects_StatusEffect *)0x0);
              self_01 = self->affectedCharacterControllers;
              if (self_01 == (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)
              break;
              pAVar7 = self_01->_items;
              self_01->_version = self_01->_version + 1;
              if (pAVar7 == (Array_VampireSurvivors_Objects_Characters_CharacterController *)0x0)
              break;
              uVar1 = self_01->_size;
              if (uVar1 < (uint)pAVar7->length) {
                self_01->_size = uVar1 + 1;
                pAVar7->items[(int)uVar1] =
                     (VampireSurvivors_Objects_Characters_CharacterController *)target;
                write_barrier(pAVar7->items + (int)uVar1,target);
              }
              else {
                List_object___AddWithResize
                          (self_01,target,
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
LAB_071ff978:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 071ffa00 Wilson.Objects.Skills.ContagionSkill$$Uninitialise

void ContagionSkill__Uninitialise(Wilson_Objects_Skills_ContagionSkill *self,void *a1)

{
  self->isInitialised = false;
  ContagionSkill__Cleanup(self,a1);
  return;
}


//@@ 071ffac0 Wilson.Objects.Skills.ContagionSkill$$OnResumeAnimations

void ContagionSkill__OnResumeAnimations(Wilson_Objects_Skills_ContagionSkill *self,void *a1)

{
                    /* WARNING: Could not recover jumptable at 0x071ffac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*self->klass->vt_Execute)(self,self->klass->mi_Execute);
  return;
}


//@@ 071ffad0 Wilson.Objects.Skills.ContagionSkill$$OnPauseAnimations

void ContagionSkill__OnPauseAnimations(Wilson_Objects_Skills_ContagionSkill *self,void *a1)

{
  ContagionSkill__ReleaseCurrentAffectedCharacters(self,a1);
  return;
}


//@@ 071ffc84 Wilson.Objects.Skills.ContagionSkill$$OnDeath

void ContagionSkill__OnDeath(Wilson_Objects_Skills_ContagionSkill *self,void *a1)

{
  ContagionSkill__Cleanup(self,a1);
  return;
}


//@@ 071ffc88 Wilson.Objects.Skills.ContagionSkill$$SetVfxOffset

void ContagionSkill__SetVfxOffset
               (Wilson_Objects_Skills_ContagionSkill *self,UnityEngine_Vector3 offset,void *a2)

{
  UnityEngine_Object_c *pUVar1;
  bool bVar2;
  void *extraout_x1;
  VampireSurvivors_Objects_VFX_ContagionVfx *x;
  
  if ((bRam000000000864ca59 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864ca59 = 1;
    a2 = extraout_x1;
  }
  pUVar1 = Object_TypeInfo;
  (self->contagionEmitOffset).x = offset.x;
  (self->contagionEmitOffset).y = offset.y;
  x = self->contagionVfx;
  if (*(int *)&pUVar1->field_0xe4 == 0) {
    rt_class_init(pUVar1,a2);
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    if (self->contagionVfx != (VampireSurvivors_Objects_VFX_ContagionVfx *)0x0) {
      ContagionVfx__SetOffset(self->contagionVfx,offset,(void *)0x0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 071ffa08 Wilson.Objects.Skills.ContagionSkill$$Cleanup

void ContagionSkill__Cleanup(Wilson_Objects_Skills_ContagionSkill *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  VampireSurvivors_Objects_VFX_ContagionVfx **ppVVar2;
  VampireSurvivors_Objects_VFX_ContagionVfx *exists;
  
  if ((bRam000000000864ca5a & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864ca5a = 1;
    a1 = extraout_x1;
  }
  ContagionSkill__ReleaseCurrentAffectedCharacters(self,a1);
  ppVVar2 = &self->contagionVfx;
  exists = *ppVVar2;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)exists,(void *)0x0);
  if (bVar1) {
    if (*ppVVar2 != (VampireSurvivors_Objects_VFX_ContagionVfx *)0x0) {
      ContagionVfx__Unparent(*ppVVar2,(void *)0x0);
      if (*ppVVar2 != (VampireSurvivors_Objects_VFX_ContagionVfx *)0x0) {
        ContagionVfx__HideContagion(*ppVVar2,0.3,false,true,(void *)0x0);
        *ppVVar2 = (VampireSurvivors_Objects_VFX_ContagionVfx *)0x0;
        write_barrier(ppVVar2,0);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 071ff370 Wilson.Objects.Skills.ContagionSkill$$ProcessContagion

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool ContagionSkill__ProcessContagion(Wilson_Objects_Skills_ContagionSkill *self,void *a1)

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
  VampireSurvivors_Framework_GameManager *pVVar9;
  VampireSurvivors_Objects_Stage *pVVar10;
  Array_ContagionSkill_Contagion *pAVar11;
  VampireSurvivors_Objects_VFX_ContagionVfx *pVVar12;
  float fVar13;
  
  if ((bRam000000000864ca5b & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI_SetScale_ContagionVfx___);
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864ca5b = 1;
    a1 = extraout_x1;
  }
  pVVar9 = GM_TypeInfo->statics->Core;
  if ((pVVar9 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pVVar10 = pVVar9->_stage, pVVar10 != (VampireSurvivors_Objects_Stage *)0x0)) {
    iVar2 = pVVar10->_currentMinute;
    iVar7 = ContagionSkill__get_Current(self,a1);
    if (iVar2 < iVar7) {
      pVVar12 = self->contagionVfx;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar6 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar12,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar6) {
        if (self->contagionVfx == (VampireSurvivors_Objects_VFX_ContagionVfx *)0x0)
        goto LAB_071ff5ac;
        ContagionVfx__HideContagion(self->contagionVfx,0.0,true,false,(void *)0x0);
      }
LAB_071ff590:
      return iVar7 <= iVar2;
    }
    pAVar11 = self->contagion;
    if (pAVar11 != (Array_ContagionSkill_Contagion *)0x0) {
      iVar8 = self->contagionIndex;
      uVar3 = pAVar11->length;
      uVar4 = uVar3 - 1;
      uVar5 = uVar4;
      if (iVar8 + 1 <= (int)uVar4) {
        uVar5 = iVar8 + 1;
      }
      while( true ) {
        if (uVar3 <= uVar5) {
                    /* WARNING: Subroutine does not return */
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
        rt_class_init();
      }
      bVar6 = Object__op_Implicit((UnityEngine_Object *)pVVar12,(void *)0x0);
      if (!bVar6) goto LAB_071ff590;
      pVVar12 = self->contagionVfx;
      ContagionSkill__get_Current(self,a1_00);
      if (self->contagionVfx != (VampireSurvivors_Objects_VFX_ContagionVfx *)0x0) {
        fVar13 = ContagionVfx__GetUnscaledRadiusInUnits(self->contagionVfx,(void *)0x0);
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        RenderingExtensions__SetScale_object_(pVVar12,0.0 / fVar13,_MI_SetScale_ContagionVfx___);
        if (self->ec != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
          pVVar12 = self->contagionVfx;
          self_00 = EnemyController__get_MainRenderer(self->ec,(void *)0x0);
          if ((self_00 != (UnityEngine_SpriteRenderer *)0x0) &&
             (iVar8 = Renderer__get_sortingOrder((UnityEngine_Renderer *)self_00,(void *)0x0),
             pVVar12 != (VampireSurvivors_Objects_VFX_ContagionVfx *)0x0)) {
            ContagionVfx__SetDepth(pVVar12,iVar8 + -1,(void *)0x0);
            pVVar12 = self->contagionVfx;
            if (pVVar12 != (VampireSurvivors_Objects_VFX_ContagionVfx *)0x0) {
              if (pVVar12->VisibleAndEnabled == false) {
                ContagionVfx__ShowContagion(pVVar12,0.3,false,(void *)0x0);
              }
              goto LAB_071ff590;
            }
          }
        }
      }
    }
  }
LAB_071ff5ac:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 071ffad8 Wilson.Objects.Skills.ContagionSkill$$ReleaseCurrentAffectedCharacters

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ContagionSkill__ReleaseCurrentAffectedCharacters
               (Wilson_Objects_Skills_ContagionSkill *self,void *a1)

{
  int length;
  void *target;
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *pLVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  void *pvStack_38;
  
  if ((bRam000000000864ca5c & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&MI_List_CharacterController__Clear__);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864ca5c = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pvStack_38 = (void *)0x0;
  if (self->affectedCharacterControllers !=
      (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    List_object___GetEnumerator
              (self->affectedCharacterControllers,_MI_List_CharacterController__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__);
      target = pvStack_38;
      if (!bVar1) break;
      if (pvStack_38 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      if (*(char *)((long)pvStack_38 + 0x341) == '\0') {
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        StatusEffectHelper__RemoveAllStatusEffectsOfType(target,2,self,(void *)0x0);
      }
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
    pLVar2 = self->affectedCharacterControllers;
    if (pLVar2 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
      length = pLVar2->_size;
      pLVar2->_size = 0;
      pLVar2->_version = pLVar2->_version + 1;
      if (0 < length) {
        Array__Clear((System_Array *)pLVar2->_items,0,length,(void *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072094a8 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$OnUpdate

/* WARNING: Removing unreachable block (ram,0x072094ec) */

void EnemyBossAbility__OnUpdate(Wilson_Objects_EnemyWeapons_EnemyBossAbility *self,void *a1)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,(void *)0x0);
  uVar1 = (*self->klass->vt_IsAbilityActive)(self,self->klass->mi_IsAbilityActive);
  if ((uVar1 & 1) == 0) {
    if (self->_abilityWasActiveLastFrame != false) {
      (*self->klass->vt_OnAbilityDisabled)(self,self->klass->mi_OnAbilityDisabled);
    }
    self->_abilityWasActiveLastFrame = false;
    return;
  }
  self->_abilityWasActiveLastFrame = true;
  if (((self->allowMultipleInstances != false) || (self->_cdWaitAbilityInProgress == false)) &&
     (self->ForcePauseCooldown == false)) {
    if (self->_enemyOwner == (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (0.0 < self->_currentAbilityCooldownDefault * self->_enemyOwner->AttackCooldownModifier) {
      fVar3 = self->AbilityCooldownRemaining;
      fVar2 = PauseSystem__get_DeltaTimeMillis((void *)0x0);
      self->AbilityCooldownRemaining = fVar3 - fVar2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0720957c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*self->klass->vt_AbilityActiveOnUpdate)(self,self->klass->mi_AbilityActiveOnUpdate);
  return;
}


//@@ 0733f248 Wilson.Objects.EnemyWeapons.BulletHellAbility$$AbilityActiveOnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BulletHellAbility__AbilityActiveOnUpdate
               (Wilson_Objects_EnemyWeapons_BulletHellAbility *self,void *a1)

{
  long lVar1;
  float fVar2;
  
  if ((bRam000000000864dfcf & 1) == 0) {
    init_metadata(&float2_TypeInfo);
    bRam000000000864dfcf = 1;
  }
  if (0.0 < self->AbilityCooldownRemaining) {
    return;
  }
  fVar2 = EnemyBossAbility__get_abilityVariableCooldown
                    ((Wilson_Objects_EnemyWeapons_EnemyBossAbility *)self,(void *)0x0);
  lVar1 = _float2_TypeInfo;
  self->AbilityCooldownRemaining = fVar2;
                    /* WARNING: Could not recover jumptable at 0x0733f2cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*self->klass->vt_Fire)
            (**(undefined4 **)(lVar1 + 0xb8),(*(undefined4 **)(lVar1 + 0xb8))[1],self,0,
             self->klass->mi_Fire);
  return;
}


//@@ 0733f3c4 Wilson.Objects.EnemyWeapons.BulletHellAbility$$StartSequence

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BulletHellAbility__StartSequence(Wilson_Objects_EnemyWeapons_BulletHellAbility *self,void *a1)

{
  int iVar1;
  int iVar2;
  Array_int *pAVar3;
  void *a1_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  ulong uVar4;
  int *piVar5;
  uint uVar6;
  ulong uVar7;
  Array_int **ppAVar8;
  Array_int *pAVar9;
  
  if ((bRam000000000864dfd0 & 1) == 0) {
    init_metadata(&Debug_TypeInfo);
    init_metadata(&MI_Shuffle_int___);
    init_metadata(&int___TypeInfo);
    init_metadata(&MI_List_BulletHellPattern__get_Count__);
    init_metadata(&STR__No_Bullet_Hell_sequence_found__);
    bRam000000000864dfd0 = 1;
  }
  if (self->activePatternSequence == (List_Wilson_Objects_EnemyWeapons_BulletHellPattern *)0x0)
  goto LAB_0733f4c8;
  uVar6 = self->activePatternSequence->_size;
  a1_00 = (void *)(ulong)uVar6;
  if ((int)uVar6 < 1) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    Debug__LogError(_STR__No_Bullet_Hell_sequence_found__,(void *)0x0);
    return;
  }
  iVar2 = self->_sequenceBehaviour;
  if (iVar2 == 0) {
    self->_patternFireCap = uVar6;
LAB_0733f5b4:
    self->_patternsFired = -1;
LAB_0733f5d4:
    piVar5 = &self->_patternIndexInProgress;
  }
  else {
    if (iVar2 != 4) {
      if (iVar2 == 3) {
        pAVar3 = (Array_int *)func_0x03688194(_int___TypeInfo,self->_patternFireCap);
        ppAVar8 = &self->_shuffledPatternIndexes;
        *ppAVar8 = pAVar3;
        write_barrier(ppAVar8,pAVar3);
        if (*ppAVar8 != (Array_int *)0x0) {
          a1_00 = extraout_x1;
          pAVar3 = *ppAVar8;
          uVar7 = 0;
          do {
            if ((long)pAVar3->length <= (long)uVar7) {
              iVar2 = self->_sequenceBehaviour;
              goto LAB_0733f5c4;
            }
            if (self->activePatternSequence ==
                (List_Wilson_Objects_EnemyWeapons_BulletHellPattern *)0x0) break;
            iVar2 = Random__Range(0,self->activePatternSequence->_size,(void *)0x0);
            if ((uint)pAVar3->length <= uVar7) {
LAB_0733f5f4:
                    /* WARNING: Subroutine does not return */
              throw_range();
            }
            pAVar9 = *ppAVar8;
            pAVar3->items[uVar7] = iVar2;
            a1_00 = extraout_x1_00;
            pAVar3 = pAVar9;
            uVar7 = uVar7 + 1;
          } while (pAVar9 != (Array_int *)0x0);
        }
LAB_0733f4c8:
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      pAVar3 = (Array_int *)func_0x03688194(_int___TypeInfo);
      ppAVar8 = &self->_shuffledPatternIndexes;
      *ppAVar8 = pAVar3;
      write_barrier(ppAVar8,pAVar3);
      pAVar3 = *ppAVar8;
      if (pAVar3 == (Array_int *)0x0) goto LAB_0733f4c8;
      uVar7 = *(ulong *)&pAVar3->length;
      uVar6 = (uint)uVar7;
      if (0 < (int)uVar6) {
        uVar4 = 0;
        do {
          if ((uVar7 & 0xffffffff) == uVar4) goto LAB_0733f5f4;
          pAVar3->items[uVar4] = (int)uVar4;
          uVar4 = uVar4 + 1;
        } while ((uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU)) != uVar4);
      }
      Extensions__Shuffle_int_(pAVar3,_MI_Shuffle_int___);
      iVar2 = self->_sequenceBehaviour;
      a1_00 = extraout_x1_01;
      if (iVar2 == 2) {
        if (self->activePatternSequence == (List_Wilson_Objects_EnemyWeapons_BulletHellPattern *)0x0
           ) goto LAB_0733f4c8;
        iVar1 = self->activePatternSequence->_size;
        iVar2 = self->_patternFireCap;
        if (iVar1 <= self->_patternFireCap) {
          iVar2 = iVar1;
        }
        self->_patternFireCap = iVar2;
        goto LAB_0733f5b4;
      }
LAB_0733f5c4:
      self->_patternsFired = -1;
      if (iVar2 == 4) goto LAB_0733f5e0;
      goto LAB_0733f5d4;
    }
    self->_patternFireCap = 1;
    piVar5 = &self->_patternsFired;
  }
  *piVar5 = -1;
LAB_0733f5e0:
  BulletHellAbility__StartNextPatternInSequence(self,a1_00);
  return;
}


//@@ 0733f5f8 Wilson.Objects.EnemyWeapons.BulletHellAbility$$StartNextPatternInSequence

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BulletHellAbility__StartNextPatternInSequence
               (Wilson_Objects_EnemyWeapons_BulletHellAbility *self,void *a1)

{
  uint uVar1;
  bool bVar2;
  void *self_00;
  System_Action *self_01;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar3;
  int index;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  undefined8 *puVar4;
  Array_int *pAVar5;
  int *piVar6;
  List_Wilson_Objects_EnemyWeapons_BulletHellPattern *pLVar7;
  void *pvVar8;
  void *pvVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float duration;
  
  do {
    if ((bRam000000000864dfd1 & 1) == 0) {
      init_metadata(&Action_TypeInfo,a1);
      init_metadata(&MI_Any_BulletHellPattern___);
      init_metadata(&Func_BulletHellPattern__bool__TypeInfo);
      init_metadata(&MI_List_BulletHellPattern__get_Count__);
      init_metadata(&MI_List_BulletHellPattern__get_Item__);
      init_metadata(&MI___c__StartNextPatternInSequence_b__28_0__);
      init_metadata(&MI___c__DisplayClass28_0__StartNextPatternInSequence_b__1__);
      init_metadata(&__c__DisplayClass28_0_TypeInfo);
      init_metadata(&__c_TypeInfo);
      bRam000000000864dfd1 = 1;
    }
    self_00 = (void *)object_new(___c__DisplayClass28_0_TypeInfo);
    Object___ctor(self_00,(void *)0x0);
    if (self_00 == (void *)0x0) goto LAB_0733f944;
    *(undefined8 *)((long)self_00 + 0x10) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x10),self);
    self->_currentRotationOffsetAngle = 0.0;
    self->_currentStartAngle = 0.0;
    self->_patternsFired = self->_patternsFired + 1;
    pvVar8 = extraout_x1;
    if (self->_patternInProgressIntervalTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0
       ) {
      Timer__Cancel(self->_patternInProgressIntervalTimer,(void *)0x0);
      pvVar8 = extraout_x1_00;
    }
    if (self->_patternInProgressDurationTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0
       ) {
      Timer__Cancel(self->_patternInProgressDurationTimer,(void *)0x0);
      pvVar8 = extraout_x1_01;
    }
    if (self->_patternInProgressStartDelayTimer !=
        (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_patternInProgressStartDelayTimer,(void *)0x0);
      pvVar8 = extraout_x1_02;
    }
    if (self->_patternFireCap <= self->_patternsFired) {
LAB_0733f8fc:
      BulletHellAbility__EndAbility(self,pvVar8);
      return;
    }
    pLVar7 = self->activePatternSequence;
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      rt_class_init();
    }
    puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    pvVar8 = (void *)puVar4[1];
    if (pvVar8 == (void *)0x0) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        rt_class_init();
        puVar4 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      pvVar9 = (void *)*puVar4;
      pvVar8 = (void *)object_new(_Func_BulletHellPattern__bool__TypeInfo);
      Func_object__bool____ctor
                (pvVar8,pvVar9,(int)_MI___c__StartNextPatternInSequence_b__28_0__,(void *)0x0);
      puVar4 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
      *puVar4 = pvVar8;
      write_barrier(puVar4,pvVar8);
    }
    bVar2 = Enumerable__Any_object_(pLVar7,pvVar8,_MI_Any_BulletHellPattern___);
    pvVar8 = extraout_x1_03;
    if (!bVar2) goto LAB_0733f8fc;
    piVar6 = &self->_patternsFired;
    if (self->_sequenceBehaviour == 0) {
LAB_0733f818:
      index = *piVar6;
      pLVar7 = self->activePatternSequence;
      self->_patternIndexInProgress = index;
      if (pLVar7 == (List_Wilson_Objects_EnemyWeapons_BulletHellPattern *)0x0) goto LAB_0733f944;
    }
    else {
      if (self->_sequenceBehaviour != 4) {
        pAVar5 = self->_shuffledPatternIndexes;
        if (pAVar5 == (Array_int *)0x0) goto LAB_0733f944;
        uVar1 = self->_patternsFired;
        if ((uint)pAVar5->length <= uVar1) {
                    /* WARNING: Subroutine does not return */
          throw_range();
        }
        piVar6 = pAVar5->items + (int)uVar1;
        goto LAB_0733f818;
      }
      pLVar7 = self->activePatternSequence;
      index = self->_patternIndexInProgress + 1;
      self->_patternIndexInProgress = index;
      if (pLVar7 == (List_Wilson_Objects_EnemyWeapons_BulletHellPattern *)0x0) goto LAB_0733f944;
      if (pLVar7->_size <= index) {
        index = 0;
        self->_patternIndexInProgress = 0;
      }
    }
    pvVar8 = _MI_List_BulletHellPattern__get_Item__;
    pvVar9 = List_object___get_Item(pLVar7,index,_MI_List_BulletHellPattern__get_Item__);
    puVar4 = (undefined8 *)((long)self_00 + 0x18);
    *puVar4 = pvVar9;
    write_barrier(puVar4,pvVar9);
    a1 = (void *)*puVar4;
    if (a1 == (Wilson_Objects_EnemyWeapons_BulletHellPattern *)0x0) {
LAB_0733f944:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (((Wilson_Objects_EnemyWeapons_BulletHellPattern *)a1)->isEnabled != false) {
      if (((Wilson_Objects_EnemyWeapons_BulletHellPattern *)a1)->centerArcOnPlayer != false) {
        uVar10 = ((Wilson_Objects_EnemyWeapons_BulletHellPattern *)a1)->coneOfFire;
        uVar11 = ((Wilson_Objects_EnemyWeapons_BulletHellPattern *)a1)->rotationBounds;
        self->_currentRotationOffsetAngle = (float)uVar11 * 0.5 - (float)uVar10 * 0.5;
      }
      duration = ((Wilson_Objects_EnemyWeapons_BulletHellPattern *)a1)->startDelay;
      if (0.0 < duration) {
        self_01 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_01,self_00,
                      (int)_MI___c__DisplayClass28_0__StartNextPatternInSequence_b__1__,(void *)0x0)
        ;
        pVVar3 = TimerHelper__RegisterMillis
                           (duration,self_01,(void *)0x0,false,false,
                            (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
        self->_patternInProgressStartDelayTimer = pVVar3;
        write_barrier(&self->_patternInProgressStartDelayTimer);
        return;
      }
      BulletHellAbility__StartPatternTimers(self,a1,pvVar8);
      return;
    }
  } while( true );
}


//@@ 0733f954 Wilson.Objects.EnemyWeapons.BulletHellAbility$$StartPatternTimers

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BulletHellAbility__StartPatternTimers
               (Wilson_Objects_EnemyWeapons_BulletHellAbility *self,
               Wilson_Objects_EnemyWeapons_BulletHellPattern *currentPattern,void *a2)

{
  void *self_00;
  System_Action *pSVar1;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  long *plVar3;
  float fVar4;
  
  if ((bRam000000000864dfd2 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_StartNextPatternInSequence__);
    init_metadata(&MI___c__DisplayClass29_0__StartPatternTimers_b__0__);
    init_metadata(&__c__DisplayClass29_0_TypeInfo);
    bRam000000000864dfd2 = 1;
  }
  self_00 = (void *)object_new(___c__DisplayClass29_0_TypeInfo);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x10),self);
    plVar3 = (long *)((long)self_00 + 0x18);
    *plVar3 = (long)currentPattern;
    write_barrier(plVar3,currentPattern);
    if (*plVar3 != 0) {
      fVar4 = *(float *)(*plVar3 + 0x1c);
      pSVar1 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar1,self_00,(int)_MI___c__DisplayClass29_0__StartPatternTimers_b__0__,
                    (void *)0x0);
      pVVar2 = TimerHelper__RegisterMillis
                         (fVar4,pSVar1,(void *)0x0,true,false,(UnityEngine_MonoBehaviour *)0x0,0,
                          (void *)0x0);
      self->_patternInProgressIntervalTimer = pVVar2;
      write_barrier();
      if (*(long *)((long)self_00 + 0x18) != 0) {
        fVar4 = *(float *)(*(long *)((long)self_00 + 0x18) + 0x24);
        pSVar1 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar1,self,(int)_MI_StartNextPatternInSequence__,(void *)0x0);
        pVVar2 = TimerHelper__RegisterMillis
                           (fVar4,pSVar1,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                            (void *)0x0);
        self->_patternInProgressDurationTimer = pVVar2;
        write_barrier(&self->_patternInProgressDurationTimer,pVVar2);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d09f8 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_HpBarPizzaSegments

void * EnemyInvulnerableExtremisBoss__get_HpBarPizzaSegments
                 (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return self->hpBarPizzaSegments;
}


//@@ 073d0a00 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_IsEncounterActive

bool EnemyInvulnerableExtremisBoss__get_IsEncounterActive
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return self->IsEncounterActive;
}


//@@ 073d0a08 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$set_IsEncounterActive

void EnemyInvulnerableExtremisBoss__set_IsEncounterActive
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,bool value,void *a2)

{
  self->IsEncounterActive = value;
  return;
}


//@@ 073d0a10 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_CanBeKilled

bool EnemyInvulnerableExtremisBoss__get_CanBeKilled
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return self->canBeKilled;
}


//@@ 073d0a18 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_IntroSequenceFinished

bool EnemyInvulnerableExtremisBoss__get_IntroSequenceFinished
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return self->_introCameraSequenceFinished;
}


//@@ 073d0a20 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_BossAbilities

void * EnemyInvulnerableExtremisBoss__get_BossAbilities
                 (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return self->BossAbilities;
}


//@@ 073d0a28 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$set_BossAbilities

void EnemyInvulnerableExtremisBoss__set_BossAbilities
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *value,void *a2)

{
  self->BossAbilities = value;
  write_barrier(&self->BossAbilities);
  return;
}


//@@ 073d0a38 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_RunIntroOnInit

bool EnemyInvulnerableExtremisBoss__get_RunIntroOnInit
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return true;
}


//@@ 073d0a40 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_ForceUnlockHealthBarState

bool EnemyInvulnerableExtremisBoss__get_ForceUnlockHealthBarState
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return false;
}


//@@ 073d0a48 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_ShowBlockedDamageEffectsWhileUnkillable

bool EnemyInvulnerableExtremisBoss__get_ShowBlockedDamageEffectsWhileUnkillable
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return true;
}


//@@ 073d0a50 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$get_PerformanceMode

bool EnemyInvulnerableExtremisBoss__get_PerformanceMode
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return false;
}


//@@ 073cdfb0 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$InitEnemy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__InitEnemy
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,int enemyType,void *a2)

{
  int iVar1;
  uint uVar2;
  VampireSurvivors_Framework_GM_c *pVVar3;
  long lVar4;
  bool bVar5;
  byte bVar6;
  VampireSurvivors_Data_PlayerOptionsData *pVVar7;
  List_int *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *self_01;
  UnityEngine_Transform *pUVar8;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar9;
  void *arg0;
  System_String *pSVar10;
  ulong uVar11;
  Array_int *pAVar12;
  VampireSurvivors_Framework_GM_static *pVVar13;
  VampireSurvivors_App_Objects_StageModifiers *pVVar14;
  VampireSurvivors_Framework_GameManager *pVVar15;
  VampireSurvivors_Objects_Stage *pVVar16;
  Zenject_SignalBus *self_02;
  Wilson_Objects_EnemyWeapons_EnemyBossAbility *self_03;
  uint uVar17;
  float fVar18;
  int aiStack_6c [3];
  undefined4 uStack_60;
  Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *pWStack_58;
  void *pvStack_50;
  Nullable_float NStack_48;
  
  if ((bRam000000000864e4e6 & 1) == 0) {
    init_metadata(&MI_GetComponents_EnemyBossAbility___);
    init_metadata(&Debug_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_EnemyType__Add__);
    init_metadata(&MI_List_EnemyType__Contains__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_Value__);
    init_metadata(&MI_Fire_GameplaySignals_FinalBossSpawnedSignal___);
    init_metadata(&STR__BossAbilities___Failed_to_acquire_Enemy);
    init_metadata(&STR__BossAbilities___Acquired__0__EnemyBossA);
    init_metadata(&STR__BossAbilities___Initialising__);
    bRam000000000864e4e6 = 1;
  }
  pvStack_50 = (void *)0x0;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0.0;
  pWStack_58 = (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0;
  uStack_60 = 0;
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  if (((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
      (pVVar7 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
      pVVar7 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) ||
     (pVVar7->ExtremisBossesEncountered == (List_int *)0x0)) goto LAB_073ce444;
  bVar5 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar7->ExtremisBossesEncountered,
                     enemyType,_MI_List_EnemyType__Contains__);
  if (!bVar5) {
    if (((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
        (pVVar7 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
        lVar4 = _MI_List_EnemyType__Add__, pVVar7 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)
        ) || (self_00 = pVVar7->ExtremisBossesEncountered, self_00 == (List_int *)0x0))
    goto LAB_073ce444;
    pAVar12 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar12 == (Array_int *)0x0) goto LAB_073ce444;
    uVar2 = self_00->_size;
    if (uVar2 < (uint)pAVar12->length) {
      self_00->_size = uVar2 + 1;
      pAVar12->items[(int)uVar2] = enemyType;
    }
    else {
      List_Int32Enum___AddWithResize
                ((System_Collections_Generic_List_T_ *)self_00,enemyType,
                 *(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
    }
  }
  self->_minDistanceToPursueTarget = 0.1;
  pVVar13 = GM_TypeInfo->statics;
  pVVar15 = pVVar13->Core;
  if ((pVVar15 == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (pVVar16 = pVVar15->_stage, pVVar16 == (VampireSurvivors_Objects_Stage *)0x0))
  goto LAB_073ce444;
  pVVar16->StopSpawningBosses = true;
  if (pVVar16->StageMods == (VampireSurvivors_App_Objects_StageModifiers *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  NStack_48 = pVVar16->StageMods->TimeLimit;
  if (((ulong)NStack_48 & 0xff) == 0) {
    fVar18 = 1800.0;
  }
  else {
    pVVar15 = pVVar13->Core;
    if (pVVar15 == (VampireSurvivors_Framework_GameManager *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    pVVar16 = pVVar15->_stage;
    if (pVVar16 == (VampireSurvivors_Objects_Stage *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    pVVar14 = pVVar16->StageMods;
    if (pVVar14 == (VampireSurvivors_App_Objects_StageModifiers *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    NStack_48 = pVVar14->TimeLimit;
    fVar18 = Nullable_float___get_Value((Nullable_float)&NStack_48,_MI_Nullable_float__get_Value__);
  }
  pVVar15 = GM_TypeInfo->statics->Core;
  self->_killAbilityTimeThreshold = fVar18 + self->unkillableTimeLimitSeconds;
  if ((pVVar15 == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (self_01 = GameManager__get_Player(pVVar15,(void *)0x0),
     self_01 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) goto LAB_073ce444;
  pUVar8 = Component__get_transform((UnityEngine_Component *)self_01,(void *)0x0);
  self->_targetTransform = pUVar8;
  write_barrier();
  bVar6 = (*self->klass->vt_ValidateKillableCriteria)(self,self->klass->mi_ValidateKillableCriteria)
  ;
  pVVar3 = GM_TypeInfo;
  self->canBeKilled = (bool)(bVar6 & 1);
  pVVar15 = pVVar3->statics->Core;
  if (pVVar15 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_073ce444;
  self_02 = self->_signalBus;
  pvStack_50 = (void *)0x0;
  pVVar15->HasDiedInExtremisPhaseOne = (bool)((bVar6 ^ 0xff) & 1);
  pWStack_58 = self;
  write_barrier(&pWStack_58,self);
  pvStack_50 = (void *)CONCAT71(pvStack_50._1_7_,self->canBeKilled);
  if (self_02 == (Zenject_SignalBus *)0x0) goto LAB_073ce444;
  SignalBus__Fire_GameplaySignals_FinalBossSpawnedSignal_(self_02,(int)pWStack_58,pvStack_50);
  pAVar9 = Component__GetComponents_object_
                     ((UnityEngine_Component *)self,_MI_GetComponents_EnemyBossAbility___);
  self->BossAbilities = pAVar9;
  write_barrier(&self->BossAbilities,pAVar9);
  if (self->BossAbilities == (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
LAB_073ce2f4:
    pSVar10 = Object__get_name((UnityEngine_Object *)self,(void *)0x0);
    pSVar10 = String__Concat(_STR__BossAbilities___Failed_to_acquire_Enemy,pSVar10,(void *)0x0);
  }
  else {
    iVar1 = self->BossAbilities->length;
    if (iVar1 < 1) goto LAB_073ce2f4;
    aiStack_6c[0] = iVar1;
    arg0 = (void *)func_0x0368822c(uRam0000000008653270,aiStack_6c);
    pSVar10 = Object__get_name((UnityEngine_Object *)self,(void *)0x0);
    pSVar10 = String__Format(_STR__BossAbilities___Acquired__0__EnemyBossA,arg0,pSVar10,(void *)0x0)
    ;
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Debug_TypeInfo);
  }
  Debug__Log(pSVar10,(void *)0x0);
  pAVar9 = self->BossAbilities;
  if (pAVar9 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    uVar2 = pAVar9->length;
    if (0 < (int)uVar2) {
      uVar17 = 0;
      do {
        if (uVar2 <= uVar17) {
                    /* WARNING: Subroutine does not return */
          throw_range();
        }
        self_03 = pAVar9->items[(int)uVar17];
        if (self_03 == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) goto LAB_073ce444;
        pSVar10 = Object__get_name((UnityEngine_Object *)self_03,(void *)0x0);
        pSVar10 = String__Concat(_STR__BossAbilities___Initialising__,pSVar10,(void *)0x0);
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          rt_class_init(Debug_TypeInfo);
        }
        Debug__Log(pSVar10,(void *)0x0);
        (*self_03->klass->vt_Initialise)(self_03,self_03->klass->mi_Initialise);
        uVar2 = pAVar9->length;
        uVar17 = uVar17 + 1;
      } while ((int)uVar17 < (int)uVar2);
    }
    self->IsEncounterActive = false;
    if (self->body != (BaseBody *)0x0) {
      self->body->_pushable = false;
      self->IsCullable = false;
      (*self->klass->vt_SetupCustomCollision)(self,self->klass->mi_SetupCustomCollision);
      uVar11 = (*self->klass->vt_get_RunIntroOnInit)(self,self->klass->mi_get_RunIntroOnInit);
      if ((uVar11 & 1) != 0) {
        (*self->klass->vt_StartIntroSequence)(self,self->klass->mi_StartIntroSequence);
      }
      return;
    }
  }
LAB_073ce444:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d0a58 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$SetupCustomCollision

void EnemyInvulnerableExtremisBoss__SetupCustomCollision
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *pVVar1;
  Group *pGVar2;
  
  if ((bRam000000000864e4e7 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864e4e7 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (pGVar2 = (Group *)GameManager__get_EnemiesWithPlayerCollision(pVVar1,(void *)0x0),
     pGVar2 != (Group *)0x0)) {
    Group__remove(pGVar2,(PhaserGameObject *)self,(void *)0x0);
    pVVar1 = GM_TypeInfo->statics->Core;
    if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pGVar2 = (Group *)GameManager__get_EnemyGroupPassThroughWalls(pVVar1,(void *)0x0),
       pGVar2 != (Group *)0x0)) {
      Group__remove(pGVar2,(PhaserGameObject *)self,(void *)0x0);
      pVVar1 = GM_TypeInfo->statics->Core;
      if ((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (pGVar2 = (Group *)GameManager__get_EnemiesWithPlayerOverlap(pVVar1,(void *)0x0),
         pGVar2 != (Group *)0x0)) {
        Group__add(pGVar2,(PhaserGameObject *)self,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d0b10 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$CleanupCustomCollision

void EnemyInvulnerableExtremisBoss__CleanupCustomCollision
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *self_00;
  Group *self_01;
  
  if ((bRam000000000864e4e8 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864e4e8 = 1;
  }
  self_00 = GM_TypeInfo->statics->Core;
  if ((self_00 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_01 = (Group *)GameManager__get_EnemiesWithPlayerOverlap(self_00,(void *)0x0),
     self_01 != (Group *)0x0)) {
    Group__remove(self_01,(PhaserGameObject *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d0b78 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$StartIntroSequence

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__StartIntroSequence
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  bool bVar1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar3;
  UnityEngine_Transform *targetTransform;
  System_Action *self_02;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  float duration;
  undefined8 uStack_98;
  undefined8 uStack_90;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_70;
  Nullable_float NStack_58;
  
  if ((bRam000000000864e4e9 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnIntroCameraBossFocus__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&ProCamera2D_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e4e9 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  self->_introSequenceStarted = true;
  pVStack_70 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  self->_defaultContactDamage = self->DealsContactDamage;
  self->DealsContactDamage = false;
  (*self->klass->vt_SetIntroSpawnPos)(self,self->klass->mi_SetIntroSpawnPos);
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
    GameManager__SetAllPlayersWeaponsActive(pVVar2,false,(void *)0x0);
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (self_01 = pVVar2->_mainCharacters,
       self_01 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      pVStack_70 = pVStack_88;
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      while( true ) {
        bVar1 = Enumerator_object___MoveNext
                          ((int)&uStack_80,_MI_Enumerator_CharacterController__MoveNext__);
        self_00 = pVStack_70;
        if (!bVar1) break;
        if (pVStack_70 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        Behaviour__set_enabled((UnityEngine_Behaviour *)pVStack_70,false,(void *)0x0);
        if (self_00->_spriteAnimation == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        BaseSpriteAnimation__Pause
                  ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self_00->_spriteAnimation,
                   (void *)0x0);
        NStack_58.hasValue = false;
        NStack_58._1_3_ = 0;
        NStack_58.value = 0.0;
        Nullable_float____ctor((Nullable_float)&NStack_58,0.0,_MI_Nullable_float___ctor__);
        ArcadeSprite__setVelocity((ArcadeSprite *)self_00,0.0,NStack_58,(void *)0x0);
        CharacterController__SetPermanentInvulnerability(self_00,true,(void *)0x0);
        ArcadeSprite__setFlipX
                  ((ArcadeSprite *)self_00,self->_spawningFromRight == false,(void *)0x0);
      }
      Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__);
      if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      pCVar3 = ProCamera2D__get_Instance((void *)0x0);
      if (pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
        ProCamera2D__RemoveAllCameraTargets
                  (pCVar3,self->_introCameraTransitionBossDurationMs * 0.001,(void *)0x0);
        pCVar3 = ProCamera2D__get_Instance((void *)0x0);
        targetTransform = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
        if (pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
          ProCamera2D__AddCameraTarget
                    (pCVar3,targetTransform,1.0,1.0,
                     self->_introCameraTransitionBossDurationMs * 0.001,(UnityEngine_Vector2)0x0,
                     (void *)0x0);
          if (self->_introCameraFocusTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
            Timer__Cancel(self->_introCameraFocusTimer,(void *)0x0);
          }
          duration = self->_introPreDialogueSequenceDurationMs;
          self_02 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_02,self,(int)_MI_OnIntroCameraBossFocus__,(void *)0x0);
          pVVar4 = TimerHelper__RegisterMillis
                             (duration,self_02,(void *)0x0,false,false,
                              (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
          self->_introCameraFocusTimer = pVVar4;
          write_barrier(&self->_introCameraFocusTimer,pVVar4);
          if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          SoundManager__FadeMusic(0.3,350.0,(void *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d0f28 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$CanEnemyTeleport

bool EnemyInvulnerableExtremisBoss__CanEnemyTeleport
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  if (self->_introSequenceStarted != false) {
    return self->_introCameraSequenceFinished != false;
  }
  return false;
}


//@@ 073d0f48 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$SetIntroSpawnPos

void EnemyInvulnerableExtremisBoss__SetIntroSpawnPos
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  bool bVar1;
  PhaserScene *pPVar2;
  void *in_x2;
  PhaserScene_Renderer *pPVar3;
  UnityEngine_Transform *self_00;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  Unity_Mathematics_float2 v;
  Unity_Mathematics_float2 v_00;
  Unity_Mathematics_float2 v_01;
  Unity_Mathematics_float2 v_02;
  Unity_Mathematics_float2 v_03;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 UVar8;
  
  if (((self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) ||
      (pPVar2 = GameManager__get_scene(self->_gameManager,(void *)0x0), pPVar2 == (PhaserScene *)0x0
      )) || (pPVar3 = pPVar2->_renderer, pPVar3 == (PhaserScene_Renderer *)0x0)) goto LAB_073d10a4;
  fVar4 = *(float *)(pPVar3 + 0x10);
  fVar7 = *(float *)(pPVar3 + 0x34);
  fVar5 = *(float *)(pPVar3 + 0x38);
  fVar6 = fVar7 + fVar4 * 0.5 + self->_extraSpawnOffscreenOffsetPx * 0.01;
  v.y = fVar5;
  v.x = fVar6;
  UVar8 = float2__op_Implicit(v,(void *)0x0);
  bVar1 = EnemyInvulnerableExtremisBoss__IsSpawnPosSafeEnough
                    (self,UVar8,true,self->_safeBoundsCheckDistancePx,in_x2);
  if (!bVar1) {
    v_00.y = fVar5;
    v_00.x = fVar6;
    UVar8 = float2__op_Implicit(v_00,(void *)0x0);
    bVar1 = EnemyInvulnerableExtremisBoss__IsSpawnPosSafeEnough
                      (self,UVar8,false,self->_safeBoundsCheckDistancePx * 0.5,in_x2);
    if (!bVar1) {
      fVar7 = fVar7 - (fVar4 * 0.5 + self->_extraSpawnOffscreenOffsetPx * 0.01);
      v_01.y = fVar5;
      v_01.x = fVar7;
      UVar8 = float2__op_Implicit(v_01,(void *)0x0);
      bVar1 = EnemyInvulnerableExtremisBoss__IsSpawnPosSafeEnough
                        (self,UVar8,true,self->_safeBoundsCheckDistancePx,in_x2);
      if (!bVar1) {
        v_02.y = fVar5;
        v_02.x = fVar7;
        UVar8 = float2__op_Implicit(v_02,(void *)0x0);
        bVar1 = EnemyInvulnerableExtremisBoss__IsSpawnPosSafeEnough
                          (self,UVar8,false,self->_safeBoundsCheckDistancePx * 0.5,in_x2);
        if (!bVar1) goto LAB_073d1058;
      }
      self->_spawningFromRight = false;
      fVar6 = fVar7;
    }
  }
LAB_073d1058:
  self_00 = self->_cachedTransform;
  v_03.y = fVar5;
  v_03.x = fVar6;
  value = VectorUtils__ToVector3(v_03,(void *)0x0);
  if (self_00 != (UnityEngine_Transform *)0x0) {
    Transform__set_position(self_00,value,(void *)0x0);
    func_0x06ec0df0(fVar6,fVar5,self,0);
    return;
  }
LAB_073d10a4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d10a8 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$IsSpawnPosSafeEnough

bool EnemyInvulnerableExtremisBoss__IsSpawnPosSafeEnough
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,UnityEngine_Vector2 pos,
               bool checkCenter,float increment,void *a4)

{
  float fVar1;
  UnityEngine_Vector2 spawnPoint;
  UnityEngine_Vector2 spawnPoint_00;
  bool bVar2;
  VampireSurvivors_Objects_Stage *self_00;
  float fVar3;
  UnityEngine_Vector2 spawnPoint_01;
  UnityEngine_Vector2 spawnPoint_02;
  
  spawnPoint_01.y = pos.y;
  if ((self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) ||
     (self_00 = self->_gameManager->_stage, self_00 == (VampireSurvivors_Objects_Stage *)0x0)) {
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  if (self_00->_hasTileSet != false) {
    fVar1 = pos.x;
    if ((!checkCenter) ||
       (bVar2 = Stage__IsPointWithinSafeSpawnArea(self_00,pos,(void *)0x0), !bVar2)) {
      fVar3 = increment * 0.01;
      spawnPoint_01.x = fVar1 - fVar3;
      bVar2 = Stage__IsPointWithinSafeSpawnArea(self_00,spawnPoint_01,(void *)0x0);
      if ((!bVar2) &&
         ((spawnPoint.y = spawnPoint_01.y + fVar3, spawnPoint.x = fVar1,
          bVar2 = Stage__IsPointWithinSafeSpawnArea(self_00,spawnPoint,(void *)0x0), !bVar2 &&
          (spawnPoint_00.y = spawnPoint_01.y - fVar3, spawnPoint_00.x = fVar1,
          bVar2 = Stage__IsPointWithinSafeSpawnArea(self_00,spawnPoint_00,(void *)0x0), !bVar2)))) {
        spawnPoint_02.x = fVar1 + fVar3;
        spawnPoint_02.y = spawnPoint_01.y;
        bVar2 = Stage__IsPointWithinSafeSpawnArea(self_00,spawnPoint_02,(void *)0x0);
        return bVar2;
      }
    }
  }
  return true;
}


//@@ 073d1180 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$GetIntroEndTargetPos

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UnityEngine_Vector3
EnemyInvulnerableExtremisBoss__GetIntroEndTargetPos
          (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  float *pfVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector3 UVar7;
  
  if (self->_targetTransform != (UnityEngine_Transform *)0x0) {
    UVar6 = Transform__get_position(self->_targetTransform,(void *)0x0);
    if (self->_spawningFromRight == false) {
      if (cRam000000000862f7cd == '\0') {
        init_metadata(&Vector3_TypeInfo);
        cRam000000000862f7cd = '\x01';
      }
      lVar3 = *(long *)(_Vector3_TypeInfo + 0xb8);
      pfVar1 = (float *)(lVar3 + 0x30);
      pfVar2 = (float *)(lVar3 + 0x34);
      pfVar4 = (float *)(lVar3 + 0x38);
    }
    else {
      if (cRam000000000862ed0f == '\0') {
        init_metadata(&Vector3_TypeInfo);
        cRam000000000862ed0f = '\x01';
      }
      lVar3 = *(long *)(_Vector3_TypeInfo + 0xb8);
      pfVar1 = (float *)(lVar3 + 0x3c);
      pfVar2 = (float *)(lVar3 + 0x40);
      pfVar4 = (float *)(lVar3 + 0x44);
    }
    fVar5 = self->_introEndPositionOffsetFromPlayerPx * 0.01;
    UVar7.x = UVar6.x + *pfVar1 * fVar5;
    UVar7.y = UVar6.y + *pfVar2 * fVar5;
    UVar7.z = UVar6.z + *pfVar4 * fVar5;
    return UVar7;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d1280 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnIntroCameraBossFocus

void EnemyInvulnerableExtremisBoss__OnIntroCameraBossFocus
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  if (self->hasBasicDialogue != false) {
    EnemyInvulnerableExtremisBoss__ShowBossDialogue(self,a1);
    return;
  }
  EnemyInvulnerableExtremisBoss__IntroFocusPlayer(self,a1);
  return;
}


//@@ 073d1290 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$ShowBossDialogue

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__ShowBossDialogue
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  int sfxType;
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  UnityEngine_Sprite *sprite;
  ulong uVar2;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar3;
  System_String *newValue;
  System_Action *self_00;
  void *self_01;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar4;
  System_String *pSVar5;
  System_String *pSVar6;
  VampireSurvivors_Data_Characters_CharacterData *self_02;
  System_Enum SStack_80;
  undefined8 uStack_78;
  int iStack_70;
  System_Enum SStack_68;
  undefined8 uStack_60;
  int iStack_58;
  
  if ((bRam000000000864e4ea & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_IntroFocusPlayer__);
    init_metadata(&EnemyType_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&LocalizationManager_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&PopupManager_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&STR___button_);
    init_metadata(&STR___0_);
    init_metadata(&STR__dialogue_boss_);
    init_metadata(&STR__dialogue___);
    init_metadata(&STR__Invulnerable_);
    init_metadata(&STR___description_);
    bRam000000000864e4ea = 1;
    a1 = extraout_x1;
  }
  pSVar5 = self->dialogueSpriteFrame;
  pSVar6 = self->dialogueSpriteTexture;
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init(SpriteManager_TypeInfo,a1);
  }
  sprite = SpriteManager__GetSprite(pSVar5,pSVar6,true,(void *)0x0);
  SStack_68.klass = _EnemyType_TypeInfo;
  iStack_58 = self->_enemyType;
  uStack_60 = 0xffffffffffffffff;
  pSVar5 = Enum__ToString(&SStack_68,(void *)0x0);
  pSVar5 = String__Concat(_STR__dialogue___,pSVar5,_STR___description_,(void *)0x0);
  SStack_80.klass = _EnemyType_TypeInfo;
  iStack_70 = self->_enemyType;
  uStack_78 = 0xffffffffffffffff;
  pSVar6 = Enum__ToString(&SStack_80,(void *)0x0);
  pSVar6 = String__Concat(_STR__dialogue___,pSVar6,_STR___button_,(void *)0x0);
  uVar2 = (*self->klass->vt_ValidatePlayerLoadoutCriteria)
                    (self,self->klass->mi_ValidatePlayerLoadoutCriteria);
  if ((uVar2 & 1) == 0) {
    pSVar5 = String__Concat(pSVar5,_STR__Invulnerable_,(void *)0x0);
    pSVar6 = String__Concat(pSVar6,_STR__Invulnerable_,(void *)0x0);
  }
  if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pSVar5 = LocalizationManager__GetTranslation
                     (pSVar5,true,0,true,false,(UnityEngine_GameObject *)0x0,(System_String *)0x0,
                      true,(void *)0x0);
  pVVar4 = GM_TypeInfo->statics->Core;
  if (((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (pVVar3 = GameManager__get_Player(pVVar4,(void *)0x0),
      pVVar3 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) &&
     (pVVar4 = GM_TypeInfo->statics->Core, pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0))
  {
    self_02 = pVVar3->_currentCharacterData;
    pVVar3 = GameManager__get_Player(pVVar4,(void *)0x0);
    if (((pVVar3 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
        (self_02 != (VampireSurvivors_Data_Characters_CharacterData *)0x0)) &&
       (newValue = CharacterData__GetFullName(self_02,pVVar3->_characterType,false,true,(void *)0x0)
       , pSVar5 != (System_String *)0x0)) {
      pSVar5 = String__Replace(pSVar5,_STR___0_,newValue,(void *)0x0);
      pSVar6 = LocalizationManager__GetTranslation
                         (pSVar6,true,0,true,false,(UnityEngine_GameObject *)0x0,
                          (System_String *)0x0,true,(void *)0x0);
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI_IntroFocusPlayer__,(void *)0x0);
      if (*(int *)&PopupManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      PopupManager__CreateDialoguePopup
                (_STR__dialogue_boss_,sprite,pSVar5,pSVar6,self_00,(void *)0x0);
      sfxType = self->bossDialogueSFX;
      if (sfxType != 0) {
        self_01 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(self_01,(void *)0x0);
        SStack_68.klass = (System_Enum_c *)0x0;
        Nullable_float____ctor((Nullable_float)&SStack_68,1.0,_MI_Nullable_float___ctor__);
        pVVar1 = SoundManager_TypeInfo;
        if (self_01 == (void *)0x0) goto LAB_073d16a4;
        *(System_Enum_c **)((long)self_01 + 0x14) = SStack_68.klass;
        if (*(int *)&pVVar1->field_0xe4 == 0) {
          rt_class_init();
        }
        SoundManager__PlaySound
                  (sfxType,self_01,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                   (void *)0x0);
      }
      return;
    }
  }
LAB_073d16a4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d16a8 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$IntroFocusPlayer

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__IntroFocusPlayer
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  char cVar1;
  bool bVar2;
  VampireSurvivors_Framework_GameManager *self_00;
  VampireSurvivors_Objects_Characters_CharacterController *self_01;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar3;
  UnityEngine_Transform *targetTransform;
  System_Action *self_02;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  VampireSurvivors_Data_PlayerOptionsData *pVVar5;
  void *self_03;
  VampireSurvivors_Framework_SoundManager_c *pVVar6;
  SoundManager_SoundConfig *pSVar7;
  long lVar8;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_04;
  float fVar9;
  long lStack_38;
  
  if ((bRam000000000864e4eb & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Dictionary_BgmType__MusicData__TryGetValue__);
    init_metadata(&MI_OnIntroCameraPlayerFocus__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&ProCamera2D_TypeInfo);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e4eb = 1;
  }
  lStack_38 = 0;
  self_00 = GM_TypeInfo->statics->Core;
  if (self_00 != (VampireSurvivors_Framework_GameManager *)0x0) {
    self_01 = GameManager__get_Player(self_00,(void *)0x0);
    if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
      rt_class_init(ProCamera2D_TypeInfo);
    }
    pCVar3 = ProCamera2D__get_Instance((void *)0x0);
    if (pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
      ProCamera2D__RemoveAllCameraTargets
                (pCVar3,self->_introCameraTransitionPlayerDurationMs * 0.001,(void *)0x0);
      pCVar3 = ProCamera2D__get_Instance((void *)0x0);
      if ((self_01 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
         (targetTransform = Component__get_transform((UnityEngine_Component *)self_01,(void *)0x0),
         pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0)) {
        ProCamera2D__AddCameraTarget
                  (pCVar3,targetTransform,1.0,1.0,
                   self->_introCameraTransitionPlayerDurationMs * 0.001,(UnityEngine_Vector2)0x0,
                   (void *)0x0);
        if (self->_introCameraFocusTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
          Timer__Cancel(self->_introCameraFocusTimer,(void *)0x0);
        }
        fVar9 = self->_introCameraTransitionPlayerDurationMs;
        self_02 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_02,self,(int)_MI_OnIntroCameraPlayerFocus__,(void *)0x0);
        pVVar4 = TimerHelper__RegisterMillis
                           (fVar9,self_02,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0
                            ,(void *)0x0);
        self->_introCameraFocusTimer = pVVar4;
        write_barrier(&self->_introCameraFocusTimer,pVVar4);
        if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        fVar9 = SoundManager__get_NormalMusicVolume((void *)0x0);
        SoundManager__FadeMusic(fVar9,350.0,(void *)0x0);
        if ((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
           (pVVar5 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
           pVVar5 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
          if (pVVar5->SelectedBGMMod != 0) {
            return;
          }
          if (self->_dataManager != (VampireSurvivors_Data_DataManager *)0x0) {
            self_04 = self->_dataManager->AllMusicData;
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
            if (self_04 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) {
              bVar2 = Dictionary_Int32Enum__object___TryGetValue
                                (self_04,SoundManager_TypeInfo->statics->CurrentBgm,&lStack_38,
                                 _MI_Dictionary_BgmType__MusicData__TryGetValue__);
              if (!bVar2) {
                return;
              }
              self_03 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(self_03,(void *)0x0);
              if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              if (cRam0000000008647963 == '\0') {
                init_metadata(&SoundManager_TypeInfo);
                cRam0000000008647963 = '\x01';
              }
              if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              cVar1 = cRam0000000008647963;
              pVVar6 = SoundManager_TypeInfo;
              pSVar7 = SoundManager_TypeInfo->statics->CurrentMusicSoundConfig;
              if ((pSVar7 != (SoundManager_SoundConfig *)0x0) && (self_03 != (void *)0x0)) {
                *(bool *)((long)self_03 + 0x10) = pSVar7->Mute;
                if (cVar1 == '\0') {
                  init_metadata(&SoundManager_TypeInfo);
                  cRam0000000008647963 = '\x01';
                  pVVar6 = SoundManager_TypeInfo;
                }
                if (*(int *)&pVVar6->field_0xe4 == 0) {
                  rt_class_init();
                  pVVar6 = SoundManager_TypeInfo;
                }
                pSVar7 = pVVar6->statics->CurrentMusicSoundConfig;
                if (((pSVar7 != (SoundManager_SoundConfig *)0x0) &&
                    (*(Nullable_float *)((long)self_03 + 0x14) = pSVar7->Volume, lStack_38 != 0)) &&
                   (lVar8 = *(long *)(lStack_38 + 0x68), lVar8 != 0)) {
                  *(undefined4 *)((long)self_03 + 0x1c) = *(undefined4 *)(lVar8 + 0x10);
                  cVar1 = cRam0000000008647963;
                  *(float *)((long)self_03 + 0x20) = (float)*(int *)(lVar8 + 0x14);
                  if (cVar1 == '\0') {
                    init_metadata(&SoundManager_TypeInfo);
                    cRam0000000008647963 = '\x01';
                    pVVar6 = SoundManager_TypeInfo;
                  }
                  if (*(int *)&pVVar6->field_0xe4 == 0) {
                    rt_class_init();
                    pVVar6 = SoundManager_TypeInfo;
                  }
                  cVar1 = cRam0000000008647963;
                  pSVar7 = pVVar6->statics->CurrentMusicSoundConfig;
                  if (pSVar7 != (SoundManager_SoundConfig *)0x0) {
                    *(float *)((long)self_03 + 0x24) = pSVar7->Seek;
                    if (cVar1 == '\0') {
                      init_metadata(&SoundManager_TypeInfo);
                      cRam0000000008647963 = '\x01';
                      pVVar6 = SoundManager_TypeInfo;
                    }
                    if (*(int *)&pVVar6->field_0xe4 == 0) {
                      rt_class_init();
                      pVVar6 = SoundManager_TypeInfo;
                    }
                    cVar1 = cRam0000000008647963;
                    pSVar7 = pVVar6->statics->CurrentMusicSoundConfig;
                    if (pSVar7 != (SoundManager_SoundConfig *)0x0) {
                      *(bool *)((long)self_03 + 0x28) = pSVar7->Loop;
                      if (cVar1 == '\0') {
                        init_metadata(&SoundManager_TypeInfo);
                        cRam0000000008647963 = '\x01';
                        pVVar6 = SoundManager_TypeInfo;
                      }
                      if (*(int *)&pVVar6->field_0xe4 == 0) {
                        rt_class_init();
                        pVVar6 = SoundManager_TypeInfo;
                      }
                      cVar1 = cRam0000000008647963;
                      pSVar7 = pVVar6->statics->CurrentMusicSoundConfig;
                      if (pSVar7 != (SoundManager_SoundConfig *)0x0) {
                        *(float *)((long)self_03 + 0x2c) = pSVar7->Delay;
                        if (cVar1 == '\0') {
                          init_metadata(&SoundManager_TypeInfo);
                          cRam0000000008647963 = '\x01';
                          pVVar6 = SoundManager_TypeInfo;
                        }
                        if (*(int *)&pVVar6->field_0xe4 == 0) {
                          rt_class_init();
                          pVVar6 = SoundManager_TypeInfo;
                        }
                        pSVar7 = pVVar6->statics->CurrentMusicSoundConfig;
                        if (pSVar7 != (SoundManager_SoundConfig *)0x0) {
                          *(float *)((long)self_03 + 0x30) = pSVar7->Pan;
                          SoundManager__UpdateCurrentMusicWithConfig(self_03,(void *)0x0);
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


//@@ 073d1b0c Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnIntroCameraPlayerFocus

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__OnIntroCameraPlayerFocus
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  long lVar1;
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  bool bVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  VampireSurvivors_Graphics_SpriteAnimation *self_02;
  System_Action *self_03;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  float fVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_48;
  
  if ((bRam000000000864e4ec & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__OnIntroCameraPlayerFocus_b__61_0__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam000000000864e4ec = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
    GameManager__SetAllPlayersWeaponsActive(pVVar3,true,(void *)0x0);
    pVVar3 = GM_TypeInfo->statics->Core;
    if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (self_01 = pVVar3->_mainCharacters,
       self_01 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      while( true ) {
        bVar2 = Enumerator_object___MoveNext
                          ((int)&uStack_58,_MI_Enumerator_CharacterController__MoveNext__);
        self_00 = pVStack_48;
        if (!bVar2) break;
        if (pVStack_48 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        Behaviour__set_enabled((UnityEngine_Behaviour *)pVStack_48,true,(void *)0x0);
        self_02 = self_00->_spriteAnimation;
        if (self_02 == (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        BaseSpriteAnimation__Resume
                  ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self_02,(void *)0x0);
        CharacterController__SetPermanentInvulnerability(self_00,false,(void *)0x0);
      }
      Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_CharacterController__Dispose__);
      if (self != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
        lVar1 = 0x3f0;
        if (self->canBeKilled != false) {
          lVar1 = 0x3f4;
        }
        self->_defaultSpeed = *(float *)((long)&self->klass + lVar1);
        fVar5 = EnemyController__get_ModifiedSpeed
                          ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
        self->Speed = fVar5;
        if (self->_introCameraFocusTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
          Timer__Cancel(self->_introCameraFocusTimer,(void *)0x0);
        }
        self_03 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_03,self,(int)_MI__OnIntroCameraPlayerFocus_b__61_0__,(void *)0x0);
        pVVar4 = TimerHelper__RegisterMillis
                           (1000.0,self_03,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,
                            0,(void *)0x0);
        self->_introCameraFocusTimer = pVVar4;
        write_barrier(&self->_introCameraFocusTimer,pVVar4);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d1d74 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$ValidateKillableCriteria

bool EnemyInvulnerableExtremisBoss__ValidateKillableCriteria
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return self->IsEncounterActive;
}


//@@ 073d1d7c Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$ValidatePlayerLoadoutCriteria

bool EnemyInvulnerableExtremisBoss__ValidatePlayerLoadoutCriteria
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return false;
}


//@@ 073d1d84 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnBecomeKillableAfterInit

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__OnBecomeKillableAfterInit
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  uint uVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar4;
  Zenject_SignalBus *self_00;
  long lVar5;
  float fVar6;
  Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *pWStack_28;
  
  if ((bRam000000000864e4ed & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Fire_GameplaySignals_FinalBossCanBeKilledSignal___);
    bRam000000000864e4ed = 1;
  }
  pWStack_28 = (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0;
  self->_defaultSpeed = self->DamageableMoveSpeed;
  fVar6 = EnemyController__get_ModifiedSpeed
                    ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  pVVar1 = GM_TypeInfo;
  self->Speed = fVar6;
  pVVar3 = pVVar1->statics->Core;
  if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
    pAVar4 = self->BossAbilities;
    pVVar3->HasDiedInExtremisPhaseOne = false;
    if (pAVar4 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
      uVar2 = pAVar4->length;
      if (0 < (int)uVar2) {
        lVar5 = 0;
        do {
          if (uVar2 <= (uint)lVar5) {
                    /* WARNING: Subroutine does not return */
            throw_range();
          }
          if (pAVar4->items[lVar5] == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0)
          goto LAB_073d1e8c;
          fVar6 = self->_hp / self->_maxHp;
          EnemyBossAbility__EncounterProgressionHealthChanged
                    (pAVar4->items[lVar5],fVar6,fVar6,(void *)0x0);
          uVar2 = pAVar4->length;
          lVar5 = lVar5 + 1;
        } while ((int)lVar5 < (int)uVar2);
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
  }
LAB_073d1e8c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d1e94 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$GetDamaged

void EnemyInvulnerableExtremisBoss__GetDamaged
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,float value,
               int showHitVfx,float damageKb,int weaponType,bool hasKb,int damageType,void *a7)

{
  ulong uVar1;
  
  uVar1 = (*self->klass->vt_get_ShowBlockedDamageEffectsWhileUnkillable)
                    (self,self->klass->mi_get_ShowBlockedDamageEffectsWhileUnkillable);
  if (((uVar1 & 1) != 0) && (self->canBeKilled == false)) {
    if (self->IsEncounterActive != false) {
      (*self->klass->vt_OnDamageBlocked)(self,self->klass->mi_OnDamageBlocked);
    }
    self->lastDamageTaken = 0.0;
    return;
  }
  EnemyController__GetDamaged
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,value,showHitVfx,damageKb,
             weaponType,hasKb,damageType,(void *)0x0);
  return;
}


//@@ 073d1f44 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnDamageBlocked

void EnemyInvulnerableExtremisBoss__OnDamageBlocked
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *self_00;
  UnityEngine_Vector2 pos;
  
  if ((bRam000000000864e4ee & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864e4ee = 1;
  }
  self_00 = GM_TypeInfo->statics->Core;
  pos = EnemyController__get_CurrentPos
                  ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (self_00 != (VampireSurvivors_Framework_GameManager *)0x0) {
    GameManager__ShowHitVfxAt(self_00,pos,9,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x073d1fbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*self->klass->vt_PlayBlockedSfx)(self,self->klass->mi_PlayBlockedSfx);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d1fc4 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnGetDamaged

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__OnGetDamaged
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,int showHitVfx,bool hasKb
               ,void *a3)

{
  void *a2;
  
  a2 = (void *)(ulong)hasKb;
  if ((bRam000000000864e4ef & 1) == 0) {
    init_metadata(&MI_Fire_GameplaySignals_FinalBossHPChangedSignal___);
    bRam000000000864e4ef = 1;
  }
  EnemyController__OnGetDamaged
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,showHitVfx,hasKb,
             (void *)0x0);
  if (self->_signalBus != (Zenject_SignalBus *)0x0) {
    SignalBus__Fire_GameplaySignals_FinalBossHPChangedSignal_
              (self->_signalBus,(int)_MI_Fire_GameplaySignals_FinalBossHPChangedSignal___,a2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ce838 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$OnUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__OnUpdate
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  VampireSurvivors_Framework_GM_c *pVVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  ulong uVar3;
  VampireSurvivors_Framework_GameManager *pVVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam000000000864e4f0 & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam000000000864e4f0 = 1;
  }
  uStack_40 = 0;
  uStack_48 = 0;
  lStack_38 = 0;
  EnemyController__OnUpdate((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0)
  ;
  if (((self->_startedKillAbility == false) && (self->IsEncounterActive != false)) &&
     (uVar3 = (*self->klass->vt_ValidatePlayerLoadoutCriteria)
                        (self,self->klass->mi_ValidatePlayerLoadoutCriteria), (uVar3 & 1) == 0)) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if (pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) goto LAB_073ce9e4;
    if (self->_killAbilityTimeThreshold <= pVVar4->SurvivedSeconds) {
      (*self->klass->vt_KillAbilityAttack)(self,self->klass->mi_KillAbilityAttack);
    }
  }
  pVVar1 = GM_TypeInfo;
  self->_allPlayersDead = true;
  pVVar4 = pVVar1->statics->Core;
  if ((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_00 = pVVar4->_characters,
     self_00 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    while( true ) {
      bVar2 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__);
      if (!bVar2) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
        if ((self->_allPlayersDead != false) || (self->IsDead != false)) {
          ArcadeSprite__setVelocity((ArcadeSprite *)self,0.0,(Nullable_float)0x0,(void *)0x0);
        }
        return;
      }
      if (lStack_38 == 0) break;
      self->_allPlayersDead = self->_allPlayersDead != false && *(char *)(lStack_38 + 0x341) != '\0'
      ;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
LAB_073ce9e4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d2040 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$PlayBlockedSfx

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__PlayBlockedSfx
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  float fVar1;
  Nullable_float NStack_28;
  
  if ((bRam000000000864e4f1 & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e4f1 = 1;
  }
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_28,1.0,_MI_Nullable_float___ctor__);
  fVar1 = Random__get_value((void *)0x0);
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  SoundManager__PlaySoundNonAlloc
            (0x1b5c,150.0,2,0.0,NStack_28,1.0,fVar1 * 10.0,false,0.0,(Nullable_int)0x0,
             (UnityEngine_Transform *)0x0,(void *)0x0);
  return;
}


//@@ 073d2108 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$EnableEncounter

void EnemyInvulnerableExtremisBoss__EnableEncounter
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  uint uVar1;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar2;
  long lVar3;
  float previousHpPercentage;
  
  pAVar2 = self->BossAbilities;
  self->IsEncounterActive = true;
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
        goto LAB_073d2184;
        previousHpPercentage = self->_hp / self->_maxHp;
        EnemyBossAbility__EncounterProgressionHealthChanged
                  (pAVar2->items[lVar3],previousHpPercentage,previousHpPercentage,(void *)0x0);
        uVar1 = pAVar2->length;
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < (int)uVar1);
    }
    return;
  }
LAB_073d2184:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ced34 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$CalculateVelocity

void EnemyInvulnerableExtremisBoss__CalculateVelocity
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,float directionScalar,
               void *a2)

{
  UnityEngine_Transform *self_00;
  float fVar1;
  float fVar2;
  float in_s1;
  UnityEngine_Vector2 velocity;
  UnityEngine_Vector3 UVar3;
  
  if ((bRam000000000864e4f2 & 1) == 0) {
    init_metadata(&GameManager_TypeInfo);
    bRam000000000864e4f2 = 1;
  }
  if ((self->_introSequenceStarted != false) && (self->_introCameraSequenceFinished == false)) {
    self->_defaultSpeed = self->ImmuneMoveSpeed;
    fVar1 = EnemyController__get_ModifiedSpeed
                      ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
    self->Speed = fVar1;
    fVar1 = (float)(*self->klass->vt_GetIntroEndTargetPos)
                             (self,self->klass->mi_GetIntroEndTargetPos);
    self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      UVar3 = Transform__get_position(self_00,(void *)0x0);
      if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init(UVar3.x,UVar3.y,UVar3.z);
      }
      fVar2 = GameManager__get_EnemySpeed((void *)0x0);
      fVar2 = (fVar2 * self->Speed) / 100.0;
      velocity.x = (fVar1 - UVar3.x) * fVar2;
      velocity.y = (in_s1 - UVar3.y) * fVar2;
      ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,(void *)0x0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  return;
}


//@@ 073ceef0 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$KillAbilityAttack

void EnemyInvulnerableExtremisBoss__KillAbilityAttack
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *self_00;
  UnityEngine_Transform *targetTransform;
  VampireSurvivors_Framework_GameManager *self_01;
  
  if ((bRam000000000864e4f3 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&ProCamera2D_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e4f3 = 1;
  }
  self->_startedKillAbility = true;
  self->DealsContactDamage = false;
  EnemyController__ResumeFromTimeStop
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  EnemyController__ResumeFromSlow
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  self_00 = ProCamera2D__get_Instance((void *)0x0);
  targetTransform = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
    ProCamera2D__AddCameraTarget
              (self_00,targetTransform,0.5,0.5,0.5,(UnityEngine_Vector2)0x0,(void *)0x0);
    self_01 = GM_TypeInfo->statics->Core;
    if (self_01 != (VampireSurvivors_Framework_GameManager *)0x0) {
      GameManager__SetAllPlayersWeaponsActive(self_01,false,(void *)0x0);
      if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      SoundManager__FadeMusic(0.0,1000.0,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d218c Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$DealDamage

void EnemyInvulnerableExtremisBoss__DealDamage
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,float damage,void *a2)

{
  uint uVar1;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (self->canBeKilled != false) {
    fVar6 = self->_hp;
    fVar7 = self->_maxHp;
    EnemyController__DealDamage
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,damage,(void *)0x0);
    pAVar2 = self->BossAbilities;
    if (pAVar2 == (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
LAB_073d2220:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    uVar1 = pAVar2->length;
    if (0 < (int)uVar1) {
      fVar4 = self->_hp;
      fVar5 = self->_maxHp;
      lVar3 = 0;
      do {
        if (uVar1 <= (uint)lVar3) {
                    /* WARNING: Subroutine does not return */
          throw_range();
        }
        if (pAVar2->items[lVar3] == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0)
        goto LAB_073d2220;
        EnemyBossAbility__EncounterProgressionHealthChanged
                  (pAVar2->items[lVar3],fVar6 / fVar7,fVar4 / fVar5,(void *)0x0);
        uVar1 = pAVar2->length;
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < (int)uVar1);
    }
  }
  return;
}


//@@ 073cf398 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$Die

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__Die
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  uint uVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  Wilson_Objects_EnemyWeapons_EnemyBossAbility *pWVar3;
  VampireSurvivors_Framework_GameManager *self_01;
  void *a1_00;
  void *a1_01;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar4;
  long lVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_38;
  
  if ((bRam000000000864e4f4 & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam000000000864e4f4 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  if (self->IsDead != false) {
    return;
  }
  if ((self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_00 = self->_gameManager->_characters,
     self_00 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_48,_MI_Enumerator_CharacterController__MoveNext__), bVar2
          ) {
      if (pVStack_38 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      CharacterController__SetPermanentInvulnerability(pVStack_38,true,(void *)0x0);
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_CharacterController__Dispose__);
    pAVar4 = self->BossAbilities;
    if (pAVar4 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
      uVar1 = pAVar4->length;
      if (0 < (int)uVar1) {
        lVar5 = 0;
        do {
          if (uVar1 <= (uint)lVar5) {
                    /* WARNING: Subroutine does not return */
            throw_range();
          }
          pWVar3 = pAVar4->items[lVar5];
          if (pWVar3 == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) goto LAB_073cf520;
          (*pWVar3->klass->vt_OnBossDeathCleanup)(pWVar3,pWVar3->klass->mi_OnBossDeathCleanup);
          uVar1 = pAVar4->length;
          lVar5 = lVar5 + 1;
        } while ((int)lVar5 < (int)uVar1);
      }
      EnemyController__Die((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
      EnemyInvulnerableExtremisBoss__EndRun(self,a1_00);
      self_01 = GM_TypeInfo->statics->Core;
      if (self_01 != (VampireSurvivors_Framework_GameManager *)0x0) {
        GameManager__SetAllPlayersWeaponsActive(self_01,false,(void *)0x0);
        EnemyInvulnerableExtremisBoss__PlayDeathSequence(self,a1_01);
        return;
      }
    }
  }
LAB_073cf520:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d2228 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$EndRun

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__EndRun
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  VampireSurvivors_Objects_Stage *pVVar4;
  VampireSurvivors_App_Objects_StageModifiers *pVVar5;
  float fVar6;
  undefined1 auVar7 [16];
  Nullable_float NStack_28;
  
  auVar7._8_8_ = a1;
  auVar7._0_8_ = self;
  if ((bRam000000000864e4f5 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    auVar7 = init_metadata(&MI_Nullable_float__get_Value__);
    bRam000000000864e4f5 = 1;
  }
  uVar2 = auVar7._8_8_;
  uVar1 = auVar7._0_8_;
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0.0;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 == (VampireSurvivors_Framework_GameManager *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null(uVar1,uVar2);
  }
  pVVar4 = pVVar3->_stage;
  if (pVVar4 == (VampireSurvivors_Objects_Stage *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null(uVar1,uVar2);
  }
  pVVar5 = pVVar4->StageMods;
  if (pVVar5 != (VampireSurvivors_App_Objects_StageModifiers *)0x0) {
    NStack_28 = pVVar5->TimeLimit;
    if (((ulong)NStack_28 & 0xff) == 0) {
      fVar6 = 1800.0;
    }
    else {
      fVar6 = Nullable_float___get_Value((Nullable_float)&NStack_28,_MI_Nullable_float__get_Value__)
      ;
    }
    pVVar3 = GM_TypeInfo->statics->Core;
    if (pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) {
      if (pVVar3->SurvivedSeconds < fVar6 + 60.0) {
        pVVar3->SurvivedSeconds = fVar6 + 60.0;
      }
      if (self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) {
        GameManager__RemoveTickerTimer(self->_gameManager,(void *)0x0);
        if (self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) {
          GameManager__SummonStageEndEvent(self->_gameManager,false,(void *)0x0);
          pVVar3 = GM_TypeInfo->statics->Core;
          if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
             (pVVar4 = pVVar3->_stage, pVVar4 != (VampireSurvivors_Objects_Stage *)0x0)) {
            Stage__CancelSpawnTimer(pVVar4,(void *)0x0);
            return;
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
                    /* WARNING: Subroutine does not return */
  throw_null(uVar1,uVar2);
}


//@@ 073d242c Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$PlayDeathSequence

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__PlayDeathSequence
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  int length;
  bool bVar1;
  List_void *self_00;
  System_String *spriteName;
  UnityEngine_Sprite *pUVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar3;
  UnityEngine_SpriteRenderer *self_02;
  UnityEngine_Transform *targetTransform;
  System_Action *self_03;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar4;
  void *a1_00;
  List_VampireSurvivors_CameraTarget *self_04;
  System_String *textureName;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 targetOffset;
  UnityEngine_Rect UVar8;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam000000000864e4f6 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__PlayDeathSequence_b__76_0__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&MI_List_CameraTarget__AddRange__);
    init_metadata(&MI_List_CameraTarget__Clear__);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_List_string__get_Item__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&ProCamera2D_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    bRam000000000864e4f6 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  if (self->_SpriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
    BaseSpriteAnimation__Pause
              ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_SpriteAnimation,(void *)0x0);
    if ((self->_currentEnemyData != (VampireSurvivors_Data_Enemies_EnemyData *)0x0) &&
       (self_00 = self->_currentEnemyData->frameNames, self_00 != (List_void *)0x0)) {
      spriteName = List_object___get_Item(self_00,0,_MI_List_string__get_Item__);
      if (self->_currentEnemyData != (VampireSurvivors_Data_Enemies_EnemyData *)0x0) {
        textureName = self->_currentEnemyData->textureName;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        if (cRam00000000086474b0 == '\0') {
          init_metadata(&SpriteManager_TypeInfo);
          cRam00000000086474b0 = '\x01';
        }
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        pUVar2 = SpriteManager__GetSprite(spriteName,textureName,false,(void *)0x0);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init(Object_TypeInfo);
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          ArcadeSprite__setFrame((ArcadeSprite *)self,pUVar2,(void *)0x0);
        }
        if ((self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) &&
           (self_01 = self->_gameManager->_characters,
           self_01 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
          List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
          lStack_70 = lStack_88;
          uStack_78 = uStack_90;
          uStack_80 = uStack_98;
          while( true ) {
            bVar1 = Enumerator_object___MoveNext
                              ((int)&uStack_80,_MI_Enumerator_CharacterController__MoveNext__);
            if (!bVar1) break;
            if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            *(undefined1 *)(lStack_70 + 0x419) = 1;
          }
          Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_CharacterController__Dispose__)
          ;
          self_04 = self->_previousCamTargets;
          if (self_04 != (List_VampireSurvivors_CameraTarget *)0x0) {
            length = self_04->_size;
            self_04->_size = 0;
            self_04->_version = self_04->_version + 1;
            if (0 < length) {
              Array__Clear((System_Array *)self_04->_items,0,length,(void *)0x0);
              self_04 = self->_previousCamTargets;
            }
            if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            pCVar3 = ProCamera2D__get_Instance((void *)0x0);
            if ((pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) &&
               (self_04 != (List_VampireSurvivors_CameraTarget *)0x0)) {
              List_object___AddRange
                        (self_04,pCVar3->CameraTargets,_MI_List_CameraTarget__AddRange__);
              pCVar3 = ProCamera2D__get_Instance((void *)0x0);
              if (pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
                ProCamera2D__RemoveAllCameraTargets(pCVar3,0.5,(void *)0x0);
                self_02 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
                if ((self_02 != (UnityEngine_SpriteRenderer *)0x0) &&
                   (pUVar2 = SpriteRenderer__get_sprite(self_02,(void *)0x0),
                   pUVar2 != (UnityEngine_Sprite *)0x0)) {
                  UVar8 = Sprite__get_textureRect(pUVar2,(void *)0x0);
                  if (cRam000000000862ed8f == '\0') {
                    init_metadata(UVar8.m_XMin,UVar8.m_YMin,UVar8.m_Width,&Vector2_TypeInfo);
                    cRam000000000862ed8f = '\x01';
                  }
                  fVar6 = *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x10);
                  fVar7 = *(float *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x14);
                  pCVar3 = ProCamera2D__get_Instance((void *)0x0);
                  targetTransform =
                       Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
                  if (pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
                    fVar5 = UVar8.m_Height * 0.005;
                    targetOffset.y = fVar5 * fVar7;
                    targetOffset.x = fVar5 * fVar6;
                    ProCamera2D__AddCameraTarget
                              (pCVar3,targetTransform,1.0,1.0,0.5,targetOffset,(void *)0x0);
                    EnemyInvulnerableExtremisBoss__DoScreenShake(self,a1_00);
                    self_03 = (System_Action *)object_new(Action_TypeInfo);
                    Action___ctor(self_03,self,(int)_MI__PlayDeathSequence_b__76_0__,(void *)0x0);
                    pVVar4 = TimerHelper__RegisterSecs
                                       (2.0,self_03,(void *)0x0,false,false,
                                        (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
                    self->_deathAnimationTimer = pVVar4;
                    write_barrier(&self->_deathAnimationTimer,pVVar4);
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


//@@ 073d2874 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$DoScreenShake

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss__DoScreenShake
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  int iVar1;
  VampireSurvivors_Objects_PlayerOptions *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  VampireSurvivors_Framework_PhaserTweens_TweenConfig *self_01;
  Array_void *pAVar3;
  PhaserScene *pPVar4;
  VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *pVVar5;
  undefined8 uVar6;
  VampireSurvivors_Framework_GameManager *pVVar7;
  long lVar8;
  undefined8 *puVar9;
  DG_Tweening_TweenCallback *pDVar10;
  void *pvVar11;
  Nullable_float NStack_38;
  
  if ((bRam000000000864e4f7 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&object___TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&TweenConfig_TypeInfo);
    init_metadata(&Tweens_TypeInfo);
    init_metadata(&MI___c__DoScreenShake_b__77_0__);
    init_metadata(&MI___c__DoScreenShake_b__77_1__);
    init_metadata(&__c_TypeInfo);
    bRam000000000864e4f7 = 1;
  }
  pVVar7 = GM_TypeInfo->statics->Core;
  if (((pVVar7 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (self_00 = pVVar7->_playerOptions, self_00 != (VampireSurvivors_Objects_PlayerOptions *)0x0))
     && (pVVar2 = PlayerOptions__get_Config(self_00,(void *)0x0),
        pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
    if (pVVar2->ScreenShakeEnabled == false) {
      return;
    }
    self_01 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)
              object_new(TweenConfig_TypeInfo);
    TweenConfig___ctor(self_01,(void *)0x0);
    pAVar3 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
    pVVar7 = GM_TypeInfo->statics->Core;
    if (((pVVar7 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pPVar4 = GameManager__get_scene(pVVar7,(void *)0x0), pPVar4 != (PhaserScene *)0x0)) &&
       ((pPVar4->cameras != (PhaserScene_CameraSet *)0x0 &&
        ((lVar8 = *(long *)(pPVar4->cameras + 0x10), lVar8 != 0 && (pAVar3 != (Array_void *)0x0)))))
       ) {
      pvVar11 = *(void **)(lVar8 + 0x20);
      if ((pvVar11 != (void *)0x0) &&
         (lVar8 = func_0x03688228(pvVar11,*(undefined8 *)(*(long *)pAVar3 + 0x40)), lVar8 == 0)) {
        uVar6 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
        throw_exc(uVar6,0);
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
        NStack_38.hasValue = false;
        NStack_38._1_3_ = 0;
        NStack_38.value = 0.0;
        Nullable_float____ctor((Nullable_float)&NStack_38,1.0,_MI_Nullable_float___ctor__);
        lVar8 = ___c_TypeInfo;
        self_01->x = NStack_38;
        self_01->duration = 40.0;
        iVar1 = *(int *)(lVar8 + 0xe4);
        self_01->yoyo = true;
        self_01->repeat = -1;
        if (iVar1 == 0) {
          rt_class_init();
          lVar8 = ___c_TypeInfo;
        }
        puVar9 = *(undefined8 **)(lVar8 + 0xb8);
        pDVar10 = (DG_Tweening_TweenCallback *)puVar9[1];
        if (pDVar10 == (DG_Tweening_TweenCallback *)0x0) {
          if (*(int *)(lVar8 + 0xe4) == 0) {
            rt_class_init();
            puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar11 = (void *)*puVar9;
          pDVar10 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(pDVar10,pvVar11,(int)_MI___c__DoScreenShake_b__77_0__,(void *)0x0);
          puVar9 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
          *puVar9 = pDVar10;
          write_barrier(puVar9,pDVar10);
        }
        self_01->onStart = pDVar10;
        write_barrier(&self_01->onStart,pDVar10);
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          rt_class_init();
        }
        puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        pDVar10 = (DG_Tweening_TweenCallback *)puVar9[2];
        if (pDVar10 == (DG_Tweening_TweenCallback *)0x0) {
          if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
            rt_class_init();
            puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          }
          pvVar11 = (void *)*puVar9;
          pDVar10 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
          TweenCallback___ctor(pDVar10,pvVar11,(int)_MI___c__DoScreenShake_b__77_1__,(void *)0x0);
          puVar9 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
          *puVar9 = pDVar10;
          write_barrier(puVar9,pDVar10);
        }
        self_01->onComplete = pDVar10;
        write_barrier(&self_01->onComplete,pDVar10);
        if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        pVVar5 = Tweens__Add(self_01,(void *)0x0);
        if (self != (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *)0x0) {
          self->_shakeTween = pVVar5;
          write_barrier(&self->_shakeTween,pVVar5);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d2ba4 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$PlayDeathSfx

void EnemyInvulnerableExtremisBoss__PlayDeathSfx
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  return;
}


//@@ 073d2ba8 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$SpawnKillReward

void EnemyInvulnerableExtremisBoss__SpawnKillReward
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  VampireSurvivors_Framework_GameManager *self_00;
  int iVar1;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector3 UVar2;
  float fStack_48;
  float fStack_44;
  
  if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
    UVar2 = Transform__get_position(self->_cachedTransform,(void *)0x0);
    iVar1 = 0;
    while (self_00 = self->_gameManager, self_00 != (VampireSurvivors_Framework_GameManager *)0x0) {
      func_0x07bc5c80((float)iVar1 * 1.2566371,&fStack_44,&fStack_48);
      pos.y = UVar2.y + fStack_48 * 0.6;
      pos.x = UVar2.x + fStack_44 * 0.6;
      GameManager__MakeStagePickup(self_00,pos,5,0,0.0,0,true,(void *)0x0);
      iVar1 = iVar1 + 1;
      if (iVar1 == 5) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073cf270 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$Despawn

void EnemyInvulnerableExtremisBoss__Despawn
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  (*self->klass->vt_CleanupCustomCollision)(self,self->klass->mi_CleanupCustomCollision);
  if (self->_deathAnimationTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_deathAnimationTimer,(void *)0x0);
  }
  if (self->_shakeTween != (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0) {
    MultiTargetTween__Kill(self->_shakeTween,(void *)0x0);
  }
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073d2c64 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$PauseAllAbilities

void EnemyInvulnerableExtremisBoss__PauseAllAbilities
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  long lVar1;
  uint uVar2;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar3;
  uint uVar4;
  
  pAVar3 = self->BossAbilities;
  if (pAVar3 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    uVar2 = pAVar3->length;
    if (0 < (int)uVar2) {
      uVar4 = 0;
      do {
        if (uVar2 == uVar4) {
                    /* WARNING: Subroutine does not return */
          throw_range();
        }
        lVar1 = (long)(int)uVar4;
        if (pAVar3->items[lVar1] == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0)
        goto LAB_073d2cb4;
        uVar4 = uVar4 + 1;
        pAVar3->items[lVar1]->ForcePauseCooldown = true;
      } while ((uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)) != uVar4);
    }
    return;
  }
LAB_073d2cb4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d2cbc Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$ResumeAllAbilities

void EnemyInvulnerableExtremisBoss__ResumeAllAbilities
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  long lVar1;
  uint uVar2;
  Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *pAVar3;
  uint uVar4;
  
  pAVar3 = self->BossAbilities;
  if (pAVar3 != (Array_Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0) {
    uVar2 = pAVar3->length;
    if (0 < (int)uVar2) {
      uVar4 = 0;
      do {
        if (uVar2 == uVar4) {
                    /* WARNING: Subroutine does not return */
          throw_range();
        }
        lVar1 = (long)(int)uVar4;
        if (pAVar3->items[lVar1] == (Wilson_Objects_EnemyWeapons_EnemyBossAbility *)0x0)
        goto LAB_073d2d08;
        uVar4 = uVar4 + 1;
        pAVar3->items[lVar1]->ForcePauseCooldown = false;
      } while ((uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)) != uVar4);
    }
    return;
  }
LAB_073d2d08:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d2d10 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$GetRequiredWeaponTypes

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * EnemyInvulnerableExtremisBoss__GetRequiredWeaponTypes
                 (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  System_Collections_Generic_List_T_ *self_00;
  void *extraout_x1;
  
  if ((bRam000000000864e4f8 & 1) == 0) {
    init_metadata(&MI_List_WeaponType___ctor__);
    init_metadata(&List_WeaponType__TypeInfo);
    bRam000000000864e4f8 = 1;
    a1 = extraout_x1;
  }
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_WeaponType__TypeInfo,a1);
  List_Int32Enum____ctor(self_00,_MI_List_WeaponType___ctor__);
  return self_00;
}


//@@ 073d2d78 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$<OnIntroCameraPlayerFocus>b__61_0

void EnemyInvulnerableExtremisBoss___OnIntroCameraPlayerFocus_b__61_0
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  void *pvVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  self->_introCameraSequenceFinished = true;
  pvVar1 = self->klass->mi_EnableEncounter;
  UNRECOVERED_JUMPTABLE = self->klass->vt_EnableEncounter;
  self->DealsContactDamage = self->_defaultContactDamage;
                    /* WARNING: Could not recover jumptable at 0x073d2d94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(self,pvVar1);
  return;
}


//@@ 073d2d98 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$<PlayDeathSequence>b__76_0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss___PlayDeathSequence_b__76_0
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  VampireSurvivors_Graphics_FrameAnimationData *self_00;
  System_String *key;
  bool bVar1;
  void *self_01;
  UnityEngine_Object *x;
  System_Action *self_02;
  VampireSurvivors_Objects_Stage *pVVar2;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar3;
  int iVar4;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar5;
  VampireSurvivors_Graphics_FrameAnimationData *pVStack_38;
  
  if ((bRam000000000864e4fa & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__PlayDeathSequence_b__76_1__);
    init_metadata(&MI_List_EnemyController__get_Count__);
    init_metadata(&MI_List_EnemyController__get_Item__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&STR__die_);
    bRam000000000864e4fa = 1;
  }
  if (self->_shakeTween != (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0) {
    MultiTargetTween__Kill(self->_shakeTween,(void *)0x0);
  }
  EnemyController__HideOutline
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  key = _STR__die_;
  pVVar5 = self->_SpriteAnimation;
  if (pVVar5 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
    if (cRam0000000008647435 == '\0') {
      init_metadata(&MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      cRam0000000008647435 = '\x01';
    }
    self_01 = pVVar5->_animations;
    pVStack_38 = (VampireSurvivors_Graphics_FrameAnimationData *)0x0;
    if (self_01 != (void *)0x0) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (self_01,key,&pVStack_38,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      self_00 = pVStack_38;
      if (!bVar1) {
        self_00 = (VampireSurvivors_Graphics_FrameAnimationData *)0x0;
      }
      if (((self->_SpriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) &&
          (BaseSpriteAnimation__set_IsPaused
                     ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_SpriteAnimation,false,
                      (void *)0x0), self_00 != (VampireSurvivors_Graphics_FrameAnimationData *)0x0))
         && (self->_SpriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) {
        iVar4 = self_00->_fps;
        if (iVar4 < 0) {
          iVar4 = iVar4 + 1;
        }
        BaseSpriteAnimation__Play
                  ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_SpriteAnimation,
                   _STR__die_,iVar4 >> 1,(void *)0x0);
        (*self->klass->vt_PlayDeathSfx)(self,self->klass->mi_PlayDeathSfx);
        if (((self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) &&
            (pVVar2 = self->_gameManager->_stage, pVVar2 != (VampireSurvivors_Objects_Stage *)0x0))
           && (pLVar3 = pVVar2->_spawnedEnemies,
              pLVar3 != (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0)) {
          iVar4 = pLVar3->_size;
          if (-1 < iVar4 + -1) {
            do {
              if (((self->_gameManager == (VampireSurvivors_Framework_GameManager *)0x0) ||
                  (pVVar2 = self->_gameManager->_stage,
                  pVVar2 == (VampireSurvivors_Objects_Stage *)0x0)) ||
                 (pLVar3 = pVVar2->_spawnedEnemies,
                 pLVar3 == (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0))
              goto LAB_073d2fd4;
              iVar4 = iVar4 + -1;
              x = List_object___get_Item(pLVar3,iVar4,_MI_List_EnemyController__get_Item__);
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                rt_class_init(Object_TypeInfo);
              }
              bVar1 = Object__op_Equality(x,(UnityEngine_Object *)self,(void *)0x0);
              if (!bVar1) {
                if (x == (UnityEngine_Object *)0x0) goto LAB_073d2fd4;
                (**(code **)&x->klass[3].field_0xf0)(x,*(undefined8 *)&x->klass[3].field_0xf8);
              }
            } while (0 < iVar4);
          }
          self_02 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_02,self,(int)_MI__PlayDeathSequence_b__76_1__,(void *)0x0);
          FrameAnimationData__AddCompletionCallback(self_00,self_02,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_073d2fd4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d2fd8 Wilson.Objects.Enemies.EnemyInvulnerableExtremisBoss$$<PlayDeathSequence>b__76_1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyInvulnerableExtremisBoss___PlayDeathSequence_b__76_1
               (Wilson_Objects_Enemies_EnemyInvulnerableExtremisBoss *self,void *a1)

{
  long lVar1;
  bool bVar2;
  Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *pCVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  UnityEngine_Object *x;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  if ((bRam000000000864e4fb & 1) == 0) {
    init_metadata(&MI_Enumerator_CameraTarget__Dispose__);
    init_metadata(&MI_Enumerator_CameraTarget__MoveNext__);
    init_metadata(&MI_Enumerator_CameraTarget__get_Current__);
    init_metadata(&MI_List_CameraTarget__GetEnumerator__);
    init_metadata(&MI_List_CameraTarget__get_Count__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&ProCamera2D_TypeInfo);
    bRam000000000864e4fb = 1;
    a1 = extraout_x1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  if ((self->_previousCamTargets != (List_VampireSurvivors_CameraTarget *)0x0) &&
     (0 < self->_previousCamTargets->_size)) {
    if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pCVar3 = ProCamera2D__get_Instance((void *)0x0);
    if (pCVar3 != (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
      ProCamera2D__RemoveAllCameraTargets(pCVar3,0.5,(void *)0x0);
      if (self->_previousCamTargets != (List_VampireSurvivors_CameraTarget *)0x0) {
        List_object___GetEnumerator
                  (self->_previousCamTargets,_MI_List_CameraTarget__GetEnumerator__);
        uStack_58 = uStack_70;
        uStack_60 = uStack_78;
        lStack_50 = lStack_68;
        while( true ) {
          bVar2 = Enumerator_object___MoveNext
                            ((int)&uStack_60,_MI_Enumerator_CameraTarget__MoveNext__);
          lVar1 = lStack_50;
          if (!bVar2) break;
          if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          x = *(UnityEngine_Object **)(lStack_50 + 0x10);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          bVar2 = Object__op_Equality(x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar2) {
            if (*(int *)&ProCamera2D_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            pCVar3 = ProCamera2D__get_Instance((void *)0x0);
            if (pCVar3 == (Com_LuisPedroFonseca_ProCamera2D_ProCamera2D *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            ProCamera2D__AddCameraTarget
                      (pCVar3,*(UnityEngine_Transform **)(lVar1 + 0x10),1.0,1.0,0.5,
                       (UnityEngine_Vector2)0x0,(void *)0x0);
          }
        }
        Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CameraTarget__Dispose__);
        a1 = extraout_x1_00;
        goto LAB_073d317c;
      }
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
LAB_073d317c:
  EnemyInvulnerableExtremisBoss__SpawnKillReward(self,a1);
  return;
}


//@@ 073d3460 Wilson.Objects.Enemies.EnemyLiberMortis$$get_Index

int EnemyLiberMortis__get_Index(Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  return self->_index;
}


//@@ 073d3468 Wilson.Objects.Enemies.EnemyLiberMortis$$get_AttackPower

float EnemyLiberMortis__get_AttackPower(Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  float fVar1;
  
  fVar1 = EnemyLiberMortis__GetAttackPower(self,a1);
  return fVar1;
}


//@@ 073d34bc Wilson.Objects.Enemies.EnemyLiberMortis$$InitEnemy

void EnemyLiberMortis__InitEnemy
               (Wilson_Objects_Enemies_EnemyLiberMortis *self,int enemyType,void *a2)

{
  BaseBody *pBVar1;
  
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  pBVar1 = self->body;
  self->IsCullable = false;
  self->ConditionalCanMove = false;
  self->_delayCompleted = false;
  self->_awaitingRespawn = false;
  if (pBVar1 != (BaseBody *)0x0) {
    pBVar1->_immovable = true;
    pBVar1->_pushable = false;
    pBVar1->_enable = false;
    ArcadeSprite__setVisible((ArcadeSprite *)self,false,(void *)0x0);
    ArcadeSprite__setScale((ArcadeSprite *)self,0.0,(Nullable_float)0x0,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d3518 Wilson.Objects.Enemies.EnemyLiberMortis$$InitLiberMortis

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyLiberMortis__InitLiberMortis
               (Wilson_Objects_Enemies_EnemyLiberMortis *self,
               Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *ability,int index,void *a3)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  void *a1;
  Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *pWVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  
  if ((bRam000000000864e500 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_DelayedSetup__);
    bRam000000000864e500 = 1;
  }
  self->_owningAbility = ability;
  write_barrier(&self->_owningAbility,ability);
  self->_index = index;
  EnemyLiberMortis__SetSpriteFromIndex(self,a1);
  pWVar2 = self->_owningAbility;
  if ((pWVar2 != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0) &&
     (uVar3 = pWVar2->_orbitWidth, uVar5 = pWVar2->_orbitHeight, self->_x = -(float)uVar3,
     self->_y = -(float)uVar5,
     ability != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0)) {
    fVar4 = pWVar2->_orbitYTimeMs;
    iVar6 = ability->_tomeAmount;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_DelayedSetup__,(void *)0x0);
    pVVar1 = TimerHelper__RegisterMillis
                       (((fVar4 + fVar4) / (float)iVar6) * (float)index,self_00,(void *)0x0,false,
                        false,(UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
    self->_startTimer = pVVar1;
    write_barrier(&self->_startTimer);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d3624 Wilson.Objects.Enemies.EnemyLiberMortis$$SetSpriteFromIndex

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyLiberMortis__SetSpriteFromIndex(Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  List_UnityEngine_Sprite *self_00;
  void *pvVar4;
  System_String *message;
  undefined8 *puVar5;
  System_Action *self_01;
  long lVar6;
  UnityEngine_Sprite *sprite;
  VampireSurvivors_Graphics_SpriteAnimation *self_02;
  int iStack_24;
  
  if ((bRam000000000864e501 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&Debug_TypeInfo);
    init_metadata(&MI_List_Sprite__Add__);
    init_metadata(&MI_List_Sprite___ctor__);
    init_metadata(&MI_List_Sprite__get_Count__);
    init_metadata(&MI_List_Sprite__get_Item__);
    init_metadata(&List_Sprite__TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&STR__No_Liber_Mortis_sprite_for_index__0___F);
    init_metadata(&STR__die_);
    bRam000000000864e501 = 1;
  }
  self_00 = self->_liberMortisSprites;
  if (self_00 != (List_UnityEngine_Sprite *)0x0) {
    if (self_00->_size + -1 < self->_index) {
      sprite = (UnityEngine_Sprite *)0x0;
    }
    else {
      sprite = List_object___get_Item(self_00,self->_index,_MI_List_Sprite__get_Item__);
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar3 = Object__op_Equality((UnityEngine_Object *)sprite,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      iStack_24 = self->_index;
      pvVar4 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_24);
      message = String__Format(_STR__No_Liber_Mortis_sprite_for_index__0___F,pvVar4,(void *)0x0);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        rt_class_init(Debug_TypeInfo);
      }
      Debug__LogError(message,(void *)0x0);
      if (self->_liberMortisSprites == (List_UnityEngine_Sprite *)0x0) goto LAB_073d38d0;
      sprite = List_object___get_Item(self->_liberMortisSprites,0,_MI_List_Sprite__get_Item__);
    }
    ArcadeSprite__setFrame((ArcadeSprite *)self,sprite,(void *)0x0);
    if (self->_SpriteAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
      BaseSpriteAnimation__CleanAnimations
                ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self->_SpriteAnimation,(void *)0x0
                );
      pvVar4 = (void *)object_new(_List_Sprite__TypeInfo);
      List_object____ctor(pvVar4,_MI_List_Sprite___ctor__);
      lVar2 = _MI_List_Sprite__Add__;
      if (pvVar4 != (void *)0x0) {
        lVar6 = *(long *)((long)pvVar4 + 0x10);
        *(int *)((long)pvVar4 + 0x1c) = *(int *)((long)pvVar4 + 0x1c) + 1;
        if (lVar6 != 0) {
          uVar1 = *(uint *)((long)pvVar4 + 0x18);
          if (uVar1 < *(uint *)(lVar6 + 0x18)) {
            *(uint *)((long)pvVar4 + 0x18) = uVar1 + 1;
            puVar5 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
            *puVar5 = sprite;
            write_barrier(puVar5,sprite);
          }
          else {
            List_object___AddWithResize
                      (pvVar4,sprite,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          self_02 = self->_SpriteAnimation;
          self_01 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_01,self,(int)self->klass->mi_OnDeathAnimationComplete,(void *)0x0);
          if (self_02 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) {
            BaseSpriteAnimation__AddAnimation
                      ((VampireSurvivors_Graphics_BaseSpriteAnimation *)self_02,_STR__die_,pvVar4,
                       0x24,false,false,self_01,false,0.0,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_073d38d0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d38d4 Wilson.Objects.Enemies.EnemyLiberMortis$$DelayedSetup

void EnemyLiberMortis__DelayedSetup(Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  void *a1_00;
  void *a1_01;
  
  EnemyLiberMortis__SetupMovementTweens(self,a1);
  EnemyLiberMortis__BecomeVisible(self,a1_00);
  self->_delayCompleted = true;
  EnemyLiberMortis__UpdatePosition(self,a1_01);
  return;
}


//@@ 073d3c0c Wilson.Objects.Enemies.EnemyLiberMortis$$BecomeVisible

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyLiberMortis__BecomeVisible(Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  void *a1_00;
  
  if ((bRam000000000864e502 & 1) == 0) {
    init_metadata(&MI__BecomeVisible_b__25_0__);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
    bRam000000000864e502 = 1;
  }
  ArcadeSprite__setVisible((ArcadeSprite *)self,true,(void *)0x0);
  ArcadeSprite__setAlpha((ArcadeSprite *)self,0.0,(void *)0x0);
  EnemyLiberMortis__SetSpriteFromIndex(self,a1_00);
  pDVar1 = self->_fadeTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  if (self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0) {
    t = DOTweenModuleSprite__DOFade
                  (self->_EnemyRenderer,1.0,self->_owningAbility->_fadeInDurationMs * 0.001,
                   (void *)0x0);
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_00,self,(int)_MI__BecomeVisible_b__25_0__,(void *)0x0);
    pDVar1 = TweenSettingsExtensions__OnComplete_object_
                       (t,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,(void *)0x0);
    self->_fadeTween = pDVar1;
    write_barrier(&self->_fadeTween);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d38fc Wilson.Objects.Enemies.EnemyLiberMortis$$SetupMovementTweens

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyLiberMortis__SetupMovementTweens(Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  void *pvVar1;
  void *pvVar2;
  DG_Tweening_Tween *pDVar3;
  UnityEngine_Transform *target;
  void *extraout_x1;
  Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *pWVar4;
  float fVar5;
  float endValue;
  float fVar6;
  
  if ((bRam000000000864e503 & 1) == 0) {
    init_metadata(&DOGetter_float__TypeInfo);
    init_metadata(&DOSetter_float__TypeInfo);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI__SetupMovementTweens_b__26_0__);
    init_metadata(&MI__SetupMovementTweens_b__26_1__);
    init_metadata(&MI__SetupMovementTweens_b__26_2__);
    init_metadata(&MI__SetupMovementTweens_b__26_3__);
    init_metadata(&MI_SetEase_TweenerCore_float__float__FloatOptions____);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI_SetLoops_TweenerCore_float__float__FloatOptions____);
    init_metadata(&MI_SetLoops_TweenerCore_Vector3__Vector3__VectorOptions____);
    bRam000000000864e503 = 1;
    a1 = extraout_x1;
  }
  pWVar4 = self->_owningAbility;
  if (pWVar4 != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0) {
    fVar5 = pWVar4->_orbitXTimeMs;
    fVar6 = pWVar4->_orbitYTimeMs;
    pvVar1 = (void *)object_new(_DOGetter_float__TypeInfo,a1);
    DOGetter_float____ctor(pvVar1,self,(int)_MI__SetupMovementTweens_b__26_0__,(void *)0x0);
    pvVar2 = (void *)object_new(_DOSetter_float__TypeInfo);
    DOSetter_float____ctor(pvVar2,self,(int)_MI__SetupMovementTweens_b__26_1__,(void *)0x0);
    if (self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0) {
      fVar5 = fVar5 * 0.001;
      endValue = self->_owningAbility->_orbitWidth;
      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      pvVar1 = DOTween__To(pvVar1,pvVar2,endValue,fVar5,(void *)0x0);
      pvVar1 = TweenSettingsExtensions__SetLoops_object_
                         (pvVar1,-1,1,_MI_SetLoops_TweenerCore_float__float__FloatOptions____);
      if (self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0) {
        pDVar3 = TweenSettingsExtensions__SetEase_object_
                           (pvVar1,self->_owningAbility->_xOrbitEase,
                            _MI_SetEase_TweenerCore_float__float__FloatOptions____);
        pDVar3 = TweenExtensions__SetGameId(pDVar3,(void *)0x0);
        self->_xTweenNew = pDVar3;
        write_barrier(&self->_xTweenNew,pDVar3);
        if (self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0) {
          ArcadeSprite__setScale
                    ((ArcadeSprite *)self,self->_owningAbility->_scaleMin,(Nullable_float)0x0,
                     (void *)0x0);
          target = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
          if (self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0) {
            pvVar1 = ShortcutExtensions__DOScale
                               (target,self->_owningAbility->_scaleMax,fVar5,(void *)0x0);
            pvVar1 = TweenSettingsExtensions__SetLoops_object_
                               (pvVar1,-1,1,
                                _MI_SetLoops_TweenerCore_Vector3__Vector3__VectorOptions____);
            if (self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0)
            {
              pDVar3 = TweenSettingsExtensions__SetEase_object_
                                 (pvVar1,self->_owningAbility->_scaleEase,
                                  _MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
              pDVar3 = TweenExtensions__SetGameId(pDVar3,(void *)0x0);
              self->_scaleTween = pDVar3;
              write_barrier(&self->_scaleTween,pDVar3);
              TweenExtensions__Goto(self->_scaleTween,fVar5 * 0.5,true,(void *)0x0);
              pvVar1 = (void *)object_new(_DOGetter_float__TypeInfo);
              DOGetter_float____ctor
                        (pvVar1,self,(int)_MI__SetupMovementTweens_b__26_2__,(void *)0x0);
              pvVar2 = (void *)object_new(_DOSetter_float__TypeInfo);
              DOSetter_float____ctor
                        (pvVar2,self,(int)_MI__SetupMovementTweens_b__26_3__,(void *)0x0);
              if (self->_owningAbility !=
                  (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0) {
                pvVar1 = DOTween__To(pvVar1,pvVar2,self->_owningAbility->_orbitHeight,fVar6 * 0.001,
                                     (void *)0x0);
                pvVar1 = TweenSettingsExtensions__SetLoops_object_
                                   (pvVar1,-1,1,
                                    _MI_SetLoops_TweenerCore_float__float__FloatOptions____);
                if (self->_owningAbility !=
                    (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0) {
                  pDVar3 = TweenSettingsExtensions__SetEase_object_
                                     (pvVar1,self->_owningAbility->_yOrbitEase,
                                      _MI_SetEase_TweenerCore_float__float__FloatOptions____);
                  pDVar3 = TweenExtensions__SetGameId(pDVar3,(void *)0x0);
                  self->_yTweenNew = pDVar3;
                  write_barrier(&self->_yTweenNew);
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


//@@ 073d3da0 Wilson.Objects.Enemies.EnemyLiberMortis$$OnUpdate

void EnemyLiberMortis__OnUpdate(Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  void *a1_00;
  
  EnemyController__OnUpdate((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0)
  ;
  if (self->_delayCompleted != false) {
    EnemyLiberMortis__UpdatePosition(self,a1_00);
    return;
  }
  return;
}


//@@ 073d3d34 Wilson.Objects.Enemies.EnemyLiberMortis$$UpdatePosition

void EnemyLiberMortis__UpdatePosition(Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 value;
  
  if (self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0) {
    UVar1 = NagashLiberMortisAbility__GetTomeCentralPos(self->_owningAbility,(void *)0x0);
    self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      value.x = UVar1.x + self->_x;
      value.z = UVar1.z + 0.0;
      value.y = UVar1.y + self->_y;
      Transform__set_position(self_00,value,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d3dcc Wilson.Objects.Enemies.EnemyLiberMortis$$UpdateDepth

void EnemyLiberMortis__UpdateDepth(Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  Wilson_Objects_Enemies_EnemyNagash *self_00;
  
  if (self->_delayCompleted == false) {
    return;
  }
  uVar2 = TweenExtensions__CompletedLoops(self->_xTweenNew,(void *)0x0);
  iVar1 = -1;
  if ((uVar2 & 1) == 0) {
    iVar1 = 1;
  }
  if ((self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0) &&
     (self_00 = self->_owningAbility->_nagash, self_00 != (Wilson_Objects_Enemies_EnemyNagash *)0x0)
     ) {
    iVar3 = ArcadeSprite__get_depth((ArcadeSprite *)self_00,(void *)0x0);
    ArcadeSprite__setDepth((ArcadeSprite *)self,iVar3 + iVar1,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d346c Wilson.Objects.Enemies.EnemyLiberMortis$$GetAttackPower

float EnemyLiberMortis__GetAttackPower(Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  Wilson_Objects_Enemies_EnemyNagash *pWVar1;
  float fVar2;
  
  if ((((self->_currentEnemyData != (VampireSurvivors_Data_Enemies_EnemyData *)0x0) &&
       (self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0)) &&
      (pWVar1 = self->_owningAbility->_nagash, pWVar1 != (Wilson_Objects_Enemies_EnemyNagash *)0x0))
     && (pWVar1->_bgm != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0)) {
    fVar2 = self->_currentEnemyData->power * self->AttackPowerModifier;
    if (pWVar1->_bgm->CurrentPhase == 5) {
      fVar2 = fVar2 * pWVar1->_phase4AbilityDamageModifier;
    }
    return fVar2;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d3e3c Wilson.Objects.Enemies.EnemyLiberMortis$$Die

void EnemyLiberMortis__Die(Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  EnemyLiberMortis__FakeDie(self,a1);
  return;
}


//@@ 073d3e40 Wilson.Objects.Enemies.EnemyLiberMortis$$FakeDie

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyLiberMortis__FakeDie(Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  int length;
  bool bVar1;
  void *pvVar2;
  List_Wilson_Objects_StatusEffects_StatusEffect *pLVar3;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long *plStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  long *plStack_60;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long *plStack_40;
  
  if ((bRam000000000864e504 & 1) == 0) {
    init_metadata(&MI_Dictionary_IStatusEffectEmitter__HashSet_StatusEffect___get_Values__);
    init_metadata(&MI_Dictionary_StatusEffectType__HashSet_StatusEffect___get_Values__);
    init_metadata(&MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___Dispose__);
    init_metadata(&MI_Enumerator_StatusEffectType__HashSet_StatusEffect___Dispose__);
    init_metadata(&MI_Enumerator_StatusEffect__Dispose__);
    init_metadata(&MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___MoveNext__);
    init_metadata(&MI_Enumerator_StatusEffectType__HashSet_StatusEffect___MoveNext__);
    init_metadata(&MI_Enumerator_StatusEffect__MoveNext__);
    init_metadata(&MI_Enumerator_StatusEffectType__HashSet_StatusEffect___get_Current__);
    init_metadata(&MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___get_Current__);
    init_metadata(&MI_Enumerator_StatusEffect__get_Current__);
    init_metadata(&MI_HashSet_StatusEffect__Clear__);
    init_metadata(&MI_HashSet_StatusEffectStatModification__Clear__);
    init_metadata(&MI_List_StatusEffect__Clear__);
    init_metadata(&MI_List_StatusEffect__GetEnumerator__);
    init_metadata(&MI_ValueCollection_StatusEffectType__HashSet_StatusEffect___GetEnumerator__);
    init_metadata(&MI_ValueCollection_IStatusEffectEmitter__HashSet_StatusEffect___GetEnumerator__);
    bRam000000000864e504 = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  plStack_40 = (long *)0x0;
  uStack_70 = 0;
  puStack_68 = (undefined8 *)0x0;
  plStack_60 = (long *)0x0;
  uStack_88 = 0;
  uStack_80 = 0;
  pvStack_78 = (void *)0x0;
  if (self->_awaitingRespawn != false) {
    return;
  }
  self->IsDead = true;
  self->_hp = self->_maxHp;
  if (self->body != (BaseBody *)0x0) {
    self->body->_enable = false;
    if (self->ActiveStatusEffects != (List_Wilson_Objects_StatusEffects_StatusEffect *)0x0) {
      List_object___GetEnumerator(self->ActiveStatusEffects,_MI_List_StatusEffect__GetEnumerator__);
      uStack_48 = uStack_98;
      uStack_50 = uStack_a0;
      plStack_40 = plStack_90;
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_50,_MI_Enumerator_StatusEffect__MoveNext__), bVar1) {
        if (plStack_40 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        (**(code **)(*plStack_40 + 0x1c8))(plStack_40,*(undefined8 *)(*plStack_40 + 0x1d0));
      }
      Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_StatusEffect__Dispose__);
      pLVar3 = self->ActiveStatusEffects;
      if (pLVar3 != (List_Wilson_Objects_StatusEffects_StatusEffect *)0x0) {
        length = pLVar3->_size;
        pLVar3->_size = 0;
        pLVar3->_version = pLVar3->_version + 1;
        if (0 < length) {
          Array__Clear((System_Array *)pLVar3->_items,0,length,(void *)0x0);
        }
        if ((self->ActiveStatusEffectsEffectTypeLookup !=
             (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0) &&
           (pvVar2 = Dictionary_Int32Enum__object___get_Values
                               (self->ActiveStatusEffectsEffectTypeLookup,
                                _MI_Dictionary_StatusEffectType__HashSet_StatusEffect___get_Values__
                               ), pvVar2 != (void *)0x0)) {
          ValueCollection_Int32Enum__object___GetEnumerator
                    (pvVar2,
                     _MI_ValueCollection_StatusEffectType__HashSet_StatusEffect___GetEnumerator__);
          uStack_70 = 0;
          plStack_60 = plStack_90;
          puStack_68 = &uStack_50;
          while (bVar1 = Enumerator_Int32Enum__object___MoveNext
                                   ((int)&uStack_70,
                                    _MI_Enumerator_StatusEffectType__HashSet_StatusEffect___MoveNext__
                                   ), bVar1) {
            if (plStack_60 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            HashSet_object___Clear(plStack_60,_MI_HashSet_StatusEffect__Clear__);
          }
          Enumerator_Int32Enum__object___Dispose
                    ((int)&uStack_70,
                     _MI_Enumerator_StatusEffectType__HashSet_StatusEffect___Dispose__);
          if ((self->ActiveStatusEffectsEffectSourceLookup != (void *)0x0) &&
             (pvVar2 = Dictionary_object__object___get_Values
                                 (self->ActiveStatusEffectsEffectSourceLookup,
                                  _MI_Dictionary_IStatusEffectEmitter__HashSet_StatusEffect___get_Values__
                                 ), pvVar2 != (void *)0x0)) {
            ValueCollection_object__object___GetEnumerator
                      (pvVar2,
                       _MI_ValueCollection_IStatusEffectEmitter__HashSet_StatusEffect___GetEnumerator__
                      );
            while (bVar1 = Enumerator_object__object___MoveNext
                                     ((int)&uStack_88,
                                      _MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___MoveNext__
                                     ), bVar1) {
              if (pvStack_78 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              HashSet_object___Clear(pvStack_78,_MI_HashSet_StatusEffect__Clear__);
            }
            Enumerator_object__object___Dispose
                      ((int)&uStack_88,
                       _MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___Dispose__);
            if (self->AppliedStatusEffectStatModifications != (void *)0x0) {
              HashSet_object___Clear
                        (self->AppliedStatusEffectStatModifications,
                         _MI_HashSet_StatusEffectStatModification__Clear__);
              if (self->_blinkTimeout != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
                Timer__Cancel(self->_blinkTimeout,(void *)0x0);
              }
              self->_awaitingRespawn = true;
              EnemyController__PlayDeathAnimation
                        ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
              (*self->klass->vt_GiveReward)(self,0,self->klass->mi_GiveReward);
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


//@@ 073d429c Wilson.Objects.Enemies.EnemyLiberMortis$$GetXpToDrop

float EnemyLiberMortis__GetXpToDrop(Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  bool bVar1;
  Wilson_Objects_Enemies_EnemyNagash *self_00;
  float fVar2;
  
  if ((self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0) &&
     (self_00 = self->_owningAbility->_nagash, self_00 != (Wilson_Objects_Enemies_EnemyNagash *)0x0)
     ) {
    bVar1 = EnemyNagash__ShouldDropXpNow(self_00,(void *)0x0);
    if (bVar1) {
      fVar2 = EnemyController__GetXpToDrop
                        ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
      return fVar2;
    }
    return 0.0;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d42e0 Wilson.Objects.Enemies.EnemyLiberMortis$$OnDeathAnimationComplete

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyLiberMortis__OnDeathAnimationComplete
               (Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  
  if ((bRam000000000864e505 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_RespawnAfterX__);
    bRam000000000864e505 = 1;
  }
  if (self->_awaitingRespawn != false) {
    ArcadeSprite__setAlpha((ArcadeSprite *)self,0.0,(void *)0x0);
    ArcadeSprite__setVisible((ArcadeSprite *)self,false,(void *)0x0);
    if (self->_respawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
      Timer__Cancel(self->_respawnTimer,(void *)0x0);
    }
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_RespawnAfterX__,(void *)0x0);
    pVVar1 = TimerHelper__RegisterMillis
                       (2000.0,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                        (void *)0x0);
    self->_respawnTimer = pVVar1;
    write_barrier(&self->_respawnTimer);
    return;
  }
  EnemyController__OnDeathAnimationComplete
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073d43d0 Wilson.Objects.Enemies.EnemyLiberMortis$$RespawnAfterX

void EnemyLiberMortis__RespawnAfterX(Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  void *extraout_x1;
  
  if (self->_respawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_respawnTimer,(void *)0x0);
    a1 = extraout_x1;
  }
  self->_awaitingRespawn = false;
  self->IsDead = false;
  EnemyLiberMortis__BecomeVisible(self,a1);
  return;
}


//@@ 073d43fc Wilson.Objects.Enemies.EnemyLiberMortis$$GetDamaged

void EnemyLiberMortis__GetDamaged
               (Wilson_Objects_Enemies_EnemyLiberMortis *self,float value,int showHitVfx,
               float damageKb,int weaponType,bool hasKb,int damageType,void *a7)

{
  if ((self->_awaitingRespawn == false) && (self->_delayCompleted != false)) {
    EnemyController__GetDamaged
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,value,showHitVfx,damageKb
               ,weaponType,hasKb,damageType,(void *)0x0);
    return;
  }
  return;
}


//@@ 073d441c Wilson.Objects.Enemies.EnemyLiberMortis$$OnPlayerOverlap

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyLiberMortis__OnPlayerOverlap
               (Wilson_Objects_Enemies_EnemyLiberMortis *self,
               VampireSurvivors_Objects_Characters_CharacterController *player,void *a2)

{
  Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *pWVar1;
  Wilson_Objects_StatusEffects_GenericStatusEffectEmitter *effectSource;
  float duration;
  float speedDecrease;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  
  if ((bRam000000000864e506 & 1) == 0) {
    init_metadata(&EnemyLiberMortis_TypeInfo);
    init_metadata(&SlowedStatusEffect_TypeInfo);
    init_metadata(&StatusEffectHelper_TypeInfo);
    bRam000000000864e506 = 1;
  }
  EnemyController__OnPlayerOverlap
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,player,(void *)0x0);
  if (cRam00000000086460f2 == '\0') {
    init_metadata(&Vector2_TypeInfo);
    cRam00000000086460f2 = '\x01';
  }
  pWVar1 = self->_owningAbility;
  if ((pWVar1 != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0) &&
     (player != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
    CharacterController__DoKnockback
              (player,*(UnityEngine_Vector2 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x20),
               pWVar1->_hitKnockbackDuration,pWVar1->_hitKnockbackSpeed,(void *)0x0);
    if (*(int *)&EnemyLiberMortis_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    pWVar1 = self->_owningAbility;
    if (pWVar1 != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0) {
      effectSource = EnemyLiberMortis_TypeInfo->statics->LiberMortisEmitter;
      speedDecrease = pWVar1->_hitSlowAmount;
      duration = pWVar1->_hitSlowDurationMs;
      if (*(int *)&SlowedStatusEffect_TypeInfo->field_0xe4 == 0) {
        rt_class_init(SlowedStatusEffect_TypeInfo);
      }
      SlowedStatusEffect__MakeData
                ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_50,duration,speedDecrease,
                 (void *)0x0);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      auStack_70._8_8_ = auStack_50._8_8_;
      auStack_70._0_8_ = auStack_50._0_8_;
      auStack_70._24_8_ = auStack_50._24_8_;
      auStack_70._16_8_ = auStack_50._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (player,effectSource,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_70,
                 (void *)0x0,false,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d4580 Wilson.Objects.Enemies.EnemyLiberMortis$$Expire

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyLiberMortis__Expire(Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  DG_Tweening_TweenCallback *self_00;
  
  if ((bRam000000000864e507 & 1) == 0) {
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_Tween___);
    bRam000000000864e507 = 1;
  }
  if (self->_respawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_respawnTimer,(void *)0x0);
  }
  if (self->_startTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_startTimer,(void *)0x0);
  }
  pDVar1 = self->_fadeTween;
  self->_awaitingRespawn = false;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  if (self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashLiberMortisAbility *)0x0) {
    pDVar1 = DOTweenModuleSprite__DOFade
                       (self->_EnemyRenderer,0.0,self->_owningAbility->_fadeOutDurationMs * 0.001,
                        (void *)0x0);
    pDVar1 = TweenExtensions__SetGameId(pDVar1,(void *)0x0);
    self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,(void *)0x0);
    pDVar1 = TweenSettingsExtensions__OnComplete_object_(pDVar1,self_00,_MI_OnComplete_Tween___);
    self->_fadeTween = pDVar1;
    write_barrier(&self->_fadeTween);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d4694 Wilson.Objects.Enemies.EnemyLiberMortis$$Despawn

void EnemyLiberMortis__Despawn(Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  DG_Tweening_Tween *pDVar1;
  
  pDVar1 = self->_xTweenNew;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  pDVar1 = self->_yTweenNew;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  pDVar1 = self->_scaleTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  pDVar1 = self->_fadeTween;
  if ((pDVar1 != (DG_Tweening_Tween *)0x0) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,(void *)0x0);
  }
  if (self->_startTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_startTimer,(void *)0x0);
  }
  if (self->_respawnTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_respawnTimer,(void *)0x0);
  }
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073d4810 Wilson.Objects.Enemies.EnemyLiberMortis$$<BecomeVisible>b__25_0

void EnemyLiberMortis___BecomeVisible_b__25_0
               (Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  if (self->body != (BaseBody *)0x0) {
    self->body->_enable = true;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073d482c Wilson.Objects.Enemies.EnemyLiberMortis$$<SetupMovementTweens>b__26_0

float EnemyLiberMortis___SetupMovementTweens_b__26_0
                (Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  return self->_x;
}


//@@ 073d4834 Wilson.Objects.Enemies.EnemyLiberMortis$$<SetupMovementTweens>b__26_1

void EnemyLiberMortis___SetupMovementTweens_b__26_1
               (Wilson_Objects_Enemies_EnemyLiberMortis *self,float x,void *a2)

{
  self->_x = x;
  return;
}


//@@ 073d483c Wilson.Objects.Enemies.EnemyLiberMortis$$<SetupMovementTweens>b__26_2

float EnemyLiberMortis___SetupMovementTweens_b__26_2
                (Wilson_Objects_Enemies_EnemyLiberMortis *self,void *a1)

{
  return self->_y;
}


//@@ 073d4844 Wilson.Objects.Enemies.EnemyLiberMortis$$<SetupMovementTweens>b__26_3

void EnemyLiberMortis___SetupMovementTweens_b__26_3
               (Wilson_Objects_Enemies_EnemyLiberMortis *self,float x,void *a2)

{
  self->_y = x;
  return;
}


//@@ 073d9008 Wilson.Objects.Enemies.EnemyMortarion$$GetOuterBoxPush

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UnityEngine_Vector2
EnemyMortarion__GetOuterBoxPush(Wilson_Objects_Enemies_EnemyMortarion *self,void *a1)

{
  float fVar1;
  UnityEngine_Transform *self_00;
  float fVar2;
  float fVar3;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector3 UVar9;
  float fVar4;
  
  if (self->cam != (UnityEngine_Camera *)0x0) {
    fVar2 = Camera__get_orthographicSize(self->cam,(void *)0x0);
    if (self->cam != (UnityEngine_Camera *)0x0) {
      fVar3 = Camera__get_aspect(self->cam,(void *)0x0);
      if ((self->cam != (UnityEngine_Camera *)0x0) &&
         (self_00 = Component__get_transform((UnityEngine_Component *)self->cam,(void *)0x0),
         self_00 != (UnityEngine_Transform *)0x0)) {
        UVar9 = Transform__get_position(self_00,(void *)0x0);
        if (self->body != (BaseBody *)0x0) {
          fVar6 = self->_camBoundsPadding;
          fVar7 = fVar6 + (UVar9.x - fVar2 * fVar3);
          UVar8 = float2__op_Implicit(self->body->_center,(void *)0x0);
          fVar4 = UVar8.y;
          fVar1 = UVar8.x;
          if (cRam000000000862ef70 == '\0') {
            init_metadata(&Vector2_TypeInfo);
            cRam000000000862ef70 = '\x01';
          }
          fVar5 = fVar6 + (UVar9.y - fVar2);
          if ((fVar1 < fVar7) || (fVar7 = (fVar2 * fVar3 + UVar9.x) - fVar6, fVar7 < fVar1)) {
            fVar3 = (fVar7 - fVar1) * self->_pushStrength;
          }
          else {
            fVar3 = **(float **)(_Vector2_TypeInfo + 0xb8);
          }
          if ((fVar4 < fVar5) || (fVar5 = (fVar2 + UVar9.y) - fVar6, fVar5 < fVar4)) {
            fVar2 = (fVar5 - fVar4) * self->_pushStrength;
          }
          else {
            fVar2 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
          }
          UVar8.y = fVar2;
          UVar8.x = fVar3;
          return UVar8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e9c10 Wilson.Objects.Enemies.EnemyTormentedSpirit$$get_AttackPower

float EnemyTormentedSpirit__get_AttackPower
                (Wilson_Objects_Enemies_EnemyTormentedSpirit *self,void *a1)

{
  float fVar1;
  
  fVar1 = EnemyTormentedSpirit__GetAttackPower(self,a1);
  return fVar1;
}


//@@ 073e9c64 Wilson.Objects.Enemies.EnemyTormentedSpirit$$InitEnemy

void EnemyTormentedSpirit__InitEnemy
               (Wilson_Objects_Enemies_EnemyTormentedSpirit *self,int enemyType,void *a2)

{
  EnemyController__InitEnemy
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,enemyType,(void *)0x0);
  ArcadeSprite__setVisible((ArcadeSprite *)self,false,(void *)0x0);
  ArcadeSprite__setScale((ArcadeSprite *)self,0.0,(Nullable_float)0x0,(void *)0x0);
  if (self->body != (BaseBody *)0x0) {
    self->body->_enable = false;
    self->IsCullable = false;
    self->ConditionalCanMove = false;
    self->_shown = false;
    self->KnockBack = 0.0;
    EnemyController__OverrideIsProjectile
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,true,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e9ccc Wilson.Objects.Enemies.EnemyTormentedSpirit$$FireTowardsPlayer

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyTormentedSpirit__FireTowardsPlayer
               (Wilson_Objects_Enemies_EnemyTormentedSpirit *self,
               Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *ability,int index,void *a3
               )

{
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar1;
  Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *pWVar2;
  float fVar3;
  
  if ((bRam000000000864e5be & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_Fire__);
    bRam000000000864e5be = 1;
  }
  self->_owningAbility = ability;
  write_barrier(&self->_owningAbility,ability);
  self->_index = index;
  if (self->_fireDelayTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_fireDelayTimer,(void *)0x0);
  }
  pWVar2 = self->_owningAbility;
  if (pWVar2 != (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0) {
    fVar3 = pWVar2->_intervalBetweenShotsMs;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_Fire__,(void *)0x0);
    pVVar1 = TimerHelper__RegisterMillis
                       (fVar3 * (float)index,self_00,(void *)0x0,false,false,
                        (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
    self->_fireDelayTimer = pVVar1;
    write_barrier(&self->_fireDelayTimer);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073e9dc0 Wilson.Objects.Enemies.EnemyTormentedSpirit$$Fire

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyTormentedSpirit__Fire(Wilson_Objects_Enemies_EnemyTormentedSpirit *self,void *a1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  Wilson_Objects_Enemies_EnemyNagash *pWVar4;
  UnityEngine_Transform *pUVar5;
  void *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar6;
  QFSW_MOP2_ObjectPool *self_02;
  Wilson_Objects_WarningZone *pWVar7;
  System_Action *self_03;
  Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *pWVar8;
  VampireSurvivors_Framework_GameManager *pVVar9;
  long lVar10;
  ArcadeTransform *pAVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  UnityEngine_Vector2 UVar16;
  Unity_Mathematics_float2 UVar17;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Vector3 value;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  void *pvStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  void *pvStack_90;
  
  if ((bRam000000000864e5bf & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnWarningCompleted__);
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&MI_PickRnd_CharacterController___);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__Add__);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&MI_List_CharacterController___ctor__);
    init_metadata(&MI_List_CharacterController__get_Count__);
    init_metadata(&List_CharacterController__TypeInfo);
    init_metadata(&MI_GetObjectComponent_WarningZone___);
    bRam000000000864e5bf = 1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  pvStack_90 = (void *)0x0;
  if (((self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0) &&
      (pWVar4 = self->_owningAbility->_nagash, pWVar4 != (Wilson_Objects_Enemies_EnemyNagash *)0x0))
     && (pUVar5 = Component__get_transform((UnityEngine_Component *)pWVar4,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) {
    UVar18 = Transform__get_position(pUVar5,(void *)0x0);
    pWVar8 = self->_owningAbility;
    if (pWVar8 != (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0) {
      fVar12 = Random__Range((pWVar8->_spawnOffsetXRange).x,(pWVar8->_spawnOffsetXRange).y,
                             (void *)0x0);
      pWVar8 = self->_owningAbility;
      if (pWVar8 != (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0) {
        fVar13 = Random__Range((pWVar8->_spawnOffsetYRange).x,(pWVar8->_spawnOffsetYRange).y,
                               (void *)0x0);
        if (((self->_owningAbility !=
              (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0) &&
            (pWVar4 = self->_owningAbility->_nagash,
            pWVar4 != (Wilson_Objects_Enemies_EnemyNagash *)0x0)) &&
           (pUVar5 = Component__get_transform((UnityEngine_Component *)pWVar4,(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          fVar12 = UVar18.x + fVar12;
          fVar13 = UVar18.y + fVar13;
          fVar15 = UVar18.z + 0.0;
          UVar18.y = fVar13;
          UVar18.x = fVar12;
          UVar18.z = fVar15;
          UVar18 = Transform__InverseTransformPoint(pUVar5,UVar18,(void *)0x0);
          (self->_startPosRelative).x = UVar18.x;
          (self->_startPosRelative).y = UVar18.y;
          (self->_startPosRelative).z = UVar18.z;
          pUVar5 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            value.y = fVar13;
            value.x = fVar12;
            value.z = fVar15;
            Transform__set_position(pUVar5,value,(void *)0x0);
            self_00 = (void *)object_new(_List_CharacterController__TypeInfo);
            List_object____ctor(self_00,_MI_List_CharacterController___ctor__);
            pVVar9 = GM_TypeInfo->statics->Core;
            if ((pVVar9 != (VampireSurvivors_Framework_GameManager *)0x0) &&
               (self_01 = pVVar9->_mainCharacters,
               self_01 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
              List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
              pvStack_90 = pvStack_a8;
              uStack_98 = uStack_b0;
              uStack_a0 = uStack_b8;
LAB_073ea018:
              bVar3 = Enumerator_object___MoveNext
                                ((int)&uStack_a0,_MI_Enumerator_CharacterController__MoveNext__);
              lVar2 = _MI_List_CharacterController__Add__;
              if (bVar3) {
                if (pvStack_90 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                if (*(char *)((long)pvStack_90 + 0x341) == '\0') {
                  if (self_00 != (void *)0x0) {
                    lVar10 = *(long *)((long)self_00 + 0x10);
                    *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
                    if (lVar10 != 0) {
                      uVar1 = *(uint *)((long)self_00 + 0x18);
                      if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                        *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
                        *(void **)(lVar10 + (long)(int)uVar1 * 8 + 0x20) = pvStack_90;
                        write_barrier();
                      }
                      else {
                        List_object___AddWithResize
                                  (self_00,pvStack_90,
                                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                      }
                      goto LAB_073ea018;
                    }
                  }
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                goto LAB_073ea018;
              }
              Enumerator_object___Dispose
                        ((int)&uStack_a0,_MI_Enumerator_CharacterController__Dispose__);
              if (self_00 != (void *)0x0) {
                if (*(int *)((long)self_00 + 0x18) == 0) {
                  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
                  return;
                }
                pVVar6 = Extensions__PickRnd_object_(self_00,_MI_PickRnd_CharacterController___);
                self->_targetPlayer = pVVar6;
                write_barrier(&self->_targetPlayer,pVVar6);
                UVar16 = Random__get_insideUnitCircle((void *)0x0);
                fVar13 = UVar16.y;
                fVar12 = UVar16.x;
                if (cRam000000000862ef6c == '\0') {
                  init_metadata(&Math_TypeInfo);
                  cRam000000000862ef6c = '\x01';
                }
                if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                  rt_class_init();
                }
                fVar15 = SQRT(fVar12 * fVar12 + fVar13 * fVar13);
                if (fVar15 <= 1e-05) {
                  if (cRam000000000862ef70 == '\0') {
                    init_metadata(&Vector2_TypeInfo);
                    cRam000000000862ef70 = '\x01';
                  }
                  uVar14 = **(undefined8 **)(_Vector2_TypeInfo + 0xb8);
                }
                else {
                  uVar14 = CONCAT44(fVar13 / fVar15,fVar12 / fVar15);
                }
                if (self->_owningAbility !=
                    (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0) {
                  fVar12 = Random__Range(0.0,self->_owningAbility->_targetRandomOffsetRange,
                                         (void *)0x0);
                  pVVar6 = self->_targetPlayer;
                  if ((pVVar6 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) &&
                     (pUVar5 = pVVar6->_cachedTransform, pUVar5 != (UnityEngine_Transform *)0x0)) {
                    fVar13 = (float)uVar14 * fVar12;
                    UVar18 = Transform__get_position(pUVar5,(void *)0x0);
                    pWVar8 = self->_owningAbility;
                    fVar15 = fVar13 + UVar18.x;
                    (self->_targetPos).x = fVar15;
                    (self->_targetPos).y = (float)((ulong)uVar14 >> 0x20) * fVar12 + UVar18.y;
                    (self->_targetPos).z = UVar18.z + 0.0;
                    if ((pWVar8 != (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0)
                       && ((pWVar4 = pWVar8->_nagash,
                           pWVar4 != (Wilson_Objects_Enemies_EnemyNagash *)0x0 &&
                           (pUVar5 = ArcadeSprite__get_CachedTrans
                                               ((ArcadeSprite *)pWVar4,(void *)0x0),
                           pUVar5 != (UnityEngine_Transform *)0x0)))) {
                      UVar18 = Transform__get_position(pUVar5,(void *)0x0);
                      UVar17 = float2__op_Implicit(UVar18._0_8_,(void *)0x0);
                      if (pWVar4->body != (BaseBody *)0x0) {
                        pAVar11 = pWVar4->body->_transform;
                        if (pAVar11 == (ArcadeTransform *)0x0) goto LAB_073ea400;
                        *(float *)(pAVar11 + 0x48) = UVar17.x;
                        *(float *)(pAVar11 + 0x4c) = UVar17.y;
                      }
                      if (cRam000000000862f2a4 == '\0') {
                        init_metadata(&Math_TypeInfo);
                        cRam000000000862f2a4 = '\x01';
                      }
                      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                        rt_class_init();
                      }
                      pWVar8 = self->_owningAbility;
                      if (pWVar8 != (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0
                         ) {
                        fVar15 = fVar15 - UVar17.x;
                        if (SQRT(fVar15 * fVar15) < pWVar8->_minTargetingDistFromNagash) {
                          pWVar4 = pWVar8->_nagash;
                          if ((pWVar4 == (Wilson_Objects_Enemies_EnemyNagash *)0x0) ||
                             (pUVar5 = ArcadeSprite__get_CachedTrans
                                                 ((ArcadeSprite *)pWVar4,(void *)0x0),
                             pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_073ea400;
                          UVar18 = Transform__get_position(pUVar5,(void *)0x0);
                          UVar17 = float2__op_Implicit(UVar18._0_8_,(void *)0x0);
                          if (pWVar4->body != (BaseBody *)0x0) {
                            pAVar11 = pWVar4->body->_transform;
                            if (pAVar11 == (ArcadeTransform *)0x0) goto LAB_073ea400;
                            *(float *)(pAVar11 + 0x48) = UVar17.x;
                            *(float *)(pAVar11 + 0x4c) = UVar17.y;
                          }
                          if (self->_owningAbility ==
                              (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0)
                          goto LAB_073ea400;
                          (self->_targetPos).x =
                               fVar13 + (UVar17.x -
                                        self->_owningAbility->_minTargetingDistFromNagash);
                        }
                        self_02 = HeroVfxManager__GetPool(0x1451,(void *)0x0);
                        UVar18 = self->_targetPos;
                        if (cRam000000000862ed0e == '\0') {
                          init_metadata(&Quaternion_TypeInfo);
                          cRam000000000862ed0e = '\x01';
                        }
                        if (self_02 != (QFSW_MOP2_ObjectPool *)0x0) {
                          pWVar7 = ObjectPool__GetObjectComponent_object_
                                             (self_02,UVar18,
                                              **(UnityEngine_Quaternion **)
                                                (_Quaternion_TypeInfo + 0xb8),
                                              _MI_GetObjectComponent_WarningZone___);
                          self->_warningZoneInstance = pWVar7;
                          write_barrier(&self->_warningZoneInstance,pWVar7);
                          pWVar7 = self->_warningZoneInstance;
                          self_03 = (System_Action *)object_new(Action_TypeInfo);
                          Action___ctor(self_03,self,(int)_MI_OnWarningCompleted__,(void *)0x0);
                          if (pWVar7 != (Wilson_Objects_WarningZone *)0x0) {
                            WarningZone__add_OnWarningCompleted(pWVar7,self_03,(void *)0x0);
                            if ((self->_owningAbility !=
                                 (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0)
                               && (self->_warningZoneInstance != (Wilson_Objects_WarningZone *)0x0))
                            {
                              WarningZone__PlayCircleWarning
                                        (self->_warningZoneInstance,0x3c,
                                         self->_owningAbility->_warningDurationMs,2,true,true,true,
                                         true,-1.0,(void *)0x0);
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
LAB_073ea400:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073ea460 Wilson.Objects.Enemies.EnemyTormentedSpirit$$ProcessWiggle

void EnemyTormentedSpirit__ProcessWiggle(Wilson_Objects_Enemies_EnemyTormentedSpirit *self,void *a1)

{
  if (self->IsProjectile != false) {
    return;
  }
  EnemyController__ProcessWiggle
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073ea474 Wilson.Objects.Enemies.EnemyTormentedSpirit$$OnWarningCompleted

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyTormentedSpirit__OnWarningCompleted
               (Wilson_Objects_Enemies_EnemyTormentedSpirit *self,void *a1)

{
  UnityEngine_Vector3 *pUVar1;
  UnityEngine_Vector2 p2;
  undefined8 uVar2;
  char cVar3;
  void *pvVar4;
  UnityEngine_Transform *pUVar5;
  void *pvVar6;
  DG_Tweening_Tween *pDVar7;
  Wilson_Objects_Enemies_EnemyNagash *self_00;
  VampireSurvivors_App_Scripts_Framework_Curves_QuadraticBezierCurve *self_01;
  void *self_02;
  DG_Tweening_TweenCallback *pDVar8;
  void *extraout_x1;
  void *a1_00;
  code *UNRECOVERED_JUMPTABLE;
  long lVar9;
  Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *pWVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector3 UVar23;
  UnityEngine_Vector2 p1;
  
  if ((bRam000000000864e5c0 & 1) == 0) {
    init_metadata(&DOGetter_float__TypeInfo);
    init_metadata(&DOSetter_float__TypeInfo);
    init_metadata(&DOTween_TypeInfo);
    init_metadata(&MI_OnTargetReached__);
    init_metadata(&QuadraticBezierCurve_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&MI_OnComplete_Tween___);
    init_metadata(&MI_OnUpdate_TweenerCore_float__float__FloatOptions____);
    init_metadata(&MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
    init_metadata(&MI___c__DisplayClass20_0__OnWarningCompleted_b__0__);
    init_metadata(&MI___c__DisplayClass20_0__OnWarningCompleted_b__1__);
    init_metadata(&MI___c__DisplayClass20_0__OnWarningCompleted_b__2__);
    init_metadata(&__c__DisplayClass20_0_TypeInfo);
    bRam000000000864e5c0 = 1;
    a1 = extraout_x1;
  }
  pvVar4 = (void *)object_new(___c__DisplayClass20_0_TypeInfo,a1);
  Object___ctor(pvVar4,(void *)0x0);
  if (pvVar4 != (void *)0x0) {
    *(undefined8 *)((long)pvVar4 + 0x18) = self;
    write_barrier((undefined8 *)((long)pvVar4 + 0x18),self);
    EnemyTormentedSpirit__CleanupWarningZone(self,a1_00);
    ArcadeSprite__setVisible((ArcadeSprite *)self,true,(void *)0x0);
    if (self->body != (BaseBody *)0x0) {
      self->body->_enable = true;
      pUVar5 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      if (cRam000000000862eddc == '\0') {
        init_metadata(&Vector3_TypeInfo);
        cRam000000000862eddc = '\x01';
      }
      if (self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0)
      {
        pvVar6 = ShortcutExtensions__DOScale
                           (pUVar5,*(UnityEngine_Vector3 *)
                                    (*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                            self->_owningAbility->_scaleDuration * 0.001,(void *)0x0);
        pDVar7 = TweenSettingsExtensions__SetEase_object_
                           (pvVar6,1,_MI_SetEase_TweenerCore_Vector3__Vector3__VectorOptions____);
        pDVar7 = TweenExtensions__SetGameId(pDVar7,(void *)0x0);
        self->_scaleTween = pDVar7;
        write_barrier(&self->_scaleTween,pDVar7);
        if (((self->_owningAbility !=
              (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0) &&
            (self_00 = self->_owningAbility->_nagash,
            self_00 != (Wilson_Objects_Enemies_EnemyNagash *)0x0)) &&
           (pUVar5 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          UVar23 = Transform__TransformPoint(pUVar5,self->_startPosRelative,(void *)0x0);
          fVar13 = UVar23.y;
          fVar16 = UVar23.x;
          pUVar1 = &self->_targetPos;
          fVar17 = pUVar1->x;
          fVar22 = (self->_targetPos).y;
          p2.x = pUVar1->x;
          p2.y = pUVar1->y;
          fVar18 = (self->_targetPos).z;
          if (cRam000000000862f4d2 == '\0') {
            init_metadata(&Math_TypeInfo);
            cRam000000000862f4d2 = '\x01';
          }
          fVar17 = fVar17 - fVar16;
          fVar18 = fVar18 - UVar23.z;
          fVar22 = fVar22 - fVar13;
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          fVar12 = SQRT(fVar18 * fVar18 + fVar17 * fVar17 + fVar22 * fVar22);
          if (fVar12 <= 1e-05) {
            if (cRam000000000862ed10 == '\0') {
              init_metadata(&Vector3_TypeInfo);
              cRam000000000862ed10 = '\x01';
            }
            pfVar11 = *(float **)(_Vector3_TypeInfo + 0xb8);
            fVar19 = *pfVar11;
            fVar20 = pfVar11[1];
            fVar18 = pfVar11[2];
          }
          else {
            fVar19 = fVar17 / fVar12;
            fVar20 = fVar22 / fVar12;
            fVar18 = fVar18 / fVar12;
          }
          if (cRam000000000862ed11 == '\0') {
            init_metadata(&Vector3_TypeInfo);
            cRam000000000862ed11 = '\x01';
          }
          lVar9 = *(long *)(_Vector3_TypeInfo + 0xb8);
          fVar12 = *(float *)(lVar9 + 0x4c);
          fVar14 = *(float *)(lVar9 + 0x50);
          fVar15 = *(float *)(lVar9 + 0x48);
          if (cRam000000000862f4d2 == '\0') {
            init_metadata(&Math_TypeInfo);
            cRam000000000862f4d2 = '\x01';
          }
          fVar21 = fVar20 * fVar14 - fVar18 * fVar12;
          fVar14 = fVar18 * fVar15 - fVar19 * fVar14;
          fVar12 = fVar19 * fVar12 - fVar20 * fVar15;
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          fVar12 = SQRT(fVar12 * fVar12 + fVar21 * fVar21 + fVar14 * fVar14);
          if (fVar12 <= 1e-05) {
            if (cRam000000000862ed10 == '\0') {
              init_metadata(&Vector3_TypeInfo);
              cRam000000000862ed10 = '\x01';
            }
            fVar21 = **(float **)(_Vector3_TypeInfo + 0xb8);
            fVar14 = (*(float **)(_Vector3_TypeInfo + 0xb8))[1];
          }
          else {
            fVar21 = fVar21 / fVar12;
            fVar14 = fVar14 / fVar12;
          }
          pWVar10 = self->_owningAbility;
          if (pWVar10 != (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0) {
            fVar12 = Random__Range(pWVar10->_curveOffsetMin,pWVar10->_curveOffsetMax,(void *)0x0);
            self_01 = (VampireSurvivors_App_Scripts_Framework_Curves_QuadraticBezierCurve *)
                      object_new(QuadraticBezierCurve_TypeInfo);
            p1.y = fVar13 + fVar22 * 0.5 + fVar14 * fVar12;
            p1.x = fVar16 + fVar17 * 0.5 + fVar21 * fVar12;
            QuadraticBezierCurve___ctor(self_01,UVar23._0_8_,p1,p2,(void *)0x0);
            *(undefined8 *)((long)pvVar4 + 0x20) = self_01;
            write_barrier((undefined8 *)((long)pvVar4 + 0x20),self_01);
            cVar3 = cRam000000000862f4d2;
            (self->_lastPos).x = fVar16;
            (self->_lastPos).y = fVar13;
            if (cVar3 == '\0') {
              init_metadata(&Math_TypeInfo);
              cRam000000000862f4d2 = '\x01';
            }
            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            fVar16 = SQRT(fVar18 * fVar18 + fVar19 * fVar19 + fVar20 * fVar20);
            if (fVar16 <= 1e-05) {
              if (cRam000000000862ed10 == '\0') {
                init_metadata(&Vector3_TypeInfo);
                cRam000000000862ed10 = '\x01';
              }
              pfVar11 = *(float **)(_Vector3_TypeInfo + 0xb8);
              fVar19 = *pfVar11;
              fVar20 = pfVar11[1];
              fVar18 = pfVar11[2];
            }
            else {
              fVar19 = fVar19 / fVar16;
              fVar20 = fVar20 / fVar16;
              fVar18 = fVar18 / fVar16;
            }
            (self->_shootDir).x = fVar19;
            (self->_shootDir).y = fVar20;
            (self->_shootDir).z = fVar18;
            EnemyController__OverrideIsProjectile
                      ((VampireSurvivors_Objects_Characters_EnemyController *)self,true,(void *)0x0)
            ;
            uVar2 = _DOGetter_float__TypeInfo;
            *(undefined4 *)((long)pvVar4 + 0x10) = 0;
            pvVar6 = (void *)object_new(uVar2);
            DOGetter_float____ctor
                      (pvVar6,pvVar4,(int)_MI___c__DisplayClass20_0__OnWarningCompleted_b__0__,
                       (void *)0x0);
            self_02 = (void *)object_new(_DOSetter_float__TypeInfo);
            DOSetter_float____ctor
                      (self_02,pvVar4,(int)_MI___c__DisplayClass20_0__OnWarningCompleted_b__1__,
                       (void *)0x0);
            if (self->_owningAbility !=
                (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0) {
              fVar16 = self->_owningAbility->_moveDuration;
              if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              pvVar6 = DOTween__To(pvVar6,self_02,1.0,fVar16 * 0.001,(void *)0x0);
              pDVar8 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor
                        (pDVar8,pvVar4,(int)_MI___c__DisplayClass20_0__OnWarningCompleted_b__2__,
                         (void *)0x0);
              pDVar7 = TweenSettingsExtensions__OnUpdate_object_
                                 (pvVar6,pDVar8,
                                  _MI_OnUpdate_TweenerCore_float__float__FloatOptions____);
              pDVar7 = TweenExtensions__SetGameId(pDVar7,(void *)0x0);
              pDVar8 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(pDVar8,self,(int)_MI_OnTargetReached__,(void *)0x0);
              pDVar7 = TweenSettingsExtensions__OnComplete_object_
                                 (pDVar7,pDVar8,_MI_OnComplete_Tween___);
              self->_moveTween = pDVar7;
              write_barrier(&self->_moveTween,pDVar7);
              pvVar4 = self->klass->mi_SetFlipX;
              UNRECOVERED_JUMPTABLE = self->klass->vt_SetFlipX;
              self->_shown = true;
                    /* WARNING: Could not recover jumptable at 0x073eaaf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE)(self,pvVar4);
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


//@@ 073eabf4 Wilson.Objects.Enemies.EnemyTormentedSpirit$$SetFlipX

void EnemyTormentedSpirit__SetFlipX
               (Wilson_Objects_Enemies_EnemyTormentedSpirit *self,bool flip,void *a2)

{
  if (self->IsProjectile == false) {
    EnemyController__SetFlipX
              ((VampireSurvivors_Objects_Characters_EnemyController *)self,flip,(void *)0x0);
    return;
  }
  if (self->_EnemyRenderer != (UnityEngine_SpriteRenderer *)0x0) {
    SpriteRenderer__set_flipX(self->_EnemyRenderer,0.0 < (self->_shootDir).x,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073eac30 Wilson.Objects.Enemies.EnemyTormentedSpirit$$UpdateDepth

void EnemyTormentedSpirit__UpdateDepth(Wilson_Objects_Enemies_EnemyTormentedSpirit *self,void *a1)

{
  if (self->IsProjectile != false) {
    ArcadeSprite__setDepth((ArcadeSprite *)self,0x3e9,(void *)0x0);
    return;
  }
  EnemyController__UpdateDepth
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073e9c14 Wilson.Objects.Enemies.EnemyTormentedSpirit$$GetAttackPower

float EnemyTormentedSpirit__GetAttackPower
                (Wilson_Objects_Enemies_EnemyTormentedSpirit *self,void *a1)

{
  Wilson_Objects_Enemies_EnemyNagash *pWVar1;
  float fVar2;
  
  if ((((self->_currentEnemyData != (VampireSurvivors_Data_Enemies_EnemyData *)0x0) &&
       (self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0))
      && (pWVar1 = self->_owningAbility->_nagash,
         pWVar1 != (Wilson_Objects_Enemies_EnemyNagash *)0x0)) &&
     (pWVar1->_bgm != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0)) {
    fVar2 = self->_currentEnemyData->power * self->AttackPowerModifier;
    if (pWVar1->_bgm->CurrentPhase == 5) {
      fVar2 = fVar2 * pWVar1->_phase4AbilityDamageModifier;
    }
    return fVar2;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073eac4c Wilson.Objects.Enemies.EnemyTormentedSpirit$$OnTargetReached

void EnemyTormentedSpirit__OnTargetReached
               (Wilson_Objects_Enemies_EnemyTormentedSpirit *self,void *a1)

{
  DG_Tweening_Tween *t;
  void *extraout_x1;
  
  t = self->_moveTween;
  if ((t != (DG_Tweening_Tween *)0x0) && (t->active != false)) {
    TweenExtensions__Kill(t,false,(void *)0x0);
    a1 = extraout_x1;
  }
  EnemyTormentedSpirit__RevertToNormalEnemyBehaviour(self,a1);
  return;
}


//@@ 073ead9c Wilson.Objects.Enemies.EnemyTormentedSpirit$$OnPlayerOverlap

void EnemyTormentedSpirit__OnPlayerOverlap
               (Wilson_Objects_Enemies_EnemyTormentedSpirit *self,
               VampireSurvivors_Objects_Characters_CharacterController *player,void *a2)

{
  bool bVar1;
  DG_Tweening_Tween *t;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  void *extraout_x1_01;
  Wilson_Objects_StatusEffects_GenericStatusEffectEmitter *effectSource;
  float duration;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  
  if ((bRam000000000864e5c1 & 1) == 0) {
    init_metadata(&EnemyTormentedSpirit_TypeInfo);
    init_metadata(&StatusEffectHelper_TypeInfo);
    init_metadata(&StunnedStatusEffect_TypeInfo);
    bRam000000000864e5c1 = 1;
  }
  EnemyController__OnPlayerOverlap
            ((VampireSurvivors_Objects_Characters_EnemyController *)self,player,(void *)0x0);
  if (self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0) {
    bVar1 = NagashTormentedSpiritsAbility__CanStun(self->_owningAbility,(void *)0x0);
    a1 = extraout_x1;
    if (!bVar1) {
LAB_073eaeb8:
      if (self->IsProjectile != false) {
        t = self->_moveTween;
        if ((t != (DG_Tweening_Tween *)0x0) && (t->active != false)) {
          TweenExtensions__Kill(t,false,(void *)0x0);
          a1 = extraout_x1_01;
        }
        EnemyTormentedSpirit__RevertToNormalEnemyBehaviour(self,a1);
      }
      return;
    }
    if (*(int *)&EnemyTormentedSpirit_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    if (self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0) {
      duration = self->_owningAbility->_playerContactStunDurationMs;
      effectSource = EnemyTormentedSpirit_TypeInfo->statics->TormentedSpiritEmitter;
      if (*(int *)&StunnedStatusEffect_TypeInfo->field_0xe4 == 0) {
        rt_class_init(StunnedStatusEffect_TypeInfo);
      }
      StunnedStatusEffect__MakeData
                ((Wilson_Objects_StatusEffects_StatusEffectData *)auStack_50,duration,(void *)0x0);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      auStack_70._8_8_ = auStack_50._8_8_;
      auStack_70._0_8_ = auStack_50._0_8_;
      auStack_70._24_8_ = auStack_50._24_8_;
      auStack_70._16_8_ = auStack_50._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (player,effectSource,(Wilson_Objects_StatusEffects_StatusEffectData *)auStack_70,
                 (void *)0x0,false,(void *)0x0);
      if (self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0)
      {
        NagashTormentedSpiritsAbility__OnStunnedPlayer(self->_owningAbility,(void *)0x0);
        a1 = extraout_x1_00;
        goto LAB_073eaeb8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073eac7c Wilson.Objects.Enemies.EnemyTormentedSpirit$$RevertToNormalEnemyBehaviour

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyTormentedSpirit__RevertToNormalEnemyBehaviour
               (Wilson_Objects_Enemies_EnemyTormentedSpirit *self,void *a1)

{
  UnityEngine_Transform *pUVar1;
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  ArcadeTransform *pAVar2;
  VampireSurvivors_Framework_CoopConfig *pVVar3;
  VampireSurvivors_Framework_GameManager *self_01;
  Unity_Mathematics_float2 position;
  UnityEngine_Vector3 UVar4;
  
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (cRam000000000862ed0e == '\0') {
    init_metadata(&Quaternion_TypeInfo);
    cRam000000000862ed0e = '\x01';
  }
  if (pUVar1 != (UnityEngine_Transform *)0x0) {
    Transform__set_localRotation
              (pUVar1,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),(void *)0x0);
    if (self->_currentEnemyData != (VampireSurvivors_Data_Enemies_EnemyData *)0x0) {
      self->KnockBack = self->_currentEnemyData->knockback;
      EnemyController__OverrideIsProjectile
                ((VampireSurvivors_Objects_Characters_EnemyController *)self,false,(void *)0x0);
      self_01 = self->_gameManager;
      self->ConditionalCanMove = true;
      pUVar1 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,(void *)0x0);
      if (pUVar1 != (UnityEngine_Transform *)0x0) {
        UVar4 = Transform__get_position(pUVar1,(void *)0x0);
        position = float2__op_Implicit(UVar4._0_8_,(void *)0x0);
        if (self->body != (BaseBody *)0x0) {
          pAVar2 = self->body->_transform;
          if (pAVar2 == (ArcadeTransform *)0x0) goto LAB_073ead98;
          *(Unity_Mathematics_float2 *)(pAVar2 + 0x48) = position;
        }
        if ((((self->_gameManager != (VampireSurvivors_Framework_GameManager *)0x0) &&
             (pVVar3 = self->_gameManager->CoopConfig,
             pVVar3 != (VampireSurvivors_Framework_CoopConfig *)0x0)) &&
            (self_01 != (VampireSurvivors_Framework_GameManager *)0x0)) &&
           (self_00 = GameManager__GetClosestPlayer
                                (self_01,position,(byte)pVVar3[0x40] ^ 1,3.4028235e+38,true,false,
                                 (void *)0x0),
           self_00 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) {
          pUVar1 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0);
          self->_targetTransform = pUVar1;
          write_barrier(&self->_targetTransform,pUVar1);
          return;
        }
      }
    }
  }
LAB_073ead98:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073eab04 Wilson.Objects.Enemies.EnemyTormentedSpirit$$CleanupWarningZone

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EnemyTormentedSpirit__CleanupWarningZone
               (Wilson_Objects_Enemies_EnemyTormentedSpirit *self,void *a1)

{
  Wilson_Objects_WarningZone **ppWVar1;
  bool bVar2;
  System_Action *self_00;
  void *extraout_x1;
  Wilson_Objects_WarningZone *pWVar3;
  
  if ((bRam000000000864e5c2 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_OnWarningCompleted__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864e5c2 = 1;
    a1 = extraout_x1;
  }
  pWVar3 = self->_warningZoneInstance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  ppWVar1 = &self->_warningZoneInstance;
  bVar2 = Object__op_Inequality((UnityEngine_Object *)pWVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    pWVar3 = self->_warningZoneInstance;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_OnWarningCompleted__,(void *)0x0);
    if (pWVar3 != (Wilson_Objects_WarningZone *)0x0) {
      WarningZone__remove_OnWarningCompleted(pWVar3,self_00,(void *)0x0);
      if (*ppWVar1 != (Wilson_Objects_WarningZone *)0x0) {
        WarningZone__Cleanup(*ppWVar1,(void *)0x0);
        goto LAB_073eabd4;
      }
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
LAB_073eabd4:
  *ppWVar1 = (Wilson_Objects_WarningZone *)0x0;
  write_barrier(ppWVar1,0);
  return;
}


//@@ 073eaefc Wilson.Objects.Enemies.EnemyTormentedSpirit$$GetXpToDrop

float EnemyTormentedSpirit__GetXpToDrop(Wilson_Objects_Enemies_EnemyTormentedSpirit *self,void *a1)

{
  Wilson_Objects_Enemies_EnemyNagash *pWVar1;
  Wilson_Objects_Stages_Background_CitadelOfSkulls *pWVar2;
  float fVar3;
  
  if (((self->_owningAbility != (Wilson_Objects_EnemyWeapons_NagashTormentedSpiritsAbility *)0x0) &&
      (pWVar1 = self->_owningAbility->_nagash, pWVar1 != (Wilson_Objects_Enemies_EnemyNagash *)0x0))
     && (pWVar2 = pWVar1->_bgm, pWVar2 != (Wilson_Objects_Stages_Background_CitadelOfSkulls *)0x0))
  {
    if (pWVar2->CurrentPhase == 2) {
      fVar3 = EnemyController__GetXpToDrop
                        ((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
      return fVar3;
    }
    return 0.0;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073eaf40 Wilson.Objects.Enemies.EnemyTormentedSpirit$$Die

void EnemyTormentedSpirit__Die(Wilson_Objects_Enemies_EnemyTormentedSpirit *self,void *a1)

{
  if (self->IsDead != false) {
    return;
  }
  EnemyController__Die((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 073eaf54 Wilson.Objects.Enemies.EnemyTormentedSpirit$$Despawn

void EnemyTormentedSpirit__Despawn(Wilson_Objects_Enemies_EnemyTormentedSpirit *self,void *a1)

{
  bool bVar1;
  DG_Tweening_Tween *pDVar2;
  void *extraout_x1;
  UnityEngine_Transform *x;
  
  if ((bRam000000000864e5c3 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864e5c3 = 1;
    a1 = extraout_x1;
  }
  EnemyTormentedSpirit__CleanupWarningZone(self,a1);
  if (self->_fireDelayTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_fireDelayTimer,(void *)0x0);
  }
  pDVar2 = self->_scaleTween;
  if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,(void *)0x0);
  }
  pDVar2 = self->_moveTween;
  if ((pDVar2 != (DG_Tweening_Tween *)0x0) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,(void *)0x0);
  }
  x = self->_cachedTransform;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (self->_cachedTransform == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    Transform__SetParent(self->_cachedTransform,(UnityEngine_Transform *)0x0,(void *)0x0);
  }
  EnemyController__Despawn((VampireSurvivors_Objects_Characters_EnemyController *)self,(void *)0x0);
  return;
}


//@@ 0768e838 VampireSurvivors.Objects.StageEventManager$$PlaySwarm

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StageEventManager__PlaySwarm
               (VampireSurvivors_Objects_StageEventManager *self,float duration,int moreX,int moreY,
               float moreZ,void *a5)

{
  void *in_x4;
  Nullable_float NStack_48;
  
  if ((bRam000000000864fa9a & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    bRam000000000864fa9a = 1;
  }
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_48,duration,_MI_Nullable_float___ctor__);
  StageEventManager__GenerateEnemySwarm(self,NStack_48,moreX,moreY,moreZ,500.0,in_x4);
  return;
}


//@@ 0768d2f0 VampireSurvivors.Objects.StageEventManager$$TriggerSwitchEvent

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool StageEventManager__TriggerSwitchEvent
               (VampireSurvivors_Objects_StageEventManager *self,int eventType,Nullable_float chance
               ,Nullable_float duration,int moreX,void *moreY,float moreZ,bool fromTrisection,
               Nullable_float angle,Nullable_float warningDuration,void *a10)

{
  Nullable_float duration_00;
  bool bVar1;
  int iVar2;
  VampireSurvivors_Objects_StageEventManager *self_00;
  VampireSurvivors_Objects_StageEventManager *extraout_x0;
  System_String *pSVar3;
  int *piVar4;
  void *extraout_x1;
  Nullable_float extraout_x1_00;
  Nullable_float extraout_x1_01;
  Nullable_float extraout_x1_02;
  Nullable_float duration_01;
  void *pvVar5;
  void *pvVar6;
  void *a4;
  void *a8;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar7;
  float extraout_s0;
  float extraout_s0_00;
  float fVar8;
  float moreZ_00;
  float fVar9;
  System_Enum SStack_98;
  undefined8 uStack_90;
  int iStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  Nullable_float NStack_48;
  
  pvVar6 = (void *)(ulong)(uint)moreX;
  pvVar5 = (void *)(ulong)(uint)eventType;
  a4 = pvVar6;
  a8 = moreY;
  NStack_48 = duration;
  if ((bRam000000000864fa9e & 1) == 0) {
    init_metadata(&Convert_TypeInfo);
    init_metadata(&Debug_TypeInfo);
    init_metadata(&EnemyType_TypeInfo);
    init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    init_metadata(&MI_Nullable_EnemyType___ctor__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_Value__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&StageEventType_TypeInfo);
    init_metadata(&STR__StageEvent__);
    init_metadata(&STR___has_not_been_implemented_yet__);
    bRam000000000864fa9e = 1;
    pvVar5 = extraout_x1;
  }
  if (eventType < 0x19) {
    if (eventType == 4) {
      StageEventManager__PlayEraseEnemies(self,pvVar5);
      return true;
    }
    if (eventType != 0xb) {
LAB_0768d400:
      if (self->_ourStage == (VampireSurvivors_Objects_Stage *)0x0) goto LAB_0768df7c;
      iVar2 = Stage__get_EnemiesCount(self->_ourStage,(void *)0x0);
      if (499 < iVar2) {
        return false;
      }
    }
  }
  else {
    if (eventType == 0x19) {
      StageEventManager__PlayCycleComplete(self,pvVar5);
      return true;
    }
    if (eventType != 0x3d) goto LAB_0768d400;
  }
  if (self->_gameSessionData == (VampireSurvivors_Framework_GameSessionData *)0x0) {
LAB_0768df7c:
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  pVVar7 = self->_gameSessionData->ActiveCharacter;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pvVar5 = (void *)0x0;
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar7,(UnityEngine_Object *)0x0,(void *)0x0);
  self_00 = (VampireSurvivors_Objects_StageEventManager *)(ulong)bVar1;
  fVar9 = 1.0;
  duration_01 = extraout_x1_00;
  fVar8 = extraout_s0;
  if (bVar1) {
    if ((self->_gameSessionData == (VampireSurvivors_Framework_GameSessionData *)0x0) ||
       (pVVar7 = self->_gameSessionData->ActiveCharacter,
       pVVar7 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)) goto LAB_0768df7c;
    self_00 = (VampireSurvivors_Objects_StageEventManager *)
              (*pVVar7->klass->vt_PLuck)(pVVar7,pVVar7->klass->mi_PLuck);
    duration_01 = extraout_x1_01;
    fVar8 = extraout_s0_00;
    fVar9 = extraout_s0_00;
  }
  if ((((ulong)chance & 0xff) != 0) && (0.0 < chance.value)) {
    fVar8 = Random__get_value((void *)0x0);
    SStack_98.klass = (System_Enum_c *)0x0;
    Nullable_float____ctor
              ((Nullable_float)&SStack_98,(1.0 / fVar9) * chance.value,_MI_Nullable_float___ctor__);
    fVar8 = fVar8 * 100.0;
    self_00 = extraout_x0;
    duration_01 = extraout_x1_02;
    if (((float)((ulong)SStack_98.klass >> 0x20) < fVar8) && (((ulong)SStack_98.klass & 0xff) != 0))
    {
      return false;
    }
  }
  duration_00 = NStack_48;
  if (0x1fd < eventType) {
    if (eventType < 0x2bd) {
      if (eventType == 600) {
        StageEventManager__VizzikRatHorde(self,NStack_48,moreX,moreZ,(void *)duration);
        return true;
      }
      if (eventType == 0x259) {
        StageEventManager__PlayRattlingGun(self,NStack_48,moreX,fVar8,(void *)duration);
        return true;
      }
      if (eventType == 700) {
        if (NStack_48.hasValue == false) {
          Nullable_float____ctor((Nullable_float)&NStack_48,10000.0,_MI_Nullable_float___ctor__);
        }
        fVar8 = Nullable_float___get_Value
                          ((Nullable_float)&NStack_48,_MI_Nullable_float__get_Value__);
        iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1391,pvVar5);
        StageEventManager__GenerateAngledEnemySwarm
                  (self,fVar8,moreX,iVar2,0.9,500.0,angle,warningDuration,a8);
        return true;
      }
LAB_0768ddd8:
      SStack_98.klass = _StageEventType_TypeInfo;
      uStack_90 = 0xffffffffffffffff;
      iStack_88 = eventType;
      pSVar3 = Enum__ToString(&SStack_98,(void *)0x0);
      pSVar3 = String__Concat(_STR__StageEvent__,pSVar3,_STR___has_not_been_implemented_yet__,
                              (void *)0x0);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        rt_class_init(Debug_TypeInfo);
      }
      Debug__LogWarning(pSVar3,(void *)0x0);
      return true;
    }
    if (0x2be < eventType) {
      if (eventType == 0x2bf) {
        iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1391,pvVar5);
        StageEventManager__PlayCircle(self,duration_00,moreX,iVar2,moreZ,true,a8);
        return true;
      }
      if (eventType == 0x2c0) {
        iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1391,pvVar5);
        StageEventManager__PlayGenericMedusaWall(self,duration_00,moreX,iVar2,moreZ,true,a8);
        return true;
      }
      goto LAB_0768ddd8;
    }
    if (eventType != 0x2bd) {
      if (eventType == 0x2be) {
        iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1391,pvVar5);
        StageEventManager__PlayGenericMedusaWall(self,duration_00,moreX,iVar2,moreZ,false,a8);
        return true;
      }
      goto LAB_0768ddd8;
    }
    iVar2 = 0x1391;
code_r0x0768d6d4:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,iVar2,pvVar5);
    goto code_r0x0768d6ec;
  }
  switch((void *)(ulong)(uint)eventType) {
  case (void *)0x0:
    moreZ = 0.9;
    moreX = 100;
    iVar2 = 0x10;
    goto code_r0x0768d6ec;
  case (void *)0x1:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x72,pvVar5);
    func_0x076905d4(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x2:
    func_0x07690798(self,NStack_48);
    break;
  case (void *)0x3:
    func_0x07690874(self,NStack_48);
    break;
  case (void *)0x4:
  case (void *)0x19:
  case (void *)0x23:
  case (void *)0x39:
  case (void *)0x3a:
  case (void *)0x3b:
    goto LAB_0768ddd8;
  case (void *)0x5:
  case (void *)0xf:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1c,pvVar5);
    func_0x07690950(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x6:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x1c,pvVar5);
    func_0x07690cb0(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x7:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x24,pvVar5);
    func_0x0769142c(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x8:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x27,pvVar5);
    func_0x07691088(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x9:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x75,pvVar5);
    func_0x07691518(moreZ,self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0xa:
    func_0x076918d8(self,NStack_48,pvVar6);
    break;
  case (void *)0xb:
    func_0x0768fd04(self,NStack_48,pvVar6);
    break;
  case (void *)0xc:
    func_0x0769031c(self,NStack_48,fromTrisection);
    break;
  case (void *)0xd:
    func_0x076919bc(self,NStack_48,pvVar6);
    break;
  case (void *)0xe:
    func_0x07691aa0(self,NStack_48,pvVar6);
    break;
  case (void *)0x10:
    StageEventManager__PlayGenericSwarm(self,NStack_48,moreX,moreY,a4);
    break;
  case (void *)0x11:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x5a,pvVar5);
    func_0x07691c88(moreZ,self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x12:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x2a,pvVar5);
    func_0x0769238c(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x13:
    StageEventManager__ConvertToEnemyType(moreY,0x5c,pvVar5);
    func_0x07691fe0((float)moreX,self,duration_00);
    break;
  case (void *)0x14:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x55,pvVar5);
    func_0x07692778(moreZ,self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x15:
    moreZ = 0.7;
    iVar2 = 0x56;
code_r0x0768d6ec:
    StageEventManager__PlayCircle(self,duration_00,moreX,iVar2,moreZ,false,a8);
    break;
  case (void *)0x16:
    func_0x07692cfc(self,NStack_48,pvVar6);
    break;
  case (void *)0x17:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x4f,pvVar5);
    func_0x07692de0(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x18:
  case (void *)0x34:
    if (*(int *)&Convert_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    func_0x05ab0b64(moreY,0);
    break;
  case (void *)0x1a:
    func_0x076940c4();
    break;
  case (void *)0x1b:
    func_0x07694174(self);
    break;
  case (void *)0x1c:
    func_0x076941d0();
    break;
  case (void *)0x1d:
    func_0x076942f8();
    break;
  case (void *)0x1e:
    func_0x076945bc();
    break;
  case (void *)0x1f:
    func_0x07694de0();
    break;
  case (void *)0x20:
    func_0x07694e40();
    break;
  case (void *)0x21:
    func_0x07694f10();
    break;
  case (void *)0x22:
  case (void *)0x29:
  case (void *)0x2b:
    break;
  case (void *)0x24:
    func_0x076950b4();
    break;
  case (void *)0x25:
    func_0x076951b0();
    break;
  case (void *)0x26:
    func_0x07695570();
    break;
  case (void *)0x27:
    func_0x0769597c();
    break;
  case (void *)0x28:
    func_0x07695c6c();
    break;
  case (void *)0x2a:
    func_0x07695e7c();
    break;
  case (void *)0x2c:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x11e,pvVar5);
    func_0x07692ed4(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x2d:
    iVar2 = 0x146;
    goto code_r0x0768d6d4;
  case (void *)0x2e:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x14f,pvVar5);
    StageEventManager__SpawnInSteps(self,duration_00,moreX,iVar2,moreZ_00,a4);
    break;
  case (void *)0x2f:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x151,pvVar5);
    SStack_98.klass = (System_Enum_c *)0x0;
    func_0x04577688(&SStack_98,iVar2,_MI_Nullable_EnemyType___ctor__);
    func_0x076934d4(self,duration_00,pvVar6,SStack_98.klass);
    break;
  case (void *)0x30:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x151,pvVar5);
    SStack_98.klass = (System_Enum_c *)0x0;
    func_0x04577688(&SStack_98,iVar2,_MI_Nullable_EnemyType___ctor__);
    func_0x076936f0(self,duration_00,pvVar6,SStack_98.klass);
    break;
  case (void *)0x31:
    SStack_98.klass = (System_Enum_c *)0x0;
    Nullable_float____ctor((Nullable_float)&SStack_98,(float)moreX,_MI_Nullable_float___ctor__);
    uStack_78 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_78,moreZ,_MI_Nullable_float___ctor__);
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x151,pvVar5);
    uStack_80 = 0;
    func_0x04577688(&uStack_80,iVar2,_MI_Nullable_EnemyType___ctor__);
    func_0x0768f2a4(self,duration_00,SStack_98.klass,uStack_78,uStack_80);
    break;
  case (void *)0x32:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x151,pvVar5);
    SStack_98.klass = (System_Enum_c *)0x0;
    func_0x04577688(&SStack_98,iVar2,_MI_Nullable_EnemyType___ctor__);
    func_0x0768ec68(self,duration_00);
    break;
  case (void *)0x33:
    func_0x07690014(self,NStack_48,pvVar6);
    break;
  case (void *)0x35:
    func_0x076938f0(moreZ,self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x36:
    func_0x07693a6c(moreZ,self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x37:
    func_0x07696060(moreZ,self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x38:
    func_0x07693d88(self);
    break;
  case (void *)0x3c:
    iVar2 = StageEventManager__ConvertToEnemyType(moreY,0x72,pvVar5);
    func_0x0768f9e8(self,duration_00,pvVar6,iVar2);
    break;
  case (void *)0x3d:
    func_0x07693ec4(moreZ,self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x3e:
    func_0x0769633c(self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x3f:
    func_0x07693c0c(moreZ,self,NStack_48,pvVar6,moreY);
    break;
  case (void *)0x40:
    func_0x07696428(self,moreY);
    break;
  default:
    if (eventType < 0x1f9) {
      if (eventType < 0x1f6) {
        if (eventType == 500) {
          SStack_98.klass._0_4_ = 0x1391;
          pvVar5 = (void *)func_0x0368822c(_EnemyType_TypeInfo,&SStack_98);
          StageEventManager__PlayRipperSwarm(self,duration_00,moreX,pvVar5,a4);
          return true;
        }
        if (eventType == 0x1f5) {
          StageEventManager__GhazghkullWaaaghBoyz(self_00,duration_01,moreX,(void *)duration);
          return true;
        }
        goto LAB_0768ddd8;
      }
      if (eventType == 0x1f6) {
        if (NStack_48.hasValue == false) {
          fVar8 = 10000.0;
          Nullable_float____ctor((Nullable_float)&NStack_48,10000.0,_MI_Nullable_float___ctor__);
        }
        else {
          fVar8 = NStack_48.value;
        }
        piVar4 = (int *)func_0x0323cd64(moreY,uRam0000000008653270);
        StageEventManager__UncleanOneSummonSwarm(self,fVar8,moreX,*piVar4,(void *)duration);
        return true;
      }
      if (eventType == 0x1f7) {
        iVar2 = 0x1477;
      }
      else {
        if (eventType != 0x1f8) goto LAB_0768ddd8;
        iVar2 = 0x1478;
      }
    }
    else if (eventType < 0x1fb) {
      if (eventType == 0x1f9) {
        iVar2 = 0x1479;
      }
      else {
        if (eventType != 0x1fa) goto LAB_0768ddd8;
        iVar2 = 0x147a;
      }
    }
    else if (eventType == 0x1fb) {
      iVar2 = 0x147b;
    }
    else {
      if (eventType != 0x1fc) {
        if (eventType == 0x1fd) {
          StageEventManager__GretchinSwarm(self,NStack_48,moreX,0.9,500.0,(void *)duration);
          return true;
        }
        goto LAB_0768ddd8;
      }
      iVar2 = 0x147c;
    }
    StageEventManager__GenerateEnemySwarm(self,NStack_48,moreX,iVar2,0.9,500.0,a4);
  }
  return true;
}


//@@ 0768f8f8 VampireSurvivors.Objects.StageEventManager$$ConvertToEnemyType

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int StageEventManager__ConvertToEnemyType(void *moreY,int defaultEnemyType,void *a2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if ((bRam000000000864faa0 & 1) == 0) {
    init_metadata(&EnemyType_TypeInfo);
    init_metadata(&MI_Parse_EnemyType___);
    bRam000000000864faa0 = 1;
  }
  if (moreY != (void *)0x0) {
    if (*(long *)moreY == _EnemyType_TypeInfo) {
      piVar3 = (int *)func_0x03688230(moreY);
      return *piVar3;
    }
    if (*(long *)moreY != lRam00000000086532b8) goto LAB_0768f9e0;
  }
  bVar1 = String__IsNullOrEmpty(moreY,(void *)0x0);
  if (bVar1) {
    return defaultEnemyType;
  }
  if (*(int *)(lRam00000000086532c0 + 0xe4) == 0) {
    rt_class_init();
  }
  if ((moreY == (void *)0x0) || (*(long *)moreY == lRam00000000086532b8)) {
    iVar2 = Enum__Parse_Int32Enum_(moreY,_MI_Parse_EnemyType___);
    return iVar2;
  }
LAB_0768f9e0:
                    /* WARNING: Subroutine does not return */
  throw_cast(moreY);
}


//@@ 0768e8d4 VampireSurvivors.Objects.StageEventManager$$GenerateEnemySwarm

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StageEventManager__GenerateEnemySwarm
               (VampireSurvivors_Objects_StageEventManager *self,Nullable_float duration,int count,
               int enemyType,float moreZ,float rndDiv,void *a6)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  void *self_00;
  void *pvVar4;
  VampireSurvivors_Framework_GameManager *self_01;
  PhaserScene *pPVar5;
  VampireSurvivors_Objects_Characters_EnemyController *self_02;
  System_Action *self_03;
  long lVar6;
  undefined8 *puVar7;
  VampireSurvivors_Objects_Stage *self_04;
  UnityEngine_Camera *camera;
  float fVar8;
  undefined8 uVar9;
  UnityEngine_Vector2 spawnPos;
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  UnityEngine_Bounds UStack_a0;
  Nullable_float NStack_88;
  
  NStack_88 = duration;
  if ((bRam000000000864faa3 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&CameraExtensions_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_EnemyController__Add__);
    init_metadata(&MI_List_EnemyController___ctor__);
    init_metadata(&List_EnemyController__TypeInfo);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_Value__);
    init_metadata(&MI_SpawnEnemy_EnemyController___);
    init_metadata(&MI___c__DisplayClass47_0__GenerateEnemySwarm_b__0__);
    init_metadata(&__c__DisplayClass47_0_TypeInfo);
    bRam000000000864faa3 = 1;
  }
  self_00 = (void *)object_new(___c__DisplayClass47_0_TypeInfo);
  __c__DisplayClass47_0___ctor(self_00,(void *)0x0);
  fVar8 = Random__get_value((void *)0x0);
  pvVar4 = (void *)object_new(_List_EnemyController__TypeInfo);
  List_object____ctor(pvVar4,_MI_List_EnemyController___ctor__);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x10) = pvVar4;
    write_barrier((undefined8 *)((long)self_00 + 0x10),pvVar4);
    if ((bRam000000000864faa1 & 1) == 0) {
      init_metadata(&StageEventManager_TypeInfo);
      bRam000000000864faa1 = 1;
    }
    self_01 = GM_TypeInfo->statics->Core;
    iVar1 = StageEventManager_TypeInfo->statics->RandomEventId + 1;
    StageEventManager_TypeInfo->statics->RandomEventId = iVar1;
    *(int *)((long)self_00 + 0x18) = iVar1;
    if (((self_01 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pPVar5 = GameManager__get_scene(self_01,(void *)0x0), pPVar5 != (PhaserScene *)0x0)) &&
       (pPVar5->_renderer != (PhaserScene_Renderer *)0x0)) {
      uVar9 = *(undefined8 *)(pPVar5->_renderer + 0x34);
      camera = self->_mainCamera;
      if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      CameraExtensions__OrthographicBounds(&UStack_a0,camera,(void *)0x0);
      if (0 < count) {
        fVar8 = fVar8 * 6.2831855;
        do {
          self_04 = self->_ourStage;
          if (self_04 == (VampireSurvivors_Objects_Stage *)0x0) goto LAB_0768ec64;
          func_0x07bc5c80(fVar8,auStack_a4,auStack_a8);
          spawnPos.x = (float)uVar9 +
                       (UStack_a0.m_Extents.x + UStack_a0.m_Extents.x) * moreZ *
                       (float)_auStack_a8 * 0.8;
          spawnPos.y = (float)((ulong)uVar9 >> 0x20) +
                       (UStack_a0.m_Extents.y + UStack_a0.m_Extents.y) * moreZ *
                       (float)((ulong)_auStack_a8 >> 0x20) * 0.8;
          self_02 = Stage__SpawnEnemy_object_
                              (self_04,enemyType,spawnPos,_MI_SpawnEnemy_EnemyController___);
          if (self_02 == (VampireSurvivors_Objects_Characters_EnemyController *)0x0)
          goto LAB_0768ec64;
          EnemyController__set_StageEventId(self_02,*(int *)((long)self_00 + 0x18),(void *)0x0);
          pvVar4 = *(void **)((long)self_00 + 0x10);
          self_02->IsCullable = (bool)(duration.hasValue ^ 1);
          lVar3 = _MI_List_EnemyController__Add__;
          if (pvVar4 == (void *)0x0) goto LAB_0768ec64;
          lVar6 = *(long *)((long)pvVar4 + 0x10);
          *(int *)((long)pvVar4 + 0x1c) = *(int *)((long)pvVar4 + 0x1c) + 1;
          if (lVar6 == 0) goto LAB_0768ec64;
          uVar2 = *(uint *)((long)pvVar4 + 0x18);
          if (uVar2 < *(uint *)(lVar6 + 0x18)) {
            *(uint *)((long)pvVar4 + 0x18) = uVar2 + 1;
            puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar2 * 8 + 0x20);
            *puVar7 = self_02;
            write_barrier(puVar7,self_02);
          }
          else {
            List_object___AddWithResize
                      (pvVar4,self_02,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
          }
          fVar8 = 3.1415927 / rndDiv + fVar8;
          count = count + -1;
        } while (count != 0);
      }
      if (((ulong)duration & 0xff) != 0) {
        fVar8 = Nullable_float___get_Value
                          ((Nullable_float)&NStack_88,_MI_Nullable_float__get_Value__);
        self_03 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_03,self_00,(int)_MI___c__DisplayClass47_0__GenerateEnemySwarm_b__0__,
                      (void *)0x0);
        TimerHelper__RegisterMillis
                  (fVar8,self_03,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                   (void *)0x0);
      }
      return;
    }
  }
LAB_0768ec64:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07691b84 VampireSurvivors.Objects.StageEventManager$$PlayGenericSwarm

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StageEventManager__PlayGenericSwarm
               (VampireSurvivors_Objects_StageEventManager *self,Nullable_float duration,int moreX,
               void *moreY,void *a4)

{
  int count;
  int enemyType;
  void *a2;
  float value;
  Nullable_float NStack_48;
  Nullable_float NStack_38;
  
  a2 = (void *)(ulong)(uint)moreX;
  NStack_38 = duration;
  if ((bRam000000000864fab4 & 1) == 0) {
    init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_Value__);
    bRam000000000864fab4 = 1;
  }
  if (((ulong)duration & 0xff) == 0) {
    Nullable_float____ctor((Nullable_float)&NStack_38,10000.0,_MI_Nullable_float___ctor__);
  }
  count = 0x32;
  if (moreX != 0) {
    count = moreX;
  }
  value = Nullable_float___get_Value((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__);
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_48,value,_MI_Nullable_float___ctor__);
  enemyType = StageEventManager__ConvertToEnemyType(moreY,6,a2);
  StageEventManager__GenerateEnemySwarm(self,NStack_48,count,enemyType,0.9,500.0,a4);
  return;
}


//@@ 0769321c VampireSurvivors.Objects.StageEventManager$$SpawnInSteps

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StageEventManager__SpawnInSteps
               (VampireSurvivors_Objects_StageEventManager *self,Nullable_float duration,int moreX,
               int moreY,float moreZ,void *a5)

{
  void *self_00;
  void *self_01;
  VampireSurvivors_Objects_StageEventManager_static *pVVar1;
  System_Action *pSVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  Nullable_float NStack_48;
  
  NStack_48 = duration;
  if ((bRam000000000864fac3 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_List_EnemyController___ctor__);
    init_metadata(&List_EnemyController__TypeInfo);
    init_metadata(&MI_Nullable_float__GetValueOrDefault__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_Value__);
    init_metadata(&MI___c__DisplayClass83_0__SpawnInSteps_b__0__);
    init_metadata(&MI___c__DisplayClass83_0__SpawnInSteps_b__1__);
    moreZ = (float)init_metadata(&__c__DisplayClass83_0_TypeInfo);
    bRam000000000864fac3 = 1;
  }
  self_00 = (void *)object_new(moreZ,___c__DisplayClass83_0_TypeInfo);
  __c__DisplayClass83_0___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x18) = self;
    *(int *)((long)self_00 + 0x10) = moreX;
    write_barrier((undefined8 *)((long)self_00 + 0x18),self);
    *(int *)((long)self_00 + 0x20) = moreY;
    if (((ulong)duration & 0xff) == 0) {
      Nullable_float____ctor((Nullable_float)&NStack_48,30000.0,_MI_Nullable_float___ctor__);
    }
    self_01 = (void *)object_new(_List_EnemyController__TypeInfo);
    List_object____ctor(self_01,_MI_List_EnemyController___ctor__);
    *(undefined8 *)((long)self_00 + 0x28) = self_01;
    write_barrier((undefined8 *)((long)self_00 + 0x28),self_01);
    if ((bRam000000000864faa1 & 1) == 0) {
      init_metadata(&StageEventManager_TypeInfo);
      bRam000000000864faa1 = 1;
    }
    pVVar1 = StageEventManager_TypeInfo->statics;
    iVar3 = pVVar1->RandomEventId;
    iVar5 = *(int *)((long)self_00 + 0x10);
    *(undefined4 *)((long)self_00 + 0x14) = 0;
    iVar3 = iVar3 + 1;
    pVVar1->RandomEventId = iVar3;
    *(int *)((long)self_00 + 0x24) = iVar3;
    if (0 < iVar5) {
      iVar3 = 0;
      do {
        fVar4 = Nullable_float___get_Value
                          ((Nullable_float)&NStack_48,_MI_Nullable_float__get_Value__);
        pSVar2 = *(System_Action **)((long)self_00 + 0x30);
        iVar5 = *(int *)((long)self_00 + 0x10);
        if (pSVar2 == (System_Action *)0x0) {
          pSVar2 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(pSVar2,self_00,(int)_MI___c__DisplayClass83_0__SpawnInSteps_b__1__,
                        (void *)0x0);
          *(System_Action **)((long)self_00 + 0x30) = pSVar2;
          write_barrier((long)self_00 + 0x30,pSVar2);
        }
        iVar3 = iVar3 + 1;
        TimerHelper__RegisterMillis
                  ((fVar4 / (float)iVar5) * (float)iVar3,pSVar2,(void *)0x0,false,false,
                   (UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
      } while (iVar3 < *(int *)((long)self_00 + 0x10));
    }
    fVar4 = Nullable_float___get_Value((Nullable_float)&NStack_48,_MI_Nullable_float__get_Value__);
    pSVar2 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar2,self_00,(int)_MI___c__DisplayClass83_0__SpawnInSteps_b__0__,(void *)0x0);
    TimerHelper__RegisterMillis
              (fVar4,pSVar2,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 076974d4 VampireSurvivors.Objects.StageEventManager$$GretchinSwarm

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StageEventManager__GretchinSwarm
               (VampireSurvivors_Objects_StageEventManager *self,Nullable_float duration,int count,
               float moreZ,float rndDiv,void *a5)

{
  int iVar1;
  undefined8 uVar2;
  VampireSurvivors_Tools_CameraExtensions_c *pVVar3;
  void *self_00;
  void *self_01;
  VampireSurvivors_Framework_GameManager *self_02;
  PhaserScene *pPVar4;
  System_Action *self_03;
  UnityEngine_Camera *camera;
  Nullable_float self_04;
  float fVar5;
  UnityEngine_Bounds UStack_78;
  
  if ((bRam000000000864fae9 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&CameraExtensions_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_EnemyController___ctor__);
    init_metadata(&List_EnemyController__TypeInfo);
    init_metadata(&MI_Nullable_float__get_HasValue__);
    init_metadata(&MI_Nullable_float__get_Value__);
    init_metadata(&MI___c__DisplayClass127_0__GretchinSwarm_b__0__);
    init_metadata(&__c__DisplayClass127_0_TypeInfo);
    bRam000000000864fae9 = 1;
  }
  self_00 = (void *)object_new(___c__DisplayClass127_0_TypeInfo);
  __c__DisplayClass127_0___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(float *)((long)self_00 + 0x40) = moreZ;
    *(float *)((long)self_00 + 0x44) = rndDiv;
    *(undefined8 *)((long)self_00 + 0x48) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x48),self);
    self_04 = (Nullable_float)((long)self_00 + 0x50);
    *(Nullable_float *)self_04 = duration;
    fVar5 = Random__get_value((void *)0x0);
    uVar2 = _List_EnemyController__TypeInfo;
    *(float *)((long)self_00 + 0x24) = fVar5 * 6.2831855;
    self_01 = (void *)object_new(uVar2);
    List_object____ctor(self_01,_MI_List_EnemyController___ctor__);
    *(undefined8 *)((long)self_00 + 0x10) = self_01;
    write_barrier((undefined8 *)((long)self_00 + 0x10),self_01);
    if ((bRam000000000864faa1 & 1) == 0) {
      init_metadata(&StageEventManager_TypeInfo);
      bRam000000000864faa1 = 1;
    }
    self_02 = GM_TypeInfo->statics->Core;
    iVar1 = StageEventManager_TypeInfo->statics->RandomEventId + 1;
    StageEventManager_TypeInfo->statics->RandomEventId = iVar1;
    *(int *)((long)self_00 + 0x18) = iVar1;
    if (((self_02 != (VampireSurvivors_Framework_GameManager *)0x0) &&
        (pPVar4 = GameManager__get_scene(self_02,(void *)0x0), pVVar3 = CameraExtensions_TypeInfo,
        pPVar4 != (PhaserScene *)0x0)) && (pPVar4->_renderer != (PhaserScene_Renderer *)0x0)) {
      *(undefined8 *)((long)self_00 + 0x1c) = *(undefined8 *)(pPVar4->_renderer + 0x34);
      camera = self->_mainCamera;
      if (*(int *)&pVVar3->field_0xe4 == 0) {
        rt_class_init();
      }
      CameraExtensions__OrthographicBounds(&UStack_78,camera,(void *)0x0);
      *(undefined8 *)((long)self_00 + 0x30) = UStack_78._8_8_;
      *(undefined8 *)((long)self_00 + 0x28) = UStack_78.m_Center._0_8_;
      *(undefined8 *)((long)self_00 + 0x38) = UStack_78.m_Extents._4_8_;
      __c__DisplayClass127_0___GretchinSwarm_g__Spawn_2(self_00,0x13db,(void *)0x0);
      if (0 < count) {
        do {
          __c__DisplayClass127_0___GretchinSwarm_g__Spawn_2(self_00,0x13be,(void *)0x0);
          count = count + -1;
        } while (count != 0);
      }
      if (*(char *)self_04 != '\0') {
        fVar5 = Nullable_float___get_Value(self_04,_MI_Nullable_float__get_Value__);
        self_03 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_03,self_00,(int)_MI___c__DisplayClass127_0__GretchinSwarm_b__0__,
                      (void *)0x0);
        TimerHelper__RegisterMillis
                  (fVar5,self_03,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                   (void *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07696770 VampireSurvivors.Objects.StageEventManager$$UncleanOneSummonSwarm

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StageEventManager__UncleanOneSummonSwarm
               (VampireSurvivors_Objects_StageEventManager *self,float duration,int amount,int type,
               void *a4)

{
  void *in_x4;
  int enemyType;
  Nullable_float NStack_38;
  
  if ((bRam000000000864faea & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    bRam000000000864faea = 1;
  }
  NStack_38.hasValue = false;
  NStack_38._1_3_ = 0;
  NStack_38.value = 0.0;
  enemyType = 0x1453;
  if (type < 1) {
    enemyType = 0x1454;
  }
  Nullable_float____ctor((Nullable_float)&NStack_38,duration,_MI_Nullable_float___ctor__);
  StageEventManager__GenerateEnemySwarm(self,NStack_38,amount,enemyType,0.9,500.0,in_x4);
  return;
}


//@@ 06f4e0e4 VampireSurvivors.Framework.GameManager$$AddStageCinematicFollower

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

VampireSurvivors_Objects_Characters_CharacterController *
GameManager__AddStageCinematicFollower
          (VampireSurvivors_Framework_GameManager *self,int characterType,
          VampireSurvivors_Objects_Characters_CharacterController *followedCharacter,
          UnityEngine_Vector2 spawnPos,int aiType,void *a5)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  void *a3;
  Array_VampireSurvivors_Objects_Characters_CharacterController *pAVar5;
  VampireSurvivors_Objects_Stages_BackgroundManager *pVVar6;
  float fVar7;
  
  a3 = (void *)(ulong)(uint)aiType;
  if ((bRam00000000086477ab & 1) == 0) {
    init_metadata(&MI_List_CharacterController__Add__);
    init_metadata(&Object_TypeInfo);
    bRam00000000086477ab = 1;
  }
  self_00 = GameManager__GeneratePlayerCharacter(self,characterType,-1,a3);
  if (self_00 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    CharacterController__SetMovementAI(self_00,aiType,followedCharacter,(void *)0x0);
    if (self_00->_deficiencyControl != (VampireSurvivors_Objects_Algorithm_CharacterADControl *)0x0)
    {
      self_00->_deficiencyControl->LevelupType = 2;
      self_00->_pickupMode = 4;
      if (followedCharacter != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
        iVar1 = followedCharacter->_level;
        fVar7 = followedCharacter->_xp;
        self_00->TrackedByCamera = false;
        self_00->_level = iVar1;
        self_00->_xp = fVar7;
        CharacterController__SetPermanentInvulnerability(self_00,true,(void *)0x0);
        self_00->CountsAsMainCharacterForRevivals = false;
        if ((VampireSurvivors_UI_Player_CharacterBar *)self_00->_healthBar !=
            (VampireSurvivors_UI_Player_CharacterBar *)0x0) {
          CharacterBar__ToggleVisible
                    ((VampireSurvivors_UI_Player_CharacterBar *)self_00->_healthBar,false,
                     (void *)0x0);
          if (self_00->_deficiencyControl !=
              (VampireSurvivors_Objects_Algorithm_CharacterADControl *)0x0) {
            CharacterADControl__SetFollowerType(self_00->_deficiencyControl,4,(void *)0x0);
            self_00->AttackDamageDisabled = false;
            self_00->HideInRecapScreen = true;
            CharacterController__ForceSetPosition(self_00,spawnPos,(void *)0x0);
            lVar3 = _MI_List_CharacterController__Add__;
            self_01 = self->_characters;
            if (self_01 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
              pAVar5 = self_01->_items;
              self_01->_version = self_01->_version + 1;
              if (pAVar5 != (Array_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                uVar2 = self_01->_size;
                if (uVar2 < (uint)pAVar5->length) {
                  self_01->_size = uVar2 + 1;
                  pAVar5->items[(int)uVar2] = self_00;
                  write_barrier(pAVar5->items + (int)uVar2,self_00);
                }
                else {
                  List_object___AddWithResize
                            (self_01,self_00,
                             *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                }
                if (self->_weaponsFacade != (VampireSurvivors_Framework_WeaponsFacade *)0x0) {
                  WeaponsFacade__AddWeapon
                            (self->_weaponsFacade,self_00->_startingWeaponType,self_00,false,
                             (void *)0x0);
                  (*self_00->klass->vt_AfterFullInitialization)
                            (self_00,self_00->klass->mi_AfterFullInitialization);
                  if (self->_stage != (VampireSurvivors_Objects_Stage *)0x0) {
                    pVVar6 = self->_stage->_fancyBg;
                    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                      rt_class_init();
                    }
                    bVar4 = Object__op_Inequality
                                      ((UnityEngine_Object *)pVVar6,(UnityEngine_Object *)0x0,
                                       (void *)0x0);
                    if (bVar4) {
                      if ((self->_stage == (VampireSurvivors_Objects_Stage *)0x0) ||
                         (pVVar6 = self->_stage->_fancyBg,
                         pVVar6 == (VampireSurvivors_Objects_Stages_BackgroundManager *)0x0))
                      goto LAB_06f4e314;
                      (*pVVar6->klass->vt_OnFollowerAdded)
                                (pVVar6,self_00,pVVar6->klass->mi_OnFollowerAdded);
                    }
                    (*followedCharacter->klass->vt_OnFollowerAdded)
                              (followedCharacter,self_00,
                               followedCharacter->klass->mi_OnFollowerAdded);
                    return self_00;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_06f4e314:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


