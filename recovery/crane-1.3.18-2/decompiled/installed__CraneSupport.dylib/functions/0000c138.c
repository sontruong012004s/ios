/* Address: 0000c138 | _terminatePlugIns */

void _terminatePlugIns(undefined8 param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  dispatch_semaphore_t dsema;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined auVar12 [16];
  undefined *local_158;
  undefined8 local_150;
  code *local_148;
  undefined *puStack_140;
  dispatch_semaphore_t local_138;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_000202f8;
  uVar3 = _objc_retain();
  uVar4 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_00024978);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar12 = _objc_retain(uVar3);
  lVar5 = auVar12._0_8_;
  lVar6 = FUN_00018ca0(lVar5,auVar12._8_8_,&local_130,auStack_f0,0x10);
  if (lVar6 != 0) {
    lVar11 = *local_120;
    do {
      puVar1 = PTR_s_getProxy_00024418;
      lVar9 = 0;
      do {
        if (*local_120 != lVar11) {
          _objc_enumerationMutation(lVar5);
        }
        uVar10 = *(undefined8 *)(lStack_128 + lVar9 * 8);
        _objc_opt_class(uVar10);
        _NSStringFromClass();
        auVar12 = _objc_retainAutoreleasedReturnValue();
        uVar7 = auVar12._0_8_;
        iVar2 = FUN_00019360(uVar7,auVar12._8_8_,&cf_LSPlugInKitProxy);
        uVar3 = extraout_x1;
        if (iVar2 == 0) {
          iVar2 = FUN_00019360(uVar7,extraout_x1,&cf_PKDPlugIn);
          if (iVar2 != 0) {
            auVar12 = _objc_opt_respondsToSelector(uVar10,puVar1);
            uVar3 = auVar12._8_8_;
            if ((auVar12 & (undefined  [16])0x1) == (undefined  [16])0x0) goto LAB_0000c21c;
            FUN_00019180(uVar10);
            auVar12 = _objc_retainAutoreleasedReturnValue();
            FUN_000187e0(uVar4,auVar12._8_8_,auVar12._0_8_);
            _objc_release(auVar12._0_8_);
          }
        }
        else {
LAB_0000c21c:
          FUN_000187e0(uVar4,uVar3,uVar10);
        }
        _objc_release(uVar7);
        lVar9 = lVar9 + 1;
      } while (lVar6 != lVar9);
      lVar6 = FUN_00018ca0(lVar5,extraout_x1_00,&local_130,auStack_f0,0x10);
    } while (lVar6 != 0);
  }
  _objc_release(lVar5);
  if (DAT_00024d08 == 0) {
    DAT_00024d08 = _objc_getClass("PKDServer");
  }
  uVar3 = _objc_retainAutorelease();
  uVar8 = _objc_opt_respondsToSelector(uVar3,PTR_s_server_000245b0);
  if ((uVar8 & 1) == 0) {
    uVar3 = _objc_retain(DAT_00024ca0);
  }
  else {
    if (DAT_00024d08 == 0) {
      DAT_00024d08 = _objc_getClass("PKDServer");
    }
    _objc_retainAutorelease();
    FUN_000197e0();
    uVar3 = _objc_retainAutoreleasedReturnValue();
  }
  if ((lVar5 != 0) && (lVar6 = FUN_00018c80(lVar5), lVar6 != 0)) {
    auVar12 = _objc_opt_respondsToSelector(uVar3,PTR_s_terminatePlugIns_synchronously_r_000246e0);
    if ((auVar12 & (undefined  [16])0x1) == (undefined  [16])0x0) {
      if (param_2 == 0) {
        FUN_00019c80(uVar3,auVar12._8_8_,uVar4,&PTR___NSConcreteGlobalBlock_00020ae0);
      }
      else {
        local_138 = _dispatch_semaphore_create(0);
        local_158 = PTR___NSConcreteStackBlock_000202c8;
        local_150 = DAT_0001c3e0;
        local_148 = FUN_0000c450;
        puStack_140 = &DAT_00020ab0;
        dsema = (dispatch_semaphore_t)_objc_retain();
        auVar12 = _objc_retainBlock(&local_158);
        FUN_00019c80(uVar3,auVar12._8_8_,uVar4,auVar12._0_8_);
        _objc_release(auVar12._0_8_);
        _dispatch_semaphore_wait(dsema,0xffffffffffffffff);
        _objc_release(local_138);
        _objc_release(dsema);
      }
    }
    else {
      FUN_00019ca0(uVar3,auVar12._8_8_,uVar4,param_2,&PTR___NSConcreteGlobalBlock_00020a90);
    }
  }
  _objc_release(uVar3);
  _objc_release(uVar4);
  _objc_release(lVar5);
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


