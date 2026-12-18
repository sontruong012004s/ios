/* Address: 0002a6f4 | _mz_stream_split_get_prop_int64 */

undefined8 _mz_stream_split_get_prop_int64(long param_1,int param_2,long *param_3)

{
  long lVar1;
  
  if (param_2 == 8) {
    lVar1 = (long)*(int *)(param_1 + 100);
  }
  else if (param_2 == 7) {
    lVar1 = *(long *)(param_1 + 0x18);
  }
  else {
    if (param_2 != 3) {
      return 0xffffff95;
    }
    lVar1 = *(long *)(param_1 + 0x30);
  }
  *param_3 = lVar1;
  return 0;
}


