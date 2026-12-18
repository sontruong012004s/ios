/* Address: 100004080 | FUN_100004080 */

void FUN_100004080(void)

{
  if (DAT_10000c058 != -1) {
    _dispatch_once(&DAT_10000c058,&PTR___NSConcreteGlobalBlock_1000080c8);
  }
                    /* WARNING: Could not recover jumptable at 0x0001000040a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10000c040)();
  return;
}


