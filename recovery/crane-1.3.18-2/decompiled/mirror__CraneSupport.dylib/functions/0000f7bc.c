/* Address: 0000f7bc | _find_func_with_oslogstring_xref */

undefined8 _find_func_with_oslogstring_xref(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *local_e8;
  undefined8 local_e0;
  code *local_d8;
  undefined *puStack_d0;
  undefined8 *local_c8;
  undefined8 uStack_c0;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar2 = _pfsec_init_from_macho(param_1,0,"__TEXT","__text");
  uVar3 = _pfsec_init_from_macho(param_1,0,"__TEXT","__oslogstring");
  _pfsec_set_cached(uVar2,1);
  _pfsec_set_cached(uVar3,1);
  local_68 = &local_70;
  local_70 = 0;
  local_60 = DAT_0001c410;
  local_58 = 0;
  local_90 = 0;
  local_80 = DAT_0001c410;
  local_78 = 0;
  local_88 = &local_90;
  uVar4 = _pfmetric_string_init(param_2);
  puVar1 = PTR___NSConcreteStackBlock_000202c8;
  uVar5 = DAT_0001c3e0;
  local_b8 = PTR___NSConcreteStackBlock_000202c8;
  local_b0 = DAT_0001c3e0;
  local_a8 = FUN_0000f97c;
  puStack_a0 = &DAT_00020cb0;
  local_98 = &local_90;
  _pfmetric_run(uVar3,uVar4,&local_b8);
  _pfmetric_free(uVar4);
  if (local_88[3] != 0) {
    uVar4 = _pfmetric_xref_init(local_88[3],4);
    local_e8 = puVar1;
    local_e0 = uVar5;
    local_d8 = FUN_0000f994;
    puStack_d0 = &DAT_00020ce0;
    local_c8 = &local_70;
    uStack_c0 = uVar2;
    _pfmetric_run(uVar2,uVar4,&local_e8);
    _pfmetric_free(uVar4);
  }
  _pfsec_free(uVar2);
  _pfsec_free(uVar3);
  uVar5 = local_68[3];
  __Block_object_dispose(&local_90,8);
  __Block_object_dispose(&local_70,8);
  return uVar5;
}


