/* Address: 00014894 | _macho_parse_segments */

void _macho_parse_segments(undefined8 param_1)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  undefined8 local_18;
  
  local_38 = PTR___NSConcreteStackBlock_000202c8;
  local_30 = DAT_0001c518;
  local_28 = FUN_000148e4;
  puStack_20 = &DAT_00020ff8;
  local_18 = param_1;
  _macho_enumerate_load_commands(param_1,&local_38);
  return;
}


