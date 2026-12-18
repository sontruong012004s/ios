/* Address: 000053c8 | removeContainerWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

void CRPApplicationConfigurationListController::removeContainerWithIdentifier_
               (ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar1 = _objc_retain(param_3);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00035420(param_1);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00035ec0(uVar2,auVar4._8_8_,uVar1,auVar4._0_8_);
  _objc_release(auVar4._0_8_);
  _objc_release(uVar2);
  FUN_00037b80(param_1,extraout_x1,&cf_Containers);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_00037400();
  _objc_release(uVar2);
  local_70 = PTR___NSConcreteStackBlock_00048328;
  local_68 = DAT_0003ddc0;
  local_60 = FUN_0000551c;
  puStack_58 = &DAT_00048670;
  local_50 = uVar1;
  local_48 = uVar3;
  uVar2 = _objc_retain(uVar3);
  auVar4 = _objc_retain(uVar1);
  FUN_00036260(uVar2,auVar4._8_8_,2,&local_70);
  auVar5 = FUN_00035b60(uVar2);
  FUN_00038960(param_1,auVar5._8_8_,auVar5._0_8_,&cf_Containers);
  _objc_release(auVar5._0_8_);
  _objc_release(local_48);
  _objc_release(local_50);
  _objc_release(uVar2);
  _objc_release(auVar4._0_8_);
  return;
}


