/* Address: 00013270 | _csd_superblob_insert_blob_after_blob */

undefined8
_csd_superblob_insert_blob_after_blob(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  *param_2 = *param_3;
  *param_3 = param_2;
  return 0;
}


