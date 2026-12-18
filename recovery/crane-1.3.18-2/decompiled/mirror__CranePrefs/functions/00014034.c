/* Address: 00014034 | noSelection_applicationIdentifier */

/* Function Stack Size: 0x10 bytes */

ID CRPNewBackupListController::noSelection_applicationIdentifier(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ID IVar6;
  SEL extraout_x1;
  SEL extraout_x1_00;
  
  if ((*(byte *)(param_1 + (long)_isMultiSelection) & 1) == 0) {
    FUN_00035aa0();
    uVar1 = _objc_retainAutoreleasedReturnValue();
    lVar2 = FUN_00035b80();
    _objc_release(uVar1);
    param_2 = extraout_x1;
    if (lVar2 == 1) {
      FUN_00035aa0(param_1);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      FUN_00035340();
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_00036440();
      uVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_00035400();
      uVar1 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar5);
      _objc_release(uVar4);
      _objc_release(uVar3);
      param_2 = extraout_x1_00;
      goto LAB_000140e4;
    }
  }
  uVar1 = 0;
LAB_000140e4:
  IVar6 = _objc_autoreleaseReturnValue(uVar1,param_2);
  return IVar6;
}


