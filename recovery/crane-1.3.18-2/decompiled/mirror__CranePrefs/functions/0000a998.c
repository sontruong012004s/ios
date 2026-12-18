/* Address: 0000a998 | setContainerIdentifier: */

/* Function Stack Size: 0x18 bytes */

void CRPContainerConfigurationListController::setContainerIdentifier_
               (ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined auVar3 [16];
  
  uVar1 = _objc_retain(param_3);
  FUN_00039000(param_1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar3._0_8_;
  FUN_00038a80(uVar2,auVar3._8_8_,uVar1,&cf_containerIdentifier);
  FUN_00038760(uVar2,extraout_x1,uVar1);
  _objc_release(uVar1);
  FUN_00037d40(param_1,extraout_x1_00,*(undefined8 *)(param_1 + (long)_containerIdentifierSpecifier)
              );
  FUN_00039860(param_1,extraout_x1_01,1);
  FUN_000397a0(param_1,extraout_x1_02,1);
  FUN_00037da0(param_1);
  FUN_000396e0(param_1);
  FUN_00037dc0(param_1);
  _objc_release(uVar2);
  return;
}


