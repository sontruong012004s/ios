/* Address: 00011244 | _arm64_dec_tb_n_z */

undefined8
_arm64_dec_tb_n_z(uint param_1,long param_2,undefined *param_3,undefined *param_4,long *param_5,
                 ulong *param_6)

{
  long lVar1;
  
  if ((param_1 & 0x7e000000) == 0x36000000) {
    if (param_3 != (undefined *)0x0) {
      *param_3 = 1;
    }
    if (param_4 != (undefined *)0x0) {
      *param_4 = 6;
      *(uint *)(param_4 + 4) = ~param_1 >> 0x1f;
      param_4[8] = (byte)param_1 & 0x1f;
    }
    if (param_5 != (long *)0x0) {
      lVar1 = _sxt64(param_1 >> 3 & 0xfffc,0xe);
      *param_5 = lVar1 + param_2;
    }
    if (param_6 != (ulong *)0x0) {
      *param_6 = (ulong)(param_1 >> 0x1a & 0x20 | param_1 >> 0x13 & 0xf);
    }
    return 0;
  }
  return 0xffffffff;
}


