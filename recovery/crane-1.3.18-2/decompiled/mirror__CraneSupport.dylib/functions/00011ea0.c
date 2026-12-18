/* Address: 00011ea0 | _csd_code_directory_set_team_id */

undefined8 _csd_code_directory_set_team_id(undefined8 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined auVar5 [16];
  size_t sVar6;
  char *pcVar7;
  size_t sVar8;
  uint uVar9;
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auVar12 [16];
  int local_88;
  uint local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  undefined4 local_6c;
  undefined8 local_68;
  uint uStack_60;
  undefined8 local_58;
  uint local_50;
  
  _csd_blob_read(param_1,0,0x34,&local_80);
  auVar10._8_8_ = uStack_78;
  auVar10._0_8_ = local_80;
  auVar12._4_4_ = local_6c;
  auVar12._0_4_ = local_70;
  auVar12._8_8_ = local_68;
  auVar10 = NEON_rev32(auVar10,1);
  auVar12 = NEON_rev32(auVar12,1);
  uStack_78 = auVar10._8_8_;
  local_80 = auVar10._0_8_;
  local_68 = auVar12._8_8_;
  local_70 = auVar12._0_4_;
  local_6c = auVar12._4_4_;
  uVar9 = (uStack_60 & 0xff00ff00) >> 8 | (uStack_60 & 0xff00ff) << 8;
  uStack_60 = uVar9 >> 0x10 | uVar9 << 0x10;
  local_58 = NEON_rev32(local_58,1);
  uVar9 = (local_50 & 0xff00ff00) >> 8 | (local_50 & 0xff00ff) << 8;
  local_50 = uVar9 >> 0x10 | uVar9 << 0x10;
  sVar6 = _strlen(param_2);
  local_84 = 0;
  pcVar7 = (char *)_csd_code_directory_copy_team_id(param_1,&local_84);
  if (pcVar7 == (char *)0x0) {
    uVar9 = 0;
  }
  else {
    sVar8 = _strlen(pcVar7);
    _csd_blob_delete(param_1,local_84,(uint)sVar8 + 1);
    uVar9 = ~(uint)sVar8;
    _free(pcVar7);
  }
  if (local_84 == 0) {
    local_88 = 0;
    pcVar7 = (char *)_csd_code_directory_copy_identifier(param_1,&local_88);
    iVar1 = local_88;
    if (pcVar7 == (char *)0x0) {
      return 0xffffffff;
    }
    sVar8 = _strlen(pcVar7);
    local_50 = iVar1 + (int)sVar8 + 1;
    _free(pcVar7);
  }
  else {
    local_50 = local_84;
  }
  _csd_blob_insert(param_1,local_50,sVar6 + 1,param_2);
  iVar1 = uVar9 + (int)(sVar6 + 1);
  iVar2 = iVar1;
  if (local_70 <= local_84 || local_70 == 0) {
    iVar2 = 0;
  }
  if (local_58._4_4_ <= local_84 || local_58._4_4_ == 0) {
    iVar1 = 0;
  }
  auVar11._4_4_ = local_6c;
  auVar11._0_4_ = local_70 + iVar2;
  auVar11._8_8_ = local_68;
  auVar5._8_8_ = uStack_78;
  auVar5._0_8_ = local_80;
  auVar12 = NEON_rev32(auVar5,1);
  auVar10 = NEON_rev32(auVar11,1);
  uStack_78 = auVar12._8_8_;
  local_80 = auVar12._0_8_;
  local_68 = auVar10._8_8_;
  local_70 = auVar10._0_4_;
  local_6c = auVar10._4_4_;
  uVar9 = (uStack_60 & 0xff00ff00) >> 8 | (uStack_60 & 0xff00ff) << 8;
  uStack_60 = uVar9 >> 0x10 | uVar9 << 0x10;
  uVar9 = ((uint)local_58 & 0xff00ff00) >> 8 | ((uint)local_58 & 0xff00ff) << 8;
  uVar3 = (local_58._4_4_ + iVar1 & 0xff00ff00) >> 8 | (local_58._4_4_ + iVar1 & 0xff00ff) << 8;
  uVar4 = (local_50 & 0xff00ff00) >> 8 | (local_50 & 0xff00ff) << 8;
  local_50 = uVar4 >> 0x10 | uVar4 << 0x10;
  local_58 = CONCAT44(uVar3 >> 0x10 | uVar3 << 0x10,uVar9 >> 0x10 | uVar9 << 0x10);
  _csd_blob_write(param_1,0,0x34,&local_80);
  return 0;
}


