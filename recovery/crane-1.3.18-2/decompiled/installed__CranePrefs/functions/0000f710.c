/* Address: 0000f710 | FUN_0000f710 */

void FUN_0000f710(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  
  auVar2 = _objc_retain(param_2);
  FUN_00037660(auVar2._0_8_,auVar2._8_8_,&cf_identifier);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_00036f40(auVar3._0_8_,auVar3._8_8_,*(undefined8 *)(param_1 + 0x20));
  if (iVar1 != 0) {
    _objc_storeStrong(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x28,param_2);
    *param_4 = 1;
  }
  _objc_release(auVar3._0_8_);
  _objc_release(auVar2._0_8_);
  return;
}


