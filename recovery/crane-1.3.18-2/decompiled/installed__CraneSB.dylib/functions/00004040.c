/* Address: 00004040 | FUN_00004040 */

void FUN_00004040(void)

{
  if (DAT_00029c88 != -1) {
    _dispatch_once(&DAT_00029c88,&PTR___NSConcreteGlobalBlock_000243c0);
  }
                    /* WARNING: Could not recover jumptable at 0x00004064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029c68)();
  return;
}


