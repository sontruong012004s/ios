/* Address: 00011110 | _arm64_dec_cb_n_z */

undefined8
_arm64_dec_cb_n_z(uint param_1,long param_2,byte *param_3,undefined *param_4,long *param_5)

{
  long lVar1;
  
  if ((param_1 & 0x7e000000) != 0x34000000) {
    return 0xffffffff;
  }
  if (param_3 != (byte *)0x0) {
    *param_3 = (byte)(param_1 >> 0x18) & 1;
  }
  if (param_4 != (undefined *)0x0) {
    *param_4 = 6;
    *(uint *)(param_4 + 4) = ~param_1 >> 0x1f;
    param_4[8] = (byte)param_1 & 0x1f;
  }
  if (param_5 != (long *)0x0) {
    lVar1 = _sxt64(param_1 >> 3 & 0x1ffffc,0x13);
    *param_5 = lVar1 + param_2;
  }
  return 0;
}


