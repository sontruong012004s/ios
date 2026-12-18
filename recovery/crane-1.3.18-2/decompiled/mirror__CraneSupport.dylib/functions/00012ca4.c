/* Address: 00012ca4 | _macho_read_code_signature */

void * _macho_read_code_signature(undefined8 param_1)

{
  int iVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 local_38;
  
  local_38 = 0;
  iVar1 = _macho_find_code_signature_bounds(param_1,(long)&local_38 + 4,&local_38);
  if (iVar1 == 0) {
    uVar3 = local_38 & 0xffffffff;
    pvVar2 = _malloc(uVar3);
    iVar1 = _macho_read_at_offset(param_1,local_38._4_4_,uVar3,pvVar2);
    if (iVar1 == 0) {
      return pvVar2;
    }
    _free(pvVar2);
  }
  return (void *)0x0;
}


