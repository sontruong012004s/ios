/* Address: 0002852c | _mz_os_get_file_attribs */

undefined4 _mz_os_get_file_attribs(char *param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined local_b0 [32];
  __darwin_time_t _Stack_90;
  long lStack_88;
  __darwin_time_t local_80;
  long lStack_78;
  __darwin_time_t _Stack_70;
  long lStack_68;
  __darwin_time_t local_60;
  long lStack_58;
  off_t oStack_50;
  blkcnt_t bStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  __int64_t _Stack_30;
  __int64_t _Stack_28;
  
  uStack_38._0_4_ = 0;
  uStack_38._4_4_ = 0;
  local_40._0_4_ = 0;
  local_40._4_4_ = 0;
  _Stack_28 = 0;
  _Stack_30 = 0;
  lStack_58 = 0;
  local_60 = 0;
  bStack_48 = 0;
  oStack_50 = 0;
  lStack_78 = 0;
  local_80 = 0;
  lStack_68 = 0;
  _Stack_70 = 0;
  local_b0._24_4_ = 0;
  local_b0._28_4_ = 0;
  local_b0._16_4_ = 0;
  local_b0._20_4_ = 0;
  lStack_88 = 0;
  _Stack_90 = 0;
  local_b0._8_8_ = 0;
  local_b0._0_4_ = 0;
  local_b0._4_2_ = 0;
  local_b0._6_2_ = 0;
  iVar1 = _lstat(param_1,(stat *)local_b0);
  uVar2 = 0xffffff98;
  if (iVar1 != -1) {
    uVar2 = 0;
  }
  *param_2 = (uint)(ushort)local_b0._4_2_;
  return uVar2;
}


