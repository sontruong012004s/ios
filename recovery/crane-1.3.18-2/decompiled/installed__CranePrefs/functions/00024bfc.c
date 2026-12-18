/* Address: 00024bfc | createZipFileAtPath:withFilesAtPaths:withPassword:progressHandler: */

/* Function Stack Size: 0x30 bytes */

bool SSZipArchive::createZipFileAtPath_withFilesAtPaths_withPassword_progressHandler_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,
               undefined4 param_7)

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
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined auVar15 [16];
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
  uVar5 = _objc_retain(param_5);
  lVar6 = _objc_retain(param_6);
  auVar15 = _objc_alloc(PTR_PTR_00055478);
  uVar7 = FUN_00036ba0(auVar15._0_8_,auVar15._8_8_,uVar3);
  iVar1 = FUN_00037680();
  if (iVar1 == 0) {
    uVar11 = 0;
  }
  else {
    uVar8 = FUN_00035b80(uVar4);
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    auVar15 = _objc_retain(uVar4);
    uVar9 = auVar15._0_8_;
    auVar15 = FUN_00035ba0(uVar9,auVar15._8_8_,&local_130,auStack_f0,0x10);
    if (auVar15._0_8_ == 0) {
      uVar11 = 1;
    }
    else {
      lVar14 = 0;
      lVar12 = *local_120;
      uVar11 = 1;
      do {
        uVar10 = auVar15._8_8_;
        lVar13 = 0;
        do {
          if (*local_120 != lVar12) {
            _objc_enumerationMutation(uVar9);
            uVar10 = extraout_x1;
          }
          uVar2 = FUN_00039980(uVar7,uVar10,*(undefined8 *)(lStack_128 + lVar13 * 8),uVar5);
          uVar10 = extraout_x1_00;
          if (lVar6 != 0) {
            lVar14 = lVar14 + 1;
            (**(code **)(lVar6 + 0x10))(lVar6,lVar14,uVar8);
            uVar10 = extraout_x1_01;
          }
          uVar11 = uVar11 & uVar2;
          lVar13 = lVar13 + 1;
        } while (auVar15._0_8_ != lVar13);
        auVar15 = FUN_00035ba0(uVar9,uVar10,&local_130,auStack_f0,0x10);
      } while (auVar15._0_8_ != 0);
    }
    _objc_release(uVar9);
    uVar2 = FUN_00035840(uVar7);
    uVar11 = uVar11 & uVar2;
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
  return uVar11;
}


