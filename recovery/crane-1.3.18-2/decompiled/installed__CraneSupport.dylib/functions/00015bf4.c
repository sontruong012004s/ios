/* Address: 00015bf4 | _memory_stream_write_string */

int _memory_stream_write_string(long param_1,undefined8 param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  code *pcVar3;
  
  pcVar3 = *(code **)(param_1 + 0x18);
  if (pcVar3 == (code *)0x0) {
    iVar1 = -1;
  }
  else {
    sVar2 = _strlen(param_3);
    iVar1 = (*pcVar3)(param_1,param_2,sVar2 + 1,param_3);
    iVar1 = -(uint)(sVar2 + 1 != (long)iVar1);
  }
  return iVar1;
}


