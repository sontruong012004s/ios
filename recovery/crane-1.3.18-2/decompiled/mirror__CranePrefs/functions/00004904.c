/* Address: 00004904 | viewDidLayoutSubviews */

/* Function Stack Size: 0x10 bytes */

void CRPAlertWithLoadingBarController::viewDidLayoutSubviews(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  double in_d2;
  double in_d3;
  ID local_50;
  undefined *puStack_48;
  
  puStack_48 = PTR_PTR_00055518;
  local_50 = param_1;
  _objc_msgSendSuper2(&local_50,PTR_s_viewDidLayoutSubviews_000550c8);
  FUN_00039900(param_1);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00036460();
  FUN_00039900(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00036460();
  FUN_000386a0(0x4020000000000000,in_d3 + -8.0,in_d2 + -16.0,0x4000000000000000,
               *(undefined8 *)(param_1 + (long)_loadingBar));
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


