/* Address: 00029434 | _mz_stream_buffered_tell */

long _mz_stream_buffered_tell(long param_1)

{
  long lVar1;
  
  lVar1 = _mz_stream_tell(*(undefined8 *)(param_1 + 8));
  *(long *)(param_1 + 0x10038) = lVar1;
  if (0 < (int)*(uint *)(&DAT_00008014 + param_1)) {
    lVar1 = (lVar1 - (ulong)*(uint *)(&DAT_00008014 + param_1)) +
            (long)*(int *)(&LAB_00008018 + param_1);
  }
  if (0 < *(int *)(param_1 + 0x10024)) {
    lVar1 = lVar1 + *(int *)(param_1 + 0x10028);
  }
  return lVar1;
}


