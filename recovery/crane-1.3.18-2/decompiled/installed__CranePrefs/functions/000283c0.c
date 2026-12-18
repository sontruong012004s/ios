/* Address: 000283c0 | _mz_os_get_file_size */

off_t _mz_os_get_file_size(char *param_1)

{
  int iVar1;
  undefined local_a0 [32];
  __darwin_time_t _Stack_80;
  long lStack_78;
  __darwin_time_t local_70;
  long lStack_68;
  __darwin_time_t _Stack_60;
  long lStack_58;
  __darwin_time_t local_50;
  long lStack_48;
  off_t local_40;
  blkcnt_t bStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  __int64_t _Stack_20;
  __int64_t _Stack_18;
  
  uStack_28._0_4_ = 0;
  uStack_28._4_4_ = 0;
  local_30._0_4_ = 0;
  local_30._4_4_ = 0;
  _Stack_18 = 0;
  _Stack_20 = 0;
  lStack_48 = 0;
  local_50 = 0;
  bStack_38 = 0;
  local_40 = 0;
  lStack_68 = 0;
  local_70 = 0;
  lStack_58 = 0;
  _Stack_60 = 0;
  local_a0._24_4_ = 0;
  local_a0._28_4_ = 0;
  local_a0._16_4_ = 0;
  local_a0._20_4_ = 0;
  lStack_78 = 0;
  _Stack_80 = 0;
  local_a0._8_8_ = 0;
  local_a0._0_4_ = 0;
  local_a0._4_2_ = 0;
  local_a0._6_2_ = 0;
  iVar1 = _stat(param_1,(stat *)local_a0);
  if ((iVar1 != 0) || ((local_a0._4_2_ & 0xf000) == 0x4000)) {
    local_40 = 0;
  }
  return local_40;
}


