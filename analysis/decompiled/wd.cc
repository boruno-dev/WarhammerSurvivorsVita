//@@ 072df0e8 VampireSurvivors.Data.Weapons.WeaponData$$get_secondaryPower
float WeaponData__get_secondaryPower(WeaponData *self,void *a1)
{
  return self->secondaryPower;
}
//@@ 072e1918 VampireSurvivors.Data.Weapons.WeaponData$$.ctor
void WeaponData___ctor(WeaponData *self,void *a1)
{
  undefined8 uVar1;
  List_int *pLVar2;
  void *extraout_x1;
  if ((bRam000000000864dcdd & 1) == 0) {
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
  uVar1 = _List_StatusEffectType__TypeInfo;
  self->despawnOnUnavailable = true;
  self->showInRecap = true;
  pLVar2 = (List_int *)object_new(uVar1);
  List_Int32Enum____ctor
            ((System_Collections_Generic_List_T_ *)pLVar2,_MI_List_StatusEffectType___ctor__);
  self->statusEffects = pLVar2;
  self->sortOrderInMenu = -1;
  Object___ctor(self,NULL);
  return;
}
