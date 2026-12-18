/* Address: 000348c8 | _clock_get_time */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t _clock_get_time(clock_serv_t clock_serv,mach_timespec_t *cur_time)

{
  kern_return_t kVar1;
  
  kVar1 = (*(code *)PTR__clock_get_time_000483a8)(clock_serv);
  return kVar1;
}


