/* Address: 0002a17c | _mz_stream_pkcrypt_set_prop_int64 */

undefined8 _mz_stream_pkcrypt_set_prop_int64(long param_1,int param_2,undefined8 param_3)

{
  if (param_2 == 2) {
    *(undefined8 *)(param_1 + 0x10020) = param_3;
    return 0;
  }
  return 0xffffff95;
}


