/* Address: 100008c44 | _pidForExecutablePath: */

/* Function Stack Size: 0x18 bytes */

int CRHServiceShared::_pidForExecutablePath_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined auVar5 [16];
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  uVar2 = _objc_retain(param_3);
  FUN_10000c4a0();
  uVar3 = _objc_retainAutoreleasedReturnValue();
  FUN_10000c4c0();
  uVar4 = _objc_retainAutoreleasedReturnValue();
  _objc_release(uVar3);
  local_60 = 0;
  local_50 = DAT_10000d658;
  local_48 = 0;
  local_90 = PTR___NSConcreteStackBlock_100010208;
  local_88 = DAT_10000d650;
  local_80 = FUN_100008d54;
  puStack_78 = &DAT_1000105d0;
  local_58 = &local_60;
  auVar5 = _objc_retain(uVar4);
  local_70 = auVar5._0_8_;
  puStack_68 = &local_60;
  FUN_10000b8a0(param_1,auVar5._8_8_,&local_90);
  iVar1 = *(int *)(local_58 + 3);
  _objc_release(local_70);
  __Block_object_dispose(&local_60,8);
  _objc_release(auVar5._0_8_);
  _objc_release(uVar2);
  return iVar1;
}


