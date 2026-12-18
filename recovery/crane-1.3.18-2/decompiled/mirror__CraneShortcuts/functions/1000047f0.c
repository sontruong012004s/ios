/* Address: 1000047f0 | _resolveApplicationIDs: */

/* Function Stack Size: 0x18 bytes */

ID CraneIntentHandlerShared::_resolveApplicationIDs_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puVar1 = PTR__OBJC_CLASS___NSMutableArray_100011658;
  uVar2 = _objc_retain(param_3);
  local_28 = _objc_opt_new(puVar1);
  local_48 = PTR___NSConcreteStackBlock_10000c078;
  local_40 = DAT_100008f18;
  local_38 = FUN_1000048a8;
  puStack_30 = &DAT_10000c0d0;
  auVar4 = _objc_retain();
  FUN_1000067a0(uVar2,auVar4._8_8_,&local_48);
  _objc_release(uVar2);
  FUN_100006a00(auVar4._0_8_,extraout_x1,&PTR___NSConcreteGlobalBlock_10000c120);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(local_28);
  _objc_release(auVar4._0_8_);
  IVar3 = _objc_autoreleaseReturnValue(uVar2);
  return IVar3;
}


