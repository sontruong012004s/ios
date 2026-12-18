/* Address: 00014c24 | setContainersToBackup:specifier: */

/* Function Stack Size: 0x20 bytes */

void CRPNewBackupListController::setContainersToBackup_specifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 extraout_x1;
  undefined auVar1 [16];
  
  FUN_00038d60(PTR__OBJC_CLASS___NSSet_000553f0);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000384a0(param_1,auVar1._8_8_,auVar1._0_8_);
  _objc_release(auVar1._0_8_);
  FUN_000396a0(param_1,extraout_x1,1);
  FUN_00039720(param_1);
  return;
}


