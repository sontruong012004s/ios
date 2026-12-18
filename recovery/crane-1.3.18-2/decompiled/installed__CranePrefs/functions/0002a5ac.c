/* Address: 0002a5ac | _mz_stream_split_tell */

long _mz_stream_split_tell(long param_1)

{
  int iVar1;
  long lVar2;
  
  iVar1 = FUN_0002a300(param_1,*(undefined4 *)(param_1 + 100));
  if (iVar1 != 0) {
    return (long)iVar1;
  }
  lVar2 = _mz_stream_tell(*(undefined8 *)(param_1 + 8));
  return lVar2;
}


