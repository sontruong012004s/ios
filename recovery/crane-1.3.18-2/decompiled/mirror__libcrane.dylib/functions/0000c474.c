/* Address: 0000c474 | displayNameForContainerInNotificationWithIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

ID CraneManager::displayNameForContainerInNotificationWithIdentifier_ofApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  cfstringStruct *pcVar7;
  ID IVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar9;
  undefined auVar10 [16];
  undefined auVar11 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 == 0) || (iVar1 = __sanityCheckString(uVar3,0), iVar1 == 0)) {
    pcVar7 = &cf___;
    goto LAB_0000c604;
  }
  FUN_0000f380(param_1,extraout_x1,&cf_notificationsSupportEnabled);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  uVar9 = auVar10._8_8_;
  lVar4 = auVar10._0_8_;
  if ((lVar4 == 0) || (iVar1 = FUN_0000e6c0(lVar4), uVar9 = extraout_x1_00, iVar1 != 0)) {
    FUN_0000f380(param_1,uVar9,&cf_showContainerInNotificationTitleEnabled);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    uVar9 = auVar10._8_8_;
    lVar5 = auVar10._0_8_;
    if ((lVar5 == 0) || (iVar1 = FUN_0000e6c0(lVar5), uVar9 = extraout_x1_01, iVar1 != 0)) {
      FUN_0000e660(param_1,uVar9,uVar3);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      FUN_0000f2a0(auVar10._0_8_,auVar10._8_8_,&cf_separateNotificationRegistrationsEnabled);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      uVar9 = auVar11._8_8_;
      lVar6 = auVar11._0_8_;
      if ((lVar6 == 0) || (iVar1 = FUN_0000e6c0(lVar6), uVar9 = extraout_x1_02, iVar1 != 0)) {
        FUN_0000eba0(param_1,uVar9,uVar2,uVar3,1);
        pcVar7 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
        _localize(&cf_DEFAULT);
        auVar11 = _objc_retainAutoreleasedReturnValue();
        iVar1 = FUN_0000f0a0(pcVar7,auVar11._8_8_,auVar11._0_8_);
        _objc_release(auVar11._0_8_);
        if (iVar1 != 0) {
          _objc_release(pcVar7);
          goto LAB_0000c5c4;
        }
      }
      else {
LAB_0000c5c4:
        pcVar7 = (cfstringStruct *)0x0;
      }
      _objc_release(lVar6);
      _objc_release(auVar10._0_8_);
    }
    else {
      pcVar7 = (cfstringStruct *)0x0;
    }
    _objc_release(lVar5);
  }
  else {
    pcVar7 = (cfstringStruct *)0x0;
  }
  _objc_release(lVar4);
LAB_0000c604:
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar8 = _objc_autoreleaseReturnValue(pcVar7);
  return IVar8;
}


