/* Address: 0001b13c | attributeDictionaryWithNonWritableAttributesFilteredOut: */

/* Function Stack Size: 0x18 bytes */

ID CRPBackupContainer::attributeDictionaryWithNonWritableAttributesFilteredOut_
             (ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined auVar5 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar1 = _objc_retain(param_3);
  FUN_00035360(param_1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  local_38 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00055348);
  local_60 = PTR___NSConcreteStackBlock_00048328;
  local_58 = DAT_0003ddc0;
  local_50 = FUN_0001b21c;
  puStack_48 = &DAT_00048fe0;
  local_40 = uVar2;
  uVar3 = _objc_retain();
  auVar5 = _objc_retain(uVar2);
  FUN_00036220(uVar1,auVar5._8_8_,&local_60);
  _objc_release(uVar1);
  uVar1 = FUN_00035b60(uVar3);
  _objc_release(local_38);
  _objc_release(local_40);
  _objc_release(uVar3);
  _objc_release(auVar5._0_8_);
  IVar4 = _objc_autoreleaseReturnValue(uVar1);
  return IVar4;
}


