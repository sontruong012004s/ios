/* Address: 0000fd78 | newSpecifierForAccountIdentifier:accountName: */

/* Function Stack Size: 0x20 bytes */

ID CRPGameCenterAccountsController::newSpecifierForAccountIdentifier_accountName_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  ID IVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar3 [16];
  undefined auVar4 [16];
  
  puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
  auVar3 = _objc_retain(param_3);
  FUN_000378c0(puVar1,auVar3._8_8_,param_4,param_1,0,0,0,0xd,0);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  IVar2 = auVar4._0_8_;
  FUN_00038a80(IVar2,auVar4._8_8_,&PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c838,&cf_enabled);
  auVar4 = _NSClassFromString(&cf_CRPNonBlueButtonTableCell);
  FUN_00038a80(IVar2,auVar4._8_8_,auVar4._0_8_,&cf_cellClass);
  FUN_00038760(IVar2,extraout_x1,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  FUN_00038380(IVar2,extraout_x1_00,PTR_s_accountPressed__000551a8);
  return IVar2;
}


