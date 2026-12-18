/* Address: 000132c4 | _csd_superblob_append_blob */

undefined8 _csd_superblob_append_blob(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)(param_1 + 8);
  puVar1 = (undefined8 *)*puVar2;
  if ((undefined8 *)*puVar2 != (undefined8 *)0x0) {
    do {
      puVar2 = puVar1;
      puVar1 = (undefined8 *)*puVar2;
    } while ((undefined8 *)*puVar2 != (undefined8 *)0x0);
    *param_2 = 0;
  }
  *puVar2 = param_2;
  return 0;
}


