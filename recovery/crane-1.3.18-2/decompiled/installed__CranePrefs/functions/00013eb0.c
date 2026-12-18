/* Address: 00013eb0 | updateCreateButtonEnabled */

/* Function Stack Size: 0x10 bytes */

void CRPNewBackupListController::updateCreateButtonEnabled(ID param_1,SEL param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 unaff_x19;
  undefined auVar4 [16];
  
  cVar1 = *(char *)(param_1 + (long)_isMultiSelection);
  if (cVar1 == '\x01') {
    FUN_00035aa0(param_1);
    unaff_x19 = _objc_retainAutoreleasedReturnValue();
    auVar4 = FUN_00035b80();
    param_2 = auVar4._8_8_;
    bVar2 = auVar4._0_8_ != 0;
  }
  else {
    bVar2 = true;
  }
  FUN_00037460(param_1,param_2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00038160();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00038620(auVar4._0_8_,auVar4._8_8_,bVar2);
  _objc_release(auVar4._0_8_);
  _objc_release(uVar3);
  if (cVar1 != '\0') {
    _objc_release(unaff_x19);
    return;
  }
  return;
}


