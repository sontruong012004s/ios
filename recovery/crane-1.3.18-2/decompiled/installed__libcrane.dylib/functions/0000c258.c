/* Address: 0000c258 | displayNameForContainerWithName:isDefaultContainer:shouldUseShortVersion: */

/* Function Stack Size: 0x20 bytes */

ID CraneManager::displayNameForContainerWithName_isDefaultContainer_shouldUseShortVersion_
             (ID param_1,SEL param_2,ID param_3,bool param_4,bool param_5)

{
  int iVar1;
  long lVar2;
  cfstringStruct *pcVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar5 [16];
  
  lVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(lVar2,1);
  if (iVar1 == 0) {
    pcVar3 = &cf___;
    goto LAB_0000c2f0;
  }
  iVar1 = FUN_0000f0a0(lVar2,extraout_x1,&cf___);
  if (lVar2 == 0) {
    iVar1 = 1;
  }
  if (param_4 == 0) {
    if (iVar1 != 0) {
      pcVar3 = &cf_UNNAMED;
      goto LAB_0000c2d0;
    }
  }
  else {
    if (iVar1 != 0) {
      pcVar3 = &cf_DEFAULT;
LAB_0000c2d0:
      _localize(pcVar3);
      pcVar3 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      goto LAB_0000c2f0;
    }
    if (param_5 == 0) {
      _localize(&cf_DEFAULT);
      auVar5 = _objc_retainAutoreleasedReturnValue();
      iVar1 = FUN_0000f0a0(lVar2,auVar5._8_8_,auVar5._0_8_);
      if (iVar1 == 0) {
        FUN_0000f800(PTR__OBJC_CLASS___NSString_00018a40,extraout_x1_00,&cf_______);
        pcVar3 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      }
      else {
        pcVar3 = (cfstringStruct *)_objc_retain(lVar2);
      }
      _objc_release(auVar5._0_8_);
      goto LAB_0000c2f0;
    }
  }
  pcVar3 = (cfstringStruct *)_objc_retain(lVar2);
LAB_0000c2f0:
  _objc_release(lVar2);
  IVar4 = _objc_autoreleaseReturnValue(pcVar3);
  return IVar4;
}


