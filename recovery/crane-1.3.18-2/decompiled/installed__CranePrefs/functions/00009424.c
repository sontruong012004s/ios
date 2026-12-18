/* Address: 00009424 | FUN_00009424 */

void FUN_00009424(long param_1)

{
  long lVar1;
  
  FUN_00035760(*(undefined8 *)(param_1 + 0x20));
  lVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar1 != 0) {
    FUN_00035760(*(undefined8 *)(param_1 + 0x20));
    lVar1 = _objc_retainAutoreleasedReturnValue();
    (**(code **)(lVar1 + 0x10))();
    _objc_release(lVar1);
    return;
  }
  return;
}


