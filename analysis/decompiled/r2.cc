//@@ 075c2b40 Wilson.UI.WSGameOverPage$$.ctor
void WSGameOverPage___ctor(Wilson_UI_WSGameOverPage *self,void *a1)
{
  undefined8 uVar1;
  List_VampireSurvivors_UI_WSEvolutionItemUI *self_00;
  void *extraout_x1;
  if ((bRam000000000864f4d2 & 1) == 0) {
    bRam000000000864f4d2 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_WSEvolutionItemUI__TypeInfo;
  self->_ButtonFadeInDelay = 0.5;
  self->_FadeInDuration = 0.25;
  self_00 = (List_VampireSurvivors_UI_WSEvolutionItemUI *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_WSEvolutionItemUI___ctor__);
  self->_spawnedEvolutionItems = self_00;
  if (*(int *)&BaseUIPage_TypeInfo->field_0xe4 == 0) {
  }
  BaseUIPage___ctor((VampireSurvivors_UI_BaseUIPage *)self,NULL);
  return;
}
//@@ 07506714 VampireSurvivors.Graphics.SpriteTrail$$Initialize
void SpriteTrail__Initialize(void *a0)
{
  UnityEngine_Pool_ObjectPool_T_ *self;
  void **ppvVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  System_Action_T_ *actionOnGet;
  System_Action_T_ *actionOnRelease;
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  pvVar3 = (void *)puVar2[1];
  if (pvVar3 == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar4 = (void *)*puVar2;
    pvVar3 = (void *)object_new(_Func_GameObject__TypeInfo);
    Func_object____ctor(pvVar3,pvVar4,(int)_MI___c__Initialize_b__14_0__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
    *puVar2 = pvVar3;
  }
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  actionOnGet = (System_Action_T_ *)puVar2[2];
  if (actionOnGet == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar4 = (void *)*puVar2;
    actionOnGet = (System_Action_T_ *)object_new(_Action_GameObject__TypeInfo);
    Action_object____ctor(actionOnGet,pvVar4,(int)_MI___c__Initialize_b__14_1__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
    *puVar2 = actionOnGet;
  }
  puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
  actionOnRelease = (System_Action_T_ *)puVar2[3];
  if (actionOnRelease == NULL) {
    if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
      puVar2 = *(undefined8 **)(___c_TypeInfo + 0xb8);
    }
    pvVar4 = (void *)*puVar2;
    actionOnRelease = (System_Action_T_ *)object_new(_Action_GameObject__TypeInfo);
    Action_object____ctor(actionOnRelease,pvVar4,(int)_MI___c__Initialize_b__14_2__,NULL);
    puVar2 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x18);
    *puVar2 = actionOnRelease;
  }
  self = (UnityEngine_Pool_ObjectPool_T_ *)object_new(_ObjectPool_GameObject__TypeInfo);
  ObjectPool_object____ctor
            (self,pvVar3,actionOnGet,actionOnRelease,NULL,true,10,10000,
             _MI_ObjectPool_GameObject___ctor__);
  if (*(int *)&SpriteTrail_TypeInfo->field_0xe4 == 0) {
  }
  ppvVar1 = &SpriteTrail_TypeInfo->statics->_ghostPool;
  *ppvVar1 = self;
  pvVar3 = (void *)object_new(_UnityAction_Scene__TypeInfo);
  UnityAction_Scene____ctor(pvVar3,NULL,(int)_MI_OnSceneUnloaded__,NULL);
  if (*(int *)&SceneManager_TypeInfo->field_0xe4 == 0) {
  }
  SceneManager__remove_sceneUnloaded(pvVar3,NULL);
  pvVar3 = (void *)object_new(_UnityAction_Scene__TypeInfo);
  UnityAction_Scene____ctor(pvVar3,NULL,(int)_MI_OnSceneUnloaded__,NULL);
  SceneManager__add_sceneUnloaded(pvVar3,NULL);
  return;
}
//@@ 07506a48 VampireSurvivors.Graphics.SpriteTrail$$OnSceneUnloaded
void SpriteTrail__OnSceneUnloaded(UnityEngine_SceneManagement_Scene scene,void *a1)
{
  bool bVar1;
  UnityEngine_Pool_ObjectPool_T_ *self;
  void *extraout_x1;
  UnityEngine_GameObject *pUVar2;
  if ((bRam000000000864ef4f & 1) == 0) {
    bRam000000000864ef4f = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SpriteTrail_TypeInfo->field_0xe4 == 0) {
  }
  self = SpriteTrail_TypeInfo->statics->_ghostPool;
  if (self != NULL) {
    ObjectPool_object___Dispose(self,_MI_ObjectPool_GameObject__Dispose__);
    pUVar2 = SpriteTrail_TypeInfo->statics->_ghostPrefab;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Implicit((UnityEngine_Object *)pUVar2,NULL);
    if (bVar1) {
      if (*(int *)&SpriteTrail_TypeInfo->field_0xe4 == 0) {
      }
      pUVar2 = SpriteTrail_TypeInfo->statics->_ghostPrefab;
      if (pUVar2 == NULL) goto LAB_07506bd0;
      pUVar2 = GameObject__get_gameObject(pUVar2,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      Object__Destroy((UnityEngine_Object *)pUVar2,NULL);
    }
    if (*(int *)&SpriteTrail_TypeInfo->field_0xe4 == 0) {
    }
    pUVar2 = SpriteTrail_TypeInfo->statics->TrailContainer;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Implicit((UnityEngine_Object *)pUVar2,NULL);
    if (bVar1) {
      if (*(int *)&SpriteTrail_TypeInfo->field_0xe4 == 0) {
      }
      pUVar2 = SpriteTrail_TypeInfo->statics->TrailContainer;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      Object__Destroy((UnityEngine_Object *)pUVar2,NULL);
      return;
    }
    return;
  }
LAB_07506bd0:
  throw_null();
}
//@@ 07506bfc VampireSurvivors.Graphics.SpriteTrail$$OnEnable
void SpriteTrail__OnEnable(SpriteTrail *self,void *a1)
{
  UnityEngine_Component *self_00;
  bool bVar1;
  UnityEngine_GameObject *self_01;
  undefined8 uStack_48;
  undefined8 uStack_40;
  UnityEngine_Component *pUStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  pUStack_38 = NULL;
  GameMonoBehaviour__OnEnable((GameMonoBehaviour *)self,NULL);
  if (self->_ghosts != NULL) {
    List_object___GetEnumerator(self->_ghosts,_MI_List_SpriteRenderer__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_SpriteRenderer__MoveNext__);
      self_00 = pUStack_38;
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_SpriteRenderer__Dispose__);
        self->_knownHistory = 0;
        self->_historyIndex = 0;
        self->_lastMainSpriteSortingOrder = -0x80000000;
        return;
      }
      if (pUStack_38 == NULL) break;
      self_01 = Component__get_gameObject(pUStack_38,NULL);
      if (self_01 == NULL) {
        throw_null();
      }
      GameObject__SetActive(self_01,true,NULL);
      Renderer__set_enabled((UnityEngine_Renderer *)self_00,false,NULL);
    }
    throw_null();
  }
  throw_null();
}
//@@ 07506d88 VampireSurvivors.Graphics.SpriteTrail$$OnDisable
void SpriteTrail__OnDisable(SpriteTrail *self,void *a1)
{
  int length;
  UnityEngine_Component *self_00;
  bool bVar1;
  UnityEngine_GameObject *self_01;
  List_DG_Tweening_Tween *pLVar2;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  UnityEngine_Component *pUStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  DG_Tweening_Tween *pDStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  UnityEngine_Component *pUStack_60;
  uStack_70 = 0;
  uStack_68 = 0;
  pUStack_60 = NULL;
  uStack_88 = 0;
  uStack_80 = 0;
  pDStack_78 = NULL;
  GameMonoBehaviour__OnDisable((GameMonoBehaviour *)self,NULL);
  if (self->_ghosts != NULL) {
    List_object___GetEnumerator(self->_ghosts,_MI_List_SpriteRenderer__GetEnumerator__);
    pUStack_60 = pUStack_90;
    uStack_68 = uStack_98;
    uStack_70 = uStack_a0;
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_70,_MI_Enumerator_SpriteRenderer__MoveNext__),
          self_00 = pUStack_60, bVar1) {
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Implicit((UnityEngine_Object *)self_00,NULL);
      if (bVar1) {
        if (self_00 == NULL) {
          throw_null();
        }
        self_01 = Component__get_gameObject(self_00,NULL);
        if (self_01 == NULL) {
          throw_null();
        }
        GameObject__SetActive(self_01,false,NULL);
        Renderer__set_enabled((UnityEngine_Renderer *)self_00,false,NULL);
      }
    }
    Enumerator_object___Dispose((int)&uStack_70,_MI_Enumerator_SpriteRenderer__Dispose__);
    if (self->_fadeTweens != NULL) {
      List_object___GetEnumerator(self->_fadeTweens,_MI_List_Tween__GetEnumerator__);
      while (bVar1 = Enumerator_object___MoveNext((int)&uStack_88,_MI_Enumerator_Tween__MoveNext__),
            bVar1) {
        if (pDStack_78 != NULL) {
          TweenExtensions__Kill(pDStack_78,false,NULL);
        }
      }
      Enumerator_object___Dispose((int)&uStack_88,_MI_Enumerator_Tween__Dispose__);
      pLVar2 = self->_fadeTweens;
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
  }
  throw_null();
}
//@@ 07507070 VampireSurvivors.Graphics.SpriteTrail$$OnDestroy
void SpriteTrail__OnDestroy(SpriteTrail *self,void *a1)
{
  int iVar1;
  bool bVar2;
  List_DG_Tweening_Tween *pLVar3;
  List_UnityEngine_SpriteRenderer *pLVar4;
  List_UnityEngine_Vector3 *pLVar5;
  List_UnityEngine_Vector3 *pLVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  DG_Tweening_Tween *pDStack_38;
  pLVar4 = self->_ghosts;
  uStack_48 = 0;
  uStack_40 = 0;
  pDStack_38 = NULL;
  if (pLVar4 != NULL) {
    iVar1 = pLVar4->_size;
    pLVar4->_size = 0;
    pLVar4->_version = pLVar4->_version + 1;
    if (0 < iVar1) {
      Array__Clear((System_Array *)pLVar4->_items,0,iVar1,NULL);
    }
    pLVar6 = self->_positionHistory;
    if (pLVar6 != NULL) {
      pLVar5 = self->_angleHistory;
      pLVar6->_size = 0;
      pLVar6->_version = pLVar6->_version + 1;
      if (pLVar5 != NULL) {
        pLVar6 = self->_scaleHistory;
        pLVar5->_size = 0;
        pLVar5->_version = pLVar5->_version + 1;
        if (pLVar6 != NULL) {
          pLVar3 = self->_fadeTweens;
          pLVar6->_size = 0;
          pLVar6->_version = pLVar6->_version + 1;
          if (pLVar3 != NULL) {
            List_object___GetEnumerator(pLVar3,_MI_List_Tween__GetEnumerator__);
            while (bVar2 = Enumerator_object___MoveNext
                                     ((int)&uStack_48,_MI_Enumerator_Tween__MoveNext__), bVar2) {
              if (pDStack_38 != NULL) {
                TweenExtensions__Kill(pDStack_38,false,NULL);
              }
            }
            Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_Tween__Dispose__);
            pLVar3 = self->_fadeTweens;
            if (pLVar3 != NULL) {
              iVar1 = pLVar3->_size;
              pLVar3->_size = 0;
              pLVar3->_version = pLVar3->_version + 1;
              if (0 < iVar1) {
                Array__Clear((System_Array *)pLVar3->_items,0,iVar1,NULL);
              }
              GameMonoBehaviour__OnDestroy((GameMonoBehaviour *)self,NULL);
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07507268 VampireSurvivors.Graphics.SpriteTrail$$Start
void SpriteTrail__Start(SpriteTrail *self,void *a1)
{
  if (self->_isInitialised != false) {
    return;
  }
  SpriteTrail__Initialise(self,a1);
  return;
}
//@@ 07506d74 VampireSurvivors.Graphics.SpriteTrail$$ResetHistory
void SpriteTrail__ResetHistory(SpriteTrail *self,void *a1)
{
  self->_knownHistory = 0;
  self->_historyIndex = 0;
  self->_lastMainSpriteSortingOrder = -0x80000000;
  return;
}
//@@ 075074f4 VampireSurvivors.Graphics.SpriteTrail$$GetMaxHistory
int SpriteTrail__GetMaxHistory(SpriteTrail *self,void *a1)
{
  return self->_MaxHistory;
}
//@@ 075074fc VampireSurvivors.Graphics.SpriteTrail$$SetMaxHistory
void SpriteTrail__SetMaxHistory(SpriteTrail *self,int max,void *a2)
{
  self->_MaxHistory = max;
  SpriteTrail__InitialiseGhosts(self,true,a2);
  return;
}
//@@ 0750750c VampireSurvivors.Graphics.SpriteTrail$$InitialiseGhosts
void SpriteTrail__InitialiseGhosts
               (SpriteTrail *self,bool expandExisting,void *a2)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  UnityEngine_Transform *pUVar5;
  void *pvVar6;
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *value;
  UnityEngine_SpriteRenderer *self_01;
  List_UnityEngine_SpriteRenderer *self_02;
  List_void *self_03;
  System_String *hex;
  int iVar7;
  Array_UnityEngine_Vector3 *pAVar8;
  UnityEngine_GameObject *self_04;
  Array_UnityEngine_SpriteRenderer *pAVar9;
  int index;
  List_UnityEngine_Vector3 *pLVar10;
  UnityEngine_Sprite *pUVar11;
  UnityEngine_Material *exists;
  int iVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Vector3 item;
  UnityEngine_Color value_00;
  if (!expandExisting) {
    if (self->_ghosts == NULL) {
LAB_07507ac4:
      throw_null();
    }
    if (0 < self->_ghosts->_size) {
      return;
    }
  }
  iVar7 = self->_MaxHistory;
  if (0 < iVar7) {
    index = 0;
    iVar12 = -1;
    do {
      pLVar10 = self->_positionHistory;
      if (pLVar10 == NULL) goto LAB_07507ac4;
      if (pLVar10->_size <= index) {
        pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar5 == NULL) goto LAB_07507ac4;
        UVar15 = Transform__get_position(pUVar5,NULL);
        lVar2 = _MI_List_Vector3__Add__;
        pAVar8 = pLVar10->_items;
        pLVar10->_version = pLVar10->_version + 1;
        if (pAVar8 == NULL) goto LAB_07507ac4;
        uVar1 = pLVar10->_size;
        if (uVar1 < (uint)pAVar8->length) {
          pLVar10->_size = uVar1 + 1;
          pAVar8->items[(int)uVar1].x = UVar15.x;
          pAVar8->items[(int)uVar1].y = UVar15.y;
          pAVar8->items[(int)uVar1].z = UVar15.z;
        }
        else {
          List_Vector3___AddWithResize
                    (pLVar10,UVar15,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        pLVar10 = self->_angleHistory;
        pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar5 == NULL) goto LAB_07507ac4;
        UVar15 = Transform__get_eulerAngles(pUVar5,NULL);
        lVar2 = _MI_List_Vector3__Add__;
        if (pLVar10 == NULL) goto LAB_07507ac4;
        pAVar8 = pLVar10->_items;
        pLVar10->_version = pLVar10->_version + 1;
        if (pAVar8 == NULL) goto LAB_07507ac4;
        uVar1 = pLVar10->_size;
        if (uVar1 < (uint)pAVar8->length) {
          pLVar10->_size = uVar1 + 1;
          pAVar8->items[(int)uVar1].x = UVar15.x;
          pAVar8->items[(int)uVar1].y = UVar15.y;
          pAVar8->items[(int)uVar1].z = UVar15.z;
        }
        else {
          List_Vector3___AddWithResize
                    (pLVar10,UVar15,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        pLVar10 = self->_scaleHistory;
        pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar5 == NULL) goto LAB_07507ac4;
        UVar15 = Transform__get_lossyScale(pUVar5,NULL);
        lVar2 = _MI_List_Vector3__Add__;
        if (pLVar10 == NULL) goto LAB_07507ac4;
        fVar13 = (self->_ScaleModifier).x;
        fVar14 = (self->_ScaleModifier).y;
        pAVar8 = pLVar10->_items;
        pLVar10->_version = pLVar10->_version + 1;
        if (pAVar8 == NULL) goto LAB_07507ac4;
        item.x = UVar15.x * fVar13;
        item.y = UVar15.y * fVar14;
        uVar1 = pLVar10->_size;
        if (uVar1 < (uint)pAVar8->length) {
          pLVar10->_size = uVar1 + 1;
          pAVar8->items[(int)uVar1].x = item.x;
          pAVar8->items[(int)uVar1].y = item.y;
          pAVar8->items[(int)uVar1].z = 0.0;
        }
        else {
          item.z = 0.0;
          List_Vector3___AddWithResize
                    (pLVar10,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        }
        if (*(int *)&SpriteTrail_TypeInfo->field_0xe4 == 0) {
        }
        pvVar6 = SpriteTrail_TypeInfo->statics->_ghostPool;
        if ((pvVar6 == NULL) ||
           (self_00 = (UnityEngine_GameObject *)
                      func_0x03bdc888(pvVar6,_MI_ObjectPool_GameObject__Get__),
           self_00 == NULL)) goto LAB_07507ac4;
        pUVar5 = GameObject__get_transform(self_00,NULL);
        self_04 = SpriteTrail_TypeInfo->statics->TrailContainer;
        if ((self_04 == NULL) ||
           (value = GameObject__get_transform(self_04,NULL),
           pUVar5 == NULL)) goto LAB_07507ac4;
        Transform__set_parent(pUVar5,value,NULL);
        pUVar5 = GameObject__get_transform(self_00,NULL);
        if ((self->_positionHistory == NULL) ||
           (UVar15 = List_Vector3___get_Item
                               (self->_positionHistory,index,_MI_List_Vector3__get_Item__),
           pUVar5 == NULL)) goto LAB_07507ac4;
        Transform__set_position(pUVar5,UVar15,NULL);
        pUVar5 = GameObject__get_transform(self_00,NULL);
        if ((self->_angleHistory == NULL) ||
           (UVar15 = List_Vector3___get_Item(self->_angleHistory,index,_MI_List_Vector3__get_Item__)
           , pUVar5 == NULL)) goto LAB_07507ac4;
        Transform__set_eulerAngles(pUVar5,UVar15,NULL);
        pUVar5 = GameObject__get_transform(self_00,NULL);
        if ((self->_scaleHistory == NULL) ||
           (UVar15 = List_Vector3___get_Item(self->_scaleHistory,index,_MI_List_Vector3__get_Item__)
           , pUVar5 == NULL)) goto LAB_07507ac4;
        Transform__set_localScale(pUVar5,UVar15,NULL);
        self_01 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_SpriteRenderer___);
        pUVar11 = self->_overrideSprite;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar3 = Object__op_Equality((UnityEngine_Object *)pUVar11,NULL,
                                    NULL);
        if (bVar3) {
          if (self->_MainSprite == NULL) goto LAB_07507ac4;
          pUVar11 = SpriteRenderer__get_sprite(self->_MainSprite,NULL);
        }
        else {
          pUVar11 = self->_overrideSprite;
        }
        if (self_01 == NULL) goto LAB_07507ac4;
        SpriteRenderer__set_sprite(self_01,pUVar11,NULL);
        if (self->_MainSprite == NULL) goto LAB_07507ac4;
        iVar4 = Renderer__get_sortingOrder((UnityEngine_Renderer *)self->_MainSprite,NULL);
        iVar7 = self->_MaxHistory;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetDepth(self_01,index + (iVar4 - iVar7),NULL);
        pvVar6 = NULL;
        Renderer__set_enabled((UnityEngine_Renderer *)self_01,false,NULL);
        exists = self->_MaterialOverride;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar3 = Object__op_Implicit((UnityEngine_Object *)exists,NULL);
        if (bVar3) {
          pvVar6 = NULL;
          Renderer__set_sharedMaterial
                    ((UnityEngine_Renderer *)self_01,self->_MaterialOverride,NULL);
        }
        lVar2 = _MI_List_SpriteRenderer__Add__;
        self_02 = self->_ghosts;
        if (self_02 == NULL) goto LAB_07507ac4;
        pAVar9 = self_02->_items;
        self_02->_version = self_02->_version + 1;
        if (pAVar9 == NULL) goto LAB_07507ac4;
        uVar1 = self_02->_size;
        if (uVar1 < (uint)pAVar9->length) {
          self_02->_size = uVar1 + 1;
          pAVar9->items[(int)uVar1] = self_01;
        }
        else {
          pvVar6 = *(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70);
          List_object___AddWithResize(self_02,self_01,pvVar6);
        }
        self_03 = self->_Tints;
        if (self_03 == NULL) goto LAB_07507ac4;
        if (index < self_03->_size) {
          pvVar6 = _MI_List_string__get_Item__;
          hex = List_object___get_Item(self_03,index,_MI_List_string__get_Item__);
          value_00 = ColourHelper__HexToColor(hex,NULL);
          SpriteRenderer__set_color(self_01,value_00,NULL);
        }
        SpriteTrail__SetAlpha
                  (self,index,
                   self->_DefaultGhostAlpha -
                   self->_AlphaDecayPerGhost * (float)(iVar12 + self->_MaxHistory),pvVar6);
        GameObject__SetActive(self_00,true,NULL);
        iVar7 = self->_MaxHistory;
      }
      index = index + 1;
      iVar12 = iVar12 + -1;
    } while (index < iVar7);
  }
  return;
}
//@@ 07507b84 VampireSurvivors.Graphics.SpriteTrail$$ResetGhostValues
void SpriteTrail__ResetGhostValues(SpriteTrail *self,void *a1)
{
  UnityEngine_Component *self_00;
  UnityEngine_GameObject *pUVar1;
  void *in_x2;
  int index;
  void *pvVar2;
  int iVar3;
  self->_MaxHistory = 3;
  self->_DefaultGhostAlpha = 0.65;
  if (self->_positionHistory != NULL) {
    index = self->_positionHistory->_size;
    if (0 < index + -1) {
      iVar3 = -index;
      do {
        index = index + -1;
        if (index < self->_MaxHistory) {
          SpriteTrail__SetAlpha
                    (self,index,
                     self->_DefaultGhostAlpha -
                     self->_AlphaDecayPerGhost * (float)(iVar3 + self->_MaxHistory),in_x2);
        }
        else {
          if (self->_positionHistory == NULL) goto LAB_07507d4c;
          List_Vector3___RemoveAt(self->_positionHistory,index,_MI_List_Vector3__RemoveAt__);
          if (self->_angleHistory == NULL) goto LAB_07507d4c;
          List_Vector3___RemoveAt(self->_angleHistory,index,_MI_List_Vector3__RemoveAt__);
          if (self->_scaleHistory == NULL) goto LAB_07507d4c;
          List_Vector3___RemoveAt(self->_scaleHistory,index,_MI_List_Vector3__RemoveAt__);
          if (*(int *)&SpriteTrail_TypeInfo->field_0xe4 == 0) {
          }
          if (self->_ghosts == NULL) goto LAB_07507d4c;
          pvVar2 = SpriteTrail_TypeInfo->statics->_ghostPool;
          self_00 = List_object___get_Item(self->_ghosts,index,_MI_List_SpriteRenderer__get_Item__);
          if ((self_00 == NULL) ||
             (pUVar1 = Component__get_gameObject(self_00,NULL), pvVar2 == NULL))
          goto LAB_07507d4c;
          func_0x03bdc958(pvVar2,pUVar1,_MI_ObjectPool_GameObject__Release__);
          if (self->_ghosts == NULL) goto LAB_07507d4c;
          in_x2 = _MI_List_SpriteRenderer__RemoveAt__;
          List_object___RemoveAt(self->_ghosts,index,_MI_List_SpriteRenderer__RemoveAt__);
        }
        iVar3 = iVar3 + 1;
      } while (1 < index);
    }
    return;
  }
LAB_07507d4c:
  throw_null();
}
//@@ 07507d50 VampireSurvivors.Graphics.SpriteTrail$$LateUpdate
void SpriteTrail__LateUpdate(SpriteTrail *self,void *a1)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  UnityEngine_Transform *self_00;
  UnityEngine_SpriteRenderer *self_01;
  UnityEngine_Transform *self_02;
  UnityEngine_Sprite *x;
  int iVar4;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  void *pvVar5;
  UnityEngine_Sprite *pUVar6;
  int iVar7;
  List_UnityEngine_Vector3 *pLVar8;
  float fVar9;
  double dVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  if (self->_MaxHistory < 1) {
    return;
  }
  dVar10 = self->_elapsed;
  fVar9 = Time__get_deltaTime(NULL);
  dVar10 = dVar10 + (double)fVar9 * 1000.0;
  self->_elapsed = dVar10;
  pvVar5 = extraout_x1;
  if (dVar10 < self->_frameTimeMS) {
LAB_07507e5c:
    SpriteTrail__DoAutoUpdateTrailDepth(self,pvVar5);
    return;
  }
  self->_elapsed = dVar10 - self->_frameTimeMS;
  if (self->_UsePauseSystem != false) {
    if (cRam000000000863606b == '\0') {
      cRam000000000863606b = '\x01';
      pvVar5 = extraout_x1_00;
    }
    if (PauseSystem_TypeInfo->statics->_paused != false) {
      self->_skipOne = true;
      return;
    }
  }
  if (self->_skipOne != false) {
    self->_skipOne = false;
    goto LAB_07507e5c;
  }
  pUVar6 = self->_overrideSprite;
  iVar4 = *(int *)&Object_TypeInfo->field_0xe4;
  iVar7 = 0;
  if (self->_historyIndex < self->_MaxHistory + -1) {
    iVar7 = self->_historyIndex + 1;
  }
  self->_historyIndex = iVar7;
  if (iVar4 == 0) {
  }
  bVar3 = Object__op_Equality((UnityEngine_Object *)pUVar6,NULL,NULL);
  if (bVar3) {
    if (self->_MainSprite == NULL) goto LAB_075081ec;
    pUVar6 = SpriteRenderer__get_sprite(self->_MainSprite,NULL);
  }
  else {
    pUVar6 = self->_overrideSprite;
  }
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  pvVar5 = extraout_x1_01;
  if (0 < self->_MaxHistory) {
    iVar7 = 0;
    do {
      if ((self->_ghosts == NULL) ||
         (self_01 = List_object___get_Item(self->_ghosts,iVar7,_MI_List_SpriteRenderer__get_Item__),
         self_01 == NULL)) goto LAB_075081ec;
      iVar4 = self->_knownHistory;
      bVar3 = Renderer__get_enabled((UnityEngine_Renderer *)self_01,NULL);
      pvVar5 = extraout_x1_02;
      if (iVar7 < iVar4 != bVar3) {
        Renderer__set_enabled((UnityEngine_Renderer *)self_01,iVar7 < iVar4,NULL);
        pvVar5 = extraout_x1_03;
      }
      if (iVar7 < iVar4) {
        self_02 = Component__get_transform((UnityEngine_Component *)self_01,NULL);
        iVar1 = self->_MaxHistory;
        iVar4 = iVar7 + self->_historyIndex;
        if (iVar1 <= iVar4) {
          iVar2 = 0;
          if (iVar1 != 0) {
            iVar2 = iVar4 / iVar1;
          }
          iVar4 = iVar4 - iVar2 * iVar1;
        }
        if ((self->_positionHistory == NULL) ||
           (UVar11 = List_Vector3___get_Item
                               (self->_positionHistory,iVar4,_MI_List_Vector3__get_Item__),
           self_02 == NULL)) goto LAB_075081ec;
        Transform__set_position(self_02,UVar11,NULL);
        if (self->_MatchTargetAngle != false) {
          iVar1 = self->_MaxHistory;
          iVar4 = iVar7 + self->_historyIndex;
          if (iVar1 <= iVar4) {
            iVar2 = 0;
            if (iVar1 != 0) {
              iVar2 = iVar4 / iVar1;
            }
            iVar4 = iVar4 - iVar2 * iVar1;
          }
          if (self_00 == NULL) goto LAB_075081ec;
          pLVar8 = self->_angleHistory;
          UVar11 = Transform__get_eulerAngles(self_00,NULL);
          if (pLVar8 == NULL) goto LAB_075081ec;
          List_Vector3___set_Item(pLVar8,iVar4,UVar11,_MI_List_Vector3__set_Item__);
        }
        iVar1 = self->_MaxHistory;
        iVar4 = iVar7 + self->_historyIndex;
        if (iVar1 <= iVar4) {
          iVar2 = 0;
          if (iVar1 != 0) {
            iVar2 = iVar4 / iVar1;
          }
          iVar4 = iVar4 - iVar2 * iVar1;
        }
        if (self->_angleHistory == NULL) goto LAB_075081ec;
        UVar11 = List_Vector3___get_Item(self->_angleHistory,iVar4,_MI_List_Vector3__get_Item__);
        Transform__set_eulerAngles(self_02,UVar11,NULL);
        iVar1 = self->_MaxHistory;
        iVar4 = iVar7 + self->_historyIndex;
        if (iVar1 <= iVar4) {
          iVar2 = 0;
          if (iVar1 != 0) {
            iVar2 = iVar4 / iVar1;
          }
          iVar4 = iVar4 - iVar2 * iVar1;
        }
        if (self->_scaleHistory == NULL) goto LAB_075081ec;
        UVar11 = List_Vector3___get_Item(self->_scaleHistory,iVar4,_MI_List_Vector3__get_Item__);
        Transform__set_localScale(self_02,UVar11,NULL);
        if (self->_MainSprite == NULL) goto LAB_075081ec;
        bVar3 = SpriteRenderer__get_flipX(self->_MainSprite,NULL);
        SpriteRenderer__set_flipX(self_01,bVar3,NULL);
        if (self->_MainSprite == NULL) goto LAB_075081ec;
        bVar3 = SpriteRenderer__get_flipY(self->_MainSprite,NULL);
        SpriteRenderer__set_flipY(self_01,bVar3,NULL);
        x = SpriteRenderer__get_sprite(self_01,NULL);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar3 = Object__op_Inequality
                          ((UnityEngine_Object *)x,(UnityEngine_Object *)pUVar6,NULL);
        pvVar5 = extraout_x1_04;
        if (bVar3) {
          SpriteRenderer__set_sprite(self_01,pUVar6,NULL);
          pvVar5 = extraout_x1_05;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < self->_MaxHistory);
  }
  SpriteTrail__DoAutoUpdateTrailDepth(self,pvVar5);
  if (self_00 != NULL) {
    pLVar8 = self->_positionHistory;
    iVar7 = self->_historyIndex;
    UVar11 = Transform__get_position(self_00,NULL);
    if (pLVar8 != NULL) {
      value.z = UVar11.z + (self->ForcedPositionOffset).z;
      value.y = UVar11.y + (self->ForcedPositionOffset).y;
      value.x = UVar11.x + (self->ForcedPositionOffset).x;
      List_Vector3___set_Item(pLVar8,iVar7,value,_MI_List_Vector3__set_Item__);
      pLVar8 = self->_angleHistory;
      iVar7 = self->_historyIndex;
      UVar11 = Transform__get_eulerAngles(self_00,NULL);
      if (pLVar8 != NULL) {
        List_Vector3___set_Item(pLVar8,iVar7,UVar11,_MI_List_Vector3__set_Item__);
        pLVar8 = self->_scaleHistory;
        iVar7 = self->_historyIndex;
        UVar11 = Transform__get_lossyScale(self_00,NULL);
        if (pLVar8 != NULL) {
          value_00.y = UVar11.y * (self->_ScaleModifier).y;
          value_00.x = UVar11.x * (self->_ScaleModifier).x;
          value_00.z = 0.0;
          List_Vector3___set_Item(pLVar8,iVar7,value_00,_MI_List_Vector3__set_Item__);
          self->_knownHistory = self->_knownHistory + 1;
          return;
        }
      }
    }
  }
LAB_075081ec:
  throw_null();
}
//@@ 075081f0 VampireSurvivors.Graphics.SpriteTrail$$DoAutoUpdateTrailDepth
void SpriteTrail__DoAutoUpdateTrailDepth(SpriteTrail *self,void *a1)
{
  int iVar1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  int iVar2;
  int index;
  int depth;
  if (self->_AutoUpdateDepth != false) {
    if (self->_MainSprite == NULL) {
LAB_075082f8:
      throw_null();
    }
    iVar1 = Renderer__get_sortingOrder((UnityEngine_Renderer *)self->_MainSprite,NULL);
    if (iVar1 != self->_lastMainSpriteSortingOrder) {
      iVar2 = self->_MaxHistory;
      if (0 < iVar2) {
        index = 0;
        depth = iVar1 - iVar2;
        do {
          if (self->_ghosts == NULL) goto LAB_075082f8;
          spriteRenderer =
               List_object___get_Item(self->_ghosts,index,_MI_List_SpriteRenderer__get_Item__);
          if (index < self->_knownHistory) {
            if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
            }
            RenderingExtensions__SetDepth(spriteRenderer,depth,NULL);
          }
          iVar2 = self->_MaxHistory;
          index = index + 1;
          depth = depth + -1;
        } while (index < iVar2);
      }
      if (iVar2 <= self->_knownHistory) {
        self->_lastMainSpriteSortingOrder = iVar1;
      }
    }
  }
  return;
}
//@@ 0750831c VampireSurvivors.Graphics.SpriteTrail$$Reset
void SpriteTrail__Reset(SpriteTrail *self,void *a1)
{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  List_UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Transform *pUVar5;
  void *extraout_x1;
  int index;
  UnityEngine_SpriteRenderer *pUVar6;
  int iVar7;
  UnityEngine_Sprite *pUVar8;
  List_UnityEngine_Vector3 *pLVar9;
  float fVar10;
  undefined8 uVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector3 value;
  if ((bRam000000000864ef57 & 1) == 0) {
    bRam000000000864ef57 = 1;
    a1 = extraout_x1;
  }
  pUVar6 = self->_MainSprite;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar4 = Object__op_Equality((UnityEngine_Object *)pUVar6,NULL,NULL);
  if (bVar4) {
    return;
  }
  self_00 = self->_ghosts;
  if (self_00 != NULL) {
    index = 0;
    while( true ) {
      cVar3 = cRam000000000862ed10;
      if (self_00->_size <= index) {
        self->_lastMainSpriteSortingOrder = -0x80000000;
        if (cVar3 == '\0') {
          cRam000000000862ed10 = '\x01';
        }
        fVar10 = *(float *)(*(undefined8 **)(_Vector3_TypeInfo + 0xb8) + 1);
        uVar11 = **(undefined8 **)(_Vector3_TypeInfo + 0xb8);
        self->_knownHistory = 0;
        self->_historyIndex = 0;
        (self->ForcedPositionOffset).x = (float)(int)uVar11;
        (self->ForcedPositionOffset).y = (float)(int)((ulong)uVar11 >> 0x20);
        (self->ForcedPositionOffset).z = fVar10;
        self->_lastMainSpriteSortingOrder = -0x80000000;
        return;
      }
      pUVar6 = List_object___get_Item(self_00,index,_MI_List_SpriteRenderer__get_Item__);
      iVar1 = self->_MaxHistory;
      iVar7 = index + self->_historyIndex;
      if (iVar1 <= iVar7) {
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = iVar7 / iVar1;
        }
        iVar7 = iVar7 - iVar2 * iVar1;
      }
      pLVar9 = self->_positionHistory;
      pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if ((pUVar5 == NULL) ||
         (UVar12 = Transform__get_position(pUVar5,NULL),
         pLVar9 == NULL)) break;
      List_Vector3___set_Item(pLVar9,iVar7,UVar12,_MI_List_Vector3__set_Item__);
      iVar1 = self->_MaxHistory;
      iVar7 = index + self->_historyIndex;
      if (iVar1 <= iVar7) {
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = iVar7 / iVar1;
        }
        iVar7 = iVar7 - iVar2 * iVar1;
      }
      pLVar9 = self->_angleHistory;
      pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if ((pUVar5 == NULL) ||
         (UVar12 = Transform__get_eulerAngles(pUVar5,NULL),
         pLVar9 == NULL)) break;
      List_Vector3___set_Item(pLVar9,iVar7,UVar12,_MI_List_Vector3__set_Item__);
      iVar1 = self->_MaxHistory;
      iVar7 = index + self->_historyIndex;
      if (iVar1 <= iVar7) {
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = iVar7 / iVar1;
        }
        iVar7 = iVar7 - iVar2 * iVar1;
      }
      pLVar9 = self->_scaleHistory;
      pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (pUVar5 == NULL) break;
      UVar12 = Transform__get_lossyScale(pUVar5,NULL);
      if ((pLVar9 == NULL) ||
         (value.y = UVar12.y * (self->_ScaleModifier).y,
         value.x = UVar12.x * (self->_ScaleModifier).x, value.z = 0.0,
         List_Vector3___set_Item(pLVar9,iVar7,value,_MI_List_Vector3__set_Item__),
         pUVar6 == NULL)) break;
      pUVar5 = Component__get_transform((UnityEngine_Component *)pUVar6,NULL);
      iVar1 = self->_MaxHistory;
      iVar7 = index + self->_historyIndex;
      if (iVar1 <= iVar7) {
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = iVar7 / iVar1;
        }
        iVar7 = iVar7 - iVar2 * iVar1;
      }
      if ((self->_positionHistory == NULL) ||
         (UVar12 = List_Vector3___get_Item
                             (self->_positionHistory,iVar7,_MI_List_Vector3__get_Item__),
         pUVar5 == NULL)) break;
      Transform__set_position(pUVar5,UVar12,NULL);
      pUVar5 = Component__get_transform((UnityEngine_Component *)pUVar6,NULL);
      iVar1 = self->_MaxHistory;
      iVar7 = index + self->_historyIndex;
      if (iVar1 <= iVar7) {
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = iVar7 / iVar1;
        }
        iVar7 = iVar7 - iVar2 * iVar1;
      }
      if ((self->_angleHistory == NULL) ||
         (UVar12 = List_Vector3___get_Item(self->_angleHistory,iVar7,_MI_List_Vector3__get_Item__),
         pUVar5 == NULL)) break;
      Transform__set_eulerAngles(pUVar5,UVar12,NULL);
      pUVar5 = Component__get_transform((UnityEngine_Component *)pUVar6,NULL);
      iVar1 = self->_MaxHistory;
      iVar7 = index + self->_historyIndex;
      if (iVar1 <= iVar7) {
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = iVar7 / iVar1;
        }
        iVar7 = iVar7 - iVar2 * iVar1;
      }
      if ((self->_scaleHistory == NULL) ||
         (UVar12 = List_Vector3___get_Item(self->_scaleHistory,iVar7,_MI_List_Vector3__get_Item__),
         pUVar5 == NULL)) break;
      Transform__set_localScale(pUVar5,UVar12,NULL);
      if (self->_MainSprite == NULL) break;
      bVar4 = SpriteRenderer__get_flipX(self->_MainSprite,NULL);
      SpriteRenderer__set_flipX(pUVar6,bVar4,NULL);
      if (self->_MainSprite == NULL) break;
      bVar4 = SpriteRenderer__get_flipY(self->_MainSprite,NULL);
      SpriteRenderer__set_flipY(pUVar6,bVar4,NULL);
      pUVar8 = self->_overrideSprite;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar4 = Object__op_Equality((UnityEngine_Object *)pUVar8,NULL,NULL
                                 );
      if (bVar4) {
        if (self->_MainSprite == NULL) break;
        pUVar8 = SpriteRenderer__get_sprite(self->_MainSprite,NULL);
      }
      else {
        pUVar8 = self->_overrideSprite;
      }
      SpriteRenderer__set_sprite(pUVar6,pUVar8,NULL);
      Renderer__set_enabled((UnityEngine_Renderer *)pUVar6,false,NULL);
      self_00 = self->_ghosts;
      index = index + 1;
      if (self_00 == NULL) break;
    }
  }
  throw_null();
}
//@@ 07507278 VampireSurvivors.Graphics.SpriteTrail$$Initialise
void SpriteTrail__Initialise(SpriteTrail *self,void *a1)
{
  bool bVar1;
  UnityEngine_GameObject **ppUVar2;
  UnityEngine_Renderer *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *in_x2;
  UnityEngine_GameObject *pUVar3;
  if ((bRam000000000864ef58 & 1) == 0) {
    bRam000000000864ef58 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SpriteTrail_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  pUVar3 = SpriteTrail_TypeInfo->statics->TrailContainer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pUVar3,NULL);
  if (!bVar1) {
    pUVar3 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(pUVar3,NULL);
    if (*(int *)&SpriteTrail_TypeInfo->field_0xe4 == 0) {
    }
    SpriteTrail_TypeInfo->statics->TrailContainer = pUVar3;
    pUVar3 = SpriteTrail_TypeInfo->statics->TrailContainer;
    if (pUVar3 == NULL) goto LAB_075074f0;
    in_x2 = NULL;
    Object__set_name((UnityEngine_Object *)pUVar3,_STR__SpriteTrails_,NULL);
  }
  if (*(int *)&SpriteTrail_TypeInfo->field_0xe4 == 0) {
  }
  pUVar3 = SpriteTrail_TypeInfo->statics->_ghostPrefab;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pUVar3,NULL);
  if (!bVar1) {
    pUVar3 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(pUVar3,NULL);
    if (*(int *)&SpriteTrail_TypeInfo->field_0xe4 == 0) {
    }
    ppUVar2 = &SpriteTrail_TypeInfo->statics->_ghostPrefab;
    *ppUVar2 = pUVar3;
    pUVar3 = SpriteTrail_TypeInfo->statics->_ghostPrefab;
    if ((pUVar3 != NULL) &&
       (self_00 = GameObject__AddComponent_object_(pUVar3,_MI_AddComponent_SpriteRenderer___),
       self_00 != NULL)) {
      Renderer__set_enabled(self_00,false,NULL);
      pUVar3 = SpriteTrail_TypeInfo->statics->_ghostPrefab;
      if ((pUVar3 != NULL) &&
         (pUVar3 = GameObject__get_gameObject(pUVar3,NULL),
         pUVar3 != NULL)) {
        GameObject__SetActive(pUVar3,false,NULL);
        pUVar3 = SpriteTrail_TypeInfo->statics->_ghostPrefab;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        Object__DontDestroyOnLoad((UnityEngine_Object *)pUVar3,NULL);
        pUVar3 = SpriteTrail_TypeInfo->statics->_ghostPrefab;
        if (pUVar3 != NULL) {
          in_x2 = NULL;
          Object__set_name((UnityEngine_Object *)pUVar3,_STR__Prefab_Trail_,NULL);
          goto LAB_075074bc;
        }
      }
    }
LAB_075074f0:
    throw_null();
  }
