/* Address: 0002dc2c | FUN_0002dc2c */

undefined8 FUN_0002dc2c(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  _mz_zip_create();
  uVar1 = _mz_zip_open(*param_1,param_2,param_3);
  if ((int)uVar1 != 0) {
    _mz_zip_writer_close(param_1);
  }
  return uVar1;
}


