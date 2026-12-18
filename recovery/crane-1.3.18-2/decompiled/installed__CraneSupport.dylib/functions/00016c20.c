/* Address: 00016c20 | _pfsec_read_reloff */

undefined8 _pfsec_read_reloff(undefined8 *param_1,ulong param_2,size_t param_3,void *param_4)

{
  undefined8 uVar1;
  
  if ((ulong)param_1[7] < param_2) {
    return 0xffffffff;
  }
  if (param_1[8] != 0) {
    _memcpy(param_4,(void *)(param_1[8] + param_2),param_3);
    return 0;
  }
  uVar1 = _macho_read_at_offset(*param_1,param_1[5] + param_2);
  return uVar1;
}


