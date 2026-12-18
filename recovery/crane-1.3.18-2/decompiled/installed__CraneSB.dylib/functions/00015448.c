/* Address: 00015448 | _crane_applyEnvironmentChanges */

void _crane_applyEnvironmentChanges(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined auVar13 [16];
  undefined auVar14 [16];
  undefined *local_120;
  undefined8 local_118;
  code *local_110;
  undefined *puStack_108;
  undefined8 *local_100;
  undefined8 *puStack_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  code *local_d0;
  code *pcStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  code *local_a0;
  code *pcStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 local_78;
  undefined local_70;
  
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar13 = _objc_retainAutoreleasedReturnValue();
  uVar4 = FUN_0001bc60(auVar13._0_8_,auVar13._8_8_,uVar3);
  _objc_release(auVar13._0_8_);
  if ((uVar4 & 1) == 0) {
    uVar11 = _objc_retain(uVar2);
  }
  else {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ac40(auVar13._0_8_,auVar13._8_8_,uVar3);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar13._0_8_);
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_0001a9e0(auVar13._0_8_,auVar13._8_8_,uVar3);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar13._0_8_);
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b060(auVar13._0_8_,auVar13._8_8_,uVar6,uVar3);
    uVar7 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar13._0_8_);
    FUN_0001bfc0(uVar5,extraout_x1,&cf_gameCenterSupportEnabled);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_0001bfc0(uVar7,auVar13._8_8_,&cf_associatedGameCenterAccount);
    uVar8 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0001ade0(auVar13._0_8_);
    uVar11 = extraout_x1_00;
    if (iVar1 != 0) {
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      auVar14 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b860(auVar14._0_8_,auVar14._8_8_,uVar8,uVar3);
      _objc_release(auVar14._0_8_);
      uVar11 = extraout_x1_01;
    }
    auVar14 = FUN_0001bca0(uVar6,uVar11,&cf_DEFAULT);
    if ((auVar14 & (undefined  [16])0x1) == (undefined  [16])0x0) {
      lVar10 = FUN_0001bea0(uVar2);
      if (lVar10 == 0) {
        lVar9 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_000296c8);
      }
      else {
        lVar9 = _objc_retain(lVar10);
      }
      _objc_release(lVar10);
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      uVar11 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c2c0();
      _objc_release(uVar11);
      uVar4 = _libSandy_works();
      if ((uVar4 & 1) == 0) {
        _crane_presentLibSandyNotWorkingError();
        uVar11 = _objc_retain(uVar2);
      }
      else {
        local_80 = &local_88;
        local_88 = 0;
        local_78 = DAT_0001f020;
        local_70 = 0;
        local_b0 = &local_b8;
        local_b8 = 0;
        local_a8 = DAT_0001f038;
        local_a0 = FUN_00015964;
        pcStack_98 = FUN_00015974;
        local_90 = 0;
        local_e0 = &local_e8;
        local_e8 = 0;
        local_d8 = DAT_0001f038;
        local_d0 = FUN_00015964;
        pcStack_c8 = FUN_00015974;
        local_c0 = 0;
        FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
        uVar11 = _objc_retainAutoreleasedReturnValue();
        FUN_0001b3c0();
        auVar14 = _objc_retainAutoreleasedReturnValue();
        local_120 = PTR___NSConcreteStackBlock_000241d0;
        local_118 = DAT_0001f008;
        local_110 = FUN_0001597c;
        puStack_108 = &DAT_00024dd0;
        local_100 = &local_88;
        puStack_f8 = &local_b8;
        local_f0 = &local_e8;
        FUN_0001cdc0(auVar14._0_8_,auVar14._8_8_,&local_120);
        _objc_release(auVar14._0_8_);
        _objc_release(uVar11);
        FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
        uVar11 = _objc_retainAutoreleasedReturnValue();
        FUN_0001b8c0();
        lVar10 = _objc_retainAutoreleasedReturnValue();
        _objc_release(uVar11);
        uVar11 = extraout_x1_02;
        if (lVar10 != 0) {
          _objc_storeStrong(local_e0 + 5,lVar10);
          uVar11 = extraout_x1_03;
        }
        if ((*(byte *)(local_80 + 3) & 1) == 0) {
          _crane_presentDaemonError(local_b0[5],local_e0[5],lVar10 == 0);
          uVar11 = _objc_retain(uVar2);
        }
        else {
          FUN_0001bfa0(uVar5,uVar11,&cf_spoofSandboxLookupsEnabled);
          auVar14 = _objc_retainAutoreleasedReturnValue();
          uVar11 = auVar14._8_8_;
          lVar12 = auVar14._0_8_;
          if ((lVar12 != 0) && (iVar1 = FUN_0001ade0(lVar12), uVar11 = extraout_x1_04, iVar1 != 0))
          {
            FUN_0001c780(lVar9,extraout_x1_04,&cf_1,&cf_CRANE_SPOOF_SANDBOX_LOOKUPS);
            uVar11 = extraout_x1_05;
          }
          FUN_0001c780(lVar9,uVar11,uVar6,&cf_CRANE_CONTAINER_IDENTIFIER);
          uVar11 = _objc_retain(lVar9);
          _objc_release(lVar12);
        }
        _objc_release(lVar10);
        __Block_object_dispose(&local_e8,8);
        _objc_release(local_c0);
        __Block_object_dispose(&local_b8,8);
        _objc_release(local_90);
        __Block_object_dispose(&local_88,8);
      }
    }
    else {
      FUN_0001bfa0(uVar5,auVar14._8_8_,&cf_containerProtectionEnabled);
      lVar9 = _objc_retainAutoreleasedReturnValue();
      if ((lVar9 == 0) || (iVar1 = FUN_0001ade0(lVar9), iVar1 == 0)) {
        uVar11 = _objc_retain(uVar2);
      }
      else {
        lVar10 = FUN_0001bea0(uVar2);
        if (lVar10 == 0) {
          uVar11 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_000296c8);
        }
        else {
          uVar11 = _objc_retain(lVar10);
        }
        _objc_release(lVar10);
        FUN_0001c780(uVar11,extraout_x1_06,&cf_1,&cf_CRANE_PROTECT_CONTAINERS);
      }
    }
    _objc_release(lVar9);
    _objc_release(uVar8);
    _objc_release(auVar13._0_8_);
    _objc_release(uVar7);
    _objc_release(uVar6);
    _objc_release(uVar5);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar11);
  return;
}


