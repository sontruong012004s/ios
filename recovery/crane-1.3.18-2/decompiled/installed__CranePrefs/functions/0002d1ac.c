/* Address: 0002d1ac | _mz_zip_reader_entry_save_file */

undefined8 _mz_zip_reader_entry_save_file(long *param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 local_444;
  undefined8 local_440;
  char acStack_438 [511];
  undefined local_239;
  char acStack_238 [511];
  undefined local_39;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00048360;
  local_440 = 0;
  local_444 = 0;
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    uVar3 = 0xffffff9a;
    goto LAB_0002d338;
  }
  uVar3 = 0xffffff9a;
  if ((param_2 == (char *)0x0) || (param_1[7] == 0)) goto LAB_0002d338;
  _strncpy(acStack_238,param_2,0x1ff);
  local_39 = 0;
  _mz_path_convert_slashes(acStack_238,0x2f);
  if ((code *)param_1[0x13] != (code *)0x0) {
    (*(code *)param_1[0x13])(param_1,param_1[0x12],param_1[7],acStack_238);
  }
  _strncpy(acStack_438,acStack_238,0x1ff);
  local_239 = 0;
  _mz_path_remove_filename(acStack_438);
  iVar1 = _mz_zip_entry_is_dir(*param_1);
  if ((iVar1 == 0) && (iVar1 = _mz_zip_entry_is_symlink(*param_1), iVar1 != 0)) {
    uVar3 = _mz_dir_make(acStack_438);
    goto LAB_0002d338;
  }
  iVar1 = _mz_os_file_exists(acStack_238);
  if ((iVar1 == 0) && ((code *)param_1[0xc] != (code *)0x0)) {
    iVar1 = (*(code *)param_1[0xc])(param_1,param_1[0xb],param_1[7],acStack_238);
    if (iVar1 == 0) {
      _mz_os_unlink(acStack_238);
      goto LAB_0002d264;
    }
  }
  else {
LAB_0002d264:
    iVar1 = _mz_zip_entry_is_symlink(*param_1);
    if (iVar1 == 0) {
      _mz_path_remove_slash(acStack_238);
      _mz_path_remove_filename(acStack_438);
    }
    iVar1 = _mz_os_is_dir(acStack_438);
    if ((iVar1 != 0) && (uVar3 = _mz_dir_make(acStack_438), (int)uVar3 != 0)) goto LAB_0002d338;
    iVar1 = _mz_zip_entry_is_symlink(*param_1);
    if (iVar1 == 0) {
      _mz_os_make_symlink(acStack_238,*(undefined8 *)(param_1[7] + 0x70));
    }
    else {
      _mz_stream_os_create(&local_440);
      uVar3 = _mz_stream_os_open(local_440,acStack_238,8);
      if ((int)uVar3 == 0) {
        uVar3 = _mz_zip_reader_entry_save(param_1,local_440,_mz_stream_write);
      }
      _mz_stream_close(local_440);
      _mz_stream_delete(&local_440);
      if ((int)uVar3 != 0) goto LAB_0002d338;
      lVar2 = param_1[7];
      _mz_os_set_file_date
                (acStack_238,*(undefined8 *)(lVar2 + 8),*(undefined8 *)(lVar2 + 0x10),
                 *(undefined8 *)(lVar2 + 0x18));
      iVar1 = _mz_zip_attrib_convert
                        (*(undefined *)(param_1[7] + 1),*(undefined4 *)(param_1[7] + 0x54),0x13,
                         &local_444);
      if (iVar1 == 0) {
        _mz_os_set_file_attribs(acStack_238,local_444);
      }
    }
  }
  uVar3 = 0;
LAB_0002d338:
  if (*(long *)PTR____stack_chk_guard_00048360 == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


