/* Address: 000312cc | _mz_zip_entry_read */

undefined8 _mz_zip_entry_read(long param_1,undefined8 param_2,int param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = 0xffffff9a;
  if (((param_1 != 0) && (param_3 != 0)) && (*(char *)(param_1 + 0x175) != '\0')) {
    if (*(long *)(param_1 + 0x28) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = _mz_stream_read(*(undefined8 *)(param_1 + 0x118));
      if (0 < (int)uVar2) {
        uVar1 = _mz_crypt_crc32_update(*(undefined4 *)(param_1 + 0x178),param_2,uVar2);
        *(undefined4 *)(param_1 + 0x178) = uVar1;
      }
    }
  }
  return uVar2;
}


