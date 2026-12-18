/* Address: 0001bbb4 | setContainersToBackup: */

/* Function Stack Size: 0x18 bytes */

void CRPBackupOperation::setContainersToBackup_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_00038d60(PTR__OBJC_CLASS___NSSet_000553f0);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  uVar2 = *(undefined8 *)(param_1 + (long)_containersToBackup);
  *(undefined8 *)(param_1 + (long)_containersToBackup) = uVar1;
  _objc_release(uVar2);
  return;
}


