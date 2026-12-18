/* Address: 0003250c | _mz_zip_time_t_to_tm */

undefined8 _mz_zip_time_t_to_tm(time_t param_1,undefined8 *param_2)

{
  tm *ptVar1;
  undefined8 uVar2;
  tm local_60;
  time_t local_28;
  
  if (param_2 == (undefined8 *)0x0) {
    uVar2 = 0xffffff9a;
  }
  else {
    local_28 = param_1;
    ptVar1 = _localtime_r(&local_28,&local_60);
    if (ptVar1 == (tm *)0x0) {
      param_2[6] = 0;
      param_2[3] = 0;
      param_2[2] = 0;
      param_2[5] = 0;
      param_2[4] = 0;
      param_2[1] = 0;
      *param_2 = 0;
      uVar2 = 0xffffff98;
    }
    else {
      uVar2 = 0;
      param_2[1] = local_60._8_8_;
      *param_2 = local_60._0_8_;
      param_2[3] = local_60._24_8_;
      param_2[2] = local_60._16_8_;
      param_2[5] = local_60.tm_gmtoff;
      param_2[4] = local_60._32_8_;
      param_2[6] = local_60.tm_zone;
    }
  }
  return uVar2;
}


