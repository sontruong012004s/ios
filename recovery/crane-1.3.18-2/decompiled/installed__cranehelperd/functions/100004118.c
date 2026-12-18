/* Address: 100004118 | FUN_100004118 */

void FUN_100004118(undefined8 param_1,undefined8 param_2)

{
  if (DAT_1000154b8 != -1) {
    _dispatch_once(&DAT_1000154b8,&PTR___NSConcreteGlobalBlock_100010490);
  }
                    /* WARNING: Could not recover jumptable at 0x000100004154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1000154b0)(param_1,param_2);
  return;
}


