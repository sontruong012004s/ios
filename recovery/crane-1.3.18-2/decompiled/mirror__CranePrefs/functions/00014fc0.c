/* Address: 00014fc0 | reloadIncludedContainersSpecifier */

/* Function Stack Size: 0x10 bytes */

void CRPNewBackupListController::reloadIncludedContainersSpecifier(ID param_1,SEL param_2)

{
  long lVar1;
  undefined auVar2 [16];
  
  FUN_00039040(param_1,param_2,&cf_INCLUDED_CONTAINERS);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  lVar1 = auVar2._0_8_;
  if (lVar1 != 0) {
    FUN_00037d40(param_1,auVar2._8_8_,lVar1);
  }
  _objc_release(lVar1);
  return;
}


