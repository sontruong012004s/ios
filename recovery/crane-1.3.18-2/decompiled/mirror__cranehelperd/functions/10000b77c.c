/* Address: 10000b77c | _vm_read_overwrite */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_vm_read_overwrite(vm_map_t target_task,vm_address_t address,vm_size_t size,vm_address_t data,
                  vm_size_t *outsize)

{
  kern_return_t kVar1;
  
  kVar1 = (*(code *)PTR__vm_read_overwrite_100010338)(target_task);
  return kVar1;
}


