//@@ 03de406c Zenject.SignalBus$$Fire<UISignals.RemoveOffScreenCursorSignal>

void SignalBus__Fire_UISignals_RemoveOffScreenCursorSignal_
               (Zenject_SignalBus *self,int signal,void *a2)

{
  long lVar1;
  
  lVar1 = *(long *)((long)a2 + 0x38);
  if (lVar1 == 0) {
    func_0x036c1900(a2);
    lVar1 = *(long *)((long)a2 + 0x38);
  }
  SignalBus__FireId_UISignals_RemoveOffScreenCursorSignal_
            (self,(void *)0x0,signal,*(void **)(lVar1 + 8));
  return;
}


//@@ 03de44bc Zenject.SignalBus$$Fire<UISignals.SpawnOffScreenCursorSignal>

void SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_
               (Zenject_SignalBus *self,int signal,void *a2)

{
  long in_x3;
  
  if (*(long *)(in_x3 + 0x38) == 0) {
    func_0x036c1900();
  }
  SignalBus__FireId_UISignals_SpawnOffScreenCursorSignal_(self,(void *)0x0,signal,a2);
  return;
}


//@@ 03de9a0c Zenject.SignalBus$$FireId<UISignals.RemoveOffScreenCursorSignal>

/* WARNING: Type propagation algorithm not settling */

void SignalBus__FireId_UISignals_RemoveOffScreenCursorSignal_
               (Zenject_SignalBus *self,void *identifier,int signal,void *a3)

{
  System_Type *signalType;
  void *signal_00;
  System_IntPtr *pSVar1;
  System_IntPtr handle;
  ulong uStack_38;
  
  pSVar1 = *(System_IntPtr **)((long)a3 + 0x38);
  if (pSVar1 == (System_IntPtr *)0x0) {
    func_0x036c1900(a3);
    pSVar1 = *(System_IntPtr **)((long)a3 + 0x38);
  }
  handle.m_value = pSVar1->m_value;
  if (*(int *)(lRam0000000008653308 + 0xe4) == 0) {
    rt_class_init();
  }
  signalType = Type__GetTypeFromHandle((System_RuntimeTypeHandle)handle.m_value,(void *)0x0);
  uStack_38 = (ulong)(uint)signal;
  signal_00 = (void *)func_0x0368822c(*(undefined8 *)(*(long *)((long)a3 + 0x38) + 8),&uStack_38);
  SignalBus__InternalFire(self,signalType,signal_00,identifier,true,(void *)0x0);
  return;
}


//@@ 03dea464 Zenject.SignalBus$$FireId<UISignals.SpawnOffScreenCursorSignal>

/* WARNING: Type propagation algorithm not settling */

void SignalBus__FireId_UISignals_SpawnOffScreenCursorSignal_
               (Zenject_SignalBus *self,void *identifier,int signal,void *a3)

{
  System_Type *signalType;
  void *signal_00;
  long in_x4;
  System_IntPtr *pSVar1;
  System_IntPtr handle;
  ulong uStack_50;
  void *pvStack_48;
  
  pSVar1 = *(System_IntPtr **)(in_x4 + 0x38);
  if (pSVar1 == (System_IntPtr *)0x0) {
    func_0x036c1900();
    pSVar1 = *(System_IntPtr **)(in_x4 + 0x38);
  }
  handle.m_value = pSVar1->m_value;
  if (*(int *)(lRam0000000008653308 + 0xe4) == 0) {
    rt_class_init();
  }
  signalType = Type__GetTypeFromHandle((System_RuntimeTypeHandle)handle.m_value,(void *)0x0);
  uStack_50 = (ulong)(uint)signal;
  pvStack_48 = a3;
  signal_00 = (void *)func_0x0368822c(*(undefined8 *)(*(long *)(in_x4 + 0x38) + 8),&uStack_50);
  SignalBus__InternalFire(self,signalType,signal_00,identifier,true,(void *)0x0);
  return;
}


//@@ 03decf04 Zenject.SignalBus$$Subscribe<UISignals.RemoveOffScreenCursorSignal>

void SignalBus__Subscribe_UISignals_RemoveOffScreenCursorSignal_
               (Zenject_SignalBus *self,void *callback,void *a2)

{
  long lVar1;
  
  lVar1 = *(long *)((long)a2 + 0x38);
  if (lVar1 == 0) {
    func_0x036c1900(a2);
    lVar1 = *(long *)((long)a2 + 0x38);
  }
  SignalBus__SubscribeId_UISignals_RemoveOffScreenCursorSignal_
            (self,(void *)0x0,callback,*(void **)(lVar1 + 8));
  return;
}


//@@ 03ded960 Zenject.SignalBus$$Subscribe<UISignals.SpawnOffScreenCursorSignal>

void SignalBus__Subscribe_UISignals_SpawnOffScreenCursorSignal_
               (Zenject_SignalBus *self,void *callback,void *a2)

{
  long lVar1;
  
  lVar1 = *(long *)((long)a2 + 0x38);
  if (lVar1 == 0) {
    func_0x036c1900(a2);
    lVar1 = *(long *)((long)a2 + 0x38);
  }
  SignalBus__SubscribeId_UISignals_SpawnOffScreenCursorSignal_
            (self,(void *)0x0,callback,*(void **)(lVar1 + 8));
  return;
}


//@@ 03df63ec Zenject.SignalBus$$SubscribeId<UISignals.RemoveOffScreenCursorSignal>

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SignalBus__SubscribeId_UISignals_RemoveOffScreenCursorSignal_
               (Zenject_SignalBus *self,void *identifier,void *callback,void *a3)

