/* Address: 00011e08 | _csd_code_directory_copy_team_id */

undefined8 _csd_code_directory_copy_team_id(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uint local_40;
  undefined8 local_38;
  uint local_30;
  
  _csd_blob_read(param_1,0,0x34,&local_60);
  auVar2._8_8_ = uStack_58;
  auVar2._0_8_ = local_60;
  auVar3._8_8_ = uStack_48;
  auVar3._0_8_ = uStack_50;
  auVar2 = NEON_rev32(auVar2,1);
  auVar3 = NEON_rev32(auVar3,1);
  uStack_58 = auVar2._8_8_;
  local_60 = auVar2._0_8_;
  uStack_48 = auVar3._8_8_;
  uStack_50 = auVar3._0_8_;
  uVar1 = (local_40 & 0xff00ff00) >> 8 | (local_40 & 0xff00ff) << 8;
  local_40 = uVar1 >> 0x10 | uVar1 << 0x10;
  local_38 = NEON_rev32(local_38,1);
  uVar1 = (local_30 & 0xff00ff00) >> 8 | (local_30 & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if (local_30 == 0) {
    local_68 = 0;
  }
  else {
    local_68 = 0;
    local_30 = uVar1;
    _csd_blob_read_string(param_1,uVar1,&local_68);
    if (param_2 != (uint *)0x0) {
      *param_2 = local_30;
    }
  }
  return local_68;
}


