/* Address: 0002c90c | _mz_zip_reader_open_buffer */

void _mz_zip_reader_open_buffer(long param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  _mz_zip_reader_close();
  _mz_stream_mem_create(param_1 + 0x20);
  if (param_4 == 0) {
    _mz_stream_mem_open(*(undefined8 *)(param_1 + 0x20),0,1);
    _mz_stream_mem_set_buffer(*(undefined8 *)(param_1 + 0x20),param_2,param_3);
  }
  else {
    _mz_stream_mem_set_grow_size(*(undefined8 *)(param_1 + 0x20),param_3);
    _mz_stream_mem_open(*(undefined8 *)(param_1 + 0x20),0,8);
    _mz_stream_mem_write(*(undefined8 *)(param_1 + 0x20),param_2,param_3);
    _mz_stream_mem_seek(*(undefined8 *)(param_1 + 0x20),0,0);
  }
  _mz_zip_reader_open(param_1,*(undefined8 *)(param_1 + 0x20));
  return;
}


