/* Address: 00006ccc | setGameCenterSupportValue:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPApplicationConfigurationListController::setGameCenterSupportValue_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  auVar4 = _objc_retain(param_3);
  uVar1 = auVar4._0_8_;
  FUN_00038980(param_1,auVar4._8_8_,uVar1,param_4);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00036500(auVar4._0_8_,auVar4._8_8_,0);
  _objc_release(auVar4._0_8_);
  uVar2 = FUN_000355e0(uVar1);
  if ((uVar2 & 1) == 0) {
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_00035420(param_1);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00037c40(uVar3,auVar4._8_8_,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
    _objc_release(uVar3);
  }
  _objc_release(uVar1);
  return;
}


