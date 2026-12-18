/* Address: 00014b80 | _macho_init */

undefined8 * _macho_init(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar2 = (undefined8 *)_calloc(1,0x68);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = param_1;
    uVar3 = *param_2;
    uVar5 = param_2[3];
    uVar4 = param_2[2];
    puVar2[6] = param_2[1];
    puVar2[5] = uVar3;
    puVar2[8] = uVar5;
    puVar2[7] = uVar4;
    iVar1 = _memory_stream_read(param_1,0,0x1c,(long)puVar2 + 0xc);
    if (((iVar1 != 0) || (*(uint *)((long)puVar2 + 0xc) >> 1 != 0x7f76fd67)) ||
       (iVar1 = __macho_parse(puVar2), iVar1 != 0)) {
      _macho_free(puVar2);
      puVar2 = (undefined8 *)0x0;
    }
  }
  return puVar2;
}


