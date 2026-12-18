/* Address: 00008058 | _deleteSlices */

void _deleteSlices(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar6;
  long lVar7;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined8 local_130;
  undefined8 uStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00048360;
  auVar8 = _objc_retain();
  FUN_00039300(PTR__OBJC_CLASS___NSString_000552c8,auVar8._8_8_,
               &cf__var_mobile_Library_Preferences_Slices___);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_00037e60(auVar9._0_8_,auVar9._8_8_,uVar1,0);
  _objc_release(auVar9._0_8_);
  FUN_00035460(PTR__OBJC_CLASS___LSApplicationProxy_00055318,extraout_x1,auVar8._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00036640();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  FUN_00035320();
  auVar9 = _objc_retainAutoreleasedReturnValue();
  uVar4 = auVar9._0_8_;
  auVar9 = FUN_00035ba0(uVar4,auVar9._8_8_,&local_130,auStack_f0,0x10);
  if (auVar9._0_8_ != 0) {
    lVar7 = *local_120;
    do {
      uVar5 = auVar9._8_8_;
      lVar6 = 0;
      do {
        if (*local_120 != lVar7) {
          _objc_enumerationMutation(uVar4);
          uVar5 = extraout_x1_00;
        }
        FUN_00039300(PTR__OBJC_CLASS___NSString_000552c8,uVar5,
                     &cf__var_mobile_Library_Preferences_Slices___);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
        auVar10 = _objc_retainAutoreleasedReturnValue();
        FUN_00037e60(auVar10._0_8_,auVar10._8_8_,uVar5,0);
        _objc_release(auVar10._0_8_);
        _objc_release(uVar5);
        lVar6 = lVar6 + 1;
        uVar5 = extraout_x1_01;
      } while (auVar9._0_8_ != lVar6);
      auVar9 = FUN_00035ba0(uVar4,extraout_x1_01,&local_130,auStack_f0,0x10);
    } while (auVar9._0_8_ != 0);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  _objc_release(auVar8._0_8_);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


