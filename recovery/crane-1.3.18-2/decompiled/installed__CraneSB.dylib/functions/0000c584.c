/* Address: 0000c584 | FUN_0000c584 */

void FUN_0000c584(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined auVar8 [16];
  
  uVar1 = _objc_retain(param_3);
  (*DAT_00029e88)(param_1,param_2,uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c380(param_1);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001cd20(uVar1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_000076f4(uVar4,uVar3);
  lVar5 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar4);
  if (lVar5 != 0) {
    auVar8 = _objc_opt_respondsToSelector(uVar2,PTR_s_setHeader__00028f88);
    uVar4 = auVar8._8_8_;
    if ((auVar8 & (undefined  [16])0x1) != (undefined  [16])0x0) {
      FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_0001cd20(uVar1);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_0001b040(uVar4,auVar8._8_8_,auVar8._0_8_,uVar3);
      lVar6 = _objc_retainAutoreleasedReturnValue();
      _objc_release(auVar8._0_8_);
      _objc_release(uVar4);
      if (lVar6 != 0) {
        FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_0001b5a0(auVar8._0_8_,auVar8._8_8_,uVar3);
        uVar4 = _objc_retainAutoreleasedReturnValue();
        _objc_release(auVar8._0_8_);
        FUN_0001ca20(PTR__OBJC_CLASS___NSString_00029690,extraout_x1,&cf_______);
        auVar8 = _objc_retainAutoreleasedReturnValue();
        FUN_0001c660(uVar2,auVar8._8_8_,auVar8._0_8_);
        _objc_release(auVar8._0_8_);
        _objc_release(uVar4);
      }
      _objc_release(lVar6);
      uVar4 = extraout_x1_00;
    }
    uVar7 = FUN_0001bca0(lVar5,uVar4,&cf_DEFAULT);
    if ((uVar7 & 1) == 0) {
      FUN_0001b0e0(uVar2);
      uVar4 = _objc_retainAutoreleasedReturnValue();
      FUN_0000d4dc(uVar4,lVar5);
      auVar8 = _objc_retainAutoreleasedReturnValue();
      FUN_0001c560(uVar2,auVar8._8_8_,auVar8._0_8_);
      _objc_release(auVar8._0_8_);
      _objc_release(uVar4);
    }
  }
  _objc_release(lVar5);
  _objc_release(uVar3);
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar2);
  return;
}


