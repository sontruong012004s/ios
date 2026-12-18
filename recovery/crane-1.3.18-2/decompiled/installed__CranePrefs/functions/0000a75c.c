/* Address: 0000a75c | viewDidLoad */

/* Function Stack Size: 0x10 bytes */

void CRPContainerConfigurationListController::viewDidLoad(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  long lVar3;
  undefined auVar4 [16];
  ID local_40;
  undefined *puStack_38;
  
  puStack_38 = PTR_PTR_00055530;
  local_40 = param_1;
  _objc_msgSendSuper2(&local_40,PTR_s_viewDidLoad_00055118);
  auVar4 = _objc_alloc(PTR_PTR_00055350);
  uVar1 = FUN_00036bc0(auVar4._0_8_,auVar4._8_8_,param_1);
  uVar2 = *(undefined8 *)(param_1 + (long)_backupRestoreController);
  *(undefined8 *)(param_1 + (long)_backupRestoreController) = uVar1;
  _objc_release(uVar2);
  auVar4 = _objc_alloc(PTR__OBJC_CLASS___UITapGestureRecognizer_00055358);
  uVar1 = FUN_00036c20(auVar4._0_8_,auVar4._8_8_,param_1,PTR_s_tapGestureReceivedTap__00055130);
  lVar3 = (long)_tapGestureRecognizer;
  uVar2 = *(undefined8 *)(param_1 + lVar3);
  *(undefined8 *)(param_1 + lVar3) = uVar1;
  _objc_release(uVar2);
  FUN_000383c0(*(undefined8 *)(param_1 + lVar3),extraout_x1,0);
  FUN_00039900(param_1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_000351c0(auVar4._0_8_,auVar4._8_8_,*(undefined8 *)(param_1 + lVar3));
  _objc_release(auVar4._0_8_);
  FUN_00039700(param_1);
  return;
}


