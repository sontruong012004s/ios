/* Address: 000049ec | FUN_000049ec */

void FUN_000049ec(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_0001cd80(param_1,param_2,&cf__application);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_0001ae40();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


