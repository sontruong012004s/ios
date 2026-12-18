/* Address: 00008fd8 | init */

/* Function Stack Size: 0x10 bytes */

ID CRPBackupRestoreProgressAlertController::init(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar3;
  long lVar4;
  undefined auVar5 [16];
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_00055528;
  local_30 = param_1;
  auVar5 = _objc_msgSendSuper2(&local_30,PTR_s_init_00054050);
  IVar1 = auVar5._0_8_;
  *(undefined8 *)(IVar1 + (long)_amountOfOperations) = 1;
  *(undefined8 *)(IVar1 + (long)_currentOperationIndex) = 1;
  FUN_00038ce0(IVar1,auVar5._8_8_,&cf___);
  FUN_00038820(IVar1,extraout_x1,&cf___);
  FUN_000389a0(IVar1,extraout_x1_00,1);
  uVar2 = _objc_alloc_init(PTR__OBJC_CLASS___UIProgressView_000552d0);
  lVar4 = (long)_loadingBar;
  uVar3 = *(undefined8 *)(IVar1 + lVar4);
  *(undefined8 *)(IVar1 + lVar4) = uVar2;
  _objc_release(uVar3);
  FUN_00038a60(0,*(undefined8 *)(IVar1 + lVar4));
  return IVar1;
}


