/* Address: 000337f0 | FUN_000337f0 */

void FUN_000337f0(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
  FUN_00037580(PTR__OBJC_CLASS___NSNumber_000553a8,param_2,*(undefined4 *)(param_1 + 0x30));
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_000388c0(uVar2,auVar3._8_8_,uVar1,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  return;
}


