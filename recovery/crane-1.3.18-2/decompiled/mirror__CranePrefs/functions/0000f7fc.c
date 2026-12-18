/* Address: 0000f7fc | removeAccountWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

void CRPGameCenterAccountsController::removeAccountWithIdentifier_
               (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  ID IStack_48;
  
  lVar2 = _objc_retain(param_3);
  if (lVar2 != 0) {
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_000364a0();
    auVar4 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_00036f40(auVar4._0_8_,auVar4._8_8_,lVar2);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
    if (iVar1 != 0) {
      FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
      auVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_00036520(auVar4._0_8_,auVar4._8_8_,&cf_DEFAULT);
      _objc_release(auVar4._0_8_);
    }
    uVar3 = *(undefined8 *)(param_1 + (long)_gameCenterAccounts);
    local_70 = PTR___NSConcreteStackBlock_00048328;
    local_68 = DAT_0003ddc0;
    local_60 = FUN_0000f940;
    puStack_58 = &DAT_00048670;
    auVar4 = _objc_retain(lVar2);
    local_50 = auVar4._0_8_;
    IStack_48 = param_1;
    FUN_00036260(uVar3,auVar4._8_8_,2,&local_70);
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00035040(auVar5._0_8_,auVar5._8_8_,auVar4._0_8_);
    _objc_release(auVar5._0_8_);
    FUN_000381e0(param_1);
    _objc_release(local_50);
  }
  _objc_release(lVar2);
  return;
}


