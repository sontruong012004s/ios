/* Address: 0002d6c4 | _mz_zip_reader_set_overwrite_cb */

void _mz_zip_reader_set_overwrite_cb(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x58) = param_2;
  *(undefined8 *)(param_1 + 0x60) = param_3;
  return;
}


