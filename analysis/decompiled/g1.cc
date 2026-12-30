//@@ 07207594 Wilson.Objects.Pools.EnemyAbilityProjectilePool$$SpawnAt
EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *
EnemyAbilityProjectilePool__SpawnAt
          (EnemyAbilityProjectilePool *self,Unity_Mathematics_float2 pos,
          EnemyWeapons_EnemyBossAbility *weapon,int index,
          CharacterController *target,void *a5)
{
  EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *pWVar1;
  pWVar1 = EnemyAbilityProjectilePool__SpawnAt
                     (self,pos,**(Unity_Mathematics_float2 **)(_float2_TypeInfo + 0xb8),weapon,index
                      ,target,a5);
  return pWVar1;
}
//@@ 07207624 Wilson.Objects.Pools.EnemyAbilityProjectilePool$$SpawnAt
EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *
EnemyAbilityProjectilePool__SpawnAt
          (EnemyAbilityProjectilePool *self,Unity_Mathematics_float2 pos,
          Unity_Mathematics_float2 direction,EnemyWeapons_EnemyBossAbility *weapon,
          int index,CharacterController *target,void *a6)
{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *child;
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
    if (self->_capacity <= iVar2) {
      if (self->_recycleAtCapacity == false) {
        return NULL;
      }
      if ((self->_pool == NULL) ||
         (pvVar3 = self->_pool->_aliveObjects, pvVar3 == NULL)) goto LAB_072078d0;
      iVar2 = Dictionary_int__object___get_Count(pvVar3,_MI_Dictionary_int__GameObject__get_Count__)
      ;
      if (0 < iVar2) {
        if (self->_pool == NULL) goto LAB_072078d0;
        Enumerable__First_KeyValuePair_int__object__
                  (self->_pool->_aliveObjects,_MI_First_KeyValuePair_int__GameObject____);
        if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
        }
        bVar1 = Object__op_Inequality
                          ((UnityEngine_Object *)self_00,NULL,NULL);
        if (bVar1) {
          if ((self_00 == NULL) ||
             (plVar4 = GameObject__GetComponent_object_
                                 (self_00,_MI_GetComponent_EnemyAbilityProjectile___),
             plVar4 == NULL)) goto LAB_072078d0;
          (**(code **)(*plVar4 + 0x358))(plVar4,*(undefined8 *)(*plVar4 + 0x360));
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
                         _MI_GetObjectComponent_EnemyAbilityProjectile___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality
                        ((UnityEngine_Object *)child,NULL,NULL);
      if (bVar1) {
        if (child == NULL)
        goto LAB_072078d0;
        (*child->klass->vt_InitProjectile)
                  (direction.x,direction.y,child,index,self,weapon,target,
                   child->klass->mi_InitProjectile);
        Group__add((Group *)self,(PhaserGameObject *)child,NULL);
      }
      return child;
    }
  }
LAB_072078d0:
  throw_null();
}
//@@ 07381300 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$get_ProjectileSpeed
float EnemyAbilityProjectile__get_ProjectileSpeed
                (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,void *a1)
{
  return self->_speed * 1.6500001 * self->speedModifier;
}
//@@ 0738131c Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$get_Damage
float EnemyAbilityProjectile__get_Damage
                (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,void *a1)
{
  return self->Damage;
}
//@@ 07381324 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$set_Damage
void EnemyAbilityProjectile__set_Damage
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,
               float value,void *a2)
{
  self->Damage = value;
  return;
}
//@@ 0738132c Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$get_DamageType
int EnemyAbilityProjectile__get_DamageType
              (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,void *a1)
{
  return self->DamageType;
}
//@@ 07381334 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$set_DamageType
void EnemyAbilityProjectile__set_DamageType
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,int value,
               void *a2)
{
  self->DamageType = value;
  return;
}
//@@ 0738133c Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$get_IsCullable
bool EnemyAbilityProjectile__get_IsCullable
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,void *a1)
{
  return self->_isCullable;
}
//@@ 07381344 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$get_CanHitFollowers
bool EnemyAbilityProjectile__get_CanHitFollowers
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,void *a1)
{
  return self->_canHitFollowers;
}
//@@ 0738134c Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$Awake
void EnemyAbilityProjectile__Awake
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,void *a1)
{
  SpriteTrail *pVVar1;
  pVVar1 = Component__GetComponentInChildren_object_
                     ((UnityEngine_Component *)self,_MI_GetComponentInChildren_SpriteTrail___);
  self->_spriteTrail = pVVar1;
  return;
}
//@@ 073813a4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$InitProjectile
void EnemyAbilityProjectile__InitProjectile
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,int index,
               Unity_Mathematics_float2 direction,
               EnemyAbilityProjectilePool *pool,
               EnemyWeapons_EnemyBossAbility *ability,
               CharacterController *target,void *a6)
{
  bool bVar1;
  UnityEngine_Camera *pUVar2;
  Factory *self_00;
  BaseBody *pBVar3;
  PhaserScene *pPVar4;
  SpriteTrail *x;
  pUVar2 = Camera__get_main(NULL);
  self->_mainCamera = pUVar2;
  self->_indexInWeapon = index;
  self->_pool = pool;
  self->_weapon = ability;
  self->_target = target;
  if (self->_objectsHit == NULL) goto LAB_0738153c;
  HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
  pBVar3 = self->body;
  if (pBVar3 == NULL) {
    if (cRam000000000862ed14 == '\0') {
      cRam000000000862ed14 = '\x01';
    }
    pPVar4 = ArcadePhysics_TypeInfo->statics->s_scene;
    if ((pPVar4 == NULL) ||
       (self_00 = (Factory *)pPVar4->add, self_00 == NULL)) goto LAB_0738153c;
    Factory__existing(self_00,(PhaserGameObject *)self,false,NULL);
    pBVar3 = self->body;
    if (pBVar3 == NULL) goto LAB_0738153c;
  }
  pBVar3->_enable = true;
  if (pool != NULL) {
    Group__add((Group *)pool,(PhaserGameObject *)self,NULL);
    x = self->_spriteTrail;
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
    if (!bVar1) {
      return;
    }
    if (self->_spriteTrail != NULL) {
      SpriteTrail__Reset(self->_spriteTrail,NULL);
      return;
    }
  }
LAB_0738153c:
  throw_null();
}
//@@ 07381540 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$SetMaxHp
void EnemyAbilityProjectile__SetMaxHp
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,float hp,
               void *a2)
{
  self->_hp = hp;
  self->_maxHp = hp;
  return;
}
//@@ 07381548 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$OnUpdate
void EnemyAbilityProjectile__OnUpdate
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,void *a1)
{
  void *a1_00;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  EnemyAbilityProjectile__CheckIfVisibleOnScreen(self,a1_00);
  return;
}
//@@ 07381670 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$Despawn
void EnemyAbilityProjectile__Despawn
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,void *a1)
{
  void *self_00;
  if (self->_pool != NULL) {
    Group__remove((Group *)self->_pool,(PhaserGameObject *)self,NULL);
    if (self->body != NULL) {
      self_00 = self->_objectsHit;
      self->body->_enable = false;
      if (self_00 != NULL) {
        HashSet_object___Clear(self_00,_MI_HashSet_IDamageable__Clear__);
        if (self->_pool != NULL) {
          EnemyAbilityProjectilePool__Return(self->_pool,self,NULL);
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 073816f4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$OnHitPlayer
void EnemyAbilityProjectile__OnHitPlayer
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,
               CharacterController *player,void *a2)
{
  bool bVar1;
  if (self->_canHitFollowers == false) {
    if (player == NULL) goto LAB_073817b8;
    bVar1 = CharacterController__get_IsFollower(player,NULL);
    if (bVar1) {
      return;
    }
  }
  if (self->_objectsHit == NULL) {
LAB_073817b8:
    throw_null();
  }
  bVar1 = HashSet_object___Add(self->_objectsHit,player,_MI_HashSet_IDamageable__Add__);
  if (bVar1) {
    if (player == NULL) goto LAB_073817b8;
    CharacterController__GetDamaged(player,self->Damage,1,1.0,0,true,self->DamageType,NULL);
    if (self->_despawnOnHit != false) {
      (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
      return;
    }
  }
  return;
}
//@@ 073817bc Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$OnHitEnemy
void EnemyAbilityProjectile__OnHitEnemy
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,
               EnemyController *enemy,void *a2)
{
  bool bVar1;
  if (self->_objectsHit != NULL) {
    bVar1 = HashSet_object___Add(self->_objectsHit,enemy,_MI_HashSet_IDamageable__Add__);
    if (bVar1) {
      if (enemy == NULL) goto LAB_0738186c;
      (*enemy->klass->vt_GetDamaged)
                (self->Damage,0x3f800000,enemy,1,0,1,self->DamageType,enemy->klass->mi_GetDamaged);
      if (self->_despawnOnHit != false) {
        (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
        return;
      }
    }
    return;
  }
LAB_0738186c:
  throw_null();
}
//@@ 07381870 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$OnHitPlayerProjectile
void EnemyAbilityProjectile__OnHitPlayerProjectile
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,
               Projectile *playerProjectile,void *a2)
{
  ulong uVar1;
  CharacterController *self_00;
  int weaponType;
  int in_w4;
  void *in_x5;
  float value;
  float in_s1;
  if (playerProjectile != NULL) {
    weaponType = (int)playerProjectile->klass->mi_HasAlreadyHitObject;
    uVar1 = (*playerProjectile->klass->vt_HasAlreadyHitObject)(playerProjectile,self);
    if ((uVar1 & 1) != 0) {
      return;
    }
    if ((playerProjectile->_weapon != NULL) &&
       (self_00 = playerProjectile->_weapon->Owner,
       self_00 != NULL)) {
      value = CharacterController__PPowerFinal(self_00,NULL);
      EnemyAbilityProjectile__GetDamaged(self,value,1,in_s1,weaponType,false,in_w4,in_x5);
      return;
    }
  }
  throw_null();
}
//@@ 07381920 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$OnHasHitWallPhaser
void EnemyAbilityProjectile__OnHasHitWallPhaser
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,
               PhaserTile *tile,void *a2)
{
  (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
  return;
}
//@@ 07381930 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$ShouldHitWalls
bool EnemyAbilityProjectile__ShouldHitWalls
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,void *a1)
{
  return true;
}
//@@ 07381564 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$CheckIfVisibleOnScreen
void EnemyAbilityProjectile__CheckIfVisibleOnScreen
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,void *a1)
{
  UnityEngine_Transform *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 UVar10;
  if (self->_isCullable == false) {
    return;
  }
  if ((self->_mainCamera != NULL) &&
     (pUVar1 = Component__get_transform((UnityEngine_Component *)self->_mainCamera,NULL),
     pUVar1 != NULL)) {
    UVar9 = Transform__get_position(pUVar1,NULL);
    if (self->_mainCamera != NULL) {
      fVar2 = Camera__get_orthographicSize(self->_mainCamera,NULL);
      if (self->_mainCamera != NULL) {
        fVar3 = Camera__get_aspect(self->_mainCamera,NULL);
        if (self->_mainCamera != NULL) {
          fVar4 = Camera__get_orthographicSize(self->_mainCamera,NULL);
          pUVar1 = Component__get_transform((UnityEngine_Component *)self,NULL);
          if (pUVar1 != NULL) {
            fVar3 = fVar2 * fVar3;
            fVar8 = UVar9.x - fVar3;
            UVar10 = Transform__get_position(pUVar1,NULL);
            fVar7 = UVar10.z;
            fVar6 = UVar10.y;
            fVar5 = UVar10.x;
            if (((fVar8 <= fVar5) && (fVar7 = fVar8 + fVar3 + fVar3, fVar5 < fVar7)) &&
               (fVar5 = UVar9.y - fVar2, fVar5 <= fVar6)) {
              fVar7 = fVar4 + fVar4;
              fVar5 = fVar5 + fVar7;
              if (fVar6 < fVar5) {
                return;
              }
            }
            (*self->klass->vt_Despawn)(fVar5,fVar6,fVar7,self,self->klass->mi_Despawn);
            return;
          }
        }
      }
    }
  }
  throw_null();
}
//@@ 073818e0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$GetDamaged
void EnemyAbilityProjectile__GetDamaged
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,
               float value,int showHitVfx,float damageKb,int weaponType,bool hasKb,int damageType,
               void *a7)
{
  void *pvVar1;
  code *UNRECOVERED_JUMPTABLE;
  float fVar2;
  if (self->_isDead != false) {
    return;
  }
  fVar2 = self->_hp - value;
  self->_hp = fVar2;
  if (0.0 < fVar2) {
    EnemyAbilityProjectile__OnGetDamaged(self,showHitVfx,false,(void *)(ulong)hasKb);
    return;
  }
  pvVar1 = self->klass->mi_Despawn;
  UNRECOVERED_JUMPTABLE = self->klass->vt_Despawn;
  self->_isDead = true;
  (*UNRECOVERED_JUMPTABLE)(self,pvVar1,UNRECOVERED_JUMPTABLE,(void *)(ulong)hasKb,damageType);
  return;
}
//@@ 07381938 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$OnGetDamaged
void EnemyAbilityProjectile__OnGetDamaged
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,
               int hitVfxType,bool hasKb,void *a3)
{
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  GameManager *pVVar2;
  UnityEngine_Color value;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  pVVar2 = GM_TypeInfo->statics->Core;
  if (((pVVar2 != NULL) &&
      (self_00 = pVVar2->_playerOptions, self_00 != NULL))
     && (pVVar1 = PlayerOptions__get_Config(self_00,NULL),
        pVVar1 != NULL)) {
    if (pVVar1->FlashingVFXEnabled != false) {
      spriteRenderer = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      value.b = 1.0;
      value.a = 1.0;
      value.r = 1.0;
      value.g = 1.0;
      Nullable_Color____ctor((Nullable_int)&uStack_38,value,_MI_Nullable_Color___ctor__);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      uStack_48 = uStack_30;
      uStack_50 = uStack_38;
      uStack_40 = uStack_28;
      RenderingExtensions__SetTintFill(spriteRenderer,true,(Nullable_int)&uStack_50,NULL);
    }
    return;
  }
  throw_null();
}
//@@ 07381a40 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$IsUnitDead
bool EnemyAbilityProjectile__IsUnitDead
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,void *a1)
{
  return self->_isDead;
}
//@@ 07381a48 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$MaxHp
float EnemyAbilityProjectile__MaxHp
                (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,void *a1)
{
  return self->_maxHp;
}
//@@ 07381a50 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$CurrentHealth
float EnemyAbilityProjectile__CurrentHealth
                (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,void *a1)
{
  return self->_hp;
}
//@@ 07381a58 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$GetGameObject
UnityEngine_GameObject *
EnemyAbilityProjectile__GetGameObject
          (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,void *a1)
{
  UnityEngine_GameObject *pUVar1;
  pUVar1 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  return pUVar1;
}
//@@ 07381a60 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$GiveReward
void EnemyAbilityProjectile__GiveReward
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,
               void *onRewardGiven,void *a2)
{
  System_NotImplementedException *self_00;
  undefined8 uVar1;
  init_method_metadata(&NotImplementedException_TypeInfo);
  self_00 = (System_NotImplementedException *)object_new();
  NotImplementedException___ctor(self_00,NULL);
  uVar1 = init_method_metadata(&MI_GiveReward__);
  throw_exc(self_00,uVar1);
}
//@@ 07381a98 Wilson.Objects.EnemyWeapons.EnemyProjectiles.EnemyAbilityProjectile$$.ctor
void EnemyAbilityProjectile___ctor
               (EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *self,void *a1)
{
  undefined8 uVar1;
  void *self_00;
  void *extraout_x1;
  if ((bRam000000000864e242 & 1) == 0) {
    bRam000000000864e242 = 1;
    a1 = extraout_x1;
  }
  uVar1 = _HashSet_IDamageable__TypeInfo;
  self->speedModifier = 1.0;
  self->_speed = 1.0;
  self_00 = (void *)object_new(uVar1,a1);
  HashSet_object____ctor(self_00,_MI_HashSet_IDamageable___ctor__);
  self->_objectsHit = self_00;
  self->_despawnOnHit = true;
  ArcadeSprite___ctor((ArcadeSprite *)self,NULL);
  return;
}
//@@ 07383844 Wilson.Objects.EnemyWeapons.EnemyProjectiles.StunningGroundStrikeProjectile.<>c$$.cctor
void __c___cctor(void *a0)
{
  void *self;
  self = (void *)object_new(___c_TypeInfo);
  Object___ctor(self,NULL);
  **(undefined8 **)(___c_TypeInfo + 0xb8) = self;
  return;
}
//@@ 073838ac Wilson.Objects.EnemyWeapons.EnemyProjectiles.StunningGroundStrikeProjectile.<>c$$.ctor
void __c___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 073838b4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.StunningGroundStrikeProjectile.<>c$$<ScreenShake>b__18_0
void __c___ScreenShake_b__18_0(void *self,void *a1)
{
  GameManager *self_00;
  PhaserScene *pPVar1;
  long lVar2;
  self_00 = GM_TypeInfo->statics->Core;
  if ((((self_00 != NULL) &&
       (pPVar1 = GameManager__get_scene(self_00,NULL), pPVar1 != NULL)) &&
      (pPVar1->cameras != NULL)) &&
     ((lVar2 = *(long *)(pPVar1->cameras + 0x10), lVar2 != 0 &&
      (lVar2 = *(long *)(lVar2 + 0x20), lVar2 != 0)))) {
    *(undefined4 *)(lVar2 + 0x10) = 0xc0400000;
    return;
  }
  throw_null();
}
//@@ 07383930 Wilson.Objects.EnemyWeapons.EnemyProjectiles.StunningGroundStrikeProjectile.<>c$$<ScreenShake>b__18_1
void __c___ScreenShake_b__18_1(void *self,void *a1)
{
  GameManager *self_00;
  PhaserScene *pPVar1;
  PhaserCamera *self_01;
  self_00 = GM_TypeInfo->statics->Core;
  if ((((self_00 != NULL) &&
       (pPVar1 = GameManager__get_scene(self_00,NULL), pPVar1 != NULL)) &&
      (pPVar1->cameras != NULL)) &&
     (self_01 = *(PhaserCamera **)(pPVar1->cameras + 0x10), self_01 != NULL)) {
    PhaserCamera__setFollowOffset(self_01,0.0,0.0,NULL);
    return;
  }
  throw_null();
}
//@@ 07382c38 Wilson.Objects.EnemyWeapons.EnemyProjectiles.StunningGroundStrikeProjectile$$InitProjectile
void StunningGroundStrikeProjectile__InitProjectile
               (EnemyWeapons_EnemyProjectiles_StunningGroundStrikeProjectile *self,
               int index,Unity_Mathematics_float2 direction,
               EnemyAbilityProjectilePool *pool,
               EnemyWeapons_EnemyBossAbility *ability,
               CharacterController *target,void *a6)
{
  byte bVar1;
  System_Action_c *pSVar2;
  EnemyWeapons_StunningGroundStrikeAbility_c *pWVar3;
  EnemyWeapons_StunningGroundStrikeAbility *pWVar4;
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Sprite *sprite;
  FrameAnimationData *pVVar5;
  System_Action *pSVar6;
  TimerSystem_Timer *pVVar7;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  BaseBody *pBVar8;
  float fVar9;
  float fVar10;
  Unity_Mathematics_float2 UVar11;
  undefined8 uStack_58;
  undefined8 uStack_38;
  fVar10 = direction.y;
  fVar9 = direction.x;
  if ((bRam000000000864e24e & 1) == 0) {
    fVar9 = (float)init_metadata(&STR__impact_);
    bRam000000000864e24e = 1;
  }
  UVar11.y = fVar10;
  UVar11.x = fVar9;
  EnemyAbilityProjectile__InitProjectile
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             UVar11,pool,ability,target,a6);
  pWVar3 = StunningGroundStrikeAbility_TypeInfo;
  if (ability == NULL) {
    ability = NULL;
    self->_ability = NULL;
  }
  else {
    bVar1 = StunningGroundStrikeAbility_TypeInfo->field_0x130;
    if ((byte)ability->klass->field_0x130 < bVar1) {
      pWVar4 = NULL;
    }
    else {
      pWVar4 = (EnemyWeapons_StunningGroundStrikeAbility *)ability;
      if (*(EnemyWeapons_StunningGroundStrikeAbility_c **)
           (*(long *)&ability->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          StunningGroundStrikeAbility_TypeInfo) {
        pWVar4 = NULL;
      }
    }
    self->_ability = pWVar4;
    if ((byte)ability->klass->field_0x130 < bVar1) {
      ability = NULL;
    }
    else if (*(EnemyWeapons_StunningGroundStrikeAbility_c **)
              (*(long *)&ability->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar3) {
      ability = NULL;
    }
  }
  pWVar4 = self->_ability;
  if (pWVar4 != NULL) {
    fVar9 = StunningGroundStrikeAbility__get_StrikeDamage(pWVar4,NULL);
    self->_despawnOnHit = false;
    self->Damage = fVar9;
    self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
    if (self_00 != NULL) {
      sprite = SpriteRenderer__get_sprite(self_00,NULL);
      UVar11 = float2__op_Implicit(self->_originalImpactAnimPxSize,NULL);
      ArcadeSprite__setFrameIncludingOriginalSize((ArcadeSprite *)self,sprite,UVar11,NULL);
      fVar9 = (self->_originalImpactAnimPxSize).y;
      fVar10 = self->_impactColliderRadiusPx;
      pBVar8 = self->body;
      uStack_38 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_38,(self->_originalImpactAnimPxSize).x * 0.5 - fVar10,
                 _MI_Nullable_float___ctor__);
      uStack_58 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_58,fVar9 * 0.5 - fVar10,_MI_Nullable_float___ctor__);
      if (pBVar8 != NULL) {
        (*pBVar8->klass->vt_setCircle)
                  (fVar10,pBVar8,uStack_38,uStack_58,0,pBVar8->klass->mi_setCircle);
        ArcadeSprite__setAlpha((ArcadeSprite *)self,1.0,NULL);
        ArcadeSprite__setScale((ArcadeSprite *)self,self->_endScale,(Nullable_float)0x0,NULL)
        ;
        ArcadeSprite__setDepth((ArcadeSprite *)self,-1000,NULL);
        if (self->_impactAnim != NULL) {
          BaseSpriteAnimation__Play
                    ((BaseSpriteAnimation *)self->_impactAnim,
                     _STR__impact_,NULL);
          if ((self->_impactAnim != NULL) &&
             (pVVar5 = self->_impactAnim->_currentAnimation,
             pVVar5 != NULL)) {
            FrameAnimationData__ClearCallbacks(pVVar5,NULL);
            if (self->_impactAnim != NULL) {
              pVVar5 = self->_impactAnim->_currentAnimation;
              pSVar6 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(pSVar6,self,(int)_MI__InitProjectile_b__15_0__,NULL);
              if (pVVar5 != NULL) {
                FrameAnimationData__AddCompletionCallback(pVVar5,pSVar6,NULL);
                pVVar7 = self->_impactDelayTimer;
                a1 = extraout_x1;
                if (pVVar7 != NULL) {
                  Timer__Cancel(pVVar7,NULL);
                  a1 = extraout_x1_00;
                }
                pSVar2 = Action_TypeInfo;
                fVar9 = self->_impactDelayMS;
                if (fVar9 <= 0.0) {
                  StunningGroundStrikeProjectile__DoImpact(self,a1);
                }
                else {
                  if (self->body == NULL) goto LAB_07382f84;
                  self->body->_enable = false;
                  pSVar6 = (System_Action *)object_new(pSVar2);
                  Action___ctor(pSVar6,self,(int)_MI__InitProjectile_b__15_1__,NULL);
                  pVVar7 = TimerHelper__RegisterMillis
                                     (fVar9,pSVar6,NULL,false,false,
                                      NULL,0,NULL);
                  self->_impactDelayTimer = pVVar7;
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_07382f84:
  throw_null();
}
//@@ 07383320 Wilson.Objects.EnemyWeapons.EnemyProjectiles.StunningGroundStrikeProjectile$$Despawn
void StunningGroundStrikeProjectile__Despawn
               (EnemyWeapons_EnemyProjectiles_StunningGroundStrikeProjectile *self,
               void *a1)
{
  DG_Tweening_Tween *t;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  if (self->_impactDelayTimer != NULL) {
    Timer__Cancel(self->_impactDelayTimer,NULL);
    a1 = extraout_x1;
  }
  if (self->_impactCollideTimer != NULL) {
    Timer__Cancel(self->_impactCollideTimer,NULL);
    a1 = extraout_x1_00;
  }
  t = self->_fadeoutTween;
  if ((t != NULL) && (t->active != false)) {
    TweenExtensions__Kill(t,false,NULL);
    a1 = extraout_x1_01;
  }
  EnemyAbilityProjectile__Despawn
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}
//@@ 07382f88 Wilson.Objects.EnemyWeapons.EnemyProjectiles.StunningGroundStrikeProjectile$$DoImpact
void StunningGroundStrikeProjectile__DoImpact
               (EnemyWeapons_EnemyProjectiles_StunningGroundStrikeProjectile *self,
               void *a1)
{
  int sfxType;
  SoundManager_c *pVVar1;
  bool bVar2;
  void *pvVar3;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  TimerSystem_Timer *pVVar4;
  System_Action *self_01;
  GameManager *pVVar5;
  GenericStatusEffectEmitter *effectSource;
  float fVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [40];
  undefined8 uStack_88;
  undefined8 *puStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  void *pvStack_68;
  auVar7._8_8_ = a1;
  auVar7._0_8_ = self;
  if ((bRam000000000864e24f & 1) == 0) {
    auVar7 = init_metadata(&StunningGroundStrikeProjectile_TypeInfo);
    bRam000000000864e24f = 1;
  }
  uStack_78 = 0;
  uStack_70 = 0;
  pvStack_68 = NULL;
  if (self->body != NULL) {
    self->body->_enable = true;
    StunningGroundStrikeProjectile__ScreenShake(auVar7._0_8_,auVar7._8_8_);
    sfxType = self->_impactSfx;
    pvVar3 = (void *)object_new(_SoundConfig_TypeInfo);
    SoundConfig___ctor(pvVar3,NULL);
    auStack_b0._0_4_ = 0;
    auStack_b0._4_4_ = 0.0;
    Nullable_float____ctor((Nullable_float)auStack_b0,1.0,_MI_Nullable_float___ctor__);
    if (pvVar3 != NULL) {
      *(undefined8 *)((long)pvVar3 + 0x14) = auStack_b0._0_8_;
      fVar6 = Random__get_value(NULL);
      pVVar1 = SoundManager_TypeInfo;
      *(float *)((long)pvVar3 + 0x20) = fVar6 * -100.0;
      if (*(int *)&pVVar1->field_0xe4 == 0) {
      }
      SoundManager__PlaySound
                (sfxType,pvVar3,0.0,10,0.0,(Nullable_int)0x0,NULL,
                 NULL);
      pVVar5 = GM_TypeInfo->statics->Core;
      if ((pVVar5 != NULL) &&
         (self_00 = pVVar5->_characters,
         self_00 != NULL)) {
        List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
        uStack_88 = 0;
        puStack_80 = &uStack_78;
        while (bVar2 = Enumerator_object___MoveNext
                                 ((int)&uStack_78,_MI_Enumerator_CharacterController__MoveNext__),
              pvVar3 = pvStack_68, bVar2) {
          if (*(int *)&StunningGroundStrikeProjectile_TypeInfo->field_0xe4 == 0) {
          }
          effectSource = StunningGroundStrikeProjectile_TypeInfo->statics->
                         StunningGroundStrikeEmitter;
          if (*(int *)&StunnedStatusEffect_TypeInfo->field_0xe4 == 0) {
          }
          StunnedStatusEffect__MakeData
                    ((StatusEffectData *)auStack_d0,-1.0,NULL);
          auStack_b0._8_8_ = auStack_d0._8_8_;
          auStack_b0._0_8_ = auStack_d0._0_8_;
          auStack_b0._24_8_ = auStack_d0._24_8_;
          auStack_b0._16_8_ = auStack_d0._16_8_;
          if (*(int *)&StatusEffectHelper_TypeInfo->field_0xe4 == 0) {
          }
          auStack_f0._8_8_ = auStack_b0._8_8_;
          auStack_f0._0_8_ = auStack_b0._0_8_;
          auStack_f0._24_8_ = auStack_b0._24_8_;
          auStack_f0._16_8_ = auStack_b0._16_8_;
          StatusEffectHelper__AddOrUpdateStatusEffect
                    (pvVar3,effectSource,(StatusEffectData *)auStack_f0
                     ,NULL,true,NULL);
        }
        Enumerator_object___Dispose((int)&uStack_78,_MI_Enumerator_CharacterController__Dispose__);
        pVVar4 = self->_impactCollideTimer;
        if (pVVar4 != NULL) {
          Timer__Cancel(pVVar4,NULL);
        }
        fVar6 = self->_impactCollideDurationMS;
        self_01 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_01,self,(int)_MI__DoImpact_b__17_0__,NULL);
        pVVar4 = TimerHelper__RegisterMillis
                           (fVar6,self_01,NULL,false,false,NULL,0
                            ,NULL);
        self->_impactCollideTimer = pVVar4;
        return;
      }
    }
  }
  throw_null();
}
//@@ 07383370 Wilson.Objects.EnemyWeapons.EnemyProjectiles.StunningGroundStrikeProjectile$$ScreenShake
void StunningGroundStrikeProjectile__ScreenShake
               (EnemyWeapons_EnemyProjectiles_StunningGroundStrikeProjectile *self,
               void *a1)
{
  int iVar1;
  PlayerOptions *self_00;
  PlayerOptionsData *pVVar2;
  PhaserTweens_TweenConfig *self_01;
  Array_void *pAVar3;
  undefined8 uVar4;
  GameManager *pVVar5;
  long lVar6;
  undefined8 *puVar7;
  DG_Tweening_TweenCallback *pDVar8;
  void *pvVar9;
  Nullable_float NStack_38;
  if ((bRam000000000864e250 & 1) == 0) {
    self = (EnemyWeapons_EnemyProjectiles_StunningGroundStrikeProjectile *)
    bRam000000000864e250 = 1;
  }
  pVVar5 = GM_TypeInfo->statics->Core;
  if (pVVar5 != NULL) {
    self_00 = pVVar5->_playerOptions;
    self = (EnemyWeapons_EnemyProjectiles_StunningGroundStrikeProjectile *)
           NULL;
    if (self_00 != NULL) {
      pVVar2 = PlayerOptions__get_Config(self_00,NULL);
      self = (EnemyWeapons_EnemyProjectiles_StunningGroundStrikeProjectile *)
             NULL;
      if (pVVar2 != NULL) {
        if (pVVar2->ScreenShakeEnabled == false) {
          return;
        }
        self_01 = (PhaserTweens_TweenConfig *)
                  object_new(TweenConfig_TypeInfo);
        TweenConfig___ctor(self_01,NULL);
        pAVar3 = (Array_void *)func_0x03688194(_object___TypeInfo,1);
        pVVar5 = GM_TypeInfo->statics->Core;
        self = (EnemyWeapons_EnemyProjectiles_StunningGroundStrikeProjectile *)pAVar3
        ;
        if ((((pVVar5 != NULL) &&
             (self = (EnemyWeapons_EnemyProjectiles_StunningGroundStrikeProjectile *)
                     GameManager__get_scene(pVVar5,NULL),
             (Array_void *)self != NULL)) &&
            (((Array_void *)self)->items[0] != NULL)) &&
           ((lVar6 = *(long *)((long)((Array_void *)self)->items[0] + 0x10), lVar6 != 0 &&
            (pAVar3 != NULL)))) {
          pvVar9 = *(void **)(lVar6 + 0x20);
          if ((pvVar9 != NULL) &&
             (lVar6 = func_0x03688228(pvVar9,*(undefined8 *)(*(long *)pAVar3 + 0x40)), lVar6 == 0))
          {
            uVar4 = func_0x03688374();
            throw_exc(uVar4,0);
          }
          if (pAVar3->length == 0) {
            throw_range();
          }
          pAVar3->items[0] = pvVar9;
          self = (EnemyWeapons_EnemyProjectiles_StunningGroundStrikeProjectile *)
          if (self_01 != NULL) {
            self_01->targets = pAVar3;
            NStack_38.hasValue = false;
            NStack_38._1_3_ = 0;
            NStack_38.value = 0.0;
            Nullable_float____ctor((Nullable_float)&NStack_38,3.0,_MI_Nullable_float___ctor__);
            lVar6 = ___c_TypeInfo;
            self_01->x = NStack_38;
            self_01->duration = 24.0;
            iVar1 = *(int *)(lVar6 + 0xe4);
            self_01->yoyo = true;
            self_01->repeat = 4;
            if (iVar1 == 0) {
              lVar6 = ___c_TypeInfo;
            }
            puVar7 = *(undefined8 **)(lVar6 + 0xb8);
            pDVar8 = (DG_Tweening_TweenCallback *)puVar7[1];
            if (pDVar8 == NULL) {
              if (*(int *)(lVar6 + 0xe4) == 0) {
                puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
              }
              pvVar9 = (void *)*puVar7;
              pDVar8 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(pDVar8,pvVar9,(int)_MI___c__ScreenShake_b__18_0__,NULL);
              puVar7 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 8);
              *puVar7 = pDVar8;
            }
            self_01->onStart = pDVar8;
            puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
            pDVar8 = (DG_Tweening_TweenCallback *)puVar7[2];
            if (pDVar8 == NULL) {
              if (*(int *)(___c_TypeInfo + 0xe4) == 0) {
                puVar7 = *(undefined8 **)(___c_TypeInfo + 0xb8);
              }
              pvVar9 = (void *)*puVar7;
              pDVar8 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
              TweenCallback___ctor(pDVar8,pvVar9,(int)_MI___c__ScreenShake_b__18_1__,NULL);
              puVar7 = (undefined8 *)(*(long *)(___c_TypeInfo + 0xb8) + 0x10);
              *puVar7 = pDVar8;
            }
            self_01->onComplete = pDVar8;
            if (*(int *)&Tweens_TypeInfo->field_0xe4 == 0) {
            }
            Tweens__Add(self_01,NULL);
            return;
          }
        }
      }
    }
  }
  throw_null(self);
}
//@@ 07383688 Wilson.Objects.EnemyWeapons.EnemyProjectiles.StunningGroundStrikeProjectile$$.ctor
void StunningGroundStrikeProjectile___ctor
               (EnemyWeapons_EnemyProjectiles_StunningGroundStrikeProjectile *self,
               void *a1)
{
  self->_impactSfx = 0x1526;
  self->_stunDurationMS = 5000.0;
  self->_endScale = 1.0;
  self->_impactCollideDurationMS = 250.0;
  self->_fadeoutDuration = 4000.0;
  EnemyAbilityProjectile___ctor
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  return;
}
//@@ 073836a0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.StunningGroundStrikeProjectile$$.cctor
void StunningGroundStrikeProjectile___cctor(void *a0)
{
  GenericStatusEffectEmitter *self;
  self = (GenericStatusEffectEmitter *)
         object_new(GenericStatusEffectEmitter_TypeInfo);
  GenericStatusEffectEmitter___ctor(self,NULL);
  StunningGroundStrikeProjectile_TypeInfo->statics->StunningGroundStrikeEmitter = self;
  return;
}
//@@ 0738371c Wilson.Objects.EnemyWeapons.EnemyProjectiles.StunningGroundStrikeProjectile$$<InitProjectile>b__15_0
void StunningGroundStrikeProjectile___InitProjectile_b__15_0
               (EnemyWeapons_EnemyProjectiles_StunningGroundStrikeProjectile *self,
               void *a1)
{
  DG_Tweening_Tween *pDVar1;
  UnityEngine_SpriteRenderer *target;
  void *pvVar2;
  DG_Tweening_TweenCallback *self_00;
  pDVar1 = self->_fadeoutTween;
  if ((pDVar1 != NULL) && (pDVar1->active != false)) {
    TweenExtensions__Kill(pDVar1,false,NULL);
  }
  target = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  pvVar2 = DOTweenModuleSprite__DOFade(target,0.0,self->_fadeoutDuration * 0.001,NULL);
  pvVar2 = TweenSettingsExtensions__SetEase_object_
                     (pvVar2,9,_MI_SetEase_TweenerCore_Color__Color__ColorOptions____);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pDVar1 = TweenSettingsExtensions__OnComplete_object_
                     (pvVar2,self_00,_MI_OnComplete_TweenerCore_Color__Color__ColorOptions____);
  pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
  self->_fadeoutTween = pDVar1;
  return;
}
//@@ 07383828 Wilson.Objects.EnemyWeapons.EnemyProjectiles.StunningGroundStrikeProjectile$$<InitProjectile>b__15_1
void StunningGroundStrikeProjectile___InitProjectile_b__15_1
               (EnemyWeapons_EnemyProjectiles_StunningGroundStrikeProjectile *self,
               void *a1)
{
  StunningGroundStrikeProjectile__DoImpact(self,a1);
  return;
}
//@@ 0738382c Wilson.Objects.EnemyWeapons.EnemyProjectiles.StunningGroundStrikeProjectile$$<DoImpact>b__17_0
void StunningGroundStrikeProjectile___DoImpact_b__17_0
               (EnemyWeapons_EnemyProjectiles_StunningGroundStrikeProjectile *self,
               void *a1)
{
  if (self->body != NULL) {
    self->body->_enable = false;
    return;
  }
  throw_null();
}
//@@ 07386cb4 Wilson.Objects.EnemyWeapons.EnemyProjectiles.GhazghkullGorksKlawSweepProjectile$$Awake
void GhazghkullGorksKlawSweepProjectile__Awake
               (EnemyWeapons_EnemyProjectiles_GhazghkullGorksKlawSweepProjectile
                *self,void *a1)
{
  bool bVar1;
  UnityEngine_SpriteRenderer *pUVar2;
  void *extraout_x1;
  SpriteAnimation *x;
  if ((bRam000000000864e26e & 1) == 0) {
    bRam000000000864e26e = 1;
    a1 = extraout_x1;
  }
  EnemyAbilityProjectile__Awake
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1);
  x = self->_spriteAnimation;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
  if (bVar1) {
    if (self->_spriteAnimation != NULL) {
      pUVar2 = Component__GetComponent_object_
                         ((UnityEngine_Component *)self->_spriteAnimation,
                          _MI_GetComponent_SpriteRenderer___);
      self->_clawSpriteRenderer = pUVar2;
      return;
    }
    throw_null();
  }
  return;
}
//@@ 07386d64 Wilson.Objects.EnemyWeapons.EnemyProjectiles.GhazghkullGorksKlawSweepProjectile$$InitProjectile
void GhazghkullGorksKlawSweepProjectile__InitProjectile
               (EnemyWeapons_EnemyProjectiles_GhazghkullGorksKlawSweepProjectile
                *self,int index,Unity_Mathematics_float2 direction,
               EnemyAbilityProjectilePool *pool,
               EnemyWeapons_EnemyBossAbility *ability,
               CharacterController *target,void *a6)
{
  byte bVar1;
  EnemyWeapons_GhazghkullGorksKlawSweepAbility_c *pWVar2;
  SoundManager_c *pVVar3;
  bool bVar4;
  System_Action *pSVar5;
  TimerSystem_Timer *pVVar6;
  void *self_00;
  EnemyWeapons_GhazghkullGorksKlawSweepAbility **ppWVar7;
  UnityEngine_SpriteRenderer *spriteRenderer;
  void *pvVar8;
  SpriteAnimation *pVVar9;
  float fVar10;
  ulong uVar11;
  Unity_Mathematics_float2 direction_00;
  FrameAnimationData *pVStack_48;
  uVar11 = (ulong)direction >> 0x20;
  fVar10 = direction.x;
  if ((bRam000000000864e26f & 1) == 0) {
    fVar10 = (float)init_metadata(&SoundManager_TypeInfo);
    bRam000000000864e26f = 1;
  }
  direction_00.y = (float)uVar11;
  direction_00.x = fVar10;
  EnemyAbilityProjectile__InitProjectile
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,index,
             direction_00,pool,ability,target,a6);
  pWVar2 = GhazghkullGorksKlawSweepAbility_TypeInfo;
  if (ability == NULL) {
    self->_ability = NULL;
  }
  else {
    bVar1 = GhazghkullGorksKlawSweepAbility_TypeInfo->field_0x130;
    if (((byte)ability->klass->field_0x130 < bVar1) ||
       (*(EnemyWeapons_GhazghkullGorksKlawSweepAbility_c **)
         (*(long *)&ability->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
        GhazghkullGorksKlawSweepAbility_TypeInfo)) {
LAB_07386e8c:
      throw_cast(ability);
    }
    self->_ability = (EnemyWeapons_GhazghkullGorksKlawSweepAbility *)ability;
    if (((byte)ability->klass->field_0x130 < bVar1) ||
       (*(EnemyWeapons_GhazghkullGorksKlawSweepAbility_c **)
         (*(long *)&ability->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2))
    goto LAB_07386e8c;
  }
  ppWVar7 = &self->_ability;
  if (*ppWVar7 != NULL) {
    fVar10 = GhazghkullGorksKlawSweepAbility__get_SwipeDamage(*ppWVar7,NULL);
    self->Damage = fVar10;
    self->_despawnOnHit = false;
    if (self->body != NULL) {
      self->body->_enable = false;
      fVar10 = self->delayForDamageMS;
      pSVar5 = (System_Action *)object_new(Action_TypeInfo);
      Action___ctor(pSVar5,self,(int)_MI__InitProjectile_b__13_0__,NULL);
      pVVar6 = TimerHelper__RegisterMillis
                         (fVar10,pSVar5,NULL,false,false,NULL,0,
                          NULL);
      self->_damageTimer = pVVar6;
      spriteRenderer = self->_clawSpriteRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetVisible(spriteRenderer,true,NULL);
      self->animationCompleted = false;
      if (self->_spriteAnimation != NULL) {
        BaseSpriteAnimation__Play
                  ((BaseSpriteAnimation *)self->_spriteAnimation,
                   self->SlashAnimName,NULL);
        pVVar9 = self->_spriteAnimation;
        pvVar8 = self->SlashAnimName;
        pSVar5 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(pSVar5,self,(int)_MI_OnAnimationComplete__,NULL);
        if (pVVar9 != NULL) {
          if (cRam0000000008647432 == '\0') {
            cRam0000000008647432 = '\x01';
          }
          self_00 = pVVar9->_animations;
          pVStack_48 = NULL;
          if (self_00 != NULL) {
            bVar4 = Dictionary_object__object___TryGetValue
                              (self_00,pvVar8,&pVStack_48,
                               _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
            if (bVar4) {
              if (pVStack_48 == NULL)
              goto LAB_07387100;
              FrameAnimationData__AddCompletionCallback(pVStack_48,pSVar5,NULL);
            }
            if (*ppWVar7 != NULL) {
              RenderingExtensions__SetScale_object_
                        (self->_clawSpriteRenderer,
                         (*ppWVar7)->_colliderRadius / (self->spriteLengthInPixels * 0.5),
                         _MI_SetScale_SpriteRenderer___);
              RenderingExtensions__SetDepth(self->_clawSpriteRenderer,1000,NULL);
              pvVar8 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(pvVar8,NULL);
              pVStack_48 = NULL;
              Nullable_float____ctor((Nullable_float)&pVStack_48,1.0,_MI_Nullable_float___ctor__);
              if (pvVar8 != NULL) {
                *(FrameAnimationData **)((long)pvVar8 + 0x14) = pVStack_48
                ;
                fVar10 = Random__get_value(NULL);
                pVVar3 = SoundManager_TypeInfo;
                *(float *)((long)pvVar8 + 0x20) = fVar10 * -100.0;
                if (*(int *)&pVVar3->field_0xe4 == 0) {
                }
                SoundManager__PlaySound
                          (0x1527,pvVar8,200.0,10,0.0,(Nullable_int)0x0,NULL
                           ,NULL);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_07387100:
  throw_null();
}
//@@ 07387104 Wilson.Objects.EnemyWeapons.EnemyProjectiles.GhazghkullGorksKlawSweepProjectile$$OnAnimationComplete
void GhazghkullGorksKlawSweepProjectile__OnAnimationComplete
               (EnemyWeapons_EnemyProjectiles_GhazghkullGorksKlawSweepProjectile
                *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  void *self_01;
  void *extraout_x1;
  void *key;
  SpriteAnimation *pVVar2;
  FrameAnimationData *pVStack_38;
  if ((bRam000000000864e270 & 1) == 0) {
    bRam000000000864e270 = 1;
    a1 = extraout_x1;
  }
  pVVar2 = self->_spriteAnimation;
  key = self->SlashAnimName;
  self_00 = (System_Action *)object_new(Action_TypeInfo,a1);
  Action___ctor(self_00,self,(int)_MI_OnAnimationComplete__,NULL);
  if (pVVar2 != NULL) {
    if (cRam0000000008647433 == '\0') {
      cRam0000000008647433 = '\x01';
    }
    self_01 = pVVar2->_animations;
    pVStack_38 = NULL;
    if (self_01 != NULL) {
      bVar1 = Dictionary_object__object___TryGetValue
                        (self_01,key,&pVStack_38,
                         _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
      if (bVar1) {
        if (pVStack_38 == NULL) goto LAB_073871f4;
        FrameAnimationData__RemoveCompletionCallback(pVStack_38,self_00,NULL);
      }
      self->animationCompleted = true;
      return;
    }
  }
LAB_073871f4:
  throw_null();
}
//@@ 073871f8 Wilson.Objects.EnemyWeapons.EnemyProjectiles.GhazghkullGorksKlawSweepProjectile$$OnUpdate
void GhazghkullGorksKlawSweepProjectile__OnUpdate
               (EnemyWeapons_EnemyProjectiles_GhazghkullGorksKlawSweepProjectile
                *self,void *a1)
{
  BaseBody *pBVar1;
  pBVar1 = self->body;
  if (pBVar1 == NULL) {
    throw_null();
  }
  (*pBVar1->klass->vt_drawDebug)(pBVar1,pBVar1->klass->mi_drawDebug);
  if (self->animationCompleted != false) {
    self->animationCompleted = false;
    (*self->klass->vt_Despawn)(self,self->klass->mi_Despawn);
    return;
  }
  return;
}
//@@ 07387244 Wilson.Objects.EnemyWeapons.EnemyProjectiles.GhazghkullGorksKlawSweepProjectile$$OnHitEnemy
void GhazghkullGorksKlawSweepProjectile__OnHitEnemy
               (EnemyWeapons_EnemyProjectiles_GhazghkullGorksKlawSweepProjectile
                *self,EnemyController *enemy,void *a2)
{
  bool bVar1;
  void *a2_00;
  EnemyInvulnerableExtremisBoss *x;
  if (self->_weapon == NULL) {
    throw_null();
  }
  x = self->_weapon->_enemyOwner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  a2_00 = NULL;
  bVar1 = Object__op_Equality((UnityEngine_Object *)x,(UnityEngine_Object *)enemy,NULL);
  if (bVar1) {
    return;
  }
  EnemyAbilityProjectile__OnHitEnemy
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,enemy,a2_00
            );
  return;
}
//@@ 073872d0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.GhazghkullGorksKlawSweepProjectile$$Despawn
void GhazghkullGorksKlawSweepProjectile__Despawn
               (EnemyWeapons_EnemyProjectiles_GhazghkullGorksKlawSweepProjectile
                *self,void *a1)
{
  bool bVar1;
  System_Action *self_00;
  void *self_01;
  void *extraout_x1;
  void *extraout_x1_00;
  UnityEngine_SpriteRenderer *spriteRenderer;
  void *pvVar2;
  SpriteAnimation *pVVar3;
  FrameAnimationData *pVStack_38;
  if (self->_despawnTimer != NULL) {
    Timer__Cancel(self->_despawnTimer,NULL);
  }
  if (self->_damageTimer != NULL) {
    Timer__Cancel(self->_damageTimer,NULL);
  }
  if (self->_spriteAnimation != NULL) {
    BaseSpriteAnimation__Stop
              ((BaseSpriteAnimation *)self->_spriteAnimation,NULL);
    spriteRenderer = self->_clawSpriteRenderer;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetVisible(spriteRenderer,false,NULL);
    pVVar3 = self->_spriteAnimation;
    pvVar2 = self->SlashAnimName;
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_OnAnimationComplete__,NULL);
    if (pVVar3 != NULL) {
      if (cRam0000000008647433 == '\0') {
        cRam0000000008647433 = '\x01';
      }
      self_01 = pVVar3->_animations;
      pVStack_38 = NULL;
      if (self_01 != NULL) {
        bVar1 = Dictionary_object__object___TryGetValue
                          (self_01,pvVar2,&pVStack_38,
                           _MI_Dictionary_string__FrameAnimationData__TryGetValue__);
        pvVar2 = extraout_x1;
        if (bVar1) {
          if (pVStack_38 == NULL) goto LAB_07387428;
          FrameAnimationData__RemoveCompletionCallback(pVStack_38,self_00,NULL);
          pvVar2 = extraout_x1_00;
        }
        EnemyAbilityProjectile__Despawn
                  ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,
                   pvVar2);
        return;
      }
    }
  }
LAB_07387428:
  throw_null();
}
//@@ 0738742c Wilson.Objects.EnemyWeapons.EnemyProjectiles.GhazghkullGorksKlawSweepProjectile$$ShouldHitWalls
bool GhazghkullGorksKlawSweepProjectile__ShouldHitWalls
               (EnemyWeapons_EnemyProjectiles_GhazghkullGorksKlawSweepProjectile
                *self,void *a1)
{
  return false;
}
//@@ 07387434 Wilson.Objects.EnemyWeapons.EnemyProjectiles.GhazghkullGorksKlawSweepProjectile$$.ctor
void GhazghkullGorksKlawSweepProjectile___ctor
               (EnemyWeapons_EnemyProjectiles_GhazghkullGorksKlawSweepProjectile
                *self,void *a1)
{
  void *pvVar1;
  void *a1_00;
  pvVar1 = _STR__VFX_GhazghkullThraka_Attack_GorksKlawSt;
  self->delayForDamageMS = 200.0;
  self->SlashAnimName = pvVar1;
  self->animationCompleted = true;
  EnemyAbilityProjectile___ctor
            ((EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile *)self,a1_00);
  return;
}
//@@ 07387498 Wilson.Objects.EnemyWeapons.EnemyProjectiles.GhazghkullGorksKlawSweepProjectile$$<InitProjectile>b__13_0
void GhazghkullGorksKlawSweepProjectile___InitProjectile_b__13_0
               (EnemyWeapons_EnemyProjectiles_GhazghkullGorksKlawSweepProjectile
                *self,void *a1)
{
  EnemyWeapons_GhazghkullGorksKlawSweepAbility *pWVar1;
  BaseBody *pBVar2;
  float fVar3;
  undefined8 uStack_38;
  undefined8 uStack_28;
  pBVar2 = self->body;
  if (pBVar2 != NULL) {
    pWVar1 = self->_ability;
    pBVar2->_enable = true;
    if (pWVar1 != NULL) {
      fVar3 = pWVar1->_colliderRadius;
      uStack_28 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_28,-fVar3,_MI_Nullable_float___ctor__);
      if (self->_ability != NULL) {
        uStack_38 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_38,-self->_ability->_colliderRadius,
                   _MI_Nullable_float___ctor__);
        (*pBVar2->klass->vt_setCircle)
                  (fVar3,pBVar2,uStack_28,uStack_38,0,pBVar2->klass->mi_setCircle);
        return;
      }
    }
  }
  throw_null();
}
//@@ 074eb1cc VampireSurvivors.ExterminatusManager.<>c__DisplayClass23_0$$.ctor
void __c__DisplayClass23_0___ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 074eb404 VampireSurvivors.ExterminatusManager.<>c__DisplayClass23_0$$<ScreenFlashes>b__0
void __c__DisplayClass23_0___ScreenFlashes_b__0(void *self,void *a1)
{
  if (*(long *)((long)self + 0x10) != 0) {
    *(undefined1 *)(*(long *)((long)self + 0x10) + 0x70) = 1;
    return;
  }
  throw_null();
}
//@@ 074eb420 VampireSurvivors.ExterminatusManager.<>c__DisplayClass23_0$$<ScreenFlashes>b__1
void __c__DisplayClass23_0___ScreenFlashes_b__1(void *self,float elapsedTime,void *a2)
{
  UnityEngine_AnimationCurve *self_00;
  long lVar1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar2;
  float time;
  UnityEngine_Color value;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  lVar1 = *(long *)((long)self + 0x10);
  if ((lVar1 != 0) &&
     (*(UnityEngine_AnimationCurve **)(lVar1 + 0x40) != NULL)) {
    time = elapsedTime / *(float *)(lVar1 + 0x38);
    fVar2 = AnimationCurve__Evaluate
                      (*(UnityEngine_AnimationCurve **)(lVar1 + 0x40),time,NULL);
    if ((*(long *)((long)self + 0x10) != 0) &&
       (self_00 = *(UnityEngine_AnimationCurve **)(*(long *)((long)self + 0x10) + 0x48),
       self_00 != NULL)) {
      value.r = AnimationCurve__Evaluate(self_00,time,NULL);
      if (*(long *)((long)self + 0x18) != 0) {
        spriteRenderer = *(UnityEngine_SpriteRenderer **)(*(long *)((long)self + 0x18) + 0x28);
        uStack_48 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        value.g = value.r;
        value.a = fVar2;
        value.b = value.r;
        Nullable_Color____ctor((Nullable_int)&uStack_48,value,_MI_Nullable_Color___ctor__);
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        }
        uStack_58 = uStack_40;
        uStack_60 = uStack_48;
        uStack_50 = uStack_38;
        RenderingExtensions__SetTint(spriteRenderer,(Nullable_int)&uStack_60,NULL);
        return;
      }
    }
  }
  throw_null();
}
//@@ 074ea4bc VampireSurvivors.ExterminatusManager$$Construct
void ExterminatusManager__Construct
               (VampireSurvivors_ExterminatusManager *self,Zenject_SignalBus *signalBus,
               DataManager *dataManager,
               PlayerOptions *playerOptions,
               GameManager *gameManager,void *a5)
{
  self->_signalBus = signalBus;
  return;
}
//@@ 074ea4c4 VampireSurvivors.ExterminatusManager$$SummonExterminatusEvent
void ExterminatusManager__SummonExterminatusEvent
               (VampireSurvivors_ExterminatusManager *self,bool forceStageTimerEnd,void *a2)
{
  GameManager *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar1;
  float fVar2;
  self_00 = GM_TypeInfo->statics->Core;
  self->_forceStageTimerEnd = forceStageTimerEnd;
  if (self_00 != NULL) {
    GameManager__SetAllPlayersWeaponsActive(self_00,false,NULL);
    fVar2 = self->_delayBeforeBombardmentStart;
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI__SummonExterminatusEvent_b__17_0__,NULL);
    pVVar1 = Timers__Register(fVar2 * 1000.0 * 0.001,self_01,NULL,false,false,
                              NULL,0,0,NULL);
    self->_delayTimer = pVVar1;
    return;
  }
  throw_null();
}
//@@ 074ea5e8 VampireSurvivors.ExterminatusManager$$OnUpdate
void ExterminatusManager__OnUpdate(VampireSurvivors_ExterminatusManager *self,void *a1)
{
  CharacterController *self_00;
  bool bVar1;
  int iVar2;
  GameManager *pVVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  CharacterController *pVStack_28;
  uStack_38 = 0;
  uStack_30 = 0;
  pVStack_28 = NULL;
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,NULL);
  if (self->_killPlayer == false) {
    return;
  }
  pVVar3 = GM_TypeInfo->statics->Core;
  if (pVVar3 != NULL) {
    iVar2 = GameManager__GetAlivePlayerCount(pVVar3,false,true,NULL);
    if (iVar2 < 1) {
      return;
    }
    pVVar3 = GM_TypeInfo->statics->Core;
    if (pVVar3 != NULL) {
      pVVar3->HasDiedToStageEndEvent = true;
      if (pVVar3->_mainCharacters !=
          NULL) {
        List_object___GetEnumerator
                  (pVVar3->_mainCharacters,_MI_List_CharacterController__GetEnumerator__);
        while( true ) {
          bVar1 = Enumerator_object___MoveNext
                            ((int)&uStack_38,_MI_Enumerator_CharacterController__MoveNext__);
          self_00 = pVStack_28;
          if (!bVar1) {
            Enumerator_object___Dispose
                      ((int)&uStack_38,_MI_Enumerator_CharacterController__Dispose__);
            return;
          }
          if (pVStack_28 == NULL) break;
          CharacterController__DisableMultiplayerRevival(pVStack_28,NULL);
          CharacterController__SetHealth(self_00,0.0,NULL);
          CharacterController__Kill(self_00,NULL);
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 074ea7ac VampireSurvivors.ExterminatusManager$$SpawnTargetingSprites
void ExterminatusManager__SpawnTargetingSprites(VampireSurvivors_ExterminatusManager *self,void *a1)
{
  bool bVar1;
  QFSW_MOP2_ObjectPool *self_00;
  System_String *pSVar2;
  UnityEngine_GameObject *self_01;
  ExterminatusVfx *self_02;
  VampireSurvivors_ExterminatusManager *self_03;
  VampireSurvivors_ExterminatusManager *extraout_x0;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *a1_00;
  int iVar3;
  UnityEngine_Vector3 position;
  System_Enum SStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  self_00 = HeroVfxManager__GetPool(0x1392,NULL);
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality((UnityEngine_Object *)self_00,NULL,NULL);
  if (bVar1) {
    SStack_78.klass = _HeroVfxType_TypeInfo;
    uStack_70 = 0xffffffffffffffff;
    uStack_68 = 0x1392;
    pSVar2 = Enum__ToString(&SStack_78,NULL);
    pSVar2 = String__Concat(_STR__Cannot_find_a_hero_VFX_pool_for_type__,pSVar2,NULL);
    if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
    }
    Debug__LogError(pSVar2,NULL);
    return;
  }
  a1_00 = extraout_x1;
  if (0 < self->_bombardmentSpawnAmount) {
    iVar3 = 0;
    self_03 = NULL;
    do {
      position._0_8_ = ExterminatusManager__GetRandomSpawnLocation(self_03,a1_00);
      if (cRam000000000862ed0e == '\0') {
        cRam000000000862ed0e = '\x01';
      }
      if ((self_00 == NULL) ||
         (position.z = 0.0,
         self_01 = ObjectPool__GetObject
                             (self_00,position,
                              **(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),NULL
                             ), self_01 == NULL)) {
LAB_074ea9e0:
        throw_null();
      }
      self_02 = GameObject__GetComponent_object_(self_01,_MI_GetComponent_ExterminatusVfx___);
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Implicit((UnityEngine_Object *)self_02,NULL);
      self_03 = (VampireSurvivors_ExterminatusManager *)(ulong)bVar1;
      a1_00 = extraout_x1_00;
      if (bVar1) {
        if (self_02 == NULL) goto LAB_074ea9e0;
        ExterminatusVfx__Init(self_02,position._0_8_,NULL);
        self_03 = extraout_x0;
        a1_00 = extraout_x1_01;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < self->_bombardmentSpawnAmount);
  }
  ExterminatusManager__StartSpawnIntervalTimer(self,a1_00);
  return;
}
//@@ 074eaaf4 VampireSurvivors.ExterminatusManager$$StartSpawnIntervalTimer
void ExterminatusManager__StartSpawnIntervalTimer
               (VampireSurvivors_ExterminatusManager *self,void *a1)
{
  TimerSystem_Timer *pVVar1;
  System_Action *self_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  pVVar1 = self->_spawnIntervalTimer;
  if (pVVar1 != NULL) {
    Timer__Cancel(pVVar1,NULL);
  }
  fVar5 = self->_startTime;
  fVar6 = self->_totalTime;
  fVar2 = Time__get_time(NULL);
  if (self->_bombardmentSpawnIntervalOverTime != NULL) {
    fVar3 = 1.0;
    if (fVar2 <= 1.0) {
      fVar3 = fVar2;
    }
    fVar4 = 0.0;
    if (0.0 <= fVar2) {
      fVar4 = fVar3;
    }
    fVar2 = AnimationCurve__Evaluate
                      (self->_bombardmentSpawnIntervalOverTime,fVar5 + (fVar6 - fVar5) * fVar4,
                       NULL);
    self_00 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_00,self,(int)_MI_SpawnTargetingSprites__,NULL);
    pVVar1 = Timers__Register(fVar2 * 1000.0 * 0.001,self_00,NULL,false,false,
                              NULL,0,0,NULL);
    self->_spawnIntervalTimer = pVVar1;
    return;
  }
  throw_null();
}
//@@ 074ea9e4 VampireSurvivors.ExterminatusManager$$GetRandomSpawnLocation
UnityEngine_Vector2
ExterminatusManager__GetRandomSpawnLocation(VampireSurvivors_ExterminatusManager *self,void *a1)
{
  GameManager *pVVar1;
  PhaserScene *pPVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 UVar5;
  pVVar1 = GM_TypeInfo->statics->Core;
  if (((pVVar1 != NULL) &&
      (pPVar2 = GameManager__get_scene(pVVar1,NULL), pPVar2 != NULL)) &&
     (pPVar2->_renderer != NULL)) {
    UVar5 = float2__op_Implicit(*(Unity_Mathematics_float2 *)(pPVar2->_renderer + 0x34),NULL)
    ;
    pVVar1 = GM_TypeInfo->statics->Core;
    if (pVVar1 != NULL) {
      pPVar2 = GameManager__get_scene(pVVar1,NULL);
      if (((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) &&
         (pVVar1 = GM_TypeInfo->statics->Core,
         pVVar1 != NULL)) {
        fVar3 = *(float *)(pPVar2->_renderer + 0x24);
        pPVar2 = GameManager__get_scene(pVVar1,NULL);
        if ((pPVar2 != NULL) && (pPVar2->_renderer != NULL)) {
          fVar3 = fVar3 * 0.5;
          fVar4 = *(float *)(pPVar2->_renderer + 0x20) * 0.5;
          fVar3 = Random__Range(UVar5.y - fVar3,UVar5.y + fVar3,NULL);
          UVar5.x = Random__Range(UVar5.x - fVar4,UVar5.x + fVar4,NULL);
          UVar5.y = fVar3;
          return UVar5;
        }
      }
    }
  }
  throw_null();
}
//@@ 074eac18 VampireSurvivors.ExterminatusManager$$EndEvent
void ExterminatusManager__EndEvent(VampireSurvivors_ExterminatusManager *self,void *a1)
{
  bool bVar1;
  GameManager *pVVar2;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_00;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  void *extraout_x1_02;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  if ((bRam000000000864ee08 & 1) == 0) {
    bRam000000000864ee08 = 1;
    a1 = extraout_x1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  lStack_28 = 0;
  if (self->_delayTimer != NULL) {
    Timer__Cancel(self->_delayTimer,NULL);
    a1 = extraout_x1_00;
  }
  if (self->_spawnIntervalTimer != NULL) {
    Timer__Cancel(self->_spawnIntervalTimer,NULL);
    a1 = extraout_x1_01;
  }
  if (self->_eventTimer != NULL) {
    Timer__Cancel(self->_eventTimer,NULL);
    a1 = extraout_x1_02;
  }
  ExterminatusManager__ScreenFlashes(self,a1);
  if (self->_forceStageTimerEnd != false) {
    pVVar2 = GM_TypeInfo->statics->Core;
    if (pVVar2 == NULL) goto LAB_074ead78;
    GameManager__ForceStageTimerEnd(pVVar2,NULL);
  }
  pVVar2 = GM_TypeInfo->statics->Core;
  if ((pVVar2 != NULL) &&
     (self_00 = pVVar2->_characters,
     self_00 != NULL)) {
    List_object___GetEnumerator(self_00,_MI_List_CharacterController__GetEnumerator__);
    while( true ) {
      bVar1 = Enumerator_object___MoveNext
                        ((int)&uStack_38,_MI_Enumerator_CharacterController__MoveNext__);
      if (!bVar1) {
        Enumerator_object___Dispose((int)&uStack_38,_MI_Enumerator_CharacterController__Dispose__);
        return;
      }
      if (lStack_28 == 0) break;
      if (*(VampireSurvivors_UI_Player_CharacterBarsManager **)(lStack_28 + 0x2c0) ==
          NULL) {
        throw_null();
      }
      CharacterBarsManager__ToggleVisible
                (*(VampireSurvivors_UI_Player_CharacterBarsManager **)(lStack_28 + 0x2c0),false,
                 NULL);
    }
    throw_null();
  }
LAB_074ead78:
  throw_null();
}
//@@ 074eadd8 VampireSurvivors.ExterminatusManager$$ScreenFlashes
void ExterminatusManager__ScreenFlashes(VampireSurvivors_ExterminatusManager *self,void *a1)
{
  UnityEngine_Vector2 pos;
  bool bVar1;
  void *self_00;
  UnityEngine_Camera *pUVar2;
  UnityEngine_GameObject *gameObject;
  Phaser_PhaserSprite *pVVar3;
  GameManager *pVVar4;
  PhaserScene *pPVar5;
  UnityEngine_Transform *self_01;
  TimerSystem_Timer *pVVar6;
  System_Action *self_02;
  void *self_03;
  void *extraout_x1;
  undefined8 *puVar7;
  float fVar8;
  Nullable_float NStack_48;
  if ((bRam000000000864ee09 & 1) == 0) {
    bRam000000000864ee09 = 1;
    a1 = extraout_x1;
  }
  self_00 = (void *)object_new(___c__DisplayClass23_0_TypeInfo,a1);
  Object___ctor(self_00,NULL);
  if (self_00 != NULL) {
    *(undefined8 *)((long)self_00 + 0x10) = self;
    pUVar2 = Camera__get_main(NULL);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar2,NULL,NULL);
    if (bVar1) {
      if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
      }
      Debug__LogError(_STR__Camera_is_null___this_should_never_happ,NULL);
      return;
    }
    pUVar2 = Camera__get_main(NULL);
    if (pUVar2 != NULL) {
      gameObject = Component__get_gameObject((UnityEngine_Component *)pUVar2,NULL);
      if (cRam000000000862ef70 == '\0') {
        cRam000000000862ef70 = '\x01';
      }
      pos = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      pVVar3 = RenderingExtensions__AddPhaserSprite
                         (gameObject,pos,_STR__WS_VFX_,_STR__VFX_SQUARE_,NULL);
      puVar7 = (undefined8 *)((long)self_00 + 0x18);
      *puVar7 = pVVar3;
      pVVar4 = GM_TypeInfo->statics->Core;
      if (pVVar4 != NULL) {
        pVVar3 = (Phaser_PhaserSprite *)*puVar7;
        pPVar5 = GameManager__get_scene(pVVar4,NULL);
        if (((pPVar5 != NULL) && (pPVar5->_renderer != NULL))
           && (pVVar4 = GM_TypeInfo->statics->Core,
              pVVar4 != NULL)) {
          fVar8 = *(float *)(pPVar5->_renderer + 0x28);
          pPVar5 = GameManager__get_scene(pVVar4,NULL);
          if ((pPVar5 != NULL) && (pPVar5->_renderer != NULL))
          {
            NStack_48.hasValue = false;
            NStack_48._1_3_ = 0;
            NStack_48.value = 0.0;
            Nullable_float____ctor
                      ((Nullable_float)&NStack_48,*(float *)(pPVar5->_renderer + 0x2c),
                       _MI_Nullable_float___ctor__);
            if (pVVar3 != NULL) {
              PhaserSprite__setScale(pVVar3,fVar8,NStack_48,NULL);
              if ((Phaser_PhaserSprite *)*puVar7 !=
                  NULL) {
                PhaserSprite__setAlpha
                          ((Phaser_PhaserSprite *)*puVar7,0.0,NULL
                          );
                if ((Phaser_PhaserSprite *)*puVar7 !=
                    NULL) {
                  PhaserSprite__setVisible
                            ((Phaser_PhaserSprite *)*puVar7,true,
                             NULL);
                  if (((UnityEngine_Component *)*puVar7 != NULL) &&
                     (self_01 = Component__get_transform
                                          ((UnityEngine_Component *)*puVar7,NULL),
                     self_01 != NULL)) {
                    Transform__set_localPosition
                              (self_01,(UnityEngine_Vector3)(ZEXT412(0x41200000) << 0x40),
                               NULL);
                    if ((Phaser_PhaserSprite *)*puVar7 !=
                        NULL) {
                      PhaserSprite__setDepth
                                ((Phaser_PhaserSprite *)*puVar7,0x7c17,
                                 NULL);
                      pVVar6 = self->_fadeScreenTimer;
                      if (pVVar6 != NULL) {
                        Timer__Cancel(pVVar6,NULL);
                      }
                      fVar8 = self->_fadeOutDuration;
                      self_02 = (System_Action *)object_new(Action_TypeInfo);
                      Action___ctor(self_02,self_00,
                                    (int)_MI___c__DisplayClass23_0__ScreenFlashes_b__0__,NULL
                                   );
                      self_03 = (void *)object_new(_Action_float__TypeInfo);
                      Action_float____ctor
                                (self_03,self_00,
                                 (int)_MI___c__DisplayClass23_0__ScreenFlashes_b__1__,NULL);
                      pVVar6 = Timers__Register(fVar8,self_02,self_03,false,false,
                                                NULL,0,1,NULL);
                      self->_fadeScreenTimer = pVVar6;
                      if (self->_signalBus != NULL) {
                        SignalBus__Fire_UISignals_ToggleHUDSignal_
                                  (self->_signalBus,1,_MI_Fire_UISignals_ToggleHUDSignal___);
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
  throw_null();
}
//@@ 074eb1e0 VampireSurvivors.ExterminatusManager$$.ctor
void ExterminatusManager___ctor(VampireSurvivors_ExterminatusManager *self,void *a1)
{
  self->_delayBeforeBombardmentStart = 2.0;
  self->_bombardmentSpawnAmount = 4;
  self->_fadeOutDuration = 0.25;
  GameMonoBehaviour___ctor((GameMonoBehaviour *)self,NULL);
  return;
}
//@@ 074eb1fc VampireSurvivors.ExterminatusManager$$<SummonExterminatusEvent>b__17_0
void ExterminatusManager___SummonExterminatusEvent_b__17_0
               (VampireSurvivors_ExterminatusManager *self,void *a1)
{
  SoundManager_c *pVVar1;
  void *a2;
  void *self_00;
  System_Action *self_01;
  TimerSystem_Timer *pVVar2;
  void *a1_00;
  float fVar3;
  float fVar4;
  undefined8 uStack_28;
  fVar3 = Time__get_time(NULL);
  self->_startTime = fVar3;
  self->_totalTime = fVar3 + self->_bombardmentTotalTime;
  ExterminatusManager__StartSpawnIntervalTimer(self,a1_00);
  self_00 = (void *)object_new(_SoundConfig_TypeInfo);
  SoundConfig___ctor(self_00,NULL);
  fVar3 = Random__get_value(NULL);
  a2 = _MI_Nullable_float___ctor__;
  if (self_00 != NULL) {
    uStack_28 = 0;
    *(float *)((long)self_00 + 0x20) = fVar3 * 300.0;
    Nullable_float____ctor((Nullable_float)&uStack_28,1.0,a2);
    pVVar1 = SoundManager_TypeInfo;
    *(undefined8 *)((long)self_00 + 0x14) = uStack_28;
    if (*(int *)&pVVar1->field_0xe4 == 0) {
    }
    SoundManager__PlaySound
              (0x15e3,self_00,0.0,10,0.0,(Nullable_int)0x0,NULL,NULL)
    ;
    if (cRam00000000086474b1 == '\0') {
      cRam00000000086474b1 = '\x01';
    }
    if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
    }
    SoundManager__FadeMusic(SoundManager_TypeInfo->statics->CurrentBgm,0.0,4500.0,NULL);
    fVar3 = self->_delayBeforeBombardmentStart;
    fVar4 = self->_bombardmentTotalTime;
    self_01 = (System_Action *)object_new(Action_TypeInfo);
    Action___ctor(self_01,self,(int)_MI_EndEvent__,NULL);
    pVVar2 = Timers__Register((fVar3 + fVar4 * 1000.0) * 0.001,self_01,NULL,false,false,
                              NULL,0,0,NULL);
    self->_eventTimer = pVVar2;
    return;
  }
  throw_null();
}
