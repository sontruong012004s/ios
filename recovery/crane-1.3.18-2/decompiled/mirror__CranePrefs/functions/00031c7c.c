/* Address: 00031c7c | _mz_zip_entry_is_symlink */

undefined4 _mz_zip_entry_is_symlink(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined2 *)0x0) {
    return 0xffffff9a;
  }
  if (*(char *)(param_1 + 0xba) == '\0') {
    uVar2 = 0xffffff9a;
  }
  else {
    iVar1 = _mz_zip_attrib_is_symlink(*(undefined4 *)(param_1 + 0x2a),*param_1);
    if (iVar1 == 0) {
      uVar2 = 0xffffff95;
      if ((*(char **)(param_1 + 0x38) != (char *)0x0) &&
         (uVar2 = 0xffffff95, **(char **)(param_1 + 0x38) != '\0')) {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0xffffff95;
    }
  }
  return uVar2;
}


