/* Address: 0002ca60 | _mz_zip_reader_entry_open */

void _mz_zip_reader_entry_open(long *param_1)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined auStack_b0 [120];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00048360;
  *(undefined *)((long)param_1 + 0x100a7) = 0;
  if ((*param_1 == 0) || (param_1[7] == 0)) {
    uVar2 = 0xffffff9a;
  }
  else {
    uVar2 = _mz_zip_entry_is_open();
    if ((int)uVar2 != 0) {
      puVar4 = (undefined *)param_1[10];
      if (((*(ushort *)(param_1[7] + 4) & 1) != 0) && (puVar4 == (undefined *)0x0)) {
        if ((code *)param_1[0xe] == (code *)0x0) {
          puVar4 = (undefined *)0x0;
        }
        else {
          (*(code *)param_1[0xe])(param_1,param_1[0xd],param_1[7],auStack_b0,0x78);
          puVar4 = auStack_b0;
        }
      }
      uVar2 = _mz_zip_entry_read_open(*param_1,*(undefined *)(param_1 + 0x14),puVar4);
      if ((int)uVar2 == 0) {
        iVar1 = _mz_zip_reader_entry_get_first_hash(param_1,param_1 + 6,(long)param_1 + 0x32);
        if (iVar1 == 0) {
          _mz_crypt_sha_create(param_1 + 5);
          if ((*(short *)(param_1 + 6) != 0x17) && (*(short *)(param_1 + 6) != 0x14)) {
            uVar2 = 0xffffff93;
            goto LAB_0002cb68;
          }
          _mz_crypt_sha_set_algorithm(param_1[5]);
          _mz_crypt_sha_begin(param_1[5]);
        }
        else if (*(char *)((long)param_1 + 0x100a4) != '\0') {
          uVar3 = 0xffffff8b;
          if (*(char *)((long)param_1 + 0x100a5) != '\0') {
            uVar3 = 0;
          }
          uVar2 = (ulong)uVar3;
          goto LAB_0002cb68;
        }
        uVar2 = 0;
      }
    }
  }
LAB_0002cb68:
  if (*(long *)PTR____stack_chk_guard_00048360 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}


