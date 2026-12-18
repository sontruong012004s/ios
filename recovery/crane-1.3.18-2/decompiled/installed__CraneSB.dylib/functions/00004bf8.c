/* Address: 00004bf8 | FUN_00004bf8 */

void FUN_00004bf8(undefined8 param_1)

{
  undefined auVar1 [16];
  
  auVar1 = _objc_opt_respondsToSelector(param_1,PTR_s_setNeedsConstraintRebuild__00028fb8);
  if ((auVar1 & (undefined  [16])0x1) != (undefined  [16])0x0) {
    FUN_0001c720(param_1,auVar1._8_8_,1);
  }
  if (*(double *)PTR__kCFCoreFoundationVersionNumber_000241a8 < DAT_0001f000) {
    FUN_0001c740();
    return;
  }
  FUN_0001cca0(param_1);
  return;
}


