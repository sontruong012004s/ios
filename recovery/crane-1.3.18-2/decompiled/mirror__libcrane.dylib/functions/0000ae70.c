/* Address: 0000ae70 | FUN_0000ae70 */

void FUN_0000ae70(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  
  puVar1 = PTR__OBJC_CLASS___NSFileManager_00018a30;
  uVar2 = _objc_retain(param_3);
  FUN_0000ea00(puVar1);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0000f4e0(auVar3._0_8_,auVar3._8_8_,uVar2,0);
  _objc_release(uVar2);
  _objc_release(auVar3._0_8_);
  return;
}


