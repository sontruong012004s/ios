/* Address: 000138fc | _fat_create_for_macho_array */

undefined8 _fat_create_for_macho_array(undefined8 param_1,long param_2,uint param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  
  uVar2 = _fat_init_from_path();
  if (1 < (int)param_3) {
    puVar3 = (undefined8 *)(param_2 + 8);
    lVar4 = (ulong)param_3 - 1;
    do {
      iVar1 = _fat_add_macho(uVar2,*puVar3);
      if (iVar1 != 0) {
        _puts("Error: failed to add MachO to FAT.");
        _fat_free(uVar2);
        return 0;
      }
      puVar3 = puVar3 + 1;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return uVar2;
}


