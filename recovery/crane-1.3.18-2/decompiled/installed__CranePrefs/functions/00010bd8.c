/* Address: 00010bd8 | performDeletionActionForSpecifier: */

/* Function Stack Size: 0x18 bytes */

bool CRPGameCenterAccountsController::performDeletionActionForSpecifier_
               (ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  ID local_50;
  undefined *puStack_48;
  
  uVar2 = _objc_retain(param_3);
  FUN_00036860();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_00036f40(auVar4._0_8_,auVar4._8_8_,&cf_DEFAULT);
  if ((uVar3 & 1) == 0) {
    puStack_48 = PTR_PTR_00055540;
    local_50 = param_1;
    bVar1 = _objc_msgSendSuper2(&local_50,PTR_s_performDeletionActionForSpecifie_00055110,uVar2);
    FUN_00036860(uVar2);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_00037de0(param_1,auVar5._8_8_,auVar5._0_8_);
    _objc_release(auVar5._0_8_);
  }
  else {
    bVar1 = 1;
  }
  _objc_release(auVar4._0_8_);
  _objc_release(uVar2);
  return bVar1;
}


