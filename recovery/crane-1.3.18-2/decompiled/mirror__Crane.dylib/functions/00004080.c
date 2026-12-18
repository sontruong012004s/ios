/* Address: 00004080 | FUN_00004080 */

void FUN_00004080(void)

{
  if (DAT_0000c1d8 != -1) {
    _dispatch_once(&DAT_0000c1d8,&PTR___NSConcreteGlobalBlock_00008188);
  }
                    /* WARNING: Could not recover jumptable at 0x000040a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0000c1c0)();
  return;
}


