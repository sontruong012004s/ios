/* Address: 000130a0 | _csd_superblob_decode */

uint * _csd_superblob_decode(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  long *plVar4;
  ulong uVar5;
  uint *puVar6;
  long **pplVar7;
  
  puVar3 = (uint *)_calloc(1,0x10);
  if ((puVar3 != (uint *)0x0) &&
     (uVar1 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8,
     *puVar3 = uVar1 >> 0x10 | uVar1 << 0x10, param_1[2] != 0)) {
    uVar5 = 0;
    puVar6 = param_1 + 4;
    pplVar7 = (long **)(puVar3 + 2);
    do {
      uVar1 = (puVar6[-1] & 0xff00ff00) >> 8 | (puVar6[-1] & 0xff00ff) << 8;
      uVar2 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8;
      plVar4 = (long *)_csd_blob_init(uVar1 >> 0x10 | uVar1 << 0x10,
                                      (long)param_1 + (ulong)(uVar2 >> 0x10 | uVar2 << 0x10));
      *pplVar7 = plVar4;
      uVar5 = uVar5 + 1;
      uVar1 = (param_1[2] & 0xff00ff00) >> 8 | (param_1[2] & 0xff00ff) << 8;
      puVar6 = puVar6 + 2;
      pplVar7 = (long **)plVar4;
    } while (uVar5 < (uVar1 >> 0x10 | uVar1 << 0x10));
  }
  return puVar3;
}


