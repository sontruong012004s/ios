/* Address: 0001b404 | initWithBackupContainer: */

/* Function Stack Size: 0x18 bytes */

ID CRPBackupContainer::initWithBackupContainer_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID local_30;
  undefined *puStack_28;
  
  uVar1 = _objc_retain(param_3);
  puStack_28 = PTR_PTR_00055598;
  local_30 = param_1;
  IVar2 = _objc_msgSendSuper2(&local_30,PTR_s_init_00054050);
  if (IVar2 != 0) {
    FUN_00035400(uVar1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar4 = *(undefined8 *)(IVar2 + 0x18);
    *(undefined8 *)(IVar2 + 0x18) = uVar3;
    _objc_release(uVar4);
    FUN_00035980(uVar1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar4 = *(undefined8 *)(IVar2 + 0x20);
    *(undefined8 *)(IVar2 + 0x20) = uVar3;
    _objc_release(uVar4);
    FUN_000356a0(uVar1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar4 = *(undefined8 *)(IVar2 + 8);
    *(undefined8 *)(IVar2 + 8) = uVar3;
    _objc_release(uVar4);
    FUN_000356e0(uVar1);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    uVar4 = *(undefined8 *)(IVar2 + 0x10);
    *(undefined8 *)(IVar2 + 0x10) = uVar3;
    _objc_release(uVar4);
  }
  _objc_release(uVar1);
  return IVar2;
}


