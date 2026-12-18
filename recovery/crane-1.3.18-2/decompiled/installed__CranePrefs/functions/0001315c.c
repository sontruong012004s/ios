/* Address: 0001315c | getCurrentContainerSelection */

/* Function Stack Size: 0x10 bytes */

ID CRPMultiBackupPresetListController::getCurrentContainerSelection(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ID IVar6;
  undefined8 extraout_x1;
  long lVar7;
  long lVar8;
  undefined auVar9 [16];
  undefined8 local_120;
  long lStack_118;
  long *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined auStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00048360;
  FUN_00037440();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00039920();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00036440();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar1 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
  uVar4 = _objc_opt_respondsToSelector(uVar3,PTR_s_containersToBackup_00053c90);
  if ((uVar4 & 1) != 0) {
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    uStack_f0 = 0;
    lStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    local_110 = (long *)0x0;
    FUN_00035aa0(uVar3);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    uVar2 = auVar9._0_8_;
    lVar5 = FUN_00035ba0(uVar2,auVar9._8_8_,&local_120,auStack_d8,0x10);
    if (lVar5 != 0) {
      lVar7 = *local_110;
      do {
        lVar8 = 0;
        do {
          if (*local_110 != lVar7) {
            _objc_enumerationMutation(uVar2);
          }
          FUN_00035fa0(*(undefined8 *)(lStack_118 + lVar8 * 8));
          auVar9 = _objc_retainAutoreleasedReturnValue();
          FUN_00035200(uVar1,auVar9._8_8_,auVar9._0_8_);
          _objc_release(auVar9._0_8_);
          lVar8 = lVar8 + 1;
        } while (lVar5 != lVar8);
        lVar5 = FUN_00035ba0(uVar2,extraout_x1,&local_120,auStack_d8,0x10);
      } while (lVar5 != 0);
    }
    _objc_release(uVar2);
  }
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_58) {
    IVar6 = _objc_autoreleaseReturnValue(uVar1);
    return IVar6;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


