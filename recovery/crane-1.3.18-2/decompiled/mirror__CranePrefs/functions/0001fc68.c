/* Address: 0001fc68 | FUN_0001fc68 */

void FUN_0001fc68(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 local_38;
  
  lVar1 = _objc_retain(param_2);
  if (lVar1 == 0) {
    (**(code **)(*(long *)(param_1 + 0x28) + 0x10))(*(long *)(param_1 + 0x28),0);
  }
  else {
    local_60 = PTR___NSConcreteStackBlock_00048328;
    local_58 = DAT_0003ddc0;
    local_50 = FUN_0001fd20;
    puStack_48 = &DAT_00049330;
    uVar2 = *(undefined8 *)(param_1 + 0x20);
    local_38 = _objc_retain(*(undefined8 *)(param_1 + 0x28));
    auVar3 = _objc_retain(lVar1);
    local_40 = auVar3._0_8_;
    FUN_00037940(uVar2,auVar3._8_8_,&local_60);
    _objc_release(local_40);
    _objc_release(local_38);
  }
  _objc_release(lVar1);
  return;
}


