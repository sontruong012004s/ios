/* Address: 00006288 | FUN_00006288 */

undefined8 FUN_00006288(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined auVar5 [16];
  
  auVar5 = _objc_retain(param_3);
  lVar2 = auVar5._0_8_;
  FUN_00019820(param_1,auVar5._8_8_,0);
  auVar5 = _objc_opt_new(PTR__OBJC_CLASS___NSMutableDictionary_00024930);
  FUN_00019860(param_1,auVar5._8_8_,auVar5._0_8_);
  _objc_release(auVar5._0_8_);
  pcVar1 = DAT_00024b58;
  if (lVar2 == 0) {
    uVar3 = _objc_retain(param_1);
    uVar4 = (*pcVar1)(uVar3,param_2,0);
  }
  else {
    FUN_00018d20(param_1,extraout_x1,lVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    auVar5 = (*DAT_00024b58)(param_1,param_2,lVar2);
    FUN_00018d00(auVar5._0_8_,auVar5._8_8_,uVar3);
    uVar4 = _objc_retain(auVar5._0_8_);
    _objc_release(uVar3);
    uVar3 = uVar4;
  }
  _objc_release(lVar2);
  _objc_release(uVar3);
  return uVar4;
}


