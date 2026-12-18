/* Address: 0000f048 | specifiers */

/* Function Stack Size: 0x10 bytes */

ID CRPCreditsController::specifiers(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 extraout_x1;
  SEL extraout_x1_00;
  undefined8 uVar3;
  long lVar4;
  undefined auVar5 [16];
  
  lVar4 = (long)*(int *)PTR__OBJC_IVAR___PSListController__specifiers_000482b0;
  if (*(long *)(param_1 + lVar4) == 0) {
    FUN_000371e0(param_1,param_2,&cf_Credits,param_1);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    uVar3 = *(undefined8 *)(param_1 + lVar4);
    *(undefined8 *)(param_1 + lVar4) = uVar1;
    _objc_release(uVar3);
    FUN_00037220(param_1,extraout_x1,*(undefined8 *)(param_1 + lVar4));
    param_2 = extraout_x1_00;
  }
  FUN_00037460(param_1,param_2);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _localize(&cf_CREDITS_AND_LICENSES);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00038ce0(uVar1,auVar5._8_8_,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar1);
  IVar2 = _objc_retainAutoreleaseReturnValue(*(undefined8 *)(param_1 + lVar4));
  return IVar2;
}


