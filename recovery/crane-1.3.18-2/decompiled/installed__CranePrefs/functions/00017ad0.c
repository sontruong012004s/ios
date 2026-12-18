/* Address: 00017ad0 | getAvailableContainerTitlesForSpecifier: */

/* Function Stack Size: 0x18 bytes */

ID CRPRestoreContainerMatchController::getAvailableContainerTitlesForSpecifier_
             (ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined auVar8 [16];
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
  IVar1 = _objc_retain(param_3);
  auVar8 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  FUN_00036560(param_1,auVar8._8_8_,IVar1);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar9._0_8_;
  lVar3 = FUN_00035ba0(uVar2,auVar9._8_8_,&local_130,auStack_e8,0x10);
  if (lVar3 != 0) {
    lVar6 = *local_120;
    do {
      lVar7 = 0;
      do {
        if (*local_120 != lVar6) {
          _objc_enumerationMutation(uVar2);
        }
        uVar5 = *(undefined8 *)(lStack_128 + lVar7 * 8);
        FUN_00035980(uVar5);
        lVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_release();
        if (lVar4 == 0) {
          _localize(&cf_NEW_CONTAINER);
          auVar9 = _objc_retainAutoreleasedReturnValue();
        }
        else {
          FUN_00035a20(uVar5);
          auVar9 = _objc_retainAutoreleasedReturnValue();
        }
        FUN_00035200(auVar8._0_8_,auVar9._8_8_,auVar9._0_8_);
        _objc_release(auVar9._0_8_);
        lVar7 = lVar7 + 1;
      } while (lVar3 != lVar7);
      lVar3 = FUN_00035ba0(uVar2,extraout_x1,&local_130,auStack_e8,0x10);
    } while (lVar3 != 0);
  }
  _objc_release(uVar2);
  _objc_release(IVar1);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_68) {
    IVar1 = _objc_autoreleaseReturnValue(auVar8._0_8_);
    return IVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


