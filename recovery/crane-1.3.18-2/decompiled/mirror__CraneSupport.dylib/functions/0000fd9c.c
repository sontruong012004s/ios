/* Address: 0000fd9c | FUN_0000fd9c */

void FUN_0000fd9c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
  FUN_000194a0(PTR__OBJC_CLASS___NSNumber_00024960,param_2,*(undefined4 *)(param_1 + 0x30));
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00019960(uVar2,auVar3._8_8_,uVar1,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  return;
}


