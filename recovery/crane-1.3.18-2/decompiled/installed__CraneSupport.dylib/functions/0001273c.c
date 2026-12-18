/* Address: 0001273c | _csd_code_directory_update */

void _csd_code_directory_update(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  long extraout_x8;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined auStack_e0 [8];
  undefined8 local_d8;
  undefined *local_d0;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  int local_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  uint local_a0;
  byte local_9c;
  undefined8 local_98;
  uint local_90;
  uchar auStack_88 [32];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_000202f8;
  _csd_blob_read(param_1,0,0x34,&local_c0);
  auVar8._8_8_ = uStack_b8;
  auVar8._0_8_ = local_c0;
  auVar9._4_4_ = uStack_ac;
  auVar9._0_4_ = local_b0;
  auVar9._8_8_ = uStack_a8;
  auVar8 = NEON_rev32(auVar8,1);
  auVar9 = NEON_rev32(auVar9,1);
  uStack_b8 = auVar8._8_8_;
  local_c0 = auVar8._0_8_;
  uStack_a8 = auVar9._8_8_;
  local_b0 = auVar9._0_4_;
  uStack_ac = auVar9._4_4_;
  uVar2 = (local_a0 & 0xff00ff00) >> 8 | (local_a0 & 0xff00ff) << 8;
  local_a0 = uVar2 >> 0x10 | uVar2 << 0x10;
  local_98 = NEON_rev32(local_98,1);
  uVar2 = (local_90 & 0xff00ff00) >> 8 | (local_90 & 0xff00ff) << 8;
  local_90 = uVar2 >> 0x10 | uVar2 << 0x10;
  local_c4 = 0;
  local_d8 = param_2;
  _macho_find_code_signature_bounds(param_2,&local_c4,0);
  uVar3 = _align_to_size(local_c4,0x1000);
  uVar2 = (int)(uVar3 >> 0xc) - 1;
  if (0 < (int)uVar2) {
    lVar5 = 0;
    uVar6 = 0;
    uVar7 = 0x1000;
    puVar4 = auStack_e0;
    do {
      uVar1 = uVar3;
      if (uVar7 <= uVar3) {
        uVar1 = uVar7;
      }
      local_d0 = puVar4;
      (*(code *)PTR____chkstk_darwin_000202e0)();
      puVar4 = puVar4 + -extraout_x8;
      _bzero(puVar4,uVar1 + lVar5);
      _macho_read_at_offset(local_d8,uVar7 - 0x1000,uVar1 + lVar5,puVar4);
      _CC_SHA256(puVar4,(int)lVar5 + (int)uVar1,auStack_88);
      _csd_blob_write(param_1,local_b0 + (int)uVar6 * (uint)local_9c,local_9c,auStack_88);
      uVar6 = uVar6 + 1;
      uVar7 = uVar7 + 0x1000;
      lVar5 = lVar5 + -0x1000;
      puVar4 = local_d0;
    } while (uVar2 != uVar6);
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}


