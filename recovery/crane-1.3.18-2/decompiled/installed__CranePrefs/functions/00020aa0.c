/* Address: 00020aa0 | determineBackupsToRestore */

/* Function Stack Size: 0x10 bytes */

void CRPRestoreOperation::determineBackupsToRestore(ID param_1,SEL param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined8 local_68;
  undefined8 local_60;
  cfstringStruct *local_58;
  undefined8 local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00048360;
  iVar1 = FUN_00036fe0();
  if (iVar1 == 0) {
    FUN_00035960(param_1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_00035340();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00036440();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    local_68 = uVar5;
    FUN_00038f80(param_1);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    local_60 = auVar6._0_8_;
    FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,auVar6._8_8_,&local_60,&local_68,1);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00038360(param_1,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(uVar3);
  }
  else {
    local_58 = &cf_containersInBackup;
    FUN_00035960(param_1);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    local_50 = auVar6._0_8_;
    FUN_00036000(PTR__OBJC_CLASS___NSDictionary_000553d8,auVar6._8_8_,&local_50,&local_58,1);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_00037840(param_1,auVar7._8_8_,2,auVar7._0_8_);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_00038360(param_1,auVar8._8_8_,auVar8._0_8_);
    _objc_release(auVar8._0_8_);
    _objc_release(auVar7._0_8_);
    _objc_release(auVar6._0_8_);
    FUN_000355a0(param_1);
    lVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_release();
    if (lVar2 == 0) {
      FUN_00035740(param_1);
    }
  }
  if (*(long *)PTR____stack_chk_guard_00048360 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


