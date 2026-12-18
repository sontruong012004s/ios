/* Address: 00016c9c | _pfsec_read_string_reloff */

undefined8 _pfsec_read_string_reloff(undefined8 *param_1,ulong param_2,char **param_3)

{
  size_t sVar1;
  char *pcVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  
  uVar4 = param_1[7];
  if (param_2 <= uVar4) {
    lVar5 = param_1[8];
    if (lVar5 == 0) {
      uVar3 = _macho_get_stream(*param_1);
      uVar3 = _memory_stream_read_string(uVar3,param_1[5] + param_2,param_3);
      return uVar3;
    }
    pcVar2 = (char *)(lVar5 + param_2);
    sVar1 = _strnlen(pcVar2,uVar4 - param_2);
    if (pcVar2 + sVar1 < (char *)(lVar5 + uVar4)) {
      pcVar2 = _strdup(pcVar2);
      *param_3 = pcVar2;
      return 0;
    }
  }
  return 0xffffffff;
}


