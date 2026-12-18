/* Address: 000109ec | FUN_000109ec */

ulong FUN_000109ec(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined auVar4 [16];
  
  FUN_0001cba0();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0001bca0(auVar4._0_8_,auVar4._8_8_,&cf_com_opa334_crane_application_container);
  _objc_release(auVar4._0_8_);
  if (iVar1 != 0) {
    uVar2 = _expandContainersShortcutEnabled();
    return (ulong)(uVar2 ^ 1);
  }
                    /* WARNING: Could not recover jumptable at 0x00010a64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*DAT_00029f38)(param_1,param_2);
  return uVar3;
}


