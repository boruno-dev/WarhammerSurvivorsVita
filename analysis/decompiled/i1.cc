//@@ 073f3028 Wilson.EnemyAbilityProjectileDesynchronizedColliderGroup$$OnEnemyBulletOverlapsEnemy
bool EnemyAbilityProjectileDesynchronizedColliderGroup__OnEnemyBulletOverlapsEnemy
               (Wilson_EnemyAbilityProjectileDesynchronizedColliderGroup *self,
               CallbackContext *context,void *first,void *second,void *a4)
{
  CallbackContext *extraout_x1;
  long lVar1;
  if ((bRam000000000864e612 & 1) == 0) {
    bRam000000000864e612 = 1;
    context = extraout_x1;
  }
  if (first != NULL) {
    lVar1 = *(long *)first;
    if ((((byte)EnemyAbilityProjectileComponent_TypeInfo->field_0x130 <= *(byte *)(lVar1 + 0x130))
        && (*(EnemyWeapons_EnemyAbilityProjectileComponent_c **)
             (*(long *)(lVar1 + 200) +
              (ulong)(byte)EnemyAbilityProjectileComponent_TypeInfo->field_0x130 * 8 + -8) ==
            EnemyAbilityProjectileComponent_TypeInfo)) && (second != NULL)) {
      if (((byte)EnemyController_TypeInfo->field_0x130 <= *(byte *)(*(long *)second + 0x130)) &&
         (*(EnemyController_c **)
           (*(long *)(*(long *)second + 200) +
            (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8 + -8) == EnemyController_TypeInfo
         )) {
        (**(code **)(lVar1 + 0x2a8))(first,second,*(undefined8 *)(lVar1 + 0x2b0));
        return false;
      }
    }
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(_STR__DesynchronizedColliderGroup__OnEnemyBul,NULL);
  return false;
}
//@@ 073f3140 Wilson.EnemyAbilityProjectileDesynchronizedColliderGroup$$OnPlayerProjectileOverlapsEnemyBullet
bool EnemyAbilityProjectileDesynchronizedColliderGroup__OnPlayerProjectileOverlapsEnemyBullet
               (Wilson_EnemyAbilityProjectileDesynchronizedColliderGroup *self,
               CallbackContext *context,void *first,void *second,void *a4)
{
  CallbackContext *extraout_x1;
  long lVar1;
  if ((bRam000000000864e613 & 1) == 0) {
    bRam000000000864e613 = 1;
    context = extraout_x1;
  }
  if (second != NULL) {
    lVar1 = *(long *)second;
    if ((((byte)EnemyAbilityProjectileComponent_TypeInfo->field_0x130 <= *(byte *)(lVar1 + 0x130))
        && (*(EnemyWeapons_EnemyAbilityProjectileComponent_c **)
             (*(long *)(lVar1 + 200) +
              (ulong)(byte)EnemyAbilityProjectileComponent_TypeInfo->field_0x130 * 8 + -8) ==
            EnemyAbilityProjectileComponent_TypeInfo)) && (first != NULL)) {
      if (((byte)Projectile_TypeInfo->field_0x130 <= *(byte *)(*(long *)first + 0x130)) &&
         (*(Projectile_c **)
           (*(long *)(*(long *)first + 200) + (ulong)(byte)Projectile_TypeInfo->field_0x130 * 8 + -8
           ) == Projectile_TypeInfo)) {
        (**(code **)(lVar1 + 0x2b8))(second,first,*(undefined8 *)(lVar1 + 0x2c0));
        return false;
      }
    }
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(_STR__DesynchronizedColliderGroup__OnPlayerPr,NULL);
  return false;
}
//@@ 073f3258 Wilson.EnemyAbilityProjectileDesynchronizedColliderGroup$$OnPlayerOverlapsEnemyBullet
bool EnemyAbilityProjectileDesynchronizedColliderGroup__OnPlayerOverlapsEnemyBullet
               (Wilson_EnemyAbilityProjectileDesynchronizedColliderGroup *self,
               CallbackContext *context,void *first,void *second,void *a4)
{
  CallbackContext *extraout_x1;
  long lVar1;
  if ((bRam000000000864e614 & 1) == 0) {
    bRam000000000864e614 = 1;
    context = extraout_x1;
  }
  if (second != NULL) {
    lVar1 = *(long *)second;
    if ((((byte)EnemyAbilityProjectileComponent_TypeInfo->field_0x130 <= *(byte *)(lVar1 + 0x130))
        && (*(EnemyWeapons_EnemyAbilityProjectileComponent_c **)
             (*(long *)(lVar1 + 200) +
              (ulong)(byte)EnemyAbilityProjectileComponent_TypeInfo->field_0x130 * 8 + -8) ==
            EnemyAbilityProjectileComponent_TypeInfo)) && (first != NULL)) {
      if (((byte)CharacterController_TypeInfo->field_0x130 <= *(byte *)(*(long *)first + 0x130)) &&
         (*(CharacterController_c **)
           (*(long *)(*(long *)first + 200) +
            (ulong)(byte)CharacterController_TypeInfo->field_0x130 * 8 + -8) ==
          CharacterController_TypeInfo)) {
        (**(code **)(lVar1 + 0x298))(second,first,*(undefined8 *)(lVar1 + 0x2a0));
        return false;
      }
    }
  }
  if (*(int *)&Debug_TypeInfo->field_0xe4 == 0) {
  }
  Debug__Log(_STR__DesynchronizedColliderGroup__OnPlayerOv,NULL);
  return false;
}
//@@ 07209ed4 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$OnPlayerOverlapsEnemyBullet
bool EnemyBossAbility__OnPlayerOverlapsEnemyBullet
               (EnemyWeapons_EnemyBossAbility *self,CallbackContext *context,
               void *first,void *second,void *a4)
{
  bool bVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = context;
  auVar2._0_8_ = self;
  if ((bRam000000000864cacf & 1) == 0) {
    auVar2 = init_metadata(&EnemyAbilityProjectile_TypeInfo);
    bRam000000000864cacf = 1;
  }
  if (second != NULL) {
    if (*(byte *)(*(long *)second + 0x130) < (byte)EnemyAbilityProjectile_TypeInfo->field_0x130) {
      second = NULL;
    }
    else if (*(EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile_c **)
              (*(long *)(*(long *)second + 200) +
               (ulong)(byte)EnemyAbilityProjectile_TypeInfo->field_0x130 * 8 + -8) !=
             EnemyAbilityProjectile_TypeInfo) {
      second = NULL;
    }
  }
  if (first != NULL) {
    if (*(byte *)(*(long *)first + 0x130) < (byte)CharacterController_TypeInfo->field_0x130) {
      first = NULL;
    }
    else if (*(CharacterController_c **)
              (*(long *)(*(long *)first + 200) +
               (ulong)(byte)CharacterController_TypeInfo->field_0x130 * 8 + -8) !=
             CharacterController_TypeInfo) {
      first = NULL;
    }
  }
  if (second != NULL) {
    if (*(char *)((long)second + 100) == '\0') {
      if (first == NULL)
      goto LAB_07209fdc;
      bVar1 = CharacterController__get_IsFollower(first,NULL);
      if (bVar1) {
        return false;
      }
    }
    (**(code **)(*(long *)second + 0x368))(second,first,*(undefined8 *)(*(long *)second + 0x370));
    return false;
  }
LAB_07209fdc:
  throw_null(auVar2._0_8_,auVar2._8_8_);
}
//@@ 07209fe0 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$OnEnemyBulletOverlapsEnemy
bool EnemyBossAbility__OnEnemyBulletOverlapsEnemy
               (EnemyWeapons_EnemyBossAbility *self,CallbackContext *context,
               void *first,void *second,void *a4)
{
  bool bVar1;
  CallbackContext *extraout_x1;
  EnemyInvulnerableExtremisBoss *y;
  if ((bRam000000000864cad0 & 1) == 0) {
    bRam000000000864cad0 = 1;
    context = extraout_x1;
  }
  if (first != NULL) {
    if (*(byte *)(*(long *)first + 0x130) < (byte)EnemyAbilityProjectile_TypeInfo->field_0x130) {
      first = NULL;
    }
    else if (*(EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile_c **)
              (*(long *)(*(long *)first + 200) +
               (ulong)(byte)EnemyAbilityProjectile_TypeInfo->field_0x130 * 8 + -8) !=
             EnemyAbilityProjectile_TypeInfo) {
      first = NULL;
    }
  }
  if (second != NULL) {
    if (*(byte *)(*(long *)second + 0x130) < (byte)EnemyController_TypeInfo->field_0x130) {
      second = NULL;
    }
    else if (*(EnemyController_c **)
              (*(long *)(*(long *)second + 200) +
               (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8 + -8) !=
             EnemyController_TypeInfo) {
      second = NULL;
    }
  }
  y = self->_enemyOwner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality(second,(UnityEngine_Object *)y,NULL);
  if (!bVar1) {
    if (first == NULL) {
      throw_null();
    }
    (**(code **)(*(long *)first + 0x378))(first,second,*(undefined8 *)(*(long *)first + 0x380));
  }
  return false;
}
//@@ 0720a1f0 Wilson.Objects.EnemyWeapons.EnemyBossAbility$$OnPlayerProjectileOverlapsEnemyBullet
bool EnemyBossAbility__OnPlayerProjectileOverlapsEnemyBullet
               (EnemyWeapons_EnemyBossAbility *self,CallbackContext *context,
               void *first,void *second,void *a4)
{
  long lVar1;
  if ((bRam000000000864cad2 & 1) == 0) {
    self = (EnemyWeapons_EnemyBossAbility *)init_metadata(&Projectile_TypeInfo);
    bRam000000000864cad2 = 1;
  }
  if (first != NULL) {
    if ((byte)Projectile_TypeInfo->field_0x130 <= *(byte *)(*(long *)first + 0x130)) {
      if (*(Projectile_c **)
           (*(long *)(*(long *)first + 200) + (ulong)(byte)Projectile_TypeInfo->field_0x130 * 8 + -8
           ) != Projectile_TypeInfo) {
        first = NULL;
      }
      goto joined_r0x0720a254;
    }
  }
  first = NULL;
joined_r0x0720a254:
  if (second != NULL) {
    lVar1 = *(long *)second;
    if (((byte)EnemyAbilityProjectile_TypeInfo->field_0x130 <= *(byte *)(lVar1 + 0x130)) &&
       (*(EnemyWeapons_EnemyProjectiles_EnemyAbilityProjectile_c **)
         (*(long *)(lVar1 + 200) + (ulong)(byte)EnemyAbilityProjectile_TypeInfo->field_0x130 * 8 +
         -8) == EnemyAbilityProjectile_TypeInfo)) {
      (**(code **)(lVar1 + 0x388))(second,first,*(undefined8 *)(lVar1 + 0x390));
      return false;
    }
  }
  throw_null(self);
}
//@@ 0733b9c0 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$OnEnemyBulletOverlapsEnemy
bool NagashHandOfDustAbility__OnEnemyBulletOverlapsEnemy
               (EnemyWeapons_NagashHandOfDustAbility *self,CallbackContext *context,
               void *first,void *second,void *a4)
{
  return false;
}
//@@ 0733b9c8 Wilson.Objects.EnemyWeapons.NagashHandOfDustAbility$$OnPlayerProjectileOverlapsEnemyBullet
bool NagashHandOfDustAbility__OnPlayerProjectileOverlapsEnemyBullet
               (EnemyWeapons_NagashHandOfDustAbility *self,CallbackContext *context,
               void *first,void *second,void *a4)
{
  return false;
}
//@@ 073807a0 Wilson.Objects.EnemyWeapons.EnemyProjectiles.DaJumpProjectile$$InitProjectile
void DaJumpProjectile__InitProjectile
               (EnemyWeapons_EnemyProjectiles_DaJumpProjectile *self,
               EnemyBulletPool *pool,
               EnemyWeapon *weapon,int index,
               Unity_Mathematics_float2 direction,void *a5)
{
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Sprite *self_01;
  void *a1;
  BaseBody *pBVar1;
  float fVar2;
  UnityEngine_Rect UVar3;
  undefined8 uStack_58;
  undefined8 uStack_48;
  EnemyProjectile__InitProjectile
            ((EnemyProjectile *)self,pool,weapon,index,
             direction,NULL);
  DaJumpProjectile__Reset(self,a1);
  self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if ((self_00 != NULL) &&
     (self_01 = SpriteRenderer__get_sprite(self_00,NULL),
     self_01 != NULL)) {
    UVar3 = Sprite__get_textureRect(self_01,NULL);
    fVar2 = self->radius;
    pBVar1 = self->body;
    uStack_48 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_48,UVar3.m_Width * 0.5 - fVar2,_MI_Nullable_float___ctor__);
    uStack_58 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_58,UVar3.m_Height * 0.5 - self->radius,
               _MI_Nullable_float___ctor__);
    if (pBVar1 != NULL) {
      (*pBVar1->klass->vt_setCircle)(fVar2,pBVar1,uStack_48,uStack_58,0,pBVar1->klass->mi_setCircle)
      ;
      return;
    }
  }
  throw_null();
}
//@@ 07381b6c Wilson.Objects.EnemyWeapons.EnemyProjectiles.FootOfGorkProjectile$$InitProjectile
void FootOfGorkProjectile__InitProjectile
               (EnemyWeapons_EnemyProjectiles_FootOfGorkProjectile *self,
               EnemyBulletPool *pool,
               EnemyWeapon *weapon,int index,
               Unity_Mathematics_float2 direction,void *a5)
{
  Phaser_PhaserWorld *self_00;
  UnityEngine_Transform *self_01;
  Phaser_PhaserSprite *pVVar1;
  UnityEngine_SpriteRenderer *pUVar2;
  UnityEngine_Sprite *self_02;
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  ArcadeTransform *pAVar3;
  BaseBody *pBVar4;
  Unity_Mathematics_float2 UVar5;
  float fVar6;
  Unity_Mathematics_float2 UVar7;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Rect UVar9;
  UnityEngine_Vector3 UVar10;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  EnemyProjectile__InitProjectile
            ((EnemyProjectile *)self,pool,weapon,index,
             direction,NULL);
  a1 = extraout_x1;
  if (self->shadow == NULL) {
    self_00 = PhaserWorld__get_Instance(NULL);
    self_01 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (self_01 == NULL) goto LAB_07381dd4;
    UVar10 = Transform__get_position(self_01,NULL);
    UVar7 = float2__op_Implicit(UVar10._0_8_,NULL);
    if (self->body != NULL) {
      pAVar3 = self->body->_transform;
      if (pAVar3 == NULL) goto LAB_07381dd4;
      (pAVar3->position).x = UVar7.x;
      (pAVar3->position).y = UVar7.y;
    }
    UVar8 = float2__op_Implicit(UVar7,NULL);
    if (self_00 == NULL) goto LAB_07381dd4;
    UVar8.y = (float)((ulong)UVar8 >> 0x20);
    pVVar1 = PhaserWorld__AddPhaserSprite
                       (self_00,UVar8,_STR__40K_Enemies_VFX_,
                        _STR__VFX_WeirdBoy_Attack_FootOfGork_Shadow_p,NULL);
    self->shadow = pVVar1;
    a1 = extraout_x1_00;
  }
  FootOfGorkProjectile__Reset(self,a1);
  pUVar2 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if ((pUVar2 != NULL) &&
     (self_02 = SpriteRenderer__get_sprite(pUVar2,NULL), self_02 != NULL
     )) {
    UVar9 = Sprite__get_textureRect(self_02,NULL);
    fVar6 = UVar9.m_Height;
    if (self->shadow != NULL) {
      PhaserSprite__SetTileSize(self->shadow,UVar9.m_Width,fVar6 * 0.65,NULL);
      pUVar2 = self->footSpriteRenderer;
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      }
      RenderingExtensions__SetDepth(pUVar2,1000,NULL);
      pBVar4 = self->body;
      uStack_48 = 0;
      Nullable_float____ctor((Nullable_float)&uStack_48,UVar9.m_Width,_MI_Nullable_float___ctor__);
      uStack_50 = 0;
      Nullable_float____ctor
                ((Nullable_float)&uStack_50,fVar6 * self->_verticalCollisionSizeModifier,
                 _MI_Nullable_float___ctor__);
      if (pBVar4 != NULL) {
        (*pBVar4->klass->vt_setSize)(pBVar4,uStack_48,uStack_50,1,pBVar4->klass->mi_setSize);
        pBVar4 = self->body;
        uStack_58 = 0;
        Nullable_float____ctor
                  ((Nullable_float)&uStack_58,fVar6 - fVar6 * self->_verticalCollisionSizeModifier,
                   _MI_Nullable_float___ctor__);
        if (pBVar4 != NULL) {
          (*pBVar4->klass->vt_setOffset)(0,pBVar4,uStack_58,pBVar4->klass->mi_setOffset);
          pBVar4 = self->body;
          if (pBVar4 != NULL) {
            UVar7 = pBVar4->_position;
            UVar5.x = UVar7.x + (pBVar4->_halfSize).x;
            UVar5.y = UVar7.y + (pBVar4->_halfSize).y;
            pBVar4->MinX = UVar7.x;
            pBVar4->MinY = UVar7.y;
            pBVar4->MaxX = UVar7.x + (pBVar4->_size).x;
            pBVar4->MaxY = UVar7.y + (pBVar4->_size).y;
            pBVar4->_center = UVar5;
            return;
          }
        }
      }
    }
  }
LAB_07381dd4:
  throw_null();
}
//@@ 0740bc70 Wilson.Objects.Projectiles.BrazenAnvilProjectile$$InitProjectile
void BrazenAnvilProjectile__InitProjectile
               (BrazenAnvilProjectile *self,
               EnemyBulletPool *pool,
               EnemyWeapon *weapon,int index,
               Unity_Mathematics_float2 direction,void *a5)
{
  int iVar1;
  bool bVar2;
  Phaser_PhaserWorld *self_00;
  UnityEngine_Transform *pUVar3;
  void *frames;
  SpriteAnimation *pVVar4;
  UnityEngine_Transform *self_01;
  System_Action *self_02;
  TimerSystem_Timer *pVVar5;
  ArcadeTransform *pAVar6;
  BaseBody *pBVar7;
  Phaser_PhaserSprite **ppVVar8;
  Phaser_PhaserSprite *pVVar9;
  float fVar10;
  Unity_Mathematics_float2 v;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 UVar12;
  undefined8 uStack_58;
  undefined8 uStack_38;
  EnemyProjectile__InitProjectile
            ((EnemyProjectile *)self,pool,weapon,index,
             direction,NULL);
  fVar10 = self->colliderRadius;
  pBVar7 = self->body;
  uStack_38 = 0;
  Nullable_float____ctor((Nullable_float)&uStack_38,-fVar10,_MI_Nullable_float___ctor__);
  uStack_58 = 0;
  Nullable_float____ctor
            ((Nullable_float)&uStack_58,-self->colliderRadius,_MI_Nullable_float___ctor__);
  if (pBVar7 == NULL) goto LAB_0740c038;
  (*pBVar7->klass->vt_setCircle)(fVar10,pBVar7,uStack_38,uStack_58,0,pBVar7->klass->mi_setCircle);
  ppVVar8 = &self->trailSprite;
  pVVar9 = *ppVVar8;
  iVar1 = *(int *)&Object_TypeInfo->field_0xe4;
  self->_despawnOnHit = false;
  self->Damage = self->damage;
  if (iVar1 == 0) {
  }
  bVar2 = Object__op_Equality((UnityEngine_Object *)pVVar9,NULL,NULL);
  if (bVar2) {
    self_00 = PhaserWorld__get_Instance(NULL);
    pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar3 == NULL) goto LAB_0740c038;
    UVar11 = Transform__get_position(pUVar3,NULL);
    v = float2__op_Implicit(UVar11._0_8_,NULL);
    if (self->body != NULL) {
      pAVar6 = self->body->_transform;
      if (pAVar6 == NULL) goto LAB_0740c038;
      (pAVar6->position).x = v.x;
      (pAVar6->position).y = v.y;
    }
    pos = float2__op_Implicit(v,NULL);
    if (self_00 == NULL) goto LAB_0740c038;
    pVVar9 = PhaserWorld__AddPhaserSprite
                       (self_00,pos,_STR__AOS_Enemies_VFX_,_STR__VFX_Skullgrinder_Attack_Trail_1_,
                        NULL);
    *ppVVar8 = pVVar9;
    if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
    }
    frames = SpriteManager__GetAnimationFrames
                       (_STR__VFX_Skullgrinder_Attack_Trail__,1,8,_STR__AOS_Enemies_VFX_,0,
                        NULL);
    if ((*ppVVar8 == NULL) ||
       (pVVar4 = (*ppVVar8)->_spriteAnimation,
       pVVar4 == NULL)) goto LAB_0740c038;
    BaseSpriteAnimation__AddAnimation
              ((BaseSpriteAnimation *)pVVar4,_STR__burn_,frames,0x1e,true,
               false,NULL,true,0.0,NULL);
    if (*ppVVar8 == NULL) goto LAB_0740c038;
    PhaserSprite__setDepth(*ppVVar8,-0x7d3,NULL);
  }
  pVVar9 = self->trailSprite;
  pUVar3 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
  if (pUVar3 != NULL) {
    UVar11 = Transform__get_position(pUVar3,NULL);
    UVar11._0_8_ = float2__op_Implicit(UVar11._0_8_,NULL);
    if (self->body != NULL) {
      pAVar6 = self->body->_transform;
      if (pAVar6 == NULL) goto LAB_0740c038;
      (pAVar6->position).x = UVar11.x;
      (pAVar6->position).y = UVar11.y;
    }
    if (pVVar9 != NULL) {
      pUVar3 = Component__get_transform((UnityEngine_Component *)pVVar9,NULL);
      self_01 = Component__get_transform((UnityEngine_Component *)pVVar9,NULL);
      if (self_01 != NULL) {
        UVar12 = Transform__get_position(self_01,NULL);
        UVar11.z = UVar12.z;
        if (pUVar3 != NULL) {
          Transform__set_position(pUVar3,UVar11,NULL);
          if (self->_vfxFadeOutTween != NULL) {
            TweenExtensions__Kill(self->_vfxFadeOutTween,false,NULL);
          }
          if (*ppVVar8 != NULL) {
            PhaserSprite__setAlpha(*ppVVar8,1.0,NULL);
            if ((*ppVVar8 != NULL) &&
               (pVVar4 = (*ppVVar8)->_spriteAnimation,
               pVVar4 != NULL)) {
              BaseSpriteAnimation__Play
                        ((BaseSpriteAnimation *)pVVar4,_STR__burn_,
                         NULL);
              self_02 = (System_Action *)object_new(Action_TypeInfo);
              Action___ctor(self_02,self,(int)_MI__InitProjectile_b__7_0__,NULL);
              pVVar5 = TimerHelper__RegisterSecs
                                 (1.0,self_02,NULL,false,false,
                                  NULL,0,NULL);
              self->_vfxFadeOutTimer = pVVar5;
              return;
            }
          }
        }
      }
    }
  }
