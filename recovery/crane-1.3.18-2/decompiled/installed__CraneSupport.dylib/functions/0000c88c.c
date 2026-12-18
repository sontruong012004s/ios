/* Address: 0000c88c | _findPlugInsHook */

void _findPlugInsHook(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar3;
  long lVar4;
  undefined auVar5 [16];
  undefined8 local_110;
  long lStack_108;
  long *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined auStack_c8 [128];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_000202f8;
  (**(code **)(param_2 + 0x10))(param_2);
  auVar5 = _objc_retainAutoreleasedReturnValue();
  uVar1 = auVar5._0_8_;
  if (_g_craneContainerID != 0) {
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    lStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    local_100 = (long *)0x0;
    auVar5 = FUN_00018ca0(uVar1,auVar5._8_8_,&local_110,auStack_c8,0x10);
    if (auVar5._0_8_ != 0) {
      lVar3 = *local_100;
      do {
        uVar2 = auVar5._8_8_;
        lVar4 = 0;
        do {
          if (*local_100 != lVar3) {
            _objc_enumerationMutation(uVar1);
            uVar2 = extraout_x1;
          }
          FUN_00018da0(*(undefined8 *)(lStack_108 + lVar4 * 8),uVar2,_g_craneContainerID);
          lVar4 = lVar4 + 1;
          uVar2 = extraout_x1_00;
        } while (auVar5._0_8_ != lVar4);
        auVar5 = FUN_00018ca0(uVar1,extraout_x1_00,&local_110,auStack_c8,0x10);
      } while (auVar5._0_8_ != 0);
    }
    lVar3 = _g_craneContainerID;
    _g_craneContainerID = 0;
    _objc_release(lVar3);
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_48) {
    _objc_autoreleaseReturnValue(uVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


