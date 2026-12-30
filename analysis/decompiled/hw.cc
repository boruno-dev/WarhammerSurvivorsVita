//@@ 0750b254 VampireSurvivors.Graphics.VFXManager$$TryCacheVfxHitMaterial

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void VFXManager__TryCacheVfxHitMaterial
               (int t,bool hasTintFill,VampireSurvivors_Graphics_HitVFXData *dat,
               UnityEngine_Shader *baseSpriteShader,void *a4)

{
  bool bVar1;
  void *arg0;
  System_String *value;
  long lVar2;
  undefined8 uVar3;
  Array_UnityEngine_Material *pAVar4;
  UnityEngine_Material *pUVar5;
  float tintFillIsAdditive;
  UnityEngine_Color UVar6;
  int iStack_64;
  
  if ((bRam000000000864ef7a & 1) == 0) {
    init_metadata(&HitVfxType_TypeInfo);
    init_metadata(&Material_TypeInfo);
    init_metadata(&MI_Nullable_Color__get_Value__);
    init_metadata(&Object_TypeInfo);
    init_metadata(&RenderingExtensions_TypeInfo);
    init_metadata(&VFXManager_TypeInfo);
    init_metadata(&STR__BaseSpriteShader__0__);
    bRam000000000864ef7a = 1;
  }
  if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
    rt_class_init();
  }
  pAVar4 = VFXManager_TypeInfo->statics->VfxTypeMaterialsCache;
  if (pAVar4 != (Array_UnityEngine_Material *)0x0) {
    if ((uint)pAVar4->length <= (uint)t) {
LAB_0750b53c:
                    /* WARNING: Subroutine does not return */
      throw_range();
    }
    pUVar5 = pAVar4->items[t];
    if (*(int *)&Object_TypeInfo->field_0xe4 == 0) {
      rt_class_init();
    }
    bVar1 = Object__op_Equality((UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    pUVar5 = (UnityEngine_Material *)object_new(Material_TypeInfo);
    Material___ctor(pUVar5,baseSpriteShader,(void *)0x0);
    iStack_64 = t;
    arg0 = (void *)func_0x0368822c(_HitVfxType_TypeInfo,&iStack_64);
    value = String__Format(_STR__BaseSpriteShader__0__,arg0,(void *)0x0);
    if (pUVar5 != (UnityEngine_Material *)0x0) {
      Object__set_name((UnityEngine_Object *)pUVar5,value,(void *)0x0);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      RenderingExtensions__SetTintFillEnabled(pUVar5,hasTintFill,(void *)0x0);
      if (hasTintFill) {
        if (dat == (VampireSurvivors_Graphics_HitVFXData *)0x0) goto LAB_0750b538;
        UVar6 = Nullable_Color___get_Value
                          ((Nullable_int)&dat->CachedTintFillColor,_MI_Nullable_Color__get_Value__);
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        RenderingExtensions__SetTintFillColor(pUVar5,UVar6,(void *)0x0);
        tintFillIsAdditive = 0.0;
        if (dat->TintFillIsAdditive != false) {
          tintFillIsAdditive = 1.0;
        }
        if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
          rt_class_init();
        }
        RenderingExtensions__SetTintFillIsAdditive(pUVar5,tintFillIsAdditive,(void *)0x0);
      }
      else if (dat == (VampireSurvivors_Graphics_HitVFXData *)0x0) goto LAB_0750b538;
      UVar6 = Nullable_Color___get_Value
                        ((Nullable_int)&dat->CachedTintColor,_MI_Nullable_Color__get_Value__);
      if (*(int *)&RenderingExtensions_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      RenderingExtensions__SetTintColor(pUVar5,UVar6,(void *)0x0);
      if (*(int *)&VFXManager_TypeInfo->field_0xe4 == 0) {
        rt_class_init();
      }
      pAVar4 = VFXManager_TypeInfo->statics->VfxTypeMaterialsCache;
      if (pAVar4 != (Array_UnityEngine_Material *)0x0) {
        lVar2 = func_0x03688228(pUVar5,*(undefined8 *)(*(long *)pAVar4 + 0x40));
        if (lVar2 == 0) {
          uVar3 = func_0x03688374();
                    /* WARNING: Subroutine does not return */
          throw_exc(uVar3,0);
        }
        if ((uint)t < (uint)pAVar4->length) {
          pAVar4->items[t] = pUVar5;
          write_barrier(pAVar4->items + t,pUVar5);
          return;
        }
        goto LAB_0750b53c;
      }
    }
  }
LAB_0750b538:
                    /* WARNING: Subroutine does not return */
  throw_null();
}


//@@ 072df210 VampireSurvivors.Data.Weapons.WeaponData$$get_hitVFX

int WeaponData__get_hitVFX(VampireSurvivors_Data_Weapons_WeaponData *self,void *a1)

{
  return self->hitVFX;
}


//@@ 072e1918 VampireSurvivors.Data.Weapons.WeaponData$$.ctor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WeaponData___ctor(VampireSurvivors_Data_Weapons_WeaponData *self,void *a1)

{
  undefined8 uVar1;
  List_int *pLVar2;
  void *extraout_x1;
  
  if ((bRam000000000864dcdd & 1) == 0) {
    init_metadata(&MI_List_StatusEffectType___ctor__);
    init_metadata(&MI_List_WeaponType___ctor__);
    init_metadata(&List_WeaponType__TypeInfo);
    init_metadata(&List_StatusEffectType__TypeInfo);
    bRam000000000864dcdd = 1;
    a1 = extraout_x1;
  }
  uVar1 = _List_WeaponType__TypeInfo;
  self->secondaryPower = 1.0;
  self->hitsWalls = true;
  self->hitVFX = 1;
  pLVar2 = (List_int *)object_new(uVar1,a1);
  List_Int32Enum____ctor((System_Collections_Generic_List_T_ *)pLVar2,_MI_List_WeaponType___ctor__);
  self->forcedSynergyWeapons = pLVar2;
  write_barrier(&self->forcedSynergyWeapons,pLVar2);
  uVar1 = _List_StatusEffectType__TypeInfo;
  self->despawnOnUnavailable = true;
  self->showInRecap = true;
  pLVar2 = (List_int *)object_new(uVar1);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar2,_MI_List_StatusEffectType___ctor__);
  self->statusEffects = pLVar2;
  write_barrier(&self->statusEffects,pLVar2);
  self->sortOrderInMenu = -1;
  Object___ctor(self,(void *)0x0);
  return;
}


