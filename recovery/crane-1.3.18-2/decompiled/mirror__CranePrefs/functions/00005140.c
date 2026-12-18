/* Address: 00005140 | setContainerIdentifier:ofSpecifier: */

/* Function Stack Size: 0x20 bytes */

void CRPApplicationConfigurationListController::setContainerIdentifier_ofSpecifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  uVar1 = _objc_retain(param_4);
  auVar3 = _objc_retain(param_3);
  uVar2 = auVar3._0_8_;
  FUN_00038a80(uVar1,auVar3._8_8_,uVar2,&cf_containerIdentifier);
  FUN_00038760(uVar1,extraout_x1,uVar2);
  _objc_release(uVar1);
  _objc_release(uVar2);
  return;
}


