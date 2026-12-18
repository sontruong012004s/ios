/* Address: 100008f54 | _processWithPidIsRunning: */

/* Function Stack Size: 0x14 bytes */

bool CRHServiceShared::_processWithPidIsRunning_(ID param_1,SEL param_2,int param_3)

{
  byte bVar1;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 *local_50;
  int local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined local_28;
  
  local_50 = &local_40;
  local_40 = 0;
  local_30 = DAT_10000d658;
  local_28 = 0;
  local_70 = PTR___NSConcreteStackBlock_100010208;
  local_68 = DAT_10000d650;
  local_60 = FUN_100008ff8;
  puStack_58 = &DAT_100010600;
  local_48 = param_3;
  local_38 = local_50;
  FUN_10000b8a0(param_1,param_2,&local_70);
  bVar1 = *(byte *)(local_38 + 3);
  __Block_object_dispose(&local_40,8);
  return (bool)bVar1;
}


