/* Address: 00004118 | FUN_00004118 */

void FUN_00004118(undefined8 param_1,undefined8 param_2)

{
  if (DAT_0000c1d8 != -1) {
    _dispatch_once(&DAT_0000c1d8,&PTR___NSConcreteGlobalBlock_00008188);
  }
                    /* WARNING: Could not recover jumptable at 0x00004154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0000c1d0)(param_1,param_2);
  return;
}


