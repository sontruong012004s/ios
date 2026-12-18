/* Address: 0001b918 | reloadApplicationIfContainerActive */

/* Function Stack Size: 0x10 bytes */

void CRPBackupContainer::reloadApplicationIfContainerActive(ID param_1,SEL param_2)

{
  undefined auVar1 [16];
  
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00037c60(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + 0x18),
               *(undefined8 *)(param_1 + 0x20));
  _objc_release(auVar1._0_8_);
  return;
}


