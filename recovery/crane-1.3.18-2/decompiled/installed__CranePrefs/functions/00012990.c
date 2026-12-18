/* Address: 00012990 | presetForPresetIdentifier: */

/* Function Stack Size: 0x18 bytes */

ID CRPMultiBackupPresetListController::presetForPresetIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ID IVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined auVar9 [16];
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
  
  local_68 = *(long *)PTR____stack_chk_guard_00048360;
  uVar1 = _objc_retain(param_3);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  auVar9 = _objc_retain(*(undefined8 *)(param_1 + (long)_presets));
  uVar2 = auVar9._0_8_;
  auVar9 = FUN_00035ba0(uVar2,auVar9._8_8_,&local_130,auStack_e8,0x10);
  if (auVar9._0_8_ != 0) {
    lVar7 = *local_120;
    do {
      uVar5 = auVar9._8_8_;
      lVar8 = 0;
      do {
        if (*local_120 != lVar7) {
          _objc_enumerationMutation(uVar2);
          uVar5 = extraout_x1;
        }
        uVar6 = *(undefined8 *)(lStack_128 + lVar8 * 8);
        FUN_00037660(uVar6,uVar5,&cf_identifier);
        auVar10 = _objc_retainAutoreleasedReturnValue();
        uVar5 = auVar10._0_8_;
        uVar3 = FUN_00036f40(uVar5,auVar10._8_8_,uVar1);
        if ((uVar3 & 1) != 0) {
          uVar6 = _objc_retain(uVar6);
          _objc_release(uVar5);
          goto LAB_00012aac;
        }
        _objc_release(uVar5);
        lVar8 = lVar8 + 1;
        uVar5 = extraout_x1_00;
      } while (auVar9._0_8_ != lVar8);
      auVar9 = FUN_00035ba0(uVar2,extraout_x1_00,&local_130,auStack_e8,0x10);
    } while (auVar9._0_8_ != 0);
  }
  uVar6 = 0;
LAB_00012aac:
  _objc_release(uVar2);
  _objc_release(uVar1);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_68) {
    IVar4 = _objc_autoreleaseReturnValue(uVar6);
    return IVar4;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


