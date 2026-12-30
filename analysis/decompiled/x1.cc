//@@ 0744cac4 Wilson.Objects.Items.SkullGemPickup$$Awake
void SkullGemPickup__Awake(SkullGemPickup *self,void *a1)
{
  Pickup__Awake((Pickup *)self,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 0744caec Wilson.Objects.Items.SkullGemPickup$$Construct
void SkullGemPickup__Construct
               (SkullGemPickup *self,
               LevelUpFactory *levelUpFactory,void *a2)
{
  self->_levelUpFactory = levelUpFactory;
  return;
}
//@@ 0744cafc Wilson.Objects.Items.SkullGemPickup$$SetData
void SkullGemPickup__SetData(SkullGemPickup *self,int itemType,void *a2)
{
  Pickup__SetData((Pickup *)self,itemType,NULL);
  self->Time = 1.0;
  return;
}
//@@ 0744cb1c Wilson.Objects.Items.SkullGemPickup$$SetDataAndValue
void SkullGemPickup__SetDataAndValue
               (SkullGemPickup *self,int itemType,float value,void *a3)
{
  void *a2;
  Pickup__SetData((Pickup *)self,itemType,NULL);
  self->Time = 1.0;
  SkullGemPickup__SetValue(self,value,a2);
  return;
}
//@@ 0744cb50 Wilson.Objects.Items.SkullGemPickup$$SetValue
void SkullGemPickup__SetValue(SkullGemPickup *self,float value,void *a2)
{
  undefined1 auVar1 [16];
  Stages_BackgroundManager *pVVar2;
  System_String *spriteName;
  Stage *pVVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  auVar5._8_8_ = a2;
  auVar5._0_8_ = self;
  if ((bRam000000000864e919 & 1) == 0) {
    auVar5 = init_metadata(&STR__Pickup_SkullGem_Red_);
    bRam000000000864e919 = 1;
  }
  self->Value = value;
  if ((self->_gameManager == NULL) ||
     (pVVar3 = self->_gameManager->_stage, pVVar3 == NULL))
  goto LAB_0744cc74;
  pVVar2 = pVVar3->_fancyBg;
  if (pVVar2 != NULL) {
    auVar5 = (**(code **)(*(long *)pVVar2 + 0x1f8))(pVVar2,*(undefined8 *)(*(long *)pVVar2 + 0x200))
    ;
    if ((auVar5._0_8_ & 1) != 0) {
      if ((self->_gameManager == NULL) ||
         (pVVar3 = self->_gameManager->_stage, pVVar3 == NULL)) {
LAB_0744cc74:
        throw_null(auVar5._0_8_,auVar5._8_8_);
      }
      pVVar2 = pVVar3->_fancyBg;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = auVar5._8_8_;
      auVar5 = auVar1 << 0x40;
      if (pVVar2 == NULL) goto LAB_0744cc74;
      spriteName = (System_String *)
                   (**(code **)(*(long *)pVVar2 + 0x208))
                             (pVVar2,*(undefined8 *)(*(long *)pVVar2 + 0x210));
      goto LAB_0744cc5c;
    }
    value = self->Value;
  }
  if (value <= 2.0) {
    if (1.0 <= value) {
      puVar4 = (undefined8 *)&STR__Pickup_SkullGem_Blue_;
    }
    else {
      puVar4 = (undefined8 *)&STR__Pickup_SkullGem_Grey_;
    }
  }
  else if (value <= 9.0) {
    puVar4 = (undefined8 *)&STR__Pickup_SkullGem_Green_;
  }
  else {
    puVar4 = (undefined8 *)&STR__Pickup_SkullGem_Red_;
  }
  spriteName = (System_String *)*puVar4;
LAB_0744cc5c:
  Pickup__SetFrame((Pickup *)self,spriteName,NULL);
  return;
}
//@@ 0744cc78 Wilson.Objects.Items.SkullGemPickup$$UpdateDepth
void SkullGemPickup__UpdateDepth(SkullGemPickup *self,void *a1)
{
  int value;
  PhaserScene *pPVar1;
  UnityEngine_SpriteRenderer *self_00;
  pPVar1 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
  if ((pPVar1 == NULL) || (pPVar1->_renderer == NULL)) {
    throw_null();
  }
  value = func_0x06ec0e78(0,self,-pPVar1->_renderer->pixelHeight,0);
  self_00 = self->_itemRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  if (self->_prevDepth == value) {
    return;
  }
  self->_prevDepth = value;
  Renderer__set_sortingOrder((UnityEngine_Renderer *)self_00,value,NULL);
  return;
}
//@@ 0744cd30 Wilson.Objects.Items.SkullGemPickup$$Despawn
void SkullGemPickup__Despawn(SkullGemPickup *self,void *a1)
{
  Group *pGVar1;
  PhysicsManager *pVVar2;
  BaseBody **ppBVar3;
  ppBVar3 = &self->body;
  if (*ppBVar3 != NULL) {
    (*ppBVar3)->_enable = false;
    ArcadeSprite__setVelocity((ArcadeSprite *)self,0.0,(Nullable_float)0x0,NULL);
    if (cRam0000000008647718 == '\0') {
      cRam0000000008647718 = '\x01';
    }
    pVVar2 = PhysicsManager_TypeInfo->statics->_sInstance;
    if ((pVVar2 != NULL) &&
       (pGVar1 = (Group *)pVVar2->_pickupGroup, pGVar1 != NULL)) {
      Group__remove(pGVar1,(PhaserGameObject *)self,NULL);
      if (cRam0000000008647718 == '\0') {
        cRam0000000008647718 = '\x01';
      }
      pVVar2 = PhysicsManager_TypeInfo->statics->_sInstance;
      if ((pVVar2 != NULL) &&
         (pGVar1 = (Group *)pVVar2->_goToPlayerPickupGroup, pGVar1 != NULL)) {
        Group__remove(pGVar1,(PhaserGameObject *)self,NULL);
        if (self->body != NULL) {
          BaseBody__destroy(self->body,NULL);
          *ppBVar3 = NULL;
        }
        if (self->_gameManager != NULL) {
          GameManager__ReturnGem(self->_gameManager,self,NULL);
          self->_prevDepth = -1;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0744ce3c Wilson.Objects.Items.SkullGemPickup$$GetTaken
void SkullGemPickup__GetTaken(SkullGemPickup *self,void *a1)
{
  UnityEngine_Sprite *self_00;
  System_String *frameName;
  CharacterController *pVVar1;
  void *a1_00;
  GameManager *self_01;
  ArcanaManager *self_02;
  float fVar2;
  float fVar3;
  if (self->DisableGet != false) {
    return;
  }
  self_01 = self->_gameManager;
  if ((self_01 != NULL) &&
     (self_01->_arcanaManager != NULL)) {
    if (self_01->_arcanaManager->PewPew == false) {
      pVVar1 = self->_targetPlayer;
      if (pVVar1 != NULL) {
        fVar3 = self->Value;
        fVar2 = (float)(*pVVar1->klass->vt_PGrowth)(pVVar1,pVVar1->klass->mi_PGrowth);
        GameManager__AddPlayerXp(self_01,fVar3 * fVar2,0,NULL);
        SkullGemPickup__PlaySkullPickupCue(self,a1_00);
LAB_0744cf24:
        Pickup__GetTaken((Pickup *)self,NULL);
        return;
      }
    }
    else {
      SkullGemPickup__PlaySkullPickupCue(self,a1);
      if ((self->_itemRenderer != NULL) &&
         (self_00 = SpriteRenderer__get_sprite(self->_itemRenderer,NULL),
         self_00 != NULL)) {
        frameName = Object__get_name((UnityEngine_Object *)self_00,NULL);
        if ((self->_gameManager != NULL) &&
           (pVVar1 = self->_targetPlayer,
           pVVar1 != NULL)) {
          self_02 = self->_gameManager->_arcanaManager;
          fVar3 = self->Value;
          fVar2 = (float)(*pVVar1->klass->vt_PGrowth)(pVVar1,pVVar1->klass->mi_PGrowth);
          if (self_02 != NULL) {
            ArcanaManager__TriggerSkullGemCannon
                      (self_02,fVar3 * fVar2,frameName,self->_targetPlayer,NULL);
            goto LAB_0744cf24;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 0744cf40 Wilson.Objects.Items.SkullGemPickup$$PlaySkullPickupCue
void SkullGemPickup__PlaySkullPickupCue(SkullGemPickup *self,void *a1)
{
  uint uVar1;
  int iVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  CharacterController *pVVar3;
  Array_int *pAVar4;
  LevelUpFactory *pVVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  Nullable_float NStack_38;
  if ((bRam000000000864e91b & 1) == 0) {
    bRam000000000864e91b = 1;
    a1 = extraout_x1;
  }
  if (((self->_gameSessionData != NULL) &&
      (pVVar3 = self->_gameSessionData->ActiveCharacter,
      pVVar3 != NULL)) &&
     (pVVar5 = self->_levelUpFactory, pVVar5 != NULL)) {
    fVar8 = pVVar5->_currentXpFactor;
    fVar7 = pVVar5->_previousXpFactor;
    fVar6 = pVVar3->_xp;
    if (*(int *)&SkullGemPickup_TypeInfo->field_0xe4 == 0) {
      a1 = extraout_x1_00;
    }
    pAVar4 = SkullGemPickup_TypeInfo->statics->SfxInPitchOrder;
    if (pAVar4 != NULL) {
      iVar2 = pAVar4->length;
      fVar7 = (fVar6 - fVar7) / (fVar8 - fVar7);
      fVar6 = 1.0;
      if (fVar7 <= 1.0) {
        fVar6 = fVar7;
      }
      fVar8 = 0.0;
      if (0.0 <= fVar7) {
        fVar8 = fVar6;
      }
      if (cRam000000000862ed90 == '\0') {
        cRam000000000862ed90 = '\x01';
        a1 = extraout_x1_01;
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      pAVar4 = SkullGemPickup_TypeInfo->statics->SfxInPitchOrder;
      if (pAVar4 != NULL) {
        fVar6 = fVar8 * (float)(iVar2 + -1) + 0.0;
        uVar1 = 0x80000000;
        if ((float)(int)fVar6 != INFINITY) {
          uVar1 = (int)fVar6;
        }
        if (uVar1 < (uint)pAVar4->length) {
          iVar2 = pAVar4->items[(int)uVar1];
          NStack_38.hasValue = false;
          NStack_38._1_3_ = 0;
          NStack_38.value = 0.0;
          Nullable_float____ctor((Nullable_float)&NStack_38,1.0,_MI_Nullable_float___ctor__);
          if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
          }
          SoundManager__PlaySoundNonAlloc
                    (iVar2,1.0,1,0.0,NStack_38,1.0,0.0,false,0.0,(Nullable_int)0x0,
                     NULL,NULL);
          return;
        }
        throw_range();
      }
    }
  }
  throw_null();
}
//@@ 0744d10c Wilson.Objects.Items.SkullGemPickup$$BlessColor
void SkullGemPickup__BlessColor
               (SkullGemPickup *self,float value,float index,void *a3)
{
  int index_00;
  List_void *self_00;
  System_String *spriteName;
  Pickup__Bless((Pickup *)self,value,7,NULL);
  if (*(int *)&Gem_TypeInfo->field_0xe4 == 0) {
  }
  self_00 = Gem_TypeInfo->statics->GEMFRAMES;
  if (self_00 != NULL) {
    index_00 = -2;
    if (index != INFINITY) {
      index_00 = (int)index % 0xb;
    }
    spriteName = List_object___get_Item(self_00,index_00,_MI_List_string__get_Item__);
    Pickup__SetFrame((Pickup *)self,spriteName,NULL);
    return;
  }
  throw_null();
}
//@@ 0744d1f4 Wilson.Objects.Items.SkullGemPickup$$.ctor
void SkullGemPickup___ctor(SkullGemPickup *self,void *a1)
{
  Pickup_c *pVVar1;
  void *extraout_x1;
  if ((bRam000000000864e91d & 1) == 0) {
    bRam000000000864e91d = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Pickup_TypeInfo;
  self->_prevDepth = -1;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  Pickup___ctor((Pickup *)self,NULL);
  return;
}
//@@ 0744d254 Wilson.Objects.Items.SkullGemPickup$$.cctor
void SkullGemPickup___cctor(void *a0)
{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  List_void *self;
  Array_int *array;
  Array_int **ppAVar4;
  Array_void *pAVar5;
  if ((bRam000000000864e91e & 1) == 0) {
    init_metadata(&
                  Field__PrivateImplementationDetails__7413C358A8E7ED195365CE97079CD1F4FA32FDCD7E3B9AEFA84902EA1B1F294C
                 );
    bRam000000000864e91e = 1;
  }
  self = (List_void *)object_new(_List_string__TypeInfo);
  List_object____ctor(self,_MI_List_string___ctor__);
  pvVar3 = _STR__Pickup_SkullGem_Blue_;
  lVar2 = _MI_List_string__Add__;
  if (self != NULL) {
    pAVar5 = self->_items;
    self->_version = self->_version + 1;
    if (pAVar5 != NULL) {
      uVar1 = self->_size;
      if (uVar1 < (uint)pAVar5->length) {
        self->_size = uVar1 + 1;
        pAVar5->items[(int)uVar1] = pvVar3;
      }
      else {
        List_object___AddWithResize
                  (self,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      pvVar3 = _STR__Pickup_SkullGem_Green_;
      lVar2 = _MI_List_string__Add__;
      pAVar5 = self->_items;
      self->_version = self->_version + 1;
      if (pAVar5 != NULL) {
        uVar1 = self->_size;
        if (uVar1 < (uint)pAVar5->length) {
          self->_size = uVar1 + 1;
          pAVar5->items[(int)uVar1] = pvVar3;
        }
        else {
          List_object___AddWithResize
                    (self,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        pvVar3 = _STR__Pickup_SkullGem_Red_;
        lVar2 = _MI_List_string__Add__;
        pAVar5 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar5 != NULL) {
          uVar1 = self->_size;
          if (uVar1 < (uint)pAVar5->length) {
            self->_size = uVar1 + 1;
            pAVar5->items[(int)uVar1] = pvVar3;
          }
          else {
            List_object___AddWithResize
                      (self,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          SkullGemPickup_TypeInfo->statics->VARIATIONS = self;
          array = (Array_int *)func_0x03688194(_SfxType___TypeInfo,10);
          RuntimeHelpers__InitializeArray
                    ((System_Array *)array,
                     (System_RuntimeFieldHandle)
                     _Field__PrivateImplementationDetails__7413C358A8E7ED195365CE97079CD1F4FA32FDCD7E3B9AEFA84902EA1B1F294C
                     ,NULL);
          ppAVar4 = &SkullGemPickup_TypeInfo->statics->SfxInPitchOrder;
          *ppAVar4 = array;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 074f3518 VampireSurvivors.Tools.MathTools$$SetToPolar
UnityEngine_Vector2
MathTools__SetToPolar(UnityEngine_Vector2 v2,float azimuth,float radius,void *a3)
{
  UnityEngine_Vector2 UVar1;
  float fStack_18;
  float fStack_14;
  func_0x07bc5c80(azimuth,v2.y,&fStack_14,&fStack_18);
  UVar1.x = fStack_18 * radius;
  UVar1.y = fStack_14 * radius;
  return UVar1;
}
//@@ 074f3554 VampireSurvivors.Tools.MathTools$$Remap
float MathTools__Remap(float value,float from1,float to1,float from2,float to2,void *a5)
{
  return ((value - from1) / (to1 - from1)) * (to2 - from2) + from2;
}
//@@ 074f3570 VampireSurvivors.Tools.MathTools$$ContainsRect
bool MathTools__ContainsRect(UnityEngine_Rect rectA,UnityEngine_Rect rectB,void *a2)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  fVar11 = rectB.m_YMin;
  fVar10 = rectB.m_XMin;
  fVar7 = rectA.m_YMin;
  fVar6 = rectA.m_XMin;
  fVar9 = fVar7 + rectA.m_Height;
  fVar8 = fVar6 + rectA.m_Width;
  bVar1 = false;
  bVar3 = true;
  if (fVar11 < fVar9) {
    bVar1 = false;
    bVar3 = true;
    if (!NAN(fVar7) && !NAN(fVar11)) {
      bVar1 = fVar7 == fVar11;
      bVar3 = fVar11 <= fVar7;
    }
  }
  bVar2 = false;
  bVar4 = true;
  if (!bVar3 || bVar1) {
    bVar2 = false;
    bVar4 = true;
    if (!NAN(fVar6) && !NAN(fVar10)) {
      bVar2 = fVar6 == fVar10;
      bVar4 = fVar10 <= fVar6;
    }
  }
  bVar1 = false;
  bVar3 = true;
  bVar5 = false;
  if (!bVar4 || bVar2) {
    bVar1 = false;
    bVar3 = false;
    bVar5 = true;
    if (!NAN(fVar8) && !NAN(fVar10)) {
      bVar1 = fVar8 < fVar10;
      bVar3 = fVar8 == fVar10;
      bVar5 = false;
    }
  }
  if (bVar3 || bVar1 != bVar5) {
    bVar1 = false;
  }
  else {
    fVar10 = rectB.m_Width + fVar10;
    fVar11 = rectB.m_Height + fVar11;
    bVar1 = false;
    bVar3 = true;
    if (fVar10 < fVar8) {
      bVar1 = false;
      bVar3 = true;
      if (!NAN(fVar7) && !NAN(fVar11)) {
        bVar1 = fVar7 == fVar11;
        bVar3 = fVar11 <= fVar7;
      }
    }
    bVar2 = false;
    bVar4 = true;
    if (!bVar3 || bVar1) {
      bVar2 = false;
      bVar4 = true;
      if (!NAN(fVar6) && !NAN(fVar10)) {
        bVar2 = fVar6 == fVar10;
        bVar4 = fVar10 <= fVar6;
      }
    }
    bVar1 = false;
    bVar3 = true;
    bVar5 = false;
    if (!bVar4 || bVar2) {
      bVar1 = false;
      bVar3 = false;
      bVar5 = true;
      if (!NAN(fVar9) && !NAN(fVar11)) {
        bVar1 = fVar9 < fVar11;
        bVar3 = fVar9 == fVar11;
        bVar5 = false;
      }
    }
    bVar1 = !bVar3 && bVar1 == bVar5;
  }
  return bVar1;
}
//@@ 074f35b8 VampireSurvivors.Tools.MathTools$$RandomOutside
UnityEngine_Vector2 MathTools__RandomOutside(UnityEngine_Rect outer,UnityEngine_Rect inner,void *a2)
{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 UVar9;
  fVar7 = inner.m_YMin;
  fVar8 = inner.m_XMin;
  fVar5 = outer.m_YMin;
  fVar4 = outer.m_XMin;
  bVar1 = MathTools__ContainsRect(outer,inner,a2);
  fVar3 = 0.0;
  if (!bVar1) {
    fVar6 = 0.0;
    goto LAB_074f370c;
  }
  iVar2 = Random__Range(0,4,NULL);
  if (iVar2 < 2) {
    if (iVar2 != 0) {
      fVar6 = 0.0;
      if (iVar2 == 1) {
        fVar3 = Random__get_value(NULL);
        fVar3 = fVar8 + ((outer.m_Width + fVar4) - fVar8) * fVar3;
        fVar7 = inner.m_Height + fVar7;
        fVar4 = Random__get_value(NULL);
        fVar6 = fVar7 + ((outer.m_Height + fVar5) - fVar7) * fVar4;
      }
      goto LAB_074f370c;
    }
    fVar3 = Random__get_value(NULL);
    fVar3 = fVar4 + ((inner.m_Width + fVar8) - fVar4) * fVar3;
    fVar4 = Random__get_value(NULL);
  }
  else {
    if (iVar2 == 2) {
      fVar3 = Random__get_value(NULL);
      fVar3 = fVar4 + (fVar8 - fVar4) * fVar3;
      fVar4 = Random__get_value(NULL);
      fVar6 = fVar7 + ((outer.m_Height + fVar5) - fVar7) * fVar4;
      goto LAB_074f370c;
    }
    fVar6 = 0.0;
    if (iVar2 != 3) goto LAB_074f370c;
    fVar8 = inner.m_Width + fVar8;
    fVar3 = Random__get_value(NULL);
    fVar3 = fVar8 + ((outer.m_Width + fVar4) - fVar8) * fVar3;
    fVar4 = Random__get_value(NULL);
    fVar7 = inner.m_Height + fVar7;
  }
  fVar6 = fVar5 + (fVar7 - fVar5) * fVar4;
LAB_074f370c:
  UVar9.y = fVar6;
  UVar9.x = fVar3;
  return UVar9;
}
//@@ 074f3728 VampireSurvivors.Tools.MathTools$$GetPointsOnCircle
void * MathTools__GetPointsOnCircle(int count,float radius,void *a2)
{
  uint uVar1;
  long lVar2;
  void *self;
  void *extraout_x1;
  long lVar3;
  int iVar4;
  float fVar5;
  UnityEngine_Vector2 item;
  float fStack_48;
  float fStack_44;
  if ((bRam000000000864ee5b & 1) == 0) {
    bRam000000000864ee5b = 1;
    a2 = extraout_x1;
  }
  self = (void *)object_new(_List_Vector2__TypeInfo,a2);
  List_Vector2____ctor(self,_MI_List_Vector2___ctor__);
  if (0 < count) {
    if (self == NULL) {
LAB_074f386c:
      throw_null();
    }
    iVar4 = 0;
    do {
      fVar5 = ((float)iVar4 / (float)count) * 3.1415927;
      func_0x07bc5c80(fVar5 + fVar5,&fStack_44,&fStack_48);
      lVar2 = _MI_List_Vector2__Add__;
      lVar3 = *(long *)((long)self + 0x10);
      *(int *)((long)self + 0x1c) = *(int *)((long)self + 0x1c) + 1;
      if (lVar3 == 0) goto LAB_074f386c;
      item.x = fStack_44 * radius;
      item.y = fStack_48 * radius;
      uVar1 = *(uint *)((long)self + 0x18);
      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
        lVar3 = lVar3 + (long)(int)uVar1 * 8;
        *(uint *)((long)self + 0x18) = uVar1 + 1;
        *(float *)(lVar3 + 0x20) = item.x;
        *(float *)(lVar3 + 0x24) = item.y;
      }
      else {
        List_Vector2___AddWithResize
                  (self,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      iVar4 = iVar4 + 1;
    } while (count != iVar4);
  }
  return self;
}
//@@ 074f3870 VampireSurvivors.Tools.MathTools$$GetPoints
void * MathTools__GetPoints(int count,float spawnAngle,float radius,void *a3)
{
  uint uVar1;
  long lVar2;
  void *self;
  void *extraout_x1;
  long lVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector2 item;
  float fStack_48;
  float fStack_44;
  if ((bRam000000000864ee5c & 1) == 0) {
    bRam000000000864ee5c = 1;
    a3 = extraout_x1;
  }
  self = (void *)object_new(_List_Vector2__TypeInfo,a3);
  List_Vector2____ctor(self,_MI_List_Vector2___ctor__);
  if (0 < count) {
    if (self == NULL) {
LAB_074f39a8:
      throw_null();
    }
    fVar4 = (float)count;
    fVar5 = 0.0;
    do {
      func_0x07bc5c80(fVar5,&fStack_44,&fStack_48);
      lVar2 = _MI_List_Vector2__Add__;
      lVar3 = *(long *)((long)self + 0x10);
      *(int *)((long)self + 0x1c) = *(int *)((long)self + 0x1c) + 1;
      if (lVar3 == 0) goto LAB_074f39a8;
      item.x = fStack_48 * radius;
      item.y = fStack_44 * radius;
      uVar1 = *(uint *)((long)self + 0x18);
      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
        lVar3 = lVar3 + (long)(int)uVar1 * 8;
        *(uint *)((long)self + 0x18) = uVar1 + 1;
        *(float *)(lVar3 + 0x20) = item.x;
        *(float *)(lVar3 + 0x24) = item.y;
      }
      else {
        List_Vector2___AddWithResize
                  (self,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      fVar5 = spawnAngle / fVar4 + fVar5;
      count = count + -1;
    } while (count != 0);
  }
  return self;
}
//@@ 074f39ac VampireSurvivors.Tools.MathTools$$DistanceSq
float MathTools__DistanceSq(UnityEngine_Vector2 v1,UnityEngine_Vector2 v2,void *a2)
{
  float fVar1;
  float fVar2;
  fVar2 = v1.y - v2.y;
  fVar1 = v1.x - v2.x;
  return fVar1 * fVar1 + fVar2 * fVar2;
}
//@@ 03cd2470 VampireSurvivors.Tools.MathTools$$FurthestObject<object>
void * MathTools__FurthestObject_object_
                 (UnityEngine_Vector2 source,System_Collections_Generic_List_T_ *targets,void *a2)
{
  int iVar1;
  UnityEngine_Component *self;
  UnityEngine_Transform *self_00;
  float fVar2;
  UnityEngine_Component *pUVar3;
  int index;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  if (*(long *)((long)a2 + 0x38) == 0) {
    func_0x036c1900(a2);
  }
  if (targets == NULL) {
LAB_03cd2550:
    throw_null();
  }
  iVar1 = *(int *)&targets[3]._syncRoot;
  if (iVar1 < 1) {
    self = NULL;
  }
  else {
    index = 0;
    fVar2 = -INFINITY;
    pUVar3 = NULL;
    do {
      self = List_object___get_Item(targets,index,*(void **)(*(long *)((long)a2 + 0x38) + 0x18));
      if ((self == NULL) ||
         (self_00 = Component__get_transform(self,NULL),
         self_00 == NULL)) goto LAB_03cd2550;
      UVar5 = Transform__get_position(self_00,NULL);
      fVar4 = MathTools__DistanceSq(source,UVar5._0_8_,NULL);
      index = index + 1;
      if (fVar4 <= fVar2) {
        self = pUVar3;
        fVar4 = fVar2;
      }
      fVar2 = fVar4;
      pUVar3 = self;
    } while (iVar1 != index);
  }
  return self;
}
//@@ 03cd22fc VampireSurvivors.Tools.MathTools$$FurthestObject<object>
void * MathTools__FurthestObject_object_
                 (UnityEngine_Vector2 source,System_Collections_Generic_HashSet_T_ *targets,void *a2
                 )
{
  UnityEngine_Component *pUVar1;
  bool bVar2;
  UnityEngine_Transform *self;
  UnityEngine_Component *pUVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  undefined8 uStack_50;
  undefined8 uStack_48;
  UnityEngine_Component *pUStack_40;
  void *pvStack_38;
  pvStack_38 = a2;
  if (*(long *)((long)a2 + 0x38) == 0) {
    func_0x036c1900(a2);
  }
  uStack_50 = 0;
  uStack_48 = 0;
  pUStack_40 = NULL;
  if (targets == NULL) {
    throw_null();
  }
  HashSet_object___GetEnumerator(targets,*(void **)(*(long *)((long)a2 + 0x38) + 0x10));
  pUVar3 = NULL;
  fVar5 = -INFINITY;
  while( true ) {
    bVar2 = Enumerator_object___MoveNext
                      ((int)&uStack_50,*(void **)(*(long *)((long)pvStack_38 + 0x38) + 0x30));
    pUVar1 = pUStack_40;
    if (!bVar2) {
      Enumerator_object___Dispose
                ((int)&uStack_50,*(void **)(*(long *)((long)pvStack_38 + 0x38) + 0x38));
      return pUVar3;
    }
    if (pUStack_40 == NULL) break;
    self = Component__get_transform(pUStack_40,NULL);
    if (self == NULL) {
      throw_null();
    }
    UVar6 = Transform__get_position(self,NULL);
    fVar4 = MathTools__DistanceSq(source,UVar6._0_8_,NULL);
    if (fVar5 < fVar4) {
      pUVar3 = pUVar1;
      fVar5 = fVar4;
    }
  }
  throw_null();
}
//@@ 03cd2554 VampireSurvivors.Tools.MathTools$$ListNearestToFarthest<object>
System_Collections_Generic_List_T_ *
MathTools__ListNearestToFarthest_object_
          (UnityEngine_Vector2 source,System_Collections_Generic_HashSet_T_ *targets,void *a2)
{
  void *pvVar1;
  System_Func_T__TResult_ *self;
  System_Collections_Generic_List_T_ *pSVar2;
  long *plVar3;
  plVar3 = *(long **)((long)a2 + 0x38);
  if (plVar3 == NULL) {
    func_0x036c1900(a2);
    plVar3 = *(long **)((long)a2 + 0x38);
  }
  if ((*(ushort *)(*plVar3 + 0x135) & 1) == 0) {
    get_generic_class();
  }
  pvVar1 = (void *)object_new();
  __c__DisplayClass9_0_object____ctor(pvVar1,*(void **)(*(long *)((long)a2 + 0x38) + 8));
  if (pvVar1 != NULL) {
    *(float *)((long)pvVar1 + 0x10) = source.x;
    *(float *)((long)pvVar1 + 0x14) = source.y;
    if ((*(ushort *)(*(long *)(*(long *)((long)a2 + 0x38) + 0x20) + 0x135) & 1) == 0) {
      get_generic_class();
    }
    self = (System_Func_T__TResult_ *)object_new();
    Func_object__float____ctor
              (self,pvVar1,(int)*(undefined8 *)(*(long *)((long)a2 + 0x38) + 0x18),
               *(void **)(*(long *)((long)a2 + 0x38) + 0x28));
    pvVar1 = Enumerable__OrderBy_object__float_
                       (targets,self,*(void **)(*(long *)((long)a2 + 0x38) + 0x30));
    pSVar2 = Enumerable__ToList_object_(pvVar1,*(void **)(*(long *)((long)a2 + 0x38) + 0x48));
    return pSVar2;
  }
  throw_null();
}
//@@ 074f39c4 VampireSurvivors.Tools.MathTools$$FurthestGameObject
UnityEngine_GameObject *
MathTools__FurthestGameObject(UnityEngine_Vector2 source,void *targets,void *a2)
{
  int iVar1;
  UnityEngine_GameObject *self;
  UnityEngine_Transform *self_00;
  float fVar2;
  UnityEngine_GameObject *pUVar3;
  int index;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  if (targets == NULL) {
LAB_074f3abc:
    throw_null();
  }
  iVar1 = *(int *)((long)targets + 0x18);
  if (iVar1 < 1) {
    self = NULL;
  }
  else {
    fVar2 = -INFINITY;
    index = 0;
    pUVar3 = NULL;
    do {
      self = List_object___get_Item(targets,index,_MI_List_GameObject__get_Item__);
      if ((self == NULL) ||
         (self_00 = GameObject__get_transform(self,NULL),
         self_00 == NULL)) goto LAB_074f3abc;
      UVar6 = Transform__get_position(self_00,NULL);
      fVar5 = source.y - UVar6.y;
      fVar4 = source.x - UVar6.x;
      index = index + 1;
      fVar4 = fVar4 * fVar4 + fVar5 * fVar5;
      if (fVar4 <= fVar2) {
        self = pUVar3;
        fVar4 = fVar2;
      }
      fVar2 = fVar4;
      pUVar3 = self;
    } while (iVar1 != index);
  }
  return self;
}
//@@ 074f3ac0 VampireSurvivors.Tools.MathTools$$FurthestGameObject
UnityEngine_GameObject *
MathTools__FurthestGameObject(UnityEngine_Vector2 source,void *targets,void *a2)
{
  UnityEngine_GameObject *pUVar1;
  bool bVar2;
  UnityEngine_Transform *self;
  UnityEngine_GameObject *pUVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  UnityEngine_Vector3 UVar8;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  UnityEngine_GameObject *pUStack_58;
  undefined8 uStack_50;
  auVar7._8_8_ = a2;
  auVar7._0_8_ = targets;
  if ((bRam000000000864ee5e & 1) == 0) {
    auVar7 = init_metadata(&MI_KeyValuePair_int__GameObject__get_Value__);
    bRam000000000864ee5e = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  pUStack_58 = NULL;
  uStack_60 = 0;
  if (targets != NULL) {
    Dictionary_int__object___GetEnumerator(targets,_MI_Dictionary_int__GameObject__GetEnumerator__);
    pUVar3 = NULL;
    fVar6 = -INFINITY;
    while( true ) {
      bVar2 = Enumerator_int__object___MoveNext
                        ((int)&uStack_70,_MI_Enumerator_int__GameObject__MoveNext__);
      pUVar1 = pUStack_58;
      if (!bVar2) {
        Enumerator_int__object___Dispose((int)&uStack_70,_MI_Enumerator_int__GameObject__Dispose__);
        return pUVar3;
      }
      if (pUStack_58 == NULL) break;
      self = GameObject__get_transform(pUStack_58,NULL);
      if (self == NULL) {
        throw_null();
      }
      UVar8 = Transform__get_position(self,NULL);
      fVar5 = source.y - UVar8.y;
      fVar4 = source.x - UVar8.x;
      fVar4 = fVar4 * fVar4 + fVar5 * fVar5;
      if (fVar6 < fVar4) {
        pUVar3 = pUVar1;
        fVar6 = fVar4;
      }
    }
    throw_null();
  }
  throw_null(auVar7._0_8_,auVar7._8_8_);
}
//@@ 076a7060 VampireSurvivors.Objects.TilingTileset$$get_StartPosition
UnityEngine_Vector2
TilingTileset__get_StartPosition(TilingTileset *self,void *a1)
{
  return self->StartPosition;
}
//@@ 076a706c VampireSurvivors.Objects.TilingTileset$$set_StartPosition
void TilingTileset__set_StartPosition
               (TilingTileset *self,UnityEngine_Vector2 value,void *a2)
{
  (self->StartPosition).x = value.x;
  (self->StartPosition).y = value.y;
  return;
}
//@@ 076a7078 VampireSurvivors.Objects.TilingTileset$$get_DefaultMap
SuperTiled2Unity_SuperMap *
TilingTileset__get_DefaultMap(TilingTileset *self,void *a1)
{
  SuperTiled2Unity_SuperMap *pSVar1;
  void *extraout_x1;
  if ((bRam000000000864fb3e & 1) == 0) {
    bRam000000000864fb3e = 1;
    a1 = extraout_x1;
  }
  if (self->_maps != NULL) {
    pSVar1 = List_object___get_Item(self->_maps,0,_MI_List_SuperMap__get_Item__);
    return pSVar1;
  }
  throw_null(0,a1);
}
//@@ 076a7148 VampireSurvivors.Objects.TilingTileset$$get_DefaultSupportMap
UnityEngine_GameObject *
TilingTileset__get_DefaultSupportMap(TilingTileset *self,void *a1)
{
  UnityEngine_GameObject *pUVar1;
  void *extraout_x1;
  if ((bRam000000000864fb3f & 1) == 0) {
    bRam000000000864fb3f = 1;
    a1 = extraout_x1;
  }
  if (self->_supportMaps != NULL) {
    pUVar1 = List_object___get_Item(self->_supportMaps,0,_MI_List_GameObject__get_Item__);
    return pUVar1;
  }
  throw_null(0,a1);
}
//@@ 076a7280 VampireSurvivors.Objects.TilingTileset$$get_SizeX
float TilingTileset__get_SizeX(TilingTileset *self,void *a1)
{
  return self->_sizeX;
}
//@@ 076a7288 VampireSurvivors.Objects.TilingTileset$$get_SizeY
float TilingTileset__get_SizeY(TilingTileset *self,void *a1)
{
  return self->_sizeY;
}
//@@ 076a7290 VampireSurvivors.Objects.TilingTileset$$get_DefaultMapPosition
UnityEngine_Vector2
TilingTileset__get_DefaultMapPosition(TilingTileset *self,void *a1)
{
  SuperTiled2Unity_SuperMap *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Vector3 UVar1;
  self_00 = TilingTileset__get_DefaultMap(self,a1);
  if ((self_00 != NULL) &&
     (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
     self_01 != NULL)) {
    UVar1 = Transform__get_position(self_01,NULL);
    return UVar1._0_8_;
  }
  throw_null();
}
//@@ 076a72b8 VampireSurvivors.Objects.TilingTileset$$get_CurrentBounds
void TilingTileset__get_CurrentBounds
               (UnityEngine_Bounds *__return_storage_ptr__,
               TilingTileset *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  fVar1 = (self->_currentBounds).m_Center.x;
  fVar2 = (self->_currentBounds).m_Center.y;
  fVar3 = (self->_currentBounds).m_Extents.y;
  fVar4 = (self->_currentBounds).m_Extents.z;
  *(undefined8 *)&(__return_storage_ptr__->m_Center).z =
       *(undefined8 *)&(self->_currentBounds).m_Center.z;
  (__return_storage_ptr__->m_Center).x = fVar1;
  (__return_storage_ptr__->m_Center).y = fVar2;
  (__return_storage_ptr__->m_Extents).y = fVar3;
  (__return_storage_ptr__->m_Extents).z = fVar4;
  return;
}
//@@ 076a72cc VampireSurvivors.Objects.TilingTileset$$get_Tiles
void * TilingTileset__get_Tiles(TilingTileset *self,void *a1)
{
  return self->_maps;
}
//@@ 076a72d4 VampireSurvivors.Objects.TilingTileset$$get_ListOfTeleporters
void * TilingTileset__get_ListOfTeleporters(TilingTileset *self,void *a1)
{
  return self->ListOfTeleporters;
}
//@@ 076a72dc VampireSurvivors.Objects.TilingTileset$$set_ListOfTeleporters
void TilingTileset__set_ListOfTeleporters
               (TilingTileset *self,void *value,void *a2)
{
  self->ListOfTeleporters = value;
  return;
}
//@@ 076a72ec VampireSurvivors.Objects.TilingTileset$$GetTotalBounds
void TilingTileset__GetTotalBounds
               (UnityEngine_Bounds *__return_storage_ptr__,
               TilingTileset *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar12;
  ulong uVar11;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uStack_90;
  undefined8 uStack_88;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined8 uStack_70;
  if ((bRam000000000864fb40 & 1) == 0) {
    bRam000000000864fb40 = 1;
    a1 = extraout_x1;
  }
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  fStack_78 = 0.0;
  fStack_74 = 0.0;
  fStack_80 = 0.0;
  fStack_7c = 0.0;
  if (self->_bounds != NULL) {
    List_Bounds___GetEnumerator(self->_bounds,_MI_List_Bounds__GetEnumerator__);
    uVar14 = 0;
    fVar5 = 0.0;
    fVar3 = 0.0;
    uVar15 = 0;
    while (bVar1 = Enumerator_Bounds___MoveNext((int)&uStack_90,_MI_Enumerator_Bounds__MoveNext__),
          bVar1) {
      fVar16 = (float)uVar14 + (float)uVar15;
      fVar9 = (float)((ulong)uVar14 >> 0x20);
      fVar12 = (float)((ulong)uVar15 >> 0x20);
      fVar17 = fVar9 + fVar12;
      fVar4 = fStack_80 - fStack_74;
      fVar10 = (float)uVar15 - (float)uVar14;
      fVar12 = fVar12 - fVar9;
      uVar11 = CONCAT44(fVar12,fVar10);
      fVar18 = fStack_7c - (float)uStack_70;
      fVar8 = (float)((ulong)uStack_70 >> 0x20);
      fVar19 = fStack_78 - fVar8;
      fVar2 = fStack_80 + fStack_74;
      fVar7 = fStack_7c + (float)uStack_70;
      fVar8 = fStack_78 + fVar8;
      uVar6 = CONCAT44(fVar8,fVar7);
      fVar9 = fVar3 - fVar5;
      if (fVar4 <= fVar3 - fVar5) {
        fVar9 = fVar4;
      }
      uVar11 = uVar11 ^ (uVar11 ^ CONCAT44(fVar19,fVar18)) &
                        ~CONCAT44(-(uint)(fVar12 < fVar19),-(uint)(fVar10 < fVar18));
      fVar10 = fVar5 + fVar3;
      if (fVar5 + fVar3 <= fVar4) {
        fVar10 = fVar4;
      }
      uVar13 = CONCAT44(fVar19,fVar18) ^
               (CONCAT44(fVar19,fVar18) ^ CONCAT44(fVar17,fVar16)) &
               CONCAT44(-(uint)(fVar19 < fVar17),-(uint)(fVar18 < fVar16));
      fVar12 = (float)uVar11;
      fVar16 = (float)(uVar11 >> 0x20);
      fVar5 = (fVar10 - fVar9) * 0.5;
      fVar10 = ((float)uVar13 - fVar12) * 0.5;
      fVar17 = ((float)(uVar13 >> 0x20) - fVar16) * 0.5;
      fVar12 = fVar12 + fVar10;
      fVar16 = fVar16 + fVar17;
      fVar3 = (fVar9 + fVar5) - fVar5;
      fVar5 = fVar5 + fVar9 + fVar5;
      fVar9 = fVar12 - fVar10;
      fVar4 = fVar16 - fVar17;
      fVar10 = fVar10 + fVar12;
      fVar17 = fVar17 + fVar16;
      if (fVar2 <= fVar3) {
        fVar3 = fVar2;
      }
      if (fVar5 <= fVar2) {
        fVar5 = fVar2;
      }
      uVar11 = uVar6 ^ (uVar6 ^ CONCAT44(fVar4,fVar9)) &
                       CONCAT44(-(uint)(fVar4 < fVar8),-(uint)(fVar9 < fVar7));
      uVar6 = uVar6 ^ (uVar6 ^ CONCAT44(fVar17,fVar10)) &
                      CONCAT44(-(uint)(fVar8 < fVar17),-(uint)(fVar7 < fVar10));
      fVar9 = (float)uVar11;
      fVar2 = (float)(uVar11 >> 0x20);
      fVar5 = (fVar5 - fVar3) * 0.5;
      fVar4 = ((float)uVar6 - fVar9) * 0.5;
      fVar7 = ((float)(uVar6 >> 0x20) - fVar2) * 0.5;
      uVar14 = CONCAT44(fVar7,fVar4);
      fVar3 = fVar3 + fVar5;
      uVar15 = CONCAT44(fVar2 + fVar7,fVar9 + fVar4);
    }
    Enumerator_Bounds___Dispose((int)&uStack_90,_MI_Enumerator_Bounds__Dispose__);
    (__return_storage_ptr__->m_Center).x = fVar3;
    (__return_storage_ptr__->m_Center).y = (float)(int)uVar15;
    (__return_storage_ptr__->m_Center).z = (float)(int)((ulong)uVar15 >> 0x20);
    (__return_storage_ptr__->m_Extents).x = fVar5;
    (__return_storage_ptr__->m_Extents).y = (float)(int)uVar14;
    (__return_storage_ptr__->m_Extents).z = (float)(int)((ulong)uVar14 >> 0x20);
    return;
  }
  throw_null(0,a1);
}
//@@ 076a750c VampireSurvivors.Objects.TilingTileset$$Construct
void TilingTileset__Construct
               (TilingTileset *self,
               TilesetFactory *tilesetFactory,
               GameManager *gameManager,
               PlayerOptions *playerOptions,
               Adventures_AdventureManager *adventureManager,
               PropFactory *propFactory,void *a6)
{
  self->_tilesetFactory = tilesetFactory;
  self->_gameManager = gameManager;
  self->_playerOptions = playerOptions;
  self->_propFactory = propFactory;
  return;
}
//@@ 076a756c VampireSurvivors.Objects.TilingTileset$$OnDrawGizmosSelected
void TilingTileset__OnDrawGizmosSelected(TilingTileset *self,void *a1)
{
  UnityEngine_Vector3 center;
  bool bVar1;
  UnityEngine_Color value;
  UnityEngine_Color value_00;
  UnityEngine_Vector3 size;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  fStack_30 = 0.0;
  fStack_2c = 0.0;
  uStack_48 = 0;
  uStack_50 = 0;
  fStack_38 = 0.0;
  fStack_34 = 0.0;
  uStack_40 = 0;
  value.b = 0.0;
  value.a = 1.0;
  value.r = 0.0;
  value.g = 1.0;
  Gizmos__set_color(value,NULL);
  if (self->_bounds != NULL) {
    List_Bounds___GetEnumerator(self->_bounds,_MI_List_Bounds__GetEnumerator__);
    while (bVar1 = Enumerator_Bounds___MoveNext((int)&uStack_50,_MI_Enumerator_Bounds__MoveNext__),
          bVar1) {
      size.x = fStack_34 + fStack_34;
      size.z = fStack_2c + fStack_2c;
      center.z = fStack_38;
      center.x = (float)(undefined4)uStack_40;
      center.y = (float)uStack_40._4_4_;
      size.y = fStack_30 + fStack_30;
      Gizmos__DrawWireCube(center,size,NULL);
    }
    Enumerator_Bounds___Dispose((int)&uStack_50,_MI_Enumerator_Bounds__Dispose__);
    value_00.b = 1.0;
    value_00.a = 1.0;
    value_00.r = 1.0;
    value_00.g = 1.0;
    Gizmos__set_color(value_00,NULL);
    return;
  }
  throw_null();
}
//@@ 076a76dc VampireSurvivors.Objects.TilingTileset$$OnDestroy
void TilingTileset__OnDestroy(TilingTileset *self,void *a1)
{
  int length;
  List_PhaserTilemap *pLVar1;
  GameMonoBehaviour__OnDestroy((GameMonoBehaviour *)self,NULL);
  pLVar1 = self->_phaserTilemaps;
  if (pLVar1 != NULL) {
    length = pLVar1->_size;
    pLVar1->_size = 0;
    pLVar1->_version = pLVar1->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar1->_items,0,length,NULL);
    }
  }
  if (self->_cachedMapSuperTilesLayers != NULL) {
    Dictionary_object__object___Clear
              (self->_cachedMapSuperTilesLayers,
               _MI_Dictionary_SuperMap__List_SuperTileLayer___Clear__);
  }
  if (self->_cachedCollisionTilemaps != NULL) {
    Dictionary_object__object___Clear
              (self->_cachedCollisionTilemaps,_MI_Dictionary_SuperMap__List_PhaserTilemap___Clear__)
    ;
  }
  if (self->_cachedSpawningTilemap != NULL) {
    Dictionary_object__object___Clear
              (self->_cachedSpawningTilemap,_MI_Dictionary_SuperMap__Tilemap__Clear__);
  }
  if (self->_cachedFloorLayers != NULL) {
    Dictionary_object__object___Clear
              (self->_cachedFloorLayers,_MI_Dictionary_SuperMap__List_Tilemap___Clear__);
  }
  if (self->_cachedPropsByType != NULL) {
    Dictionary_Int32Enum__object___Clear
              (self->_cachedPropsByType,
               _MI_Dictionary_PropType__PropCollection_PropController___Clear__);
  }
  if (self->_cachedPropsByName != NULL) {
    Dictionary_object__object___Clear
              (self->_cachedPropsByName,
               _MI_Dictionary_string__PropCollection_PropController___Clear__);
    return;
  }
  return;
}
//@@ 076a782c VampireSurvivors.Objects.TilingTileset$$Init
void TilingTileset__Init(TilingTileset *self,int stageType,
                        Stage *stage,void *a3)
{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  List_UnityEngine_Bounds *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  List_VampireSurvivors_Objects_Items_PickupTeleporter *pLVar4;
  List_SuperTiled2Unity_SuperMap *pLVar5;
  Array_UnityEngine_Bounds *pAVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Bounds UStack_58;
  self->_stage = stage;
  self->_stageType = stageType;
  pLVar4 = self->ListOfTeleporters;
  if (pLVar4 != NULL) {
    iVar7 = pLVar4->_size;
    pLVar4->_size = 0;
    pLVar4->_version = pLVar4->_version + 1;
    pvVar3 = extraout_x1;
    if (0 < iVar7) {
      Array__Clear((System_Array *)pLVar4->_items,0,iVar7,NULL);
      pvVar3 = extraout_x1_00;
    }
    self->_inverted = false;
    self->_visuallyInverted = false;
    TilingTileset__GenerateMaps(self,pvVar3);
    if (self->_maps != NULL) {
      pvVar3 = List_object___get_Item(self->_maps,0,_MI_List_SuperMap__get_Item__);
      if ((pvVar3 != NULL) && (self->_maps != NULL)) {
        iVar7 = *(int *)((long)pvVar3 + 0x38);
        pvVar3 = List_object___get_Item(self->_maps,0,_MI_List_SuperMap__get_Item__);
        if (pvVar3 != NULL) {
          self->_sizeX = (float)(*(int *)((long)pvVar3 + 0x40) * iVar7) * 0.01;
          if (((self->_maps != NULL) &&
              (pvVar3 = List_object___get_Item(self->_maps,0,_MI_List_SuperMap__get_Item__),
              pvVar3 != NULL)) && (self->_maps != NULL)) {
            iVar7 = *(int *)((long)pvVar3 + 0x3c);
            pvVar3 = List_object___get_Item(self->_maps,0,_MI_List_SuperMap__get_Item__);
            if (pvVar3 != NULL) {
              pLVar5 = self->_maps;
              self->_sizeY = (float)(*(int *)((long)pvVar3 + 0x44) * iVar7) * 0.01;
              if (pLVar5 != NULL) {
                iVar7 = 0;
                pvVar3 = extraout_x1_01;
                do {
                  lVar2 = _MI_List_Bounds__Add__;
                  if (pLVar5->_size <= iVar7) {
                    TilingTileset__ProcessTiling(self,pvVar3);
                    return;
                  }
                  self_00 = self->_bounds;
                  if (self_00 == NULL) break;
                  fVar9 = self->_sizeX;
                  pAVar6 = self_00->_items;
                  fVar11 = self->_sizeY;
                  self_00->_version = self_00->_version + 1;
                  if (pAVar6 == NULL) break;
                  fVar8 = fVar9 * 0.5;
                  uVar1 = self_00->_size;
                  fVar10 = fVar11 * -0.5;
                  fVar9 = fVar9 * (float)iVar7 + fVar8;
                  fVar11 = fVar11 * 0.5;
                  if (uVar1 < (uint)pAVar6->length) {
                    self_00->_size = uVar1 + 1;
                    pAVar6->items[(int)uVar1].m_Center.x = fVar9;
                    pAVar6->items[(int)uVar1].m_Center.y = fVar10;
                    pAVar6->items[(int)uVar1].m_Center.z = 0.0;
                    pAVar6->items[(int)uVar1].m_Extents.x = fVar8;
                    pAVar6->items[(int)uVar1].m_Extents.y = fVar11;
                    pAVar6->items[(int)uVar1].m_Extents.z = 0.0;
                  }
                  else {
                    UStack_58.m_Center.z = 0.0;
                    UStack_58.m_Extents.z = 0.0;
                    UStack_58.m_Center.x = fVar9;
                    UStack_58.m_Center.y = fVar10;
                    UStack_58.m_Extents.x = fVar8;
                    UStack_58.m_Extents.y = fVar11;
                    List_Bounds___AddWithResize
                              (self_00,&UStack_58,
                               *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                    pvVar3 = extraout_x1_02;
                  }
                  pLVar5 = self->_maps;
                  iVar7 = iVar7 + 1;
                } while (pLVar5 != NULL);
              }
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 076a94b4 VampireSurvivors.Objects.TilingTileset$$InitPostLoad
void TilingTileset__InitPostLoad(TilingTileset *self,void *a1)
{
  SuperTiled2Unity_SuperMap *map;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a2;
  if ((bRam000000000864fb44 & 1) == 0) {
    bRam000000000864fb44 = 1;
    a1 = extraout_x1;
  }
  if (self->_maps != NULL) {
    a2 = _MI_List_SuperMap__get_Item__;
    map = List_object___get_Item(self->_maps,0,_MI_List_SuperMap__get_Item__);
    TilingTileset__HandleCustomScriptProperties(self,map,a2);
    TilingTileset__SpawnMoongates(self,a1_00);
    TilingTileset__MakeTeleporters(self,a1_01);
    return;
  }
  throw_null(0,a1);
}
//@@ 076aa460 VampireSurvivors.Objects.TilingTileset$$InternalUpdate
void TilingTileset__InternalUpdate(TilingTileset *self,void *a1)
{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  void *extraout_x1;
  int index;
  undefined4 uVar8;
  undefined4 uVar9;
  UnityEngine_Color colour;
  UnityEngine_Bounds UStack_88;
  if ((bRam000000000864fb45 & 1) == 0) {
    bRam000000000864fb45 = 1;
    a1 = extraout_x1;
  }
  TilingTileset__ProcessTiling(self,a1);
  if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
  }
  if (VSDebug_TypeInfo->statics->s_drawDebug != false) {
    if (self->_bounds == NULL) {
LAB_076aa63c:
      throw_null();
    }
    index = self->_bounds->_size + -1;
    if (-1 < index) {
      do {
        if (self->_bounds == NULL) goto LAB_076aa63c;
        List_Bounds___get_Item(&UStack_88,self->_bounds,index,_MI_List_Bounds__get_Item__);
        fVar4 = UStack_88.m_Extents.x;
        fVar2 = UStack_88.m_Center.x;
        if (self->_bounds == NULL) goto LAB_076aa63c;
        List_Bounds___get_Item(&UStack_88,self->_bounds,index,_MI_List_Bounds__get_Item__);
        fVar6 = UStack_88.m_Extents.y;
        fVar3 = UStack_88.m_Center.y;
        if (self->_bounds == NULL) goto LAB_076aa63c;
        List_Bounds___get_Item(&UStack_88,self->_bounds,index,_MI_List_Bounds__get_Item__);
        fVar5 = UStack_88.m_Extents.x;
        if (self->_bounds == NULL) goto LAB_076aa63c;
        List_Bounds___get_Item(&UStack_88,self->_bounds,index,_MI_List_Bounds__get_Item__);
        fVar7 = UStack_88.m_Extents.y;
        uVar9 = 0x3f800000;
        uVar8 = 0;
        if (index != 0) {
          uVar8 = 0x3f800000;
          uVar9 = 0;
        }
        if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
        }
        colour.g = (float)uVar9;
        colour.r = (float)uVar8;
        colour.b = 0.0;
        colour.a = 1.0;
        VSDebug__DrawDebugRect
                  ((double)((fVar2 - fVar4) + 0.01),(double)((fVar3 - fVar6) + 0.01),
                   (double)(fVar5 + fVar5 + -0.02),(double)(fVar7 + fVar7 + -0.02),colour,
                   NULL);
        bVar1 = 0 < index;
        index = index + -1;
      } while (bVar1);
    }
  }
  return;
}
//@@ 076a013c VampireSurvivors.Objects.TilingTileset$$GetSpecialLocations
void * TilingTileset__GetSpecialLocations
                 (TilingTileset *self,System_String *scriptName,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  TilingTileset *self_00;
  SuperTiled2Unity_SuperObjectLayer *self_01;
  void *pvVar4;
  System_String *pSVar5;
  UnityEngine_Transform *self_02;
  System_String *extraout_x1;
  void *in_x3;
  long lVar6;
  void *self_03;
  UnityEngine_Component *self_04;
  long lVar7;
  UnityEngine_Vector3 UVar8;
  pSVar5 = scriptName;
  if ((bRam000000000864fb46 & 1) == 0) {
    bRam000000000864fb46 = 1;
    pSVar5 = extraout_x1;
  }
  self_00 = (TilingTileset *)TilingTileset__get_DefaultMap(self,pSVar5);
  self_01 = TilingTileset__GetObjectLayer
                      (self_00,(SuperTiled2Unity_SuperMap *)self_00,_STR__Scripts_,in_x3);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)self_01,NULL,NULL);
  self_03 = NULL;
  if (!bVar3) {
    if ((self_01 == NULL) ||
       (pvVar4 = Component__GetComponentsInChildren_object_
                           ((UnityEngine_Component *)self_01,
                            _MI_GetComponentsInChildren_SuperObject___), pvVar4 == NULL)) {
LAB_076a0330:
      throw_null();
    }
    if (*(long *)((long)pvVar4 + 0x18) == 0) {
      self_03 = NULL;
    }
    else {
      self_03 = (void *)object_new(_List_Vector2__TypeInfo);
      List_Vector2____ctor(self_03,_MI_List_Vector2___ctor__);
      uVar1 = *(uint *)((long)pvVar4 + 0x18);
      if (0 < (int)uVar1) {
        lVar7 = 0;
        do {
          if (uVar1 <= (uint)lVar7) {
            throw_range();
          }
          self_04 = *(UnityEngine_Component **)((long)pvVar4 + lVar7 * 8 + 0x20);
          if ((self_04 == NULL) ||
             (pSVar5 = self_04[1].m_CachedPtr.m_value, pSVar5 == NULL))
          goto LAB_076a0330;
          bVar3 = String__Equals(pSVar5,scriptName,NULL);
          if (bVar3) {
            self_02 = Component__get_transform(self_04,NULL);
            if (self_02 == NULL) goto LAB_076a0330;
            UVar8 = Transform__get_position(self_02,NULL);
            lVar2 = _MI_List_Vector2__Add__;
            if (self_03 == NULL) goto LAB_076a0330;
            lVar6 = *(long *)((long)self_03 + 0x10);
            *(int *)((long)self_03 + 0x1c) = *(int *)((long)self_03 + 0x1c) + 1;
            if (lVar6 == 0) goto LAB_076a0330;
            uVar1 = *(uint *)((long)self_03 + 0x18);
            if (uVar1 < *(uint *)(lVar6 + 0x18)) {
              lVar6 = lVar6 + (long)(int)uVar1 * 8;
              *(uint *)((long)self_03 + 0x18) = uVar1 + 1;
              *(float *)(lVar6 + 0x20) = UVar8.x;
              *(float *)(lVar6 + 0x24) = UVar8.y;
            }
            else {
              List_Vector2___AddWithResize
                        (self_03,UVar8._0_8_,
                         *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            }
          }
          uVar1 = *(uint *)((long)pvVar4 + 0x18);
          lVar7 = lVar7 + 1;
        } while ((int)lVar7 < (int)uVar1);
      }
    }
  }
  return self_03;
}
//@@ 076aa758 VampireSurvivors.Objects.TilingTileset$$GetScriptsFromName
void * TilingTileset__GetScriptsFromName
                 (TilingTileset *self,System_String *scriptName,
                 System_String *layerName,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  TilingTileset *self_00;
  SuperTiled2Unity_SuperObjectLayer *self_01;
  void *pvVar4;
  undefined8 *puVar5;
  System_String *extraout_x1;
  System_String *a1;
  long lVar6;
  void *self_02;
  void *item;
  long lVar7;
  a1 = scriptName;
  if ((bRam000000000864fb47 & 1) == 0) {
    bRam000000000864fb47 = 1;
    a1 = extraout_x1;
  }
  self_00 = (TilingTileset *)TilingTileset__get_DefaultMap(self,a1);
  self_01 = TilingTileset__GetObjectLayer(self_00,(SuperTiled2Unity_SuperMap *)self_00,layerName,a3)
  ;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)self_01,NULL,NULL);
  self_02 = NULL;
  if (!bVar3) {
    if ((self_01 == NULL) ||
       (pvVar4 = Component__GetComponentsInChildren_object_
                           ((UnityEngine_Component *)self_01,
                            _MI_GetComponentsInChildren_SuperObject___), pvVar4 == NULL)) {
LAB_076aa930:
      throw_null();
    }
    if (*(long *)((long)pvVar4 + 0x18) == 0) {
      self_02 = NULL;
    }
    else {
      self_02 = (void *)object_new(_List_SuperObject__TypeInfo);
      List_object____ctor(self_02,_MI_List_SuperObject___ctor__);
      uVar1 = *(uint *)((long)pvVar4 + 0x18);
      if (0 < (int)uVar1) {
        lVar7 = 0;
        do {
          if (uVar1 <= (uint)lVar7) {
            throw_range();
          }
          item = *(void **)((long)pvVar4 + lVar7 * 8 + 0x20);
          if ((item == NULL) ||
             (*(System_String **)((long)item + 0x28) == NULL)) goto LAB_076aa930;
          bVar3 = String__Equals(*(System_String **)((long)item + 0x28),scriptName,NULL);
          lVar2 = _MI_List_SuperObject__Add__;
          if (bVar3) {
            if (self_02 == NULL) goto LAB_076aa930;
            lVar6 = *(long *)((long)self_02 + 0x10);
            *(int *)((long)self_02 + 0x1c) = *(int *)((long)self_02 + 0x1c) + 1;
            if (lVar6 == 0) goto LAB_076aa930;
            uVar1 = *(uint *)((long)self_02 + 0x18);
            if (uVar1 < *(uint *)(lVar6 + 0x18)) {
              *(uint *)((long)self_02 + 0x18) = uVar1 + 1;
              puVar5 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
              *puVar5 = item;
            }
            else {
              List_object___AddWithResize
                        (self_02,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            }
          }
          uVar1 = *(uint *)((long)pvVar4 + 0x18);
          lVar7 = lVar7 + 1;
        } while ((int)lVar7 < (int)uVar1);
      }
    }
  }
  return self_02;
}
//@@ 076aa938 VampireSurvivors.Objects.TilingTileset$$GetCustomColliders
void * TilingTileset__GetCustomColliders(TilingTileset *self,void *a1)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  TilingTileset *self_00;
  SuperTiled2Unity_SuperObjectLayer *self_01;
  void *pvVar4;
  void *extraout_x1;
  void *item;
  void *in_x3;
  ulong uVar5;
  long lVar6;
  void *self_02;
  ulong uVar7;
  if ((bRam000000000864fb48 & 1) == 0) {
    bRam000000000864fb48 = 1;
    a1 = extraout_x1;
  }
  self_00 = (TilingTileset *)TilingTileset__get_DefaultMap(self,a1);
  self_01 = TilingTileset__GetObjectLayer
                      (self_00,(SuperTiled2Unity_SuperMap *)self_00,_STR__Collision_,in_x3);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)self_01,NULL,NULL);
  self_02 = NULL;
  if (!bVar3) {
    if ((self_01 == NULL) ||
       (pvVar4 = Component__GetComponentsInChildren_object_
                           ((UnityEngine_Component *)self_01,
                            _MI_GetComponentsInChildren_SuperObject___), pvVar4 == NULL)) {
LAB_076aaaf4:
      throw_null();
    }
    if (*(long *)((long)pvVar4 + 0x18) == 0) {
      self_02 = NULL;
    }
    else {
      self_02 = (void *)object_new(_List_SuperObject__TypeInfo);
      List_object____ctor(self_02,_MI_List_SuperObject___ctor__);
      if (0 < (int)*(ulong *)((long)pvVar4 + 0x18)) {
        uVar7 = 0;
        uVar5 = *(ulong *)((long)pvVar4 + 0x18) & 0xffffffff;
        do {
          lVar2 = _MI_List_SuperObject__Add__;
          if (uVar5 <= uVar7) {
            throw_range();
          }
          if (self_02 == NULL) goto LAB_076aaaf4;
          lVar6 = *(long *)((long)self_02 + 0x10);
          item = *(void **)((long)pvVar4 + uVar7 * 8 + 0x20);
          *(int *)((long)self_02 + 0x1c) = *(int *)((long)self_02 + 0x1c) + 1;
          if (lVar6 == 0) goto LAB_076aaaf4;
          uVar1 = *(uint *)((long)self_02 + 0x18);
          if (uVar1 < *(uint *)(lVar6 + 0x18)) {
            *(uint *)((long)self_02 + 0x18) = uVar1 + 1;
            *(void **)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = item;
          }
          else {
            List_object___AddWithResize
                      (self_02,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          uVar5 = (ulong)*(uint *)((long)pvVar4 + 0x18);
          uVar7 = uVar7 + 1;
        } while ((long)uVar7 < (long)(int)*(uint *)((long)pvVar4 + 0x18));
      }
    }
  }
  return self_02;
}
//@@ 076aaafc VampireSurvivors.Objects.TilingTileset$$GetScriptRectangularLocations
void * TilingTileset__GetScriptRectangularLocations
                 (TilingTileset *self,System_String *objectName,
                 bool autoScaleAndOffset,System_String *scriptsLayerName,void *a4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  TilingTileset *self_00;
  SuperTiled2Unity_SuperObjectLayer *self_01;
  void *pvVar8;
  void *self_02;
  SuperTiled2Unity_SuperMap *pSVar9;
  Geom_Rectangle *self_03;
  undefined8 *puVar10;
  System_String *extraout_x1;
  System_String *a1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  void *a1_05;
  System_String *a3;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float height;
  float y;
  UnityEngine_Vector2 UVar18;
  a1 = objectName;
  a3 = scriptsLayerName;
  if ((bRam000000000864fb49 & 1) == 0) {
    bRam000000000864fb49 = 1;
    a1 = extraout_x1;
  }
  self_00 = (TilingTileset *)TilingTileset__get_DefaultMap(self,a1);
  self_01 = TilingTileset__GetObjectLayer
                      (self_00,(SuperTiled2Unity_SuperMap *)self_00,scriptsLayerName,a3);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar6 = Object__op_Equality((UnityEngine_Object *)self_01,NULL,NULL);
  if (bVar6) {
    pvVar8 = (void *)object_new(_List_Rectangle__TypeInfo);
    List_object____ctor(pvVar8,_MI_List_Rectangle___ctor__);
    return pvVar8;
  }
  if ((self_01 != NULL) &&
     (pvVar8 = Component__GetComponentsInChildren_object_
                         ((UnityEngine_Component *)self_01,
                          _MI_GetComponentsInChildren_SuperObject___), pvVar8 != NULL)) {
    lVar13 = *(long *)((long)pvVar8 + 0x18);
    self_02 = (void *)object_new(_List_Rectangle__TypeInfo);
    List_object____ctor(self_02,_MI_List_Rectangle___ctor__);
    if (lVar13 == 0) {
      return self_02;
    }
    pSVar9 = TilingTileset__get_DefaultMap(self,a1_00);
    if (pSVar9 != NULL) {
      iVar1 = pSVar9->m_Width;
      pSVar9 = TilingTileset__get_DefaultMap(self,a1_01);
      if (pSVar9 != NULL) {
        iVar2 = pSVar9->m_TileWidth;
        pSVar9 = TilingTileset__get_DefaultMap(self,a1_02);
        if (pSVar9 != NULL) {
          iVar3 = pSVar9->m_Height;
          pSVar9 = TilingTileset__get_DefaultMap(self,a1_03);
          if (pSVar9 != NULL) {
            uVar4 = *(uint *)((long)pvVar8 + 0x18);
            if ((int)uVar4 < 1) {
              return self_02;
            }
            iVar5 = pSVar9->m_TileHeight;
            bVar6 = self->_visuallyInverted;
            lVar13 = 0;
            do {
              if (uVar4 <= (uint)lVar13) {
                throw_range();
              }
              lVar12 = *(long *)((long)pvVar8 + lVar13 * 8 + 0x20);
              if ((lVar12 == 0) || (*(System_String **)(lVar12 + 0x28) == NULL))
              break;
              bVar7 = String__Equals(*(System_String **)(lVar12 + 0x28),objectName,NULL);
              if (bVar7) {
                fVar16 = *(float *)(lVar12 + 0x38);
                if (bVar6 == false) {
                  y = *(float *)(lVar12 + 0x3c);
                  fVar17 = *(float *)(lVar12 + 0x40);
                  height = *(float *)(lVar12 + 0x44);
                }
                else {
                  fVar17 = *(float *)(lVar12 + 0x40);
                  height = *(float *)(lVar12 + 0x44);
                  fVar16 = ((float)(iVar2 * iVar1) - fVar16) - fVar17;
                  y = ((float)(iVar5 * iVar3) - *(float *)(lVar12 + 0x3c)) - height;
                }
                self_03 = (Geom_Rectangle *)
                          object_new(Rectangle_TypeInfo);
                Rectangle___ctor(self_03,fVar16,y,fVar17,height,NULL);
                if (autoScaleAndOffset) {
                  if (self_03 == NULL) break;
                  fVar16 = self_03->_x;
                  UVar18 = TilingTileset__get_DefaultMapPosition(self,a1_04);
                  fVar17 = self_03->_y;
                  self_03->_x = fVar16 * 0.01 + UVar18.x;
                  UVar18 = TilingTileset__get_DefaultMapPosition(self,a1_05);
                  uVar14 = self_03->_width;
                  uVar15 = self_03->_height;
                  self_03->_width = (float)uVar14 * 0.01;
                  self_03->_height = (float)uVar15 * 0.01;
                  self_03->_y = -(fVar17 * 0.01 + UVar18.y) - (float)uVar15 * 0.01;
                }
                lVar12 = _MI_List_Rectangle__Add__;
                if (self_02 == NULL) break;
                lVar11 = *(long *)((long)self_02 + 0x10);
                *(int *)((long)self_02 + 0x1c) = *(int *)((long)self_02 + 0x1c) + 1;
                if (lVar11 == 0) break;
                uVar4 = *(uint *)((long)self_02 + 0x18);
                if (uVar4 < *(uint *)(lVar11 + 0x18)) {
                  *(uint *)((long)self_02 + 0x18) = uVar4 + 1;
                  puVar10 = (undefined8 *)(lVar11 + (long)(int)uVar4 * 8 + 0x20);
                  *puVar10 = self_03;
                }
                else {
                  List_object___AddWithResize
                            (self_02,self_03,
                             *(void **)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                }
              }
              uVar4 = *(uint *)((long)pvVar8 + 0x18);
              lVar13 = lVar13 + 1;
              if ((int)uVar4 <= (int)lVar13) {
                return self_02;
              }
            } while( true );
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 076aae38 VampireSurvivors.Objects.TilingTileset$$GetTilemapLayer
UnityEngine_Tilemaps_Tilemap *
TilingTileset__GetTilemapLayer
          (TilingTileset *self,System_String *layerName,void *a2)
{
  bool bVar1;
  SuperTiled2Unity_SuperMap *map;
  SuperTiled2Unity_SuperTileLayer *self_00;
  UnityEngine_Tilemaps_Tilemap *pUVar2;
  System_String *extraout_x1;
  System_String *a1;
  void *in_x3;
  a1 = layerName;
  if ((bRam000000000864fb4a & 1) == 0) {
    bRam000000000864fb4a = 1;
    a1 = extraout_x1;
  }
  map = TilingTileset__get_DefaultMap(self,a1);
  self_00 = TilingTileset__GetSuperTileLayer(self,map,layerName,in_x3);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL);
  if (bVar1) {
    return NULL;
  }
  if (self_00 != NULL) {
    pUVar2 = Component__GetComponent_object_
                       ((UnityEngine_Component *)self_00,_MI_GetComponent_Tilemap___);
    return pUVar2;
  }
  throw_null();
}
//@@ 076aaf00 VampireSurvivors.Objects.TilingTileset$$GetSuperTileLayer
SuperTiled2Unity_SuperTileLayer *
TilingTileset__GetSuperTileLayer
          (TilingTileset *self,SuperTiled2Unity_SuperMap *map,
          System_String *layerName,void *a3)
{
  bool bVar1;
  void *self_00;
  SuperTiled2Unity_SuperTileLayer *pSVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  SuperTiled2Unity_SuperTileLayer *pSStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pSStack_38 = NULL;
  if ((self->_cachedMapSuperTilesLayers == NULL) ||
     (self_00 = Dictionary_object__object___get_Item
                          (self->_cachedMapSuperTilesLayers,map,
                           _MI_Dictionary_SuperMap__List_SuperTileLayer___get_Item__),
     self_00 == NULL)) {
    throw_null();
  }
  List_object___GetEnumerator(self_00,_MI_List_SuperTileLayer__GetEnumerator__);
  do {
    bVar1 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_SuperTileLayer__MoveNext__);
    pSVar2 = pSStack_38;
    if (!bVar1) {
      pSVar2 = NULL;
      break;
    }
    if (pSStack_38 == NULL) {
      throw_null();
    }
    if (pSStack_38->m_TiledName == NULL) {
      throw_null();
    }
    bVar1 = String__Equals(pSStack_38->m_TiledName,layerName,NULL);
  } while (!bVar1);
  Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_SuperTileLayer__Dispose__);
  return pSVar2;
}
//@@ 076ab08c VampireSurvivors.Objects.TilingTileset$$GetSpawningLayerTile
SuperTiled2Unity_SuperTile *
TilingTileset__GetSpawningLayerTile
          (TilingTileset *self,float posX,float posY,void *a3)
{
  bool bVar1;
  SuperTiled2Unity_SuperMap *key;
  UnityEngine_Tilemaps_Tilemap *self_00;
  SuperTiled2Unity_SuperTile *pSVar2;
  void *extraout_x1;
  void *self_01;
  UnityEngine_Vector3 worldPosition;
  UnityEngine_Vector3Int position;
  if ((bRam000000000864fb4c & 1) == 0) {
    bRam000000000864fb4c = 1;
    a3 = extraout_x1;
  }
  self_01 = self->_cachedSpawningTilemap;
  key = TilingTileset__get_DefaultMap(self,a3);
  if (self_01 != NULL) {
    self_00 = Dictionary_object__object___get_Item
                        (self_01,key,_MI_Dictionary_SuperMap__Tilemap__get_Item__);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL)
    ;
    if (!bVar1) {
      if (self_00 == NULL) goto LAB_076ab1b0;
      worldPosition.y = posY;
      worldPosition.x = posX;
      worldPosition.z = 0.0;
      position = GridLayout__WorldToCell
                           ((UnityEngine_GridLayout *)self_00,worldPosition,NULL);
      bVar1 = Tilemap__HasTile(self_00,position,NULL);
      if (bVar1) {
        pSVar2 = Tilemap__GetTile_object_(self_00,position,_MI_GetTile_SuperTile___);
        return pSVar2;
      }
    }
    return NULL;
  }
LAB_076ab1b0:
  throw_null();
}
//@@ 076ab1b4 VampireSurvivors.Objects.TilingTileset$$GetAllLayers
void * TilingTileset__GetAllLayers
                 (TilingTileset *self,void *excludeLayers,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  void *self_00;
  UnityEngine_GameObject *self_01;
  void *pvVar4;
  UnityEngine_Object *self_02;
  System_String *item;
  UnityEngine_Component *self_03;
  void *item_00;
  long lVar5;
  uint uVar6;
  undefined8 *puVar7;
  UnityEngine_Component *pUStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  UnityEngine_Component *pUStack_70;
  uStack_78 = 0;
  uStack_80 = 0;
  pUStack_70 = NULL;
  if (excludeLayers == NULL) {
    excludeLayers = (void *)object_new(_List_string__TypeInfo);
    List_object____ctor(excludeLayers,_MI_List_string___ctor__);
  }
  self_00 = (void *)object_new(_List_Tilemap__TypeInfo);
  List_object____ctor(self_00,_MI_List_Tilemap___ctor__);
  if (self->_maps == NULL) {
    throw_null();
  }
  List_object___GetEnumerator(self->_maps,_MI_List_SuperMap__GetEnumerator__);
  pUStack_70 = pUStack_88;
  do {
    do {
      bVar3 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_SuperMap__MoveNext__);
      if (!bVar3) {
        Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_SuperMap__Dispose__);
        return self_00;
      }
      if (pUStack_70 == NULL) {
        throw_null();
      }
      self_01 = Component__get_gameObject(pUStack_70,NULL);
      if (self_01 == NULL) {
        throw_null();
      }
      pvVar4 = GameObject__GetComponentsInChildren_object_
                         (self_01,true,_MI_GetComponentsInChildren_SuperTileLayer___);
      if (pvVar4 == NULL) {
        throw_null();
      }
      uVar1 = *(uint *)((long)pvVar4 + 0x18);
    } while ((int)uVar1 < 1);
    uVar6 = 0;
    do {
      if (uVar1 <= uVar6) {
        throw_range();
      }
      puVar7 = (undefined8 *)((long)pvVar4 + (long)(int)uVar6 * 8 + 0x20);
      self_02 = (UnityEngine_Object *)*puVar7;
      if (self_02 == NULL) {
        throw_null();
      }
      item = Object__get_name(self_02,NULL);
      if (excludeLayers == NULL) {
        throw_null();
      }
      bVar3 = List_object___Contains(excludeLayers,item,_MI_List_string__Contains__);
      if (!bVar3) {
        if (*(uint *)((long)pvVar4 + 0x18) <= uVar6) {
          throw_range();
        }
        self_03 = (UnityEngine_Component *)*puVar7;
        if (self_03 == NULL) {
          throw_null();
        }
        item_00 = Component__GetComponent_object_(self_03,_MI_GetComponent_Tilemap___);
        lVar2 = _MI_List_Tilemap__Add__;
        if (self_00 == NULL) {
LAB_076ab47c:
          throw_null();
        }
        lVar5 = *(long *)((long)self_00 + 0x10);
        *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
        if (lVar5 == 0) goto LAB_076ab47c;
        uVar1 = *(uint *)((long)self_00 + 0x18);
        if (uVar1 < *(uint *)(lVar5 + 0x18)) {
          *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
          *(void **)(lVar5 + (long)(int)uVar1 * 8 + 0x20) = item_00;
        }
        else {
          List_object___AddWithResize
                    (self_00,item_00,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
      uVar1 = *(uint *)((long)pvVar4 + 0x18);
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < (int)uVar1);
  } while( true );
}
//@@ 076ab518 VampireSurvivors.Objects.TilingTileset$$SetAllLayersAlpha
void TilingTileset__SetAllLayersAlpha
               (TilingTileset *self,float alpha,void *a2)
{
  UnityEngine_Tilemaps_Tilemap *self_00;
  bool bVar1;
  void *self_01;
  void *in_x2;
  UnityEngine_Color UVar2;
  UnityEngine_Color value;
  undefined8 uStack_48;
  undefined8 uStack_40;
  UnityEngine_Tilemaps_Tilemap *pUStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pUStack_38 = NULL;
  self_01 = TilingTileset__GetAllLayers(self,NULL,in_x2);
  if (self_01 != NULL) {
    List_object___GetEnumerator(self_01,_MI_List_Tilemap__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_Tilemap__MoveNext__);
      self_00 = pUStack_38;
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_Tilemap__Dispose__);
        return;
      }
      if (pUStack_38 == NULL) break;
      UVar2 = Tilemap__get_color(pUStack_38,NULL);
      value.b = UVar2.b;
      value.a = alpha;
      value.r = (float)(int)UVar2._0_8_;
      value.g = (float)(int)((ulong)UVar2._0_8_ >> 0x20);
      Tilemap__set_color(self_00,value,NULL);
    }
    throw_null();
  }
  throw_null();
}
//@@ 076ab674 VampireSurvivors.Objects.TilingTileset$$FadeAllLayers
void TilingTileset__FadeAllLayers
               (TilingTileset *self,float alpha,float durationMillis,
               System_Action *onComplete,void *a4)
{
  bool bVar1;
  void *self_00;
  void *self_01;
  DG_Tweening_Sequence *tween;
  DG_Tweening_Tweener *t;
  DG_Tweening_TweenCallback *self_02;
  long *plVar2;
  undefined8 uStack_78;
  undefined8 uStack_70;
  UnityEngine_Tilemaps_Tilemap *pUStack_68;
  uStack_78 = 0;
  uStack_70 = 0;
  pUStack_68 = NULL;
  self_00 = (void *)object_new(___c__DisplayClass88_0_TypeInfo);
  __c__DisplayClass88_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    plVar2 = (long *)((long)self_00 + 0x10);
    *plVar2 = (long)onComplete;
    self_01 = TilingTileset__GetAllLayers(self,NULL,a4);
    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
    }
    tween = DOTween__Sequence(NULL);
    if (self_01 != NULL) {
      List_object___GetEnumerator(self_01,_MI_List_Tilemap__GetEnumerator__);
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_78,_MI_Enumerator_Tilemap__MoveNext__), bVar1) {
        t = TweenExtensions__DOFade(pUStack_68,alpha,durationMillis * 0.001,NULL);
        TweenSettingsExtensions__Insert(tween,0.0,(DG_Tweening_Tween *)t,NULL);
      }
      Enumerator_object___Dispose((int)&uStack_78,_MI_Enumerator_Tilemap__Dispose__);
      TweenExtensions__SetGameId(tween,NULL);
      if (*plVar2 != 0) {
        self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
        TweenCallback___ctor
                  (self_02,self_00,(int)_MI___c__DisplayClass88_0__FadeAllLayers_b__0__,NULL)
        ;
        TweenSettingsExtensions__OnComplete_object_(tween,self_02,_MI_OnComplete_Sequence___);
      }
      return;
    }
  }
  throw_null();
}
//@@ 076ab8f0 VampireSurvivors.Objects.TilingTileset$$TintAllLayers
void TilingTileset__TintAllLayers
               (TilingTileset *self,UnityEngine_Color tint,
               float durationMillis,System_Action *onComplete,void *a4)
{
  UnityEngine_Tilemaps_Tilemap *target;
  bool bVar1;
  void *self_00;
  void *self_01;
  DG_Tweening_Sequence *tween;
  DG_Tweening_Tweener *t;
  DG_Tweening_TweenCallback *self_02;
  long *plVar2;
  UnityEngine_Color UVar3;
  UnityEngine_Color endColour;
  undefined8 uStack_88;
  undefined8 uStack_80;
  UnityEngine_Tilemaps_Tilemap *pUStack_78;
  endColour.b = tint.b;
  uStack_88 = 0;
  uStack_80 = 0;
  pUStack_78 = NULL;
  self_00 = (void *)object_new(___c__DisplayClass89_0_TypeInfo);
  __c__DisplayClass89_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    plVar2 = (long *)((long)self_00 + 0x10);
    *plVar2 = (long)onComplete;
    self_01 = TilingTileset__GetAllLayers(self,NULL,a4);
    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
    }
    tween = DOTween__Sequence(NULL);
    if (self_01 != NULL) {
      List_object___GetEnumerator(self_01,_MI_List_Tilemap__GetEnumerator__);
      while( true ) {
        bVar1 = Enumerator_object___MoveNext((int)&uStack_88,_MI_Enumerator_Tilemap__MoveNext__);
        target = pUStack_78;
        if (!bVar1) {
          Enumerator_object___Dispose((int)&uStack_88,_MI_Enumerator_Tilemap__Dispose__);
          TweenExtensions__SetGameId(tween,NULL);
          if (*plVar2 != 0) {
            self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
            TweenCallback___ctor
                      (self_02,self_00,(int)_MI___c__DisplayClass89_0__TintAllLayers_b__0__,
                       NULL);
            TweenSettingsExtensions__OnComplete_object_(tween,self_02,_MI_OnComplete_Sequence___);
          }
          return;
        }
        if (pUStack_78 == NULL) break;
        UVar3 = Tilemap__get_color(pUStack_78,NULL);
        endColour.a = UVar3.a;
        endColour.r = (float)(int)tint._0_8_;
        endColour.g = (float)(int)((ulong)tint._0_8_ >> 0x20);
        t = TweenExtensions__DoTint(target,endColour,durationMillis * 0.001,NULL);
        TweenSettingsExtensions__Insert(tween,0.0,(DG_Tweening_Tween *)t,NULL);
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 076abba4 VampireSurvivors.Objects.TilingTileset$$IsPointWithinCollisionShape
bool TilingTileset__IsPointWithinCollisionShape
               (TilingTileset *self,UnityEngine_Vector2 spawnPoint,void *a2
               )
{
  byte bVar1;
  float fVar2;
  Body_c *pBVar3;
  undefined8 uVar4;
  Group *pGVar5;
  bool bVar6;
  UnityEngine_GameObject *pUVar7;
  BaseBody *pBVar8;
  UnityEngine_SpriteRenderer *self_00;
  ulong uVar9;
  void *extraout_x1;
  Body *pBVar10;
  ArcadePhysics_static *pAVar11;
  Body *pBVar12;
  ArcadeSprite *pAVar13;
  ArcadeTransform *pAVar14;
  uint uVar15;
  float fVar16;
  UnityEngine_Vector2 v;
  UnityEngine_Rect UVar18;
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  ulong uStack_d8;
  Group *pGStack_d0;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  ulong uStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulong uStack_90;
  Group *pGStack_88;
  undefined8 uStack_80;
  Unity_Mathematics_float2 UVar17;
  fVar16 = spawnPoint.y;
  fVar2 = spawnPoint.x;
  if ((bRam000000000864fb51 & 1) == 0) {
    bRam000000000864fb51 = 1;
    a2 = extraout_x1;
  }
  pAVar13 = self->_collisionWithPointCheckSprite;
  uStack_80 = 0;
  uStack_c0 = 0;
  puStack_b8 = NULL;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  pGStack_88 = NULL;
  uStack_90 = 0;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar6 = Object__op_Equality((UnityEngine_Object *)pAVar13,NULL,NULL);
  if (bVar6) {
    pUVar7 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(pUVar7,_STR__CollisionTest_,NULL);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    pAVar13 = RenderingExtensions__AddArcadeSprite
                        (pUVar7,spawnPoint,NULL,NULL,true,
                         NULL);
    self->_collisionWithPointCheckSprite = pAVar13;
    if ((self->_collisionWithPointCheckSprite == NULL) ||
       (pBVar8 = self->_collisionWithPointCheckSprite->body, pBVar8 == NULL))
    goto LAB_076ac118;
    (*pBVar8->klass->vt_setCircle)(0x3f800000,pBVar8,0,0,0,pBVar8->klass->mi_setCircle);
    if ((self->_collisionWithPointCheckSprite == NULL) ||
       ((self_00 = ArcadeSprite__get_Rend(self->_collisionWithPointCheckSprite,NULL),
        self_00 == NULL ||
        (pUVar7 = Component__get_gameObject((UnityEngine_Component *)self_00,NULL),
        pUVar7 == NULL)))) goto LAB_076ac118;
    GameObject__SetActive(pUVar7,true,NULL);
    pBVar3 = Body_TypeInfo;
    if (self->_collisionWithPointCheckSprite == NULL) goto LAB_076ac118;
    pBVar10 = (Body *)self->_collisionWithPointCheckSprite->body;
    if (pBVar10 == NULL) {
      pBVar10 = NULL;
      self->_collisionWithPointCheckBody = NULL;
    }
    else {
      bVar1 = Body_TypeInfo->field_0x130;
      if ((byte)pBVar10->klass->field_0x130 < bVar1) {
        pBVar12 = NULL;
      }
      else {
        pBVar12 = pBVar10;
        if (*(Body_c **)(*(long *)&pBVar10->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
            Body_TypeInfo) {
          pBVar12 = NULL;
        }
      }
      self->_collisionWithPointCheckBody = pBVar12;
      if ((byte)pBVar10->klass->field_0x130 < bVar1) {
        pBVar10 = NULL;
      }
      else if (*(Body_c **)(*(long *)&pBVar10->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pBVar3)
      {
        pBVar10 = NULL;
      }
    }
  }
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  if (self->_collisionWithPointCheckBody != NULL) {
    pAVar14 = self->_collisionWithPointCheckBody->_transform;
    v.x = fVar2 + **(float **)(_Vector2_TypeInfo + 0xb8);
    v.y = fVar16 + (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
    UVar17 = float2__op_Implicit(v,NULL);
    if (pAVar14 != NULL) {
      (pAVar14->position).x = UVar17.x;
      (pAVar14->position).y = UVar17.y;
      if (self->_collisionWithPointCheckBody != NULL) {
        Body__updateFromGameObject(self->_collisionWithPointCheckBody,NULL);
      }
      if (self->_tileShapeCollisionGroups !=
          NULL) {
        Dictionary_Int32Enum__object___GetEnumerator
                  (self->_tileShapeCollisionGroups,
                   _MI_Dictionary_WallCollisionType__PhysicsGroup__GetEnumerator__);
        pGStack_88 = pGStack_d0;
        uStack_90 = uStack_d8;
        do {
          do {
            do {
              uVar4 = uStack_e8;
              bVar6 = Enumerator_Int32Enum__object___MoveNext
                                ((int)&uStack_a0,
                                 _MI_Enumerator_WallCollisionType__PhysicsGroup__MoveNext__);
              pGVar5 = pGStack_88;
              if (!bVar6) {
                bVar6 = false;
                goto LAB_076ac0d0;
              }
            } while ((uStack_90 & 0xfffffffe) != 0);
            if (pGStack_88 == NULL) {
              throw_null();
            }
            UVar18 = Group__getBounds(pGStack_88,NULL);
          } while ((((fVar2 < UVar18.m_XMin) || (UVar18.m_XMin + UVar18.m_Width <= fVar2)) ||
                   (fVar16 < UVar18.m_YMin)) || (UVar18.m_YMin + UVar18.m_Height <= fVar16));
          if (pGVar5->children == NULL) {
            throw_null();
          }
          HashSet_object___GetEnumerator
                    (pGVar5->children,_MI_HashSet_PhaserGameObject__GetEnumerator__);
          uStack_e8 = 0;
          puStack_b8 = puStack_e0;
          uStack_c0 = uVar4;
          uStack_b0 = uStack_d8;
          do {
            do {
              bVar6 = Enumerator_object___MoveNext
                                ((int)&uStack_c0,_MI_Enumerator_PhaserGameObject__MoveNext__);
              uVar9 = uStack_b0;
              if (!bVar6) {
                uVar15 = 4;
                goto LAB_076ac030;
              }
              if (uStack_b0 == 0) {
                throw_null();
              }
              if (*(long *)(uStack_b0 + 0x28) == 0) {
                throw_null();
              }
            } while (*(char *)(*(long *)(uStack_b0 + 0x28) + 0x40) == '\0');
            if (cRam000000000862ed14 == '\0') {
              cRam000000000862ed14 = '\x01';
            }
            pAVar11 = ArcadePhysics_TypeInfo->statics;
            if (pAVar11->s_scene == NULL) {
              throw_null();
            }
            if (pAVar11->s_scene->physics == NULL) {
              throw_null();
            }
            if (cRam00000000086360fc == '\0') {
              cRam00000000086360fc = '\x01';
              pAVar11 = ArcadePhysics_TypeInfo->statics;
            }
            if (pAVar11->s_world == NULL) {
              throw_null();
            }
            uVar9 = func_0x05cb9840(pAVar11->s_world,*(undefined8 *)(uVar9 + 0x28),
                                    self->_collisionWithPointCheckBody,0);
          } while ((uVar9 & 1) == 0);
          uVar15 = 9;
LAB_076ac030:
          Enumerator_object___Dispose((int)&uStack_c0,_MI_Enumerator_PhaserGameObject__Dispose__);
          puStack_e0 = &uStack_c0;
        } while ((uVar15 | 4) == 4);
LAB_076ac0d0:
        Enumerator_Int32Enum__object___Dispose
                  ((int)&uStack_a0,_MI_Enumerator_WallCollisionType__PhysicsGroup__Dispose__);
        return bVar6;
      }
    }
  }
LAB_076ac118:
  throw_null();
}
//@@ 076ac1a0 VampireSurvivors.Objects.TilingTileset$$IsPointWithinWalkableArea
bool TilingTileset__IsPointWithinWalkableArea
               (TilingTileset *self,UnityEngine_Vector2 point,void *a2)
{
  bool bVar1;
  SuperTiled2Unity_SuperMap *key;
  VampireSurvivors_TiledSafeSpawnArea *self_00;
  void *extraout_x1;
  void *pvVar2;
  int index;
  Unity_Mathematics_float2 worldPosition;
  if ((bRam000000000864fb52 & 1) == 0) {
    bRam000000000864fb52 = 1;
    a2 = extraout_x1;
  }
  pvVar2 = self->_cachedWalkableAreas;
  key = TilingTileset__get_DefaultMap(self,a2);
  if (pvVar2 == NULL) {
LAB_076ac2c8:
    throw_null();
  }
  pvVar2 = Dictionary_object__object___get_Item
                     (pvVar2,key,_MI_Dictionary_SuperMap__List_WalkableArea___get_Item__);
  if ((self->_walkableAreas == NULL) ||
     (self->_walkableAreas->_size < 1)) {
    bVar1 = true;
  }
  else {
    if (pvVar2 == NULL) goto LAB_076ac2c8;
    if (*(int *)((long)pvVar2 + 0x18) < 1) {
      bVar1 = false;
    }
    else {
      index = 0;
      do {
        if (self->_walkableAreas == NULL) goto LAB_076ac2c8;
        self_00 = List_object___get_Item
                            (self->_walkableAreas,index,_MI_List_WalkableArea__get_Item__);
        worldPosition = float2__op_Implicit(point,NULL);
        if (self_00 == NULL) goto LAB_076ac2c8;
        bVar1 = TiledSafeSpawnArea__IsTileAtPosition(self_00,worldPosition,-1,NULL);
      } while ((!bVar1) && (index = index + 1, index < *(int *)((long)pvVar2 + 0x18)));
    }
  }
  return bVar1;
}
//@@ 076ac2cc VampireSurvivors.Objects.TilingTileset$$IsPointWithinFlyableArea
bool TilingTileset__IsPointWithinFlyableArea
               (TilingTileset *self,UnityEngine_Vector2 point,void *a2)
{
  bool bVar1;
  SuperTiled2Unity_SuperMap *key;
  VampireSurvivors_TiledSafeSpawnArea *self_00;
  void *extraout_x1;
  void *pvVar2;
  int index;
  Unity_Mathematics_float2 worldPosition;
  if ((bRam000000000864fb53 & 1) == 0) {
    bRam000000000864fb53 = 1;
    a2 = extraout_x1;
  }
  pvVar2 = self->_cachedFlyableAreas;
  key = TilingTileset__get_DefaultMap(self,a2);
  if (pvVar2 == NULL) {
LAB_076ac3f4:
    throw_null();
  }
  pvVar2 = Dictionary_object__object___get_Item
                     (pvVar2,key,_MI_Dictionary_SuperMap__List_FlyableArea___get_Item__);
  if ((self->_flyableAreas == NULL) ||
     (self->_flyableAreas->_size < 1)) {
    bVar1 = true;
  }
  else {
    if (pvVar2 == NULL) goto LAB_076ac3f4;
    if (*(int *)((long)pvVar2 + 0x18) < 1) {
      bVar1 = false;
    }
    else {
      index = 0;
      do {
        if (self->_flyableAreas == NULL) goto LAB_076ac3f4;
        self_00 = List_object___get_Item(self->_flyableAreas,index,_MI_List_FlyableArea__get_Item__)
        ;
        worldPosition = float2__op_Implicit(point,NULL);
        if (self_00 == NULL) goto LAB_076ac3f4;
        bVar1 = TiledSafeSpawnArea__IsTileAtPosition(self_00,worldPosition,-1,NULL);
      } while ((!bVar1) && (index = index + 1, index < *(int *)((long)pvVar2 + 0x18)));
    }
  }
  return bVar1;
}
//@@ 076ac3f8 VampireSurvivors.Objects.TilingTileset$$GetSafeSpawnPosition
Nullable_float
TilingTileset__GetSafeSpawnPosition
          (TilingTileset *self,bool useLoS,bool fallbackToNonLOS,
          float randomOffsetMax,void *a4)
{
  bool bVar1;
  void *self_00;
  void *list;
  Nullable_float NVar2;
  void *a2;
  float fVar4;
  float fVar5;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar6;
  undefined8 uStack_80;
  undefined8 uStack_78;
  Unity_Mathematics_float2 UStack_70;
  Unity_Mathematics_float2 UStack_68;
  Nullable_float NStack_60;
  undefined4 uStack_58;
  Nullable_float NVar3;
  UStack_70.x = 0.0;
  UStack_70.y = 0.0;
  UStack_68.x = 0.0;
  UStack_68.y = 0.0;
  uStack_80 = 0;
  uStack_78 = 0;
  if (self->_forceDumbSpawns != false) {
    NVar3.hasValue = false;
    NVar3._1_3_ = 0;
    NVar3.value = 0.0;
    return NVar3;
  }
  if (useLoS) {
    bVar1 = true;
  }
  else {
    fVar5 = Random__get_value(NULL);
    bVar1 = fVar5 < 0.5;
  }
  if (self->_safeSpawnPositionPool == NULL)
  goto LAB_076ac6f0;
  self_00 = Dictionary_bool__object___get_Item
                      (self->_safeSpawnPositionPool,bVar1,
                       _MI_Dictionary_bool__Stack_float2___get_Item__);
  if (self->_safeSpawnPositions == NULL)
  goto LAB_076ac6f0;
  list = Dictionary_bool__object___get_Item
                   (self->_safeSpawnPositions,bVar1,_MI_Dictionary_bool__List_float2___get_Item__);
  if ((bVar1 & fallbackToNonLOS) == 1) {
    if (self_00 == NULL) goto LAB_076ac6f0;
    if (*(int *)((long)self_00 + 0x18) != 0) goto LAB_076ac660;
    if (list == NULL) goto LAB_076ac6f0;
    if (*(int *)((long)list + 0x18) == 0) {
      if (self->_safeSpawnPositionPool == NULL
         ) goto LAB_076ac6f0;
      self_00 = Dictionary_bool__object___get_Item
                          (self->_safeSpawnPositionPool,false,
                           _MI_Dictionary_bool__Stack_float2___get_Item__);
      if (self->_safeSpawnPositions == NULL)
      goto LAB_076ac6f0;
      list = Dictionary_bool__object___get_Item
                       (self->_safeSpawnPositions,false,
                        _MI_Dictionary_bool__List_float2___get_Item__);
      goto LAB_076ac5ac;
    }
    Extensions__Shuffle_float2_(list,_MI_Shuffle_float2___);
  }
  else {
LAB_076ac5ac:
    if (self_00 == NULL) {
LAB_076ac6f0:
      throw_null();
    }
    if (*(int *)((long)self_00 + 0x18) != 0) goto LAB_076ac660;
    Extensions__Shuffle_float2_(list,_MI_Shuffle_float2___);
    if (list == NULL) goto LAB_076ac6f0;
  }
  List_float2___GetEnumerator(list,_MI_List_float2__GetEnumerator__);
  while (bVar1 = Enumerator_float2___MoveNext((int)&uStack_80,_MI_Enumerator_float2__MoveNext__),
        bVar1) {
    v = float2__op_Implicit(UStack_70,NULL);
    UVar6 = float2__op_Implicit(v,NULL);
    Stack_float2___Push(self_00,UVar6,_MI_Stack_float2__Push__);
  }
  Enumerator_float2___Dispose((int)&uStack_80,_MI_Enumerator_float2__Dispose__);
LAB_076ac660:
  bVar1 = Stack_float2___TryPop(self_00,&UStack_68,_MI_Stack_float2__TryPop__);
  if (!bVar1) {
    NVar2.hasValue = false;
    NVar2._1_3_ = 0;
    NVar2.value = 0.0;
    return NVar2;
  }
  fVar5 = UStack_68.x;
  fVar4 = UStack_68.y;
  if (randomOffsetMax != 0.0) {
    UVar6 = TilingTileset__GetRandomOffset
                      ((TilingTileset *)&UNK_00000001,randomOffsetMax,a2);
    fVar5 = fVar5 + UVar6.x;
    fVar4 = fVar4 + UVar6.y;
  }
  uStack_58 = 0;
  NStack_60.hasValue = false;
  NStack_60._1_3_ = 0;
  NStack_60.value = 0.0;
  UVar6.y = fVar4;
  UVar6.x = fVar5;
  Nullable_float2____ctor((Nullable_float)&NStack_60,UVar6,_MI_Nullable_float2___ctor__);
  return NStack_60;
}
//@@ 076ac748 VampireSurvivors.Objects.TilingTileset$$GetRandomOffset
Unity_Mathematics_float2
TilingTileset__GetRandomOffset(TilingTileset *self,float max,void *a2)
{
  float fVar1;
  Unity_Mathematics_float2 UVar2;
  double dStack_38;
  double dStack_18;
  fVar1 = Random__Range(0.0,6.2831855,NULL);
  if (cRam00000000086360f5 == '\0') {
    cRam00000000086360f5 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam00000000086360f6 == '\0') {
    cRam00000000086360f6 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  func_0x07bc5fc0((double)fVar1,&dStack_18,&dStack_38);
  UVar2.x = (float)dStack_38 * max;
  UVar2.y = (float)dStack_18 * max;
  return UVar2;
}
//@@ 076ac818 VampireSurvivors.Objects.TilingTileset$$GenerateSafeSpawnPositions
void TilingTileset__GenerateSafeSpawnPositions
               (TilingTileset *self,void *a1)
{
  long lVar1;
  Unity_Mathematics_float2 item;
  bool bVar2;
  void *pvVar3;
  Array_bool *pAVar4;
  List_VampireSurvivors_TiledSafeSpawnArea *self_00;
  VampireSurvivors_TiledSafeSpawnArea *self_01;
  PhaserScene *pPVar5;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  char cVar6;
  Stage *pVVar7;
  GameManager *pVVar8;
  ulong uVar9;
  int iVar10;
  PhaserScene_Renderer *phaserRenderer;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector2 UVar16;
  UnityEngine_Vector2 UVar17;
  long lStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  Unity_Mathematics_float2 UStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 *puStack_118;
  Unity_Mathematics_float2 UStack_110;
  undefined8 uStack_100;
  undefined8 *puStack_f8;
  Unity_Mathematics_float2 UStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  Unity_Mathematics_float2 UStack_c0;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  Unity_Mathematics_float2 UStack_a0;
  if ((bRam000000000864fb55 & 1) == 0) {
    bRam000000000864fb55 = 1;
    a1 = extraout_x1;
  }
  uStack_b0 = 0;
  puStack_a8 = NULL;
  UStack_a0.x = 0.0;
  UStack_a0.y = 0.0;
  uStack_d0 = 0;
  puStack_c8 = NULL;
  UStack_c0.x = 0.0;
  UStack_c0.y = 0.0;
  uStack_e0 = 0;
  puStack_f8 = NULL;
  uStack_100 = 0;
  uStack_e8 = 0;
  UStack_f0.x = 0.0;
  UStack_f0.y = 0.0;
  uStack_120 = 0;
  puStack_118 = NULL;
  UStack_110.x = 0.0;
  UStack_110.y = 0.0;
  if (self->_forceDumbSpawns != false) {
    return;
  }
  if (self->_safeSpawnAreas != NULL) {
    if (self->_safeSpawnAreas->_size == 0) {
      return;
    }
    if (((self->_innerCellBounds).hasValue == false) || ((self->_outerCellBounds).hasValue == false)
       ) {
      pVVar7 = self->_stage;
      if (pVVar7 == NULL) goto LAB_076acef0;
      fVar11 = (pVVar7->_spawnInnerRect).m_Width;
      fVar14 = (pVVar7->_spawnOuterRect).m_Width;
      fVar15 = (pVVar7->_spawnOuterRect).m_Height;
      fVar13 = (pVVar7->_spawnInnerRect).m_Height;
      if (cRam000000000862ed90 == '\0') {
        cRam000000000862ed90 = '\x01';
        a1 = extraout_x1_00;
      }
      fVar11 = fVar11 * 100.0 * 0.03125;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        a1 = extraout_x1_01;
        cVar6 = cRam000000000862ed90;
      }
      else {
        cVar6 = '\x01';
      }
      fVar12 = -1.0737418e+09;
      if ((float)(int)fVar11 != INFINITY) {
        fVar12 = (float)(int)fVar11 / 2.0;
      }
      if (cVar6 == '\0') {
        cRam000000000862ed90 = '\x01';
      }
      fVar11 = fVar13 * 100.0 * 0.03125;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar13 = -1.0737418e+09;
      if ((float)(int)fVar11 != INFINITY) {
        fVar13 = (float)(int)fVar11 / 2.0;
      }
      if (cRam000000000862ed91 == '\0') {
        cRam000000000862ed91 = '\x01';
      }
      fVar11 = fVar14 * 100.0 * 0.03125;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        cVar6 = cRam000000000862ed91;
      }
      else {
        cVar6 = '\x01';
      }
      fVar14 = -1.0737418e+09;
      if ((float)(int)fVar11 != INFINITY) {
        fVar14 = (float)(int)fVar11 / 2.0;
      }
      if (cVar6 == '\0') {
        cRam000000000862ed91 = '\x01';
      }
      fVar11 = fVar15 * 100.0 * 0.03125;
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      uStack_140 = (undefined8 *)((ulong)uStack_140._4_4_ << 0x20);
      uStack_148 = 0;
      fVar15 = -1.0737418e+09;
      if ((float)(int)fVar11 != INFINITY) {
        fVar15 = (float)(int)fVar11 / 2.0;
      }
      UVar16.y = fVar13;
      UVar16.x = fVar12;
      Nullable_Vector2____ctor((Nullable_int)&uStack_148,UVar16,_MI_Nullable_Vector2___ctor__);
      pvVar3 = _MI_Nullable_Vector2___ctor__;
      uStack_150 = (undefined8 *)((ulong)uStack_150._4_4_ << 0x20);
      *(undefined8 *)&self->_innerCellBounds = uStack_148;
      *(undefined4 *)((long)&(self->_innerCellBounds).value.y + 3) = (undefined4)uStack_140;
      lStack_158 = 0;
      UVar17.y = fVar15;
      UVar17.x = fVar14;
      Nullable_Vector2____ctor((Nullable_int)&lStack_158,UVar17,pvVar3);
      *(long *)&self->_outerCellBounds = lStack_158;
      *(undefined4 *)((long)&(self->_outerCellBounds).value.y + 3) = (undefined4)uStack_150;
    }
    if ((self->_safeSpawnPositions != NULL) &&
       (pvVar3 = Dictionary_bool__object___get_Values
                           (self->_safeSpawnPositions,
                            _MI_Dictionary_bool__List_float2___get_Values__), pvVar3 != NULL)
       ) {
      ValueCollection_bool__object___GetEnumerator
                (pvVar3,_MI_ValueCollection_bool__List_float2___GetEnumerator__);
      puStack_a8 = uStack_140;
      uStack_b0 = uStack_148;
      UStack_a0 = UStack_138;
      uStack_148 = 0;
      uStack_140 = &uStack_b0;
      while (bVar2 = Enumerator_bool__object___MoveNext
                               ((int)&uStack_b0,_MI_Enumerator_bool__List_float2___MoveNext__),
            bVar2) {
        if (UStack_a0 == (Unity_Mathematics_float2)0x0) {
          throw_null();
        }
        *(undefined4 *)((long)UStack_a0 + 0x18) = 0;
        *(int *)((long)UStack_a0 + 0x1c) = *(int *)((long)UStack_a0 + 0x1c) + 1;
      }
      Enumerator_bool__object___Dispose
                ((int)&uStack_b0,_MI_Enumerator_bool__List_float2___Dispose__);
      if ((self->_safeSpawnPositionPool !=
           NULL) &&
         (pvVar3 = Dictionary_bool__object___get_Values
                             (self->_safeSpawnPositionPool,
                              _MI_Dictionary_bool__Stack_float2___get_Values__),
         pvVar3 != NULL)) {
        ValueCollection_bool__object___GetEnumerator
                  (pvVar3,_MI_ValueCollection_bool__Stack_float2___GetEnumerator__);
        puStack_c8 = uStack_140;
        uStack_d0 = uStack_148;
        UStack_c0 = UStack_138;
        uStack_148 = 0;
        uStack_140 = &uStack_d0;
        while (bVar2 = Enumerator_bool__object___MoveNext
                                 ((int)&uStack_d0,_MI_Enumerator_bool__Stack_float2___MoveNext__),
              bVar2) {
          if (UStack_c0 == (Unity_Mathematics_float2)0x0) {
            throw_null();
          }
          Stack_float2___Clear((void *)UStack_c0,_MI_Stack_float2__Clear__);
        }
        Enumerator_bool__object___Dispose
                  ((int)&uStack_d0,_MI_Enumerator_bool__Stack_float2___Dispose__);
        pAVar4 = self->_safeCells;
        if (pAVar4 == NULL) {
          if (((self->_safeSpawnAreas == NULL) ||
              (pvVar3 = List_object___get_Item
                                  (self->_safeSpawnAreas,0,_MI_List_TiledSafeSpawnArea__get_Item__),
              pvVar3 == NULL)) ||
             (self->_safeSpawnAreas == NULL))
          goto LAB_076acef0;
          iVar10 = *(int *)((long)pvVar3 + 0x7c);
          pvVar3 = List_object___get_Item
                             (self->_safeSpawnAreas,0,_MI_List_TiledSafeSpawnArea__get_Item__);
          if (pvVar3 == NULL) goto LAB_076acef0;
          pAVar4 = (Array_bool *)
                   func_0x03688194(_bool___TypeInfo,*(int *)((long)pvVar3 + 0x80) * iVar10);
          self->_safeCells = pAVar4;
        }
        else {
          Array__Clear((System_Array *)pAVar4,0,pAVar4->length,NULL);
        }
        self_00 = self->_safeSpawnAreas;
        if ((self_00 == NULL) || (self_00->_size < 1)) {
LAB_076acef4:
          if ((self->_safeSpawnPositions !=
               NULL) &&
             (pvVar3 = Dictionary_bool__object___get_Values
                                 (self->_safeSpawnPositions,
                                  _MI_Dictionary_bool__List_float2___get_Values__),
             pvVar3 != NULL)) {
            ValueCollection_bool__object___GetEnumerator
                      (pvVar3,_MI_ValueCollection_bool__List_float2___GetEnumerator__);
            puStack_a8 = uStack_140;
            uStack_b0 = uStack_148;
            UStack_a0 = UStack_138;
            uStack_148 = 0;
            uStack_140 = &uStack_b0;
            while (bVar2 = Enumerator_bool__object___MoveNext
                                     ((int)&uStack_b0,_MI_Enumerator_bool__List_float2___MoveNext__)
                  , bVar2) {
              Extensions__Shuffle_float2_((void *)UStack_a0,_MI_Shuffle_float2___);
            }
            Enumerator_bool__object___Dispose
                      ((int)&uStack_b0,_MI_Enumerator_bool__List_float2___Dispose__);
            if (self->_safeSpawnPositions !=
                NULL) {
              Dictionary_bool__object___GetEnumerator
                        (self->_safeSpawnPositions,
                         _MI_Dictionary_bool__List_float2___GetEnumerator__);
              puStack_f8 = uStack_140;
              uStack_100 = uStack_148;
              uStack_e8 = uStack_130;
              UStack_f0 = UStack_138;
              uStack_e0 = uStack_128;
              uStack_150 = &uStack_100;
              lStack_158 = 0;
              while( true ) {
                bVar2 = Enumerator_bool__object___MoveNext
                                  ((int)&uStack_100,_MI_Enumerator_bool__List_float2___MoveNext__);
                lVar1 = lStack_158;
                if (!bVar2) {
                  Enumerator_bool__object___Dispose
                            ((int)uStack_150,_MI_Enumerator_bool__List_float2___Dispose__);
                  if (lVar1 == 0) {
                    return;
                  }
                  throw_div0(lVar1);
                }
                if (self->_safeSpawnPositions ==
                    NULL) {
                  throw_null();
                }
                uVar9 = (ulong)UStack_f0 & 0xff;
                pvVar3 = Dictionary_bool__object___get_Item
                                   (self->_safeSpawnPositions,uVar9 != 0,
                                    _MI_Dictionary_bool__List_float2___get_Item__);
                if (pvVar3 == NULL) break;
                List_float2___GetEnumerator(pvVar3,_MI_List_float2__GetEnumerator__);
                uStack_120 = uStack_148;
                uStack_148 = 0;
                puStack_118 = uStack_140;
                UStack_110 = UStack_138;
                uStack_140 = &uStack_120;
                while (bVar2 = Enumerator_float2___MoveNext
                                         ((int)&uStack_120,_MI_Enumerator_float2__MoveNext__),
                      item = UStack_110, bVar2) {
                  if (self->_safeSpawnPositionPool ==
                      NULL) {
                    throw_null();
                  }
                  pvVar3 = Dictionary_bool__object___get_Item
                                     (self->_safeSpawnPositionPool,uVar9 != 0,
                                      _MI_Dictionary_bool__Stack_float2___get_Item__);
                  if (pvVar3 == NULL) {
                    throw_null();
                  }
                  Stack_float2___Push(pvVar3,item,_MI_Stack_float2__Push__);
                }
                Enumerator_float2___Dispose((int)&uStack_120,_MI_Enumerator_float2__Dispose__);
              }
              throw_null();
            }
          }
        }
        else {
          iVar10 = 0;
          while( true ) {
            if (self_00->_size <= iVar10) goto LAB_076acef4;
            self_01 = List_object___get_Item(self_00,iVar10,_MI_List_TiledSafeSpawnArea__get_Item__)
            ;
            pVVar8 = GM_TypeInfo->statics->Core;
            if ((pVVar8 == NULL) ||
               (pPVar5 = GameManager__get_scene(pVVar8,NULL), pPVar5 == NULL))
            break;
            phaserRenderer = pPVar5->_renderer;
            UVar16 = Nullable_Vector2___get_Value
                               ((Nullable_int)&self->_innerCellBounds,
                                _MI_Nullable_Vector2__get_Value__);
            UVar17 = Nullable_Vector2___get_Value
                               ((Nullable_int)&self->_outerCellBounds,
                                _MI_Nullable_Vector2__get_Value__);
            pVVar8 = GM_TypeInfo->statics->Core;
            if ((pVVar8 == NULL) ||
               ((pVVar7 = pVVar8->_stage, pVVar7 == NULL ||
                (self_01 == NULL)))) break;
            TiledSafeSpawnArea__GetSafeSpawnPositionsWithinBounds
                      (self_01,phaserRenderer,UVar16,UVar17,pVVar7->_spawnOuterRect,
                       &self->_safeSpawnPositions,&self->_safeCells,false,self->_doMinDistCheck,
                       NULL);
            self_00 = self->_safeSpawnAreas;
            iVar10 = iVar10 + 1;
            if (self_00 == NULL) break;
          }
        }
      }
    }
  }
LAB_076acef0:
  throw_null();
}
//@@ 076ad2b8 VampireSurvivors.Objects.TilingTileset$$InvalidateSafeBounds
void TilingTileset__InvalidateSafeBounds(TilingTileset *self,void *a1)
{
  *(undefined8 *)&self->_innerCellBounds = 0;
  *(undefined8 *)((long)&(self->_innerCellBounds).value.y + 3) = 0;
  *(undefined8 *)((long)&(self->_outerCellBounds).value.x + 3) = 0;
  TilingTileset__GenerateSafeSpawnPositions(self,a1);
  return;
}
//@@ 076ad2c4 VampireSurvivors.Objects.TilingTileset$$IsPointWithinSafeAreaWorldBounds
bool TilingTileset__IsPointWithinSafeAreaWorldBounds
               (TilingTileset *self,UnityEngine_Vector2 point,void *a2)
{
  bool bVar1;
  SuperTiled2Unity_SuperMap *key;
  VampireSurvivors_TiledSafeSpawnArea *self_00;
  void *extraout_x1;
  int index;
  void *pvVar2;
  if ((bRam000000000864fb56 & 1) == 0) {
    bRam000000000864fb56 = 1;
    a2 = extraout_x1;
  }
  pvVar2 = self->_cachedSafeSpawnAreas;
  key = TilingTileset__get_DefaultMap(self,a2);
  if (pvVar2 == NULL) {
LAB_076ad3b0:
    throw_null();
  }
  pvVar2 = Dictionary_object__object___get_Item
                     (pvVar2,key,_MI_Dictionary_SuperMap__List_TiledSafeSpawnArea___get_Item__);
  bVar1 = false;
  if (pvVar2 != NULL) {
    if (*(int *)((long)pvVar2 + 0x18) < 1) {
      bVar1 = false;
    }
    else {
      index = 0;
      do {
        self_00 = List_object___get_Item(pvVar2,index,_MI_List_TiledSafeSpawnArea__get_Item__);
        if (self_00 == NULL) goto LAB_076ad3b0;
        bVar1 = TiledSafeSpawnArea__IsPointWithinWorldBounds(self_00,point,NULL);
      } while ((!bVar1) && (index = index + 1, index < *(int *)((long)pvVar2 + 0x18)));
    }
  }
  return bVar1;
}
//@@ 076ad3b4 VampireSurvivors.Objects.TilingTileset$$IsPointWithinSafeSpawnArea
bool TilingTileset__IsPointWithinSafeSpawnArea
               (TilingTileset *self,UnityEngine_Vector2 spawnPoint,
               int safeAreaTileID,void *a3)
{
  byte bVar1;
  int iVar2;
  SuperTiled2Unity_SuperMap *pSVar3;
  void *pvVar4;
  VampireSurvivors_TiledSafeSpawnArea *self_00;
  long *plVar5;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  void *self_01;
  Unity_Mathematics_float2 UVar6;
  pvVar4 = (void *)(ulong)(uint)safeAreaTileID;
  if ((bRam000000000864fb57 & 1) == 0) {
    bRam000000000864fb57 = 1;
    pvVar4 = extraout_x1;
  }
  self_01 = self->_cachedSafeSpawnAreas;
  pSVar3 = TilingTileset__get_DefaultMap(self,pvVar4);
  if (self_01 == NULL) {
LAB_076ad5c0:
    throw_null();
  }
  pvVar4 = Dictionary_object__object___get_Item
                     (self_01,pSVar3,_MI_Dictionary_SuperMap__List_TiledSafeSpawnArea___get_Item__);
  if ((pvVar4 == NULL) || (*(int *)((long)pvVar4 + 0x18) < 1)) {
    pvVar4 = extraout_x1_00;
    if ((self->_cachedCollisionTilemaps == NULL) ||
       (iVar2 = Dictionary_object__object___get_Count
                          (self->_cachedCollisionTilemaps,
                           _MI_Dictionary_SuperMap__List_PhaserTilemap___get_Count__), pvVar4 = a1,
       iVar2 == 0)) {
      bVar1 = TilingTileset__IsPointWithinCollisionShape(self,spawnPoint,pvVar4);
    }
    else {
      pvVar4 = self->_cachedCollisionTilemaps;
      pSVar3 = TilingTileset__get_DefaultMap(self,a1);
      if ((pvVar4 == NULL) ||
         (pvVar4 = Dictionary_object__object___get_Item
                             (pvVar4,pSVar3,_MI_Dictionary_SuperMap__List_PhaserTilemap___get_Item__
                             ), pvVar4 == NULL)) goto LAB_076ad5c0;
      if (*(int *)((long)pvVar4 + 0x18) < 1) {
        bVar1 = 1;
        goto LAB_076ad5a0;
      }
      iVar2 = 0;
      do {
        plVar5 = List_object___get_Item(pvVar4,iVar2,_MI_List_PhaserTilemap__get_Item__);
        UVar6 = float2__op_Implicit(spawnPoint,NULL);
        if (plVar5 == NULL) goto LAB_076ad5c0;
        bVar1 = (**(code **)(*plVar5 + 0x288))
                          (UVar6.x,UVar6.y,plVar5,*(undefined8 *)(*plVar5 + 0x290));
      } while (((bVar1 & 1) == 0) && (iVar2 = iVar2 + 1, iVar2 < *(int *)((long)pvVar4 + 0x18)));
    }
    bVar1 = bVar1 ^ 1;
  }
  else {
    iVar2 = 0;
    do {
      self_00 = List_object___get_Item(pvVar4,iVar2,_MI_List_TiledSafeSpawnArea__get_Item__);
      UVar6 = float2__op_Implicit(spawnPoint,NULL);
      if (self_00 == NULL) goto LAB_076ad5c0;
      bVar1 = TiledSafeSpawnArea__IsTileAtPosition(self_00,UVar6,safeAreaTileID,NULL);
    } while ((!(bool)bVar1) && (iVar2 = iVar2 + 1, iVar2 < *(int *)((long)pvVar4 + 0x18)));
  }
LAB_076ad5a0:
  return (bool)(bVar1 & 1);
}
//@@ 076ad5c4 VampireSurvivors.Objects.TilingTileset$$IsAFloorTile
bool TilingTileset__IsAFloorTile
               (TilingTileset *self,UnityEngine_Vector2 point,
               bool exclusive,void *a3)
{
  byte bVar1;
  UnityEngine_Tilemaps_Tilemap *self_00;
  UnityEngine_Tilemaps_Tilemap *key;
  bool bVar2;
  UnityEngine_Tilemaps_TileBase *pUVar3;
  void *self_01;
  uint uVar4;
  UnityEngine_Vector3 worldPosition;
  UnityEngine_Vector3Int position;
  undefined8 uStack_108;
  undefined8 *puStack_100;
  UnityEngine_Tilemaps_Tilemap *pUStack_f8;
  void *pvStack_f0;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  UnityEngine_Tilemaps_Tilemap *pUStack_d0;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  UnityEngine_Tilemaps_Tilemap *pUStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  UnityEngine_Tilemaps_Tilemap *pUStack_90;
  void *pvStack_88;
  undefined8 uStack_80;
  uStack_80 = 0;
  uStack_c0 = 0;
  puStack_b8 = NULL;
  pUStack_b0 = NULL;
  uStack_98 = 0;
  uStack_a0 = 0;
  pvStack_88 = NULL;
  pUStack_90 = NULL;
  uStack_e0 = 0;
  puStack_d8 = NULL;
  pUStack_d0 = NULL;
  if (self->_cachedFloorLayers == NULL) {
    throw_null();
  }
  Dictionary_object__object___GetEnumerator
            (self->_cachedFloorLayers,_MI_Dictionary_SuperMap__List_Tilemap___GetEnumerator__);
  bVar1 = 0;
  pvStack_88 = pvStack_f0;
  pUStack_90 = pUStack_f8;
  do {
    bVar2 = Enumerator_object__object___MoveNext
                      ((int)&uStack_a0,_MI_Enumerator_SuperMap__List_Tilemap___MoveNext__);
    key = pUStack_90;
    if (!bVar2) {
      uVar4 = 0xb;
      break;
    }
    if (pvStack_88 == NULL) {
      throw_null();
    }
    List_object___GetEnumerator(pvStack_88,_MI_List_Tilemap__GetEnumerator__);
    puStack_b8 = puStack_100;
    uStack_c0 = uStack_108;
    pUStack_b0 = pUStack_f8;
    do {
      do {
        bVar2 = Enumerator_object___MoveNext((int)&uStack_c0,_MI_Enumerator_Tilemap__MoveNext__);
        self_00 = pUStack_b0;
        if (!bVar2) {
          uVar4 = 2;
          goto LAB_076ad8c4;
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,
                                    NULL);
      } while (bVar2);
      if (self_00 == NULL) {
        throw_null();
      }
      worldPosition.z = 0.0;
      worldPosition._0_8_ = point;
      position = GridLayout__WorldToCell
                           ((UnityEngine_GridLayout *)self_00,worldPosition,NULL);
      pUVar3 = Tilemap__GetTile(self_00,position,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Inequality
                        ((UnityEngine_Object *)pUVar3,NULL,NULL);
    } while (!bVar2);
    if (exclusive) {
      if (self->_cachedNonFloorLayers == NULL) {
        throw_null();
      }
      self_01 = Dictionary_object__object___get_Item
                          (self->_cachedNonFloorLayers,key,
                           _MI_Dictionary_SuperMap__List_Tilemap___get_Item__);
      if (self_01 == NULL) {
        throw_null();
      }
      List_object___GetEnumerator(self_01,_MI_List_Tilemap__GetEnumerator__);
      pUStack_d0 = pUStack_f8;
      puStack_d8 = puStack_100;
      uStack_e0 = uStack_108;
      uStack_108 = 0;
      do {
        bVar2 = Enumerator_object___MoveNext((int)&uStack_e0,_MI_Enumerator_Tilemap__MoveNext__);
        if (!bVar2) {
          uVar4 = 10;
          goto LAB_076ad8f0;
        }
        if (pUStack_d0 == NULL) {
          throw_null();
        }
        pUVar3 = Tilemap__GetTile(pUStack_d0,position,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)pUVar3,NULL,NULL);
      } while (!bVar2);
      bVar1 = 0;
      uVar4 = 7;
LAB_076ad8f0:
      Enumerator_object___Dispose((int)&uStack_e0,_MI_Enumerator_Tilemap__Dispose__);
      puStack_100 = &uStack_e0;
      if ((uVar4 == 10) || (uVar4 == 0)) goto LAB_076ad90c;
    }
    else {
LAB_076ad90c:
      uVar4 = 7;
      bVar1 = 1;
    }
LAB_076ad8c4:
    Enumerator_object___Dispose((int)&uStack_c0,_MI_Enumerator_Tilemap__Dispose__);
  } while ((uVar4 | 2) == 2);
  Enumerator_object__object___Dispose
            ((int)&uStack_a0,_MI_Enumerator_SuperMap__List_Tilemap___Dispose__);
  return (bool)(uVar4 == 7 & bVar1);
}
//@@ 076adacc VampireSurvivors.Objects.TilingTileset$$IsPointWithinCollisionLayerWrapped
bool TilingTileset__IsPointWithinCollisionLayerWrapped
               (TilingTileset *self,UnityEngine_Vector2 spawnPoint,
               bool floorTileCheck,void *a3)
{
  bool bVar1;
  int iVar2;
  SuperTiled2Unity_SuperMap *key;
  PhaserTilemap *self_00;
  void *extraout_x1;
  void *a1;
  void *extraout_x1_00;
  void *pvVar3;
  Unity_Mathematics_float2 worldPosition;
  pvVar3 = (void *)(ulong)floorTileCheck;
  if ((bRam000000000864fb59 & 1) == 0) {
    bRam000000000864fb59 = 1;
    pvVar3 = extraout_x1;
  }
  if ((self->_cachedCollisionTilemaps == NULL) ||
     (iVar2 = Dictionary_object__object___get_Count
                        (self->_cachedCollisionTilemaps,
                         _MI_Dictionary_SuperMap__List_PhaserTilemap___get_Count__), pvVar3 = a1,
     iVar2 == 0)) {
    if ((!floorTileCheck) ||
       (bVar1 = TilingTileset__IsAFloorTile(self,spawnPoint,false,a3), pvVar3 = extraout_x1_00,
       !bVar1)) {
      bVar1 = TilingTileset__IsPointWithinCollisionShape(self,spawnPoint,pvVar3);
      return bVar1;
    }
    bVar1 = true;
  }
  else {
    pvVar3 = self->_cachedCollisionTilemaps;
    key = TilingTileset__get_DefaultMap(self,a1);
    if ((pvVar3 == NULL) ||
       (pvVar3 = Dictionary_object__object___get_Item
                           (pvVar3,key,_MI_Dictionary_SuperMap__List_PhaserTilemap___get_Item__),
       pvVar3 == NULL)) {
LAB_076adc40:
      throw_null();
    }
    if (*(int *)((long)pvVar3 + 0x18) < 1) {
      bVar1 = false;
    }
    else {
      iVar2 = 0;
      do {
        self_00 = List_object___get_Item(pvVar3,iVar2,_MI_List_PhaserTilemap__get_Item__);
        worldPosition = float2__op_Implicit(spawnPoint,NULL);
        if (self_00 == NULL) goto LAB_076adc40;
        bVar1 = PhaserTilemap__IsTileAtPositionWrapped(self_00,worldPosition,NULL);
      } while ((!bVar1) && (iVar2 = iVar2 + 1, iVar2 < *(int *)((long)pvVar3 + 0x18)));
    }
  }
  return bVar1;
}
//@@ 076adc44 VampireSurvivors.Objects.TilingTileset$$GetTileAtPosition
UnityEngine_Tilemaps_TileBase *
TilingTileset__GetTileAtPosition
          (TilingTileset *self,UnityEngine_Vector2 point,void *a2)
{
  undefined8 uVar1;
  UnityEngine_Tilemaps_Tilemap *self_00;
  bool bVar2;
  void *self_01;
  UnityEngine_Tilemaps_TileBase *x;
  void *extraout_x1;
  uint uVar3;
  UnityEngine_Vector3 worldPosition;
  UnityEngine_Vector3Int position;
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  UnityEngine_Tilemaps_Tilemap *pUStack_d8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  UnityEngine_Tilemaps_Tilemap *pUStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  UnityEngine_Tilemaps_Tilemap *pUStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  if ((bRam000000000864fb5a & 1) == 0) {
    bRam000000000864fb5a = 1;
    a2 = extraout_x1;
  }
  uStack_80 = 0;
  uStack_c0 = 0;
  puStack_b8 = NULL;
  pUStack_b0 = NULL;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  pUStack_90 = NULL;
  if (self->_cachedFloorLayers == NULL) {
    throw_null(0,a2);
  }
  Dictionary_object__object___GetEnumerator
            (self->_cachedFloorLayers,_MI_Dictionary_SuperMap__List_Tilemap___GetEnumerator__);
  pUStack_90 = pUStack_d8;
  do {
    uVar1 = uStack_e8;
    bVar2 = Enumerator_object__object___MoveNext
                      ((int)&uStack_a0,_MI_Enumerator_SuperMap__List_Tilemap___MoveNext__);
    if (!bVar2) {
      x = NULL;
      break;
    }
    if (self->_cachedFloorLayers == NULL) {
      throw_null();
    }
    self_01 = Dictionary_object__object___get_Item
                        (self->_cachedFloorLayers,pUStack_90,
                         _MI_Dictionary_SuperMap__List_Tilemap___get_Item__);
    if (self_01 == NULL) {
      throw_null();
    }
    List_object___GetEnumerator(self_01,_MI_List_Tilemap__GetEnumerator__);
    uStack_e8 = 0;
    puStack_b8 = puStack_e0;
    uStack_c0 = uVar1;
    pUStack_b0 = pUStack_d8;
    do {
      do {
        bVar2 = Enumerator_object___MoveNext((int)&uStack_c0,_MI_Enumerator_Tilemap__MoveNext__);
        self_00 = pUStack_b0;
        if (!bVar2) {
          x = NULL;
          uVar3 = 2;
          goto LAB_076ade80;
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,
                                    NULL);
      } while (bVar2);
      if (self_00 == NULL) {
        throw_null();
      }
      worldPosition.z = 0.0;
      worldPosition._0_8_ = point;
      position = GridLayout__WorldToCell
                           ((UnityEngine_GridLayout *)self_00,worldPosition,NULL);
      x = Tilemap__GetTile(self_00,position,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    } while (!bVar2);
    uVar3 = 6;
LAB_076ade80:
    Enumerator_object___Dispose((int)&uStack_c0,_MI_Enumerator_Tilemap__Dispose__);
    puStack_e0 = &uStack_c0;
  } while ((uVar3 | 2) == 2);
  Enumerator_object__object___Dispose
            ((int)&uStack_a0,_MI_Enumerator_SuperMap__List_Tilemap___Dispose__);
  return x;
}
//@@ 076adfc8 VampireSurvivors.Objects.TilingTileset$$SpawnMerchant
PickupMerchant *
TilingTileset__SpawnMerchant(TilingTileset *self,void *a1)
{
  bool bVar1;
  TilingTileset *self_00;
  SuperTiled2Unity_SuperObjectLayer *self_01;
  void *pvVar2;
  SuperTiled2Unity_SuperCustomProperties *scp;
  PickupMerchant *pVVar3;
  void *extraout_x1;
  void *in_x3;
  ulong uVar4;
  SuperTiled2Unity_SuperObject *pSVar5;
  long lVar6;
  SuperTiled2Unity_SuperObject *superObject;
  UnityEngine_Vector2 pos;
  if ((bRam000000000864fb5b & 1) == 0) {
    bRam000000000864fb5b = 1;
    a1 = extraout_x1;
  }
  self_00 = (TilingTileset *)TilingTileset__get_DefaultMap(self,a1);
  self_01 = TilingTileset__GetObjectLayer
                      (self_00,(SuperTiled2Unity_SuperMap *)self_00,_STR__Scripts_,in_x3);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_01,NULL,NULL);
  if (bVar1) {
    return NULL;
  }
  if ((self_01 != NULL) &&
     (pvVar2 = Component__GetComponentsInChildren_object_
                         ((UnityEngine_Component *)self_01,
                          _MI_GetComponentsInChildren_SuperObject___), pvVar2 != NULL)) {
    uVar4 = *(ulong *)((long)pvVar2 + 0x18);
    if (uVar4 == 0) {
      return NULL;
    }
    if ((int)uVar4 < 1) {
      superObject = NULL;
    }
    else {
      lVar6 = 0;
      pSVar5 = NULL;
      do {
        if ((uint)uVar4 <= (uint)lVar6) {
          throw_range();
        }
        superObject = *(SuperTiled2Unity_SuperObject **)((long)pvVar2 + lVar6 * 8 + 0x20);
        if ((superObject == NULL) ||
           (superObject->m_TiledName == NULL)) goto LAB_076ae1ec;
        bVar1 = String__Equals(superObject->m_TiledName,_STR__MRC_,NULL);
        uVar4 = (ulong)*(uint *)((long)pvVar2 + 0x18);
        lVar6 = lVar6 + 1;
        if (!bVar1) {
          superObject = pSVar5;
        }
        pSVar5 = superObject;
      } while ((int)lVar6 < (int)*(uint *)((long)pvVar2 + 0x18));
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)superObject,NULL,
                                NULL);
    if (bVar1) {
      return NULL;
    }
    if (superObject != NULL) {
      scp = Component__GetComponent_object_
                      ((UnityEngine_Component *)superObject,
                       _MI_GetComponent_SuperCustomProperties___);
      pos = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,scp,in_x3);
      if (self->_gameManager != NULL) {
        pVVar3 = (PickupMerchant *)
                 GameManager__MakeStagePickup(self->_gameManager,pos,0x1d,0,0.0,0,true,NULL);
        if (pVVar3 == NULL) {
          return NULL;
        }
        if ((byte)((Pickup_c *)pVVar3->klass)->field_0x130 <
            (byte)PickupMerchant_TypeInfo->field_0x130) {
          return NULL;
        }
        if (*(PickupMerchant_c **)
             (*(long *)&((Pickup_c *)pVVar3->klass)->field_0xc8 +
              (ulong)(byte)PickupMerchant_TypeInfo->field_0x130 * 8 + -8) != PickupMerchant_TypeInfo
           ) {
          return NULL;
        }
        return pVVar3;
      }
    }
  }
LAB_076ae1ec:
  throw_null();
}
//@@ 076ae378 VampireSurvivors.Objects.TilingTileset$$pianificami
void TilingTileset__pianificami(TilingTileset *self,void *a1)
{
  return;
}
//@@ 076ae37c VampireSurvivors.Objects.TilingTileset$$spianami
void TilingTileset__spianami(TilingTileset *self,void *a1)
{
  bool bVar1;
  List_SuperTiled2Unity_SuperMap *self_00;
  void *pvVar2;
  UnityEngine_Component *self_01;
  UnityEngine_Tilemaps_Tilemap *tilemap;
  UnityEngine_Object *x;
  GameManager *pVVar3;
  Stage *pVVar4;
  int index;
  int index_00;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 != NULL) &&
     (pVVar4 = pVVar3->_stage, pVVar4 != NULL)) {
    self_00 = self->_maps;
    pVVar4->_spawnType = 0;
    if (self_00 != NULL) {
      index = 0;
      do {
        if (self_00->_size <= index) {
          return;
        }
        pvVar2 = List_object___get_Item(self_00,index,_MI_List_SuperMap__get_Item__);
        if ((self->_cachedMapSuperTilesLayers == NULL) ||
           (pvVar2 = Dictionary_object__object___get_Item
                               (self->_cachedMapSuperTilesLayers,pvVar2,
                                _MI_Dictionary_SuperMap__List_SuperTileLayer___get_Item__),
           pvVar2 == NULL)) break;
        if (0 < *(int *)((long)pvVar2 + 0x18)) {
          index_00 = 0;
          do {
            self_01 = List_object___get_Item(pvVar2,index_00,_MI_List_SuperTileLayer__get_Item__);
            if (self_01 == NULL) goto LAB_076ae5b4;
            bVar1 = String__op_Equality(*(System_String **)&self_01[1].field_0x8,_STR__Floor_,
                                        NULL);
            if (!bVar1) {
              tilemap = Component__GetComponent_object_(self_01,_MI_GetComponent_Tilemap___);
              TilemapExtensions__RemoveTilesWithin(tilemap,0,0,0x40,0x1c,NULL);
              TilemapExtensions__RemoveTilesWithin(tilemap,0,0x22,0x40,0x40,NULL);
              if (tilemap == NULL) goto LAB_076ae5b4;
              x = Component__GetComponent_object_
                            ((UnityEngine_Component *)tilemap,_MI_GetComponent_PhaserTilemap___);
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              bVar1 = Object__op_Inequality(x,NULL,NULL);
              if (bVar1) {
                if (x == NULL) goto LAB_076ae5b4;
                (**(code **)&x->klass[1].field_0x100)(x,*(undefined8 *)&x->klass[1].field_0x108);
              }
            }
            index_00 = index_00 + 1;
          } while (index_00 < *(int *)((long)pvVar2 + 0x18));
        }
        self_00 = self->_maps;
        index = index + 1;
      } while (self_00 != NULL);
    }
  }
LAB_076ae5b4:
  throw_null();
}
//@@ 076ae5d4 VampireSurvivors.Objects.TilingTileset$$GetPhaserTilemaps
void * TilingTileset__GetPhaserTilemaps(TilingTileset *self,void *a1)
{
  return self->_phaserTilemaps;
}
//@@ 076ae5dc VampireSurvivors.Objects.TilingTileset$$GetTileShapeCollisionGroups
void * TilingTileset__GetTileShapeCollisionGroups
                 (TilingTileset *self,void *a1)
{
  return self->_tileShapeCollisionGroups;
}
//@@ 076ae5e4 VampireSurvivors.Objects.TilingTileset$$SetTilemapCollisionsEnabled
void TilingTileset__SetTilemapCollisionsEnabled
               (TilingTileset *self,bool isEnabled,void *a2)
{
  PhaserGameObject *self_00;
  bool bVar1;
  undefined8 uStack_48;
  undefined8 uStack_40;
  PhaserGameObject *pPStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pPStack_38 = NULL;
  if (self->_phaserTilemaps != NULL) {
    List_object___GetEnumerator(self->_phaserTilemaps,_MI_List_PhaserTilemap__GetEnumerator__);
    while( true ) {
      do {
        bVar1 = Enumerator_object___MoveNext
                          ((int)&uStack_48,_MI_Enumerator_PhaserTilemap__MoveNext__);
        self_00 = pPStack_38;
        if (!bVar1) {
          Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_PhaserTilemap__Dispose__);
          return;
        }
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)self_00,NULL,NULL);
      } while (!bVar1);
      if (self_00 == NULL) break;
      PhaserGameObject__set_active(self_00,isEnabled,NULL);
    }
    throw_null();
  }
  throw_null();
}
//@@ 076a7a78 VampireSurvivors.Objects.TilingTileset$$UpdateInversionBool
void TilingTileset__UpdateInversionBool(TilingTileset *self,void *a1)
{
  self->_inverted = false;
  self->_visuallyInverted = false;
  return;
}
//@@ 076ae768 VampireSurvivors.Objects.TilingTileset$$HandleInversion
void TilingTileset__HandleInversion
               (TilingTileset *self,SuperTiled2Unity_SuperMap *map,int type
               ,void *a3)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  UnityEngine_GameObject *self_00;
  void *pvVar6;
  UnityEngine_Component *self_01;
  UnityEngine_Transform *self_02;
  GameManager *pVVar7;
  Stage *pVVar8;
  StageData *pVVar9;
  long lVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector3 value;
  if ((bRam000000000864fb5e & 1) == 0) {
    self = (TilingTileset *)
    bRam000000000864fb5e = 1;
  }
  pVVar7 = GM_TypeInfo->statics->Core;
  if (((pVVar7 != NULL) &&
      (pVVar8 = pVVar7->_stage, pVVar8 != NULL)) &&
     (pVVar9 = pVVar8->_stageData, pVVar9 != NULL)) {
    if (pVVar9->isRacingStage == false) {
      if (((map == NULL) ||
          (self_00 = Component__get_gameObject((UnityEngine_Component *)map,NULL),
          self = NULL,
          self_00 == NULL)) ||
         (pvVar6 = GameObject__GetComponentsInChildren_object_
                             (self_00,true,_MI_GetComponentsInChildren_SuperLayer___),
         self = NULL, pvVar6 == NULL))
      goto LAB_076ae8fc;
      uVar3 = *(uint *)((long)pvVar6 + 0x18);
      if (0 < (int)uVar3) {
        iVar1 = map->m_Height;
        iVar2 = map->m_TileWidth;
        iVar4 = map->m_Width;
        iVar5 = map->m_TileHeight;
        lVar10 = 0;
        do {
          if (uVar3 <= (uint)lVar10) {
            throw_range();
          }
          self_01 = *(UnityEngine_Component **)((long)pvVar6 + lVar10 * 8 + 0x20);
          self = NULL;
          if ((self_01 == NULL) ||
             (self_02 = Component__get_transform(self_01,NULL),
             self = NULL,
             self_02 == NULL)) goto LAB_076ae8fc;
          UVar11 = Transform__get_localScale(self_02,NULL);
          value.z = UVar11.z;
          UVar12 = Transform__get_localPosition(self_02,NULL);
          value.x = -UVar11.x;
          value.y = -UVar11.y;
          Transform__set_localScale(self_02,value,NULL);
          UVar11.x = (float)(iVar2 * iVar4) * 0.01 - UVar12.x;
          UVar11.y = -UVar12.y - (float)(iVar5 * iVar1) * 0.01;
          UVar11.z = 0.0;
          Transform__set_localPosition(self_02,UVar11,NULL);
          uVar3 = *(uint *)((long)pvVar6 + 0x18);
          lVar10 = lVar10 + 1;
        } while ((int)lVar10 < (int)uVar3);
      }
    }
    return;
  }
LAB_076ae8fc:
  throw_null(self);
}
//@@ 076ae904 VampireSurvivors.Objects.TilingTileset$$HandleNonInversionTint
void TilingTileset__HandleNonInversionTint
               (TilingTileset *self,void *layers,
               StageData *data,void *a3)
{
  bool bVar1;
  uint hexInt;
  UnityEngine_Component *self_00;
  UnityEngine_Tilemaps_Tilemap *self_01;
  int index;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Color UVar6;
  Nullable_uint NStack_48;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0;
  if (layers != NULL) {
    if (0 < *(int *)((long)layers + 0x18)) {
      index = 0;
      do {
        self_00 = List_object___get_Item(layers,index,_MI_List_SuperTileLayer__get_Item__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,
                                    NULL);
        if (!bVar1) {
          if ((self_00 == NULL) ||
             (self_01 = Component__GetComponent_object_(self_00,_MI_GetComponent_Tilemap___),
             data == NULL)) goto LAB_076aea84;
          if (data->tileset == NULL) {
LAB_076aea3c:
            fVar2 = 1.0;
            fVar3 = 1.0;
            fVar4 = 1.0;
            fVar5 = 1.0;
          }
          else {
            NStack_48 = data->tileset->tint;
            if (((ulong)NStack_48 & 0xff) == 0) goto LAB_076aea3c;
            hexInt = Nullable_uint___get_Value
                               ((Nullable_int)&NStack_48,_MI_Nullable_uint__get_Value__);
            UVar6 = ColourHelper__Hex24ToColor(hexInt,NULL);
            fVar5 = UVar6.a;
            fVar4 = UVar6.b;
            fVar3 = UVar6.g;
            fVar2 = UVar6.r;
          }
          if (self_01 == NULL) goto LAB_076aea84;
          UVar6.g = fVar3;
          UVar6.r = fVar2;
          UVar6.a = fVar5;
          UVar6.b = fVar4;
          Tilemap__set_color(self_01,UVar6,NULL);
        }
        index = index + 1;
      } while (index < *(int *)((long)layers + 0x18));
    }
    return;
  }
LAB_076aea84:
  throw_null();
}
//@@ 076aea88 VampireSurvivors.Objects.TilingTileset$$HandleInversionTint
void TilingTileset__HandleInversionTint
               (TilingTileset *self,void *layers,
               StageData *data,void *a3)
{
  bool bVar1;
  uint hexInt;
  UnityEngine_Component *self_00;
  UnityEngine_Tilemaps_Tilemap *self_01;
  int index;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Color UVar6;
  Nullable_uint NStack_48;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0;
  if (layers != NULL) {
    if (0 < *(int *)((long)layers + 0x18)) {
      index = 0;
      do {
        self_00 = List_object___get_Item(layers,index,_MI_List_SuperTileLayer__get_Item__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,
                                    NULL);
        if (!bVar1) {
          if ((self_00 == NULL) ||
             (self_01 = Component__GetComponent_object_(self_00,_MI_GetComponent_Tilemap___),
             data == NULL)) goto LAB_076aec08;
          if (data->inverse == NULL) {
LAB_076aebc0:
            fVar2 = 1.0;
            fVar3 = 1.0;
            fVar4 = 1.0;
            fVar5 = 1.0;
          }
          else {
            NStack_48 = data->inverse->tint;
            if (((ulong)NStack_48 & 0xff) == 0) goto LAB_076aebc0;
            hexInt = Nullable_uint___get_Value
                               ((Nullable_int)&NStack_48,_MI_Nullable_uint__get_Value__);
            UVar6 = ColourHelper__Hex24ToColor(hexInt,NULL);
            fVar5 = UVar6.a;
            fVar4 = UVar6.b;
            fVar3 = UVar6.g;
            fVar2 = UVar6.r;
          }
          if (self_01 == NULL) goto LAB_076aec08;
          UVar6.g = fVar3;
          UVar6.r = fVar2;
          UVar6.a = fVar5;
          UVar6.b = fVar4;
          Tilemap__set_color(self_01,UVar6,NULL);
        }
        index = index + 1;
      } while (index < *(int *)((long)layers + 0x18));
    }
    return;
  }
LAB_076aec08:
  throw_null();
}
//@@ 076a7a80 VampireSurvivors.Objects.TilingTileset$$GenerateMaps
void TilingTileset__GenerateMaps(TilingTileset *self,void *a1)
{
  uint uVar1;
  UnityEngine_Quaternion rotation;
  bool bVar2;
  SuperTiled2Unity_SuperMap *map;
  UnityEngine_GameObject *pUVar3;
  GameManager *self_00;
  UnityEngine_Transform *pUVar4;
  SuperTiled2Unity_SuperMap *pSVar5;
  UnityEngine_Transform *value;
  UnityEngine_GameObject *pUVar6;
  void *pvVar7;
  SuperTiled2Unity_SuperCustomProperties *self_02;
  UnityEngine_Renderer *self_03;
  TilingTileset *extraout_x0;
  TilingTileset *extraout_x0_00;
  UnityEngine_Object *pUVar8;
  List_SuperTiled2Unity_SuperMap *pLVar9;
  UnityEngine_Component *pUVar10;
  void *self_04;
  void *extraout_x1;
  void *extraout_x1_00;
  void *maps;
  void *maps_00;
  void *a1_00;
  int iVar11;
  void *pvVar12;
  SuperTiled2Unity_CustomProperty *property;
  void *in_x3;
  int iVar13;
  List_PhaserTilemap *pLVar14;
  StageData *pVVar15;
  Nullable_int NVar16;
  Stage *pVVar17;
  Array_SuperTiled2Unity_SuperMap *pAVar18;
  long lVar19;
  long lVar20;
  Array_UnityEngine_GameObject *pAVar21;
  Tileset *pVVar22;
  int iVar23;
  PlayerOptionsData *playerOptions;
  List_UnityEngine_GameObject *self_05;
  void *pvVar24;
  int index;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 value_00;
  UnityEngine_Material *pUStack_d8;
  undefined8 uStack_d0;
  void *pvStack_c8;
  UnityEngine_Component *pUStack_c0;
  SuperTiled2Unity_CustomProperty SStack_b8;
  TilingTileset *self_01;
  pLVar14 = self->_phaserTilemaps;
  SStack_b8._8_8_ = 0;
  SStack_b8.m_Name = NULL;
  SStack_b8.m_Type = NULL;
  SStack_b8.klass = NULL;
  if (pLVar14 != NULL) {
    iVar23 = pLVar14->_size;
    pLVar14->_size = 0;
    pLVar14->_version = pLVar14->_version + 1;
    if (0 < iVar23) {
      in_x3 = NULL;
      Array__Clear((System_Array *)pLVar14->_items,0,iVar23,NULL);
    }
    if (self->_cachedCollisionTilemaps != NULL) {
      Dictionary_object__object___Clear
                (self->_cachedCollisionTilemaps,
                 _MI_Dictionary_SuperMap__List_PhaserTilemap___Clear__);
      if ((self->_stage != NULL) &&
         (pVVar15 = self->_stage->_stageData,
         pVVar15 != NULL)) {
        NVar16 = pVVar15->tilesetStageType;
        if (((ulong)NVar16 & 0xff) == 0) {
          iVar23 = self->_stageType;
        }
        else {
          iVar23 = NVar16.value;
        }
        if (self->_tilesetFactory != NULL) {
          map = TilesetFactory__GetCachedTilesetInstance(self->_tilesetFactory,iVar23,NULL);
          if (self->_tilesetFactory != NULL) {
            pvVar12 = NULL;
            pUVar3 = TilesetFactory__GetTilesetSupportPrefab
                               (self->_tilesetFactory,iVar23,NULL);
            pVVar17 = self->_stage;
            if (((pVVar17 != NULL) &&
                (pVVar15 = pVVar17->_stageData,
                pVVar15 != NULL)) &&
               (pVVar22 = pVVar15->tileset, pVVar22 != NULL))
            {
              iVar23 = 4;
              if (pVVar22->isTiling == false) {
                iVar23 = 1;
              }
              if (pVVar22->isHorizontalRoad != false) {
                iVar23 = 2;
              }
              if (pVVar15->hasLights == false) {
                pUStack_d8 = NULL;
              }
              else {
                pUStack_d8 = Resources__Load_object_(_STR__LitTilemap_,_MI_Load_Material___);
                pVVar17 = self->_stage;
                if (pVVar17 == NULL) goto LAB_076a8c1c;
              }
              if (pVVar17->_stageData != NULL) {
                if (pVVar17->_stageData->disableGlobalLight != false) {
                  self_00 = GM_TypeInfo->statics->Core;
                  if (self_00 == NULL) goto LAB_076a8c1c;
                  GameManager__DisableBuiltInLighting(self_00,NULL);
                }
                index = 0;
LAB_076a7e78:
                if (index == 0) {
                  if (map == NULL) goto LAB_076a8c1c;
                  pUVar4 = Component__get_transform((UnityEngine_Component *)map,NULL);
                  if (*(int *)&TilingTileset_TypeInfo->field_0xe4 == 0) {
                  }
                  value_00._0_8_ = TilingTileset__GetPosByIndex(0,map,pvVar12);
                  if (pUVar4 == NULL) goto LAB_076a8c1c;
                  value_00.z = 0.0;
                  Transform__set_position(pUVar4,value_00,NULL);
                  value = Component__get_transform((UnityEngine_Component *)self,NULL);
                  Transform__set_parent(pUVar4,value,NULL);
                  pSVar5 = map;
                }
                else {
                  if (*(int *)&TilingTileset_TypeInfo->field_0xe4 == 0) {
                  }
                  position._0_8_ = TilingTileset__GetPosByIndex(index,map,pvVar12);
                  if (cRam000000000862ed0e == '\0') {
                    cRam000000000862ed0e = '\x01';
                  }
                  rotation = **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8);
                  pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  position.z = 0.0;
                  pSVar5 = Object__Instantiate_object_
                                     (map,position,rotation,pUVar4,_MI_Instantiate_SuperMap___);
                  if (pSVar5 == NULL) goto LAB_076a8c1c;
                }
                pUVar6 = Component__get_gameObject((UnityEngine_Component *)pSVar5,NULL);
                if (pUVar6 != NULL) {
                  pvVar12 = GameObject__GetComponentsInChildren_object_
                                      (pUVar6,true,_MI_GetComponentsInChildren_SuperTileLayer___);
                  pvVar7 = Enumerable__ToList_object_(pvVar12,_MI_ToList_SuperTileLayer___);
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  property = NULL;
                  bVar2 = Object__op_Inequality
                                    ((UnityEngine_Object *)pUStack_d8,NULL,
                                     NULL);
                  iVar11 = (int)property;
                  self_01 = (TilingTileset *)(ulong)bVar2;
                  if (!bVar2) goto LAB_076a8144;
                  if (pvVar7 != NULL) {
                    List_object___GetEnumerator(pvVar7,_MI_List_SuperTileLayer__GetEnumerator__);
                    SStack_b8.m_Type = pUStack_c0;
                    SStack_b8.m_Name = pvStack_c8;
                    SStack_b8._8_8_ = uStack_d0;
                    uStack_d0 = 0;
LAB_076a8048:
                    do {
                      iVar11 = (int)property;
                      bVar2 = Enumerator_object___MoveNext
                                        ((int)&SStack_b8 + 8,
                                         _MI_Enumerator_SuperTileLayer__MoveNext__);
                      pvVar12 = SStack_b8.m_Type;
                      if (!bVar2) goto LAB_076a8130;
                      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                      }
                      property = NULL;
                      bVar2 = Object__op_Equality(pvVar12,NULL,NULL);
                      if (!bVar2) {
                        if (pvVar12 == NULL) {
                          throw_null();
                        }
                        self_02 = Component__GetComponent_object_
                                            (pvVar12,_MI_GetComponent_SuperCustomProperties___);
                        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                        }
                        bVar2 = Object__op_Inequality
                                          ((UnityEngine_Object *)self_02,NULL,
                                           NULL);
                        if (bVar2) {
                          if (self_02 == NULL) {
                            throw_null();
                          }
                          property = &SStack_b8;
                          in_x3 = NULL;
                          bVar2 = SuperCustomProperties__TryGetCustomProperty
                                            (self_02,_STR__CustomMaterial_,property,NULL);
                          if (bVar2) goto LAB_076a8048;
                        }
                        self_03 = Component__GetComponent_object_
                                            (pvVar12,_MI_GetComponent_TilemapRenderer___);
                        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                        }
                        property = NULL;
                        bVar2 = Object__op_Equality((UnityEngine_Object *)self_03,
                                                    NULL,NULL);
                        if (!bVar2) {
                          if (self_03 == NULL) {
                            throw_null();
                          }
                          property = NULL;
                          Renderer__set_sharedMaterial(self_03,pUStack_d8,NULL);
                        }
                      }
                    } while( true );
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_076a8c1c;
LAB_076a8130:
  Enumerator_object___Dispose((int)&SStack_b8 + 8,_MI_Enumerator_SuperTileLayer__Dispose__);
  self_01 = extraout_x0;
  pvStack_c8 = &SStack_b8.field_0x8;
LAB_076a8144:
  if (self->_inverted == false) {
    if (self->_stage == NULL) goto LAB_076a8c1c;
    TilingTileset__HandleNonInversionTint(self_01,pvVar7,self->_stage->_stageData,in_x3);
  }
  else {
    if ((index == 0) && (self->_visuallyInverted != false)) {
      TilingTileset__HandleInversion(self_01,pSVar5,iVar11,in_x3);
      self_01 = extraout_x0_00;
    }
    if (self->_stage == NULL) goto LAB_076a8c1c;
    TilingTileset__HandleInversionTint(self_01,pvVar7,self->_stage->_stageData,in_x3);
  }
  if (pvVar7 == NULL) goto LAB_076a8c1c;
  List_object___GetEnumerator(pvVar7,_MI_List_SuperTileLayer__GetEnumerator__);
  SStack_b8.m_Type = pUStack_c0;
  SStack_b8.m_Name = pvStack_c8;
  SStack_b8._8_8_ = uStack_d0;
  while (bVar2 = Enumerator_object___MoveNext
                           ((int)&SStack_b8 + 8,_MI_Enumerator_SuperTileLayer__MoveNext__),
        pvVar12 = SStack_b8.m_Type, bVar2) {
    if (SStack_b8.m_Type == NULL) {
      throw_null();
    }
    pUVar8 = Component__GetComponent_object_(SStack_b8.m_Type,_MI_GetComponent_PhaserTilemap___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality(pUVar8,NULL,NULL);
    if (bVar2) {
      if (pUVar8 == NULL) {
        throw_null();
      }
      (**(code **)&pUVar8->klass[1].field_0x100)
                (pUVar8,*(undefined8 *)&pUVar8->klass[1].field_0x108);
    }
    pUVar8 = Component__GetComponent_object_(pvVar12,_MI_GetComponent_TiledSafeSpawnArea___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality(pUVar8,NULL,NULL);
    if (bVar2) {
      if (pUVar8 == NULL) {
        throw_null();
      }
      (**(code **)&pUVar8->klass[1].field_0x100)
                (pUVar8,*(undefined8 *)&pUVar8->klass[1].field_0x108);
    }
  }
  Enumerator_object___Dispose((int)&SStack_b8 + 8,_MI_Enumerator_SuperTileLayer__Dispose__);
  lVar20 = _MI_List_SuperMap__Add__;
  pLVar9 = self->_maps;
  if (pLVar9 == NULL) goto LAB_076a8c1c;
  pAVar18 = pLVar9->_items;
  pLVar9->_version = pLVar9->_version + 1;
  if (pAVar18 == NULL) goto LAB_076a8c1c;
  uVar1 = pLVar9->_size;
  if (uVar1 < (uint)pAVar18->length) {
    pLVar9->_size = uVar1 + 1;
    pAVar18->items[(int)uVar1] = pSVar5;
  }
  else {
    List_object___AddWithResize
              (pLVar9,pSVar5,*(void **)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70));
  }
  if (self->_maps == NULL) goto LAB_076a8c1c;
  pvVar24 = self->_cachedMapSuperTilesLayers;
  pvVar12 = List_object___get_Item(self->_maps,index,_MI_List_SuperMap__get_Item__);
  if (pvVar24 == NULL) goto LAB_076a8c1c;
  in_x3 = _MI_Dictionary_SuperMap__List_SuperTileLayer___Add__;
  Dictionary_object__object___Add
            (pvVar24,pvVar12,pvVar7,_MI_Dictionary_SuperMap__List_SuperTileLayer___Add__);
  if (0 < *(int *)((long)pvVar7 + 0x18)) {
    iVar11 = 0;
    do {
      pUVar8 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Inequality(pUVar8,NULL,NULL);
      if (bVar2) {
        pvVar12 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
        if ((pvVar12 == NULL) ||
           (*(System_String **)((long)pvVar12 + 0x20) == NULL)) goto LAB_076a8c1c;
        bVar2 = String__Equals(*(System_String **)((long)pvVar12 + 0x20),_STR__Spawning_,NULL
                              );
        if (bVar2) {
          pvVar12 = self->_cachedSpawningTilemap;
          pUVar10 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
          if ((pUVar10 == NULL) ||
             (pvVar24 = Component__GetComponent_object_(pUVar10,_MI_GetComponent_Tilemap___),
             pvVar12 == NULL)) goto LAB_076a8c1c;
          in_x3 = _MI_Dictionary_SuperMap__Tilemap__set_Item__;
          Dictionary_object__object___set_Item
                    (pvVar12,pSVar5,pvVar24,_MI_Dictionary_SuperMap__Tilemap__set_Item__);
          iVar13 = *(int *)((long)pvVar7 + 0x18);
          break;
        }
      }
      iVar13 = *(int *)((long)pvVar7 + 0x18);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar13);
    if (0 < iVar13) {
      iVar11 = 0;
      do {
        pUVar8 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality(pUVar8,NULL,NULL);
        if (bVar2) {
          pvVar12 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
          if ((pvVar12 == NULL) ||
             (*(System_String **)((long)pvVar12 + 0x20) == NULL)) goto LAB_076a8c1c;
          bVar2 = String__Equals(*(System_String **)((long)pvVar12 + 0x20),_STR__Floor_,NULL)
          ;
          if (bVar2) {
LAB_076a8504:
            if (self->_cachedFloorLayers == NULL) goto LAB_076a8c1c;
            bVar2 = Dictionary_object__object___ContainsKey
                              (self->_cachedFloorLayers,pSVar5,
                               _MI_Dictionary_SuperMap__List_Tilemap___ContainsKey__);
            if (!bVar2) {
              pvVar24 = self->_cachedFloorLayers;
              pvVar12 = (void *)object_new(_List_Tilemap__TypeInfo);
              List_object____ctor(pvVar12,_MI_List_Tilemap___ctor__);
              if (pvVar24 == NULL) goto LAB_076a8c1c;
              in_x3 = _MI_Dictionary_SuperMap__List_Tilemap___set_Item__;
              Dictionary_object__object___set_Item
                        (pvVar24,pSVar5,pvVar12,_MI_Dictionary_SuperMap__List_Tilemap___set_Item__);
            }
            pvVar12 = self->_cachedFloorLayers;
          }
          else {
            pvVar12 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
            if ((pvVar12 == NULL) ||
               (*(System_String **)((long)pvVar12 + 0x20) == NULL))
            goto LAB_076a8c1c;
            bVar2 = String__Equals(*(System_String **)((long)pvVar12 + 0x20),_STR__SubFloor_,
                                   NULL);
            if (bVar2) goto LAB_076a8504;
            pvVar12 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
            if ((pvVar12 == NULL) ||
               (*(System_String **)((long)pvVar12 + 0x20) == NULL))
            goto LAB_076a8c1c;
            bVar2 = String__Equals(*(System_String **)((long)pvVar12 + 0x20),_STR__FloorOverlay_,
                                   NULL);
            if (bVar2) goto LAB_076a8504;
            if (self->_cachedNonFloorLayers == NULL) goto LAB_076a8c1c;
            bVar2 = Dictionary_object__object___ContainsKey
                              (self->_cachedNonFloorLayers,pSVar5,
                               _MI_Dictionary_SuperMap__List_Tilemap___ContainsKey__);
            if (!bVar2) {
              pvVar24 = self->_cachedNonFloorLayers;
              pvVar12 = (void *)object_new(_List_Tilemap__TypeInfo);
              List_object____ctor(pvVar12,_MI_List_Tilemap___ctor__);
              if (pvVar24 == NULL) goto LAB_076a8c1c;
              in_x3 = _MI_Dictionary_SuperMap__List_Tilemap___set_Item__;
              Dictionary_object__object___set_Item
                        (pvVar24,pSVar5,pvVar12,_MI_Dictionary_SuperMap__List_Tilemap___set_Item__);
            }
            pvVar12 = self->_cachedNonFloorLayers;
          }
          if (pvVar12 == NULL) goto LAB_076a8c1c;
          pvVar12 = Dictionary_object__object___get_Item
                              (pvVar12,pSVar5,_MI_Dictionary_SuperMap__List_Tilemap___get_Item__);
          pUVar10 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
          if ((pUVar10 == NULL) ||
             (pvVar24 = Component__GetComponent_object_(pUVar10,_MI_GetComponent_Tilemap___),
             lVar20 = _MI_List_Tilemap__Add__, pvVar12 == NULL)) goto LAB_076a8c1c;
          lVar19 = *(long *)((long)pvVar12 + 0x10);
          *(int *)((long)pvVar12 + 0x1c) = *(int *)((long)pvVar12 + 0x1c) + 1;
          if (lVar19 == 0) goto LAB_076a8c1c;
          uVar1 = *(uint *)((long)pvVar12 + 0x18);
          if (uVar1 < *(uint *)(lVar19 + 0x18)) {
            *(uint *)((long)pvVar12 + 0x18) = uVar1 + 1;
            *(void **)(lVar19 + (long)(int)uVar1 * 8 + 0x20) = pvVar24;
          }
          else {
            List_object___AddWithResize
                      (pvVar12,pvVar24,*(void **)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70)
                      );
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)((long)pvVar7 + 0x18));
      if (0 < *(int *)((long)pvVar7 + 0x18)) {
        iVar11 = 0;
        do {
          pUVar8 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar2 = Object__op_Inequality(pUVar8,NULL,NULL);
          if (bVar2) {
            pvVar12 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
            if ((pvVar12 == NULL) ||
               (*(System_String **)((long)pvVar12 + 0x20) == NULL))
            goto LAB_076a8c1c;
            bVar2 = String__Equals(*(System_String **)((long)pvVar12 + 0x20),_STR__Overlay1_,
                                   NULL);
            if (bVar2) {
              pvVar12 = self->_cachedOverlayLayers;
              pUVar10 = List_object___get_Item(pvVar7,iVar11,_MI_List_SuperTileLayer__get_Item__);
              if ((pUVar10 == NULL) ||
                 (pvVar24 = Component__GetComponent_object_(pUVar10,_MI_GetComponent_Tilemap___),
                 pvVar12 == NULL)) goto LAB_076a8c1c;
              in_x3 = _MI_Dictionary_SuperMap__Tilemap__set_Item__;
              Dictionary_object__object___set_Item
                        (pvVar12,pSVar5,pvVar24,_MI_Dictionary_SuperMap__Tilemap__set_Item__);
              break;
            }
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)((long)pvVar7 + 0x18));
      }
    }
  }
  if (self->_maps == NULL) goto LAB_076a8c1c;
  pvVar12 = _MI_List_SuperMap__get_Item__;
  pSVar5 = List_object___get_Item(self->_maps,index,_MI_List_SuperMap__get_Item__);
  TilingTileset__HandleSortingOrders(self,pSVar5,pvVar12);
  self_04 = (void *)object_new(_List_string__TypeInfo);
  List_object____ctor(self_04,_MI_List_string___ctor__);
  pvVar24 = _STR__Guides_;
  if (self_04 == NULL) goto LAB_076a8c1c;
  lVar20 = *(long *)((long)self_04 + 0x10);
  *(int *)((long)self_04 + 0x1c) = *(int *)((long)self_04 + 0x1c) + 1;
  if (lVar20 == 0) goto LAB_076a8c1c;
  uVar1 = *(uint *)((long)self_04 + 0x18);
  if (uVar1 < *(uint *)(lVar20 + 0x18)) {
    *(uint *)((long)self_04 + 0x18) = uVar1 + 1;
    *(void **)(lVar20 + (long)(int)uVar1 * 8 + 0x20) = pvVar24;
  }
  else {
    pvVar12 = *(void **)(*(long *)(*(long *)(_MI_List_string__Add__ + 0x20) + 0xc0) + 0x70);
    List_object___AddWithResize(self_04,pvVar24,pvVar12);
  }
  List_object___GetEnumerator(pvVar7,_MI_List_SuperTileLayer__GetEnumerator__);
  SStack_b8.m_Type = pUStack_c0;
  pvStack_c8 = &SStack_b8.field_0x8;
  SStack_b8._8_8_ = 0;
  uStack_d0 = 0;
  SStack_b8.m_Name = &SStack_b8.field_0x8;
  while (bVar2 = Enumerator_object___MoveNext
                           ((int)&SStack_b8 + 8,_MI_Enumerator_SuperTileLayer__MoveNext__),
        pvVar7 = SStack_b8.m_Type, bVar2) {
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    pvVar12 = NULL;
    bVar2 = Object__op_Inequality(pvVar7,NULL,NULL);
    if (bVar2) {
      if (pvVar7 == NULL) {
        throw_null();
      }
      bVar2 = String__IsNullOrEmpty
                        (*(System_String **)
                          &((UnityEngine_Component *)((long)pvVar7 + 0x18))->field_0x8,NULL);
      if ((!bVar2) &&
         (pvVar12 = _MI_List_string__Contains__,
         bVar2 = List_object___Contains
                           (self_04,*(void **)&((UnityEngine_Component *)((long)pvVar7 + 0x18))->
                                               field_0x8,_MI_List_string__Contains__), bVar2)) {
        pUVar6 = Component__get_gameObject(pvVar7,NULL);
        if (pUVar6 == NULL) {
          throw_null();
        }
        pvVar12 = NULL;
        GameObject__SetActive(pUVar6,false,NULL);
      }
    }
  }
  Enumerator_object___Dispose((int)&SStack_b8 + 8,_MI_Enumerator_SuperTileLayer__Dispose__);
  index = index + 1;
  if (index == iVar23) goto LAB_076a8aa4;
  goto LAB_076a7e78;
LAB_076a8aa4:
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  pvVar12 = NULL;
  bVar2 = Object__op_Inequality((UnityEngine_Object *)pUVar3,NULL,NULL);
  if (bVar2) {
    self_05 = self->_supportMaps;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    pUVar3 = Object__Instantiate_object_(pUVar3,_MI_Instantiate_GameObject___);
    lVar20 = _MI_List_GameObject__Add__;
    if (self_05 == NULL) goto LAB_076a8c1c;
    pAVar21 = self_05->_items;
    self_05->_version = self_05->_version + 1;
    if (pAVar21 == NULL) goto LAB_076a8c1c;
    uVar1 = self_05->_size;
    if (uVar1 < (uint)pAVar21->length) {
      self_05->_size = uVar1 + 1;
      pAVar21->items[(int)uVar1] = pUVar3;
    }
    else {
      pvVar12 = *(void **)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70);
      List_object___AddWithResize(self_05,pUVar3,pvVar12);
    }
  }
  bVar2 = TilingTileset__IsUsingVSPhysics(self,self->_maps,pvVar12);
  if (bVar2) {
    TilingTileset__HandleArcadePhysics(self,self->_maps,pvVar12);
    pvVar7 = extraout_x1;
  }
  else {
    TilingTileset__HandleWSArcadePhysics(self,self->_maps,pvVar12);
    pvVar7 = extraout_x1_00;
  }
  TilingTileset__HandleSafeSpawnAreas(self,pvVar7,pvVar12);
  TilingTileset__HandleWalkableAreas(self,maps,pvVar12);
  TilingTileset__HandleFlyableAreas(self,maps_00,pvVar12);
  TilingTileset__AddDecalSortingGroups(self,self->_maps,pvVar12);
  TilingTileset__AddProps(self,self->_maps,pvVar12);
  TilingTileset__CleanupSubtractiveColliders(self,a1_00);
  if (self->_playerOptions != NULL) {
    pLVar9 = self->_maps;
    playerOptions = self->_playerOptions->_mainGameConfig;
    if (*(int *)&TilesetVariation_TypeInfo->field_0xe4 == 0) {
    }
    TilesetVariation__Apply(pLVar9,playerOptions,NULL);
    return;
  }
LAB_076a8c1c:
  throw_null();
}
//@@ 076b184c VampireSurvivors.Objects.TilingTileset$$CleanupSubtractiveColliders
void TilingTileset__CleanupSubtractiveColliders
               (TilingTileset *self,void *a1)
{
  VampireSurvivors_ColliderLayer *self_00;
  bool bVar1;
  int iVar2;
  void *self_01;
  UnityEngine_GameObject *obj;
  undefined8 uStack_58;
  undefined8 uStack_50;
  VampireSurvivors_ColliderLayer *pVStack_48;
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = NULL;
  if (self->_manualSubtractiveCollisionBodies != NULL) {
    iVar2 = Dictionary_object__object___get_Count
                      (self->_manualSubtractiveCollisionBodies,
                       _MI_Dictionary_ColliderLayer__List_Body___get_Count__);
    if (iVar2 == 0) {
      return;
    }
    if ((self->_manualSubtractiveCollisionBodies != NULL) &&
       (self_01 = Dictionary_object__object___get_Keys
                            (self->_manualSubtractiveCollisionBodies,
                             _MI_Dictionary_ColliderLayer__List_Body___get_Keys__),
       self_01 != NULL)) {
      KeyCollection_object__object___GetEnumerator
                (self_01,_MI_KeyCollection_ColliderLayer__List_Body___GetEnumerator__);
      while (bVar1 = Enumerator_object__object___MoveNext
                               ((int)&uStack_58,_MI_Enumerator_ColliderLayer__List_Body___MoveNext__
                               ), self_00 = pVStack_48, bVar1) {
        if (pVStack_48 == NULL) {
          throw_null();
        }
        ColliderLayer__Cleanup(pVStack_48,NULL);
        obj = Component__get_gameObject((UnityEngine_Component *)self_00,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        Object__Destroy((UnityEngine_Object *)obj,NULL);
      }
      Enumerator_object__object___Dispose
                ((int)&uStack_58,_MI_Enumerator_ColliderLayer__List_Body___Dispose__);
      if (self->_manualSubtractiveCollisionBodies != NULL) {
        Dictionary_object__object___Clear
                  (self->_manualSubtractiveCollisionBodies,
                   _MI_Dictionary_ColliderLayer__List_Body___Clear__);
        return;
      }
    }
  }
  throw_null();
}
//@@ 076b0718 VampireSurvivors.Objects.TilingTileset$$HandleSafeSpawnAreas
void TilingTileset__HandleSafeSpawnAreas
               (TilingTileset *self,void *maps,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  List_SuperTiled2Unity_SuperMap *self_00;
  UnityEngine_Component *self_01;
  void *pvVar4;
  List_VampireSurvivors_TiledSafeSpawnArea *self_02;
  VampireSurvivors_TiledSafeSpawnArea_c *pVVar5;
  Array_VampireSurvivors_TiledSafeSpawnArea *pAVar6;
  int index;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  VampireSurvivors_TiledSafeSpawnArea *pVStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  VampireSurvivors_TiledSafeSpawnArea *pVStack_70;
  self_00 = self->_maps;
  uStack_80 = 0;
  puStack_78 = NULL;
  pVStack_70 = NULL;
  if (self_00 != NULL) {
    index = 0;
    do {
      if (self_00->_size <= index) {
        return;
      }
      self_01 = List_object___get_Item(self_00,index,_MI_List_SuperMap__get_Item__);
      if (self_01 == NULL) break;
      pvVar4 = Component__GetComponentsInChildren_object_
                         (self_01,_MI_GetComponentsInChildren_TiledSafeSpawnArea___);
      pvVar4 = Enumerable__ToList_object_(pvVar4,_MI_ToList_TiledSafeSpawnArea___);
      if (pvVar4 != NULL) {
        List_object___GetEnumerator(pvVar4,_MI_List_TiledSafeSpawnArea__GetEnumerator__);
        pVStack_70 = pVStack_88;
        puStack_78 = puStack_90;
        uStack_80 = uStack_98;
        uStack_98 = 0;
LAB_076b0890:
        bVar3 = Enumerator_object___MoveNext
                          ((int)&uStack_80,_MI_Enumerator_TiledSafeSpawnArea__MoveNext__);
        if (bVar3) {
          if (pVStack_70 == NULL) {
            throw_null();
          }
          pVVar5 = pVStack_70->klass;
          if ((((byte)pVVar5->field_0x130 < (byte)FlyableArea_TypeInfo->field_0x130) ||
              (*(VampireSurvivors_FlyableArea_c **)
                (*(long *)&pVVar5->field_0xc8 + (ulong)(byte)FlyableArea_TypeInfo->field_0x130 * 8 +
                -8) != FlyableArea_TypeInfo)) &&
             (((byte)pVVar5->field_0x130 < (byte)WalkableArea_TypeInfo->field_0x130 ||
              (*(VampireSurvivors_WalkableArea_c **)
                (*(long *)&pVVar5->field_0xc8 + (ulong)(byte)WalkableArea_TypeInfo->field_0x130 * 8
                + -8) != WalkableArea_TypeInfo)))) {
            pVStack_70->_parentSetID = index;
            lVar2 = _MI_List_TiledSafeSpawnArea__Add__;
            self_02 = self->_safeSpawnAreas;
            if (self_02 != NULL) {
              pAVar6 = self_02->_items;
              self_02->_version = self_02->_version + 1;
              if (pAVar6 != NULL) {
                uVar1 = self_02->_size;
                if (uVar1 < (uint)pAVar6->length) {
                  self_02->_size = uVar1 + 1;
                  pAVar6->items[(int)uVar1] = pVStack_70;
                }
                else {
                  List_object___AddWithResize
                            (self_02,pVStack_70,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
                goto LAB_076b0890;
              }
            }
            throw_null();
          }
          goto LAB_076b0890;
        }
        Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_TiledSafeSpawnArea__Dispose__);
        puStack_90 = &uStack_80;
      }
      if (self->_cachedSafeSpawnAreas == NULL) break;
      Dictionary_object__object___Add
                (self->_cachedSafeSpawnAreas,self_01,self->_safeSpawnAreas,
                 _MI_Dictionary_SuperMap__List_TiledSafeSpawnArea___Add__);
      self_00 = self->_maps;
      index = index + 1;
    } while (self_00 != NULL);
  }
  throw_null();
}
//@@ 076b0a28 VampireSurvivors.Objects.TilingTileset$$HandleWalkableAreas
void TilingTileset__HandleWalkableAreas
               (TilingTileset *self,void *maps,void *a2)
{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  bool bVar4;
  List_SuperTiled2Unity_SuperMap *self_00;
  UnityEngine_Component *self_01;
  void *pvVar5;
  List_VampireSurvivors_WalkableArea *self_02;
  Array_VampireSurvivors_WalkableArea *pAVar6;
  int index;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  VampireSurvivors_WalkableArea *pVStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  VampireSurvivors_WalkableArea *pVStack_70;
  self_00 = self->_maps;
  uStack_80 = 0;
  puStack_78 = NULL;
  pVStack_70 = NULL;
  if (self_00 != NULL) {
    index = 0;
    do {
      uVar3 = uStack_98;
      if (self_00->_size <= index) {
        return;
      }
      self_01 = List_object___get_Item(self_00,index,_MI_List_SuperMap__get_Item__);
      if (self_01 == NULL) break;
      pvVar5 = Component__GetComponentsInChildren_object_
                         (self_01,_MI_GetComponentsInChildren_WalkableArea___);
      pvVar5 = Enumerable__ToList_object_(pvVar5,_MI_ToList_WalkableArea___);
      if (pvVar5 != NULL) {
        List_object___GetEnumerator(pvVar5,_MI_List_WalkableArea__GetEnumerator__);
        uStack_98 = 0;
        puStack_78 = puStack_90;
        uStack_80 = uVar3;
        pVStack_70 = pVStack_88;
        while (bVar4 = Enumerator_object___MoveNext
                                 ((int)&uStack_80,_MI_Enumerator_WalkableArea__MoveNext__), bVar4) {
          if (pVStack_70 == NULL) {
            throw_null();
          }
          pVStack_70->_parentSetID = index;
          lVar2 = _MI_List_WalkableArea__Add__;
          self_02 = self->_walkableAreas;
          if (self_02 == NULL) {
LAB_076b0c38:
            throw_null();
          }
          pAVar6 = self_02->_items;
          self_02->_version = self_02->_version + 1;
          if (pAVar6 == NULL) goto LAB_076b0c38;
          uVar1 = self_02->_size;
          if (uVar1 < (uint)pAVar6->length) {
            self_02->_size = uVar1 + 1;
            pAVar6->items[(int)uVar1] = pVStack_70;
          }
          else {
            List_object___AddWithResize
                      (self_02,pVStack_70,
                       *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
        }
        Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_WalkableArea__Dispose__);
        puStack_90 = &uStack_80;
      }
      if (self->_cachedWalkableAreas == NULL) break;
      Dictionary_object__object___Add
                (self->_cachedWalkableAreas,self_01,pvVar5,
                 _MI_Dictionary_SuperMap__List_WalkableArea___Add__);
      self_00 = self->_maps;
      index = index + 1;
    } while (self_00 != NULL);
  }
  throw_null();
}
//@@ 076b0cc8 VampireSurvivors.Objects.TilingTileset$$HandleFlyableAreas
void TilingTileset__HandleFlyableAreas
               (TilingTileset *self,void *maps,void *a2)
{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  bool bVar4;
  List_SuperTiled2Unity_SuperMap *self_00;
  UnityEngine_Component *self_01;
  void *pvVar5;
  List_VampireSurvivors_FlyableArea *self_02;
  Array_VampireSurvivors_FlyableArea *pAVar6;
  int index;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  VampireSurvivors_FlyableArea *pVStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  VampireSurvivors_FlyableArea *pVStack_70;
  self_00 = self->_maps;
  uStack_80 = 0;
  puStack_78 = NULL;
  pVStack_70 = NULL;
  if (self_00 != NULL) {
    index = 0;
    do {
      uVar3 = uStack_98;
      if (self_00->_size <= index) {
        return;
      }
      self_01 = List_object___get_Item(self_00,index,_MI_List_SuperMap__get_Item__);
      if (self_01 == NULL) break;
      pvVar5 = Component__GetComponentsInChildren_object_
                         (self_01,_MI_GetComponentsInChildren_FlyableArea___);
      pvVar5 = Enumerable__ToList_object_(pvVar5,_MI_ToList_FlyableArea___);
      if (pvVar5 != NULL) {
        List_object___GetEnumerator(pvVar5,_MI_List_FlyableArea__GetEnumerator__);
        uStack_98 = 0;
        puStack_78 = puStack_90;
        uStack_80 = uVar3;
        pVStack_70 = pVStack_88;
        while (bVar4 = Enumerator_object___MoveNext
                                 ((int)&uStack_80,_MI_Enumerator_FlyableArea__MoveNext__), bVar4) {
          if (pVStack_70 == NULL) {
            throw_null();
          }
          pVStack_70->_parentSetID = index;
          lVar2 = _MI_List_FlyableArea__Add__;
          self_02 = self->_flyableAreas;
          if (self_02 == NULL) {
LAB_076b0ed8:
            throw_null();
          }
          pAVar6 = self_02->_items;
          self_02->_version = self_02->_version + 1;
          if (pAVar6 == NULL) goto LAB_076b0ed8;
          uVar1 = self_02->_size;
          if (uVar1 < (uint)pAVar6->length) {
            self_02->_size = uVar1 + 1;
            pAVar6->items[(int)uVar1] = pVStack_70;
          }
          else {
            List_object___AddWithResize
                      (self_02,pVStack_70,
                       *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
        }
        Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_FlyableArea__Dispose__);
        puStack_90 = &uStack_80;
      }
      if (self->_cachedFlyableAreas == NULL) break;
      Dictionary_object__object___Add
                (self->_cachedFlyableAreas,self_01,pvVar5,
                 _MI_Dictionary_SuperMap__List_FlyableArea___Add__);
      self_00 = self->_maps;
      index = index + 1;
    } while (self_00 != NULL);
  }
  throw_null();
}
//@@ 076b0f68 VampireSurvivors.Objects.TilingTileset$$AddDecalSortingGroups
void TilingTileset__AddDecalSortingGroups
               (TilingTileset *self,void *maps,void *a2)
{
  uint uVar1;
  bool bVar2;
  int value;
  SuperTiled2Unity_SuperMap *map;
  UnityEngine_GameObject *pUVar3;
  void *pvVar4;
  System_String *layerName;
  Nullable_int NVar5;
  UnityEngine_Rendering_SortingGroup *self_00;
  void *a3;
  int index;
  UnityEngine_Component *self_01;
  uint uVar6;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  uStack_70 = 0;
  lStack_68 = 0;
  if (maps != NULL) {
    if (0 < *(int *)((long)maps + 0x18)) {
      index = 0;
      do {
        map = List_object___get_Item(maps,index,_MI_List_SuperMap__get_Item__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)map,NULL,NULL);
        if (bVar2) {
          if (((map == NULL) ||
              (pUVar3 = Component__get_gameObject((UnityEngine_Component *)map,NULL),
              pUVar3 == NULL)) ||
             (pvVar4 = GameObject__GetComponentsInChildren_object_
                                 (pUVar3,true,_MI_GetComponentsInChildren_SuperObjectLayer___),
             pvVar4 == NULL)) goto LAB_076b11f0;
          uVar1 = *(uint *)((long)pvVar4 + 0x18);
          if (0 < (int)uVar1) {
            uVar6 = 0;
            do {
              if (uVar1 <= uVar6) {
                throw_range();
              }
              self_01 = *(UnityEngine_Component **)((long)pvVar4 + (long)(int)uVar6 * 8 + 0x20);
              if (self_01 == NULL) goto LAB_076b11f0;
              bVar2 = Component__TryGetComponent_object_
                                (self_01,&lStack_68,_MI_TryGetComponent_SuperCustomProperties___);
              if (bVar2) {
                if (lStack_68 == 0) goto LAB_076b11f0;
                a3 = NULL;
                layerName = WilsonTiledCustomPropertiesExtensions__GetPropertyValueAsString
                                      (*(void **)(lStack_68 + 0x20),_STR__decalDrawLayer_,
                                       NULL,NULL);
                if ((layerName != NULL) &&
                   (NVar5 = TilingTileset__GetTilemapLayerSortingOrder(self,map,layerName,a3),
                   ((ulong)NVar5 & 0xff) != 0)) {
                  pUVar3 = Component__get_gameObject(self_01,NULL);
                  if (pUVar3 == NULL) goto LAB_076b11f0;
                  self_00 = GameObject__AddComponent_object_
                                      (pUVar3,_MI_AddComponent_SortingGroup___);
                  uStack_78 = 0;
                  Nullable_int____ctor
                            ((Nullable_int)&uStack_78,NVar5.value + 1,_MI_Nullable_int___ctor__);
                  uStack_70 = uStack_78;
                  value = Nullable_int___get_Value
                                    ((Nullable_int)&uStack_70,_MI_Nullable_int__get_Value__);
                  if (self_00 == NULL) goto LAB_076b11f0;
                  SortingGroup__set_sortingOrder(self_00,value,NULL);
                }
              }
              uVar1 = *(uint *)((long)pvVar4 + 0x18);
              uVar6 = uVar6 + 1;
            } while ((int)uVar6 < (int)uVar1);
          }
        }
        index = index + 1;
      } while (index < *(int *)((long)maps + 0x18));
    }
    return;
  }
LAB_076b11f0:
  throw_null();
}
//@@ 076b11f8 VampireSurvivors.Objects.TilingTileset$$AddProps
void TilingTileset__AddProps(TilingTileset *self,void *maps,void *a2)
{
  uint uVar1;
  undefined1 original [8];
  bool bVar2;
  int propType;
  TilingTileset *self_00;
  SuperTiled2Unity_SuperObjectLayer *self_01;
  void *pvVar3;
  void *pvVar4;
  void *self_02;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_03;
  void *pvVar5;
  UnityEngine_Transform *pUVar6;
  Stages_Props_PropController *propController;
  UnityEngine_Transform *self_04;
  UnityEngine_GameObject *pUVar7;
  int index;
  int key;
  System_String *in_x3;
  UnityEngine_Component *pUVar8;
  long lVar9;
  long lVar10;
  ArcadePhysics_static *pAVar11;
  UnityEngine_Component_c *value;
  uint uVar12;
  UnityEngine_Component *self_05;
  long lVar13;
  UnityEngine_Vector3 value_00;
  undefined1 auStack_70 [8];
  SuperTiled2Unity_CustomProperty_c *pSStack_68;
  auStack_70 = (undefined1  [8])0x0;
  pSStack_68 = NULL;
  if (maps != NULL) {
    if (0 < *(int *)((long)maps + 0x18)) {
      index = 0;
      do {
        self_00 = List_object___get_Item(maps,index,_MI_List_SuperMap__get_Item__);
        self_01 = TilingTileset__GetObjectLayer
                            (self_00,(SuperTiled2Unity_SuperMap *)self_00,_STR__Props_,in_x3);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Implicit((UnityEngine_Object *)self_01,NULL);
        if (bVar2) {
          if ((self_01 == NULL) ||
             (pvVar3 = Component__GetComponentsInChildren_object_
                                 ((UnityEngine_Component *)self_01,
                                  _MI_GetComponentsInChildren_SuperObject___), pvVar3 == NULL
             )) goto LAB_076b1844;
          uVar1 = *(uint *)((long)pvVar3 + 0x18);
          if (0 < (int)uVar1) {
            uVar12 = 0;
            do {
              if (uVar1 <= uVar12) {
                throw_range();
              }
              self_05 = *(UnityEngine_Component **)((long)pvVar3 + (long)(int)uVar12 * 8 + 0x20);
              if ((self_05 == NULL) || (*(long *)&self_05[3].field_0x8 == 0)
                 ) goto LAB_076b1844;
              lVar9 = *(long *)(*(long *)&self_05[3].field_0x8 + 0x60);
              if (lVar9 == 0) {
                lVar13 = 0;
              }
              else {
                lVar13 = 0;
                if (0 < *(int *)(lVar9 + 0x18)) {
                  lVar13 = lVar9;
                }
              }
              value = self_05[2].klass;
              propType = Enum__Parse_Int32Enum_((System_String *)value,_MI_Parse_PropType___);
              pvVar4 = Component__GetComponent_object_
                                 (self_05,_MI_GetComponent_SuperCustomProperties___);
              if ((pvVar4 == NULL) ||
                 (pvVar4 = *(void **)((long)pvVar4 + 0x20), pvVar4 == NULL)) {
                self_02 = (void *)object_new(_List_CustomProperty__TypeInfo);
                List_object____ctor(self_02,_MI_List_CustomProperty___ctor__);
              }
              else {
                self_02 = (void *)object_new(_List_CustomProperty__TypeInfo);
                List_object____ctor(self_02,pvVar4,_MI_List_CustomProperty___ctor__);
              }
              pvVar4 = (void *)object_new(_List_PhysicsGroup__TypeInfo);
              List_object____ctor(pvVar4,_MI_List_PhysicsGroup___ctor__);
              bVar2 = SuperTileExtensions__GetPropertyValueAsBool
                                (*(SuperTiled2Unity_SuperTile **)&self_05[3].field_0x8,
                                 _STR__PlayerWall_,NULL);
              self_03 = self->_tileShapeCollisionGroups;
              if (bVar2) {
                if (self_03 == NULL)
                goto LAB_076b1844;
                key = 1;
              }
              else {
                if (self_03 == NULL)
                goto LAB_076b1844;
                key = 0;
              }
              pvVar5 = Dictionary_Int32Enum__object___get_Item
                                 (self_03,key,
                                  _MI_Dictionary_WallCollisionType__PhysicsGroup__get_Item__);
              lVar9 = _MI_List_PhysicsGroup__Add__;
              if (pvVar4 == NULL) goto LAB_076b1844;
              lVar10 = *(long *)((long)pvVar4 + 0x10);
              *(int *)((long)pvVar4 + 0x1c) = *(int *)((long)pvVar4 + 0x1c) + 1;
              if (lVar10 == 0) goto LAB_076b1844;
              uVar1 = *(uint *)((long)pvVar4 + 0x18);
              if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                *(uint *)((long)pvVar4 + 0x18) = uVar1 + 1;
                *(void **)(lVar10 + (long)(int)uVar1 * 8 + 0x20) = pvVar5;
              }
              else {
                List_object___AddWithResize
                          (pvVar4,pvVar5,
                           *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
              }
              bVar2 = WilsonTiledCustomPropertiesExtensions__GetPropertyValueAsBool
                                (self_02,_STR__IgnoreProjectiles_,NULL);
              if (!bVar2) {
                if (self->_tileShapeCollisionGroups ==
                    NULL) goto LAB_076b1844;
                pvVar5 = Dictionary_Int32Enum__object___get_Item
                                   (self->_tileShapeCollisionGroups,2,
                                    _MI_Dictionary_WallCollisionType__PhysicsGroup__get_Item__);
                lVar9 = _MI_List_PhysicsGroup__Add__;
                lVar10 = *(long *)((long)pvVar4 + 0x10);
                *(int *)((long)pvVar4 + 0x1c) = *(int *)((long)pvVar4 + 0x1c) + 1;
                if (lVar10 == 0) goto LAB_076b1844;
                uVar1 = *(uint *)((long)pvVar4 + 0x18);
                if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                  *(uint *)((long)pvVar4 + 0x18) = uVar1 + 1;
                  *(void **)(lVar10 + (long)(int)uVar1 * 8 + 0x20) = pvVar5;
                }
                else {
                  List_object___AddWithResize
                            (pvVar4,pvVar5,
                             *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                }
              }
              bVar2 = CustomPropertyListExtensions__TryGetProperty
                                (self_02,_STR__namedProp_,
                                 (SuperTiled2Unity_CustomProperty *)&pSStack_68,NULL);
              in_x3 = NULL;
              if (bVar2) {
                if (pSStack_68 == NULL) goto LAB_076b1844;
                in_x3 = *(System_String **)&pSStack_68->field_0x20;
              }
              if (self->_propFactory == NULL) goto LAB_076b1844;
              bVar2 = PropFactory__GetPropPrefab
                                (self->_propFactory,propType,
                                 (Stages_Props_PropController *)auStack_70,
                                 NULL);
              original = auStack_70;
              if (bVar2) {
                pUVar6 = Component__get_transform(self_05,NULL);
                if (pUVar6 == NULL) goto LAB_076b1844;
                pUVar6 = Transform__get_parent(pUVar6,NULL);
                if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                }
                propController =
                     Object__Instantiate_object_
                               ((void *)original,pUVar6,_MI_Instantiate_PropController___);
                if (propController == NULL)
                goto LAB_076b1844;
                pUVar6 = Component__get_transform
                                   ((UnityEngine_Component *)propController,NULL);
                self_04 = Component__get_transform(self_05,NULL);
                if ((self_04 == NULL) ||
                   (value_00 = Transform__get_position(self_04,NULL),
                   pUVar6 == NULL)) goto LAB_076b1844;
                Transform__set_position(pUVar6,value_00,NULL);
                pUVar8 = self_05;
                (*propController->klass->vt_Init)
                          (propController,propType,lVar13,pvVar4,self_05,self_02,
                           propController->klass->mi_Init);
                pUVar7 = Component__get_gameObject(self_05,NULL);
                Object__Destroy((UnityEngine_Object *)pUVar7,NULL);
                self_05 = pUVar8;
              }
              else {
                pUVar7 = Component__get_gameObject(self_05,NULL);
                if ((pUVar7 == NULL) ||
                   (propController =
                         GameObject__AddComponent_object_(pUVar7,_MI_AddComponent_PropController___)
                   , propController == NULL))
                goto LAB_076b1844;
                (*propController->klass->vt_Init)
                          (propController,propType,lVar13,pvVar4,self_05,self_02,
                           propController->klass->mi_Init);
              }
              TilingTileset__CacheProp(self,propType,propController,in_x3,self_05);
              uVar1 = *(uint *)((long)pvVar3 + 0x18);
              uVar12 = uVar12 + 1;
            } while ((int)uVar12 < (int)uVar1);
          }
        }
        index = index + 1;
      } while (index < *(int *)((long)maps + 0x18));
    }
    if (cRam000000000862ed14 == '\0') {
      cRam000000000862ed14 = '\x01';
    }
    pAVar11 = ArcadePhysics_TypeInfo->statics;
    if ((pAVar11->s_scene != NULL) &&
       (pAVar11->s_scene->physics != NULL)) {
      if (cRam00000000086360fc == '\0') {
        cRam00000000086360fc = '\x01';
        pAVar11 = ArcadePhysics_TypeInfo->statics;
      }
      if (pAVar11->s_world != NULL) {
        World__reloadStaticTrees(pAVar11->s_world,NULL);
        return;
      }
    }
  }
LAB_076b1844:
  throw_null();
}
//@@ 076b1b70 VampireSurvivors.Objects.TilingTileset$$CacheProp
void TilingTileset__CacheProp
               (TilingTileset *self,int propType,
               Stages_Props_PropController *propController,System_String *propName,
               void *a4)
{
  bool bVar1;
  Wilson_PropCollection_T_ *pWVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *self_01;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality
                    ((UnityEngine_Object *)propController,NULL,NULL);
  if (!bVar1) {
    return;
  }
  if (propName != NULL) {
    if (self->_cachedPropsByName == NULL) goto LAB_076b1da8;
    bVar1 = Dictionary_object__object___ContainsKey
                      (self->_cachedPropsByName,propName,
                       _MI_Dictionary_string__PropCollection_PropController___ContainsKey__);
    if (!bVar1) {
      self_01 = self->_cachedPropsByName;
      pWVar2 = (Wilson_PropCollection_T_ *)object_new(_PropCollection_PropController__TypeInfo);
      PropCollection_object____ctor(pWVar2,_MI_PropCollection_PropController___ctor__);
      if (self_01 == NULL) goto LAB_076b1da8;
      Dictionary_object__object___Add
                (self_01,propName,pWVar2,
                 _MI_Dictionary_string__PropCollection_PropController___Add__);
    }
    if ((self->_cachedPropsByName == NULL) ||
       (pWVar2 = Dictionary_object__object___get_Item
                           (self->_cachedPropsByName,propName,
                            _MI_Dictionary_string__PropCollection_PropController___get_Item__),
       pWVar2 == NULL)) goto LAB_076b1da8;
    PropCollection_object___Add(pWVar2,propController,_MI_PropCollection_PropController__Add__);
  }
  if (self->_cachedPropsByType != NULL) {
    bVar1 = Dictionary_Int32Enum__object___ContainsKey
                      (self->_cachedPropsByType,propType,
                       _MI_Dictionary_PropType__PropCollection_PropController___ContainsKey__);
    if (!bVar1) {
      self_00 = self->_cachedPropsByType;
      pWVar2 = (Wilson_PropCollection_T_ *)object_new(_PropCollection_PropController__TypeInfo);
      PropCollection_object____ctor(pWVar2,_MI_PropCollection_PropController___ctor__);
      if (self_00 == NULL) goto LAB_076b1da8;
      Dictionary_Int32Enum__object___Add
                (self_00,propType,pWVar2,
                 _MI_Dictionary_PropType__PropCollection_PropController___Add__);
    }
    if ((self->_cachedPropsByType != NULL) &&
       (pWVar2 = Dictionary_Int32Enum__object___get_Item
                           (self->_cachedPropsByType,propType,
                            _MI_Dictionary_PropType__PropCollection_PropController___get_Item__),
       pWVar2 != NULL)) {
      PropCollection_object___Add(pWVar2,propController,_MI_PropCollection_PropController__Add__);
      return;
    }
  }
LAB_076b1da8:
  throw_null();
}
//@@ 076b1dac VampireSurvivors.Objects.TilingTileset$$GetPropsByType
void * TilingTileset__GetPropsByType
                 (TilingTileset *self,int propType,void *a2)
{
  bool bVar1;
  Wilson_PropCollection_T_ *self_00;
  Wilson_PropCollection_T_ *pWStack_28;
  pWStack_28 = NULL;
  if (self->_cachedPropsByType == NULL) {
LAB_076b1e8c:
    throw_null();
  }
  bVar1 = Dictionary_Int32Enum__object___TryGetValue
                    (self->_cachedPropsByType,propType,&pWStack_28,
                     _MI_Dictionary_PropType__PropCollection_PropController___TryGetValue__);
  if (!bVar1) {
    self_00 = (Wilson_PropCollection_T_ *)object_new(_PropCollection_PropController__TypeInfo);
    PropCollection_object____ctor(self_00,_MI_PropCollection_PropController___ctor__);
    if (self->_cachedPropsByType == NULL)
    goto LAB_076b1e8c;
    Dictionary_Int32Enum__object___Add
              (self->_cachedPropsByType,propType,self_00,
               _MI_Dictionary_PropType__PropCollection_PropController___Add__);
    pWStack_28 = self_00;
  }
  return pWStack_28;
}
//@@ 076b1e90 VampireSurvivors.Objects.TilingTileset$$GetPropsByName
void * TilingTileset__GetPropsByName
                 (TilingTileset *self,System_String *propName,void *a2)
{
  bool bVar1;
  Wilson_PropCollection_T_ *self_00;
  Wilson_PropCollection_T_ *pWStack_28;
  pWStack_28 = NULL;
  if (self->_cachedPropsByName == NULL) {
LAB_076b1f70:
    throw_null();
  }
  bVar1 = Dictionary_object__object___TryGetValue
                    (self->_cachedPropsByName,propName,&pWStack_28,
                     _MI_Dictionary_string__PropCollection_PropController___TryGetValue__);
  if (!bVar1) {
    self_00 = (Wilson_PropCollection_T_ *)object_new(_PropCollection_PropController__TypeInfo);
    PropCollection_object____ctor(self_00,_MI_PropCollection_PropController___ctor__);
    if (self->_cachedPropsByName == NULL) goto LAB_076b1f70;
    Dictionary_object__object___Add
              (self->_cachedPropsByName,propName,self_00,
               _MI_Dictionary_string__PropCollection_PropController___Add__);
    pWStack_28 = self_00;
  }
  return pWStack_28;
}
//@@ 076af3a0 VampireSurvivors.Objects.TilingTileset$$IsUsingVSPhysics
bool TilingTileset__IsUsingVSPhysics
               (TilingTileset *self,void *maps,void *a2)
{
  undefined8 uVar1;
  SuperTiled2Unity_SuperMap *map;
  bool bVar2;
  bool bVar3;
  System_String *layerName;
  PhaserTilemap *self_00;
  void *a3;
  uint uVar4;
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  SuperTiled2Unity_SuperMap *pSStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  SuperTiled2Unity_SuperMap *pSStack_90;
  void *pvStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  SuperTiled2Unity_SuperMap *pSStack_70;
  uStack_80 = 0;
  uStack_78 = 0;
  pSStack_70 = NULL;
  pSStack_90 = NULL;
  pvStack_88 = NULL;
  uStack_a0 = 0;
  puStack_98 = NULL;
  if (maps == NULL) {
    throw_null();
  }
  List_object___GetEnumerator(maps,_MI_List_SuperMap__GetEnumerator__);
  pSStack_70 = pSStack_a8;
  do {
    do {
      uVar1 = uStack_b8;
      bVar2 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_SuperMap__MoveNext__);
      map = pSStack_70;
      if (!bVar2) {
        bVar2 = false;
        goto LAB_076af624;
      }
      pvStack_88 = NULL;
      if (self->_cachedMapSuperTilesLayers == NULL) {
        throw_null();
      }
      a3 = _MI_Dictionary_SuperMap__List_SuperTileLayer___TryGetValue__;
      bVar2 = Dictionary_object__object___TryGetValue
                        (self->_cachedMapSuperTilesLayers,pSStack_70,&pvStack_88,
                         _MI_Dictionary_SuperMap__List_SuperTileLayer___TryGetValue__);
    } while (!bVar2);
    if (pvStack_88 == NULL) {
      throw_null();
    }
    List_object___GetEnumerator(pvStack_88,_MI_List_SuperTileLayer__GetEnumerator__);
    uStack_b8 = 0;
    puStack_98 = puStack_b0;
    uStack_a0 = uVar1;
    pSStack_90 = pSStack_a8;
    do {
      do {
        bVar2 = Enumerator_object___MoveNext
                          ((int)&uStack_a0,_MI_Enumerator_SuperTileLayer__MoveNext__);
        if (!bVar2) {
          uVar4 = 2;
          goto LAB_076af5a8;
        }
        if (pSStack_90 == NULL) {
          throw_null();
        }
        layerName = Object__get_name((UnityEngine_Object *)pSStack_90,NULL);
        self_00 = TilingTileset__GetPhaserTilemapFromLayer(self,map,layerName,a3);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar3 = Object__op_Inequality
                          ((UnityEngine_Object *)self_00,NULL,NULL);
      } while (!bVar3);
      if (self_00 == NULL) {
        throw_null();
      }
      bVar3 = PhaserTilemap__get_HasOldStyleTileCollisions(self_00,NULL);
    } while (!bVar3);
    uVar4 = 6;
LAB_076af5a8:
    Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_SuperTileLayer__Dispose__);
    puStack_b0 = &uStack_a0;
  } while ((uVar4 | 2) == 2);
LAB_076af624:
  Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_SuperMap__Dispose__);
  return bVar2;
}
//@@ 076aec0c VampireSurvivors.Objects.TilingTileset$$GetPosByIndex
UnityEngine_Vector2 TilingTileset__GetPosByIndex(int index,SuperTiled2Unity_SuperMap *map,void *a2)
{
  System_ArgumentOutOfRangeException *self;
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  if (map == NULL) {
    throw_null();
  }
  fVar3 = 0.0;
  if (index < 2) {
    fVar2 = 0.0;
    if (index == 0) {
LAB_076aeca8:
      fVar3 = fVar2;
      fVar2 = 0.0;
      goto LAB_076aecac;
    }
    if (index != 1) {
LAB_076aec74:
      init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
      self = (System_ArgumentOutOfRangeException *)object_new();
      ArgumentOutOfRangeException___ctor(self,NULL);
      uVar1 = init_method_metadata(&MI_GetPosByIndex__);
      throw_exc(self,uVar1);
    }
  }
  else {
    fVar3 = (float)(map->m_TileHeight * map->m_Height) * 0.01;
    fVar2 = fVar3;
    if (index == 2) goto LAB_076aeca8;
    if (index != 3) goto LAB_076aec74;
  }
  fVar2 = -((float)(map->m_TileWidth * map->m_Width) * 0.01);
LAB_076aecac:
  UVar4.y = fVar3;
  UVar4.x = fVar2;
  return UVar4;
}
//@@ 076b2104 VampireSurvivors.Objects.TilingTileset$$GetCharactersUsed
void * TilingTileset__GetCharactersUsed
                 (TilingTileset *self,SuperTiled2Unity_SuperMap *map,
                 void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  System_Collections_Generic_List_T_ *self_00;
  TilingTileset *self_01;
  SuperTiled2Unity_SuperObjectLayer *self_02;
  TilingTileset *self_03;
  SuperTiled2Unity_SuperObjectLayer *self_04;
  void *pvVar5;
  void *pvVar6;
  SuperTiled2Unity_SuperCustomProperties *self_05;
  UnityEngine_Object *x;
  PlayerOptionsData *pVVar7;
  void *in_x3;
  UnityEngine_Component *self_06;
  UnityEngine_Component_c *value;
  System_String *value_00;
  uint uVar8;
  System_Enum SStack_80;
  undefined8 uStack_78;
  int iStack_70;
  SuperTiled2Unity_CustomProperty_c *pSStack_68;
  pSStack_68 = NULL;
  self_00 = (System_Collections_Generic_List_T_ *)object_new(_List_CharacterType__TypeInfo);
  List_Int32Enum____ctor(self_00,_MI_List_CharacterType___ctor__);
  self_02 = TilingTileset__GetObjectLayer(self_01,map,_STR__Scripts_,in_x3);
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam0000000008647804 == '\0') {
    cRam0000000008647804 = '\x01';
  }
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if (AdventureManager_TypeInfo->statics->IsInAdventureMode == false) {
    self_04 = NULL;
  }
  else {
    iStack_70 = self->_stageType;
    SStack_80.klass = _StageType_TypeInfo;
    uStack_78 = 0xffffffffffffffff;
    self_03 = (TilingTileset *)Enum__ToString(&SStack_80,NULL);
    self_04 = TilingTileset__GetObjectLayer(self_03,map,(System_String *)self_03,in_x3);
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)self_02,NULL,NULL);
  if (bVar3) {
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Equality((UnityEngine_Object *)self_04,NULL,NULL)
    ;
    if (bVar3) {
      return self_00;
    }
  }
  if (self_02 != NULL) {
    pvVar5 = Component__GetComponentsInChildren_object_
                       ((UnityEngine_Component *)self_02,_MI_GetComponentsInChildren_SuperObject___)
    ;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Inequality
                      ((UnityEngine_Object *)self_04,NULL,NULL);
    if (bVar3) {
      if ((self_04 == NULL) ||
         (pvVar6 = Component__GetComponentsInChildren_object_
                             ((UnityEngine_Component *)self_04,
                              _MI_GetComponentsInChildren_SuperObject___), pvVar6 == NULL))
      goto LAB_076b2704;
      if (*(long *)((long)pvVar6 + 0x18) != 0) {
        pvVar5 = Enumerable__Concat_object_(pvVar5,pvVar6,_MI_Concat_SuperObject___);
        pvVar5 = Enumerable__ToArray_object_(pvVar5,_MI_ToArray_SuperObject___);
      }
    }
    if (pvVar5 != NULL) {
      uVar1 = *(uint *)((long)pvVar5 + 0x18);
      if (0 < (int)uVar1) {
        uVar8 = 0;
        do {
          if (uVar1 <= uVar8) {
            throw_range();
          }
          self_06 = *(UnityEngine_Component **)((long)pvVar5 + (long)(int)uVar8 * 8 + 0x20);
          if (self_06 == NULL) goto LAB_076b2704;
          bVar3 = String__op_Equality(self_06[1].m_CachedPtr.m_value,_STR__CFF_,NULL);
          if (bVar3) {
            self_05 = Component__GetComponent_object_
                                (self_06,_MI_GetComponent_SuperCustomProperties___);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality
                              ((UnityEngine_Object *)self_05,NULL,NULL);
            if (bVar3) {
              if (self_05 == NULL) goto LAB_076b2704;
              bVar3 = SuperCustomProperties__TryGetCustomProperty
                                (self_05,_STR__cffCharacterType_,
                                 (SuperTiled2Unity_CustomProperty *)&pSStack_68,NULL);
              if (bVar3) {
                if (pSStack_68 == NULL) goto LAB_076b2704;
                value_00 = *(System_String **)&pSStack_68->field_0x20;
                iVar4 = Enum__Parse_Int32Enum_(value_00,_MI_Parse_CharacterType___);
                lVar2 = _MI_List_CharacterType__Add__;
                if (iVar4 != 0) {
                  if (self_00 == NULL) goto LAB_076b2704;
                  pvVar6 = self_00[2]._syncRoot;
                  *(int *)((long)&self_00[3]._syncRoot + 4) =
                       *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
                  if (pvVar6 == NULL) goto LAB_076b2704;
                  uVar1 = *(uint *)&self_00[3]._syncRoot;
                  if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
                    *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
                    *(int *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = iVar4;
                  }
                  else {
                    List_Int32Enum___AddWithResize
                              (self_00,iVar4,
                               *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                  }
                }
              }
            }
          }
          bVar3 = String__op_Equality(self_06[1].m_CachedPtr.m_value,_STR__AdventureMerchant_,
                                      NULL);
          if ((bVar3) ||
             (bVar3 = String__op_Equality(self_06[1].m_CachedPtr.m_value,_STR__CustomMerchant_,
                                          NULL), bVar3)) {
            x = Component__GetComponent_object_(self_06,_MI_GetComponent_SuperCustomProperties___);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality(x,NULL,NULL);
            if ((bVar3) &&
               (bVar3 = String__op_Inequality((System_String *)self_06[2].klass,_STR___,NULL)
               , bVar3)) {
              value = self_06[2].klass;
              iVar4 = Enum__Parse_Int32Enum_((System_String *)value,_MI_Parse_CharacterType___);
              lVar2 = _MI_List_CharacterType__Add__;
              if (iVar4 != 0) {
                if (self_00 == NULL) goto LAB_076b2704;
                pvVar6 = self_00[2]._syncRoot;
                *(int *)((long)&self_00[3]._syncRoot + 4) =
                     *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
                if (pvVar6 == NULL) goto LAB_076b2704;
                uVar1 = *(uint *)&self_00[3]._syncRoot;
                if (uVar1 < *(uint *)((long)pvVar6 + 0x18)) {
                  *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
                  *(int *)((long)pvVar6 + (long)(int)uVar1 * 4 + 0x20) = iVar4;
                }
                else {
                  List_Int32Enum___AddWithResize
                            (self_00,iVar4,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
              }
            }
          }
          uVar1 = *(uint *)((long)pvVar5 + 0x18);
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (int)uVar1);
      }
      if (((self->_playerOptions != NULL) &&
          (pVVar7 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar7 != NULL)) &&
         (pVVar7->UnlockedCharacters != NULL)) {
        bVar3 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar7->UnlockedCharacters,0x40,
                           _MI_List_CharacterType__Contains__);
        lVar2 = _MI_List_CharacterType__Add__;
        if (bVar3) {
          return self_00;
        }
        if (self_00 != NULL) {
          pvVar5 = self_00[2]._syncRoot;
          *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
          if (pvVar5 != NULL) {
            uVar1 = *(uint *)&self_00[3]._syncRoot;
            if (uVar1 < *(uint *)((long)pvVar5 + 0x18)) {
              *(uint *)&self_00[3]._syncRoot = uVar1 + 1;
              *(undefined4 *)((long)pvVar5 + (long)(int)uVar1 * 4 + 0x20) = 0x40;
              return self_00;
            }
            List_Int32Enum___AddWithResize
                      (self_00,0x40,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            return self_00;
          }
        }
      }
    }
  }
LAB_076b2704:
  throw_null();
}
//@@ 076b270c VampireSurvivors.Objects.TilingTileset$$GetAllMerchants
void * TilingTileset__GetAllMerchants(TilingTileset *self,void *a1)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  void *self_00;
  TilingTileset *pVVar4;
  SuperTiled2Unity_SuperObjectLayer *self_01;
  SuperTiled2Unity_SuperMap *map;
  SuperTiled2Unity_SuperObjectLayer *self_02;
  void *pvVar5;
  void *second;
  UnityEngine_Object *x;
  System_Tuple_T1__T2_ *self_03;
  undefined8 *puVar6;
  void *extraout_x1;
  void *a1_00;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *in_x3;
  long lVar7;
  UnityEngine_Component *self_04;
  uint uVar8;
  System_Enum SStack_78;
  undefined8 uStack_70;
  int iStack_68;
  if ((bRam000000000864fb6d & 1) == 0) {
    bRam000000000864fb6d = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(_List_Tuple_SuperObject__SuperCustomProperties___TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_Tuple_SuperObject__SuperCustomProperties____ctor__);
  pVVar4 = (TilingTileset *)TilingTileset__get_DefaultMap(self,a1_00);
  self_01 = TilingTileset__GetObjectLayer
                      (pVVar4,(SuperTiled2Unity_SuperMap *)pVVar4,_STR__Scripts_,in_x3);
  pvVar5 = extraout_x1_00;
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
    pvVar5 = extraout_x1_01;
  }
  if (cRam0000000008647804 == '\0') {
    cRam0000000008647804 = '\x01';
    pvVar5 = extraout_x1_02;
  }
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
    pvVar5 = extraout_x1_03;
  }
  if (AdventureManager_TypeInfo->statics->IsInAdventureMode == false) {
    self_02 = NULL;
  }
  else {
    map = TilingTileset__get_DefaultMap(self,pvVar5);
    SStack_78.klass = _StageType_TypeInfo;
    iStack_68 = self->_stageType;
    uStack_70 = 0xffffffffffffffff;
    pVVar4 = (TilingTileset *)Enum__ToString(&SStack_78,NULL);
    self_02 = TilingTileset__GetObjectLayer(pVVar4,map,(System_String *)pVVar4,in_x3);
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)self_01,NULL,NULL);
  if (bVar3) {
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Equality((UnityEngine_Object *)self_02,NULL,NULL)
    ;
    if (bVar3) {
      return self_00;
    }
  }
  if (self_01 != NULL) {
    pvVar5 = Component__GetComponentsInChildren_object_
                       ((UnityEngine_Component *)self_01,_MI_GetComponentsInChildren_SuperObject___)
    ;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Inequality
                      ((UnityEngine_Object *)self_02,NULL,NULL);
    if (bVar3) {
      if ((self_02 == NULL) ||
         (second = Component__GetComponentsInChildren_object_
                             ((UnityEngine_Component *)self_02,
                              _MI_GetComponentsInChildren_SuperObject___), second == NULL))
      goto LAB_076b2b4c;
      if (*(long *)((long)second + 0x18) != 0) {
        pvVar5 = Enumerable__Concat_object_(pvVar5,second,_MI_Concat_SuperObject___);
        pvVar5 = Enumerable__ToArray_object_(pvVar5,_MI_ToArray_SuperObject___);
      }
    }
    if (pvVar5 != NULL) {
      uVar1 = *(uint *)((long)pvVar5 + 0x18);
      if (0 < (int)uVar1) {
        uVar8 = 0;
        do {
          if (uVar1 <= uVar8) {
            throw_range();
          }
          self_04 = *(UnityEngine_Component **)((long)pvVar5 + (long)(int)uVar8 * 8 + 0x20);
          if (self_04 == NULL) goto LAB_076b2b4c;
          bVar3 = String__op_Equality(self_04[1].m_CachedPtr.m_value,_STR__AdventureMerchant_,
                                      NULL);
          if ((bVar3) ||
             (bVar3 = String__op_Equality(self_04[1].m_CachedPtr.m_value,_STR__CustomMerchant_,
                                          NULL), bVar3)) {
            x = Component__GetComponent_object_(self_04,_MI_GetComponent_SuperCustomProperties___);
            if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
            }
            bVar3 = Object__op_Inequality(x,NULL,NULL);
            if ((bVar3) &&
               (bVar3 = String__op_Inequality((System_String *)self_04[2].klass,_STR___,NULL)
               , bVar3)) {
              self_03 = (System_Tuple_T1__T2_ *)
                        object_new(_Tuple_SuperObject__SuperCustomProperties__TypeInfo);
              Tuple_object__object____ctor
                        (self_03,self_04,x,_MI_Tuple_SuperObject__SuperCustomProperties___ctor__);
              lVar2 = _MI_List_Tuple_SuperObject__SuperCustomProperties___Add__;
              if (self_00 == NULL) goto LAB_076b2b4c;
              lVar7 = *(long *)((long)self_00 + 0x10);
              *(int *)((long)self_00 + 0x1c) = *(int *)((long)self_00 + 0x1c) + 1;
              if (lVar7 == 0) goto LAB_076b2b4c;
              uVar1 = *(uint *)((long)self_00 + 0x18);
              if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                *(uint *)((long)self_00 + 0x18) = uVar1 + 1;
                puVar6 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                *puVar6 = self_03;
              }
              else {
                List_object___AddWithResize
                          (self_00,self_03,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
            }
          }
          uVar1 = *(uint *)((long)pvVar5 + 0x18);
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (int)uVar1);
      }
      return self_00;
    }
  }
LAB_076b2b4c:
  throw_null();
}
//@@ 076a9524 VampireSurvivors.Objects.TilingTileset$$HandleCustomScriptProperties
void TilingTileset__HandleCustomScriptProperties
               (TilingTileset *self,SuperTiled2Unity_SuperMap *map,void *a2
               )
{
  bool bVar1;
  uint uVar2;
  TilingTileset *pVVar3;
  SuperTiled2Unity_SuperObjectLayer *self_00;
  SuperTiled2Unity_SuperObjectLayer *self_01;
  void *pvVar4;
  void *second;
  void *a2_00;
  void *in_x3;
  SuperTiled2Unity_SuperObject *superObject;
  System_String *s;
  long lVar5;
  System_Enum SStack_78;
  undefined8 uStack_70;
  int iStack_68;
  pVVar3 = self;
  if ((bRam000000000864fb6e & 1) == 0) {
    pVVar3 = (TilingTileset *)init_metadata(&STR__AdventureMerchant_);
    bRam000000000864fb6e = 1;
  }
  self_00 = TilingTileset__GetObjectLayer(pVVar3,map,_STR__Scripts_,in_x3);
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam0000000008647804 == '\0') {
    cRam0000000008647804 = '\x01';
  }
  if (*(int *)&AdventureManager_TypeInfo->field_0xe4 == 0) {
  }
  if (AdventureManager_TypeInfo->statics->IsInAdventureMode == false) {
    self_01 = NULL;
  }
  else {
    iStack_68 = self->_stageType;
    SStack_78.klass = _StageType_TypeInfo;
    uStack_70 = 0xffffffffffffffff;
    pVVar3 = (TilingTileset *)Enum__ToString(&SStack_78,NULL);
    self_01 = TilingTileset__GetObjectLayer(pVVar3,map,(System_String *)pVVar3,in_x3);
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL);
  if (bVar1) {
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)self_01,NULL,NULL)
    ;
    if (bVar1) {
      return;
    }
  }
  if (self_00 != NULL) {
    pvVar4 = Component__GetComponentsInChildren_object_
                       ((UnityEngine_Component *)self_00,_MI_GetComponentsInChildren_SuperObject___)
    ;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    a2_00 = NULL;
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)self_01,NULL,NULL);
    if (bVar1) {
      if ((self_01 == NULL) ||
         (second = Component__GetComponentsInChildren_object_
                             ((UnityEngine_Component *)self_01,
                              _MI_GetComponentsInChildren_SuperObject___), second == NULL))
      goto LAB_076a9cb8;
      if (*(long *)((long)second + 0x18) != 0) {
        a2_00 = _MI_Concat_SuperObject___;
        pvVar4 = Enumerable__Concat_object_(pvVar4,second,_MI_Concat_SuperObject___);
        pvVar4 = Enumerable__ToArray_object_(pvVar4,_MI_ToArray_SuperObject___);
      }
    }
    if (pvVar4 != NULL) {
      uVar2 = *(uint *)((long)pvVar4 + 0x18);
      if (0 < (int)uVar2) {
        lVar5 = 0;
        do {
          if (uVar2 <= (uint)lVar5) {
            throw_range();
          }
          superObject = *(SuperTiled2Unity_SuperObject **)((long)pvVar4 + lVar5 * 8 + 0x20);
          if (superObject == NULL) goto LAB_076a9cb8;
          s = superObject->m_TiledName;
          uVar2 = _PrivateImplementationDetails___ComputeStringHash(s,NULL);
          if (0x480d340f < uVar2) {
            if (uVar2 < 0xa70c872d) {
              if (uVar2 < 0x5fd6fd88) {
                if (uVar2 == 0x5950caee) {
                  a2_00 = NULL;
                  bVar1 = String__op_Equality(s,_STR__CFF_,NULL);
                  if (bVar1) {
                    TilingTileset__SpawnCoffin(self,superObject,a2_00);
                    goto LAB_076a9c88;
                  }
                }
                else if (uVar2 == 0x5fd6fd87) {
                  a2_00 = NULL;
                  bVar1 = String__op_Equality(s,_STR__AdventureMerchant_,NULL);
                  if (bVar1) {
                    TilingTileset__SpawnAdventureMerchant(self,superObject,a2_00);
                    goto LAB_076a9c88;
                  }
                }
              }
              else if (uVar2 == 0xa0ec477c) {
                a2_00 = NULL;
                bVar1 = String__op_Equality(s,_STR__PlayerStart_,NULL);
                if (bVar1) {
                  TilingTileset__SetPlayerStartFromSuperObject(self,superObject,a2_00);
                  goto LAB_076a9c88;
                }
              }
              else if (uVar2 == 0xa70c872c) {
                a2_00 = NULL;
                bVar1 = String__op_Equality(s,_STR__RELIC_,NULL);
                if (bVar1) {
                  TilingTileset__SpawnRelicAt(self,superObject,a2_00);
                  goto LAB_076a9c88;
                }
              }
            }
            else if (uVar2 < 0xcc72d549) {
              if (uVar2 == 0xb7c10361) {
                a2_00 = NULL;
                bVar1 = String__op_Equality(s,_STR__Weapon_,NULL);
                if (bVar1) {
                  TilingTileset__SpawnWeaponAt(self,superObject,a2_00);
                  goto LAB_076a9c88;
                }
              }
              else if (uVar2 == 0xcc72d548) {
                a2_00 = NULL;
                bVar1 = String__op_Equality(s,_STR__ARCANACHEST_,NULL);
                if (bVar1) {
                  TilingTileset__SpawnArcanaChestAt(self,superObject,a2_00);
                  goto LAB_076a9c88;
                }
              }
            }
            else if (uVar2 == 0xd9cdec69) {
              a2_00 = NULL;
              bVar1 = String__op_Equality(s,_STR__Yellow_,NULL);
              if (bVar1) {
                TilingTileset__SpawnYellowAt(self,superObject,a2_00);
                goto LAB_076a9c88;
              }
            }
            else if (uVar2 == 0xf7f6f56a) {
              a2_00 = NULL;
              bVar1 = String__op_Equality(s,_STR__Mortarion_,NULL);
              if (bVar1) {
                TilingTileset__SetMortarionStartFromSuperObject(self,superObject,a2_00);
                goto LAB_076a9c88;
              }
            }
            else if (uVar2 == 0xf812573b) {
              a2_00 = NULL;
              bVar1 = String__op_Equality(s,_STR__tilep_,NULL);
              if (bVar1) goto LAB_076a9c88;
            }
            goto LAB_076a9c7c;
          }
          if (uVar2 < 0x2328759e) {
            if (0x1f648006 < uVar2) {
              if (uVar2 == 0x1faf7efe) {
                a2_00 = NULL;
                bVar1 = String__op_Equality(s,_STR__TELEPORT_,NULL);
                if (bVar1) {
                  TilingTileset__LinkTeleporters(self,superObject,a2_00);
                  goto LAB_076a9c88;
                }
              }
              else if (uVar2 == 0x2328759d) {
                a2_00 = NULL;
                bVar1 = String__op_Equality(s,_STR__ASTRORELAY_,NULL);
                if (bVar1) {
                  TilingTileset__SpawnAstropathicRelay(self,superObject,a2_00);
                  goto LAB_076a9c88;
                }
              }
              goto LAB_076a9c7c;
            }
            if (uVar2 != 0x31b41c1) {
              if (uVar2 == 0x1f648006) {
                a2_00 = NULL;
                bVar1 = String__op_Equality(s,_STR__Item_,NULL);
                if (bVar1) {
                  TilingTileset__SpawnItemAt(self,superObject,a2_00);
                  goto LAB_076a9c88;
                }
              }
              goto LAB_076a9c7c;
            }
            a2_00 = NULL;
            bVar1 = String__op_Equality(s,_STR__PARTO_,NULL);
            if (!bVar1) goto LAB_076a9c7c;
            TilingTileset__GetMoongateData(self,superObject,a2_00);
          }
          else {
            if (uVar2 < 0x37a8de6b) {
              if (uVar2 == 0x25ff23ac) {
                a2_00 = NULL;
                bVar1 = String__op_Equality(s,_STR__Rescue_,NULL);
                if (bVar1) {
                  TilingTileset__SpawnRescue(self,superObject,a2_00);
                  goto LAB_076a9c88;
                }
              }
              else if (uVar2 == 0x37a8de6a) {
                a2_00 = NULL;
                bVar1 = String__op_Equality(s,_STR__CustomMerchant_,NULL);
                if (bVar1) {
                  TilingTileset__SpawnCustomMerchant(self,superObject,a2_00);
                  goto LAB_076a9c88;
                }
              }
            }
            else if (uVar2 == 0x39eb2ea2) {
              a2_00 = NULL;
              bVar1 = String__op_Equality(s,_STR__PaintPot_,NULL);
              if (bVar1) {
                TilingTileset__SpawnPaintPotAt(self,superObject,a2_00);
                goto LAB_076a9c88;
              }
            }
            else if (uVar2 == 0x480d340f) {
              a2_00 = NULL;
              bVar1 = String__op_Equality(s,_STR__Nagash_,NULL);
              if (bVar1) {
                TilingTileset__SetNagashSpawnFromSuperObject(self,superObject,a2_00);
                goto LAB_076a9c88;
              }
            }
LAB_076a9c7c:
            TilingTileset__StoreScript(self,superObject,a2_00);
          }
LAB_076a9c88:
          uVar2 = *(uint *)((long)pvVar4 + 0x18);
          lVar5 = lVar5 + 1;
        } while ((int)lVar5 < (int)uVar2);
      }
      return;
    }
  }
LAB_076a9cb8:
  throw_null();
}
//@@ 076aa640 VampireSurvivors.Objects.TilingTileset$$GetObjectLayer
SuperTiled2Unity_SuperObjectLayer *
TilingTileset__GetObjectLayer
          (TilingTileset *self,SuperTiled2Unity_SuperMap *map,
          System_String *layerName,void *a3)
{
  void *self_00;
  UnityEngine_GameObject *self_01;
  void *source;
  void *self_02;
  SuperTiled2Unity_SuperObjectLayer *pSVar1;
  self_00 = (void *)object_new(___c__DisplayClass141_0_TypeInfo);
  __c__DisplayClass141_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = layerName;
    if ((map != NULL) &&
       (self_01 = Component__get_gameObject((UnityEngine_Component *)map,NULL),
       self_01 != NULL)) {
      source = GameObject__GetComponentsInChildren_object_
                         (self_01,true,_MI_GetComponentsInChildren_SuperObjectLayer___);
      self_02 = (void *)object_new(_Func_SuperObjectLayer__bool__TypeInfo);
      Func_object__bool____ctor
                (self_02,self_00,(int)_MI___c__DisplayClass141_0__GetObjectLayer_b__0__,NULL)
      ;
      pSVar1 = Enumerable__FirstOrDefault_object_
                         (source,self_02,_MI_FirstOrDefault_SuperObjectLayer___);
      return pSVar1;
    }
  }
  throw_null();
}
//@@ 076b2b54 VampireSurvivors.Objects.TilingTileset$$SetPlayerStartFromSuperObject
void TilingTileset__SetPlayerStartFromSuperObject
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 UVar1;
  if ((superObject != NULL) &&
     (self_00 = Component__get_transform((UnityEngine_Component *)superObject,NULL),
     self_00 != NULL)) {
    UVar1 = Transform__get_position(self_00,NULL);
    (self->StartPosition).x = UVar1.x;
    (self->StartPosition).y = UVar1.y;
    return;
  }
  throw_null();
}
//@@ 076b2b8c VampireSurvivors.Objects.TilingTileset$$SpawnWeaponAt
void TilingTileset__SpawnWeaponAt
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  bool bVar1;
  int item;
  int item_00;
  SuperTiled2Unity_SuperCustomProperties *self_00;
  CharacterController *pVVar2;
  PlayerOptions *self_01;
  PlayerOptionsData *pVVar3;
  PickupGuarded *item_01;
  void *pvVar4;
  GameSessionData *pVVar5;
  GameManager *pVVar6;
  System_String *pSVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector2 pos;
  SuperTiled2Unity_CustomProperty_c *pSStack_60;
  SuperTiled2Unity_CustomProperty_c *pSStack_58;
  SuperTiled2Unity_CustomProperty_c *pSStack_38;
  pSStack_38 = NULL;
  pSStack_60 = NULL;
  pSStack_58 = NULL;
  if (superObject == NULL) {
LAB_076b2f54:
    throw_null();
  }
  self_00 = Component__GetComponent_object_
                      ((UnityEngine_Component *)superObject,
                       _MI_GetComponent_SuperCustomProperties___);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL);
  if (bVar1) {
    return;
  }
  bVar1 = String__op_Equality(superObject->m_Type,_STR___,NULL);
  if (bVar1) {
    return;
  }
  pSVar7 = superObject->m_Type;
  item = Enum__Parse_Int32Enum_(pSVar7,_MI_Parse_WeaponType___);
  if (self_00 == NULL) goto LAB_076b2f54;
  bVar1 = SuperCustomProperties__TryGetCustomProperty
                    (self_00,_STR__chance_,(SuperTiled2Unity_CustomProperty *)&pSStack_38,
                     NULL);
  if (bVar1) {
    fVar8 = CustomPropertyExtensions__GetValueAsFloat
                      ((SuperTiled2Unity_CustomProperty *)pSStack_38,NULL);
    fVar9 = Random__get_value(NULL);
    if (((self->_stage == NULL) ||
        (pVVar5 = self->_stage->_gameSessionData,
        pVVar5 == NULL)) ||
       (pVVar2 = pVVar5->ActiveCharacter,
       pVVar2 == NULL)) goto LAB_076b2f54;
    fVar10 = (float)(*pVVar2->klass->vt_PLuck)(pVVar2,pVVar2->klass->mi_PLuck);
    if (fVar8 * fVar10 < fVar9) {
      return;
    }
  }
  bVar1 = SuperCustomProperties__TryGetCustomProperty
                    (self_00,_STR__requiresItem_,(SuperTiled2Unity_CustomProperty *)&pSStack_58,
                     NULL);
  if (bVar1) {
    if (pSStack_58 == NULL) goto LAB_076b2f54;
    pSVar7 = *(System_String **)&pSStack_58->field_0x20;
    item_00 = Enum__Parse_Int32Enum_(pSVar7,_MI_Parse_ItemType___);
    if (item_00 != 0) {
      pVVar6 = GM_TypeInfo->statics->Core;
      if (((pVVar6 == NULL) ||
          (self_01 = pVVar6->_playerOptions,
          self_01 == NULL)) ||
         ((pVVar3 = PlayerOptions__get_Config(self_01,NULL),
          pVVar3 == NULL ||
          (pVVar3->CollectedItems == NULL)))) goto LAB_076b2f54;
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,item_00,
                         _MI_List_ItemType__Contains__);
      if (!bVar1) {
        return;
      }
    }
  }
  pvVar4 = NULL;
  bVar1 = SuperCustomProperties__TryGetCustomProperty
                    (self_00,_STR__requiresUnlockedToSpawn_,
                     (SuperTiled2Unity_CustomProperty *)&pSStack_60,NULL);
  if ((bVar1) &&
     (bVar1 = CustomPropertyExtensions__GetValueAsBool
                        ((SuperTiled2Unity_CustomProperty *)pSStack_60,NULL), bVar1)) {
    if ((self->_playerOptions == NULL) ||
       ((pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar3 == NULL ||
        (pVVar3->UnlockedWeapons == NULL)))) goto LAB_076b2f54;
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar3->UnlockedWeapons,item,
                       _MI_List_WeaponType__Contains__);
    if (!bVar1) {
      return;
    }
  }
  pos = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,self_00,pvVar4);
  if (self->_gameManager == NULL) goto LAB_076b2f54;
  item_01 = (PickupGuarded *)
            GameManager__MakeStagePickup(self->_gameManager,pos,0xd,item,0.0,0,true,NULL);
  if (item_01 != NULL) {
    if ((byte)PickupWeapon_TypeInfo->field_0x130 <= (byte)item_01->klass->field_0x130) {
      if (*(PickupWeapon_c **)
           (*(long *)&item_01->klass->field_0xc8 +
            (ulong)(byte)PickupWeapon_TypeInfo->field_0x130 * 8 + -8) != PickupWeapon_TypeInfo) {
        item_01 = NULL;
      }
      goto LAB_076b2ef0;
    }
  }
  item_01 = NULL;
LAB_076b2ef0:
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  pvVar4 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)item_01,NULL,NULL);
  if (!bVar1) {
    if (*(int *)&TilingTileset_TypeInfo->field_0xe4 == 0) {
    }
    TilingTileset__SetGuardedDataForItem(self_00,item_01,pvVar4);
  }
  return;
}
//@@ 076b2f58 VampireSurvivors.Objects.TilingTileset$$SpawnItemAt
void TilingTileset__SpawnItemAt
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  bool bVar1;
  int iVar2;
  SuperTiled2Unity_SuperCustomProperties *self_00;
  PlayerOptions *self_01;
  PlayerOptionsData *pVVar3;
  CharacterController *pVVar4;
  Pickup *pVVar5;
  SuperTiled2Unity_CustomProperty *property;
  void *a3;
  GameManager *pVVar6;
  GameSessionData *pVVar7;
  System_String *pSVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector2 pos;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  SuperTiled2Unity_CustomProperty_c *pSStack_60;
  SuperTiled2Unity_CustomProperty_c *pSStack_58;
  SuperTiled2Unity_CustomProperty_c *pSStack_50;
  SuperTiled2Unity_CustomProperty_c *pSStack_48;
  pSStack_50 = NULL;
  pSStack_48 = NULL;
  pSStack_60 = NULL;
  pSStack_58 = NULL;
  auStack_70 = (undefined1  [8])0x0;
  auStack_68 = (undefined1  [8])0x0;
  if (superObject != NULL) {
    self_00 = Component__GetComponent_object_
                        ((UnityEngine_Component *)superObject,
                         _MI_GetComponent_SuperCustomProperties___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL)
    ;
    if ((bVar1) || (bVar1 = String__op_Equality(superObject->m_Type,_STR___,NULL), bVar1)) {
      return;
    }
    if (self_00 != NULL) {
      bVar1 = SuperCustomProperties__TryGetCustomProperty
                        (self_00,_STR__requiresItem_,(SuperTiled2Unity_CustomProperty *)&pSStack_48,
                         NULL);
      if (bVar1) {
        if (pSStack_48 == NULL) goto LAB_076b3414;
        pSVar8 = *(System_String **)&pSStack_48->field_0x20;
        iVar2 = Enum__Parse_Int32Enum_(pSVar8,_MI_Parse_ItemType___);
        if (iVar2 != 0) {
          pVVar6 = GM_TypeInfo->statics->Core;
          if ((((pVVar6 == NULL) ||
               (self_01 = pVVar6->_playerOptions,
               self_01 == NULL)) ||
              (pVVar3 = PlayerOptions__get_Config(self_01,NULL),
              pVVar3 == NULL)) ||
             (pVVar3->CollectedItems == NULL)) goto LAB_076b3414;
          bVar1 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,iVar2,
                             _MI_List_ItemType__Contains__);
          if (!bVar1) {
            return;
          }
        }
      }
      pSVar8 = superObject->m_Type;
      iVar2 = Enum__Parse_Int32Enum_(pSVar8,_MI_Parse_ItemType___);
      bVar1 = SuperCustomProperties__TryGetCustomProperty
                        (self_00,_STR__chance_,(SuperTiled2Unity_CustomProperty *)&pSStack_50,
                         NULL);
      if (bVar1) {
        fVar9 = CustomPropertyExtensions__GetValueAsFloat
                          ((SuperTiled2Unity_CustomProperty *)pSStack_50,NULL);
        fVar10 = Random__get_value(NULL);
        if (((self->_stage == NULL) ||
            (pVVar7 = self->_stage->_gameSessionData,
            pVVar7 == NULL)) ||
           (pVVar4 = pVVar7->ActiveCharacter,
           pVVar4 == NULL))
        goto LAB_076b3414;
        fVar11 = (float)(*pVVar4->klass->vt_PLuck)(pVVar4,pVVar4->klass->mi_PLuck);
        if (fVar9 * fVar11 < fVar10) {
          return;
        }
      }
      property = (SuperTiled2Unity_CustomProperty *)&pSStack_58;
      a3 = NULL;
      bVar1 = SuperCustomProperties__TryGetCustomProperty
                        (self_00,_STR__requiresUnlockedToSpawn_,property,NULL);
      if (((bVar1) &&
          (bVar1 = CustomPropertyExtensions__GetValueAsBool
                             ((SuperTiled2Unity_CustomProperty *)pSStack_58,NULL), bVar1)) &&
         (bVar1 = TilingTileset__CanRequiredUnlockedItemSpawn(self,iVar2,property), !bVar1)) {
        return;
      }
      pos = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,self_00,a3);
      if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = ItemTypeExtensions__IsXpGem(iVar2,NULL);
      if (bVar1) {
        bVar1 = SuperCustomProperties__TryGetCustomProperty
                          (self_00,_STR__value_,(SuperTiled2Unity_CustomProperty *)&pSStack_60,
                           NULL);
        fVar9 = 0.0;
        if (bVar1) {
          fVar9 = CustomPropertyExtensions__GetValueAsFloat
                            ((SuperTiled2Unity_CustomProperty *)pSStack_60,NULL);
        }
        if (self->_gameManager != NULL) {
          GameManager__MakeGem(self->_gameManager,pos,fVar9,NULL,NULL);
          return;
        }
      }
      else {
        if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = ItemTypeExtensions__IsCoin(iVar2,NULL);
        if (bVar1) {
          bVar1 = SuperCustomProperties__TryGetCustomProperty
                            (self_00,_STR__value_,(SuperTiled2Unity_CustomProperty *)auStack_68,
                             NULL);
          fVar9 = 0.0;
          if (bVar1) {
            fVar9 = CustomPropertyExtensions__GetValueAsFloat
                              ((SuperTiled2Unity_CustomProperty *)auStack_68,NULL);
          }
          if (self->_gameManager != NULL) {
            GameManager__MakeCoin(self->_gameManager,pos,fVar9,NULL,NULL);
            return;
          }
        }
        else {
          if (*(int *)&ItemTypeExtensions_TypeInfo->field_0xe4 == 0) {
          }
          bVar1 = ItemTypeExtensions__IsSmallCoinAward(iVar2,NULL);
          if (bVar1) {
            bVar1 = SuperCustomProperties__TryGetCustomProperty
                              (self_00,_STR__value_,(SuperTiled2Unity_CustomProperty *)auStack_70,
                               NULL);
            fVar9 = 0.0;
            if (bVar1) {
              fVar9 = CustomPropertyExtensions__GetValueAsFloat
                                ((SuperTiled2Unity_CustomProperty *)auStack_70,NULL);
            }
            if (self->_gameManager != NULL) {
              GameManager__MakeRedCoinBag(self->_gameManager,pos,fVar9,NULL,NULL);
              return;
            }
          }
          else {
            pVVar6 = self->_gameManager;
            if (iVar2 == 0x3c) {
              if ((pVVar6 != NULL) &&
                 (pVVar5 = GameManager__MakePickup(pVVar6,pos,0x3c,0,0.0,0,true,0,NULL),
                 pVVar5 != NULL)) {
                pVVar5->IgnoreMadGroove = true;
                return;
              }
            }
            else if (pVVar6 != NULL) {
              GameManager__MakePickup(pVVar6,pos,iVar2,0,0.0,0,true,0,NULL);
              return;
            }
          }
        }
      }
    }
  }
LAB_076b3414:
  throw_null();
}
//@@ 076b5f88 VampireSurvivors.Objects.TilingTileset$$CanRequiredUnlockedItemSpawn
bool TilingTileset__CanRequiredUnlockedItemSpawn
               (TilingTileset *self,int itemType,void *a2)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  PlayerOptionsData *pVVar2;
  GameManager *pVVar3;
  DataManager *pVVar4;
  long lStack_28;
  lStack_28 = 0;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (((pVVar3 != NULL) &&
      (pVVar4 = pVVar3->_dataManager, pVVar4 != NULL)) &&
     (self_00 = pVVar4->AllItemsUnmodified,
     self_00 != NULL)) {
    bVar1 = Dictionary_Int32Enum__object___TryGetValue
                      (self_00,itemType,&lStack_28,_MI_Dictionary_ItemType__ItemData__TryGetValue__)
    ;
    if (!bVar1) {
      return false;
    }
    if (lStack_28 != 0) {
      if (*(char *)(lStack_28 + 0x38) != '\0') {
        pVVar3 = GM_TypeInfo->statics->Core;
        if ((pVVar3 == NULL) ||
           (pVVar4 = pVVar3->_dataManager, pVVar4 == NULL))
        goto LAB_076b60a0;
        itemType = DataManager__GetItemOverrideOrigin(pVVar4,itemType,NULL);
      }
      if (((self->_playerOptions != NULL) &&
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar2 != NULL)) &&
         (pVVar2->UnlockedItems != NULL)) {
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedItems,itemType,
                           _MI_List_ItemType__Contains__);
        return bVar1;
      }
    }
  }
LAB_076b60a0:
  throw_null();
}
//@@ 076b3418 VampireSurvivors.Objects.TilingTileset$$SpawnRelicAt
void TilingTileset__SpawnRelicAt
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  bool bVar1;
  int iVar2;
  SuperTiled2Unity_SuperCustomProperties *self_00;
  PlayerOptions *self_01;
  PlayerOptionsData *pVVar3;
  PickupGuarded *item;
  void *a2_00;
  void *pvVar4;
  GameManager *pVVar5;
  System_String *pSVar6;
  UnityEngine_Vector2 pos;
  SuperTiled2Unity_CustomProperty_c *pSStack_38;
  pSStack_38 = NULL;
  if (superObject == NULL) {
LAB_076b3710:
    throw_null();
  }
  self_00 = Component__GetComponent_object_
                      ((UnityEngine_Component *)superObject,
                       _MI_GetComponent_SuperCustomProperties___);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL);
  if (bVar1) {
    return;
  }
  bVar1 = String__op_Equality(superObject->m_Type,_STR___,NULL);
  if (bVar1) {
    return;
  }
  if (self_00 == NULL) goto LAB_076b3710;
  pvVar4 = NULL;
  bVar1 = SuperCustomProperties__TryGetCustomProperty
                    (self_00,_STR__requiresItem_,(SuperTiled2Unity_CustomProperty *)&pSStack_38,
                     NULL);
  if (bVar1) {
    if (pSStack_38 == NULL) goto LAB_076b3710;
    pSVar6 = *(System_String **)&pSStack_38->field_0x20;
    iVar2 = Enum__Parse_Int32Enum_(pSVar6,_MI_Parse_ItemType___);
    if (iVar2 != 0) {
      pVVar5 = GM_TypeInfo->statics->Core;
      if ((((pVVar5 == NULL) ||
           (self_01 = pVVar5->_playerOptions,
           self_01 == NULL)) ||
          (pVVar3 = PlayerOptions__get_Config(self_01,NULL),
          pVVar3 == NULL)) ||
         (pVVar3->CollectedItems == NULL)) goto LAB_076b3710;
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,iVar2,
                         _MI_List_ItemType__Contains__);
      if (!bVar1) {
        return;
      }
    }
  }
  pSVar6 = superObject->m_Type;
  iVar2 = Enum__Parse_Int32Enum_(pSVar6,_MI_Parse_ItemType___);
  if (((self->_playerOptions == NULL) ||
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 == NULL)) ||
     (pVVar3->CollectedItems == NULL)) goto LAB_076b3710;
  a2_00 = _MI_List_ItemType__Contains__;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,iVar2,
                     _MI_List_ItemType__Contains__);
  if (bVar1) {
    return;
  }
  bVar1 = TilingTileset__ShouldBlockRelicSpawn(self,iVar2,a2_00);
  if (bVar1) {
    return;
  }
  pos = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,self_00,pvVar4);
  if (self->_gameManager == NULL) goto LAB_076b3710;
  item = (PickupGuarded *)
         GameManager__MakeStagePickup(self->_gameManager,pos,0x13,0,1.0,iVar2,true,NULL);
  if (item != NULL) {
    if ((byte)PickupRelic_TypeInfo->field_0x130 <= (byte)item->klass->field_0x130) {
      if (*(PickupRelic_c **)
           (*(long *)&item->klass->field_0xc8 + (ulong)(byte)PickupRelic_TypeInfo->field_0x130 * 8 +
           -8) != PickupRelic_TypeInfo) {
        item = NULL;
      }
      goto LAB_076b36b4;
    }
  }
  item = NULL;
LAB_076b36b4:
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  pvVar4 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)item,NULL,NULL);
  if (!bVar1) {
    if (*(int *)&TilingTileset_TypeInfo->field_0xe4 == 0) {
    }
    TilingTileset__SetGuardedDataForItem(self_00,item,pvVar4);
  }
  return;
}
//@@ 076b60a4 VampireSurvivors.Objects.TilingTileset$$ShouldBlockRelicSpawn
bool TilingTileset__ShouldBlockRelicSpawn
               (TilingTileset *self,int itemType,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  if (cRam000000000864742d == '\0') {
    cRam000000000864742d = '\x01';
  }
  if ((itemType == 0x1466) && (SiloManager_TypeInfo->statics->CurrentSilo == 2)) {
    if ((self->_playerOptions == NULL) ||
       ((pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
        pVVar2 == NULL ||
        (pVVar2->CollectedItems == NULL)))) {
LAB_076b6180:
      throw_null();
    }
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1467,
                       _MI_List_ItemType__Contains__);
    if (bVar1) {
      if (self->_playerOptions == NULL) goto LAB_076b6180;
      bVar1 = PlayerOptions__HasCollectedAllTradeAgreements(self->_playerOptions,0x146a,NULL)
      ;
      if (bVar1) goto LAB_076b6168;
    }
    bVar1 = true;
  }
  else {
LAB_076b6168:
    bVar1 = false;
  }
  return bVar1;
}
//@@ 076b53bc VampireSurvivors.Objects.TilingTileset$$SpawnPaintPotAt
void TilingTileset__SpawnPaintPotAt
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  bool bVar1;
  int item;
  SuperTiled2Unity_SuperCustomProperties *scp;
  PlayerOptionsData *pVVar2;
  PickupGuarded *item_00;
  void *a2_00;
  void *in_x3;
  System_String *value;
  UnityEngine_Vector2 pos;
  if (superObject == NULL) {
LAB_076b55d4:
    throw_null();
  }
  scp = Component__GetComponent_object_
                  ((UnityEngine_Component *)superObject,_MI_GetComponent_SuperCustomProperties___);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)scp,NULL,NULL);
  if (bVar1) {
    return;
  }
  bVar1 = String__op_Equality(superObject->m_Type,_STR___,NULL);
  if (bVar1) {
    return;
  }
  value = superObject->m_Type;
  item = Enum__Parse_Int32Enum_(value,_MI_Parse_PaintPotType___);
  if (((self->_playerOptions == NULL) ||
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 == NULL)) ||
     (pVVar2->CollectedPaintPots == NULL)) goto LAB_076b55d4;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar2->CollectedPaintPots,item,
                     _MI_List_PaintPotType__Contains__);
  if (bVar1) {
    return;
  }
  pos = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,scp,in_x3);
  if (self->_gameManager == NULL) goto LAB_076b55d4;
  item_00 = (PickupGuarded *)
            GameManager__MakeStagePickup(self->_gameManager,pos,item,NULL);
  if (item_00 != NULL) {
    if ((byte)PaintPotPickup_TypeInfo->field_0x130 <= (byte)item_00->klass->field_0x130) {
      if (*(PaintPotPickup_c **)
           (*(long *)&item_00->klass->field_0xc8 +
            (ulong)(byte)PaintPotPickup_TypeInfo->field_0x130 * 8 + -8) != PaintPotPickup_TypeInfo)
      {
        item_00 = NULL;
      }
      goto LAB_076b5570;
    }
  }
  item_00 = NULL;
LAB_076b5570:
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2_00 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)item_00,NULL,NULL);
  if (bVar1) {
    return;
  }
  if (*(int *)&TilingTileset_TypeInfo->field_0xe4 == 0) {
  }
  TilingTileset__SetGuardedDataForItem(scp,item_00,a2_00);
  return;
}
//@@ 076b55d8 VampireSurvivors.Objects.TilingTileset$$SpawnAstropathicRelay
void TilingTileset__SpawnAstropathicRelay
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  bool bVar1;
  SuperTiled2Unity_SuperCustomProperties *scp;
  PlayerOptionsData *pVVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  PickupGuarded *item;
  System_String *pSVar3;
  void *pvVar4;
  UnityEngine_Vector2 pos;
  System_Enum SStack_60;
  undefined8 uStack_58;
  int iStack_50;
  int iStack_48;
  int iStack_44;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSStack_40;
  int iStack_34;
  iStack_34 = 0;
  pSStack_40 = NULL;
  iStack_44 = 0;
  if (superObject != NULL) {
    scp = Component__GetComponent_object_
                    ((UnityEngine_Component *)superObject,_MI_GetComponent_SuperCustomProperties___)
    ;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)scp,NULL,NULL);
    if (bVar1) {
      return;
    }
    bVar1 = String__IsNullOrEmpty(superObject->m_Type,NULL);
    if (bVar1) {
      return;
    }
    bVar1 = Int32__TryParse(superObject->m_Type,&iStack_34,NULL);
    if (!bVar1) {
      return;
    }
    if (iStack_34 == 1) {
      if (((self->_playerOptions == NULL) ||
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar2 == NULL)) ||
         (pVVar2->CollectedItems == NULL)) goto LAB_076b59a4;
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1401,
                         _MI_List_ItemType__Contains__);
      if (!bVar1) {
        return;
      }
    }
    if (iStack_34 == 2) {
      if (((self->_playerOptions == NULL) ||
          (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar2 == NULL)) ||
         (pVVar2->CollectedItems == NULL)) goto LAB_076b59a4;
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1402,
                         _MI_List_ItemType__Contains__);
      if (!bVar1) {
        return;
      }
    }
    if (*(int *)&TilingTileset_TypeInfo->field_0xe4 == 0) {
    }
    if ((self->_stage == NULL) ||
       (self_00 = TilingTileset_TypeInfo->statics->StageRelayRelicMapping,
       self_00 == NULL)) goto LAB_076b59a4;
    bVar1 = Dictionary_Int32Enum__object___TryGetValue
                      (self_00,self->_stage->_stageType,&pSStack_40,
                       _MI_Dictionary_StageType__Dictionary_int__ItemType___TryGetValue__);
    if (bVar1) {
      if (pSStack_40 == NULL)
      goto LAB_076b59a4;
      pvVar4 = _MI_Dictionary_int__ItemType__TryGetValue__;
      bVar1 = Dictionary_int__Int32Enum___TryGetValue
                        (pSStack_40,iStack_34,&iStack_44,_MI_Dictionary_int__ItemType__TryGetValue__
                        );
      if (bVar1) {
        if (((self->_playerOptions == NULL) ||
            (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar2 == NULL)) ||
           (pVVar2->CollectedItems == NULL)) goto LAB_076b59a4;
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,iStack_44,
                           _MI_List_ItemType__Contains__);
        if (bVar1) {
          return;
        }
        pos = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,scp,pvVar4);
        if (self->_gameManager == NULL) goto LAB_076b59a4;
        item = (PickupGuarded *)
               GameManager__MakeStagePickup
                         (self->_gameManager,pos,0x13,0,1.0,iStack_44,true,NULL);
        if (item != NULL) {
          if ((byte)PickupRelic_TypeInfo->field_0x130 <= (byte)item->klass->field_0x130) {
            if (*(PickupRelic_c **)
                 (*(long *)&item->klass->field_0xc8 +
                  (ulong)(byte)PickupRelic_TypeInfo->field_0x130 * 8 + -8) != PickupRelic_TypeInfo)
            {
              item = NULL;
            }
            goto LAB_076b5960;
          }
        }
        item = NULL;
LAB_076b5960:
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        pvVar4 = NULL;
        bVar1 = Object__op_Equality((UnityEngine_Object *)item,NULL,NULL
                                   );
        if (!bVar1) {
          if (*(int *)&TilingTileset_TypeInfo->field_0xe4 == 0) {
          }
          TilingTileset__SetGuardedDataForItem(scp,item,pvVar4);
        }
        return;
      }
    }
    iStack_48 = iStack_34;
    pvVar4 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_48);
    if (self->_stage != NULL) {
      iStack_50 = self->_stage->_stageType;
      SStack_60.klass = _StageType_TypeInfo;
      uStack_58 = 0xffffffffffffffff;
      pSVar3 = Enum__ToString(&SStack_60,NULL);
      pSVar3 = String__Format(_STR__Trying_to_spawn_Astropathic_Relay_with_,pvVar4,pSVar3,
                              NULL);
      pSVar3 = String__Concat(pSVar3,_STR__but_no_valid_stage_relic_mapping_exists,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogError(pSVar3,NULL);
      return;
    }
  }
LAB_076b59a4:
  throw_null();
}
//@@ 076b5b8c VampireSurvivors.Objects.TilingTileset$$SetNagashSpawnFromSuperObject
void TilingTileset__SetNagashSpawnFromSuperObject
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  bool bVar1;
  SuperTiled2Unity_SuperCustomProperties *scp;
  void *in_x3;
  GameManager *pVVar2;
  Stage *pVVar3;
  Stages_Background_CitadelOfSkulls *self_00;
  UnityEngine_Vector3 pos;
  if (superObject != NULL) {
    scp = Component__GetComponent_object_
                    ((UnityEngine_Component *)superObject,_MI_GetComponent_SuperCustomProperties___)
    ;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)scp,NULL,NULL);
    if (bVar1) {
      return;
    }
    pos._0_8_ = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,scp,in_x3);
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != NULL) &&
       (pVVar3 = pVVar2->_stage, pVVar3 != NULL)) {
      self_00 = (Stages_Background_CitadelOfSkulls *)pVVar3->_fancyBg;
      if (self_00 != NULL) {
        if (((byte)self_00->klass->field_0x130 <
             (byte)Background_CitadelOfSkulls_TypeInfo->field_0x130) ||
           (*(Stages_Background_CitadelOfSkulls_c **)
             (*(long *)&self_00->klass->field_0xc8 +
              (ulong)(byte)Background_CitadelOfSkulls_TypeInfo->field_0x130 * 8 + -8) !=
            Background_CitadelOfSkulls_TypeInfo)) {
          throw_cast(self_00);
        }
      }
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)self_00,NULL,NULL);
      if (!bVar1) {
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__LogError(_STR__Background_CitadelOfSkulls_not_found_,NULL);
        return;
      }
      if (self_00 != NULL) {
        pos.z = 0.0;
        Background_CitadelOfSkulls__SetBossSpawnPos(self_00,pos,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 076b4714 VampireSurvivors.Objects.TilingTileset$$SpawnYellowAt
void TilingTileset__SpawnYellowAt
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  bool bVar1;
  uint weaponType;
  PlayerOptionsData *pVVar2;
  SuperTiled2Unity_SuperCustomProperties *scp;
  PickupGuarded *item;
  void *in_x3;
  System_String *value;
  void *a2_00;
  UnityEngine_Vector2 pos;
  if (((self->_playerOptions == NULL) ||
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 == NULL)) ||
     (pVVar2->CollectedItems == NULL)) {
LAB_076b4914:
    throw_null();
  }
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar2->CollectedItems,0x1c,
                     _MI_List_ItemType__Contains__);
  if (!bVar1) {
    return;
  }
  if (superObject == NULL) goto LAB_076b4914;
  scp = Component__GetComponent_object_
                  ((UnityEngine_Component *)superObject,_MI_GetComponent_SuperCustomProperties___);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)scp,NULL,NULL);
  if (bVar1) {
    return;
  }
  bVar1 = String__op_Equality(superObject->m_Type,_STR___,NULL);
  if (bVar1) {
    return;
  }
  value = superObject->m_Type;
  weaponType = Enum__Parse_Int32Enum_(value,_MI_Parse_WeaponType___);
  a2_00 = (void *)(ulong)weaponType;
  pos = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,scp,in_x3);
  if (self->_gameManager == NULL) goto LAB_076b4914;
  item = (PickupGuarded *)
         GameManager__MakeStagePickup(self->_gameManager,pos,0xd,weaponType,0.0,0,true,NULL);
  if (item != NULL) {
    if ((byte)PickupGuarded_TypeInfo->field_0x130 <= (byte)item->klass->field_0x130) {
      if (*(PickupGuarded_c **)
           (*(long *)&item->klass->field_0xc8 + (ulong)(byte)PickupGuarded_TypeInfo->field_0x130 * 8
           + -8) != PickupGuarded_TypeInfo) {
        item = NULL;
      }
      goto LAB_076b48e4;
    }
  }
  item = NULL;
LAB_076b48e4:
  if (*(int *)&TilingTileset_TypeInfo->field_0xe4 == 0) {
  }
  TilingTileset__SetGuardedDataForItem(scp,item,a2_00);
  return;
}
//@@ 076b4918 VampireSurvivors.Objects.TilingTileset$$SpawnArcanaChestAt
void TilingTileset__SpawnArcanaChestAt
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  GM_c *pVVar1;
  bool bVar2;
  List_float *self_00;
  List_Nullable_int *self_01;
  Treasure *self_02;
  List_int *self_03;
  Stage *self_04;
  SuperTiled2Unity_SuperCustomProperties *scp;
  TreasureChest *self_05;
  void *in_x3;
  Array_float *pAVar3;
  Array_Nullable_int *pAVar4;
  GameManager *pVVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  UnityEngine_Vector2 pos;
  Nullable_int NStack_70;
  Nullable_int NStack_68;
  Nullable_int NStack_60;
  Nullable_int NStack_58;
  Nullable_int NStack_48;
  self_00 = (List_float *)object_new(_List_float__TypeInfo);
  List_float____ctor(self_00,_MI_List_float___ctor__);
  lVar6 = _MI_List_float__Add__;
  if (self_00 != NULL) {
    iVar9 = self_00->_version;
    pAVar3 = self_00->_items;
    self_00->_version = iVar9 + 1;
    if (pAVar3 != NULL) {
      uVar8 = self_00->_size;
      if (uVar8 < (uint)pAVar3->length) {
        uVar7 = uVar8 + 1;
        iVar9 = iVar9 + 2;
        self_00->_size = uVar7;
        self_00->_version = iVar9;
        pAVar3->items[(int)uVar8] = 0.0;
      }
      else {
        List_float___AddWithResize
                  (self_00,0.0,*(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
        lVar6 = _MI_List_float__Add__;
        uVar7 = self_00->_size;
        pAVar3 = self_00->_items;
        iVar9 = self_00->_version + 1;
        self_00->_version = iVar9;
        if (pAVar3 == NULL) goto LAB_076b4ea8;
      }
      if (uVar7 < (uint)pAVar3->length) {
        uVar8 = uVar7 + 1;
        self_00->_size = uVar8;
        self_00->_version = iVar9 + 1;
        pAVar3->items[(int)uVar7] = 0.0;
      }
      else {
        List_float___AddWithResize
                  (self_00,0.0,*(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
        lVar6 = _MI_List_float__Add__;
        uVar8 = self_00->_size;
        pAVar3 = self_00->_items;
        self_00->_version = self_00->_version + 1;
        if (pAVar3 == NULL) goto LAB_076b4ea8;
      }
      if (uVar8 < (uint)pAVar3->length) {
        self_00->_size = uVar8 + 1;
        pAVar3->items[(int)uVar8] = 100.0;
      }
      else {
        List_float___AddWithResize
                  (self_00,100.0,*(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
      }
      self_01 = (List_Nullable_int *)object_new(_List_Nullable_PrizeType___TypeInfo);
      List_Nullable_Int32Enum_____ctor
                ((System_Collections_Generic_List_T_ *)self_01,_MI_List_Nullable_PrizeType____ctor__
                );
      NStack_48.hasValue = false;
      NStack_48._1_3_ = 0;
      NStack_48.value = 0;
      Nullable_Int32Enum____ctor((Nullable_int)&NStack_48,7,_MI_Nullable_PrizeType___ctor__);
      lVar6 = _MI_List_Nullable_PrizeType___Add__;
      if (self_01 != NULL) {
        pAVar4 = self_01->_items;
        self_01->_version = self_01->_version + 1;
        if (pAVar4 != NULL) {
          uVar8 = self_01->_size;
          if (uVar8 < (uint)pAVar4->length) {
            self_01->_size = uVar8 + 1;
            pAVar4->items[(int)uVar8] = NStack_48;
          }
          else {
            List_Nullable_Int32Enum____AddWithResize
                      ((System_Collections_Generic_List_T_ *)self_01,NStack_48,
                       *(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
          }
          NStack_58.hasValue = false;
          NStack_58._1_3_ = 0;
          NStack_58.value = 0;
          Nullable_Int32Enum____ctor((Nullable_int)&NStack_58,2,_MI_Nullable_PrizeType___ctor__);
          lVar6 = _MI_List_Nullable_PrizeType___Add__;
          pAVar4 = self_01->_items;
          self_01->_version = self_01->_version + 1;
          if (pAVar4 != NULL) {
            uVar8 = self_01->_size;
            if (uVar8 < (uint)pAVar4->length) {
              self_01->_size = uVar8 + 1;
              pAVar4->items[(int)uVar8] = NStack_58;
            }
            else {
              List_Nullable_Int32Enum____AddWithResize
                        ((System_Collections_Generic_List_T_ *)self_01,NStack_58,
                         *(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
            }
            NStack_60.hasValue = false;
            NStack_60._1_3_ = 0;
            NStack_60.value = 0;
            Nullable_Int32Enum____ctor((Nullable_int)&NStack_60,2,_MI_Nullable_PrizeType___ctor__);
            lVar6 = _MI_List_Nullable_PrizeType___Add__;
            pAVar4 = self_01->_items;
            self_01->_version = self_01->_version + 1;
            if (pAVar4 != NULL) {
              uVar8 = self_01->_size;
              if (uVar8 < (uint)pAVar4->length) {
                self_01->_size = uVar8 + 1;
                pAVar4->items[(int)uVar8] = NStack_60;
              }
              else {
                List_Nullable_Int32Enum____AddWithResize
                          ((System_Collections_Generic_List_T_ *)self_01,NStack_60,
                           *(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
              }
              NStack_68.hasValue = false;
              NStack_68._1_3_ = 0;
              NStack_68.value = 0;
              Nullable_Int32Enum____ctor((Nullable_int)&NStack_68,2,_MI_Nullable_PrizeType___ctor__)
              ;
              lVar6 = _MI_List_Nullable_PrizeType___Add__;
              pAVar4 = self_01->_items;
              self_01->_version = self_01->_version + 1;
              if (pAVar4 != NULL) {
                uVar8 = self_01->_size;
                if (uVar8 < (uint)pAVar4->length) {
                  self_01->_size = uVar8 + 1;
                  pAVar4->items[(int)uVar8] = NStack_68;
                }
                else {
                  List_Nullable_Int32Enum____AddWithResize
                            ((System_Collections_Generic_List_T_ *)self_01,NStack_68,
                             *(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
                }
                NStack_70.hasValue = false;
                NStack_70._1_3_ = 0;
                NStack_70.value = 0;
                Nullable_Int32Enum____ctor
                          ((Nullable_int)&NStack_70,2,_MI_Nullable_PrizeType___ctor__);
                lVar6 = _MI_List_Nullable_PrizeType___Add__;
                pAVar4 = self_01->_items;
                self_01->_version = self_01->_version + 1;
                if (pAVar4 != NULL) {
                  uVar8 = self_01->_size;
                  if (uVar8 < (uint)pAVar4->length) {
                    self_01->_size = uVar8 + 1;
                    pAVar4->items[(int)uVar8] = NStack_70;
                  }
                  else {
                    List_Nullable_Int32Enum____AddWithResize
                              ((System_Collections_Generic_List_T_ *)self_01,NStack_70,
                               *(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
                  }
                  self_02 = (Treasure *)object_new(Treasure_TypeInfo);
                  Treasure___ctor(self_02,NULL);
                  if (self_02 != NULL) {
                    self_02->chances = self_00;
                    self_02->prizeTypes = self_01;
                    self_03 = (List_int *)object_new(_List_WeaponType__TypeInfo);
                    List_Int32Enum____ctor
                              ((System_Collections_Generic_List_T_ *)self_03,
                               _MI_List_WeaponType___ctor__);
                    self_02->fixedPrizes = self_03;
                    pVVar1 = GM_TypeInfo;
                    self_02->hasArcana = true;
                    pVVar5 = pVVar1->statics->Core;
                    if (((pVVar5 != NULL) &&
                        (self_04 = pVVar5->_stage, self_04 != NULL)
                        ) && (Stage__SetTreasureLevelFromChance(self_04,self_02,NULL),
                             superObject != NULL)) {
                      scp = Component__GetComponent_object_
                                      ((UnityEngine_Component *)superObject,
                                       _MI_GetComponent_SuperCustomProperties___);
                      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                      }
                      bVar2 = Object__op_Equality((UnityEngine_Object *)scp,
                                                  NULL,NULL);
                      if (!bVar2) {
                        pos = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,scp,in_x3);
                        pVVar5 = GM_TypeInfo->statics->Core;
                        if ((pVVar5 == NULL) ||
                           (self_05 = GameManager__MakeTreasure(pVVar5,pos,self_02,NULL),
                           self_05 == NULL))
                        goto LAB_076b4ea8;
                        TreasureChest__RemoveCursor(self_05,NULL);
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
LAB_076b4ea8:
  throw_null();
}
//@@ 076b3714 VampireSurvivors.Objects.TilingTileset$$SpawnCoffin
void TilingTileset__SpawnCoffin
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  bool bVar1;
  int item;
  int iVar2;
  SuperTiled2Unity_SuperCustomProperties *pSVar3;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar4;
  PickupCoffin *self_01;
  void *a2_00;
  void *in_x3;
  StageData *pVVar5;
  GameManager *pVVar6;
  System_String *pSVar7;
  UnityEngine_Vector2 pos;
  SuperTiled2Unity_CustomProperty_c *pSStack_58;
  SuperTiled2Unity_CustomProperty_c *pSStack_50;
  Nullable_int NStack_48;
  pSStack_50 = NULL;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0;
  pSStack_58 = NULL;
  if ((self->_stage == NULL) ||
     (pVVar5 = self->_stage->_stageData, pVVar5 == NULL))
  goto LAB_076b3af0;
  NStack_48 = pVVar5->cff;
  if (((ulong)NStack_48 & 0xff) == 0) {
    item = 0;
  }
  else {
    item = Nullable_Int32Enum___get_Value
                     ((Nullable_int)&NStack_48,_MI_Nullable_CharacterType__get_Value__);
  }
  if (superObject == NULL) goto LAB_076b3af0;
  pSVar3 = Component__GetComponent_object_
                     ((UnityEngine_Component *)superObject,_MI_GetComponent_SuperCustomProperties___
                     );
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pSVar3,NULL,NULL);
  if (bVar1) {
    if (pSVar3 == NULL) goto LAB_076b3af0;
    bVar1 = SuperCustomProperties__TryGetCustomProperty
                      (pSVar3,_STR__cffCharacterType_,(SuperTiled2Unity_CustomProperty *)&pSStack_50
                       ,NULL);
    if (bVar1) {
      if (pSStack_50 == NULL) goto LAB_076b3af0;
      pSVar7 = *(System_String **)&pSStack_50->field_0x20;
      iVar2 = Enum__Parse_Int32Enum_(pSVar7,_MI_Parse_CharacterType___);
      if (iVar2 != 0) {
        item = iVar2;
      }
    }
    in_x3 = NULL;
    bVar1 = SuperCustomProperties__TryGetCustomProperty
                      (pSVar3,_STR__requiresItem_,(SuperTiled2Unity_CustomProperty *)&pSStack_58,
                       NULL);
    if (bVar1) {
      if (pSStack_58 == NULL) goto LAB_076b3af0;
      pSVar7 = *(System_String **)&pSStack_58->field_0x20;
      iVar2 = Enum__Parse_Int32Enum_(pSVar7,_MI_Parse_ItemType___);
      if (iVar2 != 0) {
        pVVar6 = GM_TypeInfo->statics->Core;
        if ((((pVVar6 == NULL) ||
             (self_00 = pVVar6->_playerOptions,
             self_00 == NULL)) ||
            (pVVar4 = PlayerOptions__get_Config(self_00,NULL),
            pVVar4 == NULL)) ||
           (pVVar4->CollectedItems == NULL)) goto LAB_076b3af0;
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pVVar4->CollectedItems,iVar2,
                           _MI_List_ItemType__Contains__);
        if (!bVar1) {
          return;
        }
      }
    }
  }
  if (item == 0) {
    return;
  }
  if (((self->_playerOptions == NULL) ||
      (pVVar4 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar4 == NULL)) ||
     (pVVar4->UnlockedCharacters == NULL)) goto LAB_076b3af0;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar4->UnlockedCharacters,item,
                     _MI_List_CharacterType__Contains__);
  if (bVar1) {
    return;
  }
  pSVar3 = Component__GetComponent_object_
                     ((UnityEngine_Component *)superObject,_MI_GetComponent_SuperCustomProperties___
                     );
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pSVar3,NULL,NULL);
  if (bVar1) {
    return;
  }
  if (pSVar3 == NULL) goto LAB_076b3af0;
  if (pSVar3->m_Properties == NULL) {
    return;
  }
  pos = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,pSVar3,in_x3);
  if (self->_gameManager == NULL) goto LAB_076b3af0;
  self_01 = (PickupCoffin *)
            GameManager__MakeStagePickup(self->_gameManager,pos,0x15,0,0.0,0,true,NULL);
  if (self_01 == NULL) {
LAB_076b3a60:
    self_01 = NULL;
  }
  else {
    if ((byte)self_01->klass->field_0x130 < (byte)PickupCoffin_TypeInfo->field_0x130)
    goto LAB_076b3a60;
    if (*(PickupCoffin_c **)
         (*(long *)&self_01->klass->field_0xc8 + (ulong)(byte)PickupCoffin_TypeInfo->field_0x130 * 8
         + -8) != PickupCoffin_TypeInfo) {
      self_01 = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_01,NULL,NULL);
  if (!bVar1) {
    if (self_01 == NULL) {
LAB_076b3af0:
      throw_null();
    }
    a2_00 = NULL;
    PickupCoffin__SetChar(self_01,item,NULL);
    if (*(int *)&TilingTileset_TypeInfo->field_0xe4 == 0) {
    }
    TilingTileset__SetGuardedDataForItem
              (pSVar3,(PickupGuarded *)self_01,a2_00);
  }
  return;
}
//@@ 076b6184 VampireSurvivors.Objects.TilingTileset$$TrySpawnSpecialCoffin
void TilingTileset__TrySpawnSpecialCoffin
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  int item;
  bool bVar1;
  PlayerOptionsData *pVVar2;
  System_Array *array;
  PlayerOptions *self_00;
  SuperTiled2Unity_SuperCustomProperties *scp;
  PickupCoffinX *self_01;
  void *a2_00;
  void *in_x3;
  System_Array_c *pSVar3;
  GameManager *pVVar4;
  System_Array_c *pSVar5;
  UnityEngine_Vector2 pos;
  if ((bRam000000000864fb7b & 1) == 0) {
    init_metadata(&
                  Field__PrivateImplementationDetails__DD69BEA9BCC5574A96886D6EB4E66A1E0D82287BBBF24F6F7B8AAEAE63FE201B
                 );
    bRam000000000864fb7b = 1;
  }
  if (((self->_playerOptions == NULL) ||
      (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar2 == NULL)) ||
     (pVVar2->UnlockedCharacters == NULL)) goto LAB_076b6448;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedCharacters,0x40,
                     _MI_List_CharacterType__Contains__);
  if (bVar1) {
    return;
  }
  array = (System_Array *)func_0x03688194(_CharacterType___TypeInfo,5);
  RuntimeHelpers__InitializeArray
            (array,(System_RuntimeFieldHandle)
                   _Field__PrivateImplementationDetails__DD69BEA9BCC5574A96886D6EB4E66A1E0D82287BBBF24F6F7B8AAEAE63FE201B
             ,NULL);
  if (array == NULL) goto LAB_076b6448;
  pSVar5 = NULL;
  pSVar3 = (System_Array_c *)((ulong)array[3].klass & 0xffffffff);
  if (0 < (int)array[3].klass) {
    do {
      if (pSVar3 <= pSVar5) {
        throw_range();
      }
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == NULL) ||
         (self_00 = pVVar4->_playerOptions, self_00 == NULL
         )) goto LAB_076b6448;
      item = *(int *)((long)&array[4].klass + (long)pSVar5 * 4);
      pVVar2 = PlayerOptions__get_Config(self_00,NULL);
      if ((pVVar2 == NULL) ||
         (pVVar2->UnlockedCharacters == NULL)) goto LAB_076b6448;
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar2->UnlockedCharacters,item,
                         _MI_List_CharacterType__Contains__);
      if (!bVar1) {
        pSVar3 = array[3].klass;
        break;
      }
      pSVar3 = (System_Array_c *)(ulong)*(uint *)&array[3].klass;
      pSVar5 = (System_Array_c *)&pSVar5->field_0x1;
    } while ((long)pSVar5 < (long)(int)*(uint *)&array[3].klass);
  }
  if ((int)pSVar5 != (int)pSVar3) {
    return;
  }
  if (superObject == NULL) goto LAB_076b6448;
  scp = Component__GetComponent_object_
                  ((UnityEngine_Component *)superObject,_MI_GetComponent_SuperCustomProperties___);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)scp,NULL,NULL);
  if (bVar1) {
    return;
  }
  pos = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,scp,in_x3);
  if (self->_gameManager == NULL) goto LAB_076b6448;
  self_01 = (PickupCoffinX *)
            GameManager__MakeStagePickup(self->_gameManager,pos,0x2e,0,0.0,0,true,NULL);
  if (self_01 == NULL) {
LAB_076b63a4:
    self_01 = NULL;
  }
  else {
    if ((byte)self_01->klass->field_0x130 < (byte)PickupCoffinX_TypeInfo->field_0x130)
    goto LAB_076b63a4;
    if (*(PickupCoffinX_c **)
         (*(long *)&self_01->klass->field_0xc8 +
          (ulong)(byte)PickupCoffinX_TypeInfo->field_0x130 * 8 + -8) != PickupCoffinX_TypeInfo) {
      self_01 = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_01,NULL,NULL);
  if (bVar1) {
    return;
  }
  if (self_01 != NULL) {
    a2_00 = NULL;
    PickupCoffinX__SetChar(self_01,0x40,NULL);
    if (*(int *)&TilingTileset_TypeInfo->field_0xe4 == 0) {
    }
    TilingTileset__SetGuardedDataForItem
              (scp,(PickupGuarded *)self_01,a2_00);
    return;
  }
LAB_076b6448:
  throw_null();
}
//@@ 076b3af4 VampireSurvivors.Objects.TilingTileset$$SpawnRescue
void TilingTileset__SpawnRescue
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  bool bVar1;
  int item;
  int item_00;
  SuperTiled2Unity_SuperCustomProperties *pSVar2;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar3;
  RescuePickup *self_01;
  void *pvVar4;
  GameManager *pVVar5;
  System_String *pSVar6;
  UnityEngine_Vector2 pos;
  SuperTiled2Unity_CustomProperty_c *pSStack_48;
  pSStack_48 = NULL;
  if (superObject == NULL) goto LAB_076b3e60;
  pSVar2 = Component__GetComponent_object_
                     ((UnityEngine_Component *)superObject,_MI_GetComponent_SuperCustomProperties___
                     );
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pSVar2,NULL,NULL);
  if (!bVar1) {
    return;
  }
  pSVar6 = superObject->m_Type;
  item = Enum__Parse_Int32Enum_(pSVar6,_MI_Parse_CharacterType___);
  if (pSVar2 == NULL) goto LAB_076b3e60;
  pvVar4 = NULL;
  bVar1 = SuperCustomProperties__TryGetCustomProperty
                    (pSVar2,_STR__requiresItem_,(SuperTiled2Unity_CustomProperty *)&pSStack_48,
                     NULL);
  if (bVar1) {
    if (pSStack_48 == NULL) goto LAB_076b3e60;
    pSVar6 = *(System_String **)&pSStack_48->field_0x20;
    item_00 = Enum__Parse_Int32Enum_(pSVar6,_MI_Parse_ItemType___);
    if (item_00 == 0) goto LAB_076b3cd0;
    pVVar5 = GM_TypeInfo->statics->Core;
    if ((((pVVar5 == NULL) ||
         (self_00 = pVVar5->_playerOptions, self_00 == NULL
         )) || (pVVar3 = PlayerOptions__get_Config(self_00,NULL),
               pVVar3 == NULL)) ||
       (pVVar3->CollectedItems == NULL)) goto LAB_076b3e60;
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,item_00,
                       _MI_List_ItemType__Contains__);
    if (item == 0) {
      return;
    }
    if (!bVar1) {
      return;
    }
  }
  else {
LAB_076b3cd0:
    if (item == 0) {
      return;
    }
  }
  if (((self->_playerOptions == NULL) ||
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 == NULL)) ||
     (pVVar3->UnlockedCharacters == NULL)) goto LAB_076b3e60;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar3->UnlockedCharacters,item,
                     _MI_List_CharacterType__Contains__);
  if (bVar1) {
    return;
  }
  if (((self->_playerOptions == NULL) ||
      (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
      pVVar3 == NULL)) ||
     (pVVar3->OpenedCoffins == NULL)) goto LAB_076b3e60;
  bVar1 = List_Int32Enum___Contains
                    ((System_Collections_Generic_List_T_ *)pVVar3->OpenedCoffins,item,
                     _MI_List_CharacterType__Contains__);
  if (bVar1) {
    return;
  }
  pSVar2 = Component__GetComponent_object_
                     ((UnityEngine_Component *)superObject,_MI_GetComponent_SuperCustomProperties___
                     );
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pSVar2,NULL,NULL);
  if (bVar1) {
    return;
  }
  if (pSVar2 == NULL) goto LAB_076b3e60;
  if (pSVar2->m_Properties == NULL) {
    return;
  }
  pos = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,pSVar2,pvVar4);
  if (self->_gameManager == NULL) goto LAB_076b3e60;
  self_01 = (RescuePickup *)
            GameManager__MakeStagePickup(self->_gameManager,pos,0x138b,0,0.0,0,true,NULL);
  if (self_01 == NULL) {
LAB_076b3dd0:
    self_01 = NULL;
  }
  else {
    if ((byte)self_01->klass->field_0x130 < (byte)RescuePickup_TypeInfo->field_0x130)
    goto LAB_076b3dd0;
    if (*(RescuePickup_c **)
         (*(long *)&self_01->klass->field_0xc8 + (ulong)(byte)RescuePickup_TypeInfo->field_0x130 * 8
         + -8) != RescuePickup_TypeInfo) {
      self_01 = NULL;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_01,NULL,NULL);
  if (!bVar1) {
    if (self_01 == NULL) {
LAB_076b3e60:
      throw_null();
    }
    pvVar4 = NULL;
    RescuePickup__SetCharacter(self_01,item,NULL);
    if (*(int *)&TilingTileset_TypeInfo->field_0xe4 == 0) {
    }
    TilingTileset__SetGuardedDataForItem
              (pSVar2,(PickupGuarded *)self_01,pvVar4);
  }
  return;
}
//@@ 076b3e68 VampireSurvivors.Objects.TilingTileset$$GetMoongateData
void TilingTileset__GetMoongateData
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  long lVar1;
  bool bVar2;
  SuperTiled2Unity_SuperCustomProperties *scp;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *in_x3;
  void *key;
  UnityEngine_Vector2 UVar3;
  UnityEngine_Vector2 UStack_70;
  uint uStack_68;
  float fStack_64;
  float fStack_60;
  byte bStack_5c;
  undefined2 uStack_5b;
  undefined1 uStack_59;
  undefined7 uStack_58;
  undefined1 uStack_51;
  undefined7 uStack_50;
  long lStack_48;
  lVar1 = tpidr_el0;
  lStack_48 = *(long *)(lVar1 + 0x28);
  uStack_50 = 0;
  uStack_58 = 0;
  uStack_51 = 0;
  if (superObject != NULL) {
    scp = Component__GetComponent_object_
                    ((UnityEngine_Component *)superObject,_MI_GetComponent_SuperCustomProperties___)
    ;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Equality((UnityEngine_Object *)scp,NULL,NULL);
    if ((bVar2) || (bVar2 = String__op_Equality(superObject->m_Type,_STR___,NULL), bVar2))
    goto LAB_076b4110;
    if (self->_moongates != NULL) {
      key = superObject->m_Type;
      bVar2 = Dictionary_object__TilingTileset_MoongateData___ContainsKey
                        (self->_moongates,key,
                         _MI_Dictionary_string__TilingTileset_MoongateData__ContainsKey__);
      if (!bVar2) {
        if (self->_moongates == NULL)
        goto LAB_076b4138;
        UStack_70.x = 0.0;
        UStack_70.y = 0.0;
        uStack_68 = 0;
        fStack_64 = 0.0;
        fStack_60 = 0.0;
        bStack_5c = 0;
        uStack_5b = 0;
        uStack_59 = 0;
        in_x3 = _MI_Dictionary_string__TilingTileset_MoongateData__Add__;
        Dictionary_object__TilingTileset_MoongateData___Add
                  (self->_moongates,key,(int)&UStack_70,
                   _MI_Dictionary_string__TilingTileset_MoongateData__Add__);
      }
      UVar3 = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,scp,in_x3);
      if (self->_moongates != NULL) {
        Dictionary_object__TilingTileset_MoongateData___get_Item
                  (self->_moongates,key,
                   _MI_Dictionary_string__TilingTileset_MoongateData__get_Item__);
        self_00 = self->_moongates;
        if ((uStack_68 & 1) == 0) {
          if (self_00 != NULL) {
            Dictionary_object__TilingTileset_MoongateData___get_Item
                      (self_00,key,_MI_Dictionary_string__TilingTileset_MoongateData__get_Item__);
            uStack_58 = CONCAT43(fStack_64,uStack_68._1_3_);
            uStack_51 = SUB41(fStack_60,0);
            uStack_50 = (undefined7)
                        (CONCAT17(uStack_59,CONCAT25(uStack_5b,CONCAT14(bStack_5c,fStack_60))) >> 8)
            ;
            if (self->_moongates != NULL) {
              uStack_68 = CONCAT31(uStack_68._1_3_,1);
              fStack_60 = (float)CONCAT71(uStack_50,uStack_51);
              UStack_70 = UVar3;
              Dictionary_object__TilingTileset_MoongateData___set_Item
                        (self->_moongates,key,(int)&UStack_70,
                         _MI_Dictionary_string__TilingTileset_MoongateData__set_Item__);
              goto LAB_076b4110;
            }
          }
        }
        else if (self_00 != NULL) {
          Dictionary_object__TilingTileset_MoongateData___get_Item
                    (self_00,key,_MI_Dictionary_string__TilingTileset_MoongateData__get_Item__);
          if ((bStack_5c & 1) != 0) {
LAB_076b4110:
            if (*(long *)(lVar1 + 0x28) == lStack_48) {
              return;
            }
            goto LAB_076b414c;
          }
          if (self->_moongates != NULL) {
            Dictionary_object__TilingTileset_MoongateData___get_Item
                      (self->_moongates,key,
                       _MI_Dictionary_string__TilingTileset_MoongateData__get_Item__);
            if (self->_moongates != NULL) {
              bStack_5c = 1;
              fStack_64 = UVar3.x;
              fStack_60 = UVar3.y;
              Dictionary_object__TilingTileset_MoongateData___set_Item
                        (self->_moongates,key,(int)&UStack_70,
                         _MI_Dictionary_string__TilingTileset_MoongateData__set_Item__);
              self->_hasMoongates = true;
              goto LAB_076b4110;
            }
          }
        }
      }
    }
  }
LAB_076b4138:
  if (*(long *)(lVar1 + 0x28) == lStack_48) {
    throw_null();
  }
LAB_076b414c:
  stack_chk_fail();
}
//@@ 076b4150 VampireSurvivors.Objects.TilingTileset$$LinkTeleporters
void TilingTileset__LinkTeleporters
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  bool bVar1;
  SuperTiled2Unity_SuperCustomProperties *scp;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  System_String *pSVar2;
  void *in_x3;
  undefined8 *puVar3;
  List_SuperTiled2Unity_CustomProperty *pLVar4;
  System_String *value;
  System_Predicate_T_ *pSVar5;
  void *pvVar6;
  UnityEngine_Vector2 UVar7;
  System_String *pSStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  System_String *pSStack_b0;
  UnityEngine_Vector2 UStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  System_String *pSStack_80;
  UnityEngine_Vector2 UStack_78;
  ulong uStack_70;
  ulong uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  uStack_d8 = 0;
  pSStack_e0 = NULL;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  UStack_a8.x = 0.0;
  UStack_a8.y = 0.0;
  pSStack_b0 = NULL;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  if (superObject != NULL) {
    scp = Component__GetComponent_object_
                    ((UnityEngine_Component *)superObject,_MI_GetComponent_SuperCustomProperties___)
    ;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)scp,NULL,NULL);
    if (bVar1) {
      return;
    }
    if (scp != NULL) {
      pLVar4 = scp->m_Properties;
      puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      pSVar5 = (System_Predicate_T_ *)puVar3[1];
      if (pSVar5 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        pvVar6 = (void *)*puVar3;
        pSVar5 = (System_Predicate_T_ *)object_new(_Predicate_CustomProperty__TypeInfo);
        in_x3 = NULL;
        Predicate_object____ctor(pSVar5,pvVar6,(int)_MI___c__LinkTeleporters_b__157_0__,NULL)
        ;
        puVar3 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
        *puVar3 = pSVar5;
      }
      if (pLVar4 != NULL) {
        pvVar6 = List_object___Find(pLVar4,pSVar5,_MI_List_CustomProperty__Find__);
        if (pvVar6 == NULL) {
          return;
        }
        value = *(System_String **)((long)pvVar6 + 0x20);
        bVar1 = String__IsNullOrEmpty(value,NULL);
        if (bVar1) {
          if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
          }
          Debug__LogError(_STR__TeleportKey_is_invalid_,NULL);
          return;
        }
        if (self->_teleporters != NULL) {
          bVar1 = Dictionary_object__TilingTileset_TeleporterData___ContainsKey
                            (self->_teleporters,value,
                             _MI_Dictionary_string__TilingTileset_TeleporterData__ContainsKey__);
          if (!bVar1) {
            if (self->_teleporters == NULL)
            goto LAB_076b4710;
            pSStack_80 = NULL;
            UStack_78.x = 0.0;
            UStack_78.y = 0.0;
            uStack_68 = 0;
            uStack_70 = 0;
            uStack_58 = 0;
            uStack_60 = 0;
            in_x3 = _MI_Dictionary_string__TilingTileset_TeleporterData__Add__;
            Dictionary_object__TilingTileset_TeleporterData___Add
                      (self->_teleporters,value,(int)&pSStack_80,
                       _MI_Dictionary_string__TilingTileset_TeleporterData__Add__);
          }
          UVar7 = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,scp,in_x3);
          pLVar4 = scp->m_Properties;
          puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
          pSVar5 = (System_Predicate_T_ *)puVar3[2];
          if (pSVar5 == NULL) {
            if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
              puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
            }
            pvVar6 = (void *)*puVar3;
            pSVar5 = (System_Predicate_T_ *)object_new(_Predicate_CustomProperty__TypeInfo);
            Predicate_object____ctor
                      (pSVar5,pvVar6,(int)_MI___c__LinkTeleporters_b__157_1__,NULL);
            puVar3 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
            *puVar3 = pSVar5;
          }
          if (pLVar4 != NULL) {
            pvVar6 = List_object___Find(pLVar4,pSVar5,_MI_List_CustomProperty__Find__);
            if (self->_teleporters != NULL) {
              Dictionary_object__TilingTileset_TeleporterData___get_Item
                        (self->_teleporters,value,
                         _MI_Dictionary_string__TilingTileset_TeleporterData__get_Item__);
              self_00 = self->_teleporters;
              if ((uStack_70 & 1) == 0) {
                if (self_00 != NULL) {
                  Dictionary_object__TilingTileset_TeleporterData___get_Item
                            (self_00,value,
                             _MI_Dictionary_string__TilingTileset_TeleporterData__get_Item__);
                  UStack_a8 = UStack_78;
                  uStack_98 = uStack_68;
                  uStack_a0 = uStack_70;
                  uStack_88 = uStack_58;
                  uStack_90 = uStack_60;
                  pSStack_b0 = value;
                  uStack_a0 = CONCAT71(uStack_a0._1_7_,1);
                  UStack_a8 = UVar7;
                  if (pvVar6 == NULL) {
                    uStack_90 = **(undefined8 **)(lRam00000000086532b8 + 0xb8);
                  }
                  else {
                    uStack_90 = *(undefined8 *)((long)pvVar6 + 0x20);
                    pSVar2 = String__Concat(_STR__creating_teleporter_A____,value,_STR______,
                                            *(System_String **)((long)pvVar6 + 0x20),NULL);
                    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                    }
                    Debug__Log(pSVar2,NULL);
                  }
                  if (self->_teleporters !=
                      NULL) {
                    UStack_78 = UStack_a8;
                    pSStack_80 = pSStack_b0;
                    uStack_68 = uStack_98;
                    uStack_70 = uStack_a0;
                    uStack_58 = uStack_88;
                    uStack_60 = uStack_90;
                    Dictionary_object__TilingTileset_TeleporterData___set_Item
                              (self->_teleporters,value,(int)&pSStack_80,
                               _MI_Dictionary_string__TilingTileset_TeleporterData__set_Item__);
                    return;
                  }
                }
              }
              else if (self_00 != NULL) {
                Dictionary_object__TilingTileset_TeleporterData___get_Item
                          (self_00,value,
                           _MI_Dictionary_string__TilingTileset_TeleporterData__get_Item__);
                if ((uStack_68 & 0x100000000) != 0) {
                  return;
                }
                if (self->_teleporters != NULL
                   ) {
                  Dictionary_object__TilingTileset_TeleporterData___get_Item
                            (self->_teleporters,value,
                             _MI_Dictionary_string__TilingTileset_TeleporterData__get_Item__);
                  uStack_d8._0_4_ = UStack_78.x;
                  uStack_d8._4_4_ = UStack_78.y;
                  uStack_c8 = uStack_68;
                  uStack_d0 = uStack_70;
                  uStack_b8 = uStack_58;
                  uStack_c0 = uStack_60;
                  pSStack_e0 = value;
                  uStack_d0 = CONCAT44(UVar7.x,(undefined4)uStack_d0);
                  uStack_c8._0_5_ = CONCAT14(1,UVar7.y);
                  if (pvVar6 == NULL) {
                    uStack_b8 = **(undefined8 **)(lRam00000000086532b8 + 0xb8);
                  }
                  else {
                    uStack_b8 = *(undefined8 *)((long)pvVar6 + 0x20);
                    pSVar2 = String__Concat(_STR__creating_teleporter_B____,value,_STR______,
                                            *(System_String **)((long)pvVar6 + 0x20),NULL);
                    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                    }
                    Debug__Log(pSVar2,NULL);
                  }
                  if (self->_teleporters !=
                      NULL) {
                    UStack_78.x = (float)(undefined4)uStack_d8;
                    UStack_78.y = (float)uStack_d8._4_4_;
                    pSStack_80 = pSStack_e0;
                    uStack_68 = uStack_c8;
                    uStack_70 = uStack_d0;
                    uStack_58 = uStack_b8;
                    uStack_60 = uStack_c0;
                    Dictionary_object__TilingTileset_TeleporterData___set_Item
                              (self->_teleporters,value,(int)&pSStack_80,
                               _MI_Dictionary_string__TilingTileset_TeleporterData__set_Item__);
                    self->_hasTeleporters = true;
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
LAB_076b4710:
  throw_null();
}
//@@ 076a9cc0 VampireSurvivors.Objects.TilingTileset$$SpawnMoongates
void TilingTileset__SpawnMoongates(TilingTileset *self,void *a1)
{
  UnityEngine_Vector2 pos;
  bool bVar1;
  void *self_00;
  Pickup *x;
  Pickup *x_00;
  UnityEngine_Vector2 UStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  UnityEngine_Vector2 UStack_70;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  fStack_60 = 0.0;
  uStack_5c = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  fStack_64 = 0.0;
  UStack_70.x = 0.0;
  UStack_70.y = 0.0;
  if (self->_hasMoongates != false) {
    if ((self->_moongates == NULL) ||
       (self_00 = Dictionary_object__TilingTileset_MoongateData___get_Values
                            (self->_moongates,
                             _MI_Dictionary_string__TilingTileset_MoongateData__get_Values__),
       self_00 == NULL)) {
      throw_null();
    }
    ValueCollection_object__TilingTileset_MoongateData___GetEnumerator
              (self_00,_MI_ValueCollection_string__TilingTileset_MoongateData__GetEnumerator__);
    fStack_60 = (float)uStack_88;
    uStack_5c = (undefined4)((ulong)uStack_88 >> 0x20);
    uStack_68 = (undefined4)uStack_90;
    fStack_64 = (float)((ulong)uStack_90 >> 0x20);
    UStack_70 = UStack_98;
    while (bVar1 = Enumerator_object__TilingTileset_MoongateData___MoveNext
                             ((int)&uStack_80,
                              _MI_Enumerator_string__TilingTileset_MoongateData__MoveNext__), bVar1)
    {
      if (self->_gameManager == NULL) {
        throw_null();
      }
      pos.y = fStack_60;
      pos.x = fStack_64;
      x = GameManager__MakePickup(self->_gameManager,UStack_70,0x19,0,0.0,0,true,0,NULL);
      if (x == NULL) {
LAB_076a9e20:
        x = NULL;
      }
      else {
        if ((byte)x->klass->field_0x130 < (byte)PickupMoongate_TypeInfo->field_0x130)
        goto LAB_076a9e20;
        if (*(PickupMoongate_c **)
             (*(long *)&x->klass->field_0xc8 + (ulong)(byte)PickupMoongate_TypeInfo->field_0x130 * 8
             + -8) != PickupMoongate_TypeInfo) {
          x = NULL;
        }
      }
      if (self->_gameManager == NULL) {
        throw_null();
      }
      x_00 = GameManager__MakePickup(self->_gameManager,pos,0x19,0,0.0,0,true,0,NULL);
      if (x_00 == NULL) {
LAB_076a9e88:
        x_00 = NULL;
      }
      else {
        if ((byte)x_00->klass->field_0x130 < (byte)PickupMoongate_TypeInfo->field_0x130)
        goto LAB_076a9e88;
        if (*(PickupMoongate_c **)
             (*(long *)&x_00->klass->field_0xc8 +
              (ulong)(byte)PickupMoongate_TypeInfo->field_0x130 * 8 + -8) != PickupMoongate_TypeInfo
           ) {
          x_00 = NULL;
        }
      }
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      if (bVar1) break;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)x_00,NULL,NULL);
      if (bVar1) break;
      if (x == NULL) {
        throw_null();
      }
      *(Pickup **)((long)&x[1]._dataManager + 4) = x_00;
      if (x_00 == NULL) {
        throw_null();
      }
      *(Pickup **)((long)&x_00[1]._dataManager + 4) = x;
    }
    Enumerator_object__TilingTileset_MoongateData___Dispose
              ((int)&uStack_80,_MI_Enumerator_string__TilingTileset_MoongateData__Dispose__);
  }
  return;
}
//@@ 076a9fd0 VampireSurvivors.Objects.TilingTileset$$MakeTeleporters
void TilingTileset__MakeTeleporters(TilingTileset *self,void *a1)
{
  Pickup_EME_Teleporter *self_00;
  uint uVar1;
  UnityEngine_Vector2 gatePosition;
  long lVar2;
  List_SuperTiled2Unity_SuperObject *pLVar3;
  System_String *destination;
  System_String *destination_00;
  bool bVar4;
  void *self_01;
  TilingTileset *self_02;
  Pickup_EME_Teleporter *gate;
  List_VampireSurvivors_Objects_Items_PickupTeleporter *pLVar5;
  void *in_x2;
  Stage *pVVar6;
  Array_VampireSurvivors_Objects_Items_PickupTeleporter *pAVar7;
  int teleporterType;
  List_SuperTiled2Unity_SuperObject *pLStack_e0;
  UnityEngine_Vector2 UStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  System_String *pSStack_c0;
  System_String *pSStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  List_SuperTiled2Unity_SuperObject *pLStack_a0;
  UnityEngine_Vector2 UStack_98;
  undefined4 uStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  System_String *pSStack_80;
  System_String *pSStack_78;
  uStack_a8 = 0;
  uStack_b0 = 0;
  UStack_98.x = 0.0;
  UStack_98.y = 0.0;
  pLStack_a0 = NULL;
  fStack_88 = 0.0;
  uStack_84 = 0;
  uStack_90 = 0;
  fStack_8c = 0.0;
  pSStack_78 = NULL;
  pSStack_80 = NULL;
  if (self->_hasTeleporters != false) {
    if ((self->_teleporters == NULL) ||
       (self_01 = Dictionary_object__TilingTileset_TeleporterData___get_Values
                            (self->_teleporters,
                             _MI_Dictionary_string__TilingTileset_TeleporterData__get_Values__),
       self_01 == NULL)) {
      throw_null();
    }
    ValueCollection_object__TilingTileset_TeleporterData___GetEnumerator
              (self_01,_MI_ValueCollection_string__TilingTileset_TeleporterData__GetEnumerator__);
    UStack_98 = UStack_d8;
    pLStack_a0 = pLStack_e0;
    fStack_88 = (float)uStack_c8;
    uStack_84 = (undefined4)((ulong)uStack_c8 >> 0x20);
    uStack_90 = (undefined4)uStack_d0;
    fStack_8c = (float)((ulong)uStack_d0 >> 0x20);
    pSStack_78 = pSStack_b8;
    pSStack_80 = pSStack_c0;
    while( true ) {
      bVar4 = Enumerator_object__TilingTileset_TeleporterData___MoveNext
                        ((int)&uStack_b0,
                         _MI_Enumerator_string__TilingTileset_TeleporterData__MoveNext__);
      destination_00 = pSStack_78;
      destination = pSStack_80;
      pLVar3 = pLStack_a0;
      if (!bVar4) break;
      if (self->_gameManager == NULL) {
        throw_null();
      }
      pVVar6 = self->_gameManager->_stage;
      if (pVVar6 == NULL) {
        throw_null();
      }
      gatePosition.y = fStack_88;
      gatePosition.x = fStack_8c;
      teleporterType = 0x6b;
      if (pVVar6->_stageType != 0x26) {
        teleporterType = 0x3d;
      }
      self_02 = (TilingTileset *)
                TilingTileset__MakeTeleporter
                          ((TilingTileset *)(ulong)bVar4,UStack_98,
                           teleporterType,in_x2);
      gate = (Pickup_EME_Teleporter *)
             TilingTileset__MakeTeleporter(self_02,gatePosition,teleporterType,in_x2);
      if (self->_gameManager == NULL) {
        throw_null();
      }
      pVVar6 = self->_gameManager->_stage;
      if (pVVar6 == NULL) {
        throw_null();
      }
      if (pVVar6->_stageType == 0x26) {
        if (gate == NULL) {
LAB_076aa180:
          self_00 = NULL;
        }
        else {
          if ((byte)gate->klass->field_0x130 < (byte)Pickup_EME_Teleporter_TypeInfo->field_0x130)
          goto LAB_076aa180;
          self_00 = gate;
          if (*(Pickup_EME_Teleporter_c **)
               (*(long *)&gate->klass->field_0xc8 +
                (ulong)(byte)Pickup_EME_Teleporter_TypeInfo->field_0x130 * 8 + -8) !=
              Pickup_EME_Teleporter_TypeInfo) {
            self_00 = NULL;
          }
        }
        if (self_02 != NULL) {
          if (((byte)Pickup_EME_Teleporter_TypeInfo->field_0x130 <=
               (byte)self_02->klass->field_0x130) &&
             (*(Pickup_EME_Teleporter_c **)
               (*(long *)&self_02->klass->field_0xc8 +
                (ulong)(byte)Pickup_EME_Teleporter_TypeInfo->field_0x130 * 8 + -8) ==
              Pickup_EME_Teleporter_TypeInfo)) {
            Pickup_EME_Teleporter__SetDestinationName
                      ((Pickup_EME_Teleporter *)self_02,destination,
                       NULL);
          }
        }
        if (self_00 != NULL) {
          Pickup_EME_Teleporter__SetDestinationName(self_00,destination_00,NULL);
        }
      }
      if (self_02 != NULL) {
        self_02->SavedScripts = pLVar3;
      }
      if (gate != NULL) {
        gate->_teleporterKey = pLVar3;
      }
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar4 = Object__op_Equality((UnityEngine_Object *)self_02,NULL,
                                  NULL);
      if (bVar4) break;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar4 = Object__op_Equality((UnityEngine_Object *)gate,NULL,NULL);
      if (bVar4) break;
      if (self_02 == NULL) {
        throw_null();
      }
      PickupTeleporter__LinkTo
                ((PickupTeleporter *)self_02,
                 (PickupTeleporter *)gate,NULL);
      if (gate == NULL) {
        throw_null();
      }
      in_x2 = NULL;
      PickupTeleporter__LinkTo
                ((PickupTeleporter *)gate,
                 (PickupTeleporter *)self_02,NULL);
      lVar2 = _MI_List_PickupTeleporter__Add__;
      pLVar5 = self->ListOfTeleporters;
      if (pLVar5 == NULL) {
LAB_076aa38c:
        throw_null();
      }
      pAVar7 = pLVar5->_items;
      pLVar5->_version = pLVar5->_version + 1;
      if (pAVar7 == NULL) goto LAB_076aa38c;
      uVar1 = pLVar5->_size;
      if (uVar1 < (uint)pAVar7->length) {
        pLVar5->_size = uVar1 + 1;
        pAVar7->items[(int)uVar1] = (PickupTeleporter *)self_02;
      }
      else {
        in_x2 = *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70);
        List_object___AddWithResize(pLVar5,self_02,in_x2);
      }
      lVar2 = _MI_List_PickupTeleporter__Add__;
      pLVar5 = self->ListOfTeleporters;
      if (pLVar5 == NULL) {
LAB_076aa390:
        throw_null();
      }
      pAVar7 = pLVar5->_items;
      pLVar5->_version = pLVar5->_version + 1;
      if (pAVar7 == NULL) goto LAB_076aa390;
      uVar1 = pLVar5->_size;
      if (uVar1 < (uint)pAVar7->length) {
        pLVar5->_size = uVar1 + 1;
        pAVar7->items[(int)uVar1] = (PickupTeleporter *)gate;
      }
      else {
        in_x2 = *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70);
        List_object___AddWithResize(pLVar5,gate,in_x2);
      }
    }
    Enumerator_object__TilingTileset_TeleporterData___Dispose
              ((int)&uStack_b0,_MI_Enumerator_string__TilingTileset_TeleporterData__Dispose__);
  }
  return;
}
//@@ 076b6450 VampireSurvivors.Objects.TilingTileset$$MakeTeleporter
PickupTeleporter *
TilingTileset__MakeTeleporter
          (TilingTileset *self,UnityEngine_Vector2 gatePosition,
          int teleporterType,void *a3)
{
  byte bVar1;
  GameManager *pVVar2;
  PickupTeleporter *pVVar3;
  void *arg0;
  System_String *message;
  System_Exception *self_00;
  PickupTeleporter_c **ppVVar4;
  int iStack_14;
  if (teleporterType == 0x6b) {
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 == NULL) goto LAB_076b6640;
    pVVar3 = (PickupTeleporter *)
             GameManager__MakePickup(pVVar2,gatePosition,0x6b,0,0.0,0,true,0,NULL);
    if (pVVar3 == NULL) {
      return NULL;
    }
    ppVVar4 = (PickupTeleporter_c **)&Pickup_EME_Teleporter_TypeInfo;
  }
  else {
    if (teleporterType != 0x3d) {
      iStack_14 = teleporterType;
      arg0 = (void *)func_0x0368822c(_ItemType_TypeInfo,&iStack_14);
      message = String__Format(_STR__ItemType__0__isn_t_a_teleporter_,arg0,NULL);
      self_00 = (System_Exception *)object_new(Exception_TypeInfo);
      Exception___ctor(self_00,message,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogException(self_00,NULL);
      return NULL;
    }
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 == NULL) {
LAB_076b6640:
      throw_null();
    }
    pVVar3 = (PickupTeleporter *)
             GameManager__MakePickup(pVVar2,gatePosition,0x3d,0,0.0,0,true,0,NULL);
    if (pVVar3 == NULL) {
      return NULL;
    }
    ppVVar4 = &PickupTeleporter_TypeInfo;
  }
  bVar1 = (*ppVVar4)->field_0x130;
  if ((byte)pVVar3->klass->field_0x130 < bVar1) {
    return NULL;
  }
  if (*(PickupTeleporter_c **)
       (*(long *)&pVVar3->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != *ppVVar4) {
    return NULL;
  }
  return pVVar3;
}
//@@ 076b3e64 VampireSurvivors.Objects.TilingTileset$$Pianificami
void TilingTileset__Pianificami
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  return;
}
//@@ 076ae1f4 VampireSurvivors.Objects.TilingTileset$$GetSpawnPosFromSuperObject
UnityEngine_Vector2
TilingTileset__GetSpawnPosFromSuperObject
          (TilingTileset *self,SuperTiled2Unity_SuperObject *superObject,
          SuperTiled2Unity_SuperCustomProperties *scp,void *a3)
{
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *self_00;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Vector3 UVar6;
  SuperTiled2Unity_CustomProperty_c *pSStack_48;
  SuperTiled2Unity_CustomProperty_c *pSStack_28;
  pSStack_28 = NULL;
  pSStack_48 = NULL;
  if (scp != NULL) {
    bVar1 = SuperCustomProperties__TryGetCustomProperty
                      (scp,_STR__xMultiplier_,(SuperTiled2Unity_CustomProperty *)&pSStack_28,
                       NULL);
    fVar4 = 0.0;
    fVar3 = 0.0;
    if (bVar1) {
      if (pSStack_28 == NULL) goto LAB_076ae374;
      bVar1 = String__op_Equality(*(System_String **)&pSStack_28->field_0x18,_STR__float_,
                                  NULL);
      if (bVar1) {
        fVar3 = CustomPropertyExtensions__GetValueAsFloat
                          ((SuperTiled2Unity_CustomProperty *)pSStack_28,NULL);
      }
      else {
        iVar2 = CustomPropertyExtensions__GetValueAsInt
                          ((SuperTiled2Unity_CustomProperty *)pSStack_28,NULL);
        fVar3 = (float)iVar2;
      }
    }
    bVar1 = SuperCustomProperties__TryGetCustomProperty
                      (scp,_STR__yMultiplier_,(SuperTiled2Unity_CustomProperty *)&pSStack_48,
                       NULL);
    if (bVar1) {
      if (pSStack_48 == NULL) goto LAB_076ae374;
      bVar1 = String__op_Equality(*(System_String **)&pSStack_48->field_0x18,_STR__float_,
                                  NULL);
      if (bVar1) {
        fVar4 = CustomPropertyExtensions__GetValueAsFloat
                          ((SuperTiled2Unity_CustomProperty *)pSStack_48,NULL);
      }
      else {
        iVar2 = CustomPropertyExtensions__GetValueAsInt
                          ((SuperTiled2Unity_CustomProperty *)pSStack_48,NULL);
        fVar4 = (float)iVar2;
      }
      fVar4 = -fVar4;
    }
    if ((superObject != NULL) &&
       (self_00 = Component__get_transform((UnityEngine_Component *)superObject,NULL),
       self_00 != NULL)) {
      UVar6 = Transform__get_position(self_00,NULL);
      UVar5.x = UVar6.x + fVar3 * self->_sizeX;
      UVar5.y = UVar6.y + fVar4 * self->_sizeY;
      return UVar5;
    }
  }
LAB_076ae374:
  throw_null();
}
//@@ 076b5e18 VampireSurvivors.Objects.TilingTileset$$SetGuardedDataForItem
void TilingTileset__SetGuardedDataForItem
               (SuperTiled2Unity_SuperCustomProperties *scp,
               PickupGuarded *item,void *a2)
{
  bool bVar1;
  int spawnQuantity;
  int enemyType;
  System_String *value;
  float fVar2;
  SuperTiled2Unity_CustomProperty_c *pSStack_40;
  SuperTiled2Unity_CustomProperty_c *pSStack_38;
  SuperTiled2Unity_CustomProperty_c *pSStack_28;
  pSStack_28 = NULL;
  pSStack_40 = NULL;
  pSStack_38 = NULL;
  if (scp != NULL) {
    bVar1 = SuperCustomProperties__TryGetCustomProperty
                      (scp,_STR__guards_,(SuperTiled2Unity_CustomProperty *)&pSStack_28,NULL)
    ;
    if (!bVar1) {
      return;
    }
    bVar1 = SuperCustomProperties__TryGetCustomProperty
                      (scp,_STR__spawnQuantity_,(SuperTiled2Unity_CustomProperty *)&pSStack_38,
                       NULL);
    if (bVar1) {
      spawnQuantity =
           CustomPropertyExtensions__GetValueAsInt
                     ((SuperTiled2Unity_CustomProperty *)pSStack_38,NULL);
    }
    else {
      spawnQuantity = 0;
    }
    bVar1 = SuperCustomProperties__TryGetCustomProperty
                      (scp,_STR__spawnAngle_,(SuperTiled2Unity_CustomProperty *)&pSStack_40,
                       NULL);
    if (bVar1) {
      fVar2 = CustomPropertyExtensions__GetValueAsFloat
                        ((SuperTiled2Unity_CustomProperty *)pSStack_40,NULL);
      fVar2 = fVar2 * 0.017453292;
    }
    else {
      fVar2 = 6.2831855;
    }
    if (pSStack_28 != NULL) {
      value = *(System_String **)&pSStack_28->field_0x20;
      enemyType = Enum__Parse_Int32Enum_(value,_MI_Parse_EnemyType___);
      if (item != NULL) {
        PickupGuarded__SetEnemySpawnType(item,enemyType,spawnQuantity,NULL);
        item->SpawnAngle = fVar2;
        return;
      }
    }
  }
  throw_null();
}
//@@ 076b5d6c VampireSurvivors.Objects.TilingTileset$$StoreScript
void TilingTileset__StoreScript
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  uint uVar1;
  long lVar2;
  List_SuperTiled2Unity_SuperObject *self_00;
  Array_SuperTiled2Unity_SuperObject *pAVar3;
  lVar2 = _MI_List_SuperObject__Add__;
  self_00 = self->SavedScripts;
  if (self_00 != NULL) {
    pAVar3 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar3 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar3->length) {
        self_00->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = superObject;
        return;
      }
      List_object___AddWithResize
                (self_00,superObject,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      return;
    }
  }
  throw_null();
}
//@@ 076b4eac VampireSurvivors.Objects.TilingTileset$$SpawnAdventureMerchant
void TilingTileset__SpawnAdventureMerchant
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  bool bVar1;
  int merchantType;
  SuperTiled2Unity_SuperCustomProperties *scp;
  void *in_x3;
  Stage *self_00;
  System_String *value;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 spawnPos;
  if (superObject != NULL) {
    scp = Component__GetComponent_object_
                    ((UnityEngine_Component *)superObject,_MI_GetComponent_SuperCustomProperties___)
    ;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)scp,NULL,NULL);
    if ((bVar1) || (bVar1 = String__op_Equality(superObject->m_Type,_STR___,NULL), bVar1)) {
      return;
    }
    value = superObject->m_Type;
    merchantType = Enum__Parse_Int32Enum_(value,_MI_Parse_CharacterType___);
    v = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,scp,in_x3);
    self_00 = self->_stage;
    spawnPos = float2__op_Implicit(v,NULL);
    if (self_00 != NULL) {
      Stage__SpawnStaticAdventureMerchant(self_00,merchantType,spawnPos,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 076b4ff0 VampireSurvivors.Objects.TilingTileset$$SpawnCustomMerchant
void TilingTileset__SpawnCustomMerchant
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  bool bVar1;
  int merchantType;
  SuperTiled2Unity_SuperCustomProperties *scp;
  List_int *pLVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  PlayerOptionsData *pVVar3;
  int iVar4;
  void *in_x3;
  StageData *pVVar5;
  System_String *value;
  UnityEngine_Vector2 spawnPos;
  int iStack_44;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSStack_40;
  int iStack_34;
  iStack_34 = 0;
  pSStack_40 = NULL;
  iStack_44 = 0;
  if (superObject == NULL) goto LAB_076b53b8;
  scp = Component__GetComponent_object_
                  ((UnityEngine_Component *)superObject,_MI_GetComponent_SuperCustomProperties___);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)scp,NULL,NULL);
  if (bVar1) {
    return;
  }
  bVar1 = String__op_Equality(superObject->m_Type,_STR___,NULL);
  if (bVar1) {
    return;
  }
  value = superObject->m_Type;
  merchantType = Enum__Parse_Int32Enum_(value,_MI_Parse_CharacterType___);
  if ((self->_stage == NULL) ||
     (pVVar5 = self->_stage->_stageData, pVVar5 == NULL))
  goto LAB_076b53b8;
  pLVar2 = pVVar5->silos;
  if ((pLVar2 != NULL) &&
     (bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pLVar2,1,
                         _MI_List_SiloType__Contains__), bVar1)) {
    if (merchantType == 0x139f) {
      if (((self->_playerOptions == NULL) ||
          (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar3 == NULL)) ||
         (pLVar2 = pVVar3->CollectedItems, pLVar2 == NULL)) goto LAB_076b53b8;
      iVar4 = 0x1402;
LAB_076b526c:
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pLVar2,iVar4,
                         _MI_List_ItemType__Contains__);
      if (!bVar1) {
        return;
      }
    }
    else if (merchantType == 0x1395) {
      if (self->_merchantRelayIndexMapping ==
          NULL) goto LAB_076b53b8;
      in_x3 = _MI_Dictionary_CharacterType__int__TryGetValue__;
      bVar1 = Dictionary_Int32Enum__int___TryGetValue
                        (self->_merchantRelayIndexMapping,0x1395,&iStack_34,
                         _MI_Dictionary_CharacterType__int__TryGetValue__);
      if (bVar1) {
        if (*(int *)&TilingTileset_TypeInfo->field_0xe4 == 0) {
        }
        if ((self->_stage == NULL) ||
           (self_00 = TilingTileset_TypeInfo->statics->StageRelayRelicMapping,
           self_00 == NULL))
        goto LAB_076b53b8;
        in_x3 = _MI_Dictionary_StageType__Dictionary_int__ItemType___TryGetValue__;
        bVar1 = Dictionary_Int32Enum__object___TryGetValue
                          (self_00,self->_stage->_stageType,&pSStack_40,
                           _MI_Dictionary_StageType__Dictionary_int__ItemType___TryGetValue__);
        if (bVar1) {
          if (pSStack_40 == NULL)
          goto LAB_076b53b8;
          in_x3 = _MI_Dictionary_int__ItemType__TryGetValue__;
          bVar1 = Dictionary_int__Int32Enum___TryGetValue
                            (pSStack_40,iStack_34,&iStack_44,
                             _MI_Dictionary_int__ItemType__TryGetValue__);
          if (bVar1) {
            if (((self->_playerOptions == NULL) ||
                (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
                pVVar3 == NULL)) ||
               (pLVar2 = pVVar3->CollectedItems, iVar4 = iStack_44, pLVar2 == NULL))
            goto LAB_076b53b8;
            goto LAB_076b526c;
          }
        }
      }
    }
  }
  if ((self->_stage == NULL) ||
     (pVVar5 = self->_stage->_stageData, pVVar5 == NULL))
  goto LAB_076b53b8;
  pLVar2 = pVVar5->silos;
  if ((pLVar2 != NULL) &&
     (bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pLVar2,2,
                         _MI_List_SiloType__Contains__), bVar1)) {
    if (merchantType == 0x13fc) {
      if (((self->_playerOptions == NULL) ||
          (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar3 == NULL)) ||
         (pVVar3->CollectedItems == NULL)) goto LAB_076b53b8;
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar3->CollectedItems,0x1466,
                         _MI_List_ItemType__Contains__);
      if (!bVar1) {
        return;
      }
      if (self->_stage == NULL) goto LAB_076b53b8;
      if (self->_stage->_stageType != 0x13f0) {
        if (((self->_playerOptions == NULL) ||
            (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar3 == NULL)) ||
           (pLVar2 = pVVar3->CollectedItems, pLVar2 == NULL)) goto LAB_076b53b8;
        iVar4 = 0x146b;
        goto LAB_076b5378;
      }
    }
    else if (merchantType == 0x13f5) {
      if (self->_stage == NULL) goto LAB_076b53b8;
      if (self->_stage->_stageType != 0x13f1) {
        if (((self->_playerOptions == NULL) ||
            (pVVar3 = PlayerOptions__get_Config(self->_playerOptions,NULL),
            pVVar3 == NULL)) ||
           (pLVar2 = pVVar3->CollectedItems, pLVar2 == NULL)) goto LAB_076b53b8;
        iVar4 = 0x146a;
LAB_076b5378:
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pLVar2,iVar4,
                           _MI_List_ItemType__Contains__);
        if (!bVar1) {
          return;
        }
      }
    }
  }
  spawnPos = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,scp,in_x3);
  if (self->_stage != NULL) {
    Stage__SpawnStaticCustomMerchant(self->_stage,merchantType,spawnPos,NULL);
    return;
  }
LAB_076b53b8:
  throw_null();
}
//@@ 076b59a8 VampireSurvivors.Objects.TilingTileset$$SetMortarionStartFromSuperObject
void TilingTileset__SetMortarionStartFromSuperObject
               (TilingTileset *self,
               SuperTiled2Unity_SuperObject *superObject,void *a2)
{
  bool bVar1;
  SuperTiled2Unity_SuperCustomProperties *scp;
  void *in_x3;
  GameManager *pVVar2;
  Stage *pVVar3;
  UnityEngine_Object *x;
  UnityEngine_Vector2 UVar4;
  if (superObject != NULL) {
    scp = Component__GetComponent_object_
                    ((UnityEngine_Component *)superObject,_MI_GetComponent_SuperCustomProperties___)
    ;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)scp,NULL,NULL);
    if ((bVar1) || (bVar1 = String__op_Equality(superObject->m_Type,_STR___,NULL), bVar1)) {
      return;
    }
    UVar4 = TilingTileset__GetSpawnPosFromSuperObject(self,superObject,scp,in_x3);
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != NULL) &&
       (pVVar3 = pVVar2->_stage, pVVar3 != NULL)) {
      x = (UnityEngine_Object *)pVVar3->_fancyBg;
      if (x != NULL) {
        if (((byte)x->klass->field_0x130 < (byte)Background_TheWarp_TypeInfo->field_0x130) ||
           (*(Stages_Background_TheWarp_c **)
             (*(long *)&x->klass->field_0xc8 +
              (ulong)(byte)Background_TheWarp_TypeInfo->field_0x130 * 8 + -8) !=
            Background_TheWarp_TypeInfo)) {
          throw_cast(x);
        }
      }
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality(x,NULL,NULL);
      if (!bVar1) {
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__LogError(_STR__Background_TheWarp_not_found_,NULL);
        return;
      }
      if (x != NULL) {
        *(float *)&x[8].field_0x8 = UVar4.x;
        *(float *)&x[8].field_0xc = UVar4.y;
        return;
      }
    }
  }
  throw_null();
}
//@@ 076aecb8 VampireSurvivors.Objects.TilingTileset$$HandleSortingOrders
void TilingTileset__HandleSortingOrders
               (TilingTileset *self,SuperTiled2Unity_SuperMap *map,void *a2
               )
{
  uint uVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  SuperTiled2Unity_SuperCustomProperties *self_00;
  UnityEngine_Tilemaps_TilemapRenderer *tilemapRenderer;
  void *in_x5;
  UnityEngine_Component *self_01;
  uint uVar5;
  SuperTiled2Unity_CustomProperty_c *pSStack_68;
  pSStack_68 = NULL;
  TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__BackgroundSkavenEyes_,-0x7d9,true,in_x5)
  ;
  TilingTileset__SetTilemapLayerSortingOrder
            (self,map,_STR__BackgroundSkavenTechnology_,-0x7d8,true,in_x5);
  TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__FloorExtraCollision_,-0x7d7,true,in_x5);
  TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__SubFloor_,-0x7d6,true,in_x5);
  TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__Floor_,-0x7d5,true,in_x5);
  TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__FloorOverlay_,-0x7d3,true,in_x5);
  TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__FakeWalls_,-0x7d1,true,in_x5);
  TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__FakeWalls2_,-2000,true,in_x5);
  TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__FakeWalls3_,-1999,true,in_x5);
  TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__Walls_,-2000,true,in_x5);
  TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__PlayerWall_,-1999,true,in_x5);
  TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__Obstacle_,-0x7cd,true,in_x5);
  TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__Decals_,-0x7cc,true,in_x5);
  TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__FloorDecals_,-0x7d2,true,in_x5);
  TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__WallDecals_,-0x7ce,true,in_x5);
  if (self != NULL) {
    iVar3 = 0x7c9;
    if (self->_stageType != 0x423 && self->_stageType != 0x21) {
      iVar3 = 1;
    }
    if (self->_visuallyInverted != false) {
      iVar3 = -0x7c9;
    }
    TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__Overlay1_,iVar3,true,in_x5);
    TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__Shadows_,0x7ca,true,in_x5);
    TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__ShadowDecals_,0x7cb,true,in_x5);
    TilingTileset__SetTilemapLayerSortingOrder(self,map,_STR__Spawning_,10000,false,in_x5);
    if ((map != NULL) &&
       (pvVar4 = Component__GetComponentsInChildren_object_
                           ((UnityEngine_Component *)map,
                            _MI_GetComponentsInChildren_SuperTileLayer___), pvVar4 != NULL))
    {
      uVar1 = *(uint *)((long)pvVar4 + 0x18);
      if (0 < (int)uVar1) {
        uVar5 = 0;
        do {
          if (uVar1 <= uVar5) {
            throw_range();
          }
          self_01 = *(UnityEngine_Component **)((long)pvVar4 + (long)(int)uVar5 * 8 + 0x20);
          if (self_01 == NULL) goto LAB_076af360;
          self_00 = Component__GetComponent_object_
                              (self_01,_MI_GetComponent_SuperCustomProperties___);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar2 = Object__op_Inequality
                            ((UnityEngine_Object *)self_00,NULL,NULL);
          if (bVar2) {
            if (self_00 == NULL) goto LAB_076af360;
            bVar2 = SuperCustomProperties__TryGetCustomProperty
                              (self_00,_STR__DepthOverride_,
                               (SuperTiled2Unity_CustomProperty *)&pSStack_68,NULL);
            if (bVar2) {
              if (pSStack_68 == NULL) goto LAB_076af360;
              bVar2 = CustomProperty__get_IsEmpty
                                ((SuperTiled2Unity_CustomProperty *)pSStack_68,NULL);
              if (!bVar2) {
                iVar3 = CustomPropertyExtensions__GetValueAsInt
                                  ((SuperTiled2Unity_CustomProperty *)pSStack_68,NULL);
                tilemapRenderer =
                     Component__GetComponent_object_(self_01,_MI_GetComponent_TilemapRenderer___);
                if (tilemapRenderer != NULL) {
                  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
                  }
                  RenderingExtensions__SetDepth(tilemapRenderer,iVar3,NULL);
                }
              }
            }
          }
          uVar1 = *(uint *)((long)pvVar4 + 0x18);
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < (int)uVar1);
      }
      return;
    }
  }
LAB_076af360:
  throw_null();
}
//@@ 076b6644 VampireSurvivors.Objects.TilingTileset$$SetTilemapLayerSortingOrder
void TilingTileset__SetTilemapLayerSortingOrder
               (TilingTileset *self,SuperTiled2Unity_SuperMap *map,
               System_String *layerName,int sortingOrder,bool visible,void *a5)
{
  bool bVar1;
  SuperTiled2Unity_SuperTileLayer *self_00;
  UnityEngine_Tilemaps_TilemapRenderer *tilemapRenderer;
  void *a3;
  a3 = (void *)(ulong)(uint)sortingOrder;
  self_00 = TilingTileset__GetSuperTileLayer(self,map,layerName,a3);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL);
  if (bVar1) {
    return;
  }
  if (self_00 != NULL) {
    tilemapRenderer =
         Component__GetComponent_object_
                   ((UnityEngine_Component *)self_00,_MI_GetComponent_TilemapRenderer___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)tilemapRenderer,NULL,
                                NULL);
    if (bVar1) {
      return;
    }
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetDepth(tilemapRenderer,sortingOrder,NULL);
    if (tilemapRenderer != NULL) {
      Renderer__set_forceRenderingOff
                ((UnityEngine_Renderer *)tilemapRenderer,(bool)((visible ^ 0xffU) & 1),NULL);
      return;
    }
  }
  throw_null();
}
//@@ 076b1a40 VampireSurvivors.Objects.TilingTileset$$GetTilemapLayerSortingOrder
Nullable_int
TilingTileset__GetTilemapLayerSortingOrder
          (TilingTileset *self,SuperTiled2Unity_SuperMap *map,
          System_String *layerName,void *a3)
{
  bool bVar1;
  int value;
  SuperTiled2Unity_SuperTileLayer *self_00;
  UnityEngine_Renderer *self_01;
  Nullable_int NVar2;
  Nullable_int NStack_38;
  Nullable_int NVar3;
  self_00 = TilingTileset__GetSuperTileLayer(self,map,layerName,a3);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL);
  if (!bVar1) {
    if (self_00 != NULL) {
      self_01 = Component__GetComponent_object_
                          ((UnityEngine_Component *)self_00,_MI_GetComponent_TilemapRenderer___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Equality((UnityEngine_Object *)self_01,NULL,
                                  NULL);
      if (bVar1) {
        NVar3.hasValue = false;
        NVar3._1_3_ = 0;
        NVar3.value = 0;
        return NVar3;
      }
      if (self_01 != NULL) {
        value = Renderer__get_sortingOrder(self_01,NULL);
        NStack_38.hasValue = false;
        NStack_38._1_3_ = 0;
        NStack_38.value = 0;
        Nullable_int____ctor((Nullable_int)&NStack_38,value,_MI_Nullable_int___ctor__);
        return NStack_38;
      }
    }
    throw_null();
  }
  NVar2.hasValue = false;
  NVar2._1_3_ = 0;
  NVar2.value = 0;
  return NVar2;
}
//@@ 076b6790 VampireSurvivors.Objects.TilingTileset$$AddPhaserTilemap
PhaserTilemap *
TilingTileset__AddPhaserTilemap
          (TilingTileset *self,SuperTiled2Unity_SuperMap *map,
          System_String *layerName,int setID,void *a4)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  PhaserTilemap *x;
  List_PhaserTilemap *self_00;
  void *a3;
  Array_PhaserTilemap *pAVar4;
  a3 = (void *)(ulong)(uint)setID;
  x = TilingTileset__GetPhaserTilemapFromLayer(self,map,layerName,a3);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar3 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (!bVar3) {
    return x;
  }
  if (x != NULL) {
    self_00 = self->_phaserTilemaps;
    x->_parentSetID = setID;
    lVar2 = _MI_List_PhaserTilemap__Add__;
    if (self_00 != NULL) {
      pAVar4 = self_00->_items;
      self_00->_version = self_00->_version + 1;
      if (pAVar4 != NULL) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar4->length) {
          self_00->_size = uVar1 + 1;
          pAVar4->items[(int)uVar1] = x;
          return x;
        }
        List_object___AddWithResize
                  (self_00,x,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return x;
      }
    }
  }
  throw_null();
}
//@@ 076af6f4 VampireSurvivors.Objects.TilingTileset$$HandleArcadePhysics
void TilingTileset__HandleArcadePhysics
               (TilingTileset *self,void *maps,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  TilemapSetCollider *self_00;
  TilemapSetCollider *self_01;
  SuperTiled2Unity_SuperMap *map;
  PhaserTilemap *tilemap;
  PhaserTilemap *tilemap_00;
  PhaserTilemap *tilemap_01;
  void *self_02;
  undefined8 *puVar4;
  void *a4;
  ArcadePhysics_static *pAVar5;
  PhysicsManager *pVVar6;
  long lVar7;
  World *pWVar8;
  int index;
  PhysicsGroup *pPVar9;
  if (cRam000000000862ed14 == '\0') {
    cRam000000000862ed14 = '\x01';
  }
  pAVar5 = ArcadePhysics_TypeInfo->statics;
  if ((pAVar5->s_scene != NULL) && (pAVar5->s_scene->physics != NULL))
  {
    if (cRam00000000086360fc == '\0') {
      cRam00000000086360fc = '\x01';
      pAVar5 = ArcadePhysics_TypeInfo->statics;
    }
    pWVar8 = pAVar5->s_world;
    if (cRam0000000008647718 == '\0') {
      cRam0000000008647718 = '\x01';
    }
    pVVar6 = PhysicsManager_TypeInfo->statics->_sInstance;
    if (pVVar6 != NULL) {
      pPVar9 = pVVar6->_playersWithWallCollisionGroup;
      self_00 = (TilemapSetCollider *)object_new(TilemapSetCollider_TypeInfo);
      TilemapSetCollider___ctor
                (self_00,pWVar8,false,pPVar9,NULL,NULL,
                 NULL,NULL,NULL);
      if (self_00 != NULL) {
        Collider__setName((Collider *)self_00,_STR__Player_AllWalls_,NULL);
        if (cRam000000000862ed14 == '\0') {
          cRam000000000862ed14 = '\x01';
        }
        pAVar5 = ArcadePhysics_TypeInfo->statics;
        if ((pAVar5->s_scene != NULL) &&
           (pAVar5->s_scene->physics != NULL)) {
          if (cRam00000000086360fc == '\0') {
            cRam00000000086360fc = '\x01';
            pAVar5 = ArcadePhysics_TypeInfo->statics;
          }
          pWVar8 = pAVar5->s_world;
          if (cRam0000000008647718 == '\0') {
            cRam0000000008647718 = '\x01';
          }
          pVVar6 = PhysicsManager_TypeInfo->statics->_sInstance;
          if (pVVar6 != NULL) {
            pPVar9 = pVVar6->_enemyGroup;
            self_01 = (TilemapSetCollider *)object_new(TilemapSetCollider_TypeInfo);
            a4 = NULL;
            TilemapSetCollider___ctor
                      (self_01,pWVar8,false,pPVar9,NULL,NULL,
                       NULL,NULL,NULL);
            if ((self_01 != NULL) &&
               (Collider__setName((Collider *)self_01,_STR__Enemies_AllWalls_,NULL),
               maps != NULL)) {
              if (0 < *(int *)((long)maps + 0x18)) {
                index = 0;
                do {
                  map = List_object___get_Item(maps,index,_MI_List_SuperMap__get_Item__);
                  tilemap = TilingTileset__AddPhaserTilemap(self,map,_STR__Walls_,index,a4);
                  tilemap_00 = TilingTileset__AddPhaserTilemap(self,map,_STR__PlayerWall_,index,a4);
                  tilemap_01 = TilingTileset__AddPhaserTilemap(self,map,_STR__Obstacle_,index,a4);
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar3 = Object__op_Implicit((UnityEngine_Object *)tilemap,NULL);
                  if (bVar3) {
                    TilemapSetCollider__AddTilemap(self_00,index,tilemap,NULL);
                  }
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar3 = Object__op_Implicit((UnityEngine_Object *)tilemap_01,NULL);
                  if (bVar3) {
                    TilemapSetCollider__AddTilemap(self_00,index,tilemap_01,NULL);
                  }
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar3 = Object__op_Implicit((UnityEngine_Object *)tilemap_00,NULL);
                  if (bVar3) {
                    TilemapSetCollider__AddTilemap(self_00,index,tilemap_00,NULL);
                  }
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar3 = Object__op_Implicit((UnityEngine_Object *)tilemap,NULL);
                  if (bVar3) {
                    TilemapSetCollider__AddTilemap(self_01,index,tilemap,NULL);
                  }
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar3 = Object__op_Implicit((UnityEngine_Object *)tilemap_01,NULL);
                  if (bVar3) {
                    TilemapSetCollider__AddTilemap(self_01,index,tilemap_01,NULL);
                  }
                  self_02 = (void *)object_new(_List_PhaserTilemap__TypeInfo);
                  List_object____ctor(self_02,_MI_List_PhaserTilemap___ctor__);
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar3 = Object__op_Implicit((UnityEngine_Object *)tilemap,NULL);
                  lVar2 = _MI_List_PhaserTilemap__Add__;
                  if (bVar3) {
                    if (self_02 == NULL) goto LAB_076afe30;
                    lVar7 = *(long *)((long)self_02 + 0x10);
                    *(int *)((long)self_02 + 0x1c) = *(int *)((long)self_02 + 0x1c) + 1;
                    if (lVar7 == 0) goto LAB_076afe30;
                    uVar1 = *(uint *)((long)self_02 + 0x18);
                    if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                      *(uint *)((long)self_02 + 0x18) = uVar1 + 1;
                      puVar4 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar4 = tilemap;
                    }
                    else {
                      List_object___AddWithResize
                                (self_02,tilemap,
                                 *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar3 = Object__op_Implicit((UnityEngine_Object *)tilemap_01,NULL);
                  lVar2 = _MI_List_PhaserTilemap__Add__;
                  if (bVar3) {
                    if (self_02 == NULL) goto LAB_076afe30;
                    lVar7 = *(long *)((long)self_02 + 0x10);
                    *(int *)((long)self_02 + 0x1c) = *(int *)((long)self_02 + 0x1c) + 1;
                    if (lVar7 == 0) goto LAB_076afe30;
                    uVar1 = *(uint *)((long)self_02 + 0x18);
                    if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                      *(uint *)((long)self_02 + 0x18) = uVar1 + 1;
                      puVar4 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar4 = tilemap_01;
                    }
                    else {
                      List_object___AddWithResize
                                (self_02,tilemap_01,
                                 *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                  }
                  bVar3 = Object__op_Implicit((UnityEngine_Object *)tilemap_00,NULL);
                  lVar2 = _MI_List_PhaserTilemap__Add__;
                  if (bVar3) {
                    if (self_02 == NULL) goto LAB_076afe30;
                    lVar7 = *(long *)((long)self_02 + 0x10);
                    *(int *)((long)self_02 + 0x1c) = *(int *)((long)self_02 + 0x1c) + 1;
                    if (lVar7 == 0) goto LAB_076afe30;
                    uVar1 = *(uint *)((long)self_02 + 0x18);
                    if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                      *(uint *)((long)self_02 + 0x18) = uVar1 + 1;
                      puVar4 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar4 = tilemap_00;
                    }
                    else {
                      List_object___AddWithResize
                                (self_02,tilemap_00,
                                 *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                  if (self->_cachedCollisionTilemaps == NULL) goto LAB_076afe30;
                  Dictionary_object__object___Add
                            (self->_cachedCollisionTilemaps,map,self_02,
                             _MI_Dictionary_SuperMap__List_PhaserTilemap___Add__);
                  index = index + 1;
                } while (index < *(int *)((long)maps + 0x18));
              }
              if (cRam000000000862ed14 == '\0') {
                cRam000000000862ed14 = '\x01';
              }
              pAVar5 = ArcadePhysics_TypeInfo->statics;
              if ((pAVar5->s_scene != NULL) &&
                 (pAVar5->s_scene->physics != NULL)) {
                if (cRam00000000086360fc == '\0') {
                  cRam00000000086360fc = '\x01';
                  pAVar5 = ArcadePhysics_TypeInfo->statics;
                }
                if (pAVar5->s_world != NULL) {
                  World__addColliderDirect(pAVar5->s_world,(Collider *)self_00,NULL);
                  if (cRam000000000862ed14 == '\0') {
                    cRam000000000862ed14 = '\x01';
                  }
                  pAVar5 = ArcadePhysics_TypeInfo->statics;
                  if ((pAVar5->s_scene != NULL) &&
                     (pAVar5->s_scene->physics != NULL)) {
                    if (cRam00000000086360fc == '\0') {
                      cRam00000000086360fc = '\x01';
                      pAVar5 = ArcadePhysics_TypeInfo->statics;
                    }
                    if (pAVar5->s_world != NULL) {
                      World__addColliderDirect(pAVar5->s_world,(Collider *)self_01,NULL);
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
LAB_076afe30:
  throw_null();
}
//@@ 076afe34 VampireSurvivors.Objects.TilingTileset$$HandleWSArcadePhysics
void TilingTileset__HandleWSArcadePhysics
               (TilingTileset *self,void *maps,void *a2)
{
  uint uVar1;
  bool bVar2;
  Factory *pFVar3;
  PhysicsGroup *defaultGroup;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar4;
  PhysicsGroup *playerOnlyWalls;
  PhysicsGroup *projectiles;
  CircleSpecificCollider *self_00;
  CircleSpecificCollider *self_01;
  CircleSpecificCollider *self_02;
  SuperTiled2Unity_SuperMap *map;
  void *pvVar5;
  SuperTiled2Unity_SuperTileLayer *layer;
  TilemapSetCollider *pTVar6;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *extraout_x1_06;
  void *extraout_x1_07;
  void *pvVar7;
  void *a5;
  PhaserScene *pPVar8;
  ArcadePhysics_static *pAVar9;
  PhysicsManager *pVVar10;
  World *pWVar11;
  UnityEngine_Tilemaps_Tilemap *tilemap;
  PhysicsGroup *pPVar12;
  PhysicsGroup *object1;
  uint uVar13;
  int index;
  if (cRam000000000862ed14 == '\0') {
    cRam000000000862ed14 = '\x01';
  }
  pPVar8 = ArcadePhysics_TypeInfo->statics->s_scene;
  if (((pPVar8 != NULL) && (pFVar3 = (Factory *)pPVar8->add, pFVar3 != NULL)
      ) && (defaultGroup = Factory__group(pFVar3,NULL,NULL,true,10,
                                          NULL), defaultGroup != NULL)) {
    pSVar4 = self->_tileShapeCollisionGroups;
    *(undefined4 *)&defaultGroup->_capcoll = 1;
    if (pSVar4 != NULL) {
      Dictionary_Int32Enum__object___Add
                (pSVar4,0,defaultGroup,_MI_Dictionary_WallCollisionType__PhysicsGroup__Add__);
      if (cRam000000000862ed14 == '\0') {
        cRam000000000862ed14 = '\x01';
      }
      pPVar8 = ArcadePhysics_TypeInfo->statics->s_scene;
      if (((pPVar8 != NULL) &&
          (pFVar3 = (Factory *)pPVar8->add, pFVar3 != NULL)) &&
         (playerOnlyWalls =
               Factory__group(pFVar3,NULL,NULL,true,10,NULL),
         playerOnlyWalls != NULL)) {
        pSVar4 = self->_tileShapeCollisionGroups;
        *(undefined4 *)&playerOnlyWalls->_capcoll = 1;
        if (pSVar4 != NULL) {
          Dictionary_Int32Enum__object___Add
                    (pSVar4,1,playerOnlyWalls,_MI_Dictionary_WallCollisionType__PhysicsGroup__Add__)
          ;
          if (cRam000000000862ed14 == '\0') {
            cRam000000000862ed14 = '\x01';
          }
          pPVar8 = ArcadePhysics_TypeInfo->statics->s_scene;
          if (((pPVar8 != NULL) &&
              (pFVar3 = (Factory *)pPVar8->add, pFVar3 != NULL)) &&
             (projectiles = Factory__group(pFVar3,NULL,NULL,true,10,
                                           NULL), projectiles != NULL)) {
            pSVar4 = self->_tileShapeCollisionGroups;
            *(undefined4 *)&projectiles->_capcoll = 1;
            if (pSVar4 != NULL) {
              Dictionary_Int32Enum__object___Add
                        (pSVar4,2,projectiles,_MI_Dictionary_WallCollisionType__PhysicsGroup__Add__)
              ;
              if (cRam000000000862ed14 == '\0') {
                cRam000000000862ed14 = '\x01';
              }
              pAVar9 = ArcadePhysics_TypeInfo->statics;
              if ((pAVar9->s_scene != NULL) &&
                 (pAVar9->s_scene->physics != NULL)) {
                if (cRam00000000086360fc == '\0') {
                  cRam00000000086360fc = '\x01';
                  pAVar9 = ArcadePhysics_TypeInfo->statics;
                }
                pWVar11 = pAVar9->s_world;
                if (cRam0000000008647718 == '\0') {
                  cRam0000000008647718 = '\x01';
                }
                pVVar10 = PhysicsManager_TypeInfo->statics->_sInstance;
                if (pVVar10 != NULL) {
                  pPVar12 = pVVar10->_playersWithWallCollisionGroup;
                  self_00 = (CircleSpecificCollider *)object_new(CircleSpecificCollider_TypeInfo);
                  CircleSpecificCollider___ctor
                            (self_00,pWVar11,false,pPVar12,defaultGroup,NULL
                             ,NULL,NULL,NULL);
                  if (self_00 != NULL) {
                    Collider__setName((Collider *)self_00,_STR__Player_TilesetWallsCollider_,
                                      NULL);
                    if (cRam000000000862ed14 == '\0') {
                      cRam000000000862ed14 = '\x01';
                    }
                    pAVar9 = ArcadePhysics_TypeInfo->statics;
                    if ((pAVar9->s_scene != NULL) &&
                       (pAVar9->s_scene->physics != NULL)) {
                      if (cRam00000000086360fc == '\0') {
                        cRam00000000086360fc = '\x01';
                        pAVar9 = ArcadePhysics_TypeInfo->statics;
                      }
                      pWVar11 = pAVar9->s_world;
                      if (cRam0000000008647718 == '\0') {
                        cRam0000000008647718 = '\x01';
                      }
                      pVVar10 = PhysicsManager_TypeInfo->statics->_sInstance;
                      if (pVVar10 != NULL) {
                        pPVar12 = pVVar10->_playersWithWallCollisionGroup;
                        self_01 = (CircleSpecificCollider *)
                                  object_new(CircleSpecificCollider_TypeInfo);
                        CircleSpecificCollider___ctor
                                  (self_01,pWVar11,false,pPVar12,playerOnlyWalls,
                                   NULL,NULL,
                                   NULL,NULL);
                        if (self_01 != NULL) {
                          Collider__setName((Collider *)self_01,
                                            _STR__Player_TilesetPlayerOnlyWallsCollider_,NULL
                                           );
                          if (cRam000000000862ed14 == '\0') {
                            cRam000000000862ed14 = '\x01';
                          }
                          pAVar9 = ArcadePhysics_TypeInfo->statics;
                          if ((pAVar9->s_scene != NULL) &&
                             (pAVar9->s_scene->physics != NULL)) {
                            if (cRam00000000086360fc == '\0') {
                              cRam00000000086360fc = '\x01';
                              pAVar9 = ArcadePhysics_TypeInfo->statics;
                            }
                            pWVar11 = pAVar9->s_world;
                            if (cRam0000000008647718 == '\0') {
                              cRam0000000008647718 = '\x01';
                            }
                            pVVar10 = PhysicsManager_TypeInfo->statics->_sInstance;
                            if (pVVar10 != NULL) {
                              object1 = pVVar10->_enemyGroup;
                              self_02 = (CircleSpecificCollider *)
                                        object_new(CircleSpecificCollider_TypeInfo);
                              a5 = NULL;
                              pPVar12 = defaultGroup;
                              CircleSpecificCollider___ctor
                                        (self_02,pWVar11,false,object1,defaultGroup,
                                         NULL,NULL,
                                         NULL,NULL);
                              if (self_02 != NULL) {
                                Collider__setName((Collider *)self_02,
                                                  _STR__Enemies_TilesetWallsCollider_,NULL);
                                TilingTileset__AddTiledCollisionLayers
                                          (self,defaultGroup,playerOnlyWalls,projectiles,pPVar12);
                                if (maps != NULL) {
                                  pvVar7 = extraout_x1;
                                  if (0 < *(int *)((long)maps + 0x18)) {
                                    index = 0;
                                    do {
                                      map = List_object___get_Item
                                                      (maps,index,_MI_List_SuperMap__get_Item__);
                                      if ((map == NULL) ||
                                         (pvVar5 = Component__GetComponentsInChildren_object_
                                                             ((UnityEngine_Component *)map,
                                                              _MI_GetComponentsInChildren_Tilemap___
                                                             ), pvVar5 == NULL))
                                      goto LAB_076b0710;
                                      uVar1 = *(uint *)((long)pvVar5 + 0x18);
                                      pvVar7 = extraout_x1_00;
                                      if (0 < (int)uVar1) {
                                        uVar13 = 0;
                                        do {
                                          if (uVar1 <= uVar13) {
                                            throw_range();
                                          }
                                          tilemap = *(UnityEngine_Tilemaps_Tilemap **)
                                                     ((long)pvVar5 + (long)(int)uVar13 * 8 + 0x20);
                                          if (tilemap == NULL)
                                          goto LAB_076b0710;
                                          layer = Component__GetComponent_object_
                                                            ((UnityEngine_Component *)tilemap,
                                                             _MI_GetComponent_SuperTileLayer___);
                                          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                                          }
                                          pvVar7 = NULL;
                                          bVar2 = Object__op_Inequality
                                                            ((UnityEngine_Object *)layer,
                                                             NULL,NULL);
                                          if ((!bVar2) ||
                                             (bVar2 = TilingTileset__LayerCollisionsAreIgnored
                                                                ((
                                                  TilingTileset *)
                                                  (ulong)bVar2,layer,pvVar7),
                                             pvVar7 = extraout_x1_01, !bVar2)) {
                                            TilingTileset__AddCollisionShapes
                                                      (self,map,tilemap,defaultGroup,playerOnlyWalls
                                                       ,a5);
                                            pvVar7 = extraout_x1_02;
                                          }
                                          uVar1 = *(uint *)((long)pvVar5 + 0x18);
                                          uVar13 = uVar13 + 1;
                                        } while ((int)uVar13 < (int)uVar1);
                                      }
                                      index = index + 1;
                                    } while (index < *(int *)((long)maps + 0x18));
                                  }
                                  if (self->_playerCollider != NULL) {
                                    if (cRam000000000862ed14 == '\0') {
                                      cRam000000000862ed14 = '\x01';
                                      pvVar7 = extraout_x1_03;
                                    }
                                    pAVar9 = ArcadePhysics_TypeInfo->statics;
                                    if ((pAVar9->s_scene == NULL) ||
                                       (pAVar9->s_scene->physics == NULL))
                                    goto LAB_076b0710;
                                    if (cRam00000000086360fc == '\0') {
                                      cRam00000000086360fc = '\x01';
                                      pAVar9 = ArcadePhysics_TypeInfo->statics;
                                      pvVar7 = extraout_x1_04;
                                    }
                                    pWVar11 = pAVar9->s_world;
                                    pTVar6 = TilingTileset__get_playerCollider(self,pvVar7);
                                    if (pWVar11 == NULL) goto LAB_076b0710;
                                    World__addColliderDirect(pWVar11,(Collider *)pTVar6,NULL)
                                    ;
                                    pvVar7 = extraout_x1_05;
                                  }
                                  if (self->_enemiesCollider != NULL) {
                                    if (cRam000000000862ed14 == '\0') {
                                      cRam000000000862ed14 = '\x01';
                                      pvVar7 = extraout_x1_06;
                                    }
                                    pAVar9 = ArcadePhysics_TypeInfo->statics;
                                    if ((pAVar9->s_scene == NULL) ||
                                       (pAVar9->s_scene->physics == NULL))
                                    goto LAB_076b0710;
                                    if (cRam00000000086360fc == '\0') {
                                      cRam00000000086360fc = '\x01';
                                      pAVar9 = ArcadePhysics_TypeInfo->statics;
                                      pvVar7 = extraout_x1_07;
                                    }
                                    pWVar11 = pAVar9->s_world;
                                    pTVar6 = TilingTileset__get_enemiesCollider(self,pvVar7);
                                    if (pWVar11 == NULL) goto LAB_076b0710;
                                    World__addColliderDirect(pWVar11,(Collider *)pTVar6,NULL)
                                    ;
                                  }
                                  if (cRam000000000862ed14 == '\0') {
                                    cRam000000000862ed14 = '\x01';
                                  }
                                  pAVar9 = ArcadePhysics_TypeInfo->statics;
                                  if ((pAVar9->s_scene != NULL) &&
                                     (pAVar9->s_scene->physics != NULL)) {
                                    if (cRam00000000086360fc == '\0') {
                                      cRam00000000086360fc = '\x01';
                                      pAVar9 = ArcadePhysics_TypeInfo->statics;
                                    }
                                    if (pAVar9->s_world != NULL) {
                                      World__addColliderDirect
                                                (pAVar9->s_world,(Collider *)self_00,NULL);
                                      if (cRam000000000862ed14 == '\0') {
                                        cRam000000000862ed14 = '\x01';
                                      }
                                      pAVar9 = ArcadePhysics_TypeInfo->statics;
                                      if ((pAVar9->s_scene != NULL) &&
                                         (pAVar9->s_scene->physics != NULL)) {
                                        if (cRam00000000086360fc == '\0') {
                                          cRam00000000086360fc = '\x01';
                                          pAVar9 = ArcadePhysics_TypeInfo->statics;
                                        }
                                        if (pAVar9->s_world != NULL) {
                                          World__addColliderDirect
                                                    (pAVar9->s_world,(Collider *)self_01,NULL
                                                    );
                                          if (cRam000000000862ed14 == '\0') {
                                            cRam000000000862ed14 = '\x01';
                                          }
                                          pAVar9 = ArcadePhysics_TypeInfo->statics;
                                          if ((pAVar9->s_scene != NULL) &&
                                             (pAVar9->s_scene->physics != NULL)) {
                                            if (cRam00000000086360fc == '\0') {
                                              cRam00000000086360fc = '\x01';
                                              pAVar9 = ArcadePhysics_TypeInfo->statics;
                                            }
                                            if (pAVar9->s_world != NULL) {
                                              World__addColliderDirect
                                                        (pAVar9->s_world,(Collider *)self_02,
                                                         NULL);
                                              if (cRam000000000862ed14 == '\0') {
                                                cRam000000000862ed14 = '\x01';
                                              }
                                              pAVar9 = ArcadePhysics_TypeInfo->statics;
                                              if ((pAVar9->s_scene != NULL) &&
                                                 (pAVar9->s_scene->physics != NULL))
                                              {
                                                if (cRam00000000086360fc == '\0') {
                                                  cRam00000000086360fc = '\x01';
                                                  pAVar9 = ArcadePhysics_TypeInfo->statics;
                                                }
                                                if (pAVar9->s_world != NULL) {
                                                  World__reloadStaticTrees
                                                            (pAVar9->s_world,NULL);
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
LAB_076b0710:
  throw_null();
}
//@@ 076b68b0 VampireSurvivors.Objects.TilingTileset$$AddTiledCollisionLayers
void TilingTileset__AddTiledCollisionLayers
               (TilingTileset *self,PhysicsGroup *defaultGroup,
               PhysicsGroup *playerOnlyWalls,PhysicsGroup *projectiles,void *a4)
{
  Group *self_00;
  uint uVar1;
  PhysicsGroup **ppPVar2;
  long lVar3;
  PhaserGameObject *pPVar4;
  bool bVar5;
  void *pvVar6;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar7;
  void *pvVar8;
  List_Body *self_01;
  Body *item;
  Array_Body *pAVar9;
  BaseBody *item_00;
  long lVar10;
  undefined8 *puVar11;
  uint uVar12;
  VampireSurvivors_ColliderLayer *self_02;
  void *self_03;
  PhysicsGroup *pPStack_d8;
  PhysicsGroup *pPStack_d0;
  long lStack_c8;
  undefined8 *puStack_c0;
  undefined8 uStack_b8;
  undefined8 *puStack_b0;
  PhaserGameObject *pPStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  PhaserGameObject *pPStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  PhaserGameObject *pPStack_70;
  pPStack_d8 = defaultGroup;
  pPStack_d0 = playerOnlyWalls;
  uStack_80 = 0;
  puStack_78 = NULL;
  pPStack_70 = NULL;
  puStack_98 = NULL;
  uStack_a0 = 0;
  pPStack_90 = NULL;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  pvVar6 = Object__FindObjectsOfType_object_(_MI_FindObjectsOfType_ColliderLayer___);
  if (pvVar6 == NULL) {
LAB_076b7088:
    throw_null();
  }
  uVar1 = *(uint *)((long)pvVar6 + 0x18);
  if (0 < (int)uVar1) {
    uVar12 = 0;
    do {
      if (uVar1 <= uVar12) {
        throw_range();
      }
      self_02 = *(VampireSurvivors_ColliderLayer **)((long)pvVar6 + (long)(int)uVar12 * 8 + 0x20);
      if (self_02 == NULL) goto LAB_076b7088;
      if (self_02->collisionMode == 0) {
        pSVar7 = ColliderLayer__ConvertToPhaserObjects(self_02,NULL);
        if ((pSVar7 == NULL) ||
           (pvVar8 = Dictionary_Int32Enum__object___get_Keys
                               (pSVar7,
                                _MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite___get_Keys__),
           pvVar8 == NULL)) goto LAB_076b7088;
        KeyCollection_Int32Enum__object___GetEnumerator
                  (pvVar8,_MI_KeyCollection_TiledCollisionLayer__List_ArcadeSprite___GetEnumerator__
                  );
        pPStack_70 = pPStack_a8;
        puStack_c0 = &uStack_80;
        puStack_78 = puStack_b0;
        uStack_80 = uStack_b8;
        lStack_c8 = 0;
        while (bVar5 = Enumerator_Int32Enum__object___MoveNext
                                 ((int)&uStack_80,
                                  _MI_Enumerator_TiledCollisionLayer__List_ArcadeSprite___MoveNext__
                                 ), lVar3 = lStack_c8, bVar5) {
          ppPVar2 = &pPStack_d8;
          if ((int)pPStack_70 != 0) {
            ppPVar2 = &pPStack_d0;
          }
          self_00 = (Group *)*ppPVar2;
          pvVar8 = Dictionary_Int32Enum__object___get_Item
                             (pSVar7,(int)pPStack_70,
                              _MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite___get_Item__);
          if (pvVar8 == NULL) {
            throw_null();
          }
          List_object___GetEnumerator(pvVar8,_MI_List_ArcadeSprite__GetEnumerator__);
          pPStack_90 = pPStack_a8;
          puStack_98 = puStack_b0;
          uStack_a0 = uStack_b8;
          uStack_b8 = 0;
          puStack_b0 = &uStack_a0;
          while (bVar5 = Enumerator_object___MoveNext
                                   ((int)&uStack_a0,_MI_Enumerator_ArcadeSprite__MoveNext__),
                pPVar4 = pPStack_90, bVar5) {
            if (self_00 == NULL) {
              throw_null();
            }
            Group__add(self_00,pPStack_90,NULL);
            if (pPVar4 == NULL) {
              throw_null();
            }
            if ((pPVar4->flags == NULL) ||
               (bVar5 = List_int___Contains(pPVar4->flags,0,_MI_List_int__Contains__), !bVar5)) {
              if (projectiles == NULL) {
                throw_null();
              }
              Group__add((Group *)projectiles,pPVar4,NULL);
            }
            lVar3 = _MI_List_Body__Add__;
            self_01 = self->_manualAdditiveCollisionBodies;
            if (self_01 == NULL) goto LAB_076b6c50;
            item = (Body *)pPVar4->body;
            if (item == NULL) {
LAB_076b6bac:
              item = NULL;
            }
            else {
              if ((byte)item->klass->field_0x130 < (byte)Body_TypeInfo->field_0x130)
              goto LAB_076b6bac;
              if (*(Body_c **)
                   (*(long *)&item->klass->field_0xc8 + (ulong)(byte)Body_TypeInfo->field_0x130 * 8
                   + -8) != Body_TypeInfo) {
                item = NULL;
              }
            }
            pAVar9 = self_01->_items;
            self_01->_version = self_01->_version + 1;
            if (pAVar9 == NULL) {
LAB_076b6c50:
              throw_null();
            }
            uVar1 = self_01->_size;
            if (uVar1 < (uint)pAVar9->length) {
              self_01->_size = uVar1 + 1;
              pAVar9->items[(int)uVar1] = item;
            }
            else {
              List_object___AddWithResize
                        (self_01,item,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
            }
          }
          Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_ArcadeSprite__Dispose__);
        }
        Enumerator_Int32Enum__object___Dispose
                  ((int)puStack_c0,_MI_Enumerator_TiledCollisionLayer__List_ArcadeSprite___Dispose__
                  );
        if (lVar3 != 0) {
          throw_div0(lVar3);
        }
      }
      else if (self_02->collisionMode == 1) {
        self_03 = self->_manualSubtractiveCollisionBodies;
        pvVar8 = (void *)object_new(_List_Body__TypeInfo);
        List_object____ctor(pvVar8,_MI_List_Body___ctor__);
        if (self_03 == NULL) goto LAB_076b7088;
        Dictionary_object__object___Add
                  (self_03,self_02,pvVar8,_MI_Dictionary_ColliderLayer__List_Body___Add__);
        pSVar7 = ColliderLayer__ConvertToPhaserObjects(self_02,NULL);
        if ((pSVar7 == NULL) ||
           (pvVar8 = Dictionary_Int32Enum__object___get_Keys
                               (pSVar7,
                                _MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite___get_Keys__),
           pvVar8 == NULL)) goto LAB_076b7088;
        KeyCollection_Int32Enum__object___GetEnumerator
                  (pvVar8,_MI_KeyCollection_TiledCollisionLayer__List_ArcadeSprite___GetEnumerator__
                  );
        pPStack_70 = pPStack_a8;
        puStack_c0 = &uStack_80;
        puStack_78 = puStack_b0;
        uStack_80 = uStack_b8;
        lStack_c8 = 0;
        while (bVar5 = Enumerator_Int32Enum__object___MoveNext
                                 ((int)&uStack_80,
                                  _MI_Enumerator_TiledCollisionLayer__List_ArcadeSprite___MoveNext__
                                 ), lVar3 = lStack_c8, bVar5) {
          pvVar8 = Dictionary_Int32Enum__object___get_Item
                             (pSVar7,(int)pPStack_70,
                              _MI_Dictionary_TiledCollisionLayer__List_ArcadeSprite___get_Item__);
          if (pvVar8 == NULL) {
            throw_null();
          }
          List_object___GetEnumerator(pvVar8,_MI_List_ArcadeSprite__GetEnumerator__);
          pPStack_90 = pPStack_a8;
          puStack_98 = puStack_b0;
          uStack_a0 = uStack_b8;
          uStack_b8 = 0;
          puStack_b0 = &uStack_a0;
          while (bVar5 = Enumerator_object___MoveNext
                                   ((int)&uStack_a0,_MI_Enumerator_ArcadeSprite__MoveNext__),
                pPVar4 = pPStack_90, bVar5) {
            if (self->_manualSubtractiveCollisionBodies == NULL) {
              throw_null();
            }
            pvVar8 = Dictionary_object__object___get_Item
                               (self->_manualSubtractiveCollisionBodies,self_02,
                                _MI_Dictionary_ColliderLayer__List_Body___get_Item__);
            lVar3 = _MI_List_Body__Add__;
            if (pPVar4 == NULL) {
              throw_null();
            }
            if (pvVar8 == NULL) goto LAB_076b6ef4;
            item_00 = pPVar4->body;
            if (item_00 == NULL) {
LAB_076b6e50:
              item_00 = NULL;
            }
            else {
              if ((byte)item_00->klass->field_0x130 < (byte)Body_TypeInfo->field_0x130)
              goto LAB_076b6e50;
              if (*(Body_c **)
                   (*(long *)&item_00->klass->field_0xc8 +
                    (ulong)(byte)Body_TypeInfo->field_0x130 * 8 + -8) != Body_TypeInfo) {
                item_00 = NULL;
              }
            }
            lVar10 = *(long *)((long)pvVar8 + 0x10);
            *(int *)((long)pvVar8 + 0x1c) = *(int *)((long)pvVar8 + 0x1c) + 1;
            if (lVar10 == 0) {
LAB_076b6ef4:
              throw_null();
            }
            uVar1 = *(uint *)((long)pvVar8 + 0x18);
            if (uVar1 < *(uint *)(lVar10 + 0x18)) {
              *(uint *)((long)pvVar8 + 0x18) = uVar1 + 1;
              puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
              *puVar11 = item_00;
            }
            else {
              List_object___AddWithResize
                        (pvVar8,item_00,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70)
                        );
            }
          }
          Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_ArcadeSprite__Dispose__);
        }
        Enumerator_Int32Enum__object___Dispose
                  ((int)puStack_c0,_MI_Enumerator_TiledCollisionLayer__List_ArcadeSprite___Dispose__
                  );
        if (lVar3 != 0) {
          throw_div0(lVar3);
        }
      }
      uVar1 = *(uint *)((long)pvVar6 + 0x18);
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < (int)uVar1);
  }
  return;
}
//@@ 076b7f40 VampireSurvivors.Objects.TilingTileset$$DrawInFrontOfOverlay
int TilingTileset__DrawInFrontOfOverlay
              (TilingTileset *self,UnityEngine_Vector3 worldPosition,
              UnityEngine_Rect spriteRect,int minCellHeight,void *a4)
{
  uint xCell;
  uint uVar1;
  long lVar2;
  UnityEngine_Tilemaps_Tilemap *self_00;
  bool bVar3;
  bool bVar4;
  UnityEngine_Transform *pUVar5;
  Array_UnityEngine_Tilemaps_TileBase *pAVar6;
  TilingTileset *pVVar7;
  TilingTileset *extraout_x0;
  SuperTiled2Unity_SuperTile *pSVar8;
  List_UnityEngine_GameObject *self_01;
  TilingTileset *extraout_x0_00;
  TilingTileset *extraout_x0_01;
  int yMin;
  int yMax;
  ulong uVar10;
  ulong uVar11;
  Array_UnityEngine_GameObject *pAVar12;
  int iVar13;
  UnityEngine_GameObject *pUVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float fVar19;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar20;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3Int cellPosition;
  UnityEngine_Vector3Int cellPosition_00;
  void *in_stack_fffffffffffffe30;
  Array_UnityEngine_Tilemaps_TileBase **ppAStack_1a0;
  UnityEngine_BoundsInt UStack_190;
  UnityEngine_BoundsInt UStack_170;
  undefined1 auStack_158 [16];
  UnityEngine_GameObject *pUStack_148;
  long lStack_140;
  ulong *puStack_138;
  undefined1 auStack_130 [16];
  UnityEngine_GameObject *pUStack_120;
  UnityEngine_Tilemaps_Tilemap *pUStack_118;
  undefined8 uStack_110;
  ulong uStack_100;
  ulong *puStack_f8;
  UnityEngine_GameObject *pUStack_f0;
  ulong uStack_e0;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  ulong uStack_c0;
  ulong *puStack_b8;
  UnityEngine_GameObject *pUStack_b0;
  UnityEngine_Tilemaps_Tilemap *pUStack_a8;
  undefined8 uStack_a0;
  TilingTileset *pVVar9;
  UVar20.z = worldPosition.z;
  uStack_a0 = 0;
  uStack_e0 = 0;
  iStack_d8 = 0;
  iStack_d4 = 0;
  iStack_d0 = 0;
  iStack_cc = 0;
  puStack_b8 = NULL;
  uStack_c0 = 0;
  pUStack_a8 = NULL;
  pUStack_b0 = NULL;
  uStack_100 = 0;
  puStack_f8 = NULL;
  pUStack_f0 = NULL;
  if (cRam000000000862ed91 == '\0') {
    cRam000000000862ed91 = '\x01';
  }
  fVar19 = spriteRect.m_Height * 0.03125;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    iVar16 = -0x80000000;
    if ((float)(int)fVar19 != INFINITY) {
      iVar16 = (int)fVar19;
    }
    if (cRam000000000862ed91 == '\0') {
      cRam000000000862ed91 = '\x01';
    }
  }
  else {
    iVar16 = -0x80000000;
    if ((float)(int)fVar19 != INFINITY) {
      iVar16 = (int)fVar19;
    }
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  if ((0 < minCellHeight) && (iVar16 < 3)) {
    return 0;
  }
  if (self->_doOverlayFloorVisualTest != false) {
    pUVar14 = self->_floorTest;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Equality((UnityEngine_Object *)pUVar14,NULL,NULL)
    ;
    if (bVar3) {
      pUVar14 = GameObject__CreatePrimitive(3,NULL);
      self->_floorTest = pUVar14;
      if (self->_floorTest == NULL) goto LAB_076b87bc;
      pUVar5 = GameObject__get_transform(self->_floorTest,NULL);
      if (cRam000000000862eddc == '\0') {
        cRam000000000862eddc = '\x01';
      }
      if (pUVar5 == NULL) goto LAB_076b87bc;
      uVar18 = *(undefined8 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc);
      value.x = (float)uVar18 * 0.1;
      value.z = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x14) * 0.1;
      value.y = (float)((ulong)uVar18 >> 0x20) * 0.1;
      Transform__set_localScale(pUVar5,value,NULL);
    }
  }
  if (self->_cachedOverlayLayers == NULL) {
LAB_076b87bc:
    throw_null();
  }
  Dictionary_object__object___GetEnumerator
            (self->_cachedOverlayLayers,_MI_Dictionary_SuperMap__Tilemap__GetEnumerator__);
  puStack_b8 = (ulong *)auStack_130._8_8_;
  uStack_c0 = auStack_130._0_8_;
  uStack_a0 = uStack_110;
  puStack_138 = &uStack_c0;
  pUStack_a8 = pUStack_118;
  pUStack_b0 = pUStack_120;
  lStack_140 = 0;
  bVar3 = Enumerator_object__object___MoveNext
                    ((int)&uStack_c0,_MI_Enumerator_SuperMap__Tilemap__MoveNext__);
  self_00 = pUStack_a8;
  if (bVar3) {
    if (pUStack_a8 == NULL) {
      throw_null();
    }
    UVar20.x = worldPosition.x + 0.16;
    UVar20.y = worldPosition.y + 0.16;
    cellPosition = GridLayout__WorldToCell((UnityEngine_GridLayout *)pUStack_a8,UVar20,NULL);
    Tilemap__get_cellBounds((UnityEngine_BoundsInt *)auStack_130,self_00,NULL);
    uVar10._0_4_ = (self->_allTilesBounds).m_Position.m_X;
    uVar10._4_4_ = (self->_allTilesBounds).m_Position.m_Y;
    iStack_d8 = (int)auStack_130._8_8_;
    iStack_d4 = SUB84(auStack_130._8_8_,4);
    uStack_e0 = auStack_130._0_8_;
    iStack_d0 = (int)pUStack_120;
    iStack_cc = (int)((ulong)pUStack_120 >> 0x20);
    if ((((undefined4)uVar10 == (int)auStack_130._0_8_) &&
        ((auStack_130._0_8_ ^ uVar10) >> 0x20 == 0)) &&
       ((self->_allTilesBounds).m_Position.m_Z == iStack_d8)) {
      uVar11._0_4_ = (self->_allTilesBounds).m_Size.m_X;
      uVar11._4_4_ = (self->_allTilesBounds).m_Size.m_Y;
      if ((((undefined4)uVar11 != iStack_d4) ||
          ((CONCAT44(iStack_d0,iStack_d4) ^ uVar11) >> 0x20 != 0)) ||
         ((self->_allTilesBounds).m_Size.m_Z != iStack_cc)) goto LAB_076b82ec;
      if (self->_allTiles == NULL) goto LAB_076b8348;
    }
    else {
LAB_076b82ec:
      Tilemap__get_cellBounds((UnityEngine_BoundsInt *)auStack_158,self_00,NULL);
      pAVar6 = self->_allTiles;
      auStack_130._8_8_ = auStack_158._8_8_;
      auStack_130._0_8_ = auStack_158._0_8_;
      pUStack_120 = pUStack_148;
      *(undefined8 *)&(self->_allTilesBounds).m_Position.m_Z = auStack_158._8_8_;
      (self->_allTilesBounds).m_Position.m_X = auStack_158._0_4_;
      (self->_allTilesBounds).m_Position.m_Y = auStack_158._4_4_;
      *(UnityEngine_GameObject **)&(self->_allTilesBounds).m_Size.m_Y = pUStack_148;
      if (pAVar6 == NULL) {
LAB_076b8348:
        ppAStack_1a0 = &self->_allTiles;
        UStack_170.m_Size.m_X = iStack_d4;
        UStack_170.m_Position.m_Z = iStack_d8;
        UStack_170.m_Size.m_Z = iStack_cc;
        UStack_170.m_Size.m_Y = iStack_d0;
        UStack_170.m_Position.m_X = (undefined4)uStack_e0;
        UStack_170.m_Position.m_Y = uStack_e0._4_4_;
        pAVar6 = Tilemap__GetTilesBlock(self_00,&UStack_170,NULL);
        *ppAStack_1a0 = pAVar6;
      }
      else {
        UStack_190.m_Size.m_X = iStack_d4;
        UStack_190.m_Position.m_Z = iStack_d8;
        UStack_190.m_Size.m_Z = iStack_cc;
        UStack_190.m_Size.m_Y = iStack_d0;
        UStack_190.m_Position.m_X = (undefined4)uStack_e0;
        UStack_190.m_Position.m_Y = uStack_e0._4_4_;
        Tilemap__GetTilesBlockNonAlloc(self_00,&UStack_190,pAVar6,NULL);
      }
    }
    ppAStack_1a0 = &self->_allTiles;
    uVar18 = func_0x05cb9244(&uStack_e0,0);
    pVVar7 = (TilingTileset *)func_0x05cb935c(&uStack_e0,0);
    pVVar9 = pVVar7;
    if (self->_doOverlayFloorVisualTest != false) {
      if (self->_floorTest == NULL) {
        throw_null();
      }
      pUVar5 = GameObject__get_transform(self->_floorTest,NULL);
      UVar20 = GridLayout__CellToWorld((UnityEngine_GridLayout *)self_00,cellPosition,NULL);
      if (pUVar5 == NULL) {
        throw_null();
      }
      Transform__set_position(pUVar5,UVar20,NULL);
      pVVar9 = extraout_x0;
    }
    iVar13 = 0;
    iVar15 = -1;
    bVar3 = true;
    do {
      xCell = cellPosition.m_X + iVar15;
      yMin = (int)((ulong)pVVar7 >> 0x20);
      yMax = (int)((ulong)uVar18 >> 0x20);
      pSVar8 = TilingTileset__GetTileFast
                         (pVVar9,*ppAStack_1a0,xCell,cellPosition.m_Y,(int)pVVar7,(int)uVar18,yMin,
                          yMax,in_stack_fffffffffffffe30);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar4 = Object__op_Inequality
                        ((UnityEngine_Object *)pSVar8,NULL,NULL);
      pVVar9 = (TilingTileset *)(ulong)bVar4;
      if (bVar4) {
        if (self->_doOverlayFloorVisualTest == false) {
          bVar3 = false;
          iVar13 = iVar13 + 1;
        }
        else {
          if (self->_rangeTest == NULL) {
            throw_null();
          }
          if (self->_rangeTest->_size < iVar13 + 1) {
            pUVar14 = GameObject__CreatePrimitive(0,NULL);
            if (pUVar14 == NULL) {
              throw_null();
            }
            pUVar5 = GameObject__get_transform(pUVar14,NULL);
            if (cRam000000000862eddc == '\0') {
              cRam000000000862eddc = '\x01';
            }
            if (pUVar5 == NULL) {
              throw_null();
            }
            uVar17 = *(undefined8 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc);
            value_00.x = (float)uVar17 * 0.1;
            value_00.z = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x14) * 0.1;
            value_00.y = (float)((ulong)uVar17 >> 0x20) * 0.1;
            Transform__set_localScale(pUVar5,value_00,NULL);
            lVar2 = _MI_List_GameObject__Add__;
            self_01 = self->_rangeTest;
            if (self_01 == NULL) {
LAB_076b8798:
              throw_null();
            }
            pAVar12 = self_01->_items;
            self_01->_version = self_01->_version + 1;
            if (pAVar12 == NULL) goto LAB_076b8798;
            uVar1 = self_01->_size;
            if (uVar1 < (uint)pAVar12->length) {
              self_01->_size = uVar1 + 1;
              pAVar12->items[(int)uVar1] = pUVar14;
            }
            else {
              List_object___AddWithResize
                        (self_01,pUVar14,
                         *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            }
          }
          if (self->_rangeTest == NULL) {
            throw_null();
          }
          pUVar14 = List_object___get_Item(self->_rangeTest,iVar13,_MI_List_GameObject__get_Item__);
          if (pUVar14 == NULL) {
            throw_null();
          }
          GameObject__SetActive(pUVar14,true,NULL);
          if (self->_rangeTest == NULL) {
            throw_null();
          }
          pUVar14 = List_object___get_Item(self->_rangeTest,iVar13,_MI_List_GameObject__get_Item__);
          if (pUVar14 == NULL) {
            throw_null();
          }
          pUVar5 = GameObject__get_transform(pUVar14,NULL);
          cellPosition_00._0_8_ = cellPosition._0_8_ & 0xffffffff00000000 | (ulong)xCell;
          cellPosition_00.m_Z = 0;
          UVar20 = GridLayout__CellToWorld
                             ((UnityEngine_GridLayout *)self_00,cellPosition_00,NULL);
          if (pUVar5 == NULL) {
            throw_null();
          }
          Transform__set_position(pUVar5,UVar20,NULL);
          bVar3 = false;
          pVVar9 = extraout_x0_00;
          iVar13 = iVar13 + 1;
        }
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 != 2);
    if (!bVar3) {
      iVar13 = -1;
      goto LAB_076b8740;
    }
    if (self->_rangeTest == NULL) {
      throw_null();
    }
    List_object___GetEnumerator(self->_rangeTest,_MI_List_GameObject__GetEnumerator__);
    puStack_f8 = (ulong *)auStack_130._8_8_;
    uStack_100 = auStack_130._0_8_;
    pUStack_f0 = pUStack_120;
    auStack_130._0_8_ = 0;
    auStack_130._8_8_ = &uStack_100;
    while (bVar3 = Enumerator_object___MoveNext
                             ((int)&uStack_100,_MI_Enumerator_GameObject__MoveNext__), bVar3) {
      if (pUStack_f0 == NULL) {
        throw_null();
      }
      GameObject__SetActive(pUStack_f0,false,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_100,_MI_Enumerator_GameObject__Dispose__);
    if (1 < iVar16) {
      iVar15 = 1;
      pVVar9 = extraout_x0_01;
      do {
        iVar13 = -1;
        do {
          pSVar8 = TilingTileset__GetTileFast
                             (pVVar9,*ppAStack_1a0,cellPosition.m_X + iVar13,
                              iVar15 + cellPosition.m_Y,(int)pVVar7,(int)uVar18,yMin,yMax,
                              in_stack_fffffffffffffe30);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar3 = Object__op_Inequality
                            ((UnityEngine_Object *)pSVar8,NULL,NULL);
          if (bVar3) {
            iVar13 = 1;
            goto LAB_076b8740;
          }
          iVar13 = iVar13 + 1;
          pVVar9 = NULL;
        } while (iVar13 != 2);
        iVar15 = iVar15 + 1;
        iVar13 = 0;
      } while (iVar15 != iVar16);
      goto LAB_076b8740;
    }
  }
  iVar13 = 0;
LAB_076b8740:
  lVar2 = lStack_140;
  Enumerator_object__object___Dispose((int)puStack_138,_MI_Enumerator_SuperMap__Tilemap__Dispose__);
  if (lVar2 == 0) {
    return iVar13;
  }
  throw_div0(lVar2);
}
//@@ 076b8910 VampireSurvivors.Objects.TilingTileset$$GetTileFast
SuperTiled2Unity_SuperTile *
TilingTileset__GetTileFast
          (TilingTileset *self,void *allTiles,int xCell,int yCell,int xMin,
          int xMax,int yMin,int yMax,void *a8)
{
  uint uVar1;
  SuperTiled2Unity_SuperTile *pSVar2;
  if ((((yCell < yMax) && (xMin <= xCell)) && (xCell < xMax)) && (yMin <= yCell)) {
    if (allTiles == NULL) {
      throw_null();
    }
    uVar1 = (xCell - xMin) + (yCell - yMin) * (xMax - xMin);
    if (*(uint *)((long)allTiles + 0x18) <= uVar1) {
      throw_range();
    }
    pSVar2 = *(SuperTiled2Unity_SuperTile **)((long)allTiles + (long)(int)uVar1 * 8 + 0x20);
    if (pSVar2 != NULL) {
      if ((byte)SuperTile_TypeInfo->field_0x130 <= (byte)pSVar2->klass->field_0x130) {
        if (*(SuperTiled2Unity_SuperTile_c **)
             (*(long *)&pSVar2->klass->field_0xc8 + (ulong)(byte)SuperTile_TypeInfo->field_0x130 * 8
             + -8) != SuperTile_TypeInfo) {
          return NULL;
        }
        return pSVar2;
      }
    }
  }
  return NULL;
}
//@@ 076b70cc VampireSurvivors.Objects.TilingTileset$$LayerCollisionsAreIgnored
bool TilingTileset__LayerCollisionsAreIgnored
               (TilingTileset *self,SuperTiled2Unity_SuperTileLayer *layer,
               void *a2)
{
  bool bVar1;
  SuperTiled2Unity_SuperCustomProperties *self_00;
  SuperTiled2Unity_CustomProperty_c *pSStack_18;
  if ((bRam000000000864fb91 & 1) == 0) {
    self = (TilingTileset *)init_metadata(&STR__IgnoreCollision_);
    bRam000000000864fb91 = 1;
  }
  pSStack_18 = NULL;
  if (layer != NULL) {
    self_00 = Component__GetComponent_object_
                        ((UnityEngine_Component *)layer,_MI_GetComponent_SuperCustomProperties___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)self_00,NULL,NULL);
    if (bVar1) {
      self = (TilingTileset *)&UNK_00000001;
      if (self_00 == NULL) goto LAB_076b71f0;
      bVar1 = SuperCustomProperties__TryGetCustomProperty
                        (self_00,_STR__IgnoreCollision_,
                         (SuperTiled2Unity_CustomProperty *)&stack0xffffffffffffffe8,NULL);
      if (bVar1) {
        self = NULL;
        if (pSStack_18 == NULL) goto LAB_076b71f0;
        bVar1 = CustomProperty__get_IsEmpty
                          ((SuperTiled2Unity_CustomProperty *)pSStack_18,NULL);
        self = (TilingTileset *)(ulong)bVar1;
        if (!bVar1) {
          if (pSStack_18 == NULL) goto LAB_076b71f0;
          bVar1 = String__op_Equality(*(System_String **)&pSStack_18->field_0x18,_STR__bool_,
                                      NULL);
          if ((bVar1) &&
             (bVar1 = CustomPropertyExtensions__GetValueAsBool
                                ((SuperTiled2Unity_CustomProperty *)pSStack_18,NULL), bVar1))
          {
            return true;
          }
        }
      }
    }
    return false;
  }
LAB_076b71f0:
  throw_null(self);
}
//@@ 076b7df8 VampireSurvivors.Objects.TilingTileset$$get_playerCollider
TilemapSetCollider *
TilingTileset__get_playerCollider(TilingTileset *self,void *a1)
{
  TilemapSetCollider *pTVar1;
  TilingTileset *self_00;
  void *extraout_x1;
  void *in_x3;
  PhysicsManager *pVVar2;
  if ((bRam000000000864fb92 & 1) == 0) {
    bRam000000000864fb92 = 1;
    a1 = extraout_x1;
  }
  pTVar1 = self->_playerCollider;
  if (pTVar1 == NULL) {
    self_00 = NULL;
    if (cRam0000000008647718 == '\0') {
      self_00 = (TilingTileset *)init_metadata(&PhysicsManager_TypeInfo,a1)
      ;
      cRam0000000008647718 = '\x01';
    }
    pVVar2 = PhysicsManager_TypeInfo->statics->_sInstance;
    if (pVVar2 == NULL) {
      throw_null();
    }
    pTVar1 = TilingTileset__MakeTilemapSetCollider
                       (self_00,pVVar2->_playersWithWallCollisionGroup,_STR__Player_AllWalls_,in_x3)
    ;
    self->_playerCollider = pTVar1;
    pTVar1 = self->_playerCollider;
  }
  return pTVar1;
}
//@@ 076b7e9c VampireSurvivors.Objects.TilingTileset$$get_enemiesCollider
TilemapSetCollider *
TilingTileset__get_enemiesCollider(TilingTileset *self,void *a1)
{
  TilemapSetCollider *pTVar1;
  TilingTileset *self_00;
  void *extraout_x1;
  void *in_x3;
  PhysicsManager *pVVar2;
  if ((bRam000000000864fb93 & 1) == 0) {
    bRam000000000864fb93 = 1;
    a1 = extraout_x1;
  }
  pTVar1 = self->_enemiesCollider;
  if (pTVar1 == NULL) {
    self_00 = NULL;
    if (cRam0000000008647718 == '\0') {
      self_00 = (TilingTileset *)init_metadata(&PhysicsManager_TypeInfo,a1)
      ;
      cRam0000000008647718 = '\x01';
    }
    pVVar2 = PhysicsManager_TypeInfo->statics->_sInstance;
    if (pVVar2 == NULL) {
      throw_null();
    }
    pTVar1 = TilingTileset__MakeTilemapSetCollider
                       (self_00,pVVar2->_enemyGroup,_STR__Enemies_AllWalls_,in_x3);
    self->_enemiesCollider = pTVar1;
    pTVar1 = self->_enemiesCollider;
  }
  return pTVar1;
}
//@@ 076b8a04 VampireSurvivors.Objects.TilingTileset$$MakeTilemapSetCollider
TilemapSetCollider *
TilingTileset__MakeTilemapSetCollider
          (TilingTileset *self,PhysicsGroup *group,System_String *name,
          void *a3)
{
  TilemapSetCollider *self_00;
  ArcadePhysics_static *pAVar1;
  World *world;
  if (cRam000000000862ed14 == '\0') {
    cRam000000000862ed14 = '\x01';
  }
  pAVar1 = ArcadePhysics_TypeInfo->statics;
  if ((pAVar1->s_scene != NULL) && (pAVar1->s_scene->physics != NULL))
  {
    if (cRam00000000086360fc == '\0') {
      cRam00000000086360fc = '\x01';
      pAVar1 = ArcadePhysics_TypeInfo->statics;
    }
    world = pAVar1->s_world;
    self_00 = (TilemapSetCollider *)object_new(TilemapSetCollider_TypeInfo);
    TilemapSetCollider___ctor
              (self_00,world,false,group,NULL,NULL,
               NULL,NULL,NULL);
    if (self_00 != NULL) {
      Collider__setName((Collider *)self_00,name,NULL);
      return self_00;
    }
  }
  throw_null();
}
//@@ 076b8b0c VampireSurvivors.Objects.TilingTileset$$AddCollisionLayer
UnityEngine_GameObject *
TilingTileset__AddCollisionLayer
          (TilingTileset *self,System_String *name,
          UnityEngine_Transform *parent,void *a3)
{
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Transform *parent_00;
  self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
  GameObject___ctor(self_00,name,NULL);
  if (((self_00 != NULL) &&
      (self_01 = GameObject__get_transform(self_00,NULL),
      parent != NULL)) &&
     (parent_00 = Component__get_transform((UnityEngine_Component *)parent,NULL),
     self_01 != NULL)) {
    Transform__SetParent(self_01,parent_00,true,NULL);
    return self_00;
  }
  throw_null();
}
//@@ 076b71f4 VampireSurvivors.Objects.TilingTileset$$AddCollisionShapes
void TilingTileset__AddCollisionShapes
               (TilingTileset *self,SuperTiled2Unity_SuperMap *map,
               UnityEngine_Tilemaps_Tilemap *tilemap,PhysicsGroup *defaultWallCollisionGroup,
               PhysicsGroup *playerOnlyWallCollisionGroup,void *a5)
{
  uint uVar1;
  long lVar2;
  SuperTiled2Unity_CollisionObject *collisionObject;
  bool bVar3;
  bool bVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  void *pvVar8;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar9;
  undefined8 *puVar10;
  BatchGroup *pVVar11;
  System_String *pSVar12;
  TilingTileset *pVVar13;
  TilingTileset *self_01;
  TilingTileset *self_02;
  TilingTileset *self_03;
  TilingTileset *self_04;
  TilingTileset *self_05;
  TilingTileset *self_06;
  void *a2;
  void *a2_00;
  void *a2_01;
  void *a2_02;
  void *a2_03;
  void *a2_04;
  void *a2_05;
  void *a2_06;
  void *a2_07;
  PhysicsGroup *group;
  SuperTiled2Unity_SuperMap *map_00;
  System_Threading_CancellationTokenSource *groups;
  void *in_x7;
  uint uVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_07;
  uint uVar19;
  long *plVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  UnityEngine_Vector2 key;
  UnityEngine_Vector2 key_00;
  UnityEngine_Vector2 key_01;
  UnityEngine_Rect rect;
  UnityEngine_Rect rect_00;
  UnityEngine_Rect rect_01;
  UnityEngine_Rect item;
  UnityEngine_Vector3 UVar29;
  UnityEngine_Vector3Int position;
  UnityEngine_Vector3Int cellPosition;
  UnityEngine_GameObject *pUStack_158;
  UnityEngine_Matrix4x4 UStack_150;
  long lStack_110;
  undefined8 *puStack_108;
  UnityEngine_BoundsInt UStack_100;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  SuperTiled2Unity_CollisionObject *pSStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  uStack_c0 = 0;
  uStack_b8._0_4_ = 0.0;
  uStack_b8._4_4_ = 0.0;
  uStack_b0 = 0;
  uStack_e0 = 0;
  uStack_d8._0_4_ = 0.0;
  uStack_d8._4_4_ = 0.0;
  pSStack_d0 = NULL;
  if (tilemap != NULL) {
    Tilemap__get_cellBounds((UnityEngine_BoundsInt *)&UStack_150,tilemap,NULL);
    uStack_c0 = CONCAT44(UStack_150.m10,UStack_150.m00);
    uStack_b0 = CONCAT44(UStack_150.m11,UStack_150.m01);
    uStack_b8._0_4_ = UStack_150.m20;
    uStack_b8._4_4_ = UStack_150.m30;
    UStack_100.m_Position.m_Z = (int)UStack_150.m20;
    UStack_100.m_Size.m_X = (int)UStack_150.m30;
    pvVar5 = Tilemap__GetTilesBlock(tilemap,&UStack_100,NULL);
    uVar6 = func_0x05cb9244(&uStack_c0,0);
    uVar7 = func_0x05cb935c(&uStack_c0,0);
    if (self->_tileShapeCollisionGroups !=
        NULL) {
      pvVar8 = Dictionary_Int32Enum__object___get_Item
                         (self->_tileShapeCollisionGroups,2,
                          _MI_Dictionary_WallCollisionType__PhysicsGroup__get_Item__);
      self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                object_new(_Dictionary_BatchGroupType__BatchGroup__TypeInfo);
      Dictionary_Int32Enum__object____ctor
                (self_00,_MI_Dictionary_BatchGroupType__BatchGroup___ctor__);
      pvVar9 = (void *)object_new(_List_PhysicsGroup__TypeInfo);
      List_object____ctor(pvVar9,_MI_List_PhysicsGroup___ctor__);
      lVar2 = _MI_List_PhysicsGroup__Add__;
      if (pvVar9 != NULL) {
        lVar16 = *(long *)((long)pvVar9 + 0x10);
        *(int *)((long)pvVar9 + 0x1c) = *(int *)((long)pvVar9 + 0x1c) + 1;
        if (lVar16 != 0) {
          uVar14 = *(uint *)((long)pvVar9 + 0x18);
          if (uVar14 < *(uint *)(lVar16 + 0x18)) {
            *(uint *)((long)pvVar9 + 0x18) = uVar14 + 1;
            puVar10 = (undefined8 *)(lVar16 + (long)(int)uVar14 * 8 + 0x20);
            *puVar10 = defaultWallCollisionGroup;
          }
          else {
            List_object___AddWithResize
                      (pvVar9,defaultWallCollisionGroup,
                       *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          lVar2 = _MI_List_PhysicsGroup__Add__;
          lVar16 = *(long *)((long)pvVar9 + 0x10);
          *(int *)((long)pvVar9 + 0x1c) = *(int *)((long)pvVar9 + 0x1c) + 1;
          if (lVar16 != 0) {
            uVar14 = *(uint *)((long)pvVar9 + 0x18);
            if (uVar14 < *(uint *)(lVar16 + 0x18)) {
              *(uint *)((long)pvVar9 + 0x18) = uVar14 + 1;
              puVar10 = (undefined8 *)(lVar16 + (long)(int)uVar14 * 8 + 0x20);
              *puVar10 = pvVar8;
            }
            else {
              List_object___AddWithResize
                        (pvVar9,pvVar8,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70))
              ;
            }
            pVVar11 = (BatchGroup *)object_new(BatchGroup_TypeInfo);
            BatchGroup___ctor(pVVar11,pvVar9,NULL);
            if (self_00 != NULL) {
              Dictionary_Int32Enum__object___Add
                        (self_00,0,pVVar11,_MI_Dictionary_BatchGroupType__BatchGroup__Add__);
              pvVar9 = (void *)object_new(_List_PhysicsGroup__TypeInfo);
              List_object____ctor(pvVar9,_MI_List_PhysicsGroup___ctor__);
              lVar2 = _MI_List_PhysicsGroup__Add__;
              if (pvVar9 != NULL) {
                lVar16 = *(long *)((long)pvVar9 + 0x10);
                *(int *)((long)pvVar9 + 0x1c) = *(int *)((long)pvVar9 + 0x1c) + 1;
                if (lVar16 != 0) {
                  uVar14 = *(uint *)((long)pvVar9 + 0x18);
                  if (uVar14 < *(uint *)(lVar16 + 0x18)) {
                    *(uint *)((long)pvVar9 + 0x18) = uVar14 + 1;
                    puVar10 = (undefined8 *)(lVar16 + (long)(int)uVar14 * 8 + 0x20);
                    *puVar10 = defaultWallCollisionGroup;
                  }
                  else {
                    List_object___AddWithResize
                              (pvVar9,defaultWallCollisionGroup,
                               *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                  }
                  pVVar11 = (BatchGroup *)object_new(BatchGroup_TypeInfo);
                  BatchGroup___ctor(pVVar11,pvVar9,NULL);
                  Dictionary_Int32Enum__object___Add
                            (self_00,1,pVVar11,_MI_Dictionary_BatchGroupType__BatchGroup__Add__);
                  pvVar9 = (void *)object_new(_List_PhysicsGroup__TypeInfo);
                  List_object____ctor(pvVar9,_MI_List_PhysicsGroup___ctor__);
                  lVar2 = _MI_List_PhysicsGroup__Add__;
                  if (pvVar9 != NULL) {
                    lVar16 = *(long *)((long)pvVar9 + 0x10);
                    *(int *)((long)pvVar9 + 0x1c) = *(int *)((long)pvVar9 + 0x1c) + 1;
                    if (lVar16 != 0) {
                      uVar14 = *(uint *)((long)pvVar9 + 0x18);
                      if (uVar14 < *(uint *)(lVar16 + 0x18)) {
                        *(uint *)((long)pvVar9 + 0x18) = uVar14 + 1;
                        puVar10 = (undefined8 *)(lVar16 + (long)(int)uVar14 * 8 + 0x20);
                        *puVar10 = playerOnlyWallCollisionGroup;
                      }
                      else {
                        List_object___AddWithResize
                                  (pvVar9,playerOnlyWallCollisionGroup,
                                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                      }
                      lVar2 = _MI_List_PhysicsGroup__Add__;
                      lVar16 = *(long *)((long)pvVar9 + 0x10);
                      *(int *)((long)pvVar9 + 0x1c) = *(int *)((long)pvVar9 + 0x1c) + 1;
                      if (lVar16 != 0) {
                        uVar14 = *(uint *)((long)pvVar9 + 0x18);
                        if (uVar14 < *(uint *)(lVar16 + 0x18)) {
                          *(uint *)((long)pvVar9 + 0x18) = uVar14 + 1;
                          puVar10 = (undefined8 *)(lVar16 + (long)(int)uVar14 * 8 + 0x20);
                          *puVar10 = pvVar8;
                        }
                        else {
                          List_object___AddWithResize
                                    (pvVar9,pvVar8,
                                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                        }
                        pVVar11 = (BatchGroup *)
                                  object_new(BatchGroup_TypeInfo);
                        BatchGroup___ctor(pVVar11,pvVar9,NULL);
                        Dictionary_Int32Enum__object___Add
                                  (self_00,2,pVVar11,
                                   _MI_Dictionary_BatchGroupType__BatchGroup__Add__);
                        pvVar8 = (void *)object_new(_List_PhysicsGroup__TypeInfo);
                        List_object____ctor(pvVar8,_MI_List_PhysicsGroup___ctor__);
                        lVar2 = _MI_List_PhysicsGroup__Add__;
                        if (pvVar8 != NULL) {
                          lVar16 = *(long *)((long)pvVar8 + 0x10);
                          *(int *)((long)pvVar8 + 0x1c) = *(int *)((long)pvVar8 + 0x1c) + 1;
                          if (lVar16 != 0) {
                            uVar14 = *(uint *)((long)pvVar8 + 0x18);
                            uVar17 = uVar7 >> 0x20;
                            if (uVar14 < *(uint *)(lVar16 + 0x18)) {
                              *(uint *)((long)pvVar8 + 0x18) = uVar14 + 1;
                              puVar10 = (undefined8 *)(lVar16 + (long)(int)uVar14 * 8 + 0x20);
                              *puVar10 = playerOnlyWallCollisionGroup;
                            }
                            else {
                              List_object___AddWithResize
                                        (pvVar8,playerOnlyWallCollisionGroup,
                                         *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70
                                                   ));
                            }
                            pVVar11 = (BatchGroup *)
                                      object_new(BatchGroup_TypeInfo);
                            BatchGroup___ctor(pVVar11,pvVar8,NULL);
                            groups = _MI_Dictionary_BatchGroupType__BatchGroup__Add__;
                            Dictionary_Int32Enum__object___Add
                                      (self_00,3,pVVar11,
                                       _MI_Dictionary_BatchGroupType__BatchGroup__Add__);
                            pUStack_158 = NULL;
                            uVar14 = (uint)((ulong)uVar6 >> 0x20);
                            if ((int)(uVar7 >> 0x20) < (int)uVar14) {
                              pUStack_158 = NULL;
                              uVar19 = 0;
                              do {
                                uVar1 = uVar19;
                                if ((int)uVar7 < (int)uVar6) {
                                  if (pvVar5 == NULL) goto LAB_076b7dd4;
                                  uVar1 = ((int)uVar6 - (int)uVar7) + uVar19;
                                  uVar18 = uVar7;
                                  do {
                                    if (*(uint *)((long)pvVar5 + 0x18) <= uVar19) {
                                      throw_range();
                                    }
                                    plVar20 = *(long **)((long)pvVar5 + (long)(int)uVar19 * 8 + 0x20
                                                        );
                                    if (plVar20 != NULL) {
                                      if ((((byte)SuperTile_TypeInfo->field_0x130 <=
                                            *(byte *)(*plVar20 + 0x130)) &&
                                          (*(SuperTiled2Unity_SuperTile_c **)
                                            (*(long *)(*plVar20 + 200) +
                                             (ulong)(byte)SuperTile_TypeInfo->field_0x130 * 8 + -8)
                                           == SuperTile_TypeInfo)) &&
                                         ((void *)plVar20[0xc] != NULL)) {
                                        List_object___GetEnumerator
                                                  ((void *)plVar20[0xc],
                                                   _MI_List_CollisionObject__GetEnumerator__);
                                        pSStack_d0 = (SuperTiled2Unity_CollisionObject *)
                                                     CONCAT44(UStack_150.m11,UStack_150.m01);
                                        uStack_e0 = CONCAT44(UStack_150.m10,UStack_150.m00);
                                        puStack_108 = &uStack_e0;
                                        uStack_d8._0_4_ = UStack_150.m20;
                                        uStack_d8._4_4_ = UStack_150.m30;
                                        lStack_110 = 0;
LAB_076b7898:
                                        bVar3 = Enumerator_object___MoveNext
                                                          ((int)&uStack_e0,
                                                  _MI_Enumerator_CollisionObject__MoveNext__);
                                        collisionObject = pSStack_d0;
                                        lVar2 = lStack_110;
                                        if (bVar3) {
                                          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
                                          }
                                          bVar3 = Object__op_Equality((UnityEngine_Object *)
                                                                      pUStack_158,
                                                                      NULL,
                                                                      NULL);
                                          if (bVar3) {
                                            pSVar12 = Object__get_name((UnityEngine_Object *)tilemap
                                                                       ,NULL);
                                            pvVar8 = NULL;
                                            pSVar12 = String__Concat(
                                                  _STR__Tilemap_Collision_Shapes___,pSVar12,_STR____
                                                  ,NULL);
                                            if (map == NULL) {
                                              throw_null();
                                            }
                                            pVVar13 = (TilingTileset *)
                                                      Component__get_transform
                                                                ((UnityEngine_Component *)map,
                                                                 NULL);
                                            pUStack_158 = TilingTileset__AddCollisionLayer
                                                                    (pVVar13,pSVar12,
                                                                     (UnityEngine_Transform *)
                                                                     pVVar13,pvVar8);
                                          }
                                          position._0_8_ = uVar17 << 0x20 | uVar18 & 0xffffffff;
                                          position.m_Z = 0;
                                          Tilemap__GetTransformMatrix
                                                    (&UStack_150,tilemap,position,NULL);
                                          fVar26 = UStack_150.m11;
                                          fVar25 = UStack_150.m00;
                                          cellPosition._0_8_ = uVar17 << 0x20 | uVar18 & 0xffffffff;
                                          groups = NULL;
                                          cellPosition.m_Z = 0;
                                          UVar29 = GridLayout__CellToWorld
                                                             ((UnityEngine_GridLayout *)tilemap,
                                                              cellPosition,NULL);
                                          fVar28 = UVar29.y;
                                          fVar27 = UVar29.x;
                                          bVar3 = WilsonTiledCustomPropertiesExtensions__GetPropertyValueAsBool
                                                            ((void *)plVar20[0xb],
                                                             _STR__IgnoreProjectiles_,NULL);
                                          bVar4 = WilsonTiledCustomPropertiesExtensions__GetPropertyValueAsBool
                                                            ((void *)plVar20[0xb],_STR__PlayerWall_,
                                                             NULL);
                                          uVar15 = 2;
                                          if (bVar3) {
                                            uVar15 = 3;
                                          }
                                          if (!bVar4) {
                                            uVar15 = (uint)bVar3;
                                          }
                                          map_00 = 
                                          _MI_Dictionary_BatchGroupType__BatchGroup__get_Item__;
                                          pVVar13 = Dictionary_Int32Enum__object___get_Item
                                                              (self_00,uVar15,
                                                  _MI_Dictionary_BatchGroupType__BatchGroup__get_Item__
                                                  );
                                          if (collisionObject ==
                                              NULL) {
                                            throw_null();
                                          }
                                          if (collisionObject->m_CollisionShapeType == 0) {
                                            if (pVVar13 ==
                                                NULL) {
                                              throw_null();
                                            }
                                            self_07 = (pVVar13->m_CachedPtr).m_value;
                                            fVar25 = TilingTileset__Rnd(pVVar13,fVar27 + (
                                                  collisionObject->m_Position).x / 100.0,a2);
                                            key.x = TilingTileset__Rnd(self_04,fVar28 + (
                                                  collisionObject->m_Position).y / 100.0,a2_04);
                                            fVar26 = TilingTileset__Rnd(self_05,(collisionObject->
                                                                                m_Size).x / 100.0,
                                                                        a2_05);
                                            fVar27 = TilingTileset__Rnd(self_06,(collisionObject->
                                                                                m_Size).y / 100.0,
                                                                        a2_06);
                                            fVar25 = fVar25 + fVar26 * 0.5;
                                            fVar28 = key.x - fVar27 * 0.5;
                                            rect_00.m_YMin = fVar28;
                                            rect_00.m_XMin = fVar25;
                                            rect_00.m_Height = fVar27;
                                            rect_00.m_Width = fVar26;
                                            bVar3 = TilingTileset__MarkedForDeletion
                                                              (self,rect_00,a2_07);
                                            if ((!bVar3) &&
                                               (rect_01.m_YMin = fVar28, rect_01.m_XMin = fVar25,
                                               rect_01.m_Height = fVar27, rect_01.m_Width = fVar26,
                                               bVar3 = TilingTileset__ContainedByCollider
                                                                 (self,rect_01,group,map_00), !bVar3
                                               )) {
                                              if (self_07 ==
                                                  (
                                                  System_Collections_Generic_Dictionary_TKey__TValue_
                                                  *)0x0) {
                                                throw_null();
                                              }
                                              key.y = fVar27;
                                              bVar3 = Dictionary_Vector2__object___ContainsKey
                                                                (self_07,key,
                                                  _MI_Dictionary_Vector2__List_Rect___ContainsKey__)
                                              ;
                                              if (!bVar3) {
                                                pvVar8 = (void *)object_new(_List_Rect__TypeInfo);
                                                List_Rect____ctor(pvVar8,_MI_List_Rect___ctor__);
                                                key_00.y = fVar27;
                                                key_00.x = key.x;
                                                Dictionary_Vector2__object___Add
                                                          (self_07,key_00,pvVar8,
                                                           _MI_Dictionary_Vector2__List_Rect___Add__
                                                          );
                                              }
                                              key_01.y = fVar27;
                                              key_01.x = key.x;
                                              pvVar8 = Dictionary_Vector2__object___get_Item
                                                                 (self_07,key_01,
                                                  _MI_Dictionary_Vector2__List_Rect___get_Item__);
                                              lVar2 = _MI_List_Rect__Add__;
                                              if (pvVar8 != NULL) {
                                                lVar16 = *(long *)((long)pvVar8 + 0x10);
                                                *(int *)((long)pvVar8 + 0x1c) =
                                                     *(int *)((long)pvVar8 + 0x1c) + 1;
                                                if (lVar16 != 0) {
                                                  uVar15 = *(uint *)((long)pvVar8 + 0x18);
                                                  if (uVar15 < *(uint *)(lVar16 + 0x18)) {
                                                    lVar16 = lVar16 + (long)(int)uVar15 * 0x10;
                                                    *(uint *)((long)pvVar8 + 0x18) = uVar15 + 1;
                                                    *(float *)(lVar16 + 0x20) = fVar25;
                                                    *(float *)(lVar16 + 0x24) = fVar28;
                                                    *(float *)(lVar16 + 0x28) = fVar26;
                                                    *(float *)(lVar16 + 0x2c) = fVar27;
                                                  }
                                                  else {
                                                    item.m_YMin = fVar28;
                                                    item.m_XMin = fVar25;
                                                    item.m_Height = fVar27;
                                                    item.m_Width = fVar26;
                                                    List_Rect___AddWithResize
                                                              (pvVar8,item,
                                                               *(void **)(*(long *)(*(long *)(lVar2 
                                                  + 0x20) + 0xc0) + 0x70));
                                                  }
                                                  goto LAB_076b7898;
                                                }
                                              }
                                              throw_null();
                                            }
                                          }
                                          else {
                                            fVar21 = TilingTileset__Rnd(pVVar13,fVar27 + (
                                                  collisionObject->m_Position).x / 100.0,a2);
                                            fVar22 = TilingTileset__Rnd(self_01,fVar28 + (
                                                  collisionObject->m_Position).y / 100.0,a2_00);
                                            fVar23 = TilingTileset__Rnd(self_02,(collisionObject->
                                                                                m_Size).x / 100.0,
                                                                        a2_01);
                                            fVar24 = TilingTileset__Rnd(self_03,(collisionObject->
                                                                                m_Size).y / 100.0,
                                                                        a2_02);
                                            rect.m_XMin = fVar21 + fVar23 * 0.5;
                                            rect.m_YMin = fVar22 - fVar24 * 0.5;
                                            rect.m_Height = fVar24;
                                            rect.m_Width = fVar23;
                                            bVar3 = TilingTileset__MarkedForDeletion
                                                              (self,rect,a2_03);
                                            if (!bVar3) {
                                              if (pVVar13 ==
                                                  NULL) {
                                                throw_null();
                                              }
                                              groups = pVVar13->m_CancellationTokenSource;
                                              TilingTileset__AddCollisionShape
                                                        ((TilingTileset *)
                                                         0x0,collisionObject,fVar27,fVar28,map_00,
                                                         groups,pUStack_158,fVar25 == -1.0,
                                                         fVar26 == -1.0,in_x7);
                                            }
                                          }
                                          goto LAB_076b7898;
                                        }
                                        Enumerator_object___Dispose
                                                  ((int)puStack_108,
                                                   _MI_Enumerator_CollisionObject__Dispose__);
                                        if (lVar2 != 0) {
                                          throw_div0(lVar2);
                                        }
                                      }
                                    }
                                    uVar19 = uVar19 + 1;
                                    uVar18 = (ulong)((int)uVar18 + 1);
                                  } while (uVar19 != uVar1);
                                }
                                uVar19 = uVar1;
                                uVar1 = (int)uVar17 + 1;
                                uVar17 = (ulong)uVar1;
                              } while (uVar1 != uVar14);
                            }
                            TilingTileset__AddMergedRectangles(self,self_00,pUStack_158,groups);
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
LAB_076b7dd4:
  throw_null();
}
//@@ 076b905c VampireSurvivors.Objects.TilingTileset$$ContainedByCollider
bool TilingTileset__ContainedByCollider
               (TilingTileset *self,UnityEngine_Rect rect,
               PhysicsGroup *group,void *a3)
{
  long lVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  PhysicsGroup *extraout_x1;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3 UVar12;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  if ((bRam000000000864fb97 & 1) == 0) {
    bRam000000000864fb97 = 1;
    group = extraout_x1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  if (self->_manualAdditiveCollisionBodies == NULL) {
    throw_null(0,group);
  }
  List_object___GetEnumerator(self->_manualAdditiveCollisionBodies,_MI_List_Body__GetEnumerator__);
  lStack_60 = lStack_78;
  fVar7 = rect.m_Width * 0.5;
  fVar4 = rect.m_Height * 0.5;
  fVar10 = rect.m_XMin - fVar7;
  fVar11 = (rect.m_Height + rect.m_YMin) - fVar4;
  fVar7 = (rect.m_Width + rect.m_XMin) - fVar7;
  fVar4 = rect.m_YMin - fVar4;
  do {
    do {
      bVar2 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_Body__MoveNext__);
      lVar1 = lStack_60;
      if (!bVar2) goto LAB_076b91ec;
      if (lStack_60 == 0) {
        throw_null();
      }
      if (*(UnityEngine_Component **)(lStack_60 + 0x38) == NULL) {
        throw_null();
      }
      pUVar3 = Component__get_transform(*(UnityEngine_Component **)(lStack_60 + 0x38),NULL);
      if (pUVar3 == NULL) {
        throw_null();
      }
      UVar12 = Transform__get_position(pUVar3,NULL);
      fVar5 = UVar12.x;
      if (*(UnityEngine_Component **)(lVar1 + 0x38) == NULL) {
        throw_null(fVar5,UVar12.y,UVar12.z);
      }
      pUVar3 = Component__get_transform(*(UnityEngine_Component **)(lVar1 + 0x38),NULL);
      if (pUVar3 == NULL) {
        throw_null();
      }
      UVar12 = Transform__get_position(pUVar3,NULL);
    } while ((fVar10 < fVar5) || (fVar6 = fVar5 + *(float *)(lVar1 + 0x60), fVar6 <= fVar10));
    fVar8 = UVar12.y - *(float *)(lVar1 + 100);
  } while (((fVar11 < fVar8) ||
           (((fVar9 = *(float *)(lVar1 + 100) + fVar8, fVar9 <= fVar11 || (fVar7 < fVar5)) ||
            (fVar6 <= fVar7)))) || ((fVar4 < fVar8 || (fVar9 <= fVar4))));
LAB_076b91ec:
  Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_Body__Dispose__);
  return bVar2;
}
//@@ 076b8c5c VampireSurvivors.Objects.TilingTileset$$MarkedForDeletion
bool TilingTileset__MarkedForDeletion
               (TilingTileset *self,UnityEngine_Rect rect,void *a2)
{
  undefined8 uVar1;
  bool bVar2;
  void *pvVar3;
  UnityEngine_Transform *pUVar4;
  uint uVar5;
  byte bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  undefined8 uStack_e8;
  undefined8 *puStack_e0;
  void *pvStack_d8;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  void *pvStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  void *pvStack_a0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  pvStack_a0 = NULL;
  uStack_d0 = 0;
  puStack_c8 = NULL;
  pvStack_c0 = NULL;
  if ((self->_manualSubtractiveCollisionBodies == NULL) ||
     (pvVar3 = Dictionary_object__object___get_Keys
                         (self->_manualSubtractiveCollisionBodies,
                          _MI_Dictionary_ColliderLayer__List_Body___get_Keys__),
     pvVar3 == NULL)) {
    throw_null();
  }
  KeyCollection_object__object___GetEnumerator
            (pvVar3,_MI_KeyCollection_ColliderLayer__List_Body___GetEnumerator__);
  bVar6 = 0;
  pvStack_a0 = pvStack_d8;
  fVar10 = rect.m_Width * 0.5;
  fVar7 = rect.m_Height * 0.5;
  fVar13 = rect.m_XMin - fVar10;
  fVar14 = (rect.m_Height + rect.m_YMin) - fVar7;
  fVar10 = (rect.m_Width + rect.m_XMin) - fVar10;
  fVar7 = rect.m_YMin - fVar7;
  do {
    uVar1 = uStack_e8;
    bVar2 = Enumerator_object__object___MoveNext
                      ((int)&uStack_b0,_MI_Enumerator_ColliderLayer__List_Body___MoveNext__);
    if (!bVar2) {
      uVar5 = 7;
      break;
    }
    if (self->_manualSubtractiveCollisionBodies == NULL) {
      throw_null();
    }
    pvVar3 = Dictionary_object__object___get_Item
                       (self->_manualSubtractiveCollisionBodies,pvStack_a0,
                        _MI_Dictionary_ColliderLayer__List_Body___get_Item__);
    if (pvVar3 == NULL) {
      throw_null();
    }
    List_object___GetEnumerator(pvVar3,_MI_List_Body__GetEnumerator__);
    uStack_e8 = 0;
    puStack_c8 = puStack_e0;
    uStack_d0 = uVar1;
    pvStack_c0 = pvStack_d8;
    do {
      do {
        bVar2 = Enumerator_object___MoveNext((int)&uStack_d0,_MI_Enumerator_Body__MoveNext__);
        pvVar3 = pvStack_c0;
        if (!bVar2) {
          uVar5 = 2;
          goto LAB_076b8ee0;
        }
        if (pvStack_c0 == NULL) {
          throw_null();
        }
        if (*(UnityEngine_Component **)((long)pvStack_c0 + 0x38) == NULL) {
          throw_null();
        }
        pUVar4 = Component__get_transform
                           (*(UnityEngine_Component **)((long)pvStack_c0 + 0x38),NULL);
        if (pUVar4 == NULL) {
          throw_null();
        }
        UVar15 = Transform__get_position(pUVar4,NULL);
        fVar8 = UVar15.x;
        if (*(UnityEngine_Component **)((long)pvVar3 + 0x38) == NULL) {
          throw_null(fVar8,UVar15.y,UVar15.z);
        }
        pUVar4 = Component__get_transform
                           (*(UnityEngine_Component **)((long)pvVar3 + 0x38),NULL);
        if (pUVar4 == NULL) {
          throw_null();
        }
        UVar15 = Transform__get_position(pUVar4,NULL);
      } while ((fVar13 < fVar8) ||
              (fVar9 = fVar8 + *(float *)((long)pvVar3 + 0x60), fVar9 <= fVar13));
      fVar11 = UVar15.y - *(float *)((long)pvVar3 + 100);
    } while (((fVar14 < fVar11) ||
             (((fVar12 = *(float *)((long)pvVar3 + 100) + fVar11, fVar12 <= fVar14 ||
               (fVar10 < fVar8)) || (fVar9 <= fVar10)))) || ((fVar7 < fVar11 || (fVar12 <= fVar7))))
    ;
    bVar6 = 1;
    uVar5 = 6;
LAB_076b8ee0:
    Enumerator_object___Dispose((int)&uStack_d0,_MI_Enumerator_Body__Dispose__);
    puStack_e0 = &uStack_d0;
  } while ((uVar5 | 2) == 2);
  Enumerator_object__object___Dispose
            ((int)&uStack_b0,_MI_Enumerator_ColliderLayer__List_Body___Dispose__);
  return (bool)(uVar5 == 6 & bVar6);
}
//@@ 076b96b8 VampireSurvivors.Objects.TilingTileset$$AddMergedRectangles
void TilingTileset__AddMergedRectangles
               (TilingTileset *self,void *batches,
               UnityEngine_GameObject *parent,void *a3)
{
  int length;
  int iVar1;
  void *groups;
  UnityEngine_Rect rect;
  bool bVar2;
  TilingTileset *self_00;
  void *self_01;
  UnityEngine_GameObject *obj;
  undefined8 uStack_f8;
  undefined8 *puStack_f0;
  UnityEngine_Component *pUStack_e8;
  long lStack_e0;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  UnityEngine_Component *pUStack_c0;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  UnityEngine_Component *pUStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  if ((bRam000000000864fb99 & 1) == 0) {
    self = (TilingTileset *)init_metadata(&Object_TypeInfo);
    bRam000000000864fb99 = 1;
  }
  uStack_70 = 0;
  uStack_d0 = 0;
  puStack_c8 = NULL;
  pUStack_c0 = NULL;
  lStack_78 = 0;
  uStack_80 = 0;
  lStack_98 = 0;
  pUStack_a0 = NULL;
  uStack_88 = 0;
  uStack_90 = 0;
  puStack_a8 = NULL;
  uStack_b0 = 0;
  if (batches == NULL) {
    throw_null(self);
  }
  Dictionary_Int32Enum__object___GetEnumerator
            (batches,_MI_Dictionary_BatchGroupType__BatchGroup__GetEnumerator__);
  lStack_78 = lStack_e0;
  while( true ) {
    bVar2 = Enumerator_Int32Enum__object___MoveNext
                      ((int)&uStack_90,_MI_Enumerator_BatchGroupType__BatchGroup__MoveNext__);
    if (!bVar2) {
      Enumerator_Int32Enum__object___Dispose
                ((int)&uStack_90,_MI_Enumerator_BatchGroupType__BatchGroup__Dispose__);
      return;
    }
    if (lStack_78 == 0) {
      throw_null();
    }
    groups = *(void **)(lStack_78 + 0x18);
    self_00 = TilingTileset__MergeVertical
                        ((TilingTileset *)(ulong)bVar2,
                         *(void **)(lStack_78 + 0x10),parent,a3);
    self_01 = TilingTileset__MergeHorizontal(self_00,self_00,parent,a3);
    if (self_01 == NULL) {
      throw_null();
    }
    List_Rect___GetEnumerator(self_01,_MI_List_Rect__GetEnumerator__);
    puStack_a8 = puStack_f0;
    uStack_b0 = uStack_f8;
    lStack_98 = lStack_e0;
    pUStack_a0 = pUStack_e8;
    while( true ) {
      bVar2 = Enumerator_Rect___MoveNext((int)&uStack_b0,_MI_Enumerator_Rect__MoveNext__);
      if (!bVar2) break;
      rect.m_Width = (float)(undefined4)lStack_98;
      rect.m_Height = (float)lStack_98._4_4_;
      rect._0_8_ = pUStack_a0;
      TilingTileset__AddCollisionShape
                ((TilingTileset *)(ulong)bVar2,rect,groups,parent,a3);
    }
    Enumerator_Rect___Dispose((int)&uStack_b0,_MI_Enumerator_Rect__Dispose__);
    if (self_00 == NULL) break;
    List_object___GetEnumerator(self_00,_MI_List_CompositeCollider2D__GetEnumerator__);
    uStack_f8 = 0;
    uStack_d0 = 0;
    pUStack_c0 = pUStack_e8;
    puStack_c8 = &uStack_b0;
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_d0,_MI_Enumerator_CompositeCollider2D__MoveNext__), bVar2
          ) {
      if (pUStack_c0 == NULL) {
        throw_null();
      }
      obj = Component__get_gameObject(pUStack_c0,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      Object__Destroy((UnityEngine_Object *)obj,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_d0,_MI_Enumerator_CompositeCollider2D__Dispose__);
    length = *(int *)&self_00->m_CancellationTokenSource;
    iVar1 = *(int *)((long)&self_00->m_CancellationTokenSource + 4);
    *(undefined4 *)&self_00->m_CancellationTokenSource = 0;
    *(int *)((long)&self_00->m_CancellationTokenSource + 4) = iVar1 + 1;
    puStack_f0 = &uStack_d0;
    if (0 < length) {
      a3 = NULL;
      Array__Clear((self_00->m_CachedPtr).m_value,0,length,NULL);
    }
  }
  throw_null();
}
//@@ 076ba11c VampireSurvivors.Objects.TilingTileset$$MergeHorizontal
void * TilingTileset__MergeHorizontal
                 (TilingTileset *self,void *colliders,
                 UnityEngine_GameObject *parent,void *a3)
{
  uint uVar1;
  long lVar2;
  UnityEngine_CompositeCollider2D *pUVar3;
  UnityEngine_Component *pUVar4;
  bool bVar5;
  int iVar6;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  void *pvVar7;
  TilingTileset *self_01;
  TilingTileset *self_02;
  TilingTileset *self_03;
  TilingTileset *self_04;
  UnityEngine_GameObject *pUVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_CompositeCollider2D *self_05;
  UnityEngine_Rigidbody2D *self_06;
  undefined8 *puVar11;
  UnityEngine_GameObject *self_07;
  UnityEngine_Collider2D *self_08;
  void *self_09;
  TilingTileset *self_10;
  TilingTileset *self_11;
  TilingTileset *self_12;
  TilingTileset *self_13;
  void *a2;
  void *a2_00;
  void *a2_01;
  void *a2_02;
  void *a2_03;
  void *a2_04;
  void *a2_05;
  void *a2_06;
  long lVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector2 UVar17;
  UnityEngine_Vector2 UVar18;
  UnityEngine_Vector2 key;
  UnityEngine_Rect item;
  UnityEngine_Rect item_00;
  UnityEngine_Vector3 value;
  undefined8 *puStack_118;
  UnityEngine_CompositeCollider2D *pUStack_110;
  UnityEngine_Vector2 UStack_108;
  undefined8 uStack_f0;
  undefined8 *puStack_e8;
  UnityEngine_CompositeCollider2D *pUStack_e0;
  UnityEngine_Vector2 UStack_d8;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  UnityEngine_CompositeCollider2D *pUStack_c0;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  UnityEngine_Component *pUStack_a0;
  uStack_b0 = 0;
  puStack_a8 = NULL;
  pUStack_a0 = NULL;
  uStack_d0 = 0;
  puStack_c8 = NULL;
  pUStack_c0 = NULL;
  puStack_e8 = NULL;
  uStack_f0 = 0;
  UStack_d8.x = 0.0;
  UStack_d8.y = 0.0;
  pUStack_e0 = NULL;
  self_00 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
            object_new(_Dictionary_Vector2__List_Rect___TypeInfo);
  Dictionary_Vector2__object____ctor(self_00,_MI_Dictionary_Vector2__List_Rect____ctor__);
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  if (colliders != NULL) {
    List_object___GetEnumerator(colliders,_MI_List_CompositeCollider2D__GetEnumerator__);
    pUStack_a0 = (UnityEngine_Component *)pUStack_110;
    while (bVar5 = Enumerator_object___MoveNext
                             ((int)&uStack_b0,_MI_Enumerator_CompositeCollider2D__MoveNext__),
          pUVar4 = pUStack_a0, bVar5) {
      if (pUStack_a0 == NULL) {
        throw_null();
      }
      for (iVar13 = 0;
          iVar6 = CompositeCollider2D__get_pathCount
                            ((UnityEngine_CompositeCollider2D *)pUVar4,NULL), iVar13 < iVar6;
          iVar13 = iVar13 + 1) {
        pvVar7 = (void *)object_new(_List_Vector2__TypeInfo);
        List_Vector2____ctor(pvVar7,_MI_List_Vector2___ctor__);
        iVar6 = CompositeCollider2D__GetPath
                          ((UnityEngine_CompositeCollider2D *)pUVar4,iVar13,pvVar7,NULL);
        if (pvVar7 == NULL) {
          throw_null(iVar6);
        }
        UVar17 = List_Vector2___get_Item(pvVar7,2,_MI_List_Vector2__get_Item__);
        key.x = TilingTileset__Rnd(self_01,UVar17.x,a2);
        UVar17 = List_Vector2___get_Item(pvVar7,0,_MI_List_Vector2__get_Item__);
        fVar14 = TilingTileset__Rnd(self_02,UVar17.y,a2_00);
        UVar17 = List_Vector2___get_Item(pvVar7,0,_MI_List_Vector2__get_Item__);
        UVar18 = List_Vector2___get_Item(pvVar7,2,_MI_List_Vector2__get_Item__);
        fVar15 = TilingTileset__Rnd(self_03,UVar17.x - UVar18.x,a2_01);
        UVar17 = List_Vector2___get_Item(pvVar7,2,_MI_List_Vector2__get_Item__);
        UVar18 = List_Vector2___get_Item(pvVar7,0,_MI_List_Vector2__get_Item__);
        fVar16 = TilingTileset__Rnd(self_04,UVar17.y - UVar18.y,a2_02);
        if (self_00 == NULL) {
          throw_null();
        }
        key.y = fVar15;
        bVar5 = Dictionary_Vector2__object___ContainsKey
                          (self_00,key,_MI_Dictionary_Vector2__List_Rect___ContainsKey__);
        if (!bVar5) {
          pvVar7 = (void *)object_new(_List_Rect__TypeInfo);
          List_Rect____ctor(pvVar7,_MI_List_Rect___ctor__);
          UVar17.y = fVar15;
          UVar17.x = key.x;
          Dictionary_Vector2__object___Add
                    (self_00,UVar17,pvVar7,_MI_Dictionary_Vector2__List_Rect___Add__);
        }
        UVar18.y = fVar15;
        UVar18.x = key.x;
        pvVar7 = Dictionary_Vector2__object___get_Item
                           (self_00,UVar18,_MI_Dictionary_Vector2__List_Rect___get_Item__);
        lVar2 = _MI_List_Rect__Add__;
        if (pvVar7 == NULL) {
LAB_076bac58:
          throw_null();
        }
        lVar12 = *(long *)((long)pvVar7 + 0x10);
        *(int *)((long)pvVar7 + 0x1c) = *(int *)((long)pvVar7 + 0x1c) + 1;
        if (lVar12 == 0) goto LAB_076bac58;
        uVar1 = *(uint *)((long)pvVar7 + 0x18);
        item.m_XMin = key.x + fVar15 * 0.5;
        item.m_YMin = fVar14 + fVar16 * 0.5;
        if (uVar1 < *(uint *)(lVar12 + 0x18)) {
          lVar12 = lVar12 + (long)(int)uVar1 * 0x10;
          *(uint *)((long)pvVar7 + 0x18) = uVar1 + 1;
          *(float *)(lVar12 + 0x20) = item.m_XMin;
          *(float *)(lVar12 + 0x24) = item.m_YMin;
          *(float *)(lVar12 + 0x28) = fVar15;
          *(float *)(lVar12 + 0x2c) = fVar16;
        }
        else {
          item.m_Height = fVar16;
          item.m_Width = fVar15;
          List_Rect___AddWithResize
                    (pvVar7,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
    }
    Enumerator_object___Dispose((int)&uStack_b0,_MI_Enumerator_CompositeCollider2D__Dispose__);
    List_object___GetEnumerator(colliders,_MI_List_CompositeCollider2D__GetEnumerator__);
    pUStack_a0 = (UnityEngine_Component *)pUStack_110;
    uStack_b0 = 0;
    puStack_a8 = &uStack_b0;
    while (bVar5 = Enumerator_object___MoveNext
                             ((int)&uStack_b0,_MI_Enumerator_CompositeCollider2D__MoveNext__), bVar5
          ) {
      if (pUStack_a0 == NULL) {
        throw_null();
      }
      pUVar8 = Component__get_gameObject(pUStack_a0,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      Object__Destroy((UnityEngine_Object *)pUVar8,NULL);
    }
    Enumerator_object___Dispose((int)&uStack_b0,_MI_Enumerator_CompositeCollider2D__Dispose__);
    iVar13 = *(int *)((long)colliders + 0x18);
    *(undefined4 *)((long)colliders + 0x18) = 0;
    *(int *)((long)colliders + 0x1c) = *(int *)((long)colliders + 0x1c) + 1;
    if (0 < iVar13) {
      Array__Clear(*(System_Array **)((long)colliders + 0x10),0,iVar13,NULL);
    }
    if ((self_00 != NULL) &&
       (pvVar7 = Dictionary_Vector2__object___get_Values
                           (self_00,_MI_Dictionary_Vector2__List_Rect___get_Values__),
       pvVar7 != NULL)) {
      ValueCollection_Vector2__object___GetEnumerator
                (pvVar7,_MI_ValueCollection_Vector2__List_Rect___GetEnumerator__);
      uStack_d0 = 0;
      pUStack_c0 = pUStack_110;
      puStack_118 = &uStack_b0;
      puStack_c8 = &uStack_b0;
      do {
        bVar5 = Enumerator_Vector2__object___MoveNext
                          ((int)&uStack_d0,_MI_Enumerator_Vector2__List_Rect___MoveNext__);
        pUVar3 = pUStack_c0;
        if (!bVar5) {
          Enumerator_Vector2__object___Dispose
                    ((int)&uStack_d0,_MI_Enumerator_Vector2__List_Rect___Dispose__);
          pvVar7 = (void *)object_new(_List_Rect__TypeInfo);
          List_Rect____ctor(pvVar7,_MI_List_Rect___ctor__);
          List_object___GetEnumerator(colliders,_MI_List_CompositeCollider2D__GetEnumerator__);
          pUStack_a0 = (UnityEngine_Component *)pUStack_110;
          puStack_a8 = puStack_118;
          uStack_b0 = 0;
          do {
            bVar5 = Enumerator_object___MoveNext
                              ((int)&uStack_b0,_MI_Enumerator_CompositeCollider2D__MoveNext__);
            pUVar4 = pUStack_a0;
            if (!bVar5) {
              Enumerator_object___Dispose
                        ((int)&uStack_b0,_MI_Enumerator_CompositeCollider2D__Dispose__);
              return pvVar7;
            }
            if (pUStack_a0 == NULL) {
              throw_null();
            }
            for (iVar13 = 0;
                iVar6 = CompositeCollider2D__get_pathCount
                                  ((UnityEngine_CompositeCollider2D *)pUVar4,NULL),
                iVar13 < iVar6; iVar13 = iVar13 + 1) {
              self_09 = (void *)object_new(_List_Vector2__TypeInfo);
              List_Vector2____ctor(self_09,_MI_List_Vector2___ctor__);
              iVar6 = CompositeCollider2D__GetPath
                                ((UnityEngine_CompositeCollider2D *)pUVar4,iVar13,self_09,
                                 NULL);
              if (self_09 == NULL) {
                throw_null(iVar6);
              }
              UVar17 = List_Vector2___get_Item(self_09,2,_MI_List_Vector2__get_Item__);
              item_00.m_XMin = TilingTileset__Rnd(self_10,UVar17.x,a2_03);
              UVar17 = List_Vector2___get_Item(self_09,0,_MI_List_Vector2__get_Item__);
              fVar14 = TilingTileset__Rnd(self_11,UVar17.y,a2_04);
              UVar17 = List_Vector2___get_Item(self_09,0,_MI_List_Vector2__get_Item__);
              UVar18 = List_Vector2___get_Item(self_09,2,_MI_List_Vector2__get_Item__);
              fVar15 = TilingTileset__Rnd(self_12,UVar17.x - UVar18.x,a2_05);
              UVar17 = List_Vector2___get_Item(self_09,2,_MI_List_Vector2__get_Item__);
              UVar18 = List_Vector2___get_Item(self_09,0,_MI_List_Vector2__get_Item__);
              fVar16 = TilingTileset__Rnd(self_13,UVar17.y - UVar18.y,a2_06);
              lVar2 = _MI_List_Rect__Add__;
              if (pvVar7 == NULL) {
LAB_076bac5c:
                throw_null();
              }
              lVar12 = *(long *)((long)pvVar7 + 0x10);
              *(int *)((long)pvVar7 + 0x1c) = *(int *)((long)pvVar7 + 0x1c) + 1;
              if (lVar12 == 0) goto LAB_076bac5c;
              item_00.m_YMin = fVar14 + fVar16;
              uVar1 = *(uint *)((long)pvVar7 + 0x18);
              item_00.m_Width = fVar15 * 100.0;
              item_00.m_Height = fVar16 * 100.0;
              if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                lVar12 = lVar12 + (long)(int)uVar1 * 0x10;
                *(uint *)((long)pvVar7 + 0x18) = uVar1 + 1;
                *(float *)(lVar12 + 0x20) = item_00.m_XMin;
                *(float *)(lVar12 + 0x24) = item_00.m_YMin;
                *(float *)(lVar12 + 0x28) = item_00.m_Width;
                *(float *)(lVar12 + 0x2c) = item_00.m_Height;
              }
              else {
                List_Rect___AddWithResize
                          (pvVar7,item_00,
                           *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
              }
            }
          } while( true );
        }
        pUVar8 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
        GameObject___ctor(pUVar8,_STR__Composite_Collider__Horizontal__,NULL);
        if (pUVar8 == NULL) {
          throw_null();
        }
        pUVar9 = GameObject__get_transform(pUVar8,NULL);
        if (parent == NULL) {
          throw_null();
        }
        pUVar10 = GameObject__get_transform(parent,NULL);
        if (pUVar9 == NULL) {
          throw_null();
        }
        Transform__SetParent(pUVar9,pUVar10,true,NULL);
        pUVar9 = GameObject__get_transform(pUVar8,NULL);
        if (cRam000000000862ed10 == '\0') {
          cRam000000000862ed10 = '\x01';
        }
        if (pUVar9 == NULL) {
          throw_null();
        }
        Transform__set_localPosition
                  (pUVar9,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
        self_05 = GameObject__AddComponent_object_(pUVar8,_MI_AddComponent_CompositeCollider2D___);
        if (self_05 == NULL) {
          throw_null();
        }
        CompositeCollider2D__set_generationType(self_05,1,NULL);
        self_06 = Component__GetComponent_object_
                            ((UnityEngine_Component *)self_05,_MI_GetComponent_Rigidbody2D___);
        if (self_06 == NULL) {
          throw_null();
        }
        Rigidbody2D__set_bodyType(self_06,2,NULL);
        lVar2 = _MI_List_CompositeCollider2D__Add__;
        lVar12 = *(long *)((long)colliders + 0x10);
        *(int *)((long)colliders + 0x1c) = *(int *)((long)colliders + 0x1c) + 1;
        if (lVar12 == 0) {
LAB_076bac6c:
          throw_null();
        }
        uVar1 = *(uint *)((long)colliders + 0x18);
        if (uVar1 < *(uint *)(lVar12 + 0x18)) {
          *(uint *)((long)colliders + 0x18) = uVar1 + 1;
          puVar11 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
          *puVar11 = self_05;
        }
        else {
          List_object___AddWithResize
                    (colliders,self_05,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70))
          ;
        }
        if (pUVar3 == NULL) goto LAB_076bac6c;
        List_Rect___GetEnumerator(pUVar3,_MI_List_Rect__GetEnumerator__);
        puStack_e8 = puStack_118;
        uStack_f0 = 0;
        UStack_d8 = UStack_108;
        pUStack_e0 = pUStack_110;
        while (bVar5 = Enumerator_Rect___MoveNext((int)&uStack_f0,_MI_Enumerator_Rect__MoveNext__),
              UVar17 = UStack_d8, pUVar3 = pUStack_e0, bVar5) {
          self_07 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
          GameObject___ctor(self_07,_STR__Box_,NULL);
          if (self_07 == NULL) {
            throw_null();
          }
          pUVar9 = GameObject__get_transform(self_07,NULL);
          pUVar10 = GameObject__get_transform(pUVar8,NULL);
          if (pUVar9 == NULL) {
            throw_null();
          }
          Transform__SetParent(pUVar9,pUVar10,true,NULL);
          pUVar9 = GameObject__get_transform(self_07,NULL);
          if (pUVar9 == NULL) {
            throw_null();
          }
          value.z = 0.0;
          value._0_8_ = pUVar3;
          Transform__set_localPosition(pUVar9,value,NULL);
          self_08 = GameObject__AddComponent_object_(self_07,_MI_AddComponent_BoxCollider2D___);
          if (self_08 == NULL) {
            throw_null();
          }
          Collider2D__set_compositeOperation(self_08,1,NULL);
          BoxCollider2D__set_size((UnityEngine_BoxCollider2D *)self_08,UVar17,NULL);
        }
        Enumerator_Rect___Dispose((int)&uStack_f0,_MI_Enumerator_Rect__Dispose__);
        CompositeCollider2D__GenerateGeometry(self_05,NULL);
        CompositeCollider2D__get_pathCount(self_05,NULL);
        puStack_118 = &uStack_f0;
      } while( true );
    }
  }
  throw_null();
}
//@@ 076b9b10 VampireSurvivors.Objects.TilingTileset$$MergeVertical
void * TilingTileset__MergeVertical
                 (TilingTileset *self,void *groupedRects,
                 UnityEngine_GameObject *parent,void *a3)
{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  UnityEngine_Vector2 value;
  bool bVar4;
  void *pvVar5;
  void *pvVar6;
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_CompositeCollider2D *self_01;
  UnityEngine_Rigidbody2D *self_02;
  undefined8 *puVar9;
  UnityEngine_GameObject *self_03;
  UnityEngine_Collider2D *self_04;
  long lVar10;
  UnityEngine_Vector3 value_00;
  undefined8 uStack_f0;
  undefined8 *puStack_e8;
  void *pvStack_e0;
  UnityEngine_Vector2 UStack_d8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  void *pvStack_b0;
  UnityEngine_Vector2 UStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  void *pvStack_90;
  uStack_a0 = 0;
  uStack_98 = 0;
  pvStack_90 = NULL;
  puStack_b8 = NULL;
  uStack_c0 = 0;
  UStack_a8.x = 0.0;
  UStack_a8.y = 0.0;
  pvStack_b0 = NULL;
  pvVar5 = (void *)object_new(_List_CompositeCollider2D__TypeInfo);
  List_object____ctor(pvVar5,_MI_List_CompositeCollider2D___ctor__);
  if ((groupedRects == NULL) ||
     (pvVar6 = Dictionary_Vector2__object___get_Values
                         (groupedRects,_MI_Dictionary_Vector2__List_Rect___get_Values__),
     pvVar6 == NULL)) {
    throw_null();
  }
  ValueCollection_Vector2__object___GetEnumerator
            (pvVar6,_MI_ValueCollection_Vector2__List_Rect___GetEnumerator__);
  pvStack_90 = pvStack_e0;
  while( true ) {
    uVar3 = uStack_f0;
    bVar4 = Enumerator_Vector2__object___MoveNext
                      ((int)&uStack_a0,_MI_Enumerator_Vector2__List_Rect___MoveNext__);
    pvVar6 = pvStack_90;
    if (!bVar4) {
      pvVar5 = (void *)func_0x07bc564c(&UNK_08125000,&uStack_a0);
      return pvVar5;
    }
    self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(self_00,_STR__Composite_Collider__Vertical__,NULL);
    if (self_00 == NULL) {
      throw_null();
    }
    pUVar7 = GameObject__get_transform(self_00,NULL);
    if (parent == NULL) {
      throw_null();
    }
    pUVar8 = GameObject__get_transform(parent,NULL);
    if (pUVar7 == NULL) {
      throw_null();
    }
    Transform__SetParent(pUVar7,pUVar8,true,NULL);
    pUVar7 = GameObject__get_transform(self_00,NULL);
    if (cRam000000000862ed10 == '\0') {
      cRam000000000862ed10 = '\x01';
    }
    if (pUVar7 == NULL) {
      throw_null();
    }
    Transform__set_localPosition
              (pUVar7,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
    self_01 = GameObject__AddComponent_object_(self_00,_MI_AddComponent_CompositeCollider2D___);
    if (self_01 == NULL) {
      throw_null();
    }
    CompositeCollider2D__set_generationType(self_01,1,NULL);
    self_02 = Component__GetComponent_object_
                        ((UnityEngine_Component *)self_01,_MI_GetComponent_Rigidbody2D___);
    if (self_02 == NULL) {
      throw_null();
    }
    Rigidbody2D__set_bodyType(self_02,2,NULL);
    lVar2 = _MI_List_CompositeCollider2D__Add__;
    if (pvVar5 == NULL) break;
    lVar10 = *(long *)((long)pvVar5 + 0x10);
    *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
    if (lVar10 == 0) break;
    uVar1 = *(uint *)((long)pvVar5 + 0x18);
    if (uVar1 < *(uint *)(lVar10 + 0x18)) {
      *(uint *)((long)pvVar5 + 0x18) = uVar1 + 1;
      puVar9 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
      *puVar9 = self_01;
    }
    else {
      List_object___AddWithResize
                (pvVar5,self_01,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
    }
    if (pvVar6 == NULL) break;
    List_Rect___GetEnumerator(pvVar6,_MI_List_Rect__GetEnumerator__);
    uStack_f0 = 0;
    puStack_b8 = puStack_e8;
    uStack_c0 = uVar3;
    UStack_a8 = UStack_d8;
    pvStack_b0 = pvStack_e0;
    while (bVar4 = Enumerator_Rect___MoveNext((int)&uStack_c0,_MI_Enumerator_Rect__MoveNext__),
          value = UStack_a8, pvVar6 = pvStack_b0, bVar4) {
      self_03 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
      GameObject___ctor(self_03,_STR__Box_,NULL);
      if (self_03 == NULL) {
        throw_null();
      }
      pUVar7 = GameObject__get_transform(self_03,NULL);
      pUVar8 = GameObject__get_transform(self_00,NULL);
      if (pUVar7 == NULL) {
        throw_null();
      }
      Transform__SetParent(pUVar7,pUVar8,true,NULL);
      pUVar7 = GameObject__get_transform(self_03,NULL);
      if (pUVar7 == NULL) {
        throw_null();
      }
      value_00.z = 0.0;
      value_00._0_8_ = pvVar6;
      Transform__set_localPosition(pUVar7,value_00,NULL);
      self_04 = GameObject__AddComponent_object_(self_03,_MI_AddComponent_BoxCollider2D___);
      if (self_04 == NULL) {
        throw_null();
      }
      Collider2D__set_compositeOperation(self_04,1,NULL);
      BoxCollider2D__set_size((UnityEngine_BoxCollider2D *)self_04,value,NULL);
    }
    Enumerator_Rect___Dispose((int)&uStack_c0,_MI_Enumerator_Rect__Dispose__);
    CompositeCollider2D__GenerateGeometry(self_01,NULL);
    puStack_e8 = &uStack_c0;
  }
  throw_null();
}
//@@ 076b8bb4 VampireSurvivors.Objects.TilingTileset$$Rnd
float TilingTileset__Rnd(TilingTileset *self,float value,void *a2)
{
  double dVar1;
  float fVar2;
  float fVar3;
  double dStack_18;
  fVar3 = value * 100.0;
  dVar1 = (double)func_0x07bc5ce0((double)fVar3,&dStack_18);
  if (0.0 <= fVar3) {
    if (dVar1 != 0.5) {
      fVar3 = (float)(int)(fVar3 + 0.5);
      goto LAB_076b8c40;
    }
    fVar2 = 1.0;
  }
  else {
    if (dVar1 != -0.5) {
      fVar3 = (float)(int)(fVar3 + -0.5);
      goto LAB_076b8c40;
    }
    fVar2 = -1.0;
  }
  fVar3 = (float)dStack_18;
  if (((long)dStack_18 & 1U) != 0) {
    fVar3 = (float)dStack_18 + fVar2;
  }
LAB_076b8c40:
  return fVar3 / 100.0;
}
//@@ 076baec4 VampireSurvivors.Objects.TilingTileset$$AddCollisionShape
void TilingTileset__AddCollisionShape
               (TilingTileset *self,UnityEngine_Rect rect,void *groups,
               UnityEngine_GameObject *parent,void *a4)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  ArcadeSprite *self_01;
  UnityEngine_SpriteRenderer *self_02;
  UnityEngine_GameObject *self_03;
  UnityEngine_Transform *self_04;
  UnityEngine_Transform *parent_00;
  BaseBody *pBVar2;
  undefined8 uStack_88;
  undefined8 *puStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  Group *pGStack_68;
  undefined8 uStack_38;
  uStack_78 = 0;
  uStack_70 = 0;
  pGStack_68 = NULL;
  self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
  GameObject___ctor(self_00,_STR__Custom_MERGED_RECT_Collider_,NULL);
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  self_01 = RenderingExtensions__AddArcadeSprite
                      (self_00,rect._0_8_,NULL,NULL,true,NULL
                      );
  if ((((self_01 != NULL) &&
       (self_02 = ArcadeSprite__get_Rend(self_01,NULL),
       self_02 != NULL)) &&
      (self_03 = Component__get_gameObject((UnityEngine_Component *)self_02,NULL),
      self_03 != NULL)) &&
     (((GameObject__SetActive(self_03,false,NULL), self_00 != NULL
       && (self_04 = GameObject__get_transform(self_00,NULL),
          parent != NULL)) &&
      (parent_00 = GameObject__get_transform(parent,NULL),
      self_04 != NULL)))) {
    Transform__SetParent(self_04,parent_00,true,NULL);
    pBVar2 = self_01->body;
    uStack_88 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_88,rect.m_Width,_MI_Nullable_float___ctor__);
    uStack_38 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_38,rect.m_Height,_MI_Nullable_float___ctor__);
    if (pBVar2 != NULL) {
      (*pBVar2->klass->vt_setSize)(pBVar2,uStack_88,uStack_38,1,pBVar2->klass->mi_setSize);
      pBVar2 = self_01->body;
      if (pBVar2 != NULL) {
        pBVar2->_immovable = true;
        pBVar2->_enable = true;
        if (groups != NULL) {
          List_object___GetEnumerator(groups,_MI_List_PhysicsGroup__GetEnumerator__);
          uStack_88 = 0;
          puStack_80 = &uStack_78;
          while( true ) {
            bVar1 = Enumerator_object___MoveNext
                              ((int)&uStack_78,_MI_Enumerator_PhysicsGroup__MoveNext__);
            if (!bVar1) {
              Enumerator_object___Dispose((int)&uStack_78,_MI_Enumerator_PhysicsGroup__Dispose__);
              return;
            }
            if (pGStack_68 == NULL) break;
            Group__add(pGStack_68,(PhaserGameObject *)self_01,NULL);
          }
          throw_null();
        }
      }
    }
  }
  throw_null();
}
//@@ 076b92a8 VampireSurvivors.Objects.TilingTileset$$AddCollisionShape
void TilingTileset__AddCollisionShape
               (TilingTileset *self,
               SuperTiled2Unity_CollisionObject *collisionObject,float x,float y,
               SuperTiled2Unity_SuperMap *map,void *groups,UnityEngine_GameObject *parent,bool flipX
               ,bool flipY,void *a9)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  ArcadeSprite *self_01;
  UnityEngine_SpriteRenderer *self_02;
  UnityEngine_GameObject *self_03;
  UnityEngine_Transform *self_04;
  UnityEngine_Transform *parent_00;
  BaseBody *pBVar2;
  Body *self_05;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2 pos;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  Group *pGStack_58;
  undefined8 uStack_38;
  uStack_68 = 0;
  uStack_60 = 0;
  pGStack_58 = NULL;
  if (collisionObject != NULL) {
    fVar6 = (collisionObject->m_Position).x;
    fVar3 = (collisionObject->m_Position).y;
    fVar5 = 0.0;
    fVar4 = 0.0;
    if (flipX) {
      fVar5 = fVar6 + (collisionObject->m_Size).x * 0.5 + -16.0;
      fVar5 = (fVar5 + fVar5) / 100.0;
    }
    if (flipY) {
      fVar4 = fVar3 + (collisionObject->m_Size).y * 0.5 + -16.0;
      fVar4 = (fVar4 + fVar4) / 100.0;
    }
    self_00 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(self_00,NULL);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    pos.y = (fVar3 / 100.0 + y) - fVar4;
    pos.x = (fVar6 / 100.0 + x) - fVar5;
    self_01 = RenderingExtensions__AddArcadeSprite
                        (self_00,pos,NULL,NULL,true,NULL);
    if (((((self_01 != NULL) &&
          (self_02 = ArcadeSprite__get_Rend(self_01,NULL),
          self_02 != NULL)) &&
         (self_03 = Component__get_gameObject((UnityEngine_Component *)self_02,NULL),
         self_03 != NULL)) &&
        ((GameObject__SetActive(self_03,false,NULL), self_00 != NULL
         && (self_04 = GameObject__get_transform(self_00,NULL),
            parent != NULL)))) &&
       (parent_00 = GameObject__get_transform(parent,NULL),
       self_04 != NULL)) {
      Transform__SetParent(self_04,parent_00,true,NULL);
      if (collisionObject->m_CollisionShapeType == 1) {
        Object__set_name((UnityEngine_Object *)self_00,_STR__Custom_Circle_Collider_,NULL);
        pBVar2 = self_01->body;
        if (pBVar2 == NULL) goto LAB_076b965c;
        (*pBVar2->klass->vt_setCircle)
                  ((collisionObject->m_Size).x * 0.5,pBVar2,0,0,0,pBVar2->klass->mi_setCircle);
      }
      else {
        Object__set_name((UnityEngine_Object *)self_00,_STR__Custom_RECT_Collider_,NULL);
        pBVar2 = self_01->body;
        uStack_78 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_78,(collisionObject->m_Size).x,
                   _MI_Nullable_float___ctor__);
        uStack_38 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_38,(collisionObject->m_Size).y,
                   _MI_Nullable_float___ctor__);
        if (pBVar2 == NULL) goto LAB_076b965c;
        (*pBVar2->klass->vt_setSize)(pBVar2,uStack_78,uStack_38,1,pBVar2->klass->mi_setSize);
      }
      self_05 = (Body *)self_01->body;
      if (self_05 != NULL) {
        if (((byte)Body_TypeInfo->field_0x130 <= (byte)self_05->klass->field_0x130) &&
           (*(Body_c **)
             (*(long *)&self_05->klass->field_0xc8 + (ulong)(byte)Body_TypeInfo->field_0x130 * 8 +
             -8) == Body_TypeInfo)) {
          Body__setFriction(self_05,0.0,0.0,NULL);
          pBVar2 = self_01->body;
          if (pBVar2 != NULL) {
            pBVar2->_immovable = true;
            pBVar2->_enable = true;
            if (groups != NULL) {
              List_object___GetEnumerator(groups,_MI_List_PhysicsGroup__GetEnumerator__);
              uStack_78 = 0;
              puStack_70 = &uStack_68;
              while( true ) {
                bVar1 = Enumerator_object___MoveNext
                                  ((int)&uStack_68,_MI_Enumerator_PhysicsGroup__MoveNext__);
                if (!bVar1) {
                  Enumerator_object___Dispose
                            ((int)&uStack_68,_MI_Enumerator_PhysicsGroup__Dispose__);
                  return;
                }
                if (pGStack_58 == NULL) break;
                Group__add(pGStack_58,(PhaserGameObject *)self_01,NULL);
              }
              throw_null();
            }
          }
        }
      }
    }
  }
LAB_076b965c:
  throw_null();
}
//@@ 076b1f74 VampireSurvivors.Objects.TilingTileset$$GetPhaserTilemapFromLayer
PhaserTilemap *
TilingTileset__GetPhaserTilemapFromLayer
          (TilingTileset *self,SuperTiled2Unity_SuperMap *map,
          System_String *layerName,void *a3)
{
  bool bVar1;
  SuperTiled2Unity_SuperTileLayer *self_00;
  System_String *message;
  PhaserTilemap *x;
  self_00 = TilingTileset__GetSuperTileLayer(self,map,layerName,a3);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL);
  if (bVar1) {
    message = String__Concat(_STR__Layer__,layerName,_STR___not_found__,NULL);
    x = NULL;
  }
  else {
    if (self_00 == NULL) {
      throw_null();
    }
    x = Component__GetComponent_object_
                  ((UnityEngine_Component *)self_00,_MI_GetComponent_PhaserTilemap___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar1) {
      return x;
    }
    message = String__Concat(_STR__PhaserTilemap_for_layer__,layerName,_STR___not_found__,
                             NULL);
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__LogWarning(message,NULL);
  return x;
}
//@@ 076a8c60 VampireSurvivors.Objects.TilingTileset$$ProcessTiling
void TilingTileset__ProcessTiling(TilingTileset *self,void *a1)
{
  UnityEngine_Bounds *pUVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  CharacterController *self_00;
  UnityEngine_Transform *pUVar9;
  List_SuperTiled2Unity_SuperMap *self_01;
  UnityEngine_Component *self_02;
  Stages_BackgroundManager *pVVar10;
  void *a1_00;
  void *extraout_x1;
  void *a1_01;
  void *extraout_x1_00;
  GameSessionData *pVVar11;
  GameManager *pVVar12;
  float *pfVar13;
  ArcadePhysics_static *pAVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  float fVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  float fVar34;
  undefined4 uVar35;
  float fVar36;
  float fVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  float fVar44;
  float fVar45;
  UnityEngine_Vector3 UVar46;
  UnityEngine_Vector3 value;
  undefined1 auStack_110 [12];
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  UnityEngine_Bounds UStack_e0;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  UnityEngine_Component *pUStack_80;
  uStack_90 = 0;
  uStack_88 = 0;
  pUStack_80 = NULL;
  uStack_a0._0_4_ = 0.0;
  uStack_a0._4_4_ = 0.0;
  UStack_e0.m_Center.x = 0.0;
  UStack_e0.m_Center.y = 0.0;
  UStack_e0.m_Center.z = 0.0;
  UStack_e0.m_Extents.x = 0.0;
  puStack_b8 = NULL;
  uStack_c0 = 0;
  auStack_b0._8_4_ = 0.0;
  auStack_b0._12_4_ = 0.0;
  auStack_b0._0_4_ = 0.0;
  auStack_b0._4_4_ = 0.0;
  UStack_e0.m_Extents.y = 0.0;
  UStack_e0.m_Extents.z = 0.0;
  unique0x100010a9 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (self->_maps == NULL) goto LAB_076a9264;
  iVar19 = self->_maps->_size;
  if (iVar19 == 2) {
    return;
  }
  if (iVar19 == 1) {
    unique0x100010b1 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
    if (self->_bounds != NULL) {
      List_Bounds___get_Item
                ((UnityEngine_Bounds *)auStack_110,self->_bounds,0,_MI_List_Bounds__get_Item__);
      *(ulong *)&(self->_currentBounds).m_Center.z = CONCAT44(fStack_104,auStack_110._8_4_);
      (self->_currentBounds).m_Center.x = (float)auStack_110._0_4_;
      (self->_currentBounds).m_Center.y = (float)auStack_110._4_4_;
      (self->_currentBounds).m_Extents.y = fStack_100;
      (self->_currentBounds).m_Extents.z = fStack_fc;
      TilingTileset__UpdatePhaserTilemapBounds(self,a1_00);
      return;
    }
    goto LAB_076a9264;
  }
  unique0x100010b9 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (((self->_stage == NULL) ||
      (pVVar11 = self->_stage->_gameSessionData,
      unique0x100010c1 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_),
      pVVar11 == NULL)) ||
     (self_00 = pVVar11->ActiveCharacter,
     unique0x100010c9 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_),
     self_00 == NULL)) goto LAB_076a9264;
  pUVar9 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
  unique0x100010d1 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (pUVar9 == NULL) goto LAB_076a9264;
  UVar46 = Transform__get_position(pUVar9,NULL);
  fVar30 = UVar46.z;
  fVar37 = UVar46.y;
  fVar34 = UVar46.x;
  pVVar12 = GM_TypeInfo->statics->Core;
  if ((pVVar12 == NULL) ||
     (pVVar12->_mainCharacters ==
      NULL)) goto LAB_076a9264;
  if (1 < pVVar12->_mainCharacters->_size) {
    if (cRam000000000862ed10 == '\0') {
      cRam000000000862ed10 = '\x01';
      pVVar12 = GM_TypeInfo->statics->Core;
      if (pVVar12 == NULL) goto LAB_076a9264;
    }
    if (pVVar12->_characters == NULL)
    goto LAB_076a9264;
    pfVar13 = *(float **)(_Vector3_TypeInfo + 0xb8);
    fVar34 = *pfVar13;
    fVar37 = pfVar13[1];
    fVar30 = pfVar13[2];
    List_object___GetEnumerator(pVVar12->_characters,_MI_List_CharacterController__GetEnumerator__);
    uStack_88 = CONCAT44(fStack_104,auStack_110._8_4_);
    uStack_90 = CONCAT44(auStack_110._4_4_,auStack_110._0_4_);
    pUStack_80 = (UnityEngine_Component *)CONCAT44(fStack_fc,fStack_100);
    unique0x00023800 = &uStack_90;
    iVar19 = 0;
    auStack_110._0_4_ = 0.0;
    auStack_110._4_4_ = 0.0;
    while( true ) {
      bVar8 = Enumerator_object___MoveNext
                        ((int)&uStack_90,_MI_Enumerator_CharacterController__MoveNext__);
      if (!bVar8) break;
      if (pUStack_80 == NULL) {
        throw_null();
      }
      if (*(char *)((long)&pUStack_80[0x2b].klass + 4) != '\0') {
        pUVar9 = Component__get_transform(pUStack_80,NULL);
        if (pUVar9 == NULL) {
          throw_null();
        }
        UVar46 = Transform__get_position(pUVar9,NULL);
        fVar34 = fVar34 + UVar46.x;
        fVar37 = fVar37 + UVar46.y;
        iVar19 = iVar19 + 1;
        fVar30 = fVar30 + UVar46.z;
      }
    }
    Enumerator_object___Dispose((int)&uStack_90,_MI_Enumerator_CharacterController__Dispose__);
    fVar44 = (float)iVar19;
    fVar34 = fVar34 / fVar44;
    fVar37 = fVar37 / fVar44;
    fVar30 = fVar30 / fVar44;
  }
  if (self->_bounds == NULL) goto LAB_076a9264;
  pUVar1 = &self->_previousFirstMap;
  List_Bounds___GetEnumerator(self->_bounds,_MI_List_Bounds__GetEnumerator__);
  puStack_b8 = stack0xfffffffffffffef8;
  uStack_c0 = CONCAT44(auStack_110._4_4_,auStack_110._0_4_);
  auStack_b0._4_4_ = fStack_fc;
  auStack_b0._0_4_ = fStack_100;
  unique0x00023800 = &uStack_c0;
  auStack_b0._8_4_ = fStack_f8;
  auStack_b0._12_4_ = fStack_f4;
  uStack_a0._0_4_ = fStack_f0;
  uStack_a0._4_4_ = fStack_ec;
  auStack_110._0_4_ = 0.0;
  auStack_110._4_4_ = 0.0;
  do {
    bVar8 = Enumerator_Bounds___MoveNext((int)&uStack_c0,_MI_Enumerator_Bounds__MoveNext__);
    if (!bVar8) goto LAB_076a8fb4;
    UStack_e0.m_Center.z = (float)auStack_b0._8_4_;
    UStack_e0.m_Extents.x = (float)auStack_b0._12_4_;
    UStack_e0.m_Center.x = (float)auStack_b0._0_4_;
    UStack_e0.m_Center.y = (float)auStack_b0._4_4_;
    UStack_e0.m_Extents.y = (float)uStack_a0;
    UStack_e0.m_Extents.z = uStack_a0._4_4_;
    UVar46.y = fVar37;
    UVar46.x = fVar34;
    UVar46.z = fVar30;
    bVar8 = Bounds__Contains(&UStack_e0,UVar46,NULL);
  } while (!bVar8);
  *(undefined8 *)&(self->_currentBounds).m_Center.z = UStack_e0._8_8_;
  (self->_currentBounds).m_Center.x = UStack_e0.m_Center.x;
  (self->_currentBounds).m_Center.y = UStack_e0.m_Center.y;
  (self->_currentBounds).m_Extents.y = UStack_e0.m_Extents.y;
  (self->_currentBounds).m_Extents.z = UStack_e0.m_Extents.z;
LAB_076a8fb4:
  Enumerator_Bounds___Dispose((int)&uStack_c0,_MI_Enumerator_Bounds__Dispose__);
  if (self->_bounds == NULL) goto LAB_076a9264;
  uVar28 = *(undefined8 *)&(self->_currentBounds).m_Center.z;
  uVar20 = (self->_currentBounds).m_Center.x;
  uVar24 = (self->_currentBounds).m_Center.y;
  uVar15 = (self->_currentBounds).m_Extents.y;
  uVar17 = (self->_currentBounds).m_Extents.z;
  auStack_110._8_4_ = (undefined4)uVar28;
  fStack_104 = (float)((ulong)uVar28 >> 0x20);
  auStack_110._0_4_ = uVar20;
  auStack_110._4_4_ = uVar24;
  fStack_100 = (float)uVar15;
  fStack_fc = (float)uVar17;
  List_Bounds___Remove(self->_bounds,(UnityEngine_Bounds *)auStack_110,_MI_List_Bounds__Remove__);
  unique0x100010f9 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (self->_bounds == NULL) goto LAB_076a9264;
  fVar44 = (self->_currentBounds).m_Center.x;
  fVar45 = (self->_currentBounds).m_Center.y;
  uVar42 = self->_sizeX;
  uVar43 = self->_sizeY;
  List_Bounds___get_Item
            ((UnityEngine_Bounds *)auStack_110,self->_bounds,0,_MI_List_Bounds__get_Item__);
  fVar30 = (self->_currentBounds).m_Center.x;
  if (fVar44 <= fVar34) {
    fVar36 = (self->_currentBounds).m_Extents.x;
    fVar30 = fVar30 + fVar36 + fVar36;
  }
  else {
    fVar30 = fVar30 - (fStack_104 + fStack_104);
  }
  unique0x10001101 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (self->_bounds == NULL) goto LAB_076a9264;
  auStack_110._4_4_ = (self->_currentBounds).m_Center.y;
  auStack_110._0_4_ = fVar30;
  List_Bounds___set_Item
            (self->_bounds,0,(UnityEngine_Bounds *)auStack_110,_MI_List_Bounds__set_Item__);
  unique0x10001109 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (self->_bounds == NULL) goto LAB_076a9264;
  List_Bounds___get_Item
            ((UnityEngine_Bounds *)auStack_110,self->_bounds,1,_MI_List_Bounds__get_Item__);
  fVar30 = (self->_currentBounds).m_Center.y;
  if (fVar37 <= fVar45) {
    fVar36 = (self->_currentBounds).m_Extents.y;
    fVar30 = fVar30 - (fVar36 + fVar36);
  }
  else {
    fVar30 = fStack_100 + fStack_100 + fVar30;
  }
  unique0x10001111 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (self->_bounds == NULL) goto LAB_076a9264;
  auStack_110._0_4_ = (self->_currentBounds).m_Center.x;
  auStack_110._4_4_ = fVar30;
  List_Bounds___set_Item
            (self->_bounds,1,(UnityEngine_Bounds *)auStack_110,_MI_List_Bounds__set_Item__);
  unique0x10001119 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (self->_bounds == NULL) goto LAB_076a9264;
  List_Bounds___get_Item
            ((UnityEngine_Bounds *)auStack_110,self->_bounds,2,_MI_List_Bounds__get_Item__);
  uVar6 = auStack_110._8_4_;
  uVar31 = (self->_currentBounds).m_Center.x;
  uVar33 = (self->_currentBounds).m_Center.y;
  if ((fVar44 <= fVar34) || (fVar37 <= fVar45)) {
    if (fVar37 <= fVar45) {
      fVar37 = (self->_currentBounds).m_Extents.y;
      if (fVar44 <= fVar34) {
        fVar34 = (self->_currentBounds).m_Extents.x;
        fVar30 = (float)uVar31 + fVar34 + fVar34;
        fVar34 = (float)uVar33 - (fVar37 + fVar37);
        goto LAB_076a9128;
      }
      uVar28 = CONCAT44((float)uVar33 - (fVar37 + fVar37),(float)uVar31 - (fStack_104 + fStack_104))
      ;
    }
    else {
      fVar34 = (self->_currentBounds).m_Extents.x;
      uVar28 = CONCAT44((float)uVar33 + fStack_100 + fStack_100,(float)uVar31 + fVar34 + fVar34);
    }
  }
  else {
    fVar30 = (float)uVar31 - (fStack_104 + fStack_104);
    fVar34 = (float)uVar33 + fStack_100 + fStack_100;
LAB_076a9128:
    uVar28 = CONCAT44(fVar34,fVar30);
  }
  unique0x10001121 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
  if (self->_bounds != NULL) {
    auStack_110._0_4_ = (undefined4)uVar28;
    uVar2 = auStack_110._0_4_;
    auStack_110._4_4_ = (undefined4)((ulong)uVar28 >> 0x20);
    uVar4 = auStack_110._4_4_;
    List_Bounds___set_Item
              (self->_bounds,2,(UnityEngine_Bounds *)auStack_110,_MI_List_Bounds__set_Item__);
    unique0x10001129 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
    if (self->_bounds != NULL) {
      uVar29 = *(undefined8 *)&(self->_currentBounds).m_Center.z;
      uVar21 = (self->_currentBounds).m_Center.x;
      uVar25 = (self->_currentBounds).m_Center.y;
      uVar16 = (self->_currentBounds).m_Extents.y;
      uVar18 = (self->_currentBounds).m_Extents.z;
      auStack_110._8_4_ = (undefined4)uVar29;
      fStack_104 = (float)((ulong)uVar29 >> 0x20);
      auStack_110._0_4_ = uVar21;
      auStack_110._4_4_ = uVar25;
      fStack_100 = (float)uVar16;
      fStack_fc = (float)uVar18;
      List_Bounds___Insert
                (self->_bounds,0,(UnityEngine_Bounds *)auStack_110,_MI_List_Bounds__Insert__);
      self_01 = self->_maps;
      unique0x10001131 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
      if (self_01 != NULL) {
        iVar19 = 0;
        a1_01 = extraout_x1;
        do {
          if (self_01->_size <= iVar19) {
            uVar22 = (self->_previousTilingCenter).x;
            uVar26 = (self->_previousTilingCenter).y;
            fVar34 = (self->_previousTilingCenter).z - (float)uVar6;
            if (9.9999994e-11 <=
                fVar34 * fVar34 +
                ((float)uVar22 - (float)uVar2) * ((float)uVar22 - (float)uVar2) +
                ((float)uVar26 - (float)uVar4) * ((float)uVar26 - (float)uVar4)) {
              TilingTileset__UpdatePhaserTilemapBounds(self,a1_01);
              if (cRam000000000862ed14 == '\0') {
                cRam000000000862ed14 = '\x01';
              }
              pAVar14 = ArcadePhysics_TypeInfo->statics;
              unique0x10001159 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
              if ((pAVar14->s_scene == NULL) ||
                 (unique0x10001161 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_),
                 pAVar14->s_scene->physics == NULL)) break;
              if (cRam00000000086360fc == '\0') {
                cRam00000000086360fc = '\x01';
                pAVar14 = ArcadePhysics_TypeInfo->statics;
              }
              if (pAVar14->s_world == NULL) break;
              World__reloadStaticTrees(pAVar14->s_world,NULL);
            }
            uVar23 = (self->_currentBounds).m_Center.x;
            uVar27 = (self->_currentBounds).m_Center.y;
            uVar32 = (pUVar1->m_Center).x;
            uVar35 = (pUVar1->m_Center).y;
            fVar37 = (self->_previousFirstMap).m_Center.z;
            (self->_previousTilingCenter).x = (float)(int)uVar28;
            (self->_previousTilingCenter).y = (float)(int)((ulong)uVar28 >> 0x20);
            fVar34 = (self->_currentBounds).m_Center.z;
            (self->_previousTilingCenter).z = (float)uVar6;
            fVar34 = fVar34 - fVar37;
            if ((9.9999994e-11 <=
                 fVar34 * fVar34 +
                 ((float)uVar23 - (float)uVar32) * ((float)uVar23 - (float)uVar32) +
                 ((float)uVar27 - (float)uVar35) * ((float)uVar27 - (float)uVar35)) ||
               (uVar38 = (self->_previousFirstMap).m_Extents.y,
               uVar39 = (self->_previousFirstMap).m_Extents.z,
               uVar40 = (self->_currentBounds).m_Extents.y,
               uVar41 = (self->_currentBounds).m_Extents.z,
               fVar34 = (self->_currentBounds).m_Extents.x - (self->_previousFirstMap).m_Extents.x,
               9.9999994e-11 <=
               ((float)uVar41 - (float)uVar39) * ((float)uVar41 - (float)uVar39) +
               ((float)uVar40 - (float)uVar38) * ((float)uVar40 - (float)uVar38) + fVar34 * fVar34))
            {
              if (self->_stage == NULL) break;
              pVVar10 = self->_stage->_fancyBg;
              if (pVVar10 != NULL) {
                (**(code **)(*(long *)pVVar10 + 0x308))
                          (pVVar10,*(undefined8 *)(*(long *)pVVar10 + 0x310));
              }
            }
            fVar34 = (self->_currentBounds).m_Center.x;
            fVar37 = (self->_currentBounds).m_Center.y;
            fVar30 = (self->_currentBounds).m_Extents.y;
            fVar44 = (self->_currentBounds).m_Extents.z;
            *(undefined8 *)&(self->_previousFirstMap).m_Center.z =
                 *(undefined8 *)&(self->_currentBounds).m_Center.z;
            (pUVar1->m_Center).x = fVar34;
            (pUVar1->m_Center).y = fVar37;
            (self->_previousFirstMap).m_Extents.y = fVar30;
            (self->_previousFirstMap).m_Extents.z = fVar44;
            return;
          }
          self_02 = List_object___get_Item(self_01,iVar19,_MI_List_SuperMap__get_Item__);
          unique0x10001139 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
          if (self->_bounds == NULL) break;
          List_Bounds___get_Item
                    ((UnityEngine_Bounds *)auStack_110,self->_bounds,iVar19,
                     _MI_List_Bounds__get_Item__);
          uVar7 = auStack_110._8_4_;
          uVar5 = auStack_110._4_4_;
          uVar3 = auStack_110._0_4_;
          unique0x10001141 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
          if (self_02 == NULL) break;
          pUVar9 = Component__get_transform(self_02,NULL);
          unique0x10001149 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
          if (pUVar9 == NULL) break;
          value.x = (float)uVar3 - (float)uVar42 * 0.5;
          value.y = (float)uVar5 + (float)uVar43 * 0.5;
          value.z = (float)uVar7;
          Transform__set_position(pUVar9,value,NULL);
          self_01 = self->_maps;
          iVar19 = iVar19 + 1;
          a1_01 = extraout_x1_00;
          unique0x10001151 = (undefined8 *)CONCAT44(fStack_104,auStack_110._8_4_);
        } while (self_01 != NULL);
      }
    }
  }
LAB_076a9264:
  throw_null();
}
//@@ 076bb308 VampireSurvivors.Objects.TilingTileset$$UpdateHorizontalTilesetOnTeleport
void TilingTileset__UpdateHorizontalTilesetOnTeleport
               (TilingTileset *self,void *a1)
{
  int iVar1;
  bool bVar2;
  CharacterController *self_00;
  UnityEngine_Transform *self_01;
  void *a1_00;
  GameSessionData *pVVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 point;
  UnityEngine_Bounds UStack_58;
  if ((((self->_stage == NULL) ||
       (pVVar3 = self->_stage->_gameSessionData,
       pVVar3 == NULL)) ||
      (self_00 = pVVar3->ActiveCharacter,
      self_00 == NULL)) ||
     (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
     self_01 == NULL)) {
LAB_076bb4fc:
    throw_null();
  }
  point = Transform__get_position(self_01,NULL);
  fVar6 = point.x;
  bVar2 = Bounds__Contains(&self->_currentBounds,point,NULL);
  if (!bVar2) {
    fVar4 = (self->_currentBounds).m_Extents.x;
    fVar4 = fVar4 + fVar4;
    fVar5 = (self->_currentBounds).m_Center.x;
    fVar7 = fVar5 - fVar4 * 0.5;
    if ((fVar6 < fVar7) || (fVar5 + fVar4 * 0.5 < fVar6)) {
      if (cRam000000000862ed91 == '\0') {
        cRam000000000862ed91 = '\x01';
      }
      fVar5 = ABS((fVar6 - fVar5) / fVar4);
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      iVar1 = -0x80000000;
      if ((float)(int)fVar5 != INFINITY) {
        iVar1 = (int)fVar5;
      }
      if (iVar1 != 1) {
        fVar5 = -(fVar4 * (float)iVar1);
        if (fVar7 <= fVar6) {
          fVar5 = fVar4 * (float)iVar1;
        }
        if (self->_bounds != NULL) {
          fVar6 = (self->_currentBounds).m_Center.x;
          List_Bounds___get_Item(&UStack_58,self->_bounds,0,_MI_List_Bounds__get_Item__);
          if (self->_bounds != NULL) {
            UStack_58.m_Center.x = fVar5 + fVar6;
            UStack_58.m_Center.y = (self->_currentBounds).m_Center.y;
            List_Bounds___set_Item(self->_bounds,0,&UStack_58,_MI_List_Bounds__set_Item__);
            if (self->_bounds != NULL) {
              List_Bounds___get_Item(&UStack_58,self->_bounds,0,_MI_List_Bounds__get_Item__);
              *(ulong *)&(self->_currentBounds).m_Center.z =
                   CONCAT44(UStack_58.m_Extents.x,UStack_58.m_Center.z);
              (self->_currentBounds).m_Center.x = UStack_58.m_Center.x;
              (self->_currentBounds).m_Center.y = UStack_58.m_Center.y;
              (self->_currentBounds).m_Extents.y = UStack_58.m_Extents.y;
              (self->_currentBounds).m_Extents.z = UStack_58.m_Extents.z;
              TilingTileset__ProcessTiling(self,a1_00);
              return;
            }
          }
        }
        goto LAB_076bb4fc;
      }
    }
  }
  return;
}
//@@ 076bb500 VampireSurvivors.Objects.TilingTileset$$MoveTilesetForHorizontalRoad
void TilingTileset__MoveTilesetForHorizontalRoad
               (TilingTileset *self,float speedMultiplier,void *a2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  CharacterController *self_00;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Component *pUVar7;
  UnityEngine_Transform *pUVar8;
  List_SuperTiled2Unity_SuperMap *self_01;
  void *extraout_x1;
  void *a1;
  void *extraout_x1_00;
  undefined4 uVar9;
  undefined4 uVar10;
  GameSessionData *pVVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int index;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector3 UVar24;
  UnityEngine_Vector3 UVar25;
  UnityEngine_Vector3 UVar26;
  UnityEngine_Vector3 UVar27;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  undefined1 auStack_120 [12];
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  UnityEngine_Bounds UStack_f0;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  fStack_98 = 0.0;
  fStack_a0 = 0.0;
  fStack_9c = 0.0;
  uStack_b0._0_4_ = 0.0;
  uStack_b0._4_4_ = 0.0;
  UStack_f0.m_Center.x = 0.0;
  UStack_f0.m_Center.y = 0.0;
  UStack_f0.m_Center.z = 0.0;
  UStack_f0.m_Extents.x = 0.0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  auStack_c0._8_4_ = 0.0;
  auStack_c0._12_4_ = 0.0;
  auStack_c0._0_4_ = 0.0;
  auStack_c0._4_4_ = 0.0;
  UStack_f0.m_Extents.y = 0.0;
  UStack_f0.m_Extents.z = 0.0;
  unique0x10000e65 = (undefined8 *)CONCAT44(fStack_114,auStack_120._8_4_);
  if (((self->_stage != NULL) &&
      (pVVar11 = self->_stage->_gameSessionData,
      unique0x10000e6d = (undefined8 *)CONCAT44(fStack_114,auStack_120._8_4_),
      pVVar11 != NULL)) &&
     (self_00 = pVVar11->ActiveCharacter,
     unique0x10000e75 = (undefined8 *)CONCAT44(fStack_114,auStack_120._8_4_),
     self_00 != NULL)) {
    pUVar6 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
    if (pUVar6 != NULL) {
      UVar24 = Transform__get_position(pUVar6,NULL);
      fVar19 = UVar24.x;
      self->offset = speedMultiplier * -0.064;
      if (self->_maps != NULL) {
        pUVar7 = List_object___get_Item(self->_maps,0,_MI_List_SuperMap__get_Item__);
        if (pUVar7 != NULL) {
          pUVar6 = Component__get_transform(pUVar7,NULL);
          if (self->_maps != NULL) {
            pUVar7 = List_object___get_Item(self->_maps,0,_MI_List_SuperMap__get_Item__);
            if (pUVar7 != NULL) {
              pUVar8 = Component__get_transform(pUVar7,NULL);
              if (pUVar8 != NULL) {
                UVar25 = Transform__get_position(pUVar8,NULL);
                if (self->_maps != NULL) {
                  fVar22 = self->offset;
                  pUVar7 = List_object___get_Item(self->_maps,0,_MI_List_SuperMap__get_Item__);
                  if (pUVar7 != NULL) {
                    pUVar8 = Component__get_transform(pUVar7,NULL);
                    if (pUVar8 != NULL) {
                      UVar26 = Transform__get_position(pUVar8,NULL);
                      if (self->_maps != NULL) {
                        pUVar7 = List_object___get_Item(self->_maps,0,_MI_List_SuperMap__get_Item__)
                        ;
                        if (pUVar7 != NULL) {
                          pUVar8 = Component__get_transform(pUVar7,NULL);
                          if (pUVar8 != NULL) {
                            UVar27 = Transform__get_position(pUVar8,NULL);
                            UVar26.z = UVar27.z;
                            if (pUVar6 != NULL) {
                              UVar26.x = UVar25.x + fVar22;
                              Transform__set_position(pUVar6,UVar26,NULL);
                              if (self->_maps != NULL) {
                                pUVar7 = List_object___get_Item
                                                   (self->_maps,1,_MI_List_SuperMap__get_Item__);
                                if (pUVar7 != NULL) {
                                  pUVar6 = Component__get_transform(pUVar7,NULL);
                                  if (self->_maps != NULL) {
                                    pUVar7 = List_object___get_Item
                                                       (self->_maps,1,_MI_List_SuperMap__get_Item__)
                                    ;
                                    if (pUVar7 != NULL) {
                                      pUVar8 = Component__get_transform(pUVar7,NULL);
                                      if (pUVar8 != NULL) {
                                        UVar25 = Transform__get_position(pUVar8,NULL);
                                        if (self->_maps != NULL) {
                                          fVar22 = self->offset;
                                          pUVar7 = List_object___get_Item
                                                             (self->_maps,1,
                                                              _MI_List_SuperMap__get_Item__);
                                          if (pUVar7 != NULL) {
                                            pUVar8 = Component__get_transform(pUVar7,NULL);
                                            if (pUVar8 != NULL) {
                                              UVar26 = Transform__get_position(pUVar8,NULL);
                                              UVar27.y = UVar26.y;
                                              if (self->_maps !=
                                                  NULL) {
                                                pUVar7 = List_object___get_Item
                                                                   (self->_maps,1,
                                                                    _MI_List_SuperMap__get_Item__);
                                                if (pUVar7 != NULL) {
                                                  pUVar8 = Component__get_transform
                                                                     (pUVar7,NULL);
                                                  if (pUVar8 != NULL) {
                                                    UVar26 = Transform__get_position
                                                                       (pUVar8,NULL);
                                                    UVar27.z = UVar26.z;
                                                    if (pUVar6 != NULL) {
                                                      UVar27.x = UVar25.x + fVar22;
                                                      Transform__set_position
                                                                (pUVar6,UVar27,NULL);
                                                      if (self->_bounds !=
                                                          NULL) {
                                                        List_Bounds___get_Item
                                                                  ((UnityEngine_Bounds *)auStack_120
                                                                   ,self->_bounds,0,
                                                                   _MI_List_Bounds__get_Item__);
                                                        fStack_a0 = fStack_114;
                                                        fStack_9c = fStack_110;
                                                        fStack_98 = fStack_10c;
                                                        if (self->_bounds !=
                                                            NULL) {
                                                          List_Bounds___get_Item
                                                                    ((UnityEngine_Bounds *)
                                                                     auStack_120,self->_bounds,0,
                                                                     _MI_List_Bounds__get_Item__);
                                                          uVar1 = auStack_120._0_4_;
                                                          if (self->_bounds !=
                                                              NULL) {
                                                            fVar22 = self->offset;
                                                            List_Bounds___get_Item
                                                                      ((UnityEngine_Bounds *)
                                                                       auStack_120,self->_bounds,0,
                                                                       _MI_List_Bounds__get_Item__);
                                                            uVar2 = auStack_120._4_4_;
                                                            if (self->_bounds !=
                                                                NULL) {
                                                              List_Bounds___get_Item
                                                                        ((UnityEngine_Bounds *)
                                                                         auStack_120,self->_bounds,0
                                                                         ,
                                                  _MI_List_Bounds__get_Item__);
                                                  if (self->_bounds !=
                                                      NULL) {
                                                    auStack_120._0_4_ = (float)uVar1 + fVar22;
                                                    fStack_114 = fStack_a0;
                                                    fStack_110 = fStack_9c;
                                                    fStack_10c = fStack_98;
                                                    auStack_120._4_4_ = uVar2;
                                                    List_Bounds___set_Item
                                                              (self->_bounds,0,
                                                               (UnityEngine_Bounds *)auStack_120,
                                                               _MI_List_Bounds__set_Item__);
                                                    if (self->_bounds !=
                                                        NULL) {
                                                      List_Bounds___get_Item
                                                                ((UnityEngine_Bounds *)auStack_120,
                                                                 self->_bounds,1,
                                                                 _MI_List_Bounds__get_Item__);
                                                      fStack_a0 = fStack_114;
                                                      fStack_9c = fStack_110;
                                                      fStack_98 = fStack_10c;
                                                      if (self->_bounds !=
                                                          NULL) {
                                                        List_Bounds___get_Item
                                                                  ((UnityEngine_Bounds *)auStack_120
                                                                   ,self->_bounds,1,
                                                                   _MI_List_Bounds__get_Item__);
                                                        uVar1 = auStack_120._0_4_;
                                                        if (self->_bounds !=
                                                            NULL) {
                                                          fVar22 = self->offset;
                                                          List_Bounds___get_Item
                                                                    ((UnityEngine_Bounds *)
                                                                     auStack_120,self->_bounds,1,
                                                                     _MI_List_Bounds__get_Item__);
                                                          uVar2 = auStack_120._4_4_;
                                                          if (self->_bounds !=
                                                              NULL) {
                                                            List_Bounds___get_Item
                                                                      ((UnityEngine_Bounds *)
                                                                       auStack_120,self->_bounds,1,
                                                                       _MI_List_Bounds__get_Item__);
                                                            if (self->_bounds !=
                                                                NULL) {
                                                              auStack_120._0_4_ =
                                                                   (float)uVar1 + fVar22;
                                                              fStack_114 = fStack_a0;
                                                              fStack_110 = fStack_9c;
                                                              fStack_10c = fStack_98;
                                                              auStack_120._4_4_ = uVar2;
                                                              List_Bounds___set_Item
                                                                        (self->_bounds,1,
                                                                         (UnityEngine_Bounds *)
                                                                         auStack_120,
                                                                         _MI_List_Bounds__set_Item__
                                                                        );
                                                              if (self->_maps !=
                                                                  (List_SuperTiled2Unity_SuperMap *)
                                                                  0x0) {
                                                                fVar22 = self->_sizeX;
                                                                pUVar7 = List_object___get_Item
                                                                                   (self->_maps,0,
                                                  _MI_List_SuperMap__get_Item__);
                                                  if (pUVar7 != NULL) {
                                                    pUVar6 = Component__get_transform
                                                                       (pUVar7,NULL);
                                                    if (pUVar6 != NULL) {
                                                      fVar22 = fVar22 * 0.5;
                                                      UVar25 = Transform__get_position
                                                                         (pUVar6,NULL);
                                                      if (fVar22 + UVar25.x < fVar19) {
                                                        if (self->_maps ==
                                                            NULL)
                                                        goto LAB_076bbd64;
                                                        pUVar7 = List_object___get_Item
                                                                           (self->_maps,1,
                                                  _MI_List_SuperMap__get_Item__);
                                                  if (pUVar7 == NULL)
                                                  goto LAB_076bbd64;
                                                  pUVar6 = Component__get_transform
                                                                     (pUVar7,NULL);
                                                  if (self->_maps ==
                                                      NULL)
                                                  goto LAB_076bbd64;
                                                  pUVar7 = List_object___get_Item
                                                                     (self->_maps,1,
                                                                      _MI_List_SuperMap__get_Item__)
                                                  ;
                                                  if (pUVar7 == NULL)
                                                  goto LAB_076bbd64;
                                                  pUVar8 = Component__get_transform
                                                                     (pUVar7,NULL);
                                                  if (pUVar8 == NULL)
                                                  goto LAB_076bbd64;
                                                  UVar25 = Transform__get_position
                                                                     (pUVar8,NULL);
                                                  if (self->_maps ==
                                                      NULL)
                                                  goto LAB_076bbd64;
                                                  fVar23 = self->offset;
                                                  pUVar7 = List_object___get_Item
                                                                     (self->_maps,1,
                                                                      _MI_List_SuperMap__get_Item__)
                                                  ;
                                                  if (pUVar7 == NULL)
                                                  goto LAB_076bbd64;
                                                  pUVar8 = Component__get_transform
                                                                     (pUVar7,NULL);
                                                  if (pUVar8 == NULL)
                                                  goto LAB_076bbd64;
                                                  UVar26 = Transform__get_position
                                                                     (pUVar8,NULL);
                                                  value.y = UVar26.y;
                                                  if (self->_maps ==
                                                      NULL)
                                                  goto LAB_076bbd64;
                                                  pUVar7 = List_object___get_Item
                                                                     (self->_maps,1,
                                                                      _MI_List_SuperMap__get_Item__)
                                                  ;
                                                  if (pUVar7 == NULL)
                                                  goto LAB_076bbd64;
                                                  pUVar8 = Component__get_transform
                                                                     (pUVar7,NULL);
                                                  if (pUVar8 == NULL)
                                                  goto LAB_076bbd64;
                                                  UVar26 = Transform__get_position
                                                                     (pUVar8,NULL);
                                                  value.z = UVar26.z;
                                                  if (pUVar6 == NULL)
                                                  goto LAB_076bbd64;
                                                  value.x = UVar25.x + fVar23;
                                                  Transform__set_position(pUVar6,value,NULL);
                                                  }
                                                  if (self->_maps !=
                                                      NULL) {
                                                    pUVar7 = List_object___get_Item
                                                                       (self->_maps,0,
                                                  _MI_List_SuperMap__get_Item__);
                                                  if (pUVar7 != NULL) {
                                                    pUVar6 = Component__get_transform
                                                                       (pUVar7,NULL);
                                                    if (pUVar6 != NULL) {
                                                      UVar25 = Transform__get_position
                                                                         (pUVar6,NULL);
                                                      if (fVar19 <= fVar22 + UVar25.x) {
                                                        if (self->_maps ==
                                                            NULL)
                                                        goto LAB_076bbd64;
                                                        pUVar7 = List_object___get_Item
                                                                           (self->_maps,1,
                                                  _MI_List_SuperMap__get_Item__);
                                                  if (pUVar7 == NULL)
                                                  goto LAB_076bbd64;
                                                  pUVar6 = Component__get_transform
                                                                     (pUVar7,NULL);
                                                  if (self->_maps ==
                                                      NULL)
                                                  goto LAB_076bbd64;
                                                  pUVar7 = List_object___get_Item
                                                                     (self->_maps,0,
                                                                      _MI_List_SuperMap__get_Item__)
                                                  ;
                                                  if (pUVar7 == NULL)
                                                  goto LAB_076bbd64;
                                                  pUVar8 = Component__get_transform
                                                                     (pUVar7,NULL);
                                                  if (pUVar8 == NULL)
                                                  goto LAB_076bbd64;
                                                  UVar25 = Transform__get_position
                                                                     (pUVar8,NULL);
                                                  if (self->_maps ==
                                                      NULL)
                                                  goto LAB_076bbd64;
                                                  fVar23 = self->_sizeX;
                                                  pUVar7 = List_object___get_Item
                                                                     (self->_maps,0,
                                                                      _MI_List_SuperMap__get_Item__)
                                                  ;
                                                  if (pUVar7 == NULL)
                                                  goto LAB_076bbd64;
                                                  pUVar8 = Component__get_transform
                                                                     (pUVar7,NULL);
                                                  if (pUVar8 == NULL)
                                                  goto LAB_076bbd64;
                                                  UVar26 = Transform__get_position
                                                                     (pUVar8,NULL);
                                                  value_00.y = UVar26.y;
                                                  if (self->_maps ==
                                                      NULL)
                                                  goto LAB_076bbd64;
                                                  pUVar7 = List_object___get_Item
                                                                     (self->_maps,0,
                                                                      _MI_List_SuperMap__get_Item__)
                                                  ;
                                                  if (pUVar7 == NULL)
                                                  goto LAB_076bbd64;
                                                  pUVar8 = Component__get_transform
                                                                     (pUVar7,NULL);
                                                  if (pUVar8 == NULL)
                                                  goto LAB_076bbd64;
                                                  UVar26 = Transform__get_position
                                                                     (pUVar8,NULL);
                                                  value_00.z = UVar26.z;
                                                  if (pUVar6 == NULL)
                                                  goto LAB_076bbd64;
                                                  value_00.x = UVar25.x - fVar23;
                                                  Transform__set_position
                                                            (pUVar6,value_00,NULL);
                                                  }
                                                  if (self->_bounds !=
                                                      NULL) {
                                                    List_Bounds___GetEnumerator
                                                              (self->_bounds,
                                                               _MI_List_Bounds__GetEnumerator__);
                                                    uStack_c8 = CONCAT44(fStack_114,
                                                                         auStack_120._8_4_);
                                                    uStack_d0 = CONCAT44(auStack_120._4_4_,
                                                                         auStack_120._0_4_);
                                                    auStack_c0._4_4_ = fStack_10c;
                                                    auStack_c0._0_4_ = fStack_110;
                                                    unique0x00023800 = &uStack_d0;
                                                    auStack_120._0_4_ = 0.0;
                                                    auStack_120._4_4_ = 0.0;
                                                    auStack_c0._8_4_ = fStack_108;
                                                    auStack_c0._12_4_ = fStack_104;
                                                    uStack_b0._0_4_ = fStack_100;
                                                    uStack_b0._4_4_ = fStack_fc;
                                                    do {
                                                      bVar5 = Enumerator_Bounds___MoveNext
                                                                        ((int)&uStack_d0,
                                                  _MI_Enumerator_Bounds__MoveNext__);
                                                  if (!bVar5) goto LAB_076bbc00;
                                                  UStack_f0.m_Center.z = (float)auStack_c0._8_4_;
                                                  UStack_f0.m_Extents.x = (float)auStack_c0._12_4_;
                                                  UStack_f0.m_Center.x = (float)auStack_c0._0_4_;
                                                  UStack_f0.m_Center.y = (float)auStack_c0._4_4_;
                                                  UStack_f0.m_Extents.y = (float)uStack_b0;
                                                  UStack_f0.m_Extents.z = uStack_b0._4_4_;
                                                  bVar5 = Bounds__Contains(&UStack_f0,UVar24,
                                                                           NULL);
                                                  } while (!bVar5);
                                                  *(undefined8 *)&(self->_currentBounds).m_Center.z
                                                       = UStack_f0._8_8_;
                                                  (self->_currentBounds).m_Center.x =
                                                       UStack_f0.m_Center.x;
                                                  (self->_currentBounds).m_Center.y =
                                                       UStack_f0.m_Center.y;
                                                  (self->_currentBounds).m_Extents.y =
                                                       UStack_f0.m_Extents.y;
                                                  (self->_currentBounds).m_Extents.z =
                                                       UStack_f0.m_Extents.z;
LAB_076bbc00:
                                                  Enumerator_Bounds___Dispose
                                                            ((int)&uStack_d0,
                                                             _MI_Enumerator_Bounds__Dispose__);
                                                  if (self->_bounds !=
                                                      NULL) {
                                                    uVar18 = *(undefined8 *)
                                                              &(self->_currentBounds).m_Center.z;
                                                    uVar14 = (self->_currentBounds).m_Center.x;
                                                    uVar16 = (self->_currentBounds).m_Center.y;
                                                    uVar9 = (self->_currentBounds).m_Extents.y;
                                                    uVar12 = (self->_currentBounds).m_Extents.z;
                                                    auStack_120._8_4_ = (undefined4)uVar18;
                                                    fStack_114 = (float)((ulong)uVar18 >> 0x20);
                                                    auStack_120._0_4_ = uVar14;
                                                    auStack_120._4_4_ = uVar16;
                                                    fStack_110 = (float)uVar9;
                                                    fStack_10c = (float)uVar12;
                                                    List_Bounds___Remove
                                                              (self->_bounds,
                                                               (UnityEngine_Bounds *)auStack_120,
                                                               _MI_List_Bounds__Remove__);
                                                    if (self->_bounds !=
                                                        NULL) {
                                                      fVar21 = self->_sizeY;
                                                      fVar20 = (self->_currentBounds).m_Center.x;
                                                      List_Bounds___get_Item
                                                                ((UnityEngine_Bounds *)auStack_120,
                                                                 self->_bounds,0,
                                                                 _MI_List_Bounds__get_Item__);
                                                      uVar1 = auStack_120._8_4_;
                                                      fVar23 = (self->_currentBounds).m_Center.x;
                                                      if (fVar20 <= fVar19) {
                                                        fVar19 = (self->_currentBounds).m_Extents.x;
                                                        fVar23 = fVar23 + fVar19 + fVar19;
                                                      }
                                                      else {
                                                        fVar23 = fVar23 - (fStack_114 + fStack_114);
                                                      }
                                                      if (self->_bounds !=
                                                          NULL) {
                                                        fVar19 = (self->_currentBounds).m_Center.y;
                                                        auStack_120._0_4_ = fVar23;
                                                        auStack_120._4_4_ = fVar19;
                                                        List_Bounds___set_Item
                                                                  (self->_bounds,0,
                                                                   (UnityEngine_Bounds *)auStack_120
                                                                   ,_MI_List_Bounds__set_Item__);
                                                        if (self->_bounds !=
                                                            NULL) {
                                                          uVar18 = *(undefined8 *)
                                                                    &(self->_currentBounds).m_Center
                                                                     .z;
                                                          uVar15 = (self->_currentBounds).m_Center.x
                                                          ;
                                                          uVar17 = (self->_currentBounds).m_Center.y
                                                          ;
                                                          uVar10 = (self->_currentBounds).m_Extents.
                                                                   y;
                                                          uVar13 = (self->_currentBounds).m_Extents.
                                                                   z;
                                                          auStack_120._8_4_ = (undefined4)uVar18;
                                                          fStack_114 = (float)((ulong)uVar18 >> 0x20
                                                                              );
                                                          auStack_120._0_4_ = uVar15;
                                                          auStack_120._4_4_ = uVar17;
                                                          fStack_110 = (float)uVar10;
                                                          fStack_10c = (float)uVar13;
                                                          List_Bounds___Insert
                                                                    (self->_bounds,0,
                                                                     (UnityEngine_Bounds *)
                                                                     auStack_120,
                                                                     _MI_List_Bounds__Insert__);
                                                          self_01 = self->_maps;
                                                          if (self_01 !=
                                                              NULL)
                                                          {
                                                            index = 0;
                                                            a1 = extraout_x1;
                                                            do {
                                                              if (self_01->_size <= index) {
                                                                fVar22 = (self->
                                                  _previousTilingCenter).x - fVar23;
                                                  fVar20 = (self->_previousTilingCenter).y - fVar19;
                                                  fVar21 = (self->_previousTilingCenter).z -
                                                           (float)uVar1;
                                                  if (9.9999994e-11 <=
                                                      fVar21 * fVar21 +
                                                      fVar22 * fVar22 + fVar20 * fVar20) {
                                                    TilingTileset__UpdatePhaserTilemapBounds
                                                              (self,a1);
                                                  }
                                                  (self->_previousTilingCenter).x = fVar23;
                                                  (self->_previousTilingCenter).y = fVar19;
                                                  (self->_previousTilingCenter).z = (float)uVar1;
                                                  return;
                                                  }
                                                  pUVar7 = List_object___get_Item
                                                                     (self_01,index,
                                                                      _MI_List_SuperMap__get_Item__)
                                                  ;
                                                  if (self->_bounds ==
                                                      NULL) break;
                                                  List_Bounds___get_Item
                                                            ((UnityEngine_Bounds *)auStack_120,
                                                             self->_bounds,index,
                                                             _MI_List_Bounds__get_Item__);
                                                  uVar4 = auStack_120._8_4_;
                                                  uVar3 = auStack_120._4_4_;
                                                  uVar2 = auStack_120._0_4_;
                                                  if (pUVar7 == NULL) break;
                                                  pUVar6 = Component__get_transform
                                                                     (pUVar7,NULL);
                                                  if (pUVar6 == NULL) break;
                                                  UVar24.x = (float)uVar2 - fVar22;
                                                  UVar24.y = fVar21 * 0.5 + (float)uVar3;
                                                  UVar24.z = (float)uVar4;
                                                  Transform__set_position(pUVar6,UVar24,NULL)
                                                  ;
                                                  self_01 = self->_maps;
                                                  index = index + 1;
                                                  a1 = extraout_x1_00;
                                                  } while (self_01 !=
                                                           NULL);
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
LAB_076bbd64:
  throw_null();
}
//@@ 076bb190 VampireSurvivors.Objects.TilingTileset$$UpdatePhaserTilemapBounds
void TilingTileset__UpdatePhaserTilemapBounds(TilingTileset *self,void *a1)
{
  bool bVar1;
  List_PhaserTilemap *self_00;
  UnityEngine_Object *x;
  PhaserTilemap *self_01;
  void *pvVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  void *a1_01;
  int index;
  List_UnityEngine_Bounds *self_02;
  UnityEngine_Bounds UStack_70;
  UnityEngine_Bounds UStack_58;
  if ((bRam000000000864fba2 & 1) == 0) {
    bRam000000000864fba2 = 1;
    a1 = extraout_x1;
  }
  self_00 = self->_phaserTilemaps;
  if (self_00 == NULL) {
LAB_076bb2d8:
    TilingTileset__UpdateSafeSpawnAreaBounds(self,a1);
    TilingTileset__UpdateWalkableAreaBounds(self,a1_00);
    TilingTileset__UpdateFlyableAreaBounds(self,a1_01);
    return;
  }
  index = 0;
  do {
    if (self_00->_size <= index) goto LAB_076bb2d8;
    x = List_object___get_Item(self_00,index,_MI_List_PhaserTilemap__get_Item__);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality(x,NULL,NULL);
    a1 = extraout_x1_00;
    if (bVar1) {
      if (self->_phaserTilemaps == NULL) break;
      self_01 = List_object___get_Item
                          (self->_phaserTilemaps,index,_MI_List_PhaserTilemap__get_Item__);
      if (self->_phaserTilemaps == NULL) break;
      self_02 = self->_bounds;
      pvVar2 = List_object___get_Item
                         (self->_phaserTilemaps,index,_MI_List_PhaserTilemap__get_Item__);
      if (((pvVar2 == NULL) || (self_02 == NULL)) ||
         (List_Bounds___get_Item
                    (&UStack_58,self_02,*(int *)((long)pvVar2 + 0xa8),_MI_List_Bounds__get_Item__),
         self_01 == NULL)) break;
      UStack_70.m_Center.z = UStack_58.m_Center.z;
      UStack_70.m_Extents.x = UStack_58.m_Extents.x;
      UStack_70.m_Center.x = UStack_58.m_Center.x;
      UStack_70.m_Center.y = UStack_58.m_Center.y;
      UStack_70.m_Extents.y = UStack_58.m_Extents.y;
      UStack_70.m_Extents.z = UStack_58.m_Extents.z;
      PhaserTilemap__UpdateTilemapBounds(self_01,&UStack_70,NULL);
      a1 = extraout_x1_01;
    }
    self_00 = self->_phaserTilemaps;
    index = index + 1;
  } while (self_00 != NULL);
  throw_null();
}
//@@ 076bbe44 VampireSurvivors.Objects.TilingTileset$$UpdateSafeSpawnAreaBounds
void TilingTileset__UpdateSafeSpawnAreaBounds(TilingTileset *self,void *a1)
{
  bool bVar1;
  List_VampireSurvivors_TiledSafeSpawnArea *self_00;
  UnityEngine_Object *x;
  PhaserTilemap *self_01;
  void *pvVar2;
  int index;
  List_UnityEngine_Bounds *self_02;
  UnityEngine_Bounds UStack_70;
  UnityEngine_Bounds UStack_58;
  self_00 = self->_safeSpawnAreas;
  if (self_00 == NULL) {
    return;
  }
  index = 0;
  do {
    if (self_00->_size <= index) {
      return;
    }
    x = List_object___get_Item(self_00,index,_MI_List_TiledSafeSpawnArea__get_Item__);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality(x,NULL,NULL);
    if (bVar1) {
      if (self->_safeSpawnAreas == NULL) break;
      self_01 = List_object___get_Item
                          (self->_safeSpawnAreas,index,_MI_List_TiledSafeSpawnArea__get_Item__);
      if (self->_safeSpawnAreas == NULL) break;
      self_02 = self->_bounds;
      pvVar2 = List_object___get_Item
                         (self->_safeSpawnAreas,index,_MI_List_TiledSafeSpawnArea__get_Item__);
      if (((pvVar2 == NULL) || (self_02 == NULL)) ||
         (List_Bounds___get_Item
                    (&UStack_58,self_02,*(int *)((long)pvVar2 + 0xa8),_MI_List_Bounds__get_Item__),
         self_01 == NULL)) break;
      UStack_70.m_Center.z = UStack_58.m_Center.z;
      UStack_70.m_Extents.x = UStack_58.m_Extents.x;
      UStack_70.m_Center.x = UStack_58.m_Center.x;
      UStack_70.m_Center.y = UStack_58.m_Center.y;
      UStack_70.m_Extents.y = UStack_58.m_Extents.y;
      UStack_70.m_Extents.z = UStack_58.m_Extents.z;
      PhaserTilemap__UpdateTilemapBounds(self_01,&UStack_70,NULL);
    }
    self_00 = self->_safeSpawnAreas;
    index = index + 1;
  } while (self_00 != NULL);
  throw_null();
}
//@@ 076bbfa4 VampireSurvivors.Objects.TilingTileset$$UpdateWalkableAreaBounds
void TilingTileset__UpdateWalkableAreaBounds(TilingTileset *self,void *a1)
{
  bool bVar1;
  List_VampireSurvivors_WalkableArea *self_00;
  UnityEngine_Object *x;
  PhaserTilemap *self_01;
  void *pvVar2;
  int index;
  List_UnityEngine_Bounds *self_02;
  UnityEngine_Bounds UStack_70;
  UnityEngine_Bounds UStack_58;
  self_00 = self->_walkableAreas;
  if (self_00 == NULL) {
    return;
  }
  index = 0;
  do {
    if (self_00->_size <= index) {
      return;
    }
    x = List_object___get_Item(self_00,index,_MI_List_WalkableArea__get_Item__);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality(x,NULL,NULL);
    if (bVar1) {
      if (self->_walkableAreas == NULL) break;
      self_01 = List_object___get_Item(self->_walkableAreas,index,_MI_List_WalkableArea__get_Item__)
      ;
      if (self->_walkableAreas == NULL) break;
      self_02 = self->_bounds;
      pvVar2 = List_object___get_Item(self->_walkableAreas,index,_MI_List_WalkableArea__get_Item__);
      if (((pvVar2 == NULL) || (self_02 == NULL)) ||
         (List_Bounds___get_Item
                    (&UStack_58,self_02,*(int *)((long)pvVar2 + 0xa8),_MI_List_Bounds__get_Item__),
         self_01 == NULL)) break;
      UStack_70.m_Center.z = UStack_58.m_Center.z;
      UStack_70.m_Extents.x = UStack_58.m_Extents.x;
      UStack_70.m_Center.x = UStack_58.m_Center.x;
      UStack_70.m_Center.y = UStack_58.m_Center.y;
      UStack_70.m_Extents.y = UStack_58.m_Extents.y;
      UStack_70.m_Extents.z = UStack_58.m_Extents.z;
      PhaserTilemap__UpdateTilemapBounds(self_01,&UStack_70,NULL);
    }
    self_00 = self->_walkableAreas;
    index = index + 1;
  } while (self_00 != NULL);
  throw_null();
}
//@@ 076bc104 VampireSurvivors.Objects.TilingTileset$$UpdateFlyableAreaBounds
void TilingTileset__UpdateFlyableAreaBounds(TilingTileset *self,void *a1)
{
  bool bVar1;
  List_VampireSurvivors_FlyableArea *self_00;
  UnityEngine_Object *x;
  PhaserTilemap *self_01;
  void *pvVar2;
  int index;
  List_UnityEngine_Bounds *self_02;
  UnityEngine_Bounds UStack_70;
  UnityEngine_Bounds UStack_58;
  self_00 = self->_flyableAreas;
  if (self_00 == NULL) {
    return;
  }
  index = 0;
  do {
    if (self_00->_size <= index) {
      return;
    }
    x = List_object___get_Item(self_00,index,_MI_List_FlyableArea__get_Item__);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality(x,NULL,NULL);
    if (bVar1) {
      if (self->_flyableAreas == NULL) break;
      self_01 = List_object___get_Item(self->_flyableAreas,index,_MI_List_FlyableArea__get_Item__);
      if (self->_flyableAreas == NULL) break;
      self_02 = self->_bounds;
      pvVar2 = List_object___get_Item(self->_flyableAreas,index,_MI_List_FlyableArea__get_Item__);
      if (((pvVar2 == NULL) || (self_02 == NULL)) ||
         (List_Bounds___get_Item
                    (&UStack_58,self_02,*(int *)((long)pvVar2 + 0xa8),_MI_List_Bounds__get_Item__),
         self_01 == NULL)) break;
      UStack_70.m_Center.z = UStack_58.m_Center.z;
      UStack_70.m_Extents.x = UStack_58.m_Extents.x;
      UStack_70.m_Center.x = UStack_58.m_Center.x;
      UStack_70.m_Center.y = UStack_58.m_Center.y;
      UStack_70.m_Extents.y = UStack_58.m_Extents.y;
      UStack_70.m_Extents.z = UStack_58.m_Extents.z;
      PhaserTilemap__UpdateTilemapBounds(self_01,&UStack_70,NULL);
    }
    self_00 = self->_flyableAreas;
    index = index + 1;
  } while (self_00 != NULL);
  throw_null();
}
//@@ 076bc264 VampireSurvivors.Objects.TilingTileset$$.ctor
void TilingTileset___ctor(TilingTileset *self,void *a1)
{
  undefined8 uVar1;
  System_String *name;
  uint uVar2;
  List_SuperTiled2Unity_SuperMap *self_00;
  List_UnityEngine_GameObject *pLVar3;
  List_PhaserTilemap *self_01;
  List_VampireSurvivors_TiledSafeSpawnArea *self_02;
  void *pvVar4;
  List_VampireSurvivors_WalkableArea *self_03;
  List_VampireSurvivors_FlyableArea *self_04;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar5;
  List_UnityEngine_Bounds *self_05;
  List_Body *self_06;
  List_SuperTiled2Unity_SuperObject *self_07;
  List_VampireSurvivors_Objects_Items_PickupTeleporter *self_08;
  System_Collections_Generic_Queue_T_ *pSVar6;
  void *extraout_x1;
  if ((bRam000000000864fba6 & 1) == 0) {
    bRam000000000864fba6 = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_SuperTiled2Unity_SuperMap *)object_new(_List_SuperMap__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_SuperMap___ctor__);
  self->_maps = self_00;
  pLVar3 = (List_UnityEngine_GameObject *)object_new(_List_GameObject__TypeInfo);
  List_object____ctor(pLVar3,_MI_List_GameObject___ctor__);
  self->_supportMaps = pLVar3;
  self_01 = (List_PhaserTilemap *)object_new(_List_PhaserTilemap__TypeInfo);
  List_object____ctor(self_01,_MI_List_PhaserTilemap___ctor__);
  self->_phaserTilemaps = self_01;
  self_02 = (List_VampireSurvivors_TiledSafeSpawnArea *)
            object_new(_List_TiledSafeSpawnArea__TypeInfo);
  List_object____ctor(self_02,_MI_List_TiledSafeSpawnArea___ctor__);
  self->_safeSpawnAreas = self_02;
  pvVar4 = (void *)object_new(_Dictionary_SuperMap__List_TiledSafeSpawnArea___TypeInfo);
  Dictionary_object__object____ctor
            (pvVar4,_MI_Dictionary_SuperMap__List_TiledSafeSpawnArea____ctor__);
  self->_cachedSafeSpawnAreas = pvVar4;
  self_03 = (List_VampireSurvivors_WalkableArea *)object_new(_List_WalkableArea__TypeInfo);
  List_object____ctor(self_03,_MI_List_WalkableArea___ctor__);
  self->_walkableAreas = self_03;
  self_04 = (List_VampireSurvivors_FlyableArea *)object_new(_List_FlyableArea__TypeInfo);
  List_object____ctor(self_04,_MI_List_FlyableArea___ctor__);
  self->_flyableAreas = self_04;
  pvVar4 = (void *)object_new(_Dictionary_SuperMap__List_WalkableArea___TypeInfo);
  Dictionary_object__object____ctor(pvVar4,_MI_Dictionary_SuperMap__List_WalkableArea____ctor__);
  self->_cachedWalkableAreas = pvVar4;
  pvVar4 = (void *)object_new(_Dictionary_SuperMap__List_FlyableArea___TypeInfo);
  Dictionary_object__object____ctor(pvVar4,_MI_Dictionary_SuperMap__List_FlyableArea____ctor__);
  self->_cachedFlyableAreas = pvVar4;
  pSVar5 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_WallCollisionType__PhysicsGroup__TypeInfo);
  Dictionary_Int32Enum__object____ctor
            (pSVar5,_MI_Dictionary_WallCollisionType__PhysicsGroup___ctor__);
  self->_tileShapeCollisionGroups = pSVar5;
  pvVar4 = (void *)object_new(_Dictionary_SuperMap__List_SuperTileLayer___TypeInfo);
  Dictionary_object__object____ctor(pvVar4,_MI_Dictionary_SuperMap__List_SuperTileLayer____ctor__);
  self->_cachedMapSuperTilesLayers = pvVar4;
  pSVar5 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_PropType__PropCollection_PropController___TypeInfo);
  Dictionary_Int32Enum__object____ctor
            (pSVar5,_MI_Dictionary_PropType__PropCollection_PropController____ctor__);
  self->_cachedPropsByType = pSVar5;
  pvVar4 = (void *)object_new(_Dictionary_string__PropCollection_PropController___TypeInfo);
  Dictionary_object__object____ctor
            (pvVar4,_MI_Dictionary_string__PropCollection_PropController____ctor__);
  self->_cachedPropsByName = pvVar4;
  pvVar4 = (void *)object_new(_Dictionary_SuperMap__List_PhaserTilemap___TypeInfo);
  Dictionary_object__object____ctor(pvVar4,_MI_Dictionary_SuperMap__List_PhaserTilemap____ctor__);
  self->_cachedCollisionTilemaps = pvVar4;
  pvVar4 = (void *)object_new(_Dictionary_SuperMap__Tilemap__TypeInfo);
  Dictionary_object__object____ctor(pvVar4,_MI_Dictionary_SuperMap__Tilemap___ctor__);
  self->_cachedSpawningTilemap = pvVar4;
  pvVar4 = (void *)object_new(_Dictionary_SuperMap__List_Tilemap___TypeInfo);
  Dictionary_object__object____ctor(pvVar4,_MI_Dictionary_SuperMap__List_Tilemap____ctor__);
  self->_cachedFloorLayers = pvVar4;
  pvVar4 = (void *)object_new(_Dictionary_SuperMap__List_Tilemap___TypeInfo);
  Dictionary_object__object____ctor(pvVar4,_MI_Dictionary_SuperMap__List_Tilemap____ctor__);
  self->_cachedNonFloorLayers = pvVar4;
  pvVar4 = (void *)object_new(_Dictionary_SuperMap__Tilemap__TypeInfo);
  Dictionary_object__object____ctor(pvVar4,_MI_Dictionary_SuperMap__Tilemap___ctor__);
  self->_cachedOverlayLayers = pvVar4;
  self_05 = (List_UnityEngine_Bounds *)object_new(_List_Bounds__TypeInfo);
  List_Bounds____ctor(self_05,_MI_List_Bounds___ctor__);
  self->_bounds = self_05;
  pSVar5 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_string__TilingTileset_MoongateData__TypeInfo);
  Dictionary_object__TilingTileset_MoongateData____ctor
            (pSVar5,_MI_Dictionary_string__TilingTileset_MoongateData___ctor__);
  self->_moongates = pSVar5;
  pSVar5 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_string__TilingTileset_TeleporterData__TypeInfo);
  Dictionary_object__TilingTileset_TeleporterData____ctor
            (pSVar5,_MI_Dictionary_string__TilingTileset_TeleporterData___ctor__);
  self->_teleporters = pSVar5;
  self_06 = (List_Body *)object_new(_List_Body__TypeInfo);
  List_object____ctor(self_06,_MI_List_Body___ctor__);
  self->_manualAdditiveCollisionBodies = self_06;
  pvVar4 = (void *)object_new(_Dictionary_ColliderLayer__List_Body___TypeInfo);
  Dictionary_object__object____ctor(pvVar4,_MI_Dictionary_ColliderLayer__List_Body____ctor__);
  self->_manualSubtractiveCollisionBodies = pvVar4;
  uVar1 = _List_GameObject__TypeInfo;
  self->_sizeX = 20.48;
  self->_sizeY = 20.48;
  pLVar3 = (List_UnityEngine_GameObject *)object_new(uVar1);
  List_object____ctor(pLVar3,_MI_List_GameObject___ctor__);
  self->_rangeTest = pLVar3;
  pSVar5 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_CharacterType__int__TypeInfo);
  Dictionary_Int32Enum__int____ctor(pSVar5,_MI_Dictionary_CharacterType__int___ctor__);
  if (pSVar5 != NULL) {
    Dictionary_Int32Enum__int___set_Item
              (pSVar5,0x1395,1,_MI_Dictionary_CharacterType__int__set_Item__);
    self->_merchantRelayIndexMapping = pSVar5;
    self_07 = (List_SuperTiled2Unity_SuperObject *)object_new(_List_SuperObject__TypeInfo);
    List_object____ctor(self_07,_MI_List_SuperObject___ctor__);
    self->SavedScripts = self_07;
    self_08 = (List_VampireSurvivors_Objects_Items_PickupTeleporter *)
              object_new(_List_PickupTeleporter__TypeInfo);
    List_object____ctor(self_08,_MI_List_PickupTeleporter___ctor__);
    self->ListOfTeleporters = self_08;
    pSVar5 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
             object_new(_Dictionary_bool__List_float2___TypeInfo);
    Dictionary_bool__object____ctor(pSVar5,_MI_Dictionary_bool__List_float2____ctor__);
    pvVar4 = (void *)object_new(_List_float2__TypeInfo);
    List_float2____ctor(pvVar4,_MI_List_float2___ctor__);
    if (pSVar5 != NULL) {
      Dictionary_bool__object___Add(pSVar5,false,pvVar4,_MI_Dictionary_bool__List_float2___Add__);
      pvVar4 = (void *)object_new(_List_float2__TypeInfo);
      List_float2____ctor(pvVar4,_MI_List_float2___ctor__);
      Dictionary_bool__object___Add(pSVar5,true,pvVar4,_MI_Dictionary_bool__List_float2___Add__);
      self->_safeSpawnPositions = pSVar5;
      pSVar5 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
               object_new(_Dictionary_bool__Stack_float2___TypeInfo);
      Dictionary_bool__object____ctor(pSVar5,_MI_Dictionary_bool__Stack_float2____ctor__);
      pvVar4 = (void *)object_new(_Stack_float2__TypeInfo);
      Stack_float2____ctor(pvVar4,_MI_Stack_float2___ctor__);
      if (pSVar5 != NULL) {
        Dictionary_bool__object___Add(pSVar5,false,pvVar4,_MI_Dictionary_bool__Stack_float2___Add__)
        ;
        pvVar4 = (void *)object_new(_Stack_float2__TypeInfo);
        Stack_float2____ctor(pvVar4,_MI_Stack_float2___ctor__);
        Dictionary_bool__object___Add(pSVar5,true,pvVar4,_MI_Dictionary_bool__Stack_float2___Add__);
        self->_safeSpawnPositionPool = pSVar5;
        name = _STR__TilingTileset_GenerateCells_;
        self->_minimumSafePositions = 5;
        self->_doMinDistCheck = true;
        uVar2 = ProfilerUnsafeUtility__CreateMarker(name,1,0,0,NULL);
        uVar1 = _Queue_Transform__TypeInfo;
        (self->GenerateCells).m_Ptr.m_value = (void *)(ulong)uVar2;
        self->_debugObjectScale = 0.25;
        pSVar6 = (System_Collections_Generic_Queue_T_ *)object_new(uVar1);
        Queue_object____ctor(pSVar6,_MI_Queue_Transform___ctor__);
        self->_safeAreaPositionDebugPool = pSVar6;
        pSVar6 = (System_Collections_Generic_Queue_T_ *)object_new(_Queue_Transform__TypeInfo);
        Queue_object____ctor(pSVar6,_MI_Queue_Transform___ctor__);
        self->_safeAreaPositionDebugObjects = pSVar6;
        GameMonoBehaviour___ctor((GameMonoBehaviour *)self,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 076bccfc VampireSurvivors.Objects.TilingTileset$$.cctor
void TilingTileset___cctor(void *a0)
{
  System_Collections_Generic_Dictionary_TKey__TValue_ *self;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar1;
  self = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
         object_new(_Dictionary_StageType__Dictionary_int__ItemType___TypeInfo);
  Dictionary_Int32Enum__object____ctor
            (self,_MI_Dictionary_StageType__Dictionary_int__ItemType____ctor__);
  pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_int__ItemType__TypeInfo);
  Dictionary_int__Int32Enum____ctor(pSVar1,_MI_Dictionary_int__ItemType___ctor__);
  if (pSVar1 != NULL) {
    Dictionary_int__Int32Enum___set_Item(pSVar1,1,0x1405,_MI_Dictionary_int__ItemType__set_Item__);
    if (self != NULL) {
      Dictionary_Int32Enum__object___set_Item
                (self,0x138a,pSVar1,_MI_Dictionary_StageType__Dictionary_int__ItemType___set_Item__)
      ;
      pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
               object_new(_Dictionary_int__ItemType__TypeInfo);
      Dictionary_int__Int32Enum____ctor(pSVar1,_MI_Dictionary_int__ItemType___ctor__);
      if (pSVar1 != NULL) {
        Dictionary_int__Int32Enum___set_Item
                  (pSVar1,1,0x1407,_MI_Dictionary_int__ItemType__set_Item__);
        Dictionary_Int32Enum__object___set_Item
                  (self,0x138c,pSVar1,
                   _MI_Dictionary_StageType__Dictionary_int__ItemType___set_Item__);
        pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                 object_new(_Dictionary_int__ItemType__TypeInfo);
        Dictionary_int__Int32Enum____ctor(pSVar1,_MI_Dictionary_int__ItemType___ctor__);
        if (pSVar1 != NULL) {
          Dictionary_int__Int32Enum___set_Item
                    (pSVar1,1,0x1409,_MI_Dictionary_int__ItemType__set_Item__);
          Dictionary_Int32Enum__object___set_Item
                    (self,0x138d,pSVar1,
                     _MI_Dictionary_StageType__Dictionary_int__ItemType___set_Item__);
          pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                   object_new(_Dictionary_int__ItemType__TypeInfo);
          Dictionary_int__Int32Enum____ctor(pSVar1,_MI_Dictionary_int__ItemType___ctor__);
          if (pSVar1 != NULL) {
            Dictionary_int__Int32Enum___set_Item
                      (pSVar1,1,0x140d,_MI_Dictionary_int__ItemType__set_Item__);
            Dictionary_Int32Enum__object___set_Item
                      (self,0x138e,pSVar1,
                       _MI_Dictionary_StageType__Dictionary_int__ItemType___set_Item__);
            pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                     object_new(_Dictionary_int__ItemType__TypeInfo);
            Dictionary_int__Int32Enum____ctor(pSVar1,_MI_Dictionary_int__ItemType___ctor__);
            if (pSVar1 != NULL) {
              Dictionary_int__Int32Enum___set_Item
                        (pSVar1,1,0x1410,_MI_Dictionary_int__ItemType__set_Item__);
              Dictionary_Int32Enum__object___set_Item
                        (self,0x138f,pSVar1,
                         _MI_Dictionary_StageType__Dictionary_int__ItemType___set_Item__);
              pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                       object_new(_Dictionary_int__ItemType__TypeInfo);
              Dictionary_int__Int32Enum____ctor(pSVar1,_MI_Dictionary_int__ItemType___ctor__);
              if (pSVar1 != NULL) {
                Dictionary_int__Int32Enum___set_Item
                          (pSVar1,1,0x140f,_MI_Dictionary_int__ItemType__set_Item__);
                Dictionary_Int32Enum__object___set_Item
                          (self,0x138b,pSVar1,
                           _MI_Dictionary_StageType__Dictionary_int__ItemType___set_Item__);
                TilingTileset_TypeInfo->statics->StageRelayRelicMapping = self;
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
//@@ 0794f180 VampireSurvivors.Objects.Items.Gem$$Awake
void Gem__Awake(Gem *self,void *a1)
{
  Pickup__Awake((Pickup *)self,a1);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,NULL);
  return;
}
//@@ 0794f1a4 VampireSurvivors.Objects.Items.Gem$$SetData
void Gem__SetData(Gem *self,int itemType,void *a2)
{
  Pickup__SetData((Pickup *)self,itemType,a2);
  self->Time = 1.0;
  return;
}
//@@ 0794f1c0 VampireSurvivors.Objects.Items.Gem$$SetDataAndValue
void Gem__SetDataAndValue
               (Gem *self,int itemType,float value,void *a3)
{
  void *a2;
  Pickup__SetData((Pickup *)self,itemType,a3);
  self->Time = 1.0;
  Gem__SetValue(self,value,a2);
  return;
}
//@@ 0794f1f0 VampireSurvivors.Objects.Items.Gem$$SetValue
void Gem__SetValue(Gem *self,float value,void *a2)
{
  void *a2_00;
  undefined8 *puVar1;
  BaseBody *pBVar2;
  float fVar3;
  void *pvStack_38;
  undefined8 uStack_28;
  pBVar2 = self->body;
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,-3.0,_MI_Nullable_float___ctor__);
  pvStack_38 = NULL;
  Nullable_float____ctor((Nullable_float)&pvStack_38,-1.0,_MI_Nullable_float___ctor__);
  if (pBVar2 == NULL) {
    throw_null();
  }
  a2_00 = pvStack_38;
  (*pBVar2->klass->vt_setCircle)
            (0x41200000,pBVar2,uStack_28,pvStack_38,0,pBVar2->klass->mi_setCircle);
  self->Value = value;
  if (value <= 4.0) {
    if (value <= 2.0) {
      puVar1 = (undefined8 *)&STR__gemblue_;
      if (value == 1.0) goto LAB_0794f358;
      fVar3 = 2.0;
    }
    else {
      puVar1 = (undefined8 *)&STR__gemgreen_;
      if (value == 3.0) goto LAB_0794f358;
      fVar3 = 4.0;
    }
  }
  else if (value <= 6.0) {
    puVar1 = (undefined8 *)&STR__gemgreen_;
    if (value == 5.0) goto LAB_0794f358;
    fVar3 = 6.0;
  }
  else {
    puVar1 = (undefined8 *)&STR__gemgreen_;
    if ((value == 9.0) || (value == 7.0)) goto LAB_0794f358;
    fVar3 = 8.0;
  }
  if (value != fVar3) {
    puVar1 = (undefined8 *)&STR__gemred_;
  }
LAB_0794f358:
  Pickup__SetFrame((Pickup *)self,(System_String *)*puVar1,a2_00);
  return;
}
//@@ 0794f37c VampireSurvivors.Objects.Items.Gem$$UpdateDepth
void Gem__UpdateDepth(Gem *self,void *a1)
{
  int value;
  PhaserScene *pPVar1;
  UnityEngine_SpriteRenderer *self_00;
  pPVar1 = ArcadeSprite__get_scene((ArcadeSprite *)self,NULL);
  if ((pPVar1 == NULL) || (pPVar1->_renderer == NULL)) {
    throw_null();
  }
  value = func_0x06ec0e78(0,self,-pPVar1->_renderer->pixelHeight,0);
  self_00 = self->_itemRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  if (self->_prevDepth == value) {
    return;
  }
  self->_prevDepth = value;
  Renderer__set_sortingOrder((UnityEngine_Renderer *)self_00,value,NULL);
  return;
}
//@@ 0794f434 VampireSurvivors.Objects.Items.Gem$$Despawn
void Gem__Despawn(Gem *self,void *a1)
{
  Group *pGVar1;
  PhysicsManager *pVVar2;
  BaseBody **ppBVar3;
  ppBVar3 = &self->body;
  if (*ppBVar3 != NULL) {
    (*ppBVar3)->_enable = false;
    ArcadeSprite__setVelocity((ArcadeSprite *)self,0.0,(Nullable_float)0x0,NULL);
    if (cRam0000000008647718 == '\0') {
      cRam0000000008647718 = '\x01';
    }
    pVVar2 = PhysicsManager_TypeInfo->statics->_sInstance;
    if ((pVVar2 != NULL) &&
       (pGVar1 = (Group *)pVVar2->_pickupGroup, pGVar1 != NULL)) {
      Group__remove(pGVar1,(PhaserGameObject *)self,NULL);
      if (cRam0000000008647718 == '\0') {
        cRam0000000008647718 = '\x01';
      }
      pVVar2 = PhysicsManager_TypeInfo->statics->_sInstance;
      if ((pVVar2 != NULL) &&
         (pGVar1 = (Group *)pVVar2->_goToPlayerPickupGroup, pGVar1 != NULL)) {
        Group__remove(pGVar1,(PhaserGameObject *)self,NULL);
        if (self->body != NULL) {
          BaseBody__destroy(self->body,NULL);
          *ppBVar3 = NULL;
        }
        if (self->_gameManager != NULL) {
          GameManager__ReturnGem(self->_gameManager,self,NULL);
          self->_prevDepth = -1;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0794f540 VampireSurvivors.Objects.Items.Gem$$GetTaken
void Gem__GetTaken(Gem *self,void *a1)
{
  UnityEngine_Sprite *self_00;
  System_String *frameName;
  CharacterController *pVVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  GameManager *self_01;
  ArcanaManager *self_02;
  float fVar2;
  float fVar3;
  if (self->DisableGet != false) {
    return;
  }
  self_01 = self->_gameManager;
  if ((self_01 != NULL) &&
     (self_01->_arcanaManager != NULL)) {
    if (self_01->_arcanaManager->PewPew == false) {
      pVVar1 = self->_targetPlayer;
      if (pVVar1 != NULL) {
        fVar3 = self->Value;
        fVar2 = (float)(*pVVar1->klass->vt_PGrowth)(pVVar1,pVVar1->klass->mi_PGrowth);
        GameManager__AddPlayerXp(self_01,fVar3 * fVar2,0,NULL);
        a1_00 = extraout_x1_00;
LAB_0794f618:
        Pickup__GetTaken((Pickup *)self,a1_00);
        return;
      }
    }
    else if ((self->_itemRenderer != NULL) &&
            (self_00 = SpriteRenderer__get_sprite(self->_itemRenderer,NULL),
            self_00 != NULL)) {
      frameName = Object__get_name((UnityEngine_Object *)self_00,NULL);
      if ((self->_gameManager != NULL) &&
         (pVVar1 = self->_targetPlayer,
         pVVar1 != NULL)) {
        self_02 = self->_gameManager->_arcanaManager;
        fVar3 = self->Value;
        fVar2 = (float)(*pVVar1->klass->vt_PGrowth)(pVVar1,pVVar1->klass->mi_PGrowth);
        if (self_02 != NULL) {
          ArcanaManager__TriggerGemCannon
                    (self_02,fVar3 * fVar2,frameName,self->_targetPlayer,NULL);
          a1_00 = extraout_x1;
          goto LAB_0794f618;
        }
      }
    }
  }
  throw_null();
}
//@@ 0794f630 VampireSurvivors.Objects.Items.Gem$$BlessColor
void Gem__BlessColor(Gem *self,float value,float index,void *a3)
{
  List_void *self_00;
  System_String *spriteName;
  int iVar1;
  int extraout_w1;
  void *in_x2;
  void *a2;
  iVar1 = (int)a3;
  if ((bRam0000000008650c3b & 1) == 0) {
    bRam0000000008650c3b = 1;
    iVar1 = extraout_w1;
  }
  Pickup__Bless((Pickup *)self,value,iVar1,in_x2);
  if (*(int *)&Gem_TypeInfo->field_0xe4 == 0) {
  }
  self_00 = Gem_TypeInfo->statics->GEMFRAMES;
  if (self_00 != NULL) {
    iVar1 = -2;
    if (index != INFINITY) {
      iVar1 = (int)index % 0xb;
    }
    a2 = _MI_List_string__get_Item__;
    spriteName = List_object___get_Item(self_00,iVar1,_MI_List_string__get_Item__);
    Pickup__SetFrame((Pickup *)self,spriteName,a2);
    return;
  }
  throw_null();
}
//@@ 0794f70c VampireSurvivors.Objects.Items.Gem$$.ctor
void Gem___ctor(Gem *self,void *a1)
{
  Pickup_c *pVVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  if ((bRam0000000008650c3c & 1) == 0) {
    bRam0000000008650c3c = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Pickup_TypeInfo;
  self->_prevDepth = -1;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  Pickup___ctor((Pickup *)self,a1);
  return;
}
//@@ 0794f768 VampireSurvivors.Objects.Items.Gem$$.cctor
void Gem___cctor(void *a0)
{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  List_void *self;
  Array_void *pAVar4;
  self = (List_void *)object_new(_List_string__TypeInfo);
  List_object____ctor(self,_MI_List_string___ctor__);
  pvVar3 = _STR__Gem1_;
  lVar2 = _MI_List_string__Add__;
  if (self != NULL) {
    pAVar4 = self->_items;
    self->_version = self->_version + 1;
    if (pAVar4 != NULL) {
      uVar1 = self->_size;
      if (uVar1 < (uint)pAVar4->length) {
        self->_size = uVar1 + 1;
        pAVar4->items[(int)uVar1] = pvVar3;
      }
      else {
        List_object___AddWithResize
                  (self,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      }
      pvVar3 = _STR__Gem2_;
      lVar2 = _MI_List_string__Add__;
      pAVar4 = self->_items;
      self->_version = self->_version + 1;
      if (pAVar4 != NULL) {
        uVar1 = self->_size;
        if (uVar1 < (uint)pAVar4->length) {
          self->_size = uVar1 + 1;
          pAVar4->items[(int)uVar1] = pvVar3;
        }
        else {
          List_object___AddWithResize
                    (self,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        pvVar3 = _STR__Gem3_;
        lVar2 = _MI_List_string__Add__;
        pAVar4 = self->_items;
        self->_version = self->_version + 1;
        if (pAVar4 != NULL) {
          uVar1 = self->_size;
          if (uVar1 < (uint)pAVar4->length) {
            self->_size = uVar1 + 1;
            pAVar4->items[(int)uVar1] = pvVar3;
          }
          else {
            List_object___AddWithResize
                      (self,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
          }
          pvVar3 = _STR__Gem4_;
          lVar2 = _MI_List_string__Add__;
          pAVar4 = self->_items;
          self->_version = self->_version + 1;
          if (pAVar4 != NULL) {
            uVar1 = self->_size;
            if (uVar1 < (uint)pAVar4->length) {
              self->_size = uVar1 + 1;
              pAVar4->items[(int)uVar1] = pvVar3;
            }
            else {
              List_object___AddWithResize
                        (self,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
            }
            pvVar3 = _STR__Gem5_;
            lVar2 = _MI_List_string__Add__;
            pAVar4 = self->_items;
            self->_version = self->_version + 1;
            if (pAVar4 != NULL) {
              uVar1 = self->_size;
              if (uVar1 < (uint)pAVar4->length) {
                self->_size = uVar1 + 1;
                pAVar4->items[(int)uVar1] = pvVar3;
              }
              else {
                List_object___AddWithResize
                          (self,pvVar3,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70))
                ;
              }
              pvVar3 = _STR__Gem6_;
              lVar2 = _MI_List_string__Add__;
              pAVar4 = self->_items;
              self->_version = self->_version + 1;
              if (pAVar4 != NULL) {
                uVar1 = self->_size;
                if (uVar1 < (uint)pAVar4->length) {
                  self->_size = uVar1 + 1;
                  pAVar4->items[(int)uVar1] = pvVar3;
                }
                else {
                  List_object___AddWithResize
                            (self,pvVar3,
                             *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                }
                pvVar3 = _STR__Gem7_;
                lVar2 = _MI_List_string__Add__;
                pAVar4 = self->_items;
                self->_version = self->_version + 1;
                if (pAVar4 != NULL) {
                  uVar1 = self->_size;
                  if (uVar1 < (uint)pAVar4->length) {
                    self->_size = uVar1 + 1;
                    pAVar4->items[(int)uVar1] = pvVar3;
                  }
                  else {
                    List_object___AddWithResize
                              (self,pvVar3,
                               *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                  }
                  pvVar3 = _STR__Gem8_;
                  lVar2 = _MI_List_string__Add__;
                  pAVar4 = self->_items;
                  self->_version = self->_version + 1;
                  if (pAVar4 != NULL) {
                    uVar1 = self->_size;
                    if (uVar1 < (uint)pAVar4->length) {
                      self->_size = uVar1 + 1;
                      pAVar4->items[(int)uVar1] = pvVar3;
                    }
                    else {
                      List_object___AddWithResize
                                (self,pvVar3,
                                 *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                    }
                    pvVar3 = _STR__Gem9_;
                    lVar2 = _MI_List_string__Add__;
                    pAVar4 = self->_items;
                    self->_version = self->_version + 1;
                    if (pAVar4 != NULL) {
                      uVar1 = self->_size;
                      if (uVar1 < (uint)pAVar4->length) {
                        self->_size = uVar1 + 1;
                        pAVar4->items[(int)uVar1] = pvVar3;
                      }
                      else {
                        List_object___AddWithResize
                                  (self,pvVar3,
                                   *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                      }
                      pvVar3 = _STR__Gem10_;
                      lVar2 = _MI_List_string__Add__;
                      pAVar4 = self->_items;
                      self->_version = self->_version + 1;
                      if (pAVar4 != NULL) {
                        uVar1 = self->_size;
                        if (uVar1 < (uint)pAVar4->length) {
                          self->_size = uVar1 + 1;
                          pAVar4->items[(int)uVar1] = pvVar3;
                        }
                        else {
                          List_object___AddWithResize
                                    (self,pvVar3,
                                     *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
                        }
                        pvVar3 = _STR__Gem11_;
                        lVar2 = _MI_List_string__Add__;
                        pAVar4 = self->_items;
                        self->_version = self->_version + 1;
                        if (pAVar4 != NULL) {
                          uVar1 = self->_size;
                          if (uVar1 < (uint)pAVar4->length) {
                            self->_size = uVar1 + 1;
                            pAVar4->items[(int)uVar1] = pvVar3;
                          }
                          else {
                            List_object___AddWithResize
                                      (self,pvVar3,
                                       *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70))
                            ;
                          }
                          Gem_TypeInfo->statics->GEMFRAMES = self;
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
//@@ 06f6ad1c VampireSurvivors.Framework.EnemiesManager.EnemyVelocityCalcJob$$Execute
void EnemyVelocityCalcJob__Execute(int self,int index,void *a2)
{
  EnemyVelocityCalcJob__HandleTargetVelocityCalc(self,index,a2);
  return;
}
//@@ 06f6ad20 VampireSurvivors.Framework.EnemiesManager.EnemyVelocityCalcJob$$HandleTargetVelocityCalc
void EnemyVelocityCalcJob__HandleTargetVelocityCalc(int self,int index,void *a2)
{
  float *pfVar1;
  float *pfVar2;
  long *plVar3;
  undefined8 uVar4;
  float *pfVar5;
  undefined8 *puVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  plVar3 = (long *)(ulong)(uint)self;
  if ((char)plVar3[0xc] != '\0') {
    puVar6 = (undefined8 *)(plVar3[2] + (long)index * 0xc);
    uVar4 = **(undefined8 **)(_float3_TypeInfo + 0xb8);
    *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(*(undefined8 **)(_float3_TypeInfo + 0xb8) + 1);
    *puVar6 = uVar4;
    return;
  }
  pfVar5 = (float *)(plVar3[8] + (long)index * 0xc);
  lVar7 = (long)index;
  if (*(char *)(plVar3[6] + (long)index) != '\0') {
    fVar13 = *pfVar5;
    uVar4 = *(undefined8 *)(pfVar5 + 1);
    if ((fVar13 != 0.0) || ((float)uVar4 != 0.0)) goto LAB_06f6adf8;
  }
  pfVar1 = (float *)(plVar3[10] + lVar7 * 0xc);
  pfVar2 = (float *)(*plVar3 + lVar7 * 0xc);
  uVar4 = *(undefined8 *)(pfVar1 + 1);
  uVar11 = *(undefined8 *)(pfVar2 + 1);
  fVar13 = *pfVar1 - *pfVar2;
  uVar4 = CONCAT44((float)((ulong)uVar4 >> 0x20) - (float)((ulong)uVar11 >> 0x20),
                   (float)uVar4 - (float)uVar11);
LAB_06f6adf8:
  *pfVar5 = fVar13;
  *(undefined8 *)(pfVar5 + 1) = uVar4;
  fVar14 = *(float *)(plVar3[4] + lVar7 * 4);
  if (cRam00000000086360fd == '\0') {
    cRam00000000086360fd = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar10 = (float)uVar4;
  fVar12 = (float)((ulong)uVar4 >> 0x20);
  fVar8 = fVar12 * fVar12 + fVar10 * fVar10 + fVar13 * fVar13;
  fVar9 = 1.0 / SQRT(fVar8);
  pfVar5 = (float *)(plVar3[2] + (long)index * 0xc);
  fVar14 = fVar14 / 100.0;
  fVar10 = fVar10 * fVar9;
  fVar12 = fVar12 * fVar9;
  fVar13 = fVar13 * fVar9;
  if (fVar8 <= 1.1754944e-38) {
    fVar10 = 0.0;
    fVar12 = 0.0;
    fVar13 = 0.0;
  }
  *pfVar5 = fVar14 * fVar13;
  pfVar5[1] = fVar14 * fVar10;
  pfVar5[2] = fVar14 * fVar12;
  return;
}
//@@ 06f6a654 VampireSurvivors.Framework.EnemiesManager$$Initialize
void EnemiesManager__Initialize(EnemiesManager *self,void *a1)
{
  return;
}
//@@ 06f6a658 VampireSurvivors.Framework.EnemiesManager$$Dispose
void EnemiesManager__Dispose(EnemiesManager *self,void *a1)
{
  return;
}
//@@ 06f6a65c VampireSurvivors.Framework.EnemiesManager$$OnTick
void EnemiesManager__OnTick(EnemiesManager *self,void *a1)
{
  int iVar1;
  bool bVar2;
  GameMonoBehaviour *self_00;
  void *extraout_x1;
  Stage *pVVar3;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar4;
  void *pvVar5;
  uint uVar6;
  if ((bRam0000000008647861 & 1) == 0) {
    bRam0000000008647861 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&EnemiesManager_TypeInfo->field_0xe4 == 0) {
  }
  pvVar5 = (EnemiesManager_TypeInfo->statics->s_onTickMarker).m_Ptr.m_value;
  if (pvVar5 != NULL) {
    ProfilerUnsafeUtility__BeginSample((int)pvVar5,NULL);
  }
  GameTickable__OnTick((GameTickable *)self,NULL);
  if (self->_gameManager == NULL) {
    throw_null();
  }
  pVVar3 = self->_gameManager->_stage;
  if (pVVar3 == NULL) {
    throw_null();
  }
  pLVar4 = pVVar3->_spawnedEnemies;
  if (pLVar4 == NULL) {
    throw_null();
  }
  iVar1 = pLVar4->_size;
  if (0 < iVar1) {
    uVar6 = iVar1 + 1;
    do {
      if (self->_gameManager == NULL) {
        throw_null();
      }
      pVVar3 = self->_gameManager->_stage;
      if (pVVar3 == NULL) {
        throw_null();
      }
      pLVar4 = pVVar3->_spawnedEnemies;
      if (pLVar4 == NULL) {
        throw_null();
      }
      self_00 = List_object___get_Item(pLVar4,uVar6 - 2,_MI_List_EnemyController__get_Item__);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Inequality
                        ((UnityEngine_Object *)self_00,NULL,NULL);
      if (bVar2) {
        if (self_00 == NULL) {
          throw_null();
        }
        GameMonoBehaviour__UpdateCallback(self_00,NULL);
      }
      uVar6 = uVar6 - 1;
    } while (1 < uVar6);
  }
  if (pvVar5 != NULL) {
    ProfilerUnsafeUtility__EndSample((int)pvVar5,NULL);
  }
  return;
}
//@@ 06f6a864 VampireSurvivors.Framework.EnemiesManager$$RunMovementJob
void EnemiesManager__RunMovementJob(EnemiesManager *self,void *a1)
{
  float *pfVar1;
  uint length;
  bool bVar2;
  int index;
  UnityEngine_Component *self_00;
  UnityEngine_Transform *self_01;
  void *pvVar3;
  EnemyController *self_02;
  void *pvVar4;
  undefined4 extraout_var;
  undefined *a1_00;
  Stage *pVVar5;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  Unity_Mathematics_float3 UVar11;
  Unity_Jobs_JobHandle UVar12;
  long lStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  long lStack_170;
  undefined8 uStack_168;
  long lStack_160;
  undefined8 uStack_158;
  long lStack_150;
  undefined8 uStack_148;
  long lStack_140;
  undefined8 uStack_138;
  ulonglong uStack_128;
  undefined8 uStack_120;
  long lStack_118;
  undefined8 uStack_110;
  long lStack_108;
  undefined8 uStack_100;
  long lStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  long lStack_d8;
  undefined8 uStack_d0;
  long lStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [96];
  undefined1 uStack_58;
  undefined4 uStack_57;
  undefined3 uStack_53;
  lStack_c8 = 0;
  uStack_c0 = 0;
  lStack_d8 = 0;
  uStack_d0 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  lStack_f8 = 0;
  uStack_f0 = 0;
  lStack_108 = 0;
  uStack_100 = 0;
  lStack_118 = 0;
  uStack_110 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  uStack_188 = 0;
  lStack_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  uStack_168 = 0;
  lStack_170 = 0;
  uStack_158 = 0;
  lStack_160 = 0;
  uStack_148 = 0;
  lStack_150 = 0;
  uStack_138 = 0;
  lStack_140 = 0;
  if (((self->_gameManager != NULL) &&
      (pVVar5 = self->_gameManager->_stage, pVVar5 != NULL)) &&
     (pLVar6 = pVVar5->_spawnedEnemies,
     pLVar6 != NULL)) {
    length = pLVar6->_size;
    NativeArray_float3____ctor((int)&lStack_c8,length,3,1,_MI_NativeArray_float3___ctor__);
    NativeArray_float____ctor((int)&lStack_d8,length,3,1,_MI_NativeArray_float___ctor__);
    NativeArray_float3____ctor((int)&uStack_e8,length,3,1,_MI_NativeArray_float3___ctor__);
    NativeArray_bool____ctor((int)&lStack_f8,length,3,1,_MI_NativeArray_bool___ctor__);
    NativeArray_float3____ctor((int)&lStack_108,length,3,1,_MI_NativeArray_float3___ctor__);
    NativeArray_float3____ctor((int)&lStack_118,length,3,1,_MI_NativeArray_float3___ctor__);
    if ((self->_gameManager != NULL) &&
       (pVVar5 = self->_gameManager->_stage, pVVar5 != NULL)) {
      if (0 < (int)length) {
        pLVar6 = pVVar5->_spawnedEnemies;
        if (pLVar6 == NULL)
        goto LAB_06f6ac84;
        lVar8 = 0;
        lVar7 = 0;
        do {
          index = (int)lVar7;
          self_00 = List_object___get_Item(pLVar6,index,_MI_List_EnemyController__get_Item__);
          if ((self_00 == NULL) ||
             (self_01 = Component__get_transform(self_00,NULL),
             self_01 == NULL)) goto LAB_06f6ac84;
          UVar10 = Transform__get_position(self_01,NULL);
          UVar11 = float3__op_Implicit(UVar10,NULL);
          pfVar1 = (float *)(lStack_c8 + lVar8);
          *pfVar1 = UVar11.x;
          pfVar1[1] = UVar11.y;
          pfVar1[2] = UVar11.z;
          if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
          }
          fVar9 = GameManager__get_EnemySpeed(NULL);
          pvVar3 = List_object___get_Item(pLVar6,index,_MI_List_EnemyController__get_Item__);
          pvVar4 = _MI_List_EnemyController__get_Item__;
          if (pvVar3 == NULL) goto LAB_06f6ac84;
          *(float *)(lStack_d8 + lVar7 * 4) = fVar9 * *(float *)((long)pvVar3 + 0x2d4);
          pvVar3 = List_object___get_Item(pLVar6,index,pvVar4);
          pvVar4 = _MI_List_EnemyController__get_Item__;
          if (pvVar3 == NULL) goto LAB_06f6ac84;
          *(undefined1 *)(lStack_f8 + lVar7) = *(undefined1 *)((long)pvVar3 + 0x22d);
          self_02 = List_object___get_Item(pLVar6,index,pvVar4);
          if (self_02 == NULL)
          goto LAB_06f6ac84;
          UVar10 = EnemyController__get_CurrentDirection(self_02,NULL);
          UVar11 = float3__op_Implicit(UVar10,NULL);
          pfVar1 = (float *)(lStack_108 + lVar8);
          *pfVar1 = UVar11.x;
          pfVar1[1] = UVar11.y;
          pfVar1[2] = UVar11.z;
          pvVar4 = List_object___get_Item(pLVar6,index,_MI_List_EnemyController__get_Item__);
          if ((pvVar4 == NULL) ||
             (*(UnityEngine_Transform **)((long)pvVar4 + 0xf8) == NULL))
          goto LAB_06f6ac84;
          UVar10 = Transform__get_position
                             (*(UnityEngine_Transform **)((long)pvVar4 + 0xf8),NULL);
          UVar11 = float3__op_Implicit(UVar10,NULL);
          lVar7 = lVar7 + 1;
          pfVar1 = (float *)(lStack_118 + lVar8);
          lVar8 = lVar8 + 0xc;
          *pfVar1 = UVar11.x;
          pfVar1[1] = UVar11.y;
          pfVar1[2] = UVar11.z;
        } while ((ulong)length * 0xc - lVar8 != 0);
      }
      uStack_188 = uStack_c0;
      lStack_190 = lStack_c8;
      uStack_178 = uStack_e0;
      uStack_180 = uStack_e8;
      uStack_168 = uStack_d0;
      lStack_170 = lStack_d8;
      uStack_158 = uStack_f0;
      lStack_160 = lStack_f8;
      uStack_148 = uStack_100;
      lStack_150 = lStack_108;
      uStack_138 = uStack_110;
      lStack_140 = lStack_118;
      if (cRam000000000863606b == '\0') {
        cRam000000000863606b = '\x01';
      }
      bVar2 = PauseSystem_TypeInfo->statics->_paused;
      func_0x07bc5cf0(auStack_b8,&lStack_190,0x60);
      a1_00 = &UNK_00000064;
      uStack_57 = 0;
      uStack_53 = 0;
      uStack_58 = bVar2;
      UVar12 = IJobParallelForExtensions__Schedule_EnemiesManager_EnemyVelocityCalcJob_
                         ((int)auStack_b8,length,100,(Unity_Jobs_JobHandle)(ZEXT412(0) << 0x40),
                          _MI_Schedule_EnemiesManager_EnemyVelocityCalcJob___);
      uStack_120 = CONCAT44(extraout_var,UVar12.version);
      uStack_128 = UVar12.jobGroup;
      UVar12.version = 0;
      UVar12.jobGroup = (ulonglong)&uStack_128;
      JobHandle__Complete(UVar12,a1_00);
      NativeArray_float3___Dispose((int)&lStack_c8,_MI_NativeArray_float3__Dispose__);
      NativeArray_float___Dispose((int)&lStack_d8,_MI_NativeArray_float__Dispose__);
      NativeArray_float3___Dispose((int)&uStack_e8,_MI_NativeArray_float3__Dispose__);
      NativeArray_bool___Dispose((int)&lStack_f8,_MI_NativeArray_bool__Dispose__);
      NativeArray_float3___Dispose((int)&lStack_108,_MI_NativeArray_float3__Dispose__);
      NativeArray_float3___Dispose((int)&lStack_118,_MI_NativeArray_float3__Dispose__);
      return;
    }
  }
LAB_06f6ac84:
  throw_null();
}
//@@ 06f6ac88 VampireSurvivors.Framework.EnemiesManager$$.ctor
void EnemiesManager___ctor(EnemiesManager *self,void *a1)
{
  GameTickable___ctor((GameTickable *)self,NULL);
  return;
}
//@@ 06f6ac90 VampireSurvivors.Framework.EnemiesManager$$.cctor
void EnemiesManager___cctor(void *a0)
{
  System_String *name;
  Unity_Profiling_ProfilerCategory category;
  ushort categoryId;
  uint uVar1;
  category = ProfilerCategory__get_Ai(NULL);
  name = _STR__EnemiesManager_OnTick_;
  categoryId = ProfilerCategory__op_Implicit(category,NULL);
  uVar1 = ProfilerUnsafeUtility__CreateMarker(name,categoryId,0,0,NULL);
  (EnemiesManager_TypeInfo->statics->s_onTickMarker).m_Ptr.m_value = (void *)(ulong)uVar1;
  return;
}
//@@ 0727dfe4 VampireSurvivors.Framework.TimerSystem.Timer$$get_Duration
float Timer__get_Duration(TimerSystem_Timer *self,void *a1)
{
  return self->Duration;
}
//@@ 0727dfec VampireSurvivors.Framework.TimerSystem.Timer$$set_Duration
void Timer__set_Duration(TimerSystem_Timer *self,float value,void *a2)
{
  self->Duration = value;
  return;
}
//@@ 0727dff4 VampireSurvivors.Framework.TimerSystem.Timer$$get_IsLooped
bool Timer__get_IsLooped(TimerSystem_Timer *self,void *a1)
{
  return self->IsLooped;
}
//@@ 0727dffc VampireSurvivors.Framework.TimerSystem.Timer$$set_IsLooped
void Timer__set_IsLooped(TimerSystem_Timer *self,bool value,void *a2)
{
  self->IsLooped = value;
  return;
}
//@@ 0727e004 VampireSurvivors.Framework.TimerSystem.Timer$$get_IsCompleted
bool Timer__get_IsCompleted(TimerSystem_Timer *self,void *a1)
{
  return self->IsCompleted;
}
//@@ 0727e00c VampireSurvivors.Framework.TimerSystem.Timer$$set_IsCompleted
void Timer__set_IsCompleted(TimerSystem_Timer *self,bool value,void *a2)
{
  self->IsCompleted = value;
  return;
}
//@@ 0727e014 VampireSurvivors.Framework.TimerSystem.Timer$$get_UsesRealTime
bool Timer__get_UsesRealTime(TimerSystem_Timer *self,void *a1)
{
  return self->UsesRealTime;
}
//@@ 0727e01c VampireSurvivors.Framework.TimerSystem.Timer$$set_UsesRealTime
void Timer__set_UsesRealTime(TimerSystem_Timer *self,bool value,void *a2)
{
  self->UsesRealTime = value;
  return;
}
//@@ 0727e024 VampireSurvivors.Framework.TimerSystem.Timer$$get_IsPaused
bool Timer__get_IsPaused(TimerSystem_Timer *self,void *a1)
{
  return (self->_timeElapsedBeforePause).hasValue;
}
//@@ 0727e060 VampireSurvivors.Framework.TimerSystem.Timer$$get_IsCancelled
bool Timer__get_IsCancelled(TimerSystem_Timer *self,void *a1)
{
  return (self->_timeElapsedBeforeCancel).hasValue;
}
//@@ 0727e09c VampireSurvivors.Framework.TimerSystem.Timer$$get_IsDone
bool Timer__get_IsDone(TimerSystem_Timer *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  if (self->IsCompleted == false) {
    if ((bRam000000000864d95d & 1) == 0) {
      bRam000000000864d95d = 1;
      a1 = extraout_x1;
    }
    if ((self->_timeElapsedBeforeCancel).hasValue == false) {
      bVar1 = Timer__get_IsOwnerDestroyed(self,a1);
      return bVar1;
    }
  }
  return true;
}
//@@ 0727e170 VampireSurvivors.Framework.TimerSystem.Timer$$get_RepeatCount
int Timer__get_RepeatCount(TimerSystem_Timer *self,void *a1)
{
  return self->_repeat;
}
//@@ 0727e178 VampireSurvivors.Framework.TimerSystem.Timer$$get_Manager
TimerSystem_TimerManager *
Timer__get_Manager(TimerSystem_Timer *self,void *a1)
{
  return self->_manager;
}
//@@ 0727e180 VampireSurvivors.Framework.TimerSystem.Timer$$set_Manager
void Timer__set_Manager(TimerSystem_Timer *self,
                       TimerSystem_TimerManager *value,void *a2)
{
  self->_manager = value;
  return;
}
//@@ 0727e188 VampireSurvivors.Framework.TimerSystem.Timer$$Cancel
void Timer__Cancel(TimerSystem_Timer *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *a1_00;
  float value;
  Nullable_float NStack_18;
  if ((bRam000000000864d95e & 1) == 0) {
    bRam000000000864d95e = 1;
    a1 = extraout_x1;
  }
  bVar1 = Timer__get_IsDone(self,a1);
  if (!bVar1) {
    value = Timer__GetTimeElapsed(self,a1_00);
    NStack_18.hasValue = false;
    NStack_18._1_3_ = 0;
    NStack_18.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_18,value,_MI_Nullable_float___ctor__);
    self->_timeElapsedBeforeCancel = NStack_18;
    (self->_timeElapsedBeforePause).hasValue = false;
    *(undefined3 *)&(self->_timeElapsedBeforePause).field_0x1 = 0;
    (self->_timeElapsedBeforePause).value = 0.0;
  }
  return;
}
//@@ 0727e2c0 VampireSurvivors.Framework.TimerSystem.Timer$$Complete
void Timer__Complete(TimerSystem_Timer *self,bool runAllRepeats,void *a2)
{
  int iVar1;
  bool bVar2;
  void *pvVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  System_Action *pSVar4;
  float fVar5;
  Nullable_float NStack_28;
  pvVar3 = (void *)(ulong)runAllRepeats;
  if ((bRam000000000864d95f & 1) == 0) {
    bRam000000000864d95f = 1;
    pvVar3 = extraout_x1;
  }
  bVar2 = Timer__get_IsDone(self,pvVar3);
  if (!bVar2) {
    pvVar3 = extraout_x1_00;
    if (runAllRepeats) {
      iVar1 = self->_repeat;
      while (0 < iVar1) {
        self->_repeat = iVar1 + -1;
        if (self->UsesRealTime == false) {
          fVar5 = Time__get_time(NULL);
          pvVar3 = extraout_x1_02;
        }
        else {
          fVar5 = Time__get_realtimeSinceStartup(NULL);
          pvVar3 = extraout_x1_01;
        }
        pSVar4 = self->_onComplete;
        self->_startTime = fVar5;
        if (pSVar4 != NULL) {
          (*(pSVar4->invoke_impl).m_value)((pSVar4->method_code).m_value,(pSVar4->method).m_value);
          pvVar3 = extraout_x1_03;
        }
        iVar1 = self->_repeat;
      }
    }
    pSVar4 = self->_onComplete;
    if (pSVar4 != NULL) {
      (*(pSVar4->invoke_impl).m_value)((pSVar4->method_code).m_value,(pSVar4->method).m_value);
      pvVar3 = extraout_x1_04;
    }
    self->IsCompleted = true;
    fVar5 = Timer__GetTimeElapsed(self,pvVar3);
    NStack_28.hasValue = false;
    NStack_28._1_3_ = 0;
    NStack_28.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_28,fVar5,_MI_Nullable_float___ctor__);
    self->_timeElapsedBeforeCancel = NStack_28;
    (self->_timeElapsedBeforePause).hasValue = false;
    *(undefined3 *)&(self->_timeElapsedBeforePause).field_0x1 = 0;
    (self->_timeElapsedBeforePause).value = 0.0;
  }
  return;
}
//@@ 0727e3c8 VampireSurvivors.Framework.TimerSystem.Timer$$Pause
void Timer__Pause(TimerSystem_Timer *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  float value;
  Nullable_float NStack_18;
  if ((bRam000000000864d960 & 1) == 0) {
    bRam000000000864d960 = 1;
    a1 = extraout_x1;
  }
  if ((bRam000000000864d95c & 1) == 0) {
    bRam000000000864d95c = 1;
    a1 = extraout_x1_00;
  }
  if (((self->_timeElapsedBeforePause).hasValue == false) &&
     (bVar1 = Timer__get_IsDone(self,a1), !bVar1)) {
    value = Timer__GetTimeElapsed(self,a1_00);
    NStack_18.hasValue = false;
    NStack_18._1_3_ = 0;
    NStack_18.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_18,value,_MI_Nullable_float___ctor__);
    self->_timeElapsedBeforePause = NStack_18;
  }
  return;
}
//@@ 0727e45c VampireSurvivors.Framework.TimerSystem.Timer$$Resume
void Timer__Resume(TimerSystem_Timer *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  if ((bRam000000000864d95c & 1) == 0) {
    bRam000000000864d95c = 1;
    a1 = extraout_x1;
  }
  if (((self->_timeElapsedBeforePause).hasValue != false) &&
     (bVar1 = Timer__get_IsDone(self,a1), !bVar1)) {
    (self->_timeElapsedBeforePause).hasValue = false;
    *(undefined3 *)&(self->_timeElapsedBeforePause).field_0x1 = 0;
    (self->_timeElapsedBeforePause).value = 0.0;
  }
  return;
}
//@@ 0727e4ac VampireSurvivors.Framework.TimerSystem.Timer$$Reset
void Timer__Reset(TimerSystem_Timer *self,float duration,void *a2)
{
  int iVar1;
  byte bVar2;
  bool bVar3;
  void *extraout_x1;
  void *a1;
  void *a2_00;
  TimerSystem_TimerManager *pVVar4;
  float fVar5;
  Nullable_float NStack_38;
  if ((bRam000000000864d961 & 1) == 0) {
    bRam000000000864d961 = 1;
    a2 = extraout_x1;
  }
  bVar3 = Timer__get_IsOwnerDestroyed(self,a2);
  if (bVar3) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(_STR__Timer_has_Destroyed_Owner__do_not_Reuse,NULL);
    return;
  }
  bVar3 = Timer__get_IsDone(self,a1);
  if (!bVar3) goto LAB_0727e684;
  pVVar4 = self->_manager;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2_00 = NULL;
  bVar3 = Object__op_Inequality((UnityEngine_Object *)pVVar4,NULL,NULL);
  if (!bVar3) goto LAB_0727e684;
  pVVar4 = self->_manager;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  if (pVVar4 == NULL) {
LAB_0727e5dc:
    pVVar4 = NULL;
  }
  else {
    if ((byte)pVVar4->klass->field_0x130 < (byte)TimerManagerGame_TypeInfo->field_0x130)
    goto LAB_0727e5dc;
    if (*(TimerSystem_TimerManagerGame_c **)
         (*(long *)&pVVar4->klass->field_0xc8 +
          (ulong)(byte)TimerManagerGame_TypeInfo->field_0x130 * 8 + -8) != TimerManagerGame_TypeInfo
       ) {
      pVVar4 = NULL;
    }
  }
  bVar3 = Object__op_Implicit((UnityEngine_Object *)pVVar4,NULL);
  if (bVar3) {
    if ((self->_timeElapsedBeforePause).hasValue == false) {
      if (cRam000000000863606b == '\0') {
        cRam000000000863606b = '\x01';
      }
      if (PauseSystem_TypeInfo->statics->_paused == false) goto LAB_0727e674;
    }
    if (self->_manager == NULL) {
LAB_0727e71c:
      throw_null();
    }
    TimerManager__RegisterTimerAsPaused(self->_manager,self,a2_00);
  }
  else {
LAB_0727e674:
    if (self->_manager == NULL)
    goto LAB_0727e71c;
    TimerManager__RegisterTimer(self->_manager,self,a2_00);
  }
LAB_0727e684:
  self->Duration = duration;
  self->IsCompleted = false;
  if (self->UsesRealTime == false) {
    fVar5 = Time__get_time(NULL);
  }
  else {
    fVar5 = Time__get_realtimeSinceStartup(NULL);
  }
  bVar2 = bRam000000000864d95c;
  iVar1 = self->_originalRepeat;
  self->_startTime = fVar5;
  self->_lastUpdateTime = fVar5;
  (self->_timeElapsedBeforeCancel).hasValue = false;
  *(undefined3 *)&(self->_timeElapsedBeforeCancel).field_0x1 = 0;
  (self->_timeElapsedBeforeCancel).value = 0.0;
  self->_repeat = iVar1;
  if ((self->_timeElapsedBeforePause).hasValue == false) {
    NStack_38.hasValue = false;
    NStack_38._1_3_ = 0;
    NStack_38.value = 0.0;
  }
  else {
    NStack_38.hasValue = false;
    NStack_38._1_3_ = 0;
    NStack_38.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_38,0.0,_MI_Nullable_float___ctor__);
  }
  self->_timeElapsedBeforePause = NStack_38;
  return;
}
//@@ 0727e1f4 VampireSurvivors.Framework.TimerSystem.Timer$$GetTimeElapsed
float Timer__GetTimeElapsed(TimerSystem_Timer *self,void *a1)
{
  float fVar1;
  float fVar2;
  if (self->IsCompleted == false) {
    if (self->UsesRealTime == false) {
      fVar2 = Time__get_time(NULL);
    }
    else {
      fVar2 = Time__get_realtimeSinceStartup(NULL);
    }
    fVar1 = self->Duration;
    if (fVar2 < self->_startTime + fVar1) {
      if ((self->_timeElapsedBeforeCancel).hasValue == false) {
        if ((self->_timeElapsedBeforePause).hasValue == false) {
          if (self->UsesRealTime == false) {
            fVar1 = Time__get_time(NULL);
          }
          else {
            fVar1 = Time__get_realtimeSinceStartup(NULL);
          }
          fVar1 = fVar1 - self->_startTime;
        }
        else {
          fVar1 = (self->_timeElapsedBeforePause).value;
        }
      }
      else {
        fVar1 = (self->_timeElapsedBeforeCancel).value;
      }
    }
  }
  else {
    fVar1 = self->Duration;
  }
  return fVar1;
}
//@@ 0727e840 VampireSurvivors.Framework.TimerSystem.Timer$$GetTimeRemaining
float Timer__GetTimeRemaining(TimerSystem_Timer *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar2 = self->Duration;
  fVar1 = Timer__GetTimeElapsed(self,a1);
  return fVar2 - fVar1;
}
//@@ 0727e860 VampireSurvivors.Framework.TimerSystem.Timer$$GetRatioComplete
float Timer__GetRatioComplete(TimerSystem_Timer *self,void *a1)
{
  float fVar1;
  fVar1 = Timer__GetTimeElapsed(self,a1);
  return fVar1 / self->Duration;
}
//@@ 0727e87c VampireSurvivors.Framework.TimerSystem.Timer$$GetRatioRemaining
float Timer__GetRatioRemaining(TimerSystem_Timer *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar2 = self->Duration;
  fVar1 = Timer__GetTimeElapsed(self,a1);
  return (fVar2 - fVar1) / self->Duration;
}
//@@ 0727e0f8 VampireSurvivors.Framework.TimerSystem.Timer$$get_IsOwnerDestroyed
bool Timer__get_IsOwnerDestroyed(TimerSystem_Timer *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  UnityEngine_MonoBehaviour *x;
  if ((bRam000000000864d963 & 1) == 0) {
    bRam000000000864d963 = 1;
    a1 = extraout_x1;
  }
  if (self->_hasAutoDestroyOwner != false) {
    x = self->_autoDestroyOwner;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    return bVar1;
  }
  return false;
}
//@@ 0727e8a8 VampireSurvivors.Framework.TimerSystem.Timer$$.ctor
void Timer___ctor(TimerSystem_Timer *self,float duration,
                 System_Action *onComplete,void *onUpdate,bool isLooped,bool usesRealTime,
                 UnityEngine_MonoBehaviour *autoDestroyOwner,int repeat,void *a8)
{
  bool bVar1;
  float fVar2;
  Object___ctor(self,NULL);
  self->Duration = duration;
  self->_onComplete = onComplete;
  self->_onUpdate = onUpdate;
  self->_autoDestroyOwner = autoDestroyOwner;
  self->IsLooped = isLooped;
  self->UsesRealTime = usesRealTime;
  self->_repeat = repeat;
  self->_originalRepeat = repeat;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality
                    ((UnityEngine_Object *)autoDestroyOwner,NULL,NULL);
  self->_hasAutoDestroyOwner = bVar1;
  self->_repeat = self->_originalRepeat;
  if (self->UsesRealTime == false) {
    fVar2 = Time__get_time(NULL);
  }
  else {
    fVar2 = Time__get_realtimeSinceStartup(NULL);
  }
  self->_startTime = fVar2;
  self->_lastUpdateTime = fVar2;
  return;
}
//@@ 0727e3b0 VampireSurvivors.Framework.TimerSystem.Timer$$GetWorldTime
float Timer__GetWorldTime(TimerSystem_Timer *self,void *a1)
{
  float fVar1;
  if (self->UsesRealTime != false) {
    fVar1 = Time__get_realtimeSinceStartup(NULL);
    return fVar1;
  }
  fVar1 = Time__get_time(NULL);
  return fVar1;
}
//@@ 0727e830 VampireSurvivors.Framework.TimerSystem.Timer$$GetFireTime
float Timer__GetFireTime(TimerSystem_Timer *self,void *a1)
{
  return self->_startTime + self->Duration;
}
//@@ 0727e9c4 VampireSurvivors.Framework.TimerSystem.Timer$$GetTimeDelta
float Timer__GetTimeDelta(TimerSystem_Timer *self,void *a1)
{
  float fVar1;
  if (self->UsesRealTime == false) {
    fVar1 = Time__get_time(NULL);
  }
  else {
    fVar1 = Time__get_realtimeSinceStartup(NULL);
  }
  return fVar1 - self->_lastUpdateTime;
}
//@@ 0727e9f8 VampireSurvivors.Framework.TimerSystem.Timer$$Update
void Timer__Update(TimerSystem_Timer *self,void *a1)
{
  char cVar1;
  bool bVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *pvVar3;
  System_Action *pSVar4;
  void *pvVar5;
  float fVar6;
  float fVar7;
  bVar2 = Timer__get_IsDone(self,a1);
  if (bVar2) {
    return;
  }
  pvVar3 = extraout_x1;
  if ((bRam000000000864d95c & 1) == 0) {
    bRam000000000864d95c = 1;
    pvVar3 = extraout_x1_00;
  }
  if ((self->_timeElapsedBeforePause).hasValue == false) {
    if (self->UsesRealTime == false) {
      fVar6 = Time__get_time(NULL);
      pvVar3 = extraout_x1_02;
    }
    else {
      fVar6 = Time__get_realtimeSinceStartup(NULL);
      pvVar3 = extraout_x1_01;
    }
    pvVar5 = self->_onUpdate;
    self->_lastUpdateTime = fVar6;
    if (pvVar5 != NULL) {
      Timer__GetTimeElapsed(self,pvVar3);
      (**(code **)((long)pvVar5 + 0x18))
                (*(undefined8 *)((long)pvVar5 + 0x40),*(undefined8 *)((long)pvVar5 + 0x28));
    }
    if (self->UsesRealTime == false) {
      fVar6 = Time__get_time(NULL);
    }
    else {
      fVar6 = Time__get_realtimeSinceStartup(NULL);
    }
    if (self->_startTime + self->Duration <= fVar6) {
      pSVar4 = self->_onComplete;
      if (pSVar4 != NULL) {
        (*(pSVar4->invoke_impl).m_value)((pSVar4->method_code).m_value,(pSVar4->method).m_value);
      }
      if (self->IsLooped == false) {
        if (self->_repeat < 1) {
          self->IsCompleted = true;
          return;
        }
        cVar1 = self->UsesRealTime;
        self->_repeat = self->_repeat + -1;
      }
      else {
        cVar1 = self->UsesRealTime;
      }
      if (cVar1 == '\0') {
        fVar6 = Time__get_time(NULL);
      }
      else {
        fVar6 = Time__get_realtimeSinceStartup(NULL);
      }
      self->_startTime = fVar6;
      return;
    }
    return;
  }
  fVar7 = self->_startTime;
  fVar6 = Timer__GetTimeDelta(self,pvVar3);
  self->_startTime = fVar7 + fVar6;
  if (self->UsesRealTime == false) {
    fVar6 = Time__get_time(NULL);
  }
  else {
    fVar6 = Time__get_realtimeSinceStartup(NULL);
  }
  self->_lastUpdateTime = fVar6;
  return;
}
//@@ 0727e720 VampireSurvivors.Framework.TimerSystem.TimerManager$$RegisterTimerAsPaused
void TimerManager__RegisterTimerAsPaused
               (TimerSystem_TimerManager *self,
               TimerSystem_Timer *timer,void *a2)
{
  void *a2_00;
  if (self->_timersActiveOnPause != NULL) {
    a2_00 = _MI_HashSet_Timer__Add__;
    HashSet_object___Add(self->_timersActiveOnPause,timer,_MI_HashSet_Timer__Add__);
    TimerManager__RegisterTimer(self,timer,a2_00);
    return;
  }
  throw_null();
}
//@@ 0727e784 VampireSurvivors.Framework.TimerSystem.TimerManager$$RegisterTimer
void TimerManager__RegisterTimer
               (TimerSystem_TimerManager *self,
               TimerSystem_Timer *timer,void *a2)
{
  uint uVar1;
  long lVar2;
  List_VampireSurvivors_Framework_TimerSystem_Timer *self_00;
  Array_VampireSurvivors_Framework_TimerSystem_Timer *pAVar3;
  lVar2 = _MI_List_Timer__Add__;
  self_00 = self->_timersToAdd;
  if (self_00 != NULL) {
    pAVar3 = self_00->_items;
    self_00->_version = self_00->_version + 1;
    if (pAVar3 != NULL) {
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar3->length) {
        self_00->_size = uVar1 + 1;
        pAVar3->items[(int)uVar1] = timer;
        return;
      }
      List_object___AddWithResize
                (self_00,timer,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
      return;
    }
  }
  throw_null();
}
//@@ 0727eb58 VampireSurvivors.Framework.TimerSystem.TimerManager$$CancelAllTimers
void TimerManager__CancelAllTimers
               (TimerSystem_TimerManager *self,void *a1)
{
  bool bVar1;
  List_VampireSurvivors_Framework_TimerSystem_Timer *pLVar2;
  void *a1_00;
  void *a1_01;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  TimerSystem_Timer *pVStack_88;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  TimerSystem_Timer *pVStack_70;
  uStack_80 = 0;
  puStack_78 = NULL;
  pLVar2 = self->_timers;
  pVStack_70 = NULL;
  if (pLVar2 != NULL) {
    List_object___GetEnumerator(pLVar2,_MI_List_Timer__GetEnumerator__);
    pVStack_70 = pVStack_88;
    puStack_78 = puStack_90;
    uStack_80 = uStack_98;
    while (bVar1 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_Timer__MoveNext__),
          bVar1) {
      if (pVStack_70 == NULL) {
        throw_null();
      }
      Timer__Cancel(pVStack_70,a1_00);
    }
    Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Timer__Dispose__);
    pLVar2 = self->_timersToAdd;
    if (pLVar2 != NULL) {
      List_object___GetEnumerator(pLVar2,_MI_List_Timer__GetEnumerator__);
      pVStack_70 = pVStack_88;
      uStack_80 = 0;
      puStack_78 = &uStack_80;
      while (bVar1 = Enumerator_object___MoveNext((int)&uStack_80,_MI_Enumerator_Timer__MoveNext__),
            bVar1) {
        if (pVStack_70 == NULL) {
          throw_null();
        }
        Timer__Pause(pVStack_70,a1_01);
      }
      Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_Timer__Dispose__);
      pLVar2 = (List_VampireSurvivors_Framework_TimerSystem_Timer *)
               object_new(_List_Timer__TypeInfo);
      List_object____ctor(pLVar2,_MI_List_Timer___ctor__);
      self->_timers = pLVar2;
      pLVar2 = (List_VampireSurvivors_Framework_TimerSystem_Timer *)
               object_new(_List_Timer__TypeInfo);
      List_object____ctor(pLVar2,_MI_List_Timer___ctor__);
      self->_timersToAdd = pLVar2;
      if (self->_timersActiveOnPause != NULL) {
        HashSet_object___Clear(self->_timersActiveOnPause,_MI_HashSet_Timer__Clear__);
        return;
      }
    }
  }
  throw_null();
}
//@@ 0727edfc VampireSurvivors.Framework.TimerSystem.TimerManager$$PauseAllTimers
void TimerManager__PauseAllTimers
               (TimerSystem_TimerManager *self,void *a1)
{
  TimerSystem_Timer *pVVar1;
  bool bVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *extraout_x1_06;
  void *pvVar3;
  undefined8 uStack_88;
  undefined8 uStack_80;
  TimerSystem_Timer *pVStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  TimerSystem_Timer *pVStack_60;
  uStack_70 = 0;
  puStack_68 = NULL;
  pVStack_60 = NULL;
  if (self->_timers != NULL) {
    List_object___GetEnumerator(self->_timers,_MI_List_Timer__GetEnumerator__);
    puStack_68 = (undefined8 *)uStack_80;
    uStack_70 = uStack_88;
    pVStack_60 = pVStack_78;
    while( true ) {
      bVar2 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_Timer__MoveNext__);
      pVVar1 = pVStack_60;
      if (!bVar2) break;
      if (pVStack_60 == NULL) {
        throw_null();
      }
      pvVar3 = extraout_x1;
      if ((bRam000000000864d95c & 1) == 0) {
        bRam000000000864d95c = 1;
        pvVar3 = extraout_x1_00;
      }
      if (((pVVar1->_timeElapsedBeforePause).hasValue == false) &&
         (bVar2 = Timer__get_IsDone(pVVar1,pvVar3), pvVar3 = extraout_x1_01, !bVar2)) {
        if (self->_timersActiveOnPause == NULL) {
          throw_null();
        }
        HashSet_object___Add(self->_timersActiveOnPause,pVVar1,_MI_HashSet_Timer__Add__);
        pvVar3 = extraout_x1_02;
      }
      Timer__Pause(pVVar1,pvVar3);
    }
    Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_Timer__Dispose__);
    if (self->_timersToAdd != NULL) {
      List_object___GetEnumerator(self->_timersToAdd,_MI_List_Timer__GetEnumerator__);
      uStack_70 = 0;
      pVStack_60 = pVStack_78;
      puStack_68 = &uStack_70;
      while( true ) {
        bVar2 = Enumerator_object___MoveNext((int)&uStack_70,_MI_Enumerator_Timer__MoveNext__);
        pVVar1 = pVStack_60;
        if (!bVar2) {
          Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_Timer__Dispose__);
          return;
        }
        if (pVStack_60 == NULL) break;
        pvVar3 = extraout_x1_03;
        if ((bRam000000000864d95c & 1) == 0) {
          bRam000000000864d95c = 1;
          pvVar3 = extraout_x1_04;
        }
        if (((pVVar1->_timeElapsedBeforePause).hasValue == false) &&
           (bVar2 = Timer__get_IsDone(pVVar1,pvVar3), pvVar3 = extraout_x1_05, !bVar2)) {
          if (self->_timersActiveOnPause == NULL) {
            throw_null();
          }
          HashSet_object___Add(self->_timersActiveOnPause,pVVar1,_MI_HashSet_Timer__Add__);
          pvVar3 = extraout_x1_06;
        }
        Timer__Pause(pVVar1,pvVar3);
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 0727f0c4 VampireSurvivors.Framework.TimerSystem.TimerManager$$ResumeAllTimers
void TimerManager__ResumeAllTimers
               (TimerSystem_TimerManager *self,void *a1)
{
  bool bVar1;
  void *a1_00;
  undefined8 uStack_48;
  undefined8 uStack_40;
  TimerSystem_Timer *pVStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pVStack_38 = NULL;
  if (self->_timersActiveOnPause != NULL) {
    HashSet_object___GetEnumerator(self->_timersActiveOnPause,_MI_HashSet_Timer__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext((int)&uStack_48,_MI_Enumerator_Timer__MoveNext__),
          bVar1) {
      if (pVStack_38 == NULL) {
        throw_null();
      }
      Timer__Resume(pVStack_38,a1_00);
    }
    Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_Timer__Dispose__);
    if (self->_timersActiveOnPause != NULL) {
      HashSet_object___Clear(self->_timersActiveOnPause,_MI_HashSet_Timer__Clear__);
      return;
    }
  }
  throw_null();
}
//@@ 0727f21c VampireSurvivors.Framework.TimerSystem.TimerManager$$UpdateAllTimers
void TimerManager__UpdateAllTimers
               (TimerSystem_TimerManager *self,void *a1)
{
  int length;
  bool bVar1;
  List_VampireSurvivors_Framework_TimerSystem_Timer *pLVar2;
  void *a1_00;
  undefined8 *puVar3;
  System_Predicate_T_ *match;
  void *object;
  undefined8 uStack_58;
  undefined8 uStack_50;
  TimerSystem_Timer *pVStack_48;
  pLVar2 = self->_timersToAdd;
  uStack_58 = 0;
  uStack_50 = 0;
  pVStack_48 = NULL;
  if (pLVar2 == NULL) goto LAB_0727f448;
  if (0 < pLVar2->_size) {
    if (self->_timers == NULL)
    goto LAB_0727f448;
    List_object___AddRange(self->_timers,pLVar2,_MI_List_Timer__AddRange__);
    pLVar2 = self->_timersToAdd;
    if (pLVar2 == NULL) goto LAB_0727f448;
    length = pLVar2->_size;
    pLVar2->_size = 0;
    pLVar2->_version = pLVar2->_version + 1;
    if (0 < length) {
      Array__Clear((System_Array *)pLVar2->_items,0,length,NULL);
    }
  }
  if (self->_timers != NULL) {
    List_object___GetEnumerator(self->_timers,_MI_List_Timer__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext((int)&uStack_58,_MI_Enumerator_Timer__MoveNext__),
          bVar1) {
      if (pVStack_48 == NULL) {
        throw_null();
      }
      Timer__Update(pVStack_48,a1_00);
    }
    Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_Timer__Dispose__);
    pLVar2 = self->_timers;
    puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    match = (System_Predicate_T_ *)puVar3[1];
    if (match == NULL) {
      if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
        puVar3 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      }
      object = (void *)*puVar3;
      match = (System_Predicate_T_ *)object_new(_Predicate_Timer__TypeInfo);
      Predicate_object____ctor(match,object,(int)_MI___c__UpdateAllTimers_b__8_0__,NULL);
      puVar3 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
      *puVar3 = match;
    }
    if (pLVar2 != NULL) {
      List_object___RemoveAll(pLVar2,match,_MI_List_Timer__RemoveAll__);
      return;
    }
  }
LAB_0727f448:
  throw_null();
}
//@@ 0727f4a4 VampireSurvivors.Framework.TimerSystem.TimerManager$$.ctor
void TimerManager___ctor(TimerSystem_TimerManager *self,void *a1)
{
  List_VampireSurvivors_Framework_TimerSystem_Timer *pLVar1;
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864d96b & 1) == 0) {
    bRam000000000864d96b = 1;
    a1 = extraout_x1;
  }
  pLVar1 = (List_VampireSurvivors_Framework_TimerSystem_Timer *)object_new(_List_Timer__TypeInfo,a1)
  ;
  List_object____ctor(pLVar1,_MI_List_Timer___ctor__);
  self->_timers = pLVar1;
  pLVar1 = (List_VampireSurvivors_Framework_TimerSystem_Timer *)object_new(_List_Timer__TypeInfo);
  List_object____ctor(pLVar1,_MI_List_Timer___ctor__);
  self->_timersToAdd = pLVar1;
  self_00 = (void *)object_new(_HashSet_Timer__TypeInfo);
  HashSet_object____ctor(self_00,100,_MI_HashSet_Timer___ctor__);
  self->_timersActiveOnPause = self_00;
  GameMonoBehaviour___ctor((GameMonoBehaviour *)self,NULL);
  return;
}
//@@ 0727f62c VampireSurvivors.Framework.TimerSystem.TimerManagerAutomation$$Update
void TimerManagerAutomation__Update
               (TimerSystem_TimerManagerAutomation *self,void *a1)
{
  UnityEngine_GameObject *target;
  void *a1_00;
  target = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  Object__DontDestroyOnLoad((UnityEngine_Object *)target,NULL);
  TimerManager__UpdateAllTimers((TimerSystem_TimerManager *)self,a1_00);
  return;
}
//@@ 0727f6a0 VampireSurvivors.Framework.TimerSystem.TimerManagerAutomation$$.ctor
void TimerManagerAutomation___ctor
               (TimerSystem_TimerManagerAutomation *self,void *a1)
{
  TimerManager___ctor((TimerSystem_TimerManager *)self,a1);
  return;
}
//@@ 0727f6a4 VampireSurvivors.Framework.TimerSystem.TimerManagerGame$$Update
void TimerManagerGame__Update
               (TimerSystem_TimerManagerGame *self,void *a1)
{
  TimerManager__UpdateAllTimers((TimerSystem_TimerManager *)self,a1);
  return;
}
//@@ 0727f6a8 VampireSurvivors.Framework.TimerSystem.TimerManagerGame$$OnPause
void TimerManagerGame__OnPause
               (TimerSystem_TimerManagerGame *self,void *a1)
{
  void *a1_00;
  GameMonoBehaviour__OnPause((GameMonoBehaviour *)self,NULL);
  TimerManager__PauseAllTimers((TimerSystem_TimerManager *)self,a1_00);
  return;
}
//@@ 0727f6c4 VampireSurvivors.Framework.TimerSystem.TimerManagerGame$$OnResume
void TimerManagerGame__OnResume
               (TimerSystem_TimerManagerGame *self,void *a1)
{
  void *a1_00;
  GameMonoBehaviour__OnResume((GameMonoBehaviour *)self,NULL);
  TimerManager__ResumeAllTimers((TimerSystem_TimerManager *)self,a1_00);
  return;
}
//@@ 0727f6e0 VampireSurvivors.Framework.TimerSystem.TimerManagerGame$$SyncPauseState
void TimerManagerGame__SyncPauseState
               (TimerSystem_TimerManagerGame *self,void *a1)
{
  GameMonoBehaviour__HandlePauseResume((GameMonoBehaviour *)self,NULL);
  return;
}
//@@ 0727f6e8 VampireSurvivors.Framework.TimerSystem.TimerManagerGame$$.ctor
void TimerManagerGame___ctor(TimerSystem_TimerManagerGame *self,void *a1)
{
  TimerManager___ctor((TimerSystem_TimerManager *)self,a1);
  return;
}
//@@ 0727f6ec VampireSurvivors.Framework.TimerSystem.TimerManagerUI$$Update
void TimerManagerUI__Update(TimerSystem_TimerManagerUI *self,void *a1)
{
  TimerManager__UpdateAllTimers((TimerSystem_TimerManager *)self,a1);
  return;
}
//@@ 0727f6f0 VampireSurvivors.Framework.TimerSystem.TimerManagerUI$$.ctor
void TimerManagerUI___ctor(TimerSystem_TimerManagerUI *self,void *a1)
{
  TimerManager___ctor((TimerSystem_TimerManager *)self,a1);
  return;
}
//@@ 0727f6f4 VampireSurvivors.Framework.TimerSystem.Timers$$Register
TimerSystem_Timer *
Timers__Register(float duration,System_Action *onComplete,void *onUpdate,bool isLooped,
                bool useRealTime,UnityEngine_MonoBehaviour *autoDestroyOwner,int repeat,int type,
                void *a8)
{
  TimerSystem_Timer *self;
  TimerSystem_TimerManagerGame *self_00;
  TimerSystem_TimerManager *pVVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  TimerSystem_TimerManagerUI *pVVar2;
  self = (TimerSystem_Timer *)object_new(Timer_TypeInfo);
  Timer___ctor(self,duration,onComplete,onUpdate,isLooped,useRealTime,autoDestroyOwner,repeat,a8);
  if (type == 2) {
    pVVar1 = (TimerSystem_TimerManager *)
             Timers_TypeInfo->statics->_managerAutomation;
    if ((pVVar1 != NULL) &&
       (TimerManager__RegisterTimer(pVVar1,self,onUpdate),
       self != NULL)) {
      pVVar2 = (TimerSystem_TimerManagerUI *)
               Timers_TypeInfo->statics->_managerAutomation;
LAB_0727f8cc:
      self->_manager = (TimerSystem_TimerManager *)pVVar2;
      return self;
    }
  }
  else if (type == 1) {
    pVVar1 = (TimerSystem_TimerManager *)
             Timers_TypeInfo->statics->_managerUI;
    if ((pVVar1 != NULL) &&
       (TimerManager__RegisterTimer(pVVar1,self,onUpdate),
       self != NULL)) {
      pVVar2 = Timers_TypeInfo->statics->_managerUI;
      goto LAB_0727f8cc;
    }
  }
  else {
    if (type != 0) {
      return self;
    }
    a1 = extraout_x1;
    if (cRam000000000863606b == '\0') {
      cRam000000000863606b = '\x01';
      a1 = extraout_x1_00;
    }
    if (PauseSystem_TypeInfo->statics->_paused != false) {
      if (self == NULL) goto LAB_0727f908;
      Timer__Pause(self,a1);
    }
    self_00 = Timers_TypeInfo->statics->_managerGame;
    if ((self_00 != NULL) &&
       (GameMonoBehaviour__HandlePauseResume((GameMonoBehaviour *)self_00,NULL),
       self != NULL)) {
      self->_manager =
           (TimerSystem_TimerManager *)
           Timers_TypeInfo->statics->_managerGame;
      if (cRam000000000863606b == '\0') {
        cRam000000000863606b = '\x01';
      }
      pVVar1 = (TimerSystem_TimerManager *)
               Timers_TypeInfo->statics->_managerGame;
      if (PauseSystem_TypeInfo->statics->_paused == false) {
        if (pVVar1 != NULL) {
          TimerManager__RegisterTimer(pVVar1,self,onUpdate);
          return self;
        }
      }
      else if (pVVar1 != NULL) {
        TimerManager__RegisterTimerAsPaused(pVVar1,self,onUpdate);
        return self;
      }
    }
  }
LAB_0727f908:
  throw_null();
}
//@@ 0727f90c VampireSurvivors.Framework.TimerSystem.Timers$$InitManagers
void Timers__InitManagers(void *a0)
{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  TimerSystem_TimerManagerUI **ppVVar3;
  TimerSystem_TimerManagerAutomation **ppVVar4;
  TimerSystem_TimerManagerGame *pVVar5;
  TimerSystem_TimerManagerUI *pVVar6;
  TimerSystem_TimerManagerAutomation *pVVar7;
  pVVar5 = Timers_TypeInfo->statics->_managerGame;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar5,NULL,NULL);
  if (bVar1) {
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    pVVar5 = Object__FindObjectOfType_object_(_MI_FindObjectOfType_TimerManagerGame___);
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar5,NULL,NULL);
    if (!bVar1) {
      pUVar2 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
      GameObject___ctor(pUVar2,NULL);
      if (pUVar2 == NULL) goto LAB_0727fc64;
      Object__set_name((UnityEngine_Object *)pUVar2,_STR__TimerManagerGame_,NULL);
      pVVar5 = GameObject__AddComponent_object_(pUVar2,_MI_AddComponent_TimerManagerGame___);
    }
    Timers_TypeInfo->statics->_managerGame = pVVar5;
  }
  pVVar6 = Timers_TypeInfo->statics->_managerUI;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar6,NULL,NULL);
  if (bVar1) {
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    pVVar6 = Object__FindObjectOfType_object_(_MI_FindObjectOfType_TimerManagerUI___);
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar6,NULL,NULL);
    if (bVar1) {
      ppVVar3 = &Timers_TypeInfo->statics->_managerUI;
      *ppVVar3 = pVVar6;
    }
    else {
      pUVar2 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
      GameObject___ctor(pUVar2,NULL);
      if (pUVar2 == NULL) goto LAB_0727fc64;
      Object__set_name((UnityEngine_Object *)pUVar2,_STR__TimerManagerUI_,NULL);
      pVVar6 = GameObject__AddComponent_object_(pUVar2,_MI_AddComponent_TimerManagerUI___);
      ppVVar3 = &Timers_TypeInfo->statics->_managerUI;
      *ppVVar3 = pVVar6;
    }
  }
  pVVar7 = Timers_TypeInfo->statics->_managerAutomation;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar7,NULL,NULL);
  if (!bVar1) {
    return;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  pVVar7 = Object__FindObjectOfType_object_(_MI_FindObjectOfType_TimerManagerAutomation___);
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pVVar7,NULL,NULL);
  if (bVar1) {
    ppVVar4 = &Timers_TypeInfo->statics->_managerAutomation;
    *ppVVar4 = pVVar7;
  }
  else {
    pUVar2 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(pUVar2,NULL);
    if (pUVar2 == NULL) {
LAB_0727fc64:
      throw_null();
    }
    Object__set_name((UnityEngine_Object *)pUVar2,_STR__TimerManagerAutomation_,NULL);
    pVVar7 = GameObject__AddComponent_object_(pUVar2,_MI_AddComponent_TimerManagerAutomation___);
    ppVVar4 = &Timers_TypeInfo->statics->_managerAutomation;
    *ppVVar4 = pVVar7;
  }
  return;
}
//@@ 0727fc68 VampireSurvivors.Framework.TimerSystem.Timers$$Cancel
void Timers__Cancel(TimerSystem_Timer *timer,void *a1)
{
  if (timer != NULL) {
    Timer__Cancel(timer,a1);
    return;
  }
  return;
}
//@@ 0727fc74 VampireSurvivors.Framework.TimerSystem.Timers$$Pause
void Timers__Pause(TimerSystem_Timer *timer,void *a1)
{
  if (timer != NULL) {
    Timer__Pause(timer,a1);
    return;
  }
  return;
}
//@@ 0727fc80 VampireSurvivors.Framework.TimerSystem.Timers$$Resume
void Timers__Resume(TimerSystem_Timer *timer,void *a1)
{
  if (timer != NULL) {
    Timer__Resume(timer,a1);
    return;
  }
  return;
}
//@@ 0727fc8c VampireSurvivors.Framework.TimerSystem.Timers$$CancelAllRegisteredTimers
void Timers__CancelAllRegisteredTimers(void *a0)
{
  bool bVar1;
  TimerSystem_TimerManager *pVVar2;
  void *a1;
  void *a1_00;
  TimerSystem_TimerManagerGame *x;
  TimerSystem_TimerManagerUI *x_00;
  x = Timers_TypeInfo->statics->_managerGame;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    pVVar2 = (TimerSystem_TimerManager *)
             Timers_TypeInfo->statics->_managerGame;
    if (pVVar2 == NULL) goto LAB_0727fd6c;
    TimerManager__CancelAllTimers(pVVar2,a1);
  }
  x_00 = Timers_TypeInfo->statics->_managerUI;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x_00,NULL,NULL);
  if (!bVar1) {
    return;
  }
  pVVar2 = (TimerSystem_TimerManager *)
           Timers_TypeInfo->statics->_managerUI;
  if (pVVar2 != NULL) {
    TimerManager__CancelAllTimers(pVVar2,a1_00);
    return;
  }
LAB_0727fd6c:
  throw_null();
}
//@@ 0727fd70 VampireSurvivors.Framework.TimerSystem.Timers$$PauseAllRegisteredTimers
void Timers__PauseAllRegisteredTimers(void *a0)
{
  bool bVar1;
  TimerSystem_TimerManager *pVVar2;
  void *a1;
  void *a1_00;
  TimerSystem_TimerManagerGame *x;
  TimerSystem_TimerManagerUI *x_00;
  x = Timers_TypeInfo->statics->_managerGame;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    pVVar2 = (TimerSystem_TimerManager *)
             Timers_TypeInfo->statics->_managerGame;
    if (pVVar2 == NULL) goto LAB_0727fe50;
    TimerManager__PauseAllTimers(pVVar2,a1);
  }
  x_00 = Timers_TypeInfo->statics->_managerUI;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x_00,NULL,NULL);
  if (!bVar1) {
    return;
  }
  pVVar2 = (TimerSystem_TimerManager *)
           Timers_TypeInfo->statics->_managerUI;
  if (pVVar2 != NULL) {
    TimerManager__PauseAllTimers(pVVar2,a1_00);
    return;
  }
LAB_0727fe50:
  throw_null();
}
//@@ 0727fe54 VampireSurvivors.Framework.TimerSystem.Timers$$ResumeAllRegisteredTimers
void Timers__ResumeAllRegisteredTimers(void *a0)
{
  bool bVar1;
  TimerSystem_TimerManager *pVVar2;
  void *a1;
  void *a1_00;
  TimerSystem_TimerManagerGame *x;
  TimerSystem_TimerManagerUI *x_00;
  x = Timers_TypeInfo->statics->_managerGame;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    pVVar2 = (TimerSystem_TimerManager *)
             Timers_TypeInfo->statics->_managerGame;
    if (pVVar2 == NULL) goto LAB_0727ff34;
    TimerManager__ResumeAllTimers(pVVar2,a1);
  }
  x_00 = Timers_TypeInfo->statics->_managerUI;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x_00,NULL,NULL);
  if (!bVar1) {
    return;
  }
  pVVar2 = (TimerSystem_TimerManager *)
           Timers_TypeInfo->statics->_managerUI;
  if (pVVar2 != NULL) {
    TimerManager__ResumeAllTimers(pVVar2,a1_00);
    return;
  }
LAB_0727ff34:
  throw_null();
}
//@@ 0727ff38 VampireSurvivors.Framework.TimerSystem.Timers$$.ctor
void Timers___ctor(TimerSystem_Timers *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 072e1918 VampireSurvivors.Data.Weapons.WeaponData$$.ctor
void WeaponData___ctor(WeaponData *self,void *a1)
{
  undefined8 uVar1;
  List_int *pLVar2;
  void *extraout_x1;
  if ((bRam000000000864dcdd & 1) == 0) {
    bRam000000000864dcdd = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_WeaponType__TypeInfo;
  self->secondaryPower = 1.0;
  self->hitsWalls = true;
  self->hitVFX = 1;
  pLVar2 = (List_int *)object_new(uVar1,a1);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar2,_MI_List_WeaponType___ctor__);
  self->forcedSynergyWeapons = pLVar2;
  uVar1 = _List_StatusEffectType__TypeInfo;
  self->despawnOnUnavailable = true;
  self->showInRecap = true;
  pLVar2 = (List_int *)object_new(uVar1);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar2,_MI_List_StatusEffectType___ctor__);
  self->statusEffects = pLVar2;
  self->sortOrderInMenu = -1;
  Object___ctor(self,NULL);
  return;
}
//@@ 072e1b28 VampireSurvivors.Data.Stage.Tileset$$.ctor
void Tileset___ctor(Tileset *self,void *a1)
{
  self->detailsTexture = (void *)**(undefined8 **)(lRam00000000086532b8 + 0xb8);
  Object___ctor(self,NULL);
  return;
}
//@@ 072e1b9c VampireSurvivors.Data.Stage.HardBounds$$.ctor
void HardBounds___ctor(HardBounds *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 072e1bc4 VampireSurvivors.Data.Stage.TilemapTiledJSON$$.ctor
void TilemapTiledJSON___ctor(TilemapTiledJSON *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 072e1bec VampireSurvivors.Data.Stage.TilemapTiledIMG$$.ctor
void TilemapTiledIMG___ctor(TilemapTiledIMG *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 072e1c14 VampireSurvivors.Data.Stage.TilemapPos$$.ctor
void TilemapPos___ctor(TilemapPos *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 072e1c3c VampireSurvivors.Data.Stage.PoolsMapping$$.ctor
void PoolsMapping___ctor(PoolsMapping *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 072e1ca4 VampireSurvivors.Data.Stage.Treasure$$.ctor
void Treasure___ctor(Treasure *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 072e1d5c VampireSurvivors.Data.Stage.Event$$.ctor
void Event___ctor(Event *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 072e1d64 VampireSurvivors.Data.Stage.TrisectionEvent$$.ctor
void TrisectionEvent___ctor(TrisectionEvent *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 072e1d8c VampireSurvivors.Data.Stage.Background$$.ctor
void Background___ctor(Background *self,void *a1)
{
  self->texture = _STR___;
  Object___ctor(self,NULL);
  return;
}
//@@ 072e1e24 VampireSurvivors.Data.Stage.PreloadData$$.ctor
void PreloadData___ctor(PreloadData *self,void *a1)
{
  List_int *pLVar1;
  List_void *pLVar2;
  void *extraout_x1;
  if ((bRam000000000864dce0 & 1) == 0) {
    bRam000000000864dce0 = 1;
    a1 = extraout_x1;
  }
  pLVar1 = (List_int *)object_new(_List_CharacterType__TypeInfo,a1);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar1,_MI_List_CharacterType___ctor__);
  self->characters = pLVar1;
  pLVar2 = (List_void *)object_new(_List_string__TypeInfo);
  List_object____ctor(pLVar2,_MI_List_string___ctor__);
  self->textures = pLVar2;
  pLVar2 = (List_void *)object_new(_List_string__TypeInfo);
  List_object____ctor(pLVar2,_MI_List_string___ctor__);
  self->videos = pLVar2;
  pLVar1 = (List_int *)object_new(_List_BgmType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar1,_MI_List_BgmType___ctor__);
  self->bgm = pLVar1;
  Object___ctor(self,NULL);
  return;
}
//@@ 072e275c VampireSurvivors.Data.Stage.StageData$$.ctor
void StageData___ctor(StageData *self,void *a1)
{
  undefined8 uVar1;
  List_VampireSurvivors_Data_Stage_PoolsMapping *self_00;
  System_String *pSVar2;
  List_int *pLVar3;
  List_Nullable_int *pLVar4;
  List_VampireSurvivors_Data_Stage_Event *pLVar5;
  List_VampireSurvivors_App_Data_CustomMerchantData *self_01;
  List_VampireSurvivors_App_Data_FollowerData *self_02;
  List_void *self_03;
  void *extraout_x1;
  System_Enum SStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  if ((bRam000000000864dce6 & 1) == 0) {
    bRam000000000864dce6 = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_VampireSurvivors_Data_Stage_PoolsMapping *)
            object_new(_List_PoolsMapping__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_PoolsMapping___ctor__);
  self->poolsMapping = self_00;
  SStack_78.klass = _SpawnType_TypeInfo;
  uStack_68 = 0;
  uStack_70 = 0xffffffffffffffff;
  pSVar2 = Enum__ToString(&SStack_78,NULL);
  self->spawnType = pSVar2;
  pLVar3 = (List_int *)object_new(_List_StageType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar3,_MI_List_StageType___ctor__);
  self->randomStageTypes = pLVar3;
  uVar1 = _List_Nullable_EnemyType___TypeInfo;
  self->InverseDayColor = 0xffcccc;
  self->InverseNightColor = 0xee4444;
  self->DayColor = 0xffffff;
  self->NightColor = 0x4444ee;
  pLVar4 = (List_Nullable_int *)object_new(uVar1);
  List_Nullable_Int32Enum_____ctor
            ((System_Collections_Generic_List_T_ *)pLVar4,_MI_List_Nullable_EnemyType____ctor__);
  self->enemies = pLVar4;
  pLVar4 = (List_Nullable_int *)object_new(_List_Nullable_EnemyType___TypeInfo);
  List_Nullable_Int32Enum_____ctor
            ((System_Collections_Generic_List_T_ *)pLVar4,_MI_List_Nullable_EnemyType____ctor__);
  self->bosses = pLVar4;
  pLVar5 = (List_VampireSurvivors_Data_Stage_Event *)object_new(_List_Event__TypeInfo);
  List_object____ctor(pLVar5,_MI_List_Event___ctor__);
  self->events = pLVar5;
  pLVar5 = (List_VampireSurvivors_Data_Stage_Event *)object_new(_List_Event__TypeInfo);
  List_object____ctor(pLVar5,_MI_List_Event___ctor__);
  self->pizzaEvents = pLVar5;
  pLVar3 = (List_int *)object_new(_List_ItemType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar3,_MI_List_ItemType___ctor__);
  self->relics = pLVar3;
  pLVar3 = (List_int *)object_new(_List_ItemType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar3,_MI_List_ItemType___ctor__);
  self->relics2 = pLVar3;
  pLVar3 = (List_int *)object_new(_List_ItemType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar3,_MI_List_ItemType___ctor__);
  self->yellowRelics = pLVar3;
  pLVar3 = (List_int *)object_new(_List_PaintPotType__TypeInfo);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar3,_MI_List_PaintPotType___ctor__);
  self->paintPots = pLVar3;
  pLVar3 = (List_int *)object_new(_List_CharacterType__TypeInfo);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar3,_MI_List_CharacterType___ctor__);
  self->rescues = pLVar3;
  self_01 = (List_VampireSurvivors_App_Data_CustomMerchantData *)
            object_new(_List_CustomMerchantData__TypeInfo);
  List_object____ctor(self_01,_MI_List_CustomMerchantData___ctor__);
  self->adventureMerchants = self_01;
  self_02 = (List_VampireSurvivors_App_Data_FollowerData *)object_new(_List_FollowerData__TypeInfo);
  List_object____ctor(self_02,_MI_List_FollowerData___ctor__);
  self->defaultFollowers = self_02;
  self->allowVisualInversion = true;
  self_03 = (List_void *)object_new(_List_string__TypeInfo);
  List_object____ctor(self_03,_MI_List_string___ctor__);
  self->biomes = self_03;
  Object___ctor(self,NULL);
  return;
}
//@@ 072e4450 VampireSurvivors.Data.Enemies.EnemyData$$.ctor
void EnemyData___ctor(EnemyData *self,void *a1)
{
  undefined8 uVar1;
  void *a2;
  List_int *pLVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar3;
  List_void *pLVar4;
  System_Collections_Generic_HashSet_T_ *self_00;
  List_List_void *pLVar5;
  void *extraout_x1;
  Nullable_bool NStack_68;
  Nullable_bool NStack_64;
  if ((bRam000000000864dcf9 & 1) == 0) {
    bRam000000000864dcf9 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_EnemySkillType__TypeInfo;
  self->maxSpeed = -1.0;
  pLVar2 = (List_int *)object_new(uVar1,a1);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar2,_MI_List_EnemySkillType___ctor__);
  self->skills = pLVar2;
  uVar1 = _Dictionary_StatusEffectType__float__TypeInfo;
  self->alpha = -1.0;
  self->minXp = 0.1;
  pSVar3 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)object_new(uVar1);
  Dictionary_Int32Enum__float____ctor(pSVar3,_MI_Dictionary_StatusEffectType__float___ctor__);
  self->statusEffectResistances = pSVar3;
  pSVar3 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_DamageType__float__TypeInfo);
  Dictionary_Int32Enum__float____ctor(pSVar3,_MI_Dictionary_DamageType__float___ctor__);
  self->damageTypeResistances = pSVar3;
  pLVar4 = (List_void *)object_new(_List_string__TypeInfo);
  List_object____ctor(pLVar4,_MI_List_string___ctor__);
  self->frameNames = pLVar4;
  self->idleAnimationFPS = 8;
  self->deathTextureSuffix = _STR___Death_;
  a2 = _MI_Nullable_bool___ctor__;
  self->deathAnimationFPS = 0x24;
  NStack_64.hasValue = false;
  NStack_64.value = false;
  Nullable_bool____ctor((Nullable_int)&NStack_64,false,a2);
  NStack_68.hasValue = false;
  NStack_68.value = false;
  self->faceDirectionOfTravel = NStack_64;
  Nullable_bool____ctor((Nullable_int)&NStack_68,false,_MI_Nullable_bool___ctor__);
  self->disableAlertSprite = NStack_68;
  pLVar2 = (List_int *)object_new(_List_StageType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar2,_MI_List_StageType___ctor__);
  self->bPlaces = pLVar2;
  self_00 = (System_Collections_Generic_HashSet_T_ *)object_new(_HashSet_EnemyType__TypeInfo);
  HashSet_Int32Enum____ctor(self_00,_MI_HashSet_EnemyType___ctor__);
  self->bVariants = self_00;
  self->materialType = 8;
  self->doWiggle = true;
  pLVar2 = (List_int *)object_new(_List_WeaponType__TypeInfo);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar2,_MI_List_WeaponType___ctor__);
  self->extremisCountermeasures = pLVar2;
  uVar1 = _List_string__TypeInfo;
  self->erraticOffsetSpeedMultiplier = 1.25;
  self->erraticChangeTimeMin = 0.5;
  self->erraticChangeTimeMax = 1.5;
  pLVar4 = (List_void *)object_new(uVar1);
  List_object____ctor(pLVar4,_MI_List_string___ctor__);
  self->Internal_FrameNamesAnim = pLVar4;
  pLVar5 = (List_List_void *)object_new(_List_List_string___TypeInfo);
  List_object____ctor(pLVar5,_MI_List_List_string____ctor__);
  self->Internal_IdleAnimFrameNames = pLVar5;
  pLVar5 = (List_List_void *)object_new(_List_List_string___TypeInfo);
  List_object____ctor(pLVar5,_MI_List_List_string____ctor__);
  self->Internal_DeathAnimFrameNames = pLVar5;
  Object___ctor(self,NULL);
  return;
}
//@@ 072e4848 VampireSurvivors.Data.Enemies.ColliderOverride$$.ctor
void ColliderOverride___ctor(ColliderOverride *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 072e4850 VampireSurvivors.Data.Enemies.HitFlashThrottling$$.ctor
void HitFlashThrottling___ctor(HitFlashThrottling *self,void *a1)
{
  self->maxHitTokens = 3.0;
  self->tokenRegenPerSecond = 1.5;
  Object___ctor(self,NULL);
  return;
}
//@@ 072e6298 VampireSurvivors.Data.Characters.CharacterData$$.ctor
void CharacterData___ctor(CharacterData *self,void *a1)
{
  undefined8 uVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar2;
  List_void *pLVar3;
  void *extraout_x1;
  Nullable_int NStack_68;
  if ((bRam000000000864dd0c & 1) == 0) {
    bRam000000000864dd0c = 1;
    a1 = extraout_x1;
  }
  uVar1 = _Dictionary_DamageType__float__TypeInfo;
  self->allowCoopOutline = true;
  self->autoGenIdleAnim = true;
  self->autoGenIdleFrameIndex = 1;
  self->luck = 1.0;
  pSVar2 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)object_new(uVar1,a1);
  Dictionary_Int32Enum__float____ctor(pSVar2,_MI_Dictionary_DamageType__float___ctor__);
  self->damageTypeResistances = pSVar2;
  pSVar2 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_StatusEffectType__float__TypeInfo);
  Dictionary_Int32Enum__float____ctor(pSVar2,_MI_Dictionary_StatusEffectType__float___ctor__);
  self->statusEffectResistances = pSVar2;
  pLVar3 = (List_void *)object_new(_List_string__TypeInfo);
  List_object____ctor(pLVar3,_MI_List_string___ctor__);
  self->exWeapons = pLVar3;
  pLVar3 = (List_void *)object_new(_List_string__TypeInfo);
  List_object____ctor(pLVar3,_MI_List_string___ctor__);
  self->hiddenWeapons = pLVar3;
  pSVar2 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_ItemType__int__TypeInfo);
  Dictionary_Int32Enum__int____ctor(pSVar2,_MI_Dictionary_ItemType__int___ctor__);
  self->itemWeightMultipliers = pSVar2;
  NStack_68.hasValue = false;
  NStack_68._1_3_ = 0;
  NStack_68.value = 0;
  Nullable_int____ctor((Nullable_int)&NStack_68,0,_MI_Nullable_int___ctor__);
  self->allowFootstepAudio = true;
  self->nameIndex = NStack_68;
  Object___ctor(self,NULL);
  return;
}
//@@ 072e65b4 VampireSurvivors.Data.Characters.RacingOffsetData$$.ctor
void RacingOffsetData___ctor(RacingOffsetData *self,void *a1)
{
  Nullable_float NStack_28;
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_28,0.0,_MI_Nullable_float___ctor__);
  self->racingAngle = NStack_28;
  Object___ctor(self,NULL);
  return;
}
//@@ 072e6654 VampireSurvivors.Data.Characters.SineBonusData$$.ctor
void SineBonusData___ctor(SineBonusData *self,void *a1)
{
  undefined8 uVar1;
  uVar1 = NEON_fmov(0x3f800000,4);
  self->duration = 1.0;
  self->min = (float)(int)uVar1;
  self->max = (float)(int)((ulong)uVar1 >> 0x20);
  Object___ctor(self,NULL);
  return;
}
//@@ 072e6994 VampireSurvivors.Data.Characters.Skin$$.ctor
void Skin___ctor(Skin *self,void *a1)
{
  List_void *pLVar1;
  void *extraout_x1;
  if ((bRam000000000864dd0f & 1) == 0) {
    bRam000000000864dd0f = 1;
    a1 = extraout_x1;
  }
  pLVar1 = (List_void *)object_new(_List_string__TypeInfo,a1);
  List_object____ctor(pLVar1,_MI_List_string___ctor__);
  self->exWeapons = pLVar1;
  pLVar1 = (List_void *)object_new(_List_string__TypeInfo);
  List_object____ctor(pLVar1,_MI_List_string___ctor__);
  self->exAccessories = pLVar1;
  pLVar1 = (List_void *)object_new(_List_string__TypeInfo);
  List_object____ctor(pLVar1,_MI_List_string___ctor__);
  self->hiddenWeapons = pLVar1;
  Object___ctor(self,NULL);
  return;
}
//@@ 072e6a64 VampireSurvivors.Data.Characters.SpriteAnims$$.ctor
void SpriteAnims___ctor(SpriteAnims *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 072e6aac VampireSurvivors.Data.Characters.MeleeAttack$$.ctor
void MeleeAttack___ctor(MeleeAttack *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 072e6ae4 VampireSurvivors.Data.Characters.Loadout$$.ctor
void Loadout___ctor(Loadout *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 072e6b2c VampireSurvivors.Data.Characters.OnEveryFollowerAdded$$.ctor
void OnEveryFollowerAdded___ctor
               (OnEveryFollowerAdded *self,void *a1)
{
  self->maxFollowers = 0x7fffffff;
  Object___ctor(self,NULL);
  return;
}
//@@ 072e6bfc VampireSurvivors.Data.Characters.DeathAnim$$.ctor
void DeathAnim___ctor(DeathAnim *self,void *a1)
{
  void *pvVar1;
  pvVar1 = _STR___BDFAFF_;
  self->isLandscape = true;
  self->tintColour = pvVar1;
  self->tintFramesNumber = 4;
  Object___ctor(self,NULL);
  return;
}
//@@ 05ee3cb4 Rewired.Utils.MathTools$$Abs
int MathTools__Abs(int value,void *a1)
{
  System_OverflowException *self;
  System_String *message;
  undefined8 uVar1;
  if (((uint)value >> 7 & 1) == 0) {
    return value;
  }
  if ((value & 0xffU) != 0x80) {
    return -value;
  }
  init_method_metadata(&OverflowException_TypeInfo);
  self = (System_OverflowException *)object_new();
  message = (System_String *)init_method_metadata(&STR__Cannot_compute_absolute_value_of_sbyte_);
  OverflowException___ctor(self,message,NULL);
  uVar1 = init_method_metadata(&MI_Abs__);
  throw_exc(self,uVar1);
}
//@@ 05ee3d1c Rewired.Utils.MathTools$$Abs
short MathTools__Abs(short value,void *a1)
{
  System_OverflowException *self;
  System_String *message;
  undefined8 uVar1;
  if (-1 < value) {
    return value;
  }
  if (value != -0x8000) {
    return -value;
  }
  init_method_metadata(&OverflowException_TypeInfo);
  self = (System_OverflowException *)object_new();
  message = (System_String *)init_method_metadata(&STR__Cannot_compute_absolute_value_of_short_);
  OverflowException___ctor(self,message,NULL);
  uVar1 = init_method_metadata(&MI_Abs__);
  throw_exc(self,uVar1);
}
//@@ 05ee3d84 Rewired.Utils.MathTools$$Abs
int MathTools__Abs(int value,void *a1)
{
  System_OverflowException *self;
  System_String *message;
  undefined8 uVar1;
  if (-1 < value) {
    return value;
  }
  if (value != -0x80000000) {
    return -value;
  }
  init_method_metadata(&OverflowException_TypeInfo);
  self = (System_OverflowException *)object_new();
  message = (System_String *)init_method_metadata(&STR__Cannot_compute_absolute_value_of_int_Mi);
  OverflowException___ctor(self,message,NULL);
  uVar1 = init_method_metadata(&MI_Abs__);
  throw_exc(self,uVar1);
}
//@@ 05ee3dec Rewired.Utils.MathTools$$Abs
longlong MathTools__Abs(longlong value,void *a1)
{
  System_OverflowException *self;
  System_String *message;
  undefined8 uVar1;
  if (-1 < value) {
    return value;
  }
  if (value != -0x8000000000000000) {
    return -value;
  }
  init_method_metadata(&OverflowException_TypeInfo);
  self = (System_OverflowException *)object_new();
  message = (System_String *)init_method_metadata(&STR__Cannot_compute_absolute_value_of_long_M);
  OverflowException___ctor(self,message,NULL);
  uVar1 = init_method_metadata(&MI_Abs__);
  throw_exc(self,uVar1);
}
//@@ 05ee2f24 Rewired.Utils.MathTools$$Abs
float MathTools__Abs(float value,void *a1)
{
  float fVar1;
  fVar1 = -value;
  if (0.0 <= value) {
    fVar1 = value;
  }
  return fVar1;
}
//@@ 05ee3e54 Rewired.Utils.MathTools$$Abs
double MathTools__Abs(double value,void *a1)
{
  double dVar1;
  dVar1 = -value;
  if (0.0 <= value) {
    dVar1 = value;
  }
  return dVar1;
}
//@@ 05ee2b98 Rewired.Utils.MathTools$$Approximately
bool MathTools__Approximately(float a,float b,void *a2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  if (a == b) {
    return true;
  }
  fVar2 = b - a;
  fVar3 = -fVar2;
  if (0.0 <= fVar2) {
    fVar3 = fVar2;
  }
  fVar2 = -a;
  if (0.0 <= a) {
    fVar2 = a;
  }
  fVar1 = -b;
  if (0.0 <= b) {
    fVar1 = b;
  }
  if (fVar2 <= fVar1) {
    fVar2 = fVar1;
  }
  fVar2 = fVar2 * 1e-06;
  if (fVar2 <= 1.12104e-44) {
    fVar2 = 1.12104e-44;
  }
  return fVar3 < fVar2;
}
//@@ 05ee3b84 Rewired.Utils.MathTools$$ApproximatelyZero
bool MathTools__ApproximatelyZero(float a,void *a1)
{
  float fVar1;
  float fVar2;
  if (a == 0.0) {
    return true;
  }
  fVar1 = -a;
  if (0.0 <= a) {
    fVar1 = a;
  }
  fVar2 = fVar1 * 1e-06;
  if (fVar2 <= 1.12104e-44) {
    fVar2 = 1.12104e-44;
  }
  return fVar1 < fVar2;
}
//@@ 05ee3e64 Rewired.Utils.MathTools$$IsZero
bool MathTools__IsZero(float value,void *a1)
{
  float fVar1;
  fVar1 = -value;
  if (0.0 <= value) {
    fVar1 = value;
  }
  return fVar1 < 1e-10;
}
//@@ 05ee3e84 Rewired.Utils.MathTools$$IsZero
bool MathTools__IsZero(float value,float threshold,void *a2)
{
  float fVar1;
  float fVar2;
  fVar2 = -threshold;
  if (0.0 <= threshold) {
    fVar2 = threshold;
  }
  fVar1 = -value;
  if (0.0 <= value) {
    fVar1 = value;
  }
  return fVar1 < fVar2;
}
//@@ 05ee3ea8 Rewired.Utils.MathTools$$IsZero
bool MathTools__IsZero(double value,void *a1)
{
  double dVar1;
  dVar1 = -value;
  if (0.0 <= value) {
    dVar1 = value;
  }
  return dVar1 < 1e-10;
}
//@@ 05ee3ec8 Rewired.Utils.MathTools$$IsZero
bool MathTools__IsZero(double value,double threshold,void *a2)
{
  double dVar1;
  double dVar2;
  dVar2 = -threshold;
  if (0.0 <= threshold) {
    dVar2 = threshold;
  }
  dVar1 = -value;
  if (0.0 <= value) {
    dVar1 = value;
  }
  return dVar1 < dVar2;
}
//@@ 05ee3eec Rewired.Utils.MathTools$$IsExactlyEqual
bool MathTools__IsExactlyEqual(float a,float b,void *a2)
{
  bool bVar1;
  bool bVar2;
  float fVar3;
  fVar3 = b + -1.4013e-45;
  bVar1 = false;
  bVar2 = true;
  if (a <= b + 1.4013e-45) {
    bVar1 = false;
    bVar2 = true;
    if (!NAN(fVar3) && !NAN(a)) {
      bVar1 = fVar3 == a;
      bVar2 = a <= fVar3;
    }
  }
  return !bVar2 || bVar1;
}
//@@ 05ee3f14 Rewired.Utils.MathTools$$IsExactlyEqual
bool MathTools__IsExactlyEqual(double a,double b,void *a2)
{
  return a <= b + 4.94065645841247e-324 && b + -4.94065645841247e-324 <= a;
}
//@@ 05ee3f40 Rewired.Utils.MathTools$$IsNear
bool MathTools__IsNear(float value,float targetValue,void *a2)
{
  bool bVar1;
  float fVar2;
  fVar2 = value - targetValue;
  bVar1 = -0.0001 <= fVar2;
  if (0.0 <= fVar2) {
    bVar1 = fVar2 <= 0.0001;
  }
  return bVar1;
}
//@@ 05ee3f70 Rewired.Utils.MathTools$$IsNear
bool MathTools__IsNear(float value,float targetValue,float threshold,void *a3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  fVar2 = value - targetValue;
  fVar3 = -threshold;
  if (0.0 <= threshold) {
    fVar3 = threshold;
  }
  fVar1 = -fVar2;
  if (0.0 <= fVar2) {
    fVar1 = fVar2;
  }
  return fVar1 <= fVar3;
}
//@@ 05ee3fa0 Rewired.Utils.MathTools$$IsNearZero
bool MathTools__IsNearZero(float value,void *a1)
{
  bool bVar1;
  bVar1 = -0.0001 <= value;
  if (0.0 <= value) {
    bVar1 = value <= 0.0001;
  }
  return bVar1;
}
//@@ 05ee3bfc Rewired.Utils.MathTools$$IsNearZero
bool MathTools__IsNearZero(float value,float threshold,void *a2)
{
  float fVar1;
  float fVar2;
  fVar2 = -threshold;
  if (0.0 <= threshold) {
    fVar2 = threshold;
  }
  fVar1 = -value;
  if (0.0 <= value) {
    fVar1 = value;
  }
  return fVar1 <= fVar2;
}
//@@ 05ee3fcc Rewired.Utils.MathTools$$IsNearOrWholeNumber
bool MathTools__IsNearOrWholeNumber(float value,void *a1)
{
  float fVar1;
  float value_00;
  value_00 = -value;
  if (0.0 <= value) {
    value_00 = value;
  }
  fVar1 = MathTools__Ceil(value_00,a1);
  return fVar1 - value_00 <= 0.0001;
}
//@@ 05ee4064 Rewired.Utils.MathTools$$IsNearOrWholeNumber
bool MathTools__IsNearOrWholeNumber(float value,float threshold,void *a2)
{
  float fVar1;
  float value_00;
  float fVar2;
  fVar2 = -threshold;
  if (0.0 <= threshold) {
    fVar2 = threshold;
  }
  value_00 = -value;
  if (0.0 <= value) {
    value_00 = value;
  }
  fVar1 = MathTools__Ceil(value_00,a2);
  return fVar1 - value_00 <= fVar2;
}
//@@ 05ee40a4 Rewired.Utils.MathTools$$IsNearOrWholeNumber
bool MathTools__IsNearOrWholeNumber(float value,void *number,void *a2)
{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float value_00;
  value_00 = -value;
  if (0.0 <= value) {
    value_00 = value;
  }
  iVar2 = MathTools__RoundToInt(value_00,number);
  fVar3 = value_00 - (float)iVar2;
  fVar4 = -fVar3;
  if (0.0 <= fVar3) {
    fVar4 = fVar3;
  }
  iVar1 = -iVar2;
  if (0.0 <= value_00) {
    iVar1 = iVar2;
  }
  *(int *)number = iVar1;
  return fVar4 <= 0.0001;
}
//@@ 05ee41dc Rewired.Utils.MathTools$$IsNearOrWholeNumber
bool MathTools__IsNearOrWholeNumber(float value,void *number,float threshold,void *a3)
{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float value_00;
  float fVar5;
  fVar5 = -threshold;
  if (0.0 <= threshold) {
    fVar5 = threshold;
  }
  value_00 = -value;
  if (0.0 <= value) {
    value_00 = value;
  }
  iVar2 = MathTools__RoundToInt(value_00,number);
  fVar3 = value_00 - (float)iVar2;
  fVar4 = -fVar3;
  if (0.0 <= fVar3) {
    fVar4 = fVar3;
  }
  iVar1 = -iVar2;
  if (0.0 <= value_00) {
    iVar1 = iVar2;
  }
  *(int *)number = iVar1;
  return fVar4 <= fVar5;
}
//@@ 05ee423c Rewired.Utils.MathTools$$RoundOffIfNearWholeNumber
float MathTools__RoundOffIfNearWholeNumber(float value,void *a1)
{
  void *a1_00;
  float fVar1;
  float fVar2;
  fVar2 = -value;
  if (0.0 <= value) {
    fVar2 = value;
  }
  fVar1 = MathTools__Ceil(fVar2,a1);
  if (0.0001 < fVar1 - fVar2) {
    return value;
  }
  fVar2 = MathTools__Round(value,a1_00);
  return fVar2;
}
//@@ 05ee4358 Rewired.Utils.MathTools$$RoundOffIfNearWholeNumber
float MathTools__RoundOffIfNearWholeNumber(float value,float threshold,void *a2)
{
  void *a1;
  float fVar1;
  float fVar2;
  float fVar3;
  fVar2 = -threshold;
  if (0.0 <= threshold) {
    fVar2 = threshold;
  }
  fVar3 = -fVar2;
  if (0.0 <= fVar2) {
    fVar3 = fVar2;
  }
  fVar2 = -value;
  if (0.0 <= value) {
    fVar2 = value;
  }
  fVar1 = MathTools__Ceil(fVar2,a2);
  if (fVar3 < fVar1 - fVar2) {
    return value;
  }
  fVar2 = MathTools__Round(value,a1);
  return fVar2;
}
//@@ 05ee43c8 Rewired.Utils.MathTools$$IsEven
bool MathTools__IsEven(int value,void *a1)
{
  return (value & 1U) == 0;
}
//@@ 05ee2bfc Rewired.Utils.MathTools$$ValueInNewRange
float MathTools__ValueInNewRange
                (float oldValue,float oldMin,float oldMax,float newMin,float newMax,bool clamp,
                void *a6)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  fVar1 = oldValue;
  if (clamp) {
    fVar2 = oldValue;
    if (oldMax < oldValue) {
      fVar2 = oldMax;
    }
    fVar1 = oldMin;
    if (oldMin <= oldValue) {
      fVar1 = fVar2;
    }
  }
  fVar2 = oldMax - oldMin;
  if (fVar2 != 0.0) {
    fVar3 = 0.0 - fVar2;
    fVar4 = -fVar3;
    if (0.0 <= fVar3) {
      fVar4 = fVar3;
    }
    fVar3 = -fVar2;
    if (0.0 <= fVar2) {
      fVar3 = fVar2;
    }
    fVar3 = fVar3 * 1e-06;
    if (fVar3 <= 1.12104e-44) {
      fVar3 = 1.12104e-44;
    }
    if (fVar3 <= fVar4) {
      newMin = ((newMax - newMin) * (fVar1 - oldMin)) / fVar2 + newMin;
    }
  }
  return newMin;
}
//@@ 05ee2d3c Rewired.Utils.MathTools$$ValueInNewRange
float MathTools__ValueInNewRange
                (float oldValue,float oldMin,float oldMax,float newMin,float newMax,void *a5)
{
  void *in_x1;
  float fVar1;
  fVar1 = MathTools__ValueInNewRange(oldValue,oldMin,oldMax,newMin,newMax,true,in_x1);
  return fVar1;
}
//@@ 05ee43d4 Rewired.Utils.MathTools$$ValueInNewRange
int MathTools__ValueInNewRange(int oldValue,int oldMin,int oldMax,int newMin,int newMax,void *a5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  iVar3 = oldMax - oldMin;
  if (iVar3 != 0) {
    iVar2 = oldValue;
    if (oldMax <= oldValue) {
      iVar2 = oldMax;
    }
    iVar1 = 0;
    if (oldMin <= oldValue) {
      iVar1 = iVar2 - oldMin;
    }
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = ((newMax - newMin) * iVar1) / iVar3;
    }
    newMin = iVar2 + newMin;
  }
  return newMin;
}
//@@ 05ee4408 Rewired.Utils.MathTools$$Max
int MathTools__Max(int a,int b,void *a2)
{
  int iVar1;
  iVar1 = (int)(char)a;
  if ((int)(char)a <= (int)(char)b) {
    iVar1 = (int)(char)b;
  }
  return iVar1;
}
//@@ 05ee441c Rewired.Utils.MathTools$$Max
byte MathTools__Max(byte a,byte b,void *a2)
{
  if (a <= b) {
    a = b;
  }
  return a;
}
//@@ 05ee4430 Rewired.Utils.MathTools$$Max
short MathTools__Max(short a,short b,void *a2)
{
  if (a <= b) {
    a = b;
  }
  return a;
}
//@@ 05ee4444 Rewired.Utils.MathTools$$Max
ushort MathTools__Max(ushort a,ushort b,void *a2)
{
  if (a <= b) {
    a = b;
  }
  return a;
}
//@@ 05ee4458 Rewired.Utils.MathTools$$Max
int MathTools__Max(int a,int b,void *a2)
{
  if (a <= b) {
    a = b;
  }
  return a;
}
//@@ 05ee4464 Rewired.Utils.MathTools$$Max
uint MathTools__Max(uint a,uint b,void *a2)
{
  if (a <= b) {
    a = b;
  }
  return a;
}
//@@ 05ee4470 Rewired.Utils.MathTools$$Max
longlong MathTools__Max(longlong a,longlong b,void *a2)
{
  if (a <= b) {
    a = b;
  }
  return a;
}
//@@ 05ee447c Rewired.Utils.MathTools$$Max
ulonglong MathTools__Max(ulonglong a,ulonglong b,void *a2)
{
  if (a <= b) {
    a = b;
  }
  return a;
}
//@@ 05ee4488 Rewired.Utils.MathTools$$Max
float MathTools__Max(float a,float b,void *a2)
{
  if (a < b) {
    a = b;
  }
  return a;
}
//@@ 05ee4494 Rewired.Utils.MathTools$$Max
double MathTools__Max(double a,double b,void *a2)
{
  if (a < b) {
    a = b;
  }
  return a;
}
//@@ 05ee44a0 Rewired.Utils.MathTools$$Min
int MathTools__Min(int a,int b,void *a2)
{
  int iVar1;
  iVar1 = (int)(char)a;
  if ((int)(char)b <= (int)(char)a) {
    iVar1 = (int)(char)b;
  }
  return iVar1;
}
//@@ 05ee44b4 Rewired.Utils.MathTools$$Min
byte MathTools__Min(byte a,byte b,void *a2)
{
  if (b <= a) {
    a = b;
  }
  return a;
}
//@@ 05ee44c8 Rewired.Utils.MathTools$$Min
short MathTools__Min(short a,short b,void *a2)
{
  if (b <= a) {
    a = b;
  }
  return a;
}
//@@ 05ee44dc Rewired.Utils.MathTools$$Min
ushort MathTools__Min(ushort a,ushort b,void *a2)
{
  if (b <= a) {
    a = b;
  }
  return a;
}
//@@ 05ee44f0 Rewired.Utils.MathTools$$Min
int MathTools__Min(int a,int b,void *a2)
{
  if (b <= a) {
    a = b;
  }
  return a;
}
//@@ 05ee44fc Rewired.Utils.MathTools$$Min
uint MathTools__Min(uint a,uint b,void *a2)
{
  if (b <= a) {
    a = b;
  }
  return a;
}
//@@ 05ee4508 Rewired.Utils.MathTools$$Min
longlong MathTools__Min(longlong a,longlong b,void *a2)
{
  if (b <= a) {
    a = b;
  }
  return a;
}
//@@ 05ee4514 Rewired.Utils.MathTools$$Min
ulonglong MathTools__Min(ulonglong a,ulonglong b,void *a2)
{
  if (b <= a) {
    a = b;
  }
  return a;
}
//@@ 05ee4520 Rewired.Utils.MathTools$$Min
float MathTools__Min(float a,float b,void *a2)
{
  if (b < a) {
    a = b;
  }
  return a;
}
//@@ 05ee452c Rewired.Utils.MathTools$$Min
double MathTools__Min(double a,double b,void *a2)
{
  if (b < a) {
    a = b;
  }
  return a;
}
//@@ 05ee4538 Rewired.Utils.MathTools$$MaxMagnitude
int MathTools__MaxMagnitude(int a,int b,void *a2)
{
  char cVar1;
  char cVar2;
  char cVar3;
  cVar2 = (char)a;
  cVar3 = (char)b;
  cVar1 = -cVar2;
  if (-1 < cVar2) {
    cVar1 = cVar2;
  }
  cVar2 = -cVar3;
  if (-1 < cVar3) {
    cVar2 = cVar3;
  }
  if (cVar2 <= cVar1) {
    b = a;
  }
  return b;
}
//@@ 05ee4560 Rewired.Utils.MathTools$$MaxMagnitude
byte MathTools__MaxMagnitude(byte a,byte b,void *a2)
{
  if (a <= b) {
    a = b;
  }
  return a;
}
//@@ 05ee4574 Rewired.Utils.MathTools$$MaxMagnitude
short MathTools__MaxMagnitude(short a,short b,void *a2)
{
  short sVar1;
  short sVar2;
  sVar1 = -a;
  if (-1 < a) {
    sVar1 = a;
  }
  sVar2 = -b;
  if (-1 < b) {
    sVar2 = b;
  }
  if (sVar2 <= sVar1) {
    b = a;
  }
  return b;
}
//@@ 05ee459c Rewired.Utils.MathTools$$MaxMagnitude
ushort MathTools__MaxMagnitude(ushort a,ushort b,void *a2)
{
  if (a <= b) {
    a = b;
  }
  return a;
}
//@@ 05ee45b0 Rewired.Utils.MathTools$$MaxMagnitude
int MathTools__MaxMagnitude(int a,int b,void *a2)
{
  int iVar1;
  int iVar2;
  iVar1 = -a;
  if (-1 < a) {
    iVar1 = a;
  }
  iVar2 = -b;
  if (-1 < b) {
    iVar2 = b;
  }
  if (iVar2 <= iVar1) {
    b = a;
  }
  return b;
}
//@@ 05ee45cc Rewired.Utils.MathTools$$MaxMagnitude
uint MathTools__MaxMagnitude(uint a,uint b,void *a2)
{
  if (a <= b) {
    a = b;
  }
  return a;
}
//@@ 05ee45d8 Rewired.Utils.MathTools$$MaxMagnitude
longlong MathTools__MaxMagnitude(longlong a,longlong b,void *a2)
{
  long lVar1;
  long lVar2;
  lVar1 = -a;
  if (-1 < a) {
    lVar1 = a;
  }
  lVar2 = -b;
  if (-1 < b) {
    lVar2 = b;
  }
  if (lVar2 <= lVar1) {
    b = a;
  }
  return b;
}
//@@ 05ee45f4 Rewired.Utils.MathTools$$MaxMagnitude
ulonglong MathTools__MaxMagnitude(ulonglong a,ulonglong b,void *a2)
{
  if (a <= b) {
    a = b;
  }
  return a;
}
//@@ 05ee4600 Rewired.Utils.MathTools$$MaxMagnitude
float MathTools__MaxMagnitude(float a,float b,void *a2)
{
  float fVar1;
  float fVar2;
  fVar1 = -a;
  if (0.0 <= a) {
    fVar1 = a;
  }
  fVar2 = -b;
  if (0.0 <= b) {
    fVar2 = b;
  }
  if (fVar1 < fVar2) {
    a = b;
  }
  return a;
}
//@@ 05ee4624 Rewired.Utils.MathTools$$MaxMagnitude
double MathTools__MaxMagnitude(double a,double b,void *a2)
{
  double dVar1;
  double dVar2;
  dVar1 = -a;
  if (0.0 <= a) {
    dVar1 = a;
  }
  dVar2 = -b;
  if (0.0 <= b) {
    dVar2 = b;
  }
  if (dVar1 < dVar2) {
    a = b;
  }
  return a;
}
//@@ 05ee4648 Rewired.Utils.MathTools$$MinMagnitude
int MathTools__MinMagnitude(int a,int b,void *a2)
{
  char cVar1;
  char cVar2;
  char cVar3;
  cVar2 = (char)a;
  cVar3 = (char)b;
  cVar1 = -cVar2;
  if (-1 < cVar2) {
    cVar1 = cVar2;
  }
  cVar2 = -cVar3;
  if (-1 < cVar3) {
    cVar2 = cVar3;
  }
  if (cVar1 <= cVar2) {
    b = a;
  }
  return b;
}
//@@ 05ee4670 Rewired.Utils.MathTools$$MinMagnitude
byte MathTools__MinMagnitude(byte a,byte b,void *a2)
{
  if (b <= a) {
    a = b;
  }
  return a;
}
//@@ 05ee4684 Rewired.Utils.MathTools$$MinMagnitude
short MathTools__MinMagnitude(short a,short b,void *a2)
{
  short sVar1;
  short sVar2;
  sVar1 = -a;
  if (-1 < a) {
    sVar1 = a;
  }
  sVar2 = -b;
  if (-1 < b) {
    sVar2 = b;
  }
  if (sVar1 <= sVar2) {
    b = a;
  }
  return b;
}
//@@ 05ee46ac Rewired.Utils.MathTools$$MinMagnitude
ushort MathTools__MinMagnitude(ushort a,ushort b,void *a2)
{
  if (b <= a) {
    a = b;
  }
  return a;
}
//@@ 05ee46c0 Rewired.Utils.MathTools$$MinMagnitude
int MathTools__MinMagnitude(int a,int b,void *a2)
{
  int iVar1;
  int iVar2;
  iVar1 = -a;
  if (-1 < a) {
    iVar1 = a;
  }
  iVar2 = -b;
  if (-1 < b) {
    iVar2 = b;
  }
  if (iVar1 <= iVar2) {
    b = a;
  }
  return b;
}
//@@ 05ee46dc Rewired.Utils.MathTools$$MinMagnitude
uint MathTools__MinMagnitude(uint a,uint b,void *a2)
{
  if (b <= a) {
    a = b;
  }
  return a;
}
//@@ 05ee46e8 Rewired.Utils.MathTools$$MinMagnitude
longlong MathTools__MinMagnitude(longlong a,longlong b,void *a2)
{
  long lVar1;
  long lVar2;
  lVar1 = -a;
  if (-1 < a) {
    lVar1 = a;
  }
  lVar2 = -b;
  if (-1 < b) {
    lVar2 = b;
  }
  if (lVar1 <= lVar2) {
    b = a;
  }
  return b;
}
//@@ 05ee4704 Rewired.Utils.MathTools$$MinMagnitude
ulonglong MathTools__MinMagnitude(ulonglong a,ulonglong b,void *a2)
{
  if (b <= a) {
    a = b;
  }
  return a;
}
//@@ 05ee4710 Rewired.Utils.MathTools$$MinMagnitude
float MathTools__MinMagnitude(float a,float b,void *a2)
{
  float fVar1;
  float fVar2;
  fVar1 = -a;
  if (0.0 <= a) {
    fVar1 = a;
  }
  fVar2 = -b;
  if (0.0 <= b) {
    fVar2 = b;
  }
  if (fVar2 < fVar1) {
    a = b;
  }
  return a;
}
//@@ 05ee4734 Rewired.Utils.MathTools$$MinMagnitude
double MathTools__MinMagnitude(double a,double b,void *a2)
{
  double dVar1;
  double dVar2;
  dVar1 = -a;
  if (0.0 <= a) {
    dVar1 = a;
  }
  dVar2 = -b;
  if (0.0 <= b) {
    dVar2 = b;
  }
  if (dVar2 < dVar1) {
    a = b;
  }
  return a;
}
//@@ 05ee4758 Rewired.Utils.MathTools$$IsMoreMagnitudeOrEqual
bool MathTools__IsMoreMagnitudeOrEqual(int a,int b,void *a2)
{
  char cVar1;
  char cVar2;
  char cVar3;
  cVar2 = (char)a;
  cVar3 = (char)b;
  cVar1 = -cVar2;
  if (-1 < cVar2) {
    cVar1 = cVar2;
  }
  cVar2 = -cVar3;
  if (-1 < cVar3) {
    cVar2 = cVar3;
  }
  return cVar2 <= cVar1;
}
//@@ 05ee4780 Rewired.Utils.MathTools$$IsMoreMagnitudeOrEqual
bool MathTools__IsMoreMagnitudeOrEqual(byte a,byte b,void *a2)
{
  return b <= a;
}
//@@ 05ee4790 Rewired.Utils.MathTools$$IsMoreMagnitudeOrEqual
bool MathTools__IsMoreMagnitudeOrEqual(short a,short b,void *a2)
{
  short sVar1;
  short sVar2;
  sVar1 = -a;
  if (-1 < a) {
    sVar1 = a;
  }
  sVar2 = -b;
  if (-1 < b) {
    sVar2 = b;
  }
  return sVar2 <= sVar1;
}
//@@ 05ee47b8 Rewired.Utils.MathTools$$IsMoreMagnitudeOrEqual
bool MathTools__IsMoreMagnitudeOrEqual(ushort a,ushort b,void *a2)
{
  return b <= a;
}
//@@ 05ee47c8 Rewired.Utils.MathTools$$IsMoreMagnitudeOrEqual
bool MathTools__IsMoreMagnitudeOrEqual(int a,int b,void *a2)
{
  int iVar1;
  int iVar2;
  iVar1 = -a;
  if (-1 < a) {
    iVar1 = a;
  }
  iVar2 = -b;
  if (-1 < b) {
    iVar2 = b;
  }
  return iVar2 <= iVar1;
}
//@@ 05ee47e4 Rewired.Utils.MathTools$$IsMoreMagnitudeOrEqual
bool MathTools__IsMoreMagnitudeOrEqual(uint a,uint b,void *a2)
{
  return b <= a;
}
//@@ 05ee47f0 Rewired.Utils.MathTools$$IsMoreMagnitudeOrEqual
bool MathTools__IsMoreMagnitudeOrEqual(longlong a,longlong b,void *a2)
{
  long lVar1;
  long lVar2;
  lVar1 = -a;
  if (-1 < a) {
    lVar1 = a;
  }
  lVar2 = -b;
  if (-1 < b) {
    lVar2 = b;
  }
  return lVar2 <= lVar1;
}
//@@ 05ee480c Rewired.Utils.MathTools$$IsMoreMagnitudeOrEqual
bool MathTools__IsMoreMagnitudeOrEqual(ulonglong a,ulonglong b,void *a2)
{
  return b <= a;
}
//@@ 05ee4818 Rewired.Utils.MathTools$$IsMoreMagnitudeOrEqual
bool MathTools__IsMoreMagnitudeOrEqual(float a,float b,void *a2)
{
  float fVar1;
  float fVar2;
  fVar1 = -a;
  if (0.0 <= a) {
    fVar1 = a;
  }
  fVar2 = -b;
  if (0.0 <= b) {
    fVar2 = b;
  }
  return fVar2 <= fVar1;
}
//@@ 05ee483c Rewired.Utils.MathTools$$IsMoreMagnitudeOrEqual
bool MathTools__IsMoreMagnitudeOrEqual(double a,double b,void *a2)
{
  double dVar1;
  double dVar2;
  dVar1 = -a;
  if (0.0 <= a) {
    dVar1 = a;
  }
  dVar2 = -b;
  if (0.0 <= b) {
    dVar2 = b;
  }
  return dVar2 <= dVar1;
}
//@@ 05ee4860 Rewired.Utils.MathTools$$IsLessMagnitudeOrEqual
bool MathTools__IsLessMagnitudeOrEqual(int a,int b,void *a2)
{
  char cVar1;
  char cVar2;
  char cVar3;
  cVar2 = (char)a;
  cVar3 = (char)b;
  cVar1 = -cVar2;
  if (-1 < cVar2) {
    cVar1 = cVar2;
  }
  cVar2 = -cVar3;
  if (-1 < cVar3) {
    cVar2 = cVar3;
  }
  return cVar1 <= cVar2;
}
//@@ 05ee4888 Rewired.Utils.MathTools$$IsLessMagnitudeOrEqual
bool MathTools__IsLessMagnitudeOrEqual(byte a,byte b,void *a2)
{
  return a <= b;
}
//@@ 05ee4898 Rewired.Utils.MathTools$$IsLessMagnitudeOrEqual
bool MathTools__IsLessMagnitudeOrEqual(short a,short b,void *a2)
{
  short sVar1;
  short sVar2;
  sVar1 = -a;
  if (-1 < a) {
    sVar1 = a;
  }
  sVar2 = -b;
  if (-1 < b) {
    sVar2 = b;
  }
  return sVar1 <= sVar2;
}
//@@ 05ee48c0 Rewired.Utils.MathTools$$IsLessMagnitudeOrEqual
bool MathTools__IsLessMagnitudeOrEqual(ushort a,ushort b,void *a2)
{
  return a <= b;
}
//@@ 05ee48d0 Rewired.Utils.MathTools$$IsLessMagnitudeOrEqual
bool MathTools__IsLessMagnitudeOrEqual(int a,int b,void *a2)
{
  int iVar1;
  int iVar2;
  iVar1 = -a;
  if (-1 < a) {
    iVar1 = a;
  }
  iVar2 = -b;
  if (-1 < b) {
    iVar2 = b;
  }
  return iVar1 <= iVar2;
}
//@@ 05ee48ec Rewired.Utils.MathTools$$IsLessMagnitudeOrEqual
bool MathTools__IsLessMagnitudeOrEqual(uint a,uint b,void *a2)
{
  return a <= b;
}
//@@ 05ee48f8 Rewired.Utils.MathTools$$IsLessMagnitudeOrEqual
bool MathTools__IsLessMagnitudeOrEqual(longlong a,longlong b,void *a2)
{
  long lVar1;
  long lVar2;
  lVar1 = -a;
  if (-1 < a) {
    lVar1 = a;
  }
  lVar2 = -b;
  if (-1 < b) {
    lVar2 = b;
  }
  return lVar1 <= lVar2;
}
//@@ 05ee4914 Rewired.Utils.MathTools$$IsLessMagnitudeOrEqual
bool MathTools__IsLessMagnitudeOrEqual(ulonglong a,ulonglong b,void *a2)
{
  return a <= b;
}
//@@ 05ee4920 Rewired.Utils.MathTools$$IsLessMagnitudeOrEqual
bool MathTools__IsLessMagnitudeOrEqual(float a,float b,void *a2)
{
  float fVar1;
  float fVar2;
  fVar1 = -a;
  if (0.0 <= a) {
    fVar1 = a;
  }
  fVar2 = -b;
  if (0.0 <= b) {
    fVar2 = b;
  }
  return fVar1 <= fVar2;
}
//@@ 05ee4944 Rewired.Utils.MathTools$$IsLessMagnitudeOrEqual
bool MathTools__IsLessMagnitudeOrEqual(double a,double b,void *a2)
{
  double dVar1;
  double dVar2;
  dVar1 = -a;
  if (0.0 <= a) {
    dVar1 = a;
  }
  dVar2 = -b;
  if (0.0 <= b) {
    dVar2 = b;
  }
  return dVar1 <= dVar2;
}
//@@ 05ee4968 Rewired.Utils.MathTools$$Clamp
byte MathTools__Clamp(byte value,byte min,byte max,void *a3)
{
  byte bVar1;
  bVar1 = value;
  if (max <= value) {
    bVar1 = max;
  }
  if (min <= value) {
    min = bVar1;
  }
  return min;
}
//@@ 05ee4984 Rewired.Utils.MathTools$$Clamp
int MathTools__Clamp(int value,int min,int max,void *a3)
{
  int iVar1;
  int iVar2;
  iVar2 = (int)(char)value;
  iVar1 = iVar2;
  if ((char)max <= iVar2) {
    iVar1 = (int)(char)max;
  }
  if ((char)min <= iVar2) {
    min = iVar1;
  }
  return min;
}
//@@ 05ee49a0 Rewired.Utils.MathTools$$Clamp
short MathTools__Clamp(short value,short min,short max,void *a3)
{
  short sVar1;
  sVar1 = value;
  if (max <= value) {
    sVar1 = max;
  }
  if (min <= value) {
    min = sVar1;
  }
  return min;
}
//@@ 05ee49bc Rewired.Utils.MathTools$$Clamp
ushort MathTools__Clamp(ushort value,ushort min,ushort max,void *a3)
{
  ushort uVar1;
  uVar1 = value;
  if (max <= value) {
    uVar1 = max;
  }
  if (min <= value) {
    min = uVar1;
  }
  return min;
}
//@@ 05ee49d8 Rewired.Utils.MathTools$$Clamp
int MathTools__Clamp(int value,int min,int max,void *a3)
{
  int iVar1;
  iVar1 = value;
  if (max <= value) {
    iVar1 = max;
  }
  if (min <= value) {
    min = iVar1;
  }
  return min;
}
//@@ 05ee49ec Rewired.Utils.MathTools$$Clamp
uint MathTools__Clamp(uint value,uint min,uint max,void *a3)
{
  uint uVar1;
  uVar1 = value;
  if (max <= value) {
    uVar1 = max;
  }
  if (min <= value) {
    min = uVar1;
  }
  return min;
}
//@@ 05ee4a00 Rewired.Utils.MathTools$$Clamp
longlong MathTools__Clamp(longlong value,longlong min,longlong max,void *a3)
{
  longlong lVar1;
  lVar1 = value;
  if (max <= value) {
    lVar1 = max;
  }
  if (min <= value) {
    min = lVar1;
  }
  return min;
}
//@@ 05ee4a14 Rewired.Utils.MathTools$$Clamp
ulonglong MathTools__Clamp(ulonglong value,ulonglong min,ulonglong max,void *a3)
{
  ulonglong uVar1;
  uVar1 = value;
  if (max <= value) {
    uVar1 = max;
  }
  if (min <= value) {
    min = uVar1;
  }
  return min;
}
//@@ 05ee3414 Rewired.Utils.MathTools$$Clamp
float MathTools__Clamp(float value,float min,float max,void *a3)
{
  if ((min <= value) && (min = max, value <= max)) {
    min = value;
  }
  return min;
}
//@@ 05ee4a28 Rewired.Utils.MathTools$$Clamp
double MathTools__Clamp(double value,double min,double max,void *a3)
{
  if ((min <= value) && (min = max, value <= max)) {
    min = value;
  }
  return min;
}
//@@ 05ee3750 Rewired.Utils.MathTools$$Clamp01
float MathTools__Clamp01(float value,void *a1)
{
  float fVar1;
  fVar1 = 0.0;
  if ((0.0 <= value) && (fVar1 = 1.0, value <= 1.0)) {
    fVar1 = value;
  }
  return fVar1;
}
//@@ 05ee4a48 Rewired.Utils.MathTools$$ClampAngle360
float MathTools__ClampAngle360(float angle,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  fVar2 = -angle;
  if (0.0 <= angle) {
    fVar2 = angle;
  }
  fVar4 = angle;
  if (360.0 <= fVar2) {
    fVar1 = MathTools__Floor(fVar2 / 360.0,a1);
    fVar3 = fVar2 / 360.0 - fVar1;
    if (fVar3 == 0.0) {
      return 0.0;
    }
    if (0.0 < fVar3) {
      fVar2 = fVar2 + fVar1 * -360.0;
      fVar4 = -fVar2;
      if (0.0 <= angle) {
        fVar4 = fVar2;
      }
    }
  }
  if (fVar4 < 0.0) {
    fVar4 = fVar4 + 360.0;
  }
  return fVar4;
}
//@@ 05ee4b38 Rewired.Utils.MathTools$$ReverseAngleRotationDirection
float MathTools__ReverseAngleRotationDirection(float angle,void *a1)
{
  float fVar1;
  if (angle == 0.0) {
    fVar1 = 180.0;
  }
  else {
    fVar1 = 0.0;
    if (angle != 180.0) {
      fVar1 = (360.0 - angle) + 180.0;
    }
  }
  return fVar1;
}
//@@ 05ee4b7c Rewired.Utils.MathTools$$AngleIsNear
bool MathTools__AngleIsNear(float angle,float targetAngle,float threshold,void *a3)
{
  bool bVar1;
  float fVar2;
  fVar2 = ABS(threshold);
  if (0.0 <= threshold) {
    fVar2 = threshold;
  }
  bVar1 = MathTools__AngleIsBetween(angle,targetAngle - fVar2,fVar2 + targetAngle,a3);
  return bVar1;
}
//@@ 05ee4b98 Rewired.Utils.MathTools$$AngleIsBetween
bool MathTools__AngleIsBetween(float angle,float min,float max,void *a3)
{
  bool bVar1;
  void *a1;
  void *a1_00;
  float fVar2;
  float fVar3;
  float fVar4;
  fVar2 = MathTools__ClampAngle360(angle,a3);
  fVar3 = MathTools__ClampAngle360(min,a1);
  fVar4 = MathTools__ClampAngle360(max,a1_00);
  bVar1 = fVar3 <= fVar2 || fVar2 <= fVar4;
  if (fVar3 < fVar4) {
    bVar1 = fVar3 <= fVar2 && fVar2 <= fVar4;
  }
  return bVar1;
}
//@@ 05ee4c04 Rewired.Utils.MathTools$$bZmVtrQNPaWsvhZfyRMKlYHQANzl
bool MathTools__bZmVtrQNPaWsvhZfyRMKlYHQANzl(void)
{
  uint in_w0;
  uint in_w1;
  return (in_w1 & in_w0) != 0;
}
//@@ 05ee4c10 Rewired.Utils.MathTools$$IntPow
int MathTools__IntPow(int x,uint pow,void *a2)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  if (pow != 0) {
    iVar3 = 1;
    do {
      iVar2 = x;
      if ((pow & 1) == 0) {
        iVar2 = 1;
      }
      x = x * x;
      iVar3 = iVar2 * iVar3;
      bVar1 = 1 < pow;
      pow = pow >> 1;
    } while (bVar1);
    return iVar3;
  }
  return 1;
}
//@@ 05ee4c48 Rewired.Utils.MathTools$$RoundUpToPowerOf2
uint MathTools__RoundUpToPowerOf2(uint value,void *a1)
{
  uint uVar1;
  if (value != 0) {
    uVar1 = value - 1 | value - 1 >> 1;
    uVar1 = uVar1 | uVar1 >> 2;
    uVar1 = uVar1 | uVar1 >> 4;
    uVar1 = uVar1 | uVar1 >> 8;
    return (uVar1 | uVar1 >> 0x10) + 1;
  }
  return 1;
}
//@@ 05ee4c74 Rewired.Utils.MathTools$$BooleanToSign
float MathTools__BooleanToSign(bool b,void *a1)
{
  float fVar1;
  fVar1 = 1.0;
  if (!b) {
    fVar1 = -1.0;
  }
  return fVar1;
}
//@@ 05ee4c88 Rewired.Utils.MathTools$$SignToBoolean
bool MathTools__SignToBoolean(float sign,void *a1)
{
  return 1.0 <= sign;
}
//@@ 05ee4c98 Rewired.Utils.MathTools$$Sin
float MathTools__Sin(float value,void *a1)
{
  double dVar1;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar1 = (double)func_0x07bc5d30((double)value);
  return (float)dVar1;
}
//@@ 05ee4cfc Rewired.Utils.MathTools$$Cos
float MathTools__Cos(float value,void *a1)
{
  double dVar1;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar1 = (double)func_0x07bc5d40((double)value);
  return (float)dVar1;
}
//@@ 05ee4d60 Rewired.Utils.MathTools$$Tan
float MathTools__Tan(float value,void *a1)
{
  double dVar1;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar1 = (double)func_0x07bc5da0((double)value);
  return (float)dVar1;
}
//@@ 05ee4dc4 Rewired.Utils.MathTools$$Asin
float MathTools__Asin(float value,void *a1)
{
  double dVar1;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar1 = (double)func_0x07bc5d50((double)value);
  return (float)dVar1;
}
//@@ 05ee4e28 Rewired.Utils.MathTools$$Acos
float MathTools__Acos(float value,void *a1)
{
  double dVar1;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar1 = (double)func_0x07bc5d00((double)value);
  return (float)dVar1;
}
//@@ 05ee4e8c Rewired.Utils.MathTools$$Atan
float MathTools__Atan(float value,void *a1)
{
  double dVar1;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar1 = (double)func_0x07bc5f70((double)value);
  return (float)dVar1;
}
//@@ 05ee4ef0 Rewired.Utils.MathTools$$Atan2
float MathTools__Atan2(float y,float x,void *a2)
{
  double dVar1;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar1 = (double)func_0x07bc5f80((double)y,(double)x);
  return (float)dVar1;
}
//@@ 05ee4f5c Rewired.Utils.MathTools$$Sqrt
float MathTools__Sqrt(float value,void *a1)
{
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  return SQRT(value);
}
//@@ 05ee3434 Rewired.Utils.MathTools$$Pow
float MathTools__Pow(float value,float p,void *a2)
{
  double dVar1;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar1 = Math__Pow((double)value,(double)p,NULL);
  return (float)dVar1;
}
//@@ 05ee4fb8 Rewired.Utils.MathTools$$Exp
float MathTools__Exp(float power,void *a1)
{
  double dVar1;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar1 = (double)func_0x07bc5dd0((double)power);
  return (float)dVar1;
}
//@@ 05ee501c Rewired.Utils.MathTools$$Log
float MathTools__Log(float value,float p,void *a2)
{
  double dVar1;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar1 = Math__Log((double)value,(double)p,NULL);
  return (float)dVar1;
}
//@@ 05ee508c Rewired.Utils.MathTools$$Log
float MathTools__Log(float value,void *a1)
{
  double dVar1;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar1 = (double)func_0x07bc5dc0((double)value);
  return (float)dVar1;
}
//@@ 05ee50f0 Rewired.Utils.MathTools$$Log10
float MathTools__Log10(float value,void *a1)
{
  double dVar1;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar1 = (double)func_0x07bc5db0((double)value);
  return (float)dVar1;
}
//@@ 05ee4008 Rewired.Utils.MathTools$$Ceil
float MathTools__Ceil(float value,void *a1)
{
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  return (float)(int)value;
}
//@@ 05ee4adc Rewired.Utils.MathTools$$Floor
float MathTools__Floor(float value,void *a1)
{
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  return (float)(int)value;
}
//@@ 05ee4290 Rewired.Utils.MathTools$$Round
float MathTools__Round(float value,void *a1)
{
  double dVar1;
  double dVar2;
  double dStack_18;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar2 = (double)value;
  dVar1 = (double)func_0x07bc5ce0(dVar2,&dStack_18);
  if (0.0 <= value) {
    if (dVar1 != 0.5) {
      dStack_18 = (double)(long)(dVar2 + 0.5);
      goto LAB_05ee4344;
    }
    dVar1 = 1.0;
  }
  else {
    if (dVar1 != -0.5) {
      dStack_18 = (double)(long)(dVar2 + -0.5);
      goto LAB_05ee4344;
    }
    dVar1 = -1.0;
  }
  if (((long)dStack_18 & 1U) != 0) {
    dStack_18 = dStack_18 + dVar1;
  }
LAB_05ee4344:
  return (float)dStack_18;
}
//@@ 05ee5154 Rewired.Utils.MathTools$$CeilToInt
int MathTools__CeilToInt(float value,void *a1)
{
  int iVar1;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  iVar1 = -0x80000000;
  if ((float)(int)value != INFINITY) {
    iVar1 = (int)value;
  }
  return iVar1;
}
//@@ 05ee51c8 Rewired.Utils.MathTools$$FloorToInt
int MathTools__FloorToInt(float value,void *a1)
{
  int iVar1;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  iVar1 = -0x80000000;
  if ((float)(int)value != INFINITY) {
    iVar1 = (int)value;
  }
  return iVar1;
}
//@@ 05ee4100 Rewired.Utils.MathTools$$RoundToInt
int MathTools__RoundToInt(float value,void *a1)
{
  int iVar1;
  double dVar2;
  double dVar3;
  double dStack_18;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar3 = (double)value;
  dVar2 = (double)func_0x07bc5ce0(dVar3,&dStack_18);
  if (0.0 <= value) {
    if (dVar2 != 0.5) {
      dStack_18 = (double)(long)(dVar3 + 0.5);
      goto LAB_05ee41b4;
    }
    dVar2 = 1.0;
  }
  else {
    if (dVar2 != -0.5) {
      dStack_18 = (double)(long)(dVar3 + -0.5);
      goto LAB_05ee41b4;
    }
    dVar2 = -1.0;
  }
  if (((long)dStack_18 & 1U) != 0) {
    dStack_18 = dStack_18 + dVar2;
  }
LAB_05ee41b4:
  iVar1 = -0x80000000;
  if (dStack_18 != INFINITY) {
    iVar1 = (int)dStack_18;
  }
  return iVar1;
}
//@@ 05ee30fc Rewired.Utils.MathTools$$Sign
float MathTools__Sign(float value,void *a1)
{
  float fVar1;
  fVar1 = -1.0;
  if (0.0 <= value) {
    fVar1 = 1.0;
  }
  return fVar1;
}
//@@ 05ee523c Rewired.Utils.MathTools$$Sign
int MathTools__Sign(int value,void *a1)
{
  return value >> 0x1f | 1;
}
//@@ 05ee5248 Rewired.Utils.MathTools$$Repeat
float MathTools__Repeat(float t,float length,void *a2)
{
  float fVar1;
  fVar1 = MathTools__Floor(t / length,a2);
  return t - fVar1 * length;
}
//@@ 05ee5274 Rewired.Utils.MathTools$$DeltaAngle
float MathTools__DeltaAngle(float current,float target,void *a2)
{
  float fVar1;
  float fVar2;
  fVar1 = MathTools__Floor((target - current) / 360.0,a2);
  fVar2 = (target - current) + fVar1 * -360.0;
  fVar1 = fVar2 + -360.0;
  if (fVar2 <= 180.0) {
    fVar1 = fVar2;
  }
  return fVar1;
}
//@@ 05ee52c0 Rewired.Utils.MathTools$$MaxMagnitude
UnityEngine_Vector2 MathTools__MaxMagnitude(UnityEngine_Vector2 a,UnityEngine_Vector2 b,void *a2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 UVar5;
  fVar4 = b.y;
  fVar3 = b.x;
  fVar2 = a.y;
  fVar1 = a.x;
  if (fVar3 * fVar3 + fVar4 * fVar4 <= fVar1 * fVar1 + fVar2 * fVar2) {
    fVar4 = fVar2;
    fVar3 = fVar1;
  }
  UVar5.y = fVar4;
  UVar5.x = fVar3;
  return UVar5;
}
//@@ 05ee52e8 Rewired.Utils.MathTools$$MaxMagnitude
UnityEngine_Vector3 MathTools__MaxMagnitude(UnityEngine_Vector3 a,UnityEngine_Vector3 b,void *a2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  fVar6 = b.z;
  fVar5 = b.y;
  fVar4 = b.x;
  fVar3 = a.z;
  fVar2 = a.y;
  fVar1 = a.x;
  if (fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5 <= fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2
     ) {
    fVar6 = fVar3;
    fVar5 = fVar2;
    fVar4 = fVar1;
  }
  UVar7.y = fVar5;
  UVar7.x = fVar4;
  UVar7.z = fVar6;
  return UVar7;
}
//@@ 05ee5324 Rewired.Utils.MathTools$$MinMagnitude
UnityEngine_Vector2 MathTools__MinMagnitude(UnityEngine_Vector2 a,UnityEngine_Vector2 b,void *a2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 UVar5;
  fVar4 = b.y;
  fVar3 = b.x;
  fVar2 = a.y;
  fVar1 = a.x;
  if (fVar1 * fVar1 + fVar2 * fVar2 <= fVar3 * fVar3 + fVar4 * fVar4) {
    fVar4 = fVar2;
    fVar3 = fVar1;
  }
  UVar5.y = fVar4;
  UVar5.x = fVar3;
  return UVar5;
}
//@@ 05ee534c Rewired.Utils.MathTools$$MinMagnitude
UnityEngine_Vector3 MathTools__MinMagnitude(UnityEngine_Vector3 a,UnityEngine_Vector3 b,void *a2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  fVar6 = b.z;
  fVar5 = b.y;
  fVar4 = b.x;
  fVar3 = a.z;
  fVar2 = a.y;
  fVar1 = a.x;
  if (fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2 <= fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5
     ) {
    fVar6 = fVar3;
    fVar5 = fVar2;
    fVar4 = fVar1;
  }
  UVar7.y = fVar5;
  UVar7.x = fVar4;
  UVar7.z = fVar6;
  return UVar7;
}
//@@ 05ee5388 Rewired.Utils.MathTools$$Clamp
UnityEngine_Vector2
MathTools__Clamp(UnityEngine_Vector2 value,UnityEngine_Vector2 min,UnityEngine_Vector2 max,void *a3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  fVar2 = value.y;
  fVar1 = value.x;
  fVar3 = min.x;
  if ((min.x <= fVar1) && (fVar3 = fVar1, max.x < fVar1)) {
    fVar3 = max.x;
  }
  fVar1 = min.y;
  if ((min.y <= fVar2) && (fVar1 = fVar2, max.y < fVar2)) {
    fVar1 = max.y;
  }
  UVar4.y = fVar1;
  UVar4.x = fVar3;
  return UVar4;
}
//@@ 05ee53bc Rewired.Utils.MathTools$$Clamp
UnityEngine_Vector2 MathTools__Clamp(UnityEngine_Vector2 value,float min,float max,void *a3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  fVar3 = value.y;
  fVar1 = value.x;
  fVar2 = min;
  if ((min <= fVar1) && (fVar2 = fVar1, max < fVar1)) {
    fVar2 = max;
  }
  if ((min <= fVar3) && (min = fVar3, max < fVar3)) {
    min = max;
  }
  UVar4.y = min;
  UVar4.x = fVar2;
  return UVar4;
}
//@@ 05ee53f4 Rewired.Utils.MathTools$$Clamp
UnityEngine_Vector2
MathTools__Clamp(UnityEngine_Vector3 value,UnityEngine_Vector3 min,UnityEngine_Vector3 max,void *a3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  fVar2 = value.y;
  fVar1 = value.x;
  fVar3 = min.x;
  if ((min.x <= fVar1) && (fVar3 = fVar1, max.x < fVar1)) {
    fVar3 = max.x;
  }
  fVar1 = min.y;
  if ((min.y <= fVar2) && (fVar1 = fVar2, max.y < fVar2)) {
    fVar1 = max.y;
  }
  UVar4.y = fVar1;
  UVar4.x = fVar3;
  return UVar4;
}
//@@ 05ee5438 Rewired.Utils.MathTools$$Clamp
UnityEngine_Vector2 MathTools__Clamp(UnityEngine_Vector3 value,float min,float max,void *a3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector2 UVar4;
  fVar3 = value.y;
  fVar1 = value.x;
  fVar2 = min;
  if ((min <= fVar1) && (fVar2 = fVar1, max < fVar1)) {
    fVar2 = max;
  }
  if ((min <= fVar3) && (min = fVar3, max < fVar3)) {
    min = max;
  }
  UVar4.y = min;
  UVar4.x = fVar2;
  return UVar4;
}
//@@ 05ee5470 Rewired.Utils.MathTools$$Cross
float MathTools__Cross(UnityEngine_Vector2 a,UnityEngine_Vector2 b,void *a2)
{
  return a.x * b.y - a.y * b.x;
}
//@@ 05ee5480 Rewired.Utils.MathTools$$Multiply
float MathTools__Multiply(UnityEngine_Vector2 a,UnityEngine_Vector2 b,void *a2)
{
  return a.x * b.x + a.y * b.y;
}
//@@ 05ee5490 Rewired.Utils.MathTools$$RectContains
bool MathTools__RectContains(UnityEngine_Rect rect,UnityEngine_Vector2 pos,float rotation,void *a3)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector2 UVar10;
  fVar9 = rect.m_Height;
  fVar8 = rect.m_Width;
  fVar6 = rect.m_YMin;
  fVar4 = rect.m_XMin;
  if (rotation == 0.0) {
    bVar1 = false;
    if (((fVar4 <= pos.x) && (pos.x < fVar4 + fVar8)) && (fVar6 <= pos.y)) {
      bVar1 = pos.y < fVar6 + fVar9;
    }
  }
  else {
    UVar10.x = fVar4 + fVar8 * 0.5;
    UVar10.y = fVar6 + fVar9 * 0.5;
    UVar10 = MathTools__RotateWorldPoint(pos,UVar10,-rotation,a3);
    fVar7 = UVar10.y;
    fVar5 = UVar10.x;
    bVar1 = false;
    if ((fVar4 <= fVar5) && (bVar1 = false, !NAN(fVar5) && !NAN(fVar4 + fVar8))) {
      bVar1 = fVar5 < fVar4 + fVar8;
    }
    bVar2 = true;
    bVar3 = false;
    if (bVar1) {
      bVar2 = false;
      bVar3 = true;
      if (!NAN(fVar7) && !NAN(fVar6)) {
        bVar2 = fVar7 < fVar6;
        bVar3 = false;
      }
    }
    if (bVar2 == bVar3) {
      bVar1 = false;
      if (!NAN(fVar7) && !NAN(fVar6 + fVar9)) {
        bVar1 = fVar7 < fVar6 + fVar9;
      }
    }
    else {
      bVar1 = false;
    }
  }
  return bVar1;
}
//@@ 05ee5540 Rewired.Utils.MathTools$$RotateWorldPoint
UnityEngine_Vector2
MathTools__RotateWorldPoint
          (UnityEngine_Vector2 point,UnityEngine_Vector2 center,float angle,void *a3)
{
  void *a1;
  void *a1_00;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 UVar5;
  fVar4 = point.y - center.y;
  fVar1 = MathTools__ClampAngle360(angle,a3);
  fVar2 = MathTools__Cos(fVar1 * 0.017453292,a1);
  fVar1 = MathTools__Sin(fVar1 * 0.017453292,a1_00);
  fVar3 = point.x - center.x;
  UVar5.x = center.x + (fVar3 * fVar2 - fVar4 * fVar1);
  UVar5.y = center.y + fVar4 * fVar2 + fVar3 * fVar1;
  return UVar5;
}
//@@ 05ee55c0 Rewired.Utils.MathTools$$RotateLocalPoint
UnityEngine_Vector2 MathTools__RotateLocalPoint(UnityEngine_Vector2 point,float angle,void *a2)
{
  void *a1;
  void *a1_00;
  float fVar1;
  float fVar2;
  UnityEngine_Vector2 UVar3;
  fVar1 = MathTools__ClampAngle360(angle,a2);
  fVar2 = MathTools__Cos(fVar1 * 0.017453292,a1);
  fVar1 = MathTools__Sin(fVar1 * 0.017453292,a1_00);
  UVar3.x = point.x * fVar2 - point.y * fVar1;
  UVar3.y = point.y * fVar2 + point.x * fVar1;
  return UVar3;
}
//@@ 05ee5624 Rewired.Utils.MathTools$$LineIntersectsRect
bool MathTools__LineIntersectsRect
               (UnityEngine_Vector2 point1,UnityEngine_Vector2 point2,UnityEngine_Rect rect,
               void *sqrMagnitude,void *a4)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  void *in_x2;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector2 line2p2;
  UnityEngine_Vector2 line2p2_00;
  UnityEngine_Vector2 line2p2_01;
  UnityEngine_Vector2 line2p2_02;
  UnityEngine_Vector2 line2p1;
  UnityEngine_Vector2 line2p1_00;
  UnityEngine_Vector2 UStack_88;
  UnityEngine_Vector2 UStack_80;
  UnityEngine_Vector2 UStack_78;
  UnityEngine_Vector2 UStack_28;
  line2p1.y = rect.m_YMin;
  line2p1_00.x = rect.m_XMin;
  fVar6 = point1.y;
  fVar7 = point1.x;
  UStack_28.x = 0.0;
  UStack_28.y = 0.0;
  UStack_80.x = 0.0;
  UStack_80.y = 0.0;
  UStack_78.x = 0.0;
  UStack_78.y = 0.0;
  fVar8 = line2p1_00.x + rect.m_Width;
  fVar9 = line2p1.y + rect.m_Height;
  UStack_88.x = 0.0;
  UStack_88.y = 0.0;
  *(undefined4 *)sqrMagnitude = 0x7f800000;
  fVar5 = 0.0;
  if (line2p1_00.x <= fVar7) {
    bVar1 = true;
    bVar3 = false;
    if (fVar7 < fVar8) {
      bVar1 = false;
      bVar3 = true;
      if (!NAN(fVar6) && !NAN(line2p1.y)) {
        bVar1 = fVar6 < line2p1.y;
        bVar3 = false;
      }
    }
    bVar2 = false;
    if ((bVar1 == bVar3) && (bVar2 = false, !NAN(fVar6) && !NAN(fVar9))) {
      bVar2 = fVar6 < fVar9;
    }
    if (bVar2) goto LAB_05ee56b4;
  }
  if ((((line2p1_00.x <= point2.x) && (point2.x < fVar8)) && (line2p1.y <= point2.y)) &&
     (point2.y < fVar9)) goto LAB_05ee56b4;
  line2p2.y = fVar9;
  line2p2.x = line2p1_00.x;
  bVar1 = MathTools__LineSegementsIntersect(point1,point2,rect._0_8_,line2p2,&UStack_28,true,in_x2);
  line2p2_00.y = fVar9;
  line2p2_00.x = fVar8;
  line2p1.x = fVar8;
  bVar3 = MathTools__LineSegementsIntersect(point1,point2,line2p1,line2p2_00,&UStack_78,true,in_x2);
  line2p2_01.y = fVar9;
  line2p2_01.x = fVar8;
  line2p1_00.y = fVar9;
  bVar2 = MathTools__LineSegementsIntersect
                    (point1,point2,line2p1_00,line2p2_01,&UStack_80,true,in_x2);
  line2p2_02.y = line2p1.y;
  line2p2_02.x = fVar8;
  bVar4 = MathTools__LineSegementsIntersect
                    (point1,point2,rect._0_8_,line2p2_02,&UStack_88,true,in_x2);
  if (((!bVar1) && (!bVar3)) && ((!bVar2 && (!bVar4)))) {
    return false;
  }
  if (bVar1) {
    fVar5 = (UStack_28.x - fVar7) * (UStack_28.x - fVar7) +
            (UStack_28.y - fVar6) * (UStack_28.y - fVar6);
    *(float *)sqrMagnitude = fVar5;
    if (bVar3) {
      if (fVar5 == INFINITY) goto LAB_05ee5804;
      fVar8 = (UStack_78.x - fVar7) * (UStack_78.x - fVar7) +
              (UStack_78.y - fVar6) * (UStack_78.y - fVar6);
      if (fVar8 < fVar5) {
        fVar5 = fVar8;
      }
LAB_05ee581c:
      *(float *)sqrMagnitude = fVar5;
    }
    if (bVar2) {
      if (fVar5 == INFINITY) {
LAB_05ee5834:
        fVar5 = (UStack_80.x - fVar7) * (UStack_80.x - fVar7) +
                (UStack_80.y - fVar6) * (UStack_80.y - fVar6);
      }
      else {
        fVar8 = (UStack_80.x - fVar7) * (UStack_80.x - fVar7) +
                (UStack_80.y - fVar6) * (UStack_80.y - fVar6);
        if (fVar8 < fVar5) {
          fVar5 = fVar8;
        }
      }
      *(float *)sqrMagnitude = fVar5;
    }
    if (!bVar4) {
      return true;
    }
    if (fVar5 != INFINITY) {
      fVar7 = (UStack_88.x - fVar7) * (UStack_88.x - fVar7) +
              (UStack_88.y - fVar6) * (UStack_88.y - fVar6);
      if (fVar7 < fVar5) {
        fVar5 = fVar7;
      }
      goto LAB_05ee56b4;
    }
  }
  else {
    if (bVar3) {
LAB_05ee5804:
      fVar5 = (UStack_78.x - fVar7) * (UStack_78.x - fVar7) +
              (UStack_78.y - fVar6) * (UStack_78.y - fVar6);
      goto LAB_05ee581c;
    }
    if (bVar2) goto LAB_05ee5834;
    if (!bVar4) {
      return true;
    }
  }
  fVar5 = (UStack_88.x - fVar7) * (UStack_88.x - fVar7) +
          (UStack_88.y - fVar6) * (UStack_88.y - fVar6);
LAB_05ee56b4:
  *(float *)sqrMagnitude = fVar5;
  return true;
}
//@@ 05ee58ec Rewired.Utils.MathTools$$LineSegementsIntersect
bool MathTools__LineSegementsIntersect
               (UnityEngine_Vector2 line1p1,UnityEngine_Vector2 line1p2,UnityEngine_Vector2 line2p1,
               UnityEngine_Vector2 line2p2,UnityEngine_Vector2 *intersection,
               bool collinearIntersects,void *a6)
{
  bool bVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  ushort uVar9;
  float fVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  fVar4 = line2p1.y;
  fVar10 = line2p1.x;
  fVar5 = line1p1.y;
  fVar3 = line1p1.x;
  fVar14 = line1p2.x - fVar3;
  fVar6 = line1p2.y - fVar5;
  fVar8 = line2p2.x - fVar10;
  fVar12 = line2p2.y - fVar4;
  intersection->x = 0.0;
  intersection->y = 0.0;
  fVar16 = fVar10 - fVar3;
  fVar15 = fVar4 - fVar5;
  fVar17 = fVar14 * fVar12 - fVar6 * fVar8;
  fVar18 = fVar6 * fVar16 - fVar14 * fVar15;
  fVar7 = -fVar17;
  if (0.0 <= fVar17) {
    fVar7 = fVar17;
  }
  if (1e-10 <= fVar7) {
    fVar4 = (fVar16 * fVar12 - fVar15 * fVar8) / fVar17;
    iVar13 = -(uint)(fVar18 / fVar17 <= 1.0);
    iVar11 = -(uint)(0.0 <= fVar18 / fVar17);
    uVar9 = NEON_umaxv(CONCAT44(CONCAT22(CONCAT11(~(byte)((uint)iVar11 >> 8),~(byte)iVar11),
                                         CONCAT11(~(byte)(-(uint)(0.0 <= fVar4) >> 8),
                                                  ~(byte)-(uint)(0.0 <= fVar4))),
                                CONCAT22(CONCAT11(~(byte)((uint)iVar13 >> 8),~(byte)iVar13),
                                         CONCAT11(~(byte)(-(uint)(fVar4 <= 1.0) >> 8),
                                                  ~(byte)-(uint)(fVar4 <= 1.0)))),2);
    if ((uVar9 & 1) != 0) {
      return false;
    }
    if (fVar7 < 1e-10) {
      return false;
    }
    intersection->x = fVar3 + fVar14 * fVar4;
    intersection->y = fVar5 + fVar6 * fVar4;
LAB_05ee5a20:
    bVar1 = true;
  }
  else {
    fVar7 = -fVar18;
    if (0.0 <= fVar18) {
      fVar7 = fVar18;
    }
    if ((fVar7 < 1e-10) && (collinearIntersects)) {
      fVar15 = fVar14 * fVar16 + fVar6 * fVar15;
      fVar7 = fVar14 * fVar14 + fVar6 * fVar6;
      bVar1 = false;
      bVar2 = true;
      if (0.0 <= fVar15) {
        bVar1 = false;
        bVar2 = true;
        if (!NAN(fVar15) && !NAN(fVar7)) {
          bVar1 = fVar15 == fVar7;
          bVar2 = fVar7 <= fVar15;
        }
      }
      if ((!bVar2 || bVar1) ||
         ((fVar4 = (fVar3 - fVar10) * fVar8 + (fVar5 - fVar4) * fVar12, 0.0 <= fVar4 &&
          (fVar4 <= fVar8 * fVar8 + fVar12 * fVar12)))) goto LAB_05ee5a20;
    }
    bVar1 = false;
  }
  return bVar1;
}
//@@ 05ee5a2c Rewired.Utils.MathTools$$bAynvSgcsfkpCVCmJgCHGaGSTcHGA
bool MathTools__bAynvSgcsfkpCVCmJgCHGaGSTcHGA(void)
{
  float *in_x0;
  float in_s0;
  float in_s1;
  float fVar1;
  float in_s2;
  float fVar2;
  float in_s3;
  float fVar3;
  float in_s4;
  float fVar4;
  float in_s5;
  float in_s6;
  float fVar5;
  float in_s7;
  float fVar6;
  float fVar7;
  fVar6 = in_s7 - in_s5;
  fVar3 = in_s3 - in_s1;
  fVar2 = in_s0 - in_s2;
  fVar5 = in_s4 - in_s6;
  fVar7 = fVar3 * fVar5 - fVar2 * fVar6;
  if (fVar7 == 0.0) {
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    fVar2 = **(float **)(_Vector2_TypeInfo + 0xb8);
    fVar3 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
  }
  else {
    fVar4 = in_s4 * fVar6 + in_s5 * fVar5;
    fVar1 = in_s0 * fVar3 + in_s1 * fVar2;
    fVar2 = (fVar5 * fVar1 - fVar2 * fVar4) / fVar7;
    fVar3 = (fVar3 * fVar4 - fVar6 * fVar1) / fVar7;
  }
  *in_x0 = fVar2;
  in_x0[1] = fVar3;
  return fVar7 != 0.0;
}
//@@ 05ee5aec Rewired.Utils.MathTools$$RectContains
bool MathTools__RectContains(UnityEngine_Rect container,UnityEngine_Rect child,void *a2)
{
  bool bVar1;
  float fVar2;
  float fVar3;
  fVar3 = child.m_YMin;
  fVar2 = container.m_YMin;
  if (container.m_XMin <= child.m_XMin) {
    bVar1 = true;
    if ((child.m_Width + child.m_XMin <= container.m_Width + container.m_XMin) &&
       (bVar1 = false, !NAN(fVar3) && !NAN(fVar2))) {
      bVar1 = fVar3 < fVar2;
    }
    if ((!bVar1) && (child.m_Height + fVar3 <= container.m_Height + fVar2)) {
      return true;
    }
  }
  return false;
}
//@@ 05ee5b28 Rewired.Utils.MathTools$$GetOffsetToContainRect
bool MathTools__GetOffsetToContainRect
               (UnityEngine_Rect container,UnityEngine_Rect child,UnityEngine_Vector2 *offset,
               void *a3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  fVar11 = child.m_Height;
  fVar9 = child.m_Width;
  fVar8 = child.m_YMin;
  fVar7 = child.m_XMin;
  fVar6 = container.m_Height;
  fVar4 = container.m_Width;
  fVar3 = container.m_YMin;
  fVar2 = container.m_XMin;
  offset->x = 0.0;
  offset->y = 0.0;
  if (fVar11 <= fVar6 && fVar9 <= fVar4) {
    fVar10 = fVar9 + fVar7;
    fVar5 = fVar4 + fVar2;
    if ((fVar7 < fVar2) || (fVar5 < fVar10)) {
      fVar1 = fVar5 - fVar10;
      fVar12 = (fVar2 - fVar7) + 0.0;
      if (fVar2 <= fVar7) {
        fVar12 = 0.0;
      }
      if (fVar10 <= fVar5) {
        fVar1 = -0.0;
      }
      offset->x = fVar12 + fVar1;
    }
    fVar2 = 0.0;
    if (fVar8 < fVar3) {
      fVar2 = (fVar3 - fVar8) + 0.0;
      offset->y = fVar2;
    }
    if (fVar6 + fVar3 < fVar11 + fVar8) {
      offset->y = ((fVar6 + fVar3) - (fVar11 + fVar8)) + fVar2;
    }
  }
  return fVar11 <= fVar6 && fVar9 <= fVar4;
}
//@@ 05ee5bc8 Rewired.Utils.MathTools$$TransformTo
void MathTools__TransformTo
               (UnityEngine_Matrix4x4 *__return_storage_ptr__,UnityEngine_Transform *from,
               UnityEngine_Transform *to,void *a2)
{
  UnityEngine_Matrix4x4 UStack_160;
  UnityEngine_Matrix4x4 UStack_120;
  UnityEngine_Matrix4x4 UStack_e0;
  UnityEngine_Matrix4x4 UStack_a0;
  UnityEngine_Matrix4x4 UStack_60;
  if ((to != NULL) &&
     (Transform__get_worldToLocalMatrix(&UStack_60,to,NULL),
     from != NULL)) {
    Transform__get_localToWorldMatrix(&UStack_a0,from,NULL);
    UStack_120.m20 = UStack_60.m20;
    UStack_120.m30 = UStack_60.m30;
    UStack_120.m00 = UStack_60.m00;
    UStack_120.m10 = UStack_60.m10;
    UStack_120.m21 = UStack_60.m21;
    UStack_120.m31 = UStack_60.m31;
    UStack_120.m01 = UStack_60.m01;
    UStack_120.m11 = UStack_60.m11;
    UStack_120.m22 = UStack_60.m22;
    UStack_120.m32 = UStack_60.m32;
    UStack_120.m02 = UStack_60.m02;
    UStack_120.m12 = UStack_60.m12;
    UStack_120.m23 = UStack_60.m23;
    UStack_120.m33 = UStack_60.m33;
    UStack_120.m03 = UStack_60.m03;
    UStack_120.m13 = UStack_60.m13;
    UStack_160.m20 = UStack_a0.m20;
    UStack_160.m30 = UStack_a0.m30;
    UStack_160.m00 = UStack_a0.m00;
    UStack_160.m10 = UStack_a0.m10;
    UStack_160.m21 = UStack_a0.m21;
    UStack_160.m31 = UStack_a0.m31;
    UStack_160.m01 = UStack_a0.m01;
    UStack_160.m11 = UStack_a0.m11;
    UStack_160.m22 = UStack_a0.m22;
    UStack_160.m32 = UStack_a0.m32;
    UStack_160.m02 = UStack_a0.m02;
    UStack_160.m12 = UStack_a0.m12;
    UStack_160.m23 = UStack_a0.m23;
    UStack_160.m33 = UStack_a0.m33;
    UStack_160.m03 = UStack_a0.m03;
    UStack_160.m13 = UStack_a0.m13;
    Matrix4x4__op_Multiply(&UStack_e0,&UStack_120,&UStack_160,NULL);
    __return_storage_ptr__->m20 = UStack_e0.m20;
    __return_storage_ptr__->m30 = UStack_e0.m30;
    __return_storage_ptr__->m00 = UStack_e0.m00;
    __return_storage_ptr__->m10 = UStack_e0.m10;
    __return_storage_ptr__->m21 = UStack_e0.m21;
    __return_storage_ptr__->m31 = UStack_e0.m31;
    __return_storage_ptr__->m01 = UStack_e0.m01;
    __return_storage_ptr__->m11 = UStack_e0.m11;
    __return_storage_ptr__->m22 = UStack_e0.m22;
    __return_storage_ptr__->m32 = UStack_e0.m32;
    __return_storage_ptr__->m02 = UStack_e0.m02;
    __return_storage_ptr__->m12 = UStack_e0.m12;
    __return_storage_ptr__->m23 = UStack_e0.m23;
    __return_storage_ptr__->m33 = UStack_e0.m33;
    __return_storage_ptr__->m03 = UStack_e0.m03;
    __return_storage_ptr__->m13 = UStack_e0.m13;
    return;
  }
  throw_null();
}
//@@ 05ee5c5c Rewired.Utils.MathTools$$TransformRect
UnityEngine_Rect
MathTools__TransformRect
          (UnityEngine_Rect fromRect,UnityEngine_Transform *from,UnityEngine_Transform *to,void *a3)
{
  UnityEngine_Rect UVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Matrix4x4 UStack_70;
  UStack_70.m20 = 0.0;
  UStack_70.m30 = 0.0;
  UStack_70.m00 = 0.0;
  UStack_70.m10 = 0.0;
  UStack_70.m21 = 0.0;
  UStack_70.m31 = 0.0;
  UStack_70.m01 = 0.0;
  UStack_70.m11 = 0.0;
  UStack_70.m22 = 0.0;
  UStack_70.m32 = 0.0;
  UStack_70.m02 = 0.0;
  UStack_70.m12 = 0.0;
  UStack_70.m23 = 0.0;
  UStack_70.m33 = 0.0;
  UStack_70.m03 = 0.0;
  UStack_70.m13 = 0.0;
  MathTools__TransformTo(&UStack_70,from,to,a3);
  UVar2.z = 0.0;
  UVar2.x = (float)(int)fromRect._0_8_;
  UVar2.y = (float)(int)(fromRect._0_8_ >> 0x20);
  UVar2 = Matrix4x4__MultiplyPoint(&UStack_70,UVar2,NULL);
  UVar3.y = fromRect.m_Height + fromRect.m_YMin;
  UVar3.x = fromRect.m_Width + fromRect.m_XMin;
  UVar3.z = 0.0;
  UVar3 = Matrix4x4__MultiplyPoint(&UStack_70,UVar3,NULL);
  UVar1.m_Width = UVar3.x - UVar2.x;
  UVar1.m_Height = UVar3.y - UVar2.y;
  UVar1.m_XMin = (float)(int)UVar2._0_8_;
  UVar1.m_YMin = (float)(int)((ulong)UVar2._0_8_ >> 0x20);
  return UVar1;
}
//@@ 05ee5cf4 Rewired.Utils.MathTools$$SnapVectorToNearestAngle
UnityEngine_Vector2
MathTools__SnapVectorToNearestAngle(UnityEngine_Vector2 vector,float angle,void *a2)
{
  long lVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector2 UVar11;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector3 point;
  double dStack_58;
  fVar5 = vector.y;
  fVar3 = vector.x;
  if (cRam000000000862ed0d == '\0') {
    cRam000000000862ed0d = '\x01';
  }
  fVar9 = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x18);
  fVar10 = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x1c);
  if (cRam000000000862f2a5 == '\0') {
    cRam000000000862f2a5 = '\x01';
  }
  fVar7 = fVar3 * fVar3 + fVar5 * fVar5;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar8 = 0.0;
  fVar2 = SQRT(fVar7 * (fVar9 * fVar9 + fVar10 * fVar10));
  if (1e-15 <= fVar2) {
    fVar2 = (fVar3 * fVar9 + fVar5 * fVar10) / fVar2;
    fVar9 = 1.0;
    if (fVar2 <= 1.0) {
      fVar9 = fVar2;
    }
    fVar10 = -1.0;
    if (-1.0 <= fVar2) {
      fVar10 = fVar9;
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    dVar4 = (double)func_0x07bc5d00((double)fVar10);
    fVar8 = (float)dVar4 * 57.29578;
  }
  if (angle * 0.5 <= fVar8) {
    if (fVar8 <= 180.0 - angle * 0.5) {
      fVar9 = fVar8 / angle;
      dVar4 = (double)func_0x07bc5ce0((double)fVar9,&dStack_58);
      if (0.0 <= fVar9) {
        if (dVar4 == 0.5) {
          fVar9 = 1.0;
          goto LAB_05ee5f40;
        }
        fVar10 = (float)(int)(fVar9 + 0.5);
      }
      else if (dVar4 == -0.5) {
        fVar9 = -1.0;
LAB_05ee5f40:
        fVar10 = (float)dStack_58;
        if (((long)dStack_58 & 1U) != 0) {
          fVar10 = (float)dStack_58 + fVar9;
        }
      }
      else {
        fVar10 = (float)(int)(fVar9 + -0.5);
      }
      if (cRam000000000862ed0d == '\0') {
        cRam000000000862ed0d = '\x01';
      }
      lVar1 = *(long *)(_Vector3_TypeInfo + 0xb8);
      UVar12.x = *(float *)(lVar1 + 0x1c) * 0.0 - fVar5 * *(float *)(lVar1 + 0x20);
      UVar12.y = fVar3 * *(float *)(lVar1 + 0x20) - *(float *)(lVar1 + 0x18) * 0.0;
      UVar12.z = fVar5 * *(float *)(lVar1 + 0x18) - fVar3 * *(float *)(lVar1 + 0x1c);
      rotation = Quaternion__AngleAxis(fVar10 * angle - fVar8,UVar12,NULL);
      point.z = 0.0;
      point._0_8_ = vector;
      UVar12 = Quaternion__op_Multiply(rotation,point,NULL);
      fVar7 = UVar12.y;
      fVar3 = UVar12.x;
      goto LAB_05ee5ff0;
    }
    if (cRam000000000862ed8f == '\0') {
      cRam000000000862ed8f = '\x01';
    }
    uVar6 = *(undefined8 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x10);
    if (cRam000000000862ef6c == '\0') {
      cRam000000000862ef6c = '\x01';
    }
    uVar6 = CONCAT44(-(float)((ulong)uVar6 >> 0x20),-(float)uVar6);
  }
  else {
    if (cRam000000000862ed8f == '\0') {
      cRam000000000862ed8f = '\x01';
    }
    uVar6 = *(undefined8 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 0x10);
    if (cRam000000000862ef6c == '\0') {
      cRam000000000862ef6c = '\x01';
    }
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar7 = SQRT(fVar7);
  fVar3 = (float)uVar6 * fVar7;
  fVar7 = (float)((ulong)uVar6 >> 0x20) * fVar7;
LAB_05ee5ff0:
  UVar11.y = fVar7;
  UVar11.x = fVar3;
  return UVar11;
}
//@@ 05ee6010 Rewired.Utils.MathTools$$SignedAngle
float MathTools__SignedAngle
                (UnityEngine_Vector3 from,UnityEngine_Vector3 to,UnityEngine_Vector3 axis,void *a3)
{
  float fVar1;
  float fVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  fVar9 = to.z;
  fVar8 = to.y;
  fVar7 = to.x;
  fVar6 = from.z;
  fVar4 = from.y;
  fVar1 = from.x;
  if (cRam000000000862f721 == '\0') {
    cRam000000000862f721 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar5 = SQRT((fVar6 * fVar6 + fVar1 * fVar1 + fVar4 * fVar4) *
               (fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8));
  fVar2 = 0.0;
  if (1e-15 <= fVar5) {
    fVar5 = (fVar6 * fVar9 + fVar1 * fVar7 + fVar4 * fVar8) / fVar5;
    fVar2 = 1.0;
    if (fVar5 <= 1.0) {
      fVar2 = fVar5;
    }
    fVar10 = -1.0;
    if (-1.0 <= fVar5) {
      fVar10 = fVar2;
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    dVar3 = (double)func_0x07bc5d00((double)fVar10);
    fVar2 = (float)dVar3 * 57.29578;
  }
  fVar5 = -fVar2;
  if (0.0 <= axis.z * (fVar1 * fVar8 - fVar4 * fVar7) +
             axis.x * (fVar4 * fVar9 - fVar6 * fVar8) + axis.y * (fVar6 * fVar7 - fVar1 * fVar9)) {
    fVar5 = fVar2;
  }
  return fVar5;
}
//@@ 05ee6184 Rewired.Utils.MathTools$$.ctor
void MathTools___ctor(Rewired_Utils_MathTools *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 05ca9230 ArcadeSprite$$get_Rend
UnityEngine_SpriteRenderer * ArcadeSprite__get_Rend(ArcadeSprite *self,void *a1)
{
  ArcadeSprite__CheckRenderer(self,a1);
  return self->_spriteRenderer;
}
//@@ 05ca9350 ArcadeSprite$$get_CachedTrans
UnityEngine_Transform * ArcadeSprite__get_CachedTrans(ArcadeSprite *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  UnityEngine_Transform **ppUVar2;
  UnityEngine_Transform *pUVar3;
  if ((bRam000000000863606f & 1) == 0) {
    bRam000000000863606f = 1;
    a1 = extraout_x1;
  }
  ppUVar2 = &self->_cachedTrans;
  pUVar3 = *ppUVar2;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar3,NULL,NULL);
  if (bVar1) {
    pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
    self->_cachedTrans = pUVar3;
  }
  return *ppUVar2;
}
//@@ 05ca93dc ArcadeSprite$$get_position
Unity_Mathematics_float2 ArcadeSprite__get_position(ArcadeSprite *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  Unity_Mathematics_float2 UVar2;
  UnityEngine_Vector3 UVar3;
  self_00 = ArcadeSprite__get_CachedTrans(self,a1);
  if (self_00 != NULL) {
    UVar3 = Transform__get_position(self_00,NULL);
    UVar2 = float2__op_Implicit(UVar3._0_8_,NULL);
    if (self->body != NULL) {
      pAVar1 = self->body->_transform;
      if (pAVar1 == NULL) goto LAB_05ca9418;
      pAVar1->position = UVar2;
    }
    return UVar2;
  }
LAB_05ca9418:
  throw_null();
}
//@@ 05ca941c ArcadeSprite$$set_position
void ArcadeSprite__set_position(ArcadeSprite *self,Unity_Mathematics_float2 value,void *a2)
{
  UnityEngine_Transform *self_00;
  void *a1;
  ArcadeTransform *pAVar1;
  UnityEngine_Transform *self_01;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  if (self->body == NULL) {
    self_01 = Component__get_transform((UnityEngine_Component *)self,NULL);
    self_00 = ArcadeSprite__get_CachedTrans(self,a1);
    if (self_00 != NULL) {
      UVar3 = Transform__get_position(self_00,NULL);
      fVar2 = UVar3.z;
      if (self_01 != NULL) goto LAB_05ca947c;
    }
  }
  else {
    pAVar1 = self->body->_transform;
    if (pAVar1 != NULL) {
      self_01 = pAVar1->_unityTransform;
      (pAVar1->position).x = value.x;
      (pAVar1->position).y = value.y;
      if (self_01 != NULL) {
        fVar2 = pAVar1->_unityz;
LAB_05ca947c:
        UVar3.z = fVar2;
        UVar3._0_8_ = value;
        Transform__set_position(self_01,UVar3,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 05ca94a0 ArcadeSprite$$AreValuesBroken
bool ArcadeSprite__AreValuesBroken(UnityEngine_Vector3 pos,float validRange,void *a2)
{
  bool bVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  fVar5 = ABS(pos.x);
  fVar4 = ABS(pos.y);
  fVar3 = ABS(pos.z);
  bVar1 = false;
  if ((fVar5 < validRange) && (bVar1 = false, !NAN(fVar4) && !NAN(validRange))) {
    bVar1 = fVar4 < validRange;
  }
  bVar2 = false;
  if ((bVar1) && (bVar2 = false, !NAN(fVar3) && !NAN(validRange))) {
    bVar2 = fVar3 < validRange;
  }
  if (((bVar2) && ((uint)fVar5 < 0x7f800001)) && ((uint)fVar4 < 0x7f800001)) {
    return fVar3 == INFINITY ||
           (0x7f800000 < (uint)fVar3 || (fVar5 == INFINITY || fVar4 == INFINITY));
  }
  return true;
}
//@@ 05ca9500 ArcadeSprite$$get_cachedPosition
Unity_Mathematics_float2 ArcadeSprite__get_cachedPosition(ArcadeSprite *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  void *a1_00;
  ArcadeTransform *pAVar2;
  float fVar3;
  float fVar4;
  Unity_Mathematics_float2 UVar5;
  UnityEngine_Vector3 UVar6;
  if (self->body == NULL) {
    pUVar1 = ArcadeSprite__get_CachedTrans(self,a1);
    if (pUVar1 != NULL) {
      UVar6 = Transform__get_position(pUVar1,NULL);
      fVar4 = UVar6.x;
      pUVar1 = ArcadeSprite__get_CachedTrans(self,a1_00);
      if (pUVar1 != NULL) {
        UVar6 = Transform__get_position(pUVar1,NULL);
        fVar3 = UVar6.y;
        goto LAB_05ca954c;
      }
    }
  }
  else {
    pAVar2 = self->body->_transform;
    if (pAVar2 != NULL) {
      fVar4 = (pAVar2->position).x;
      fVar3 = (pAVar2->position).y;
LAB_05ca954c:
      UVar5.y = fVar3;
      UVar5.x = fVar4;
      return UVar5;
    }
  }
  throw_null();
}
//@@ 05ca9560 ArcadeSprite$$get_scale
float ArcadeSprite__get_scale(ArcadeSprite *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 UVar1;
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    UVar1 = Transform__get_localScale(self_00,NULL);
    return UVar1.x;
  }
  throw_null();
}
//@@ 05ca9580 ArcadeSprite$$GetFinalDepthRelative
int ArcadeSprite__GetFinalDepthRelative
              (ArcadeSprite *self,int sortOrderOffset,float yAnchorSortOffsetPixels,void *a3)
{
  int iVar1;
  UnityEngine_Transform *pUVar2;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  PhaserScene *pPVar3;
  PhaserScene_Renderer *pPVar4;
  ArcadeTransform *pAVar5;
  double dVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  double dStack_48;
  a1 = (void *)(ulong)(uint)sortOrderOffset;
  if (cRam000000000862ed14 == '\0') {
    cRam000000000862ed14 = '\x01';
    a1 = extraout_x1;
  }
  pPVar3 = ArcadePhysics_TypeInfo->statics->s_scene;
  if ((pPVar3 == NULL) ||
     (pPVar4 = pPVar3->_renderer, pPVar4 == NULL)) goto LAB_05ca9720;
  fVar10 = pPVar4->screenHeightPixels;
  fVar9 = pPVar4->sortPivotY;
  if (self->body == NULL) {
    pUVar2 = ArcadeSprite__get_CachedTrans(self,a1);
    if (pUVar2 == NULL) {
LAB_05ca9720:
      throw_null();
    }
    Transform__get_position(pUVar2,NULL);
    pUVar2 = ArcadeSprite__get_CachedTrans(self,a1_00);
    if (pUVar2 == NULL) goto LAB_05ca9720;
    UVar11 = Transform__get_position(pUVar2,NULL);
    fVar7 = UVar11.y;
  }
  else {
    pAVar5 = self->body->_transform;
    if (pAVar5 == NULL) goto LAB_05ca9720;
    fVar7 = (pAVar5->position).y;
  }
  if (cRam00000000086360ed == '\0') {
    cRam00000000086360ed = '\x01';
  }
  fVar7 = fVar7 * 100.0 + yAnchorSortOffsetPixels;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar8 = (double)fVar7;
  dVar6 = (double)func_0x07bc5ce0(dVar8,&dStack_48);
  if (0.0 <= fVar7) {
    if (dVar6 != 0.5) {
      dStack_48 = (double)(long)(dVar8 + 0.5);
      goto LAB_05ca96d8;
    }
    dVar6 = 1.0;
  }
  else {
    if (dVar6 != -0.5) {
      dStack_48 = (double)(long)(dVar8 + -0.5);
      goto LAB_05ca96d8;
    }
    dVar6 = -1.0;
  }
  if (((long)dStack_48 & 1U) != 0) {
    dStack_48 = dStack_48 + dVar6;
  }
LAB_05ca96d8:
  fVar9 = (fVar9 + fVar10 * -0.5) - (float)dStack_48;
  iVar1 = -0x80000000;
  if (fVar9 != INFINITY) {
    iVar1 = (int)fVar9;
  }
  return iVar1 + sortOrderOffset;
}
//@@ 05ca9764 ArcadeSprite$$get_angle
float ArcadeSprite__get_angle(ArcadeSprite *self,void *a1)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 UVar1;
  self_00 = ArcadeSprite__get_CachedTrans(self,a1);
  if (self_00 != NULL) {
    UVar1 = Transform__get_localEulerAngles(self_00,NULL);
    return UVar1.z;
  }
  throw_null();
}
//@@ 05ca9788 ArcadeSprite$$set_angle
void ArcadeSprite__set_angle(ArcadeSprite *self,float value,void *a2)
{
  UnityEngine_Transform *pUVar1;
  void *a1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 value_00;
  pUVar1 = ArcadeSprite__get_CachedTrans(self,a2);
  if (pUVar1 != NULL) {
    UVar2 = Transform__get_localEulerAngles(pUVar1,NULL);
    pUVar1 = ArcadeSprite__get_CachedTrans(self,a1);
    if (pUVar1 != NULL) {
      value_00.z = value;
      value_00.x = (float)(int)UVar2._0_8_;
      value_00.y = (float)(int)((ulong)UVar2._0_8_ >> 0x20);
      Transform__set_localEulerAngles(pUVar1,value_00,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 05ca97e4 ArcadeSprite$$get_displaySize
Unity_Mathematics_float2 ArcadeSprite__get_displaySize(ArcadeSprite *self,void *a1)
{
  UnityEngine_Transform *self_00;
  ArcadeTransform *pAVar1;
  Unity_Mathematics_float2 UVar2;
  Unity_Mathematics_float2 UVar3;
  UnityEngine_Vector3 UVar4;
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    UVar4 = Transform__get_localScale(self_00,NULL);
    UVar2 = float2__op_Implicit(UVar4._0_8_,NULL);
    if ((self->body != NULL) &&
       (pAVar1 = self->body->_transform, pAVar1 != NULL)) {
      UVar3.x = UVar2.x * (pAVar1->data).sizeInUnits.x;
      UVar3.y = UVar2.y * (pAVar1->data).sizeInUnits.y;
      return UVar3;
    }
  }
  throw_null();
}
//@@ 05ca9838 ArcadeSprite$$get_flipX
bool ArcadeSprite__get_flipX(ArcadeSprite *self,void *a1)
{
  bool bVar1;
  ArcadeSprite__CheckRenderer(self,a1);
  if (self->_spriteRenderer != NULL) {
    bVar1 = SpriteRenderer__get_flipX(self->_spriteRenderer,NULL);
    return bVar1;
  }
  throw_null();
}
//@@ 05ca985c ArcadeSprite$$get_flipY
bool ArcadeSprite__get_flipY(ArcadeSprite *self,void *a1)
{
  bool bVar1;
  ArcadeSprite__CheckRenderer(self,a1);
  if (self->_spriteRenderer != NULL) {
    bVar1 = SpriteRenderer__get_flipY(self->_spriteRenderer,NULL);
    return bVar1;
  }
  throw_null();
}
//@@ 05ca9880 ArcadeSprite$$get_origin
Unity_Mathematics_float2 ArcadeSprite__get_origin(ArcadeSprite *self,void *a1)
{
  ArcadeTransform *pAVar1;
  if ((self->body != NULL) &&
     (pAVar1 = self->body->_transform, pAVar1 != NULL)) {
    return pAVar1->_origin;
  }
  throw_null();
}
//@@ 05ca98a4 ArcadeSprite$$get_size
Unity_Mathematics_float2 ArcadeSprite__get_size(ArcadeSprite *self,void *a1)
{
  if (self->body != NULL) {
    return self->body->_size;
  }
  throw_null();
}
//@@ 05ca9724 ArcadeSprite$$get_scene
PhaserScene * ArcadeSprite__get_scene(ArcadeSprite *self,void *a1)
{
  if (cRam000000000862ed14 == '\0') {
    cRam000000000862ed14 = '\x01';
  }
  return ArcadePhysics_TypeInfo->statics->s_scene;
}
//@@ 05ca9248 ArcadeSprite$$CheckRenderer
void ArcadeSprite__CheckRenderer(ArcadeSprite *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  UnityEngine_SpriteRenderer **ppUVar2;
  UnityEngine_SpriteRenderer *pUVar3;
  if ((bRam0000000008636070 & 1) == 0) {
    bRam0000000008636070 = 1;
    a1 = extraout_x1;
  }
  ppUVar2 = &self->_spriteRenderer;
  pUVar3 = *ppUVar2;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar3,NULL,NULL);
  if (bVar1) {
    pUVar3 = Component__GetComponent_object_
                       ((UnityEngine_Component *)self,_MI_GetComponent_SpriteRenderer___);
    self->_spriteRenderer = pUVar3;
    pUVar3 = self->_spriteRenderer;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar3,NULL,NULL);
    if (bVar1) {
      pUVar3 = Component__GetComponentInChildren_object_
                         ((UnityEngine_Component *)self,_MI_GetComponentInChildren_SpriteRenderer___
                         );
      self->_spriteRenderer = pUVar3;
      return;
    }
  }
  return;
}
//@@ 05ca98bc ArcadeSprite$$SetArcadeSpriteRenderer
void ArcadeSprite__SetArcadeSpriteRenderer
               (ArcadeSprite *self,UnityEngine_SpriteRenderer *spriteRenderer,void *a2)
{
  self->_spriteRenderer = spriteRenderer;
  return;
}
//@@ 05ca98c4 ArcadeSprite$$ForceInit
void ArcadeSprite__ForceInit(ArcadeSprite *self,void *a1)
{
  ArcadeSprite__CheckRenderer(self,a1);
  return;
}
//@@ 05ca98c8 ArcadeSprite$$getCenter
Unity_Mathematics_float2 ArcadeSprite__getCenter(ArcadeSprite *self,void *a1)
{
  UnityEngine_Transform *self_00;
  void *a1_00;
  void *a1_01;
  ArcadeTransform *pAVar1;
  Unity_Mathematics_float2 UVar2;
  Unity_Mathematics_float2 UVar3;
  Unity_Mathematics_float2 UVar4;
  Unity_Mathematics_float2 UVar5;
  UnityEngine_Vector3 UVar6;
  self_00 = ArcadeSprite__get_CachedTrans(self,a1);
  if (self_00 != NULL) {
    UVar6 = Transform__get_position(self_00,NULL);
    UVar2 = float2__op_Implicit(UVar6._0_8_,NULL);
    if (self->body != NULL) {
      pAVar1 = self->body->_transform;
      if (pAVar1 == NULL) goto LAB_05ca9958;
      (pAVar1->position).x = UVar2.x;
      (pAVar1->position).y = UVar2.y;
    }
    UVar3 = ArcadeSprite__get_displaySize(self,a1_00);
    UVar4 = ArcadeSprite__get_origin(self,a1_01);
    UVar5.x = UVar3.x * 0.5 + (UVar2.x - UVar3.x * UVar4.x);
    UVar5.y = UVar3.y * 0.5 + (UVar2.y - UVar3.y * UVar4.y);
    return UVar5;
  }
LAB_05ca9958:
  throw_null();
}
//@@ 05ca995c ArcadeSprite$$setOrigin
ArcadeSprite * ArcadeSprite__setOrigin(ArcadeSprite *self,float oX,Nullable_float oY,void *a3)
{
  ArcadeTransform *self_00;
  float fVar1;
  Nullable_float NStack_28;
  NStack_28 = oY;
  if (((ulong)oY & 0xff) == 0) {
    Nullable_float____ctor((Nullable_float)&NStack_28,oX,_MI_Nullable_float___ctor__);
  }
  if (self->body != NULL) {
    self_00 = self->body->_transform;
    fVar1 = Nullable_float___get_Value((Nullable_float)&NStack_28,_MI_Nullable_float__get_Value__);
    if (self_00 != NULL) {
      (self_00->_origin).x = oX;
      (self_00->_origin).y = fVar1;
      ArcadeTransform__UpdateDisplayOrigin(self_00,false,a3);
      ArcadeTransform__UpdateRendererPosition(self_00,true,a3);
      return self;
    }
  }
  throw_null();
}
//@@ 05ca9a4c ArcadeSprite$$setOriginFromFrame
void ArcadeSprite__setOriginFromFrame(ArcadeSprite *self,void *a1)
{
  UnityEngine_Sprite *self_00;
  void *in_x2;
  ArcadeTransform *self_01;
  UnityEngine_Vector2 v;
  Unity_Mathematics_float2 UVar1;
  Unity_Mathematics_float2 UVar2;
  UnityEngine_Rect UVar3;
  char acStack_44 [20];
  (*self->klass->vt_get_frame)(acStack_44,self,self->klass->mi_get_frame);
  if (acStack_44[0] == '\0') {
    ArcadeSprite__setOrigin(self,0.5,(Nullable_float)0x0,in_x2);
    return;
  }
  if ((self->_spriteRenderer != NULL) &&
     (self_00 = SpriteRenderer__get_sprite(self->_spriteRenderer,NULL),
     self_00 != NULL)) {
    v = Sprite__get_pivot(self_00,NULL);
    UVar1 = float2__op_Implicit(v,NULL);
    UVar3 = Sprite__get_rect(self_00,NULL);
    UVar2 = float2__op_Implicit(UVar3._8_8_,NULL);
    if ((self->body != NULL) &&
       (self_01 = self->body->_transform, self_01 != NULL)) {
      (self_01->_origin).x = UVar1.x / UVar2.x;
      (self_01->_origin).y = UVar1.y / UVar2.y;
      ArcadeTransform__UpdateDisplayOrigin(self_01,false,in_x2);
      ArcadeTransform__UpdateRendererPosition(self_01,true,in_x2);
      return;
    }
  }
  throw_null();
}
//@@ 05ca9b4c ArcadeSprite$$setScale
ArcadeSprite *
ArcadeSprite__setScale(ArcadeSprite *self,float xScale,Nullable_float yScale,void *a3)
{
  UnityEngine_Transform *self_00;
  Nullable_float extraout_x1;
  Nullable_float a1;
  float fVar1;
  UnityEngine_Vector3 value;
  a1 = yScale;
  if ((bRam0000000008636073 & 1) == 0) {
    bRam0000000008636073 = 1;
    a1 = extraout_x1;
  }
  self_00 = ArcadeSprite__get_CachedTrans(self,(void *)a1);
  if (self_00 != NULL) {
    fVar1 = xScale;
    if (((ulong)yScale & 0xff) != 0) {
      fVar1 = yScale.value;
    }
    value.y = fVar1;
    value.x = xScale;
    value.z = xScale;
    Transform__set_localScale(self_00,value,NULL);
    return self;
  }
  throw_null();
}
//@@ 05ca9bd4 ArcadeSprite$$setDepth
ArcadeSprite * ArcadeSprite__setDepth(ArcadeSprite *self,int depth,void *a2)
{
  bool bVar1;
  UnityEngine_GameObject *context;
  void *a1;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *x;
  a1 = (void *)(ulong)(uint)depth;
  if ((bRam0000000008636074 & 1) == 0) {
    bRam0000000008636074 = 1;
    a1 = extraout_x1;
  }
  ArcadeSprite__CheckRenderer(self,a1);
  x = self->_spriteRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_spriteRenderer == NULL) {
      throw_null();
    }
    Renderer__set_sortingOrder((UnityEngine_Renderer *)self->_spriteRenderer,depth,NULL);
  }
  else {
    context = Component__get_gameObject((UnityEngine_Component *)self,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__Log(_STR___ArcadeSprite__SetDepth__Cannot_find_re,(UnityEngine_Object *)context,
               NULL);
  }
  return self;
}
//@@ 05ca9ccc ArcadeSprite$$setDepth
ArcadeSprite * ArcadeSprite__setDepth(ArcadeSprite *self,float depth,void *a2)
{
  int value;
  bool bVar1;
  UnityEngine_GameObject *context;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *pUVar2;
  if ((bRam0000000008636075 & 1) == 0) {
    bRam0000000008636075 = 1;
    a2 = extraout_x1;
  }
  ArcadeSprite__CheckRenderer(self,a2);
  pUVar2 = self->_spriteRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar2,NULL,NULL);
  if (bVar1) {
    pUVar2 = self->_spriteRenderer;
    if (cRam000000000862ed90 == '\0') {
      cRam000000000862ed90 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    if (pUVar2 == NULL) {
      throw_null();
    }
    value = -0x80000000;
    if ((float)(int)depth != INFINITY) {
      value = (int)depth;
    }
    Renderer__set_sortingOrder((UnityEngine_Renderer *)pUVar2,value,NULL);
  }
  else {
    context = Component__get_gameObject((UnityEngine_Component *)self,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__Log(_STR___ArcadeSprite__SetDepth__Cannot_find_re,(UnityEngine_Object *)context,
               NULL);
  }
  return self;
}
//@@ 05ca9e18 ArcadeSprite$$get_depth
int ArcadeSprite__get_depth(ArcadeSprite *self,void *a1)
{
  int iVar1;
  ArcadeSprite__CheckRenderer(self,a1);
  if (self->_spriteRenderer != NULL) {
    iVar1 = Renderer__get_sortingOrder((UnityEngine_Renderer *)self->_spriteRenderer,NULL);
    return iVar1;
  }
  throw_null();
}
//@@ 05ca9e3c ArcadeSprite$$setFlipX
ArcadeSprite * ArcadeSprite__setFlipX(ArcadeSprite *self,bool flipX,void *a2)
{
  bool bVar1;
  void *a1;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *x;
  a1 = (void *)(ulong)flipX;
  if ((bRam0000000008636076 & 1) == 0) {
    bRam0000000008636076 = 1;
    a1 = extraout_x1;
  }
  ArcadeSprite__CheckRenderer(self,a1);
  x = self->_spriteRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_spriteRenderer == NULL) {
      throw_null();
    }
    SpriteRenderer__set_flipX(self->_spriteRenderer,flipX,NULL);
  }
  return self;
}
//@@ 05ca9ed4 ArcadeSprite$$setFlipY
ArcadeSprite * ArcadeSprite__setFlipY(ArcadeSprite *self,bool flipY,void *a2)
{
  bool bVar1;
  void *a1;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *x;
  a1 = (void *)(ulong)flipY;
  if ((bRam0000000008636077 & 1) == 0) {
    bRam0000000008636077 = 1;
    a1 = extraout_x1;
  }
  ArcadeSprite__CheckRenderer(self,a1);
  x = self->_spriteRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_spriteRenderer == NULL) {
      throw_null();
    }
    SpriteRenderer__set_flipY(self->_spriteRenderer,flipY,NULL);
  }
  return self;
}
//@@ 05ca9f6c ArcadeSprite$$setVisible
ArcadeSprite * ArcadeSprite__setVisible(ArcadeSprite *self,bool visible,void *a2)
{
  bool bVar1;
  void *a1;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *x;
  a1 = (void *)(ulong)visible;
  if ((bRam0000000008636078 & 1) == 0) {
    bRam0000000008636078 = 1;
    a1 = extraout_x1;
  }
  ArcadeSprite__CheckRenderer(self,a1);
  x = self->_spriteRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_spriteRenderer == NULL) {
      throw_null();
    }
    Renderer__set_enabled((UnityEngine_Renderer *)self->_spriteRenderer,visible,NULL);
  }
  return self;
}
//@@ 05caa004 ArcadeSprite$$setFrame
ArcadeSprite * ArcadeSprite__setFrame(ArcadeSprite *self,UnityEngine_Sprite *sprite,void *a2)
{
  bool bVar1;
  ArcadeTransform *self_00;
  UnityEngine_Sprite *extraout_x1;
  UnityEngine_Sprite *a1;
  void *a1_00;
  UnityEngine_SpriteRenderer *x;
  a1 = sprite;
  if ((bRam0000000008636079 & 1) == 0) {
    bRam0000000008636079 = 1;
    a1 = extraout_x1;
  }
  ArcadeSprite__CheckRenderer(self,a1);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)sprite,NULL,NULL);
  if (!bVar1) {
    x = self->_spriteRenderer;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar1) {
      if (self->_spriteRenderer == NULL) {
LAB_05caa0d0:
        throw_null();
      }
      SpriteRenderer__set_sprite(self->_spriteRenderer,sprite,NULL);
      if (self->body != NULL) {
        self_00 = self->body->_transform;
        if (self_00 == NULL) goto LAB_05caa0d0;
        ArcadeTransform__OnSpriteChanged(self_00,a1_00);
      }
    }
  }
  return self;
}
//@@ 05caa11c ArcadeSprite$$setFrameIncludingOriginalSize
ArcadeSprite *
ArcadeSprite__setFrameIncludingOriginalSize
          (ArcadeSprite *self,UnityEngine_Sprite *sprite,Unity_Mathematics_float2 originalSize,
          void *a3)
{
  bool bVar1;
  ArcadeTransform *self_00;
  UnityEngine_Sprite *extraout_x1;
  UnityEngine_Sprite *a1;
  void *a2;
  UnityEngine_SpriteRenderer *x;
  a1 = sprite;
  if ((bRam000000000863607a & 1) == 0) {
    bRam000000000863607a = 1;
    a1 = extraout_x1;
  }
  ArcadeSprite__CheckRenderer(self,a1);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)sprite,NULL,NULL);
  if (!bVar1) {
    x = self->_spriteRenderer;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar1) {
      if (self->_spriteRenderer == NULL) {
LAB_05caa200:
        throw_null();
      }
      SpriteRenderer__set_sprite(self->_spriteRenderer,sprite,NULL);
      if (self->body != NULL) {
        self_00 = self->body->_transform;
        if (self_00 == NULL) goto LAB_05caa200;
        ArcadeTransform__OnSpriteChanged(self_00,originalSize,a2);
      }
    }
  }
  return self;
}
//@@ 05caa264 ArcadeSprite$$setAlpha
ArcadeSprite * ArcadeSprite__setAlpha(ArcadeSprite *self,float alpha,void *a2)
{
  bool bVar1;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *x;
  UnityEngine_Color UVar2;
  UnityEngine_Color value;
  if ((bRam000000000863607b & 1) == 0) {
    bRam000000000863607b = 1;
    a2 = extraout_x1;
  }
  ArcadeSprite__CheckRenderer(self,a2);
  x = self->_spriteRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (!bVar1) {
    return self;
  }
  if (self->_spriteRenderer != NULL) {
    UVar2 = SpriteRenderer__get_color(self->_spriteRenderer,NULL);
    value.b = UVar2.b;
    if (self->_spriteRenderer != NULL) {
      value.a = alpha;
      value.r = (float)(int)UVar2._0_8_;
      value.g = (float)(int)((ulong)UVar2._0_8_ >> 0x20);
      SpriteRenderer__set_color(self->_spriteRenderer,value,NULL);
      return self;
    }
  }
  throw_null();
}
//@@ 05caa30c ArcadeSprite$$setTint
ArcadeSprite * ArcadeSprite__setTint(ArcadeSprite *self,uint tint,void *a2)
{
  bool bVar1;
  void *a1;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *x;
  ulong uVar2;
  undefined8 uVar3;
  UnityEngine_Color UVar4;
  a1 = (void *)(ulong)tint;
  if ((bRam000000000863607c & 1) == 0) {
    bRam000000000863607c = 1;
    a1 = extraout_x1;
  }
  ArcadeSprite__CheckRenderer(self,a1);
  x = self->_spriteRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (!bVar1) {
    return self;
  }
  if (self->_spriteRenderer != NULL) {
    UVar4 = SpriteRenderer__get_color(self->_spriteRenderer,NULL);
    if (self->_spriteRenderer != NULL) {
      uVar2 = NEON_ushl(CONCAT44(tint,tint),0xfffffff8fffffff0,4);
      uVar3 = NEON_ucvtf(uVar2 & 0xff000000ff,4);
      UVar4.r = (float)uVar3 / 255.0;
      UVar4.b = (float)(tint & 0xff) / 255.0;
      UVar4.g = (float)((ulong)uVar3 >> 0x20) / 255.0;
      SpriteRenderer__set_color(self->_spriteRenderer,UVar4,NULL);
      return self;
    }
  }
  throw_null();
}
//@@ 05caa3ec ArcadeSprite$$setColor
ArcadeSprite * ArcadeSprite__setColor(ArcadeSprite *self,UnityEngine_Color color,void *a2)
{
  bool bVar1;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *x;
  if ((bRam000000000863607d & 1) == 0) {
    bRam000000000863607d = 1;
    a2 = extraout_x1;
  }
  ArcadeSprite__CheckRenderer(self,a2);
  x = self->_spriteRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_spriteRenderer == NULL) {
      throw_null();
    }
    SpriteRenderer__set_color(self->_spriteRenderer,color,NULL);
  }
  return self;
}
//@@ 05caa4a4 ArcadeSprite$$setTintFill
ArcadeSprite * ArcadeSprite__setTintFill(ArcadeSprite *self,bool isEnabled,int tintColor,void *a3)
{
  ArcadeSprite *pAVar1;
  pAVar1 = ArcadeSprite__setTintFill(self,isEnabled,tintColor,a3);
  return pAVar1;
}
//@@ 05caa4a8 ArcadeSprite$$setTintFill
ArcadeSprite * ArcadeSprite__setTintFill(ArcadeSprite *self,bool isEnabled,uint tintColor,void *a3)
{
  ArcadeSprite *pAVar1;
  ulong uVar2;
  undefined8 uVar3;
  UnityEngine_Color value;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  uVar2 = NEON_ushl(CONCAT44(tintColor,tintColor),0xfffffff8fffffff0,4);
  uStack_38 = 0;
  uVar3 = NEON_ucvtf(uVar2 & 0xff000000ff,4);
  value.r = (float)uVar3 / 255.0;
  value.b = (float)(tintColor & 0xff) / 255.0;
  value.g = (float)((ulong)uVar3 >> 0x20) / 255.0;
  value.a = 1.0;
  Nullable_Color____ctor((Nullable_int)&uStack_48,value,_MI_Nullable_Color___ctor__);
  uStack_58 = uStack_40;
  uStack_60 = uStack_48;
  uStack_50 = uStack_38;
  pAVar1 = ArcadeSprite__setTintFill(self,isEnabled,(Nullable_int)&uStack_60,a3);
  return pAVar1;
}
//@@ 05caa574 ArcadeSprite$$setTintFill
ArcadeSprite *
ArcadeSprite__setTintFill(ArcadeSprite *self,bool isEnabled,Nullable_int tintColor,void *a3)
{
  bool bVar1;
  UnityEngine_MaterialPropertyBlock *self_00;
  void *a1;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *x;
  UnityEngine_Color value;
  a1 = (void *)(ulong)isEnabled;
  if ((bRam000000000863607f & 1) == 0) {
    bRam000000000863607f = 1;
    a1 = extraout_x1;
  }
  ArcadeSprite__CheckRenderer(self,a1);
  x = self->_spriteRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if (!bVar1) {
    self_00 = (UnityEngine_MaterialPropertyBlock *)object_new(MaterialPropertyBlock_TypeInfo);
    MaterialPropertyBlock___ctor(self_00,NULL);
    if ((self->_spriteRenderer != NULL) &&
       (Renderer__GetPropertyBlock
                  ((UnityEngine_Renderer *)self->_spriteRenderer,self_00,NULL),
       self_00 != NULL)) {
      MaterialPropertyBlock__SetInt(self_00,_STR___ApplyTintFill_,(uint)isEnabled,NULL);
      if (self->_spriteRenderer != NULL) {
        Renderer__SetPropertyBlock
                  ((UnityEngine_Renderer *)self->_spriteRenderer,self_00,NULL);
        if ((!isEnabled) || (*(char *)tintColor == '\0')) {
          return self;
        }
        if (self->_spriteRenderer != NULL) {
          Renderer__GetPropertyBlock
                    ((UnityEngine_Renderer *)self->_spriteRenderer,self_00,NULL);
          value = Nullable_Color___get_Value(tintColor,_MI_Nullable_Color__get_Value__);
          MaterialPropertyBlock__SetColor(self_00,_STR___TintFillColor_,value,NULL);
          if (self->_spriteRenderer != NULL) {
            Renderer__SetPropertyBlock
                      ((UnityEngine_Renderer *)self->_spriteRenderer,self_00,NULL);
            return self;
          }
        }
      }
    }
    throw_null();
  }
  return self;
}
//@@ 05caa6fc ArcadeSprite$$setBounce
ArcadeSprite * ArcadeSprite__setBounce(ArcadeSprite *self,Unity_Mathematics_float2 bounce,void *a2)
{
  BaseBody *pBVar1;
  pBVar1 = self->body;
  if (pBVar1 != NULL) {
    (pBVar1->_bounce).x = bounce.x;
    (pBVar1->_bounce).y = bounce.y;
    return self;
  }
  throw_null();
}
//@@ 05caa714 ArcadeSprite$$setVelocity
void ArcadeSprite__setVelocity(ArcadeSprite *self,float xVel,Nullable_float yVel,void *a3)
{
  void *a2;
  float fVar1;
  UnityEngine_Vector2 velocity;
  Nullable_float NStack_28;
  NStack_28 = yVel;
  if (((ulong)yVel & 0xff) == 0) {
    Nullable_float____ctor((Nullable_float)&NStack_28,xVel,_MI_Nullable_float___ctor__);
  }
  fVar1 = Nullable_float___get_Value((Nullable_float)&NStack_28,_MI_Nullable_float__get_Value__);
  velocity.y = fVar1;
  velocity.x = xVel;
  ArcadeSprite__setVelocity(self,velocity,a2);
  return;
}
//@@ 05caa7bc ArcadeSprite$$setVelocity
void ArcadeSprite__setVelocity(ArcadeSprite *self,UnityEngine_Vector2 velocity,void *a2)
{
  BaseBody *pBVar1;
  Unity_Mathematics_float2 UVar2;
  pBVar1 = self->body;
  UVar2 = float2__op_Implicit(velocity,NULL);
  if (pBVar1 != NULL) {
    pBVar1->_velocity = UVar2;
    return;
  }
  throw_null();
}
//@@ 05caa7e0 ArcadeSprite$$setCollideWorldBounds
void ArcadeSprite__setCollideWorldBounds
               (ArcadeSprite *self,bool value,Nullable_float bounceX,Nullable_float bounceY,void *a4
               )
{
  Nullable_int shouldCollide;
  void *in_x5;
  Body *self_00;
  ushort auStack_34 [2];
  self_00 = (Body *)self->body;
  auStack_34[0] = 0;
  Nullable_bool____ctor((Nullable_int)auStack_34,value,_MI_Nullable_bool___ctor__);
  if (self_00 != NULL) {
    if (((byte)Body_TypeInfo->field_0x130 <= (byte)self_00->klass->field_0x130) &&
       (*(Body_c **)
         (*(long *)&self_00->klass->field_0xc8 + (ulong)(byte)Body_TypeInfo->field_0x130 * 8 + -8)
        == Body_TypeInfo)) {
      shouldCollide._2_6_ = 0;
      shouldCollide._0_2_ = auStack_34[0];
      Body__setCollideWorldBounds(self_00,shouldCollide,bounceX,bounceY,(Nullable_int)0x0,in_x5);
      return;
    }
    throw_cast(self_00);
  }
  throw_null();
}
//@@ 05caaaf4 ArcadeSprite$$get_frame
Nullable_int ArcadeSprite__get_frame(ArcadeSprite *self,void *a1)
{
  void *a2;
  UnityEngine_Sprite *self_00;
  Nullable_int extraout_x0;
  void *extraout_x1;
  Nullable_int in_x8;
  UnityEngine_Rect value;
  if ((bRam0000000008636082 & 1) == 0) {
    bRam0000000008636082 = 1;
    a1 = extraout_x1;
  }
  ArcadeSprite__CheckRenderer(self,a1);
  if ((self->_spriteRenderer != NULL) &&
     (self_00 = SpriteRenderer__get_sprite(self->_spriteRenderer,NULL),
     self_00 != NULL)) {
    value = Sprite__get_rect(self_00,NULL);
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)((long)in_x8 + 8) = 0;
    a2 = _MI_Nullable_Rect___ctor__;
    *(undefined4 *)((long)in_x8 + 0x10) = 0;
    Nullable_Rect____ctor(in_x8,value,a2);
    return extraout_x0;
  }
  throw_null();
}
//@@ 05caab70 ArcadeSprite$$.ctor
void ArcadeSprite___ctor(ArcadeSprite *self,void *a1)
{
  GameMonoBehaviour___ctor((GameMonoBehaviour *)self,NULL);
  return;
}
//@@ 05caadf4 PhaserGameObject$$get_isParent
bool PhaserGameObject__get_isParent(PhaserGameObject *self,void *a1)
{
  return false;
}
//@@ 05caadfc PhaserGameObject$$get_isTilemap
bool PhaserGameObject__get_isTilemap(PhaserGameObject *self,void *a1)
{
  return false;
}
//@@ 05caae04 PhaserGameObject$$get_flags
void * PhaserGameObject__get_flags(PhaserGameObject *self,void *a1)
{
  return self->flags;
}
//@@ 05caae0c PhaserGameObject$$set_flags
void PhaserGameObject__set_flags(PhaserGameObject *self,void *value,void *a2)
{
  self->flags = value;
  return;
}
//@@ 05caae14 PhaserGameObject$$ArcadeColliderType.get_body
BaseBody * PhaserGameObject__ArcadeColliderType_get_body(PhaserGameObject *self,void *a1)
{
  return self->body;
}
//@@ 05caae1c PhaserGameObject$$get_frame
Nullable_int PhaserGameObject__get_frame(PhaserGameObject *self,void *a1)
{
  undefined8 *in_x8;
  *in_x8 = 0;
  in_x8[1] = 0;
  *(undefined4 *)(in_x8 + 2) = 0;
  return (Nullable_int)self;
}
//@@ 05caae28 PhaserGameObject$$get_active
bool PhaserGameObject__get_active(PhaserGameObject *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    bVar1 = GameObject__get_activeSelf(self_00,NULL);
    return bVar1;
  }
  throw_null();
}
//@@ 05caae48 PhaserGameObject$$set_active
void PhaserGameObject__set_active(PhaserGameObject *self,bool value,void *a2)
{
  UnityEngine_GameObject *self_00;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    GameObject__SetActive(self_00,value,NULL);
    return;
  }
  throw_null();
}
//@@ 05caae70 PhaserGameObject$$GetAttachedRenderer
UnityEngine_SpriteRenderer * PhaserGameObject__GetAttachedRenderer(PhaserGameObject *self,void *a1)
{
  UnityEngine_SpriteRenderer *x;
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_SpriteRenderer *pUStack_18;
  pUStack_18 = NULL;
  pUVar2 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (pUVar2 == NULL) {
LAB_05caaf50:
    throw_null();
  }
  bVar1 = GameObject__TryGetComponent_object_
                    (pUVar2,&pUStack_18,_MI_TryGetComponent_SpriteRenderer___);
  x = pUStack_18;
  if (!bVar1) {
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar1) {
      pUVar2 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
      if (pUVar2 == NULL) goto LAB_05caaf50;
      pUStack_18 = GameObject__GetComponentInChildren_object_
                             (pUVar2,_MI_GetComponentInChildren_SpriteRenderer___);
    }
  }
  return pUStack_18;
}
//@@ 05caaf54 PhaserGameObject$$OnDestroy
void PhaserGameObject__OnDestroy(PhaserGameObject *self,void *a1)
{
  PhaserGameObject **ppPVar1;
  if (self->body != NULL) {
    ppPVar1 = &self->body->_gameObject;
    *ppPVar1 = NULL;
  }
  GameMonoBehaviour__OnDestroy((GameMonoBehaviour *)self,NULL);
  return;
}
//@@ 05caab78 PhaserGameObject$$.ctor
void PhaserGameObject___ctor(PhaserGameObject *self,void *a1)
{
  GameMonoBehaviour___ctor((GameMonoBehaviour *)self,NULL);
  return;
}
//@@ 05caaf80 PhaserGameObject$$ArcadeColliderType.get_gameObject
UnityEngine_GameObject *
PhaserGameObject__ArcadeColliderType_get_gameObject(PhaserGameObject *self,void *a1)
{
  UnityEngine_GameObject *pUVar1;
  pUVar1 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  return pUVar1;
}
//@@ 05cacd54 Group$$.ctor
void Group___ctor(Group *self,int capacity,void *a2)
{
  void *pvVar1;
  void *extraout_x1;
  PhaserGameObjectComparer *pPVar2;
  pvVar1 = (void *)(ulong)(uint)capacity;
  if ((bRam000000000863608d & 1) == 0) {
    bRam000000000863608d = 1;
    pvVar1 = extraout_x1;
  }
  self->_isBoundsDirty = true;
  EventEmitter___ctor((EventEmitter *)self,pvVar1);
  if (*(int *)&PhaserGameObjectComparer_TypeInfo->field_0xe4 == 0) {
  }
  pPVar2 = PhaserGameObjectComparer_TypeInfo->statics->Default;
  pvVar1 = (void *)object_new(_HashSet_PhaserGameObject__TypeInfo);
  HashSet_object____ctor(pvVar1,capacity,pPVar2,_MI_HashSet_PhaserGameObject___ctor__);
  self->children = pvVar1;
  pPVar2 = PhaserGameObjectComparer_TypeInfo->statics->Default;
  pvVar1 = (void *)object_new(_HashSet_PhaserGameObject__TypeInfo);
  HashSet_object____ctor(pvVar1,100,pPVar2,_MI_HashSet_PhaserGameObject___ctor__);
  self->childrenToRemove = pvVar1;
  pPVar2 = PhaserGameObjectComparer_TypeInfo->statics->Default;
  pvVar1 = (void *)object_new(_HashSet_PhaserGameObject__TypeInfo);
  HashSet_object____ctor(pvVar1,100,pPVar2,_MI_HashSet_PhaserGameObject___ctor__);
  self->childrenToAdd = pvVar1;
  self->_physicsType = 2;
  return;
}
//@@ 05cacea0 Group$$add
Group * Group__add(Group *self,PhaserGameObject *child,void *a2)
{
  if (self->childrenToAdd != NULL) {
    HashSet_object___Add(self->childrenToAdd,child,_MI_HashSet_PhaserGameObject__Add__);
    if (self->childrenToRemove != NULL) {
      HashSet_object___Remove(self->childrenToRemove,child,_MI_HashSet_PhaserGameObject__Remove__);
      return self;
    }
  }
  throw_null();
}
//@@ 05cacf30 Group$$remove
void Group__remove(Group *self,PhaserGameObject *child,void *a2)
{
  void *pvVar1;
  if (*(int *)&Group_TypeInfo->field_0xe4 == 0) {
  }
  pvVar1 = (Group_TypeInfo->statics->MarkerRemove).m_Ptr.m_value;
  if (pvVar1 != NULL) {
    ProfilerUnsafeUtility__BeginSample((int)pvVar1,NULL);
  }
  if (self->childrenToAdd != NULL) {
    HashSet_object___Remove(self->childrenToAdd,child,_MI_HashSet_PhaserGameObject__Remove__);
    if (self->childrenToRemove != NULL) {
      HashSet_object___Add(self->childrenToRemove,child,_MI_HashSet_PhaserGameObject__Add__);
      if (pvVar1 != NULL) {
        ProfilerUnsafeUtility__EndSample((int)pvVar1,NULL);
      }
      return;
    }
    throw_null();
  }
  throw_null();
}
//@@ 05cacf28 Group$$isFull
bool Group__isFull(Group *self,void *a1)
{
  return false;
}
//@@ 05cad088 Group$$countActive
int Group__countActive(Group *self,bool value,void *a2)
{
  bool bVar1;
  void *a1;
  int iVar2;
  undefined8 uStack_58;
  undefined8 uStack_50;
  PhaserGameObject *pPStack_48;
  uStack_58 = 0;
  uStack_50 = 0;
  pPStack_48 = NULL;
  if (self->children != NULL) {
    HashSet_object___GetEnumerator(self->children,_MI_HashSet_PhaserGameObject__GetEnumerator__);
    iVar2 = 0;
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_58,_MI_Enumerator_PhaserGameObject__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_58,_MI_Enumerator_PhaserGameObject__Dispose__);
        return iVar2;
      }
      if (pPStack_48 == NULL) break;
      bVar1 = PhaserGameObject__get_active(pPStack_48,a1);
      iVar2 = iVar2 + ((bVar1 != value ^ 0xffffffff) & 1);
    }
    throw_null();
  }
  throw_null();
}
//@@ 05cad1e0 Group$$contains
bool Group__contains(Group *self,PhaserGameObject *child,void *a2)
{
  bool bVar1;
  if (self->children != NULL) {
    bVar1 = HashSet_object___Contains(self->children,child,_MI_HashSet_PhaserGameObject__Contains__)
    ;
    return bVar1;
  }
  throw_null();
}
//@@ 05cad238 Group$$getChildren
void * Group__getChildren(Group *self,void *a1)
{
  return self->children;
}
//@@ 05cad240 Group$$getBounds
UnityEngine_Rect Group__getBounds(Group *self,void *a1)
{
  if (self->_isBoundsDirty != false) {
    Group__RecalculateBounds(self,a1);
  }
  return self->_cachedBounds;
}
//@@ 05cad4b0 Group$$clear
void Group__clear(Group *self,void *a1)
{
  if (self->children != NULL) {
    HashSet_object___Clear(self->children,_MI_HashSet_PhaserGameObject__Clear__);
    if (self->childrenToAdd != NULL) {
      HashSet_object___Clear(self->childrenToAdd,_MI_HashSet_PhaserGameObject__Clear__);
      if (self->childrenToRemove != NULL) {
        HashSet_object___Clear(self->childrenToRemove,_MI_HashSet_PhaserGameObject__Clear__);
        return;
      }
    }
  }
  throw_null();
}
//@@ 05cad520 Group$$UpdateHashSetElements
void Group__UpdateHashSetElements(Group *self,void *a1)
{
  int iVar1;
  bool bVar2;
  void *pvVar3;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  void *pvStack_68;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  void *pvStack_50;
  pvVar3 = self->childrenToAdd;
  uStack_60 = 0;
  puStack_58 = NULL;
  pvStack_50 = NULL;
  if (pvVar3 != NULL) {
    iVar1 = *(int *)((long)pvVar3 + 0x20);
    if (0 < iVar1) {
      HashSet_object___GetEnumerator(pvVar3,_MI_HashSet_PhaserGameObject__GetEnumerator__);
      pvStack_50 = pvStack_68;
      puStack_58 = puStack_70;
      uStack_60 = uStack_78;
      uStack_78 = 0;
      while (bVar2 = Enumerator_object___MoveNext
                               ((int)&uStack_60,_MI_Enumerator_PhaserGameObject__MoveNext__), bVar2)
      {
        if (self->children == NULL) {
          throw_null();
        }
        HashSet_object___Add(self->children,pvStack_50,_MI_HashSet_PhaserGameObject__Add__);
      }
      Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_PhaserGameObject__Dispose__);
      if (self->childrenToAdd == NULL) goto LAB_05cad710;
      HashSet_object___Clear(self->childrenToAdd,_MI_HashSet_PhaserGameObject__Clear__);
      puStack_70 = &uStack_60;
    }
    pvVar3 = self->childrenToRemove;
    if (pvVar3 != NULL) {
      if (*(int *)((long)pvVar3 + 0x20) < 1) {
        if (iVar1 < 1) {
          return;
        }
      }
      else {
        HashSet_object___GetEnumerator(pvVar3,_MI_HashSet_PhaserGameObject__GetEnumerator__);
        pvStack_50 = pvStack_68;
        puStack_58 = puStack_70;
        uStack_60 = uStack_78;
        while (bVar2 = Enumerator_object___MoveNext
                                 ((int)&uStack_60,_MI_Enumerator_PhaserGameObject__MoveNext__),
              bVar2) {
          if (self->children == NULL) {
            throw_null();
          }
          HashSet_object___Remove(self->children,pvStack_50,_MI_HashSet_PhaserGameObject__Remove__);
        }
        Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_PhaserGameObject__Dispose__);
        if (self->childrenToRemove == NULL) goto LAB_05cad710;
        HashSet_object___Clear(self->childrenToRemove,_MI_HashSet_PhaserGameObject__Clear__);
      }
      self->_isBoundsDirty = true;
      return;
    }
  }
LAB_05cad710:
  throw_null();
}
//@@ 05cad268 Group$$RecalculateBounds
void Group__RecalculateBounds(Group *self,void *a1)
{
  bool bVar1;
  UnityEngine_Object *x;
  bool bVar2;
  void *pvVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Rect UVar11;
  UnityEngine_Object *pUStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  UnityEngine_Object *pUStack_60;
  pvVar3 = self->children;
  uStack_70 = 0;
  uStack_68 = 0;
  pUStack_60 = NULL;
  if ((pvVar3 == NULL) || (*(int *)((long)pvVar3 + 0x20) == 0)) {
    UVar11 = Rect__get_zero(NULL);
    fVar10 = UVar11.m_Height;
    fVar9 = UVar11.m_Width;
    fVar7 = UVar11.m_YMin;
    fVar5 = UVar11.m_XMin;
  }
  else {
    HashSet_object___GetEnumerator(pvVar3,_MI_HashSet_PhaserGameObject__GetEnumerator__);
    pUStack_60 = pUStack_78;
    fVar7 = 3.4028235e+38;
    fVar9 = -3.4028235e+38;
    bVar1 = false;
    fVar5 = fVar7;
    fVar10 = fVar9;
    while (bVar2 = Enumerator_object___MoveNext
                             ((int)&uStack_70,_MI_Enumerator_PhaserGameObject__MoveNext__),
          x = pUStack_60, bVar2) {
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Equality(x,NULL,NULL);
      if (!bVar2) {
        if (x == NULL) {
          throw_null();
        }
        pvVar3 = x[1].m_CachedPtr.m_value;
        if (pvVar3 != NULL) {
          fVar4 = *(float *)((long)pvVar3 + 0x50);
          fVar6 = *(float *)((long)pvVar3 + 0x54);
          bVar1 = true;
          fVar8 = fVar4 + *(float *)((long)pvVar3 + 0x60);
          if (fVar5 <= fVar4) {
            fVar4 = fVar5;
          }
          fVar5 = fVar4;
          fVar4 = fVar6 + *(float *)((long)pvVar3 + 100);
          if (fVar7 <= fVar6) {
            fVar6 = fVar7;
          }
          fVar7 = fVar6;
          if (fVar8 <= fVar9) {
            fVar8 = fVar9;
          }
          fVar9 = fVar8;
          if (fVar10 < fVar4) {
            fVar10 = fVar4;
          }
        }
      }
    }
    Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_PhaserGameObject__Dispose__);
    if (bVar1) {
      fVar9 = fVar9 - fVar5;
      fVar10 = fVar10 - fVar7;
    }
    else {
      UVar11 = Rect__get_zero(NULL);
      fVar10 = UVar11.m_Height;
      fVar9 = UVar11.m_Width;
      fVar7 = UVar11.m_YMin;
      fVar5 = UVar11.m_XMin;
    }
    if (self == NULL) {
      throw_null();
    }
  }
  (self->_cachedBounds).m_XMin = fVar5;
  (self->_cachedBounds).m_YMin = fVar7;
  (self->_cachedBounds).m_Width = fVar9;
  (self->_cachedBounds).m_Height = fVar10;
  self->_isBoundsDirty = false;
  return;
}
//@@ 05cad7d8 Group$$get_length
int Group__get_length(Group *self,void *a1)
{
  undefined1 auVar1 [16];
  auVar1._8_8_ = a1;
  auVar1._0_8_ = self;
  if ((bRam0000000008636095 & 1) == 0) {
    auVar1 = init_metadata(&MI_HashSet_PhaserGameObject__get_Count__);
    bRam0000000008636095 = 1;
  }
  if (self->children != NULL) {
    return *(int *)((long)self->children + 0x20);
  }
  throw_null(auVar1._0_8_,auVar1._8_8_);
}
//@@ 05cad820 Group$$get_isParent
bool Group__get_isParent(Group *self,void *a1)
{
  return true;
}
//@@ 05cad828 Group$$get_body
BaseBody * Group__get_body(Group *self,void *a1)
{
  return NULL;
}
//@@ 05cad830 Group$$get_isTilemap
bool Group__get_isTilemap(Group *self,void *a1)
{
  return false;
}
//@@ 05cad838 Group$$get_gameObject
UnityEngine_GameObject * Group__get_gameObject(Group *self,void *a1)
{
  return NULL;
}
//@@ 05cad840 Group$$get_flags
void * Group__get_flags(Group *self,void *a1)
{
  return self->flags;
}
//@@ 05cad848 Group$$.cctor
void Group___cctor(void *a0)
{
  uint uVar1;
  uVar1 = ProfilerUnsafeUtility__CreateMarker(_STR__Group_remove_,1,0,0,NULL);
  (Group_TypeInfo->statics->MarkerRemove).m_Ptr.m_value = (void *)(ulong)uVar1;
  return;
}
//@@ 05cb474c ArcadePhysicsRunner$$Update
void ArcadePhysicsRunner__Update(ArcadePhysicsRunner *self,void *a1)
{
  bool bVar1;
  char cVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  int iVar3;
  ArcadePhysics_static *pAVar4;
  if ((bRam00000000086360c5 & 1) == 0) {
    bRam00000000086360c5 = 1;
    a1 = extraout_x1;
  }
  if (cRam000000000863606b == '\0') {
    cRam000000000863606b = '\x01';
    a1 = extraout_x1_00;
  }
  if (PauseSystem_TypeInfo->statics->_paused == false) {
    iVar3 = self->_gizmoRunningCooldown + -1;
    if (self->_gizmoRunningCooldown < 1) {
      iVar3 = 0;
      self->_isRunningGizmos = false;
    }
    self->_gizmoRunningCooldown = iVar3;
    if (self->_RunPhysics != false) {
      bVar1 = self->_DrawDebug;
      if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
        a1 = extraout_x1_01;
      }
      cVar2 = cRam00000000086360fb;
      VSDebug_TypeInfo->statics->s_drawDebug = bVar1;
      if (cVar2 == '\0') {
        cRam00000000086360fb = '\x01';
        a1 = extraout_x1_02;
      }
      pAVar4 = ArcadePhysics_TypeInfo->statics;
      if (pAVar4->s_instance != NULL) {
        if (cRam00000000086360fc == '\0') {
          cRam00000000086360fc = '\x01';
          pAVar4 = ArcadePhysics_TypeInfo->statics;
        }
        if (pAVar4->s_world != NULL) {
          World__update(pAVar4->s_world,NULL);
          return;
        }
      }
      throw_null();
    }
  }
  return;
}
//@@ 05cb487c ArcadePhysicsRunner$$LateUpdate
void ArcadePhysicsRunner__LateUpdate(ArcadePhysicsRunner *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  ArcadePhysics_static *pAVar1;
  if (cRam000000000863606b == '\0') {
    cRam000000000863606b = '\x01';
    a1 = extraout_x1;
  }
  if ((PauseSystem_TypeInfo->statics->_paused != false) || (self->_RunPhysics == false)) {
    return;
  }
  if (cRam00000000086360fb == '\0') {
    cRam00000000086360fb = '\x01';
    a1 = extraout_x1_00;
  }
  pAVar1 = ArcadePhysics_TypeInfo->statics;
  if (pAVar1->s_instance != NULL) {
    if (cRam00000000086360fc == '\0') {
      cRam00000000086360fc = '\x01';
      pAVar1 = ArcadePhysics_TypeInfo->statics;
    }
    if (pAVar1->s_world != NULL) {
      World__postUpdate(pAVar1->s_world,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 05cb494c ArcadePhysicsRunner$$OnDestroy
void ArcadePhysicsRunner__OnDestroy(ArcadePhysicsRunner *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  undefined8 extraout_x1_00;
  ArcadePhysics *x;
  undefined1 auVar2 [16];
  if ((bRam00000000086360c6 & 1) == 0) {
    bRam00000000086360c6 = 1;
    a1 = extraout_x1;
  }
  if (cRam00000000086360fb == '\0') {
    cRam00000000086360fb = '\x01';
  }
  x = ArcadePhysics_TypeInfo->statics->s_instance;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    auVar2._8_8_ = extraout_x1_00;
    auVar2._0_8_ = &UNK_00000001;
    if (cRam00000000086360fb == '\0') {
      auVar2 = init_metadata(&ArcadePhysics_TypeInfo);
      cRam00000000086360fb = '\x01';
    }
    if (ArcadePhysics_TypeInfo->statics->s_instance != NULL) {
      ArcadePhysics__Cleanup(auVar2._0_8_,auVar2._8_8_);
      return;
    }
    throw_null();
  }
  return;
}
//@@ 05cb4a1c ArcadePhysicsRunner$$OnDrawGizmos
void ArcadePhysicsRunner__OnDrawGizmos(ArcadePhysicsRunner *self,void *a1)
{
  self->_isRunningGizmos = true;
  self->_gizmoRunningCooldown = 2;
  return;
}
//@@ 05cb4a30 ArcadePhysicsRunner$$.ctor
void ArcadePhysicsRunner___ctor(ArcadePhysicsRunner *self,void *a1)
{
  self->_RunPhysics = true;
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,NULL);
  return;
}
//@@ 05ca9830 ArcadeTransform$$get_Data
SpriteCachedData * ArcadeTransform__get_Data(ArcadeTransform *self,void *a1)
{
  return &self->data;
}
//@@ 05cb4b74 ArcadeTransform$$get_z
float ArcadeTransform__get_z(ArcadeTransform *self,void *a1)
{
  return self->_unityz;
}
//@@ 05cb4b7c ArcadeTransform$$get_origin
Unity_Mathematics_float2 ArcadeTransform__get_origin(ArcadeTransform *self,void *a1)
{
  return self->_origin;
}
//@@ 05cb4b84 ArcadeTransform$$.ctor
void ArcadeTransform___ctor
               (ArcadeTransform *self,UnityEngine_Transform *unityTransform,
               UnityEngine_SpriteRenderer *unitySpriteRenderer,BaseBody *body,void *a4)
{
  (self->cachedLocalPosition).x = -9999.0;
  (self->cachedLocalPosition).y = 9999.0;
  Object___ctor(self,NULL);
  ArcadeTransform__Reset(self,unityTransform,unitySpriteRenderer,body,a4);
  return;
}
//@@ 05cb4bd4 ArcadeTransform$$Reset
void ArcadeTransform__Reset
               (ArcadeTransform *self,UnityEngine_Transform *unityTransform,
               UnityEngine_SpriteRenderer *unitySpriteRenderer,BaseBody *body,void *a4)
{
  UnityEngine_Transform *pUVar1;
  void *a1;
  void *a1_00;
  UnityEngine_SpriteRenderer *a2;
  UnityEngine_SpriteRenderer **ppUVar2;
  self->_unityTransform = unityTransform;
  a2 = unitySpriteRenderer;
  ppUVar2 = &self->_unitySpriteRenderer;
  if (*ppUVar2 != unitySpriteRenderer) {
    if (*ppUVar2 != NULL) {
      self->_rendererTransform = NULL;
    }
    *ppUVar2 = unitySpriteRenderer;
    if (*ppUVar2 == NULL) {
      throw_null();
    }
    pUVar1 = Component__get_transform((UnityEngine_Component *)*ppUVar2,NULL);
    self->_rendererTransform = pUVar1;
  }
  self->_body = body;
  ArcadeTransform__SetFromGameObject(self,a1);
  ArcadeTransform__ForceSpriteFetch(self,a1_00);
  (self->_origin).x = 0.5;
  (self->_origin).y = 0.5;
  ArcadeTransform__UpdateDisplayOrigin(self,false,a2);
  ArcadeTransform__UpdateRendererPosition(self,true,a2);
  return;
}
//@@ 05ca9a28 ArcadeTransform$$setOrigin
void ArcadeTransform__setOrigin(ArcadeTransform *self,Unity_Mathematics_float2 o,void *a2)
{
  void *in_x2;
  (self->_origin).x = o.x;
  (self->_origin).y = o.y;
  ArcadeTransform__UpdateDisplayOrigin(self,false,in_x2);
  ArcadeTransform__UpdateRendererPosition(self,true,in_x2);
  return;
}
//@@ 05caa0d4 ArcadeTransform$$OnSpriteChanged
void ArcadeTransform__OnSpriteChanged(ArcadeTransform *self,void *a1)
{
  UnityEngine_Sprite *t;
  void *a2;
  if (self->_unitySpriteRenderer != NULL) {
    t = SpriteRenderer__get_sprite(self->_unitySpriteRenderer,NULL);
    a2 = NULL;
    SpriteCachedData__Set(&self->data,t,NULL);
    ArcadeTransform__UpdateDisplayOrigin(self,false,a2);
    ArcadeTransform__UpdateRendererPosition(self,false,a2);
    return;
  }
  throw_null();
}
//@@ 05caa204 ArcadeTransform$$OnSpriteChanged
void ArcadeTransform__OnSpriteChanged
               (ArcadeTransform *self,Unity_Mathematics_float2 originalSize,void *a2)
{
  UnityEngine_Sprite *t;
  void *a2_00;
  if (self->_unitySpriteRenderer != NULL) {
    t = SpriteRenderer__get_sprite(self->_unitySpriteRenderer,NULL);
    a2_00 = NULL;
    SpriteCachedData__Set(&self->data,t,originalSize,NULL);
    ArcadeTransform__UpdateDisplayOrigin(self,false,a2_00);
    ArcadeTransform__UpdateRendererPosition(self,false,a2_00);
    return;
  }
  throw_null();
}
//@@ 05cb4c98 ArcadeTransform$$SetFromGameObject
void ArcadeTransform__SetFromGameObject(ArcadeTransform *self,void *a1)
{
  void *extraout_x1;
  void *pvVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 UVar4;
  if ((bRam00000000086360c8 & 1) == 0) {
    bRam00000000086360c8 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&ArcadeTransform_TypeInfo->field_0xe4 == 0) {
  }
  pvVar1 = (ArcadeTransform_TypeInfo->statics->setFromGameObjectMarker).m_Ptr.m_value;
  if (pvVar1 != NULL) {
    ProfilerUnsafeUtility__BeginSample((int)pvVar1,NULL);
  }
  if (self->_unityTransform == NULL) {
    throw_null();
  }
  UVar2 = Transform__get_position(self->_unityTransform,NULL);
  if (self->_unityTransform == NULL) {
    throw_null();
  }
  UVar3 = Transform__get_localEulerAngles(self->_unityTransform,NULL);
  if (self->_unityTransform == NULL) {
    throw_null();
  }
  UVar4 = Transform__get_localScale(self->_unityTransform,NULL);
  (self->position).x = UVar2.x;
  (self->position).y = UVar2.y;
  (self->_unityangles).x = UVar3.x;
  (self->_unityangles).y = UVar3.y;
  (self->_unityangles).z = UVar3.z;
  self->_unityz = UVar2.z;
  (self->scale).x = UVar4.x;
  (self->scale).y = UVar4.y;
  self->_scalez = UVar4.z;
  if (pvVar1 != NULL) {
    ProfilerUnsafeUtility__EndSample((int)pvVar1,NULL);
  }
  return;
}
//@@ 05cb4fdc ArcadeTransform$$AddPosition
void ArcadeTransform__AddPosition(ArcadeTransform *self,Unity_Mathematics_float2 pos,void *a2)
{
  UnityEngine_Transform *self_00;
  float fVar1;
  float fVar2;
  UnityEngine_Vector3 value;
  fVar1 = (self->position).x;
  fVar2 = (self->position).y;
  value.x = pos.x + fVar1;
  value.y = pos.y + fVar2;
  if (ABS(fVar1 - value.x) + ABS(fVar2 - value.y) < 1e-07) {
    return;
  }
  self_00 = self->_unityTransform;
  (self->position).x = value.x;
  (self->position).y = value.y;
  if (self_00 != NULL) {
    value.z = self->_unityz;
    Transform__set_position(self_00,value,NULL);
    return;
  }
  throw_null();
}
//@@ 05cb502c ArcadeTransform$$AddPositionForced
void ArcadeTransform__AddPositionForced(ArcadeTransform *self,Unity_Mathematics_float2 pos,void *a2)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 value;
  self_00 = self->_unityTransform;
  value.x = pos.x + (self->position).x;
  value.y = pos.y + (self->position).y;
  (self->position).x = value.x;
  (self->position).y = value.y;
  if (self_00 != NULL) {
    value.z = self->_unityz;
    Transform__set_position(self_00,value,NULL);
    return;
  }
  throw_null();
}
//@@ 05cb505c ArcadeTransform$$SetPosition
void ArcadeTransform__SetPosition(ArcadeTransform *self,Unity_Mathematics_float2 pos,void *a2)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 value;
  if (ABS((self->position).x - pos.x) + ABS((self->position).y - pos.y) < 1e-07) {
    return;
  }
  self_00 = self->_unityTransform;
  (self->position).x = pos.x;
  (self->position).y = pos.y;
  if (self_00 != NULL) {
    value.z = self->_unityz;
    value._0_8_ = pos;
    Transform__set_position(self_00,value,NULL);
    return;
  }
  throw_null();
}
//@@ 05cb50a4 ArcadeTransform$$SetPositionForced
void ArcadeTransform__SetPositionForced(ArcadeTransform *self,Unity_Mathematics_float2 pos,void *a2)
{
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 value;
  self_00 = self->_unityTransform;
  (self->position).x = pos.x;
  (self->position).y = pos.y;
  if (self_00 != NULL) {
    value.z = self->_unityz;
    value._0_8_ = pos;
    Transform__set_position(self_00,value,NULL);
    return;
  }
  throw_null();
}
//@@ 05cb4ea8 ArcadeTransform$$UpdateDisplayOrigin
void ArcadeTransform__UpdateDisplayOrigin(ArcadeTransform *self,bool forced,void *a2)
{
  Unity_Mathematics_float2 UVar1;
  float fVar2;
  Unity_Mathematics_float2 UVar3;
  float fVar4;
  UVar3 = (self->data).sizeInUnits;
  fVar4 = (self->_origin).y * UVar3.y;
  fVar2 = (self->scale).y;
  UVar1.y = fVar4;
  UVar1.x = (self->_origin).x * UVar3.x;
  self->displayOrigin = UVar1;
  if (0.0 < fVar2) {
    if (self->_body == NULL) {
      throw_null(self,forced);
    }
    fVar4 = fVar4 - (self->_body->_size).y / fVar2;
    (self->displayOrigin).y = fVar4;
  }
  (self->displayOrigin).y = -fVar4;
  return;
}
//@@ 05cb50c8 ArcadeTransform$$get_rotation
float ArcadeTransform__get_rotation(ArcadeTransform *self,void *a1)
{
  return (self->_unityangles).z;
}
//@@ 05cb4ef4 ArcadeTransform$$UpdateRendererPosition
void ArcadeTransform__UpdateRendererPosition(ArcadeTransform *self,bool force,void *a2)
{
  float fVar1;
  Unity_Mathematics_float2 UVar2;
  Unity_Mathematics_float2 UVar3;
  Unity_Mathematics_float2 UVar4;
  float fVar5;
  UnityEngine_Vector3 value;
  fVar1 = (self->_origin).x;
  fVar5 = (self->_origin).y;
  UVar3 = (self->data).sizeInUnits;
  UVar4 = (self->data).pivotInUnits;
  if (*(int *)&ArcadeTransform_TypeInfo->field_0xe4 == 0) {
  }
  UVar2.x = UVar4.x - fVar1 * UVar3.x;
  UVar2.y = UVar4.y - (1.0 - fVar5) * UVar3.y;
  if ((force) ||
     (fVar1 = (self->cachedLocalPosition).x - UVar2.x,
     fVar5 = (self->cachedLocalPosition).y - UVar2.y, 1e-07 < fVar1 * fVar1 + fVar5 * fVar5)) {
    if (self->_rendererTransform == NULL) {
      throw_null();
    }
    value.y = UVar2.y;
    value.x = UVar2.x;
    value.z = 0.0;
    Transform__set_localPosition(self->_rendererTransform,value,NULL);
    self->cachedLocalPosition = UVar2;
  }
  return;
}
//@@ 05cb50d0 ArcadeTransform$$GetRendererPosition
Unity_Mathematics_float2
ArcadeTransform__GetRendererPosition
          (Unity_Mathematics_float2 origin,UnityEngine_Sprite *sprite,void *a2)
{
  Unity_Mathematics_float2 UVar1;
  Unity_Mathematics_float2 UVar2;
  Unity_Mathematics_float2 UVar3;
  SpriteCachedData SStack_58;
  SStack_58.sizeInUnits.x = 0.0;
  SStack_58.sizeInUnits.y = 0.0;
  SStack_58.pivotInUnits.x = 0.0;
  SStack_58.pivotInUnits.y = 0.0;
  SStack_58.originalSize.x = 0.0;
  SStack_58.originalSize.y = 0.0;
  SpriteCachedData__SetUsingSpritePPU(&SStack_58,sprite,NULL);
  UVar2 = SStack_58.pivotInUnits;
  UVar1 = SStack_58.sizeInUnits;
  if (*(int *)&ArcadeTransform_TypeInfo->field_0xe4 == 0) {
  }
  UVar3.x = UVar2.x - origin.x * UVar1.x;
  UVar3.y = UVar2.y - (1.0 - origin.y) * UVar1.y;
  return UVar3;
}
//@@ 05cb5178 ArcadeTransform$$GetRendererPosition
Unity_Mathematics_float2
ArcadeTransform__GetRendererPosition
          (Unity_Mathematics_float2 origin,SpriteCachedData *data,void *a2)
{
  Unity_Mathematics_float2 UVar1;
  UVar1.x = (data->pivotInUnits).x - origin.x * (data->sizeInUnits).x;
  UVar1.y = (data->pivotInUnits).y - (1.0 - origin.y) * (data->sizeInUnits).y;
  return UVar1;
}
//@@ 05cb5198 ArcadeTransform$$AddRotation
void ArcadeTransform__AddRotation(ArcadeTransform *self,float deltaZ,void *a2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  UnityEngine_Transform *self_00;
  Unity_Mathematics_float3 v;
  UnityEngine_Vector3 value;
  if (ABS(deltaZ) < 1e-07) {
    return;
  }
  self_00 = self->_unityTransform;
  v.z = (self->_unityangles).z + deltaZ;
  uVar1 = (self->_unityangles).x;
  uVar2 = (self->_unityangles).y;
  v.y = (float)uVar2;
  v.x = (float)uVar1;
  (self->_unityangles).z = v.z;
  value = float3__op_Implicit(v,NULL);
  if (self_00 != NULL) {
    Transform__set_localEulerAngles(self_00,value,NULL);
    return;
  }
  throw_null();
}
//@@ 05cb4e14 ArcadeTransform$$ForceSpriteFetch
void ArcadeTransform__ForceSpriteFetch(ArcadeTransform *self,void *a1)
{
  bool bVar1;
  UnityEngine_Sprite *t;
  if (self->_unitySpriteRenderer != NULL) {
    t = SpriteRenderer__get_sprite(self->_unitySpriteRenderer,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Implicit((UnityEngine_Object *)t,NULL);
    if (!bVar1) {
      t = NULL;
    }
    SpriteCachedData__Set(&self->data,t,NULL);
    return;
  }
  return;
}
//@@ 05cb51ec ArcadeTransform$$ForceFullReupdate
void ArcadeTransform__ForceFullReupdate(ArcadeTransform *self,void *a1)
{
  void *a1_00;
  void *in_x2;
  ArcadeTransform__ForceSpriteFetch(self,a1);
  ArcadeTransform__SetFromGameObject(self,a1_00);
  ArcadeTransform__UpdateDisplayOrigin(self,false,in_x2);
  ArcadeTransform__UpdateRendererPosition(self,true,in_x2);
  return;
}
//@@ 05cb521c ArcadeTransform$$SetRotation
bool ArcadeTransform__SetRotation(ArcadeTransform *self,float rotation,void *a2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  void *extraout_x1;
  UnityEngine_Transform *self_00;
  float fVar3;
  Unity_Mathematics_float3 v;
  UnityEngine_Vector3 value;
  if ((bRam00000000086360cc & 1) == 0) {
    bRam00000000086360cc = 1;
    a2 = extraout_x1;
  }
  fVar3 = (self->_unityangles).z;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar3 = ABS(fVar3 - rotation);
  if (1e-07 < fVar3) {
    uVar1 = (self->_unityangles).x;
    uVar2 = (self->_unityangles).y;
    v.y = (float)uVar2;
    v.x = (float)uVar1;
    self_00 = self->_unityTransform;
    (self->_unityangles).z = rotation;
    v.z = rotation;
    value = float3__op_Implicit(v,NULL);
    if (self_00 == NULL) {
      throw_null();
    }
    Transform__set_localEulerAngles(self_00,value,NULL);
  }
  return 1e-07 < fVar3;
}
//@@ 05cb52cc ArcadeTransform$$SetRotationForced
void ArcadeTransform__SetRotationForced(ArcadeTransform *self,float rotation,void *a2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  UnityEngine_Transform *self_00;
  Unity_Mathematics_float3 v;
  UnityEngine_Vector3 value;
  uVar1 = (self->_unityangles).x;
  uVar2 = (self->_unityangles).y;
  v.y = (float)uVar2;
  v.x = (float)uVar1;
  self_00 = self->_unityTransform;
  (self->_unityangles).z = rotation;
  v.z = rotation;
  value = float3__op_Implicit(v,NULL);
  if (self_00 != NULL) {
    Transform__set_localEulerAngles(self_00,value,NULL);
    return;
  }
  throw_null();
}
//@@ 05cb5300 ArcadeTransform$$SetPositionAndRotationForced
void ArcadeTransform__SetPositionAndRotationForced
               (ArcadeTransform *self,Unity_Mathematics_float2 transformPosition,float f,void *a3)
{
  UnityEngine_Transform *self_00;
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  Unity_Mathematics_quaternion q;
  UnityEngine_Vector3 position;
  UnityEngine_Quaternion rotation;
  uVar3 = (self->_unityangles).x;
  uVar6 = (self->_unityangles).y;
  fVar8 = (float)uVar6 * 0.5;
  fVar4 = (self->_unityangles).z;
  fVar9 = self->_unityz;
  (self->position).x = transformPosition.x;
  (self->position).y = transformPosition.y;
  fVar4 = fVar4 * 0.5;
  fVar7 = fVar4;
  fVar5 = fVar8;
  fVar1 = (float)func_0x05cb9aa4(CONCAT44(fVar8,(float)uVar3 * 0.5),0);
  fVar2 = (float)func_0x05cb9b98(CONCAT44(fVar8,(float)uVar3 * 0.5),0);
  self_00 = self->_unityTransform;
  q.value.x = fVar5 * fVar7 * fVar2 + fVar4 * fVar1 * fVar8;
  q.value.y = fVar4 * fVar5 * fVar2 - fVar7 * fVar1 * fVar8;
  q.value.z = fVar8 * fVar7 * fVar2 - fVar5 * fVar1 * fVar4;
  q.value.w = fVar1 * fVar5 * fVar7 + fVar4 * fVar2 * fVar8;
  rotation = quaternion__op_Implicit(q,NULL);
  if (self_00 != NULL) {
    position.z = fVar9;
    position._0_8_ = transformPosition;
    Transform__SetPositionAndRotation(self_00,position,rotation,NULL);
    return;
  }
  throw_null();
}
//@@ 05cb542c ArcadeTransform$$.cctor
void ArcadeTransform___cctor(void *a0)
{
  System_String *pSVar1;
  uint uVar2;
  uVar2 = ProfilerUnsafeUtility__CreateMarker
                    (_STR__ArcadeTransform_updateDisplayOrigin_,1,0,0,NULL);
  pSVar1 = _STR__ArcadeTransform_UpdateRendererPosition_;
  (ArcadeTransform_TypeInfo->statics->updateDisplayOriginSampler).m_Ptr.m_value =
       (void *)(ulong)uVar2;
  uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,NULL);
  pSVar1 = _STR__ArcadeTransform_SetFromGameObject_;
  (ArcadeTransform_TypeInfo->statics->updateRendererMarker).m_Ptr.m_value = (void *)(ulong)uVar2;
  uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,NULL);
  (ArcadeTransform_TypeInfo->statics->setFromGameObjectMarker).m_Ptr.m_value = (void *)(ulong)uVar2;
  return;
}
//@@ 05cb87c4 PhysicsGroup$$.ctor
void PhysicsGroup___ctor(PhysicsGroup *self,int capacity,void *a2)
{
  if (*(int *)&Group_TypeInfo->field_0xe4 == 0) {
  }
  Group___ctor((Group *)self,capacity,a2);
  *(undefined4 *)&self->_capcoll = 0;
  return;
}
//@@ 05cc3bd0 ArcadeWorldConfig$$.ctor
void ArcadeWorldConfig___ctor(ArcadeWorldConfig *self,void *a1)
{
  ArcadeBodyBounds_c *pAVar1;
  long lVar2;
  ArcadeBodyBounds *self_00;
  CheckCollisionObject *self_01;
  void *extraout_x1;
  Unity_Mathematics_float2 *pUVar3;
  undefined1 auVar4 [16];
  if ((bRam0000000008636134 & 1) == 0) {
    bRam0000000008636134 = 1;
    a1 = extraout_x1;
  }
  lVar2 = _float2_TypeInfo;
  pAVar1 = ArcadeBodyBounds_TypeInfo;
  self->_fps = 0x3c;
  pUVar3 = *(Unity_Mathematics_float2 **)(lVar2 + 0xb8);
  self->_timeScale = 1.0;
  self->_gravity = *pUVar3;
  auVar4 = object_new(pAVar1,a1);
  self_00 = auVar4._0_8_;
  ArcadeBodyBounds___ctor(self_00,0.0,0.0,0.0,0.0,auVar4._8_8_);
  self->_bounds = self_00;
  self_01 = (CheckCollisionObject *)object_new(CheckCollisionObject_TypeInfo);
  self_01->_up = true;
  self_01->_down = true;
  self_01->_left = true;
  self_01->_right = true;
  Object___ctor(self_01,NULL);
  self->_checkCollision = self_01;
  self->_debugShowBody = true;
  self->_debugShowStaticBody = true;
  self->_debugShowVelocity = true;
  self->_tileBias = 16.0;
  self->_overlapBias = 4.0;
  self->_debugVelocityColor = 0xff00;
  self->_maxEntries = 0x10;
  self->_debugBodyColor = 0xff00ff;
  self->_debugStaticBodyColor = 0xff;
  self->_useTree = true;
  Object___ctor(self,NULL);
  return;
}
//@@ 05cc3f00 PhaserScene$$get_renderer
PhaserScene_Renderer * PhaserScene__get_renderer(PhaserScene *self,void *a1)
{
  return self->_renderer;
}
//@@ 05cc3f08 PhaserScene$$.ctor
void PhaserScene___ctor(PhaserScene *self,void *a1)
{
  PhaserScene_Renderer *self_00;
  PhaserScene_CameraSet *pPVar1;
  UnityEngine_Camera *self_01;
  PhaserCamera *pPVar2;
  void *a1_00;
  PhaserCamera **ppPVar3;
  PhaserScene_CameraSet **ppPVar4;
  Object___ctor(self,NULL);
  self_00 = (PhaserScene_Renderer *)object_new(Renderer_TypeInfo);
  self_00->firstFrame = true;
  Object___ctor(self_00,NULL);
  self->_renderer = self_00;
  pPVar1 = (PhaserScene_CameraSet *)object_new(CameraSet_TypeInfo);
  Object___ctor(pPVar1,NULL);
  ppPVar4 = &self->cameras;
  *ppPVar4 = pPVar1;
  pPVar1 = *ppPVar4;
  self_01 = Camera__get_main(NULL);
  if ((self_01 != NULL) &&
     (pPVar2 = Component__GetComponent_object_
                         ((UnityEngine_Component *)self_01,_MI_GetComponent_PhaserCamera___),
     pPVar1 != NULL)) {
    ppPVar3 = &pPVar1->main;
    *ppPVar3 = pPVar2;
    PhaserScene__UpdateRendererCache(self,a1_00);
    return;
  }
  throw_null();
}
//@@ 05cc4024 PhaserScene$$UpdateRendererCache
void PhaserScene__UpdateRendererCache(PhaserScene *self,void *a1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  void *pvVar5;
  void *a1_00;
  PhaserScene_Renderer *pPVar6;
  double dVar7;
  double extraout_d0;
  double extraout_d0_00;
  double dVar8;
  Unity_Mathematics_float2 UVar9;
  float in_s5;
  float in_s6;
  float in_s7;
  double dVar10;
  float fVar11;
  double dVar12;
  Unity_Mathematics_float2 UVar13;
  ArcadeRect self_00;
  double dStack_60;
  undefined8 uStack_58;
  UVar13 = RenderingHelper__GetRendererSizeIgnoringBorders(self);
  pPVar6 = self->_renderer;
  if (pPVar6 == NULL) goto LAB_05cc4644;
  pPVar6->screenWidth = UVar13.x;
  pPVar6->screenHeight = UVar13.y;
  if (cRam00000000086360ed == '\0') {
    cRam00000000086360ed = '\x01';
  }
  fVar11 = UVar13.x * 100.0;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar10 = (double)fVar11;
  dVar7 = (double)func_0x07bc5ce0(dVar10,&dStack_60);
  cVar4 = cRam00000000086360ed;
  if (0.0 <= fVar11) {
    if (dVar7 == 0.5) {
      dVar7 = 1.0;
      goto LAB_05cc40e4;
    }
    dVar10 = (double)(long)(dVar10 + 0.5);
  }
  else if (dVar7 == -0.5) {
    dVar7 = -1.0;
LAB_05cc40e4:
    dVar10 = dStack_60;
    if (((long)dStack_60 & 1U) != 0) {
      dVar10 = dStack_60 + dVar7;
    }
  }
  else {
    dVar10 = (double)(long)(dVar10 + -0.5);
  }
  fVar11 = -2.1474836e+09;
  if ((float)dVar10 != INFINITY) {
    fVar11 = (float)(int)dVar10;
  }
  pPVar6->screenWidthPixels = fVar11;
  pPVar6 = self->_renderer;
  if (cVar4 == '\0') {
    cRam00000000086360ed = '\x01';
  }
  fVar11 = UVar13.y * 100.0;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar7 = (double)fVar11;
  pvVar5 = (void *)func_0x07bc5ce0(dVar7,&dStack_60);
  if (0.0 <= fVar11) {
    if (extraout_d0 == 0.5) {
      dVar7 = 1.0;
      goto LAB_05cc41b0;
    }
    dVar10 = (double)(long)(dVar7 + 0.5);
  }
  else if (extraout_d0 == -0.5) {
    dVar7 = -1.0;
LAB_05cc41b0:
    dVar10 = dStack_60;
    if (((long)dStack_60 & 1U) != 0) {
      dVar10 = dStack_60 + dVar7;
    }
  }
  else {
    dVar10 = (double)(long)(dVar7 + -0.5);
  }
  if (pPVar6 == NULL) goto LAB_05cc4644;
  fVar11 = -2.1474836e+09;
  if ((float)dVar10 != INFINITY) {
    fVar11 = (float)(int)dVar10;
  }
  pPVar6->screenHeightPixels = fVar11;
  UVar13 = RenderingHelper__GetRendererSize(pvVar5);
  cVar4 = cRam00000000086360ed;
  pPVar6 = self->_renderer;
  if (pPVar6 == NULL) goto LAB_05cc4644;
  pPVar6->width = UVar13.x;
  pPVar6->height = UVar13.y;
  if (cVar4 == '\0') {
    cRam00000000086360ed = '\x01';
  }
  fVar11 = UVar13.x * 100.0;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar10 = (double)fVar11;
  dVar7 = (double)func_0x07bc5ce0(dVar10,&dStack_60);
  if (0.0 <= fVar11) {
    if (dVar7 == 0.5) {
      dVar7 = 1.0;
      goto LAB_05cc4294;
    }
    dVar10 = (double)(long)(dVar10 + 0.5);
  }
  else if (dVar7 == -0.5) {
    dVar7 = -1.0;
LAB_05cc4294:
    dVar10 = dStack_60;
    if (((long)dStack_60 & 1U) != 0) {
      dVar10 = dStack_60 + dVar7;
    }
  }
  else {
    dVar10 = (double)(long)(dVar10 + -0.5);
  }
  iVar1 = -0x80000000;
  if ((float)dVar10 != INFINITY) {
    iVar1 = (int)dVar10;
  }
  pPVar6->pixelWidth = iVar1;
  pPVar6 = self->_renderer;
  if (cRam00000000086360ed == '\0') {
    cRam00000000086360ed = '\x01';
  }
  fVar11 = UVar13.y * 100.0;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar7 = (double)fVar11;
  pvVar5 = (void *)func_0x07bc5ce0(dVar7,&dStack_60);
  if (0.0 <= fVar11) {
    if (extraout_d0_00 == 0.5) {
      dVar7 = 1.0;
      goto LAB_05cc435c;
    }
    dVar10 = (double)(long)(dVar7 + 0.5);
  }
  else if (extraout_d0_00 == -0.5) {
    dVar7 = -1.0;
LAB_05cc435c:
    dVar10 = dStack_60;
    if (((long)dStack_60 & 1U) != 0) {
      dVar10 = dStack_60 + dVar7;
    }
  }
  else {
    dVar10 = (double)(long)(dVar7 + -0.5);
  }
  if (pPVar6 == NULL) goto LAB_05cc4644;
  iVar1 = -0x80000000;
  if ((float)dVar10 != INFINITY) {
    iVar1 = (int)dVar10;
  }
  pPVar6->pixelHeight = iVar1;
  UVar13 = RenderingHelper__GetCameraCenter(pvVar5);
  pPVar6 = self->_renderer;
  if (cRam00000000086360ed == '\0') {
    cRam00000000086360ed = '\x01';
  }
  fVar11 = UVar13.x * 100.0;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar10 = (double)fVar11;
  dVar7 = (double)func_0x07bc5ce0(dVar10,&dStack_60);
  if (0.0 <= fVar11) {
    if (dVar7 == 0.5) {
      dVar7 = 1.0;
      goto LAB_05cc4434;
    }
    dVar10 = (double)(long)(dVar10 + 0.5);
  }
  else if (dVar7 == -0.5) {
    dVar7 = -1.0;
LAB_05cc4434:
    dVar10 = dStack_60;
    if (((long)dStack_60 & 1U) != 0) {
      dVar10 = dStack_60 + dVar7;
    }
  }
  else {
    dVar10 = (double)(long)(dVar10 + -0.5);
  }
  if (cRam00000000086360ed == '\0') {
    cRam00000000086360ed = '\x01';
  }
  fVar11 = UVar13.y * 100.0;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar12 = (double)fVar11;
  dVar7 = (double)func_0x07bc5ce0(dVar12,&dStack_60);
  cVar4 = cRam00000000086360ed;
  if (0.0 <= fVar11) {
    if (dVar7 == 0.5) {
      dVar7 = 1.0;
      goto LAB_05cc44d8;
    }
    dVar8 = (double)(long)(dVar12 + 0.5);
  }
  else if (dVar7 == -0.5) {
    dVar7 = -1.0;
LAB_05cc44d8:
    dVar8 = dStack_60;
    if (((long)dStack_60 & 1U) != 0) {
      dVar8 = dStack_60 + dVar7;
    }
  }
  else {
    dVar8 = (double)(long)(dVar12 + -0.5);
  }
  if (pPVar6 == NULL) goto LAB_05cc4644;
  UVar9.x = (float)dVar10 / 100.0;
  UVar9.y = (float)dVar8 / 100.0;
  pPVar6->screenCenter = UVar9;
  pPVar6 = self->_renderer;
  if (cVar4 == '\0') {
    cRam00000000086360ed = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  dVar7 = (double)func_0x07bc5ce0(dVar12,&dStack_60);
  if (0.0 <= fVar11) {
    if (dVar7 == 0.5) {
      dVar7 = 1.0;
      goto LAB_05cc4590;
    }
    dVar10 = (double)(long)(dVar12 + 0.5);
  }
  else if (dVar7 == -0.5) {
    dVar7 = -1.0;
LAB_05cc4590:
    dVar10 = dStack_60;
    if (((long)dStack_60 & 1U) != 0) {
      dVar10 = dStack_60 + dVar7;
    }
  }
  else {
    dVar10 = (double)(long)(dVar12 + -0.5);
  }
  if (pPVar6 != NULL) {
    pPVar6->sortPivotY = (float)dVar10;
    if (self->_renderer != NULL) {
      Renderer__UpdateCameraVelocity(self->_renderer,a1_00);
      pPVar6 = self->_renderer;
      if (pPVar6 != NULL) {
        uVar2 = pPVar6->width;
        uVar3 = pPVar6->height;
        self_00.height = (float)uVar3;
        self_00.width = (float)uVar2;
        dStack_60 = 0.0;
        uStack_58 = 0;
        fVar11 = pPVar6->height * 0.5;
        self_00.x = UVar13.x - pPVar6->width * 0.5;
        self_00.y = UVar13.y - fVar11;
        ArcadeRect___ctor(self_00,fVar11,in_s5,in_s6,in_s7,&dStack_60);
        (pPVar6->playArea).width = (float)(undefined4)uStack_58;
        (pPVar6->playArea).height = (float)uStack_58._4_4_;
        *(double *)&pPVar6->playArea = dStack_60;
        pPVar6 = self->_renderer;
        if (pPVar6 != NULL) {
          (pPVar6->playArea).height = (pPVar6->playArea).height + -0.1;
          return;
        }
      }
    }
  }
LAB_05cc4644:
  throw_null();
}
//@@ 05ca867c PauseSystem$$get_Paused
bool PauseSystem__get_Paused(void *a0)
{
  return PauseSystem_TypeInfo->statics->_paused;
}
//@@ 05ca86c4 PauseSystem$$Pause
void PauseSystem__Pause(void *a0)
{
  PauseSystem_TypeInfo->statics->_paused = true;
  return;
}
//@@ 05ca8710 PauseSystem$$Resume
void PauseSystem__Resume(void *a0)
{
  PauseSystem_TypeInfo->statics->_paused = false;
  return;
}
//@@ 05ca8758 PauseSystem$$get_DeltaTime
float PauseSystem__get_DeltaTime(void *a0)
{
  float fVar1;
  if (cRam000000000863606b == '\0') {
    cRam000000000863606b = '\x01';
  }
  if (PauseSystem_TypeInfo->statics->_paused != false) {
    return 0.0;
  }
  fVar1 = Time__get_deltaTime(NULL);
  return fVar1;
}
//@@ 05ca87ac PauseSystem$$get_DeltaTimeMillis
float PauseSystem__get_DeltaTimeMillis(void *a0)
{
  float fVar1;
  fVar1 = PauseSystem__get_DeltaTime(a0);
  return fVar1 * 1000.0;
}
//@@ 05ca87c8 PauseSystem$$get_Time
float PauseSystem__get_Time(void *a0)
{
  float fVar1;
  if (cRam000000000863606b == '\0') {
    cRam000000000863606b = '\x01';
  }
  if (PauseSystem_TypeInfo->statics->_paused != false) {
    return 0.0;
  }
  fVar1 = Time__get_time(NULL);
  return fVar1;
}
