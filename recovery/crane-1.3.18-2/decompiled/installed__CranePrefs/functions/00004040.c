/* Address: 00004040 | FUN_00004040 */

void FUN_00004040(void)

{
  if (DAT_00056980 != -1) {
    _dispatch_once(&DAT_00056980,&PTR___NSConcreteGlobalBlock_000485f0);
  }
                    /* WARNING: Could not recover jumptable at 0x00004064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00056960)();
  return;
}


