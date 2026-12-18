/* Address: 00029928 | _mz_stream_os_open */

undefined8 _mz_stream_os_open(long param_1,char *param_2,uint param_3)

{
  FILE *pFVar1;
  int *piVar2;
  undefined8 uVar3;
  char *pcVar4;
  
  if (param_2 == (char *)0x0) {
    return 0xffffff9a;
  }
  if ((param_3 & 3) == 1) {
    pcVar4 = "rb";
  }
  else if ((param_3 >> 2 & 1) == 0) {
    if ((param_3 >> 3 & 1) == 0) {
      return 0xffffff91;
    }
    pcVar4 = "wb";
  }
  else {
    pcVar4 = "r+b";
  }
  pFVar1 = _fopen(param_2,pcVar4);
  *(FILE **)(param_1 + 0x18) = pFVar1;
  if (pFVar1 == (FILE *)0x0) {
    piVar2 = ___error();
    *(int *)(param_1 + 0x10) = *piVar2;
    return 0xffffff91;
  }
  if ((param_3 >> 2 & 1) != 0) {
    uVar3 = _mz_stream_os_seek(param_1,0,2);
    return uVar3;
  }
  return 0;
}


