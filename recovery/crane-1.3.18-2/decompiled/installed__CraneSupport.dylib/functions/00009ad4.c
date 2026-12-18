/* Address: 00009ad4 | _stripCraneContainerFromPath */

void _stripCraneContainerFromPath(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_00018ac0(param_1,param_2,&cf__Library____Crane_Containers);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000190e0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


