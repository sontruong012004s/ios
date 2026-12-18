/* Address: 100008ff8 | FUN_100008ff8 */

void FUN_100008ff8(long param_1,int param_2,undefined8 param_3,undefined *param_4)

{
  if (*(int *)(param_1 + 0x28) == param_2) {
    *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 1;
    *param_4 = 1;
  }
  return;
}


