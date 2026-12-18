/* Address: 000110d8 | localizeSpecifiers: */

/* Function Stack Size: 0x18 bytes */

void CRPListController::localizeSpecifiers_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined auVar9 [16];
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
  auVar9 = _objc_retain(param_3);
  uVar1 = auVar9._0_8_;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lVar2 = FUN_00035ba0(uVar1,auVar9._8_8_,&local_130,auStack_f0,0x10);
  if (lVar2 != 0) {
    lVar7 = *local_120;
    do {
      lVar8 = 0;
      do {
        if (*local_120 != lVar7) {
          _objc_enumerationMutation(uVar1);
        }
        uVar6 = *(undefined8 *)(lStack_128 + lVar8 * 8);
        FUN_00037420(uVar6);
        uVar3 = _objc_retainAutoreleasedReturnValue();
        _localize();
        lVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_release(uVar3);
        FUN_00037ac0(uVar6);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_00037660(auVar9._0_8_,auVar9._8_8_,&cf_footerText);
        uVar3 = _objc_retainAutoreleasedReturnValue();
        _localize();
        lVar5 = _objc_retainAutoreleasedReturnValue();
        _objc_release(uVar3);
        _objc_release(auVar9._0_8_);
        uVar3 = extraout_x1;
        if (lVar4 != 0) {
          FUN_000388a0(uVar6,extraout_x1,lVar4);
          uVar3 = extraout_x1_00;
        }
        if (lVar5 != 0) {
          FUN_00038a80(uVar6,uVar3,lVar5,&cf_footerText);
        }
        _objc_release(lVar5);
        _objc_release(lVar4);
        lVar8 = lVar8 + 1;
      } while (lVar2 != lVar8);
      lVar2 = FUN_00035ba0(uVar1,extraout_x1_01,&local_130,auStack_f0,0x10);
    } while (lVar2 != 0);
  }
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


