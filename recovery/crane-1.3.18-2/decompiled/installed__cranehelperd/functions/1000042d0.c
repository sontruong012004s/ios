/* Address: 1000042d0 | FUN_1000042d0 */

char * FUN_1000042d0(char *param_1,char *param_2)

{
  char *pcVar1;
  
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
    pcVar1 = (char *)(*DAT_100015498)();
    if (*param_1 == '/') {
      _strlcpy(param_2,pcVar1,0x400);
      _strlcat(param_2,param_1,0x400);
    }
    else {
      _strlcpy(param_2,param_1,0x400);
    }
  }
  return param_2;
}


