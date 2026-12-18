/* Address: 000085ec | _handleDaemonReloadingForContainerIdentifier:ofApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::_handleDaemonReloadingForContainerIdentifier_ofApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar5 [16];
  undefined auVar6 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if (((iVar1 != 0) && (iVar1 = __sanityCheckString(uVar3,0), iVar1 != 0)) &&
     (iVar1 = FUN_0000f0a0(uVar3,extraout_x1,&cf_com_apple_AppStore), iVar1 != 0)) {
    FUN_0000e5e0(param_1,extraout_x1_00,uVar3);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0000e660(param_1,auVar5._8_8_,uVar3);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f2a0(auVar6._0_8_,auVar6._8_8_,&cf_separateSystemAccountsEnabled);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0000e6c0();
    if ((iVar1 != 0) && (iVar1 = FUN_0000f0a0(uVar2,extraout_x1_01,auVar5._0_8_), iVar1 != 0)) {
      FUN_0000f440(param_1);
    }
    _objc_release(uVar4);
    _objc_release(auVar6._0_8_);
    _objc_release(auVar5._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


