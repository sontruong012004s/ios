/* Address: 00026e74 | _unzGetGlobalInfo64 */

undefined8 _unzGetGlobalInfo64(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  size_t sVar2;
  char *local_28;
  
  local_28 = (char *)0x0;
  *param_2 = 0;
  param_2[1] = 0;
  if (param_1 == 0) {
    return 0xffffff9a;
  }
  uVar1 = _mz_zip_get_comment(*(undefined8 *)(param_1 + 8),&local_28);
  if ((int)uVar1 != -0x6b) {
    if ((int)uVar1 != 0) goto LAB_00026ec8;
    sVar2 = _strlen(local_28);
    *(short *)((long)param_2 + 0xc) = (short)sVar2;
  }
  uVar1 = _mz_zip_get_number_entry(*(undefined8 *)(param_1 + 8),param_2);
LAB_00026ec8:
  if ((int)uVar1 == 0) {
    uVar1 = _mz_zip_get_disk_number_with_cd(*(undefined8 *)(param_1 + 8),param_2 + 1);
  }
  return uVar1;
}


