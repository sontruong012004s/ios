/* Address: 100004960 | FUN_100004960 */

undefined8 FUN_100004960(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  
  uVar1 = _objc_retain(param_3);
  FUN_100006780(param_2);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_100006780(uVar1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  uVar1 = FUN_1000068c0(uVar2,extraout_x1,uVar3);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return uVar1;
}


