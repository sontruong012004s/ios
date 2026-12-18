/* Address: 0000ae18 | FUN_0000ae18 */

void FUN_0000ae18(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  FUN_0000f760(param_3,param_2,&cf_Library_Preferences);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0000e200(uVar1,auVar3._8_8_,uVar2,auVar3._0_8_);
  _objc_release(auVar3._0_8_);
  return;
}


