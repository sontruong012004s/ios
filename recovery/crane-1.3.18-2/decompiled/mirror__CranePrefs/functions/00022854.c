/* Address: 00022854 | FUN_00022854 */

void FUN_00022854(long param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  
  uVar2 = _objc_retain(param_2);
  uVar3 = _objc_retain(param_3);
  iVar1 = FUN_00036ea0(*(undefined8 *)(param_1 + 0x20));
  if (iVar1 == 0) {
    FUN_00036720(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar2,uVar3);
  }
  else {
    *param_4 = 1;
  }
  _objc_release(uVar3);
  _objc_release(uVar2);
  return;
}


