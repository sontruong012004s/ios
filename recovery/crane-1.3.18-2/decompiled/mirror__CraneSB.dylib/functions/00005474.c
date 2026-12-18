/* Address: 00005474 | FUN_00005474 */

void FUN_00005474(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  if (DAT_0001f000 <= *(double *)PTR__kCFCoreFoundationVersionNumber_000241a8) {
    iVar1 = FUN_0001bee0(param_1);
    (*DAT_00029c98)(param_1,param_2);
    if (iVar1 != 0) {
      FUN_0001ada0(param_1);
      lVar2 = _objc_retainAutoreleasedReturnValue();
      _objc_release();
      if (lVar2 != 0) {
LAB_0000554c:
        FUN_0001b360(param_1);
        return;
      }
    }
    return;
  }
  if (*(double *)PTR__kCFCoreFoundationVersionNumber_000241a8 < DAT_0001f010) {
    FUN_0001ada0(param_1);
    lVar2 = _objc_retainAutoreleasedReturnValue();
    if (lVar2 != 0) {
      FUN_0001b340(param_1);
      lVar3 = _objc_retainAutoreleasedReturnValue();
      _objc_release();
      _objc_release(lVar2);
      if (lVar3 != 0) {
        (*DAT_00029c98)(param_1,param_2);
        goto LAB_0000554c;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0000557c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029c98)(param_1,param_2);
  return;
}


