/* Address: 1000046cc | _launchctlLoad */

void _launchctlLoad(undefined8 param_1)

{
  long lVar1;
  undefined8 local_50;
  char *local_48;
  char *pcStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100008030;
  _launchctlPath();
  lVar1 = _objc_retainAutoreleasedReturnValue();
  if (lVar1 != 0) {
    local_50 = 0;
    _objc_retainAutorelease(lVar1);
    local_48 = (char *)FUN_100004920();
    pcStack_40 = "load";
    uStack_30 = 0;
    local_38 = param_1;
    _posix_spawn((pid_t *)&local_50,local_48,(posix_spawn_file_actions_t *)0x0,
                 (posix_spawnattr_t *)0x0,&local_48,(char **)0x0);
    _waitpid((pid_t)local_50,(int *)((long)&local_50 + 4),4);
    _waitpid((pid_t)local_50,(int *)((long)&local_50 + 4),0);
  }
  _objc_release(lVar1);
  if (*(long *)PTR____stack_chk_guard_100008030 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


