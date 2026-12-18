/* Address: 000080d0 | FUN_000080d0 */

void FUN_000080d0(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 extraout_x1;
  long lVar4;
  long lVar5;
  undefined auVar6 [16];
  undefined8 local_120;
  long lStack_118;
  long *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined auStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00024200;
  uVar1 = _objc_retain(param_2);
  uVar2 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_000296d0);
  lStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = (long *)0x0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  auVar6 = _objc_retain(uVar1);
  uVar1 = auVar6._0_8_;
  lVar3 = FUN_0001b160(uVar1,auVar6._8_8_,&local_120,auStack_d8,0x10);
  if (lVar3 != 0) {
    lVar4 = *local_110;
    do {
      lVar5 = 0;
      do {
        if (*local_110 != lVar4) {
          _objc_enumerationMutation(uVar1);
        }
        FUN_0001b9e0(*(undefined8 *)(lStack_118 + lVar5 * 8));
        auVar6 = _objc_retainAutoreleasedReturnValue();
        FUN_0001aa40(uVar2,auVar6._8_8_,auVar6._0_8_);
        _objc_release(auVar6._0_8_);
        lVar5 = lVar5 + 1;
      } while (lVar3 != lVar5);
      lVar3 = FUN_0001b160(uVar1,extraout_x1,&local_120,auStack_d8,0x10);
    } while (lVar3 != 0);
  }
  _objc_release(uVar1);
  auVar6 = _objc_opt_respondsToSelector
                     (*(undefined8 *)(param_1 + 0x20),
                      PTR_s_removePendingNotificationRequest_00028e80);
  if ((auVar6 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_0001c260(*(undefined8 *)(param_1 + 0x20),auVar6._8_8_,uVar2,*(undefined8 *)(param_1 + 0x28),
                 0);
  }
  else {
    FUN_0001c240();
  }
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


