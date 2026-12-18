/* Address: 00013320 | _csd_superblob_remove_blob_at_index */

undefined8 _csd_superblob_remove_blob_at_index(long param_1,uint param_2)

{
  long **pplVar1;
  bool bVar2;
  long **pplVar3;
  long **pplVar4;
  uint uVar5;
  long **pplVar6;
  
  pplVar1 = (long **)(param_1 + 8);
  if (param_2 == 0) {
    *pplVar1 = (long *)**pplVar1;
  }
  else {
    uVar5 = 0;
    pplVar4 = pplVar1;
    do {
      pplVar4 = (long **)*pplVar4;
      bVar2 = uVar5 < param_2;
      uVar5 = uVar5 + 1;
      pplVar6 = pplVar4;
    } while (pplVar4 != (long **)0x0 && bVar2);
    do {
      pplVar3 = pplVar1;
      if (pplVar6 == (long **)0x0) {
        return 0xffffffff;
      }
      pplVar6 = (long **)*pplVar3;
      pplVar1 = pplVar6;
    } while (pplVar6 != pplVar4);
    *pplVar3 = *pplVar4;
    _csd_blob_free();
  }
  return 0;
}


