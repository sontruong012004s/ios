// Metadata identity: -[VZManager resizeCIImage:scale:]
/* Address: 00613688 | resizeCIImage:scale: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x1c bytes */

ID VZManager::resizeCIImage_scale_(ID param_1,SEL param_2,ID param_3,float param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar6 [16];
  undefined auVar7 [16];
  
  auVar6 = _objc_retain(param_3);
  FUN_00620480(PTR__OBJC_CLASS___CIFilter_006b0138,auVar6._8_8_,&cf_CILanczosScaleTransform);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar7._0_8_;
  FUN_00621920(uVar1,auVar7._8_8_,auVar6._0_8_,&cf_inputImage);
  FUN_00620c60(param_4,PTR__OBJC_CLASS___NSNumber_006affb8);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00621920(uVar1,auVar7._8_8_,auVar7._0_8_,&cf_inputScale);
  _objc_release(auVar7._0_8_);
  FUN_00621920(uVar1,extraout_x1,&PTR__OBJC_CLASS___NSConstantDoubleNumber_006aa7e0,
               &cf_inputAspectRatio);
  FUN_00620ce0(uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = _objc_opt_new(PTR__OBJC_CLASS___CIContext_006b0140);
  FUN_00620360(uVar2);
  uVar4 = FUN_0061ff80(uVar3,extraout_x1_00,uVar2);
  _objc_release(uVar3);
  FUN_006206c0(PTR__OBJC_CLASS___CIImage_006b00e8,extraout_x1_01,uVar4);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _CFRelease(uVar4);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_release(auVar6._0_8_);
  IVar5 = _objc_autoreleaseReturnValue(uVar3);
  return IVar5;
}


