/* Address: 00017434 | __pfsec_run_string_metric */

void __pfsec_run_string_metric
               (long param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  char *pcVar4;
  byte local_49;
  char *local_48;
  
  local_48 = (char *)0x0;
  iVar1 = _pfsec_read_string_reloff(param_1,0,&local_48);
  if (iVar1 == 0) {
    lVar3 = 0;
    do {
      pcVar4 = local_48;
      iVar1 = _strcmp(local_48,*(char **)(param_4 + 8));
      if (iVar1 == 0) {
        local_49 = 0;
        (**(code **)(param_5 + 0x10))(param_5,*(long *)(param_1 + 0x30) + lVar3,&local_49);
        pcVar4 = local_48;
        if ((local_49 & 1) != 0) {
          return;
        }
      }
      sVar2 = _strlen(pcVar4);
      lVar3 = lVar3 + sVar2 + 1;
      _free(pcVar4);
      iVar1 = _pfsec_read_string_reloff(param_1,lVar3,&local_48);
    } while (iVar1 == 0);
  }
  return;
}


