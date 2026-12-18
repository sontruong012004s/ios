/* Address: 1000048a8 | FUN_1000048a8 */

void FUN_1000048a8(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined auVar3 [16];
  
  uVar1 = _objc_retain(param_2);
  FUN_1000069e0(_CraneManagerClass);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_100006740(auVar3._0_8_,auVar3._8_8_,uVar1);
  lVar2 = _objc_retainAutoreleasedReturnValue();
  _objc_release(auVar3._0_8_);
  if (lVar2 != 0) {
    auVar3 = _objc_alloc(PTR_PTR_100011660);
    auVar3 = FUN_100006880(auVar3._0_8_,auVar3._8_8_,uVar1,lVar2);
    FUN_1000065a0(*(undefined8 *)(param_1 + 0x20),auVar3._8_8_,auVar3._0_8_);
    _objc_release(auVar3._0_8_);
  }
  _objc_release(lVar2);
  _objc_release(uVar1);
  return;
}


