/* Address: 000051e8 | FUN_000051e8 */

void FUN_000051e8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined auVar7 [16];
  undefined auVar8 [16];
  
  lVar1 = _objc_retain(param_3);
  FUN_0001ada0(param_1);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  if (lVar1 == 0) {
    _objc_release();
    if (lVar2 != 0) {
      FUN_0001ada0(param_1);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c1a0();
      _objc_release(uVar3);
      FUN_0001c500(param_1,extraout_x1,0);
      FUN_0001b300(param_1);
    }
  }
  else {
    _objc_release();
    if (lVar2 == 0) {
      if (DAT_00029cc8 == 0) {
        DAT_00029cc8 = _objc_getClass("SBIconBadgeView");
      }
      _objc_retainAutorelease();
      auVar7 = _objc_alloc_init();
      FUN_0001c500(param_1,auVar7._8_8_,auVar7._0_8_);
      _objc_release(auVar7._0_8_);
      FUN_0001ada0(param_1);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c880(auVar7._0_8_,auVar7._8_8_,0);
      _objc_release(auVar7._0_8_);
      FUN_0001ada0(param_1);
      auVar7 = _objc_retainAutoreleasedReturnValue();
      FUN_0001aa80(param_1,auVar7._8_8_,auVar7._0_8_);
      _objc_release(auVar7._0_8_);
    }
    if (DAT_00029cd0 == 0) {
      DAT_00029cd0 = _objc_getClass("SBApplicationController");
    }
    _objc_retainAutorelease();
    FUN_0001c940();
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ad20(param_1);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001ac60(uVar3,auVar7._8_8_,auVar7._0_8_);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(auVar7._0_8_);
    _objc_release(uVar3);
    if (DAT_00029cd8 == 0) {
      DAT_00029cd8 = _objc_getClass("CRFakeIcon");
    }
    _objc_retainAutorelease();
    auVar7 = _objc_alloc();
    auVar7 = FUN_0001bae0(auVar7._0_8_,auVar7._8_8_,uVar4);
    uVar3 = auVar7._0_8_;
    FUN_0001c820(uVar3,auVar7._8_8_,lVar1);
    FUN_0001ada0(param_1);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001af40(auVar7._0_8_,auVar7._8_8_,uVar3,0);
    _objc_release(auVar7._0_8_);
    FUN_0001ada0(param_1);
    uVar5 = _objc_retainAutoreleasedReturnValue();
    FUN_0001aec0();
    uVar6 = _objc_retainAutoreleasedReturnValue();
    FUN_0001aec0(param_1);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001af80(0,uVar6,auVar7._8_8_,auVar7._0_8_);
    auVar8 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c3c0(auVar8._0_8_,auVar8._8_8_,1);
    _objc_release(auVar8._0_8_);
    _objc_release(auVar7._0_8_);
    _objc_release(uVar6);
    _objc_release(uVar5);
    FUN_0001b300(param_1);
    _objc_release(uVar3);
    _objc_release(uVar4);
  }
  _objc_release(lVar1);
  return;
}


