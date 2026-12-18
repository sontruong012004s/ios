/* Address: 00019664 | FUN_00019664 */

void FUN_00019664(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar2 = _objc_retain(param_2);
  FUN_00037420();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_00036f40(auVar3._0_8_,auVar3._8_8_,&cf_CREATE_MULTI_BACKUP);
  _objc_release(auVar3._0_8_);
  if (iVar1 != 0) {
    _objc_storeStrong(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x28,param_2);
    *param_4 = 1;
  }
  _objc_release(uVar2);
  return;
}