LAB_075074bc:
  SpriteTrail__InitialiseGhosts(self,false,in_x2);
  self->_knownHistory = 0;
  self->_lastMainSpriteSortingOrder = -0x80000000;
  self->_historyIndex = 0;
  self->_isInitialised = true;
  return;
}
//@@ 075086ec VampireSurvivors.Graphics.SpriteTrail$$Initialise
void SpriteTrail__Initialise
               (SpriteTrail *self,UnityEngine_SpriteRenderer *mainSprite,
               int maxHistory,System_String *tint,float defaultGhostAlpha,float alphaDecayPerGhost,
               bool autoUpdateDepth,void *a7)
{
  int length;
  uint uVar1;
  long lVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1;
  List_void *pLVar3;
  Array_void *pAVar4;
  self->_MainSprite = mainSprite;
  pLVar3 = self->_Tints;
  self->_MaxHistory = maxHistory;
  self->_DefaultGhostAlpha = defaultGhostAlpha;
  if (pLVar3 == NULL) {
LAB_0750883c:
    throw_null();
  }
  length = pLVar3->_size;
  pLVar3->_size = 0;
  pLVar3->_version = pLVar3->_version + 1;
  a1 = extraout_x1;
  if (0 < length) {
    Array__Clear((System_Array *)pLVar3->_items,0,length,NULL);
    a1 = extraout_x1_00;
  }
  if (0 < maxHistory) {
    do {
      lVar2 = _MI_List_string__Add__;
      pLVar3 = self->_Tints;
      if (pLVar3 == NULL) goto LAB_0750883c;
      pAVar4 = pLVar3->_items;
      pLVar3->_version = pLVar3->_version + 1;
      if (pAVar4 == NULL) goto LAB_0750883c;
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar4->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar4->items[(int)uVar1] = tint;
        a1 = extraout_x1_01;
      }
      else {
        List_object___AddWithResize
                  (pLVar3,tint,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        a1 = extraout_x1_02;
      }
      maxHistory = maxHistory + -1;
    } while (maxHistory != 0);
  }
  self->_AlphaDecayPerGhost = alphaDecayPerGhost;
  self->_AutoUpdateDepth = autoUpdateDepth;
  self->_lastMainSpriteSortingOrder = -0x80000000;
  SpriteTrail__Initialise(self,a1);
  return;
}
//@@ 07508840 VampireSurvivors.Graphics.SpriteTrail$$SetSprite
SpriteTrail *
SpriteTrail__SetSprite
          (SpriteTrail *self,int index,UnityEngine_Sprite *s,void *a3)
{
  UnityEngine_SpriteRenderer *self_00;
  if ((self->_ghosts != NULL) &&
     (self_00 = List_object___get_Item(self->_ghosts,index,_MI_List_SpriteRenderer__get_Item__),
     self_00 != NULL)) {
    SpriteRenderer__set_sprite(self_00,s,NULL);
    return self;
  }
  throw_null();
}
//@@ 075088bc VampireSurvivors.Graphics.SpriteTrail$$SetTint
SpriteTrail *
SpriteTrail__SetTint
          (SpriteTrail *self,int index,UnityEngine_Color c,void *a3)
{
  UnityEngine_SpriteRenderer *self_00;
  if ((self->_ghosts != NULL) &&
     (self_00 = List_object___get_Item(self->_ghosts,index,_MI_List_SpriteRenderer__get_Item__),
     self_00 != NULL)) {
    SpriteRenderer__set_color(self_00,c,NULL);
    return self;
  }
  throw_null();
}
//@@ 07507ac8 VampireSurvivors.Graphics.SpriteTrail$$SetAlpha
SpriteTrail *
SpriteTrail__SetAlpha(SpriteTrail *self,int index,float a,void *a3)
{
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Color UVar1;
  UnityEngine_Color value;
  if ((self->_ghosts != NULL) &&
     (self_00 = List_object___get_Item(self->_ghosts,index,_MI_List_SpriteRenderer__get_Item__),
     self_00 != NULL)) {
    UVar1 = SpriteRenderer__get_color(self_00,NULL);
    value.r = UVar1.r;
    UVar1 = SpriteRenderer__get_color(self_00,NULL);
    value.g = UVar1.g;
    UVar1 = SpriteRenderer__get_color(self_00,NULL);
    value.b = UVar1.b;
    value.a = a;
    SpriteRenderer__set_color(self_00,value,NULL);
    return self;
  }
  throw_null();
}
//@@ 07508958 VampireSurvivors.Graphics.SpriteTrail$$SetTint
SpriteTrail *
SpriteTrail__SetTint
          (SpriteTrail *self,int index,System_String *c,void *a3)
{
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Color value;
  if (self->_ghosts != NULL) {
    self_00 = List_object___get_Item(self->_ghosts,index,_MI_List_SpriteRenderer__get_Item__);
    value = ColourHelper__HexToColor(c,NULL);
    if (self_00 != NULL) {
      SpriteRenderer__set_color(self_00,value,NULL);
      return self;
    }
  }
  throw_null();
}
//@@ 075089e4 VampireSurvivors.Graphics.SpriteTrail$$GetRenderers
void * SpriteTrail__GetRenderers(SpriteTrail *self,void *a1)
{
  return self->_ghosts;
}
//@@ 075089ec VampireSurvivors.Graphics.SpriteTrail$$GetPosition
UnityEngine_Vector3
SpriteTrail__GetPosition(SpriteTrail *self,int index,void *a2)
{
  UnityEngine_Vector3 UVar1;
  if (self->_positionHistory != NULL) {
    UVar1 = List_Vector3___get_Item(self->_positionHistory,index,_MI_List_Vector3__get_Item__);
    return UVar1;
  }
  throw_null();
}
//@@ 07508a44 VampireSurvivors.Graphics.SpriteTrail$$SetPosition
SpriteTrail *
SpriteTrail__SetPosition
          (SpriteTrail *self,int index,UnityEngine_Vector3 position,
          void *a3)
{
  if (self->_positionHistory != NULL) {
    List_Vector3___set_Item(self->_positionHistory,index,position,_MI_List_Vector3__set_Item__);
    return self;
  }
  throw_null();
}
//@@ 07508acc VampireSurvivors.Graphics.SpriteTrail$$SetColors
SpriteTrail *
SpriteTrail__SetColors(SpriteTrail *self,void *colors,void *a2)
{
  System_String *pSVar1;
  UnityEngine_SpriteRenderer *self_00;
  System_String *hex;
  List_UnityEngine_SpriteRenderer *self_01;
  int index;
  UnityEngine_Color value;
  if (colors != NULL) {
    pSVar1 = List_object___get_Item
                       (colors,*(int *)((long)colors + 0x18) + -1,_MI_List_string__get_Item__);
    self_01 = self->_ghosts;
    if (self_01 != NULL) {
      index = 0;
      do {
        if (self_01->_size <= index) {
          return self;
        }
        self_00 = List_object___get_Item(self_01,index,_MI_List_SpriteRenderer__get_Item__);
        hex = pSVar1;
        if (index < *(int *)((long)colors + 0x18)) {
          hex = List_object___get_Item(colors,index,_MI_List_string__get_Item__);
        }
        value = ColourHelper__HexToColor(hex,NULL);
        if (self_00 == NULL) break;
        SpriteRenderer__set_color(self_00,value,NULL);
        self_01 = self->_ghosts;
        index = index + 1;
      } while (self_01 != NULL);
    }
  }
  throw_null();
}
//@@ 07508be0 VampireSurvivors.Graphics.SpriteTrail$$SetAlphas
SpriteTrail *
SpriteTrail__SetAlphas(SpriteTrail *self,void *alphas,void *a2)
{
  List_UnityEngine_SpriteRenderer *self_00;
  UnityEngine_SpriteRenderer *self_01;
  int index;
  float fVar1;
  float fVar2;
  UnityEngine_Color UVar3;
  UnityEngine_Color value;
  if (alphas != NULL) {
    fVar1 = List_float___get_Item
                      (alphas,*(int *)((long)alphas + 0x18) + -1,_MI_List_float__get_Item__);
    self_00 = self->_ghosts;
    if (self_00 != NULL) {
      index = 0;
      do {
        if (self_00->_size <= index) {
          return self;
        }
        self_01 = List_object___get_Item(self_00,index,_MI_List_SpriteRenderer__get_Item__);
        fVar2 = fVar1;
        if (*(int *)((long)alphas + 0x18) < index) {
          fVar2 = List_float___get_Item(alphas,index,_MI_List_float__get_Item__);
        }
        if (self_01 == NULL) break;
        UVar3 = SpriteRenderer__get_color(self_01,NULL);
        value.r = UVar3.r;
        UVar3 = SpriteRenderer__get_color(self_01,NULL);
        value.g = UVar3.g;
        UVar3 = SpriteRenderer__get_color(self_01,NULL);
        value.b = UVar3.b;
        value.a = fVar2;
        SpriteRenderer__set_color(self_01,value,NULL);
        self_00 = self->_ghosts;
        index = index + 1;
      } while (self_00 != NULL);
    }
  }
  throw_null();
}
//@@ 07508d34 VampireSurvivors.Graphics.SpriteTrail$$setVisible
SpriteTrail *
SpriteTrail__setVisible(SpriteTrail *self,bool b,void *a2)
{
  bool bVar1;
  List_UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Component *self_01;
  UnityEngine_GameObject *self_02;
  int index;
  self_00 = self->_ghosts;
  if (self_00 != NULL) {
    index = 0;
    do {
      if (self_00->_size <= index) {
        if (b) {
          self->_knownHistory = 0;
          self->_historyIndex = 0;
          self->_lastMainSpriteSortingOrder = -0x80000000;
        }
        return self;
      }
      if (index < self->_MaxHistory) {
        self_01 = List_object___get_Item(self_00,index,_MI_List_SpriteRenderer__get_Item__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)self_01,NULL,NULL);
        if (bVar1) {
          if ((self_01 == NULL) ||
             (self_02 = Component__get_gameObject(self_01,NULL),
             self_02 == NULL)) break;
          GameObject__SetActive(self_02,b,NULL);
          Renderer__set_enabled((UnityEngine_Renderer *)self_01,b,NULL);
        }
      }
      self_00 = self->_ghosts;
      index = index + 1;
    } while (self_00 != NULL);
  }
  throw_null();
}
//@@ 07508e5c VampireSurvivors.Graphics.SpriteTrail$$setVisible
SpriteTrail *
SpriteTrail__setVisible(SpriteTrail *self,bool b,float t,void *a3)
{
  uint uVar1;
  bool bVar2;
  void *self_00;
  void *self_01;
  void *pvVar3;
  DG_Tweening_Tween *tween;
  DG_Tweening_TweenCallback *self_02;
  UnityEngine_GameObject *self_03;
  List_DG_Tweening_Tween *pLVar4;
  List_UnityEngine_SpriteRenderer *pLVar5;
  long lVar6;
  Array_DG_Tweening_Tween *pAVar7;
  int iVar8;
  long *plVar9;
  undefined8 *puVar10;
  UnityEngine_Object *x;
  int iVar11;
  float endValue;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  DG_Tweening_Tween *pDStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  DG_Tweening_Tween *pDStack_90;
  uStack_a0 = 0;
  uStack_98 = 0;
  pDStack_90 = NULL;
  self_00 = (void *)object_new(___c__DisplayClass65_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(bool *)((long)self_00 + 0x10) = b;
    if (self->_fadeTweens != NULL) {
      List_object___GetEnumerator(self->_fadeTweens,_MI_List_Tween__GetEnumerator__);
      pDStack_90 = pDStack_a8;
      uStack_98 = uStack_b0;
      uStack_a0 = uStack_b8;
      while (bVar2 = Enumerator_object___MoveNext((int)&uStack_a0,_MI_Enumerator_Tween__MoveNext__),
            bVar2) {
        if (pDStack_90 != NULL) {
          TweenExtensions__Kill(pDStack_90,false,NULL);
        }
      }
      Enumerator_object___Dispose((int)&uStack_a0,_MI_Enumerator_Tween__Dispose__);
      pLVar4 = self->_fadeTweens;
      if (pLVar4 != NULL) {
        iVar8 = pLVar4->_size;
        pLVar4->_size = 0;
        pLVar4->_version = pLVar4->_version + 1;
        if (0 < iVar8) {
          Array__Clear((System_Array *)pLVar4->_items,0,iVar8,NULL);
        }
        pLVar5 = self->_ghosts;
        if (pLVar5 != NULL) {
          iVar8 = 0;
          iVar11 = -1;
          do {
            if (pLVar5->_size <= iVar8) {
              if (*(char *)((long)self_00 + 0x10) != '\0') {
                self->_knownHistory = 0;
                self->_historyIndex = 0;
                self->_lastMainSpriteSortingOrder = -0x80000000;
              }
              return self;
            }
            if (iVar8 < self->_MaxHistory) {
              self_01 = (void *)object_new(___c__DisplayClass65_1_TypeInfo);
              Object___ctor(self_01,NULL);
              if (self_01 == NULL) break;
              plVar9 = (long *)((long)self_01 + 0x18);
              *plVar9 = (long)self_00;
              if (self->_ghosts == NULL) break;
              pvVar3 = List_object___get_Item
                                 (self->_ghosts,iVar8,_MI_List_SpriteRenderer__get_Item__);
              puVar10 = (undefined8 *)((long)self_01 + 0x10);
              *puVar10 = pvVar3;
              x = (UnityEngine_Object *)*puVar10;
              if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
              }
              pvVar3 = NULL;
              bVar2 = Object__op_Inequality(x,NULL,NULL);
              if (bVar2) {
                lVar6 = *plVar9;
                if (t <= 0.0) {
                  if (lVar6 == 0) break;
                  if (*(char *)(lVar6 + 0x10) != '\0') {
                    SpriteTrail__SetAlpha
                              (self,iVar8,
                               self->_DefaultGhostAlpha -
                               self->_AlphaDecayPerGhost * (float)(iVar11 + self->_MaxHistory),
                               pvVar3);
                  }
                  if ((UnityEngine_Component *)*puVar10 == NULL) break;
                  self_03 = Component__get_gameObject((UnityEngine_Component *)*puVar10,NULL)
                  ;
                  if ((*plVar9 == 0) || (self_03 == NULL)) break;
                  GameObject__SetActive(self_03,*(bool *)(*plVar9 + 0x10),NULL);
                  if ((*plVar9 == 0) ||
                     ((UnityEngine_Renderer *)*puVar10 == NULL)) break;
                  Renderer__set_enabled
                            ((UnityEngine_Renderer *)*puVar10,*(bool *)(*plVar9 + 0x10),NULL)
                  ;
                }
                else {
                  if (lVar6 == 0) break;
                  endValue = 0.0;
                  if (*(char *)(lVar6 + 0x10) != '\0') {
                    endValue = 1.0;
                  }
                  tween = DOTweenModuleSprite__DOFade
                                    (*(UnityEngine_SpriteRenderer **)((long)self_01 + 0x10),endValue
                                     ,t,NULL);
                  self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                  TweenCallback___ctor
                            (self_02,self_01,(int)_MI___c__DisplayClass65_1__setVisible_b__0__,
                             NULL);
                  TweenSettingsExtensions__OnComplete_object_
                            (tween,self_02,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____
                            );
                  TweenExtensions__SetGameId(tween,NULL);
                  lVar6 = _MI_List_Tween__Add__;
                  pLVar4 = self->_fadeTweens;
                  if (pLVar4 == NULL) break;
                  pAVar7 = pLVar4->_items;
                  pLVar4->_version = pLVar4->_version + 1;
                  if (pAVar7 == NULL) break;
                  uVar1 = pLVar4->_size;
                  if (uVar1 < (uint)pAVar7->length) {
                    pLVar4->_size = uVar1 + 1;
                    pAVar7->items[(int)uVar1] = tween;
                  }
                  else {
                    List_object___AddWithResize
                              (pLVar4,tween,
                               *(void **)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
                  }
                }
              }
            }
            pLVar5 = self->_ghosts;
            iVar8 = iVar8 + 1;
            iVar11 = iVar11 + -1;
          } while (pLVar5 != NULL);
        }
      }
    }
  }
  throw_null();
}
//@@ 07509304 VampireSurvivors.Graphics.SpriteTrail$$UpdateDepth
void SpriteTrail__UpdateDepth(SpriteTrail *self,void *a1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  UnityEngine_SpriteRenderer *spriteRenderer;
  int index;
  if (self->_ghosts != NULL) {
    iVar1 = self->_ghosts->_size;
    if ((0 < iVar1) && (0 < self->_MaxHistory)) {
      index = 0;
      do {
        if (self->_ghosts == NULL) goto LAB_07509414;
        spriteRenderer =
             List_object___get_Item(self->_ghosts,index,_MI_List_SpriteRenderer__get_Item__);
        if (self->_MainSprite == NULL) goto LAB_07509414;
        iVar3 = Renderer__get_sortingOrder((UnityEngine_Renderer *)self->_MainSprite,NULL);
        iVar2 = self->_MaxHistory;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetDepth(spriteRenderer,index + (iVar3 - iVar2),NULL);
        index = index + 1;
      } while ((index < iVar1) && (index < self->_MaxHistory));
    }
    return;
  }
LAB_07509414:
  throw_null();
}
//@@ 07509418 VampireSurvivors.Graphics.SpriteTrail$$GetTrailSprite
UnityEngine_SpriteRenderer *
SpriteTrail__GetTrailSprite(SpriteTrail *self,int index,void *a2)
{
  UnityEngine_SpriteRenderer *pUVar1;
  if (self->_ghosts != NULL) {
    pUVar1 = List_object___get_Item(self->_ghosts,index,_MI_List_SpriteRenderer__get_Item__);
    return pUVar1;
  }
  throw_null();
}
//@@ 075082fc VampireSurvivors.Graphics.SpriteTrail$$GetHistoryIndex
int SpriteTrail__GetHistoryIndex(SpriteTrail *self,int index,void *a2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  iVar1 = self->_MaxHistory;
  iVar3 = self->_historyIndex + index;
  if (iVar1 <= iVar3) {
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = iVar3 / iVar1;
    }
    iVar3 = iVar3 - iVar2 * iVar1;
  }
  return iVar3;
}
//@@ 07509470 VampireSurvivors.Graphics.SpriteTrail$$.ctor
void SpriteTrail___ctor(SpriteTrail *self,void *a1)
{
  undefined8 uVar1;
  char cVar2;
  List_void *self_00;
  List_UnityEngine_Vector3 *pLVar3;
  List_UnityEngine_SpriteRenderer *self_01;
  List_DG_Tweening_Tween *self_02;
  void *extraout_x1;
  UnityEngine_Vector2 UVar4;
  if ((bRam000000000864ef66 & 1) == 0) {
    bRam000000000864ef66 = 1;
    a1 = extraout_x1;
  }
  self_00 = (List_void *)object_new(_List_string__TypeInfo,a1);
  List_object____ctor(self_00,_MI_List_string___ctor__);
  self->_Tints = self_00;
  cVar2 = cRam000000000862ede5;
  self->_DefaultGhostAlpha = 1.0;
  if (cVar2 == '\0') {
    cRam000000000862ede5 = '\x01';
  }
  uVar1 = _List_Vector3__TypeInfo;
  UVar4 = *(UnityEngine_Vector2 *)(*(long *)(_Vector2_TypeInfo + 0xb8) + 8);
  self->_UsePauseSystem = true;
  self->_ScaleModifier = UVar4;
  pLVar3 = (List_UnityEngine_Vector3 *)object_new(uVar1);
  List_Vector3____ctor(pLVar3,_MI_List_Vector3___ctor__);
  self->_positionHistory = pLVar3;
  pLVar3 = (List_UnityEngine_Vector3 *)object_new(_List_Vector3__TypeInfo);
  List_Vector3____ctor(pLVar3,_MI_List_Vector3___ctor__);
  self->_angleHistory = pLVar3;
  pLVar3 = (List_UnityEngine_Vector3 *)object_new(_List_Vector3__TypeInfo);
  List_Vector3____ctor(pLVar3,_MI_List_Vector3___ctor__);
  self->_scaleHistory = pLVar3;
  self_01 = (List_UnityEngine_SpriteRenderer *)object_new(_List_SpriteRenderer__TypeInfo);
  List_object____ctor(self_01,_MI_List_SpriteRenderer___ctor__);
  self->_ghosts = self_01;
  self_02 = (List_DG_Tweening_Tween *)object_new(_List_Tween__TypeInfo);
  List_object____ctor(self_02,_MI_List_Tween___ctor__);
  self->_fadeTweens = self_02;
  if (*(int *)&SpriteTrail_TypeInfo->field_0xe4 == 0) {
  }
  self->_frameTimeMS = SpriteTrail_TypeInfo->statics->_frameTime * 1000.0;
  GameMonoBehaviour___ctor((GameMonoBehaviour *)self,NULL);
  return;
}
//@@ 075096c8 VampireSurvivors.Graphics.SpriteTrail$$.cctor
void SpriteTrail___cctor(void *a0)
{
  System_String *pSVar1;
  uint uVar2;
  SpriteTrail_static *pVVar3;
  pSVar1 = _STR__OnEnable_Base_;
  pVVar3 = SpriteTrail_TypeInfo->statics;
  pVVar3->_fps = 0x3c;
  pVVar3->_frameTime = 0.016666666666666666;
  uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,NULL);
  pSVar1 = _STR__OnEnable_Ghosts_;
  (SpriteTrail_TypeInfo->statics->_markerOnEnableBase).m_Ptr.m_value = (void *)(ulong)uVar2;
  uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,NULL);
  pSVar1 = _STR__OnDisable_Base_;
  (SpriteTrail_TypeInfo->statics->_markerOnEnableGhosts).m_Ptr.m_value = (void *)(ulong)uVar2;
  uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,NULL);
  pSVar1 = _STR__OnDisable_Ghosts_;
  (SpriteTrail_TypeInfo->statics->_markerOnDisableBase).m_Ptr.m_value = (void *)(ulong)uVar2;
  uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,NULL);
  (SpriteTrail_TypeInfo->statics->_markerOnDisableGhosts).m_Ptr.m_value = (void *)(ulong)uVar2;
  return;
}
//@@ 07644580 VampireSurvivors.UI.MortarionDialogueUI$$Construct
void MortarionDialogueUI__Construct
               (VampireSurvivors_UI_MortarionDialogueUI *self,Zenject_SignalBus *signal,
               PlayerOptions *player,void *a3)
{
  self->_signalBus = signal;
  return;
}
//@@ 07644590 VampireSurvivors.UI.MortarionDialogueUI$$OnShowStart
void MortarionDialogueUI__OnShowStart
               (VampireSurvivors_UI_MortarionDialogueUI *self,UnityEngine_GameObject *g,void *a2)
{
  SoundManager_c *pVVar1;
  int sfxType;
  GameManager *pVVar2;
  CharacterController *pVVar3;
  UnityEngine_UI_Selectable *self_00;
  System_String *pSVar4;
  UnityEngine_Transform *pUVar5;
  void *pvVar6;
  UnityEngine_Transform *pUVar7;
  void *a1;
  void *a1_00;
  void *a1_01;
  Stages_BackgroundManager *pVVar8;
  long lVar9;
  TMPro_TextMeshProUGUI *pTVar10;
  Stage *pVVar11;
  UnityEngine_Vector3 UVar12;
  UnityEngine_Vector3 UVar13;
  undefined8 uStack_50;
  undefined8 uStack_48;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 == NULL) ||
     (pVVar2->_stage == NULL)) goto LAB_07644a88;
  pVVar8 = pVVar2->_stage->_fancyBg;
  if (pVVar8 == NULL) {
LAB_076446a4:
    if (self->_signalBus != NULL) {
      SignalBus__Fire_UISignals_CloseDirectorSignal_
                (self->_signalBus,_MI_Fire_UISignals_CloseDirectorSignal___);
      return;
    }
    goto LAB_07644a88;
  }
  lVar9 = *(long *)pVVar8;
  if ((*(byte *)(lVar9 + 0x130) < (byte)Background_TheWarp_TypeInfo->field_0x130) ||
     (*(Stages_Background_TheWarp_c **)
       (*(long *)(lVar9 + 200) + (ulong)(byte)Background_TheWarp_TypeInfo->field_0x130 * 8 + -8) !=
      Background_TheWarp_TypeInfo)) {
    if ((*(byte *)(lVar9 + 0x130) < (byte)Background_CitadelOfSkulls_TypeInfo->field_0x130) ||
       (*(Stages_Background_CitadelOfSkulls_c **)
         (*(long *)(lVar9 + 200) + (ulong)(byte)Background_CitadelOfSkulls_TypeInfo->field_0x130 * 8
         + -8) != Background_CitadelOfSkulls_TypeInfo)) goto LAB_076446a4;
  }
  pVVar3 = GameManager__get_InteractingPlayer(pVVar2,NULL);
  if (pVVar3 == NULL) goto LAB_07644a88;
  BaseUIPage__EnterMultiplayerControl
            ((VampireSurvivors_UI_BaseUIPage *)self,(Rewired_Player *)pVVar3->_player,-1.0,
             NULL);
  if ((self->OKButton == NULL) ||
     (self_00 = Component__GetComponent_object_
                          ((UnityEngine_Component *)self->OKButton,_MI_GetComponent_Button___),
     self_00 == NULL)) goto LAB_07644a88;
  Selectable__set_interactable(self_00,false,NULL);
  pSVar4 = MortarionDialogueUI__GetTitleText(self,a1);
  pTVar10 = self->_Title;
  if (pTVar10 == NULL) goto LAB_07644a88;
  (*pTVar10->klass->vt_set_text)(pTVar10,pSVar4,pTVar10->klass->mi_set_text);
  pSVar4 = MortarionDialogueUI__GetButtonText(self,a1_00);
  pTVar10 = self->OKButtonTextMesh;
  if (pTVar10 == NULL) goto LAB_07644a88;
  (*pTVar10->klass->vt_set_text)(pTVar10,pSVar4,pTVar10->klass->mi_set_text);
  if ((self->_TitlePanel == NULL) ||
     (pUVar5 = Component__get_transform((UnityEngine_Component *)self->_TitlePanel,NULL),
     pUVar5 == NULL)) goto LAB_07644a88;
  Transform__set_localScale(pUVar5,(UnityEngine_Vector3)ZEXT812(0xbdcccccdbe4ccccd),NULL);
  if ((self->_TitlePanel == NULL) ||
     (pUVar5 = Component__get_transform((UnityEngine_Component *)self->_TitlePanel,NULL),
     pUVar5 == NULL)) goto LAB_07644a88;
  Transform__set_localEulerAngles
            (pUVar5,(UnityEngine_Vector3)(ZEXT412(0xc3340000) << 0x40),NULL);
  pUVar5 = (UnityEngine_Transform *)self->_TitlePanel;
  if (cRam000000000862ed10 == '\0') {
    cRam000000000862ed10 = '\x01';
  }
  ShortcutExtensions__DOLocalRotate
            (pUVar5,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),0.15,0,NULL);
  ShortcutExtensions__DOScale((UnityEngine_Transform *)self->_TitlePanel,1.0,0.15,NULL);
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 == NULL) ||
     (pVVar11 = pVVar2->_stage, pVVar11 == NULL))
  goto LAB_07644a88;
  pVVar8 = pVVar11->_fancyBg;
  if (pVVar8 == NULL) {
LAB_0764487c:
    pvVar6 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar6,NULL);
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
    if (pvVar6 == NULL) goto LAB_07644a88;
    *(undefined8 *)((long)pvVar6 + 0x14) = uStack_48;
    pVVar1 = SoundManager_TypeInfo;
    *(undefined4 *)((long)pvVar6 + 0x20) = 0xc4960000;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x1c21,pvVar6,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL);
    pvVar6 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar6,NULL);
    uStack_50 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_50,0.5,_MI_Nullable_float___ctor__);
    if (pvVar6 == NULL) goto LAB_07644a88;
    sfxType = 0x1c21;
    *(undefined8 *)((long)pvVar6 + 0x14) = uStack_50;
    *(undefined4 *)((long)pvVar6 + 0x20) = 0xc4bb8000;
  }
  else {
    lVar9 = *(long *)pVVar8;
    if ((*(byte *)(lVar9 + 0x130) < (byte)Background_CitadelOfSkulls_TypeInfo->field_0x130) ||
       (*(Stages_Background_CitadelOfSkulls_c **)
         (*(long *)(lVar9 + 200) + (ulong)(byte)Background_CitadelOfSkulls_TypeInfo->field_0x130 * 8
         + -8) != Background_CitadelOfSkulls_TypeInfo)) goto LAB_0764487c;
    pvVar6 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar6,NULL);
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
    pVVar1 = SoundManager_TypeInfo;
    if (pvVar6 == NULL) goto LAB_07644a88;
    *(undefined8 *)((long)pvVar6 + 0x14) = uStack_48;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    sfxType = 0x15e4;
  }
  SoundManager__PlaySound
            (sfxType,pvVar6,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL);
  if (self->_Title != NULL) {
    pUVar5 = TMP_Text__get_transform((TMPro_TMP_Text *)self->_Title,NULL);
    if ((self->_Title != NULL) &&
       (pUVar7 = TMP_Text__get_transform((TMPro_TMP_Text *)self->_Title,NULL),
       pUVar7 != NULL)) {
      UVar12 = Transform__get_localScale(pUVar7,NULL);
      if ((self->_Title != NULL) &&
         (pUVar7 = TMP_Text__get_transform((TMPro_TMP_Text *)self->_Title,NULL),
         pUVar7 != NULL)) {
        UVar13 = Transform__get_localScale(pUVar7,NULL);
        UVar12.y = UVar13.y;
        if ((self->_Title != NULL) &&
           (pUVar7 = TMP_Text__get_transform((TMPro_TMP_Text *)self->_Title,NULL),
           pUVar7 != NULL)) {
          UVar13 = Transform__get_localScale(pUVar7,NULL);
          UVar12.z = UVar13.z;
          if (pUVar5 != NULL) {
            Transform__set_localScale(pUVar5,UVar12,NULL);
            MortarionDialogueUI__ShowPanels(self,a1_01);
            return;
          }
        }
      }
    }
  }
