//@@ 06fb0a78 Wilson.Objects.StatusEffects.StatusEffectVFX$$SetData
void StatusEffectVFX__SetData
               (StatusEffectVFX *self,void *target,
               StatusEffectVFXData *vfxData,void *a3)
{
  float fVar1;
  bool bVar2;
  undefined2 uVar3;
  bool bVar4;
  bool bVar5;
  undefined2 uVar6;
  uint uVar7;
  bool bVar8;
  undefined3 uVar9;
  int iVar10;
  bool bVar11;
  undefined3 uVar12;
  bool bVar13;
  UnityEngine_Transform *pUVar14;
  undefined8 *puVar15;
  UnityEngine_Transform *pUVar16;
  List_UnityEngine_Sprite *pLVar17;
  UnityEngine_Object *self_00;
  System_String *animName;
  UnityEngine_Component *self_01;
  UnityEngine_GameObject *self_02;
  UnityEngine_SpriteRenderer *pUVar18;
  void *pvVar19;
  long lVar20;
  ulong uVar21;
  int *piVar22;
  int iVar23;
  IStatusEffectReceptive **ppWVar24;
  SpriteTrail *pVVar25;
  UnityEngine_SpriteRenderer **ppUVar26;
  IStatusEffectReceptive *pWVar27;
  SpriteAnimation *pVVar28;
  UnityEngine_Color UVar29;
  UnityEngine_Color UVar30;
  UnityEngine_Color c;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  if (self->_inUse != false) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogWarning(_STR__Initialized_in_use_StatusEffectVFX__,NULL);
  }
  ppWVar24 = &self->_currentTarget;
  *ppWVar24 = target;
  bVar4 = vfxData->IsAnimationOverhead;
  bVar5 = vfxData->HasTrail;
  uVar6 = *(undefined2 *)&vfxData->field_0x1a;
  iVar23 = vfxData->TrailHistory;
  pLVar17 = vfxData->AnimationFrames;
  fVar1 = vfxData->TrailGhostAlpha;
  bVar13 = vfxData->TrailForcedJitter;
  bVar2 = vfxData->HasTargetAnimatorSpeedModifier;
  uVar3 = *(undefined2 *)&vfxData->field_0x2e;
  pvVar19 = vfxData->TrailColor;
  uVar7 = vfxData->TintColor;
  bVar8 = vfxData->HasAnimation;
  uVar9 = *(undefined3 *)&vfxData->field_0xd;
  iVar10 = vfxData->PriorityIndex;
  bVar11 = vfxData->HasTint;
  uVar12 = *(undefined3 *)&vfxData->field_0x5;
  *(undefined8 *)&(self->_currentVFXData).TargetAnimatorSpeedModifier =
       *(undefined8 *)&vfxData->TargetAnimatorSpeedModifier;
  (self->_currentVFXData).TrailGhostAlpha = fVar1;
  (self->_currentVFXData).TrailForcedJitter = bVar13;
  (self->_currentVFXData).HasTargetAnimatorSpeedModifier = bVar2;
  *(undefined2 *)&(self->_currentVFXData).field_0x2e = uVar3;
  (self->_currentVFXData).TrailColor = pvVar19;
  (self->_currentVFXData).IsAnimationOverhead = bVar4;
  (self->_currentVFXData).HasTrail = bVar5;
  *(undefined2 *)&(self->_currentVFXData).field_0x1a = uVar6;
  (self->_currentVFXData).TrailHistory = iVar23;
  (self->_currentVFXData).AnimationFrames = pLVar17;
  (self->_currentVFXData).TintColor = uVar7;
  (self->_currentVFXData).HasAnimation = bVar8;
  *(undefined3 *)&(self->_currentVFXData).field_0xd = uVar9;
  (self->_currentVFXData).PriorityIndex = iVar10;
  (self->_currentVFXData).HasTint = bVar11;
  *(undefined3 *)&(self->_currentVFXData).field_0x5 = uVar12;
  pUVar14 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (pUVar14 != NULL) {
    pUVar14 = Transform__get_parent(pUVar14,NULL);
    self->_originalParent = pUVar14;
    pUVar14 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (target != NULL) {
      lVar20 = *(long *)target;
      uVar21 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar21 != 0) {
        piVar22 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar22 + -2) == _IStatusEffectReceptive_TypeInfo) {
            puVar15 = (undefined8 *)(lVar20 + (long)(*piVar22 + 4) * 0x10 + 0x138);
            goto LAB_06fb0c00;
          }
          uVar21 = uVar21 - 1;
          piVar22 = piVar22 + 4;
        } while (uVar21 != 0);
      }
      puVar15 = (undefined8 *)func_0x036c1bd8(target,_IStatusEffectReceptive_TypeInfo,4);
