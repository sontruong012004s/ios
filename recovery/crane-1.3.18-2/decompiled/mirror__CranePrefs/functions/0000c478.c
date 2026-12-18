/* Address: 0000c478 | updateChoicyIntegrationGroupAvailability */

/* Function Stack Size: 0x10 bytes */

void CRPContainerConfigurationListController::updateChoicyIntegrationGroupAvailability
               (ID param_1,SEL param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar4;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 uVar5;
  long lVar6;
  undefined auVar7 [16];
  undefined8 local_38;
  
  iVar1 = FUN_000396c0();
  if (iVar1 != 0) {
    lVar6 = (long)_choicyIntegrationGroupSpecifier;
    uVar2 = FUN_00035ae0(param_1,extraout_x1,*(undefined8 *)(param_1 + lVar6));
    auVar7 = FUN_00036ec0(param_1);
    FUN_000365a0(param_1,auVar7._8_8_,&local_38,0,
                 *(undefined8 *)(param_1 + (long)_deviceIdentifierSpecifier));
    if (((auVar7 & (undefined  [16])0x1) == (undefined  [16])0x0) && ((uVar2 & 1) == 0)) {
      auVar7 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
      uVar5 = auVar7._0_8_;
      FUN_00035200(uVar5,auVar7._8_8_,*(undefined8 *)(param_1 + lVar6));
      lVar6 = (long)_choicyConfigurationOverwriteToggleSpecifier;
      FUN_00035200(uVar5,extraout_x1_00,*(undefined8 *)(param_1 + lVar6));
      FUN_00037b60(param_1,extraout_x1_01,*(undefined8 *)(param_1 + lVar6));
      uVar3 = _objc_retainAutoreleasedReturnValue();
      iVar1 = FUN_000355e0();
      uVar4 = extraout_x1_02;
      if (iVar1 != 0) {
        FUN_00035200(uVar5,extraout_x1_02,
                     *(undefined8 *)(param_1 + (long)_choicyConfigurationOverwriteSpecifier));
        uVar4 = extraout_x1_03;
      }
      FUN_00036ca0(param_1,uVar4,uVar5,local_38,0);
      _objc_release(uVar3);
    }
    else {
      if ((auVar7._0_4_ & uVar2) != 1) {
        return;
      }
      auVar7 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
      uVar5 = auVar7._0_8_;
      FUN_00035200(uVar5,auVar7._8_8_,*(undefined8 *)(param_1 + lVar6));
      FUN_00035200(uVar5,extraout_x1_04,
                   *(undefined8 *)(param_1 + (long)_choicyConfigurationOverwriteToggleSpecifier));
      lVar6 = (long)_choicyConfigurationOverwriteSpecifier;
      iVar1 = FUN_00035ae0(param_1,extraout_x1_05,*(undefined8 *)(param_1 + lVar6));
      uVar4 = extraout_x1_06;
      if (iVar1 != 0) {
        FUN_00035200(uVar5,extraout_x1_06,*(undefined8 *)(param_1 + lVar6));
        uVar4 = extraout_x1_07;
      }
      FUN_00037e20(param_1,uVar4,uVar5,0);
    }
    _objc_release(uVar5);
  }
  return;
}


