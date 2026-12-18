/* Address: 000120fc | _csd_code_directory_set_hash_type */

void _csd_code_directory_set_hash_type(undefined8 param_1,undefined param_2)

{
  undefined local_11;
  
  local_11 = param_2;
  _csd_blob_write(param_1,0x25,1,&local_11);
  return;
}


