/* Address: 10000401c | _resolveContainer */

void _resolveContainer(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined auVar12 [16];
  undefined auVar13 [16];
  undefined auVar14 [16];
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
  
  local_70 = *(long *)PTR____stack_chk_guard_100008050;
  uVar2 = _objc_retain();
  uVar3 = _objc_retain(param_2);
  auVar12 = _objc_retain(param_3);
  uVar4 = auVar12._0_8_;
  iVar1 = FUN_100004980(uVar4,auVar12._8_8_,&cf_name_);
  if (iVar1 == 0) {
    uVar8 = _objc_retain(uVar4);
  }
  else {
    FUN_100004a40(uVar4,extraout_x1,5);
    auVar13 = _objc_retainAutoreleasedReturnValue();
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    FUN_1000048e0(uVar2,auVar13._8_8_,uVar3);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    uVar5 = auVar12._0_8_;
    auVar12 = FUN_100004900(uVar5,auVar12._8_8_,&local_130,auStack_f0,0x10);
    if (auVar12._0_8_ == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      lVar11 = *local_120;
      do {
        uVar6 = auVar12._8_8_;
        lVar7 = 0;
        uVar9 = uVar8;
        do {
          if (*local_120 != lVar11) {
            _objc_enumerationMutation(uVar5);
            uVar6 = extraout_x1_00;
          }
          uVar10 = *(undefined8 *)(lStack_128 + lVar7 * 8);
          FUN_100004960(uVar2,uVar6,uVar10,uVar3,1);
          auVar14 = _objc_retainAutoreleasedReturnValue();
          iVar1 = FUN_1000049c0(auVar14._0_8_,auVar14._8_8_,auVar13._0_8_);
          uVar8 = uVar9;
          if (iVar1 != 0) {
            uVar8 = _objc_retain(uVar10);
            _objc_release(uVar9);
          }
          _objc_release(auVar14._0_8_);
          lVar7 = lVar7 + 1;
          uVar6 = extraout_x1_01;
          uVar9 = uVar8;
        } while (auVar12._0_8_ != lVar7);
        auVar12 = FUN_100004900(uVar5,extraout_x1_01,&local_130,auStack_f0,0x10);
      } while (auVar12._0_8_ != 0);
    }
    _objc_release(uVar5);
    _objc_release(auVar13._0_8_);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_100008050 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  _objc_autoreleaseReturnValue(uVar8);
  return;
}


