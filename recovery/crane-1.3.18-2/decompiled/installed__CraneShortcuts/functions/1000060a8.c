/* Address: 1000060a8 | FUN_1000060a8 */

void FUN_1000060a8(undefined8 param_1,undefined8 param_2)

{
  if (DAT_100012830 != -1) {
    _dispatch_once(&DAT_100012830,&PTR___NSConcreteGlobalBlock_10000c190);
  }
                    /* WARNING: Could not recover jumptable at 0x0001000060e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100012828)(param_1,param_2);
  return;
}


