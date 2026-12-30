//@@ 07507278 VampireSurvivors.Graphics.SpriteTrail$$Initialise

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SpriteTrail__Initialise(VampireSurvivors_Graphics_SpriteTrail *self,void *a1)

{
  bool bVar1;
  UnityEngine_GameObject **ppUVar2;
  UnityEngine_Renderer *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *in_x2;
  UnityEngine_GameObject *pUVar3;
  
  if ((bRam000000000864ef58 & 1) == 0) {
    init_metadata(&MI_AddComponent_SpriteRenderer___);
    init_metadata(&GameObject_TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&SpriteTrail_TypeInfo);
    init_metadata(&STR__Prefab_Trail_);
    init_metadata(&STR__SpriteTrails_);
    bRam000000000864ef58 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&SpriteTrail_TypeInfo->field_0xe4 == 0) {
    rt_class_init(SpriteTrail_TypeInfo,a1);
    a1 = extraout_x1_00;
  }
  pUVar3 = SpriteTrail_TypeInfo->statics->TrailContainer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pUVar3,(void *)0x0);
  if (!bVar1) {
    pUVar3 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(pUVar3,(void *)0x0);
    if (*(int *)&SpriteTrail_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    SpriteTrail_TypeInfo->statics->TrailContainer = pUVar3;
    write_barrier(SpriteTrail_TypeInfo->statics,pUVar3);
    pUVar3 = SpriteTrail_TypeInfo->statics->TrailContainer;
    if (pUVar3 == (UnityEngine_GameObject *)0x0) goto LAB_075074f0;
    in_x2 = (void *)0x0;
    Object__set_name((UnityEngine_Object *)pUVar3,_STR__SpriteTrails_,(void *)0x0);
  }
  if (*(int *)&SpriteTrail_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pUVar3 = SpriteTrail_TypeInfo->statics->_ghostPrefab;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo);
  }
  bVar1 = Object__op_Implicit((UnityEngine_Object *)pUVar3,(void *)0x0);
  if (!bVar1) {
    pUVar3 = (UnityEngine_GameObject *)object_new(GameObject_TypeInfo);
    GameObject___ctor(pUVar3,(void *)0x0);
    if (*(int *)&SpriteTrail_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    ppUVar2 = &SpriteTrail_TypeInfo->statics->_ghostPrefab;
    *ppUVar2 = pUVar3;
    write_barrier(ppUVar2,pUVar3);
    pUVar3 = SpriteTrail_TypeInfo->statics->_ghostPrefab;
    if ((pUVar3 != (UnityEngine_GameObject *)0x0) &&
       (self_00 = GameObject__AddComponent_object_(pUVar3,_MI_AddComponent_SpriteRenderer___),
       self_00 != (UnityEngine_Renderer *)0x0)) {
      Renderer__set_enabled(self_00,false,(void *)0x0);
      pUVar3 = SpriteTrail_TypeInfo->statics->_ghostPrefab;
      if ((pUVar3 != (UnityEngine_GameObject *)0x0) &&
         (pUVar3 = GameObject__get_gameObject(pUVar3,(void *)0x0),
         pUVar3 != (UnityEngine_GameObject *)0x0)) {
        GameObject__SetActive(pUVar3,false,(void *)0x0);
        pUVar3 = SpriteTrail_TypeInfo->statics->_ghostPrefab;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        Object__DontDestroyOnLoad((UnityEngine_Object *)pUVar3,(void *)0x0);
        pUVar3 = SpriteTrail_TypeInfo->statics->_ghostPrefab;
        if (pUVar3 != (UnityEngine_GameObject *)0x0) {
          in_x2 = (void *)0x0;
          Object__set_name((UnityEngine_Object *)pUVar3,_STR__Prefab_Trail_,(void *)0x0);
          goto LAB_075074bc;
        }
      }
    }
LAB_075074f0:
                    /* WARNING: Subroutine does not return */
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

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SpriteTrail__Initialise
               (VampireSurvivors_Graphics_SpriteTrail *self,UnityEngine_SpriteRenderer *mainSprite,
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
  
  if ((bRam000000000864ef59 & 1) == 0) {
    init_metadata(&MI_List_string__Add__);
    init_metadata(&MI_List_string__Clear__);
    bRam000000000864ef59 = 1;
  }
  self->_MainSprite = mainSprite;
  write_barrier(&self->_MainSprite,mainSprite);
  pLVar3 = self->_Tints;
  self->_MaxHistory = maxHistory;
  self->_DefaultGhostAlpha = defaultGhostAlpha;
  if (pLVar3 == (List_void *)0x0) {
LAB_0750883c:
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
  length = pLVar3->_size;
  pLVar3->_size = 0;
  pLVar3->_version = pLVar3->_version + 1;
  a1 = extraout_x1;
  if (0 < length) {
    Array__Clear((System_Array *)pLVar3->_items,0,length,(void *)0x0);
    a1 = extraout_x1_00;
  }
  if (0 < maxHistory) {
    do {
      lVar2 = _MI_List_string__Add__;
      pLVar3 = self->_Tints;
      if (pLVar3 == (List_void *)0x0) goto LAB_0750883c;
      pAVar4 = pLVar3->_items;
      pLVar3->_version = pLVar3->_version + 1;
      if (pAVar4 == (Array_void *)0x0) goto LAB_0750883c;
      uVar1 = pLVar3->_size;
      if (uVar1 < (uint)pAVar4->length) {
        pLVar3->_size = uVar1 + 1;
        pAVar4->items[(int)uVar1] = tint;
        write_barrier(pAVar4->items + (int)uVar1,tint);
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


//@@ 07508be0 VampireSurvivors.Graphics.SpriteTrail$$SetAlphas

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

VampireSurvivors_Graphics_SpriteTrail *
SpriteTrail__SetAlphas(VampireSurvivors_Graphics_SpriteTrail *self,void *alphas,void *a2)

{
  List_UnityEngine_SpriteRenderer *self_00;
  UnityEngine_SpriteRenderer *self_01;
  int index;
  float fVar1;
  float fVar2;
  UnityEngine_Color UVar3;
  UnityEngine_Color value;
  
  if ((bRam000000000864ef61 & 1) == 0) {
    init_metadata(&MI_List_float__get_Count__);
    init_metadata(&MI_List_SpriteRenderer__get_Count__);
    init_metadata(&MI_List_SpriteRenderer__get_Item__);
    init_metadata(&MI_List_float__get_Item__);
    bRam000000000864ef61 = 1;
  }
  if (alphas != (void *)0x0) {
    fVar1 = List_float___get_Item
                      (alphas,*(int *)((long)alphas + 0x18) + -1,_MI_List_float__get_Item__);
    self_00 = self->_ghosts;
    if (self_00 != (List_UnityEngine_SpriteRenderer *)0x0) {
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
        if (self_01 == (UnityEngine_SpriteRenderer *)0x0) break;
        UVar3 = SpriteRenderer__get_color(self_01,(void *)0x0);
        value.r = UVar3.r;
        UVar3 = SpriteRenderer__get_color(self_01,(void *)0x0);
        value.g = UVar3.g;
        UVar3 = SpriteRenderer__get_color(self_01,(void *)0x0);
        value.b = UVar3.b;
        value.a = fVar2;
        SpriteRenderer__set_color(self_01,value,(void *)0x0);
        self_00 = self->_ghosts;
        index = index + 1;
      } while (self_00 != (List_UnityEngine_SpriteRenderer *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075096c8 VampireSurvivors.Graphics.SpriteTrail$$.cctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SpriteTrail___cctor(void *a0)

{
  System_String *pSVar1;
  uint uVar2;
  VampireSurvivors_Graphics_SpriteTrail_static *pVVar3;
  
  if ((bRam000000000864ef67 & 1) == 0) {
    init_metadata(&SpriteTrail_TypeInfo);
    init_metadata(&STR__OnDisable_Ghosts_);
    init_metadata(&STR__OnDisable_Base_);
    init_metadata(&STR__OnEnable_Ghosts_);
    init_metadata(&STR__OnEnable_Base_);
    bRam000000000864ef67 = 1;
  }
  pSVar1 = _STR__OnEnable_Base_;
  pVVar3 = SpriteTrail_TypeInfo->statics;
  pVVar3->_fps = 0x3c;
  pVVar3->_frameTime = 0.016666666666666666;
  uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,(void *)0x0);
  pSVar1 = _STR__OnEnable_Ghosts_;
  (SpriteTrail_TypeInfo->statics->_markerOnEnableBase).m_Ptr.m_value = (void *)(ulong)uVar2;
  uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,(void *)0x0);
  pSVar1 = _STR__OnDisable_Base_;
  (SpriteTrail_TypeInfo->statics->_markerOnEnableGhosts).m_Ptr.m_value = (void *)(ulong)uVar2;
  uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,(void *)0x0);
  pSVar1 = _STR__OnDisable_Ghosts_;
  (SpriteTrail_TypeInfo->statics->_markerOnDisableBase).m_Ptr.m_value = (void *)(ulong)uVar2;
  uVar2 = ProfilerUnsafeUtility__CreateMarker(pSVar1,1,0,0,(void *)0x0);
  (SpriteTrail_TypeInfo->statics->_markerOnDisableGhosts).m_Ptr.m_value = (void *)(ulong)uVar2;
  return;
}


