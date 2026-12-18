/* Address: 00012bb8 | _macho_find_code_signature_bounds */

undefined4
_macho_find_code_signature_bounds(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  local_58 = &local_40;
  local_40 = 0;
  local_30 = DAT_0001c500;
  local_28 = 0xffffffff;
  local_78 = PTR___NSConcreteStackBlock_000202c8;
  local_70 = DAT_0001c508;
  local_68 = FUN_00012c48;
  puStack_60 = &DAT_00020f10;
  local_50 = param_2;
  uStack_48 = param_3;
  local_38 = local_58;
  _macho_enumerate_load_commands(param_1,&local_78);
  uVar1 = *(undefined4 *)(local_38 + 3);
  __Block_object_dispose(&local_40,8);
  return uVar1;
}


