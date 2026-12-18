/* Address: 00014228 | _macho_write_at_vmaddr */

undefined8 _macho_write_at_vmaddr(undefined8 *param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 local_40;
  long local_38;
  
  local_40 = 0;
  uVar1 = _macho_translate_vmaddr_to_fileoff(param_1,param_2,&local_40,&local_38);
  if ((int)uVar1 == 0) {
    if ((ulong)(param_3 + param_2) <
        (ulong)(*(long *)(local_38 + 0x20) + *(long *)(local_38 + 0x18))) {
      uVar1 = _memory_stream_write(*param_1,local_40,param_3,param_4);
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}


