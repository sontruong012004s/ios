/* Address: 0000af88 | reloadSpecifiersForDeviceIdentifierGroup */

/* Function Stack Size: 0x10 bytes */

void CRPContainerConfigurationListController::reloadSpecifiersForDeviceIdentifierGroup
               (ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 local_38;
  
  iVar1 = FUN_00038ea0();
  if (iVar1 != 0) {
    local_38 = 0;
    FUN_000365a0(param_1,extraout_x1,&local_38,0,
                 *(undefined8 *)(param_1 + (long)_deviceIdentifierSpecifier));
    FUN_000390c0(param_1,extraout_x1_00,local_38);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    uVar3 = FUN_00037400();
    _objc_release(uVar2);
    FUN_000390a0(param_1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    uVar4 = FUN_00037400();
    _objc_release(uVar2);
    FUN_00037f00(uVar3,extraout_x1_01,0);
    FUN_00037f00(uVar4,extraout_x1_02,0);
    FUN_00037e20(param_1,extraout_x1_03,uVar3,0);
    FUN_00036ca0(param_1,extraout_x1_04,uVar4,local_38,0);
    FUN_00039740(param_1,extraout_x1_05,1);
    _objc_release(uVar4);
    _objc_release(uVar3);
  }
  return;
}


