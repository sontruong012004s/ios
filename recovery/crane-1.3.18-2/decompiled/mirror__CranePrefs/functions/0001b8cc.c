/* Address: 0001b8cc | isApplicationInstalledOnDevice */

/* Function Stack Size: 0x10 bytes */

bool CRPBackupContainer::isApplicationInstalledOnDevice(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  
  FUN_00035460(PTR__OBJC_CLASS___LSApplicationProxy_00055318,param_2,*(undefined8 *)(param_1 + 0x18)
              );
  uVar2 = _objc_retainAutoreleasedReturnValue();
  bVar1 = FUN_00036f80();
  _objc_release(uVar2);
  return bVar1;
}


