// Metadata identity: -[VZPasscodeManager setPasscode:]
/* Address: 0061d1cc | setPasscode: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZPasscodeManager::setPasscode_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  undefined auVar2 [16];
  
  if (param_3 == 0) {
    FUN_006219c0(PTR_PTR_006b00f0);
    auVar2 = _objc_retainAutoreleasedReturnValue();
    lVar1 = auVar2._0_8_;
    FUN_00620f20(lVar1,auVar2._8_8_,&cf_pcodeData);
  }
  else {
    FUN_00620000(param_3,param_2,4);
    auVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_006202e0(param_1,auVar2._8_8_,auVar2._0_8_,&cf_qrEjJtr83fZsxBDV,&cf_YNC4XW8TZqhqvttW);
    lVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar2._0_8_);
    if (lVar1 != 0) {
      FUN_006219c0(PTR_PTR_006b00f0);
      auVar2 = _objc_retainAutoreleasedReturnValue();
      FUN_00621660(auVar2._0_8_,auVar2._8_8_,lVar1,&cf_pcodeData);
      _objc_release(auVar2._0_8_);
    }
  }
  _objc_release(lVar1);
  return;
}


