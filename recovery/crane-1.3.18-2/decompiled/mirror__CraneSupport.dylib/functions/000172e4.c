/* Address: 000172e4 | _pfsec_contains_vmaddr */

bool _pfsec_contains_vmaddr(long param_1,ulong param_2)

{
  if (param_2 < *(ulong *)(param_1 + 0x30)) {
    return false;
  }
  return param_2 < *(long *)(param_1 + 0x38) + *(ulong *)(param_1 + 0x30);
}


