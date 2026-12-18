/* Address: 100004118 | FUN_100004118 */

void FUN_100004118(undefined8 param_1,undefined8 param_2)

{
  if (DAT_10000c058 != -1) {
    _dispatch_once(&DAT_10000c058,&PTR___NSConcreteGlobalBlock_1000080c8);
  }
                    /* WARNING: Could not recover jumptable at 0x000100004154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10000c050)(param_1,param_2);
  return;
}


