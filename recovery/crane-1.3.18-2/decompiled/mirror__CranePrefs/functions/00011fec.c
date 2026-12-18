/* Address: 00011fec | FUN_00011fec */

void FUN_00011fec(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined auVar4 [16];
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar1 = _objc_retain(param_2);
  FUN_00038e20(PTR__OBJC_CLASS___CraneManager_000552c0);
  auVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_00035a00(auVar3._0_8_,auVar3._8_8_,uVar1);
  uVar2 = _objc_retainAutoreleasedReturnValue();
  local_60 = PTR___NSConcreteStackBlock_00048328;
  local_58 = DAT_0003ddc0;
  local_50 = FUN_000120c8;
  puStack_48 = &DAT_00048890;
  local_40 = uVar1;
  local_38 = _objc_retain(*(undefined8 *)(param_1 + 0x20));
  auVar4 = _objc_retain(uVar1);
  FUN_00036240(uVar2,auVar4._8_8_,&local_60);
  _objc_release(uVar2);
  _objc_release(auVar3._0_8_);
  _objc_release(local_38);
  _objc_release(local_40);
  _objc_release(auVar4._0_8_);
  return;
}


