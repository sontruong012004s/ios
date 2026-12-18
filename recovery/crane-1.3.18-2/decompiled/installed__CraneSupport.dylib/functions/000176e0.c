/* Address: 000176e0 | _memcmp_masked */

int _memcmp_masked(long param_1,long param_2,long param_3,ulong param_4)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  byte bVar4;
  
  iVar1 = 0;
  if ((param_1 != param_2) && (param_4 != 0)) {
    uVar2 = 0;
    uVar3 = 1;
    do {
      if (param_3 == 0) {
        bVar4 = 0xff;
      }
      else {
        bVar4 = *(byte *)(param_3 + uVar2);
      }
      if (((*(byte *)(param_2 + uVar2) ^ *(byte *)(param_1 + uVar2)) & bVar4) != 0) break;
      uVar2 = uVar2 + 1;
      uVar3 = (uint)(uVar2 < param_4);
    } while (param_4 != uVar2);
    iVar1 = -uVar3;
  }
  return iVar1;
}


