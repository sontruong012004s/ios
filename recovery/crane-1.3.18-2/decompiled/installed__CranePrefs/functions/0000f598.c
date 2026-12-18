/* Address: 0000f598 | saveGameCenterAccounts */

/* Function Stack Size: 0x10 bytes */

void CRPGameCenterAccountsController::saveGameCenterAccounts(ID param_1,SEL param_2)

{
  undefined auVar1 [16];
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00036540(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + (long)_gameCenterAccounts));
  _objc_release(auVar1._0_8_);
  FUN_00037d20(param_1);
  return;
}


