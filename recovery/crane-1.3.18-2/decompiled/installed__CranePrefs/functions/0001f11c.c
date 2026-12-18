/* Address: 0001f11c | FUN_0001f11c */

void FUN_0001f11c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  cfstringStruct *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 uVar12;
  undefined auVar13 [16];
  undefined auVar14 [16];
  undefined *local_1c0;
  undefined8 local_1b8;
  code *local_1b0;
  undefined *puStack_1a8;
  undefined8 local_1a0;
  undefined *local_198;
  undefined8 local_190;
  code *local_188;
  undefined *puStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined *local_168;
  undefined8 local_160;
  code *local_158;
  undefined *puStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined *local_138;
  undefined8 local_130;
  code *local_128;
  undefined *puStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined *local_108;
  undefined8 local_100;
  code *local_f8;
  undefined *puStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined *local_d0;
  undefined8 local_c8;
  code *local_c0;
  undefined *puStack_b8;
  undefined8 local_b0;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  undefined8 local_88;
  undefined8 local_80;
  
  uVar12 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = _objc_opt_class(PTR_PTR_000554a8);
  uVar4 = _objc_opt_isKindOfClass(uVar12,uVar3);
  puVar1 = PTR__OBJC_CLASS___UIAlertController_000552f0;
  if ((uVar4 & 1) == 0) {
    uVar12 = *(undefined8 *)(param_1 + 0x20);
    uVar3 = _objc_opt_class(PTR_PTR_000554b8);
    auVar13 = _objc_opt_isKindOfClass(uVar12,uVar3);
    if ((auVar13 & (undefined  [16])0x1) == (undefined  [16])0x0) {
      return;
    }
    uVar4 = *(ulong *)(param_1 + 0x40);
    if (uVar4 < 2) {
      FUN_00037660(*(undefined8 *)(param_1 + 0x30),auVar13._8_8_,&cf_backupPath);
      lVar5 = _objc_retainAutoreleasedReturnValue();
      puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
      _localize(&cf_ENTER_PASSWORD_DESCRIPTION);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      FUN_000370a0(lVar5);
      auVar13 = _objc_retainAutoreleasedReturnValue();
      FUN_00039300(puVar1,auVar13._8_8_,uVar3);
      uVar12 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar13._0_8_);
      _objc_release(uVar3);
      if (*(long *)(param_1 + 0x40) == 1) {
        FUN_00037660(*(undefined8 *)(param_1 + 0x30),extraout_x1_02,&cf_error);
        lVar7 = _objc_retainAutoreleasedReturnValue();
        puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
        _localize(&cf_PREVIOUS_PASSWORD_WRONG_MESSAGE);
        auVar13 = _objc_retainAutoreleasedReturnValue();
        if (lVar7 == 0) {
          FUN_00039300(puVar1,auVar13._8_8_,&cf_____);
          uVar3 = _objc_retainAutoreleasedReturnValue();
        }
        else {
          _localize(&cf_ERROR);
          uVar6 = _objc_retainAutoreleasedReturnValue();
          FUN_00037260(lVar7);
          auVar14 = _objc_retainAutoreleasedReturnValue();
          FUN_00039300(puVar1,auVar14._8_8_,&cf____________);
          uVar3 = _objc_retainAutoreleasedReturnValue();
          _objc_release(auVar14._0_8_);
          _objc_release(uVar6);
        }
        _objc_release(auVar13._0_8_);
        _objc_release(lVar7);
      }
      else {
        uVar3 = _objc_retain(uVar12);
      }
      puVar1 = PTR__OBJC_CLASS___UIAlertController_000552f0;
      _localize(&cf_ENTER_PASSWORD);
      auVar13 = _objc_retainAutoreleasedReturnValue();
      FUN_00035300(puVar1,auVar13._8_8_,auVar13._0_8_,uVar3,1);
      uVar9 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar13._0_8_);
      FUN_000352c0(uVar9,extraout_x1_07,&PTR___NSConcreteGlobalBlock_00049310);
      puVar2 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
      _localize(&cf_RESTORE);
      uVar10 = _objc_retainAutoreleasedReturnValue();
      puVar1 = PTR___NSConcreteStackBlock_00048328;
      uVar6 = DAT_0003ddc0;
      local_108 = PTR___NSConcreteStackBlock_00048328;
      local_100 = DAT_0003ddc0;
      local_f8 = FUN_0001faf4;
      puStack_f0 = &DAT_00048d90;
      uStack_e0 = *(undefined8 *)(param_1 + 0x28);
      local_e8 = uVar9;
      local_d8 = _objc_retain(*(undefined8 *)(param_1 + 0x38));
      auVar13 = _objc_retain(uVar9);
      uVar9 = auVar13._0_8_;
      FUN_00035120(puVar2,auVar13._8_8_,uVar10,0,&local_108);
      uVar11 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar10);
      puVar2 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
      _localize(&cf_CANCEL);
      uVar10 = _objc_retainAutoreleasedReturnValue();
      local_138 = puVar1;
      local_130 = uVar6;
      local_128 = FUN_0001fc38;
      puStack_120 = &DAT_00049190;
      local_118 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
      auVar13 = _objc_retain(*(undefined8 *)(param_1 + 0x38));
      local_110 = auVar13._0_8_;
      FUN_00035120(puVar2,auVar13._8_8_,uVar10,1,&local_138);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar10);
      FUN_000351a0(uVar9,extraout_x1_08,uVar11);
      FUN_000351a0(uVar9,extraout_x1_09,uVar6);
      FUN_00036060(*(undefined8 *)(param_1 + 0x28),extraout_x1_10,uVar9,0);
      _objc_release(uVar6);
      _objc_release(local_110);
      _objc_release(local_118);
      _objc_release(uVar11);
      _objc_release(local_d8);
      _objc_release(local_e8);
      _objc_release(uVar9);
      _objc_release(uVar12);
    }
    else if (uVar4 == 2) {
      auVar13 = _objc_alloc(PTR_PTR_000554d0);
      FUN_00037660(*(undefined8 *)(param_1 + 0x30),auVar13._8_8_,&cf_containersInBackup);
      auVar14 = _objc_retainAutoreleasedReturnValue();
      lVar5 = FUN_00036b00(auVar13._0_8_,auVar14._8_8_,auVar14._0_8_);
      _objc_release(auVar14._0_8_);
      local_168 = PTR___NSConcreteStackBlock_00048328;
      local_160 = DAT_0003ddc0;
      local_158 = FUN_0001fc68;
      puStack_150 = &DAT_00049360;
      local_148 = *(undefined8 *)(param_1 + 0x28);
      auVar13 = _objc_retain(*(undefined8 *)(param_1 + 0x38));
      local_140 = auVar13._0_8_;
      FUN_00038400(lVar5,auVar13._8_8_,&local_168);
      auVar13 = _objc_alloc(PTR__OBJC_CLASS___UINavigationController_00055498);
      uVar3 = FUN_00036be0(auVar13._0_8_,auVar13._8_8_,lVar5);
      uVar12 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18);
      *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18) = uVar3;
      _objc_release(uVar12);
      FUN_00036060(*(long *)(param_1 + 0x28),extraout_x1_03,
                   *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18),0);
      uVar3 = local_140;
    }
    else {
      if (uVar4 != 3) {
        return;
      }
      FUN_00037660(*(undefined8 *)(param_1 + 0x30),auVar13._8_8_,&cf_backupIdentifiers);
      auVar13 = _objc_retainAutoreleasedReturnValue();
      lVar5 = auVar13._0_8_;
      if (lVar5 == 0) {
        auVar13._8_8_ = auVar13._8_8_;
        auVar13._0_8_ = &cf___;
      }
      else {
        FUN_000358a0(lVar5,auVar13._8_8_,&cf__);
        auVar13 = _objc_retainAutoreleasedReturnValue();
      }
      uVar3 = auVar13._0_8_;
      FUN_00037660(*(undefined8 *)(param_1 + 0x30),auVar13._8_8_,&cf_currentIdentifiers);
      auVar13 = _objc_retainAutoreleasedReturnValue();
      lVar7 = auVar13._0_8_;
      if (lVar7 == 0) {
        pcVar8 = &cf___;
      }
      else {
        FUN_000358a0(lVar7,auVar13._8_8_,&cf__);
        pcVar8 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      }
      puVar2 = PTR__OBJC_CLASS___UIAlertController_000552f0;
      _localize(&cf_WARNING);
      uVar12 = _objc_retainAutoreleasedReturnValue();
      puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
      _localize(&cf_GROUP_ID_MISMATCH_WARNING);
      auVar13 = _objc_retainAutoreleasedReturnValue();
      FUN_00039300(puVar1,auVar13._8_8_,auVar13._0_8_);
      auVar14 = _objc_retainAutoreleasedReturnValue();
      FUN_00035300(puVar2,auVar14._8_8_,uVar12,auVar14._0_8_,1);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar14._0_8_);
      _objc_release(auVar13._0_8_);
      _objc_release(uVar12);
      puVar2 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
      _localize(&cf_CONTINUE);
      uVar9 = _objc_retainAutoreleasedReturnValue();
      puVar1 = PTR___NSConcreteStackBlock_00048328;
      uVar12 = DAT_0003ddc0;
      local_198 = PTR___NSConcreteStackBlock_00048328;
      local_190 = DAT_0003ddc0;
      local_188 = FUN_0001fd30;
      puStack_180 = &DAT_00049190;
      local_178 = *(undefined8 *)(param_1 + 0x28);
      auVar13 = _objc_retain(*(undefined8 *)(param_1 + 0x38));
      local_170 = auVar13._0_8_;
      FUN_00035120(puVar2,auVar13._8_8_,uVar9,0,&local_198);
      uVar10 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar9);
      FUN_000351a0(uVar6,extraout_x1_04,uVar10);
      puVar2 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
      _localize(&cf_CANCEL);
      uVar9 = _objc_retainAutoreleasedReturnValue();
      local_1c0 = puVar1;
      local_1b8 = uVar12;
      local_1b0 = FUN_0001fdb0;
      puStack_1a8 = &DAT_000488c0;
      auVar13 = _objc_retain(*(undefined8 *)(param_1 + 0x38));
      local_1a0 = auVar13._0_8_;
      FUN_00035120(puVar2,auVar13._8_8_,uVar9,1,&local_1c0);
      uVar12 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar9);
      FUN_000351a0(uVar6,extraout_x1_05,uVar12);
      FUN_00036060(*(undefined8 *)(param_1 + 0x28),extraout_x1_06,uVar6,0);
      _objc_release(uVar12);
      _objc_release(local_1a0);
      _objc_release(uVar10);
      _objc_release(local_170);
      _objc_release(uVar6);
      _objc_release(pcVar8);
      _objc_release(lVar7);
    }
  }
  else {
    if (*(long *)(param_1 + 0x40) != 0) {
      return;
    }
    _localize(&cf_WARNING);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _localize(&cf_SEP_ITEMS_OMMITED_WARNING_MESSAGE);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    FUN_00035300(puVar1,auVar13._8_8_,uVar3,auVar13._0_8_,1);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar13._0_8_);
    _objc_release(uVar3);
    puVar2 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_CONTINUE);
    uVar12 = _objc_retainAutoreleasedReturnValue();
    puVar1 = PTR___NSConcreteStackBlock_00048328;
    uVar3 = DAT_0003ddc0;
    local_a8 = PTR___NSConcreteStackBlock_00048328;
    local_a0 = DAT_0003ddc0;
    local_98 = FUN_0001fa00;
    puStack_90 = &DAT_00049190;
    local_88 = *(undefined8 *)(param_1 + 0x28);
    auVar13 = _objc_retain(*(undefined8 *)(param_1 + 0x38));
    local_80 = auVar13._0_8_;
    FUN_00035120(puVar2,auVar13._8_8_,uVar12,0,&local_a8);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar12);
    puVar2 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
    _localize(&cf_CANCEL);
    uVar12 = _objc_retainAutoreleasedReturnValue();
    local_d0 = puVar1;
    local_c8 = uVar3;
    local_c0 = FUN_0001fa80;
    puStack_b8 = &DAT_000488c0;
    auVar13 = _objc_retain(*(undefined8 *)(param_1 + 0x38));
    local_b0 = auVar13._0_8_;
    FUN_00035120(puVar2,auVar13._8_8_,uVar12,1,&local_d0);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar12);
    FUN_000351a0(lVar5,extraout_x1,uVar6);
    FUN_000351a0(lVar5,extraout_x1_00,uVar3);
    FUN_00036060(*(undefined8 *)(param_1 + 0x28),extraout_x1_01,lVar5,0);
    _objc_release(uVar3);
    _objc_release(local_b0);
    _objc_release(uVar6);
    uVar3 = local_80;
  }
  _objc_release(uVar3);
  _objc_release(lVar5);
  return;
}


