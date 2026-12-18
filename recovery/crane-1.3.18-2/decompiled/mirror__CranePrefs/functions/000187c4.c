/* Address: 000187c4 | specifiers */

/* Function Stack Size: 0x10 bytes */

ID CRPRootListController::specifiers(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  SEL extraout_x1_02;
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
    FUN_000371e0(param_1,param_2,&cf_Root,param_1);
    uVar2 = _objc_retainAutoreleasedReturnValue();
    uVar4 = *(undefined8 *)(param_1 + lVar5);
    *(undefined8 *)(param_1 + lVar5) = uVar2;
    _objc_release(uVar4);
    local_48 = PTR___NSConcreteStackBlock_00048328;
    local_40 = DAT_0003ddc0;
    local_38 = FUN_000188ac;
    puStack_30 = &DAT_00048ec0;
    local_28 = param_1;
    FUN_00036260(*(undefined8 *)(param_1 + lVar5),extraout_x1,2,&local_48);
    FUN_00037220(param_1,extraout_x1_00,*(undefined8 *)(param_1 + lVar5));
    uVar2 = FUN_00035b60(*(undefined8 *)(param_1 + lVar5));
    uVar4 = *(undefined8 *)(param_1 + (long)_allSpecifiers);
    *(undefined8 *)(param_1 + (long)_allSpecifiers) = uVar2;
    _objc_release(uVar4);
    FUN_00037e40(param_1,extraout_x1_01,*(undefined8 *)(param_1 + lVar5));
    FUN_00036740(param_1);
    lVar1 = *(long *)(param_1 + lVar5);
    param_2 = extraout_x1_02;
  }
  IVar3 = _objc_retainAutoreleaseReturnValue(lVar1,param_2);
  return IVar3;
}


