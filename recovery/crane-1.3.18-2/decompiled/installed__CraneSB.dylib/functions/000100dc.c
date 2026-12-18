/* Address: 000100dc | FUN_000100dc */

void FUN_000100dc(undefined8 param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;
  
  FUN_0001a8e0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar1 = FUN_0001b200();
  _objc_release(uVar2);
                    /* WARNING: Could not recover jumptable at 0x00010140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00029f18)(param_1,param_2,param_3 & (uVar1 ^ 0xffffffff));
  return;
}


