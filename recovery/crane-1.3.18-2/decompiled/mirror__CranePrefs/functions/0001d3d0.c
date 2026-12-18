/* Address: 0001d3d0 | handleCancellation */

/* Function Stack Size: 0x10 bytes */

void CRPBackupOperation::handleCancellation(ID param_1,SEL param_2)

{
  undefined auVar1 [16];
  
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  auVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00037e60(auVar1._0_8_,auVar1._8_8_,*(undefined8 *)(param_1 + (long)_targetPath),0);
  _objc_release(auVar1._0_8_);
  return;
}


