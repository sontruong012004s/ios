/* Address: 00016084 | updateSetActiveContainerListeners */

/* Function Stack Size: 0x10 bytes */

void CraneActivatorManager::updateSetActiveContainerListeners(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined auVar4 [16];
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  
  puVar2 = PTR___NSConcreteStackBlock_000241d0;
  uVar1 = DAT_0001f008;
  local_78 = PTR___NSConcreteStackBlock_000241d0;
  local_70 = DAT_0001f008;
  local_68 = FUN_00016158;
  puStack_60 = &DAT_00024e20;
  local_58 = param_1;
  FUN_0001b660(*(undefined8 *)(param_1 + 8),param_2,2,&local_78);
  FUN_0001c960(PTR__OBJC_CLASS___CraneManager_000296a0);
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_0001b9c0();
  auVar4 = _objc_retainAutoreleasedReturnValue();
  local_a0 = puVar2;
  local_98 = uVar1;
  local_90 = FUN_00016278;
  puStack_88 = &DAT_00024e20;
  local_80 = param_1;
  FUN_0001b640(auVar4._0_8_,auVar4._8_8_,&local_a0);
  _objc_release(auVar4._0_8_);
  _objc_release(uVar3);
  return;
}


