/* Address: 00016690 | activator:requiresLocalizedTitleForListenerName: */

/* Function Stack Size: 0x20 bytes */

ID CraneActivatorManager::activator_requiresLocalizedTitleForListenerName_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  cfstringStruct *pcVar7;
  ID IVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar9 [16];
  
  auVar9 = _objc_retain(param_4);
  uVar2 = auVar9._0_8_;
  iVar1 = FUN_0001bde0(param_1,auVar9._8_8_,uVar2);
  if (iVar1 == 0) {
    pcVar7 = &cf___;
  }
  else {
    FUN_0001ac00(param_1,extraout_x1,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b5a0(auVar9._0_8_,auVar9._8_8_,uVar3);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    FUN_0001b000(param_1,extraout_x1_00,uVar2);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b5c0(auVar9._0_8_,auVar9._8_8_,uVar5,uVar3,1);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,extraout_x1_01,&cf____>__);
    pcVar7 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
    _objc_release(uVar6);
    _objc_release(uVar5);
    _objc_release(uVar4);
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  IVar8 = _objc_autoreleaseReturnValue(pcVar7);
  return IVar8;
}


