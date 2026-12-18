/* Address: 100005a04 | _copyKey */

void _copyKey(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined auVar4 [16];
  
  uVar1 = _objc_retain(param_2);
  auVar4 = _objc_retain(param_3);
  uVar2 = auVar4._0_8_;
  FUN_10000c1e0(param_1,auVar4._8_8_,uVar2);
  auVar4 = _objc_retainAutoreleasedReturnValue();
  lVar3 = auVar4._0_8_;
  if (lVar3 != 0) {
    FUN_10000c420(uVar1,auVar4._8_8_,lVar3,uVar2);
  }
  _objc_release(lVar3);
  _objc_release(uVar2);
  _objc_release(uVar1);
  return;
}


