/* Address: 0002f854 | _mz_zip_get_comment */

undefined8 _mz_zip_get_comment(long param_1,long *param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffff9a;
  if ((param_1 != 0) && (param_2 != (long *)0x0)) {
    if (*(long *)(param_1 + 400) == 0) {
      return 0xffffff95;
    }
    uVar1 = 0;
    *param_2 = *(long *)(param_1 + 400);
  }
  return uVar1;
}


