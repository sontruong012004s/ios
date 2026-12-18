/* Address: 00014444 | _macho_enumerate_symbols */

undefined8 _macho_enumerate_symbols(undefined8 param_1,undefined8 param_2)

{
  undefined *local_40;
  undefined8 local_38;
  code *local_30;
  undefined *puStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_40 = PTR___NSConcreteStackBlock_000202c8;
  local_38 = DAT_0001c508;
  local_30 = FUN_00014498;
  puStack_28 = &DAT_00020f68;
  local_20 = param_2;
  uStack_18 = param_1;
  _macho_enumerate_load_commands(param_1,&local_40);
  return 0;
}


