/* Address: 0002cb98 | _mz_zip_reader_entry_read */

undefined8 _mz_zip_reader_entry_read(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = _mz_zip_entry_read(*param_1);
  if ((0 < (int)uVar1) && (param_1[5] != 0)) {
    _mz_crypt_sha_update(param_1[5],param_2,uVar1);
  }
  return uVar1;
}


