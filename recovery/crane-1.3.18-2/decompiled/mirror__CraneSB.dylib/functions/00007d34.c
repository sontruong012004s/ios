/* Address: 00007d34 | FUN_00007d34 */

void FUN_00007d34(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined auVar13 [16];
  undefined8 local_1f0;
  long lStack_1e8;
  long *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  long lStack_1a8;
  long *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined auStack_170 [128];
  undefined auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_retain(param_2);
  uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
  lStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = (long *)0x0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  auVar13 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  uVar6 = auVar13._0_8_;
  lVar3 = FUN_0001b160(uVar6,auVar13._8_8_,&local_1b0,auStack_f0,0x10);
  if (lVar3 != 0) {
    lVar10 = *local_1a0;
    do {
      lVar9 = 0;
      do {
        if (*local_1a0 != lVar10) {
          _objc_enumerationMutation(uVar6);
        }
        uVar12 = *(undefined8 *)(lStack_1a8 + lVar9 * 8);
        lStack_1e8 = 0;
        local_1f0 = 0;
        uStack_1d8 = 0;
        local_1e0 = (long *)0x0;
        uStack_1c8 = 0;
        local_1d0 = 0;
        uStack_1b8 = 0;
        uStack_1c0 = 0;
        auVar13 = _objc_retain(uVar1);
        uVar7 = auVar13._0_8_;
        lVar4 = FUN_0001b160(uVar7,auVar13._8_8_,&local_1f0,auStack_170,0x10);
        if (lVar4 != 0) {
          lVar11 = *local_1e0;
          do {
            lVar8 = 0;
            do {
              if (*local_1e0 != lVar11) {
                _objc_enumerationMutation(uVar7);
              }
              FUN_0001b9e0(*(undefined8 *)(lStack_1e8 + lVar8 * 8));
              auVar13 = _objc_retainAutoreleasedReturnValue();
              uVar5 = FUN_0001bca0(auVar13._0_8_,auVar13._8_8_,uVar12);
              _objc_release(auVar13._0_8_);
              if ((uVar5 & 1) != 0) {
                _objc_release(uVar7);
                FUN_0001aa40(uVar2,extraout_x1_01,uVar12);
                uVar7 = extraout_x1_02;
                goto LAB_00007eb0;
              }
              lVar8 = lVar8 + 1;
            } while (lVar4 != lVar8);
            lVar4 = FUN_0001b160(uVar7,extraout_x1,&local_1f0,auStack_170,0x10);
          } while (lVar4 != 0);
        }
        _objc_release(uVar7);
        uVar7 = extraout_x1_00;
LAB_00007eb0:
        lVar9 = lVar9 + 1;
      } while (lVar9 != lVar3);
      lVar3 = FUN_0001b160(uVar6,uVar7,&local_1b0,auStack_f0,0x10);
    } while (lVar3 != 0);
  }
  _objc_release(uVar6);
  lVar3 = *(long *)(param_1 + 0x28);
  uVar6 = FUN_0001b120(uVar2);
  (**(code **)(lVar3 + 0x10))(lVar3,uVar6);
  _objc_release(uVar6);
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


