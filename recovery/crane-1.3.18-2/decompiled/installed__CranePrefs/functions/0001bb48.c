/* Address: 0001bb48 | initWithTargetPath: */

/* Function Stack Size: 0x18 bytes */

ID CRPBackupOperation::initWithTargetPath_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = _objc_retain(param_3);
  IVar2 = FUN_000369a0(param_1);
  if (IVar2 != 0) {
    _objc_storeStrong(IVar2 + (long)_targetPath,param_3);
  }
  _objc_release(uVar1);
  return IVar2;
}


