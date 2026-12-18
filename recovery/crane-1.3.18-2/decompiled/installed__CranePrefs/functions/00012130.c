/* Address: 00012130 | FUN_00012130 */

undefined8 FUN_00012130(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  
  uVar1 = _objc_retain(param_3);
  FUN_00035440(param_2);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00035440(uVar1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  uVar1 = FUN_00037280(uVar2,extraout_x1,uVar3);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return uVar1;
}


