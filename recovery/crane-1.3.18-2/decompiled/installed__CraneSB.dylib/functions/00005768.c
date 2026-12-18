/* Address: 00005768 | FUN_00005768 */

void FUN_00005768(undefined8 param_1,undefined8 param_2,undefined param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined local_21;
  
  puVar1 = PTR__OBJC_CLASS___NSValue_00029688;
  local_21 = param_3;
  auVar3 = _objc_retain();
  FUN_0001cda0(puVar1,auVar3._8_8_,&local_21,"B");
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_setAssociatedObject(auVar3._0_8_,FUN_00005718,uVar2,1);
  _objc_release(auVar3._0_8_);
  _objc_release(uVar2);
  return;
}


