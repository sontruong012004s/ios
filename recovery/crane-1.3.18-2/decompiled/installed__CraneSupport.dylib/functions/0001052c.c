/* Address: 0001052c | _arm64_gen_b_c_cond */

undefined8
_arm64_gen_b_c_cond(ulong param_1,uint param_2,long param_3,uint param_4,long param_5,uint param_6,
                   uint *param_7,uint *param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = (uint)(param_1 >> 4) & 0x10 | 0x54000000;
  uVar3 = 0xff000010;
  if ((param_1 & 1) == 0) {
    uVar3 = 0xff000000;
    uVar2 = 0x54000000;
  }
  if (((param_2 & 1) != 0) && ((param_4 & 1) != 0)) {
    if (0x200000 < (param_5 - param_3) + 0x100000U) {
      return 0xffffffff;
    }
    uVar4 = (uint)(param_5 - param_3);
    uVar1 = uVar4 + 3;
    if (-1 < (int)uVar4) {
      uVar1 = uVar4;
    }
    uVar2 = uVar2 | (uVar1 >> 2) << 5;
    uVar3 = uVar3 | 0xffffe0;
  }
  uVar1 = uVar3 | 0xf;
  if ((param_6 & 1) == 0) {
    uVar1 = uVar3;
  }
  if (param_7 != (uint *)0x0) {
    uVar3 = param_6 >> 8 & 0xf;
    if ((param_6 & 1) == 0) {
      uVar3 = 0;
    }
    *param_7 = uVar2 | uVar3;
  }
  if (param_8 != (uint *)0x0) {
    *param_8 = uVar1;
  }
  return 0;
}


