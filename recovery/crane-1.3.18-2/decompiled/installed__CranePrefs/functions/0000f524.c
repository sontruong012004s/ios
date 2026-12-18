/* Address: 0000f524 | loadGameCenterAccounts */

/* Function Stack Size: 0x10 bytes */

void CRPGameCenterAccountsController::loadGameCenterAccounts(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000364c0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_00037400();
  uVar4 = *(undefined8 *)(param_1 + (long)_gameCenterAccounts);
  *(undefined8 *)(param_1 + (long)_gameCenterAccounts) = uVar3;
  _objc_release(uVar4);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


