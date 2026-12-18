/* Address: 000120cc | _csd_code_directory_get_hash_type */

undefined _csd_code_directory_get_hash_type(undefined8 param_1)

{
  undefined local_11;
  
  local_11 = 0;
  _csd_blob_read(param_1,0x25,1,&local_11);
  return local_11;
}


