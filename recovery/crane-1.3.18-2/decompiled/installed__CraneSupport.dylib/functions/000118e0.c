/* Address: 000118e0 | _csd_code_directory_read_slot_hash */

void _csd_code_directory_read_slot_hash
               (undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  uint local_50;
  byte local_4c;
  undefined8 local_48;
  uint local_40;
  
  _csd_blob_read(param_1,0,0x34,&local_70);
  auVar2._8_8_ = uStack_68;
  auVar2._0_8_ = local_70;
  auVar3._8_8_ = uStack_58;
  auVar3._0_8_ = uStack_60;
  auVar2 = NEON_rev32(auVar2,1);
  auVar3 = NEON_rev32(auVar3,1);
  uStack_68 = auVar2._8_8_;
  local_70 = auVar2._0_8_;
  uStack_58 = auVar3._8_8_;
  uStack_60 = auVar3._0_8_;
  uVar1 = (local_50 & 0xff00ff00) >> 8 | (local_50 & 0xff00ff) << 8;
  local_50 = uVar1 >> 0x10 | uVar1 << 0x10;
  local_48 = NEON_rev32(local_48,1);
  uVar1 = (local_40 & 0xff00ff00) >> 8 | (local_40 & 0xff00ff) << 8;
  local_40 = uVar1 >> 0x10 | uVar1 << 0x10;
  _csd_blob_read(param_1,auVar3._0_4_ + (uint)local_4c * param_3,local_4c,param_4);
  return;
}


