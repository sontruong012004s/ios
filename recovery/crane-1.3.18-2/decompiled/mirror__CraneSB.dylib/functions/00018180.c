/* Address: 00018180 | _onlyShowIfContainersExistEnabled */

undefined8 _onlyShowIfContainersExistEnabled(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001c080(auVar3._0_8_,auVar3._8_8_,&cf_onlyShowIfContainersExistEnabled);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  if (lVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_0001ade0(lVar1);
  }
  _objc_release(lVar1);
  return uVar2;
}


