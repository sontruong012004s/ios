/* Address: 0002cbec | _mz_zip_reader_entry_close */

void _mz_zip_reader_entry_close(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined auStack_238 [256];
  undefined auStack_138 [256];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00048360;
  lVar2 = param_1[5];
  if (lVar2 != 0) {
    _mz_crypt_sha_end(lVar2,auStack_138,0x100);
    _mz_crypt_sha_delete(param_1 + 5);
    iVar1 = _mz_zip_reader_entry_get_hash
                      (param_1,*(undefined2 *)(param_1 + 6),auStack_238,
                       *(undefined2 *)((long)param_1 + 0x32));
    if (iVar1 == 0) {
      iVar1 = _memcmp(auStack_138,auStack_238,(ulong)*(ushort *)((long)param_1 + 0x32));
      uVar3 = _mz_zip_entry_close(*param_1);
      if (iVar1 != 0) {
        uVar3 = 0xffffff97;
      }
      goto LAB_0002cc54;
    }
  }
  uVar3 = _mz_zip_entry_close(*param_1);
LAB_0002cc54:
  if (*(long *)PTR____stack_chk_guard_00048360 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar3);
}


