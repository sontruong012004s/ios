/* Address: 00013ad4 | performDeletionActionForSpecifier: */

/* Function Stack Size: 0x18 bytes */

bool CRPMultiBackupPresetListController::performDeletionActionForSpecifier_
               (ID param_1,SEL param_2,ID param_3)

{
  undefined auVar1 [16];
  
  FUN_00036860(param_3);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000389c0(param_1,auVar1._8_8_,0,auVar1._0_8_);
  _objc_release(auVar1._0_8_);
  return 1;
}


