/* Address: 0000da14 | FUN_0000da14 */

void FUN_0000da14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _objc_retain(param_3);
  _executeLaunchRequest_hook(param_1,uVar1);
  (*DAT_00029ed8)(param_1,param_2,uVar1,param_4);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


