/* Address: 00006970 | setSeparateNotificationRegistrationsValue:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPApplicationConfigurationListController::setSeparateNotificationRegistrationsValue_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar7;
  long lVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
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
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  auVar9 = FUN_000355e0(uVar1);
  uVar3 = auVar9._8_8_;
  if ((auVar9 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_00035420(param_1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    FUN_00035a80(param_1);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    uVar4 = auVar9._0_8_;
    auVar9 = FUN_00035ba0(uVar4,auVar9._8_8_,&local_130,auStack_f0,0x10);
    if (auVar9._0_8_ != 0) {
      lVar8 = *local_120;
      do {
        uVar6 = auVar9._8_8_;
        lVar7 = 0;
        do {
          if (*local_120 != lVar8) {
            _objc_enumerationMutation(uVar4);
            uVar6 = extraout_x1;
          }
          FUN_00037640(*(undefined8 *)(lStack_128 + lVar7 * 8),uVar6,&cf_identifier);
          auVar10 = _objc_retainAutoreleasedReturnValue();
          uVar6 = auVar10._0_8_;
          uVar5 = FUN_00036f40(uVar6,auVar10._8_8_,&cf_DEFAULT);
          if ((uVar5 & 1) == 0) {
            FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
            auVar10 = _objc_retainAutoreleasedReturnValue();
            FUN_00039540(auVar10._0_8_,auVar10._8_8_,uVar6,uVar3);
            _objc_release(auVar10._0_8_);
          }
          _objc_release(uVar6);
          lVar7 = lVar7 + 1;
          uVar6 = extraout_x1_00;
        } while (auVar9._0_8_ != lVar7);
        auVar9 = FUN_00035ba0(uVar4,extraout_x1_00,&local_130,auStack_f0,0x10);
      } while (auVar9._0_8_ != 0);
    }
    _objc_release(uVar4);
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_00037c40(auVar9._0_8_,auVar9._8_8_,uVar3);
    _objc_release(auVar9._0_8_);
    _objc_release(uVar3);
    uVar3 = extraout_x1_01;
  }
  FUN_00038980(param_1,uVar3,uVar1,uVar2);
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


