/* Address: 0000b8dc | FUN_0000b8dc */

void FUN_0000b8dc(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  uVar1 = _objc_retain(param_2);
  FUN_0000e9c0();
  lVar2 = _objc_retainAutoreleasedReturnValue();
  if (lVar2 != 0) {
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    FUN_0000f2c0(lVar2);
    uVar3 = _objc_retainAutoreleasedReturnValue();
    _containerPathForContainer(uVar5,uVar3);
    lVar4 = _objc_retainAutoreleasedReturnValue();
    _objc_release(uVar3);
    if (lVar4 != 0) {
      lVar6 = *(long *)(param_1 + 0x28);
      FUN_0000f360(uVar1);
      uVar3 = _objc_retainAutoreleasedReturnValue();
      (**(code **)(lVar6 + 0x10))
                (lVar6,2,uVar3,lVar4,*(long *)(*(long *)(param_1 + 0x30) + 8) + 0x18);
      _objc_release(uVar3);
    }
    _objc_release(lVar4);
  }
  _objc_release(lVar2);
  _objc_release(uVar1);
  return;
}


