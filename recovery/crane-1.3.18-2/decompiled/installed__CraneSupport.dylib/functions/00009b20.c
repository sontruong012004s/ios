/* Address: 00009b20 | _redirectedURLForURL */

void _redirectedURLForURL(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined auVar6 [16];
  
  _objc_retain();
  uVar1 = _objc_retain();
  uVar5 = uVar1;
  if (param_2 != 0) {
    uVar2 = _objc_retain(param_2);
    FUN_00019540(uVar1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _containerPathForContainer(uVar2,uVar3);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar2);
    _objc_release(uVar3);
    if (lVar4 != 0) {
      FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
      auVar6 = _objc_retainAutoreleasedReturnValue();
      FUN_00018700(auVar6._0_8_,auVar6._8_8_,lVar4,1);
      _objc_release(auVar6._0_8_);
      FUN_000190c0(PTR__OBJC_CLASS___NSURL_00024918,extraout_x1,lVar4,1);
      uVar5 = _objc_retainAutoreleasedReturnValue();
      _objc_release(uVar1);
    }
    _objc_release(lVar4);
  }
  _objc_release(uVar1);
  _objc_autoreleaseReturnValue(uVar5);
  return;
}


