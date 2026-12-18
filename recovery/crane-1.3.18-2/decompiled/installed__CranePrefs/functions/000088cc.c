/* Address: 000088cc | FUN_000088cc */

void FUN_000088cc(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined *local_1c8;
  undefined8 local_1c0;
  code *local_1b8;
  undefined *puStack_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  long lStack_198;
  long *local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined *local_158;
  undefined8 local_150;
  code *local_148;
  undefined *puStack_140;
  undefined8 *local_138;
  undefined8 local_130;
  undefined8 *local_128;
  undefined8 local_120;
  code *local_118;
  code *pcStack_110;
  undefined8 local_108;
  undefined auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00048360;
  uVar3 = _objc_retain(param_2);
  local_130 = 0;
  local_120 = DAT_0003ddc8;
  local_118 = FUN_00008ba0;
  pcStack_110 = FUN_00008bb0;
  local_108 = 0;
  local_128 = &local_130;
  _cranehelperdPreferencesRemoteObjectProxy();
  auVar9 = _objc_retainAutoreleasedReturnValue();
  uVar1 = DAT_0003ddc0;
  local_158 = PTR___NSConcreteStackBlock_00048328;
  local_150 = DAT_0003ddc0;
  local_148 = FUN_00008bb8;
  puStack_140 = &DAT_000487a0;
  local_138 = &local_130;
  FUN_00036160(auVar9._0_8_,auVar9._8_8_,&cf_DEFAULT,*(undefined8 *)(param_1 + 0x20),&local_158);
  _objc_release(auVar9._0_8_);
  uStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  lStack_198 = 0;
  local_1a0 = 0;
  uStack_188 = 0;
  local_190 = (long *)0x0;
  auVar9 = _objc_retain(*(undefined8 *)(param_1 + 0x28));
  uVar4 = auVar9._0_8_;
  auVar9 = FUN_00035ba0(uVar4,auVar9._8_8_,&local_1a0,auStack_100,0x10);
  if (auVar9._0_8_ != 0) {
    lVar8 = *local_190;
    do {
      uVar5 = auVar9._8_8_;
      lVar7 = 0;
      do {
        if (*local_190 != lVar8) {
          _objc_enumerationMutation(uVar4);
          uVar5 = extraout_x1;
        }
        uVar6 = *(undefined8 *)(lStack_198 + lVar7 * 8);
        iVar2 = FUN_00036f40(uVar6,uVar5,*(undefined8 *)(param_1 + 0x30));
        if (iVar2 == 0) {
          FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
          auVar10 = _objc_retainAutoreleasedReturnValue();
          FUN_00035c80(auVar10._0_8_,auVar10._8_8_,uVar6,*(undefined8 *)(param_1 + 0x20));
          uVar5 = _objc_retainAutoreleasedReturnValue();
          _objc_release(auVar10._0_8_);
          FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
          auVar10 = _objc_retainAutoreleasedReturnValue();
          local_1c8 = PTR___NSConcreteStackBlock_00048328;
          local_1c0 = uVar1;
          local_1b8 = FUN_00008be4;
          puStack_1b0 = &DAT_000487d0;
          local_1a8 = uVar6;
          FUN_00036200(auVar10._0_8_,auVar10._8_8_,&local_1c8,uVar5,*(undefined8 *)(param_1 + 0x20))
          ;
          _objc_release(auVar10._0_8_);
          _cranehelperdPreferencesRemoteObjectProxy();
          auVar10 = _objc_retainAutoreleasedReturnValue();
          FUN_000380c0(auVar10._0_8_,auVar10._8_8_,uVar5,*(undefined8 *)(param_1 + 0x20),
                       local_128[5]);
          _objc_release(auVar10._0_8_);
          _objc_release(uVar5);
          uVar5 = extraout_x1_02;
        }
        else {
          FUN_00038000(*(undefined8 *)(param_1 + 0x38),extraout_x1_00,&cf_DEFAULT,uVar6);
          uVar5 = extraout_x1_01;
        }
        lVar7 = lVar7 + 1;
      } while (auVar9._0_8_ != lVar7);
      auVar9 = FUN_00035ba0(uVar4,uVar5,&local_1a0,auStack_100,0x10);
    } while (auVar9._0_8_ != 0);
  }
  _objc_release(uVar4);
  _deleteSlices(*(undefined8 *)(param_1 + 0x20));
  __Block_object_dispose(&local_130,8);
  _objc_release(local_108);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


