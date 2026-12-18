/* Address: 0001209c | _csd_code_directory_set_flags */

void _csd_code_directory_set_flags(undefined8 param_1,uint param_2)

{
  uint uVar1;
  uint local_14;
  
  uVar1 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  local_14 = uVar1 >> 0x10 | uVar1 << 0x10;
  _csd_blob_write(param_1,0xc,4,&local_14);
  return;
}


