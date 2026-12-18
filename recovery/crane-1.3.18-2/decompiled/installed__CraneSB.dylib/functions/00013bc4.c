/* Address: 00013bc4 | _crane_stringifyDaemons */

void _crane_stringifyDaemons(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar7;
  undefined auVar8 [16];
  undefined auVar9 [16];
  
  uVar2 = _objc_retain();
  lVar3 = FUN_0001b140();
  if (lVar3 == 0) {
    uVar4 = 0;
  }
  else {
    lVar3 = FUN_0001b140(uVar2);
    if (lVar3 == 1) {
      FUN_0001b840(uVar2);
      uVar4 = _objc_retainAutoreleasedReturnValue();
    }
    else {
      auVar8 = FUN_0001b140(uVar2);
      puVar1 = PTR__OBJC_CLASS___NSString_00029690;
      if (auVar8._0_8_ == 2) {
        FUN_0001bf80(uVar2,auVar8._8_8_,0);
        uVar5 = _objc_retainAutoreleasedReturnValue();
        _localize(&cf_AND);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_0001bf80(uVar2,auVar8._8_8_,1);
        auVar9 = _objc_retainAutoreleasedReturnValue();
        FUN_0001ca20(puVar1,auVar9._8_8_,&cf_______);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar9._0_8_);
        _objc_release(auVar8._0_8_);
      }
      else {
        lVar3 = FUN_0001b140(uVar2);
        lVar3 = lVar3 + -1;
        auVar8 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableString_00029760);
        uVar4 = auVar8._8_8_;
        uVar5 = auVar8._0_8_;
        if (0 < lVar3) {
          lVar7 = 0;
          do {
            FUN_0001bf80(uVar2,uVar4,lVar7);
            auVar8 = _objc_retainAutoreleasedReturnValue();
            FUN_0001ab40(uVar5,auVar8._8_8_,auVar8._0_8_);
            _objc_release(auVar8._0_8_);
            uVar4 = extraout_x1;
            if (lVar3 != 1) {
              FUN_0001ab40(uVar5,extraout_x1,&cf__);
              uVar4 = extraout_x1_00;
            }
            lVar7 = lVar7 + 1;
            lVar3 = lVar3 + -1;
          } while (lVar3 != 0);
        }
        puVar1 = PTR__OBJC_CLASS___NSString_00029690;
        _localize(&cf_AND);
        uVar6 = _objc_retainAutoreleasedReturnValue();
        FUN_0001bd60(uVar2);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_0001ca20(puVar1,auVar8._8_8_,&cf_______);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar8._0_8_);
        _objc_release(uVar6);
      }
      _objc_release(uVar5);
    }
  }
  _objc_release(uVar2);
  _objc_autoreleaseReturnValue(uVar4);
  return;
}


