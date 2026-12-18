/* Address: 0000fcd8 | accountNameForAccountWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CRPGameCenterAccountsController::accountNameForAccountWithIdentifier_
             (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  auVar5 = _objc_retain(param_3);
  uVar2 = auVar5._0_8_;
  iVar1 = FUN_00036f40(uVar2,auVar5._8_8_,&cf_DEFAULT);
  if (iVar1 == 0) {
    FUN_00035f80(param_1,extraout_x1,uVar2);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00037660(auVar5._0_8_,auVar5._8_8_,&cf_name);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar5._0_8_);
  }
  else {
    _localize(&cf_SYSTEM_DEFAULT);
    uVar3 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


