/* Address: 000282c4 | _mz_os_rand */

ulong _mz_os_rand(undefined *param_1,ulong param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  time_t tVar4;
  ulong uVar5;
  
  iVar1 = DAT_00056dc8 + 1;
  bVar2 = DAT_00056dc8 == 0;
  DAT_00056dc8 = iVar1;
  if (bVar2) {
    tVar4 = _time((time_t *)0x0);
    _srand((uint)tVar4 ^ 0xbb40e64e);
  }
  if (0 < (int)param_2) {
    uVar5 = param_2 & 0xffffffff;
    do {
      uVar3 = _rand();
      *param_1 = (char)(uVar3 >> 7);
      uVar5 = uVar5 - 1;
      param_1 = param_1 + 1;
    } while (uVar5 != 0);
  }
  return param_2;
}


