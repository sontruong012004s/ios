/* Address: 00017118 | _pfsec_find_next_inst */

undefined8
_pfsec_find_next_inst(long param_1,long param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  long lVar1;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = 0;
  if (param_3 == 0) {
    lVar1 = *(long *)(param_1 + 0x38) + *(long *)(param_1 + 0x30);
  }
  else {
    lVar1 = param_2 + (ulong)param_3 * 4;
  }
  local_18 = param_5;
  local_14 = param_4;
  _pfsec_find_memory(param_1,param_2,lVar1,&local_14,&local_18,4,4,&local_20);
  return local_20;
}


