//@@ 07af1460 VampireSurvivors.Objects.Characters.EnemyController$$get_PlayerDistance
float EnemyController__get_PlayerDistance
                (EnemyController *self,void *a1)
{
  UnityEngine_Component *self_00;
  UnityEngine_Transform *self_01;
  float fVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector2 v1;
  UnityEngine_Vector2 v2;
  if (self->_cachedTransform != NULL) {
    UVar2 = Transform__get_position(self->_cachedTransform,NULL);
    if (((self->_gameSessionData != NULL) &&
        (self_00 = (UnityEngine_Component *)self->_gameSessionData->ActiveCharacter,
        self_00 != NULL)) &&
       (self_01 = Component__get_transform(self_00,NULL),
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
//@@ 06f44f7c VampireSurvivors.Framework.GameManager$$MakeExplosion
void GameManager__MakeExplosion
               (GameManager *self,UnityEngine_Vector2 spawnPos,int moreX,
               int moreY,void *a4)
{
  if (self->_explosionManager != NULL) {
    ExplosionManager__SpawnExplosion
              (self->_explosionManager,spawnPos,(float)moreX,(float)moreY,NULL);
    return;
  }
  throw_null();
}
