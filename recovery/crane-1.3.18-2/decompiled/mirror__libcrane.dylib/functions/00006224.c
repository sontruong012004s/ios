/* Address: 00006224 | _observers_didChangeRootSettings */

/* Function Stack Size: 0x10 bytes */

void CraneManager::_observers_didChangeRootSettings(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined auVar8 [16];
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
  
  local_58 = *(long *)PTR____stack_chk_guard_000141b8;
  lStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = (long *)0x0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  auVar8 = _objc_retain(*(undefined8 *)(param_1 + 0x38));
  uVar2 = auVar8._0_8_;
  lVar3 = FUN_0000e8c0(uVar2,auVar8._8_8_,&local_120,auStack_d8,0x10);
  if (lVar3 != 0) {
    lVar6 = *local_110;
    do {
      puVar1 = PTR_s_didChangeRootSettings_00018540;
      lVar7 = 0;
      do {
        if (*local_110 != lVar6) {
          _objc_enumerationMutation(uVar2);
        }
        uVar5 = *(undefined8 *)(lStack_118 + lVar7 * 8);
        auVar8 = _objc_opt_respondsToSelector(uVar5,puVar1);
        uVar4 = auVar8._8_8_;
        if ((auVar8 & (undefined  [16])0x1) != (undefined  [16])0x0) {
          FUN_0000eb40(uVar5);
          uVar4 = extraout_x1;
        }
        lVar7 = lVar7 + 1;
      } while (lVar3 != lVar7);
      lVar3 = FUN_0000e8c0(uVar2,uVar4,&local_120,auStack_d8,0x10);
    } while (lVar3 != 0);
  }
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


