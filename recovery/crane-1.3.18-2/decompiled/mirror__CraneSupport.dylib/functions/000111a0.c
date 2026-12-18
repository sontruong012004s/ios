/* Address: 000111a0 | _arm64_gen_tb_n_z */

undefined8
_arm64_gen_tb_n_z(undefined8 param_1,undefined8 param_2,uint param_3,uint param_4,ulong param_5,
                 uint param_6,ulong param_7,uint *param_8,uint *param_9)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = (int)((ulong)param_2 >> 0x20);
  cVar1 = (char)param_2;
  if (cVar1 == '\x05') {
    return 0xffffffff;
  }
  uVar3 = 0x36000000;
  if (iVar2 == 0) {
    uVar3 = 0xb6000000;
  }
  uVar5 = 0x7e000000;
  uVar4 = 0x36000000;
  if (cVar1 != '\a') {
    uVar5 = 0xfe00001f;
    uVar4 = uVar3 | param_3 & 0x1f;
  }
  if ((param_4 & 1) != 0) {
    if (param_5 >> 0x10 != 0) {
      return 0xffffffff;
    }
    uVar5 = uVar5 | 0x7ffe0;
    uVar4 = ((uint)param_5 & 0xfffc) << 3 | uVar4;
  }
  if ((param_6 & 1) != 0) {
    if (0x1f < param_7) {
      return 0xffffffff;
    }
    if (iVar2 == 0 && cVar1 != '\a') {
      return 0xffffffff;
    }
    uVar5 = uVar5 | 0x80780000;
    uVar4 = uVar4 | ((uint)param_7 & 0xf) << 5;
  }
  if (param_8 != (uint *)0x0) {
    *param_8 = uVar4;
  }
  if (param_9 != (uint *)0x0) {
    *param_9 = uVar5;
  }
  return 0;
}


