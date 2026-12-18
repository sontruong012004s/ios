/* Address: 0002d3cc | _mz_zip_reader_entry_save_buffer */

undefined8 _mz_zip_reader_entry_save_buffer(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_38;
  
  local_38 = 0;
  if ((((param_1 == (long *)0x0) || (*param_1 == 0)) || (param_1[7] == 0)) ||
     (lVar1 = *(long *)(param_1[7] + 0x30), 0x7fffffff < lVar1)) {
    uVar2 = 0xffffff9a;
  }
  else if ((int)lVar1 == (int)param_3) {
    _mz_stream_mem_create(&local_38);
    _mz_stream_mem_set_buffer(local_38,param_2,param_3);
    uVar2 = _mz_stream_mem_open(local_38,0,1);
    if ((int)uVar2 == 0) {
      uVar2 = _mz_zip_reader_entry_save(param_1,local_38,_mz_stream_mem_write);
    }
    _mz_stream_mem_delete(&local_38);
  }
  else {
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}


