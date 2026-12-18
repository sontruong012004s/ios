/* Address: 00017878 | getAvailableContainersForSpecifier: */

/* Function Stack Size: 0x18 bytes */

ID CRPRestoreContainerMatchController::getAvailableContainersForSpecifier_
             (ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ID IVar6;
  undefined8 uVar7;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  ID local_48;
  
  puVar1 = PTR__OBJC_CLASS___NSMutableArray_000552d8;
  uVar3 = _objc_retain(param_3);
  auVar8 = _objc_opt_new(puVar1);
  FUN_00035560(param_1,auVar8._8_8_,uVar3);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00035400(uVar4);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_00035a00(uVar3,auVar9._8_8_,auVar9._0_8_);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar9._0_8_);
  _objc_release(uVar3);
  local_70 = PTR___NSConcreteStackBlock_00048328;
  local_68 = DAT_0003ddc0;
  local_60 = FUN_00017a40;
  puStack_58 = &DAT_00048890;
  local_50 = uVar4;
  IVar6 = _objc_retain(auVar8._0_8_);
  local_48 = IVar6;
  auVar8 = _objc_retain(uVar4);
  uVar3 = auVar8._0_8_;
  FUN_00036240(uVar5,auVar8._8_8_,&local_70);
  uVar4 = _objc_alloc(PTR_PTR_000553c0);
  FUN_00035a20(uVar3);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  FUN_00035400(uVar3);
  auVar8 = _objc_retainAutoreleasedReturnValue();
  auVar9 = FUN_000369e0(uVar4,auVar8._8_8_,uVar7,auVar8._0_8_);
  FUN_00035200(IVar6,auVar9._8_8_,auVar9._0_8_);
  _objc_release(auVar9._0_8_);
  _objc_release(auVar8._0_8_);
  _objc_release(uVar7);
  IVar2 = local_48;
  _objc_retainAutoreleaseReturnValue(IVar6);
  _objc_release(IVar2);
  _objc_release(local_50);
  _objc_release(IVar6);
  _objc_release(uVar3);
  _objc_release(uVar5);
  return IVar6;
}


