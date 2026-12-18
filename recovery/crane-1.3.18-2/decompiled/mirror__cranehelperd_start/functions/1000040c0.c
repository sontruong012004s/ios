/* Address: 1000040c0 | FUN_1000040c0 */

void FUN_1000040c0(undefined8 param_1,undefined8 param_2)

{
  if (DAT_10000c058 != -1) {
    _dispatch_once(&DAT_10000c058,&PTR___NSConcreteGlobalBlock_1000080c8);
  }
                    /* WARNING: Could not recover jumptable at 0x0001000040fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10000c048)(param_1,param_2);
  return;
}


