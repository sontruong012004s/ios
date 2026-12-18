/* Address: 00013ad0 | FUN_00013ad0 */

void FUN_00013ad0(long param_1,long param_2,int param_3)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  
  if (param_2 != 0) {
    FUN_0001bca0(param_2,param_2,*(undefined8 *)(param_1 + 0x28));
    return;
  }
  auVar2 = _objc_opt_respondsToSelector(*(undefined8 *)(param_1 + 0x20),PTR_s__queue_name_00029648);
  if ((auVar2 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_0001bec0(*(undefined8 *)(param_1 + 0x20));
    uVar1 = _objc_retainAutoreleasedReturnValue();
  }
  else {
    FUN_0001cd80(*(undefined8 *)(param_1 + 0x20),auVar2._8_8_,&cf__name);
    uVar1 = _objc_retainAutoreleasedReturnValue();
  }
  if (param_3 == 1) {
    _crane_presentMainDylibNotLoadedError(uVar1);
  }
  else {
    _crane_presentDaemonError(&PTR__OBJC_CLASS___NSConstantArray_00026928,0,1);
  }
  _objc_release(uVar1);
  return;
}


