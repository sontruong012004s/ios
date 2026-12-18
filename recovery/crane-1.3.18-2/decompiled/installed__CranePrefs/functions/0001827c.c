/* Address: 0001827c | FUN_0001827c */

void FUN_0001827c(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined auStack_100 [128];
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00048360;
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  puVar1 = PTR__OBJC_CLASS___NSURL_00055320;
  _NSTemporaryDirectory();
  auVar9 = _objc_retainAutoreleasedReturnValue();
  FUN_00036420(puVar1,auVar9._8_8_,auVar9._0_8_,1);
  auVar10 = _objc_retainAutoreleasedReturnValue();
  local_80 = *(undefined8 *)PTR__NSURLNameKey_00048240;
  uStack_78 = *(undefined8 *)PTR__NSURLIsDirectoryKey_00048238;
  FUN_000354a0(PTR__OBJC_CLASS___NSArray_000553b0,auVar10._8_8_,&local_80,2);
  auVar11 = _objc_retainAutoreleasedReturnValue();
  FUN_000362a0(uVar3,auVar11._8_8_,auVar10._0_8_,auVar11._0_8_,1,0);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar11._0_8_);
  _objc_release(auVar10._0_8_);
  _objc_release(auVar9._0_8_);
  _objc_release(uVar3);
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  lStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = (long *)0x0;
  auVar9 = _objc_retain(uVar4);
  uVar3 = auVar9._0_8_;
  lVar5 = FUN_00035ba0(uVar3,auVar9._8_8_,&local_140,auStack_100,0x10);
  if (lVar5 != 0) {
    lVar8 = *local_130;
    do {
      lVar7 = 0;
      do {
        if (*local_130 != lVar8) {
          _objc_enumerationMutation(uVar3);
        }
        uVar6 = *(undefined8 *)(lStack_138 + lVar7 * 8);
        FUN_00037780(uVar6);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        uVar4 = auVar9._0_8_;
        iVar2 = FUN_00036f40(uVar4,auVar9._8_8_,&cf_cranect);
        if (iVar2 == 0) {
          FUN_00037780(uVar6);
          auVar9 = _objc_retainAutoreleasedReturnValue();
          iVar2 = FUN_00036f40(auVar9._0_8_,auVar9._8_8_,&cf_cranebk);
          _objc_release(auVar9._0_8_);
          _objc_release(uVar4);
          uVar4 = extraout_x1;
          if (iVar2 != 0) goto LAB_00018444;
        }
        else {
          _objc_release(uVar4);
LAB_00018444:
          FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
          auVar9 = _objc_retainAutoreleasedReturnValue();
          FUN_00037e80(auVar9._0_8_,auVar9._8_8_,uVar6,0);
          _objc_release(auVar9._0_8_);
          uVar4 = extraout_x1_00;
        }
        lVar7 = lVar7 + 1;
      } while (lVar5 != lVar7);
      lVar5 = FUN_00035ba0(uVar3,uVar4,&local_140,auStack_100,0x10);
    } while (lVar5 != 0);
  }
  _objc_release(uVar3);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


