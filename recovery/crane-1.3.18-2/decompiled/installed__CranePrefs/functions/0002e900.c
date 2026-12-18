/* Address: 0002e900 | _mz_zip_writer_set_certificate */

undefined8 _mz_zip_writer_set_certificate(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 local_48;
  
  local_48 = 0;
  if (param_2 != 0) {
    uVar2 = _mz_os_get_file_size(param_2);
    iVar5 = (int)uVar2;
    if (iVar5 != 0) {
      if (*(void **)(param_1 + 0x110) != (void *)0x0) {
        _free(*(void **)(param_1 + 0x110));
        *(undefined8 *)(param_1 + 0x110) = 0;
      }
      pvVar3 = _malloc((long)iVar5);
      _mz_stream_os_create(&local_48);
      uVar4 = _mz_stream_os_open(local_48,param_2,1);
      if ((int)uVar4 == 0) {
        iVar1 = _mz_stream_os_read(local_48,pvVar3,uVar2);
        _mz_stream_os_close(local_48);
        if (iVar1 == iVar5) {
          _mz_stream_os_delete(&local_48);
          *(void **)(param_1 + 0x110) = pvVar3;
          *(int *)(param_1 + 0x118) = iVar5;
          *(undefined8 *)(param_1 + 0x120) = param_3;
          return 0;
        }
        uVar4 = 0xffffff8d;
      }
      _mz_stream_os_delete(&local_48);
      _free(pvVar3);
      return uVar4;
    }
  }
  return 0xffffff9a;
}


