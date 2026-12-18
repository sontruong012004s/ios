// Metadata identity: +[FaceNet doesFaceMatch:withVector:]
/* Address: 00615b40 | doesFaceMatch:withVector: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x20 bytes */

bool FaceNet::doesFaceMatch_withVector_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  long lVar6;
  long lVar8;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  bool bVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined4 *puVar19;
  undefined extraout_b0;
  undefined extraout_b0_00;
  undefined extraout_var;
  undefined extraout_var_00;
  undefined extraout_var_01;
  undefined extraout_var_02;
  undefined extraout_var_03;
  undefined extraout_var_04;
  undefined extraout_var_05;
  undefined extraout_var_06;
  undefined extraout_var_07;
  undefined extraout_var_08;
  undefined auVar20 [16];
  undefined auVar21 [16];
  undefined8 uStack_1e0;
  long lStack_1d8;
  long *plStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  long lStack_198;
  undefined4 *puStack_190;
  undefined4 *puStack_188;
  long lStack_180;
  long lStack_178;
  undefined8 uStack_170;
  undefined auStack_168 [4];
  int iStack_164;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  long lStack_130;
  long lStack_128;
  undefined *puStack_120;
  undefined auStack_118 [16];
  undefined auStack_108 [128];
  long lStack_88;
  undefined8 uVar7;
  
  lStack_88 = *(long *)PTR____stack_chk_guard_00688648;
  lVar6 = _objc_retain(param_3);
  auVar20 = _objc_retain(param_4);
  if (lVar6 == 0) {
    bVar14 = 0;
  }
  else {
    FUN_0061ff00(param_1,auVar20._8_8_,lVar6);
    lStack_180 = 0;
    lStack_178 = 0;
    uStack_170 = 0;
    __ZN9Recognize5startERKN2cv3MatERNSt3__16vectorIfNS4_9allocatorIfEEEE
              (&_facenet,auStack_168,&lStack_180);
    lStack_198 = 0;
    puStack_190 = (undefined4 *)0x0;
    puStack_188 = (undefined4 *)0x0;
    lStack_1d8 = 0;
    uStack_1e0 = 0;
    uStack_1c8 = 0;
    plStack_1d0 = (long *)0x0;
    uStack_1b8 = 0;
    uStack_1c0 = 0;
    uStack_1a8 = 0;
    uStack_1b0 = 0;
    auVar21 = _objc_retain(auVar20._0_8_);
    uVar7 = auVar21._0_8_;
    lVar8 = FUN_0061ff60(uVar7,auVar21._8_8_,&uStack_1e0,auStack_108,0x10);
    lVar15 = 0;
    if (lVar8 != 0) {
      puVar19 = (undefined4 *)0x0;
      puVar12 = (undefined4 *)0x0;
      lVar18 = *plStack_1d0;
      do {
        lVar11 = 0;
        puVar13 = puVar12;
        lVar16 = lVar15;
        do {
          if (*plStack_1d0 != lVar18) {
            _objc_enumerationMutation(uVar7);
          }
          FUN_00620520(*(undefined8 *)(lStack_1d8 + lVar11 * 8));
          uVar5 = CONCAT13(extraout_var_03,
                           CONCAT12(extraout_var_01,CONCAT11(extraout_var,extraout_b0)));
          if (puVar13 < puVar19) {
            puVar12 = puVar13 + 1;
            *puVar13 = uVar5;
            uVar9 = extraout_x1;
            lVar15 = lVar16;
            puStack_190 = puVar12;
          }
          else {
            lVar17 = (long)puVar13 - lVar16;
            uVar9 = (lVar17 >> 2) + 1;
            if (uVar9 >> 0x3e != 0) {
              FUN_00616594(&lStack_198);
LAB_00615e38:
                    /* WARNING: Treating indirect jump as call */
              UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x615e3c);
              bVar14 = (*UNRECOVERED_JUMPTABLE)();
              return bVar14;
            }
            uVar10 = (long)puVar19 - lVar16 >> 1;
            if (uVar10 <= uVar9) {
              uVar10 = uVar9;
            }
            if (0x7ffffffffffffffb < (ulong)((long)puVar19 - lVar16)) {
              uVar10 = 0x3fffffffffffffff;
            }
            if (uVar10 == 0) {
              auVar21._8_8_ = 0;
              auVar21._0_8_ = extraout_x1;
              auVar21 = auVar21 << 0x40;
            }
            else {
              if (uVar10 >> 0x3e != 0) {
                FUN_00616520("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
                goto LAB_00615e38;
              }
              auVar21 = __Znwm(uVar10 << 2);
            }
            uVar9 = auVar21._8_8_;
            lVar15 = auVar21._0_8_;
            puVar19 = (undefined4 *)(lVar15 + (lVar17 >> 2) * 4);
            puVar12 = puVar19 + 1;
            *puVar19 = uVar5;
            if (0 < lVar17) {
              _memcpy(lVar15,lVar16,lVar17);
              uVar9 = extraout_x1_00;
            }
            puVar19 = (undefined4 *)(lVar15 + uVar10 * 4);
            lStack_198 = lVar15;
            puStack_190 = puVar12;
            puStack_188 = puVar19;
            if (lVar16 != 0) {
              __ZdlPv(lVar16);
              uVar9 = extraout_x1_01;
            }
          }
          lVar11 = lVar11 + 1;
          puVar13 = puVar12;
          lVar16 = lVar15;
        } while (lVar8 != lVar11);
        lVar8 = FUN_0061ff60(uVar7,uVar9,&uStack_1e0,auStack_108,0x10);
      } while (lVar8 != 0);
    }
    _objc_release(uVar7);
    __Z13calculSimilarRNSt3__16vectorIfNS_9allocatorIfEEEES4_(&lStack_180,&lStack_198);
    bVar14 = (bool)((double)CONCAT17(extraout_var_08,
                                     CONCAT16(extraout_var_07,
                                              CONCAT15(extraout_var_06,
                                                       CONCAT14(extraout_var_05,
                                                                CONCAT13(extraout_var_04,
                                                                         CONCAT12(extraout_var_02,
                                                                                  CONCAT11(
                                                  extraout_var_00,extraout_b0_00))))))) !=
                    _UNK_0064ecb8 &&
                   _UNK_0064ecb8 <=
                   (double)CONCAT17(extraout_var_08,
                                    CONCAT16(extraout_var_07,
                                             CONCAT15(extraout_var_06,
                                                      CONCAT14(extraout_var_05,
                                                               CONCAT13(extraout_var_04,
                                                                        CONCAT12(extraout_var_02,
                                                                                 CONCAT11(
                                                  extraout_var_00,extraout_b0_00))))))));
    if (lVar15 != 0) {
      __ZdlPv(lVar15);
    }
    if (lStack_180 != 0) {
      lStack_178 = lStack_180;
      __ZdlPv();
    }
    if (lStack_130 != 0) {
      piVar1 = (int *)(lStack_130 + 0x14);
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
        __ZN2cv3Mat10deallocateEv(auStack_168);
      }
    }
    lStack_130 = 0;
    uStack_150 = 0;
    uStack_158 = 0;
    uStack_140 = 0;
    uStack_148 = 0;
    if (0 < iStack_164) {
      lVar15 = 0;
      do {
        *(undefined4 *)(lStack_128 + lVar15 * 4) = 0;
        lVar15 = lVar15 + 1;
      } while (lVar15 < iStack_164);
    }
    if (puStack_120 != auStack_118) {
      __ZN2cv8fastFreeEPv();
    }
  }
  _objc_release(auVar20._0_8_);
  _objc_release(lVar6);
  if (*(long *)PTR____stack_chk_guard_00688648 != lStack_88) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return bVar14;
}


