/* Address: 0002d600 | _mz_zip_reader_set_pattern */

void _mz_zip_reader_set_pattern(long param_1,undefined8 param_2,undefined param_3)

{
  *(undefined8 *)(param_1 + 0x40) = param_2;
  *(undefined *)(param_1 + 0x48) = param_3;
  return;
}


