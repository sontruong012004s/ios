/* Address: 100004ec0 | reloadApplication: */

/* Function Stack Size: 0x18 bytes */

void CRHGlobalService::reloadApplication_(ID param_1,SEL param_2,ID param_3)

{
  pid_t pVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined auVar4 [16];
  
  if (param_3 != 0) {
    uVar2 = _objc_retain(param_3);
    _CRDTerminateApp();
    FUN_10000bae0(PTR__OBJC_CLASS___LSApplicationProxy_100015038,extraout_x1,uVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar2);
    FUN_10000bc00(uVar3);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    pVar1 = FUN_10000b980(param_1,auVar4._8_8_,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
    if (1 < pVar1) {
      _kill(pVar1,0xf);
      FUN_10000bc00(uVar3);
      auVar4 = _objc_retainAutoreleasedReturnValue();
      pVar1 = FUN_10000b980(param_1,auVar4._8_8_,auVar4._0_8_);
      _objc_release(auVar4._0_8_);
      if (1 < pVar1) {
        _kill(pVar1,9);
      }
    }
    _objc_release(uVar3);
    return;
  }
  return;
}


