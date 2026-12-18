/* Address: 0000ad50 | FUN_0000ad50 */

void FUN_0000ad50(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined auVar4 [16];
  
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  auVar3 = _objc_retain(param_3);
  FUN_0000f280(uVar2,auVar3._8_8_,param_2);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f240(uVar1,auVar4._8_8_,auVar3._0_8_,auVar4._0_8_,1);
  _objc_release(auVar3._0_8_);
  _objc_release(auVar4._0_8_);
  return;
}


