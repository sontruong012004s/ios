/* Address: 000127dc | selectedPresetIdentifier */

/* Function Stack Size: 0x10 bytes */

ID CRPMultiBackupPresetListController::selectedPresetIdentifier(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  
  FUN_00039000();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_000367c0();
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00037860(uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
  }
  _objc_release(uVar2);
  IVar4 = _objc_autoreleaseReturnValue(uVar3);
  return IVar4;
}


