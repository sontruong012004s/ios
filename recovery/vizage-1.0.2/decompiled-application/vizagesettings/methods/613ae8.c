// Metadata identity: -[VZManager prepareCameraSession]
/* Address: 00613ae8 | prepareCameraSession */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void VZManager::prepareCameraSession(ID param_1,SEL param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined **ppuStack_60;
  long lStack_58;
  
  lStack_58 = *(long *)PTR____stack_chk_guard_00688648;
  FUN_00620aa0();
  FUN_00621020(param_1);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar2 == 0) {
    auVar7 = _objc_alloc_init(PTR__OBJC_CLASS___AVCaptureSession_006affa0);
    FUN_00621720(param_1,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    auVar7 = _dispatch_queue_create("camera queue",0);
    FUN_00621240(param_1,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    uVar3 = _objc_opt_new(PTR__OBJC_CLASS___AVCaptureVideoDataOutput_006affa8);
    uVar5 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    _objc_release(uVar5);
    uVar6 = *(undefined8 *)PTR__AVMediaTypeVideo_00688078;
    FUN_00620080(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,extraout_x1,
                 *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInWideAngleCamera_00688008,uVar6,2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_00620920();
    uVar3 = extraout_x1_00;
    if (iVar1 != 0) {
      FUN_00621100(uVar5,extraout_x1_00,1);
      uVar3 = extraout_x1_01;
    }
    uStack_70 = 0;
    FUN_00620180(PTR__OBJC_CLASS___AVCaptureDeviceInput_006aff98,uVar3,uVar5,&uStack_70);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    auVar7 = _objc_retain(uStack_70);
    FUN_006218c0(uVar4,auVar7._8_8_,1);
    FUN_00621020(param_1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0061fbc0();
    _objc_release(uVar3);
    FUN_00621020(param_1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00621740(auVar8._0_8_,auVar8._8_8_,
                 *(undefined8 *)PTR__AVCaptureSessionPreset640x480_00688020);
    _objc_release(auVar8._0_8_);
    FUN_00621020(param_1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0061fa80(auVar8._0_8_,auVar8._8_8_,uVar4);
    _objc_release(auVar8._0_8_);
    FUN_00621220(param_1,extraout_x1_02,uVar5);
    uVar3 = *(undefined8 *)(param_1 + 0x18);
    FUN_0061ffe0(param_1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_006216a0(uVar3,auVar8._8_8_,param_1,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    FUN_00621020(param_1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0061fd00(auVar8._0_8_,auVar8._8_8_,*(undefined8 *)(param_1 + 0x18));
    _objc_release(auVar8._0_8_);
    uVar3 = extraout_x1_03;
    if (iVar1 != 0) {
      FUN_00621020(param_1);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_0061fac0(auVar8._0_8_,auVar8._8_8_,*(undefined8 *)(param_1 + 0x18));
      _objc_release(auVar8._0_8_);
      uStack_68 = *(undefined8 *)PTR__kCVPixelBufferPixelFormatTypeKey_00688880;
      ppuStack_60 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_006aa7f0;
      FUN_00620200(PTR__OBJC_CLASS___NSDictionary_006affb0,extraout_x1_04,&ppuStack_60,&uStack_68,1)
      ;
      auVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_00621980(*(undefined8 *)(param_1 + 0x18),auVar8._8_8_,auVar8._0_8_);
      _objc_release(auVar8._0_8_);
      uVar3 = extraout_x1_05;
    }
    FUN_0061fe20(*(undefined8 *)(param_1 + 0x18),uVar3,uVar6);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_006209e0();
    if (iVar1 != 0) {
      FUN_00621640(uVar3,extraout_x1_06,3);
    }
    iVar1 = FUN_006209c0(uVar3);
    if (iVar1 != 0) {
      FUN_00621960(uVar3,extraout_x1_07,1);
    }
    FUN_00621020(param_1);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0061fda0();
    _objc_release(uVar6);
    _objc_release(uVar3);
    _objc_release(uVar4);
    _objc_release(uVar5);
    _objc_release(auVar7._0_8_);
  }
  if (*(long *)PTR____stack_chk_guard_00688648 == lStack_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


