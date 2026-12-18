/* Address: 0002d6cc | _mz_zip_reader_set_password_cb */

void _mz_zip_reader_set_password_cb(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x68) = param_2;
  *(undefined8 *)(param_1 + 0x70) = param_3;
  return;
}


