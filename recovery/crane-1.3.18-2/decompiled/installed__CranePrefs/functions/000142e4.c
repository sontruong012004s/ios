/* Address: 000142e4 | setIncludeKeychainAndReload: */

/* Function Stack Size: 0x14 bytes */

void CRPNewBackupListController::setIncludeKeychainAndReload_(ID param_1,SEL param_2,bool param_3)

{
  undefined8 extraout_x1;
  long lVar1;
  undefined auVar2 [16];
  
  FUN_00037560(PTR__OBJC_CLASS___NSNumber_000553a8,param_2,param_3);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  lVar1 = (long)_includeKeychainSpecifier;
  FUN_000387a0(param_1,auVar2._8_8_,auVar2._0_8_,*(undefined8 *)(param_1 + lVar1));
  _objc_release(auVar2._0_8_);
  FUN_00037d60(param_1,extraout_x1,*(undefined8 *)(param_1 + lVar1),1);
  return;
}


