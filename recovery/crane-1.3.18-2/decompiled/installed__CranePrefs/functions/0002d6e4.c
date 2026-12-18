/* Address: 0002d6e4 | _mz_zip_reader_set_entry_cb */

void _mz_zip_reader_set_entry_cb(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x90) = param_2;
  *(undefined8 *)(param_1 + 0x98) = param_3;
  return;
}


