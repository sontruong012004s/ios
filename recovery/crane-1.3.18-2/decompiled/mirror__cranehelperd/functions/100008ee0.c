/* Address: 100008ee0 | FUN_100008ee0 */

void FUN_100008ee0(long param_1,undefined4 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined auVar2 [16];
  
  FUN_10000c060(param_3);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_10000c040(auVar2._0_8_,auVar2._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar2._0_8_);
  if (iVar1 != 0) {
    *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x18) = param_2;
    *param_4 = 1;
  }
  return;
}


