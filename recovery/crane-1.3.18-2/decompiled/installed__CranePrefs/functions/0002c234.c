/* Address: 0002c234 | _mz_stream_set_base */

undefined8 _mz_stream_set_base(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 8) = param_2;
  return 0;
}


