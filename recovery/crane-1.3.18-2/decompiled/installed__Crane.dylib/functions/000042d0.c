/* Address: 000042d0 | FUN_000042d0 */

char * FUN_000042d0(char *param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 == (char *)0x0) {
    param_2 = (char *)0x0;
  }
  else {
    if (param_2 == (char *)0x0) {
      param_2 = (char *)_malloc(0x400);
    }
    if (DAT_0000c1d8 != -1) {
      _dispatch_once(&DAT_0000c1d8,&PTR___NSConcreteGlobalBlock_00008188);
    }
    pcVar1 = (char *)(*DAT_0000c1b8)();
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


