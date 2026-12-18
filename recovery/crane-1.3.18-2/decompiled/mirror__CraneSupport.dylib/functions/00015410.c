/* Address: 00015410 | _update_load_commands_for_coretrust_bypass */

undefined8
_update_load_commands_for_coretrust_bypass(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined *local_140;
  undefined8 local_138;
  code *local_130;
  undefined *puStack_128;
  undefined8 *local_120;
  undefined8 *puStack_118;
  undefined8 *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 uStack_58;
  
  puVar3 = PTR___NSConcreteStackBlock_000202c8;
  uVar2 = *(uint *)(param_2 + 4);
  local_120 = &local_c0;
  local_c0 = 0;
  local_b0 = DAT_0001c500;
  local_a8 = 0;
  puStack_118 = &local_e0;
  local_e0 = 0;
  local_d0 = DAT_0001c500;
  local_c8 = 0;
  local_110 = &local_100;
  local_100 = 0;
  local_f0 = DAT_0001c500;
  local_e8 = 0;
  local_140 = PTR___NSConcreteStackBlock_000202c8;
  local_138 = DAT_0001c508;
  local_130 = FUN_000155d8;
  puStack_128 = &DAT_000210a8;
  uStack_108 = param_3;
  local_f8 = local_110;
  local_d8 = puStack_118;
  local_b8 = local_120;
  _macho_enumerate_load_commands(param_1,&local_140);
  if (((local_b8[3] == 0) || (local_d8[3] == 0)) || (local_f8[3] == 0)) {
    _puts("Error: failed to get existing values for __LINKEDIT segment.");
    uVar5 = 0xffffffff;
  }
  else {
    uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
    uVar6 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
    lVar1 = local_b8[3] + uVar6;
    uVar4 = _align_to_size(lVar1,0x4000);
    _puts("Updating __LINKEDIT segment...");
    uVar5 = DAT_0001c518;
    uStack_78 = local_d8[3];
    uStack_68 = local_f8[3];
    local_a0 = puVar3;
    local_98 = DAT_0001c518;
    local_90 = FUN_000152f8;
    puStack_88 = &DAT_00021068;
    local_80 = "__LINKEDIT";
    local_70 = uVar4;
    local_60 = lVar1;
    uStack_58 = param_1;
    _macho_enumerate_load_commands(param_1,&local_a0);
    _puts("Updating LC_CODE_SIGNATURE load command...");
    local_a0 = puVar3;
    local_98 = uVar5;
    local_90 = FUN_000153cc;
    puStack_88 = &DAT_00021088;
    local_80 = (char *)uVar6;
    uStack_78 = param_1;
    _macho_enumerate_load_commands(param_1,&local_a0);
    uVar5 = 0;
  }
  __Block_object_dispose(&local_100,8);
  __Block_object_dispose(&local_e0,8);
  __Block_object_dispose(&local_c0,8);
  return uVar5;
}


