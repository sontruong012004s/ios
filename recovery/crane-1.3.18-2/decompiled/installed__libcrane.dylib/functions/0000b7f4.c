/* Address: 0000b7f4 | FUN_0000b7f4 */

void FUN_0000b7f4(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar1 = _objc_retain(param_2);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  FUN_0000f2c0(param_3);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  _containerPathForContainer(uVar4,uVar2);
  lVar3 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar2);
  if (lVar3 != 0) {
    (**(code **)(*(long *)(param_1 + 0x28) + 0x10))
              (*(long *)(param_1 + 0x28),1,uVar1,lVar3,
               *(long *)(*(long *)(param_1 + 0x30) + 8) + 0x18);
  }
  _objc_release(lVar3);
  _objc_release(uVar1);
  return;
}


