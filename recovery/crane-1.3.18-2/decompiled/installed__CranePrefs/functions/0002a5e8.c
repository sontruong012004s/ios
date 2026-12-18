/* Address: 0002a5e8 | _mz_stream_split_seek */

void _mz_stream_split_seek(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  
  iVar1 = FUN_0002a300(param_1,*(undefined4 *)(param_1 + 100));
  if (iVar1 != 0) {
    return;
  }
  if (((int)param_3 == 1) && (*(int *)(param_1 + 100) != -1)) {
    lVar2 = _mz_stream_tell(*(undefined8 *)(param_1 + 8));
    lVar2 = *(long *)(param_1 + 0x70) - lVar2;
    if (lVar2 < param_2) {
      do {
        iVar1 = FUN_0002a300(param_1,*(int *)(param_1 + 0x68) + 1);
        if (iVar1 != 0) {
          return;
        }
        param_2 = param_2 - lVar2;
        lVar2 = *(long *)(param_1 + 0x70);
      } while (lVar2 < param_2);
    }
  }
  _mz_stream_seek(*(undefined8 *)(param_1 + 8),param_2,param_3);
  return;
}


