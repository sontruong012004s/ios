/* Address: 00018d14 | FUN_00018d14 */

void FUN_00018d14(long param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar4;
  long lVar5;
  undefined auVar6 [16];
  undefined auVar7 [16];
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
  FUN_00037ec0(PTR_PTR_00055458);
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  auVar6 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  uVar1 = auVar6._0_8_;
  auVar6 = FUN_00035ba0(uVar1,auVar6._8_8_,&local_130,auStack_f0,0x10);
  if (auVar6._0_8_ != 0) {
    lVar4 = *local_120;
    do {
      uVar3 = auVar6._8_8_;
      lVar5 = 0;
      do {
        if (*local_120 != lVar4) {
          _objc_enumerationMutation(uVar1);
          uVar3 = extraout_x1;
        }
        FUN_00037640(*(undefined8 *)(lStack_128 + lVar5 * 8),uVar3,&cf_identifier);
        auVar7 = _objc_retainAutoreleasedReturnValue();
        uVar3 = auVar7._0_8_;
        uVar2 = FUN_00036f40(uVar3,auVar7._8_8_,&cf_DEFAULT);
        if ((uVar2 & 1) == 0) {
          FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
          auVar7 = _objc_retainAutoreleasedReturnValue();
          FUN_00035ec0(auVar7._0_8_,auVar7._8_8_,uVar3,*(undefined8 *)(param_1 + 0x28));
          _objc_release(auVar7._0_8_);
        }
        _objc_release(uVar3);
        lVar5 = lVar5 + 1;
        uVar3 = extraout_x1_00;
      } while (auVar6._0_8_ != lVar5);
      auVar6 = FUN_00035ba0(uVar1,extraout_x1_00,&local_130,auStack_f0,0x10);
    } while (auVar6._0_8_ != 0);
  }
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


