/* Address: 0000f398 | FUN_0000f398 */

void FUN_0000f398(long param_1,int param_2)

{
  dispatch_time_t dVar1;
  
  if (param_2 != 0) {
    if (*(double *)PTR__kCFCoreFoundationVersionNumber_000241a8 < DAT_0001f028) {
      dVar1 = _dispatch_time(0,1000000000);
      _dispatch_after(dVar1,PTR___dispatch_main_q_00024210,*(undefined8 *)(param_1 + 0x20));
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0000f400. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x20) + 0x10))();
  return;
}


