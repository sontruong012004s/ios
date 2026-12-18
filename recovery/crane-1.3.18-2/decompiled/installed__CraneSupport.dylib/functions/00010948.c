/* Address: 00010948 | _arm64_gen_add_imm */

undefined8
_arm64_gen_add_imm(ulong param_1,uint param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                  ulong param_6,uint *param_7,uint *param_8)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = (int)((ulong)param_3 >> 0x20);
  cVar3 = (char)param_3;
  uVar1 = (uint)param_1 & 0xff;
  if (((uVar1 != 5) && (cVar3 != '\x05')) &&
     ((uVar1 == 7 || ((cVar3 == '\a' || ((param_1 >> 0x20 == 1) != (iVar4 != 1))))))) {
    if (uVar1 == 7) {
      uVar6 = 0x91000000;
      if (iVar4 != 0) {
        uVar6 = 0x11000000;
      }
      uVar5 = 0x11000000;
      if (cVar3 != '\a') {
        uVar5 = uVar6;
      }
      uVar6 = 0x7f800000;
      if (cVar3 != '\a') {
        uVar6 = 0xff800000;
      }
    }
    else {
      uVar5 = 0x91000000;
      if (param_1 >> 0x20 != 0) {
        uVar5 = 0x11000000;
      }
      uVar6 = 0xff800000;
    }
    uVar2 = 0;
    if (uVar1 != 7) {
      uVar6 = uVar6 | 0x1f;
      uVar2 = param_2 & 0x1f;
    }
    uVar1 = 0;
    if (cVar3 != '\a') {
      uVar1 = (param_2 & 0x1f) << 5;
    }
    uVar5 = uVar1 | uVar2 | uVar5;
    if (cVar3 != '\a') {
      uVar6 = uVar6 | 0x3e0;
    }
    if ((param_5 & 1) != 0) {
      if (0xfff < param_6) {
        return 0xffffffff;
      }
      uVar6 = uVar6 | 0x3ffc00;
      uVar5 = uVar5 | (int)param_6 << 10;
    }
    if (param_7 != (uint *)0x0) {
      *param_7 = uVar5;
    }
    if (param_8 != (uint *)0x0) {
      *param_8 = uVar6;
    }
    return 0;
  }
  return 0xffffffff;
}


