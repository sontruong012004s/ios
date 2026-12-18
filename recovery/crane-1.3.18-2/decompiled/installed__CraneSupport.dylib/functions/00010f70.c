/* Address: 00010f70 | _arm64_gen_ldr_lit */

undefined8
_arm64_gen_ldr_lit(ulong param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6,
                  uint *param_7,uint *param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = (uint)param_1 & 0xff;
  if (uVar1 == 5) {
    return 0xffffffff;
  }
  uVar2 = 0x58000000;
  if (param_1 >> 0x20 != 0) {
    uVar2 = 0x18000000;
  }
  uVar4 = 0xbf000000;
  uVar3 = 0x18000000;
  if (uVar1 != 7) {
    uVar4 = 0xff00001f;
    uVar3 = uVar2 | param_2 & 0x1f;
  }
  uVar1 = uVar3;
  uVar2 = uVar4;
  if ((param_5 & 1) != 0) {
    uVar1 = uVar3 | (param_6 - param_4) * 8 & 0xffffe0U;
    uVar2 = uVar4 | 0xffffe0;
  }
  if ((param_3 & 1) != 0) {
    uVar3 = uVar1;
    uVar4 = uVar2;
  }
  if (param_7 != (uint *)0x0) {
    *param_7 = uVar3;
  }
  if (param_8 != (uint *)0x0) {
    *param_8 = uVar4;
  }
  return 0;
}


