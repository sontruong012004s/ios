/* Address: 10000a640 | _task_copy_string */

void * _task_copy_string(undefined8 param_1,long param_2)

{
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  char local_31;
  
  sVar3 = 0;
  local_31 = '\0';
  do {
    iVar1 = _task_read(param_1,param_2 + sVar3,&local_31,1);
    if (iVar1 != 0) {
      return (void *)0x0;
    }
    sVar3 = sVar3 + 1;
  } while (local_31 != '\0');
  pvVar2 = _malloc(sVar3);
  iVar1 = _task_read(param_1,param_2,pvVar2,sVar3);
  if (iVar1 != 0) {
    pvVar2 = (void *)0x0;
  }
  return pvVar2;
}


