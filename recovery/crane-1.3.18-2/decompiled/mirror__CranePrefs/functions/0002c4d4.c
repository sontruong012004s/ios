/* Address: 0002c4d4 | _mz_zip_reader_open */

undefined8 _mz_zip_reader_open(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  *(undefined2 *)((long)param_1 + 0x100a5) = 0;
  _mz_zip_create();
  _mz_zip_set_recover(*param_1,*(undefined *)(param_1 + 0x2015));
  uVar1 = _mz_zip_open(*param_1,param_2,1);
  if ((int)uVar1 == 0) {
    _mz_zip_reader_unzip_cd(param_1);
  }
  else {
    _mz_zip_reader_close(param_1);
  }
  return uVar1;
}


