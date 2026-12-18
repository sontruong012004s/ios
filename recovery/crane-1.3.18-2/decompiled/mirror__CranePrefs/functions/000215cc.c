/* Address: 000215cc | FUN_000215cc */

void FUN_000215cc(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  long lVar1;
  
  FUN_00037660(*(undefined8 *)(param_1 + 0x20),param_2,param_2);
  lVar1 = _objc_retainAutoreleasedReturnValue();
  _objc_release();
  if (lVar1 == 0) {
    *(undefined *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + 0x18) = 1;
    *param_4 = 1;
  }
  return;
}


