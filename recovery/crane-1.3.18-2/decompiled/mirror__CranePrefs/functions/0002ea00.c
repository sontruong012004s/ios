/* Address: 0002ea00 | _mz_zip_writer_set_progress_cb */

void _mz_zip_writer_set_progress_cb(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0xd8) = param_2;
  *(undefined8 *)(param_1 + 0xe0) = param_3;
  return;
}