LAB_06fb0c00:
      pUVar16 = (UnityEngine_Transform *)(*(code *)*puVar15)(target,puVar15[1]);
      if (pUVar14 != NULL) {
        pvVar19 = NULL;
        Transform__SetParent(pUVar14,pUVar16,false,NULL);
        if ((self->_currentVFXData).HasAnimation != false) {
          StatusEffectVFX__AdjustAnimationSizeAndPosition
                    (self,(self->_currentVFXData).IsAnimationOverhead,pvVar19);
          pLVar17 = (self->_currentVFXData).AnimationFrames;
          if ((pLVar17 == NULL) ||
             (self_00 = List_object___get_Item(pLVar17,0,_MI_List_Sprite__get_Item__),
             self_00 == NULL)) goto LAB_06fb0f48;
          animName = Object__get_name(self_00,NULL);
          pVVar28 = self->_spriteAnimation;
          if (pVVar28 == NULL) goto LAB_06fb0f48;
          if (cRam0000000008647434 == '\0') {
            cRam0000000008647434 = '\x01';
          }
          pvVar19 = pVVar28->_animations;
          if ((pvVar19 == NULL) ||
             (bVar13 = Dictionary_object__object___ContainsKey
                                 (pvVar19,animName,
                                  _MI_Dictionary_string__FrameAnimationData__ContainsKey__), !bVar13
             )) {
            if (self->_spriteAnimation == NULL)
            goto LAB_06fb0f48;
            BaseSpriteAnimation__AddAnimation
                      ((BaseSpriteAnimation *)self->_spriteAnimation,
                       animName,(self->_currentVFXData).AnimationFrames,0xc,true,false,
                       NULL,true,0.0,NULL);
          }
        }
        if ((self->_currentVFXData).HasTrail == false) {
          return;
        }
        if (self->_spriteTrail != NULL) {
          pUVar14 = Component__get_transform
                              ((UnityEngine_Component *)self->_spriteTrail,NULL);
          pWVar27 = *ppWVar24;
          if (pWVar27 != NULL) {
            lVar20 = *(long *)pWVar27;
            uVar21 = (ulong)*(ushort *)(lVar20 + 0x12e);
            if (uVar21 != 0) {
              piVar22 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
              do {
                if (*(long *)(piVar22 + -2) == _IStatusEffectReceptive_TypeInfo) {
                  puVar15 = (undefined8 *)(lVar20 + (long)(*piVar22 + 5) * 0x10 + 0x138);
                  goto LAB_06fb0d50;
                }
                uVar21 = uVar21 - 1;
                piVar22 = piVar22 + 4;
              } while (uVar21 != 0);
            }
            puVar15 = (undefined8 *)func_0x036c1bd8(pWVar27,_IStatusEffectReceptive_TypeInfo,5);
LAB_06fb0d50:
            self_01 = (UnityEngine_Component *)(*(code *)*puVar15)(pWVar27,puVar15[1]);
            if (((self_01 != NULL) &&
                (self_02 = Component__get_gameObject(self_01,NULL),
                self_02 != NULL)) &&
               (pUVar16 = GameObject__get_transform(self_02,NULL),
               pUVar14 != NULL)) {
              Transform__SetParent(pUVar14,pUVar16,false,NULL);
              if (self->_spriteTrail != NULL) {
                SpriteTrail__Reset(self->_spriteTrail,NULL);
                if (self->_spriteTrail != NULL) {
                  SpriteTrail__ResetGhostValues(self->_spriteTrail,NULL);
                  pWVar27 = self->_currentTarget;
                  if (pWVar27 != NULL) {
                    lVar20 = *(long *)pWVar27;
                    pVVar25 = self->_spriteTrail;
                    uVar21 = (ulong)*(ushort *)(lVar20 + 0x12e);
                    if (uVar21 != 0) {
                      piVar22 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar22 + -2) == _IStatusEffectReceptive_TypeInfo) {
                          puVar15 = (undefined8 *)(lVar20 + (long)(*piVar22 + 5) * 0x10 + 0x138);
                          goto LAB_06fb0e08;
                        }
                        uVar21 = uVar21 - 1;
                        piVar22 = piVar22 + 4;
                      } while (uVar21 != 0);
                    }
                    puVar15 = (undefined8 *)
                              func_0x036c1bd8(pWVar27,_IStatusEffectReceptive_TypeInfo,5);
LAB_06fb0e08:
                    pUVar18 = (UnityEngine_SpriteRenderer *)(*(code *)*puVar15)(pWVar27,puVar15[1]);
                    if (pVVar25 != NULL) {
                      ppUVar26 = &pVVar25->_MainSprite;
                      *ppUVar26 = pUVar18;
                      pVVar25 = self->_spriteTrail;
                      if (pVVar25 != NULL) {
                        iVar23 = (self->_currentVFXData).TrailHistory;
                        pVVar25->_DefaultGhostAlpha = (self->_currentVFXData).TrailGhostAlpha;
                        SpriteTrail__SetMaxHistory(pVVar25,iVar23,NULL);
                        UVar29 = ColourHelper__HexToColor
                                           ((self->_currentVFXData).TrailColor,NULL);
                        c.b = UVar29.b;
                        if ((self->_currentVFXData).TrailHistory < 1) {
                          return;
                        }
                        iVar23 = 0;
                        while ((self->_spriteTrail != NULL
                               && (pUVar18 = SpriteTrail__GetTrailSprite
                                                       (self->_spriteTrail,iVar23,NULL),
                                  pUVar18 != NULL))) {
                          pVVar25 = self->_spriteTrail;
                          UVar30 = SpriteRenderer__get_color(pUVar18,NULL);
                          c.a = UVar30.a;
                          if (pVVar25 == NULL) break;
                          c.r = (float)(int)UVar29._0_8_;
                          c.g = (float)(int)((ulong)UVar29._0_8_ >> 0x20);
                          SpriteTrail__SetTint(pVVar25,iVar23,c,NULL);
                          UVar30 = SpriteRenderer__get_color(pUVar18,NULL);
                          uStack_68 = 0;
                          uStack_60 = 0;
                          uStack_58 = 0;
                          Nullable_Color____ctor
                                    ((Nullable_int)&uStack_68,UVar30,_MI_Nullable_Color___ctor__);
                          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                          }
                          uStack_78 = uStack_60;
                          uStack_80 = uStack_68;
                          uStack_70 = uStack_58;
                          RenderingExtensions__SetTintFill
                                    (pUVar18,true,(Nullable_int)&uStack_80,NULL);
                          iVar23 = iVar23 + 1;
                          if ((self->_currentVFXData).TrailHistory <= iVar23) {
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
LAB_06fb0f48:
  throw_null();
}
//@@ 06fb11e4 Wilson.Objects.StatusEffects.StatusEffectVFX$$Apply
void StatusEffectVFX__Apply(StatusEffectVFX *self,void *a1)
{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  List_UnityEngine_Sprite *self_00;
  UnityEngine_Object *self_01;
  System_String *animName;
  void *pvVar4;
  void *self_02;
  DG_Tweening_Tween *pDVar5;
  void *extraout_x1;
  void *extraout_x1_00;
  long lVar6;
  List_DG_Tweening_Tween *self_03;
  ulong uVar7;
  Array_DG_Tweening_Tween *pAVar8;
  int *piVar9;
  IStatusEffectReceptive *pWVar10;
  UnityEngine_SpriteRenderer *spriteRenderer;
  SpriteAnimation *self_04;
  float fVar11;
  if ((bRam0000000008647d41 & 1) == 0) {
    bRam0000000008647d41 = 1;
    a1 = extraout_x1;
  }
  if (self->_inUse == false) {
    if ((self->_currentVFXData).HasTint != false) {
      pWVar10 = self->_currentTarget;
      if (pWVar10 == NULL) goto LAB_06fb1568;
      lVar6 = *(long *)pWVar10;
      uVar1 = (self->_currentVFXData).TintColor;
      iVar2 = (self->_currentVFXData).PriorityIndex;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == _IStatusEffectReceptive_TypeInfo) {
            puVar3 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0xd) * 0x10 + 0x138);
            goto LAB_06fb12fc;
          }
          uVar7 = uVar7 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar7 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(pWVar10,_IStatusEffectReceptive_TypeInfo,0xd);
LAB_06fb12fc:
      (*(code *)*puVar3)(pWVar10,uVar1,iVar2,puVar3[1]);
      a1 = extraout_x1_00;
    }
    if ((self->_currentVFXData).HasAnimation != false) {
      spriteRenderer = self->_spriteRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetVisible(spriteRenderer,true,NULL);
      self_00 = (self->_currentVFXData).AnimationFrames;
      if (self_00 == NULL) goto LAB_06fb1568;
      self_04 = self->_spriteAnimation;
      self_01 = List_object___get_Item(self_00,0,_MI_List_Sprite__get_Item__);
      if ((self_01 == NULL) ||
         (animName = Object__get_name(self_01,NULL),
         self_04 == NULL)) goto LAB_06fb1568;
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)self_04,animName,NULL);
    }
    if ((self->_currentVFXData).HasTrail != false) {
      if (self->_spriteTrail == NULL) goto LAB_06fb1568;
      Behaviour__set_enabled((UnityEngine_Behaviour *)self->_spriteTrail,true,NULL);
      if ((self->_currentVFXData).TrailForcedJitter != false) {
        pvVar4 = (void *)object_new(_DOGetter_Vector3__TypeInfo);
        DOGetter_Vector3____ctor(pvVar4,self,(int)_MI__Apply_b__15_0__,NULL);
        self_02 = (void *)object_new(_DOSetter_Vector3__TypeInfo);
        DOSetter_Vector3____ctor(self_02,self,(int)_MI__Apply_b__15_1__,NULL);
        if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
        }
        pvVar4 = DOTween__Shake(pvVar4,self_02,0.2,0.049999997,0x14,90.0,true,true,NULL);
        pDVar5 = TweenSettingsExtensions__SetLoops_object_
                           (pvVar4,-1,
                            _MI_SetLoops_TweenerCore_Vector3__Vector3____Vector3ArrayOptions____);
        pDVar5 = TweenExtensions__SetGameId(pDVar5,NULL);
        lVar6 = _MI_List_Tween__Add__;
        self_03 = self->_jitterTweens;
        if (self_03 == NULL) goto LAB_06fb1568;
        pAVar8 = self_03->_items;
        self_03->_version = self_03->_version + 1;
        if (pAVar8 == NULL) goto LAB_06fb1568;
        uVar1 = self_03->_size;
        if (uVar1 < (uint)pAVar8->length) {
          self_03->_size = uVar1 + 1;
          pAVar8->items[(int)uVar1] = pDVar5;
        }
        else {
          List_object___AddWithResize
                    (self_03,pDVar5,*(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
        }
      }
    }
    if ((self->_currentVFXData).HasTargetAnimatorSpeedModifier != false) {
      pWVar10 = self->_currentTarget;
      if (pWVar10 == NULL) {
LAB_06fb1568:
        throw_null();
      }
      lVar6 = *(long *)pWVar10;
      fVar11 = (self->_currentVFXData).TargetAnimatorSpeedModifier;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == _IStatusEffectReceptive_TypeInfo) {
            puVar3 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0x12) * 0x10 + 0x138);
            goto LAB_06fb153c;
          }
          uVar7 = uVar7 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar7 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(pWVar10,_IStatusEffectReceptive_TypeInfo,0x12);
LAB_06fb153c:
      (*(code *)*puVar3)(fVar11,pWVar10,puVar3[1]);
    }
    self->_inUse = true;
  }
  return;
}
//@@ 06fb0f4c Wilson.Objects.StatusEffects.StatusEffectVFX$$AdjustAnimationSizeAndPosition
void StatusEffectVFX__AdjustAnimationSizeAndPosition
               (StatusEffectVFX *self,bool positionOverhead,void *a2)
{
  undefined8 *puVar1;
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Sprite *self_01;
  UnityEngine_Transform *pUVar2;
  void *a1;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  IStatusEffectReceptive *pWVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Rect UVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 value;
  pWVar6 = self->_currentTarget;
  if (pWVar6 != NULL) {
    lVar3 = *(long *)pWVar6;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _IStatusEffectReceptive_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 5) * 0x10 + 0x138);
          goto LAB_06fb0fe4;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(pWVar6,_IStatusEffectReceptive_TypeInfo,5);
