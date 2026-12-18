/* Address: 00012068 | _csd_code_directory_get_flags */

uint _csd_code_directory_get_flags(undefined8 param_1)

{
  uint uVar1;
  uint local_14;
  
  local_14 = 0;
  _csd_blob_read(param_1,0xc,4,&local_14);
  uVar1 = (local_14 & 0xff00ff00) >> 8 | (local_14 & 0xff00ff) << 8;
  return uVar1 >> 0x10 | uVar1 << 0x10;
}


