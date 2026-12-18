/* Address: 00016a38 | FUN_00016a38 */

bool FUN_00016a38(long param_1,long param_2)

{
  int iVar1;
  
  iVar1 = _memcmp_masked(*(long *)(param_1 + 0x28) + param_2,*(undefined8 *)(param_1 + 0x30),
                         *(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40));
  if (iVar1 == 0) {
    **(long **)(param_1 + 0x48) = param_2;
    *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = 0;
  }
  return iVar1 != 0;
}


