// Metadata identity: -[VZFace initWithFeatureVector:fullSizeImage:]
/* Address: 00657244 | initWithFeatureVector:fullSizeImage: */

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
  puStack_48 = PTR_PTR_00717370;
  IStack_50 = param_1;
  auVar5 = _objc_msgSendSuper2(&IStack_50,PTR_s_init_00716528);
  IVar3 = auVar5._0_8_;
  if (IVar3 != 0) {
    FUN_0065dc20(IVar3,auVar5._8_8_,uVar1);
    FUN_0065dca0(IVar3,extraout_x1,uVar2);
    FUN_0065b6c0(PTR__OBJC_CLASS___NSUUID_00717328);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0065b6e0();
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0065dd20(IVar3,auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
    _objc_release(uVar4);
  }
  _objc_release(uVar2);
  _objc_release(uVar1);
  return IVar3;
}


