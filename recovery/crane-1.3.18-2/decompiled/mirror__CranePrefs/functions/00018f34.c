/* Address: 00018f34 | removeDisabledGroups: */

/* Function Stack Size: 0x18 bytes */

void CRPRootListController::removeDisabledGroups_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined auVar15 [16];
  undefined8 local_1f0;
  long lStack_1e8;
  long *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  long lStack_1a8;
  long *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined auStack_170 [128];
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00048360;
  uVar2 = _objc_retain(param_3);
  lStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = (long *)0x0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  FUN_00038140();
  auVar15 = _objc_retainAutoreleasedReturnValue();
  uVar3 = auVar15._0_8_;
  lVar4 = FUN_00035ba0(uVar3,auVar15._8_8_,&local_1b0,auStack_f0,0x10);
  if (lVar4 != 0) {
    lVar14 = *local_1a0;
    do {
      lVar12 = 0;
      do {
        if (*local_1a0 != lVar14) {
          _objc_enumerationMutation(uVar3);
        }
        uVar13 = *(undefined8 *)(lStack_1a8 + lVar12 * 8);
        FUN_00037ac0(uVar13);
        auVar15 = _objc_retainAutoreleasedReturnValue();
        FUN_00037640(auVar15._0_8_,auVar15._8_8_,&cf_nestedEntryCount);
        lVar5 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar15._0_8_);
        if (lVar5 != 0) {
          FUN_00037b60(param_1,extraout_x1,uVar13);
          uVar6 = _objc_retainAutoreleasedReturnValue();
          uVar7 = FUN_000355e0();
          _objc_release(uVar6);
          if ((uVar7 & 1) == 0) {
            uVar6 = *(undefined8 *)(param_1 + (long)_allSpecifiers);
            lVar8 = FUN_000368e0(uVar6,extraout_x1_00,uVar13);
            iVar1 = FUN_00036d80(lVar5);
            FUN_00039340(uVar6,extraout_x1_01,lVar8 + 1,(long)iVar1);
            uVar13 = _objc_retainAutoreleasedReturnValue();
            uVar6 = FUN_00037400();
            _objc_release(uVar13);
            uStack_1c8 = 0;
            local_1d0 = 0;
            uStack_1b8 = 0;
            uStack_1c0 = 0;
            lStack_1e8 = 0;
            local_1f0 = 0;
            uStack_1d8 = 0;
            local_1e0 = (long *)0x0;
            auVar15 = _objc_retain(uVar6);
            uVar13 = auVar15._0_8_;
            lVar8 = FUN_00035ba0(uVar13,auVar15._8_8_,&local_1f0,auStack_170,0x10);
            if (lVar8 == 0) {
              _objc_release(uVar13);
              uVar6 = extraout_x1_06;
            }
            else {
              lVar10 = *local_1e0;
              do {
                lVar11 = 0;
                do {
                  if (*local_1e0 != lVar10) {
                    _objc_enumerationMutation(uVar13);
                  }
                  FUN_00037ac0(*(undefined8 *)(lStack_1e8 + lVar11 * 8));
                  auVar15 = _objc_retainAutoreleasedReturnValue();
                  FUN_00037640(auVar15._0_8_,auVar15._8_8_,&cf_nestedEntryCount);
                  lVar9 = _objc_retainAutoreleasedReturnValue();
                  _objc_release(auVar15._0_8_);
                  _objc_release(lVar9);
                  if (lVar9 != 0) {
                    _objc_release(uVar13);
                    FUN_00037e40(param_1,extraout_x1_04,uVar13);
                    uVar6 = extraout_x1_05;
                    goto LAB_00019188;
                  }
                  lVar11 = lVar11 + 1;
                } while (lVar8 != lVar11);
                lVar8 = FUN_00035ba0(uVar13,extraout_x1_02,&local_1f0,auStack_170,0x10);
              } while (lVar8 != 0);
              _objc_release(uVar13);
              uVar6 = extraout_x1_03;
            }
LAB_00019188:
            FUN_00037f40(uVar2,uVar6,uVar13);
            _objc_release(uVar13);
          }
        }
        _objc_release(lVar5);
        lVar12 = lVar12 + 1;
      } while (lVar12 != lVar4);
      lVar4 = FUN_00035ba0(uVar3,extraout_x1_07,&local_1b0,auStack_f0,0x10);
    } while (lVar4 != 0);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00048360 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


