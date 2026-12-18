/* Address: 0000a948 | FUN_0000a948 */

void FUN_0000a948(void)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long in_x4;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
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
  
  local_70 = *(long *)PTR____stack_chk_guard_000202f8;
  (*DAT_00024c60)();
  lVar1 = _objc_retainAutoreleasedReturnValue();
  if (((in_x4 == 0) || (lVar1 == 0)) || (lVar2 = FUN_00018c80(lVar1), lVar2 == 0)) {
    uVar3 = _objc_retain(lVar1);
  }
  else {
    FUN_00019aa0(PTR_PTR_00024928);
    auVar9 = _objc_retainAutoreleasedReturnValue();
    FUN_000187c0(auVar9._0_8_,auVar9._8_8_,_currentPid);
    lVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar9._0_8_);
    if (lVar2 == 0) {
      uVar3 = _objc_retain(lVar1);
    }
    else {
      uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00024930);
      lStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      local_120 = (long *)0x0;
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      FUN_00018820(lVar1);
      auVar9 = _objc_retainAutoreleasedReturnValue();
      uVar4 = auVar9._0_8_;
      auVar9 = FUN_00018ca0(uVar4,auVar9._8_8_,&local_130,auStack_f0,0x10);
      if (auVar9._0_8_ != 0) {
        lVar7 = *local_120;
        do {
          uVar5 = auVar9._8_8_;
          lVar8 = 0;
          do {
            if (*local_120 != lVar7) {
              _objc_enumerationMutation(uVar4);
              uVar5 = extraout_x1;
            }
            uVar6 = *(undefined8 *)(lStack_128 + lVar8 * 8);
            FUN_00019500(lVar1,uVar5,uVar6);
            uVar5 = _objc_retainAutoreleasedReturnValue();
            _containerPathForContainer(lVar2,uVar5);
            auVar10 = _objc_retainAutoreleasedReturnValue();
            FUN_00019960(uVar3,auVar10._8_8_,auVar10._0_8_,uVar6);
            _objc_release(auVar10._0_8_);
            _objc_release(uVar5);
            lVar8 = lVar8 + 1;
            uVar5 = extraout_x1_00;
          } while (auVar9._0_8_ != lVar8);
          auVar9 = FUN_00018ca0(uVar4,extraout_x1_00,&local_130,auStack_f0,0x10);
        } while (auVar9._0_8_ != 0);
      }
      _objc_release(uVar4);
    }
    _objc_release(lVar2);
  }
  _objc_release(lVar1);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_70) {
    _objc_autoreleaseReturnValue(uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


