/* Address: 000112ec | _base64_encode */

void * _base64_encode(long param_1,ulong param_2,size_t *param_3)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  void *pvVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  size_t sVar14;
  
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_2 + 2;
  sVar14 = (SUB168(auVar4 * ZEXT816(0xaaaaaaaaaaaaaaab),8) & 0x7ffffffffffffffe) * 2;
  *param_3 = sVar14;
  pvVar6 = _malloc(sVar14);
  if (pvVar6 != (void *)0x0 && param_2 != 0) {
    uVar9 = 0;
    uVar11 = 0;
    pcVar7 = (char *)((long)pvVar6 + 3);
    do {
      iVar10 = (int)uVar11;
      uVar11 = (long)iVar10 + 1;
      if (uVar11 < param_2) {
        uVar1 = iVar10 + 2;
        uVar12 = (uint)*(byte *)(param_1 + uVar11);
        uVar11 = (ulong)uVar1;
        uVar13 = (long)(int)uVar1;
      }
      else {
        uVar12 = 0;
        uVar13 = uVar11;
      }
      if (uVar13 < param_2) {
        uVar11 = (ulong)((int)uVar11 + 1);
        uVar13 = (ulong)*(byte *)(param_1 + uVar13);
      }
      else {
        uVar13 = 0;
      }
      bVar2 = *(byte *)(param_1 + uVar9);
      pcVar7[-3] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar2 >> 2];
      pcVar7[-2] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                   [(ulong)(((uint)bVar2 << 0x10 | uVar12 << 8) >> 0xc) & 0x3f];
      cVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar13 & 0x3f];
      pcVar7[-1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                   [(ulong)(((uint)uVar13 | uVar12 << 8) >> 6) & 0x3f];
      *pcVar7 = cVar3;
      uVar9 = (ulong)(int)uVar11;
      pcVar7 = pcVar7 + 4;
    } while (uVar9 < param_2);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = param_2;
    lVar8 = param_2 - ((SUB168(auVar5 * ZEXT816(0xaaaaaaaaaaaaaaab),8) & 0xfffffffffffffffe) +
                      param_2 / 3);
    if (lVar8 - 1U < 2) {
      uVar12 = *(uint *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/" +
                        lVar8 * 4 + 0x40);
      if ((int)uVar12 < 2) {
        uVar12 = 1;
      }
      _memset((void *)((long)pvVar6 + (long)(int)-uVar12 + sVar14),0x3d,(ulong)uVar12);
    }
  }
  return pvVar6;
}


