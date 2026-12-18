/* Address: 00024e3c | createZipFileAtPath:withContentsOfDirectory:keepParentDirectory:compressionLevel:password:AES:progressHandler: */

/* Function Stack Size: 0x3c bytes */

bool SSZipArchive::
     createZipFileAtPath_withContentsOfDirectory_keepParentDirectory_compressionLevel_password_AES_progressHandler_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5,int param_6,ID param_7,
               bool param_8,ID param_9,undefined4 param_10)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined **ppuVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar18;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  long lVar19;
  long lVar20;
  undefined auVar21 [16];
  long local_140;
  uint local_138;
  byte local_131;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00048360;
  uVar3 = _objc_retain(param_3);
  uVar4 = _objc_retain(param_4);
  uVar5 = _objc_retain(param_7);
  lVar6 = _objc_retain(param_9);
  auVar21 = _objc_alloc(PTR_PTR_00055478);
  uVar7 = FUN_00036ba0(auVar21._0_8_,auVar21._8_8_,uVar3);
  iVar1 = FUN_00037680();
  if (iVar1 == 0) {
    local_138 = 0;
  }
  else {
    auVar21 = _objc_alloc_init(PTR__OBJC_CLASS___NSFileManager_00055310);
    uVar8 = auVar21._0_8_;
    FUN_00036280(uVar8,auVar21._8_8_,uVar4);
    uVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_00035340();
    ppuVar10 = (undefined **)_objc_retainAutoreleasedReturnValue();
    lVar11 = FUN_00035b80();
    if ((param_5 != 0) && (lVar11 == 0)) {
      _objc_release(ppuVar10);
      ppuVar10 = &PTR__OBJC_CLASS___NSConstantArray_0004c918;
      lVar11 = 1;
    }
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    auVar21 = _objc_retain(ppuVar10);
    uVar12 = auVar21._0_8_;
    lVar13 = FUN_00035ba0(uVar12,auVar21._8_8_,&local_130,auStack_f0,0x10);
    if (lVar13 == 0) {
      local_138 = 1;
    }
    else {
      local_140 = 0;
      lVar19 = *local_120;
      local_138 = 1;
      do {
        lVar20 = 0;
        do {
          if (*local_120 != lVar19) {
            _objc_enumerationMutation(uVar12);
          }
          auVar21 = _objc_retain(*(undefined8 *)(lStack_128 + lVar20 * 8));
          uVar16 = auVar21._0_8_;
          FUN_00039180(uVar4,auVar21._8_8_,uVar16);
          auVar21 = _objc_retainAutoreleasedReturnValue();
          uVar14 = auVar21._0_8_;
          iVar1 = FUN_00036f40(uVar14,auVar21._8_8_,uVar3);
          uVar15 = uVar16;
          if (iVar1 == 0) {
            uVar18 = extraout_x1;
            if (param_5 != 0) {
              FUN_000370a0(uVar4);
              auVar21 = _objc_retainAutoreleasedReturnValue();
              FUN_00039180(auVar21._0_8_,auVar21._8_8_,uVar16);
              uVar15 = _objc_retainAutoreleasedReturnValue();
              _objc_release(uVar16);
              _objc_release(auVar21._0_8_);
              uVar18 = extraout_x1_00;
            }
            FUN_000363a0(uVar8,uVar18,uVar14,&local_131);
            if ((local_131 & 1) == 0) {
              uVar2 = FUN_000399a0(uVar7,extraout_x1_01,uVar14,uVar15,param_6,uVar5,param_8);
              local_138 = local_138 & uVar2;
            }
            else {
              FUN_00036280(uVar8,extraout_x1_01,uVar14);
              uVar16 = _objc_retainAutoreleasedReturnValue();
              FUN_000374e0();
              lVar17 = _objc_retainAutoreleasedReturnValue();
              _objc_release();
              _objc_release(uVar16);
              if (lVar17 == 0) {
                uVar2 = FUN_000399e0(uVar7,extraout_x1_02,uVar14,uVar15,uVar5);
                local_138 = local_138 & uVar2;
              }
            }
            if (lVar6 != 0) {
              local_140 = local_140 + 1;
              (**(code **)(lVar6 + 0x10))(lVar6,local_140,lVar11);
            }
          }
          else {
            _NSLog(&cf__SSZipArchive_thearchivepathandthefilepath___arethesame_whichisforbidden_);
          }
          _objc_release(uVar14);
          _objc_release(uVar15);
          lVar20 = lVar20 + 1;
        } while (lVar13 != lVar20);
        lVar13 = FUN_00035ba0(uVar12,extraout_x1_03,&local_130,auStack_f0,0x10);
      } while (lVar13 != 0);
    }
    _objc_release(uVar12);
    uVar2 = FUN_00035840(uVar7);
    local_138 = local_138 & uVar2;
    _objc_release(uVar12);
    _objc_release(uVar9);
    _objc_release(uVar8);
  }
  _objc_release(uVar7);
  _objc_release(lVar6);
  _objc_release(uVar5);
  _objc_release(uVar4);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00048360 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_138;
}


