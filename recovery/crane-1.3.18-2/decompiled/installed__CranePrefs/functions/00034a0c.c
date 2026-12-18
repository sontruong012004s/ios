/* Address: 00034a0c | _host_get_clock_service */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t _host_get_clock_service(host_t host,clock_id_t clock_id,clock_serv_t *clock_serv)

{
  kern_return_t kVar1;
  
  kVar1 = (*(code *)PTR__host_get_clock_service_00048460)(host,clock_id);
  return kVar1;
}


