/* Address: 10000487c | _posix_spawn */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _posix_spawn(pid_t *param_1,char *param_2,posix_spawn_file_actions_t *param_3,
                posix_spawnattr_t *param_4,char **__argv,char **__envp)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR__posix_spawn_100008070)((int)param_1);
  return iVar1;
}


