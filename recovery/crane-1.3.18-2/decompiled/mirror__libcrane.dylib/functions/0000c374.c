/* Address: 0000c374 | displayNameForContainerWithIdentifier:ofApplicationWithIdentifier:shouldUseShortVersion: */

/* Function Stack Size: 0x24 bytes */

ID CraneManager::
   displayNameForContainerWithIdentifier_ofApplicationWithIdentifier_shouldUseShortVersion_
             (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  cfstringStruct *pcVar4;
  ID IVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined auVar8 [16];
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = __sanityCheckString(uVar2,0);
  if ((iVar1 == 0) || (iVar1 = __sanityCheckString(uVar3,0), iVar1 == 0)) {
    pcVar4 = &cf___;
  }
  else {
    FUN_0000e7a0(param_1,extraout_x1,uVar2,uVar3);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f280(auVar6._0_8_,auVar6._8_8_,&cf_name);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    auVar8 = FUN_0000f0a0(uVar2,auVar7._8_8_,&cf_DEFAULT);
    FUN_0000ebc0(param_1,auVar8._8_8_,auVar7._0_8_,auVar8._0_8_,param_5);
    pcVar4 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  IVar5 = _objc_autoreleaseReturnValue(pcVar4);
  return IVar5;
}


