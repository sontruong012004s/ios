/* Address: 0000d28c | FUN_0000d28c */

void FUN_0000d28c(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined auVar10 [16];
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
  
  local_68 = *(long *)PTR____stack_chk_guard_00024200;
  uVar2 = _objc_retain(param_2);
  uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar10 = _objc_retain(uVar2);
  uVar2 = auVar10._0_8_;
  lVar4 = FUN_0001b160(uVar2,auVar10._8_8_,&local_130,auStack_e8,0x10);
  if (lVar4 != 0) {
    lVar8 = *local_120;
    do {
      lVar9 = 0;
      do {
        if (*local_120 != lVar8) {
          _objc_enumerationMutation(uVar2);
        }
        uVar7 = *(undefined8 *)(lStack_128 + lVar9 * 8);
        FUN_0001cd20(uVar7);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        FUN_00007a04();
        uVar6 = _objc_retainAutoreleasedReturnValue();
        _objc_release(uVar5);
        iVar1 = FUN_0001bca0(uVar6,extraout_x1,*(undefined8 *)(param_1 + 0x20));
        if (iVar1 != 0) {
          FUN_0001b1e0(uVar7);
          auVar10 = _objc_retainAutoreleasedReturnValue();
          FUN_0001aa40(uVar3,auVar10._8_8_,auVar10._0_8_);
          _objc_release(auVar10._0_8_);
        }
        _objc_release(uVar6);
        lVar9 = lVar9 + 1;
      } while (lVar4 != lVar9);
      lVar4 = FUN_0001b160(uVar2,extraout_x1_00,&local_130,auStack_e8,0x10);
    } while (lVar4 != 0);
  }
  _objc_release(uVar2);
  lVar4 = *(long *)(param_1 + 0x28);
  uVar5 = FUN_0001b120(uVar3);
  (**(code **)(lVar4 + 0x10))(lVar4,uVar5);
  _objc_release(uVar5);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


