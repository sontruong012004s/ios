/* Address: 00034ae4 | _mktime */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t _mktime(tm *param_1)

{
  time_t tVar1;
  
  tVar1 = (*(code *)PTR__mktime_000484c0)();
  return tVar1;
}


