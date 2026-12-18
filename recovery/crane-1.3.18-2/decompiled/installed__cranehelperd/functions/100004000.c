/* Address: 100004000 | FUN_100004000 */

void FUN_100004000(void)

{
  if (DAT_1000154b8 != -1) {
    _dispatch_once(&DAT_1000154b8,&PTR___NSConcreteGlobalBlock_100010490);
  }
                    /* WARNING: Could not recover jumptable at 0x000100004024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100015490)();
  return;
}