LAB_06fb0fe4:
    self_00 = (UnityEngine_SpriteRenderer *)(*(code *)*puVar1)(pWVar6,puVar1[1]);
    if ((self_00 != NULL) &&
       (self_01 = SpriteRenderer__get_sprite(self_00,NULL),
       self_01 != NULL)) {
      UVar9 = Sprite__get_rect(self_01,NULL);
      fVar8 = UVar9.m_Height;
      pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar2 != NULL) {
        fVar7 = UVar9.m_Width;
        if (fVar8 <= UVar9.m_Width) {
          fVar7 = fVar8;
        }
        fVar7 = fVar7 * 0.015625;
        if (fVar7 <= 1.0) {
          fVar7 = 1.0;
        }
        UVar10 = Transform__get_localScale(pUVar2,NULL);
        value.x = fVar7 * UVar10.x;
        value.y = fVar7 * UVar10.y;
        value.z = fVar7 * UVar10.z;
        Transform__set_localScale(pUVar2,value,NULL);
        pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar2 != NULL) {
          UVar10 = Transform__get_localPosition(pUVar2,NULL);
          pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
          if (pUVar2 != NULL) {
            fVar7 = fVar8 * 0.01;
            if (!positionOverhead) {
              fVar7 = fVar8 * 0.01 * 0.5;
            }
            UVar10.y = fVar7 + UVar10.y;
            Transform__set_localPosition(pUVar2,UVar10,NULL);
            StatusEffectVFX__UpdateDepth(self,a1);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 06fb1a7c Wilson.Objects.StatusEffects.StatusEffectVFXManager$$Initialize
void StatusEffectVFXManager__Initialize(void *a0)
{
  undefined8 uVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar2;
  List_UnityEngine_Sprite *pLStack_d0;
  undefined8 uStack_c8;
  void *pvStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a0 [8];
  undefined *puStack_98;
  List_UnityEngine_Sprite *pLStack_90;
  undefined8 uStack_88;
  void *pvStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  uStack_b0 = 0;
  uStack_c8._0_1_ = false;
  uStack_c8._1_1_ = false;
  uStack_c8._2_2_ = 0;
  uStack_c8._4_4_ = 0;
  pLStack_d0 = NULL;
  uStack_b8._0_4_ = 0.0;
  uStack_b8._4_1_ = false;
  uStack_b8._5_1_ = false;
  uStack_b8._6_2_ = 0;
  pvStack_c0 = NULL;
  if (*(int *)&StatusEffectVFXManager_TypeInfo->field_0xe4 == 0) {
  }
  pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
  if (pSVar2 != NULL) {
    Dictionary_Int32Enum__StatusEffectVFXData___Clear
              (pSVar2,_MI_Dictionary_StatusEffectType__StatusEffectVFXData__Clear__);
    pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
    uStack_c8._0_1_ = false;
    uStack_c8._1_1_ = false;
    uStack_c8._2_2_ = 0;
    uStack_c8._4_4_ = 0;
    pLStack_d0 = NULL;
    uStack_b8._0_4_ = 0.0;
    uStack_b8._4_1_ = false;
    uStack_b8._5_1_ = false;
    uStack_b8._6_2_ = 0;
    pvStack_c0 = NULL;
    uStack_b0 = 0;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pLStack_d0 = SpriteManager__GetAnimationFrames
                           (_STR__VFX_StatusEffect_Blessed__,1,0xc,_STR__WS_StatusEffects_,0,
                            NULL);
    if (pSVar2 != NULL) {
      puStack_98 = (undefined *)0x100000000;
      auStack_a0._0_4_ = 0x65;
      auStack_a0[4] = false;
      auStack_a0._5_3_ = 0;
      uStack_88._0_1_ = uStack_c8._0_1_;
      uStack_88._1_1_ = uStack_c8._1_1_;
      uStack_88._2_2_ = uStack_c8._2_2_;
      uStack_88._4_4_ = uStack_c8._4_4_;
      pLStack_90 = pLStack_d0;
      uStack_78._0_4_ = (float)uStack_b8;
      uStack_78._4_1_ = uStack_b8._4_1_;
      uStack_78._5_1_ = uStack_b8._5_1_;
      uStack_78._6_2_ = uStack_b8._6_2_;
      pvStack_80 = pvStack_c0;
      uStack_70 = uStack_b0;
      Dictionary_Int32Enum__StatusEffectVFXData___Add
                (pSVar2,1,(StatusEffectVFXData *)auStack_a0,
                 _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
      pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
      uStack_c8._0_1_ = false;
      uStack_c8._1_1_ = false;
      uStack_c8._2_2_ = 0;
      uStack_c8._4_4_ = 0;
      pLStack_d0 = NULL;
      uStack_b8._0_4_ = 0.0;
      uStack_b8._4_1_ = false;
      uStack_b8._5_1_ = false;
      uStack_b8._6_2_ = 0;
      pvStack_c0 = NULL;
      uStack_b0 = 0;
      pLStack_d0 = SpriteManager__GetAnimationFrames
                             (_STR__VFX_StatusEffect_Warded__,1,0xc,_STR__WS_StatusEffects_,0,
                              NULL);
      if (pSVar2 != NULL) {
        puStack_98 = (undefined *)0x10003cafc;
        auStack_a0._0_4_ = 0x73;
        auStack_a0[4] = true;
        auStack_a0._5_3_ = 0;
        uStack_88._0_1_ = uStack_c8._0_1_;
        uStack_88._1_1_ = uStack_c8._1_1_;
        uStack_88._2_2_ = uStack_c8._2_2_;
        uStack_88._4_4_ = uStack_c8._4_4_;
        pLStack_90 = pLStack_d0;
        uStack_78._0_4_ = (float)uStack_b8;
        uStack_78._4_1_ = uStack_b8._4_1_;
        uStack_78._5_1_ = uStack_b8._5_1_;
        uStack_78._6_2_ = uStack_b8._6_2_;
        pvStack_80 = pvStack_c0;
        uStack_70 = uStack_b0;
        Dictionary_Int32Enum__StatusEffectVFXData___Add
                  (pSVar2,0xf,(StatusEffectVFXData *)auStack_a0,
                   _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
        pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
        uStack_c8._0_1_ = false;
        uStack_c8._1_1_ = false;
        uStack_c8._2_2_ = 0;
        uStack_c8._4_4_ = 0;
        pLStack_d0 = NULL;
        uStack_b8._0_4_ = 0.0;
        uStack_b8._4_1_ = false;
        uStack_b8._5_1_ = false;
        uStack_b8._6_2_ = 0;
        pvStack_c0 = NULL;
        uStack_b0 = 0;
        pLStack_d0 = SpriteManager__GetAnimationFrames
                               (_STR__VFX_StatusEffect_Frenzied__,1,0xc,_STR__WS_StatusEffects_,0,
                                NULL);
        if (pSVar2 != NULL) {
          puStack_98 = (undefined *)0x100000000;
          auStack_a0._0_4_ = 0x67;
          auStack_a0[4] = false;
          auStack_a0._5_3_ = 0;
          uStack_88._0_1_ = uStack_c8._0_1_;
          uStack_88._1_1_ = uStack_c8._1_1_;
          uStack_88._2_2_ = uStack_c8._2_2_;
          uStack_88._4_4_ = uStack_c8._4_4_;
          pLStack_90 = pLStack_d0;
          uStack_78._0_4_ = (float)uStack_b8;
          uStack_78._4_1_ = uStack_b8._4_1_;
          uStack_78._5_1_ = uStack_b8._5_1_;
          uStack_78._6_2_ = uStack_b8._6_2_;
          pvStack_80 = pvStack_c0;
          uStack_70 = uStack_b0;
          Dictionary_Int32Enum__StatusEffectVFXData___Add
                    (pSVar2,3,(StatusEffectVFXData *)auStack_a0,
                     _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
          pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
          uStack_c8._0_1_ = false;
          uStack_c8._1_1_ = false;
          uStack_c8._2_2_ = 0;
          uStack_c8._4_4_ = 0;
          pLStack_d0 = NULL;
          uStack_b8._0_4_ = 0.0;
          uStack_b8._4_1_ = false;
          uStack_b8._5_1_ = false;
          uStack_b8._6_2_ = 0;
          pvStack_c0 = NULL;
          uStack_b0 = 0;
          pLStack_d0 = SpriteManager__GetAnimationFrames
                                 (_STR__VFX_StatusEffect_Berserk__,1,0xc,_STR__WS_StatusEffects_,0,
                                  NULL);
          if (pSVar2 != NULL) {
            puStack_98 = (undefined *)0x100000000;
            auStack_a0._0_4_ = 0x68;
            auStack_a0[4] = false;
            auStack_a0._5_3_ = 0;
            uStack_88._0_1_ = uStack_c8._0_1_;
            uStack_88._1_1_ = uStack_c8._1_1_;
            uStack_88._2_2_ = uStack_c8._2_2_;
            uStack_88._4_4_ = uStack_c8._4_4_;
            pLStack_90 = pLStack_d0;
            uStack_78._0_4_ = (float)uStack_b8;
            uStack_78._4_1_ = uStack_b8._4_1_;
            uStack_78._5_1_ = uStack_b8._5_1_;
            uStack_78._6_2_ = uStack_b8._6_2_;
            pvStack_80 = pvStack_c0;
            uStack_70 = uStack_b0;
            Dictionary_Int32Enum__StatusEffectVFXData___Add
                      (pSVar2,4,(StatusEffectVFXData *)auStack_a0,
                       _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
            pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
            uStack_c8._0_1_ = false;
            uStack_c8._1_1_ = false;
            uStack_c8._2_2_ = 0;
            uStack_c8._4_4_ = 0;
            pLStack_d0 = NULL;
            uStack_b8._0_4_ = 0.0;
            uStack_b8._4_1_ = false;
            uStack_b8._5_1_ = false;
            uStack_b8._6_2_ = 0;
            pvStack_c0 = NULL;
            uStack_b0 = 0;
            pLStack_d0 = SpriteManager__GetAnimationFrames
                                   (_STR__VFX_StatusEffect_Healing__,1,0xc,_STR__WS_StatusEffects_,0
                                    ,NULL);
            if (pSVar2 != NULL) {
              puStack_98 = (undefined *)0x100000000;
              auStack_a0._0_4_ = 0x69;
              auStack_a0[4] = false;
              auStack_a0._5_3_ = 0;
              uStack_88._0_1_ = uStack_c8._0_1_;
              uStack_88._1_1_ = uStack_c8._1_1_;
              uStack_88._2_2_ = uStack_c8._2_2_;
              uStack_88._4_4_ = uStack_c8._4_4_;
              pLStack_90 = pLStack_d0;
              uStack_78._0_4_ = (float)uStack_b8;
              uStack_78._4_1_ = uStack_b8._4_1_;
              uStack_78._5_1_ = uStack_b8._5_1_;
              uStack_78._6_2_ = uStack_b8._6_2_;
              pvStack_80 = pvStack_c0;
              uStack_70 = uStack_b0;
              Dictionary_Int32Enum__StatusEffectVFXData___Add
                        (pSVar2,5,(StatusEffectVFXData *)auStack_a0,
                         _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
              pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
              uStack_c8._0_1_ = false;
              uStack_c8._1_1_ = false;
              uStack_c8._2_2_ = 0;
              uStack_c8._4_4_ = 0;
              pLStack_d0 = NULL;
              uStack_b8._0_4_ = 0.0;
              uStack_b8._4_1_ = false;
              uStack_b8._5_1_ = false;
              uStack_b8._6_2_ = 0;
              pvStack_c0 = NULL;
              uStack_b0 = 0;
              if (pSVar2 != NULL) {
                puStack_98 = &UNK_0044ff88;
                auStack_a0._0_4_ = 0x72;
                auStack_a0[4] = true;
                auStack_a0._5_3_ = 0;
                uStack_88._0_1_ = false;
                uStack_88._1_1_ = false;
                uStack_88._2_2_ = 0;
                uStack_88._4_4_ = 0;
                pLStack_90 = NULL;
                uStack_78._0_4_ = 0.0;
                uStack_78._4_1_ = false;
                uStack_78._5_1_ = false;
                uStack_78._6_2_ = 0;
                pvStack_80 = NULL;
                uStack_70 = 0;
                Dictionary_Int32Enum__StatusEffectVFXData___Add
                          (pSVar2,0xe,(StatusEffectVFXData *)auStack_a0
                           ,_MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
                pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                uStack_c8._0_1_ = false;
                uStack_c8._1_1_ = false;
                uStack_c8._2_2_ = 0;
                uStack_c8._4_4_ = 0;
                pLStack_d0 = NULL;
                uStack_b8._0_4_ = 0.0;
                uStack_b8._4_1_ = false;
                uStack_b8._5_1_ = false;
                uStack_b8._6_2_ = 0;
                pvStack_c0 = NULL;
                uStack_b0 = 0;
                pLStack_d0 = SpriteManager__GetAnimationFrames
                                       (_STR__VFX_StatusEffect_Vulnerable__,1,4,
                                        _STR__WS_StatusEffects_,0,NULL);
                if (pSVar2 != NULL) {
                  puStack_98 = (undefined *)0x100e3e3e3;
                  auStack_a0._0_4_ = 0x6e;
                  auStack_a0[4] = true;
                  auStack_a0._5_3_ = 0;
                  uStack_88._0_1_ = uStack_c8._0_1_;
                  uStack_88._1_1_ = uStack_c8._1_1_;
                  uStack_88._2_2_ = uStack_c8._2_2_;
                  uStack_88._4_4_ = uStack_c8._4_4_;
                  pLStack_90 = pLStack_d0;
                  uStack_78._0_4_ = (float)uStack_b8;
                  uStack_78._4_1_ = uStack_b8._4_1_;
                  uStack_78._5_1_ = uStack_b8._5_1_;
                  uStack_78._6_2_ = uStack_b8._6_2_;
                  pvStack_80 = pvStack_c0;
                  uStack_70 = uStack_b0;
                  Dictionary_Int32Enum__StatusEffectVFXData___Add
                            (pSVar2,10,
                             (StatusEffectVFXData *)auStack_a0,
                             _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
                  pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                  uStack_c8._0_1_ = false;
                  uStack_c8._1_1_ = false;
                  uStack_c8._2_2_ = 0;
                  uStack_c8._4_4_ = 0;
                  pLStack_d0 = NULL;
                  uStack_b8._0_4_ = 0.0;
                  uStack_b8._4_1_ = false;
                  uStack_b8._5_1_ = false;
                  uStack_b8._6_2_ = 0;
                  pvStack_c0 = NULL;
                  uStack_b0 = 0;
                  if (pSVar2 != NULL) {
                    puStack_98 = &UNK_00ffa500;
                    auStack_a0._0_4_ = 0x6f;
                    auStack_a0[4] = true;
                    auStack_a0._5_3_ = 0;
                    uStack_88._0_1_ = false;
                    uStack_88._1_1_ = false;
                    uStack_88._2_2_ = 0;
                    uStack_88._4_4_ = 0;
                    pLStack_90 = NULL;
                    uStack_78._0_4_ = 0.0;
                    uStack_78._4_1_ = false;
                    uStack_78._5_1_ = false;
                    uStack_78._6_2_ = 0;
                    pvStack_80 = NULL;
                    uStack_70 = 0;
                    Dictionary_Int32Enum__StatusEffectVFXData___Add
                              (pSVar2,0xb,
                               (StatusEffectVFXData *)auStack_a0,
                               _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
                    pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                    uStack_c8._0_1_ = false;
                    uStack_c8._1_1_ = false;
                    uStack_c8._2_2_ = 0;
                    uStack_c8._4_4_ = 0;
                    pLStack_d0 = NULL;
                    uStack_b8._0_4_ = 0.0;
                    uStack_b8._4_1_ = false;
                    uStack_b8._5_1_ = false;
                    uStack_b8._6_2_ = 0;
                    pvStack_c0 = NULL;
                    uStack_b0 = 0;
                    if (pSVar2 != NULL) {
                      puStack_98 = &UNK_00bb33ff;
                      auStack_a0._0_4_ = 0x66;
                      auStack_a0[4] = true;
                      auStack_a0._5_3_ = 0;
                      uStack_88._0_1_ = false;
                      uStack_88._1_1_ = false;
                      uStack_88._2_2_ = 0;
                      uStack_88._4_4_ = 0;
                      pLStack_90 = NULL;
                      uStack_78._0_4_ = 0.0;
                      uStack_78._4_1_ = false;
                      uStack_78._5_1_ = false;
                      uStack_78._6_2_ = 0;
                      pvStack_80 = NULL;
                      uStack_70 = 0;
                      Dictionary_Int32Enum__StatusEffectVFXData___Add
                                (pSVar2,2,(StatusEffectVFXData *)
                                          auStack_a0,
                                 _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
                      pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                      pLStack_d0 = NULL;
                      uStack_b8._0_4_ = 0.0;
                      uStack_b8._4_1_ = false;
                      uStack_b8._5_1_ = false;
                      uStack_b8._6_2_ = 0;
                      pvStack_c0 = NULL;
                      uStack_b0 = 0;
                      uStack_c8._0_1_ = true;
                      uStack_c8._1_1_ = false;
                      uStack_c8._2_2_ = 0;
                      uStack_c8._4_4_ = 0;
                      pLStack_d0 = SpriteManager__GetAnimationFrames
                                             (_STR__VFX_StatusEffect_Stunned__,1,8,
                                              _STR__WS_StatusEffects_,0,NULL);
                      if (pSVar2 != NULL) {
                        puStack_98 = (undefined *)0x100000000;
                        auStack_a0._0_4_ = 0x74;
                        auStack_a0[4] = false;
                        auStack_a0._5_3_ = 0;
                        uStack_88._0_1_ = uStack_c8._0_1_;
                        uStack_88._1_1_ = uStack_c8._1_1_;
                        uStack_88._2_2_ = uStack_c8._2_2_;
                        uStack_88._4_4_ = uStack_c8._4_4_;
                        pLStack_90 = pLStack_d0;
                        uStack_78._0_4_ = (float)uStack_b8;
                        uStack_78._4_1_ = uStack_b8._4_1_;
                        uStack_78._5_1_ = uStack_b8._5_1_;
                        uStack_78._6_2_ = uStack_b8._6_2_;
                        pvStack_80 = pvStack_c0;
                        uStack_70 = uStack_b0;
                        Dictionary_Int32Enum__StatusEffectVFXData___Add
                                  (pSVar2,0x10,
                                   (StatusEffectVFXData *)auStack_a0,
                                   _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
                        pvStack_c0 = _STR__0x15DFFF_;
                        pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                        pLStack_d0 = NULL;
                        uStack_b8 = 0;
                        uStack_c8._0_1_ = false;
                        uStack_c8._1_1_ = true;
                        uStack_c8._2_2_ = 0;
                        uStack_c8._4_4_ = 2;
                        uStack_b0 = 0;
                        uStack_b8 = CONCAT35(uStack_b8._5_3_,0x100000000);
                        uStack_b8._0_4_ = 0.35;
                        uVar1 = uStack_b8;
                        if (pSVar2 != NULL) {
                          puStack_98 = &UNK_0066abff;
                          auStack_a0._0_4_ = 0x75;
                          auStack_a0[4] = true;
                          auStack_a0._5_3_ = 0;
                          uStack_88._0_1_ = uStack_c8._0_1_;
                          uStack_88._1_1_ = uStack_c8._1_1_;
                          uStack_88._2_2_ = uStack_c8._2_2_;
                          uStack_88._4_4_ = uStack_c8._4_4_;
                          pLStack_90 = pLStack_d0;
                          uStack_78._0_4_ = 0.35;
                          uStack_78._4_1_ = uStack_b8._4_1_;
                          uStack_78._5_1_ = uStack_b8._5_1_;
                          uStack_78._6_2_ = uStack_b8._6_2_;
                          pvStack_80 = pvStack_c0;
                          uStack_70 = uStack_b0;
                          uStack_b8 = uVar1;
                          Dictionary_Int32Enum__StatusEffectVFXData___Add
                                    (pSVar2,0x11,
                                     (StatusEffectVFXData *)auStack_a0,
                                     _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
                          pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                          uStack_c8._0_1_ = false;
                          uStack_c8._1_1_ = false;
                          uStack_c8._2_2_ = 0;
                          uStack_c8._4_4_ = 0;
                          pLStack_d0 = NULL;
                          pvStack_c0 = NULL;
                          uStack_b8._0_4_ = 0.0;
                          uStack_b8._4_1_ = false;
                          uStack_b8._5_1_ = true;
                          uStack_b8._6_2_ = 0;
                          uStack_b0 = 0x3f000000;
                          if (pSVar2 != NULL)
                          {
                            puStack_98 = &UNK_008e4585;
                            auStack_a0._0_4_ = 0x71;
                            auStack_a0[4] = true;
                            auStack_a0._5_3_ = 0;
                            uStack_88._0_1_ = false;
                            uStack_88._1_1_ = false;
                            uStack_88._2_2_ = 0;
                            uStack_88._4_4_ = 0;
                            pLStack_90 = NULL;
                            uStack_78._0_4_ = 0.0;
                            uStack_78._4_1_ = false;
                            uStack_78._5_1_ = true;
                            uStack_78._6_2_ = 0;
                            pvStack_80 = NULL;
                            uStack_70 = 0x3f000000;
                            Dictionary_Int32Enum__StatusEffectVFXData___Add
                                      (pSVar2,0xd,
                                       (StatusEffectVFXData *)
                                       auStack_a0,
                                       _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__);
                            pvStack_c0 = _STR__0xFFFFFF_;
                            pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                            pLStack_d0 = NULL;
                            uStack_b8 = 0;
                            uStack_c8._0_1_ = false;
                            uStack_c8._1_1_ = true;
                            uStack_c8._2_2_ = 0;
                            uStack_c8._4_4_ = 2;
                            uStack_b0 = 0;
                            uStack_b8._0_6_ = CONCAT15(1,(undefined5)uStack_b8);
                            uStack_b0 = CONCAT44(uStack_b0._4_4_,0x40000000);
                            uStack_b8._0_4_ = 0.65;
                            uVar1 = uStack_b8;
                            if (pSVar2 != NULL
                               ) {
                              puStack_98 = NULL;
                              auStack_a0._0_4_ = 0x70;
                              auStack_a0[4] = false;
                              auStack_a0._5_3_ = 0;
                              uStack_88._0_1_ = uStack_c8._0_1_;
                              uStack_88._1_1_ = uStack_c8._1_1_;
                              uStack_88._2_2_ = uStack_c8._2_2_;
                              uStack_88._4_4_ = uStack_c8._4_4_;
                              pLStack_90 = pLStack_d0;
                              uStack_78._0_4_ = 0.65;
                              uStack_78._4_1_ = uStack_b8._4_1_;
                              uStack_78._5_1_ = uStack_b8._5_1_;
                              uStack_78._6_2_ = uStack_b8._6_2_;
                              pvStack_80 = pvStack_c0;
                              uStack_70 = uStack_b0;
                              uStack_b8 = uVar1;
                              Dictionary_Int32Enum__StatusEffectVFXData___Add
                                        (pSVar2,0xc,
                                         (StatusEffectVFXData *)
                                         auStack_a0,
                                         _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__
                                        );
                              pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                              uStack_c8._0_1_ = false;
                              uStack_c8._1_1_ = false;
                              uStack_c8._2_2_ = 0;
                              uStack_c8._4_4_ = 0;
                              pLStack_d0 = NULL;
                              uStack_b8._0_4_ = 0.0;
                              uStack_b8._4_1_ = false;
                              uStack_b8._5_1_ = false;
                              uStack_b8._6_2_ = 0;
                              pvStack_c0 = NULL;
                              uStack_b0 = 0;
                              pLStack_d0 = SpriteManager__GetAnimationFrames
                                                     (_STR__VFX_StatusEffect_Burning__,1,0xc,
                                                      _STR__WS_StatusEffects_,0,NULL);
                              if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                                            0x0) {
                                puStack_98 = (undefined *)0x100ffa500;
                                auStack_a0._0_4_ = 0x6c;
                                auStack_a0[4] = true;
                                auStack_a0._5_3_ = 0;
                                uStack_88._0_1_ = uStack_c8._0_1_;
                                uStack_88._1_1_ = uStack_c8._1_1_;
                                uStack_88._2_2_ = uStack_c8._2_2_;
                                uStack_88._4_4_ = uStack_c8._4_4_;
                                pLStack_90 = pLStack_d0;
                                uStack_78._0_4_ = (float)uStack_b8;
                                uStack_78._4_1_ = uStack_b8._4_1_;
                                uStack_78._5_1_ = uStack_b8._5_1_;
                                uStack_78._6_2_ = uStack_b8._6_2_;
                                pvStack_80 = pvStack_c0;
                                uStack_70 = uStack_b0;
                                Dictionary_Int32Enum__StatusEffectVFXData___Add
                                          (pSVar2,8,(
                                                  StatusEffectVFXData *
                                                  )auStack_a0,
                                           _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__
                                          );
                                pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                                uStack_c8._0_1_ = false;
                                uStack_c8._1_1_ = false;
                                uStack_c8._2_2_ = 0;
                                uStack_c8._4_4_ = 0;
                                pLStack_d0 = NULL;
                                uStack_b8._0_4_ = 0.0;
                                uStack_b8._4_1_ = false;
                                uStack_b8._5_1_ = false;
                                uStack_b8._6_2_ = 0;
                                pvStack_c0 = NULL;
                                uStack_b0 = 0;
                                pLStack_d0 = SpriteManager__GetAnimationFrames
                                                       (_STR__VFX_StatusEffect_Bleeding__,1,0xc,
                                                        _STR__WS_StatusEffects_,0,NULL);
                                if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_ *
                                              )0x0) {
                                  puStack_98 = (undefined *)0x100000000;
                                  auStack_a0._0_4_ = 0x6a;
                                  auStack_a0[4] = false;
                                  auStack_a0._5_3_ = 0;
                                  uStack_88._0_1_ = uStack_c8._0_1_;
                                  uStack_88._1_1_ = uStack_c8._1_1_;
                                  uStack_88._2_2_ = uStack_c8._2_2_;
                                  uStack_88._4_4_ = uStack_c8._4_4_;
                                  pLStack_90 = pLStack_d0;
                                  uStack_78._0_4_ = (float)uStack_b8;
                                  uStack_78._4_1_ = uStack_b8._4_1_;
                                  uStack_78._5_1_ = uStack_b8._5_1_;
                                  uStack_78._6_2_ = uStack_b8._6_2_;
                                  pvStack_80 = pvStack_c0;
                                  uStack_70 = uStack_b0;
                                  Dictionary_Int32Enum__StatusEffectVFXData___Add
                                            (pSVar2,6,(
                                                  StatusEffectVFXData *
                                                  )auStack_a0,
                                             _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__
                                            );
                                  pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                                  uStack_c8._0_1_ = false;
                                  uStack_c8._1_1_ = false;
                                  uStack_c8._2_2_ = 0;
                                  uStack_c8._4_4_ = 0;
                                  pLStack_d0 = NULL;
                                  uStack_b8._0_4_ = 0.0;
                                  uStack_b8._4_1_ = false;
                                  uStack_b8._5_1_ = false;
                                  uStack_b8._6_2_ = 0;
                                  pvStack_c0 = NULL;
                                  uStack_b0 = 0;
                                  pLStack_d0 = SpriteManager__GetAnimationFrames
                                                         (_STR__VFX_StatusEffect_Poisoned__,1,0xc,
                                                          _STR__WS_StatusEffects_,0,NULL);
                                  if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue_
                                                 *)0x0) {
                                    puStack_98 = (undefined *)0x100000000;
                                    auStack_a0._0_4_ = 0x6b;
                                    auStack_a0[4] = false;
                                    auStack_a0._5_3_ = 0;
                                    uStack_88._0_1_ = uStack_c8._0_1_;
                                    uStack_88._1_1_ = uStack_c8._1_1_;
                                    uStack_88._2_2_ = uStack_c8._2_2_;
                                    uStack_88._4_4_ = uStack_c8._4_4_;
                                    pLStack_90 = pLStack_d0;
                                    uStack_78._0_4_ = (float)uStack_b8;
                                    uStack_78._4_1_ = uStack_b8._4_1_;
                                    uStack_78._5_1_ = uStack_b8._5_1_;
                                    uStack_78._6_2_ = uStack_b8._6_2_;
                                    pvStack_80 = pvStack_c0;
                                    uStack_70 = uStack_b0;
                                    Dictionary_Int32Enum__StatusEffectVFXData___Add
                                              (pSVar2,7,(
                                                  StatusEffectVFXData *
                                                  )auStack_a0,
                                               _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__
                                              );
                                    pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                                    uStack_c8._0_1_ = false;
                                    uStack_c8._1_1_ = false;
                                    uStack_c8._2_2_ = 0;
                                    uStack_c8._4_4_ = 0;
                                    pLStack_d0 = NULL;
                                    uStack_b8._0_4_ = 0.0;
                                    uStack_b8._4_1_ = false;
                                    uStack_b8._5_1_ = false;
                                    uStack_b8._6_2_ = 0;
                                    pvStack_c0 = NULL;
                                    uStack_b0 = 0;
                                    if (pSVar2 != (
                                                  System_Collections_Generic_Dictionary_TKey__TValue_
                                                  *)0x0) {
                                      puStack_98 = &UNK_007b7b7b;
                                      auStack_a0._0_4_ = 0x6d;
                                      auStack_a0[4] = true;
                                      auStack_a0._5_3_ = 0;
                                      uStack_88._0_1_ = false;
                                      uStack_88._1_1_ = false;
                                      uStack_88._2_2_ = 0;
                                      uStack_88._4_4_ = 0;
                                      pLStack_90 = NULL;
                                      uStack_78._0_4_ = 0.0;
                                      uStack_78._4_1_ = false;
                                      uStack_78._5_1_ = false;
                                      uStack_78._6_2_ = 0;
                                      pvStack_80 = NULL;
                                      uStack_70 = 0;
                                      Dictionary_Int32Enum__StatusEffectVFXData___Add
                                                (pSVar2,9,(
                                                  StatusEffectVFXData *
                                                  )auStack_a0,
                                                 _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__
                                                );
                                      pSVar2 = StatusEffectVFXManager_TypeInfo->statics->Config;
                                      uStack_c8._0_1_ = false;
                                      uStack_c8._1_1_ = false;
                                      uStack_c8._2_2_ = 0;
                                      uStack_c8._4_4_ = 0;
                                      pLStack_d0 = NULL;
                                      uStack_b8._0_4_ = 0.0;
                                      uStack_b8._4_1_ = false;
                                      uStack_b8._5_1_ = false;
                                      uStack_b8._6_2_ = 0;
                                      pvStack_c0 = NULL;
                                      uStack_b0 = 0;
                                      pLStack_d0 = SpriteManager__GetAnimationFrames
                                                             (_STR__VFX_StatusEffect_Tagged__,1,1,
                                                              _STR__WS_StatusEffects_Broncos_,0,
                                                              NULL);
                                      if (pSVar2 != (
                                                  System_Collections_Generic_Dictionary_TKey__TValue_
                                                  *)0x0) {
                                        puStack_98 = (undefined *)0x10000e3ff;
                                        auStack_a0._0_4_ = 0x76;
                                        auStack_a0[4] = true;
                                        auStack_a0._5_3_ = 0;
                                        uStack_88._0_1_ = uStack_c8._0_1_;
                                        uStack_88._1_1_ = uStack_c8._1_1_;
                                        uStack_88._2_2_ = uStack_c8._2_2_;
                                        uStack_88._4_4_ = uStack_c8._4_4_;
                                        pLStack_90 = pLStack_d0;
                                        uStack_78._0_4_ = (float)uStack_b8;
                                        uStack_78._4_1_ = uStack_b8._4_1_;
                                        uStack_78._5_1_ = uStack_b8._5_1_;
                                        uStack_78._6_2_ = uStack_b8._6_2_;
                                        pvStack_80 = pvStack_c0;
                                        uStack_70 = uStack_b0;
                                        Dictionary_Int32Enum__StatusEffectVFXData___Add
                                                  (pSVar2,0x12,
                                                   (StatusEffectVFXData
                                                    *)auStack_a0,
                                                  _MI_Dictionary_StatusEffectType__StatusEffectVFXData__Add__
                                                  );
                                        StatusEffectVFXManager_TypeInfo->statics->_initialized =
                                             true;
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
  throw_null();
}
//@@ 06fb19bc Wilson.Objects.StatusEffects.StatusEffectVFXManager$$TryGetVfxData
bool StatusEffectVFXManager__TryGetVfxData
               (int statusEffectType,StatusEffectVFXData *vfxData,
               void *a2)
{
  bool bVar1;
  StatusEffectVFXManager_c *a0;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self;
  if (*(int *)&StatusEffectVFXManager_TypeInfo->field_0xe4 == 0) {
  }
  if (StatusEffectVFXManager_TypeInfo->statics->_initialized == false) {
    a0 = StatusEffectVFXManager_TypeInfo;
    if (*(int *)&StatusEffectVFXManager_TypeInfo->field_0xe4 == 0) {
      a0 = (StatusEffectVFXManager_c *)rt_class_init();
    }
    StatusEffectVFXManager__Initialize(a0);
  }
  if (*(int *)&StatusEffectVFXManager_TypeInfo->field_0xe4 == 0) {
  }
  self = StatusEffectVFXManager_TypeInfo->statics->Config;
  if (self != NULL) {
    bVar1 = Dictionary_Int32Enum__StatusEffectVFXData___TryGetValue
                      (self,statusEffectType,vfxData,
                       _MI_Dictionary_StatusEffectType__StatusEffectVFXData__TryGetValue__);
    return bVar1;
  }
  throw_null();
}
//@@ 07af802c VampireSurvivors.Objects.Characters.EnemyController$$ApplyPersistentTintFromStatus
void EnemyController__ApplyPersistentTintFromStatus
               (EnemyController *self,uint persistentTint,
               int priority,void *a3)
{
  if (self->_persistentTintPriority <= priority) {
    self->_persistentTint = persistentTint;
    self->_persistentTintPriority = priority;
  }
  EnemyController__RecalculateDefaultTint(self,(void *)(ulong)persistentTint);
  return;
}
