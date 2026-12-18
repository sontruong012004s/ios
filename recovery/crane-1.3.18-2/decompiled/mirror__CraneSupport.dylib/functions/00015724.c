/* Address: 00015724 | _memory_stream_write */

int _memory_stream_write(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    iVar1 = (**(code **)(param_1 + 0x18))();
    return -(uint)(iVar1 != param_3);
  }
  return -1;
}


