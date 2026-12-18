/* Address: 00007e2c | setActiveContainerIdentifier:forApplicationWithIdentifier:reloadApplication:usingBiometricsIfNeededWithSuccessHandler: */

/* Function Stack Size: 0x2c bytes */

void CraneManager::
     setActiveContainerIdentifier_forApplicationWithIdentifier_reloadApplication_usingBiometricsIfNeededWithSuccessHandler_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5,ID param_6,
               undefined4 param_7)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  ID local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined local_68;
  
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  lVar5 = _objc_retain(param_6);
  iVar2 = __sanityCheckString(uVar3,0);
  if ((iVar2 != 0) && (iVar2 = __sanityCheckString(uVar4,0), iVar2 != 0)) {
    FUN_0000e7a0(param_1,extraout_x1,uVar3,uVar4);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_0000f2a0(auVar9._0_8_,auVar9._8_8_,&cf_requireBiometricAuthentication);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    iVar2 = FUN_0000e6c0();
    if (iVar2 == 0) {
      FUN_0000f600(param_1,extraout_x1_00,uVar3,uVar4,param_5);
      if (lVar5 != 0) {
        (**(code **)(lVar5 + 0x10))(lVar5,0);
      }
    }
    else {
      FUN_0000eba0(param_1,extraout_x1_00,uVar3,uVar4,1);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      puVar1 = PTR__OBJC_CLASS___NSString_00018a40;
      _localize(&cf_SET_ACTIVE_CONTAINER_DESCRIPTION);
      auVar10 = _objc_retainAutoreleasedReturnValue();
      FUN_0000f800(puVar1,auVar10._8_8_,auVar10._0_8_);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      local_a8 = PTR___NSConcreteStackBlock_00014198;
      local_a0 = DAT_00010c50;
      local_98 = FUN_00008040;
      puStack_90 = &DAT_000145d0;
      local_88 = param_1;
      local_80 = _objc_retain(uVar3);
      local_78 = _objc_retain(uVar4);
      local_68 = (undefined)param_5;
      local_70 = _objc_retain(lVar5);
      _requestAuthentication(uVar8,&local_a8);
      _objc_release(uVar8);
      _objc_release(auVar10._0_8_);
      _objc_release(local_70);
      _objc_release(local_78);
      _objc_release(local_80);
      _objc_release(uVar7);
    }
    _objc_release(uVar6);
    _objc_release(auVar9._0_8_);
  }
  _objc_release(lVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  return;
}


