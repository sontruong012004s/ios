/* Address: 0002cdb0 | _mz_zip_reader_entry_get_first_hash */

undefined8 _mz_zip_reader_entry_get_first_hash(long param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined8 uVar1;
  undefined4 local_3c;
  undefined8 local_38;
  
  local_38 = 0;
  local_3c = 0;
  uVar1 = 0xffffff9a;
  if ((param_1 != 0) && (param_2 != (undefined2 *)0x0)) {
    _mz_stream_mem_create(&local_38);
    _mz_stream_mem_set_buffer
              (local_38,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x60),
               *(undefined2 *)(*(long *)(param_1 + 0x38) + 0x3a));
    uVar1 = _mz_zip_extrafield_find(local_38,&DAT_00001a51,0x7fffffff,0);
    if (((int)uVar1 == 0) &&
       (uVar1 = _mz_stream_read_uint16(local_38,(long)&local_3c + 2), (int)uVar1 == 0)) {
      uVar1 = _mz_stream_read_uint16(local_38,&local_3c);
    }
    *param_2 = local_3c._2_2_;
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = (undefined2)local_3c;
    }
    _mz_stream_mem_delete(&local_38);
  }
  return uVar1;
}


