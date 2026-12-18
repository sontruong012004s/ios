/* Address: 00009eac | specifierForIdentifier:path: */

/* Function Stack Size: 0x20 bytes */

ID CRPBrowseContainerListController::specifierForIdentifier_path_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar5 [16];
  
  puVar1 = PTR__OBJC_CLASS___PSSpecifier_000552e0;
  uVar2 = _objc_retain(param_4);
  _localize(param_3);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_000378c0(puVar1,auVar5._8_8_,auVar5._0_8_,param_1,0,0,0,0xd,0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  FUN_00038a80(uVar3,extraout_x1,PTR____kCFBooleanTrue_00048258,&cf_enabled);
  FUN_00038a80(uVar3,extraout_x1_00,uVar2,&cf_pathToOpen);
  _objc_release(uVar2);
  FUN_00038380(uVar3,extraout_x1_01,PTR_s_openPathForSpecifier__00055120);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


