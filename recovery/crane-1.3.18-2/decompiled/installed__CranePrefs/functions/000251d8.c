/* Address: 000251d8 | createZipFileAtPath:withFilesAtPaths:withPassword:keepSymlinks: */

/* Function Stack Size: 0x2c bytes */

bool SSZipArchive::createZipFileAtPath_withFilesAtPaths_withPassword_keepSymlinks_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,bool param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined auVar13 [16];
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
  auVar13 = _objc_retain(param_5);
  uVar6 = auVar13._0_8_;
  if ((param_6 & 1) == 0) {
    uVar3 = FUN_00035d20(PTR_PTR_00055478,auVar13._8_8_,uVar4,uVar5,uVar6);
  }
  else {
    auVar13 = _objc_alloc();
    uVar7 = FUN_00036ba0(auVar13._0_8_,auVar13._8_8_,uVar4);
    iVar1 = FUN_00037680();
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      lStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      local_120 = (long *)0x0;
      auVar13 = _objc_retain(uVar5);
      uVar8 = auVar13._0_8_;
      lVar9 = FUN_00035ba0(uVar8,auVar13._8_8_,&local_130,auStack_f0,0x10);
      if (lVar9 == 0) {
        uVar3 = 1;
      }
      else {
        lVar11 = *local_120;
        uVar3 = 1;
        do {
          lVar12 = 0;
          do {
            if (*local_120 != lVar11) {
              _objc_enumerationMutation(uVar8);
            }
            uVar10 = *(undefined8 *)(lStack_128 + lVar12 * 8);
            _objc_retainAutorelease(uVar10);
            FUN_000363e0();
            iVar1 = _mz_os_is_symlink();
            if (iVar1 == 0) {
              uVar2 = FUN_00039a00(uVar7,extraout_x1,uVar10,0,0xffffffff,uVar6,1);
              uVar10 = extraout_x1_01;
            }
            else {
              uVar2 = FUN_00039980(uVar7,extraout_x1,uVar10,uVar6);
              uVar10 = extraout_x1_00;
            }
            uVar3 = uVar3 & uVar2;
            lVar12 = lVar12 + 1;
          } while (lVar9 != lVar12);
          lVar9 = FUN_00035ba0(uVar8,uVar10,&local_130,auStack_f0,0x10);
        } while (lVar9 != 0);
      }
      _objc_release(uVar8);
      uVar2 = FUN_00035840(uVar7);
      uVar3 = uVar3 & uVar2;
    }
    _objc_release(uVar7);
  }
  _objc_release(uVar6);
  _objc_release(uVar5);
  _objc_release(uVar4);
  if (*(long *)PTR____stack_chk_guard_00048360 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar3;
}


