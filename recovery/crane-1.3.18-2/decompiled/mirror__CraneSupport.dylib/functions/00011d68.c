/* Address: 00011d68 | _csd_code_directory_copy_identifier */

undefined8 _csd_code_directory_copy_identifier(undefined8 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined auVar2 [16];
  int iVar3;
  undefined auVar4 [16];
  undefined auVar5 [16];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int local_4c;
  undefined8 uStack_48;
  uint local_40;
  undefined8 local_38;
  uint local_30;
  
  _csd_blob_read(param_1,0,0x34,&local_60);
  iVar3 = local_4c;
  auVar4._8_8_ = uStack_58;
  auVar4._0_8_ = local_60;
  auVar2._4_4_ = local_4c;
  auVar2._0_4_ = uStack_50;
  auVar2._8_8_ = uStack_48;
  auVar5 = NEON_rev32(auVar4,1);
  auVar4 = NEON_rev32(auVar2,1);
  uStack_58 = auVar5._8_8_;
  local_60 = auVar5._0_8_;
  uStack_48 = auVar4._8_8_;
  uStack_50 = auVar4._0_4_;
  local_4c = auVar4._4_4_;
  uVar1 = (local_40 & 0xff00ff00) >> 8 | (local_40 & 0xff00ff) << 8;
  local_40 = uVar1 >> 0x10 | uVar1 << 0x10;
  local_38 = NEON_rev32(local_38,1);
  uVar1 = (local_30 & 0xff00ff00) >> 8 | (local_30 & 0xff00ff) << 8;
  local_30 = uVar1 >> 0x10 | uVar1 << 0x10;
  if (iVar3 == 0) {
    local_68 = 0;
  }
  else {
    local_68 = 0;
    _csd_blob_read_string(param_1,local_4c,&local_68);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = local_4c;
    }
  }
  return local_68;
}


