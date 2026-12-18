/* Address: 0002e9f8 | _mz_zip_writer_set_password_cb */

void _mz_zip_writer_set_password_cb(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 200) = param_2;
  *(undefined8 *)(param_1 + 0xd0) = param_3;
  return;
}


