//@@ 079485e0 VampireSurvivors.Objects.Pools.BulletPool$$get_AliveObjectsCount
int BulletPool__get_AliveObjectsCount(BulletPool *self,void *a1)
{
  int iVar1;
  if (self->_pool != NULL) {
    iVar1 = ObjectPool__GetAliveObjectsCount(self->_pool,NULL);
    return iVar1;
  }
  throw_null();
}
//@@ 079485f8 VampireSurvivors.Objects.Pools.BulletPool$$get_Spawned
void * BulletPool__get_Spawned(BulletPool *self,void *a1)
{
  if (self->_pool != NULL) {
    return self->_pool->_aliveObjects;
  }
  throw_null();
}
//@@ 07948610 VampireSurvivors.Objects.Pools.BulletPool$$.ctor
void BulletPool___ctor(BulletPool *self,
                      Projectile *projectilePrefab,int capacity
                      ,void *a3)
{
  bool bVar1;
  UnityEngine_GameObject *_template;
  QFSW_MOP2_ObjectPool *pQVar2;
  void *self_00;
  PhysicsManager *pVVar3;
  QFSW_MOP2_MasterObjectPooler *pQVar4;
  QFSW_MOP2_ObjectPool **ppQVar5;
  World *self_01;
  self->UpperLimit = 0x32;
  PhysicsGroup___ctor((PhysicsGroup *)self,capacity,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)projectilePrefab,NULL,
                              NULL);
  if (bVar1) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__Log(_STR__Bullet_pool_has_no_projectile_prefab___,NULL);
    return;
  }
  if (projectilePrefab != NULL) {
    _template = Component__get_gameObject((UnityEngine_Component *)projectilePrefab,NULL);
    if (*(int *)&ObjectPool_TypeInfo->field_0xe4 == 0) {
    }
    pQVar2 = ObjectPool__CreateAndInitialize(_template,capacity,-1,NULL);
    ppQVar5 = &self->_pool;
    *ppQVar5 = pQVar2;
    if (cRam0000000008636ca5 == '\0') {
      cRam0000000008636ca5 = '\x01';
    }
    pQVar4 = MasterObjectPooler_TypeInfo->statics->Instance;
    if (((pQVar4 != NULL) &&
        (*ppQVar5 != NULL)) &&
       (self_00 = pQVar4->_poolTable, self_00 != NULL)) {
      bVar1 = Dictionary_object__object___ContainsKey
                        (self_00,(*ppQVar5)->_name,_MI_Dictionary_string__ObjectPool__ContainsKey__)
      ;
      if (!bVar1) {
        if (cRam0000000008636ca5 == '\0') {
          cRam0000000008636ca5 = '\x01';
        }
        pQVar4 = MasterObjectPooler_TypeInfo->statics->Instance;
        if (pQVar4 == NULL) goto LAB_07948860;
        MasterObjectPooler__AddPool(pQVar4,*ppQVar5,NULL);
      }
      self_01 = ArcadePhysics_TypeInfo->statics->s_world;
      if (cRam0000000008647718 == '\0') {
        cRam0000000008647718 = '\x01';
      }
      pVVar3 = PhysicsManager_TypeInfo->statics->_sInstance;
      if ((pVVar3 != NULL) && (self_01 != NULL))
      {
        World__addSubsetGroupTree(self_01,(Group *)self,(Group *)pVVar3->_bulletGroup,NULL);
        return;
      }
    }
  }
LAB_07948860:
  throw_null();
}
//@@ 07948864 VampireSurvivors.Objects.Pools.BulletPool$$SpawnAt
Projectile *
BulletPool__SpawnAt(BulletPool *self,UnityEngine_Vector2 position,
                   Weapon *weapon,int index,void *a4)
{
  Projectile *pVVar1;
  pVVar1 = BulletPool__SpawnAt(self,(Unity_Mathematics_float2)position,weapon,index,a4);
  return pVVar1;
}
//@@ 07948b08 VampireSurvivors.Objects.Pools.BulletPool$$SpawnAt
Projectile *
BulletPool__SpawnAt(BulletPool *self,float x,float y,
                   Weapon *weapon,int index,void *a5)
{
  Projectile *pVVar1;
  Unity_Mathematics_float2 pos;
  pos.y = y;
  pos.x = x;
  pVVar1 = BulletPool__SpawnAt(self,pos,weapon,index,a5);
  return pVVar1;
}
//@@ 07948868 VampireSurvivors.Objects.Pools.BulletPool$$SpawnAt
Projectile *
BulletPool__SpawnAt(BulletPool *self,Unity_Mathematics_float2 pos,
                   Weapon *weapon,int index,void *a4)
{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  Projectile *child;
  long *plVar4;
  UnityEngine_GameObject *self_00;
  QFSW_MOP2_ObjectPool *pQVar5;
  Unity_Mathematics_float3 v;
  UnityEngine_Vector3 position;
  pQVar5 = self->_pool;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pQVar5,NULL,NULL);
  if (bVar1) {
    return NULL;
  }
  if ((self->_pool != NULL) &&
     (pvVar3 = self->_pool->_aliveObjects, pvVar3 != NULL)) {
    iVar2 = Dictionary_int__object___get_Count(pvVar3,_MI_Dictionary_int__GameObject__get_Count__);
    if ((float)self->UpperLimit * 1.5 <= (float)iVar2) {
      if (self->IsUncapped == false) {
        return NULL;
      }
      if ((self->_pool == NULL) ||
         (pvVar3 = self->_pool->_aliveObjects, pvVar3 == NULL)) goto LAB_07948b04;
      iVar2 = Dictionary_int__object___get_Count(pvVar3,_MI_Dictionary_int__GameObject__get_Count__)
      ;
      if (0 < iVar2) {
        if (self->_pool == NULL) goto LAB_07948b04;
        Enumerable__First_KeyValuePair_int__object__
                  (self->_pool->_aliveObjects,_MI_First_KeyValuePair_int__GameObject____);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)self_00,NULL,NULL);
        if (bVar1) {
          if ((self_00 == NULL) ||
             (plVar4 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_Projectile___),
             plVar4 == NULL)) goto LAB_07948b04;
          (**(code **)(*plVar4 + 1000))(plVar4,*(undefined8 *)(*plVar4 + 0x3f0));
        }
      }
    }
    pQVar5 = self->_pool;
    v.z = 0.0;
    v._0_8_ = pos;
    position = float3__op_Implicit(v,NULL);
    if (cRam000000000862ed0e == '\0') {
      cRam000000000862ed0e = '\x01';
    }
    if (pQVar5 != NULL) {
      child = ObjectPool__GetObjectComponent_object_
                        (pQVar5,position,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                         _MI_GetObjectComponent_Projectile___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)child,NULL,NULL);
      if (bVar1) {
        if (child == NULL) goto LAB_07948b04;
        (*child->klass->vt_InitProjectile)(child,self,weapon,index,child->klass->mi_InitProjectile);
        Group__add((Group *)self,(PhaserGameObject *)child,NULL);
      }
      return child;
    }
  }
LAB_07948b04:
  throw_null();
}
//@@ 07948b0c VampireSurvivors.Objects.Pools.BulletPool$$GetProjectileFromGameObject
Projectile *
BulletPool__GetProjectileFromGameObject
          (BulletPool *self,UnityEngine_GameObject *gameObject,
          void *a2)
{
  Projectile *pVVar1;
  UnityEngine_GameObject *extraout_x1;
  if ((bRam0000000008650bf2 & 1) == 0) {
    bRam0000000008650bf2 = 1;
    gameObject = extraout_x1;
  }
  if (self->_pool != NULL) {
    pVVar1 = ObjectPool__GetObjectComponent_object_
                       (self->_pool,_MI_GetObjectComponent_Projectile___);
    return pVVar1;
  }
  throw_null(0,gameObject);
}
//@@ 07948b5c VampireSurvivors.Objects.Pools.BulletPool$$Return
void BulletPool__Return(BulletPool *self,
                       Projectile *projectile,void *a2)
{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  QFSW_MOP2_ObjectPool *self_00;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)projectile,NULL,NULL
                             );
  if (!bVar1) {
    if (projectile == NULL) {
      throw_null();
    }
    pUVar2 = Component__get_gameObject((UnityEngine_Component *)projectile,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar2,NULL,NULL);
    if ((!bVar1) && (self_00 = self->_pool, self_00 != NULL)) {
      pUVar2 = Component__get_gameObject((UnityEngine_Component *)projectile,NULL);
      ObjectPool__Release(self_00,pUVar2,NULL);
      return;
    }
  }
  return;
}
//@@ 07948c3c VampireSurvivors.Objects.Pools.BulletPool$$Cleanup
void BulletPool__Cleanup(BulletPool *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  long lVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  if ((bRam0000000008650bf4 & 1) == 0) {
    bRam0000000008650bf4 = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  plStack_38 = NULL;
  if (self->Text != NULL) {
    HashSet_object___GetEnumerator(self->Text,_MI_HashSet_PhaserGameObject__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_PhaserGameObject__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_PhaserGameObject__Dispose__);
        return;
      }
      if (plStack_38 == NULL) break;
      lVar2 = *plStack_38;
      if ((*(byte *)(lVar2 + 0x130) < (byte)Projectile_TypeInfo->field_0x130) ||
         (*(Projectile_c **)
           (*(long *)(lVar2 + 200) + (ulong)(byte)Projectile_TypeInfo->field_0x130 * 8 + -8) !=
          Projectile_TypeInfo)) {
        throw_cast();
      }
      (**(code **)(lVar2 + 1000))(plStack_38,*(undefined8 *)(lVar2 + 0x3f0));
    }
    throw_null();
  }
  throw_null(0,a1);
}
//@@ 07948dc0 VampireSurvivors.Objects.Pools.BulletPool$$Destroy
void BulletPool__Destroy(BulletPool *self,void *a1)
{
  bool bVar1;
  void *self_00;
  QFSW_MOP2_MasterObjectPooler *pQVar2;
  QFSW_MOP2_ObjectPool *x;
  Group__clear((Group *)self,NULL);
  if (self->_pool == NULL) {
    x = NULL;
  }
  else {
    ObjectPool__ReleaseAll(self->_pool,NULL);
    x = self->_pool;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (!bVar1) {
    return;
  }
  if (cRam0000000008636ca5 == '\0') {
    cRam0000000008636ca5 = '\x01';
  }
  pQVar2 = MasterObjectPooler_TypeInfo->statics->Instance;
  if (((pQVar2 != NULL) &&
      (self->_pool != NULL)) &&
     (self_00 = pQVar2->_poolTable, self_00 != NULL)) {
    bVar1 = Dictionary_object__object___ContainsKey
                      (self_00,self->_pool->_name,_MI_Dictionary_string__ObjectPool__ContainsKey__);
    if (!bVar1) {
      return;
    }
    if (cRam0000000008636ca5 == '\0') {
      cRam0000000008636ca5 = '\x01';
    }
    if ((self->_pool != NULL) &&
       (pQVar2 = MasterObjectPooler_TypeInfo->statics->Instance,
       pQVar2 != NULL)) {
      MasterObjectPooler__DestroyPool(pQVar2,self->_pool->_name,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07948f04 VampireSurvivors.Objects.Pools.BulletPool$$.cctor
void BulletPool___cctor(void *a0)
{
  uint uVar1;
  uVar1 = ProfilerUnsafeUtility__CreateMarker(_STR__BulletPool_SpawnAt_,1,0,0,NULL);
  (BulletPool_TypeInfo->statics->_markerSpawnAt).m_Ptr.m_value = (void *)(ulong)uVar1;
  return;
}
//@@ 079493c4 VampireSurvivors.Objects.Pools.EnemyBulletPool$$get_AliveObjectsCount
int EnemyBulletPool__get_AliveObjectsCount
              (EnemyBulletPool *self,void *a1)
{
  int iVar1;
  if (self->_pool != NULL) {
    iVar1 = ObjectPool__GetAliveObjectsCount(self->_pool,NULL);
    return iVar1;
  }
  throw_null();
}
//@@ 079493dc VampireSurvivors.Objects.Pools.EnemyBulletPool$$get_Spawned
void * EnemyBulletPool__get_Spawned(EnemyBulletPool *self,void *a1)
{
  if (self->_pool != NULL) {
    return self->_pool->_aliveObjects;
  }
  throw_null();
}
//@@ 079493f4 VampireSurvivors.Objects.Pools.EnemyBulletPool$$.ctor
void EnemyBulletPool___ctor
               (EnemyBulletPool *self,
               EnemyProjectile *projectilePrefab,int capacity,
               void *a3)
{
  bool bVar1;
  UnityEngine_GameObject *_template;
  QFSW_MOP2_ObjectPool *pQVar2;
  QFSW_MOP2_MasterObjectPooler *self_00;
  ArcadePhysics_static *pAVar3;
  QFSW_MOP2_ObjectPool **ppQVar4;
  self->UpperLimit = 0x32;
  PhysicsGroup___ctor((PhysicsGroup *)self,capacity,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)projectilePrefab,NULL,
                              NULL);
  if (bVar1) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__Log(_STR__Bullet_pool_has_no_projectile_prefab___,NULL);
    return;
  }
  if (projectilePrefab != NULL) {
    _template = Component__get_gameObject((UnityEngine_Component *)projectilePrefab,NULL);
    if (*(int *)&ObjectPool_TypeInfo->field_0xe4 == 0) {
    }
    pQVar2 = ObjectPool__CreateAndInitialize(_template,capacity,-1,NULL);
    ppQVar4 = &self->_pool;
    *ppQVar4 = pQVar2;
    if (cRam0000000008636ca5 == '\0') {
      cRam0000000008636ca5 = '\x01';
    }
    self_00 = MasterObjectPooler_TypeInfo->statics->Instance;
    if (self_00 != NULL) {
      MasterObjectPooler__AddPool(self_00,*ppQVar4,NULL);
      if (cRam00000000086360fb == '\0') {
        cRam00000000086360fb = '\x01';
      }
      pAVar3 = ArcadePhysics_TypeInfo->statics;
      if (pAVar3->s_instance != NULL) {
        if (cRam00000000086360fc == '\0') {
          cRam00000000086360fc = '\x01';
          pAVar3 = ArcadePhysics_TypeInfo->statics;
        }
        if (pAVar3->s_world != NULL) {
          World__addGroupTree(pAVar3->s_world,(Group *)self,NULL);
          self->UpperLimit = capacity;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 079495f0 VampireSurvivors.Objects.Pools.EnemyBulletPool$$SpawnAt
EnemyProjectile *
EnemyBulletPool__SpawnAt
          (EnemyBulletPool *self,Unity_Mathematics_float2 pos,
          EnemyWeapon *weapon,int index,void *a4)
{
  EnemyProjectile *pVVar1;
  pVVar1 = EnemyBulletPool__SpawnAt
                     (self,pos,weapon,**(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8),index
                      ,a4);
  return pVVar1;
}
//@@ 07949928 VampireSurvivors.Objects.Pools.EnemyBulletPool$$SpawnAt
EnemyProjectile *
EnemyBulletPool__SpawnAt
          (EnemyBulletPool *self,float x,float y,
          EnemyWeapon *weapon,Unity_Mathematics_float2 direction,
          int index,void *a6)
{
  EnemyProjectile *pVVar1;
  Unity_Mathematics_float2 pos;
  pos.y = y;
  pos.x = x;
  pVVar1 = EnemyBulletPool__SpawnAt(self,pos,weapon,direction,index,a6);
  return pVVar1;
}
//@@ 07949670 VampireSurvivors.Objects.Pools.EnemyBulletPool$$SpawnAt
EnemyProjectile *
EnemyBulletPool__SpawnAt
          (EnemyBulletPool *self,Unity_Mathematics_float2 pos,
          EnemyWeapon *weapon,Unity_Mathematics_float2 direction,
          int index,void *a5)
{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  EnemyProjectile *child;
  long *plVar4;
  UnityEngine_GameObject *self_00;
  QFSW_MOP2_ObjectPool *pQVar5;
  Unity_Mathematics_float3 v;
  UnityEngine_Vector3 position;
  pQVar5 = self->_pool;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)pQVar5,NULL,NULL);
  if (bVar1) {
    return NULL;
  }
  if ((self->_pool != NULL) &&
     (pvVar3 = self->_pool->_aliveObjects, pvVar3 != NULL)) {
    iVar2 = Dictionary_int__object___get_Count(pvVar3,_MI_Dictionary_int__GameObject__get_Count__);
    if ((double)self->UpperLimit * 1.5 <= (double)iVar2) {
      if (self->IsUncapped == false) {
        return NULL;
      }
      if ((self->_pool == NULL) ||
         (pvVar3 = self->_pool->_aliveObjects, pvVar3 == NULL)) goto LAB_07949924;
      iVar2 = Dictionary_int__object___get_Count(pvVar3,_MI_Dictionary_int__GameObject__get_Count__)
      ;
      if (0 < iVar2) {
        if (self->_pool == NULL) goto LAB_07949924;
        Enumerable__First_KeyValuePair_int__object__
                  (self->_pool->_aliveObjects,_MI_First_KeyValuePair_int__GameObject____);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)self_00,NULL,NULL);
        if (bVar1) {
          if ((self_00 == NULL) ||
             (plVar4 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyProjectile___)
             , plVar4 == NULL)) goto LAB_07949924;
          (**(code **)(*plVar4 + 0x2b8))(plVar4,*(undefined8 *)(*plVar4 + 0x2c0));
        }
      }
    }
    pQVar5 = self->_pool;
    v.z = 0.0;
    v._0_8_ = pos;
    position = float3__op_Implicit(v,NULL);
    if (cRam000000000862ed0e == '\0') {
      cRam000000000862ed0e = '\x01';
    }
    if (pQVar5 != NULL) {
      child = ObjectPool__GetObjectComponent_object_
                        (pQVar5,position,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),
                         _MI_GetObjectComponent_EnemyProjectile___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)child,NULL,NULL);
      if (bVar1) {
        if (child == NULL) goto LAB_07949924;
        (*child->klass->vt_InitProjectile)
                  ((ulong)direction & 0xffffffff,(ulong)direction >> 0x20,child,self,weapon,index,
                   child->klass->mi_InitProjectile);
        Group__add((Group *)self,(PhaserGameObject *)child,NULL);
      }
      return child;
    }
  }
LAB_07949924:
  throw_null();
}
//@@ 0794992c VampireSurvivors.Objects.Pools.EnemyBulletPool$$Return
void EnemyBulletPool__Return
               (EnemyBulletPool *self,
               EnemyProjectile *projectile,void *a2)
{
  UnityEngine_GameObject *obj;
  QFSW_MOP2_ObjectPool *self_00;
  self_00 = self->_pool;
  if (self_00 == NULL) {
    return;
  }
  if (projectile != NULL) {
    obj = Component__get_gameObject((UnityEngine_Component *)projectile,NULL);
    ObjectPool__Release(self_00,obj,NULL);
    return;
  }
  throw_null();
}
//@@ 07949968 VampireSurvivors.Objects.Pools.EnemyBulletPool$$Cleanup
void EnemyBulletPool__Cleanup(EnemyBulletPool *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  long lVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  if ((bRam0000000008650bfe & 1) == 0) {
    bRam0000000008650bfe = 1;
    a1 = extraout_x1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  plStack_38 = NULL;
  if (self->Text != NULL) {
    HashSet_object___GetEnumerator(self->Text,_MI_HashSet_PhaserGameObject__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_PhaserGameObject__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_48,_MI_Enumerator_PhaserGameObject__Dispose__);
        return;
      }
      if (plStack_38 == NULL) break;
      lVar2 = *plStack_38;
      if ((*(byte *)(lVar2 + 0x130) < (byte)EnemyProjectile_TypeInfo->field_0x130) ||
         (*(EnemyProjectile_c **)
           (*(long *)(lVar2 + 200) + (ulong)(byte)EnemyProjectile_TypeInfo->field_0x130 * 8 + -8) !=
          EnemyProjectile_TypeInfo)) {
        throw_cast();
      }
      (**(code **)(lVar2 + 0x2b8))(plStack_38,*(undefined8 *)(lVar2 + 0x2c0));
    }
    throw_null();
  }
  throw_null(0,a1);
}
//@@ 07949aec VampireSurvivors.Objects.Pools.EnemyBulletPool$$Destroy
void EnemyBulletPool__Destroy(EnemyBulletPool *self,void *a1)
{
  bool bVar1;
  void *self_00;
  QFSW_MOP2_MasterObjectPooler *pQVar2;
  QFSW_MOP2_ObjectPool *x;
  Group__clear((Group *)self,NULL);
  if (self->_pool == NULL) {
    x = NULL;
  }
  else {
    ObjectPool__ReleaseAll(self->_pool,NULL);
    x = self->_pool;
  }
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (!bVar1) {
    return;
  }
  if (cRam0000000008636ca5 == '\0') {
    cRam0000000008636ca5 = '\x01';
  }
  pQVar2 = MasterObjectPooler_TypeInfo->statics->Instance;
  if (((pQVar2 != NULL) &&
      (self->_pool != NULL)) &&
     (self_00 = pQVar2->_poolTable, self_00 != NULL)) {
    bVar1 = Dictionary_object__object___ContainsKey
                      (self_00,self->_pool->_name,_MI_Dictionary_string__ObjectPool__ContainsKey__);
    if (!bVar1) {
      return;
    }
    if (cRam0000000008636ca5 == '\0') {
      cRam0000000008636ca5 = '\x01';
    }
    if ((self->_pool != NULL) &&
       (pQVar2 = MasterObjectPooler_TypeInfo->statics->Instance,
       pQVar2 != NULL)) {
      MasterObjectPooler__DestroyPool(pQVar2,self->_pool->_name,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07949c30 VampireSurvivors.Objects.Pools.EnemyBulletPool$$.cctor
void EnemyBulletPool___cctor(void *a0)
{
  uint uVar1;
  uVar1 = ProfilerUnsafeUtility__CreateMarker(_STR__EnemyBulletPool_SpawnAt_,1,0,0,NULL);
  (EnemyBulletPool_TypeInfo->statics->_markerSpawnAt).m_Ptr.m_value = (void *)(ulong)uVar1;
  return;
}
//@@ 07aea460 VampireSurvivors.Objects.Characters.EnemyController$$add_OnDespawn
void EnemyController__add_OnDespawn
               (EnemyController *self,void *value,void *a2)
{
  undefined8 uVar1;
  bool bVar2;
  System_Delegate *pSVar3;
  long lVar4;
  System_Delegate *a;
  a = self->OnDespawn;
  do {
    pSVar3 = Delegate__Combine(a,value,NULL);
    uVar1 = _Action_EnemyController__TypeInfo;
    if (pSVar3 == NULL) {
      lVar4 = 0;
    }
    else {
      lVar4 = func_0x03688228(pSVar3,_Action_EnemyController__TypeInfo);
      if (lVar4 == 0) {
        throw_cast(pSVar3,uVar1);
      }
    }
    pSVar3 = (System_Delegate *)func_0x036c1404(&self->OnDespawn,lVar4,a);
    bVar2 = pSVar3 != a;
    a = pSVar3;
  } while (bVar2);
  return;
}
//@@ 07aea510 VampireSurvivors.Objects.Characters.EnemyController$$remove_OnDespawn
void EnemyController__remove_OnDespawn
               (EnemyController *self,void *value,void *a2)
{
  undefined8 uVar1;
  bool bVar2;
  System_Delegate *pSVar3;
  long lVar4;
  System_Delegate *source;
  source = self->OnDespawn;
  do {
    pSVar3 = Delegate__Remove(source,value,NULL);
    uVar1 = _Action_EnemyController__TypeInfo;
    if (pSVar3 == NULL) {
      lVar4 = 0;
    }
    else {
      lVar4 = func_0x03688228(pSVar3,_Action_EnemyController__TypeInfo);
      if (lVar4 == 0) {
        throw_cast(pSVar3,uVar1);
      }
    }
    pSVar3 = (System_Delegate *)func_0x036c1404(&self->OnDespawn,lVar4,source);
    bVar2 = pSVar3 != source;
    source = pSVar3;
  } while (bVar2);
  return;
}
//@@ 07aea5c0 VampireSurvivors.Objects.Characters.EnemyController$$get_GameManagerInstance
GameManager *
EnemyController__get_GameManagerInstance
          (EnemyController *self,void *a1)
{
  return self->_gameManager;
}
//@@ 07aea5c8 VampireSurvivors.Objects.Characters.EnemyController$$get_AttackPower
float EnemyController__get_AttackPower
                (EnemyController *self,void *a1)
{
  GameManager *pVVar1;
  CharacterController *pVVar2;
  float fVar3;
  if (self->_currentEnemyData != NULL) {
    fVar3 = self->_currentEnemyData->power * self->AttackPowerModifier;
    if (self->IsXenos != false) {
      pVVar1 = GM_TypeInfo->statics->Core;
      if ((pVVar1 == NULL) ||
         (pVVar2 = GameManager__get_Player(pVVar1,NULL),
         pVVar2 == NULL))
      goto LAB_07aea680;
      if (pVVar2->HasVivispectrum != false) {
        pVVar1 = GM_TypeInfo->statics->Core;
        if ((pVVar1 == NULL) ||
           (pVVar2 = GameManager__get_Player(pVVar1,NULL),
           pVVar2 == NULL))
        goto LAB_07aea680;
        fVar3 = fVar3 - pVVar2->VivispectrumDamageReduction;
        if (fVar3 <= 0.0) {
          fVar3 = 0.0;
        }
      }
    }
    return fVar3;
  }
LAB_07aea680:
  throw_null();
}
//@@ 07aea684 VampireSurvivors.Objects.Characters.EnemyController$$get_AttackPowerModifier
float EnemyController__get_AttackPowerModifier
                (EnemyController *self,void *a1)
{
  return self->AttackPowerModifier;
}
//@@ 07aea68c VampireSurvivors.Objects.Characters.EnemyController$$set_AttackPowerModifier
void EnemyController__set_AttackPowerModifier
               (EnemyController *self,float value,void *a2)
{
  self->AttackPowerModifier = value;
  return;
}
//@@ 07aea694 VampireSurvivors.Objects.Characters.EnemyController$$get_DamageType
int EnemyController__get_DamageType
              (EnemyController *self,void *a1)
{
  if (self->_currentEnemyData != NULL) {
    return self->_currentEnemyData->damageType;
  }
  throw_null();
}
//@@ 07aea6ac VampireSurvivors.Objects.Characters.EnemyController$$get_ProjectileSpeedModifier
float EnemyController__get_ProjectileSpeedModifier
                (EnemyController *self,void *a1)
{
  return self->ProjectileSpeedModifier;
}
//@@ 07aea6b4 VampireSurvivors.Objects.Characters.EnemyController$$set_ProjectileSpeedModifier
void EnemyController__set_ProjectileSpeedModifier
               (EnemyController *self,float value,void *a2)
{
  self->ProjectileSpeedModifier = value;
  return;
}
//@@ 07aea6bc VampireSurvivors.Objects.Characters.EnemyController$$get_AttackCooldownModifier
float EnemyController__get_AttackCooldownModifier
                (EnemyController *self,void *a1)
{
  return self->AttackCooldownModifier;
}
//@@ 07aea6c4 VampireSurvivors.Objects.Characters.EnemyController$$set_AttackCooldownModifier
void EnemyController__set_AttackCooldownModifier
               (EnemyController *self,float value,void *a2)
{
  self->AttackCooldownModifier = value;
  return;
}
//@@ 07aea6cc VampireSurvivors.Objects.Characters.EnemyController$$get_ExtraDespawnDistance
float EnemyController__get_ExtraDespawnDistance
                (EnemyController *self,void *a1)
{
  return 0.0;
}
//@@ 07aea6d4 VampireSurvivors.Objects.Characters.EnemyController$$get_Speed
float EnemyController__get_Speed(EnemyController *self,void *a1)
{
  return self->Speed;
}
//@@ 07aea6dc VampireSurvivors.Objects.Characters.EnemyController$$set_Speed
void EnemyController__set_Speed
               (EnemyController *self,float value,void *a2)
{
  self->Speed = value;
  return;
}
//@@ 07aea6e4 VampireSurvivors.Objects.Characters.EnemyController$$get_DefaultSpeed
float EnemyController__get_DefaultSpeed
                (EnemyController *self,void *a1)
{
  return self->_defaultSpeed;
}
//@@ 07aea6ec VampireSurvivors.Objects.Characters.EnemyController$$get_ModifiedSpeed
float EnemyController__get_ModifiedSpeed
                (EnemyController *self,void *a1)
{
  if (0 < self->_movementDisabledCount) {
    return 0.0;
  }
  return self->_defaultSpeed * self->_speedModifier;
}
//@@ 07aea710 VampireSurvivors.Objects.Characters.EnemyController$$get_MovementDisabled
bool EnemyController__get_MovementDisabled
               (EnemyController *self,void *a1)
{
  return 0 < self->_movementDisabledCount;
}
//@@ 07aea720 VampireSurvivors.Objects.Characters.EnemyController$$get_SpeedModifier
float EnemyController__get_SpeedModifier
                (EnemyController *self,void *a1)
{
  return self->_speedModifier;
}
//@@ 07aea728 VampireSurvivors.Objects.Characters.EnemyController$$set_SpeedModifier
void EnemyController__set_SpeedModifier
               (EnemyController *self,float value,void *a2)
{
  self->_speedModifier = value;
  (*self->klass->vt_OnSpeedModifierChanged)(self,self->klass->mi_OnSpeedModifierChanged);
  if (((self->IsTimeStopped == false) && (self->_movementDisabledCount < 1)) && (self->Speed != 0.0)
     ) {
    self->Speed = self->_defaultSpeed * self->_speedModifier;
  }
  return;
}
//@@ 07aea77c VampireSurvivors.Objects.Characters.EnemyController$$get_CurrentPos
UnityEngine_Vector2
EnemyController__get_CurrentPos(EnemyController *self,void *a1)
{
  UnityEngine_Vector3 UVar1;
  if (self->_cachedTransform != NULL) {
    UVar1 = Transform__get_position(self->_cachedTransform,NULL);
    return UVar1._0_8_;
  }
  throw_null();
}
//@@ 07aea794 VampireSurvivors.Objects.Characters.EnemyController$$get_Velocity
UnityEngine_Vector2
EnemyController__get_Velocity(EnemyController *self,void *a1)
{
  UnityEngine_Vector2 UVar1;
  if (self->body != NULL) {
    UVar1 = float2__op_Implicit(self->body->_velocity,NULL);
    return UVar1;
  }
  throw_null();
}
//@@ 07aea7b0 VampireSurvivors.Objects.Characters.EnemyController$$get_IsTeleportOnCull
bool EnemyController__get_IsTeleportOnCull
               (EnemyController *self,void *a1)
{
  return self->IsTeleportOnCull;
}
//@@ 07aea7b8 VampireSurvivors.Objects.Characters.EnemyController$$set_IsTeleportOnCull
void EnemyController__set_IsTeleportOnCull
               (EnemyController *self,bool value,void *a2)
{
  self->IsTeleportOnCull = value;
  return;
}
//@@ 07aea7c0 VampireSurvivors.Objects.Characters.EnemyController$$get_TeleportOnCullBlocked
bool EnemyController__get_TeleportOnCullBlocked
               (EnemyController *self,void *a1)
{
  return self->TeleportOnCullBlocked;
}
//@@ 07aea7c8 VampireSurvivors.Objects.Characters.EnemyController$$set_TeleportOnCullBlocked
void EnemyController__set_TeleportOnCullBlocked
               (EnemyController *self,bool value,void *a2)
{
  self->TeleportOnCullBlocked = value;
  return;
}
//@@ 07aea7d0 VampireSurvivors.Objects.Characters.EnemyController$$get_PreventTeleportOnCullTimer
TimerSystem_Timer *
EnemyController__get_PreventTeleportOnCullTimer
          (EnemyController *self,void *a1)
{
  return self->PreventTeleportOnCullTimer;
}
//@@ 07aea7d8 VampireSurvivors.Objects.Characters.EnemyController$$set_PreventTeleportOnCullTimer
void EnemyController__set_PreventTeleportOnCullTimer
               (EnemyController *self,
               TimerSystem_Timer *value,void *a2)
{
  self->PreventTeleportOnCullTimer = value;
  return;
}
//@@ 07aea7e8 VampireSurvivors.Objects.Characters.EnemyController$$get_ShouldKillOnCull
bool EnemyController__get_ShouldKillOnCull
               (EnemyController *self,void *a1)
{
  return self->ShouldKillOnCull;
}
//@@ 07aea7f0 VampireSurvivors.Objects.Characters.EnemyController$$set_ShouldKillOnCull
void EnemyController__set_ShouldKillOnCull
               (EnemyController *self,bool value,void *a2)
{
  self->ShouldKillOnCull = value;
  return;
}
//@@ 07aea7f8 VampireSurvivors.Objects.Characters.EnemyController$$get_IsBoss
bool EnemyController__get_IsBoss(EnemyController *self,void *a1)
{
  return self->_isBoss;
}
//@@ 07aea800 VampireSurvivors.Objects.Characters.EnemyController$$set_IsBoss
void EnemyController__set_IsBoss
               (EnemyController *self,bool value,void *a2)
{
  VampireSurvivors_UI_Player_EnemyHpBar **ppVVar1;
  bool bVar2;
  UnityEngine_Transform *parent;
  VampireSurvivors_UI_Player_EnemyHpBar *pVVar3;
  self->_isBoss = value;
  if (value) {
    pVVar3 = self->_enemyHpBar;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar3,NULL,NULL);
    if (bVar2) {
      if (((byte)self->klass->field_0x130 <
           (byte)EnemyInvulnerableExtremisBoss_TypeInfo->field_0x130) ||
         (*(EnemyInvulnerableExtremisBoss_c **)
           (*(long *)&self->klass->field_0xc8 +
            (ulong)(byte)EnemyInvulnerableExtremisBoss_TypeInfo->field_0x130 * 8 + -8) !=
          EnemyInvulnerableExtremisBoss_TypeInfo)) {
        if ((self->_gameManager != NULL) &&
           (self->_EnemyRenderer != NULL)) {
          pVVar3 = self->_gameManager->_EnemyHpBarPrefab;
          ppVVar1 = &self->_enemyHpBar;
          parent = Component__get_transform
                             ((UnityEngine_Component *)self->_EnemyRenderer,NULL);
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          pVVar3 = Object__Instantiate_object_(pVVar3,parent,false,_MI_Instantiate_EnemyHpBar___);
          *ppVVar1 = pVVar3;
          if (*ppVVar1 != NULL) {
            EnemyHpBar__Reinitialize(*ppVVar1,NULL);
            return;
          }
        }
        throw_null();
      }
    }
  }
  return;
}
//@@ 07aea950 VampireSurvivors.Objects.Characters.EnemyController$$get_ScaleMul
float EnemyController__get_ScaleMul
                (EnemyController *self,void *a1)
{
  return self->_scaleMul;
}
//@@ 07aea958 VampireSurvivors.Objects.Characters.EnemyController$$get_ScaleTween
DG_Tweening_Tween *
EnemyController__get_ScaleTween(EnemyController *self,void *a1)
{
  return self->ScaleTween;
}
//@@ 07aea960 VampireSurvivors.Objects.Characters.EnemyController$$set_ScaleTween
void EnemyController__set_ScaleTween
               (EnemyController *self,DG_Tweening_Tween *value,
               void *a2)
{
  self->ScaleTween = value;
  return;
}
//@@ 07aea970 VampireSurvivors.Objects.Characters.EnemyController$$get_CannotBeFollower
bool EnemyController__get_CannotBeFollower
               (EnemyController *self,void *a1)
{
  if (self->_currentEnemyData != NULL) {
    return self->_currentEnemyData->CannotBeFollower;
  }
  throw_null();
}
//@@ 07aea988 VampireSurvivors.Objects.Characters.EnemyController$$set_CannotBeFollower
void EnemyController__set_CannotBeFollower
               (EnemyController *self,bool value,void *a2)
{
  if (self->_currentEnemyData != NULL) {
    self->_currentEnemyData->CannotBeFollower = value;
    return;
  }
  throw_null();
}
//@@ 07aea9a4 VampireSurvivors.Objects.Characters.EnemyController$$get_IsCullable
bool EnemyController__get_IsCullable
               (EnemyController *self,void *a1)
{
  return self->IsCullable;
}
//@@ 07aea9ac VampireSurvivors.Objects.Characters.EnemyController$$set_IsCullable
void EnemyController__set_IsCullable
               (EnemyController *self,bool value,void *a2)
{
  self->IsCullable = value;
  return;
}
//@@ 07aea9b4 VampireSurvivors.Objects.Characters.EnemyController$$get_IsStatic
bool EnemyController__get_IsStatic
               (EnemyController *self,void *a1)
{
  return self->IsStatic;
}
//@@ 07aea9bc VampireSurvivors.Objects.Characters.EnemyController$$set_IsStatic
void EnemyController__set_IsStatic
               (EnemyController *self,bool value,void *a2)
{
  self->IsStatic = value;
  return;
}
//@@ 07aea9c4 VampireSurvivors.Objects.Characters.EnemyController$$get_IsProjectile
bool EnemyController__get_IsProjectile
               (EnemyController *self,void *a1)
{
  return self->IsProjectile;
}
//@@ 07aea9cc VampireSurvivors.Objects.Characters.EnemyController$$set_IsProjectile
void EnemyController__set_IsProjectile
               (EnemyController *self,bool value,void *a2)
{
  self->IsProjectile = value;
  return;
}
//@@ 07aea9d4 VampireSurvivors.Objects.Characters.EnemyController$$get_FaceDirectionOfTravel
bool EnemyController__get_FaceDirectionOfTravel
               (EnemyController *self,void *a1)
{
  return self->FaceDirectionOfTravel;
}
//@@ 07aea9dc VampireSurvivors.Objects.Characters.EnemyController$$set_FaceDirectionOfTravel
void EnemyController__set_FaceDirectionOfTravel
               (EnemyController *self,bool value,void *a2)
{
  self->FaceDirectionOfTravel = value;
  return;
}
//@@ 07aea9e4 VampireSurvivors.Objects.Characters.EnemyController$$get_FeverValue
float EnemyController__get_FeverValue
                (EnemyController *self,void *a1)
{
  float fVar1;
  float fVar2;
  if (self->_currentEnemyData != NULL) {
    fVar1 = self->_currentEnemyData->feverValue;
    fVar2 = 1.0;
    if (fVar1 != 0.0) {
      fVar2 = fVar1;
    }
    return fVar2;
  }
  throw_null();
}
//@@ 07aeaa08 VampireSurvivors.Objects.Characters.EnemyController$$set_FeverValue
void EnemyController__set_FeverValue
               (EnemyController *self,float value,void *a2)
{
  if (self->_currentEnemyData != NULL) {
    self->_currentEnemyData->feverValue = value;
    return;
  }
  throw_null();
}
//@@ 07aeaa20 VampireSurvivors.Objects.Characters.EnemyController$$get_CurrentDirection
UnityEngine_Vector3
EnemyController__get_CurrentDirection
          (EnemyController *self,void *a1)
{
  UnityEngine_Vector3 UVar1;
  UVar1.z = 0.0;
  UVar1.x = (self->_currentDirection).x;
  UVar1.y = (self->_currentDirection).y;
  return UVar1;
}
//@@ 07aeaa30 VampireSurvivors.Objects.Characters.EnemyController$$set_CurrentDirection
void EnemyController__set_CurrentDirection
               (EnemyController *self,UnityEngine_Vector3 value,
               void *a2)
{
  (self->_currentDirection).x = value.x;
  (self->_currentDirection).y = value.y;
  return;
}
//@@ 07aeaa3c VampireSurvivors.Objects.Characters.EnemyController$$SetCurrentDirection
void EnemyController__SetCurrentDirection
               (EnemyController *self,
               UnityEngine_Vector3 newDirection,void *a2)
{
  void *extraout_x1;
  float fVar1;
  UnityEngine_Vector2 UVar2;
  float fVar3;
  float fVar4;
  fVar3 = newDirection.y;
  fVar1 = newDirection.x;
  if (cRam000000000862f4d2 == '\0') {
    cRam000000000862f4d2 = '\x01';
    a2 = extraout_x1;
  }
  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
  }
  fVar4 = SQRT(newDirection.z * newDirection.z + fVar1 * fVar1 + fVar3 * fVar3);
  if (fVar4 <= 1e-05) {
    if (cRam000000000862ed10 == '\0') {
      cRam000000000862ed10 = '\x01';
    }
    UVar2 = **(UnityEngine_Vector2 **)(_Vector3_TypeInfo + 0xb8);
  }
  else {
    UVar2.x = fVar1 / fVar4;
    UVar2.y = fVar3 / fVar4;
  }
  self->_currentDirection = UVar2;
  return;
}
//@@ 07aeab20 VampireSurvivors.Objects.Characters.EnemyController$$get_FixedDirection
bool EnemyController__get_FixedDirection
               (EnemyController *self,void *a1)
{
  return self->_fixedDirection;
}
//@@ 07aeab28 VampireSurvivors.Objects.Characters.EnemyController$$set_FixedDirection
void EnemyController__set_FixedDirection
               (EnemyController *self,bool value,void *a2)
{
  self->_fixedDirection = value;
  return;
}
//@@ 07aeab30 VampireSurvivors.Objects.Characters.EnemyController$$get_Erratic
bool EnemyController__get_Erratic
               (EnemyController *self,void *a1)
{
  if (self->_erratic != false) {
    return true;
  }
  return self->_moonErratic != false;
}
//@@ 07aeab50 VampireSurvivors.Objects.Characters.EnemyController$$get_DoMoonMeleeBleed
bool EnemyController__get_DoMoonMeleeBleed
               (EnemyController *self,void *a1)
{
  return self->_doMoonMeleeBleed;
}
//@@ 07aeab58 VampireSurvivors.Objects.Characters.EnemyController$$set_DoMoonMeleeBleed
void EnemyController__set_DoMoonMeleeBleed
               (EnemyController *self,bool value,void *a2)
{
  self->_doMoonMeleeBleed = value;
  return;
}
//@@ 07aeab60 VampireSurvivors.Objects.Characters.EnemyController$$get_MoonErratic
bool EnemyController__get_MoonErratic
               (EnemyController *self,void *a1)
{
  return self->_moonErratic;
}
//@@ 07aeab68 VampireSurvivors.Objects.Characters.EnemyController$$set_MoonErratic
void EnemyController__set_MoonErratic
               (EnemyController *self,bool value,void *a2)
{
  self->_moonErratic = value;
  return;
}
//@@ 07aeab70 VampireSurvivors.Objects.Characters.EnemyController$$get_Wandering
bool EnemyController__get_Wandering
               (EnemyController *self,void *a1)
{
  return self->_wandering;
}
//@@ 07aeab78 VampireSurvivors.Objects.Characters.EnemyController$$get_ResRosary
Nullable_float
EnemyController__get_ResRosary(EnemyController *self,void *a1)
{
  void *extraout_x1;
  float value;
  Nullable_float NStack_28;
  if ((bRam0000000008651884 & 1) == 0) {
    bRam0000000008651884 = 1;
    a1 = extraout_x1;
  }
  value = EnemyController__get_ResInstantKill(self,a1);
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_28,value,_MI_Nullable_float___ctor__);
  return NStack_28;
}
//@@ 07aeac2c VampireSurvivors.Objects.Characters.EnemyController$$get_ResDebuffs
Nullable_float
EnemyController__get_ResDebuffs(EnemyController *self,void *a1)
{
  return self->ResDebuffs;
}
//@@ 07aeac38 VampireSurvivors.Objects.Characters.EnemyController$$set_ResDebuffs
void EnemyController__set_ResDebuffs
               (EnemyController *self,Nullable_float value,
               void *a2)
{
  self->ResDebuffs = value;
  return;
}
//@@ 07aeac44 VampireSurvivors.Objects.Characters.EnemyController$$get_ResCorridor
Nullable_float
EnemyController__get_ResCorridor(EnemyController *self,void *a1)
{
  return self->ResCorridor;
}
//@@ 07aeac50 VampireSurvivors.Objects.Characters.EnemyController$$set_ResCorridor
void EnemyController__set_ResCorridor
               (EnemyController *self,Nullable_float value,
               void *a2)
{
  self->ResCorridor = value;
  return;
}
//@@ 07aeac5c VampireSurvivors.Objects.Characters.EnemyController$$get_ResFreeze
Nullable_float
EnemyController__get_ResFreeze(EnemyController *self,void *a1)
{
  void *extraout_x1;
  float value;
  Nullable_float NStack_18;
  if ((bRam0000000008651885 & 1) == 0) {
    bRam0000000008651885 = 1;
    a1 = extraout_x1;
  }
  if (self->StatusEffectResistances != NULL) {
    value = Dictionary_Int32Enum__float___get_Item
                      (self->StatusEffectResistances,0x11,
                       _MI_Dictionary_StatusEffectType__float__get_Item__);
    NStack_18.hasValue = false;
    NStack_18._1_3_ = 0;
    NStack_18.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_18,value,_MI_Nullable_float___ctor__);
    return NStack_18;
  }
  throw_null(0,a1);
}
//@@ 07aeacdc VampireSurvivors.Objects.Characters.EnemyController$$set_ResFreeze
void EnemyController__set_ResFreeze
               (EnemyController *self,Nullable_float value,
               void *a2)
{
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  float value_00;
  Nullable_float NStack_28;
  NStack_28 = value;
  if (((ulong)value & 0xff) != 0) {
    self_00 = self->StatusEffectResistances;
    value_00 = Nullable_float___get_Value
                         ((Nullable_float)&NStack_28,_MI_Nullable_float__get_Value__);
    if (self_00 == NULL) {
      throw_null();
    }
    Dictionary_Int32Enum__float___set_Item
              (self_00,0x11,value_00,_MI_Dictionary_StatusEffectType__float__set_Item__);
  }
  return;
}
//@@ 07aead7c VampireSurvivors.Objects.Characters.EnemyController$$get_ResDefang
Nullable_float
EnemyController__get_ResDefang(EnemyController *self,void *a1)
{
  void *extraout_x1;
  float value;
  Nullable_float NStack_18;
  if ((bRam0000000008651887 & 1) == 0) {
    bRam0000000008651887 = 1;
    a1 = extraout_x1;
  }
  if (self->StatusEffectResistances != NULL) {
    value = Dictionary_Int32Enum__float___get_Item
                      (self->StatusEffectResistances,0xe,
                       _MI_Dictionary_StatusEffectType__float__get_Item__);
    NStack_18.hasValue = false;
    NStack_18._1_3_ = 0;
    NStack_18.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_18,value,_MI_Nullable_float___ctor__);
    return NStack_18;
  }
  throw_null(0,a1);
}
//@@ 07aeabdc VampireSurvivors.Objects.Characters.EnemyController$$get_ResInstantKill
float EnemyController__get_ResInstantKill
                (EnemyController *self,void *a1)
{
  float fVar1;
  fVar1 = CollectionExtensions__GetValueOrDefault_Int32Enum__float_
                    (self->DamageTypeResistances,8,0.0,_MI_GetValueOrDefault_DamageType__float___);
  return fVar1;
}
//@@ 07aeadfc VampireSurvivors.Objects.Characters.EnemyController$$get_WeakFire
float EnemyController__get_WeakFire
                (EnemyController *self,void *a1)
{
  return self->WeakFire;
}
//@@ 07aeae04 VampireSurvivors.Objects.Characters.EnemyController$$set_WeakFire
void EnemyController__set_WeakFire
               (EnemyController *self,float value,void *a2)
{
  self->WeakFire = value;
  return;
}
//@@ 07aeae0c VampireSurvivors.Objects.Characters.EnemyController$$get_DamageTypeResistances
void * EnemyController__get_DamageTypeResistances
                 (EnemyController *self,void *a1)
{
  return self->DamageTypeResistances;
}
//@@ 07aeae14 VampireSurvivors.Objects.Characters.EnemyController$$get_IsPsykerAndPlayerIsGreyfax
bool EnemyController__get_IsPsykerAndPlayerIsGreyfax
               (EnemyController *self,void *a1)
{
  return self->IsPsykerAndPlayerIsGreyfax;
}
//@@ 07aeae1c VampireSurvivors.Objects.Characters.EnemyController$$set_IsPsykerAndPlayerIsGreyfax
void EnemyController__set_IsPsykerAndPlayerIsGreyfax
               (EnemyController *self,bool value,void *a2)
{
  self->IsPsykerAndPlayerIsGreyfax = value;
  return;
}
//@@ 07aeae24 VampireSurvivors.Objects.Characters.EnemyController$$get_PlayerIsYndrasta
bool EnemyController__get_PlayerIsYndrasta
               (EnemyController *self,void *a1)
{
  return self->PlayerIsYndrasta;
}
//@@ 07aeae2c VampireSurvivors.Objects.Characters.EnemyController$$set_PlayerIsYndrasta
void EnemyController__set_PlayerIsYndrasta
               (EnemyController *self,bool value,void *a2)
{
  self->PlayerIsYndrasta = value;
  return;
}
//@@ 07aeae34 VampireSurvivors.Objects.Characters.EnemyController$$get_IsDeamonAndPlayerIsCelestian
bool EnemyController__get_IsDeamonAndPlayerIsCelestian
               (EnemyController *self,void *a1)
{
  return self->IsDeamonAndPlayerIsCelestian;
}
//@@ 07aeae3c VampireSurvivors.Objects.Characters.EnemyController$$set_IsDeamonAndPlayerIsCelestian
void EnemyController__set_IsDeamonAndPlayerIsCelestian
               (EnemyController *self,bool value,void *a2)
{
  self->IsDeamonAndPlayerIsCelestian = value;
  return;
}
//@@ 07aeae44 VampireSurvivors.Objects.Characters.EnemyController$$get_IsDaemon
bool EnemyController__get_IsDaemon
               (EnemyController *self,void *a1)
{
  return self->IsDaemon;
}
//@@ 07aeae4c VampireSurvivors.Objects.Characters.EnemyController$$set_IsDaemon
void EnemyController__set_IsDaemon
               (EnemyController *self,bool value,void *a2)
{
  self->IsDaemon = value;
  return;
}
//@@ 07aeae54 VampireSurvivors.Objects.Characters.EnemyController$$get_PlayerIsToll
bool EnemyController__get_PlayerIsToll
               (EnemyController *self,void *a1)
{
  return self->PlayerIsToll;
}
//@@ 07aeae5c VampireSurvivors.Objects.Characters.EnemyController$$set_PlayerIsToll
void EnemyController__set_PlayerIsToll
               (EnemyController *self,bool value,void *a2)
{
  self->PlayerIsToll = value;
  return;
}
//@@ 07aeae64 VampireSurvivors.Objects.Characters.EnemyController$$get_ShouldReplaceXPGemWithCoin
bool EnemyController__get_ShouldReplaceXPGemWithCoin
               (EnemyController *self,void *a1)
{
  return self->ShouldReplaceXPGemWithCoin;
}
//@@ 07aeae6c VampireSurvivors.Objects.Characters.EnemyController$$set_ShouldReplaceXPGemWithCoin
void EnemyController__set_ShouldReplaceXPGemWithCoin
               (EnemyController *self,bool value,void *a2)
{
  self->ShouldReplaceXPGemWithCoin = value;
  return;
}
//@@ 07aeae74 VampireSurvivors.Objects.Characters.EnemyController$$get_IsTyranid
bool EnemyController__get_IsTyranid
               (EnemyController *self,void *a1)
{
  return self->IsTyranid;
}
//@@ 07aeae7c VampireSurvivors.Objects.Characters.EnemyController$$set_IsTyranid
void EnemyController__set_IsTyranid
               (EnemyController *self,bool value,void *a2)
{
  self->IsTyranid = value;
  return;
}
//@@ 07aeae84 VampireSurvivors.Objects.Characters.EnemyController$$get_IsChaos
bool EnemyController__get_IsChaos
               (EnemyController *self,void *a1)
{
  return self->IsChaos;
}
//@@ 07aeae8c VampireSurvivors.Objects.Characters.EnemyController$$set_IsChaos
void EnemyController__set_IsChaos
               (EnemyController *self,bool value,void *a2)
{
  self->IsChaos = value;
  return;
}
//@@ 07aeae94 VampireSurvivors.Objects.Characters.EnemyController$$get_IsSkaven
bool EnemyController__get_IsSkaven
               (EnemyController *self,void *a1)
{
  return self->IsSkaven;
}
//@@ 07aeae9c VampireSurvivors.Objects.Characters.EnemyController$$set_IsSkaven
void EnemyController__set_IsSkaven
               (EnemyController *self,bool value,void *a2)
{
  self->IsSkaven = value;
  return;
}
//@@ 07aeaea4 VampireSurvivors.Objects.Characters.EnemyController$$get_IsGloomspiteAndPlayerHasTwinTailedComet
bool EnemyController__get_IsGloomspiteAndPlayerHasTwinTailedComet
               (EnemyController *self,void *a1)
{
  bool bVar1;
  GameManager *pVVar2;
  ArcanaManager *pVVar3;
  undefined1 auVar4 [16];
  auVar4._8_8_ = a1;
  auVar4._0_8_ = self;
  if ((bRam0000000008651889 & 1) == 0) {
    auVar4 = init_metadata(&GM_TypeInfo);
    bRam0000000008651889 = 1;
  }
  if (self->_isGloomspite == false) {
    bVar1 = false;
  }
  else {
    pVVar2 = GM_TypeInfo->statics->Core;
    if ((pVVar2 == NULL) ||
       (pVVar3 = pVVar2->_arcanaManager, pVVar3 == NULL))
    {
      throw_null(auVar4._0_8_,auVar4._8_8_);
    }
    bVar1 = pVVar3->HasTwinTailedComet != false;
  }
  return bVar1;
}
//@@ 07aeaf1c VampireSurvivors.Objects.Characters.EnemyController$$get_IsGloomspiteGitz
bool EnemyController__get_IsGloomspiteGitz
               (EnemyController *self,void *a1)
{
  return self->_isGloomspite;
}
//@@ 07aeaf24 VampireSurvivors.Objects.Characters.EnemyController$$get_IsOrks
bool EnemyController__get_IsOrks(EnemyController *self,void *a1)
{
  return self->IsOrks;
}
//@@ 07aeaf2c VampireSurvivors.Objects.Characters.EnemyController$$set_IsOrks
void EnemyController__set_IsOrks
               (EnemyController *self,bool value,void *a2)
{
  self->IsOrks = value;
  return;
}
//@@ 07aeaf34 VampireSurvivors.Objects.Characters.EnemyController$$get_IsBladesOfKhorne
bool EnemyController__get_IsBladesOfKhorne
               (EnemyController *self,void *a1)
{
  return self->IsBladesOfKhorne;
}
//@@ 07aeaf3c VampireSurvivors.Objects.Characters.EnemyController$$set_IsBladesOfKhorne
void EnemyController__set_IsBladesOfKhorne
               (EnemyController *self,bool value,void *a2)
{
  self->IsBladesOfKhorne = value;
  return;
}
//@@ 07aeaf44 VampireSurvivors.Objects.Characters.EnemyController$$get_IsXenos
bool EnemyController__get_IsXenos
               (EnemyController *self,void *a1)
{
  return self->IsXenos;
}
//@@ 07aeaf4c VampireSurvivors.Objects.Characters.EnemyController$$set_IsXenos
void EnemyController__set_IsXenos
               (EnemyController *self,bool value,void *a2)
{
  self->IsXenos = value;
  return;
}
//@@ 07aeaf54 VampireSurvivors.Objects.Characters.EnemyController$$get_IsHereticAstartes
bool EnemyController__get_IsHereticAstartes
               (EnemyController *self,void *a1)
{
  return self->IsHereticAstartes;
}
//@@ 07aeaf5c VampireSurvivors.Objects.Characters.EnemyController$$set_IsHereticAstartes
void EnemyController__set_IsHereticAstartes
               (EnemyController *self,bool value,void *a2)
{
  self->IsHereticAstartes = value;
  return;
}
//@@ 07aeaf64 VampireSurvivors.Objects.Characters.EnemyController$$get_IsPsyker
bool EnemyController__get_IsPsyker
               (EnemyController *self,void *a1)
{
  return self->IsPsyker;
}
//@@ 07aeaf6c VampireSurvivors.Objects.Characters.EnemyController$$set_IsPsyker
void EnemyController__set_IsPsyker
               (EnemyController *self,bool value,void *a2)
{
  self->IsPsyker = value;
  return;
}
//@@ 07aeaf74 VampireSurvivors.Objects.Characters.EnemyController$$get_EnemyRenderer
UnityEngine_SpriteRenderer *
EnemyController__get_EnemyRenderer
          (EnemyController *self,void *a1)
{
  return self->_EnemyRenderer;
}
//@@ 07aeaf7c VampireSurvivors.Objects.Characters.EnemyController$$get_AlertSpriteRenderer
UnityEngine_SpriteRenderer *
EnemyController__get_AlertSpriteRenderer
          (EnemyController *self,void *a1)
{
  return self->_AlertSpriteRenderer;
}
//@@ 07aeaf84 VampireSurvivors.Objects.Characters.EnemyController$$get_Slow
float EnemyController__get_Slow(EnemyController *self,void *a1)
{
  return self->Slow;
}
//@@ 07aeaf8c VampireSurvivors.Objects.Characters.EnemyController$$set_Slow
void EnemyController__set_Slow
               (EnemyController *self,float value,void *a2)
{
  self->Slow = value;
  return;
}
//@@ 07aeaf94 VampireSurvivors.Objects.Characters.EnemyController$$get_EnemyTimeScale
float EnemyController__get_EnemyTimeScale
                (EnemyController *self,void *a1)
{
  bool bVar1;
  float fVar2;
  bVar1 = EnemyController__get_SlowOnTimeStop(self,a1);
  fVar2 = 1.0;
  if (!bVar1) {
    if (self->_gameManager == NULL) {
      throw_null();
    }
    fVar2 = self->_gameManager->EnemyTimeScale;
  }
  return fVar2;
}
//@@ 07aeafc0 VampireSurvivors.Objects.Characters.EnemyController$$get_SlowOnTimeStop
bool EnemyController__get_SlowOnTimeStop
               (EnemyController *self,void *a1)
{
  void *extraout_x1;
  float fVar1;
  if ((bRam000000000865188a & 1) == 0) {
    bRam000000000865188a = 1;
    a1 = extraout_x1;
  }
  if (self->StatusEffectResistances != NULL) {
    fVar1 = Dictionary_Int32Enum__float___get_Item
                      (self->StatusEffectResistances,0x11,
                       _MI_Dictionary_StatusEffectType__float__get_Item__);
    return self->_resStasisThresholdForSlowOnTimestop < fVar1;
  }
  throw_null(0,a1);
}
//@@ 07aeb024 VampireSurvivors.Objects.Characters.EnemyController$$get_IsPatrolling
bool EnemyController__get_IsPatrolling
               (EnemyController *self,void *a1)
{
  return self->IsPatrolling;
}
//@@ 07aeb02c VampireSurvivors.Objects.Characters.EnemyController$$set_IsPatrolling
void EnemyController__set_IsPatrolling
               (EnemyController *self,bool value,void *a2)
{
  self->IsPatrolling = value;
  return;
}
//@@ 07aeb034 VampireSurvivors.Objects.Characters.EnemyController$$get_TargetTransform
UnityEngine_Transform *
EnemyController__get_TargetTransform
          (EnemyController *self,void *a1)
{
  return self->_targetTransform;
}
//@@ 07aeb03c VampireSurvivors.Objects.Characters.EnemyController$$set_TargetTransform
void EnemyController__set_TargetTransform
               (EnemyController *self,
               UnityEngine_Transform *value,void *a2)
{
  self->_targetTransform = value;
  return;
}
//@@ 07aeb044 VampireSurvivors.Objects.Characters.EnemyController$$get_KnockBack
float EnemyController__get_KnockBack
                (EnemyController *self,void *a1)
{
  return self->KnockBack;
}
//@@ 07aeb04c VampireSurvivors.Objects.Characters.EnemyController$$set_KnockBack
void EnemyController__set_KnockBack
               (EnemyController *self,float value,void *a2)
{
  self->KnockBack = value;
  return;
}
//@@ 07aeb054 VampireSurvivors.Objects.Characters.EnemyController$$get_CurrentEnemyData
EnemyData *
EnemyController__get_CurrentEnemyData
          (EnemyController *self,void *a1)
{
  return self->_currentEnemyData;
}
//@@ 07aeb05c VampireSurvivors.Objects.Characters.EnemyController$$get_IsDefanged
bool EnemyController__get_IsDefanged
               (EnemyController *self,void *a1)
{
  return self->IsDefanged;
}
//@@ 07aeb064 VampireSurvivors.Objects.Characters.EnemyController$$set_IsDefanged
void EnemyController__set_IsDefanged
               (EnemyController *self,bool value,void *a2)
{
  self->IsDefanged = value;
  return;
}
//@@ 07aeb06c VampireSurvivors.Objects.Characters.EnemyController$$get_IsDisarmed
bool EnemyController__get_IsDisarmed
               (EnemyController *self,void *a1)
{
  return self->IsDefanged;
}
//@@ 07aeb074 VampireSurvivors.Objects.Characters.EnemyController$$get_IsTimeStopped
bool EnemyController__get_IsTimeStopped
               (EnemyController *self,void *a1)
{
  return self->IsTimeStopped;
}
//@@ 07aeb07c VampireSurvivors.Objects.Characters.EnemyController$$set_IsTimeStopped
void EnemyController__set_IsTimeStopped
               (EnemyController *self,bool value,void *a2)
{
  self->IsTimeStopped = value;
  return;
}
//@@ 07aeb084 VampireSurvivors.Objects.Characters.EnemyController$$get_IsTimeSlowedAOS
bool EnemyController__get_IsTimeSlowedAOS
               (EnemyController *self,void *a1)
{
  return self->IsTimeSlowedAOS;
}
//@@ 07aeb08c VampireSurvivors.Objects.Characters.EnemyController$$set_IsTimeSlowedAOS
void EnemyController__set_IsTimeSlowedAOS
               (EnemyController *self,bool value,void *a2)
{
  self->IsTimeSlowedAOS = value;
  return;
}
//@@ 07aeb094 VampireSurvivors.Objects.Characters.EnemyController$$get_IsTimeSlowed
bool EnemyController__get_IsTimeSlowed
               (EnemyController *self,void *a1)
{
  return self->IsTimeSlowed;
}
//@@ 07aeb09c VampireSurvivors.Objects.Characters.EnemyController$$set_IsTimeSlowed
void EnemyController__set_IsTimeSlowed
               (EnemyController *self,bool value,void *a2)
{
  self->IsTimeSlowed = value;
  return;
}
//@@ 07aeb0a4 VampireSurvivors.Objects.Characters.EnemyController$$get_IsFleeing
bool EnemyController__get_IsFleeing
               (EnemyController *self,void *a1)
{
  return self->IsFleeing;
}
//@@ 07aeb0ac VampireSurvivors.Objects.Characters.EnemyController$$set_IsFleeing
void EnemyController__set_IsFleeing
               (EnemyController *self,bool value,void *a2)
{
  self->IsFleeing = value;
  return;
}
//@@ 07aeb0b4 VampireSurvivors.Objects.Characters.EnemyController$$get_IsStunned
bool EnemyController__get_IsStunned
               (EnemyController *self,void *a1)
{
  return self->IsStunned;
}
//@@ 07aeb0bc VampireSurvivors.Objects.Characters.EnemyController$$set_IsStunned
void EnemyController__set_IsStunned
               (EnemyController *self,bool value,void *a2)
{
  self->IsStunned = value;
  return;
}
//@@ 07aeb0c4 VampireSurvivors.Objects.Characters.EnemyController$$get_SufferedDoTs
void * EnemyController__get_SufferedDoTs
                 (EnemyController *self,void *a1)
{
  return self->SufferedDoTs;
}
//@@ 07aeb0cc VampireSurvivors.Objects.Characters.EnemyController$$set_SufferedDoTs
void EnemyController__set_SufferedDoTs
               (EnemyController *self,void *value,void *a2)
{
  self->SufferedDoTs = value;
  return;
}
//@@ 07aeb0dc VampireSurvivors.Objects.Characters.EnemyController$$get_IsTakingDoT
bool EnemyController__get_IsTakingDoT
               (EnemyController *self,void *a1)
{
  undefined1 auVar1 [16];
  auVar1._8_8_ = a1;
  auVar1._0_8_ = self;
  if ((bRam000000000865188b & 1) == 0) {
    auVar1 = init_metadata(&MI_List_EnemySkillType__get_Count__);
    bRam000000000865188b = 1;
  }
  if (self->SufferedDoTs != NULL) {
    return 0 < self->SufferedDoTs->_size;
  }
  throw_null(auVar1._0_8_,auVar1._8_8_);
}
//@@ 07aeb12c VampireSurvivors.Objects.Characters.EnemyController$$get_DoTTint
uint EnemyController__get_DoTTint
               (EnemyController *self,void *a1)
{
  return self->DoTTint;
}
//@@ 07aeb134 VampireSurvivors.Objects.Characters.EnemyController$$set_DoTTint
void EnemyController__set_DoTTint
               (EnemyController *self,uint value,void *a2)
{
  self->DoTTint = value;
  return;
}
//@@ 07aeb13c VampireSurvivors.Objects.Characters.EnemyController$$get_MainCamera
UnityEngine_Camera *
EnemyController__get_MainCamera(EnemyController *self,void *a1)
{
  UnityEngine_Camera *pUVar1;
  pUVar1 = Camera__get_main(NULL);
  return pUVar1;
}
//@@ 07aeb144 VampireSurvivors.Objects.Characters.EnemyController$$get_SelfDestDistance
float EnemyController__get_SelfDestDistance
                (EnemyController *self,void *a1)
{
  return self->SelfDestDistance;
}
//@@ 07aeb14c VampireSurvivors.Objects.Characters.EnemyController$$set_SelfDestDistance
void EnemyController__set_SelfDestDistance
               (EnemyController *self,float value,void *a2)
{
  self->SelfDestDistance = value;
  return;
}
//@@ 07aeb154 VampireSurvivors.Objects.Characters.EnemyController$$get_SelfDestTimeMs
float EnemyController__get_SelfDestTimeMs
                (EnemyController *self,void *a1)
{
  return self->SelfDestTimeMs;
}
//@@ 07aeb15c VampireSurvivors.Objects.Characters.EnemyController$$set_SelfDestTimeMs
void EnemyController__set_SelfDestTimeMs
               (EnemyController *self,float value,void *a2)
{
  self->SelfDestTimeMs = value;
  return;
}
//@@ 07aeb164 VampireSurvivors.Objects.Characters.EnemyController$$get_SpriteAnimation
SpriteAnimation *
EnemyController__get_SpriteAnimation
          (EnemyController *self,void *a1)
{
  return self->_SpriteAnimation;
}
//@@ 07aeb16c VampireSurvivors.Objects.Characters.EnemyController$$get_anims
SpriteAnimation *
EnemyController__get_anims(EnemyController *self,void *a1)
{
  return self->_SpriteAnimation;
}
//@@ 07aeb174 VampireSurvivors.Objects.Characters.EnemyController$$get_IsAnimPausedInBase
bool EnemyController__get_IsAnimPausedInBase
               (EnemyController *self,void *a1)
{
  return self->IsAnimPausedInBase;
}
//@@ 07aeb17c VampireSurvivors.Objects.Characters.EnemyController$$set_IsAnimPausedInBase
void EnemyController__set_IsAnimPausedInBase
               (EnemyController *self,bool value,void *a2)
{
  self->IsAnimPausedInBase = value;
  return;
}
//@@ 07aeb184 VampireSurvivors.Objects.Characters.EnemyController$$get_EnemyType
int EnemyController__get_EnemyType
              (EnemyController *self,void *a1)
{
  return self->_enemyType;
}
//@@ 07aeb18c VampireSurvivors.Objects.Characters.EnemyController$$get_StageEventId
int EnemyController__get_StageEventId
              (EnemyController *self,void *a1)
{
  return self->_stageEventId;
}
//@@ 07aeb194 VampireSurvivors.Objects.Characters.EnemyController$$set_StageEventId
void EnemyController__set_StageEventId
               (EnemyController *self,int value,void *a2)
{
  EnemyController__SetStageEventId(self,value,a2);
  return;
}
//@@ 07aeb2bc VampireSurvivors.Objects.Characters.EnemyController$$get_CurrentDepthCached
int EnemyController__get_CurrentDepthCached
              (EnemyController *self,void *a1)
{
  return self->currentDepthEnemy;
}
//@@ 07aeb2c4 VampireSurvivors.Objects.Characters.EnemyController$$get_ConditionalCanMove
bool EnemyController__get_ConditionalCanMove
               (EnemyController *self,void *a1)
{
  return self->ConditionalCanMove;
}
//@@ 07aeb2cc VampireSurvivors.Objects.Characters.EnemyController$$set_ConditionalCanMove
void EnemyController__set_ConditionalCanMove
               (EnemyController *self,bool value,void *a2)
{
  self->ConditionalCanMove = value;
  return;
}
//@@ 07aeb2d4 VampireSurvivors.Objects.Characters.EnemyController$$get_IgnoreMovementFreezeFromTimeStop
bool EnemyController__get_IgnoreMovementFreezeFromTimeStop
               (EnemyController *self,void *a1)
{
  return self->IgnoreMovementFreezeFromTimeStop;
}
//@@ 07aeb2dc VampireSurvivors.Objects.Characters.EnemyController$$set_IgnoreMovementFreezeFromTimeStop
void EnemyController__set_IgnoreMovementFreezeFromTimeStop
               (EnemyController *self,bool value,void *a2)
{
  self->IgnoreMovementFreezeFromTimeStop = value;
  return;
}
//@@ 07aeb2e4 VampireSurvivors.Objects.Characters.EnemyController$$get_PerformanceMode
bool EnemyController__get_PerformanceMode
               (EnemyController *self,void *a1)
{
  void *extraout_x1;
  if ((bRam000000000865188c & 1) == 0) {
    bRam000000000865188c = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Stage_TypeInfo->field_0xe4 == 0) {
  }
  return Stage_TypeInfo->statics->PerformanceMode;
}
//@@ 07aeb33c VampireSurvivors.Objects.Characters.EnemyController$$IsFireDamage
bool EnemyController__IsFireDamage
               (EnemyController *self,int weaponType,void *a2)
{
  bool bVar1;
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Enumerable__Contains_Int32Enum_
                    (EnemyController_TypeInfo->statics->FireDamageTypes,weaponType,
                     _MI_Contains_WeaponType___);
  return bVar1;
}
//@@ 07aeb3b4 VampireSurvivors.Objects.Characters.EnemyController$$get_DefaultProjectileSpawnPosition
UnityEngine_Vector2
EnemyController__get_DefaultProjectileSpawnPosition
          (EnemyController *self,void *a1)
{
  bool bVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector2 UVar6;
  UnityEngine_Vector3 UVar7;
  if (self->_cachedTransform != NULL) {
    UVar7 = Transform__get_position(self->_cachedTransform,NULL);
    if ((self->_currentEnemyData != NULL) &&
       (self->_EnemyRenderer != NULL)) {
      fVar4 = (self->_currentEnemyData->projectileOriginOffset).x;
      bVar1 = SpriteRenderer__get_flipX(self->_EnemyRenderer,NULL);
      if ((self->_currentEnemyData != NULL) &&
         (self->_EnemyRenderer != NULL)) {
        fVar5 = (self->_currentEnemyData->projectileOriginOffset).y;
        bVar2 = SpriteRenderer__get_flipY(self->_EnemyRenderer,NULL);
        fVar3 = -(fVar4 * 0.01);
        if (!bVar1) {
          fVar3 = fVar4 * 0.01;
        }
        fVar4 = -(fVar5 * 0.01);
        if (!bVar2) {
          fVar4 = fVar5 * 0.01;
        }
        UVar6.x = UVar7.x + fVar3;
        UVar6.y = UVar7.y + fVar4;
        return UVar6;
      }
    }
  }
  throw_null();
}
//@@ 07aeb464 VampireSurvivors.Objects.Characters.EnemyController$$get_SpriteTrail
SpriteTrail *
EnemyController__get_SpriteTrail(EnemyController *self,void *a1)
{
  return self->_SpriteTrail;
}
//@@ 07aeb46c VampireSurvivors.Objects.Characters.EnemyController$$get_DamageBlockChance
float EnemyController__get_DamageBlockChance
                (EnemyController *self,void *a1)
{
  return self->DamageBlockChance;
}
//@@ 07aeb474 VampireSurvivors.Objects.Characters.EnemyController$$set_DamageBlockChance
void EnemyController__set_DamageBlockChance
               (EnemyController *self,float value,void *a2)
{
  self->DamageBlockChance = value;
  return;
}
//@@ 07aeb47c VampireSurvivors.Objects.Characters.EnemyController$$get_DealsContactDamage
bool EnemyController__get_DealsContactDamage
               (EnemyController *self,void *a1)
{
  return self->DealsContactDamage;
}
//@@ 07aeb484 VampireSurvivors.Objects.Characters.EnemyController$$set_DealsContactDamage
void EnemyController__set_DealsContactDamage
               (EnemyController *self,bool value,void *a2)
{
  self->DealsContactDamage = value;
  return;
}
//@@ 07aeb48c VampireSurvivors.Objects.Characters.EnemyController$$get_FactionKeywords
void * EnemyController__get_FactionKeywords
                 (EnemyController *self,void *a1)
{
  return self->FactionKeywords;
}
//@@ 07aeb494 VampireSurvivors.Objects.Characters.EnemyController$$set_FactionKeywords
void EnemyController__set_FactionKeywords
               (EnemyController *self,void *value,void *a2)
{
  self->FactionKeywords = value;
  return;
}
//@@ 07aeb4a4 VampireSurvivors.Objects.Characters.EnemyController$$get_Hp
float EnemyController__get_Hp(EnemyController *self,void *a1)
{
  return self->_hp;
}
//@@ 07aeb4ac VampireSurvivors.Objects.Characters.EnemyController$$set_Hp
void EnemyController__set_Hp
               (EnemyController *self,float value,void *a2)
{
  self->_hp = value;
  return;
}
//@@ 07aeb4b4 VampireSurvivors.Objects.Characters.EnemyController$$get_MaxHpModifier
float EnemyController__get_MaxHpModifier
                (EnemyController *self,void *a1)
{
  return self->_maxHPModifier;
}
//@@ 07aeb4bc VampireSurvivors.Objects.Characters.EnemyController$$set_MaxHpModifier
void EnemyController__set_MaxHpModifier
               (EnemyController *self,float value,void *a2)
{
  float fVar1;
  float fVar2;
  fVar2 = self->_maxHp;
  fVar1 = self->_maxHPModifier;
  self->_maxHPModifier = value;
  fVar1 = (fVar2 / fVar1) * value;
  self->_maxHp = fVar1;
  if (0.0 < self->_hp) {
    fVar2 = (fVar1 + self->_hp) - fVar2;
    if ((fVar2 <= fVar1) && (fVar1 = fVar2, fVar2 <= 0.0)) {
      fVar1 = 1.0;
    }
    self->_hp = fVar1;
  }
  return;
}
//@@ 07aeb508 VampireSurvivors.Objects.Characters.EnemyController$$SetMaxHpModifier
void EnemyController__SetMaxHpModifier
               (EnemyController *self,float value,
               bool healOnChange,void *a3)
{
  float fVar1;
  float fVar2;
  fVar2 = self->_maxHp;
  fVar1 = self->_maxHPModifier;
  self->_maxHPModifier = value;
  fVar1 = (fVar2 / fVar1) * value;
  self->_maxHp = fVar1;
  if ((0.0 < self->_hp) && (healOnChange)) {
    fVar2 = (fVar1 + self->_hp) - fVar2;
    if ((fVar2 <= fVar1) && (fVar1 = fVar2, fVar2 <= 0.0)) {
      fVar1 = 1.0;
    }
    self->_hp = fVar1;
  }
  return;
}
//@@ 07aeb598 VampireSurvivors.Objects.Characters.EnemyController$$get_IsDead
bool EnemyController__get_IsDead(EnemyController *self,void *a1)
{
  return self->IsDead;
}
//@@ 07aeb5a0 VampireSurvivors.Objects.Characters.EnemyController$$set_IsDead
void EnemyController__set_IsDead
               (EnemyController *self,bool value,void *a2)
{
  self->IsDead = value;
  return;
}
//@@ 07aeb5a8 VampireSurvivors.Objects.Characters.EnemyController$$get_NormalizedHp
float EnemyController__get_NormalizedHp
                (EnemyController *self,void *a1)
{
  return self->_hp / self->_maxHp;
}
//@@ 07aeb5b8 VampireSurvivors.Objects.Characters.EnemyController$$get_DamageWeakness
float EnemyController__get_DamageWeakness
                (EnemyController *self,void *a1)
{
  return self->_damageWeakness;
}
//@@ 07aeb5c0 VampireSurvivors.Objects.Characters.EnemyController$$set_DamageWeakness
void EnemyController__set_DamageWeakness
               (EnemyController *self,float value,void *a2)
{
  self->_damageWeakness = value;
  return;
}
//@@ 07aeb5c8 VampireSurvivors.Objects.Characters.EnemyController$$get_MaxDamageWeakness
float EnemyController__get_MaxDamageWeakness
                (EnemyController *self,void *a1)
{
  return self->_maxDamageWeakness;
}
//@@ 07aeb5d0 VampireSurvivors.Objects.Characters.EnemyController$$set_MaxDamageWeakness
void EnemyController__set_MaxDamageWeakness
               (EnemyController *self,float value,void *a2)
{
  self->_maxDamageWeakness = value;
  return;
}
//@@ 07aeb5d8 VampireSurvivors.Objects.Characters.EnemyController$$get_IsSelfHealing
bool EnemyController__get_IsSelfHealing
               (EnemyController *self,void *a1)
{
  return self->IsSelfHealing;
}
//@@ 07aeb5e0 VampireSurvivors.Objects.Characters.EnemyController$$set_IsSelfHealing
void EnemyController__set_IsSelfHealing
               (EnemyController *self,bool value,void *a2)
{
  self->IsSelfHealing = value;
  return;
}
//@@ 07aeb5e8 VampireSurvivors.Objects.Characters.EnemyController$$FakeConstruct
void EnemyController__FakeConstruct
               (EnemyController *self,void *a1)
{
  GameManager *pVVar1;
  self->_gameManager = GM_TypeInfo->statics->Core;
  pVVar1 = GM_TypeInfo->statics->Core;
  if (pVVar1 != NULL) {
    self->_signalBus = pVVar1->_signalBus;
    pVVar1 = GM_TypeInfo->statics->Core;
    if (pVVar1 != NULL) {
      self->_dataManager = pVVar1->_dataManager;
      pVVar1 = GM_TypeInfo->statics->Core;
      if (pVVar1 != NULL) {
        self->_playerOptions = pVVar1->_playerOptions;
        pVVar1 = GM_TypeInfo->statics->Core;
        if (pVVar1 != NULL) {
          self->_gameSessionData = pVVar1->_gameSessionData;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07aeb6c0 VampireSurvivors.Objects.Characters.EnemyController$$Awake
void EnemyController__Awake(EnemyController *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
  self->_cachedTransform = pUVar1;
  return;
}
//@@ 07aeb6e4 VampireSurvivors.Objects.Characters.EnemyController$$Start
void EnemyController__Start(EnemyController *self,void *a1)
{
  return;
}
//@@ 07aeb6e8 VampireSurvivors.Objects.Characters.EnemyController$$OnDestroy
void EnemyController__OnDestroy(EnemyController *self,void *a1)
{
  bool bVar1;
  DG_Tweening_Sequence *t;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  undefined8 uStack_50;
  long *plStack_48;
  undefined8 uStack_40;
  uStack_40 = 0;
  puStack_58 = NULL;
  uStack_60 = 0;
  plStack_48 = NULL;
  uStack_50 = 0;
  if (self->_selfDestructTimer != NULL) {
    Timer__Cancel(self->_selfDestructTimer,NULL);
  }
  PhaserGameObject__OnDestroy((PhaserGameObject *)self,NULL);
  t = self->_alertTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill((DG_Tweening_Tween *)t,false,NULL);
  }
  if (self->_blinkTimeout != NULL) {
    Timer__Cancel(self->_blinkTimeout,NULL);
  }
  if (self->_receivingDamageTimeout != NULL) {
    Timer__Cancel(self->_receivingDamageTimeout,NULL);
  }
  if (self->DefangTimer != NULL) {
    Timer__Cancel(self->DefangTimer,NULL);
  }
  if (self->skills != NULL) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self->skills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
    uStack_40 = uStack_68;
    puStack_58 = (undefined8 *)uStack_80;
    uStack_60 = uStack_88;
    plStack_48 = plStack_70;
    uStack_50 = uStack_78;
    while (bVar1 = Enumerator_Int32Enum__object___MoveNext
                             ((int)&uStack_60,_MI_Enumerator_EnemySkillType__Skill__MoveNext__),
          bVar1) {
      if (plStack_48 == NULL) {
        throw_null();
      }
      (**(code **)(*plStack_48 + 0x1d8))(plStack_48,*(undefined8 *)(*plStack_48 + 0x1e0));
    }
    Enumerator_Int32Enum__object___Dispose
              ((int)&uStack_60,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
    if (self->dynamicSkills != NULL) {
      Dictionary_Int32Enum__object___GetEnumerator
                (self->dynamicSkills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
      uStack_60 = 0;
      plStack_48 = plStack_70;
      puStack_58 = &uStack_60;
      while( true ) {
        bVar1 = Enumerator_Int32Enum__object___MoveNext
                          ((int)&uStack_60,_MI_Enumerator_EnemySkillType__Skill__MoveNext__);
        if (!bVar1) {
          Enumerator_Int32Enum__object___Dispose
                    ((int)&uStack_60,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
          if (self->PreventTeleportOnCullTimer !=
              NULL) {
            Timer__Cancel(self->PreventTeleportOnCullTimer,NULL);
          }
          self->PreventTeleportOnCullTimer = NULL;
          return;
        }
        if (plStack_48 == NULL) break;
        (**(code **)(*plStack_48 + 0x1d8))(plStack_48,*(undefined8 *)(*plStack_48 + 0x1e0));
      }
      throw_null();
    }
  }
  throw_null();
}
//@@ 07aeb988 VampireSurvivors.Objects.Characters.EnemyController$$OnDrawGizmosSelected
void EnemyController__OnDrawGizmosSelected
               (EnemyController *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 from;
  UnityEngine_Color value;
  UnityEngine_Color value_00;
  UnityEngine_Vector3 to;
  if ((bRam0000000008651890 & 1) == 0) {
    bRam0000000008651890 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&Application_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Application__get_isPlaying(NULL);
  if (bVar1) {
    value.b = 1.0;
    value.a = 1.0;
    value.r = 1.0;
    value.g = 0.0;
    Gizmos__set_color(value,NULL);
    from._0_8_ = EnemyController__get_CurrentPos(self,a1_00);
    UVar2 = EnemyController__get_CurrentPos(self,a1_01);
    to.x = UVar2.x + (self->_currentDirection).x;
    to.y = UVar2.y + (self->_currentDirection).y;
    from.z = 0.0;
    to.z = 0.0;
    Gizmos__DrawLine(from,to,NULL);
    value_00.b = 1.0;
    value_00.a = 1.0;
    value_00.r = 1.0;
    value_00.g = 1.0;
    Gizmos__set_color(value_00,NULL);
    return;
  }
  return;
}
//@@ 07aeba68 VampireSurvivors.Objects.Characters.EnemyController$$InitEnemy
void EnemyController__InitEnemy
               (EnemyController *self,int enemyType,void *a2)
{
  Nullable_bool NVar1;
  GM_c *pVVar2;
  bool bVar3;
  int frameNamesIndex;
  UnityEngine_Sprite *pUVar4;
  UnityEngine_Transform *pUVar5;
  CharacterController *self_00;
  Factory *self_01;
  Group *pGVar6;
  void *pvVar7;
  void *a2_00;
  void *extraout_x1;
  void *extraout_x1_00;
  ArcadeTransform *pAVar8;
  CoopConfig *pVVar9;
  BaseBody *pBVar10;
  PhaserScene *pPVar11;
  PhysicsManager *pVVar12;
  ArcanaManager *pVVar13;
  code *pcVar14;
  SpriteAnimation *x;
  UnityEngine_SpriteRenderer *self_02;
  GameManager *pVVar15;
  System_String *spriteName;
  System_String *textureName;
  float fVar16;
  Unity_Mathematics_float2 position;
  UnityEngine_Vector3 UVar17;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  self->ConditionalCanMove = true;
  pcVar14 = self->klass->vt_FakeConstruct;
  pvVar7 = self->klass->mi_FakeConstruct;
  self->_hasATreasure = false;
  (*pcVar14)(self,pvVar7);
  if (self->_enemyType == enemyType) {
    if (self->_hasInitializedData == false) goto LAB_07aebb60;
    if (self->_EnemyRenderer == NULL) goto LAB_07aebfa8;
    pUVar4 = SpriteRenderer__get_sprite(self->_EnemyRenderer,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    a2 = NULL;
    bVar3 = Object__op_Equality((UnityEngine_Object *)pUVar4,NULL,NULL);
    if (bVar3) goto LAB_07aebb60;
  }
  else {
    self->_hasInitializedData = false;
LAB_07aebb60:
    self->_hasSetEnemySpriteAndAnimations = false;
  }
  self->_enemyType = enemyType;
  self->IsDead = false;
  EnemyController__SetStageEventId(self,-1,a2);
  EnemyController__set_SpeedModifier(self,1.0,a2_00);
  self->_movementDisabledCount = 0;
  self->IsTimeSlowedAOS = false;
  self->_maxWeaknessFromStatuses = 0.0;
  self->IsAnimPausedInBase = false;
  self->ShouldKillOnCull = false;
  pvVar7 = extraout_x1;
  if (self->_hasInitializedData == false) {
    EnemyController__InitialiseLocalData(self,enemyType,a2);
    pvVar7 = extraout_x1_00;
  }
  if (self->_currentEnemyData == NULL) goto LAB_07aebfa8;
  NVar1 = self->_currentEnemyData->disableAlertSprite;
  self->_multiplayerCorpseFeedingCounter = 0;
  self->_hideAlertSprite = 0xff < (ushort)NVar1;
  frameNamesIndex = EnemyController__GetRandomDefaultFrameIndex(self,pvVar7);
  if ((self->_hasSetEnemySpriteAndAnimations == false) ||
     (frameNamesIndex != self->_defaultFrameIndex)) {
    EnemyController__SetEnemySpriteAndAnimations(self,frameNamesIndex,a2);
    self->_hasSetEnemySpriteAndAnimations = true;
  }
  else {
    x = self->_SpriteAnimation;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar3) {
      if (self->_SpriteAnimation == NULL)
      goto LAB_07aebfa8;
      BaseSpriteAnimation__set_IsPaused
                ((BaseSpriteAnimation *)self->_SpriteAnimation,false,
                 NULL);
      if (self->_SpriteAnimation == NULL)
      goto LAB_07aebfa8;
      BaseSpriteAnimation__Stop
                ((BaseSpriteAnimation *)self->_SpriteAnimation,NULL
                );
    }
    if (self->_currentEnemyData == NULL)
    goto LAB_07aebfa8;
    self_02 = self->_EnemyRenderer;
    spriteName = self->_defaultSpriteName;
    textureName = self->_currentEnemyData->textureName;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam00000000086474b0 == '\0') {
      cRam00000000086474b0 = '\x01';
    }
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pUVar4 = SpriteManager__GetSprite(spriteName,textureName,false,NULL);
    if (self_02 == NULL) goto LAB_07aebfa8;
    SpriteRenderer__set_sprite(self_02,pUVar4,NULL);
  }
  pVVar15 = self->_gameManager;
  pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (pUVar5 == NULL) goto LAB_07aebfa8;
  UVar17 = Transform__get_position(pUVar5,NULL);
  position = float2__op_Implicit(UVar17._0_8_,NULL);
  if (self->body != NULL) {
    pAVar8 = self->body->_transform;
    if (pAVar8 == NULL) goto LAB_07aebfa8;
    *(float *)(pAVar8 + 0x48) = position.x;
    *(float *)(pAVar8 + 0x4c) = position.y;
  }
  if ((((self->_gameManager == NULL) ||
       (pVVar9 = self->_gameManager->CoopConfig,
       pVVar9 == NULL)) ||
      (pVVar15 == NULL)) ||
     (self_00 = GameManager__GetClosestPlayer
                          (pVVar15,position,(byte)pVVar9[0x40] ^ 1,3.4028235e+38,true,false,
                           NULL),
     self_00 == NULL)) goto LAB_07aebfa8;
  pUVar5 = Component__get_transform((UnityEngine_Component *)self_00,NULL);
  self->_targetTransform = pUVar5;
  pBVar10 = self->body;
  if (pBVar10 == NULL) {
    if (cRam000000000862ed14 == '\0') {
      cRam000000000862ed14 = '\x01';
    }
    pPVar11 = ArcadePhysics_TypeInfo->statics->s_scene;
    if ((pPVar11 == NULL) ||
       (self_01 = (Factory *)pPVar11->add, self_01 == NULL)) goto LAB_07aebfa8;
    Factory__existing(self_01,(PhaserGameObject *)self,false,NULL);
    pBVar10 = self->body;
    if (pBVar10 != NULL) goto LAB_07aebdd0;
  }
  else {
LAB_07aebdd0:
    pVVar2 = GM_TypeInfo;
    pBVar10->_enable = true;
    pVVar15 = pVVar2->statics->Core;
    if ((pVVar15 == NULL) ||
       (pGVar6 = (Group *)pVVar15->Enemies, pGVar6 == NULL)) goto LAB_07aebfa8;
    Group__add(pGVar6,(PhaserGameObject *)self,NULL);
    pVVar15 = GM_TypeInfo->statics->Core;
    if ((pVVar15 == NULL) ||
       (pGVar6 = (Group *)GameManager__get_EnemiesWithPlayerCollision(pVVar15,NULL),
       pGVar6 == NULL)) goto LAB_07aebfa8;
    Group__add(pGVar6,(PhaserGameObject *)self,NULL);
    if (self->body == NULL) goto LAB_07aebfa8;
    if ((self->body->_enable != false) && (self->IsProjectile == false)) {
      if (self->_passThroughWalls == false) {
        if (cRam0000000008647718 == '\0') {
          cRam0000000008647718 = '\x01';
        }
        pVVar12 = PhysicsManager_TypeInfo->statics->_sInstance;
        if (pVVar12 == NULL) goto LAB_07aebfa8;
        pGVar6 = (Group *)pVVar12->_enemyGroup;
      }
      else {
        if (cRam0000000008647718 == '\0') {
          cRam0000000008647718 = '\x01';
        }
        pVVar12 = PhysicsManager_TypeInfo->statics->_sInstance;
        if (pVVar12 == NULL) goto LAB_07aebfa8;
        pGVar6 = (Group *)pVVar12->_enemyGroupPassThroughWalls;
      }
      if (pGVar6 == NULL) goto LAB_07aebfa8;
      Group__add(pGVar6,(PhaserGameObject *)self,NULL);
    }
  }
  pVVar15 = GM_TypeInfo->statics->Core;
  if ((pVVar15 != NULL) &&
     (pVVar13 = pVVar15->_arcanaManager, pVVar13 != NULL)
     ) {
    if ((pVVar13->HasCursedSkies != false) &&
       (fVar16 = Random__get_value(NULL), fVar16 < 0.5)) {
      if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      PoisonedStatusEffect__MakeData
                ((StatusEffectData *)auStack_60,8000.0,25.6,-0.2,
                 NULL,NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_80._8_8_ = auStack_60._8_8_;
      auStack_80._0_8_ = auStack_60._0_8_;
      auStack_80._24_8_ = auStack_60._24_8_;
      auStack_80._16_8_ = auStack_60._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (self,self,(StatusEffectData *)auStack_80,NULL,
                 false,NULL);
    }
    (*self->klass->vt_OnRecycleEnemy)(self,self->klass->mi_OnRecycleEnemy);
    return;
  }
LAB_07aebfa8:
  throw_null();
}
//@@ 07aecf54 VampireSurvivors.Objects.Characters.EnemyController$$SetTargetTransform
void EnemyController__SetTargetTransform
               (EnemyController *self,
               UnityEngine_Transform *target,void *a2)
{
  self->_targetTransform = target;
  return;
}
//@@ 07aecf5c VampireSurvivors.Objects.Characters.EnemyController$$SetOwner
void EnemyController__SetOwner
               (EnemyController *self,
               UnityEngine_GameObject *owner,void *a2)
{
  self->_owner = owner;
  return;
}
//@@ 07aecf6c VampireSurvivors.Objects.Characters.EnemyController$$OnTeleportOnCull
void EnemyController__OnTeleportOnCull
               (EnemyController *self,void *a1)
{
  Stage *self_00;
  PhaserScene *pPVar1;
  GameManager *pVVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector2 UVar6;
  UnityEngine_Vector2 UVar7;
  Unity_Mathematics_float2 UVar8;
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (self_00 = pVVar2->_stage, self_00 != NULL)) {
    UVar6 = Stage__GetBossyPosition(self_00,NULL);
    fVar5 = UVar6.y;
    fVar4 = UVar6.x;
    fVar3 = (float)(*self->klass->vt_get_ExtraDespawnDistance)
                             (self,self->klass->mi_get_ExtraDespawnDistance);
    if (fVar3 <= 0.0) {
LAB_07aed0c4:
      UVar6.y = fVar5;
      UVar6.x = fVar4;
      UVar8 = float2__op_Implicit(UVar6,NULL);
      func_0x06ec0df0(UVar8.x,UVar8.y,self,0);
      return;
    }
    pVVar2 = GM_TypeInfo->statics->Core;
    if (((pVVar2 != NULL) &&
        (pPVar1 = GameManager__get_scene(pVVar2,NULL), pPVar1 != NULL)) &&
       (pPVar1->_renderer != NULL)) {
      UVar6 = float2__op_Implicit(*(Unity_Mathematics_float2 *)(pPVar1->_renderer + 0x34),
                                  NULL);
      fVar5 = fVar5 - UVar6.y;
      if (fVar5 < 0.0) {
        fVar3 = (float)(*self->klass->vt_get_ExtraDespawnDistance)
                                 (self,self->klass->mi_get_ExtraDespawnDistance);
        fVar5 = fVar5 * (fVar3 * 0.9 + 1.0);
      }
      fVar3 = (float)(*self->klass->vt_get_ExtraDespawnDistance)
                               (self,self->klass->mi_get_ExtraDespawnDistance);
      pVVar2 = GM_TypeInfo->statics->Core;
      if (((pVVar2 != NULL) &&
          (pPVar1 = GameManager__get_scene(pVVar2,NULL), pPVar1 != NULL)) &&
         (pPVar1->_renderer != NULL)) {
        UVar7 = float2__op_Implicit(*(Unity_Mathematics_float2 *)(pPVar1->_renderer + 0x34),
                                    NULL);
        fVar4 = (fVar4 - UVar6.x) * (fVar3 * 0.45 + 1.0) + UVar7.x;
        fVar5 = fVar5 + UVar7.y;
        goto LAB_07aed0c4;
      }
    }
  }
  throw_null();
}
//@@ 07aed0f4 VampireSurvivors.Objects.Characters.EnemyController$$CanEnemyTeleport
bool EnemyController__CanEnemyTeleport
               (EnemyController *self,void *a1)
{
  return true;
}
//@@ 07aed0fc VampireSurvivors.Objects.Characters.EnemyController$$AttachTreasure
void EnemyController__AttachTreasure
               (EnemyController *self,
               Treasure *treasure,void *a2)
{
  self->_treasure = treasure;
  self->_hasATreasure = true;
  return;
}
//@@ 07aed120 VampireSurvivors.Objects.Characters.EnemyController$$Disappear
void EnemyController__Disappear(EnemyController *self,void *a1)
{
  int length;
  bool bVar1;
  DG_Tweening_Sequence *t;
  void *pvVar2;
  void *a1_00;
  List_Wilson_Objects_StatusEffects_StatusEffect *pLVar3;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long *plStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  long *plStack_60;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long *plStack_40;
  uStack_50 = 0;
  uStack_48 = 0;
  plStack_40 = NULL;
  uStack_70 = 0;
  puStack_68 = NULL;
  plStack_60 = NULL;
  uStack_88 = 0;
  uStack_80 = 0;
  pvStack_78 = NULL;
  if (self->IsDead != false) {
    return;
  }
  if (self->_selfDestruct != false) {
    if (self->_AlertSpriteRenderer == NULL) goto LAB_07aed488;
    Renderer__set_forceRenderingOff
              ((UnityEngine_Renderer *)self->_AlertSpriteRenderer,true,NULL);
    t = self->_alertTween;
    if ((t != NULL) && (t->active != false)) {
      TweenExtensions__Kill((DG_Tweening_Tween *)t,false,NULL);
    }
  }
  self->ConditionalCanMove = false;
  self->IsDead = true;
  if (self->ActiveStatusEffects != NULL) {
    List_object___GetEnumerator(self->ActiveStatusEffects,_MI_List_StatusEffect__GetEnumerator__);
    uStack_48 = uStack_98;
    uStack_50 = uStack_a0;
    plStack_40 = plStack_90;
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_50,_MI_Enumerator_StatusEffect__MoveNext__), bVar1) {
      if (plStack_40 == NULL) {
        throw_null();
      }
      (**(code **)(*plStack_40 + 0x1c8))(plStack_40,*(undefined8 *)(*plStack_40 + 0x1d0));
    }
    Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_StatusEffect__Dispose__);
    pLVar3 = self->ActiveStatusEffects;
    if (pLVar3 != NULL) {
      length = pLVar3->_size;
      pLVar3->_size = 0;
      pLVar3->_version = pLVar3->_version + 1;
      if (0 < length) {
        Array__Clear((System_Array *)pLVar3->_items,0,length,NULL);
      }
      if (self->ActiveStatusEffectsByTypeSourceHash != NULL) {
        Dictionary_int__object___Clear
                  (self->ActiveStatusEffectsByTypeSourceHash,
                   _MI_Dictionary_int__StatusEffect__Clear__);
        if ((self->ActiveStatusEffectsEffectTypeLookup !=
             NULL) &&
           (pvVar2 = Dictionary_Int32Enum__object___get_Values
                               (self->ActiveStatusEffectsEffectTypeLookup,
                                _MI_Dictionary_StatusEffectType__HashSet_StatusEffect___get_Values__
                               ), pvVar2 != NULL)) {
          ValueCollection_Int32Enum__object___GetEnumerator
                    (pvVar2,
                     _MI_ValueCollection_StatusEffectType__HashSet_StatusEffect___GetEnumerator__);
          uStack_70 = 0;
          plStack_60 = plStack_90;
          puStack_68 = &uStack_50;
          while (bVar1 = Enumerator_Int32Enum__object___MoveNext
                                   ((int)&uStack_70,
                                    _MI_Enumerator_StatusEffectType__HashSet_StatusEffect___MoveNext__
                                   ), bVar1) {
            if (plStack_60 == NULL) {
              throw_null();
            }
            HashSet_object___Clear(plStack_60,_MI_HashSet_StatusEffect__Clear__);
          }
          Enumerator_Int32Enum__object___Dispose
                    ((int)&uStack_70,
                     _MI_Enumerator_StatusEffectType__HashSet_StatusEffect___Dispose__);
          if ((self->ActiveStatusEffectsEffectSourceLookup != NULL) &&
             (pvVar2 = Dictionary_object__object___get_Values
                                 (self->ActiveStatusEffectsEffectSourceLookup,
                                  _MI_Dictionary_IStatusEffectEmitter__HashSet_StatusEffect___get_Values__
                                 ), pvVar2 != NULL)) {
            ValueCollection_object__object___GetEnumerator
                      (pvVar2,
                       _MI_ValueCollection_IStatusEffectEmitter__HashSet_StatusEffect___GetEnumerator__
                      );
            while (bVar1 = Enumerator_object__object___MoveNext
                                     ((int)&uStack_88,
                                      _MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___MoveNext__
                                     ), bVar1) {
              if (pvStack_78 == NULL) {
                throw_null();
              }
              HashSet_object___Clear(pvStack_78,_MI_HashSet_StatusEffect__Clear__);
            }
            Enumerator_object__object___Dispose
                      ((int)&uStack_88,
                       _MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___Dispose__);
            if (self->AppliedStatusEffectStatModifications != NULL) {
              HashSet_object___Clear
                        (self->AppliedStatusEffectStatModifications,
                         _MI_HashSet_StatusEffectStatModification__Clear__);
              EnemyController__PlayDeathAnimation(self,a1_00);
              return;
            }
          }
        }
      }
    }
  }
LAB_07aed488:
  throw_null();
}
//@@ 07aed690 VampireSurvivors.Objects.Characters.EnemyController$$Despawn
void EnemyController__Despawn(EnemyController *self,void *a1)
{
  int length;
  bool bVar1;
  GameManager *pVVar2;
  Group *pGVar3;
  DG_Tweening_Tween *t;
  TimerSystem_Timer *self_00;
  DG_Tweening_Sequence *t_00;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  void *in_x2;
  PhysicsManager *pVVar4;
  List_int *pLVar5;
  List_Wilson_Objects_StatusEffects_StatusEffect *pLVar6;
  HitFlashThrottling *pVVar7;
  void *pvVar8;
  BaseBody **ppBVar9;
  UnityEngine_SpriteRenderer *spriteRenderer;
  undefined8 uVar10;
  long *plStack_118;
  long *plStack_110;
  undefined8 uStack_f0;
  undefined8 *puStack_e8;
  long *plStack_e0;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  long *plStack_c0;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  long *plStack_a0;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  long *plStack_78;
  undefined8 uStack_70;
  void *pvStack_68;
  if ((bRam0000000008651894 & 1) == 0) {
    bRam0000000008651894 = 1;
    a1 = extraout_x1;
  }
  uStack_70 = 0;
  pvStack_68 = NULL;
  uStack_b0 = 0;
  puStack_a8 = NULL;
  plStack_a0 = NULL;
  uStack_d0 = 0;
  puStack_c8 = NULL;
  puStack_88 = NULL;
  uStack_90 = 0;
  plStack_78 = NULL;
  uStack_80 = 0;
  plStack_c0 = NULL;
  uStack_f0 = 0;
  puStack_e8 = NULL;
  plStack_e0 = NULL;
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
  }
  pvVar8 = (EnemyController_TypeInfo->statics->MarkerDespawn).m_Ptr.m_value;
  if (pvVar8 != NULL) {
    ProfilerUnsafeUtility__BeginSample((int)pvVar8,NULL);
  }
  self->IsDead = true;
  pvStack_68 = pvVar8;
  EnemyController__SetStageEventId(self,-1,in_x2);
  pvVar8 = self->OnDespawn;
  if (pvVar8 != NULL) {
    (**(code **)((long)pvVar8 + 0x18))
              (*(undefined8 *)((long)pvVar8 + 0x40),self,*(undefined8 *)((long)pvVar8 + 0x28));
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 == NULL) {
    throw_null();
  }
  pGVar3 = (Group *)GameManager__get_EnemiesWithPlayerCollision(pVVar2,NULL);
  if (pGVar3 == NULL) {
    throw_null();
  }
  Group__remove(pGVar3,(PhaserGameObject *)self,NULL);
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 == NULL) {
    throw_null();
  }
  pGVar3 = (Group *)pVVar2->Enemies;
  if (pGVar3 == NULL) {
    throw_null();
  }
  Group__remove(pGVar3,(PhaserGameObject *)self,NULL);
  if (self->_passThroughWalls == false) {
    if (cRam0000000008647718 == '\0') {
      cRam0000000008647718 = '\x01';
    }
    pVVar4 = PhysicsManager_TypeInfo->statics->_sInstance;
    if (pVVar4 == NULL) {
      throw_null();
    }
    pGVar3 = (Group *)pVVar4->_enemyGroup;
    if (pGVar3 == NULL) {
      throw_null();
    }
    Group__remove(pGVar3,(PhaserGameObject *)self,NULL);
  }
  else {
    if (cRam0000000008647718 == '\0') {
      cRam0000000008647718 = '\x01';
    }
    pVVar4 = PhysicsManager_TypeInfo->statics->_sInstance;
    if (pVVar4 == NULL) {
      throw_null();
    }
    pGVar3 = (Group *)pVVar4->_enemyGroupPassThroughWalls;
    if (pGVar3 == NULL) {
      throw_null();
    }
    Group__remove(pGVar3,(PhaserGameObject *)self,NULL);
  }
  ppBVar9 = &self->body;
  if (*ppBVar9 != NULL) {
    BaseBody__destroy(*ppBVar9,NULL);
    *ppBVar9 = NULL;
  }
  t = self->ScaleTween;
  self->IsCullable = true;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
  }
  if (self->_blinkTimeout != NULL) {
    Timer__Cancel(self->_blinkTimeout,NULL);
  }
  if (self->_receivingDamageTimeout != NULL) {
    Timer__Cancel(self->_receivingDamageTimeout,NULL);
  }
  self->_statusEffectAfterDamageSource = NULL;
  self_00 = self->_selfDestructTimer;
  *(undefined8 *)&self->field_0x208 = 0;
  *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.EffectDuration + 3) = 0;
  *(undefined8 *)&self->_statusEffectAfterDamage = 0;
  *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.DotSourceWeapon + 7) = 0;
  *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.StatModifications + 7) = 0;
  if (self_00 != NULL) {
    Timer__Cancel(self_00,NULL);
  }
  if (self->_selfDestruct != false) {
    if (self->_AlertSpriteRenderer == NULL) {
      throw_null();
    }
    Renderer__set_forceRenderingOff
              ((UnityEngine_Renderer *)self->_AlertSpriteRenderer,true,NULL);
    spriteRenderer = self->_AlertSpriteRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetAlpha(spriteRenderer,0.0,NULL);
    t_00 = self->_alertTween;
    if ((t_00 != NULL) && (t_00->active != false)) {
      TweenExtensions__Kill((DG_Tweening_Tween *)t_00,false,NULL);
    }
  }
  if (self->skills == NULL) {
    throw_null();
  }
  Dictionary_Int32Enum__object___GetEnumerator
            (self->skills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
  plStack_78 = plStack_110;
  while (bVar1 = Enumerator_Int32Enum__object___MoveNext
                           ((int)&uStack_90,_MI_Enumerator_EnemySkillType__Skill__MoveNext__), bVar1
        ) {
    if (plStack_78 == NULL) {
      throw_null();
    }
    (**(code **)(*plStack_78 + 0x198))(plStack_78,*(undefined8 *)(*plStack_78 + 0x1a0));
  }
  Enumerator_Int32Enum__object___Dispose
            ((int)&uStack_90,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
  if (self->dynamicSkills == NULL) {
    throw_null();
  }
  Dictionary_Int32Enum__object___GetEnumerator
            (self->dynamicSkills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
  uStack_90 = 0;
  plStack_78 = plStack_110;
  puStack_88 = &uStack_90;
  while (bVar1 = Enumerator_Int32Enum__object___MoveNext
                           ((int)&uStack_90,_MI_Enumerator_EnemySkillType__Skill__MoveNext__), bVar1
        ) {
    if (plStack_78 == NULL) {
      throw_null();
    }
    (**(code **)(*plStack_78 + 0x198))(plStack_78,*(undefined8 *)(*plStack_78 + 0x1a0));
  }
  Enumerator_Int32Enum__object___Dispose
            ((int)&uStack_90,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
  if (self->dynamicSkills == NULL) {
    throw_null();
  }
  Dictionary_Int32Enum__object___Clear
            (self->dynamicSkills,_MI_Dictionary_EnemySkillType__Skill__Clear__);
  pLVar5 = self->SufferedDoTs;
  if (pLVar5 == NULL) {
    throw_null();
  }
  pLVar5->_size = 0;
  pLVar5->_version = pLVar5->_version + 1;
  if (self->ActiveStatusEffects == NULL) {
    throw_null();
  }
  List_object___GetEnumerator(self->ActiveStatusEffects,_MI_List_StatusEffect__GetEnumerator__);
  plStack_a0 = plStack_118;
  uStack_b0 = 0;
  puStack_a8 = &uStack_90;
  while (bVar1 = Enumerator_object___MoveNext
                           ((int)&uStack_b0,_MI_Enumerator_StatusEffect__MoveNext__), bVar1) {
    if (plStack_a0 == NULL) {
      throw_null();
    }
    (**(code **)(*plStack_a0 + 0x1c8))(plStack_a0,*(undefined8 *)(*plStack_a0 + 0x1d0));
  }
  Enumerator_object___Dispose((int)&uStack_b0,_MI_Enumerator_StatusEffect__Dispose__);
  pLVar6 = self->ActiveStatusEffects;
  if (pLVar6 == NULL) {
    throw_null();
  }
  length = pLVar6->_size;
  pLVar6->_size = 0;
  pLVar6->_version = pLVar6->_version + 1;
  if (0 < length) {
    Array__Clear((System_Array *)pLVar6->_items,0,length,NULL);
  }
  if (self->ActiveStatusEffectsByTypeSourceHash == NULL) {
    throw_null();
  }
  Dictionary_int__object___Clear
            (self->ActiveStatusEffectsByTypeSourceHash,_MI_Dictionary_int__StatusEffect__Clear__);
  if (self->ActiveStatusEffectsEffectTypeLookup ==
      NULL) {
    throw_null();
  }
  pvVar8 = Dictionary_Int32Enum__object___get_Values
                     (self->ActiveStatusEffectsEffectTypeLookup,
                      _MI_Dictionary_StatusEffectType__HashSet_StatusEffect___get_Values__);
  if (pvVar8 == NULL) {
    throw_null();
  }
  ValueCollection_Int32Enum__object___GetEnumerator
            (pvVar8,_MI_ValueCollection_StatusEffectType__HashSet_StatusEffect___GetEnumerator__);
  uStack_d0 = 0;
  plStack_c0 = plStack_118;
  puStack_c8 = &uStack_b0;
  while (bVar1 = Enumerator_Int32Enum__object___MoveNext
                           ((int)&uStack_d0,
                            _MI_Enumerator_StatusEffectType__HashSet_StatusEffect___MoveNext__),
        bVar1) {
    if (plStack_c0 == NULL) {
      throw_null();
    }
    HashSet_object___Clear(plStack_c0,_MI_HashSet_StatusEffect__Clear__);
  }
  Enumerator_Int32Enum__object___Dispose
            ((int)&uStack_d0,_MI_Enumerator_StatusEffectType__HashSet_StatusEffect___Dispose__);
  if (self->ActiveStatusEffectsEffectSourceLookup == NULL) {
    throw_null();
  }
  pvVar8 = Dictionary_object__object___get_Values
                     (self->ActiveStatusEffectsEffectSourceLookup,
                      _MI_Dictionary_IStatusEffectEmitter__HashSet_StatusEffect___get_Values__);
  if (pvVar8 == NULL) {
    throw_null();
  }
  ValueCollection_object__object___GetEnumerator
            (pvVar8,_MI_ValueCollection_IStatusEffectEmitter__HashSet_StatusEffect___GetEnumerator__
            );
  uStack_f0 = 0;
  plStack_e0 = plStack_118;
  puStack_e8 = &uStack_d0;
  while (bVar1 = Enumerator_object__object___MoveNext
                           ((int)&uStack_f0,
                            _MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___MoveNext__),
        bVar1) {
    if (plStack_e0 == NULL) {
      throw_null();
    }
    HashSet_object___Clear(plStack_e0,_MI_HashSet_StatusEffect__Clear__);
  }
  Enumerator_object__object___Dispose
            ((int)&uStack_f0,_MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___Dispose__);
  if (self->AppliedStatusEffectStatModifications == NULL) {
    throw_null();
  }
  HashSet_object___Clear
            (self->AppliedStatusEffectStatModifications,
             _MI_HashSet_StatusEffectStatModification__Clear__);
  if (self->PreventTeleportOnCullTimer != NULL) {
    Timer__Cancel(self->PreventTeleportOnCullTimer,NULL);
  }
  self->PreventTeleportOnCullTimer = NULL;
  self->ConditionalCanMove = true;
  EnemyController__InitMaterialProps(self,a1_00);
  if (self->_currentEnemyData != NULL) {
    pVVar7 = self->_currentEnemyData->hitFlashThrottling;
    if (pVVar7 != NULL) {
      uVar10 = *(undefined8 *)(pVVar7 + 0x10);
      self->_currentHitTokens = (float)uVar10;
      self->_maxHitFlashTokens = (float)(int)uVar10;
      self->_hitFlashTokensRegenPerSecond = (float)(int)((ulong)uVar10 >> 0x20);
    }
    EnemyController__FireKilledSignal(self,a1_01);
    BasePoolableSpriteBehaviour__Release
              ((BasePoolableSpriteBehaviour *)self,NULL);
    if (pvStack_68 != NULL) {
      ProfilerUnsafeUtility__EndSample((int)pvStack_68,NULL);
    }
    return;
  }
  throw_null();
}
//@@ 07aee348 VampireSurvivors.Objects.Characters.EnemyController$$GetGameObject
UnityEngine_GameObject *
EnemyController__GetGameObject(EnemyController *self,void *a1)
{
  UnityEngine_GameObject *pUVar1;
  pUVar1 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  return pUVar1;
}
//@@ 07aee350 VampireSurvivors.Objects.Characters.EnemyController$$FeedOnPlayer
void EnemyController__FeedOnPlayer
               (EnemyController *self,void *a1)
{
  int showHitVfx;
  Body *self_00;
  void *a2;
  CoopConfig *pVVar1;
  UnityEngine_Transform *self_01;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 value;
  self_01 = self->_cachedTransform;
  self->_multiplayerCorpseFeedingCounter = self->_multiplayerCorpseFeedingCounter + 1;
  if (self_01 != NULL) {
    UVar3 = Transform__get_localScale(self_01,NULL);
    if ((self->_gameManager != NULL) &&
       (pVVar1 = self->_gameManager->CoopConfig,
       pVVar1 != NULL)) {
      fVar2 = *(float *)(pVVar1 + 0x20) + 1.0;
      value.x = UVar3.x * fVar2;
      value.y = UVar3.y * fVar2;
      value.z = UVar3.z * fVar2;
      Transform__set_localScale(self_01,value,NULL);
      if (self->_cachedTransform != NULL) {
        a2 = NULL;
        Transform__set_hasChanged(self->_cachedTransform,true,NULL);
        if ((self->_gameManager != NULL) &&
           (pVVar1 = self->_gameManager->CoopConfig,
           pVVar1 != NULL)) {
          self_00 = (Body *)self->body;
          fVar2 = *(float *)(pVVar1 + 0x1c) + 1.0;
          self->_maxHp = self->_maxHp * fVar2;
          self->_hp = fVar2 * self->_hp;
          if (self_00 != NULL) {
            if (((byte)self_00->klass->field_0x130 < (byte)Body_TypeInfo->field_0x130) ||
               (*(Body_c **)
                 (*(long *)&self_00->klass->field_0xc8 + (ulong)(byte)Body_TypeInfo->field_0x130 * 8
                 + -8) != Body_TypeInfo)) {
              throw_cast();
            }
            Body__updateFromGameObject(self_00,NULL);
            if ((self->_gameManager != NULL) &&
               (pVVar1 = self->_gameManager->CoopConfig,
               pVVar1 != NULL)) {
              showHitVfx = *(int *)(pVVar1 + 0x24);
              if (showHitVfx != 0) {
                EnemyController__PlayVFXFlash(self,showHitVfx,a2);
                return;
              }
              return;
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07aee6f8 VampireSurvivors.Objects.Characters.EnemyController$$WouldEat
bool EnemyController__WouldEat(EnemyController *self,void *a1)
{
  bool bVar1;
  EnemyData *pVVar2;
  CoopConfig *pVVar3;
  pVVar2 = self->_currentEnemyData;
  if (pVVar2 != NULL) {
    if (((pVVar2->xp <= 0.0) || (pVVar2->speed <= 0.0)) || (pVVar2->passThroughWalls != false)) {
      bVar1 = false;
    }
    else {
      if ((self->_gameManager == NULL) ||
         (pVVar3 = self->_gameManager->CoopConfig,
         pVVar3 == NULL)) goto LAB_07aee754;
      bVar1 = self->_multiplayerCorpseFeedingCounter < *(int *)(pVVar3 + 0x18);
    }
    return bVar1;
  }
LAB_07aee754:
  throw_null();
}
//@@ 07aee758 VampireSurvivors.Objects.Characters.EnemyController$$IsBossEnemy
bool EnemyController__IsBossEnemy
               (EnemyController *self,void *a1)
{
  bool bVar1;
  Nullable_float NVar2;
  void *extraout_x1;
  if ((bRam0000000008651896 & 1) == 0) {
    bRam0000000008651896 = 1;
    a1 = extraout_x1;
  }
  if (self->_isBoss == false) {
    NVar2 = EnemyController__get_ResRosary(self,a1);
    bVar1 = 0.0 < NVar2.value && ((ulong)NVar2 & 0xff) != 0;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}
//@@ 07aee7cc VampireSurvivors.Objects.Characters.EnemyController$$IsBullet
bool EnemyController__IsBullet(EnemyController *self,void *a1)
{
  if (self->_currentEnemyData != NULL) {
    return self->_currentEnemyData->xp <= 0.0;
  }
  throw_null();
}
//@@ 07aee7ec VampireSurvivors.Objects.Characters.EnemyController$$IsFlying
bool EnemyController__IsFlying(EnemyController *self,void *a1)
{
  if (self->_currentEnemyData != NULL) {
    return self->_currentEnemyData->passThroughWalls;
  }
  throw_null();
}
//@@ 07aee804 VampireSurvivors.Objects.Characters.EnemyController$$OnPlayerOverlap
void EnemyController__OnPlayerOverlap
               (EnemyController *self,
               CharacterController *player,void *a2)
{
  bool bVar1;
  Weapon *x;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  DG_Tweening_Sequence *t;
  Wilson_MalevolentMoonManager *self_01;
  GameManager *pVVar3;
  ArcanaManager *pVVar4;
  undefined8 uVar5;
  undefined8 uStack_98;
  undefined8 *puStack_90;
  undefined8 uStack_88;
  long *plStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  uStack_50 = 0;
  puStack_68 = NULL;
  uStack_70 = 0;
  plStack_58 = NULL;
  uStack_60 = 0;
  pVVar3 = GM_TypeInfo->statics->Core;
  if ((pVVar3 == NULL) ||
     (pVVar4 = pVVar3->_arcanaManager, pVVar4 == NULL))
  goto LAB_07aeec10;
  if (pVVar4->HasDivineBloodline == false) {
    if (player == NULL) goto LAB_07aeec10;
  }
  else {
    if (self->_canBeDamagedByBloodline == false) {
      return;
    }
    if (player == NULL) goto LAB_07aeec10;
    uVar5 = (*player->klass->vt_PArmor)(player,player->klass->mi_PArmor);
    (*self->klass->vt_GetDamaged)(uVar5,0x40400000,self,0,0,1,0,self->klass->mi_GetDamaged);
    if (player->_weaponsManager == NULL)
    goto LAB_07aeec10;
    x = CharacterWeaponsManager__GetWeaponByType(player->_weaponsManager,99,true,NULL);
    if (x == NULL) {
LAB_07aee96c:
      x = NULL;
    }
    else {
      if ((byte)x->klass->field_0x130 < (byte)DivineBloodlineWeapon_TypeInfo->field_0x130)
      goto LAB_07aee96c;
      if (*(DivineBloodlineWeapon_c **)
           (*(long *)&x->klass->field_0xc8 +
            (ulong)(byte)DivineBloodlineWeapon_TypeInfo->field_0x130 * 8 + -8) !=
          DivineBloodlineWeapon_TypeInfo) {
        x = NULL;
      }
    }
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar1) {
      if (x == NULL) goto LAB_07aeec10;
      x->StatsInflictedDamage = (float)uVar5 + x->StatsInflictedDamage;
    }
    if (self->IsDead != false) {
      pVVar3 = GM_TypeInfo->statics->Core;
      if ((pVVar3 == NULL) ||
         (pVVar4 = pVVar3->_arcanaManager, pVVar4 == NULL
         )) goto LAB_07aeec10;
      ArcanaManager__IncreaseBloodlineBonus(pVVar4,player,NULL);
    }
    self->_canBeDamagedByBloodline = false;
    if (self->_divineBloodlineDamageTimer != NULL) {
      Timer__Cancel(self->_divineBloodlineDamageTimer,NULL);
    }
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI__OnPlayerOverlap_b__474_0__,NULL);
    pVVar2 = TimerHelper__RegisterMillis
                       (500.0,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->_divineBloodlineDamageTimer = pVVar2;
  }
  bVar1 = CharacterController__get_IsFollower(player,NULL);
  if ((((!bVar1) && (bVar1 = CharacterController__get_IsRescueFollower(player,NULL), !bVar1))
      && (self->_selfDestruct != false)) && (self->_explodeOnPlayerOverlap != false)) {
    if (self->_selfDestructTimer != NULL) {
      Timer__Cancel(self->_selfDestructTimer,NULL);
    }
    t = self->_alertTween;
    if ((t != NULL) && (t->active != false)) {
      TweenExtensions__Kill((DG_Tweening_Tween *)t,false,NULL);
    }
    (*self->klass->vt_OnSelfDestruct)(self,self->klass->mi_OnSelfDestruct);
  }
  if (self->skills != NULL) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self->skills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
    uStack_50 = uStack_78;
    puStack_68 = puStack_90;
    uStack_70 = uStack_98;
    plStack_58 = plStack_80;
    uStack_60 = uStack_88;
    while (bVar1 = Enumerator_Int32Enum__object___MoveNext
                             ((int)&uStack_70,_MI_Enumerator_EnemySkillType__Skill__MoveNext__),
          bVar1) {
      if (plStack_58 == NULL) {
        throw_null();
      }
      (**(code **)(*plStack_58 + 0x1f8))(plStack_58,player,*(undefined8 *)(*plStack_58 + 0x200));
    }
    Enumerator_Int32Enum__object___Dispose
              ((int)&uStack_70,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
    if (self->dynamicSkills != NULL) {
      Dictionary_Int32Enum__object___GetEnumerator
                (self->dynamicSkills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
      uStack_50 = uStack_78;
      uStack_70 = 0;
      plStack_58 = plStack_80;
      uStack_60 = uStack_88;
      puStack_68 = &uStack_70;
      while (bVar1 = Enumerator_Int32Enum__object___MoveNext
                               ((int)&uStack_70,_MI_Enumerator_EnemySkillType__Skill__MoveNext__),
            bVar1) {
        if (plStack_58 == NULL) {
          throw_null();
        }
        (**(code **)(*plStack_58 + 0x1f8))(plStack_58,player,*(undefined8 *)(*plStack_58 + 0x200));
      }
      Enumerator_Int32Enum__object___Dispose
                ((int)&uStack_70,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
      if (self->_doMoonMeleeBleed != false) {
        if ((self->_gameManager == NULL) ||
           (self_01 = self->_gameManager->_malevolentMoonManager,
           self_01 == NULL)) goto LAB_07aeec10;
        MalevolentMoonManager__MalevolentBleedOnPlayer(self_01,player,NULL);
      }
      return;
    }
  }
LAB_07aeec10:
  throw_null();
}
//@@ 07aeecb8 VampireSurvivors.Objects.Characters.EnemyController$$SetFlipX
void EnemyController__SetFlipX
               (EnemyController *self,bool flip,void *a2)
{
  if (self->_EnemyRenderer != NULL) {
    SpriteRenderer__set_flipX(self->_EnemyRenderer,flip,NULL);
    return;
  }
  throw_null();
}
//@@ 07aeecd4 VampireSurvivors.Objects.Characters.EnemyController$$SetFlipX
void EnemyController__SetFlipX(EnemyController *self,void *a1)
{
  (*self->klass->vt_SetFlipX)(self,0.0 < (self->_currentDirection).x,self->klass->mi_SetFlipX);
  return;
}
//@@ 07aeecf0 VampireSurvivors.Objects.Characters.EnemyController$$IsValid
bool EnemyController__IsValid(EnemyController *self,void *a1)
{
  if (self->body != NULL) {
    return self->IsDead == false;
  }
  return false;
}
//@@ 03c02ad4 VampireSurvivors.Objects.Characters.EnemyController$$TryGetSkill<object>
bool EnemyController__TryGetSkill_object_
               (EnemyController *self,int skillType,void *skill,
               void *a3)
{
  undefined8 uVar1;
  bool bVar2;
  long lVar3;
  undefined8 uStack_28;
  if (*(long *)((long)a3 + 0x38) == 0) {
    if (*(long *)((long)a3 + 0x38) == 0) {
      func_0x036c1900(a3);
    }
  }
  *(undefined8 *)skill = 0;
  uStack_28 = 0;
  if (self->skills != NULL) {
    bVar2 = Dictionary_Int32Enum__object___TryGetValue
                      (self->skills,skillType,&uStack_28,
                       _MI_Dictionary_EnemySkillType__Skill__TryGetValue__);
    uVar1 = uStack_28;
    if (bVar2) {
      lVar3 = *(long *)(*(long *)((long)a3 + 0x38) + 8);
      if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = get_generic_class(lVar3);
      }
      lVar3 = func_0x03688228(uVar1,lVar3);
      if (lVar3 != 0) {
        *(long *)skill = lVar3;
      }
      bVar2 = *(long *)skill != 0;
    }
    else {
      bVar2 = false;
    }
    return bVar2;
  }
  throw_null();
}
//@@ 07aeed10 VampireSurvivors.Objects.Characters.EnemyController$$TryGetSkill
bool EnemyController__TryGetSkill
               (EnemyController *self,int skillType,
               Skills_Skill *skill,void *a3)
{
  bool bVar1;
  if (self->skills != NULL) {
    bVar1 = Dictionary_Int32Enum__object___TryGetValue
                      (self->skills,skillType,skill,
                       _MI_Dictionary_EnemySkillType__Skill__TryGetValue__);
    return bVar1;
  }
  throw_null();
}
//@@ 07aeed78 VampireSurvivors.Objects.Characters.EnemyController$$GetSkill
Skills_Skill *
EnemyController__GetSkill
          (EnemyController *self,int skillType,void *a2)
{
  Skills_Skill *pWStack_28;
  pWStack_28 = NULL;
  if (self->skills != NULL) {
    Dictionary_Int32Enum__object___TryGetValue
              (self->skills,skillType,&pWStack_28,
               _MI_Dictionary_EnemySkillType__Skill__TryGetValue__);
    return pWStack_28;
  }
  throw_null();
}
//@@ 03c029a8 VampireSurvivors.Objects.Characters.EnemyController$$GetSkill<object>
void * EnemyController__GetSkill_object_
                 (EnemyController *self,int skillType,void *a2)
{
  undefined8 *puVar1;
  void *pvStack_28;
  puVar1 = *(undefined8 **)((long)a2 + 0x38);
  if (puVar1 == NULL) {
    func_0x036c1900(a2);
    puVar1 = *(undefined8 **)((long)a2 + 0x38);
  }
  pvStack_28 = NULL;
  EnemyController__TryGetSkill_object_(self,skillType,&pvStack_28,(void *)*puVar1);
  return pvStack_28;
}
//@@ 03c02a00 VampireSurvivors.Objects.Characters.EnemyController$$TryGetDynamicSkill<object>
bool EnemyController__TryGetDynamicSkill_object_
               (EnemyController *self,int skillType,void *skill,
               void *a3)
{
  undefined8 uVar1;
  bool bVar2;
  long lVar3;
  undefined8 uStack_28;
  if (*(long *)((long)a3 + 0x38) == 0) {
    if (*(long *)((long)a3 + 0x38) == 0) {
      func_0x036c1900(a3);
    }
  }
  *(undefined8 *)skill = 0;
  uStack_28 = 0;
  if (self->dynamicSkills != NULL) {
    bVar2 = Dictionary_Int32Enum__object___TryGetValue
                      (self->dynamicSkills,skillType,&uStack_28,
                       _MI_Dictionary_EnemySkillType__Skill__TryGetValue__);
    uVar1 = uStack_28;
    if (bVar2) {
      lVar3 = *(long *)(*(long *)((long)a3 + 0x38) + 8);
      if ((*(ushort *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = get_generic_class(lVar3);
      }
      lVar3 = func_0x03688228(uVar1,lVar3);
      if (lVar3 != 0) {
        *(long *)skill = lVar3;
      }
      bVar2 = *(long *)skill != 0;
    }
    else {
      bVar2 = false;
    }
    return bVar2;
  }
  throw_null();
}
//@@ 07aeede8 VampireSurvivors.Objects.Characters.EnemyController$$TryGetDynamicSkill
bool EnemyController__TryGetDynamicSkill
               (EnemyController *self,int skillType,
               Skills_Skill *skill,void *a3)
{
  bool bVar1;
  if (self->dynamicSkills != NULL) {
    bVar1 = Dictionary_Int32Enum__object___TryGetValue
                      (self->dynamicSkills,skillType,skill,
                       _MI_Dictionary_EnemySkillType__Skill__TryGetValue__);
    return bVar1;
  }
  throw_null();
}
//@@ 07aeee50 VampireSurvivors.Objects.Characters.EnemyController$$GetDynamicSkill
Skills_Skill *
EnemyController__GetDynamicSkill
          (EnemyController *self,int skillType,void *a2)
{
  Skills_Skill *pWStack_28;
  pWStack_28 = NULL;
  if (self->dynamicSkills != NULL) {
    Dictionary_Int32Enum__object___TryGetValue
              (self->dynamicSkills,skillType,&pWStack_28,
               _MI_Dictionary_EnemySkillType__Skill__TryGetValue__);
    return pWStack_28;
  }
  throw_null();
}
//@@ 03c02950 VampireSurvivors.Objects.Characters.EnemyController$$GetDynamicSkill<object>
void * EnemyController__GetDynamicSkill_object_
                 (EnemyController *self,int skillType,void *a2)
{
  undefined8 *puVar1;
  void *pvStack_28;
  puVar1 = *(undefined8 **)((long)a2 + 0x38);
  if (puVar1 == NULL) {
    func_0x036c1900(a2);
    puVar1 = *(undefined8 **)((long)a2 + 0x38);
  }
  pvStack_28 = NULL;
  EnemyController__TryGetDynamicSkill_object_(self,skillType,&pvStack_28,(void *)*puVar1);
  return pvStack_28;
}
//@@ 07aeeec0 VampireSurvivors.Objects.Characters.EnemyController$$AddDynamicSkill
bool EnemyController__AddDynamicSkill
               (EnemyController *self,int skillType,
               Skills_Skill *skill,void *a3)
{
  bool bVar1;
  void *arg0;
  System_String *message;
  int iStack_24;
  if (self->dynamicSkills != NULL) {
    bVar1 = Dictionary_Int32Enum__object___TryAdd
                      (self->dynamicSkills,skillType,skill,
                       _MI_Dictionary_EnemySkillType__Skill__TryAdd__);
    if (bVar1) {
      if (skill == NULL) goto LAB_07aeefd0;
      (*skill->klass->vt_Initialise)(skill,skill->klass->mi_Initialise);
    }
    else {
      iStack_24 = skillType;
      arg0 = (void *)func_0x0368822c(_EnemySkillType_TypeInfo,&iStack_24);
      message = String__Format(_STR__Skill_of_type___0__already_exists_for_e,arg0,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__Log(message,NULL);
    }
    return bVar1;
  }
LAB_07aeefd0:
  throw_null();
}
//@@ 07aeefd4 VampireSurvivors.Objects.Characters.EnemyController$$RemoveDynamicSkill
bool EnemyController__RemoveDynamicSkill
               (EnemyController *self,int skill,void *a2)
{
  bool bVar1;
  if (self->dynamicSkills != NULL) {
    bVar1 = Dictionary_Int32Enum__object___Remove
                      (self->dynamicSkills,skill,_MI_Dictionary_EnemySkillType__Skill__Remove__);
    return bVar1;
  }
  throw_null();
}
//@@ 07aef02c VampireSurvivors.Objects.Characters.EnemyController$$GetCalculatedVelocity
UnityEngine_Vector2
EnemyController__GetCalculatedVelocity
          (EnemyController *self,void *a1)
{
  void *a1_00;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector2 UVar6;
  fVar1 = (float)(*self->klass->vt_CalculateKnockbackDirection)
                           (0x3f800000,self,self->klass->mi_CalculateKnockbackDirection);
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  fVar2 = GameManager__get_EnemySpeed(NULL);
  fVar4 = self->Speed;
  fVar5 = self->Slow;
  fVar3 = EnemyController__get_EnemyTimeScale(self,a1_00);
  fVar3 = fVar3 * fVar5 * fVar1 * ((fVar2 * fVar4) / 100.0);
  UVar6.x = (self->_currentDirection).x * fVar3;
  UVar6.y = (self->_currentDirection).y * fVar3;
  return UVar6;
}
//@@ 07aef0f0 VampireSurvivors.Objects.Characters.EnemyController$$GetAttachedRenderer
UnityEngine_SpriteRenderer *
EnemyController__GetAttachedRenderer
          (EnemyController *self,void *a1)
{
  return self->_EnemyRenderer;
}
//@@ 07aebfac VampireSurvivors.Objects.Characters.EnemyController$$InitialiseLocalData
void EnemyController__InitialiseLocalData
               (EnemyController *self,int enemyType,void *a2)
{
  long lVar1;
  int iVar2;
  Nullable_bool NVar3;
  GM_c *pVVar4;
  bool bVar5;
  bool bVar6;
  KeywordManager *pWVar7;
  CharacterController *pVVar8;
  CharacterController *pVVar9;
  void *a1;
  void *a1_00;
  void *a1_01;
  void *a1_02;
  void *a1_03;
  void *a1_04;
  EnemyData *pVVar10;
  GameManager *pVVar11;
  HitFlashThrottling *pVVar12;
  Nullable_uint NVar13;
  GM_static *pVVar14;
  uint uVar15;
  EnemyData **ppVVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  Nullable_float NStack_48;
  Nullable_float NStack_38;
  (*self->klass->vt_FakeConstruct)(self,self->klass->mi_FakeConstruct);
  self->_enemyType = enemyType;
  self->_currentJsonData = NULL;
  ppVVar16 = &self->_currentEnemyData;
  *ppVVar16 = NULL;
  bVar5 = EnemyController__GetEnemyDataForCurrentLevel(self,0,a2);
  if (!bVar5) {
    return;
  }
  pVVar10 = *ppVVar16;
  if (pVVar10 == NULL) {
    return;
  }
  fVar18 = pVVar10->maxSpeed;
  bVar5 = pVVar10->doWiggle;
  self->_hasInitializedData = true;
  self->_shouldWiggle = bVar5;
  if (fVar18 == -1.0) {
    fVar18 = pVVar10->speed;
  }
  else {
    fVar18 = Random__get_value(NULL);
    pVVar10 = *ppVVar16;
    if (pVVar10 == NULL) goto LAB_07aec618;
    fVar18 = pVVar10->speed + fVar18 * (pVVar10->maxSpeed - pVVar10->speed);
  }
  fVar19 = pVVar10->alpha;
  self->Speed = fVar18;
  self->_defaultSpeed = fVar18;
  fVar18 = 1.0;
  if (fVar19 != -1.0) {
    fVar18 = fVar19;
  }
  self->KnockBack = pVVar10->knockback;
  self->_alpha = fVar18;
  fVar18 = 1.0;
  if ((pVVar10->scale).hasValue != false) {
    fVar18 = (pVVar10->scale).value;
  }
  self->_scaleMul = fVar18;
  lVar1 = 0xb4;
  if ((pVVar10->res_Debuffs).hasValue != false) {
    lVar1 = 0xac;
  }
  NStack_38.hasValue = false;
  NStack_38._1_3_ = 0;
  NStack_38.value = 0.0;
  Nullable_float____ctor
            ((Nullable_float)&NStack_38,*(float *)((long)&pVVar10->klass + lVar1),
             _MI_Nullable_float___ctor__);
  self->ResDebuffs = NStack_38;
  if (self->_currentEnemyData == NULL) goto LAB_07aec618;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0.0;
  Nullable_float____ctor
            ((Nullable_float)&NStack_48,(self->_currentEnemyData->res_Corridor).value,
             _MI_Nullable_float___ctor__);
  self->ResCorridor = NStack_48;
  EnemyController__ResetStatusEffectResistances(self,a1);
  EnemyController__ApplyDefaultStatusEffectResistances(self,a1_00);
  EnemyController__ResetDamageTypeResistancesToDefaults(self,a1_01);
  pVVar10 = self->_currentEnemyData;
  if (pVVar10 == NULL) goto LAB_07aec618;
  bVar5 = pVVar10->isProjectile;
  self->_passThroughWalls = pVVar10->passThroughWalls;
  NVar13 = pVVar10->tint;
  self->IsProjectile = bVar5;
  fVar18 = pVVar10->selfHealingRate;
  uVar15 = 0xffffff;
  if (((ulong)NVar13 & 0xff) != 0) {
    uVar15 = NVar13.value;
  }
  self->_saveTint = uVar15;
  pVVar4 = GM_TypeInfo;
  NVar3 = pVVar10->faceDirectionOfTravel;
  self->SelfHealingRate = fVar18;
  pVVar11 = pVVar4->statics->Core;
  self->FaceDirectionOfTravel = 0xff < (ushort)NVar3;
  if ((pVVar11 == NULL) ||
     (pWVar7 = pVVar11->_keywordManager, pWVar7 == NULL))
  goto LAB_07aec618;
  bVar5 = KeywordManager__DoesEnemyMatchKeyword(pWVar7,0x34,enemyType,false,NULL);
  pVVar14 = GM_TypeInfo->statics;
  self->IsPsyker = bVar5;
  pVVar11 = pVVar14->Core;
  if ((pVVar11 == NULL) ||
     (pVVar8 = GameManager__get_Player(pVVar11,NULL), pVVar4 = GM_TypeInfo,
     pVVar8 == NULL)) goto LAB_07aec618;
  if (pVVar8->_characterType == 0x139a) {
    bVar5 = self->IsPsyker != false;
  }
  else {
    bVar5 = false;
  }
  self->IsPsykerAndPlayerIsGreyfax = bVar5;
  pVVar11 = pVVar4->statics->Core;
  if ((pVVar11 == NULL) ||
     (pVVar8 = GameManager__get_Player(pVVar11,NULL),
     pVVar8 == NULL)) goto LAB_07aec618;
  pVVar11 = GM_TypeInfo->statics->Core;
  self->PlayerIsYndrasta = pVVar8->_characterType == 0x1400;
  if ((pVVar11 == NULL) ||
     (pWVar7 = pVVar11->_keywordManager, pWVar7 == NULL))
  goto LAB_07aec618;
  bVar6 = KeywordManager__DoesEnemyMatchKeyword(pWVar7,0x68,enemyType,false,NULL);
  bVar5 = false;
  self->IsDaemon = bVar6;
  if (bVar6) {
    pVVar11 = GM_TypeInfo->statics->Core;
    if ((pVVar11 == NULL) ||
       (pVVar8 = GameManager__get_Player(pVVar11,NULL),
       pVVar8 == NULL)) goto LAB_07aec618;
    bVar5 = pVVar8->_characterType == 0x139e;
  }
  pVVar4 = GM_TypeInfo;
  self->IsDeamonAndPlayerIsCelestian = bVar5;
  pVVar11 = pVVar4->statics->Core;
  if ((pVVar11 == NULL) ||
     (pVVar8 = GameManager__get_Player(pVVar11,NULL),
     pVVar8 == NULL)) goto LAB_07aec618;
  pVVar11 = GM_TypeInfo->statics->Core;
  self->PlayerIsToll = pVVar8->_characterType == 0x13f3;
  if (pVVar11 == NULL) goto LAB_07aec618;
  pVVar8 = GameManager__get_Player(pVVar11,NULL);
  if (pVVar8 == NULL) {
LAB_07aec370:
    pVVar8 = NULL;
  }
  else {
    if ((byte)pVVar8->klass->field_0x130 < (byte)WS_40K_Daedalosus_Character_TypeInfo->field_0x130)
    goto LAB_07aec370;
    if (*(WS_40K_Daedalosus_Character_c **)
         (*(long *)&pVVar8->klass->field_0xc8 +
          (ulong)(byte)WS_40K_Daedalosus_Character_TypeInfo->field_0x130 * 8 + -8) !=
        WS_40K_Daedalosus_Character_TypeInfo) {
      pVVar8 = NULL;
    }
  }
  pVVar11 = GM_TypeInfo->statics->Core;
  if ((pVVar11 != NULL) &&
     (pVVar9 = GameManager__get_Player(pVVar11,NULL),
     pVVar9 != NULL)) {
    bVar5 = pVVar9->_characterType == 0x1395 && self->_isBoss == false;
    iVar2 = *(int *)&Object_TypeInfo->field_0xe4;
    self->ShouldReplaceXPGemWithCoin = bVar5;
    if (iVar2 == 0) {
    }
    bVar6 = Object__op_Inequality
                      ((UnityEngine_Object *)pVVar8,NULL,NULL);
    if (bVar6) {
      fVar18 = Random__get_value(NULL);
      if (pVVar8 == NULL)
      goto LAB_07aec618;
      bVar5 = fVar18 <= *(float *)((long)&pVVar8[1].klass + 5) && bVar5;
    }
    else {
      bVar5 = false;
    }
    pVVar4 = GM_TypeInfo;
    self->ShouldReplaceXPGemWithCoin = bVar5;
    pVVar11 = pVVar4->statics->Core;
    if ((pVVar11 != NULL) &&
       (pWVar7 = pVVar11->_keywordManager, pWVar7 != NULL)) {
      bVar5 = KeywordManager__DoesEnemyMatchKeyword(pWVar7,0x1d,enemyType,false,NULL);
      pVVar4 = GM_TypeInfo;
      self->_isGloomspite = bVar5;
      pVVar11 = pVVar4->statics->Core;
      if ((pVVar11 != NULL) &&
         (pWVar7 = pVVar11->_keywordManager, pWVar7 != NULL)) {
        bVar5 = KeywordManager__DoesEnemyMatchKeyword(pWVar7,0xf,enemyType,false,NULL);
        pVVar4 = GM_TypeInfo;
        self->IsTyranid = bVar5;
        pVVar11 = pVVar4->statics->Core;
        if ((pVVar11 != NULL) &&
           (pWVar7 = pVVar11->_keywordManager, pWVar7 != NULL)) {
          bVar5 = KeywordManager__DoesEnemyMatchKeyword(pWVar7,2,enemyType,false,NULL);
          pVVar4 = GM_TypeInfo;
          self->IsChaos = bVar5;
          pVVar11 = pVVar4->statics->Core;
          if ((pVVar11 != NULL) &&
             (pWVar7 = pVVar11->_keywordManager, pWVar7 != NULL))
          {
            bVar5 = KeywordManager__DoesEnemyMatchKeyword(pWVar7,0x10,enemyType,false,NULL);
            pVVar4 = GM_TypeInfo;
            self->IsOrks = bVar5;
            pVVar11 = pVVar4->statics->Core;
            if ((pVVar11 != NULL) &&
               (pWVar7 = pVVar11->_keywordManager, pWVar7 != NULL)
               ) {
              bVar5 = KeywordManager__DoesEnemyMatchKeyword(pWVar7,0x19,enemyType,false,NULL)
              ;
              self->IsBladesOfKhorne = bVar5;
              if ((self->IsOrks == false) && (self->IsTyranid == false)) {
                pVVar11 = GM_TypeInfo->statics->Core;
                if ((pVVar11 == NULL) ||
                   (pWVar7 = pVVar11->_keywordManager,
                   pWVar7 == NULL)) goto LAB_07aec618;
                bVar5 = KeywordManager__DoesEnemyMatchKeyword(pWVar7,3,enemyType,false,NULL);
              }
              else {
                bVar5 = true;
              }
              pVVar4 = GM_TypeInfo;
              self->IsXenos = bVar5;
              pVVar11 = pVVar4->statics->Core;
              if ((pVVar11 != NULL) &&
                 (pWVar7 = pVVar11->_keywordManager,
                 pWVar7 != NULL)) {
                bVar5 = KeywordManager__DoesEnemyMatchKeyword
                                  (pWVar7,0x3b,enemyType,false,NULL);
                pVVar4 = GM_TypeInfo;
                self->IsHereticAstartes = bVar5;
                pVVar11 = pVVar4->statics->Core;
                if ((pVVar11 != NULL) &&
                   (pWVar7 = pVVar11->_keywordManager,
                   pWVar7 != NULL)) {
                  bVar5 = KeywordManager__DoesEnemyMatchKeyword
                                    (pWVar7,0x17,enemyType,false,NULL);
                  self->IsSkaven = bVar5;
                  EnemyController__InitLayer(self,a1_02);
                  EnemyController__InitSkills(self,a1_03);
                  EnemyController__InitMaterial(self,a1_04);
                  if (self->_currentEnemyData != NULL) {
                    pVVar12 = self->_currentEnemyData->hitFlashThrottling;
                    if (pVVar12 != NULL) {
                      uVar17 = *(undefined8 *)(pVVar12 + 0x10);
                      self->_currentHitTokens = (float)uVar17;
                      self->_maxHitFlashTokens = (float)(int)uVar17;
                      self->_hitFlashTokensRegenPerSecond = (float)(int)((ulong)uVar17 >> 0x20);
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
LAB_07aec618:
  throw_null();
}
//@@ 07af0724 VampireSurvivors.Objects.Characters.EnemyController$$OverrideIsProjectile
void EnemyController__OverrideIsProjectile
               (EnemyController *self,bool newValue,void *a2)
{
  self->IsProjectile = newValue;
  return;
}
//@@ 07aee2b0 VampireSurvivors.Objects.Characters.EnemyController$$InitHitTokens
void EnemyController__InitHitTokens
               (EnemyController *self,void *a1)
{
  HitFlashThrottling *pVVar1;
  undefined8 uVar2;
  if (self->_currentEnemyData != NULL) {
    pVVar1 = self->_currentEnemyData->hitFlashThrottling;
    if (pVVar1 != NULL) {
      uVar2 = *(undefined8 *)(pVVar1 + 0x10);
      self->_currentHitTokens = (float)uVar2;
      self->_maxHitFlashTokens = (float)(int)uVar2;
      self->_hitFlashTokensRegenPerSecond = (float)(int)((ulong)uVar2 >> 0x20);
    }
    return;
  }
  throw_null();
}
//@@ 07af072c VampireSurvivors.Objects.Characters.EnemyController$$GiftHitTokens
void EnemyController__GiftHitTokens
               (EnemyController *self,float tokensToGift,
               void *a2)
{
  self->_currentHitTokens = self->_currentHitTokens + tokensToGift;
  return;
}
//@@ 07af073c VampireSurvivors.Objects.Characters.EnemyController$$UpdateCurrentHitVfxState
void EnemyController__UpdateCurrentHitVfxState
               (EnemyController *self,void *a1)
{
  if ((self->_blinkTimeout == NULL) ||
     (self->_blinkTimeout->IsCompleted != false)) {
    self->_activeHitVfx = 0;
    self->_activeHitVfxTypeIsLocked = false;
  }
  return;
}
//@@ 07af0758 VampireSurvivors.Objects.Characters.EnemyController$$ResetCurrentHitVfxState
void EnemyController__ResetCurrentHitVfxState
               (EnemyController *self,void *a1)
{
  self->_activeHitVfx = 0;
  self->_activeHitVfxTypeIsLocked = false;
  return;
}
//@@ 07af0764 VampireSurvivors.Objects.Characters.EnemyController$$CheckCanPlayHitVfx
bool EnemyController__CheckCanPlayHitVfx
               (EnemyController *self,int incomingHitVFX,
               void *a2)
{
  bool bVar1;
  bool bVar2;
  float fVar3;
  int iStack_14;
  iStack_14 = 0;
  if (self->IsDead != false) {
    self->_activeHitVfx = incomingHitVFX;
    self->_activeHitVfxTypeIsLocked = true;
    return true;
  }
  if ((self->_activeHitVfxTypeIsLocked == false) &&
     (bVar2 = HitVfxTypeHelper__TryConvertFromDotToBaseType(incomingHitVFX,&iStack_14,NULL),
     bVar2)) {
    self->_activeHitVfxTypeIsLocked = true;
    self->_activeHitVfx = iStack_14;
    return true;
  }
  if (self->_blinkTimeout == NULL) {
    bVar2 = false;
  }
  else {
    fVar3 = Timer__GetTimeRemaining(self->_blinkTimeout,NULL);
    bVar2 = 0.0 < fVar3;
  }
  if (self->_activeHitVfxTypeIsLocked == false) {
    bVar1 = false;
    if (self->_activeHitVfx < incomingHitVFX) {
      bVar1 = bVar2;
    }
    if (bVar1) goto LAB_07af0824;
  }
  if ((bVar2) || (self->_currentHitTokens < 1.0)) {
    return false;
  }
  self->_currentHitTokens = self->_currentHitTokens + -1.0;
LAB_07af0824:
  self->_activeHitVfx = incomingHitVFX;
  return true;
}
//@@ 07af0838 VampireSurvivors.Objects.Characters.EnemyController$$RegenHitTokens
void EnemyController__RegenHitTokens
               (EnemyController *self,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  fVar2 = self->_currentHitTokens;
  fVar3 = self->_hitFlashTokensRegenPerSecond;
  fVar1 = PauseSystem__get_DeltaTime(NULL);
  fVar2 = fVar2 + fVar3 * fVar1;
  fVar1 = self->_maxHitFlashTokens;
  if (fVar2 <= self->_maxHitFlashTokens) {
    fVar1 = fVar2;
  }
  fVar3 = 0.0;
  if (0.0 <= fVar2) {
    fVar3 = fVar1;
  }
  self->_currentHitTokens = fVar3;
  return;
}
//@@ 07af0884 VampireSurvivors.Objects.Characters.EnemyController$$OnUpdate
void EnemyController__OnUpdate(EnemyController *self,void *a1)
{
  void *pvVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *extraout_x1_03;
  void *extraout_x1_04;
  void *extraout_x1_05;
  code *pcVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 UVar8;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  if (self->IsDead == false) {
    if ((self->_blinkTimeout == NULL) ||
       (self->_blinkTimeout->IsCompleted != false)) {
      self->_activeHitVfx = 0;
      self->_activeHitVfxTypeIsLocked = false;
    }
    fVar5 = self->_currentHitTokens;
    fVar6 = self->_hitFlashTokensRegenPerSecond;
    fVar3 = PauseSystem__get_DeltaTime(NULL);
    pcVar2 = self->klass->vt_UpdateDepth;
    pvVar1 = self->klass->mi_UpdateDepth;
    fVar5 = fVar5 + fVar6 * fVar3;
    fVar3 = self->_maxHitFlashTokens;
    if (fVar5 <= self->_maxHitFlashTokens) {
      fVar3 = fVar5;
    }
    fVar6 = 0.0;
    if (0.0 <= fVar5) {
      fVar6 = fVar3;
    }
    self->_currentHitTokens = fVar6;
    (*pcVar2)(self,pvVar1);
    if ((self->IsTimeStopped == false) || (self->IgnoreMovementFreezeFromTimeStop != false)) {
      pvVar1 = extraout_x1;
      if (self->_wandering != false) {
        fVar5 = self->_lastWanderChangeTime;
        fVar3 = PauseSystem__get_DeltaTime(NULL);
        self->_lastWanderChangeTime = fVar5 + fVar3;
        pvVar1 = extraout_x1_00;
      }
      if ((self->_erratic != false) || (self->_moonErratic != false)) {
        fVar5 = self->_lastErraticChangeTime;
        fVar3 = PauseSystem__get_DeltaTime(NULL);
        self->_lastErraticChangeTime = fVar5 + fVar3;
        pvVar1 = extraout_x1_01;
      }
      if (self->ConditionalCanMove != false) {
        if (self->_cachedTransform == NULL) {
LAB_07af0ac0:
          throw_null();
        }
        UVar7 = Transform__get_position(self->_cachedTransform,NULL);
        if (self->_targetTransform == NULL) goto LAB_07af0ac0;
        UVar8 = Transform__get_position(self->_targetTransform,NULL);
        fVar3 = UVar7.x - UVar8.x;
        fVar5 = UVar7.y - UVar8.y;
        fVar6 = UVar7.z - UVar8.z;
        if (self->_minDistanceToPursueTarget * self->_minDistanceToPursueTarget <=
            fVar6 * fVar6 + fVar3 * fVar3 + fVar5 * fVar5) {
          (*self->klass->vt_CalculateCurrentDirection)
                    (self,self->klass->mi_CalculateCurrentDirection);
          uVar4 = (*self->klass->vt_CalculateKnockbackDirection)
                            (0x3f800000,self,self->klass->mi_CalculateKnockbackDirection);
          (*self->klass->vt_SetFlipX)(self,self->klass->mi_SetFlipX);
          (*self->klass->vt_CalculateVelocity)(uVar4,self,self->klass->mi_CalculateVelocity);
          (*self->klass->vt_ProcessWiggle)(self,self->klass->mi_ProcessWiggle);
          pvVar1 = extraout_x1_03;
        }
        else {
          ArcadeSprite__setVelocity((ArcadeSprite *)self,0.0,(Nullable_float)0x0,NULL);
          pvVar1 = extraout_x1_02;
        }
      }
      if ((((self->_selfDestruct != false) && (self->IsTimeStopped == false)) &&
          (self->_isSelfDestructionTriggered == false)) &&
         (fVar3 = (float)(*self->klass->vt_get_PlayerDistance)
                                   (self,self->klass->mi_get_PlayerDistance),
         pvVar1 = extraout_x1_04, fVar3 < self->SelfDestDistance)) {
        (*self->klass->vt_StartSelfDestruct)(self,self->klass->mi_StartSelfDestruct);
        pvVar1 = extraout_x1_05;
      }
      if ((self->IsProjectile != false) && (self->FaceDirectionOfTravel != false)) {
        EnemyController__UpdateFacingDirection(self,pvVar1);
        return;
      }
    }
  }
  return;
}
//@@ 07af0b78 VampireSurvivors.Objects.Characters.EnemyController$$OnPostUpdate
void EnemyController__OnPostUpdate
               (EnemyController *self,void *a1)
{
  if (self->_disableSkills != false) {
    return;
  }
  EnemyController__ExecuteSkills(self,a1);
  return;
}
//@@ 07af0b88 VampireSurvivors.Objects.Characters.EnemyController$$ExecuteSkills
void EnemyController__ExecuteSkills
               (EnemyController *self,void *a1)
{
  uint uVar1;
  int iVar2;
  long *plVar3;
  bool bVar4;
  ulong uVar5;
  List_int *pLVar6;
  long lVar7;
  Array_int *pAVar8;
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  undefined8 uStack_d0;
  long *plStack_c8;
  undefined8 uStack_c0;
  long *plStack_b8;
  undefined8 uStack_b0;
  undefined8 *puStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  long *plStack_78;
  undefined8 uStack_70;
  uStack_70 = 0;
  uStack_b0 = 0;
  puStack_a8 = NULL;
  uStack_a0 = 0;
  plStack_b8 = NULL;
  puStack_88 = NULL;
  uStack_90 = 0;
  plStack_78 = NULL;
  uStack_80 = 0;
  if (self->skills != NULL) {
    Dictionary_Int32Enum__object___GetEnumerator
              (self->skills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
    uStack_70 = uStack_c0;
    puStack_88 = puStack_d8;
    uStack_90 = uStack_e0;
    plStack_78 = plStack_c8;
    uStack_80 = uStack_d0;
    while (bVar4 = Enumerator_Int32Enum__object___MoveNext
                             ((int)&uStack_90,_MI_Enumerator_EnemySkillType__Skill__MoveNext__),
          bVar4) {
      if (plStack_78 == NULL) {
        throw_null();
      }
      (**(code **)(*plStack_78 + 0x188))(plStack_78,*(undefined8 *)(*plStack_78 + 400));
    }
    Enumerator_Int32Enum__object___Dispose
              ((int)&uStack_90,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
    if (self->dynamicSkills != NULL) {
      Dictionary_Int32Enum__object___GetEnumerator
                (self->dynamicSkills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
      uStack_70 = uStack_c0;
      uStack_90 = 0;
      plStack_78 = plStack_c8;
      uStack_80 = uStack_d0;
      puStack_88 = &uStack_90;
LAB_07af0d50:
      bVar4 = Enumerator_Int32Enum__object___MoveNext
                        ((int)&uStack_90,_MI_Enumerator_EnemySkillType__Skill__MoveNext__);
      plVar3 = plStack_78;
      if (bVar4) {
        if (plStack_78 == NULL) {
          throw_null();
        }
        iVar2 = (int)uStack_80;
        (**(code **)(*plStack_78 + 0x188))(plStack_78,*(undefined8 *)(*plStack_78 + 400));
        lVar7 = *plVar3;
        uVar5 = (**(code **)(lVar7 + 0x208))(plVar3,*(undefined8 *)(lVar7 + 0x210));
        lVar7 = _MI_List_EnemySkillType__Add__;
        if ((uVar5 & 1) == 0) {
          pLVar6 = self->removableDynamicSkillsCache;
          if (pLVar6 != NULL) {
            pAVar8 = pLVar6->_items;
            pLVar6->_version = pLVar6->_version + 1;
            if (pAVar8 != NULL) {
              uVar1 = pLVar6->_size;
              if (uVar1 < (uint)pAVar8->length) {
                pLVar6->_size = uVar1 + 1;
                pAVar8->items[(int)uVar1] = iVar2;
              }
              else {
                List_Int32Enum___AddWithResize
                          ((System_Collections_Generic_List_T_ *)pLVar6,iVar2,
                           *(void **)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
              }
              goto LAB_07af0d50;
            }
          }
          throw_null();
        }
        goto LAB_07af0d50;
      }
      Enumerator_Int32Enum__object___Dispose
                ((int)&uStack_90,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
      if (self->removableDynamicSkillsCache != NULL) {
        List_Int32Enum___GetEnumerator
                  ((System_Collections_Generic_List_T_ *)self->removableDynamicSkillsCache,
                   _MI_List_EnemySkillType__GetEnumerator__);
        uStack_a0 = uStack_d0;
        uStack_b0 = 0;
        puStack_a8 = &uStack_90;
        while (bVar4 = Enumerator_Int32Enum___MoveNext
                                 ((int)&uStack_b0,_MI_Enumerator_EnemySkillType__MoveNext__), bVar4)
        {
          if (self->dynamicSkills == NULL) {
            throw_null();
          }
          iVar2 = (int)uStack_a0;
          bVar4 = Dictionary_Int32Enum__object___TryGetValue
                            (self->dynamicSkills,(int)uStack_a0,&plStack_b8,
                             _MI_Dictionary_EnemySkillType__Skill__TryGetValue__);
          if (bVar4) {
            if (plStack_b8 == NULL) {
              throw_null();
            }
            (**(code **)(*plStack_b8 + 0x198))(plStack_b8,*(undefined8 *)(*plStack_b8 + 0x1a0));
            if (self->dynamicSkills == NULL) {
              throw_null();
            }
            Dictionary_Int32Enum__object___Remove
                      (self->dynamicSkills,iVar2,_MI_Dictionary_EnemySkillType__Skill__Remove__);
          }
        }
        Enumerator_Int32Enum___Dispose((int)&uStack_b0,_MI_Enumerator_EnemySkillType__Dispose__);
        pLVar6 = self->removableDynamicSkillsCache;
        if (pLVar6 != NULL) {
          pLVar6->_size = 0;
          pLVar6->_version = pLVar6->_version + 1;
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07af0fdc VampireSurvivors.Objects.Characters.EnemyController$$StartSelfDestruct
void EnemyController__StartSelfDestruct
               (EnemyController *self,void *a1)
{
  void *self_00;
  UnityEngine_Transform *pUVar1;
  DG_Tweening_Sequence *pDVar2;
  DG_Tweening_Tween *pDVar3;
  DG_Tweening_TweenCallback *self_01;
  System_Action *self_02;
  TimerSystem_Timer *pVVar4;
  void *extraout_x1;
  undefined8 *puVar5;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar6;
  undefined8 uVar7;
  UnityEngine_Vector3 UVar8;
  if ((bRam00000000086518a1 & 1) == 0) {
    bRam00000000086518a1 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass504_0_TypeInfo,a1);
  __c__DisplayClass504_0___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    if (self->_AlertSpriteRenderer != NULL) {
      pUVar1 = Component__get_transform
                         ((UnityEngine_Component *)self->_AlertSpriteRenderer,NULL);
      puVar5 = (undefined8 *)((long)self_00 + 0x18);
      *puVar5 = pUVar1;
      self->_isSelfDestructionTriggered = true;
      if (self->_AlertSpriteRenderer != NULL) {
        Renderer__set_forceRenderingOff
                  ((UnityEngine_Renderer *)self->_AlertSpriteRenderer,self->_hideAlertSprite,
                   NULL);
        spriteRenderer = self->_AlertSpriteRenderer;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
        if (cRam000000000862eddc == '\0') {
          cRam000000000862eddc = '\x01';
        }
        if ((self->_currentEnemyData != NULL) &&
           ((UnityEngine_Transform *)*puVar5 != NULL)) {
          fVar6 = (float)self->_currentEnemyData->moreY * 0.01;
          uVar7 = *(undefined8 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc);
          fVar6 = fVar6 + fVar6;
          UVar8.x = (float)uVar7 * 1.754386 * fVar6;
          UVar8.z = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x14) * 1.754386 * fVar6;
          UVar8.y = (float)((ulong)uVar7 >> 0x20) * 1.754386 * fVar6;
          Transform__set_localScale((UnityEngine_Transform *)*puVar5,UVar8,NULL);
          if (self->_enemyRendererTransform != NULL) {
            pUVar1 = (UnityEngine_Transform *)*puVar5;
            UVar8 = Transform__get_localPosition(self->_enemyRendererTransform,NULL);
            if (pUVar1 != NULL) {
              Transform__set_localPosition(pUVar1,UVar8,NULL);
              pDVar2 = self->_alertTween;
              if ((pDVar2 != NULL) && (pDVar2->active != false)) {
                TweenExtensions__Kill((DG_Tweening_Tween *)pDVar2,false,NULL);
              }
              if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
              }
              pDVar2 = DOTween__Sequence(NULL);
              self->_alertTween = pDVar2;
              pDVar2 = self->_alertTween;
              pDVar3 = DOTweenModuleSprite__DOFade(self->_AlertSpriteRenderer,0.0,0.2,NULL);
              TweenSettingsExtensions__Insert(pDVar2,0.0,pDVar3,NULL);
              if ((UnityEngine_Transform *)*puVar5 != NULL) {
                UVar8 = Transform__get_localScale((UnityEngine_Transform *)*puVar5,NULL);
                pDVar2 = self->_alertTween;
                pDVar3 = ShortcutExtensions__DOScale
                                   (*(UnityEngine_Transform **)((long)self_00 + 0x18),
                                    UVar8.x - self->_alertScaleTarget,0.2,NULL);
                TweenSettingsExtensions__Insert(pDVar2,0.0,pDVar3,NULL);
                TweenSettingsExtensions__SetLoops_object_
                          (self->_alertTween,-1,1,_MI_SetLoops_Sequence___);
                pDVar2 = self->_alertTween;
                self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
                TweenCallback___ctor
                          (self_01,self_00,(int)_MI___c__DisplayClass504_0__StartSelfDestruct_b__0__
                           ,NULL);
                TweenSettingsExtensions__OnStepComplete_object_
                          (pDVar2,self_01,_MI_OnStepComplete_Sequence___);
                pDVar2 = self->_alertTween;
                if (pDVar2 != NULL) {
                  pDVar2->timeScale = 1.0;
                  TweenExtensions__SetGameId(pDVar2,NULL);
                  fVar6 = self->SelfDestTimeMs;
                  self_02 = (System_Action *)object_new(Action_TypeInfo);
                  Action___ctor(self_02,self,(int)self->klass->mi_OnSelfDestruct,NULL);
                  pVVar4 = TimerHelper__RegisterMillis
                                     (fVar6,self_02,NULL,false,false,
                                      NULL,0,NULL);
                  self->_selfDestructTimer = pVVar4;
                  if (self->alertSpriteAnimation != NULL
                     ) {
                    BaseSpriteAnimation__Play
                              ((BaseSpriteAnimation *)
                               self->alertSpriteAnimation,_STR__Alert_,NULL);
                    return;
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
  throw_null();
}
//@@ 07af13ac VampireSurvivors.Objects.Characters.EnemyController$$CalculateVelocity
void EnemyController__CalculateVelocity
               (EnemyController *self,float directionScalar,
               void *a2)
{
  void *extraout_x1;
  void *a1;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 velocity;
  if ((bRam00000000086518a2 & 1) == 0) {
    bRam00000000086518a2 = 1;
    a2 = extraout_x1;
  }
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  fVar1 = GameManager__get_EnemySpeed(NULL);
  fVar3 = self->Speed;
  fVar4 = self->Slow;
  fVar2 = EnemyController__get_EnemyTimeScale(self,a1);
  fVar2 = fVar2 * fVar4 * ((fVar1 * fVar3) / 100.0) * directionScalar;
  velocity.x = (self->_currentDirection).x * fVar2;
  velocity.y = (self->_currentDirection).y * fVar2;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
  return;
}
//@@ 07af1460 VampireSurvivors.Objects.Characters.EnemyController$$get_PlayerDistance
float EnemyController__get_PlayerDistance
                (EnemyController *self,void *a1)
{
  CharacterController *self_00;
  UnityEngine_Transform *self_01;
  float fVar1;
  UnityEngine_Vector2 v1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector2 v2;
  if (self->_cachedTransform != NULL) {
    UVar2 = Transform__get_position(self->_cachedTransform,NULL);
    if (((self->_gameSessionData != NULL) &&
        (self_00 = self->_gameSessionData->ActiveCharacter,
        self_00 != NULL)) &&
       (self_01 = Component__get_transform((UnityEngine_Component *)self_00,NULL),
       self_01 != NULL)) {
      UVar3 = Transform__get_position(self_01,NULL);
      v2.x = UVar3.x * 100.0;
      v2.y = UVar3.y * 100.0;
      v1.y = UVar2.y * 100.0;
      v1.x = UVar2.x * 100.0;
      fVar1 = MathTools__DistanceSq(v1,v2,NULL);
      return fVar1;
    }
  }
  throw_null();
}
//@@ 07af14e4 VampireSurvivors.Objects.Characters.EnemyController$$CalculateCurrentDirection
void EnemyController__CalculateCurrentDirection
               (EnemyController *self,void *a1)
{
  char cVar1;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1_00;
  float fVar2;
  UnityEngine_Vector2 UVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector2 UVar6;
  UnityEngine_Vector3 UVar7;
  UnityEngine_Vector3 UVar8;
  if ((self->_wandering != false) && (self->_WanderChangeTimerSecs <= self->_lastWanderChangeTime))
  {
    self->_lastWanderChangeTime = 0.0;
    UVar6 = Random__get_insideUnitCircle(NULL);
    fVar2 = UVar6.y;
    fVar4 = UVar6.x;
    a1 = extraout_x1;
    if (cRam000000000862ef6c == '\0') {
      cRam000000000862ef6c = '\x01';
      a1 = extraout_x1_00;
    }
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      a1 = extraout_x1_01;
    }
    fVar5 = SQRT(fVar4 * fVar4 + fVar2 * fVar2);
    if (fVar5 <= 1e-05) {
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
        a1 = extraout_x1_02;
      }
      UVar6 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
    }
    else {
      UVar6.x = fVar4 / fVar5;
      UVar6.y = fVar2 / fVar5;
    }
    self->_currentDirection = UVar6;
  }
  cVar1 = self->_erratic;
  if (((bool)cVar1 == false) && (self->_moonErratic == false)) {
LAB_07af1608:
    if (((self->_moonErratic != false) || (self->_wandering != false)) ||
       (self->_fixedDirection != false)) goto LAB_07af1620;
  }
  else {
    if (self->_erraticRandomChangeTime <= self->_lastErraticChangeTime) {
      self->_lastErraticChangeTime = 0.0;
      EnemyController__ChooseNewErraticDirection(self,a1);
      EnemyController__RefreshErraticTimer(self,a1_00);
      cVar1 = self->_erratic;
    }
    if (cVar1 == '\0') goto LAB_07af1608;
LAB_07af1620:
    if (((self->_fixedDirection == false) || ((self->_currentDirection).x != 0.0)) ||
       ((self->_currentDirection).y != 0.0)) goto LAB_07af1738;
  }
  if (self->_targetTransform != NULL) {
    UVar7 = Transform__get_position(self->_targetTransform,NULL);
    if (self->_cachedTransform != NULL) {
      UVar8 = Transform__get_position(self->_cachedTransform,NULL);
      cVar1 = cRam000000000862ef6c;
      fVar2 = UVar7.x - UVar8.x;
      fVar4 = UVar7.y - UVar8.y;
      if (self->IsFleeing != false) {
        fVar4 = -fVar4;
        fVar2 = -fVar2;
      }
      (self->_currentDirection).x = fVar2;
      (self->_currentDirection).y = fVar4;
      if (cVar1 == '\0') {
        fVar2 = (self->_currentDirection).x;
        fVar4 = (self->_currentDirection).y;
        cRam000000000862ef6c = '\x01';
      }
      if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
      }
      fVar4 = SQRT(fVar2 * fVar2 + fVar4 * fVar4);
      if (fVar4 <= 1e-05) {
        if (cRam000000000862ef70 == '\0') {
          cRam000000000862ef70 = '\x01';
        }
        UVar3 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
      }
      else {
        UVar3.x = (self->_currentDirection).x / fVar4;
        UVar3.y = (self->_currentDirection).y / fVar4;
      }
      self->_currentDirection = UVar3;
LAB_07af1738:
      if (self->_medusa != false) {
        self->_medusaElapsed = self->_medusaElapsed + 0.05;
        fVar4 = (float)func_0x07bc5de0();
        (self->_currentDirection).y = fVar4;
      }
      return;
    }
  }
  throw_null();
}
//@@ 07af1a5c VampireSurvivors.Objects.Characters.EnemyController$$CalculateKnockbackDirection
float EnemyController__CalculateKnockbackDirection
                (EnemyController *self,
                float currentMovementDirection,void *a2)
{
  float fVar1;
  fVar1 = 1.0;
  if (self->_receivingDamage != false) {
    if (self->_currentEnemyData == NULL) {
      throw_null();
    }
    if (self->_currentEnemyData->immuneToKnockback == false) {
      fVar1 = -(self->KnockBack * self->_damageKb) * currentMovementDirection;
    }
  }
  return fVar1;
}
//@@ 07af1a98 VampireSurvivors.Objects.Characters.EnemyController$$CalculateDirectionAndVelocity
void EnemyController__CalculateDirectionAndVelocity
               (EnemyController *self,void *a1)
{
  void *a1_00;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector2 velocity;
  fVar1 = (float)(*self->klass->vt_CalculateKnockbackDirection)
                           (0x3f800000,self,self->klass->mi_CalculateKnockbackDirection);
  (*self->klass->vt_SetFlipX)(self,self->klass->mi_SetFlipX);
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  fVar2 = GameManager__get_EnemySpeed(NULL);
  fVar4 = self->Speed;
  fVar5 = self->Slow;
  fVar3 = EnemyController__get_EnemyTimeScale(self,a1_00);
  fVar3 = fVar3 * fVar5 * fVar1 * ((fVar2 * fVar4) / 100.0);
  velocity.x = (self->_currentDirection).x * fVar3;
  velocity.y = (self->_currentDirection).y * fVar3;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
  return;
}
//@@ 07af1b78 VampireSurvivors.Objects.Characters.EnemyController$$DisableMovement
void EnemyController__DisableMovement
               (EnemyController *self,bool stopInPlace,void *a2)
{
  self->_movementDisabledCount = self->_movementDisabledCount + 1;
  if ((stopInPlace) && (self->body != NULL)) {
    self->Speed = 0.0;
    if (cRam000000000862ef70 == '\0') {
      cRam000000000862ef70 = '\x01';
    }
    ArcadeSprite__setVelocity
              ((ArcadeSprite *)self,**(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8),NULL
              );
    return;
  }
  return;
}
//@@ 07af1bf4 VampireSurvivors.Objects.Characters.EnemyController$$TryEnableMovement
void EnemyController__TryEnableMovement
               (EnemyController *self,bool updateSpeed,
               bool forceEnable,void *a3)
{
  uint uVar1;
  float fVar2;
  if (forceEnable) {
    self->_movementDisabledCount = 0;
    if (!updateSpeed) {
      return;
    }
  }
  else {
    uVar1 = self->_movementDisabledCount - 1;
    self->_movementDisabledCount = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
    if (!updateSpeed) {
      return;
    }
    fVar2 = 0.0;
    if (0 < (int)uVar1) goto LAB_07af1c30;
  }
  fVar2 = self->_defaultSpeed * self->_speedModifier;
LAB_07af1c30:
  self->Speed = fVar2;
  return;
}
//@@ 07af1c38 VampireSurvivors.Objects.Characters.EnemyController$$OnSpeedModifierChanged
void EnemyController__OnSpeedModifierChanged
               (EnemyController *self,void *a1)
{
  return;
}
//@@ 07af1c3c VampireSurvivors.Objects.Characters.EnemyController$$AddOrUpdateStatusEffectAfterKnockback
void EnemyController__AddOrUpdateStatusEffectAfterKnockback
               (EnemyController *self,void *source,
               StatusEffectData *effect,void *a3)
{
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_50 [32];
  if (((self->_statusEffectAfterDamage).hasValue != false) &&
     (self->_statusEffectAfterDamageSource !=
      NULL)) {
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogWarning(_STR__We_can_only_handle_one_status_effect_af,NULL);
  }
  self->_statusEffectAfterDamageSource = source;
  auStack_50._8_8_ = effect->StatModifications;
  auStack_50._0_4_ = effect->StatusEffectType;
  auStack_50._4_4_ = effect->EffectDuration;
  auStack_50._24_8_ = *(undefined8 *)&effect->DotTotalDamage;
  auStack_50._16_8_ = effect->DotSourceWeapon;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  Nullable_StatusEffectData____ctor
            ((Nullable_int)&uStack_80,(StatusEffectData *)auStack_50,
             _MI_Nullable_StatusEffectData___ctor__);
  *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.EffectDuration + 3) = uStack_78;
  *(undefined8 *)&self->_statusEffectAfterDamage = uStack_80;
  *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.DotSourceWeapon + 7) = uStack_68;
  *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.StatModifications + 7) = uStack_70;
  *(undefined8 *)&self->field_0x208 = uStack_60;
  write_barrier((undefined1 *)((long)&(self->_statusEffectAfterDamage).value.StatModifications + 7),
                0);
  return;
}
//@@ 07af1d48 VampireSurvivors.Objects.Characters.EnemyController$$ApplyBonusPostInitStatMods
void EnemyController__ApplyBonusPostInitStatMods
               (EnemyController *self,float bonusHealth,
               float bonusSpeed,float bonusDamage,void *a4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  fVar2 = self->_maxHPModifier;
  fVar1 = self->_maxHp;
  fVar3 = fVar2 + bonusHealth;
  self->_maxHPModifier = fVar3;
  fVar3 = fVar3 * (fVar1 / fVar2);
  self->_maxHp = fVar3;
  if (0.0 < self->_hp) {
    fVar1 = (fVar3 + self->_hp) - fVar1;
    if ((fVar1 <= fVar3) && (fVar3 = fVar1, fVar1 <= 0.0)) {
      fVar3 = 1.0;
    }
    self->_hp = fVar3;
  }
  EnemyController__set_SpeedModifier(self,self->_speedModifier + bonusSpeed,a4);
  self->AttackPowerModifier = self->AttackPowerModifier + bonusDamage;
  return;
}
//@@ 07af1dcc VampireSurvivors.Objects.Characters.EnemyController$$Freeze
bool EnemyController__Freeze
               (EnemyController *self,float duration,
               float chance,void *a3)
{
  float fVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  void *a3_00;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (self->StatusEffectResistances != NULL) {
    fVar3 = Dictionary_Int32Enum__float___get_Item
                      (self->StatusEffectResistances,0x11,
                       _MI_Dictionary_StatusEffectType__float__get_Item__);
    if (chance < fVar3) {
      return false;
    }
    if (self->StatusEffectResistances != NULL)
    {
      fVar3 = Dictionary_Int32Enum__float___get_Item
                        (self->StatusEffectResistances,0x11,
                         _MI_Dictionary_StatusEffectType__float__get_Item__);
      if (cRam000000000862edd9 == '\0') {
        cRam000000000862edd9 = '\x01';
      }
      fVar4 = ABS(chance);
      if (ABS(chance) <= ABS(fVar3)) {
        fVar4 = ABS(fVar3);
      }
      fVar5 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
      fVar1 = fVar4 * 1e-06;
      if (fVar4 * 1e-06 <= fVar5) {
        fVar1 = fVar5;
      }
      if (ABS(fVar3 - chance) < fVar1) {
        return false;
      }
      if (self->IsTimeStopped != false) {
        return false;
      }
      if (self->_currentEnemyData != NULL) {
        if (self->_currentEnemyData->silos == NULL) {
          if (self->_freezeTimer != NULL) {
            Timer__Cancel(self->_freezeTimer,NULL);
          }
          self_00 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_00,self,(int)_MI_ResumeFromFreeze__,NULL);
          a3_00 = NULL;
          pVVar2 = TimerHelper__RegisterMillis
                             (duration,self_00,NULL,false,false,
                              NULL,0,NULL);
          self->_freezeTimer = pVVar2;
          EnemyController__ApplyTimeStopOrFreeze(self,true,true,a3_00);
          return true;
        }
        if (*(int *)&StasisStatusEffect_TypeInfo->field_0xe4 == 0) {
        }
        StasisStatusEffect__MakeData
                  ((StatusEffectData *)auStack_50,duration,NULL)
        ;
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        auStack_70._8_8_ = auStack_50._8_8_;
        auStack_70._0_8_ = auStack_50._0_8_;
        auStack_70._24_8_ = auStack_50._24_8_;
        auStack_70._16_8_ = auStack_50._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (self,self,(StatusEffectData *)auStack_70,NULL
                   ,true,NULL);
        return true;
      }
    }
  }
  throw_null();
}
//@@ 07af2170 VampireSurvivors.Objects.Characters.EnemyController$$Freeze_WithoutTint
bool EnemyController__Freeze_WithoutTint
               (EnemyController *self,float duration,
               float chance,void *a3)
{
  float fVar1;
  System_Action *self_00;
  TimerSystem_Timer *pVVar2;
  void *a3_00;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if (self->StatusEffectResistances != NULL) {
    fVar3 = Dictionary_Int32Enum__float___get_Item
                      (self->StatusEffectResistances,0x11,
                       _MI_Dictionary_StatusEffectType__float__get_Item__);
    if (chance < fVar3) {
      return false;
    }
    if (self->StatusEffectResistances != NULL)
    {
      fVar3 = Dictionary_Int32Enum__float___get_Item
                        (self->StatusEffectResistances,0x11,
                         _MI_Dictionary_StatusEffectType__float__get_Item__);
      if (cRam000000000862edd9 == '\0') {
        cRam000000000862edd9 = '\x01';
      }
      fVar4 = ABS(chance);
      if (ABS(chance) <= ABS(fVar3)) {
        fVar4 = ABS(fVar3);
      }
      fVar5 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
      fVar1 = fVar4 * 1e-06;
      if (fVar4 * 1e-06 <= fVar5) {
        fVar1 = fVar5;
      }
      if (ABS(fVar3 - chance) < fVar1) {
        return false;
      }
      if (self->IsTimeStopped != false) {
        return false;
      }
      if (self->_currentEnemyData != NULL) {
        if (self->_currentEnemyData->silos == NULL) {
          if (self->_freezeTimer != NULL) {
            Timer__Cancel(self->_freezeTimer,NULL);
          }
          self_00 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_00,self,(int)_MI_ResumeFromFreezeNoTint__,NULL);
          a3_00 = NULL;
          pVVar2 = TimerHelper__RegisterMillis
                             (duration,self_00,NULL,false,false,
                              NULL,0,NULL);
          self->_freezeTimer = pVVar2;
          EnemyController__ApplyTimeStopOrFreeze(self,false,true,a3_00);
          return true;
        }
        if (*(int *)&StunnedStatusEffect_TypeInfo->field_0xe4 == 0) {
        }
        StunnedStatusEffect__MakeData
                  ((StatusEffectData *)auStack_50,duration,NULL)
        ;
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        auStack_70._8_8_ = auStack_50._8_8_;
        auStack_70._0_8_ = auStack_50._0_8_;
        auStack_70._24_8_ = auStack_50._24_8_;
        auStack_70._16_8_ = auStack_50._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (self,self,(StatusEffectData *)auStack_70,NULL
                   ,true,NULL);
        return true;
      }
    }
  }
  throw_null();
}
//@@ 07af23b8 VampireSurvivors.Objects.Characters.EnemyController$$TimeStop
void EnemyController__TimeStop
               (EnemyController *self,
               bool ignoreMovementFreezeFromTimeStop,void *a2)
{
  bool bVar1;
  void *extraout_x1;
  void *a1;
  StatusEffectData *effectData;
  void *in_x3;
  void *pvVar2;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  pvVar2 = (void *)(ulong)ignoreMovementFreezeFromTimeStop;
  effectData = (StatusEffectData *)auStack_80;
  a1 = pvVar2;
  if ((bRam00000000086518a7 & 1) == 0) {
    bRam00000000086518a7 = 1;
    a1 = extraout_x1;
  }
  if (self->body != NULL) {
    self->IgnoreMovementFreezeFromTimeStop = ignoreMovementFreezeFromTimeStop;
    if (self->_currentEnemyData == NULL) {
      throw_null();
    }
    if (self->_currentEnemyData->silos == NULL) {
      if (self->_freezeTimer != NULL) {
        Timer__Cancel(self->_freezeTimer,NULL);
        pvVar2 = (void *)(ulong)self->IgnoreMovementFreezeFromTimeStop;
      }
      EnemyController__ApplyTimeStopOrFreeze(self,true,(int)pvVar2 == 0,in_x3);
      return;
    }
    bVar1 = EnemyController__get_SlowOnTimeStop(self,a1);
    if (bVar1) {
      if (*(int *)&SlowedStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      SlowedStatusEffect__MakeData
                ((StatusEffectData *)auStack_40,0.0,-0.5,NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      effectData = (StatusEffectData *)auStack_60;
      auStack_60._8_8_ = auStack_40._8_8_;
      auStack_60._0_8_ = auStack_40._0_8_;
      auStack_60._24_8_ = auStack_40._24_8_;
      auStack_60._16_8_ = auStack_40._16_8_;
    }
    else {
      if (*(int *)&StasisStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      StasisStatusEffect__MakeData
                ((StatusEffectData *)auStack_40,0.0,NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_80._8_8_ = auStack_40._8_8_;
      auStack_80._0_8_ = auStack_40._0_8_;
      auStack_80._24_8_ = auStack_40._24_8_;
      auStack_80._16_8_ = auStack_40._16_8_;
    }
    StatusEffectHelper__AddOrUpdateStatusEffect(self,self,effectData,NULL,true,NULL);
  }
  return;
}
//@@ 07af2530 VampireSurvivors.Objects.Characters.EnemyController$$ResumeFromTimeStop
void EnemyController__ResumeFromTimeStop
               (EnemyController *self,void *a1)
{
  bool bVar1;
  int statusEffectType;
  void *extraout_x1;
  void *in_x2;
  EnemyController *effectSource;
  if ((bRam00000000086518a8 & 1) == 0) {
    bRam00000000086518a8 = 1;
    a1 = extraout_x1;
  }
  if (self->_currentEnemyData != NULL) {
    if (self->_currentEnemyData->silos != NULL) {
      bVar1 = EnemyController__get_SlowOnTimeStop(self,a1);
      if (bVar1) {
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        statusEffectType = 0xd;
        effectSource = self;
      }
      else {
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        statusEffectType = 0x11;
        effectSource = NULL;
      }
      StatusEffectHelper__RemoveAllStatusEffectsOfType
                (self,statusEffectType,effectSource,NULL);
      return;
    }
    EnemyController__ResumeFromTimeStopOrFreeze(self,true,in_x2);
    return;
  }
  throw_null();
}
//@@ 07af2014 VampireSurvivors.Objects.Characters.EnemyController$$ApplyTimeStopOrFreeze
void EnemyController__ApplyTimeStopOrFreeze
               (EnemyController *self,bool modifyTint,
               bool zeroSpeed,void *a3)
{
  bool bVar1;
  SpriteTrail *x;
  UnityEngine_SpriteRenderer *spriteRenderer;
  self->IsTimeStopped = true;
  if (modifyTint) {
    spriteRenderer = self->_EnemyRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetTint(spriteRenderer,0xff,NULL);
  }
  (*self->klass->vt_DisableMovement)(self,zeroSpeed,self->klass->mi_DisableMovement);
  if (self->_alertTween != NULL) {
    TweenExtensions__Pause_object_(self->_alertTween,_MI_Pause_Sequence___);
  }
  if (self->_selfDestructTimer != NULL) {
    Timer__Pause(self->_selfDestructTimer,NULL);
  }
  (*self->klass->vt_PauseAnimations)(self,self->klass->mi_PauseAnimations);
  x = self->_SpriteTrail;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_SpriteTrail != NULL) {
      bVar1 = Behaviour__get_enabled((UnityEngine_Behaviour *)self->_SpriteTrail,NULL);
      self->wasSpriteTrailEnabledOnFreeze = bVar1;
      if (self->_SpriteTrail != NULL) {
        Behaviour__set_enabled((UnityEngine_Behaviour *)self->_SpriteTrail,false,NULL);
        return;
      }
    }
    throw_null();
  }
  return;
}
//@@ 07af25e0 VampireSurvivors.Objects.Characters.EnemyController$$ResumeFromTimeStopOrFreeze
void EnemyController__ResumeFromTimeStopOrFreeze
               (EnemyController *self,bool modifyTint,void *a2)
{
  bool bVar1;
  void *a1;
  void *extraout_x1;
  void *a1_00;
  SpriteTrail *x;
  a1 = (void *)(ulong)modifyTint;
  if ((bRam00000000086518aa & 1) == 0) {
    bRam00000000086518aa = 1;
    a1 = extraout_x1;
  }
  self->IsTimeStopped = false;
  if (modifyTint) {
    EnemyController__RestoreTint(self,a1);
    EnemyController__DisableIsReceivingDamage(self,a1_00);
  }
  (*self->klass->vt_TryEnableMovement)(self,1,0,self->klass->mi_TryEnableMovement);
  if (self->IsStunned != false) {
    return;
  }
  if (self->_selfDestructTimer != NULL) {
    Timer__Resume(self->_selfDestructTimer,NULL);
  }
  if (self->_alertTween != NULL) {
    TweenExtensions__Play_object_(self->_alertTween,_MI_Play_Sequence___);
  }
  (*self->klass->vt_ResumeAnimations)(self,self->klass->mi_ResumeAnimations);
  x = self->_SpriteTrail;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_SpriteTrail == NULL) {
      throw_null();
    }
    Behaviour__set_enabled
              ((UnityEngine_Behaviour *)self->_SpriteTrail,self->wasSpriteTrailEnabledOnFreeze,
               NULL);
  }
  (*self->klass->vt_InitWiggle)(self,self->klass->mi_InitWiggle);
  return;
}
//@@ 07af286c VampireSurvivors.Objects.Characters.EnemyController$$ApplyStasis
void EnemyController__ApplyStasis
               (EnemyController *self,void *a1)
{
  void *in_x3;
  EnemyController__ApplyTimeStopOrFreeze(self,false,true,in_x3);
  return;
}
//@@ 07af2878 VampireSurvivors.Objects.Characters.EnemyController$$RemoveStasis
void EnemyController__RemoveStasis
               (EnemyController *self,void *a1)
{
  void *in_x2;
  EnemyController__ResumeFromTimeStopOrFreeze(self,false,in_x2);
  return;
}
//@@ 07af2880 VampireSurvivors.Objects.Characters.EnemyController$$ApplyStun
void EnemyController__ApplyStun(EnemyController *self,void *a1)
{
  bool bVar1;
  SpriteTrail *x;
  (*self->klass->vt_DisableMovement)(self,1,self->klass->mi_DisableMovement);
  self->IsStunned = true;
  if (self->IsTimeStopped == false) {
    if (self->_alertTween != NULL) {
      TweenExtensions__Pause_object_(self->_alertTween,_MI_Pause_Sequence___);
    }
    if (self->_selfDestructTimer != NULL) {
      Timer__Pause(self->_selfDestructTimer,NULL);
    }
    (*self->klass->vt_PauseAnimations)(self,self->klass->mi_PauseAnimations);
    x = self->_SpriteTrail;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar1) {
      if (self->_SpriteTrail != NULL) {
        bVar1 = Behaviour__get_enabled((UnityEngine_Behaviour *)self->_SpriteTrail,NULL);
        self->wasSpriteTrailEnabledOnFreeze = bVar1;
        if (self->_SpriteTrail != NULL) {
          Behaviour__set_enabled((UnityEngine_Behaviour *)self->_SpriteTrail,false,NULL);
          return;
        }
      }
      throw_null();
    }
  }
  return;
}
//@@ 07af2994 VampireSurvivors.Objects.Characters.EnemyController$$RemoveStun
void EnemyController__RemoveStun(EnemyController *self,void *a1)
{
  bool bVar1;
  SpriteTrail *x;
  (*self->klass->vt_TryEnableMovement)(self,1,0,self->klass->mi_TryEnableMovement);
  self->IsStunned = false;
  if (self->IsTimeStopped != false) {
    return;
  }
  if (self->_selfDestructTimer != NULL) {
    Timer__Resume(self->_selfDestructTimer,NULL);
  }
  if (self->_alertTween != NULL) {
    TweenExtensions__Play_object_(self->_alertTween,_MI_Play_Sequence___);
  }
  (*self->klass->vt_ResumeAnimations)(self,self->klass->mi_ResumeAnimations);
  x = self->_SpriteTrail;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_SpriteTrail == NULL) {
      throw_null();
    }
    Behaviour__set_enabled
              ((UnityEngine_Behaviour *)self->_SpriteTrail,self->wasSpriteTrailEnabledOnFreeze,
               NULL);
  }
  (*self->klass->vt_InitWiggle)(self,self->klass->mi_InitWiggle);
  return;
}
//@@ 07af2aa0 VampireSurvivors.Objects.Characters.EnemyController$$SlowEnemy
bool EnemyController__SlowEnemy
               (EnemyController *self,float duration,
               float chance,float slowAmount,void *a4)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  if (self->StatusEffectResistances != NULL) {
    fVar2 = Dictionary_Int32Enum__float___get_Item
                      (self->StatusEffectResistances,0x11,
                       _MI_Dictionary_StatusEffectType__float__get_Item__);
    if (fVar2 <= chance) {
      if (self->StatusEffectResistances ==
          NULL) goto LAB_07af2c3c;
      fVar2 = Dictionary_Int32Enum__float___get_Item
                        (self->StatusEffectResistances,0x11,
                         _MI_Dictionary_StatusEffectType__float__get_Item__);
      if (cRam000000000862edd9 == '\0') {
        cRam000000000862edd9 = '\x01';
      }
      fVar3 = ABS(chance);
      if (ABS(chance) <= ABS(fVar2)) {
        fVar3 = ABS(fVar2);
      }
      fVar5 = **(float **)(_Mathf_TypeInfo + 0xb8) * 8.0;
      fVar4 = fVar3 * 1e-06;
      if (fVar3 * 1e-06 <= fVar5) {
        fVar4 = fVar5;
      }
      if ((fVar4 <= ABS(fVar2 - chance)) && (self->IsTimeSlowed == false)) {
        if (self->_slowedTimer != NULL) {
          Timer__Cancel(self->_slowedTimer,NULL);
        }
        self_00 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_00,self,(int)_MI_ResumeFromSlow__,NULL);
        pVVar1 = TimerHelper__RegisterMillis
                           (duration,self_00,NULL,false,false,
                            NULL,0,NULL);
        self->_slowedTimer = pVVar1;
        self->Slow = slowAmount;
        return true;
      }
    }
    return false;
  }
LAB_07af2c3c:
  throw_null();
}
//@@ 07af2c40 VampireSurvivors.Objects.Characters.EnemyController$$ResumeFromSlow
void EnemyController__ResumeFromSlow
               (EnemyController *self,void *a1)
{
  self->IsTimeSlowed = false;
  self->Slow = 1.0;
  return;
}
//@@ 07af2c50 VampireSurvivors.Objects.Characters.EnemyController$$ApplyFear
void EnemyController__ApplyFear(EnemyController *self,void *a1)
{
  void *a1_00;
  self->IsFleeing = true;
  if ((self->IsDead == false) && ((self->_erratic != false || (self->_moonErratic != false)))) {
    self->_lastErraticChangeTime = 0.0;
    EnemyController__ChooseNewErraticDirection(self,a1);
    EnemyController__RefreshErraticTimer(self,a1_00);
    return;
  }
  return;
}
//@@ 07af2c98 VampireSurvivors.Objects.Characters.EnemyController$$RemoveFear
void EnemyController__RemoveFear(EnemyController *self,void *a1)
{
  void *a1_00;
  self->IsFleeing = false;
  if ((self->IsDead == false) && ((self->_erratic != false || (self->_moonErratic != false)))) {
    self->_lastErraticChangeTime = 0.0;
    EnemyController__ChooseNewErraticDirection(self,a1);
    EnemyController__RefreshErraticTimer(self,a1_00);
    return;
  }
  return;
}
//@@ 07af2cdc VampireSurvivors.Objects.Characters.EnemyController$$GetDamaged
void EnemyController__GetDamaged
               (EnemyController *self,float value,int showHitVfx
               ,float damageKb,int weaponType,bool hasKb,int damageType,void *a7)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  GameManager *pVVar4;
  CharacterController *pVVar5;
  DataManager *self_00;
  PlayerOptionsData *pVVar6;
  EnemyController_c *pVVar7;
  void *pvVar8;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  void *a1;
  void *extraout_x1_03;
  float *value_00;
  float *pfVar9;
  ArcanaManager *pVVar10;
  Stage *pVVar11;
  EnemyController_static *pVVar12;
  Zenject_SignalBus *self_01;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3 UVar16;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  float fStack_34;
  value_00 = (float *)(ulong)(uint)weaponType;
  pvVar8 = (void *)(ulong)(uint)showHitVfx;
  pfVar9 = (float *)auStack_a0;
  if ((bRam00000000086518ae & 1) == 0) {
    bRam00000000086518ae = 1;
    pvVar8 = extraout_x1;
  }
  fStack_34 = 0.0;
  if ((0.0 < self->DamageBlockChance) &&
     (fVar13 = Random__get_value(NULL), pvVar8 = extraout_x1_00,
     fVar13 < self->DamageBlockChance)) {
    fVar13 = Random__get_value(NULL);
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar5 = GameManager__get_Player(pVVar4,NULL),
       pVVar5 == NULL)) goto LAB_07af3504;
    fVar14 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
    pvVar8 = extraout_x1_01;
    if (fVar14 + -1.0 < fVar13) {
      (*self->klass->vt_OnDamageBlocked)(self,self->klass->mi_OnDamageBlocked);
      self->lastDamageTaken = 0.0;
      return;
    }
  }
  if ((weaponType == 0x19) || (damageType == 8)) {
    fVar13 = EnemyController__get_ResInstantKill(self,pvVar8);
    pvVar8 = a1;
    if (0.0 < fVar13) {
      fVar15 = self->_maxHp;
      fVar14 = EnemyController__get_ResInstantKill(self,a1);
      fVar13 = 0.0;
      if (0.0 <= 1.0 - fVar14) {
        fVar13 = 1.0 - fVar14;
      }
      value = fVar15 * fVar13;
      pvVar8 = extraout_x1_03;
    }
  }
  else {
    if (self->DamageTypeResistances == NULL)
    goto LAB_07af3504;
    value_00 = &fStack_34;
    bVar1 = Dictionary_Int32Enum__float___TryGetValue
                      (self->DamageTypeResistances,damageType,value_00,
                       _MI_Dictionary_DamageType__float__TryGetValue__);
    pvVar8 = extraout_x1_02;
    if (bVar1) {
      if (1.0 <= fStack_34) {
        (*self->klass->vt_OnDamageBlocked)(self,self->klass->mi_OnDamageBlocked);
        return;
      }
      value = (1.0 - fStack_34) * value;
    }
  }
  fVar13 = value * self->_damageWeakness;
  if (self->IsDeamonAndPlayerIsCelestian != false) {
    fVar13 = fVar13 * 1.1;
  }
  if ((self->_isBoss != false) && (self->PlayerIsToll != false)) {
    fVar13 = fVar13 * 1.1;
  }
  bVar1 = EnemyController__get_IsGloomspiteAndPlayerHasTwinTailedComet(self,pvVar8);
  if (bVar1) {
    fVar14 = Random__get_value(NULL);
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar5 = GameManager__get_Player(pVVar4,NULL),
       pVVar5 == NULL)) goto LAB_07af3504;
    fVar15 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
    if (fVar14 < fVar15 * 0.2) {
      fVar13 = fVar13 + fVar13;
    }
  }
  if (self->IsPsykerAndPlayerIsGreyfax != false) {
    fVar13 = fVar13 * 1.25;
  }
  if ((self->_isBoss != false) && (self->PlayerIsYndrasta != false)) {
    fVar13 = fVar13 * 1.5;
  }
  if (self->IsTyranid != false) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar10 = pVVar4->_arcanaManager, pVVar10 == NULL
       )) goto LAB_07af3504;
    if (pVVar10->_hasTheHulk != false) {
      fVar14 = Random__get_value(NULL);
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == NULL) ||
         (pVVar5 = GameManager__get_Player(pVVar4,NULL),
         pVVar5 == NULL))
      goto LAB_07af3504;
      fVar15 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
      if (fVar14 < fVar15 * 0.2) {
        fVar13 = fVar13 + fVar13;
      }
    }
  }
  if (self->IsChaos != false) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar10 = pVVar4->_arcanaManager, pVVar10 == NULL
       )) goto LAB_07af3504;
    if (pVVar10->_hasAnvilOfApotheosis != false) {
      fVar14 = Random__get_value(NULL);
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == NULL) ||
         (pVVar5 = GameManager__get_Player(pVVar4,NULL),
         pVVar5 == NULL))
      goto LAB_07af3504;
      fVar15 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
      if (fVar14 < fVar15 * 0.2) {
        fVar13 = fVar13 + fVar13;
      }
    }
  }
  if (self->IsOrks != false) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar10 = pVVar4->_arcanaManager, pVVar10 == NULL
       )) goto LAB_07af3504;
    if (pVVar10->_hasAstartes != false) {
      fVar14 = Random__get_value(NULL);
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == NULL) ||
         (pVVar5 = GameManager__get_Player(pVVar4,NULL),
         pVVar5 == NULL))
      goto LAB_07af3504;
      fVar15 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
      if (fVar14 < fVar15 * 0.2) {
        fVar13 = fVar13 + fVar13;
      }
    }
  }
  if (self->IsSkaven != false) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pVVar10 = pVVar4->_arcanaManager, pVVar10 == NULL
       )) goto LAB_07af3504;
    if (pVVar10->_hasTheNecroquake != false) {
      fVar14 = Random__get_value(NULL);
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == NULL) ||
         (pVVar5 = GameManager__get_Player(pVVar4,NULL),
         pVVar5 == NULL))
      goto LAB_07af3504;
      fVar15 = (float)(*pVVar5->klass->vt_PLuck)(pVVar5,pVVar5->klass->mi_PLuck);
      if (fVar14 < fVar15 * 0.2) {
        fVar13 = fVar13 + fVar13;
      }
    }
  }
  if (weaponType != 0) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if (pVVar4 == NULL) goto LAB_07af3504;
    bVar1 = GameManager__IsHellfireAmmoActive(pVVar4,NULL);
    if (bVar1) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == NULL) ||
         (self_00 = pVVar4->_dataManager, self_00 == NULL))
      goto LAB_07af3504;
      value_00 = NULL;
      bVar1 = DataManager__IsMelee(self_00,weaponType,NULL);
      if (!bVar1) {
        fVar14 = HellfireAmmoPickup__get_PoisonDuration(NULL);
        fVar15 = HellfireAmmoPickup__get_PoisonDamage(NULL);
        if (*(int *)&PoisonedStatusEffect_TypeInfo->field_0xe4 == 0) {
        }
        PoisonedStatusEffect__MakeData
                  ((StatusEffectData *)auStack_80,fVar14 * 1000.0,
                   fVar15,-0.2,NULL,NULL);
        if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
        }
        auStack_a0._8_8_ = auStack_80._8_8_;
        auStack_a0._0_8_ = auStack_80._0_8_;
        auStack_a0._24_8_ = auStack_80._24_8_;
        auStack_a0._16_8_ = auStack_80._16_8_;
        StatusEffectHelper__AddOrUpdateStatusEffect
                  (self,self,(StatusEffectData *)auStack_a0,NULL
                   ,false,NULL);
        value_00 = pfVar9;
      }
    }
  }
  if (0.0 < fVar13) {
    if ((self->_playerOptions == NULL) ||
       (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar6 == NULL)) goto LAB_07af3504;
    if (pVVar6->DamageNumbersEnabled != false) {
      if (self->_cachedTransform == NULL) goto LAB_07af3504;
      self_01 = self->_signalBus;
      Transform__get_position(self->_cachedTransform,NULL);
      if (self_01 == NULL) goto LAB_07af3504;
      SignalBus__Fire_UISignals_CreateDamageNumberSignal_
                (self_01,(int)_MI_Fire_UISignals_CreateDamageNumberSignal___,value_00);
    }
  }
  (*self->klass->vt_DealDamage)(fVar13,self,self->klass->mi_DealDamage);
  if (self->_hp <= 0.0) {
    if (self->_currentEnemyData == NULL)
    goto LAB_07af3504;
    if (self->_currentEnemyData->isProjectile == false) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if (((pVVar4 == NULL) ||
          (pVVar11 = pVVar4->_stage, pVVar11 == NULL)) ||
         (self->_playerOptions == NULL)) goto LAB_07af3504;
      PlayerOptions__TrackStageKill(self->_playerOptions,pVVar11->_stageType,NULL);
      if (self->_playerOptions == NULL) goto LAB_07af3504;
      PlayerOptions__TrackWeaponKill(self->_playerOptions,weaponType,NULL);
    }
    if (self->IsSkaven != false) {
      if (self->_playerOptions == NULL) goto LAB_07af3504;
      PlayerOptions__TrackDefeatedSkavenAsStormcastEternals(self->_playerOptions,NULL);
    }
    if (self->IsTyranid != false) {
      if (self->_playerOptions == NULL) goto LAB_07af3504;
      PlayerOptions__TrackDefeatedTyranidsAsUltramarine(self->_playerOptions,NULL);
    }
    if (self->IsDaemon != false) {
      if (self->_playerOptions == NULL) goto LAB_07af3504;
      PlayerOptions__TrackDefeatedDaemon(self->_playerOptions,NULL);
    }
  }
  else {
    self->_damageKb = damageKb;
  }
  pVVar7 = EnemyController_TypeInfo;
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
    pVVar7 = (EnemyController_c *)rt_class_init();
  }
  EnemyController__PlayHitSfx(pVVar7);
  if (showHitVfx == 0) {
LAB_07af34ac:
    (*self->klass->vt_OnGetDamaged)(self,showHitVfx,hasKb,self->klass->mi_OnGetDamaged);
    self->lastDamageTaken = fVar13;
    return;
  }
  if (*(int *)&Stage_TypeInfo->field_0xe4 == 0) {
  }
  if (Stage_TypeInfo->statics->PerformanceMode == false) {
    if (self->_cachedTransform != NULL) {
      pVVar4 = self->_gameManager;
      UVar16 = Transform__get_position(self->_cachedTransform,NULL);
      if (pVVar4 != NULL) {
        GameManager__ShowHitVfxAt(pVVar4,UVar16._0_8_,showHitVfx,NULL);
        goto LAB_07af34ac;
      }
    }
  }
  else {
    if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
    }
    iVar3 = EnemyController_TypeInfo->statics->_hitVfxCountFrame;
    iVar2 = Time__get_frameCount(NULL);
    pVVar7 = EnemyController_TypeInfo;
    if (iVar3 != iVar2) {
      iVar3 = Time__get_frameCount(NULL);
      if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
      }
      pVVar7 = EnemyController_TypeInfo;
      pVVar12 = EnemyController_TypeInfo->statics;
      pVVar12->_hitVfxCount = 0;
      pVVar12->_hitVfxCountFrame = iVar3;
    }
    if (*(int *)&pVVar7->field_0xe4 == 0) {
      pVVar7 = EnemyController_TypeInfo;
    }
    if (0x13 < pVVar7->statics->_hitVfxCount) goto LAB_07af34ac;
    if (self->_cachedTransform != NULL) {
      pVVar4 = self->_gameManager;
      UVar16 = Transform__get_position(self->_cachedTransform,NULL);
      if (pVVar4 != NULL) {
        GameManager__ShowHitVfxAt(pVVar4,UVar16._0_8_,showHitVfx,NULL);
        if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
        }
        EnemyController_TypeInfo->statics->_hitVfxCount =
             EnemyController_TypeInfo->statics->_hitVfxCount + 1;
        goto LAB_07af34ac;
      }
    }
  }
LAB_07af3504:
  throw_null();
}
//@@ 07af36a0 VampireSurvivors.Objects.Characters.EnemyController$$GetDamagedSpecial
void EnemyController__GetDamagedSpecial
               (EnemyController *self,float value,int showHitVfx
               ,float damageKb,int damageType,bool hasKb,void *a6)
{
  int iVar1;
  EnemyController_c *a0;
  GameManager *self_00;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  fVar2 = self->_damageWeakness;
  if (fVar2 <= 1.0) {
    fVar2 = 1.0;
  }
  fVar2 = fVar2 * value;
  if (self->WeakFire != 1.0) {
    if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
    }
    iVar1 = Array__IndexOf_Int32Enum_
                      (EnemyController_TypeInfo->statics->FireDamageTypes,damageType,
                       _MI_IndexOf_WeaponType___);
    if (-1 < iVar1) {
      fVar2 = fVar2 * self->WeakFire;
    }
  }
  (*self->klass->vt_DealDamage)(fVar2,self,self->klass->mi_DealDamage);
  if (0.0 < self->_hp) {
    self->_damageKb = damageKb;
  }
  a0 = EnemyController_TypeInfo;
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
    a0 = (EnemyController_c *)rt_class_init();
  }
  EnemyController__PlayHitSfx(a0);
  if (showHitVfx != 0) {
    if (self->_cachedTransform != NULL) {
      self_00 = self->_gameManager;
      UVar3 = Transform__get_position(self->_cachedTransform,NULL);
      if (self_00 != NULL) {
        GameManager__ShowHitVfxAt(self_00,UVar3._0_8_,showHitVfx,NULL);
        goto LAB_07af37bc;
      }
    }
    throw_null();
  }
LAB_07af37bc:
  (*self->klass->vt_OnGetDamaged)(self,showHitVfx,hasKb,self->klass->mi_OnGetDamaged);
  return;
}
//@@ 07af37ec VampireSurvivors.Objects.Characters.EnemyController$$OnDamageBlocked
void EnemyController__OnDamageBlocked
               (EnemyController *self,void *a1)
{
  undefined4 uVar1;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar2;
  void *a1_00;
  void *extraout_x1;
  void *a1_01;
  GameManager *pVVar3;
  Zenject_SignalBus *self_01;
  UnityEngine_Vector2 UVar4;
  float fStack_54;
  float fStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined2 uStack_3f;
  undefined1 uStack_3d;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  pVVar3 = GM_TypeInfo->statics->Core;
  if (((pVVar3 == NULL) ||
      (self_00 = pVVar3->_playerOptions, self_00 == NULL))
     || (pVVar2 = PlayerOptions__get_Config(self_00,NULL),
        pVVar2 == NULL)) goto LAB_07af3934;
  a1_01 = a1_00;
  if (pVVar2->DamageNumbersEnabled != false) {
    pVVar3 = GM_TypeInfo->statics->Core;
    if (pVVar3 == NULL) goto LAB_07af3934;
    self_01 = pVVar3->_signalBus;
    UVar4 = EnemyController__get_CurrentPos(self,a1_00);
    uVar1 = func_0x03872e74(0,0x3f800000,0x3f800000,0x3f800000,0);
    if (self_01 == NULL) goto LAB_07af3934;
    uStack_38 = 0x10000000000;
    uStack_4c = 0;
    uStack_44 = 0x40200000;
    uStack_40 = 1;
    uStack_3f = 0;
    uStack_3d = 0;
    fStack_54 = UVar4.x;
    fStack_50 = UVar4.y;
    uStack_3c = uVar1;
    SignalBus__Fire_UISignals_CreateSpecialDamageNumberSignal_
              (self_01,(int)&fStack_54,_MI_Fire_UISignals_CreateSpecialDamageNumberSignal___);
    a1_01 = extraout_x1;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  UVar4 = EnemyController__get_CurrentPos(self,a1_01);
  if (pVVar3 != NULL) {
    GameManager__ShowHitVfxAt(pVVar3,UVar4,9,NULL);
    (*self->klass->vt_PlayBlockedSfx)(self,self->klass->mi_PlayBlockedSfx);
    return;
  }
LAB_07af3934:
  throw_null();
}
//@@ 07aee498 VampireSurvivors.Objects.Characters.EnemyController$$PlayVFXFlash
void EnemyController__PlayVFXFlash
               (EnemyController *self,int showHitVfx,void *a2)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  HitVFXData *pVVar3;
  System_Action *pSVar4;
  TimerSystem_Timer *pVVar5;
  void *in_x3;
  float duration;
  UnityEngine_SpriteRenderer *spriteRenderer;
  Nullable_int NStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  Nullable_int NStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  if (showHitVfx != 0) {
    if ((self->_playerOptions == NULL) ||
       (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar2 == NULL)) {
LAB_07aee6f4:
      throw_null();
    }
    if ((pVVar2->FlashingVFXEnabled != false) &&
       (bVar1 = EnemyController__CheckCanPlayHitVfx(self,showHitVfx,a2), bVar1)) {
      if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
      }
      pVVar3 = VFXManager__GetData(showHitVfx,NULL);
      if (pVVar3 == NULL) goto LAB_07aee6f4;
      if (pVVar3->HasTintFill == false) {
        uStack_48 = *(undefined8 *)((long)&(pVVar3->CachedTintColor).value.g + 3);
        NStack_50 = *(Nullable_int *)&pVVar3->CachedTintColor;
        uStack_40 = *(undefined4 *)((long)&(pVVar3->CachedTintColor).value.a + 3);
        spriteRenderer = self->_EnemyRenderer;
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        uStack_68 = uStack_48;
        NStack_70 = NStack_50;
        uStack_60 = uStack_40;
        RenderingExtensions__SetTint(spriteRenderer,(Nullable_int)&NStack_70,NULL);
      }
      else {
        NStack_50.hasValue = false;
        NStack_50._1_3_ = 0;
        NStack_50.value = 0;
        Nullable_Int32Enum____ctor
                  ((Nullable_int)&NStack_50,showHitVfx,_MI_Nullable_HitVfxType___ctor__);
        EnemyController__SetTintFill(self,true,NStack_50,in_x3);
      }
      duration = 120.0;
      if (self->IsDead != false) {
        duration = 60.0;
      }
      pSVar4 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar4,self,(int)_MI_RestoreTint__,NULL);
      pVVar5 = TimerHelper__RegisterMillis
                         (duration,pSVar4,NULL,false,false,NULL,0
                          ,NULL);
      self->_blinkTimeout = pVVar5;
      goto LAB_07aee5c0;
    }
  }
  duration = 120.0;
  if (self->IsDead != false) {
    duration = 60.0;
  }
LAB_07aee5c0:
  pSVar4 = (System_Action *)object_new(Action_TypeInfo);
  Action___ctor(pSVar4,self,(int)_MI_DisableIsReceivingDamage__,NULL);
  pVVar5 = TimerHelper__RegisterMillis
                     (duration,pSVar4,NULL,false,false,NULL,0,
                      NULL);
  self->_receivingDamageTimeout = pVVar5;
  return;
}
//@@ 07af3a84 VampireSurvivors.Objects.Characters.EnemyController$$OnGetDamaged
void EnemyController__OnGetDamaged
               (EnemyController *self,int hitVfxType,bool hasKb,
               void *a3)
{
  EnemyController__PlayVFXFlash(self,hitVfxType,(void *)(ulong)hasKb);
  self->_receivingDamage = hasKb;
  return;
}
//@@ 07af3aa8 VampireSurvivors.Objects.Characters.EnemyController$$IsUnitDead
bool EnemyController__IsUnitDead(EnemyController *self,void *a1)
{
  return self->IsDead;
}
//@@ 07af3ab0 VampireSurvivors.Objects.Characters.EnemyController$$MaxHp
float EnemyController__MaxHp(EnemyController *self,void *a1)
{
  return self->_maxHp;
}
//@@ 07aeb558 VampireSurvivors.Objects.Characters.EnemyController$$SetMaxHp
void EnemyController__SetMaxHp
               (EnemyController *self,float value,
               bool healOnChange,void *a3)
{
  float fVar1;
  fVar1 = self->_maxHp;
  self->_maxHp = value;
  if ((0.0 < self->_hp) && (healOnChange)) {
    fVar1 = (self->_hp + value) - fVar1;
    if ((fVar1 <= value) && (value = fVar1, fVar1 <= 0.0)) {
      value = 1.0;
    }
    self->_hp = value;
  }
  return;
}
//@@ 07af3ab8 VampireSurvivors.Objects.Characters.EnemyController$$CurrentHealth
float EnemyController__CurrentHealth
                (EnemyController *self,void *a1)
{
  return self->_hp;
}
//@@ 07af3508 VampireSurvivors.Objects.Characters.EnemyController$$IsInstantKillDamage
bool EnemyController__IsInstantKillDamage
               (EnemyController *self,int weaponType,
               int damageType,void *a3)
{
  return weaponType == 0x19 || damageType == 8;
}
//@@ 07af3ac0 VampireSurvivors.Objects.Characters.EnemyController$$SetHealth
void EnemyController__SetHealth
               (EnemyController *self,float health,void *a2)
{
  float fVar1;
  fVar1 = self->_maxHp;
  self->_hp = health;
  if (fVar1 < health) {
    self->_hp = fVar1;
    health = fVar1;
  }
  if (0.0 < health) {
    return;
  }
  (*self->klass->vt_Die)(self,self->klass->mi_Die);
  return;
}
//@@ 07af3af4 VampireSurvivors.Objects.Characters.EnemyController$$Kill
void EnemyController__Kill(EnemyController *self,void *a1)
{
  float fVar1;
  fVar1 = self->_maxHp;
  self->_hp = 0.0;
  if ((fVar1 < 0.0) && (self->_hp = fVar1, 0.0 < fVar1)) {
    return;
  }
  (*self->klass->vt_Die)(self,self->klass->mi_Die);
  return;
}
//@@ 07af3b20 VampireSurvivors.Objects.Characters.EnemyController$$OnMusicBeat
void EnemyController__OnMusicBeat
               (EnemyController *self,void *a1)
{
  return;
}
//@@ 07af3b24 VampireSurvivors.Objects.Characters.EnemyController$$OnRecycleEnemy
void EnemyController__OnRecycleEnemy
               (EnemyController *self,void *a1)
{
  VampireSurvivors_UI_Player_EnemyHpBar **ppVVar1;
  GM_c *pVVar2;
  bool bVar3;
  CharacterController *pVVar4;
  UnityEngine_Sprite *self_00;
  BaseBody *pBVar5;
  SpriteAnimation *self_01;
  UnityEngine_GameObject *obj;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  void *a1_01;
  void *a2;
  void *a1_02;
  void *a2_00;
  Nullable_float NVar6;
  void *a1_03;
  void *a1_04;
  void *a1_05;
  void *a1_06;
  void *in_x2;
  void *pvVar7;
  EnemyData *pVVar8;
  Stage *pVVar9;
  GameManager *pVVar10;
  ColliderOverride *pVVar11;
  BaseBody_c *pBVar12;
  UnityEngine_SpriteRenderer *spriteRenderer;
  VampireSurvivors_UI_Player_EnemyHpBar *x;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  UnityEngine_Vector2 UVar17;
  Unity_Mathematics_float2 UVar18;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Rect UVar20;
  Nullable_float NStack_90;
  undefined8 *puStack_88;
  Nullable_float NStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  pVVar8 = self->_currentEnemyData;
  uStack_50 = 0;
  self->_currentHitTokens = self->_maxHitFlashTokens;
  uStack_68 = 0;
  uStack_70 = 0;
  plStack_58 = NULL;
  uStack_60 = 0;
  if (pVVar8 == NULL) goto LAB_07af4344;
  bVar3 = pVVar8->doWiggle;
  self->TeleportOnCullBlocked = false;
  self->ConditionalCanMove = true;
  self->_shouldWiggle = bVar3;
  self->_damageWeakness = 1.0;
  self->_maxWeaknessFromStatuses = 0.0;
  self->DamageBlockChance = 0.0;
  self->_lastWanderChangeTime = self->_WanderChangeTimerSecs;
  if (self->_selfDestructTimer != NULL) {
    Timer__Cancel(self->_selfDestructTimer,NULL);
    if (self->_AlertSpriteRenderer == NULL) goto LAB_07af4344;
    in_x2 = NULL;
    Renderer__set_forceRenderingOff
              ((UnityEngine_Renderer *)self->_AlertSpriteRenderer,true,NULL);
    spriteRenderer = self->_AlertSpriteRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
    pVVar8 = self->_currentEnemyData;
    self->_isSelfDestructionTriggered = false;
  }
  self->_canBeDamagedByBloodline = true;
  self->_receivingDamage = false;
  self->_damageKb = 1.0;
  self->_doMoonMeleeBleed = false;
  self->_moonErratic = false;
  self->IsAnimPausedInBase = false;
  if (pVVar8 == NULL) goto LAB_07af4344;
  fVar16 = pVVar8->maxHp;
  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
  }
  fVar13 = GameManager__get_EnemyHealthMultiplier(NULL);
  if ((self->_gameSessionData == NULL) ||
     (pVVar4 = self->_gameSessionData->ActiveCharacter,
     pVVar4 == NULL)) goto LAB_07af4344;
  fVar14 = (float)(*pVVar4->klass->vt_PCurse)(pVVar4,pVVar4->klass->mi_PCurse);
  if ((self->_gameManager == NULL) ||
     (pVVar9 = self->_gameManager->_stage, pVVar9 == NULL))
  goto LAB_07af4344;
  self->_maxHp = fVar16 * fVar13 * fVar14 * pVVar9->EnemyHealthMultiplier;
  pvVar7 = extraout_x1;
  if (self->_hpXLevel != false) {
    pVVar8 = self->_currentEnemyData;
    if (((pVVar8 == NULL) ||
        (self->_gameSessionData == NULL)) ||
       (pVVar4 = self->_gameSessionData->ActiveCharacter,
       pVVar4 == NULL)) goto LAB_07af4344;
    fVar13 = pVVar8->maxHp * (float)pVVar4->_level;
    fVar16 = (pVVar8->minHp).value;
    if (fVar16 <= fVar13) {
      fVar16 = fVar13;
    }
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar13 = GameManager__get_EnemyHealthMultiplier(NULL);
    if ((self->_gameManager == NULL) ||
       (pVVar9 = self->_gameManager->_stage, pVVar9 == NULL))
    goto LAB_07af4344;
    self->_maxHp = fVar16 * fVar13 * pVVar9->EnemyHealthMultiplier;
    pvVar7 = extraout_x1_00;
  }
  if ((self->_fixedDirection != false) || (self->_medusa != false)) {
    (self->_currentDirection).x = 0.0;
    (self->_currentDirection).y = 0.0;
  }
  EnemyController__ResetStatusEffectResistances(self,pvVar7);
  EnemyController__ApplyDefaultStatusEffectResistances(self,a1_00);
  EnemyController__ResetDamageTypeResistancesToDefaults(self,a1_01);
  self->IsDefanged = false;
  self->IsTimeStopped = false;
  self->_hp = self->_maxHp;
  self->_currentMaxPosStatusSpeedModifier = 0.0;
  self->_currentMaxNegStatusSpeedModifier = 0.0;
  self->IsFleeing = false;
  EnemyController__set_SpeedModifier(self,1.0,a2);
  pVVar2 = GM_TypeInfo;
  uVar15 = NEON_fmov(0x3f800000,4);
  self->_movementDisabledCount = 0;
  self->Slow = 1.0;
  self->AttackPowerModifier = 1.0;
  self->Speed = self->_defaultSpeed;
  self->ProjectileSpeedModifier = (float)(int)uVar15;
  self->AttackCooldownModifier = (float)(int)((ulong)uVar15 >> 0x20);
  self->_nullPendantCanModify = true;
  self->_nullPendantDamageModifierLevel = 0;
  pVVar10 = pVVar2->statics->Core;
  if (pVVar10 == NULL) goto LAB_07af4344;
  EnemyController__TryApplyNullPendantModifier(self,pVVar10->NullPendantLevel,in_x2);
  EnemyController__TryApplyEverblazeCometModifier(self,a1_02);
  pVVar2 = GM_TypeInfo;
  self->_maxHPModifier = 1.0;
  self->_persistentTintPriority = 0;
  self->_persistentTint = self->_saveTint;
  self->_taggedAtTimeOfDeath = false;
  pVVar10 = pVVar2->statics->Core;
  if (((pVVar10 == NULL) ||
      (pVVar4 = GameManager__get_Player(pVVar10,NULL),
      pVVar4 == NULL)) ||
     (pVVar4->_playerStats == NULL))
  goto LAB_07af4344;
  fVar16 = pVVar4->_playerStats->Defang;
  if (fVar16 != 0.0) {
    if (self->StatusEffectResistances == NULL)
    goto LAB_07af4344;
    fVar13 = Dictionary_Int32Enum__float___get_Item
                       (self->StatusEffectResistances,0xe,
                        _MI_Dictionary_StatusEffectType__float__get_Item__);
    if (fVar13 == 0.0) {
      if (self->_currentEnemyData == NULL)
      goto LAB_07af4344;
      if (0.0 < self->_currentEnemyData->speed) {
        pVVar10 = GM_TypeInfo->statics->Core;
        if (pVVar10 == NULL) goto LAB_07af4344;
        fVar13 = GameManager__GetChanceFromArray(pVVar10,NULL);
        if (fVar13 < fVar16) {
          EnemyController__DoDefang(self,-1.0,a2_00);
        }
      }
    }
  }
  ArcadeSprite__setOrigin((ArcadeSprite *)self,0.5,(Nullable_float)0x0,NULL);
  if ((self->_EnemyRenderer == NULL) ||
     (self_00 = SpriteRenderer__get_sprite(self->_EnemyRenderer,NULL),
     self_00 == NULL)) goto LAB_07af4344;
  UVar20 = Sprite__get_rect(self_00,NULL);
  fVar16 = UVar20.m_Height;
  fVar13 = UVar20.m_Width;
  if (self->_currentEnemyData == NULL) goto LAB_07af4344;
  if (self->_currentEnemyData->silos == NULL) {
    pBVar5 = self->body;
    NStack_90.hasValue = false;
    NStack_90._1_3_ = 0;
    NStack_90.value = 0.0;
    fVar16 = fVar13 * 0.4 * 0.5;
    Nullable_float____ctor((Nullable_float)&NStack_90,fVar16,_MI_Nullable_float___ctor__);
    uStack_78 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_78,fVar16,_MI_Nullable_float___ctor__);
    if (pBVar5 == NULL) goto LAB_07af4344;
    (*pBVar5->klass->vt_setCircle)
              (fVar13 * 0.4,pBVar5,NStack_90,uStack_78,0,pBVar5->klass->mi_setCircle);
    if (self->_cachedTransform == NULL) goto LAB_07af4344;
    pBVar5 = self->body;
    UVar19 = Transform__get_position(self->_cachedTransform,NULL);
    UVar17 = VectorUtils__ToVector2(UVar19,NULL);
    UVar18 = float2__op_Implicit(UVar17,NULL);
    if (pBVar5 == NULL) goto LAB_07af4344;
    (pBVar5->_position).x = UVar18.x;
    (pBVar5->_position).y = UVar18.y;
    if (self->_currentEnemyData == NULL)
    goto LAB_07af4344;
    pVVar11 = self->_currentEnemyData->colliderOverride;
    if (pVVar11 != NULL) {
      pBVar5 = self->body;
      NStack_90.hasValue = false;
      NStack_90._1_3_ = 0;
      NStack_90.value = 0.0;
      fVar13 = fVar13 * *(float *)(pVVar11 + 0x10);
      fVar16 = fVar13 * 0.5;
      Nullable_float____ctor((Nullable_float)&NStack_90,fVar16,_MI_Nullable_float___ctor__);
      uStack_78 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_78,fVar16,_MI_Nullable_float___ctor__);
      if (pBVar5 == NULL) goto LAB_07af4344;
      (*pBVar5->klass->vt_setCircle)
                (fVar13,pBVar5,NStack_90,uStack_78,0,pBVar5->klass->mi_setCircle);
      if ((self->_currentEnemyData == NULL) ||
         (pVVar11 = self->_currentEnemyData->colliderOverride,
         pVVar11 == NULL)) goto LAB_07af4344;
      fVar13 = *(float *)(pVVar11 + 0x14);
      pBVar5 = self->body;
      NStack_80.hasValue = false;
      NStack_80._1_3_ = 0;
      NStack_80.value = 0.0;
      Nullable_float____ctor
                ((Nullable_float)&NStack_80,fVar16 + *(float *)(pVVar11 + 0x18),
                 _MI_Nullable_float___ctor__);
      if (pBVar5 == NULL) goto LAB_07af4344;
      pBVar12 = pBVar5->klass;
      fVar16 = fVar16 + fVar13;
      NVar6 = NStack_80;
LAB_07af41a0:
      (*pBVar12->vt_setOffset)(fVar16,pBVar5,NVar6,pBVar12->mi_setOffset);
    }
  }
  else {
    pBVar5 = self->body;
    fVar14 = fVar16;
    if (fVar13 <= fVar16) {
      fVar14 = fVar13;
    }
    if (pBVar5 == NULL) goto LAB_07af4344;
    fVar14 = fVar14 * 0.4;
    (*pBVar5->klass->vt_setCircle)(fVar14,pBVar5,0,0,0,pBVar5->klass->mi_setCircle);
    pBVar5 = self->body;
    NStack_90.hasValue = false;
    NStack_90._1_3_ = 0;
    NStack_90.value = 0.0;
    Nullable_float____ctor
              ((Nullable_float)&NStack_90,fVar16 - (fVar14 + fVar14),_MI_Nullable_float___ctor__);
    if (pBVar5 == NULL) goto LAB_07af4344;
    (*pBVar5->klass->vt_setOffset)
              (fVar13 * 0.5 - fVar14,pBVar5,NStack_90,pBVar5->klass->mi_setOffset);
    if (self->_cachedTransform == NULL) goto LAB_07af4344;
    pBVar5 = self->body;
    UVar19 = Transform__get_position(self->_cachedTransform,NULL);
    UVar17 = VectorUtils__ToVector2(UVar19,NULL);
    UVar18 = float2__op_Implicit(UVar17,NULL);
    if (pBVar5 == NULL) goto LAB_07af4344;
    (pBVar5->_position).x = UVar18.x;
    (pBVar5->_position).y = UVar18.y;
    if (self->_currentEnemyData == NULL)
    goto LAB_07af4344;
    pVVar11 = self->_currentEnemyData->colliderOverride;
    if (pVVar11 != NULL) {
      pBVar5 = self->body;
      if (pBVar5 == NULL) goto LAB_07af4344;
      if (fVar13 <= fVar16) {
        fVar16 = fVar13;
      }
      (*pBVar5->klass->vt_setCircle)
                (fVar16 * *(float *)(pVVar11 + 0x10),pBVar5,0,0,0,pBVar5->klass->mi_setCircle);
      if ((self->_currentEnemyData == NULL) ||
         (pVVar11 = self->_currentEnemyData->colliderOverride,
         pVVar11 == NULL)) goto LAB_07af4344;
      fVar16 = *(float *)(pVVar11 + 0x14);
      pBVar5 = self->body;
      NStack_90.hasValue = false;
      NStack_90._1_3_ = 0;
      NStack_90.value = 0.0;
      Nullable_float____ctor
                ((Nullable_float)&NStack_90,*(float *)(pVVar11 + 0x18),_MI_Nullable_float___ctor__);
      if (pBVar5 == NULL) goto LAB_07af4344;
      pBVar12 = pBVar5->klass;
      NVar6 = NStack_90;
      goto LAB_07af41a0;
    }
  }
  NStack_90.hasValue = false;
  NStack_90._1_3_ = 0;
  NStack_90.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_90,1.0,_MI_Nullable_float___ctor__);
  ArcadeSprite__setOrigin((ArcadeSprite *)self,0.5,NStack_90,NULL);
  self_01 = self->_SpriteAnimation;
  if (self_01 != NULL) {
    pvVar7 = NULL;
    self_01->AnimationSpeedModifier = 1.0;
    BaseSpriteAnimation__SetAnimation
              ((BaseSpriteAnimation *)self_01,_STR__idle_,NULL);
    EnemyController__UpdateScale(self,a1_03);
    EnemyController__UpdateAlpha(self,a1_04);
    EnemyController__RestoreTint(self,a1_05);
    EnemyController__DisableIsReceivingDamage(self,a1_06);
    (*self->klass->vt_InitWiggle)(self,self->klass->mi_InitWiggle);
    self->currentDepthEnemy = -1;
    self->currentDepthAlert = -1;
    EnemyController__set_IsBoss(self,false,pvVar7);
    x = self->_enemyHpBar;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar3 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar3) {
      ppVVar1 = &self->_enemyHpBar;
      if (*ppVVar1 == NULL) goto LAB_07af4344;
      obj = Component__get_gameObject((UnityEngine_Component *)*ppVVar1,NULL);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      Object__Destroy((UnityEngine_Object *)obj,NULL);
      *ppVVar1 = NULL;
    }
    if (self->skills != NULL) {
      Dictionary_Int32Enum__object___GetEnumerator
                (self->skills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
      NStack_90.hasValue = false;
      NStack_90._1_3_ = 0;
      NStack_90.value = 0.0;
      puStack_88 = &uStack_70;
      while( true ) {
        bVar3 = Enumerator_Int32Enum__object___MoveNext
                          ((int)&uStack_70,_MI_Enumerator_EnemySkillType__Skill__MoveNext__);
        if (!bVar3) {
          Enumerator_Int32Enum__object___Dispose
                    ((int)&uStack_70,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
          return;
        }
        if (plStack_58 == NULL) break;
        (**(code **)(*plStack_58 + 0x178))(plStack_58,*(undefined8 *)(*plStack_58 + 0x180));
      }
      throw_null();
    }
  }
LAB_07af4344:
  throw_null();
}
//@@ 07af0ac4 VampireSurvivors.Objects.Characters.EnemyController$$UpdateFacingDirection
void EnemyController__UpdateFacingDirection
               (EnemyController *self,void *a1)
{
  undefined1 auVar1 [12];
  bool bVar2;
  UnityEngine_Transform *self_00;
  BaseBody *pBVar3;
  UnityEngine_SpriteRenderer *self_01;
  float fVar4;
  float fVar5;
  UnityEngine_Quaternion value;
  pBVar3 = self->body;
  if ((pBVar3 != NULL) && (self->_EnemyRenderer != NULL)) {
    fVar5 = (pBVar3->_velocity).x;
    fVar4 = (pBVar3->_velocity).y;
    bVar2 = SpriteRenderer__get_flipX(self->_EnemyRenderer,NULL);
    self_01 = self->_EnemyRenderer;
    if (self_01 != NULL) {
      fVar4 = (float)func_0x07bc5d20(fVar4,fVar5);
      fVar5 = 0.0;
      if (!bVar2) {
        fVar5 = 180.0;
      }
      self_00 = Component__get_transform((UnityEngine_Component *)self_01,NULL);
      auVar1._4_8_ = 0;
      auVar1._0_4_ = (fVar5 + fVar4 * 57.29578) * 0.017453292;
      value = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
      if (self_00 != NULL) {
        Transform__set_localRotation(self_00,value,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 07af46f0 VampireSurvivors.Objects.Characters.EnemyController$$InitWiggle
void EnemyController__InitWiggle(EnemyController *self,void *a1)
{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  UnityEngine_Transform *pUVar3;
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Sprite *sprite;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1_00;
  float fVar4;
  UnityEngine_Quaternion UVar5;
  Nullable_float NStack_18;
  NStack_18.hasValue = false;
  NStack_18._1_3_ = 0;
  NStack_18.value = 0.0;
  if (self->_EnemyRenderer != NULL) {
    pUVar3 = Component__get_transform((UnityEngine_Component *)self->_EnemyRenderer,NULL);
    self->_enemyRendererTransform = pUVar3;
    if (self->_currentEnemyData != NULL) {
      NStack_18 = self->_currentEnemyData->wiggleScale;
      if (((ulong)NStack_18 & 0xff) == 0) {
        self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
        if (self_00 == NULL) goto LAB_07af4884;
        sprite = SpriteRenderer__get_sprite(self_00,NULL);
        a1_00 = extraout_x1;
        if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
          a1_00 = extraout_x1_00;
        }
        fVar4 = EnemyController__GetWiggleScale(sprite,a1_00);
      }
      else {
        fVar4 = Nullable_float___get_Value
                          ((Nullable_float)&NStack_18,_MI_Nullable_float__get_Value__);
      }
      auVar1._4_8_ = 0;
      auVar1._0_4_ = fVar4 * 5.0 * 0.017453292;
      UVar5 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
      (self->_wiggleStartRot).x = UVar5.x;
      (self->_wiggleStartRot).y = UVar5.y;
      (self->_wiggleStartRot).z = UVar5.z;
      (self->_wiggleStartRot).w = UVar5.w;
      auVar2._4_8_ = 0;
      auVar2._0_4_ = fVar4 * -5.0 * 0.017453292;
      UVar5 = Quaternion__Internal_FromEulerRad((UnityEngine_Vector3)(auVar2 << 0x40),NULL);
      (self->_wiggleEndRot).x = UVar5.x;
      (self->_wiggleEndRot).y = UVar5.y;
      (self->_wiggleEndRot).z = UVar5.z;
      (self->_wiggleEndRot).w = UVar5.w;
      fVar4 = Random__Range(0.0,1.0,NULL);
      self->_wiggleProgress = fVar4;
      fVar4 = Random__Range(0.0,1.0,NULL);
      self->_wiggleInit = false;
      self->_wiggleForward = 0.5 <= fVar4;
      return;
    }
  }
LAB_07af4884:
  throw_null();
}
//@@ 07af4888 VampireSurvivors.Objects.Characters.EnemyController$$GetWiggleScale
float EnemyController__GetWiggleScale(UnityEngine_Sprite *sprite,void *a1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Rect UVar4;
  if (sprite != NULL) {
    UVar4 = Sprite__get_textureRect(sprite,NULL);
    fVar3 = UVar4.m_Width;
    if (UVar4.m_Width <= UVar4.m_Height) {
      fVar3 = UVar4.m_Height;
    }
    fVar1 = (fVar3 + -30.0) / 124.0;
    fVar3 = 1.0;
    if (fVar1 <= 1.0) {
      fVar3 = fVar1;
    }
    fVar2 = 0.0;
    if (0.0 <= fVar1) {
      fVar2 = fVar3;
    }
    fVar3 = 0.0;
    if (0.0 <= fVar2) {
      fVar3 = fVar2;
    }
    return fVar3 * -0.9 + 1.0;
  }
  throw_null();
}
//@@ 07af48f0 VampireSurvivors.Objects.Characters.EnemyController$$ProcessWiggle
void EnemyController__ProcessWiggle
               (EnemyController *self,void *a1)
{
  ulong uVar1;
  UnityEngine_Transform *pUVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Quaternion UVar6;
  uVar1 = (*self->klass->vt_get_PerformanceMode)(self,self->klass->mi_get_PerformanceMode);
  if ((((uVar1 & 1) != 0) || (self->_shouldWiggle == false)) || (self->IsStunned != false)) {
    return;
  }
  if (self->_wiggleInit != false) {
    pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
    UVar6 = Quaternion__Lerp(self->_wiggleStartRot,self->_wiggleEndRot,self->_wiggleProgress,
                             NULL);
    if (pUVar2 == NULL) goto LAB_07af4a5c;
    Transform__set_localRotation(pUVar2,UVar6,NULL);
    self->_wiggleInit = true;
  }
  fVar5 = self->_wiggleProgress;
  fVar3 = PauseSystem__get_DeltaTime(NULL);
  fVar4 = -fVar3;
  if (self->_wiggleForward != false) {
    fVar4 = fVar3;
  }
  fVar5 = fVar5 + fVar4 * 1.5;
  self->_wiggleProgress = fVar5;
  if (fVar5 <= 1.0) {
    if (fVar5 < 0.0) {
      fVar5 = -fVar5;
      goto LAB_07af49f0;
    }
  }
  else {
    fVar5 = 1.0 - (fVar5 + -1.0);
LAB_07af49f0:
    self->_wiggleProgress = fVar5;
    self->_wiggleForward = (bool)(self->_wiggleForward ^ 1);
  }
  pUVar2 = Component__get_transform((UnityEngine_Component *)self,NULL);
  UVar6 = Quaternion__Lerp(self->_wiggleStartRot,self->_wiggleEndRot,self->_wiggleProgress,
                           NULL);
  if (pUVar2 != NULL) {
    Transform__set_localRotation(pUVar2,UVar6,NULL);
    return;
  }
LAB_07af4a5c:
  throw_null();
}
//@@ 07aee2dc VampireSurvivors.Objects.Characters.EnemyController$$FireKilledSignal
void EnemyController__FireKilledSignal
               (EnemyController *self,void *a1)
{
  Zenject_SignalBus *self_00;
  EnemyController *pVStack_18;
  self_00 = self->_signalBus;
  pVStack_18 = self;
  if (self_00 != NULL) {
    SignalBus__Fire_GameplaySignals_RemoveEnemyFromStageSignal_
              (self_00,(int)pVStack_18,_MI_Fire_GameplaySignals_RemoveEnemyFromStageSignal___);
    return;
  }
  throw_null();
}
//@@ 07af4a60 VampireSurvivors.Objects.Characters.EnemyController$$OnSelfDestruct
void EnemyController__OnSelfDestruct
               (EnemyController *self,void *a1)
{
  if (self->IsDead != false) {
    return;
  }
  EnemyController__Explode(self,a1);
  (*self->klass->vt_Disappear)(self,self->klass->mi_Disappear);
  return;
}
//@@ 07af4a90 VampireSurvivors.Objects.Characters.EnemyController$$Explode
void EnemyController__Explode(EnemyController *self,void *a1)
{
  int iVar1;
  bool bVar2;
  UnityEngine_Sprite *self_00;
  GameManager *pVVar3;
  EnemyData *pVVar4;
  float fVar5;
  UnityEngine_Vector2 spawnPos;
  UnityEngine_Vector2 spawnPos_00;
  UnityEngine_Vector2 spawnPos_01;
  UnityEngine_Vector2 spawnPos_02;
  UnityEngine_Vector2 spawnPos_03;
  UnityEngine_Vector3 UVar6;
  UnityEngine_Rect UVar7;
  if (self->_AlertSpriteRenderer == NULL) goto LAB_07af4d58;
  Renderer__set_forceRenderingOff
            ((UnityEngine_Renderer *)self->_AlertSpriteRenderer,true,NULL);
  if (self->_alertTween != NULL) {
    TweenExtensions__Kill((DG_Tweening_Tween *)self->_alertTween,false,NULL);
    self->_alertTween = NULL;
  }
  if (self->_cachedTransform == NULL) goto LAB_07af4d58;
  UVar6 = Transform__get_position(self->_cachedTransform,NULL);
  spawnPos.x = UVar6.x;
  if ((self->_EnemyRenderer == NULL) ||
     (self_00 = SpriteRenderer__get_sprite(self->_EnemyRenderer,NULL),
     self_00 == NULL)) goto LAB_07af4d58;
  UVar7 = Sprite__get_rect(self_00,NULL);
  bVar2 = SiloManager__get_HasSiloChoice(NULL);
  if (!bVar2) {
    if (self->_cachedTransform != NULL) {
      pVVar3 = self->_gameManager;
      UVar6 = Transform__get_position(self->_cachedTransform,NULL);
      pVVar4 = self->_currentEnemyData;
      if ((pVVar4 != NULL) &&
         (pVVar3 != NULL)) {
        GameManager__MakeExplosion(pVVar3,UVar6._0_8_,pVVar4->moreX,pVVar4->moreY,NULL);
        goto LAB_07af4d24;
      }
    }
    goto LAB_07af4d58;
  }
  iVar1 = self->_explosionVFXType;
  fVar5 = UVar6.y + UVar7.m_Height * 0.5 * 0.01;
  if (iVar1 < 0x1395) {
    if (iVar1 == 5000) {
      pVVar4 = self->_currentEnemyData;
      if ((pVVar4 != NULL) &&
         (self->_gameManager != NULL)) {
        spawnPos_02.y = fVar5;
        spawnPos_02.x = spawnPos.x;
        GameManager__Make40KExplosion
                  (self->_gameManager,spawnPos_02,(float)pVVar4->moreX,(float)pVVar4->moreY,
                   self->_explosionSFXType,NULL);
        goto LAB_07af4d24;
      }
      goto LAB_07af4d58;
    }
    if (iVar1 != 0x138c) goto LAB_07af4cbc;
    pVVar4 = self->_currentEnemyData;
    if (pVVar4 == NULL) goto LAB_07af4d58;
    pVVar3 = self->_gameManager;
  }
  else {
    if (iVar1 == 0x1395) {
      pVVar4 = self->_currentEnemyData;
      if ((pVVar4 == NULL) ||
         (self->_gameManager == NULL)) goto LAB_07af4d58;
      spawnPos_00.y = fVar5;
      spawnPos_00.x = spawnPos.x;
      GameManager__Make40KDeathguardExplosionA
                (self->_gameManager,spawnPos_00,(float)pVVar4->moreX,(float)pVVar4->moreY,
                 self->_explosionSFXType,NULL);
      goto LAB_07af4d24;
    }
    if (iVar1 == 0x1396) {
      pVVar4 = self->_currentEnemyData;
      if ((pVVar4 != NULL) &&
         (self->_gameManager != NULL)) {
        spawnPos_01.y = fVar5;
        spawnPos_01.x = spawnPos.x;
        GameManager__Make40KDeathguardExplosionB
                  (self->_gameManager,spawnPos_01,(float)pVVar4->moreX,(float)pVVar4->moreY,
                   self->_explosionSFXType,NULL);
        goto LAB_07af4d24;
      }
      goto LAB_07af4d58;
    }
    if (iVar1 == 0x1397) {
      pVVar4 = self->_currentEnemyData;
      if ((pVVar4 != NULL) &&
         (self->_gameManager != NULL)) {
        spawnPos.y = fVar5;
        GameManager__Make40KDeathguardExplosionC
                  (self->_gameManager,spawnPos,(float)pVVar4->moreX,(float)pVVar4->moreY,
                   self->_explosionSFXType,NULL);
        goto LAB_07af4d24;
      }
      goto LAB_07af4d58;
    }
LAB_07af4cbc:
    if (cRam000000000864742d == '\0') {
      cRam000000000864742d = '\x01';
    }
    pVVar3 = self->_gameManager;
    pVVar4 = self->_currentEnemyData;
    if (pVVar4 == NULL) goto LAB_07af4d58;
  }
  if (pVVar3 != NULL) {
    spawnPos_03.y = fVar5;
    spawnPos_03.x = spawnPos.x;
    GameManager__Make40KEnemyExplosion
              (pVVar3,spawnPos_03,(float)pVVar4->moreX,(float)pVVar4->moreY,self->_explosionSFXType,
               NULL);
LAB_07af4d24:
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__StopSound(0x1db8,NULL);
    return;
  }
LAB_07af4d58:
  throw_null();
}
//@@ 07af4648 VampireSurvivors.Objects.Characters.EnemyController$$UpdateScale
void EnemyController__UpdateScale
               (EnemyController *self,void *a1)
{
  long lVar1;
  UnityEngine_Transform *self_00;
  float fVar2;
  UnityEngine_Vector3 value;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  self_00 = self->_cachedTransform;
  if (cRam000000000862eddc == '\0') {
    auVar3 = init_metadata(&Vector3_TypeInfo);
    cRam000000000862eddc = '\x01';
  }
  if (self_00 != NULL) {
    fVar2 = self->_scaleMul;
    lVar1 = *(long *)(_Vector3_TypeInfo + 0xb8);
    value.z = *(float *)(lVar1 + 0x14) * fVar2;
    value.x = fVar2 * *(float *)(lVar1 + 0xc);
    value.y = fVar2 * *(float *)(lVar1 + 0x10);
    Transform__set_localScale(self_00,value,NULL);
    return;
  }
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 07af46bc VampireSurvivors.Objects.Characters.EnemyController$$UpdateAlpha
void EnemyController__UpdateAlpha
               (EnemyController *self,void *a1)
{
  UnityEngine_Color UVar1;
  UnityEngine_Color value;
  if (self->_EnemyRenderer != NULL) {
    UVar1 = SpriteRenderer__get_color(self->_EnemyRenderer,NULL);
    value.b = UVar1.b;
    if (self->_EnemyRenderer != NULL) {
      value.a = self->_alpha;
      value.r = (float)(int)UVar1._0_8_;
      value.g = (float)(int)((ulong)UVar1._0_8_ >> 0x20);
      SpriteRenderer__set_color(self->_EnemyRenderer,value,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07af1774 VampireSurvivors.Objects.Characters.EnemyController$$ChooseNewErraticDirection
void EnemyController__ChooseNewErraticDirection
               (EnemyController *self,void *a1)
{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int maxExclusive;
  float fVar4;
  ulong uVar5;
  undefined8 uVar6;
  UnityEngine_Vector2 UVar7;
  float in_s1;
  float fVar8;
  float fVar9;
  float in_s2;
  float fVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3 UVar14;
  fVar4 = (float)(*self->klass->vt_GetErraticTarget)(self,self->klass->mi_GetErraticTarget);
  if (self->_cachedTransform != NULL) {
    UVar14 = Transform__get_position(self->_cachedTransform,NULL);
    if (cRam000000000862f4d2 == '\0') {
      cRam000000000862f4d2 = '\x01';
    }
    fVar4 = fVar4 - UVar14.x;
    in_s1 = in_s1 - UVar14.y;
    in_s2 = in_s2 - UVar14.z;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar8 = SQRT(in_s2 * in_s2 + fVar4 * fVar4 + in_s1 * in_s1);
    if (fVar8 <= 1e-05) {
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      uVar5 = **(ulong **)(_Vector3_TypeInfo + 0xb8);
      in_s2 = *(float *)(*(ulong **)(_Vector3_TypeInfo + 0xb8) + 1);
    }
    else {
      in_s2 = in_s2 / fVar8;
      uVar5 = CONCAT44(in_s1 / fVar8,fVar4 / fVar8);
    }
    uVar11 = CONCAT44(-(float)(uVar5 >> 0x20),-(float)uVar5);
    bVar2 = self->IsFleeing == false;
    if (!bVar2) {
      in_s2 = -in_s2;
    }
    uVar11 = uVar11 ^ (uVar11 ^ uVar5) &
                      CONCAT44(-(uint)((int)((uint)bVar2 << 0x1f) < 0),
                               -(uint)((int)((uint)bVar2 << 0x1f) < 0));
    if (cRam000000000862ed11 == '\0') {
      cRam000000000862ed11 = '\x01';
    }
    fVar10 = (float)(uVar11 >> 0x20);
    uVar6 = *(undefined8 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x4c);
    fVar9 = *(float *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0x48);
    fVar4 = (float)uVar11;
    fVar13 = (float)((ulong)uVar6 >> 0x20);
    fVar8 = (float)uVar6;
    uVar6 = NEON_rev64(CONCAT44(fVar10 * fVar13,in_s2 * fVar9),4);
    if (cRam000000000862f4d2 == '\0') {
      cRam000000000862f4d2 = '\x01';
    }
    fVar12 = (float)uVar6 - in_s2 * fVar8;
    fVar13 = (float)((ulong)uVar6 >> 0x20) - fVar4 * fVar13;
    fVar8 = fVar4 * fVar8 - fVar9 * fVar10;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    fVar8 = SQRT(fVar8 * fVar8 + fVar12 * fVar12 + fVar13 * fVar13);
    if (fVar8 <= 1e-05) {
      if (cRam000000000862ed10 == '\0') {
        cRam000000000862ed10 = '\x01';
      }
      uVar6 = **(undefined8 **)(_Vector3_TypeInfo + 0xb8);
    }
    else {
      uVar6 = CONCAT44(fVar13 / fVar8,fVar12 / fVar8);
    }
    iVar3 = -2;
    if (self->_lastErraticOffsetDirection < 0) {
      iVar3 = -1;
    }
    maxExclusive = 1;
    if (self->_lastErraticOffsetDirection < 1) {
      maxExclusive = 2;
    }
    iVar3 = Random__Range(iVar3,maxExclusive,NULL);
    uVar1 = iVar3 >> 0x1f | 1;
    self->_lastErraticOffsetDirection = uVar1;
    if (self->_currentEnemyData != NULL) {
      fVar9 = self->_currentEnemyData->erraticOffsetSpeedMultiplier;
      fVar8 = Random__Range(0.0,1.0,NULL);
      fVar8 = fVar9 * (float)(int)uVar1 * fVar8;
      UVar7.x = fVar4 + (float)uVar6 * fVar8;
      UVar7.y = fVar10 + (float)((ulong)uVar6 >> 0x20) * fVar8;
      self->_currentDirection = UVar7;
      return;
    }
  }
  throw_null();
}
//@@ 07af1a2c VampireSurvivors.Objects.Characters.EnemyController$$RefreshErraticTimer
void EnemyController__RefreshErraticTimer
               (EnemyController *self,void *a1)
{
  EnemyData *pVVar1;
  float fVar2;
  pVVar1 = self->_currentEnemyData;
  if (pVVar1 != NULL) {
    fVar2 = Random__Range(pVVar1->erraticChangeTimeMin,pVVar1->erraticChangeTimeMax,NULL);
    self->_erraticRandomChangeTime = fVar2;
    return;
  }
  throw_null();
}
//@@ 07af4d5c VampireSurvivors.Objects.Characters.EnemyController$$GetErraticTarget
UnityEngine_Vector3
EnemyController__GetErraticTarget
          (EnemyController *self,void *a1)
{
  UnityEngine_Vector3 UVar1;
  if (self->_targetTransform != NULL) {
    UVar1 = Transform__get_position(self->_targetTransform,NULL);
    return UVar1;
  }
  throw_null();
}
//@@ 07af4d74 VampireSurvivors.Objects.Characters.EnemyController$$DealDamage
void EnemyController__DealDamage
               (EnemyController *self,float damage,void *a2)
{
  float fVar1;
  if ((self->IsDead == false) && (fVar1 = self->_hp - damage, self->_hp = fVar1, fVar1 <= 0.0)) {
    (*self->klass->vt_Die)(self,self->klass->mi_Die);
    return;
  }
  return;
}
//@@ 07aefd44 VampireSurvivors.Objects.Characters.EnemyController$$InitLayer
void EnemyController__InitLayer(EnemyController *self,void *a1)
{
  undefined8 *puVar1;
  int layer;
  UnityEngine_Transform *parent;
  puVar1 = (undefined8 *)&STR__Enemies_;
  if (self->_passThroughWalls != false) {
    puVar1 = (undefined8 *)&STR__EnemiesPassThrough_;
  }
  layer = LayerMask__NameToLayer((System_String *)*puVar1,NULL);
  parent = Component__get_transform((UnityEngine_Component *)self,NULL);
  LayerHelper__SetLayerRecursively(parent,layer,NULL);
  return;
}
//@@ 07aefdd0 VampireSurvivors.Objects.Characters.EnemyController$$InitSkills
void EnemyController__InitSkills(EnemyController *self,void *a1)
{
  bool bVar1;
  List_int *pLVar2;
  Skills_SynapseEmitSkill *self_00;
  Skills_SynapseDependentSkill *self_01;
  Skills_PounceSkill *self_02;
  Skills_UnleashedWarpFurySkill *self_03;
  Skills_TollOfDoomEmitSkill *self_04;
  Skills_TollOfDoomReceiveSkill *self_05;
  Skills_DieAfterPlayerOverlapSkill *self_06;
  Skills_WaaaghSkill *self_07;
  Skills_SelfHealingSkill *self_08;
  Skills_ChargeSkill *self_09;
  Skills_HpXCurrentLevelSkill *self_10;
  Skills_NurglesGiftSkill *self_11;
  Skills_ContagionSkill *self_12;
  Skills_RoarSkill *self_13;
  Skills_GetBouncinSkill *self_14;
  Skills_BouncinSkill *self_15;
  void *a1_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar3;
  float fVar4;
  self->_selfDestruct = false;
  self->_hpXLevel = false;
  self->_fixedDirection = false;
  self->_wandering = false;
  self->_erratic = false;
  self->_medusa = false;
  if (self->_currentEnemyData != NULL) {
    pLVar2 = self->_currentEnemyData->skills;
    if (pLVar2 == NULL) {
      return;
    }
    bVar1 = List_Int32Enum___Contains
                      ((System_Collections_Generic_List_T_ *)pLVar2,0,
                       _MI_List_EnemySkillType__Contains__);
    if (bVar1) {
      self->_hpXLevel = true;
    }
    if ((self->_currentEnemyData != NULL) &&
       (pLVar2 = self->_currentEnemyData->skills, pLVar2 != NULL)) {
      bVar1 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pLVar2,1,
                         _MI_List_EnemySkillType__Contains__);
      if (bVar1) {
        self->_fixedDirection = true;
      }
      if ((self->_currentEnemyData != NULL) &&
         (pLVar2 = self->_currentEnemyData->skills, pLVar2 != NULL)) {
        bVar1 = List_Int32Enum___Contains
                          ((System_Collections_Generic_List_T_ *)pLVar2,0x10,
                           _MI_List_EnemySkillType__Contains__);
        if (bVar1) {
          self->_wandering = true;
          self->_lastWanderChangeTime = self->_WanderChangeTimerSecs;
        }
        if ((self->_currentEnemyData != NULL) &&
           (pLVar2 = self->_currentEnemyData->skills, pLVar2 != NULL)) {
          bVar1 = List_Int32Enum___Contains
                            ((System_Collections_Generic_List_T_ *)pLVar2,0x12,
                             _MI_List_EnemySkillType__Contains__);
          if (bVar1) {
            self->_erratic = true;
            EnemyController__RefreshErraticTimer(self,a1_00);
            self->_lastErraticChangeTime = self->_erraticRandomChangeTime;
          }
          if ((self->_currentEnemyData != NULL) &&
             (pLVar2 = self->_currentEnemyData->skills, pLVar2 != NULL)) {
            bVar1 = List_Int32Enum___Contains
                              ((System_Collections_Generic_List_T_ *)pLVar2,3,
                               _MI_List_EnemySkillType__Contains__);
            if (bVar1) {
              self->_medusa = true;
              fVar4 = Random__get_value(NULL);
              self->_medusaElapsed = fVar4 + fVar4;
            }
            if ((self->_currentEnemyData != NULL) &&
               (pLVar2 = self->_currentEnemyData->skills, pLVar2 != NULL)) {
              bVar1 = List_Int32Enum___Contains
                                ((System_Collections_Generic_List_T_ *)pLVar2,2,
                                 _MI_List_EnemySkillType__Contains__);
              if (bVar1) {
                self->_selfDestruct = true;
                (*self->klass->vt_SetupSelfDestruct)(self,self->klass->mi_SetupSelfDestruct);
              }
              if (self->skills != NULL) {
                Dictionary_Int32Enum__object___Clear
                          (self->skills,_MI_Dictionary_EnemySkillType__Skill__Clear__);
                if ((self->_currentEnemyData != NULL) &&
                   (pLVar2 = self->_currentEnemyData->skills, pLVar2 != NULL)) {
                  bVar1 = List_Int32Enum___Contains
                                    ((System_Collections_Generic_List_T_ *)pLVar2,4,
                                     _MI_List_EnemySkillType__Contains__);
                  if (bVar1) {
                    pSVar3 = self->skills;
                    self_00 = (Skills_SynapseEmitSkill *)
                              object_new(SynapseEmitSkill_TypeInfo);
                    SynapseEmitSkill___ctor(self_00,self,NULL);
                    if (pSVar3 == NULL)
                    goto LAB_07af068c;
                    Dictionary_Int32Enum__object___Add
                              (pSVar3,4,self_00,_MI_Dictionary_EnemySkillType__Skill__Add__);
                  }
                  if ((self->_currentEnemyData != NULL) &&
                     (pLVar2 = self->_currentEnemyData->skills, pLVar2 != NULL)) {
                    bVar1 = List_Int32Enum___Contains
                                      ((System_Collections_Generic_List_T_ *)pLVar2,5,
                                       _MI_List_EnemySkillType__Contains__);
                    if (bVar1) {
                      pSVar3 = self->skills;
                      self_01 = (Skills_SynapseDependentSkill *)
                                object_new(SynapseDependentSkill_TypeInfo);
                      SynapseDependentSkill___ctor(self_01,self,NULL);
                      if (pSVar3 == NULL)
                      goto LAB_07af068c;
                      Dictionary_Int32Enum__object___Add
                                (pSVar3,5,self_01,_MI_Dictionary_EnemySkillType__Skill__Add__);
                    }
                    if ((self->_currentEnemyData != NULL)
                       && (pLVar2 = self->_currentEnemyData->skills, pLVar2 != NULL)) {
                      bVar1 = List_Int32Enum___Contains
                                        ((System_Collections_Generic_List_T_ *)pLVar2,6,
                                         _MI_List_EnemySkillType__Contains__);
                      if (bVar1) {
                        pSVar3 = self->skills;
                        self_02 = (Skills_PounceSkill *)
                                  object_new(PounceSkill_TypeInfo);
                        PounceSkill___ctor(self_02,self,NULL);
                        if (pSVar3 == NULL)
                        goto LAB_07af068c;
                        Dictionary_Int32Enum__object___Add
                                  (pSVar3,6,self_02,_MI_Dictionary_EnemySkillType__Skill__Add__);
                      }
                      if ((self->_currentEnemyData != NULL
                          ) && (pLVar2 = self->_currentEnemyData->skills, pLVar2 != NULL)
                         ) {
                        bVar1 = List_Int32Enum___Contains
                                          ((System_Collections_Generic_List_T_ *)pLVar2,7,
                                           _MI_List_EnemySkillType__Contains__);
                        if (bVar1) {
                          pSVar3 = self->skills;
                          self_03 = (Skills_UnleashedWarpFurySkill *)
                                    object_new(UnleashedWarpFurySkill_TypeInfo);
                          UnleashedWarpFurySkill___ctor(self_03,self,NULL);
                          if (pSVar3 == NULL)
                          goto LAB_07af068c;
                          Dictionary_Int32Enum__object___Add
                                    (pSVar3,7,self_03,_MI_Dictionary_EnemySkillType__Skill__Add__);
                        }
                        if ((self->_currentEnemyData !=
                             NULL) &&
                           (pLVar2 = self->_currentEnemyData->skills, pLVar2 != NULL)) {
                          bVar1 = List_Int32Enum___Contains
                                            ((System_Collections_Generic_List_T_ *)pLVar2,9,
                                             _MI_List_EnemySkillType__Contains__);
                          if (bVar1) {
                            pSVar3 = self->skills;
                            self_04 = (Skills_TollOfDoomEmitSkill *)
                                      object_new(TollOfDoomEmitSkill_TypeInfo);
                            TollOfDoomEmitSkill___ctor(self_04,self,NULL);
                            if (pSVar3 == NULL
                               ) goto LAB_07af068c;
                            Dictionary_Int32Enum__object___Add
                                      (pSVar3,9,self_04,_MI_Dictionary_EnemySkillType__Skill__Add__)
                            ;
                          }
                          if ((self->_currentEnemyData !=
                               NULL) &&
                             (pLVar2 = self->_currentEnemyData->skills, pLVar2 != NULL))
                          {
                            bVar1 = List_Int32Enum___Contains
                                              ((System_Collections_Generic_List_T_ *)pLVar2,10,
                                               _MI_List_EnemySkillType__Contains__);
                            if (bVar1) {
                              pSVar3 = self->skills;
                              self_05 = (Skills_TollOfDoomReceiveSkill *)
                                        object_new(TollOfDoomReceiveSkill_TypeInfo);
                              TollOfDoomReceiveSkill___ctor(self_05,self,NULL);
                              if (pSVar3 == (System_Collections_Generic_Dictionary_TKey__TValue_ *)
                                            0x0) goto LAB_07af068c;
                              Dictionary_Int32Enum__object___Add
                                        (pSVar3,10,self_05,
                                         _MI_Dictionary_EnemySkillType__Skill__Add__);
                            }
                            if ((self->_currentEnemyData !=
                                 NULL) &&
                               (pLVar2 = self->_currentEnemyData->skills, pLVar2 != NULL)
                               ) {
                              bVar1 = List_Int32Enum___Contains
                                                ((System_Collections_Generic_List_T_ *)pLVar2,0xd,
                                                 _MI_List_EnemySkillType__Contains__);
                              if (bVar1) {
                                pSVar3 = self->skills;
                                self_06 = (Skills_DieAfterPlayerOverlapSkill *)
                                          object_new(DieAfterPlayerOverlapSkill_TypeInfo);
                                DieAfterPlayerOverlapSkill___ctor(self_06,self,NULL);
                                if (pSVar3 == (System_Collections_Generic_Dictionary_TKey__TValue_ *
                                              )0x0) goto LAB_07af068c;
                                Dictionary_Int32Enum__object___Add
                                          (pSVar3,0xd,self_06,
                                           _MI_Dictionary_EnemySkillType__Skill__Add__);
                              }
                              if ((self->_currentEnemyData !=
                                   NULL) &&
                                 (pLVar2 = self->_currentEnemyData->skills,
                                 pLVar2 != NULL)) {
                                bVar1 = List_Int32Enum___Contains
                                                  ((System_Collections_Generic_List_T_ *)pLVar2,0xf,
                                                   _MI_List_EnemySkillType__Contains__);
                                if (bVar1) {
                                  pSVar3 = self->skills;
                                  self_07 = (Skills_WaaaghSkill *)
                                            object_new(WaaaghSkill_TypeInfo);
                                  WaaaghSkill___ctor(self_07,self,NULL);
                                  if (pSVar3 == (System_Collections_Generic_Dictionary_TKey__TValue_
                                                 *)0x0) goto LAB_07af068c;
                                  Dictionary_Int32Enum__object___Add
                                            (pSVar3,0xf,self_07,
                                             _MI_Dictionary_EnemySkillType__Skill__Add__);
                                }
                                if ((self->_currentEnemyData !=
                                     NULL) &&
                                   (pLVar2 = self->_currentEnemyData->skills,
                                   pLVar2 != NULL)) {
                                  bVar1 = List_Int32Enum___Contains
                                                    ((System_Collections_Generic_List_T_ *)pLVar2,
                                                     0x11,_MI_List_EnemySkillType__Contains__);
                                  if (bVar1) {
                                    pSVar3 = self->skills;
                                    self_08 = (Skills_SelfHealingSkill *)
                                              object_new(SelfHealingSkill_TypeInfo);
                                    SelfHealingSkill___ctor(self_08,self,NULL);
                                    if (pSVar3 == (
                                                  System_Collections_Generic_Dictionary_TKey__TValue_
                                                  *)0x0) goto LAB_07af068c;
                                    Dictionary_Int32Enum__object___Add
                                              (pSVar3,0x11,self_08,
                                               _MI_Dictionary_EnemySkillType__Skill__Add__);
                                  }
                                  if ((self->_currentEnemyData !=
                                       NULL) &&
                                     (pLVar2 = self->_currentEnemyData->skills,
                                     pLVar2 != NULL)) {
                                    bVar1 = List_Int32Enum___Contains
                                                      ((System_Collections_Generic_List_T_ *)pLVar2,
                                                       0x13,_MI_List_EnemySkillType__Contains__);
                                    if (bVar1) {
                                      pSVar3 = self->skills;
                                      self_09 = (Skills_ChargeSkill *)
                                                object_new(ChargeSkill_TypeInfo);
                                      ChargeSkill___ctor(self_09,self,NULL);
                                      if (pSVar3 == (
                                                  System_Collections_Generic_Dictionary_TKey__TValue_
                                                  *)0x0) goto LAB_07af068c;
                                      Dictionary_Int32Enum__object___Add
                                                (pSVar3,0x13,self_09,
                                                 _MI_Dictionary_EnemySkillType__Skill__Add__);
                                    }
                                    if ((self->_currentEnemyData !=
                                         NULL) &&
                                       (pLVar2 = self->_currentEnemyData->skills,
                                       pLVar2 != NULL)) {
                                      bVar1 = List_Int32Enum___Contains
                                                        ((System_Collections_Generic_List_T_ *)
                                                         pLVar2,0x14,
                                                         _MI_List_EnemySkillType__Contains__);
                                      if (bVar1) {
                                        pSVar3 = self->skills;
                                        self_10 = (Skills_HpXCurrentLevelSkill *)
                                                  object_new(HpXCurrentLevelSkill_TypeInfo);
                                        HpXCurrentLevelSkill___ctor(self_10,self,NULL);
                                        if (pSVar3 == (
                                                  System_Collections_Generic_Dictionary_TKey__TValue_
                                                  *)0x0) goto LAB_07af068c;
                                        Dictionary_Int32Enum__object___Add
                                                  (pSVar3,0x14,self_10,
                                                   _MI_Dictionary_EnemySkillType__Skill__Add__);
                                      }
                                      if ((self->_currentEnemyData !=
                                           NULL) &&
                                         (pLVar2 = self->_currentEnemyData->skills,
                                         pLVar2 != NULL)) {
                                        bVar1 = List_Int32Enum___Contains
                                                          ((System_Collections_Generic_List_T_ *)
                                                           pLVar2,0x15,
                                                           _MI_List_EnemySkillType__Contains__);
                                        if (bVar1) {
                                          pSVar3 = self->skills;
                                          self_11 = (Skills_NurglesGiftSkill *)
                                                    object_new(NurglesGiftSkill_TypeInfo);
                                          NurglesGiftSkill___ctor(self_11,self,NULL);
                                          if (pSVar3 == (
                                                  System_Collections_Generic_Dictionary_TKey__TValue_
                                                  *)0x0) goto LAB_07af068c;
                                          Dictionary_Int32Enum__object___Add
                                                    (pSVar3,0x15,self_11,
                                                     _MI_Dictionary_EnemySkillType__Skill__Add__);
                                        }
                                        if ((self->_currentEnemyData !=
                                             NULL) &&
                                           (pLVar2 = self->_currentEnemyData->skills,
                                           pLVar2 != NULL)) {
                                          bVar1 = List_Int32Enum___Contains
                                                            ((System_Collections_Generic_List_T_ *)
                                                             pLVar2,0x16,
                                                             _MI_List_EnemySkillType__Contains__);
                                          if (bVar1) {
                                            pSVar3 = self->skills;
                                            self_12 = (Skills_ContagionSkill *)
                                                      object_new(ContagionSkill_TypeInfo);
                                            ContagionSkill___ctor(self_12,self,NULL);
                                            if (pSVar3 == (
                                                  System_Collections_Generic_Dictionary_TKey__TValue_
                                                  *)0x0) goto LAB_07af068c;
                                            Dictionary_Int32Enum__object___Add
                                                      (pSVar3,0x16,self_12,
                                                       _MI_Dictionary_EnemySkillType__Skill__Add__);
                                          }
                                          if ((self->_currentEnemyData !=
                                               NULL) &&
                                             (pLVar2 = self->_currentEnemyData->skills,
                                             pLVar2 != NULL)) {
                                            bVar1 = List_Int32Enum___Contains
                                                              ((System_Collections_Generic_List_T_ *
                                                               )pLVar2,0x17,
                                                               _MI_List_EnemySkillType__Contains__);
                                            if (bVar1) {
                                              pSVar3 = self->skills;
                                              self_13 = (Skills_RoarSkill *)
                                                        object_new(RoarSkill_TypeInfo);
                                              RoarSkill___ctor(self_13,self,NULL);
                                              if (pSVar3 == (
                                                  System_Collections_Generic_Dictionary_TKey__TValue_
                                                  *)0x0) goto LAB_07af068c;
                                              Dictionary_Int32Enum__object___Add
                                                        (pSVar3,0x17,self_13,
                                                         _MI_Dictionary_EnemySkillType__Skill__Add__
                                                        );
                                            }
                                            if ((self->_currentEnemyData !=
                                                 NULL) &&
                                               (pLVar2 = self->_currentEnemyData->skills,
                                               pLVar2 != NULL)) {
                                              bVar1 = List_Int32Enum___Contains
                                                                ((System_Collections_Generic_List_T_
                                                                  *)pLVar2,0x18,
                                                                 _MI_List_EnemySkillType__Contains__
                                                                );
                                              if (bVar1) {
                                                pSVar3 = self->skills;
                                                self_14 = (Skills_GetBouncinSkill *)
                                                          object_new(GetBouncinSkill_TypeInfo);
                                                GetBouncinSkill___ctor(self_14,self,NULL);
                                                if (pSVar3 == (
                                                  System_Collections_Generic_Dictionary_TKey__TValue_
                                                  *)0x0) goto LAB_07af068c;
                                                Dictionary_Int32Enum__object___Add
                                                          (pSVar3,0x18,self_14,
                                                  _MI_Dictionary_EnemySkillType__Skill__Add__);
                                              }
                                              if ((self->_currentEnemyData !=
                                                   NULL)
                                                 && (pLVar2 = self->_currentEnemyData->skills,
                                                    pLVar2 != NULL)) {
                                                bVar1 = List_Int32Enum___Contains
                                                                  ((
                                                  System_Collections_Generic_List_T_ *)pLVar2,0x19,
                                                  _MI_List_EnemySkillType__Contains__);
                                                if (!bVar1) {
                                                  return;
                                                }
                                                pSVar3 = self->skills;
                                                self_15 = (Skills_BouncinSkill *)
                                                          object_new(BouncinSkill_TypeInfo);
                                                BouncinSkill___ctor(self_15,self,NULL);
                                                if (pSVar3 != (
                                                  System_Collections_Generic_Dictionary_TKey__TValue_
                                                  *)0x0) {
                                                  Dictionary_Int32Enum__object___Add
                                                            (pSVar3,0x19,self_15,
                                                  _MI_Dictionary_EnemySkillType__Skill__Add__);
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
LAB_07af068c:
  throw_null();
}
//@@ 07aeb198 VampireSurvivors.Objects.Characters.EnemyController$$SetStageEventId
void EnemyController__SetStageEventId
               (EnemyController *self,int value,void *a2)
{
  StageEventManager *pVVar1;
  GameManager *pVVar2;
  Stage *pVVar3;
  if (self->_stageEventId == -1) {
    if (value == -1) {
      return;
    }
    self->_stageEventId = value;
    pVVar2 = GM_TypeInfo->statics->Core;
    if (((pVVar2 != NULL) &&
        (pVVar3 = pVVar2->_stage, pVVar3 != NULL)) &&
       (pVVar1 = pVVar3->_stageEventManager,
       pVVar1 != NULL)) {
      StageEventManager__IncrementEventSpawnedEnemyCount(pVVar1,NULL);
      return;
    }
  }
  else {
    if (value != -1) {
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogError(_STR__StageEventId_changed_on_Enemy_with_exis,NULL);
      return;
    }
    self->_stageEventId = -1;
    pVVar2 = GM_TypeInfo->statics->Core;
    if (((pVVar2 != NULL) &&
        (pVVar3 = pVVar2->_stage, pVVar3 != NULL)) &&
       (pVVar1 = pVVar3->_stageEventManager,
       pVVar1 != NULL)) {
      StageEventManager__DecrementEventSpawnedEnemyCount(pVVar1,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 07af4da4 VampireSurvivors.Objects.Characters.EnemyController$$SetupSelfDestruct
void EnemyController__SetupSelfDestruct
               (EnemyController *self,void *a1)
{
  int iVar1;
  UnityEngine_Sprite *value;
  UnityEngine_Material *pUVar2;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *self_00;
  float fVar3;
  UnityEngine_Color value_00;
  if ((bRam00000000086518b9 & 1) == 0) {
    bRam00000000086518b9 = 1;
    a1 = extraout_x1;
  }
  self_00 = self->_AlertSpriteRenderer;
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  value = SpriteManager__GetSprite
                    (_STR__VFX_ExplosionRadius_B_1_,_STR__40K_Enemies_VFX_,true,NULL);
  if (self_00 != NULL) {
    SpriteRenderer__set_sprite(self_00,value,NULL);
    if (self->_AlertSpriteRenderer != NULL) {
      Renderer__set_forceRenderingOff
                ((UnityEngine_Renderer *)self->_AlertSpriteRenderer,true,NULL);
      if (self->_AlertSpriteRenderer != NULL) {
        pUVar2 = Renderer__get_material
                           ((UnityEngine_Renderer *)self->_AlertSpriteRenderer,NULL);
        if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
        }
        if (pUVar2 != NULL) {
          Material__SetInt(pUVar2,EnemyController_TypeInfo->statics->ApplyTintFill,1,NULL);
          if ((self->_AlertSpriteRenderer != NULL) &&
             (pUVar2 = Renderer__get_material
                                 ((UnityEngine_Renderer *)self->_AlertSpriteRenderer,NULL),
             pUVar2 != NULL)) {
            value_00.b = 0.0;
            value_00.a = 1.0;
            value_00.r = 1.0;
            value_00.g = 0.0;
            Material__SetColor(pUVar2,EnemyController_TypeInfo->statics->TintFillColor,value_00,
                               NULL);
            iVar1 = *(int *)&GameManager_TypeInfo->field_0xe4;
            self->_alertScaleTarget = 0.05;
            self->SelfDestTimeMs = self->selfDestructTimeMsOverride;
            if (iVar1 == 0) {
            }
            fVar3 = GameManager__get_EnemySpeed(NULL);
            self->DealsContactDamage = false;
            fVar3 = fVar3 * self->Speed * self->SelfDestTimeMs * 0.001;
            self->SelfDestDistance = fVar3 * fVar3;
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07aef0f8 VampireSurvivors.Objects.Characters.EnemyController$$GetEnemyDataForCurrentLevel
bool EnemyController__GetEnemyDataForCurrentLevel
               (EnemyController *self,int level,void *a2)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar4;
  Newtonsoft_Json_Linq_JContainer *self_00;
  void *pvVar5;
  EnemyData *pVVar6;
  Newtonsoft_Json_Linq_JArray *self_01;
  Newtonsoft_Json_Linq_JToken *value;
  ulong uVar7;
  Newtonsoft_Json_Linq_JObject *self_02;
  Newtonsoft_Json_Linq_JObject *pNVar8;
  long *plVar9;
  undefined8 *puVar10;
  Newtonsoft_Json_Linq_JProperty *self_03;
  Newtonsoft_Json_Linq_JToken *pNVar11;
  long lVar12;
  int *piVar13;
  Newtonsoft_Json_Linq_JObject **ppNVar14;
  EnemyData **ppVVar15;
  System_String *propertyName;
  float fVar16;
  float fVar17;
  undefined8 uStack_88;
  long **pplStack_80;
  long *plStack_78;
  plStack_78 = NULL;
  if ((self->_dataManager != NULL) &&
     (pSVar4 = self->_dataManager->AllEnemies,
     pSVar4 != NULL)) {
    bVar1 = Dictionary_Int32Enum__object___ContainsKey
                      (pSVar4,self->_enemyType,_MI_Dictionary_EnemyType__JArray__ContainsKey__);
    if (!bVar1) {
      return false;
    }
    if (((self->_dataManager != NULL) &&
        (pSVar4 = self->_dataManager->AllEnemies,
        pSVar4 != NULL)) &&
       (self_00 = Dictionary_Int32Enum__object___get_Item
                            (pSVar4,self->_enemyType,_MI_Dictionary_EnemyType__JArray__get_Item__),
       self_00 != NULL)) {
      iVar2 = JContainer__get_Count(self_00,NULL);
      if (iVar2 <= level) {
        return false;
      }
      if (((self->_dataManager != NULL) &&
          (pSVar4 = DataManager__GetConvertedEnemyData(self->_dataManager,NULL),
          pSVar4 != NULL)) &&
         (pvVar5 = Dictionary_Int32Enum__object___get_Item
                             (pSVar4,self->_enemyType,
                              _MI_Dictionary_EnemyType__List_EnemyData___get_Item__),
         pvVar5 != NULL)) {
        pVVar6 = List_object___get_Item(pvVar5,level,_MI_List_EnemyData__get_Item__);
        ppVVar15 = &self->_currentEnemyData;
        *ppVVar15 = pVVar6;
        if (*ppVVar15 != NULL) {
          return true;
        }
        if (((self->_dataManager != NULL) &&
            (pSVar4 = self->_dataManager->AllEnemies,
            pSVar4 != NULL)) &&
           ((self_01 = Dictionary_Int32Enum__object___get_Item
                                 (pSVar4,self->_enemyType,
                                  _MI_Dictionary_EnemyType__JArray__get_Item__),
            self_01 != NULL &&
            (value = JArray__get_Item(self_01,level,NULL),
            value != NULL)))) {
          uVar7 = (*value->klass->vt_get_HasValues)(value,value->klass->mi_get_HasValues);
          if ((uVar7 & 1) == 0) {
            return false;
          }
          self_02 = Extensions__Value_object_(value,_MI_Value_JObject___);
          if (self_02 == NULL) {
            return false;
          }
          uVar7 = (*self_02->klass->vt_get_HasValues)(self_02,self_02->klass->mi_get_HasValues);
          if ((uVar7 & 1) == 0) {
            return false;
          }
          ppNVar14 = &self->_currentJsonData;
          pNVar8 = *ppNVar14;
          if ((pNVar8 == NULL) ||
             (uVar7 = (*pNVar8->klass->vt_get_HasValues)(pNVar8,pNVar8->klass->mi_get_HasValues),
             (uVar7 & 1) == 0)) {
            *ppNVar14 = self_02;
LAB_07aef70c:
            if (*ppNVar14 != NULL) {
              pVVar6 = JToken__ToObject_object_
                                 ((Newtonsoft_Json_Linq_JToken *)*ppNVar14,_MI_ToObject_EnemyData___
                                 );
              *ppVVar15 = pVVar6;
              return true;
            }
          }
          else {
            pvVar5 = JObject__Properties(self_02,NULL);
            if (pvVar5 != NULL) {
              plVar9 = (long *)func_0x03235e58(0,_IEnumerable_JProperty__TypeInfo,pvVar5);
              pplStack_80 = &plStack_78;
              uStack_88 = 0;
              do {
                plStack_78 = plVar9;
                if (plVar9 == NULL) {
                  throw_null();
                }
                lVar12 = *plVar9;
                uVar7 = (ulong)*(ushort *)(lVar12 + 0x12e);
                if (uVar7 != 0) {
                  piVar13 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar13 + -2) == _IEnumerator_TypeInfo) {
                      puVar10 = (undefined8 *)(lVar12 + (long)*piVar13 * 0x10 + 0x138);
                      goto LAB_07aef3cc;
                    }
                    uVar7 = uVar7 - 1;
                    piVar13 = piVar13 + 4;
                  } while (uVar7 != 0);
                }
                puVar10 = (undefined8 *)func_0x036c1bd8(plVar9,_IEnumerator_TypeInfo,0);
LAB_07aef3cc:
                uVar7 = (*(code *)*puVar10)(plVar9,puVar10[1]);
                plVar9 = plStack_78;
                if ((uVar7 & 1) == 0) {
                  func_0x03235d98(&uStack_88);
                  goto LAB_07aef70c;
                }
                if (plStack_78 == NULL) {
                  throw_null();
                }
                lVar12 = *plStack_78;
                uVar7 = (ulong)*(ushort *)(lVar12 + 0x12e);
                if (uVar7 != 0) {
                  piVar13 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar13 + -2) == _IEnumerator_JProperty__TypeInfo) {
                      puVar10 = (undefined8 *)(lVar12 + (long)*piVar13 * 0x10 + 0x138);
                      goto LAB_07aef430;
                    }
                    uVar7 = uVar7 - 1;
                    piVar13 = piVar13 + 4;
                  } while (uVar7 != 0);
                }
                puVar10 = (undefined8 *)
                          func_0x036c1bd8(plStack_78,_IEnumerator_JProperty__TypeInfo,0);
LAB_07aef430:
                self_03 = (Newtonsoft_Json_Linq_JProperty *)(*(code *)*puVar10)(plVar9,puVar10[1]);
                if (self_03 == NULL) {
                  throw_null();
                }
                if (*ppNVar14 == NULL) {
                  throw_null();
                }
                bVar1 = JObject__ContainsKey(*ppNVar14,self_03->_name,NULL);
                plVar9 = plStack_78;
                if (bVar1) {
                  propertyName = self_03->_name;
                  pNVar11 = JProperty__get_Value(self_03,NULL);
                  if (pNVar11 == NULL) {
                    throw_null();
                  }
                  iVar2 = (*pNVar11->klass->vt_get_Type)(pNVar11,pNVar11->klass->mi_get_Type);
                  if (iVar2 == 6) {
                    pvVar5 = (void *)(*value->klass->vt_get_Item)
                                               (value,propertyName,value->klass->mi_get_Item);
                    iVar2 = Extensions__Value_int_(pvVar5,_MI_Value_int___);
                    if (*ppNVar14 == NULL) {
                      throw_null();
                    }
                    pNVar11 = JObject__get_Item(*ppNVar14,propertyName,NULL);
                    iVar3 = Extensions__Value_int_(pNVar11,_MI_Value_int___);
                    pNVar8 = *ppNVar14;
                    if (*(int *)&JToken_TypeInfo->field_0xe4 == 0) {
                    }
                    pNVar11 = JToken__op_Implicit(iVar3 + iVar2,NULL);
                    if (pNVar8 == NULL) {
                      throw_null();
                    }
                    JObject__set_Item(pNVar8,propertyName,pNVar11,NULL);
                    plVar9 = plStack_78;
                  }
                  else {
                    pNVar11 = JProperty__get_Value(self_03,NULL);
                    if (pNVar11 == NULL) {
                      throw_null();
                    }
                    iVar2 = (*pNVar11->klass->vt_get_Type)(pNVar11,pNVar11->klass->mi_get_Type);
                    if (iVar2 == 7) {
                      pvVar5 = (void *)(*value->klass->vt_get_Item)
                                                 (value,propertyName,value->klass->mi_get_Item);
                      fVar16 = Extensions__Value_float_(pvVar5,_MI_Value_float___);
                      if (*ppNVar14 == NULL) {
                        throw_null();
                      }
                      pNVar11 = JObject__get_Item(*ppNVar14,propertyName,NULL);
                      fVar17 = Extensions__Value_float_(pNVar11,_MI_Value_float___);
                      pNVar8 = *ppNVar14;
                      if (*(int *)&JToken_TypeInfo->field_0xe4 == 0) {
                      }
                      pNVar11 = JToken__op_Implicit(fVar16 + fVar17,NULL);
                      if (pNVar8 == NULL) {
                        throw_null();
                      }
                      JObject__set_Item(pNVar8,propertyName,pNVar11,NULL);
                      plVar9 = plStack_78;
                    }
                    else {
                      pNVar8 = *ppNVar14;
                      pNVar11 = JObject__get_Item(self_02,propertyName,NULL);
                      if (pNVar8 == NULL) {
                        throw_null();
                      }
                      JObject__set_Item(pNVar8,propertyName,pNVar11,NULL);
                      plVar9 = plStack_78;
                    }
                  }
                }
              } while( true );
            }
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 07aefb00 VampireSurvivors.Objects.Characters.EnemyController$$ResetDamageTypeResistancesToDefaults
void EnemyController__ResetDamageTypeResistancesToDefaults
               (EnemyController *self,void *a1)
{
  bool bVar1;
  EnemyData *pVVar2;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar3;
  float fVar4;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  Nullable_float NStack_38;
  NStack_38.hasValue = false;
  NStack_38._1_3_ = 0;
  NStack_38.value = 0.0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (self->DamageTypeResistances != NULL) {
    Dictionary_Int32Enum__float___Clear
              (self->DamageTypeResistances,_MI_Dictionary_DamageType__float__Clear__);
    pVVar2 = self->_currentEnemyData;
    if (pVVar2 != NULL) {
      NStack_38 = pVVar2->res_Rosary;
      if (((ulong)NStack_38 & 0xff) != 0) {
        pSVar3 = self->DamageTypeResistances;
        fVar4 = Nullable_float___get_Value
                          ((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__);
        if (pSVar3 == NULL) goto LAB_07aefce8;
        Dictionary_Int32Enum__float___set_Item
                  (pSVar3,8,fVar4,_MI_Dictionary_DamageType__float__set_Item__);
        pVVar2 = self->_currentEnemyData;
        if (pVVar2 == NULL) goto LAB_07aefce8;
      }
      NStack_38 = pVVar2->weak_Fire;
      if (((ulong)NStack_38 & 0xff) != 0) {
        pSVar3 = self->DamageTypeResistances;
        fVar4 = Nullable_float___get_Value
                          ((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__);
        if (pSVar3 == NULL) goto LAB_07aefce8;
        Dictionary_Int32Enum__float___set_Item
                  (pSVar3,1,1.0 - fVar4,_MI_Dictionary_DamageType__float__set_Item__);
        pVVar2 = self->_currentEnemyData;
        if (pVVar2 == NULL) goto LAB_07aefce8;
      }
      if (pVVar2->damageTypeResistances !=
          NULL) {
        Dictionary_Int32Enum__float___GetEnumerator
                  (pVVar2->damageTypeResistances,_MI_Dictionary_DamageType__float__GetEnumerator__);
        while( true ) {
          bVar1 = Enumerator_Int32Enum__float___MoveNext
                            ((int)&uStack_60,_MI_Enumerator_DamageType__float__MoveNext__);
          if (!bVar1) {
            Enumerator_Int32Enum__float___Dispose
                      ((int)&uStack_60,_MI_Enumerator_DamageType__float__Dispose__);
            return;
          }
          if (self->DamageTypeResistances ==
              NULL) break;
          Dictionary_Int32Enum__float___set_Item
                    (self->DamageTypeResistances,(int)uStack_50,uStack_50._4_4_,
                     _MI_Dictionary_DamageType__float__set_Item__);
        }
        throw_null();
      }
    }
  }
LAB_07aefce8:
  throw_null();
}
//@@ 07af3518 VampireSurvivors.Objects.Characters.EnemyController$$PlayHitSfx
void EnemyController__PlayHitSfx(void *a0)
{
  void *a2;
  int iVar1;
  int iVar2;
  EnemyController_c *pVVar3;
  EnemyController_static *pVVar4;
  float fVar5;
  Nullable_float NStack_28;
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
  }
  iVar2 = EnemyController_TypeInfo->statics->_hitSfxTrackFrame;
  iVar1 = Time__get_frameCount(NULL);
  pVVar3 = EnemyController_TypeInfo;
  if (iVar2 != iVar1) {
    iVar2 = Time__get_frameCount(NULL);
    if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
    }
    pVVar3 = EnemyController_TypeInfo;
    pVVar4 = EnemyController_TypeInfo->statics;
    pVVar4->_hitSfxTrackFrame = iVar2;
    pVVar4->_hitSfxThisFrame = 0;
  }
  if (*(int *)&pVVar3->field_0xe4 == 0) {
    pVVar3 = EnemyController_TypeInfo;
  }
  pVVar4 = pVVar3->statics;
  iVar2 = pVVar4->_hitSfxThisFrame;
  if (iVar2 < 2) {
    if (*(int *)&pVVar3->field_0xe4 == 0) {
      pVVar4 = EnemyController_TypeInfo->statics;
      iVar2 = pVVar4->_hitSfxThisFrame;
    }
    a2 = _MI_Nullable_float___ctor__;
    pVVar4->_hitSfxThisFrame = iVar2 + 1;
    NStack_28.hasValue = false;
    NStack_28._1_3_ = 0;
    NStack_28.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_28,1.0,a2);
    fVar5 = Random__get_value(NULL);
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__PlaySoundNonAlloc
              (7000,150.0,3,0.0,NStack_28,1.0,fVar5 * 100.0,false,0.0,(Nullable_int)0x0,
               NULL,NULL);
  }
  return;
}
//@@ 07af4f64 VampireSurvivors.Objects.Characters.EnemyController$$PlayBlockedSfx
void EnemyController__PlayBlockedSfx
               (EnemyController *self,void *a1)
{
  float fVar1;
  Nullable_float NStack_28;
  NStack_28.hasValue = false;
  NStack_28._1_3_ = 0;
  NStack_28.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_28,1.0,_MI_Nullable_float___ctor__);
  fVar1 = Random__get_value(NULL);
  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
  }
  SoundManager__PlaySoundNonAlloc
            (0x1b5b,150.0,2,0.0,NStack_28,1.0,(fVar1 + -0.5) * 500.0,false,0.0,(Nullable_int)0x0,
             NULL,NULL);
  return;
}
//@@ 07af5038 VampireSurvivors.Objects.Characters.EnemyController$$Die
void EnemyController__Die(EnemyController *self,void *a1)
{
  VampireSurvivors_UI_Player_EnemyHpBar **ppVVar1;
  int length;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  DG_Tweening_Sequence *t;
  void *pvVar4;
  CharacterController *pVVar5;
  TimerSystem_Timer *self_00;
  void *extraout_x1;
  void *a1_00;
  void *a1_01;
  List_Wilson_Objects_StatusEffects_StatusEffect *pLVar6;
  VampireSurvivors_UI_Player_EnemyHpBar *x;
  BaseBody *pBVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector2 UVar16;
  Unity_Mathematics_float2 UVar17;
  UnityEngine_Vector3 v;
  undefined8 uStack_138;
  undefined8 uStack_130;
  long *plStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  long *plStack_110;
  undefined4 uStack_104;
  long *plStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 *puStack_e8;
  long *plStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  long *plStack_b0;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  long *plStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  if ((bRam00000000086518be & 1) == 0) {
    bRam00000000086518be = 1;
    a1 = extraout_x1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  plStack_70 = NULL;
  uStack_a0 = 0;
  puStack_98 = NULL;
  plStack_90 = NULL;
  uStack_c0 = 0;
  puStack_b8 = NULL;
  plStack_b0 = NULL;
  uStack_d0 = 0;
  puStack_e8 = NULL;
  uStack_f0 = 0;
  uStack_d8 = 0;
  plStack_e0 = NULL;
  plStack_100 = NULL;
  uStack_f8 = 0;
  uStack_104 = 0;
  plStack_110 = NULL;
  if (self->IsDead != false) {
    return;
  }
  x = self->_enemyHpBar;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar2) {
    ppVVar1 = &self->_enemyHpBar;
    if (*ppVVar1 == NULL) goto LAB_07af58b8;
    pUVar3 = Component__get_gameObject((UnityEngine_Component *)*ppVVar1,NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    Object__Destroy((UnityEngine_Object *)pUVar3,NULL);
    *ppVVar1 = NULL;
  }
  if (self->_selfDestruct != false) {
    if (self->_AlertSpriteRenderer == NULL) goto LAB_07af58b8;
    Renderer__set_forceRenderingOff
              ((UnityEngine_Renderer *)self->_AlertSpriteRenderer,true,NULL);
    t = self->_alertTween;
    if ((t != NULL) && (t->active != false)) {
      TweenExtensions__Kill((DG_Tweening_Tween *)t,false,NULL);
    }
  }
  self->IsDead = true;
  if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
  }
  pvVar4 = StatusEffectHelper__GetStatusEffectsOfType(self,10,NULL,NULL);
  if (pvVar4 != NULL) {
    if ((self->_gameManager == NULL) ||
       (pVVar5 = GameManager__get_Player(self->_gameManager,NULL),
       pVVar5 == NULL)) goto LAB_07af58b8;
    if (pVVar5->_characterType == 0x13a0) {
      if (self->_playerOptions == NULL) goto LAB_07af58b8;
      PlayerOptions__TrackVulnerableEnemiesKilledWithSaintCelestine
                (self->_playerOptions,NULL);
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__Log(_STR__Killed_with_Vulnerable_,NULL);
    }
  }
  if (self->ActiveStatusEffectsEffectTypeLookup !=
      NULL) {
    bVar2 = Dictionary_Int32Enum__object___ContainsKey
                      (self->ActiveStatusEffectsEffectTypeLookup,0x12,
                       _MI_Dictionary_StatusEffectType__HashSet_StatusEffect___ContainsKey__);
    if (bVar2) {
      self->_taggedAtTimeOfDeath = true;
    }
    if (self->ActiveStatusEffects != NULL) {
      List_object___GetEnumerator(self->ActiveStatusEffects,_MI_List_StatusEffect__GetEnumerator__);
      uStack_78 = uStack_130;
      uStack_80 = uStack_138;
      plStack_70 = plStack_128;
      while (bVar2 = Enumerator_object___MoveNext
                               ((int)&uStack_80,_MI_Enumerator_StatusEffect__MoveNext__), bVar2) {
        if (plStack_70 == NULL) {
          throw_null();
        }
        (**(code **)(*plStack_70 + 0x1c8))(plStack_70,*(undefined8 *)(*plStack_70 + 0x1d0));
      }
      Enumerator_object___Dispose((int)&uStack_80,_MI_Enumerator_StatusEffect__Dispose__);
      pLVar6 = self->ActiveStatusEffects;
      if (pLVar6 != NULL) {
        length = pLVar6->_size;
        pLVar6->_size = 0;
        pLVar6->_version = pLVar6->_version + 1;
        if (0 < length) {
          Array__Clear((System_Array *)pLVar6->_items,0,length,NULL);
        }
        if (self->ActiveStatusEffectsByTypeSourceHash != NULL) {
          Dictionary_int__object___Clear
                    (self->ActiveStatusEffectsByTypeSourceHash,
                     _MI_Dictionary_int__StatusEffect__Clear__);
          if ((self->ActiveStatusEffectsEffectTypeLookup !=
               NULL) &&
             (pvVar4 = Dictionary_Int32Enum__object___get_Values
                                 (self->ActiveStatusEffectsEffectTypeLookup,
                                  _MI_Dictionary_StatusEffectType__HashSet_StatusEffect___get_Values__
                                 ), pvVar4 != NULL)) {
            ValueCollection_Int32Enum__object___GetEnumerator
                      (pvVar4,
                       _MI_ValueCollection_StatusEffectType__HashSet_StatusEffect___GetEnumerator__)
            ;
            uStack_a0 = 0;
            plStack_90 = plStack_128;
            puStack_98 = &uStack_80;
            while (bVar2 = Enumerator_Int32Enum__object___MoveNext
                                     ((int)&uStack_a0,
                                      _MI_Enumerator_StatusEffectType__HashSet_StatusEffect___MoveNext__
                                     ), bVar2) {
              if (plStack_90 == NULL) {
                throw_null();
              }
              HashSet_object___Clear(plStack_90,_MI_HashSet_StatusEffect__Clear__);
            }
            Enumerator_Int32Enum__object___Dispose
                      ((int)&uStack_a0,
                       _MI_Enumerator_StatusEffectType__HashSet_StatusEffect___Dispose__);
            if ((self->ActiveStatusEffectsEffectSourceLookup != NULL) &&
               (pvVar4 = Dictionary_object__object___get_Values
                                   (self->ActiveStatusEffectsEffectSourceLookup,
                                    _MI_Dictionary_IStatusEffectEmitter__HashSet_StatusEffect___get_Values__
                                   ), pvVar4 != NULL)) {
              ValueCollection_object__object___GetEnumerator
                        (pvVar4,
                         _MI_ValueCollection_IStatusEffectEmitter__HashSet_StatusEffect___GetEnumerator__
                        );
              uStack_c0 = 0;
              plStack_b0 = plStack_128;
              puStack_b8 = &uStack_a0;
              while (bVar2 = Enumerator_object__object___MoveNext
                                       ((int)&uStack_c0,
                                        _MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___MoveNext__
                                       ), bVar2) {
                if (plStack_b0 == NULL) {
                  throw_null();
                }
                HashSet_object___Clear(plStack_b0,_MI_HashSet_StatusEffect__Clear__);
              }
              Enumerator_object__object___Dispose
                        ((int)&uStack_c0,
                         _MI_Enumerator_IStatusEffectEmitter__HashSet_StatusEffect___Dispose__);
              if (self->AppliedStatusEffectStatModifications != NULL) {
                HashSet_object___Clear
                          (self->AppliedStatusEffectStatModifications,
                           _MI_HashSet_StatusEffectStatModification__Clear__);
                self->_statusEffectAfterDamageSource =
                     NULL;
                self_00 = self->_blinkTimeout;
                *(undefined8 *)&self->field_0x208 = 0;
                *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.EffectDuration + 3) =
                     0;
                *(undefined8 *)&self->_statusEffectAfterDamage = 0;
                *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.DotSourceWeapon + 7) =
                     0;
                *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.StatModifications + 7)
                     = 0;
                if (self_00 != NULL) {
                  Timer__Cancel(self_00,NULL);
                }
                if (self->body == NULL) {
                  pUVar3 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
                  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
                  }
                  Debug__LogError(_STR__Body_is_null_in_EnemyController_Die____,
                                  (UnityEngine_Object *)pUVar3,NULL);
                }
                else {
                  if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
                  }
                  fVar8 = GameManager__get_EnemySpeed(NULL);
                  if (self->_currentEnemyData == NULL)
                  goto LAB_07af58b8;
                  fVar12 = self->Speed;
                  fVar15 = self->_currentEnemyData->deathKB;
                  fVar14 = self->Slow;
                  fVar9 = EnemyController__get_EnemyTimeScale(self,a1_00);
                  fVar13 = (self->_currentDirection).x;
                  fVar11 = (self->_currentDirection).y;
                  if (cRam000000000862f4d2 == '\0') {
                    cRam000000000862f4d2 = '\x01';
                  }
                  if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
                  }
                  fVar9 = fVar9 * fVar14 * ((fVar8 * fVar12) / -100.0) * fVar15;
                  fVar8 = SQRT(fVar13 * fVar13 + fVar11 * fVar11);
                  if (fVar8 <= 1e-05) {
                    if (cRam000000000862ed10 == '\0') {
                      cRam000000000862ed10 = '\x01';
                    }
                    fVar13 = **(float **)(_Vector3_TypeInfo + 0xb8);
                    uVar10 = *(undefined8 *)(*(float **)(_Vector3_TypeInfo + 0xb8) + 1);
                  }
                  else {
                    fVar13 = fVar13 / fVar8;
                    uVar10 = CONCAT44(0.0 / fVar8,fVar11 / fVar8);
                  }
                  v.y = (float)uVar10 * fVar9;
                  v.x = fVar9 * fVar13;
                  pBVar7 = self->body;
                  v.z = (float)((ulong)uVar10 >> 0x20) * fVar9;
                  UVar16 = VectorUtils__ToVector2(v,NULL);
                  UVar16.y = (float)((ulong)UVar16 >> 0x20);
                  UVar17 = float2__op_Implicit(UVar16,NULL);
                  if (pBVar7 == NULL) goto LAB_07af58b8;
                  (pBVar7->_velocity).x = UVar17.x;
                  (pBVar7->_velocity).y = UVar17.y;
                }
                (*self->klass->vt_GiveReward)(self,0,self->klass->mi_GiveReward);
                EnemyController__PlayDeathAnimation(self,a1_01);
                if (self->skills != NULL) {
                  Dictionary_Int32Enum__object___GetEnumerator
                            (self->skills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
                  uStack_f0 = 0;
                  uStack_d8 = uStack_120;
                  plStack_e0 = plStack_128;
                  uStack_d0 = uStack_118;
                  puStack_e8 = &uStack_c0;
                  while (bVar2 = Enumerator_Int32Enum__object___MoveNext
                                           ((int)&uStack_f0,
                                            _MI_Enumerator_EnemySkillType__Skill__MoveNext__), bVar2
                        ) {
                    uStack_f8 = uStack_d8;
                    plStack_100 = plStack_e0;
                    KeyValuePair_Int32Enum__object___Deconstruct
                              ((int)&plStack_100,&uStack_104,&plStack_110,
                               _MI_KeyValuePair_EnemySkillType__Skill__Deconstruct__);
                    if (plStack_110 == NULL) {
                      throw_null();
                    }
                    (**(code **)(*plStack_110 + 0x1c8))
                              (plStack_110,*(undefined8 *)(*plStack_110 + 0x1d0));
                  }
                  Enumerator_Int32Enum__object___Dispose
                            ((int)&uStack_f0,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
                  if (self->dynamicSkills !=
                      NULL) {
                    Dictionary_Int32Enum__object___GetEnumerator
                              (self->dynamicSkills,
                               _MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
                    uStack_f0 = 0;
                    uStack_d8 = uStack_120;
                    plStack_e0 = plStack_128;
                    puStack_e8 = &uStack_f0;
                    while( true ) {
                      bVar2 = Enumerator_Int32Enum__object___MoveNext
                                        ((int)&uStack_f0,
                                         _MI_Enumerator_EnemySkillType__Skill__MoveNext__);
                      if (!bVar2) {
                        Enumerator_Int32Enum__object___Dispose
                                  ((int)&uStack_f0,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
                        return;
                      }
                      uStack_f8 = uStack_d8;
                      plStack_100 = plStack_e0;
                      KeyValuePair_Int32Enum__object___Deconstruct
                                ((int)&plStack_100,&uStack_104,&plStack_110,
                                 _MI_KeyValuePair_EnemySkillType__Skill__Deconstruct__);
                      if (plStack_110 == NULL) break;
                      (**(code **)(*plStack_110 + 0x1c8))
                                (plStack_110,*(undefined8 *)(*plStack_110 + 0x1d0));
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
  }
LAB_07af58b8:
  throw_null();
}
//@@ 07af5a78 VampireSurvivors.Objects.Characters.EnemyController$$GiveReward
void EnemyController__GiveReward
               (EnemyController *self,void *onRewardGiven,
               void *a2)
{
  int iVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  CharacterController *pVVar7;
  PlayerOptionsData *pVVar8;
  List_int *self_00;
  VampireSurvivors_MainGamePage *self_01;
  void *self_02;
  Pickup *x;
  void *pvVar9;
  GameManager *pVVar10;
  Stage *pVVar11;
  Objects_StageModifiers *pVVar12;
  ArcadeTransform *pAVar13;
  PlayerOptions *self_03;
  Array_int *pAVar14;
  ArcanaManager *pVVar15;
  GM_static *pVVar16;
  Zenject_SignalBus *self_04;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_05;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  double dVar21;
  Unity_Mathematics_float2 UVar22;
  Unity_Mathematics_float2 UVar23;
  Unity_Mathematics_float2 UVar24;
  UnityEngine_Vector2 UVar25;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  UnityEngine_Vector2 pos_01;
  UnityEngine_Vector2 pos_02;
  UnityEngine_Vector3 UVar26;
  EnemyController *pVStack_80;
  undefined8 uStack_78;
  double dStack_68;
  uStack_78 = 0;
  pVStack_80 = NULL;
  fVar17 = (float)(*self->klass->vt_GetXpToDrop)(self,self->klass->mi_GetXpToDrop);
  if (fVar17 <= 0.0) {
LAB_07af5d84:
    if (onRewardGiven != NULL) {
      (**(code **)((long)onRewardGiven + 0x18))
                (*(undefined8 *)((long)onRewardGiven + 0x40),0,
                 *(undefined8 *)((long)onRewardGiven + 0x28));
    }
  }
  else {
    fVar17 = Random__get_value(NULL);
    fVar18 = (float)(*self->klass->vt_GetXpToDrop)(self,self->klass->mi_GetXpToDrop);
    pVVar10 = GM_TypeInfo->statics->Core;
    if (((pVVar10 == NULL) ||
        (pVVar11 = pVVar10->_stage, pVVar11 == NULL)) ||
       (pVVar12 = pVVar11->StageMods, pVVar12 == NULL)
       ) goto LAB_07af65f4;
    uStack_78 = *(undefined8 *)(pVVar12 + 0x60);
    fVar19 = Nullable_float___get_Value((Nullable_float)&uStack_78,_MI_Nullable_float__get_Value__);
    if (cRam000000000862ed90 == '\0') {
      cRam000000000862ed90 = '\x01';
    }
    fVar17 = (fVar17 + 0.5) * fVar18 + fVar19 * -0.1;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    iVar1 = -0x80000000;
    if ((float)(int)fVar17 != INFINITY) {
      iVar1 = (int)fVar17;
    }
    if (iVar1 < 1) {
      fVar17 = (float)(*self->klass->vt_GetMinimumXpToDrop)(self,self->klass->mi_GetMinimumXpToDrop)
      ;
    }
    else {
      fVar17 = (float)iVar1;
    }
    if (fVar17 <= 0.0) goto LAB_07af5d84;
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam0000000008647802 == '\0') {
      cRam0000000008647802 = '\x01';
    }
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar18 = GameManager_TypeInfo->statics->GameIntensityStrengthFactor;
    pUVar6 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar6 == NULL) goto LAB_07af65f4;
    UVar26 = Transform__get_position(pUVar6,NULL);
    UVar25.x = UVar26.x;
    pVVar10 = GM_TypeInfo->statics->Core;
    if (pVVar10 == NULL) goto LAB_07af65f4;
    pVVar7 = GameManager__get_Player(pVVar10,NULL);
    if (pVVar7 == NULL) {
LAB_07af5d7c:
      pVVar7 = NULL;
    }
    else {
      if ((byte)pVVar7->klass->field_0x130 < (byte)WS_40K_Daedalosus_Character_TypeInfo->field_0x130
         ) goto LAB_07af5d7c;
      if (*(WS_40K_Daedalosus_Character_c **)
           (*(long *)&pVVar7->klass->field_0xc8 +
            (ulong)(byte)WS_40K_Daedalosus_Character_TypeInfo->field_0x130 * 8 + -8) !=
          WS_40K_Daedalosus_Character_TypeInfo) {
        pVVar7 = NULL;
      }
    }
    fVar17 = fVar17 * fVar18;
    fVar18 = UVar26.y + 0.12;
    if (self->ShouldReplaceXPGemWithCoin != false) {
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      pvVar9 = NULL;
      bVar4 = Object__op_Inequality
                        ((UnityEngine_Object *)pVVar7,NULL,NULL);
      if (bVar4) {
        if (pVVar7 == NULL)
        goto LAB_07af65f4;
        fVar19 = *(float *)((long)&pVVar7[1].klass + 1);
        if (cRam000000000862f722 == '\0') {
          cRam000000000862f722 = '\x01';
        }
        fVar17 = fVar17 * fVar19;
        if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
        }
        dVar21 = (double)fVar17;
        dVar20 = (double)func_0x07bc5ce0(dVar21,&dStack_68);
        if (0.0 <= fVar17) {
          if (dVar20 == 0.5) {
            dVar20 = 1.0;
            goto LAB_07af6414;
          }
          dStack_68 = (double)(long)(dVar21 + 0.5);
        }
        else if (dVar20 == -0.5) {
          dVar20 = -1.0;
LAB_07af6414:
          if (((long)dStack_68 & 1U) != 0) {
            dStack_68 = dStack_68 + dVar20;
          }
        }
        else {
          dStack_68 = (double)(long)(dVar21 + -0.5);
        }
        iVar1 = -0x80000000;
        if (dStack_68 != INFINITY) {
          iVar1 = (int)dStack_68;
        }
        iVar5 = EnemyController___GiveReward_g__GetCoinTypeOnValue_567_0(self,iVar1,pvVar9);
        if (iVar5 == 5) {
          if (*(int *)&PickupManager_TypeInfo->field_0xe4 == 0) {
          }
          pos_01.y = fVar18;
          pos_01.x = UVar25.x;
          x = PickupManager__CreatePickup(pos_01,5,NULL);
          if (x == NULL) {
LAB_07af6544:
            x = NULL;
          }
          else {
            if ((byte)x->klass->field_0x130 < (byte)CoinBagMax_TypeInfo->field_0x130)
            goto LAB_07af6544;
            if (*(CoinBagMax_c **)
                 (*(long *)&x->klass->field_0xc8 + (ulong)(byte)CoinBagMax_TypeInfo->field_0x130 * 8
                 + -8) != CoinBagMax_TypeInfo) {
              x = NULL;
            }
          }
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar4 = Object__op_Inequality
                            ((UnityEngine_Object *)x,NULL,NULL);
        }
        else {
          if (iVar5 != 4) {
            if (iVar5 == 3) {
              if (self->_gameManager == NULL)
              goto LAB_07af65f4;
              pos.y = fVar18;
              pos.x = UVar25.x;
              GameManager__MakeRedCoinBag
                        (self->_gameManager,pos,(float)iVar1,onRewardGiven,NULL);
            }
            else {
              if (self->_gameManager == NULL)
              goto LAB_07af65f4;
              pos_02.y = fVar18;
              pos_02.x = UVar25.x;
              GameManager__MakeCoin
                        (self->_gameManager,pos_02,(float)iVar1,onRewardGiven,NULL);
            }
            goto LAB_07af5e7c;
          }
          if (*(int *)&PickupManager_TypeInfo->field_0xe4 == 0) {
          }
          pos_00.y = fVar18;
          pos_00.x = UVar25.x;
          x = PickupManager__CreatePickup(pos_00,4,NULL);
          if (x == NULL) {
LAB_07af64ec:
            x = NULL;
          }
          else {
            if ((byte)x->klass->field_0x130 < (byte)CoinBag2_TypeInfo->field_0x130)
            goto LAB_07af64ec;
            if (*(CoinBag2_c **)
                 (*(long *)&x->klass->field_0xc8 + (ulong)(byte)CoinBag2_TypeInfo->field_0x130 * 8 +
                 -8) != CoinBag2_TypeInfo) {
              x = NULL;
            }
          }
          if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
          }
          bVar4 = Object__op_Inequality
                            ((UnityEngine_Object *)x,NULL,NULL);
        }
        if (bVar4) {
          if (x == NULL) goto LAB_07af65f4;
          x->Value = (float)iVar1;
        }
        goto LAB_07af5e7c;
      }
    }
    if (self->_gameManager == NULL) goto LAB_07af65f4;
    UVar25.y = fVar18;
    GameManager__MakeGem(self->_gameManager,UVar25,fVar17,onRewardGiven,NULL);
  }
LAB_07af5e7c:
  if (self->_taggedAtTimeOfDeath != false) {
    if (cRam000000000864742d == '\0') {
      cRam000000000864742d = '\x01';
    }
    if ((SiloManager_TypeInfo->statics->CurrentSilo == 1) && (self->IsXenos != false)) {
      pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar6 == NULL) goto LAB_07af65f4;
      UVar26 = Transform__get_position(pUVar6,NULL);
      UVar22 = float2__op_Implicit(UVar26._0_8_,NULL);
      if (self->body != NULL) {
        pAVar13 = self->body->_transform;
        if (pAVar13 == NULL) goto LAB_07af65f4;
        *(float *)(pAVar13 + 0x48) = UVar22.x;
        *(float *)(pAVar13 + 0x4c) = UVar22.y;
      }
      pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar6 == NULL) goto LAB_07af65f4;
      UVar26 = Transform__get_position(pUVar6,NULL);
      UVar22 = float2__op_Implicit(UVar26._0_8_,NULL);
      if (self->body != NULL) {
        pAVar13 = self->body->_transform;
        if (pAVar13 == NULL) goto LAB_07af65f4;
        *(float *)(pAVar13 + 0x48) = UVar22.x;
        *(float *)(pAVar13 + 0x4c) = UVar22.y;
      }
      pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar6 == NULL) goto LAB_07af65f4;
      UVar26 = Transform__get_position(pUVar6,NULL);
      UVar23 = float2__op_Implicit(UVar26._0_8_,NULL);
      if (self->body != NULL) {
        pAVar13 = self->body->_transform;
        if (pAVar13 == NULL) goto LAB_07af65f4;
        *(float *)(pAVar13 + 0x48) = UVar23.x;
        *(float *)(pAVar13 + 0x4c) = UVar23.y;
      }
      UVar22.x = Random__Range(UVar22.x + -0.2,UVar23.x + 0.2,NULL);
      pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar6 == NULL) goto LAB_07af65f4;
      UVar26 = Transform__get_position(pUVar6,NULL);
      UVar23 = float2__op_Implicit(UVar26._0_8_,NULL);
      if (self->body != NULL) {
        pAVar13 = self->body->_transform;
        if (pAVar13 == NULL) goto LAB_07af65f4;
        *(float *)(pAVar13 + 0x48) = UVar23.x;
        *(float *)(pAVar13 + 0x4c) = UVar23.y;
      }
      pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar6 == NULL) goto LAB_07af65f4;
      UVar26 = Transform__get_position(pUVar6,NULL);
      UVar24 = float2__op_Implicit(UVar26._0_8_,NULL);
      if (self->body != NULL) {
        pAVar13 = self->body->_transform;
        if (pAVar13 == NULL) goto LAB_07af65f4;
        *(float *)(pAVar13 + 0x48) = UVar24.x;
        *(float *)(pAVar13 + 0x4c) = UVar24.y;
      }
      fVar17 = Random__Range(UVar23.y + -0.2,UVar24.y + 0.2,NULL);
      pVVar10 = GM_TypeInfo->statics->Core;
      UVar22.y = fVar17;
      UVar25 = float2__op_Implicit(UVar22,NULL);
      if (pVVar10 == NULL) goto LAB_07af65f4;
      GameManager__MakePickup(pVVar10,UVar25,0x1424,0,0.0,0,true,0,NULL);
    }
  }
  if (self->_treasure != NULL) {
    pVVar10 = self->_gameManager;
    pUVar6 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if ((pUVar6 == NULL) ||
       (UVar26 = Transform__get_position(pUVar6,NULL),
       pVVar10 == NULL)) goto LAB_07af65f4;
    GameManager__MakeTreasure(pVVar10,UVar26._0_8_,self->_treasure,NULL);
    self->_treasure = NULL;
  }
  if (self->_currentEnemyData == NULL) goto LAB_07af65f4;
  if (self->_currentEnemyData->isProjectile == false) {
    pVVar10 = GM_TypeInfo->statics->Core;
    if (pVVar10 == NULL) goto LAB_07af65f4;
    GameManager__SetLatestKilledEnemy(pVVar10,self,NULL);
    self_04 = self->_signalBus;
    pVStack_80 = self;
    if (self_04 == NULL) goto LAB_07af65f4;
    SignalBus__Fire_GameplaySignals_EnemyKilledImmediateSignal_
              (self_04,(int)pVStack_80,_MI_Fire_GameplaySignals_EnemyKilledImmediateSignal___);
    if (self->_playerOptions == NULL) goto LAB_07af65f4;
    PlayerOptions__TrackEnemyKill(self->_playerOptions,self->_enemyType,NULL);
    if (self->_playerOptions == NULL) goto LAB_07af65f4;
    PlayerOptions__TrackRunEnemyKill(self->_playerOptions,self->_enemyType,NULL);
    if ((self->_playerOptions == NULL) ||
       (pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar8 == NULL)) goto LAB_07af65f4;
    bVar4 = self->_isBoss;
    pVVar8->RunEnemies = pVVar8->RunEnemies + 1;
    if (bVar4 != false) {
      if ((self->_playerOptions == NULL) ||
         (pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar8 == NULL)) goto LAB_07af65f4;
      self_03 = self->_playerOptions;
      pVVar8->RunBossesCount = pVVar8->RunBossesCount + 1;
      if ((self_03 == NULL) ||
         ((pVVar8 = PlayerOptions__get_Config(self_03,NULL),
          lVar3 = _MI_List_EnemyType__Add__,
          pVVar8 == NULL ||
          (self_00 = pVVar8->RunBossesTypes, self_00 == NULL)))) goto LAB_07af65f4;
      pAVar14 = self_00->_items;
      iVar1 = self->_enemyType;
      self_00->_version = self_00->_version + 1;
      if (pAVar14 == NULL) goto LAB_07af65f4;
      uVar2 = self_00->_size;
      if (uVar2 < (uint)pAVar14->length) {
        self_00->_size = uVar2 + 1;
        pAVar14->items[(int)uVar2] = iVar1;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self_00,iVar1,
                   *(void **)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
      }
      if (((self->_playerOptions == NULL) ||
          (pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar8 == NULL)) ||
         (pVVar8->RunBossDefeatedByLevel ==
          NULL)) goto LAB_07af65f4;
      bVar4 = Dictionary_Int32Enum__object___ContainsKey
                        (pVVar8->RunBossDefeatedByLevel,self->_enemyType,
                         _MI_Dictionary_EnemyType__SortedSet_int___ContainsKey__);
      if (!bVar4) {
        if ((self->_playerOptions == NULL) ||
           (pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar8 == NULL)) goto LAB_07af65f4;
        self_05 = pVVar8->RunBossDefeatedByLevel;
        iVar1 = self->_enemyType;
        pvVar9 = (void *)object_new(_SortedSet_int__TypeInfo);
        SortedSet_int____ctor(pvVar9,_MI_SortedSet_int___ctor__);
        if (self_05 == NULL)
        goto LAB_07af65f4;
        Dictionary_Int32Enum__object___Add
                  (self_05,iVar1,pvVar9,_MI_Dictionary_EnemyType__SortedSet_int___Add__);
      }
      if (((self->_playerOptions == NULL) ||
          (pVVar8 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar8 == NULL)) ||
         (pVVar8->RunBossDefeatedByLevel ==
          NULL)) goto LAB_07af65f4;
      pvVar9 = Dictionary_Int32Enum__object___get_Item
                         (pVVar8->RunBossDefeatedByLevel,self->_enemyType,
                          _MI_Dictionary_EnemyType__SortedSet_int___get_Item__);
      if (((self->_gameSessionData == NULL) ||
          (pVVar7 = self->_gameSessionData->ActiveCharacter,
          pVVar7 == NULL)) ||
         (pvVar9 == NULL)) goto LAB_07af65f4;
      SortedSet_int___Add(pvVar9,pVVar7->_level,_MI_SortedSet_int__Add__);
    }
    pVVar10 = GM_TypeInfo->statics->Core;
    if ((pVVar10 == NULL) ||
       (self_01 = pVVar10->MainUI, self_01 == NULL))
    goto LAB_07af65f4;
    MainGamePage__UpdateKills(self_01,NULL);
  }
  if (self->IsTimeStopped == false) {
    return;
  }
  pVVar10 = GM_TypeInfo->statics->Core;
  if ((pVVar10 != NULL) &&
     (pVVar15 = pVVar10->_arcanaManager, pVVar15 != NULL)
     ) {
    if (pVVar15->_hasCrystalCries == false) {
      return;
    }
    pvVar9 = (void *)object_new(___c__DisplayClass567_0_TypeInfo);
    __c__DisplayClass567_0___ctor(pvVar9,NULL);
    if ((self->_currentEnemyData != NULL) &&
       (pvVar9 != NULL)) {
      pVVar16 = GM_TypeInfo->statics;
      *(float *)((long)pvVar9 + 0x10) = self->_currentEnemyData->xp;
      pVVar10 = pVVar16->Core;
      pUVar6 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar6 != NULL) {
        UVar26 = Transform__get_position(pUVar6,NULL);
        UVar22 = float2__op_Implicit(UVar26._0_8_,NULL);
        if (self->body != NULL) {
          pAVar13 = self->body->_transform;
          if (pAVar13 == NULL) goto LAB_07af65f4;
          *(float *)(pAVar13 + 0x48) = UVar22.x;
          *(float *)(pAVar13 + 0x4c) = UVar22.y;
        }
        UVar25 = float2__op_Implicit(UVar22,NULL);
        self_02 = (void *)object_new(_Action_Pickup__TypeInfo);
        Action_object____ctor
                  (self_02,pvVar9,(int)_MI___c__DisplayClass567_0__GiveReward_b__1__,NULL);
        if (pVVar10 != NULL) {
          GameManager__MakeFrozenSoul(pVVar10,UVar25,0.0,self_02,NULL);
          return;
        }
      }
    }
  }
LAB_07af65f4:
  throw_null();
}
//@@ 07af6734 VampireSurvivors.Objects.Characters.EnemyController$$GiveFullReward
void EnemyController__GiveFullReward
               (EnemyController *self,void *onRewardGiven,
               void *a2)
{
  uint uVar1;
  bool bVar2;
  void *pvVar3;
  UnityEngine_Transform *pUVar4;
  void *pvVar5;
  PlayerOptionsData *pVVar6;
  List_int *self_00;
  VampireSurvivors_MainGamePage *self_01;
  int iVar7;
  long lVar8;
  PlayerOptions *self_02;
  Array_int *pAVar9;
  CharacterController *pVVar10;
  ArcanaManager *pVVar11;
  ArcadeTransform *pAVar12;
  GM_static *pVVar13;
  Zenject_SignalBus *self_03;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_04;
  GameManager *pVVar14;
  long *plVar15;
  float fVar16;
  double dVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  double dVar20;
  float fVar21;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 UVar22;
  UnityEngine_Vector3 UVar23;
  EnemyController *pVStack_58;
  double dStack_48;
  pVStack_58 = NULL;
  pvVar3 = (void *)object_new(___c__DisplayClass568_0_TypeInfo);
  __c__DisplayClass568_0___ctor(pvVar3,NULL);
  if (pvVar3 == NULL) goto LAB_07af6ddc;
  plVar15 = (long *)((long)pvVar3 + 0x10);
  *plVar15 = (long)onRewardGiven;
  fVar16 = (float)(*self->klass->vt_GetXpToDrop)(self,self->klass->mi_GetXpToDrop);
  if (fVar16 <= 0.0) {
    lVar8 = *plVar15;
    if (lVar8 != 0) {
      (**(code **)(lVar8 + 0x18))(*(undefined8 *)(lVar8 + 0x40),0,*(undefined8 *)(lVar8 + 0x28));
    }
  }
  else {
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    if (cRam0000000008647802 == '\0') {
      cRam0000000008647802 = '\x01';
    }
    if (*(int *)&GameManager_TypeInfo->field_0xe4 == 0) {
    }
    fVar21 = GameManager_TypeInfo->statics->GameIntensityStrengthFactor;
    if (cRam000000000862f722 == '\0') {
      cRam000000000862f722 = '\x01';
    }
    fVar16 = fVar16 * fVar21;
    if (*(int *)&Math_TypeInfo->field_0xe4 == 0) {
    }
    dVar20 = (double)fVar16;
    dVar17 = (double)func_0x07bc5ce0(dVar20,&dStack_48);
    if (0.0 <= fVar16) {
      if (dVar17 == 0.5) {
        dVar17 = 1.0;
        goto LAB_07af6968;
      }
      dStack_48 = (double)(long)(dVar20 + 0.5);
    }
    else if (dVar17 == -0.5) {
      dVar17 = -1.0;
LAB_07af6968:
      if (((long)dStack_48 & 1U) != 0) {
        dStack_48 = dStack_48 + dVar17;
      }
    }
    else {
      dStack_48 = (double)(long)(dVar20 + -0.5);
    }
    iVar7 = (int)dStack_48;
    uVar19 = 0x7ff00000;
    if (iVar7 < 2) {
      iVar7 = 1;
    }
    uVar18 = 0;
    fVar16 = 1.0;
    if (dStack_48 != INFINITY) {
      fVar16 = (float)iVar7;
    }
    pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if (pUVar4 == NULL) goto LAB_07af6ddc;
    UVar23 = Transform__get_position(pUVar4,NULL);
    UVar22.x = UVar23.x;
    pVVar14 = self->_gameManager;
    pvVar5 = (void *)object_new(UVar22.x,CONCAT44(uVar18,UVar23.y),CONCAT44(uVar19,UVar23.z),
                                _Action_Pickup__TypeInfo);
    Action_object____ctor
              (pvVar5,pvVar3,(int)_MI___c__DisplayClass568_0__GiveFullReward_b__0__,NULL);
    if (pVVar14 == NULL) goto LAB_07af6ddc;
    UVar22.y = UVar23.y + 0.12;
    GameManager__MakeGem(pVVar14,UVar22,fVar16,pvVar5,NULL);
  }
  if (self->_treasure != NULL) {
    pVVar14 = self->_gameManager;
    pUVar4 = Component__get_transform((UnityEngine_Component *)self,NULL);
    if ((pUVar4 == NULL) ||
       (UVar23 = Transform__get_position(pUVar4,NULL),
       pVVar14 == NULL)) goto LAB_07af6ddc;
    GameManager__MakeTreasure(pVVar14,UVar23._0_8_,self->_treasure,NULL);
    self->_treasure = NULL;
  }
  if (self->_currentEnemyData == NULL) goto LAB_07af6ddc;
  if (self->_currentEnemyData->isProjectile == false) {
    pVVar14 = GM_TypeInfo->statics->Core;
    if (pVVar14 == NULL) goto LAB_07af6ddc;
    GameManager__SetLatestKilledEnemy(pVVar14,self,NULL);
    self_03 = self->_signalBus;
    pVStack_58 = self;
    if (self_03 == NULL) goto LAB_07af6ddc;
    SignalBus__Fire_GameplaySignals_EnemyKilledImmediateSignal_
              (self_03,(int)pVStack_58,_MI_Fire_GameplaySignals_EnemyKilledImmediateSignal___);
    if (self->_playerOptions == NULL) goto LAB_07af6ddc;
    PlayerOptions__TrackEnemyKill(self->_playerOptions,self->_enemyType,NULL);
    if (self->_playerOptions == NULL) goto LAB_07af6ddc;
    PlayerOptions__TrackRunEnemyKill(self->_playerOptions,self->_enemyType,NULL);
    if ((self->_playerOptions == NULL) ||
       (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar6 == NULL)) goto LAB_07af6ddc;
    bVar2 = self->_isBoss;
    pVVar6->RunEnemies = pVVar6->RunEnemies + 1;
    if (bVar2 != false) {
      if ((self->_playerOptions == NULL) ||
         (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
         pVVar6 == NULL)) goto LAB_07af6ddc;
      self_02 = self->_playerOptions;
      pVVar6->RunBossesCount = pVVar6->RunBossesCount + 1;
      if ((self_02 == NULL) ||
         ((pVVar6 = PlayerOptions__get_Config(self_02,NULL),
          lVar8 = _MI_List_EnemyType__Add__,
          pVVar6 == NULL ||
          (self_00 = pVVar6->RunBossesTypes, self_00 == NULL)))) goto LAB_07af6ddc;
      pAVar9 = self_00->_items;
      iVar7 = self->_enemyType;
      self_00->_version = self_00->_version + 1;
      if (pAVar9 == NULL) goto LAB_07af6ddc;
      uVar1 = self_00->_size;
      if (uVar1 < (uint)pAVar9->length) {
        self_00->_size = uVar1 + 1;
        pAVar9->items[(int)uVar1] = iVar7;
      }
      else {
        List_Int32Enum___AddWithResize
                  ((System_Collections_Generic_List_T_ *)self_00,iVar7,
                   *(void **)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
      }
      if (((self->_playerOptions == NULL) ||
          (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar6 == NULL)) ||
         (pVVar6->RunBossDefeatedByLevel ==
          NULL)) goto LAB_07af6ddc;
      bVar2 = Dictionary_Int32Enum__object___ContainsKey
                        (pVVar6->RunBossDefeatedByLevel,self->_enemyType,
                         _MI_Dictionary_EnemyType__SortedSet_int___ContainsKey__);
      if (!bVar2) {
        if ((self->_playerOptions == NULL) ||
           (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
           pVVar6 == NULL)) goto LAB_07af6ddc;
        self_04 = pVVar6->RunBossDefeatedByLevel;
        iVar7 = self->_enemyType;
        pvVar3 = (void *)object_new(_SortedSet_int__TypeInfo);
        SortedSet_int____ctor(pvVar3,_MI_SortedSet_int___ctor__);
        if (self_04 == NULL)
        goto LAB_07af6ddc;
        Dictionary_Int32Enum__object___Add
                  (self_04,iVar7,pvVar3,_MI_Dictionary_EnemyType__SortedSet_int___Add__);
      }
      if (((self->_playerOptions == NULL) ||
          (pVVar6 = PlayerOptions__get_Config(self->_playerOptions,NULL),
          pVVar6 == NULL)) ||
         (pVVar6->RunBossDefeatedByLevel ==
          NULL)) goto LAB_07af6ddc;
      pvVar3 = Dictionary_Int32Enum__object___get_Item
                         (pVVar6->RunBossDefeatedByLevel,self->_enemyType,
                          _MI_Dictionary_EnemyType__SortedSet_int___get_Item__);
      if (((self->_gameSessionData == NULL) ||
          (pVVar10 = self->_gameSessionData->ActiveCharacter,
          pVVar10 == NULL)) ||
         (pvVar3 == NULL)) goto LAB_07af6ddc;
      SortedSet_int___Add(pvVar3,pVVar10->_level,_MI_SortedSet_int__Add__);
    }
    pVVar14 = GM_TypeInfo->statics->Core;
    if ((pVVar14 == NULL) ||
       (self_01 = pVVar14->MainUI, self_01 == NULL))
    goto LAB_07af6ddc;
    MainGamePage__UpdateKills(self_01,NULL);
  }
  if (self->IsTimeStopped == false) {
    return;
  }
  pVVar14 = GM_TypeInfo->statics->Core;
  if ((pVVar14 != NULL) &&
     (pVVar11 = pVVar14->_arcanaManager, pVVar11 != NULL)
     ) {
    if (pVVar11->_hasCrystalCries == false) {
      return;
    }
    pvVar3 = (void *)object_new(___c__DisplayClass568_1_TypeInfo);
    __c__DisplayClass568_1___ctor(pvVar3,NULL);
    if ((self->_currentEnemyData != NULL) &&
       (pvVar3 != NULL)) {
      pVVar13 = GM_TypeInfo->statics;
      *(float *)((long)pvVar3 + 0x10) = self->_currentEnemyData->xp;
      pVVar14 = pVVar13->Core;
      pUVar4 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
      if (pUVar4 != NULL) {
        UVar23 = Transform__get_position(pUVar4,NULL);
        v = float2__op_Implicit(UVar23._0_8_,NULL);
        if (self->body != NULL) {
          pAVar12 = self->body->_transform;
          if (pAVar12 == NULL) goto LAB_07af6ddc;
          *(float *)(pAVar12 + 0x48) = v.x;
          *(float *)(pAVar12 + 0x4c) = v.y;
        }
        UVar22 = float2__op_Implicit(v,NULL);
        pvVar5 = (void *)object_new(_Action_Pickup__TypeInfo);
        Action_object____ctor
                  (pvVar5,pvVar3,(int)_MI___c__DisplayClass568_1__GiveFullReward_b__1__,NULL)
        ;
        if (pVVar14 != NULL) {
          GameManager__MakeFrozenSoul(pVVar14,UVar22,0.0,pvVar5,NULL);
          return;
        }
      }
    }
  }
LAB_07af6ddc:
  throw_null();
}
//@@ 07af6de0 VampireSurvivors.Objects.Characters.EnemyController$$GetXpToDrop
float EnemyController__GetXpToDrop
                (EnemyController *self,void *a1)
{
  if (self->_currentEnemyData != NULL) {
    return self->_currentEnemyData->xp;
  }
  throw_null();
}
//@@ 07af6df8 VampireSurvivors.Objects.Characters.EnemyController$$GetMinimumXpToDrop
float EnemyController__GetMinimumXpToDrop
                (EnemyController *self,void *a1)
{
  if (self->_currentEnemyData != NULL) {
    return self->_currentEnemyData->minXp;
  }
  throw_null();
}
//@@ 07af43a0 VampireSurvivors.Objects.Characters.EnemyController$$TryApplyNullPendantModifier
void EnemyController__TryApplyNullPendantModifier
               (EnemyController *self,int nullPendantLevel,
               void *a2)
{
  bool bVar1;
  int iVar2;
  if (nullPendantLevel == 0) {
    return;
  }
  if (self->_nullPendantCanModify == false) {
    return;
  }
  iVar2 = self->_nullPendantDamageModifierLevel;
  if (iVar2 == 0) {
    bVar1 = EnemyController__CalculateNullPendantDamageModifierLevel
                      (self,(void *)(ulong)(uint)nullPendantLevel);
    if (!bVar1) goto LAB_07af43f0;
    iVar2 = self->_nullPendantDamageModifierLevel;
  }
  if (nullPendantLevel < iVar2) {
    return;
  }
  self->AttackPowerModifier = self->AttackPowerModifier + -0.1;
LAB_07af43f0:
  self->_nullPendantCanModify = false;
  return;
}
//@@ 07af6e10 VampireSurvivors.Objects.Characters.EnemyController$$CalculateNullPendantDamageModifierLevel
bool EnemyController__CalculateNullPendantDamageModifierLevel
               (EnemyController *self,void *a1)
{
  bool bVar1;
  KeywordManager *pWVar2;
  int iVar3;
  GameManager *pVVar4;
  pVVar4 = GM_TypeInfo->statics->Core;
  if ((pVVar4 == NULL) ||
     (pWVar2 = pVVar4->_keywordManager, pWVar2 == NULL)) {
LAB_07af6f74:
    throw_null();
  }
  bVar1 = KeywordManager__DoesEnemyMatchKeyword(pWVar2,0x27,self->_enemyType,false,NULL);
  if (!bVar1) {
    pVVar4 = GM_TypeInfo->statics->Core;
    if ((pVVar4 == NULL) ||
       (pWVar2 = pVVar4->_keywordManager, pWVar2 == NULL))
    goto LAB_07af6f74;
    bVar1 = KeywordManager__DoesEnemyMatchKeyword(pWVar2,0x19,self->_enemyType,false,NULL);
    if (!bVar1) {
      pVVar4 = GM_TypeInfo->statics->Core;
      if ((pVVar4 == NULL) ||
         (pWVar2 = pVVar4->_keywordManager, pWVar2 == NULL))
      goto LAB_07af6f74;
      bVar1 = KeywordManager__DoesEnemyMatchKeyword(pWVar2,0x4f,self->_enemyType,false,NULL);
      if (!bVar1) {
        pVVar4 = GM_TypeInfo->statics->Core;
        if ((pVVar4 == NULL) ||
           (pWVar2 = pVVar4->_keywordManager, pWVar2 == NULL))
        goto LAB_07af6f74;
        bVar1 = KeywordManager__DoesEnemyMatchKeyword
                          (pWVar2,0x56,self->_enemyType,false,NULL);
        if (!bVar1) {
          if (self->IsProjectile == false) {
            return false;
          }
          pVVar4 = GM_TypeInfo->statics->Core;
          if ((pVVar4 == NULL) ||
             (pWVar2 = pVVar4->_keywordManager, pWVar2 == NULL))
          goto LAB_07af6f74;
          bVar1 = KeywordManager__DoesEnemyMatchKeyword
                            (pWVar2,0x5c,self->_enemyType,false,NULL);
          if (!bVar1) {
            return false;
          }
          iVar3 = 4;
          goto LAB_07af6ea8;
        }
      }
      iVar3 = 3;
      goto LAB_07af6ea8;
    }
  }
  iVar3 = 1;
LAB_07af6ea8:
  self->_nullPendantDamageModifierLevel = iVar3;
  return true;
}
//@@ 07af4400 VampireSurvivors.Objects.Characters.EnemyController$$TryApplyEverblazeCometModifier
void EnemyController__TryApplyEverblazeCometModifier
               (EnemyController *self,void *a1)
{
  bool bVar1;
  GameManager *pVVar2;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != NULL) {
    if (pVVar2->EverblazeCometPresent != false) {
      if (pVVar2->_keywordManager == NULL) goto LAB_07af4498;
      bVar1 = KeywordManager__DoesEnemyMatchKeyword
                        (pVVar2->_keywordManager,0x4f,self->_enemyType,false,NULL);
      if (bVar1) {
        pVVar2 = GM_TypeInfo->statics->Core;
        if (pVVar2 == NULL) goto LAB_07af4498;
        self->AttackPowerModifier = self->AttackPowerModifier - pVVar2->EverblazeCometDamageModifier
        ;
      }
    }
    return;
  }
LAB_07af4498:
  throw_null();
}
//@@ 07af6f78 VampireSurvivors.Objects.Characters.EnemyController$$TryRemoveEverblazeCometModifier
void EnemyController__TryRemoveEverblazeCometModifier
               (EnemyController *self,void *a1)
{
  bool bVar1;
  GameManager *pVVar2;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (pVVar2 != NULL) {
    if (pVVar2->EverblazeCometPresent != false) {
      if (pVVar2->_keywordManager == NULL) goto LAB_07af7010;
      bVar1 = KeywordManager__DoesEnemyMatchKeyword
                        (pVVar2->_keywordManager,0x4f,self->_enemyType,false,NULL);
      if (bVar1) {
        pVVar2 = GM_TypeInfo->statics->Core;
        if (pVVar2 == NULL) goto LAB_07af7010;
        self->AttackPowerModifier = self->AttackPowerModifier + pVVar2->EverblazeCometDamageModifier
        ;
      }
    }
    return;
  }
LAB_07af7010:
  throw_null();
}
//@@ 07af0690 VampireSurvivors.Objects.Characters.EnemyController$$InitMaterial
void EnemyController__InitMaterial
               (EnemyController *self,void *a1)
{
  int type;
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Material *value;
  void *a1_00;
  self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (self->_currentEnemyData != NULL) {
    type = self->_currentEnemyData->materialType;
    if (*(int *)&MaterialManager_TypeInfo->field_0xe4 == 0) {
    }
    value = MaterialManager__GetMaterial(type,NULL);
    if (self_00 != NULL) {
      Renderer__set_material((UnityEngine_Renderer *)self_00,value,NULL);
      EnemyController__InitMaterialProps(self,a1_00);
      return;
    }
  }
  throw_null();
}
//@@ 07aee17c VampireSurvivors.Objects.Characters.EnemyController$$InitMaterialProps
void EnemyController__InitMaterialProps
               (EnemyController *self,void *a1)
{
  UnityEngine_MaterialPropertyBlock **defaultMbp;
  UnityEngine_MaterialPropertyBlock **hiddenMpb;
  UnityEngine_MaterialPropertyBlock *pUVar1;
  UnityEngine_SpriteRenderer *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  CustomMaterialProps *materialProps;
  if ((bRam00000000086518c5 & 1) == 0) {
    bRam00000000086518c5 = 1;
    a1 = extraout_x1;
  }
  defaultMbp = &self->_defaultMpb;
  if (self->_defaultMpb == NULL) {
    pUVar1 = (UnityEngine_MaterialPropertyBlock *)object_new(MaterialPropertyBlock_TypeInfo,a1);
    MaterialPropertyBlock___ctor(pUVar1,NULL);
    *defaultMbp = pUVar1;
    a1 = extraout_x1_00;
  }
  hiddenMpb = &self->_hiddenMpb;
  if (self->_hiddenMpb == NULL) {
    pUVar1 = (UnityEngine_MaterialPropertyBlock *)object_new(MaterialPropertyBlock_TypeInfo,a1);
    MaterialPropertyBlock___ctor(pUVar1,NULL);
    *hiddenMpb = pUVar1;
  }
  if (*defaultMbp != NULL) {
    MaterialPropertyBlock__Clear(*defaultMbp,NULL);
    if (*hiddenMpb != NULL) {
      MaterialPropertyBlock__Clear(*hiddenMpb,NULL);
      if (self->_currentEnemyData != NULL) {
        materialProps = self->_currentEnemyData->customMaterialProps;
        if (materialProps != NULL) {
          if (*(int *)&CustomMaterialProps_TypeInfo->field_0xe4 == 0) {
          }
          CustomMaterialProps__CreatePropertyBlocksFromData
                    (materialProps,(UnityEngine_MaterialPropertyBlock *)defaultMbp,
                     (UnityEngine_MaterialPropertyBlock *)hiddenMpb,NULL);
        }
        self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
        if (self_00 != NULL) {
          Renderer__SetPropertyBlock((UnityEngine_Renderer *)self_00,*defaultMbp,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07aec61c VampireSurvivors.Objects.Characters.EnemyController$$GetRandomDefaultFrameIndex
int EnemyController__GetRandomDefaultFrameIndex
              (EnemyController *self,void *a1)
{
  int iVar1;
  List_void *pLVar2;
  undefined1 auVar3 [16];
  auVar3._8_8_ = a1;
  auVar3._0_8_ = self;
  if ((bRam00000000086518c6 & 1) == 0) {
    auVar3 = init_metadata(&MI_List_string__get_Count__);
    bRam00000000086518c6 = 1;
  }
  if ((self->_currentEnemyData != NULL) &&
     (pLVar2 = self->_currentEnemyData->frameNames, pLVar2 != NULL)) {
    iVar1 = Random__Range(0,pLVar2->_size,NULL);
    return iVar1;
  }
  throw_null(auVar3._0_8_,auVar3._8_8_);
}
//@@ 07aec674 VampireSurvivors.Objects.Characters.EnemyController$$SetEnemySpriteAndAnimations
void EnemyController__SetEnemySpriteAndAnimations
               (EnemyController *self,int frameNamesIndex,
               void *a2)
{
  void **ppvVar1;
  int iVar2;
  bool bVar3;
  List_void *self_00;
  void *pvVar4;
  UnityEngine_Sprite *value;
  UnityEngine_Object *pUVar5;
  void *pvVar6;
  System_Action *pSVar7;
  System_Collections_Generic_List_T_ *pSVar8;
  void *collection;
  EnemyData *pVVar9;
  void *pvVar10;
  UnityEngine_SpriteRenderer *self_01;
  SpriteAnimation *pVVar11;
  System_String *pSVar12;
  System_String *textureName;
  FrameAnimationData *pVStack_48;
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
  }
  pvVar10 = (EnemyController_TypeInfo->statics->MarkerSetEnemySpriteAndAnimations).m_Ptr.m_value;
  if (pvVar10 != NULL) {
    ProfilerUnsafeUtility__BeginSample((int)pvVar10,NULL);
  }
  if (self->_currentEnemyData == NULL) {
    throw_null();
  }
  self_00 = self->_currentEnemyData->frameNames;
  if (self_00 == NULL) {
    throw_null();
  }
  pvVar4 = List_object___get_Item(self_00,frameNamesIndex,_MI_List_string__get_Item__);
  self->_defaultFrameIndex = frameNamesIndex;
  self->_defaultName = pvVar4;
  ppvVar1 = &self->_defaultSpriteName;
  self->_defaultSpriteName = self->_defaultName;
  if (self->_currentEnemyData == NULL) {
    throw_null();
  }
  self_01 = self->_EnemyRenderer;
  pSVar12 = self->_defaultName;
  textureName = self->_currentEnemyData->textureName;
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  if (cRam00000000086474b0 == '\0') {
    cRam00000000086474b0 = '\x01';
  }
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  value = SpriteManager__GetSprite(pSVar12,textureName,false,NULL);
  if (self_01 == NULL) {
    throw_null();
  }
  SpriteRenderer__set_sprite(self_01,value,NULL);
  if (self->_AlertSpriteRenderer == NULL) {
    throw_null();
  }
  Renderer__set_forceRenderingOff
            ((UnityEngine_Renderer *)self->_AlertSpriteRenderer,true,NULL);
  if (self->_SpriteAnimation == NULL) {
    throw_null();
  }
  BaseSpriteAnimation__CleanAnimations
            ((BaseSpriteAnimation *)self->_SpriteAnimation,NULL);
  if (self->_SpriteAnimation == NULL) {
    throw_null();
  }
  BaseSpriteAnimation__set_IsPaused
            ((BaseSpriteAnimation *)self->_SpriteAnimation,false,
             NULL);
  pVVar9 = self->_currentEnemyData;
  if (pVVar9 == NULL) {
    throw_null();
  }
  if (pVVar9->frameNames == NULL) {
    throw_null();
  }
  if (pVVar9->frameNames->_size == 0) goto LAB_07aecb40;
  if (0 < pVVar9->idleFrameCount) {
    if (pVVar9->Internal_IdleAnimFrameNames == NULL) {
      throw_null();
    }
    pvVar4 = List_object___get_Item
                       (pVVar9->Internal_IdleAnimFrameNames,frameNamesIndex,
                        _MI_List_List_string___get_Item__);
    if (self->_currentEnemyData == NULL) {
      throw_null();
    }
    pSVar12 = self->_currentEnemyData->textureName;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    pvVar4 = SpriteManager__GetAnimationFramesFast(pvVar4,pSVar12,false,NULL);
    if (pvVar4 == NULL) {
      throw_null();
    }
    if (0 < *(int *)((long)pvVar4 + 0x18)) {
      pUVar5 = List_object___get_Item(pvVar4,0,_MI_List_Sprite__get_Item__);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar3 = Object__op_Inequality(pUVar5,NULL,NULL);
      if (bVar3) {
        pUVar5 = List_object___get_Item(pvVar4,0,_MI_List_Sprite__get_Item__);
        if (pUVar5 == NULL) {
          throw_null();
        }
        pSVar12 = Object__get_name(pUVar5,NULL);
        *ppvVar1 = pSVar12;
      }
    }
    if (self->_currentEnemyData == NULL) {
      throw_null();
    }
    if (self->_SpriteAnimation == NULL) {
      throw_null();
    }
    BaseSpriteAnimation__AddAnimation
              ((BaseSpriteAnimation *)self->_SpriteAnimation,_STR__idle_,
               pvVar4,self->_currentEnemyData->idleAnimationFPS,true,true,NULL,true,
               0.0,NULL);
    pVVar9 = self->_currentEnemyData;
  }
  if (self->_hasInitializedData == false) {
LAB_07aeca24:
    if (pVVar9 == NULL) {
      throw_null();
    }
  }
  else {
    if (pVVar9 == NULL) {
      throw_null();
    }
    if (pVVar9->silos != NULL) {
      bVar3 = List_Int32Enum___Contains
                        ((System_Collections_Generic_List_T_ *)pVVar9->silos,0,
                         _MI_List_SiloType__Contains__);
      pVVar9 = self->_currentEnemyData;
      if (!bVar3) {
        if (pVVar9 == NULL) {
          throw_null();
        }
        if (pVVar9->Internal_DeathAnimFrameNames == NULL) {
          throw_null();
        }
        pvVar4 = List_object___get_Item
                           (pVVar9->Internal_DeathAnimFrameNames,frameNamesIndex,
                            _MI_List_List_string___get_Item__);
        pvVar6 = (void *)object_new(_List_Sprite__TypeInfo);
        List_object____ctor(pvVar6,_MI_List_Sprite___ctor__);
        pVVar9 = self->_currentEnemyData;
        if (pVVar9 == NULL) {
          throw_null();
        }
        if (pVVar9->ignoreDeathTextureSuffix == false) {
          if (pvVar4 == NULL) {
            throw_null();
          }
          pSVar8 = List_object___GetRange(pvVar4,0,1,_MI_List_string__GetRange__);
          if (self->_currentEnemyData == NULL) {
            throw_null();
          }
          pSVar12 = self->_currentEnemyData->textureName;
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          collection = SpriteManager__GetAnimationFramesFast(pSVar8,pSVar12,false,NULL);
          if (pvVar6 == NULL) {
            throw_null();
          }
          List_object___AddRange(pvVar6,collection,_MI_List_Sprite__AddRange__);
          iVar2 = *(int *)((long)pvVar4 + 0x18) + -1;
          if (iVar2 != 0 && 0 < *(int *)((long)pvVar4 + 0x18)) {
            pSVar8 = List_object___GetRange(pvVar4,1,iVar2,_MI_List_string__GetRange__);
            pVVar9 = self->_currentEnemyData;
            if (pVVar9 == NULL) {
              throw_null();
            }
            pSVar12 = String__Concat(pVVar9->textureName,pVVar9->deathTextureSuffix,NULL);
            if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
            }
            pvVar4 = SpriteManager__GetAnimationFramesFast(pSVar8,pSVar12,false,NULL);
            List_object___AddRange(pvVar6,pvVar4,_MI_List_Sprite__AddRange__);
          }
        }
        else {
          pSVar12 = pVVar9->textureName;
          if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
          }
          pvVar6 = SpriteManager__GetAnimationFramesFast(pvVar4,pSVar12,false,NULL);
          if (pvVar6 == NULL) goto LAB_07aecb40;
        }
        pSVar12 = _STR__die_;
        if (*(int *)((long)pvVar6 + 0x18) < 1) goto LAB_07aecb40;
        pVVar11 = self->_SpriteAnimation;
        if (pVVar11 != NULL) {
          if (cRam000000000864768b == '\0') {
            cRam000000000864768b = '\x01';
          }
          pvVar4 = pVVar11->_animations;
          pVStack_48 = NULL;
          if (pvVar4 != NULL) {
            bVar3 = Dictionary_object__object___TryGetValue
                              (pvVar4,pSVar12,&pVStack_48,
                               _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
            if (bVar3) {
              if (pVStack_48 == NULL)
              goto LAB_07aece14;
              FrameAnimationData__ClearCallbacks(pVStack_48,NULL);
            }
            if (self->_currentEnemyData == NULL) {
              throw_null();
            }
            pVVar11 = self->_SpriteAnimation;
            iVar2 = self->_currentEnemyData->deathAnimationFPS;
            pSVar7 = (System_Action *)object_new(Action_TypeInfo);
            Action___ctor(pSVar7,self,(int)self->klass->mi_OnDeathAnimationComplete,NULL);
            if (pVVar11 == NULL) {
              throw_null();
            }
            BaseSpriteAnimation__AddAnimation
                      ((BaseSpriteAnimation *)pVVar11,_STR__die_,pvVar6,
                       iVar2,false,false,pSVar7,false,0.0,NULL);
            goto LAB_07aecb40;
          }
        }
LAB_07aece14:
        throw_null();
      }
      goto LAB_07aeca24;
    }
  }
  if (pVVar9->Internal_DeathAnimFrameNames == NULL) {
    throw_null();
  }
  pvVar4 = List_object___get_Item
                     (pVVar9->Internal_DeathAnimFrameNames,frameNamesIndex,
                      _MI_List_List_string___get_Item__);
  if (self->_currentEnemyData == NULL) {
    throw_null();
  }
  pSVar12 = self->_currentEnemyData->textureName;
  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
  }
  pvVar4 = SpriteManager__GetAnimationFramesFast(pvVar4,pSVar12,false,NULL);
  pSVar12 = _STR__die_;
  if (pvVar4 != NULL) {
    pVVar11 = self->_SpriteAnimation;
    if (pVVar11 != NULL) {
      if (cRam000000000864768b == '\0') {
        cRam000000000864768b = '\x01';
      }
      pvVar6 = pVVar11->_animations;
      pVStack_48 = NULL;
      if (pvVar6 != NULL) {
        bVar3 = Dictionary_object__object___TryGetValue
                          (pvVar6,pSVar12,&pVStack_48,
                           _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
        if (bVar3) {
          if (pVStack_48 == NULL) goto LAB_07aecde8;
          FrameAnimationData__ClearCallbacks(pVStack_48,NULL);
        }
        pVVar11 = self->_SpriteAnimation;
        pSVar7 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar7,self,(int)self->klass->mi_OnDeathAnimationComplete,NULL);
        if (pVVar11 == NULL) {
          throw_null();
        }
        BaseSpriteAnimation__AddAnimation
                  ((BaseSpriteAnimation *)pVVar11,_STR__die_,pvVar4,0x18,
                   false,false,pSVar7,false,0.0,NULL);
        goto LAB_07aecb40;
      }
    }
LAB_07aecde8:
    throw_null();
  }
LAB_07aecb40:
  if (pvVar10 != NULL) {
    ProfilerUnsafeUtility__EndSample((int)pvVar10,NULL);
  }
  return;
}
//@@ 07af7014 VampireSurvivors.Objects.Characters.EnemyController$$UpdateDepth
void EnemyController__UpdateDepth
               (EnemyController *self,void *a1)
{
  int iVar1;
  UnityEngine_SpriteRenderer *self_00;
  undefined1 auVar2 [16];
  auVar2 = (*self->klass->vt_get_PerformanceMode)(self,self->klass->mi_get_PerformanceMode);
  if (((auVar2._0_8_ & 1) != 0) ||
     (iVar1 = EnemyController__GetDynamicOverlayDepthOffset(self,auVar2._8_8_), iVar1 == 0)) {
    iVar1 = func_0x06ec0e78(0,self,0,0);
  }
  self_00 = self->_EnemyRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  if (self->currentDepthEnemy != iVar1) {
    self->currentDepthEnemy = iVar1;
    Renderer__set_sortingOrder((UnityEngine_Renderer *)self_00,iVar1,NULL);
  }
  iVar1 = iVar1 + -1;
  if (self->currentDepthAlert == iVar1) {
    return;
  }
  self->currentDepthAlert = iVar1;
  Renderer__set_sortingOrder((UnityEngine_Renderer *)self->_AlertSpriteRenderer,iVar1,NULL);
  return;
}
//@@ 07af70f0 VampireSurvivors.Objects.Characters.EnemyController$$GetDynamicOverlayDepthOffset
int EnemyController__GetDynamicOverlayDepthOffset
              (EnemyController *self,void *a1)
{
  int iVar1;
  UnityEngine_Sprite *self_00;
  GameManager *pVVar2;
  Stage *pVVar3;
  TilingTileset *self_01;
  UnityEngine_Vector3 worldPosition;
  UnityEngine_Rect spriteRect;
  if (self->_cachedTransform != NULL) {
    worldPosition = Transform__get_position(self->_cachedTransform,NULL);
    pVVar2 = GM_TypeInfo->statics->Core;
    if (((pVVar2 != NULL) &&
        (pVVar3 = pVVar2->_stage, pVVar3 != NULL)) &&
       (self->_EnemyRenderer != NULL)) {
      self_01 = pVVar3->_tilingTileset;
      self_00 = SpriteRenderer__get_sprite(self->_EnemyRenderer,NULL);
      if ((self_00 != NULL) &&
         (spriteRect = Sprite__get_rect(self_00,NULL),
         self_01 != NULL)) {
        iVar1 = TilingTileset__DrawInFrontOfOverlay(self_01,worldPosition,spriteRect,2,NULL);
        return iVar1;
      }
    }
  }
  throw_null();
}
//@@ 07af71d4 VampireSurvivors.Objects.Characters.EnemyController$$PauseAnimations
void EnemyController__PauseAnimations
               (EnemyController *self,void *a1)
{
  bool bVar1;
  SpriteAnimation *x;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  undefined8 uStack_50;
  long *plStack_48;
  undefined8 uStack_40;
  uStack_40 = 0;
  puStack_58 = NULL;
  uStack_60 = 0;
  plStack_48 = NULL;
  uStack_50 = 0;
  if (self->_currentEnemyData != NULL) {
    if ((0 < self->_currentEnemyData->idleFrameCount) && (self->_allowAnimationPauseResume != false)
       ) {
      if (self->_SpriteAnimation == NULL)
      goto LAB_07af73c4;
      BaseSpriteAnimation__set_IsPaused
                ((BaseSpriteAnimation *)self->_SpriteAnimation,true,
                 NULL);
    }
    x = self->alertSpriteAnimation;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar1) {
      if (self->alertSpriteAnimation == NULL)
      goto LAB_07af73c4;
      BaseSpriteAnimation__Pause
                ((BaseSpriteAnimation *)self->alertSpriteAnimation,
                 NULL);
    }
    if (self->skills != NULL) {
      Dictionary_Int32Enum__object___GetEnumerator
                (self->skills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
      uStack_40 = uStack_68;
      puStack_58 = (undefined8 *)uStack_80;
      uStack_60 = uStack_88;
      plStack_48 = plStack_70;
      uStack_50 = uStack_78;
      while (bVar1 = Enumerator_Int32Enum__object___MoveNext
                               ((int)&uStack_60,_MI_Enumerator_EnemySkillType__Skill__MoveNext__),
            bVar1) {
        if (plStack_48 == NULL) {
          throw_null();
        }
        (**(code **)(*plStack_48 + 0x1a8))(plStack_48,*(undefined8 *)(*plStack_48 + 0x1b0));
      }
      Enumerator_Int32Enum__object___Dispose
                ((int)&uStack_60,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
      if (self->dynamicSkills != NULL) {
        Dictionary_Int32Enum__object___GetEnumerator
                  (self->dynamicSkills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
        uStack_60 = 0;
        plStack_48 = plStack_70;
        puStack_58 = &uStack_60;
        while( true ) {
          bVar1 = Enumerator_Int32Enum__object___MoveNext
                            ((int)&uStack_60,_MI_Enumerator_EnemySkillType__Skill__MoveNext__);
          if (!bVar1) {
            Enumerator_Int32Enum__object___Dispose
                      ((int)&uStack_60,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
            self->IsAnimPausedInBase = true;
            return;
          }
          if (plStack_48 == NULL) break;
          (**(code **)(*plStack_48 + 0x1a8))(plStack_48,*(undefined8 *)(*plStack_48 + 0x1b0));
        }
        throw_null();
      }
    }
  }
LAB_07af73c4:
  throw_null();
}
//@@ 07af746c VampireSurvivors.Objects.Characters.EnemyController$$ResumeAnimations
void EnemyController__ResumeAnimations
               (EnemyController *self,void *a1)
{
  bool bVar1;
  SpriteAnimation *x;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 *puStack_58;
  undefined8 uStack_50;
  long *plStack_48;
  undefined8 uStack_40;
  uStack_40 = 0;
  puStack_58 = NULL;
  uStack_60 = 0;
  plStack_48 = NULL;
  uStack_50 = 0;
  if (self->_currentEnemyData != NULL) {
    if ((0 < self->_currentEnemyData->idleFrameCount) && (self->_allowAnimationPauseResume != false)
       ) {
      if (self->_SpriteAnimation == NULL)
      goto LAB_07af7658;
      BaseSpriteAnimation__set_IsPaused
                ((BaseSpriteAnimation *)self->_SpriteAnimation,false,
                 NULL);
    }
    x = self->alertSpriteAnimation;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (bVar1) {
      if (self->alertSpriteAnimation == NULL)
      goto LAB_07af7658;
      BaseSpriteAnimation__Resume
                ((BaseSpriteAnimation *)self->alertSpriteAnimation,
                 NULL);
    }
    if (self->skills != NULL) {
      Dictionary_Int32Enum__object___GetEnumerator
                (self->skills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
      uStack_40 = uStack_68;
      puStack_58 = (undefined8 *)uStack_80;
      uStack_60 = uStack_88;
      plStack_48 = plStack_70;
      uStack_50 = uStack_78;
      while (bVar1 = Enumerator_Int32Enum__object___MoveNext
                               ((int)&uStack_60,_MI_Enumerator_EnemySkillType__Skill__MoveNext__),
            bVar1) {
        if (plStack_48 == NULL) {
          throw_null();
        }
        (**(code **)(*plStack_48 + 0x1b8))(plStack_48,*(undefined8 *)(*plStack_48 + 0x1c0));
      }
      Enumerator_Int32Enum__object___Dispose
                ((int)&uStack_60,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
      if (self->dynamicSkills != NULL) {
        Dictionary_Int32Enum__object___GetEnumerator
                  (self->dynamicSkills,_MI_Dictionary_EnemySkillType__Skill__GetEnumerator__);
        uStack_60 = 0;
        plStack_48 = plStack_70;
        puStack_58 = &uStack_60;
        while( true ) {
          bVar1 = Enumerator_Int32Enum__object___MoveNext
                            ((int)&uStack_60,_MI_Enumerator_EnemySkillType__Skill__MoveNext__);
          if (!bVar1) {
            Enumerator_Int32Enum__object___Dispose
                      ((int)&uStack_60,_MI_Enumerator_EnemySkillType__Skill__Dispose__);
            self->IsAnimPausedInBase = false;
            return;
          }
          if (plStack_48 == NULL) break;
          (**(code **)(*plStack_48 + 0x1b8))(plStack_48,*(undefined8 *)(*plStack_48 + 0x1c0));
        }
        throw_null();
      }
    }
  }
LAB_07af7658:
  throw_null();
}
//@@ 07aed594 VampireSurvivors.Objects.Characters.EnemyController$$PlayDeathAnimation
void EnemyController__PlayDeathAnimation
               (EnemyController *self,void *a1)
{
  System_String *key;
  FrameAnimationData *newAnim;
  bool bVar1;
  void *self_00;
  void *extraout_x1;
  SpriteAnimation *pVVar2;
  FrameAnimationData *pVStack_38;
  if ((bRam00000000086518cc & 1) == 0) {
    bRam00000000086518cc = 1;
    a1 = extraout_x1;
  }
  EnemyController__HideOutline(self,a1);
  key = _STR__die_;
  pVVar2 = self->_SpriteAnimation;
  if (pVVar2 != NULL) {
    if (cRam0000000008647435 == '\0') {
      cRam0000000008647435 = '\x01';
    }
    self_00 = pVVar2->_animations;
    pVStack_38 = NULL;
    if (self_00 != NULL) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (self_00,key,&pVStack_38,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      newAnim = pVStack_38;
      if ((!bVar1) || (pVStack_38 == NULL)) {
        (*self->klass->vt_OnDeathAnimationComplete)(self,self->klass->mi_OnDeathAnimationComplete);
        return;
      }
      if (self->_SpriteAnimation != NULL) {
        BaseSpriteAnimation__set_IsPaused
                  ((BaseSpriteAnimation *)self->_SpriteAnimation,false,
                   NULL);
        if (self->_SpriteAnimation != NULL) {
          BaseSpriteAnimation__SetAnimation
                    ((BaseSpriteAnimation *)self->_SpriteAnimation,newAnim
                     ,_STR__die_,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 07af7700 VampireSurvivors.Objects.Characters.EnemyController$$HideOutline
void EnemyController__HideOutline
               (EnemyController *self,void *a1)
{
  UnityEngine_SpriteRenderer *self_00;
  self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if (self_00 != NULL) {
    Renderer__SetPropertyBlock((UnityEngine_Renderer *)self_00,self->_hiddenMpb,NULL);
    return;
  }
  throw_null();
}
//@@ 07af7728 VampireSurvivors.Objects.Characters.EnemyController$$OnDeathAnimationComplete
void EnemyController__OnDeathAnimationComplete
               (EnemyController *self,void *a1)
{
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 07af7738 VampireSurvivors.Objects.Characters.EnemyController$$ResumeFromFreeze
void EnemyController__ResumeFromFreeze
               (EnemyController *self,void *a1)
{
  void *in_x2;
  EnemyController__ResumeFromTimeStopOrFreeze(self,true,in_x2);
  return;
}
//@@ 07af7740 VampireSurvivors.Objects.Characters.EnemyController$$ResumeFromFreezeNoTint
void EnemyController__ResumeFromFreezeNoTint
               (EnemyController *self,void *a1)
{
  void *in_x2;
  EnemyController__ResumeFromTimeStopOrFreeze(self,false,in_x2);
  return;
}
//@@ 07af449c VampireSurvivors.Objects.Characters.EnemyController$$DoDefang
bool EnemyController__DoDefang
               (EnemyController *self,float duration,void *a2)
{
  bool bVar1;
  bool bVar2;
  Nullable_float NVar3;
  System_Action *self_00;
  TimerSystem_Timer *pVVar4;
  void *extraout_x1;
  void *in_x2;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  if ((bRam00000000086518cd & 1) == 0) {
    bRam00000000086518cd = 1;
    a2 = extraout_x1;
  }
  NVar3 = EnemyController__get_ResDefang(self,a2);
  bVar1 = ((ulong)NVar3 & 0x7fffffff00000000) == 0;
  bVar2 = ((ulong)NVar3 & 0xff) != 0;
  if (bVar2 && bVar1) {
    if (self->_currentEnemyData == NULL) {
      throw_null();
    }
    if (self->_currentEnemyData->silos == NULL) {
      if (self->DefangTimer != NULL) {
        Timer__Cancel(self->DefangTimer,NULL);
      }
      if (0.0 < duration) {
        self_00 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_00,self,(int)_MI__DoDefang_b__596_0__,NULL);
        in_x2 = NULL;
        pVVar4 = TimerHelper__RegisterMillis
                           (duration,self_00,NULL,false,false,
                            NULL,0,NULL);
        self->DefangTimer = pVVar4;
      }
      EnemyController__ApplyDefang(self,true,in_x2);
    }
    else {
      if (*(int *)&DisarmedStatusEffect_TypeInfo->field_0xe4 == 0) {
      }
      DisarmedStatusEffect__MakeData
                ((StatusEffectData *)auStack_50,duration,NULL);
      if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
      }
      auStack_70._8_8_ = auStack_50._8_8_;
      auStack_70._0_8_ = auStack_50._0_8_;
      auStack_70._24_8_ = auStack_50._24_8_;
      auStack_70._16_8_ = auStack_50._16_8_;
      StatusEffectHelper__AddOrUpdateStatusEffect
                (self,self,(StatusEffectData *)auStack_70,NULL,
                 true,NULL);
    }
  }
  return bVar2 && bVar1;
}
//@@ 07af7748 VampireSurvivors.Objects.Characters.EnemyController$$ApplyDefang
void EnemyController__ApplyDefang
               (EnemyController *self,bool modifyTint,void *a2)
{
  PlayerOptionsData *pVVar1;
  self->IsDefanged = true;
  if (modifyTint) {
    if ((self->_playerOptions == NULL) ||
       (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar1 == NULL)) {
      throw_null();
    }
    if (pVVar1->DisplayDefangedEnemies != false) {
      ArcadeSprite__setTint((ArcadeSprite *)self,0x44ff88,NULL);
      return;
    }
  }
  return;
}
//@@ 07af779c VampireSurvivors.Objects.Characters.EnemyController$$ResumeFromDefang
void EnemyController__ResumeFromDefang
               (EnemyController *self,bool restoreTint,void *a2)
{
  void *a1;
  self->IsDefanged = false;
  if (restoreTint) {
    EnemyController__RestoreTint(self,&UNK_00000001);
    EnemyController__DisableIsReceivingDamage(self,a1);
    return;
  }
  return;
}
//@@ 07af77c0 VampireSurvivors.Objects.Characters.EnemyController$$ApplyDisarmed
void EnemyController__ApplyDisarmed
               (EnemyController *self,void *a1)
{
  self->IsDefanged = true;
  return;
}
//@@ 07af77cc VampireSurvivors.Objects.Characters.EnemyController$$RemoveDisarmed
void EnemyController__RemoveDisarmed
               (EnemyController *self,void *a1)
{
  self->IsDefanged = false;
  return;
}
//@@ 07af3938 VampireSurvivors.Objects.Characters.EnemyController$$SetTintFill
void EnemyController__SetTintFill
               (EnemyController *self,bool isEnabled,
               Nullable_int hitVfxType,void *a3)
{
  bool bVar1;
  UnityEngine_Material *value;
  UnityEngine_SpriteRenderer *pUVar2;
  int iVar3;
  pUVar2 = self->_EnemyRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)pUVar2,NULL,NULL);
  if (!bVar1) {
    return;
  }
  pUVar2 = self->_EnemyRenderer;
  if (isEnabled) {
    iVar3 = hitVfxType.value;
    if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
    }
LAB_07af3a30:
    value = VFXManager__GetMaterial(iVar3,NULL);
  }
  else {
    if (self->_currentEnemyData == NULL)
    goto LAB_07af3a80;
    iVar3 = self->_currentEnemyData->materialType;
    if (iVar3 == 8) {
      if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
      }
      iVar3 = 0;
      goto LAB_07af3a30;
    }
    if (*(int *)&MaterialManager_TypeInfo->field_0xe4 == 0) {
    }
    value = MaterialManager__GetMaterial(iVar3,NULL);
  }
  if (pUVar2 != NULL) {
    Renderer__set_material((UnityEngine_Renderer *)pUVar2,value,NULL);
    return;
  }
LAB_07af3a80:
  throw_null();
}
//@@ 07af2704 VampireSurvivors.Objects.Characters.EnemyController$$RestoreTint
void EnemyController__RestoreTint
               (EnemyController *self,void *a1)
{
  uint tint;
  void *a1_00;
  void *in_x3;
  UnityEngine_SpriteRenderer *spriteRenderer;
  EnemyController__SetTintFill(self,false,(Nullable_int)0x0,in_x3);
  EnemyController__RecalculateDefaultTint(self,a1_00);
  spriteRenderer = self->_EnemyRenderer;
  tint = self->_persistentTint;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetTint(spriteRenderer,tint,NULL);
  return;
}
//@@ 07af7a28 VampireSurvivors.Objects.Characters.EnemyController$$EnableIsReceivingDamage
void EnemyController__EnableIsReceivingDamage
               (EnemyController *self,void *a1)
{
  self->_receivingDamage = true;
  return;
}
//@@ 07af2780 VampireSurvivors.Objects.Characters.EnemyController$$DisableIsReceivingDamage
void EnemyController__DisableIsReceivingDamage
               (EnemyController *self,void *a1)
{
  IStatusEffectEmitter *effectSource;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  self->_receivingDamage = false;
  if (((self->IsDead == false) && ((self->_statusEffectAfterDamage).hasValue != false)) &&
     (effectSource = self->_statusEffectAfterDamageSource,
     effectSource != NULL)) {
    Nullable_StatusEffectData___get_Value
              ((StatusEffectData *)auStack_40,
               (Nullable_int)&self->_statusEffectAfterDamage,
               _MI_Nullable_StatusEffectData__get_Value__);
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auStack_60._8_8_ = auStack_40._8_8_;
    auStack_60._0_8_ = auStack_40._0_8_;
    auStack_60._24_8_ = auStack_40._24_8_;
    auStack_60._16_8_ = auStack_40._16_8_;
    StatusEffectHelper__AddOrUpdateStatusEffect
              (self,effectSource,(StatusEffectData *)auStack_60,
               NULL,false,NULL);
    self->_statusEffectAfterDamageSource = NULL;
    *(undefined8 *)&self->field_0x208 = 0;
    *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.EffectDuration + 3) = 0;
    *(undefined8 *)&self->_statusEffectAfterDamage = 0;
    *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.DotSourceWeapon + 7) = 0;
    *(undefined8 *)((long)&(self->_statusEffectAfterDamage).value.StatModifications + 7) = 0;
  }
  return;
}
//@@ 07af77d4 VampireSurvivors.Objects.Characters.EnemyController$$RecalculateDefaultTint
void EnemyController__RecalculateDefaultTint
               (EnemyController *self,void *a1)
{
  bool bVar1;
  PlayerOptionsData *pVVar2;
  void *a1_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  uint tint;
  undefined8 uVar3;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_40 = 0;
  if (self->ActiveStatusEffects == NULL) {
LAB_07af79d0:
    throw_null();
  }
  List_object___GetEnumerator(self->ActiveStatusEffects,_MI_List_StatusEffect__GetEnumerator__);
  lStack_40 = lStack_58;
  uStack_48 = uStack_60;
  uStack_50 = uStack_68;
  while (bVar1 = Enumerator_object___MoveNext
                           ((int)&uStack_50,_MI_Enumerator_StatusEffect__MoveNext__), bVar1) {
    if (lStack_40 == 0) {
      throw_null();
    }
    if (((*(char *)(lStack_40 + 0x79) != '\0') && ((*(byte *)(lStack_40 + 0x2c) & 1) != 0)) &&
       (self->_persistentTintPriority < *(int *)(lStack_40 + 0x28))) {
      self->_persistentTint = *(uint *)(lStack_40 + 0x30);
      self->_persistentTintPriority = *(int *)(lStack_40 + 0x28);
    }
  }
  Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_StatusEffect__Dispose__);
  if (100 < self->_persistentTintPriority) {
    tint = self->_persistentTint;
    goto LAB_07af7988;
  }
  bVar1 = EnemyController__get_IsTakingDoT(self,a1_00);
  if (bVar1) {
    tint = self->DoTTint;
    self->_persistentTintPriority = 100;
LAB_07af7910:
    self->_persistentTint = tint;
  }
  else {
    if (self->IsTimeStopped == false) {
      if (self->DamageBlockChance <= 0.0) {
        if (self->IsDefanged != false) {
          if ((self->_playerOptions == NULL) ||
             (pVVar2 = PlayerOptions__get_Config(self->_playerOptions,NULL),
             pVVar2 == NULL)) goto LAB_07af79d0;
          if (pVVar2->DisplayDefangedEnemies != false) {
            uVar3 = 0xa0044ff88;
            tint = 0x44ff88;
            goto LAB_07af7984;
          }
        }
        tint = self->_saveTint;
        self->_persistentTintPriority = 0;
        goto LAB_07af7910;
      }
      uVar3 = 0x500003cafc;
      tint = 0x3cafc;
    }
    else {
      tint = 0xff;
      uVar3 = 0x5a000000ff;
    }
LAB_07af7984:
    self->_persistentTint = (int)uVar3;
    self->_persistentTintPriority = (int)((ulong)uVar3 >> 0x20);
  }
LAB_07af7988:
  spriteRenderer = self->_EnemyRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetTint(spriteRenderer,tint,NULL);
  return;
}
//@@ 07af7a34 VampireSurvivors.Objects.Characters.EnemyController$$ForceDefaultTint
void EnemyController__ForceDefaultTint
               (EnemyController *self,void *a1)
{
  PlayerOptionsData *pVVar1;
  uint tint;
  void *in_x3;
  UnityEngine_SpriteRenderer *spriteRenderer;
  EnemyController__SetTintFill(self,false,(Nullable_int)0x0,in_x3);
  if (self->IsDefanged != false) {
    if ((self->_playerOptions == NULL) ||
       (pVVar1 = PlayerOptions__get_Config(self->_playerOptions,NULL),
       pVVar1 == NULL)) {
      throw_null();
    }
    if (pVVar1->DisplayDefangedEnemies != false) {
      spriteRenderer = self->_EnemyRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      tint = 0x44ff88;
      goto LAB_07af7ae0;
    }
  }
  spriteRenderer = self->_EnemyRenderer;
  tint = self->_saveTint;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
LAB_07af7ae0:
  RenderingExtensions__SetTint(spriteRenderer,tint,NULL);
  return;
}
//@@ 07af7af4 VampireSurvivors.Objects.Characters.EnemyController$$ForceTint
void EnemyController__ForceTint
               (EnemyController *self,uint tintValue,
               bool isTintFill,void *a3)
{
  UnityEngine_SpriteRenderer *spriteRenderer;
  EnemyController__SetTintFill(self,isTintFill,(Nullable_int)0x0,a3);
  spriteRenderer = self->_EnemyRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetTint(spriteRenderer,tintValue,NULL);
  return;
}
//@@ 07af7b74 VampireSurvivors.Objects.Characters.EnemyController$$FireEnemyAsBullet
void EnemyController__FireEnemyAsBullet
               (EnemyController *self,
               UnityEngine_Vector2 spawnPos,int bulletType,bool inheritStatBoosts,void *a4)
{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fStack_58;
  float fStack_54;
  int iStack_50;
  float fStack_4c;
  undefined8 uStack_48;
  if (inheritStatBoosts) {
    uVar1 = NEON_fmov(0xbf800000,4);
    uVar2 = self->AttackPowerModifier;
    uVar3 = self->ProjectileSpeedModifier;
    fStack_4c = self->_maxHPModifier + -1.0;
    uVar1 = CONCAT44((float)uVar3 + (float)((ulong)uVar1 >> 0x20),(float)uVar2 + (float)uVar1);
  }
  else {
    uVar1 = 0;
    fStack_4c = 0.0;
  }
  if (self->_signalBus != NULL) {
    uStack_48 = NEON_rev64(uVar1,4);
    fStack_58 = spawnPos.x;
    fStack_54 = spawnPos.y;
    iStack_50 = bulletType;
    SignalBus__Fire_GameplaySignals_FireEnemyBulletSignal_
              (self->_signalBus,(int)&fStack_58,_MI_Fire_GameplaySignals_FireEnemyBulletSignal___);
    return;
  }
  throw_null();
}
//@@ 07af7c38 VampireSurvivors.Objects.Characters.EnemyController$$SetVelocityFromRotation
UnityEngine_Vector2
EnemyController__SetVelocityFromRotation
          (EnemyController *self,float rotation,float speed,
          void *a3)
{
  UnityEngine_Vector2 velocity;
  UnityEngine_Vector2 UVar1;
  float fStack_28;
  float fStack_24;
  func_0x07bc5c80(&fStack_24,&fStack_28);
  velocity.y = fStack_24 * speed;
  velocity.x = fStack_28 * speed;
  ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
  UVar1.y = fStack_24 * speed;
  UVar1.x = fStack_28 * speed;
  return UVar1;
}
//@@ 07af7c90 VampireSurvivors.Objects.Characters.EnemyController$$ReloadCurrentData
void EnemyController__ReloadCurrentData
               (EnemyController *self,void *a1)
{
  void *in_x2;
  EnemyController__InitialiseLocalData(self,self->_enemyType,in_x2);
  return;
}
//@@ 07af7c98 VampireSurvivors.Objects.Characters.EnemyController$$PreventTeleportOnCull
void EnemyController__PreventTeleportOnCull
               (EnemyController *self,
               Nullable_float durationSeconds,void *a2)
{
  System_Action *self_00;
  TimerSystem_Timer *pVVar1;
  float duration;
  Nullable_float NStack_38;
  NStack_38 = durationSeconds;
  self->TeleportOnCullBlocked = true;
  if (((ulong)durationSeconds & 0xff) != 0) {
    if (self->PreventTeleportOnCullTimer != NULL) {
      Timer__Cancel(self->PreventTeleportOnCullTimer,NULL);
    }
    duration = Nullable_float___get_Value
                         ((Nullable_float)&NStack_38,_MI_Nullable_float__get_Value__);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI__PreventTeleportOnCull_b__612_0__,NULL);
    pVVar1 = TimerHelper__RegisterSecs
                       (duration,self_00,NULL,false,false,NULL,0,
                        NULL);
    self->PreventTeleportOnCullTimer = pVVar1;
  }
  return;
}
//@@ 07af7dac VampireSurvivors.Objects.Characters.EnemyController$$get_ActiveStatusEffects
void * EnemyController__get_ActiveStatusEffects
                 (EnemyController *self,void *a1)
{
  return self->ActiveStatusEffects;
}
//@@ 07af7db4 VampireSurvivors.Objects.Characters.EnemyController$$get_ActiveStatusEffectsByTypeSourceHash
void * EnemyController__get_ActiveStatusEffectsByTypeSourceHash
                 (EnemyController *self,void *a1)
{
  return self->ActiveStatusEffectsByTypeSourceHash;
}
//@@ 07af7dbc VampireSurvivors.Objects.Characters.EnemyController$$get_ActiveStatusEffectsEffectTypeLookup
void * EnemyController__get_ActiveStatusEffectsEffectTypeLookup
                 (EnemyController *self,void *a1)
{
  return self->ActiveStatusEffectsEffectTypeLookup;
}
//@@ 07af7dc4 VampireSurvivors.Objects.Characters.EnemyController$$get_ActiveStatusEffectsEffectSourceLookup
void * EnemyController__get_ActiveStatusEffectsEffectSourceLookup
                 (EnemyController *self,void *a1)
{
  return self->ActiveStatusEffectsEffectSourceLookup;
}
//@@ 07af7dcc VampireSurvivors.Objects.Characters.EnemyController$$get_AppliedStatusEffectStatModifications
void * EnemyController__get_AppliedStatusEffectStatModifications
                 (EnemyController *self,void *a1)
{
  return self->AppliedStatusEffectStatModifications;
}
//@@ 07af7dd4 VampireSurvivors.Objects.Characters.EnemyController$$get_StatusEffectVfxTarget
UnityEngine_Transform *
EnemyController__get_StatusEffectVfxTarget
          (EnemyController *self,void *a1)
{
  return self->_cachedTransform;
}
//@@ 07af7ddc VampireSurvivors.Objects.Characters.EnemyController$$get_MainRenderer
UnityEngine_SpriteRenderer *
EnemyController__get_MainRenderer
          (EnemyController *self,void *a1)
{
  return self->_EnemyRenderer;
}
//@@ 07af7de4 VampireSurvivors.Objects.Characters.EnemyController$$get_MainAnimation
SpriteAnimation *
EnemyController__get_MainAnimation
          (EnemyController *self,void *a1)
{
  return self->_SpriteAnimation;
}
//@@ 07af7dec VampireSurvivors.Objects.Characters.EnemyController$$get_Damageable
void * EnemyController__get_Damageable
                 (EnemyController *self,void *a1)
{
  return self;
}
//@@ 07af7df0 VampireSurvivors.Objects.Characters.EnemyController$$get_IsCharacter
bool EnemyController__get_IsCharacter
               (EnemyController *self,void *a1)
{
  return false;
}
//@@ 07af7df8 VampireSurvivors.Objects.Characters.EnemyController$$get_StatusEffectResistances
void * EnemyController__get_StatusEffectResistances
                 (EnemyController *self,void *a1)
{
  return self->StatusEffectResistances;
}
//@@ 07af7e00 VampireSurvivors.Objects.Characters.EnemyController$$TestStatusEffectResistance
bool EnemyController__TestStatusEffectResistance
               (EnemyController *self,
               StatusEffect *statusEffect,void *a2)
{
  bool bVar1;
  uint uVar2;
  int key;
  GameManager *self_00;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_01;
  float fVar3;
  float fStack_24;
  fStack_24 = 0.0;
  if (statusEffect != NULL) {
    (*statusEffect->klass->vt_get_EffectType)(statusEffect,statusEffect->klass->mi_get_EffectType);
    if (self->IsProjectile != false) {
      uVar2 = (*statusEffect->klass->vt_get_EffectType)
                        (statusEffect,statusEffect->klass->mi_get_EffectType);
      if (0x11 < uVar2) {
        return true;
      }
      if ((1 << (ulong)(uVar2 & 0x1f) & 0x26000U) == 0) {
        return true;
      }
    }
    self_01 = self->StatusEffectResistances;
    key = (*statusEffect->klass->vt_get_EffectType)
                    (statusEffect,statusEffect->klass->mi_get_EffectType);
    if (self_01 != NULL) {
      bVar1 = Dictionary_Int32Enum__float___TryGetValue
                        (self_01,key,&fStack_24,
                         _MI_Dictionary_StatusEffectType__float__TryGetValue__);
      if (bVar1) {
        if (1.0 <= fStack_24) {
          return true;
        }
        if (fStack_24 != 0.0) {
          self_00 = GM_TypeInfo->statics->Core;
          if (self_00 != NULL) {
            fVar3 = GameManager__GetChanceFromArray(self_00,NULL);
            return fVar3 < fStack_24;
          }
          goto LAB_07af7f30;
        }
      }
      return false;
    }
  }
LAB_07af7f30:
  throw_null();
}
//@@ 07af7f34 VampireSurvivors.Objects.Characters.EnemyController$$TestStatusEffectResistance
bool EnemyController__TestStatusEffectResistance
               (EnemyController *self,int effectType,void *a2)
{
  bool bVar1;
  GameManager *self_00;
  float fVar2;
  float fStack_24;
  fStack_24 = 0.0;
  if (self->IsProjectile != false) {
    if (0x11 < (uint)effectType) {
      return true;
    }
    if ((1 << (ulong)(effectType & 0x1f) & 0x26000U) == 0) {
      return true;
    }
  }
  if (self->StatusEffectResistances != NULL) {
    bVar1 = Dictionary_Int32Enum__float___TryGetValue
                      (self->StatusEffectResistances,effectType,&fStack_24,
                       _MI_Dictionary_StatusEffectType__float__TryGetValue__);
    if (bVar1) {
      if (1.0 <= fStack_24) {
        return true;
      }
      if (fStack_24 != 0.0) {
        self_00 = GM_TypeInfo->statics->Core;
        if (self_00 != NULL) {
          fVar2 = GameManager__GetChanceFromArray(self_00,NULL);
          return fVar2 < fStack_24;
        }
        goto LAB_07af8028;
      }
    }
    return false;
  }
LAB_07af8028:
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
//@@ 07af8044 VampireSurvivors.Objects.Characters.EnemyController$$RemovePersistentTintFromStatus
void EnemyController__RemovePersistentTintFromStatus
               (EnemyController *self,void *a1)
{
  self->_persistentTintPriority = 0;
  EnemyController__RecalculateDefaultTint(self,a1);
  return;
}
//@@ 07af804c VampireSurvivors.Objects.Characters.EnemyController$$ApplyStatModificationsFromStatuses
void EnemyController__ApplyStatModificationsFromStatuses
               (EnemyController *self,void *statMods,void *a2)
{
  bool bVar1;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (statMods != NULL) {
    List_object___GetEnumerator(statMods,_MI_List_StatusEffectStatModification__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,
                              _MI_Enumerator_StatusEffectStatModification__MoveNext__), bVar1) {
      (*self->klass->vt_ApplyStatModificationFromStatus)
                (self,uStack_38,self->klass->mi_ApplyStatModificationFromStatus);
    }
    Enumerator_object___Dispose
              ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__Dispose__);
    return;
  }
  throw_null();
}
//@@ 07af8188 VampireSurvivors.Objects.Characters.EnemyController$$ApplyStatModificationFromStatus
void EnemyController__ApplyStatModificationFromStatus
               (EnemyController *self,
               StatusEffectStatModification *statMod,void *a2)
{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  StatusEffectStatModification *extraout_x1;
  StatusEffectStatModification *a1;
  void *a2_00;
  void *a1_00;
  void *in_x3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_24;
  a1 = statMod;
  if ((bRam00000000086518d9 & 1) == 0) {
    bRam00000000086518d9 = 1;
    a1 = extraout_x1;
  }
  fStack_24 = 0.0;
  if (statMod == NULL)
  goto LAB_07af84cc;
  switch(statMod->ParameterType) {
  case 0:
  case 6:
  case 7:
    break;
  case 1:
    self->AttackPowerModifier = self->AttackPowerModifier + statMod->Value;
    break;
  case 2:
    fVar5 = self->_maxHPModifier;
    fVar6 = self->_maxHp;
    fVar4 = fVar5 + statMod->Value;
    self->_maxHPModifier = fVar4;
    fVar4 = fVar4 * (fVar6 / fVar5);
    self->_maxHp = fVar4;
    if (0.0 < self->_hp) {
      fVar6 = (fVar4 + self->_hp) - fVar6;
      if ((fVar6 <= fVar4) && (fVar4 = fVar6, fVar6 <= 0.0)) {
        fVar4 = 1.0;
      }
      self->_hp = fVar4;
    }
    break;
  case 3:
    fVar4 = statMod->Value;
    if (fVar4 <= self->_currentMaxPosStatusSpeedModifier) {
      if (fVar4 < self->_currentMaxNegStatusSpeedModifier) {
        EnemyController__ApplyStrongestMoveSpeedModification(self,false,fVar4,a2);
      }
    }
    else {
      EnemyController__set_SpeedModifier
                (self,self->_speedModifier - self->_currentMaxPosStatusSpeedModifier,a1);
      self->_currentMaxPosStatusSpeedModifier = fVar4;
      EnemyController__set_SpeedModifier(self,fVar4 + self->_speedModifier,a2_00);
    }
    break;
  case 4:
    self->ProjectileSpeedModifier = self->ProjectileSpeedModifier + statMod->Value;
    break;
  case 5:
    self->AttackCooldownModifier = self->AttackCooldownModifier + statMod->Value;
    break;
  case 8:
    iVar2 = EnemyController__GetAppliedStatModificationCount(self,8,a2);
    if (iVar2 == 0) {
      EnemyController__ApplyTimeStopOrFreeze(self,false,true,in_x3);
    }
    break;
  case 9:
    iVar2 = EnemyController__GetAppliedStatModificationCount(self,9,a2);
    if (iVar2 == 0) {
      EnemyController__ApplyStun(self,a1_00);
    }
    break;
  case 10:
    self->IsDefanged = true;
    break;
  case 0xb:
    EnemyController__ApplyFear(self,a1);
    break;
  case 0xc:
    fVar4 = statMod->Value;
    fVar5 = self->_maxWeaknessFromStatuses;
    if (fVar5 < fVar4) {
      self->_maxWeaknessFromStatuses = fVar4;
      self->_damageWeakness = fVar4 + (self->_damageWeakness - fVar5);
    }
    break;
  case 0xd:
    if (self->DamageTypeResistances == NULL)
    goto LAB_07af84cc;
    bVar1 = Dictionary_Int32Enum__float___TryGetValue
                      (self->DamageTypeResistances,1,&fStack_24,
                       _MI_Dictionary_DamageType__float__TryGetValue__);
    if (bVar1) {
      if (1.0 <= fStack_24) break;
      self_00 = self->DamageTypeResistances;
      if (self_00 == NULL) goto LAB_07af84cc;
      fVar4 = Dictionary_Int32Enum__float___get_Item
                        (self_00,1,_MI_Dictionary_DamageType__float__get_Item__);
      fVar4 = fVar4 + statMod->Value;
    }
    else {
      self_00 = self->DamageTypeResistances;
      if (self_00 == NULL) goto LAB_07af84cc;
      fVar4 = statMod->Value;
    }
    Dictionary_Int32Enum__float___set_Item
              (self_00,1,fVar4,_MI_Dictionary_DamageType__float__set_Item__);
    break;
  case 0xe:
    self->DamageBlockChance = self->DamageBlockChance + statMod->Value;
    break;
  default:
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogWarning(_STR__Unknown_StatusEffectParameterType_,NULL);
    return;
  }
  if (self->AppliedStatusEffectStatModifications != NULL) {
    uVar3 = func_0x057c9cb4(self->AppliedStatusEffectStatModifications,statMod,
                            _MI_HashSet_StatusEffectStatModification__Add__);
    if ((uVar3 & 1) == 0) {
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogError(_STR__Failed_to_add_StatMod_to_AppliedStatusE,NULL);
    }
    return;
  }
LAB_07af84cc:
  throw_null();
}
//@@ 07af84d0 VampireSurvivors.Objects.Characters.EnemyController$$ApplyStrongestMoveSpeedModification
void EnemyController__ApplyStrongestMoveSpeedModification
               (EnemyController *self,bool positive,float value,
               void *a3)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *a2;
  if (positive) {
    EnemyController__set_SpeedModifier
              (self,self->_speedModifier - self->_currentMaxPosStatusSpeedModifier,
               (void *)(ulong)positive);
    self->_currentMaxPosStatusSpeedModifier = value;
    a2 = extraout_x1;
  }
  else {
    EnemyController__set_SpeedModifier
              (self,self->_speedModifier - self->_currentMaxNegStatusSpeedModifier,
               (void *)(ulong)positive);
    self->_currentMaxNegStatusSpeedModifier = value;
    a2 = extraout_x1_00;
  }
  EnemyController__set_SpeedModifier(self,self->_speedModifier + value,a2);
  return;
}
//@@ 07af8670 VampireSurvivors.Objects.Characters.EnemyController$$RemoveStatModificationsFromStatuses
void EnemyController__RemoveStatModificationsFromStatuses
               (EnemyController *self,void *statMods,void *a2)
{
  bool bVar1;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (statMods != NULL) {
    List_object___GetEnumerator(statMods,_MI_List_StatusEffectStatModification__GetEnumerator__);
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,
                              _MI_Enumerator_StatusEffectStatModification__MoveNext__), bVar1) {
      (*self->klass->vt_RemoveStatModificationFromStatus)
                (self,uStack_38,self->klass->mi_RemoveStatModificationFromStatus);
    }
    Enumerator_object___Dispose
              ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__Dispose__);
    return;
  }
  throw_null();
}
//@@ 07af87ac VampireSurvivors.Objects.Characters.EnemyController$$RemoveStatModificationFromStatus
void EnemyController__RemoveStatModificationFromStatus
               (EnemyController *self,
               StatusEffectStatModification *statMod,void *a2)
{
  bool bVar1;
  bool positive;
  bool bVar2;
  int iVar3;
  long lVar4;
  void *a1;
  void *a1_00;
  void *pvVar5;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fStack_34;
  fStack_34 = 0.0;
  if (self->AppliedStatusEffectStatModifications == NULL) goto LAB_07af8bd8;
  pvVar5 = _MI_HashSet_StatusEffectStatModification__Contains__;
  bVar2 = HashSet_object___Contains
                    (self->AppliedStatusEffectStatModifications,statMod,
                     _MI_HashSet_StatusEffectStatModification__Contains__);
  if (!bVar2) goto LAB_07af8b7c;
  if (statMod == NULL)
  goto LAB_07af8bd8;
  bVar1 = false;
  positive = false;
  bVar2 = false;
  switch(statMod->ParameterType) {
  case 0:
  case 6:
  case 7:
    break;
  case 1:
    bVar1 = false;
    positive = false;
    bVar2 = false;
    self->AttackPowerModifier = self->AttackPowerModifier - statMod->Value;
    break;
  case 2:
    fVar6 = self->_maxHPModifier;
    fVar8 = self->_maxHp;
    fVar7 = fVar6 - statMod->Value;
    self->_maxHPModifier = fVar7;
    fVar7 = fVar7 * (fVar8 / fVar6);
    self->_maxHp = fVar7;
    if (self->_hp <= 0.0) goto LAB_07af8b7c;
    fVar8 = (fVar7 + self->_hp) - fVar8;
    if ((fVar8 <= fVar7) && (fVar7 = fVar8, fVar8 <= 0.0)) {
      fVar7 = 1.0;
    }
    bVar1 = false;
    positive = false;
    bVar2 = false;
    self->_hp = fVar7;
    break;
  case 3:
    if (self->_currentMaxPosStatusSpeedModifier <= statMod->Value) {
      bVar1 = false;
      bVar2 = false;
      positive = true;
    }
    else {
      if (self->_currentMaxNegStatusSpeedModifier < statMod->Value) goto LAB_07af8b7c;
      positive = false;
      bVar2 = false;
      bVar1 = true;
    }
    break;
  case 4:
    bVar1 = false;
    positive = false;
    bVar2 = false;
    self->ProjectileSpeedModifier = self->ProjectileSpeedModifier - statMod->Value;
    break;
  case 5:
    bVar1 = false;
    positive = false;
    bVar2 = false;
    self->AttackCooldownModifier = self->AttackCooldownModifier - statMod->Value;
    break;
  case 8:
    iVar3 = EnemyController__GetAppliedStatModificationCount(self,8,pvVar5);
    if (iVar3 == 1) {
      EnemyController__ResumeFromTimeStopOrFreeze(self,false,pvVar5);
    }
    goto LAB_07af8b7c;
  case 9:
    iVar3 = EnemyController__GetAppliedStatModificationCount(self,9,pvVar5);
    if (iVar3 == 1) {
      EnemyController__RemoveStun(self,a1);
    }
    goto LAB_07af8b7c;
  case 10:
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    lVar4 = func_0x06eaa6dc(self,0xe,0,0);
    if (lVar4 != 0) goto LAB_07af8b7c;
    bVar1 = false;
    positive = false;
    bVar2 = false;
    self->IsDefanged = false;
    break;
  case 0xb:
    if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
    }
    auVar9 = func_0x06eaa6dc(self,0xb,0,0);
    if (auVar9._0_8_ == 0) {
      EnemyController__RemoveFear(self,auVar9._8_8_);
    }
    goto LAB_07af8b7c;
  case 0xc:
    if (statMod->Value < self->_maxWeaknessFromStatuses) goto LAB_07af8b7c;
    bVar1 = false;
    positive = false;
    bVar2 = true;
    break;
  case 0xd:
    if (self->DamageTypeResistances == NULL)
    goto LAB_07af8bd8;
    bVar2 = Dictionary_Int32Enum__float___TryGetValue
                      (self->DamageTypeResistances,1,&fStack_34,
                       _MI_Dictionary_DamageType__float__TryGetValue__);
    if (bVar2) {
      if (fStack_34 < 1.0) {
        self_00 = self->DamageTypeResistances;
        if (self_00 == NULL)
        goto LAB_07af8bd8;
        fVar7 = Dictionary_Int32Enum__float___get_Item
                          (self_00,1,_MI_Dictionary_DamageType__float__get_Item__);
        Dictionary_Int32Enum__float___set_Item
                  (self_00,1,fVar7 - statMod->Value,_MI_Dictionary_DamageType__float__set_Item__);
      }
    }
    else {
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogWarning(_STR__Tried_to_remove_non_existent_Fire_Resis,NULL);
    }
LAB_07af8b7c:
    bVar1 = false;
    positive = false;
    bVar2 = false;
    break;
  case 0xe:
    bVar1 = false;
    positive = false;
    bVar2 = false;
    self->DamageBlockChance = self->DamageBlockChance - statMod->Value;
    break;
  default:
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogWarning(_STR__Unknown_StatusEffectParameterType_,NULL);
    return;
  }
  if (self->AppliedStatusEffectStatModifications != NULL) {
    pvVar5 = _MI_HashSet_StatusEffectStatModification__Remove__;
    HashSet_object___Remove
              (self->AppliedStatusEffectStatModifications,statMod,
               _MI_HashSet_StatusEffectStatModification__Remove__);
    if (bVar2) {
      EnemyController__RecalculateWeakness(self,a1_00);
    }
    if (bVar1 || positive) {
      EnemyController__RecalculateMoveSpeedStatMod(self,positive,pvVar5);
    }
    return;
  }
LAB_07af8bd8:
  throw_null();
}
//@@ 07af8d4c VampireSurvivors.Objects.Characters.EnemyController$$RecalculateMoveSpeedStatMod
void EnemyController__RecalculateMoveSpeedStatMod
               (EnemyController *self,bool positive,void *a2)
{
  bool bVar1;
  void *pvVar2;
  void *a2_00;
  void *extraout_x1;
  void *a2_01;
  void *extraout_x1_00;
  float fVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  pvVar2 = self->AppliedStatusEffectStatModifications;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (positive) {
    if (pvVar2 != NULL) {
      HashSet_object___GetEnumerator
                (pvVar2,_MI_HashSet_StatusEffectStatModification__GetEnumerator__);
      fVar3 = 0.0;
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_48,
                                _MI_Enumerator_StatusEffectStatModification__MoveNext__), bVar1) {
        if (lStack_38 == 0) {
          throw_null();
        }
        if ((*(int *)(lStack_38 + 0x10) == 3) && (fVar3 < *(float *)(lStack_38 + 0x14))) {
          fVar3 = *(float *)(lStack_38 + 0x14);
        }
      }
      Enumerator_object___Dispose
                ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__Dispose__);
      EnemyController__set_SpeedModifier
                (self,self->_speedModifier - self->_currentMaxPosStatusSpeedModifier,a2_00);
      self->_currentMaxPosStatusSpeedModifier = fVar3;
      pvVar2 = extraout_x1;
LAB_07af8edc:
      EnemyController__set_SpeedModifier(self,fVar3 + self->_speedModifier,pvVar2);
      return;
    }
  }
  else if (pvVar2 != NULL) {
    HashSet_object___GetEnumerator(pvVar2,_MI_HashSet_StatusEffectStatModification__GetEnumerator__)
    ;
    fVar3 = 0.0;
    while (bVar1 = Enumerator_object___MoveNext
                             ((int)&uStack_48,
                              _MI_Enumerator_StatusEffectStatModification__MoveNext__), bVar1) {
      if (lStack_38 == 0) {
        throw_null();
      }
      if ((*(int *)(lStack_38 + 0x10) == 3) && (*(float *)(lStack_38 + 0x14) < fVar3)) {
        fVar3 = *(float *)(lStack_38 + 0x14);
      }
    }
    Enumerator_object___Dispose
              ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__Dispose__);
    EnemyController__set_SpeedModifier
              (self,self->_speedModifier - self->_currentMaxNegStatusSpeedModifier,a2_01);
    self->_currentMaxNegStatusSpeedModifier = fVar3;
    pvVar2 = extraout_x1_00;
    goto LAB_07af8edc;
  }
  throw_null();
}
//@@ 07af852c VampireSurvivors.Objects.Characters.EnemyController$$GetAppliedStatModificationCount
int EnemyController__GetAppliedStatModificationCount
              (EnemyController *self,int type,void *a2)
{
  bool bVar1;
  int iVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (self->AppliedStatusEffectStatModifications == NULL) {
    throw_null();
  }
  HashSet_object___GetEnumerator
            (self->AppliedStatusEffectStatModifications,
             _MI_HashSet_StatusEffectStatModification__GetEnumerator__);
  iVar2 = 0;
  while( true ) {
    bVar1 = Enumerator_object___MoveNext
                      ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__MoveNext__);
    if (!bVar1) {
      Enumerator_object___Dispose
                ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__Dispose__);
      return iVar2;
    }
    if (lStack_38 == 0) break;
    if (*(int *)(lStack_38 + 0x10) == type) {
      iVar2 = iVar2 + 1;
    }
  }
  throw_null();
}
//@@ 07af8fb8 VampireSurvivors.Objects.Characters.EnemyController$$ApplyHealingFromStatuses
void EnemyController__ApplyHealingFromStatuses
               (EnemyController *self,float value,void *a2)
{
  float fVar1;
  float fVar2;
  fVar1 = self->_hp + value;
  fVar2 = self->_maxHp;
  self->_hp = fVar1;
  if (fVar2 < fVar1) {
    self->_hp = fVar2;
    fVar1 = fVar2;
  }
  if (0.0 < fVar1) {
    return;
  }
  (*self->klass->vt_Die)(self,self->klass->mi_Die);
  return;
}
//@@ 07af8bdc VampireSurvivors.Objects.Characters.EnemyController$$RecalculateWeakness
void EnemyController__RecalculateWeakness
               (EnemyController *self,void *a1)
{
  bool bVar1;
  void *extraout_x1;
  float fVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  if ((bRam00000000086518de & 1) == 0) {
    bRam00000000086518de = 1;
    a1 = extraout_x1;
  }
  fVar2 = self->_maxWeaknessFromStatuses;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  self->_maxWeaknessFromStatuses = 0.0;
  self->_damageWeakness = self->_damageWeakness - fVar2;
  if (self->AppliedStatusEffectStatModifications != NULL) {
    HashSet_object___GetEnumerator
              (self->AppliedStatusEffectStatModifications,
               _MI_HashSet_StatusEffectStatModification__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose
                  ((int)&uStack_48,_MI_Enumerator_StatusEffectStatModification__Dispose__);
        self->_damageWeakness = self->_damageWeakness + self->_maxWeaknessFromStatuses;
        return;
      }
      if (lStack_38 == 0) break;
      if ((*(int *)(lStack_38 + 0x10) == 0xc) &&
         (self->_maxWeaknessFromStatuses < *(float *)(lStack_38 + 0x14))) {
        self->_maxWeaknessFromStatuses = *(float *)(lStack_38 + 0x14);
      }
    }
    throw_null();
  }
  throw_null(0,a1);
}
//@@ 07aef754 VampireSurvivors.Objects.Characters.EnemyController$$ResetStatusEffectResistances
void EnemyController__ResetStatusEffectResistances
               (EnemyController *self,void *a1)
{
  System_RuntimeTypeHandle handle;
  undefined8 uVar1;
  undefined8 uVar2;
  System_Type *enumType;
  System_Array *pSVar3;
  Array_int *pAVar4;
  long lVar5;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  ulong uVar6;
  Array_int **ppAVar7;
  ulong uVar8;
  if ((bRam00000000086518df & 1) == 0) {
    bRam00000000086518df = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
    a1 = extraout_x1_00;
  }
  handle.value.m_value = (System_IntPtr)(System_IntPtr)_StatusEffectType_var;
  if (EnemyController_TypeInfo->statics->_allStatusEffectTypes != NULL)
  goto LAB_07aef8a4;
  enumType = Type__GetTypeFromHandle(handle,NULL);
  pSVar3 = Enum__GetValues(enumType,NULL);
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
    if (pSVar3 != NULL) goto LAB_07aef838;
LAB_07aef888:
    lVar5 = 0;
    ppAVar7 = &EnemyController_TypeInfo->statics->_allStatusEffectTypes;
    *ppAVar7 = NULL;
  }
  else {
    if (pSVar3 == NULL) goto LAB_07aef888;
LAB_07aef838:
    uVar1 = _StatusEffectType___TypeInfo;
    pAVar4 = (Array_int *)func_0x03688228(pSVar3,_StatusEffectType___TypeInfo);
    uVar2 = _StatusEffectType___TypeInfo;
    if (pAVar4 == NULL) {
      throw_cast(pSVar3,uVar1);
    }
    ppAVar7 = &EnemyController_TypeInfo->statics->_allStatusEffectTypes;
    *ppAVar7 = pAVar4;
    lVar5 = func_0x03688228(pSVar3,uVar2);
    if (lVar5 == 0) {
      throw_cast(pSVar3,uVar2);
    }
  }
  a1 = extraout_x1_01;
LAB_07aef8a4:
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
  }
  pAVar4 = EnemyController_TypeInfo->statics->_allStatusEffectTypes;
  if (pAVar4 == NULL) {
LAB_07aef920:
    throw_null();
  }
  if (0 < (int)*(ulong *)&pAVar4->length) {
    uVar8 = 0;
    uVar6 = *(ulong *)&pAVar4->length & 0xffffffff;
    do {
      if (uVar6 <= uVar8) {
        throw_range();
      }
      if (self->StatusEffectResistances ==
          NULL) goto LAB_07aef920;
      Dictionary_Int32Enum__float___set_Item
                (self->StatusEffectResistances,pAVar4->items[uVar8],0.0,
                 _MI_Dictionary_StatusEffectType__float__set_Item__);
      uVar6 = (ulong)(uint)pAVar4->length;
      uVar8 = uVar8 + 1;
    } while ((long)uVar8 < (long)pAVar4->length);
  }
  return;
}
//@@ 07aef940 VampireSurvivors.Objects.Characters.EnemyController$$ApplyDefaultStatusEffectResistances
void EnemyController__ApplyDefaultStatusEffectResistances
               (EnemyController *self,void *a1)
{
  bool bVar1;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  if ((self->_currentEnemyData != NULL) &&
     (self->StatusEffectResistances != NULL))
  {
    Dictionary_Int32Enum__float___set_Item
              (self->StatusEffectResistances,0x11,(self->_currentEnemyData->res_Freeze).value,
               _MI_Dictionary_StatusEffectType__float__set_Item__);
    if ((self->_currentEnemyData != NULL) &&
       (self->StatusEffectResistances != NULL)
       ) {
      Dictionary_Int32Enum__float___set_Item
                (self->StatusEffectResistances,0xe,(self->_currentEnemyData->res_Defang).value,
                 _MI_Dictionary_StatusEffectType__float__set_Item__);
      if ((self->_currentEnemyData != NULL) &&
         (self_00 = self->_currentEnemyData->statusEffectResistances,
         self_00 != NULL)) {
        Dictionary_Int32Enum__float___GetEnumerator
                  (self_00,_MI_Dictionary_StatusEffectType__float__GetEnumerator__);
        while( true ) {
          bVar1 = Enumerator_Int32Enum__float___MoveNext
                            ((int)&uStack_50,_MI_Enumerator_StatusEffectType__float__MoveNext__);
          if (!bVar1) {
            Enumerator_Int32Enum__float___Dispose
                      ((int)&uStack_50,_MI_Enumerator_StatusEffectType__float__Dispose__);
            return;
          }
          if (self->StatusEffectResistances ==
              NULL) break;
          Dictionary_Int32Enum__float___set_Item
                    (self->StatusEffectResistances,(int)uStack_40,uStack_40._4_4_,
                     _MI_Dictionary_StatusEffectType__float__set_Item__);
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 07af8ff4 VampireSurvivors.Objects.Characters.EnemyController$$.ctor
void EnemyController___ctor(EnemyController *self,void *a1)
{
  undefined8 uVar1;
  char cVar2;
  List_int *pLVar3;
  System_Collections_Generic_Dictionary_TKey__TValue_ *pSVar4;
  List_Wilson_Objects_StatusEffects_StatusEffect *self_00;
  void *pvVar5;
  undefined8 uVar6;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Quaternion UVar8;
  self->selfDestructTimeMsOverride = 4000.0;
  self->_WanderChangeTimerSecs = 60.0;
  self->_explosionVFXType = 0x138c;
  self->_explosionSFXType = 0x1db1;
  self->_alertScaleTarget = 0.1;
  self->_explodeOnPlayerOverlap = true;
  self->_wiggleForward = true;
  UVar8 = Quaternion__Internal_FromEulerRad
                    ((UnityEngine_Vector3)(ZEXT412(0x3db2b8c2) << 0x40),NULL);
  (self->_wiggleStartRot).x = UVar8.x;
  (self->_wiggleStartRot).y = UVar8.y;
  (self->_wiggleStartRot).z = UVar8.z;
  (self->_wiggleStartRot).w = UVar8.w;
  UVar8 = Quaternion__Internal_FromEulerRad
                    ((UnityEngine_Vector3)(ZEXT412(0xbdb2b8c2) << 0x40),NULL);
  (self->_wiggleEndRot).x = UVar8.x;
  uVar1 = _List_EnemySkillType__TypeInfo;
  (self->_wiggleEndRot).y = UVar8.y;
  (self->_wiggleEndRot).z = UVar8.z;
  (self->_wiggleEndRot).w = UVar8.w;
  self->_shouldWiggle = true;
  (self->_spritePivot).x = 0.5;
  (self->_spritePivot).y = 0.0;
  self->_allowAnimationPauseResume = true;
  self->_nullPendantCanModify = true;
  pLVar3 = (List_int *)object_new(uVar1);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar3,_MI_List_EnemySkillType___ctor__);
  self->removableDynamicSkillsCache = pLVar3;
  uVar1 = _Dictionary_EnemySkillType__Skill__TypeInfo;
  self->_minDistanceToPursueTarget = 0.01;
  self->_alpha = 1.0;
  self->_damageWeakness = 1.0;
  self->_maxDamageWeakness = 100.0;
  self->_speedModifier = 1.0;
  self->_scaleMul = 1.0;
  self->_damageKb = 1.0;
  self->_defaultSpeed = 100.0;
  self->_stageEventId = -1;
  pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)object_new(uVar1);
  Dictionary_Int32Enum__object____ctor(pSVar4,_MI_Dictionary_EnemySkillType__Skill___ctor__);
  self->skills = pSVar4;
  pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_EnemySkillType__Skill__TypeInfo);
  Dictionary_Int32Enum__object____ctor(pSVar4,_MI_Dictionary_EnemySkillType__Skill___ctor__);
  self->dynamicSkills = pSVar4;
  cVar2 = cRam000000000862ef70;
  self->_persistentTint = 0xffffff;
  if (cVar2 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  uVar1 = _Dictionary_DamageType__float__TypeInfo;
  uVar6 = NEON_fmov(0x3f800000,4);
  UVar7 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
  self->_hitFlashTokensRegenPerSecond = 1.5;
  self->AttackPowerModifier = 1.0;
  self->_currentHitTokens = 8.0;
  self->_maxHitFlashTokens = 8.0;
  self->ProjectileSpeedModifier = (float)(int)uVar6;
  self->AttackCooldownModifier = (float)(int)((ulong)uVar6 >> 0x20);
  self->_lastErraticOffsetDirection = -1;
  self->Speed = 100.0;
  self->IsCullable = true;
  self->_currentDirection = UVar7;
  self->WeakFire = 1.0;
  pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)object_new(uVar1);
  Dictionary_Int32Enum__float____ctor(pSVar4,_MI_Dictionary_DamageType__float___ctor__);
  self->DamageTypeResistances = pSVar4;
  uVar1 = _List_EnemySkillType__TypeInfo;
  self->IsPatrolling = true;
  self->KnockBack = 1.0;
  self->Slow = 1.0;
  self->_resStasisThresholdForSlowOnTimestop = 0.5;
  pLVar3 = (List_int *)object_new(uVar1);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar3,_MI_List_EnemySkillType___ctor__);
  self->SufferedDoTs = pLVar3;
  self->ConditionalCanMove = true;
  self->DoTTint = 0xd30a0a;
  self->SelfDestDistance = 40000.0;
  self->SelfDestTimeMs = 2000.0;
  self->DealsContactDamage = true;
  self->_maxHPModifier = 1.0;
  self->currentDepthEnemy = -1;
  self->currentDepthAlert = -1;
  self_00 = (List_Wilson_Objects_StatusEffects_StatusEffect *)
            object_new(_List_StatusEffect__TypeInfo);
  List_object____ctor(self_00,_MI_List_StatusEffect___ctor__);
  self->ActiveStatusEffects = self_00;
  pvVar5 = (void *)object_new(_Dictionary_int__StatusEffect__TypeInfo);
  Dictionary_int__object____ctor(pvVar5,_MI_Dictionary_int__StatusEffect___ctor__);
  self->ActiveStatusEffectsByTypeSourceHash = pvVar5;
  pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_StatusEffectType__HashSet_StatusEffect___TypeInfo);
  Dictionary_Int32Enum__object____ctor
            (pSVar4,_MI_Dictionary_StatusEffectType__HashSet_StatusEffect____ctor__);
  self->ActiveStatusEffectsEffectTypeLookup = pSVar4;
  pvVar5 = (void *)object_new(_Dictionary_IStatusEffectEmitter__HashSet_StatusEffect___TypeInfo);
  Dictionary_object__object____ctor
            (pvVar5,_MI_Dictionary_IStatusEffectEmitter__HashSet_StatusEffect____ctor__);
  self->ActiveStatusEffectsEffectSourceLookup = pvVar5;
  pvVar5 = (void *)object_new(_HashSet_StatusEffectStatModification__TypeInfo);
  HashSet_object____ctor(pvVar5,_MI_HashSet_StatusEffectStatModification___ctor__);
  self->AppliedStatusEffectStatModifications = pvVar5;
  pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue_ *)
           object_new(_Dictionary_StatusEffectType__float__TypeInfo);
  Dictionary_Int32Enum__float____ctor(pSVar4,_MI_Dictionary_StatusEffectType__float___ctor__);
  self->StatusEffectResistances = pSVar4;
  BasePoolableSpriteBehaviour___ctor
            ((BasePoolableSpriteBehaviour *)self,NULL);
  return;
}
//@@ 07af94c0 VampireSurvivors.Objects.Characters.EnemyController$$.cctor
void EnemyController___cctor(void *a0)
{
  undefined8 uVar1;
  System_String *pSVar2;
  int iVar3;
  uint uVar4;
  Array_int *array;
  Array_int **ppAVar5;
  if ((bRam00000000086518e2 & 1) == 0) {
    init_metadata(&
                  Field__PrivateImplementationDetails__7FB8CFF509B26AA9C9BEA96D70067F7DD387C5FD82D4CF5E70DE416B784BA5BE
                 );
    bRam00000000086518e2 = 1;
  }
  iVar3 = Shader__PropertyToID(_STR___ApplyTintFill_,NULL);
  pSVar2 = _STR___TintFillColor_;
  EnemyController_TypeInfo->statics->ApplyTintFill = iVar3;
  iVar3 = Shader__PropertyToID(pSVar2,NULL);
  uVar1 = _WeaponType___TypeInfo;
  EnemyController_TypeInfo->statics->TintFillColor = iVar3;
  array = (Array_int *)func_0x03688194(uVar1,0x24);
  RuntimeHelpers__InitializeArray
            ((System_Array *)array,
             (System_RuntimeFieldHandle)
             _Field__PrivateImplementationDetails__7FB8CFF509B26AA9C9BEA96D70067F7DD387C5FD82D4CF5E70DE416B784BA5BE
             ,NULL);
  ppAVar5 = &EnemyController_TypeInfo->statics->FireDamageTypes;
  *ppAVar5 = array;
  uVar4 = ProfilerUnsafeUtility__CreateMarker(_STR__EnemyController_InitEnemy_,1,0,0,NULL);
  pSVar2 = _STR__EnemyController_Despawn_;
  (EnemyController_TypeInfo->statics->MarkerInitEnemy).m_Ptr.m_value = (void *)(ulong)uVar4;
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar2,1,0,0,NULL);
  pSVar2 = _STR__EnemyController_InitialiseLocalData_;
  (EnemyController_TypeInfo->statics->MarkerDespawn).m_Ptr.m_value = (void *)(ulong)uVar4;
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar2,1,0,0,NULL);
  pSVar2 = _STR__EnemyController_OnRecycleEnemy_;
  (EnemyController_TypeInfo->statics->MarkerInitialiseLocalData).m_Ptr.m_value =
       (void *)(ulong)uVar4;
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar2,1,0,0,NULL);
  pSVar2 = _STR__EnemyController_SetEnemySpriteAndAnimat;
  (EnemyController_TypeInfo->statics->MarkerOnRecycleEnemy).m_Ptr.m_value = (void *)(ulong)uVar4;
  uVar4 = ProfilerUnsafeUtility__CreateMarker(pSVar2,1,0,0,NULL);
  (EnemyController_TypeInfo->statics->MarkerSetEnemySpriteAndAnimations).m_Ptr.m_value =
       (void *)(ulong)uVar4;
  uVar4 = ProfilerUnsafeUtility__CreateMarker
                    (_STR__EnemyController_UpdateDepth_Apply_,1,0,0,NULL);
  (EnemyController_TypeInfo->statics->updateDepthMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  uVar4 = ProfilerUnsafeUtility__CreateMarker
                    (_STR__EnemyController_UpdateDepth_OverlayDept,1,0,0,NULL);
  (EnemyController_TypeInfo->statics->updateDepthMarker2).m_Ptr.m_value = (void *)(ulong)uVar4;
  uVar4 = ProfilerUnsafeUtility__CreateMarker
                    (_STR__EnemyController_UpdateDepth_RelativeDep,1,0,0,NULL);
  (EnemyController_TypeInfo->statics->updateDepthMarker3).m_Ptr.m_value = (void *)(ulong)uVar4;
  uVar4 = ProfilerUnsafeUtility__CreateMarker(_STR__EnemyController_SetTintFill_,1,0,0,NULL);
  (EnemyController_TypeInfo->statics->setTintFillMarker).m_Ptr.m_value = (void *)(ulong)uVar4;
  return;
}
//@@ 07af97ec VampireSurvivors.Objects.Characters.EnemyController$$<OnPlayerOverlap>b__474_0
void EnemyController___OnPlayerOverlap_b__474_0
               (EnemyController *self,void *a1)
{
  self->_canBeDamagedByBloodline = true;
  return;
}
//@@ 07af65f8 VampireSurvivors.Objects.Characters.EnemyController$$<GiveReward>g__GetCoinTypeOnValue|567_0
int EnemyController___GiveReward_g__GetCoinTypeOnValue_567_0
              (EnemyController *self,int coinValue,void *a2)
{
  int key;
  bool bVar1;
  System_Array *array;
  System_Collections_Generic_Dictionary_TKey__TValue_ *self_00;
  ulong uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lStack_48;
  if ((bRam00000000086518e3 & 1) == 0) {
    init_metadata(&
                  Field__PrivateImplementationDetails__5B3F9EC0646608DAE43294162F92F82B97E7011A2BFA51A25FE477D18BDC6B21
                 );
    bRam00000000086518e3 = 1;
  }
  lStack_48 = 0;
  array = (System_Array *)func_0x03688194(_ItemType___TypeInfo,4);
  RuntimeHelpers__InitializeArray
            (array,(System_RuntimeFieldHandle)
                   _Field__PrivateImplementationDetails__5B3F9EC0646608DAE43294162F92F82B97E7011A2BFA51A25FE477D18BDC6B21
             ,NULL);
  if (array != NULL) {
    if ((int)array[3].klass < 1) {
      iVar4 = 2;
    }
    else {
      uVar5 = 0;
      uVar2 = (ulong)array[3].klass & 0xffffffff;
      iVar3 = 2;
      do {
        if (uVar2 <= uVar5) {
          throw_range();
        }
        if ((self->_dataManager == NULL) ||
           (self_00 = self->_dataManager->AllItems,
           self_00 == NULL))
        goto LAB_07af672c;
        key = *(int *)((long)&array[4].klass + uVar5 * 4);
        bVar1 = Dictionary_Int32Enum__object___TryGetValue
                          (self_00,key,&lStack_48,_MI_Dictionary_ItemType__ItemData__TryGetValue__);
        iVar4 = iVar3;
        if (bVar1) {
          if (lStack_48 == 0) goto LAB_07af672c;
          iVar4 = key;
          if ((float)coinValue <= *(float *)(lStack_48 + 0x84)) {
            return iVar3;
          }
        }
        uVar2 = (ulong)*(uint *)&array[3].klass;
        uVar5 = uVar5 + 1;
        iVar3 = iVar4;
      } while ((long)uVar5 < (long)(int)*(uint *)&array[3].klass);
    }
    return iVar4;
  }
LAB_07af672c:
  throw_null();
}
//@@ 07af97f8 VampireSurvivors.Objects.Characters.EnemyController$$<DoDefang>b__596_0
void EnemyController___DoDefang_b__596_0
               (EnemyController *self,void *a1)
{
  void *a1_00;
  self->IsDefanged = false;
  EnemyController__RestoreTint(self,a1);
  EnemyController__DisableIsReceivingDamage(self,a1_00);
  return;
}
//@@ 07af9814 VampireSurvivors.Objects.Characters.EnemyController$$<PreventTeleportOnCull>b__612_0
void EnemyController___PreventTeleportOnCull_b__612_0
               (EnemyController *self,void *a1)
{
  self->TeleportOnCullBlocked = false;
  return;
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
