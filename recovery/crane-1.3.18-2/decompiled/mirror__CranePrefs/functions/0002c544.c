/* Address: 0002c544 | _mz_zip_reader_close */

undefined8 _mz_zip_reader_close(long *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = _mz_zip_close();
    _mz_zip_delete(param_1);
  }
  if (param_1[3] != 0) {
    _mz_stream_split_close();
    _mz_stream_split_delete(param_1 + 3);
  }
  if (param_1[2] != 0) {
    _mz_stream_buffered_delete();
  }
  if (param_1[1] != 0) {
    _mz_stream_os_delete();
  }
  if (param_1[4] != 0) {
    _mz_stream_mem_close();
    _mz_stream_mem_delete(param_1 + 4);
  }
  return uVar1;
}


