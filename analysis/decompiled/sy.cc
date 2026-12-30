//@@ 07204904 Wilson.Objects.Skills.SynapseEmitSkill$$EmitterSlotUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SynapseEmitSkill__EmitterSlotUpdate(void *a0)

{
  Wilson_Objects_Skills_SynapseEmitSkill_c *pWVar1;
  Wilson_Objects_Skills_SynapseEmitSkill *self;
  void *a1;
  List_Wilson_Objects_Skills_SynapseEmitSkill *pLVar2;
  Wilson_Objects_Skills_SynapseEmitSkill_static *pWVar3;
  int iVar4;
  int iVar5;
  
  if ((bRam000000000864ca98 & 1) == 0) {
    init_metadata(&MI_List_SynapseEmitSkill__get_Count__);
    init_metadata(&MI_List_SynapseEmitSkill__get_Item__);
    init_metadata(&SynapseEmitSkill_TypeInfo);
    bRam000000000864ca98 = 1;
  }
  if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pLVar2 = SynapseEmitSkill_TypeInfo->statics->_activeEmitters;
  if (pLVar2 != (List_Wilson_Objects_Skills_SynapseEmitSkill *)0x0) {
    if (pLVar2->_size != 0) {
      iVar5 = -1;
      iVar4 = 5;
      pWVar1 = SynapseEmitSkill_TypeInfo;
      do {
        if (*(int *)&pWVar1->field_0xe4 == 0) {
          rt_class_init();
          pWVar1 = SynapseEmitSkill_TypeInfo;
        }
        pWVar3 = pWVar1->statics;
        if (pWVar3->_activeEmitters == (List_Wilson_Objects_Skills_SynapseEmitSkill *)0x0)
        goto LAB_07204a64;
        if (pWVar3->_activeEmitters->_size <= pWVar3->_activeEmitterIndex) {
          if (*(int *)&pWVar1->field_0xe4 == 0) {
            rt_class_init();
            pWVar3 = SynapseEmitSkill_TypeInfo->statics;
            pWVar1 = SynapseEmitSkill_TypeInfo;
          }
          pWVar3->_activeEmitterIndex = 0;
        }
        if (iVar5 < 0) {
          if (*(int *)&pWVar1->field_0xe4 == 0) {
            rt_class_init();
            pWVar1 = SynapseEmitSkill_TypeInfo;
          }
          iVar5 = pWVar1->statics->_activeEmitterIndex;
        }
        else {
          if (*(int *)&pWVar1->field_0xe4 == 0) {
            rt_class_init();
            pWVar1 = SynapseEmitSkill_TypeInfo;
          }
          if (iVar5 == pWVar1->statics->_activeEmitterIndex) {
            return;
          }
        }
        if (*(int *)&pWVar1->field_0xe4 == 0) {
          rt_class_init();
          pWVar1 = SynapseEmitSkill_TypeInfo;
        }
        pLVar2 = pWVar1->statics->_activeEmitters;
        if ((pLVar2 == (List_Wilson_Objects_Skills_SynapseEmitSkill *)0x0) ||
           (self = List_object___get_Item
                             (pLVar2,pWVar1->statics->_activeEmitterIndex,
                              _MI_List_SynapseEmitSkill__get_Item__),
           self == (Wilson_Objects_Skills_SynapseEmitSkill *)0x0)) goto LAB_07204a64;
        SynapseEmitSkill__EmitSynapse(self,a1);
        pWVar1 = SynapseEmitSkill_TypeInfo;
        iVar4 = iVar4 + -1;
        SynapseEmitSkill_TypeInfo->statics->_activeEmitterIndex =
             SynapseEmitSkill_TypeInfo->statics->_activeEmitterIndex + 1;
      } while (iVar4 != 0);
    }
    return;
  }
LAB_07204a64:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072047a0 Wilson.Objects.Skills.SynapseEmitSkill$$GetSynapseEmitVfx

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Wilson_Objects_SynapseEmitVfx *
SynapseEmitSkill__GetSynapseEmitVfx(Wilson_Objects_Skills_SynapseEmitSkill *self,void *a1)

{
  bool bVar1;
  QFSW_MOP2_ObjectPool *self_00;
  UnityEngine_SpriteRenderer *pUVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_GameObject *self_01;
  UnityEngine_Transform *value;
  UnityEngine_Vector3 position;
  Wilson_Objects_SynapseEmitVfx *pWStack_18;
  
  if ((bRam000000000864ca97 & 1) == 0) {
    init_metadata(&MI_TryGetComponent_SynapseEmitVfx___);
    bRam000000000864ca97 = 1;
  }
  pWStack_18 = (Wilson_Objects_SynapseEmitVfx *)0x0;
  self_00 = HeroVfxManager__GetPool(0x1398,(void *)0x0);
  if ((((self->ec != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) &&
       (pUVar2 = ArcadeSprite__get_Rend((ArcadeSprite *)self->ec,(void *)0x0),
       pUVar2 != (UnityEngine_SpriteRenderer *)0x0)) &&
      (pUVar3 = Component__get_transform((UnityEngine_Component *)pUVar2,(void *)0x0),
      pUVar3 != (UnityEngine_Transform *)0x0)) &&
     ((position = Transform__get_position(pUVar3,(void *)0x0),
      self_00 != (QFSW_MOP2_ObjectPool *)0x0 &&
      (self_01 = ObjectPool__GetObject(self_00,position,(void *)0x0),
      self_01 != (UnityEngine_GameObject *)0x0)))) {
    bVar1 = GameObject__TryGetComponent_object_
                      (self_01,&pWStack_18,_MI_TryGetComponent_SynapseEmitVfx___);
    if (!bVar1) {
      return pWStack_18;
    }
    if (pWStack_18 != (Wilson_Objects_SynapseEmitVfx *)0x0) {
      pUVar3 = Component__get_transform((UnityEngine_Component *)pWStack_18,(void *)0x0);
      if (((self->ec != (VampireSurvivors_Objects_Characters_EnemyController *)0x0) &&
          (pUVar2 = ArcadeSprite__get_Rend((ArcadeSprite *)self->ec,(void *)0x0),
          pUVar2 != (UnityEngine_SpriteRenderer *)0x0)) &&
         ((value = Component__get_transform((UnityEngine_Component *)pUVar2,(void *)0x0),
          pUVar3 != (UnityEngine_Transform *)0x0 &&
          (Transform__set_parent(pUVar3,value,(void *)0x0),
          pWStack_18 != (Wilson_Objects_SynapseEmitVfx *)0x0)))) {
        pUVar3 = Component__get_transform((UnityEngine_Component *)pWStack_18,(void *)0x0);
        if (cRam000000000862ed10 == '\0') {
          init_metadata(&Vector3_TypeInfo);
          cRam000000000862ed10 = '\x01';
        }
        if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
           (Transform__set_localPosition
                      (pUVar3,**(UnityEngine_Vector3 **)(_Vector3_TypeInfo + 0xb8),(void *)0x0),
           pWStack_18 != (Wilson_Objects_SynapseEmitVfx *)0x0)) {
          SynapseEmitVfx__SetSize(pWStack_18,4.5,(void *)0x0);
          return pWStack_18;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 06ea1570 Wilson.Objects.SynapseEmitVfx$$OnUpdate

void SynapseEmitVfx__OnUpdate(Wilson_Objects_SynapseEmitVfx *self,void *a1)

{
  int iVar1;
  int iVar2;
  Wilson_Objects_SynapseEmitVfx *pWVar3;
  void *in_x2;
  UnityEngine_ParticleSystem *pUVar4;
  float extraout_s0;
  float extraout_s0_00;
  float fVar5;
  
  if ((bRam00000000086473a8 & 1) == 0) {
    init_metadata(&SynapseEmitSkill_TypeInfo);
    bRam00000000086473a8 = 1;
  }
  GameMonoBehaviour__OnUpdate((GameMonoBehaviour *)self,(void *)0x0);
  iVar2 = self->_cachedActiveEmmitersCount;
  if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  iVar1 = SynapseEmitSkill__get_ActiveEmmitersCount((void *)0x0);
  if (iVar2 != iVar1) {
    if (*(int *)&SynapseEmitSkill_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    iVar2 = SynapseEmitSkill__get_ActiveEmmitersCount((void *)0x0);
    self->_cachedActiveEmmitersCount = iVar2;
    if (0 < iVar2) {
      pUVar4 = self->_innerCircles;
      fVar5 = self->_innerCirclesDefaultOpacity;
      pWVar3 = (Wilson_Objects_SynapseEmitVfx *)
               func_0x07bc5cd0(1.0 - self->_opacityReductionFactor,(float)(iVar2 + -1));
      SynapseEmitVfx__SetParticlesOpacity(pWVar3,pUVar4,fVar5 * extraout_s0,in_x2);
      pUVar4 = self->_outerCircles;
      fVar5 = self->_outerCirclesDefaultOpacity;
      pWVar3 = (Wilson_Objects_SynapseEmitVfx *)
               func_0x07bc5cd0(1.0 - self->_opacityReductionFactor,
                               (float)(self->_cachedActiveEmmitersCount + -1));
      SynapseEmitVfx__SetParticlesOpacity(pWVar3,pUVar4,fVar5 * extraout_s0_00,in_x2);
      return;
    }
  }
  return;
}


