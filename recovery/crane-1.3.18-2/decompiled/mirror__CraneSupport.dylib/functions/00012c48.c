/* Address: 00012c48 | FUN_00012c48 */

void FUN_00012c48(long param_1,int param_2,undefined8 param_3,long param_4,undefined *param_5)

{
  if (param_2 == 0x1d) {
    if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x28) = *(undefined4 *)(param_4 + 8);
    }
    if (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x30) = *(undefined4 *)(param_4 + 0xc);
    }
    *param_5 = 1;
    *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 0;
  }
  return;
}


