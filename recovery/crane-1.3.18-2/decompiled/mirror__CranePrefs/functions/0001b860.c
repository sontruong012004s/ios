/* Address: 0001b860 | createIfNotExists */

/* Function Stack Size: 0x10 bytes */

void CRPBackupContainer::createIfNotExists(ID param_1,SEL param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  uVar1 = FUN_00036320();
  if ((uVar1 & 1) != 0) {
    return;
  }
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_00035c80(auVar4._0_8_,auVar4._8_8_,*(undefined8 *)(param_1 + 0x10),
               *(undefined8 *)(param_1 + 0x18));
  uVar2 = _objc_retainAutoreleasedReturnValue();
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  _objc_release(uVar3);
  _objc_release(auVar4._0_8_);
  return;
}


