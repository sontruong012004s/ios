/* Address: 0000659c | _observers_didChangeContainerSettingsForContainerWithIdentifier:onApplicationWithIdentifier: */

/* Function Stack Size: 0x20 bytes */

void CraneManager::
     _observers_didChangeContainerSettingsForContainerWithIdentifier_onApplicationWithIdentifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined auVar10 [16];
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
  uVar3 = _objc_retain(param_4);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar10 = _objc_retain(*(undefined8 *)(param_1 + 0x38));
  uVar4 = auVar10._0_8_;
  lVar5 = FUN_0000e8c0(uVar4,auVar10._8_8_,&local_130,auStack_e8,0x10);
  if (lVar5 != 0) {
    lVar8 = *local_120;
    do {
      puVar1 = PTR_s_didChangeContainerSettingsForCon_00018530;
      lVar9 = 0;
      do {
        if (*local_120 != lVar8) {
          _objc_enumerationMutation(uVar4);
        }
        uVar7 = *(undefined8 *)(lStack_128 + lVar9 * 8);
        auVar10 = _objc_opt_respondsToSelector(uVar7,puVar1);
        uVar6 = auVar10._8_8_;
        if ((auVar10 & (undefined  [16])0x1) != (undefined  [16])0x0) {
          FUN_0000eb00(uVar7,uVar6,uVar2,uVar3);
          uVar6 = extraout_x1;
        }
        lVar9 = lVar9 + 1;
      } while (lVar5 != lVar9);
      lVar5 = FUN_0000e8c0(uVar4,uVar6,&local_130,auStack_e8,0x10);
    } while (lVar5 != 0);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_000141b8 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


