/* Address: 00034a3c | _localtime_r */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * _localtime_r(time_t *param_1,tm *param_2)

{
  tm *ptVar1;
  
  ptVar1 = (tm *)(*(code *)PTR__localtime_r_00048468)();
  return ptVar1;
}


