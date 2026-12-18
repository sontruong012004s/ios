/* Address: 00016f60 | _pfsec_find_memory_rel */

void _pfsec_find_memory_rel
               (undefined8 *param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,long *param_8)

{
  int iVar1;
  undefined8 uVar2;
  long local_58;
  
  if (param_1[8] != 0) {
    _raw_buffer_find_memory(param_1[8],param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return;
  }
  local_58 = 0;
  uVar2 = _macho_get_stream(*param_1);
  iVar1 = _memory_stream_find_memory
                    (uVar2,param_1[5] + param_2,param_1[5] + param_3,param_4,param_5,param_6,param_7
                     ,&local_58);
  if (iVar1 == 0) {
    *param_8 = local_58 - param_1[5];
  }
  return;
}


