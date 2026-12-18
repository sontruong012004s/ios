// Metadata identity: -[VZManager loadModelsIfNeeded]
/* Address: 0064cecc | loadModelsIfNeeded */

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
  
  uVar1 = FUN_0065c980();
  if ((uVar1 & 1) != 0) {
    return;
  }
  FUN_0065e120(PTR_PTR_007171f0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = FUN_0065cec0();
  _objc_release(uVar2);
  if ((uVar1 & 1) == 0) {
    FUN_0065d100(PTR__OBJC_CLASS___NSBundle_007171a0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_0065bc20();
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0065e2a0(auVar4._0_8_,auVar4._8_8_,&cf__);
    pcVar3 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(auVar4._0_8_);
    _objc_release(uVar2);
    uVar2 = extraout_x1_00;
  }
  else {
    pcVar3 = &cf__var_jb_Library_PreferenceBundles_vizagesettings_bundle_models_;
    uVar2 = extraout_x1;
  }
  FUN_0065d020(PTR_PTR_007172b8,uVar2,pcVar3);
  FUN_0065d020(PTR_PTR_007172c0,extraout_x1_01,pcVar3);
  FUN_0065dd00(param_1,extraout_x1_02,1);
  _objc_release(pcVar3);
  return;
}


