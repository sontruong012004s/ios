/* Address: 0000de68 | _createUpdatedAccessGroup */

long _createUpdatedAccessGroup(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined auVar8 [16];
  
  lVar3 = _objc_retain(param_2);
  auVar8 = _objc_retain(param_3);
  lVar4 = auVar8._0_8_;
  if (param_1 == 0) goto LAB_0000e0ac;
  auVar8 = FUN_00019360(lVar3,auVar8._8_8_,lVar4);
  if (((lVar4 == 0) || ((auVar8 & (undefined  [16])0x1) != (undefined  [16])0x0)) ||
     (iVar1 = FUN_00019360(lVar4,auVar8._8_8_,&cf___), iVar1 != 0)) {
    _CFRetain(param_1);
    goto LAB_0000e0ac;
  }
  iVar1 = FUN_00019360(lVar3,extraout_x1,&cf_DEFAULT);
  iVar2 = FUN_00019360(lVar4,extraout_x1_00,&cf_DEFAULT);
  auVar8 = _objc_retain(param_1);
  uVar5 = auVar8._8_8_;
  uVar7 = auVar8._0_8_;
  uVar6 = uVar7;
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      if (lVar3 != 0) {
        auVar8 = FUN_00019360(lVar3,uVar5,&cf___);
        uVar5 = auVar8._8_8_;
        if ((auVar8 & (undefined  [16])0x1) == (undefined  [16])0x0) {
          FUN_00019b20(&cf__c_r_a_n_e_,uVar5,lVar3);
          auVar8 = _objc_retainAutoreleasedReturnValue();
          uVar5 = auVar8._0_8_;
          FUN_00019b20(&cf__c_r_a_n_e_,auVar8._8_8_,lVar4);
          auVar8 = _objc_retainAutoreleasedReturnValue();
          FUN_00019b80(uVar7,auVar8._8_8_,uVar5,auVar8._0_8_);
          param_1 = _objc_retainAutoreleasedReturnValue();
          _objc_release(auVar8._0_8_);
          goto LAB_0000e088;
        }
      }
      iVar1 = FUN_00018c20(uVar7,uVar5,&cf__c_r_a_n_e);
      if (iVar1 == 0) {
        uVar5 = _objc_retain(uVar7);
      }
      else {
        FUN_00018ac0(uVar7,extraout_x1_02,&cf__c_r_a_n_e);
        uVar7 = _objc_retainAutoreleasedReturnValue();
        FUN_000190e0();
        uVar5 = _objc_retainAutoreleasedReturnValue();
        _objc_release(uVar7);
      }
      _craneContainerStringForString(uVar5,lVar4);
      param_1 = _objc_retainAutoreleasedReturnValue();
      goto LAB_0000e088;
    }
    iVar1 = FUN_00018c20(uVar7,uVar5,&cf__c_r_a_n_e);
    if (iVar1 != 0) {
      FUN_00018ac0(uVar7,extraout_x1_01,&cf__c_r_a_n_e);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      FUN_000190e0();
      uVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar7);
      _objc_release(uVar5);
    }
    _craneContainerStringForString(uVar6,lVar4);
    param_1 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    if (lVar3 != 0) {
      auVar8 = FUN_00019360(lVar3,uVar5,&cf___);
      uVar5 = auVar8._8_8_;
      if ((auVar8 & (undefined  [16])0x1) == (undefined  [16])0x0) {
        FUN_00019b20(&cf__c_r_a_n_e_,uVar5,lVar3);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        uVar5 = auVar8._0_8_;
        FUN_00019b80(uVar7,auVar8._8_8_,uVar5,&cf___);
        param_1 = _objc_retainAutoreleasedReturnValue();
        goto LAB_0000e088;
      }
    }
    FUN_00018ac0(uVar7,uVar5,&cf__c_r_a_n_e);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_000190e0();
    param_1 = _objc_retainAutoreleasedReturnValue();
LAB_0000e088:
    _objc_release(uVar5);
  }
  if (param_1 != 0) {
    _objc_retain(param_1);
  }
  _objc_release(param_1);
  _objc_release(uVar6);
LAB_0000e0ac:
  _objc_release(lVar4);
  _objc_release(lVar3);
  return param_1;
}


