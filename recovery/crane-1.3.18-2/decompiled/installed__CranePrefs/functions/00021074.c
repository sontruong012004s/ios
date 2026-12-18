/* Address: 00021074 | pathOfContainerInExtractedBackup: */

/* Function Stack Size: 0x18 bytes */

ID CRPRestoreOperation::pathOfContainerInExtractedBackup_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 uVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
  
  uVar3 = _objc_retain(param_3);
  iVar2 = FUN_00036fe0(param_1);
  puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
  uVar6 = *(undefined8 *)(param_1 + (long)_tempExtractionPath);
  if (iVar2 == 0) {
    uVar6 = _objc_retain(uVar6);
  }
  else {
    FUN_00035400(uVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00035980(uVar3);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00039300(puVar1,auVar7._8_8_,&cf______);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00039180(uVar6,auVar8._8_8_,auVar8._0_8_);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar8._0_8_);
    _objc_release(auVar7._0_8_);
    _objc_release(uVar4);
  }
  _objc_release(uVar3);
  IVar5 = _objc_autoreleaseReturnValue(uVar6);
  return IVar5;
}


