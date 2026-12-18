// Metadata identity: -[VZManager getEnrolledFaces]
/* Address: 0064d4ac | getEnrolledFaces */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x10 bytes */

ID VZManager::getEnrolledFaces(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ID IVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar8;
  long lVar9;
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined8 uStack_130;
  long lStack_128;
  long *plStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_e8 [128];
  long lStack_68;
  
  lStack_68 = *(long *)PTR____stack_chk_guard_006dc760;
  FUN_0065e120(PTR_PTR_007171f0);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0065c8c0();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  FUN_0065d3e0(uVar3,extraout_x1,&cf_faces);
  puVar4 = (undefined *)_objc_retainAutoreleasedReturnValue();
  puVar1 = PTR____NSArray0__struct_006dc6b0;
  if (puVar4 != (undefined *)0x0) {
    puVar1 = puVar4;
  }
  uVar2 = _objc_retain(puVar1);
  _objc_release(puVar4);
  uVar5 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableArray_00717188);
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lStack_128 = 0;
  uStack_130 = 0;
  uStack_118 = 0;
  plStack_120 = (long *)0x0;
  auVar10 = _objc_retain(uVar2);
  uVar2 = auVar10._0_8_;
  auVar10 = FUN_0065bf20(uVar2,auVar10._8_8_,&uStack_130,auStack_e8,0x10);
  if (auVar10._0_8_ != 0) {
    lVar8 = *plStack_120;
    do {
      uVar7 = auVar10._8_8_;
      lVar9 = 0;
      do {
        if (*plStack_120 != lVar8) {
          _objc_enumerationMutation(uVar2);
          uVar7 = extraout_x1_00;
        }
        FUN_0065c5c0(PTR_PTR_007172c8,uVar7,*(undefined8 *)(lStack_128 + lVar9 * 8));
        auVar11 = _objc_retainAutoreleasedReturnValue();
        FUN_0065b860(uVar5,auVar11._8_8_,auVar11._0_8_);
        _objc_release(auVar11._0_8_);
        lVar9 = lVar9 + 1;
        uVar7 = extraout_x1_01;
      } while (auVar10._0_8_ != lVar9);
      auVar10 = FUN_0065bf20(uVar2,extraout_x1_01,&uStack_130,auStack_e8,0x10);
    } while (auVar10._0_8_ != 0);
  }
  _objc_release(uVar2);
  _objc_release(uVar2);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_68) {
    IVar6 = _objc_autoreleaseReturnValue(uVar5);
    return IVar6;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


