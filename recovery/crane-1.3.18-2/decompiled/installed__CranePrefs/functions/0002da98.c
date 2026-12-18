/* Address: 0002da98 | _mz_zip_writer_entry_close */

ulong _mz_zip_writer_entry_close(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  undefined4 local_54;
  undefined8 local_50;
  undefined auStack_48 [32];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00048360;
  local_50 = 0;
  local_54 = 0;
  lVar2 = param_1[4];
  if (lVar2 != 0) {
    _mz_crypt_sha_end(lVar2,auStack_48,0x20);
    _mz_crypt_sha_delete(param_1 + 4);
    _mz_stream_mem_create(param_1 + 6);
    _mz_stream_mem_open(param_1[6],0,8);
    uVar3 = _mz_zip_extrafield_write(param_1[6],&DAT_00001a51,0x24);
    if ((((int)uVar3 == 0) && (uVar3 = _mz_stream_write_uint16(param_1[6],0x17), (int)uVar3 == 0))
       && (uVar3 = _mz_stream_write_uint16(param_1[6],0x20), (int)uVar3 == 0)) {
      iVar1 = _mz_stream_write(param_1[6],auStack_48,0x20);
      uVar4 = 0;
      if (iVar1 != 0x20) {
        uVar4 = 0xffffff8c;
      }
      uVar3 = (ulong)uVar4;
    }
    if ((param_1[0x13] != 0) && (*(short *)((long)param_1 + 0x72) != 0)) {
      _mz_stream_mem_write(param_1[6]);
    }
    _mz_stream_mem_get_buffer(param_1[6],&local_50);
    _mz_stream_mem_get_buffer_length(param_1[6],&local_54);
    _mz_zip_entry_set_extrafield(*param_1,local_50,(undefined2)local_54);
    if ((int)uVar3 != 0) goto LAB_0002db9c;
  }
  if (*(char *)(param_1 + 0x26) == '\0') {
    uVar3 = _mz_zip_entry_close(*param_1);
  }
  else {
    uVar3 = _mz_zip_entry_close_raw(*param_1,param_1[0xd],*(undefined4 *)(param_1 + 0xb));
  }
LAB_0002db9c:
  if (param_1[6] != 0) {
    _mz_stream_mem_delete(param_1 + 6);
  }
  if (*(long *)PTR____stack_chk_guard_00048360 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar3;
}


