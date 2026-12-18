/* Address: 00004d60 | containerNameForContainerIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CRPApplicationConfigurationListController::containerNameForContainerIdentifier_
             (ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined auVar6 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000552c0;
  uVar2 = _objc_retain(param_3);
  FUN_00038e20(puVar1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_000360e0(uVar3,auVar6._8_8_,uVar2,auVar6._0_8_,0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar3);
  IVar5 = _objc_autoreleaseReturnValue(uVar4);
  return IVar5;
}


