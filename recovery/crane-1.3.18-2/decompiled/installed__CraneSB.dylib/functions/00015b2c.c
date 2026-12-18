/* Address: 00015b2c | FUN_00015b2c */

void FUN_00015b2c(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  _initUNProtocol();
  _safe_getExecutablePath();
  uVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_0001bd80();
  auVar3 = _objc_retainAutoreleasedReturnValue();
  iVar1 = FUN_0001bca0(auVar3._0_8_,auVar3._8_8_,&cf_SpringBoard);
  _objc_release(auVar3._0_8_);
  if (iVar1 == 0) {
    FUN_0001bd80(uVar2);
    auVar3 = _objc_retainAutoreleasedReturnValue();
    iVar1 = FUN_0001bca0(auVar3._0_8_,auVar3._8_8_,&cf_runningboardd);
    _objc_release(auVar3._0_8_);
    if (iVar1 != 0) {
      _crane_initRunningBoardd();
    }
  }
  else {
    _gIsSpringBoard = 1;
    _crane_initSpringBoard();
  }
  _objc_release(uVar2);
  return;
}


