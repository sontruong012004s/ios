/* Address: 00032584 | _mz_zip_tm_to_dosdate */

int _mz_zip_tm_to_dosdate(uint *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = 0;
  uVar3 = param_1[4];
  uVar5 = param_1[5];
  iVar10 = -0x50;
  if ((int)uVar5 < 0x50) {
    iVar10 = 0x14;
  }
  iVar2 = -0x7bc;
  if ((int)uVar5 < 0x7bc) {
    iVar2 = iVar10;
  }
  uVar4 = param_1[2];
  uVar6 = param_1[3] - 1;
  bVar1 = uVar5 + iVar2 < 0xd0;
  bVar8 = uVar3 < 0xb;
  bVar7 = uVar3 == 0xb;
  if (((((bVar1 && bVar8 || bVar1 && bVar7) && uVar6 < 0x1e ||
        (bVar1 && bVar8 || bVar1 && bVar7) && uVar6 == 0x1e) && uVar4 < 0x17 ||
        ((bVar1 && bVar8 || bVar1 && bVar7) && uVar6 < 0x1e ||
        (bVar1 && bVar8 || bVar1 && bVar7) && uVar6 == 0x1e) && uVar4 == 0x17) &&
      (param_1[1] < 0x3c)) && (*param_1 < 0x3c)) {
    iVar9 = (param_1[3] + uVar3 * 0x20) * 0x10000 + (uVar5 + iVar2) * 0x2000000 +
            (param_1[1] << 5 | *param_1 >> 1 | uVar4 << 0xb) + 0x200000;
  }
  return iVar9;
}


