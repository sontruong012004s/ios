/* Address: 00014c7c | getContainersToBackup: */

/* Function Stack Size: 0x18 bytes */

ID CRPNewBackupListController::getContainersToBackup_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  
  FUN_00035aa0();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00035340();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}


