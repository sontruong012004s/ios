/* Address: 00014f00 | FUN_00014f00 */

void FUN_00014f00(long param_1,int param_2,undefined8 param_3,long param_4,undefined *param_5)

{
  if (((param_2 == 0x2c) || (param_2 == 0x21)) && (*(int *)(param_4 + 0x10) == 1)) {
    *param_5 = 1;
    *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 1;
  }
  return;
}


