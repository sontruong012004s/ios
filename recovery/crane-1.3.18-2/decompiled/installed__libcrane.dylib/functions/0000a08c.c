/* Address: 0000a08c | deleteContainerWithIdentifier:forApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::deleteContainerWithIdentifier_forApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined auVar6 [16];
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar1 = _objc_retain(param_3);
  auVar6 = _objc_retain(param_4);
  uVar2 = auVar6._0_8_;
  FUN_0000ea40(param_1,auVar6._8_8_,uVar1,uVar2);
  FUN_0000e660(param_1,extraout_x1,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  lVar4 = FUN_0000f260();
  _objc_release(uVar3);
  if (lVar4 != 0) {
    FUN_0000f2a0(lVar4,extraout_x1_00,&cf_Containers);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar5 = FUN_0000f260();
    _objc_release(uVar3);
    local_80 = PTR___NSConcreteStackBlock_00014198;
    local_78 = DAT_00010c50;
    local_70 = FUN_0000a1ec;
    puStack_68 = &DAT_000142f0;
    local_60 = _objc_retain(uVar1);
    local_58 = uVar5;
    auVar6 = _objc_retain(uVar5);
    uVar3 = auVar6._0_8_;
    FUN_0000ec60(uVar3,auVar6._8_8_,2,&local_80);
    FUN_0000f6c0(lVar4,extraout_x1_01,uVar3,&cf_Containers);
    FUN_0000f640(param_1,extraout_x1_02,lVar4,uVar2);
    _objc_release(local_58);
    _objc_release(local_60);
    _objc_release(uVar3);
  }
  _objc_release(lVar4);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


