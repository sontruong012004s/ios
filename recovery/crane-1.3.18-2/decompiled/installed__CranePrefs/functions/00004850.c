/* Address: 00004850 | init */

/* Function Stack Size: 0x10 bytes */

ID CRPAlertWithLoadingBarController::init(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00055518;
  local_30 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_30,PTR_s_init_00054050);
  uVar2 = _objc_alloc_init(PTR__OBJC_CLASS___UIProgressView_000552d0);
  lVar4 = (long)_loadingBar;
  uVar3 = *(undefined8 *)(IVar1 + lVar4);
  *(undefined8 *)(IVar1 + lVar4) = uVar2;
  _objc_release(uVar3);
  FUN_00038a60(0,*(undefined8 *)(IVar1 + lVar4));
  return IVar1;
}


