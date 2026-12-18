/* Address: 1000099c0 | FUN_1000099c0 */

void FUN_1000099c0(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_10000c520(PTR__OBJC_CLASS___NSString_100015020,param_2,param_2);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c060();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_10000c040(auVar3._0_8_,auVar3._8_8_,*(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar3._0_8_);
  if (iVar1 != 0) {
    *param_4 = 1;
    *(undefined *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x18) = 1;
  }
  _objc_release(uVar2);
  return;
}


