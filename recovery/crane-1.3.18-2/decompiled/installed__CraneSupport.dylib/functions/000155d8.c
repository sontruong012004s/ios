/* Address: 000155d8 | FUN_000155d8 */

void FUN_000155d8(long param_1,int param_2,undefined8 param_3,long param_4,undefined *param_5)

{
  int iVar1;
  
  if ((param_2 == 0x19) && (iVar1 = _strcmp((char *)(param_4 + 8),"__LINKEDIT"), iVar1 == 0)) {
    *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) =
         *(long *)(param_4 + 0x30) - *(long *)(param_1 + 0x38);
    *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x18) =
         *(undefined8 *)(param_4 + 0x18);
    *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x30) + 8) + 0x18) =
         *(undefined8 *)(param_4 + 0x28);
    *param_5 = 1;
  }
  return;
}


