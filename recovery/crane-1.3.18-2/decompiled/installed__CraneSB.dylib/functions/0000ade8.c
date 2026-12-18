/* Address: 0000ade8 | FUN_0000ade8 */

void FUN_0000ade8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  cfstringStruct *pcVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  cfstringStruct *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined auVar15 [16];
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
  uVar3 = _objc_retain(param_3);
  iVar2 = FUN_000072f0();
  if (iVar2 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    if (lVar4 != 0) {
      _containerIDForXPCConnection(lVar4,uVar3);
      pcVar5 = (cfstringStruct *)_objc_retainAutoreleasedReturnValue();
      pcVar1 = &cf_DEFAULT;
      if (pcVar5 != (cfstringStruct *)0x0) {
        pcVar1 = pcVar5;
      }
      uVar6 = _objc_retain(pcVar1);
      _objc_release(pcVar5);
      (*DAT_00029df8)(param_1,param_2,uVar3);
      uVar7 = _objc_retainAutoreleasedReturnValue();
      uVar8 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
      lStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      local_120 = (long *)0x0;
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      auVar15 = _objc_retain(uVar7);
      uVar9 = auVar15._0_8_;
      lVar10 = FUN_0001b160(uVar9,auVar15._8_8_,&local_130,auStack_f0,0x10);
      if (lVar10 != 0) {
        lVar14 = *local_120;
        do {
          lVar12 = 0;
          do {
            if (*local_120 != lVar14) {
              _objc_enumerationMutation(uVar9);
            }
            uVar13 = *(undefined8 *)(lStack_128 + lVar12 * 8);
            FUN_0001cd20(uVar13);
            uVar7 = _objc_retainAutoreleasedReturnValue();
            FUN_00007a04();
            uVar11 = _objc_retainAutoreleasedReturnValue();
            _objc_release(uVar7);
            iVar2 = FUN_0001bca0(uVar11,extraout_x1,uVar6);
            if (iVar2 != 0) {
              FUN_0001b1e0(uVar13);
              auVar15 = _objc_retainAutoreleasedReturnValue();
              FUN_0001aa40(uVar8,auVar15._8_8_,auVar15._0_8_);
              _objc_release(auVar15._0_8_);
            }
            _objc_release(uVar11);
            lVar12 = lVar12 + 1;
          } while (lVar10 != lVar12);
          lVar10 = FUN_0001b160(uVar9,extraout_x1_00,&local_130,auStack_f0,0x10);
        } while (lVar10 != 0);
      }
      _objc_release(uVar9);
      uVar7 = FUN_0001b120(uVar8);
      _objc_release(uVar8);
      _objc_release(uVar9);
      _objc_release(uVar6);
      _objc_release(lVar4);
      goto LAB_0000b004;
    }
  }
  (*DAT_00029df8)(param_1,param_2,uVar3);
  uVar7 = _objc_retainAutoreleasedReturnValue();
LAB_0000b004:
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    _objc_autoreleaseReturnValue(uVar7);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


