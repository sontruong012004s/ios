/* Address: 00004080 | FUN_00004080 */

void FUN_00004080(void)

{
  if (DAT_00018c48 != -1) {
    _dispatch_once(&DAT_00018c48,&PTR___NSConcreteGlobalBlock_00014260);
  }
                    /* WARNING: Could not recover jumptable at 0x000040a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00018c30)();
  return;
}


