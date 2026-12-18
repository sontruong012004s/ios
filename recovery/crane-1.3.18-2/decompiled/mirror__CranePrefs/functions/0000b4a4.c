/* Address: 0000b4a4 | showIdentifierInfoAlert */

/* Function Stack Size: 0x10 bytes */

void CRPContainerConfigurationListController::showIdentifierInfoAlert(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar4 [16];
  
  puVar1 = PTR__OBJC_CLASS___UIAlertController_000552f0;
  _localize(&cf_DEVICE_IDENTIFIER_FOR_VENDOR);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _localize(&cf_DEVICE_IDENTIFIER_DESCRIPTION);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00035300(puVar1,auVar4._8_8_,uVar2,auVar4._0_8_,1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  _objc_release(uVar2);
  puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
  _localize(&cf_CLOSE);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00035120(puVar1,auVar4._8_8_,auVar4._0_8_,0,0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar4._0_8_);
  FUN_000351a0(uVar3,extraout_x1,uVar2);
  FUN_00037980(param_1,extraout_x1_00,uVar3,1,0);
  _objc_release(uVar2);
  _objc_release(uVar3);
  return;
}


