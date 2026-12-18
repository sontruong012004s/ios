/* Address: 0001865c | viewDidLoad */

/* Function Stack Size: 0x10 bytes */

void CRPRootListController::viewDidLoad(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined auVar3 [16];
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00055590;
  local_30 = param_1;
  _objc_msgSendSuper2(&local_30,PTR_s_viewDidLoad_00055118);
  FUN_00036760(PTR_PTR_00055440,extraout_x1,param_1);
  _presentCommunicationWarningWhenNeeded(param_1);
  auVar3 = _objc_alloc(PTR_PTR_00055350);
  uVar1 = FUN_00036bc0(auVar3._0_8_,auVar3._8_8_,param_1);
  uVar2 = *(undefined8 *)(param_1 + (long)_backupRestoreController);
  *(undefined8 *)(param_1 + (long)_backupRestoreController) = uVar1;
  _objc_release(uVar2);
  _clearTempPath();
  return;
}


