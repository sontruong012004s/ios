/* Address: 0002f94c | _mz_zip_set_version_madeby */

undefined8 _mz_zip_set_version_madeby(long param_1,undefined2 param_2)

{
  if (param_1 != 0) {
    *(undefined2 *)(param_1 + 0x188) = param_2;
    return 0;
  }
  return 0xffffff9a;
}


