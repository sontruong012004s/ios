/* Address: 00015e7c | migrateLitePreferencesToFullVersion */

/* Function Stack Size: 0x10 bytes */

void CRPPreferenceMigrator::migrateLitePreferencesToFullVersion(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 uVar9;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined auVar13 [16];
  undefined auVar14 [16];
  undefined auVar15 [16];
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00048360;
  FUN_000370e0();
  auVar13 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar13._0_8_;
  FUN_00037640(uVar1,auVar13._8_8_,&cf_selectedApplication);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  FUN_00035480(auVar13._0_8_,auVar13._8_8_,uVar2);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar13._0_8_);
  FUN_00037640(uVar1,extraout_x1,&cf_appSettings);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  if (lVar3 == 0) {
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_00038320(auVar13._0_8_,auVar13._8_8_,uVar4,uVar2);
    _objc_release(auVar13._0_8_);
  }
  else {
    auVar13 = FUN_00037400(lVar3);
    uVar5 = auVar13._0_8_;
    FUN_00037640(uVar4,auVar13._8_8_,&cf_Containers);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_00037640(lVar3,auVar13._8_8_,&cf_Containers);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    uVar7 = FUN_00037400();
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    auVar13 = _objc_retain(auVar13._0_8_);
    uVar8 = auVar13._0_8_;
    auVar13 = FUN_00035ba0(uVar8,auVar13._8_8_,&local_130,auStack_f0,0x10);
    if (auVar13._0_8_ != 0) {
      lVar10 = *local_120;
      do {
        uVar9 = auVar13._8_8_;
        lVar11 = 0;
        do {
          if (*local_120 != lVar10) {
            _objc_enumerationMutation(uVar8);
            uVar9 = extraout_x1_00;
          }
          uVar12 = *(undefined8 *)(lStack_128 + lVar11 * 8);
          FUN_00037640(uVar12,uVar9,&cf_identifier);
          auVar14 = _objc_retainAutoreleasedReturnValue();
          auVar15 = FUN_00036f40(auVar14._0_8_,auVar14._8_8_,&cf_DEFAULT);
          if ((auVar15 & (undefined  [16])0x1) == (undefined  [16])0x0) {
            FUN_00035200(uVar7,auVar15._8_8_,uVar12);
          }
          _objc_release(auVar14._0_8_);
          lVar11 = lVar11 + 1;
          uVar9 = extraout_x1_01;
        } while (auVar13._0_8_ != lVar11);
        auVar13 = FUN_00035ba0(uVar8,extraout_x1_01,&local_130,auStack_f0,0x10);
      } while (auVar13._0_8_ != 0);
    }
    _objc_release(uVar8);
    FUN_000388c0(uVar5,extraout_x1_02,uVar7,&cf_Containers);
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_00038320(auVar13._0_8_,auVar13._8_8_,uVar5,uVar2);
    _objc_release(auVar13._0_8_);
    _objc_release(uVar7);
    _objc_release(uVar6);
    _objc_release(uVar8);
    _objc_release(uVar5);
  }
  _objc_release(uVar4);
  _objc_release(lVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


