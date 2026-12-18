/* Address: 00020c60 | handleAppIdentifierCheck */

/* Function Stack Size: 0x10 bytes */

void CRPRestoreOperation::handleAppIdentifierCheck(ID param_1,SEL param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00048360;
  uVar2 = FUN_00036fe0();
  if ((uVar2 & 1) == 0) {
    FUN_00035340(*(undefined8 *)(param_1 + (long)_containedBackups));
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_00036440();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar3);
    FUN_000355a0(param_1);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00037640(auVar8._0_8_,auVar8._8_8_,uVar4);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar8._0_8_);
    FUN_00035400(uVar4);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00035400(uVar3);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    uVar2 = FUN_00036f40(uVar5,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    _objc_release(uVar5);
    puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
    if ((uVar2 & 1) == 0) {
      _localize(&cf_APP_ID_MISMATCH_ERROR);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_00035400(uVar4);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_00035400(uVar3);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_00039300(puVar1,auVar8._8_8_,uVar5);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar8._0_8_);
      _objc_release(uVar6);
      _objc_release(uVar5);
      puVar1 = PTR__OBJC_CLASS___NSError_00055470;
      local_68 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_000481e8;
      uStack_60 = uVar7;
      FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,extraout_x1,&uStack_60,&local_68,1);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_000362e0(puVar1,auVar8._8_8_,&cf_restoreError,1,auVar8._0_8_);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      FUN_00038680(param_1,auVar9._8_8_,auVar9._0_8_);
      _objc_release(auVar9._0_8_);
      _objc_release(auVar8._0_8_);
      FUN_00035740(param_1);
      _objc_release(uVar7);
    }
    _objc_release(uVar3);
    _objc_release(uVar4);
  }
  if (*(long *)PTR____stack_chk_guard_00048360 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


