/* Address: 000072a4 | identfiersOfApplicationsThatHaveNonDefaultContainers */

/* Function Stack Size: 0x10 bytes */

ID CraneManager::identfiersOfApplicationsThatHaveNonDefaultContainers(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_00018a50);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  local_48 = PTR___NSConcreteStackBlock_00014198;
  local_40 = DAT_00010c50;
  local_38 = FUN_00007328;
  puStack_30 = &DAT_00014540;
  auVar3 = _objc_retain();
  local_28 = auVar3._0_8_;
  FUN_0000ec20(uVar2,auVar3._8_8_,&local_48);
  _objc_release(local_28);
  IVar1 = _objc_autoreleaseReturnValue(auVar3._0_8_);
  return IVar1;
}


