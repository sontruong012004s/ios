/* Address: 0002d4c8 | _mz_zip_reader_save_all */

void _mz_zip_reader_save_all(long param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  char *local_450;
  undefined auStack_448 [256];
  char acStack_348 [255];
  undefined local_249;
  undefined local_248 [512];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00048360;
  local_450 = (char *)0x0;
  uVar2 = _mz_zip_reader_goto_first_entry();
  if ((int)uVar2 != -100) {
    if ((int)uVar2 == 0) {
      while( true ) {
        local_248[0] = 0;
        lVar3 = *(long *)(param_1 + 0x38);
        _strncpy(acStack_348,*(char **)(lVar3 + 0x58),0xff);
        local_249 = 0;
        if (((0 < *(int *)(param_1 + 0x100a0)) && ((*(ushort *)(lVar3 + 4) >> 0xb & 1) == 0)) &&
           (local_450 = (char *)_mz_os_utf8_string_create(*(undefined8 *)(lVar3 + 0x58)),
           local_450 != (char *)0x0)) {
          _strncpy(acStack_348,local_450,0xff);
          local_249 = 0;
          _mz_os_utf8_string_delete(&local_450);
        }
        uVar2 = _mz_path_resolve(acStack_348,auStack_448,0x100);
        if ((int)uVar2 != 0) break;
        if (param_2 != 0) {
          _mz_path_combine(local_248,param_2,0x200);
        }
        _mz_path_combine(local_248,auStack_448,0x200);
        uVar2 = _mz_zip_reader_entry_save_file(param_1,local_248);
        if (((int)uVar2 != 0) || (uVar2 = _mz_zip_reader_goto_next_entry(param_1), (int)uVar2 != 0))
        break;
      }
    }
    uVar1 = 0;
    if ((uint)uVar2 != 0xffffff9c) {
      uVar1 = (uint)uVar2;
    }
    uVar2 = (ulong)uVar1;
  }
  if (*(long *)PTR____stack_chk_guard_00048360 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar2);
  }
  return;
}


