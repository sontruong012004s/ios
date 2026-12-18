/* Address: 000148f8 | FUN_000148f8 */

void FUN_000148f8(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined auStack_48 [8];
  
  uVar2 = _objc_retain(param_2);
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  _objc_initWeak(auStack_48,uVar6);
  _objc_retainAutoreleasedReturnValue();
  FUN_000394a0(uVar6);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00036440();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00039460();
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar6);
  iVar1 = FUN_00036f40(*(undefined8 *)
                        (*(long *)(param_1 + 0x28) +
                        (long)CRPNewBackupListController::_backupPassword),extraout_x1,uVar5);
  if (iVar1 == 0) {
    FUN_00038f60(*(undefined8 *)(param_1 + 0x28),extraout_x1_00,*(undefined8 *)(param_1 + 0x30),1);
  }
  else {
    (**(code **)(*(long *)(param_1 + 0x30) + 0x10))();
  }
  _objc_release(uVar5);
  _objc_destroyWeak(auStack_48);
  _objc_release(uVar2);
  return;
}


