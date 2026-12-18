/* Address: 100008d54 | FUN_100008d54 */

void FUN_100008d54(long param_1,undefined4 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  
  FUN_10000c4a0(param_3);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c4c0();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  iVar1 = FUN_10000c040(uVar3,extraout_x1,*(undefined8 *)(param_1 + 0x20));
  if (iVar1 != 0) {
    *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x18) = param_2;
    *param_4 = 1;
  }
  _objc_release(uVar3);
  return;
}


