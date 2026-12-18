/* Address: 0000b9ac | FUN_0000b9ac */

void FUN_0000b9ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_00024200;
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  uVar4 = _objc_retain(param_5);
  iVar1 = FUN_000072f0(uVar3);
  if (iVar1 != 0) {
    FUN_0001b420(PTR__OBJC_CLASS___NSXPCConnection_000296e8);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _containerIDForXPCConnection(uVar5,uVar3);
    lVar6 = _objc_retainAutoreleasedReturnValue();
    if (lVar6 != 0) {
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      lStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      local_120 = (long *)0x0;
      auVar14 = _objc_retain(uVar2);
      uVar7 = auVar14._0_8_;
      lVar8 = FUN_0001b160(uVar7,auVar14._8_8_,&local_130,auStack_f0,0x10);
      if (lVar8 != 0) {
        lVar11 = *local_120;
        do {
          lVar12 = 0;
          do {
            if (*local_120 != lVar11) {
              _objc_enumerationMutation(uVar7);
            }
            uVar13 = *(undefined8 *)(lStack_128 + lVar12 * 8);
            FUN_0001b0c0(uVar13);
            uVar9 = _objc_retainAutoreleasedReturnValue();
            FUN_0001b0c0(uVar13);
            uVar13 = _objc_retainAutoreleasedReturnValue();
            FUN_0001cd20();
            uVar10 = _objc_retainAutoreleasedReturnValue();
            FUN_0000d4dc(uVar10,lVar6);
            auVar14 = _objc_retainAutoreleasedReturnValue();
            FUN_0001c8e0(uVar9,auVar14._8_8_,auVar14._0_8_,&cf__userInfo);
            _objc_release(auVar14._0_8_);
            _objc_release(uVar10);
            _objc_release(uVar13);
            _objc_release(uVar9);
            lVar12 = lVar12 + 1;
          } while (lVar8 != lVar12);
          lVar8 = FUN_0001b160(uVar7,extraout_x1,&local_130,auStack_f0,0x10);
        } while (lVar8 != 0);
      }
      _objc_release(uVar7);
    }
    _objc_release(lVar6);
    _objc_release(uVar5);
  }
  (*DAT_00029e48)(param_1,param_2,uVar2,uVar3,uVar4);
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


