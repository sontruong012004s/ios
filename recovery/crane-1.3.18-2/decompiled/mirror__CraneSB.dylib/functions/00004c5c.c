/* Address: 00004c5c | FUN_00004c5c */

void FUN_00004c5c(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  double *pdVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined auVar17 [16];
  undefined auVar18 [16];
  undefined *local_268;
  undefined8 local_260;
  code *local_258;
  undefined *puStack_250;
  undefined8 local_248;
  undefined8 local_240;
  long lStack_238;
  long *local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined *local_1f8;
  undefined8 local_1f0;
  code *local_1e8;
  undefined *puStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  long lStack_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined auStack_188 [128];
  undefined auStack_108 [128];
  long local_88;
  
  local_88 = *(long *)PTR____stack_chk_guard_00024200;
  FUN_0001ada0();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  dVar14 = (double)FUN_0001bc20();
  _objc_release(uVar2);
  FUN_0001b340(param_1);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar3 == 0) {
    uStack_218 = 0;
    local_220 = 0;
    uStack_208 = 0;
    uStack_210 = 0;
    lStack_238 = 0;
    local_240 = 0;
    uStack_228 = 0;
    local_230 = (long *)0x0;
    FUN_0001afc0(param_1);
    auVar17 = _objc_retainAutoreleasedReturnValue();
    uVar2 = auVar17._0_8_;
    lVar3 = FUN_0001b160(uVar2,auVar17._8_8_,&local_240,auStack_188,0x10);
    if (lVar3 != 0) {
      lVar12 = *local_230;
      do {
        lVar10 = 0;
        do {
          if (*local_230 != lVar12) {
            _objc_enumerationMutation(uVar2);
          }
          uVar13 = *(undefined8 *)(lStack_238 + lVar10 * 8);
          FUN_0001b820(uVar13);
          uVar4 = _objc_retainAutoreleasedReturnValue();
          FUN_0001bd40(param_1);
          uVar5 = _objc_retainAutoreleasedReturnValue();
          FUN_0001cb60();
          auVar17 = _objc_retainAutoreleasedReturnValue();
          uVar8 = auVar17._0_8_;
          uVar6 = FUN_0001bc80(uVar4,auVar17._8_8_,uVar8);
          if ((uVar6 & 1) == 0) {
            _objc_release(uVar8);
            _objc_release(uVar5);
            _objc_release(uVar4);
            uVar4 = extraout_x1_02;
          }
          else {
            FUN_0001c360(uVar13);
            uVar7 = _objc_retainAutoreleasedReturnValue();
            FUN_0001cb60(param_1);
            auVar17 = _objc_retainAutoreleasedReturnValue();
            iVar1 = FUN_0001bc80(uVar7,auVar17._8_8_,auVar17._0_8_);
            _objc_release(auVar17._0_8_);
            _objc_release(uVar7);
            _objc_release(uVar8);
            _objc_release(uVar5);
            _objc_release(uVar4);
            uVar4 = extraout_x1_01;
            if (iVar1 != 0) {
              lVar3 = _objc_retain(uVar13);
              goto LAB_00005010;
            }
          }
          lVar10 = lVar10 + 1;
        } while (lVar3 != lVar10);
        lVar3 = FUN_0001b160(uVar2,uVar4,&local_240,auStack_188,0x10);
      } while (lVar3 != 0);
      lVar3 = 0;
    }
LAB_00005010:
    _objc_release(uVar2);
    local_268 = PTR___NSConcreteStackBlock_000241d0;
    local_260 = DAT_0001f008;
    local_258 = FUN_000056a4;
    puStack_250 = &DAT_000243e0;
    puVar11 = &local_248;
    uVar2 = _objc_retain(lVar3);
    local_248 = uVar2;
    if (DAT_00029cc0 != -1) {
      _dispatch_once(&DAT_00029cc0,&local_268);
    }
    pdVar9 = (double *)&DAT_00029cb8;
  }
  else {
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    lStack_1c8 = 0;
    local_1d0 = 0;
    uStack_1b8 = 0;
    local_1c0 = (long *)0x0;
    FUN_0001afc0(param_1);
    auVar17 = _objc_retainAutoreleasedReturnValue();
    uVar2 = auVar17._0_8_;
    lVar3 = FUN_0001b160(uVar2,auVar17._8_8_,&local_1d0,auStack_108,0x10);
    if (lVar3 != 0) {
      lVar12 = *local_1c0;
      do {
        lVar10 = 0;
        do {
          if (*local_1c0 != lVar12) {
            _objc_enumerationMutation(uVar2);
          }
          uVar13 = *(undefined8 *)(lStack_1c8 + lVar10 * 8);
          FUN_0001b820(uVar13);
          uVar4 = _objc_retainAutoreleasedReturnValue();
          FUN_0001b340(param_1);
          uVar5 = _objc_retainAutoreleasedReturnValue();
          FUN_0001aea0();
          auVar17 = _objc_retainAutoreleasedReturnValue();
          uVar8 = auVar17._0_8_;
          uVar6 = FUN_0001bc80(uVar4,auVar17._8_8_,uVar8);
          if ((uVar6 & 1) == 0) {
            _objc_release(uVar8);
            _objc_release(uVar5);
            _objc_release(uVar4);
            uVar4 = extraout_x1_00;
          }
          else {
            FUN_0001c360(uVar13);
            uVar7 = _objc_retainAutoreleasedReturnValue();
            FUN_0001cb60(param_1);
            auVar17 = _objc_retainAutoreleasedReturnValue();
            iVar1 = FUN_0001bc80(uVar7,auVar17._8_8_,auVar17._0_8_);
            _objc_release(auVar17._0_8_);
            _objc_release(uVar7);
            _objc_release(uVar8);
            _objc_release(uVar5);
            _objc_release(uVar4);
            uVar4 = extraout_x1;
            if (iVar1 != 0) {
              lVar3 = _objc_retain(uVar13);
              goto LAB_00004f9c;
            }
          }
          lVar10 = lVar10 + 1;
        } while (lVar3 != lVar10);
        lVar3 = FUN_0001b160(uVar2,uVar4,&local_1d0,auStack_108,0x10);
      } while (lVar3 != 0);
      lVar3 = 0;
    }
LAB_00004f9c:
    _objc_release(uVar2);
    local_1f8 = PTR___NSConcreteStackBlock_000241d0;
    local_1f0 = DAT_0001f008;
    local_1e8 = FUN_00005674;
    puStack_1e0 = &DAT_000243e0;
    puVar11 = &local_1d8;
    uVar2 = _objc_retain(lVar3);
    local_1d8 = uVar2;
    if (DAT_00029cb0 != -1) {
      _dispatch_once(&DAT_00029cb0,&local_1f8);
    }
    pdVar9 = (double *)&DAT_00029ca8;
  }
  dVar16 = *pdVar9;
  _objc_release(*puVar11);
  dVar15 = (double)FUN_0001af60(uVar2);
  if (dVar15 == dVar16) {
    FUN_0001c540(dVar16 - (dVar14 + 5.0),uVar2);
    FUN_0001ada0(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cb60();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001cb60(param_1);
    auVar17 = _objc_retainAutoreleasedReturnValue();
    FUN_0001af80(0xc030000000000000,uVar5,auVar17._8_8_,auVar17._0_8_);
    auVar18 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3c0(auVar18._0_8_,auVar18._8_8_,1);
    _objc_release(auVar18._0_8_);
    _objc_release(auVar17._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
    FUN_0001ada0(param_1);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ce20();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001afa0(dVar14);
    auVar17 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3c0(auVar17._0_8_,auVar17._8_8_,1);
    _objc_release(auVar17._0_8_);
    _objc_release(uVar5);
    _objc_release(uVar4);
  }
  _objc_release(uVar2);
  if (*(long *)PTR____stack_chk_guard_00024200 == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


