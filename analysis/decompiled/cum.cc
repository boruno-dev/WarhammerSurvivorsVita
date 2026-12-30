//@@ 06f67fb0 VampireSurvivors.Framework.GizmoManager$$DisplayWeaponIconOverhead

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GizmoManager__DisplayWeaponIconOverhead
               (VampireSurvivors_Framework_GizmoManager *self,int weaponType,System_String *value,
               Nullable_int color,VampireSurvivors_Objects_Characters_CharacterController *character
               ,float displayTimeMultiplier,UnityEngine_Vector2 vOffset,void *a7)

{
  bool bVar1;
  VampireSurvivors_Data_DataManager *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  VampireSurvivors_Framework_GizmoManager *self_02;
  void *in_x6;
  VampireSurvivors_Framework_GameManager *pVVar2;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  void *pvStack_48;
  
  if ((bRam0000000008647878 & 1) == 0) {
    init_metadata(&MI_Dictionary_WeaponType__List_WeaponData___TryGetValue__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_WeaponData__get_Count__);
    self = (VampireSurvivors_Framework_GizmoManager *)init_metadata(&MI_List_WeaponData__get_Item__)
    ;
    bRam0000000008647878 = 1;
  }
  pvStack_48 = (void *)0x0;
  if (weaponType != 0) {
    pVVar2 = GM_TypeInfo->statics->Core;
    if (((pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) ||
        (self_00 = pVVar2->_dataManager, self = (VampireSurvivors_Framework_GizmoManager *)0x0,
        self_00 == (VampireSurvivors_Data_DataManager *)0x0)) ||
       (self_01 = DataManager__GetConvertedWeapons(self_00,(void *)0x0),
       self = (VampireSurvivors_Framework_GizmoManager *)0x0,
       self_01 == (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)) {
                    /* WARNING: Subroutine does not return */
      throw_null(self);
    }
    bVar1 = Dictionary_Int32Enum__object___TryGetValue
                      (self_01,weaponType,&pvStack_48,
                       _MI_Dictionary_WeaponType__List_WeaponData___TryGetValue__);
    if (((bVar1) && (pvStack_48 != (void *)0x0)) &&
       ((0 < *(int *)((long)pvStack_48 + 0x18) &&
        (self_02 = List_object___get_Item(pvStack_48,0,_MI_List_WeaponData__get_Item__),
        self_02 != (VampireSurvivors_Framework_GizmoManager *)0x0)))) {
      uStack_68 = *(undefined8 *)((long)color + 8);
      uStack_70 = *(undefined8 *)color;
      uStack_60 = *(undefined4 *)((long)color + 0x10);
      GizmoManager__DisplayIconOverhead
                (self_02,(System_String *)self_02->_highlightTween2,value,(Nullable_int)&uStack_70,
                 character,displayTimeMultiplier,vOffset,(System_String *)self_02->_highlightTween,
                 in_x6);
    }
  }
  return;
}


//@@ 06f6bdec VampireSurvivors.Framework.GizmoManager$$DisplayIconOverhead

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GizmoManager__DisplayIconOverhead
               (VampireSurvivors_Framework_GizmoManager *self,System_String *frameName,
               System_String *value,Nullable_int color,
               VampireSurvivors_Objects_Characters_CharacterController *character,
               float displayTimeMultiplier,UnityEngine_Vector2 vOffset,System_String *textureName,
               void *a8)

{
  bool bVar1;
  QFSW_MOP2_ObjectPool *self_00;
  VampireSurvivors_App_Scripts_Graphics_OverheadIconGizmo *self_01;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  
  if ((bRam000000000864787a & 1) == 0) {
    init_metadata(&MI_GetObjectComponent_OverheadIconGizmo___);
    init_metadata(&Object_TypeInfo);
    bRam000000000864787a = 1;
  }
  self_00 = HeroVfxManager__GetPool(0x15,(void *)0x0);
  if (self_00 != (QFSW_MOP2_ObjectPool *)0x0) {
    self_01 = ObjectPool__GetObjectComponent_object_
                        (self_00,_MI_GetObjectComponent_OverheadIconGizmo___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo);
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)self_01,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (self_01 == (VampireSurvivors_App_Scripts_Graphics_OverheadIconGizmo *)0x0)
      goto LAB_06f6bf08;
      uStack_68 = *(undefined8 *)((long)color + 8);
      uStack_70 = *(undefined8 *)color;
      uStack_60 = *(undefined4 *)((long)color + 0x10);
      OverheadIconGizmo__Play
                (self_01,frameName,value,(Nullable_int)&uStack_70,character,displayTimeMultiplier,
                 vOffset,textureName,(void *)0x0);
    }
    return;
  }
LAB_06f6bf08:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06f6bf0c VampireSurvivors.Framework.GizmoManager$$DisplayPowerUpIconOverhead

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GizmoManager__DisplayPowerUpIconOverhead
               (VampireSurvivors_Framework_GizmoManager *self,int statType,System_String *value,
               Nullable_int color,VampireSurvivors_Objects_Characters_CharacterController *character
               ,float displayTimeMultiplier,UnityEngine_Vector2 vOffset,void *a7)

