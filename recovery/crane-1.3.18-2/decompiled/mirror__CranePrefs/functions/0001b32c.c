/* Address: 0001b32c | initWithBackupInfoDictionary: */

/* Function Stack Size: 0x18 bytes */

ID CRPBackupContainer::initWithBackupInfoDictionary_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar4;
  undefined auVar5 [16];
  ID local_30;
  undefined *puStack_28;
  
  uVar1 = _objc_retain(param_3);
  puStack_28 = PTR_PTR_00055598;
  local_30 = param_1;
  auVar5 = _objc_msgSendSuper2(&local_30,PTR_s_init_00054050);
  IVar2 = auVar5._0_8_;
  if (IVar2 != 0) {
    FUN_00037660(uVar1,auVar5._8_8_,&cf_containerIdentifier);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar4 = *(undefined8 *)(IVar2 + 0x20);
    *(undefined8 *)(IVar2 + 0x20) = uVar3;
    _objc_release(uVar4);
    FUN_00037660(uVar1,extraout_x1,&cf_applicationIdentifier);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar4 = *(undefined8 *)(IVar2 + 0x18);
    *(undefined8 *)(IVar2 + 0x18) = uVar3;
    _objc_release(uVar4);
    FUN_00037660(uVar1,extraout_x1_00,&cf_containerName);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar4 = *(undefined8 *)(IVar2 + 0x10);
    *(undefined8 *)(IVar2 + 0x10) = uVar3;
    _objc_release(uVar4);
  }
  _objc_release(uVar1);
  return IVar2;
}


