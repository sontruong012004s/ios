/* Address: 0001d898 | init */

/* Function Stack Size: 0x10 bytes */

ID CRPBackupRestoreController::init(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID local_30;
  undefined *puStack_28;
  
  puStack_28 = PTR_PTR_000555a8;
  local_30 = param_1;
  IVar1 = _objc_msgSendSuper2(&local_30,PTR_s_init_00054050);
  if (IVar1 != 0) {
    uVar2 = _objc_alloc_init(PTR__OBJC_CLASS___NSOperationQueue_00055490);
    uVar3 = *(undefined8 *)(IVar1 + 0x20);
    *(undefined8 *)(IVar1 + 0x20) = uVar2;
    _objc_release(uVar3);
  }
  return IVar1;
}


