/* Address: 000132e8 | _csd_superblob_remove_blob */

undefined8 _csd_superblob_remove_blob(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)(param_1 + 8);
  puVar2 = *(undefined8 **)(undefined8 *)(param_1 + 8);
  while( true ) {
    if (puVar2 == param_2) {
      *puVar1 = *param_2;
      return 0;
    }
    if (puVar2 == (undefined8 *)0x0) break;
    puVar1 = puVar2;
    puVar2 = (undefined8 *)*puVar2;
  }
  return 0xffffffff;
}


