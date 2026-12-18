/* Address: 0001788c | FUN_0001788c */

bool FUN_0001788c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (DAT_00024de0 == -1) {
    iVar1 = DAT_00024dd0 - param_1;
    if (DAT_00024dd0 <= param_1) {
LAB_000178f8:
      if (iVar1 < 0 != SBORROW4(DAT_00024dd0,param_1)) {
        return false;
      }
      if (param_2 < DAT_00024dd4) {
        return true;
      }
      if (DAT_00024dd4 < param_2) {
        return false;
      }
      return param_3 <= DAT_00024dd8;
    }
  }
  else {
    FUN_00017e60();
    iVar1 = DAT_00024dd0 - param_1;
    if (DAT_00024dd0 <= param_1) goto LAB_000178f8;
  }
  return true;
}


