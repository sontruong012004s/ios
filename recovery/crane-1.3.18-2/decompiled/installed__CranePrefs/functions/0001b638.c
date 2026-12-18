/* Address: 0001b638 | applicationName */

/* Function Stack Size: 0x10 bytes */

ID CRPBackupContainer::applicationName(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  SEL extraout_x1;
  undefined8 uVar5;
  undefined auVar6 [16];
  
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 == 0) {
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_00035400(param_1);
    auVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_000360c0(uVar2,auVar6._8_8_,auVar6._0_8_);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar5 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = uVar3;
    _objc_release(uVar5);
    _objc_release(auVar6._0_8_);
    _objc_release(uVar2);
    lVar1 = *(long *)(param_1 + 8);
    param_2 = extraout_x1;
  }
  _objc_retain(lVar1,param_2);
  IVar4 = _objc_autoreleaseReturnValue();
  return IVar4;
}


