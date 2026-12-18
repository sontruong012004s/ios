/* Address: 00016d44 | _pfsec_read_string */

undefined8 _pfsec_read_string(long param_1,ulong param_2)

{
  undefined8 uVar1;
  
  if (param_2 < *(ulong *)(param_1 + 0x30)) {
    return 0xffffffff;
  }
  uVar1 = _pfsec_read_string_reloff(param_1,param_2 - *(ulong *)(param_1 + 0x30));
  return uVar1;
}


