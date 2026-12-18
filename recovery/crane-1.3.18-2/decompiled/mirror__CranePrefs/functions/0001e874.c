/* Address: 0001e874 | FUN_0001e874 */

void FUN_0001e874(long param_1)

{
  undefined auVar1 [16];
  
  FUN_00038de0(PTR__OBJC_CLASS___UIApplication_00055340);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00038780(auVar1._0_8_,auVar1._8_8_,0);
  _objc_release(auVar1._0_8_);
  if (*(long *)(param_1 + 0x20) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001e8c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(param_1 + 0x20) + 0x10))();
    return;
  }
  return;
}


