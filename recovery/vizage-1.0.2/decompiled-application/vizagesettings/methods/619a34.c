// Metadata identity: +[MTCNNFaceDetector fixNilCGimage:]
/* Address: 00619a34 | fixNilCGimage: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID MTCNNFaceDetector::fixNilCGimage_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ID IVar6;
  undefined8 extraout_x1;
  undefined auVar7 [16];
  
  _objc_retain(param_3);
  uVar1 = _objc_retainAutorelease();
  lVar2 = FUN_0061f920();
  if (lVar2 == 0) {
    FUN_0061f940(uVar1);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    uVar4 = auVar7._0_8_;
    FUN_0061fee0(PTR__OBJC_CLASS___CIContext_006b0140,auVar7._8_8_,0);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00620360(uVar4);
    auVar7 = FUN_0061ff80(uVar5,extraout_x1,uVar4);
    FUN_006206c0(PTR__OBJC_CLASS___UIImage_006b0040,auVar7._8_8_,auVar7._0_8_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _CFRelease(auVar7._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  else {
    uVar3 = _objc_retain(uVar1);
  }
  _objc_release(uVar1);
  IVar6 = _objc_autoreleaseReturnValue(uVar3);
  return IVar6;
}


