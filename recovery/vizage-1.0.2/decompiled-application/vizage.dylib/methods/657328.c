// Metadata identity: -[VZFace dictionaryRepresentation]
/* Address: 00657328 | dictionaryRepresentation */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZFace::dictionaryRepresentation(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined auVar6 [16];
  cfstringStruct *pcStack_78;
  cfstringStruct *pcStack_70;
  cfstringStruct *pcStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  lStack_48 = *(long *)PTR____stack_chk_guard_006dc760;
  pcStack_78 = &cf_identifier;
  FUN_0065ca00();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  pcStack_70 = &cf_featureVector;
  uStack_60 = uVar1;
  FUN_0065c600(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  pcStack_68 = &cf_fullImage;
  uStack_58 = uVar2;
  FUN_0065c780(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _UIImageJPEGRepresentation(0x3fe8000000000000);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  uStack_50 = auVar6._0_8_;
  FUN_0065c320(PTR__OBJC_CLASS___NSDictionary_007170d8,auVar6._8_8_,&uStack_60,&pcStack_78,3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar6._0_8_);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_48) {
    IVar5 = _objc_autoreleaseReturnValue(uVar4);
    return IVar5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


