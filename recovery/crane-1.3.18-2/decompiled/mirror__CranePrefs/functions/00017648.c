/* Address: 00017648 | readShouldRestoreContainer: */

/* Function Stack Size: 0x18 bytes */

ID CRPRestoreContainerMatchController::readShouldRestoreContainer_
             (ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  
  FUN_00035560();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR__OBJC_CLASS___NSNumber_000553a8;
  FUN_00037660(*(undefined8 *)(param_1 + (long)_backupsToRestore),auVar4._8_8_,auVar4._0_8_);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  FUN_00037560(puVar1,auVar5._8_8_,auVar5._0_8_ != 0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar5._0_8_);
  _objc_release(auVar4._0_8_);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}


