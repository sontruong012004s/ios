// Metadata identity: +[FaceNet doesFaceMatch:withFace:]
/* Address: 006158dc | doesFaceMatch:withFace: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x20 bytes */

bool FaceNet::doesFaceMatch_withFace_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  ulong uVar5;
  long lVar6;
  int *piVar7;
  bool bVar8;
  float fVar9;
  undefined auVar10 [16];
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
  uint uStack_8c;
  long lStack_88;
  long lStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_58;
  int *piStack_50;
  undefined *puStack_48;
  undefined auStack_40 [16];
  
  uVar4 = _objc_retain(param_3);
  auVar10 = _objc_retain(param_4);
  FUN_0061ff00(param_1,auVar10._8_8_,uVar4);
  FUN_0061ff00(param_1,extraout_x1,auVar10._0_8_);
  if (lStack_80 != 0) {
    uVar5 = (ulong)uStack_8c;
    if ((int)uStack_8c < 3) {
      lStack_80 = lStack_80 * lStack_88;
    }
    else {
      lStack_80 = 1;
      piVar7 = piStack_50;
      do {
        lStack_80 = lStack_80 * *piVar7;
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 1;
      } while (uVar5 != 0);
    }
    if ((lStack_80 != 0 && uStack_8c != 0) && lStack_e0 != 0) {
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
        fVar9 = (float)__Z8getScoreRN2cv3MatES1_(auStack_90,auStack_f0);
        bVar8 = (bool)(_UNK_0064ecb8 < (double)fVar9);
        goto LAB_006159c4;
      }
    }
  }
  bVar8 = 0;
LAB_006159c4:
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
  lStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  if (0 < (int)uStack_8c) {
    lVar6 = 0;
    do {
      piStack_50[lVar6] = 0;
      lVar6 = lVar6 + 1;
    } while (lVar6 < (int)uStack_8c);
  }
  if (puStack_48 != auStack_40) {
    __ZN2cv8fastFreeEPv();
  }
  _objc_release(auVar10._0_8_);
  _objc_release(uVar4);
  return bVar8;
}


