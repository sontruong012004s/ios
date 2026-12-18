/* Address: 000102c4 | FUN_000102c4 */

void FUN_000102c4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = _objc_retain(param_3);
  FUN_0001a8e0(param_1);
  uVar4 = _objc_retainAutoreleasedReturnValue();
  iVar2 = FUN_0001b200();
  _objc_release(uVar4);
  pcVar1 = DAT_00029f28;
  if (iVar2 == 0) {
    (*DAT_00029f28)(param_1,param_2,uVar3);
  }
  else {
    FUN_0001adc0(PTR__OBJC_CLASS___UIColor_00029758);
    uVar4 = _objc_retainAutoreleasedReturnValue();
    (*pcVar1)(param_1,param_2,uVar4);
    _objc_release(uVar4);
  }
  _objc_release(uVar3);
  return;
}


