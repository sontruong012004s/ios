/* Address: 00005248 | _getenv */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _getenv(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR__getenv_000080f0)();
  return pcVar1;
}


