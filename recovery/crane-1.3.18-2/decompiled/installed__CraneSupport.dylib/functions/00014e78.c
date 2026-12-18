/* Address: 00014e78 | _macho_is_encrypted */

undefined _macho_is_encrypted(undefined8 param_1)

{
  undefined uVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined local_28;
  
  local_48 = &local_40;
  local_40 = 0;
  local_30 = DAT_0001c500;
  local_28 = 0;
  local_68 = PTR___NSConcreteStackBlock_000202c8;
  local_60 = DAT_0001c508;
  local_58 = FUN_00014f00;
  puStack_50 = &DAT_00021038;
  local_38 = local_48;
  _macho_enumerate_load_commands(param_1,&local_68);
  uVar1 = *(undefined *)(local_38 + 3);
  __Block_object_dispose(&local_40,8);
  return uVar1;
}


