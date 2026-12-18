/* Address: 00019b04 | FUN_00019b04 */

bool FUN_00019b04(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (DAT_0002a8a8 == -1) {
    iVar1 = DAT_0002a898 - param_1;
    if (DAT_0002a898 <= param_1) {
LAB_00019b70:
      if (iVar1 < 0 != SBORROW4(DAT_0002a898,param_1)) {
        return false;
      }
      if (param_2 < DAT_0002a89c) {
        return true;
      }
      if (DAT_0002a89c < param_2) {
        return false;
      }
      return param_3 <= DAT_0002a8a0;
    }
  }
  else {
    FUN_0001a124();
    iVar1 = DAT_0002a898 - param_1;
    if (DAT_0002a898 <= param_1) goto LAB_00019b70;
  }
  return true;
}