LAB_07644a88:
  throw_null();
}
//@@ 07644a8c VampireSurvivors.UI.MortarionDialogueUI$$GetTitleText
System_String *
MortarionDialogueUI__GetTitleText(VampireSurvivors_UI_MortarionDialogueUI *self,void *a1)
{
  void *arg0;
  System_String *pSVar1;
  CharacterController *pVVar2;
  Stages_Background_TheWarp *warpBg;
  void *in_x2;
  GameManager *pVVar3;
  Stage *pVVar4;
  Stages_Background_TheWarp_c *pWVar5;
  int iStack_14;
  if ((bRam000000000864f8af & 1) == 0) {
    self = (VampireSurvivors_UI_MortarionDialogueUI *)init_metadata(&STR__lang_ws_dialog_030_);
    bRam000000000864f8af = 1;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 == NULL) ||
     (pVVar4 = pVVar3->_stage, pVVar4 == NULL)) goto LAB_07644d24;
  warpBg = (Stages_Background_TheWarp *)pVVar4->_fancyBg;
  pSVar1 = _STR___;
  if (warpBg != NULL) {
    pWVar5 = warpBg->klass;
    if (((byte)pWVar5->field_0x130 < (byte)Background_TheWarp_TypeInfo->field_0x130) ||
       (*(Stages_Background_TheWarp_c **)
         (*(long *)&pWVar5->field_0xc8 + (ulong)(byte)Background_TheWarp_TypeInfo->field_0x130 * 8 +
         -8) != Background_TheWarp_TypeInfo)) {
      if (((byte)Background_CitadelOfSkulls_TypeInfo->field_0x130 <= (byte)pWVar5->field_0x130) &&
         (*(Stages_Background_CitadelOfSkulls_c **)
           (*(long *)&pWVar5->field_0xc8 +
            (ulong)(byte)Background_CitadelOfSkulls_TypeInfo->field_0x130 * 8 + -8) ==
          Background_CitadelOfSkulls_TypeInfo)) {
        if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
        }
        pSVar1 = LocalizationManager__GetTranslation
                           (_STR__lang_ws_dialog_030_,true,0,true,false,
                            NULL,NULL,true,NULL);
        pVVar3 = GM_TypeInfo->statics->Core;
        if (((pVVar3 != NULL) &&
            (pVVar2 = GameManager__get_Player(pVVar3,NULL),
            pVVar2 != NULL)) &&
           ((pVVar2->_currentCharacterData != NULL
            && (pSVar1 != NULL)))) {
          pSVar1 = String__Replace(pSVar1,_STR___0_,
                                   *(System_String **)(pVVar2->_currentCharacterData + 0x50),
                                   NULL);
          return pSVar1;
        }
LAB_07644d24:
        throw_null();
      }
    }
    else {
      iStack_14 = MortarionDialogueUI__GetSceneFlagMortarion(self,warpBg,in_x2);
      arg0 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_14);
      pSVar1 = String__Format(_STR__lang_mortarionTitle__0__,arg0,NULL);
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
      pSVar1 = LocalizationManager__GetTranslation
                         (pSVar1,true,0,true,false,NULL,
                          NULL,true,NULL);
      pVVar3 = GM_TypeInfo->statics->Core;
      if ((((pVVar3 == NULL) ||
           (pVVar2 = GameManager__get_Player(pVVar3,NULL),
           pVVar2 == NULL)) ||
          (pVVar2->_currentCharacterData == NULL))
         || (pSVar1 == NULL)) goto LAB_07644d24;
      pSVar1 = String__Replace(pSVar1,_STR___0_,
                               *(System_String **)(pVVar2->_currentCharacterData + 0x50),NULL
                              );
    }
  }
  return pSVar1;
}
//@@ 07644d28 VampireSurvivors.UI.MortarionDialogueUI$$GetButtonText
System_String *
MortarionDialogueUI__GetButtonText(VampireSurvivors_UI_MortarionDialogueUI *self,void *a1)
{
  void *arg0;
  System_String *pSVar1;
  Stages_Background_TheWarp *warpBg;
  void *in_x2;
  GameManager *pVVar2;
  Stage *pVVar3;
  Stages_Background_TheWarp_c *pWVar4;
  undefined1 auVar5 [16];
  int iStack_14;
  auVar5._8_8_ = a1;
  auVar5._0_8_ = self;
  if ((bRam000000000864f8b0 & 1) == 0) {
    auVar5 = init_metadata(&STR___);
    bRam000000000864f8b0 = 1;
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 == NULL) ||
     (pVVar3 = pVVar2->_stage, pVVar3 == NULL)) {
    throw_null(auVar5._0_8_,auVar5._8_8_);
  }
  warpBg = (Stages_Background_TheWarp *)pVVar3->_fancyBg;
  pSVar1 = _STR___;
  if (warpBg != NULL) {
    pWVar4 = warpBg->klass;
    if (((byte)pWVar4->field_0x130 < (byte)Background_TheWarp_TypeInfo->field_0x130) ||
       (*(Stages_Background_TheWarp_c **)
         (*(long *)&pWVar4->field_0xc8 + (ulong)(byte)Background_TheWarp_TypeInfo->field_0x130 * 8 +
         -8) != Background_TheWarp_TypeInfo)) {
      if ((byte)pWVar4->field_0x130 < (byte)Background_CitadelOfSkulls_TypeInfo->field_0x130) {
        return _STR___;
      }
      if (*(Stages_Background_CitadelOfSkulls_c **)
           (*(long *)&pWVar4->field_0xc8 +
            (ulong)(byte)Background_CitadelOfSkulls_TypeInfo->field_0x130 * 8 + -8) !=
          Background_CitadelOfSkulls_TypeInfo) {
        return _STR___;
      }
      pSVar1 = _STR__lang_ws_dialog_050_;
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
        pSVar1 = _STR__lang_ws_dialog_050_;
      }
    }
    else {
      iStack_14 = MortarionDialogueUI__GetSceneFlagMortarion(auVar5._0_8_,warpBg,in_x2);
      arg0 = (void *)func_0x0368822c(uRam0000000008653270,&iStack_14);
      pSVar1 = String__Format(_STR__lang_mortarionButton__0__,arg0,NULL);
      if (*(int *)&LocalizationManager_TypeInfo->field_0xe4 == 0) {
      }
    }
    pSVar1 = LocalizationManager__GetTranslation
                       (pSVar1,true,0,true,false,NULL,NULL,
                        true,NULL);
  }
  return pSVar1;
}
//@@ 07645034 VampireSurvivors.UI.MortarionDialogueUI$$GetSceneFlagMortarion
int MortarionDialogueUI__GetSceneFlagMortarion
              (VampireSurvivors_UI_MortarionDialogueUI *self,
              Stages_Background_TheWarp *warpBg,void *a2)
{
  int iVar1;
  GameManager *pVVar2;
  CharacterController *pVVar3;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (pVVar2->_stage != NULL)) {
    if (0x18 < pVVar2->_stage->_currentMinute) {
      pVVar3 = GameManager__get_Player(pVVar2,NULL);
      if (pVVar3 == NULL)
      goto LAB_076451d4;
      if (pVVar3->_isDead != false) {
        return 6;
      }
    }
    if (warpBg != NULL) {
      iVar1 = warpBg->_activePhase;
      if (iVar1 < 4) {
        if (iVar1 != 1) {
          if (iVar1 == 2) {
            pVVar2 = GM_TypeInfo->statics->Core;
            if ((pVVar2 == NULL) ||
               (pVVar3 = GameManager__get_Player(pVVar2,NULL),
               pVVar3 == NULL))
            goto LAB_076451d4;
            if (pVVar3->_isDead != false) {
              return 1;
            }
          }
          else if (iVar1 == 3) {
            pVVar2 = GM_TypeInfo->statics->Core;
            if ((pVVar2 == NULL) ||
               (pVVar3 = GameManager__get_Player(pVVar2,NULL),
               pVVar3 == NULL))
            goto LAB_076451d4;
            if (pVVar3->_isDead != false) {
              return 2;
            }
          }
        }
      }
      else if (iVar1 == 4) {
        pVVar2 = GM_TypeInfo->statics->Core;
        if ((pVVar2 == NULL) ||
           (pVVar3 = GameManager__get_Player(pVVar2,NULL),
           pVVar3 == NULL))
        goto LAB_076451d4;
        if (pVVar3->_isDead != false) {
          return 3;
        }
      }
      else if (iVar1 == 5) {
        pVVar2 = GM_TypeInfo->statics->Core;
        if ((pVVar2 == NULL) ||
           (pVVar3 = GameManager__get_Player(pVVar2,NULL),
           pVVar3 == NULL))
        goto LAB_076451d4;
        if (pVVar3->_isDead != false) {
          return 4;
        }
      }
      else if (iVar1 == 6) {
        pVVar2 = GM_TypeInfo->statics->Core;
        if ((pVVar2 == NULL) ||
           (pVVar3 = GameManager__get_Player(pVVar2,NULL),
           pVVar3 == NULL))
        goto LAB_076451d4;
        if (pVVar3->_isDead != false) {
          return 5;
        }
      }
      return 0;
    }
  }
