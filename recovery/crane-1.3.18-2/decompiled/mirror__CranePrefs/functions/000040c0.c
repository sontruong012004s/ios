/* Address: 000040c0 | FUN_000040c0 */

void FUN_000040c0(undefined8 param_1,undefined8 param_2)

{
  if (DAT_00056980 != -1) {
    _dispatch_once(&DAT_00056980,&PTR___NSConcreteGlobalBlock_000485f0);
  }
                    /* WARNING: Could not recover jumptable at 0x000040fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00056970)(param_1,param_2);
  return;
}


