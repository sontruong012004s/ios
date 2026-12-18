/* Address: 0001597c | FUN_0001597c */

void FUN_0001597c(long param_1,undefined param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar1 = _objc_retain(param_3);
  uVar2 = _objc_retain(param_4);
  *(undefined *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x18) = param_2;
  lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 8);
  uVar4 = *(undefined8 *)(lVar3 + 0x28);
  *(undefined8 *)(lVar3 + 0x28) = uVar1;
  uVar1 = _objc_retain(uVar1);
  _objc_release(uVar4);
  lVar3 = *(long *)(*(long *)(param_1 + 0x30) + 8);
  uVar4 = *(undefined8 *)(lVar3 + 0x28);
  *(undefined8 *)(lVar3 + 0x28) = uVar2;
  _objc_release(uVar4);
  _objc_release(uVar1);
  return;
}


