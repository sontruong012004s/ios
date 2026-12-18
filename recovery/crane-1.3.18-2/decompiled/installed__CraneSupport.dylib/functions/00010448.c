/* Address: 00010448 | _arm64_gen_b_l */

undefined8
_arm64_gen_b_l(ulong param_1,uint param_2,long param_3,uint param_4,long param_5,uint *param_6,
              undefined4 *param_7)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (((param_2 & 1) == 0) || ((param_4 & 1) == 0)) {
    param_3 = 0;
    param_5 = 0;
    uVar2 = 0xfc000000;
    if ((param_1 & 1) == 0) {
      uVar2 = 0x7c000000;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  *param_7 = uVar2;
  uVar3 = 0x14000000;
  if ((param_1 & 0x100) != 0) {
    uVar3 = 0x94000000;
  }
  if ((param_1 & 1) == 0) {
    uVar3 = 0x14000000;
  }
  uVar4 = (int)param_5 - (int)param_3;
  uVar1 = uVar4 + 3;
  if (param_3 <= param_5) {
    uVar1 = uVar4;
  }
  *param_6 = uVar3 | uVar1 >> 2 & 0x3ffffff;
  return 0;
}


