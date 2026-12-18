/* Address: 00034a60 | _mach_port_deallocate */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t _mach_port_deallocate(ipc_space_t task,mach_port_name_t name)

{
  kern_return_t kVar1;
  
  kVar1 = (*(code *)PTR__mach_port_deallocate_00048480)(task,name);
  return kVar1;
}


