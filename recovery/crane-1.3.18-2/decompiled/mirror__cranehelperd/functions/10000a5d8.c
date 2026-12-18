/* Address: 10000a5d8 | _task_read */

kern_return_t
_task_read(vm_map_t param_1,vm_address_t param_2,vm_address_t param_3,vm_size_t param_4)

{
  kern_return_t kVar1;
  vm_size_t local_38;
  
  local_38 = param_4;
  kVar1 = _vm_read_overwrite(param_1,param_2,param_4,param_3,&local_38);
  if (kVar1 == 0) {
    if (local_38 <= param_4 && param_4 - local_38 != 0) {
      _bzero((void *)(param_3 + local_38 + -1),param_4 - local_38);
    }
  }
  return kVar1;
}


