/* Address: 00010710 | _arm64_dec_adr_p */

undefined8
_arm64_dec_adr_p(uint param_1,ulong param_2,long *param_3,undefined *param_4,long param_5)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  if ((param_1 & 0x9f000000) == 0x90000000) {
    bVar2 = true;
  }
  else {
    if ((param_1 & 0x9f000000) != 0x10000000) {
      return 0xffffffff;
    }
    bVar2 = false;
  }
  if (param_3 != (long *)0x0) {
    uVar5 = (ulong)(param_1 >> 3 & 0x1ffffc | param_1 >> 0x1d & 3);
    uVar1 = param_2 & 0xfffffffffffff000;
    uVar3 = uVar5 << 0xc;
    if (!bVar2) {
      uVar1 = param_2;
      uVar3 = uVar5;
    }
    lVar4 = _sxt64(uVar3,0x21);
    *param_3 = lVar4 + uVar1;
  }
  if (param_4 != (undefined *)0x0) {
    *param_4 = 6;
    *(undefined4 *)(param_4 + 4) = 0;
    param_4[8] = (byte)param_1 & 0x1f;
  }
  if (param_5 != 0) {
    *(bool *)param_5 = bVar2;
  }
  return 0;
}


