/* Address: 0000eaf4 | readAssociatedGameCenterAccount: */

/* Function Stack Size: 0x18 bytes */

ID CRPContainerConfigurationListController::readAssociatedGameCenterAccount_
             (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  long lVar2;
  cfstringStruct *pcVar3;
  ID IVar4;
  undefined auVar5 [16];
  
  FUN_00037b60();
  lVar2 = _objc_retainAutoreleasedReturnValue();
  if (lVar2 != 0) {
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_000364e0(auVar5._0_8_,auVar5._8_8_,lVar2);
    _objc_release(auVar5._0_8_);
    if (iVar1 != 0) {
      pcVar3 = (cfstringStruct *)_objc_retain(lVar2);
      goto LAB_0000eb60;
    }
  }
  pcVar3 = &cf_DEFAULT;
LAB_0000eb60:
  _objc_release(lVar2);
  IVar4 = _objc_autoreleaseReturnValue(pcVar3);
  return IVar4;
}


