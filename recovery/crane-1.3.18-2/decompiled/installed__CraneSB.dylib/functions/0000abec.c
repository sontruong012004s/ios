/* Address: 0000abec | FUN_0000abec */

void FUN_0000abec(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  
  uVar2 = _objc_retain(param_3);
  iVar1 = FUN_000072f0();
  if (iVar1 == 0) {
    (*DAT_00029de8)(param_1,param_2,uVar2);
  }
  else {
    FUN_0001c1c0(param_1,extraout_x1,&PTR___NSConcreteGlobalBlock_00024760,uVar2);
  }
  _objc_release(uVar2);
  return;
}


