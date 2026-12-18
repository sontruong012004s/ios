/* Address: 000113dc | FUN_000113dc */

undefined8 FUN_000113dc(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined auVar7 [16];
  
  uVar2 = _objc_retain(param_3);
  _NSLog(&cf___<UIAction:_p>initWithAction____);
  uVar3 = _objc_opt_class(PTR_PTR_00029720);
  uVar4 = _objc_opt_isKindOfClass(uVar2,uVar3);
  pcVar1 = DAT_00029f80;
  if ((uVar4 & 1) == 0) {
    uVar3 = (*DAT_00029f80)(param_1,param_2,uVar2);
  }
  else {
    uVar5 = _objc_retain(uVar2);
    uVar3 = (*pcVar1)(param_1,param_2,uVar5);
    uVar6 = _objc_opt_class(PTR_PTR_00029720);
    _object_setClass(uVar3,uVar6);
    uVar3 = _objc_retain(uVar3);
    FUN_0001ad40(uVar5);
    auVar7 = _objc_retainAutoreleasedReturnValue();
    FUN_0001c4a0(uVar3,auVar7._8_8_,auVar7._0_8_);
    _objc_release(auVar7._0_8_);
    FUN_0001ad20(uVar5);
    uVar6 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
    FUN_0001c460(uVar3,extraout_x1,uVar6);
    _objc_release(uVar6);
    _objc_release(uVar3);
  }
  _objc_release(uVar2);
  return uVar3;
}


