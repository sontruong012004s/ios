/* Address: 0002c3f0 | _mz_stream_raw_get_prop_int64 */

undefined8 _mz_stream_raw_get_prop_int64(long param_1,int param_2,undefined8 *param_3)

{
  long lVar1;
  
  if (param_2 == 1) {
    lVar1 = 0x10;
  }
  else {
    if (param_2 != 3) {
      return 0xffffff95;
    }
    lVar1 = 0x18;
  }
  *param_3 = *(undefined8 *)(param_1 + lVar1);
  return 0;
}


