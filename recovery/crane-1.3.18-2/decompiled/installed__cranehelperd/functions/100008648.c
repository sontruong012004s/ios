/* Address: 100008648 | _CRDCreateStackedError */

void _CRDCreateStackedError(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar6;
  undefined8 uVar7;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_100010220;
  uVar2 = _objc_retain(param_2);
  uVar3 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_100015028);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar9 = _objc_retain(uVar2);
  uVar2 = auVar9._0_8_;
  lVar4 = FUN_10000bce0(uVar2,auVar9._8_8_,&local_130,auStack_f0,0x10);
  if (lVar4 != 0) {
    lVar8 = *local_120;
    do {
      lVar6 = 0;
      do {
        if (*local_120 != lVar8) {
          _objc_enumerationMutation(uVar2);
        }
        puVar1 = PTR__OBJC_CLASS___NSString_100015020;
        uVar7 = *(undefined8 *)(lStack_128 + lVar6 * 8);
        FUN_10000bc20(uVar7);
        FUN_10000c100(uVar7);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_10000c500(puVar1,auVar9._8_8_,&cf__ld___);
        auVar10 = _objc_retainAutoreleasedReturnValue();
        FUN_10000ba80(uVar3,auVar10._8_8_,auVar10._0_8_);
        _objc_release(auVar10._0_8_);
        _objc_release(auVar9._0_8_);
        lVar6 = lVar6 + 1;
      } while (lVar4 != lVar6);
      lVar4 = FUN_10000bce0(uVar2,extraout_x1,&local_130,auStack_f0,0x10);
    } while (lVar4 != 0);
  }
  _objc_release(uVar2);
  FUN_10000bc40(uVar3,extraout_x1_00,&cf_newline_s_);
  uVar7 = _objc_retainAutoreleasedReturnValue();
  _CRDCreateError(param_1,uVar7);
  uVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar7);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_100010220 == local_70) {
    _objc_autoreleaseReturnValue(uVar5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


