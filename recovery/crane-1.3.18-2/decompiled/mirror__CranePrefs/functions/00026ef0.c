/* Address: 00026ef0 | _unzGetGlobalComment */

undefined8 _unzGetGlobalComment(long param_1,char *param_2,int param_3)

{
  undefined8 uVar1;
  char *local_28;
  
  local_28 = (char *)0x0;
  uVar1 = 0xffffff9a;
  if (((param_2 != (char *)0x0) && (param_3 != 0)) &&
     (uVar1 = _mz_zip_get_comment(*(undefined8 *)(param_1 + 8),&local_28), (int)uVar1 == 0)) {
    _strncpy(param_2,local_28,(ulong)(param_3 - 1));
    uVar1 = 0;
    param_2[param_3 - 1] = '\0';
  }
  return uVar1;
}


