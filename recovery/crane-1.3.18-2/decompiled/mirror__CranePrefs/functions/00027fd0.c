/* Address: 00027fd0 | _mz_crypt_crc32_update */

void _mz_crypt_crc32_update(ulong param_1,Bytef *param_2,uInt param_3)

{
  _crc32(param_1 & 0xffffffff,param_2,param_3);
  return;
}


