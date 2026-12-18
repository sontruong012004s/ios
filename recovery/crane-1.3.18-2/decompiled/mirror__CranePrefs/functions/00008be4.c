/* Address: 00008be4 | FUN_00008be4 */

void FUN_00008be4(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000552c0;
  if (param_2 == 2) {
    return;
  }
  uVar2 = _objc_retain(param_4);
  uVar3 = _objc_retain(param_3);
  FUN_00038e20(puVar1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00039300(PTR__OBJC_CLASS___NSString_000552c8,auVar5._8_8_,
               &cf__var_mobile_Library_Preferences_Slices______);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  FUN_000373e0(auVar5._0_8_,extraout_x1,uVar4,uVar2,1);
  _objc_release(uVar2);
  _objc_release(uVar4);
  _objc_release(auVar5._0_8_);
  return;
}


