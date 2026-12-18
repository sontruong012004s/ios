/* Address: 00012d50 | newSpecifierForPreset: */

/* Function Stack Size: 0x18 bytes */

ID CRPMultiBackupPresetListController::newSpecifierForPreset_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar4 [16];
  undefined auVar5 [16];
  
  auVar4 = _objc_retain(param_3);
  uVar1 = auVar4._0_8_;
  FUN_00037660(uVar1,auVar4._8_8_,&cf_name);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00037660(uVar1,auVar4._8_8_,&cf_identifier);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  FUN_000378c0(PTR__OBJC_CLASS___PSSpecifier_000552e0,extraout_x1,auVar4._0_8_,param_1,0,0,0,7,0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  IVar3 = auVar5._0_8_;
  FUN_00038760(IVar3,auVar5._8_8_,uVar2);
  FUN_00038a80(IVar3,extraout_x1_00,&PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c850,&cf_enabled)
  ;
  FUN_00038a80(IVar3,extraout_x1_01,&PTR__OBJC_CLASS___NSConstantIntegerNumber_0004c850,
               &cf_isExistingPreset);
  _objc_release(uVar2);
  _objc_release(auVar4._0_8_);
  return IVar3;
}


