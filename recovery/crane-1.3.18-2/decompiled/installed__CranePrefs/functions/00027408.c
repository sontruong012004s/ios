/* Address: 00027408 | _unzLocateFile */

ulong _unzLocateFile(long param_1,char *param_2,code *param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long local_38;
  
  local_38 = 0;
  if (param_1 == 0) {
    uVar3 = 0xffffff9a;
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 0x10);
    uVar3 = _mz_zip_goto_first_entry(*(undefined8 *)(param_1 + 8));
    iVar1 = (int)uVar3;
    while ((iVar1 == 0 &&
           (uVar3 = _mz_zip_entry_get_info(*(undefined8 *)(param_1 + 8),&local_38), (int)uVar3 == 0)
           )) {
      if (param_3 == (code *)0x0) {
        uVar2 = _strcmp(param_2,*(char **)(local_38 + 0x58));
        uVar3 = (ulong)uVar2;
      }
      else {
        uVar3 = (*param_3)(param_1,param_2);
        uVar2 = (uint)uVar3;
      }
      if (uVar2 == 0) {
        return uVar3;
      }
      uVar3 = _mz_zip_goto_next_entry(*(undefined8 *)(param_1 + 8));
      iVar1 = (int)uVar3;
    }
    *(undefined8 *)(param_1 + 0x10) = uVar4;
  }
  return uVar3;
}


