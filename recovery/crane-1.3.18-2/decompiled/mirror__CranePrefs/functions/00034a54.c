/* Address: 00034a54 | _mach_host_self */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

mach_port_t _mach_host_self(void)

{
  mach_port_t mVar1;
  
  mVar1 = (*(code *)PTR__mach_host_self_00048478)();
  return mVar1;
}


