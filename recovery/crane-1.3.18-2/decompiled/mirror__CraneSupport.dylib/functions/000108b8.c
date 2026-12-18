/* Address: 000108b8 | _arm64_dec_mov_imm */

undefined8
_arm64_dec_mov_imm(uint param_1,undefined *param_2,ulong *param_3,ulong *param_4,undefined *param_5)

{
  uint uVar1;
  undefined uVar2;
  
  if ((param_1 & 0x1f800000) != 0x12800000) {
    return 0xffffffff;
  }
  uVar1 = param_1 >> 0x1d & 3;
  if (uVar1 < 2) {
    if (uVar1 != 0) {
      return 0xffffffff;
    }
    uVar2 = 0x6e;
  }
  else {
    uVar2 = 0x7a;
    if (uVar1 != 2) {
      uVar2 = 0x6b;
    }
  }
  if (param_2 != (undefined *)0x0) {
    *param_2 = 6;
    *(uint *)(param_2 + 4) = ~param_1 >> 0x1f;
    param_2[8] = (byte)param_1 & 0x1f;
  }
  if (param_3 != (ulong *)0x0) {
    *param_3 = (ulong)(param_1 >> 5 & 0xffff);
  }
  if (param_4 != (ulong *)0x0) {
    *param_4 = (ulong)(param_1 >> 0x11 & 0x30);
  }
  if (param_5 != (undefined *)0x0) {
    *param_5 = uVar2;
  }
  return 0;
}


