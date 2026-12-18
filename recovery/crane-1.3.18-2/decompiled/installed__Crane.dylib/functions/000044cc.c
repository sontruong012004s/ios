/* Address: 000044cc | _sandbox_container_path_for_pid_hook */

undefined8 _sandbox_container_path_for_pid_hook(int param_1,char *param_2,size_t param_3)

{
  pid_t pVar1;
  undefined8 uVar2;
  char *pcVar3;
  
  uVar2 = (*_sandbox_container_path_for_pid_orig)();
  pVar1 = _getpid();
  if (pVar1 == param_1) {
    pcVar3 = _getenv("HOME");
    _strncpy(param_2,pcVar3,param_3);
  }
  return uVar2;
}