LAB_076451d4:
  throw_null();
}
//@@ 076451d8 VampireSurvivors.UI.MortarionDialogueUI$$GetSceneFlagNagash
int MortarionDialogueUI__GetSceneFlagNagash
              (VampireSurvivors_UI_MortarionDialogueUI *self,
              Stages_Background_CitadelOfSkulls *necropolisBg,void *a2)
{
  return 0;
}
//@@ 076451e0 VampireSurvivors.UI.MortarionDialogueUI$$OnHideFinish
void MortarionDialogueUI__OnHideFinish
               (VampireSurvivors_UI_MortarionDialogueUI *self,UnityEngine_GameObject *g,void *a2)
{
  return;
}
//@@ 07644ef4 VampireSurvivors.UI.MortarionDialogueUI$$ShowPanels
void MortarionDialogueUI__ShowPanels(VampireSurvivors_UI_MortarionDialogueUI *self,void *a1)
{
  UnityEngine_GameObject *self_00;
  UnityEngine_Transform *self_01;
  DG_Tweening_Sequence *s;
  DG_Tweening_TweenCallback *self_02;
  if ((self->OKButton != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->OKButton,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,true,NULL);
    if (self->OKButton != NULL) {
      self_01 = Component__get_transform((UnityEngine_Component *)self->OKButton,NULL);
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      if (self_01 != NULL) {
        Transform__set_localScale
                  (self_01,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),NULL);
        if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
        }
        s = DOTween__Sequence(NULL);
        TweenSettingsExtensions__AppendInterval(s,3.0,NULL);
        self_02 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
        TweenCallback___ctor(self_02,self,(int)_MI__ShowPanels_b__11_0__,NULL);
        TweenSettingsExtensions__AppendCallback(s,self_02,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 076451e4 VampireSurvivors.UI.MortarionDialogueUI$$TweenButtonIn
void MortarionDialogueUI__TweenButtonIn
               (VampireSurvivors_UI_MortarionDialogueUI *self,UnityEngine_RectTransform *b,void *a2)
{
  void *self_00;
  UnityEngine_Transform *pUVar1;
  void *t;
  DG_Tweening_TweenCallback *self_01;
  undefined8 *puVar2;
  self_00 = (void *)object_new(___c__DisplayClass12_0_TypeInfo);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    puVar2 = (undefined8 *)((long)self_00 + 0x10);
    *puVar2 = b;
    if (((UnityEngine_Component *)*puVar2 != NULL) &&
       (pUVar1 = Component__get_transform((UnityEngine_Component *)*puVar2,NULL),
       pUVar1 != NULL)) {
      Transform__set_eulerAngles
                (pUVar1,(UnityEngine_Vector3)(ZEXT412(0xc2b40000) << 0x40),NULL);
      pUVar1 = (UnityEngine_Transform *)*puVar2;
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      ShortcutExtensions__DOLocalRotate
                (pUVar1,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),0.15,0,NULL);
      t = ShortcutExtensions__DOScale
                    (*(UnityEngine_Transform **)((long)self_00 + 0x10),1.0,0.15,NULL);
      self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
      TweenCallback___ctor
                (self_01,self_00,(int)_MI___c__DisplayClass12_0__TweenButtonIn_b__0__,NULL);
      TweenSettingsExtensions__OnComplete_object_
                (t,self_01,_MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
      return;
    }
  }
  throw_null();
}
//@@ 07645378 VampireSurvivors.UI.MortarionDialogueUI$$TweenButtonOut
DG_Tweening_Sequence *
MortarionDialogueUI__TweenButtonOut
          (VampireSurvivors_UI_MortarionDialogueUI *self,UnityEngine_RectTransform *b,void *a2)
{
  DG_Tweening_Sequence *s;
  UnityEngine_UI_Selectable *self_00;
  DG_Tweening_Tween *pDVar1;
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  s = DOTween__Sequence(NULL);
  if ((b != NULL) &&
     (self_00 = Component__GetComponent_object_
                          ((UnityEngine_Component *)b,_MI_GetComponent_Button___),
     self_00 != NULL)) {
    Selectable__set_interactable(self_00,false,NULL);
    pDVar1 = ShortcutExtensions__DOLocalRotate
                       ((UnityEngine_Transform *)b,
                        (UnityEngine_Vector3)(ZEXT412(0xc2340000) << 0x40),0.15,0,NULL);
    TweenSettingsExtensions__Join(s,pDVar1,NULL);
    pDVar1 = ShortcutExtensions__DOScale((UnityEngine_Transform *)b,0.0,0.15,NULL);
    TweenSettingsExtensions__Join(s,pDVar1,NULL);
    return s;
  }
  throw_null();
}
//@@ 07645478 VampireSurvivors.UI.MortarionDialogueUI$$OKButtonClicked
void MortarionDialogueUI__OKButtonClicked(VampireSurvivors_UI_MortarionDialogueUI *self,void *a1)
{
  VampireSurvivors_UI_MortarionDialogueUI *self_00;
  DG_Tweening_Sequence *pDVar1;
  Stages_Background_TheWarp *warpBg;
  void *in_x2;
  GameManager *pVVar2;
  Stage *pVVar3;
  Stages_Background_TheWarp_c *pWVar4;
  self_00 = self;
  if ((bRam000000000864f8b5 & 1) == 0) {
    self_00 = (VampireSurvivors_UI_MortarionDialogueUI *)
    bRam000000000864f8b5 = 1;
  }
  pDVar1 = MortarionDialogueUI__TweenButtonOut(self_00,self->OKButton,in_x2);
  self->_okButtonOutSequence = pDVar1;
  if (self->_signalBus != NULL) {
    SignalBus__Fire_UISignals_CloseDirectorSignal_
              (self->_signalBus,_MI_Fire_UISignals_CloseDirectorSignal___);
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 != NULL) &&
       (pVVar3 = pVVar2->_stage, pVVar3 != NULL)) {
      warpBg = (Stages_Background_TheWarp *)pVVar3->_fancyBg;
      if (warpBg != NULL) {
        pWVar4 = warpBg->klass;
        if (((byte)Background_TheWarp_TypeInfo->field_0x130 <= (byte)pWVar4->field_0x130) &&
           (*(Stages_Background_TheWarp_c **)
             (*(long *)&pWVar4->field_0xc8 +
              (ulong)(byte)Background_TheWarp_TypeInfo->field_0x130 * 8 + -8) ==
            Background_TheWarp_TypeInfo)) {
          MortarionDialogueUI__OnMortarionButtonClicked(self,warpBg,in_x2);
          return;
        }
        if (((byte)Background_CitadelOfSkulls_TypeInfo->field_0x130 <= (byte)pWVar4->field_0x130) &&
           (*(Stages_Background_CitadelOfSkulls_c **)
             (*(long *)&pWVar4->field_0xc8 +
              (ulong)(byte)Background_CitadelOfSkulls_TypeInfo->field_0x130 * 8 + -8) ==
            Background_CitadelOfSkulls_TypeInfo)) {
          *(undefined1 *)&warpBg->_stage = 1;
        }
      }
      return;
    }
  }
  throw_null();
}
//@@ 076455a8 VampireSurvivors.UI.MortarionDialogueUI$$OnMortarionButtonClicked
void MortarionDialogueUI__OnMortarionButtonClicked
               (VampireSurvivors_UI_MortarionDialogueUI *self,
               Stages_Background_TheWarp *warpBg,void *a2)
{
  bool bVar1;
  int iVar2;
  GameManager *pVVar3;
  CharacterController *self_00;
  if (warpBg != NULL) {
    pVVar3 = GM_TypeInfo->statics->Core;
    warpBg->IsDialogueCompleted = true;
    if ((pVVar3 != NULL) &&
       (pVVar3->CoopConfig != NULL)) {
      iVar2 = GameManager__GetAlivePlayerCount
                        (pVVar3,pVVar3->CoopConfig->_immediateRevivalUsage,true,NULL);
      if (iVar2 != 0) {
        return;
      }
      bVar1 = Background_TheWarp__get_ShouldPolymorph(warpBg,NULL);
      if (bVar1) {
        pVVar3 = GM_TypeInfo->statics->Core;
        if ((pVVar3 == NULL) ||
           (self_00 = GameManager__get_Player(pVVar3,NULL),
           self_00 == NULL))
        goto LAB_07645690;
        CharacterController__Polymorph(self_00,0x1454,true,true,NULL);
      }
      if (self->_signalBus != NULL) {
        SignalBus__Fire_GameplaySignals_CharacterDiedSignal_
                  (self->_signalBus,_MI_Fire_GameplaySignals_CharacterDiedSignal___);
        return;
      }
    }
  }
LAB_07645690:
  throw_null();
}
//@@ 07645694 VampireSurvivors.UI.MortarionDialogueUI$$OnNagashButtonClicked
void MortarionDialogueUI__OnNagashButtonClicked
               (VampireSurvivors_UI_MortarionDialogueUI *self,
               Stages_Background_CitadelOfSkulls *necropolisBg,void *a2)
{
  if (necropolisBg != NULL) {
    necropolisBg->IsStartingDialogueComplete = true;
    return;
  }
  throw_null();
}
//@@ 076456ac VampireSurvivors.UI.MortarionDialogueUI$$.ctor
void MortarionDialogueUI___ctor(VampireSurvivors_UI_MortarionDialogueUI *self,void *a1)
{
  GameWindowedUIPage___ctor((VampireSurvivors_UI_GameWindowedUIPage *)self,NULL);
  return;
}
//@@ 076456b4 VampireSurvivors.UI.MortarionDialogueUI$$<ShowPanels>b__11_0
void MortarionDialogueUI___ShowPanels_b__11_0
               (VampireSurvivors_UI_MortarionDialogueUI *self,void *a1)
{
  void *in_x2;
  MortarionDialogueUI__TweenButtonIn(self,self->OKButton,in_x2);
  return;
}
