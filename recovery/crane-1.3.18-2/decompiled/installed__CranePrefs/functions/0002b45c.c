/* Address: 0002b45c | _mz_stream_zlib_get_prop_int64 */

undefined8 _mz_stream_zlib_get_prop_int64(long param_1,int param_2,long *param_3)

{
  long lVar1;
  
  if (param_2 < 3) {
    if (param_2 == 1) {
      lVar1 = *(long *)(param_1 + 0x8088);
    }
    else {
      if (param_2 != 2) {
        return 0xffffff95;
      }
      lVar1 = *(long *)(param_1 + 0x8098);
    }
  }
  else if (param_2 == 3) {
    lVar1 = *(long *)(param_1 + 0x8090);
  }
  else if (param_2 == 5) {
    lVar1 = 0;
  }
  else {
    if (param_2 != 0xb) {
      return 0xffffff95;
    }
    lVar1 = (long)*(int *)(param_1 + 0x80a4);
  }
  *param_3 = lVar1;
  return 0;
}


