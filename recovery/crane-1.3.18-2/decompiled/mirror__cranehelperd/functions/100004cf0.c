/* Address: 100004cf0 | reloadDaemons: */

/* Function Stack Size: 0x18 bytes */

void CRHGlobalService::reloadDaemons_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined auVar8 [16];
  undefined auVar9 [16];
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
  
  local_68 = *(long *)PTR____stack_chk_guard_100010220;
  auVar8 = _objc_retain(param_3);
  FUN_10000c440(PTR__OBJC_CLASS___NSSet_100015030,auVar8._8_8_,auVar8._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = FUN_10000c1c0();
  _objc_release(uVar2);
  puVar1 = PTR__OBJC_CLASS___NSSet_100015030;
  FUN_10000b860(param_1);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c440(puVar1,auVar9._8_8_,auVar9._0_8_);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar9._0_8_);
  FUN_10000c380(uVar2,extraout_x1,&PTR__OBJC_CLASS___NSConstantArray_100011580);
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c020(uVar3,auVar9._8_8_,auVar9._0_8_);
  _objc_release(auVar9._0_8_);
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  auVar9 = _objc_retain(uVar3);
  uVar3 = auVar9._0_8_;
  lVar4 = FUN_10000bce0(uVar3,auVar9._8_8_,&local_130,auStack_e8,0x10);
  if (lVar4 != 0) {
    lVar6 = *local_120;
    do {
      lVar7 = 0;
      do {
        if (*local_120 != lVar6) {
          _objc_enumerationMutation(uVar3);
        }
        uVar5 = *(undefined8 *)(lStack_128 + lVar7 * 8);
        auVar9 = _objc_autoreleasePoolPush();
        FUN_10000b960(param_1,auVar9._8_8_,uVar5);
        _objc_autoreleasePoolPop(auVar9._0_8_);
        lVar7 = lVar7 + 1;
      } while (lVar4 != lVar7);
      lVar4 = FUN_10000bce0(uVar3,extraout_x1_00,&local_130,auStack_e8,0x10);
    } while (lVar4 != 0);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  _objc_release(uVar3);
  _objc_release(auVar8._0_8_);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


