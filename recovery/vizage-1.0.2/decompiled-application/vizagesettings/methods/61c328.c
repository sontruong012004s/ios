// Metadata identity: -[MN3AntiSpoofer init]
/* Address: 0061c328 | init */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID MN3AntiSpoofer::init(ID param_1,SEL param_2)

{
  undefined *puVar1;
  ID IVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  ID IStack_50;
  undefined *puStack_48;
  
  puStack_48 = PTR_PTR_006b01d0;
  IStack_50 = param_1;
  IVar2 = _objc_msgSendSuper2(&IStack_50,PTR_s_init_006af598);
  if (IVar2 != 0) {
    uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_006b0118);
    uVar5 = *(undefined8 *)(IVar2 + 8);
    *(undefined8 *)(IVar2 + 8) = uVar3;
    _objc_release(uVar5);
    FUN_00620b20(PTR__OBJC_CLASS___NSBundle_006b00f8);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0061fc60();
    auVar6 = _objc_retainAutoreleasedReturnValue();
    uVar4 = FUN_006208c0(auVar6._0_8_,auVar6._8_8_,&cf_com_foxfort_vizage_app);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar3);
    puVar1 = PTR__OBJC_CLASS___NSURL_006affc8;
    if ((uVar4 & 1) == 0) {
      FUN_00620460(PTR__OBJC_CLASS___NSURL_006affc8,extraout_x1,
                   &
                   cf__var_jb_Library_PreferenceBundles_vizagesettings_bundle_models_MN3Antispoof_mlmodelc
                  );
      auVar6 = _objc_retainAutoreleasedReturnValue();
    }
    else {
      FUN_00620b20(PTR__OBJC_CLASS___NSBundle_006b00f8);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_00620d00(auVar6._0_8_,auVar6._8_8_,&cf_MN3Antispoof,&cf_mlmodelc);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_00620460(puVar1,auVar7._8_8_,auVar7._0_8_);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar7._0_8_);
      _objc_release(auVar6._0_8_);
      auVar6._8_8_ = extraout_x1_00;
      auVar6._0_8_ = uVar3;
    }
    puVar1 = PTR__OBJC_CLASS___VNCoreMLModel_006b0158;
    FUN_00620bc0(PTR__OBJC_CLASS___MLModel_006b0160,auVar6._8_8_,auVar6._0_8_,0);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00620ba0(puVar1,auVar7._8_8_,auVar7._0_8_,0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar5 = *(undefined8 *)(IVar2 + 0x10);
    *(undefined8 *)(IVar2 + 0x10) = uVar3;
    _objc_release(uVar5);
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
  }
  return IVar2;
}


