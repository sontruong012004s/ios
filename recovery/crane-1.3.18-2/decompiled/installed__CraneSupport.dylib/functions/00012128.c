/* Address: 00012128 | _csd_code_directory_calculate_rank */

int _csd_code_directory_calculate_rank(undefined8 param_1)

{
  long lVar1;
  byte local_11;
  
  local_11 = 0;
  _csd_blob_read(param_1,0x25,1,&local_11);
  lVar1 = 0;
  do {
    if ((&DAT_0001c4ec)[lVar1] == (uint)local_11) {
      return (int)lVar1 + 1;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 4);
  return 0;
}


