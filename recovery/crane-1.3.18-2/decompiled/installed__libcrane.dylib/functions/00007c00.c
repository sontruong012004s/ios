/* Address: 00007c00 | setActiveContainerIdentifier:forApplicationWithIdentifier:reloadApplication: */

/* Function Stack Size: 0x24 bytes */

void CraneManager::setActiveContainerIdentifier_forApplicationWithIdentifier_reloadApplication_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 uVar7;
  undefined8 extraout_x1_08;
  undefined auVar8 [16];
  undefined auVar9 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) {
    FUN_0000e780(param_1,extraout_x1,uVar3);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0000e7c0(auVar8._0_8_,auVar8._8_8_,uVar2);
    if (iVar1 != 0) {
      FUN_0000e5e0(param_1,extraout_x1_00,uVar3);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      _normalizedContainerID();
      uVar5 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar4);
      auVar9 = FUN_0000f0a0(uVar5,extraout_x1_01,uVar2);
      uVar4 = auVar9._8_8_;
      if (((auVar9 & (undefined  [16])0x1) == (undefined  [16])0x0) && (param_5 != 0)) {
        FUN_0000f400(param_1,uVar4,uVar3);
        uVar4 = extraout_x1_02;
      }
      FUN_0000e660(param_1,uVar4,uVar3);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      uVar6 = FUN_0000f260();
      _objc_release(uVar4);
      FUN_0000f6a0(uVar6,extraout_x1_03,uVar2,&cf_activeContainer);
      FUN_0000f640(param_1,extraout_x1_04,uVar6,uVar3);
      _usleep(50000);
      if ((auVar9 & (undefined  [16])0x1) == (undefined  [16])0x0) {
        FUN_0000e5a0(param_1);
        FUN_0000e660(param_1,extraout_x1_05,uVar3);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_0000f2a0(auVar9._0_8_,auVar9._8_8_,&cf_separateSystemAccountsEnabled);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        iVar1 = FUN_0000e6c0();
        if (iVar1 != 0) {
          uVar7 = extraout_x1_06;
          if (DAT_00010c60 <= *(double *)PTR__kCFCoreFoundationVersionNumber_00014158) {
            FUN_0000f3c0(param_1);
            uVar7 = extraout_x1_07;
          }
          iVar1 = FUN_0000f0a0(uVar3,uVar7,&cf_com_apple_AppStore);
          if (iVar1 == 0) {
            iVar1 = FUN_0000f0a0(uVar3,extraout_x1_08,&cf_com_apple_Music);
            if (iVar1 != 0) {
              FUN_0000f4a0(param_1);
            }
          }
          else {
            FUN_0000f440(param_1);
          }
        }
        _objc_release(uVar4);
        _objc_release(auVar9._0_8_);
      }
      _objc_release(uVar6);
      _objc_release(uVar5);
    }
    _objc_release(auVar8._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


