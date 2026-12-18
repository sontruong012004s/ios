/* Address: 0002fa30 | _mz_zip_get_number_entry */

undefined8 _mz_zip_get_number_entry(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffff9a;
  if ((param_1 != 0) && (param_2 != (undefined8 *)0x0)) {
    uVar1 = 0;
    *param_2 = *(undefined8 *)(param_1 + 0x180);
  }
  return uVar1;
}


