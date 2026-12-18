/* Address: 000336e4 | FUN_000336e4 */

void FUN_000336e4(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
  FUN_00037580(PTR__OBJC_CLASS___NSNumber_000553a8,param_2,*(undefined4 *)(param_1 + 0x30));
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00037640(uVar3,auVar4._8_8_,auVar4._0_8_);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  lVar2 = *(long *)(*(long *)(param_1 + 0x28) + 8);
  uVar1 = *(undefined8 *)(lVar2 + 0x28);
  *(undefined8 *)(lVar2 + 0x28) = uVar3;
  _objc_release(uVar1);
  _objc_release(auVar4._0_8_);
  return;
}


