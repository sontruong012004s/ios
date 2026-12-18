// Metadata identity: -[VZManager enrollFaceImage:fullSizeImage:]
/* Address: 0064d0a8 | enrollFaceImage:fullSizeImage: */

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
  puVar1 = PTR_PTR_007172c0;
  uVar3 = auVar8._0_8_;
  FUN_0065ca60(PTR__OBJC_CLASS___UIImage_00717168,auVar8._8_8_,param_3);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  FUN_0065c5a0(puVar1,auVar8._8_8_,auVar8._0_8_);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar8._0_8_);
  lVar5 = FUN_0065bf00(uVar4);
  if (lVar5 == 0) {
    bVar2 = 0;
  }
  else {
    FUN_0065c580(uVar3);
    FUN_0065d860((float)(_UNK_00695388 / in_d2),param_1,extraout_x1,uVar3);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    auVar8 = _objc_alloc(PTR_PTR_007172c8);
    FUN_0065ca60(PTR__OBJC_CLASS___UIImage_00717168,auVar8._8_8_,uVar6);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    uVar7 = FUN_0065cc00(auVar8._0_8_,auVar9._8_8_,uVar4,auVar9._0_8_);
    _objc_release(auVar9._0_8_);
    FUN_0065e120(PTR_PTR_007171e8);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    bVar2 = FUN_0065c460(auVar8._0_8_,auVar8._8_8_,uVar7);
    _objc_release(auVar8._0_8_);
    _objc_release(uVar7);
    _objc_release(uVar6);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  return bVar2;
}


