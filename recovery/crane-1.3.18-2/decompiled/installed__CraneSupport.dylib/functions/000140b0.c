/* Address: 000140b0 | _macho_get_mach_header_size */

undefined8 _macho_get_mach_header_size(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0x1c;
  if (*(char *)(param_1 + 8) == '\0') {
    uVar1 = 0x20;
  }
  return uVar1;
}


