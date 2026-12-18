// Metadata identity: -[MN3AntiSpoofer isFaceReal:]
/* Address: 0064f6c4 | isFaceReal: */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Function Stack Size: 0x18 bytes */

bool MN3AntiSpoofer::isFaceReal_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  bool bVar9;
  float fVar10;
  undefined auVar11 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  
  puVar1 = PTR__OBJC_CLASS___VNCoreMLRequest_00717318;
  auVar11._8_8_ = param_2;
  auVar11._0_8_ = param_1;
  lStack_68 = *(long *)PTR____stack_chk_guard_006dc760;
  if (param_3 == 0) {
    bVar9 = 0;
  }
  else {
    uVar2 = _objc_retain(param_3);
    auVar11 = _objc_alloc(puVar1);
    auVar11 = FUN_0065cc80(auVar11._0_8_,auVar11._8_8_,*(undefined8 *)(param_1 + 0x10));
    uVar3 = auVar11._0_8_;
    FUN_0065dd40(uVar3,auVar11._8_8_,2);
    auVar11 = _objc_alloc(PTR__OBJC_CLASS___VNImageRequestHandler_00717320);
    uVar4 = FUN_0065cb60(auVar11._0_8_,auVar11._8_8_,uVar2,1,PTR____NSDictionary0__struct_006dc6b8);
    _objc_release(uVar2);
    uStack_70 = uVar3;
    FUN_0065ba20(PTR__OBJC_CLASS___NSArray_007172d0,extraout_x1,&uStack_70,1);
    auVar11 = _objc_retainAutoreleasedReturnValue();
    uStack_78 = 0;
    FUN_0065d4e0(uVar4,auVar11._8_8_,auVar11._0_8_,&uStack_78);
    lVar5 = _objc_retain(uStack_78);
    _objc_release(auVar11._0_8_);
    if (lVar5 == 0) {
      FUN_0065d880(uVar3);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_0065c6c0();
      uVar2 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar6);
      FUN_0065c5e0(uVar2);
      uVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_0065d260();
      lVar7 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar6);
      if (lVar7 == 0) {
        bVar9 = 0;
      }
      else {
        FUN_0065d3a0(lVar7,extraout_x1_00,1);
        uVar8 = _objc_retainAutoreleasedReturnValue();
        auVar11 = FUN_0065bf00(*(undefined8 *)(param_1 + 8));
        uVar6 = auVar11._8_8_;
        if (5 < auVar11._0_8_) {
          uVar6 = *(undefined8 *)(param_1 + 8);
          FUN_0065c6c0(uVar6);
          auVar11 = _objc_retainAutoreleasedReturnValue();
          FUN_0065d740(uVar6,auVar11._8_8_,auVar11._0_8_);
          _objc_release(auVar11._0_8_);
          uVar6 = extraout_x1_01;
        }
        FUN_0065b860(*(undefined8 *)(param_1 + 8),uVar6,uVar8);
        auVar11 = FUN_0065bf00(*(undefined8 *)(param_1 + 8));
        if (auVar11._0_8_ < 5) {
          bVar9 = 0;
        }
        else {
          FUN_0065e5e0(*(undefined8 *)(param_1 + 8),auVar11._8_8_,&cf__avg_self);
          uVar6 = _objc_retainAutoreleasedReturnValue();
          fVar10 = (float)FUN_0065c720();
          bVar9 = (bool)((double)fVar10 <= _UNK_006953c0);
          _objc_release(uVar6);
        }
        _objc_release(uVar8);
      }
      _objc_release(lVar7);
    }
    else {
      FUN_0065d040(lVar5);
      uVar2 = _objc_retainAutoreleasedReturnValue();
      _NSLog(&cf_error__);
      bVar9 = 0;
    }
    _objc_release(uVar2);
    _objc_release(lVar5);
    _objc_release(uVar4);
    auVar11 = _objc_release(uVar3);
  }
  if (*(long *)PTR____stack_chk_guard_006dc760 == lStack_68) {
    return bVar9;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(auVar11._0_8_,auVar11._8_8_);
}


