/* Address: 000048c4 | viewDidLoad */

/* Function Stack Size: 0x10 bytes */

void CRPAlertWithLoadingBarController::viewDidLoad(ID param_1,SEL param_2)

{
  undefined auVar1 [16];
  
  FUN_00039900();
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000352a0(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + (long)_loadingBar));
  _objc_release(auVar1._0_8_);
  return;
}


