/* Address: 00029f24 | _mz_stream_pkcrypt_read */

ulong _mz_stream_pkcrypt_read(long param_1,byte *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  lVar5 = *(long *)(param_1 + 0x10020) - *(long *)(param_1 + 0x10018);
  iVar1 = (int)lVar5;
  if (param_3 <= lVar5) {
    iVar1 = param_3;
  }
  uVar4 = _mz_stream_read(*(undefined8 *)(param_1 + 8),param_2,iVar1);
  if (0 < (int)uVar4) {
    uVar6 = uVar4 & 0xffffffff;
    do {
      uVar2 = *(uint *)(param_1 + 0x10038) | 2;
      uVar2 = (uint)*param_2 ^ (uVar2 ^ 1) * uVar2 >> 8;
      bVar3 = (byte)uVar2;
      *param_2 = bVar3;
      FUN_00029e8c(param_1,uVar2 & 0xff);
      *param_2 = bVar3;
      uVar6 = uVar6 - 1;
      param_2 = param_2 + 1;
    } while (uVar6 != 0);
    *(ulong *)(param_1 + 0x10018) = *(long *)(param_1 + 0x10018) + (uVar4 & 0xffffffff);
  }
  return uVar4;
}


