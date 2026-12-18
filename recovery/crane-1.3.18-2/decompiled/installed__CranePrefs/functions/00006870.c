/* Address: 00006870 | setActiveContainer:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPApplicationConfigurationListController::setActiveContainer_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  puVar1 = PTR__OBJC_CLASS___CraneManager_000552c0;
  uVar2 = _objc_retain(param_3);
  FUN_00038e20(puVar1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_000382e0(uVar3,auVar4._8_8_,uVar2,auVar4._0_8_);
  _objc_release(uVar2);
  _objc_release(auVar4._0_8_);
  _objc_release(uVar3);
  return;
}


