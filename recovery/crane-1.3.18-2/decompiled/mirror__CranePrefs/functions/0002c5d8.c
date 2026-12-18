/* Address: 0002c5d8 | _mz_zip_reader_unzip_cd */

undefined8 _mz_zip_reader_unzip_cd(long *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_40 = 0;
  local_38 = 0;
  local_50 = 0;
  local_48 = 0;
  uVar2 = _mz_zip_reader_goto_first_entry();
  if ((int)uVar2 == 0) {
    if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
      uVar2 = 0xffffff9a;
    }
    else {
      lVar4 = param_1[7];
      if (lVar4 == 0) {
        uVar2 = 0xffffff95;
      }
      else {
        iVar1 = _strcmp(*(char **)(lVar4 + 0x58),"__cdcd__");
        if (iVar1 != 0) {
          uVar2 = _mz_zip_reader_goto_first_entry(param_1);
          return uVar2;
        }
        uVar2 = _mz_zip_reader_entry_open(param_1);
        if ((int)uVar2 == 0) {
          _mz_stream_mem_create(&local_48);
          _mz_stream_mem_set_buffer
                    (local_48,*(undefined8 *)(lVar4 + 0x60),*(undefined2 *)(lVar4 + 0x3a));
          uVar2 = _mz_zip_extrafield_find(local_48,0xcdcd,0x7fffffff,0);
          if ((int)uVar2 == 0) {
            uVar2 = _mz_stream_read_uint64(local_48,&local_50);
            _mz_stream_mem_delete(&local_48);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
            _mz_zip_get_cd_mem_stream(*param_1,&local_38);
            iVar1 = _mz_stream_mem_is_open(local_38);
            if (iVar1 != 0) {
              _mz_stream_mem_open(local_38,0,8);
            }
            uVar2 = _mz_stream_seek(local_38,0,0);
            if (((int)uVar2 == 0) &&
               (uVar2 = _mz_stream_copy_stream
                                  (local_38,0,param_1,_mz_zip_reader_entry_read,
                                   *(undefined4 *)(lVar4 + 0x30)), (int)uVar2 == 0)) {
              *(undefined *)((long)param_1 + 0x100a6) = 1;
              _mz_zip_set_cd_stream(*param_1,0,local_38);
              _mz_zip_set_number_entry(*param_1,local_50);
              uVar2 = _mz_zip_reader_goto_first_entry(param_1);
            }
            *(undefined *)((long)param_1 + 0x100a5) = *(undefined *)((long)param_1 + 0x100a7);
            puVar3 = &local_40;
          }
          else {
            puVar3 = &local_48;
          }
          _mz_stream_mem_delete(puVar3);
        }
      }
    }
  }
  return uVar2;
}


