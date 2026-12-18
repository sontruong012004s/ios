/* Address: 00034d78 | _time */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t _time(time_t *param_1)

{
  time_t tVar1;
  
  tVar1 = (*(code *)PTR__time_00048568)();
  return tVar1;
}


