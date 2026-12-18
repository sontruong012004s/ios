/* Address: 00032608 | _mz_zip_ntfs_to_unix_time */

undefined8 _mz_zip_ntfs_to_unix_time(long param_1,ulong *param_2)

{
  *param_2 = (param_1 + 0xfe624e212ac18000U) / 10000000;
  return 0;
}


