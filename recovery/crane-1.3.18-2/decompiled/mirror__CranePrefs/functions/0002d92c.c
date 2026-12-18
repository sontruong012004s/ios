/* Address: 0002d92c | _mz_zip_writer_entry_open */

void _mz_zip_writer_entry_open(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined auStack_a0 [120];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_00048360;
  uVar4 = param_2[1];
  uVar3 = *param_2;
  uVar6 = param_2[3];
  uVar5 = param_2[2];
  uVar8 = param_2[5];
  uVar7 = param_2[4];
  uVar9 = param_2[6];
  param_1[0xe] = param_2[7];
  param_1[0xd] = uVar9;
  param_1[0xc] = uVar8;
  param_1[0xb] = uVar7;
  param_1[10] = uVar6;
  param_1[9] = uVar5;
  param_1[8] = uVar4;
  param_1[7] = uVar3;
  uVar4 = param_2[9];
  uVar3 = param_2[8];
  uVar6 = param_2[0xb];
  uVar5 = param_2[10];
  uVar8 = param_2[0xd];
  uVar7 = param_2[0xc];
  uVar9 = param_2[0xe];
  param_1[0x16] = param_2[0xf];
  param_1[0x15] = uVar9;
  param_1[0x14] = uVar8;
  param_1[0x13] = uVar7;
  param_1[0x12] = uVar6;
  param_1[0x11] = uVar5;
  param_1[0x10] = uVar4;
  param_1[0xf] = uVar3;
  if ((code *)param_1[0x1f] != (code *)0x0) {
    (*(code *)param_1[0x1f])(param_1,param_1[0x1e],param_1 + 7);
  }
  puVar2 = (undefined *)param_1[0x20];
  if (((*(ushort *)((long)param_1 + 0x3c) & 1) != 0) && (puVar2 == (undefined *)0x0)) {
    if ((code *)param_1[0x1a] == (code *)0x0) {
      puVar2 = (undefined *)0x0;
    }
    else {
      (*(code *)param_1[0x1a])(param_1,param_1[0x19],param_1 + 7,auStack_a0,0x78);
      puVar2 = auStack_a0;
    }
  }
  iVar1 = _mz_zip_attrib_is_dir(*(undefined4 *)((long)param_1 + 0x8c),*(undefined2 *)(param_1 + 7));
  if (iVar1 != 0) {
    _mz_crypt_sha_create(param_1 + 4);
    _mz_crypt_sha_set_algorithm(param_1[4],0x17);
    _mz_crypt_sha_begin(param_1[4]);
  }
  _mz_zip_entry_write_open
            (*param_1,param_1 + 7,(long)*(short *)((long)param_1 + 0x12a),
             *(undefined *)(param_1 + 0x26),puVar2);
  if (*(long *)PTR____stack_chk_guard_00048360 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


