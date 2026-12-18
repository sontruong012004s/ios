// Metadata identity: -[VZManager prepareCameraSession]
/* Address: 0064e590 | prepareCameraSession */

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
  
  lStack_58 = *(long *)PTR____stack_chk_guard_006dc760;
  FUN_0065d000();
  FUN_0065d960(param_1);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar2 == 0) {
    auVar7 = _objc_alloc_init(PTR__OBJC_CLASS___AVCaptureSession_007170c8);
    FUN_0065de80(param_1,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    auVar7 = _dispatch_queue_create("camera queue",0);
    FUN_0065db80(param_1,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    uVar3 = _objc_opt_new(PTR__OBJC_CLASS___AVCaptureVideoDataOutput_007170d0);
    uVar5 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    _objc_release(uVar5);
    uVar6 = *(undefined8 *)PTR__AVMediaTypeVideo_006dc078;
    FUN_0065c1e0(PTR__OBJC_CLASS___AVCaptureDevice_007170b8,extraout_x1,
                 *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInWideAngleCamera_006dc008,uVar6,2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0065cdc0();
    uVar3 = extraout_x1_00;
    if (iVar1 != 0) {
      FUN_0065da60(uVar5,extraout_x1_00,1);
      uVar3 = extraout_x1_01;
    }
    uStack_70 = 0;
    FUN_0065c260(PTR__OBJC_CLASS___AVCaptureDeviceInput_007170c0,uVar3,uVar5,&uStack_70);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    auVar7 = _objc_retain(uStack_70);
    FUN_0065e000(uVar4,auVar7._8_8_,1);
    FUN_0065d960(param_1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0065bb20();
    _objc_release(uVar3);
    FUN_0065d960(param_1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0065dea0(auVar8._0_8_,auVar8._8_8_,
                 *(undefined8 *)PTR__AVCaptureSessionPreset640x480_006dc020);
    _objc_release(auVar8._0_8_);
    FUN_0065d960(param_1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0065b840(auVar8._0_8_,auVar8._8_8_,uVar4);
    _objc_release(auVar8._0_8_);
    FUN_0065db60(param_1,extraout_x1_02,uVar5);
    uVar3 = *(undefined8 *)(param_1 + 0x18);
    FUN_0065c020(param_1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0065de60(uVar3,auVar8._8_8_,param_1,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    FUN_0065d960(param_1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0065bca0(auVar8._0_8_,auVar8._8_8_,*(undefined8 *)(param_1 + 0x18));
    _objc_release(auVar8._0_8_);
    uVar3 = extraout_x1_03;
    if (iVar1 != 0) {
      FUN_0065d960(param_1);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_0065b8a0(auVar8._0_8_,auVar8._8_8_,*(undefined8 *)(param_1 + 0x18));
      _objc_release(auVar8._0_8_);
      uStack_68 = *(undefined8 *)PTR__kCVPixelBufferPixelFormatTypeKey_006dca80;
      ppuStack_60 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_00703ae0;
      FUN_0065c320(PTR__OBJC_CLASS___NSDictionary_007170d8,extraout_x1_04,&ppuStack_60,&uStack_68,1)
      ;
      auVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_0065e0c0(*(undefined8 *)(param_1 + 0x18),auVar8._8_8_,auVar8._0_8_);
      _objc_release(auVar8._0_8_);
      uVar3 = extraout_x1_05;
    }
    FUN_0065bde0(*(undefined8 *)(param_1 + 0x18),uVar3,uVar6);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0065cf20();
    if (iVar1 != 0) {
      FUN_0065de00(uVar3,extraout_x1_06,3);
    }
    iVar1 = FUN_0065cf00(uVar3);
    if (iVar1 != 0) {
      FUN_0065e0a0(uVar3,extraout_x1_07,1);
    }
    FUN_0065d960(param_1);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0065bda0();
    _objc_release(uVar6);
    _objc_release(uVar3);
    _objc_release(uVar4);
    _objc_release(uVar5);
    _objc_release(auVar7._0_8_);
  }
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


