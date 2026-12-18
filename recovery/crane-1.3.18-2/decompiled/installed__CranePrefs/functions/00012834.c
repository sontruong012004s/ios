/* Address: 00012834 | setSelectedPresetIdentifier: */

/* Function Stack Size: 0x18 bytes */

void CRPMultiBackupPresetListController::setSelectedPresetIdentifier_
               (ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  
  uVar2 = _objc_retain(param_3);
  FUN_00039000(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_000367e0();
  if (iVar1 != 0) {
    FUN_000378a0(uVar3,extraout_x1,uVar2);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


