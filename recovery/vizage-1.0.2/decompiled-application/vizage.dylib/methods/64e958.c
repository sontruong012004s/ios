// Metadata identity: -[VZManager switchCamera]
/* Address: 0064e958 | switchCamera */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZManager::switchCamera(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 uVar8;
  undefined auVar9 [16];
  undefined auStack_88 [24];
  undefined auStack_70 [24];
  undefined8 uStack_58;
  
  FUN_0065d960();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0065cca0();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0065c6c0();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(uVar2);
  FUN_0065c240(uVar4);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  lVar5 = FUN_0065d520();
  _objc_release(uVar2);
  if (lVar5 == 2) {
    uVar2 = *(undefined8 *)PTR__AVMediaTypeVideo_006dc078;
    FUN_0065c1e0(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,extraout_x1,
                 *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInDualCamera_006dc000,uVar2,1);
    auVar9 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    uVar2 = *(undefined8 *)PTR__AVMediaTypeVideo_006dc078;
    FUN_0065c1e0(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,extraout_x1,
                 *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInWideAngleCamera_006dc008,uVar2,2);
    auVar9 = _objc_retainAutoreleasedReturnValue();
  }
  if (auVar9._0_8_ == 0) {
    uVar3 = 1;
    if (lVar5 != 2) {
      uVar3 = 2;
    }
    FUN_0065c1e0(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,auVar9._8_8_,
                 *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInWideAngleCamera_006dc008,uVar2,uVar3)
    ;
    auVar9 = _objc_retainAutoreleasedReturnValue();
  }
  uVar8 = auVar9._0_8_;
  uStack_58 = 0;
  FUN_0065c260(PTR__OBJC_CLASS___AVCaptureDeviceInput_007170c0,auVar9._8_8_,uVar8,&uStack_58);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar6 = _objc_retain(uStack_58);
  FUN_0065d960(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0065bb20();
  _objc_release(uVar2);
  FUN_0065d960(param_1);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_0065d6e0(auVar9._0_8_,auVar9._8_8_,uVar4);
  _objc_release(auVar9._0_8_);
  FUN_0065d960(param_1);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_0065b840(auVar9._0_8_,auVar9._8_8_,uVar3);
  _objc_release(auVar9._0_8_);
  FUN_0065be00(*(undefined8 *)(param_1 + 0x18));
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0065c6c0();
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  iVar1 = FUN_0065cf00(uVar7);
  uVar2 = extraout_x1_00;
  if (iVar1 != 0) {
    FUN_0065e0a0(uVar7,extraout_x1_00,1);
    uVar2 = extraout_x1_01;
  }
  iVar1 = FUN_0065d080(uVar8,uVar2,0);
  if (iVar1 != 0) {
    _CMTimeMake(1,0x18);
    FUN_0065d9e0(uVar8,extraout_x1_02,auStack_70);
    _CMTimeMake(1,0x18);
    FUN_0065d9c0(uVar8,extraout_x1_03,auStack_88);
    FUN_0065e4e0(uVar8);
  }
  FUN_0065d960(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0065bda0();
  _objc_release(uVar2);
  FUN_0065db60(param_1,extraout_x1_04,uVar8);
  _objc_release(uVar7);
  _objc_release(uVar3);
  _objc_release(uVar6);
  _objc_release(uVar8);
  _objc_release(uVar4);
  return;
}


