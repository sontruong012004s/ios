/* Address: 00007d28 | FUN_00007d28 */

void FUN_00007d28(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined auVar7 [16];
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00048360;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar7 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  uVar1 = auVar7._0_8_;
  lVar2 = FUN_00035ba0(uVar1,auVar7._8_8_,&local_130,auStack_e8,0x10);
  if (lVar2 != 0) {
    lVar5 = *local_120;
    do {
      lVar6 = 0;
      do {
        if (*local_120 != lVar5) {
          _objc_enumerationMutation(uVar1);
        }
        uVar4 = *(undefined8 *)(lStack_128 + lVar6 * 8);
        FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
        uVar3 = _objc_retainAutoreleasedReturnValue();
        FUN_00035420(*(undefined8 *)(param_1 + 0x28));
        auVar7 = _objc_retainAutoreleasedReturnValue();
        FUN_00035ec0(uVar3,auVar7._8_8_,uVar4,auVar7._0_8_);
        _objc_release(auVar7._0_8_);
        _objc_release(uVar3);
        lVar6 = lVar6 + 1;
      } while (lVar2 != lVar6);
      lVar2 = FUN_00035ba0(uVar1,extraout_x1,&local_130,auStack_e8,0x10);
    } while (lVar2 != 0);
  }
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


