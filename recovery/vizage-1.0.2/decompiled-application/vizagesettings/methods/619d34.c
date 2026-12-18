// Metadata identity: +[MTCNNFaceDetector getCroppedFace:]
/* Address: 00619d34 | getCroppedFace: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

ID MTCNNFaceDetector::getCroppedFace_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  ID IVar4;
  ulong uVar5;
  long lVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined auVar9 [16];
  undefined4 auStack_120 [2];
  undefined *puStack_118;
  undefined8 uStack_110;
  undefined4 auStack_108 [2];
  undefined *puStack_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [4];
  uint uStack_ec;
  long lStack_e8;
  long lStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long lStack_b8;
  int *piStack_b0;
  undefined *puStack_a8;
  undefined auStack_a0 [16];
  undefined auStack_90 [4];
  int iStack_8c;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_58;
  long lStack_50;
  undefined *puStack_48;
  undefined auStack_40 [16];
  
  auVar9 = _objc_retain(param_3);
  FUN_0061ff00(param_1,auVar9._8_8_,auVar9._0_8_);
  __Z16extract_face_boxRN2cv3MatE(auStack_90);
  if (lStack_e0 != 0) {
    uVar5 = (ulong)uStack_ec;
    if ((int)uStack_ec < 3) {
      lStack_e0 = lStack_e0 * lStack_e8;
    }
    else {
      lStack_e0 = 1;
      piVar7 = piStack_b0;
      do {
        lStack_e0 = lStack_e0 * *piVar7;
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 1;
      } while (uVar5 != 0);
    }
    if (lStack_e0 != 0 && uStack_ec != 0) {
      auStack_108[0] = 0x1010000;
      puStack_118 = auStack_f0;
      uStack_f8 = 0;
      auStack_120[0] = 0x2010000;
      uStack_110 = 0;
      puStack_100 = puStack_118;
      __ZN2cv8cvtColorERKNS_11_InputArrayERKNS_12_OutputArrayEii(auStack_108,auStack_120,4,0);
      __Z12MatToUIImageRKN2cv3MatE(auStack_f0);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      goto LAB_00619e0c;
    }
  }
  uVar8 = 0;
LAB_00619e0c:
  if (lStack_b8 != 0) {
    piVar7 = (int *)(lStack_b8 + 0x14);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(auStack_f0);
    }
  }
  lStack_b8 = 0;
  uStack_d8 = 0;
  lStack_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  if (0 < (int)uStack_ec) {
    lVar6 = 0;
    do {
      piStack_b0[lVar6] = 0;
      lVar6 = lVar6 + 1;
    } while (lVar6 < (int)uStack_ec);
  }
  if (puStack_a8 != auStack_a0) {
    __ZN2cv8fastFreeEPv();
  }
  if (lStack_58 != 0) {
    piVar7 = (int *)(lStack_58 + 0x14);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      __ZN2cv3Mat10deallocateEv(auStack_90);
    }
  }
  lStack_58 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  if (0 < iStack_8c) {
    lVar6 = 0;
    do {
      *(undefined4 *)(lStack_50 + lVar6 * 4) = 0;
      lVar6 = lVar6 + 1;
    } while (lVar6 < iStack_8c);
  }
  if (puStack_48 != auStack_40) {
    __ZN2cv8fastFreeEPv();
  }
  _objc_release(auVar9._0_8_);
  IVar4 = _objc_autoreleaseReturnValue(uVar8);
  return IVar4;
}


