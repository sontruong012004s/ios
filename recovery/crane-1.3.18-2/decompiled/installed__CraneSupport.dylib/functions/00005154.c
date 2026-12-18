/* Address: 00005154 | _decodeCraneTopic */

void _decodeCraneTopic(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_1 != 0) {
    FUN_00018ac0(param_1,param_2,&cf__c_r_a_n_e_);
    uVar1 = _objc_retainAutoreleasedReturnValue();
    if (param_2 != (undefined8 *)0x0) {
      FUN_000190e0(uVar1);
      _objc_retainAutoreleasedReturnValue();
      uVar2 = _objc_autorelease();
      *param_2 = uVar2;
    }
    if (param_3 != (undefined8 *)0x0) {
      FUN_000193a0(uVar1);
      _objc_retainAutoreleasedReturnValue();
      uVar2 = _objc_autorelease();
      *param_3 = uVar2;
    }
    _objc_release(uVar1);
    return;
  }
  return;
}