LAB_0740c038:
  throw_null();
}
//@@ 0740c31c Wilson.Objects.Projectiles.EnemyWarbossRokkit$$InitProjectile
void EnemyWarbossRokkit__InitProjectile
               (EnemyWarbossRokkit *self,
               EnemyBulletPool *pool,
               EnemyWeapon *weapon,int index,
               Unity_Mathematics_float2 direction,void *a5)
{
  GM_c *pVVar1;
  void *a2;
  UnityEngine_Camera *pUVar2;
  BaseBody *pBVar3;
  ArcadeTransform *pAVar4;
  UnityEngine_Transform *pUVar5;
  CharacterController *pVVar6;
  void *self_00;
  void *a1;
  GM_static *pVVar7;
  PhaserScene *pPVar8;
  GameManager *self_01;
  ArcadePhysics *self_02;
  float fVar9;
  undefined4 uVar10;
  Unity_Mathematics_float2 UVar11;
  UnityEngine_Vector3 UVar12;
  Nullable_int NStack_58;
  UnityEngine_Transform *pUStack_50;
  undefined8 uStack_48;
  EnemyProjectile__InitProjectile
            ((EnemyProjectile *)self,pool,weapon,index,
             direction,NULL);
  self->Damage = self->baseDamage;
  pUVar2 = Camera__get_main(NULL);
  self->mainCamera = pUVar2;
  pBVar3 = self->body;
  if (pBVar3 != NULL) {
    (*pBVar3->klass->vt_setCircle)(self->colliderRadius,pBVar3,0,0,0,pBVar3->klass->mi_setCircle);
    pBVar3 = self->body;
    if (pBVar3 != NULL) {
      if (((byte)Body_TypeInfo->field_0x130 <= (byte)pBVar3->klass->field_0x130) &&
         (*(Body_c **)
           (*(long *)&pBVar3->klass->field_0xc8 + (ulong)(byte)Body_TypeInfo->field_0x130 * 8 + -8)
          == Body_TypeInfo)) {
        pAVar4 = (ArcadeTransform *)object_new(UpdateDesynced_TypeInfo);
        UpdateDesynced___ctor
                  ((Body_UpdateDesynced *)pAVar4,self,(int)_MI_SyncCollider__,NULL);
        pBVar3[1]._transform = pAVar4;
      }
    }
    pVVar1 = GM_TypeInfo;
    self->accelerationTime = 0.0;
    pVVar7 = pVVar1->statics;
    self->homingTimer = 0.0;
    self_01 = pVVar7->Core;
    pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (pUVar5 != NULL) {
      UVar12 = Transform__get_position(pUVar5,NULL);
      UVar11 = float2__op_Implicit(UVar12._0_8_,NULL);
      if (self->body != NULL) {
        pAVar4 = self->body->_transform;
        if (pAVar4 == NULL) goto LAB_0740c6a0;
        (pAVar4->position).x = UVar11.x;
        (pAVar4->position).y = UVar11.y;
      }
      if (self_01 != NULL) {
        pVVar6 = GameManager__GetClosestPlayer
                           (self_01,UVar11,1,3.4028235e+38,true,false,NULL);
        self->targetCharacterController = pVVar6;
        EnemyWarbossRokkit__HomeOntoTarget(self,a1);
        pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
        if (pUVar5 != NULL) {
          Transform__set_rotation(pUVar5,self->targetRotation,NULL);
          if (cRam000000000862ed14 == '\0') {
            cRam000000000862ed14 = '\x01';
          }
          pPVar8 = ArcadePhysics_TypeInfo->statics->s_scene;
          if (pPVar8 != NULL) {
            self_02 = pPVar8->physics;
            fVar9 = ArcadeSprite__get_angle((ArcadeSprite *)self,NULL);
            if ((self->body != NULL) && (self_02 != NULL)) {
              uVar10 = 0;
              UVar11 = ArcadePhysics__velocityFromRotation
                                 (self_02,fVar9 * 0.017453292,self->_speed,&self->body->_velocity,
                                  NULL);
              self_00 = (void *)object_new((ulong)UVar11 & 0xffffffff,CONCAT44(uVar10,UVar11.y),
                                           _SoundConfig_TypeInfo);
              SoundConfig___ctor(self_00,NULL);
              fVar9 = Random__get_value(NULL);
              a2 = _MI_Nullable_float___ctor__;
              if (self_00 != NULL) {
                uStack_48 = 0;
                *(float *)((long)self_00 + 0x20) = fVar9 * -100.0;
                Nullable_float____ctor((Nullable_float)&uStack_48,1.0,a2);
                *(undefined8 *)((long)self_00 + 0x14) = uStack_48;
                pUVar5 = Component__get_transform((UnityEngine_Component *)self,NULL);
                if (pUVar5 != NULL) {
                  UVar12 = Transform__get_position(pUVar5,NULL);
                  NStack_58.hasValue = false;
                  NStack_58._1_3_ = 0;
                  NStack_58.value = 0;
                  pUStack_50 = NULL;
                  Nullable_Vector3____ctor
                            ((Nullable_int)&NStack_58,UVar12,_MI_Nullable_Vector3___ctor__);
                  if (*(int *)&SoundManager_TypeInfo->field_0xe4 == 0) {
                  }
                  SoundManager__PlaySound
                            (0x1524,self_00,0.0,10,0.0,NStack_58,pUStack_50,NULL);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0740c6a0:
  throw_null();
}
//@@ 0740ceb4 Wilson.Objects.Projectiles.KhorgorathProjectile$$InitProjectile
void KhorgorathProjectile__InitProjectile
               (KhorgorathProjectile *self,
               EnemyBulletPool *pool,
               EnemyWeapon *weapon,int index,
               Unity_Mathematics_float2 direction,void *a5)
{
  byte bVar1;
  KhorgorathWeapon_c *pWVar2;
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Sprite *self_01;
  System_Action *self_02;
  TimerSystem_Timer *pVVar3;
  void *a1;
  KhorgorathWeapon *pWVar4;
  BaseBody *pBVar5;
  float fVar6;
  UnityEngine_Rect UVar7;
  undefined8 uStack_68;
  undefined8 uStack_58;
  EnemyProjectile__InitProjectile
            ((EnemyProjectile *)self,pool,weapon,index,
             direction,NULL);
  pWVar2 = KhorgorathWeapon_TypeInfo;
  if (weapon == NULL) {
    weapon = NULL;
    self->_trueWeapon = NULL;
  }
  else {
    bVar1 = KhorgorathWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar4 = NULL;
    }
    else {
      pWVar4 = (KhorgorathWeapon *)weapon;
      if (*(KhorgorathWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          KhorgorathWeapon_TypeInfo) {
        pWVar4 = NULL;
      }
    }
    self->_trueWeapon = pWVar4;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      weapon = NULL;
    }
    else if (*(KhorgorathWeapon_c **)
              (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
      weapon = NULL;
    }
  }
  self->Damage = self->damage;
  self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if ((self_00 != NULL) &&
     (self_01 = SpriteRenderer__get_sprite(self_00,NULL),
     self_01 != NULL)) {
    UVar7 = Sprite__get_textureRect(self_01,NULL);
    pBVar5 = self->body;
    uStack_58 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_58,UVar7.m_Width * 0.5 + -8.0,_MI_Nullable_float___ctor__);
    uStack_68 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_68,UVar7.m_Height * 0.5 + -8.0,_MI_Nullable_float___ctor__);
    if (pBVar5 != NULL) {
      (*pBVar5->klass->vt_setCircle)
                (0x41000000,pBVar5,uStack_58,uStack_68,0,pBVar5->klass->mi_setCircle);
      pBVar5 = self->body;
      self->_speed = 2.0;
      fVar6 = (float)(*self->klass->vt_get_ProjectileSpeed)
                               (self,self->klass->mi_get_ProjectileSpeed);
      if (pBVar5 != NULL) {
        (pBVar5->_velocity).x = direction.x * fVar6;
        (pBVar5->_velocity).y = direction.y * fVar6;
        KhorgorathProjectile__InitTrail(self,a1);
        fVar6 = Random__Range(0.5,1.5,NULL);
        self_02 = (System_Action *)object_new(Action_TypeInfo);
        Action___ctor(self_02,self,(int)_MI_Retreat__,NULL);
        pVVar3 = TimerHelper__RegisterSecs
                           (fVar6,self_02,NULL,false,false,NULL,0
                            ,NULL);
        self->_despawnTimer = pVVar3;
        self->_despawnOnHit = false;
        return;
      }
    }
  }
  throw_null();
}
//@@ 0740d864 Wilson.Objects.Projectiles.ShokkAttackGunBeamProjectile$$InitProjectile
void ShokkAttackGunBeamProjectile__InitProjectile
               (ShokkAttackGunBeamProjectile *self,
               EnemyBulletPool *pool,
               EnemyWeapon *weapon,int index,
               Unity_Mathematics_float2 direction,void *a5)
{
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Sprite *self_01;
  BaseBody *pBVar1;
  float fVar2;
  UnityEngine_Rect UVar3;
  undefined8 uStack_58;
  undefined8 uStack_48;
  EnemyProjectile__InitProjectile
            ((EnemyProjectile *)self,pool,weapon,index,
             direction,NULL);
  self->Damage = self->projectilePlayerDamage;
  self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if ((self_00 != NULL) &&
     (self_01 = SpriteRenderer__get_sprite(self_00,NULL),
     self_01 != NULL)) {
    UVar3 = Sprite__get_textureRect(self_01,NULL);
    fVar2 = self->projectileRadius;
    pBVar1 = self->body;
    uStack_48 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_48,UVar3.m_Width * 0.5 - fVar2,_MI_Nullable_float___ctor__);
    uStack_58 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_58,UVar3.m_Height * 0.5 - self->projectileRadius,
               _MI_Nullable_float___ctor__);
    if (pBVar1 != NULL) {
      (*pBVar1->klass->vt_setCircle)(fVar2,pBVar1,uStack_48,uStack_58,0,pBVar1->klass->mi_setCircle)
      ;
      self->_despawnOnHit = false;
      return;
    }
  }
  throw_null();
}
//@@ 0740de14 Wilson.Objects.Projectiles.TransmutingRaysProjectile$$InitProjectile
void TransmutingRaysProjectile__InitProjectile
               (TransmutingRaysProjectile *self,
               EnemyBulletPool *pool,
               EnemyWeapon *weapon,int index,
               Unity_Mathematics_float2 direction,void *a5)
{
  byte bVar1;
  EnemyPurpleSunOfShyish_c *pWVar2;
  TransmutingRaysWeapon_c *pWVar3;
  UnityEngine_SpriteRenderer *self_00;
  UnityEngine_Sprite *self_01;
  UnityEngine_Transform *self_02;
  EnemyWeapon *pVVar4;
  TransmutingRaysProjectile_c *pWVar5;
  EnemyPurpleSunOfShyish *pWVar6;
  TransmutingRaysWeapon *pWVar7;
  EnemyPurpleSunOfShyish *pWVar8;
  BaseBody *pBVar9;
  float fVar10;
  Unity_Mathematics_float2 v;
  UnityEngine_Rect UVar11;
  UnityEngine_Vector3 UVar12;
  undefined8 uStack_68;
  undefined8 uStack_58;
  UnityEngine_Vector2 velocity;
  EnemyProjectile__InitProjectile
            ((EnemyProjectile *)self,pool,weapon,index,
             direction,NULL);
  pWVar3 = TransmutingRaysWeapon_TypeInfo;
  if (weapon == NULL) {
    self->_sourceWeapon = NULL;
    pVVar4 = NULL;
  }
  else {
    bVar1 = TransmutingRaysWeapon_TypeInfo->field_0x130;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pWVar7 = NULL;
    }
    else {
      pWVar7 = (TransmutingRaysWeapon *)weapon;
      if (*(TransmutingRaysWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
          TransmutingRaysWeapon_TypeInfo) {
        pWVar7 = NULL;
      }
    }
    self->_sourceWeapon = pWVar7;
    if ((byte)weapon->klass->field_0x130 < bVar1) {
      pVVar4 = NULL;
    }
    else {
      pVVar4 = weapon;
      if (*(TransmutingRaysWeapon_c **)
           (*(long *)&weapon->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar3) {
        pVVar4 = NULL;
      }
    }
  }
  fVar10 = self->initialRadius;
  self->Damage = self->enemyDamage;
  self_00 = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
  if ((self_00 != NULL) &&
     (self_01 = SpriteRenderer__get_sprite(self_00,NULL),
     self_01 != NULL)) {
    UVar11 = Sprite__get_textureRect(self_01,NULL);
    pBVar9 = self->body;
    uStack_58 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_58,UVar11.m_Width * 0.5 - fVar10,_MI_Nullable_float___ctor__)
    ;
    uStack_68 = 0;
    Nullable_float____ctor
              ((Nullable_float)&uStack_68,UVar11.m_Height * 0.5 - fVar10,_MI_Nullable_float___ctor__
              );
    if (pBVar9 != NULL) {
      (*pBVar9->klass->vt_setCircle)
                (fVar10,pBVar9,uStack_58,uStack_68,0,pBVar9->klass->mi_setCircle);
      self_02 = Component__get_transform((UnityEngine_Component *)self,NULL);
      if (self_02 != NULL) {
        UVar12 = Transform__get_position(self_02,NULL);
        pWVar5 = self->klass;
        (self->_startPos).x = UVar12.x;
        (self->_startPos).y = UVar12.y;
        (self->_startPos).z = UVar12.z;
        fVar10 = (float)(*pWVar5->vt_get_ProjectileSpeed)(self,pWVar5->mi_get_ProjectileSpeed);
        v.y = direction.y * fVar10;
        v.x = direction.x * fVar10;
        velocity = float2__op_Implicit(v,NULL);
        ArcadeSprite__setVelocity((ArcadeSprite *)self,velocity,NULL);
        self->_despawnOnHit = false;
        self->_hasDespawned = false;
        pWVar2 = EnemyPurpleSunOfShyish_TypeInfo;
        if (weapon != NULL) {
          pWVar6 = (EnemyPurpleSunOfShyish *)weapon->_enemyOwner;
          if (pWVar6 == NULL) {
            pWVar6 = NULL;
            self->_trueOwner = NULL;
          }
          else {
            bVar1 = EnemyPurpleSunOfShyish_TypeInfo->field_0x130;
            if ((byte)pWVar6->klass->field_0x130 < bVar1) {
              pWVar8 = NULL;
            }
            else {
              pWVar8 = pWVar6;
              if (*(EnemyPurpleSunOfShyish_c **)
                   (*(long *)&pWVar6->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) !=
                  EnemyPurpleSunOfShyish_TypeInfo) {
                pWVar8 = NULL;
              }
            }
            self->_trueOwner = pWVar8;
            if ((byte)pWVar6->klass->field_0x130 < bVar1) {
              pWVar6 = NULL;
            }
            else if (*(EnemyPurpleSunOfShyish_c **)
                      (*(long *)&pWVar6->klass->field_0xc8 + (ulong)bVar1 * 8 + -8) != pWVar2) {
              pWVar6 = NULL;
            }
          }
          return;
        }
      }
    }
  }
  throw_null();
}
//@@ 0767d844 VampireSurvivors.Objects.Stage$$FireEnemyBulletAt
void Stage__FireEnemyBulletAt
               (Stage *self,UnityEngine_Vector2 spawnPos,int bulletType,
               float bonusHealth,float bonusSpeed,float bonusDamage,void *a6)
{
  int iVar1;
  void *a1;
  float fVar2;
  fVar2 = Stage__GetIntensityScaledMaximum(self,(void *)(ulong)(uint)bulletType);
  iVar1 = Stage__get_PermanentEnemiesNumber(self,a1);
  if ((float)iVar1 < fVar2 + 50.0) {
    Stage__SpawnEnemyBullet(self,spawnPos,bulletType,bonusHealth,bonusSpeed,bonusDamage,a6);
    return;
  }
  return;
}
//@@ 0767d94c VampireSurvivors.Objects.Stage$$SpawnEnemyBullet
void Stage__SpawnEnemyBullet
               (Stage *self,UnityEngine_Vector2 spawnPos,int bulletType,
               float bonusHealth,float bonusSpeed,float bonusDamage,void *a6)
{
  bool bVar1;
  UnityEngine_GameObject *self_00;
  EnemyController *self_01;
  self_00 = Stage__SpawnEnemy(self,bulletType,spawnPos,a6);
  if (self_00 != NULL) {
    self_01 = GameObject__GetComponent_object_(self_00,_MI_GetComponent_EnemyController___);
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    }
    bVar1 = Object__op_Inequality
                      ((UnityEngine_Object *)self_01,NULL,NULL);
    if (!bVar1) {
      return;
    }
    if (self_01 != NULL) {
      EnemyController__ApplyBonusPostInitStatMods
                (self_01,bonusHealth,bonusSpeed,bonusDamage,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 078e1988 VampireSurvivors.Objects.Projectiles.Doppleganger_Knife$$InitProjectile
void Doppleganger_Knife__InitProjectile
               (Doppleganger_Knife *self,
               EnemyBulletPool *pool,
               EnemyWeapon *weapon,int index,
               Unity_Mathematics_float2 direction,void *a5)
{
  SoundManager_c *pVVar1;
  void *a2;
  BaseBody *pBVar2;
  UnityEngine_Transform *self_00;
  void *self_01;
  System_Action *self_02;
  TimerSystem_Timer *pVVar3;
  ArcadeTransform *pAVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  Unity_Mathematics_float2 UVar11;
  UnityEngine_Vector3 UVar12;
  undefined8 uStack_68;
  ulong uVar10;
  fVar8 = direction.y;
  uVar10 = (ulong)(uint)fVar8;
  fVar5 = direction.x;
  if ((bRam0000000008650991 & 1) == 0) {
    fVar5 = (float)init_metadata(&SoundManager_TypeInfo);
    bRam0000000008650991 = 1;
  }
  UVar11.y = (float)uVar10;
  UVar11.x = fVar5;
  EnemyProjectile__InitProjectile
            ((EnemyProjectile *)self,pool,weapon,index,UVar11,
             a5);
  pBVar2 = self->body;
  self->Damage = 18.0;
  if (pBVar2 != NULL) {
    (*pBVar2->klass->vt_setCircle)(0x41000000,pBVar2,0,0,0,pBVar2->klass->mi_setCircle);
    self->_speed = 2.0;
    self_00 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)self,NULL);
    if (self_00 != NULL) {
      UVar12 = Transform__get_position(self_00,NULL);
      UVar11 = float2__op_Implicit(UVar12._0_8_,NULL);
      if (self->body != NULL) {
        pAVar4 = self->body->_transform;
        if (pAVar4 == NULL) goto LAB_078e1c54;
        (pAVar4->position).x = UVar11.x;
        (pAVar4->position).y = UVar11.y;
      }
      fVar6 = Random__get_value(NULL);
      fVar5 = 0.0;
      if (self->_indexInWeapon != 0) {
        fVar5 = 0.4;
      }
      fVar7 = Random__get_value(NULL);
      fVar9 = 0.0;
      if (self->_indexInWeapon != 0) {
        fVar9 = 0.4;
      }
      func_0x06ec0df0(UVar11.x + (fVar6 + -0.5) * fVar5,(UVar11.y + 0.12) - (fVar7 + -0.5) * fVar9,
                      self,0);
      pBVar2 = self->body;
      fVar5 = (float)(*self->klass->vt_get_ProjectileSpeed)
                               (self,self->klass->mi_get_ProjectileSpeed);
      if (pBVar2 != NULL) {
        (pBVar2->_velocity).x = direction.x * fVar5;
        (pBVar2->_velocity).y = fVar8 * fVar5;
        fVar5 = (float)func_0x07bc5d20(fVar8,(ulong)direction & 0xffffffff);
        ArcadeSprite__set_angle((ArcadeSprite *)self,fVar5 * 57.29578,NULL);
        self_01 = (void *)object_new(_SoundConfig_TypeInfo);
        SoundConfig___ctor(self_01,NULL);
        a2 = _MI_Nullable_float___ctor__;
        if (self_01 != NULL) {
          uStack_68 = 0;
          *(float *)((long)self_01 + 0x20) = (float)(self->_indexInWeapon * -100);
          Nullable_float____ctor((Nullable_float)&uStack_68,0.4,a2);
          pVVar1 = SoundManager_TypeInfo;
          *(undefined8 *)((long)self_01 + 0x14) = uStack_68;
          if (*(int *)&pVVar1->field_0xe4 == 0) {
          }
          SoundManager__PlaySound
                    (0xb,self_01,200.0,10,0.0,(Nullable_int)0x0,NULL,
                     NULL);
          self_02 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_02,self,(int)self->klass->mi_Despawn,NULL);
          pVVar3 = TimerHelper__RegisterSecs
                             (5.0,self_02,NULL,false,false,NULL,0
                              ,NULL);
          self->_despawnTimer = pVVar3;
          return;
        }
      }
    }
  }
LAB_078e1c54:
  throw_null();
}
//@@ 078e1fd0 VampireSurvivors.Objects.Projectiles.Doppleganger_Runetracer$$InitProjectile
void Doppleganger_Runetracer__InitProjectile
               (Doppleganger_Runetracer *self,
               EnemyBulletPool *pool,
               EnemyWeapon *weapon,int index,
               Unity_Mathematics_float2 direction,void *a5)
{
  undefined1 auVar1 [12];
  SoundManager_c *pVVar2;
  void *a2;
  BaseBody *pBVar3;
  UnityEngine_SpriteRenderer *spriteRenderer;
  GameManager *self_00;
  CharacterController *pVVar4;
  TimerSystem_Timer *pVVar5;
  System_Action *self_01;
  UnityEngine_Transform *self_02;
  void *self_03;
  void *a1;
  float fVar6;
  ulong uVar7;
  ulong uVar8;
  Unity_Mathematics_float2 UVar9;
  UnityEngine_Quaternion value;
  float fStack_78;
  float fStack_74;
  Nullable_float NStack_70;
  Nullable_float NStack_68;
  UnityEngine_Vector2 v;
  uVar8 = (ulong)direction >> 0x20;
  uVar7 = (ulong)direction & 0xffffffff;
  if ((bRam0000000008650993 & 1) == 0) {
    uVar7 = init_metadata(&SoundManager_TypeInfo);
    bRam0000000008650993 = 1;
  }
  UVar9.x = (float)uVar7;
  UVar9.y = (float)uVar8;
  EnemyProjectile__InitProjectile
            ((EnemyProjectile *)self,pool,weapon,index,UVar9,a5
            );
  pBVar3 = self->body;
  self->Damage = 18.0;
  if (pBVar3 != NULL) {
    (*pBVar3->klass->vt_setCircle)(0x41000000,pBVar3,0,0,0,pBVar3->klass->mi_setCircle);
    self->_speed = 1.1;
    spriteRenderer = ArcadeSprite__get_Rend((ArcadeSprite *)self,NULL);
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetAlpha(spriteRenderer,1.0,NULL);
    NStack_68.hasValue = false;
    NStack_68._1_3_ = 0;
    NStack_68.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_68,1.0,_MI_Nullable_float___ctor__);
    NStack_70.hasValue = false;
    NStack_70._1_3_ = 0;
    NStack_70.value = 0.0;
    Nullable_float____ctor((Nullable_float)&NStack_70,1.0,_MI_Nullable_float___ctor__);
    ArcadeSprite__setCollideWorldBounds((ArcadeSprite *)self,true,NStack_68,NStack_70,NULL);
    self_00 = GM_TypeInfo->statics->Core;
    if (self_00 != NULL) {
      pBVar3 = self->body;
      pVVar4 = GameManager__get_Player(self_00,NULL);
      if ((pVVar4 != NULL) &&
         (pBVar3 != NULL)) {
        (*pBVar3->klass->vt_setBoundsRectangle)
                  (pBVar3,pVVar4->_worldBoxCollider,pBVar3->klass->mi_setBoundsRectangle);
        if (self->body != NULL) {
          self->body->_onWorldBounds = true;
          pVVar5 = self->_expireTimer;
          if (pVVar5 != NULL) {
            Timer__Cancel(pVVar5,NULL);
          }
          self_01 = (System_Action *)object_new(Action_TypeInfo);
          Action___ctor(self_01,self,(int)_MI_FadeOutAndDispose__,NULL);
          pVVar5 = TimerHelper__RegisterMillis
                             (3000.0,self_01,NULL,false,false,
                              NULL,0,NULL);
          self->_expireTimer = pVVar5;
          Doppleganger_Runetracer__SetupTrails(self,a1);
          fVar6 = Random__Range(0.0,6.2831855,NULL);
          self_02 = Component__get_transform((UnityEngine_Component *)self,NULL);
          auVar1._4_8_ = 0;
          auVar1._0_4_ = (fVar6 * 57.29578 + -90.0) * 0.017453292;
          value = Quaternion__Internal_FromEulerRad
                            ((UnityEngine_Vector3)(auVar1 << 0x40),NULL);
          if (self_02 != NULL) {
            func_0x07bc5c80(fVar6,&fStack_74,&fStack_78);
            Transform__set_rotation(self_02,value,NULL);
            pBVar3 = self->body;
            fVar6 = (float)(*self->klass->vt_get_ProjectileSpeed)
                                     (self,self->klass->mi_get_ProjectileSpeed);
            v.y = fStack_74 * fVar6;
            v.x = fStack_78 * fVar6;
            UVar9 = float2__op_Implicit(v,NULL);
            if (pBVar3 != NULL) {
              pBVar3->_velocity = UVar9;
              self_03 = (void *)object_new(_SoundConfig_TypeInfo);
              SoundConfig___ctor(self_03,NULL);
              a2 = _MI_Nullable_float___ctor__;
              if (self_03 != NULL) {
                NStack_68.hasValue = false;
                NStack_68._1_3_ = 0;
                NStack_68.value = 0.0;
                *(float *)((long)self_03 + 0x20) = (float)self->_indexInWeapon * -100.0;
                Nullable_float____ctor((Nullable_float)&NStack_68,0.15,a2);
                pVVar2 = SoundManager_TypeInfo;
                *(Nullable_float *)((long)self_03 + 0x14) = NStack_68;
                if (*(int *)&pVVar2->field_0xe4 == 0) {
                }
                SoundManager__PlaySound
                          (0xc,self_03,200.0,10,0.0,(Nullable_int)0x0,NULL,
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
//@@ 078e1c58 VampireSurvivors.Objects.Projectiles.EnemyProjectile$$InitProjectile
void EnemyProjectile__InitProjectile
               (EnemyProjectile *self,
               EnemyBulletPool *pool,
               EnemyWeapon *weapon,int index,
               Unity_Mathematics_float2 direction,void *a5)
{
  bool bVar1;
  Factory *self_00;
  BaseBody *pBVar2;
  PhaserScene *pPVar3;
  SpriteTrail *x;
  self->_pool = pool;
  self->_weapon = weapon;
  self->_indexInWeapon = index;
  if (self->_objectsHit == NULL) goto LAB_078e1db8;
  HashSet_object___Clear(self->_objectsHit,_MI_HashSet_IDamageable__Clear__);
  pBVar2 = self->body;
  if (pBVar2 == NULL) {
    if (cRam000000000862ed14 == '\0') {
      cRam000000000862ed14 = '\x01';
    }
    pPVar3 = ArcadePhysics_TypeInfo->statics->s_scene;
    if ((pPVar3 == NULL) ||
       (self_00 = (Factory *)pPVar3->add, self_00 == NULL)) goto LAB_078e1db8;
    Factory__existing(self_00,(PhaserGameObject *)self,false,NULL);
    pBVar2 = self->body;
    if (pBVar2 == NULL) goto LAB_078e1db8;
  }
  pBVar2->_enable = true;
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
LAB_078e1db8:
  throw_null();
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
//@@ 079877dc VampireSurvivors.Objects.Weapons.EnemyWeapon$$OnPlayerOverlapsEnemyBullet
bool EnemyWeapon__OnPlayerOverlapsEnemyBullet
               (EnemyWeapon *self,CallbackContext *context,
               void *first,void *second,void *a4)
{
  bool bVar1;
  undefined1 auVar2 [16];
  auVar2._8_8_ = context;
  auVar2._0_8_ = self;
  if ((bRam0000000008650de7 & 1) == 0) {
    auVar2 = init_metadata(&EnemyProjectile_TypeInfo);
    bRam0000000008650de7 = 1;
  }
  if (second != NULL) {
    if (*(byte *)(*(long *)second + 0x130) < (byte)EnemyProjectile_TypeInfo->field_0x130) {
      second = NULL;
    }
    else if (*(EnemyProjectile_c **)
              (*(long *)(*(long *)second + 200) +
               (ulong)(byte)EnemyProjectile_TypeInfo->field_0x130 * 8 + -8) !=
             EnemyProjectile_TypeInfo) {
      second = NULL;
    }
  }
  if (first != NULL) {
    if (*(byte *)(*(long *)first + 0x130) < (byte)CharacterController_TypeInfo->field_0x130) {
      first = NULL;
    }
    else if (*(CharacterController_c **)
              (*(long *)(*(long *)first + 200) +
               (ulong)(byte)CharacterController_TypeInfo->field_0x130 * 8 + -8) !=
             CharacterController_TypeInfo) {
      first = NULL;
    }
  }
  if (second != NULL) {
    if ((char)*(long *)((long)second + 0x60) == '\0') {
      if (first == NULL)
      goto LAB_079878e4;
      bVar1 = CharacterController__get_IsFollower(first,NULL);
      if (bVar1) {
        return false;
      }
    }
    (**(code **)(*(long *)second + 0x2c8))(second,first,*(undefined8 *)(*(long *)second + 0x2d0));
    return false;
  }
LAB_079878e4:
  throw_null(auVar2._0_8_,auVar2._8_8_);
}
//@@ 079878e8 VampireSurvivors.Objects.Weapons.EnemyWeapon$$OnEnemyBulletOverlapsEnemy
bool EnemyWeapon__OnEnemyBulletOverlapsEnemy
               (EnemyWeapon *self,CallbackContext *context,
               void *first,void *second,void *a4)
{
  bool bVar1;
  CallbackContext *extraout_x1;
  EnemyController *y;
  if ((bRam0000000008650de8 & 1) == 0) {
    bRam0000000008650de8 = 1;
    context = extraout_x1;
  }
  if (first != NULL) {
    if (*(byte *)(*(long *)first + 0x130) < (byte)EnemyProjectile_TypeInfo->field_0x130) {
      first = NULL;
    }
    else if (*(EnemyProjectile_c **)
              (*(long *)(*(long *)first + 200) +
               (ulong)(byte)EnemyProjectile_TypeInfo->field_0x130 * 8 + -8) !=
             EnemyProjectile_TypeInfo) {
      first = NULL;
    }
  }
  if (second != NULL) {
    if (*(byte *)(*(long *)second + 0x130) < (byte)EnemyController_TypeInfo->field_0x130) {
      second = NULL;
    }
    else if (*(EnemyController_c **)
              (*(long *)(*(long *)second + 200) +
               (ulong)(byte)EnemyController_TypeInfo->field_0x130 * 8 + -8) !=
             EnemyController_TypeInfo) {
      second = NULL;
    }
  }
  y = self->_enemyOwner;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
  }
  bVar1 = Object__op_Equality(second,(UnityEngine_Object *)y,NULL);
  if (!bVar1) {
    if (first == NULL) {
      throw_null();
    }
    (**(code **)(*(long *)first + 0x2d8))(first,second,*(undefined8 *)(*(long *)first + 0x2e0));
  }
  return false;
}
//@@ 07aea6ac VampireSurvivors.Objects.Characters.EnemyController$$get_ProjectileSpeedModifier
float EnemyController__get_ProjectileSpeedModifier
                (EnemyController *self,void *a1)
{
  return self->ProjectileSpeedModifier;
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
//@@ 07af1c38 VampireSurvivors.Objects.Characters.EnemyController$$OnSpeedModifierChanged
void EnemyController__OnSpeedModifierChanged
               (EnemyController *self,void *a1)
{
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
//@@ 06ec7290 VampireSurvivors.Objects.Characters.Enemies.EnemyBullet1$$InitEnemy
void EnemyBullet1__InitEnemy
               (EnemyBullet1 *self,int enemyType,
               void *a2)
{
  void *pvVar1;
  void *self_00;
  DG_Tweening_TweenCallback *self_01;
  DG_Tweening_Tween *pDVar2;
  uint tint;
  Nullable_uint NVar3;
  EnemyData *pVVar4;
  UnityEngine_SpriteRenderer *spriteRenderer;
  float fVar5;
  UnityEngine_Vector3 endValue;
  EnemyController__InitEnemy
            ((EnemyController *)self,enemyType,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,0.0,(Nullable_float)0x0,NULL);
  self->_isDespawning = false;
  self->_lifetime = 1.0;
  if (self->_currentEnemyData != NULL) {
    NVar3 = self->_currentEnemyData->tint;
    spriteRenderer = self->_EnemyRenderer;
    tint = 0xffffff;
    if (((ulong)NVar3 & 0xff) != 0) {
      tint = NVar3.value;
    }
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
    }
    RenderingExtensions__SetTint(spriteRenderer,tint,NULL);
    fVar5 = self->_originalScale;
    if (fVar5 == 0.0) {
      pVVar4 = self->_currentEnemyData;
      if (pVVar4 == NULL) goto LAB_06ec75a4;
      fVar5 = 1.0;
      if ((pVVar4->scale).hasValue != false) {
        fVar5 = (pVVar4->scale).value;
      }
      self->_originalScale = fVar5;
    }
    if (self->_onEnterTween == NULL) {
      endValue.y = fVar5;
      endValue.x = fVar5;
      endValue.z = fVar5;
      pDVar2 = ShortcutExtensions__DOScale(self->_cachedTransform,endValue,0.1,NULL);
      pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
      pDVar2 = TweenSettingsExtensions__SetAutoKill_object_(pDVar2,false,_MI_SetAutoKill_Tween___);
      self->_onEnterTween = pDVar2;
    }
    else {
      TweenExtensions__Restart(self->_onEnterTween,true,-1.0,NULL);
    }
    if (self->_onLifetimeTween != NULL) {
      TweenExtensions__Restart(self->_onLifetimeTween,true,-1.0,NULL);
      return;
    }
    pvVar1 = (void *)object_new(_DOGetter_float__TypeInfo);
    DOGetter_float____ctor(pvVar1,self,(int)_MI__InitEnemy_b__7_0__,NULL);
    self_00 = (void *)object_new(_DOSetter_float__TypeInfo);
    DOSetter_float____ctor(self_00,self,(int)_MI__InitEnemy_b__7_1__,NULL);
    if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
    }
    pvVar1 = DOTween__To(pvVar1,self_00,0.0,0.1,NULL);
    pvVar1 = TweenSettingsExtensions__SetDelay_object_
                       (pvVar1,5.5000005,_MI_SetDelay_TweenerCore_float__float__FloatOptions____);
    self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
    TweenCallback___ctor(self_01,self,(int)self->klass->mi_Disappear,NULL);
    pDVar2 = TweenSettingsExtensions__OnComplete_object_
                       (pvVar1,self_01,_MI_OnComplete_TweenerCore_float__float__FloatOptions____);
    pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
    pDVar2 = TweenSettingsExtensions__SetAutoKill_object_(pDVar2,false,_MI_SetAutoKill_Tween___);
    self->_onLifetimeTween = pDVar2;
    return;
  }
LAB_06ec75a4:
  throw_null();
}
//@@ 06ec75a8 VampireSurvivors.Objects.Characters.Enemies.EnemyBullet1$$Disappear
void EnemyBullet1__Disappear
               (EnemyBullet1 *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  if ((bRam00000000086474eb & 1) == 0) {
    bRam00000000086474eb = 1;
    a1 = extraout_x1;
  }
  if (self->IsDead != false) {
    return;
  }
  if (self->_onLifetimeTween != NULL) {
    TweenExtensions__Pause_object_(self->_onLifetimeTween,_MI_Pause_Tween___);
    a1 = extraout_x1_00;
  }
  if (self->_onEnterTween != NULL) {
    TweenExtensions__Pause_object_(self->_onEnterTween,_MI_Pause_Tween___);
    a1 = extraout_x1_01;
  }
  self->IsDead = true;
  EnemyBullet1__DeathTween(self,a1);
  return;
}
//@@ 06ec7784 VampireSurvivors.Objects.Characters.Enemies.EnemyBullet1$$Despawn
void EnemyBullet1__Despawn(EnemyBullet1 *self,void *a1)
{
  if (self->_isDespawning != false) {
    return;
  }
  self->_isDespawning = true;
  if (self->_scaleTween != NULL) {
    TweenExtensions__Pause_object_(self->_scaleTween,_MI_Pause_Tween___);
  }
  if (self->_onEnterTween != NULL) {
    TweenExtensions__Pause_object_(self->_onEnterTween,_MI_Pause_Tween___);
  }
  if (self->_onLifetimeTween != NULL) {
    TweenExtensions__Pause_object_(self->_onLifetimeTween,_MI_Pause_Tween___);
  }
  EnemyController__Despawn((EnemyController *)self,NULL);
  return;
}
//@@ 06ec7828 VampireSurvivors.Objects.Characters.Enemies.EnemyBullet1$$GetDamaged
void EnemyBullet1__GetDamaged
               (EnemyBullet1 *self,float value,
               int showHitVfx,float damageKb,int weaponType,bool hasKb,int damageType,void *a7)
{
  code *UNRECOVERED_JUMPTABLE;
  float fVar1;
  fVar1 = self->_hp - value;
  self->_hp = fVar1;
  if (0.0 < fVar1) {
    self->_damageKb = damageKb;
    return;
  }
  UNRECOVERED_JUMPTABLE = self->klass->vt_Die;
  (*UNRECOVERED_JUMPTABLE)(self,self->klass->mi_Die,UNRECOVERED_JUMPTABLE,hasKb,damageType);
  return;
}
//@@ 06ec7854 VampireSurvivors.Objects.Characters.Enemies.EnemyBullet1$$OnPlayerOverlap
void EnemyBullet1__OnPlayerOverlap
               (EnemyBullet1 *self,
               CharacterController *player,void *a2)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  EnemyController__OnPlayerOverlap
            ((EnemyController *)self,player,NULL);
  if (self->IsDead != false) {
    return;
  }
  a1 = extraout_x1;
  if (self->_onLifetimeTween != NULL) {
    TweenExtensions__Pause_object_(self->_onLifetimeTween,_MI_Pause_Tween___);
    a1 = extraout_x1_00;
  }
  self->IsDead = true;
  EnemyBullet1__DeathTween(self,a1);
  return;
}
//@@ 06ec7630 VampireSurvivors.Objects.Characters.Enemies.EnemyBullet1$$DeathTween
void EnemyBullet1__DeathTween
               (EnemyBullet1 *self,void *a1)
{
  void *t;
  DG_Tweening_TweenCallback *self_00;
  DG_Tweening_Tween *pDVar1;
  UnityEngine_Transform *target;
  if (self->_onLifetimeTween != NULL) {
    TweenExtensions__Pause_object_(self->_onLifetimeTween,_MI_Pause_Tween___);
  }
  if (self->_scaleTween != NULL) {
    TweenExtensions__Restart(self->_scaleTween,true,-1.0,NULL);
    return;
  }
  target = self->_cachedTransform;
  if (cRam000000000862ed10 == '\0') {
    cRam000000000862ed10 = '\x01';
  }
  t = ShortcutExtensions__DOScale
                (target,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),0.1,NULL);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pDVar1 = TweenSettingsExtensions__OnComplete_object_
                     (t,self_00,_MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
  pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
  pDVar1 = TweenSettingsExtensions__SetAutoKill_object_(pDVar1,false,_MI_SetAutoKill_Tween___);
  self->_scaleTween = pDVar1;
  return;
}
//@@ 06ec78d8 VampireSurvivors.Objects.Characters.Enemies.EnemyBullet1$$Die
void EnemyBullet1__Die(EnemyBullet1 *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  if ((bRam00000000086474ef & 1) == 0) {
    bRam00000000086474ef = 1;
    a1 = extraout_x1;
  }
  if (self->IsDead != false) {
    return;
  }
  if (self->_onLifetimeTween != NULL) {
    TweenExtensions__Pause_object_(self->_onLifetimeTween,_MI_Pause_Tween___);
    a1 = extraout_x1_00;
  }
  self->IsDead = true;
  EnemyBullet1__DeathTween(self,a1);
  return;
}
//@@ 06ec7948 VampireSurvivors.Objects.Characters.Enemies.EnemyBullet1$$.ctor
void EnemyBullet1___ctor(EnemyBullet1 *self,void *a1)
{
  EnemyController_c *pVVar1;
  void *extraout_x1;
  if ((bRam00000000086474f0 & 1) == 0) {
    bRam00000000086474f0 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = EnemyController_TypeInfo;
  self->_lifetime = 1.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  EnemyController___ctor((EnemyController *)self,NULL);
  return;
}
//@@ 06ec79a8 VampireSurvivors.Objects.Characters.Enemies.EnemyBullet1$$<InitEnemy>b__7_0
float EnemyBullet1___InitEnemy_b__7_0
                (EnemyBullet1 *self,void *a1)
{
  return self->_lifetime;
}
//@@ 06ec79b0 VampireSurvivors.Objects.Characters.Enemies.EnemyBullet1$$<InitEnemy>b__7_1
void EnemyBullet1___InitEnemy_b__7_1
               (EnemyBullet1 *self,float val,void *a2)
{
  self->_lifetime = val;
  return;
}
//@@ 06ec79b8 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$InitEnemy
void EnemyBulletTrue__InitEnemy
               (EnemyBulletTrue *self,int enemyType,
               void *a2)
{
  void *pvVar1;
  void *self_00;
  DG_Tweening_TweenCallback *self_01;
  DG_Tweening_Tween *pDVar2;
  uint tint;
  Nullable_uint NVar3;
  UnityEngine_Transform *target;
  EnemyController__InitEnemy
            ((EnemyController *)self,enemyType,NULL);
  ArcadeSprite__setScale((ArcadeSprite *)self,0.0,(Nullable_float)0x0,NULL);
  self->_isDespawning = false;
  self->_lifetime = 1.0;
  self->_myAngle = 0.0;
  if (self->_currentEnemyData == NULL) {
    throw_null();
  }
  NVar3 = self->_currentEnemyData->tint;
  tint = 0xffffff;
  if (((ulong)NVar3 & 0xff) != 0) {
    tint = NVar3.value;
  }
  ArcadeSprite__setTint((ArcadeSprite *)self,tint,NULL);
  ArcadeSprite__setOrigin((ArcadeSprite *)self,0.5,(Nullable_float)0x0,NULL);
  if (self->_onEnterTween == NULL) {
    target = self->_cachedTransform;
    if (cRam000000000862eddc == '\0') {
      cRam000000000862eddc = '\x01';
    }
    pDVar2 = ShortcutExtensions__DOScale
                       (target,*(UnityEngine_Vector3 *)(*(long *)(_Vector3_TypeInfo + 0xb8) + 0xc),
                        0.1,NULL);
    pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
    pDVar2 = TweenSettingsExtensions__SetAutoKill_object_(pDVar2,false,_MI_SetAutoKill_Tween___);
    self->_onEnterTween = pDVar2;
  }
  else {
    TweenExtensions__Restart(self->_onEnterTween,true,-1.0,NULL);
  }
  if (self->_onLifetimeTween != NULL) {
    TweenExtensions__Restart(self->_onLifetimeTween,true,-1.0,NULL);
    return;
  }
  pvVar1 = (void *)object_new(_DOGetter_float__TypeInfo);
  DOGetter_float____ctor(pvVar1,self,(int)_MI__InitEnemy_b__7_0__,NULL);
  self_00 = (void *)object_new(_DOSetter_float__TypeInfo);
  DOSetter_float____ctor(self_00,self,(int)_MI__InitEnemy_b__7_1__,NULL);
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  pvVar1 = DOTween__To(pvVar1,self_00,0.0,0.1,NULL);
  pvVar1 = TweenSettingsExtensions__SetDelay_object_
                     (pvVar1,5.5000005,_MI_SetDelay_TweenerCore_float__float__FloatOptions____);
  self_01 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_01,self,(int)self->klass->mi_Disappear,NULL);
  pDVar2 = TweenSettingsExtensions__OnComplete_object_
                     (pvVar1,self_01,_MI_OnComplete_TweenerCore_float__float__FloatOptions____);
  pDVar2 = TweenExtensions__SetGameId(pDVar2,NULL);
  pDVar2 = TweenSettingsExtensions__SetAutoKill_object_(pDVar2,false,_MI_SetAutoKill_Tween___);
  self->_onLifetimeTween = pDVar2;
  return;
}
//@@ 06ec7cbc VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$Disappear
void EnemyBulletTrue__Disappear
               (EnemyBulletTrue *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  if ((bRam00000000086474f2 & 1) == 0) {
    bRam00000000086474f2 = 1;
    a1 = extraout_x1;
  }
  if (self->IsDead != false) {
    return;
  }
  if (self->_onLifetimeTween != NULL) {
    TweenExtensions__Pause_object_(self->_onLifetimeTween,_MI_Pause_Tween___);
    a1 = extraout_x1_00;
  }
  if (self->_onEnterTween != NULL) {
    TweenExtensions__Pause_object_(self->_onEnterTween,_MI_Pause_Tween___);
    a1 = extraout_x1_01;
  }
  self->IsDead = true;
  EnemyBulletTrue__DeathTween(self,a1);
  return;
}
//@@ 06ec7e98 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$Despawn
void EnemyBulletTrue__Despawn
               (EnemyBulletTrue *self,void *a1)
{
  if (self->_isDespawning != false) {
    return;
  }
  self->_isDespawning = true;
  if (self->_scaleTween != NULL) {
    TweenExtensions__Pause_object_(self->_scaleTween,_MI_Pause_Tween___);
  }
  if (self->_onEnterTween != NULL) {
    TweenExtensions__Pause_object_(self->_onEnterTween,_MI_Pause_Tween___);
  }
  if (self->_onLifetimeTween != NULL) {
    TweenExtensions__Pause_object_(self->_onLifetimeTween,_MI_Pause_Tween___);
  }
  EnemyController__Despawn((EnemyController *)self,NULL);
  return;
}
//@@ 06ec7f3c VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$GetDamaged
void EnemyBulletTrue__GetDamaged
               (EnemyBulletTrue *self,float value,
               int showHitVfx,float damageKb,int weaponType,bool hasKb,int damageType,void *a7)
{
  return;
}
//@@ 06ec7f40 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$OnPlayerOverlap
void EnemyBulletTrue__OnPlayerOverlap
               (EnemyBulletTrue *self,
               CharacterController *player,void *a2)
{
  void *extraout_x1;
  void *extraout_x1_00;
  void *a1;
  EnemyController__OnPlayerOverlap
            ((EnemyController *)self,player,NULL);
  if (self->IsDead != false) {
    return;
  }
  a1 = extraout_x1;
  if (self->_onLifetimeTween != NULL) {
    TweenExtensions__Pause_object_(self->_onLifetimeTween,_MI_Pause_Tween___);
    a1 = extraout_x1_00;
  }
  self->IsDead = true;
  EnemyBulletTrue__DeathTween(self,a1);
  return;
}
//@@ 06ec7fc4 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$OnUpdate
void EnemyBulletTrue__OnUpdate
               (EnemyBulletTrue *self,void *a1)
{
  float fVar1;
  EnemyController__OnUpdate((EnemyController *)self,NULL)
  ;
  ArcadeSprite__setFlipX((ArcadeSprite *)self,false,NULL);
  fVar1 = PauseSystem__get_DeltaTime(NULL);
  func_0x07bc5924(fVar1,0x447a0000);
  return;
}
//@@ 06ec8074 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$ProcessWiggle
void EnemyBulletTrue__ProcessWiggle
               (EnemyBulletTrue *self,void *a1)
{
  return;
}
//@@ 06ec7d44 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$DeathTween
void EnemyBulletTrue__DeathTween
               (EnemyBulletTrue *self,void *a1)
{
  void *t;
  DG_Tweening_TweenCallback *self_00;
  DG_Tweening_Tween *pDVar1;
  UnityEngine_Transform *target;
  if (self->_onLifetimeTween != NULL) {
    TweenExtensions__Pause_object_(self->_onLifetimeTween,_MI_Pause_Tween___);
  }
  if (self->_scaleTween != NULL) {
    TweenExtensions__Restart(self->_scaleTween,true,-1.0,NULL);
    return;
  }
  target = self->_cachedTransform;
  if (cRam000000000862ed10 == '\0') {
    cRam000000000862ed10 = '\x01';
  }
  t = ShortcutExtensions__DOScale
                (target,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),0.1,NULL);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  pDVar1 = TweenSettingsExtensions__OnComplete_object_
                     (t,self_00,_MI_OnComplete_TweenerCore_Vector3__Vector3__VectorOptions____);
  pDVar1 = TweenExtensions__SetGameId(pDVar1,NULL);
  pDVar1 = TweenSettingsExtensions__SetAutoKill_object_(pDVar1,false,_MI_SetAutoKill_Tween___);
  self->_scaleTween = pDVar1;
  return;
}
//@@ 06ec8078 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$Die
void EnemyBulletTrue__Die
               (EnemyBulletTrue *self,void *a1)
{
  void *extraout_x1;
  void *extraout_x1_00;
  if ((bRam00000000086474f6 & 1) == 0) {
    bRam00000000086474f6 = 1;
    a1 = extraout_x1;
  }
  if (self->IsDead != false) {
    return;
  }
  if (self->_onLifetimeTween != NULL) {
    TweenExtensions__Pause_object_(self->_onLifetimeTween,_MI_Pause_Tween___);
    a1 = extraout_x1_00;
  }
  self->IsDead = true;
  EnemyBulletTrue__DeathTween(self,a1);
  return;
}
//@@ 06ec80e8 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$.ctor
void EnemyBulletTrue___ctor
               (EnemyBulletTrue *self,void *a1)
{
  EnemyController_c *pVVar1;
  void *extraout_x1;
  if ((bRam00000000086474f7 & 1) == 0) {
    bRam00000000086474f7 = 1;
    a1 = extraout_x1;
  }
  pVVar1 = EnemyController_TypeInfo;
  self->_lifetime = 1.0;
  if (*(int *)&pVVar1->field_0xe4 == 0) {
  }
  EnemyController___ctor((EnemyController *)self,NULL);
  return;
}
//@@ 06ec8148 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$<InitEnemy>b__7_0
float EnemyBulletTrue___InitEnemy_b__7_0
                (EnemyBulletTrue *self,void *a1)
{
  return self->_lifetime;
}
//@@ 06ec8150 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletTrue$$<InitEnemy>b__7_1
void EnemyBulletTrue___InitEnemy_b__7_1
               (EnemyBulletTrue *self,float val,void *a2
               )
{
  self->_lifetime = val;
  return;
}
//@@ 06ec8158 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$InitEnemy
void EnemyBulletW__InitEnemy
               (EnemyBulletW *self,int enemyType,
               void *a2)
{
  UnityEngine_Object_c *pUVar1;
  void *a2_00;
  bool bVar2;
  UnityEngine_Sprite *self_00;
  UnityEngine_Camera *camera;
  UnityEngine_GameObject *self_01;
  UnityEngine_Transform *self_02;
  void *a1;
  UnityEngine_SpriteRenderer *spriteRenderer;
  BaseBody *pBVar3;
  Blitters_Blitter *x;
  float fVar4;
  Nullable_float NStack_70;
  float fStack_64;
  float fStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  Nullable_float NStack_48;
  (self->_spritePivot).x = 0.5;
  (self->_spritePivot).y = 1.0;
  EnemyController__InitEnemy
            ((EnemyController *)self,enemyType,NULL);
  a2_00 = _MI_Nullable_float___ctor__;
  self->IsCullable = false;
  NStack_48.hasValue = false;
  NStack_48._1_3_ = 0;
  NStack_48.value = 0.0;
  Nullable_float____ctor((Nullable_float)&NStack_48,0.0,a2_00);
  ArcadeSprite__setOrigin((ArcadeSprite *)self,0.5,NStack_48,NULL);
  spriteRenderer = self->_EnemyRenderer;
  if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
  }
  RenderingExtensions__SetAlpha(spriteRenderer,0.2,NULL);
  RenderingExtensions__SetTint(self->_EnemyRenderer,0xeeeeff,NULL);
  if ((self->_EnemyRenderer != NULL) &&
     (self_00 = SpriteRenderer__get_sprite(self->_EnemyRenderer,NULL),
     self_00 != NULL)) {
    fVar4 = Sprite__get_pixelsPerUnit(self_00,NULL);
    pBVar3 = self->body;
    uStack_50 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_50,1.0,_MI_Nullable_float___ctor__);
    uStack_58 = 0;
    Nullable_float____ctor((Nullable_float)&uStack_58,1.0,_MI_Nullable_float___ctor__);
    if (pBVar3 != NULL) {
      (*pBVar3->klass->vt_setSize)(pBVar3,uStack_50,uStack_58,1,pBVar3->klass->mi_setSize);
      camera = EnemyController__get_MainCamera
                         ((EnemyController *)self,NULL);
      if (*(int *)&CameraExtensions_TypeInfo->field_0xe4 == 0) {
      }
      CameraExtensions__OrthographicBoundsIgnoringBorders
                ((UnityEngine_Bounds *)&NStack_70,camera,NULL);
      NStack_70.hasValue = false;
      NStack_70._1_3_ = 0;
      NStack_70.value = 0.0;
      Nullable_float____ctor
                ((Nullable_float)&NStack_70,fVar4 * (fStack_60 + fStack_60),
                 _MI_Nullable_float___ctor__);
      ArcadeSprite__setScale
                ((ArcadeSprite *)self,fVar4 * (fStack_64 + fStack_64),NStack_70,NULL);
      pUVar1 = Object_TypeInfo;
      self->_elapsed = 0.0;
      x = self->_blitter;
      if (*(int *)&pUVar1->field_0xe4 == 0) {
      }
      bVar2 = Object__op_Equality((UnityEngine_Object *)x,NULL,NULL);
      if (bVar2) {
        EnemyBulletW__MakeBlitter(self,a1);
      }
      else {
        if ((self->_blitter == NULL) ||
           (self_01 = Component__get_gameObject((UnityEngine_Component *)self->_blitter,NULL)
           , self_01 == NULL)) goto LAB_06ec83fc;
        GameObject__SetActive(self_01,true,NULL);
      }
      if (self->_EnemyRenderer != NULL) {
        self_02 = Component__get_transform
                            ((UnityEngine_Component *)self->_EnemyRenderer,NULL);
        if (cRam000000000862ed0e == '\0') {
          cRam000000000862ed0e = '\x01';
        }
        if (self_02 != NULL) {
          Transform__set_localRotation
                    (self_02,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),NULL)
          ;
          return;
        }
      }
    }
  }
LAB_06ec83fc:
  throw_null();
}
//@@ 06ec8bbc VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$Dismiss
void EnemyBulletW__Dismiss(EnemyBulletW *self,void *a1)
{
  DG_Tweening_Sequence *s;
  DG_Tweening_Tween *t;
  DG_Tweening_TweenCallback *self_00;
  void *extraout_x1;
  if ((bRam00000000086474f9 & 1) == 0) {
    bRam00000000086474f9 = 1;
    a1 = extraout_x1;
  }
  if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
  }
  s = DOTween__Sequence(NULL);
  t = DOTweenModuleSprite__DOFade(self->_EnemyRenderer,0.0,0.5,NULL);
  TweenSettingsExtensions__Insert(s,0.0,t,NULL);
  self_00 = (DG_Tweening_TweenCallback *)object_new(TweenCallback_TypeInfo);
  TweenCallback___ctor(self_00,self,(int)self->klass->mi_Despawn,NULL);
  TweenSettingsExtensions__OnComplete_object_(s,self_00,_MI_OnComplete_Sequence___);
  TweenExtensions__SetGameId(s,NULL);
  return;
}
//@@ 06ec8cac VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$Despawn
void EnemyBulletW__Despawn(EnemyBulletW *self,void *a1)
{
  UnityEngine_GameObject *self_00;
  if ((self->_blitter != NULL) &&
     (self_00 = Component__get_gameObject((UnityEngine_Component *)self->_blitter,NULL),
     self_00 != NULL)) {
    GameObject__SetActive(self_00,false,NULL);
    EnemyController__Despawn
              ((EnemyController *)self,NULL);
    return;
  }
  throw_null();
}
//@@ 06ec8ce8 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$OnUpdate
void EnemyBulletW__OnUpdate(EnemyBulletW *self,void *a1)
{
  CharacterController *self_00;
  bool bVar1;
  List_VampireSurvivors_Objects_Characters_CharacterController *self_01;
  void *a1_00;
  GameManager *pVVar2;
  BaseBody *pBVar3;
  ArcadeTransform *pAVar4;
  UnityEngine_Transform *pUVar5;
  Blitters_Blitter *x;
  float fVar6;
  float fVar7;
  Unity_Mathematics_float2 UVar8;
  UnityEngine_Vector3 UVar9;
  undefined8 uStack_68;
  undefined8 uStack_60;
  CharacterController *pVStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  CharacterController *pVStack_40;
  uStack_50 = 0;
  uStack_48 = 0;
  pVStack_40 = NULL;
  EnemyController__OnUpdate((EnemyController *)self,NULL)
  ;
  pUVar5 = self->_cachedTransform;
  if (cRam000000000862ed0e == '\0') {
    cRam000000000862ed0e = '\x01';
  }
  if (pUVar5 != NULL) {
    Transform__set_localRotation
              (pUVar5,**(UnityEngine_Quaternion **)(_Quaternion_TypeInfo + 0xb8),NULL);
    fVar7 = self->_elapsed;
    fVar6 = PauseSystem__get_DeltaTime(NULL);
    fVar7 = fVar7 + fVar6;
    self->_elapsed = fVar7;
    if (1.0 < fVar7) {
      pVVar2 = GM_TypeInfo->statics->Core;
      if ((pVVar2 == NULL) ||
         (self_01 = pVVar2->_characters,
         self_01 == NULL))
      goto LAB_06ec8f54;
      List_object___GetEnumerator(self_01,_MI_List_CharacterController__GetEnumerator__);
      uStack_48 = uStack_60;
      uStack_50 = uStack_68;
      pVStack_40 = pVStack_58;
      while (bVar1 = Enumerator_object___MoveNext
                               ((int)&uStack_50,_MI_Enumerator_CharacterController__MoveNext__),
            self_00 = pVStack_40, bVar1) {
        if (pVStack_40 == NULL) {
          throw_null();
        }
        pUVar5 = ArcadeSprite__get_CachedTrans((ArcadeSprite *)pVStack_40,NULL);
        if (pUVar5 == NULL) {
LAB_06ec8f48:
          throw_null();
        }
        UVar9 = Transform__get_position(pUVar5,NULL);
        UVar8 = float2__op_Implicit(UVar9._0_8_,NULL);
        pBVar3 = self_00->body;
        if (pBVar3 != NULL) {
          pAVar4 = pBVar3->_transform;
          if (pAVar4 == NULL) goto LAB_06ec8f48;
          pAVar4->position = UVar8;
        }
        if (self->_cachedTransform == NULL) {
          throw_null();
        }
        UVar9 = Transform__get_position(self->_cachedTransform,NULL);
        if (UVar8.y < UVar9.y) {
          fVar6 = (float)(*self->klass->vt_get_AttackPower)
                                   (UVar9.x,UVar9.y,UVar9.z,self,self->klass->mi_get_AttackPower);
          CharacterController__GetDamaged(self_00,fVar6,1,1.0,0,true,0,NULL);
          self->_elapsed = 0.8;
        }
      }
      Enumerator_object___Dispose((int)&uStack_50,_MI_Enumerator_CharacterController__Dispose__);
    }
    if (self->IsTimeStopped == false) {
      x = self->_blitter;
      if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      }
      bVar1 = Object__op_Inequality((UnityEngine_Object *)x,NULL,NULL);
      if (bVar1) {
        EnemyBulletW__UpdateBlitter(self,a1_00);
      }
    }
    return;
  }
LAB_06ec8f54:
  throw_null();
}
//@@ 06ec92bc VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$GetDamaged
void EnemyBulletW__GetDamaged
               (EnemyBulletW *self,float value,
               int showHitVfx,float damageKb,int weaponType,bool hasKb,int damageType,void *a7)
{
  return;
}
//@@ 06ec92c0 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$ProcessWiggle
void EnemyBulletW__ProcessWiggle
               (EnemyBulletW *self,void *a1)
{
  return;
}
//@@ 06ec8400 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$MakeBlitter
void EnemyBulletW__MakeBlitter
               (EnemyBulletW *self,void *a1)
{
  Blitters_Blitter **ppVVar1;
  uint uVar2;
  UnityEngine_GameObject *self_00;
  System_String *pSVar3;
  Blitters_Blitter *pVVar4;
  void *pvVar5;
  UnityEngine_Sprite *pUVar6;
  UnityEngine_Texture2D *atlasTexture;
  UnityEngine_Transform *self_01;
  Blitters_Bob *pVVar7;
  List_VampireSurvivors_Graphics_Blitters_Bob *self_02;
  void *self_03;
  DG_Tweening_Tween *pDVar8;
  void *extraout_x1;
  long lVar9;
  Array_VampireSurvivors_Graphics_Blitters_Bob *pAVar10;
  long lVar11;
  GameManager *self_04;
  int iVar12;
  Blitters_BobData *pVVar13;
  uint uVar14;
  Blitters_BobData *pVVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Vector2 UVar18;
  UnityEngine_Vector2 pos;
  UnityEngine_Vector2 pos_00;
  UnityEngine_Vector3 UVar19;
  if ((bRam00000000086474fb & 1) == 0) {
    bRam00000000086474fb = 1;
    a1 = extraout_x1;
  }
  self_04 = self->_gameManager;
  if (cRam000000000862ef70 == '\0') {
    cRam000000000862ef70 = '\x01';
  }
  UVar18 = **(UnityEngine_Vector2 **)(_Vector2_TypeInfo + 0xb8);
  self_00 = Component__get_gameObject((UnityEngine_Component *)self,NULL);
  if (self_00 != NULL) {
    pSVar3 = Object__get_name((UnityEngine_Object *)self_00,NULL);
    pSVar3 = String__Concat(pSVar3,_STR_____Blitter_,NULL);
    if (self_04 != NULL) {
      pVVar4 = GameManager__CreateBlitter(self_04,UVar18,pSVar3,NULL);
      ppVVar1 = &self->_blitter;
      self->_blitter = pVVar4;
      pvVar5 = (void *)object_new(_List_Sprite__TypeInfo);
      List_object____ctor(pvVar5,_MI_List_Sprite___ctor__);
      if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
      }
      pUVar6 = SpriteManager__GetSprite(_STR__HitBlue1_,_STR__vfx_,true,NULL);
      lVar11 = _MI_List_Sprite__Add__;
      if (pvVar5 != NULL) {
        lVar9 = *(long *)((long)pvVar5 + 0x10);
        *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
        if (lVar9 != 0) {
          uVar14 = *(uint *)((long)pvVar5 + 0x18);
          if (uVar14 < *(uint *)(lVar9 + 0x18)) {
            *(uint *)((long)pvVar5 + 0x18) = uVar14 + 1;
            *(UnityEngine_Sprite **)(lVar9 + (long)(int)uVar14 * 8 + 0x20) = pUVar6;
          }
          else {
            List_object___AddWithResize
                      (pvVar5,pUVar6,*(void **)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
          }
          pUVar6 = SpriteManager__GetSprite(_STR__HitBlue2_,_STR__vfx_,true,NULL);
          lVar11 = _MI_List_Sprite__Add__;
          lVar9 = *(long *)((long)pvVar5 + 0x10);
          *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
          if (lVar9 != 0) {
            uVar14 = *(uint *)((long)pvVar5 + 0x18);
            if (uVar14 < *(uint *)(lVar9 + 0x18)) {
              *(uint *)((long)pvVar5 + 0x18) = uVar14 + 1;
              *(UnityEngine_Sprite **)(lVar9 + (long)(int)uVar14 * 8 + 0x20) = pUVar6;
            }
            else {
              List_object___AddWithResize
                        (pvVar5,pUVar6,*(void **)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70)
                        );
            }
            pUVar6 = SpriteManager__GetSprite(_STR__HitCloud1_,_STR__vfx_,true,NULL);
            lVar11 = _MI_List_Sprite__Add__;
            lVar9 = *(long *)((long)pvVar5 + 0x10);
            *(int *)((long)pvVar5 + 0x1c) = *(int *)((long)pvVar5 + 0x1c) + 1;
            if (lVar9 != 0) {
              uVar14 = *(uint *)((long)pvVar5 + 0x18);
              if (uVar14 < *(uint *)(lVar9 + 0x18)) {
                *(uint *)((long)pvVar5 + 0x18) = uVar14 + 1;
                *(UnityEngine_Sprite **)(lVar9 + (long)(int)uVar14 * 8 + 0x20) = pUVar6;
              }
              else {
                List_object___AddWithResize
                          (pvVar5,pUVar6,
                           *(void **)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
              pVVar4 = *ppVVar1;
              pUVar6 = List_object___get_Item(pvVar5,0,_MI_List_Sprite__get_Item__);
              if ((pUVar6 != NULL) &&
                 (atlasTexture = Sprite__get_texture(pUVar6,NULL),
                 pVVar4 != NULL)) {
                Blitter__SetAtlasTexture(pVVar4,atlasTexture,NULL);
                if ((self->_EnemyRenderer != NULL) &&
                   (self_01 = Component__get_transform
                                        ((UnityEngine_Component *)self->_EnemyRenderer,NULL),
                   self_01 != NULL)) {
                  UVar19 = Transform__get_position(self_01,NULL);
                  UVar18.x = UVar19.x;
                  fVar17 = UVar19.y + -0.12;
                  uVar14 = 0;
                  self->_wave1Alpha = 0.5;
                  do {
                    pVVar4 = *ppVVar1;
                    pUVar6 = List_object___get_Item(pvVar5,uVar14 % 3,_MI_List_Sprite__get_Item__);
                    if ((pVVar4 == NULL) ||
                       (UVar18.y = fVar17,
                       pVVar7 = Blitter__CreateBob(pVVar4,UVar18,pUVar6,NULL),
                       pVVar7 == NULL)) goto LAB_06ec8bb8;
                    pVVar15 = pVVar7->_bobData;
                    fVar16 = Random__get_value(NULL);
                    if (pVVar15 == NULL)
                    goto LAB_06ec8bb8;
                    pVVar13 = pVVar7->_bobData;
                    *(float *)(pVVar15 + 0x10) = (fVar16 + -0.5) * 0.15;
                    fVar16 = Random__get_value(NULL);
                    if (pVVar13 == NULL)
                    goto LAB_06ec8bb8;
                    pVVar15 = pVVar7->_bobData;
                    *(float *)(pVVar13 + 0x14) = (fVar16 + -0.5) * 0.1;
                    if (pVVar15 == NULL)
                    goto LAB_06ec8bb8;
                    fVar16 = self->_wave1Alpha;
                    *(undefined4 *)(pVVar15 + 0x18) = 0x3f800000;
                    lVar11 = 0x23;
                    do {
                      *(char *)((long)pVVar7->vertexData->items + lVar11 + -0x20) =
                           (char)(int)(fVar16 * 255.0);
                      lVar9 = _MI_List_Bob__Add__;
                      lVar11 = lVar11 + 0xc;
                    } while (lVar11 != 0x53);
                    self_02 = self->_wave1Group;
                    if (self_02 == NULL)
                    goto LAB_06ec8bb8;
                    pAVar10 = self_02->_items;
                    self_02->_version = self_02->_version + 1;
                    if (pAVar10 == NULL)
                    goto LAB_06ec8bb8;
                    uVar2 = self_02->_size;
                    if (uVar2 < (uint)pAVar10->length) {
                      self_02->_size = uVar2 + 1;
                      pAVar10->items[(int)uVar2] = pVVar7;
                    }
                    else {
                      List_object___AddWithResize
                                (self_02,pVVar7,
                                 *(void **)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                    }
                    uVar14 = uVar14 + 1;
                  } while (uVar14 != 500);
                  uVar14 = 0;
                  do {
                    pVVar4 = *ppVVar1;
                    pUVar6 = List_object___get_Item(pvVar5,uVar14 % 3,_MI_List_Sprite__get_Item__);
                    if ((pVVar4 == NULL) ||
                       (pos.y = fVar17, pos.x = UVar18.x,
                       pVVar7 = Blitter__CreateBob(pVVar4,pos,pUVar6,NULL),
                       pVVar7 == NULL)) goto LAB_06ec8bb8;
                    pVVar15 = pVVar7->_bobData;
                    fVar16 = Random__get_value(NULL);
                    if (pVVar15 == NULL)
                    goto LAB_06ec8bb8;
                    pVVar13 = pVVar7->_bobData;
                    *(float *)(pVVar15 + 0x10) = (fVar16 + -0.5) * 0.15;
                    fVar16 = Random__get_value(NULL);
                    if (pVVar13 == NULL)
                    goto LAB_06ec8bb8;
                    pVVar15 = pVVar7->_bobData;
                    *(float *)(pVVar13 + 0x14) = (fVar16 + -0.5) * 0.1;
                    if (pVVar15 == NULL)
                    goto LAB_06ec8bb8;
                    *(undefined4 *)(pVVar15 + 0x18) = 0x3f800000;
                    lVar11 = 0x23;
                    do {
                      *(undefined1 *)((long)pVVar7->vertexData->items + lVar11 + -0x20) = 0x7f;
                      lVar11 = lVar11 + 0xc;
                    } while (lVar11 != 0x53);
                    uVar14 = uVar14 + 1;
                  } while (uVar14 != 500);
                  if (*(int *)&SpriteManager_TypeInfo->field_0xe4 == 0) {
                  }
                  pUVar6 = SpriteManager__GetSprite(_STR__bubble_,_STR__vfx_,true,NULL);
                  iVar12 = 0;
                  while ((*ppVVar1 != NULL &&
                         (pos_00.y = fVar17, pos_00.x = UVar18.x,
                         pVVar7 = Blitter__CreateBob(*ppVVar1,pos_00,pUVar6,NULL),
                         pVVar7 != NULL))) {
                    pVVar15 = pVVar7->_bobData;
                    fVar16 = Random__get_value(NULL);
                    if (pVVar15 == NULL) break;
                    pVVar13 = pVVar7->_bobData;
                    *(float *)(pVVar15 + 0x10) = (fVar16 + -0.5) * 0.15;
                    fVar16 = Random__get_value(NULL);
                    if (pVVar13 == NULL) break;
                    pVVar15 = pVVar7->_bobData;
                    *(float *)(pVVar13 + 0x14) = (fVar16 + -0.5) * 0.1;
                    if (pVVar15 == NULL) break;
                    *(undefined4 *)(pVVar15 + 0x18) = 0x3f800000;
                    lVar11 = 0x23;
                    do {
                      *(undefined1 *)((long)pVVar7->vertexData->items + lVar11 + -0x20) = 0x7f;
                      lVar11 = lVar11 + 0xc;
                    } while (lVar11 != 0x53);
                    iVar12 = iVar12 + 1;
                    if (iVar12 == 500) {
                      pvVar5 = (void *)object_new(_DOGetter_float__TypeInfo);
                      DOGetter_float____ctor
                                (pvVar5,self,(int)_MI__MakeBlitter_b__12_0__,NULL);
                      self_03 = (void *)object_new(_DOSetter_float__TypeInfo);
                      DOSetter_float____ctor
                                (self_03,self,(int)_MI__MakeBlitter_b__12_1__,NULL);
                      if (*(int *)&DOTween_TypeInfo->field_0xe4 == 0) {
                      }
                      pvVar5 = DOTween__To(pvVar5,self_03,0.1,2.0,NULL);
                      pvVar5 = TweenSettingsExtensions__SetEase_object_
                                         (pvVar5,4,
                                          _MI_SetEase_TweenerCore_float__float__FloatOptions____);
                      pDVar8 = TweenSettingsExtensions__SetLoops_object_
                                         (pvVar5,-1,1,
                                          _MI_SetLoops_TweenerCore_float__float__FloatOptions____);
                      pDVar8 = TweenExtensions__SetGameId(pDVar8,NULL);
                      self->_waveTween = pDVar8;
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
LAB_06ec8bb8:
  throw_null();
}
//@@ 06ec8fc8 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$UpdateBlitter
void EnemyBulletW__UpdateBlitter
               (EnemyBulletW *self,void *a1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  bool bVar4;
  List_VampireSurvivors_Graphics_Blitters_Bob *self_00;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_98 [12];
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined1 auStack_80 [8];
  undefined1 *puStack_78;
  long lStack_70;
  auStack_80._0_4_ = 0.0;
  auStack_80._4_4_ = 0.0;
  puStack_78 = NULL;
  lStack_70 = 0;
  if (self->_EnemyRenderer != NULL) {
    Renderer__get_bounds
              ((UnityEngine_Bounds *)auStack_98,(UnityEngine_Renderer *)self->_EnemyRenderer,
               NULL);
    if ((self->_blitter != NULL) &&
       (self_00 = self->_blitter->_bobs,
       self_00 != NULL)) {
      uVar1 = auStack_98._0_4_;
      uVar2 = auStack_98._4_4_;
      fVar10 = (fStack_8c + fStack_8c) * 0.5;
      fVar12 = (fStack_88 + fStack_88) * 0.5;
      List_object___GetEnumerator(self_00,_MI_List_Bob__GetEnumerator__);
      lStack_70 = CONCAT44(fStack_84,fStack_88);
      fVar9 = (float)uVar1 + fVar10;
      fVar10 = (float)uVar1 - fVar10;
      fVar11 = (float)uVar2 + fVar12;
      fVar12 = (float)uVar2 - fVar12;
      puStack_78 = stack0xffffffffffffff70;
      auStack_80 = (undefined1  [8])auStack_98._0_8_;
      auStack_98._0_4_ = 0.0;
      auStack_98._4_4_ = 0.0;
      unique0x100001a3 = auStack_80;
      while (bVar4 = Enumerator_object___MoveNext((int)auStack_80,_MI_Enumerator_Bob__MoveNext__),
            bVar4) {
        if (lStack_70 == 0) {
          throw_null();
        }
        lVar5 = *(long *)(lStack_70 + 0x30);
        if (lVar5 == 0) {
          throw_null();
        }
        fVar6 = *(float *)(lVar5 + 0x14) + self->_gravity;
        *(float *)(lVar5 + 0x14) = fVar6;
        fVar8 = *(float *)(lStack_70 + 0x14);
        fVar7 = *(float *)(lStack_70 + 0x10) + *(float *)(lVar5 + 0x10);
        fVar3 = fVar9;
        if ((fVar9 < fVar7) || (fVar3 = fVar10, fVar7 < fVar10)) {
          fVar7 = fVar3;
          *(float *)(lVar5 + 0x10) = -(*(float *)(lVar5 + 0x18) * *(float *)(lVar5 + 0x10));
        }
        fVar8 = fVar6 + fVar8;
        fVar3 = fVar11;
        if ((fVar11 < fVar8) || (fVar3 = fVar12, fVar8 < fVar12)) {
          fVar8 = fVar3;
          *(float *)(lVar5 + 0x14) = -(*(float *)(lVar5 + 0x18) * fVar6);
        }
        *(float *)(lStack_70 + 0x10) = fVar7;
        *(float *)(lStack_70 + 0x14) = fVar8;
      }
      Enumerator_object___Dispose((int)auStack_80,_MI_Enumerator_Bob__Dispose__);
      if (self->_wave1Group != NULL) {
        List_object___GetEnumerator(self->_wave1Group,_MI_List_Bob__GetEnumerator__);
        lStack_70 = CONCAT44(fStack_84,fStack_88);
        puStack_78 = stack0xffffffffffffff70;
        auStack_80 = (undefined1  [8])auStack_98._0_8_;
        auStack_98._0_4_ = 0.0;
        auStack_98._4_4_ = 0.0;
        unique0x100001ab = auStack_80;
        while( true ) {
          bVar4 = Enumerator_object___MoveNext((int)auStack_80,_MI_Enumerator_Bob__MoveNext__);
          if (!bVar4) {
            Enumerator_object___Dispose((int)auStack_80,_MI_Enumerator_Bob__Dispose__);
            return;
          }
          if (lStack_70 == 0) break;
          fVar9 = self->_wave1Alpha;
          lVar5 = 0x23;
          do {
            *(char *)(*(long *)(lStack_70 + 0x28) + lVar5) = (char)(int)(fVar9 * 255.0);
            lVar5 = lVar5 + 0xc;
          } while (lVar5 != 0x53);
        }
        throw_null();
      }
    }
  }
  throw_null();
}
//@@ 06ec92c4 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$UpdateDepth
void EnemyBulletW__UpdateDepth
               (EnemyBulletW *self,void *a1)
{
  if (self->_EnemyRenderer != NULL) {
    Renderer__set_sortingOrder((UnityEngine_Renderer *)self->_EnemyRenderer,3000,NULL);
    if (self->_blitter != NULL) {
      Blitter__SetDepth(self->_blitter,3000,NULL);
      return;
    }
  }
  throw_null();
}
//@@ 06ec92fc VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$.ctor
void EnemyBulletW___ctor(EnemyBulletW *self,void *a1)
{
  undefined8 uVar1;
  List_VampireSurvivors_Graphics_Blitters_Bob *self_00;
  void *extraout_x1;
  if ((bRam00000000086474fd & 1) == 0) {
    bRam00000000086474fd = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_Bob__TypeInfo;
  self->_wave1Alpha = 0.5;
  self_00 = (List_VampireSurvivors_Graphics_Blitters_Bob *)object_new(uVar1,a1);
  List_object____ctor(self_00,_MI_List_Bob___ctor__);
  self->_wave1Group = self_00;
  if (*(int *)&EnemyController_TypeInfo->field_0xe4 == 0) {
  }
  EnemyController___ctor((EnemyController *)self,NULL);
  return;
}
//@@ 06ec93b0 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$<MakeBlitter>b__12_0
float EnemyBulletW___MakeBlitter_b__12_0
                (EnemyBulletW *self,void *a1)
{
  return self->_wave1Alpha;
}
//@@ 06ec93b8 VampireSurvivors.Objects.Characters.Enemies.EnemyBulletW$$<MakeBlitter>b__12_1
void EnemyBulletW___MakeBlitter_b__12_1
               (EnemyBulletW *self,float val,void *a2)
{
  self->_wave1Alpha = val;
  return;
}
//@@ 06f54e28 VampireSurvivors.Framework.GameManager$$OnFireEnemyBullet
void GameManager__OnFireEnemyBullet
               (GameManager *self,int signal,void *a2)
{
  UnityEngine_Vector2 *pUVar1;
  pUVar1 = (UnityEngine_Vector2 *)(ulong)(uint)signal;
  if (self->_stage != NULL) {
    Stage__FireEnemyBulletAt
              (self->_stage,*pUVar1,(int)pUVar1[1].x,pUVar1[1].y,pUVar1[2].x,pUVar1[2].y,NULL
              );
    return;
  }
  throw_null();
}
//@@ 0564b508 System.Action<GameplaySignals.FireEnemyBulletSignal>$$.ctor
void Action_GameplaySignals_FireEnemyBulletSignal____ctor(void *self,void *object,int a2,void *a3)
{
  char cVar1;
  ulong uVar2;
  undefined8 uVar3;
  uVar2 = (ulong)(uint)a2;
  uVar3 = *(undefined8 *)(uVar2 + 8);
  *(ulong *)((long)self + 0x28) = uVar2;
  *(undefined8 *)((long)self + 0x10) = uVar3;
  *(void **)((long)self + 0x20) = object;
  cVar1 = *(char *)(uVar2 + 0x52);
  *(void **)((long)self + 0x40) = self;
  uVar2 = func_0x036881ac(uVar2);
  if ((uVar2 & 1) == 0) {
    if (object == NULL) {
      uVar3 = func_0x0368836c(0,&UNK_0173007b);
      throw_exc(uVar3,0);
    }
  }
  else if (cVar1 == '\x01') {
    *(undefined8 *)((long)self + 0x18) = 0x33218d0;
    goto LAB_0564b574;
  }
  *(undefined8 *)((long)self + 0x18) = *(undefined8 *)((long)self + 0x10);
  *(undefined8 *)((long)self + 0x40) = *(undefined8 *)((long)self + 0x20);
LAB_0564b574:
  *(undefined8 *)((long)self + 0x38) = 0x3321870;
  return;
}
//@@ 0564b5a8 System.Action<GameplaySignals.FireEnemyBulletSignal>$$Invoke
void Action_GameplaySignals_FireEnemyBulletSignal___Invoke(void *self,int obj,void *a2)
{
  undefined8 *puVar1;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  puVar1 = (undefined8 *)(ulong)(uint)obj;
  uStack_28 = puVar1[1];
  uStack_30 = *puVar1;
  uStack_20 = puVar1[2];
  (**(code **)((long)self + 0x18))
            (*(undefined8 *)((long)self + 0x40),&uStack_30,*(undefined8 *)((long)self + 0x28));
  return;
}
//@@ 03e046d8 Zenject.SignalExtensions$$DeclareSignal<GameplaySignals.FireEnemyBulletSignal>
Zenject_DeclareSignalIdRequireHandlerAsyncTickPriorityCopyBinder *
SignalExtensions__DeclareSignal_GameplaySignals_FireEnemyBulletSignal_
          (Zenject_DiContainer *container,void *a1)
{
  System_Type *type;
  Zenject_DeclareSignalIdRequireHandlerAsyncTickPriorityCopyBinder *pZVar1;
  System_IntPtr *pSVar2;
  System_IntPtr handle;
  pSVar2 = *(System_IntPtr **)((long)a1 + 0x38);
  if (pSVar2 == NULL) {
    func_0x036c1900(a1);
    pSVar2 = *(System_IntPtr **)((long)a1 + 0x38);
  }
  handle.m_value = pSVar2->m_value;
  type = Type__GetTypeFromHandle((System_RuntimeTypeHandle)handle.m_value,NULL);
  pZVar1 = SignalExtensions__DeclareSignal(container,type,NULL);
  return pZVar1;
}
//@@ 0400cf3c Zenject.SignalBus.<>c__DisplayClass37_0<GameplaySignals.FireEnemyBulletSignal>$$.ctor
void __c__DisplayClass37_0_GameplaySignals_FireEnemyBulletSignal____ctor(void *self,void *a1)
{
  Object___ctor(self,NULL);
  return;
}
//@@ 0400cf44 Zenject.SignalBus.<>c__DisplayClass37_0<GameplaySignals.FireEnemyBulletSignal>$$<SubscribeId>b__0
void __c__DisplayClass37_0_GameplaySignals_FireEnemyBulletSignal____SubscribeId_b__0
               (void *self,void *args,void *a2)
{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  lVar3 = *(long *)((long)self + 0x10);
  if (lVar3 != 0) {
    lVar2 = *(long *)(*(long *)(*(long *)((long)a2 + 0x20) + 0xc0) + 0x10);
    if ((*(ushort *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = get_generic_class(lVar2);
    }
    if (args != NULL) {
      if (*(long *)(*(long *)args + 0x40) == *(long *)(lVar2 + 0x40)) {
        puVar1 = (undefined8 *)func_0x03688230();
        uStack_30 = puVar1[2];
        uStack_38 = puVar1[1];
        uStack_40 = *puVar1;
        (**(code **)(lVar3 + 0x18))
                  (*(undefined8 *)(lVar3 + 0x40),&uStack_40,*(undefined8 *)(lVar3 + 0x28));
        return;
      }
      throw_cast(args);
    }
  }
  throw_null();
}
//@@ 03de7788 Zenject.SignalBus$$FireId<GameplaySignals.FireEnemyBulletSignal>
void SignalBus__FireId_GameplaySignals_FireEnemyBulletSignal_
               (Zenject_SignalBus *self,void *identifier,int signal,void *a3)
{
  System_Type *signalType;
  void *signal_00;
  undefined8 *puVar1;
  System_IntPtr *pSVar2;
  System_IntPtr handle;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  puVar1 = (undefined8 *)(ulong)(uint)signal;
  pSVar2 = *(System_IntPtr **)((long)a3 + 0x38);
  if (pSVar2 == NULL) {
    func_0x036c1900(a3);
    pSVar2 = *(System_IntPtr **)((long)a3 + 0x38);
  }
  handle.m_value = pSVar2->m_value;
  signalType = Type__GetTypeFromHandle((System_RuntimeTypeHandle)handle.m_value,NULL);
  uStack_48 = puVar1[1];
  uStack_50 = *puVar1;
  uStack_40 = puVar1[2];
  signal_00 = (void *)func_0x0368822c(*(undefined8 *)(*(long *)((long)a3 + 0x38) + 8),&uStack_50);
  SignalBus__InternalFire(self,signalType,signal_00,identifier,true,NULL);
  return;
}
//@@ 03de3338 Zenject.SignalBus$$Fire<GameplaySignals.FireEnemyBulletSignal>
void SignalBus__Fire_GameplaySignals_FireEnemyBulletSignal_
               (Zenject_SignalBus *self,int signal,void *a2)
{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  puVar1 = (undefined8 *)(ulong)(uint)signal;
  lVar2 = *(long *)((long)a2 + 0x38);
  if (lVar2 == 0) {
    func_0x036c1900(a2);
    lVar2 = *(long *)((long)a2 + 0x38);
  }
  uStack_38 = puVar1[1];
  uStack_40 = *puVar1;
  uStack_30 = puVar1[2];
  SignalBus__FireId_GameplaySignals_FireEnemyBulletSignal_
            (self,NULL,(int)&uStack_40,*(void **)(lVar2 + 8));
  return;
}
//@@ 03defc48 Zenject.SignalBus$$SubscribeId<GameplaySignals.FireEnemyBulletSignal>
void SignalBus__SubscribeId_GameplaySignals_FireEnemyBulletSignal_
               (Zenject_SignalBus *self,void *identifier,void *callback,void *a3)
{
  void *self_00;
  void *self_01;
  System_Type *signalType;
  long *plVar1;
  System_IntPtr handle;
  undefined8 *puVar2;
  plVar1 = *(long **)((long)a3 + 0x38);
  if (plVar1 == NULL) {
    plVar1 = *(long **)((long)a3 + 0x38);
    if (plVar1 == NULL) {
      func_0x036c1900(a3);
      plVar1 = *(long **)((long)a3 + 0x38);
    }
  }
  if ((*(ushort *)(*plVar1 + 0x135) & 1) == 0) {
    get_generic_class();
  }
  self_00 = (void *)object_new();
  __c__DisplayClass37_0_GameplaySignals_FireEnemyBulletSignal____ctor
            (self_00,*(void **)(*(long *)((long)a3 + 0x38) + 8));
  if (self_00 != NULL) {
    puVar2 = (undefined8 *)((long)self_00 + 0x10);
    *puVar2 = callback;
    self_01 = (void *)object_new(_Action_object__TypeInfo);
    Action_object____ctor
              (self_01,self_00,(int)*(undefined8 *)(*(long *)((long)a3 + 0x38) + 0x18),NULL);
    handle.m_value = ((System_IntPtr *)(*(long *)((long)a3 + 0x38) + 0x20))->m_value;
    signalType = Type__GetTypeFromHandle((System_RuntimeTypeHandle)handle.m_value,NULL);
    SignalBus__SubscribeInternal(self,signalType,identifier,(void *)*puVar2,self_01,NULL);
    return;
  }
  throw_null();
}
//@@ 03deb4b8 Zenject.SignalBus$$Subscribe<GameplaySignals.FireEnemyBulletSignal>
void SignalBus__Subscribe_GameplaySignals_FireEnemyBulletSignal_
               (Zenject_SignalBus *self,void *callback,void *a2)
{
  long lVar1;
  lVar1 = *(long *)((long)a2 + 0x38);
  if (lVar1 == 0) {
    func_0x036c1900(a2);
    lVar1 = *(long *)((long)a2 + 0x38);
  }
  SignalBus__SubscribeId_GameplaySignals_FireEnemyBulletSignal_
            (self,NULL,callback,*(void **)(lVar1 + 8));
  return;
}
//@@ 03dfbfe8 Zenject.SignalBus$$TryUnsubscribeId<GameplaySignals.FireEnemyBulletSignal>
void SignalBus__TryUnsubscribeId_GameplaySignals_FireEnemyBulletSignal_
               (Zenject_SignalBus *self,void *identifier,void *callback,void *a3)
{
  System_Type *signalType;
  System_IntPtr *pSVar1;
  System_IntPtr handle;
  pSVar1 = *(System_IntPtr **)((long)a3 + 0x38);
  if (pSVar1 == NULL) {
    func_0x036c1900(a3);
    pSVar1 = *(System_IntPtr **)((long)a3 + 0x38);
  }
  handle.m_value = pSVar1->m_value;
  signalType = Type__GetTypeFromHandle((System_RuntimeTypeHandle)handle.m_value,NULL);
  SignalBus__UnsubscribeInternal(self,signalType,identifier,callback,false,NULL);
  return;
}
//@@ 03dfa634 Zenject.SignalBus$$TryUnsubscribe<GameplaySignals.FireEnemyBulletSignal>
void SignalBus__TryUnsubscribe_GameplaySignals_FireEnemyBulletSignal_
               (Zenject_SignalBus *self,void *callback,void *a2)
{
  long lVar1;
  lVar1 = *(long *)((long)a2 + 0x38);
  if (lVar1 == 0) {
    func_0x036c1900(a2);
    lVar1 = *(long *)((long)a2 + 0x38);
  }
  SignalBus__TryUnsubscribeId_GameplaySignals_FireEnemyBulletSignal_
            (self,NULL,callback,*(void **)(lVar1 + 8));
  return;
}
