/* Address: 00028724 | _mz_os_ms_time */

long _mz_os_ms_time(void)

{
  mach_port_t host;
  mach_timespec_t local_1c;
  clock_serv_t local_14;
  
  host = _mach_host_self();
  _host_get_clock_service(host,1,&local_14);
  _clock_get_time(local_14,&local_1c);
  _mach_port_deallocate(*(ipc_space_t *)PTR__mach_task_self__00048488,local_14);
  return (ulong)(long)local_1c.tv_nsec / 1000000 + (ulong)local_1c.tv_sec * 1000;
}


