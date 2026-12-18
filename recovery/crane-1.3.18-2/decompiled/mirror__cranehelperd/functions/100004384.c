/* Address: 100004384 | FUN_100004384 */

char * FUN_100004384(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  
  if (param_1 == (char *)0x0) {
    param_2 = (char *)0x0;
  }
  else {
    if (param_2 == (char *)0x0) {
      param_2 = (char *)_malloc(0x400);
    }
    if (DAT_1000154b8 != -1) {
      _dispatch_once(&DAT_1000154b8,&PTR___NSConcreteGlobalBlock_100010490);
    }
    pcVar2 = (char *)(*DAT_100015490)();
    if (DAT_1000154b8 != -1) {
      _dispatch_once(&DAT_1000154b8,&PTR___NSConcreteGlobalBlock_100010490);
    }
    pcVar3 = (char *)(*DAT_100015498)();
    sVar4 = _strlen(pcVar3);
    if (*param_1 == '/') {
      iVar1 = _strncmp(param_1,pcVar3,sVar4);
      if (iVar1 != 0) {
        _strlcpy(param_2,pcVar2,0x400);
        _strlcat(param_2,param_1,0x400);
        return param_2;
      }
      param_1 = param_1 + sVar4;
    }
    _strlcpy(param_2,param_1,0x400);
  }
  return param_2;
}


