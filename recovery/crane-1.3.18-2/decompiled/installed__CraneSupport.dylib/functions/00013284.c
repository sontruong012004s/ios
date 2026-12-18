/* Address: 00013284 | _csd_superblob_insert_blob_at_index */

undefined8 _csd_superblob_insert_blob_at_index(long param_1,undefined8 *param_2,uint param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined8 *)(param_1 + 8);
  if (param_3 != 0) {
    uVar3 = 0;
    do {
      puVar2 = (undefined8 *)*puVar2;
      bVar1 = uVar3 < param_3;
      uVar3 = uVar3 + 1;
    } while (puVar2 != (undefined8 *)0x0 && bVar1);
    if (puVar2 == (undefined8 *)0x0) {
      return 0xffffffff;
    }
  }
  *param_2 = *puVar2;
  *puVar2 = param_2;
  return 0;
}


