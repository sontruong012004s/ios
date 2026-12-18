/* Address: 0002fa50 | _mz_zip_set_disk_number_with_cd */

undefined8 _mz_zip_set_disk_number_with_cd(long param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x140) = param_2;
    return 0;
  }
  return 0xffffff9a;
}


