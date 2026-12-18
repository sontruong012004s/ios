/* Address: 0002ea10 | _mz_zip_writer_set_entry_cb */

void _mz_zip_writer_set_entry_cb(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0xf0) = param_2;
  *(undefined8 *)(param_1 + 0xf8) = param_3;
  return;
}


