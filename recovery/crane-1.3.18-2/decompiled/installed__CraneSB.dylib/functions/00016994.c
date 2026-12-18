/* Address: 00016994 | imageForApplicationWithIdentifier:scale: */

/* Function Stack Size: 0x20 bytes */

ID CraneActivatorManager::imageForApplicationWithIdentifier_scale_
             (ID param_1,SEL param_2,ID param_3,double param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined auVar5 [16];
  
  uVar1 = _objc_retain(param_3);
  _NSClassFromString(&cf_SBIconController);
  FUN_0001c940();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001be80();
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b760(auVar5._0_8_,auVar5._8_8_,uVar1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_release(auVar5._0_8_);
  FUN_0001b880(0x403d000000000000,0x403d000000000000,param_4,0x4014000000000000,uVar3);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar1);
  return IVar4;
}


