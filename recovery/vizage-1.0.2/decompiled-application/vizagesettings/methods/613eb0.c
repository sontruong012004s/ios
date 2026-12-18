// Metadata identity: -[VZManager switchCamera]
/* Address: 00613eb0 | switchCamera */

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
  
  FUN_00621020();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00620840();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_006204c0();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  _objc_release(uVar2);
  FUN_00620160(uVar4);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  lVar5 = FUN_00620d40();
  _objc_release(uVar2);
  if (lVar5 == 2) {
    uVar2 = *(undefined8 *)PTR__AVMediaTypeVideo_00688078;
    FUN_00620080(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,extraout_x1,
                 *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInDualCamera_00688000,uVar2,1);
    auVar9 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    uVar2 = *(undefined8 *)PTR__AVMediaTypeVideo_00688078;
    FUN_00620080(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,extraout_x1,
                 *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInWideAngleCamera_00688008,uVar2,2);
    auVar9 = _objc_retainAutoreleasedReturnValue();
  }
  if (auVar9._0_8_ == 0) {
    uVar3 = 1;
    if (lVar5 != 2) {
      uVar3 = 2;
    }
    FUN_00620080(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,auVar9._8_8_,
                 *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInWideAngleCamera_00688008,uVar2,uVar3)
    ;
    auVar9 = _objc_retainAutoreleasedReturnValue();
  }
  uVar8 = auVar9._0_8_;
  uStack_58 = 0;
  FUN_00620180(PTR__OBJC_CLASS___AVCaptureDeviceInput_006aff98,auVar9._8_8_,uVar8,&uStack_58);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uVar6 = _objc_retain(uStack_58);
  FUN_00621020(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0061fbc0();
  _objc_release(uVar2);
  FUN_00621020(param_1);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_00620ec0(auVar9._0_8_,auVar9._8_8_,uVar4);
  _objc_release(auVar9._0_8_);
  FUN_00621020(param_1);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_0061fa80(auVar9._0_8_,auVar9._8_8_,uVar3);
  _objc_release(auVar9._0_8_);
  FUN_0061fe40(*(undefined8 *)(param_1 + 0x18));
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_006204c0();
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  iVar1 = FUN_006209c0(uVar7);
  uVar2 = extraout_x1_00;
  if (iVar1 != 0) {
    FUN_00621960(uVar7,extraout_x1_00,1);
    uVar2 = extraout_x1_01;
  }
  iVar1 = FUN_00620b00(uVar8,uVar2,0);
  if (iVar1 != 0) {
    _CMTimeMake(1,0x18);
    FUN_006210a0(uVar8,extraout_x1_02,auStack_70);
    _CMTimeMake(1,0x18);
    FUN_00621080(uVar8,extraout_x1_03,auStack_88);
    FUN_00621c40(uVar8);
  }
  FUN_00621020(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0061fda0();
  _objc_release(uVar2);
  FUN_00621220(param_1,extraout_x1_04,uVar8);
  _objc_release(uVar7);
  _objc_release(uVar3);
  _objc_release(uVar6);
  _objc_release(uVar8);
  _objc_release(uVar4);
  return;
}


