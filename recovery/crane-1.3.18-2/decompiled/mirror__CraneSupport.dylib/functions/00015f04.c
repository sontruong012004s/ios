/* Address: 00015f04 | _pfsec_arm64_resolve_adrp_ldr_str_add_reference */

long _pfsec_arm64_resolve_adrp_ldr_str_add_reference
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  ulong local_40;
  ulong local_38;
  
  uVar2 = _pfsec_read32(param_1,param_3);
  local_38 = 0;
  iVar1 = _arm64_dec_ldr_imm(uVar2,0,0,&local_38,0,0);
  if (((iVar1 != 0) && (iVar1 = _arm64_dec_ldrs_imm(uVar2,0,0,&local_38,0,0), iVar1 != 0)) &&
     (iVar1 = _arm64_dec_str_imm(uVar2,0,0,&local_38,0,0), iVar1 != 0)) {
    local_40 = local_40 & 0xffffffffffff0000;
    iVar1 = _arm64_dec_add_imm(uVar2,0,0,&local_40);
    if (iVar1 != 0) {
      return 0;
    }
    local_38 = local_40 & 0xffff;
  }
  local_40 = 0;
  uVar2 = _pfsec_read32(param_1,param_2);
  _arm64_dec_adr_p(uVar2,param_2,&local_40,0,0);
  return local_38 + local_40;
}


