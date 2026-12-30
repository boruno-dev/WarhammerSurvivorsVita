//@@ 07a9f084 VampireSurvivors.Objects.Characters.CharacterController.<>c__DisplayClass608_0$$<OnGetDamaged>b__0

void __c__DisplayClass608_0___OnGetDamaged_b__0(void *self,void *a1)

{
  char cVar1;
  VampireSurvivors_Objects_Characters_CharacterController *self_00;
  void *extraout_x1;
  
  self_00 = *(VampireSurvivors_Objects_Characters_CharacterController **)((long)self + 0x10);
  if (self_00 != (VampireSurvivors_Objects_Characters_CharacterController *)0x0) {
    cVar1 = *(char *)((long)self + 0x18);
    self_00->_receivingDamage = false;
    if (cVar1 != '\0' || self_00->_isInvul != true) {
      (*self_00->klass->vt_RestoreTint)(self_00,self_00->klass->mi_RestoreTint);
      self_00 = *(VampireSurvivors_Objects_Characters_CharacterController **)((long)self + 0x10);
      a1 = extraout_x1;
      if (self_00 == (VampireSurvivors_Objects_Characters_CharacterController *)0x0)
      goto LAB_07a9f0d0;
    }
    CharacterController__StopParticleFX(self_00,(void *)0x0);
    return;
  }
LAB_07a9f0d0:
                    /* WARNING: Subroutine does not return */
  throw_null(0,a1);
}


//@@ 07a86ab4 VampireSurvivors.Objects.Characters.CharacterController$$RestoreTint

void CharacterController__RestoreTint
               (VampireSurvivors_Objects_Characters_CharacterController *self,void *a1)

{
  long lVar1;
  bool bVar2;
  void *extraout_x1;
  UnityEngine_SpriteRenderer *x;
  UnityEngine_Renderer *self_00;
  UnityEngine_MaterialPropertyBlock *propBlock;
  UnityEngine_Color tintColor;
  
  if ((bRam0000000008651587 & 1) == 0) {
    init_metadata(&Object_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    bRam0000000008651587 = 1;
    a1 = extraout_x1;
  }
  x = self->_customDamageOverlayRenderer;
  if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
    rt_class_init(Object_TypeInfo,a1);
  }
  bVar2 = Object__op_Inequality((UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  lVar1 = 0x270;
  if (!bVar2) {
    lVar1 = 0x68;
  }
  self_00 = *(UnityEngine_Renderer **)((long)&self->klass + lVar1);
  if (self_00 != (UnityEngine_Renderer *)0x0) {
    Renderer__GetPropertyBlock(self_00,self->_propBlock,(void *)0x0);
    propBlock = self->_propBlock;
    if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    RenderingExtensions__SetTintFillEnabled(propBlock,false,(void *)0x0);
    tintColor.b = 1.0;
    tintColor.a = 1.0;
    tintColor.r = 1.0;
    tintColor.g = 1.0;
    RenderingExtensions__SetTintFillColor(self->_propBlock,tintColor,(void *)0x0);
    Renderer__SetPropertyBlock(self_00,self->_propBlock,(void *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


