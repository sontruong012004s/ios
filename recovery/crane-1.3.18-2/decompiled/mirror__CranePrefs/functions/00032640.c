/* Address: 00032640 | _mz_zip_unix_to_ntfs_time */

undefined8 _mz_zip_unix_to_ntfs_time(long param_1,long *param_2)

{
  *param_2 = param_1 * 10000000 + 0x19db1ded53e8000;
  return 0;
}


