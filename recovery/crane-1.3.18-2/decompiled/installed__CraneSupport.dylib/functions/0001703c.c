/* Address: 0001703c | _pfsec_find_memory */

undefined8 _pfsec_find_memory(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *in_x7;
  ulong uVar3;
  
  uVar3 = *(ulong *)(param_1 + 0x30);
  if (uVar3 <= param_2) {
    uVar1 = *(long *)(param_1 + 0x38) + uVar3;
    if ((uVar1 < param_2) || (param_3 < uVar3 || uVar1 < param_3)) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = _pfsec_find_memory_rel(param_1,param_2 - uVar3,param_3 - uVar3);
      if ((int)uVar2 == 0) {
        *in_x7 = *(undefined8 *)(param_1 + 0x30);
      }
    }
    return uVar2;
  }
  return 0xffffffff;
}


