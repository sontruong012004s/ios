/* Address: 0002b4c4 | _mz_stream_zlib_set_prop_int64 */

undefined8 _mz_stream_zlib_set_prop_int64(long param_1,int param_2,undefined8 param_3)

{
  if (param_2 == 2) {
    *(undefined8 *)(param_1 + 0x8098) = param_3;
    return 0;
  }
  if (param_2 != 0xb) {
    if (param_2 == 9) {
      *(short *)(param_1 + 0x80a2) = (short)param_3;
      return 0;
    }
    return 0xffffff95;
  }
  *(int *)(param_1 + 0x80a4) = (int)param_3;
  return 0;
}


