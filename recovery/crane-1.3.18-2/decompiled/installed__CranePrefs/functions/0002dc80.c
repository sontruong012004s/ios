/* Address: 0002dc80 | _mz_zip_writer_open_file */

void _mz_zip_writer_open_file(long param_1,char *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char acStack_188 [320];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00048360;
  _mz_zip_writer_close();
  iVar1 = _mz_os_file_exists(param_2);
  if (iVar1 == 0) {
    if (param_4 == 0) {
      if (*(code **)(param_1 + 0xc0) != (code *)0x0) {
        iVar1 = (**(code **)(param_1 + 0xc0))(param_1,*(undefined8 *)(param_1 + 0xb8),param_2);
        if (iVar1 == -0x68) {
          uVar3 = 0;
          goto LAB_0002dd80;
        }
        if (iVar1 != 0) goto LAB_0002dd20;
      }
      goto LAB_0002dd14;
    }
LAB_0002dd20:
    uVar4 = 7;
  }
  else {
    pcVar2 = _strchr(param_2,0x2f);
    if ((pcVar2 != (char *)0x0) || (pcVar2 = _strrchr(param_2,0x5c), pcVar2 != (char *)0x0)) {
      _strncpy(acStack_188,param_2,0x140);
      _mz_path_remove_filename(acStack_188);
      iVar1 = _mz_os_file_exists(acStack_188);
      if (iVar1 != 0) {
        _mz_dir_make(acStack_188);
      }
    }
LAB_0002dd14:
    uVar4 = 0xb;
  }
  _mz_stream_os_create(param_1 + 8);
  _mz_stream_buffered_create(param_1 + 0x10);
  _mz_stream_split_create(param_1 + 0x18);
  _mz_stream_set_base(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 8));
  _mz_stream_set_base(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x10));
  _mz_stream_split_set_prop_int64(*(undefined8 *)(param_1 + 0x18),7,param_3);
  uVar3 = _mz_stream_open(*(undefined8 *)(param_1 + 0x18),param_2,uVar4);
  if ((int)uVar3 == 0) {
    uVar3 = FUN_0002dc2c(param_1,*(undefined8 *)(param_1 + 0x18),uVar4);
  }
LAB_0002dd80:
  if (*(long *)PTR____stack_chk_guard_00048360 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar3);
  }
  return;
}


