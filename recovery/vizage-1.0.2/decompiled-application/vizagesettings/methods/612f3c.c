// Metadata identity: -[VZManager getBestMatchForFace:croppedFace:]
/* Address: 00612f3c | getBestMatchForFace:croppedFace: */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x20 bytes */

ID VZManager::getBestMatchForFace_croppedFace_(ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ID IVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 extraout_x1;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined auVar12 [16];
  undefined8 uStack_130;
  long lStack_128;
  long *plStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined auStack_f0 [128];
  long lStack_70;
  
  lStack_70 = *(long *)PTR____stack_chk_guard_00688648;
  uVar3 = _objc_retain(param_3);
  FUN_006205e0(param_1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  auVar12 = FUN_0061ff40();
  puVar1 = PTR_PTR_006b0100;
  if (auVar12._0_8_ == 0) {
    lVar8 = 0;
  }
  else {
    FUN_006206e0(PTR__OBJC_CLASS___UIImage_006b0040,auVar12._8_8_,uVar3);
    auVar12 = _objc_retainAutoreleasedReturnValue();
    FUN_006205c0(puVar1,auVar12._8_8_,auVar12._0_8_);
    lVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar12._0_8_);
    if (lVar5 == 0) {
      lVar8 = 0;
    }
    else {
      IVar6 = _objc_retainAutorelease(lVar5);
      *param_4 = IVar6;
      lStack_128 = 0;
      uStack_130 = 0;
      uStack_118 = 0;
      plStack_120 = (long *)0x0;
      uStack_108 = 0;
      uStack_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      auVar12 = _objc_retain(uVar4);
      uVar7 = auVar12._0_8_;
      lVar8 = FUN_0061ff60(uVar7,auVar12._8_8_,&uStack_130,auStack_f0,0x10);
      if (lVar8 != 0) {
        lVar11 = *plStack_120;
        do {
          lVar9 = 0;
          do {
            if (*plStack_120 != lVar11) {
              _objc_enumerationMutation(uVar7);
            }
            puVar1 = PTR_PTR_006b0108;
            uVar10 = *(undefined8 *)(lStack_128 + lVar9 * 8);
            FUN_00620420(uVar10);
            auVar12 = _objc_retainAutoreleasedReturnValue();
            iVar2 = FUN_006202c0(puVar1,auVar12._8_8_,IVar6,auVar12._0_8_);
            _objc_release(auVar12._0_8_);
            if (iVar2 != 0) {
              FUN_00620560(uVar10);
              lVar8 = _objc_retainAutoreleasedReturnValue();
              goto LAB_006130e0;
            }
            lVar9 = lVar9 + 1;
          } while (lVar8 != lVar9);
          lVar8 = FUN_0061ff60(uVar7,extraout_x1,&uStack_130,auStack_f0,0x10);
        } while (lVar8 != 0);
        lVar8 = 0;
      }
LAB_006130e0:
      _objc_release(uVar7);
    }
    _objc_release(lVar5);
  }
  _objc_release(uVar4);
  _objc_release(uVar3);
  if (*(long *)PTR____stack_chk_guard_00688648 == lStack_70) {
    IVar6 = _objc_autoreleaseReturnValue(lVar8);
    return IVar6;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


