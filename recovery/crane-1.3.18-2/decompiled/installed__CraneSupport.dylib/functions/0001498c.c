/* Address: 0001498c | _macho_parse_fileset_machos */

undefined8 _macho_parse_fileset_machos(long param_1)

{
  undefined8 uVar1;
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  long local_18;
  
  if (*(int *)(param_1 + 0x18) == 0xc) {
    local_38 = PTR___NSConcreteStackBlock_000202c8;
    local_30 = DAT_0001c518;
    local_28 = FUN_000149f0;
    puStack_20 = &DAT_00021018;
    local_18 = param_1;
    uVar1 = _macho_enumerate_load_commands(param_1,&local_38);
    return uVar1;
  }
  return 0xffffffff;
}


