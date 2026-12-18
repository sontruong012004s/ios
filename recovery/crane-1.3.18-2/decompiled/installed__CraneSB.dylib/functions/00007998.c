/* Address: 00007998 | FUN_00007998 */

undefined8 FUN_00007998(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  
  FUN_0001cd20(param_2);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00007a04();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  uVar1 = FUN_0001bca0(uVar2,extraout_x1,*(undefined8 *)(param_1 + 0x20));
  _objc_release(uVar2);
  return uVar1;
}


