//@@ 072edf40 VampireSurvivors.Achievements.AchievementManager$$HasDetailedMapForSilo

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool AchievementManager__HasDetailedMapForSilo
               (VampireSurvivors_Achievements_AchievementManager *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  List_int *self_00;
  int iVar3;
  void *extraout_x1;
  
  if ((bRam000000000864dd2b & 1) == 0) {
    init_metadata(&MI_List_ItemType__Contains__);
    bRam000000000864dd2b = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000864742d == '\0') {
    init_metadata(&SiloManager_TypeInfo,a1);
    cRam000000000864742d = '\x01';
  }
  iVar3 = SiloManager_TypeInfo->statics->CurrentSilo;
  if (iVar3 == 2) {
    if (((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
        pVVar2 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == (List_int *)0x0)) goto LAB_072ee020;
    iVar3 = 0x1476;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    if (((self->_playerOptions == (VampireSurvivors_Objects_PlayerOptions *)0x0) ||
        (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
        pVVar2 == (VampireSurvivors_Data_PlayerOptionsData *)0x0)) ||
       (self_00 = pVVar2->CollectedItems, self_00 == (List_int *)0x0)) {
LAB_072ee020:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    iVar3 = 0x141c;
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)self_00,iVar3,
                     _MI_List_ItemType__Contains__);
  return bVar1;
}


//@@ 07357954 VampireSurvivors.App.Scripts.Graphics.OverheadIconGizmo$$get_Icon

UnityEngine_SpriteRenderer *
OverheadIconGizmo__get_Icon(VampireSurvivors_App_Scripts_Graphics_OverheadIconGizmo *self,void *a1)

{
  return self->_Icon;
}


//@@ 0735795c VampireSurvivors.App.Scripts.Graphics.OverheadIconGizmo$$get_TextValue

VampireSurvivors_App_Graphics_GenericShadowText *
OverheadIconGizmo__get_TextValue
          (VampireSurvivors_App_Scripts_Graphics_OverheadIconGizmo *self,void *a1)

{
  return self->_TextValue;
}


//@@ 07357964 VampireSurvivors.App.Scripts.Graphics.OverheadIconGizmo$$Play

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void OverheadIconGizmo__Play
               (VampireSurvivors_App_Scripts_Graphics_OverheadIconGizmo *self,
               System_String *frameName,System_String *value,Nullable_int color,
               VampireSurvivors_Objects_Characters_CharacterController *character,
               float displayTimeMultiplier,UnityEngine_Vector2 vOffset,System_String *textureName,
               void *a8)

{
  undefined8 *puVar1;
  uint uVar2;
  VampireSurvivors_App_Tools_RenderingExtensions_c *pVVar3;
  bool bVar4;
  void *self_00;
  UnityEngine_Sprite *value_00;
  TMPro_TextMeshPro *pTVar5;
  UnityEngine_Transform *pUVar6;
  VampireSurvivors_Framework_OverheadIconOffsetY *self_01;
  VampireSurvivors_Framework_PhaserTweens_TweenConfig *self_02;
  Array_void *pAVar7;
  long lVar8;
  void *value_01;
  DG_Tweening_TweenCallback *pDVar9;
  undefined8 uVar10;
  long lVar11;
  ArcadeTransform *pAVar12;
  void *pvVar13;
  undefined8 *puVar14;
  ArcadeSprite *pAVar15;
  VampireSurvivors_App_Graphics_GenericShadowText *pVVar16;
  UnityEngine_SpriteRenderer *pUVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  UnityEngine_Color item;
  UnityEngine_Color item_00;
  UnityEngine_Color UVar22;
  UnityEngine_Color col;
  Unity_Mathematics_float2 UVar23;
  Unity_Mathematics_float2 UVar24;
  UnityEngine_Vector3 UVar25;
  UnityEngine_Vector3 value_02;
  Nullable_float NStack_a8;
  undefined4 uStack_98;
  int iStack_94;
  
  if ((bRam000000000864e070 & 1) == 0) {
    init_metadata(&MI_Dictionary_string__object__Add__);
    init_metadata(&MI_Dictionary_string__object___ctor__);
    init_metadata(&Dictionary_string__object__TypeInfo);
    init_metadata(&MI_PickRnd_Color___);
    init_metadata(&MI_List_Color__Add__);
    init_metadata(&MI_List_Color___ctor__);
    init_metadata(&List_Color__TypeInfo);
    init_metadata(&MI_Nullable_Color__GetValueOrDefault__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&MI_Nullable_Color__get_HasValue__);
    init_metadata(&object___TypeInfo);
    init_metadata(&OverheadIconOffsetY_TypeInfo);
    init_metadata(&MI_SetScale_SpriteRenderer___);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&TweenCallback_TypeInfo);
    init_metadata(&TweenConfig_TypeInfo);
    init_metadata(&Tweens_TypeInfo);
    init_metadata(&MI___c__DisplayClass6_0__Play_b__0__);
    init_metadata(&MI___c__DisplayClass6_0__Play_b__1__);
    init_metadata(&MI___c__DisplayClass6_0__Play_b__2__);
    init_metadata(&__c__DisplayClass6_0_TypeInfo);
    init_metadata(&STR____);
    init_metadata(&STR__OverheadIcon_);
    init_metadata(&STR___);
    init_metadata(&STR__IconYOffset_);
    bRam000000000864e070 = 1;
  }
  iStack_94 = 0;
  self_00 = (void *)object_new(___c__DisplayClass6_0_TypeInfo);
  Object___ctor(self_00,(void *)0x0);
  if (self_00 != (void *)0x0) {
    *(undefined8 *)((long)self_00 + 0x18) = self;
    write_barrier((undefined8 *)((long)self_00 + 0x18),self);
    puVar14 = (undefined8 *)((long)self_00 + 0x20);
    *puVar14 = character;
    write_barrier(puVar14,character);
    pVVar3 = RenderingExtensions_TypeInfo;
    *(float *)((long)self_00 + 0x30) = vOffset.x;
    *(float *)((long)self_00 + 0x34) = vOffset.y;
    pUVar17 = self->_Icon;
    *(float *)((long)self_00 + 0x38) = displayTimeMultiplier;
    if (*(int *)&pVVar3->field_0xe4 == 0) {
      rt_class_init();
    }
    RenderingExtensions__SetScale_object_(pUVar17,1.0,_MI_SetScale_SpriteRenderer___);
    RenderingExtensions__SetDepth(self->_Icon,1,(void *)0x0);
    RenderingExtensions__SetName(self->_Icon,_STR__OverheadIcon_,(void *)0x0);
    pUVar17 = self->_Icon;
    bVar4 = String__IsNullOrEmpty(textureName,(void *)0x0);
    if (bVar4) {
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      value_00 = SpriteManager__GetUnpackedSprite(frameName,true,(void *)0x0);
    }
    else {
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      value_00 = SpriteManager__GetSprite(frameName,textureName,true,(void *)0x0);
    }
    if (pUVar17 != (UnityEngine_SpriteRenderer *)0x0) {
      SpriteRenderer__set_sprite(pUVar17,value_00,(void *)0x0);
      bVar4 = Int32__TryParse(value,&iStack_94,(void *)0x0);
      if (bVar4) {
        puVar1 = (undefined8 *)&STR____;
        if (iStack_94 < 1) {
          puVar1 = (undefined8 *)&STR___;
        }
        value = String__Concat((System_String *)*puVar1,value,(void *)0x0);
      }
      if (self->_TextValue != (VampireSurvivors_App_Graphics_GenericShadowText *)0x0) {
        GenericShadowText__SetText(self->_TextValue,value,(void *)0x0);
        if (self->_TextValue != (VampireSurvivors_App_Graphics_GenericShadowText *)0x0) {
          GenericShadowText__SetDepth(self->_TextValue,0xc1c,(void *)0x0);
          pVVar16 = self->_TextValue;
          if (*(char *)color == '\0') {
            pvVar13 = (void *)object_new(_List_Color__TypeInfo);
            List_Color____ctor(pvVar13,_MI_List_Color___ctor__);
            lVar8 = _MI_List_Color__Add__;
            if (pvVar13 == (void *)0x0) goto LAB_073582b8;
            lVar11 = *(long *)((long)pvVar13 + 0x10);
            *(int *)((long)pvVar13 + 0x1c) = *(int *)((long)pvVar13 + 0x1c) + 1;
            if (lVar11 == 0) goto LAB_073582b8;
            uVar2 = *(uint *)((long)pvVar13 + 0x18);
            if (uVar2 < *(uint *)(lVar11 + 0x18)) {
              lVar11 = lVar11 + (long)(int)uVar2 * 0x10;
              *(uint *)((long)pvVar13 + 0x18) = uVar2 + 1;
              *(undefined8 *)(lVar11 + 0x28) = 0x3f80000000000000;
              *(undefined8 *)(lVar11 + 0x20) = 0x3f8000003f800000;
            }
            else {
              UVar22.b = 0.0;
              UVar22.a = 1.0;
              UVar22.r = 1.0;
              UVar22.g = 1.0;
              List_Color___AddWithResize
                        (pvVar13,UVar22,*(void **)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70)
                        );
            }
            lVar11 = _MI_List_Color__Add__;
            lVar8 = *(long *)((long)pvVar13 + 0x10);
            *(int *)((long)pvVar13 + 0x1c) = *(int *)((long)pvVar13 + 0x1c) + 1;
            if (lVar8 == 0) goto LAB_073582b8;
            uVar2 = *(uint *)((long)pvVar13 + 0x18);
            if (uVar2 < *(uint *)(lVar8 + 0x18)) {
              lVar8 = lVar8 + (long)(int)uVar2 * 0x10;
              *(uint *)((long)pvVar13 + 0x18) = uVar2 + 1;
              *(undefined8 *)(lVar8 + 0x28) = 0x3f80000000000000;
              *(undefined8 *)(lVar8 + 0x20) = 0x3f80000000000000;
            }
            else {
              item.b = 0.0;
              item.a = 1.0;
              item.r = 0.0;
              item.g = 1.0;
              List_Color___AddWithResize
                        (pvVar13,item,*(void **)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70))
              ;
            }
            lVar11 = _MI_List_Color__Add__;
            lVar8 = *(long *)((long)pvVar13 + 0x10);
            *(int *)((long)pvVar13 + 0x1c) = *(int *)((long)pvVar13 + 0x1c) + 1;
            if (lVar8 == 0) goto LAB_073582b8;
            uVar2 = *(uint *)((long)pvVar13 + 0x18);
            if (uVar2 < *(uint *)(lVar8 + 0x18)) {
              lVar8 = lVar8 + (long)(int)uVar2 * 0x10;
              *(uint *)((long)pvVar13 + 0x18) = uVar2 + 1;
              *(undefined8 *)(lVar8 + 0x28) = 0x3f8000003f800000;
              *(undefined8 *)(lVar8 + 0x20) = 0x3f80000000000000;
            }
            else {
              item_00.b = 1.0;
              item_00.a = 1.0;
              item_00.r = 0.0;
              item_00.g = 1.0;
              List_Color___AddWithResize
                        (pvVar13,item_00,
                         *(void **)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
            }
            UVar22 = Extensions__PickRnd_Color_(pvVar13,_MI_PickRnd_Color___);
            fVar21 = UVar22.a;
            fVar20 = UVar22.b;
            fVar19 = UVar22.g;
            fVar18 = UVar22.r;
          }
          else {
            fVar20 = *(float *)((long)color + 0xc);
            fVar21 = *(float *)((long)color + 0x10);
            fVar18 = *(float *)((long)color + 4);
            fVar19 = *(float *)((long)color + 8);
          }
          if (pVVar16 != (VampireSurvivors_App_Graphics_GenericShadowText *)0x0) {
            col.g = fVar19;
            col.r = fVar18;
            col.a = fVar21;
            col.b = fVar20;
            GenericShadowText__SetTextColor(pVVar16,col,(void *)0x0);
            if ((ArcadeSprite *)*puVar14 != (ArcadeSprite *)0x0) {
              UVar23 = ArcadeSprite__get_displaySize((ArcadeSprite *)*puVar14,(void *)0x0);
              pVVar16 = self->_TextValue;
              *(float *)((long)self_00 + 0x2c) = UVar23.y + 0.08;
              if ((pVVar16 != (VampireSurvivors_App_Graphics_GenericShadowText *)0x0) &&
                 (pTVar5 = pVVar16->_Text, pTVar5 != (TMPro_TextMeshPro *)0x0)) {
                fVar21 = (float)(*pTVar5->klass->vt_get_preferredWidth)
                                          (pTVar5,pTVar5->klass->mi_get_preferredWidth);
                if ((self->_TextValue != (VampireSurvivors_App_Graphics_GenericShadowText *)0x0) &&
                   ((pTVar5 = self->_TextValue->_Text, pTVar5 != (TMPro_TextMeshPro *)0x0 &&
                    (pUVar6 = TextMeshPro__get_transform(pTVar5,(void *)0x0),
                    pUVar6 != (UnityEngine_Transform *)0x0)))) {
                  UVar25 = Transform__get_localScale(pUVar6,(void *)0x0);
                  pAVar15 = *(ArcadeSprite **)((long)self_00 + 0x20);
                  *(float *)((long)self_00 + 0x28) = (fVar21 * UVar25.x + 0.16) * 0.5;
                  if ((pAVar15 != (ArcadeSprite *)0x0) &&
                     (pUVar6 = ArcadeSprite__get_CachedTrans(pAVar15,(void *)0x0),
                     pUVar6 != (UnityEngine_Transform *)0x0)) {
                    UVar25 = Transform__get_position(pUVar6,(void *)0x0);
                    UVar23 = float2__op_Implicit(UVar25._0_8_,(void *)0x0);
                    if (pAVar15->body != (BaseBody *)0x0) {
                      pAVar12 = pAVar15->body->_transform;
                      if (pAVar12 == (ArcadeTransform *)0x0) goto LAB_073582b8;
                      *(float *)(pAVar12 + 0x48) = UVar23.x;
                      *(float *)(pAVar12 + 0x4c) = UVar23.y;
                    }
                    pAVar15 = *(ArcadeSprite **)((long)self_00 + 0x20);
                    if (pAVar15 != (ArcadeSprite *)0x0) {
                      fVar21 = *(float *)((long)self_00 + 0x28);
                      pUVar6 = ArcadeSprite__get_CachedTrans(pAVar15,(void *)0x0);
                      if (pUVar6 != (UnityEngine_Transform *)0x0) {
                        UVar25 = Transform__get_position(pUVar6,(void *)0x0);
                        UVar24 = float2__op_Implicit(UVar25._0_8_,(void *)0x0);
                        if (pAVar15->body != (BaseBody *)0x0) {
                          pAVar12 = pAVar15->body->_transform;
                          if (pAVar12 == (ArcadeTransform *)0x0) goto LAB_073582b8;
                          *(float *)(pAVar12 + 0x48) = UVar24.x;
                          *(float *)(pAVar12 + 0x4c) = UVar24.y;
                        }
                        if (self->_Icon != (UnityEngine_SpriteRenderer *)0x0) {
                          fVar18 = *(float *)((long)self_00 + 0x2c);
                          fVar19 = *(float *)((long)self_00 + 0x30);
                          fVar20 = *(float *)((long)self_00 + 0x34);
                          pUVar6 = Component__get_transform
                                             ((UnityEngine_Component *)self->_Icon,(void *)0x0);
                          if (pUVar6 != (UnityEngine_Transform *)0x0) {
                            fVar19 = (UVar23.x - fVar21) + fVar19;
                            fVar20 = UVar24.y + fVar18 + fVar20;
                            UVar25.y = fVar20;
                            UVar25.x = fVar19;
                            UVar25.z = 0.0;
                            Transform__set_position(pUVar6,UVar25,(void *)0x0);
                            if ((self->_TextValue !=
                                 (VampireSurvivors_App_Graphics_GenericShadowText *)0x0) &&
                               (pUVar6 = Component__get_transform
                                                   ((UnityEngine_Component *)self->_TextValue,
                                                    (void *)0x0),
                               pUVar6 != (UnityEngine_Transform *)0x0)) {
                              value_02.x = fVar19 + 0.16;
                              value_02.y = fVar20;
                              value_02.z = 0.0;
                              Transform__set_position(pUVar6,value_02,(void *)0x0);
                              self_01 = (VampireSurvivors_Framework_OverheadIconOffsetY *)
                                        object_new(OverheadIconOffsetY_TypeInfo);
                              OverheadIconOffsetY___ctor(self_01,(void *)0x0);
                              puVar14 = (undefined8 *)((long)self_00 + 0x10);
                              *puVar14 = self_01;
                              write_barrier(puVar14,self_01);
                              self_02 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)
                                        object_new(TweenConfig_TypeInfo);
                              TweenConfig___ctor(self_02,(void *)0x0);
                              pAVar7 = (Array_void *)func_0x03688194(_object___TypeInfo,4);
                              if (pAVar7 != (Array_void *)0x0) {
                                pUVar17 = self->_Icon;
                                if ((pUVar17 != (UnityEngine_SpriteRenderer *)0x0) &&
                                   (lVar8 = func_0x03688228(pUVar17,*(undefined8 *)
                                                                     (*(long *)pAVar7 + 0x40)),
                                   lVar8 == 0)) goto LAB_073582c0;
                                if (pAVar7->length == 0) goto LAB_073582bc;
                                pAVar7->items[0] = pUVar17;
                                write_barrier(pAVar7->items,pUVar17);
                                if (self->_TextValue ==
                                    (VampireSurvivors_App_Graphics_GenericShadowText *)0x0)
                                goto LAB_073582b8;
                                pTVar5 = self->_TextValue->_Text;
                                if ((pTVar5 != (TMPro_TextMeshPro *)0x0) &&
                                   (lVar8 = func_0x03688228(pTVar5,*(undefined8 *)
                                                                    (*(long *)pAVar7 + 0x40)),
                                   lVar8 == 0)) goto LAB_073582c0;
                                if ((pAVar7->length & 0xfffffffeU) == 0) goto LAB_073582bc;
                                pAVar7->items[1] = pTVar5;
                                write_barrier(pAVar7->items + 1,pTVar5);
                                if (self->_TextValue ==
                                    (VampireSurvivors_App_Graphics_GenericShadowText *)0x0)
                                goto LAB_073582b8;
                                pTVar5 = self->_TextValue->_ShadowText;
                                if ((pTVar5 != (TMPro_TextMeshPro *)0x0) &&
                                   (lVar8 = func_0x03688228(pTVar5,*(undefined8 *)
                                                                    (*(long *)pAVar7 + 0x40)),
                                   lVar8 == 0)) {
LAB_073582c0:
                                  uVar10 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
                                  throw_exc(uVar10,0);
                                }
                                if (2 < (uint)pAVar7->length) {
                                  pAVar7->items[2] = pTVar5;
                                  write_barrier(pAVar7->items + 2,pTVar5);
                                  pvVar13 = (void *)*puVar14;
                                  if ((pvVar13 != (void *)0x0) &&
                                     (lVar8 = func_0x03688228(pvVar13,*(undefined8 *)
                                                                       (*(long *)pAVar7 + 0x40)),
                                     lVar8 == 0)) goto LAB_073582c0;
                                  if ((pAVar7->length & 0xfffffffcU) != 0) {
                                    pAVar7->items[3] = pvVar13;
                                    write_barrier(pAVar7->items + 3,pvVar13);
                                    if (self_02 !=
                                        (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0)
                                    {
                                      self_02->targets = pAVar7;
                                      write_barrier(&self_02->targets,pAVar7);
                                      NStack_a8.hasValue = false;
                                      NStack_a8._1_3_ = 0;
                                      NStack_a8.value = 0.0;
                                      Nullable_float____ctor
                                                ((Nullable_float)&NStack_a8,0.0,
                                                 _MI_Nullable_float___ctor__);
                                      uVar10 = _Dictionary_string__object__TypeInfo;
                                      self_02->alpha = NStack_a8;
                                      self_02->duration = *(float *)((long)self_00 + 0x38) * 1000.0;
                                      pvVar13 = (void *)object_new(uVar10);
                                      Dictionary_object__object____ctor
                                                (pvVar13,_MI_Dictionary_string__object___ctor__);
                                      uStack_98 = 0x42000000;
                                      value_01 = (void *)func_0x0368822c(uRam00000000086532a0,
                                                                         &uStack_98);
                                      if (pvVar13 != (void *)0x0) {
                                        Dictionary_object__object___Add
                                                  (pvVar13,_STR__IconYOffset_,value_01,
                                                   _MI_Dictionary_string__object__Add__);
                                        self_02->custom = pvVar13;
                                        write_barrier(&self_02->custom,pvVar13);
                                        pDVar9 = (DG_Tweening_TweenCallback *)
                                                 object_new(TweenCallback_TypeInfo);
                                        TweenCallback___ctor
                                                  (pDVar9,self_00,
                                                   (int)_MI___c__DisplayClass6_0__Play_b__0__,
                                                   (void *)0x0);
                                        self_02->onStart = pDVar9;
                                        write_barrier(&self_02->onStart,pDVar9);
                                        pDVar9 = (DG_Tweening_TweenCallback *)
                                                 object_new(TweenCallback_TypeInfo);
                                        TweenCallback___ctor
                                                  (pDVar9,self_00,
                                                   (int)_MI___c__DisplayClass6_0__Play_b__1__,
                                                   (void *)0x0);
                                        self_02->onUpdate = pDVar9;
                                        write_barrier(&self_02->onUpdate,pDVar9);
                                        pDVar9 = (DG_Tweening_TweenCallback *)
                                                 object_new(TweenCallback_TypeInfo);
                                        TweenCallback___ctor
                                                  (pDVar9,self_00,
                                                   (int)_MI___c__DisplayClass6_0__Play_b__2__,
                                                   (void *)0x0);
                                        self_02->onComplete = pDVar9;
                                        write_barrier(&self_02->onComplete,pDVar9);
                                        if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
                                          rt_class_init();
                                        }
                                        Tweens__Add(self_02,(void *)0x0);
                                        return;
                                      }
                                    }
                                    goto LAB_073582b8;
                                  }
                                }
LAB_073582bc:
                    /* WARNING: Subroutine does not return */
                                throw_range();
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
LAB_073582b8:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 073582d4 VampireSurvivors.App.Scripts.Graphics.OverheadIconGizmo$$.ctor

void OverheadIconGizmo___ctor
               (VampireSurvivors_App_Scripts_Graphics_OverheadIconGizmo *self,void *a1)

{
  PoolableMonoBehaviour___ctor((QFSW_MOP2_PoolableMonoBehaviour *)self,(void *)0x0);
  return;
}


//@@ 07450b48 Wilson.Objects.Items.RescuePickup$$Awake

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RescuePickup__Awake(Wilson_Objects_Items_RescuePickup *self,void *a1)

{
  UnityEngine_SpriteRenderer *pUVar1;
  undefined8 in_d1;
  undefined4 uVar2;
  undefined8 in_d2;
  undefined4 uVar3;
  UnityEngine_Vector3 UVar4;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  uVar3 = (undefined4)((ulong)in_d2 >> 0x20);
  uVar2 = (undefined4)((ulong)in_d1 >> 0x20);
  if ((bRam000000000864e943 & 1) == 0) {
    init_metadata(&MI_Nullable_Color___ctor__);
    init_metadata(&MI_SetScale_SpriteRenderer___);
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864e943 = 1;
  }
  PickupGuarded__Awake((VampireSurvivors_Objects_Items_PickupGuarded *)self,(void *)0x0);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,(void *)0x0);
  self->IsStationary = true;
  if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
    UVar4 = Transform__get_position(self->_cachedTransform,(void *)0x0);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init(UVar4.x,CONCAT44(uVar2,UVar4.y),CONCAT44(uVar3,UVar4.z));
    }
    pUVar1 = RenderingExtensions__AddSprite
                       ((UnityEngine_MonoBehaviour *)self,UVar4._0_8_,(System_String *)0x0,
                        (System_String *)0x0,(void *)0x0);
    self->_charSprite = pUVar1;
    write_barrier(&self->_charSprite,pUVar1);
    if (self->_charSprite != (UnityEngine_SpriteRenderer *)0x0) {
      Renderer__set_enabled((UnityEngine_Renderer *)self->_charSprite,false,(void *)0x0);
      RenderingExtensions__SetScale_object_(self->_charSprite,0.0,_MI_SetScale_SpriteRenderer___);
      pUVar1 = self->_charSprite;
      uStack_48 = 0;
      uStack_40 = 0;
      uStack_38 = 0;
      Nullable_Color____ctor
                ((Nullable_int)&uStack_48,(UnityEngine_Color)(ZEXT816(0x3f80000000000000) << 0x40),
                 _MI_Nullable_Color___ctor__);
      uStack_58 = uStack_40;
      uStack_60 = uStack_48;
      uStack_50 = uStack_38;
      RenderingExtensions__SetTintFill(pUVar1,true,(Nullable_int)&uStack_60,(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07450cb0 Wilson.Objects.Items.RescuePickup$$SetData

void RescuePickup__SetData(Wilson_Objects_Items_RescuePickup *self,int itemType,void *a2)

{
  PickupGuarded__SetData((VampireSurvivors_Objects_Items_PickupGuarded *)self,itemType,(void *)0x0);
  if (self->_charScaleTween != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Kill(self->_charScaleTween,false,(void *)0x0);
  }
  if (self->_charMoveTween != (DG_Tweening_Tween *)0x0) {
    TweenExtensions__Kill(self->_charMoveTween,false,(void *)0x0);
  }
  self->ResRosary = 1.0;
  return;
}


//@@ 07451a88 Wilson.Objects.Items.RescuePickup$$GetMapIcon

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int RescuePickup__GetMapIcon(Wilson_Objects_Items_RescuePickup *self,void *a1)

{
  bool bVar1;
  void *item1;
  void *item2;
  VampireSurvivors_Data_Characters_CharacterData *pVVar2;
  VampireSurvivors_Objects_Characters_CharacterController *x;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000864e94d & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI_ValueTuple_string__string___ctor__);
    bRam000000000864e94d = 1;
  }
  bVar1 = PickupGuarded__AnyGuardsAlive
                    ((VampireSurvivors_Objects_Items_PickupGuarded *)self,(void *)0x0);
  if (!bVar1) {
    x = self->Character;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      if ((self->Character == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) ||
         (pVVar2 = self->Character->_currentCharacterData,
         pVVar2 == (VampireSurvivors_Data_Characters_CharacterData *)0x0)) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      item2 = pVVar2->charSelTexture;
      item1 = pVVar2->charSelFrame;
      goto LAB_07451b44;
    }
  }
  item1 = (void *)0x0;
  item2 = (void *)0x0;
LAB_07451b44:
  uStack_28 = 0;
  uStack_30 = 0;
  ValueTuple_object__object____ctor
            ((int)&uStack_30,item1,item2,_MI_ValueTuple_string__string___ctor__);
  return (int)uStack_30;
}


//@@ 075a9d44 VampireSurvivors.UI.MapManager$$HasDetailedMapForSilo

bool MapManager__HasDetailedMapForSilo(VampireSurvivors_UI_MapManager *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Achievements_AchievementManager *self_00;
  undefined8 uVar2;
  VampireSurvivors_Framework_GameManager *pVVar3;
  undefined1 auVar4 [16];
  
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam000000000864f409 & 1) == 0) {
    auVar4 = init_metadata(&GM_TypeInfo);
    bRam000000000864f409 = 1;
  }
  uVar2 = auVar4._0_8_;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (self_00 = pVVar3->_achievementManager, uVar2 = 0,
     self_00 != (VampireSurvivors_Achievements_AchievementManager *)0x0)) {
    bVar1 = AchievementManager__HasDetailedMapForSilo(self_00,(void *)0x0);
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(uVar2,auVar4._8_8_);
}


//@@ 076241ec VampireSurvivors.UI.UISpriteAnimation$$Update

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UISpriteAnimation__Update(VampireSurvivors_UI_UISpriteAnimation *self,void *a1)

{
  int iVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Sprite *value;
  void *a1_00;
  System_Action *pSVar3;
  UnityEngine_UIElements_Image *self_00;
  float fVar4;
  float fVar5;
  
  if ((bRam000000000864f7a5 & 1) == 0) {
    init_metadata(&MI_List_Sprite__get_Count__);
    init_metadata(&MI_List_Sprite__get_Item__);
    bRam000000000864f7a5 = 1;
  }
  if ((((self->PlayManually == false) || (self->_isPlayingManually != false)) &&
      (self->IsPaused == false)) &&
     ((self->sprites != (List_UnityEngine_Sprite *)0x0 && (0 < self->sprites->_size)))) {
    fVar5 = self->_currentTimer;
    fVar4 = Time__get_deltaTime((void *)0x0);
    self->_currentTimer = fVar5 + fVar4;
    if ((self->_UseCustomScaleTween != false) && (self->_index == 0)) {
      pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_07624468;
      Transform__set_localScale(pUVar2,self->_StartScale,(void *)0x0);
      pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      if (self->sprites == (List_UnityEngine_Sprite *)0x0) goto LAB_07624468;
      ShortcutExtensions__DOScale
                (pUVar2,self->_EndScale,(1.0 / (float)self->FPS) * (float)self->sprites->_size,
                 (void *)0x0);
    }
    if ((self->_UseCustomPositionTween != false) && (self->_index == 0)) {
      if (self->_rTrans == (UnityEngine_RectTransform *)0x0) goto LAB_07624468;
      RectTransform__set_anchoredPosition(self->_rTrans,self->_StartPos,(void *)0x0);
      if (self->sprites == (List_UnityEngine_Sprite *)0x0) goto LAB_07624468;
      DOTweenModuleUI__DOAnchorPos
                (self->_rTrans,self->_EndPos,(1.0 / (float)self->FPS) * (float)self->sprites->_size,
                 false,(void *)0x0);
    }
    if (self->_FreezeOnLastFrame != false) {
      if (self->sprites == (List_UnityEngine_Sprite *)0x0) goto LAB_07624468;
      if (self->_index == self->sprites->_size + -1) {
        return;
      }
    }
    if (self->_triggerTimer < self->_currentTimer) {
      self->_currentTimer = 0.0;
      iVar1 = self->_index + 1;
      self->_index = iVar1;
      if (self->sprites != (List_UnityEngine_Sprite *)0x0) {
        if (self->sprites->_size <= iVar1) {
          pSVar3 = self->_onComplete;
          if (pSVar3 != (System_Action *)0x0) {
            (*(pSVar3->invoke_impl).m_value)((pSVar3->method_code).m_value,(pSVar3->method).m_value)
            ;
          }
          if (self->PlayManually != false) {
            self->_isPlayingManually = false;
            if (self->_hideWhenDone == false) {
              return;
            }
            if (self->_image != (UnityEngine_UIElements_Image *)0x0) {
              Behaviour__set_enabled((UnityEngine_Behaviour *)self->_image,false,(void *)0x0);
              return;
            }
            goto LAB_07624468;
          }
          if (self->_hideWhenDone != false) {
            if (self->_image == (UnityEngine_UIElements_Image *)0x0) goto LAB_07624468;
            Behaviour__set_enabled((UnityEngine_Behaviour *)self->_image,false,(void *)0x0);
          }
          pSVar3 = self->OnComplete;
          self->_index = 0;
          if (pSVar3 != (System_Action *)0x0) {
            (*(pSVar3->invoke_impl).m_value)((pSVar3->method_code).m_value,(pSVar3->method).m_value)
            ;
          }
        }
        if (self->sprites != (List_UnityEngine_Sprite *)0x0) {
          self_00 = self->_image;
          value = List_object___get_Item(self->sprites,self->_index,_MI_List_Sprite__get_Item__);
          if (self_00 != (UnityEngine_UIElements_Image *)0x0) {
            Image__set_sprite((UnityEngine_UI_Image *)self_00,value,(void *)0x0);
            UISpriteAnimation__RefreshScale(self,a1_00);
            return;
          }
        }
      }
LAB_07624468:
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
  return;
}


//@@ 076870dc VampireSurvivors.Objects.Stage$$ShouldShowCursor

bool Stage__ShouldShowCursor
               (VampireSurvivors_Objects_Stage *self,Unity_Mathematics_float2 position,void *a2)

{
  bool bVar1;
  undefined1 uVar2;
  VampireSurvivors_Objects_Stages_BackgroundManager *pVVar3;
  void *extraout_x1;
  UnityEngine_Object *x;
  
  if ((bRam000000000864fa6e & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864fa6e = 1;
    a2 = extraout_x1;
  }
  x = (UnityEngine_Object *)self->_fancyBg;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a2);
  }
  bVar1 = Object__op_Equality(x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return true;
  }
  pVVar3 = self->_fancyBg;
  if (pVVar3 != (VampireSurvivors_Objects_Stages_BackgroundManager *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x07687180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(long *)pVVar3 + 0x3b8))
                      (position.x,position.y,pVVar3,*(undefined8 *)(*(long *)pVVar3 + 0x3c0));
    return (bool)uVar2;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0795b738 VampireSurvivors.Objects.Items.PickupGuarded$$get_SpawnAngle

float PickupGuarded__get_SpawnAngle(VampireSurvivors_Objects_Items_PickupGuarded *self,void *a1)

{
  return self->SpawnAngle;
}


//@@ 0795b740 VampireSurvivors.Objects.Items.PickupGuarded$$set_SpawnAngle

void PickupGuarded__set_SpawnAngle
               (VampireSurvivors_Objects_Items_PickupGuarded *self,float value,void *a2)

{
  self->SpawnAngle = value;
  return;
}


//@@ 0795b748 VampireSurvivors.Objects.Items.PickupGuarded$$get_HasSpawned

bool PickupGuarded__get_HasSpawned(VampireSurvivors_Objects_Items_PickupGuarded *self,void *a1)

{
  return self->_hasSpawned;
}


//@@ 0795b750 VampireSurvivors.Objects.Items.PickupGuarded$$set_HasSpawned

void PickupGuarded__set_HasSpawned
               (VampireSurvivors_Objects_Items_PickupGuarded *self,bool value,void *a2)

{
  self->_hasSpawned = value;
  return;
}


//@@ 0795b758 VampireSurvivors.Objects.Items.PickupGuarded$$Construct

void PickupGuarded__Construct
               (VampireSurvivors_Objects_Items_PickupGuarded *self,
               VampireSurvivors_Objects_Stage *stage,void *a2)

{
  self->_stage = stage;
  write_barrier(&self->_stage);
  return;
}


//@@ 0795b768 VampireSurvivors.Objects.Items.PickupGuarded$$Awake

void PickupGuarded__Awake(VampireSurvivors_Objects_Items_PickupGuarded *self,void *a1)

{
  UnityEngine_Camera *pUVar1;
  UnityEngine_Transform *pUVar2;
  
  Pickup__Awake((VampireSurvivors_Objects_Pickups_Pickup *)self,(void *)0x0);
  pUVar1 = Camera__get_main((void *)0x0);
  self->_camera = pUVar1;
  write_barrier(&self->_camera,pUVar1);
  pUVar2 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  self->_cachedTransform = pUVar2;
  write_barrier(&self->_cachedTransform);
  return;
}


//@@ 0795b7b0 VampireSurvivors.Objects.Items.PickupGuarded$$OnDrawGizmosSelected

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PickupGuarded__OnDrawGizmosSelected
               (VampireSurvivors_Objects_Items_PickupGuarded *self,void *a1)

{
  UnityEngine_Transform *pUVar1;
  void *self_00;
  int index;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 center;
  UnityEngine_Vector3 size;
  
  if ((bRam0000000008650c9e & 1) == 0) {
    init_metadata(&MI_List_Vector2__get_Count__);
    init_metadata(&MI_List_Vector2__get_Item__);
    bRam0000000008650c9e = 1;
  }
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (pUVar1 != (UnityEngine_Transform *)0x0) {
    UVar3 = Transform__get_position(pUVar1,(void *)0x0);
    size.x = self->_guardRadius + self->_guardRadius;
    size.y = size.x;
    size.z = 0.0;
    Gizmos__DrawWireCube(UVar3,size,(void *)0x0);
    self_00 = MathTools__GetPoints(self->_spawnQuantity,self->SpawnAngle,1.4399999,(void *)0x0);
    if (self_00 != (void *)0x0) {
      if (0 < *(int *)((long)self_00 + 0x18)) {
        index = 0;
        do {
          pUVar1 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
          if (pUVar1 == (UnityEngine_Transform *)0x0) goto LAB_0795b8e4;
          UVar3 = Transform__get_position(pUVar1,(void *)0x0);
          UVar2 = List_Vector2___get_Item(self_00,index,_MI_List_Vector2__get_Item__);
          center.z = UVar3.z + 0.0;
          center.x = UVar3.x + UVar2.x;
          center.y = UVar3.y + UVar2.y;
          Gizmos__DrawWireSphere(center,0.1,(void *)0x0);
          index = index + 1;
        } while (index < *(int *)((long)self_00 + 0x18));
      }
      return;
    }
  }
LAB_0795b8e4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0795b8e8 VampireSurvivors.Objects.Items.PickupGuarded$$SetData

void PickupGuarded__SetData
               (VampireSurvivors_Objects_Items_PickupGuarded *self,int itemType,void *a2)

{
  void *pvVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  Pickup__SetData((VampireSurvivors_Objects_Pickups_Pickup *)self,itemType,(void *)0x0);
  pvVar1 = self->klass->mi_OnRecycle;
  UNRECOVERED_JUMPTABLE = self->klass->vt_OnRecycle;
  self->ResRosary = 1.0;
                    /* WARNING: Could not recover jumptable at 0x0795b914. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(self,pvVar1);
  return;
}


//@@ 0795b918 VampireSurvivors.Objects.Items.PickupGuarded$$InternalUpdate

void PickupGuarded__InternalUpdate(VampireSurvivors_Objects_Items_PickupGuarded *self,void *a1)

{
  bool bVar1;
  void *a1_00;
  
  Pickup__InternalUpdate((VampireSurvivors_Objects_Pickups_Pickup *)self,(void *)0x0);
  if ((self->_hasSpawned == false) &&
     (bVar1 = PickupGuarded__IsAnyPlayerInGuardSpawnRange(self,a1_00), bVar1)) {
                    /* WARNING: Could not recover jumptable at 0x0795b950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*self->klass->vt_TriggerSpawn)(self,self->klass->mi_TriggerSpawn);
    return;
  }
  return;
}


//@@ 0795b95c VampireSurvivors.Objects.Items.PickupGuarded$$IsAnyPlayerInGuardSpawnRange

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool PickupGuarded__IsAnyPlayerInGuardSpawnRange
               (VampireSurvivors_Objects_Items_PickupGuarded *self,void *a1)

{
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  bool bVar1;
  bool bVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  UnityEngine_Transform *self_02;
  undefined8 uVar3;
  VampireSurvivors_Framework_GameManager *pVVar4;
  UnityEngine_Vector3 UVar5;
  undefined1 auVar6 [16];
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_40;
  
  auVar6._8_8_ = a1;
  auVar6._0_8_ = self;
  if ((bRam0000000008650c9f & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    auVar6 = init_metadata(&MI_List_CharacterController__GetEnumerator__);
    bRam0000000008650c9f = 1;
  }
  uVar3 = auVar6._0_8_;
  uStack_50 = 0;
  uStack_48 = 0;
  pVStack_40 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  pVVar4 = GM_TypeInfo->statics->Core;
  if (pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) {
    self_01 = pVVar4->_mainCharacters;
    uVar3 = 0;
    if (self_01 != (List_VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      pVStack_40 = pVStack_58;
      do {
        do {
          bVar1 = Enumerator_object___MoveNext
                            ((int)&uStack_50,_MI_Enumerator_CharacterController__MoveNext__);
          self_00 = pVStack_40;
          if (!bVar1) goto LAB_0795ba98;
          if (pVStack_40 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
          bVar2 = CharacterController__get_IsFollower(pVStack_40,(void *)0x0);
        } while (bVar2);
        self_02 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0);
        if (self_02 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        UVar5 = Transform__get_position(self_02,(void *)0x0);
      } while ((((self->_top < UVar5.y) || (UVar5.y < self->_bottom)) || (UVar5.x < self->_left)) ||
              (self->_right < UVar5.x));
LAB_0795ba98:
      Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_CharacterController__Dispose__);
      return bVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(uVar3,auVar6._8_8_);
}


//@@ 0795bb34 VampireSurvivors.Objects.Items.PickupGuarded$$SetEnemySpawnType

void PickupGuarded__SetEnemySpawnType
               (VampireSurvivors_Objects_Items_PickupGuarded *self,int enemyType,int spawnQuantity,
               void *a3)

{
  self->_enemyType = enemyType;
  self->_spawnQuantity = spawnQuantity;
  self->_hasAssignedSpawnData = true;
  return;
}


//@@ 0795bb48 VampireSurvivors.Objects.Items.PickupGuarded$$OnRecycle

void PickupGuarded__OnRecycle(VampireSurvivors_Objects_Items_PickupGuarded *self,void *a1)

{
  int length;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar1;
  UnityEngine_Camera *camera;
  float fVar2;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Bounds UStack_38;
  
  if ((bRam0000000008650ca0 & 1) == 0) {
    init_metadata(&CameraExtensions_TypeInfo);
    init_metadata(&MI_List_EnemyController__Clear__);
    bRam0000000008650ca0 = 1;
  }
  pLVar1 = self->Guards;
  self->_hasSpawned = false;
  if (pLVar1 != (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
    length = pLVar1->_size;
    pLVar1->_size = 0;
    pLVar1->_version = pLVar1->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar1->_items,0,length,(void *)0x0);
    }
    camera = self->_camera;
    if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    CameraExtensions__OrthographicBounds(&UStack_38,camera,(void *)0x0);
    fVar2 = UStack_38.m_Extents.x + UStack_38.m_Extents.x;
    fVar3 = UStack_38.m_Extents.y + UStack_38.m_Extents.y;
    if (fVar2 <= fVar3) {
      fVar2 = fVar3;
    }
    self->_guardRadius = fVar2 * 0.5;
    if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
      UVar4 = Transform__get_position(self->_cachedTransform,(void *)0x0);
      fVar2 = self->_guardRadius;
      self->_hasAssignedSpawnData = false;
      self->_left = UVar4.x - fVar2;
      self->_right = UVar4.x + fVar2;
      self->_top = UVar4.y + fVar2;
      self->_bottom = UVar4.y - fVar2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0795bc4c VampireSurvivors.Objects.Items.PickupGuarded$$ChangeActiveRadius

void PickupGuarded__ChangeActiveRadius
               (VampireSurvivors_Objects_Items_PickupGuarded *self,float pixelRadius,void *a2)

{
  float fVar1;
  UnityEngine_Vector3 UVar2;
  
  if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
    fVar1 = pixelRadius * 0.01;
    UVar2 = Transform__get_position(self->_cachedTransform,(void *)0x0);
    self->_left = UVar2.x - fVar1;
    self->_right = fVar1 + UVar2.x;
    self->_top = fVar1 + UVar2.y;
    self->_bottom = UVar2.y - fVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0795bca4 VampireSurvivors.Objects.Items.PickupGuarded$$TriggerSpawn

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PickupGuarded__TriggerSpawn(VampireSurvivors_Objects_Items_PickupGuarded *self,void *a1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  void *self_00;
  VampireSurvivors_Objects_StageEventManager *self_01;
  UnityEngine_GameObject *pUVar5;
  VampireSurvivors_Objects_Characters_EnemyController *self_02;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_03;
  Array_VampireSurvivors_Objects_Characters_EnemyController *pAVar6;
  UnityEngine_Vector2 spawnPos;
  UnityEngine_Vector3 UVar7;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  if ((bRam0000000008650ca1 & 1) == 0) {
    init_metadata(&MI_Enumerator_Vector2__Dispose__);
    init_metadata(&MI_Enumerator_Vector2__MoveNext__);
    init_metadata(&MI_Enumerator_Vector2__get_Current__);
    init_metadata(&MI_GetComponent_EnemyController___);
    init_metadata(&MI_List_EnemyController__Add__);
    init_metadata(&MI_List_Vector2__GetEnumerator__);
    init_metadata(&Object_TypeInfo);
    bRam0000000008650ca1 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  if (self->_hasAssignedSpawnData != false) {
    self->_hasSpawned = true;
    if (0 < self->_spawnQuantity) {
      self_00 = MathTools__GetPoints(self->_spawnQuantity,self->SpawnAngle,1.4399999,(void *)0x0);
      if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
        UVar7 = Transform__get_position(self->_cachedTransform,(void *)0x0);
        if ((self->_stage != (VampireSurvivors_Objects_Stage *)0x0) &&
           (self_01 = self->_stage->_stageEventManager,
           self_01 != (VampireSurvivors_Objects_StageEventManager *)0x0)) {
          iVar4 = StageEventManager__GetRandomId(self_01,(void *)0x0);
          self->_eventID = iVar4;
          if (self_00 != (void *)0x0) {
            List_Vector2___GetEnumerator(self_00,_MI_List_Vector2__GetEnumerator__);
            uStack_60 = uStack_78;
            while( true ) {
              bVar3 = Enumerator_Vector2___MoveNext
                                ((int)&uStack_70,_MI_Enumerator_Vector2__MoveNext__);
              if (!bVar3) {
                Enumerator_Vector2___Dispose((int)&uStack_70,_MI_Enumerator_Vector2__Dispose__);
                return;
              }
              if (self->_stage == (VampireSurvivors_Objects_Stage *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              spawnPos.y = UVar7.y - uStack_60._4_4_;
              spawnPos.x = UVar7.x + (float)uStack_60;
              pUVar5 = Stage__SpawnEnemy(self->_stage,self->_enemyType,spawnPos,(void *)0x0);
              if (pUVar5 == (UnityEngine_GameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              self_02 = GameObject__GetComponent_object_(pUVar5,_MI_GetComponent_EnemyController___)
              ;
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
              }
              bVar3 = Object__op_Inequality
                                ((UnityEngine_Object *)self_02,(UnityEngine_Object *)0x0,(void *)0x0
                                );
              if (bVar3) {
                if (self_02 == (VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
                    /* WARNING: Subroutine does not return */
                  throw_null();
                }
                self_02->IsCullable = false;
                pUVar5 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
                (*self_02->klass->vt_SetOwner)(self_02,pUVar5,self_02->klass->mi_SetOwner);
                EnemyController__set_StageEventId(self_02,self->_eventID,(void *)0x0);
              }
              lVar2 = _MI_List_EnemyController__Add__;
              self_03 = self->Guards;
              if (self_03 == (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0) break;
              pAVar6 = self_03->_items;
              self_03->_version = self_03->_version + 1;
              if (pAVar6 == (Array_VampireSurvivors_Objects_Characters_EnemyController *)0x0) break;
              uVar1 = self_03->_size;
              if (uVar1 < (uint)pAVar6->length) {
                self_03->_size = uVar1 + 1;
                pAVar6->items[(int)uVar1] = self_02;
                write_barrier(pAVar6->items + (int)uVar1,self_02);
              }
              else {
                List_object___AddWithResize
                          (self_03,self_02,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
            }
                    /* WARNING: Subroutine does not return */
            throw_null();
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
  return;
}


//@@ 0795bfc0 VampireSurvivors.Objects.Items.PickupGuarded$$CheckSpawnParticles

void PickupGuarded__CheckSpawnParticles(VampireSurvivors_Objects_Items_PickupGuarded *self,void *a1)

{
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Transform *self_01;
  VampireSurvivors_Framework_GameManager *self_02;
  float fVar1;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  
  fVar2 = self->_totalTime;
  fVar1 = PauseSystem__get_DeltaTime((void *)0x0);
  fVar2 = fVar2 + fVar1;
  self->_totalTime = fVar2;
  if (fVar2 <= 0.040000003) {
    return;
  }
  self_02 = self->_gameManager;
  self->_totalTime = 0.0;
  self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
  if (((self_00 != (UnityEngine_SpriteRenderer *)0x0) &&
      (self_01 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0),
      self_01 != (UnityEngine_Transform *)0x0)) &&
     (UVar3 = Transform__get_position(self_01,(void *)0x0),
     self_02 != (VampireSurvivors_Framework_GameManager *)0x0)) {
    GameManager__SpawnPickupEffectsParticles(self_02,UVar3._0_8_,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0795c050 VampireSurvivors.Objects.Items.PickupGuarded$$AnyGuardsAlive

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool PickupGuarded__AnyGuardsAlive(VampireSurvivors_Objects_Items_PickupGuarded *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Objects_Characters_EnemyController *self_00;
  int index;
  
  if ((bRam0000000008650ca2 & 1) == 0) {
    init_metadata(&MI_List_EnemyController__get_Count__);
    init_metadata(&MI_List_EnemyController__get_Item__);
    bRam0000000008650ca2 = 1;
  }
  if (self->Guards != (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0) {
    index = self->Guards->_size;
    if (-1 < index + -1) {
      do {
        if (self->Guards == (List_VampireSurvivors_Objects_Characters_EnemyController *)0x0)
        goto LAB_0795c108;
        index = index + -1;
        self_00 = List_object___get_Item(self->Guards,index,_MI_List_EnemyController__get_Item__);
        if (self_00 == (VampireSurvivors_Objects_Characters_EnemyController *)0x0)
        goto LAB_0795c108;
        bVar1 = EnemyController__IsUnitDead(self_00,(void *)0x0);
        if ((!bVar1) && (self_00->_stageEventId == self->_eventID)) {
          return true;
        }
      } while (0 < index);
    }
    return false;
  }
LAB_0795c108:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0795c10c VampireSurvivors.Objects.Items.PickupGuarded$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PickupGuarded___ctor(VampireSurvivors_Objects_Items_PickupGuarded *self,void *a1)

{
  int iVar1;
  undefined8 uVar2;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_00;
  void *extraout_x1;
  
  if ((bRam0000000008650ca3 & 1) == 0) {
    init_metadata(&MI_List_EnemyController___ctor__);
    init_metadata(&List_EnemyController__TypeInfo);
    init_metadata(&Pickup_TypeInfo);
    bRam0000000008650ca3 = 1;
    a1 = extraout_x1;
  }
  uVar2 = _List_EnemyController__TypeInfo;
  self->_guardRadius = 1.0;
  self->_enemyType = 0x82;
  self->_spawnQuantity = 0xc;
  self->_eventID = -1;
  self->_totalTime = 0.1;
  self_00 = (List_VampireSurvivors_Objects_Characters_EnemyController *)object_new(uVar2,a1);
  List_object____ctor(self_00,_MI_List_EnemyController___ctor__);
  self->Guards = self_00;
  write_barrier(&self->Guards,self_00);
  iVar1 = *(int *)&Pickup_TypeInfo->field_0xe4;
  self->SpawnAngle = 6.2831855;
  if (iVar1 == 0) {
    rt_class_init();
  }
  Pickup___ctor((VampireSurvivors_Objects_Pickups_Pickup *)self,(void *)0x0);
  return;
}


//@@ 0795f97c VampireSurvivors.Objects.Items.PickupRelic$$Awake

void PickupRelic__Awake(VampireSurvivors_Objects_Items_PickupRelic *self,void *a1)

{
  PickupGuarded__Awake((VampireSurvivors_Objects_Items_PickupGuarded *)self,a1);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,(void *)0x0);
  self->IsStationary = true;
  self->_onPickedUpCallback = (void *)0x0;
  write_barrier(&self->_onPickedUpCallback,0);
  return;
}


//@@ 0795fa50 VampireSurvivors.Objects.Items.PickupRelic$$SetData

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PickupRelic__SetData(VampireSurvivors_Objects_Items_PickupRelic *self,int itemType,void *a2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  VampireSurvivors_Framework_Phaser_PhaserWorld *pVVar4;
  void *pvVar5;
  VampireSurvivors_Graphics_SpriteAnimation *pVVar6;
  UnityEngine_GameObject *pUVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 *puVar8;
  VampireSurvivors_Framework_Phaser_PhaserSprite *pVVar9;
  undefined8 *puVar10;
  UnityEngine_Vector3 UVar11;
  
  if ((bRam0000000008650cb8 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&STR__idle_);
    init_metadata(&STR__Animation_Passive_Base_Shadow_);
    init_metadata(&STR__round_);
    init_metadata(&STR__Shadow_);
    init_metadata(&STR__Animation_Passive_LockOn_Frame_1_);
    init_metadata(&STR__Animation_Passive_Lightning_Frame_1_);
    init_metadata(&STR__AOS_VFX_);
    init_metadata(&STR__Animation_Passive_CircleBG_);
    init_metadata(&STR__Glow_);
    init_metadata(&STR__40K_VFX_);
    init_metadata(&STR__PickupSiloVFX_);
    init_metadata(&STR__Animation_Passive_Lightning_Frame__);
    init_metadata(&STR__Animation_Passive_LockOn_Frame__);
    init_metadata(&STR__vfx_);
    init_metadata(&STR__items_);
    init_metadata(&STR__ShadowSpot_);
    bRam0000000008650cb8 = 1;
  }
  if (self->_cachedTransform == (UnityEngine_Transform *)0x0) goto LAB_079601a8;
  UVar11 = Transform__get_position(self->_cachedTransform,(void *)0x0);
  if (cRam000000000864742d == '\0') {
    init_metadata(UVar11.x,UVar11.y,UVar11.z,&SiloManager_TypeInfo);
    cRam000000000864742d = '\x01';
  }
  pVVar9 = self->_shadow;
  iVar1 = SiloManager_TypeInfo->statics->CurrentSilo;
  iVar2 = *(int *)&Object_TypeInfo->field_0xe4;
  if (iVar1 == 2) {
    if (iVar2 == 0) {
      rt_class_init();
    }
    bVar3 = Object__op_Equality((UnityEngine_Object *)pVVar9,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      pVVar4 = PhaserWorld__get_Instance((void *)0x0);
      if ((pVVar4 == (VampireSurvivors_Framework_Phaser_PhaserWorld *)0x0) ||
         (pVVar9 = PhaserWorld__AddPhaserSprite
                             (pVVar4,UVar11._0_8_,_STR__AOS_VFX_,
                              _STR__Animation_Passive_Base_Shadow_,(void *)0x0),
         pVVar9 == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0)) goto LAB_079601a8;
      pVVar9 = PhaserSprite__setName(pVVar9,_STR__Shadow_,(void *)0x0);
      self->_shadow = pVVar9;
      write_barrier(&self->_shadow,pVVar9);
    }
    else {
      if ((self->_shadow == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) ||
         (pUVar7 = Component__get_gameObject((UnityEngine_Component *)self->_shadow,(void *)0x0),
         pUVar7 == (UnityEngine_GameObject *)0x0)) goto LAB_079601a8;
      GameObject__SetActive(pUVar7,true,(void *)0x0);
    }
    pVVar9 = self->_glow;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar3 = Object__op_Equality((UnityEngine_Object *)pVVar9,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      pVVar4 = PhaserWorld__get_Instance((void *)0x0);
      if ((pVVar4 == (VampireSurvivors_Framework_Phaser_PhaserWorld *)0x0) ||
         (pVVar9 = PhaserWorld__AddPhaserSprite
                             (pVVar4,UVar11._0_8_,_STR__AOS_VFX_,_STR__Animation_Passive_CircleBG_,
                              (void *)0x0),
         pVVar9 == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0)) goto LAB_079601a8;
      pVVar9 = PhaserSprite__setName(pVVar9,_STR__Glow_,(void *)0x0);
      self->_glow = pVVar9;
      write_barrier(&self->_glow,pVVar9);
    }
    else {
      if ((self->_glow == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) ||
         (pUVar7 = Component__get_gameObject((UnityEngine_Component *)self->_glow,(void *)0x0),
         pUVar7 == (UnityEngine_GameObject *)0x0)) goto LAB_079601a8;
      GameObject__SetActive(pUVar7,true,(void *)0x0);
    }
    pVVar9 = self->_siloVFX;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar3 = Object__op_Equality((UnityEngine_Object *)pVVar9,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
LAB_0796013c:
      pVVar9 = self->_siloVFX;
      goto joined_r0x0796014c;
    }
    pVVar4 = PhaserWorld__get_Instance((void *)0x0);
    if (pVVar4 == (VampireSurvivors_Framework_Phaser_PhaserWorld *)0x0) goto LAB_079601a8;
    puVar10 = (undefined8 *)&STR__AOS_VFX_;
    pVVar9 = PhaserWorld__AddPhaserSprite
                       (pVVar4,UVar11._0_8_,_STR__AOS_VFX_,
                        _STR__Animation_Passive_Lightning_Frame_1_,(void *)0x0);
    if (pVVar9 == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) goto LAB_079601a8;
    pVVar9 = PhaserSprite__setName(pVVar9,_STR__PickupSiloVFX_,(void *)0x0);
    self->_siloVFX = pVVar9;
    write_barrier(&self->_siloVFX,pVVar9);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    puVar8 = (undefined8 *)&STR__Animation_Passive_Lightning_Frame__;
  }
  else {
    if (iVar1 != 1) {
      if (iVar2 == 0) {
        rt_class_init();
      }
      bVar3 = Object__op_Equality((UnityEngine_Object *)pVVar9,(UnityEngine_Object *)0x0,(void *)0x0
                                 );
      if (bVar3) {
        pVVar4 = PhaserWorld__get_Instance((void *)0x0);
        if ((pVVar4 == (VampireSurvivors_Framework_Phaser_PhaserWorld *)0x0) ||
           (pVVar9 = PhaserWorld__AddPhaserSprite
                               (pVVar4,UVar11._0_8_,_STR__items_,_STR__ShadowSpot_,(void *)0x0),
           pVVar9 == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0)) goto LAB_079601a8;
        pVVar9 = PhaserSprite__setName(pVVar9,_STR__Shadow_,(void *)0x0);
        self->_shadow = pVVar9;
        write_barrier(&self->_shadow,pVVar9);
      }
      else {
        if ((self->_shadow == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) ||
           (pUVar7 = Component__get_gameObject((UnityEngine_Component *)self->_shadow,(void *)0x0),
           pUVar7 == (UnityEngine_GameObject *)0x0)) goto LAB_079601a8;
        GameObject__SetActive(pUVar7,true,(void *)0x0);
      }
      pVVar9 = self->_glow;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar3 = Object__op_Equality((UnityEngine_Object *)pVVar9,(UnityEngine_Object *)0x0,(void *)0x0
                                 );
      if (bVar3) {
        pVVar4 = PhaserWorld__get_Instance((void *)0x0);
        if ((pVVar4 == (VampireSurvivors_Framework_Phaser_PhaserWorld *)0x0) ||
           (pVVar9 = PhaserWorld__AddPhaserSprite
                               (pVVar4,UVar11._0_8_,_STR__vfx_,_STR__round_,(void *)0x0),
           pVVar9 == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0)) goto LAB_079601a8;
        pVVar9 = PhaserSprite__setName(pVVar9,_STR__Glow_,(void *)0x0);
        self->_glow = pVVar9;
        write_barrier(&self->_glow,pVVar9);
        goto LAB_07960168;
      }
      pVVar9 = self->_glow;
joined_r0x0796014c:
      if ((pVVar9 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
         (pUVar7 = Component__get_gameObject((UnityEngine_Component *)pVVar9,(void *)0x0),
         pUVar7 != (UnityEngine_GameObject *)0x0)) {
        GameObject__SetActive(pUVar7,true,(void *)0x0);
        goto LAB_07960168;
      }
      goto LAB_079601a8;
    }
    if (iVar2 == 0) {
      rt_class_init();
    }
    bVar3 = Object__op_Equality((UnityEngine_Object *)pVVar9,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      pVVar4 = PhaserWorld__get_Instance((void *)0x0);
      if ((pVVar4 == (VampireSurvivors_Framework_Phaser_PhaserWorld *)0x0) ||
         (pVVar9 = PhaserWorld__AddPhaserSprite
                             (pVVar4,UVar11._0_8_,_STR__40K_VFX_,
                              _STR__Animation_Passive_Base_Shadow_,(void *)0x0),
         pVVar9 == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0)) goto LAB_079601a8;
      pVVar9 = PhaserSprite__setName(pVVar9,_STR__Shadow_,(void *)0x0);
      self->_shadow = pVVar9;
      write_barrier(&self->_shadow,pVVar9);
    }
    else {
      if ((self->_shadow == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) ||
         (pUVar7 = Component__get_gameObject((UnityEngine_Component *)self->_shadow,(void *)0x0),
         pUVar7 == (UnityEngine_GameObject *)0x0)) goto LAB_079601a8;
      GameObject__SetActive(pUVar7,true,(void *)0x0);
    }
    pVVar9 = self->_glow;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar3 = Object__op_Equality((UnityEngine_Object *)pVVar9,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      pVVar4 = PhaserWorld__get_Instance((void *)0x0);
      if ((pVVar4 == (VampireSurvivors_Framework_Phaser_PhaserWorld *)0x0) ||
         (pVVar9 = PhaserWorld__AddPhaserSprite
                             (pVVar4,UVar11._0_8_,_STR__40K_VFX_,_STR__Animation_Passive_CircleBG_,
                              (void *)0x0),
         pVVar9 == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0)) goto LAB_079601a8;
      pVVar9 = PhaserSprite__setName(pVVar9,_STR__Glow_,(void *)0x0);
      self->_glow = pVVar9;
      write_barrier(&self->_glow,pVVar9);
    }
    else {
      if ((self->_glow == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) ||
         (pUVar7 = Component__get_gameObject((UnityEngine_Component *)self->_glow,(void *)0x0),
         pUVar7 == (UnityEngine_GameObject *)0x0)) goto LAB_079601a8;
      GameObject__SetActive(pUVar7,true,(void *)0x0);
    }
    pVVar9 = self->_siloVFX;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar3 = Object__op_Equality((UnityEngine_Object *)pVVar9,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) goto LAB_0796013c;
    pVVar4 = PhaserWorld__get_Instance((void *)0x0);
    if (pVVar4 == (VampireSurvivors_Framework_Phaser_PhaserWorld *)0x0) goto LAB_079601a8;
    puVar10 = (undefined8 *)&STR__40K_VFX_;
    pVVar9 = PhaserWorld__AddPhaserSprite
                       (pVVar4,UVar11._0_8_,_STR__40K_VFX_,_STR__Animation_Passive_LockOn_Frame_1_,
                        (void *)0x0);
    if (pVVar9 == (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) goto LAB_079601a8;
    pVVar9 = PhaserSprite__setName(pVVar9,_STR__PickupSiloVFX_,(void *)0x0);
    self->_siloVFX = pVVar9;
    write_barrier(&self->_siloVFX,pVVar9);
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    puVar8 = (undefined8 *)&STR__Animation_Passive_LockOn_Frame__;
  }
  pvVar5 = SpriteManager__GetAnimationFrames
                     ((System_String *)*puVar8,1,0x24,(System_String *)*puVar10,0,(void *)0x0);
  if ((self->_siloVFX != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
     (pVVar6 = self->_siloVFX->_spriteAnimation,
     pVVar6 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) {
    BaseSpriteAnimation__AddAnimation
              ((VampireSurvivors_Graphics_BaseSpriteAnimation *)pVVar6,_STR__idle_,pvVar5,0x1e,true,
               true,(System_Action *)0x0,true,0.0,(void *)0x0);
    if ((self->_siloVFX != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) &&
       (pVVar6 = self->_siloVFX->_spriteAnimation,
       pVVar6 != (VampireSurvivors_Graphics_SpriteAnimation *)0x0)) {
      BaseSpriteAnimation__Play
                ((VampireSurvivors_Graphics_BaseSpriteAnimation *)pVVar6,_STR__idle_,(void *)0x0);
LAB_07960168:
      Pickup__SetData((VampireSurvivors_Objects_Pickups_Pickup *)self,itemType,(void *)0x0);
      pvVar5 = self->klass->mi_OnRecycle;
      UNRECOVERED_JUMPTABLE = self->klass->vt_OnRecycle;
      self->ResRosary = 1.0;
                    /* WARNING: Could not recover jumptable at 0x079601a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(self,pvVar5);
      return;
    }
  }
LAB_079601a8:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07960d98 VampireSurvivors.Objects.Items.PickupRelic$$StartFloatTween

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PickupRelic__StartFloatTween(VampireSurvivors_Objects_Items_PickupRelic *self,void *a1)

{
  VampireSurvivors_Framework_PhaserTweens_Tweens_c *pVVar1;
  bool bVar2;
  VampireSurvivors_Framework_PhaserTweens_TweenConfig *self_00;
  Array_void *pAVar3;
  UnityEngine_SpriteRenderer *pUVar4;
  UnityEngine_Transform *pUVar5;
  long lVar6;
  VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *pVVar7;
  VampireSurvivors_Framework_Phaser_PhaserSprite *self_01;
  undefined8 uVar8;
  float fVar9;
  UnityEngine_Vector3 UVar11;
  Nullable_float NStack_68;
  float fStack_58;
  float fVar10;
  
  if ((bRam0000000008650cbe & 1) == 0) {
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&object___TypeInfo);
    init_metadata(&TweenConfig_TypeInfo);
    init_metadata(&Tweens_TypeInfo);
    bRam0000000008650cbe = 1;
  }
  if (self->_floatTween != (VampireSurvivors_Framework_PhaserTweens_MultiTargetTween *)0x0) {
    MultiTargetTween__Kill(self->_floatTween,(void *)0x0);
  }
  self_00 = (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)object_new(TweenConfig_TypeInfo);
  TweenConfig___ctor(self_00,(void *)0x0);
  pAVar3 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
  pUVar4 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
  if ((pUVar4 != (UnityEngine_SpriteRenderer *)0x0) &&
     (pUVar5 = Component__get_transform((UnityEngine_Component *)pUVar4,(void *)0x0),
     pAVar3 != (Array_void *)0x0)) {
    if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
       (lVar6 = func_0x03688228(pUVar5,*(undefined8 *)(*(long *)pAVar3 + 0x40)), lVar6 == 0)) {
      uVar8 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
      throw_exc(uVar8,0);
    }
    if (pAVar3->length == 0) {
                    /* WARNING: Subroutine does not return */
      throw_range();
    }
    pAVar3->items[0] = pUVar5;
    write_barrier(pAVar3->items,pUVar5);
    if (self_00 != (VampireSurvivors_Framework_PhaserTweens_TweenConfig *)0x0) {
      self_00->targets = pAVar3;
      write_barrier(&self_00->targets,pAVar3);
      NStack_68.hasValue = false;
      NStack_68._1_3_ = 0;
      NStack_68.value = 0.0;
      Nullable_float____ctor((Nullable_float)&NStack_68,0.08,_MI_Nullable_float___ctor__);
      pVVar1 = Tweens_TypeInfo;
      self_00->duration = 1000.0;
      self_00->localY = NStack_68;
      self_00->ease = 4;
      self_00->repeat = -1;
      self_00->yoyo = true;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
        rt_class_init();
      }
      pVVar7 = Tweens__Add(self_00,(void *)0x0);
      self->_floatTween = pVVar7;
      write_barrier(&self->_floatTween,pVVar7);
      bVar2 = SiloManager__get_HasSiloChoice((void *)0x0);
      self_01 = self->_shadow;
      if (bVar2) {
        if (self_01 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
          pUVar5 = Component__get_transform((UnityEngine_Component *)self_01,(void *)0x0);
          if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
            UVar11 = Transform__get_position(self->_cachedTransform,(void *)0x0);
            fVar10 = UVar11.z;
            fVar9 = UVar11.x;
            pUVar4 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
            if ((pUVar4 != (UnityEngine_SpriteRenderer *)0x0) &&
               (Renderer__get_bounds
                          ((UnityEngine_Bounds *)&NStack_68,(UnityEngine_Renderer *)pUVar4,
                           (void *)0x0), pUVar5 != (UnityEngine_Transform *)0x0)) {
              fStack_58 = UVar11.y - fStack_58;
LAB_07960fc0:
              UVar11.y = fStack_58;
              UVar11.x = fVar9;
              UVar11.z = fVar10;
              Transform__set_position(pUVar5,UVar11,(void *)0x0);
              return;
            }
          }
        }
      }
      else if (self_01 != (VampireSurvivors_Framework_Phaser_PhaserSprite *)0x0) {
        pUVar5 = Component__get_transform((UnityEngine_Component *)self_01,(void *)0x0);
        if (self->_cachedTransform != (UnityEngine_Transform *)0x0) {
          UVar11 = Transform__get_position(self->_cachedTransform,(void *)0x0);
          fVar10 = UVar11.z;
          fStack_58 = UVar11.y;
          fVar9 = UVar11.x;
          if (pUVar5 != (UnityEngine_Transform *)0x0) goto LAB_07960fc0;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0796105c VampireSurvivors.Objects.Items.PickupRelic$$ShouldHideOnMap

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool PickupRelic__ShouldHideOnMap(VampireSurvivors_Objects_Items_PickupRelic *self,void *a1)

{
  bool bVar1;
  int item;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  List_int *self_01;
  ulong uStack_28;
  long lStack_18;
  
  if ((bRam0000000008650cc0 & 1) == 0) {
    init_metadata(&MI_Dictionary_ItemType__ItemData__TryGetValue__);
    init_metadata(&MI_List_ItemType__Contains__);
    init_metadata(&MI_Nullable_ItemType__GetValueOrDefault__);
    init_metadata(&MI_Nullable_ItemType__get_HasValue__);
    init_metadata(&MI_Nullable_ItemType__get_Value__);
    bRam0000000008650cc0 = 1;
  }
  lStack_18 = 0;
  uStack_28 = 0;
  if ((self->_dataManager != (VampireSurvivors_Data_DataManager *)0x0) &&
     (self_00 = self->_dataManager->AllItems,
     self_00 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)) {
    bVar1 = Dictionary_Int32Enum__object___TryGetValue
                      (self_00,self->_itemType,&lStack_18,
                       _MI_Dictionary_ItemType__ItemData__TryGetValue__);
    if (!bVar1) {
      return true;
    }
    if (lStack_18 != 0) {
      uStack_28 = *(ulong *)(lStack_18 + 0xb4);
      if ((uStack_28 & 0xff) == 0) {
        return false;
      }
      if (uStack_28 >> 0x20 == 0) {
        return false;
      }
      if (((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
          pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) && (lStack_18 != 0)) {
        uStack_28 = *(ulong *)(lStack_18 + 0xb4);
        self_01 = pVVar2->CollectedItems;
        item = Nullable_Int32Enum___get_Value
                         ((Nullable_int)&uStack_28,_MI_Nullable_ItemType__get_Value__);
        if (self_01 != (List_int *)0x0) {
          bVar1 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)self_01,item,
                             _MI_List_ItemType__Contains__);
          return !bVar1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


