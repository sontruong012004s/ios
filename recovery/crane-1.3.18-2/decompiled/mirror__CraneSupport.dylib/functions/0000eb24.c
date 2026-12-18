/* Address: 0000eb24 | FUN_0000eb24 */

void FUN_0000eb24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
                    /* WARNING: Could not recover jumptable at 0x0000eb40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__SecItemCopyMatching_orig)(param_2,param_3,param_4,param_5);
  return;
}


