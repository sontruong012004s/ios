/* Address: 00017dc8 | FUN_00017dc8 */

void FUN_00017dc8(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)(param_1 + 0x20) +
                   (long)CRPRestoreContainerMatchController::_completionBlock);
  if (lVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00017de4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar1 + 0x10))(lVar1,0);
    return;
  }
  return;
}


