// Metadata identity: -[AddFaceViewController configureSession]
/* Address: 00611474 | configureSession */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

void AddFaceViewController::configureSession(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined **ppuVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auStack_110 [24];
  undefined auStack_f8 [24];
  undefined *puStack_e0;
  undefined8 uStack_d8;
  code *pcStack_d0;
  undefined *puStack_c8;
  ID IStack_c0;
  undefined *puStack_b8;
  undefined8 uStack_b0;
  code *pcStack_a8;
  undefined *puStack_a0;
  ID IStack_98;
  undefined *puStack_90;
  undefined8 uStack_88;
  code *pcStack_80;
  undefined *puStack_78;
  ID IStack_70;
  undefined8 uStack_68;
  
  FUN_00621020();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0061fbc0();
  _objc_release(uVar2);
  uVar2 = *(undefined8 *)PTR__AVCaptureSessionPreset640x480_00688020;
  FUN_00621020(param_1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  FUN_00621740(auVar10._0_8_,auVar10._8_8_,uVar2);
  _objc_release(auVar10._0_8_);
  uVar8 = *(undefined8 *)PTR__AVMediaTypeVideo_00688078;
  FUN_00620080(PTR__OBJC_CLASS___AVCaptureDevice_006aff90,extraout_x1,
               *(undefined8 *)PTR__AVCaptureDeviceTypeBuiltInWideAngleCamera_00688008,uVar8,2);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar10._0_8_;
  uStack_68 = 0;
  FUN_00620180(PTR__OBJC_CLASS___AVCaptureDeviceInput_006aff98,auVar10._8_8_,uVar2,&uStack_68);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  auVar10 = _objc_retain(uStack_68);
  FUN_006218c0(lVar3,auVar10._8_8_,1);
  puVar9 = PTR___dispatch_main_q_00688670;
  if (lVar3 == 0) {
    _objc_retainAutorelease(PTR___dispatch_main_q_00688670);
    puStack_90 = PTR___NSConcreteStackBlock_00688290;
    uStack_88 = _UNK_0064a628;
    pcStack_80 = recovered_611830;
    puStack_78 = &UNK_006a9690;
    ppuVar7 = &puStack_90;
    IStack_70 = param_1;
  }
  else {
    FUN_00621020(param_1);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0061fce0(auVar11._0_8_,auVar11._8_8_,lVar3);
    _objc_release(auVar11._0_8_);
    puVar9 = PTR___dispatch_main_q_00688670;
    if (iVar1 != 0) {
      FUN_00621020(param_1);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_0061fa80(auVar11._0_8_,auVar11._8_8_,lVar3);
      _objc_release(auVar11._0_8_);
      puVar9 = PTR___dispatch_main_q_00688670;
      _objc_retainAutorelease(PTR___dispatch_main_q_00688670);
      puStack_b8 = PTR___NSConcreteStackBlock_00688290;
      uStack_b0 = _UNK_0064a628;
      pcStack_a8 = recovered_611854;
      puStack_a0 = &UNK_006a9690;
      IStack_98 = param_1;
      _dispatch_async(puVar9,&puStack_b8);
      uVar4 = _objc_alloc_init(PTR__OBJC_CLASS___AVCaptureVideoDataOutput_006affa8);
      FUN_00621040(param_1);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_006216a0(uVar4,auVar11._8_8_,param_1,auVar11._0_8_);
      _objc_release(auVar11._0_8_);
      FUN_00621020(param_1);
      auVar11 = _objc_retainAutoreleasedReturnValue();
      uVar5 = FUN_0061fd00(auVar11._0_8_,auVar11._8_8_,uVar4);
      _objc_release(auVar11._0_8_);
      uVar6 = extraout_x1_00;
      if ((uVar5 & 1) != 0) {
        FUN_00621020(param_1);
        auVar11 = _objc_retainAutoreleasedReturnValue();
        FUN_0061fac0(auVar11._0_8_,auVar11._8_8_,uVar4);
        _objc_release(auVar11._0_8_);
        uVar6 = extraout_x1_01;
      }
      FUN_0061fe20(uVar4,uVar6,uVar8);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      iVar1 = FUN_006209e0();
      if (iVar1 != 0) {
        FUN_00621640(uVar8,extraout_x1_02,3);
      }
      iVar1 = FUN_006209c0(uVar8);
      if (iVar1 != 0) {
        FUN_00621960(uVar8,extraout_x1_03,1);
      }
      FUN_00621020(param_1);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_0061fda0();
      _objc_release(uVar6);
      FUN_00620b00(uVar2,extraout_x1_04,0);
      _CMTimeMake(1,0xf);
      FUN_006210a0(uVar2,extraout_x1_05,auStack_f8);
      _CMTimeMake(1,0xf);
      FUN_00621080(uVar2,extraout_x1_06,auStack_110);
      FUN_00621c40(uVar2);
      _objc_release(uVar8);
      goto LAB_006117f4;
    }
    _objc_retainAutorelease(PTR___dispatch_main_q_00688670);
    puStack_e0 = PTR___NSConcreteStackBlock_00688290;
    uStack_d8 = _UNK_0064a628;
    pcStack_d0 = recovered_61194c;
    puStack_c8 = &UNK_006a9690;
    ppuVar7 = &puStack_e0;
    IStack_c0 = param_1;
  }
  _dispatch_async(puVar9,ppuVar7);
  FUN_00621020(param_1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0061fda0();
LAB_006117f4:
  _objc_release(uVar4);
  _objc_release(lVar3);
  _objc_release(uVar2);
  _objc_release(auVar10._0_8_);
  return;
}


