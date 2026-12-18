// Metadata identity: +[VZFace faceFromDictionary:]
/* Address: 0065744c | faceFromDictionary: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID VZFace::faceFromDictionary_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar6 [16];
  
  puVar1 = PTR_PTR_007172c8;
  uVar2 = _objc_retain(param_3);
  auVar6 = _objc_opt_new(puVar1);
  uVar3 = auVar6._0_8_;
  FUN_0065d400(uVar2,auVar6._8_8_,&cf_identifier);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0065dd20(uVar3,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  FUN_0065d400(uVar2,extraout_x1,&cf_featureVector);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0065dc20(uVar3,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  puVar1 = PTR__OBJC_CLASS___UIImage_00717168;
  FUN_0065d400(uVar2,extraout_x1_00,&cf_fullImage);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  FUN_0065caa0(puVar1,extraout_x1_01,uVar4);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_0065dca0(uVar3,auVar6._8_8_,auVar6._0_8_);
  _objc_release(auVar6._0_8_);
  _objc_release(uVar4);
  IVar5 = _objc_autoreleaseReturnValue(uVar3);
  return IVar5;
}


