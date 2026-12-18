/* Address: 0000c0d0 | setChoicyOverwriteEnabled:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPContainerConfigurationListController::setChoicyOverwriteEnabled_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined auVar3 [16];
  
  auVar3 = _objc_retain(param_3);
  uVar2 = auVar3._0_8_;
  FUN_00038980(param_1,auVar3._8_8_,uVar2,param_4);
  iVar1 = FUN_000355e0(uVar2);
  _objc_release(uVar2);
  if (iVar1 != 0) {
    FUN_00036d00(param_1,extraout_x1,
                 *(undefined8 *)(param_1 + (long)_choicyConfigurationOverwriteSpecifier),
                 *(undefined8 *)(param_1 + (long)_choicyConfigurationOverwriteToggleSpecifier),1);
    return;
  }
  FUN_00037fc0(param_1,extraout_x1,
               *(undefined8 *)(param_1 + (long)_choicyConfigurationOverwriteSpecifier),1);
  return;
}


