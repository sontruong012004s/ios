/* Address: 00016df0 | _pfsec_read64 */

undefined8 _pfsec_read64(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 local_18;
  
  local_18 = 0;
  uVar1 = *(ulong *)(param_1 + 0x30);
  if ((param_2 < uVar1) || (*(long *)(param_1 + 0x38) + uVar1 < param_2 + 8)) {
    local_18 = 0;
  }
  else {
    _pfsec_read_reloff(param_1,param_2 - uVar1,8,&local_18);
  }
  return local_18;
}


