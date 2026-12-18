/* Address: 00004e14 | containerIdentifersForApplication */

/* Function Stack Size: 0x10 bytes */

ID CRPApplicationConfigurationListController::containerIdentifersForApplication
             (ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar5;
  long lVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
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
  uVar1 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
  FUN_00035a80(param_1);
  auVar7 = _objc_retainAutoreleasedReturnValue();
  uVar2 = auVar7._0_8_;
  lStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = (long *)0x0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  auVar7 = FUN_00035ba0(uVar2,auVar7._8_8_,&local_120,auStack_d8,0x10);
  if (auVar7._0_8_ != 0) {
    lVar5 = *local_110;
    do {
      uVar3 = auVar7._8_8_;
      lVar6 = 0;
      do {
        if (*local_110 != lVar5) {
          _objc_enumerationMutation(uVar2);
          uVar3 = extraout_x1;
        }
        FUN_00037640(*(undefined8 *)(lStack_118 + lVar6 * 8),uVar3,&cf_identifier);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_00035200(uVar1,auVar8._8_8_,auVar8._0_8_);
        _objc_release(auVar8._0_8_);
        lVar6 = lVar6 + 1;
        uVar3 = extraout_x1_00;
      } while (auVar7._0_8_ != lVar6);
      auVar7 = FUN_00035ba0(uVar2,extraout_x1_00,&local_120,auStack_d8,0x10);
    } while (auVar7._0_8_ != 0);
  }
  uVar3 = FUN_00035b60(uVar1);
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_58) {
    IVar4 = _objc_autoreleaseReturnValue(uVar3);
    return IVar4;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


