/* Address: 00010a68 | FUN_00010a68 */

undefined8 FUN_00010a68(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_0001cba0();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0001bca0(auVar3._0_8_,auVar3._8_8_,&cf_com_opa334_crane_application_container);
  _objc_release(auVar3._0_8_);
  if (iVar1 != 0) {
    iVar1 = _expandContainersShortcutEnabled();
    uVar2 = 1;
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    return uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00010ae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*DAT_00029f40)(param_1,param_2);
  return uVar2;
}


