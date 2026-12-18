/* Address: 000140f8 | refreshContainerName */

/* Function Stack Size: 0x10 bytes */

void CRPNewBackupListController::refreshContainerName(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  
  FUN_00037520();
  lVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00037500(param_1);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  if ((lVar1 != 0) && (lVar2 != 0)) {
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    auVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_000360e0(auVar5._0_8_,auVar5._8_8_,lVar1,lVar2,1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar4 = *(undefined8 *)(param_1 + (long)_containerName);
    *(undefined8 *)(param_1 + (long)_containerName) = uVar3;
    _objc_release(uVar4);
    _objc_release(auVar5._0_8_);
  }
  _objc_release(lVar2);
  _objc_release(lVar1);
  return;
}


