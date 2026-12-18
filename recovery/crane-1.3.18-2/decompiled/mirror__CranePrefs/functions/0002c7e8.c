/* Address: 0002c7e8 | _mz_zip_reader_open_file_in_memory */

undefined8 _mz_zip_reader_open_file_in_memory(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 local_28;
  
  local_28 = 0;
  _mz_zip_reader_close();
  _mz_stream_os_create(&local_28);
  uVar1 = _mz_stream_os_open(local_28,param_2,1);
  if ((int)uVar1 == 0) {
    _mz_stream_os_seek(local_28,0,2);
    lVar2 = _mz_stream_os_tell(local_28);
    _mz_stream_os_seek(local_28,0,0);
    if (lVar2 - 0x100000000U < 0xffffffff00000001) {
      _mz_stream_os_close(local_28);
      _mz_stream_os_delete(&local_28);
      _mz_zip_reader_close(param_1);
      return 0xfffffffc;
    }
    _mz_stream_mem_create(param_1 + 0x20);
    _mz_stream_mem_set_grow_size(*(undefined8 *)(param_1 + 0x20),lVar2);
    _mz_stream_mem_open(*(undefined8 *)(param_1 + 0x20),0,8);
    uVar1 = _mz_stream_copy(*(undefined8 *)(param_1 + 0x20),local_28,lVar2);
    _mz_stream_os_close(local_28);
    _mz_stream_os_delete(&local_28);
    if (((int)uVar1 == 0) &&
       (uVar1 = _mz_zip_reader_open(param_1,*(undefined8 *)(param_1 + 0x20)), (int)uVar1 == 0)) {
      return uVar1;
    }
  }
  else {
    _mz_stream_os_delete(&local_28);
  }
  _mz_zip_reader_close(param_1);
  return uVar1;
}


