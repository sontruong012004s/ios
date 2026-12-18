// Metadata identity: -[VZManager extractFaceFromImage:]
/* Address: 0064cffc | extractFaceFromImage: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID VZManager::extractFaceFromImage_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined auVar5 [16];
  
  auVar5 = _objc_retain(param_3);
  puVar1 = PTR_PTR_007172b8;
  lVar2 = auVar5._0_8_;
  if (lVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_0065ca60(PTR__OBJC_CLASS___UIImage_00717168,auVar5._8_8_,lVar2);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0065c820(puVar1,auVar5._8_8_,auVar5._0_8_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar5._0_8_);
  }
  _objc_release(lVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


