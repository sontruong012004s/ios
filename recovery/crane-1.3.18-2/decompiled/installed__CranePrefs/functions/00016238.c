/* Address: 00016238 | setValue: */

/* Function Stack Size: 0x18 bytes */

void CRPPresetSelectionCell::setValue_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined auVar10 [16];
  undefined auVar11 [16];
  ID local_150;
  undefined *puStack_148;
  ID local_140;
  undefined *puStack_138;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_00048360;
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_opt_class(PTR__OBJC_CLASS___NSString_000552c8);
  uVar4 = _objc_opt_isKindOfClass(uVar2,uVar3);
  if ((uVar4 & 1) != 0) {
    FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
    auVar10 = _objc_retainAutoreleasedReturnValue();
    FUN_000378e0(auVar10._0_8_,auVar10._8_8_,&cf_presets);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar10._0_8_);
    uVar5 = _objc_retain(uVar2);
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    auVar10 = _objc_retain(uVar3);
    uVar3 = auVar10._0_8_;
    auVar10 = FUN_00035ba0(uVar3,auVar10._8_8_,&local_130,auStack_f0,0x10);
    if (auVar10._0_8_ != 0) {
      lVar8 = *local_120;
      do {
        uVar6 = auVar10._8_8_;
        lVar9 = 0;
        do {
          if (*local_120 != lVar8) {
            _objc_enumerationMutation(uVar3);
            uVar6 = extraout_x1;
          }
          uVar7 = *(undefined8 *)(lStack_128 + lVar9 * 8);
          FUN_00037660(uVar7,uVar6,&cf_identifier);
          auVar11 = _objc_retainAutoreleasedReturnValue();
          uVar6 = auVar11._0_8_;
          iVar1 = FUN_00036f40(uVar6,auVar11._8_8_,uVar5);
          if (iVar1 != 0) {
            uVar7 = _objc_retain(uVar7);
            _objc_release(uVar6);
            goto LAB_000163ac;
          }
          _objc_release(uVar6);
          lVar9 = lVar9 + 1;
          uVar6 = extraout_x1_00;
        } while (auVar10._0_8_ != lVar9);
        auVar10 = FUN_00035ba0(uVar3,extraout_x1_00,&local_130,auStack_f0,0x10);
      } while (auVar10._0_8_ != 0);
    }
    uVar7 = 0;
LAB_000163ac:
    _objc_release(uVar3);
    FUN_00037660(uVar7,extraout_x1_01,&cf_name);
    lVar8 = _objc_retainAutoreleasedReturnValue();
    if (lVar8 != 0) {
      puStack_138 = PTR_PTR_00055578;
      local_140 = param_1;
      _objc_msgSendSuper2(&local_140,PTR_s_setValue__000551b8,lVar8);
      _objc_release(lVar8);
      _objc_release(uVar7);
      _objc_release(uVar5);
      _objc_release(uVar3);
      goto LAB_00016450;
    }
    _objc_release(uVar7);
    _objc_release(uVar5);
    _objc_release(uVar3);
  }
  puStack_148 = PTR_PTR_00055578;
  local_150 = param_1;
  _objc_msgSendSuper2(&local_150,PTR_s_setValue__000551b8,uVar2);
LAB_00016450:
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


