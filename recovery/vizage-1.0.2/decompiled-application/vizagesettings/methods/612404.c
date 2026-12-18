// Metadata identity: -[VZManager loadModelsIfNeeded]
/* Address: 00612404 | loadModelsIfNeeded */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZManager::loadModelsIfNeeded(ID param_1,SEL param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  cfstringStruct *pcVar3;
  undefined auVar4 [16];
  
  uVar1 = FUN_00620640();
  if ((uVar1 & 1) != 0) {
    return;
  }
  FUN_006219c0(PTR_PTR_006b00f0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = FUN_006209a0();
  _objc_release(uVar2);
  if ((uVar1 & 1) == 0) {
    FUN_00620b20(PTR__OBJC_CLASS___NSBundle_006b00f8);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_0061fc80();
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00621b00(auVar4._0_8_,auVar4._8_8_,&cf__);
    pcVar3 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(auVar4._0_8_);
    _objc_release(uVar2);
    uVar2 = extraout_x1_00;
  }
  else {
    pcVar3 = &cf__var_jb_Library_PreferenceBundles_vizagesettings_bundle_models_;
    uVar2 = extraout_x1;
  }
  FUN_00620ac0(PTR_PTR_006b0100,uVar2,pcVar3);
  FUN_00620ac0(PTR_PTR_006b0108,extraout_x1_01,pcVar3);
  FUN_00621420(param_1,extraout_x1_02,1);
  _objc_release(pcVar3);
  return;
}


