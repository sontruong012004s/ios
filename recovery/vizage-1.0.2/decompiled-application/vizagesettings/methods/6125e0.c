// Metadata identity: -[VZManager enrollFaceImage:fullSizeImage:]
/* Address: 006125e0 | enrollFaceImage:fullSizeImage: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x20 bytes */

bool VZManager::enrollFaceImage_fullSizeImage_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  double in_d2;
  undefined auVar8 [16];
  undefined auVar9 [16];
  
  auVar8 = _objc_retain(param_4);
  puVar1 = PTR_PTR_006b0108;
  uVar3 = auVar8._0_8_;
  FUN_006206e0(PTR__OBJC_CLASS___UIImage_006b0040,auVar8._8_8_,param_3);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_00620380(puVar1,auVar8._8_8_,auVar8._0_8_);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  lVar5 = FUN_0061ff40(uVar4);
  if (lVar5 == 0) {
    bVar2 = 0;
  }
  else {
    FUN_00620360(uVar3);
    FUN_00620f60((float)(_UNK_0064ec78 / in_d2),param_1,extraout_x1,uVar3);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    auVar8 = _objc_alloc(PTR_PTR_006b0110);
    FUN_006206e0(PTR__OBJC_CLASS___UIImage_006b0040,auVar8._8_8_,uVar6);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    uVar7 = FUN_006207a0(auVar8._0_8_,auVar9._8_8_,uVar4,auVar9._0_8_);
    _objc_release(auVar9._0_8_);
    FUN_006219c0(PTR_PTR_006b0060);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    bVar2 = FUN_00620300(auVar8._0_8_,auVar8._8_8_,uVar7);
    _objc_release(auVar8._0_8_);
    _objc_release(uVar7);
    _objc_release(uVar6);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  return bVar2;
}


