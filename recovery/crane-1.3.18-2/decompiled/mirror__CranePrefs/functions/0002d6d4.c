/* Address: 0002d6d4 | _mz_zip_reader_set_progress_cb */

void _mz_zip_reader_set_progress_cb(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x78) = param_2;
  *(undefined8 *)(param_1 + 0x80) = param_3;
  return;
}


