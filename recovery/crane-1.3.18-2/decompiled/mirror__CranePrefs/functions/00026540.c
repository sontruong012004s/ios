/* Address: 00026540 | FUN_00026540 */

void FUN_00026540(undefined8 param_1)

{
  byte bVar1;
  char *pcVar2;
  long lVar3;
  byte *pbVar4;
  char *pcVar5;
  undefined8 uVar6;
  size_t sVar7;
  undefined auVar8 [16];
  
  lVar3 = FUN_000370c0();
  _objc_retainAutorelease(param_1);
  auVar8 = FUN_00035660();
  uVar6 = auVar8._8_8_;
  pbVar4 = auVar8._0_8_;
  sVar7 = lVar3 << 1;
  pcVar5 = (char *)_malloc(sVar7);
  pcVar2 = pcVar5;
  if (pcVar5 == (char *)0x0) {
    FUN_00037b00(PTR__OBJC_CLASS___NSException_000554f0,uVar6,&cf_NSInternalInconsistencyException,
                 &cf_failedmalloc,0);
    uVar6 = 0;
  }
  else {
    for (; lVar3 != 0; lVar3 = lVar3 + -1) {
      bVar1 = *pbVar4;
      *pcVar2 = "0123456789ABCDEF"[bVar1 >> 4];
      pcVar2[1] = "0123456789ABCDEF"[(ulong)bVar1 & 0xf];
      pcVar2 = pcVar2 + 2;
      pbVar4 = pbVar4 + 1;
    }
    auVar8 = _objc_alloc(PTR__OBJC_CLASS___NSString_000552c8);
    uVar6 = FUN_00036a80(auVar8._0_8_,auVar8._8_8_,pcVar5,sVar7,1,1);
  }
  _objc_autoreleaseReturnValue(uVar6);
  return;
}


