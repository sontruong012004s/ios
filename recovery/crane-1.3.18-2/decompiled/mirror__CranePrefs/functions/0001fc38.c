/* Address: 0001fc38 | FUN_0001fc38 */

void FUN_0001fc38(long param_1)

{
  FUN_00035740(*(undefined8 *)(param_1 + 0x20));
                    /* WARNING: Could not recover jumptable at 0x0001fc64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x28) + 0x10))(*(long *)(param_1 + 0x28),0);
  return;
}


