/* Address: 100006260 | FUN_100006260 */

char * FUN_100006260(char *param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 == (char *)0x0) {
    param_2 = (char *)0x0;
  }
  else {
    if (param_2 == (char *)0x0) {
      param_2 = (char *)_malloc(0x400);
    }
    if (DAT_100012830 != -1) {
      _dispatch_once(&DAT_100012830,&PTR___NSConcreteGlobalBlock_10000c190);
    }
    pcVar1 = (char *)(*DAT_100012810)();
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


