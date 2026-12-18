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
    if (DAT_10000c058 != -1) {
      _dispatch_once(&DAT_10000c058,&PTR___NSConcreteGlobalBlock_1000080c8);
    }
    pcVar1 = (char *)(*DAT_10000c038)();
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


