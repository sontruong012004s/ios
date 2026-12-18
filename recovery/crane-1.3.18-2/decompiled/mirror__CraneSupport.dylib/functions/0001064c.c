/* Address: 0001064c | _arm64_gen_adr_p */

undefined8
_arm64_gen_adr_p(ulong param_1,uint param_2,ulong param_3,uint param_4,ulong param_5,
                undefined8 param_6,uint param_7,uint *param_8,uint *param_9)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((char)param_6 == '\x05') {
    return 0xffffffff;
  }
  uVar1 = (uint)(param_1 >> 8) & 1 & (uint)param_1;
  uVar5 = 0x90000000;
  if (uVar1 == 0) {
    uVar5 = 0x10000000;
  }
  uVar6 = 0x9f000000;
  if ((param_1 & 1) == 0) {
    uVar6 = 0x1f000000;
  }
  if (((param_2 & 1) != 0) && ((param_4 & 1) != 0)) {
    uVar2 = param_5 & 0xfffffffffffff000;
    uVar4 = param_3 & 0xfffffffffffff000;
    if (uVar1 == 0) {
      uVar2 = param_5;
      uVar4 = param_3;
    }
    uVar3 = (long)(uVar2 - uVar4) >> 0xc;
    if (uVar1 == 0) {
      uVar3 = uVar2 - uVar4;
    }
    if (uVar3 >> 0x13 != 0) {
      return 0xffffffff;
    }
    uVar6 = uVar6 | 0x60ffffe0;
    uVar5 = ((uint)uVar3 & 0x7fffc) << 3 | ((uint)uVar3 & 3) << 0x1d | uVar5;
  }
  if ((char)param_6 != '\a') {
    if ((int)((ulong)param_6 >> 0x20) == 1) {
      return 0xffffffff;
    }
    uVar5 = uVar5 | param_7 & 0x1f;
    uVar6 = uVar6 | 0x1f;
  }
  if (param_8 != (uint *)0x0) {
    *param_8 = uVar5;
  }
  if (param_9 != (uint *)0x0) {
    *param_9 = uVar6;
  }
  return 0;
}


