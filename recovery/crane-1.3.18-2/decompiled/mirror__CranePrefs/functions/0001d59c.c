/* Address: 0001d59c | FUN_0001d59c */

void FUN_0001d59c(long param_1,undefined8 param_2,undefined *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  
  uVar2 = _objc_retain(param_2);
  iVar1 = FUN_00036ea0(*(undefined8 *)(param_1 + 0x20));
  if (iVar1 == 0) {
    FUN_000379e0(*(undefined8 *)(param_1 + 0x20),extraout_x1,uVar2);
  }
  else {
    *param_3 = 1;
  }
  _objc_release(uVar2);
  return;
}


