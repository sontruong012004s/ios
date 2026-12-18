/* Address: 00013138 | _csd_superblob_encode */

uint * _csd_superblob_encode(uint *param_1)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  
  plVar9 = *(long **)(param_1 + 2);
  if (plVar9 == (long *)0x0) {
    plVar9 = (long *)0x0;
    iVar7 = 0;
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    iVar7 = 0;
    do {
      uVar10 = (ulong)((int)uVar10 + 1);
      iVar4 = _memory_stream_get_size(plVar9[2]);
      iVar7 = iVar7 + iVar4;
      plVar9 = (long *)*plVar9;
    } while (plVar9 != (long *)0x0);
    plVar9 = *(long **)(param_1 + 2);
  }
  uVar1 = uVar10 * 8 + 0xc;
  iVar4 = (int)uVar1;
  uVar2 = iVar7 + iVar4;
  puVar6 = (uint *)_malloc((ulong)uVar2);
  uVar3 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
  uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  *puVar6 = uVar3 >> 0x10 | uVar3 << 0x10;
  puVar6[1] = uVar2 >> 0x10 | uVar2 << 0x10;
  uVar2 = ((uint)uVar10 & 0xff00ff00) >> 8 | ((uint)uVar10 & 0xff00ff) << 8;
  puVar6[2] = uVar2 >> 0x10 | uVar2 << 0x10;
  if (plVar9 != (long *)0x0) {
    uVar10 = 0;
    lVar8 = (long)puVar6 + (uVar1 & 0xfffffffc);
    iVar7 = (int)lVar8;
    do {
      uVar5 = _memory_stream_get_size(plVar9[2]);
      _memory_stream_read(plVar9[2],0,uVar5,lVar8);
      uVar2 = (iVar4 - iVar7) + (int)lVar8;
      uVar3 = (*(uint *)(plVar9 + 1) & 0xff00ff00) >> 8 | (*(uint *)(plVar9 + 1) & 0xff00ff) << 8;
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      puVar6[uVar10 * 2 + 3] = uVar3 >> 0x10 | uVar3 << 0x10;
      (puVar6 + uVar10 * 2 + 3)[1] = uVar2 >> 0x10 | uVar2 << 0x10;
      lVar8 = lVar8 + (ulong)uVar5;
      uVar10 = (ulong)((int)uVar10 + 1);
      plVar9 = (long *)*plVar9;
    } while (plVar9 != (long *)0x0);
  }
  return puVar6;
}


