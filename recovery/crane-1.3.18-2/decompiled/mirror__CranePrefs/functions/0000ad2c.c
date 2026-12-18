/* Address: 0000ad2c | reloadGameCenterIfThisContainerIsActive */

/* Function Stack Size: 0x10 bytes */

void CRPContainerConfigurationListController::reloadGameCenterIfThisContainerIsActive
               (ID param_1,SEL param_2)

{
  int iVar1;
  undefined auVar2 [16];
  
  iVar1 = FUN_00036e20();
  if (iVar1 != 0) {
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    auVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_00036500(auVar2._0_8_,auVar2._8_8_,0);
    _objc_release(auVar2._0_8_);
    return;
  }
  return;
}


