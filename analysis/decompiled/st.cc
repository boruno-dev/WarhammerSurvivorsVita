//@@ 03c44ec4 VampireSurvivors.App.Tools.Extensions$$PickRnd<TwinTailedCatProjectile.WatcherAnimation>
int Extensions__PickRnd_TwinTailedCatProjectile_WatcherAnimation_(void *array,void *a1)
{
  uint uVar1;
  if (array == NULL) {
    throw_null();
  }
  uVar1 = Random__Range(0,*(int *)((long)array + 0x18),NULL);
  if (uVar1 < *(uint *)((long)array + 0x18)) {
    return (int)*(undefined8 *)((long)array + (long)(int)uVar1 * 0x10 + 0x20);
  }
  throw_range();
}
//@@ 056508e0 System.Action<UskavarWeapon.UskavarLevelUpData>$$.ctor
void Action_UskavarWeapon_UskavarLevelUpData____ctor
               (System_Action_T_ *self,void *object,int a2,void *a3)
{
  char cVar1;
  ulong uVar2;
  undefined8 uVar3;
  void *pvVar4;
  void *pvVar5;
  pvVar5 = (void *)(ulong)(uint)a2;
  pvVar4 = *(void **)((long)pvVar5 + 8);
  (self->method).m_value = pvVar5;
  (self->method_ptr).m_value = pvVar4;
  self->m_target = object;
  cVar1 = *(char *)((long)pvVar5 + 0x52);
  (self->method_code).m_value = self;
  uVar2 = func_0x036881ac(pvVar5);
  if ((uVar2 & 1) == 0) {
    if (object == NULL) {
      uVar3 = func_0x0368836c(0,&UNK_0173007b);
      throw_exc(uVar3,0);
    }
  }
  else if (cVar1 == '\x01') {
    (self->invoke_impl).m_value = (void *)0x3324720;
    goto LAB_0565094c;
  }
  pvVar5 = self->m_target;
  (self->invoke_impl).m_value = (self->method_ptr).m_value;
  (self->method_code).m_value = pvVar5;
LAB_0565094c:
  (self->extra_arg).m_value = (void *)0x33246c0;
  return;
}
//@@ 05650980 System.Action<UskavarWeapon.UskavarLevelUpData>$$Invoke
void Action_UskavarWeapon_UskavarLevelUpData___Invoke(System_Action_T_ *self,int obj,void *a2)
{
  undefined8 *puVar1;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  puVar1 = (undefined8 *)(ulong)(uint)obj;
  uStack_28 = puVar1[1];
  uStack_30 = *puVar1;
  uStack_20 = *(undefined4 *)(puVar1 + 2);
  (*(self->invoke_impl).m_value)((self->method_code).m_value,&uStack_30,(self->method).m_value);
  return;
}
//@@ 051ab2c0 System.Comparison<UskavarWeapon.UskavarLevelUpData>$$.ctor
void Comparison_UskavarWeapon_UskavarLevelUpData____ctor
               (System_Comparison_T_ *self,void *object,int a2,void *a3)
{
  char cVar1;
  ulong uVar2;
  undefined8 uVar3;
  void *pvVar4;
  void *pvVar5;
  pvVar5 = (void *)(ulong)(uint)a2;
  pvVar4 = *(void **)((long)pvVar5 + 8);
  (self->method).m_value = pvVar5;
  (self->method_ptr).m_value = pvVar4;
  self->m_target = object;
  cVar1 = *(char *)((long)pvVar5 + 0x52);
  (self->method_code).m_value = self;
  uVar2 = func_0x036881ac(pvVar5);
  if ((uVar2 & 1) == 0) {
    if (object == NULL) {
      uVar3 = func_0x0368836c(0,&UNK_0173007b);
      throw_exc(uVar3,0);
    }
  }
  else if (cVar1 == '\x02') {
    (self->invoke_impl).m_value = (void *)0x32e9780;
    goto LAB_051ab32c;
  }
  pvVar5 = self->m_target;
  (self->invoke_impl).m_value = (self->method_ptr).m_value;
  (self->method_code).m_value = pvVar5;
LAB_051ab32c:
  (self->extra_arg).m_value = (void *)0x32e96f8;
  return;
}
//@@ 051ab360 System.Comparison<UskavarWeapon.UskavarLevelUpData>$$Invoke
int Comparison_UskavarWeapon_UskavarLevelUpData___Invoke
              (System_Comparison_T_ *self,int x,int y,void *a3)
{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  puVar3 = (undefined8 *)(ulong)(uint)y;
  puVar2 = (undefined8 *)(ulong)(uint)x;
  uStack_20 = *(undefined4 *)(puVar2 + 2);
  uStack_28 = puVar2[1];
  uStack_30 = *puVar2;
  uStack_48 = puVar3[1];
  uStack_50 = *puVar3;
  uStack_40 = *(undefined4 *)(puVar3 + 2);
  iVar1 = (*(self->invoke_impl).m_value)
                    ((self->method_code).m_value,&uStack_30,&uStack_50,(self->method).m_value);
  return iVar1;
}
//@@ 0466995c System.Predicate<UskavarWeapon.UskavarLevelUpData>$$.ctor
void Predicate_UskavarWeapon_UskavarLevelUpData____ctor
               (System_Predicate_T_ *self,void *object,int a2,void *a3)
{
  char cVar1;
  ulong uVar2;
  undefined8 uVar3;
  void *pvVar4;
  void *pvVar5;
  pvVar5 = (void *)(ulong)(uint)a2;
  pvVar4 = *(void **)((long)pvVar5 + 8);
  (self->method).m_value = pvVar5;
  (self->method_ptr).m_value = pvVar4;
  self->m_target = object;
  cVar1 = *(char *)((long)pvVar5 + 0x52);
  (self->method_code).m_value = self;
  uVar2 = func_0x036881ac(pvVar5);
  if ((uVar2 & 1) == 0) {
    if (object == NULL) {
      uVar3 = func_0x0368836c(0,&UNK_0173007b);
      throw_exc(uVar3,0);
    }
  }
  else if (cVar1 == '\x01') {
    (self->invoke_impl).m_value = (void *)0x32755dc;
    goto LAB_046699c8;
  }
  pvVar5 = self->m_target;
  (self->invoke_impl).m_value = (self->method_ptr).m_value;
  (self->method_code).m_value = pvVar5;
LAB_046699c8:
  (self->extra_arg).m_value = (void *)0x3275570;
  return;
}
//@@ 046699fc System.Predicate<UskavarWeapon.UskavarLevelUpData>$$Invoke
bool Predicate_UskavarWeapon_UskavarLevelUpData___Invoke(System_Predicate_T_ *self,int obj,void *a2)
{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  puVar2 = (undefined8 *)(ulong)(uint)obj;
  uStack_28 = puVar2[1];
  uStack_30 = *puVar2;
  uStack_20 = *(undefined4 *)(puVar2 + 2);
  bVar1 = (*(self->invoke_impl).m_value)
                    ((self->method_code).m_value,&uStack_30,(self->method).m_value);
  return (bool)(bVar1 & 1);
}
//@@ 03e59990 System.ThrowHelper$$IfNullAndNullsAreIllegalThenThrow<UskavarWeapon.UskavarLevelUpData>
void ThrowHelper__IfNullAndNullsAreIllegalThenThrow_UskavarWeapon_UskavarLevelUpData_
               (void *value,int argName,void *a2)
{
  if (value != NULL) {
    return;
  }
  ThrowHelper__ThrowArgumentNullException(argName,NULL);
  return;
}
//@@ 0404f760 System.Array.InternalEnumerator<TwinTailedCatProjectile.WatcherAnimation>$$.ctor
void InternalEnumerator_TwinTailedCatProjectile_WatcherAnimation____ctor
               (int self,System_Array *array,void *a2)
{
  *(undefined8 *)(ulong)(uint)self = array;
  *(undefined4 *)((undefined8 *)(ulong)(uint)self + 1) = 0xfffffffe;
  return;
}
//@@ 04050c24 System.Array.InternalEnumerator<UskavarWeapon.UskavarLevelUpData>$$.ctor
void InternalEnumerator_UskavarWeapon_UskavarLevelUpData____ctor
               (int self,System_Array *array,void *a2)
{
  *(undefined8 *)(ulong)(uint)self = array;
  *(undefined4 *)((undefined8 *)(ulong)(uint)self + 1) = 0xfffffffe;
  return;
}
//@@ 0404f780 System.Array.InternalEnumerator<TwinTailedCatProjectile.WatcherAnimation>$$Dispose
void InternalEnumerator_TwinTailedCatProjectile_WatcherAnimation___Dispose(int self,void *a1)
{
  return;
}
//@@ 04050c44 System.Array.InternalEnumerator<UskavarWeapon.UskavarLevelUpData>$$Dispose
void InternalEnumerator_UskavarWeapon_UskavarLevelUpData___Dispose(int self,void *a1)
{
  return;
}
//@@ 0404f784 System.Array.InternalEnumerator<TwinTailedCatProjectile.WatcherAnimation>$$MoveNext
bool InternalEnumerator_TwinTailedCatProjectile_WatcherAnimation___MoveNext(int self,void *a1)
{
  int iVar1;
  undefined8 *puVar2;
  puVar2 = (undefined8 *)(ulong)(uint)self;
  iVar1 = *(int *)(puVar2 + 1);
  if (iVar1 == -2) {
    if ((System_Array *)*puVar2 == NULL) {
      throw_null();
    }
    iVar1 = Array__get_Length((System_Array *)*puVar2,NULL);
    *(int *)(puVar2 + 1) = iVar1;
  }
  if (iVar1 != -1) {
    *(int *)(puVar2 + 1) = iVar1 + -1;
  }
  return iVar1 != -1 && iVar1 != 0;
}
//@@ 04050c48 System.Array.InternalEnumerator<UskavarWeapon.UskavarLevelUpData>$$MoveNext
bool InternalEnumerator_UskavarWeapon_UskavarLevelUpData___MoveNext(int self,void *a1)
{
  int iVar1;
  undefined8 *puVar2;
  puVar2 = (undefined8 *)(ulong)(uint)self;
  iVar1 = *(int *)(puVar2 + 1);
  if (iVar1 == -2) {
    if ((System_Array *)*puVar2 == NULL) {
      throw_null();
    }
    iVar1 = Array__get_Length((System_Array *)*puVar2,NULL);
    *(int *)(puVar2 + 1) = iVar1;
  }
  if (iVar1 != -1) {
    *(int *)(puVar2 + 1) = iVar1 + -1;
  }
  return iVar1 != -1 && iVar1 != 0;
}
//@@ 0404f7d4 System.Array.InternalEnumerator<TwinTailedCatProjectile.WatcherAnimation>$$get_Current
int InternalEnumerator_TwinTailedCatProjectile_WatcherAnimation___get_Current(int self,void *a1)
{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  System_InvalidOperationException *self_00;
  System_String *message;
  long lVar5;
  System_Array *self_01;
  undefined *puVar4;
  puVar3 = (undefined8 *)(ulong)(uint)self;
  if (*(int *)(puVar3 + 1) == -1) {
    init_method_metadata(&InvalidOperationException_TypeInfo);
    self_00 = (System_InvalidOperationException *)object_new();
    puVar4 = &STR__Enumeration_already_finished_;
  }
  else {
    if (*(int *)(puVar3 + 1) != -2) {
      self_01 = (System_Array *)*puVar3;
      if (self_01 != NULL) {
        iVar2 = Array__get_Length(self_01,NULL);
        lVar5 = *(long *)((long)a1 + 0x20);
        uVar1 = *(uint *)(puVar3 + 1);
        if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = get_generic_class(lVar5);
        }
        iVar2 = Array__InternalArray__get_Item_TwinTailedCatProjectile_WatcherAnimation_
                          (self_01,iVar2 + ~uVar1,*(void **)(*(long *)(lVar5 + 0xc0) + 8));
        return iVar2;
      }
      throw_null();
    }
    init_method_metadata(&InvalidOperationException_TypeInfo);
    self_00 = (System_InvalidOperationException *)object_new();
    puVar4 = &STR__Enumeration_has_not_started__Call_MoveN;
  }
  message = (System_String *)init_method_metadata(puVar4);
  InvalidOperationException___ctor(self_00,message,NULL);
  throw_exc(self_00,a1);
}
//@@ 04050c98 System.Array.InternalEnumerator<UskavarWeapon.UskavarLevelUpData>$$get_Current
int InternalEnumerator_UskavarWeapon_UskavarLevelUpData___get_Current(int self,void *a1)
{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  System_InvalidOperationException *self_00;
  System_String *message;
  undefined8 *in_x8;
  long lVar5;
  System_Array *self_01;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined *puVar4;
  puVar3 = (undefined8 *)(ulong)(uint)self;
  if (*(int *)(puVar3 + 1) == -1) {
    init_method_metadata(&InvalidOperationException_TypeInfo);
    self_00 = (System_InvalidOperationException *)object_new();
    puVar4 = &STR__Enumeration_already_finished_;
  }
  else {
    if (*(int *)(puVar3 + 1) != -2) {
      self_01 = (System_Array *)*puVar3;
      if (self_01 != NULL) {
        iVar2 = Array__get_Length(self_01,NULL);
        lVar5 = *(long *)((long)a1 + 0x20);
        uVar1 = *(uint *)(puVar3 + 1);
        if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = get_generic_class(lVar5);
        }
        iVar2 = Array__InternalArray__get_Item_UskavarWeapon_UskavarLevelUpData_
                          (self_01,iVar2 + ~uVar1,*(void **)(*(long *)(lVar5 + 0xc0) + 8));
        in_x8[1] = uStack_3c;
        *in_x8 = uStack_44;
        *(undefined4 *)(in_x8 + 2) = uStack_34;
        return iVar2;
      }
      throw_null();
    }
    init_method_metadata(&InvalidOperationException_TypeInfo);
    self_00 = (System_InvalidOperationException *)object_new();
    puVar4 = &STR__Enumeration_has_not_started__Call_MoveN;
  }
  message = (System_String *)init_method_metadata(puVar4);
  InvalidOperationException___ctor(self_00,message,NULL);
  throw_exc(self_00,a1);
}
//@@ 0404f8b0 System.Array.InternalEnumerator<TwinTailedCatProjectile.WatcherAnimation>$$System.Collections.IEnumerator.Reset
void InternalEnumerator_TwinTailedCatProjectile_WatcherAnimation___System_Collections_IEnumerator_Reset
               (int self,void *a1)
{
  *(undefined4 *)((ulong)(uint)self + 8) = 0xfffffffe;
  return;
}
//@@ 04050da0 System.Array.InternalEnumerator<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IEnumerator.Reset
void InternalEnumerator_UskavarWeapon_UskavarLevelUpData___System_Collections_IEnumerator_Reset
               (int self,void *a1)
{
  *(undefined4 *)((ulong)(uint)self + 8) = 0xfffffffe;
  return;
}
//@@ 0404f8bc System.Array.InternalEnumerator<TwinTailedCatProjectile.WatcherAnimation>$$System.Collections.IEnumerator.get_Current
void * InternalEnumerator_TwinTailedCatProjectile_WatcherAnimation___System_Collections_IEnumerator_get_Current
                 (int self,void *a1)
{
  uint uVar1;
  void *pvVar2;
  long lVar3;
  ulong auStack_30 [2];
  lVar3 = *(long *)((long)a1 + 0x20);
  if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = get_generic_class(lVar3);
  }
  uVar1 = InternalEnumerator_TwinTailedCatProjectile_WatcherAnimation___get_Current
                    (self,*(void **)(*(long *)(lVar3 + 0xc0) + 0x18));
  auStack_30[0] = (ulong)uVar1;
  lVar3 = *(long *)((long)a1 + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = get_generic_class();
  }
  pvVar2 = (void *)func_0x0368822c(*(undefined8 *)(*(long *)(lVar3 + 0xc0) + 0x10),auStack_30);
  return pvVar2;
}
//@@ 04050dac System.Array.InternalEnumerator<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IEnumerator.get_Current
void * InternalEnumerator_UskavarWeapon_UskavarLevelUpData___System_Collections_IEnumerator_get_Current
                 (int self,void *a1)
{
  void *pvVar1;
  long lVar2;
  undefined1 auStack_34 [20];
  lVar2 = *(long *)((long)a1 + 0x20);
  if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = get_generic_class(lVar2);
  }
  InternalEnumerator_UskavarWeapon_UskavarLevelUpData___get_Current
            (self,*(void **)(*(long *)(lVar2 + 0xc0) + 0x18));
  lVar2 = *(long *)((long)a1 + 0x20);
  if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = get_generic_class();
  }
  pvVar1 = (void *)func_0x0368822c(*(undefined8 *)(*(long *)(lVar2 + 0xc0) + 0x10),auStack_34);
  return pvVar1;
}
//@@ 05487974 System.Array.EmptyInternalEnumerator<TwinTailedCatProjectile.WatcherAnimation>$$Dispose
void EmptyInternalEnumerator_TwinTailedCatProjectile_WatcherAnimation___Dispose(void *self,void *a1)
{
  return;
}
//@@ 054887b8 System.Array.EmptyInternalEnumerator<UskavarWeapon.UskavarLevelUpData>$$Dispose
void EmptyInternalEnumerator_UskavarWeapon_UskavarLevelUpData___Dispose(void *self,void *a1)
{
  return;
}
//@@ 05487978 System.Array.EmptyInternalEnumerator<TwinTailedCatProjectile.WatcherAnimation>$$MoveNext
bool EmptyInternalEnumerator_TwinTailedCatProjectile_WatcherAnimation___MoveNext
               (void *self,void *a1)
{
  return false;
}
//@@ 054887bc System.Array.EmptyInternalEnumerator<UskavarWeapon.UskavarLevelUpData>$$MoveNext
bool EmptyInternalEnumerator_UskavarWeapon_UskavarLevelUpData___MoveNext(void *self,void *a1)
{
  return false;
}
//@@ 05487980 System.Array.EmptyInternalEnumerator<TwinTailedCatProjectile.WatcherAnimation>$$get_Current
int EmptyInternalEnumerator_TwinTailedCatProjectile_WatcherAnimation___get_Current
              (void *self,void *a1)
{
  System_InvalidOperationException *self_00;
  System_String *message;
  init_method_metadata(&InvalidOperationException_TypeInfo);
  self_00 = (System_InvalidOperationException *)object_new();
  message = (System_String *)init_method_metadata(&STR__Enumeration_has_not_started__Call_MoveN);
  InvalidOperationException___ctor(self_00,message,NULL);
  throw_exc(self_00,a1);
}
//@@ 054887c4 System.Array.EmptyInternalEnumerator<UskavarWeapon.UskavarLevelUpData>$$get_Current
int EmptyInternalEnumerator_UskavarWeapon_UskavarLevelUpData___get_Current(void *self,void *a1)
{
  System_InvalidOperationException *self_00;
  System_String *message;
  init_method_metadata(&InvalidOperationException_TypeInfo);
  self_00 = (System_InvalidOperationException *)object_new();
  message = (System_String *)init_method_metadata(&STR__Enumeration_has_not_started__Call_MoveN);
  InvalidOperationException___ctor(self_00,message,NULL);
  throw_exc(self_00,a1);
}
//@@ 054879c8 System.Array.EmptyInternalEnumerator<TwinTailedCatProjectile.WatcherAnimation>$$System.Collections.IEnumerator.get_Current
void * EmptyInternalEnumerator_TwinTailedCatProjectile_WatcherAnimation___System_Collections_IEnumerator_get_Current
                 (void *self,void *a1)
{
  uint uVar1;
  uVar1 = EmptyInternalEnumerator_TwinTailedCatProjectile_WatcherAnimation___get_Current
                    (self,*(void **)(*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 8));
  return (void *)(ulong)uVar1;
}
//@@ 0548880c System.Array.EmptyInternalEnumerator<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IEnumerator.get_Current
void * EmptyInternalEnumerator_UskavarWeapon_UskavarLevelUpData___System_Collections_IEnumerator_get_Current
                 (void *self,void *a1)
{
  uint uVar1;
  uVar1 = EmptyInternalEnumerator_UskavarWeapon_UskavarLevelUpData___get_Current
                    (self,*(void **)(*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 8));
  return (void *)(ulong)uVar1;
}
//@@ 054879dc System.Array.EmptyInternalEnumerator<TwinTailedCatProjectile.WatcherAnimation>$$System.Collections.IEnumerator.Reset
void EmptyInternalEnumerator_TwinTailedCatProjectile_WatcherAnimation___System_Collections_IEnumerator_Reset
               (void *self,void *a1)
{
  return;
}
//@@ 05488820 System.Array.EmptyInternalEnumerator<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IEnumerator.Reset
void EmptyInternalEnumerator_UskavarWeapon_UskavarLevelUpData___System_Collections_IEnumerator_Reset
               (void *self,void *a1)
{
  return;
}
//@@ 054879e0 System.Array.EmptyInternalEnumerator<TwinTailedCatProjectile.WatcherAnimation>$$.ctor
void EmptyInternalEnumerator_TwinTailedCatProjectile_WatcherAnimation____ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 05488824 System.Array.EmptyInternalEnumerator<UskavarWeapon.UskavarLevelUpData>$$.ctor
void EmptyInternalEnumerator_UskavarWeapon_UskavarLevelUpData____ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 054879e8 System.Array.EmptyInternalEnumerator<TwinTailedCatProjectile.WatcherAnimation>$$.cctor
void EmptyInternalEnumerator_TwinTailedCatProjectile_WatcherAnimation____cctor(void *a0)
{
  long lVar1;
  void *self;
  long lVar2;
  lVar1 = *(long *)((long)a0 + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  if ((*(ushort *)(*(long *)(*(long *)(lVar1 + 0xc0) + 0x10) + 0x135) & 1) == 0) {
    get_generic_class();
  }
  self = (void *)object_new();
  if ((*(ushort *)(*(long *)((long)a0 + 0x20) + 0x135) & 1) == 0) {
    get_generic_class(*(long *)((long)a0 + 0x20));
  }
  Object___ctor(self,NULL);
  lVar1 = *(long *)((long)a0 + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  lVar1 = *(long *)(*(long *)(lVar1 + 0xc0) + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  lVar2 = *(long *)((long)a0 + 0x20);
  **(undefined8 **)(lVar1 + 0xb8) = self;
  if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = get_generic_class();
  }
  lVar1 = *(long *)(*(long *)(lVar2 + 0xc0) + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  return;
}
//@@ 0548882c System.Array.EmptyInternalEnumerator<UskavarWeapon.UskavarLevelUpData>$$.cctor
void EmptyInternalEnumerator_UskavarWeapon_UskavarLevelUpData____cctor(void *a0)
{
  long lVar1;
  void *self;
  long lVar2;
  lVar1 = *(long *)((long)a0 + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  if ((*(ushort *)(*(long *)(*(long *)(lVar1 + 0xc0) + 0x10) + 0x135) & 1) == 0) {
    get_generic_class();
  }
  self = (void *)object_new();
  if ((*(ushort *)(*(long *)((long)a0 + 0x20) + 0x135) & 1) == 0) {
    get_generic_class(*(long *)((long)a0 + 0x20));
  }
  Object___ctor(self,NULL);
  lVar1 = *(long *)((long)a0 + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  lVar1 = *(long *)(*(long *)(lVar1 + 0xc0) + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  lVar2 = *(long *)((long)a0 + 0x20);
  **(undefined8 **)(lVar1 + 0xb8) = self;
  if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = get_generic_class();
  }
  lVar1 = *(long *)(*(long *)(lVar2 + 0xc0) + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  return;
}
//@@ 03e4d6f0 System.Array$$BinarySearch<UskavarWeapon.UskavarLevelUpData>
int Array__BinarySearch_UskavarWeapon_UskavarLevelUpData_
              (void *array,int index,int length,int value,void *comparer,void *a5)
{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  System_String *message;
  System_ArgumentOutOfRangeException *self;
  System_String *pSVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  puVar5 = (undefined8 *)(ulong)(uint)value;
  if (*(long *)((long)a5 + 0x38) == 0) {
    func_0x036c1900(a5);
  }
  if (array == NULL) {
    init_method_metadata(&ArgumentNullException_TypeInfo);
    self = (System_ArgumentOutOfRangeException *)object_new();
    pSVar4 = (System_String *)init_method_metadata(&STR__array_);
    ArgumentNullException___ctor((System_ArgumentNullException *)self,pSVar4,NULL);
  }
  else if ((length | index) < 0) {
    puVar1 = &STR__length_;
    if (index < 0) {
      puVar1 = &STR__index_;
    }
    pSVar4 = (System_String *)init_method_metadata(puVar1);
    init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
    self = (System_ArgumentOutOfRangeException *)object_new();
    message = (System_String *)init_method_metadata(&STR__Non_negative_number_required__);
    ArgumentOutOfRangeException___ctor(self,pSVar4,message,NULL);
  }
  else {
    if (length <= *(int *)((long)array + 0x18) - index) {
      lVar3 = *(long *)(*(long *)((long)a5 + 0x38) + 0x10);
      if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = get_generic_class();
      }
      lVar6 = *(long *)(*(long *)((long)a5 + 0x38) + 8);
      lVar3 = *(long *)(lVar6 + 0x20);
      if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = get_generic_class();
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xc0) + 0x48);
      if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = get_generic_class();
      }
      lVar3 = *(long *)(lVar6 + 0x20);
      if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = get_generic_class();
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xc0) + 0x48);
      if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = get_generic_class();
      }
      if ((System_Collections_Generic_ArraySortHelper_T_ *)**(undefined8 **)(lVar3 + 0xb8) ==
          NULL) {
        throw_null();
      }
      uStack_58 = puVar5[1];
      uStack_60 = *puVar5;
      uStack_50 = *(undefined4 *)(puVar5 + 2);
      iVar2 = ArraySortHelper_UskavarWeapon_UskavarLevelUpData___BinarySearch
                        ((System_Collections_Generic_ArraySortHelper_T_ *)
                         **(undefined8 **)(lVar3 + 0xb8),array,index,length,(int)&uStack_60,comparer
                         ,*(void **)(*(long *)((long)a5 + 0x38) + 0x30));
      return iVar2;
    }
    init_method_metadata(&ArgumentException_TypeInfo);
    self = (System_ArgumentOutOfRangeException *)object_new();
    pSVar4 = (System_String *)init_method_metadata(&STR__Offset_and_length_were_out_of_bounds_fo);
    ArgumentException___ctor((System_ArgumentException *)self,pSVar4,NULL);
  }
  throw_exc(self,a5);
}
//@@ 03f4b344 System.Array$$IndexOf<UskavarWeapon.UskavarLevelUpData>
int Array__IndexOf_UskavarWeapon_UskavarLevelUpData_
              (void *array,int value,int startIndex,int count,void *a4)
{
  int iVar1;
  System_ArgumentOutOfRangeException *self;
  System_String *pSVar2;
  System_String *message;
  undefined8 *puVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined *puVar3;
  puVar4 = (undefined8 *)(ulong)(uint)value;
  if (*(long *)((long)a4 + 0x38) == 0) {
    func_0x036c1900(a4);
  }
  if (array == NULL) {
    init_method_metadata(&ArgumentNullException_TypeInfo);
    self = (System_ArgumentOutOfRangeException *)object_new();
    pSVar2 = (System_String *)init_method_metadata(&STR__array_);
    ArgumentNullException___ctor((System_ArgumentNullException *)self,pSVar2,NULL);
    goto LAB_03f4b480;
  }
  if (startIndex < 0) {
LAB_03f4b3d8:
    init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
    self = (System_ArgumentOutOfRangeException *)object_new();
    pSVar2 = (System_String *)init_method_metadata(&STR__startIndex_);
    puVar3 = &STR__Index_was_out_of_range__Must_be_non_neg;
  }
  else {
    if (*(int *)((long)array + 0x18) < startIndex) goto LAB_03f4b3d8;
    if ((-1 < count) && (count <= *(int *)((long)array + 0x18) - startIndex)) {
      uStack_48 = puVar4[1];
      uStack_50 = *puVar4;
      uStack_40 = *(undefined4 *)(puVar4 + 2);
      iVar1 = Array__IndexOfImpl_UskavarWeapon_UskavarLevelUpData_
                        (array,(int)&uStack_50,startIndex,count,
                         *(void **)(*(long *)((long)a4 + 0x38) + 0x10));
      return iVar1;
    }
    init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
    self = (System_ArgumentOutOfRangeException *)object_new();
    pSVar2 = (System_String *)init_method_metadata(&STR__count_);
    puVar3 = &STR__Count_must_be_positive_and_count_must_r;
  }
  message = (System_String *)init_method_metadata(puVar3);
  ArgumentOutOfRangeException___ctor(self,pSVar2,message,NULL);
LAB_03f4b480:
  throw_exc(self,a4);
}
//@@ 03ae9b44 System.Array$$Reverse<UskavarWeapon.UskavarLevelUpData>
void Array__Reverse_UskavarWeapon_UskavarLevelUpData_(void *array,int index,int length,void *a3)
{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  System_String *message;
  System_ArgumentOutOfRangeException *self;
  System_String *pSVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  if (array == NULL) {
    init_method_metadata(&ArgumentNullException_TypeInfo);
    self = (System_ArgumentOutOfRangeException *)object_new();
    pSVar5 = (System_String *)init_method_metadata(&STR__array_);
    ArgumentNullException___ctor((System_ArgumentNullException *)self,pSVar5,NULL);
  }
  else if ((length | index) < 0) {
    puVar1 = &STR__length_;
    if (index < 0) {
      puVar1 = &STR__index_;
    }
    pSVar5 = (System_String *)init_method_metadata(puVar1);
    init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
    self = (System_ArgumentOutOfRangeException *)object_new();
    message = (System_String *)init_method_metadata(&STR__Non_negative_number_required__);
    ArgumentOutOfRangeException___ctor(self,pSVar5,message,NULL);
  }
  else {
    if (length <= *(int *)((long)array + 0x18) - index) {
      if (1 < (uint)length) {
        puVar6 = (undefined8 *)((long)array + (ulong)(uint)index * 0x14 + 0x34);
        puVar7 = (undefined8 *)
                 ((long)array + (ulong)(uint)length * 0x14 + (ulong)(uint)index * 0x14 + 0xc);
        do {
          uVar8 = *puVar7;
          uVar2 = *(undefined4 *)(puVar7 + 2);
          uVar10 = *(undefined8 *)((long)puVar6 - 0xc);
          uVar9 = *(undefined8 *)((long)puVar6 - 0x14);
          uVar3 = *(undefined4 *)((long)puVar6 - 4);
          *(undefined8 *)((long)puVar6 - 0xc) = puVar7[1];
          *(undefined8 *)((long)puVar6 - 0x14) = uVar8;
          *(undefined4 *)((long)puVar6 - 4) = uVar2;
          puVar7[1] = uVar10;
          *puVar7 = uVar9;
          *(undefined4 *)(puVar7 + 2) = uVar3;
          puVar7 = (undefined8 *)((long)puVar7 - 0x14);
          bVar4 = puVar6 < puVar7;
          puVar6 = (undefined8 *)((long)puVar6 + 0x14);
        } while (bVar4);
      }
      return;
    }
    init_method_metadata(&ArgumentException_TypeInfo);
    self = (System_ArgumentOutOfRangeException *)object_new();
    pSVar5 = (System_String *)init_method_metadata(&STR__Offset_and_length_were_out_of_bounds_fo);
    ArgumentException___ctor((System_ArgumentException *)self,pSVar5,NULL);
  }
  throw_exc(self,a3);
}
//@@ 03b099ac System.Array$$Sort<UskavarWeapon.UskavarLevelUpData>
void Array__Sort_UskavarWeapon_UskavarLevelUpData_
               (void *array,int index,int length,void *comparer,void *a4)
{
  undefined *puVar1;
  long lVar2;
  System_String *message;
  System_ArgumentOutOfRangeException *self;
  System_String *pSVar3;
  long lVar4;
  if (*(long *)((long)a4 + 0x38) == 0) {
    func_0x036c1900(a4);
  }
  if (array == NULL) {
    init_method_metadata(&ArgumentNullException_TypeInfo);
    self = (System_ArgumentOutOfRangeException *)object_new();
    pSVar3 = (System_String *)init_method_metadata(&STR__array_);
    ArgumentNullException___ctor((System_ArgumentNullException *)self,pSVar3,NULL);
  }
  else if ((length | index) < 0) {
    puVar1 = &STR__length_;
    if (-1 < length) {
      puVar1 = &STR__index_;
    }
    pSVar3 = (System_String *)init_method_metadata(puVar1);
    init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
    self = (System_ArgumentOutOfRangeException *)object_new();
    message = (System_String *)init_method_metadata(&STR__Non_negative_number_required__);
    ArgumentOutOfRangeException___ctor(self,pSVar3,message,NULL);
  }
  else {
    if (length <= *(int *)((long)array + 0x18) - index) {
      if ((uint)length < 2) {
        return;
      }
      lVar2 = *(long *)(*(long *)((long)a4 + 0x38) + 0x10);
      if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = get_generic_class();
      }
      lVar4 = *(long *)(*(long *)((long)a4 + 0x38) + 8);
      lVar2 = *(long *)(lVar4 + 0x20);
      if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = get_generic_class();
      }
      lVar2 = *(long *)(*(long *)(lVar2 + 0xc0) + 0x48);
      if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = get_generic_class();
      }
      lVar2 = *(long *)(lVar4 + 0x20);
      if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = get_generic_class();
      }
      lVar2 = *(long *)(*(long *)(lVar2 + 0xc0) + 0x48);
      if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = get_generic_class();
      }
      if ((System_Collections_Generic_ArraySortHelper_T_ *)**(undefined8 **)(lVar2 + 0xb8) ==
          NULL) {
        throw_null();
      }
      ArraySortHelper_UskavarWeapon_UskavarLevelUpData___Sort
                ((System_Collections_Generic_ArraySortHelper_T_ *)**(undefined8 **)(lVar2 + 0xb8),
                 array,index,length,comparer,*(void **)(*(long *)((long)a4 + 0x38) + 0x28));
      return;
    }
    init_method_metadata(&ArgumentException_TypeInfo);
    self = (System_ArgumentOutOfRangeException *)object_new();
    pSVar3 = (System_String *)init_method_metadata(&STR__Offset_and_length_were_out_of_bounds_fo);
    ArgumentException___ctor((System_ArgumentException *)self,pSVar3,NULL);
  }
  throw_exc(self,a4);
}
//@@ 0397ea84 System.Array$$InternalArray__IEnumerable_GetEnumerator<TwinTailedCatProjectile.WatcherAnimation>
void * Array__InternalArray__IEnumerable_GetEnumerator_TwinTailedCatProjectile_WatcherAnimation_
                 (System_Array *self,void *a1)
{
  int iVar1;
  void *pvVar2;
  long lVar3;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  if (*(long *)((long)a1 + 0x38) == 0) {
    func_0x036c1900(a1);
  }
  iVar1 = Array__get_Length(self,NULL);
  if (iVar1 == 0) {
    lVar3 = *(long *)(*(long *)((long)a1 + 0x38) + 8);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class();
    }
    lVar3 = *(long *)(*(long *)((long)a1 + 0x38) + 8);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class();
    }
    pvVar2 = (void *)**(undefined8 **)(lVar3 + 0xb8);
  }
  else {
    uStack_30 = 0;
    uStack_28 = 0;
    InternalEnumerator_TwinTailedCatProjectile_WatcherAnimation____ctor
              ((int)&uStack_30,self,*(void **)(*(long *)((long)a1 + 0x38) + 0x18));
    uStack_38 = uStack_28;
    uStack_40 = uStack_30;
    pvVar2 = (void *)func_0x0368822c(*(undefined8 *)(*(long *)((long)a1 + 0x38) + 0x10),&uStack_40);
  }
  return pvVar2;
}
//@@ 0397f298 System.Array$$InternalArray__IEnumerable_GetEnumerator<UskavarWeapon.UskavarLevelUpData>
void * Array__InternalArray__IEnumerable_GetEnumerator_UskavarWeapon_UskavarLevelUpData_
                 (System_Array *self,void *a1)
{
  int iVar1;
  void *pvVar2;
  long lVar3;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  if (*(long *)((long)a1 + 0x38) == 0) {
    func_0x036c1900(a1);
  }
  iVar1 = Array__get_Length(self,NULL);
  if (iVar1 == 0) {
    lVar3 = *(long *)(*(long *)((long)a1 + 0x38) + 8);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class();
    }
    lVar3 = *(long *)(*(long *)((long)a1 + 0x38) + 8);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class();
    }
    pvVar2 = (void *)**(undefined8 **)(lVar3 + 0xb8);
  }
  else {
    uStack_30 = 0;
    uStack_28 = 0;
    InternalEnumerator_UskavarWeapon_UskavarLevelUpData____ctor
              ((int)&uStack_30,self,*(void **)(*(long *)((long)a1 + 0x38) + 0x18));
    uStack_38 = uStack_28;
    uStack_40 = uStack_30;
    pvVar2 = (void *)func_0x0368822c(*(undefined8 *)(*(long *)((long)a1 + 0x38) + 0x10),&uStack_40);
  }
  return pvVar2;
}
//@@ 03f679ac System.Array$$InternalArray__ICollection_Add<TwinTailedCatProjectile.WatcherAnimation>
void Array__InternalArray__ICollection_Add_TwinTailedCatProjectile_WatcherAnimation_
               (System_Array *self,int item,void *a2)
{
  System_NotSupportedException *self_00;
  System_String *message;
  init_method_metadata(&NotSupportedException_TypeInfo,item);
  self_00 = (System_NotSupportedException *)object_new();
  message = (System_String *)init_method_metadata(&STR__Collection_is_of_a_fixed_size_);
  NotSupportedException___ctor(self_00,message,NULL);
  throw_exc(self_00);
}
//@@ 03f67cc4 System.Array$$InternalArray__ICollection_Add<UskavarWeapon.UskavarLevelUpData>
void Array__InternalArray__ICollection_Add_UskavarWeapon_UskavarLevelUpData_
               (System_Array *self,int item,void *a2)
{
  System_NotSupportedException *self_00;
  System_String *message;
  init_method_metadata(&NotSupportedException_TypeInfo,item);
  self_00 = (System_NotSupportedException *)object_new();
  message = (System_String *)init_method_metadata(&STR__Collection_is_of_a_fixed_size_);
  NotSupportedException___ctor(self_00,message,NULL);
  throw_exc(self_00,a2);
}
//@@ 0394eaf0 System.Array$$InternalArray__ICollection_Remove<TwinTailedCatProjectile.WatcherAnimation>
bool Array__InternalArray__ICollection_Remove_TwinTailedCatProjectile_WatcherAnimation_
               (System_Array *self,int item,void *a2)
{
  System_NotSupportedException *self_00;
  System_String *message;
  init_method_metadata(&NotSupportedException_TypeInfo,item);
  self_00 = (System_NotSupportedException *)object_new();
  message = (System_String *)init_method_metadata(&STR__Collection_is_of_a_fixed_size_);
  NotSupportedException___ctor(self_00,message,NULL);
  throw_exc(self_00);
}
//@@ 0394ee08 System.Array$$InternalArray__ICollection_Remove<UskavarWeapon.UskavarLevelUpData>
bool Array__InternalArray__ICollection_Remove_UskavarWeapon_UskavarLevelUpData_
               (System_Array *self,int item,void *a2)
{
  System_NotSupportedException *self_00;
  System_String *message;
  init_method_metadata(&NotSupportedException_TypeInfo,item);
  self_00 = (System_NotSupportedException *)object_new();
  message = (System_String *)init_method_metadata(&STR__Collection_is_of_a_fixed_size_);
  NotSupportedException___ctor(self_00,message,NULL);
  throw_exc(self_00,a2);
}
//@@ 0391f30c System.Array$$InternalArray__ICollection_Contains<TwinTailedCatProjectile.WatcherAnimation>
bool Array__InternalArray__ICollection_Contains_TwinTailedCatProjectile_WatcherAnimation_
               (System_Array *self,int item,void *a2)
{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  void *obj;
  System_RankException *self_00;
  System_String *message;
  long in_x3;
  System_ValueType_c *pSVar5;
  ulong uVar6;
  System_ValueType SStack_a0;
  undefined8 uStack_98;
  ulong uStack_90;
  void *pvStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  if (*(long *)(in_x3 + 0x38) == 0) {
    func_0x036c1900();
  }
  uStack_70 = 0;
  uStack_68 = 0;
  iVar3 = Array__get_Rank(self,NULL);
  if (1 < iVar3) {
    init_method_metadata(&RankException_TypeInfo);
    self_00 = (System_RankException *)object_new();
    message = (System_String *)init_method_metadata(&STR__Only_single_dimension_arrays_are_suppor);
    RankException___ctor(self_00,message,NULL);
    throw_exc(self_00);
  }
  uVar4 = Array__get_Length(self,NULL);
  if ((int)uVar4 < 1) {
    bVar1 = false;
  }
  else {
    uVar6 = 0;
    bVar1 = true;
    do {
      func_0x07bc5cf0(&uStack_70,
                      (System_Array_c **)
                      ((long)&self[4].klass + uVar6 * *(uint *)&self->klass->field_0x104));
      uStack_78 = uStack_68;
      uStack_80 = uStack_70;
      obj = (void *)func_0x0368822c(*(undefined8 *)(*(long *)(in_x3 + 0x38) + 8),&uStack_80);
      pSVar5 = *(System_ValueType_c **)(*(long *)(in_x3 + 0x38) + 8);
      if ((*(ushort *)&pSVar5->field_0x135 & 1) == 0) {
        pSVar5 = (System_ValueType_c *)get_generic_class(pSVar5);
      }
      uStack_98 = 0xffffffffffffffff;
      SStack_a0.klass = pSVar5;
      uStack_90 = (ulong)(uint)item;
      pvStack_88 = a2;
      bVar2 = ValueType__Equals(&SStack_a0,obj,NULL);
      if (bVar2) {
        return bVar1;
      }
      uVar6 = uVar6 + 1;
      bVar1 = uVar6 < uVar4;
    } while (uVar4 != uVar6);
  }
  return bVar1;
}
//@@ 039202a4 System.Array$$InternalArray__ICollection_Contains<UskavarWeapon.UskavarLevelUpData>
bool Array__InternalArray__ICollection_Contains_UskavarWeapon_UskavarLevelUpData_
               (System_Array *self,int item,void *a2)
{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  void *obj;
  System_RankException *self_00;
  System_String *message;
  undefined8 *puVar5;
  System_ValueType_c *pSVar6;
  ulong uVar7;
  System_ValueType SStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  puVar5 = (undefined8 *)(ulong)(uint)item;
  if (*(long *)((long)a2 + 0x38) == 0) {
    func_0x036c1900(a2);
  }
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  iVar3 = Array__get_Rank(self,NULL);
  if (1 < iVar3) {
    init_method_metadata(&RankException_TypeInfo);
    self_00 = (System_RankException *)object_new();
    message = (System_String *)init_method_metadata(&STR__Only_single_dimension_arrays_are_suppor);
    RankException___ctor(self_00,message,NULL);
    throw_exc(self_00,a2);
  }
  uVar4 = Array__get_Length(self,NULL);
  if ((int)uVar4 < 1) {
    bVar1 = false;
  }
  else {
    uVar7 = 0;
    bVar1 = true;
    do {
      func_0x07bc5cf0(&uStack_78,
                      (System_Array_c **)
                      ((long)&self[4].klass + uVar7 * *(uint *)&self->klass->field_0x104));
      uStack_88 = uStack_70;
      uStack_90 = uStack_78;
      uStack_80 = uStack_68;
      obj = (void *)func_0x0368822c(*(undefined8 *)(*(long *)((long)a2 + 0x38) + 8),&uStack_90);
      pSVar6 = *(System_ValueType_c **)(*(long *)((long)a2 + 0x38) + 8);
      if ((*(ushort *)&pSVar6->field_0x135 & 1) == 0) {
        pSVar6 = (System_ValueType_c *)get_generic_class(pSVar6);
      }
      uStack_a0 = puVar5[1];
      uStack_a8 = *puVar5;
      uStack_b0 = 0xffffffffffffffff;
      uStack_98 = *(undefined4 *)(puVar5 + 2);
      SStack_b8.klass = pSVar6;
      bVar2 = ValueType__Equals(&SStack_b8,obj,NULL);
      if (bVar2) {
        return bVar1;
      }
      uVar7 = uVar7 + 1;
      bVar1 = uVar7 < uVar4;
    } while (uVar4 != uVar7);
  }
  return bVar1;
}
//@@ 0393b660 System.Array$$InternalArray__ICollection_CopyTo<TwinTailedCatProjectile.WatcherAnimation>
void Array__InternalArray__ICollection_CopyTo_TwinTailedCatProjectile_WatcherAnimation_
               (System_Array *self,void *array,int arrayIndex,void *a3)
{
  int sourceIndex;
  int length;
  sourceIndex = Array__GetLowerBound(self,0,NULL);
  length = Array__get_Length(self,NULL);
  Array__Copy(self,sourceIndex,array,arrayIndex,length,NULL);
  return;
}
//@@ 0393ba54 System.Array$$InternalArray__ICollection_CopyTo<UskavarWeapon.UskavarLevelUpData>
void Array__InternalArray__ICollection_CopyTo_UskavarWeapon_UskavarLevelUpData_
               (System_Array *self,void *array,int arrayIndex,void *a3)
{
  int sourceIndex;
  int length;
  sourceIndex = Array__GetLowerBound(self,0,NULL);
  length = Array__get_Length(self,NULL);
  Array__Copy(self,sourceIndex,array,arrayIndex,length,NULL);
  return;
}
//@@ 039ac93c System.Array$$InternalArray__IReadOnlyList_get_Item<TwinTailedCatProjectile.WatcherAnimation>
int Array__InternalArray__IReadOnlyList_get_Item_TwinTailedCatProjectile_WatcherAnimation_
              (System_Array *self,int index,void *a2)
{
  uint uVar1;
  System_ArgumentOutOfRangeException *self_00;
  System_String *paramName;
  undefined8 uStack_30;
  undefined8 uStack_28;
  uStack_30 = 0;
  uStack_28 = 0;
  uVar1 = Array__get_Length(self,NULL);
  if ((uint)index < uVar1) {
    func_0x07bc5cf0(&uStack_30,
                    (System_Array_c **)
                    ((long)&self[4].klass + (ulong)*(uint *)&self->klass->field_0x104 * (long)index)
                   );
    return (int)uStack_30;
  }
  init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
  self_00 = (System_ArgumentOutOfRangeException *)object_new();
  paramName = (System_String *)init_method_metadata(&STR__index_);
  ArgumentOutOfRangeException___ctor(self_00,paramName,NULL);
  throw_exc(self_00,a2);
}
//@@ 039ad05c System.Array$$InternalArray__IReadOnlyList_get_Item<UskavarWeapon.UskavarLevelUpData>
int Array__InternalArray__IReadOnlyList_get_Item_UskavarWeapon_UskavarLevelUpData_
              (System_Array *self,int index,void *a2)
{
  uint uVar1;
  int iVar2;
  System_ArgumentOutOfRangeException *self_00;
  System_String *paramName;
  undefined8 *in_x8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uVar1 = Array__get_Length(self,NULL);
  if ((uint)index < uVar1) {
    iVar2 = func_0x07bc5cf0(&uStack_48,
                            (System_Array_c **)
                            ((long)&self[4].klass +
                            (ulong)*(uint *)&self->klass->field_0x104 * (long)index));
    in_x8[1] = uStack_40;
    *in_x8 = uStack_48;
    *(undefined4 *)(in_x8 + 2) = uStack_38;
    return iVar2;
  }
  init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
  self_00 = (System_ArgumentOutOfRangeException *)object_new();
  paramName = (System_String *)init_method_metadata(&STR__index_);
  ArgumentOutOfRangeException___ctor(self_00,paramName,NULL);
  throw_exc(self_00,a2);
}
//@@ 03a42c48 System.Array$$InternalArray__Insert<TwinTailedCatProjectile.WatcherAnimation>
void Array__InternalArray__Insert_TwinTailedCatProjectile_WatcherAnimation_
               (System_Array *self,int index,int item,void *a3)
{
  System_NotSupportedException *self_00;
  System_String *message;
  init_method_metadata(&NotSupportedException_TypeInfo,index,item);
  self_00 = (System_NotSupportedException *)object_new();
  message = (System_String *)init_method_metadata(&STR__Collection_is_of_a_fixed_size_);
  NotSupportedException___ctor(self_00,message,NULL);
  throw_exc(self_00);
}
//@@ 03a42f60 System.Array$$InternalArray__Insert<UskavarWeapon.UskavarLevelUpData>
void Array__InternalArray__Insert_UskavarWeapon_UskavarLevelUpData_
               (System_Array *self,int index,int item,void *a3)
{
  System_NotSupportedException *self_00;
  System_String *message;
  init_method_metadata(&NotSupportedException_TypeInfo,index,item);
  self_00 = (System_NotSupportedException *)object_new();
  message = (System_String *)init_method_metadata(&STR__Collection_is_of_a_fixed_size_);
  NotSupportedException___ctor(self_00,message,NULL);
  throw_exc(self_00,a3);
}
//@@ 03a0e048 System.Array$$InternalArray__IndexOf<TwinTailedCatProjectile.WatcherAnimation>
int Array__InternalArray__IndexOf_TwinTailedCatProjectile_WatcherAnimation_
              (System_Array *self,int item,void *a2)
{
  bool bVar1;
  int iVar2;
  uint uVar3;
  void *obj;
  System_RankException *self_00;
  System_String *message;
  long in_x3;
  System_ValueType_c *pSVar4;
  ulong uVar5;
  System_ValueType SStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  ulong uStack_80;
  void *pvStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  if (*(long *)(in_x3 + 0x38) == 0) {
    func_0x036c1900();
  }
  uStack_70 = 0;
  uStack_68 = 0;
  iVar2 = Array__get_Rank(self,NULL);
  if (1 < iVar2) {
    init_method_metadata(&RankException_TypeInfo);
    self_00 = (System_RankException *)object_new();
    message = (System_String *)init_method_metadata(&STR__Only_single_dimension_arrays_are_suppor);
    RankException___ctor(self_00,message,NULL);
    throw_exc(self_00);
  }
  uVar3 = Array__get_Length(self,NULL);
  if (0 < (int)uVar3) {
    uVar5 = 0;
    do {
      func_0x07bc5cf0(&uStack_70,
                      (System_Array_c **)
                      ((long)&self[4].klass + uVar5 * *(uint *)&self->klass->field_0x104));
      uStack_80 = (ulong)(uint)item;
      pvStack_78 = a2;
      obj = (void *)func_0x0368822c(*(undefined8 *)(*(long *)(in_x3 + 0x38) + 8),&uStack_80);
      pSVar4 = *(System_ValueType_c **)(*(long *)(in_x3 + 0x38) + 8);
      if ((*(ushort *)&pSVar4->field_0x135 & 1) == 0) {
        pSVar4 = (System_ValueType_c *)get_generic_class(pSVar4);
      }
      uStack_98 = 0xffffffffffffffff;
      uStack_88 = uStack_68;
      uStack_90 = uStack_70;
      SStack_a0.klass = pSVar4;
      bVar1 = ValueType__Equals(&SStack_a0,obj,NULL);
      if (bVar1) {
        iVar2 = Array__GetLowerBound(self,0,NULL);
        return iVar2 + (int)uVar5;
      }
      uVar5 = uVar5 + 1;
    } while (uVar3 != uVar5);
  }
  iVar2 = Array__GetLowerBound(self,0,NULL);
  return iVar2 + -1;
}
//@@ 03a0f0ac System.Array$$InternalArray__IndexOf<UskavarWeapon.UskavarLevelUpData>
int Array__InternalArray__IndexOf_UskavarWeapon_UskavarLevelUpData_
              (System_Array *self,int item,void *a2)
{
  bool bVar1;
  int iVar2;
  uint uVar3;
  void *obj;
  System_RankException *self_00;
  System_String *message;
  undefined8 *puVar4;
  System_ValueType_c *pSVar5;
  ulong uVar6;
  System_ValueType SStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  puVar4 = (undefined8 *)(ulong)(uint)item;
  if (*(long *)((long)a2 + 0x38) == 0) {
    func_0x036c1900(a2);
  }
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  iVar2 = Array__get_Rank(self,NULL);
  if (1 < iVar2) {
    init_method_metadata(&RankException_TypeInfo);
    self_00 = (System_RankException *)object_new();
    message = (System_String *)init_method_metadata(&STR__Only_single_dimension_arrays_are_suppor);
    RankException___ctor(self_00,message,NULL);
    throw_exc(self_00,a2);
  }
  uVar3 = Array__get_Length(self,NULL);
  if (0 < (int)uVar3) {
    uVar6 = 0;
    do {
      func_0x07bc5cf0(&uStack_68,
                      (System_Array_c **)
                      ((long)&self[4].klass + uVar6 * *(uint *)&self->klass->field_0x104));
      uStack_78 = puVar4[1];
      uStack_80 = *puVar4;
      uStack_70 = *(undefined4 *)(puVar4 + 2);
      obj = (void *)func_0x0368822c(*(undefined8 *)(*(long *)((long)a2 + 0x38) + 8),&uStack_80);
      pSVar5 = *(System_ValueType_c **)(*(long *)((long)a2 + 0x38) + 8);
      if ((*(ushort *)&pSVar5->field_0x135 & 1) == 0) {
        pSVar5 = (System_ValueType_c *)get_generic_class(pSVar5);
      }
      uStack_a0 = 0xffffffffffffffff;
      uStack_90 = uStack_60;
      uStack_98 = uStack_68;
      uStack_88 = uStack_58;
      SStack_a8.klass = pSVar5;
      bVar1 = ValueType__Equals(&SStack_a8,obj,NULL);
      if (bVar1) {
        iVar2 = Array__GetLowerBound(self,0,NULL);
        return iVar2 + (int)uVar6;
      }
      uVar6 = uVar6 + 1;
    } while (uVar3 != uVar6);
  }
  iVar2 = Array__GetLowerBound(self,0,NULL);
  return iVar2 + -1;
}
//@@ 03a6f0b8 System.Array$$InternalArray__get_Item<TwinTailedCatProjectile.WatcherAnimation>
int Array__InternalArray__get_Item_TwinTailedCatProjectile_WatcherAnimation_
              (System_Array *self,int index,void *a2)
{
  uint uVar1;
  System_ArgumentOutOfRangeException *self_00;
  System_String *paramName;
  undefined8 uStack_30;
  undefined8 uStack_28;
  uStack_30 = 0;
  uStack_28 = 0;
  uVar1 = Array__get_Length(self,NULL);
  if ((uint)index < uVar1) {
    func_0x07bc5cf0(&uStack_30,
                    (System_Array_c **)
                    ((long)&self[4].klass + (ulong)*(uint *)&self->klass->field_0x104 * (long)index)
                   );
    return (int)uStack_30;
  }
  init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
  self_00 = (System_ArgumentOutOfRangeException *)object_new();
  paramName = (System_String *)init_method_metadata(&STR__index_);
  ArgumentOutOfRangeException___ctor(self_00,paramName,NULL);
  throw_exc(self_00,a2);
}
//@@ 03a6f7d8 System.Array$$InternalArray__get_Item<UskavarWeapon.UskavarLevelUpData>
int Array__InternalArray__get_Item_UskavarWeapon_UskavarLevelUpData_
              (System_Array *self,int index,void *a2)
{
  uint uVar1;
  int iVar2;
  System_ArgumentOutOfRangeException *self_00;
  System_String *paramName;
  undefined8 *in_x8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uVar1 = Array__get_Length(self,NULL);
  if ((uint)index < uVar1) {
    iVar2 = func_0x07bc5cf0(&uStack_48,
                            (System_Array_c **)
                            ((long)&self[4].klass +
                            (ulong)*(uint *)&self->klass->field_0x104 * (long)index));
    in_x8[1] = uStack_40;
    *in_x8 = uStack_48;
    *(undefined4 *)(in_x8 + 2) = uStack_38;
    return iVar2;
  }
  init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
  self_00 = (System_ArgumentOutOfRangeException *)object_new();
  paramName = (System_String *)init_method_metadata(&STR__index_);
  ArgumentOutOfRangeException___ctor(self_00,paramName,NULL);
  throw_exc(self_00,a2);
}
//@@ 03ac2ca8 System.Array$$InternalArray__set_Item<TwinTailedCatProjectile.WatcherAnimation>
void Array__InternalArray__set_Item_TwinTailedCatProjectile_WatcherAnimation_
               (System_Array *self,int index,int item,void *a3)
{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  System_ArgumentOutOfRangeException *self_00;
  System_String *paramName;
  undefined8 uVar5;
  long in_x4;
  ulong uStack_50;
  void *pvStack_48;
  ulong uStack_40;
  void *pvStack_38;
  uStack_40 = (ulong)(uint)item;
  pvStack_38 = a3;
  if (*(long *)(in_x4 + 0x38) == 0) {
    if (*(long *)(in_x4 + 0x38) == 0) {
      func_0x036c1900();
    }
  }
  uVar1 = Array__get_Length(self,NULL);
  if ((uint)index < uVar1) {
    plVar2 = (long *)func_0x03688228(self,_object___TypeInfo);
    if (plVar2 == NULL) {
      func_0x0368814c(self,index,&uStack_40);
    }
    else {
      pvStack_48 = pvStack_38;
      uStack_50 = uStack_40;
      lVar3 = func_0x0368822c(**(undefined8 **)(in_x4 + 0x38),&uStack_50);
      if ((lVar3 != 0) &&
         (lVar4 = func_0x03688228(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
        uVar5 = func_0x03688374();
        throw_exc(uVar5,0);
      }
      if (*(uint *)(plVar2 + 3) <= (uint)index) {
        throw_range();
      }
      plVar2[(long)index + 4] = lVar3;
    }
    return;
  }
  init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
  self_00 = (System_ArgumentOutOfRangeException *)object_new();
  paramName = (System_String *)init_method_metadata(&STR__index_);
  ArgumentOutOfRangeException___ctor(self_00,paramName,NULL);
  throw_exc(self_00);
}
//@@ 03ac3a60 System.Array$$InternalArray__set_Item<UskavarWeapon.UskavarLevelUpData>
void Array__InternalArray__set_Item_UskavarWeapon_UskavarLevelUpData_
               (System_Array *self,int index,int item,void *a3)
{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  System_ArgumentOutOfRangeException *self_00;
  System_String *paramName;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  puVar6 = (undefined8 *)(ulong)(uint)item;
  if (*(long *)((long)a3 + 0x38) == 0) {
    if (*(long *)((long)a3 + 0x38) == 0) {
      func_0x036c1900(a3);
    }
  }
  uVar1 = Array__get_Length(self,NULL);
  if (uVar1 <= (uint)index) {
    init_method_metadata(&ArgumentOutOfRangeException_TypeInfo);
    self_00 = (System_ArgumentOutOfRangeException *)object_new();
    paramName = (System_String *)init_method_metadata(&STR__index_);
    ArgumentOutOfRangeException___ctor(self_00,paramName,NULL);
    throw_exc(self_00,a3);
  }
  plVar2 = (long *)func_0x03688228(self,_object___TypeInfo);
  if (plVar2 == NULL) {
    func_0x0368814c(self,index,puVar6);
    return;
  }
  uStack_48 = puVar6[1];
  uStack_50 = *puVar6;
  uStack_40 = *(undefined4 *)(puVar6 + 2);
  lVar3 = func_0x0368822c(**(undefined8 **)((long)a3 + 0x38),&uStack_50);
  if ((lVar3 != 0) && (lVar4 = func_0x03688228(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0))
  {
    uVar5 = func_0x03688374();
    throw_exc(uVar5,0);
  }
  if ((uint)index < *(uint *)(plVar2 + 3)) {
    plVar2[(long)index + 4] = lVar3;
    return;
  }
  throw_range();
}
//@@ 03f54c28 System.Array$$IndexOfImpl<UskavarWeapon.UskavarLevelUpData>
int Array__IndexOfImpl_UskavarWeapon_UskavarLevelUpData_
              (void *array,int value,int startIndex,int count,void *a4)
{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  puVar3 = (undefined8 *)(ulong)(uint)value;
  puVar4 = *(undefined8 **)((long)a4 + 0x38);
  if (puVar4 == NULL) {
    func_0x036c1900(a4,puVar3,startIndex,count);
    puVar4 = *(undefined8 **)((long)a4 + 0x38);
  }
  plVar2 = (long *)func_0x03f7ab60(*puVar4);
  if (plVar2 != NULL) {
    uStack_48 = puVar3[1];
    uStack_50 = *puVar3;
    uStack_40 = *(undefined4 *)(puVar3 + 2);
    iVar1 = (**(code **)(*plVar2 + 0x1d8))
                      (plVar2,array,&uStack_50,startIndex,count,*(undefined8 *)(*plVar2 + 0x1e0));
    return iVar1;
  }
  throw_null();
}
//@@ 03dc63fc System.Runtime.CompilerServices.RuntimeHelpers$$IsReferenceOrContainsReferences<UskavarWeapon.UskavarLevelUpData>
bool RuntimeHelpers__IsReferenceOrContainsReferences_UskavarWeapon_UskavarLevelUpData_(void *a0)
{
  bool bVar1;
  System_Type *self;
  System_RuntimeType *type;
  System_IntPtr *pSVar2;
  System_IntPtr SVar3;
  pSVar2 = *(System_IntPtr **)((long)a0 + 0x38);
  if (pSVar2 == NULL) {
    pSVar2 = *(System_IntPtr **)((long)a0 + 0x38);
    if (pSVar2 == NULL) {
      func_0x036c1900(a0);
      pSVar2 = *(System_IntPtr **)((long)a0 + 0x38);
    }
  }
  SVar3.m_value = pSVar2->m_value;
  self = Type__GetTypeFromHandle((System_RuntimeTypeHandle)SVar3.m_value,NULL);
  if (self == NULL) {
    throw_null();
  }
  bVar1 = Type__get_IsValueType(self,NULL);
  if (!bVar1) {
    return true;
  }
  SVar3.m_value = (*(System_IntPtr **)((long)a0 + 0x38))->m_value;
  type = (System_RuntimeType *)
         Type__GetTypeFromHandle((System_RuntimeTypeHandle)SVar3.m_value,NULL);
  if (type != NULL) {
    if ((byte)type->klass->field_0x130 < (byte)RuntimeType_TypeInfo->field_0x130) {
      type = NULL;
    }
    else if (*(System_RuntimeType_c **)
              (*(long *)&type->klass->field_0xc8 +
               (ulong)(byte)RuntimeType_TypeInfo->field_0x130 * 8 + -8) != RuntimeType_TypeInfo) {
      type = NULL;
    }
  }
  bVar1 = RuntimeTypeHandle__HasReferences(type,NULL);
  return bVar1;
}
//@@ 03eeee68 System.Runtime.CompilerServices.Unsafe$$Add<UskavarWeapon.UskavarLevelUpData>
void * Unsafe__Add_UskavarWeapon_UskavarLevelUpData_(void *source,int elementOffset,void *a2)
{
  return (void *)((long)source + (long)elementOffset * 0x14);
}
//@@ 03ef1b00 System.Runtime.CompilerServices.Unsafe$$As<byte, UskavarWeapon.UskavarLevelUpData>
void * Unsafe__As_byte__UskavarWeapon_UskavarLevelUpData_(void *source,void *a1)
{
  return source;
}
//@@ 03ef3474 System.Runtime.CompilerServices.Unsafe$$IsAddressLessThan<UskavarWeapon.UskavarLevelUpData>
bool Unsafe__IsAddressLessThan_UskavarWeapon_UskavarLevelUpData_(void *left,void *right,void *a2)
{
  return left < right;
}
//@@ 04817070 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$.ctor
void ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData____ctor
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,void *list,void *a2)
{
  Object___ctor(self,NULL);
  if (list == NULL) {
    ThrowHelper__ThrowArgumentNullException(7,NULL);
  }
  self[2]._syncRoot = list;
  return;
}
//@@ 048170b0 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$get_Count
int ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___get_Count
              (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,void *a1)
{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  plVar7 = self[2]._syncRoot;
  if (plVar7 == NULL) {
    throw_null();
  }
  lVar3 = *(long *)(*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 0x10);
  if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = get_generic_class(lVar3);
  }
  lVar4 = *plVar7;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar3) {
        puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_04817128;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)func_0x036c1bd8(plVar7,lVar3,0);
LAB_04817128:
  iVar1 = (*(code *)*puVar2)(plVar7,puVar2[1]);
  return iVar1;
}
//@@ 0481713c System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$get_Item
int ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___get_Item
              (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,int index,void *a2)
{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *in_x8;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  plVar7 = self[2]._syncRoot;
  if (plVar7 == NULL) {
    throw_null();
  }
  lVar3 = **(long **)(*(long *)((long)a2 + 0x20) + 0xc0);
  if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = get_generic_class(lVar3);
  }
  lVar4 = *plVar7;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar3) {
        puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_048171c4;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)func_0x036c1bd8(plVar7,lVar3,0);
LAB_048171c4:
  iVar1 = (*(code *)*puVar2)(&uStack_34,plVar7,index,puVar2[1]);
  in_x8[1] = uStack_2c;
  *in_x8 = uStack_34;
  *(undefined4 *)(in_x8 + 2) = uStack_24;
  return iVar1;
}
//@@ 048171fc System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$Contains
bool ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___Contains
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,int value,void *a2)
{
  undefined4 uVar1;
  byte bVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  puVar3 = (undefined8 *)(ulong)(uint)value;
  uVar10 = puVar3[1];
  uVar9 = *puVar3;
  plVar8 = self[2]._syncRoot;
  uVar1 = *(undefined4 *)(puVar3 + 2);
  if (plVar8 == NULL) {
    throw_null();
  }
  lVar4 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x10);
  if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = get_generic_class(lVar4);
  }
  lVar5 = *plVar8;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar4) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 4) * 0x10 + 0x138);
        goto LAB_0481728c;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar8,lVar4,4);
LAB_0481728c:
  uStack_30 = uVar9;
  uStack_28 = uVar10;
  uStack_20 = uVar1;
  bVar2 = (*(code *)*puVar3)(plVar8,&uStack_30,puVar3[1]);
  return (bool)(bVar2 & 1);
}
//@@ 048172c4 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$CopyTo
void ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___CopyTo
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,void *array,int index,
               void *a3)
{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  plVar6 = self[2]._syncRoot;
  if (plVar6 == NULL) {
    throw_null(self,array,index);
  }
  lVar2 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x10);
  if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = get_generic_class(lVar2);
  }
  lVar3 = *plVar6;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == lVar2) {
        puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 5) * 0x10 + 0x138);
        goto LAB_0481734c;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar1 = (undefined8 *)func_0x036c1bd8(plVar6,lVar2,5);
LAB_0481734c:
  (*(code *)*puVar1)(plVar6,array,index,puVar1[1]);
  return;
}
//@@ 0481736c System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$GetEnumerator
void * ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___GetEnumerator
                 (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,void *a1)
{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  plVar7 = self[2]._syncRoot;
  if (plVar7 == NULL) {
    throw_null();
  }
  lVar3 = *(long *)(*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 0x48);
  if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = get_generic_class(lVar3);
  }
  lVar4 = *plVar7;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar3) {
        puVar1 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_048173e4;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar1 = (undefined8 *)func_0x036c1bd8(plVar7,lVar3,0);
LAB_048173e4:
  pvVar2 = (void *)(*(code *)*puVar1)(plVar7,puVar1[1]);
  return pvVar2;
}
//@@ 048173f8 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$IndexOf
int ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___IndexOf
              (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,int value,void *a2)
{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  puVar3 = (undefined8 *)(ulong)(uint)value;
  uVar10 = puVar3[1];
  uVar9 = *puVar3;
  plVar8 = self[2]._syncRoot;
  uVar1 = *(undefined4 *)(puVar3 + 2);
  if (plVar8 == NULL) {
    throw_null();
  }
  lVar4 = **(long **)(*(long *)((long)a2 + 0x20) + 0xc0);
  if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = get_generic_class(lVar4);
  }
  lVar5 = *plVar8;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar4) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 2) * 0x10 + 0x138);
        goto LAB_04817488;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar8,lVar4,2);
LAB_04817488:
  uStack_30 = uVar9;
  uStack_28 = uVar10;
  uStack_20 = uVar1;
  iVar2 = (*(code *)*puVar3)(plVar8,&uStack_30,puVar3[1]);
  return iVar2;
}
//@@ 048174bc System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.Generic.ICollection<T>.get_IsReadOnly
bool ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_Generic_ICollection_T__get_IsReadOnly
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,void *a1)
{
  return true;
}
//@@ 048174c4 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.Generic.IList<T>.get_Item
int ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_Generic_IList_T__get_Item
              (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,int index,void *a2)
{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *in_x8;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  plVar7 = self[2]._syncRoot;
  if (plVar7 == NULL) {
    throw_null();
  }
  lVar3 = **(long **)(*(long *)((long)a2 + 0x20) + 0xc0);
  if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = get_generic_class(lVar3);
  }
  lVar4 = *plVar7;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar3) {
        puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_0481754c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)func_0x036c1bd8(plVar7,lVar3,0);
LAB_0481754c:
  iVar1 = (*(code *)*puVar2)(&uStack_34,plVar7,index,puVar2[1]);
  in_x8[1] = uStack_2c;
  *in_x8 = uStack_34;
  *(undefined4 *)(in_x8 + 2) = uStack_24;
  return iVar1;
}
//@@ 04817584 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.Generic.IList<T>.set_Item
void ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_Generic_IList_T__set_Item
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,int index,int value,
               void *a3)
{
  ThrowHelper__ThrowNotSupportedException(0x1c,NULL);
  return;
}
//@@ 04817590 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.Generic.ICollection<T>.Add
void ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_Generic_ICollection_T__Add
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,int value,void *a2)
{
  ThrowHelper__ThrowNotSupportedException(0x1c,NULL);
  return;
}
//@@ 0481759c System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.Generic.ICollection<T>.Clear
void ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_Generic_ICollection_T__Clear
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,void *a1)
{
  ThrowHelper__ThrowNotSupportedException(0x1c,NULL);
  return;
}
//@@ 048175a8 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.Generic.IList<T>.Insert
void ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_Generic_IList_T__Insert
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,int index,int value,
               void *a3)
{
  ThrowHelper__ThrowNotSupportedException(0x1c,NULL);
  return;
}
//@@ 048175b4 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.Generic.ICollection<T>.Remove
bool ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_Generic_ICollection_T__Remove
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,int value,void *a2)
{
  ThrowHelper__ThrowNotSupportedException(0x1c,NULL);
  return false;
}
//@@ 048175d0 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.Generic.IList<T>.RemoveAt
void ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_Generic_IList_T__RemoveAt
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,int index,void *a2)
{
  ThrowHelper__ThrowNotSupportedException(0x1c,NULL);
  return;
}
//@@ 048175dc System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IEnumerable.GetEnumerator
void * ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_IEnumerable_GetEnumerator
                 (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,void *a1)
{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  auVar7._8_8_ = a1;
  auVar7._0_8_ = self;
  if ((bRam000000000863099f & 1) == 0) {
    auVar7 = init_metadata(&IEnumerable_TypeInfo);
    bRam000000000863099f = 1;
  }
  plVar6 = self[2]._syncRoot;
  if (plVar6 == NULL) {
    throw_null(auVar7._0_8_,auVar7._8_8_);
  }
  lVar3 = *plVar6;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == _IEnumerable_TypeInfo) {
        puVar1 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
        goto LAB_04817664;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar1 = (undefined8 *)func_0x036c1bd8(plVar6,_IEnumerable_TypeInfo,0);
LAB_04817664:
  pvVar2 = (void *)(*(code *)*puVar1)(plVar6,puVar1[1]);
  return pvVar2;
}
//@@ 0481767c System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.ICollection.get_IsSynchronized
bool ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_ICollection_get_IsSynchronized
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,void *a1)
{
  return false;
}
//@@ 04817684 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.ICollection.get_SyncRoot
void * ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_ICollection_get_SyncRoot
                 (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,void *a1)
{
  long *plVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  System_Collections_ObjectModel_ReadOnlyCollection_T_ *pSVar7;
  pSVar7 = self + 3;
  if (pSVar7->_syncRoot == NULL) {
    plVar1 = (long *)func_0x03688228(self[2]._syncRoot,_ICollection_TypeInfo);
    if (plVar1 == NULL) {
      pvVar3 = (void *)object_new(_object_TypeInfo);
      Object___ctor(pvVar3,NULL);
      func_0x036c1404(pSVar7,pvVar3,0);
    }
    else {
      lVar4 = *plVar1;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _ICollection_TypeInfo) {
            puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
            goto LAB_04817764;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar2 = (undefined8 *)func_0x036c1bd8(plVar1,_ICollection_TypeInfo,2);
LAB_04817764:
      pvVar3 = (void *)(*(code *)*puVar2)(plVar1,puVar2[1]);
      pSVar7->_syncRoot = pvVar3;
    }
  }
  return pSVar7->_syncRoot;
}
//@@ 04817790 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.ICollection.CopyTo
void ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_ICollection_CopyTo
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,System_Array *array,
               int index,void *a3)
{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  System_Type *pSVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  long *plVar12;
  System_IntPtr handle;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_58;
  uStack_58 = 0;
  if (array == NULL) {
    ThrowHelper__ThrowArgumentNullException(3,NULL);
  }
  else {
    iVar1 = Array__get_Rank(array,NULL);
    if (iVar1 != 1) {
      ThrowHelper__ThrowArgumentException(7,NULL);
    }
    iVar1 = Array__GetLowerBound(array,0,NULL);
    if (iVar1 != 0) {
      ThrowHelper__ThrowArgumentException(6,NULL);
    }
    if (index < 0) {
      ThrowHelper__ThrowIndexArgumentOutOfRange_NeedNonNegNumException(NULL);
    }
    iVar1 = Array__get_Length(array,NULL);
    iVar2 = ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___get_Count
                      (self,*(void **)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x68));
    if (iVar1 - index < iVar2) {
      ThrowHelper__ThrowArgumentException(5,NULL);
    }
    lVar6 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x38);
    if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = get_generic_class(lVar6);
    }
    lVar6 = func_0x03688228(array,lVar6);
    if (lVar6 == 0) {
      pSVar4 = Object__GetType(array,NULL);
      if (pSVar4 != NULL) {
        plVar11 = (long *)(*pSVar4->klass->vt_GetElementType)
                                    (pSVar4,pSVar4->klass->mi_GetElementType);
        handle.m_value =
             ((System_IntPtr *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x70))->m_value;
        pSVar4 = Type__GetTypeFromHandle((System_RuntimeTypeHandle)handle.m_value,NULL);
        if (plVar11 != NULL) {
          uVar9 = (**(code **)(*plVar11 + 0x298))(plVar11,pSVar4,*(undefined8 *)(*plVar11 + 0x2a0));
          if ((uVar9 & 1) == 0) {
            if (pSVar4 == NULL) goto LAB_04817bd4;
            uVar9 = (*pSVar4->klass->vt_IsAssignableFrom)
                              (pSVar4,plVar11,pSVar4->klass->mi_IsAssignableFrom);
            if ((uVar9 & 1) == 0) {
              ThrowHelper__ThrowArgumentException_Argument_InvalidArrayType(NULL);
            }
          }
          plVar11 = (long *)func_0x03688228(array,_object___TypeInfo);
          if (plVar11 == NULL) {
            ThrowHelper__ThrowArgumentException_Argument_InvalidArrayType(NULL);
          }
          plVar12 = self[2]._syncRoot;
          if (plVar12 != NULL) {
            lVar6 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x10);
            if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
              lVar6 = get_generic_class(lVar6);
            }
            lVar7 = *plVar12;
            uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar9 != 0) {
              piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == lVar6) {
                  puVar3 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
                  goto LAB_04817a78;
                }
                uVar9 = uVar9 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar9 != 0);
            }
            puVar3 = (undefined8 *)func_0x036c1bd8(plVar12,lVar6,0);
LAB_04817a78:
            iVar1 = (*(code *)*puVar3)(plVar12,puVar3[1]);
            if (0 < iVar1) {
              iVar2 = 0;
              do {
                plVar12 = self[2]._syncRoot;
                if (plVar12 == NULL) {
                  throw_null();
                }
                lVar6 = **(long **)(*(long *)((long)a3 + 0x20) + 0xc0);
                if ((*(ushort *)(lVar6 + 0x135) & 1) == 0) {
                  lVar6 = get_generic_class(lVar6);
                }
                lVar7 = *plVar12;
                uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
                if (uVar9 != 0) {
                  piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar10 + -2) == lVar6) {
                      puVar3 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
                      goto LAB_04817b0c;
                    }
                    uVar9 = uVar9 - 1;
                    piVar10 = piVar10 + 4;
                  } while (uVar9 != 0);
                }
                puVar3 = (undefined8 *)func_0x036c1bd8(plVar12,lVar6,0);
LAB_04817b0c:
                (*(code *)*puVar3)(&uStack_74,plVar12,iVar2,puVar3[1]);
                uStack_88 = uStack_6c;
                uStack_90 = uStack_74;
                uStack_80 = uStack_64;
                lVar6 = func_0x0368822c(*(undefined8 *)
                                         (*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x28),
                                        &uStack_90);
                if (plVar11 == NULL) {
                  throw_null();
                }
                if ((lVar6 != 0) &&
                   (lVar7 = func_0x03688228(lVar6,*(undefined8 *)(*plVar11 + 0x40)), lVar7 == 0)) {
                  uVar5 = func_0x03688374();
                  throw_exc(uVar5,0);
                }
                if (*(uint *)(plVar11 + 3) <= (uint)index) {
                  throw_range();
                }
                plVar11[(long)index + 4] = lVar6;
                iVar2 = iVar2 + 1;
                index = index + 1;
              } while (iVar2 != iVar1);
            }
            return;
          }
        }
      }
    }
    else {
      plVar11 = self[2]._syncRoot;
      if (plVar11 != NULL) {
        lVar7 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x10);
        if ((*(ushort *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = get_generic_class(lVar7);
        }
        lVar8 = *plVar11;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == lVar7) {
              puVar3 = (undefined8 *)(lVar8 + (long)(*piVar10 + 5) * 0x10 + 0x138);
              goto LAB_04817a40;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar3 = (undefined8 *)func_0x036c1bd8(plVar11,lVar7,5);
LAB_04817a40:
        (*(code *)*puVar3)(plVar11,lVar6,index,puVar3[1]);
        return;
      }
    }
  }
LAB_04817bd4:
  throw_null();
}
//@@ 04817c78 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.get_IsFixedSize
bool ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_get_IsFixedSize
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,void *a1)
{
  return true;
}
//@@ 04817c80 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.get_IsReadOnly
bool ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_get_IsReadOnly
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,void *a1)
{
  return true;
}
//@@ 04817c88 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.get_Item
void * ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_get_Item
                 (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,int index,void *a2)
{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  plVar7 = self[2]._syncRoot;
  if (plVar7 == NULL) {
    throw_null();
  }
  lVar3 = **(long **)(*(long *)((long)a2 + 0x20) + 0xc0);
  if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = get_generic_class(lVar3);
  }
  lVar4 = *plVar7;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar3) {
        puVar1 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_04817d10;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar1 = (undefined8 *)func_0x036c1bd8(plVar7,lVar3,0);
LAB_04817d10:
  (*(code *)*puVar1)(&uStack_34,plVar7,index,puVar1[1]);
  uStack_48 = uStack_2c;
  uStack_50 = uStack_34;
  uStack_40 = uStack_24;
  pvVar2 = (void *)func_0x0368822c(*(undefined8 *)
                                    (*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x28),&uStack_50
                                  );
  return pvVar2;
}
//@@ 04817d5c System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.set_Item
void ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_set_Item
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,int index,void *value,
               void *a3)
{
  ThrowHelper__ThrowNotSupportedException(0x1c,NULL);
  return;
}
//@@ 04817d68 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.Add
int ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_Add
              (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,void *value,void *a2)
{
  ThrowHelper__ThrowNotSupportedException(0x1c,NULL);
  return -1;
}
//@@ 04817d84 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.Clear
void ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_Clear
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,void *a1)
{
  ThrowHelper__ThrowNotSupportedException(0x1c,NULL);
  return;
}
//@@ 04817d90 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$IsCompatibleObject
bool ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___IsCompatibleObject(void *value,void *a1)
{
  long lVar1;
  lVar1 = *(long *)((long)a1 + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class(lVar1);
  }
  lVar1 = *(long *)(*(long *)(lVar1 + 0xc0) + 0x28);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class(lVar1);
  }
  lVar1 = func_0x03688228(value,lVar1);
  return lVar1 != 0;
}
//@@ 04817dec System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.Contains
bool ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_Contains
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,void *value,void *a2)
{
  bool bVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  bVar1 = ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___IsCompatibleObject
                    (value,*(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x78));
  if (bVar1) {
    lVar3 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x28);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class(lVar3);
    }
    if (value == NULL) {
      throw_null();
    }
    if (*(long *)(*(long *)value + 0x40) != *(long *)(lVar3 + 0x40)) {
      throw_cast(value);
    }
    puVar2 = (undefined8 *)func_0x03688230();
    uStack_38 = puVar2[1];
    uStack_40 = *puVar2;
    uStack_30 = *(undefined4 *)(puVar2 + 2);
    bVar1 = ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___Contains
                      (self,(int)&uStack_40,
                       *(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x88));
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
//@@ 04817eac System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.IndexOf
int ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_IndexOf
              (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,void *value,void *a2)
{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  bVar1 = ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___IsCompatibleObject
                    (value,*(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x78));
  if (bVar1) {
    lVar4 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x28);
    if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = get_generic_class(lVar4);
    }
    if (value == NULL) {
      throw_null();
    }
    if (*(long *)(*(long *)value + 0x40) != *(long *)(lVar4 + 0x40)) {
      throw_cast(value);
    }
    puVar3 = (undefined8 *)func_0x03688230();
    uStack_38 = puVar3[1];
    uStack_40 = *puVar3;
    uStack_30 = *(undefined4 *)(puVar3 + 2);
    iVar2 = ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___IndexOf
                      (self,(int)&uStack_40,
                       *(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x90));
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
//@@ 04817f68 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.Insert
void ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_Insert
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,int index,void *value,
               void *a3)
{
  ThrowHelper__ThrowNotSupportedException(0x1c,NULL);
  return;
}
//@@ 04817f74 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.Remove
void ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_Remove
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,void *value,void *a2)
{
  ThrowHelper__ThrowNotSupportedException(0x1c,NULL);
  return;
}
//@@ 04817f80 System.Collections.ObjectModel.ReadOnlyCollection<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.RemoveAt
void ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_RemoveAt
               (System_Collections_ObjectModel_ReadOnlyCollection_T_ *self,int index,void *a2)
{
  ThrowHelper__ThrowNotSupportedException(0x1c,NULL);
  return;
}
//@@ 055013c8 System.Collections.Generic.List.Enumerator<UskavarWeapon.UskavarLevelUpData>$$.ctor
void Enumerator_UskavarWeapon_UskavarLevelUpData____ctor
               (int self,System_Collections_Generic_List_T_ *list,void *a2)
{
  undefined4 uVar1;
  undefined8 *puVar2;
  puVar2 = (undefined8 *)(ulong)(uint)self;
  *puVar2 = list;
  *(undefined4 *)(puVar2 + 1) = 0;
  if (list != NULL) {
    uVar1 = *(undefined4 *)((long)&list[3]._syncRoot + 4);
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)((long)puVar2 + 0xc) = uVar1;
    return;
  }
  throw_null();
}
//@@ 05501408 System.Collections.Generic.List.Enumerator<UskavarWeapon.UskavarLevelUpData>$$Dispose
void Enumerator_UskavarWeapon_UskavarLevelUpData___Dispose(int self,void *a1)
{
  return;
}
//@@ 0550140c System.Collections.Generic.List.Enumerator<UskavarWeapon.UskavarLevelUpData>$$MoveNext
bool Enumerator_UskavarWeapon_UskavarLevelUpData___MoveNext(int self,void *a1)
{
  undefined4 uVar1;
  uint uVar2;
  long *plVar3;
  void *extraout_x1;
  long lVar4;
  long lVar5;
  plVar3 = (long *)(ulong)(uint)self;
  lVar4 = *plVar3;
  if (lVar4 != 0) {
    if ((*(int *)((long)plVar3 + 0xc) != *(int *)(lVar4 + 0x1c)) ||
       (uVar2 = *(uint *)(plVar3 + 1), *(uint *)(lVar4 + 0x18) <= uVar2)) {
      if ((*(ushort *)(*(long *)((long)a1 + 0x20) + 0x135) & 1) == 0) {
        get_generic_class();
        a1 = extraout_x1;
      }
      Enumerator_UskavarWeapon_UskavarLevelUpData___MoveNextRare(self,a1);
      return false;
    }
    lVar4 = *(long *)(lVar4 + 0x10);
    if (lVar4 != 0) {
      if (uVar2 < *(uint *)(lVar4 + 0x18)) {
        lVar4 = lVar4 + (long)(int)uVar2 * 0x14;
        uVar1 = *(undefined4 *)(lVar4 + 0x30);
        lVar5 = *(long *)(lVar4 + 0x28);
        lVar4 = *(long *)(lVar4 + 0x20);
        *(uint *)(plVar3 + 1) = uVar2 + 1;
        *(undefined4 *)(plVar3 + 4) = uVar1;
        plVar3[3] = lVar5;
        plVar3[2] = lVar4;
        return true;
      }
      throw_range();
    }
  }
  throw_null();
}
//@@ 055014a8 System.Collections.Generic.List.Enumerator<UskavarWeapon.UskavarLevelUpData>$$MoveNextRare
bool Enumerator_UskavarWeapon_UskavarLevelUpData___MoveNextRare(int self,void *a1)
{
  int iVar1;
  long *plVar2;
  long lVar3;
  plVar2 = (long *)(ulong)(uint)self;
  lVar3 = *plVar2;
  if (lVar3 != 0) {
    if (*(int *)((long)plVar2 + 0xc) != *(int *)(lVar3 + 0x1c)) {
      ThrowHelper__ThrowInvalidOperationException_InvalidOperation_EnumFailedVersion(NULL);
      lVar3 = *plVar2;
      if (lVar3 == 0) goto LAB_055014f8;
    }
    iVar1 = *(int *)(lVar3 + 0x18);
    plVar2[2] = 0;
    plVar2[3] = 0;
    *(undefined4 *)(plVar2 + 4) = 0;
    *(int *)(plVar2 + 1) = iVar1 + 1;
    return false;
  }
LAB_055014f8:
  throw_null();
}
//@@ 055014fc System.Collections.Generic.List.Enumerator<UskavarWeapon.UskavarLevelUpData>$$get_Current
int Enumerator_UskavarWeapon_UskavarLevelUpData___get_Current(int self,void *a1)
{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 *in_x8;
  undefined8 uVar3;
  uVar2 = (ulong)(uint)self;
  uVar3 = *(undefined8 *)(uVar2 + 0x10);
  uVar1 = *(undefined4 *)(uVar2 + 0x20);
  in_x8[1] = *(undefined8 *)(uVar2 + 0x18);
  *in_x8 = uVar3;
  *(undefined4 *)(in_x8 + 2) = uVar1;
  return self;
}
//@@ 05501510 System.Collections.Generic.List.Enumerator<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IEnumerator.get_Current
void * Enumerator_UskavarWeapon_UskavarLevelUpData___System_Collections_IEnumerator_get_Current
                 (int self,void *a1)
{
  ushort uVar1;
  long *plVar2;
  long lVar3;
  void *pvVar4;
  long lStack_40;
  long lStack_38;
  undefined4 uStack_30;
  plVar2 = (long *)(ulong)(uint)self;
  if ((int)plVar2[1] != 0) {
    if (*plVar2 == 0) {
      throw_null();
    }
    if ((int)plVar2[1] != *(int *)(*plVar2 + 0x18) + 1) goto LAB_0550154c;
  }
  ThrowHelper__ThrowInvalidOperationException_InvalidOperation_EnumOpCantHappen(NULL);
LAB_0550154c:
  lVar3 = *(long *)((long)a1 + 0x20);
  uVar1 = *(ushort *)(lVar3 + 0x135);
  if ((uVar1 & 1) == 0) {
    get_generic_class();
    lVar3 = *(long *)((long)a1 + 0x20);
    uVar1 = *(ushort *)(lVar3 + 0x135);
  }
  lStack_38 = plVar2[3];
  lStack_40 = plVar2[2];
  uStack_30 = (undefined4)plVar2[4];
  if ((uVar1 & 1) == 0) {
    lVar3 = get_generic_class();
  }
  pvVar4 = (void *)func_0x0368822c(*(undefined8 *)(*(long *)(lVar3 + 0xc0) + 0x10),&lStack_40);
  return pvVar4;
}
//@@ 055015a8 System.Collections.Generic.List.Enumerator<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IEnumerator.Reset
void Enumerator_UskavarWeapon_UskavarLevelUpData___System_Collections_IEnumerator_Reset
               (int self,void *a1)
{
  long *plVar1;
  plVar1 = (long *)(ulong)(uint)self;
  if (*plVar1 != 0) {
    if (*(int *)((long)plVar1 + 0xc) != *(int *)(*plVar1 + 0x1c)) {
      ThrowHelper__ThrowInvalidOperationException_InvalidOperation_EnumFailedVersion(NULL);
    }
    *(undefined4 *)(plVar1 + 1) = 0;
    plVar1[2] = 0;
    plVar1[3] = 0;
    *(undefined4 *)(plVar1 + 4) = 0;
    return;
  }
  throw_null();
}
//@@ 043ccdcc System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$.ctor
void List_UskavarWeapon_UskavarLevelUpData____ctor(void *self,void *a1)
{
  long lVar1;
  Object___ctor(self,NULL);
  lVar1 = *(long *)(*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 0x10);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  lVar1 = *(long *)(*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 0x10);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  *(undefined8 *)((long)self + 0x10) = **(undefined8 **)(lVar1 + 0xb8);
  return;
}
//@@ 043cce44 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$.ctor
void List_UskavarWeapon_UskavarLevelUpData____ctor(void *self,int capacity,void *a2)
{
  long lVar1;
  undefined8 uVar2;
  Object___ctor(self,NULL);
  if (capacity < 0) {
    ThrowHelper__ThrowArgumentOutOfRangeException(0xc,4,NULL);
  }
  else if (capacity == 0) {
    lVar1 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x10);
    if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = get_generic_class();
    }
    lVar1 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x10);
    if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = get_generic_class();
    }
    uVar2 = **(undefined8 **)(lVar1 + 0xb8);
    *(undefined8 *)((long)self + 0x10) = uVar2;
    goto LAB_043ccef8;
  }
  lVar1 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x18);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  uVar2 = func_0x03688194(lVar1,capacity);
  *(undefined8 *)((long)self + 0x10) = uVar2;
LAB_043ccef8:
  return;
}
//@@ 043ccf08 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$.ctor
void List_UskavarWeapon_UskavarLevelUpData____ctor(void *self,void *collection,void *a2)
{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  Object___ctor(self,NULL);
  if (collection == NULL) {
    ThrowHelper__ThrowArgumentNullException(6,NULL);
  }
  lVar5 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x28);
  if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = get_generic_class(lVar5);
  }
  plVar2 = (long *)func_0x03688228(collection,lVar5);
  if (plVar2 == NULL) {
    lVar5 = *(long *)((long)a2 + 0x20);
    *(undefined4 *)((long)self + 0x18) = 0;
    lVar5 = *(long *)(*(long *)(lVar5 + 0xc0) + 0x10);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = get_generic_class();
    }
    lVar5 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x10);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = get_generic_class();
    }
    *(undefined8 *)((long)self + 0x10) = **(undefined8 **)(lVar5 + 0xb8);
    List_UskavarWeapon_UskavarLevelUpData___AddEnumerable
              (self,collection,*(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x40));
    return;
  }
  lVar5 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x28);
  if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = get_generic_class(lVar5);
  }
  lVar6 = *plVar2;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == lVar5) {
        puVar3 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_043cd058;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,lVar5,0);
LAB_043cd058:
  iVar1 = (*(code *)*puVar3)(plVar2,puVar3[1]);
  lVar5 = *(long *)(*(long *)((long)a2 + 0x20) + 0xc0);
  if (iVar1 == 0) {
    lVar5 = *(long *)(lVar5 + 0x10);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = get_generic_class();
    }
    lVar5 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x10);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = get_generic_class();
    }
    *(undefined8 *)((long)self + 0x10) = **(undefined8 **)(lVar5 + 0xb8);
    return;
  }
  lVar5 = *(long *)(lVar5 + 0x18);
  if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = get_generic_class();
  }
  uVar4 = func_0x03688194(lVar5,iVar1);
  puVar3 = (undefined8 *)((long)self + 0x10);
  *puVar3 = uVar4;
  uVar4 = *puVar3;
  lVar5 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x28);
  if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = get_generic_class(lVar5);
  }
  lVar6 = *plVar2;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == lVar5) {
        puVar3 = (undefined8 *)(lVar6 + (long)(*piVar8 + 5) * 0x10 + 0x138);
        goto LAB_043cd174;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,lVar5,5);
LAB_043cd174:
  (*(code *)*puVar3)(plVar2,uVar4,0,puVar3[1]);
  *(int *)((long)self + 0x18) = iVar1;
  return;
}
//@@ 043cd19c System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$get_Capacity
int List_UskavarWeapon_UskavarLevelUpData___get_Capacity(void *self,void *a1)
{
  if (*(long *)((long)self + 0x10) != 0) {
    return *(int *)(*(long *)((long)self + 0x10) + 0x18);
  }
  throw_null();
}
//@@ 043cd1b4 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$set_Capacity
void List_UskavarWeapon_UskavarLevelUpData___set_Capacity(void *self,int value,void *a2)
{
  System_Array *destinationArray;
  long lVar1;
  long *plVar2;
  if (value < *(int *)((long)self + 0x18)) {
    ThrowHelper__ThrowArgumentOutOfRangeException(0xf,0x15,NULL);
  }
  plVar2 = (long *)((long)self + 0x10);
  if (*plVar2 != 0) {
    if (*(int *)(*plVar2 + 0x18) == value) {
      return;
    }
    lVar1 = *(long *)(*(long *)((long)a2 + 0x20) + 0xc0);
    if (value < 1) {
      lVar1 = *(long *)(lVar1 + 0x10);
      if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
        lVar1 = get_generic_class();
      }
      lVar1 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x10);
      if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
        lVar1 = get_generic_class();
      }
      destinationArray = (System_Array *)**(undefined8 **)(lVar1 + 0xb8);
    }
    else {
      lVar1 = *(long *)(lVar1 + 0x18);
      if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
        lVar1 = get_generic_class();
      }
      destinationArray = (System_Array *)func_0x03688194(lVar1,value);
      if (0 < *(int *)((long)self + 0x18)) {
        Array__Copy((System_Array *)*plVar2,0,destinationArray,0,*(int *)((long)self + 0x18),
                    NULL);
      }
    }
    *plVar2 = (long)destinationArray;
    return;
  }
  throw_null();
}
//@@ 043cd2cc System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$get_Count
int List_UskavarWeapon_UskavarLevelUpData___get_Count(void *self,void *a1)
{
  return *(int *)((long)self + 0x18);
}
//@@ 043cd2d4 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.get_IsFixedSize
bool List_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_get_IsFixedSize
               (void *self,void *a1)
{
  return false;
}
//@@ 043cd2dc System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$System.Collections.Generic.ICollection<T>.get_IsReadOnly
bool List_UskavarWeapon_UskavarLevelUpData___System_Collections_Generic_ICollection_T__get_IsReadOnly
               (void *self,void *a1)
{
  return false;
}
//@@ 043cd2e4 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.get_IsReadOnly
bool List_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_get_IsReadOnly
               (void *self,void *a1)
{
  return false;
}
//@@ 043cd2ec System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$System.Collections.ICollection.get_IsSynchronized
bool List_UskavarWeapon_UskavarLevelUpData___System_Collections_ICollection_get_IsSynchronized
               (void *self,void *a1)
{
  return false;
}
//@@ 043cd2f4 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$System.Collections.ICollection.get_SyncRoot
void * List_UskavarWeapon_UskavarLevelUpData___System_Collections_ICollection_get_SyncRoot
                 (void *self,void *a1)
{
  void *pvVar1;
  void *extraout_x1;
  long *plVar2;
  if ((bRam000000000862ff95 & 1) == 0) {
    bRam000000000862ff95 = 1;
    a1 = extraout_x1;
  }
  plVar2 = (long *)((long)self + 0x20);
  pvVar1 = (void *)*plVar2;
  if (pvVar1 == NULL) {
    pvVar1 = (void *)object_new(_object_TypeInfo,a1);
    Object___ctor(pvVar1,NULL);
    func_0x036c1404(plVar2,pvVar1,0);
    pvVar1 = (void *)*plVar2;
  }
  return pvVar1;
}
//@@ 043cd364 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$get_Item
int List_UskavarWeapon_UskavarLevelUpData___get_Item(void *self,int index,void *a2)
{
  undefined4 uVar1;
  void *extraout_x0;
  void *pvVar2;
  undefined8 *in_x8;
  long lVar3;
  undefined8 uVar4;
  pvVar2 = self;
  if (*(uint *)((long)self + 0x18) <= (uint)index) {
    ThrowHelper__ThrowArgumentOutOfRange_IndexException(NULL);
    pvVar2 = extraout_x0;
  }
  lVar3 = *(long *)((long)self + 0x10);
  if (lVar3 != 0) {
    if ((uint)index < *(uint *)(lVar3 + 0x18)) {
      lVar3 = lVar3 + (long)index * 0x14;
      uVar4 = *(undefined8 *)(lVar3 + 0x20);
      uVar1 = *(undefined4 *)(lVar3 + 0x30);
      in_x8[1] = *(undefined8 *)(lVar3 + 0x28);
      *in_x8 = uVar4;
      *(undefined4 *)(in_x8 + 2) = uVar1;
      return (int)pvVar2;
    }
    throw_range();
  }
  throw_null();
}
//@@ 043cd3cc System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$set_Item
void List_UskavarWeapon_UskavarLevelUpData___set_Item(void *self,int index,int value,void *a3)
{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  puVar1 = (undefined8 *)(ulong)(uint)value;
  if (*(uint *)((long)self + 0x18) <= (uint)index) {
    ThrowHelper__ThrowArgumentOutOfRange_IndexException(NULL);
  }
  lVar2 = *(long *)((long)self + 0x10);
  if (lVar2 != 0) {
    if ((uint)index < *(uint *)(lVar2 + 0x18)) {
      uVar4 = puVar1[1];
      uVar3 = *puVar1;
      lVar2 = lVar2 + (long)index * 0x14;
      *(undefined4 *)(lVar2 + 0x30) = *(undefined4 *)(puVar1 + 2);
      *(undefined8 *)(lVar2 + 0x28) = uVar4;
      *(undefined8 *)(lVar2 + 0x20) = uVar3;
      *(int *)((long)self + 0x1c) = *(int *)((long)self + 0x1c) + 1;
      return;
    }
    throw_range();
  }
  throw_null();
}
//@@ 043cd444 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$IsCompatibleObject
bool List_UskavarWeapon_UskavarLevelUpData___IsCompatibleObject(void *value,void *a1)
{
  long lVar1;
  lVar1 = *(long *)((long)a1 + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class(lVar1);
  }
  lVar1 = *(long *)(*(long *)(lVar1 + 0xc0) + 0x48);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class(lVar1);
  }
  lVar1 = func_0x03688228(value,lVar1);
  return lVar1 != 0;
}
//@@ 043cd4a0 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.get_Item
void * List_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_get_Item
                 (void *self,int index,void *a2)
{
  void *pvVar1;
  undefined1 auStack_24 [20];
  List_UskavarWeapon_UskavarLevelUpData___get_Item(self,index,a2);
  pvVar1 = (void *)func_0x0368822c(*(undefined8 *)
                                    (*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x48),auStack_24
                                  );
  return pvVar1;
}
//@@ 043cd4d4 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.set_Item
void List_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_set_Item
               (void *self,int index,void *value,void *a3)
{
  undefined8 *puVar1;
  long lVar2;
  void *a3_00;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  a3_00 = a3;
  ThrowHelper__IfNullAndNullsAreIllegalThenThrow_UskavarWeapon_UskavarLevelUpData_
            (value,0xf,*(void **)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x58));
  lVar2 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x48);
  if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = get_generic_class(lVar2);
  }
  if (value != NULL) {
    if (*(long *)(*(long *)value + 0x40) == *(long *)(lVar2 + 0x40)) {
      puVar1 = (undefined8 *)func_0x03688230(value);
      uStack_48 = puVar1[1];
      uStack_50 = *puVar1;
      uStack_40 = *(undefined4 *)(puVar1 + 2);
      List_UskavarWeapon_UskavarLevelUpData___set_Item(self,index,(int)&uStack_50,a3_00);
      return;
    }
    throw_cast(value);
  }
  throw_null();
}
//@@ 043cd64c System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$Add
void List_UskavarWeapon_UskavarLevelUpData___Add(void *self,int item,void *a2)
{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  puVar2 = (undefined8 *)(ulong)(uint)item;
  lVar3 = *(long *)((long)self + 0x10);
  *(int *)((long)self + 0x1c) = *(int *)((long)self + 0x1c) + 1;
  if (lVar3 != 0) {
    uVar1 = *(uint *)((long)self + 0x18);
    if (uVar1 < *(uint *)(lVar3 + 0x18)) {
      *(uint *)((long)self + 0x18) = uVar1 + 1;
      lVar3 = lVar3 + (long)(int)uVar1 * 0x14;
      uVar5 = puVar2[1];
      uVar4 = *puVar2;
      *(undefined4 *)(lVar3 + 0x30) = *(undefined4 *)(puVar2 + 2);
      *(undefined8 *)(lVar3 + 0x28) = uVar5;
      *(undefined8 *)(lVar3 + 0x20) = uVar4;
    }
    else {
      uStack_28 = puVar2[1];
      uStack_30 = *puVar2;
      uStack_20 = *(undefined4 *)(puVar2 + 2);
      List_UskavarWeapon_UskavarLevelUpData___AddWithResize
                (self,(int)&uStack_30,
                 *(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x70));
    }
    return;
  }
  throw_null();
}
//@@ 043cd6d4 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$AddWithResize
void List_UskavarWeapon_UskavarLevelUpData___AddWithResize(void *self,int item,void *a2)
{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  puVar2 = (undefined8 *)(ulong)(uint)item;
  uVar1 = *(uint *)((long)self + 0x18);
  List_UskavarWeapon_UskavarLevelUpData___EnsureCapacity
            (self,uVar1 + 1,*(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x78));
  lVar3 = *(long *)((long)self + 0x10);
  *(uint *)((long)self + 0x18) = uVar1 + 1;
  if (lVar3 == 0) {
    throw_null();
  }
  if (uVar1 < *(uint *)(lVar3 + 0x18)) {
    uVar5 = puVar2[1];
    uVar4 = *puVar2;
    lVar3 = lVar3 + (long)(int)uVar1 * 0x14;
    *(undefined4 *)(lVar3 + 0x30) = *(undefined4 *)(puVar2 + 2);
    *(undefined8 *)(lVar3 + 0x28) = uVar5;
    *(undefined8 *)(lVar3 + 0x20) = uVar4;
    return;
  }
  throw_range();
}
//@@ 043cd750 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.Add
int List_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_Add
              (void *self,void *item,void *a2)
{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  ThrowHelper__IfNullAndNullsAreIllegalThenThrow_UskavarWeapon_UskavarLevelUpData_
            (item,0x14,*(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x58));
  lVar3 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x48);
  if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = get_generic_class(lVar3);
  }
  if (item != NULL) {
    if (*(long *)(*(long *)item + 0x40) != *(long *)(lVar3 + 0x40)) {
      throw_cast(item);
    }
    puVar2 = (undefined8 *)func_0x03688230(item);
    uStack_40 = *(undefined4 *)(puVar2 + 2);
    uStack_48 = puVar2[1];
    uStack_50 = *puVar2;
    lVar3 = *(long *)((long)self + 0x10);
    lVar4 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x80);
    *(int *)((long)self + 0x1c) = *(int *)((long)self + 0x1c) + 1;
    if (lVar3 != 0) {
      uVar1 = *(uint *)((long)self + 0x18);
      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
        lVar3 = lVar3 + (long)(int)uVar1 * 0x14;
        *(uint *)((long)self + 0x18) = uVar1 + 1;
        *(undefined8 *)(lVar3 + 0x28) = uStack_48;
        *(undefined8 *)(lVar3 + 0x20) = uStack_50;
        *(undefined4 *)(lVar3 + 0x30) = uStack_40;
      }
      else {
        List_UskavarWeapon_UskavarLevelUpData___AddWithResize
                  (self,(int)&uStack_50,*(void **)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70)
                  );
      }
      return *(int *)((long)self + 0x18) + -1;
    }
  }
  throw_null();
}
//@@ 043cd930 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$AddRange
void List_UskavarWeapon_UskavarLevelUpData___AddRange(void *self,void *collection,void *a2)
{
  List_UskavarWeapon_UskavarLevelUpData___InsertRange
            (self,*(int *)((long)self + 0x18),collection,
             *(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x90));
  return;
}
//@@ 043cd94c System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$AsReadOnly
System_Collections_ObjectModel_ReadOnlyCollection_T_ *
List_UskavarWeapon_UskavarLevelUpData___AsReadOnly(void *self,void *a1)
{
  System_Collections_ObjectModel_ReadOnlyCollection_T_ *self_00;
  long lVar1;
  lVar1 = *(long *)(*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 0x98);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class(lVar1);
  }
  self_00 = (System_Collections_ObjectModel_ReadOnlyCollection_T_ *)object_new(lVar1);
  ReadOnlyCollection_UskavarWeapon_UskavarLevelUpData____ctor
            (self_00,self,*(void **)(*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 0xa0));
  return self_00;
}
//@@ 043cd9b0 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$BinarySearch
int List_UskavarWeapon_UskavarLevelUpData___BinarySearch
              (void *self,int index,int count,int item,void *comparer,void *a5)
{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  puVar2 = (undefined8 *)(ulong)(uint)item;
  if (index < 0) {
    ThrowHelper__ThrowIndexArgumentOutOfRange_NeedNonNegNumException(NULL);
  }
  if (count < 0) {
    ThrowHelper__ThrowArgumentOutOfRangeException(0x10,4,NULL);
  }
  if (*(int *)((long)self + 0x18) - index < count) {
    ThrowHelper__ThrowArgumentException(0x17,NULL);
  }
  uStack_58 = puVar2[1];
  uStack_60 = *puVar2;
  uStack_50 = *(undefined4 *)(puVar2 + 2);
  iVar1 = Array__BinarySearch_UskavarWeapon_UskavarLevelUpData_
                    (*(void **)((long)self + 0x10),index,count,(int)&uStack_60,comparer,
                     *(void **)(*(long *)(*(long *)((long)a5 + 0x20) + 0xc0) + 0xb8));
  return iVar1;
}
//@@ 043cda6c System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$BinarySearch
int List_UskavarWeapon_UskavarLevelUpData___BinarySearch(void *self,int item,void *a2)
{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  puVar2 = (undefined8 *)(ulong)(uint)item;
  uStack_28 = puVar2[1];
  uStack_30 = *puVar2;
  uStack_20 = *(undefined4 *)(puVar2 + 2);
  iVar1 = List_UskavarWeapon_UskavarLevelUpData___BinarySearch
                    (self,0,*(int *)((long)self + 0x18),(int)&uStack_30,NULL,
                     *(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0xc0));
  return iVar1;
}
//@@ 043cdab0 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$BinarySearch
int List_UskavarWeapon_UskavarLevelUpData___BinarySearch
              (void *self,int item,void *comparer,void *a3)
{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  puVar2 = (undefined8 *)(ulong)(uint)item;
  uStack_28 = puVar2[1];
  uStack_30 = *puVar2;
  uStack_20 = *(undefined4 *)(puVar2 + 2);
  iVar1 = List_UskavarWeapon_UskavarLevelUpData___BinarySearch
                    (self,0,*(int *)((long)self + 0x18),(int)&uStack_30,comparer,
                     *(void **)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0xc0));
  return iVar1;
}
//@@ 043cdaf4 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$Clear
void List_UskavarWeapon_UskavarLevelUpData___Clear(void *self,void *a1)
{
  *(undefined4 *)((long)self + 0x18) = 0;
  *(int *)((long)self + 0x1c) = *(int *)((long)self + 0x1c) + 1;
  return;
}
//@@ 043cdb04 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$Contains
bool List_UskavarWeapon_UskavarLevelUpData___Contains(void *self,int item,void *a2)
{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  puVar2 = (undefined8 *)(ulong)(uint)item;
  if (*(int *)((long)self + 0x18) != 0) {
    uStack_28 = puVar2[1];
    uStack_30 = *puVar2;
    uStack_20 = *(undefined4 *)(puVar2 + 2);
    iVar1 = Array__IndexOf_UskavarWeapon_UskavarLevelUpData_
                      (*(void **)((long)self + 0x10),(int)&uStack_30,0,*(int *)((long)self + 0x18),
                       *(void **)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)((long)a2 + 0x20)
                                                                         + 0xc0) + 0xd0) + 0x20) +
                                           0xc0) + 0x158));
    return iVar1 != -1;
  }
  return false;
}
//@@ 043cdb68 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.Contains
bool List_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_Contains
               (void *self,void *item,void *a2)
{
  bool bVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  lVar3 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x10);
  if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = get_generic_class(lVar3);
  }
  bVar1 = List_UskavarWeapon_UskavarLevelUpData___IsCompatibleObject
                    (item,*(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0xd8));
  if (bVar1) {
    lVar3 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x48);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class(lVar3);
    }
    if (item == NULL) {
      throw_null();
    }
    if (*(long *)(*(long *)item + 0x40) != *(long *)(lVar3 + 0x40)) {
      throw_cast(item);
    }
    puVar2 = (undefined8 *)func_0x03688230();
    uStack_38 = puVar2[1];
    uStack_40 = *puVar2;
    uStack_30 = *(undefined4 *)(puVar2 + 2);
    bVar1 = List_UskavarWeapon_UskavarLevelUpData___Contains
                      (self,(int)&uStack_40,
                       *(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0xe0));
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
//@@ 043cdc5c System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$CopyTo
void List_UskavarWeapon_UskavarLevelUpData___CopyTo(void *self,void *array,void *a2)
{
  Array__Copy(*(System_Array **)((long)self + 0x10),0,array,0,*(int *)((long)self + 0x18),
              NULL);
  return;
}
//@@ 043cdc7c System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$System.Collections.ICollection.CopyTo
void List_UskavarWeapon_UskavarLevelUpData___System_Collections_ICollection_CopyTo
               (void *self,System_Array *array,int arrayIndex,void *a3)
{
  int iVar1;
  if ((array != NULL) && (iVar1 = Array__get_Rank(array,NULL), iVar1 != 1)) {
    ThrowHelper__ThrowArgumentException(7,NULL);
  }
  Array__Copy(*(System_Array **)((long)self + 0x10),0,array,arrayIndex,*(int *)((long)self + 0x18),
              NULL);
  return;
}
//@@ 043cdd58 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$CopyTo
void List_UskavarWeapon_UskavarLevelUpData___CopyTo(void *self,void *array,int arrayIndex,void *a3)
{
  Array__Copy(*(System_Array **)((long)self + 0x10),0,array,arrayIndex,*(int *)((long)self + 0x18),
              NULL);
  return;
}
//@@ 043cdd78 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$EnsureCapacity
void List_UskavarWeapon_UskavarLevelUpData___EnsureCapacity(void *self,int min,void *a2)
{
  uint value;
  uint uVar1;
  int iVar2;
  long lVar3;
  if (*(long *)((long)self + 0x10) == 0) {
    throw_null();
  }
  lVar3 = *(long *)(*(long *)((long)self + 0x10) + 0x18);
  iVar2 = (int)lVar3;
  if (iVar2 < min) {
    uVar1 = iVar2 << 1;
    if (0x7feffffe < uVar1) {
      uVar1 = 0x7fefffff;
    }
    value = 4;
    if (lVar3 != 0) {
      value = uVar1;
    }
    if ((int)value <= min) {
      value = min;
    }
    List_UskavarWeapon_UskavarLevelUpData___set_Capacity
              (self,value,*(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0xf0));
    return;
  }
  return;
}
//@@ 043cddcc System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$Exists
bool List_UskavarWeapon_UskavarLevelUpData___Exists(void *self,System_Predicate_T_ *match,void *a2)
{
  int iVar1;
  void *in_x4;
  iVar1 = List_UskavarWeapon_UskavarLevelUpData___FindIndex
                    (self,0,*(int *)((long)self + 0x18),match,in_x4);
  return iVar1 != -1;
}
//@@ 043cddf0 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$Find
int List_UskavarWeapon_UskavarLevelUpData___Find(void *self,System_Predicate_T_ *match,void *a2)
{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  void *extraout_x0;
  void *pvVar4;
  undefined8 *in_x8;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  pvVar4 = self;
  if (match == NULL) {
    ThrowHelper__ThrowArgumentNullException(8,NULL);
    pvVar4 = extraout_x0;
  }
  uVar3 = (uint)pvVar4;
  if (0 < *(int *)((long)self + 0x18)) {
    uVar7 = 0;
    lVar6 = 0x20;
    do {
      lVar5 = *(long *)((long)self + 0x10);
      if (lVar5 == 0) goto LAB_043cded4;
      if (*(uint *)(lVar5 + 0x18) <= uVar7) {
LAB_043cded8:
        throw_range();
      }
      if (match == NULL) {
LAB_043cded4:
        throw_null();
      }
      puVar1 = (undefined8 *)(lVar5 + lVar6);
      uStack_48 = puVar1[1];
      uStack_50 = *puVar1;
      uStack_40 = *(undefined4 *)(puVar1 + 2);
      uVar3 = (*(match->invoke_impl).m_value)
                        ((match->method_code).m_value,&uStack_50,(match->method).m_value);
      if ((uVar3 & 1) != 0) {
        lVar5 = *(long *)((long)self + 0x10);
        if (lVar5 != 0) {
          if ((uint)uVar7 < *(uint *)(lVar5 + 0x18)) {
            puVar1 = (undefined8 *)(lVar5 + lVar6);
            uVar8 = *puVar1;
            uVar2 = *(undefined4 *)(puVar1 + 2);
            in_x8[1] = puVar1[1];
            *in_x8 = uVar8;
            *(undefined4 *)(in_x8 + 2) = uVar2;
            return uVar3;
          }
          goto LAB_043cded8;
        }
        goto LAB_043cded4;
      }
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x14;
    } while ((long)uVar7 < (long)*(int *)((long)self + 0x18));
  }
  *in_x8 = 0;
  in_x8[1] = 0;
  *(undefined4 *)(in_x8 + 2) = 0;
  return uVar3;
}
//@@ 043cdedc System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$FindAll
System_Collections_Generic_List_T_ *
List_UskavarWeapon_UskavarLevelUpData___FindAll(void *self,System_Predicate_T_ *match,void *a2)
{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  System_Collections_Generic_List_T_ *self_00;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  if (match == NULL) {
    ThrowHelper__ThrowArgumentNullException(8,NULL);
  }
  if ((*(ushort *)(**(long **)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x135) & 1) == 0) {
    get_generic_class();
  }
  self_00 = (System_Collections_Generic_List_T_ *)object_new();
  List_UskavarWeapon_UskavarLevelUpData____ctor
            (self_00,*(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x110));
  if (0 < *(int *)((long)self + 0x18)) {
    uVar7 = 0;
    lVar8 = 0x20;
    do {
      lVar5 = *(long *)((long)self + 0x10);
      if (lVar5 == 0) goto LAB_043ce074;
      if (*(uint *)(lVar5 + 0x18) <= uVar7) {
LAB_043ce078:
        throw_range();
      }
      if (match == NULL) goto LAB_043ce074;
      puVar1 = (undefined8 *)(lVar5 + lVar8);
      uStack_58 = puVar1[1];
      uStack_60 = *puVar1;
      uStack_50 = *(undefined4 *)(puVar1 + 2);
      uVar4 = (*(match->invoke_impl).m_value)
                        ((match->method_code).m_value,&uStack_60,(match->method).m_value);
      if ((uVar4 & 1) != 0) {
        lVar5 = *(long *)((long)self + 0x10);
        if (lVar5 == 0) goto LAB_043ce074;
        if (*(uint *)(lVar5 + 0x18) <= uVar7) goto LAB_043ce078;
        if (self_00 == NULL) {
LAB_043ce074:
          throw_null();
        }
        puVar1 = (undefined8 *)(lVar5 + lVar8);
        uVar10 = puVar1[1];
        uVar9 = *puVar1;
        uVar2 = *(undefined4 *)(puVar1 + 2);
        pvVar6 = self_00[2]._syncRoot;
        lVar5 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x80);
        *(int *)((long)&self_00[3]._syncRoot + 4) = *(int *)((long)&self_00[3]._syncRoot + 4) + 1;
        if (pvVar6 == NULL) goto LAB_043ce074;
        uVar3 = *(uint *)&self_00[3]._syncRoot;
        if (uVar3 < *(uint *)((long)pvVar6 + 0x18)) {
          *(uint *)&self_00[3]._syncRoot = uVar3 + 1;
          *(undefined8 *)((long)pvVar6 + (long)(int)uVar3 * 0x14 + 0x28) = uVar10;
          *(undefined8 *)((long)pvVar6 + (long)(int)uVar3 * 0x14 + 0x20) = uVar9;
          *(undefined4 *)((long)pvVar6 + (long)(int)uVar3 * 0x14 + 0x30) = uVar2;
        }
        else {
          uStack_60 = uVar9;
          uStack_58 = uVar10;
          uStack_50 = uVar2;
          List_UskavarWeapon_UskavarLevelUpData___AddWithResize
                    (self_00,(int)&uStack_60,
                     *(void **)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
        }
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 0x14;
    } while ((long)uVar7 < (long)*(int *)((long)self + 0x18));
  }
  return self_00;
}
//@@ 043ce07c System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$FindIndex
int List_UskavarWeapon_UskavarLevelUpData___FindIndex
              (void *self,System_Predicate_T_ *match,void *a2)
{
  int iVar1;
  void *in_x4;
  iVar1 = List_UskavarWeapon_UskavarLevelUpData___FindIndex
                    (self,0,*(int *)((long)self + 0x18),match,in_x4);
  return iVar1;
}
//@@ 043ce08c System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$FindIndex
int List_UskavarWeapon_UskavarLevelUpData___FindIndex
              (void *self,int startIndex,System_Predicate_T_ *match,void *a3)
{
  int iVar1;
  void *in_x4;
  iVar1 = List_UskavarWeapon_UskavarLevelUpData___FindIndex
                    (self,startIndex,*(int *)((long)self + 0x18) - startIndex,match,in_x4);
  return iVar1;
}
//@@ 043ce09c System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$FindIndex
int List_UskavarWeapon_UskavarLevelUpData___FindIndex
              (void *self,int startIndex,int count,System_Predicate_T_ *match,void *a4)
{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  if (*(uint *)((long)self + 0x18) < (uint)startIndex) {
    ThrowHelper__ThrowStartIndexArgumentOutOfRange_ArgumentOutOfRange_Index(NULL);
  }
  if ((count < 0) || (*(int *)((long)self + 0x18) - count < startIndex)) {
    ThrowHelper__ThrowCountArgumentOutOfRange_ArgumentOutOfRange_Count(NULL);
  }
  if (match == NULL) {
    ThrowHelper__ThrowArgumentNullException(8,NULL);
  }
  if (startIndex < count + startIndex) {
    lVar4 = (long)(count + startIndex) - (long)startIndex;
    lVar5 = (long)startIndex * 0x14 + 0x20;
    do {
      lVar3 = *(long *)((long)self + 0x10);
      if (lVar3 == 0) {
LAB_043ce194:
        throw_null();
      }
      if (*(uint *)(lVar3 + 0x18) <= (uint)startIndex) {
        throw_range();
      }
      if (match == NULL) goto LAB_043ce194;
      puVar1 = (undefined8 *)(lVar3 + lVar5);
      uStack_48 = puVar1[1];
      uStack_50 = *puVar1;
      uStack_40 = *(undefined4 *)(puVar1 + 2);
      uVar2 = (*(match->invoke_impl).m_value)
                        ((match->method_code).m_value,&uStack_50,(match->method).m_value);
      if ((uVar2 & 1) != 0) {
        return startIndex;
      }
      lVar4 = lVar4 + -1;
      lVar5 = lVar5 + 0x14;
      startIndex = startIndex + 1;
    } while (lVar4 != 0);
  }
  return -1;
}
//@@ 043ce19c System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$FindLastIndex
int List_UskavarWeapon_UskavarLevelUpData___FindLastIndex
              (void *self,System_Predicate_T_ *match,void *a2)
{
  int iVar1;
  void *in_x4;
  iVar1 = List_UskavarWeapon_UskavarLevelUpData___FindLastIndex
                    (self,*(int *)((long)self + 0x18) + -1,*(int *)((long)self + 0x18),match,in_x4);
  return iVar1;
}
//@@ 043ce1ac System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$FindLastIndex
int List_UskavarWeapon_UskavarLevelUpData___FindLastIndex
              (void *self,int startIndex,int count,System_Predicate_T_ *match,void *a4)
{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  if (match == NULL) {
    ThrowHelper__ThrowArgumentNullException(8,NULL);
  }
  if (*(uint *)((long)self + 0x18) == 0) {
    if (startIndex == -1) goto LAB_043ce1f4;
  }
  else if ((uint)startIndex < *(uint *)((long)self + 0x18)) goto LAB_043ce1f4;
  ThrowHelper__ThrowStartIndexArgumentOutOfRange_ArgumentOutOfRange_Index(NULL);
LAB_043ce1f4:
  if ((count < 0) || ((startIndex - count) + 1 < 0)) {
    ThrowHelper__ThrowCountArgumentOutOfRange_ArgumentOutOfRange_Count(NULL);
  }
  if (startIndex - count < startIndex) {
    lVar4 = (long)startIndex;
    lVar5 = (long)startIndex * 0x14 + 0x20;
    do {
      lVar3 = *(long *)((long)self + 0x10);
      if (lVar3 == 0) {
LAB_043ce2b0:
        throw_null();
      }
      if (*(uint *)(lVar3 + 0x18) <= (uint)lVar4) {
        throw_range();
      }
      if (match == NULL) goto LAB_043ce2b0;
      puVar1 = (undefined8 *)(lVar3 + lVar5);
      uStack_48 = puVar1[1];
      uStack_50 = *puVar1;
      uStack_40 = *(undefined4 *)(puVar1 + 2);
      uVar2 = (*(match->invoke_impl).m_value)
                        ((match->method_code).m_value,&uStack_50,(match->method).m_value);
      if ((uVar2 & 1) != 0) goto LAB_043ce28c;
      lVar4 = lVar4 + -1;
      lVar5 = lVar5 + -0x14;
    } while (startIndex - count < lVar4);
  }
  lVar4 = 0xffffffff;
LAB_043ce28c:
  return (int)lVar4;
}
//@@ 043ce2b8 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$ForEach
void List_UskavarWeapon_UskavarLevelUpData___ForEach(void *self,System_Action_T_ *action,void *a2)
{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  if (action == NULL) {
    ThrowHelper__ThrowArgumentNullException(0x21,NULL);
  }
  if (0 < *(int *)((long)self + 0x18)) {
    iVar2 = *(int *)((long)self + 0x1c);
    uVar5 = 0;
    lVar6 = 0x20;
    do {
      iVar3 = *(int *)((long)self + 0x1c);
      if (iVar2 != iVar3) goto LAB_043ce360;
      lVar4 = *(long *)((long)self + 0x10);
      if (lVar4 == 0) {
LAB_043ce384:
        throw_null();
      }
      if (*(uint *)(lVar4 + 0x18) <= uVar5) {
        throw_range();
      }
      if (action == NULL) goto LAB_043ce384;
      puVar1 = (undefined8 *)(lVar4 + lVar6);
      uStack_48 = puVar1[1];
      uStack_50 = *puVar1;
      uStack_40 = *(undefined4 *)(puVar1 + 2);
      (*(action->invoke_impl).m_value)
                ((action->method_code).m_value,&uStack_50,(action->method).m_value);
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 0x14;
    } while ((long)uVar5 < (long)*(int *)((long)self + 0x18));
    iVar3 = *(int *)((long)self + 0x1c);
LAB_043ce360:
    if (iVar2 != iVar3) {
      ThrowHelper__ThrowInvalidOperationException_InvalidOperation_EnumFailedVersion(NULL);
    }
  }
  return;
}
//@@ 043ce38c System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$GetEnumerator
int List_UskavarWeapon_UskavarLevelUpData___GetEnumerator(void *self,void *a1)
{
  int extraout_w0;
  undefined8 *in_x8;
  long lVar1;
  lVar1 = *(long *)((long)a1 + 0x20);
  in_x8[4] = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  Enumerator_UskavarWeapon_UskavarLevelUpData____ctor
            ((int)in_x8,self,*(void **)(*(long *)(lVar1 + 0xc0) + 0x140));
  return extraout_w0;
}
//@@ 043ce3b0 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$System.Collections.Generic.IEnumerable<T>.GetEnumerator
void * List_UskavarWeapon_UskavarLevelUpData___System_Collections_Generic_IEnumerable_T__GetEnumerator
                 (void *self,void *a1)
{
  void *pvVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  uStack_20 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  Enumerator_UskavarWeapon_UskavarLevelUpData____ctor
            ((int)&uStack_40,self,*(void **)(*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 0x140));
  uStack_68 = uStack_38;
  uStack_70 = uStack_40;
  uStack_58 = uStack_28;
  uStack_60 = uStack_30;
  uStack_50 = uStack_20;
  pvVar1 = (void *)func_0x0368822c(*(undefined8 *)
                                    (*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 0x138),
                                   &uStack_70);
  return pvVar1;
}
//@@ 043ce410 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IEnumerable.GetEnumerator
void * List_UskavarWeapon_UskavarLevelUpData___System_Collections_IEnumerable_GetEnumerator
                 (void *self,void *a1)
{
  void *pvVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  uStack_20 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  Enumerator_UskavarWeapon_UskavarLevelUpData____ctor
            ((int)&uStack_40,self,*(void **)(*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 0x140));
  uStack_68 = uStack_38;
  uStack_70 = uStack_40;
  uStack_58 = uStack_28;
  uStack_60 = uStack_30;
  uStack_50 = uStack_20;
  pvVar1 = (void *)func_0x0368822c(*(undefined8 *)
                                    (*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 0x138),
                                   &uStack_70);
  return pvVar1;
}
//@@ 043ce470 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$GetRange
System_Collections_Generic_List_T_ *
List_UskavarWeapon_UskavarLevelUpData___GetRange(void *self,int index,int count,void *a3)
{
  System_Collections_Generic_List_T_ *self_00;
  if (index < 0) {
    ThrowHelper__ThrowIndexArgumentOutOfRange_NeedNonNegNumException(NULL);
  }
  if (count < 0) {
    ThrowHelper__ThrowArgumentOutOfRangeException(0x10,4,NULL);
  }
  if (*(int *)((long)self + 0x18) - index < count) {
    ThrowHelper__ThrowArgumentException(0x17,NULL);
  }
  if ((*(ushort *)(**(long **)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x135) & 1) == 0) {
    get_generic_class();
  }
  self_00 = (System_Collections_Generic_List_T_ *)object_new();
  List_UskavarWeapon_UskavarLevelUpData____ctor
            (self_00,count,*(void **)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x150));
  if (self_00 != NULL) {
    Array__Copy(*(System_Array **)((long)self + 0x10),index,self_00[2]._syncRoot,0,count,NULL
               );
    *(int *)&self_00[3]._syncRoot = count;
    return self_00;
  }
  throw_null();
}
//@@ 043ce544 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$IndexOf
int List_UskavarWeapon_UskavarLevelUpData___IndexOf(void *self,int item,void *a2)
{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  puVar2 = (undefined8 *)(ulong)(uint)item;
  uStack_28 = puVar2[1];
  uStack_30 = *puVar2;
  uStack_20 = *(undefined4 *)(puVar2 + 2);
  iVar1 = Array__IndexOf_UskavarWeapon_UskavarLevelUpData_
                    (*(void **)((long)self + 0x10),(int)&uStack_30,0,*(int *)((long)self + 0x18),
                     *(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x158));
  return iVar1;
}
//@@ 043ce58c System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.IndexOf
int List_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_IndexOf
              (void *self,void *item,void *a2)
{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  lVar4 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x10);
  if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = get_generic_class(lVar4);
  }
  bVar1 = List_UskavarWeapon_UskavarLevelUpData___IsCompatibleObject
                    (item,*(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0xd8));
  if (bVar1) {
    lVar4 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x48);
    if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = get_generic_class(lVar4);
    }
    if (item == NULL) {
      throw_null();
    }
    if (*(long *)(*(long *)item + 0x40) != *(long *)(lVar4 + 0x40)) {
      throw_cast(item);
    }
    puVar3 = (undefined8 *)func_0x03688230();
    uStack_30 = *(undefined4 *)(puVar3 + 2);
    uStack_38 = puVar3[1];
    uStack_40 = *puVar3;
    iVar2 = Array__IndexOf_UskavarWeapon_UskavarLevelUpData_
                      (*(void **)((long)self + 0x10),(int)&uStack_40,0,*(int *)((long)self + 0x18),
                       *(void **)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)((long)a2 + 0x20)
                                                                         + 0xc0) + 0xd0) + 0x20) +
                                           0xc0) + 0x158));
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
//@@ 043ce698 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$Insert
void List_UskavarWeapon_UskavarLevelUpData___Insert(void *self,int index,int item,void *a3)
{
  System_Array *sourceArray;
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  puVar1 = (undefined8 *)(ulong)(uint)item;
  uVar2 = *(uint *)((long)self + 0x18);
  if (uVar2 < (uint)index) {
    ThrowHelper__ThrowArgumentOutOfRangeException(0xd,0x1b,NULL);
    uVar2 = *(uint *)((long)self + 0x18);
  }
  sourceArray = *(System_Array **)((long)self + 0x10);
  if (sourceArray != NULL) {
    if (uVar2 == *(uint *)&sourceArray[3].klass) {
      List_UskavarWeapon_UskavarLevelUpData___EnsureCapacity
                (self,uVar2 + 1,*(void **)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x78));
      uVar2 = *(uint *)((long)self + 0x18);
      sourceArray = *(System_Array **)((long)self + 0x10);
    }
    if (uVar2 - index != 0 && index <= (int)uVar2) {
      Array__Copy(sourceArray,index,sourceArray,index + 1,uVar2 - index,NULL);
      sourceArray = *(System_Array **)((long)self + 0x10);
    }
    if (sourceArray != NULL) {
      if ((uint)index < *(uint *)&sourceArray[3].klass) {
        uVar4 = puVar1[1];
        uVar3 = *puVar1;
        *(undefined4 *)((long)sourceArray + (long)index * 0x14 + 0x30) = *(undefined4 *)(puVar1 + 2)
        ;
        *(undefined8 *)((long)sourceArray + (long)index * 0x14 + 0x28) = uVar4;
        *(undefined8 *)((long)sourceArray + (long)index * 0x14 + 0x20) = uVar3;
        *(ulong *)((long)self + 0x18) =
             CONCAT44((int)((ulong)*(undefined8 *)((long)self + 0x18) >> 0x20) + 1,
                      (int)*(undefined8 *)((long)self + 0x18) + 1);
        return;
      }
      throw_range();
    }
  }
  throw_null();
}
//@@ 043ce77c System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.Insert
void List_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_Insert
               (void *self,int index,void *item,void *a3)
{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  ThrowHelper__IfNullAndNullsAreIllegalThenThrow_UskavarWeapon_UskavarLevelUpData_
            (item,0x14,*(void **)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x58));
  lVar2 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x48);
  if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = get_generic_class(lVar2);
  }
  if (item != NULL) {
    if (*(long *)(*(long *)item + 0x40) == *(long *)(lVar2 + 0x40)) {
      puVar1 = (undefined8 *)func_0x03688230(item);
      uStack_48 = puVar1[1];
      uStack_50 = *puVar1;
      uStack_40 = *(undefined4 *)(puVar1 + 2);
      List_UskavarWeapon_UskavarLevelUpData___Insert
                (self,index,(int)&uStack_50,
                 *(void **)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x160));
      return;
    }
    throw_cast(item);
  }
  throw_null();
}
//@@ 043ce900 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$InsertRange
void List_UskavarWeapon_UskavarLevelUpData___InsertRange
               (void *self,int index,void *collection,void *a3)
{
  int length;
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  System_Array *sourceArray;
  undefined8 uStack_84;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined8 uStack_70;
  long **pplStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  long *plStack_38;
  plStack_38 = NULL;
  if (collection == NULL) {
    ThrowHelper__ThrowArgumentNullException(6,NULL);
  }
  if (*(uint *)((long)self + 0x18) < (uint)index) {
    ThrowHelper__ThrowArgumentOutOfRange_IndexException(NULL);
  }
  lVar4 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x28);
  if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = get_generic_class(lVar4);
  }
  plVar2 = (long *)func_0x03688228(collection,lVar4);
  if (plVar2 == NULL) {
    if (index < *(int *)((long)self + 0x18)) {
      if (collection == NULL) {
        throw_null();
      }
      lVar4 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x20);
      if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = get_generic_class(lVar4);
      }
      lVar5 = *(long *)collection;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == lVar4) {
            puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_043cebcc;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(collection,lVar4,0);
LAB_043cebcc:
      plVar2 = (long *)(*(code *)*puVar3)(collection,puVar3[1]);
      pplStack_68 = &plStack_38;
      uStack_70 = 0;
      do {
        plStack_38 = plVar2;
        if (plVar2 == NULL) {
          throw_null();
        }
        lVar4 = *plVar2;
        uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == _IEnumerator_TypeInfo) {
              puVar3 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
              goto LAB_043cec40;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_043cec40:
        uVar6 = (*(code *)*puVar3)(plVar2,puVar3[1]);
        plVar2 = plStack_38;
        if ((uVar6 & 1) == 0) {
          if (plStack_38 == NULL) goto LAB_043cedac;
          lVar4 = *plStack_38;
          uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar6 == 0) goto LAB_043ced5c;
          piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          goto LAB_043ced44;
        }
        if (plStack_38 == NULL) {
          throw_null();
        }
        lVar4 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x148);
        if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = get_generic_class(lVar4);
        }
        lVar5 = *plVar2;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == lVar4) {
              puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
              goto LAB_043cecc4;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,lVar4,0);
LAB_043cecc4:
        (*(code *)*puVar3)(&uStack_84,plVar2,puVar3[1]);
        uStack_58 = uStack_7c;
        uStack_60 = uStack_84;
        uStack_50 = uStack_74;
        List_UskavarWeapon_UskavarLevelUpData___Insert
                  (self,index,(int)&uStack_60,
                   *(void **)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x160));
        index = index + 1;
        plVar2 = plStack_38;
      } while( true );
    }
    List_UskavarWeapon_UskavarLevelUpData___AddEnumerable
              (self,collection,*(void **)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x40));
  }
  else {
    lVar4 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x28);
    if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = get_generic_class(lVar4);
    }
    lVar5 = *plVar2;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == lVar4) {
          puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_043cea88;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,lVar4,0);
LAB_043cea88:
    iVar1 = (*(code *)*puVar3)(plVar2,puVar3[1]);
    if (0 < iVar1) {
      List_UskavarWeapon_UskavarLevelUpData___EnsureCapacity
                (self,*(int *)((long)self + 0x18) + iVar1,
                 *(void **)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x78));
      length = *(int *)((long)self + 0x18) - index;
      if (length != 0 && index <= *(int *)((long)self + 0x18)) {
        Array__Copy(*(System_Array **)((long)self + 0x10),index,
                    *(System_Array **)((long)self + 0x10),iVar1 + index,length,NULL);
      }
      sourceArray = *(System_Array **)((long)self + 0x10);
      if (plVar2 == self) {
        Array__Copy(sourceArray,0,sourceArray,index,index,NULL);
        Array__Copy(*(System_Array **)((long)self + 0x10),iVar1 + index,
                    *(System_Array **)((long)self + 0x10),index << 1,
                    *(int *)((long)self + 0x18) - index,NULL);
      }
      else {
        lVar4 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x28);
        if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = get_generic_class(lVar4);
        }
        lVar5 = *plVar2;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == lVar4) {
              puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 5) * 0x10 + 0x138);
              goto LAB_043ceb9c;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar3 = (undefined8 *)func_0x036c1bd8(plVar2,lVar4,5);
LAB_043ceb9c:
        (*(code *)*puVar3)(plVar2,sourceArray,index,puVar3[1]);
      }
      *(int *)((long)self + 0x18) = *(int *)((long)self + 0x18) + iVar1;
    }
  }
LAB_043cedac:
  *(int *)((long)self + 0x1c) = *(int *)((long)self + 0x1c) + 1;
  return;
  while( true ) {
    uVar6 = uVar6 - 1;
    piVar7 = piVar7 + 4;
    if (uVar6 == 0) break;
LAB_043ced44:
    if (*(long *)(piVar7 + -2) == _IDisposable_TypeInfo) {
      puVar3 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
      goto LAB_043ced78;
    }
  }
LAB_043ced5c:
  puVar3 = (undefined8 *)func_0x036c1bd8(plStack_38,_IDisposable_TypeInfo,0);
LAB_043ced78:
  (*(code *)*puVar3)(plVar2,puVar3[1]);
  goto LAB_043cedac;
}
//@@ 043cee34 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$Remove
bool List_UskavarWeapon_UskavarLevelUpData___Remove(void *self,int item,void *a2)
{
  int index;
  undefined8 *puVar1;
  void *a2_00;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  puVar1 = (undefined8 *)(ulong)(uint)item;
  uStack_38 = puVar1[1];
  uStack_40 = *puVar1;
  uStack_30 = *(undefined4 *)(puVar1 + 2);
  a2_00 = NULL;
  index = Array__IndexOf_UskavarWeapon_UskavarLevelUpData_
                    (*(void **)((long)self + 0x10),(int)&uStack_40,0,*(int *)((long)self + 0x18),
                     *(void **)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)((long)a2 + 0x20) +
                                                                       0xc0) + 0xd0) + 0x20) + 0xc0)
                               + 0x158));
  if (-1 < index) {
    List_UskavarWeapon_UskavarLevelUpData___RemoveAt(self,index,a2_00);
  }
  return (bool)((byte)~(byte)((uint)index >> 0x18) >> 7);
}
//@@ 043ceeac System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IList.Remove
void List_UskavarWeapon_UskavarLevelUpData___System_Collections_IList_Remove
               (void *self,void *item,void *a2)
{
  bool bVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  lVar3 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x10);
  if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = get_generic_class(lVar3);
  }
  bVar1 = List_UskavarWeapon_UskavarLevelUpData___IsCompatibleObject
                    (item,*(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0xd8));
  if (bVar1) {
    lVar3 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x48);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class(lVar3);
    }
    if (item == NULL) {
      throw_null();
    }
    if (*(long *)(*(long *)item + 0x40) != *(long *)(lVar3 + 0x40)) {
      throw_cast(item);
    }
    puVar2 = (undefined8 *)func_0x03688230();
    uStack_38 = puVar2[1];
    uStack_40 = *puVar2;
    uStack_30 = *(undefined4 *)(puVar2 + 2);
    List_UskavarWeapon_UskavarLevelUpData___Remove
              (self,(int)&uStack_40,*(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x180)
              );
  }
  return;
}
//@@ 043cef94 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$RemoveAll
int List_UskavarWeapon_UskavarLevelUpData___RemoveAll
              (void *self,System_Predicate_T_ *match,void *a2)
{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  if (match == NULL) {
    ThrowHelper__ThrowArgumentNullException(8,NULL);
  }
  iVar3 = *(int *)((long)self + 0x18);
  if (iVar3 < 1) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    lVar10 = 0x20;
    do {
      lVar4 = *(long *)((long)self + 0x10);
      if (lVar4 == 0) goto LAB_043cf144;
      if (*(uint *)(lVar4 + 0x18) <= uVar9) goto LAB_043cf148;
      if (match == NULL) goto LAB_043cf144;
      puVar5 = (undefined8 *)(lVar4 + lVar10);
      uStack_58 = puVar5[1];
      uStack_60 = *puVar5;
      uStack_50 = *(undefined4 *)(puVar5 + 2);
      uVar1 = (*(match->invoke_impl).m_value)
                        ((match->method_code).m_value,&uStack_60,(match->method).m_value);
      iVar3 = *(int *)((long)self + 0x18);
      if ((uVar1 & 1) != 0) break;
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 0x14;
    } while ((long)uVar9 < (long)iVar3);
  }
  if (iVar3 <= (int)uVar9) {
    return 0;
  }
  uVar1 = uVar9 & 0xffffffff;
  do {
    uVar9 = (ulong)((int)uVar9 + 1);
    do {
      iVar7 = (int)uVar9;
      uVar11 = (uint)uVar1;
      if (iVar3 <= iVar7) {
        *(uint *)((long)self + 0x18) = uVar11;
        *(int *)((long)self + 0x1c) = *(int *)((long)self + 0x1c) + 1;
        return iVar3 - uVar11;
      }
      uVar9 = (ulong)iVar7;
      lVar10 = (long)iVar7 * 0x14 + 0x20;
      do {
        lVar4 = *(long *)((long)self + 0x10);
        if (lVar4 == 0) goto LAB_043cf144;
        if (*(uint *)(lVar4 + 0x18) <= (uint)uVar9) goto LAB_043cf148;
        if (match == NULL) goto LAB_043cf144;
        puVar5 = (undefined8 *)(lVar4 + lVar10);
        uStack_58 = puVar5[1];
        uStack_60 = *puVar5;
        uStack_50 = *(undefined4 *)(puVar5 + 2);
        uVar2 = (*(match->invoke_impl).m_value)
                          ((match->method_code).m_value,&uStack_60,(match->method).m_value);
        iVar3 = *(int *)((long)self + 0x18);
        if ((uVar2 & 1) == 0) break;
        uVar9 = uVar9 + 1;
        lVar10 = lVar10 + 0x14;
      } while ((long)uVar9 < (long)iVar3);
      uVar8 = (uint)uVar9;
    } while (iVar3 <= (int)uVar8);
    lVar10 = *(long *)((long)self + 0x10);
    if (lVar10 == 0) {
LAB_043cf144:
      throw_null();
    }
    if ((*(uint *)(lVar10 + 0x18) <= uVar8) || (*(uint *)(lVar10 + 0x18) <= uVar11)) {
LAB_043cf148:
      throw_range();
    }
    puVar6 = (undefined8 *)(lVar10 + 0x20 + (long)(int)uVar8 * 0x14);
    puVar5 = (undefined8 *)(lVar10 + 0x20 + (long)(int)uVar11 * 0x14);
    uVar1 = (ulong)(uVar11 + 1);
    uVar13 = puVar6[1];
    uVar12 = *puVar6;
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar6 + 2);
    puVar5[1] = uVar13;
    *puVar5 = uVar12;
    iVar3 = *(int *)((long)self + 0x18);
  } while( true );
}
//@@ 043cf14c System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$RemoveAt
void List_UskavarWeapon_UskavarLevelUpData___RemoveAt(void *self,int index,void *a2)
{
  int iVar1;
  uint uVar2;
  uVar2 = *(uint *)((long)self + 0x18);
  if (uVar2 <= (uint)index) {
    ThrowHelper__ThrowArgumentOutOfRange_IndexException(NULL);
    uVar2 = *(uint *)((long)self + 0x18);
  }
  iVar1 = uVar2 - 1;
  *(int *)((long)self + 0x18) = iVar1;
  if (iVar1 - index != 0 && index <= iVar1) {
    Array__Copy(*(System_Array **)((long)self + 0x10),index + 1,
                *(System_Array **)((long)self + 0x10),index,iVar1 - index,NULL);
  }
  *(int *)((long)self + 0x1c) = *(int *)((long)self + 0x1c) + 1;
  return;
}
//@@ 043cf1b4 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$RemoveRange
void List_UskavarWeapon_UskavarLevelUpData___RemoveRange(void *self,int index,int count,void *a3)
{
  int iVar1;
  if (index < 0) {
    ThrowHelper__ThrowIndexArgumentOutOfRange_NeedNonNegNumException(NULL);
  }
  if (count < 0) {
    ThrowHelper__ThrowArgumentOutOfRangeException(0x10,4,NULL);
  }
  if (*(int *)((long)self + 0x18) - index < count) {
    ThrowHelper__ThrowArgumentException(0x17,NULL);
  }
  if (0 < count) {
    iVar1 = *(int *)((long)self + 0x18) - count;
    *(int *)((long)self + 0x18) = iVar1;
    if (iVar1 - index != 0 && index <= iVar1) {
      Array__Copy(*(System_Array **)((long)self + 0x10),count + index,
                  *(System_Array **)((long)self + 0x10),index,iVar1 - index,NULL);
    }
    *(int *)((long)self + 0x1c) = *(int *)((long)self + 0x1c) + 1;
  }
  return;
}
//@@ 043cf258 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$Reverse
void List_UskavarWeapon_UskavarLevelUpData___Reverse(void *self,void *a1)
{
  List_UskavarWeapon_UskavarLevelUpData___Reverse
            (self,0,*(int *)((long)self + 0x18),
             *(void **)(*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 0x188));
  return;
}
//@@ 043cf270 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$Reverse
void List_UskavarWeapon_UskavarLevelUpData___Reverse(void *self,int index,int count,void *a3)
{
  if (index < 0) {
    ThrowHelper__ThrowIndexArgumentOutOfRange_NeedNonNegNumException(NULL);
  }
  if (count < 0) {
    ThrowHelper__ThrowArgumentOutOfRangeException(0x10,4,NULL);
  }
  if (*(int *)((long)self + 0x18) - index < count) {
    ThrowHelper__ThrowArgumentException(0x17,NULL);
  }
  if (1 < count) {
    Array__Reverse_UskavarWeapon_UskavarLevelUpData_
              (*(void **)((long)self + 0x10),index,count,
               *(void **)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 400));
  }
  *(int *)((long)self + 0x1c) = *(int *)((long)self + 0x1c) + 1;
  return;
}
//@@ 043cf310 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$Sort
void List_UskavarWeapon_UskavarLevelUpData___Sort(void *self,void *a1)
{
  List_UskavarWeapon_UskavarLevelUpData___Sort
            (self,0,*(int *)((long)self + 0x18),NULL,
             *(void **)(*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 0x198));
  return;
}
//@@ 043cf32c System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$Sort
void List_UskavarWeapon_UskavarLevelUpData___Sort(void *self,void *comparer,void *a2)
{
  List_UskavarWeapon_UskavarLevelUpData___Sort
            (self,0,*(int *)((long)self + 0x18),comparer,
             *(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x198));
  return;
}
//@@ 043cf348 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$Sort
void List_UskavarWeapon_UskavarLevelUpData___Sort
               (void *self,int index,int count,void *comparer,void *a4)
{
  if (index < 0) {
    ThrowHelper__ThrowIndexArgumentOutOfRange_NeedNonNegNumException(NULL);
  }
  if (count < 0) {
    ThrowHelper__ThrowArgumentOutOfRangeException(0x10,4,NULL);
  }
  if (*(int *)((long)self + 0x18) - index < count) {
    ThrowHelper__ThrowArgumentException(0x17,NULL);
  }
  if (1 < count) {
    Array__Sort_UskavarWeapon_UskavarLevelUpData_
              (*(void **)((long)self + 0x10),index,count,comparer,
               *(void **)(*(long *)(*(long *)((long)a4 + 0x20) + 0xc0) + 0x1a0));
  }
  *(int *)((long)self + 0x1c) = *(int *)((long)self + 0x1c) + 1;
  return;
}
//@@ 043cf3f0 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$Sort
void List_UskavarWeapon_UskavarLevelUpData___Sort
               (void *self,System_Comparison_T_ *comparison,void *a2)
{
  int length;
  long lVar1;
  void *keys;
  if (comparison == NULL) {
    ThrowHelper__ThrowArgumentNullException(0x22,NULL);
  }
  length = *(int *)((long)self + 0x18);
  if (1 < length) {
    keys = *(void **)((long)self + 0x10);
    lVar1 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x1b8);
    if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = get_generic_class();
    }
    ArraySortHelper_UskavarWeapon_UskavarLevelUpData___Sort
              (keys,0,length,comparison,
               *(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x1b0));
  }
  *(int *)((long)self + 0x1c) = *(int *)((long)self + 0x1c) + 1;
  return;
}
//@@ 043cf488 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$ToArray
void * List_UskavarWeapon_UskavarLevelUpData___ToArray(void *self,void *a1)
{
  int iVar1;
  System_Array *destinationArray;
  long lVar2;
  iVar1 = *(int *)((long)self + 0x18);
  lVar2 = *(long *)(*(long *)((long)a1 + 0x20) + 0xc0);
  if (iVar1 == 0) {
    lVar2 = *(long *)(lVar2 + 0x10);
    if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = get_generic_class();
    }
    lVar2 = *(long *)(*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 0x10);
    if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = get_generic_class();
    }
    destinationArray = (System_Array *)**(undefined8 **)(lVar2 + 0xb8);
  }
  else {
    lVar2 = *(long *)(lVar2 + 0x18);
    if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = get_generic_class();
    }
    destinationArray = (System_Array *)func_0x03688194(lVar2,iVar1);
    Array__Copy(*(System_Array **)((long)self + 0x10),0,destinationArray,0,
                *(int *)((long)self + 0x18),NULL);
  }
  return destinationArray;
}
//@@ 043cf540 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$TrimExcess
void List_UskavarWeapon_UskavarLevelUpData___TrimExcess(void *self,void *a1)
{
  double dVar1;
  if (*(long *)((long)self + 0x10) == 0) {
    throw_null();
  }
  dVar1 = (double)*(int *)(*(long *)((long)self + 0x10) + 0x18) * 0.9;
  if (dVar1 == INFINITY || (int)dVar1 <= *(int *)((long)self + 0x18)) {
    return;
  }
  List_UskavarWeapon_UskavarLevelUpData___set_Capacity
            (self,*(int *)((long)self + 0x18),
             *(void **)(*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 0xf0));
  return;
}
//@@ 043cf598 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$AddEnumerable
void List_UskavarWeapon_UskavarLevelUpData___AddEnumerable(void *self,void *enumerable,void *a2)
{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined8 uStack_60;
  long **pplStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  long *plStack_38;
  plStack_38 = NULL;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  *(int *)((long)self + 0x1c) = *(int *)((long)self + 0x1c) + 1;
  if (enumerable == NULL) {
    throw_null();
  }
  lVar3 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x20);
  if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = get_generic_class(lVar3);
  }
  lVar4 = *(long *)enumerable;
  uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar3) {
        puVar1 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_043cf668;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar1 = (undefined8 *)func_0x036c1bd8(enumerable,lVar3,0);
LAB_043cf668:
  plVar2 = (long *)(*(code *)*puVar1)(enumerable,puVar1[1]);
  pplStack_58 = &plStack_38;
  uStack_60 = 0;
  do {
    plStack_38 = plVar2;
    if (plVar2 == NULL) {
      throw_null();
    }
    lVar3 = *plVar2;
    uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == _IEnumerator_TypeInfo) {
          puVar1 = (undefined8 *)(lVar3 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_043cf6e0;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(plVar2,_IEnumerator_TypeInfo,0);
LAB_043cf6e0:
    uVar6 = (*(code *)*puVar1)(plVar2,puVar1[1]);
    plVar2 = plStack_38;
    if ((uVar6 & 1) == 0) {
      if (plStack_38 == NULL) {
        return;
      }
      lVar3 = *plStack_38;
      uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar6 == 0) goto LAB_043cf864;
      piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      break;
    }
    if (plStack_38 == NULL) {
      throw_null();
    }
    lVar3 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x148);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class(lVar3);
    }
    lVar4 = *plVar2;
    uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == lVar3) {
          puVar1 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_043cf764;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(plVar2,lVar3,0);
LAB_043cf764:
    (*(code *)*puVar1)(&uStack_74,plVar2,puVar1[1]);
    lVar3 = *(long *)((long)self + 0x10);
    uStack_48 = uStack_6c;
    uStack_50 = uStack_74;
    uStack_40 = uStack_64;
    if (lVar3 == 0) {
      throw_null();
    }
    uVar5 = *(uint *)((long)self + 0x18);
    if (uVar5 == *(uint *)(lVar3 + 0x18)) {
      List_UskavarWeapon_UskavarLevelUpData___EnsureCapacity
                (self,uVar5 + 1,*(void **)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x78));
      uVar5 = *(uint *)((long)self + 0x18);
      lVar3 = *(long *)((long)self + 0x10);
      *(uint *)((long)self + 0x18) = uVar5 + 1;
      if (lVar3 == 0) {
        throw_null();
      }
    }
    else {
      *(uint *)((long)self + 0x18) = uVar5 + 1;
    }
    if (*(uint *)(lVar3 + 0x18) <= uVar5) {
      throw_range();
    }
    lVar3 = lVar3 + (long)(int)uVar5 * 0x14;
    *(undefined8 *)(lVar3 + 0x28) = uStack_48;
    *(undefined8 *)(lVar3 + 0x20) = uStack_50;
    *(undefined4 *)(lVar3 + 0x30) = uStack_40;
    plVar2 = plStack_38;
  } while( true );
  while( true ) {
    uVar6 = uVar6 - 1;
    piVar7 = piVar7 + 4;
    if (uVar6 == 0) break;
    if (*(long *)(piVar7 + -2) == _IDisposable_TypeInfo) {
      puVar1 = (undefined8 *)(lVar3 + (long)*piVar7 * 0x10 + 0x138);
      goto LAB_043cf880;
    }
  }
LAB_043cf864:
  puVar1 = (undefined8 *)func_0x036c1bd8(plStack_38,_IDisposable_TypeInfo,0);
LAB_043cf880:
  (*(code *)*puVar1)(plVar2,puVar1[1]);
  return;
}
//@@ 043cf918 System.Collections.Generic.List<UskavarWeapon.UskavarLevelUpData>$$.cctor
void List_UskavarWeapon_UskavarLevelUpData____cctor(void *a0)
{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  lVar1 = *(long *)((long)a0 + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  lVar1 = *(long *)(*(long *)(lVar1 + 0xc0) + 0x18);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  uVar2 = func_0x03688194(lVar1,0);
  lVar1 = *(long *)((long)a0 + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class(lVar1);
  }
  lVar1 = *(long *)(*(long *)(lVar1 + 0xc0) + 0x10);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  lVar3 = *(long *)((long)a0 + 0x20);
  **(undefined8 **)(lVar1 + 0xb8) = uVar2;
  if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = get_generic_class();
  }
  lVar1 = *(long *)(*(long *)(lVar3 + 0xc0) + 0x10);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  return;
}
//@@ 049244e8 System.Collections.Generic.ArraySortHelper<UskavarWeapon.UskavarLevelUpData>$$Sort
void ArraySortHelper_UskavarWeapon_UskavarLevelUpData___Sort
               (System_Collections_Generic_ArraySortHelper_T_ *self,void *keys,int index,int length,
               void *comparer,void *a5)
{
  System_Comparison_T_ *self_00;
  undefined1 *puVar1;
  long lVar2;
  System_Collections_Generic_Comparer_T__c *pSVar3;
  ulong uVar4;
  int *piVar5;
  if (comparer == NULL) {
    comparer = Comparer_UskavarWeapon_UskavarLevelUpData___get_Default
                         (*(void **)(*(long *)(*(long *)((long)a5 + 0x20) + 0xc0) + 8));
  }
  if ((*(ushort *)(*(long *)(*(long *)(*(long *)((long)a5 + 0x20) + 0xc0) + 0x30) + 0x135) & 1) == 0
     ) {
    get_generic_class();
  }
  self_00 = (System_Comparison_T_ *)object_new();
  lVar2 = **(long **)(*(long *)((long)a5 + 0x20) + 0xc0);
  if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = get_generic_class(lVar2);
  }
  if (comparer == NULL) {
    throw_null();
  }
  pSVar3 = ((System_Collections_Generic_Comparer_T_ *)comparer)->klass;
  uVar4 = (ulong)*(ushort *)&pSVar3->field_0x12e;
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)&pSVar3->field_0xb0 + 8);
    do {
      if (*(long *)(piVar5 + -2) == lVar2) {
        puVar1 = &pSVar3->field_0x138 + (long)*piVar5 * 0x10;
        goto LAB_049245b8;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar1 = (undefined1 *)func_0x036c1bd8(comparer,lVar2,0);
LAB_049245b8:
  Comparison_UskavarWeapon_UskavarLevelUpData____ctor
            (self_00,comparer,(int)*(undefined8 *)(puVar1 + 8),
             *(void **)(*(long *)(*(long *)((long)a5 + 0x20) + 0xc0) + 0x38));
  lVar2 = *(long *)(*(long *)(*(long *)((long)a5 + 0x20) + 0xc0) + 0x48);
  if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = get_generic_class();
  }
  ArraySortHelper_UskavarWeapon_UskavarLevelUpData___IntrospectiveSort
            (keys,index,length,self_00,
             *(void **)(*(long *)(*(long *)((long)a5 + 0x20) + 0xc0) + 0x40));
  return;
}
//@@ 04924758 System.Collections.Generic.ArraySortHelper<UskavarWeapon.UskavarLevelUpData>$$BinarySearch
int ArraySortHelper_UskavarWeapon_UskavarLevelUpData___BinarySearch
              (System_Collections_Generic_ArraySortHelper_T_ *self,void *array,int index,int length,
              int value,void *comparer,void *a6)
{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  puVar4 = (undefined8 *)(ulong)(uint)value;
  if (comparer == NULL) {
    comparer = Comparer_UskavarWeapon_UskavarLevelUpData___get_Default
                         (*(void **)(*(long *)(*(long *)((long)a6 + 0x20) + 0xc0) + 8));
  }
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  lVar3 = *(long *)(*(long *)(*(long *)((long)a6 + 0x20) + 0xc0) + 0x48);
  uVar1 = *(undefined4 *)(puVar4 + 2);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = get_generic_class();
  }
  uStack_60 = uVar5;
  uStack_58 = uVar6;
  uStack_50 = uVar1;
  iVar2 = ArraySortHelper_UskavarWeapon_UskavarLevelUpData___InternalBinarySearch
                    (array,index,length,(int)&uStack_60,comparer,
                     *(void **)(*(long *)(*(long *)((long)a6 + 0x20) + 0xc0) + 0x58));
  return iVar2;
}
//@@ 04924900 System.Collections.Generic.ArraySortHelper<UskavarWeapon.UskavarLevelUpData>$$Sort
void ArraySortHelper_UskavarWeapon_UskavarLevelUpData___Sort
               (void *keys,int index,int length,System_Comparison_T_ *comparer,void *a4)
{
  long lVar1;
  lVar1 = *(long *)((long)a4 + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class(lVar1);
  }
  lVar1 = *(long *)(*(long *)(lVar1 + 0xc0) + 0x48);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  lVar1 = *(long *)((long)a4 + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  ArraySortHelper_UskavarWeapon_UskavarLevelUpData___IntrospectiveSort
            (keys,index,length,comparer,*(void **)(*(long *)(lVar1 + 0xc0) + 0x40));
  return;
}
//@@ 04924ab4 System.Collections.Generic.ArraySortHelper<UskavarWeapon.UskavarLevelUpData>$$InternalBinarySearch
int ArraySortHelper_UskavarWeapon_UskavarLevelUpData___InternalBinarySearch
              (void *array,int index,int length,int value,void *comparer,void *a5)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  puVar7 = (undefined8 *)(ulong)(uint)value;
  iVar11 = index + length + -1;
  if (index <= iVar11) {
    if (array == NULL) {
LAB_04924c2c:
      throw_null();
    }
    do {
      uVar1 = index + (iVar11 - index >> 1);
      if (*(uint *)((long)array + 0x18) <= uVar1) {
        throw_range();
      }
      uVar13 = puVar7[1];
      uVar12 = *puVar7;
      uVar2 = *(undefined4 *)(puVar7 + 2);
      uVar15 = *(undefined8 *)((long)array + (long)(int)uVar1 * 0x14 + 0x28);
      uVar14 = *(undefined8 *)((long)array + (long)(int)uVar1 * 0x14 + 0x20);
      uVar3 = *(undefined4 *)((long)array + (long)(int)uVar1 * 0x14 + 0x30);
      if (comparer == NULL) goto LAB_04924c2c;
      lVar5 = *(long *)((long)a5 + 0x20);
      if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = get_generic_class();
      }
      lVar5 = **(long **)(lVar5 + 0xc0);
      if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = get_generic_class(lVar5);
      }
      lVar8 = *(long *)comparer;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar5) {
            puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_04924bd4;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)func_0x036c1bd8(comparer,lVar5,0);
LAB_04924bd4:
      uStack_90 = uVar12;
      uStack_88 = uVar13;
      uStack_80 = uVar2;
      uStack_70 = uVar14;
      uStack_68 = uVar15;
      uStack_60 = uVar3;
      iVar4 = (*(code *)*puVar6)(comparer,&uStack_70,&uStack_90,puVar6[1]);
      if (iVar4 == 0) {
        return uVar1;
      }
      if (iVar4 < 0) {
        index = uVar1 + 1;
      }
      else {
        iVar11 = uVar1 - 1;
      }
    } while (index <= iVar11);
  }
  return ~index;
}
//@@ 04924c34 System.Collections.Generic.ArraySortHelper<UskavarWeapon.UskavarLevelUpData>$$SwapIfGreater
void ArraySortHelper_UskavarWeapon_UskavarLevelUpData___SwapIfGreater
               (void *keys,System_Comparison_T_ *comparer,int a,int b,void *a4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  if (a == b) {
    return;
  }
  if (keys == NULL) {
LAB_04924d70:
    throw_null();
  }
  if (((uint)a < *(uint *)((long)keys + 0x18)) && ((uint)b < *(uint *)((long)keys + 0x18))) {
    if (comparer == NULL) goto LAB_04924d70;
    uVar6 = *(undefined8 *)((long)keys + (long)a * 0x14 + 0x28);
    uVar4 = *(undefined8 *)((long)keys + (long)a * 0x14 + 0x20);
    uVar1 = *(undefined4 *)((long)keys + (long)a * 0x14 + 0x30);
    uVar7 = *(undefined8 *)((long)keys + (long)b * 0x14 + 0x28);
    uVar5 = *(undefined8 *)((long)keys + (long)b * 0x14 + 0x20);
    uVar2 = *(undefined4 *)((long)keys + (long)b * 0x14 + 0x30);
    if ((*(byte *)(*(long *)((long)a4 + 0x20) + 0x135) & 1) == 0) {
      get_generic_class();
    }
    uStack_80 = uVar5;
    uStack_78 = uVar7;
    uStack_70 = uVar2;
    uStack_60 = uVar4;
    uStack_58 = uVar6;
    uStack_50 = uVar1;
    iVar3 = (*(comparer->invoke_impl).m_value)
                      ((comparer->method_code).m_value,&uStack_60,&uStack_80,
                       (comparer->method).m_value);
    if (iVar3 < 1) {
      return;
    }
    if ((uint)a < *(uint *)((long)keys + 0x18)) {
      uVar6 = *(undefined8 *)((long)keys + (long)a * 0x14 + 0x28);
      uVar4 = *(undefined8 *)((long)keys + (long)a * 0x14 + 0x20);
      uVar1 = *(undefined4 *)((long)keys + (long)a * 0x14 + 0x30);
      if ((uint)b < *(uint *)((long)keys + 0x18)) {
        uVar7 = *(undefined8 *)((long)keys + (long)b * 0x14 + 0x28);
        uVar5 = *(undefined8 *)((long)keys + (long)b * 0x14 + 0x20);
        *(undefined4 *)((long)keys + (long)a * 0x14 + 0x30) =
             *(undefined4 *)((long)keys + (long)b * 0x14 + 0x30);
        *(undefined8 *)((long)keys + (long)a * 0x14 + 0x28) = uVar7;
        *(undefined8 *)((long)keys + (long)a * 0x14 + 0x20) = uVar5;
        if ((uint)b < *(uint *)((long)keys + 0x18)) {
          *(undefined8 *)((long)keys + (long)b * 0x14 + 0x28) = uVar6;
          *(undefined8 *)((long)keys + (long)b * 0x14 + 0x20) = uVar4;
          *(undefined4 *)((long)keys + (long)b * 0x14 + 0x30) = uVar1;
          return;
        }
      }
    }
  }
  throw_range();
}
//@@ 04924d74 System.Collections.Generic.ArraySortHelper<UskavarWeapon.UskavarLevelUpData>$$Swap
void ArraySortHelper_UskavarWeapon_UskavarLevelUpData___Swap(void *a,int i,int j,void *a3)
{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  if (i == j) {
    return;
  }
  if (a != NULL) {
    if ((uint)i < *(uint *)((long)a + 0x18)) {
      uVar4 = *(undefined8 *)((long)a + (long)i * 0x14 + 0x28);
      uVar2 = *(undefined8 *)((long)a + (long)i * 0x14 + 0x20);
      uVar1 = *(undefined4 *)((long)a + (long)i * 0x14 + 0x30);
      if ((uint)j < *(uint *)((long)a + 0x18)) {
        uVar5 = *(undefined8 *)((long)a + (long)j * 0x14 + 0x28);
        uVar3 = *(undefined8 *)((long)a + (long)j * 0x14 + 0x20);
        *(undefined4 *)((long)a + (long)i * 0x14 + 0x30) =
             *(undefined4 *)((long)a + (long)j * 0x14 + 0x30);
        *(undefined8 *)((long)a + (long)i * 0x14 + 0x28) = uVar5;
        *(undefined8 *)((long)a + (long)i * 0x14 + 0x20) = uVar3;
        if ((uint)j < *(uint *)((long)a + 0x18)) {
          *(undefined8 *)((long)a + (long)j * 0x14 + 0x28) = uVar4;
          *(undefined8 *)((long)a + (long)j * 0x14 + 0x20) = uVar2;
          *(undefined4 *)((long)a + (long)j * 0x14 + 0x30) = uVar1;
          return;
        }
      }
    }
    throw_range();
  }
  throw_null();
}
//@@ 04924e00 System.Collections.Generic.ArraySortHelper<UskavarWeapon.UskavarLevelUpData>$$IntrospectiveSort
void ArraySortHelper_UskavarWeapon_UskavarLevelUpData___IntrospectiveSort
               (void *keys,int left,int length,System_Comparison_T_ *comparer,void *a4)
{
  int iVar1;
  long lVar2;
  if (1 < length) {
    iVar1 = IntrospectiveSortUtilities__FloorLog2PlusOne(length,NULL);
    lVar2 = *(long *)((long)a4 + 0x20);
    if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = get_generic_class(lVar2);
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xc0) + 0x48);
    if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = get_generic_class();
    }
    lVar2 = *(long *)((long)a4 + 0x20);
    if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = get_generic_class();
    }
    ArraySortHelper_UskavarWeapon_UskavarLevelUpData___IntroSort
              (keys,left,left + length + -1,iVar1 << 1,comparer,
               *(void **)(*(long *)(lVar2 + 0xc0) + 0x68));
    return;
  }
  return;
}
//@@ 04924ed0 System.Collections.Generic.ArraySortHelper<UskavarWeapon.UskavarLevelUpData>$$IntroSort
void ArraySortHelper_UskavarWeapon_UskavarLevelUpData___IntroSort
               (void *keys,int lo,int hi,int depthLimit,System_Comparison_T_ *comparer,void *a5)
{
  ushort uVar1;
  int iVar2;
  long lVar3;
  while( true ) {
    if (hi <= lo) {
      return;
    }
    depthLimit = depthLimit + -1;
    iVar2 = hi - lo;
    if (iVar2 + 1 < 0x11) break;
    if (depthLimit == -1) {
      lVar3 = *(long *)((long)a5 + 0x20);
      if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = get_generic_class();
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xc0) + 0x48);
      if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = get_generic_class();
      }
      lVar3 = *(long *)((long)a5 + 0x20);
      if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = get_generic_class();
      }
      ArraySortHelper_UskavarWeapon_UskavarLevelUpData___Heapsort
                (keys,lo,hi,comparer,*(void **)(*(long *)(lVar3 + 0xc0) + 0x80));
      return;
    }
    lVar3 = *(long *)((long)a5 + 0x20);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class();
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xc0) + 0x48);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class();
    }
    lVar3 = *(long *)((long)a5 + 0x20);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class();
    }
    iVar2 = ArraySortHelper_UskavarWeapon_UskavarLevelUpData___PickPivotAndPartition
                      (keys,lo,hi,comparer,*(void **)(*(long *)(lVar3 + 0xc0) + 0x88));
    lVar3 = *(long *)((long)a5 + 0x20);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class(lVar3);
    }
    ArraySortHelper_UskavarWeapon_UskavarLevelUpData___IntroSort
              (keys,iVar2 + 1,hi,depthLimit,comparer,*(void **)(*(long *)(lVar3 + 0xc0) + 0x68));
    hi = iVar2 + -1;
  }
  if (hi == lo) {
    return;
  }
  lVar3 = *(long *)((long)a5 + 0x20);
  uVar1 = *(ushort *)(lVar3 + 0x135);
  if (iVar2 == 2) {
    if ((uVar1 & 1) == 0) {
      lVar3 = get_generic_class();
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xc0) + 0x48);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class();
    }
    lVar3 = *(long *)((long)a5 + 0x20);
    iVar2 = hi + -1;
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class();
    }
    ArraySortHelper_UskavarWeapon_UskavarLevelUpData___SwapIfGreater
              (keys,comparer,lo,iVar2,*(void **)(*(long *)(lVar3 + 0xc0) + 0x70));
    lVar3 = *(long *)((long)a5 + 0x20);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class();
    }
    ArraySortHelper_UskavarWeapon_UskavarLevelUpData___SwapIfGreater
              (keys,comparer,lo,hi,*(void **)(*(long *)(lVar3 + 0xc0) + 0x70));
    lVar3 = *(long *)((long)a5 + 0x20);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class();
    }
    lVar3 = *(long *)(lVar3 + 0xc0);
  }
  else {
    if (iVar2 != 1) {
      if ((uVar1 & 1) == 0) {
        lVar3 = get_generic_class();
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xc0) + 0x48);
      if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = get_generic_class();
      }
      lVar3 = *(long *)((long)a5 + 0x20);
      if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = get_generic_class();
      }
      ArraySortHelper_UskavarWeapon_UskavarLevelUpData___InsertionSort
                (keys,lo,hi,comparer,*(void **)(*(long *)(lVar3 + 0xc0) + 0x78));
      return;
    }
    if ((uVar1 & 1) == 0) {
      lVar3 = get_generic_class();
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xc0) + 0x48);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class();
    }
    lVar3 = *(long *)((long)a5 + 0x20);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class();
    }
    lVar3 = *(long *)(lVar3 + 0xc0);
    iVar2 = lo;
  }
  ArraySortHelper_UskavarWeapon_UskavarLevelUpData___SwapIfGreater
            (keys,comparer,iVar2,hi,*(void **)(lVar3 + 0x70));
  return;
}
//@@ 04925214 System.Collections.Generic.ArraySortHelper<UskavarWeapon.UskavarLevelUpData>$$PickPivotAndPartition
int ArraySortHelper_UskavarWeapon_UskavarLevelUpData___PickPivotAndPartition
              (void *keys,int lo,int hi,System_Comparison_T_ *comparer,void *a4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  uint j;
  int iVar3;
  long lVar4;
  void *a3;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  lVar4 = *(long *)((long)a4 + 0x20);
  iVar3 = hi - lo;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 1;
  }
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = get_generic_class();
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xc0) + 0x48);
  if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = get_generic_class();
  }
  uVar5 = lo + (iVar3 >> 1);
  lVar4 = *(long *)((long)a4 + 0x20);
  if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = get_generic_class();
  }
  ArraySortHelper_UskavarWeapon_UskavarLevelUpData___SwapIfGreater
            (keys,comparer,lo,uVar5,*(void **)(*(long *)(lVar4 + 0xc0) + 0x70));
  lVar4 = *(long *)((long)a4 + 0x20);
  if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = get_generic_class();
  }
  ArraySortHelper_UskavarWeapon_UskavarLevelUpData___SwapIfGreater
            (keys,comparer,lo,hi,*(void **)(*(long *)(lVar4 + 0xc0) + 0x70));
  lVar4 = *(long *)((long)a4 + 0x20);
  if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = get_generic_class();
  }
  a3 = (void *)(ulong)(uint)hi;
  ArraySortHelper_UskavarWeapon_UskavarLevelUpData___SwapIfGreater
            (keys,comparer,uVar5,hi,*(void **)(*(long *)(lVar4 + 0xc0) + 0x70));
  if (keys == NULL) {
LAB_0492553c:
    throw_null();
  }
  if (uVar5 < *(uint *)((long)keys + 0x18)) {
    j = hi - 1;
    uVar8 = *(undefined8 *)((long)keys + (long)(int)uVar5 * 0x14 + 0x28);
    uVar6 = *(undefined8 *)((long)keys + (long)(int)uVar5 * 0x14 + 0x20);
    uVar1 = *(undefined4 *)((long)keys + (long)(int)uVar5 * 0x14 + 0x30);
    if ((*(byte *)(*(long *)((long)a4 + 0x20) + 0x135) & 1) == 0) {
      get_generic_class();
    }
    ArraySortHelper_UskavarWeapon_UskavarLevelUpData___Swap(keys,uVar5,j,a3);
    uVar5 = j;
    if ((int)j <= lo) {
LAB_049254c0:
      lVar4 = *(long *)((long)a4 + 0x20);
      if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = get_generic_class();
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xc0) + 0x48);
      if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = get_generic_class();
      }
      if ((*(ushort *)(*(long *)((long)a4 + 0x20) + 0x135) & 1) == 0) {
        get_generic_class();
      }
      ArraySortHelper_UskavarWeapon_UskavarLevelUpData___Swap(keys,lo,j,a3);
      return lo;
    }
    while (lo = lo + 1, (uint)lo < *(uint *)((long)keys + 0x18)) {
      if (comparer == NULL) goto LAB_0492553c;
      uVar9 = *(undefined8 *)((long)keys + (long)lo * 0x14 + 0x28);
      uVar7 = *(undefined8 *)((long)keys + (long)lo * 0x14 + 0x20);
      uVar2 = *(undefined4 *)((long)keys + (long)lo * 0x14 + 0x30);
      if ((*(byte *)(*(long *)((long)a4 + 0x20) + 0x135) & 1) == 0) {
        get_generic_class();
      }
      uStack_80 = uVar6;
      uStack_78 = uVar8;
      uStack_70 = uVar1;
      uStack_60 = uVar7;
      uStack_58 = uVar9;
      uStack_50 = uVar2;
      iVar3 = (*(comparer->invoke_impl).m_value)
                        ((comparer->method_code).m_value,&uStack_60,&uStack_80,
                         (comparer->method).m_value);
      if (-1 < iVar3) {
        do {
          uVar5 = uVar5 - 1;
          if (*(uint *)((long)keys + 0x18) <= uVar5) goto LAB_04925538;
          uVar9 = *(undefined8 *)((long)keys + (long)(int)uVar5 * 0x14 + 0x28);
          uVar7 = *(undefined8 *)((long)keys + (long)(int)uVar5 * 0x14 + 0x20);
          uVar2 = *(undefined4 *)((long)keys + (long)(int)uVar5 * 0x14 + 0x30);
          if ((*(byte *)(*(long *)((long)a4 + 0x20) + 0x135) & 1) == 0) {
            get_generic_class();
          }
          a3 = (comparer->method).m_value;
          uStack_80 = uVar7;
          uStack_78 = uVar9;
          uStack_70 = uVar2;
          uStack_60 = uVar6;
          uStack_58 = uVar8;
          uStack_50 = uVar1;
          iVar3 = (*(comparer->invoke_impl).m_value)
                            ((comparer->method_code).m_value,&uStack_60,&uStack_80);
        } while (iVar3 < 0);
        if ((int)uVar5 <= lo) goto LAB_049254c0;
        lVar4 = *(long *)((long)a4 + 0x20);
        if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = get_generic_class();
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xc0) + 0x48);
        if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = get_generic_class();
        }
        if ((*(ushort *)(*(long *)((long)a4 + 0x20) + 0x135) & 1) == 0) {
          get_generic_class();
        }
        ArraySortHelper_UskavarWeapon_UskavarLevelUpData___Swap(keys,lo,uVar5,a3);
      }
    }
  }
LAB_04925538:
  throw_range();
}
//@@ 04925540 System.Collections.Generic.ArraySortHelper<UskavarWeapon.UskavarLevelUpData>$$Heapsort
void ArraySortHelper_UskavarWeapon_UskavarLevelUpData___Heapsort
               (void *keys,int lo,int hi,System_Comparison_T_ *comparer,void *a4)
{
  bool bVar1;
  uint n;
  uint uVar2;
  long lVar3;
  void *a3;
  uint i;
  n = (hi - lo) + 1;
  if (1 < (int)n) {
    i = n >> 1;
    do {
      lVar3 = *(long *)((long)a4 + 0x20);
      if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = get_generic_class();
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xc0) + 0x48);
      if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = get_generic_class();
      }
      lVar3 = *(long *)((long)a4 + 0x20);
      if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = get_generic_class();
      }
      a3 = (void *)(ulong)(uint)lo;
      ArraySortHelper_UskavarWeapon_UskavarLevelUpData___DownHeap
                (keys,i,n,lo,comparer,*(void **)(*(long *)(lVar3 + 0xc0) + 0x98));
      uVar2 = i - 1;
      bVar1 = 0 < (int)i;
      i = uVar2;
    } while (uVar2 != 0 && bVar1);
    if (1 < (int)n) {
      do {
        lVar3 = *(long *)((long)a4 + 0x20);
        if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = get_generic_class();
        }
        lVar3 = *(long *)(*(long *)(lVar3 + 0xc0) + 0x48);
        if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = get_generic_class();
        }
        if ((*(ushort *)(*(long *)((long)a4 + 0x20) + 0x135) & 1) == 0) {
          get_generic_class();
        }
        ArraySortHelper_UskavarWeapon_UskavarLevelUpData___Swap(keys,lo,hi,a3);
        lVar3 = *(long *)((long)a4 + 0x20);
        if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = get_generic_class();
        }
        a3 = (void *)(ulong)(uint)lo;
        ArraySortHelper_UskavarWeapon_UskavarLevelUpData___DownHeap
                  (keys,1,-lo + hi,lo,comparer,*(void **)(*(long *)(lVar3 + 0xc0) + 0x98));
        hi = hi + -1;
      } while (2 < -lo + hi + 2U);
    }
  }
  return;
}
//@@ 049256b0 System.Collections.Generic.ArraySortHelper<UskavarWeapon.UskavarLevelUpData>$$DownHeap
void ArraySortHelper_UskavarWeapon_UskavarLevelUpData___DownHeap
               (void *keys,int i,int n,int lo,System_Comparison_T_ *comparer,void *a5)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  if (keys == NULL) {
LAB_049258d8:
    throw_null();
  }
  iVar5 = lo + -1;
  uVar10 = *(uint *)((long)keys + 0x18);
  uVar7 = iVar5 + i;
  if (uVar7 < uVar10) {
    iVar1 = n;
    if (n < 0) {
      iVar1 = n + 1;
    }
    uVar13 = *(undefined8 *)((long)keys + (long)(int)uVar7 * 0x14 + 0x28);
    uVar11 = *(undefined8 *)((long)keys + (long)(int)uVar7 * 0x14 + 0x20);
    uVar2 = *(undefined4 *)((long)keys + (long)(int)uVar7 * 0x14 + 0x30);
    if (i <= iVar1 >> 1) {
      do {
        uVar10 = i * 2;
        uVar9 = (uint)*(undefined8 *)((long)keys + 0x18);
        if ((int)uVar10 < n) {
          uVar7 = uVar10 + lo;
          uVar6 = uVar7 - 1;
          if ((uVar9 <= uVar6) || (uVar9 <= uVar7)) goto LAB_049258d4;
          if (comparer == NULL) goto LAB_049258d8;
          uVar14 = *(undefined8 *)((long)keys + (long)(int)uVar6 * 0x14 + 0x28);
          uVar12 = *(undefined8 *)((long)keys + (long)(int)uVar6 * 0x14 + 0x20);
          uVar4 = *(undefined4 *)((long)keys + (long)(int)uVar6 * 0x14 + 0x30);
          uVar16 = *(undefined8 *)((long)keys + (long)(int)uVar7 * 0x14 + 0x28);
          uVar15 = *(undefined8 *)((long)keys + (long)(int)uVar7 * 0x14 + 0x20);
          uVar3 = *(undefined4 *)((long)keys + (long)(int)uVar7 * 0x14 + 0x30);
          if ((*(byte *)(*(long *)((long)a5 + 0x20) + 0x135) & 1) == 0) {
            get_generic_class();
          }
          uStack_a0 = uVar15;
          uStack_98 = uVar16;
          uStack_90 = uVar3;
          uStack_80 = uVar12;
          uStack_78 = uVar14;
          uStack_70 = uVar4;
          uVar7 = (*(comparer->invoke_impl).m_value)
                            ((comparer->method_code).m_value,&uStack_80,&uStack_a0,
                             (comparer->method).m_value);
          uVar9 = (uint)*(undefined8 *)((long)keys + 0x18);
          uVar10 = uVar10 | uVar7 >> 0x1f;
        }
        uVar7 = iVar5 + uVar10;
        if (uVar9 <= uVar7) goto LAB_049258d4;
        if (comparer == NULL) goto LAB_049258d8;
        uVar14 = *(undefined8 *)((long)keys + (long)(int)uVar7 * 0x14 + 0x28);
        uVar12 = *(undefined8 *)((long)keys + (long)(int)uVar7 * 0x14 + 0x20);
        uVar3 = *(undefined4 *)((long)keys + (long)(int)uVar7 * 0x14 + 0x30);
        if ((*(byte *)(*(long *)((long)a5 + 0x20) + 0x135) & 1) == 0) {
          get_generic_class();
        }
        uStack_a0 = uVar12;
        uStack_98 = uVar14;
        uStack_90 = uVar3;
        uStack_80 = uVar11;
        uStack_78 = uVar13;
        uStack_70 = uVar2;
        iVar8 = (*(comparer->invoke_impl).m_value)
                          ((comparer->method_code).m_value,&uStack_80,&uStack_a0,
                           (comparer->method).m_value);
        if (-1 < iVar8) {
          uVar7 = iVar5 + i;
          break;
        }
        if ((*(uint *)((long)keys + 0x18) <= uVar7) ||
           (uVar9 = iVar5 + i, *(uint *)((long)keys + 0x18) <= uVar9)) goto LAB_049258d4;
        uVar14 = *(undefined8 *)((long)keys + (long)(int)uVar7 * 0x14 + 0x28);
        uVar12 = *(undefined8 *)((long)keys + (long)(int)uVar7 * 0x14 + 0x20);
        *(undefined4 *)((long)keys + (long)(int)uVar9 * 0x14 + 0x30) =
             *(undefined4 *)((long)keys + (long)(int)uVar7 * 0x14 + 0x30);
        *(undefined8 *)((long)keys + (long)(int)uVar9 * 0x14 + 0x28) = uVar14;
        *(undefined8 *)((long)keys + (long)(int)uVar9 * 0x14 + 0x20) = uVar12;
        i = uVar10;
      } while ((int)uVar10 <= iVar1 >> 1);
      uVar10 = *(uint *)((long)keys + 0x18);
    }
    if (uVar7 < uVar10) {
      *(undefined8 *)((long)keys + (long)(int)uVar7 * 0x14 + 0x28) = uVar13;
      *(undefined8 *)((long)keys + (long)(int)uVar7 * 0x14 + 0x20) = uVar11;
      *(undefined4 *)((long)keys + (long)(int)uVar7 * 0x14 + 0x30) = uVar2;
      return;
    }
  }
LAB_049258d4:
  throw_range();
}
//@@ 049258dc System.Collections.Generic.ArraySortHelper<UskavarWeapon.UskavarLevelUpData>$$InsertionSort
void ArraySortHelper_UskavarWeapon_UskavarLevelUpData___InsertionSort
               (void *keys,int lo,int hi,System_Comparison_T_ *comparer,void *a4)
{
  uint uVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  if (lo < hi) {
    if (keys == NULL) {
LAB_04925a54:
      throw_null();
    }
    uVar7 = (long)lo;
    do {
      uVar6 = *(uint *)((long)keys + 0x18);
      uVar2 = uVar7 + 1;
      if (uVar6 <= (uint)uVar2) {
LAB_04925a50:
        throw_range();
      }
      uVar10 = *(undefined8 *)((long)keys + uVar2 * 0x14 + 0x28);
      uVar8 = *(undefined8 *)((long)keys + uVar2 * 0x14 + 0x20);
      uVar3 = *(undefined4 *)((long)keys + uVar2 * 0x14 + 0x30);
      if ((long)lo <= (long)uVar7) {
        do {
          uVar6 = (uint)uVar7;
          if (*(uint *)((long)keys + 0x18) <= uVar6) goto LAB_04925a50;
          if (comparer == NULL) goto LAB_04925a54;
          uVar11 = *(undefined8 *)((long)keys + (long)(int)uVar6 * 0x14 + 0x28);
          uVar9 = *(undefined8 *)((long)keys + (long)(int)uVar6 * 0x14 + 0x20);
          uVar4 = *(undefined4 *)((long)keys + (long)(int)uVar6 * 0x14 + 0x30);
          if ((*(byte *)(*(long *)((long)a4 + 0x20) + 0x135) & 1) == 0) {
            get_generic_class();
          }
          uStack_a0 = uVar9;
          uStack_98 = uVar11;
          uStack_90 = uVar4;
          uStack_80 = uVar8;
          uStack_78 = uVar10;
          uStack_70 = uVar3;
          iVar5 = (*(comparer->invoke_impl).m_value)
                            ((comparer->method_code).m_value,&uStack_80,&uStack_a0,
                             (comparer->method).m_value);
          if (-1 < iVar5) break;
          if ((*(uint *)((long)keys + 0x18) <= uVar6) ||
             (uVar1 = uVar6 + 1, *(uint *)((long)keys + 0x18) <= uVar1)) goto LAB_04925a50;
          uVar9 = *(undefined8 *)((long)keys + (long)(int)uVar6 * 0x14 + 0x20);
          uVar4 = *(undefined4 *)((long)keys + (long)(int)uVar6 * 0x14 + 0x30);
          uVar7 = (ulong)(uVar6 - 1);
          *(undefined8 *)((long)keys + (long)(int)uVar1 * 0x14 + 0x28) =
               *(undefined8 *)((long)keys + (long)(int)uVar6 * 0x14 + 0x28);
          *(undefined8 *)((long)keys + (long)(int)uVar1 * 0x14 + 0x20) = uVar9;
          *(undefined4 *)((long)keys + (long)(int)uVar1 * 0x14 + 0x30) = uVar4;
        } while (lo <= (int)(uVar6 - 1));
        uVar6 = *(uint *)((long)keys + 0x18);
      }
      uVar1 = (int)uVar7 + 1;
      if (uVar6 <= uVar1) goto LAB_04925a50;
      *(undefined8 *)((long)keys + (long)(int)uVar1 * 0x14 + 0x28) = uVar10;
      *(undefined8 *)((long)keys + (long)(int)uVar1 * 0x14 + 0x20) = uVar8;
      *(undefined4 *)((long)keys + (long)(int)uVar1 * 0x14 + 0x30) = uVar3;
      uVar7 = uVar2;
    } while (uVar2 != (long)hi);
  }
  return;
}
//@@ 04925a58 System.Collections.Generic.ArraySortHelper<UskavarWeapon.UskavarLevelUpData>$$get_Default
System_Collections_Generic_ArraySortHelper_T_ *
ArraySortHelper_UskavarWeapon_UskavarLevelUpData___get_Default(void *a0)
{
  long lVar1;
  lVar1 = *(long *)((long)a0 + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  lVar1 = *(long *)(*(long *)(lVar1 + 0xc0) + 0x48);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  lVar1 = *(long *)((long)a0 + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  lVar1 = *(long *)(*(long *)(lVar1 + 0xc0) + 0x48);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  return (System_Collections_Generic_ArraySortHelper_T_ *)**(undefined8 **)(lVar1 + 0xb8);
}
//@@ 04925ad4 System.Collections.Generic.ArraySortHelper<UskavarWeapon.UskavarLevelUpData>$$.ctor
void ArraySortHelper_UskavarWeapon_UskavarLevelUpData____ctor
               (System_Collections_Generic_ArraySortHelper_T_ *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 04925adc System.Collections.Generic.ArraySortHelper<UskavarWeapon.UskavarLevelUpData>$$.cctor
void ArraySortHelper_UskavarWeapon_UskavarLevelUpData____cctor(void *a0)
{
  long lVar1;
  void *self;
  long lVar2;
  lVar1 = *(long *)((long)a0 + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  if ((*(ushort *)(*(long *)(*(long *)(lVar1 + 0xc0) + 0xa0) + 0x135) & 1) == 0) {
    get_generic_class();
  }
  self = (void *)object_new();
  if ((*(ushort *)(*(long *)((long)a0 + 0x20) + 0x135) & 1) == 0) {
    get_generic_class(*(long *)((long)a0 + 0x20));
  }
  Object___ctor(self,NULL);
  lVar1 = *(long *)((long)a0 + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  lVar1 = *(long *)(*(long *)(lVar1 + 0xc0) + 0x48);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  lVar2 = *(long *)((long)a0 + 0x20);
  **(undefined8 **)(lVar1 + 0xb8) = self;
  if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = get_generic_class();
  }
  lVar1 = *(long *)(*(long *)(lVar2 + 0xc0) + 0x48);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  return;
}
//@@ 05186068 System.Collections.Generic.Comparer<UskavarWeapon.UskavarLevelUpData>$$get_Default
System_Collections_Generic_Comparer_T_ *
Comparer_UskavarWeapon_UskavarLevelUpData___get_Default(void *a0)
{
  long lVar1;
  long lVar2;
  System_Collections_Generic_Comparer_T_ *pSVar3;
  lVar1 = *(long *)((long)a0 + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  lVar1 = *(long *)(*(long *)(lVar1 + 0xc0) + 0x10);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  pSVar3 = (System_Collections_Generic_Comparer_T_ *)**(undefined8 **)(lVar1 + 0xb8);
  func_0x03688148();
  if (pSVar3 == NULL) {
    lVar1 = *(long *)((long)a0 + 0x20);
    if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = get_generic_class();
    }
    pSVar3 = Comparer_UskavarWeapon_UskavarLevelUpData___CreateComparer
                       (*(void **)(*(long *)(lVar1 + 0xc0) + 0x18));
    func_0x03688148();
    lVar1 = *(long *)((long)a0 + 0x20);
    if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = get_generic_class();
    }
    lVar1 = *(long *)(*(long *)(lVar1 + 0xc0) + 0x10);
    if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = get_generic_class();
    }
    lVar2 = *(long *)((long)a0 + 0x20);
    **(undefined8 **)(lVar1 + 0xb8) = pSVar3;
    if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = get_generic_class();
    }
    lVar1 = *(long *)(*(long *)(lVar2 + 0xc0) + 0x10);
    if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = get_generic_class();
    }
  }
  return pSVar3;
}
//@@ 05186154 System.Collections.Generic.Comparer<UskavarWeapon.UskavarLevelUpData>$$Create
System_Collections_Generic_Comparer_T_ *
Comparer_UskavarWeapon_UskavarLevelUpData___Create(System_Comparison_T_ *comparison,void *a1)
{
  long lVar1;
  System_Collections_Generic_ComparisonComparer_T_ *self;
  System_ArgumentNullException *self_00;
  System_String *paramName;
  if (comparison != NULL) {
    lVar1 = *(long *)((long)a1 + 0x20);
    if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = get_generic_class();
    }
    if ((*(ushort *)(*(long *)(*(long *)(lVar1 + 0xc0) + 0x28) + 0x135) & 1) == 0) {
      get_generic_class();
    }
    self = (System_Collections_Generic_ComparisonComparer_T_ *)object_new();
    lVar1 = *(long *)((long)a1 + 0x20);
    if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = get_generic_class(lVar1);
    }
    ComparisonComparer_UskavarWeapon_UskavarLevelUpData____ctor
              (self,comparison,*(void **)(*(long *)(lVar1 + 0xc0) + 0x30));
    return (System_Collections_Generic_Comparer_T_ *)self;
  }
  init_method_metadata(&ArgumentNullException_TypeInfo);
  self_00 = (System_ArgumentNullException *)object_new();
  paramName = (System_String *)init_method_metadata(&STR__comparison_);
  ArgumentNullException___ctor(self_00,paramName,NULL);
  throw_exc(self_00,a1);
}
//@@ 05186218 System.Collections.Generic.Comparer<UskavarWeapon.UskavarLevelUpData>$$CreateComparer
System_Collections_Generic_Comparer_T_ *
Comparer_UskavarWeapon_UskavarLevelUpData___CreateComparer(void *a0)
{
  System_RuntimeTypeHandle SVar1;
  bool bVar2;
  long lVar3;
  System_RuntimeType *genericArgument;
  System_Type *pSVar4;
  ulong uVar5;
  System_Collections_Generic_ObjectComparer_T_ *self;
  System_Type *right;
  long *plVar6;
  undefined8 uVar7;
  System_IntPtr *pSVar8;
  System_IntPtr SVar9;
  lVar3 = *(long *)((long)a0 + 0x20);
  if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = get_generic_class();
  }
  SVar9.m_value = ((System_IntPtr *)(*(long *)(lVar3 + 0xc0) + 0x38))->m_value;
  genericArgument =
       (System_RuntimeType *)
       Type__GetTypeFromHandle((System_RuntimeTypeHandle)SVar9.m_value,NULL);
  if (genericArgument != NULL) {
    if (((byte)genericArgument->klass->field_0x130 < (byte)RuntimeType_TypeInfo->field_0x130) ||
       (*(System_RuntimeType_c **)
         (*(long *)&genericArgument->klass->field_0xc8 +
          (ulong)(byte)RuntimeType_TypeInfo->field_0x130 * 8 + -8) != RuntimeType_TypeInfo))
    goto LAB_05186614;
  }
  lVar3 = *(long *)((long)a0 + 0x20);
  if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = get_generic_class();
  }
  pSVar4 = Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle)
                      ((System_IntPtr *)(*(long *)(lVar3 + 0xc0) + 0x40))->m_value,NULL);
  if (pSVar4 == NULL) goto LAB_05186610;
  uVar5 = (*pSVar4->klass->vt_IsAssignableFrom)
                    (pSVar4,genericArgument,pSVar4->klass->mi_IsAssignableFrom);
  if ((uVar5 & 1) == 0) {
    if (genericArgument == NULL) goto LAB_05186610;
    uVar5 = (*genericArgument->klass->vt_get_IsGenericType)
                      (genericArgument,genericArgument->klass->mi_get_IsGenericType);
    if ((uVar5 & 1) != 0) {
      pSVar4 = (System_Type *)
               (*genericArgument->klass->vt_GetGenericTypeDefinition)
                         (genericArgument,genericArgument->klass->mi_GetGenericTypeDefinition);
      SVar1.value.m_value = (System_IntPtr)(System_IntPtr)_Nullable_T__var;
      right = Type__GetTypeFromHandle(SVar1,NULL);
      bVar2 = Type__op_Equality(pSVar4,right,NULL);
      if (bVar2) {
        lVar3 = (*genericArgument->klass->vt_GetGenericArguments)
                          (genericArgument,genericArgument->klass->mi_GetGenericArguments);
        SVar1.value.m_value = (System_IntPtr)(System_IntPtr)_IComparable_T__var;
        if (lVar3 == 0) goto LAB_05186610;
        if (*(int *)(lVar3 + 0x18) == 0) {
LAB_0518661c:
          throw_range();
        }
        genericArgument = *(System_RuntimeType **)(lVar3 + 0x20);
        if (genericArgument != NULL) {
          if (((byte)genericArgument->klass->field_0x130 < (byte)RuntimeType_TypeInfo->field_0x130)
             || (*(System_RuntimeType_c **)
                  (*(long *)&genericArgument->klass->field_0xc8 +
                   (ulong)(byte)RuntimeType_TypeInfo->field_0x130 * 8 + -8) != RuntimeType_TypeInfo)
             ) {
LAB_05186614:
            throw_cast(genericArgument);
          }
        }
        pSVar4 = Type__GetTypeFromHandle(SVar1,NULL);
        plVar6 = (long *)func_0x03688194(_Type___TypeInfo,1);
        if (plVar6 == NULL) goto LAB_05186610;
        if ((genericArgument != NULL) &&
           (lVar3 = func_0x03688228(genericArgument,*(undefined8 *)(*plVar6 + 0x40)), lVar3 == 0)) {
          uVar7 = func_0x03688374();
          throw_exc(uVar7,0);
        }
        if ((int)plVar6[3] == 0) goto LAB_0518661c;
        plVar6[4] = (long)genericArgument;
        if (pSVar4 == NULL) {
LAB_05186610:
          throw_null();
        }
        plVar6 = (long *)(*pSVar4->klass->vt_MakeGenericType)
                                   (pSVar4,plVar6,pSVar4->klass->mi_MakeGenericType);
        if (plVar6 == NULL) goto LAB_05186610;
        uVar5 = (**(code **)(*plVar6 + 0x298))
                          (plVar6,genericArgument,*(undefined8 *)(*plVar6 + 0x2a0));
        if ((uVar5 & 1) != 0) {
          pSVar8 = (System_IntPtr *)&NullableComparer_T__var;
          goto LAB_05186354;
        }
      }
    }
    lVar3 = *(long *)((long)a0 + 0x20);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class();
    }
    if ((*(ushort *)(*(long *)(*(long *)(lVar3 + 0xc0) + 0x48) + 0x135) & 1) == 0) {
      get_generic_class();
    }
    self = (System_Collections_Generic_ObjectComparer_T_ *)object_new();
    lVar3 = *(long *)((long)a0 + 0x20);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class(lVar3);
    }
    ObjectComparer_UskavarWeapon_UskavarLevelUpData____ctor
              (self,*(void **)(*(long *)(lVar3 + 0xc0) + 0x50));
  }
  else {
    pSVar8 = (System_IntPtr *)&GenericComparer_T__var;
LAB_05186354:
    SVar9.m_value = pSVar8->m_value;
    pSVar4 = Type__GetTypeFromHandle((System_RuntimeTypeHandle)SVar9.m_value,NULL);
    if (*(int *)&RuntimeType_TypeInfo->field_0xe4 == 0) {
    }
    self = RuntimeType__CreateInstanceForAnotherGenericParameter(pSVar4,genericArgument,NULL)
    ;
    lVar3 = *(long *)((long)a0 + 0x20);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class(lVar3);
    }
    lVar3 = **(long **)(lVar3 + 0xc0);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class(lVar3);
    }
    if (self != NULL) {
      if (((byte)self->klass->field_0x130 < *(byte *)(lVar3 + 0x130)) ||
         (*(long *)(*(long *)&self->klass->field_0xc8 + (ulong)*(byte *)(lVar3 + 0x130) * 8 + -8) !=
          lVar3)) {
        throw_cast(self);
      }
    }
  }
  return (System_Collections_Generic_Comparer_T_ *)self;
}
//@@ 0518662c System.Collections.Generic.Comparer<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IComparer.Compare
int Comparer_UskavarWeapon_UskavarLevelUpData___System_Collections_IComparer_Compare
              (System_Collections_Generic_Comparer_T_ *self,void *x,void *y,void *a3)
{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  if (x == NULL) {
    iVar2 = -(uint)(y != NULL);
  }
  else if (y == NULL) {
    iVar2 = 1;
  }
  else {
    lVar4 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x58);
    if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = get_generic_class(lVar4);
    }
    lVar4 = func_0x03688228(x,lVar4);
    if (lVar4 != 0) {
      lVar4 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x58);
      if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = get_generic_class(lVar4);
      }
      lVar4 = func_0x03688228(y,lVar4);
      if (lVar4 != 0) {
        lVar4 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x58);
        if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = get_generic_class(lVar4);
        }
        if (*(long *)(*(long *)x + 0x40) == *(long *)(lVar4 + 0x40)) {
          puVar3 = (undefined8 *)func_0x03688230(x);
          uVar6 = puVar3[1];
          uVar5 = *puVar3;
          lVar4 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x58);
          uVar1 = *(undefined4 *)(puVar3 + 2);
          if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = get_generic_class(lVar4);
          }
          x = y;
          if (*(long *)(*(long *)y + 0x40) == *(long *)(lVar4 + 0x40)) {
            puVar3 = (undefined8 *)func_0x03688230();
            uStack_60 = *(undefined4 *)(puVar3 + 2);
            uStack_68 = puVar3[1];
            uStack_70 = *puVar3;
            uStack_50 = uVar5;
            uStack_48 = uVar6;
            uStack_40 = uVar1;
            iVar2 = (*self->klass->vt_Compare)(self,&uStack_50,&uStack_70,self->klass->mi_Compare);
            return iVar2;
          }
        }
        throw_cast(x);
      }
    }
    ThrowHelper__ThrowArgumentException(2,NULL);
    iVar2 = 0;
  }
  return iVar2;
}
//@@ 051867c4 System.Collections.Generic.Comparer<UskavarWeapon.UskavarLevelUpData>$$.ctor
void Comparer_UskavarWeapon_UskavarLevelUpData____ctor
               (System_Collections_Generic_Comparer_T_ *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 0459e544 System.Collections.Generic.ObjectComparer<UskavarWeapon.UskavarLevelUpData>$$Compare
int ObjectComparer_UskavarWeapon_UskavarLevelUpData___Compare
              (System_Collections_Generic_ObjectComparer_T_ *self,int x,int y,void *a3)
{
  int iVar1;
  void *a;
  void *b;
  undefined8 *puVar2;
  undefined8 *puVar3;
  System_Collections_Comparer *self_00;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  puVar3 = (undefined8 *)(ulong)(uint)y;
  puVar2 = (undefined8 *)(ulong)(uint)x;
  if (*(int *)&Comparer_TypeInfo->field_0xe4 == 0) {
  }
  uStack_48 = puVar2[1];
  uStack_50 = *puVar2;
  uStack_40 = *(undefined4 *)(puVar2 + 2);
  self_00 = Comparer_TypeInfo->statics->Default;
  a = (void *)func_0x0368822c(**(undefined8 **)(*(long *)((long)a3 + 0x20) + 0xc0),&uStack_50);
  uStack_68 = puVar3[1];
  uStack_70 = *puVar3;
  uStack_60 = *(undefined4 *)(puVar3 + 2);
  b = (void *)func_0x0368822c(**(undefined8 **)(*(long *)((long)a3 + 0x20) + 0xc0),&uStack_70);
  if (self_00 != NULL) {
    iVar1 = Comparer__Compare(self_00,a,b,NULL);
    return iVar1;
  }
  throw_null();
}
//@@ 0459e624 System.Collections.Generic.ObjectComparer<UskavarWeapon.UskavarLevelUpData>$$Equals
bool ObjectComparer_UskavarWeapon_UskavarLevelUpData___Equals
               (System_Collections_Generic_ObjectComparer_T_ *self,void *obj,void *a2)
{
  long lVar1;
  lVar1 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 8);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  if (obj != NULL) {
    if (*(byte *)(lVar1 + 0x130) <= *(byte *)(*(long *)obj + 0x130)) {
      return *(long *)(*(long *)(*(long *)obj + 200) + (ulong)*(byte *)(lVar1 + 0x130) * 8 + -8) ==
             lVar1;
    }
  }
  return false;
}
//@@ 0459e684 System.Collections.Generic.ObjectComparer<UskavarWeapon.UskavarLevelUpData>$$GetHashCode
int ObjectComparer_UskavarWeapon_UskavarLevelUpData___GetHashCode
              (System_Collections_Generic_ObjectComparer_T_ *self,void *a1)
{
  int iVar1;
  System_Type *pSVar2;
  long *plVar3;
  if ((self != NULL) &&
     (pSVar2 = Object__GetType(self,NULL), pSVar2 != NULL)) {
    plVar3 = (long *)(*pSVar2->klass->vt_get_Name)(pSVar2,pSVar2->klass->mi_get_Name);
    if (plVar3 != NULL) {
      iVar1 = (**(code **)(*plVar3 + 0x158))(plVar3,*(undefined8 *)(*plVar3 + 0x160));
      return iVar1;
    }
  }
  throw_null();
}
//@@ 0459e6bc System.Collections.Generic.ObjectComparer<UskavarWeapon.UskavarLevelUpData>$$.ctor
void ObjectComparer_UskavarWeapon_UskavarLevelUpData____ctor
               (System_Collections_Generic_ObjectComparer_T_ *self,void *a1)
{
  Comparer_UskavarWeapon_UskavarLevelUpData____ctor
            ((System_Collections_Generic_Comparer_T_ *)self,
             *(void **)(*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 0x10));
  return;
}
//@@ 0519a904 System.Collections.Generic.ComparisonComparer<UskavarWeapon.UskavarLevelUpData>$$.ctor
void ComparisonComparer_UskavarWeapon_UskavarLevelUpData____ctor
               (System_Collections_Generic_ComparisonComparer_T_ *self,
               System_Comparison_T_ *comparison,void *a2)
{
  Comparer_UskavarWeapon_UskavarLevelUpData____ctor
            ((System_Collections_Generic_Comparer_T_ *)self,
             (void *)**(undefined8 **)(*(long *)((long)a2 + 0x20) + 0xc0));
  self[2]._comparison = comparison;
  return;
}
//@@ 0519a93c System.Collections.Generic.ComparisonComparer<UskavarWeapon.UskavarLevelUpData>$$Compare
int ComparisonComparer_UskavarWeapon_UskavarLevelUpData___Compare
              (System_Collections_Generic_ComparisonComparer_T_ *self,int x,int y,void *a3)
{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  System_Comparison_T_ *pSVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  puVar3 = (undefined8 *)(ulong)(uint)y;
  puVar2 = (undefined8 *)(ulong)(uint)x;
  pSVar4 = self[2]._comparison;
  if (pSVar4 != NULL) {
    uStack_20 = *(undefined4 *)(puVar2 + 2);
    uStack_28 = puVar2[1];
    uStack_30 = *puVar2;
    uStack_48 = puVar3[1];
    uStack_50 = *puVar3;
    uStack_40 = *(undefined4 *)(puVar3 + 2);
    iVar1 = (*(pSVar4->invoke_impl).m_value)
                      ((pSVar4->method_code).m_value,&uStack_30,&uStack_50,(pSVar4->method).m_value)
    ;
    return iVar1;
  }
  throw_null();
}
//@@ 056ada34 System.Collections.Generic.EqualityComparer<UskavarWeapon.UskavarLevelUpData>$$get_Default
System_Collections_Generic_EqualityComparer_T_ *
EqualityComparer_UskavarWeapon_UskavarLevelUpData___get_Default(void *a0)
{
  long lVar1;
  long lVar2;
  System_Collections_Generic_EqualityComparer_T_ *pSVar3;
  lVar1 = *(long *)((long)a0 + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  lVar1 = *(long *)(*(long *)(lVar1 + 0xc0) + 0x10);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  pSVar3 = (System_Collections_Generic_EqualityComparer_T_ *)**(undefined8 **)(lVar1 + 0xb8);
  func_0x03688148();
  if (pSVar3 == NULL) {
    lVar1 = *(long *)((long)a0 + 0x20);
    if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = get_generic_class();
    }
    pSVar3 = EqualityComparer_UskavarWeapon_UskavarLevelUpData___CreateComparer
                       (*(void **)(*(long *)(lVar1 + 0xc0) + 0x18));
    func_0x03688148();
    lVar1 = *(long *)((long)a0 + 0x20);
    if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = get_generic_class();
    }
    lVar1 = *(long *)(*(long *)(lVar1 + 0xc0) + 0x10);
    if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = get_generic_class();
    }
    lVar2 = *(long *)((long)a0 + 0x20);
    **(undefined8 **)(lVar1 + 0xb8) = pSVar3;
    if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = get_generic_class();
    }
    lVar1 = *(long *)(*(long *)(lVar2 + 0xc0) + 0x10);
    if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = get_generic_class();
    }
  }
  return pSVar3;
}
//@@ 056adb20 System.Collections.Generic.EqualityComparer<UskavarWeapon.UskavarLevelUpData>$$CreateComparer
System_Collections_Generic_EqualityComparer_T_ *
EqualityComparer_UskavarWeapon_UskavarLevelUpData___CreateComparer(void *a0)
{
  uint uVar1;
  System_RuntimeTypeHandle SVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  System_RuntimeType *pSVar6;
  System_Type *pSVar7;
  ulong uVar8;
  System_Type *right;
  void *pvVar9;
  System_Collections_Generic_EqualityComparer_T_ *pSVar10;
  undefined8 uVar11;
  long *plVar12;
  System_IntPtr *pSVar13;
  System_IntPtr SVar14;
  System_RuntimeType *genericArgument;
  lVar5 = *(long *)((long)a0 + 0x20);
  if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = get_generic_class();
  }
  SVar14.m_value = ((System_IntPtr *)(*(long *)(lVar5 + 0xc0) + 0x20))->m_value;
  pSVar6 = (System_RuntimeType *)
           Type__GetTypeFromHandle((System_RuntimeTypeHandle)SVar14.m_value,NULL);
  if (pSVar6 != NULL) {
    if (((byte)pSVar6->klass->field_0x130 < (byte)RuntimeType_TypeInfo->field_0x130) ||
       (*(System_RuntimeType_c **)
         (*(long *)&pSVar6->klass->field_0xc8 + (ulong)(byte)RuntimeType_TypeInfo->field_0x130 * 8 +
         -8) != RuntimeType_TypeInfo)) goto LAB_056ae1c4;
  }
  pSVar7 = Type__GetTypeFromHandle
                     ((System_RuntimeTypeHandle)(lRam0000000008653240 + 0x20),NULL);
  bVar3 = Type__op_Equality((System_Type *)pSVar6,pSVar7,NULL);
  lVar5 = lRam00000000086532b8;
  if (bVar3) {
    pSVar6 = (System_RuntimeType *)object_new(ByteEqualityComparer_TypeInfo);
    ByteEqualityComparer___ctor
              ((System_Collections_Generic_ByteEqualityComparer *)pSVar6,NULL);
LAB_056adcec:
    lVar5 = *(long *)((long)a0 + 0x20);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = get_generic_class();
    }
    plVar12 = *(long **)(lVar5 + 0xc0);
  }
  else {
    pSVar7 = Type__GetTypeFromHandle((System_RuntimeTypeHandle)(lVar5 + 0x20),NULL);
    bVar3 = Type__op_Equality((System_Type *)pSVar6,pSVar7,NULL);
    if (bVar3) {
      pSVar6 = (System_RuntimeType *)object_new(InternalStringComparer_TypeInfo);
      InternalStringComparer___ctor
                ((System_Collections_Generic_InternalStringComparer *)pSVar6,NULL);
      goto LAB_056adcec;
    }
    lVar5 = *(long *)((long)a0 + 0x20);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = get_generic_class();
    }
    SVar14.m_value = ((System_IntPtr *)(*(long *)(lVar5 + 0xc0) + 0x28))->m_value;
    pSVar7 = Type__GetTypeFromHandle((System_RuntimeTypeHandle)SVar14.m_value,NULL);
    if (pSVar7 == NULL) {
LAB_056ae1cc:
      throw_null();
    }
    uVar8 = (*pSVar7->klass->vt_IsAssignableFrom)(pSVar7,pSVar6,pSVar7->klass->mi_IsAssignableFrom);
    SVar2.value.m_value = (System_IntPtr)(System_IntPtr)_GenericEqualityComparer_T__var;
    if ((uVar8 & 1) == 0) {
      if (pSVar6 == NULL) goto LAB_056ae1cc;
      uVar8 = (*pSVar6->klass->vt_get_IsGenericType)(pSVar6,pSVar6->klass->mi_get_IsGenericType);
      if ((uVar8 & 1) != 0) {
        pSVar7 = (System_Type *)
                 (*pSVar6->klass->vt_GetGenericTypeDefinition)
                           (pSVar6,pSVar6->klass->mi_GetGenericTypeDefinition);
        SVar2.value.m_value = (System_IntPtr)(System_IntPtr)_Nullable_T__var;
        right = Type__GetTypeFromHandle(SVar2,NULL);
        bVar3 = Type__op_Equality(pSVar7,right,NULL);
        if (bVar3) {
          lVar5 = (*pSVar6->klass->vt_GetGenericArguments)
                            (pSVar6,pSVar6->klass->mi_GetGenericArguments);
          SVar2.value.m_value = (System_IntPtr)(System_IntPtr)_IEquatable_T__var;
          if (lVar5 == 0) goto LAB_056ae1cc;
          if (*(int *)(lVar5 + 0x18) == 0) {
LAB_056ae1d0:
            throw_range();
          }
          genericArgument = *(System_RuntimeType **)(lVar5 + 0x20);
          if (genericArgument != NULL) {
            if (((byte)genericArgument->klass->field_0x130 < (byte)RuntimeType_TypeInfo->field_0x130
                ) || (*(System_RuntimeType_c **)
                       (*(long *)&genericArgument->klass->field_0xc8 +
                        (ulong)(byte)RuntimeType_TypeInfo->field_0x130 * 8 + -8) !=
                      RuntimeType_TypeInfo)) {
              throw_cast(genericArgument);
            }
          }
          pSVar7 = Type__GetTypeFromHandle(SVar2,NULL);
          plVar12 = (long *)func_0x03688194(_Type___TypeInfo,1);
          if (plVar12 == NULL) goto LAB_056ae1cc;
          if ((genericArgument != NULL) &&
             (lVar5 = func_0x03688228(genericArgument,*(undefined8 *)(*plVar12 + 0x40)), lVar5 == 0)
             ) {
            uVar11 = func_0x03688374();
            throw_exc(uVar11,0);
          }
          if ((int)plVar12[3] == 0) goto LAB_056ae1d0;
          plVar12[4] = (long)genericArgument;
          if ((pSVar7 == NULL) ||
             (plVar12 = (long *)(*pSVar7->klass->vt_MakeGenericType)
                                          (pSVar7,plVar12,pSVar7->klass->mi_MakeGenericType),
             plVar12 == NULL)) goto LAB_056ae1cc;
          uVar8 = (**(code **)(*plVar12 + 0x298))
                            (plVar12,genericArgument,*(undefined8 *)(*plVar12 + 0x2a0));
          SVar2.value.m_value = (System_IntPtr)(System_IntPtr)_NullableEqualityComparer_T__var;
          if ((uVar8 & 1) != 0) {
            pSVar7 = Type__GetTypeFromHandle(SVar2,NULL);
            if (*(int *)&RuntimeType_TypeInfo->field_0xe4 == 0) {
            }
            goto LAB_056ae100;
          }
        }
      }
      uVar8 = (*pSVar6->klass->vt_get_IsEnum)(pSVar6,pSVar6->klass->mi_get_IsEnum);
      if ((uVar8 & 1) == 0) goto LAB_056ae160;
      pSVar7 = Enum__GetUnderlyingType((System_Type *)pSVar6,NULL);
      uVar4 = Type__GetTypeCode(pSVar7,NULL);
      if (uVar4 < 0xd) {
        uVar1 = 1 << (ulong)(uVar4 & 0x1f);
        if ((uVar1 & 0x740) == 0) {
          if ((uVar1 & 0x1800) == 0) {
            if (uVar4 != 7) goto LAB_056ae0b0;
            pSVar13 = (System_IntPtr *)&ShortEnumEqualityComparer_T__var;
          }
          else {
            pSVar13 = (System_IntPtr *)&LongEnumEqualityComparer_T__var;
          }
        }
        else {
          pSVar13 = (System_IntPtr *)&EnumEqualityComparer_T__var;
        }
      }
      else {
LAB_056ae0b0:
        if (uVar4 != 5) {
LAB_056ae160:
          lVar5 = *(long *)((long)a0 + 0x20);
          if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
            lVar5 = get_generic_class();
          }
          if ((*(ushort *)(*(long *)(*(long *)(lVar5 + 0xc0) + 0x30) + 0x135) & 1) == 0) {
            get_generic_class();
          }
          pSVar6 = (System_RuntimeType *)object_new();
          lVar5 = *(long *)((long)a0 + 0x20);
          if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
            lVar5 = get_generic_class(lVar5);
          }
          ObjectEqualityComparer_UskavarWeapon_UskavarLevelUpData____ctor
                    ((System_Collections_Generic_ObjectEqualityComparer_T_ *)pSVar6,
                     *(void **)(*(long *)(lVar5 + 0xc0) + 0x38));
          return (System_Collections_Generic_EqualityComparer_T_ *)pSVar6;
        }
        pSVar13 = (System_IntPtr *)&SByteEnumEqualityComparer_T__var;
      }
      SVar14.m_value = pSVar13->m_value;
      pSVar7 = Type__GetTypeFromHandle((System_RuntimeTypeHandle)SVar14.m_value,NULL);
      genericArgument = pSVar6;
      if (*(int *)&RuntimeType_TypeInfo->field_0xe4 == 0) {
      }
LAB_056ae100:
      pvVar9 = RuntimeType__CreateInstanceForAnotherGenericParameter
                         (pSVar7,genericArgument,NULL);
      lVar5 = *(long *)((long)a0 + 0x20);
      if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = get_generic_class(lVar5);
      }
      lVar5 = **(long **)(lVar5 + 0xc0);
      if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = get_generic_class(lVar5);
      }
      pSVar10 = (System_Collections_Generic_EqualityComparer_T_ *)func_0x0323817c(pvVar9,lVar5);
      return pSVar10;
    }
    pSVar7 = Type__GetTypeFromHandle(SVar2,NULL);
    if (*(int *)&RuntimeType_TypeInfo->field_0xe4 == 0) {
    }
    pSVar6 = RuntimeType__CreateInstanceForAnotherGenericParameter(pSVar7,pSVar6,NULL);
    lVar5 = *(long *)((long)a0 + 0x20);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = get_generic_class(lVar5);
    }
    plVar12 = *(long **)(lVar5 + 0xc0);
  }
  lVar5 = *plVar12;
  if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = get_generic_class(lVar5);
  }
  if (pSVar6 != NULL) {
    if (((byte)pSVar6->klass->field_0x130 < *(byte *)(lVar5 + 0x130)) ||
       (*(long *)(*(long *)&pSVar6->klass->field_0xc8 + (ulong)*(byte *)(lVar5 + 0x130) * 8 + -8) !=
        lVar5)) {
LAB_056ae1c4:
      throw_cast(pSVar6);
    }
  }
  return (System_Collections_Generic_EqualityComparer_T_ *)pSVar6;
}
//@@ 056ae1e8 System.Collections.Generic.EqualityComparer<UskavarWeapon.UskavarLevelUpData>$$IndexOf
int EqualityComparer_UskavarWeapon_UskavarLevelUpData___IndexOf
              (System_Collections_Generic_EqualityComparer_T_ *self,void *array,int value,
              int startIndex,int count,void *a5)
{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  puVar2 = (undefined8 *)(ulong)(uint)value;
  if (startIndex < count + startIndex) {
    if (array == NULL) {
      throw_null();
    }
    lVar3 = (long)(count + startIndex) - (long)startIndex;
    puVar4 = (undefined8 *)((long)array + (long)startIndex * 0x14 + 0x20);
    do {
      if (*(uint *)((long)array + 0x18) <= (uint)startIndex) {
        throw_range();
      }
      uStack_50 = *(undefined4 *)(puVar4 + 2);
      uStack_58 = puVar4[1];
      uStack_60 = *puVar4;
      uStack_78 = puVar2[1];
      uStack_80 = *puVar2;
      uStack_70 = *(undefined4 *)(puVar2 + 2);
      uVar1 = (*self->klass->vt_Equals)(self,&uStack_60,&uStack_80,self->klass->mi_Equals);
      if ((uVar1 & 1) != 0) {
        return startIndex;
      }
      lVar3 = lVar3 + -1;
      puVar4 = (undefined8 *)((long)puVar4 + 0x14);
      startIndex = startIndex + 1;
    } while (lVar3 != 0);
  }
  return -1;
}
//@@ 056ae2b4 System.Collections.Generic.EqualityComparer<UskavarWeapon.UskavarLevelUpData>$$LastIndexOf
int EqualityComparer_UskavarWeapon_UskavarLevelUpData___LastIndexOf
              (System_Collections_Generic_EqualityComparer_T_ *self,void *array,int value,
              int startIndex,int count,void *a5)
{
  int iVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  puVar3 = (undefined8 *)(ulong)(uint)value;
  iVar1 = (startIndex - count) + 1;
  if (iVar1 <= startIndex) {
    if (array == NULL) {
      throw_null();
    }
    do {
      if (*(uint *)((long)array + 0x18) <= (uint)startIndex) {
        throw_range();
      }
      uStack_78 = puVar3[1];
      uStack_80 = *puVar3;
      uStack_70 = *(undefined4 *)(puVar3 + 2);
      uStack_58 = *(undefined8 *)((long)array + (long)startIndex * 0x14 + 0x28);
      uStack_60 = *(undefined8 *)((long)array + (long)startIndex * 0x14 + 0x20);
      uStack_50 = *(undefined4 *)((long)array + (long)startIndex * 0x14 + 0x30);
      uVar2 = (*self->klass->vt_Equals)(self,&uStack_60,&uStack_80,self->klass->mi_Equals);
      if ((uVar2 & 1) != 0) {
        return startIndex;
      }
      startIndex = startIndex - 1;
    } while (iVar1 <= startIndex);
  }
  return -1;
}
//@@ 056ae374 System.Collections.Generic.EqualityComparer<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IEqualityComparer.GetHashCode
int EqualityComparer_UskavarWeapon_UskavarLevelUpData___System_Collections_IEqualityComparer_GetHashCode
              (System_Collections_Generic_EqualityComparer_T_ *self,void *obj,void *a2)
{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  if (obj != NULL) {
    lVar3 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x48);
    if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = get_generic_class(lVar3);
    }
    lVar3 = func_0x03688228(obj,lVar3);
    if (lVar3 != 0) {
      lVar3 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x48);
      if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = get_generic_class(lVar3);
      }
      if (*(long *)(*(long *)obj + 0x40) == *(long *)(lVar3 + 0x40)) {
        puVar2 = (undefined8 *)func_0x03688230();
        uStack_38 = puVar2[1];
        uStack_40 = *puVar2;
        uStack_30 = *(undefined4 *)(puVar2 + 2);
        iVar1 = (*self->klass->vt_GetHashCode)(self,&uStack_40,self->klass->mi_GetHashCode);
        return iVar1;
      }
      throw_cast(obj);
    }
    ThrowHelper__ThrowArgumentException(2,NULL);
  }
  return 0;
}
//@@ 056ae458 System.Collections.Generic.EqualityComparer<UskavarWeapon.UskavarLevelUpData>$$System.Collections.IEqualityComparer.Equals
bool EqualityComparer_UskavarWeapon_UskavarLevelUpData___System_Collections_IEqualityComparer_Equals
               (System_Collections_Generic_EqualityComparer_T_ *self,void *x,void *y,void *a3)
{
  undefined4 uVar1;
  byte bVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  if (x == y) {
    bVar2 = 1;
  }
  else {
    bVar2 = 0;
    if ((x != NULL) && (y != NULL)) {
      lVar4 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x48);
      if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = get_generic_class(lVar4);
      }
      lVar4 = func_0x03688228(x,lVar4);
      if (lVar4 != 0) {
        lVar4 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x48);
        if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = get_generic_class(lVar4);
        }
        lVar4 = func_0x03688228(y,lVar4);
        if (lVar4 != 0) {
          lVar4 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x48);
          if ((*(ushort *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = get_generic_class(lVar4);
          }
          if (*(long *)(*(long *)x + 0x40) == *(long *)(lVar4 + 0x40)) {
            puVar3 = (undefined8 *)func_0x03688230(x);
            uVar6 = puVar3[1];
            uVar5 = *puVar3;
            lVar4 = *(long *)(*(long *)(*(long *)((long)a3 + 0x20) + 0xc0) + 0x48);
            uVar1 = *(undefined4 *)(puVar3 + 2);
            if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
              lVar4 = get_generic_class(lVar4);
            }
            x = y;
            if (*(long *)(*(long *)y + 0x40) == *(long *)(lVar4 + 0x40)) {
              puVar3 = (undefined8 *)func_0x03688230();
              uStack_60 = *(undefined4 *)(puVar3 + 2);
              uStack_68 = puVar3[1];
              uStack_70 = *puVar3;
              uStack_50 = uVar5;
              uStack_48 = uVar6;
              uStack_40 = uVar1;
              bVar2 = (*self->klass->vt_Equals)(self,&uStack_50,&uStack_70,self->klass->mi_Equals);
              goto LAB_056ae5d8;
            }
          }
          throw_cast(x);
        }
      }
      ThrowHelper__ThrowArgumentException(2,NULL);
      bVar2 = 0;
    }
  }
LAB_056ae5d8:
  return (bool)(bVar2 & 1);
}
//@@ 056ae5f4 System.Collections.Generic.EqualityComparer<UskavarWeapon.UskavarLevelUpData>$$.ctor
void EqualityComparer_UskavarWeapon_UskavarLevelUpData____ctor
               (System_Collections_Generic_EqualityComparer_T_ *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 046224d4 System.Collections.Generic.ObjectEqualityComparer<UskavarWeapon.UskavarLevelUpData>$$Equals
bool ObjectEqualityComparer_UskavarWeapon_UskavarLevelUpData___Equals
               (System_Collections_Generic_ObjectEqualityComparer_T_ *self,int x,int y,void *a3)
{
  bool bVar1;
  void *obj;
  undefined8 *puVar2;
  undefined8 *puVar3;
  System_ValueType SStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  puVar3 = (undefined8 *)(ulong)(uint)y;
  puVar2 = (undefined8 *)(ulong)(uint)x;
  uStack_38 = puVar3[1];
  uStack_40 = *puVar3;
  uStack_30 = *(undefined4 *)(puVar3 + 2);
  obj = (void *)func_0x0368822c(**(undefined8 **)(*(long *)((long)a3 + 0x20) + 0xc0),&uStack_40);
  SStack_68.klass = (System_ValueType_c *)**(long **)(*(long *)((long)a3 + 0x20) + 0xc0);
  if ((*(ushort *)&(SStack_68.klass)->field_0x135 & 1) == 0) {
    SStack_68.klass = (System_ValueType_c *)get_generic_class(SStack_68.klass);
  }
  uStack_50 = puVar2[1];
  uStack_58 = *puVar2;
  uStack_60 = 0xffffffffffffffff;
  uStack_48 = *(undefined4 *)(puVar2 + 2);
  bVar1 = ValueType__Equals(&SStack_68,obj,NULL);
  return bVar1;
}
//@@ 04622570 System.Collections.Generic.ObjectEqualityComparer<UskavarWeapon.UskavarLevelUpData>$$GetHashCode
int ObjectEqualityComparer_UskavarWeapon_UskavarLevelUpData___GetHashCode
              (System_Collections_Generic_ObjectEqualityComparer_T_ *self,int obj,void *a2)
{
  int iVar1;
  undefined8 *puVar2;
  System_ValueType SStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  puVar2 = (undefined8 *)(ulong)(uint)obj;
  SStack_38.klass = (System_ValueType_c *)**(long **)(*(long *)((long)a2 + 0x20) + 0xc0);
  if ((*(ushort *)&(SStack_38.klass)->field_0x135 & 1) == 0) {
    SStack_38.klass = (System_ValueType_c *)get_generic_class();
  }
  uStack_20 = puVar2[1];
  uStack_28 = *puVar2;
  uStack_18 = *(undefined4 *)(puVar2 + 2);
  uStack_30 = 0xffffffffffffffff;
  iVar1 = ValueType__GetHashCode(&SStack_38,NULL);
  return iVar1;
}
//@@ 046225c8 System.Collections.Generic.ObjectEqualityComparer<UskavarWeapon.UskavarLevelUpData>$$IndexOf
int ObjectEqualityComparer_UskavarWeapon_UskavarLevelUpData___IndexOf
              (System_Collections_Generic_ObjectEqualityComparer_T_ *self,void *array,int value,
              int startIndex,int count,void *a5)
{
  bool bVar1;
  System_ValueType_c *obj;
  undefined8 *puVar2;
  System_ValueType_c *pSVar3;
  long lVar4;
  undefined8 *puVar5;
  System_ValueType SStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  puVar2 = (undefined8 *)(ulong)(uint)value;
  if (startIndex < count + startIndex) {
    if (array == NULL) {
      throw_null();
    }
    lVar4 = (long)(count + startIndex) - (long)startIndex;
    puVar5 = (undefined8 *)((long)array + (long)startIndex * 0x14 + 0x20);
    do {
      if (*(uint *)((long)array + 0x18) <= (uint)startIndex) {
LAB_046226dc:
        throw_range(self);
      }
      uStack_68 = puVar2[1];
      uStack_70 = *puVar2;
      uStack_60 = *(undefined4 *)(puVar2 + 2);
      obj = (System_ValueType_c *)
            func_0x0368822c(**(undefined8 **)(*(long *)((long)a5 + 0x20) + 0xc0),&uStack_70);
      pSVar3 = (System_ValueType_c *)**(undefined8 **)(*(long *)((long)a5 + 0x20) + 0xc0);
      self = (System_Collections_Generic_ObjectEqualityComparer_T_ *)obj;
      if ((*(ushort *)&pSVar3->field_0x135 & 1) == 0) {
        self = (System_Collections_Generic_ObjectEqualityComparer_T_ *)get_generic_class(pSVar3);
        pSVar3 = (System_ValueType_c *)self;
      }
      if (*(uint *)((long)array + 0x18) <= (uint)startIndex) goto LAB_046226dc;
      uStack_80 = puVar5[1];
      uStack_88 = *puVar5;
      uStack_90 = 0xffffffffffffffff;
      uStack_78 = *(undefined4 *)(puVar5 + 2);
      SStack_98.klass = pSVar3;
      bVar1 = ValueType__Equals(&SStack_98,obj,NULL);
      if (bVar1) {
        return startIndex;
      }
      lVar4 = lVar4 + -1;
      puVar5 = (undefined8 *)((long)puVar5 + 0x14);
      startIndex = startIndex + 1;
      self = NULL;
    } while (lVar4 != 0);
  }
  return -1;
}
//@@ 046226e4 System.Collections.Generic.ObjectEqualityComparer<UskavarWeapon.UskavarLevelUpData>$$LastIndexOf
int ObjectEqualityComparer_UskavarWeapon_UskavarLevelUpData___LastIndexOf
              (System_Collections_Generic_ObjectEqualityComparer_T_ *self,void *array,int value,
              int startIndex,int count,void *a5)
{
  int iVar1;
  bool bVar2;
  System_ValueType_c *obj;
  undefined8 *puVar3;
  System_ValueType_c *pSVar4;
  undefined8 *puVar5;
  System_ValueType SStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  puVar3 = (undefined8 *)(ulong)(uint)value;
  iVar1 = (startIndex - count) + 1;
  if (iVar1 <= startIndex) {
    if (array == NULL) {
      throw_null();
    }
    do {
      if (*(uint *)((long)array + 0x18) <= (uint)startIndex) {
LAB_046227fc:
        throw_range(self);
      }
      uStack_78 = puVar3[1];
      uStack_80 = *puVar3;
      uStack_70 = *(undefined4 *)(puVar3 + 2);
      obj = (System_ValueType_c *)
            func_0x0368822c(**(undefined8 **)(*(long *)((long)a5 + 0x20) + 0xc0),&uStack_80);
      pSVar4 = (System_ValueType_c *)**(undefined8 **)(*(long *)((long)a5 + 0x20) + 0xc0);
      self = (System_Collections_Generic_ObjectEqualityComparer_T_ *)obj;
      if ((*(ushort *)&pSVar4->field_0x135 & 1) == 0) {
        self = (System_Collections_Generic_ObjectEqualityComparer_T_ *)get_generic_class(pSVar4);
        pSVar4 = (System_ValueType_c *)self;
      }
      if (*(uint *)((long)array + 0x18) <= (uint)startIndex) goto LAB_046227fc;
      uStack_a0 = 0xffffffffffffffff;
      puVar5 = (undefined8 *)((long)array + (long)startIndex * 0x14 + 0x20);
      uStack_90 = puVar5[1];
      uStack_98 = *puVar5;
      uStack_88 = *(undefined4 *)(puVar5 + 2);
      SStack_a8.klass = pSVar4;
      bVar2 = ValueType__Equals(&SStack_a8,obj,NULL);
      if (bVar2) {
        return startIndex;
      }
      startIndex = startIndex - 1;
      self = NULL;
    } while (iVar1 <= startIndex);
  }
  return -1;
}
//@@ 04622804 System.Collections.Generic.ObjectEqualityComparer<UskavarWeapon.UskavarLevelUpData>$$Equals
bool ObjectEqualityComparer_UskavarWeapon_UskavarLevelUpData___Equals
               (System_Collections_Generic_ObjectEqualityComparer_T_ *self,void *obj,void *a2)
{
  long lVar1;
  lVar1 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x20);
  if ((*(ushort *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = get_generic_class();
  }
  if (obj != NULL) {
    if (*(byte *)(lVar1 + 0x130) <= *(byte *)(*(long *)obj + 0x130)) {
      return *(long *)(*(long *)(*(long *)obj + 200) + (ulong)*(byte *)(lVar1 + 0x130) * 8 + -8) ==
             lVar1;
    }
  }
  return false;
}
//@@ 04622864 System.Collections.Generic.ObjectEqualityComparer<UskavarWeapon.UskavarLevelUpData>$$GetHashCode
int ObjectEqualityComparer_UskavarWeapon_UskavarLevelUpData___GetHashCode
              (System_Collections_Generic_ObjectEqualityComparer_T_ *self,void *a1)
{
  int iVar1;
  System_Type *pSVar2;
  long *plVar3;
  if ((self != NULL) &&
     (pSVar2 = Object__GetType(self,NULL), pSVar2 != NULL)) {
    plVar3 = (long *)(*pSVar2->klass->vt_get_Name)(pSVar2,pSVar2->klass->mi_get_Name);
    if (plVar3 != NULL) {
      iVar1 = (**(code **)(*plVar3 + 0x158))(plVar3,*(undefined8 *)(*plVar3 + 0x160));
      return iVar1;
    }
  }
  throw_null();
}
//@@ 0462289c System.Collections.Generic.ObjectEqualityComparer<UskavarWeapon.UskavarLevelUpData>$$.ctor
void ObjectEqualityComparer_UskavarWeapon_UskavarLevelUpData____ctor
               (System_Collections_Generic_ObjectEqualityComparer_T_ *self,void *a1)
{
  EqualityComparer_UskavarWeapon_UskavarLevelUpData____ctor
            ((System_Collections_Generic_EqualityComparer_T_ *)self,
             *(void **)(*(long *)(*(long *)((long)a1 + 0x20) + 0xc0) + 0x28));
  return;
}
//@@ 07b235f8 Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$Awake
void UskavarHammerProjectile__Awake
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  UnityEngine_Animator *pUVar1;
  void *a1_00;
  Projectile__Awake((Projectile *)self,NULL);
  pUVar1 = Component__GetComponent_object_
                     ((UnityEngine_Component *)self,_MI_GetComponent_Animator___);
  self->_animator = pUVar1;
  UskavarHammerProjectile__SetupTrail(self,a1_00);
  return;
}
//@@ 07b23664 Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$SetupTrail
void UskavarHammerProjectile__SetupTrail
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  UnityEngine_Material *pUVar1;
  UnityEngine_Material *self_00;
  UnityEngine_Texture2D *value;
  UnityEngine_Sprite *self_01;
  UnityEngine_Renderer *self_02;
  float fVar2;
  self_02 = (UnityEngine_Renderer *)self->_trailRenderer;
  if (self_02 != NULL) {
    self_01 = self->_trailSprite;
    pUVar1 = Renderer__get_material(self_02,NULL);
    self_00 = (UnityEngine_Material *)object_new(Material_TypeInfo);
    Material___ctor(self_00,pUVar1,NULL);
    Renderer__set_material(self_02,self_00,NULL);
    if ((((UnityEngine_Renderer *)self->_trailRenderer != NULL) &&
        (pUVar1 = Renderer__get_material((UnityEngine_Renderer *)self->_trailRenderer,NULL),
        self_01 != NULL)) &&
       (value = Sprite__get_texture(self_01,NULL), pUVar1 != NULL)) {
      Material__SetTexture(pUVar1,_STR___SpaceTexture_,(UnityEngine_Texture *)value,NULL);
      if (self->_trailRenderer != NULL) {
        fVar2 = TrailRenderer__get_startWidth(self->_trailRenderer,NULL);
        self->_startTrailWidth = fVar2;
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b2375c Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$InitProjectile
void UskavarHammerProjectile__InitProjectile
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  long lVar1;
  byte bVar2;
  Body_c *pBVar3;
  UskavarWeapon_c *pWVar4;
  Body_UpdateDesynced_c *pBVar5;
  UnityEngine_TrailRenderer *pUVar6;
  Weapon *pVVar7;
  ArcadeTransform *self_00;
  UnityEngine_Transform *self_01;
  UskavarWeapon *pWVar8;
  Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile_c *pWVar9;
  UnityEngine_Animator *self_02;
  UskavarWeapon **ppWVar10;
  BaseBody *pBVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  if (self->body != NULL) {
    pUVar6 = self->_trailRenderer;
    self->body->_enable = false;
    if ((pUVar6 != NULL) &&
       (TrailRenderer__Clear(pUVar6,NULL),
       weapon != NULL)) {
      self_02 = self->_animator;
      fVar12 = (float)(*weapon->klass->vt_PSpeed)(weapon,weapon->klass->mi_PSpeed);
      if (self_02 != NULL) {
        Animator__set_speed(self_02,fVar12,NULL);
        pWVar4 = UskavarWeapon_TypeInfo;
        bVar2 = UskavarWeapon_TypeInfo->field_0x130;
        pWVar8 = NULL;
        if ((bVar2 <= (byte)weapon->klass->field_0x130) &&
           (pWVar8 = (UskavarWeapon *)weapon,
           *(UskavarWeapon_c **)
            (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != UskavarWeapon_TypeInfo)
           ) {
          pWVar8 = NULL;
        }
        ppWVar10 = &self->_trueWeapon;
        *ppWVar10 = pWVar8;
        if ((byte)weapon->klass->field_0x130 < bVar2) {
          pVVar7 = NULL;
        }
        else {
          pVVar7 = weapon;
          if (*(UskavarWeapon_c **)
               (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar2 * 8 + -8) != pWVar4) {
            pVVar7 = NULL;
          }
        }
        pVVar7 = self->_weapon;
        self->_followOwner = true;
        if (pVVar7 != NULL) {
          fVar12 = (float)(*pVVar7->klass->vt_PSpeed)(pVVar7,pVVar7->klass->mi_PSpeed);
          pWVar8 = *ppWVar10;
          if (pWVar8 != NULL) {
            pVVar7 = self->_weapon;
            if (pWVar8->_maxSwingSpeed <= fVar12) {
              fVar12 = pWVar8->_maxSwingSpeed;
            }
            self->_swingSpeed = fVar12;
            if (pVVar7 != NULL) {
              fVar14 = pWVar8->_hammerHeadRadius;
              fVar12 = (float)(*pVVar7->klass->vt_PArea)(pVVar7,pVVar7->klass->mi_PArea);
              pBVar5 = UpdateDesynced_TypeInfo;
              if (*ppWVar10 != NULL) {
                pBVar11 = self->body;
                self->_colliderRadius = fVar14 * fVar12 * (*ppWVar10)->_hammerHeadScale;
                self_00 = (ArcadeTransform *)object_new(pBVar5);
                UpdateDesynced___ctor
                          ((Body_UpdateDesynced *)self_00,self,(int)_MI_SyncCollider__,NULL);
                pBVar3 = Body_TypeInfo;
                if (pBVar11 != NULL) {
                  if (((byte)Body_TypeInfo->field_0x130 <= (byte)pBVar11->klass->field_0x130) &&
                     (lVar1 = *(long *)&pBVar11->klass->field_0xc8 +
                              (ulong)(byte)Body_TypeInfo->field_0x130 * 8,
                     *(Body_c **)(lVar1 + -8) == Body_TypeInfo)) {
                    pBVar11[1]._transform = self_00;
                    if (*(Body_c **)(lVar1 + -8) != pBVar3) {
                      pBVar11 = NULL;
                    }
                    if (*ppWVar10 != NULL) {
                      fVar12 = (*ppWVar10)->_lastXFacing;
                      self->_spawnTrailColliders = false;
                      self->_haveQueuedImpact = false;
                      self->_cachedLastXFacing = fVar12;
                      if (self->_flipTransform != NULL) {
                        uVar13 = 0x3f800000;
                        if (fVar12 <= 0.0) {
                          uVar13 = 0xbf800000;
                        }
                        UVar15.y = 1.0;
                        UVar15.x = (float)uVar13;
                        UVar15.z = 1.0;
                        Transform__set_localScale(self->_flipTransform,UVar15,NULL);
                        if (self->_renderer != NULL) {
                          SpriteRenderer__set_flipX(self->_renderer,false,NULL);
                          pUVar6 = self->_trailRenderer;
                          fVar14 = self->_startTrailWidth;
                          fVar12 = (float)(*weapon->klass->vt_PArea)(weapon,weapon->klass->mi_PArea)
                          ;
                          if (pUVar6 != NULL) {
                            TrailRenderer__set_startWidth(pUVar6,fVar14 * fVar12,NULL);
                            pUVar6 = self->_trailRenderer;
                            fVar14 = self->_startTrailWidth;
                            fVar12 = (float)(*weapon->klass->vt_PArea)
                                                      (weapon,weapon->klass->mi_PArea);
                            if (pUVar6 != NULL) {
                              TrailRenderer__set_endWidth(pUVar6,fVar14 * fVar12,NULL);
                              if (((UnityEngine_Component *)self->_trailRenderer !=
                                   NULL) &&
                                 (self_01 = Component__get_transform
                                                      ((UnityEngine_Component *)self->_trailRenderer
                                                       ,NULL),
                                 self_01 != NULL)) {
                                UVar15 = Transform__get_position(self_01,NULL);
                                pWVar9 = self->klass;
                                (self->_lastPos).x = UVar15.x;
                                (self->_lastPos).y = UVar15.y;
                                (self->_lastPos).z = UVar15.z;
                                (*pWVar9->vt_PlaySwingAnimation)(self,pWVar9->mi_PlaySwingAnimation)
                                ;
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
  throw_null();
}
//@@ 07b23ab4 Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$SyncCollider
void UskavarHammerProjectile__SyncCollider
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  BaseBody *pBVar1;
  Unity_Mathematics_float2 UVar2;
  Unity_Mathematics_float2 UVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Vector3 UVar7;
  pBVar1 = self->body;
  if (pBVar1 != NULL) {
    (*pBVar1->klass->vt_setCircle)(self->_colliderRadius,pBVar1,0,0,0,pBVar1->klass->mi_setCircle);
    if (self->_headColliderPosition != NULL) {
      pBVar1 = self->body;
      UVar6 = Transform__get_position(self->_headColliderPosition,NULL);
      if (self->_headColliderPosition != NULL) {
        fVar5 = self->_colliderRadius;
        UVar7 = Transform__get_position(self->_headColliderPosition,NULL);
        if (pBVar1 != NULL) {
          fVar4 = self->_colliderRadius;
          (pBVar1->_position).x = UVar6.x - fVar5 / 100.0;
          (pBVar1->_position).y = UVar7.y - fVar4 / 100.0;
          pBVar1 = self->body;
          if (pBVar1 != NULL) {
            UVar2 = pBVar1->_position;
            UVar3.x = UVar2.x + (pBVar1->_halfSize).x;
            UVar3.y = UVar2.y + (pBVar1->_halfSize).y;
            pBVar1->MinX = UVar2.x;
            pBVar1->MinY = UVar2.y;
            pBVar1->MaxX = UVar2.x + (pBVar1->_size).x;
            pBVar1->MaxY = UVar2.y + (pBVar1->_size).y;
            pBVar1->_center = UVar3;
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b23b70 Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$PlaySwingAnimation
void UskavarHammerProjectile__PlaySwingAnimation
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  if (self->_animator != NULL) {
    Animator__set_speed(self->_animator,self->_swingSpeed,NULL);
    if (self->_animator != NULL) {
      Animator__PlayInFixedTime(self->_animator,_STR__Swing_,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07b23bd8 Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$Despawn
void UskavarHammerProjectile__Despawn
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  if (self->_trailRenderer != NULL) {
    TrailRenderer__set_emitting(self->_trailRenderer,false,NULL);
    self->_haveQueuedImpact = false;
    self->_spawnTrailColliders = false;
    self->_haveQueuedColliderEnable = false;
    if (self->_trailRenderer != NULL) {
      TrailRenderer__Clear(self->_trailRenderer,NULL);
      if (self->body != NULL) {
        self->body->_enable = false;
        Projectile__Despawn((Projectile *)self,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b23c30 Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$InternalUpdate
void UskavarHammerProjectile__InternalUpdate
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  int iVar1;
  int iVar2;
  CharacterController *pVVar3;
  PhaserScene *pPVar4;
  void *a1_00;
  void *extraout_x1;
  void *a1_01;
  void *a1_02;
  GameManager *self_00;
  UnityEngine_TrailRenderer *trailRenderer;
  UskavarWeapon *self_01;
  UnityEngine_SpriteRenderer *spriteRenderer;
  UnityEngine_Vector3 UVar5;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  a1_01 = a1_00;
  if (self->_haveQueuedColliderEnable != false) {
    if (self->body == NULL) goto LAB_07b23db4;
    self->body->_enable = true;
    UskavarHammerProjectile__SyncCollider(self,a1_00);
    self->_haveQueuedColliderEnable = false;
    a1_01 = extraout_x1;
  }
  UskavarHammerProjectile__SyncWithOwner(self,a1_01);
  UskavarHammerProjectile__SyncEffectors(self,a1_02);
  if ((self->_weapon != NULL) &&
     (pVVar3 = self->_weapon->Owner,
     pVVar3 != NULL)) {
    iVar2 = CharacterController__get_Depth(pVVar3,NULL);
    self_00 = GM_TypeInfo->statics->Core;
    if ((self_00 != NULL) &&
       ((pPVar4 = GameManager__get_scene(self_00,NULL), pPVar4 != NULL &&
        (pPVar4->_renderer != NULL)))) {
      iVar1 = *(int *)(pPVar4->_renderer + 0x1c);
      spriteRenderer = self->_renderer;
      if (iVar1 < 0) {
        iVar1 = iVar1 + 1;
      }
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetDepth(spriteRenderer,(iVar2 - (iVar1 >> 1)) + 500,NULL);
      if ((self->_weapon != NULL) &&
         (pVVar3 = self->_weapon->Owner,
         pVVar3 != NULL)) {
        trailRenderer = self->_trailRenderer;
        iVar2 = ArcadeSprite__get_depth((ArcadeSprite *)pVVar3,NULL);
        RenderingExtensions__SetDepth(trailRenderer,iVar2 + -1,NULL);
        if (self->_haveQueuedImpact == false) {
          return;
        }
        if (self->_impactPosition != NULL) {
          self_01 = self->_trueWeapon;
          UVar5 = Transform__get_position(self->_impactPosition,NULL);
          if (self_01 != NULL) {
            iVar2 = -1;
            if (0.0 < self->_cachedLastXFacing) {
              iVar2 = 1;
            }
            UskavarWeapon__SpawnImpactProjectile(self_01,UVar5._0_8_,iVar2,NULL);
            self->_haveQueuedImpact = false;
            return;
          }
        }
      }
    }
  }
LAB_07b23db4:
  throw_null();
}
//@@ 07b23eb4 Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$FixedUpdate
void UskavarHammerProjectile__FixedUpdate
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  UskavarHammerProjectile__CheckTrailSpawn(self,a1);
  return;
}
//@@ 07b24020 Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$LateUpdate
void UskavarHammerProjectile__LateUpdate
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  undefined8 uVar1;
  GameManager *pVVar2;
  float value;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam00000000086519ec & 1) == 0) {
    auVar3 = init_metadata(&GM_TypeInfo);
    bRam00000000086519ec = 1;
  }
  uVar1 = auVar3._0_8_;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != NULL) {
    value = 0.0;
    if (pVVar2->_isPaused == false) {
      value = self->_swingSpeed;
    }
    uVar1 = 0;
    if (self->_animator != NULL) {
      Animator__set_speed(self->_animator,value,NULL);
      return;
    }
  }
  throw_null(uVar1,auVar3._8_8_);
}
//@@ 07b23eb8 Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$CheckTrailSpawn
void UskavarHammerProjectile__CheckTrailSpawn
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  UskavarWeapon *pWVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3 UVar6;
  if (self->body != NULL) {
    if ((self->body->_enable == false) || (self->_spawnTrailColliders == false)) {
      return;
    }
    if (((UnityEngine_Component *)self->_trailRenderer != NULL) &&
       (pUVar1 = Component__get_transform((UnityEngine_Component *)self->_trailRenderer,NULL)
       , pUVar1 != NULL)) {
      UVar6 = Transform__get_position(pUVar1,NULL);
      fVar3 = (self->_lastPos).x;
      fVar5 = (self->_lastPos).y;
      fVar4 = (self->_lastPos).z;
      if (cRam000000000862edda == '\0') {
        cRam000000000862edda = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar5 = UVar6.y - fVar5;
      fVar3 = UVar6.x - fVar3;
      pWVar2 = self->_trueWeapon;
      fVar4 = UVar6.z - fVar4;
      fVar5 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5) + self->_accumulatedTravel;
      self->_accumulatedTravel = fVar5;
      if (pWVar2 != NULL) {
        if (pWVar2->_spawnTrailProjectileMinDist <= fVar5) {
          if (self->_trailColliderPosition == NULL) goto LAB_07b2401c;
          UVar6 = Transform__get_position(self->_trailColliderPosition,NULL);
          UskavarWeapon__SpawnTrailProjectile(pWVar2,UVar6._0_8_,NULL);
          if (self->_handleColliderPosition == NULL) goto LAB_07b2401c;
          pWVar2 = self->_trueWeapon;
          UVar6 = Transform__get_position(self->_handleColliderPosition,NULL);
          if (pWVar2 == NULL) goto LAB_07b2401c;
          UskavarWeapon__SpawnTrailProjectile(pWVar2,UVar6._0_8_,NULL);
          self->_accumulatedTravel = 0.0;
        }
        if (((UnityEngine_Component *)self->_trailRenderer != NULL) &&
           (pUVar1 = Component__get_transform
                               ((UnityEngine_Component *)self->_trailRenderer,NULL),
           pUVar1 != NULL)) {
          UVar6 = Transform__get_position(pUVar1,NULL);
          (self->_lastPos).x = UVar6.x;
          (self->_lastPos).y = UVar6.y;
          (self->_lastPos).z = UVar6.z;
          return;
        }
      }
    }
  }
LAB_07b2401c:
  throw_null();
}
//@@ 07b23db8 Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$SyncWithOwner
void UskavarHammerProjectile__SyncWithOwner
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  UnityEngine_Transform *self_00;
  CharacterController *self_01;
  UnityEngine_Transform *self_02;
  UnityEngine_Vector3 value;
  if (self->_followOwner == false) {
    return;
  }
  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
  if ((((self->_weapon != NULL) &&
       (self_01 = self->_weapon->Owner,
       self_01 != NULL)) &&
      (self_02 = Component__get_transform((UnityEngine_Component *)self_01,NULL),
      self_02 != NULL)) &&
     (value = Transform__get_position(self_02,NULL), self_00 != NULL)
     ) {
    Transform__set_position(self_00,value,NULL);
    return;
  }
  throw_null();
}
//@@ 07b23e18 Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$SyncEffectors
void UskavarHammerProjectile__SyncEffectors
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  Weapon *pVVar1;
  undefined8 uVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  long lVar3;
  UnityEngine_Transform *self_00;
  float extraout_s0;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 value;
  self_00 = self->_areaEffector;
  if (cRam000000000862eddc == '\0') {
    cRam000000000862eddc = '\x01';
    a1 = extraout_x1;
  }
  pVVar1 = self->_weapon;
  uVar2 = 0;
  if (pVVar1 != NULL) {
    lVar3 = *(long *)(_Vector3_TypeInfo + 0xb8);
    fVar5 = *(float *)(lVar3 + 0x10);
    fVar4 = *(float *)(lVar3 + 0x14);
    fVar6 = *(float *)(lVar3 + 0xc);
    uVar2 = (*pVVar1->klass->vt_PArea)(pVVar1,pVVar1->klass->mi_PArea);
    a1 = extraout_x1_00;
    if (self_00 != NULL) {
      value.z = fVar4 * extraout_s0;
      value.y = fVar5 * extraout_s0;
      value.x = fVar6 * extraout_s0;
      Transform__set_localScale(self_00,value,NULL);
      return;
    }
  }
  throw_null(uVar2,a1);
}
//@@ 07b24090 Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$StopFollowingOwner
void UskavarHammerProjectile__StopFollowingOwner
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  self->_followOwner = false;
  return;
}
//@@ 07b24098 Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$Impact
void UskavarHammerProjectile__Impact
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  self->_haveQueuedImpact = true;
  return;
}
//@@ 07b23a9c Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$ResetTrail
void UskavarHammerProjectile__ResetTrail
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  if (self->_trailRenderer != NULL) {
    TrailRenderer__Clear(self->_trailRenderer,NULL);
    return;
  }
  throw_null();
}
//@@ 07b240a4 Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$EnableBody
void UskavarHammerProjectile__EnableBody
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  int iVar1;
  undefined8 uVar2;
  void *self_00;
  void *extraout_x1;
  float fVar3;
  undefined8 uStack_28;
  if ((bRam00000000086519ed & 1) == 0) {
    bRam00000000086519ed = 1;
    a1 = extraout_x1;
  }
  uVar2 = _SoundConfig_TypeInfo;
  self->_haveQueuedColliderEnable = true;
  self_00 = (void *)object_new(uVar2,a1);
  SoundConfig___ctor(self_00,NULL);
  uStack_28 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    fVar3 = Random__get_value(NULL);
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)self_00 + 0x20) = (fVar3 + -0.5) * 600.0;
    if (iVar1 == 0) {
    }
    SoundManager__PlaySound
              (0x184f,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    return;
  }
  throw_null();
}
//@@ 07b241ac Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$EnableTrailColliderSpawning
void UskavarHammerProjectile__EnableTrailColliderSpawning
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  self->_spawnTrailColliders = true;
  return;
}
//@@ 07b23a84 Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$DisableBody
void UskavarHammerProjectile__DisableBody
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  if (self->body != NULL) {
    self->body->_enable = false;
    return;
  }
  throw_null();
}
//@@ 07b241b8 Wilson._WS.Scripts.Objects.Projectiles.UskavarHammerProjectile$$.ctor
void UskavarHammerProjectile___ctor
               (Wilson__WS_Scripts_Objects_Projectiles_UskavarHammerProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam00000000086519ee & 1) == 0) {
    bRam00000000086519ee = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b2ecfc Wilson.Objects.Weapons.EnchantedGlove$$get_MaxAttacks
int EnchantedGlove__get_MaxAttacks(EnchantedGlove *self,void *a1)
{
  return self->MaxAttacks;
}
//@@ 07b2ed04 Wilson.Objects.Weapons.EnchantedGlove$$set_MaxAttacks
void EnchantedGlove__set_MaxAttacks(EnchantedGlove *self,int value,void *a2)
{
  self->MaxAttacks = value;
  return;
}
//@@ 07b2ed0c Wilson.Objects.Weapons.EnchantedGlove$$get_DefaultStatBonus
float EnchantedGlove__get_DefaultStatBonus(EnchantedGlove *self,void *a1)
{
  return self->DefaultStatBonus;
}
//@@ 07b2ed14 Wilson.Objects.Weapons.EnchantedGlove$$set_DefaultStatBonus
void EnchantedGlove__set_DefaultStatBonus
               (EnchantedGlove *self,float value,void *a2)
{
  self->DefaultStatBonus = value;
  return;
}
//@@ 07b2ed1c Wilson.Objects.Weapons.EnchantedGlove$$get_MoveBonus
float EnchantedGlove__get_MoveBonus(EnchantedGlove *self,void *a1)
{
  return self->MoveBonus;
}
//@@ 07b2ed24 Wilson.Objects.Weapons.EnchantedGlove$$set_MoveBonus
void EnchantedGlove__set_MoveBonus(EnchantedGlove *self,float value,void *a2)
{
  self->MoveBonus = value;
  return;
}
//@@ 07b2ed2c Wilson.Objects.Weapons.EnchantedGlove$$get_BlueGemHP
float EnchantedGlove__get_BlueGemHP(EnchantedGlove *self,void *a1)
{
  return self->BlueGemHP;
}
//@@ 07b2ed34 Wilson.Objects.Weapons.EnchantedGlove$$set_BlueGemHP
void EnchantedGlove__set_BlueGemHP(EnchantedGlove *self,float value,void *a2)
{
  self->BlueGemHP = value;
  return;
}
//@@ 07b2ed3c Wilson.Objects.Weapons.EnchantedGlove$$get_GreenGemHP
float EnchantedGlove__get_GreenGemHP(EnchantedGlove *self,void *a1)
{
  return self->GreenGemHP;
}
//@@ 07b2ed44 Wilson.Objects.Weapons.EnchantedGlove$$set_GreenGemHP
void EnchantedGlove__set_GreenGemHP
               (EnchantedGlove *self,float value,void *a2)
{
  self->GreenGemHP = value;
  return;
}
//@@ 07b2ed4c Wilson.Objects.Weapons.EnchantedGlove$$get_RedGemHP
float EnchantedGlove__get_RedGemHP(EnchantedGlove *self,void *a1)
{
  return self->RedGemHP;
}
//@@ 07b2ed54 Wilson.Objects.Weapons.EnchantedGlove$$set_RedGemHP
void EnchantedGlove__set_RedGemHP(EnchantedGlove *self,float value,void *a2)
{
  self->RedGemHP = value;
  return;
}
//@@ 07b2ed5c Wilson.Objects.Weapons.EnchantedGlove$$get_AquaGhyranisPhialHealingTime
float EnchantedGlove__get_AquaGhyranisPhialHealingTime
                (EnchantedGlove *self,void *a1)
{
  return self->AquaGhyranisPhialHealingTime;
}
//@@ 07b2ed64 Wilson.Objects.Weapons.EnchantedGlove$$set_AquaGhyranisPhialHealingTime
void EnchantedGlove__set_AquaGhyranisPhialHealingTime
               (EnchantedGlove *self,float value,void *a2)
{
  self->AquaGhyranisPhialHealingTime = value;
  return;
}
//@@ 07b2ed6c Wilson.Objects.Weapons.EnchantedGlove$$get_AquaGhyranisPhialHealth
float EnchantedGlove__get_AquaGhyranisPhialHealth
                (EnchantedGlove *self,void *a1)
{
  return self->AquaGhyranisPhialHealth;
}
//@@ 07b2ed74 Wilson.Objects.Weapons.EnchantedGlove$$set_AquaGhyranisPhialHealth
void EnchantedGlove__set_AquaGhyranisPhialHealth
               (EnchantedGlove *self,float value,void *a2)
{
  self->AquaGhyranisPhialHealth = value;
  return;
}
//@@ 07b2ed7c Wilson.Objects.Weapons.EnchantedGlove$$get_AquaGhyranisVesselHealth
float EnchantedGlove__get_AquaGhyranisVesselHealth
                (EnchantedGlove *self,void *a1)
{
  return self->AquaGhyranisVesselHealth;
}
//@@ 07b2ed84 Wilson.Objects.Weapons.EnchantedGlove$$set_AquaGhyranisVesselHealth
void EnchantedGlove__set_AquaGhyranisVesselHealth
               (EnchantedGlove *self,float value,void *a2)
{
  self->AquaGhyranisVesselHealth = value;
  return;
}
//@@ 07b2ed8c Wilson.Objects.Weapons.EnchantedGlove$$get_DefaultStatusEffectDuration
float EnchantedGlove__get_DefaultStatusEffectDuration
                (EnchantedGlove *self,void *a1)
{
  return self->DefaultStatusEffectDuration;
}
//@@ 07b2ed94 Wilson.Objects.Weapons.EnchantedGlove$$set_DefaultStatusEffectDuration
void EnchantedGlove__set_DefaultStatusEffectDuration
               (EnchantedGlove *self,float value,void *a2)
{
  self->DefaultStatusEffectDuration = value;
  return;
}
//@@ 07b2ed9c Wilson.Objects.Weapons.EnchantedGlove$$Cleanup
void EnchantedGlove__Cleanup(EnchantedGlove *self,void *a1)
{
  TwinTailedCat__Cleanup((TwinTailedCat *)self,NULL);
  if (self->RetrievedPickups != NULL) {
    HashSet_object___Clear(self->RetrievedPickups,_MI_HashSet_Pickup__Clear__);
    return;
  }
  throw_null();
}
//@@ 07b2edf8 Wilson.Objects.Weapons.EnchantedGlove$$PAmount
float EnchantedGlove__PAmount(EnchantedGlove *self,void *a1)
{
  float fVar1;
  fVar1 = TwinTailedCat__PAmount((TwinTailedCat *)self,NULL);
  if ((float)self->MaxAttacks <= fVar1) {
    fVar1 = (float)self->MaxAttacks;
  }
  return fVar1;
}
//@@ 07b2ee20 Wilson.Objects.Weapons.EnchantedGlove$$.ctor
void EnchantedGlove___ctor(EnchantedGlove *self,void *a1)
{
  self->MaxAttacks = 0xc;
  self->BlueGemHP = 1.0;
  self->GreenGemHP = 2.0;
  self->DefaultStatBonus = 0.01;
  self->MoveBonus = 0.25;
  self->AquaGhyranisPhialHealth = 30.0;
  self->AquaGhyranisVesselHealth = 60.0;
  self->RedGemHP = 5.0;
  self->AquaGhyranisPhialHealingTime = 5000.0;
  self->DefaultStatusEffectDuration = 10000.0;
  TwinTailedCat___ctor((TwinTailedCat *)self,NULL);
  return;
}
//@@ 07b3dad0 Wilson.Objects.Weapons.TwinTailedCat$$get_PounceRetrieveCheckInterval
float TwinTailedCat__get_PounceRetrieveCheckInterval
                (TwinTailedCat *self,void *a1)
{
  return self->PounceRetrieveCheckInterval;
}
//@@ 07b3dad8 Wilson.Objects.Weapons.TwinTailedCat$$set_PounceRetrieveCheckInterval
void TwinTailedCat__set_PounceRetrieveCheckInterval
               (TwinTailedCat *self,float value,void *a2)
{
  self->PounceRetrieveCheckInterval = value;
  return;
}
//@@ 07b3dae0 Wilson.Objects.Weapons.TwinTailedCat$$get_ProjectileDespawnTime
float TwinTailedCat__get_ProjectileDespawnTime(TwinTailedCat *self,void *a1)
{
  return self->ProjectileDespawnTime;
}
//@@ 07b3dae8 Wilson.Objects.Weapons.TwinTailedCat$$set_ProjectileDespawnTime
void TwinTailedCat__set_ProjectileDespawnTime
               (TwinTailedCat *self,float value,void *a2)
{
  self->ProjectileDespawnTime = value;
  return;
}
//@@ 07b3daf0 Wilson.Objects.Weapons.TwinTailedCat$$get_DefaultBaseSpeedMultiplier
float TwinTailedCat__get_DefaultBaseSpeedMultiplier
                (TwinTailedCat *self,void *a1)
{
  return self->DefaultBaseSpeedMultiplier;
}
//@@ 07b3daf8 Wilson.Objects.Weapons.TwinTailedCat$$set_DefaultBaseSpeedMultiplier
void TwinTailedCat__set_DefaultBaseSpeedMultiplier
               (TwinTailedCat *self,float value,void *a2)
{
  self->DefaultBaseSpeedMultiplier = value;
  return;
}
//@@ 07b3db00 Wilson.Objects.Weapons.TwinTailedCat$$get_PounceToRetrieveChance
float TwinTailedCat__get_PounceToRetrieveChance(TwinTailedCat *self,void *a1)
{
  return self->PounceToRetrieveChance;
}
//@@ 07b3db08 Wilson.Objects.Weapons.TwinTailedCat$$set_PounceToRetrieveChance
void TwinTailedCat__set_PounceToRetrieveChance
               (TwinTailedCat *self,float value,void *a2)
{
  self->PounceToRetrieveChance = value;
  return;
}
//@@ 07b3db10 Wilson.Objects.Weapons.TwinTailedCat$$get_MaxCats
int TwinTailedCat__get_MaxCats(TwinTailedCat *self,void *a1)
{
  return self->MaxCats;
}
//@@ 07b3db18 Wilson.Objects.Weapons.TwinTailedCat$$set_MaxCats
void TwinTailedCat__set_MaxCats(TwinTailedCat *self,int value,void *a2)
{
  self->MaxCats = value;
  return;
}
//@@ 07b3db20 Wilson.Objects.Weapons.TwinTailedCat$$get_DirectionChangeInterval
float TwinTailedCat__get_DirectionChangeInterval
                (TwinTailedCat *self,void *a1)
{
  return self->DirectionChangeInterval;
}
//@@ 07b3db28 Wilson.Objects.Weapons.TwinTailedCat$$set_DirectionChangeInterval
void TwinTailedCat__set_DirectionChangeInterval
               (TwinTailedCat *self,float value,void *a2)
{
  self->DirectionChangeInterval = value;
  return;
}
//@@ 07b3db30 Wilson.Objects.Weapons.TwinTailedCat$$get_DirectionChangeChance
float TwinTailedCat__get_DirectionChangeChance(TwinTailedCat *self,void *a1)
{
  return self->DirectionChangeChance;
}
//@@ 07b3db38 Wilson.Objects.Weapons.TwinTailedCat$$set_DirectionChangeChance
void TwinTailedCat__set_DirectionChangeChance
               (TwinTailedCat *self,float value,void *a2)
{
  self->DirectionChangeChance = value;
  return;
}
//@@ 07b3db40 Wilson.Objects.Weapons.TwinTailedCat$$get_InitDirectionRangeDeg
float TwinTailedCat__get_InitDirectionRangeDeg(TwinTailedCat *self,void *a1)
{
  return self->InitDirectionRangeDeg;
}
//@@ 07b3db48 Wilson.Objects.Weapons.TwinTailedCat$$set_InitDirectionRangeDeg
void TwinTailedCat__set_InitDirectionRangeDeg
               (TwinTailedCat *self,float value,void *a2)
{
  self->InitDirectionRangeDeg = value;
  return;
}
//@@ 07b3db50 Wilson.Objects.Weapons.TwinTailedCat$$get_InitStateDurationSec
float TwinTailedCat__get_InitStateDurationSec(TwinTailedCat *self,void *a1)
{
  return self->InitStateDurationSec;
}
//@@ 07b3db58 Wilson.Objects.Weapons.TwinTailedCat$$set_InitStateDurationSec
void TwinTailedCat__set_InitStateDurationSec
               (TwinTailedCat *self,float value,void *a2)
{
  self->InitStateDurationSec = value;
  return;
}
//@@ 07b3db60 Wilson.Objects.Weapons.TwinTailedCat$$get_PounceChance
float TwinTailedCat__get_PounceChance(TwinTailedCat *self,void *a1)
{
  return self->PounceChance;
}
//@@ 07b3db68 Wilson.Objects.Weapons.TwinTailedCat$$set_PounceChance
void TwinTailedCat__set_PounceChance
               (TwinTailedCat *self,float value,void *a2)
{
  self->PounceChance = value;
  return;
}
//@@ 07b3db70 Wilson.Objects.Weapons.TwinTailedCat$$get_PounceRadius
float TwinTailedCat__get_PounceRadius(TwinTailedCat *self,void *a1)
{
  return self->PounceRadius;
}
//@@ 07b3db78 Wilson.Objects.Weapons.TwinTailedCat$$set_PounceRadius
void TwinTailedCat__set_PounceRadius
               (TwinTailedCat *self,float value,void *a2)
{
  self->PounceRadius = value;
  return;
}
//@@ 07b3db80 Wilson.Objects.Weapons.TwinTailedCat$$get_PounceSpeedMultiplier
float TwinTailedCat__get_PounceSpeedMultiplier(TwinTailedCat *self,void *a1)
{
  return self->PounceSpeedMultiplier;
}
//@@ 07b3db88 Wilson.Objects.Weapons.TwinTailedCat$$set_PounceSpeedMultiplier
void TwinTailedCat__set_PounceSpeedMultiplier
               (TwinTailedCat *self,float value,void *a2)
{
  self->PounceSpeedMultiplier = value;
  return;
}
//@@ 07b3db90 Wilson.Objects.Weapons.TwinTailedCat$$get_PouncePower
float TwinTailedCat__get_PouncePower(TwinTailedCat *self,void *a1)
{
  return self->PouncePower;
}
//@@ 07b3db98 Wilson.Objects.Weapons.TwinTailedCat$$set_PouncePower
void TwinTailedCat__set_PouncePower(TwinTailedCat *self,float value,void *a2)
{
  self->PouncePower = value;
  return;
}
//@@ 07b3dba0 Wilson.Objects.Weapons.TwinTailedCat$$get_PounceAttackTime
float TwinTailedCat__get_PounceAttackTime(TwinTailedCat *self,void *a1)
{
  return self->PounceAttackTime;
}
//@@ 07b3dba8 Wilson.Objects.Weapons.TwinTailedCat$$set_PounceAttackTime
void TwinTailedCat__set_PounceAttackTime
               (TwinTailedCat *self,float value,void *a2)
{
  self->PounceAttackTime = value;
  return;
}
//@@ 07b3dbb0 Wilson.Objects.Weapons.TwinTailedCat$$get_RetrieveChance
float TwinTailedCat__get_RetrieveChance(TwinTailedCat *self,void *a1)
{
  return self->RetrieveChance;
}
//@@ 07b3dbb8 Wilson.Objects.Weapons.TwinTailedCat$$set_RetrieveChance
void TwinTailedCat__set_RetrieveChance
               (TwinTailedCat *self,float value,void *a2)
{
  self->RetrieveChance = value;
  return;
}
//@@ 07b3dbc0 Wilson.Objects.Weapons.TwinTailedCat$$get_RetrieveRadius
float TwinTailedCat__get_RetrieveRadius(TwinTailedCat *self,void *a1)
{
  return self->RetrieveRadius;
}
//@@ 07b3dbc8 Wilson.Objects.Weapons.TwinTailedCat$$set_RetrieveRadius
void TwinTailedCat__set_RetrieveRadius
               (TwinTailedCat *self,float value,void *a2)
{
  self->RetrieveRadius = value;
  return;
}
//@@ 07b3dbd0 Wilson.Objects.Weapons.TwinTailedCat$$get_RetrieveSpeedMultiplier
float TwinTailedCat__get_RetrieveSpeedMultiplier
                (TwinTailedCat *self,void *a1)
{
  return self->RetrieveSpeedMultiplier;
}
//@@ 07b3dbd8 Wilson.Objects.Weapons.TwinTailedCat$$set_RetrieveSpeedMultiplier
void TwinTailedCat__set_RetrieveSpeedMultiplier
               (TwinTailedCat *self,float value,void *a2)
{
  self->RetrieveSpeedMultiplier = value;
  return;
}
//@@ 07b3dbe0 Wilson.Objects.Weapons.TwinTailedCat$$get_Weapon
Weapon *
TwinTailedCat__get_Weapon(TwinTailedCat *self,void *a1)
{
  return (Weapon *)self;
}
//@@ 07b3dbe4 Wilson.Objects.Weapons.TwinTailedCat$$get_RetrievedPickups
void * TwinTailedCat__get_RetrievedPickups(TwinTailedCat *self,void *a1)
{
  return self->RetrievedPickups;
}
//@@ 07b3dbec Wilson.Objects.Weapons.TwinTailedCat$$set_RetrievedPickups
void TwinTailedCat__set_RetrievedPickups
               (TwinTailedCat *self,void *value,void *a2)
{
  self->RetrievedPickups = value;
  return;
}
//@@ 07b3dbfc Wilson.Objects.Weapons.TwinTailedCat$$Cleanup
void TwinTailedCat__Cleanup(TwinTailedCat *self,void *a1)
{
  Weapon__Cleanup((Weapon *)self,NULL);
  if (self->RetrievedPickups != NULL) {
    HashSet_object___Clear(self->RetrievedPickups,_MI_HashSet_Pickup__Clear__);
    return;
  }
  throw_null();
}
//@@ 07b3dc58 Wilson.Objects.Weapons.TwinTailedCat$$SetVisible
void TwinTailedCat__SetVisible(TwinTailedCat *self,bool visible,void *a2)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Object *x;
  long *plVar3;
  uint uVar4;
  self->_isVisible = visible;
  if (!visible) {
    if (self->_spawnedProjectiles == NULL) {
LAB_07b3dd68:
      throw_null();
    }
    iVar1 = self->_spawnedProjectiles->_size;
    if (0 < iVar1) {
      uVar4 = iVar1 + 1;
      do {
        if (self->_spawnedProjectiles == NULL
           ) goto LAB_07b3dd68;
        x = List_object___get_Item
                      (self->_spawnedProjectiles,uVar4 - 2,_MI_List_Projectile__get_Item__);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Equality(x,NULL,NULL);
        if (!bVar2) {
          if ((self->_spawnedProjectiles ==
               NULL) ||
             (plVar3 = List_object___get_Item
                                 (self->_spawnedProjectiles,uVar4 - 2,
                                  _MI_List_Projectile__get_Item__), plVar3 == NULL))
          goto LAB_07b3dd68;
          (**(code **)(*plVar3 + 1000))(plVar3,*(undefined8 *)(*plVar3 + 0x3f0));
        }
        uVar4 = uVar4 - 1;
      } while (1 < uVar4);
    }
  }
  return;
}
//@@ 07b3dd6c Wilson.Objects.Weapons.TwinTailedCat$$FireOneProjectile
Projectile *
TwinTailedCat__FireOneProjectile
          (TwinTailedCat *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  bool bVar1;
  Projectile *pVVar2;
  if ((self->_firingTimer != NULL) &&
     (bVar1 = Timer__get_IsCancelled(self->_firingTimer,NULL), !bVar1)) {
    pVVar2 = Weapon__FireOneProjectile
                       ((Weapon *)self,pos,index,target,pool,
                        NULL);
    return pVVar2;
  }
  return NULL;
}
//@@ 07b3ddf0 Wilson.Objects.Weapons.TwinTailedCat$$PPouncePower
float TwinTailedCat__PPouncePower(TwinTailedCat *self,void *a1)
{
  CharacterController *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  if (self->Owner != NULL) {
    fVar2 = CharacterController__PPowerFinal(self->Owner,NULL);
    pVVar1 = self->Owner;
    if (pVVar1 != NULL) {
      fVar4 = self->PouncePower;
      fVar3 = (float)(*pVVar1->klass->vt_get_BloodlineDamage)
                               (pVVar1,pVVar1->klass->mi_get_BloodlineDamage);
      return fVar2 * fVar4 + fVar3;
    }
  }
  throw_null();
}
//@@ 07b3de44 Wilson.Objects.Weapons.TwinTailedCat$$PAmount
float TwinTailedCat__PAmount(TwinTailedCat *self,void *a1)
{
  float fVar1;
  fVar1 = Weapon__PAmount((Weapon *)self,NULL);
  if ((float)self->MaxCats < fVar1) {
    return (float)self->MaxCats;
  }
  fVar1 = Weapon__PAmount((Weapon *)self,NULL);
  return fVar1;
}
//@@ 07b3de80 Wilson.Objects.Weapons.TwinTailedCat$$OnBulletOverlapsEnemy
bool TwinTailedCat__OnBulletOverlapsEnemy
               (TwinTailedCat *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  EnemyController *other;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  float damage;
  undefined1 auVar7 [16];
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_07b3df2c;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b3df2c:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (other = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       other != NULL)) {
      if (other->IsDead != false) {
        return false;
      }
      if (second != NULL) {
        lVar4 = *(long *)second;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 != 0) {
          piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
              goto LAB_07b3dfb0;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b3dfb0:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar3 = GameObject__GetComponent_object_
                               (pUVar2,_MI_GetComponent_TwinTailedCatProjectile___),
           plVar3 != NULL)) {
          auVar7 = (**(code **)(*plVar3 + 0x398))(plVar3,other,*(undefined8 *)(*plVar3 + 0x3a0));
          if ((auVar7._0_8_ & 1) != 0) {
            return false;
          }
          if ((char)plVar3[0x22] == '\0') {
            damage = (float)(*self->klass->vt_PPower)(self,self->klass->mi_PPower);
          }
          else {
            damage = TwinTailedCat__PPouncePower(self,auVar7._8_8_);
          }
          Weapon__DealDamage((Weapon *)self,other,damage,
                             NULL);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b3e040 Wilson.Objects.Weapons.TwinTailedCat$$OnWeaponAdded
void TwinTailedCat__OnWeaponAdded(TwinTailedCat *self,void *a1)
{
  bool bVar1;
  CharacterController *pVVar2;
  WS_AOS_Mistress_Verentia_Character *self_00;
  Weapon__OnWeaponAdded((Weapon *)self,NULL);
  pVVar2 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (pVVar2 == NULL) {
    throw_null();
  }
  if ((pVVar2->_characterType == 0x1401) &&
     (self_00 = (WS_AOS_Mistress_Verentia_Character *)
                Equipment__get_OwnerPlayer((Equipment *)self,NULL),
     self_00 != NULL)) {
    if (((byte)WS_AOS_Mistress_Verentia_Character_TypeInfo->field_0x130 <=
         (byte)self_00->klass->field_0x130) &&
       (*(WS_AOS_Mistress_Verentia_Character_c **)
         (*(long *)&self_00->klass->field_0xc8 +
          (ulong)(byte)WS_AOS_Mistress_Verentia_Character_TypeInfo->field_0x130 * 8 + -8) ==
        WS_AOS_Mistress_Verentia_Character_TypeInfo)) {
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)self_00,NULL,NULL);
      if (bVar1) {
        WS_AOS_Mistress_Verentia_Character__OnGainBaseWeaponLevel(self_00,NULL);
        return;
      }
    }
  }
  return;
}
//@@ 07b3e13c Wilson.Objects.Weapons.TwinTailedCat$$LevelUp
bool TwinTailedCat__LevelUp(TwinTailedCat *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  CharacterController *pVVar3;
  WS_AOS_Mistress_Verentia_Character *self_00;
  bVar1 = Weapon__LevelUp((Weapon *)self,NULL);
  if (bVar1) {
    pVVar3 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
    if (pVVar3 == NULL) {
      throw_null();
    }
    if ((pVVar3->_characterType == 0x1401) &&
       (self_00 = (WS_AOS_Mistress_Verentia_Character *)
                  Equipment__get_OwnerPlayer((Equipment *)self,NULL)
       , self_00 != NULL))
    {
      if (((byte)WS_AOS_Mistress_Verentia_Character_TypeInfo->field_0x130 <=
           (byte)self_00->klass->field_0x130) &&
         (*(WS_AOS_Mistress_Verentia_Character_c **)
           (*(long *)&self_00->klass->field_0xc8 +
            (ulong)(byte)WS_AOS_Mistress_Verentia_Character_TypeInfo->field_0x130 * 8 + -8) ==
          WS_AOS_Mistress_Verentia_Character_TypeInfo)) {
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Inequality
                          ((UnityEngine_Object *)self_00,NULL,NULL);
        if (bVar2) {
          WS_AOS_Mistress_Verentia_Character__OnGainBaseWeaponLevel(self_00,NULL);
        }
      }
    }
  }
  return bVar1;
}
//@@ 07b3e23c Wilson.Objects.Weapons.TwinTailedCat$$.ctor
void TwinTailedCat___ctor(TwinTailedCat *self,void *a1)
{
  undefined8 uVar1;
  void *self_00;
  void *extraout_x1;
  if ((bRam0000000008651aea & 1) == 0) {
    bRam0000000008651aea = 1;
    a1 = extraout_x1;
  }
  self->MaxCats = 8;
  self->DefaultBaseSpeedMultiplier = 1.0;
  self->PounceToRetrieveChance = 0.5;
  self->PounceRetrieveCheckInterval = 2000.0;
  uVar1 = _HashSet_Pickup__TypeInfo;
  self->ProjectileDespawnTime = 750.0;
  self->InitDirectionRangeDeg = 20.0;
  self->InitStateDurationSec = 0.1;
  self->DirectionChangeInterval = 1000.0;
  self->DirectionChangeChance = 0.1;
  self->PounceSpeedMultiplier = 2.0;
  self->PouncePower = 2.5;
  self->PounceChance = 0.1;
  self->PounceRadius = 2.5;
  self->RetrieveRadius = 2.5;
  self->RetrieveSpeedMultiplier = 2.0;
  self->PounceAttackTime = 500.0;
  self->RetrieveChance = 0.2;
  self_00 = (void *)object_new(uVar1,a1);
  HashSet_object____ctor(self_00,_MI_HashSet_Pickup___ctor__);
  self->RetrievedPickups = self_00;
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b41bc8 Wilson.Objects.Weapons.UskavarWeapon.CrackBranch$$get_Origin
UnityEngine_Vector2 CrackBranch__get_Origin(void *self,void *a1)
{
  return *(UnityEngine_Vector2 *)((long)self + 0x10);
}
//@@ 07b41bd0 Wilson.Objects.Weapons.UskavarWeapon.CrackBranch$$set_Origin
void CrackBranch__set_Origin(void *self,UnityEngine_Vector2 value,void *a2)
{
  *(float *)((long)self + 0x10) = value.x;
  *(float *)((long)self + 0x14) = value.y;
  return;
}
//@@ 07b41bd8 Wilson.Objects.Weapons.UskavarWeapon.CrackBranch$$get_Target
UnityEngine_Vector2 CrackBranch__get_Target(void *self,void *a1)
{
  return *(UnityEngine_Vector2 *)((long)self + 0x18);
}
//@@ 07b41be0 Wilson.Objects.Weapons.UskavarWeapon.CrackBranch$$set_Target
void CrackBranch__set_Target(void *self,UnityEngine_Vector2 value,void *a2)
{
  *(float *)((long)self + 0x18) = value.x;
  *(float *)((long)self + 0x1c) = value.y;
  return;
}
//@@ 07b41be8 Wilson.Objects.Weapons.UskavarWeapon.CrackBranch$$get_LerpProgress
float CrackBranch__get_LerpProgress(void *self,void *a1)
{
  return *(float *)((long)self + 0x20);
}
//@@ 07b41bf0 Wilson.Objects.Weapons.UskavarWeapon.CrackBranch$$set_LerpProgress
void CrackBranch__set_LerpProgress(void *self,float value,void *a2)
{
  *(float *)((long)self + 0x20) = value;
  return;
}
//@@ 07b41bf8 Wilson.Objects.Weapons.UskavarWeapon.CrackBranch$$get_PathOffsetCurve
UnityEngine_AnimationCurve * CrackBranch__get_PathOffsetCurve(void *self,void *a1)
{
  return *(UnityEngine_AnimationCurve **)((long)self + 0x28);
}
//@@ 07b41c00 Wilson.Objects.Weapons.UskavarWeapon.CrackBranch$$set_PathOffsetCurve
void CrackBranch__set_PathOffsetCurve(void *self,UnityEngine_AnimationCurve *value,void *a2)
{
  *(UnityEngine_AnimationCurve **)((long)self + 0x28) = value;
  return;
}
//@@ 07b41c08 Wilson.Objects.Weapons.UskavarWeapon.CrackBranch$$get_PathOffsetModifier
float CrackBranch__get_PathOffsetModifier(void *self,void *a1)
{
  return *(float *)((long)self + 0x30);
}
//@@ 07b41c10 Wilson.Objects.Weapons.UskavarWeapon.CrackBranch$$set_PathOffsetModifier
void CrackBranch__set_PathOffsetModifier(void *self,float value,void *a2)
{
  *(float *)((long)self + 0x30) = value;
  return;
}
//@@ 07b406d0 Wilson.Objects.Weapons.UskavarWeapon.CrackBranch$$.ctor
void CrackBranch___ctor(void *self,UskavarWeapon *weapon,
                       UnityEngine_Vector2 origin,UnityEngine_Vector2 target,
                       UnityEngine_AnimationCurve *pathOffsetCurve,float pathOffsetModifier,void *a6
                       )
{
  char cVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  fVar8 = target.y;
  fVar5 = origin.y;
  fVar4 = origin.x;
  fVar7 = target.x;
  Object___ctor(self,NULL);
  *(undefined8 *)((long)self + 0x38) = weapon;
  *(undefined8 *)((long)self + 0x28) = pathOffsetCurve;
  *(float *)((long)self + 0x10) = fVar4;
  *(float *)((long)self + 0x14) = fVar5;
  *(float *)((long)self + 0x18) = fVar7;
  *(float *)((long)self + 0x1c) = fVar8;
  *(float *)((long)self + 0x30) = pathOffsetModifier;
  if (cRam000000000862ef6c == '\0') {
    cRam000000000862ef6c = '\x01';
  }
  fVar10 = fVar7 - fVar4;
  fVar11 = fVar8 - fVar5;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar3 = SQRT(fVar10 * fVar10 + fVar11 * fVar11);
  if (fVar3 <= 1e-05) {
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    fVar10 = **(float **)(_Vector2_TypeInfo + 0xb8);
    fVar11 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
  }
  else {
    fVar10 = fVar10 / fVar3;
    fVar11 = fVar11 / fVar3;
  }
  *(float *)((long)self + 0x4c) = fVar10;
  *(float *)((long)self + 0x50) = fVar11;
  if (cRam000000000862ed11 == '\0') {
    cRam000000000862ed11 = '\x01';
  }
  cVar1 = cRam000000000862f2a4;
  lVar2 = *(long *)(_Vector3_TypeInfo + 0xb8);
  fVar3 = *(float *)(lVar2 + 0x4c);
  fVar6 = *(float *)(lVar2 + 0x50);
  fVar9 = *(float *)(lVar2 + 0x48);
  *(float *)((long)self + 0x40) = fVar4;
  *(float *)((long)self + 0x44) = fVar5;
  *(float *)((long)self + 0x54) = fVar11 * fVar6 - fVar3 * 0.0;
  *(float *)((long)self + 0x58) = fVar9 * 0.0 - fVar10 * fVar6;
  if (cVar1 == '\0') {
    cRam000000000862f2a4 = '\x01';
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  if (weapon != NULL) {
    fVar11 = weapon->_crackSpreadSpeed;
    fVar3 = weapon->_branchBaseTargetRange;
    fVar10 = (float)(*weapon->klass->vt_PArea)(weapon,weapon->klass->mi_PArea);
    fVar4 = SQRT((fVar4 - fVar7) * (fVar4 - fVar7) + (fVar5 - fVar8) * (fVar5 - fVar8)) /
            (fVar3 * fVar10);
    fVar7 = 1.0;
    if (fVar4 <= 1.0) {
      fVar7 = fVar4;
    }
    fVar5 = 2.0;
    if (0.0 <= fVar4) {
      fVar5 = (1.0 - fVar7) + 1.0;
    }
    *(float *)((long)self + 0x5c) = (fVar11 * fVar5) / 10.0;
    return;
  }
  throw_null();
}
//@@ 07b3f858 Wilson.Objects.Weapons.UskavarWeapon.CrackBranch$$Progress
bool CrackBranch__Progress(void *self,float delta,void *a2)
{
  char cVar1;
  bool bVar2;
  long *plVar3;
  void *in_x2;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uVar4 = 0;
  bVar2 = true;
  while( true ) {
    cVar1 = cRam000000000862edd9;
    fVar11 = (float)NEON_fminnm(*(float *)((long)self + 0x20) +
                                *(float *)((long)self + 0x5c) * delta,0x3f800000);
    *(float *)((long)self + 0x20) = fVar11;
    if (cVar1 == '\0') {
      cRam000000000862edd9 = '\x01';
    }
    fVar5 = ABS(fVar11);
    if (fVar5 <= 1.0) {
      fVar5 = 1.0;
    }
    fVar6 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
    fVar10 = fVar5 * 1e-06;
    if (fVar5 * 1e-06 <= fVar6) {
      fVar10 = fVar6;
    }
    if (*(UnityEngine_AnimationCurve **)((long)self + 0x28) == NULL)
    break;
    uVar8 = *(undefined8 *)((long)self + 0x54);
    fVar5 = AnimationCurve__Evaluate
                      (*(UnityEngine_AnimationCurve **)((long)self + 0x28),
                       *(float *)((long)self + 0x20),NULL);
    plVar3 = *(long **)((long)self + 0x38);
    if (plVar3 == NULL) break;
    fVar9 = *(float *)((long)self + 0x30);
    fVar6 = (float)(**(code **)(*plVar3 + 0x438))(plVar3,*(undefined8 *)(*plVar3 + 0x440));
    if (fVar10 <= ABS(1.0 - fVar11)) {
      fVar7 = *(float *)((long)self + 0x20);
      fVar6 = fVar5 * fVar9 * fVar6;
      fVar5 = 1.0;
      if (fVar7 <= 1.0) {
        fVar5 = fVar7;
      }
      fVar9 = 0.0;
      if (0.0 <= fVar7) {
        fVar9 = fVar5;
      }
      fVar5 = (float)*(undefined8 *)((long)self + 0x10);
      fVar7 = (float)((ulong)*(undefined8 *)((long)self + 0x10) >> 0x20);
      uVar8 = CONCAT44((float)((ulong)uVar8 >> 0x20) * fVar6 +
                       fVar7 + ((float)((ulong)*(undefined8 *)((long)self + 0x18) >> 0x20) - fVar7)
                               * fVar9,
                       (float)uVar8 * fVar6 +
                       fVar5 + ((float)*(undefined8 *)((long)self + 0x18) - fVar5) * fVar9);
    }
    else {
      uVar8 = *(undefined8 *)((long)self + 0x18);
    }
    fVar5 = *(float *)((long)self + 0x40);
    if (cRam000000000862f2a4 == '\0') {
      cRam000000000862f2a4 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      fVar6 = *(float *)((long)self + 0x44);
      fVar5 = (float)uVar8 - fVar5;
      fVar5 = SQRT(fVar5 * fVar5);
      if (cRam000000000862f2a4 == '\0') {
        cRam000000000862f2a4 = '\x01';
      }
    }
    else {
      fVar5 = (float)uVar8 - fVar5;
      fVar6 = *(float *)((long)self + 0x44);
      fVar5 = SQRT(fVar5 * fVar5);
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    plVar3 = *(long **)((long)self + 0x38);
    *(undefined8 *)((long)self + 0x40) = uVar8;
    fVar6 = (float)((ulong)uVar8 >> 0x20) - fVar6;
    fVar6 = SQRT(fVar6 * fVar6);
    fVar5 = fVar5 + fVar6 + fVar6 + *(float *)((long)self + 0x48);
    *(float *)((long)self + 0x48) = fVar5;
    if (plVar3 == NULL) break;
    fVar9 = *(float *)((long)plVar3 + 0x1ac);
    fVar6 = (float)(**(code **)(*plVar3 + 0x438))(plVar3,*(undefined8 *)(*plVar3 + 0x440));
    if (fVar9 * fVar6 <= fVar5) {
      if (*(UskavarWeapon **)((long)self + 0x38) ==
          NULL) break;
      UskavarWeapon__SpawnCrackProjectile
                (*(UskavarWeapon **)((long)self + 0x38),
                 *(UnityEngine_Vector2 *)((long)self + 0x40),*(float *)((long)self + 0x20),
                 *(int *)((long)self + 0x60),in_x2);
      *(undefined4 *)((long)self + 0x48) = 0;
      *(int *)((long)self + 0x60) = *(int *)((long)self + 0x60) + 1;
    }
    if (ABS(1.0 - fVar11) < fVar10) {
      return bVar2;
    }
    bVar2 = uVar4 < 9;
    uVar4 = uVar4 + 1;
    if (uVar4 == 10) {
      return bVar2;
    }
  }
  throw_null();
}
//@@ 07b41c18 Wilson.Objects.Weapons.UskavarWeapon.UskavarLevelUpData$$get_Level
int UskavarLevelUpData__get_Level(int self,void *a1)
{
  return *(int *)(ulong)(uint)self;
}
//@@ 07b41c20 Wilson.Objects.Weapons.UskavarWeapon.UskavarLevelUpData$$set_Level
void UskavarLevelUpData__set_Level(int self,int value,void *a2)
{
  *(int *)(ulong)(uint)self = value;
  return;
}
//@@ 07b41c28 Wilson.Objects.Weapons.UskavarWeapon.UskavarLevelUpData$$get_HealingIncrease
int UskavarLevelUpData__get_HealingIncrease(int self,void *a1)
{
  return *(int *)((ulong)(uint)self + 4);
}
//@@ 07b41c30 Wilson.Objects.Weapons.UskavarWeapon.UskavarLevelUpData$$set_HealingIncrease
void UskavarLevelUpData__set_HealingIncrease(int self,int value,void *a2)
{
  *(int *)((ulong)(uint)self + 4) = value;
  return;
}
//@@ 07b41c38 Wilson.Objects.Weapons.UskavarWeapon.UskavarLevelUpData$$get_TrailPowerIncrease
float UskavarLevelUpData__get_TrailPowerIncrease(int self,void *a1)
{
  return *(float *)((ulong)(uint)self + 8);
}
//@@ 07b41c40 Wilson.Objects.Weapons.UskavarWeapon.UskavarLevelUpData$$set_TrailPowerIncrease
void UskavarLevelUpData__set_TrailPowerIncrease(int self,float value,void *a2)
{
  *(float *)((ulong)(uint)self + 8) = value;
  return;
}
//@@ 07b41c48 Wilson.Objects.Weapons.UskavarWeapon.UskavarLevelUpData$$get_ImpactPowerIncrease
float UskavarLevelUpData__get_ImpactPowerIncrease(int self,void *a1)
{
  return *(float *)((ulong)(uint)self + 0xc);
}
//@@ 07b41c50 Wilson.Objects.Weapons.UskavarWeapon.UskavarLevelUpData$$set_ImpactPowerIncrease
void UskavarLevelUpData__set_ImpactPowerIncrease(int self,float value,void *a2)
{
  *(float *)((ulong)(uint)self + 0xc) = value;
  return;
}
//@@ 07b41c58 Wilson.Objects.Weapons.UskavarWeapon.UskavarLevelUpData$$get_CrackPowerIncrease
float UskavarLevelUpData__get_CrackPowerIncrease(int self,void *a1)
{
  return *(float *)((ulong)(uint)self + 0x10);
}
//@@ 07b41c60 Wilson.Objects.Weapons.UskavarWeapon.UskavarLevelUpData$$set_CrackPowerIncrease
void UskavarLevelUpData__set_CrackPowerIncrease(int self,float value,void *a2)
{
  *(float *)((ulong)(uint)self + 0x10) = value;
  return;
}
//@@ 07b41c68 Wilson.Objects.Weapons.UskavarWeapon.<>c$$.cctor
void __c___cctor(void *a0)
{
  void *self;
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,NULL);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  return;
}
//@@ 07b41cd0 Wilson.Objects.Weapons.UskavarWeapon.<>c$$.ctor
void __c___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 07b41cd8 Wilson.Objects.Weapons.UskavarWeapon.<>c$$<PopulateTargetList>b__90_0
float __c___PopulateTargetList_b__90_0
                (void *self,EnemyController *x,void *a2)
{
  if (x != NULL) {
    return x->Distance;
  }
  throw_null();
}
//@@ 07b3e330 Wilson.Objects.Weapons.UskavarWeapon$$get_HammerHeadRadius
float UskavarWeapon__get_HammerHeadRadius(UskavarWeapon *self,void *a1)
{
  return self->_hammerHeadRadius;
}
//@@ 07b3e338 Wilson.Objects.Weapons.UskavarWeapon$$get_HammerHeadScale
float UskavarWeapon__get_HammerHeadScale(UskavarWeapon *self,void *a1)
{
  return self->_hammerHeadScale;
}
//@@ 07b3e340 Wilson.Objects.Weapons.UskavarWeapon$$get_ImpactRadius
float UskavarWeapon__get_ImpactRadius(UskavarWeapon *self,void *a1)
{
  return self->_impactRadius;
}
//@@ 07b3e348 Wilson.Objects.Weapons.UskavarWeapon$$get_ImpactScale
float UskavarWeapon__get_ImpactScale(UskavarWeapon *self,void *a1)
{
  return self->_impactScale;
}
//@@ 07b3e350 Wilson.Objects.Weapons.UskavarWeapon$$get_ImpactColliderOffset
UnityEngine_Vector2
UskavarWeapon__get_ImpactColliderOffset(UskavarWeapon *self,void *a1)
{
  return self->_impactColliderOffset;
}
//@@ 07b3e35c Wilson.Objects.Weapons.UskavarWeapon$$get_TrailProjectileDuration
float UskavarWeapon__get_TrailProjectileDuration
                (UskavarWeapon *self,void *a1)
{
  bool bVar1;
  CharacterController *pVVar2;
  undefined8 uVar3;
  WeaponData *pVVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  ulong uStack_28;
  auVar7._8_8_ = a1;
  auVar7._0_8_ = self;
  if ((bRam0000000008651aeb & 1) == 0) {
    auVar7 = init_metadata(&MI_Nullable_float__get_HasValue__);
    bRam0000000008651aeb = 1;
  }
  uVar3 = auVar7._0_8_;
  pVVar4 = self->_trailData;
  if (pVVar4 != NULL) {
    pVVar2 = self->Owner;
    uVar3 = 0;
    if (pVVar2 != NULL) {
      fVar6 = (pVVar4->duration).value;
      bVar1 = (pVVar4->duration).hasValue;
      fVar5 = (float)(*pVVar2->klass->vt_PDuration)(pVVar2,pVVar2->klass->mi_PDuration);
      if (bVar1 == false) {
        fVar5 = 100.0;
      }
      else {
        uStack_28 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_28,fVar6 * fVar5,_MI_Nullable_float___ctor__)
        ;
        fVar5 = 100.0;
        if ((uStack_28 & 0xff) != 0) {
          fVar5 = (float)(uStack_28 >> 0x20);
        }
      }
      return fVar5;
    }
  }
  throw_null(uVar3,auVar7._8_8_);
}
//@@ 07b3e430 Wilson.Objects.Weapons.UskavarWeapon$$get_ImpactProjectileDuration
float UskavarWeapon__get_ImpactProjectileDuration
                (UskavarWeapon *self,void *a1)
{
  bool bVar1;
  CharacterController *pVVar2;
  undefined8 uVar3;
  WeaponData *pVVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  ulong uStack_28;
  auVar7._8_8_ = a1;
  auVar7._0_8_ = self;
  if ((bRam0000000008651aec & 1) == 0) {
    auVar7 = init_metadata(&MI_Nullable_float__get_HasValue__);
    bRam0000000008651aec = 1;
  }
  uVar3 = auVar7._0_8_;
  pVVar4 = self->_impactData;
  if (pVVar4 != NULL) {
    pVVar2 = self->Owner;
    uVar3 = 0;
    if (pVVar2 != NULL) {
      fVar6 = (pVVar4->duration).value;
      bVar1 = (pVVar4->duration).hasValue;
      fVar5 = (float)(*pVVar2->klass->vt_PDuration)(pVVar2,pVVar2->klass->mi_PDuration);
      if (bVar1 == false) {
        fVar5 = 1000.0;
      }
      else {
        uStack_28 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_28,fVar6 * fVar5,_MI_Nullable_float___ctor__)
        ;
        fVar5 = 1000.0;
        if ((uStack_28 & 0xff) != 0) {
          fVar5 = (float)(uStack_28 >> 0x20);
        }
      }
      return fVar5;
    }
  }
  throw_null(uVar3,auVar7._8_8_);
}
//@@ 07b3e504 Wilson.Objects.Weapons.UskavarWeapon$$get_MaxSwingSpeed
float UskavarWeapon__get_MaxSwingSpeed(UskavarWeapon *self,void *a1)
{
  return self->_maxSwingSpeed;
}
//@@ 07b3e50c Wilson.Objects.Weapons.UskavarWeapon$$get_TrailSpawnMinDistThreshold
float UskavarWeapon__get_TrailSpawnMinDistThreshold
                (UskavarWeapon *self,void *a1)
{
  return self->_spawnTrailProjectileMinDist;
}
//@@ 07b3e514 Wilson.Objects.Weapons.UskavarWeapon$$get_TrailRadiusBase
float UskavarWeapon__get_TrailRadiusBase(UskavarWeapon *self,void *a1)
{
  return self->_trailColliderRadiusBase;
}
//@@ 07b3e51c Wilson.Objects.Weapons.UskavarWeapon$$get_CrackSpawnMinDistBetweenCracksThreshold
float UskavarWeapon__get_CrackSpawnMinDistBetweenCracksThreshold
                (UskavarWeapon *self,void *a1)
{
  return self->_minDistBetweenCracks;
}
//@@ 07b3e524 Wilson.Objects.Weapons.UskavarWeapon$$get_CrackRadius
float UskavarWeapon__get_CrackRadius(UskavarWeapon *self,void *a1)
{
  return self->_crackRadius;
}
//@@ 07b3e52c Wilson.Objects.Weapons.UskavarWeapon$$get_CrackScale
float UskavarWeapon__get_CrackScale(UskavarWeapon *self,void *a1)
{
  return self->_crackScale;
}
//@@ 07b3e534 Wilson.Objects.Weapons.UskavarWeapon$$get_CrackDuration
float UskavarWeapon__get_CrackDuration(UskavarWeapon *self,void *a1)
{
  bool bVar1;
  CharacterController *pVVar2;
  undefined8 uVar3;
  WeaponData *pVVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  ulong uStack_28;
  auVar7._8_8_ = a1;
  auVar7._0_8_ = self;
  if ((bRam0000000008651aed & 1) == 0) {
    auVar7 = init_metadata(&MI_Nullable_float__get_HasValue__);
    bRam0000000008651aed = 1;
  }
  uVar3 = auVar7._0_8_;
  pVVar4 = self->_crackData;
  if (pVVar4 != NULL) {
    pVVar2 = self->Owner;
    uVar3 = 0;
    if (pVVar2 != NULL) {
      fVar6 = (pVVar4->duration).value;
      bVar1 = (pVVar4->duration).hasValue;
      fVar5 = (float)(*pVVar2->klass->vt_PDuration)(pVVar2,pVVar2->klass->mi_PDuration);
      if (bVar1 == false) {
        fVar5 = 1000.0;
      }
      else {
        uStack_28 = 0;
        Nullable_float____ctor((Nullable_float)&uStack_28,fVar6 * fVar5,_MI_Nullable_float___ctor__)
        ;
        fVar5 = 1000.0;
        if ((uStack_28 & 0xff) != 0) {
          fVar5 = (float)(uStack_28 >> 0x20);
        }
      }
      return fVar5;
    }
  }
  throw_null(uVar3,auVar7._8_8_);
}
//@@ 07b3e608 Wilson.Objects.Weapons.UskavarWeapon$$get_CrackGlowDelayBase
float UskavarWeapon__get_CrackGlowDelayBase(UskavarWeapon *self,void *a1)
{
  return self->_crackGlowDelayBase;
}
//@@ 07b3e610 Wilson.Objects.Weapons.UskavarWeapon$$get_LastXFacing
float UskavarWeapon__get_LastXFacing(UskavarWeapon *self,void *a1)
{
  return self->_lastXFacing;
}
//@@ 07b3e618 Wilson.Objects.Weapons.UskavarWeapon$$InitWeapon
void UskavarWeapon__InitWeapon
               (UskavarWeapon *self,
               CharacterController *characterController,
               int weaponType,void *a3)
{
  System_Action *pSVar1;
  TimerSystem_Timer *pVVar2;
  WeaponData *pVVar3;
  float fVar4;
  Weapon__InitWeapon((Weapon *)self,characterController,weaponType,
                     NULL);
  self->_lastXFacing = 1.0;
  if (self->_trailHitDelayTimer != NULL) {
    Timer__Cancel(self->_trailHitDelayTimer,NULL);
  }
  if (self->_crackHitDelayTimer != NULL) {
    Timer__Cancel(self->_crackHitDelayTimer,NULL);
  }
  pVVar3 = self->_trailData;
  if (pVVar3 != NULL) {
    if ((pVVar3->hitBoxDelay).hasValue == false) {
      fVar4 = Weapon__get_HitBoxDelay((Weapon *)self,NULL);
    }
    else {
      fVar4 = (pVVar3->hitBoxDelay).value;
    }
    pSVar1 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar1,self,(int)_MI__InitWeapon_b__78_0__,NULL);
    pVVar2 = TimerHelper__RegisterMillis
                       (fVar4,pSVar1,NULL,true,false,NULL,0,
                        NULL);
    self->_trailHitDelayTimer = pVVar2;
    pVVar3 = self->_crackData;
    if (pVVar3 != NULL) {
      if ((pVVar3->hitBoxDelay).hasValue == false) {
        fVar4 = Weapon__get_HitBoxDelay((Weapon *)self,NULL)
        ;
      }
      else {
        fVar4 = (pVVar3->hitBoxDelay).value;
      }
      pSVar1 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar1,self,(int)_MI__InitWeapon_b__78_1__,NULL);
      pVVar2 = TimerHelper__RegisterMillis
                         (fVar4,pSVar1,NULL,true,false,NULL,0,
                          NULL);
      self->_crackHitDelayTimer = pVVar2;
      self->_currentHealAmount = self->_baseHealingAmount;
      return;
    }
  }
  throw_null();
}
//@@ 07b3e7e8 Wilson.Objects.Weapons.UskavarWeapon$$Cleanup
void UskavarWeapon__Cleanup(UskavarWeapon *self,void *a1)
{
  int iVar1;
  List_UskavarWeapon_CrackBranch *pLVar2;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar3;
  List_UnityEngine_Vector2 *pLVar4;
  Weapon__Cleanup((Weapon *)self,NULL);
  if (self->_trailHitDelayTimer != NULL) {
    Timer__Cancel(self->_trailHitDelayTimer,NULL);
  }
  if (self->_crackHitDelayTimer != NULL) {
    Timer__Cancel(self->_crackHitDelayTimer,NULL);
  }
  self->_trailHitDelayTimer = NULL;
  self->_crackHitDelayTimer = NULL;
  if (self->_trailHitEnemies != NULL) {
    HashSet_object___Clear(self->_trailHitEnemies,_MI_HashSet_IDamageable__Clear__);
  }
  if (self->_crackHitEnemies != NULL) {
    HashSet_object___Clear(self->_crackHitEnemies,_MI_HashSet_IDamageable__Clear__);
  }
  pLVar2 = self->_activeCrackBranches;
  if (pLVar2 != NULL) {
    iVar1 = pLVar2->_size;
    pLVar2->_size = 0;
    pLVar2->_version = pLVar2->_version + 1;
    if (0 < iVar1) {
      Array__Clear((System_Array *)pLVar2->_items,0,iVar1,NULL);
    }
  }
  pLVar3 = self->_validTargets;
  if (pLVar3 != NULL) {
    iVar1 = pLVar3->_size;
    pLVar3->_size = 0;
    pLVar3->_version = pLVar3->_version + 1;
    if (0 < iVar1) {
      Array__Clear((System_Array *)pLVar3->_items,0,iVar1,NULL);
    }
  }
  pLVar4 = self->_cachedDirections;
  if (pLVar4 != NULL) {
    pLVar4->_size = 0;
    pLVar4->_version = pLVar4->_version + 1;
  }
  return;
}
//@@ 07b3e924 Wilson.Objects.Weapons.UskavarWeapon$$OnStart
void UskavarWeapon__OnStart(UskavarWeapon *self,void *a1)
{
  DataManager *pVVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar2;
  void *pvVar3;
  WeaponData *pVVar4;
  Projectile *pVVar5;
  BulletPool *pVVar6;
  PhaserScene *pPVar7;
  ArcadePhysicsCallback *pAVar8;
  Collider *pCVar9;
  int iVar10;
  GameManager *pVVar11;
  Nullable_int NVar12;
  Factory *pFVar13;
  PhysicsGroup *pPVar14;
  pVVar11 = GM_TypeInfo->statics->Core;
  if (((pVVar11 != NULL) &&
      (pVVar1 = pVVar11->_dataManager, pVVar1 != NULL)) &&
     (pSVar2 = DataManager__GetConvertedWeapons(pVVar1,NULL),
     pSVar2 != NULL)) {
    pvVar3 = Dictionary_Int32Enum__object___get_Item
                       (pSVar2,0x1792,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__);
    if (pvVar3 != NULL) {
      pVVar4 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
      self->_trailData = pVVar4;
      pVVar11 = GM_TypeInfo->statics->Core;
      if (((pVVar11 != NULL) &&
          (pVVar1 = pVVar11->_dataManager, pVVar1 != NULL)) &&
         ((pSVar2 = DataManager__GetConvertedWeapons(pVVar1,NULL),
          pSVar2 != NULL &&
          (pvVar3 = Dictionary_Int32Enum__object___get_Item
                              (pSVar2,0x1793,_MI_Dictionary_WeaponType__List_WeaponData___get_Item__
                              ), pvVar3 != NULL)))) {
        pVVar4 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
        self->_impactData = pVVar4;
        pVVar11 = GM_TypeInfo->statics->Core;
        if (((pVVar11 != NULL) &&
            (pVVar1 = pVVar11->_dataManager, pVVar1 != NULL)) &&
           ((pSVar2 = DataManager__GetConvertedWeapons(pVVar1,NULL),
            pSVar2 != NULL &&
            (pvVar3 = Dictionary_Int32Enum__object___get_Item
                                (pSVar2,0x1794,
                                 _MI_Dictionary_WeaponType__List_WeaponData___get_Item__),
            pvVar3 != NULL)))) {
          pVVar4 = List_object___get_Item(pvVar3,0,_MI_List_WeaponData__get_Item__);
          self->_crackData = pVVar4;
          if (self->_trailPool == NULL) {
            if (self->_projectileFactory == NULL)
            goto LAB_07b3f048;
            pVVar5 = ProjectileFactory__GetProjectilePrefab
                               (self->_projectileFactory,0x1792,NULL);
            pVVar6 = (BulletPool *)object_new(BulletPool_TypeInfo);
            BulletPool___ctor(pVVar6,pVVar5,0x14,NULL);
            self->_trailPool = pVVar6;
            pVVar11 = GM_TypeInfo->statics->Core;
            if ((((pVVar11 == NULL) ||
                 (pPVar7 = GameManager__get_scene(pVVar11,NULL), pPVar7 == NULL
                 )) || (pPVar7->physics == NULL)) ||
               (pVVar11 = GM_TypeInfo->statics->Core,
               pVVar11 == NULL)) goto LAB_07b3f048;
            pFVar13 = *(Factory **)(pPVar7->physics + 0x30);
            pVVar6 = self->_trailPool;
            pPVar14 = pVVar11->Enemies;
            pAVar8 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
            ArcadePhysicsCallback___ctor(pAVar8,self,(int)_MI_OnTrailOverlapsEnemy__,NULL);
            if ((pFVar13 == NULL) ||
               (pCVar9 = Factory__overlap(pFVar13,pVVar6,pPVar14,pAVar8,NULL
                                          ,NULL,NULL),
               pCVar9 == NULL)) goto LAB_07b3f048;
            Collider__setName(pCVar9,_STR__UskavarTrail_Enemies_,NULL);
            pVVar11 = GM_TypeInfo->statics->Core;
            if (((pVVar11 == NULL) ||
                ((pPVar7 = GameManager__get_scene(pVVar11,NULL), pPVar7 == NULL
                 || (pPVar7->physics == NULL)))) ||
               (pVVar11 = GM_TypeInfo->statics->Core,
               pVVar11 == NULL)) goto LAB_07b3f048;
            pFVar13 = *(Factory **)(pPVar7->physics + 0x30);
            pVVar6 = self->_trailPool;
            pPVar14 = GameManager__get_Destructibles(pVVar11,NULL);
            pAVar8 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
            ArcadePhysicsCallback___ctor
                      (pAVar8,self,(int)self->klass->mi_OnBulletOverlapsDestructible,NULL);
            if ((pFVar13 == NULL) ||
               (pCVar9 = Factory__overlap(pFVar13,pVVar6,pPVar14,pAVar8,NULL
                                          ,NULL,NULL),
               pCVar9 == NULL)) goto LAB_07b3f048;
            Collider__setName(pCVar9,_STR__UskavarTrail_Destructibles_,NULL);
          }
          if (self->_impactPool == NULL) {
            if (self->_projectileFactory == NULL)
            goto LAB_07b3f048;
            pVVar5 = ProjectileFactory__GetProjectilePrefab
                               (self->_projectileFactory,0x1793,NULL);
            pVVar6 = (BulletPool *)object_new(BulletPool_TypeInfo);
            BulletPool___ctor(pVVar6,pVVar5,0x14,NULL);
            self->_impactPool = pVVar6;
            pVVar11 = GM_TypeInfo->statics->Core;
            if ((((pVVar11 == NULL) ||
                 (pPVar7 = GameManager__get_scene(pVVar11,NULL), pPVar7 == NULL
                 )) || (pPVar7->physics == NULL)) ||
               (pVVar11 = GM_TypeInfo->statics->Core,
               pVVar11 == NULL)) goto LAB_07b3f048;
            pFVar13 = *(Factory **)(pPVar7->physics + 0x30);
            pVVar6 = self->_impactPool;
            pPVar14 = pVVar11->Enemies;
            pAVar8 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
            ArcadePhysicsCallback___ctor
                      (pAVar8,self,(int)self->klass->mi_OnImpactOverlapsEnemy,NULL);
            if ((pFVar13 == NULL) ||
               (pCVar9 = Factory__overlap(pFVar13,pVVar6,pPVar14,pAVar8,NULL
                                          ,NULL,NULL),
               pCVar9 == NULL)) goto LAB_07b3f048;
            Collider__setName(pCVar9,_STR__UskavarImpact_Enemies_,NULL);
            pVVar11 = GM_TypeInfo->statics->Core;
            if (((pVVar11 == NULL) ||
                ((pPVar7 = GameManager__get_scene(pVVar11,NULL), pPVar7 == NULL
                 || (pPVar7->physics == NULL)))) ||
               (pVVar11 = GM_TypeInfo->statics->Core,
               pVVar11 == NULL)) goto LAB_07b3f048;
            pFVar13 = *(Factory **)(pPVar7->physics + 0x30);
            pVVar6 = self->_impactPool;
            pPVar14 = GameManager__get_Destructibles(pVVar11,NULL);
            pAVar8 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
            ArcadePhysicsCallback___ctor
                      (pAVar8,self,(int)self->klass->mi_OnBulletOverlapsDestructible,NULL);
            if ((pFVar13 == NULL) ||
               (pCVar9 = Factory__overlap(pFVar13,pVVar6,pPVar14,pAVar8,NULL
                                          ,NULL,NULL),
               pCVar9 == NULL)) goto LAB_07b3f048;
            Collider__setName(pCVar9,_STR__UskavarImpact_Destructibles_,NULL);
          }
          if (self->_crackPool != NULL) {
LAB_07b3f02c:
            Weapon__OnStart((Weapon *)self,NULL);
            return;
          }
          if (self->_projectileFactory != NULL) {
            pVVar5 = ProjectileFactory__GetProjectilePrefab
                               (self->_projectileFactory,0x1794,NULL);
            if (self->_crackData != NULL) {
              NVar12 = self->_crackData->poolLimit;
              iVar10 = 100;
              if (((ulong)NVar12 & 0xff) != 0) {
                iVar10 = NVar12.value;
              }
              pVVar6 = (BulletPool *)object_new(BulletPool_TypeInfo);
              BulletPool___ctor(pVVar6,pVVar5,iVar10,NULL);
              self->_crackPool = pVVar6;
              if ((self->_crackData != NULL) &&
                 (self->_crackPool != NULL)) {
                NVar12 = self->_crackData->poolLimit;
                pVVar11 = GM_TypeInfo->statics->Core;
                iVar10 = 100;
                if (((ulong)NVar12 & 0xff) != 0) {
                  iVar10 = NVar12.value;
                }
                self->_crackPool->UpperLimit = iVar10;
                if ((((pVVar11 != NULL) &&
                     (pPVar7 = GameManager__get_scene(pVVar11,NULL),
                     pPVar7 != NULL)) && (pPVar7->physics != NULL)) &&
                   (pVVar11 = GM_TypeInfo->statics->Core,
                   pVVar11 != NULL)) {
                  pFVar13 = *(Factory **)(pPVar7->physics + 0x30);
                  pVVar6 = self->_crackPool;
                  pPVar14 = pVVar11->Enemies;
                  pAVar8 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
                  ArcadePhysicsCallback___ctor
                            (pAVar8,self,(int)self->klass->mi_OnCrackOverlapsEnemy,NULL);
                  if ((pFVar13 != NULL) &&
                     (pCVar9 = Factory__overlap(pFVar13,pVVar6,pPVar14,pAVar8,
                                                NULL,NULL,
                                                NULL), pCVar9 != NULL)) {
                    Collider__setName(pCVar9,_STR__UskavarCrack_Enemies_,NULL);
                    pVVar11 = GM_TypeInfo->statics->Core;
                    if (((pVVar11 != NULL) &&
                        ((pPVar7 = GameManager__get_scene(pVVar11,NULL),
                         pPVar7 != NULL && (pPVar7->physics != NULL)))
                        ) && (pVVar11 = GM_TypeInfo->statics->Core,
                             pVVar11 != NULL)) {
                      pFVar13 = *(Factory **)(pPVar7->physics + 0x30);
                      pVVar6 = self->_crackPool;
                      pPVar14 = GameManager__get_Destructibles(pVVar11,NULL);
                      pAVar8 = (ArcadePhysicsCallback *)object_new(ArcadePhysicsCallback_TypeInfo);
                      ArcadePhysicsCallback___ctor
                                (pAVar8,self,(int)self->klass->mi_OnBulletOverlapsDestructible,
                                 NULL);
                      if ((pFVar13 != NULL) &&
                         (pCVar9 = Factory__overlap(pFVar13,pVVar6,pPVar14,pAVar8,
                                                    NULL,
                                                    NULL,NULL),
                         pCVar9 != NULL)) {
                        Collider__setName(pCVar9,_STR__UskavarCrack_Destructibles_,NULL);
                        goto LAB_07b3f02c;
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
LAB_07b3f048:
  throw_null();
}
//@@ 07b3f04c Wilson.Objects.Weapons.UskavarWeapon$$LevelUp
bool UskavarWeapon__LevelUp(UskavarWeapon *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  bVar1 = Weapon__LevelUp((Weapon *)self,NULL);
  if (bVar1) {
    if (self->_additionalLevelUpConfig == NULL) {
      throw_null();
    }
    List_UskavarWeapon_UskavarLevelUpData___GetEnumerator
              (self->_additionalLevelUpConfig,
               _MI_List_UskavarWeapon_UskavarLevelUpData__GetEnumerator__);
    while (bVar2 = Enumerator_UskavarWeapon_UskavarLevelUpData___MoveNext
                             ((int)&uStack_60,
                              _MI_Enumerator_UskavarWeapon_UskavarLevelUpData__MoveNext__), bVar2) {
      if (self->Level == (int)uStack_50) {
        uVar3 = self->_trailPowerBonus;
        uVar4 = self->_impactPowerBonus;
        self->_currentHealAmount = self->_currentHealAmount + uStack_50._4_4_;
        self->_crackPowerBonus = (float)uStack_40 + self->_crackPowerBonus;
        self->_trailPowerBonus = (float)uStack_48 + (float)uVar3;
        self->_impactPowerBonus = (float)((ulong)uStack_48 >> 0x20) + (float)uVar4;
      }
    }
    Enumerator_UskavarWeapon_UskavarLevelUpData___Dispose
              ((int)&uStack_60,_MI_Enumerator_UskavarWeapon_UskavarLevelUpData__Dispose__);
  }
  return bVar1;
}
//@@ 07b3f1d0 Wilson.Objects.Weapons.UskavarWeapon$$FireOneProjectile
Projectile *
UskavarWeapon__FireOneProjectile
          (UskavarWeapon *self,UnityEngine_Vector2 pos,int index,
          UnityEngine_Transform *target,BulletPool *pool,void *a5)
{
  bool bVar1;
  Projectile *pVVar2;
  if ((self->_firingTimer != NULL) &&
     (bVar1 = Timer__get_IsCancelled(self->_firingTimer,NULL), !bVar1)) {
    pVVar2 = Weapon__FireOneProjectile
                       ((Weapon *)self,pos,index,target,pool,
                        NULL);
    return pVVar2;
  }
  return NULL;
}
//@@ 07b3f254 Wilson.Objects.Weapons.UskavarWeapon$$InternalUpdate
void UskavarWeapon__InternalUpdate(UskavarWeapon *self,void *a1)
{
  CharacterController *pVVar1;
  Weapon__InternalUpdate((Weapon *)self,NULL);
  pVVar1 = Equipment__get_OwnerPlayer((Equipment *)self,NULL);
  if (pVVar1 != NULL) {
    if ((pVVar1->_lastMovementDirection).x != 0.0) {
      self->_lastXFacing = (pVVar1->_lastFacingDirection).x;
    }
    return;
  }
  throw_null();
}
//@@ 07b3f294 Wilson.Objects.Weapons.UskavarWeapon$$FixedUpdate
void UskavarWeapon__FixedUpdate(UskavarWeapon *self,void *a1)
{
  void *a2;
  GameManager *pVVar1;
  float delta;
  undefined1 auVar2 [16];
  auVar2._8_8_ = a1;
  auVar2._0_8_ = self;
  if ((bRam0000000008651af2 & 1) == 0) {
    auVar2 = init_metadata(&GM_TypeInfo);
    bRam0000000008651af2 = 1;
  }
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    if (pVVar1->_isPaused != false) {
      return;
    }
    delta = Time__get_fixedDeltaTime(NULL);
    UskavarWeapon__ProgressActiveCrackBranches(self,delta,a2);
    return;
  }
  throw_null(auVar2._0_8_,auVar2._8_8_);
}
//@@ 07b3f3d8 Wilson.Objects.Weapons.UskavarWeapon$$SpawnImpactProjectile
void UskavarWeapon__SpawnImpactProjectile
               (UskavarWeapon *self,UnityEngine_Vector2 pos,int facing,
               void *a3)
{
  void *a2;
  if (self != NULL) {
    (*self->klass->vt_FireOneProjectile)
              (self,facing != 1,0,self->_impactPool,self->klass->mi_FireOneProjectile);
    UskavarWeapon__SpawnCrackBranches(self,pos,a2);
    return;
  }
  throw_null();
}
//@@ 07b3f808 Wilson.Objects.Weapons.UskavarWeapon$$SpawnTrailProjectile
void UskavarWeapon__SpawnTrailProjectile
               (UskavarWeapon *self,UnityEngine_Vector2 pos,void *a2)
{
  (*self->klass->vt_FireOneProjectile)
            (pos.x,pos.y,self,0,0,self->_trailPool,self->klass->mi_FireOneProjectile);
  return;
}
//@@ 07b3f824 Wilson.Objects.Weapons.UskavarWeapon$$PAmount
float UskavarWeapon__PAmount(UskavarWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  fVar1 = Weapon__PAmount((Weapon *)self,NULL);
  fVar3 = (float)self->_maxHammerAmount;
  if (fVar1 <= (float)self->_maxHammerAmount) {
    fVar3 = fVar1;
  }
  fVar2 = 1.0;
  if (1.0 <= fVar1) {
    fVar2 = fVar3;
  }
  return fVar2;
}
//@@ 07b3f308 Wilson.Objects.Weapons.UskavarWeapon$$ProgressActiveCrackBranches
void UskavarWeapon__ProgressActiveCrackBranches
               (UskavarWeapon *self,float delta,void *a2)
{
  bool bVar1;
  void *self_00;
  void *a2_00;
  int index;
  if (self->_activeCrackBranches == NULL) {
LAB_07b3f3d4:
    throw_null();
  }
  index = self->_activeCrackBranches->_size;
  if (-1 < index + -1) {
    do {
      if (self->_activeCrackBranches == NULL) goto LAB_07b3f3d4;
      index = index + -1;
      self_00 = List_object___get_Item
                          (self->_activeCrackBranches,index,
                           _MI_List_UskavarWeapon_CrackBranch__get_Item__);
      if (self_00 == NULL) goto LAB_07b3f3d4;
      bVar1 = CrackBranch__Progress(self_00,delta,a2_00);
      if (bVar1) {
        if (self->_activeCrackBranches == NULL) goto LAB_07b3f3d4;
        List_object___RemoveAt
                  (self->_activeCrackBranches,index,_MI_List_UskavarWeapon_CrackBranch__RemoveAt__);
      }
    } while (0 < index);
  }
  return;
}
//@@ 07b3f42c Wilson.Objects.Weapons.UskavarWeapon$$SpawnCrackBranches
void UskavarWeapon__SpawnCrackBranches
               (UskavarWeapon *self,UnityEngine_Vector2 origin,void *a2)
{
  uint uVar1;
  float fVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar6;
  EnemyController *self_00;
  UskavarWeapon_CrackBranch *self_01;
  List_UskavarWeapon_CrackBranch *self_02;
  void *extraout_x1;
  void *a2_00;
  void *a1;
  UnityEngine_AnimationCurve *in_x2;
  void *in_x3;
  Array_UskavarWeapon_CrackBranch *pAVar7;
  List_UnityEngine_Vector2 *pLVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector2 target;
  UnityEngine_Vector2 UStack_98;
  fVar11 = origin.y;
  fVar2 = origin.x;
  if ((bRam0000000008651af4 & 1) == 0) {
    bRam0000000008651af4 = 1;
    a2 = extraout_x1;
  }
  UStack_98.x = 0.0;
  UStack_98.y = 0.0;
  iVar5 = UskavarWeapon__GetBranchAmount(self,a2);
  UskavarWeapon__PopulateTargetList(self,origin,a2_00);
  if (0 < iVar5) {
    do {
      pLVar6 = self->_validTargets;
      if (pLVar6 == NULL)
      goto LAB_07b3f804;
      if (pLVar6->_size == 0) {
        bVar4 = UskavarWeapon__TryGetRandomBranchTargetPos(self,origin,&UStack_98,in_x2);
        if (bVar4) {
          fVar10 = UStack_98.x;
          fVar12 = UStack_98.y;
          goto LAB_07b3f6c0;
        }
      }
      else {
        self_00 = List_object___get_Item(pLVar6,0,_MI_List_EnemyController__get_Item__);
        if (self_00 == NULL)
        goto LAB_07b3f804;
        UStack_98 = EnemyController__get_CurrentPos(self_00,NULL);
        fVar12 = UStack_98.y;
        fVar10 = UStack_98.x;
        if (cRam000000000862f2a4 == '\0') {
          cRam000000000862f2a4 = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        fVar13 = self->_branchMinimumDistance;
        fVar9 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
        if (SQRT((fVar2 - fVar10) * (fVar2 - fVar10) + (fVar11 - fVar12) * (fVar11 - fVar12)) <
            fVar13 * fVar9) {
          if (cRam000000000862ef6c == '\0') {
            cRam000000000862ef6c = '\x01';
          }
          if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
          }
          fVar10 = fVar10 - fVar2;
          fVar12 = fVar12 - fVar11;
          fVar9 = SQRT(fVar10 * fVar10 + fVar12 * fVar12);
          if (fVar9 <= 1e-05) {
            if (cRam000000000862ef70 == '\0') {
              cRam000000000862ef70 = '\x01';
            }
            fVar10 = **(float **)(_Vector2_TypeInfo + 0xb8);
            fVar12 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
          }
          else {
            fVar10 = fVar10 / fVar9;
            fVar12 = fVar12 / fVar9;
          }
          fVar13 = self->_branchMinimumDistance;
          fVar9 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
          fVar10 = fVar2 + fVar10 * fVar13 * fVar9;
          fVar12 = fVar11 + fVar12 * fVar13 * fVar9;
          UStack_98.y = fVar12;
          UStack_98.x = fVar10;
        }
        if (self->_validTargets == NULL)
        goto LAB_07b3f804;
        List_object___RemoveAt(self->_validTargets,0,_MI_List_EnemyController__RemoveAt__);
LAB_07b3f6c0:
        fVar9 = Random__Range(self->_pathOffsetModifierMin,self->_pathOffsetModifierMax,NULL)
        ;
        in_x2 = UskavarWeapon__GetRandomBranchCurve(self,a1);
        if (in_x2 == NULL) {
          in_x2 = (UnityEngine_AnimationCurve *)object_new(AnimationCurve_TypeInfo);
          AnimationCurve___ctor(in_x2,NULL);
        }
        self_01 = (UskavarWeapon_CrackBranch *)object_new(_CrackBranch_TypeInfo);
        target.y = fVar12;
        target.x = fVar10;
        CrackBranch___ctor(self_01,self,origin,target,in_x2,fVar9,in_x3);
        lVar3 = _MI_List_UskavarWeapon_CrackBranch__Add__;
        self_02 = self->_activeCrackBranches;
        if (self_02 == NULL) goto LAB_07b3f804;
        pAVar7 = self_02->_items;
        self_02->_version = self_02->_version + 1;
        if (pAVar7 == NULL) goto LAB_07b3f804;
        uVar1 = self_02->_size;
        if (uVar1 < (uint)pAVar7->length) {
          self_02->_size = uVar1 + 1;
          pAVar7->items[(int)uVar1] = self_01;
        }
        else {
          in_x2 = *(UnityEngine_AnimationCurve **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70)
          ;
          List_object___AddWithResize(self_02,self_01,in_x2);
        }
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  pLVar6 = self->_validTargets;
  if (pLVar6 != NULL) {
    iVar5 = pLVar6->_size;
    pLVar6->_size = 0;
    pLVar6->_version = pLVar6->_version + 1;
    if (0 < iVar5) {
      Array__Clear((System_Array *)pLVar6->_items,0,iVar5,NULL);
    }
    pLVar8 = self->_cachedDirections;
    if (pLVar8 != NULL) {
      pLVar8->_size = 0;
      pLVar8->_version = pLVar8->_version + 1;
      return;
    }
  }
LAB_07b3f804:
  throw_null();
}
//@@ 07b3fb50 Wilson.Objects.Weapons.UskavarWeapon$$PopulateTargetList
void UskavarWeapon__PopulateTargetList
               (UskavarWeapon *self,UnityEngine_Vector2 origin,void *a2)
{
  uint uVar1;
  float fVar2;
  long lVar3;
  bool bVar4;
  void *pvVar5;
  EnemyController *pVVar6;
  List_UnityEngine_Vector2 *pLVar7;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  GameManager *pVVar8;
  undefined8 *puVar9;
  Array_VampireSurvivors_Objects_Characters_EnemyController *pAVar10;
  Array_UnityEngine_Vector2 *pAVar11;
  Stage *self_00;
  List_VampireSurvivors_Objects_Characters_EnemyController *pLVar12;
  int index;
  System_Func_T__TResult_ *self_01;
  void *object;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  Unity_Mathematics_float2 position;
  UnityEngine_Vector2 UVar17;
  UnityEngine_Vector2 dirToTarget;
  UnityEngine_Vector2 item;
  EnemyController *pVStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  EnemyController *pVStack_90;
  fVar14 = origin.y;
  fVar2 = origin.x;
  uStack_a0 = 0;
  uStack_98 = 0;
  pVStack_90 = NULL;
  pVVar8 = GM_TypeInfo->statics->Core;
  if (pVVar8 != NULL) {
    self_00 = pVVar8->_stage;
    position = float2__op_Implicit(origin,NULL);
    fVar16 = self->_branchBaseTargetRange;
    fVar13 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
    if ((self_00 != NULL) &&
       (pvVar5 = Stage__GetEnemiesInCircle
                           (self_00,position,fVar16 * fVar13,NULL,false,NULL),
       pvVar5 != NULL)) {
      index = *(int *)((long)pvVar5 + 0x18);
      if (index == 0) {
        return;
      }
      if (-1 < index + -1) {
        do {
          index = index + -1;
          pVVar6 = List_object___get_Item(pvVar5,index,_MI_List_EnemyController__get_Item__);
          if (pVVar6 == NULL)
          goto LAB_07b40200;
          if (((pVVar6->IsDead == false) && (pVVar6->IsProjectile == false)) &&
             (pVVar6->body != NULL)) {
            UVar17 = EnemyController__get_CurrentPos(pVVar6,NULL);
            if (cRam000000000862f2a4 == '\0') {
              cRam000000000862f2a4 = '\x01';
            }
            if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
            }
            fVar13 = UVar17.y - fVar14;
            fVar16 = UVar17.x - fVar2;
            pVVar6->Distance = SQRT(fVar16 * fVar16 + fVar13 * fVar13);
          }
          else {
            List_object___RemoveAt(pvVar5,index,_MI_List_EnemyController__RemoveAt__);
          }
        } while (0 < index);
        if (*(int *)((long)pvVar5 + 0x18) == 0) {
          return;
        }
      }
      puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
      self_01 = (System_Func_T__TResult_ *)puVar9[1];
      if (self_01 == NULL) {
        if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
          puVar9 = *(undefined8 **)(___c_TypeInfo + 0xb8);
        }
        object = (void *)*puVar9;
        self_01 = (System_Func_T__TResult_ *)object_new(_Func_EnemyController__float__TypeInfo);
        Func_object__float____ctor
                  (self_01,object,(int)_MI___c__PopulateTargetList_b__90_0__,NULL);
        puVar9 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
        *puVar9 = self_01;
      }
      pvVar5 = Enumerable__OrderBy_object__float_
                         (pvVar5,self_01,_MI_OrderBy_EnemyController__float___);
      pvVar5 = Enumerable__ToList_object_(pvVar5,_MI_ToList_EnemyController___);
      if (pvVar5 != NULL) {
        pLVar12 = self->_validTargets;
        pVVar6 = List_object___get_Item(pvVar5,0,_MI_List_EnemyController__get_Item__);
        lVar3 = _MI_List_EnemyController__Add__;
        if (pLVar12 != NULL) {
          pAVar10 = pLVar12->_items;
          pLVar12->_version = pLVar12->_version + 1;
          if (pAVar10 != NULL) {
            uVar1 = pLVar12->_size;
            if (uVar1 < (uint)pAVar10->length) {
              pLVar12->_size = uVar1 + 1;
              pAVar10->items[(int)uVar1] = pVVar6;
            }
            else {
              List_object___AddWithResize
                        (pLVar12,pVVar6,*(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70)
                        );
            }
            pVVar6 = List_object___get_Item(pvVar5,0,_MI_List_EnemyController__get_Item__);
            if (pVVar6 != NULL) {
              UVar17 = EnemyController__get_CurrentPos(pVVar6,NULL);
              if (cRam000000000862ef6c == '\0') {
                cRam000000000862ef6c = '\x01';
              }
              fVar13 = UVar17.x - fVar2;
              fVar16 = UVar17.y - fVar14;
              if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
              }
              fVar15 = SQRT(fVar13 * fVar13 + fVar16 * fVar16);
              if (fVar15 <= 1e-05) {
                if (cRam000000000862ef70 == '\0') {
                  cRam000000000862ef70 = '\x01';
                }
                fVar13 = **(float **)(_Vector2_TypeInfo + 0xb8);
                fVar16 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
              }
              else {
                fVar13 = fVar13 / fVar15;
                fVar16 = fVar16 / fVar15;
              }
              lVar3 = _MI_List_Vector2__Add__;
              pLVar7 = self->_cachedDirections;
              if (pLVar7 != NULL) {
                pAVar11 = pLVar7->_items;
                pLVar7->_version = pLVar7->_version + 1;
                if (pAVar11 != NULL) {
                  uVar1 = pLVar7->_size;
                  if (uVar1 < (uint)pAVar11->length) {
                    pLVar7->_size = uVar1 + 1;
                    pAVar11->items[(int)uVar1].x = fVar13;
                    pAVar11->items[(int)uVar1].y = fVar16;
                  }
                  else {
                    UVar17.y = fVar16;
                    UVar17.x = fVar13;
                    List_Vector2___AddWithResize
                              (pLVar7,UVar17,
                               *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                  }
                  List_object___RemoveAt(pvVar5,0,_MI_List_EnemyController__RemoveAt__);
                  if (*(int *)((long)pvVar5 + 0x18) == 0) {
                    return;
                  }
                  List_object___GetEnumerator(pvVar5,_MI_List_EnemyController__GetEnumerator__);
                  pVStack_90 = pVStack_a8;
                  while( true ) {
                    do {
                      bVar4 = Enumerator_object___MoveNext
                                        ((int)&uStack_a0,_MI_Enumerator_EnemyController__MoveNext__)
                      ;
                      pVVar6 = pVStack_90;
                      if (!bVar4) {
                        Enumerator_object___Dispose
                                  ((int)&uStack_a0,_MI_Enumerator_EnemyController__Dispose__);
                        return;
                      }
                      if (pVStack_90 == NULL)
                      {
                        throw_null();
                      }
                      UVar17 = EnemyController__get_CurrentPos(pVStack_90,NULL);
                      pvVar5 = extraout_x1;
                      if (cRam000000000862ef6c == '\0') {
                        cRam000000000862ef6c = '\x01';
                        pvVar5 = extraout_x1_00;
                      }
                      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                        pvVar5 = extraout_x1_01;
                      }
                      fVar13 = UVar17.x - fVar2;
                      fVar16 = UVar17.y - fVar14;
                      fVar15 = SQRT(fVar13 * fVar13 + fVar16 * fVar16);
                      if (fVar15 <= 1e-05) {
                        if (cRam000000000862ef70 == '\0') {
                          cRam000000000862ef70 = '\x01';
                          pvVar5 = extraout_x1_02;
                        }
                        fVar13 = **(float **)(_Vector2_TypeInfo + 0xb8);
                        fVar16 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
                      }
                      else {
                        fVar13 = fVar13 / fVar15;
                        fVar16 = fVar16 / fVar15;
                      }
                      dirToTarget.y = fVar16;
                      dirToTarget.x = fVar13;
                      bVar4 = UskavarWeapon__IsTooCloseToPreviousTargetDir(self,dirToTarget,pvVar5);
                      lVar3 = _MI_List_EnemyController__Add__;
                    } while (bVar4);
                    pLVar12 = self->_validTargets;
                    if (pLVar12 == NULL)
                    break;
                    pAVar10 = pLVar12->_items;
                    pLVar12->_version = pLVar12->_version + 1;
                    if (pAVar10 == NULL)
                    break;
                    uVar1 = pLVar12->_size;
                    if (uVar1 < (uint)pAVar10->length) {
                      pLVar12->_size = uVar1 + 1;
                      pAVar10->items[(int)uVar1] = pVVar6;
                    }
                    else {
                      List_object___AddWithResize
                                (pLVar12,pVVar6,
                                 *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                    }
                    lVar3 = _MI_List_Vector2__Add__;
                    pLVar7 = self->_cachedDirections;
                    if (pLVar7 == NULL) {
LAB_07b40204:
                      throw_null();
                    }
                    pAVar11 = pLVar7->_items;
                    pLVar7->_version = pLVar7->_version + 1;
                    if (pAVar11 == NULL) goto LAB_07b40204;
                    uVar1 = pLVar7->_size;
                    if (uVar1 < (uint)pAVar11->length) {
                      pLVar7->_size = uVar1 + 1;
                      pAVar11->items[(int)uVar1].x = fVar13;
                      pAVar11->items[(int)uVar1].y = fVar16;
                    }
                    else {
                      item.y = fVar16;
                      item.x = fVar13;
                      List_Vector2___AddWithResize
                                (pLVar7,item,
                                 *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                    }
                  }
                  throw_null();
                }
              }
            }
          }
        }
      }
    }
  }
LAB_07b40200:
  throw_null();
}
//@@ 07b4092c Wilson.Objects.Weapons.UskavarWeapon$$IsTooCloseToPreviousTargetDir
bool UskavarWeapon__IsTooCloseToPreviousTargetDir
               (UskavarWeapon *self,UnityEngine_Vector2 dirToTarget,void *a2)
{
  float fVar1;
  float fVar2;
  bool bVar3;
  void *extraout_x1;
  float fVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  fVar6 = dirToTarget.y;
  fVar1 = dirToTarget.x;
  if ((bRam0000000008651af6 & 1) == 0) {
    bRam0000000008651af6 = 1;
    a2 = extraout_x1;
  }
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  if (self->_cachedDirections == NULL) {
    throw_null(0,a2);
  }
  List_Vector2___GetEnumerator(self->_cachedDirections,_MI_List_Vector2__GetEnumerator__);
  do {
    bVar3 = Enumerator_Vector2___MoveNext((int)&uStack_98,_MI_Enumerator_Vector2__MoveNext__);
    if (!bVar3) break;
    fVar2 = (float)uStack_88;
    fVar8 = uStack_88._4_4_;
    if (cRam000000000862f2a5 == '\0') {
      cRam000000000862f2a5 = '\x01';
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar7 = 0.0;
    fVar4 = SQRT((fVar1 * fVar1 + fVar6 * fVar6) * (fVar2 * fVar2 + fVar8 * fVar8));
    if (1e-15 <= fVar4) {
      fVar4 = (fVar1 * fVar2 + fVar6 * fVar8) / fVar4;
      fVar2 = 1.0;
      if (fVar4 <= 1.0) {
        fVar2 = fVar4;
      }
      fVar8 = -1.0;
      if (-1.0 <= fVar4) {
        fVar8 = fVar2;
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      dVar5 = (double)func_0x07bc5d00((double)fVar8);
      fVar7 = (float)dVar5 * 57.29578;
    }
  } while (self->_minimumTargetAngleDifference <= fVar7);
  Enumerator_Vector2___Dispose((int)&uStack_98,_MI_Enumerator_Vector2__Dispose__);
  return bVar3;
}
//@@ 07b40288 Wilson.Objects.Weapons.UskavarWeapon$$TryGetRandomBranchTargetPos
bool UskavarWeapon__TryGetRandomBranchTargetPos
               (UskavarWeapon *self,UnityEngine_Vector2 origin,
               UnityEngine_Vector2 *newTargetPos,void *a3)
{
  uint uVar1;
  long lVar2;
  bool bVar3;
  List_UnityEngine_Vector2 *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a2;
  void *a2_00;
  Array_UnityEngine_Vector2 *pAVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector2 UVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  UnityEngine_Vector3 UVar13;
  UnityEngine_Vector2 UVar14;
  UnityEngine_Vector2 item;
  UnityEngine_Quaternion rotation;
  UVar14 = Random__get_insideUnitCircle(NULL);
  fVar11 = UVar14.y;
  fVar7 = UVar14.x;
  a2 = extraout_x1;
  if (cRam000000000862ef6c == '\0') {
    cRam000000000862ef6c = '\x01';
    a2 = extraout_x1_00;
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    a2 = extraout_x1_01;
  }
  fVar10 = SQRT(fVar7 * fVar7 + fVar11 * fVar11);
  if (fVar10 <= 1e-05) {
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
      a2 = extraout_x1_02;
    }
    fVar7 = **(float **)(_Vector2_TypeInfo + 0xb8);
    fVar11 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
  }
  else {
    fVar7 = fVar7 / fVar10;
    fVar11 = fVar11 / fVar10;
  }
  UVar14.y = fVar11;
  UVar14.x = fVar7;
  bVar3 = UskavarWeapon__IsTooCloseToPreviousTargetDir(self,UVar14,a2);
  if (!bVar3) {
    fVar8 = self->_branchBaseTargetRange;
    fVar10 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
    fVar8 = fVar8 * fVar10;
    newTargetPos->x = origin.x + fVar7 * fVar8;
    newTargetPos->y = origin.y + fVar11 * fVar8;
    lVar2 = _MI_List_Vector2__Add__;
    self_00 = self->_cachedDirections;
    if (self_00 != NULL) {
      pAVar4 = self_00->_items;
      self_00->_version = self_00->_version + 1;
joined_r0x07b404e0:
      if (pAVar4 != NULL) {
        uVar1 = self_00->_size;
        if (uVar1 < (uint)pAVar4->length) {
          self_00->_size = uVar1 + 1;
          pAVar4->items[(int)uVar1].x = fVar7;
          pAVar4->items[(int)uVar1].y = fVar11;
          return true;
        }
        item.y = fVar11;
        item.x = fVar7;
        List_Vector2___AddWithResize
                  (self_00,item,*(void **)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x70));
        return true;
      }
    }
LAB_07b4063c:
    throw_null();
  }
  fVar10 = self->_minimumTargetAngleDifference;
  if (cRam000000000862ed91 == '\0') {
    cRam000000000862ed91 = '\x01';
  }
  fVar10 = 360.0 / fVar10;
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar8 = Random__get_value(NULL);
  if (((float)(int)fVar10 != INFINITY) && (iVar5 = (int)fVar10, 0 < iVar5)) {
    iVar6 = 0;
    do {
      fVar10 = self->_minimumTargetAngleDifference;
      if (cRam000000000862ed11 == '\0') {
        cRam000000000862ed11 = '\x01';
      }
      if (fVar8 <= 0.5) {
        fVar10 = -fVar10;
      }
      rotation = Quaternion__AngleAxis
                           (fVar10,*(UnityEngine_Vector3 *)
                                    (*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48),NULL);
      UVar13.y = fVar11;
      UVar13.x = fVar7;
      UVar13.z = 0.0;
      UVar13 = Quaternion__op_Multiply(rotation,UVar13,NULL);
      fVar11 = UVar13.y;
      fVar7 = UVar13.x;
      bVar3 = UskavarWeapon__IsTooCloseToPreviousTargetDir(self,UVar13._0_8_,a2_00);
      if (!bVar3) {
        if (cRam000000000862ef6c == '\0') {
          cRam000000000862ef6c = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        fVar10 = SQRT(fVar7 * fVar7 + fVar11 * fVar11);
        if (fVar10 <= 1e-05) {
          if (cRam000000000862ef70 == '\0') {
            cRam000000000862ef70 = '\x01';
          }
          uVar12 = **(undefined8 **)(_Vector2_TypeInfo + 0xb8);
        }
        else {
          uVar12 = CONCAT44(fVar11 / fVar10,fVar7 / fVar10);
        }
        fVar8 = self->_branchBaseTargetRange;
        fVar10 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
        fVar8 = fVar8 * fVar10;
        UVar9.x = origin.x + (float)uVar12 * fVar8;
        UVar9.y = origin.y + (float)((ulong)uVar12 >> 0x20) * fVar8;
        *newTargetPos = UVar9;
        lVar2 = _MI_List_Vector2__Add__;
        self_00 = self->_cachedDirections;
        if (self_00 == NULL) goto LAB_07b4063c;
        pAVar4 = self_00->_items;
        self_00->_version = self_00->_version + 1;
        goto joined_r0x07b404e0;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  newTargetPos->x = 0.0;
  newTargetPos->y = 0.0;
  return false;
}
//@@ 07b40b58 Wilson.Objects.Weapons.UskavarWeapon$$SpawnCrackProjectile
void UskavarWeapon__SpawnCrackProjectile
               (UskavarWeapon *self,UnityEngine_Vector2 pos,
               float lerpProgress,int crackIndex,void *a4)
{
  bool bVar1;
  UskavarCrackProjectile *self_00;
  self_00 = (UskavarCrackProjectile *)
            (*self->klass->vt_FireOneProjectile)
                      (pos.x,pos.y,self,crackIndex,0,self->_crackPool,
                       self->klass->mi_FireOneProjectile);
  if (self_00 != NULL) {
    if ((byte)UskavarCrackProjectile_TypeInfo->field_0x130 <= (byte)self_00->klass->field_0x130) {
      if (*(UskavarCrackProjectile_c **)
           (*(long *)&self_00->klass->field_0xc8 +
            (ulong)(byte)UskavarCrackProjectile_TypeInfo->field_0x130 * 8 + -8) !=
          UskavarCrackProjectile_TypeInfo) {
        self_00 = NULL;
      }
      goto LAB_07b40c18;
    }
  }
  self_00 = NULL;
LAB_07b40c18:
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)self_00,NULL,NULL)
  ;
  if (!bVar1) {
    return;
  }
  if (self_00 == NULL) {
    throw_null();
  }
  UskavarCrackProjectile__SetScaleModifier
            (self_00,1.0 - self->_branchTaperScaleModifier * lerpProgress,NULL);
  return;
}
//@@ 07b40900 Wilson.Objects.Weapons.UskavarWeapon$$GetMaxCrackTargetRange
float UskavarWeapon__GetMaxCrackTargetRange(UskavarWeapon *self,void *a1)
{
  float fVar1;
  float fVar2;
  fVar2 = self->_branchBaseTargetRange;
  fVar1 = (float)(*self->klass->vt_PArea)(self,self->klass->mi_PArea);
  return fVar2 * fVar1;
}
//@@ 07b40640 Wilson.Objects.Weapons.UskavarWeapon$$GetRandomBranchCurve
UnityEngine_AnimationCurve *
UskavarWeapon__GetRandomBranchCurve(UskavarWeapon *self,void *a1)
{
  int iVar1;
  UnityEngine_AnimationCurve *pUVar2;
  if (self->_pathOffsetCurves != NULL) {
    iVar1 = self->_pathOffsetCurves->_size;
    if (iVar1 == 0) {
      return NULL;
    }
    iVar1 = Random__Range(0,iVar1,NULL);
    if (self->_pathOffsetCurves != NULL) {
      pUVar2 = List_object___get_Item
                         (self->_pathOffsetCurves,iVar1,_MI_List_AnimationCurve__get_Item__);
      return pUVar2;
    }
  }
  throw_null();
}
//@@ 07b3fae8 Wilson.Objects.Weapons.UskavarWeapon$$GetBranchAmount
int UskavarWeapon__GetBranchAmount(UskavarWeapon *self,void *a1)
{
  int iVar1;
  int iVar2;
  CharacterController *pVVar3;
  float fVar4;
  pVVar3 = self->Owner;
  if (pVVar3 != NULL) {
    iVar2 = self->_startingBranchesAmount;
    fVar4 = (float)(*pVVar3->klass->vt_PAmount)(pVVar3,pVVar3->klass->mi_PAmount);
    iVar1 = -0x80000000;
    if (fVar4 != INFINITY) {
      iVar1 = (int)fVar4;
    }
    iVar1 = iVar1 + iVar2;
    iVar2 = iVar1;
    if (self->_maxBranchesAmount <= iVar1) {
      iVar2 = self->_maxBranchesAmount;
    }
    if (iVar1 < 1) {
      iVar2 = 1;
    }
    return iVar2;
  }
  throw_null();
}
//@@ 07b40c84 Wilson.Objects.Weapons.UskavarWeapon$$OnBulletOverlapsEnemy
bool UskavarWeapon__OnBulletOverlapsEnemy
               (UskavarWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  EnemyController *target;
  long *plVar3;
  void *a2;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_07b40d30;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b40d30:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (target = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       target != NULL)) {
      if (target->IsDead != false) {
        return false;
      }
      if (second != NULL) {
        lVar4 = *(long *)second;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 != 0) {
          piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
              goto LAB_07b40db4;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b40db4:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar3 != NULL)) {
          a2 = *(void **)(*plVar3 + 0x3a0);
          uVar5 = (**(code **)(*plVar3 + 0x398))(plVar3,target);
          if ((uVar5 & 1) == 0) {
            a2 = self->klass->mi_DealDamage;
            (*self->klass->vt_DealDamage)(self,target);
          }
          if (target->IsDead == false) {
            return false;
          }
          self->_enemiesKilledTracker = self->_enemiesKilledTracker + 1;
          UskavarWeapon__CheckTriggerHeal(self,target,a2);
          return false;
        }
      }
    }
  }
  throw_null();
}
//@@ 07b40f78 Wilson.Objects.Weapons.UskavarWeapon$$OnTrailOverlapsEnemy
bool UskavarWeapon__OnTrailOverlapsEnemy
               (UskavarWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *self_00;
  EnemyController *enemy;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  if (first != NULL) {
    lVar3 = *(long *)first;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
          goto LAB_07b41024;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    second = &UNK_00000003;
    puVar2 = (undefined8 *)func_0x036c1bd8(first);
LAB_07b41024:
    self_00 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if ((self_00 != NULL) &&
       (enemy = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyController___),
       enemy != NULL)) {
      if (enemy->IsDead == false) {
        bVar1 = UskavarWeapon__HasTrailHitEnemy(self,enemy,second);
        if (!bVar1) {
          if (self->Owner == NULL)
          goto LAB_07b4110c;
          fVar6 = CharacterController__PPowerFinal(self->Owner,NULL);
          if (self->_trailData == NULL)
          goto LAB_07b4110c;
          fVar8 = self->_trailData->power;
          fVar9 = self->_trailPowerBonus;
          fVar7 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
          Weapon__DealDamage((Weapon *)self,enemy,
                             fVar6 * (fVar8 + fVar9) * fVar7,NULL);
          if (self->_trailHitEnemies == NULL) goto LAB_07b4110c;
          second = _MI_HashSet_IDamageable__Add__;
          HashSet_object___Add(self->_trailHitEnemies,enemy,_MI_HashSet_IDamageable__Add__);
        }
        if (enemy->IsDead != false) {
          self->_enemiesKilledTracker = self->_enemiesKilledTracker + 1;
          UskavarWeapon__CheckTriggerHeal(self,enemy,second);
        }
      }
      return false;
    }
  }
LAB_07b4110c:
  throw_null();
}
//@@ 07b41168 Wilson.Objects.Weapons.UskavarWeapon$$OnCrackOverlapsEnemy
bool UskavarWeapon__OnCrackOverlapsEnemy
               (UskavarWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  bool bVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject *self_00;
  EnemyController *enemy;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  if (first != NULL) {
    lVar3 = *(long *)first;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
          goto LAB_07b41214;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    second = &UNK_00000003;
    puVar2 = (undefined8 *)func_0x036c1bd8(first);
LAB_07b41214:
    self_00 = (UnityEngine_GameObject *)(*(code *)*puVar2)(first,puVar2[1]);
    if ((self_00 != NULL) &&
       (enemy = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyController___),
       enemy != NULL)) {
      if (enemy->IsDead == false) {
        bVar1 = UskavarWeapon__HasCrackHitEnemy(self,enemy,second);
        if (!bVar1) {
          if (self->Owner == NULL)
          goto LAB_07b412fc;
          fVar6 = CharacterController__PPowerFinal(self->Owner,NULL);
          if (self->_crackData == NULL)
          goto LAB_07b412fc;
          fVar8 = self->_crackData->power;
          fVar9 = self->_crackPowerBonus;
          fVar7 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
          Weapon__DealDamage((Weapon *)self,enemy,
                             fVar6 * (fVar8 + fVar9) * fVar7,NULL);
          if (self->_crackHitEnemies == NULL) goto LAB_07b412fc;
          second = _MI_HashSet_IDamageable__Add__;
          HashSet_object___Add(self->_crackHitEnemies,enemy,_MI_HashSet_IDamageable__Add__);
        }
        if (enemy->IsDead != false) {
          self->_enemiesKilledTracker = self->_enemiesKilledTracker + 1;
          UskavarWeapon__CheckTriggerHeal(self,enemy,second);
        }
      }
      return false;
    }
  }
LAB_07b412fc:
  throw_null();
}
//@@ 07b41358 Wilson.Objects.Weapons.UskavarWeapon$$OnImpactOverlapsEnemy
bool UskavarWeapon__OnImpactOverlapsEnemy
               (UskavarWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  undefined8 *puVar1;
  UnityEngine_GameObject *pUVar2;
  EnemyController *other;
  long *plVar3;
  void *a2;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  if (first != NULL) {
    lVar4 = *(long *)first;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_07b4140c;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar1 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b4140c:
    pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(first,puVar1[1]);
    if ((pUVar2 != NULL) &&
       (other = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_EnemyController___),
       other != NULL)) {
      if (other->IsDead != false) {
        return false;
      }
      if (second != NULL) {
        lVar4 = *(long *)second;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 != 0) {
          piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == _ArcadeColliderType_TypeInfo) {
              puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
              goto LAB_07b41490;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar1 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b41490:
        pUVar2 = (UnityEngine_GameObject *)(*(code *)*puVar1)(second,puVar1[1]);
        if ((pUVar2 != NULL) &&
           (plVar3 = GameObject__GetComponent_object_(pUVar2,_MI_GetComponent_Projectile___),
           plVar3 != NULL)) {
          a2 = *(void **)(*plVar3 + 0x3a0);
          uVar5 = (**(code **)(*plVar3 + 0x398))(plVar3,other);
          if ((uVar5 & 1) != 0) {
LAB_07b41520:
            if (other->IsDead == false) {
              return false;
            }
            self->_enemiesKilledTracker = self->_enemiesKilledTracker + 1;
            UskavarWeapon__CheckTriggerHeal(self,other,a2);
            return false;
          }
          if (self->Owner != NULL) {
            fVar7 = CharacterController__PPowerFinal(self->Owner,NULL);
            if (self->_impactData != NULL) {
              fVar9 = self->_impactData->power;
              fVar10 = self->_impactPowerBonus;
              fVar8 = (float)(*self->klass->vt_CalcCritMul)(self,self->klass->mi_CalcCritMul);
              a2 = NULL;
              Weapon__DealDamage((Weapon *)self,other,
                                 fVar7 * (fVar9 + fVar10) * fVar8,NULL);
              goto LAB_07b41520;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b41560 Wilson.Objects.Weapons.UskavarWeapon$$OnBulletOverlapsDestructible
bool UskavarWeapon__OnBulletOverlapsDestructible
               (UskavarWeapon *self,CallbackContext *context,void *second,
               void *first,void *a4)
{
  int iVar1;
  byte bVar2;
  undefined8 *puVar3;
  UnityEngine_GameObject *pUVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  WeaponData *pVVar8;
  ulong uVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  if (second != NULL) {
    lVar7 = *(long *)second;
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
          puVar3 = (undefined8 *)(lVar7 + (long)(*piVar10 + 3) * 0x10 + 0x138);
          goto LAB_07b41640;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar3 = (undefined8 *)func_0x036c1bd8(second,_ArcadeColliderType_TypeInfo,3);
LAB_07b41640:
    pUVar4 = (UnityEngine_GameObject *)(*(code *)*puVar3)(second,puVar3[1]);
    if ((pUVar4 != NULL) &&
       (plVar5 = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_Projectile___),
       first != NULL)) {
      lVar7 = *(long *)first;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == _ArcadeColliderType_TypeInfo) {
            puVar3 = (undefined8 *)(lVar7 + (long)(*piVar10 + 3) * 0x10 + 0x138);
            goto LAB_07b416b8;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(first,_ArcadeColliderType_TypeInfo,3);
LAB_07b416b8:
      pUVar4 = (UnityEngine_GameObject *)(*(code *)*puVar3)(first,puVar3[1]);
      if ((pUVar4 != NULL) &&
         (plVar6 = GameObject__GetComponent_object_(pUVar4,_MI_GetComponent_IDamageable___),
         plVar5 != NULL)) {
        uVar9 = (**(code **)(*plVar5 + 0x398))(plVar5,plVar6,*(undefined8 *)(*plVar5 + 0x3a0));
        if ((uVar9 & 1) != 0) {
          return false;
        }
        lVar7 = *plVar5;
        bVar2 = *(byte *)(lVar7 + 0x130);
        if ((bVar2 < (byte)UskavarImpactProjectile_TypeInfo->field_0x130) ||
           (*(UskavarImpactProjectile_c **)
             (*(long *)(lVar7 + 200) +
              (ulong)(byte)UskavarImpactProjectile_TypeInfo->field_0x130 * 8 + -8) !=
            UskavarImpactProjectile_TypeInfo)) {
          if ((bVar2 < (byte)UskavarCrackProjectile_TypeInfo->field_0x130) ||
             (*(UskavarCrackProjectile_c **)
               (*(long *)(lVar7 + 200) +
                (ulong)(byte)UskavarCrackProjectile_TypeInfo->field_0x130 * 8 + -8) !=
              UskavarCrackProjectile_TypeInfo)) {
            if ((bVar2 < (byte)UskavarTrailProjectile_TypeInfo->field_0x130) ||
               (*(UskavarTrailProjectile_c **)
                 (*(long *)(lVar7 + 200) +
                  (ulong)(byte)UskavarTrailProjectile_TypeInfo->field_0x130 * 8 + -8) !=
                UskavarTrailProjectile_TypeInfo)) {
              pVVar8 = self->_currentWeaponData;
            }
            else {
              pVVar8 = self->_trailData;
            }
          }
          else {
            pVVar8 = self->_crackData;
          }
        }
        else {
          pVVar8 = self->_impactData;
        }
        if ((pVVar8 != NULL) &&
           (self->Owner != NULL)) {
          fVar12 = pVVar8->power;
          fVar11 = CharacterController__PPowerFinal(self->Owner,NULL);
          if ((self->_currentWeaponData != NULL) &&
             (plVar6 != NULL)) {
            lVar7 = *plVar6;
            iVar1 = self->_currentWeaponData->bulletType;
            uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar9 != 0) {
              piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == _IDamageable_TypeInfo) {
                  puVar3 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
                  goto LAB_07b41830;
                }
                uVar9 = uVar9 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar9 != 0);
            }
            puVar3 = (undefined8 *)func_0x036c1bd8(plVar6,_IDamageable_TypeInfo,0);
LAB_07b41830:
            (*(code *)*puVar3)(fVar12 * fVar11,0,plVar6,0,iVar1,1,0,puVar3[1]);
            return false;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07b41110 Wilson.Objects.Weapons.UskavarWeapon$$HasTrailHitEnemy
bool UskavarWeapon__HasTrailHitEnemy
               (UskavarWeapon *self,
               EnemyController *enemy,void *a2)
{
  bool bVar1;
  if (self->_trailHitEnemies != NULL) {
    bVar1 = HashSet_object___Contains
                      (self->_trailHitEnemies,enemy,_MI_HashSet_IDamageable__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 07b41300 Wilson.Objects.Weapons.UskavarWeapon$$HasCrackHitEnemy
bool UskavarWeapon__HasCrackHitEnemy
               (UskavarWeapon *self,
               EnemyController *enemy,void *a2)
{
  bool bVar1;
  if (self->_crackHitEnemies != NULL) {
    bVar1 = HashSet_object___Contains
                      (self->_crackHitEnemies,enemy,_MI_HashSet_IDamageable__Contains__);
    return bVar1;
  }
  throw_null();
}
//@@ 07b40e40 Wilson.Objects.Weapons.UskavarWeapon$$CheckTriggerHeal
void UskavarWeapon__CheckTriggerHeal
               (UskavarWeapon *self,
               EnemyController *target,void *a2)
{
  int iVar1;
  GameManager *self_00;
  int iVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 UVar5;
  UnityEngine_Vector2 pos;
  if (self->_enemiesKilledPerHeal <= self->_enemiesKilledTracker) {
    iVar1 = self->_currentHealAmount;
    self->_enemiesKilledTracker = 0;
    if (0 < iVar1) {
      iVar2 = 0;
      do {
        if (iVar1 == 1) {
          if (cRam000000000862ef70 == '\0') {
            cRam000000000862ef70 = '\x01';
          }
          fVar3 = **(float **)(_Vector2_TypeInfo + 0xb8);
          fVar4 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
        }
        else {
          UVar5 = Random__get_insideUnitCircle(NULL);
          fVar3 = UVar5.x * self->_healPlacementOffsetModifier;
          fVar4 = UVar5.y * self->_healPlacementOffsetModifier;
        }
        if (target == NULL) {
LAB_07b40f74:
          throw_null();
        }
        self_00 = GM_TypeInfo->statics->Core;
        UVar5 = EnemyController__get_CurrentPos(target,NULL);
        if (self_00 == NULL) goto LAB_07b40f74;
        pos.y = fVar4 + UVar5.y;
        pos.x = fVar3 + UVar5.x;
        GameManager__MakePickup(self_00,pos,0x12,0,0.0,0,true,0,NULL);
        iVar1 = self->_currentHealAmount;
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
  }
  return;
}
//@@ 07b41870 Wilson.Objects.Weapons.UskavarWeapon$$.ctor
void UskavarWeapon___ctor(UskavarWeapon *self,void *a1)
{
  undefined8 uVar1;
  List_UskavarWeapon_UskavarLevelUpData *self_00;
  List_UnityEngine_AnimationCurve *self_01;
  List_UskavarWeapon_CrackBranch *self_02;
  List_VampireSurvivors_Objects_Characters_EnemyController *self_03;
  List_UnityEngine_Vector2 *self_04;
  void *pvVar2;
  void *extraout_x1;
  if ((bRam0000000008651b02 & 1) == 0) {
    bRam0000000008651b02 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_UskavarWeapon_UskavarLevelUpData__TypeInfo;
  self->_maxSwingSpeed = 2.0;
  self->_maxHammerAmount = 10;
  self->_baseHealingAmount = 1;
  self->_enemiesKilledPerHeal = 0x32;
  self->_healPlacementOffsetModifier = 0.1;
  self_00 = (List_UskavarWeapon_UskavarLevelUpData *)object_new(uVar1,a1);
  List_UskavarWeapon_UskavarLevelUpData____ctor
            (self_00,_MI_List_UskavarWeapon_UskavarLevelUpData___ctor__);
  self->_additionalLevelUpConfig = self_00;
  uVar1 = _List_AnimationCurve__TypeInfo;
  self->_maxBranchesAmount = 6;
  self->_branchTaperScaleModifier = 0.5;
  self->_trailColliderRadiusBase = 32.0;
  self->_spawnTrailProjectileMinDist = 0.5;
  self->_minimumTargetAngleDifference = 25.0;
  self_01 = (List_UnityEngine_AnimationCurve *)object_new(uVar1);
  List_object____ctor(self_01,_MI_List_AnimationCurve___ctor__);
  self->_pathOffsetCurves = self_01;
  uVar1 = _List_UskavarWeapon_CrackBranch__TypeInfo;
  self->_pathOffsetModifierMin = 0.9;
  self->_pathOffsetModifierMax = 1.1;
  self_02 = (List_UskavarWeapon_CrackBranch *)object_new(uVar1);
  List_object____ctor(self_02,_MI_List_UskavarWeapon_CrackBranch___ctor__);
  self->_activeCrackBranches = self_02;
  self_03 = (List_VampireSurvivors_Objects_Characters_EnemyController *)
            object_new(_List_EnemyController__TypeInfo);
  List_object____ctor(self_03,_MI_List_EnemyController___ctor__);
  self->_validTargets = self_03;
  self_04 = (List_UnityEngine_Vector2 *)object_new(_List_Vector2__TypeInfo);
  List_Vector2____ctor(self_04,_MI_List_Vector2___ctor__);
  self->_cachedDirections = self_04;
  pvVar2 = (void *)object_new(_HashSet_IDamageable__TypeInfo);
  HashSet_object____ctor(pvVar2,_MI_HashSet_IDamageable___ctor__);
  self->_trailHitEnemies = pvVar2;
  pvVar2 = (void *)object_new(_HashSet_IDamageable__TypeInfo);
  HashSet_object____ctor(pvVar2,_MI_HashSet_IDamageable___ctor__);
  self->_crackHitEnemies = pvVar2;
  if (*(int *)&Weapon_TypeInfo->field_0xe4 == 0) {
  }
  Weapon___ctor((Weapon *)self,NULL);
  return;
}
//@@ 07b41b28 Wilson.Objects.Weapons.UskavarWeapon$$<InitWeapon>b__78_0
void UskavarWeapon___InitWeapon_b__78_0(UskavarWeapon *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651b03 & 1) == 0) {
    bRam0000000008651b03 = 1;
    a1 = extraout_x1;
  }
  if (self->_trailHitEnemies != NULL) {
    HashSet_object___Clear(self->_trailHitEnemies,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 07b41b78 Wilson.Objects.Weapons.UskavarWeapon$$<InitWeapon>b__78_1
void UskavarWeapon___InitWeapon_b__78_1(UskavarWeapon *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651b04 & 1) == 0) {
    bRam0000000008651b04 = 1;
    a1 = extraout_x1;
  }
  if (self->_crackHitEnemies != NULL) {
    HashSet_object___Clear(self->_crackHitEnemies,_MI_HashSet_IDamageable__Clear__);
    return;
  }
  throw_null(0,a1);
}
//@@ 07b53388 Wilson.Objects.Projectiles.EnchantedGloveProjectile$$InitProjectile
void EnchantedGloveProjectile__InitProjectile
               (EnchantedGloveProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  TwinTailedCatProjectile__InitProjectile
            ((TwinTailedCatProjectile *)self,pool,weapon,index,
             NULL);
  if (weapon != NULL) {
    if (((byte)EnchantedGlove_TypeInfo->field_0x130 <= (byte)weapon->klass->field_0x130) &&
       (*(EnchantedGlove_c **)
         (*(long *)&weapon->klass->field_0xc8 +
          (ulong)(byte)EnchantedGlove_TypeInfo->field_0x130 * 8 + -8) == EnchantedGlove_TypeInfo)) {
      self->trueWeapon = (EnchantedGlove *)weapon;
      return;
    }
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(_STR__EnchantedGloveProjectile__InitProjectil,NULL);
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 07b53494 Wilson.Objects.Projectiles.EnchantedGloveProjectile$$Despawn
void EnchantedGloveProjectile__Despawn
               (EnchantedGloveProjectile *self,void *a1)
{
  undefined8 uVar1;
  bool bVar2;
  System_Delegate *pSVar3;
  void *pvVar4;
  Pickup *pVVar5;
  System_Delegate *source;
  TwinTailedCatProjectile__Despawn
            ((TwinTailedCatProjectile *)self,NULL);
  if (self->subscribedToPickupCallback != false) {
    pVVar5 = self->retrieveTarget;
    self->subscribedToPickupCallback = false;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar5,NULL,NULL);
    if (bVar2) {
      pVVar5 = self->retrieveTarget;
      if (pVVar5 == NULL) {
        throw_null();
      }
      source = pVVar5->PickupCallback;
      pSVar3 = (System_Delegate *)object_new(_Action_Pickup__TypeInfo);
      Action_object____ctor(pSVar3,self,(int)_MI_Pickup_PickupCallback__,NULL);
      pSVar3 = Delegate__Remove(source,pSVar3,NULL);
      uVar1 = _Action_Pickup__TypeInfo;
      if (pSVar3 == NULL) {
        pvVar4 = NULL;
      }
      else {
        pvVar4 = (void *)func_0x03688228(pSVar3,_Action_Pickup__TypeInfo);
        if (pvVar4 == NULL) {
          throw_cast(pSVar3,uVar1);
        }
      }
      pVVar5->PickupCallback = pvVar4;
      return;
    }
  }
  return;
}
//@@ 07b535c4 Wilson.Objects.Projectiles.EnchantedGloveProjectile$$HandleReturnState
void EnchantedGloveProjectile__HandleReturnState
               (EnchantedGloveProjectile *self,void *a1)
{
  undefined8 uVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  System_Delegate *pSVar4;
  void *pvVar5;
  void *extraout_x1;
  ArcadeTransform *pAVar6;
  Pickup *pVVar7;
  System_Delegate *a;
  CharacterController *self_00;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3 UVar13;
  UnityEngine_Vector3 UVar14;
  Unity_Mathematics_float2 UVar15;
  Unity_Mathematics_float2 UVar16;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar17;
  if ((bRam0000000008651b91 & 1) == 0) {
    bRam0000000008651b91 = 1;
    a1 = extraout_x1;
  }
  pVVar7 = self->retrieveTarget;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar7,NULL,NULL);
  if (!bVar2) {
    if (self->retrieveTarget != NULL) {
      bVar2 = PhaserGameObject__get_active((PhaserGameObject *)self->retrieveTarget,NULL);
      if (!bVar2) goto LAB_07b538f8;
      if (self->retrieveTarget != NULL) {
        pUVar3 = Component__get_transform((UnityEngine_Component *)self->retrieveTarget,NULL)
        ;
        UVar13._0_8_ = TwinTailedCatProjectile__get_RetrieveItemPosition
                                 ((TwinTailedCatProjectile *)self,
                                  NULL);
        if (pUVar3 != NULL) {
          UVar13.z = 0.0;
          Transform__set_position(pUVar3,UVar13,NULL);
          if (self->subscribedToPickupCallback == false) {
            pVVar7 = self->retrieveTarget;
            if (pVVar7 == NULL) goto LAB_07b53934;
            a = pVVar7->PickupCallback;
            pSVar4 = (System_Delegate *)object_new(_Action_Pickup__TypeInfo);
            Action_object____ctor(pSVar4,self,(int)_MI_Pickup_PickupCallback__,NULL);
            pSVar4 = Delegate__Combine(a,pSVar4,NULL);
            uVar1 = _Action_Pickup__TypeInfo;
            if (pSVar4 == NULL) {
              pvVar5 = NULL;
            }
            else {
              pvVar5 = (void *)func_0x03688228(pSVar4,_Action_Pickup__TypeInfo);
              if (pvVar5 == NULL) {
                throw_cast(pSVar4,uVar1);
              }
            }
            pVVar7->PickupCallback = pvVar5;
            self->subscribedToPickupCallback = true;
          }
          self_00 = self->owner;
          if ((self_00 != NULL) &&
             (pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL),
             pUVar3 != NULL)) {
            UVar13 = Transform__get_position(pUVar3,NULL);
            UVar15 = float2__op_Implicit(UVar13._0_8_,NULL);
            if (self_00->body != NULL) {
              pAVar6 = self_00->body->_transform;
              if (pAVar6 == NULL) goto LAB_07b53934;
              (pAVar6->position).x = UVar15.x;
              (pAVar6->position).y = UVar15.y;
            }
            pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
            if (pUVar3 != NULL) {
              UVar13 = Transform__get_position(pUVar3,NULL);
              UVar16 = float2__op_Implicit(UVar13._0_8_,NULL);
              if (self->body != NULL) {
                pAVar6 = self->body->_transform;
                if (pAVar6 == NULL) goto LAB_07b53934;
                pAVar6->position = UVar16;
              }
              v.x = UVar15.x - UVar16.x;
              v.y = UVar15.y - UVar16.y;
              UVar17 = VectorUtils__ToVector2(v,NULL);
              fVar12 = UVar17.y;
              fVar11 = UVar17.x;
              if (cRam000000000862ef6c == '\0') {
                cRam000000000862ef6c = '\x01';
              }
              if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
              }
              fVar8 = SQRT(fVar11 * fVar11 + fVar12 * fVar12);
              if (fVar8 <= 1e-05) {
                if (cRam000000000862ef70 == '\0') {
                  cRam000000000862ef70 = '\x01';
                }
                fVar11 = **(float **)(_Vector2_TypeInfo + 0xb8);
                fVar12 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
              }
              else {
                fVar11 = fVar11 / fVar8;
                fVar12 = fVar12 / fVar8;
              }
              fVar8 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                       (self,self->klass->mi_get_ProjectileSpeed);
              UVar17.y = fVar12 * fVar8;
              UVar17.x = fVar11 * fVar8;
              TwinTailedCatProjectile__SetVelocityAndFlip
                        ((TwinTailedCatProjectile *)self,UVar17,
                         NULL);
              if ((self->owner != NULL) &&
                 (pUVar3 = Component__get_transform
                                     ((UnityEngine_Component *)self->owner,NULL),
                 pUVar3 != NULL)) {
                UVar13 = Transform__get_position(pUVar3,NULL);
                pUVar3 = Component__get_transform((UnityEngine_Component *)self,NULL);
                if (pUVar3 != NULL) {
                  UVar14 = Transform__get_position(pUVar3,NULL);
                  fVar11 = UVar13.x - UVar14.x;
                  fVar9 = UVar13.y - UVar14.y;
                  fVar10 = UVar13.z - UVar14.z;
                  fVar12 = TwinTailedCatProjectile__get_MagnetRadius
                                     ((TwinTailedCatProjectile *)self,
                                      NULL);
                  fVar8 = TwinTailedCatProjectile__get_MagnetRadius
                                    ((TwinTailedCatProjectile *)self,
                                     NULL);
                  if (fVar12 * fVar8 < fVar10 * fVar10 + fVar11 * fVar11 + fVar9 * fVar9) {
                    return;
                  }
                  goto LAB_07b538f8;
                }
              }
            }
          }
        }
      }
    }
LAB_07b53934:
    throw_null();
  }
LAB_07b538f8:
  TwinTailedCatProjectile__ResetToIdle
            ((TwinTailedCatProjectile *)self,true,NULL);
  return;
}
//@@ 07b53938 Wilson.Objects.Projectiles.EnchantedGloveProjectile$$Pickup_PickupCallback
void EnchantedGloveProjectile__Pickup_PickupCallback
               (EnchantedGloveProjectile *self,
               Pickup *pickup,void *a2)
{
  undefined8 uVar1;
  bool bVar2;
  System_Delegate *pSVar3;
  void *pvVar4;
  NumberTypes_EggFloat *pVVar5;
  UnityEngine_Transform *self_00;
  ArcanaManager *self_01;
  long lVar6;
  EnchantedGlove *pWVar7;
  float *pfVar8;
  undefined8 *puVar9;
  GameManager *pVVar10;
  VampireSurvivors_EggManager *self_02;
  PlayerModifierStats *pVVar11;
  System_Delegate *source;
  CharacterController *pVVar12;
  NumberTypes_EggFloat **ppVVar13;
  CharacterController *x;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3 UVar16;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  System_String *pSStack_58;
  puVar9 = &uStack_160;
  uStack_60 = 0;
  pSStack_58 = NULL;
  if (pickup == NULL) goto LAB_07b54280;
  source = pickup->PickupCallback;
  pSVar3 = (System_Delegate *)object_new(_Action_Pickup__TypeInfo);
  Action_object____ctor(pSVar3,self,(int)_MI_Pickup_PickupCallback__,NULL);
  pSVar3 = Delegate__Remove(source,pSVar3,NULL);
  uVar1 = _Action_Pickup__TypeInfo;
  if (pSVar3 == NULL) {
    pvVar4 = NULL;
  }
  else {
    pvVar4 = (void *)func_0x03688228(pSVar3,_Action_Pickup__TypeInfo);
    if (pvVar4 == NULL) {
      throw_cast(pSVar3,uVar1);
    }
  }
  pickup->PickupCallback = pvVar4;
  pVVar12 = self->owner;
  self->subscribedToPickupCallback = false;
  if (pVVar12 == NULL) goto LAB_07b54280;
  if (pVVar12->_isDead != false) {
    return;
  }
  x = pickup->_targetPlayer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)pVVar12,NULL);
  if (bVar2) {
    return;
  }
  if (((byte)TreasureChest_TypeInfo->field_0x130 <= (byte)pickup->klass->field_0x130) &&
     (*(TreasureChest_c **)
       (*(long *)&pickup->klass->field_0xc8 + (ulong)(byte)TreasureChest_TypeInfo->field_0x130 * 8 +
       -8) == TreasureChest_TypeInfo)) {
    lVar6 = *(long *)((long)&pickup[1].klass + 4);
    if (lVar6 == 0) goto LAB_07b54280;
    if (*(char *)(lVar6 + 0x30) == '\0') {
      pVVar12 = self->owner;
      if (*(int *)(lVar6 + 0x18) < 2) {
        if (((pVVar12 == NULL) ||
            (pVVar12->_playerStats == NULL)) ||
           (self->trueWeapon == NULL)) goto LAB_07b54280;
        ppVVar13 = &pVVar12->_playerStats->Luck;
        pVVar5 = EggFloat__op_Addition(*ppVVar13,self->trueWeapon->DefaultStatBonus,NULL);
        *ppVVar13 = pVVar5;
        pWVar7 = self->trueWeapon;
        if (pWVar7 == NULL) goto LAB_07b54280;
        puVar9 = (undefined8 *)&STR__luck_;
      }
      else {
        if (((pVVar12 == NULL) ||
            (pVVar12->_playerStats == NULL)) ||
           (self->trueWeapon == NULL)) goto LAB_07b54280;
        ppVVar13 = &pVVar12->_playerStats->Growth;
        pVVar5 = EggFloat__op_Addition(*ppVVar13,self->trueWeapon->DefaultStatBonus,NULL);
        *ppVVar13 = pVVar5;
        pWVar7 = self->trueWeapon;
        if (pWVar7 == NULL) goto LAB_07b54280;
        puVar9 = (undefined8 *)&STR__growth_;
      }
    }
    else {
      if (((self->owner == NULL) ||
          (pVVar11 = self->owner->_playerStats,
          pVVar11 == NULL)) ||
         (self->trueWeapon == NULL)) goto LAB_07b54280;
      ppVVar13 = &pVVar11->Magnet;
      pVVar5 = EggFloat__op_Addition(*ppVVar13,self->trueWeapon->DefaultStatBonus,NULL);
      *ppVVar13 = pVVar5;
      pWVar7 = self->trueWeapon;
      if (pWVar7 == NULL) goto LAB_07b54280;
      puVar9 = (undefined8 *)&STR__magnet_;
    }
    pvVar4 = (void *)*puVar9;
    fVar14 = pWVar7->DefaultStatBonus;
    goto code_r0x07b54124;
  }
  switch(pickup->PickupType) {
  case 0x1454:
    pWVar7 = self->trueWeapon;
    if (pWVar7 == NULL) goto LAB_07b54280;
    pVVar12 = self->owner;
    fVar14 = pWVar7->AquaGhyranisPhialHealingTime;
    fVar15 = pWVar7->AquaGhyranisPhialHealth;
    if (*(int *)&HealingStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    func_0x06ea5f7c(&uStack_80,fVar14,fVar15,0);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    puVar9 = &uStack_a0;
    uStack_98 = uStack_78;
    uStack_a0 = uStack_80;
    uStack_88 = uStack_68;
    uStack_90 = uStack_70;
    break;
  case 0x1455:
  case 0x1456:
  case 0x1457:
  case 0x1458:
  case 0x1459:
  case 0x145a:
  case 0x145b:
  case 0x145c:
  case 0x145d:
  case 0x145e:
  case 0x1465:
  case 0x1466:
  case 0x1467:
  case 0x1468:
  case 0x1469:
  case 0x146a:
  case 0x146b:
  case 0x146f:
  case 0x1472:
    goto LAB_07b541b4;
  case 0x145f:
    pWVar7 = self->trueWeapon;
    if (pWVar7 == NULL) goto LAB_07b54280;
    pVVar12 = self->owner;
    fVar14 = pWVar7->DefaultStatusEffectDuration;
    if (*(int *)&FrenziedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    func_0x06ea57b4(&uStack_80,fVar14,0x3e4ccccd,0x3dcccccd,0x3e4ccccd,0);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    puVar9 = &uStack_e0;
    uStack_d8 = uStack_78;
    uStack_e0 = uStack_80;
    uStack_c8 = uStack_68;
    uStack_d0 = uStack_70;
    break;
  case 0x1460:
    pWVar7 = self->trueWeapon;
    if (pWVar7 == NULL) goto LAB_07b54280;
    pVVar12 = self->owner;
    fVar14 = pWVar7->DefaultStatusEffectDuration;
    if (*(int *)&BlessedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    func_0x06ea478c(&uStack_80,fVar14,0x3dcccccd,0);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    uStack_158 = uStack_78;
    uStack_160 = uStack_80;
    uStack_148 = uStack_68;
    uStack_150 = uStack_70;
    break;
  case 0x1461:
    pWVar7 = self->trueWeapon;
    if (pWVar7 == NULL) goto LAB_07b54280;
    pVVar12 = self->owner;
    fVar14 = pWVar7->DefaultStatusEffectDuration;
    if (*(int *)&BerserkStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    func_0x06ea4150(&uStack_80,fVar14,0x3f800000,0xbf000000,0);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    puVar9 = &uStack_120;
    uStack_118 = uStack_78;
    uStack_120 = uStack_80;
    uStack_108 = uStack_68;
    uStack_110 = uStack_70;
    break;
  case 0x1462:
    pWVar7 = self->trueWeapon;
    if (pWVar7 == NULL) goto LAB_07b54280;
    pVVar12 = self->owner;
    fVar14 = pWVar7->DefaultStatusEffectDuration;
    if (*(int *)&HastenedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    func_0x06ea5c20(&uStack_80,fVar14,0x3f800000,0);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    puVar9 = &uStack_100;
    uStack_f8 = uStack_78;
    uStack_100 = uStack_80;
    uStack_e8 = uStack_68;
    uStack_f0 = uStack_70;
    break;
  case 0x1463:
    if (((self->trueWeapon == NULL) ||
        (self->owner == NULL)) ||
       (pVVar11 = self->owner->_playerStats,
       pVVar11 == NULL)) goto LAB_07b54280;
    puVar9 = (undefined8 *)&STR__regen_;
    fVar14 = self->trueWeapon->DefaultStatBonus;
    ppVVar13 = &pVVar11->Regen;
    pVVar5 = *ppVVar13;
    goto code_r0x07b540b4;
  case 0x1464:
    pWVar7 = self->trueWeapon;
    if (pWVar7 == NULL) goto LAB_07b54280;
    pVVar12 = self->owner;
    fVar14 = pWVar7->DefaultStatusEffectDuration;
    if (*(int *)&WardedStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    func_0x06fb3198(&uStack_80,fVar14,0x3f000000,0);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    puVar9 = &uStack_140;
    uStack_138 = uStack_78;
    uStack_140 = uStack_80;
    uStack_128 = uStack_68;
    uStack_130 = uStack_70;
    break;
  case 0x146c:
    pWVar7 = self->trueWeapon;
    if (pWVar7 == NULL) goto LAB_07b54280;
    pVVar12 = self->owner;
    fVar14 = pWVar7->DefaultStatusEffectDuration;
    fVar15 = pWVar7->AquaGhyranisVesselHealth;
    if (*(int *)&HealingStatusEffect_TypeInfo->field_0xe4 == 0) {
    }
    func_0x06ea5f7c(&uStack_80,fVar14,fVar15,0);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    puVar9 = &uStack_c0;
    uStack_b8 = uStack_78;
    uStack_c0 = uStack_80;
    uStack_a8 = uStack_68;
    uStack_b0 = uStack_70;
    break;
  case 0x146d:
    if (((self->trueWeapon == NULL) ||
        (self->owner == NULL)) ||
       (pVVar11 = self->owner->_playerStats,
       pVVar11 == NULL)) goto LAB_07b54280;
    puVar9 = (undefined8 *)&STR__speed_;
    fVar14 = self->trueWeapon->DefaultStatBonus;
    ppVVar13 = &pVVar11->Speed;
    pVVar5 = *ppVVar13;
    goto code_r0x07b540b4;
  case 0x146e:
    if (((self->trueWeapon == NULL) ||
        (self->owner == NULL)) ||
       (pVVar11 = self->owner->_playerStats,
       pVVar11 == NULL)) goto LAB_07b54280;
    puVar9 = (undefined8 *)&STR__curse_;
    fVar14 = self->trueWeapon->DefaultStatBonus;
    ppVVar13 = &pVVar11->Curse;
    pVVar5 = *ppVVar13;
    goto code_r0x07b540b4;
  case 0x1470:
    if (((self->trueWeapon == NULL) ||
        (self->owner == NULL)) ||
       (pVVar11 = self->owner->_playerStats,
       pVVar11 == NULL)) goto LAB_07b54280;
    puVar9 = (undefined8 *)&STR__power_;
    fVar14 = self->trueWeapon->DefaultStatBonus;
    ppVVar13 = &pVVar11->Power;
    pVVar5 = *ppVVar13;
    goto code_r0x07b540b4;
  case 0x1471:
    if (((self->trueWeapon == NULL) ||
        (self->owner == NULL)) ||
       (pVVar11 = self->owner->_playerStats,
       pVVar11 == NULL)) goto LAB_07b54280;
    puVar9 = (undefined8 *)&STR__area_;
    fVar14 = self->trueWeapon->DefaultStatBonus;
    ppVVar13 = &pVVar11->Area;
    pVVar5 = *ppVVar13;
    goto code_r0x07b540b4;
  case 0x1473:
    if (((self->trueWeapon == NULL) ||
        (self->owner == NULL)) ||
       (pVVar11 = self->owner->_playerStats,
       pVVar11 == NULL)) goto LAB_07b54280;
    puVar9 = (undefined8 *)&STR__moveSpeed_;
    fVar14 = self->trueWeapon->MoveBonus;
    ppVVar13 = &pVVar11->MoveSpeed;
    pVVar5 = *ppVVar13;
    goto code_r0x07b540b4;
  case 0x1474:
    if (((self->trueWeapon == NULL) ||
        (self->owner == NULL)) ||
       (pVVar11 = self->owner->_playerStats,
       pVVar11 == NULL)) goto LAB_07b54280;
    puVar9 = (undefined8 *)&STR__greed_;
    fVar14 = self->trueWeapon->DefaultStatBonus;
    ppVVar13 = &pVVar11->Greed;
    pVVar5 = *ppVVar13;
code_r0x07b540b4:
    pvVar4 = (void *)*puVar9;
    pVVar5 = EggFloat__op_Addition(pVVar5,fVar14,NULL);
    *ppVVar13 = pVVar5;
code_r0x07b54124:
    if (fVar14 <= 0.0) {
      return;
    }
    KeyValuePair_object__float____ctor
              ((int)&uStack_60,pvVar4,fVar14,_MI_KeyValuePair_string__float___ctor__);
    pVVar10 = GM_TypeInfo->statics->Core;
    if ((pVVar10 != NULL) &&
       (self->_weapon != NULL)) {
      self_02 = pVVar10->_eggManager;
      pVVar12 = Equipment__get_OwnerPlayer
                          ((Equipment *)self->_weapon,NULL);
      if ((pVVar12 != NULL) &&
         ((self_00 = Component__get_transform((UnityEngine_Component *)pVVar12,NULL),
          self_00 != NULL &&
          (UVar16 = Transform__get_position(self_00,NULL),
          self_02 != NULL)))) {
        EggManager__ShowResultAt
                  (self_02,UVar16._0_8_,(int)uStack_60,-16.0,16.0,pSStack_58,_STR__WS_Items_);
        return;
      }
    }
LAB_07b54280:
    throw_null();
  default:
    if (pickup->PickupType == 5000) {
      if (3.0 <= pickup->Value) {
        pWVar7 = self->trueWeapon;
        if (10.0 <= pickup->Value) {
          if (pWVar7 == NULL) goto LAB_07b54280;
          pfVar8 = &pWVar7->RedGemHP;
        }
        else {
          if (pWVar7 == NULL) goto LAB_07b54280;
          pfVar8 = &pWVar7->GreenGemHP;
        }
      }
      else {
        if (self->trueWeapon == NULL) goto LAB_07b54280;
        pfVar8 = &self->trueWeapon->BlueGemHP;
      }
      pVVar10 = GM_TypeInfo->statics->Core;
      if ((pVVar10 != NULL) &&
         (self_01 = pVVar10->_arcanaManager,
         self_01 != NULL)) {
        pVVar12 = self->owner;
        if (self_01->_hasGlimmerlust != false) {
          ArcanaManager__GlimmerlustPickupHp(self_01,*pfVar8,pVVar12,NULL);
          return;
        }
        if (pVVar12 != NULL) {
          (*pVVar12->klass->vt_RecoverHp)(pVVar12,0,0,0,pVVar12->klass->mi_RecoverHp);
          return;
        }
      }
      goto LAB_07b54280;
    }
    goto LAB_07b541b4;
  }
  func_0x06e9a51c(pVVar12,pWVar7,puVar9,0,0,0);
LAB_07b541b4:
  return;
}
//@@ 07b54284 Wilson.Objects.Projectiles.EnchantedGloveProjectile$$.ctor
void EnchantedGloveProjectile___ctor
               (EnchantedGloveProjectile *self,void *a1)
{
  TwinTailedCatProjectile___ctor
            ((TwinTailedCatProjectile *)self,NULL);
  return;
}
//@@ 07b64fbc Wilson.Objects.Projectiles.TwinTailedCatProjectile$$get_ProjectileSpeed
float TwinTailedCatProjectile__get_ProjectileSpeed
                (TwinTailedCatProjectile *self,void *a1)
{
  Weapon *pVVar1;
  void *extraout_x1;
  void *a1_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  if ((bRam0000000008651c17 & 1) == 0) {
    bRam0000000008651c17 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = self->_weapon;
  if (pVVar1 != NULL) {
    fVar2 = (float)(*pVVar1->klass->vt_PSpeed)(pVVar1,pVVar1->klass->mi_PSpeed);
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar3 = GameManager__get_ProjectileSpeed(NULL);
    fVar5 = self->_speed;
    fVar4 = TwinTailedCatProjectile__StateSpeedMultiplier(self,a1_00);
    return fVar2 * fVar3 * fVar5 * fVar4;
  }
  throw_null(0,a1);
}
//@@ 07b651c0 Wilson.Objects.Projectiles.TwinTailedCatProjectile$$get_RetrieveItemPosition
UnityEngine_Vector2
TwinTailedCatProjectile__get_RetrieveItemPosition
          (TwinTailedCatProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *self_00;
  UnityEngine_Vector3 UVar2;
  bVar1 = ArcadeSprite__get_flipX((ArcadeSprite *)self,NULL);
  if (bVar1) {
    self_00 = self->retrieveItemTransformRight;
  }
  else {
    self_00 = self->retrieveItemTransformLeft;
  }
  if (self_00 != NULL) {
    UVar2 = Transform__get_position(self_00,NULL);
    return UVar2._0_8_;
  }
  throw_null();
}
//@@ 07b651f4 Wilson.Objects.Projectiles.TwinTailedCatProjectile$$get_MagnetRadius
float TwinTailedCatProjectile__get_MagnetRadius
                (TwinTailedCatProjectile *self,void *a1)
{
  NumberTypes_EggFloat *pVVar1;
  MagnetZone *pVVar2;
  float fVar3;
  if ((self->owner != NULL) &&
     (pVVar2 = self->owner->_magnet, pVVar2 != NULL)) {
    pVVar1 = EggFloat__op_Multiply(pVVar2->Radius,0.01,NULL);
    pVVar1 = EggFloat__op_Subtraction(pVVar1,0.05,NULL);
    fVar3 = EggFloat__op_Implicit(pVVar1,NULL);
    return fVar3;
  }
  throw_null();
}
//@@ 07b6523c Wilson.Objects.Projectiles.TwinTailedCatProjectile$$get_IsPounceDamage
bool TwinTailedCatProjectile__get_IsPounceDamage
               (TwinTailedCatProjectile *self,void *a1)
{
  return self->IsPounceDamage;
}
//@@ 07b65244 Wilson.Objects.Projectiles.TwinTailedCatProjectile$$set_IsPounceDamage
void TwinTailedCatProjectile__set_IsPounceDamage
               (TwinTailedCatProjectile *self,bool value,void *a2)
{
  self->IsPounceDamage = value;
  return;
}
//@@ 07b6524c Wilson.Objects.Projectiles.TwinTailedCatProjectile$$InitProjectile
void TwinTailedCatProjectile__InitProjectile
               (TwinTailedCatProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  int sfxType;
  uint uVar1;
  ITwinTailedCatWeapon *pWVar2;
  CharacterController *pVVar3;
  undefined8 *puVar4;
  Weapon *pVVar5;
  System_Action *pSVar6;
  TimerSystem_Timer *pVVar7;
  void *pvVar8;
  UnityEngine_Transform *self_00;
  void *extraout_x1;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar12;
  float fVar13;
  float maxInclusive;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 velocity;
  float fStack_70;
  float fStack_6c;
  Nullable_int NStack_68;
  UnityEngine_Transform *pUStack_60;
  undefined8 uStack_58;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = (ITwinTailedCatWeapon *)
           func_0x03688228(weapon,_ITwinTailedCatWeapon_TypeInfo);
  if (pWVar2 == NULL) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__Log(_STR__TwinTailedCatProjectile__InitProjectile,NULL);
    (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
    return;
  }
  self->trueWeapon = pWVar2;
  spriteRenderer = self->watcherSprite;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
  pvVar8 = _MI_PickRnd_TwinTailedCatProjectile_WatcherAnimation___;
  self->state = 1;
  uVar1 = Extensions__PickRnd_TwinTailedCatProjectile_WatcherAnimation_
                    (self->watcherAnimations,pvVar8);
  (self->watcherAnimation).WalkAnimationIdent = (void *)(ulong)uVar1;
  (self->watcherAnimation).AttackAnimationIdent = extraout_x1;
  if ((self->spriteAnimation != NULL) &&
     (BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)self->spriteAnimation,
                 (self->watcherAnimation).WalkAnimationIdent,NULL),
     weapon != NULL)) {
    pVVar3 = Equipment__get_OwnerPlayer((Equipment *)weapon,NULL);
    self->owner = pVVar3;
    pVVar3 = weapon->Owner;
    self->isDespawning = false;
    self->_isCullable = false;
    if (pVVar3 != NULL) {
      fVar12 = (float)func_0x07bc5d20((pVVar3->_currentDirection).y,(pVVar3->_currentDirection).x);
      pWVar2 = self->trueWeapon;
      if (pWVar2 != NULL) {
        lVar9 = *(long *)pWVar2;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
              puVar4 = (undefined8 *)(lVar9 + (long)(*piVar11 + 6) * 0x10 + 0x138);
              goto LAB_07b654c0;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar4 = (undefined8 *)func_0x036c1bd8(pWVar2,_ITwinTailedCatWeapon_TypeInfo,6);
LAB_07b654c0:
        fVar13 = (float)(*(code *)*puVar4)(pWVar2,puVar4[1]);
        pWVar2 = self->trueWeapon;
        if (pWVar2 != NULL) {
          lVar9 = *(long *)pWVar2;
          uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
                puVar4 = (undefined8 *)(lVar9 + (long)(*piVar11 + 6) * 0x10 + 0x138);
                goto LAB_07b65528;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar4 = (undefined8 *)func_0x036c1bd8(pWVar2,_ITwinTailedCatWeapon_TypeInfo,6);
LAB_07b65528:
          maxInclusive = (float)(*(code *)*puVar4)(pWVar2,puVar4[1]);
          fVar13 = Random__Range(-fVar13,maxInclusive,NULL);
          func_0x07bc5c80(fVar12 + fVar13 * 0.017453292,&fStack_6c,&fStack_70);
          fVar12 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                    (self,self->klass->mi_get_ProjectileSpeed);
          velocity.y = fStack_6c * fVar12;
          velocity.x = fStack_70 * fVar12;
          ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
          ArcadeSprite__setFlipX((ArcadeSprite *)self,fStack_70 * fVar12 < 0.0,NULL);
          pVVar5 = self->_weapon;
          if (pVVar5 != NULL) {
            fVar12 = (float)(*pVVar5->klass->vt_PDuration)(pVVar5,pVVar5->klass->mi_PDuration);
            pSVar6 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar6,self,(int)_MI_AnimateAndDespawn__,NULL);
            pVVar7 = TimerHelper__RegisterMillis
                               (fVar12,pSVar6,NULL,false,false,
                                NULL,0,NULL);
            self->lifetimeTimer = pVVar7;
            pWVar2 = self->trueWeapon;
            if (pWVar2 != NULL) {
              lVar9 = *(long *)pWVar2;
              uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar10 != 0) {
                piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
                    puVar4 = (undefined8 *)(lVar9 + (long)(*piVar11 + 4) * 0x10 + 0x138);
                    goto LAB_07b65688;
                  }
                  uVar10 = uVar10 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar10 != 0);
              }
              puVar4 = (undefined8 *)func_0x036c1bd8(pWVar2,_ITwinTailedCatWeapon_TypeInfo,4);
LAB_07b65688:
              fVar12 = (float)(*(code *)*puVar4)(pWVar2,puVar4[1]);
              pSVar6 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar6,self,(int)_MI_HandleDirectionalChange__,NULL);
              pVVar7 = TimerHelper__RegisterMillis
                                 (fVar12,pSVar6,NULL,true,false,
                                  NULL,0,NULL);
              self->directionalChangeTimer = pVVar7;
              pWVar2 = self->trueWeapon;
              self->state = 0;
              if (pWVar2 != NULL) {
                lVar9 = *(long *)pWVar2;
                uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
                if (uVar10 != 0) {
                  piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar11 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
                      puVar4 = (undefined8 *)(lVar9 + (long)(*piVar11 + 7) * 0x10 + 0x138);
                      goto LAB_07b6575c;
                    }
                    uVar10 = uVar10 - 1;
                    piVar11 = piVar11 + 4;
                  } while (uVar10 != 0);
                }
                puVar4 = (undefined8 *)func_0x036c1bd8(pWVar2,_ITwinTailedCatWeapon_TypeInfo,7);
LAB_07b6575c:
                fVar12 = (float)(*(code *)*puVar4)(pWVar2,puVar4[1]);
                pSVar6 = (System_Action *)object_new(Action_TypeInfo);
                Action___ctor(pSVar6,self,(int)_MI_HandleInitTimerComplete__,NULL);
                pVVar7 = TimerHelper__RegisterSecs
                                   (fVar12,pSVar6,NULL,false,false,
                                    NULL,0,NULL);
                self->initTimer = pVVar7;
                sfxType = self->spawnSfx;
                pvVar8 = (void *)object_new(_SoundConfig_TypeInfo);
                SoundConfig___ctor(pvVar8,NULL);
                uStack_58 = 0;
                Nullable_float____ctor((Nullable_float)&uStack_58,1.0,_MI_Nullable_float___ctor__);
                if (pvVar8 != NULL) {
                  *(undefined8 *)((long)pvVar8 + 0x14) = uStack_58;
                  fVar12 = Random__get_value(NULL);
                  *(float *)((long)pvVar8 + 0x20) = (fVar12 + -0.5) * 500.0;
                  self_00 = Component__get_transform((UnityEngine_Component *)self,NULL);
                  if (self_00 != NULL) {
                    value = Transform__get_position(self_00,NULL);
                    NStack_68.hasValue = false;
                    NStack_68._1_3_ = 0;
                    NStack_68.value = 0;
                    pUStack_60 = NULL;
                    Nullable_Vector3____ctor
                              ((Nullable_int)&NStack_68,value,_MI_Nullable_Vector3___ctor__);
                    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                    }
                    SoundManager__PlaySound
                              (sfxType,pvVar8,0.0,10,0.0,NStack_68,pUStack_60,NULL);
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
  throw_null();
}
//@@ 07b658d4 Wilson.Objects.Projectiles.TwinTailedCatProjectile$$Despawn
void TwinTailedCatProjectile__Despawn
               (TwinTailedCatProjectile *self,void *a1)
{
  DG_Tweening_Tween *t;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *a1_00;
  Projectile__Despawn((Projectile *)self,NULL);
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  ArcadeSprite__setVelocity
            ((ArcadeSprite *)self,**(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8),NULL);
  a1_00 = extraout_x1;
  if (self->directionalChangeTimer != NULL) {
    Timer__Cancel(self->directionalChangeTimer,NULL);
    a1_00 = extraout_x1_00;
  }
  if (self->lifetimeTimer != NULL) {
    Timer__Cancel(self->lifetimeTimer,NULL);
    a1_00 = extraout_x1_01;
  }
  if (self->attackTimer != NULL) {
    Timer__Cancel(self->attackTimer,NULL);
    a1_00 = extraout_x1_02;
  }
  if (self->initTimer != NULL) {
    Timer__Cancel(self->initTimer,NULL);
    a1_00 = extraout_x1_03;
  }
  t = self->fadeTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
    a1_00 = extraout_x1_04;
  }
  self->IsPounceDamage = false;
  TwinTailedCatProjectile__DropItem(self,a1_00);
  return;
}
//@@ 07b65ab8 Wilson.Objects.Projectiles.TwinTailedCatProjectile$$OnUpdate
void TwinTailedCatProjectile__OnUpdate
               (TwinTailedCatProjectile *self,void *a1)
{
  int iVar1;
  UnityEngine_Transform *pUVar2;
  undefined8 *puVar3;
  void *a1_00;
  ArcadeTransform *pAVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  ITwinTailedCatWeapon *pWVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  Unity_Mathematics_float2 UVar11;
  Unity_Mathematics_float2 UVar12;
  UnityEngine_Color colour;
  Projectile__OnUpdate((Projectile *)self,NULL);
  pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (pUVar2 != NULL) {
    UVar10 = Transform__get_position(pUVar2,NULL);
    UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
    if (self->body != NULL) {
      pAVar4 = self->body->_transform;
      if (pAVar4 == NULL) goto LAB_07b65de0;
      (pAVar4->position).x = UVar11.x;
      (pAVar4->position).y = UVar11.y;
    }
    pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar2 != NULL) {
      UVar10 = Transform__get_position(pUVar2,NULL);
      UVar12 = float2__op_Implicit(UVar10._0_8_,NULL);
      if (self->body != NULL) {
        pAVar4 = self->body->_transform;
        if (pAVar4 == NULL) goto LAB_07b65de0;
        pAVar4->position = UVar12;
      }
      pWVar8 = self->trueWeapon;
      if (pWVar8 != NULL) {
        lVar5 = *(long *)pWVar8;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
              puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 9) * 0x10 + 0x138);
              goto LAB_07b65be0;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar3 = (undefined8 *)func_0x036c1bd8(pWVar8,_ITwinTailedCatWeapon_TypeInfo,9);
LAB_07b65be0:
        fVar9 = (float)(*(code *)*puVar3)(pWVar8,puVar3[1]);
        if (*(int *)&VSDebug_TypeInfo->field_0xe4 == 0) {
        }
        colour.b = 0.0;
        colour.a = 1.0;
        colour.r = 1.0;
        colour.g = 0.0;
        VSDebug__DrawDebugCircle((double)UVar11.x,(double)UVar12.y,(double)fVar9,colour,NULL)
        ;
        pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
        if (pUVar2 != NULL) {
          UVar10 = Transform__get_position(pUVar2,NULL);
          UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
          if (self->body != NULL) {
            pAVar4 = self->body->_transform;
            if (pAVar4 == NULL) goto LAB_07b65de0;
            (pAVar4->position).x = UVar11.x;
            (pAVar4->position).y = UVar11.y;
          }
          pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
          if (pUVar2 != NULL) {
            UVar10 = Transform__get_position(pUVar2,NULL);
            UVar12 = float2__op_Implicit(UVar10._0_8_,NULL);
            if (self->body != NULL) {
              pAVar4 = self->body->_transform;
              if (pAVar4 == NULL) goto LAB_07b65de0;
              pAVar4->position = UVar12;
            }
            pWVar8 = self->trueWeapon;
            if (pWVar8 != NULL) {
              lVar5 = *(long *)pWVar8;
              uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
              if (uVar6 != 0) {
                piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar7 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
                    puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0xe) * 0x10 + 0x138);
                    goto LAB_07b65cec;
                  }
                  uVar6 = uVar6 - 1;
                  piVar7 = piVar7 + 4;
                } while (uVar6 != 0);
              }
              puVar3 = (undefined8 *)func_0x036c1bd8(pWVar8,_ITwinTailedCatWeapon_TypeInfo,0xe);
LAB_07b65cec:
              fVar9 = (float)(*(code *)*puVar3)(pWVar8,puVar3[1]);
              VSDebug__DrawDebugCircle
                        ((double)UVar11.x,(double)UVar12.y,(double)fVar9,
                         (UnityEngine_Color)(ZEXT816(0x3f8000003f800000) << 0x40),NULL);
              iVar1 = self->state;
              if (iVar1 < 4) {
                if (iVar1 == 1) {
                  TwinTailedCatProjectile__HandleIdleState(self,a1_00);
                  return;
                }
                if (iVar1 == 2) {
                  TwinTailedCatProjectile__HandlePounceState(self,a1_00);
                  return;
                }
              }
              else {
                if (iVar1 == 4) {
                  TwinTailedCatProjectile__HandleRetrieveState(self,a1_00);
                  return;
                }
                if (iVar1 == 5) {
                  (*self->klass->vt_HandleReturnState)(self,self->klass->mi_HandleReturnState);
                  return;
                }
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_07b65de0:
  throw_null();
}
//@@ 07b66a10 Wilson.Objects.Projectiles.TwinTailedCatProjectile$$OnHasHitAnObject
void TwinTailedCatProjectile__OnHasHitAnObject
               (TwinTailedCatProjectile *self,void *other,void *a2)
{
  int sfxType;
  char cVar1;
  bool bVar2;
  undefined8 *puVar3;
  System_Action *self_00;
  TimerSystem_Timer *pVVar4;
  void *self_01;
  UnityEngine_Transform *self_02;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  ITwinTailedCatWeapon *pWVar8;
  EnemyController *y;
  float fVar9;
  UnityEngine_Vector3 value;
  Nullable_int NStack_40;
  UnityEngine_Transform *pUStack_38;
  undefined8 uStack_28;
  if (other != NULL) {
    if ((((byte)EnemyController_TypeInfo->field_0x130 <= *(byte *)(*(long *)other + 0x130)) &&
        (*(EnemyController_c **)
          (*(long *)(*(long *)other + 200) + (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8
          + -8) == EnemyController_TypeInfo)) && (*(char *)((long)other + 0x2fa) == '\0')) {
      if (self->state == 2) {
        y = self->pounceTarget;
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar2 = Object__op_Equality(other,(UnityEngine_Object *)y,NULL);
        self->IsPounceDamage = bVar2;
        cVar1 = cRam000000000862ef70;
        if (bVar2) {
          self->state = 3;
          if (cVar1 == '\0') {
            cRam000000000862ef70 = '\x01';
          }
          fVar9 = (*(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8))->x;
          ArcadeSprite__setVelocity
                    ((ArcadeSprite *)self,**(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8),
                     NULL);
          ArcadeSprite__setFlipX((ArcadeSprite *)self,fVar9 < 0.0,NULL);
          if (self->isDespawning == false) {
            pWVar8 = self->trueWeapon;
            if (pWVar8 != NULL) {
              lVar5 = *(long *)pWVar8;
              uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
              if (uVar6 != 0) {
                piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar7 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
                    puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0xc) * 0x10 + 0x138);
                    goto LAB_07b66c0c;
                  }
                  uVar6 = uVar6 - 1;
                  piVar7 = piVar7 + 4;
                } while (uVar6 != 0);
              }
              puVar3 = (undefined8 *)func_0x036c1bd8(pWVar8,_ITwinTailedCatWeapon_TypeInfo,0xc);
LAB_07b66c0c:
              fVar9 = (float)(*(code *)*puVar3)(pWVar8,puVar3[1]);
              self_00 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(self_00,self,(int)_MI_HandleAttackTimeComplete__,NULL);
              pVVar4 = TimerHelper__RegisterMillis
                                 (fVar9,self_00,NULL,false,false,
                                  NULL,0,NULL);
              self->attackTimer = pVVar4;
              if (self->spriteAnimation != NULL) {
                BaseSpriteAnimation__Play
                          ((BaseSpriteAnimation *)self->spriteAnimation,
                           (self->watcherAnimation).AttackAnimationIdent,NULL);
                sfxType = self->attackSfx;
                self_01 = (void *)object_new(_SoundConfig_TypeInfo);
                SoundConfig___ctor(self_01,NULL);
                uStack_28 = 0;
                Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
                if (self_01 != NULL) {
                  *(undefined8 *)((long)self_01 + 0x14) = uStack_28;
                  fVar9 = Random__get_value(NULL);
                  *(float *)((long)self_01 + 0x20) = (fVar9 + -0.5) * 500.0;
                  self_02 = Component__get_transform((UnityEngine_Component *)self,NULL);
                  if (self_02 != NULL) {
                    value = Transform__get_position(self_02,NULL);
                    NStack_40.hasValue = false;
                    NStack_40._1_3_ = 0;
                    NStack_40.value = 0;
                    pUStack_38 = NULL;
                    Nullable_Vector3____ctor
                              ((Nullable_int)&NStack_40,value,_MI_Nullable_Vector3___ctor__);
                    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                    }
                    SoundManager__PlaySound
                              (sfxType,self_01,0.0,10,0.0,NStack_40,pUStack_38,NULL);
                    return;
                  }
                }
              }
            }
            throw_null();
          }
        }
      }
      else {
        self->IsPounceDamage = false;
      }
    }
  }
  return;
}
//@@ 07b658a0 Wilson.Objects.Projectiles.TwinTailedCatProjectile$$SetVelocityAndFlip
void TwinTailedCatProjectile__SetVelocityAndFlip
               (TwinTailedCatProjectile *self,
               UnityEngine_Vector2 velocity,void *a2)
{
  ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
  ArcadeSprite__setFlipX((ArcadeSprite *)self,velocity.x < 0.0,NULL);
  return;
}
//@@ 07b66d6c Wilson.Objects.Projectiles.TwinTailedCatProjectile$$HandleReturnState
void TwinTailedCatProjectile__HandleReturnState
               (TwinTailedCatProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a2;
  ArcadeTransform *pAVar3;
  Pickup *x;
  CharacterController *self_00;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 UVar10;
  Unity_Mathematics_float2 UVar11;
  Unity_Mathematics_float2 UVar12;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar13;
  if ((bRam0000000008651c1b & 1) == 0) {
    bRam0000000008651c1b = 1;
    a1 = extraout_x1;
  }
  x = self->retrieveTarget;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if (!bVar1) {
    if (self->retrieveTarget != NULL) {
      bVar1 = PhaserGameObject__get_active((PhaserGameObject *)self->retrieveTarget,NULL);
      if (!bVar1) goto LAB_07b67010;
      if (self->retrieveTarget != NULL) {
        pUVar2 = Component__get_transform((UnityEngine_Component *)self->retrieveTarget,NULL)
        ;
        UVar9._0_8_ = TwinTailedCatProjectile__get_RetrieveItemPosition(self,a1_00);
        if (pUVar2 != NULL) {
          UVar9.z = 0.0;
          Transform__set_position(pUVar2,UVar9,NULL);
          self_00 = self->owner;
          if ((self_00 != NULL) &&
             (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL),
             pUVar2 != NULL)) {
            UVar9 = Transform__get_position(pUVar2,NULL);
            UVar11 = float2__op_Implicit(UVar9._0_8_,NULL);
            if (self_00->body != NULL) {
              pAVar3 = self_00->body->_transform;
              if (pAVar3 == NULL) goto LAB_07b6702c;
              (pAVar3->position).x = UVar11.x;
              (pAVar3->position).y = UVar11.y;
            }
            pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
            if (pUVar2 != NULL) {
              UVar9 = Transform__get_position(pUVar2,NULL);
              UVar12 = float2__op_Implicit(UVar9._0_8_,NULL);
              if (self->body != NULL) {
                pAVar3 = self->body->_transform;
                if (pAVar3 == NULL) goto LAB_07b6702c;
                pAVar3->position = UVar12;
              }
              v.x = UVar11.x - UVar12.x;
              v.y = UVar11.y - UVar12.y;
              UVar13 = VectorUtils__ToVector2(v,NULL);
              fVar8 = UVar13.y;
              fVar7 = UVar13.x;
              if (cRam000000000862ef6c == '\0') {
                cRam000000000862ef6c = '\x01';
              }
              if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
              }
              fVar4 = SQRT(fVar7 * fVar7 + fVar8 * fVar8);
              if (fVar4 <= 1e-05) {
                if (cRam000000000862ef70 == '\0') {
                  cRam000000000862ef70 = '\x01';
                }
                fVar7 = **(float **)(_Vector2_TypeInfo + 0xb8);
                fVar8 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
              }
              else {
                fVar7 = fVar7 / fVar4;
                fVar8 = fVar8 / fVar4;
              }
              fVar4 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                       (self,self->klass->mi_get_ProjectileSpeed);
              UVar13.y = fVar8 * fVar4;
              UVar13.x = fVar7 * fVar4;
              ArcadeSprite__setVelocity((ArcadeSprite *)self,UVar13,NULL);
              a2 = NULL;
              ArcadeSprite__setFlipX((ArcadeSprite *)self,fVar7 * fVar4 < 0.0,NULL);
              if ((self->owner != NULL) &&
                 (pUVar2 = Component__get_transform
                                     ((UnityEngine_Component *)self->owner,NULL),
                 pUVar2 != NULL)) {
                UVar9 = Transform__get_position(pUVar2,NULL);
                pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
                if (pUVar2 != NULL) {
                  UVar10 = Transform__get_position(pUVar2,NULL);
                  fVar7 = UVar9.x - UVar10.x;
                  fVar5 = UVar9.y - UVar10.y;
                  fVar6 = UVar9.z - UVar10.z;
                  fVar8 = TwinTailedCatProjectile__get_MagnetRadius(self,a1_01);
                  fVar4 = TwinTailedCatProjectile__get_MagnetRadius(self,a1_02);
                  if (fVar8 * fVar4 < fVar6 * fVar6 + fVar7 * fVar7 + fVar5 * fVar5) {
                    return;
                  }
                  goto LAB_07b67010;
                }
              }
            }
          }
        }
      }
    }
LAB_07b6702c:
    throw_null();
  }
LAB_07b67010:
  TwinTailedCatProjectile__ResetToIdle(self,true,a2);
  return;
}
//@@ 07b67030 Wilson.Objects.Projectiles.TwinTailedCatProjectile$$ResetToIdle
void TwinTailedCatProjectile__ResetToIdle
               (TwinTailedCatProjectile *self,bool changeDirection,
               void *a2)
{
  int sfxType;
  int iVar1;
  void *pvVar2;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  float fVar3;
  undefined8 uStack_28;
  pvVar2 = (void *)(ulong)changeDirection;
  if ((bRam0000000008651c1c & 1) == 0) {
    bRam0000000008651c1c = 1;
    pvVar2 = extraout_x1;
  }
  if ((self->state == 5) && (self->isDespawning == false)) {
    sfxType = self->retrieveSfx;
    pvVar2 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar2,NULL);
    uStack_28 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,_MI_Nullable_float___ctor__);
    if (pvVar2 == NULL) {
      throw_null();
    }
    *(undefined8 *)((long)pvVar2 + 0x14) = uStack_28;
    fVar3 = Random__get_value(NULL);
    iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
    *(float *)((long)pvVar2 + 0x20) = (fVar3 + -0.5) * 500.0;
    if (iVar1 == 0) {
    }
    SoundManager__PlaySound
              (sfxType,pvVar2,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    pvVar2 = extraout_x1_00;
  }
  self->state = 1;
  TwinTailedCatProjectile__DropItem(self,pvVar2);
  if (changeDirection) {
    TwinTailedCatProjectile__SetOffInNextDirection(self,a1);
  }
  return;
}
//@@ 07b671cc Wilson.Objects.Projectiles.TwinTailedCatProjectile$$HandleDirectionalChange
void TwinTailedCatProjectile__HandleDirectionalChange
               (TwinTailedCatProjectile *self,void *a1)
{
  Weapon *pVVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  ITwinTailedCatWeapon *pWVar7;
  float extraout_s0;
  float fVar8;
  if ((bRam0000000008651c1d & 1) == 0) {
    bRam0000000008651c1d = 1;
    a1 = extraout_x1;
  }
  if (self->state != 1) {
    return;
  }
  pVVar1 = self->_weapon;
  uVar2 = 0;
  if (pVVar1 != NULL) {
    uVar2 = (*pVVar1->klass->vt_GetChanceFromArray)(pVVar1,pVVar1->klass->mi_GetChanceFromArray);
    pWVar7 = self->trueWeapon;
    a1 = extraout_x1_00;
    if (pWVar7 != NULL) {
      lVar4 = *(long *)pWVar7;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
            puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 5) * 0x10 + 0x138);
            goto LAB_07b67284;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)func_0x036c1bd8(pWVar7,_ITwinTailedCatWeapon_TypeInfo,5);
LAB_07b67284:
      fVar8 = (float)(*(code *)*puVar3)(pWVar7,puVar3[1]);
      if (fVar8 < extraout_s0) {
        return;
      }
      TwinTailedCatProjectile__SetOffInNextDirection(self,a1_00);
      return;
    }
  }
  throw_null(uVar2,a1);
}
//@@ 07b67168 Wilson.Objects.Projectiles.TwinTailedCatProjectile$$SetOffInNextDirection
void TwinTailedCatProjectile__SetOffInNextDirection
               (TwinTailedCatProjectile *self,void *a1)
{
  float fVar1;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector2 velocity;
  UVar3 = Random__get_onUnitSphere(NULL);
  fVar1 = (float)(*self->klass->vt_get_ProjectileSpeed)
                           (UVar3.x,UVar3.y,UVar3.z,self,self->klass->mi_get_ProjectileSpeed);
  fVar2 = UVar3.x * fVar1;
  velocity.y = UVar3.y * fVar1;
  velocity.x = fVar2;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
  ArcadeSprite__setFlipX((ArcadeSprite *)self,fVar2 < 0.0,NULL);
  return;
}
//@@ 07b65998 Wilson.Objects.Projectiles.TwinTailedCatProjectile$$DropItem
void TwinTailedCatProjectile__DropItem
               (TwinTailedCatProjectile *self,void *a1)
{
  bool bVar1;
  undefined8 *puVar2;
  void *self_00;
  void *extraout_x1;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  Pickup *x;
  ITwinTailedCatWeapon *pWVar6;
  if ((bRam0000000008651c1e & 1) == 0) {
    bRam0000000008651c1e = 1;
    a1 = extraout_x1;
  }
  x = self->retrieveTarget;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    return;
  }
  pWVar6 = self->trueWeapon;
  if (pWVar6 != NULL) {
    lVar3 = *(long *)pWVar6;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 0x10) * 0x10 + 0x138);
          goto LAB_07b65a78;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)func_0x036c1bd8(pWVar6,_ITwinTailedCatWeapon_TypeInfo,0x10);
LAB_07b65a78:
    self_00 = (void *)(*(code *)*puVar2)(pWVar6,puVar2[1]);
    if (self_00 != NULL) {
      HashSet_object___Remove(self_00,self->retrieveTarget,_MI_HashSet_Pickup__Remove__);
      self->retrieveTarget = NULL;
      return;
    }
  }
  throw_null();
}
//@@ 07b672c0 Wilson.Objects.Projectiles.TwinTailedCatProjectile$$AnimateAndDespawn
void TwinTailedCatProjectile__AnimateAndDespawn
               (TwinTailedCatProjectile *self,void *a1)
{
  undefined8 *puVar1;
  DG_Tweening_Tween *pDVar2;
  void *t;
  DG_Tweening_TweenCallback *self_00;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  ITwinTailedCatWeapon *pWVar6;
  float fVar7;
  undefined1 auVar8 [16];
  auVar8._8_8_ = a1;
  auVar8._0_8_ = self;
  if ((bRam0000000008651c1f & 1) == 0) {
    auVar8 = init_metadata(&MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
    bRam0000000008651c1f = 1;
  }
  pWVar6 = self->trueWeapon;
  self->isDespawning = true;
  if (pWVar6 == NULL) {
    throw_null(auVar8._0_8_,auVar8._8_8_);
  }
  lVar3 = *(long *)pWVar6;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
        puVar1 = (undefined8 *)(lVar3 + (long)(*piVar5 + 1) * 0x10 + 0x138);
        goto LAB_07b67374;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar1 = (undefined8 *)func_0x036c1bd8(pWVar6,_ITwinTailedCatWeapon_TypeInfo,1);
LAB_07b67374:
  fVar7 = (float)(*(code *)*puVar1)(pWVar6,puVar1[1]);
  pDVar2 = self->fadeTween;
  if ((pDVar2 != NULL) && (pDVar2->active != false)) {
    TweenExtensions__Kill(pDVar2,false,NULL);
  }
  t = DOTweenModuleSprite__DOFade(self->watcherSprite,0.0,fVar7 / 1000.0,NULL);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pDVar2 = TweenSettingsExtensions__OnComplete_object_
                     (t,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
  self->fadeTween = pDVar2;
  return;
}
//@@ 07b65060 Wilson.Objects.Projectiles.TwinTailedCatProjectile$$StateSpeedMultiplier
float TwinTailedCatProjectile__StateSpeedMultiplier
                (TwinTailedCatProjectile *self,void *a1)
{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  ITwinTailedCatWeapon *pWVar7;
  float fVar8;
  undefined1 auVar9 [16];
  auVar9._8_8_ = a1;
  auVar9._0_8_ = self;
  if ((bRam0000000008651c20 & 1) == 0) {
    auVar9 = init_metadata(&ITwinTailedCatWeapon_TypeInfo);
    bRam0000000008651c20 = 1;
  }
  pWVar7 = self->trueWeapon;
  if (self->state == 4) {
    if (pWVar7 == NULL) goto LAB_07b651bc;
    lVar3 = *(long *)pWVar7;
    uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
          iVar4 = *piVar6 + 0xf;
          goto LAB_07b651a0;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    uVar2 = 0xf;
  }
  else if (self->state == 2) {
    if (pWVar7 == NULL) {
LAB_07b651bc:
      throw_null(auVar9._0_8_,auVar9._8_8_);
    }
    lVar3 = *(long *)pWVar7;
    uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
          iVar4 = *piVar6 + 10;
LAB_07b651a0:
          puVar1 = (undefined8 *)(lVar3 + (long)iVar4 * 0x10 + 0x138);
          goto LAB_07b651a8;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    uVar2 = 10;
  }
  else {
    if (pWVar7 == NULL) goto LAB_07b651bc;
    lVar3 = *(long *)pWVar7;
    uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
          iVar4 = *piVar6 + 2;
          goto LAB_07b651a0;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    uVar2 = 2;
  }
  puVar1 = (undefined8 *)func_0x036c1bd8(pWVar7,_ITwinTailedCatWeapon_TypeInfo,uVar2);
LAB_07b651a8:
  fVar8 = (float)(*(code *)*puVar1)(pWVar7,puVar1[1]);
  return fVar8;
}
//@@ 07b65de4 Wilson.Objects.Projectiles.TwinTailedCatProjectile$$HandleIdleState
void TwinTailedCatProjectile__HandleIdleState
               (TwinTailedCatProjectile *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  undefined8 *puVar3;
  long *plVar4;
  CharacterController *pVVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Component *self_00;
  void *a1_00;
  void *a1_01;
  undefined *in_x2;
  long lVar7;
  GameManager *pVVar8;
  ArcadeTransform *pAVar9;
  ulong uVar10;
  int *piVar11;
  int index;
  ITwinTailedCatWeapon *pWVar12;
  Stage *pVVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Vector3 UVar20;
  Unity_Mathematics_float2 UVar21;
  UnityEngine_Vector2 position;
  TwinTailedCatProjectile *pWStack_68;
  void *pvStack_60;
  void *pvStack_58;
  pvStack_60 = NULL;
  pvStack_58 = NULL;
  pWStack_68 = self;
  pvStack_60 = NULL;
  pWVar12 = self->trueWeapon;
  if (pWVar12 != NULL) {
    lVar7 = *(long *)pWVar12;
    uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
          puVar3 = (undefined8 *)(lVar7 + (long)(*piVar11 + 0x11) * 0x10 + 0x138);
          goto LAB_07b65ee8;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    in_x2 = &UNK_00000011;
    puVar3 = (undefined8 *)func_0x036c1bd8(pWVar12);
LAB_07b65ee8:
    plVar4 = (long *)(*(code *)*puVar3)(pWVar12,puVar3[1]);
    if (plVar4 != NULL) {
      fVar14 = (float)(**(code **)(*plVar4 + 0x5f8))(plVar4,*(undefined8 *)(*plVar4 + 0x600));
      pWVar12 = self->trueWeapon;
      if (pWVar12 != NULL) {
        lVar7 = *(long *)pWVar12;
        uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
              puVar3 = (undefined8 *)(lVar7 + (long)(*piVar11 + 8) * 0x10 + 0x138);
              goto LAB_07b65f64;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        in_x2 = &UNK_00000008;
        puVar3 = (undefined8 *)func_0x036c1bd8(pWVar12);
LAB_07b65f64:
        fVar15 = (float)(*(code *)*puVar3)(pWVar12,puVar3[1]);
        pVVar5 = self->owner;
        if (pVVar5 != NULL) {
          fVar16 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
          if (fVar14 <= fVar15 * fVar16) {
            pVVar8 = GM_TypeInfo->statics->Core;
            if (pVVar8 == NULL) goto LAB_07b66554;
            pVVar13 = pVVar8->_stage;
            pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
            if (pUVar6 == NULL) goto LAB_07b66554;
            UVar19 = Transform__get_position(pUVar6,NULL);
            UVar21 = float2__op_Implicit(UVar19._0_8_,NULL);
            if (self->body != NULL) {
              pAVar9 = self->body->_transform;
              if (pAVar9 == NULL) goto LAB_07b66554;
              (pAVar9->position).x = UVar21.x;
              (pAVar9->position).y = UVar21.y;
            }
            pWVar12 = self->trueWeapon;
            if (pWVar12 == NULL) goto LAB_07b66554;
            lVar7 = *(long *)pWVar12;
            uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar10 != 0) {
              piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
                  puVar3 = (undefined8 *)(lVar7 + (long)(*piVar11 + 9) * 0x10 + 0x138);
                  goto LAB_07b66050;
                }
                uVar10 = uVar10 - 1;
                piVar11 = piVar11 + 4;
              } while (uVar10 != 0);
            }
            puVar3 = (undefined8 *)func_0x036c1bd8(pWVar12,_ITwinTailedCatWeapon_TypeInfo,9);
LAB_07b66050:
            fVar14 = (float)(*(code *)*puVar3)(pWVar12,puVar3[1]);
            if (pVVar13 == NULL) goto LAB_07b66554;
            in_x2 = NULL;
            pvStack_60 = Stage__GetEnemiesInCircle
                                   (pVVar13,UVar21,fVar14,NULL,false,NULL);
            if (pvStack_60 == NULL) goto LAB_07b66554;
            bVar1 = 0 < *(int *)((long)pvStack_60 + 0x18);
          }
          else {
            bVar1 = false;
          }
          pWVar12 = self->trueWeapon;
          if (pWVar12 != NULL) {
            lVar7 = *(long *)pWVar12;
            uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar10 != 0) {
              piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
                  puVar3 = (undefined8 *)(lVar7 + (long)(*piVar11 + 0x11) * 0x10 + 0x138);
                  goto LAB_07b660fc;
                }
                uVar10 = uVar10 - 1;
                piVar11 = piVar11 + 4;
              } while (uVar10 != 0);
            }
            in_x2 = &UNK_00000011;
            puVar3 = (undefined8 *)func_0x036c1bd8(pWVar12);
LAB_07b660fc:
            plVar4 = (long *)(*(code *)*puVar3)(pWVar12,puVar3[1]);
            if (plVar4 != NULL) {
              fVar14 = (float)(**(code **)(*plVar4 + 0x5f8))
                                        (plVar4,*(undefined8 *)(*plVar4 + 0x600));
              pWVar12 = self->trueWeapon;
              if (pWVar12 != NULL) {
                lVar7 = *(long *)pWVar12;
                uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
                if (uVar10 != 0) {
                  piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar11 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
                      puVar3 = (undefined8 *)(lVar7 + (long)(*piVar11 + 0xd) * 0x10 + 0x138);
                      goto LAB_07b66178;
                    }
                    uVar10 = uVar10 - 1;
                    piVar11 = piVar11 + 4;
                  } while (uVar10 != 0);
                }
                in_x2 = &UNK_0000000d;
                puVar3 = (undefined8 *)func_0x036c1bd8(pWVar12);
LAB_07b66178:
                fVar15 = (float)(*(code *)*puVar3)(pWVar12,puVar3[1]);
                pVVar5 = self->owner;
                if (pVVar5 != NULL) {
                  fVar16 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
                  pvStack_58 = NULL;
                  if (fVar15 * fVar16 < fVar14) {
                    if (!bVar1) {
                      return;
                    }
                    goto LAB_07b66518;
                  }
                  pVVar8 = GM_TypeInfo->statics->Core;
                  if (pVVar8 != NULL) {
                    pVVar13 = pVVar8->_stage;
                    pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
                    if (pUVar6 != NULL) {
                      UVar19 = Transform__get_position(pUVar6,NULL);
                      UVar21 = float2__op_Implicit(UVar19._0_8_,NULL);
                      if (self->body != NULL) {
                        pAVar9 = self->body->_transform;
                        if (pAVar9 == NULL) goto LAB_07b66554;
                        pAVar9->position = UVar21;
                      }
                      position = float2__op_Implicit(UVar21,NULL);
                      pWVar12 = self->trueWeapon;
                      if (pWVar12 != NULL) {
                        lVar7 = *(long *)pWVar12;
                        uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
                        if (uVar10 != 0) {
                          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar11 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
                              puVar3 = (undefined8 *)(lVar7 + (long)(*piVar11 + 0xe) * 0x10 + 0x138)
                              ;
                              goto LAB_07b66280;
                            }
                            uVar10 = uVar10 - 1;
                            piVar11 = piVar11 + 4;
                          } while (uVar10 != 0);
                        }
                        puVar3 = (undefined8 *)
                                 func_0x036c1bd8(pWVar12,_ITwinTailedCatWeapon_TypeInfo,0xe);
LAB_07b66280:
                        fVar14 = (float)(*(code *)*puVar3)(pWVar12,puVar3[1]);
                        pWVar12 = self->trueWeapon;
                        if (pWVar12 != NULL) {
                          lVar7 = *(long *)pWVar12;
                          uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
                          if (uVar10 != 0) {
                            piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar11 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
                                puVar3 = (undefined8 *)
                                         (lVar7 + (long)(*piVar11 + 0x10) * 0x10 + 0x138);
                                goto LAB_07b662e8;
                              }
                              uVar10 = uVar10 - 1;
                              piVar11 = piVar11 + 4;
                            } while (uVar10 != 0);
                          }
                          puVar3 = (undefined8 *)
                                   func_0x036c1bd8(pWVar12,_ITwinTailedCatWeapon_TypeInfo,0x10);
LAB_07b662e8:
                          in_x2 = (undefined *)(*(code *)*puVar3)(pWVar12,puVar3[1]);
                          if (pVVar13 != NULL) {
                            pvStack_58 = Stage__GetPickupsInRange
                                                   (pVVar13,position,fVar14,true,in_x2,
                                                    self->itemTypeBlocklist,NULL);
                            if (pvStack_58 != NULL) {
                              index = *(int *)((long)pvStack_58 + 0x18);
                              if (-1 < index + -1) {
                                do {
                                  if ((self->owner ==
                                       (CharacterController *)
                                       0x0) || (pUVar6 = Component__get_transform
                                                                   ((UnityEngine_Component *)
                                                                    self->owner,NULL),
                                               pUVar6 == NULL))
                                  goto LAB_07b66554;
                                  UVar19 = Transform__get_position(pUVar6,NULL);
                                  if (pvStack_58 == NULL) goto LAB_07b66554;
                                  index = index + -1;
                                  in_x2 = _MI_List_Pickup__get_Item__;
                                  self_00 = List_object___get_Item
                                                      (pvStack_58,index,_MI_List_Pickup__get_Item__)
                                  ;
                                  if ((self_00 == NULL) ||
                                     (pUVar6 = Component__get_transform(self_00,NULL),
                                     pUVar6 == NULL)) goto LAB_07b66554;
                                  UVar20 = Transform__get_position(pUVar6,NULL);
                                  fVar14 = UVar19.x - UVar20.x;
                                  fVar17 = UVar19.y - UVar20.y;
                                  fVar18 = UVar19.z - UVar20.z;
                                  fVar15 = TwinTailedCatProjectile__get_MagnetRadius(self,a1_00);
                                  fVar16 = TwinTailedCatProjectile__get_MagnetRadius(self,a1_01);
                                  if (fVar18 * fVar18 + fVar14 * fVar14 + fVar17 * fVar17 <=
                                      fVar15 * fVar16) {
                                    if (pvStack_58 == NULL) goto LAB_07b66554;
                                    in_x2 = _MI_List_Pickup__RemoveAt__;
                                    List_object___RemoveAt
                                              (pvStack_58,index,_MI_List_Pickup__RemoveAt__);
                                  }
                                } while (0 < index);
                                if (pvStack_58 == NULL) goto LAB_07b66554;
                              }
                              bVar2 = (bool)(bVar1 ^ 1);
                              if (*(int *)((long)pvStack_58 + 0x18) < 1) {
                                bVar2 = true;
                              }
                              if (bVar2) {
                                if (!bVar1) {
                                  if (*(int *)((long)pvStack_58 + 0x18) < 1) {
                                    return;
                                  }
LAB_07b66528:
                                  TwinTailedCatProjectile___HandleIdleState_g__DoRetrieve_48_1
                                            (self,&pWStack_68,in_x2);
                                  return;
                                }
LAB_07b66518:
                                TwinTailedCatProjectile___HandleIdleState_g__DoPounce_48_0
                                          (self,&pWStack_68,in_x2);
                                return;
                              }
                              pWVar12 = self->trueWeapon;
                              if (pWVar12 != NULL) {
                                lVar7 = *(long *)pWVar12;
                                uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
                                if (uVar10 != 0) {
                                  piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                                  do {
                                    if (*(long *)(piVar11 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
                                      puVar3 = (undefined8 *)
                                               (lVar7 + (long)(*piVar11 + 0x11) * 0x10 + 0x138);
                                      goto LAB_07b66488;
                                    }
                                    uVar10 = uVar10 - 1;
                                    piVar11 = piVar11 + 4;
                                  } while (uVar10 != 0);
                                }
                                in_x2 = &UNK_00000011;
                                puVar3 = (undefined8 *)func_0x036c1bd8(pWVar12);
LAB_07b66488:
                                plVar4 = (long *)(*(code *)*puVar3)(pWVar12,puVar3[1]);
                                if (plVar4 != NULL) {
                                  fVar14 = (float)(**(code **)(*plVar4 + 0x5f8))
                                                            (plVar4,*(undefined8 *)(*plVar4 + 0x600)
                                                            );
                                  pWVar12 = self->trueWeapon;
                                  if (pWVar12 != NULL)
                                  {
                                    lVar7 = *(long *)pWVar12;
                                    uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
                                    if (uVar10 != 0) {
                                      piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                                      do {
                                        if (*(long *)(piVar11 + -2) ==
                                            _ITwinTailedCatWeapon_TypeInfo) {
                                          puVar3 = (undefined8 *)
                                                   (lVar7 + (long)(*piVar11 + 3) * 0x10 + 0x138);
                                          goto LAB_07b66504;
                                        }
                                        uVar10 = uVar10 - 1;
                                        piVar11 = piVar11 + 4;
                                      } while (uVar10 != 0);
                                    }
                                    in_x2 = &UNK_00000003;
                                    puVar3 = (undefined8 *)func_0x036c1bd8(pWVar12);
LAB_07b66504:
                                    fVar15 = (float)(*(code *)*puVar3)(pWVar12,puVar3[1]);
                                    if (fVar15 <= fVar14) goto LAB_07b66528;
                                    goto LAB_07b66518;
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
LAB_07b66554:
  throw_null();
}
//@@ 07b66558 Wilson.Objects.Projectiles.TwinTailedCatProjectile$$HandlePounceState
void TwinTailedCatProjectile__HandlePounceState
               (TwinTailedCatProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *extraout_x1;
  void *a2;
  ArcadeTransform *pAVar3;
  EnemyController *pVVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  Unity_Mathematics_float2 UVar9;
  Unity_Mathematics_float2 UVar10;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar11;
  if ((bRam0000000008651c22 & 1) == 0) {
    bRam0000000008651c22 = 1;
    a1 = extraout_x1;
  }
  pVVar4 = self->pounceTarget;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar4,NULL,NULL);
  if (bVar1) {
LAB_07b665c8:
    TwinTailedCatProjectile__ResetToIdle(self,true,a2);
    pVVar4 = self->pounceTarget;
    if (pVVar4 == NULL) goto LAB_07b66748;
  }
  else {
    pVVar4 = self->pounceTarget;
    if (pVVar4 == NULL) goto LAB_07b66748;
    if (pVVar4->IsDead != false) goto LAB_07b665c8;
  }
  pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar4,NULL);
  if (pUVar2 != NULL) {
    UVar8 = Transform__get_position(pUVar2,NULL);
    UVar9 = float2__op_Implicit(UVar8._0_8_,NULL);
    if (pVVar4->body != NULL) {
      pAVar3 = pVVar4->body->_transform;
      if (pAVar3 == NULL) goto LAB_07b66748;
      (pAVar3->position).x = UVar9.x;
      (pAVar3->position).y = UVar9.y;
    }
    pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar2 != NULL) {
      UVar8 = Transform__get_position(pUVar2,NULL);
      UVar10 = float2__op_Implicit(UVar8._0_8_,NULL);
      if (self->body != NULL) {
        pAVar3 = self->body->_transform;
        if (pAVar3 == NULL) goto LAB_07b66748;
        pAVar3->position = UVar10;
      }
      v.x = UVar9.x - UVar10.x;
      v.y = UVar9.y - UVar10.y;
      UVar11 = VectorUtils__ToVector2(v,NULL);
      fVar7 = UVar11.y;
      fVar6 = UVar11.x;
      if (cRam000000000862ef6c == '\0') {
        cRam000000000862ef6c = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar5 = SQRT(fVar6 * fVar6 + fVar7 * fVar7);
      if (fVar5 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        fVar6 = **(float **)(_Vector2_TypeInfo + 0xb8);
        fVar7 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
      }
      else {
        fVar6 = fVar6 / fVar5;
        fVar7 = fVar7 / fVar5;
      }
      fVar5 = (float)(*self->klass->vt_get_ProjectileSpeed)
                               (self,self->klass->mi_get_ProjectileSpeed);
      UVar11.y = fVar7 * fVar5;
      UVar11.x = fVar6 * fVar5;
      ArcadeSprite__setVelocity((ArcadeSprite *)self,UVar11,NULL);
      ArcadeSprite__setFlipX((ArcadeSprite *)self,fVar6 * fVar5 < 0.0,NULL);
      return;
    }
  }
LAB_07b66748:
  throw_null();
}
//@@ 07b6674c Wilson.Objects.Projectiles.TwinTailedCatProjectile$$HandleRetrieveState
void TwinTailedCatProjectile__HandleRetrieveState
               (TwinTailedCatProjectile *self,void *a1)
{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *extraout_x1;
  void *a2;
  ArcadeTransform *pAVar3;
  Pickup *pVVar4;
  CharacterController *self_00;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector3 UVar9;
  Unity_Mathematics_float2 UVar10;
  Unity_Mathematics_float2 UVar11;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar12;
  if ((bRam0000000008651c23 & 1) == 0) {
    bRam0000000008651c23 = 1;
    a1 = extraout_x1;
  }
  pVVar4 = self->retrieveTarget;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)pVVar4,NULL,NULL);
  if (!bVar1) {
    if (self->retrieveTarget != NULL) {
      bVar1 = PhaserGameObject__get_active((PhaserGameObject *)self->retrieveTarget,NULL);
      if (!bVar1) goto LAB_07b66870;
      pVVar4 = self->retrieveTarget;
      if ((pVVar4 != NULL) &&
         (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar4,NULL),
         pUVar2 != NULL)) {
        UVar8 = Transform__get_position(pUVar2,NULL);
        UVar10 = float2__op_Implicit(UVar8._0_8_,NULL);
        if (pVVar4->body != NULL) {
          pAVar3 = pVVar4->body->_transform;
          if (pAVar3 == NULL) goto LAB_07b66a0c;
          pAVar3->position = UVar10;
        }
        UVar8 = VectorUtils__ToVector3(UVar10,NULL);
        pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar2 != NULL) {
          UVar9 = Transform__get_position(pUVar2,NULL);
          fVar5 = UVar8.x - UVar9.x;
          fVar6 = UVar8.y - UVar9.y;
          fVar7 = UVar8.z - UVar9.z;
          if (0.0025000002 < fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6) {
            return;
          }
          self_00 = self->owner;
          self->state = 5;
          if ((self_00 != NULL) &&
             (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self_00,NULL),
             pUVar2 != NULL)) {
            UVar8 = Transform__get_position(pUVar2,NULL);
            UVar10 = float2__op_Implicit(UVar8._0_8_,NULL);
            if (self_00->body != NULL) {
              pAVar3 = self_00->body->_transform;
              if (pAVar3 == NULL) goto LAB_07b66a0c;
              (pAVar3->position).x = UVar10.x;
              (pAVar3->position).y = UVar10.y;
            }
            pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
            if (pUVar2 != NULL) {
              UVar8 = Transform__get_position(pUVar2,NULL);
              UVar11 = float2__op_Implicit(UVar8._0_8_,NULL);
              if (self->body != NULL) {
                pAVar3 = self->body->_transform;
                if (pAVar3 == NULL) goto LAB_07b66a0c;
                pAVar3->position = UVar11;
              }
              v.x = UVar10.x - UVar11.x;
              v.y = UVar10.y - UVar11.y;
              UVar12 = VectorUtils__ToVector2(v,NULL);
              fVar6 = UVar12.y;
              fVar5 = UVar12.x;
              if (cRam000000000862ef6c == '\0') {
                cRam000000000862ef6c = '\x01';
              }
              if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
              }
              fVar7 = SQRT(fVar5 * fVar5 + fVar6 * fVar6);
              if (fVar7 <= 1e-05) {
                if (cRam000000000862ef70 == '\0') {
                  cRam000000000862ef70 = '\x01';
                }
                fVar5 = **(float **)(_Vector2_TypeInfo + 0xb8);
                fVar6 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
              }
              else {
                fVar5 = fVar5 / fVar7;
                fVar6 = fVar6 / fVar7;
              }
              fVar7 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                       (self,self->klass->mi_get_ProjectileSpeed);
              UVar12.y = fVar6 * fVar7;
              UVar12.x = fVar5 * fVar7;
              ArcadeSprite__setVelocity((ArcadeSprite *)self,UVar12,NULL);
              ArcadeSprite__setFlipX((ArcadeSprite *)self,fVar5 * fVar7 < 0.0,NULL);
              return;
            }
          }
        }
      }
    }
LAB_07b66a0c:
    throw_null();
  }
LAB_07b66870:
  TwinTailedCatProjectile__ResetToIdle(self,true,a2);
  return;
}
//@@ 07b679cc Wilson.Objects.Projectiles.TwinTailedCatProjectile$$HandleAttackTimeComplete
void TwinTailedCatProjectile__HandleAttackTimeComplete
               (TwinTailedCatProjectile *self,void *a1)
{
  void *a2;
  if (self->spriteAnimation != NULL) {
    a2 = NULL;
    BaseSpriteAnimation__Play
              ((BaseSpriteAnimation *)self->spriteAnimation,
               (self->watcherAnimation).WalkAnimationIdent,NULL);
    TwinTailedCatProjectile__ResetToIdle(self,true,a2);
    return;
  }
  throw_null();
}
//@@ 07b679fc Wilson.Objects.Projectiles.TwinTailedCatProjectile$$HandleInitTimerComplete
void TwinTailedCatProjectile__HandleInitTimerComplete
               (TwinTailedCatProjectile *self,void *a1)
{
  void *in_x2;
  if (self->state != 0) {
    return;
  }
  TwinTailedCatProjectile__ResetToIdle(self,true,in_x2);
  return;
}
//@@ 07b67a10 Wilson.Objects.Projectiles.TwinTailedCatProjectile$$.ctor
void TwinTailedCatProjectile___ctor
               (TwinTailedCatProjectile *self,void *a1)
{
  undefined8 uVar1;
  System_Collections_Generic_HashSet_T_ *self_00;
  void *extraout_x1;
  if ((bRam0000000008651c24 & 1) == 0) {
    bRam0000000008651c24 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _HashSet_ItemType__TypeInfo;
  self->state = 1;
  self->retrieveSfx = 0x185f;
  self->pounceSfx = 0x185d;
  self->spawnSfx = 0x185c;
  self->attackSfx = 0x185e;
  self_00 = (System_Collections_Generic_HashSet_T_ *)object_new(uVar1,a1);
  HashSet_Int32Enum____ctor(self_00,_MI_HashSet_ItemType___ctor__);
  if (self_00 != NULL) {
    HashSet_Int32Enum___Add(self_00,0x1d,_MI_HashSet_ItemType__Add__);
    HashSet_Int32Enum___Add(self_00,0x50,_MI_HashSet_ItemType__Add__);
    HashSet_Int32Enum___Add(self_00,0x138b,_MI_HashSet_ItemType__Add__);
    HashSet_Int32Enum___Add(self_00,0x3d,_MI_HashSet_ItemType__Add__);
    self->itemTypeBlocklist = self_00;
    if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
    }
    Projectile___ctor((Projectile *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 07b67428 Wilson.Objects.Projectiles.TwinTailedCatProjectile$$<HandleIdleState>g__DoPounce|48_0
void TwinTailedCatProjectile___HandleIdleState_g__DoPounce_48_0
               (TwinTailedCatProjectile *self,void *a1,void *a2)
{
  int iVar1;
  int iVar2;
  EnemyController *pVVar3;
  UnityEngine_Transform *pUVar4;
  ArcadeTransform *pAVar5;
  void *pvVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  Unity_Mathematics_float2 UVar11;
  Unity_Mathematics_float2 UVar12;
  Unity_Mathematics_float2 v;
  undefined8 uStack_38;
  UnityEngine_Vector2 UVar13;
  pvVar6 = *(void **)((long)a1 + 8);
  if (pvVar6 != NULL) {
    iVar2 = Random__Range(0,*(int *)((long)pvVar6 + 0x18) + -1,NULL);
    pVVar3 = List_object___get_Item(pvVar6,iVar2,_MI_List_EnemyController__get_Item__);
    self->pounceTarget = pVVar3;
    pVVar3 = self->pounceTarget;
    self->state = 2;
    if ((pVVar3 != NULL) &&
       (pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar3,NULL),
       pUVar4 != NULL)) {
      UVar10 = Transform__get_position(pUVar4,NULL);
      UVar11 = float2__op_Implicit(UVar10._0_8_,NULL);
      if (pVVar3->body != NULL) {
        pAVar5 = pVVar3->body->_transform;
        if (pAVar5 == NULL) goto LAB_07b67728;
        (pAVar5->position).x = UVar11.x;
        (pAVar5->position).y = UVar11.y;
      }
      pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar4 != NULL) {
        UVar10 = Transform__get_position(pUVar4,NULL);
        UVar12 = float2__op_Implicit(UVar10._0_8_,NULL);
        if (self->body != NULL) {
          pAVar5 = self->body->_transform;
          if (pAVar5 == NULL) goto LAB_07b67728;
          (pAVar5->position).x = UVar12.x;
          (pAVar5->position).y = UVar12.y;
        }
        v.x = UVar11.x - UVar12.x;
        v.y = UVar11.y - UVar12.y;
        UVar13 = VectorUtils__ToVector2(v,NULL);
        fVar9 = UVar13.y;
        fVar8 = UVar13.x;
        if (cRam000000000862ef6c == '\0') {
          cRam000000000862ef6c = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        fVar7 = SQRT(fVar8 * fVar8 + fVar9 * fVar9);
        if (fVar7 <= 1e-05) {
          if (cRam000000000862ef70 == '\0') {
            cRam000000000862ef70 = '\x01';
          }
          fVar8 = **(float **)(_Vector2_TypeInfo + 0xb8);
          fVar9 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
        }
        else {
          fVar8 = fVar8 / fVar7;
          fVar9 = fVar9 / fVar7;
        }
        fVar7 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                 (self,self->klass->mi_get_ProjectileSpeed);
        UVar13.y = fVar9 * fVar7;
        UVar13.x = fVar8 * fVar7;
        ArcadeSprite__setVelocity((ArcadeSprite *)self,UVar13,NULL);
        ArcadeSprite__setFlipX((ArcadeSprite *)self,fVar8 * fVar7 < 0.0,NULL);
        if (self->_objectsHit != NULL) {
          HashSet_object___Remove
                    (self->_objectsHit,self->pounceTarget,_MI_HashSet_IDamageable__Remove__);
          iVar2 = self->pounceSfx;
          pvVar6 = (void *)object_new(_SoundConfig_TypeInfo);
          SoundConfig___ctor(pvVar6,NULL);
          uStack_38 = 0;
          Nullable_float____ctor((Nullable_float)&uStack_38,1.0,_MI_Nullable_float___ctor__);
          if (pvVar6 != NULL) {
            *(undefined8 *)((long)pvVar6 + 0x14) = uStack_38;
            fVar8 = Random__get_value(NULL);
            iVar1 = *(int *)&SoundManager_TypeInfo->field_0xe4;
            *(float *)((long)pvVar6 + 0x20) = (fVar8 + -0.5) * 500.0;
            if (iVar1 == 0) {
            }
            SoundManager__PlaySound
                      (iVar2,pvVar6,0.0,10,0.0,(Nullable_int)0x0,NULL,
                       NULL);
            return;
          }
        }
      }
    }
  }
LAB_07b67728:
  throw_null();
}
//@@ 07b6772c Wilson.Objects.Projectiles.TwinTailedCatProjectile$$<HandleIdleState>g__DoRetrieve|48_1
void TwinTailedCatProjectile___HandleIdleState_g__DoRetrieve_48_1
               (TwinTailedCatProjectile *self,void *a1,void *a2)
{
  int index;
  Pickup *pVVar1;
  UnityEngine_Transform *pUVar2;
  undefined8 *puVar3;
  ArcadeTransform *pAVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  void *pvVar8;
  ITwinTailedCatWeapon *pWVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3 UVar13;
  Unity_Mathematics_float2 UVar14;
  Unity_Mathematics_float2 UVar15;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar16;
  pvVar8 = *(void **)((long)a1 + 0x10);
  if (pvVar8 != NULL) {
    index = Random__Range(0,*(int *)((long)pvVar8 + 0x18) + -1,NULL);
    pVVar1 = List_object___get_Item(pvVar8,index,_MI_List_Pickup__get_Item__);
    self->retrieveTarget = pVVar1;
    pVVar1 = self->retrieveTarget;
    self->state = 4;
    if ((pVVar1 != NULL) &&
       (pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVVar1,NULL),
       pUVar2 != NULL)) {
      UVar13 = Transform__get_position(pUVar2,NULL);
      UVar14 = float2__op_Implicit(UVar13._0_8_,NULL);
      if (pVVar1->body != NULL) {
        pAVar4 = pVVar1->body->_transform;
        if (pAVar4 == NULL) goto LAB_07b679c8;
        (pAVar4->position).x = UVar14.x;
        (pAVar4->position).y = UVar14.y;
      }
      pUVar2 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar2 != NULL) {
        UVar13 = Transform__get_position(pUVar2,NULL);
        UVar15 = float2__op_Implicit(UVar13._0_8_,NULL);
        if (self->body != NULL) {
          pAVar4 = self->body->_transform;
          if (pAVar4 == NULL) goto LAB_07b679c8;
          pAVar4->position = UVar15;
        }
        v.x = UVar14.x - UVar15.x;
        v.y = UVar14.y - UVar15.y;
        UVar16 = VectorUtils__ToVector2(v,NULL);
        fVar12 = UVar16.y;
        fVar11 = UVar16.x;
        if (cRam000000000862ef6c == '\0') {
          cRam000000000862ef6c = '\x01';
        }
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        fVar10 = SQRT(fVar11 * fVar11 + fVar12 * fVar12);
        if (fVar10 <= 1e-05) {
          if (cRam000000000862ef70 == '\0') {
            cRam000000000862ef70 = '\x01';
          }
          fVar11 = **(float **)(_Vector2_TypeInfo + 0xb8);
          fVar12 = (*(float **)(_Vector2_TypeInfo + 0xb8))[1];
        }
        else {
          fVar11 = fVar11 / fVar10;
          fVar12 = fVar12 / fVar10;
        }
        fVar10 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                  (self,self->klass->mi_get_ProjectileSpeed);
        UVar16.y = fVar12 * fVar10;
        UVar16.x = fVar11 * fVar10;
        ArcadeSprite__setVelocity((ArcadeSprite *)self,UVar16,NULL);
        ArcadeSprite__setFlipX((ArcadeSprite *)self,fVar11 * fVar10 < 0.0,NULL);
        pWVar9 = self->trueWeapon;
        if (pWVar9 != NULL) {
          lVar5 = *(long *)pWVar9;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == _ITwinTailedCatWeapon_TypeInfo) {
                puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0x10) * 0x10 + 0x138);
                goto LAB_07b67998;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar3 = (undefined8 *)func_0x036c1bd8(pWVar9,_ITwinTailedCatWeapon_TypeInfo,0x10);
LAB_07b67998:
          pvVar8 = (void *)(*(code *)*puVar3)(pWVar9,puVar3[1]);
          if (pvVar8 != NULL) {
            HashSet_object___Add(pvVar8,self->retrieveTarget,_MI_HashSet_Pickup__Add__);
            return;
          }
        }
      }
    }
  }
LAB_07b679c8:
  throw_null();
}
//@@ 07b67c30 Wilson.Objects.Projectiles.UskavarCrackProjectile$$InitProjectile
void UskavarCrackProjectile__InitProjectile
               (UskavarCrackProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  UskavarWeapon_c *pWVar2;
  int depth;
  void *a1;
  void *a1_00;
  UskavarWeapon *pWVar3;
  UnityEngine_SpriteRenderer *pUVar4;
  BaseBody *pBVar5;
  float fVar6;
  float value;
  undefined8 uStack_50;
  undefined8 uStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = UskavarWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = UskavarWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar3 = NULL;
    }
    else {
      pWVar3 = (UskavarWeapon *)weapon;
      if (*(UskavarWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != UskavarWeapon_TypeInfo)
      {
        pWVar3 = NULL;
      }
    }
    self->_trueWeapon = pWVar3;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(UskavarWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  self->_isCullable = false;
  if ((self->_trueWeapon != NULL) &&
     (pBVar5 = self->body, pBVar5 != NULL)) {
    fVar6 = self->_trueWeapon->_crackRadius;
    pBVar5->_enable = false;
    value = -fVar6;
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,value,_MI_Nullable_float___ctor__);
    uStack_50 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_50,value,_MI_Nullable_float___ctor__);
    (*pBVar5->klass->vt_setCircle)(fVar6,pBVar5,uStack_48,uStack_50,0,pBVar5->klass->mi_setCircle);
    pWVar3 = self->_trueWeapon;
    if (pWVar3 != NULL) {
      Projectile__SetScaleToArea
                ((Projectile *)self,pWVar3->_crackScale,
                 NULL);
      if (self->_crackRenderer != NULL) {
        SpriteRenderer__set_flipX(self->_crackRenderer,index == 1,NULL);
        pUVar4 = self->_crackRenderer;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetAlpha(pUVar4,1.0,NULL);
        pUVar4 = self->_crackRenderer;
        depth = func_0x06ec0e78(0,self,0xfffffdda,0);
        RenderingExtensions__SetDepth(pUVar4,depth,NULL);
        UskavarCrackProjectile__SetupAnims(self,a1);
        UskavarCrackProjectile__SetStartState(self,a1_00);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b67e50 Wilson.Objects.Projectiles.UskavarCrackProjectile$$SetupAnims
void UskavarCrackProjectile__SetupAnims
               (UskavarCrackProjectile *self,void *a1)
{
  uint uVar1;
  int iVar2;
  void *extraout_x1;
  void *pvVar3;
  Array_void *pAVar4;
  uint uVar5;
  long lVar6;
  if ((bRam0000000008651c29 & 1) == 0) {
    bRam0000000008651c29 = 1;
    a1 = extraout_x1;
  }
  pAVar4 = self->_startAnims;
  if ((((pAVar4 == NULL) || (*(long *)&pAVar4->length == 0)) ||
      (self->_glowAnims == NULL)) ||
     ((lVar6 = *(long *)&self->_glowAnims->length, lVar6 == 0 ||
      (uVar5 = (uint)*(long *)&pAVar4->length, uVar5 != (uint)lVar6)))) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(_STR__Config_Error__Null_or_mismatching_amoun,NULL);
    self->_startAnimName = _STR__start_A_;
    pvVar3 = _STR__glow_A_;
LAB_07b67f68:
    self->_glowAnimName = pvVar3;
    return;
  }
  iVar2 = 0;
  if (uVar5 != 0) {
    iVar2 = self->_indexInWeapon / (int)uVar5;
  }
  uVar1 = self->_indexInWeapon - iVar2 * uVar5;
  if (uVar1 < uVar5) {
    self->_startAnimName = pAVar4->items[(int)uVar1];
    pAVar4 = self->_glowAnims;
    if (pAVar4 == NULL) {
      throw_null();
    }
    if (uVar1 < (uint)pAVar4->length) {
      pvVar3 = pAVar4->items[(int)uVar1];
      goto LAB_07b67f68;
    }
  }
  throw_range();
}
//@@ 07b680e8 Wilson.Objects.Projectiles.UskavarCrackProjectile$$InternalUpdate
void UskavarCrackProjectile__InternalUpdate
               (UskavarCrackProjectile *self,void *a1)
{
  int depth;
  UnityEngine_SpriteRenderer *spriteRenderer;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  spriteRenderer = self->_crackRenderer;
  depth = func_0x06ec0e78(0,self,0xfffffdda,0);
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetDepth(spriteRenderer,depth,NULL);
  return;
}
//@@ 07b67f88 Wilson.Objects.Projectiles.UskavarCrackProjectile$$SetStartState
void UskavarCrackProjectile__SetStartState
               (UskavarCrackProjectile *self,void *a1)
{
  bool bVar1;
  void *pvVar2;
  System_Action *self_00;
  void *extraout_x1;
  void *a1_00;
  void *pvVar3;
  SpriteAnimation *pVVar4;
  FrameAnimationData *pVStack_38;
  if ((bRam0000000008651c2b & 1) == 0) {
    bRam0000000008651c2b = 1;
    a1 = extraout_x1;
  }
  pVVar4 = self->_crackAnimator;
  if (pVVar4 != NULL) {
    pvVar3 = self->_startAnimName;
    if (cRam0000000008647435 == '\0') {
      cRam0000000008647435 = '\x01';
    }
    pvVar2 = pVVar4->_animations;
    pVStack_38 = NULL;
    if (pvVar2 != NULL) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (pvVar2,pvVar3,&pVStack_38,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if ((!bVar1) || (pVStack_38 == NULL)) {
        UskavarCrackProjectile__OnStartComplete(self,a1_00);
        return;
      }
      if (self->_crackAnimator != NULL) {
        BaseSpriteAnimation__Play
                  ((BaseSpriteAnimation *)self->_crackAnimator,
                   self->_startAnimName,NULL);
        pVVar4 = self->_crackAnimator;
        pvVar3 = self->_startAnimName;
        self_00 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_00,self,(int)_MI_OnStartComplete__,NULL);
        if (pVVar4 != NULL) {
          if (cRam0000000008647432 == '\0') {
            cRam0000000008647432 = '\x01';
          }
          pvVar2 = pVVar4->_animations;
          pVStack_38 = NULL;
          if (pvVar2 != NULL) {
            bVar1 = Dictionary_object__object___TryGetValue
                              (pvVar2,pvVar3,&pVStack_38,
                               _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
            if (bVar1) {
              if (pVStack_38 == NULL)
              goto LAB_07b680e4;
              FrameAnimationData__AddCompletionCallback(pVStack_38,self_00,NULL);
            }
            return;
          }
        }
      }
    }
  }
LAB_07b680e4:
  throw_null();
}
//@@ 07b68170 Wilson.Objects.Projectiles.UskavarCrackProjectile$$OnStartComplete
void UskavarCrackProjectile__OnStartComplete
               (UskavarCrackProjectile *self,void *a1)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  float fVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam0000000008651c2c & 1) == 0) {
    auVar3 = init_metadata(&MI_SetGlowState__);
    bRam0000000008651c2c = 1;
  }
  if (self->_trueWeapon != NULL) {
    fVar2 = self->_trueWeapon->_crackGlowDelayBase;
    if (self->_glowDelayTimer != NULL) {
      Timer__Cancel(self->_glowDelayTimer,NULL);
    }
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_SetGlowState__,NULL);
    pVVar1 = TimerHelper__RegisterMillis
                       (fVar2 * 1000.0,self_00,NULL,false,false,
                        NULL,0,NULL);
    self->_glowDelayTimer = pVVar1;
    return;
  }
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 07b68240 Wilson.Objects.Projectiles.UskavarCrackProjectile$$SetGlowState
void UskavarCrackProjectile__SetGlowState
               (UskavarCrackProjectile *self,void *a1)
{
  SoundManager_c *pVVar1;
  bool bVar2;
  System_Action *pSVar3;
  void *self_00;
  TimerSystem_Timer *pVVar4;
  void *pvVar5;
  SpriteAnimation *pVVar6;
  float fVar7;
  FrameAnimationData *pVStack_48;
  if (self->_glowDelayTimer != NULL) {
    Timer__Cancel(self->_glowDelayTimer,NULL);
  }
  pVVar6 = self->_crackAnimator;
  if (pVVar6 != NULL) {
    pvVar5 = self->_startAnimName;
    pSVar3 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(pSVar3,self,(int)_MI_SetGlowState__,NULL);
    if (cRam0000000008647433 == '\0') {
      cRam0000000008647433 = '\x01';
    }
    self_00 = pVVar6->_animations;
    pVStack_48 = NULL;
    if (self_00 == NULL) goto LAB_07b684c8;
    bVar2 = Dictionary_object__object___TryGetValue
                      (self_00,pvVar5,&pVStack_48,
                       _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
    if (bVar2) {
      if (pVStack_48 == NULL) goto LAB_07b684c8;
      FrameAnimationData__RemoveCompletionCallback(pVStack_48,pSVar3,NULL);
    }
    if (self->_crackAnimator != NULL) {
      BaseSpriteAnimation__Play
                ((BaseSpriteAnimation *)self->_crackAnimator,
                 self->_glowAnimName,NULL);
    }
  }
  if (self->body != NULL) {
    self->body->_enable = true;
    if (self->_expireTimer != NULL) {
      Timer__Cancel(self->_expireTimer,NULL);
    }
    if (self->_trueWeapon != NULL) {
      fVar7 = UskavarWeapon__get_CrackDuration(self->_trueWeapon,NULL);
      pSVar3 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar3,self,(int)_MI_Expire__,NULL);
      pVVar4 = TimerHelper__RegisterMillis
                         (fVar7 + -350.0,pSVar3,NULL,false,false,
                          NULL,0,NULL);
      self->_expireTimer = pVVar4;
      pvVar5 = (void *)object_new(_SoundConfig_TypeInfo);
      SoundConfig___ctor(pvVar5,NULL);
      pVStack_48 = NULL;
      Nullable_float____ctor((Nullable_float)&pVStack_48,1.0,_MI_Nullable_float___ctor__);
      if (pvVar5 != NULL) {
        *(FrameAnimationData **)((long)pvVar5 + 0x14) = pVStack_48;
        fVar7 = Random__get_value(NULL);
        pVVar1 = SoundManager_TypeInfo;
        *(float *)((long)pvVar5 + 0x20) = (fVar7 + -0.5) * 600.0;
        if (*(int *)&pVVar1->field_0xe4 == 0) {
        }
        SoundManager__PlaySound
                  (0x1851,pvVar5,150.0,1,0.0,(Nullable_int)0x0,NULL,
                   NULL);
        return;
      }
    }
  }
LAB_07b684c8:
  throw_null();
}
//@@ 07b684cc Wilson.Objects.Projectiles.UskavarCrackProjectile$$Expire
void UskavarCrackProjectile__Expire
               (UskavarCrackProjectile *self,void *a1)
{
  void *pvVar1;
  DG_Tweening_TweenCallback *self_00;
  DG_Tweening_Tween *pDVar2;
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  if (self->_fadeTween != NULL) {
    TweenExtensions__Kill(self->_fadeTween,false,NULL);
  }
  pvVar1 = DOTweenModuleSprite__DOFade(self->_crackRenderer,0.0,0.35000002,NULL);
  pvVar1 = TweenSettingsExtensions__SetEase_object_
                     (pvVar1,1,_MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pDVar2 = TweenSettingsExtensions__OnComplete_object_
                     (pvVar1,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
  pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
  self->_fadeTween = pDVar2;
  return;
}
//@@ 07b685d0 Wilson.Objects.Projectiles.UskavarCrackProjectile$$Despawn
void UskavarCrackProjectile__Despawn
               (UskavarCrackProjectile *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  void *self_01;
  void *extraout_x1;
  void *key;
  SpriteAnimation *pVVar2;
  FrameAnimationData *pVStack_38;
  if ((bRam0000000008651c2f & 1) == 0) {
    bRam0000000008651c2f = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->_crackAnimator;
  if (pVVar2 != NULL) {
    key = self->_startAnimName;
    self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
    Action___ctor(self_00,self,(int)_MI_SetGlowState__,NULL);
    if (cRam0000000008647433 == '\0') {
      cRam0000000008647433 = '\x01';
    }
    self_01 = pVVar2->_animations;
    pVStack_38 = NULL;
    if (self_01 == NULL) {
LAB_07b686f8:
      throw_null();
    }
    bVar1 = Dictionary_object__object___TryGetValue
                      (self_01,key,&pVStack_38,
                       _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
    if (bVar1) {
      if (pVStack_38 == NULL) goto LAB_07b686f8;
      FrameAnimationData__RemoveCompletionCallback(pVStack_38,self_00,NULL);
    }
  }
  if (self->_fadeTween != NULL) {
    TweenExtensions__Kill(self->_fadeTween,false,NULL);
  }
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  if (self->_glowDelayTimer != NULL) {
    Timer__Cancel(self->_glowDelayTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b686fc Wilson.Objects.Projectiles.UskavarCrackProjectile$$SetScaleModifier
void UskavarCrackProjectile__SetScaleModifier
               (UskavarCrackProjectile *self,
               float branchScaleModifierByEnd,void *a2)
{
  if (self->_trueWeapon != NULL) {
    Projectile__SetScaleToArea
              ((Projectile *)self,
               self->_trueWeapon->_crackScale * branchScaleModifierByEnd,NULL);
    return;
  }
  throw_null();
}
//@@ 07b6871c Wilson.Objects.Projectiles.UskavarCrackProjectile$$.ctor
void UskavarCrackProjectile___ctor(UskavarCrackProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c30 & 1) == 0) {
    bRam0000000008651c30 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b68774 Wilson.Objects.Projectiles.UskavarImpactProjectile$$InitProjectile
void UskavarImpactProjectile__InitProjectile
               (UskavarImpactProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  SoundManager_c *pVVar2;
  UskavarWeapon_c *pWVar3;
  int depth;
  DG_Tweening_Tween *pDVar4;
  void *pvVar5;
  DG_Tweening_TweenCallback *self_00;
  UskavarWeapon *pWVar6;
  UnityEngine_SpriteRenderer *pUVar7;
  UskavarWeapon **ppWVar8;
  BaseBody *pBVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  UnityEngine_Vector3 value;
  undefined8 uStack_68;
  undefined8 uStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar3 = UskavarWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = UskavarWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar6 = NULL;
    }
    else {
      pWVar6 = (UskavarWeapon *)weapon;
      if (*(UskavarWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != UskavarWeapon_TypeInfo)
      {
        pWVar6 = NULL;
      }
    }
    self->_trueWeapon = pWVar6;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(UskavarWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar3) {
      weapon = NULL;
    }
  }
  ppWVar8 = &self->_trueWeapon;
  pWVar6 = self->_trueWeapon;
  self->_isCullable = false;
  if (pWVar6 != NULL) {
    fVar11 = (pWVar6->_impactColliderOffset).x;
    fVar13 = pWVar6->_impactRadius;
    pBVar9 = self->body;
    uStack_48 = 0;
    fVar10 = fVar11 + -2.0;
    if (index != 1) {
      fVar10 = fVar11;
    }
    Nullable_float____ctor((Nullable_float)&uStack_48,fVar10,_MI_Nullable_float___ctor__);
    if (self->_trueWeapon != NULL) {
      uStack_68 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_68,(self->_trueWeapon->_impactColliderOffset).y,
                 _MI_Nullable_float___ctor__);
      if (pBVar9 != NULL) {
        (*pBVar9->klass->vt_setCircle)
                  (fVar13,pBVar9,uStack_48,uStack_68,0,pBVar9->klass->mi_setCircle);
        if (*ppWVar8 != NULL) {
          Projectile__SetScaleToArea
                    ((Projectile *)self,
                     (*ppWVar8)->_impactScale,NULL);
          if (self->_flipTransform != NULL) {
            uVar12 = 0xbf800000;
            if (index != 1) {
              uVar12 = 0x3f800000;
            }
            value.y = 1.0;
            value.x = (float)uVar12;
            value.z = 1.0;
            Transform__set_localScale(self->_flipTransform,value,NULL);
            if (*ppWVar8 != NULL) {
              fVar10 = UskavarWeapon__get_ImpactProjectileDuration(*ppWVar8,NULL);
              pUVar7 = self->_renderer;
              if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
              }
              RenderingExtensions__SetAlpha(pUVar7,1.0,NULL);
              RenderingExtensions__SetAlpha(self->_crackRenderer,1.0,NULL);
              pDVar4 = self->_fadeTween;
              if (pDVar4 != NULL) {
                TweenExtensions__Kill(pDVar4,false,NULL);
              }
              pvVar5 = DOTweenModuleSprite__DOFade(self->_renderer,0.0,fVar10 * 0.001,NULL);
              pvVar5 = TweenSettingsExtensions__SetEase_object_
                                 (pvVar5,0x11,_MI_SetEase_TweenerCore_Color__Color__ColorOptions____
                                 );
              self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
              pDVar4 = TweenSettingsExtensions__OnComplete_object_
                                 (pvVar5,self_00,
                                  _MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
              pDVar4 = TweenExtensions__SetGameId(pDVar4,NULL);
              self->_fadeTween = pDVar4;
              pDVar4 = self->_crackFadeTween;
              if (pDVar4 != NULL) {
                TweenExtensions__Kill(pDVar4,false,NULL);
              }
              pvVar5 = DOTweenModuleSprite__DOFade
                                 (self->_crackRenderer,0.0,fVar10 * 0.001,NULL);
              pDVar4 = TweenSettingsExtensions__SetEase_object_
                                 (pvVar5,0x11,_MI_SetEase_TweenerCore_Color__Color__ColorOptions____
                                 );
              pDVar4 = TweenExtensions__SetGameId(pDVar4,NULL);
              self->_crackFadeTween = pDVar4;
              depth = func_0x06ec0e78(0,self,0xfffffe0c,0);
              ArcadeSprite__setDepth((ArcadeSprite *)self,depth,NULL);
              pUVar7 = self->_crackRenderer;
              if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
              }
              RenderingExtensions__SetDepth(pUVar7,depth + -1,NULL);
              pvVar5 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(pvVar5,NULL);
              uStack_48 = 0;
              Nullable_float____ctor((Nullable_float)&uStack_48,1.0,_MI_Nullable_float___ctor__);
              if (pvVar5 != NULL) {
                *(undefined8 *)((long)pvVar5 + 0x14) = uStack_48;
                fVar10 = Random__get_value(NULL);
                pVVar2 = SoundManager_TypeInfo;
                *(float *)((long)pvVar5 + 0x20) = (fVar10 + -0.5) * 600.0;
                if (*(int *)&pVVar2->field_0xe4 == 0) {
                }
                SoundManager__PlaySound
                          (0x1850,pvVar5,0.0,10,0.0,(Nullable_int)0x0,NULL,
                           NULL);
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
//@@ 07b68bd4 Wilson.Objects.Projectiles.UskavarImpactProjectile$$InternalUpdate
void UskavarImpactProjectile__InternalUpdate
               (UskavarImpactProjectile *self,void *a1)
{
  int depth;
  UnityEngine_SpriteRenderer *spriteRenderer;
  Projectile__InternalUpdate((Projectile *)self,NULL);
  depth = func_0x06ec0e78(0,self,0xfffffe3e,0);
  ArcadeSprite__setDepth((ArcadeSprite *)self,depth,NULL);
  spriteRenderer = self->_crackRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetDepth(spriteRenderer,depth + -1,NULL);
  return;
}
//@@ 07b68c68 Wilson.Objects.Projectiles.UskavarImpactProjectile$$Despawn
void UskavarImpactProjectile__Despawn
               (UskavarImpactProjectile *self,void *a1)
{
  if (self->_fadeTween != NULL) {
    TweenExtensions__Kill(self->_fadeTween,false,NULL);
  }
  if (self->_crackFadeTween != NULL) {
    TweenExtensions__Kill(self->_crackFadeTween,false,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b68ca8 Wilson.Objects.Projectiles.UskavarImpactProjectile$$.ctor
void UskavarImpactProjectile___ctor
               (UskavarImpactProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c33 & 1) == 0) {
    bRam0000000008651c33 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
//@@ 07b68d00 Wilson.Objects.Projectiles.UskavarTrailProjectile$$InitProjectile
void UskavarTrailProjectile__InitProjectile
               (UskavarTrailProjectile *self,
               BulletPool *pool,
               Weapon *weapon,int index,void *a4)
{
  byte bVar1;
  UskavarWeapon_c *pWVar2;
  Weapon *pVVar3;
  TimerSystem_Timer *pVVar4;
  System_Action *self_00;
  UskavarWeapon *pWVar5;
  UskavarWeapon **ppWVar6;
  UnityEngine_SpriteRenderer *spriteRenderer;
  BaseBody *pBVar7;
  float fVar8;
  float value;
  float fVar9;
  undefined8 uStack_58;
  undefined8 uStack_48;
  Projectile__InitProjectile
            ((Projectile *)self,pool,weapon,index,NULL);
  pWVar2 = UskavarWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = UskavarWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar5 = NULL;
    }
    else {
      pWVar5 = (UskavarWeapon *)weapon;
      if (*(UskavarWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != UskavarWeapon_TypeInfo)
      {
        pWVar5 = NULL;
      }
    }
    self->_trueWeapon = pWVar5;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(UskavarWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  ppWVar6 = &self->_trueWeapon;
  spriteRenderer = self->_renderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetVisible(spriteRenderer,false,NULL);
  if ((*ppWVar6 != NULL) &&
     (pVVar3 = self->_weapon, pVVar3 != NULL)) {
    fVar9 = (*ppWVar6)->_trailColliderRadiusBase;
    fVar8 = (float)(*pVVar3->klass->vt_PArea)(pVVar3,pVVar3->klass->mi_PArea);
    value = -(fVar9 * fVar8);
    pBVar7 = self->body;
    uStack_48 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_48,value,_MI_Nullable_float___ctor__);
    uStack_58 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_58,value,_MI_Nullable_float___ctor__);
    if (pBVar7 != NULL) {
      (*pBVar7->klass->vt_setCircle)
                (fVar9 * fVar8,pBVar7,uStack_48,uStack_58,0,pBVar7->klass->mi_setCircle);
      pVVar4 = self->_expireTimer;
      if (pVVar4 != NULL) {
        Timer__Cancel(pVVar4,NULL);
      }
      if (*ppWVar6 != NULL) {
        fVar8 = UskavarWeapon__get_TrailProjectileDuration(*ppWVar6,NULL);
        self_00 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
        pVVar4 = TimerHelper__RegisterMillis
                           (fVar8,self_00,NULL,false,false,NULL,0
                            ,NULL);
        self->_expireTimer = pVVar4;
        return;
      }
    }
  }
  throw_null();
}
//@@ 07b68f68 Wilson.Objects.Projectiles.UskavarTrailProjectile$$Despawn
void UskavarTrailProjectile__Despawn
               (UskavarTrailProjectile *self,void *a1)
{
  if (self->_expireTimer != NULL) {
    Timer__Cancel(self->_expireTimer,NULL);
  }
  Projectile__Despawn((Projectile *)self,NULL);
  return;
}
//@@ 07b68f90 Wilson.Objects.Projectiles.UskavarTrailProjectile$$.ctor
void UskavarTrailProjectile___ctor(UskavarTrailProjectile *self,void *a1)
{
  void *extraout_x1;
  if ((bRam0000000008651c35 & 1) == 0) {
    bRam0000000008651c35 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Projectile_TypeInfo->field_0xe4 == 0) {
  }
  Projectile___ctor((Projectile *)self,NULL);
  return;
}
