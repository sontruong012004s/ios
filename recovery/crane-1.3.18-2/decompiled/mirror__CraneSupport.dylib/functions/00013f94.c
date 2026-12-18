/* Address: 00013f94 | _fat_find_preferred_slice */

long _fat_find_preferred_slice(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int local_38;
  int local_34;
  
  iVar1 = _host_get_cpu_information(&local_34,&local_38);
  if (iVar1 == 0) {
    if (local_34 == 0x100000c) {
      if ((local_38 == 2) && (iVar1 = _host_supported_arm64e_abi(), iVar1 != -1)) {
        if ((iVar1 == 2) && (lVar3 = _fat_find_slice(param_1,local_34,0x80000002), lVar3 != 0)) {
          return lVar3;
        }
        lVar3 = _fat_find_slice(param_1,local_34,2);
        if (lVar3 != 0) {
          iVar2 = _macho_get_filetype();
          if (iVar1 != 2) {
            return lVar3;
          }
          if (iVar2 != 2) {
            return lVar3;
          }
        }
      }
      lVar3 = _fat_find_slice(param_1,local_34,1);
      if (lVar3 != 0) {
        return lVar3;
      }
      lVar3 = _fat_find_slice(param_1,local_34,0);
      if (lVar3 != 0) {
        return lVar3;
      }
    }
    _puts("Error: failed to find a preferred MachO slice that matches the host architecture.");
  }
  return 0;
}


