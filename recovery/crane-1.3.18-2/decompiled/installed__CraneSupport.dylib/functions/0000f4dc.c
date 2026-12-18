/* Address: 0000f4dc | _find_func_with_cfstring_xref */

undefined8 _find_func_with_cfstring_xref(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *local_140;
  undefined8 local_138;
  code *local_130;
  undefined *puStack_128;
  undefined8 *local_120;
  undefined8 uStack_118;
  undefined *local_110;
  undefined8 local_108;
  code *local_100;
  undefined *puStack_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined *puStack_b0;
  undefined8 *local_a8;
  undefined8 local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  uVar2 = _pfsec_init_from_macho(param_1,0,"__TEXT","__text");
  uVar3 = _pfsec_init_from_macho(param_1,0,"__TEXT","__cstring");
  uVar4 = _pfsec_init_from_macho(param_1,0,"__DATA_CONST","__cfstring");
  _pfsec_set_cached(uVar2,1);
  _pfsec_set_cached(uVar3,1);
  _pfsec_set_cached(uVar4,1);
  uVar6 = DAT_0001c410;
  local_78 = &local_80;
  local_80 = 0;
  local_70 = DAT_0001c410;
  local_68 = 0;
  local_a0 = 0;
  local_90 = DAT_0001c410;
  local_88 = 0;
  local_98 = &local_a0;
  uVar5 = _pfmetric_string_init(param_2);
  puVar1 = PTR___NSConcreteStackBlock_000202c8;
  uVar7 = DAT_0001c3e0;
  local_c8 = PTR___NSConcreteStackBlock_000202c8;
  local_c0 = DAT_0001c3e0;
  local_b8 = FUN_0000f750;
  puStack_b0 = &DAT_00020cb0;
  local_a8 = &local_a0;
  _pfmetric_run(uVar3,uVar5,&local_c8);
  _pfmetric_free(uVar5);
  if (local_98[3] != 0) {
    local_e8 = 0;
    local_d8 = uVar6;
    local_d0 = 0;
    local_e0 = &local_e8;
    uVar6 = _pfmetric_xref_init(local_98[3],8);
    local_110 = puVar1;
    local_108 = uVar7;
    local_100 = FUN_0000f768;
    puStack_f8 = &DAT_00020cb0;
    local_f0 = &local_e8;
    _pfmetric_run(uVar4,uVar6,&local_110);
    _pfmetric_free(uVar6);
    if (local_e0[3] != 0) {
      uVar6 = _pfmetric_xref_init(local_e0[3],4);
      local_140 = puVar1;
      local_138 = uVar7;
      local_130 = FUN_0000f780;
      puStack_128 = &DAT_00020ce0;
      local_120 = &local_80;
      uStack_118 = uVar2;
      _pfmetric_run(uVar2,uVar6,&local_140);
      _pfmetric_free(uVar6);
    }
    __Block_object_dispose(&local_e8,8);
  }
  _pfsec_free(uVar2);
  _pfsec_free(uVar3);
  _pfsec_free(uVar4);
  uVar7 = local_78[3];
  __Block_object_dispose(&local_a0,8);
  __Block_object_dispose(&local_80,8);
  return uVar7;
}


