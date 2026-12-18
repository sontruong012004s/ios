/* Address: 0000fa84 | FUN_0000fa84 */

void FUN_0000fa84(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined auVar6 [16];
  
  auVar5 = _objc_retain(param_2);
  uVar2 = auVar5._0_8_;
  FUN_00037660(uVar2,auVar5._8_8_,&cf_identifier);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_00036f40(auVar5._0_8_,auVar5._8_8_,*(undefined8 *)(param_1 + 0x20));
  if (iVar1 != 0) {
    auVar6 = FUN_00037400(uVar2);
    uVar3 = auVar6._0_8_;
    FUN_000388e0(uVar3,auVar6._8_8_,*(undefined8 *)(param_1 + 0x28),&cf_name);
    uVar4 = *(undefined8 *)
             (*(long *)(param_1 + 0x30) + (long)CRPGameCenterAccountsController::_gameCenterAccounts
             );
    auVar6 = FUN_00035b60(uVar3);
    FUN_00038040(uVar4,auVar6._8_8_,param_3,auVar6._0_8_);
    _objc_release(auVar6._0_8_);
    *param_4 = 1;
    _objc_release(uVar3);
  }
  _objc_release(auVar5._0_8_);
  _objc_release(uVar2);
  return;
}


