/* Address: 00017660 | _pfmetric_run_in_range */

void _pfmetric_run_in_range(long *param_1,long param_2,long param_3,int *param_4)

{
  int iVar1;
  
  if (param_2 == -1) {
    param_2 = param_1[6];
  }
  if (param_3 == -1) {
    param_3 = param_1[7] + param_1[6];
  }
  iVar1 = *param_4;
  if (iVar1 == 2) {
    if (*(int *)(*param_1 + 0x10) == 0x100000c) {
      __pfsec_run_arm64_xref_metric(param_1,param_2,param_3);
      return;
    }
  }
  else {
    if (iVar1 == 1) {
      __pfsec_run_string_metric();
      return;
    }
    if (iVar1 == 0) {
      __pfsec_run_pattern_metric();
      return;
    }
  }
  return;
}


