/* Address: 00013e3c | _host_get_cpu_information */

undefined8 _host_get_cpu_information(void *param_1,void *param_2)

{
  int iVar1;
  char *pcVar2;
  size_t local_28;
  
  local_28 = 8;
  iVar1 = _sysctlbyname("hw.cputype",param_1,&local_28,(void *)0x0,0);
  if (iVar1 == -1) {
    pcVar2 = "ERROR: no cputype.";
  }
  else {
    local_28 = 8;
    iVar1 = _sysctlbyname("hw.cpusubtype",param_2,&local_28,(void *)0x0,0);
    if (iVar1 != -1) {
      return 0;
    }
    pcVar2 = "ERROR: no cpusubtype.";
  }
  _puts(pcVar2);
  return 0xffffffff;
}


