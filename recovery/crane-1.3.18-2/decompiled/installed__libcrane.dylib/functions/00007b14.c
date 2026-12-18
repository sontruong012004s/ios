/* Address: 00007b14 | activeContainerIdentifierForApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CraneManager::activeContainerIdentifierForApplicationWithIdentifier_
             (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  cfstringStruct *pcVar6;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 == 0) {
    pcVar6 = (cfstringStruct *)0x0;
  }
  else {
    FUN_0000e660(param_1,extraout_x1,uVar2);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    lVar3 = auVar7._0_8_;
    pcVar6 = &cf_DEFAULT;
    if (lVar3 != 0) {
      FUN_0000f280(lVar3,auVar7._8_8_,&cf_activeContainer);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      if (auVar7._0_8_ != (cfstringStruct *)0x0) {
        pcVar6 = auVar7._0_8_;
      }
      FUN_0000e780(param_1,auVar7._8_8_,uVar2);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      uVar4 = FUN_0000e7c0(auVar7._0_8_,auVar7._8_8_,pcVar6);
      _objc_release(auVar7._0_8_);
      if ((uVar4 & 1) == 0) {
        _objc_release(pcVar6);
        pcVar6 = &cf_DEFAULT;
      }
    }
    _objc_release(lVar3);
  }
  _objc_release(uVar2);
  IVar5 = _objc_autoreleaseReturnValue(pcVar6);
  return IVar5;
}


