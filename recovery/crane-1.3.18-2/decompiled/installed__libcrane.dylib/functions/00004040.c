/* Address: 00004040 | FUN_00004040 */

void FUN_00004040(void)

{
  if (DAT_00018c48 != -1) {
    _dispatch_once(&DAT_00018c48,&PTR___NSConcreteGlobalBlock_00014260);
  }
                    /* WARNING: Could not recover jumptable at 0x00004064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00018c28)();
  return;
}


