/* Address: 0002e9f0 | _mz_zip_writer_set_overwrite_cb */

void _mz_zip_writer_set_overwrite_cb(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0xb8) = param_2;
  *(undefined8 *)(param_1 + 0xc0) = param_3;
  return;
}


