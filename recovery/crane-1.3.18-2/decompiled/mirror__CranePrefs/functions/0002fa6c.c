/* Address: 0002fa6c | _mz_zip_get_disk_number_with_cd */

undefined8 _mz_zip_get_disk_number_with_cd(long param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffff9a;
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(param_1 + 0x140);
  }
  return uVar1;
}


