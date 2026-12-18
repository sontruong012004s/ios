/* Address: 00017c60 | specifiers */

/* Function Stack Size: 0x10 bytes */

ID CRPRestoreContainerMatchController::specifiers(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 extraout_x1;
  SEL extraout_x1_00;
  undefined8 uVar4;
  long lVar5;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  lVar5 = (long)*(int *)PTR__OBJC_IVAR___PSListController__specifiers_000482b0;
  lVar1 = *(long *)(param_1 + lVar5);
  if (lVar1 == 0) {
    uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
    uVar4 = *(undefined8 *)(param_1 + lVar5);
    *(undefined8 *)(param_1 + lVar5) = uVar2;
    _objc_release(uVar4);
    if ((*(byte *)(param_1 + (long)_performedInitialMatching) & 1) == 0) {
      FUN_00037880(param_1);
    }
    FUN_000371c0(param_1);
    local_48 = PTR___NSConcreteStackBlock_00048328;
    local_40 = DAT_0003ddc0;
    local_38 = FUN_00017d1c;
    puStack_30 = &DAT_00048e20;
    local_28 = param_1;
    FUN_00036240(*(undefined8 *)(param_1 + (long)_containersInBackup),extraout_x1,&local_48);
    lVar1 = *(long *)(param_1 + lVar5);
    param_2 = extraout_x1_00;
  }
  IVar3 = _objc_retainAutoreleaseReturnValue(lVar1,param_2);
  return IVar3;
}


