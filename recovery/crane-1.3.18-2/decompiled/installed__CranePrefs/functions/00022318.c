/* Address: 00022318 | FUN_00022318 */

void FUN_00022318(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000552c0;
  uVar2 = _objc_retain(param_4);
  FUN_00038e20(puVar1);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  FUN_00039180(uVar2,auVar5._8_8_,&cf_Library_Preferences);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  FUN_00034ee0(auVar5._0_8_,extraout_x1,uVar4,uVar3);
  _objc_release(uVar3);
  _objc_release(auVar5._0_8_);
  return;
}


