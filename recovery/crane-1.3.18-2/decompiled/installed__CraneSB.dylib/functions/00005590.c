/* Address: 00005590 | FUN_00005590 */

void FUN_00005590(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  
  if (DAT_0001f000 <= *(double *)PTR__kCFCoreFoundationVersionNumber_000241a8) {
                    /* WARNING: Could not recover jumptable at 0x0000561c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00029ca0)(param_1,param_2);
    return;
  }
  uVar1 = _objc_opt_respondsToSelector(param_1,PTR_s_needsConstraintRebuild_00028da8);
  if ((uVar1 & 1) == 0) {
    (*DAT_00029ca0)(param_1,param_2);
  }
  else {
    uVar1 = FUN_0001bee0(param_1);
    (*DAT_00029ca0)(param_1,param_2);
    if ((uVar1 & 1) == 0) {
      return;
    }
  }
  FUN_0001ada0(param_1);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar2 == 0) {
    return;
  }
  FUN_0001b360(param_1);
  return;
}


