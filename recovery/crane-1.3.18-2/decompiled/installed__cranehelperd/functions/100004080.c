/* Address: 100004080 | FUN_100004080 */

void FUN_100004080(void)

{
  if (DAT_1000154b8 != -1) {
    _dispatch_once(&DAT_1000154b8,&PTR___NSConcreteGlobalBlock_100010490);
  }
                    /* WARNING: Could not recover jumptable at 0x0001000040a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1000154a0)();
  return;
}


