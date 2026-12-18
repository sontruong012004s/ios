/* Address: 00004118 | FUN_00004118 */

void FUN_00004118(undefined8 param_1,undefined8 param_2)

{
  if (DAT_00018c48 != -1) {
    _dispatch_once(&DAT_00018c48,&PTR___NSConcreteGlobalBlock_00014260);
  }
                    /* WARNING: Could not recover jumptable at 0x00004154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00018c40)(param_1,param_2);
  return;
}


