/* Address: 00015760 | _memory_stream_insert */

undefined8 _memory_stream_insert(long param_1,long param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  long local_48;
  
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    if ((*(code **)(param_1 + 0x20) == (code *)0x0) ||
       (iVar1 = (**(code **)(param_1 + 0x20))(param_1,&local_48), iVar1 != 0)) {
      local_48 = -1;
    }
    if ((((*(code **)(param_1 + 0x38) != (code *)0x0) &&
         (iVar1 = (**(code **)(param_1 + 0x38))(param_1,0,param_3), iVar1 == 0)) &&
        (iVar1 = _memory_stream_copy_data
                           (param_1,param_2,param_1,param_3 + param_2,local_48 - param_2),
        iVar1 == 0)) &&
       ((*(code **)(param_1 + 0x18) != (code *)0x0 &&
        (iVar1 = (**(code **)(param_1 + 0x18))(param_1,param_2,param_3,param_4), iVar1 == param_3)))
       ) {
      return 0;
    }
  }
  _puts("Error: memory_stream_insert failed");
  return 0xffffffff;
}


