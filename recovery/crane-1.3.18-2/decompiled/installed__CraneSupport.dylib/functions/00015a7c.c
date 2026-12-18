/* Address: 00015a7c | _memory_stream_delete */

undefined8 _memory_stream_delete(long param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  long local_38;
  
  if (param_3 == 0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    if ((*(code **)(param_1 + 0x20) == (code *)0x0) ||
       (iVar1 = (**(code **)(param_1 + 0x20))(param_1,&local_38), iVar1 != 0)) {
      local_38 = -1;
    }
    iVar1 = _memory_stream_copy_data
                      (param_1,param_3 + param_2,param_1,param_2,local_38 - (param_3 + param_2));
    if (((iVar1 == 0) && (*(code **)(param_1 + 0x30) != (code *)0x0)) &&
       (uVar2 = (**(code **)(param_1 + 0x30))(param_1,0,param_3), (int)uVar2 == 0)) {
      return uVar2;
    }
  }
  _puts("Error: memory_stream_delete failed");
  return 0xffffffff;
}


