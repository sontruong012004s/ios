/* Address: 00028418 | _mz_os_get_file_date */

undefined8
_mz_os_get_file_date
          (char *param_1,__darwin_time_t *param_2,__darwin_time_t *param_3,undefined8 *param_4)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined local_d0 [32];
  __darwin_time_t local_b0;
  long lStack_a8;
  __darwin_time_t local_a0;
  long lStack_98;
  __darwin_time_t _Stack_90;
  long lStack_88;
  __darwin_time_t local_80;
  long lStack_78;
  off_t oStack_70;
  blkcnt_t bStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  __int64_t _Stack_50;
  __int64_t _Stack_48;
  
  uStack_58._0_4_ = 0;
  uStack_58._4_4_ = 0;
  local_60._0_4_ = 0;
  local_60._4_4_ = 0;
  _Stack_48 = 0;
  _Stack_50 = 0;
  lStack_78 = 0;
  local_80 = 0;
  bStack_68 = 0;
  oStack_70 = 0;
  lStack_98 = 0;
  local_a0 = 0;
  lStack_88 = 0;
  _Stack_90 = 0;
  local_d0._24_4_ = 0;
  local_d0._28_4_ = 0;
  local_d0._16_4_ = 0;
  local_d0._20_4_ = 0;
  lStack_a8 = 0;
  local_b0 = 0;
  local_d0._8_8_ = 0;
  local_d0._0_4_ = 0;
  local_d0._4_2_ = 0;
  local_d0._6_2_ = 0;
  if ((*param_1 == '-') && (param_1[1] == '\0')) {
    uVar4 = 0xffffff98;
  }
  else {
    sVar2 = _strlen(param_1);
    pcVar3 = (char *)_malloc(sVar2 + 1);
    _strncpy(pcVar3,param_1,sVar2 + 1);
    _mz_path_remove_slash();
    iVar1 = _stat(pcVar3,(stat *)local_d0);
    if (iVar1 == 0) {
      if (param_2 != (__darwin_time_t *)0x0) {
        *param_2 = local_a0;
      }
      if (param_3 != (__darwin_time_t *)0x0) {
        *param_3 = local_b0;
      }
      uVar4 = 0;
      if (param_4 != (undefined8 *)0x0) {
        *param_4 = 0;
      }
    }
    else {
      uVar4 = 0xffffff98;
    }
    _free(pcVar3);
  }
  return uVar4;
}


