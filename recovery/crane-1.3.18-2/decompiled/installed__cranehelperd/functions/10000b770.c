/* Address: 10000b770 | _task_info */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_task_info(task_name_t target_task,task_flavor_t flavor,task_info_t task_info_out,
          mach_msg_type_number_t *task_info_outCnt)

{
  kern_return_t kVar1;
  
  kVar1 = (*(code *)PTR__task_info_100010330)(target_task,flavor);
  return kVar1;
}


