/* Address: 0000acb8 | reloadApplicationIfThisContainerIsActive */

/* Function Stack Size: 0x10 bytes */

void CRPContainerConfigurationListController::reloadApplicationIfThisContainerIsActive
               (ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  iVar1 = FUN_00036e20();
  if (iVar1 != 0) {
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_00035420(param_1);
    auVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_00037c40(uVar2,auVar3._8_8_,auVar3._0_8_);
    _objc_release(auVar3._0_8_);
    _objc_release(uVar2);
    return;
  }
  return;
}


