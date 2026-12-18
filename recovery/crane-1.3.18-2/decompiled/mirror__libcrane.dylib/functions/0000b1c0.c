/* Address: 0000b1c0 | setDeviceIdentifier:ofContainerWithIdentifier:andApplicationWithIdentifier: */

/* Function Stack Size: 0x28 bytes */

bool CraneManager::setDeviceIdentifier_ofContainerWithIdentifier_andApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  uint uVar7;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined auVar11 [16];
  
  lVar2 = _objc_retain(param_3);
  lVar3 = _objc_retain(param_4);
  lVar4 = _objc_retain(param_5);
  uVar7 = 0;
  if (((lVar2 != 0) && (lVar3 != 0)) && (lVar4 != 0)) {
    auVar8 = _objc_alloc(PTR__OBJC_CLASS___NSUUID_00018a98);
    auVar8 = FUN_0000efc0(auVar8._0_8_,auVar8._8_8_,lVar2);
    if (auVar8._0_8_ == 0) {
      uVar7 = 0;
    }
    else {
      FUN_0000ea80(param_1,auVar8._8_8_,lVar3,lVar4);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      auVar10 = FUN_0000f0a0(lVar2,auVar9._8_8_,auVar9._0_8_);
      if ((auVar10 & (undefined  [16])0x1) == (undefined  [16])0x0) {
        iVar1 = FUN_0000f0a0(lVar3,auVar10._8_8_,&cf_DEFAULT);
        if (iVar1 == 0) {
          FUN_0000e7a0(param_1,extraout_x1,lVar3,lVar4);
          uVar5 = _objc_retainAutoreleasedReturnValue();
          uVar6 = FUN_0000f260();
          _objc_release(uVar5);
          FUN_0000f6c0(uVar6,extraout_x1_00,PTR____kCFBooleanFalse_00014150,
                       &cf_useContainerIdentifierAsDeviceIdentifier);
          FUN_0000f6c0(uVar6,extraout_x1_01,lVar2,&cf_customDeviceIdentifier);
          FUN_0000f680(param_1,extraout_x1_02,uVar6,lVar3,lVar4);
        }
        else {
          FUN_0000e940(param_1);
          auVar11 = _objc_retainAutoreleasedReturnValue();
          uVar6 = auVar11._0_8_;
          FUN_0000f980(uVar6,auVar11._8_8_,lVar2,lVar4);
        }
        _objc_release(uVar6);
      }
      uVar7 = auVar10._0_4_ ^ 1;
      _objc_release(auVar9._0_8_);
    }
    _objc_release(auVar8._0_8_);
  }
  _objc_release(lVar4);
  _objc_release(lVar3);
  _objc_release(lVar2);
  return uVar7;
}


