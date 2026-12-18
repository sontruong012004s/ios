/* Address: 00020ff0 | FUN_00020ff0 */

void FUN_00020ff0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined auVar2 [16];
  
  lVar1 = _objc_retain(param_4);
  FUN_00035e80(PTR__OBJC_CLASS___NSFileManager_00055310);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  FUN_00037e60(auVar2._0_8_,auVar2._8_8_,
               *(undefined8 *)(*(long *)(param_1 + 0x20) + (long)CRPRestoreOperation::_backupPath),0
              );
  _objc_release(auVar2._0_8_);
  if (lVar1 != 0) {
    FUN_00038680(*(undefined8 *)(param_1 + 0x20),extraout_x1,lVar1);
    FUN_00035740(*(undefined8 *)(param_1 + 0x20));
  }
  _objc_release(lVar1);
  return;
}


