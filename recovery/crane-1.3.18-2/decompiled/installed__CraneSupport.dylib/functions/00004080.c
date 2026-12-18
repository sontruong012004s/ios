/* Address: 00004080 | FUN_00004080 */

void FUN_00004080(void)

{
  if (DAT_00024af0 != -1) {
    _dispatch_once(&DAT_00024af0,&PTR___NSConcreteGlobalBlock_00020610);
  }
                    /* WARNING: Could not recover jumptable at 0x000040a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024ad8)();
  return;
}


