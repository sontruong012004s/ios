/* Address: 10000b500 | _dispatch_semaphore_create */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dispatch_semaphore_t _dispatch_semaphore_create(long value)

{
  dispatch_semaphore_t pdVar1;
  
  pdVar1 = (dispatch_semaphore_t)(*(code *)PTR__dispatch_semaphore_create_100010288)();
  return pdVar1;
}


