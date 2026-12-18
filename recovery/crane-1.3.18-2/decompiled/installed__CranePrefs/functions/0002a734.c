/* Address: 0002a734 | _mz_stream_split_set_prop_int64 */

undefined8 _mz_stream_split_set_prop_int64(long param_1,int param_2,undefined8 param_3)

{
  if (param_2 == 7) {
    *(undefined8 *)(param_1 + 0x18) = param_3;
    return 0;
  }
  if (param_2 == 8) {
    *(int *)(param_1 + 100) = (int)param_3;
    return 0;
  }
  return 0xffffff95;
}


