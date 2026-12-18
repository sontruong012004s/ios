/* Address: 00014608 | _macho_enumerate_dependencies */

undefined8 _macho_enumerate_dependencies(undefined8 param_1,undefined8 param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  undefined8 local_18;
  
  local_38 = PTR___NSConcreteStackBlock_000202c8;
  local_30 = DAT_0001c508;
  local_28 = FUN_0001465c;
  puStack_20 = &DAT_00020f98;
  local_18 = param_2;
  _macho_enumerate_load_commands(param_1,&local_38);
  return 0;
}


