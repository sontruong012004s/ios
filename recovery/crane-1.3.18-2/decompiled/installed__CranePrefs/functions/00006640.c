/* Address: 00006640 | reloadContainerNames */

/* Function Stack Size: 0x10 bytes */

void CRPApplicationConfigurationListController::reloadContainerNames(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar5;
  long lVar6;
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
  undefined auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00048360;
  FUN_000390c0(param_1,param_2,1);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar9._0_8_;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lVar2 = FUN_00035ba0(uVar1,auVar9._8_8_,&local_130,auStack_e8,0x10);
  if (lVar2 != 0) {
    lVar7 = *local_120;
    do {
      lVar8 = 0;
      do {
        if (*local_120 != lVar7) {
          _objc_enumerationMutation(uVar1);
        }
        lVar6 = *(long *)(lStack_128 + lVar8 * 8);
        FUN_00037080(uVar1);
        lVar3 = _objc_retainAutoreleasedReturnValue();
        if (lVar6 == lVar3) {
LAB_0000676c:
          _objc_release(lVar3);
          uVar5 = extraout_x1_01;
        }
        else {
          FUN_00036440(uVar1);
          lVar4 = _objc_retainAutoreleasedReturnValue();
          _objc_release();
          _objc_release(lVar3);
          uVar5 = extraout_x1;
          if (lVar6 != lVar4) {
            FUN_000359e0(param_1,extraout_x1,lVar6);
            auVar9 = _objc_retainAutoreleasedReturnValue();
            lVar3 = auVar9._0_8_;
            FUN_00035a40(param_1,auVar9._8_8_,lVar3);
            auVar9 = _objc_retainAutoreleasedReturnValue();
            FUN_000388a0(lVar6,auVar9._8_8_,auVar9._0_8_);
            _objc_release(auVar9._0_8_);
            FUN_00037d40(param_1,extraout_x1_00,lVar6);
            goto LAB_0000676c;
          }
        }
        lVar8 = lVar8 + 1;
      } while (lVar2 != lVar8);
      lVar2 = FUN_00035ba0(uVar1,uVar5,&local_130,auStack_e8,0x10);
    } while (lVar2 != 0);
  }
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


