// Metadata identity: -[VZManager boostExposurePreviewIfRequired:]
/* Address: 006144c0 | boostExposurePreviewIfRequired: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

void VZManager::boostExposurePreviewIfRequired_
               (ID param_1,SEL param_2,opaqueCMSampleBuffer *param_3)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined auVar12 [16];
  undefined auVar13 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  FUN_0061ffa0();
  auVar12 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_006208e0(auVar12._0_8_,auVar12._8_8_,3);
  _objc_release(auVar12._0_8_);
  if (((uVar2 & 1) != 0) && (3 < *(int *)(param_1 + 0x10))) {
    auVar12 = _CMCopyDictionaryOfAttachments(0,param_3,1);
    FUN_006201e0(PTR__OBJC_CLASS___NSMutableDictionary_006b0150,auVar12._8_8_,auVar12._0_8_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _CFRelease(auVar12._0_8_);
    FUN_00620ca0(uVar3,extraout_x1,*(undefined8 *)PTR__kCGImagePropertyExifDictionary_00688850);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    FUN_00620ca0(auVar12._0_8_,auVar12._8_8_,
                 *(undefined8 *)PTR__kCGImagePropertyExifBrightnessValue_00688848);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    fVar8 = (float)FUN_00620520();
    _objc_release(uVar4);
    if (fVar8 <= -2.0) {
      FUN_0061ffa0(param_1);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      fVar8 = (float)FUN_00620340();
      _objc_release(uVar4);
      if ((fVar8 <= _UNK_0064eca8) || (_UNK_0064ecac <= fVar8)) {
        fVar9 = (float)_exp2f(fVar8);
        FUN_0061ffa0(param_1);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        fVar10 = (float)FUN_0061f960();
        _objc_release(uVar4);
        FUN_0061ffa0(param_1);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        FUN_0061fa20();
        uVar5 = _objc_retainAutoreleasedReturnValue();
        fVar11 = (float)FUN_00620b60();
        fVar10 = (1.0 / fVar9) * fVar10;
        if (fVar11 < fVar10) {
          FUN_0061ffa0(param_1);
          uVar6 = _objc_retainAutoreleasedReturnValue();
          FUN_0061fa20();
          uVar7 = _objc_retainAutoreleasedReturnValue();
          fVar10 = (float)FUN_00620b60();
          _objc_release(uVar7);
          _objc_release(uVar6);
        }
        _objc_release(uVar5);
        _objc_release(uVar4);
        FUN_0061ffa0(param_1);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        FUN_0061fa20();
        uVar5 = _objc_retainAutoreleasedReturnValue();
        fVar9 = (float)FUN_00620b80();
        if (fVar10 < fVar9) {
          FUN_0061ffa0(param_1);
          uVar6 = _objc_retainAutoreleasedReturnValue();
          FUN_0061fa20();
          uVar7 = _objc_retainAutoreleasedReturnValue();
          fVar10 = (float)FUN_00620b80();
          _objc_release(uVar7);
          _objc_release(uVar6);
        }
        _objc_release(uVar5);
        _objc_release(uVar4);
        FUN_0061ffa0(param_1);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        iVar1 = FUN_00620b00(auVar13._0_8_,auVar13._8_8_,0);
        _objc_release(auVar13._0_8_);
        if (iVar1 != 0) {
          _CMTimeMakeWithSeconds(_UNK_0064eca0,1000000000);
          FUN_0061ffa0(param_1);
          auVar13 = _objc_retainAutoreleasedReturnValue();
          uStack_98 = uStack_80;
          uStack_a0 = uStack_88;
          uStack_90 = uStack_78;
          FUN_00621340(fVar10,auVar13._0_8_,auVar13._8_8_,&uStack_a0,
                       &PTR___NSConcreteGlobalBlock_006a98d0);
          _objc_release(auVar13._0_8_);
          FUN_0061ffa0(param_1);
          auVar13 = _objc_retainAutoreleasedReturnValue();
          uStack_b8 = uStack_80;
          uStack_c0 = uStack_88;
          uStack_b0 = uStack_78;
          FUN_006210a0(auVar13._0_8_,auVar13._8_8_,&uStack_c0);
          _objc_release(auVar13._0_8_);
          FUN_0061ffa0(param_1);
          auVar13 = _objc_retainAutoreleasedReturnValue();
          uStack_d8 = uStack_80;
          uStack_e0 = uStack_88;
          uStack_d0 = uStack_78;
          FUN_00621080(auVar13._0_8_,auVar13._8_8_,&uStack_e0);
          _objc_release(auVar13._0_8_);
          FUN_0061ffa0(param_1);
          uVar4 = _objc_retainAutoreleasedReturnValue();
          FUN_00621c40();
          _objc_release(uVar4);
        }
        if (((4 < *(int *)(param_1 + 0x10)) && (fVar8 < -0.5)) &&
           (iVar1 = FUN_00621c80(param_1), iVar1 != 0)) {
          FUN_0061fa00(param_1);
        }
      }
    }
    _objc_release(auVar12._0_8_);
    _objc_release(uVar3);
  }
  return;
}


