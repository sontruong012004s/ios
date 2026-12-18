/* Address: 00008d1c | viewWillDisappear: */

/* Function Stack Size: 0x14 bytes */

void CRPApplicationConfigurationListController::viewWillDisappear_
               (ID param_1,SEL param_2,bool param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined auVar4 [16];
  
  FUN_00037440(param_1,param_2,param_3);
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
  _objc_release(uVar2);
  return;
}


