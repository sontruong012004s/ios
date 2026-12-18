/* Address: 0000dff0 | _getpid */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pid_t _getpid(void)

{
  pid_t pVar1;
  
  pVar1 = (*(code *)PTR__getpid_000141f8)();
  return pVar1;
}


