/* Address: 000175ac | FUN_000175ac */

void FUN_000175ac(long param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined8 param_5
                 )

{
  if (*(long *)(*(long *)(param_1 + 0x28) + 8) == param_4) {
                    /* WARNING: Could not recover jumptable at 0x000175cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(param_1 + 0x20) + 0x10))(*(long *)(param_1 + 0x20),param_3,param_5);
    return;
  }
  return;
}


