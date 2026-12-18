// Metadata identity: -[VZFace initWithFeatureVector:fullSizeImage:]
/* Address: 0061c79c | initWithFeatureVector:fullSizeImage: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x20 bytes */

ID VZFace::initWithFeatureVector_fullSizeImage_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  ID IStack_50;
  undefined *puStack_48;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  puStack_48 = PTR_PTR_006b01d8;
  IStack_50 = param_1;
  auVar5 = _objc_msgSendSuper2(&IStack_50,PTR_s_init_006af598);
  IVar3 = auVar5._0_8_;
  if (IVar3 != 0) {
    FUN_006213a0(IVar3,auVar5._8_8_,uVar1);
    FUN_00621400(IVar3,extraout_x1,uVar2);
    FUN_0061f9a0(PTR__OBJC_CLASS___NSUUID_006b0178);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0061f9c0();
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00621440(IVar3,auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
    _objc_release(uVar4);
  }
  _objc_release(uVar2);
  _objc_release(uVar1);
  return IVar3;
}


