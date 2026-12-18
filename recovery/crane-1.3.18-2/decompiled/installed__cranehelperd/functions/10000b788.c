/* Address: 10000b788 | _vm_write */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_vm_write(vm_map_t target_task,vm_address_t address,vm_offset_t data,mach_msg_type_number_t dataCnt)

{
  kern_return_t kVar1;
  
  kVar1 = (*(code *)PTR__vm_write_100010340)(target_task,address,data,dataCnt);
  return kVar1;
}


