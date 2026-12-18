/* Address: 0000b138 | setDeviceIdentifier: */

/* Function Stack Size: 0x18 bytes */

void CRPContainerConfigurationListController::setDeviceIdentifier_
               (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  uVar2 = _objc_retain(param_3);
  FUN_00035420(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_000359c0(param_1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00037f60(auVar5._0_8_,auVar5._8_8_,param_1);
  _objc_release(auVar5._0_8_);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_000385c0(auVar5._0_8_,auVar5._8_8_,uVar2,uVar4,uVar3);
  _objc_release(uVar2);
  _objc_release(auVar5._0_8_);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00035240(auVar5._0_8_,auVar5._8_8_,param_1);
  _objc_release(auVar5._0_8_);
  if (iVar1 != 0) {
    FUN_00037160(param_1);
    FUN_00037c20(param_1);
    FUN_00039740(param_1,extraout_x1,1);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


