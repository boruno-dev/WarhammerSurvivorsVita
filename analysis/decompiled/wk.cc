//@@ 075036c0 VampireSurvivors.Graphics.SpriteManager$$GetAnimationFramesFast
void * SpriteManager__GetAnimationFramesFast
                 (void *frameNames,System_String *textureName,bool skipCache,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  System_String *pSVar6;
  UnityEngine_Sprite *x;
  undefined8 *puVar7;
  void *pvVar8;
  long lVar9;
  void *pvVar10;
  void *pvStack_70;
  void *pvStack_68;
  pvStack_70 = NULL;
  pvStack_68 = NULL;
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  pvVar10 = (SpriteManager_TypeInfo->statics->MarkerGetAnimationFramesFast).m_Ptr.m_value;
  if (pvVar10 != NULL) {
    ProfilerUnsafeUtility__BeginSample((int)pvVar10,NULL);
  }
  pvStack_68 = pvVar10;
  if (frameNames == NULL) {
    throw_null();
  }
  pvVar10 = _MI_List_string__get_Item__;
  pSVar6 = List_object___get_Item(frameNames,0,_MI_List_string__get_Item__);
  iVar4 = StringHashCaseI__GetStrHashCode(pSVar6,-1,pvVar10);
  iVar5 = StringHashCaseI__GetStrHashCode(textureName,-1,pvVar10);
  iVar4 = (iVar5 - iVar4) + iVar4 * 0x20;
  if (!skipCache) {
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pvVar10 = SpriteManager_TypeInfo->statics->FastAnimations;
    if (pvVar10 == NULL) {
      throw_null();
    }
    a3 = _MI_Dictionary_int__List_Sprite___TryGetValue__;
    bVar3 = Dictionary_int__object___TryGetValue
                      (pvVar10,iVar4,&pvStack_70,_MI_Dictionary_int__List_Sprite___TryGetValue__);
    pvVar10 = pvStack_70;
    if (bVar3) goto LAB_07503a60;
  }
  iVar5 = *(int *)((long)frameNames + 0x18);
  pvVar10 = (void *)object_new(_List_Sprite__TypeInfo);
  List_object____ctor(pvVar10,iVar5,_MI_List_Sprite___ctor__);
  if (0 < *(int *)((long)frameNames + 0x18)) {
    iVar5 = 0;
    do {
      pSVar6 = List_object___get_Item(frameNames,iVar5,_MI_List_string__get_Item__);
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      if (cRam00000000086474b0 == '\0') {
        cRam00000000086474b0 = '\x01';
      }
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      x = SpriteManager__GetSprite(pSVar6,textureName,false,a3);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar3 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      if (bVar3) {
        if (x == NULL) {
          throw_null();
        }
        Object__set_name((UnityEngine_Object *)x,pSVar6,NULL);
        lVar2 = _MI_List_Sprite__Add__;
        if (pvVar10 == NULL) {
LAB_07503aa0:
          throw_null();
        }
        lVar9 = *(long *)((long)pvVar10 + 0x10);
        *(int *)((long)pvVar10 + 0x1c) = *(int *)((long)pvVar10 + 0x1c) + 1;
        if (lVar9 == 0) goto LAB_07503aa0;
        uVar1 = *(uint *)((long)pvVar10 + 0x18);
        if (uVar1 < *(uint *)(lVar9 + 0x18)) {
          *(uint *)((long)pvVar10 + 0x18) = uVar1 + 1;
          puVar7 = (undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
          *puVar7 = x;
        }
        else {
          List_object___AddWithResize
                    (pvVar10,x,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
      }
      else {
        pSVar6 = String__Concat(_STR__Missing_frame__,pSVar6,NULL);
        if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
        }
        Debug__LogWarning(pSVar6,NULL);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)((long)frameNames + 0x18));
  }
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  pvVar8 = SpriteManager_TypeInfo->statics->FastAnimationsTextureReferences;
  if (pvVar8 == NULL) {
    throw_null();
  }
  Dictionary_int__object___Add(pvVar8,iVar4,textureName,_MI_Dictionary_int__string__Add__);
  pvVar8 = SpriteManager_TypeInfo->statics->FastAnimations;
  if (pvVar8 == NULL) {
    throw_null();
  }
  Dictionary_int__object___Add(pvVar8,iVar4,pvVar10,_MI_Dictionary_int__List_Sprite___Add__);
LAB_07503a60:
  if (pvStack_68 != NULL) {
    ProfilerUnsafeUtility__EndSample((int)pvStack_68,NULL);
  }
  return pvVar10;
}
