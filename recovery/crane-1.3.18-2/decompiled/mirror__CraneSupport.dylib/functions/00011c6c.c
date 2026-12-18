/* Address: 00011c6c | _csd_code_directory_verify_code_slots */

ulong _csd_code_directory_verify_code_slots(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  uint uVar2;
  undefined auVar3 [16];
  int iVar4;
  undefined auVar5 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  uint local_50;
  undefined8 local_48;
  uint local_40;
  
  _csd_blob_read(param_1,0,0x34,&local_70);
  auVar3._8_8_ = uStack_68;
  auVar3._0_8_ = local_70;
  iVar4 = (int)((ulong)uStack_58 >> 0x20);
  auVar3 = NEON_rev32(auVar3,1);
  auVar5._8_4_ = (int)uStack_58;
  auVar5._0_8_ = uStack_60;
  auVar5._12_4_ = iVar4;
  auVar5 = NEON_rev32(auVar5,1);
  uStack_68 = auVar3._8_8_;
  local_70 = auVar3._0_8_;
  uStack_58 = auVar5._8_8_;
  uStack_60 = auVar5._0_8_;
  uVar2 = (local_50 & 0xff00ff00) >> 8 | (local_50 & 0xff00ff) << 8;
  local_50 = uVar2 >> 0x10 | uVar2 << 0x10;
  local_48 = NEON_rev32(local_48,1);
  uVar2 = (local_40 & 0xff00ff00) >> 8 | (local_40 & 0xff00ff) << 8;
  local_40 = uVar2 >> 0x10 | uVar2 << 0x10;
  if (iVar4 == 0) {
    uVar1 = 1;
  }
  else {
    uVar2 = 0;
    do {
      uVar1 = _csd_code_directory_verify_code_slot(param_1,param_2,uVar2);
      if ((uVar1 & 1) == 0) {
        return uVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uStack_58._4_4_);
  }
  return uVar1;
}


