/* Address: 10000b764 | _task_for_pid */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t _task_for_pid(mach_port_name_t target_tport,int pid,mach_port_name_t *t)

{
  kern_return_t kVar1;
  
  kVar1 = (*(code *)PTR__task_for_pid_100010328)(target_tport,pid);
  return kVar1;
}


