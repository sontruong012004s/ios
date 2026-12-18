/* Address: 000152a0 | _update_segment_command_64 */

void _update_segment_command_64
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_60 = PTR___NSConcreteStackBlock_000202c8;
  local_58 = DAT_0001c518;
  local_50 = FUN_000152f8;
  puStack_48 = &DAT_00021068;
  local_40 = param_2;
  uStack_38 = param_3;
  local_30 = param_4;
  uStack_28 = param_5;
  local_20 = param_6;
  uStack_18 = param_1;
  _macho_enumerate_load_commands(param_1,&local_60);
  return;
}


