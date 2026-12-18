/* Address: 000167d8 | activator:requiresLocalizedDescriptionForListenerName: */

/* Function Stack Size: 0x20 bytes */

ID CraneActivatorManager::activator_requiresLocalizedDescriptionForListenerName_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  cfstringStruct *pcVar6;
  ID IVar7;
  undefined8 extraout_x1;
  undefined auVar8 [16];
  undefined auVar9 [16];
  
  auVar8 = _objc_retain(param_4);
  uVar3 = auVar8._0_8_;
  iVar2 = FUN_0001bde0(param_1,auVar8._8_8_,uVar3);
  if (iVar2 == 0) {
    pcVar6 = &cf___;
  }
  else {
    FUN_0001ac00(param_1,extraout_x1,uVar3);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b000(param_1,auVar8._8_8_,uVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b5c0(auVar9._0_8_,auVar9._8_8_,uVar4,auVar8._0_8_,1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    puVar1 = PTR__OBJC_CLASS___NSString_00029690;
    _localize(&cf_SET_AS_THE_ACTIVE_CRANE_CONTAINER);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ca20(puVar1,auVar9._8_8_,auVar9._0_8_);
    pcVar6 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(auVar8._0_8_);
  }
  _objc_release(uVar3);
  IVar7 = _objc_autoreleaseReturnValue(pcVar6);
  return IVar7;
}


