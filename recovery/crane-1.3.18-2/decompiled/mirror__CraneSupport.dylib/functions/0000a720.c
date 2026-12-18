/* Address: 0000a720 | FUN_0000a720 */

void FUN_0000a720(undefined8 param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_00018b40();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00018b80();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  uVar1 = FUN_00018c20(auVar3._0_8_,auVar3._8_8_,&cf_____Crane_Containers_);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
                    /* WARNING: Could not recover jumptable at 0x0000a7a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00024c48)(param_1,param_2,param_3 & (uVar1 ^ 0xffffffff));
  return;
}


