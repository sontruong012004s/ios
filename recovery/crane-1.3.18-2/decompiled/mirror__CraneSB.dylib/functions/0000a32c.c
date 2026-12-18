/* Address: 0000a32c | FUN_0000a32c */

void FUN_0000a32c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined auVar11 [16];
  undefined auVar12 [16];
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
  uVar2 = _objc_retain(param_3);
  (*DAT_00029da8)(param_1,param_2,uVar2);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_000072f0(uVar2);
  if (iVar1 != 0) {
    FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    FUN_0001b020(auVar11._0_8_,auVar11._8_8_,uVar2);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar11._0_8_);
    uVar5 = FUN_0001b140(uVar4);
    if (1 < uVar5) {
      uVar6 = FUN_0001bea0(uVar3);
      lStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      local_120 = (long *)0x0;
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      auVar11 = _objc_retain(uVar4);
      uVar4 = auVar11._0_8_;
      auVar11 = FUN_0001b160(uVar4,auVar11._8_8_,&local_130,auStack_e8,0x10);
      if (auVar11._0_8_ != 0) {
        lVar9 = *local_120;
        do {
          uVar7 = auVar11._8_8_;
          lVar10 = 0;
          do {
            if (*local_120 != lVar9) {
              _objc_enumerationMutation(uVar4);
              uVar7 = extraout_x1;
            }
            uVar8 = *(undefined8 *)(lStack_128 + lVar10 * 8);
            auVar12 = FUN_0001bca0(uVar8,uVar7,&cf_DEFAULT);
            uVar7 = auVar12._8_8_;
            if ((auVar12 & (undefined  [16])0x1) == (undefined  [16])0x0) {
              _buildCraneTopic(uVar2,uVar8);
              auVar12 = _objc_retainAutoreleasedReturnValue();
              FUN_0001aa40(uVar6,auVar12._8_8_,auVar12._0_8_);
              _objc_release(auVar12._0_8_);
              uVar7 = extraout_x1_00;
            }
            lVar10 = lVar10 + 1;
          } while (auVar11._0_8_ != lVar10);
          auVar11 = FUN_0001b160(uVar4,uVar7,&local_130,auStack_e8,0x10);
        } while (auVar11._0_8_ != 0);
      }
      _objc_release(uVar4);
      _objc_release(uVar4);
      goto LAB_0000a4e0;
    }
    _objc_release(uVar4);
  }
  uVar6 = _objc_retain(uVar3);
LAB_0000a4e0:
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_68) {
    _objc_autoreleaseReturnValue(uVar6);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


