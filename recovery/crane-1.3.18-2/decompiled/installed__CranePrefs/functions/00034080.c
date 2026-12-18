/* Address: 00034080 | FUN_00034080 */

undefined8 FUN_00034080(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  uVar1 = _objc_retain(param_3);
  FUN_00036180();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  uVar2 = FUN_00036f40(auVar4._0_8_,auVar4._8_8_,&cf_Crane);
  _objc_release(auVar4._0_8_);
  if ((uVar2 & 1) == 0) {
    uVar3 = (*DAT_00056e20)(param_1,param_2,uVar1);
  }
  else {
    uVar3 = 0;
  }
  _objc_release(uVar1);
  return uVar3;
}


