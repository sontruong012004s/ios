/* Address: 00015b48 | _memory_stream_read_string */

int _memory_stream_read_string(long param_1,long param_2,void **param_3)

{
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  char local_31;
  
  sVar3 = 1;
  local_31 = '\x01';
  do {
    if ((*(code **)(param_1 + 0x10) == (code *)0x0) ||
       (iVar1 = (**(code **)(param_1 + 0x10))(param_1,param_2 + sVar3 + -1,1,&local_31), iVar1 != 1)
       ) goto LAB_00015bdc;
    sVar3 = sVar3 + 1;
  } while (local_31 != '\0');
  pvVar2 = _malloc(sVar3);
  *param_3 = pvVar2;
  if (*(code **)(param_1 + 0x10) == (code *)0x0) {
LAB_00015bdc:
    iVar1 = -1;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x10))(param_1,param_2,sVar3,pvVar2);
    iVar1 = -(uint)((long)iVar1 != sVar3);
  }
  return iVar1;
}


