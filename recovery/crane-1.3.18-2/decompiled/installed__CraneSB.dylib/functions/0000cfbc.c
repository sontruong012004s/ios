/* Address: 0000cfbc | FUN_0000cfbc */

undefined FUN_0000cfbc(void)

{
  undefined uVar1;
  undefined auVar2 [16];
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  
  local_40 = 0;
  local_30 = DAT_0001f020;
  local_38 = &local_40;
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  auVar2 = _objc_retainAutoreleasedReturnValue();
  local_68 = PTR___NSConcreteStackBlock_000241d0;
  local_60 = DAT_0001f008;
  local_58 = FUN_0000d078;
  puStack_50 = &DAT_00024660;
  local_48 = &local_40;
  FUN_0001c340(auVar2._0_8_,auVar2._8_8_,&local_68);
  _objc_release(auVar2._0_8_);
  uVar1 = *(undefined *)(local_38 + 3);
  __Block_object_dispose(&local_40,8);
  return uVar1;
}


