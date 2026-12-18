/* Address: 00004000 | FUN_00004000 */

void FUN_00004000(void)

{
  if (DAT_00056980 != -1) {
    _dispatch_once(&DAT_00056980,&PTR___NSConcreteGlobalBlock_000485f0);
  }
                    /* WARNING: Could not recover jumptable at 0x00004024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00056958)();
  return;
}


