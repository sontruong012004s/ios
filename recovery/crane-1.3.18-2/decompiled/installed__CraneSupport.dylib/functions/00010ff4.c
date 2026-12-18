/* Address: 00010ff4 | _arm64_dec_ldr_lit */

undefined8 _arm64_dec_ldr_lit(uint param_1,long param_2,long *param_3,undefined *param_4)

{
  long lVar1;
  
  if ((param_1 & 0xbf000000) != 0x18000000) {
    return 0xffffffff;
  }
  if (param_4 != (undefined *)0x0) {
    *param_4 = 6;
    *(uint *)(param_4 + 4) = (uint)(param_1 >> 0x1e == 0);
    param_4[8] = (byte)param_1 & 0x1f;
  }
  if (param_3 != (long *)0x0) {
    lVar1 = _sxt64(param_1 >> 5 & 0x7ffff,0x13);
    *param_3 = param_2 + lVar1 * 4;
  }
  return 0;
}


