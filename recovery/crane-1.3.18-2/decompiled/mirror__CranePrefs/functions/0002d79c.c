/* Address: 0002d79c | _mz_zip_writer_zip_cd */

undefined8 _mz_zip_writer_zip_cd(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  time_t tStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  char *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  local_b8 = 0;
  local_bc = 0;
  local_d0 = 0;
  local_c8 = 0;
  tStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_58 = (char *)0x0;
  uStack_60 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  _mz_zip_get_number_entry(*param_1,&local_b8);
  _mz_zip_get_cd_mem_stream(*param_1,&local_d0);
  _mz_stream_seek(local_d0,0,2);
  uVar1 = _mz_stream_tell(local_d0);
  _mz_stream_seek(local_d0,0,0);
  local_58 = "__cdcd__";
  tStack_a8 = _time((time_t *)0x0);
  local_b0 = CONCAT62(local_b0._2_6_,0x1333);
  local_80 = (long)(int)uVar1;
  uVar3 = 0x800;
  if (param_1[0x20] != 0) {
    uVar3 = 0x801;
  }
  local_b0 = CONCAT26(*(undefined2 *)(param_1 + 0x25),CONCAT24(uVar3,(undefined4)local_b0));
  _mz_stream_mem_create(&local_c8);
  _mz_stream_mem_open(local_c8,0,8);
  _mz_zip_extrafield_write(local_c8,0xcdcd,8);
  _mz_stream_write_uint64(local_c8,local_b8);
  _mz_stream_mem_get_buffer(local_c8,&local_50);
  _mz_stream_mem_get_buffer_length(local_c8,&local_bc);
  uVar2 = _mz_zip_writer_entry_open(param_1,&local_b0);
  if ((int)uVar2 == 0) {
    _mz_stream_copy_stream(param_1,_mz_zip_writer_entry_write,local_d0,0,uVar1);
    _mz_stream_seek(local_d0,0,0);
    _mz_stream_mem_set_buffer_limit(local_d0,0);
    uVar2 = _mz_zip_writer_entry_close(param_1);
  }
  _mz_stream_mem_delete(&local_c8);
  return uVar2;
}


