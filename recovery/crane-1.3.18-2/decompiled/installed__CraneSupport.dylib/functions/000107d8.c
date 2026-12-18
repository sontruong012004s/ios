/* Address: 000107d8 | _arm64_gen_mov_imm */

undefined8
_arm64_gen_mov_imm(int param_1,undefined8 param_2,uint param_3,uint param_4,ulong param_5,
                  uint param_6,ulong param_7,uint *param_8,uint *param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((char)param_2 == '\x05') {
    return 0xffffffff;
  }
  if (param_1 == 0x7a) {
    uVar2 = 0x52800000;
  }
  else if (param_1 == 0x6e) {
    uVar2 = 0x12800000;
  }
  else {
    if (param_1 != 0x6b) {
      return 0xffffffff;
    }
    uVar2 = 0x72800000;
  }
  if ((char)param_2 == '\a') {
    uVar3 = 0x7f800000;
  }
  else {
    if ((int)((ulong)param_2 >> 0x20) == 1) {
      if (((param_6 & 1) != 0) && ((param_7 & 0xffffffffffffffef) != 0)) {
        return 0xffffffff;
      }
    }
    else {
      uVar2 = uVar2 | 0x80000000;
      if (((param_6 & 1) != 0) && (3 < (param_7 >> 4 | param_7 << 0x3c))) {
        return 0xffffffff;
      }
    }
    uVar2 = uVar2 | param_3 & 0x1f;
    uVar3 = 0xff80001f;
  }
  if ((param_4 & 1) != 0) {
    if (param_5 >> 0x10 != 0) {
      return 0xffffffff;
    }
    uVar3 = uVar3 | 0x1fffe0;
    uVar2 = uVar2 | (int)param_5 << 5;
  }
  uVar1 = uVar3 | 0x600000;
  if ((param_6 & 1) == 0) {
    uVar1 = uVar3;
  }
  if (param_8 != (uint *)0x0) {
    uVar3 = ((uint)param_7 & 0x30) << 0x11;
    if ((param_6 & 1) == 0) {
      uVar3 = 0;
    }
    *param_8 = uVar2 | uVar3;
  }
  if (param_9 != (uint *)0x0) {
    *param_9 = uVar1;
  }
  return 0;
}


