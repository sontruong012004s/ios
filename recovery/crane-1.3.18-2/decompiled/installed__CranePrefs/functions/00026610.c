/* Address: 00026610 | FUN_00026610 */

void FUN_00026610(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined auVar6 [16];
  
  FUN_00039200(param_1,param_2,&cf__,&cf__);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00034e20(PTR__OBJC_CLASS___NSCharacterSet_00055338);
  auVar6 = _objc_retainAutoreleasedReturnValue();
  FUN_00039160(uVar1,auVar6._8_8_,auVar6._0_8_);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar1);
  _objc_release(auVar6._0_8_);
  if (lVar2 != 0) {
    FUN_000391a0(&cf_file____,extraout_x1,lVar2);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_release(lVar2);
    FUN_00034e40(PTR__OBJC_CLASS___NSURL_00055320,extraout_x1_00,uVar1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    FUN_00039100();
    uVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_000350e0();
    uVar5 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar1);
    _objc_release(uVar4);
    _objc_release(uVar3);
    FUN_00039360(uVar5,extraout_x1_01,8);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar5);
    FUN_000391e0(uVar1);
    lVar2 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar1);
  }
  _objc_autoreleaseReturnValue(lVar2);
  return;
}