{
  bool bVar1;
  VampireSurvivors_Data_DataManager *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  VampireSurvivors_Framework_GizmoManager *self_02;
  void *in_x6;
  VampireSurvivors_Framework_GameManager *pVVar2;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  void *pvStack_58;
  
  if ((bRam0000000008647879 & 1) == 0) {
    init_metadata(&MI_Dictionary_PowerUpType__List_PowerUpData___TryGetValue__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_PowerUpData__get_Count__);
    self = (VampireSurvivors_Framework_GizmoManager *)
           init_metadata(&MI_List_PowerUpData__get_Item__);
    bRam0000000008647879 = 1;
  }
  pvStack_58 = (void *)0x0;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
      (self_00 = pVVar2->_dataManager, self = (VampireSurvivors_Framework_GizmoManager *)0x0,
      self_00 != (VampireSurvivors_Data_DataManager *)0x0)) &&
     (self_01 = DataManager__GetConvertedPowerUpData(self_00,(void *)0x0),
     self = (VampireSurvivors_Framework_GizmoManager *)0x0,
     self_01 != (System_Collections_Generic_Dictionary_TKey__TValue_ *)0x0)) {
    bVar1 = Dictionary_Int32Enum__object___TryGetValue
                      (self_01,statType,&pvStack_58,
                       _MI_Dictionary_PowerUpType__List_PowerUpData___TryGetValue__);
    if (((bVar1) && (pvStack_58 != (void *)0x0)) &&
       ((0 < *(int *)((long)pvStack_58 + 0x18) &&
        (self_02 = List_object___get_Item(pvStack_58,0,_MI_List_PowerUpData__get_Item__),
        self_02 != (VampireSurvivors_Framework_GizmoManager *)0x0)))) {
      uStack_68 = *(undefined8 *)((long)color + 8);
      uStack_70 = *(undefined8 *)color;
      uStack_60 = *(undefined4 *)((long)color + 0x10);
      GizmoManager__DisplayIconOverhead
                (self_02,(System_String *)self_02->_angelFrames,value,(Nullable_int)&uStack_70,
                 character,displayTimeMultiplier,vOffset,
                 (System_String *)self_02->_quickTreasureEmitter,in_x6);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(self);
}


//@@ 072c57c8 VampireSurvivors.Framework.Cursors.CursorsManager$$Construct

void CursorsManager__Construct
               (VampireSurvivors_Framework_Cursors_CursorsManager *self,Zenject_SignalBus *signalBus
               ,void *a2)

{
  self->_signalBus = signalBus;
  write_barrier();
  return;
}


//@@ 072c57d0 VampireSurvivors.Framework.Cursors.CursorsManager$$Awake

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CursorsManager__Awake(VampireSurvivors_Framework_Cursors_CursorsManager *self,void *a1)

{
  void *pvVar1;
  System_Action *self_00;
  void *extraout_x1;
  Zenject_SignalBus *pZVar2;
  
  if ((bRam000000000864dc39 & 1) == 0) {
    init_metadata(&Action_UISignals_SpawnOffScreenCursorSignal__TypeInfo);
    init_metadata(&Action_UISignals_HideAllCursorsSignal__TypeInfo);
    init_metadata(&Action_UISignals_RemoveOffScreenCursorSignal__TypeInfo);
    init_metadata(&Action_UISignals_UnhideCursorsSignal__TypeInfo);
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_HideAllCursors__);
    init_metadata(&MI_RefreshCursors__);
    init_metadata(&MI_RemoveCursor__);
    init_metadata(&MI_SpawnCursor__);
    init_metadata(&MI_UnHideCursors__);
    init_metadata(&MI_Subscribe_UISignals_HideAllCursorsSignal___);
    init_metadata(&MI_Subscribe_UISignals_RefreshCursorsSignal___);
    init_metadata(&MI_Subscribe_UISignals_RemoveOffScreenCursorSignal___);
    init_metadata(&MI_Subscribe_UISignals_SpawnOffScreenCursorSignal___);
    init_metadata(&MI_Subscribe_UISignals_UnhideCursorsSignal___);
    bRam000000000864dc39 = 1;
    a1 = extraout_x1;
  }
  pZVar2 = self->_signalBus;
  pvVar1 = (void *)object_new(_Action_UISignals_SpawnOffScreenCursorSignal__TypeInfo,a1);
  Action_UISignals_SpawnOffScreenCursorSignal____ctor
            (pvVar1,self,(int)_MI_SpawnCursor__,(void *)0x0);
  if (pZVar2 != (Zenject_SignalBus *)0x0) {
    SignalBus__Subscribe_UISignals_SpawnOffScreenCursorSignal_
              (pZVar2,pvVar1,_MI_Subscribe_UISignals_SpawnOffScreenCursorSignal___);
    pZVar2 = self->_signalBus;
    pvVar1 = (void *)object_new(_Action_UISignals_RemoveOffScreenCursorSignal__TypeInfo);
    Action_UISignals_RemoveOffScreenCursorSignal____ctor
              (pvVar1,self,(int)_MI_RemoveCursor__,(void *)0x0);
    if (pZVar2 != (Zenject_SignalBus *)0x0) {
      SignalBus__Subscribe_UISignals_RemoveOffScreenCursorSignal_
                (pZVar2,pvVar1,_MI_Subscribe_UISignals_RemoveOffScreenCursorSignal___);
      pZVar2 = self->_signalBus;
      self_00 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(self_00,self,(int)_MI_RefreshCursors__,(void *)0x0);
      if (pZVar2 != (Zenject_SignalBus *)0x0) {
        SignalBus__Subscribe_UISignals_RefreshCursorsSignal_
                  (pZVar2,self_00,_MI_Subscribe_UISignals_RefreshCursorsSignal___);
        pZVar2 = self->_signalBus;
        pvVar1 = (void *)object_new(_Action_UISignals_HideAllCursorsSignal__TypeInfo);
        Action_UISignals_HideAllCursorsSignal____ctor
                  (pvVar1,self,(int)_MI_HideAllCursors__,(void *)0x0);
        if (pZVar2 != (Zenject_SignalBus *)0x0) {
          SignalBus__Subscribe_UISignals_HideAllCursorsSignal_
                    (pZVar2,pvVar1,_MI_Subscribe_UISignals_HideAllCursorsSignal___);
          pZVar2 = self->_signalBus;
          pvVar1 = (void *)object_new(_Action_UISignals_UnhideCursorsSignal__TypeInfo);
          Action_UISignals_UnhideCursorsSignal____ctor
                    (pvVar1,self,(int)_MI_UnHideCursors__,(void *)0x0);
          if (pZVar2 != (Zenject_SignalBus *)0x0) {
            SignalBus__Subscribe_UISignals_UnhideCursorsSignal_
                      (pZVar2,pvVar1,_MI_Subscribe_UISignals_UnhideCursorsSignal___);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c5a34 VampireSurvivors.Framework.Cursors.CursorsManager$$Start

void CursorsManager__Start(VampireSurvivors_Framework_Cursors_CursorsManager *self,void *a1)

{
  CursorsManager__GenerateCursorsPool(self,a1);
  return;
}


//@@ 072c5a38 VampireSurvivors.Framework.Cursors.CursorsManager$$GenerateCursorsPool

void CursorsManager__GenerateCursorsPool
               (VampireSurvivors_Framework_Cursors_CursorsManager *self,void *a1)

{
  QFSW_MOP2_ObjectPool *pQVar1;
  void *extraout_x1;
  QFSW_MOP2_ObjectPool **ppQVar2;
  UnityEngine_GameObject *_template;
  
  if ((bRam000000000864dc41 & 1) == 0) {
    init_metadata(&ObjectPool_TypeInfo);
    bRam000000000864dc41 = 1;
    a1 = extraout_x1;
  }
  _template = self->_CursorIndicatorPrefab;
  if (*(int *)&ObjectPool_TypeInfo->field_0xe4 == 0) {
    rt_class_init(ObjectPool_TypeInfo,a1);
  }
  pQVar1 = ObjectPool__Create(_template,10,-1,(void *)0x0);
  ppQVar2 = &self->_cursorsPool;
  *ppQVar2 = pQVar1;
  write_barrier(ppQVar2,pQVar1);
  pQVar1 = *ppQVar2;
  if (pQVar1 != (QFSW_MOP2_ObjectPool *)0x0) {
    pQVar1->_incrementalInstanceNames = true;
    ObjectPool__Initialize(pQVar1,false,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c5acc VampireSurvivors.Framework.Cursors.CursorsManager$$OnDestroy

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CursorsManager__OnDestroy(VampireSurvivors_Framework_Cursors_CursorsManager *self,void *a1)

{
  bool bVar1;
  void *pvVar2;
  System_Action *self_00;
  void *extraout_x1;
  QFSW_MOP2_ObjectPool *pQVar3;
  Zenject_SignalBus *pZVar4;
  
  if ((bRam000000000864dc3a & 1) == 0) {
    init_metadata(&Action_UISignals_SpawnOffScreenCursorSignal__TypeInfo);
    init_metadata(&Action_UISignals_HideAllCursorsSignal__TypeInfo);
    init_metadata(&Action_UISignals_RemoveOffScreenCursorSignal__TypeInfo);
    init_metadata(&Action_UISignals_UnhideCursorsSignal__TypeInfo);
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI_HideAllCursors__);
    init_metadata(&MI_RefreshCursors__);
    init_metadata(&MI_RemoveCursor__);
    init_metadata(&MI_SpawnCursor__);
    init_metadata(&MI_UnHideCursors__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI_Unsubscribe_UISignals_HideAllCursorsSignal___);
    init_metadata(&MI_Unsubscribe_UISignals_RefreshCursorsSignal___);
    init_metadata(&MI_Unsubscribe_UISignals_RemoveOffScreenCursorSignal___);
    init_metadata(&MI_Unsubscribe_UISignals_SpawnOffScreenCursorSignal___);
    init_metadata(&MI_Unsubscribe_UISignals_UnhideCursorsSignal___);
    bRam000000000864dc3a = 1;
    a1 = extraout_x1;
  }
  pQVar3 = self->_cursorsPool;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pQVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (self->_cursorsPool == (QFSW_MOP2_ObjectPool *)0x0) goto LAB_072c5d98;
    ObjectPool__ReleaseAll(self->_cursorsPool,(void *)0x0);
    pQVar3 = self->_cursorsPool;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    Object__Destroy((UnityEngine_Object *)pQVar3,(void *)0x0);
  }
  pZVar4 = self->_signalBus;
  pvVar2 = (void *)object_new(_Action_UISignals_SpawnOffScreenCursorSignal__TypeInfo);
  Action_UISignals_SpawnOffScreenCursorSignal____ctor
            (pvVar2,self,(int)_MI_SpawnCursor__,(void *)0x0);
  if (pZVar4 != (Zenject_SignalBus *)0x0) {
    SignalBus__Unsubscribe_UISignals_SpawnOffScreenCursorSignal_
              (pZVar4,pvVar2,_MI_Unsubscribe_UISignals_SpawnOffScreenCursorSignal___);
    pZVar4 = self->_signalBus;
    pvVar2 = (void *)object_new(_Action_UISignals_RemoveOffScreenCursorSignal__TypeInfo);
    Action_UISignals_RemoveOffScreenCursorSignal____ctor
              (pvVar2,self,(int)_MI_RemoveCursor__,(void *)0x0);
    if (pZVar4 != (Zenject_SignalBus *)0x0) {
      SignalBus__Unsubscribe_UISignals_RemoveOffScreenCursorSignal_
                (pZVar4,pvVar2,_MI_Unsubscribe_UISignals_RemoveOffScreenCursorSignal___);
      pZVar4 = self->_signalBus;
      pvVar2 = (void *)object_new(_Action_UISignals_HideAllCursorsSignal__TypeInfo);
      Action_UISignals_HideAllCursorsSignal____ctor
                (pvVar2,self,(int)_MI_HideAllCursors__,(void *)0x0);
      if (pZVar4 != (Zenject_SignalBus *)0x0) {
        SignalBus__Unsubscribe_UISignals_HideAllCursorsSignal_
                  (pZVar4,pvVar2,_MI_Unsubscribe_UISignals_HideAllCursorsSignal___);
        pZVar4 = self->_signalBus;
        self_00 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_00,self,(int)_MI_RefreshCursors__,(void *)0x0);
        if (pZVar4 != (Zenject_SignalBus *)0x0) {
          SignalBus__Unsubscribe_UISignals_RefreshCursorsSignal_
                    (pZVar4,self_00,_MI_Unsubscribe_UISignals_RefreshCursorsSignal___);
          pZVar4 = self->_signalBus;
          pvVar2 = (void *)object_new(_Action_UISignals_UnhideCursorsSignal__TypeInfo);
          Action_UISignals_UnhideCursorsSignal____ctor
                    (pvVar2,self,(int)_MI_UnHideCursors__,(void *)0x0);
          if (pZVar4 != (Zenject_SignalBus *)0x0) {
            SignalBus__Unsubscribe_UISignals_UnhideCursorsSignal_
                      (pZVar4,pvVar2,_MI_Unsubscribe_UISignals_UnhideCursorsSignal___);
            return;
          }
        }
      }
    }
  }
LAB_072c5d98:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c5d9c VampireSurvivors.Framework.Cursors.CursorsManager$$LateUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CursorsManager__LateUpdate(VampireSurvivors_Framework_Cursors_CursorsManager *self,void *a1)

{
  VampireSurvivors_Framework_Cursors_CursorIndicator *self_00;
  bool bVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  void *a1_00;
  VampireSurvivors_Framework_Cursors_CursorsManager *self_01;
  UnityEngine_GameObject *pUVar4;
  VampireSurvivors_Framework_Cursors_CursorsManager *pVVar5;
  UnityEngine_Camera *pUVar6;
  undefined8 uVar7;
  void *a1_01;
  void *a2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a2_00;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *a2_01;
  VampireSurvivors_Framework_Cursors_CursorIndicator **value;
  void *pvVar8;
  VampireSurvivors_Framework_GameManager *pVVar9;
  UnityEngine_SpriteRenderer *pUVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3 screenPosition;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Vector2 UVar18;
  undefined1 auVar19 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  VampireSurvivors_Framework_Cursors_CursorIndicator *pVStack_f0;
  UnityEngine_GameObject *pUStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  
  auVar19._8_8_ = a1;
  auVar19._0_8_ = self;
  if ((bRam000000000864dc3b & 1) == 0) {
    init_metadata(&MI_Dictionary_GameObject__CursorIndicator__GetEnumerator__);
    init_metadata(&MI_Enumerator_GameObject__CursorIndicator__Dispose__);
    init_metadata(&MI_Enumerator_GameObject__CursorIndicator__MoveNext__);
    init_metadata(&MI_Enumerator_GameObject__CursorIndicator__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_KeyValuePair_GameObject__CursorIndicator__Deconstruct__);
    auVar19 = init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864dc3b = 1;
  }
  uVar7 = auVar19._0_8_;
  uStack_b0 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  pVStack_f0 = (VampireSurvivors_Framework_Cursors_CursorIndicator *)0x0;
  pUStack_e8 = (UnityEngine_GameObject *)0x0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  pVVar9 = GM_TypeInfo->statics->Core;
  if (pVVar9 != (VampireSurvivors_Framework_GameManager *)0x0) {
    if ((pVVar9->_isGameRunning != false) && (self->_cursorsHidden == false)) {
      uVar7 = 0;
      if (self->_cursorIndicators == (void *)0x0) goto LAB_072c635c;
      Dictionary_object__object___GetEnumerator
                (self->_cursorIndicators,_MI_Dictionary_GameObject__CursorIndicator__GetEnumerator__
                );
      uStack_b8 = uStack_100;
      uStack_c0 = uStack_108;
      fVar16 = 1.0;
      iVar11 = 0;
      iVar12 = 0;
      while (bVar1 = Enumerator_object__object___MoveNext
                               ((int)&uStack_d0,
                                _MI_Enumerator_GameObject__CursorIndicator__MoveNext__), bVar1) {
        uStack_d8 = uStack_b8;
        uStack_e0 = uStack_c0;
        value = &pVStack_f0;
        KeyValuePair_object__object___Deconstruct
                  ((int)&uStack_e0,&pUStack_e8,value,
                   _MI_KeyValuePair_GameObject__CursorIndicator__Deconstruct__);
        self_00 = pVStack_f0;
        if (pUStack_e8 == (UnityEngine_GameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pUVar3 = GameObject__get_transform(pUStack_e8,(void *)0x0);
        if (pUVar3 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        screenPosition = Transform__get_position(pUVar3,(void *)0x0);
        bVar1 = CursorsManager__IsTargetVisible(screenPosition,a1_00);
        if (self_00 == (VampireSurvivors_Framework_Cursors_CursorIndicator *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        bVar2 = CursorIndicator__HasIcon(self_00,a1_01);
        if (bVar2) {
          CursorIndicator__SetDepth(self_00,iVar12 + 0x3fc,value);
          iVar12 = iVar12 + 1;
        }
        else {
          CursorIndicator__SetDepth(self_00,iVar11 + 1000,value);
          iVar11 = iVar11 + 1;
        }
        if (self_00->Data == (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        if (self_00->Data->OnScreenPointAt == false) {
          if (bVar1) {
            pUVar4 = Component__get_gameObject((UnityEngine_Component *)self_00,(void *)0x0);
            if (pUVar4 == (UnityEngine_GameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            GameObject__SetActive(pUVar4,false,(void *)0x0);
          }
          else {
            CursorIndicator__SetState(self_00,1,value);
            pUVar4 = Component__get_gameObject((UnityEngine_Component *)self_00,(void *)0x0);
            if (pUVar4 == (UnityEngine_GameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            GameObject__SetActive(pUVar4,true,(void *)0x0);
            pUVar10 = self_00->_OnScreenRenderer;
            if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
            }
            RenderingExtensions__SetAlpha(pUVar10,0.75,(void *)0x0);
            pvVar8 = (void *)0x0;
            pVVar5 = (VampireSurvivors_Framework_Cursors_CursorsManager *)
                     RenderingExtensions__SetBlendMode(self_00->_OnScreenRenderer,0,(void *)0x0);
            CursorsManager__PositionNearScreenEdge(pVVar5,self_00,screenPosition,pvVar8);
            if (self->fadeOnDistance == false) {
              CursorIndicator__SetOffScreenAlpha(self_00,1.0,a2_00);
            }
            else {
              pUVar6 = Camera__get_main((void *)0x0);
              if (pUVar6 == (UnityEngine_Camera *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              pUVar3 = Component__get_transform((UnityEngine_Component *)pUVar6,(void *)0x0);
              if (pUVar3 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
                throw_null();
              }
              UVar17 = Transform__get_position(pUVar3,(void *)0x0);
              UVar18 = VectorUtils__ToVector2(screenPosition,(void *)0x0);
              pvVar8 = extraout_x1_02;
              if (cRam000000000862ef6c == '\0') {
                init_metadata(&Math_TypeInfo);
                cRam000000000862ef6c = '\x01';
                pvVar8 = extraout_x1_03;
              }
              if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                rt_class_init();
                pvVar8 = extraout_x1_04;
              }
              fVar13 = UVar18.x - UVar17.x;
              fVar15 = UVar18.y - UVar17.y;
              fVar15 = (SQRT(fVar13 * fVar13 + fVar15 * fVar15) - self->minFadeDistance) /
                       self->maxFadeDistance;
              fVar13 = fVar16;
              if (fVar15 <= 1.0) {
                fVar13 = fVar15;
              }
              fVar14 = 0.0;
              if (0.0 <= fVar15) {
                fVar14 = fVar13;
              }
              CursorIndicator__SetOffScreenAlpha
                        (self_00,(self->minFadeAlpha + -1.0) * fVar14 + 1.0,pvVar8);
            }
            pUVar6 = Camera__get_main((void *)0x0);
            if (pUVar6 == (UnityEngine_Camera *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            pUVar3 = Component__get_transform((UnityEngine_Component *)pUVar6,(void *)0x0);
            if (pUVar3 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            UVar17 = Transform__get_position(pUVar3,(void *)0x0);
            UVar18 = VectorUtils__ToVector2(screenPosition,(void *)0x0);
            fVar13 = UVar18.x - UVar17.x;
            fVar15 = UVar18.y - UVar17.y;
            fVar13 = fVar13 * fVar13 + fVar15 * fVar15;
            if (fVar13 < 200.0) {
              fVar13 = fVar13 / 200.0;
              fVar15 = fVar16;
              if (fVar13 <= 1.0) {
                fVar15 = fVar13;
              }
              CursorIndicator__SetAnimationLoopDelayMultiplier(self_00,fVar15,a2_01);
            }
          }
        }
        else if (bVar1) {
          CursorIndicator__SetState(self_00,0,value);
          CursorsManager__PointAtTarget(self_01,self_00,screenPosition,value);
          pUVar10 = self_00->_OnScreenRenderer;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          RenderingExtensions__SetAlpha(pUVar10,1.0,(void *)0x0);
          RenderingExtensions__SetBlendMode(self_00->_OnScreenRenderer,0,(void *)0x0);
        }
        else {
          CursorIndicator__SetState(self_00,1,value);
          pUVar10 = self_00->_OnScreenRenderer;
          if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          RenderingExtensions__SetAlpha(pUVar10,0.75,(void *)0x0);
          pvVar8 = (void *)0x0;
          pVVar5 = (VampireSurvivors_Framework_Cursors_CursorsManager *)
                   RenderingExtensions__SetBlendMode(self_00->_OnScreenRenderer,0,(void *)0x0);
          CursorsManager__PositionNearScreenEdge(pVVar5,self_00,screenPosition,pvVar8);
          if (self->fadeOnDistance == false) {
            CursorIndicator__SetOffScreenAlpha(self_00,1.0,a2);
          }
          else {
            pUVar6 = Camera__get_main((void *)0x0);
            if (pUVar6 == (UnityEngine_Camera *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            pUVar3 = Component__get_transform((UnityEngine_Component *)pUVar6,(void *)0x0);
            if (pUVar3 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            UVar17 = Transform__get_position(pUVar3,(void *)0x0);
            UVar18 = VectorUtils__ToVector2(screenPosition,(void *)0x0);
            pvVar8 = extraout_x1;
            if (cRam000000000862ef6c == '\0') {
              init_metadata(&Math_TypeInfo);
              cRam000000000862ef6c = '\x01';
              pvVar8 = extraout_x1_00;
            }
            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
              rt_class_init();
              pvVar8 = extraout_x1_01;
            }
            fVar13 = UVar18.x - UVar17.x;
            fVar15 = UVar18.y - UVar17.y;
            fVar15 = (SQRT(fVar13 * fVar13 + fVar15 * fVar15) - self->minFadeDistance) /
                     self->maxFadeDistance;
            fVar13 = fVar16;
            if (fVar15 <= 1.0) {
              fVar13 = fVar15;
            }
            fVar14 = 0.0;
            if (0.0 <= fVar15) {
              fVar14 = fVar13;
            }
            CursorIndicator__SetOffScreenAlpha
                      (self_00,(self->minFadeAlpha + -1.0) * fVar14 + 1.0,pvVar8);
          }
        }
      }
      Enumerator_object__object___Dispose
                ((int)&uStack_d0,_MI_Enumerator_GameObject__CursorIndicator__Dispose__);
    }
    return;
  }
LAB_072c635c:
                    /* WARNING: Subroutine does not return */
  throw_null(uVar7,auVar19._8_8_);
}


//@@ 072c649c VampireSurvivors.Framework.Cursors.CursorsManager$$IsTargetVisible

bool CursorsManager__IsTargetVisible(UnityEngine_Vector3 screenPosition,void *a1)

{
  VampireSurvivors_Framework_GameManager *pVVar1;
  PhaserScene *pPVar2;
  PhaserScene_Renderer *pPVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar5 = screenPosition.y;
  fVar4 = screenPosition.x;
  if ((bRam000000000864dc42 & 1) == 0) {
    init_metadata(fVar4,fVar5,screenPosition.z,&GM_TypeInfo);
    bRam000000000864dc42 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if ((((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (pPVar2 = GameManager__get_scene(pVVar1,(void *)0x0), pPVar2 != (PhaserScene *)0x0)) &&
      (pPVar3 = pPVar2->_renderer, pPVar3 != (PhaserScene_Renderer *)0x0)) &&
     (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0))
  {
    fVar7 = *(float *)(pPVar3 + 0x34);
    fVar6 = *(float *)(pPVar3 + 0x38);
    pPVar2 = GameManager__get_scene(pVVar1,(void *)0x0);
    if (((pPVar2 != (PhaserScene *)0x0) && (pPVar2->_renderer != (PhaserScene_Renderer *)0x0)) &&
       (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0
       )) {
      fVar8 = *(float *)(pPVar2->_renderer + 0x10);
      pPVar2 = GameManager__get_scene(pVVar1,(void *)0x0);
      if (((pPVar2 != (PhaserScene *)0x0) && (pPVar2->_renderer != (PhaserScene_Renderer *)0x0)) &&
         (pVVar1 = GM_TypeInfo->statics->Core,
         pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0)) {
        fVar9 = *(float *)(pPVar2->_renderer + 0x10);
        pPVar2 = GameManager__get_scene(pVVar1,(void *)0x0);
        if (((pPVar2 != (PhaserScene *)0x0) && (pPVar2->_renderer != (PhaserScene_Renderer *)0x0))
           && (pVVar1 = GM_TypeInfo->statics->Core,
              pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0)) {
          fVar10 = *(float *)(pPVar2->_renderer + 0x14);
          pPVar2 = GameManager__get_scene(pVVar1,(void *)0x0);
          if ((pPVar2 != (PhaserScene *)0x0) && (pPVar2->_renderer != (PhaserScene_Renderer *)0x0))
          {
            return fVar6 - *(float *)(pPVar2->_renderer + 0x14) * 0.5 < fVar5 &&
                   (fVar7 - fVar9 * 0.5 < fVar4 &&
                   (fVar5 < fVar10 * 0.5 + fVar6 && fVar4 < fVar8 * 0.5 + fVar7));
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c6630 VampireSurvivors.Framework.Cursors.CursorsManager$$PointAtTarget

void CursorsManager__PointAtTarget
               (VampireSurvivors_Framework_Cursors_CursorsManager *self,
               VampireSurvivors_Framework_Cursors_CursorIndicator *cursorIndicator,
               UnityEngine_Vector3 targetPos,void *a3)

{
  UnityEngine_Transform *pUVar1;
  VampireSurvivors_Framework_Cursors_CursorData *pVVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3 value;
  UnityEngine_Quaternion value_00;
  
  if (cursorIndicator != (VampireSurvivors_Framework_Cursors_CursorIndicator *)0x0) {
    pUVar1 = CursorIndicator__get_CursorAnchor(cursorIndicator,cursorIndicator);
    value_00 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)ZEXT812(0),(void *)0x0);
    if (pUVar1 != (UnityEngine_Transform *)0x0) {
      Transform__set_rotation(pUVar1,value_00,(void *)0x0);
      pVVar2 = cursorIndicator->Data;
      if (pVVar2 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
        fVar3 = (pVVar2->OnScreenCursorOffset).x;
        fVar4 = (pVVar2->OnScreenCursorOffset).y;
        pUVar1 = Component__get_transform((UnityEngine_Component *)cursorIndicator,(void *)0x0);
        if (pUVar1 != (UnityEngine_Transform *)0x0) {
          value.y = targetPos.y + fVar4 + 0.24;
          value.x = targetPos.x + fVar3;
          value.z = 0.0;
          Transform__set_position(pUVar1,value,(void *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c66d0 VampireSurvivors.Framework.Cursors.CursorsManager$$PositionNearScreenEdge

void CursorsManager__PositionNearScreenEdge
               (VampireSurvivors_Framework_Cursors_CursorsManager *self,
               VampireSurvivors_Framework_Cursors_CursorIndicator *cursorIndicator,
               UnityEngine_Vector3 targetPos,void *a3)

{
  undefined1 auVar1 [12];
  UnityEngine_Transform *pUVar2;
  void *a2;
  void *a1;
  void *a1_00;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Quaternion value;
  
  fVar3 = targetPos.z;
  if (cursorIndicator != (VampireSurvivors_Framework_Cursors_CursorIndicator *)0x0) {
    pUVar2 = Component__get_transform((UnityEngine_Component *)cursorIndicator,(void *)0x0);
    if (cursorIndicator->Data != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
      CursorData__get_CursorProportionOfScreenFromCenter(cursorIndicator->Data,a1);
      UVar5 = CursorsManager__GetArrowIndicatorPosition(targetPos._0_8_,fVar3,a2);
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        UVar4.x = UVar5.x;
        UVar4.y = (undefined4)((ulong)UVar5 >> 0x20);
        UVar4.z = 0.0;
        Transform__set_position(pUVar2,UVar4,(void *)0x0);
        pUVar2 = Component__get_transform((UnityEngine_Component *)cursorIndicator,(void *)0x0);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          UVar4 = Transform__get_position(pUVar2,(void *)0x0);
          fVar3 = (float)func_0x07bc5d20(targetPos.y - UVar4.y,targetPos.x - UVar4.x);
          pUVar2 = CursorIndicator__get_CursorAnchor(cursorIndicator,a1_00);
          auVar1._4_8_ = 0;
          auVar1._0_4_ = (fVar3 * 57.29578 + 90.0) * 0.017453292;
          value = Quaternion__Internal_FromEulerRad
                            ((UnityEngine_Vector3)(auVar1 << 0x40),(void *)0x0);
          if (pUVar2 != (UnityEngine_Transform *)0x0) {
            Transform__set_rotation(pUVar2,value,(void *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c67b8 VampireSurvivors.Framework.Cursors.CursorsManager$$SpawnCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CursorsManager__SpawnCursor
               (VampireSurvivors_Framework_Cursors_CursorsManager *self,int signal,void *a2)

{
  bool bVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_GameObject *target;
  void *a1;
  VampireSurvivors_Framework_Cursors_CursorIndicator_c *value;
  void *a3;
  VampireSurvivors_Framework_GameManager *pVVar2;
  VampireSurvivors_Objects_Stage *self_01;
  UnityEngine_Vector3 UVar3;
  Unity_Mathematics_float2 position;
  VampireSurvivors_Framework_Cursors_CursorIndicator_c *pVStack_28;
  
  target = (UnityEngine_GameObject *)(ulong)(uint)signal;
  if ((bRam000000000864dc3c & 1) == 0) {
    init_metadata(&MI_Dictionary_GameObject__CursorIndicator__Add__);
    init_metadata(&MI_Dictionary_GameObject__CursorIndicator__TryGetValue__);
    init_metadata(&GM_TypeInfo);
    bRam000000000864dc3c = 1;
  }
  pVStack_28 = (VampireSurvivors_Framework_Cursors_CursorIndicator_c *)0x0;
  if (self->_cursorIndicators == (void *)0x0) goto LAB_072c68e0;
  value = (VampireSurvivors_Framework_Cursors_CursorIndicator_c *)&pVStack_28;
  a3 = _MI_Dictionary_GameObject__CursorIndicator__TryGetValue__;
  bVar1 = Dictionary_object__object___TryGetValue
                    (self->_cursorIndicators,target,value,
                     _MI_Dictionary_GameObject__CursorIndicator__TryGetValue__);
  if (!bVar1) {
    pVStack_28 = (VampireSurvivors_Framework_Cursors_CursorIndicator_c *)
                 CursorsManager__SpawnCursorIndicator(self,a1);
    if (pVStack_28 == (VampireSurvivors_Framework_Cursors_CursorIndicator_c *)0x0)
    goto LAB_072c68e0;
    CursorIndicator__Init
              ((VampireSurvivors_Framework_Cursors_CursorIndicator *)pVStack_28,a2,target,a3);
    if (self->_cursorIndicators == (void *)0x0) goto LAB_072c68e0;
    value = pVStack_28;
    Dictionary_object__object___Add
              (self->_cursorIndicators,target,pVStack_28,
               _MI_Dictionary_GameObject__CursorIndicator__Add__);
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) &&
     (target != (UnityEngine_GameObject *)0x0)) {
    self_01 = pVVar2->_stage;
    self_00 = GameObject__get_transform(target,(void *)0x0);
    if (self_00 != (UnityEngine_Transform *)0x0) {
      UVar3 = Transform__get_position(self_00,(void *)0x0);
      position = float2__op_Implicit(UVar3._0_8_,(void *)0x0);
      if (self_01 != (VampireSurvivors_Objects_Stage *)0x0) {
        bVar1 = Stage__ShouldShowCursor(self_01,position,(void *)0x0);
        if (pVStack_28 != (VampireSurvivors_Framework_Cursors_CursorIndicator_c *)0x0) {
          CursorIndicator__SetVisible
                    ((VampireSurvivors_Framework_Cursors_CursorIndicator *)pVStack_28,bVar1,value);
          return;
        }
      }
    }
  }
LAB_072c68e0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c68e4 VampireSurvivors.Framework.Cursors.CursorsManager$$SpawnCursorIndicator

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

VampireSurvivors_Framework_Cursors_CursorIndicator *
CursorsManager__SpawnCursorIndicator
          (VampireSurvivors_Framework_Cursors_CursorsManager *self,void *a1)

{
  VampireSurvivors_Framework_Cursors_CursorIndicator *pVVar1;
  void *extraout_x1;
  
  if ((bRam000000000864dc40 & 1) == 0) {
    init_metadata(&MI_GetObjectComponent_CursorIndicator___);
    bRam000000000864dc40 = 1;
    a1 = extraout_x1;
  }
  if (self->_cursorsPool != (QFSW_MOP2_ObjectPool *)0x0) {
    pVVar1 = ObjectPool__GetObjectComponent_object_
                       (self->_cursorsPool,_MI_GetObjectComponent_CursorIndicator___);
    return pVVar1;
  }
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 072c6934 VampireSurvivors.Framework.Cursors.CursorsManager$$RemoveCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CursorsManager__RemoveCursor
               (VampireSurvivors_Framework_Cursors_CursorsManager *self,int signal,void *a2)

{
  bool bVar1;
  VampireSurvivors_Framework_Cursors_CursorIndicator *self_00;
  void *key;
  void *a1;
  
  key = (void *)(ulong)(uint)signal;
  if ((bRam000000000864dc3d & 1) == 0) {
    init_metadata(&MI_Dictionary_GameObject__CursorIndicator__ContainsKey__);
    init_metadata(&MI_Dictionary_GameObject__CursorIndicator__Remove__);
    init_metadata(&MI_Dictionary_GameObject__CursorIndicator__get_Item__);
    bRam000000000864dc3d = 1;
  }
  if (self->_cursorIndicators != (void *)0x0) {
    bVar1 = Dictionary_object__object___ContainsKey
                      (self->_cursorIndicators,key,
                       _MI_Dictionary_GameObject__CursorIndicator__ContainsKey__);
    if (!bVar1) {
      return;
    }
    if ((self->_cursorIndicators != (void *)0x0) &&
       (self_00 = Dictionary_object__object___get_Item
                            (self->_cursorIndicators,key,
                             _MI_Dictionary_GameObject__CursorIndicator__get_Item__),
       self_00 != (VampireSurvivors_Framework_Cursors_CursorIndicator *)0x0)) {
      CursorIndicator__Despawn(self_00,a1);
      if (self->_cursorIndicators != (void *)0x0) {
        Dictionary_object__object___Remove
                  (self->_cursorIndicators,key,_MI_Dictionary_GameObject__CursorIndicator__Remove__)
        ;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c69f4 VampireSurvivors.Framework.Cursors.CursorsManager$$HideAllCursors

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CursorsManager__HideAllCursors
               (VampireSurvivors_Framework_Cursors_CursorsManager *self,int signal,void *a2)

{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  UnityEngine_Component *pUStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_28;
  
  if ((bRam000000000864dc3e & 1) == 0) {
    init_metadata(&MI_Dictionary_GameObject__CursorIndicator__GetEnumerator__,signal);
    init_metadata(&MI_Enumerator_GameObject__CursorIndicator__Dispose__);
    init_metadata(&MI_Enumerator_GameObject__CursorIndicator__MoveNext__);
    init_metadata(&MI_Enumerator_GameObject__CursorIndicator__get_Current__);
    init_metadata(&MI_KeyValuePair_GameObject__CursorIndicator__Deconstruct__);
    bRam000000000864dc3e = 1;
  }
  uStack_40 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_28 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  pUStack_78 = (UnityEngine_Component *)0x0;
  self->_cursorsHidden = true;
  if (self->_cursorIndicators != (void *)0x0) {
    Dictionary_object__object___GetEnumerator
              (self->_cursorIndicators,_MI_Dictionary_GameObject__CursorIndicator__GetEnumerator__);
    while( true ) {
      do {
        bVar1 = Enumerator_object__object___MoveNext
                          ((int)&uStack_60,_MI_Enumerator_GameObject__CursorIndicator__MoveNext__);
        if (!bVar1) {
          Enumerator_object__object___Dispose
                    ((int)&uStack_60,_MI_Enumerator_GameObject__CursorIndicator__Dispose__);
          return;
        }
        uStack_68 = uStack_48;
        uStack_70 = uStack_50;
        KeyValuePair_object__object___Deconstruct
                  ((int)&uStack_70,&uStack_28,&pUStack_78,
                   _MI_KeyValuePair_GameObject__CursorIndicator__Deconstruct__);
      } while (pUStack_78 == (UnityEngine_Component *)0x0);
      self_00 = Component__get_gameObject(pUStack_78,(void *)0x0);
      if (self_00 == (UnityEngine_GameObject *)0x0) break;
      GameObject__SetActive(self_00,false,(void *)0x0);
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c6b88 VampireSurvivors.Framework.Cursors.CursorsManager$$UnHideCursors

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CursorsManager__UnHideCursors
               (VampireSurvivors_Framework_Cursors_CursorsManager *self,int signal,void *a2)

{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  UnityEngine_Component *pUStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_28;
  
  if ((bRam000000000864dc3f & 1) == 0) {
    init_metadata(&MI_Dictionary_GameObject__CursorIndicator__GetEnumerator__,signal);
    init_metadata(&MI_Enumerator_GameObject__CursorIndicator__Dispose__);
    init_metadata(&MI_Enumerator_GameObject__CursorIndicator__MoveNext__);
    init_metadata(&MI_Enumerator_GameObject__CursorIndicator__get_Current__);
    init_metadata(&MI_KeyValuePair_GameObject__CursorIndicator__Deconstruct__);
    bRam000000000864dc3f = 1;
  }
  uStack_40 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_28 = 0;
  pUStack_78 = (UnityEngine_Component *)0x0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  self->_cursorsHidden = false;
  if (self->_cursorIndicators != (void *)0x0) {
    Dictionary_object__object___GetEnumerator
              (self->_cursorIndicators,_MI_Dictionary_GameObject__CursorIndicator__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object__object___MoveNext
                        ((int)&uStack_60,_MI_Enumerator_GameObject__CursorIndicator__MoveNext__);
      if (!bVar1) {
        Enumerator_object__object___Dispose
                  ((int)&uStack_60,_MI_Enumerator_GameObject__CursorIndicator__Dispose__);
        return;
      }
      uStack_68 = uStack_48;
      uStack_70 = uStack_50;
      KeyValuePair_object__object___Deconstruct
                ((int)&uStack_70,&uStack_28,&pUStack_78,
                 _MI_KeyValuePair_GameObject__CursorIndicator__Deconstruct__);
      if (pUStack_78 == (UnityEngine_Component *)0x0) break;
      self_00 = Component__get_gameObject(pUStack_78,(void *)0x0);
      if (self_00 == (UnityEngine_GameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      GameObject__SetActive(self_00,true,(void *)0x0);
    }
                    /* WARNING: Subroutine does not return */
    throw_null();
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c6d18 VampireSurvivors.Framework.Cursors.CursorsManager$$GetArrowIndicatorPosition

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UnityEngine_Vector2
CursorsManager__GetArrowIndicatorPosition
          (UnityEngine_Vector2 targetPosition,float proportionOfScreenFromCenter,void *a2)

{
  UnityEngine_Camera *self;
  UnityEngine_Transform *self_00;
  VampireSurvivors_Framework_GameManager *pVVar1;
  PhaserScene *pPVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector2 UVar9;
  
  if ((bRam000000000864dc43 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    bRam000000000864dc43 = 1;
  }
  self = Camera__get_main((void *)0x0);
  if ((self != (UnityEngine_Camera *)0x0) &&
     (self_00 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0),
     self_00 != (UnityEngine_Transform *)0x0)) {
    UVar8 = Transform__get_position(self_00,(void *)0x0);
    fVar5 = UVar8.y;
    fVar3 = UVar8.x;
    if (cRam000000000862ef6c == '\0') {
      init_metadata(fVar3,fVar5,UVar8.z,&Math_TypeInfo);
      cRam000000000862ef6c = '\x01';
    }
    fVar6 = targetPosition.x - fVar3;
    fVar7 = targetPosition.y - fVar5;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar4 = SQRT(fVar6 * fVar6 + fVar7 * fVar7);
    if (fVar4 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        init_metadata(&Vector2_TypeInfo);
        cRam000000000862ef70 = '\x01';
      }
      fVar6 = **(float **)(_Vector2_TypeInfo + 0xb8);
      fVar7 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
    }
    else {
      fVar6 = fVar6 / fVar4;
      fVar7 = fVar7 / fVar4;
    }
    pVVar1 = GM_TypeInfo->statics->Core;
    if ((((pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (pPVar2 = GameManager__get_scene(pVVar1,(void *)0x0), pPVar2 != (PhaserScene *)0x0)) &&
        (pPVar2->_renderer != (PhaserScene_Renderer *)0x0)) &&
       (pVVar1 = GM_TypeInfo->statics->Core, pVVar1 != (VampireSurvivors_Framework_GameManager *)0x0
       )) {
      fVar4 = *(float *)(pPVar2->_renderer + 0x10);
      pPVar2 = GameManager__get_scene(pVVar1,(void *)0x0);
      if ((pPVar2 != (PhaserScene *)0x0) && (pPVar2->_renderer != (PhaserScene_Renderer *)0x0)) {
        UVar9.x = fVar3 + fVar6 * fVar4 * 0.5 * 0.9;
        UVar9.y = fVar5 + fVar7 * *(float *)(pPVar2->_renderer + 0x14) * 0.5 * 0.9;
        return UVar9;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c6ebc VampireSurvivors.Framework.Cursors.CursorsManager$$GetPPURoundedPosition

UnityEngine_Vector2 CursorsManager__GetPPURoundedPosition(UnityEngine_Vector2 position,void *a1)

{
  return position;
}


//@@ 072c6ec0 VampireSurvivors.Framework.Cursors.CursorsManager$$GetIndicatorPosition2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UnityEngine_Vector3
CursorsManager__GetIndicatorPosition2(UnityEngine_Vector3 targetPosition,void *a1)

{
  int iVar1;
  int iVar2;
  UnityEngine_Camera *self;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  
  self = Camera__get_main((void *)0x0);
  if (self != (UnityEngine_Camera *)0x0) {
    UVar15 = Camera__WorldToScreenPoint(self,targetPosition,(void *)0x0);
    iVar1 = Screen__get_width((void *)0x0);
    iVar2 = Screen__get_height((void *)0x0);
    uVar5 = NEON_scvtf(CONCAT44(iVar2,iVar1),4);
    fVar9 = (float)uVar5 * 0.5;
    fVar10 = (float)((ulong)uVar5 >> 0x20) * 0.5;
    if (cRam000000000862f4d2 == '\0') {
      init_metadata(&Math_TypeInfo);
      cRam000000000862f4d2 = '\x01';
    }
    fVar11 = UVar15.x - fVar9;
    fVar13 = UVar15.y - fVar10;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    fVar3 = SQRT(fVar11 * fVar11 + fVar13 * fVar13);
    if (fVar3 <= 1e-05) {
      if (cRam000000000862ed10 == '\0') {
        init_metadata(&Vector3_TypeInfo);
        cRam000000000862ed10 = '\x01';
      }
      uVar6 = **(ulong **)(_Vector3_TypeInfo + 0xb8);
      fVar3 = *(float *)(*(ulong **)(_Vector3_TypeInfo + 0xb8) + 1);
    }
    else {
      uVar6 = CONCAT44(fVar13 / fVar3,fVar11 / fVar3);
      fVar3 = 0.0 / fVar3;
    }
    uVar6 = uVar6 ^ (uVar6 ^ 0x3c23d70a3c23d70a) &
                    CONCAT44(-(uint)((float)(uVar6 >> 0x20) == 0.0),-(uint)((float)uVar6 == 0.0));
    fVar11 = (float)uVar6;
    fVar13 = (float)(uVar6 >> 0x20);
    fVar7 = fVar9 / ABS(fVar11);
    fVar8 = fVar10 / ABS(fVar13);
    fVar12 = fVar7 * fVar11;
    fVar11 = fVar8 * fVar11;
    fVar14 = fVar7 * fVar13;
    fVar13 = fVar8 * fVar13;
    iVar4 = -(uint)(fVar7 * fVar3 * fVar7 * fVar3 + fVar12 * fVar12 + fVar14 * fVar14 <
                   fVar8 * fVar3 * fVar8 * fVar3 + fVar11 * fVar11 + fVar13 * fVar13);
    iVar1 = Screen__get_width((void *)0x0);
    iVar2 = Screen__get_height((void *)0x0);
    uVar6 = CONCAT44(fVar13,fVar11) ^
            (CONCAT44(fVar13,fVar11) ^ CONCAT44(fVar14,fVar12)) & CONCAT44(iVar4,iVar4);
    fVar9 = fVar9 + (float)uVar6;
    fVar10 = fVar10 + (float)(uVar6 >> 0x20);
    fVar11 = (float)iVar1;
    if (fVar9 <= (float)iVar1) {
      fVar11 = fVar9;
    }
    fVar13 = 0.0;
    if (0.0 <= fVar9) {
      fVar13 = fVar11;
    }
    fVar9 = (float)iVar2;
    if (fVar10 <= (float)iVar2) {
      fVar9 = fVar10;
    }
    fVar11 = 0.0;
    if (0.0 <= fVar10) {
      fVar11 = fVar9;
    }
    UVar15.y = fVar11;
    UVar15.x = fVar13;
    UVar15.z = 0.0;
    return UVar15;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c70a4 VampireSurvivors.Framework.Cursors.CursorsManager$$RefreshCursors

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CursorsManager__RefreshCursors
               (VampireSurvivors_Framework_Cursors_CursorsManager *self,void *a1)

{
  VampireSurvivors_Framework_Cursors_CursorIndicator *self_00;
  bool bVar1;
  UnityEngine_Transform *self_01;
  void *extraout_x1;
  VampireSurvivors_Framework_Cursors_CursorIndicator **value;
  VampireSurvivors_Framework_GameManager *pVVar2;
  VampireSurvivors_Objects_Stage *self_02;
  UnityEngine_Vector3 UVar3;
  Unity_Mathematics_float2 position;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  VampireSurvivors_Framework_Cursors_CursorIndicator *pVStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  UnityEngine_GameObject *pUStack_38;
  
  if ((bRam000000000864dc44 & 1) == 0) {
    init_metadata(&MI_Dictionary_GameObject__CursorIndicator__GetEnumerator__);
    init_metadata(&MI_Enumerator_GameObject__CursorIndicator__Dispose__);
    init_metadata(&MI_Enumerator_GameObject__CursorIndicator__MoveNext__);
    init_metadata(&MI_Enumerator_GameObject__CursorIndicator__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_KeyValuePair_GameObject__CursorIndicator__Deconstruct__);
    bRam000000000864dc44 = 1;
    a1 = extraout_x1;
  }
  uStack_50 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  pUStack_38 = (UnityEngine_GameObject *)0x0;
  pVStack_88 = (VampireSurvivors_Framework_Cursors_CursorIndicator *)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  if (self->_cursorIndicators == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    throw_null(0,a1);
  }
  Dictionary_object__object___GetEnumerator
            (self->_cursorIndicators,_MI_Dictionary_GameObject__CursorIndicator__GetEnumerator__);
  uStack_58 = uStack_98;
  uStack_60 = uStack_a0;
  while( true ) {
    bVar1 = Enumerator_object__object___MoveNext
                      ((int)&uStack_70,_MI_Enumerator_GameObject__CursorIndicator__MoveNext__);
    if (!bVar1) {
      Enumerator_object__object___Dispose
                ((int)&uStack_70,_MI_Enumerator_GameObject__CursorIndicator__Dispose__);
      return;
    }
    uStack_78 = uStack_58;
    uStack_80 = uStack_60;
    value = &pVStack_88;
    KeyValuePair_object__object___Deconstruct
              ((int)&uStack_80,&pUStack_38,value,
               _MI_KeyValuePair_GameObject__CursorIndicator__Deconstruct__);
    self_00 = pVStack_88;
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 == (VampireSurvivors_Framework_GameManager *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    if (pUStack_38 == (UnityEngine_GameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    self_02 = pVVar2->_stage;
    self_01 = GameObject__get_transform(pUStack_38,(void *)0x0);
    if (self_01 == (UnityEngine_Transform *)0x0) break;
    UVar3 = Transform__get_position(self_01,(void *)0x0);
    position = float2__op_Implicit(UVar3._0_8_,(void *)0x0);
    if (self_02 == (VampireSurvivors_Objects_Stage *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    bVar1 = Stage__ShouldShowCursor(self_02,position,(void *)0x0);
    if (self_00 == (VampireSurvivors_Framework_Cursors_CursorIndicator *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    CursorIndicator__SetVisible(self_00,bVar1,value);
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c72bc VampireSurvivors.Framework.Cursors.CursorsManager$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CursorsManager___ctor(VampireSurvivors_Framework_Cursors_CursorsManager *self,void *a1)

{
  undefined8 uVar1;
  void *self_00;
  void *extraout_x1;
  
  if ((bRam000000000864dc45 & 1) == 0) {
    init_metadata(&MI_Dictionary_GameObject__CursorIndicator___ctor__);
    init_metadata(&Dictionary_GameObject__CursorIndicator__TypeInfo);
    bRam000000000864dc45 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _Dictionary_GameObject__CursorIndicator__TypeInfo;
  self->fadeOnDistance = true;
  self->maxFadeDistance = 15.0;
  self->minFadeAlpha = 0.4;
  self->minFadeDistance = 0.1;
  self_00 = (void *)object_new(uVar1,a1);
  Dictionary_object__object____ctor(self_00,_MI_Dictionary_GameObject__CursorIndicator___ctor__);
  self->_cursorIndicators = self_00;
  write_barrier(&self->_cursorIndicators,self_00);
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,(void *)0x0);
  return;
}


//@@ 073a35cc Wilson.Objects.Weapons.VivispectrumWeapon$$PlayPFX

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void VivispectrumWeapon__PlayPFX(Wilson_Objects_Weapons_VivispectrumWeapon *self,void *a1)

{
  int iVar1;
  System_Action *self_00;
  VampireSurvivors_Framework_TimerSystem_Timer *pVVar2;
  UnityEngine_Transform *self_01;
  float duration;
  UnityEngine_Vector3 value;
  
  if ((bRam000000000864e365 & 1) == 0) {
    init_metadata(&Action_TypeInfo);
    init_metadata(&MI__PlayPFX_b__24_0__);
    init_metadata(&VivispectrumWeapon_TypeInfo);
    bRam000000000864e365 = 1;
  }
  if (self->_pfxScaleTimer != (VampireSurvivors_Framework_TimerSystem_Timer *)0x0) {
    Timer__Cancel(self->_pfxScaleTimer,(void *)0x0);
  }
  if (*(int *)&VivispectrumWeapon_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  duration = VivispectrumWeapon_TypeInfo->statics->_pfxScaleResetTime;
  self_00 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(self_00,self,(int)_MI__PlayPFX_b__24_0__,(void *)0x0);
  pVVar2 = TimerHelper__RegisterSecs
                     (duration,self_00,(void *)0x0,false,false,(UnityEngine_MonoBehaviour *)0x0,0,
                      (void *)0x0);
  self->_pfxScaleTimer = pVVar2;
  write_barrier(&self->_pfxScaleTimer,pVVar2);
  iVar1 = self->_pfxScaleCurrent + 1;
  self->_pfxScaleCurrent = iVar1;
  if (self->_pfxScaleCurve != (UnityEngine_AnimationCurve *)0x0) {
    value.x = AnimationCurve__Evaluate(self->_pfxScaleCurve,(float)iVar1,(void *)0x0);
    if (((UnityEngine_Component *)self->_pickupPFX != (UnityEngine_Component *)0x0) &&
       (self_01 = Component__get_transform((UnityEngine_Component *)self->_pickupPFX,(void *)0x0),
       self_01 != (UnityEngine_Transform *)0x0)) {
      value.y = value.x;
      value.z = value.x;
      Transform__set_localScale(self_01,value,(void *)0x0);
      if (self->_pickupPFX != (UnityEngine_ParticleSystem *)0x0) {
        ParticleSystem__Play(self->_pickupPFX,true,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


