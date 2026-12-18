// Metadata identity: +[FaceNet extractFaceFeatureVector:]
/* Address: 00650ddc | extractFaceFeatureVector: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID FaceNet::extractFaceFeatureVector_(ID param_1,SEL param_2,ID param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ID IVar7;
  long lVar8;
  ulong uVar9;
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auStack_b8 [4];
  int iStack_b4;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_80;
  long lStack_78;
  undefined *puStack_70;
  undefined auStack_68 [16];
  long lStack_58;
  long lStack_50;
  undefined8 uStack_48;
  
  auVar10 = _objc_retain(param_3);
  lStack_58 = 0;
  lStack_50 = 0;
  uStack_48 = 0;
  FUN_0065bec0(param_1,auVar10._8_8_,auVar10._0_8_);
  __ZN9Recognize5startERKN2cv3MatERNSt3__16vectorIfNS4_9allocatorIfEEEE
            (&_facenet,auStack_b8,&lStack_58);
  uVar5 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_00717188);
  if (lStack_50 != lStack_58) {
    uVar9 = 0;
    do {
      FUN_0065d320((char)*(undefined4 *)(lStack_58 + uVar9 * 4),PTR__OBJC_CLASS___NSNumber_007170e0)
      ;
      auVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_0065b860(uVar5,auVar11._8_8_,auVar11._0_8_);
      _objc_release(auVar11._0_8_);
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulong)(lStack_50 - lStack_58 >> 2));
  }
  uVar6 = FUN_0065bee0(uVar5);
  _objc_release(uVar5);
  if (lStack_80 != 0) {
    piVar1 = (int *)(lStack_80 + 0x14);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(auStack_b8);
    }
  }
  lStack_80 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  if (0 < iStack_b4) {
    lVar8 = 0;
    do {
      *(undefined4 *)(lStack_78 + lVar8 * 4) = 0;
      lVar8 = lVar8 + 1;
    } while (lVar8 < iStack_b4);
  }
  if (puStack_70 != auStack_68) {
    __ZN2cv8fastFreeEPv();
  }
  if (lStack_58 != 0) {
    lStack_50 = lStack_58;
    __ZdlPv();
  }
  _objc_release(auVar10._0_8_);
  IVar7 = _objc_autoreleaseReturnValue(uVar6);
  return IVar7;
}


