/* Address: 000077ac | FUN_000077ac */

void FUN_000077ac(long param_1)

{
  undefined8 uVar1;
  undefined auVar2 [16];
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  undefined8 local_38;
  
  FUN_00019ac0(PTR__OBJC_CLASS___CraneManager_00024920);
  uVar1 = _objc_retainAutoreleasedReturnValue();
  FUN_00018dc0();
  auVar2 = _objc_retainAutoreleasedReturnValue();
  local_58 = PTR___NSConcreteStackBlock_000202c8;
  local_50 = DAT_0001c3e0;
  local_48 = FUN_0000784c;
  puStack_40 = &DAT_00020700;
  local_38 = *(undefined8 *)(param_1 + 0x20);
  FUN_00019e00(auVar2._0_8_,auVar2._8_8_,&local_58);
  _objc_release(auVar2._0_8_);
  _objc_release(uVar1);
  return;
}


