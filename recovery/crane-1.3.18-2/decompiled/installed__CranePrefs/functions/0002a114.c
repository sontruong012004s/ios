/* Address: 0002a114 | _mz_stream_pkcrypt_get_prop_int64 */

undefined8 _mz_stream_pkcrypt_get_prop_int64(long param_1,int param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  if (param_2 < 3) {
    if (param_2 == 1) {
      uVar1 = *(undefined8 *)(param_1 + 0x10018);
    }
    else {
      if (param_2 != 2) {
        return 0xffffff95;
      }
      uVar1 = *(undefined8 *)(param_1 + 0x10020);
    }
  }
  else if (param_2 == 3) {
    uVar1 = *(undefined8 *)(param_1 + 0x10028);
  }
  else if (param_2 == 5) {
    uVar1 = 0xc;
  }
  else {
    if (param_2 != 6) {
      return 0xffffff95;
    }
    uVar1 = 0;
  }
  *param_3 = uVar1;
  return 0;
}


