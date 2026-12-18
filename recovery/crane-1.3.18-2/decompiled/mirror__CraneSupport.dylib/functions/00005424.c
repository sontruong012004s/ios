/* Address: 00005424 | FUN_00005424 */

void FUN_00005424(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined auVar4 [16];
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  auVar4 = _objc_retain(param_5);
  uVar3 = FUN_00019360(uVar1,auVar4._8_8_,&cf_com_apple_AAFollowUpIdentifier_StartUsing);
  if ((uVar3 & 1) == 0) {
    (*DAT_00024b30)(param_1,param_2,uVar1,uVar2,auVar4._0_8_);
  }
  _objc_release(auVar4._0_8_);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


