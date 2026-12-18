/* Address: 0002c774 | _mz_zip_reader_open_file */

void _mz_zip_reader_open_file(long param_1,undefined8 param_2)

{
  int iVar1;
  
  _mz_zip_reader_close();
  _mz_stream_os_create(param_1 + 8);
  _mz_stream_buffered_create(param_1 + 0x10);
  _mz_stream_split_create(param_1 + 0x18);
  _mz_stream_set_base(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 8));
  _mz_stream_set_base(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x10));
  iVar1 = _mz_stream_open(*(undefined8 *)(param_1 + 0x18),param_2,1);
  if (iVar1 != 0) {
    return;
  }
  _mz_zip_reader_open(param_1,*(undefined8 *)(param_1 + 0x18));
  return;
}


