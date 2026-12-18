/* Address: 00013408 | _csd_superblob_calculate_best_cdhash */

undefined8 _csd_superblob_calculate_best_cdhash(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    uVar1 = _csd_superblob_find_best_code_directory();
    uVar1 = _csd_code_directory_calculate_hash(uVar1,param_2);
    return uVar1;
  }
  return 0xffffffff;
}


