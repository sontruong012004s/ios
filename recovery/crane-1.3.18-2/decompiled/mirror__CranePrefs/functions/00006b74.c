/* Address: 00006b74 | setSeparateSystemAccountsValue:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPApplicationConfigurationListController::setSeparateSystemAccountsValue_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  auVar7 = _objc_retain(param_4);
  uVar3 = auVar7._0_8_;
  FUN_00038980(param_1,auVar7._8_8_,uVar2,uVar3);
  iVar1 = FUN_000355e0(uVar2);
  if (iVar1 == 0) {
    FUN_00037fc0(param_1,extraout_x1,
                 *(undefined8 *)(param_1 + (long)_gameCenterSupportEnabledSpecifier),1);
  }
  else {
    FUN_00036d00(param_1,extraout_x1,
                 *(undefined8 *)(param_1 + (long)_gameCenterSupportEnabledSpecifier),uVar3,1);
  }
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00035140(uVar4,auVar7._8_8_,auVar7._0_8_);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar7._0_8_);
  _objc_release(uVar4);
  uVar6 = FUN_00036f40(uVar5,extraout_x1_00,&cf_DEFAULT);
  if ((uVar6 & 1) == 0) {
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00035420(param_1);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00037c40(uVar4,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    _objc_release(uVar4);
  }
  _objc_release(uVar5);
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


