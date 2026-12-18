/* Address: 0002f880 | _mz_zip_set_comment */

undefined8 _mz_zip_set_comment(long param_1,char *param_2)

{
  undefined8 uVar1;
  size_t sVar2;
  char *pcVar3;
  size_t sVar4;
  
  uVar1 = 0xffffff9a;
  if ((param_1 != 0) && (param_2 != (char *)0x0)) {
    if (*(void **)(param_1 + 400) != (void *)0x0) {
      _free(*(void **)(param_1 + 400));
    }
    sVar2 = _strlen(param_2);
    if ((int)sVar2 < 0x10000) {
      sVar4 = (long)((sVar2 << 0x20) + 0x100000000) >> 0x20;
      pcVar3 = (char *)_malloc(sVar4);
      *(char **)(param_1 + 400) = pcVar3;
      if (pcVar3 == (char *)0x0) {
        uVar1 = 0xfffffffc;
      }
      else {
        _bzero(pcVar3,sVar4);
        _strncpy(pcVar3,param_2,(long)(int)sVar2);
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0xffffff9a;
    }
  }
  return uVar1;
}


