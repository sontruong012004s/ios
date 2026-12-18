/* Address: 00008254 | checkForSlices */

/* Function Stack Size: 0x10 bytes */

void CRPApplicationConfigurationListController::checkForSlices(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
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
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  undefined auVar18 [16];
  undefined auVar19 [16];
  undefined auVar20 [16];
  undefined *local_288;
  undefined8 local_280;
  code *local_278;
  undefined *puStack_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 local_258;
  ID IStack_250;
  undefined *local_248;
  undefined8 local_240;
  code *local_238;
  undefined *puStack_230;
  undefined8 local_228;
  undefined8 local_220;
  long lStack_218;
  long *local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1d8;
  undefined8 local_1d0;
  long lStack_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  byte local_189;
  undefined auStack_188 [128];
  undefined auStack_108 [128];
  long local_88;
  
  local_88 = *(long *)PTR____stack_chk_guard_00048360;
  FUN_00035420();
  auVar18 = _objc_retainAutoreleasedReturnValue();
  FUN_00039300(PTR__OBJC_CLASS___NSString_000552c8,auVar18._8_8_,
               &cf__var_mobile_Library_Preferences_Slices___);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  auVar19 = _objc_retainAutoreleasedReturnValue();
  iVar3 = FUN_000363a0(auVar19._0_8_,auVar19._8_8_,uVar4,&local_189);
  _objc_release(auVar19._0_8_);
  if ((iVar3 != 0) && ((local_189 & 1) != 0)) {
    uVar5 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000552d8);
    FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
    auVar19 = _objc_retainAutoreleasedReturnValue();
    FUN_00036420(PTR__OBJC_CLASS___NSURL_00055320,auVar19._8_8_,uVar4,1);
    auVar20 = _objc_retainAutoreleasedReturnValue();
    FUN_00035b40(auVar19._0_8_,auVar20._8_8_,auVar20._0_8_,0,0,0);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar20._0_8_);
    _objc_release(auVar19._0_8_);
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    lStack_1c8 = 0;
    local_1d0 = 0;
    uStack_1b8 = 0;
    local_1c0 = (long *)0x0;
    auVar19 = _objc_retain(uVar6);
    uVar6 = auVar19._0_8_;
    lVar7 = FUN_00035ba0(uVar6,auVar19._8_8_,&local_1d0,auStack_108,0x10);
    if (lVar7 == 0) {
      uVar15 = 0;
    }
    else {
      uVar15 = 0;
      lVar17 = *local_1c0;
      uVar16 = *(undefined8 *)PTR__NSURLIsDirectoryKey_00048238;
      do {
        lVar14 = 0;
        uVar13 = uVar15;
        do {
          if (*local_1c0 != lVar17) {
            _objc_enumerationMutation(uVar6);
          }
          uVar15 = *(undefined8 *)(lStack_1c8 + lVar14 * 8);
          FUN_000370a0(uVar15);
          auVar19 = _objc_retainAutoreleasedReturnValue();
          uVar10 = auVar19._0_8_;
          local_1d8 = 0;
          FUN_00036600(uVar15,auVar19._8_8_,&local_1d8,uVar16,0);
          uVar8 = _objc_retain(local_1d8);
          iVar3 = FUN_000355e0();
          uVar15 = extraout_x1;
          if (iVar3 != 0) {
            FUN_00035200(uVar5,extraout_x1,uVar10);
            uVar15 = extraout_x1_00;
          }
          iVar3 = FUN_000367a0(uVar10,uVar15,&cf_cur_);
          uVar15 = uVar13;
          if (iVar3 != 0) {
            auVar19 = FUN_000370c0(uVar10);
            FUN_000393a0(uVar10,auVar19._8_8_,4,auVar19._0_8_ + -4);
            uVar15 = _objc_retainAutoreleasedReturnValue();
            _objc_release(uVar13);
          }
          _objc_release(uVar8);
          _objc_release(uVar10);
          lVar14 = lVar14 + 1;
          uVar13 = uVar15;
        } while (lVar7 != lVar14);
        lVar7 = FUN_00035ba0(uVar6,extraout_x1_01,&local_1d0,auStack_108,0x10);
      } while (lVar7 != 0);
    }
    _objc_release(uVar6);
    uVar9 = FUN_00035b80(uVar5);
    if (1 < uVar9) {
      uVar16 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableString_00055328);
      lStack_218 = 0;
      local_220 = 0;
      uStack_208 = 0;
      local_210 = (long *)0x0;
      uStack_1f8 = 0;
      local_200 = 0;
      uStack_1e8 = 0;
      uStack_1f0 = 0;
      auVar19 = _objc_retain(uVar5);
      uVar13 = auVar19._0_8_;
      auVar19 = FUN_00035ba0(uVar13,auVar19._8_8_,&local_220,auStack_188,0x10);
      if (auVar19._0_8_ != 0) {
        lVar7 = *local_210;
        do {
          uVar10 = auVar19._8_8_;
          lVar17 = 0;
          do {
            if (*local_210 != lVar7) {
              _objc_enumerationMutation(uVar13);
              uVar10 = extraout_x1_02;
            }
            iVar3 = FUN_00036f40(*(undefined8 *)(lStack_218 + lVar17 * 8),uVar10,uVar15);
            if (iVar3 == 0) {
              FUN_000353a0(uVar16,extraout_x1_03,&cf___);
              uVar10 = extraout_x1_05;
            }
            else {
              _localize(&cf_ACTIVE);
              auVar20 = _objc_retainAutoreleasedReturnValue();
              FUN_000353a0(uVar16,auVar20._8_8_,&cf_______);
              _objc_release(auVar20._0_8_);
              uVar10 = extraout_x1_04;
            }
            lVar17 = lVar17 + 1;
          } while (auVar19._0_8_ != lVar17);
          auVar19 = FUN_00035ba0(uVar13,uVar10,&local_220,auStack_188,0x10);
        } while (auVar19._0_8_ != 0);
      }
      _objc_release(uVar13);
      puVar2 = PTR__OBJC_CLASS___UIAlertController_000552f0;
      _localize(&cf_SLICES_FOUND);
      uVar10 = _objc_retainAutoreleasedReturnValue();
      puVar1 = PTR__OBJC_CLASS___NSString_000552c8;
      _localize(&cf_SLICES_FOUND_MESSAGE);
      auVar19 = _objc_retainAutoreleasedReturnValue();
      FUN_00039300(puVar1,auVar19._8_8_,auVar19._0_8_);
      auVar20 = _objc_retainAutoreleasedReturnValue();
      FUN_00035300(puVar2,auVar20._8_8_,uVar10,auVar20._0_8_,1);
      uVar8 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar20._0_8_);
      _objc_release(auVar19._0_8_);
      _objc_release(uVar10);
      puVar2 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
      _localize(&cf_DELETE_SLICES);
      uVar11 = _objc_retainAutoreleasedReturnValue();
      puVar1 = PTR___NSConcreteStackBlock_00048328;
      uVar10 = DAT_0003ddc0;
      local_248 = PTR___NSConcreteStackBlock_00048328;
      local_240 = DAT_0003ddc0;
      local_238 = FUN_000088c4;
      puStack_230 = &DAT_00048770;
      auVar19 = _objc_retain(auVar18._0_8_);
      local_228 = auVar19._0_8_;
      FUN_00035120(puVar2,auVar19._8_8_,uVar11,2,&local_248);
      uVar12 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar11);
      puVar2 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
      _localize(&cf_IMPORT_SLICES);
      uVar11 = _objc_retainAutoreleasedReturnValue();
      local_288 = puVar1;
      local_280 = uVar10;
      local_278 = FUN_000088cc;
      puStack_270 = &DAT_00048800;
      local_268 = _objc_retain(auVar19._0_8_);
      local_260 = _objc_retain(uVar13);
      auVar19 = _objc_retain(uVar15);
      local_258 = auVar19._0_8_;
      IStack_250 = param_1;
      FUN_00035120(puVar2,auVar19._8_8_,uVar11,0,&local_288);
      uVar13 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar11);
      puVar1 = PTR__OBJC_CLASS___UIAlertAction_000552f8;
      _localize(&cf_REMIND_ME_LATER);
      auVar19 = _objc_retainAutoreleasedReturnValue();
      FUN_00035120(puVar1,auVar19._8_8_,auVar19._0_8_,1,0);
      uVar10 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar19._0_8_);
      FUN_000351a0(uVar8,extraout_x1_06,uVar13);
      FUN_000351a0(uVar8,extraout_x1_07,uVar12);
      FUN_000351a0(uVar8,extraout_x1_08,uVar10);
      FUN_00037980(param_1,extraout_x1_09,uVar8,1,0);
      _objc_release(uVar10);
      _objc_release(uVar13);
      _objc_release(local_258);
      _objc_release(local_260);
      _objc_release(local_268);
      _objc_release(uVar12);
      _objc_release(local_228);
      _objc_release(uVar8);
      _objc_release(uVar16);
    }
    _objc_release(uVar6);
    _objc_release(uVar5);
    _objc_release(uVar15);
  }
  _objc_release(uVar4);
  _objc_release(auVar18._0_8_);
  if (*(long *)PTR____stack_chk_guard_00048360 != local_88) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


