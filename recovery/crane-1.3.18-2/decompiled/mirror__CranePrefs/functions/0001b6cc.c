/* Address: 0001b6cc | containerName */

/* Function Stack Size: 0x10 bytes */

ID CRPBackupContainer::containerName(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  SEL extraout_x1;
  undefined8 uVar6;
  undefined auVar7 [16];
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar1 == 0) {
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    FUN_00035980(param_1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_00035400(param_1);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_000360e0(uVar2,auVar7._8_8_,uVar3,auVar7._0_8_,0);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    uVar6 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    _objc_release(uVar6);
    _objc_release(auVar7._0_8_);
    _objc_release(uVar3);
    _objc_release(uVar2);
    lVar1 = *(long *)(param_1 + 0x10);
    param_2 = extraout_x1;
  }
  _objc_retain(lVar1,param_2);
  IVar5 = _objc_autoreleaseReturnValue();
  return IVar5;
}


