/* Address: 00034964 | _dispatch_semaphore_wait */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long _dispatch_semaphore_wait(dispatch_semaphore_t dsema,dispatch_time_t timeout)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR__dispatch_semaphore_wait_000483f0)();
  return lVar1;
}


