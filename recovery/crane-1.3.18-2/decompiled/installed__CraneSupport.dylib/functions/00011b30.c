/* Address: 00011b30 | _csd_code_directory_verify_code_slot */

void _csd_code_directory_verify_code_slot(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 extraout_x1;
  long extraout_x8;
  long extraout_x8_00;
  void *pvVar4;
  undefined auVar5 [16];
  undefined auVar6 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  uint local_60;
  byte local_5c;
  undefined8 local_58;
  uint local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_000202f8;
  _csd_blob_read(param_1,0,0x34,&local_80);
  auVar5._8_8_ = uStack_78;
  auVar5._0_8_ = local_80;
  auVar6._8_8_ = uStack_68;
  auVar6._0_8_ = uStack_70;
  auVar5 = NEON_rev32(auVar5,1);
  auVar6 = NEON_rev32(auVar6,1);
  uStack_78 = auVar5._8_8_;
  local_80 = auVar5._0_8_;
  uStack_68 = auVar6._8_8_;
  uStack_70 = auVar6._0_8_;
  uVar1 = (local_60 & 0xff00ff00) >> 8 | (local_60 & 0xff00ff) << 8;
  local_60 = uVar1 >> 0x10 | uVar1 << 0x10;
  local_58 = NEON_rev32(local_58,1);
  uVar1 = (local_50 & 0xff00ff00) >> 8 | (local_50 & 0xff00ff) << 8;
  local_50 = uVar1 >> 0x10 | uVar1 << 0x10;
  (*(code *)PTR____chkstk_darwin_000202e0)();
  pvVar4 = (void *)((long)&local_80 - extraout_x8);
  _csd_code_directory_read_slot_hash(param_1,extraout_x1,param_3,pvVar4);
  (*(code *)PTR____chkstk_darwin_000202e0)();
  uVar3 = _csd_code_directory_calculate_page_hash(param_1,param_2,param_3,pvVar4);
  if ((int)uVar3 != 0) {
    iVar2 = _memcmp(pvVar4,(void *)((long)pvVar4 - extraout_x8_00),(ulong)local_5c);
    uVar3 = (ulong)(iVar2 == 0);
  }
  if (*(long *)PTR____stack_chk_guard_000202f8 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar3);
}


