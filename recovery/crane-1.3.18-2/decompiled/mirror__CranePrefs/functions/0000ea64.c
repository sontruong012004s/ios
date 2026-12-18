/* Address: 0000ea64 | setAssociatedGameCenterAccount:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPContainerConfigurationListController::setAssociatedGameCenterAccount_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined auVar4 [16];
  
  uVar1 = _objc_retain(param_3);
  auVar3 = _objc_retain(param_4);
  uVar2 = auVar3._0_8_;
  FUN_00037b40(param_1,auVar3._8_8_,uVar2);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  auVar4 = FUN_00036f40(auVar3._0_8_,auVar3._8_8_,uVar1);
  if ((auVar4 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_00038980(param_1,auVar4._8_8_,uVar1,uVar2);
    FUN_00037ce0(param_1);
  }
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


