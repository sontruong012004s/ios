/* Address: 0000f458 | reloadListInParentController */

/* Function Stack Size: 0x10 bytes */

void CRPGameCenterAccountsController::reloadListInParentController(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined auVar7 [16];
  
  FUN_00037440();
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00039920();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00037440(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00039920();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  auVar7 = FUN_00035b80();
  FUN_00037620(uVar2,auVar7._8_8_,auVar7._0_8_ + -2);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  uVar6 = _objc_opt_respondsToSelector(uVar5,PTR_s_reloadAssociatedGameCenterAccoun_00054508);
  if ((uVar6 & 1) != 0) {
    FUN_00037c80(uVar5);
  }
  _objc_release(uVar5);
  return;
}


