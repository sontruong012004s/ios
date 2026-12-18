/* Address: 00030a20 | _mz_zip_time_t_to_dos_date */

void _mz_zip_time_t_to_dos_date(undefined8 param_1)

{
  undefined auStack_48 [56];
  
  _mz_zip_time_t_to_tm(param_1,auStack_48);
  _mz_zip_tm_to_dosdate(auStack_48);
  return;
}


