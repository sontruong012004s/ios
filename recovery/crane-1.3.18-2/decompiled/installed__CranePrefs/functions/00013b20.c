/* Address: 00013b20 | viewWillDisappear: */

/* Function Stack Size: 0x14 bytes */

void CRPMultiBackupPresetListController::viewWillDisappear_(ID param_1,SEL param_2,bool param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined auVar4 [16];
  ID local_40;
  undefined *puStack_38;
  
  puStack_38 = PTR_PTR_00055560;
  local_40 = param_1;
  _objc_msgSendSuper2(&local_40,PTR_s_viewWillDisappear__000551d0,param_3);
  FUN_00037440(param_1);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_000394e0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  uVar3 = _objc_opt_respondsToSelector(uVar2,PTR_s_reloadSpecifier__00054538);
  if ((uVar3 & 1) != 0) {
    FUN_00039000(param_1);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00037d40(uVar2,auVar4._8_8_,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
  }
  uVar1 = _objc_retain(uVar2);
  uVar3 = _objc_opt_respondsToSelector(uVar1,PTR_s_reloadIncludedContainersSpecifie_00054528);
  if ((uVar3 & 1) != 0) {
    FUN_00037d00(uVar1);
  }
  _objc_release(uVar1);
  _objc_release(uVar1);
  return;
}


