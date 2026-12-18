/* Address: 00013d70 | initWithContainer: */

/* Function Stack Size: 0x18 bytes */

ID CRPNewBackupListController::initWithContainer_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00048360;
  uVar2 = _objc_retain(param_3);
  auVar4 = FUN_000369a0(param_1);
  puVar1 = PTR__OBJC_CLASS___NSSet_000553f0;
  IVar3 = auVar4._0_8_;
  if (IVar3 != 0) {
    local_40 = uVar2;
    FUN_000354a0(PTR__OBJC_CLASS___NSArray_000553b0,auVar4._8_8_,&local_40,1);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00038d60(puVar1,auVar4._8_8_,auVar4._0_8_);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_000384a0(IVar3,auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
    _objc_release(auVar4._0_8_);
    FUN_00037ba0(IVar3);
    FUN_00039720(IVar3);
  }
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_38) {
    return IVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


