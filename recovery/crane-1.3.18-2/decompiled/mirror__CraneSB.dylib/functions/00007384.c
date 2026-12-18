/* Address: 00007384 | FUN_00007384 */

void FUN_00007384(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  
  uVar2 = _objc_retain(param_2);
  auVar4 = _objc_retain(param_3);
  auVar5 = FUN_0001b080(*(undefined8 *)(param_1 + 0x20),auVar4._8_8_,uVar2);
  if ((auVar5 & (undefined  [16])0x1) == (undefined  [16])0x0) {
    FUN_0001aa40(*(undefined8 *)(param_1 + 0x28),auVar5._8_8_,uVar2);
  }
  iVar1 = FUN_0001bbe0(auVar4._0_8_);
  if (0 < iVar1) {
    lVar3 = *(long *)(*(long *)(param_1 + 0x30) + 8);
    *(int *)(lVar3 + 0x18) = *(int *)(lVar3 + 0x18) + iVar1;
  }
  _objc_release(auVar4._0_8_);
  _objc_release(uVar2);
  return;
}


