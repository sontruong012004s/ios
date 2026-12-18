/* Address: 000253c8 | createZipFileAtPath:withContentsOfDirectory:keepParentDirectory:compressionLevel:password:AES:progressHandler:keepSymlinks: */

/* Function Stack Size: 0x40 bytes */

bool SSZipArchive::
     createZipFileAtPath_withContentsOfDirectory_keepParentDirectory_compressionLevel_password_AES_progressHandler_keepSymlinks_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5,int param_6,ID param_7,
               bool param_8,ID param_9,uint param_10,bool param_11)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined **ppuVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined auVar21 [16];
  long local_160;
  char local_131;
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
  uVar4 = _objc_retain(param_3);
  uVar5 = _objc_retain(param_4);
  uVar6 = _objc_retain(param_7);
  auVar21 = _objc_retain(param_9);
  lVar7 = auVar21._0_8_;
  if ((param_10 & 1) == 0) {
    uVar2 = FUN_00035ca0(PTR_PTR_00055478,auVar21._8_8_,uVar4,uVar5,param_5,param_6,uVar6,param_8,
                         lVar7);
  }
  else {
    auVar21 = _objc_alloc();
    uVar8 = FUN_00036ba0(auVar21._0_8_,auVar21._8_8_,uVar4);
    iVar1 = FUN_00037680();
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      auVar21 = _objc_alloc_init(PTR__OBJC_CLASS___NSFileManager_00055310);
      uVar9 = auVar21._0_8_;
      FUN_00036280(uVar9,auVar21._8_8_,uVar5);
      uVar10 = _objc_retainAutoreleasedReturnValue();
      FUN_00035340();
      ppuVar11 = (undefined **)_objc_retainAutoreleasedReturnValue();
      local_160 = FUN_00035b80();
      if ((param_5 != 0) && (local_160 == 0)) {
        _objc_release(ppuVar11);
        ppuVar11 = &PTR__OBJC_CLASS___NSConstantArray_0004c930;
        local_160 = 1;
      }
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      lStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      local_120 = (long *)0x0;
      auVar21 = _objc_retain(ppuVar11);
      uVar12 = auVar21._0_8_;
      lVar13 = FUN_00035ba0(uVar12,auVar21._8_8_,&local_130,auStack_f0,0x10);
      if (lVar13 == 0) {
        uVar2 = 1;
      }
      else {
        lVar20 = 0;
        lVar18 = *local_120;
        uVar2 = 1;
        do {
          lVar19 = 0;
          do {
            if (*local_120 != lVar18) {
              _objc_enumerationMutation(uVar12);
            }
            auVar21 = _objc_retain(*(undefined8 *)(lStack_128 + lVar19 * 8));
            uVar16 = auVar21._0_8_;
            FUN_00039180(uVar5,auVar21._8_8_,uVar16);
            uVar14 = _objc_retainAutoreleasedReturnValue();
            uVar15 = uVar16;
            if (param_5 != 0) {
              FUN_000370a0(uVar5);
              auVar21 = _objc_retainAutoreleasedReturnValue();
              FUN_00039180(auVar21._0_8_,auVar21._8_8_,uVar16);
              uVar15 = _objc_retainAutoreleasedReturnValue();
              _objc_release(uVar16);
              _objc_release(auVar21._0_8_);
            }
            _objc_retainAutorelease(uVar14);
            FUN_000363e0();
            iVar1 = _mz_os_is_symlink();
            FUN_000363a0(uVar9,extraout_x1,uVar14,&local_131);
            if ((local_131 == '\x01') && (iVar1 != 0)) {
              FUN_00036280(uVar9,extraout_x1_00,uVar14);
              uVar16 = _objc_retainAutoreleasedReturnValue();
              FUN_000374e0();
              lVar17 = _objc_retainAutoreleasedReturnValue();
              _objc_release();
              _objc_release(uVar16);
              if (lVar17 == 0) {
                uVar3 = FUN_000399e0(uVar8,extraout_x1_01,uVar14,uVar15,uVar6);
                uVar2 = uVar2 & uVar3;
              }
            }
            else {
              if (iVar1 == 0) {
                uVar3 = FUN_00039a00(uVar8,extraout_x1_00,uVar14,uVar15,param_6,uVar6,param_8);
              }
              else {
                uVar3 = FUN_000399a0(uVar8,extraout_x1_00,uVar14,uVar15,param_6,uVar6,param_8);
              }
              uVar2 = uVar2 & uVar3;
            }
            if (lVar7 != 0) {
              lVar20 = lVar20 + 1;
              (**(code **)(lVar7 + 0x10))(lVar7,lVar20,local_160);
            }
            _objc_release(uVar14);
            _objc_release(uVar15);
            lVar19 = lVar19 + 1;
          } while (lVar13 != lVar19);
          lVar13 = FUN_00035ba0(uVar12,extraout_x1_02,&local_130,auStack_f0,0x10);
        } while (lVar13 != 0);
      }
      _objc_release(uVar12);
      uVar3 = FUN_00035840(uVar8);
      uVar2 = uVar2 & uVar3;
      _objc_release(uVar12);
      _objc_release(uVar10);
      _objc_release(uVar9);
    }
    _objc_release(uVar8);
  }
  _objc_release(lVar7);
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar4);
  if (*(long *)PTR____stack_chk_guard_00048360 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar2;
}


