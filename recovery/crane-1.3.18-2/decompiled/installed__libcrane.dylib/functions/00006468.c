/* Address: 00006468 | _observers_didChangeContainersOfApplicationWithIdentifier: */

/* Function Stack Size: 0x18 bytes */

void CraneManager::_observers_didChangeContainersOfApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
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
  
  local_68 = *(long *)PTR____stack_chk_guard_000141b8;
  uVar2 = _objc_retain(param_3);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar9 = _objc_retain(*(undefined8 *)(param_1 + 0x38));
  uVar3 = auVar9._0_8_;
  lVar4 = FUN_0000e8c0(uVar3,auVar9._8_8_,&local_130,auStack_e8,0x10);
  if (lVar4 != 0) {
    lVar7 = *local_120;
    do {
      puVar1 = PTR_s_didChangeContainersOfApplication_00018538;
      lVar8 = 0;
      do {
        if (*local_120 != lVar7) {
          _objc_enumerationMutation(uVar3);
        }
        uVar6 = *(undefined8 *)(lStack_128 + lVar8 * 8);
        auVar9 = _objc_opt_respondsToSelector(uVar6,puVar1);
        uVar5 = auVar9._8_8_;
        if ((auVar9 & (undefined  [16])0x1) != (undefined  [16])0x0) {
          FUN_0000eb20(uVar6,uVar5,uVar2);
          uVar5 = extraout_x1;
        }
        lVar8 = lVar8 + 1;
      } while (lVar4 != lVar8);
      lVar4 = FUN_0000e8c0(uVar3,uVar5,&local_130,auStack_e8,0x10);
    } while (lVar4 != 0);
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


