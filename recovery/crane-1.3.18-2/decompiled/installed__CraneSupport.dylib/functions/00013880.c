/* Address: 00013880 | _fat_init_from_memory_stream */

undefined8 * _fat_init_from_memory_stream(undefined8 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)_calloc(1,0x18);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = param_1;
    iVar1 = _fat_parse_slices(puVar2);
    if (iVar1 != 0) {
      _fat_free(puVar2);
      puVar2 = (undefined8 *)0x0;
    }
  }
  return puVar2;
}


