//@@ 06e6bcac CustomMaterialProps$$CreatePropertyBlocksFromData
void CustomMaterialProps__CreatePropertyBlocksFromData
               (CustomMaterialProps *materialProps,UnityEngine_MaterialPropertyBlock *defaultMbp,
               UnityEngine_MaterialPropertyBlock *hiddenMpb,void *a3)
{
  bool bVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  UnityEngine_MaterialPropertyBlock_c *pUVar2;
  System_String *outlineType;
  CustomMaterialProps_Outline *pCVar3;
  float fVar4;
  float fVar7;
  UnityEngine_Color UVar8;
  UnityEngine_Color value;
  UnityEngine_Color UStack_70;
  float fVar5;
  float fVar6;
  UStack_70.r = 0.0;
  UStack_70.g = 0.0;
  UStack_70.b = 0.0;
  UStack_70.a = 0.0;
  if (materialProps == NULL) goto LAB_06e6bea8;
  pCVar3 = materialProps->outline;
  if (pCVar3 != NULL) {
    pUVar2 = defaultMbp->klass;
    if (*(int *)&CustomMaterialProps_TypeInfo->field_0xe4 == 0) {
    }
    if (pUVar2 == NULL) goto LAB_06e6bea8;
    MaterialPropertyBlock__SetFloat
              ((UnityEngine_MaterialPropertyBlock *)pUVar2,
               CustomMaterialProps_TypeInfo->statics->OUTLINE_WIDTH_ID,(float)pCVar3->width,
               NULL);
    if (hiddenMpb->klass == NULL) goto LAB_06e6bea8;
    MaterialPropertyBlock__SetFloat
              ((UnityEngine_MaterialPropertyBlock *)hiddenMpb->klass,
               CustomMaterialProps_TypeInfo->statics->OUTLINE_WIDTH_ID,0.0,NULL);
    outlineType = pCVar3->type;
    if (outlineType == NULL) {
      if ((pCVar3->tint == NULL) ||
         (bVar1 = ColorUtility__TryParseHtmlString(pCVar3->tint,&UStack_70,NULL), !bVar1))
      goto LAB_06e6bdec;
      fVar4 = UStack_70.r;
      fVar5 = UStack_70.g;
      fVar6 = UStack_70.b;
      fVar7 = pCVar3->alpha;
      pUVar2 = defaultMbp->klass;
      if (*(int *)&CustomMaterialProps_TypeInfo->field_0xe4 == 0) {
      }
      if (pUVar2 == NULL) goto LAB_06e6bea8;
    }
    else {
      a1 = extraout_x1;
      if (*(int *)&CustomMaterialProps_TypeInfo->field_0xe4 == 0) {
        a1 = extraout_x1_00;
      }
      UVar8 = CustomMaterialProps__GetOutlineColor(outlineType,a1);
      fVar6 = UVar8.b;
      fVar5 = UVar8.g;
      fVar4 = UVar8.r;
      pUVar2 = defaultMbp->klass;
      if (pUVar2 == NULL) goto LAB_06e6bea8;
      fVar7 = pCVar3->alpha;
    }
    UVar8.g = fVar5;
    UVar8.r = fVar4;
    UVar8.a = fVar7;
    UVar8.b = fVar6;
    MaterialPropertyBlock__SetColor
              ((UnityEngine_MaterialPropertyBlock *)pUVar2,
               CustomMaterialProps_TypeInfo->statics->OUTLINE_COLOR_ID,UVar8,NULL);
    if (hiddenMpb->klass == NULL) goto LAB_06e6bea8;
    value.g = fVar5;
    value.r = fVar4;
    value.a = fVar7;
    value.b = fVar6;
    MaterialPropertyBlock__SetColor
              ((UnityEngine_MaterialPropertyBlock *)hiddenMpb->klass,
               CustomMaterialProps_TypeInfo->statics->OUTLINE_COLOR_ID,value,NULL);
  }
LAB_06e6bdec:
  pUVar2 = defaultMbp->klass;
  if (*(int *)&CustomMaterialProps_TypeInfo->field_0xe4 == 0) {
  }
  if (pUVar2 != NULL) {
    MaterialPropertyBlock__SetFloat
              ((UnityEngine_MaterialPropertyBlock *)pUVar2,
               CustomMaterialProps_TypeInfo->statics->TINT_FILL_MULT_ID,
               materialProps->tintFillAlphaMult,NULL);
    if (hiddenMpb->klass != NULL) {
      MaterialPropertyBlock__SetFloat
                ((UnityEngine_MaterialPropertyBlock *)hiddenMpb->klass,
                 CustomMaterialProps_TypeInfo->statics->TINT_FILL_MULT_ID,
                 materialProps->tintFillAlphaMult,NULL);
      return;
    }
  }
LAB_06e6bea8:
  throw_null();
}
//@@ 06e6beac CustomMaterialProps$$GetOutlineColor
UnityEngine_Color CustomMaterialProps__GetOutlineColor(System_String *outlineType,void *a1)
{
  bool bVar1;
  CustomMaterialProps_c *a0;
  void *extraout_x1;
  void *extraout_x1_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Color UVar6;
  UnityEngine_Color UStack_48;
  int iStack_34;
  if ((bRam000000000864718e & 1) == 0) {
    bRam000000000864718e = 1;
    a1 = extraout_x1;
  }
  iStack_34 = 0;
  UStack_48.r = 0.0;
  UStack_48.g = 0.0;
  UStack_48.b = 0.0;
  UStack_48.a = 0.0;
  if (*(int *)&CustomMaterialProps_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  if (CustomMaterialProps_TypeInfo->statics->_OUTLINE_COLOR_PALETTE == NULL) {
    a0 = CustomMaterialProps_TypeInfo;
    if (*(int *)&CustomMaterialProps_TypeInfo->field_0xe4 == 0) {
      a0 = (CustomMaterialProps_c *)rt_class_init(CustomMaterialProps_TypeInfo,a1);
    }
    CustomMaterialProps__ParseOutlineHexColors(a0);
  }
  bVar1 = Enum__TryParse_Int32Enum_
                    (outlineType,&iStack_34,_MI_TryParse_CustomMaterialProps_OutlineType___);
  fVar4 = 0.0;
  fVar5 = 1.0;
  if (bVar1) {
    if (*(int *)&CustomMaterialProps_TypeInfo->field_0xe4 == 0) {
    }
    self = CustomMaterialProps_TypeInfo->statics->_OUTLINE_COLOR_PALETTE;
    if (self != NULL) {
      if (*(int *)&CustomMaterialProps_TypeInfo->field_0xe4 == 0) {
        self = CustomMaterialProps_TypeInfo->statics->_OUTLINE_COLOR_PALETTE;
        if (self == NULL) {
          throw_null();
        }
      }
      bVar1 = Dictionary_Int32Enum__Color___TryGetValue
                        (self,iStack_34,&UStack_48,
                         _MI_Dictionary_CustomMaterialProps_OutlineType__Color__TryGetValue__);
      fVar2 = 1.0;
      fVar3 = 1.0;
      fVar5 = 1.0;
      if (bVar1) {
        fVar2 = UStack_48.b;
        fVar3 = UStack_48.a;
        fVar5 = UStack_48.r;
        fVar4 = UStack_48.g;
      }
      goto LAB_06e6bfec;
    }
  }
  fVar2 = 1.0;
  fVar3 = 1.0;
LAB_06e6bfec:
  UVar6.g = fVar4;
  UVar6.r = fVar5;
  UVar6.a = fVar3;
  UVar6.b = fVar2;
  return UVar6;
}
//@@ 06e6c00c CustomMaterialProps$$ParseOutlineHexColors
void CustomMaterialProps__ParseOutlineHexColors(void *a0)
{
  UnityEngine_Color value;
  int key;
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar2;
  void **ppvVar3;
  UnityEngine_Color UStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  System_String *pSStack_58;
  undefined8 uStack_50;
  uStack_50 = 0;
  UStack_80.r = 0.0;
  UStack_80.g = 0.0;
  UStack_80.b = 0.0;
  UStack_80.a = 0.0;
  uStack_68 = 0;
  uStack_70 = 0;
  pSStack_58 = NULL;
  uStack_60 = 0;
  pSVar2 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_CustomMaterialProps_OutlineType__Color__TypeInfo);
  Dictionary_Int32Enum__Color____ctor
            (pSVar2,_MI_Dictionary_CustomMaterialProps_OutlineType__Color___ctor__);
  if (*(int *)&CustomMaterialProps_TypeInfo->field_0xe4 == 0) {
  }
  ppvVar3 = &CustomMaterialProps_TypeInfo->statics->_OUTLINE_COLOR_PALETTE;
  *ppvVar3 = pSVar2;
  pSVar2 = CustomMaterialProps_TypeInfo->statics->_OUTLINE_HEX_PALETTE;
  if (pSVar2 != NULL) {
    Dictionary_Int32Enum__object___GetEnumerator
              (pSVar2,_MI_Dictionary_CustomMaterialProps_OutlineType__string__GetEnumerator__);
    while( true ) {
      while( true ) {
        bVar1 = Enumerator_Int32Enum__object___MoveNext
                          ((int)&uStack_70,
                           _MI_Enumerator_CustomMaterialProps_OutlineType__string__MoveNext__);
        if (!bVar1) {
          Enumerator_Int32Enum__object___Dispose
                    ((int)&uStack_70,
                     _MI_Enumerator_CustomMaterialProps_OutlineType__string__Dispose__);
          return;
        }
        key = (int)uStack_60;
        bVar1 = ColorUtility__TryParseHtmlString(pSStack_58,&UStack_80,NULL);
        if (bVar1) break;
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__LogWarning(_STR__There_was_an_issue_parsing_a_hex_color_,NULL);
      }
      if (*(int *)&CustomMaterialProps_TypeInfo->field_0xe4 == 0) {
      }
      pSVar2 = CustomMaterialProps_TypeInfo->statics->_OUTLINE_COLOR_PALETTE;
      if (pSVar2 == NULL) break;
      value.b = UStack_80.b;
      value.a = UStack_80.a;
      value.r = UStack_80.r;
      value.g = UStack_80.g;
      Dictionary_Int32Enum__Color___Add
                (pSVar2,key,value,_MI_Dictionary_CustomMaterialProps_OutlineType__Color__Add__);
    }
    throw_null();
  }
  throw_null();
}
//@@ 06e6c2a4 CustomMaterialProps$$.cctor
void CustomMaterialProps___cctor(void *a0)
{
  undefined8 uVar1;
  System_String *pSVar2;
  int iVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self;
  void **ppvVar4;
  iVar3 = Shader__PropertyToID(_STR___OutlineColor_,NULL);
  pSVar2 = _STR___OutlinePixelWidth_;
  CustomMaterialProps_TypeInfo->statics->OUTLINE_COLOR_ID = iVar3;
  iVar3 = Shader__PropertyToID(pSVar2,NULL);
  pSVar2 = _STR___TintFillAlphaMult_;
  CustomMaterialProps_TypeInfo->statics->OUTLINE_WIDTH_ID = iVar3;
  iVar3 = Shader__PropertyToID(pSVar2,NULL);
  uVar1 = _Dictionary_CustomMaterialProps_OutlineType__string__TypeInfo;
  CustomMaterialProps_TypeInfo->statics->TINT_FILL_MULT_ID = iVar3;
  self = (System_Collections_Generic_Dictionary_TKey__TValue_ *)object_new(uVar1);
  Dictionary_Int32Enum__object____ctor
            (self,_MI_Dictionary_CustomMaterialProps_OutlineType__string___ctor__);
  if (self != NULL) {
    Dictionary_Int32Enum__object___Add
              (self,0,_STR___A3E35F_,_MI_Dictionary_CustomMaterialProps_OutlineType__string__Add__);
    Dictionary_Int32Enum__object___Add
              (self,1,_STR___AA35FF_,_MI_Dictionary_CustomMaterialProps_OutlineType__string__Add__);
    Dictionary_Int32Enum__object___Add
              (self,2,_STR___56CCFE_,_MI_Dictionary_CustomMaterialProps_OutlineType__string__Add__);
    Dictionary_Int32Enum__object___Add
              (self,3,_STR___FFC747_,_MI_Dictionary_CustomMaterialProps_OutlineType__string__Add__);
    ppvVar4 = &CustomMaterialProps_TypeInfo->statics->_OUTLINE_HEX_PALETTE;
    *ppvVar4 = self;
    return;
  }
  throw_null();
}
//@@ 073d76cc Wilson.Objects.Enemies.EnemyMiasmicMalignifier$$ProcessWiggle
void EnemyMiasmicMalignifier__ProcessWiggle
               (EnemyMiasmicMalignifier *self,void *a1)
{
  return;
}
//@@ 073e765c Wilson.Objects.Enemies.EnemyRattlingGunBullets$$ProcessWiggle
void EnemyRattlingGunBullets__ProcessWiggle
               (EnemyRattlingGunBullets *self,void *a1)
{
  return;
}
