/* Address: 0002dde4 | _mz_zip_writer_close */

undefined8 _mz_zip_writer_close(long *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == 0) {
    uVar1 = 0;
  }
  else {
    _mz_zip_set_version_madeby(*param_1,&DAT_00001333);
    if (param_1[0x21] != 0) {
      _mz_zip_set_comment(*param_1);
    }
    if (*(char *)((long)param_1 + 0x12e) != '\0') {
      _mz_zip_writer_zip_cd(param_1);
    }
    uVar1 = _mz_zip_close(*param_1);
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
  if (param_1[5] != 0) {
    _mz_stream_mem_close();
    _mz_stream_mem_delete(param_1 + 5);
  }
  return uVar1;
}


