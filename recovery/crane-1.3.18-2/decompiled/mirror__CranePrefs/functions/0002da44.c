/* Address: 0002da44 | _mz_zip_writer_entry_write */

undefined8 _mz_zip_writer_entry_write(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = _mz_zip_entry_write(*param_1);
  if ((0 < (int)uVar1) && (param_1[4] != 0)) {
    _mz_crypt_sha_update(param_1[4],param_2,uVar1);
  }
  return uVar1;
}


