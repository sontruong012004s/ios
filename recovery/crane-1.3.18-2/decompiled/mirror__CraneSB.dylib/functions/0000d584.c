/* Address: 0000d584 | FUN_0000d584 */

void FUN_0000d584(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined auVar11 [16];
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
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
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
  auVar11 = _objc_retain(uVar2);
  uVar2 = auVar11._0_8_;
  lVar4 = FUN_0001b160(uVar2,auVar11._8_8_,&local_130,auStack_f0,0x10);
  if (lVar4 != 0) {
    lVar9 = *local_120;
    do {
      lVar10 = 0;
      do {
        if (*local_120 != lVar9) {
          _objc_enumerationMutation(uVar2);
        }
        uVar8 = *(undefined8 *)(lStack_128 + lVar10 * 8);
        FUN_0001b0c0(uVar8);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        FUN_0001cd20();
        uVar6 = _objc_retainAutoreleasedReturnValue();
        FUN_00007a04();
        uVar7 = _objc_retainAutoreleasedReturnValue();
        _objc_release(uVar6);
        _objc_release(uVar5);
        iVar1 = FUN_0001bca0(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar7);
        if (iVar1 != 0) {
          FUN_0001b1e0(uVar8);
          auVar11 = _objc_retainAutoreleasedReturnValue();
          FUN_0001aa40(uVar3,auVar11._8_8_,auVar11._0_8_);
          _objc_release(auVar11._0_8_);
        }
        _objc_release(uVar7);
        lVar10 = lVar10 + 1;
      } while (lVar4 != lVar10);
      lVar4 = FUN_0001b160(uVar2,extraout_x1_00,&local_130,auStack_f0,0x10);
    } while (lVar4 != 0);
  }
  _objc_release(uVar2);
  lVar4 = *(long *)(param_1 + 0x28);
  uVar5 = FUN_0001b120(uVar3);
  (**(code **)(lVar4 + 0x10))(lVar4,uVar5);
  _objc_release(uVar5);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


