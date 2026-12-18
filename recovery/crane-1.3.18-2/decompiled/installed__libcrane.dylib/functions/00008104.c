/* Address: 00008104 | containerIdentifiersOfApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CraneManager::containerIdentifiersOfApplicationWithIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  undefined auVar7 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = __sanityCheckString(uVar2,0);
  if (iVar1 == 0) {
    uVar6 = 0;
  }
  else {
    FUN_0000e660(param_1,extraout_x1,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    auVar7 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_00018a50);
    FUN_0000f280(uVar3,auVar7._8_8_,&cf_Containers);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    local_58 = PTR___NSConcreteStackBlock_00014198;
    local_50 = DAT_00010c50;
    local_48 = FUN_00008200;
    puStack_40 = &DAT_00014600;
    auVar7 = _objc_retain(auVar7._0_8_);
    uVar6 = auVar7._0_8_;
    local_38 = uVar6;
    FUN_0000ec40(uVar4,auVar7._8_8_,&local_58);
    _objc_release(local_38);
    _objc_release(uVar4);
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  IVar5 = _objc_autoreleaseReturnValue(uVar6);
  return IVar5;
}


