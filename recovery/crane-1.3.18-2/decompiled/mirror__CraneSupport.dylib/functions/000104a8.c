/* Address: 000104a8 | _arm64_dec_b_l */

undefined8 _arm64_dec_b_l(uint param_1,long param_2,long *param_3,undefined *param_4)

{
  long lVar1;
  undefined uVar2;
  
  if ((param_1 & 0xfc000000) == 0x94000000) {
    if (param_4 == (undefined *)0x0) goto LAB_000104f0;
    uVar2 = 1;
  }
  else {
    if ((param_1 & 0xfc000000) != 0x14000000) {
      return 0xffffffff;
    }
    if (param_4 == (undefined *)0x0) goto LAB_000104f0;
    uVar2 = 0;
  }
  *param_4 = uVar2;
LAB_000104f0:
  lVar1 = _sxt64(param_1 & 0x3ffffff,0x1a);
  if (param_3 != (long *)0x0) {
    *param_3 = param_2 + lVar1 * 4;
  }
  return 0;
}


