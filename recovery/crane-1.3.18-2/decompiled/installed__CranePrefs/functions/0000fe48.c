/* Address: 0000fe48 | specifiers */

/* Function Stack Size: 0x10 bytes */

ID CRPGameCenterAccountsController::specifiers(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  SEL extraout_x1_04;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined auVar7 [16];
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  
  lVar5 = (long)*(int *)PTR__OBJC_IVAR___PSListController__specifiers_000482b0;
  if (*(long *)(param_1 + lVar5) == 0) {
    FUN_00037180(param_1);
    lVar6 = (long)_gameCenterAccounts;
    if (*(long *)(param_1 + lVar6) == 0) {
      uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
      uVar4 = *(undefined8 *)(param_1 + lVar6);
      *(undefined8 *)(param_1 + lVar6) = uVar2;
      _objc_release(uVar4);
    }
    uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
    uVar4 = *(undefined8 *)(param_1 + lVar5);
    *(undefined8 *)(param_1 + lVar5) = uVar2;
    _objc_release(uVar4);
    FUN_000361a0(PTR__OBJC_CLASS___PSSpecifier_000552e0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_GAME_CENTER_MANAGER_FOOTER);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00038a80(uVar2,auVar7._8_8_,auVar7._0_8_,&cf_footerText);
    _objc_release(auVar7._0_8_);
    FUN_00035200(*(undefined8 *)(param_1 + lVar5),extraout_x1,uVar2);
    puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
    _localize(&cf_SYSTEM_DEFAULT);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_000378c0(puVar1,auVar7._8_8_,auVar7._0_8_,param_1,0,0,0,7,0);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    FUN_00038a80(uVar4,extraout_x1_00,&PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c838,
                 &cf_enabled);
    FUN_00038760(uVar4,extraout_x1_01,&cf_DEFAULT);
    FUN_00035200(*(undefined8 *)(param_1 + lVar5),extraout_x1_02,uVar4);
    local_68 = PTR___NSConcreteStackBlock_00048328;
    local_60 = DAT_0003ddc0;
    local_58 = FUN_00010054;
    puStack_50 = &DAT_00048af0;
    local_48 = param_1;
    FUN_00036240(*(undefined8 *)(param_1 + lVar6),extraout_x1_03,&local_68);
    _objc_release(uVar4);
    _objc_release(uVar2);
    param_2 = extraout_x1_04;
  }
  FUN_00037460(param_1,param_2);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _localize(&cf_GAME_CENTER_ACCOUNTS);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00038ce0(uVar2,auVar7._8_8_,auVar7._0_8_);
  _objc_release(auVar7._0_8_);
  _objc_release(uVar2);
  IVar3 = _objc_retainAutoreleaseReturnValue(*(undefined8 *)(param_1 + lVar5));
  return IVar3;
}


