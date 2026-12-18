/* Address: 000172ac | localizedDescriptionForEventName: */

/* Function Stack Size: 0x18 bytes */

ID CraneActivatorManager::localizedDescriptionForEventName_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  cfstringStruct *pcVar8;
  ID IVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar10 [16];
  
  auVar10 = _objc_retain(param_3);
  uVar3 = auVar10._0_8_;
  iVar2 = FUN_0001b700(param_1,auVar10._8_8_,uVar3);
  if (iVar2 == 0) {
    pcVar8 = &cf___;
  }
  else {
    FUN_0001abe0(param_1,extraout_x1,uVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b5a0(auVar10._0_8_,auVar10._8_8_,uVar4);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    FUN_0001afe0(param_1,extraout_x1_00,uVar3);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b5c0(auVar10._0_8_,auVar10._8_8_,uVar6,uVar4,1);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    puVar1 = PTR__OBJC_CLASS___NSString_00029690;
    _localize(&cf_CHANGED_TO_CONTAINER);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca20(puVar1,auVar10._8_8_,auVar10._0_8_);
    pcVar8 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    _objc_release(uVar7);
    _objc_release(uVar6);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  _objc_release(uVar3);
  IVar9 = _objc_autoreleaseReturnValue(pcVar8);
  return IVar9;
}


