/* Address: 000055e4 | newSpecifierForContainerWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CRPApplicationConfigurationListController::newSpecifierForContainerWithIdentifier_
             (ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  undefined auVar4 [16];
  
  auVar3 = _objc_retain(param_3);
  uVar1 = auVar3._0_8_;
  FUN_00035a40(param_1,auVar3._8_8_,uVar1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_000378c0(PTR__OBJC_CLASS___PSSpecifier_000552e0,auVar3._8_8_,auVar3._0_8_,param_1,0,0,0,2,0);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  IVar2 = auVar4._0_8_;
  FUN_00038a80(IVar2,auVar4._8_8_,PTR____kCFBooleanTrue_00048258,&cf_enabled);
  auVar4 = _NSClassFromString(&cf_CRPContainerConfigurationListController);
  FUN_00038580(IVar2,auVar4._8_8_,auVar4._0_8_);
  FUN_00035420(param_1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00038a80(IVar2,auVar4._8_8_,auVar4._0_8_,&cf_applicationIdentifier);
  _objc_release(auVar4._0_8_);
  FUN_00038440(param_1,extraout_x1,uVar1,IVar2);
  _objc_release(uVar1);
  _objc_release(auVar3._0_8_);
  return IVar2;
}


