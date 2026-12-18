/* Address: 00008340 | FUN_00008340 */

void FUN_00008340(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  lStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = (long *)0x0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  auVar15 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  uVar4 = auVar15._0_8_;
  lVar5 = FUN_0001b160(uVar4,auVar15._8_8_,&local_1b0,auStack_f0,0x10);
  if (lVar5 != 0) {
    lVar9 = *local_1a0;
    do {
      lVar13 = 0;
      do {
        if (*local_1a0 != lVar9) {
          _objc_enumerationMutation(uVar4);
        }
        uVar12 = *(undefined8 *)(lStack_1a8 + lVar13 * 8);
        FUN_0001ae40(uVar12);
        uVar6 = _objc_retainAutoreleasedReturnValue();
        iVar3 = FUN_000072f0();
        _objc_release(uVar6);
        uVar6 = extraout_x1;
        if (iVar3 != 0) {
          FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
          uVar6 = _objc_retainAutoreleasedReturnValue();
          FUN_0001ae40(uVar12);
          auVar15 = _objc_retainAutoreleasedReturnValue();
          FUN_0001b020(uVar6,auVar15._8_8_,auVar15._0_8_);
          uVar7 = _objc_retainAutoreleasedReturnValue();
          _objc_release(auVar15._0_8_);
          _objc_release(uVar6);
          uStack_1c8 = 0;
          local_1d0 = 0;
          uStack_1b8 = 0;
          uStack_1c0 = 0;
          lStack_1e8 = 0;
          local_1f0 = 0;
          uStack_1d8 = 0;
          local_1e0 = (long *)0x0;
          auVar15 = _objc_retain(uVar7);
          uVar6 = auVar15._0_8_;
          lVar8 = FUN_0001b160(uVar6,auVar15._8_8_,&local_1f0,auStack_170,0x10);
          if (lVar8 != 0) {
            lVar11 = *local_1e0;
            do {
              puVar2 = PTR_s__queue_removeRegistrationForBund_000287e8;
              puVar1 = PTR_s__queue_removeClientForBundleIden_000287d8;
              lVar10 = 0;
              do {
                if (*local_1e0 != lVar11) {
                  _objc_enumerationMutation(uVar6);
                }
                uVar14 = *(undefined8 *)(lStack_1e8 + lVar10 * 8);
                FUN_0001ae40(uVar12);
                uVar7 = _objc_retainAutoreleasedReturnValue();
                _buildCraneTopic(uVar7,uVar14);
                uVar14 = _objc_retainAutoreleasedReturnValue();
                _objc_release(uVar7);
                FUN_0001a780(*(undefined8 *)(param_1 + 0x28),extraout_x1_00,uVar14);
                auVar15 = _objc_opt_respondsToSelector(*(undefined8 *)(param_1 + 0x28),puVar2);
                if ((auVar15 & (undefined  [16])0x1) == (undefined  [16])0x0) {
                  auVar15 = _objc_opt_respondsToSelector(*(undefined8 *)(param_1 + 0x28),puVar1);
                  if ((auVar15 & (undefined  [16])0x1) != (undefined  [16])0x0) {
                    FUN_0001a7a0(*(undefined8 *)(param_1 + 0x28),auVar15._8_8_,uVar14);
                  }
                }
                else {
                  FUN_0001a7e0(*(undefined8 *)(param_1 + 0x28),auVar15._8_8_,uVar14);
                }
                _objc_release(uVar14);
                lVar10 = lVar10 + 1;
              } while (lVar8 != lVar10);
              lVar8 = FUN_0001b160(uVar6,extraout_x1_01,&local_1f0,auStack_170,0x10);
            } while (lVar8 != 0);
          }
          _objc_release(uVar6);
          _objc_release(uVar6);
          uVar6 = extraout_x1_02;
        }
        lVar13 = lVar13 + 1;
      } while (lVar13 != lVar5);
      lVar5 = FUN_0001b160(uVar4,uVar6,&local_1b0,auStack_f0,0x10);
    } while (lVar5 != 0);
  }
  _objc_release(uVar4);
  FUN_0001a760(*(undefined8 *)(param_1 + 0x28));
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


