/* Address: 00016c70 | _pfsec_read32_reloff */

undefined4 _pfsec_read32_reloff(undefined8 param_1,undefined8 param_2)

{
  undefined4 local_14;
  
  local_14 = 0;
  _pfsec_read_reloff(param_1,param_2,4,&local_14);
  return local_14;
}


