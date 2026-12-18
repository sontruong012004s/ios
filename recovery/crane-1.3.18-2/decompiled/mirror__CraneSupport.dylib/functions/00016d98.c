/* Address: 00016d98 | _pfsec_read32 */

undefined4 _pfsec_read32(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined4 local_14;
  
  local_14 = 0;
  uVar1 = *(ulong *)(param_1 + 0x30);
  if ((param_2 < uVar1) || (*(long *)(param_1 + 0x38) + uVar1 < param_2 + 4)) {
    local_14 = 0;
  }
  else {
    _pfsec_read_reloff(param_1,param_2 - uVar1,4,&local_14);
  }
  return local_14;
}


