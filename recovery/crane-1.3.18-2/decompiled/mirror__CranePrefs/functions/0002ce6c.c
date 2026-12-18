/* Address: 0002ce6c | _mz_zip_reader_entry_get_hash */

undefined4
_mz_zip_reader_entry_get_hash(long param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_3c;
  undefined8 local_38;
  
  local_38 = 0;
  local_3c = 0;
  _mz_stream_mem_create(&local_38);
  _mz_stream_mem_set_buffer
            (local_38,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x60),
             *(undefined2 *)(*(long *)(param_1 + 0x38) + 0x3a));
  while (iVar1 = _mz_zip_extrafield_find(local_38,&DAT_00001a51,0x7fffffff,0), iVar1 == 0) {
    iVar1 = _mz_stream_read_uint16(local_38,(long)&local_3c + 2);
    if (iVar1 == 0) {
      iVar1 = _mz_stream_read_uint16(local_38,&local_3c);
      if ((((iVar1 == 0) && (local_3c >> 0x10 == param_2)) && ((ushort)local_3c < 0x101)) &&
         ((int)(local_3c & 0xffff) <= (int)param_4)) {
        uVar2 = _mz_stream_read(local_38,param_3,param_4);
        uVar3 = 0;
        if (uVar2 != (local_3c & 0xffff)) {
          uVar3 = 0xffffff95;
        }
        goto LAB_0002cf50;
      }
    }
    else {
    }
    iVar1 = _mz_stream_seek(local_38,(ushort)local_3c,1);
    if (iVar1 != 0) break;
  }
  uVar3 = 0xffffff95;
LAB_0002cf50:
  _mz_stream_mem_delete(&local_38);
  return uVar3;
}


