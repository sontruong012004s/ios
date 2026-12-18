/* Address: 100004040 | FUN_100004040 */

void FUN_100004040(void)

{
  if (DAT_10000c058 != -1) {
    _dispatch_once(&DAT_10000c058,&PTR___NSConcreteGlobalBlock_1000080c8);
  }
                    /* WARNING: Could not recover jumptable at 0x000100004064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10000c038)();
  return;
}


