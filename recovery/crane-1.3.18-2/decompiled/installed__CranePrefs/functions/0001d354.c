/* Address: 0001d354 | FUN_0001d354 */

void FUN_0001d354(long param_1,undefined8 param_2,undefined *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  
  uVar2 = _objc_retain(param_2);
  iVar1 = FUN_00036ea0(*(undefined8 *)(param_1 + 0x20));
  if (iVar1 == 0) {
    uVar3 = *(undefined8 *)(param_1 + 0x28);
    FUN_00035fa0(uVar2);
    auVar4 = _objc_retainAutoreleasedReturnValue();
    FUN_00035200(uVar3,auVar4._8_8_,auVar4._0_8_);
    _objc_release(auVar4._0_8_);
  }
  else {
    *param_3 = 1;
  }
  _objc_release(uVar2);
  return;
}


