// Metadata identity: -[VZPasscodeManager getPasscode]
/* Address: 0061d070 | getPasscode */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZPasscodeManager::getPasscode(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  FUN_006219c0(PTR_PTR_006b00f0);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00620d80(auVar5._0_8_,auVar5._8_8_,&cf_pcodeData);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  if (lVar1 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00620060(param_1,extraout_x1,lVar1,&cf_qrEjJtr83fZsxBDV,&cf_YNC4XW8TZqhqvttW);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    auVar5 = _objc_alloc(PTR__OBJC_CLASS___NSString_006affd0);
    uVar3 = FUN_00620760(auVar5._0_8_,auVar5._8_8_,uVar2,4);
    _objc_release(uVar2);
  }
  _objc_release(lVar1);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


