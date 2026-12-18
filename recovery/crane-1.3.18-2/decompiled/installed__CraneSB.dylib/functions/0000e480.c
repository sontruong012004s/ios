/* Address: 0000e480 | FUN_0000e480 */

void FUN_0000e480(long param_1)

{
  undefined auVar1 [16];
  
  if (*(char *)(param_1 + 0x30) == '\x01') {
                    /* WARNING: Could not recover jumptable at 0x0000e4ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(param_1 + 0x28) + 0x10))();
    return;
  }
  if (DAT_00029fd8 == 0) {
    DAT_00029fd8 = _objc_getClass("FBSOpenApplicationService");
  }
  _objc_retainAutorelease();
  auVar1 = _objc_alloc_init();
  FUN_0001bfe0(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + 0x20),0,0);
  _objc_release(auVar1._0_8_);
  return;
}


