// Metadata identity: -[VZManager boostExposurePreviewIfRequired:]
/* Address: 0064ef68 | boostExposurePreviewIfRequired: */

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
  
  FUN_0065bfa0();
  auVar12 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_0065cd80(auVar12._0_8_,auVar12._8_8_,3);
  _objc_release(auVar12._0_8_);
  if (((uVar2 & 1) != 0) && (3 < *(int *)(param_1 + 0x10))) {
    auVar12 = _CMCopyDictionaryOfAttachments(0,param_3,1);
    FUN_0065c300(PTR__OBJC_CLASS___NSMutableDictionary_00717228,auVar12._8_8_,auVar12._0_8_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _CFRelease(auVar12._0_8_);
    FUN_0065d3e0(uVar3,extraout_x1,*(undefined8 *)PTR__kCGImagePropertyExifDictionary_006dca48);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    FUN_0065d3e0(auVar12._0_8_,auVar12._8_8_,
                 *(undefined8 *)PTR__kCGImagePropertyExifBrightnessValue_006dca40);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    fVar8 = (float)FUN_0065c720();
    _objc_release(uVar4);
    if (fVar8 <= -2.0) {
      FUN_0065bfa0(param_1);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      fVar8 = (float)FUN_0065c560();
      _objc_release(uVar4);
      if ((fVar8 <= _UNK_006953b8) || (_UNK_006953bc <= fVar8)) {
        fVar9 = (float)_exp2f(fVar8);
        FUN_0065bfa0(param_1);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        fVar10 = (float)FUN_0065b640();
        _objc_release(uVar4);
        FUN_0065bfa0(param_1);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        FUN_0065b7e0();
        uVar5 = _objc_retainAutoreleasedReturnValue();
        fVar11 = (float)FUN_0065d1a0();
        fVar10 = (1.0 / fVar9) * fVar10;
        if (fVar11 < fVar10) {
          FUN_0065bfa0(param_1);
          uVar6 = _objc_retainAutoreleasedReturnValue();
          FUN_0065b7e0();
          uVar7 = _objc_retainAutoreleasedReturnValue();
          fVar10 = (float)FUN_0065d1a0();
          _objc_release(uVar7);
          _objc_release(uVar6);
        }
        _objc_release(uVar5);
        _objc_release(uVar4);
        FUN_0065bfa0(param_1);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        FUN_0065b7e0();
        uVar5 = _objc_retainAutoreleasedReturnValue();
        fVar9 = (float)FUN_0065d1e0();
        if (fVar10 < fVar9) {
          FUN_0065bfa0(param_1);
          uVar6 = _objc_retainAutoreleasedReturnValue();
          FUN_0065b7e0();
          uVar7 = _objc_retainAutoreleasedReturnValue();
          fVar10 = (float)FUN_0065d1e0();
          _objc_release(uVar7);
          _objc_release(uVar6);
        }
        _objc_release(uVar5);
        _objc_release(uVar4);
        FUN_0065bfa0(param_1);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        iVar1 = FUN_0065d080(auVar13._0_8_,auVar13._8_8_,0);
        _objc_release(auVar13._0_8_);
        if (iVar1 != 0) {
          _CMTimeMakeWithSeconds(_UNK_006953b0,1000000000);
          FUN_0065bfa0(param_1);
          auVar13 = _objc_retainAutoreleasedReturnValue();
          uStack_98 = uStack_80;
          uStack_a0 = uStack_88;
          uStack_90 = uStack_78;
          FUN_0065dc00(fVar10,auVar13._0_8_,auVar13._8_8_,&uStack_a0,
                       &PTR___NSConcreteGlobalBlock_006fe588);
          _objc_release(auVar13._0_8_);
          FUN_0065bfa0(param_1);
          auVar13 = _objc_retainAutoreleasedReturnValue();
          uStack_b8 = uStack_80;
          uStack_c0 = uStack_88;
          uStack_b0 = uStack_78;
          FUN_0065d9e0(auVar13._0_8_,auVar13._8_8_,&uStack_c0);
          _objc_release(auVar13._0_8_);
          FUN_0065bfa0(param_1);
          auVar13 = _objc_retainAutoreleasedReturnValue();
          uStack_d8 = uStack_80;
          uStack_e0 = uStack_88;
          uStack_d0 = uStack_78;
          FUN_0065d9c0(auVar13._0_8_,auVar13._8_8_,&uStack_e0);
          _objc_release(auVar13._0_8_);
          FUN_0065bfa0(param_1);
          uVar4 = _objc_retainAutoreleasedReturnValue();
          FUN_0065e4e0();
          _objc_release(uVar4);
        }
        if (((4 < *(int *)(param_1 + 0x10)) && (fVar8 < -0.5)) &&
           (iVar1 = FUN_0065e560(param_1), iVar1 != 0)) {
          FUN_0065b7c0(param_1);
        }
      }
    }
    _objc_release(auVar12._0_8_);
    _objc_release(uVar3);
  }
  return;
}


