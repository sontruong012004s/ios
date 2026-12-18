/* Address: 00017e40 | FUN_00017e40 */

void FUN_00017e40(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar4 = (long)CRPRestoreContainerMatchController::_backupsToRestore;
  lVar1 = FUN_00035b80(*(undefined8 *)(*(long *)(param_1 + 0x20) + lVar4));
  lVar2 = *(long *)(*(long *)(param_1 + 0x20) +
                   (long)CRPRestoreContainerMatchController::_completionBlock);
  if (lVar1 == 0) {
    if (lVar2 == 0) {
      return;
    }
    uVar3 = 0;
  }
  else {
    if (lVar2 == 0) {
      return;
    }
    uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x20) + lVar4);
  }
                    /* WARNING: Could not recover jumptable at 0x00017e9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 0x10))(lVar2,uVar3);
  return;
}


