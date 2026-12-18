/* Address: 100009aac | _verifyCraneSupportLoadedIntoDaemon:error: */

/* Function Stack Size: 0x20 bytes */

bool CRHServiceShared::_verifyCraneSupportLoadedIntoDaemon_error_
               (ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  undefined *puVar1;
  undefined uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  ID IVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined auVar12 [16];
  undefined8 local_a8;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  undefined8 *puStack_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined local_58;
  
  auVar12 = _objc_retain(param_3);
  uVar7 = auVar12._0_8_;
  puStack_78 = &local_70;
  local_70 = 0;
  local_60 = DAT_10000d658;
  local_58 = 0;
  local_a0 = PTR___NSConcreteStackBlock_100010208;
  local_98 = DAT_10000d650;
  local_90 = FUN_100009d24;
  puStack_88 = &DAT_1000106a0;
  local_80 = param_1;
  local_68 = puStack_78;
  uVar8 = FUN_10000b8c0(param_1,auVar12._8_8_,&local_a0,uVar7);
  puVar1 = PTR__OBJC_CLASS___NSString_100015020;
  if ((uVar8 & 1) == 0) {
    _localize(&cf_CRANEHELPERD_VERIFY_ERROR_PROCESS_NOT_RUNNING);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    FUN_10000c500(puVar1,auVar12._8_8_,auVar12._0_8_);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar12._0_8_);
    _CRDCreateError(0x7d1,uVar9);
    _objc_retainAutoreleasedReturnValue();
    if (param_4 != (ID *)0x0) {
      IVar10 = _objc_retainAutorelease();
      *param_4 = IVar10;
    }
    _objc_release();
    _objc_release(uVar9);
    uVar3 = 0;
  }
  else if ((*(byte *)(local_68 + 3) & 1) == 0) {
    _getInjectionPlatform();
    auVar12 = _objc_retainAutoreleasedReturnValue();
    uVar11 = auVar12._0_8_;
    uVar3 = FUN_10000c040(uVar11,auVar12._8_8_,&cf_Substrate);
    uVar4 = FUN_10000c040(uVar11,extraout_x1,&cf_Substitute);
    uVar5 = FUN_10000c040(uVar11,extraout_x1_00,&cf_libhooker);
    uVar6 = FUN_10000c040(uVar7,extraout_x1_01,&cf_securityd);
    uVar9 = extraout_x1_02;
    if (((uVar6 & uVar3 & 1) != 0) ||
       (uVar3 = FUN_10000c040(uVar7,extraout_x1_02,&cf_cfprefsd), uVar9 = extraout_x1_03,
       (uVar3 & (uVar5 | uVar4)) == 1)) {
      local_a8 = 0;
      FUN_10000b8e0(param_1,uVar9,uVar7,&local_a8);
      auVar12 = _objc_retain(local_a8);
      IVar10 = auVar12._0_8_;
      uVar2 = FUN_10000ba20(DAT_10000d660,param_1,auVar12._8_8_,&cf_CraneSupport_dylib,uVar7);
      *(undefined *)(local_68 + 3) = uVar2;
      if ((param_4 != (ID *)0x0) && (IVar10 != 0)) {
        _objc_retainAutorelease(IVar10);
        *param_4 = IVar10;
      }
      _objc_release(IVar10);
    }
    _objc_release(uVar11);
    uVar3 = (uint)*(byte *)(local_68 + 3);
  }
  else {
    uVar3 = 1;
  }
  __Block_object_dispose(&local_70,8);
  _objc_release(uVar7);
  return uVar3 & 1;
}


