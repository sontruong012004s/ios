/* Address: 0000f940 | FUN_0000f940 */

void FUN_0000f940(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined auVar2 [16];
  
  FUN_00037660(param_2,param_2,&cf_identifier);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_00036f40(auVar2._0_8_,auVar2._8_8_,*(undefined8 *)(param_1 + 0x20));
  if (iVar1 != 0) {
    FUN_00037f00(*(undefined8 *)
                  (*(long *)(param_1 + 0x28) +
                  (long)CRPGameCenterAccountsController::_gameCenterAccounts),extraout_x1,param_3);
    *param_4 = 1;
  }
  _objc_release(auVar2._0_8_);
  return;
}