{
  void *self_00;
  void *self_01;
  System_Type *signalType;
  long *plVar1;
  System_IntPtr handle;
  undefined8 *puVar2;
  
  plVar1 = *(long **)((long)a3 + 0x38);
  if (plVar1 == (long *)0x0) {
    init_metadata(&Action_object__TypeInfo);
    plVar1 = *(long **)((long)a3 + 0x38);
    if (plVar1 == (long *)0x0) {
      func_0x036c1900(a3);
      plVar1 = *(long **)((long)a3 + 0x38);
    }
  }
  if ((*(ushort *)(*plVar1 + 0x135) & 1) == 0) {
    get_generic_class();
  }
  self_00 = (void *)object_new();
  __c__DisplayClass37_0_UISignals_RemoveOffScreenCursorSignal____ctor
            (self_00,*(void **)(*(long *)((long)a3 + 0x38) + 8));
  if (self_00 != (void *)0x0) {
    puVar2 = (undefined8 *)((long)self_00 + 0x10);
    *puVar2 = callback;
    write_barrier(puVar2,callback);
    self_01 = (void *)object_new(_Action_object__TypeInfo);
    Action_object____ctor
              (self_01,self_00,(int)*(undefined8 *)(*(long *)((long)a3 + 0x38) + 0x18),(void *)0x0);
    handle.m_value = ((System_IntPtr *)(*(long *)((long)a3 + 0x38) + 0x20))->m_value;
    if (*(int *)(lRam0000000008653308 + 0xe4) == 0) {
      rt_class_init();
    }
    signalType = Type__GetTypeFromHandle((System_RuntimeTypeHandle)handle.m_value,(void *)0x0);
    SignalBus__SubscribeInternal(self,signalType,identifier,(void *)*puVar2,self_01,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 03df8cc0 Zenject.SignalBus$$SubscribeId<UISignals.SpawnOffScreenCursorSignal>

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SignalBus__SubscribeId_UISignals_SpawnOffScreenCursorSignal_
               (Zenject_SignalBus *self,void *identifier,void *callback,void *a3)

{
  void *self_00;
  void *self_01;
  System_Type *signalType;
  long *plVar1;
  System_IntPtr handle;
  undefined8 *puVar2;
  
  plVar1 = *(long **)((long)a3 + 0x38);
  if (plVar1 == (long *)0x0) {
    init_metadata(&Action_object__TypeInfo);
    plVar1 = *(long **)((long)a3 + 0x38);
    if (plVar1 == (long *)0x0) {
      func_0x036c1900(a3);
      plVar1 = *(long **)((long)a3 + 0x38);
    }
  }
  if ((*(ushort *)(*plVar1 + 0x135) & 1) == 0) {
    get_generic_class();
  }
  self_00 = (void *)object_new();
  __c__DisplayClass37_0_UISignals_SpawnOffScreenCursorSignal____ctor
            (self_00,*(void **)(*(long *)((long)a3 + 0x38) + 8));
  if (self_00 != (void *)0x0) {
    puVar2 = (undefined8 *)((long)self_00 + 0x10);
    *puVar2 = callback;
    write_barrier(puVar2,callback);
    self_01 = (void *)object_new(_Action_object__TypeInfo);
    Action_object____ctor
              (self_01,self_00,(int)*(undefined8 *)(*(long *)((long)a3 + 0x38) + 0x18),(void *)0x0);
    handle.m_value = ((System_IntPtr *)(*(long *)((long)a3 + 0x38) + 0x20))->m_value;
    if (*(int *)(lRam0000000008653308 + 0xe4) == 0) {
      rt_class_init();
    }
    signalType = Type__GetTypeFromHandle((System_RuntimeTypeHandle)handle.m_value,(void *)0x0);
    SignalBus__SubscribeInternal(self,signalType,identifier,(void *)*puVar2,self_01,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 03dff58c Zenject.SignalBus$$Unsubscribe<UISignals.RemoveOffScreenCursorSignal>

void SignalBus__Unsubscribe_UISignals_RemoveOffScreenCursorSignal_
               (Zenject_SignalBus *self,void *callback,void *a2)

{
  long lVar1;
  
  lVar1 = *(long *)((long)a2 + 0x38);
  if (lVar1 == 0) {
    func_0x036c1900(a2);
    lVar1 = *(long *)((long)a2 + 0x38);
  }
  SignalBus__UnsubscribeId_UISignals_RemoveOffScreenCursorSignal_
            (self,(void *)0x0,callback,*(void **)(lVar1 + 8));
  return;
}


//@@ 03dffc30 Zenject.SignalBus$$Unsubscribe<UISignals.SpawnOffScreenCursorSignal>

void SignalBus__Unsubscribe_UISignals_SpawnOffScreenCursorSignal_
               (Zenject_SignalBus *self,void *callback,void *a2)

{
  long lVar1;
  
  lVar1 = *(long *)((long)a2 + 0x38);
  if (lVar1 == 0) {
    func_0x036c1900(a2);
    lVar1 = *(long *)((long)a2 + 0x38);
  }
  SignalBus__UnsubscribeId_UISignals_SpawnOffScreenCursorSignal_
            (self,(void *)0x0,callback,*(void **)(lVar1 + 8));
  return;
}


//@@ 03e028a8 Zenject.SignalBus$$UnsubscribeId<UISignals.RemoveOffScreenCursorSignal>

/* WARNING: Type propagation algorithm not settling */

void SignalBus__UnsubscribeId_UISignals_RemoveOffScreenCursorSignal_
               (Zenject_SignalBus *self,void *identifier,void *callback,void *a3)

{
  System_Type *signalType;
  System_IntPtr *pSVar1;
  System_IntPtr handle;
  
  pSVar1 = *(System_IntPtr **)((long)a3 + 0x38);
  if (pSVar1 == (System_IntPtr *)0x0) {
    func_0x036c1900(a3);
    pSVar1 = *(System_IntPtr **)((long)a3 + 0x38);
  }
  handle.m_value = pSVar1->m_value;
  if (*(int *)(lRam0000000008653308 + 0xe4) == 0) {
    rt_class_init();
  }
  signalType = Type__GetTypeFromHandle((System_RuntimeTypeHandle)handle.m_value,(void *)0x0);
  SignalBus__UnsubscribeInternal(self,signalType,identifier,callback,true,(void *)0x0);
  return;
}


//@@ 03e034d4 Zenject.SignalBus$$UnsubscribeId<UISignals.SpawnOffScreenCursorSignal>

/* WARNING: Type propagation algorithm not settling */

void SignalBus__UnsubscribeId_UISignals_SpawnOffScreenCursorSignal_
               (Zenject_SignalBus *self,void *identifier,void *callback,void *a3)

{
  System_Type *signalType;
  System_IntPtr *pSVar1;
  System_IntPtr handle;
  
  pSVar1 = *(System_IntPtr **)((long)a3 + 0x38);
  if (pSVar1 == (System_IntPtr *)0x0) {
    func_0x036c1900(a3);
    pSVar1 = *(System_IntPtr **)((long)a3 + 0x38);
  }
  handle.m_value = pSVar1->m_value;
  if (*(int *)(lRam0000000008653308 + 0xe4) == 0) {
    rt_class_init();
  }
  signalType = Type__GetTypeFromHandle((System_RuntimeTypeHandle)handle.m_value,(void *)0x0);
  SignalBus__UnsubscribeInternal(self,signalType,identifier,callback,true,(void *)0x0);
  return;
}


//@@ 03e06cbc Zenject.SignalExtensions$$DeclareSignal<UISignals.RemoveOffScreenCursorSignal>

/* WARNING: Type propagation algorithm not settling */

Zenject_DeclareSignalIdRequireHandlerAsyncTickPriorityCopyBinder *
SignalExtensions__DeclareSignal_UISignals_RemoveOffScreenCursorSignal_
          (Zenject_DiContainer *container,void *a1)

{
  System_Type *type;
  Zenject_DeclareSignalIdRequireHandlerAsyncTickPriorityCopyBinder *pZVar1;
  System_IntPtr *pSVar2;
  System_IntPtr handle;
  
  pSVar2 = *(System_IntPtr **)((long)a1 + 0x38);
  if (pSVar2 == (System_IntPtr *)0x0) {
    func_0x036c1900(a1);
    pSVar2 = *(System_IntPtr **)((long)a1 + 0x38);
  }
  handle.m_value = pSVar2->m_value;
  if (*(int *)(lRam0000000008653308 + 0xe4) == 0) {
    rt_class_init();
  }
  type = Type__GetTypeFromHandle((System_RuntimeTypeHandle)handle.m_value,(void *)0x0);
  pZVar1 = SignalExtensions__DeclareSignal(container,type,(void *)0x0);
  return pZVar1;
}


//@@ 03e07cc0 Zenject.SignalExtensions$$DeclareSignal<UISignals.SpawnOffScreenCursorSignal>

/* WARNING: Type propagation algorithm not settling */

Zenject_DeclareSignalIdRequireHandlerAsyncTickPriorityCopyBinder *
SignalExtensions__DeclareSignal_UISignals_SpawnOffScreenCursorSignal_
          (Zenject_DiContainer *container,void *a1)

{
  System_Type *type;
  Zenject_DeclareSignalIdRequireHandlerAsyncTickPriorityCopyBinder *pZVar1;
  System_IntPtr *pSVar2;
  System_IntPtr handle;
  
  pSVar2 = *(System_IntPtr **)((long)a1 + 0x38);
  if (pSVar2 == (System_IntPtr *)0x0) {
    func_0x036c1900(a1);
    pSVar2 = *(System_IntPtr **)((long)a1 + 0x38);
  }
  handle.m_value = pSVar2->m_value;
  if (*(int *)(lRam0000000008653308 + 0xe4) == 0) {
    rt_class_init();
  }
  type = Type__GetTypeFromHandle((System_RuntimeTypeHandle)handle.m_value,(void *)0x0);
  pZVar1 = SignalExtensions__DeclareSignal(container,type,(void *)0x0);
  return pZVar1;
}


//@@ 0400e648 Zenject.SignalBus.<>c__DisplayClass37_0<UISignals.RemoveOffScreenCursorSignal>$$.ctor

void __c__DisplayClass37_0_UISignals_RemoveOffScreenCursorSignal____ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 0400e650 Zenject.SignalBus.<>c__DisplayClass37_0<UISignals.RemoveOffScreenCursorSignal>$$<SubscribeId>b__0

void __c__DisplayClass37_0_UISignals_RemoveOffScreenCursorSignal____SubscribeId_b__0
               (void *self,void *args,void *a2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *(long *)((long)self + 0x10);
  if (lVar3 != 0) {
    lVar2 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x10);
    if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = get_generic_class(lVar2);
    }
    if (args != (void *)0x0) {
      if (*(long *)(*(long *)args + 0x40) == *(long *)(lVar2 + 0x40)) {
        puVar1 = (undefined8 *)func_0x03688230();
                    /* WARNING: Could not recover jumptable at 0x0400e6c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar3 + 0x18))
                  (*(undefined8 *)(lVar3 + 0x40),*puVar1,*(undefined8 *)(lVar3 + 0x28));
        return;
      }
                    /* WARNING: Subroutine does not return */
      throw_cast(args);
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0400ef50 Zenject.SignalBus.<>c__DisplayClass37_0<UISignals.SpawnOffScreenCursorSignal>$$.ctor

void __c__DisplayClass37_0_UISignals_SpawnOffScreenCursorSignal____ctor(void *self,void *a1)

{
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 0400ef58 Zenject.SignalBus.<>c__DisplayClass37_0<UISignals.SpawnOffScreenCursorSignal>$$<SubscribeId>b__0

void __c__DisplayClass37_0_UISignals_SpawnOffScreenCursorSignal____SubscribeId_b__0
               (void *self,void *args,void *a2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *(long *)((long)self + 0x10);
  if (lVar3 != 0) {
    lVar2 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x10);
    if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = get_generic_class(lVar2);
    }
    if (args != (void *)0x0) {
      if (*(long *)(*(long *)args + 0x40) == *(long *)(lVar2 + 0x40)) {
        puVar1 = (undefined8 *)func_0x03688230();
                    /* WARNING: Could not recover jumptable at 0x0400efcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar3 + 0x18))
                  (*(undefined8 *)(lVar3 + 0x40),*puVar1,puVar1[1],*(undefined8 *)(lVar3 + 0x28));
        return;
      }
                    /* WARNING: Subroutine does not return */
      throw_cast(args);
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0564f064 System.Action<UISignals.RemoveOffScreenCursorSignal>$$.ctor

void Action_UISignals_RemoveOffScreenCursorSignal____ctor(void *self,void *object,int a2,void *a3)

{
  char cVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  uVar2 = (ulong)(uint)a2;
  uVar3 = *(undefined8 *)(uVar2 + 8);
  *(ulong *)((long)self + 0x28) = uVar2;
  *(undefined8 *)((long)self + 0x10) = uVar3;
  *(void **)((long)self + 0x20) = object;
  write_barrier();
  cVar1 = *(char *)(uVar2 + 0x52);
  *(void **)((long)self + 0x40) = self;
  uVar2 = func_0x036881ac(uVar2);
  if ((uVar2 & 1) == 0) {
    if (object == (void *)0x0) {
      uVar3 = func_0x0368836c(0,&UNK_0173007b);
                    /* WARNING: Subroutine does not return */
      throw_exc(uVar3,0);
    }
  }
  else if (cVar1 == '\x01') {
    *(undefined8 *)((long)self + 0x18) = 0x3323b00;
    goto LAB_0564f0d0;
  }
  *(undefined8 *)((long)self + 0x18) = *(undefined8 *)((long)self + 0x10);
  *(undefined8 *)((long)self + 0x40) = *(undefined8 *)((long)self + 0x20);
LAB_0564f0d0:
  *(undefined8 *)((long)self + 0x38) = 0x3323ab8;
  return;
}


//@@ 0564f104 System.Action<UISignals.RemoveOffScreenCursorSignal>$$Invoke

void Action_UISignals_RemoveOffScreenCursorSignal___Invoke(void *self,int obj,void *a2)

{
                    /* WARNING: Could not recover jumptable at 0x0564f114. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((long)self + 0x18))
            (*(undefined8 *)((long)self + 0x40),obj,*(undefined8 *)((long)self + 0x28));
  return;
}


//@@ 0564fc8c System.Action<UISignals.SpawnOffScreenCursorSignal>$$.ctor

void Action_UISignals_SpawnOffScreenCursorSignal____ctor(void *self,void *object,int a2,void *a3)

{
  char cVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  uVar2 = (ulong)(uint)a2;
  uVar3 = *(undefined8 *)(uVar2 + 8);
  *(ulong *)((long)self + 0x28) = uVar2;
  *(undefined8 *)((long)self + 0x10) = uVar3;
  *(void **)((long)self + 0x20) = object;
  write_barrier();
  cVar1 = *(char *)(uVar2 + 0x52);
  *(void **)((long)self + 0x40) = self;
  uVar2 = func_0x036881ac(uVar2);
  if ((uVar2 & 1) == 0) {
    if (object == (void *)0x0) {
      uVar3 = func_0x0368836c(0,&UNK_0173007b);
                    /* WARNING: Subroutine does not return */
      throw_exc(uVar3,0);
    }
  }
  else if (cVar1 == '\x01') {
    *(undefined8 *)((long)self + 0x18) = 0x33240f0;
    goto LAB_0564fcf8;
  }
  *(undefined8 *)((long)self + 0x18) = *(undefined8 *)((long)self + 0x10);
  *(undefined8 *)((long)self + 0x40) = *(undefined8 *)((long)self + 0x20);
LAB_0564fcf8:
  *(undefined8 *)((long)self + 0x38) = 0x3324098;
  return;
}


//@@ 0564fd2c System.Action<UISignals.SpawnOffScreenCursorSignal>$$Invoke

void Action_UISignals_SpawnOffScreenCursorSignal___Invoke(void *self,int obj,void *a2)

{
                    /* WARNING: Could not recover jumptable at 0x0564fd3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((long)self + 0x18))
            (*(undefined8 *)((long)self + 0x40),obj,a2,*(undefined8 *)((long)self + 0x28));
  return;
}


//@@ 06fb7350 Wilson.Objects.Stages.Background_CitadelOfSkulls$$SpawnCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_CitadelOfSkulls__SpawnCursor
               (Wilson_Objects_Stages_Background_CitadelOfSkulls *self,void *a1)

{
  VampireSurvivors_Framework_Cursors_CursorData *self_00;
  Wilson_Objects_Enemies_EnemyNagash *self_01;
  void *extraout_x1;
  Zenject_SignalBus *self_02;
  UnityEngine_GameObject *pUStack_30;
  VampireSurvivors_Framework_Cursors_CursorData *pVStack_28;
  
  if ((bRam0000000008647d98 & 1) == 0) {
    init_metadata(&CursorData_TypeInfo);
    init_metadata(&MI_Fire_UISignals_SpawnOffScreenCursorSignal___);
    bRam0000000008647d98 = 1;
    a1 = extraout_x1;
  }
  pUStack_30 = (UnityEngine_GameObject *)0x0;
  pVStack_28 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
  self_00 = (VampireSurvivors_Framework_Cursors_CursorData *)object_new(CursorData_TypeInfo,a1);
  CursorData___ctor(self_00,(void *)0x0);
  if (self_00 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
    self_01 = self->_nagashEnemy;
    self_02 = self->_signalBus;
    self_00->CursorType = 1;
    self_00->OnScreenPointAt = true;
    pUStack_30 = (UnityEngine_GameObject *)0x0;
    pVStack_28 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
    if (self_01 != (Wilson_Objects_Enemies_EnemyNagash *)0x0) {
      pUStack_30 = Component__get_gameObject((UnityEngine_Component *)self_01,(void *)0x0);
      write_barrier(&pUStack_30,pUStack_30);
      pVStack_28 = self_00;
      write_barrier(&pVStack_28,self_00);
      if (self_02 != (Zenject_SignalBus *)0x0) {
        SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_(self_02,(int)pUStack_30,pVStack_28);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06fc6960 Wilson.Objects.Stages.Background_TheWarp$$SpawnCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Background_TheWarp__SpawnCursor(Wilson_Objects_Stages_Background_TheWarp *self,void *a1)

{
  VampireSurvivors_Framework_Cursors_CursorData *self_00;
  void *extraout_x1;
  Zenject_SignalBus *self_01;
  UnityEngine_GameObject *pUStack_30;
  VampireSurvivors_Framework_Cursors_CursorData *pVStack_28;
  
  if ((bRam0000000008647df4 & 1) == 0) {
    init_metadata(&CursorData_TypeInfo);
    init_metadata(&MI_Fire_UISignals_SpawnOffScreenCursorSignal___);
    bRam0000000008647df4 = 1;
    a1 = extraout_x1;
  }
  pUStack_30 = (UnityEngine_GameObject *)0x0;
  pVStack_28 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
  self_00 = (VampireSurvivors_Framework_Cursors_CursorData *)object_new(CursorData_TypeInfo,a1);
  CursorData___ctor(self_00,(void *)0x0);
  if (self_00 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
    pUStack_30 = self->_mortarionLocation;
    self_01 = self->_signalBus;
    self_00->CursorType = 1;
    pVStack_28 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
    write_barrier(&pUStack_30);
    pVStack_28 = self_00;
    write_barrier(&pVStack_28,self_00);
    if (self_01 != (Zenject_SignalBus *)0x0) {
      SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_(self_01,(int)pUStack_30,pVStack_28);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c5120 VampireSurvivors.Framework.Cursors.CursorData$$get_CursorProportionOfScreenFromCenter

float CursorData__get_CursorProportionOfScreenFromCenter
                (VampireSurvivors_Framework_Cursors_CursorData *self,void *a1)

{
  void *extraout_x1;
  double dVar1;
  
  if ((bRam000000000864dc32 & 1) == 0) {
    init_metadata(&UIHelper_TypeInfo);
    bRam000000000864dc32 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&UIHelper_TypeInfo->field_0xe4 == 0) {
    rt_class_init(UIHelper_TypeInfo,a1);
  }
  dVar1 = UIHelper__get_AspectRatio((void *)0x0);
  if (dVar1 < 1.0) {
    if (*(int *)&UIHelper_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    dVar1 = UIHelper__get_AspectRatio((void *)0x0);
    if (0.5699999928474426 < dVar1) {
      return 0.38;
    }
  }
  return self->_cursorProportionOfScreenFromCenter;
}


//@@ 072c51bc VampireSurvivors.Framework.Cursors.CursorData$$set_CursorProportionOfScreenFromCenter

void CursorData__set_CursorProportionOfScreenFromCenter
               (VampireSurvivors_Framework_Cursors_CursorData *self,float value,void *a2)

{
  self->_cursorProportionOfScreenFromCenter = value;
  return;
}


//@@ 072c51c4 VampireSurvivors.Framework.Cursors.CursorData$$.ctor

void CursorData___ctor(VampireSurvivors_Framework_Cursors_CursorData *self,void *a1)

{
  self->CursorType = 1;
  self->_cursorProportionOfScreenFromCenter = 0.42;
  Object___ctor(self,(void *)0x0);
  return;
}


//@@ 072c51e0 VampireSurvivors.Framework.Cursors.CursorIndicator$$get_Data

VampireSurvivors_Framework_Cursors_CursorData *
CursorIndicator__get_Data(VampireSurvivors_Framework_Cursors_CursorIndicator *self,void *a1)

{
  return self->Data;
}


//@@ 072c51e8 VampireSurvivors.Framework.Cursors.CursorIndicator$$set_Data

void CursorIndicator__set_Data
               (VampireSurvivors_Framework_Cursors_CursorIndicator *self,
               VampireSurvivors_Framework_Cursors_CursorData *value,void *a2)

{
  self->Data = value;
  write_barrier();
  return;
}


//@@ 072c51f0 VampireSurvivors.Framework.Cursors.CursorIndicator$$get_Target

UnityEngine_GameObject *
CursorIndicator__get_Target(VampireSurvivors_Framework_Cursors_CursorIndicator *self,void *a1)

{
  return self->Target;
}


//@@ 072c51f8 VampireSurvivors.Framework.Cursors.CursorIndicator$$set_Target

void CursorIndicator__set_Target
               (VampireSurvivors_Framework_Cursors_CursorIndicator *self,
               UnityEngine_GameObject *value,void *a2)

{
  self->Target = value;
  write_barrier();
  return;
}


//@@ 072c5200 VampireSurvivors.Framework.Cursors.CursorIndicator$$get_OnScreenRenderer

UnityEngine_SpriteRenderer *
CursorIndicator__get_OnScreenRenderer
          (VampireSurvivors_Framework_Cursors_CursorIndicator *self,void *a1)

{
  return self->_OnScreenRenderer;
}


//@@ 072c5208 VampireSurvivors.Framework.Cursors.CursorIndicator$$get_CursorAnchor

UnityEngine_Transform *
CursorIndicator__get_CursorAnchor(VampireSurvivors_Framework_Cursors_CursorIndicator *self,void *a1)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  
  if (self->_offScreenContainer != (UnityEngine_GameObject *)0x0) {
    bVar1 = GameObject__get_activeSelf(self->_offScreenContainer,(void *)0x0);
    if (bVar1) {
      if (self->_OffScreenCursorAnchor != (UnityEngine_Transform *)0x0) {
        pUVar2 = Component__get_transform
                           ((UnityEngine_Component *)self->_OffScreenCursorAnchor,(void *)0x0);
        return pUVar2;
      }
    }
    else if (self->_onScreenContainer != (UnityEngine_GameObject *)0x0) {
      pUVar2 = GameObject__get_transform(self->_onScreenContainer,(void *)0x0);
      return pUVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c5250 VampireSurvivors.Framework.Cursors.CursorIndicator$$SetState

void CursorIndicator__SetState
               (VampireSurvivors_Framework_Cursors_CursorIndicator *self,int state,void *a2)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  
  if ((bRam000000000864dc33 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864dc33 = 1;
  }
  pUVar2 = self->_onScreenContainer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    pUVar2 = self->_offScreenContainer;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      if (state == 0) {
        if (self->_onScreenContainer != (UnityEngine_GameObject *)0x0) {
          GameObject__SetActive(self->_onScreenContainer,true,(void *)0x0);
          pUVar2 = self->_offScreenContainer;
          if (pUVar2 != (UnityEngine_GameObject *)0x0) {
            bVar1 = false;
            goto LAB_072c533c;
          }
        }
      }
      else {
        if (state != 1) {
          return;
        }
        if (self->_onScreenContainer != (UnityEngine_GameObject *)0x0) {
          GameObject__SetActive(self->_onScreenContainer,false,(void *)0x0);
          pUVar2 = self->_offScreenContainer;
          if (pUVar2 != (UnityEngine_GameObject *)0x0) {
            bVar1 = true;
LAB_072c533c:
            GameObject__SetActive(pUVar2,bVar1,(void *)0x0);
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
  }
  return;
}


//@@ 072c5354 VampireSurvivors.Framework.Cursors.CursorIndicator$$SetAnimationLoopDelayMultiplier

void CursorIndicator__SetAnimationLoopDelayMultiplier
               (VampireSurvivors_Framework_Cursors_CursorIndicator *self,float delayMultiplier,
               void *a2)

{
  VampireSurvivors_Graphics_FrameAnimationData *pVVar1;
  
  if ((self->_OffScreenCursorAnimation != (VampireSurvivors_Graphics_SpriteAnimation *)0x0) &&
     (pVVar1 = self->_OffScreenCursorAnimation->_currentAnimation,
     pVVar1 != (VampireSurvivors_Graphics_FrameAnimationData *)0x0)) {
    *(float *)(pVVar1 + 0x2c) = delayMultiplier;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c5378 VampireSurvivors.Framework.Cursors.CursorIndicator$$Init

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CursorIndicator__Init
               (VampireSurvivors_Framework_Cursors_CursorIndicator *self,
               VampireSurvivors_Framework_Cursors_CursorData *cursorData,
               UnityEngine_GameObject *target,void *a3)

{
  bool bVar1;
  Array_UnityEngine_Renderer *pAVar2;
  VampireSurvivors_Framework_Cursors_CursorIndicator **ppVVar3;
  UnityEngine_SpriteRenderer *pUVar4;
  UnityEngine_Sprite *x;
  VampireSurvivors_Framework_Cursors_CursorData **ppVVar5;
  
  if ((bRam000000000864dc34 & 1) == 0) {
    init_metadata(&MI_GetComponentsInChildren_Renderer___);
    init_metadata(&Object_TypeInfo);
    bRam000000000864dc34 = 1;
  }
  pAVar2 = Component__GetComponentsInChildren_object_
                     ((UnityEngine_Component *)self,true,_MI_GetComponentsInChildren_Renderer___);
  self->_renderers = pAVar2;
  write_barrier();
  ppVVar5 = &self->Data;
  *ppVVar5 = cursorData;
  write_barrier(ppVVar5,cursorData);
  self->Target = target;
  write_barrier(&self->Target,target);
  if (*ppVVar5 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
    ppVVar3 = &(*ppVVar5)->_CursorInstanceReference;
    *ppVVar3 = self;
    write_barrier(ppVVar3,self);
    if (cursorData != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
      x = cursorData->IconSprite;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      pUVar4 = self->_IconRenderer;
      if (bVar1) {
        if (pUVar4 != (UnityEngine_SpriteRenderer *)0x0) {
          SpriteRenderer__set_sprite(pUVar4,cursorData->IconSprite,(void *)0x0);
          if (self->_IconRenderer != (UnityEngine_SpriteRenderer *)0x0) {
            Renderer__set_enabled((UnityEngine_Renderer *)self->_IconRenderer,true,(void *)0x0);
            pUVar4 = self->_QuestionMarkRenderer;
            if (pUVar4 != (UnityEngine_SpriteRenderer *)0x0) {
              bVar1 = false;
              goto LAB_072c54a8;
            }
          }
        }
      }
      else if (pUVar4 != (UnityEngine_SpriteRenderer *)0x0) {
        Renderer__set_enabled((UnityEngine_Renderer *)pUVar4,false,(void *)0x0);
        pUVar4 = self->_QuestionMarkRenderer;
        if (pUVar4 != (UnityEngine_SpriteRenderer *)0x0) {
          bVar1 = true;
LAB_072c54a8:
          Renderer__set_enabled((UnityEngine_Renderer *)pUVar4,bVar1,(void *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c54c0 VampireSurvivors.Framework.Cursors.CursorIndicator$$Despawn

void CursorIndicator__Despawn(VampireSurvivors_Framework_Cursors_CursorIndicator *self,void *a1)

{
  VampireSurvivors_Framework_Cursors_CursorIndicator **ppVVar1;
  
  if (self->Data != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
    ppVVar1 = &self->Data->_CursorInstanceReference;
    *ppVVar1 = (VampireSurvivors_Framework_Cursors_CursorIndicator *)0x0;
    write_barrier(ppVVar1,0);
    PoolableMonoBehaviour__Release((QFSW_MOP2_PoolableMonoBehaviour *)self,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c54f0 VampireSurvivors.Framework.Cursors.CursorIndicator$$SetDepth

void CursorIndicator__SetDepth
               (VampireSurvivors_Framework_Cursors_CursorIndicator *self,int depth,void *a2)

{
  UnityEngine_SpriteRenderer *spriteRenderer;
  
  if ((bRam000000000864dc35 & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864dc35 = 1;
  }
  spriteRenderer = self->_OffScreenRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  RenderingExtensions__SetDepth(spriteRenderer,depth,(void *)0x0);
  RenderingExtensions__SetDepth(self->_OffScreenCursorRenderer,depth,(void *)0x0);
  RenderingExtensions__SetDepth(self->_IconRenderer,depth + 1,(void *)0x0);
  RenderingExtensions__SetDepth(self->_QuestionMarkRenderer,depth + 1,(void *)0x0);
  return;
}


//@@ 072c558c VampireSurvivors.Framework.Cursors.CursorIndicator$$SetOffScreenAlpha

void CursorIndicator__SetOffScreenAlpha
               (VampireSurvivors_Framework_Cursors_CursorIndicator *self,float alpha,void *a2)

{
  void *extraout_x1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  
  if ((bRam000000000864dc36 & 1) == 0) {
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam000000000864dc36 = 1;
    a2 = extraout_x1;
  }
  spriteRenderer = self->_OffScreenRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    rt_class_init(RenderingExtensions_TypeInfo,a2);
  }
  RenderingExtensions__SetAlpha(spriteRenderer,alpha,(void *)0x0);
  RenderingExtensions__SetAlpha(self->_IconRenderer,alpha,(void *)0x0);
  RenderingExtensions__SetAlpha(self->_QuestionMarkRenderer,alpha,(void *)0x0);
  RenderingExtensions__SetAlpha(self->_OffScreenCursorRenderer,alpha,(void *)0x0);
  return;
}


//@@ 072c5628 VampireSurvivors.Framework.Cursors.CursorIndicator$$HasIcon

bool CursorIndicator__HasIcon(VampireSurvivors_Framework_Cursors_CursorIndicator *self,void *a1)

{
  bool bVar1;
  void *extraout_x1;
  UnityEngine_Sprite *x;
  
  if ((bRam000000000864dc37 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864dc37 = 1;
    a1 = extraout_x1;
  }
  if (self->Data != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
    x = self->Data->IconSprite;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo,a1);
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    return bVar1;
  }
  return false;
}


//@@ 072c56a0 VampireSurvivors.Framework.Cursors.CursorIndicator$$SetVisible

void CursorIndicator__SetVisible
               (VampireSurvivors_Framework_Cursors_CursorIndicator *self,bool visible,void *a2)

{
  uint uVar1;
  bool bVar2;
  UnityEngine_SpriteRenderer *pUVar3;
  Array_UnityEngine_Renderer *pAVar4;
  UnityEngine_Sprite *x;
  long lVar5;
  
  if ((bRam000000000864dc38 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864dc38 = 1;
  }
  pAVar4 = self->_renderers;
  if (pAVar4 != (Array_UnityEngine_Renderer *)0x0) {
    uVar1 = pAVar4->length;
    if (0 < (int)uVar1) {
      lVar5 = 0;
      do {
        if (uVar1 <= (uint)lVar5) {
                    /* WARNING: Subroutine does not return */
          throw_range();
        }
        if (pAVar4->items[lVar5] == (UnityEngine_Renderer *)0x0) goto LAB_072c57b8;
        Renderer__set_enabled(pAVar4->items[lVar5],visible,(void *)0x0);
        uVar1 = pAVar4->length;
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < (int)uVar1);
    }
    if ((!visible) || (self->Data == (VampireSurvivors_Framework_Cursors_CursorData *)0x0)) {
      return;
    }
    pUVar3 = self->_QuestionMarkRenderer;
    x = self->Data->IconSprite;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar2 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (pUVar3 != (UnityEngine_SpriteRenderer *)0x0) {
      Renderer__set_enabled((UnityEngine_Renderer *)pUVar3,bVar2,(void *)0x0);
      if (self->Data != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
        pUVar3 = self->_IconRenderer;
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)self->Data->IconSprite,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (pUVar3 != (UnityEngine_SpriteRenderer *)0x0) {
          Renderer__set_enabled((UnityEngine_Renderer *)pUVar3,bVar2,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_072c57b8:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072c57c0 VampireSurvivors.Framework.Cursors.CursorIndicator$$.ctor

void CursorIndicator___ctor(VampireSurvivors_Framework_Cursors_CursorIndicator *self,void *a1)

{
  PoolableMonoBehaviour___ctor((QFSW_MOP2_PoolableMonoBehaviour *)self,(void *)0x0);
  return;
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


//@@ 073a3330 Wilson.Objects.Weapons.VivispectrumWeapon$$PlayDnaCapsulePfx

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void VivispectrumWeapon__PlayDnaCapsulePfx(Wilson_Objects_Weapons_VivispectrumWeapon *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar2;
  void *self_00;
  Wilson_Objects_Weapons_VivispectrumWeapon *self_01;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  VampireSurvivors_Framework_GameManager *self_02;
  UnityEngine_ParticleSystem *x;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  VampireSurvivors_Objects_Characters_CharacterController *pVStack_50;
  
  if ((bRam000000000864e364 & 1) == 0) {
    init_metadata(&MI_Enumerator_CharacterController__Dispose__);
    init_metadata(&MI_Enumerator_CharacterController__MoveNext__);
    init_metadata(&MI_Enumerator_CharacterController__get_Current__);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_List_CharacterController__GetEnumerator__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&VivispectrumWeapon_TypeInfo);
    bRam000000000864e364 = 1;
    a1 = extraout_x1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  pVStack_50 = (VampireSurvivors_Objects_Characters_CharacterController *)0x0;
  if (self->IsProxied == false) {
    x = self->_pickupPFX;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init(Object_TypeInfo,a1);
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if ((bVar1) && (self->_isVisible != false)) {
      VivispectrumWeapon__PlayPFX(self,a1_01);
    }
  }
  else {
    self_02 = GM_TypeInfo->statics->Core;
    pVVar2 = Equipment__get_OwnerPlayer((VampireSurvivors_Objects_Equipment *)self,(void *)0x0);
    if ((self_02 == (VampireSurvivors_Framework_GameManager *)0x0) ||
       (self_00 = GameManager__GetFollowers(self_02,pVVar2,(void *)0x0), self_00 == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    pVStack_50 = pVStack_68;
    do {
      do {
        bVar1 = Enumerator_object___MoveNext
                          ((int)&uStack_60,_MI_Enumerator_CharacterController__MoveNext__);
        pVVar2 = pVStack_50;
        if (!bVar1) goto LAB_073a34f0;
        if (pVStack_50 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        bVar1 = CharacterController__get_IsProxyFollower(pVStack_50,(void *)0x0);
      } while (!bVar1);
      if (pVVar2->_weaponsManager == (VampireSurvivors_Objects_CharacterWeaponsManager *)0x0) {
                    /* WARNING: Subroutine does not return */
        throw_null();
      }
      self_01 = (Wilson_Objects_Weapons_VivispectrumWeapon *)
                CharacterWeaponsManager__GetWeaponByType
                          (pVVar2->_weaponsManager,0x13ea,false,(void *)0x0);
      if (self_01 == (Wilson_Objects_Weapons_VivispectrumWeapon *)0x0) {
LAB_073a34a4:
        self_01 = (Wilson_Objects_Weapons_VivispectrumWeapon *)0x0;
      }
      else {
        if ((byte)((VampireSurvivors_Objects_Weapons_Weapon_c *)self_01->klass)->field_0x130 <
            (byte)VivispectrumWeapon_TypeInfo->field_0x130) goto LAB_073a34a4;
        if (*(Wilson_Objects_Weapons_VivispectrumWeapon_c **)
             (*(long *)&((VampireSurvivors_Objects_Weapons_Weapon_c *)self_01->klass)->field_0xc8 +
              (ulong)(byte)VivispectrumWeapon_TypeInfo->field_0x130 * 8 + -8) !=
            VivispectrumWeapon_TypeInfo) {
          self_01 = (Wilson_Objects_Weapons_VivispectrumWeapon *)0x0;
        }
      }
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)self_01,(UnityEngine_Object *)0x0,(void *)0x0);
    } while (!bVar1);
    if (self_01 == (Wilson_Objects_Weapons_VivispectrumWeapon *)0x0) {
                    /* WARNING: Subroutine does not return */
      throw_null();
    }
    VivispectrumWeapon__PlayDnaCapsulePfx(self_01,a1_00);
LAB_073a34f0:
    Enumerator_object___Dispose((int)&uStack_60,_MI_Enumerator_CharacterController__Dispose__);
  }
  return;
}


//@@ 0744d8b0 Wilson.Objects.Items.DNACapsulePickup$$Awake

void DNACapsulePickup__Awake(Wilson_Objects_Items_DNACapsulePickup *self,void *a1)

{
  Pickup__Awake((VampireSurvivors_Objects_Pickups_Pickup *)self,(void *)0x0);
  ArcadeSprite__setScale((ArcadeSprite *)self,1.0,(Nullable_float)0x0,(void *)0x0);
  return;
}


//@@ 0744d8d8 Wilson.Objects.Items.DNACapsulePickup$$SetData

void DNACapsulePickup__SetData(Wilson_Objects_Items_DNACapsulePickup *self,int itemType,void *a2)

{
  Pickup__SetData((VampireSurvivors_Objects_Pickups_Pickup *)self,itemType,(void *)0x0);
  return;
}


//@@ 0744d8e0 Wilson.Objects.Items.DNACapsulePickup$$GetTaken

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DNACapsulePickup__GetTaken(Wilson_Objects_Items_DNACapsulePickup *self,void *a1)

{
  VampireSurvivors_Framework_SoundManager_c *pVVar1;
  void *a2;
  System_String *value;
  void *self_00;
  void *extraout_x1;
  VampireSurvivors_Framework_GameManager *pVVar2;
  VampireSurvivors_Framework_GizmoManager *self_01;
  float fVar3;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  float fStack_24;
  
  if ((bRam000000000864e923 & 1) == 0) {
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Nullable_Color___ctor__);
    init_metadata(&MI_Nullable_float___ctor__);
    init_metadata(&SoundConfig_TypeInfo);
    init_metadata(&SoundManager_TypeInfo);
    init_metadata(&STR__VFX_Vivispectrum_DNAPickup_);
    init_metadata(&STR__40K_VFX_Broncos_);
    bRam000000000864e923 = 1;
    a1 = extraout_x1;
  }
  fStack_24 = 0.0;
  if (self->DisableGet != false) {
    return;
  }
  DNACapsulePickup__TriggerVivispectrumPfx(self,a1);
  (*self->klass->vt_AddToRunPickups)(self,self->klass->mi_AddToRunPickups);
  (*self->klass->vt_SetHasSeenItem)(self,self->klass->mi_SetHasSeenItem);
  if (self->_targetPlayer != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    fStack_24 = self->_targetPlayer->VivispectrumBaseStrengthGain;
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 != (VampireSurvivors_Framework_GameManager *)0x0) {
      self_01 = pVVar2->_gizmoManager;
      value = Single__ToString(fStack_24,&fStack_24);
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      Nullable_Color____ctor
                ((Nullable_int)&uStack_38,self->_pickupValueTextColor,_MI_Nullable_Color___ctor__);
      if (self_01 != (VampireSurvivors_Framework_GizmoManager *)0x0) {
        uStack_48 = uStack_30;
        uStack_50 = uStack_38;
        uStack_40 = uStack_28;
        GizmoManager__DisplayIconOverhead
                  (self_01,_STR__VFX_Vivispectrum_DNAPickup_,value,(Nullable_int)&uStack_50,
                   self->_targetPlayer,1.0,(UnityEngine_Vector2)0x0,_STR__40K_VFX_Broncos_,
                   (void *)0x0);
        self_00 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(self_00,(void *)0x0);
        fVar3 = Random__get_value((void *)0x0);
        a2 = _MI_Nullable_float___ctor__;
        if (self_00 != (void *)0x0) {
          uStack_58 = 0;
          *(float *)((long)self_00 + 0x20) = fVar3 * 400.0;
          Nullable_float____ctor((Nullable_float)&uStack_58,1.0,a2);
          pVVar1 = SoundManager_TypeInfo;
          *(undefined8 *)((long)self_00 + 0x14) = uStack_58;
          if (*(int *)&pVVar1->field_0xe4 == 0) {
            rt_class_init();
          }
          SoundManager__PlaySound
                    (0x1f4d,self_00,0.0,10,0.0,(Nullable_int)0x0,(UnityEngine_Transform *)0x0,
                     (void *)0x0);
          Pickup__GetTaken((VampireSurvivors_Objects_Pickups_Pickup *)self,(void *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0744db08 Wilson.Objects.Items.DNACapsulePickup$$TriggerVivispectrumPfx

void DNACapsulePickup__TriggerVivispectrumPfx(Wilson_Objects_Items_DNACapsulePickup *self,void *a1)

{
  bool bVar1;
  VampireSurvivors_Objects_CharacterWeaponsManager *self_00;
  Wilson_Objects_Weapons_VivispectrumWeapon *self_01;
  
  if ((bRam000000000864e924 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    init_metadata(&VivispectrumWeapon_TypeInfo);
    bRam000000000864e924 = 1;
  }
  if ((self->_targetPlayer == (VampireSurvivors_Objects_Characters_CharacterController *)0x0) ||
     (self_00 = self->_targetPlayer->_weaponsManager,
     self_00 == (VampireSurvivors_Objects_CharacterWeaponsManager *)0x0)) goto LAB_0744dbf0;
  self_01 = (Wilson_Objects_Weapons_VivispectrumWeapon *)
            CharacterWeaponsManager__GetWeaponByType(self_00,0x13ea,false,(void *)0x0);
  if (self_01 == (Wilson_Objects_Weapons_VivispectrumWeapon *)0x0) {
LAB_0744db8c:
    self_01 = (Wilson_Objects_Weapons_VivispectrumWeapon *)0x0;
  }
  else {
    if ((byte)((VampireSurvivors_Objects_Weapons_Weapon_c *)self_01->klass)->field_0x130 <
        (byte)VivispectrumWeapon_TypeInfo->field_0x130) goto LAB_0744db8c;
    if (*(Wilson_Objects_Weapons_VivispectrumWeapon_c **)
         (*(long *)&((VampireSurvivors_Objects_Weapons_Weapon_c *)self_01->klass)->field_0xc8 +
          (ulong)(byte)VivispectrumWeapon_TypeInfo->field_0x130 * 8 + -8) !=
        VivispectrumWeapon_TypeInfo) {
      self_01 = (Wilson_Objects_Weapons_VivispectrumWeapon *)0x0;
    }
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)self_01,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  if (self_01 != (Wilson_Objects_Weapons_VivispectrumWeapon *)0x0) {
    VivispectrumWeapon__PlayDnaCapsulePfx(self_01,(void *)0x0);
    return;
  }
LAB_0744dbf0:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0744dbf4 Wilson.Objects.Items.DNACapsulePickup$$.ctor

void DNACapsulePickup___ctor(Wilson_Objects_Items_DNACapsulePickup *self,void *a1)

{
  VampireSurvivors_Objects_Pickups_Pickup_c *pVVar1;
  void *extraout_x1;
  
  if ((bRam000000000864e925 & 1) == 0) {
    init_metadata(&Pickup_TypeInfo);
    bRam000000000864e925 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = Pickup_TypeInfo;
  (self->_pickupValueTextColor).b = 1.0;
  (self->_pickupValueTextColor).a = 1.0;
  (self->_pickupValueTextColor).r = 0.0;
  (self->_pickupValueTextColor).g = 1.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
    rt_class_init(pVVar1,a1);
  }
  Pickup___ctor((VampireSurvivors_Objects_Pickups_Pickup *)self,(void *)0x0);
  return;
}


//@@ 0744ffd0 Wilson.Objects.Items.PaintPotPickup$$SpawnCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PaintPotPickup__SpawnCursor(Wilson_Objects_Items_PaintPotPickup *self,void *a1)

{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  VampireSurvivors_Framework_Cursors_CursorData *self_01;
  UnityEngine_Transform *self_02;
  Zenject_SignalBus *self_03;
  UnityEngine_GameObject *pUStack_30;
  VampireSurvivors_Framework_Cursors_CursorData *pVStack_28;
  
  if ((bRam000000000864e93e & 1) == 0) {
    init_metadata(&CursorData_TypeInfo);
    init_metadata(&MI_Fire_UISignals_SpawnOffScreenCursorSignal___);
    bRam000000000864e93e = 1;
  }
  pUStack_30 = (UnityEngine_GameObject *)0x0;
  pVStack_28 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (UnityEngine_GameObject *)0x0) {
    bVar1 = GameObject__get_activeInHierarchy(self_00,(void *)0x0);
    if (!bVar1) {
      return;
    }
    self_01 = (VampireSurvivors_Framework_Cursors_CursorData *)object_new(CursorData_TypeInfo);
    CursorData___ctor(self_01,(void *)0x0);
    if (self_01 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
      self_03 = self->_signalBus;
      self_01->CursorType = 1;
      pUStack_30 = (UnityEngine_GameObject *)0x0;
      pVStack_28 = self_01;
      write_barrier(&pVStack_28,self_01);
      self_02 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
      if (self_02 != (UnityEngine_Transform *)0x0) {
        pUStack_30 = Component__get_gameObject((UnityEngine_Component *)self_02,(void *)0x0);
        write_barrier(&pUStack_30,pUStack_30);
        if (self_03 != (Zenject_SignalBus *)0x0) {
          SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_(self_03,(int)pUStack_30,pVStack_28);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07450d04 Wilson.Objects.Items.RescuePickup$$SpawnCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RescuePickup__SpawnCursor(Wilson_Objects_Items_RescuePickup *self,void *a1)

{
  bool bVar1;
  uint uVar2;
  UnityEngine_GameObject *self_00;
  VampireSurvivors_Achievements_AchievementManager *self_01;
  VampireSurvivors_Framework_Cursors_CursorData *self_02;
  UnityEngine_Sprite *pUVar3;
  void *a1_00;
  System_String *textureName;
  VampireSurvivors_Framework_GameManager *pVVar4;
  VampireSurvivors_Objects_Characters_CharacterController *pVVar5;
  Zenject_SignalBus *self_03;
  UnityEngine_GameObject *pUStack_40;
  VampireSurvivors_Framework_Cursors_CursorData *pVStack_38;
  
  if ((bRam000000000864e94c & 1) == 0) {
    init_metadata(&CursorData_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&Object_TypeInfo);
    init_metadata(&MI_Fire_UISignals_SpawnOffScreenCursorSignal___);
    init_metadata(&SpriteManager_TypeInfo);
    bRam000000000864e94c = 1;
  }
  pUStack_40 = (UnityEngine_GameObject *)0x0;
  pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (UnityEngine_GameObject *)0x0) {
    bVar1 = GameObject__get_activeInHierarchy(self_00,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if ((self->CharType != 0x138b) && (self->CharType != 0x13f4)) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == (VampireSurvivors_Framework_GameManager *)0x0) ||
         (self_01 = pVVar4->_achievementManager,
         self_01 == (VampireSurvivors_Achievements_AchievementManager *)0x0)) goto LAB_07450f3c;
      bVar1 = AchievementManager__HasDetailedMapForSilo(self_01,(void *)0x0);
      if (!bVar1) {
        bVar1 = PickupGuarded__AnyGuardsAlive
                          ((VampireSurvivors_Objects_Items_PickupGuarded *)self,(void *)0x0);
        if (bVar1) {
          return;
        }
        pVVar5 = self->Character;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar5,(UnityEngine_Object *)0x0,
                                    (void *)0x0);
        if (bVar1) {
          return;
        }
      }
    }
    self_02 = (VampireSurvivors_Framework_Cursors_CursorData *)object_new(CursorData_TypeInfo);
    CursorData___ctor(self_02,(void *)0x0);
    if (self_02 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
      pVVar5 = self->Character;
      self_02->CursorType = 1;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar5,(UnityEngine_Object *)0x0,(void *)0x0);
      if ((bVar1) &&
         (bVar1 = PickupGuarded__AnyGuardsAlive
                            ((VampireSurvivors_Objects_Items_PickupGuarded *)self,(void *)0x0),
         !bVar1)) {
        uVar2 = RescuePickup__GetMapIcon(self,a1_00);
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        pUVar3 = SpriteManager__GetSprite
                           ((System_String *)(ulong)uVar2,textureName,true,(void *)0x0);
        self_02->IconSprite = pUVar3;
        write_barrier(&self_02->IconSprite,pUVar3);
        self_02->OnScreenPointAt = true;
      }
      self_03 = self->_signalBus;
      pUStack_40 = (UnityEngine_GameObject *)0x0;
      pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
      pUStack_40 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
      write_barrier(&pUStack_40,pUStack_40);
      pVStack_38 = self_02;
      write_barrier(&pVStack_38,self_02);
      if (self_03 != (Zenject_SignalBus *)0x0) {
        SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_(self_03,(int)pUStack_40,pVStack_38);
        return;
      }
    }
  }
LAB_07450f3c:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074abfdc VampireSurvivors.OffScreenCursorUI$$Construct

void OffScreenCursorUI__Construct
               (VampireSurvivors_OffScreenCursorUI *self,Zenject_SignalBus *signal,
               VampireSurvivors_Framework_GameManager *gameManager,
               VampireSurvivors_Data_DataManager *data,
               VampireSurvivors_Objects_PlayerOptions *player,void *a5)

{
  self->_signalBus = signal;
  write_barrier();
  self->_gameManager = gameManager;
  write_barrier(&self->_gameManager,gameManager);
  self->_data = data;
  write_barrier(&self->_data,data);
  self->_playerOptions = player;
  write_barrier(&self->_playerOptions,player);
  return;
}


//@@ 074ac03c VampireSurvivors.OffScreenCursorUI$$Start

void OffScreenCursorUI__Start(VampireSurvivors_OffScreenCursorUI *self,void *a1)

{
  int iVar1;
  int iVar2;
  UnityEngine_Camera *pUVar3;
  void *routine;
  void *a1_00;
  float fVar4;
  
  pUVar3 = Camera__get_main((void *)0x0);
  self->_cam = pUVar3;
  write_barrier();
  iVar1 = Screen__get_width((void *)0x0);
  iVar2 = Screen__get_height((void *)0x0);
  fVar4 = self->_ScreenBoundsOffset;
  (self->_screenCenter).z = 0.0;
  (self->_screenCenter).x = (float)iVar1 / 2.0;
  (self->_screenCenter).y = (float)iVar2 / 2.0;
  (self->_screenBounds).x = ((float)iVar1 / 2.0) * fVar4;
  (self->_screenBounds).y = ((float)iVar2 / 2.0) * fVar4;
  (self->_screenBounds).z = fVar4 * 0.0;
  routine = OffScreenCursorUI__DoLateUpdate(self,a1_00);
  MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour *)self,routine,(void *)0x0);
  return;
}


//@@ 074ac0c0 VampireSurvivors.OffScreenCursorUI$$DoLateUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * OffScreenCursorUI__DoLateUpdate(VampireSurvivors_OffScreenCursorUI *self,void *a1)

{
  void *self_00;
  void *extraout_x1;
  
  if ((bRam000000000864ec32 & 1) == 0) {
    init_metadata(&_DoLateUpdate_d__15_TypeInfo);
    bRam000000000864ec32 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(__DoLateUpdate_d__15_TypeInfo,a1);
  Object___ctor(self_00,(void *)0x0);
  *(undefined4 *)((long)self_00 + 0x10) = 0;
  *(undefined8 *)((long)self_00 + 0x20) = self;
  write_barrier((undefined8 *)((long)self_00 + 0x20),self);
  return self_00;
}


//@@ 074ac12c VampireSurvivors.OffScreenCursorUI$$OnDestroy

void OffScreenCursorUI__OnDestroy(VampireSurvivors_OffScreenCursorUI *self,void *a1)

{
  return;
}


//@@ 074ac130 VampireSurvivors.OffScreenCursorUI$$GetArrowIndicatorPositionAndAngle

void OffScreenCursorUI__GetArrowIndicatorPositionAndAngle
               (UnityEngine_Vector3 *screenPosition,void *angle,UnityEngine_Vector3 screenCentre,
               UnityEngine_Vector3 screenBounds,void *a4)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = screenBounds.y;
  fVar4 = screenPosition->z - screenCentre.z;
  fVar3 = screenPosition->x - screenCentre.x;
  fVar1 = screenPosition->y - screenCentre.y;
  screenPosition->z = fVar4;
  screenPosition->x = fVar3;
  screenPosition->y = fVar1;
  if (fVar4 < 0.0) {
    screenPosition->x = -fVar3;
    screenPosition->y = -fVar1;
    screenPosition->z = -fVar4;
  }
  uVar2 = func_0x07bc5d20();
  *(undefined4 *)angle = uVar2;
  fVar3 = (float)func_0x07bc5d90();
  screenPosition->z = 0.0;
  fVar1 = screenBounds.x;
  if (screenPosition->x <= 0.0) {
    fVar1 = -screenBounds.x;
  }
  fVar5 = fVar1 * fVar3;
  screenPosition->x = fVar1;
  screenPosition->y = fVar5;
  fVar4 = fVar6;
  if ((fVar6 < fVar5) || (fVar4 = -fVar6, fVar5 < -fVar6)) {
    fVar5 = fVar4;
    fVar1 = fVar5 / fVar3;
    screenPosition->z = 0.0;
    screenPosition->x = fVar1;
    screenPosition->y = fVar5;
  }
  screenPosition->x = screenCentre.x + fVar1;
  screenPosition->y = screenCentre.y + fVar5;
  screenPosition->z = screenCentre.z + 0.0;
  return;
}


//@@ 074ac214 VampireSurvivors.OffScreenCursorUI.<DoLateUpdate>d__15$$.ctor

void _DoLateUpdate_d__15___ctor(void *self,int __1__state,void *a2)

{
  Object___ctor(self,(void *)0x0);
  *(int *)((long)self + 0x10) = __1__state;
  return;
}


//@@ 074ac23c VampireSurvivors.OffScreenCursorUI$$CheckIfInScreenBounds

bool OffScreenCursorUI__CheckIfInScreenBounds
               (VampireSurvivors_OffScreenCursorUI *self,UnityEngine_Vector2 pos,void *a2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Rect UVar6;
  
  fVar4 = pos.y;
  if (self->_CanvasRect != (UnityEngine_RectTransform *)0x0) {
    UVar6 = RectTransform__get_rect(self->_CanvasRect,(void *)0x0);
    fVar5 = UVar6.m_YMin;
    bVar2 = false;
    if (UVar6.m_XMin <= pos.x) {
      bVar1 = true;
      bVar3 = false;
      if (pos.x < UVar6.m_XMin + UVar6.m_Width) {
        bVar1 = false;
        bVar3 = true;
        if (!NAN(fVar4) && !NAN(fVar5)) {
          bVar1 = fVar4 < fVar5;
          bVar3 = false;
        }
      }
      if (bVar1 == bVar3) {
        bVar2 = fVar4 < fVar5 + UVar6.m_Height;
      }
    }
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074ac294 VampireSurvivors.OffScreenCursorUI$$SpawnCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void OffScreenCursorUI__SpawnCursor(VampireSurvivors_OffScreenCursorUI *self,int sig,void *a2)

{
  UnityEngine_Transform *parent;
  VampireSurvivors_UI_OffScreenCursor *self_00;
  UnityEngine_GameObject *pUVar1;
  
  if ((bRam000000000864ec33 & 1) == 0) {
    init_metadata(&MI_Dictionary_GameObject__OffScreenCursor__Add__);
    init_metadata(&MI_GetComponent_OffScreenCursor___);
    init_metadata(&MI_Instantiate_GameObject___);
    init_metadata(&Object_TypeInfo);
    bRam000000000864ec33 = 1;
  }
  pUVar1 = self->_CursorPrefab;
  parent = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo);
  }
  pUVar1 = Object__Instantiate_object_(pUVar1,parent,_MI_Instantiate_GameObject___);
  if ((pUVar1 != (UnityEngine_GameObject *)0x0) &&
     (self_00 = GameObject__GetComponent_object_(pUVar1,_MI_GetComponent_OffScreenCursor___),
     self_00 != (VampireSurvivors_UI_OffScreenCursor *)0x0)) {
    OffScreenCursor__Init(self_00,a2,(UnityEngine_GameObject *)(ulong)(uint)sig,(void *)0x0);
    if (self->_spawnedCursors != (void *)0x0) {
      Dictionary_object__object___Add
                (self->_spawnedCursors,(UnityEngine_GameObject *)(ulong)(uint)sig,self_00,
                 _MI_Dictionary_GameObject__OffScreenCursor__Add__);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074ac39c VampireSurvivors.OffScreenCursorUI$$RemoveCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void OffScreenCursorUI__RemoveCursor(VampireSurvivors_OffScreenCursorUI *self,int sig,void *a2)

{
  bool bVar1;
  UnityEngine_Component *self_00;
  UnityEngine_GameObject *obj;
  void *key;
  
  key = (void *)(ulong)(uint)sig;
  if ((bRam000000000864ec34 & 1) == 0) {
    init_metadata(&MI_Dictionary_GameObject__OffScreenCursor__ContainsKey__);
    init_metadata(&MI_Dictionary_GameObject__OffScreenCursor__Remove__);
    init_metadata(&MI_Dictionary_GameObject__OffScreenCursor__get_Item__);
    init_metadata(&Object_TypeInfo);
    bRam000000000864ec34 = 1;
  }
  if (self->_spawnedCursors != (void *)0x0) {
    bVar1 = Dictionary_object__object___ContainsKey
                      (self->_spawnedCursors,key,
                       _MI_Dictionary_GameObject__OffScreenCursor__ContainsKey__);
    if (!bVar1) {
      return;
    }
    if ((self->_spawnedCursors != (void *)0x0) &&
       (self_00 = Dictionary_object__object___get_Item
                            (self->_spawnedCursors,key,
                             _MI_Dictionary_GameObject__OffScreenCursor__get_Item__),
       self_00 != (UnityEngine_Component *)0x0)) {
      obj = Component__get_gameObject(self_00,(void *)0x0);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        rt_class_init(Object_TypeInfo);
      }
      Object__Destroy((UnityEngine_Object *)obj,(void *)0x0);
      if (self->_spawnedCursors != (void *)0x0) {
        Dictionary_object__object___Remove
                  (self->_spawnedCursors,key,_MI_Dictionary_GameObject__OffScreenCursor__Remove__);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074ac498 VampireSurvivors.OffScreenCursorUI$$PositionNearScreenEdge

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void OffScreenCursorUI__PositionNearScreenEdge
               (VampireSurvivors_OffScreenCursorUI *self,
               VampireSurvivors_UI_OffScreenCursor *offScreenCursor,UnityEngine_Vector3 screenPos,
               void *a3)

{
  undefined1 auVar1 [12];
  UnityEngine_Vector2 screenPoint;
  UnityEngine_RectTransform *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Camera *cam;
  UnityEngine_RectTransform *rect;
  UnityEngine_Quaternion value;
  UnityEngine_Vector2 UStack_48;
  float fStack_40;
  UnityEngine_Vector3 UStack_3c;
  
  UStack_3c.z = screenPos.z;
  UStack_3c.y = screenPos.y;
  UStack_3c.x = screenPos.x;
  if ((bRam000000000864ec35 & 1) == 0) {
    init_metadata(&MI_GetComponent_RectTransform___);
    init_metadata(&RectTransformUtility_TypeInfo);
    bRam000000000864ec35 = 1;
  }
  fStack_40 = 0.0;
  UStack_48.x = 0.0;
  UStack_48.y = 0.0;
  if (offScreenCursor != (VampireSurvivors_UI_OffScreenCursor *)0x0) {
    self_00 = Component__GetComponent_object_
                        ((UnityEngine_Component *)offScreenCursor,_MI_GetComponent_RectTransform___)
    ;
    fStack_40 = -3.4028235e+38;
    OffScreenCursorUI__GetArrowIndicatorPositionAndAngle
              (&UStack_3c,&fStack_40,self->_screenCenter,self->_screenBounds,a3);
    screenPoint.y = UStack_3c.y;
    screenPoint.x = UStack_3c.x;
    rect = self->_CanvasRect;
    cam = self->_cam;
    if (*(int *)&RectTransformUtility_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    RectTransformUtility__ScreenPointToLocalPointInRectangle
              (rect,screenPoint,cam,&UStack_48,(void *)0x0);
    if (self_00 != (UnityEngine_RectTransform *)0x0) {
      RectTransform__set_anchoredPosition(self_00,UStack_48,(void *)0x0);
      self_01 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0);
      auVar1._4_8_ = 0;
      auVar1._0_4_ = fStack_40 * 57.29578 * 0.017453292;
      value = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),(void *)0x0);
      if (self_01 != (UnityEngine_Transform *)0x0) {
        Transform__set_rotation(self_01,value,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074ac5e0 VampireSurvivors.OffScreenCursorUI$$PointAtTarget

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void OffScreenCursorUI__PointAtTarget
               (VampireSurvivors_OffScreenCursorUI *self,
               VampireSurvivors_UI_OffScreenCursor *offScreenCursor,UnityEngine_Vector3 screenPos,
               void *a3)

{
  UnityEngine_RectTransform *self_00;
  UnityEngine_Transform *self_01;
  UnityEngine_Camera *cam;
  UnityEngine_RectTransform *rect;
  UnityEngine_Vector2 value;
  UnityEngine_Quaternion value_00;
  UnityEngine_Vector2 UStack_38;
  
  if ((bRam000000000864ec36 & 1) == 0) {
    init_metadata(screenPos.x,screenPos.y,screenPos.z,&MI_GetComponent_RectTransform___);
    init_metadata(&RectTransformUtility_TypeInfo);
    bRam000000000864ec36 = 1;
  }
  UStack_38.x = 0.0;
  UStack_38.y = 0.0;
  if (offScreenCursor != (VampireSurvivors_UI_OffScreenCursor *)0x0) {
    self_00 = Component__GetComponent_object_
                        ((UnityEngine_Component *)offScreenCursor,_MI_GetComponent_RectTransform___)
    ;
    rect = self->_CanvasRect;
    cam = self->_cam;
    if (*(int *)&RectTransformUtility_TypeInfo->field_0xe4 == 0) {
      rt_class_init(RectTransformUtility_TypeInfo);
    }
    RectTransformUtility__ScreenPointToLocalPointInRectangle
              (rect,screenPos._0_8_,cam,&UStack_38,(void *)0x0);
    value.y = UStack_38.y + 72.0;
    UStack_38.y = value.y;
    if (self_00 != (UnityEngine_RectTransform *)0x0) {
      value.x = UStack_38.x;
      RectTransform__set_anchoredPosition(self_00,value,(void *)0x0);
      self_01 = Component__get_transform((UnityEngine_Component *)self_00,(void *)0x0);
      value_00 = Quaternion__Internal_FromEulerRad
                           ((UnityEngine_Vector3)(ZEXT412(0xbfc90fdb) << 0x40),(void *)0x0);
      if (self_01 != (UnityEngine_Transform *)0x0) {
        Transform__set_rotation(self_01,value_00,(void *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 074ac704 VampireSurvivors.OffScreenCursorUI$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void OffScreenCursorUI___ctor(VampireSurvivors_OffScreenCursorUI *self,void *a1)

{
  undefined8 uVar1;
  void *self_00;
  void *extraout_x1;
  
  if ((bRam000000000864ec37 & 1) == 0) {
    init_metadata(&MI_Dictionary_GameObject__OffScreenCursor___ctor__);
    init_metadata(&Dictionary_GameObject__OffScreenCursor__TypeInfo);
    bRam000000000864ec37 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _Dictionary_GameObject__OffScreenCursor__TypeInfo;
  self->_ScreenBoundsOffset = 0.9;
  self_00 = (void *)object_new(uVar1,a1);
  Dictionary_object__object____ctor(self_00,_MI_Dictionary_GameObject__OffScreenCursor___ctor__);
  self->_spawnedCursors = self_00;
  write_barrier(&self->_spawnedCursors,self_00);
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,(void *)0x0);
  return;
}


//@@ 074ac798 VampireSurvivors.OffScreenCursorUI.<DoLateUpdate>d__15$$System.IDisposable.Dispose

void _DoLateUpdate_d__15__System_IDisposable_Dispose(void *self,void *a1)

{
  return;
}


//@@ 074ac79c VampireSurvivors.OffScreenCursorUI.<DoLateUpdate>d__15$$MoveNext

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool _DoLateUpdate_d__15__MoveNext(void *self,void *a1)

{
  VampireSurvivors_UI_OffScreenCursor *offScreenCursor;
  bool bVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_WaitForEndOfFrame *self_01;
  undefined8 uVar3;
  void *a2;
  UnityEngine_Vector2 *localPoint;
  void *a3;
  VampireSurvivors_OffScreenCursorUI *self_02;
  UnityEngine_Camera *pUVar4;
  UnityEngine_RectTransform *rect;
  UnityEngine_Vector3 UVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  UnityEngine_Vector2 UStack_b8;
  VampireSurvivors_UI_OffScreenCursor *pVStack_b0;
  UnityEngine_GameObject *pUStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  auVar6._8_8_ = a1;
  auVar6._0_8_ = self;
  if ((bRam000000000864ec38 & 1) == 0) {
    init_metadata(&MI_Dictionary_GameObject__OffScreenCursor__GetEnumerator__);
    init_metadata(&MI_Enumerator_GameObject__OffScreenCursor__Dispose__);
    init_metadata(&MI_Enumerator_GameObject__OffScreenCursor__MoveNext__);
    init_metadata(&MI_Enumerator_GameObject__OffScreenCursor__get_Current__);
    init_metadata(&MI_KeyValuePair_GameObject__OffScreenCursor__Deconstruct__);
    init_metadata(&RectTransformUtility_TypeInfo);
    auVar6 = init_metadata(&WaitForEndOfFrame_TypeInfo);
    bRam000000000864ec38 = 1;
  }
  uVar3 = auVar6._0_8_;
  uStack_70 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  pVStack_b0 = (VampireSurvivors_UI_OffScreenCursor *)0x0;
  pUStack_a8 = (UnityEngine_GameObject *)0x0;
  UStack_b8.x = 0.0;
  UStack_b8.y = 0.0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  if (*(int *)((long)self + 0x10) != 1) {
    if (*(int *)((long)self + 0x10) != 0) {
      return false;
    }
    *(undefined4 *)((long)self + 0x10) = 0xffffffff;
LAB_074aca30:
    self_01 = (UnityEngine_WaitForEndOfFrame *)object_new(WaitForEndOfFrame_TypeInfo);
    WaitForEndOfFrame___ctor(self_01,(void *)0x0);
    *(undefined8 *)((long)self + 0x18) = self_01;
    write_barrier((undefined8 *)((long)self + 0x18),self_01);
    *(undefined4 *)((long)self + 0x10) = 1;
    return true;
  }
  self_02 = *(VampireSurvivors_OffScreenCursorUI **)((long)self + 0x20);
  *(undefined4 *)((long)self + 0x10) = 0xffffffff;
  if (self_02 != (VampireSurvivors_OffScreenCursorUI *)0x0) {
    uVar3 = 0;
    if (self_02->_spawnedCursors != (void *)0x0) {
      Dictionary_object__object___GetEnumerator
                (self_02->_spawnedCursors,
                 _MI_Dictionary_GameObject__OffScreenCursor__GetEnumerator__);
      uStack_88 = uStack_d8;
      uStack_90 = uStack_e0;
      uStack_78 = uStack_c8;
      uStack_80 = uStack_d0;
      uStack_70 = uStack_c0;
      while (bVar1 = Enumerator_object__object___MoveNext
                               ((int)&uStack_90,
                                _MI_Enumerator_GameObject__OffScreenCursor__MoveNext__), bVar1) {
        uStack_98 = uStack_78;
        uStack_a0 = uStack_80;
        KeyValuePair_object__object___Deconstruct
                  ((int)&uStack_a0,&pUStack_a8,&pVStack_b0,
                   _MI_KeyValuePair_GameObject__OffScreenCursor__Deconstruct__);
        offScreenCursor = pVStack_b0;
        if (pUStack_a8 == (UnityEngine_GameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        pUVar4 = self_02->_cam;
        self_00 = GameObject__get_transform(pUStack_a8,(void *)0x0);
        if (self_00 == (UnityEngine_Transform *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        UVar5 = Transform__get_position(self_00,(void *)0x0);
        if (pUVar4 == (UnityEngine_Camera *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        UVar5 = Camera__WorldToScreenPoint(pUVar4,UVar5,(void *)0x0);
        rect = self_02->_CanvasRect;
        pUVar4 = self_02->_cam;
        if (*(int *)&RectTransformUtility_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        localPoint = &UStack_b8;
        RectTransformUtility__ScreenPointToLocalPointInRectangle
                  (rect,UVar5._0_8_,pUVar4,localPoint,(void *)0x0);
        bVar1 = OffScreenCursorUI__CheckIfInScreenBounds(self_02,UStack_b8,a2);
        if (offScreenCursor == (VampireSurvivors_UI_OffScreenCursor *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        if (offScreenCursor->Data == (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
                    /* WARNING: Subroutine does not return */
          throw_null();
        }
        if (offScreenCursor->Data->OnScreenPointAt == false) {
          if (bVar1) {
            pUVar2 = Component__get_gameObject((UnityEngine_Component *)offScreenCursor,(void *)0x0)
            ;
            if (pUVar2 == (UnityEngine_GameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            GameObject__SetActive(pUVar2,false,(void *)0x0);
          }
          else {
            pUVar2 = Component__get_gameObject((UnityEngine_Component *)offScreenCursor,(void *)0x0)
            ;
            if (pUVar2 == (UnityEngine_GameObject *)0x0) {
                    /* WARNING: Subroutine does not return */
              throw_null();
            }
            a3 = (void *)0x0;
            GameObject__SetActive(pUVar2,true,(void *)0x0);
            OffScreenCursorUI__PositionNearScreenEdge(self_02,offScreenCursor,UVar5,a3);
          }
        }
        else if (bVar1) {
          OffScreenCursorUI__PointAtTarget(self_02,offScreenCursor,UVar5,localPoint);
        }
        else {
          OffScreenCursorUI__PositionNearScreenEdge(self_02,offScreenCursor,UVar5,localPoint);
        }
      }
      Enumerator_object__object___Dispose
                ((int)&uStack_90,_MI_Enumerator_GameObject__OffScreenCursor__Dispose__);
      goto LAB_074aca30;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null(uVar3,auVar6._8_8_);
}


//@@ 074acb50 VampireSurvivors.OffScreenCursorUI.<DoLateUpdate>d__15$$System.Collections.Generic.IEnumerator<System.Object>.get_Current

void * _DoLateUpdate_d__15__System_Collections_Generic_IEnumerator_System_Object__get_Current
                 (void *self,void *a1)

{
  return *(void **)((long)self + 0x18);
}


//@@ 074acb58 VampireSurvivors.OffScreenCursorUI.<DoLateUpdate>d__15$$System.Collections.IEnumerator.Reset

void _DoLateUpdate_d__15__System_Collections_IEnumerator_Reset(void *self,void *a1)

{
  System_NotSupportedException *self_00;
  undefined8 uVar1;
  
  init_method_metadata(&NotSupportedException_TypeInfo);
  self_00 = (System_NotSupportedException *)object_new();
  NotSupportedException___ctor(self_00,(void *)0x0);
  uVar1 = init_method_metadata(&MI__DoLateUpdate_d__15_System_Collections_IEnumerator_Reset__);
                    /* WARNING: Subroutine does not return */
  throw_exc(self_00,uVar1);
}


//@@ 074acb90 VampireSurvivors.OffScreenCursorUI.<DoLateUpdate>d__15$$System.Collections.IEnumerator.get_Current

void * _DoLateUpdate_d__15__System_Collections_IEnumerator_get_Current(void *self,void *a1)

{
  return *(void **)((long)self + 0x18);
}


//@@ 075b7fc8 VampireSurvivors.UI.OffScreenCursor$$get_Data

VampireSurvivors_Framework_Cursors_CursorData *
OffScreenCursor__get_Data(VampireSurvivors_UI_OffScreenCursor *self,void *a1)

{
  return self->Data;
}


//@@ 075b7fd0 VampireSurvivors.UI.OffScreenCursor$$set_Data

void OffScreenCursor__set_Data
               (VampireSurvivors_UI_OffScreenCursor *self,
               VampireSurvivors_Framework_Cursors_CursorData *value,void *a2)

{
  self->Data = value;
  write_barrier();
  return;
}


//@@ 075b7fd8 VampireSurvivors.UI.OffScreenCursor$$Update

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void OffScreenCursor__Update(VampireSurvivors_UI_OffScreenCursor *self,void *a1)

{
  UnityEngine_Transform *self_00;
  
  if (self->_IconRenderer != (UnityEngine_UIElements_Image *)0x0) {
    self_00 = Component__get_transform((UnityEngine_Component *)self->_IconRenderer,(void *)0x0);
    if (cRam000000000862ed10 == '\0') {
      init_metadata(&Vector3_TypeInfo);
      cRam000000000862ed10 = '\x01';
    }
    if (self_00 != (UnityEngine_Transform *)0x0) {
      Transform__set_eulerAngles
                (self_00,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),(void *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075b8048 VampireSurvivors.UI.OffScreenCursor$$Init

void OffScreenCursor__Init
               (VampireSurvivors_UI_OffScreenCursor *self,
               VampireSurvivors_Framework_Cursors_CursorData *cursorData,
               UnityEngine_GameObject *target,void *a3)

{
  bool value;
  UnityEngine_GameObject *self_00;
  UnityEngine_Sprite *exists;
  
  if ((bRam000000000864f480 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    bRam000000000864f480 = 1;
  }
  self->Data = cursorData;
  write_barrier(&self->Data,cursorData);
  if ((self->_IconRenderer != (UnityEngine_UIElements_Image *)0x0) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_IconRenderer,(void *)0x0),
     cursorData != (VampireSurvivors_Framework_Cursors_CursorData *)0x0)) {
    exists = cursorData->IconSprite;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    value = Object__op_Implicit((UnityEngine_Object *)exists,(void *)0x0);
    if (self_00 != (UnityEngine_GameObject *)0x0) {
      GameObject__SetActive(self_00,value,(void *)0x0);
      if (self->_IconRenderer != (UnityEngine_UIElements_Image *)0x0) {
        Image__set_sprite((UnityEngine_UI_Image *)self->_IconRenderer,cursorData->IconSprite,
                          (void *)0x0);
        self->_Target = target;
        write_barrier(&self->_Target,target);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 075b811c VampireSurvivors.UI.OffScreenCursor$$InitAnimation

void OffScreenCursor__InitAnimation
               (VampireSurvivors_UI_OffScreenCursor *self,
               VampireSurvivors_Framework_Cursors_CursorData *cursorData,void *a2)

{
  return;
}


//@@ 075b8120 VampireSurvivors.UI.OffScreenCursor$$.ctor

void OffScreenCursor___ctor(VampireSurvivors_UI_OffScreenCursor *self,void *a1)

{
  MonoBehaviour___ctor((UnityEngine_MonoBehaviour *)self,(void *)0x0);
  return;
}


//@@ 07951a98 VampireSurvivors.Objects.Items.PickupCoffin$$SpawnCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PickupCoffin__SpawnCursor(VampireSurvivors_Objects_Items_PickupCoffin *self,void *a1)

{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  VampireSurvivors_Framework_Cursors_CursorData *self_01;
  UnityEngine_Sprite *pUVar3;
  Zenject_SignalBus *self_02;
  UnityEngine_GameObject *pUStack_40;
  VampireSurvivors_Framework_Cursors_CursorData *pVStack_38;
  
  if ((bRam0000000008650c5c & 1) == 0) {
    init_metadata(&CursorData_TypeInfo);
    init_metadata(&MI_Fire_UISignals_SpawnOffScreenCursorSignal___);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&STR__Coff_);
    init_metadata(&STR__UI_);
    bRam0000000008650c5c = 1;
  }
  pUStack_40 = (UnityEngine_GameObject *)0x0;
  pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (UnityEngine_GameObject *)0x0) {
    bVar1 = GameObject__get_activeInHierarchy(self_00,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if ((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
       pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
      if (pVVar2->ShowPickups == false) {
        return;
      }
      self_01 = (VampireSurvivors_Framework_Cursors_CursorData *)object_new(CursorData_TypeInfo);
      CursorData___ctor(self_01,(void *)0x0);
      if (self_01 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
        self_01->CursorType = 1;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        pUVar3 = SpriteManager__GetSprite(_STR__Coff_,_STR__UI_,true,(void *)0x0);
        self_01->IconSprite = pUVar3;
        write_barrier();
        self_02 = self->_signalBus;
        pUStack_40 = (UnityEngine_GameObject *)0x0;
        pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
        pUStack_40 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
        write_barrier(&pUStack_40,pUStack_40);
        pVStack_38 = self_01;
        write_barrier(&pVStack_38,self_01);
        if (self_02 != (Zenject_SignalBus *)0x0) {
          SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_(self_02,(int)pUStack_40,pVStack_38);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07952e4c VampireSurvivors.Objects.Items.PickupCoffinEmpty$$SpawnCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PickupCoffinEmpty__SpawnCursor(VampireSurvivors_Objects_Items_PickupCoffinEmpty *self,void *a1)

{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  VampireSurvivors_Framework_Cursors_CursorData *self_01;
  UnityEngine_Sprite *pUVar3;
  Zenject_SignalBus *self_02;
  UnityEngine_GameObject *pUStack_40;
  VampireSurvivors_Framework_Cursors_CursorData *pVStack_38;
  
  if ((bRam0000000008650c67 & 1) == 0) {
    init_metadata(&CursorData_TypeInfo);
    init_metadata(&MI_Fire_UISignals_SpawnOffScreenCursorSignal___);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&STR__Coff_);
    init_metadata(&STR__UI_);
    bRam0000000008650c67 = 1;
  }
  pUStack_40 = (UnityEngine_GameObject *)0x0;
  pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (UnityEngine_GameObject *)0x0) {
    bVar1 = GameObject__get_activeInHierarchy(self_00,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if ((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
       pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
      if (pVVar2->ShowPickups == false) {
        return;
      }
      self_01 = (VampireSurvivors_Framework_Cursors_CursorData *)object_new(CursorData_TypeInfo);
      CursorData___ctor(self_01,(void *)0x0);
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      pUVar3 = SpriteManager__GetSprite(_STR__Coff_,_STR__UI_,true,(void *)0x0);
      if (self_01 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
        self_01->IconSprite = pUVar3;
        write_barrier();
        self_02 = self->_signalBus;
        pUStack_40 = (UnityEngine_GameObject *)0x0;
        pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
        pUStack_40 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
        write_barrier(&pUStack_40,pUStack_40);
        pVStack_38 = self_01;
        write_barrier(&pVStack_38,self_01);
        if (self_02 != (Zenject_SignalBus *)0x0) {
          SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_(self_02,(int)pUStack_40,pVStack_38);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07956488 VampireSurvivors.Objects.Items.PickupCustomMerchant$$SpawnCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PickupCustomMerchant__SpawnCursor
               (VampireSurvivors_Objects_Items_PickupCustomMerchant *self,void *a1)

{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  VampireSurvivors_Achievements_AchievementManager *self_01;
  VampireSurvivors_Framework_Cursors_CursorData *self_02;
  UnityEngine_Sprite *pUVar3;
  void *a1_00;
  VampireSurvivors_Framework_GameManager *pVVar4;
  Zenject_SignalBus *self_03;
  UnityEngine_GameObject *pUStack_40;
  VampireSurvivors_Framework_Cursors_CursorData *pVStack_38;
  
  if ((bRam0000000008650c87 & 1) == 0) {
    init_metadata(&CursorData_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Fire_UISignals_SpawnOffScreenCursorSignal___);
    bRam0000000008650c87 = 1;
  }
  pUStack_40 = (UnityEngine_GameObject *)0x0;
  pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (UnityEngine_GameObject *)0x0) {
    bVar1 = GameObject__get_activeInHierarchy(self_00,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if ((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
       pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
      if (pVVar2->ShowPickups == false) {
        return;
      }
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (self_01 = pVVar4->_achievementManager,
         self_01 != (VampireSurvivors_Achievements_AchievementManager *)0x0)) {
        bVar1 = AchievementManager__HasDetailedMapForSilo(self_01,(void *)0x0);
        if (!bVar1) {
          return;
        }
        self_02 = (VampireSurvivors_Framework_Cursors_CursorData *)object_new(CursorData_TypeInfo);
        CursorData___ctor(self_02,(void *)0x0);
        pUVar3 = PickupCustomMerchant__GetCustomMerchantCursorSprite(self,a1_00);
        if (self_02 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
          self_02->IconSprite = pUVar3;
          write_barrier();
          self_03 = self->_signalBus;
          pUStack_40 = (UnityEngine_GameObject *)0x0;
          pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
          pUStack_40 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
          write_barrier(&pUStack_40,pUStack_40);
          pVStack_38 = self_02;
          write_barrier(&pVStack_38,self_02);
          if (self_03 != (Zenject_SignalBus *)0x0) {
            SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_
                      (self_03,(int)pUStack_40,pVStack_38);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0795abb4 VampireSurvivors.Objects.Items.PickupGoldenEgg$$SpawnCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PickupGoldenEgg__SpawnCursor(VampireSurvivors_Objects_Items_PickupGoldenEgg *self,void *a1)

{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  VampireSurvivors_Achievements_AchievementManager *self_01;
  VampireSurvivors_Framework_Cursors_CursorData *self_02;
  VampireSurvivors_Objects_Items_PickupGoldenEgg *self_03;
  VampireSurvivors_Objects_Items_PickupGoldenEgg *self_04;
  System_String *textureName;
  UnityEngine_Sprite *pUVar3;
  void *a1_00;
  void *a1_01;
  VampireSurvivors_Framework_GameManager *pVVar4;
  Zenject_SignalBus *self_05;
  UnityEngine_GameObject *pUStack_40;
  VampireSurvivors_Framework_Cursors_CursorData *pVStack_38;
  
  if ((bRam0000000008650c9a & 1) == 0) {
    init_metadata(&CursorData_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Fire_UISignals_SpawnOffScreenCursorSignal___);
    init_metadata(&SpriteManager_TypeInfo);
    bRam0000000008650c9a = 1;
  }
  pUStack_40 = (UnityEngine_GameObject *)0x0;
  pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (UnityEngine_GameObject *)0x0) {
    bVar1 = GameObject__get_activeInHierarchy(self_00,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if ((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
       pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
      if (pVVar2->ShowPickups == false) {
        return;
      }
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (self_01 = pVVar4->_achievementManager,
         self_01 != (VampireSurvivors_Achievements_AchievementManager *)0x0)) {
        bVar1 = AchievementManager__HasDetailedMapForSilo(self_01,(void *)0x0);
        if (!bVar1) {
          return;
        }
        self_02 = (VampireSurvivors_Framework_Cursors_CursorData *)object_new(CursorData_TypeInfo);
        CursorData___ctor(self_02,(void *)0x0);
        self_04 = (VampireSurvivors_Objects_Items_PickupGoldenEgg *)
                  PickupGoldenEgg__get_BaseSprite(self_03,a1_00);
        textureName = PickupGoldenEgg__get_SiloTexture(self_04,a1_01);
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init(SpriteManager_TypeInfo);
        }
        pUVar3 = SpriteManager__GetSprite((System_String *)self_04,textureName,true,(void *)0x0);
        if (self_02 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
          self_02->IconSprite = pUVar3;
          write_barrier();
          self_05 = self->_signalBus;
          pUStack_40 = (UnityEngine_GameObject *)0x0;
          pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
          pUStack_40 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
          write_barrier(&pUStack_40,pUStack_40);
          pVStack_38 = self_02;
          write_barrier(&pVStack_38,self_02);
          if (self_05 != (Zenject_SignalBus *)0x0) {
            SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_
                      (self_05,(int)pUStack_40,pVStack_38);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 07960628 VampireSurvivors.Objects.Items.PickupRelic$$SpawnCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PickupRelic__SpawnCursor(VampireSurvivors_Objects_Items_PickupRelic *self,void *a1)

{
  System_String *textureName;
  System_String *spriteName;
  bool bVar1;
  ulong uVar2;
  VampireSurvivors_Framework_Cursors_CursorData *self_00;
  VampireSurvivors_Achievements_AchievementManager *self_01;
  UnityEngine_Sprite *pUVar3;
  VampireSurvivors_Framework_GameManager *pVVar4;
  VampireSurvivors_Data_Items_ItemData *pVVar5;
  Zenject_SignalBus *self_02;
  UnityEngine_GameObject *pUStack_40;
  VampireSurvivors_Framework_Cursors_CursorData *pVStack_38;
  
  if ((bRam0000000008650cbf & 1) == 0) {
    init_metadata(&CursorData_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Fire_UISignals_SpawnOffScreenCursorSignal___);
    init_metadata(&SpriteManager_TypeInfo);
    bRam0000000008650cbf = 1;
  }
  pUStack_40 = (UnityEngine_GameObject *)0x0;
  pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
  uVar2 = (*self->klass->vt_ShouldHideOnMap)(self,self->klass->mi_ShouldHideOnMap);
  if ((uVar2 & 1) != 0) {
    return;
  }
  self_00 = (VampireSurvivors_Framework_Cursors_CursorData *)object_new(CursorData_TypeInfo);
  CursorData___ctor(self_00,(void *)0x0);
  if (self_00 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
    self_00->CursorType = 1;
    self_00->OnScreenPointAt = true;
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
       (self_01 = pVVar4->_achievementManager,
       self_01 != (VampireSurvivors_Achievements_AchievementManager *)0x0)) {
      bVar1 = AchievementManager__HasDetailedMapForSilo(self_01,(void *)0x0);
      if (bVar1) {
        pVVar5 = self->_itemData;
        if (pVVar5 == (VampireSurvivors_Data_Items_ItemData *)0x0) goto LAB_079607a4;
        textureName = pVVar5->texture;
        spriteName = pVVar5->frameName;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        pUVar3 = SpriteManager__GetSprite(spriteName,textureName,true,(void *)0x0);
        self_00->IconSprite = pUVar3;
        write_barrier();
      }
      self_02 = self->_signalBus;
      pUStack_40 = (UnityEngine_GameObject *)0x0;
      pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
      pUStack_40 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
      write_barrier(&pUStack_40,pUStack_40);
      pVStack_38 = self_00;
      write_barrier(&pVStack_38,self_00);
      if (self_02 != (Zenject_SignalBus *)0x0) {
        SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_(self_02,(int)pUStack_40,pVStack_38);
        return;
      }
    }
  }
LAB_079607a4:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 079633fc VampireSurvivors.Objects.Items.PickupWeapon$$SpawnCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PickupWeapon__SpawnCursor(VampireSurvivors_Objects_Items_PickupWeapon *self,void *a1)

{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  VampireSurvivors_Achievements_AchievementManager *self_01;
  VampireSurvivors_Framework_Cursors_CursorData *self_02;
  UnityEngine_Transform *self_03;
  UnityEngine_Sprite *pUVar3;
  VampireSurvivors_Framework_GameManager *pVVar4;
  Zenject_SignalBus *self_04;
  UnityEngine_GameObject *pUStack_30;
  VampireSurvivors_Framework_Cursors_CursorData *pVStack_28;
  
  if ((bRam0000000008650cd9 & 1) == 0) {
    init_metadata(&CursorData_TypeInfo);
    init_metadata(&GM_TypeInfo);
    init_metadata(&MI_Fire_UISignals_SpawnOffScreenCursorSignal___);
    bRam0000000008650cd9 = 1;
  }
  pUStack_30 = (UnityEngine_GameObject *)0x0;
  pVStack_28 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (UnityEngine_GameObject *)0x0) {
    bVar1 = GameObject__get_activeInHierarchy(self_00,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if ((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
       pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
      if (pVVar2->ShowPickups == false) {
        return;
      }
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 != (VampireSurvivors_Framework_GameManager *)0x0) &&
         (self_01 = pVVar4->_achievementManager,
         self_01 != (VampireSurvivors_Achievements_AchievementManager *)0x0)) {
        bVar1 = AchievementManager__HasDetailedMapForSilo(self_01,(void *)0x0);
        if (!bVar1) {
          return;
        }
        self_02 = (VampireSurvivors_Framework_Cursors_CursorData *)object_new(CursorData_TypeInfo);
        CursorData___ctor(self_02,(void *)0x0);
        if (self_02 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
          pUVar3 = self->_sprite;
          self_02->CursorType = 1;
          self_02->IconSprite = pUVar3;
          write_barrier();
          self_04 = self->_signalBus;
          pUStack_30 = (UnityEngine_GameObject *)0x0;
          pVStack_28 = self_02;
          write_barrier(&pVStack_28,self_02);
          self_03 = Component__get_transform((UnityEngine_Component *)self,(void *)0x0);
          if (self_03 != (UnityEngine_Transform *)0x0) {
            pUStack_30 = Component__get_gameObject((UnityEngine_Component *)self_03,(void *)0x0);
            write_barrier(&pUStack_30,pUStack_30);
            if (self_04 != (Zenject_SignalBus *)0x0) {
              SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_
                        (self_04,(int)pUStack_30,pVStack_28);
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


//@@ 0797b628 VampireSurvivors.Objects.Items.Pickup_EME_Teleporter$$SpawnCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Pickup_EME_Teleporter__SpawnCursor
               (VampireSurvivors_Objects_Items_Pickup_EME_Teleporter *self,void *a1)

{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  VampireSurvivors_Data_PlayerOptionsData *pVVar2;
  VampireSurvivors_Framework_Cursors_CursorData *self_01;
  UnityEngine_Sprite *pUVar3;
  Zenject_SignalBus *self_02;
  UnityEngine_GameObject *pUStack_40;
  VampireSurvivors_Framework_Cursors_CursorData *pVStack_38;
  
  if ((bRam0000000008650d8c & 1) == 0) {
    init_metadata(&CursorData_TypeInfo);
    init_metadata(&MI_Fire_UISignals_SpawnOffScreenCursorSignal___);
    init_metadata(&SpriteManager_TypeInfo);
    init_metadata(&STR__EME_items_);
    init_metadata(&STR__EME_DoorIcon_sm_);
    bRam0000000008650d8c = 1;
  }
  pUStack_40 = (UnityEngine_GameObject *)0x0;
  pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
  self->_showingCursor = false;
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
  if (self_00 != (UnityEngine_GameObject *)0x0) {
    bVar1 = GameObject__get_activeInHierarchy(self_00,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if ((self->_playerOptions != (VampireSurvivors_Objects_PlayerOptions *)0x0) &&
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,(void *)0x0),
       pVVar2 != (VampireSurvivors_Data_PlayerOptionsData *)0x0)) {
      if (pVVar2->ShowPickups == false) {
        return;
      }
      if (self->_isOpen == false) {
        return;
      }
      self->_showingCursor = true;
      self_01 = (VampireSurvivors_Framework_Cursors_CursorData *)object_new(CursorData_TypeInfo);
      CursorData___ctor(self_01,(void *)0x0);
      if (self_01 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
        self_01->OnScreenPointAt = false;
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        pUVar3 = SpriteManager__GetSprite(_STR__EME_DoorIcon_sm_,_STR__EME_items_,true,(void *)0x0);
        self_01->IconSprite = pUVar3;
        write_barrier();
        self_02 = self->_signalBus;
        pUStack_40 = (UnityEngine_GameObject *)0x0;
        pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
        pUStack_40 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
        write_barrier(&pUStack_40,pUStack_40);
        pVStack_38 = self_01;
        write_barrier(&pVStack_38,self_01);
        if (self_02 != (Zenject_SignalBus *)0x0) {
          SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_(self_02,(int)pUStack_40,pVStack_38);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0797ef6c VampireSurvivors.Objects.Items.TreasureChest$$RemoveCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureChest__RemoveCursor(VampireSurvivors_Objects_Items_TreasureChest *self,void *a1)

{
  Zenject_SignalBus *self_00;
  UnityEngine_GameObject *pUStack_18;
  
  if ((bRam0000000008650dbb & 1) == 0) {
    init_metadata(&MI_Fire_UISignals_RemoveOffScreenCursorSignal___);
    bRam0000000008650dbb = 1;
  }
  self_00 = self->_signalBus;
  pUStack_18 = (UnityEngine_GameObject *)0x0;
  pUStack_18 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
  write_barrier(&pUStack_18,pUStack_18);
  if (self_00 != (Zenject_SignalBus *)0x0) {
    SignalBus__Fire_UISignals_RemoveOffScreenCursorSignal_
              (self_00,(int)pUStack_18,_MI_Fire_UISignals_RemoveOffScreenCursorSignal___);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0797efe8 VampireSurvivors.Objects.Items.TreasureChest$$AddDefaultCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureChest__AddDefaultCursor(VampireSurvivors_Objects_Items_TreasureChest *self,void *a1)

{
  VampireSurvivors_Framework_Cursors_CursorData *self_00;
  UnityEngine_SpriteRenderer *pUVar1;
  UnityEngine_Sprite *pUVar2;
  System_String *pSVar3;
  System_String *pSVar4;
  UnityEngine_Texture2D *self_01;
  void *extraout_x1;
  Zenject_SignalBus *self_02;
  UnityEngine_GameObject *pUStack_40;
  VampireSurvivors_Framework_Cursors_CursorData *pVStack_38;
  
  if ((bRam0000000008650dbe & 1) == 0) {
    init_metadata(&CursorData_TypeInfo);
    init_metadata(&MI_Fire_UISignals_SpawnOffScreenCursorSignal___);
    init_metadata(&SpriteManager_TypeInfo);
    bRam0000000008650dbe = 1;
    a1 = extraout_x1;
  }
  pUStack_40 = (UnityEngine_GameObject *)0x0;
  pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
  self_00 = (VampireSurvivors_Framework_Cursors_CursorData *)object_new(CursorData_TypeInfo,a1);
  CursorData___ctor(self_00,(void *)0x0);
  pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
  if ((pUVar1 != (UnityEngine_SpriteRenderer *)0x0) &&
     (pUVar2 = SpriteRenderer__get_sprite(pUVar1,(void *)0x0), pUVar2 != (UnityEngine_Sprite *)0x0))
  {
    pSVar3 = Object__get_name((UnityEngine_Object *)pUVar2,(void *)0x0);
    pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
    if ((pUVar1 != (UnityEngine_SpriteRenderer *)0x0) &&
       (((pUVar2 = SpriteRenderer__get_sprite(pUVar1,(void *)0x0),
         pUVar2 != (UnityEngine_Sprite *)0x0 &&
         (pSVar4 = Object__get_name((UnityEngine_Object *)pUVar2,(void *)0x0),
         pSVar4 != (System_String *)0x0)) && (pSVar3 != (System_String *)0x0)))) {
      pSVar3 = String__Remove(pSVar3,pSVar4->_stringLength + -3,3,(void *)0x0);
      pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
      if (((pUVar1 != (UnityEngine_SpriteRenderer *)0x0) &&
          (pUVar2 = SpriteRenderer__get_sprite(pUVar1,(void *)0x0),
          pUVar2 != (UnityEngine_Sprite *)0x0)) &&
         (self_01 = Sprite__get_texture(pUVar2,(void *)0x0), self_01 != (UnityEngine_Texture2D *)0x0
         )) {
        pSVar4 = Object__get_name((UnityEngine_Object *)self_01,(void *)0x0);
        if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          rt_class_init(SpriteManager_TypeInfo);
        }
        pUVar2 = SpriteManager__GetSprite(pSVar3,pSVar4,true,(void *)0x0);
        if (self_00 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
          self_00->IconSprite = pUVar2;
          write_barrier();
          self_00->OnScreenPointAt = true;
          self_02 = self->_signalBus;
          pUStack_40 = (UnityEngine_GameObject *)0x0;
          pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
          pUStack_40 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
          write_barrier(&pUStack_40,pUStack_40);
          pVStack_38 = self_00;
          write_barrier(&pVStack_38,self_00);
          if (self_02 != (Zenject_SignalBus *)0x0) {
            SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_
                      (self_02,(int)pUStack_40,pVStack_38);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 0797f224 VampireSurvivors.Objects.Items.TreasureChest$$AddArcanaCursor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TreasureChest__AddArcanaCursor(VampireSurvivors_Objects_Items_TreasureChest *self,void *a1)

{
  UnityEngine_SpriteRenderer *pUVar1;
  UnityEngine_Sprite *pUVar2;
  System_String *pSVar3;
  System_String *pSVar4;
  UnityEngine_Texture2D *self_00;
  VampireSurvivors_Framework_Cursors_CursorData *self_01;
  Zenject_SignalBus *self_02;
  UnityEngine_GameObject *pUStack_40;
  VampireSurvivors_Framework_Cursors_CursorData *pVStack_38;
  
  if ((bRam0000000008650dbf & 1) == 0) {
    init_metadata(&CursorData_TypeInfo);
    init_metadata(&MI_Fire_UISignals_SpawnOffScreenCursorSignal___);
    init_metadata(&SpriteManager_TypeInfo);
    bRam0000000008650dbf = 1;
  }
  pUStack_40 = (UnityEngine_GameObject *)0x0;
  pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
  pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
  if ((pUVar1 != (UnityEngine_SpriteRenderer *)0x0) &&
     (pUVar2 = SpriteRenderer__get_sprite(pUVar1,(void *)0x0), pUVar2 != (UnityEngine_Sprite *)0x0))
  {
    pSVar3 = Object__get_name((UnityEngine_Object *)pUVar2,(void *)0x0);
    pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
    if ((pUVar1 != (UnityEngine_SpriteRenderer *)0x0) &&
       (((pUVar2 = SpriteRenderer__get_sprite(pUVar1,(void *)0x0),
         pUVar2 != (UnityEngine_Sprite *)0x0 &&
         (pSVar4 = Object__get_name((UnityEngine_Object *)pUVar2,(void *)0x0),
         pSVar4 != (System_String *)0x0)) && (pSVar3 != (System_String *)0x0)))) {
      pSVar3 = String__Remove(pSVar3,pSVar4->_stringLength + -3,3,(void *)0x0);
      pUVar1 = ArcadeSprite__get_Rend((ArcadeSprite *)self,(void *)0x0);
      if (((pUVar1 != (UnityEngine_SpriteRenderer *)0x0) &&
          (pUVar2 = SpriteRenderer__get_sprite(pUVar1,(void *)0x0),
          pUVar2 != (UnityEngine_Sprite *)0x0)) &&
         (self_00 = Sprite__get_texture(pUVar2,(void *)0x0), self_00 != (UnityEngine_Texture2D *)0x0
         )) {
        pSVar4 = Object__get_name((UnityEngine_Object *)self_00,(void *)0x0);
        self_01 = (VampireSurvivors_Framework_Cursors_CursorData *)object_new(CursorData_TypeInfo);
        CursorData___ctor(self_01,(void *)0x0);
        if (self_01 != (VampireSurvivors_Framework_Cursors_CursorData *)0x0) {
          self_01->CursorType = 2;
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
            rt_class_init();
          }
          pUVar2 = SpriteManager__GetSprite(pSVar3,pSVar4,true,(void *)0x0);
          self_01->IconSprite = pUVar2;
          write_barrier();
          self_01->OnScreenPointAt = true;
          self_02 = self->_signalBus;
          pUStack_40 = (UnityEngine_GameObject *)0x0;
          pVStack_38 = (VampireSurvivors_Framework_Cursors_CursorData *)0x0;
          pUStack_40 = Component__get_gameObject((UnityEngine_Component *)self,(void *)0x0);
          write_barrier(&pUStack_40,pUStack_40);
          pVStack_38 = self_01;
          write_barrier(&pVStack_38,self_01);
          if (self_02 != (Zenject_SignalBus *)0x0) {
            SignalBus__Fire_UISignals_SpawnOffScreenCursorSignal_
                      (self_02,(int)pUStack_40,pVStack_38);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


