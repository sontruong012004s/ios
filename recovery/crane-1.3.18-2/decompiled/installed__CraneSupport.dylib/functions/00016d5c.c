/* Address: 00016d5c | _pfsec_read_at_address */

undefined8 _pfsec_read_at_address(long param_1,ulong param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  
  uVar2 = *(ulong *)(param_1 + 0x30);
  if ((uVar2 <= param_2) && (param_4 + param_2 <= *(long *)(param_1 + 0x38) + uVar2)) {
    uVar1 = _pfsec_read_reloff(param_1,param_2 - uVar2,param_4,param_3);
    return uVar1;
  }
  return 0xffffffff;
}


