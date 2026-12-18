/* Address: 00031344 | _mz_zip_entry_write */

undefined8 _mz_zip_entry_write(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if ((param_1 == 0) || (*(char *)(param_1 + 0x175) == '\0')) {
    uVar2 = 0xffffff9a;
  }
  else {
    uVar2 = _mz_stream_write(*(undefined8 *)(param_1 + 0x118));
    if (0 < (int)uVar2) {
      uVar1 = _mz_crypt_crc32_update(*(undefined4 *)(param_1 + 0x178),param_2,uVar2);
      *(undefined4 *)(param_1 + 0x178) = uVar1;
    }
  }
  return uVar2;
}


