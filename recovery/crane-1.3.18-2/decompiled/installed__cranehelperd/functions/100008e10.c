/* Address: 100008e10 | _pidForProcessWithName: */

/* Function Stack Size: 0x18 bytes */

int CRHServiceShared::_pidForProcessWithName_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined auVar2 [16];
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  _objc_retain(param_3);
  local_50 = 0;
  local_40 = DAT_10000d658;
  local_38 = 0;
  local_80 = PTR___NSConcreteStackBlock_100010208;
  local_78 = DAT_10000d650;
  local_70 = FUN_100008ee0;
  puStack_68 = &DAT_1000105d0;
  local_48 = &local_50;
  auVar2 = _objc_retain();
  local_60 = auVar2._0_8_;
  puStack_58 = &local_50;
  FUN_10000b8a0(param_1,auVar2._8_8_,&local_80);
  iVar1 = *(int *)(local_48 + 3);
  _objc_release(local_60);
  __Block_object_dispose(&local_50,8);
  _objc_release(auVar2._0_8_);
  return iVar1;
}


