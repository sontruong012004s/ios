/* Address: 0001d158 | FUN_0001d158 */

void FUN_0001d158(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined *param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  
  uVar2 = _objc_retain(param_3);
  uVar3 = _objc_retain(param_4);
  iVar1 = FUN_00036ea0(*(undefined8 *)(param_1 + 0x20));
  if (iVar1 == 0) {
    FUN_00037a00(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar3,uVar2,
                 *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30));
  }
  else {
    *param_5 = 1;
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


