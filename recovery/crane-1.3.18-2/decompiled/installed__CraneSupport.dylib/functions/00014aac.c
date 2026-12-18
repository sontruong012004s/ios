/* Address: 00014aac | __macho_parse */

undefined8 __macho_parse(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined uVar4;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  long local_28;
  
  uVar1 = *(int *)(param_1 + 0x2c) - 6;
  if (uVar1 < 6) {
    uVar4 = (undefined)(0x10001000001 >> ((ulong)(uVar1 * 8) & 0x3f));
    iVar3 = (int)*(undefined8 *)(&DAT_0001c520 + (ulong)uVar1 * 8);
  }
  else {
    uVar4 = 0;
    iVar3 = 8;
  }
  *(undefined *)(param_1 + 8) = uVar4;
  if ((iVar3 - 1U & *(uint *)(param_1 + 0x20)) == 0) {
    local_48 = PTR___NSConcreteStackBlock_000202c8;
    local_40 = DAT_0001c518;
    local_38 = FUN_000148e4;
    puStack_30 = &DAT_00020ff8;
    local_28 = param_1;
    _macho_enumerate_load_commands(param_1,&local_48);
    _macho_parse_fileset_machos(param_1);
    uVar2 = 0;
  }
  else {
    _printf("Error: sizeofcmds is not a multiple of %lu (%d).\n");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


