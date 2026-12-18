/* Address: 000105c0 | _arm64_dec_b_c_cond */

undefined8
_arm64_dec_b_c_cond(undefined8 param_1,long param_2,long *param_3,undefined *param_4,byte *param_5)

{
  long lVar1;
  
  if (((uint)((ulong)param_1 >> 0x18) & 0xff) == 0x54) {
    if (param_3 != (long *)0x0) {
      lVar1 = _sxt64((uint)param_1 >> 5 & 0x7ffff,0x13);
      *param_3 = param_2 + lVar1 * 4;
    }
    if (param_4 != (undefined *)0x0) {
      *param_4 = 1;
      param_4[1] = (byte)param_1 & 0xf;
    }
    if (param_5 != (byte *)0x0) {
      *param_5 = (byte)((uint)param_1 >> 4) & 1;
    }
    return 0;
  }
  return 0xffffffff;
}


