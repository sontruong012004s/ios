/* Address: 00029fd0 | _mz_stream_pkcrypt_write */

ulong _mz_stream_pkcrypt_write(long param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  byte *pbVar9;
  
  if (param_3 < 0) {
    uVar6 = 0xffffff9a;
  }
  else {
    uVar6 = 0;
    uVar8 = 0xffff;
    do {
      uVar2 = param_3 - (int)uVar6;
      uVar1 = (uint)uVar8;
      if ((int)uVar2 <= (int)(uint)uVar8) {
        uVar1 = uVar2;
      }
      uVar8 = (ulong)uVar1;
      pbVar7 = param_2;
      uVar5 = uVar8;
      pbVar9 = (byte *)(param_1 + 0x16);
      if (0 < (int)uVar1) {
        do {
          uVar1 = *(uint *)(param_1 + 0x10038) | 2;
          FUN_00029e8c(param_1,*pbVar7);
          param_2 = pbVar7 + 1;
          *pbVar9 = *pbVar7 ^ (byte)((uVar1 ^ 1) * uVar1 >> 8);
          uVar5 = uVar5 - 1;
          pbVar7 = param_2;
          pbVar9 = pbVar9 + 1;
        } while (uVar5 != 0);
      }
      uVar5 = _mz_stream_write(*(undefined8 *)(param_1 + 8),(byte *)(param_1 + 0x16),uVar8);
      iVar4 = (int)uVar5;
      if (iVar4 < 0) {
        return uVar5;
      }
      uVar1 = iVar4 + (int)uVar6;
      uVar6 = (ulong)uVar1;
      bVar3 = false;
      if (iVar4 != 0) {
        bVar3 = (int)(uVar1 - param_3) < 0;
      }
    } while (bVar3 != (iVar4 != 0 && SBORROW4(uVar1,param_3)));
    *(ulong *)(param_1 + 0x10028) = *(long *)(param_1 + 0x10028) + uVar6;
  }
  return uVar6;
}


